#include "game.hpp"
// function 9131
Value w13(const Call& c) { (void)c;   const double lean6_8620 = num(c.fn->held_()[0]); const double R6_8615 = num(c.fn->held_()[1]); const double hy2_8621 = num(c.fn->held_()[2]);  Value e_8655 = c[0]; 
return listed({Value((lean6_8620 + ((std::cos((num(e_8655) * 1.047)) * R6_8615) * 0.24))), Value((hy2_8621 + ((std::sin((num(e_8655) * 1.047)) * R6_8615) * 0.22)))});
}
// function 10810
Value w72(const Call& c) { (void)c;   const double N8_9162 = num(c.fn->held_()[0]);  Value __9169 = c[0]; Value i_9170 = c[1]; 
double a2_9171 = (((num(add(i_9170, Value(0.5))) / N8_9162) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_9171) * 22.5) / 0.924)), Value(((std::sin(a2_9171) * 26.0) / 0.924))});
}
// function 11387
Value w93(const Call& c) { (void)c;   const Value r4_9290 = c.fn->held_()[0];  Value p_9309 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9309); t993->push(r4_9290); Value{t993}; });
}
// tube2 19753
Value f191(Value S44_10016, double k_10017, double dx_10018, double dy_10019, Value cut3_10020, Value m3_10021) { Globals& G = *now_; if (missing(k_10017)) k_10017 = 1.0; if (missing(dx_10018)) dx_10018 = 0.0; if (missing(dy_10019)) dy_10019 = 0.0; if (missing(cut3_10020)) cut3_10020 = Value(false); if (missing(m3_10021)) m3_10021 = Value(5.0); 
Value p_10022 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_10023 = ({ const Value t2725[] = {S44_10016, m3_10021}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10024 = (num(lengthOf(q2_10023, SITE(1256))) - 1.0); Value D11_10026 = ({ const Value t2726 = q2_10023; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_10023, Value(e_10024)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10027 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_10023; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_10022, Value(dx_10018), Value(k_10017), D11_10026, Value(T6_10027), Value(dy_10019)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_10022; ({ const Value t2731[] = {add(element(element(q2_10023, e_10024), 0.0), Value(dx_10018)), add(element(element(q2_10023, e_10024), 1.0), Value(dy_10019)), Value((num(element(element(q2_10023, e_10024), 3.0)) * k_10017)), add(element(D11_10026, e_10024), Value(T6_10027)), Value((num(element(D11_10026, e_10024)) - T6_10027)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10035 = e_10024;
for (; (i_10035 >= 0.0); (i_10035 = (i_10035 - 1.0))) {
(void)({ const Value t2733 = p_10022; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_10023, i_10035), 0.0), Value(dx_10018)); add(t2736, Value(({ double t2735 = (num(element(element(q2_10023, i_10035), 3.0)) * k_10017); (t2735 * std::cos((num(element(D11_10026, i_10035)) - T6_10027))); }))); }), ({ Value t2738 = add(element(element(q2_10023, i_10035), 1.0), Value(dy_10019)); add(t2738, Value(({ double t2737 = (num(element(element(q2_10023, i_10035), 3.0)) * k_10017); (t2737 * std::sin((num(element(D11_10026, i_10035)) - T6_10027))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_10020)) {
(void)({ const Value t2739 = p_10022; ({ const Value t2740[] = {add(element(element(q2_10023, 0.0), 0.0), Value(dx_10018)), add(element(element(q2_10023, 0.0), 1.0), Value(dy_10019)), Value((num(element(element(q2_10023, 0.0), 3.0)) * k_10017)), Value((num(element(D11_10026, 0.0)) - T6_10027)), add(element(D11_10026, 0.0), Value(T6_10027)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_10022; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_10022;
}
// function 23931
Value w298(const Call& c) { (void)c;     Value f3_10734 = c[0]; 
return Value((!equal(get(f3_10734, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10734, NM(83), SITE(2092)), TX(297))));
}
// function 24917
Value w348(const Call& c) { (void)c;   const Value g_11075 = c.fn->held_()[0]; const Value S44_11074 = c.fn->held_()[1]; const Value tone3_10763 = c.fn->held_()[2];  Value h4_11076 = c[0]; Value n3_11077 = c[1]; 
return ({ const Value t5400 = g_11075; ({ const Value t5401[] = {Value((num(n3_11077) / (num(lengthOf(S44_11074, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11076}; call(tone3_10763, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// apart2 37893
Value f385(Value l_11339) { Globals& G = *now_; 
(void)({ const Value t5953 = l_11339; ({ const Value t5954[] = {Value(function(w386, "", 2, {}, 2))}; invoke(t5953, NM(78), SITE(3635), t5954, uint32_t(1)); }); });
for (Walk t5955(l_11339); t5955.next();) { Value p_11342 = t5955.now();
(void)({ const Value t5956 = get(p_11342, NM(493), SITE(3636)); set(p_11342, NM(494), t5956, SITE(3637)); t5956; });
}
{ double k_11343 = 0.0;
for (; (k_11343 < 3.0); (k_11343 = (k_11343 + 1.0))) {
{ double i_11344 = 0.0;
for (; ({ double t5959 = i_11344; less(Value(t5959), lengthOf(l_11339, SITE(3638)), 0); }); (i_11344 = (i_11344 + 1.0))) {
{ double j_11345 = (i_11344 + 1.0);
for (; (({ double t5961 = j_11345; less(Value(t5961), lengthOf(l_11339, SITE(3639)), 0); }) && ({ double t5963 = ({ Value t5962 = get(element(l_11339, j_11345), NM(477), SITE(3640)); (num(t5962) - num(get(element(l_11339, i_11344), NM(477), SITE(3641)))); }); (t5963 < G.SOON_1041); })); (j_11345 = (j_11345 + 1.0))) {
{
Value p_11346 = element(l_11339, i_11344); Value q2_11347 = element(l_11339, j_11345);
if ((({ Value t5964 = get(p_11346, NM(271), SITE(3642)); !equal(t5964, get(q2_11347, NM(271), SITE(3643))); }) || ({ double t5965 = std::floor(num(get(p_11346, NM(495), SITE(3644)))); (t5965 == std::floor(num(get(q2_11347, NM(495), SITE(3645))))); }))) {
continue;
}
double e_11348 = ({ Value t5966 = get(q2_11347, NM(494), SITE(3646)); (num(t5966) - num(get(p_11346, NM(494), SITE(3647)))); }); double g_11349 = ((std::fabs(e_11348) > 0.000001) ? Jsign(e_11348) : (({ Value t5967 = get(p_11346, NM(495), SITE(3648)); less(t5967, get(q2_11347, NM(495), SITE(3649)), 0); }) ? 1.0 : (-1.0))); double d_11350 = (({ Value t5968 = get(q2_11347, NM(493), SITE(3650)); (num(t5968) - num(get(p_11346, NM(493), SITE(3651)))); }) * g_11349); double need3_11351 = ({ double t5972 = G.ROOM2_1040; (t5972 * num(({ const Value t5969[] = {Value(({ double t5971 = G.SOON_1041; (t5971 - std::fabs(({ Value t5970 = get(q2_11347, NM(477), SITE(3652)); (num(t5970) - num(get(p_11346, NM(477), SITE(3653)))); }))); })), Value(0.0), Value((G.SOON_1041 - 0.6))}; call(G.ease_267, undefined, t5969, uint32_t(3)); }))); });
if ((d_11350 >= need3_11351)) {
continue;
}
double m3_11352 = ((need3_11351 - d_11350) * g_11349); double a2_11353 = (({ Value t5974 = get(p_11346, NM(496), SITE(3655)); equal(t5974, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t5973 = get(q2_11347, NM(496), SITE(3654)); equal(t5973, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t5975 = p_11346; const Value t5977 = get(t5975, NM(493), SITE(3656)); const double t5978 = (num(t5977) - (m3_11352 * a2_11353)); set(t5975, NM(493), Value(t5978), SITE(3657)); t5978; });
(void)({ const Value t5979 = p_11346; const Value t5981 = get(t5979, NM(171), SITE(3658)); const double t5982 = (num(t5981) - ((num(get(p_11346, NM(271), SITE(3659))) * m3_11352) * a2_11353)); set(t5979, NM(171), Value(t5982), SITE(3660)); t5982; });
(void)({ const Value t5983 = q2_11347; const Value t5985 = get(t5983, NM(493), SITE(3661)); const Value t5986 = add(t5985, Value((m3_11352 * (1.0 - a2_11353)))); set(t5983, NM(493), t5986, SITE(3662)); t5986; });
(void)({ const Value t5987 = q2_11347; const Value t5989 = get(t5987, NM(171), SITE(3663)); const Value t5990 = add(t5989, Value(((num(get(q2_11347, NM(271), SITE(3664))) * m3_11352) * (1.0 - a2_11353)))); set(t5987, NM(171), t5990, SITE(3665)); t5990; });
}
} }
} }
} }
return l_11339;
}
// limb4 38020
Value f404(Value p_11468, double w_11469, Value col_11470, Value L5_11454) { 
return ({ const Value t6160 = L5_11454; ({ const Value t6161[] = {listed({Value(0.0), p_11468, Value(w_11469), col_11470})}; invoke(t6160, NM(2), SITE(3823), t6161, uint32_t(1)); }); });
}
// shine 39784
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11911 = c.fn->held_()[0]; const Value c2_11908 = c.fn->held_()[1]; const Value X_11919 = c.fn->held_()[2]; const Value Y_11920 = c.fn->held_()[3]; const double m3_11913 = num(c.fn->held_()[4]); const Value css12_11909 = c.fn->held_()[5]; const Value x_11915 = c.fn->held_()[6]; Box* ox_11925 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11914 = c.fn->held_()[8]; const double y_11916 = num(c.fn->held_()[9]);  Value a2_12070 = c[0]; Value b_12071 = c[1]; Value R6_12072 = c[2]; Value t6943 = c[3]; if (t6943.undef()) t6943 = G.WARM4_1157; Value q2_12073 = t6943; Value t6944 = c[4]; if (t6944.undef()) t6944 = Value(0.3); Value al_12074 = t6944; Value t6945 = c[5]; if (t6945.undef()) t6945 = Value(0.4); Value p_12075 = t6945; 
double v_12076 = (num(({ const Value t6946 = L5_11911; ({ const Value t6947[] = {p_12075, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6946, NM(220), SITE(4314), t6947, uint32_t(4)); }); })) * num(al_12074));
if ((v_12076 < 0.01)) {
return undefined;
}
Value g_12077 = ({ const Value t6948 = c2_11908; ({ const Value t6949[] = {f478(a2_12070, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_12071, y_11916, m3_11913)), Value(0.0), f478(a2_12070, x_11915, ox_11925, m3_11913, dir_11914), Value(f479(b_12071, y_11916, m3_11913)), Value((num(R6_12072) * m3_11913))}; invoke(t6948, NM(44), SITE(4315), t6949, uint32_t(6)); }); });
(void)({ const Value t6950 = g_12077; ({ const Value t6951[] = {Value(0.0), ({ const Value t6952[] = {q2_12073, Value(v_12076)}; call(css12_11909, undefined, t6952, uint32_t(2)); })}; invoke(t6950, NM(45), SITE(4316), t6951, uint32_t(2)); }); });
(void)({ const Value t6953 = g_12077; ({ const Value t6954[] = {Value(1.0), ({ const Value t6955[] = {q2_12073, Value(0.0)}; call(css12_11909, undefined, t6955, uint32_t(2)); })}; invoke(t6953, NM(45), SITE(4317), t6954, uint32_t(2)); }); });
(void)({ const Value t6956 = g_12077; set(c2_11908, NM(27), t6956, SITE(4318)); t6956; });
double lo_12078 = (less(b_12071, Value(0.0), 3) ? Jmin(1.0, (num(add(b_12071, Value(0.4))) / num(R6_12072))) : 1.0);
if ((lo_12078 > 0.98)) {
{
(void)({ const Value t6957 = c2_11908; ({ const Value t6958[] = {Value(({ Value t6959 = f478(a2_12070, x_11915, ox_11925, m3_11913, dir_11914); (num(t6959) - (num(R6_12072) * m3_11913)); })), Value(({ double t6960 = f479(b_12071, y_11916, m3_11913); (t6960 - (num(R6_12072) * m3_11913)); })), Value(((2.0 * num(R6_12072)) * m3_11913)), Value(((2.0 * num(R6_12072)) * m3_11913))}; invoke(t6957, NM(46), SITE(4319), t6958, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6961 = c2_11908; ({ const Value t6962[] = {Value(({ Value t6963 = f478(a2_12070, x_11915, ox_11925, m3_11913, dir_11914); (num(t6963) - (num(R6_12072) * m3_11913)); })), Value(({ double t6964 = f479(b_12071, y_11916, m3_11913); (t6964 - (num(R6_12072) * m3_11913)); })), Value(((2.0 * num(R6_12072)) * m3_11913)), Value((num(R6_12072) * m3_11913))}; invoke(t6961, NM(46), SITE(4320), t6962, uint32_t(4)); }); });
(void)({ const Value t6965 = c2_11908; invoke(t6965, NM(35), SITE(4321), nullptr, uint32_t(0)); });
(void)({ const Value t6966 = c2_11908; ({ const Value t6967[] = {Value(0.0), Value(f479(b_12071, y_11916, m3_11913))}; invoke(t6966, NM(187), SITE(4322), t6967, uint32_t(2)); }); });
(void)({ const Value t6968 = c2_11908; ({ const Value t6969[] = {Value(1.0), Value(lo_12078)}; invoke(t6968, NM(188), SITE(4323), t6969, uint32_t(2)); }); });
(void)({ const Value t6970 = c2_11908; ({ const Value t6971[] = {Value(0.0), Value((-f479(b_12071, y_11916, m3_11913)))}; invoke(t6970, NM(187), SITE(4324), t6971, uint32_t(2)); }); });
(void)({ const Value t6972 = c2_11908; ({ const Value t6973[] = {Value(({ Value t6974 = f478(a2_12070, x_11915, ox_11925, m3_11913, dir_11914); (num(t6974) - (num(R6_12072) * m3_11913)); })), Value(f479(b_12071, y_11916, m3_11913)), Value(((2.0 * num(R6_12072)) * m3_11913)), Value((num(R6_12072) * m3_11913))}; invoke(t6972, NM(46), SITE(4325), t6973, uint32_t(4)); }); });
(void)({ const Value t6975 = c2_11908; invoke(t6975, NM(40), SITE(4326), nullptr, uint32_t(0)); });
return undefined;
}
// put7 49060
Value f793(Value s2_14025, Value p_14026, Value q2_14027, Value r4_14022) { Globals& G = *now_; 
Value A3_14028 = element(G.SHAPES_292, p_14026); Value B14_14029 = element(G.SHAPES_292, q2_14027);
if (({ Value t10939 = get(A3_14028, NM(126), SITE(6877)); !equal(t10939, get(B14_14029, NM(126), SITE(6878))); })) {
(void)({ const Value t10940 = r4_14022; ({ const Value t10941[] = {made(SHAPE(124), {Value((num(s2_14025) - num(({ const Value t10942[] = {p_14026, q2_14027}; call(G.taper_310, undefined, t10942, uint32_t(2)); })))), Value(1.0), get(A3_14028, NM(126), SITE(6879)), get(B14_14029, NM(126), SITE(6880))})}; invoke(t10940, NM(2), SITE(6881), t10941, uint32_t(1)); }); });
}
if (({ Value t10943 = get(A3_14028, NM(302), SITE(6882)); !equal(t10943, get(B14_14029, NM(302), SITE(6883))); })) {
(void)({ const Value t10944 = r4_14022; ({ const Value t10945[] = {made(SHAPE(124), {add(s2_14025, ({ const Value t10946[] = {p_14026, q2_14027}; call(G.taper_310, undefined, t10946, uint32_t(2)); })), Value((-1.0)), get(B14_14029, NM(302), SITE(6884)), get(A3_14028, NM(302), SITE(6885))})}; invoke(t10944, NM(2), SITE(6886), t10945, uint32_t(1)); }); });
}
return undefined;
}
// function 49239
Value w831(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14182 = c.fn->held_()[0];  Value i_14196 = c[0]; 
return Value(less(({ Value t11079 = get(i_14196, NM(103), SITE(6971)); add(t11079, get(G.FUEL_1487, NM(776), SITE(6972))); }), a2_14182, 1));
}
// function 56890
Value w939(const Call& c) { (void)c;     Value q2_15261 = c[0]; 
return element(q2_15261, 3.0);
}
// carton 57364
Value w969(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value it_15363 = c.fn->held_()[2]; const Value tint4_15353 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4]; const Value S44_15358 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7]; const Value line10_15354 = c.fn->held_()[8];   
(void)({ double t13883 = (num(x_15361) - 0.035); f963(Value(t13883), Value((num(y_15362) - 0.05)), 0.085, 0.13, it_15363, undefined, area6_15356); });
(void)({ double t13885 = (num(x_15361) - 0.035); double t13886 = (num(y_15362) - 0.01); f963(Value(t13885), Value(t13886), 0.085, 0.04, ({ const Value t13884[] = {TX(798)}; call(tint4_15353, undefined, t13884, uint32_t(1)); }), Value(false), area6_15356); });
(void)({ Value t13887 = add(x_15361, Value(0.02)); f966(t13887, add(y_15362, Value(0.08)), S44_15358, tint4_15353, c2_15350, w_15351, line10_15354); });
return undefined;
}
// ext 57455
Value w991(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value area6_15356 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ double t13994 = (num(x_15361) - 0.07); f963(Value(t13994), Value((num(y_15362) - 0.4)), 0.14, 0.36, TX(824), undefined, area6_15356); });
(void)({ double t13995 = (num(x_15361) - 0.03); f963(Value(t13995), Value((num(y_15362) - 0.04)), 0.06, 0.06, TX(825), Value(false), area6_15356); });
(void)f964(listed({listed({x_15361, y_15362}), listed({add(x_15361, Value(0.1)), add(y_15362, Value(0.08))}), listed({add(x_15361, Value(0.22)), add(y_15362, Value(0.04))})}), 0.03, TX(825), line10_15354, c2_15350, w_15351);
return undefined;
}
// flowers 57536
Value w1014(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value disc2_15357 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ Value t14078 = listed({listed({x_15361, Value((num(y_15362) - 0.12))}), listed({add(x_15361, Value(0.04)), add(y_15362, Value(0.12))})}); f964(t14078, 0.03, ({ const Value t14077[] = {TX(844)}; call(tint4_15353, undefined, t14077, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
for (Walk t14079(listed({listed({Value(0.0), Value(0.16), TX(845)}), listed({Value(0.07), Value(0.2), TX(846)}), listed({Value(0.12), Value(0.13), TX(845)}), listed({Value(0.05), Value(0.12), TX(847)})})); t14079.next();) { const Value t14080 = listOf(t14079.now()); Value a2_15407 = element(t14080, 0.0); Value b_15408 = element(t14080, 1.0); Value q2_15409 = element(t14080, 2.0);
(void)({ const Value t14081[] = {add(x_15361, a2_15407), add(y_15362, b_15408), Value(0.05), ({ const Value t14082[] = {q2_15409}; call(tint4_15353, undefined, t14082, uint32_t(1)); }), Value(false)}; call(disc2_15357, undefined, t14081, uint32_t(5)); });
}
return undefined;
}
// gun 57624
Value w1037(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value it_15363 = c.fn->held_()[3]; const Value line10_15354 = c.fn->held_()[4]; const Value c2_15350 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6]; const Value area6_15356 = c.fn->held_()[7];   
(void)({ Value t14194 = listed({listed({Value((num(x_15361) - 0.01)), Value((num(y_15362) - 0.1))}), listed({add(x_15361, Value(0.02)), add(y_15362, Value(0.01))})}); f964(t14194, 0.045, ({ const Value t14193[] = {TX(514)}; call(tint4_15353, undefined, t14193, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)f963(Value((num(x_15361) - 0.04)), y_15362, 0.17, 0.085, it_15363, undefined, area6_15356);
(void)({ Value t14196 = listed({listed({add(x_15361, Value(0.13)), add(y_15362, Value(0.042))}), listed({add(x_15361, Value(0.2)), add(y_15362, Value(0.042))})}); f964(t14196, 0.03, ({ const Value t14195[] = {TX(851)}; call(tint4_15353, undefined, t14195, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// spraygun 57629
Value w1038(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3]; const Value it_15363 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value c2_15350 = c.fn->held_()[6]; const Value w_15351 = c.fn->held_()[7];   
(void)({ Value t14198 = listed({listed({Value((num(x_15361) - 0.02)), Value((num(y_15362) - 0.09))}), listed({add(x_15361, Value(0.015)), add(y_15362, Value(0.015))})}); f964(t14198, 0.034, ({ const Value t14197[] = {TX(854)}; call(tint4_15353, undefined, t14197, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ double t14200 = (num(x_15361) - 0.035); Value t14201 = add(y_15362, Value(0.005)); f963(Value(t14200), t14201, 0.125, 0.034, ({ const Value t14199[] = {TX(852)}; call(tint4_15353, undefined, t14199, uint32_t(1)); }), undefined, area6_15356); });
(void)({ Value t14203 = listed({listed({add(x_15361, Value(0.09)), add(y_15362, Value(0.022))}), listed({add(x_15361, Value(0.115)), add(y_15362, Value(0.022))})}); f964(t14203, 0.046, ({ const Value t14202[] = {TX(875)}; call(tint4_15353, undefined, t14202, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ Value t14205 = listed({listed({add(x_15361, Value(0.045)), add(y_15362, Value(0.035))}), listed({add(x_15361, Value(0.045)), add(y_15362, Value(0.06))})}); f964(t14205, 0.022, ({ const Value t14204[] = {TX(854)}; call(tint4_15353, undefined, t14204, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14206[] = {listed({listed({add(x_15361, Value(0.02)), add(y_15362, Value(0.058))}), listed({add(x_15361, Value(0.07)), add(y_15362, Value(0.058))}), listed({add(x_15361, Value(0.095)), add(y_15362, Value(0.1))}), listed({add(x_15361, Value(0.095)), add(y_15362, Value(0.17))}), listed({Value((num(x_15361) - 0.005)), add(y_15362, Value(0.17))}), listed({Value((num(x_15361) - 0.005)), add(y_15362, Value(0.1))})}), it_15363}; call(area6_15356, undefined, t14206, uint32_t(2)); });
(void)({ double t14208 = (num(x_15361) - 0.01); Value t14209 = add(y_15362, Value(0.165)); f963(Value(t14208), t14209, 0.11, 0.016, ({ const Value t14207[] = {TX(514)}; call(tint4_15353, undefined, t14207, uint32_t(1)); }), Value(false), area6_15356); });
return undefined;
}
// ear 60334
Value f1142(double a2_16246, double d_16247, Value K2_16189, Value o_16188, Value c2_16184, Value base11_16192, Value fine2_16194, Value tip2_16204, Value near14_16193) { Globals& G = *now_; 
double L5_16248 = (truthy(({ const Value t17536 = get(K2_16189, NM(1050), SITE(11039)); truthy(t17536) ? t17536 : get(o_16188, NM(1056), SITE(11040)); })) ? 0.13 : 0.185); Value dx_16249 = ({ const Value t17537[] = {Value(a2_16246)}; call(G.cos4_1917, undefined, t17537, uint32_t(1)); }); Value dy_16250 = ({ const Value t17538[] = {Value(a2_16246)}; call(G.sin5_1916, undefined, t17538, uint32_t(1)); }); double nx_16251 = (-num(dy_16250)); Value ny_16252 = dx_16249; double X_16253 = ((-0.012) + d_16247); double Y_16254 = 0.058; double w_16255 = 0.0265; Value g_16257 = Value(function(w1144, "g", 1, {c2_16184}, 2));
(void)({ const Value t17539 = c2_16184; invoke(t17539, NM(119), SITE(11041), nullptr, uint32_t(0)); });
(void)({ const Value t17540[] = {TX(258), f1143(0.0, (-0.45), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17540, uint32_t(2)); });
(void)({ const Value t17541[] = {TX(1064), f1143(0.3, (-1.15), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.75, (-1.1), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(1.0, (-0.05), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17541, uint32_t(4)); });
(void)({ const Value t17542[] = {TX(1064), f1143(0.8, 0.95, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.35, 1.1, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.0, 0.5, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17542, uint32_t(4)); });
(void)({ const Value t17543 = c2_16184; invoke(t17543, NM(277), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17544 = K2_16189; invoke(t17544, NM(48), SITE(11043), nullptr, uint32_t(0)); });
(void)({ const Value t17545 = K2_16189; ({ const Value t17546[] = {(truthy(d_16247) ? ({ const Value t17547[] = {base11_16192, TX(911), Value(0.26)}; call(G.blend3_1878, undefined, t17547, uint32_t(3)); }) : base11_16192)}; invoke(t17545, NM(204), SITE(11044), t17546, uint32_t(1)); }); });
if (truthy(fine2_16194)) {
{
if (!truthy(get(o_16188, NM(1056), SITE(11045)))) {
{
(void)({ const Value t17548 = c2_16184; invoke(t17548, NM(119), SITE(11046), nullptr, uint32_t(0)); });
(void)({ const Value t17549[] = {TX(258), f1143(0.74, (-0.98), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17549, uint32_t(2)); });
(void)({ const Value t17550[] = {TX(1065), f1143(0.92, (-0.62), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(1.0, (-0.05), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17550, uint32_t(3)); });
(void)({ const Value t17551[] = {TX(1065), f1143(0.9, 0.5, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.74, 0.8, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17551, uint32_t(3)); });
(void)({ const Value t17552[] = {TX(1065), f1143(0.82, 0.0, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.74, (-0.98), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17552, uint32_t(3)); });
(void)({ const Value t17553 = K2_16189; ({ const Value t17554[] = {tip2_16204}; invoke(t17553, NM(204), SITE(11047), t17554, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17555 = near14_16193; !truthy(t17555) ? t17555 : Value(!truthy(d_16247)); }))) {
{
(void)({ const Value t17556 = c2_16184; invoke(t17556, NM(119), SITE(11048), nullptr, uint32_t(0)); });
(void)({ const Value t17557[] = {TX(258), f1143(0.08, (-0.1), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17557, uint32_t(2)); });
(void)({ const Value t17558[] = {TX(1065), f1143(0.45, (-0.85), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.8, (-0.1), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17558, uint32_t(3)); });
(void)({ const Value t17559[] = {TX(1065), f1143(0.45, 0.35, X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252), f1143(0.08, (-0.1), X_16253, dx_16249, L5_16248, nx_16251, w_16255, Y_16254, dy_16250, ny_16252)}; call(g_16257, undefined, t17559, uint32_t(3)); });
(void)({ const Value t17560 = K2_16189; ({ const Value t17561[] = {({ const Value t17562[] = {base11_16192, TX(1066), Value(0.45)}; call(G.blend3_1878, undefined, t17562, uint32_t(3)); })}; invoke(t17560, NM(204), SITE(11049), t17561, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 61306
Value w1177(const Call& c) { Globals& G = *now_; (void)c;   const Value i_16487 = c.fn->held_()[0]; const Value side8_16498 = c.fn->held_()[1];  Value X_16500 = c[0]; 
return Value((({ double t18114 = ((num(X_16500) - num(get(i_16487, NM(103), SITE(11460)))) * num(side8_16498)); less(Value(t18114), add(get(G.STOP_1480, NM(428), SITE(11461)), Value(2.0)), 1); }) && ({ Value t18116 = ({ const Value t18115[] = {Value((num(X_16500) - num(get(i_16487, NM(103), SITE(11462)))))}; call(G.abs5_2004, undefined, t18115, uint32_t(1)); }); less(t18116, add(get(G.STOP_1480, NM(123), SITE(11463)), Value(30.0)), 0); })));
}
// function 62021
Value w1216(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16613 = c.fn->held_()[0]; const Value p_16618 = c.fn->held_()[1]; const Value css12_16615 = c.fn->held_()[2]; const Value I2_16630 = c.fn->held_()[3]; const Value T6_16608 = c.fn->held_()[4]; const Value n3_16620 = c.fn->held_()[5];   
Value V5_16754 = ({ const Value t18858[] = {add(get(G.IN_2068, NM(149), SITE(11907)), Value(0.3))}; call(box11_16613, undefined, t18858, uint32_t(1)); });
for (Walk t18859(listed({Value((-0.62)), Value(0.62)})); t18859.next();) { Value e_16755 = t18859.now();
{
(void)({ const Value t18860 = V5_16754; ({ const Value t18861[] = {Value((num(add(get(p_16618, NM(790), SITE(11908)), e_16755)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1196(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620)}; invoke(t18860, NM(120), SITE(11909), t18861, uint32_t(5)); }); });
(void)({ const Value t18862 = V5_16754; ({ const Value t18863[] = {Value((num(add(get(p_16618, NM(790), SITE(11910)), e_16755)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1196(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16615, I2_16630, T6_16608, n3_16620), Value(false)}; invoke(t18862, NM(120), SITE(11911), t18863, uint32_t(6)); }); });
}
}
return undefined;
}
// function 62683
Value w1244(const Call& c) { (void)c;   const Value far8_16915 = c.fn->held_()[0]; const Value i_16898 = c.fn->held_()[1];  Value X_16936 = c[0]; 
return Value((num(f1240(X_16936, i_16898)) - 0.2));
}
// function 62745
Value w1257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16977 = c.fn->held_()[0];  const Value t19279 = listOf(c[0]); Value x_17006 = element(t19279, 0.0); Value y_17007 = element(t19279, 1.0); Value q2_17008 = c[1]; 
return ({ const Value t19280 = c2_16977; const Value t19281 = element(t19280, (truthy(q2_17008) ? TX(257) : TX(258))); ({ const Value t19282[] = {({ const Value t19283 = self; ({ const Value t19284[] = {x_17006}; invoke(t19283, NM(477), SITE(12220), t19284, uint32_t(1)); }); }), ({ const Value t19285 = self; ({ const Value t19286[] = {y_17007}; invoke(t19285, NM(560), SITE(12221), t19286, uint32_t(1)); }); })}; call(t19281, t19280, t19282, uint32_t(2)); }); });
}
// function 64381
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17571 = c[0]; 
Value s2_17572 = ({ const Value t21188 = S44_17571; ({ const Value t21189[] = {TX(1439), null, made(SHAPE(288), {add(get(S44_17571, NM(7), SITE(13373)), Value(1.2)), get(S44_17571, NM(493), SITE(13374))})}; invoke(t21188, NM(1134), SITE(13375), t21189, uint32_t(3)); }); }); Value a2_17573 = ({ const Value t21190 = S44_17571; ({ const Value t21191[] = {TX(1131), TX(13)}; invoke(t21190, NM(1133), SITE(13376), t21191, uint32_t(2)); }); });
(void)({ const double t21192 = (-1.0); set(s2_17572, NM(370), Value(t21192), SITE(13377)); t21192; });
(void)(co_await Each{({ const Value t21193 = a2_17573; ({ const Value t21194[] = {get(S44_17571, NM(7), SITE(13378)), get(S44_17571, NM(493), SITE(13379))}; invoke(t21193, NM(1131), SITE(13380), t21194, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21195 = S44_17571; ({ const Value t21196[] = {Value(0.5)}; invoke(t21195, NM(1074), SITE(13381), t21196, uint32_t(1)); }); })});
(void)({ const Value t21197 = S44_17571; ({ const Value t21198[] = {TX(1440), Value((-14.0)), a2_17573}; invoke(t21197, NM(1117), SITE(13382), t21198, uint32_t(3)); }); });
(void)({ const Value t21199 = TX(1404); set(a2_17573, NM(361), t21199, SITE(13383)); t21199; });
(void)(co_await Each{({ const Value t21200 = S44_17571; ({ const Value t21201[] = {Value(1.3)}; invoke(t21200, NM(1074), SITE(13384), t21201, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21202 = a2_17573; ({ const Value t21203[] = {Value((num(get(S44_17571, NM(7), SITE(13385))) - 1.6)), get(S44_17571, NM(493), SITE(13386)), made(SHAPE(282), {Value(true)})}; invoke(t21202, NM(1131), SITE(13387), t21203, uint32_t(3)); }); })});
(void)({ const double t21204 = 1.0; set(a2_17573, NM(370), Value(t21204), SITE(13388)); t21204; });
(void)(co_await Each{({ const Value t21205 = a2_17573; ({ const Value t21206[] = {TX(925), Value(2.0)}; invoke(t21205, NM(1135), SITE(13389), t21206, uint32_t(2)); }); })});
Value b_17574 = ({ const Value t21207 = S44_17571; ({ const Value t21208[] = {TX(1206), TX(9)}; invoke(t21207, NM(1133), SITE(13390), t21208, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21209 = b_17574; ({ const Value t21210[] = {add(get(S44_17571, NM(7), SITE(13391)), Value(2.3)), get(S44_17571, NM(493), SITE(13392))}; invoke(t21209, NM(1131), SITE(13393), t21210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21211 = b_17574; ({ const Value t21212[] = {TX(1235), Value(2.5), made(SHAPE(273), {Value((-1.0))})}; invoke(t21211, NM(1135), SITE(13394), t21212, uint32_t(3)); }); })});
(void)({ const bool t21213 = true; set(s2_17572, NM(1139), Value(t21213), SITE(13395)); t21213; });
(void)({ const Value t21214 = TX(1127); set(b_17574, NM(84), t21214, SITE(13396)); t21214; });
(void)(co_await Each{({ const Value t21215 = S44_17571; ({ const Value t21216[] = {({ const Value t21217 = b_17574; ({ const Value t21218[] = {TX(1209), Value(3.0)}; invoke(t21217, NM(1135), SITE(13397), t21218, uint32_t(2)); }); }), ({ const Value t21219 = a2_17573; ({ const Value t21220[] = {TX(1382), Value(3.0)}; invoke(t21219, NM(1135), SITE(13398), t21220, uint32_t(2)); }); })}; invoke(t21215, NM(292), SITE(13399), t21216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21221 = b_17574; ({ const Value t21222[] = {Value(1.0)}; invoke(t21221, NM(143), SITE(13400), t21222, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21223 = a2_17573; ({ const Value t21224[] = {TX(1133), Value(1.5)}; invoke(t21223, NM(1135), SITE(13401), t21224, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21225 = a2_17573; ({ const Value t21226[] = {Value((-1.0))}; invoke(t21225, NM(143), SITE(13402), t21226, uint32_t(1)); }); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64437
Value w1416(const Call& c) { (void)c;   const Value S44_17591 = c.fn->held_()[0];  Value b_17594 = c[0]; Value i_17595 = c[1]; 
return ({ const Value t21359 = b_17594; ({ const Value t21360[] = {({ Value t21361 = add(get(S44_17591, NM(7), SITE(13476)), Value(1.2)); add(t21361, Value((num(i_17595) * 0.7))); }), get(S44_17591, NM(493), SITE(13477)), made(SHAPE(282), {Value(true)})}; invoke(t21359, NM(1131), SITE(13478), t21360, uint32_t(3)); }); });
}
// function 64583
Value w1436(const Call& c) { (void)c;     Value q2_17637 = c[0]; 
return Value(({ const bool t21632 = true; set(q2_17637, NM(1139), Value(t21632), SITE(13677)); t21632; }));
}
// function 65626
Value w1595(const Call& c) { (void)c;   const Value S44_17974 = c.fn->held_()[0];  Value r4_17985 = c[0]; 
return ({ const Value t23988 = r4_17985; ({ const Value t23989[] = {Value((num(element(get(S44_17974, NM(603), SITE(15268)), 0.0)) - 2.0)), get(r4_17985, NM(493), SITE(15269)), made(SHAPE(271), {Value(3.6)})}; invoke(t23988, NM(1131), SITE(15270), t23989, uint32_t(3)); }); });
}
// function 66843
static Sleeper g1732(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18314 = c[0]; 
Value l_18315 = ({ const Value t26433 = listed({Value(0.0), Value(1.0)}); ({ const Value t26434[] = {Value(function(w1733, "", 1, {S44_18314}, 2))}; invoke(t26433, NM(16), SITE(16904), t26434, uint32_t(1)); }); }); Value b_18316 = ({ const Value t26435 = l_18315; ({ const Value t26436[] = {Value(function(w1734, "", 2, {S44_18314}, 2))}; invoke(t26435, NM(16), SITE(16905), t26436, uint32_t(1)); }); });
Box* on14_18317 = box(Value(true));
(void)({ const Value t26437 = S44_18314; ({ const Value t26438[] = {({ const Value t26439 = Value(function(w1735, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18317), 0), l_18315, b_18316}, 0)); call(t26439, undefined, nullptr, uint32_t(0)); })}; invoke(t26437, NM(453), SITE(16906), t26438, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26440 = S44_18314; ({ Arr* t26441 = array(1); spread(t26441, ({ const Value t26442 = l_18315; ({ const Value t26443[] = {Value(function(w1737, "", 2, {S44_18314}, 2))}; invoke(t26442, NM(16), SITE(16907), t26443, uint32_t(1)); }); })); const Value t26441r = invoke(t26440, NM(292), SITE(16908), t26441->a, uint32_t(t26441->n)); keep(t26441); t26441r; }); })});
(void)(on14_18317->v = Value(false));
(void)(co_await Each{({ const Value t26444 = S44_18314; ({ const Value t26445[] = {({ const Value t26446 = element(l_18315, 0.0); ({ const Value t26447[] = {TX(1121), Value(6.0), made(SHAPE(182), {TX(1259)})}; invoke(t26446, NM(1135), SITE(16909), t26447, uint32_t(3)); }); }), ({ const Value t26448 = element(l_18315, 1.0); ({ const Value t26449[] = {TX(1178), Value(6.0)}; invoke(t26448, NM(1135), SITE(16910), t26449, uint32_t(2)); }); })}; invoke(t26444, NM(292), SITE(16911), t26445, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26450 = S44_18314; ({ const Value t26451[] = {({ const Value t26452 = element(l_18315, 0.0); ({ const Value t26453[] = {TX(1122), Value(9.0), made(SHAPE(182), {TX(1490)})}; invoke(t26452, NM(1135), SITE(16912), t26453, uint32_t(3)); }); }), ({ const Value t26454 = element(l_18315, 1.0); ({ const Value t26455[] = {TX(1507), Value(9.0)}; invoke(t26454, NM(1135), SITE(16913), t26455, uint32_t(2)); }); })}; invoke(t26450, NM(292), SITE(16914), t26451, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26456[] = {S44_18314, element(l_18315, 0.0), element(l_18315, 1.0), Value(10.0)}; call(G.chat_7530, undefined, t26456, uint32_t(4)); })});
(void)(on14_18317->v = Value(true));
(void)({ const Value t26457 = S44_18314; ({ const Value t26458[] = {({ const Value t26459 = Value(function(w1738, "", 0, {Value(reinterpret_cast<uint64_t>(on14_18317), 0), l_18315, b_18316}, 0)); call(t26459, undefined, nullptr, uint32_t(0)); })}; invoke(t26457, NM(453), SITE(16915), t26458, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26460 = S44_18314; ({ Arr* t26461 = array(1); spread(t26461, ({ const Value t26462 = l_18315; ({ const Value t26463[] = {Value(function(w1740, "", 1, {}, 2))}; invoke(t26462, NM(16), SITE(16916), t26463, uint32_t(1)); }); })); const Value t26461r = invoke(t26460, NM(292), SITE(16917), t26461->a, uint32_t(t26461->n)); keep(t26461); t26461r; }); })});
(void)(on14_18317->v = Value(false));
(void)({ const Value t26464 = b_18316; ({ const Value t26465[] = {Value(function(w1741, "", 1, {}, 2))}; invoke(t26464, NM(21), SITE(16918), t26465, uint32_t(1)); }); });
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67490
Value w1811(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18548 = c[0]; 
return ({ const Value t27900 = a2_18548; ({ const Value t27901[] = {Value((-1.0)), G.slow2_2157}; invoke(t27900, NM(143), SITE(17841), t27901, uint32_t(2)); }); });
}
// function 67538
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18557 = c[0]; 
Value T6_18558 = ({ const Value t28001 = get(S44_18557, NM(1088), SITE(17907)); ({ const Value t28002[] = {S44_18557, get(S44_18557, NM(7), SITE(17908))}; invoke(t28001, NM(1169), SITE(17909), t28002, uint32_t(2)); }); });
if (!truthy(T6_18558)) {
co_return undefined;
}
Value v_18559 = ({ const Value t28003 = S44_18557; ({ const Value t28004[] = {({ Obj* t28005 = object(6); copyInto(t28005, ({ const Value t28006 = S44_18557; ({ const Value t28007[] = {TX(1119)}; invoke(t28006, NM(425), SITE(17910), t28007, uint32_t(1)); }); })); t28005->put(NM(297), Value(0.0)); t28005->put(NM(506), Value(0.0)); t28005->put(NM(507), Value(0.0)); t28005->put(NM(152), Value(0.84)); t28005->put(NM(1180), Value(1.0)); Value{t28005}; }), TX(9), Value((G.TZ_2118 + 0.1))}; invoke(t28003, NM(1133), SITE(17911), t28004, uint32_t(3)); }); }); const Value t28009 = listOf(({ const Value t28008[] = {T6_18558}; call(G.seats2_2151, undefined, t28008, uint32_t(1)); })); Value p_18560 = element(t28009, 0.0); Value q2_18561 = element(t28009, 1.0);
(void)({ const Value t28010 = ({ 0.0; undefined; }); set(v_18559, NM(84), t28010, SITE(17912)); t28010; });
(void)(co_await Each{({ const Value t28011 = v_18559; ({ const Value t28012[] = {element(q2_18561, 0.0), element(q2_18561, 1.0), made(SHAPE(271), {Value(0.5)})}; invoke(t28011, NM(1131), SITE(17913), t28012, uint32_t(3)); }); })});
(void)({ const Value t28013 = element(q2_18561, 2.0); set(v_18559, NM(370), t28013, SITE(17914)); t28013; });
(void)({ const Value t28015 = ({ const Value t28014 = TX(1320); set(v_18559, NM(361), t28014, SITE(17915)); t28014; }); set(v_18559, NM(723), t28015, SITE(17916)); t28015; });
(void)(co_await Each{({ const Value t28016 = S44_18557; ({ const Value t28017[] = {Value(6.0)}; invoke(t28016, NM(1074), SITE(17917), t28017, uint32_t(1)); }); })});
Value a2_18562 = ({ const Value t28018 = S44_18557; ({ const Value t28019[] = {({ const Value t28020 = S44_18557; ({ const Value t28021[] = {TX(53), TX(1135), TX(1168)}; invoke(t28020, NM(1132), SITE(17918), t28021, uint32_t(3)); }); }), TX(13)}; invoke(t28018, NM(1133), SITE(17919), t28019, uint32_t(2)); }); });
(void)({ const Value t28022 = ({ 0.0; undefined; }); set(a2_18562, NM(84), t28022, SITE(17920)); t28022; });
(void)(co_await Each{({ const Value t28023 = a2_18562; ({ const Value t28024[] = {Value((num(get(T6_18558, NM(7), SITE(17921))) - 2.4)), Value(24.3), G.slow2_2157}; invoke(t28023, NM(1131), SITE(17922), t28024, uint32_t(3)); }); })});
(void)({ const double t28025 = 1.0; set(a2_18562, NM(370), Value(t28025), SITE(17923)); t28025; });
(void)(co_await Each{({ const Value t28026 = a2_18562; ({ const Value t28027[] = {TX(1129), Value(2.4)}; invoke(t28026, NM(1135), SITE(17924), t28027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28028 = a2_18562; ({ const Value t28029[] = {element(p_18560, 0.0), element(p_18560, 1.0), G.slow2_2157}; invoke(t28028, NM(1131), SITE(17925), t28029, uint32_t(3)); }); })});
(void)({ const Value t28030 = element(p_18560, 2.0); set(a2_18562, NM(370), t28030, SITE(17926)); t28030; });
(void)({ const Value t28032 = ({ const Value t28031 = TX(1320); set(a2_18562, NM(361), t28031, SITE(17927)); t28031; }); set(a2_18562, NM(723), t28032, SITE(17928)); t28032; });
(void)(co_await Each{({ const Value t28033 = a2_18562; ({ const Value t28034[] = {TX(1464), Value(4.0)}; invoke(t28033, NM(1135), SITE(17929), t28034, uint32_t(2)); }); })});
Value k_18563 = ({ const Value t28035 = S44_18557; ({ const Value t28036[] = {TX(1721), Value((num(get(T6_18558, NM(7), SITE(17930))) - 0.3)), Value((G.TZ_2118 - 0.06)), made(SHAPE(295), {Value(0.77), TX(1722)})}; invoke(t28035, NM(411), SITE(17931), t28036, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28037 = S44_18557; ({ const Value t28038[] = {Value(2.0)}; invoke(t28037, NM(1074), SITE(17932), t28038, uint32_t(1)); }); })});
double t_18564 = 0.0;
while ((t_18564 < 1.0)) {
{
(void)(t_18564 = ({ double t28039 = t_18564; (t28039 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t28041 = ({ double t28040 = (num(get(T6_18558, NM(7), SITE(17933))) - 0.3); (t28040 + (0.55 * Jmin(1.0, t_18564))); }); set(k_18563, NM(7), Value(t28041), SITE(17934)); t28041; });
}
}
(void)(co_await Each{({ const Value t28042 = S44_18557; ({ const Value t28043[] = {Value(2.0)}; invoke(t28042, NM(1074), SITE(17935), t28043, uint32_t(1)); }); })});
(void)({ const bool t28044 = true; set(k_18563, NM(1162), Value(t28044), SITE(17936)); t28044; });
(void)(co_await Each{({ const Value t28045 = v_18559; ({ const Value t28046[] = {TX(1463), Value(6.0), made(SHAPE(185), {TX(1140), TX(1722)})}; invoke(t28045, NM(1135), SITE(17937), t28046, uint32_t(3)); }); })});
(void)({ const double t28047 = 0.0; set(v_18559, NM(723), Value(t28047), SITE(17938)); t28047; });
(void)({ const Value t28048 = TX(500); set(v_18559, NM(361), t28048, SITE(17939)); t28048; });
(void)({ const bool t28049 = true; set(k_18563, NM(1139), Value(t28049), SITE(17940)); t28049; });
Value g_18565 = ({ const Value t28050 = S44_18557; ({ const Value t28051[] = {TX(25), add(get(T6_18558, NM(7), SITE(17941)), Value(0.1)), Value((G.TZ_2118 - 0.07)), made(SHAPE(358), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t28050, NM(411), SITE(17942), t28051, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t28052 = v_18559; ({ const Value t28053[] = {TX(1364), Value(2.4)}; invoke(t28052, NM(1135), SITE(17943), t28053, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28054 = v_18559; ({ const Value t28055[] = {add(element(get(S44_18557, NM(603), SITE(17944)), 1.0), Value(3.0)), Value((G.TZ_2118 + 0.3)), made(SHAPE(271), {Value(0.8)})}; invoke(t28054, NM(1131), SITE(17945), t28055, uint32_t(3)); }); })});
(void)({ const bool t28056 = true; set(v_18559, NM(1139), Value(t28056), SITE(17946)); t28056; });
(void)(co_await Each{({ const Value t28057 = a2_18562; ({ const Value t28058[] = {TX(1320), Value(4.0)}; invoke(t28057, NM(1135), SITE(17947), t28058, uint32_t(2)); }); })});
(void)({ const double t28059 = 0.0; set(a2_18562, NM(723), Value(t28059), SITE(17948)); t28059; });
(void)(co_await Each{({ const Value t28060 = a2_18562; ({ const Value t28061[] = {TX(117), Value(2.0)}; invoke(t28060, NM(1135), SITE(17949), t28061, uint32_t(2)); }); })});
(void)({ const bool t28062 = true; set(g_18565, NM(1139), Value(t28062), SITE(17950)); t28062; });
(void)(co_await Each{({ const Value t28063 = a2_18562; ({ const Value t28064[] = {TX(1129), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t28063, NM(1135), SITE(17951), t28064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28065 = a2_18562; ({ const Value t28066[] = {TX(286), Value(3.0)}; invoke(t28065, NM(1135), SITE(17952), t28066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28067 = a2_18562; ({ const Value t28068[] = {Value((-1.0)), G.slow2_2157}; invoke(t28067, NM(143), SITE(17953), t28068, uint32_t(2)); }); })});
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 67606
static Sleeper g1815(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18566 = c[0]; Value a2_18567 = c[1]; Value x_18568 = c[2]; 
Value b_18569 = ({ const Value t28069 = S44_18566; ({ const Value t28070[] = {TX(1734), get(a2_18567, NM(7), SITE(17954)), Value((num(get(S44_18566, NM(493), SITE(17955))) - 0.05)), made(SHAPE(359), {Value(true)})}; invoke(t28069, NM(411), SITE(17956), t28070, uint32_t(4)); }); }); Value q2_18570 = ({ const Value t28071[] = {S44_18566, a2_18567, b_18569}; call(G.wheel2_2169, undefined, t28071, uint32_t(3)); });
(void)({ const double t28072 = 1.0; set(a2_18567, NM(400), Value(t28072), SITE(17957)); t28072; });
(void)({ const Value t28073 = TX(1375); set(a2_18567, NM(361), t28073, SITE(17958)); t28073; });
(void)(co_await Each{({ const Value t28074 = a2_18567; ({ const Value t28075[] = {add(x_18568, Value((less(x_18568, get(a2_18567, NM(7), SITE(17959)), 0) ? 0.5 : (-0.5)))), get(S44_18566, NM(493), SITE(17960)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28074, NM(1131), SITE(17961), t28075, uint32_t(3)); }); })});
(void)({ const bool t28076 = false; set(q2_18570, NM(220), Value(t28076), SITE(17962)); t28076; });
(void)({ const double t28077 = 0.0; set(b_18569, NM(1181), Value(t28077), SITE(17963)); t28077; });
(void)({ const double t28078 = 0.0; set(a2_18567, NM(400), Value(t28078), SITE(17964)); t28078; });
(void)({ const Value t28079 = TX(500); set(a2_18567, NM(361), t28079, SITE(17965)); t28079; });
co_return b_18569;
}
Value w1815(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1815(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69089
static Sleeper g1855(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_18734 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t29007 = a2_18734; ({ const Value t29008[] = {TX(1413), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t29007, NM(1135), SITE(18575), t29008, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29009 = a2_18734; ({ const Value t29010[] = {Value((-1.0)), G.slow3_2175}; invoke(t29009, NM(143), SITE(18576), t29010, uint32_t(2)); }); })});
co_return undefined;
}
Value w1855(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1855(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69280
Value w1888(const Call& c) { (void)c;   const Value S44_18797 = c.fn->held_()[0];  Value a2_18806 = c[0]; 
return ({ const Value t29469 = a2_18806; ({ const Value t29470[] = {({ const Value t29471 = S44_18797; ({ const Value t29472[] = {TX(1071), TX(1129), TX(925)}; invoke(t29471, NM(1132), SITE(18890), t29472, uint32_t(3)); }); }), Value(3.0), made(SHAPE(182), {TX(1075)})}; invoke(t29469, NM(1135), SITE(18891), t29470, uint32_t(3)); }); });
}
// function 71986
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19090 = c.fn->held_()[0]; const double ph_19101 = num(c.fn->held_()[1]); const double S44_19100 = num(c.fn->held_()[2]); const Value k_19091 = c.fn->held_()[3]; const Value duty_19102 = c.fn->held_()[4]; const bool moving_19097 = truthy(c.fn->held_()[5]); const Value run9_19098 = c.fn->held_()[6]; const Value legs_19106 = c.fn->held_()[7]; const Value gait_19099 = c.fn->held_()[8]; const Value lift6_19104 = c.fn->held_()[9];  const Value t30285 = listOf(c[0]); Value X_19118 = element(t30285, 0.0); Value H7_19119 = element(t30285, 1.0); Value T6_19120 = element(t30285, 2.0); Value t_19121 = element(t30285, 3.0); Value i_19122 = c[1]; 
if (truthy(get(q2_19090, NM(1208), SITE(19590)))) {
{
double u2_19129 = (ph_19101 + (truthy(i_19122) ? 0.5 : 0.0)); double A4_19130 = (((S44_19100 / num(k_19091)) * num(duty_19102)) / 2.0); const Value t30287 = listOf((moving_19097 ? ({ const Value t30286[] = {Value(u2_19129), duty_19102, Value(A4_19130), Value((num(H7_19119) * (truthy(run9_19098) ? 0.42 : 0.2)))}; call(G.foot2_2244, undefined, t30286, uint32_t(4)); }) : listed({Value((truthy(i_19122) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19131 = element(t30287, 0.0); Value up7_19132 = element(t30287, 1.0); double kx2_19133 = ({ Value t30288 = add(X_19118, Value((num(fx3_19131) * 0.35))); (num(t30288) - (num(H7_19119) * (0.1 + (less(up7_19132, Value(0.0), 1) ? ((0.55 * num(up7_19132)) / num(H7_19119)) : 0.0)))); }); double ky2_19134 = ({ Value t30290 = add(up7_19132, Value((num(H7_19119) * 0.34))); Jmax(num(t30290), ({ double t30289 = (num(H7_19119) * 0.5); (t30289 + (num(up7_19132) * 0.35)); })); });
(void)({ const Value t30291 = legs_19106; ({ const Value t30292[] = {listed({i_19122, listed({listed({Value((num(X_19118) - 0.02)), add(H7_19119, Value(0.04)), T6_19120}), listed({({ Value t30293 = add(X_19118, Value(((kx2_19133 - num(X_19118)) * 0.45))); add(t30293, Value((num(H7_19119) * 0.07))); }), Value((num(add(H7_19119, Value(ky2_19134))) / 2.0)), Value((num(T6_19120) * 0.6))}), listed({Value(kx2_19133), Value(ky2_19134), Value((num(t_19121) * 1.25))}), listed({add(X_19118, fx3_19131), add(up7_19132, Value(0.03)), t_19121}), listed({({ Value t30294 = add(X_19118, fx3_19131); add(t30294, Value((truthy(get(q2_19090, NM(34), SITE(19591))) ? 0.16 : 0.07))); }), add(up7_19132, Value(0.012)), Value((num(t_19121) * 0.5))})})})}; invoke(t30291, NM(2), SITE(19592), t30292, uint32_t(1)); }); });
return undefined;
}
}
Value u_19123 = add(Value(ph_19101), element(element(G.STEP5_2237, gait_19099), i_19122)); bool hind_19124 = less(i_19122, Value(2.0), 0); double A3_19125 = ({ double t30295 = (((S44_19100 / num(k_19091)) * num(duty_19102)) / 2.0); Jmin(t30295, (num(H7_19119) * (truthy(run9_19098) ? 0.62 : 0.42))); }); const Value t30299 = listOf(((moving_19097 && less(lift6_19104, Value(0.02), 0)) ? ({ const Value t30296[] = {u_19123, duty_19102, Value(A3_19125), Value((num(H7_19119) * (truthy(run9_19098) ? 0.34 : (truthy(get(q2_19090, NM(1209), SITE(19593))) ? 0.1 : 0.16))))}; call(G.foot2_2244, undefined, t30296, uint32_t(4)); }) : listed({Value((hind_19124 ? ({ double t30297 = ((-0.05) * num(H7_19119)); (t30297 - (num(lift6_19104) * 0.1)); }) : ({ double t30298 = (0.03 * num(H7_19119)); (t30298 + (num(lift6_19104) * 0.06)); }))), Value(0.0)}))); Value fx2_19126 = element(t30299, 0.0); Value up6_19127 = element(t30299, 1.0); double b_19128 = (num(up6_19127) / num(H7_19119));
if (truthy(get(q2_19090, NM(1209), SITE(19594)))) {
{
(void)({ const Value t30300 = legs_19106; ({ const Value t30301[] = {listed({i_19122, listed({listed({X_19118, H7_19119, T6_19120}), listed({({ Value t30303 = ({ Value t30302 = add(X_19118, Value((num(fx2_19126) * 0.5))); add(t30302, Value(((hind_19124 ? 0.03 : (-0.02)) * num(H7_19119)))); }); add(t30303, Value(((b_19128 * (hind_19124 ? 0.1 : 0.5)) * num(H7_19119)))); }), Value(({ double t30304 = (num(H7_19119) * 0.52); (t30304 + (num(up6_19127) * 0.6)); })), Value((num(add(T6_19120, t_19121)) / 2.0))}), listed({add(X_19118, fx2_19126), add(up6_19127, Value((0.1 * num(H7_19119)))), t_19121}), listed({add(add(X_19118, fx2_19126), Value(0.02)), up6_19127, Value((num(t_19121) * 1.12))})})})}; invoke(t30300, NM(2), SITE(19595), t30301, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19124) {
(void)({ const Value t30305 = legs_19106; ({ const Value t30306[] = {listed({i_19122, listed({listed({X_19118, H7_19119, T6_19120}), listed({({ Value t30307 = add(X_19118, Value((num(fx2_19126) * 0.4))); add(t30307, Value((num(H7_19119) * 0.05))); }), Value(({ double t30308 = (num(H7_19119) * 0.7); (t30308 + (num(up6_19127) * 0.3)); })), Value((num(T6_19120) * 0.72))}), listed({Value(({ Value t30309 = add(X_19118, Value((num(fx2_19126) * 0.72))); (num(t30309) - (num(H7_19119) * (0.09 + (0.3 * b_19128)))); })), Value(({ double t30310 = (num(H7_19119) * 0.44); (t30310 + (num(up6_19127) * 0.75)); })), Value((num(t_19121) * 1.5))}), listed({Value(({ Value t30311 = add(X_19118, fx2_19126); (num(t30311) - ((num(H7_19119) * 0.02) * b_19128)); })), add(up6_19127, Value((num(H7_19119) * 0.1))), t_19121}), listed({add(add(X_19118, fx2_19126), Value(0.03)), up6_19127, Value((num(t_19121) * 1.25))})})})}; invoke(t30305, NM(2), SITE(19596), t30306, uint32_t(1)); }); });
} else {
(void)({ const Value t30312 = legs_19106; ({ const Value t30313[] = {listed({i_19122, listed({listed({X_19118, H7_19119, T6_19120}), listed({({ Value t30314 = add(X_19118, Value((num(fx2_19126) * 0.42))); add(t30314, Value(((num(H7_19119) * 0.5) * b_19128))); }), Value(({ double t30315 = (num(H7_19119) * 0.5); (t30315 + (num(up6_19127) * 0.62)); })), Value((num(t_19121) * 1.5))}), listed({Value(({ Value t30316 = add(X_19118, fx2_19126); (num(t30316) - ((num(H7_19119) * 0.16) * b_19128)); })), add(up6_19127, Value((num(H7_19119) * 0.11))), t_19121}), listed({add(add(X_19118, fx2_19126), Value(0.03)), up6_19127, Value((num(t_19121) * 1.25))})})})}; invoke(t30312, NM(2), SITE(19597), t30313, uint32_t(1)); }); });
}
return undefined;
}
// h4 74672
Value f2007(Value q3_20073, Value H7_19974, Value r4_20035, double I2_20054) { Globals& G = *now_; 
return ({ const Value t32298[] = {get(H7_19974, NM(492), SITE(20841)), add(Value((3200.0 + (num(get(r4_20035, NM(1287), SITE(20842))) * 16.0))), q3_20073), Value(I2_20054)}; call(G.hash_268, undefined, t32298, uint32_t(3)); });
}
Value w2007(const Call& c) { (void)c; const Value H7_19974 = c.fn->held_()[0]; const Value r4_20035 = c.fn->held_()[1]; const double I2_20054 = num(c.fn->held_()[2]); return Value(f2007(c[0], H7_19974, r4_20035, I2_20054)); }
// soft3 76769
Value f2044(Value c2_20438, Value x_20439, Value y_20440, Value rx_20441, Value ry_20442, Value col_20443, Value a2_20444) { Globals& G = *now_; 
if ((less(a2_20444, Value(0.006), 0) || !G.DOM9_2402)) {
return undefined;
}
Value q2_20445 = listed({Value(double(i32(num(element(col_20443, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20443, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20443, 2.0))) >> (u32(3.0) & 31)))}); double id_20446 = ({ double t32755 = ({ double t32754 = double(int32_t(u32(num(element(q2_20445, 0.0))) << (u32(10.0) & 31))); double(i32(t32754) | i32(double(int32_t(u32(num(element(q2_20445, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32755) | i32(num(element(q2_20445, 2.0)))); });
Value p_20447 = ({ const Value t32756 = G.puffs_2403; ({ const Value t32757[] = {Value(id_20446)}; invoke(t32756, NM(75), SITE(21182), t32757, uint32_t(1)); }); });
if (!truthy(p_20447)) {
{
if (less(get(G.puffs_2403, NM(111), SITE(21183)), Value(40.0), 1)) {
(void)({ const Value t32758 = G.puffs_2403; invoke(t32758, NM(530), SITE(21184), nullptr, uint32_t(0)); });
}
(void)(p_20447 = ({ const Value t32759 = global(NM(5), SITE(21185)); ({ const Value t32760[] = {TX(19)}; invoke(t32759, NM(41), SITE(21186), t32760, uint32_t(1)); }); }));
(void)({ Value t32763 = p_20447; ({ const double t32762 = ({ const double t32761 = 48.0; set(p_20447, NM(42), Value(t32761), SITE(21187)); t32761; }); set(t32763, NM(29), Value(t32762), SITE(21188)); t32762; }); });
Value g_20449 = ({ const Value t32764 = p_20447; ({ const Value t32765[] = {TX(20)}; invoke(t32764, NM(43), SITE(21189), t32765, uint32_t(1)); }); }); Value r4_20450 = ({ const Value t32766 = g_20449; ({ const Value t32767[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32766, NM(44), SITE(21190), t32767, uint32_t(6)); }); }); Value t_20451 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20445, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20445, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20445, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32768 = r4_20450; ({ const Value t32769[] = {Value(0.0), glue({TX(218), t_20451, TX(1823)})}; invoke(t32768, NM(45), SITE(21191), t32769, uint32_t(2)); }); });
(void)({ const Value t32770 = r4_20450; ({ const Value t32771[] = {Value(0.35), glue({TX(218), t_20451, TX(1824)})}; invoke(t32770, NM(45), SITE(21192), t32771, uint32_t(2)); }); });
(void)({ const Value t32772 = r4_20450; ({ const Value t32773[] = {Value(0.7), glue({TX(218), t_20451, TX(468)})}; invoke(t32772, NM(45), SITE(21193), t32773, uint32_t(2)); }); });
(void)({ const Value t32774 = r4_20450; ({ const Value t32775[] = {Value(1.0), glue({TX(218), t_20451, TX(469)})}; invoke(t32774, NM(45), SITE(21194), t32775, uint32_t(2)); }); });
(void)({ const Value t32776 = r4_20450; set(g_20449, NM(27), t32776, SITE(21195)); t32776; });
(void)({ const Value t32777 = g_20449; ({ const Value t32778[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32777, NM(46), SITE(21196), t32778, uint32_t(4)); }); });
(void)({ const Value t32779 = G.puffs_2403; ({ const Value t32780[] = {Value(id_20446), p_20447}; invoke(t32779, NM(76), SITE(21197), t32780, uint32_t(2)); }); });
}
}
Value was_20448 = get(c2_20438, NM(30), SITE(21198));
(void)({ const double t32781 = (num(was_20448) * Jmin(1.0, num(a2_20444))); set(c2_20438, NM(30), Value(t32781), SITE(21199)); t32781; });
(void)({ const Value t32782 = c2_20438; ({ const Value t32783[] = {p_20447, Value((num(x_20439) - num(rx_20441))), Value((num(y_20440) - num(ry_20442))), Value((num(rx_20441) * 2.0)), Value((num(ry_20442) * 2.0))}; invoke(t32782, NM(47), SITE(21200), t32783, uint32_t(5)); }); });
(void)({ const Value t32784 = was_20448; set(c2_20438, NM(30), t32784, SITE(21201)); t32784; });
return undefined;
}
Value w2044(const Call& c) { (void)c;  return Value(f2044(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 79249
Value w2098(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20677 = num(c.fn->held_()[0]); const double see3_20678 = num(c.fn->held_()[1]); const Value c2_20645 = c.fn->held_()[2]; const Value css12_20646 = c.fn->held_()[3]; const Value mixc18_20647 = c.fn->held_()[4]; const Value col_20660 = c.fn->held_()[5];  Value l_20765 = c[0]; Value o2_20766 = c[1]; 
double lit8_20767 = ({ double t33653 = ((side8_20677 * (truthy(o2_20766) ? 1.0 : (-1.0))) * 0.7); (t33653 + (truthy(o2_20766) ? (-0.55) : 0.45)); }); double al_20768 = ((std::fabs(lit8_20767) * 0.19) * see3_20678);
if (((al_20768 < 0.01) || !truthy(lengthOf(l_20765, SITE(21604))))) {
return undefined;
}
(void)({ const Value t33654 = c2_20645; invoke(t33654, NM(119), SITE(21605), nullptr, uint32_t(0)); });
for (Walk t33655(l_20765); t33655.next();) { Value p_20769 = t33655.now();
{
(void)f2091(p_20769, c2_20645);
(void)({ const Value t33656 = c2_20645; invoke(t33656, NM(277), SITE(21606), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33660 = ({ const Value t33657[] = {((lit8_20767 > 0.0) ? ({ const Value t33658[] = {col_20660, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20647, undefined, t33658, uint32_t(3)); }) : ({ const Value t33659[] = {col_20660, G.BLACK7_2528, Value(0.5)}; call(mixc18_20647, undefined, t33659, uint32_t(3)); })), Value(Jmin(0.5, (al_20768 * 1.5)))}; call(css12_20646, undefined, t33657, uint32_t(2)); }); set(c2_20645, NM(27), t33660, SITE(21607)); t33660; });
(void)({ const Value t33661 = c2_20645; invoke(t33661, NM(204), SITE(21608), nullptr, uint32_t(0)); });
return undefined;
}
// function 79459
Value w2119(const Call& c) { (void)c;   const Value c2_20876 = c.fn->held_()[0];  Value p_20975 = c[0]; Value x_20976 = c[1]; Value y_20977 = c[2]; Value k_20978 = c[3]; 
if (equal(get(p_20975, NM(152), SITE(21737)), TX(1949))) {
(void)f2117(p_20975, x_20976, y_20977, k_20978, (0.05 * num(k_20978)), 1.0, c2_20876);
}
return undefined;
}
// dashes 80166
Value f2172(Value z_21329, Value k_21330, double a2_21331, Value on14_21332, double w_21333, double lag_21334, Value kinds4_21284, Value parts5_21280, Value smear_21261, Value v_21263, Value c2_21252, Value at19_21277, Value X0_21266, Value dX_21268, Value M7_21265, Value bare6_21278, Value world_21255, Value PX_21253, Value PY_21254, Value H7_21270, Value css12_21256, Value A_3_21279, Value Q6_21264, Value mixc18_21257, Value WHITE36_21259, Value L5_21258, Value BLACK23_21260, Value white2_21275) { Globals& G = *now_; if (missing(w_21333)) w_21333 = 1.0; if (missing(lag_21334)) lag_21334 = 0.0; 
for (Walk t34516(kinds4_21284); t34516.next();) { Value kind3_21335 = t34516.now();
for (Walk t34517(parts5_21280); t34517.next();) { Value u_21336 = t34517.now();
{
if (truthy(({ const bool t34519 = equal(get(get(u_21336, NM(152), SITE(22213)), NM(83), SITE(22214)), TX(42)); t34519 ? Value(t34519) : ({ const double t34518 = lag_21334; !truthy(t34518) ? Value(t34518) : Value(!equal(get(get(u_21336, NM(152), SITE(22215)), NM(83), SITE(22216)), TX(46))); }); }))) {
continue;
}
const Value t34520 = listOf(((w_21333 == 1.0) ? get(kind3_21335, NM(58), SITE(22217)) : get(kind3_21335, NM(776), SITE(22218)))); Value on__21337 = element(t34520, 0.0); Value off__21338 = element(t34520, 1.0); Value per_21339 = add(on__21337, off__21338); double soft9_21340 = (num(smear_21261) * 0.8); double thin4_21341 = ({ double t34522 = (num(on__21337) / num(add(on__21337, Value((soft9_21340 * 1.4))))); (t34522 * (1.0 - (0.45 * num(({ const Value t34521[] = {Value((num(v_21263) / 95.0))}; call(G.clamp11_2547, undefined, t34521, uint32_t(1)); }))))); }); Value l_21342 = ({ double t34523 = (num(get(u_21336, NM(60), SITE(22219))) - num(on__21337)); f2169(w_21333, Value(t34523), add(get(u_21336, NM(129), SITE(22220)), on__21337), smear_21261, A_3_21279); });
bool any2_21343 = false;
(void)({ const Value t34524 = c2_21252; invoke(t34524, NM(119), SITE(22221), nullptr, uint32_t(0)); });
{ double j_21344 = std::floor((num(get(u_21336, NM(60), SITE(22222))) / num(per_21339)));
for (; ({ double t34526 = (j_21344 * num(per_21339)); less(Value(t34526), get(u_21336, NM(129), SITE(22223)), 0); }); (j_21344 = (j_21344 + 1.0))) {
{
Value X_21345 = add(Value((j_21344 * num(per_21339))), (truthy(lag_21334) ? on__21337 : Value(0.0))); Value mid__21346 = add(X_21345, Value((num(on__21337) / 2.0)));
if ((less(mid__21346, get(u_21336, NM(60), SITE(22224)), 0) || less(mid__21346, get(u_21336, NM(129), SITE(22225)), 3))) {
continue;
}
Value A3_21347 = f2167(mid__21346, Q6_21264, X0_21266, dX_21268, M7_21265); Value i_21348 = ({ const Value t34527[] = {Value(Jround(((num(mid__21346) - num(X0_21266)) / num(dX_21268)))), Value(0.0), M7_21265}; call(G.clamp11_2547, undefined, t34527, uint32_t(3)); });
if (truthy(({ const Value t34530 = ({ const Value t34528 = element(bare6_21278, i_21348); truthy(t34528) ? t34528 : Value((less(lengthOf(kinds4_21284, SITE(22226)), Value(1.0), 1) && !equal(f883(world_21255, mid__21346), kind3_21335))); }); truthy(t34530) ? t34530 : Value(!truthy(({ const Value t34529[] = {A3_21347, i_21348}; call(on14_21332, undefined, t34529, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21349 = ({ const Value t34531[] = {A3_21347}; call(z_21329, undefined, t34531, uint32_t(1)); });
double from4_21350 = (num(X_21345) - soft9_21340);
for (Walk t34532(({ Arr* t34534 = array(2); spread(t34534, l_21342); t34534->push(listed({add(add(X_21345, on__21337), Value(soft9_21340)), Value(1000000000000.0)})); Value{t34534}; })); t34532.next();) { const Value t34533 = listOf(t34532.now()); Value g0_21351 = element(t34533, 0.0); Value g1_21352 = element(t34533, 1.0);
{
if ((less(g1_21352, Value(from4_21350), 2) || less(g0_21351, add(add(X_21345, on__21337), Value(soft9_21340)), 1))) {
continue;
}
if (less(g0_21351, Value((from4_21350 + 0.1)), 1)) {
{
(void)({ const Value t34535 = c2_21252; ({ const Value t34536[] = {({ const Value t34537[] = {Value(from4_21350), Z7_21349}; call(PX_21253, undefined, t34537, uint32_t(2)); }), ({ const Value t34538[] = {({ const Value t34539[] = {Value(from4_21350)}; call(H7_21270, undefined, t34539, uint32_t(1)); }), Z7_21349}; call(PY_21254, undefined, t34538, uint32_t(2)); })}; invoke(t34535, NM(326), SITE(22227), t34536, uint32_t(2)); }); });
(void)({ const Value t34540 = c2_21252; ({ const Value t34541[] = {({ const Value t34542[] = {g0_21351, Z7_21349}; call(PX_21253, undefined, t34542, uint32_t(2)); }), ({ const Value t34543[] = {({ const Value t34544[] = {g0_21351}; call(H7_21270, undefined, t34544, uint32_t(1)); }), Z7_21349}; call(PY_21254, undefined, t34543, uint32_t(2)); })}; invoke(t34540, NM(276), SITE(22228), t34541, uint32_t(2)); }); });
(void)(any2_21343 = true);
}
}
(void)(from4_21350 = Jmax(from4_21350, num(g1_21352)));
}
}
}
} }
if (!any2_21343) {
continue;
}
(void)({ const Value t34546 = ({ const Value t34545[] = {f2166(k_21330, mixc18_21257, WHITE36_21259, L5_21258, BLACK23_21260, white2_21275), Value(((a2_21331 * thin4_21341) * f2168(get(get(u_21336, NM(152), SITE(22229)), NM(193), SITE(22230)))))}; call(css12_21256, undefined, t34545, uint32_t(2)); }); set(c2_21252, NM(289), t34546, SITE(22231)); t34546; });
(void)({ const double t34547 = 1.5; set(c2_21252, NM(290), Value(t34547), SITE(22232)); t34547; });
(void)({ const Value t34548 = c2_21252; invoke(t34548, NM(291), SITE(22233), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 80217
Value w2194(const Call& c) { (void)c;   const Value c2_21252 = c.fn->held_()[0]; const Value PX_21253 = c.fn->held_()[1]; const Value X0_21266 = c.fn->held_()[2]; const Value dX_21268 = c.fn->held_()[3]; Box* mid6_21292 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21264 = c.fn->held_()[5]; const Value a2_21377 = c.fn->held_()[6]; const Value PY_21254 = c.fn->held_()[7]; const Value H7_21270 = c.fn->held_()[8];  Value i_21382 = c[0]; Value n3_21383 = c[1]; 
return ({ const Value t34595 = c2_21252; const Value t34596 = element(t34595, (truthy(n3_21383) ? TX(257) : TX(258))); ({ const Value t34597[] = {({ const Value t34598[] = {add(X0_21266, Value((num(i_21382) * num(dX_21268)))), Value(({ double t34599 = f2195(element(Q6_21264, i_21382)); (t34599 + (num(a2_21377) * f2192(i_21382, Q6_21264))); }))}; call(PX_21253, undefined, t34598, uint32_t(2)); }), ({ const Value t34600[] = {({ const Value t34601[] = {add(X0_21266, Value((num(i_21382) * num(dX_21268))))}; call(H7_21270, undefined, t34601, uint32_t(1)); }), Value(({ double t34602 = f2195(element(Q6_21264, i_21382)); (t34602 + (num(a2_21377) * f2192(i_21382, Q6_21264))); }))}; call(PY_21254, undefined, t34600, uint32_t(2)); })}; call(t34596, t34595, t34597, uint32_t(2)); }); });
}
// run9 80258
Value f2213(Value f3_21424, Value z0_21425, Value z1_21426, double a2_21427, double b_21428, Value c2_21252, Value Q6_21264, Value PX_21253, Value X0_21266, Value dX_21268, Value PY_21254, Value P15_21269, Value M7_21265) { 
(void)({ const Value t34613 = c2_21252; invoke(t34613, NM(119), SITE(22272), nullptr, uint32_t(0)); });
Box* l_21429 = box(Value(array()));

{ double i_21436 = 0.0;
for (; less(Value(i_21436), M7_21265, 2); (i_21436 = (i_21436 + 1.0))) {
if (truthy(({ const Value t34615[] = {element(Q6_21264, i_21436)}; call(f3_21424, undefined, t34615, uint32_t(1)); }))) {
(void)({ const Value t34616 = l_21429->v; ({ const Value t34617[] = {Value(i_21436)}; invoke(t34616, NM(2), SITE(22273), t34617, uint32_t(1)); }); });
} else {
(void)f2214(l_21429, z0_21425, Q6_21264, c2_21252, PX_21253, X0_21266, dX_21268, PY_21254, P15_21269, a2_21427, z1_21426, b_21428);
}
} }
(void)f2214(l_21429, z0_21425, Q6_21264, c2_21252, PX_21253, X0_21266, dX_21268, PY_21254, P15_21269, a2_21427, z1_21426, b_21428);
return undefined;
}
// sunLines 81244
Value f2265(Value K2_21986) { Globals& G = *now_; 
double d_21987 = ({ Value t35682 = get(get(get(K2_21986, NM(602), SITE(22697)), NM(575), SITE(22698)), NM(608), SITE(22699)); (num(t35682) - num(get(K2_21986, NM(603), SITE(22700)))); });
(void)(d_21987 = ({ double t35685 = d_21987; (t35685 - ({ double t35684 = G.TAU34_2626; (t35684 * Jround(({ double t35683 = d_21987; (t35683 / G.TAU34_2626); }))); })); }));
Value el2_21988 = get(get(get(K2_21986, NM(602), SITE(22701)), NM(575), SITE(22702)), NM(605), SITE(22703)); double co_21989 = std::cos(d_21987); double near14_21990 = (Jsign(({ const double t35686 = co_21989; truthy(t35686) ? t35686 : 1.0; })) * Jmax(0.04, std::fabs(co_21989)));
return made(SHAPE(421), {({ Value t35690 = ({ Value t35688 = get(get(K2_21986, NM(476), SITE(22704)), NM(7), SITE(22705)); add(t35688, Value((({ Value t35687 = get(K2_21986, NM(595), SITE(22706)); (num(t35687) - num(get(get(K2_21986, NM(476), SITE(22707)), NM(7), SITE(22708)))); }) / 2.0))); }); add(t35690, Value((({ Value t35689 = get(K2_21986, NM(116), SITE(22709)); (num(t35689) * std::sin(d_21987)); }) / near14_21990))); }), Value(({ Value t35693 = get(K2_21986, NM(856), SITE(22710)); (num(t35693) - (({ Value t35692 = get(K2_21986, NM(116), SITE(22711)); (num(t35692) * std::tan(num(({ const Value t35691[] = {el2_21988, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35691, uint32_t(3)); })))); }) / near14_21990)); })), Value((near14_21990 * std::cos(num(el2_21988)))), el2_21988});
}
// ragged 83240
Value f2321(Value j_22786, double u_22787, double k2_22788, Value R6_22709, Box* land2_22143, double n3_22699, Box* f3_22146, double i0_22702, Value way4_22753, double dx_22701, double M_2_22763, Value world_22127, Box* bot_22159, Value z_22700, Value from4_22708, Value x02_22704, Box* SP_22228, Box* PX_22161, Value z2_22716, Value Y2_22705, Box* PY_22162, Value R22_22718, double dx2_22717, double G23_22760, Box* carX_22156, Box* s2_22148, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
const Value t38137 = listOf(f2320(j_22786, u_22787, i0_22702, dx_22701, way4_22753, from4_22708, world_22127, n3_22699, x02_22704, SP_22228, PX_22161, z2_22716, Y2_22705, PY_22162, R6_22709, land2_22143, f3_22146, z_22700, R22_22718, dx2_22717, G23_22760, carX_22156, s2_22148, dz_22138, yh_22158, H0_22155)); Value x_22789 = element(t38137, 0.0); Value y_22790 = element(t38137, 1.0);
if (!truthy(k2_22788)) {
return listed({x_22789, y_22790});
}
double H7_22791 = ({ double t38141 = (num(({ Value t38140 = get(R6_22709, NM(140), SITE(24366)); element(t38140, ({ const Value t38138 = land2_22143->v; ({ const Value t38139[] = {Value(n3_22699), f3_22146->v, add(Value(i0_22702), j_22786)}; invoke(t38138, NM(1498), SITE(24367), t38139, uint32_t(3)); }); })); })) * num(way4_22753)); (t38141 + ((num(add(Value(i0_22702), j_22786)) * dx_22701) * 0.4)); });
return listed({add(x_22789, Value(({ double t38145 = ((num(way4_22753) * M_2_22763) * k2_22788); (t38145 * Jmax(0.0, ({ double t38144 = (1.3 + (1.8 * num(({ const Value t38142[] = {get(world_22127, NM(492), SITE(24368)), Value((1750.0 + n3_22699)), Value((H7_22791 / 2.3))}; call(G.noise_269, undefined, t38142, uint32_t(3)); })))); (t38144 + (1.5 * (num(({ const Value t38143[] = {get(world_22127, NM(492), SITE(24369)), Value((1751.0 + n3_22699)), Value(Jround((H7_22791 / 0.9)))}; call(G.hash_268, undefined, t38143, uint32_t(3)); })) - 0.5))); }))); }))), add(y_22790, Value((((u_22787 < 1.0) || less(y_22790, bot_22159->v, 1)) ? 0.0 : ({ double t38152 = (M_2_22763 * num(({ const Value t38146[] = {({ const Value t38147 = land2_22143->v; ({ const Value t38148[] = {Value((num(add(Value(i0_22702), j_22786)) * dx_22701)), z_22700}; invoke(t38147, NM(599), SITE(24370), t38148, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38146, uint32_t(3)); }))); (t38152 * (({ double t38151 = (1.1 * num(({ const Value t38149[] = {get(world_22127, NM(492), SITE(24371)), Value((1757.0 + n3_22699)), Value(((num(add(Value(i0_22702), j_22786)) * dx_22701) / 7.0))}; call(G.noise_269, undefined, t38149, uint32_t(3)); }))); (t38151 + (2.4 * num(({ const Value t38150[] = {get(world_22127, NM(492), SITE(24372)), Value((1758.0 + n3_22699)), Value(((num(add(Value(i0_22702), j_22786)) * dx_22701) / 2.6))}; call(G.noise_269, undefined, t38150, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// function 83310
Value w2325(const Call& c) { (void)c;   const double lit8_22758 = num(c.fn->held_()[0]);  Value v2_22832 = c[0]; 
return Value((num(v2_22832) * lit8_22758));
}
// face8 83642
Value f2354(double a3_23068, double b_23069, double m3_23064, Box* B14_22294, Box* Y_22293, Value RIM3_22297, Box* RG_22139, Box* ra_22178, Box* rb_22179, Value world_22127, double n3_23058, double i0_23061, Box* c2_22125, Value x02_23063, Box* SP_22228, Value r4_23065, Value z_23059, Box* airy2_22224, Box* time_22140, Box* L5_22183, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
if (((b_23069 - a3_23068) < 2.0)) {
return undefined;
}
Value cap6_23070 = ({ const Value t38661[] = {Value((3.4 * m3_23064)), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t38661, uint32_t(3)); });
(void)({ const Value t38662 = c2_22125->v; invoke(t38662, NM(119), SITE(24620), nullptr, uint32_t(0)); });
{ double i_23074 = a3_23068;
for (; (i_23074 <= b_23069); (i_23074 = (i_23074 + 1.0))) {
(void)({ const Value t38664 = c2_22125->v; ({ const Value t38665[] = {add(x02_23063, Value(({ double t38666 = i_23074; (t38666 * num(SP_22228->v)); }))), f2355(i_23074, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061)}; invoke(t38664, NM(276), SITE(24621), t38665, uint32_t(2)); }); });
} }
{ double i_23075 = b_23069;
for (; (i_23075 >= a3_23068); (i_23075 = (i_23075 - 1.0))) {
(void)({ const Value t38668 = c2_22125->v; ({ const Value t38669[] = {add(x02_23063, Value(({ double t38670 = i_23075; (t38670 * num(SP_22228->v)); }))), element(B14_22294->v, i_23075)}; invoke(t38668, NM(276), SITE(24622), t38669, uint32_t(2)); }); });
} }
(void)({ const Value t38671 = c2_22125->v; invoke(t38671, NM(277), SITE(24623), nullptr, uint32_t(0)); });
(void)({ Value t38674 = c2_22125->v; ({ const Value t38673 = ({ const Value t38672[] = {r4_23065}; call(G.css2_2566, undefined, t38672, uint32_t(1)); }); set(t38674, NM(27), t38673, SITE(24624)); t38673; }); });
(void)({ const Value t38675[] = {Value(function(w2356, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.row_1084, undefined, t38675, uint32_t(1)); });
(void)({ const Value t38676 = c2_22125->v; invoke(t38676, NM(119), SITE(24625), nullptr, uint32_t(0)); });
{ double e_23076 = 1.0;
for (; (e_23076 < 6.0); (e_23076 = (e_23076 + 1.0))) {
{
bool pen7_23077 = false;
{ double i_23078 = a3_23068;
for (; (i_23078 <= b_23069); (i_23078 = (i_23078 + 1.0))) {
{
double hh_23079 = ({ Value t38679 = element(B14_22294->v, i_23078); (num(t38679) - num(f2355(i_23078, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061))); }); double d_23080 = ({ double t38682 = ({ double t38680 = ((e_23076 / 6.0) * 34.0); (t38680 * (less(z_23059, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_23059)) + 0.25))); }); (t38682 + (3.0 * num(({ const Value t38681[] = {get(world_22127, NM(492), SITE(24626)), Value((744.0 + e_23076)), Value(((i0_23061 + i_23078) / 6.0))}; call(G.noise_269, undefined, t38681, uint32_t(3)); })))); });
if (((d_23080 > (hh_23079 - 1.5)) || less(({ const Value t38683[] = {get(world_22127, NM(492), SITE(24627)), Value((750.0 + e_23076)), Value((((i0_23061 + i_23078) / 7.0) + (n3_23058 * 9.0)))}; call(G.noise_269, undefined, t38683, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_23077 = false);
continue;
}
}
if (pen7_23077) { (void)({ const Value t38684 = c2_22125->v; ({ const Value t38685[] = {add(x02_23063, Value(({ double t38686 = i_23078; (t38686 * num(SP_22228->v)); }))), add(f2355(i_23078, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061), Value(d_23080))}; invoke(t38684, NM(276), SITE(24628), t38685, uint32_t(2)); }); });
 } else { (void)({ const Value t38687 = c2_22125->v; ({ const Value t38688[] = {add(x02_23063, Value(({ double t38689 = i_23078; (t38689 * num(SP_22228->v)); }))), add(f2355(i_23078, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061), Value(d_23080))}; invoke(t38687, NM(326), SITE(24629), t38688, uint32_t(2)); }); });
 }
(void)(pen7_23077 = true);
}
} }
}
} }
{ double i_23081 = (a3_23068 + 1.0);
for (; (i_23081 < b_23069); (i_23081 = (i_23081 + 1.0))) {
if (less(({ const Value t38691[] = {get(world_22127, NM(492), SITE(24630)), Value(757.0), Value((i0_23061 + i_23081)), Value(n3_23058)}; call(G.hash_268, undefined, t38691, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_23082 = ({ Value t38692 = element(B14_22294->v, i_23081); (num(t38692) - num(f2355(i_23081, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061))); });
(void)({ const Value t38693 = c2_22125->v; ({ const Value t38694[] = {add(x02_23063, Value(({ double t38695 = i_23081; (t38695 * num(SP_22228->v)); }))), add(f2355(i_23081, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061), Value((hh_23082 * 0.1)))}; invoke(t38693, NM(326), SITE(24631), t38694, uint32_t(2)); }); });
(void)({ const Value t38696 = c2_22125->v; ({ const Value t38697[] = {add(add(x02_23063, Value(({ double t38698 = i_23081; (t38698 * num(SP_22228->v)); }))), Value(2.0)), ({ Value t38700 = f2355(i_23081, B14_22294, Y_22293, RIM3_22297, cap6_23070, RG_22139, ra_22178, rb_22179, world_22127, n3_23058, i0_23061); add(t38700, Value((hh_23082 * (0.3 + (0.5 * num(({ const Value t38699[] = {get(world_22127, NM(492), SITE(24632)), Value(758.0), Value((i0_23061 + i_23081))}; call(G.hash_268, undefined, t38699, uint32_t(3)); }))))))); })}; invoke(t38696, NM(276), SITE(24633), t38697, uint32_t(2)); }); });
}
}
} }
(void)({ Value t38704 = c2_22125->v; ({ const Value t38703 = ({ const Value t38701[] = {({ const Value t38702[] = {r4_23065, G.BLACK8_2646, Value(0.55)}; call(G.mixc3_2567, undefined, t38702, uint32_t(3)); }), Value((0.5 * (1.0 - f2607(z_23059, st6_22128, here3_22153))))}; call(G.css2_2566, undefined, t38701, uint32_t(2)); }); set(t38704, NM(289), t38703, SITE(24634)); t38703; }); });
(void)({ const double t38705 = 0.8; set(c2_22125->v, NM(290), Value(t38705), SITE(24635)); t38705; });
(void)({ const Value t38706 = c2_22125->v; invoke(t38706, NM(291), SITE(24636), nullptr, uint32_t(0)); });
(void)({ const Value t38707 = c2_22125->v; invoke(t38707, NM(119), SITE(24637), nullptr, uint32_t(0)); });

{ double i_23084 = a3_23068;
for (; (i_23084 <= b_23069); (i_23084 = (i_23084 + 1.0))) {
(void)({ const Value t38709 = c2_22125->v; ({ const Value t38710[] = {add(x02_23063, Value(({ double t38711 = i_23084; (t38711 * num(SP_22228->v)); }))), Value(({ Value t38712 = element(B14_22294->v, i_23084); (num(t38712) - (f2357(i_23084, world_22127, n3_23058, i0_23061, time_22140, z_23059) * 1.5)); }))}; invoke(t38709, NM(276), SITE(24638), t38710, uint32_t(2)); }); });
} }
{ double i_23085 = b_23069;
for (; (i_23085 >= a3_23068); (i_23085 = (i_23085 - 1.0))) {
(void)({ const Value t38714 = c2_22125->v; ({ const Value t38715[] = {add(x02_23063, Value(({ double t38716 = i_23085; (t38716 * num(SP_22228->v)); }))), ({ Value t38717 = element(B14_22294->v, i_23085); add(t38717, Value((f2357(i_23085, world_22127, n3_23058, i0_23061, time_22140, z_23059) * 0.5))); })}; invoke(t38714, NM(276), SITE(24639), t38715, uint32_t(2)); }); });
} }
(void)({ const Value t38718 = c2_22125->v; invoke(t38718, NM(277), SITE(24640), nullptr, uint32_t(0)); });
(void)({ Value t38722 = c2_22125->v; ({ const Value t38721 = ({ const Value t38719[] = {({ const Value t38720[] = {get(L5_22183->v, NM(49), SITE(24641)), G.WHITE10_2643, Value((0.8 * num(get(L5_22183->v, NM(576), SITE(24642)))))}; call(G.mixc3_2567, undefined, t38720, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L5_22183->v, NM(576), SITE(24643))))))}; call(G.css2_2566, undefined, t38719, uint32_t(2)); }); set(t38722, NM(27), t38721, SITE(24644)); t38721; }); });
(void)({ const Value t38723 = c2_22125->v; invoke(t38723, NM(204), SITE(24645), nullptr, uint32_t(0)); });
return undefined;
}
// function 83650
Value w2356(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38737 = c2_22125->v; invoke(t38737, NM(204), SITE(24649), nullptr, uint32_t(0)); });
}
// body3 84162
Value f2402(double q2_23441, Value all6_23442, Value lay__23443, Box* c2_22125, Value l_23421, double tk_23434, Box* WX_22184, Value name_23422, double blur3_23365, Value whole3_23436, Box* behind6_22168, Box* sunX_22167, Box* w_22130) { Globals& G = *now_; if (missing(all6_23442)) all6_23442 = Value(true); if (missing(lay__23443)) lay__23443 = G.area4_2683; 
(void)({ const Value t39648 = c2_22125->v; invoke(t39648, NM(119), SITE(25196), nullptr, uint32_t(0)); });
{ double i_23444 = 0.0;
for (; ({ double t39650 = i_23444; less(Value(t39650), lengthOf(l_23421, SITE(25197)), 0); }); (void)(i_23444 = (i_23444 + 5.0))) {
{
Value T7_23445 = element(l_23421, (i_23444 + 3.0)); double e_23446 = (truthy(q2_23441) ? (tk_23434 * Jmin(2.4, (0.7 + (num(T7_23445) * 0.016)))) : 0.0); Value X_23447 = element(l_23421, (i_23444 + 1.0));
if (truthy(WX_22184->v)) {
(void)(G.BEND_2682 = ({ const Value t39651 = WX_22184->v; ({ const Value t39652[] = {X_23447, element(l_23421, (i_23444 + 4.0)), name_23422}; invoke(t39651, NM(708), SITE(25198), t39652, uint32_t(3)); }); }));
}
if (((q2_23441 == 2.0) && less(T7_23445, Value(11.0), 1))) {
{
(void)({ const Value t39653 = c2_22125->v; invoke(t39653, NM(119), SITE(25199), nullptr, uint32_t(0)); });
(void)({ const Value t39654[] = {c2_22125->v, f2401(element(l_23421, i_23444), T7_23445, whole3_23436), Value((num(X_23447) - ({ double t39655 = (tk_23434 * Jmin(2.4, (0.7 + (num(T7_23445) * 0.016)))); (t39655 * f2591(X_23447, behind6_22168, sunX_22167, w_22130)); }))), ({ Value t39656 = element(l_23421, (i_23444 + 2.0)); add(t39656, Value(((tk_23434 * Jmin(2.4, (0.7 + (num(T7_23445) * 0.016)))) * 0.45))); }), T7_23445, Value((1.0 + (blur3_23365 / ((num(T7_23445) * 0.5) + 4.0))))}; call(G.area4_2683, undefined, t39654, uint32_t(6)); });
(void)({ const Value t39657 = c2_22125->v; invoke(t39657, NM(204), SITE(25200), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39659 = (q2_23441 < 2.0); !t39659 ? Value(t39659) : ({ const Value t39658 = all6_23442; truthy(t39658) ? t39658 : Value(less(T7_23445, Value(11.0), 2)); }); }))) {
(void)({ const Value t39660[] = {c2_22125->v, f2401(element(l_23421, i_23444), T7_23445, whole3_23436), (truthy(e_23446) ? Value((num(X_23447) - (e_23446 * f2591(X_23447, behind6_22168, sunX_22167, w_22130)))) : X_23447), (truthy(e_23446) ? add(element(l_23421, (i_23444 + 2.0)), Value((e_23446 * 0.45))) : element(l_23421, (i_23444 + 2.0))), T7_23445, Value((1.0 + (blur3_23365 / ((num(T7_23445) * 0.5) + 4.0))))}; call(lay__23443, undefined, t39660, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// winter3 84335
Value f2424(Value l_23537, Value name_23538, Value z_23539, double blur3_23540, Box* tone3_22226, Box* L5_22183, Box* c2_22125, Box* WX_22184, Box* frost_22216, Box* ground8_22219, Box* snowy7_22215, Box* white2_22177, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; 
Value list5_23541 = ({ Value t39788 = G.SHAPES2_2673; element(t39788, (equal(name_23538, TX(1979)) ? TX(32) : (equal(name_23538, TX(1982)) ? TX(998) : TX(1949)))); }); Value wood5_23542 = ({ const Value t39789[] = {f2609(z_23539, ({ const Value t39790 = L5_22183->v; ({ const Value t39791[] = {(equal(name_23538, TX(1982)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t39790, NM(193), SITE(25277), t39791, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(25278)), Value((0.5 * (1.0 - num(get(L5_22183->v, NM(576), SITE(25279))))))}; call(G.mixc3_2567, undefined, t39789, uint32_t(3)); }); double soft9_23543 = (1.0 / (1.0 + (blur3_23540 / 10.0)));
for (Walk t39792(listed({Value(0.0), Value(1.0)})); t39792.next();) { Value pass2_23544 = t39792.now();
{
(void)({ const Value t39793 = c2_22125->v; invoke(t39793, NM(119), SITE(25280), nullptr, uint32_t(0)); });
double W9_23545 = 0.0;
{ double i_23546 = 0.0;
for (; ({ double t39795 = i_23546; less(Value(t39795), lengthOf(l_23537, SITE(25281)), 0); }); (void)(i_23546 = (i_23546 + 5.0))) {
{
Value X_23547 = element(l_23537, (i_23546 + 1.0)); Value Y2_23548 = element(l_23537, (i_23546 + 2.0)); Value T7_23549 = element(l_23537, (i_23546 + 3.0)); Value q2_23550 = element(list5_23541, ({ Value t39798 = ({ double t39797 = ({ Value t39796 = element(l_23537, (i_23546 + 4.0)); Jmod(num(t39796), num(lengthOf(list5_23541, SITE(25282)))); }); add(Value(t39797), lengthOf(list5_23541, SITE(25283))); }); Jmod(num(t39798), num(lengthOf(list5_23541, SITE(25284)))); })); double turn9_23551 = (truthy(double(i32(num(element(l_23537, (i_23546 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_23552 = (less(T7_23549, Value(34.0), 0) ? 1.0 : 0.0); double lean6_23553 = (truthy(WX_22184->v) ? (num(({ const Value t39799 = WX_22184->v; ({ const Value t39800[] = {X_23547, element(l_23537, (i_23546 + 4.0)), name_23538}; invoke(t39799, NM(708), SITE(25285), t39800, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_23545 = Jmax(W9_23545, num(T7_23549)));
for (Walk t39801(q2_23550); t39801.next();) { const Value t39802 = listOf(t39801.now()); Value a2_23554 = element(t39802, 0.0); Value b_23555 = element(t39802, 1.0); Value e_23556 = element(t39802, 2.0); Value g_23557 = element(t39802, 3.0); Value deep5_23558 = element(t39802, 4.0);
{
if ((!equal(Value((less(deep5_23558, Value(2.0), 1) ? 0.0 : 1.0)), pass2_23544) || less(deep5_23558, Value(cut3_23552), 0))) {
continue;
}
(void)({ const Value t39803 = c2_22125->v; ({ const Value t39804[] = {add(X_23547, Value((({ double t39805 = (num(a2_23554) * turn9_23551); (t39805 + ((lean6_23553 * num(b_23555)) * num(b_23555))); }) * num(T7_23549)))), Value((num(Y2_23548) - (num(b_23555) * num(T7_23549))))}; invoke(t39803, NM(326), SITE(25286), t39804, uint32_t(2)); }); });
(void)({ const Value t39806 = c2_22125->v; ({ const Value t39807[] = {add(X_23547, Value((({ double t39808 = (num(e_23556) * turn9_23551); (t39808 + ((lean6_23553 * num(g_23557)) * num(g_23557))); }) * num(T7_23549)))), Value((num(Y2_23548) - (num(g_23557) * num(T7_23549))))}; invoke(t39806, NM(276), SITE(25287), t39807, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t39809 = TX(225); set(c2_22125->v, NM(325), t39809, SITE(25288)); t39809; });
(void)({ Value t39812 = c2_22125->v; ({ const Value t39811 = ({ const Value t39810[] = {(truthy(pass2_23544) ? f2605(wood5_23542, Value(0.18), snowy7_22215, white2_22177) : wood5_23542), Value(((truthy(pass2_23544) ? 0.66 : 0.95) * soft9_23543))}; call(G.css2_2566, undefined, t39810, uint32_t(2)); }); set(t39812, NM(289), t39811, SITE(25289)); t39811; }); });
(void)({ Value t39817 = c2_22125->v; ({ const Value t39816 = (truthy(pass2_23544) ? ({ const Value t39813[] = {Value((W9_23545 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_264, undefined, t39813, uint32_t(3)); }) : (equal(name_23538, TX(1982)) ? ({ const Value t39814[] = {Value((W9_23545 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_264, undefined, t39814, uint32_t(3)); }) : ({ const Value t39815[] = {Value((W9_23545 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_264, undefined, t39815, uint32_t(3)); }))); set(t39817, NM(290), t39816, SITE(25290)); t39816; }); });
(void)({ const Value t39818 = c2_22125->v; invoke(t39818, NM(291), SITE(25291), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39819 = TX(241); set(c2_22125->v, NM(325), t39819, SITE(25292)); t39819; });
return undefined;
}
// function 85708
Value w2508(const Call& c) { (void)c;     Value t_24163 = c[0]; 
return Value(!truthy(get(t_24163, NM(102), SITE(26376))));
}
// beamOf 82142
Value f2599(Value o_24776, Box* L5_22183, Value world_22127, Box* need3_22191) { Globals& G = *now_; 
return (f2598(o_24776) ? Value(0.0) : ({ const Value t43218[] = {L5_22183->v, ({ const Value t43219[] = {get(world_22127, NM(492), SITE(27284)), Value(991.0), Value(double(i32(num(get(o_24776, NM(80), SITE(27285)))) | i32(0.0)))}; call(G.hash_268, undefined, t43219, uint32_t(3)); }), need3_22191->v}; call(G.driver2_2606, undefined, t43218, uint32_t(3)); }));
}
// function 82902
Value w2667(const Call& c) { (void)c;   const Value R6_25006 = c.fn->held_()[0]; Box* land2_22143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25000 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25003 = num(c.fn->held_()[4]);  Value k2_25034 = c[0]; 
return ({ Value t43583 = get(R6_25006, NM(724), SITE(27522)); element(t43583, ({ const Value t43581 = land2_22143->v; ({ const Value t43582[] = {n3_25000->v, f3_22146->v, add(Value(i0_25003), k2_25034)}; invoke(t43581, NM(1498), SITE(27523), t43582, uint32_t(3)); }); })); });
}
// function 85362
Value w2683(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22261 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22260 = num(c.fn->held_()[2]); const Value A3_22266 = c.fn->held_()[3]; Box* seaNow_22251 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22127 = c.fn->held_()[5]; Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22264 = c.fn->held_()[8]; const Value V5_22265 = c.fn->held_()[9]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25120 = c[0]; Value k2_25121 = c[1]; 
return ({ const Value t43618 = c2_22125->v; const Value t43619 = element(t43618, (truthy(k2_25121) ? TX(257) : TX(258))); ({ Arr* t43620 = array(1); spread(t43620, f2681(i_25120, X0_22261, dX_22260, A3_22266, seaNow_22251, world_22127, PX_22161, PY_22162, P15_22264, V5_22265, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); const Value t43620r = call(t43619, t43618, t43620->a, uint32_t(t43620->n)); keep(t43620); t43620r; }); });
}
// r4 92162
Value f2879(double n3_26382, double s2_26372) { Globals& G = *now_; 
return ({ const Value t46129[] = {Value(s2_26372), Value(n3_26382)}; call(G.hash_268, undefined, t46129, uint32_t(2)); });
}
// function 97043
Value w2955(const Call& c) { (void)c;     Value a2_26900 = c[0]; Value b_26901 = c[1]; 
return Value(({ Value t47319 = lengthOf(b_26901, SITE(29852)); (num(t47319) - num(lengthOf(a2_26900, SITE(29853)))); }));
}
// bazaar 100620
Value f3074(Value K2_27751, Value P15_27752, Value r4_27753, Value mat5_27754, Value i_27755, Value W9_27756, Value X_27757, Value kind3_27758) { Globals& G = *now_; if (missing(kind3_27758)) kind3_27758 = TX(2177); 
const Value t49026 = K2_27751; needObject(t49026); Value L5_27759 = get(t49026, NM(207), SITE(30970)); Value w_27760 = add(W9_27756, Value(0.03)); Value u_27761 = ({ const Value t49027[] = {Value(1.0)}; call(r4_27753, undefined, t49027, uint32_t(1)); }); Value q2_27762 = ({ Value t49029 = G.STRONG_3100; element(t49029, double(i32((num(({ const Value t49028[] = {Value(2.0)}; call(r4_27753, undefined, t49028, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_27763 = ({ Value t49033 = G.STRONG_3100; element(t49033, Jmod(({ double t49032 = (double(i32((num(({ const Value t49030[] = {Value(2.0)}; call(r4_27753, undefined, t49030, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t49032 + double(i32((num(({ const Value t49031[] = {Value(3.0)}; call(r4_27753, undefined, t49031, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_27764 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big4_27765 = less(get(P15_27752, NM(302), SITE(30971)), Value(4.0), 1); Value name_27767 = ({ const Value t49034[] = {({ const Value t49036 = ({ const Value t49035[] = {get(K2_27751, NM(500), SITE(30972)), X_27757, TX(2173)}; call(G.wordAt_998, undefined, t49035, uint32_t(3)); }); truthy(t49036) ? t49036 : listed({TX(2174)}); }), i_27755}; call(G.pickOf_1000, undefined, t49034, uint32_t(2)); });
(void)({ const Value t49037 = P15_27752; ({ const Value t49038[] = {Value(0.0), Value(0.0), w_27760, Value(0.16), ({ const Value t49039[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_27754, undefined, t49039, uint32_t(1)); })}; invoke(t49037, NM(476), SITE(30973), t49038, uint32_t(5)); }); });
if (less(u_27761, Value(0.4), 0)) {
{
double H7_27784 = (6.8 + (0.5 * num(({ const Value t49040[] = {Value(4.0)}; call(r4_27753, undefined, t49040, uint32_t(1)); })))); double n3_27785 = 2.0;
(void)({ const Value t49041 = P15_27752; ({ const Value t49042[] = {Value(0.0), Value(0.1), w_27760, Value(H7_27784), ({ const Value t49043[] = {q2_27762}; call(mat5_27754, undefined, t49043, uint32_t(1)); })}; invoke(t49041, NM(476), SITE(30974), t49042, uint32_t(5)); }); });
(void)({ const Value t49044 = P15_27752; ({ const Value t49045[] = {Value(0.0), Value(0.1), w_27760, Value(0.9), ({ const Value t49046[] = {q22_27763}; call(mat5_27754, undefined, t49046, uint32_t(1)); }), Value(false)}; invoke(t49044, NM(476), SITE(30975), t49045, uint32_t(6)); }); });
{ double e_27786 = 0.0;
for (; (e_27786 < n3_27785); (e_27786 = (e_27786 + 1.0))) {
(void)({ double t49048 = ((num(w_27760) * (e_27786 + 0.16)) / n3_27785); double t49049 = ((num(w_27760) / n3_27785) * 0.7); f3077(t49048, t49049, 2.4, e_27786, P15_27752, K2_27751, L5_27759, r4_27753, big4_27765, mat5_27754, q22_27763, i_27755); });
} }
(void)({ const Value t49050 = P15_27752; ({ const Value t49051[] = {Value((-0.4)), Value(3.05), add(w_27760, Value(0.8)), Value(0.28), ({ const Value t49052[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_27754, undefined, t49052, uint32_t(1)); })}; invoke(t49050, NM(476), SITE(30976), t49051, uint32_t(5)); }); });
(void)({ const Value t49053 = P15_27752; ({ const Value t49054[] = {({ const Value t49055 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t49056[] = {Value(function(w3080, "", 1, {w_27760}, 2))}; invoke(t49055, NM(16), SITE(30977), t49056, uint32_t(1)); }); }), ({ const Value t49057[] = {pale2_27764}; call(mat5_27754, undefined, t49057, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_27752, NM(302), SITE(30978))))))}; invoke(t49053, NM(210), SITE(30979), t49054, uint32_t(3)); }); });
(void)({ const Value t49058 = P15_27752; ({ const Value t49059[] = {Value(0.2), Value(3.42), Value((num(w_27760) - 0.4)), Value(0.92), ({ const Value t49060[] = {pale2_27764}; call(mat5_27754, undefined, t49060, uint32_t(1)); })}; invoke(t49058, NM(476), SITE(30980), t49059, uint32_t(5)); }); });
(void)({ double t49061 = (num(w_27760) / 2.0); f3076(name_27767, t49061, 3.62, 0.62, pale2_27764, (num(w_27760) * 0.9), P15_27752, K2_27751, L5_27759); });
if (big4_27765) {
(void)({ const Value t49062 = P15_27752; ({ const Value t49063[] = {({ Arr* t49064 = array(2); t49064->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_27760, Value(0.3)), Value(4.5)})})); spread(t49064, ({ const Value t49065 = global(NM(122), SITE(30981)); ({ const Value t49066[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w3081, "", 2, {w_27760}, 2))}; invoke(t49065, NM(123), SITE(30982), t49066, uint32_t(2)); }); })); Value{t49064}; }), ({ const Value t49067 = K2_27751; ({ const Value t49068[] = {({ const Value t49069 = L5_27759; ({ const Value t49070[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t49069, NM(193), SITE(30983), t49070, uint32_t(1)); }); }), Value(0.55)}; invoke(t49067, NM(555), SITE(30984), t49068, uint32_t(2)); }); }), Value(0.9)}; invoke(t49062, NM(210), SITE(30985), t49063, uint32_t(3)); }); });
}
{ double e_27790 = 0.0;
for (; (e_27790 < 3.0); (e_27790 = (e_27790 + 1.0))) {
{
double a2_27791 = (num(w_27760) * (0.1 + (0.3 * e_27790)));
(void)({ const Value t49072 = P15_27752; ({ const Value t49073[] = {Value(a2_27791), Value(4.75), Value(1.1), Value(1.25), ({ const Value t49074[] = {K2_27751, ({ const Value t49075[] = {Value((12.0 + e_27790))}; call(r4_27753, undefined, t49075, uint32_t(1)); })}; call(G.pane6_2836, undefined, t49074, uint32_t(2)); })}; invoke(t49072, NM(476), SITE(30986), t49073, uint32_t(5)); }); });
if (big4_27765) {
(void)({ const Value t49076 = P15_27752; ({ const Value t49077[] = {listed({listed({listed({Value((a2_27791 + 0.55)), Value(4.75)}), listed({Value((a2_27791 + 0.55)), Value(6.0)})})}), ({ const Value t49078[] = {pale2_27764}; call(mat5_27754, undefined, t49078, uint32_t(1)); }), Value(0.9)}; invoke(t49076, NM(210), SITE(30987), t49077, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49079 = P15_27752; ({ const Value t49080[] = {listed({listed({Value((-0.2)), Value(H7_27784)}), listed({Value((-0.2)), Value((H7_27784 + 0.5))}), listed({Value((num(w_27760) * 0.3)), Value((H7_27784 + 0.5))}), listed({Value((num(w_27760) * 0.35)), Value((H7_27784 + 1.1))}), listed({Value((num(w_27760) * 0.65)), Value((H7_27784 + 1.1))}), listed({Value((num(w_27760) * 0.7)), Value((H7_27784 + 0.5))}), listed({add(w_27760, Value(0.2)), Value((H7_27784 + 0.5))}), listed({add(w_27760, Value(0.2)), Value(H7_27784)})}), ({ const Value t49081[] = {q22_27763}; call(mat5_27754, undefined, t49081, uint32_t(1)); })}; invoke(t49079, NM(562), SITE(30988), t49080, uint32_t(2)); }); });
if (big4_27765) {
(void)({ const Value t49082 = P15_27752; ({ const Value t49083[] = {glue({Value((1950.0 + double(i32((num(({ const Value t49084[] = {Value(6.0)}; call(r4_27753, undefined, t49084, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_27760) / 2.0)), Value((H7_27784 + 0.4)), Value(0.5), ({ const Value t49085 = K2_27751; ({ const Value t49086[] = {(f3075(q22_27763) ? G.WHITE13_3147 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t49085, NM(555), SITE(30989), t49086, uint32_t(2)); }); })}; invoke(t49082, NM(39), SITE(30990), t49083, uint32_t(5)); }); });
}
}
} else {
if (less(u_27761, Value(0.72), 0)) {
{
double H7_27792 = 4.3;
(void)({ const Value t49087 = P15_27752; ({ const Value t49088[] = {Value(0.0), Value(0.1), w_27760, Value(H7_27792), ({ const Value t49089[] = {q2_27762}; call(mat5_27754, undefined, t49089, uint32_t(1)); })}; invoke(t49087, NM(476), SITE(30991), t49088, uint32_t(5)); }); });
{ double e_27793 = 0.0;
for (; (e_27793 < 2.0); (e_27793 = (e_27793 + 1.0))) {
{
(void)({ double t49091 = ((num(w_27760) * (e_27793 + 0.16)) / 2.0); double t49092 = ((num(w_27760) / 2.0) * 0.68); f3077(t49091, t49092, 2.2, e_27793, P15_27752, K2_27751, L5_27759, r4_27753, big4_27765, mat5_27754, q22_27763, i_27755); });
}
} }
(void)({ const Value t49093 = P15_27752; ({ const Value t49094[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_27760, Value(3.3)}), listed({add(w_27760, Value(0.5)), Value(2.7)})}), ({ const Value t49095[] = {({ Value t49097 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t49097, double(i32((num(({ const Value t49096[] = {Value(5.0)}; call(r4_27753, undefined, t49096, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_27754, undefined, t49095, uint32_t(1)); })}; invoke(t49093, NM(562), SITE(30992), t49094, uint32_t(2)); }); });
if (big4_27765) {
(void)({ const Value t49098 = P15_27752; ({ const Value t49099[] = {({ const Value t49100 = global(NM(122), SITE(30993)); ({ const Value t49101[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w3082, "", 2, {w_27760}, 2))}; invoke(t49100, NM(123), SITE(30994), t49101, uint32_t(2)); }); }), ({ const Value t49102 = K2_27751; ({ const Value t49103[] = {G.BLACK11_3148, Value(0.14)}; invoke(t49102, NM(555), SITE(30995), t49103, uint32_t(2)); }); }), Value(0.7)}; invoke(t49098, NM(210), SITE(30996), t49099, uint32_t(3)); }); });
}
(void)({ const Value t49104 = P15_27752; ({ const Value t49105[] = {({ const Value t49106 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49107[] = {Value(function(w3083, "", 1, {w_27760}, 2))}; invoke(t49106, NM(16), SITE(30997), t49107, uint32_t(1)); }); }), ({ const Value t49108[] = {mat5_27754}; call(G.S_wood_3172, undefined, t49108, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_27752, NM(302), SITE(30998))))))}; invoke(t49104, NM(210), SITE(30999), t49105, uint32_t(3)); }); });
(void)({ const Value t49109 = P15_27752; ({ const Value t49110[] = {Value((-0.1)), Value(3.3), add(w_27760, Value(0.2)), Value(1.4), ({ const Value t49111[] = {q22_27763}; call(mat5_27754, undefined, t49111, uint32_t(1)); })}; invoke(t49109, NM(476), SITE(31000), t49110, uint32_t(5)); }); });
(void)({ double t49112 = (num(w_27760) / 2.0); f3076(name_27767, t49112, 3.62, 0.8, q22_27763, (num(w_27760) * 0.92), P15_27752, K2_27751, L5_27759); });
}
} else {
if (less(u_27761, Value(0.86), 0)) {
{
double H7_27797 = 3.4;
(void)({ const Value t49113 = P15_27752; ({ const Value t49114[] = {Value(0.0), Value(0.1), w_27760, Value(H7_27797), ({ const Value t49115[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_27754, undefined, t49115, uint32_t(1)); })}; invoke(t49113, NM(476), SITE(31001), t49114, uint32_t(5)); }); });
(void)({ double t49116 = (num(w_27760) * 0.1); f3077(t49116, (num(w_27760) * 0.34), 2.3, 0.0, P15_27752, K2_27751, L5_27759, r4_27753, big4_27765, mat5_27754, q22_27763, i_27755); });
(void)({ double t49117 = (num(w_27760) * 0.56); f3077(t49117, (num(w_27760) * 0.34), 2.3, 1.0, P15_27752, K2_27751, L5_27759, r4_27753, big4_27765, mat5_27754, q22_27763, i_27755); });
(void)({ const Value t49118 = P15_27752; ({ const Value t49119[] = {Value((-0.2)), Value(H7_27797), add(w_27760, Value(0.4)), Value(0.3), ({ const Value t49120[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_27754, undefined, t49120, uint32_t(1)); })}; invoke(t49118, NM(476), SITE(31002), t49119, uint32_t(5)); }); });
(void)({ const Value t49121 = P15_27752; ({ const Value t49122[] = {({ const Value t49123 = global(NM(122), SITE(31003)); ({ const Value t49124[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3084, "", 2, {w_27760, Value(H7_27797)}, 2))}; invoke(t49123, NM(123), SITE(31004), t49124, uint32_t(2)); }); }), ({ const Value t49125[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_27754, undefined, t49125, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_27752, NM(302), SITE(31005))))))}; invoke(t49121, NM(210), SITE(31006), t49122, uint32_t(3)); }); });
if (big4_27765) {
(void)({ const Value t49126 = P15_27752; ({ const Value t49127[] = {({ const Value t49128 = global(NM(122), SITE(31007)); ({ const Value t49129[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3085, "", 2, {w_27760, Value(H7_27797)}, 2))}; invoke(t49128, NM(123), SITE(31008), t49129, uint32_t(2)); }); }), ({ const Value t49130 = K2_27751; ({ const Value t49131[] = {({ const Value t49132 = L5_27759; ({ const Value t49133[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t49132, NM(193), SITE(31009), t49133, uint32_t(1)); }); }), Value(0.7)}; invoke(t49130, NM(555), SITE(31010), t49131, uint32_t(2)); }); }), Value(0.8)}; invoke(t49126, NM(210), SITE(31011), t49127, uint32_t(3)); }); });
}
{ double e_27802 = 0.0;
for (; (e_27802 < 3.0); (e_27802 = (e_27802 + 1.0))) {
(void)({ const Value t49135 = P15_27752; ({ const Value t49136[] = {Value(({ double t49137 = (num(w_27760) * 0.08); (t49137 + (e_27802 * 1.3)); })), Value((H7_27797 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_27802))), ({ const Value t49138[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_27754, undefined, t49138, uint32_t(1)); })}; invoke(t49135, NM(476), SITE(31012), t49136, uint32_t(5)); }); });
} }
(void)({ const Value t49139 = P15_27752; ({ const Value t49140[] = {Value((num(w_27760) * 0.2)), Value(2.7), Value((num(w_27760) * 0.6)), Value(0.6), ({ const Value t49141[] = {pale2_27764}; call(mat5_27754, undefined, t49141, uint32_t(1)); })}; invoke(t49139, NM(476), SITE(31013), t49140, uint32_t(5)); }); });
(void)({ double t49142 = (num(w_27760) / 2.0); f3076(name_27767, t49142, 2.84, 0.42, pale2_27764, (num(w_27760) * 0.56), P15_27752, K2_27751, L5_27759); });
}
} else {
{
(void)({ Value t49147 = (less(({ const Value t49143[] = {Value(7.0)}; call(r4_27753, undefined, t49143, uint32_t(1)); }), Value(0.5), 0) ? TX(2176) : TX(2175)); Value t49148 = add(X_27757, Value((num(w_27760) / 2.0))); double t49149 = (7.0 + (2.4 * num(({ const Value t49144[] = {Value(8.0)}; call(r4_27753, undefined, t49144, uint32_t(1)); })))); Value t49150 = ({ 0.0; undefined; }); f2999(K2_27751, t49147, t49148, Value(60.4), Value(t49149), i_27755, mat5_27754, t49150, ({ const Value t49145 = P15_27752; ({ const Value t49146[] = {Value(0.0)}; invoke(t49145, NM(560), SITE(31014), t49146, uint32_t(1)); }); })); });
(void)({ const Value t49151[] = {K2_27751, ({ const Value t49152[] = {K2_27751, i_27755, Value((-2.0))}; call(G.day10_3092, undefined, t49152, uint32_t(3)); }), Value(function(w3086, "", 0, {K2_27751, X_27757, i_27755}, 2))}; call(G.show_3094, undefined, t49151, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w3074(const Call& c) { (void)c;  return Value(f3074(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// h4 101170
Value f3096(double q2_27887, Value sd_27856, Box* i_27869, Value n3_27837) { Globals& G = *now_; 
return ({ const Value t49354[] = {sd_27856, Value((1400.0 + q2_27887)), i_27869->v, n3_27837}; call(G.hash_268, undefined, t49354, uint32_t(4)); });
}
// water3 101498
Value f3122(Value K2_28105) { Globals& G = *now_; 
const Value t49779 = K2_28105; needObject(t49779); Value c2_28106 = get(t49779, NM(186), SITE(31373)); Value L5_28107 = get(t49779, NM(207), SITE(31374)); Value world_28108 = get(t49779, NM(500), SITE(31375)); Value PX_28109 = get(t49779, NM(592), SITE(31376)); Value PY_28110 = get(t49779, NM(593), SITE(31377)); Value css12_28111 = get(t49779, NM(555), SITE(31378)); Value mixc18_28112 = get(t49779, NM(556), SITE(31379)); Value tone3_28113 = get(t49779, NM(372), SITE(31380)); Value box11_28114 = get(t49779, NM(476), SITE(31381)); Value right2_28115 = get(t49779, NM(595), SITE(31382)); Value f3_28116 = get(t49779, NM(116), SITE(31383)); Value dz_28117 = get(t49779, NM(587), SITE(31384)); Value R6_28118 = get((less(({ Value t49783; t49783 = ({ const Value t49785 = get(({ Value t49784 = get(K2_28105, NM(646), SITE(31389)); element(t49784, get(K2_28105, NM(647), SITE(31390))); }), NM(701), SITE(31391)); if (t49785.none()) goto L49782; get(t49785, NM(702), SITE(31392)); }); L49782: t49783; }), Value(1.0), 1) ? ({ Value t49780 = get(K2_28105, NM(646), SITE(31385)); element(t49780, get(K2_28105, NM(647), SITE(31386))); }) : ({ Value t49781 = get(K2_28105, NM(646), SITE(31387)); element(t49781, get(K2_28105, NM(649), SITE(31388))); })), NM(701), SITE(31393)); Value top3_28119 = Value(array()); double step5_28120 = 8.0;
bool any2_28121 = false;
{ double i_28130 = std::floor((num(({ Value t49790 = get(K2_28105, NM(103), SITE(31394)); add(t49790, Value((({ double t49789 = ({ double t49788 = (num(get(box11_28114, NM(7), SITE(31395))) - 20.0); (t49788 - num(({ const Value t49787[] = {get(K2_28105, NM(103), SITE(31396)), Value(300.0)}; call(PX_28109, undefined, t49787, uint32_t(2)); }))); }); (t49789 * num(add(Value(300.0), dz_28117))); }) / num(f3_28116)))); })) / step5_28120)); Value x_28131 = Value((-9000000000.0));
for (; ({ Value t49791 = x_28131; less(t49791, add(right2_28115, Value(20.0)), 2); }); (i_28130 = (i_28130 + 1.0))) {
{
(void)(x_28131 = ({ const Value t49792[] = {Value((i_28130 * step5_28120)), Value(300.0)}; call(PX_28109, undefined, t49792, uint32_t(2)); }));
Value zf_28132 = Value(300.0);
{ double e_28133 = 0.0;
for (; (e_28133 < 2.0); (e_28133 = (e_28133 + 1.0))) {
(void)(zf_28132 = ({ const Value t49794[] = {world_28108, ({ Value t49798 = get(K2_28105, NM(103), SITE(31397)); add(t49798, Value((({ double t49797 = ({ Value t49796 = x_28131; (num(t49796) - num(({ const Value t49795[] = {get(K2_28105, NM(103), SITE(31398)), Value(30.0)}; call(PX_28109, undefined, t49795, uint32_t(2)); }))); }); (t49797 * num(add(zf_28132, dz_28117))); }) / num(f3_28116)))); })}; call(G.far3_1205, undefined, t49794, uint32_t(2)); }));
} }
if (less(({ const Value t49799 = world_28108; ({ const Value t49800[] = {({ Value t49804 = get(K2_28105, NM(103), SITE(31399)); add(t49804, Value((({ double t49803 = ({ Value t49802 = x_28131; (num(t49802) - num(({ const Value t49801[] = {get(K2_28105, NM(103), SITE(31400)), Value(30.0)}; call(PX_28109, undefined, t49801, uint32_t(2)); }))); }); (t49803 * num(add(Value(120.0), dz_28117))); }) / num(f3_28116)))); })}; invoke(t49799, NM(42), SITE(31401), t49800, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28132 = Value(78.0));
}
if (less(zf_28132, Value(84.0), 1)) {
(void)(any2_28121 = true);
}
(void)({ const Value t49805 = top3_28119; ({ const Value t49806[] = {listed({x_28131, ({ const Value t49807[] = {get(R6_28118, NM(702), SITE(31402)), zf_28132}; call(PY_28110, undefined, t49807, uint32_t(2)); })})}; invoke(t49805, NM(2), SITE(31403), t49806, uint32_t(1)); }); });
}
} }
if (!any2_28121) {
return undefined;
}
Value y12_28122 = ({ const Value t49808[] = {get(R6_28118, NM(702), SITE(31404)), Value(78.0)}; call(PY_28110, undefined, t49808, uint32_t(2)); }); double y02_28123 = num(({ const Value t49809 = global(NM(14), SITE(31405)); ({ Arr* t49810 = array(1); spread(t49810, ({ const Value t49811 = top3_28119; ({ const Value t49812[] = {Value(function(w3123, "", 1, {}, 2))}; invoke(t49811, NM(16), SITE(31406), t49812, uint32_t(1)); }); })); const Value t49810r = invoke(t49809, NM(134), SITE(31407), t49810->a, uint32_t(t49810->n)); keep(t49810); t49810r; }); })); Value g_28124 = ({ const Value t49813 = c2_28106; ({ const Value t49814[] = {Value(0.0), Value(y02_28123), Value(0.0), Value(Jmax(num(y12_28122), (y02_28123 + 4.0)))}; invoke(t49813, NM(301), SITE(31408), t49814, uint32_t(4)); }); }); Value wood5_28125 = ({ const Value t49815[] = {({ const Value t49816[] = {Value(500.0), ({ const Value t49817 = L5_28107; ({ const Value t49818[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49817, NM(193), SITE(31409), t49818, uint32_t(1)); }); })}; call(tone3_28113, undefined, t49816, uint32_t(2)); }), get(L5_28107, NM(104), SITE(31410)), Value(0.3)}; call(mixc18_28112, undefined, t49815, uint32_t(3)); }); Value sky3_28126 = ({ const Value t49819[] = {get(L5_28107, NM(13), SITE(31411)), get(L5_28107, NM(579), SITE(31412)), Value(0.7)}; call(mixc18_28112, undefined, t49819, uint32_t(3)); }); Value deep4_28127 = ({ const Value t49820[] = {sky3_28126, ({ const Value t49821 = L5_28107; ({ const Value t49822[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49821, NM(193), SITE(31413), t49822, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_28112, undefined, t49820, uint32_t(3)); });
(void)({ const Value t49823 = g_28124; ({ const Value t49824[] = {Value(0.0), ({ const Value t49825[] = {({ const Value t49826[] = {wood5_28125, deep4_28127, Value(0.3)}; call(mixc18_28112, undefined, t49826, uint32_t(3)); })}; call(css12_28111, undefined, t49825, uint32_t(1)); })}; invoke(t49823, NM(45), SITE(31414), t49824, uint32_t(2)); }); });
(void)({ const Value t49827 = g_28124; ({ const Value t49828[] = {Value(0.28), ({ const Value t49829[] = {({ const Value t49830[] = {wood5_28125, deep4_28127, Value(0.75)}; call(mixc18_28112, undefined, t49830, uint32_t(3)); })}; call(css12_28111, undefined, t49829, uint32_t(1)); })}; invoke(t49827, NM(45), SITE(31415), t49828, uint32_t(2)); }); });
(void)({ const Value t49831 = g_28124; ({ const Value t49832[] = {Value(0.7), ({ const Value t49833[] = {deep4_28127}; call(css12_28111, undefined, t49833, uint32_t(1)); })}; invoke(t49831, NM(45), SITE(31416), t49832, uint32_t(2)); }); });
(void)({ const Value t49834 = g_28124; ({ const Value t49835[] = {Value(1.0), ({ const Value t49836[] = {({ const Value t49837[] = {deep4_28127, get(L5_28107, NM(104), SITE(31417)), Value(0.3)}; call(mixc18_28112, undefined, t49837, uint32_t(3)); })}; call(css12_28111, undefined, t49836, uint32_t(1)); })}; invoke(t49834, NM(45), SITE(31418), t49835, uint32_t(2)); }); });
(void)f3124(c2_28106, top3_28119, y12_28122);
(void)({ const Value t49838 = g_28124; set(c2_28106, NM(27), t49838, SITE(31419)); t49838; });
(void)({ const Value t49839 = c2_28106; invoke(t49839, NM(204), SITE(31420), nullptr, uint32_t(0)); });
(void)f524(K2_28105, 0.7);
(void)({ const Value t49840 = c2_28106; invoke(t49840, NM(119), SITE(31421), nullptr, uint32_t(0)); });
(void)({ const Value t49841 = top3_28119; ({ const Value t49842[] = {Value(function(w3125, "", 2, {c2_28106}, 2))}; invoke(t49841, NM(21), SITE(31422), t49842, uint32_t(1)); }); });
(void)({ const Value t49845 = ({ const Value t49843[] = {({ const Value t49844[] = {get(K2_28105, NM(49), SITE(31423)), wood5_28125, Value(0.3)}; call(mixc18_28112, undefined, t49844, uint32_t(3)); }), Value(0.6)}; call(css12_28111, undefined, t49843, uint32_t(2)); }); set(c2_28106, NM(289), t49845, SITE(31424)); t49845; });
(void)({ const double t49846 = 0.9; set(c2_28106, NM(290), Value(t49846), SITE(31425)); t49846; });
(void)({ const Value t49847 = c2_28106; invoke(t49847, NM(291), SITE(31426), nullptr, uint32_t(0)); });
(void)({ const Value t49848 = c2_28106; invoke(t49848, NM(35), SITE(31427), nullptr, uint32_t(0)); });
(void)f3124(c2_28106, top3_28119, y12_28122);
(void)({ const Value t49849 = c2_28106; invoke(t49849, NM(121), SITE(31428), nullptr, uint32_t(0)); });
(void)({ const Value t49850[] = {K2_28105, made(SHAPE(525), {get(R6_28118, NM(702), SITE(31429)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7366, undefined, t49850, uint32_t(2)); });
(void)({ const Value t49851 = c2_28106; invoke(t49851, NM(119), SITE(31430), nullptr, uint32_t(0)); });
double T6_28129 = (num(get(K2_28105, NM(502), SITE(31431))) * 0.5);
for (Walk t49852(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49852.next();) { Value zz_28140 = t49852.now();
{
double G23_28141 = (46.0 + (num(zz_28140) * 0.2)); double m3_28142 = (num(f3_28116) / num(add(zz_28140, dz_28117))); Value y_28143 = ({ const Value t49853[] = {get(R6_28118, NM(702), SITE(31432)), zz_28140}; call(PY_28110, undefined, t49853, uint32_t(2)); });
{ double i_28144 = (std::floor(((({ Value t49855 = get(K2_28105, NM(103), SITE(31433)); (num(t49855) - ((40.0 * num(zz_28140)) / 30.0)); }) - T6_28129) / G23_28141)) - 1.0);
for (; ({ double t49857 = i_28144; (t49857 <= (std::ceil(((num(({ Value t49856 = get(K2_28105, NM(103), SITE(31434)); add(t49856, Value(((60.0 * num(zz_28140)) / 30.0))); })) - T6_28129) / G23_28141)) + 1.0)); }); (i_28144 = (i_28144 + 1.0))) {
{
if (less(({ const Value t49858[] = {get(world_28108, NM(492), SITE(31435)), Value(1460.0), Value(i_28144), zz_28140}; call(G.hash_268, undefined, t49858, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28145 = ((num(({ double t49860 = i_28144; add(Value(t49860), ({ const Value t49859[] = {get(world_28108, NM(492), SITE(31436)), Value(1461.0), Value(i_28144), zz_28140}; call(G.hash_268, undefined, t49859, uint32_t(4)); })); })) * G23_28141) + T6_28129); Value x_28146 = ({ const Value t49861[] = {Value(X_28145), zz_28140}; call(PX_28109, undefined, t49861, uint32_t(2)); }); double w_28147 = ((1.6 + (5.0 * num(({ const Value t49862[] = {get(world_28108, NM(492), SITE(31437)), Value(1462.0), Value(i_28144), zz_28140}; call(G.hash_268, undefined, t49862, uint32_t(4)); })))) * m3_28142);
if ((less(x_28146, Value((num(get(box11_28114, NM(7), SITE(31438))) - 60.0)), 0) || less(x_28146, add(right2_28115, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49863 = c2_28106; ({ const Value t49864[] = {add(x_28146, Value(w_28147)), y_28143}; invoke(t49863, NM(326), SITE(31439), t49864, uint32_t(2)); }); });
(void)({ const Value t49865 = c2_28106; ({ const Value t49866[] = {x_28146, y_28143, Value(w_28147), Value(Jmax(0.9, (0.2 * m3_28142))), Value(0.0), Value(0.0), Value(G.TAU41_3175)}; invoke(t49865, NM(324), SITE(31440), t49866, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49871 = ({ const Value t49867[] = {({ const Value t49868[] = {({ const Value t49869 = L5_28107; ({ const Value t49870[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49869, NM(193), SITE(31441), t49870, uint32_t(1)); }); }), get(L5_28107, NM(104), SITE(31442)), Value(0.25)}; call(mixc18_28112, undefined, t49868, uint32_t(3)); }), Value(0.9)}; call(css12_28111, undefined, t49867, uint32_t(2)); }); set(c2_28106, NM(27), t49871, SITE(31443)); t49871; });
(void)({ const Value t49872 = c2_28106; invoke(t49872, NM(204), SITE(31444), nullptr, uint32_t(0)); });
(void)({ const Value t49873 = c2_28106; invoke(t49873, NM(40), SITE(31445), nullptr, uint32_t(0)); });
return undefined;
}
// r4 101623
Value f3136(double n3_28221, Value sd_28162, Value q2_28215, Box* e_28216) { Globals& G = *now_; 
return ({ const Value t50057[] = {sd_28162, Value((1930.0 + n3_28221)), element(q2_28215, 3.0), e_28216->v}; call(G.hash_268, undefined, t50057, uint32_t(4)); });
}
// lit8 105464
Value f3241(Value v_29200, Value mixc18_29169, Value tone3_29171, Value z_29160, Value L5_29170) { 
return ({ const Value t52160[] = {({ const Value t52161[] = {z_29160, ({ const Value t52162 = L5_29170; ({ const Value t52163[] = {v_29200}; invoke(t52162, NM(193), SITE(32724), t52163, uint32_t(1)); }); })}; call(tone3_29171, undefined, t52161, uint32_t(2)); }), get(L5_29170, NM(104), SITE(32725)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29170, NM(576), SITE(32726)))))))}; call(mixc18_29169, undefined, t52160, uint32_t(3)); });
}
// robed 106456
Value f3274(Value K2_29461, Value X_29462, Value z_29463, Value i_29464, Value dir_29465, Value walk6_29466) { Globals& G = *now_; if (missing(dir_29465)) dir_29465 = Value(1.0); 
double s2_29467 = (equal(walk6_29466, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29466)) * 0.07)); Value q2_29468 = ({ Value t52758 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52758, Jmod(double(i32(num(i_29464)) & i32(255.0)), 6.0)); });
(void)({ const Value t52759 = K2_29461; ({ const Value t52760[] = {X_29462, z_29463, ({ Obj* t52761 = object(4); copyInto(t52761, ({ const Value t52762 = K2_29461; ({ const Value t52763[] = {i_29464}; invoke(t52762, NM(631), SITE(32998), t52763, uint32_t(1)); }); })); t52761->put(NM(370), dir_29465); t52761->put(NM(496), walk6_29466); t52761->put(NM(258), TX(2233)); Value{t52761}; })}; invoke(t52759, NM(505), SITE(32999), t52760, uint32_t(3)); }); });
Value P15_29469 = ({ const Value t52764[] = {K2_29461, X_29462, z_29463, dir_29465, listed({listed({Value(((-0.27) - s2_29467)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29467)), Value(0.1)})}), q2_29468}; call(G.cloth_3327, undefined, t52764, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29464)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29469, NM(302), SITE(33000)), Value(3.0), 1))) {
(void)({ const Value t52765 = P15_29469; ({ const Value t52766[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52767 = K2_29461; ({ const Value t52768[] = {({ const Value t52769 = K2_29461; ({ const Value t52770[] = {({ const Value t52771 = get(K2_29461, NM(207), SITE(33001)); ({ const Value t52772[] = {(truthy(Jmod(double(i32(num(i_29464)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29468)}; invoke(t52771, NM(193), SITE(33002), t52772, uint32_t(1)); }); }), get(get(K2_29461, NM(207), SITE(33003)), NM(104), SITE(33004)), Value((0.3 * num(get(get(K2_29461, NM(207), SITE(33005)), NM(65), SITE(33006)))))}; invoke(t52769, NM(556), SITE(33007), t52770, uint32_t(3)); }); })}; invoke(t52767, NM(555), SITE(33008), t52768, uint32_t(1)); }); })}; invoke(t52765, NM(562), SITE(33009), t52766, uint32_t(2)); }); });
}
return undefined;
}
// r4 114091
Value f3382(double n4_30558, Value sd_30548, Value b_30547) { Globals& G = *now_; 
return ({ const Value t55184[] = {sd_30548, Value((2740.0 + n4_30558)), b_30547}; call(G.hash_268, undefined, t55184, uint32_t(3)); });
}
// function 117527
Value w3486(const Call& c) { Globals& G = *now_; (void)c;   const Value X_31333 = c.fn->held_()[0]; const Value d_31334 = c.fn->held_()[1]; const Value a2_31325 = c.fn->held_()[2]; const Value Q6_31255 = c.fn->held_()[3]; const double z_31324 = num(c.fn->held_()[4]); const Value K2_31254 = c.fn->held_()[5]; const Value j_31335 = c.fn->held_()[6]; const double zz_31336 = num(c.fn->held_()[7]); const Value L5_31258 = c.fn->held_()[8]; const double m3_31326 = num(c.fn->held_()[9]);   
{ Box* e_31337 = box(Value(0.0));
for (bool t56961 = false;; t56961 = true) { if (t56961) { e_31337 = box(e_31337->v); (e_31337->v = Value((num(e_31337->v) + 1.0)));
 } if (!less(e_31337->v, Value(3.0), 0)) break;
{
double C7_31338 = (num(X_31333) - ((num(d_31334) * num(e_31337->v)) * 9.7));
if (((C7_31338 < (num(a2_31325) - 2.0)) || less(Value(C7_31338), add(({ const Value t56962 = Q6_31255; ({ const Value t56963[] = {Value(z_31324)}; invoke(t56962, NM(129), SITE(35552), t56963, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t56964[] = {K2_31254, glue({TX(2314), Value((equal(e_31337->v, Value(0.0)) ? 1.0 : (equal(e_31337->v, Value(2.0)) ? 2.0 : 0.0))), TX(254), j_31335}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t56965 = K2_31254; ({ const Value t56966[] = {Value(C7_31338), Value(zz_31336)}; invoke(t56965, NM(592), SITE(35553), t56966, uint32_t(2)); }); }), ({ const Value t56967 = K2_31254; ({ const Value t56968[] = {add(({ const Value t56969 = Q6_31255; ({ const Value t56970[] = {Value(C7_31338)}; invoke(t56969, NM(640), SITE(35554), t56970, uint32_t(1)); }); }), Value(0.3)), Value(zz_31336)}; invoke(t56967, NM(593), SITE(35555), t56968, uint32_t(2)); }); }), Value(({ Value t56971 = get(K2_31254, NM(116), SITE(35556)); (num(t56971) / num(add(Value(zz_31336), get(K2_31254, NM(587), SITE(35557))))); })), Value(function(w3487, "", 1, {Value(reinterpret_cast<uint64_t>(e_31337), 0), j_31335}, 2)), get(L5_31258, NM(65), SITE(35558)), made(SHAPE(551), {Value(less(d_31334, Value(0.0), 0))})}; call(G.lay2_7797, undefined, t56964, uint32_t(11)); });
}
} }
(void)({ m3_31326; undefined; });
return undefined;
}
// look 117602
Value w3505(const Call& c) { (void)c;     Value id_31366 = c[0]; 
return ({ Obj* t57040 = object(6); copyInto(t57040, f3458(id_31366)); t57040->put(NM(462), ({ Value t57041 = listed({TX(2318), TX(2319), TX(2304)}); element(t57041, Jmod(num(id_31366), 3.0)); })); t57040->put(NM(151), Value(0.0)); t57040->put(NM(508), Value(0.0)); t57040->put(NM(510), Value(0.0)); t57040->put(NM(152), Value(0.97)); Value{t57040}; });
}
// t 118067
Value f3558(Value q2_31689, Value K2_31671, Value fog_31674, Value z_31673) { 
return ({ const Value t57885 = K2_31671; ({ const Value t57886[] = {({ const Value t57887 = K2_31671; ({ const Value t57888[] = {({ const Value t57889 = K2_31671; ({ const Value t57890[] = {({ const Value t57891 = get(K2_31671, NM(207), SITE(36035)); ({ const Value t57892[] = {q2_31689}; invoke(t57891, NM(193), SITE(36036), t57892, uint32_t(1)); }); }), get(get(K2_31671, NM(207), SITE(36037)), NM(104), SITE(36038)), Value(0.1)}; invoke(t57889, NM(556), SITE(36039), t57890, uint32_t(3)); }); }), fog_31674, Value((num(z_31673) / 1100.0))}; invoke(t57887, NM(556), SITE(36040), t57888, uint32_t(3)); }); })}; invoke(t57885, NM(555), SITE(36041), t57886, uint32_t(1)); }); });
}
// function 118582
Value w3611(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_32048 = c.fn->held_()[1];  Value B14_32066 = c[0]; 
return ({ const Value t58814[] = {B14_32066, Value(2.6), Value(0.7), Value(f3607(8.0, i_32053, Q6_32048))}; call(G.PLANTER_3718, undefined, t58814, uint32_t(4)); });
}
// function 119785
Value w3695(const Call& c) { (void)c;     Value v_32732 = c[0]; 
return Value((num(v_32732) * 0.72));
}
// r4 123759
Value f3900(double n3_34256, double s2_34250) { Globals& G = *now_; 
return ({ const Value t63695[] = {Value(s2_34250), Value(n3_34256), Value(71.0)}; call(G.hash_268, undefined, t63695, uint32_t(3)); });
}
// function 129322
Value w4054(const Call& c) { (void)c;     Value q2_35510 = c[0]; 
return ({ const Value t66898 = get(q2_35510, NM(1113), SITE(41010)); truthy(t66898) ? t66898 : Value(0.0); });
}
// crops 129392
Value f4072(Value sc_35622, Value X_35623, Value z_35624, Value n3_35625, Value side8_35626) { Globals& G = *now_; 
Value P15_35627 = f2073(get(sc_35622, NM(4), SITE(41059)), X_35623, side8_35626);
if (truthy(({ const Value t67014 = P15_35627; !truthy(t67014) ? t67014 : Value(less(z_35624, ({ Value t67013 = ({ const Value t67012[] = {get(sc_35622, NM(4), SITE(41060)), X_35623, side8_35626}; call(G.tarAt_1498, undefined, t67012, uint32_t(3)); }); add(t67013, get(get(P15_35627, NM(1199), SITE(41061)), NM(428), SITE(41062))); }), 0)); }))) {
{
Value d_35632 = get(sc_35622, NM(614), SITE(41063)); Value cut3_35633 = ({ const Value t67015[] = {P15_35627, d_35632}; call(G.cutNow_2519, undefined, t67015, uint32_t(2)); });
return made(SHAPE(655), {(truthy(cut3_35633) ? ({ const Value t67016[] = {({ const Value t67017[] = {get(P15_35627, NM(83), SITE(41064)), d_35632}; call(G.floorOf_2518, undefined, t67017, uint32_t(2)); }), listed({Value(150.0), Value(140.0), Value(104.0)}), Value((0.25 * num(({ const Value t67018 = P15_35627; ({ const Value t67019[] = {Value(5.0)}; invoke(t67018, NM(140), SITE(41065), t67019, uint32_t(1)); }); }))))}; call(G.mixc6_4174, undefined, t67016, uint32_t(3)); }) : ({ const Value t67020[] = {get(P15_35627, NM(83), SITE(41066)), d_35632}; call(G.floorOf_2518, undefined, t67020, uint32_t(2)); })), Value(1.0), get(P15_35627, NM(117), SITE(41067)), get(P15_35627, NM(61), SITE(41068)), Value(((num(add(get(P15_35627, NM(495), SITE(41069)), Value(50000.0))) * 64.0) + 52.0))});
}
}
Value Q6_35628 = ({ Value t67021 = get(sc_35622, NM(4), SITE(41070)); f2078(t67021, X_35623, n3_35625, element(G.Z4_4172, n3_35625), side8_35626); });
if (truthy(({ const bool t67025 = !truthy(Q6_35628); t67025 ? Value(t67025) : ({ const Value t67024 = P15_35627; !truthy(t67024) ? t67024 : Value(less(z_35624, add(({ Value t67023 = ({ const Value t67022[] = {get(sc_35622, NM(4), SITE(41071)), X_35623, side8_35626}; call(G.tarAt_1498, undefined, t67022, uint32_t(3)); }); add(t67023, get(get(P15_35627, NM(1199), SITE(41072)), NM(428), SITE(41073))); }), Value(20.0)), 0)); }); }))) {
return null;
}
Value F6_35629 = ({ Value t67026 = get(Q6_35628, NM(83), SITE(41074)); f2077(t67026, get(sc_35622, NM(614), SITE(41075))); }); double on14_35630 = (equal(get(Q6_35628, NM(83), SITE(41079)), TX(2561)) ? (less(get(Q6_35628, NM(140), SITE(41076)), Value(0.2), 0) ? 0.0 : 1.0) : (0.35 + ({ double t67027 = (0.4 * num(get(F6_35629, NM(280), SITE(41077)))); (t67027 * num(get(F6_35629, NM(145), SITE(41078)))); }))); Value c2_35631 = ({ const Value t67028[] = {({ const Value t67029[] = {get(Q6_35628, NM(83), SITE(41080)), get(sc_35622, NM(614), SITE(41081))}; call(G.floorOf_2518, undefined, t67029, uint32_t(2)); }), get(F6_35629, NM(186), SITE(41082)), Value(on14_35630)}; call(G.mixc6_4174, undefined, t67028, uint32_t(3)); });
return (equal(get(Q6_35628, NM(83), SITE(41089)), TX(2561)) ? made(SHAPE(655), {c2_35631, Value(1.0), get(Q6_35628, NM(117), SITE(41083)), get(Q6_35628, NM(61), SITE(41084)), add(Value(((num(add(get(Q6_35628, NM(152), SITE(41085)), Value(50000.0))) * 64.0) + 53.0)), n3_35625)}) : made(SHAPE(656), {c2_35631, Value(1.0), Value(Jmax(4.4, (num(element(G.Z4_4172, n3_35625)) / 60.0))), Value(1.0), get(Q6_35628, NM(117), SITE(41086)), get(Q6_35628, NM(61), SITE(41087)), add(Value(((num(add(get(Q6_35628, NM(152), SITE(41088)), Value(50000.0))) * 64.0) + 53.0)), n3_35625)}));
}
// put7 129684
Value f4109(Value X_35962, Value z_35963, Value side8_35964, Value sc_35943, Value out10_35945) { Globals& G = *now_; 
Value p_35965 = ({ const Value t67523 = sc_35943; ({ const Value t67524[] = {X_35962, out10_35945}; invoke(t67523, NM(178), SITE(41382), t67524, uint32_t(2)); }); }); Value e_35966 = (less(side8_35964, Value(0.0), 0) ? get(p_35965, NM(1070), SITE(41383)) : get(p_35965, NM(1072), SITE(41384))); double o_35967 = Jmax(num(e_35966), (less(side8_35964, Value(0.0), 0) ? (num(z_35963) - 30.0) : (num(add(e_35966, z_35963)) - 35.6))); Value l_35968 = ({ const Value t67525[] = {p_35965, Value((num(side8_35964) * o_35967))}; call(G.lay3_4159, undefined, t67525, uint32_t(2)); });
return made(SHAPE(662), {({ Value t67526 = get(p_35965, NM(7), SITE(41385)); add(t67526, element(l_35968, 0.0)); }), ({ Value t67527 = get(p_35965, NM(493), SITE(41386)); add(t67527, element(l_35968, 1.0)); }), ({ const Value t67528 = sc_35943; ({ const Value t67529[] = {p_35965, side8_35964, Value(o_35967), X_35962}; invoke(t67528, NM(1268), SITE(41387), t67529, uint32_t(4)); }); })});
}
// tri2 130179
Value f4215(Value A3_36480, Value B14_36481, Value C8_36482, Value L5_36372, Value S44_36410, Value o_36378, double bx4_36406, double bz_36407, Value Q6_36381, double dx_36401, double dz_36402) { Globals& G = *now_; 
Value f3_36483 = (less(({ Value t68458 = ({ Value t68457 = get(A3_36480, NM(191), SITE(42229)); add(t68457, get(B14_36481, NM(191), SITE(42230))); }); add(t68458, get(C8_36482, NM(191), SITE(42231))); }), Value(1.0), 1) ? ({ const Value t68452[] = {Value(1.0), ({ Value t68453 = get(A3_36480, NM(124), SITE(42223)); Value t68454 = get(B14_36481, NM(124), SITE(42224)); f4214(t68453, t68454, get(C8_36482, NM(124), SITE(42225)), bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402); }), Value(0.4)}; call(G.mix3_265, undefined, t68452, uint32_t(3)); }) : ({ Value t68455 = get(A3_36480, NM(124), SITE(42226)); Value t68456 = get(B14_36481, NM(124), SITE(42227)); f4214(t68455, t68456, get(C8_36482, NM(124), SITE(42228)), bx4_36406, bz_36407, Q6_36381, dx_36401, dz_36402); }));
for (Walk t68459(listed({A3_36480, B14_36481, C8_36482})); t68459.next();) { Value g_36484 = t68459.now();
(void)({ const Value t68460 = L5_36372; ({ const Value t68461[] = {get(g_36484, NM(124), SITE(42232)), ({ const Value t68462[] = {get(g_36484, NM(186), SITE(42233)), f3_36483}; call(G.dim6_4203, undefined, t68462, uint32_t(2)); }), S44_36410, ({ const Value t68463 = o_36378; ({ const Value t68464[] = {made(SHAPE(516), {get(g_36484, NM(477), SITE(42234))})}; invoke(t68463, NM(7), SITE(42235), t68464, uint32_t(1)); }); }), (equal(S44_36410, Value(21.0)) ? get(g_36484, NM(819), SITE(42236)) : get(g_36484, NM(8), SITE(42237))), ({ const Value t68465[] = {get(g_36484, NM(1803), SITE(42238)), ({ const Value t68466[] = {Value(1.0), f3_36483, Value(0.5)}; call(G.mix3_265, undefined, t68466, uint32_t(3)); })}; call(G.dim6_4203, undefined, t68465, uint32_t(2)); }), get(g_36484, NM(103), SITE(42239))}; invoke(t68460, NM(716), SITE(42240), t68461, uint32_t(7)); }); });
}
return undefined;
}
// function 130438
Value w4251(const Call& c) { (void)c;   Box* s2_36845 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36863 = c[0]; 
return Value((std::fabs(({ Value t69052 = s2_36845->v; (num(t69052) - num(get(q2_36863, NM(103), SITE(42594)))); })) < 150.0));
}
// function 130726
Value w4306(const Call& c) { (void)c;   const Value X_37262 = c.fn->held_()[0]; const Value r4_37263 = c.fn->held_()[1];  Value q2_37267 = c[0]; 
return Value(({ double t69732 = std::fabs((num(X_37262) - num(get(q2_37267, NM(103), SITE(43048))))); less(Value(t69732), add(Value(60.0), r4_37263), 0); }));
}
// function 130735
Value w4312(const Call& c) { (void)c;   const Value X_37273 = c.fn->held_()[0];  Value q2_37284 = c[0]; 
return Value((std::fabs((num(X_37273) - num(get(q2_37284, NM(103), SITE(43058))))) < 170.0));
}
// face7 131254
Value f4349(Value l_37580, double d_37581, Value c3_37582, Value e_37576, Value a2_37562, Value dock_37559, Value L5_37557) { Globals& G = *now_; 
double o_37583 = ({ double t70227 = G.P13_4282; (t70227 + (num(e_37576) * d_37581)); }); Value g_37584 = ({ const Value t70228 = l_37580; ({ const Value t70229[] = {Value(function(w4350, "", 1, {a2_37562, dock_37559, Value(o_37583)}, 2))}; invoke(t70228, NM(16), SITE(43384), t70229, uint32_t(1)); }); });
(void)({ const Value t70230 = L5_37557; ({ Arr* t70231 = array(3); spread(t70231, (less(e_37576, Value(0.0), 0) ? listed({element(g_37584, 1.0), element(g_37584, 0.0), element(g_37584, 3.0), element(g_37584, 2.0)}) : g_37584)); t70231->push(c3_37582); t70231->push(Value(3.0)); const Value t70231r = invoke(t70230, NM(1069), SITE(43385), t70231->a, uint32_t(t70231->n)); keep(t70231); t70231r; }); });
return undefined;
}
// Y 132417
double f4423(Value v_38254, double h4_38224, double high4_38225, double k_38230) { 
return ((h4_38224 + (high4_38225 * 0.2)) + (num(v_38254) * k_38230));
}
// function 134816
Value w4474(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value EARTH3_38549 = c.fn->held_()[2]; const Value out10_38494 = c.fn->held_()[3];  Value i_38642 = c[0]; Value X_38643 = c[1]; Value h4_38644 = c[2]; 
for (Walk t71944(listed({listed({L5_38495, Value(1.0), Value(0.0)}), listed({R6_38496, Value((-1.0)), Value(1.0)})})); t71944.next();) { const Value t71945 = listOf(t71944.now()); Value e_38645 = element(t71945, 0.0); Value g_38646 = element(t71945, 1.0); Value j_38647 = element(t71945, 2.0);
{
double d0_38649 = (f4475(i_38642, j_38647) * num(g_38646)); double d1_38650 = (f4475(add(i_38642, Value(1.0)), j_38647) * num(g_38646));
(void)({ Value t71950 = listed({listed({X_38643, Value(({ Value t71946 = add(e_38645, Value(d0_38649)); (num(t71946) - (0.01 * num(g_38646))); }))}), listed({add(X_38643, Value(1.6)), Value(({ Value t71947 = add(e_38645, Value(d1_38650)); (num(t71947) - (0.01 * num(g_38646))); }))}), listed({add(X_38643, Value(1.6)), ({ Value t71948 = add(e_38645, Value(d1_38650)); add(t71948, Value((0.09 * num(g_38646)))); })}), listed({X_38643, ({ Value t71949 = add(e_38645, Value(d0_38649)); add(t71949, Value((0.07 * num(g_38646)))); })})}); f4462(t71950, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38494); });
(void)({ Value t71953 = listed({listed({X_38643, Value((num(e_38645) - (0.1 * num(g_38646))))}), listed({add(X_38643, Value(1.6)), Value((num(e_38645) - (0.1 * num(g_38646))))}), listed({add(X_38643, Value(1.6)), add(e_38645, Value(d1_38650))}), listed({X_38643, add(e_38645, Value(d0_38649))})}); f4462(t71953, ({ const Value t71951[] = {EARTH3_38549, Value((less(({ const Value t71952[] = {j_38647}; call(h4_38644, undefined, t71952, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4379, undefined, t71951, uint32_t(2)); }), 4.0, undefined, out10_38494); });
}
}
return undefined;
}
// area6 135013
Value f4505(Value p_38815, Value f3_38816, Value lies3_38778, Value w_38773, Value A3_38779, double S03_38776, Value S110_38777, double step5_38781, Value P15_38774, Value at19_38775, Value V5_38780) { Globals& G = *now_; 
if ((less(({ Arr* t72195 = array(1); spread(t72195, f3_38816); const Value t72195r = call(G.max10_4407, undefined, t72195->a, uint32_t(t72195->n)); keep(t72195); t72195r; }), Value(1.02), 1) || (({ Value t72198 = ({ Arr* t72196 = array(1); spread(t72196, f3_38816); const Value t72196r = call(G.max10_4407, undefined, t72196->a, uint32_t(t72196->n)); keep(t72196); t72196r; }); (num(t72198) - num(({ Arr* t72197 = array(1); spread(t72197, f3_38816); const Value t72197r = call(G.min10_4406, undefined, t72197->a, uint32_t(t72197->n)); keep(t72197); t72197r; }))); }) > 0.06))) {
{
double s2_38817 = (num(({ Value t72199 = element(element(p_38815, 0.0), 0.0); add(t72199, element(element(p_38815, double(i32(num(lengthOf(p_38815, SITE(44300)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72200 = listOf(f4502(s2_38817, w_38773)); Value n3_38818 = element(t72200, 0.0); Value g_38819 = element(t72200, 1.0); Value dark5_38821 = (truthy(({ const Value t72208 = ({ const Value t72204 = lies3_38778; !truthy(t72204) ? t72204 : Value(less(({ Arr* t72203 = array(1); spread(t72203, f3_38816); const Value t72203r = call(G.max10_4407, undefined, t72203->a, uint32_t(t72203->n)); keep(t72203); t72203r; }), Value(1.12), 0)); }); !truthy(t72208) ? t72208 : Value((({ Value t72207 = ({ Arr* t72205 = array(1); spread(t72205, f3_38816); const Value t72205r = call(G.max10_4407, undefined, t72205->a, uint32_t(t72205->n)); keep(t72205); t72205r; }); (num(t72207) - num(({ Arr* t72206 = array(1); spread(t72206, f3_38816); const Value t72206r = call(G.min10_4406, undefined, t72206->a, uint32_t(t72206->n)); keep(t72206); t72206r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72201 = f4503(f3_38816, s2_38817, A3_38779, w_38773); ({ const Value t72202[] = {Value(function(w4509, "", 2, {f3_38816}, 2))}; invoke(t72201, NM(16), SITE(44301), t72202, uint32_t(1)); }); }));
for (Walk t72209(listed({listed({Value((-1000.0)), Value((num(n3_38818) - 0.069)), f3_38816}), listed({Value((num(n3_38818) - 0.069)), add(n3_38818, Value(0.069)), dark5_38821}), listed({add(n3_38818, Value(0.069)), Value((num(g_38819) - 0.069)), f3_38816}), listed({Value((num(g_38819) - 0.069)), add(g_38819, Value(0.069)), dark5_38821}), listed({add(g_38819, Value(0.069)), Value(1000.0), f3_38816})})); t72209.next();) { const Value t72210 = listOf(t72209.now()); Value lo_38836 = element(t72210, 0.0); Value hi_38837 = element(t72210, 1.0); Value c2_38838 = element(t72210, 2.0);
{
Value q2_38839 = f4506(lo_38836, hi_38837, p_38815);
if (less(lengthOf(q2_38839, SITE(44302)), Value(2.0), 1)) {
(void)f4510(q2_38839, c2_38838, S03_38776, S110_38777, step5_38781, P15_38774, at19_38775, V5_38780);
}
}
}
}
} else {
(void)f4510(p_38815, f3_38816, S03_38776, S110_38777, step5_38781, P15_38774, at19_38775, V5_38780);
}
return undefined;
}
// function 135018
Value w4507(const Call& c) { (void)c;   const Value q2_38826 = c.fn->held_()[0]; const Value r4_38827 = c.fn->held_()[1];  Value v_38830 = c[0]; 
return Value((({ double t72228 = (num(element(q2_38826, 1.0)) - num(v_38830)); (t72228 * (num(element(r4_38827, 1.0)) - num(v_38830))); }) < 0.0));
}
// function 137308
Value w4575(const Call& c) { (void)c;   const Value r4_39500 = c.fn->held_()[0];  Value q2_39514 = c[0]; 
return Value(((((((!equal(q2_39514, r4_39500) && ({ Value t73444 = get(q2_39514, NM(321), SITE(45106)); less(t73444, get(r4_39500, NM(321), SITE(45107)), 1); })) && ({ Value t73445 = get(q2_39514, NM(322), SITE(45108)); less(t73445, get(r4_39500, NM(322), SITE(45109)), 0); })) && ({ Value t73446 = get(q2_39514, NM(368), SITE(45110)); less(t73446, add(get(r4_39500, NM(368), SITE(45111)), Value(0.3)), 1); })) && ({ Value t73447 = get(q2_39514, NM(369), SITE(45112)); less(t73447, get(r4_39500, NM(369), SITE(45113)), 0); })) && less(get(q2_39514, NM(4), SITE(45114)), Value(3.0), 0)) && less(get(q2_39514, NM(140), SITE(45115)), Value(0.5), 1)));
}
// function 137358
Value w4580(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39521 = c.fn->held_()[0];  Value s2_39533 = c[0]; 
return Value((((({ Value t73473 = ({ const Value t73472[] = {get(q2_39521, NM(321), SITE(45167)), get(q2_39521, NM(322), SITE(45168)), Value((num(get(s2_39533, NM(321), SITE(45169))) - 0.3)), add(get(s2_39533, NM(322), SITE(45170)), Value(0.3))}; call(G.cross4_4506, undefined, t73472, uint32_t(4)); }); less(t73473, Value((0.55 * num(get(q2_39521, NM(4), SITE(45171))))), 1); }) && ({ Value t73474 = get(q2_39521, NM(368), SITE(45172)); less(t73474, add((truthy(get(s2_39533, NM(565), SITE(45176))) ? get(get(s2_39533, NM(565), SITE(45173)), NM(369), SITE(45174)) : get(s2_39533, NM(369), SITE(45175))), Value(0.45)), 0); })) && ({ Value t73475 = get(q2_39521, NM(368), SITE(45177)); less(t73475, Value((num(get(s2_39533, NM(368), SITE(45178))) - 0.3)), 1); })) && !truthy(get(s2_39533, NM(136), SITE(45179)))));
}
// function 137753
Value w4610(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39663 = c.fn->held_()[0];  Value q2_39675 = c[0]; 
return Value(less(({ const Value t73845[] = {Value((num(get(q2_39675, NM(140), SITE(45598))) - num(h4_39663)))}; call(G.abs10_4497, undefined, t73845, uint32_t(1)); }), Value(0.5), 0));
}
// hid 137995
Value f4678(double b_40015, double h4_40016, Value f3_39689, Value x_40002) { 
return ({ Value t74314; t74314 = ({ const Value t74315 = get(f3_39689, NM(225), SITE(45952)); if (t74315.none()) goto L74313; ({ const Value t74316[] = {Value(function(w4679, "", 1, {x_40002, Value(b_40015), Value(h4_40016)}, 2))}; invoke(t74315, NM(73), SITE(45953), t74316, uint32_t(1)); }); }); L74313: t74314; });
}
// plate6 138744
Value f4781(double i_40638, double n3_40639, Value wide4_40640, Value x_40610, double X_40611, double s2_40616, Value Y_40612) { 
(void)({ const Value t75244 = TX(2633); set(x_40610, NM(27), t75244, SITE(46791)); t75244; });
(void)({ const Value t75245 = x_40610; invoke(t75245, NM(119), SITE(46792), nullptr, uint32_t(0)); });
(void)({ const Value t75246 = x_40610; ({ const Value t75247[] = {Value(((X_40611 - num(wide4_40640)) - 13.0)), Value((num(f4779(Value(i_40638), Y_40612, s2_40616)) - 10.0)), add(wide4_40640, Value(11.0)), Value(((s2_40616 * (n3_40639 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75246, NM(1631), SITE(46793), t75247, uint32_t(5)); }); });
(void)({ const Value t75248 = x_40610; invoke(t75248, NM(204), SITE(46794), nullptr, uint32_t(0)); });
return undefined;
}
// portrait 139534
Value f4812(Value c2_40841, Value x_40842, Value y_40843, Value m3_40844, Value q2_40845, Value tone3_40846, Value line10_40847, Value time_40848) { Globals& G = *now_; if (missing(time_40848)) time_40848 = Value(0.0); 
Value o_40849 = made(SHAPE(721), {({ const Value t75711 = ({ const Value t75710 = get(q2_40845, NM(370), SITE(47112)); !t75710.none() ? t75710 : get(q2_40845, NM(1131), SITE(47113)); }); !t75711.none() ? t75711 : Value(1.0); }), get(q2_40845, NM(496), SITE(47114)), get(q2_40845, NM(617), SITE(47115)), time_40848, line10_40847, Value(0.75), get(q2_40845, NM(80), SITE(47116)), get(q2_40845, NM(111), SITE(47117)), Value((less(get(q2_40845, NM(171), SITE(47118)), Value(4.4), 1) && less(m3_40844, Value(18.0), 0)))});
if (((equal(get(q2_40845, NM(152), SITE(47119)), TX(1559)) || equal(get(q2_40845, NM(152), SITE(47120)), TX(1142))) || equal(get(q2_40845, NM(152), SITE(47121)), TX(966)))) {
(void)({ Value t75720 = get(q2_40845, NM(152), SITE(47122)); f1145(c2_40841, t75720, x_40842, y_40843, m3_40844, ({ Obj* t75712 = object(10); copyInto(t75712, o_40849); t75712->put(NM(168), tone3_40846); t75712->put(NM(193), tone3_40846); t75712->put(NM(204), ({ const Value t75713[] = {TX(2656)}; call(tone3_40846, undefined, t75713, uint32_t(1)); })); t75712->put(NM(239), ({ const Value t75714[] = {TX(2657)}; call(tone3_40846, undefined, t75714, uint32_t(1)); })); t75712->put(NM(1012), ({ const Value t75715[] = {TX(2658)}; call(tone3_40846, undefined, t75715, uint32_t(1)); })); t75712->put(NM(990), (({ Value t75717 = get(q2_40845, NM(496), SITE(47124)); equal(t75717, ({ 0.0; undefined; })); }) ? ({ const Value t75716 = get(q2_40845, NM(990), SITE(47123)); truthy(t75716) ? t75716 : Value(0.0); }) : Value(0.0))); t75712->put(NM(993), get(q2_40845, NM(993), SITE(47125))); t75712->put(NM(1010), ({ const Value t75719 = get(q2_40845, NM(1010), SITE(47126)); !truthy(t75719) ? t75719 : ({ const Value t75718[] = {TX(1787)}; call(tone3_40846, undefined, t75718, uint32_t(1)); }); })); t75712->put(NM(983), Value((num(time_40848) * 2.0))); Value{t75712}; })); });
} else {
if ((equal(get(q2_40845, NM(152), SITE(47127)), TX(1492)) || equal(get(q2_40845, NM(152), SITE(47128)), TX(1482)))) {
{
(void)({ double t75725 = (num(m3_40844) * (equal(get(q2_40845, NM(152), SITE(47129)), TX(1492)) ? 1.18 : 1.0)); f1145(c2_40841, TX(1482), x_40842, y_40843, Value(t75725), ({ Obj* t75721 = object(6); copyInto(t75721, o_40849); t75721->put(NM(168), tone3_40846); t75721->put(NM(193), tone3_40846); t75721->put(NM(204), ({ const Value t75722[] = {TX(2659)}; call(tone3_40846, undefined, t75722, uint32_t(1)); })); t75721->put(NM(239), ({ const Value t75723[] = {TX(2660)}; call(tone3_40846, undefined, t75723, uint32_t(1)); })); t75721->put(NM(990), ({ const Value t75724 = get(q2_40845, NM(990), SITE(47130)); truthy(t75724) ? t75724 : Value(0.0); })); Value{t75721}; })); });
if (equal(get(q2_40845, NM(152), SITE(47131)), TX(1492))) {
{
double e_40850 = ((num(get(o_40849, NM(370), SITE(47132))) * num(m3_40844)) * 1.18);
(void)f4813(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2661), tone3_40846, c2_40841, x_40842, e_40850, y_40843, m3_40844);
(void)f4813(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2662), tone3_40846, c2_40841, x_40842, e_40850, y_40843, m3_40844);
}
}
}
} else {
if (equal(get(q2_40845, NM(152), SITE(47133)), TX(2245))) {
{
double e_40857 = (num(get(o_40849, NM(370), SITE(47134))) * num(m3_40844)); Value g_40859 = TX(2663);
(void)({ const Value t75727 = ({ const Value t75726[] = {TX(2664)}; call(tone3_40846, undefined, t75726, uint32_t(1)); }); set(c2_40841, NM(27), t75727, SITE(47135)); t75727; });
(void)({ const Value t75728 = c2_40841; invoke(t75728, NM(119), SITE(47136), nullptr, uint32_t(0)); });
for (Walk t75729(({ const Value t75732 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75732, NM(71), SITE(47137), nullptr, uint32_t(0)); })); t75729.next();) { const Value t75730 = listOf(t75729.now()); Value i_40866 = element(t75730, 0.0); const Value t75731 = listOf(element(t75730, 1.0)); Value a2_40867 = element(t75731, 0.0); Value b_40868 = element(t75731, 1.0);
if (truthy(i_40866)) { (void)({ const Value t75733 = c2_40841; ({ const Value t75734[] = {add(x_40842, Value((num(a2_40867) * e_40857))), Value((num(y_40843) - (num(b_40868) * num(m3_40844))))}; invoke(t75733, NM(276), SITE(47138), t75734, uint32_t(2)); }); });
 } else { (void)({ const Value t75735 = c2_40841; ({ const Value t75736[] = {add(x_40842, Value((num(a2_40867) * e_40857))), Value((num(y_40843) - (num(b_40868) * num(m3_40844))))}; invoke(t75735, NM(326), SITE(47139), t75736, uint32_t(2)); }); });
 }
}
(void)({ const Value t75737 = c2_40841; invoke(t75737, NM(204), SITE(47140), nullptr, uint32_t(0)); });
(void)({ const Value t75739 = ({ const Value t75738[] = {TX(2665)}; call(tone3_40846, undefined, t75738, uint32_t(1)); }); set(c2_40841, NM(27), t75739, SITE(47141)); t75739; });
(void)({ const Value t75740 = c2_40841; invoke(t75740, NM(119), SITE(47142), nullptr, uint32_t(0)); });
for (Walk t75741(({ const Value t75744 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75744, NM(71), SITE(47143), nullptr, uint32_t(0)); })); t75741.next();) { const Value t75742 = listOf(t75741.now()); Value i_40869 = element(t75742, 0.0); const Value t75743 = listOf(element(t75742, 1.0)); Value a2_40870 = element(t75743, 0.0); Value b_40871 = element(t75743, 1.0);
if (truthy(i_40869)) { (void)({ const Value t75745 = c2_40841; ({ const Value t75746[] = {add(x_40842, Value((num(a2_40870) * e_40857))), Value((num(y_40843) - (num(b_40871) * num(m3_40844))))}; invoke(t75745, NM(276), SITE(47144), t75746, uint32_t(2)); }); });
 } else { (void)({ const Value t75747 = c2_40841; ({ const Value t75748[] = {add(x_40842, Value((num(a2_40870) * e_40857))), Value((num(y_40843) - (num(b_40871) * num(m3_40844))))}; invoke(t75747, NM(326), SITE(47145), t75748, uint32_t(2)); }); });
 }
}
(void)({ const Value t75749 = c2_40841; invoke(t75749, NM(204), SITE(47146), nullptr, uint32_t(0)); });
(void)({ const Value t75751 = ({ const Value t75750 = TX(225); set(c2_40841, NM(325), t75750, SITE(47147)); t75750; }); set(c2_40841, NM(303), t75751, SITE(47148)); t75751; });
(void)f4815(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40859, tone3_40846, c2_40841, m3_40844, x_40842, e_40857, y_40843);
(void)f4815(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40859, tone3_40846, c2_40841, m3_40844, x_40842, e_40857, y_40843);
{ double i_40872 = 1.0;
for (; (i_40872 < 7.0); (i_40872 = (i_40872 + 1.0))) {
{
double u_40873 = (i_40872 / 7.0);
(void)f4815(listed({listed({Value(((-0.4) + (0.9 * u_40873))), Value((0.95 - (0.11 * u_40873)))}), listed({Value(((-0.3) + (0.7 * u_40873))), Value((0.42 + (0.04 * u_40873)))})}), 0.011, g_40859, tone3_40846, c2_40841, m3_40844, x_40842, e_40857, y_40843);
}
} }
for (Walk t75753(listed({Value(0.3), Value(0.62)})); t75753.next();) { Value v_40874 = t75753.now();
(void)f4815(listed({listed({Value(((-0.3) - (0.1 * num(v_40874)))), Value((0.42 + (0.53 * num(v_40874))))}), listed({Value((0.4 + (0.1 * num(v_40874)))), Value((0.46 + (0.38 * num(v_40874))))})}), 0.011, g_40859, tone3_40846, c2_40841, m3_40844, x_40842, e_40857, y_40843);
}
(void)f4815(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2666), tone3_40846, c2_40841, m3_40844, x_40842, e_40857, y_40843);
for (Walk t75754(listed({Value((-0.36)), Value(0.4)})); t75754.next();) { Value a2_40875 = t75754.now();
{
(void)({ const Value t75756 = ({ const Value t75755[] = {TX(2667)}; call(tone3_40846, undefined, t75755, uint32_t(1)); }); set(c2_40841, NM(27), t75756, SITE(47149)); t75756; });
(void)({ const Value t75757 = c2_40841; invoke(t75757, NM(119), SITE(47150), nullptr, uint32_t(0)); });
(void)({ const Value t75758 = c2_40841; ({ const Value t75759[] = {add(x_40842, Value((num(a2_40875) * e_40857))), Value((num(y_40843) - (0.07 * num(m3_40844)))), Value((0.07 * num(m3_40844))), Value(0.0), Value(G.TAU59_4589)}; invoke(t75758, NM(275), SITE(47151), t75759, uint32_t(5)); }); });
(void)({ const Value t75760 = c2_40841; invoke(t75760, NM(204), SITE(47152), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40845, NM(152), SITE(47153)), TX(2668))) {
{
double e_40876 = (num(get(o_40849, NM(370), SITE(47154))) * num(m3_40844));
(void)f4817((-0.72), 0.3, 0.16, 0.82, TX(2669), tone3_40846, c2_40841, x_40842, e_40876, y_40843, m3_40844, line10_40847);
(void)f4817(0.3, 0.78, 0.16, 0.5, TX(2669), tone3_40846, c2_40841, x_40842, e_40876, y_40843, m3_40844, line10_40847);
(void)f4817((-0.72), 0.78, 0.1, 0.18, TX(2670), tone3_40846, c2_40841, x_40842, e_40876, y_40843, m3_40844, line10_40847);
(void)f4817(0.62, 0.72, 0.5, 1.02, TX(2671), tone3_40846, c2_40841, x_40842, e_40876, y_40843, m3_40844, line10_40847);
(void)({ double t75763 = (num(x_40842) - (0.12 * e_40876)); double t75764 = (num(y_40843) - (0.4 * num(m3_40844))); f931(c2_40841, Value(t75763), Value(t75764), m3_40844, ({ Obj* t75761 = object(10); copyInto(t75761, get(G.CLOTH7_4594, NM(1782), SITE(47155))); t75761->put(NM(460), TX(2672)); t75761->put(NM(361), TX(1320)); t75761->put(NM(168), tone3_40846); t75761->put(NM(370), get(o_40849, NM(370), SITE(47156))); t75761->put(NM(49), line10_40847); t75761->put(NM(502), time_40848); t75761->put(NM(80), Value(9.0)); t75761->put(NM(297), Value(1.0)); t75761->put(NM(469), ({ const Value t75762[] = {TX(2672)}; call(tone3_40846, undefined, t75762, uint32_t(1)); })); Value{t75761}; })); });
for (Walk t75765(listed({Value((-0.5)), Value(0.5)})); t75765.next();) { Value a2_40883 = t75765.now();
{
(void)({ const Value t75767 = ({ const Value t75766[] = {TX(2673)}; call(tone3_40846, undefined, t75766, uint32_t(1)); }); set(c2_40841, NM(27), t75767, SITE(47157)); t75767; });
(void)({ const Value t75768 = c2_40841; invoke(t75768, NM(119), SITE(47158), nullptr, uint32_t(0)); });
(void)({ const Value t75769 = c2_40841; ({ const Value t75770[] = {add(x_40842, Value((num(a2_40883) * e_40876))), Value((num(y_40843) - (0.15 * num(m3_40844)))), Value((0.15 * num(m3_40844))), Value(0.0), Value(G.TAU59_4589)}; invoke(t75769, NM(275), SITE(47159), t75770, uint32_t(5)); }); });
(void)({ const Value t75771 = c2_40841; invoke(t75771, NM(204), SITE(47160), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75772 = glue({TX(2674), Value((0.35 + (0.65 * double((std::sin((num(time_40848) * 7.0)) > 0.0))))), TX(22)}); set(c2_40841, NM(27), t75772, SITE(47161)); t75772; });
(void)({ const Value t75773 = c2_40841; invoke(t75773, NM(119), SITE(47162), nullptr, uint32_t(0)); });
(void)({ const Value t75774 = c2_40841; ({ const Value t75775[] = {Value((num(x_40842) - (0.62 * e_40876))), Value((num(y_40843) - (0.92 * num(m3_40844)))), Value((0.07 * num(m3_40844))), Value(0.0), Value(G.TAU59_4589)}; invoke(t75774, NM(275), SITE(47163), t75775, uint32_t(5)); }); });
(void)({ const Value t75776 = c2_40841; invoke(t75776, NM(204), SITE(47164), nullptr, uint32_t(0)); });
(void)f4817(0.78, 0.92, 0.02, 0.2, TX(2675), tone3_40846, c2_40841, x_40842, e_40876, y_40843, m3_40844, line10_40847);
}
} else {
{
Value w_40884 = ({ const Value t75778 = ({ Value t75777 = G.CLOTH7_4594; element(t75777, get(q2_40845, NM(152), SITE(47165))); }); truthy(t75778) ? t75778 : get(G.CLOTH7_4594, NM(1902), SITE(47166)); });
(void)f931(c2_40841, x_40842, y_40843, m3_40844, ({ Obj* t75779 = object(12); copyInto(t75779, w_40884); t75779->put(NM(80), get(q2_40845, NM(80), SITE(47167))); t75779->put(NM(361), ({ const Value t75780 = get(q2_40845, NM(361), SITE(47168)); truthy(t75780) ? t75780 : (truthy(get(q2_40845, NM(96), SITE(47169))) ? TX(499) : TX(500)); })); t75779->put(NM(168), tone3_40846); t75779->put(NM(370), get(o_40849, NM(370), SITE(47170))); t75779->put(NM(496), get(q2_40845, NM(496), SITE(47171))); t75779->put(NM(617), ({ const Value t75781 = get(q2_40845, NM(617), SITE(47172)); !truthy(t75781) ? t75781 : Value(!equal(get(q2_40845, NM(152), SITE(47173)), TX(2676))); })); t75779->put(NM(502), time_40848); t75779->put(NM(49), line10_40847); t75779->put(NM(152), ({ const Value t75782 = get(w_40884, NM(152), SITE(47174)); truthy(t75782) ? t75782 : Value(1.0); })); copyInto(t75779, (truthy(({ const Value t75784 = get(q2_40845, NM(96), SITE(47175)); !truthy(t75784) ? t75784 : Value(({ Value t75783 = get(q2_40845, NM(496), SITE(47176)); !equal(t75783, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(160), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40848) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40848) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75779->put(NM(84), (equal(get(q2_40845, NM(152), SITE(47177)), TX(2677)) ? TX(1389) : ({ 0.0; undefined; }))); Value{t75779}; }));
if (equal(get(q2_40845, NM(152), SITE(47178)), TX(2678))) {
{
double e_40885 = (num(get(o_40849, NM(370), SITE(47179))) * num(m3_40844)); Value g_40886 = ({ const Value t75785[] = {TX(883)}; call(tone3_40846, undefined, t75785, uint32_t(1)); });
(void)({ const Value t75786 = g_40886; set(c2_40841, NM(27), t75786, SITE(47180)); t75786; });
(void)({ const Value t75787 = c2_40841; invoke(t75787, NM(119), SITE(47181), nullptr, uint32_t(0)); });
(void)({ const Value t75788 = c2_40841; ({ const Value t75789[] = {add(x_40842, Value((0.3 * e_40885))), Value((num(y_40843) - (1.06 * num(m3_40844))))}; invoke(t75788, NM(326), SITE(47182), t75789, uint32_t(2)); }); });
(void)({ const Value t75790 = c2_40841; ({ const Value t75791[] = {add(x_40842, Value((0.46 * e_40885))), Value((num(y_40843) - (1.06 * num(m3_40844))))}; invoke(t75790, NM(276), SITE(47183), t75791, uint32_t(2)); }); });
(void)({ const Value t75792 = c2_40841; ({ const Value t75793[] = {add(x_40842, Value((0.42 * e_40885))), Value((num(y_40843) - (1.24 * num(m3_40844))))}; invoke(t75792, NM(276), SITE(47184), t75793, uint32_t(2)); }); });
(void)({ const Value t75794 = c2_40841; ({ const Value t75795[] = {add(x_40842, Value((0.34 * e_40885))), Value((num(y_40843) - (1.24 * num(m3_40844))))}; invoke(t75794, NM(276), SITE(47185), t75795, uint32_t(2)); }); });
(void)({ const Value t75796 = c2_40841; invoke(t75796, NM(277), SITE(47186), nullptr, uint32_t(0)); });
(void)({ const Value t75797 = c2_40841; invoke(t75797, NM(204), SITE(47187), nullptr, uint32_t(0)); });
for (Walk t75798(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75798.next();) { const Value t75799 = listOf(t75798.now()); Value a2_40887 = element(t75799, 0.0); Value b_40888 = element(t75799, 1.0);
{
(void)({ const Value t75800 = c2_40841; invoke(t75800, NM(119), SITE(47188), nullptr, uint32_t(0)); });
(void)({ const Value t75801 = c2_40841; ({ const Value t75802[] = {add(x_40842, Value((num(a2_40887) * e_40885))), Value((num(y_40843) - (num(b_40888) * num(m3_40844)))), Value((0.042 * num(m3_40844))), Value(0.0), Value(G.TAU59_4589)}; invoke(t75801, NM(275), SITE(47189), t75802, uint32_t(5)); }); });
(void)({ const Value t75804 = ({ const Value t75803[] = {TX(2679)}; call(tone3_40846, undefined, t75803, uint32_t(1)); }); set(c2_40841, NM(27), t75804, SITE(47190)); t75804; });
(void)({ const Value t75805 = c2_40841; invoke(t75805, NM(204), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t75806 = line10_40847; set(c2_40841, NM(289), t75806, SITE(47192)); t75806; });
(void)({ const double t75807 = 0.7; set(c2_40841, NM(290), Value(t75807), SITE(47193)); t75807; });
(void)({ const Value t75808 = c2_40841; invoke(t75808, NM(291), SITE(47194), nullptr, uint32_t(0)); });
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
// places2 139777
Value f4833(Value S44_40928, Value E2_40926, double a2_40915, Value b_40916, Value L5_40911, Value F6_40927, bool home2_40929, Value m3_40913, Value sc_40910, Value S03_40914, Value seats3_40930, Value out10_40912, Value cache2_40917) { Globals& G = *now_; 
if (truthy(get(S44_40928, NM(565), SITE(47293)))) {
(void)f4834(S44_40928, E2_40926, a2_40915, b_40916, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
}
Value wide4_40935 = ({ const Value t76127 = get(S44_40928, NM(62), SITE(47294)); truthy(t76127) ? t76127 : Value(12.1); });
{ double X_40951 = a2_40915;
for (; less(Value(X_40951), b_40916, 0); (void)(X_40951 = (X_40951 + 20.0))) {
if ((({ double t76129 = X_40951; less(Value(t76129), add(E2_40926, Value(40.0)), 0); }) && ({ double t76130 = X_40951; (t76130 > ((-G.BACK4_4606) - 20.0)); }))) {
for (Walk t76131(listed({Value((-1.0)), Value(1.0)})); t76131.next();) { Value s2_40952 = t76131.now();
{
double o_40953 = (less(s2_40952, Value(0.0), 0) ? G.EL2_4601 : G.ER2_4602);
(void)({ double t76132 = X_40951; double t76133 = (X_40951 + 20.0); double t76134 = (o_40953 + (num(s2_40952) * (truthy(get(S44_40928, NM(565), SITE(47295))) ? 17.2 : 12.2))); f4856(Value(t76132), Value(t76133), o_40953, Value(t76134), Value((-0.005)), f4835(X_40951, S44_40928, sc_40910), 0.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
}
} }
(void)({ wide4_40935; undefined; });
for (Walk t76135(listed({Value((-1.0)), Value(1.0)})); t76135.next();) { Value s2_40954 = t76135.now();
{ Box* n3_40955 = box(Value(std::floor(((a2_40915 - 45.0) / G.G15_4609))));
for (bool t76136 = false;; t76136 = true) { if (t76136) { n3_40955 = box(n3_40955->v); (n3_40955->v = Value((num(n3_40955->v) + 1.0)));
 } if (!less(Value((({ Value t76137 = n3_40955->v; (num(t76137) * G.G15_4609); }) - 10.0)), b_40916, 0)) break;
{
Value K2_40956 = f4449(S44_40928, n3_40955->v, s2_40954, F6_40927, 1.0);
if (truthy(({ const bool t76138 = home2_40929; !t76138 ? Value(t76138) : get(m3_40913, NM(425), SITE(47296)); }))) {
{
if ((less(s2_40954, Value(0.0), 0) && equal(n3_40955->v, Value(1.0)))) {
{
(void)({ const Value t76141 = ({ const Value t76139 = get(K2_40956, NM(116), SITE(47297)); ({ const Value t76140[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t76139, NM(70), SITE(47298), t76140, uint32_t(1)); }); }); set(K2_40956, NM(116), t76141, SITE(47299)); t76141; });
(void)({ const double t76142 = 0.0; set(get(K2_40956, NM(505), SITE(47300)), NM(82), Value(t76142), SITE(47301)); t76142; });
}
}
(void)f4794(K2_40956, f4793(m3_40913, get(m3_40913, NM(425), SITE(47302))));
}
}
Value low9_40958 = construct(global(NM(679), SITE(47303)), nullptr, uint32_t(0));
for (Walk t76143(get(K2_40956, NM(116), SITE(47304))); t76143.next();) { Value f3_40967 = t76143.now();
{
double X_40968 = (num(({ Value t76144 = element(element(get(f3_40967, NM(124), SITE(47305)), 0.0), 0.0); add(t76144, element(element(get(f3_40967, NM(124), SITE(47306)), 2.0), 0.0)); })) / 2.0);
if (!f4853(Value(X_40968), a2_40915, b_40916)) {
continue;
}
Value y_40969 = f4838(get(f3_40967, NM(127), SITE(47307)), S44_40928, low9_40958, a2_40915, b_40916, sc_40910, s2_40954, S03_40914, cache2_40917, out10_40912); Value q2_40970 = ({ const Value t76145 = get(f3_40967, NM(124), SITE(47308)); ({ const Value t76146[] = {Value(function(w4839, "", 1, {y_40969, s2_40954, out10_40912, cache2_40917, sc_40910, S03_40914}, 2))}; invoke(t76145, NM(16), SITE(47309), t76146, uint32_t(1)); }); });
(void)({ const Value t76147 = L5_40911; ({ const Value t76148[] = {element(q2_40970, 0.0), element(q2_40970, 1.0), element(q2_40970, 2.0), element(q2_40970, 3.0), (truthy(get(f3_40967, NM(174), SITE(47318))) ? f4854(get(f3_40967, NM(186), SITE(47310)), sc_40910) : (((equal(get(f3_40967, NM(152), SITE(47313)), Value(2.0)) && (std::fabs(({ Value t76151 = element(element(get(f3_40967, NM(124), SITE(47314)), 1.0), 0.0); (num(t76151) - num(element(element(get(f3_40967, NM(124), SITE(47315)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76152 = element(element(get(f3_40967, NM(124), SITE(47316)), 2.0), 1.0); (num(t76152) - num(element(element(get(f3_40967, NM(124), SITE(47317)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76149 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76150[] = {Value(function(w4840, "", 1, {f3_40967}, 2))}; invoke(t76149, NM(16), SITE(47311), t76150, uint32_t(1)); }); }) : get(f3_40967, NM(186), SITE(47312)))), get(f3_40967, NM(152), SITE(47319))}; invoke(t76147, NM(1069), SITE(47320), t76148, uint32_t(6)); }); });
}
}
(void)({ const Value t76153 = get(K2_40956, NM(505), SITE(47321)); ({ const Value t76154[] = {Value(function(w4841, "", 1, {seats3_40930, Value(a2_40915), b_40916, s2_40954, S44_40928, low9_40958, sc_40910, S03_40914, cache2_40917, out10_40912}, 2))}; invoke(t76153, NM(21), SITE(47322), t76154, uint32_t(1)); }); });
(void)({ const Value t76155 = get(K2_40956, NM(197), SITE(47323)); ({ const Value t76156[] = {Value(function(w4842, "", 2, {S44_40928, out10_40912, Value(reinterpret_cast<uint64_t>(n3_40955), 0), s2_40954, Value(a2_40915), b_40916, cache2_40917, sc_40910, S03_40914}, 2))}; invoke(t76155, NM(21), SITE(47324), t76156, uint32_t(1)); }); });
}
} }
}
{
double n3_40982 = 0.0;
for (Walk t76157(f4450(S44_40928, Value(a2_40915), Value(Jmin(num(b_40916), num(E2_40926))), F6_40927)); t76157.next();) { Value q2_40983 = t76157.now();
if (truthy(({ const Value t76160 = ({ const Value t76158 = get(q2_40983, NM(186), SITE(47325)); !truthy(t76158) ? t76158 : Value(f4853(element(element(get(q2_40983, NM(124), SITE(47326)), 0.0), 0.0), a2_40915, b_40916)); }); !truthy(t76160) ? t76160 : Value(({ Value t76159 = element(element(get(q2_40983, NM(124), SITE(47327)), 1.0), 0.0); less(t76159, Value((-G.BACK4_4606)), 1); })); }))) {
{
double h4_40984 = (truthy(get(q2_40983, NM(493), SITE(47329))) ? (0.01 + (0.004 * num(get(q2_40983, NM(493), SITE(47328))))) : (0.008 + (0.004 * Jmod(({ const double t76161 = n3_40982; n3_40982 = (t76161 + 1.0); t76161; }), 3.0))));
(void)({ const Value t76162 = L5_40911; ({ Arr* t76163 = array(3); spread(t76163, ({ const Value t76164 = get(q2_40983, NM(124), SITE(47330)); ({ const Value t76165[] = {Value(function(w4843, "", 2, {Value(h4_40984), q2_40983, out10_40912, cache2_40917, sc_40910, S03_40914}, 2))}; invoke(t76164, NM(16), SITE(47331), t76165, uint32_t(1)); }); })); t76163->push(f4854(get(q2_40983, NM(186), SITE(47332)), sc_40910)); t76163->push(Value(0.0)); const Value t76163r = invoke(t76162, NM(1069), SITE(47333), t76163->a, uint32_t(t76163->n)); keep(t76163); t76163r; }); });
}
}
}
}
if (equal(get(S44_40928, NM(93), SITE(47334)), Value(1.0))) {
{
Value lime_40988 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76166(listed({Value((G.EL2_4601 + 0.2)), Value((G.ER2_4602 - 0.2)), Value(G.MID3_4607)})); t76166.next();) { Value o_40989 = t76166.now();
{ double X_40990 = (std::ceil((a2_40915 / 5.0)) * 5.0);
for (; less(Value(X_40990), b_40916, 0); (void)(X_40990 = (X_40990 + 5.0))) {
if ((({ double t76168 = X_40990; (t76168 > (-G.BACK4_4606)); }) && less(Value(X_40990), E2_40926, 0))) {
(void)({ double t76170 = X_40990; double t76171 = ({ double t76169 = X_40990; (t76169 + (equal(o_40989, Value(G.MID3_4607)) ? 2.4 : 5.0)); }); double t76172 = (num(o_40989) - 0.05); f4856(Value(t76170), Value(t76171), t76172, add(o_40989, Value(0.05)), Value(0.012), lime_40988, 3.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
} }
}
if (f4853(Value(0.0), a2_40915, b_40916)) {
{
(void)({ double t76173 = (G.EL2_4601 + 0.2); f4856(Value((-0.1)), Value(0.1), t76173, Value((G.ER2_4602 - 0.2)), Value(0.014), lime_40988, 3.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76174 = (G.EL2_4601 + 0.2); f4856(Value((-0.4)), Value((-0.34)), t76174, Value((G.ER2_4602 - 0.2)), Value(0.014), lime_40988, 3.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
if (f4853(F6_40927, a2_40915, b_40916)) {
{ double i_40991 = 0.0;
for (; (i_40991 < 16.0); (i_40991 = (i_40991 + 1.0))) {
for (Walk t76176(listed({Value(0.0), Value(1.0)})); t76176.next();) { Value j_40992 = t76176.now();
(void)({ Value t76179 = add(F6_40927, Value((num(j_40992) * 0.6))); Value t76180 = add(add(F6_40927, Value((num(j_40992) * 0.6))), Value(0.6)); double t76181 = ({ double t76177 = (G.EL2_4601 + 0.2); (t76177 + (i_40991 * 0.62)); }); double t76182 = (({ double t76178 = (G.EL2_4601 + 0.2); (t76178 + (i_40991 * 0.62)); }) + 0.62); f4856(t76179, t76180, t76181, Value(t76182), Value(0.014), (truthy(double(i32(num(add(Value(i_40991), j_40992))) & i32(1.0))) ? lime_40988 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
} }
}
}
}
return undefined;
}
// function 140791
Value w4984(const Call& c) { (void)c;   const Value k_41978 = c.fn->held_()[0];  Value q2_41979 = c[0]; 
return Value((truthy(element(q2_41979, k_41978)) ? 1.0 : 0.0));
}
// at19 144068
Value f5034(Value z_42248, double d_42249, Value y02_42243, Value y12_42244, Value trim__42178, Value two11_42163, Value body__42177, Value D11_42172, Value A3_42156, Value high4_42155, Value S44_42154) { 
Value o_42251 = f5035(0.6, y02_42243, y12_42244, z_42248, d_42249, trim__42178, two11_42163, body__42177, D11_42172, A3_42156, high4_42155, S44_42154);
return f5029((({ Value t78013 = lengthOf(({ const Value t78011 = o_42251; ({ const Value t78012[] = {Value(function(w5037, "", 1, {}, 2))}; invoke(t78011, NM(70), SITE(48441), t78012, uint32_t(1)); }); }), SITE(48442)); less(t78013, Value((num(lengthOf(o_42251, SITE(48443))) * 0.3)), 1); }) ? o_42251 : f5035(0.16, y02_42243, y12_42244, z_42248, d_42249, trim__42178, two11_42163, body__42177, D11_42172, A3_42156, high4_42155, S44_42154)), 2.0);
}
// of4 144797
Value f5174(Value l_42979, Value base11_42753) { 
return Value(function(w5175, "", 1, {base11_42753, l_42979}, 2));
}
// lights3 165207
Value f5509(Value x_45373, double cx_45374, double y_45375, Value now4_45376, double k_45377) { Globals& G = *now_; if (missing(k_45377)) k_45377 = 1.0; 
bool on14_45378 = (!truthy(get(now4_45376, NM(1572), SITE(52128))) && (equal(get(now4_45376, NM(1913), SITE(52129)), TX(2396)) || equal(get(now4_45376, NM(1913), SITE(52130)), TX(644)))); bool go4_45379 = (((k_45377 > 0.8) && equal(get(now4_45376, NM(1913), SITE(52131)), TX(2896))) && less(get(now4_45376, NM(174), SITE(52132)), Value(1.5), 0));
if ((!on14_45378 && !go4_45379)) {
return null;
}
double s2_45380 = (38.0 * k_45377); double r4_45381 = (14.5 * k_45377); double W9_45382 = ((G.LAMPS7_5448 * s2_45380) + (14.0 * k_45377)); double H7_45383 = (s2_45380 + (8.0 * k_45377)); double l_45384 = (cx_45374 - (W9_45382 / 2.0));
(void)({ const Value t83522 = x_45373; invoke(t83522, NM(35), SITE(52133), nullptr, uint32_t(0)); });
(void)({ const Value t83523 = TX(534); set(x_45373, NM(37), t83523, SITE(52134)); t83523; });
(void)({ const double t83524 = 0.0; set(x_45373, NM(25), Value(t83524), SITE(52135)); t83524; });
(void)({ const Value t83526 = (go4_45379 ? ({ const Value t83525[] = {Value(((1.5 - num(get(now4_45376, NM(174), SITE(52136)))) / 0.5))}; call(G.clamp28_5445, undefined, t83525, uint32_t(1)); }) : Value(1.0)); set(x_45373, NM(30), t83526, SITE(52137)); t83526; });
(void)({ const Value t83527 = TX(2619); set(x_45373, NM(27), t83527, SITE(52138)); t83527; });
(void)({ const Value t83528 = TX(2620); set(x_45373, NM(289), t83528, SITE(52139)); t83528; });
(void)({ const double t83529 = 1.0; set(x_45373, NM(290), Value(t83529), SITE(52140)); t83529; });
(void)({ const Value t83530 = x_45373; invoke(t83530, NM(119), SITE(52141), nullptr, uint32_t(0)); });
(void)({ const Value t83531 = x_45373; ({ const Value t83532[] = {Value((l_45384 + 0.5)), Value((y_45375 + 0.5)), Value((W9_45382 - 1.0)), Value((H7_45383 - 1.0)), Value(9.0)}; invoke(t83531, NM(1631), SITE(52142), t83532, uint32_t(5)); }); });
(void)({ const Value t83533 = x_45373; invoke(t83533, NM(204), SITE(52143), nullptr, uint32_t(0)); });
(void)({ const Value t83534 = x_45373; invoke(t83534, NM(291), SITE(52144), nullptr, uint32_t(0)); });
{ double i_45385 = 0.0;
for (; ({ double t83536 = i_45385; (t83536 < G.LAMPS7_5448); }); (i_45385 = (i_45385 + 1.0))) {
{
double X_45386 = ((l_45384 + (7.0 * k_45377)) + ((i_45385 + 0.5) * s2_45380)); double Y_45387 = (y_45375 + (H7_45383 / 2.0)); bool lit8_45388 = (!go4_45379 && ({ double t83538 = i_45385; less(Value(t83538), ({ const Value t83537 = get(now4_45376, NM(197), SITE(52145)); truthy(t83537) ? t83537 : Value(0.0); }), 0); }));
if (lit8_45388) {
{
Value g_45389 = ({ const Value t83539 = x_45373; ({ const Value t83540[] = {Value(X_45386), Value(Y_45387), Value(0.0), Value(X_45386), Value(Y_45387), Value((r4_45381 * 1.7))}; invoke(t83539, NM(44), SITE(52146), t83540, uint32_t(6)); }); });
(void)({ const Value t83541 = g_45389; ({ const Value t83542[] = {Value(0.0), TX(2929)}; invoke(t83541, NM(45), SITE(52147), t83542, uint32_t(2)); }); });
(void)({ const Value t83543 = g_45389; ({ const Value t83544[] = {Value(1.0), TX(2930)}; invoke(t83543, NM(45), SITE(52148), t83544, uint32_t(2)); }); });
(void)({ const Value t83545 = g_45389; set(x_45373, NM(27), t83545, SITE(52149)); t83545; });
(void)({ const Value t83546 = x_45373; invoke(t83546, NM(119), SITE(52150), nullptr, uint32_t(0)); });
(void)({ const Value t83547 = x_45373; ({ const Value t83548[] = {Value(X_45386), Value(Y_45387), Value((r4_45381 * 1.7)), Value(0.0), Value(G.TAU68_5446)}; invoke(t83547, NM(275), SITE(52151), t83548, uint32_t(5)); }); });
(void)({ const Value t83549 = x_45373; invoke(t83549, NM(204), SITE(52152), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83550 = x_45373; invoke(t83550, NM(119), SITE(52153), nullptr, uint32_t(0)); });
(void)({ const Value t83551 = x_45373; ({ const Value t83552[] = {Value(X_45386), Value(Y_45387), Value(r4_45381), Value(0.0), Value(G.TAU68_5446)}; invoke(t83551, NM(275), SITE(52154), t83552, uint32_t(5)); }); });
(void)({ const Value t83553 = (lit8_45388 ? TX(2931) : TX(688)); set(x_45373, NM(27), t83553, SITE(52155)); t83553; });
(void)({ const Value t83554 = x_45373; invoke(t83554, NM(204), SITE(52156), nullptr, uint32_t(0)); });
(void)({ const Value t83555 = (lit8_45388 ? TX(2932) : TX(2632)); set(x_45373, NM(289), t83555, SITE(52157)); t83555; });
(void)({ const double t83556 = (lit8_45388 ? 0.8 : 1.1); set(x_45373, NM(290), Value(t83556), SITE(52158)); t83556; });
(void)({ const Value t83557 = x_45373; invoke(t83557, NM(291), SITE(52159), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83558 = x_45373; invoke(t83558, NM(40), SITE(52160), nullptr, uint32_t(0)); });
return listed({Value(l_45384), Value(y_45375), Value((l_45384 + W9_45382)), Value((y_45375 + H7_45383))});
}
// speedOf 172897
Value f5714(Value c2_46200, Value D11_46161) { Globals& G = *now_; 
Value b_46201 = ({ const Value t85252[] = {get(c2_46200, NM(495), SITE(53880))}; call(G.bodyOf_127, undefined, t85252, uint32_t(1)); }); Value v_46202 = element(G.SPEED3_5708, b_46201);
return (!truthy(v_46202) ? Value(0.0) : (equal(b_46201, get(c2_46200, NM(495), SITE(53884))) ? v_46202 : Value((num(v_46202) * Jpow(({ Value t85257 = ({ const Value t85253 = D11_46161; ({ const Value t85254[] = {b_46201}; invoke(t85253, NM(2022), SITE(53881), t85254, uint32_t(1)); }); }); (num(t85257) / num(({ const Value t85255 = D11_46161; ({ const Value t85256[] = {get(c2_46200, NM(495), SITE(53882))}; invoke(t85255, NM(2022), SITE(53883), t85256, uint32_t(1)); }); }))); }), 0.56)))));
}
Value w5714(const Call& c) { (void)c; const Value D11_46161 = c.fn->held_()[0]; return Value(f5714(c[0], D11_46161)); }
// function 173578
Value w5790(const Call& c) { (void)c;     Value x_46474 = c[0]; Value y_46475 = c[1]; 
return Value(({ const double t86062 = ({ Value t86060 = get(y_46475, NM(2288), SITE(54606)); (num(t86060) - num(get(x_46474, NM(2288), SITE(54607)))); }); truthy(t86062) ? t86062 : ({ Value t86061 = get(y_46475, NM(2310), SITE(54608)); (num(t86061) - num(get(x_46474, NM(2310), SITE(54609)))); }); }));
}
// function 173925
Value w5836(const Call& c) { (void)c;   const Value s2_46605 = c.fn->held_()[0];  Value l_46617 = c[0]; 
return Value(({ Value t86638 = get(l_46617, NM(774), SITE(55092)); less(t86638, Value(Jmax(1200.0, num(get(s2_46605, NM(2120), SITE(55093))))), 2); }));
}
// function 175212
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46782 = c.fn->held_()[0];  Value id_46797 = c[0]; 
return Value((!truthy(({ const Value t87317[] = {id_46797}; call(G.isRival_5846, undefined, t87317, uint32_t(1)); })) || ({ Value t87319 = get(element(get(s2_46782, NM(2180), SITE(55727)), id_46797), NM(143), SITE(55728)); less(t87319, ({ const Value t87318[] = {s2_46782}; call(G.stamp2_5842, undefined, t87318, uint32_t(1)); }), 2); })));
}
// p 175348
Value f5913(Value s2_46882) { 
return ({ const Value t87543 = ({ Value t87541; t87541 = ({ const Value t87542 = get(s2_46882, NM(2178), SITE(55980)); if (t87542.none()) goto L87540; get(t87542, NM(2364), SITE(55981)); }); L87540: t87541; }); truthy(t87543) ? t87543 : Value(0.0); });
}
// function 176055
Value w5967(const Call& c) { (void)c;   const Value car3_47099 = c.fn->held_()[0];  Value l_47102 = c[0]; 
return f5966(get(l_47102, NM(1141), SITE(57179)));
}
// function 176118
Value w6002(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47168 = c.fn->held_()[0];  Value c2_47172 = c[0]; 
return ({ const Value t88937[] = {s2_47168, c2_47172}; call(G.ready6_5840, undefined, t88937, uint32_t(2)); });
}
// function 177801
Value w6105(const Call& c) { (void)c;   const Value s2_47556 = c.fn->held_()[0];  Value p2_47573 = c[0]; 
(void)({ const Value t89851 = p2_47573; ({ const Value t89852[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4218), Value(1.0), Value(0.015)}; invoke(t89851, NM(61), SITE(58034), t89852, uint32_t(7)); }); });
(void)({ const Value t89853 = p2_47573; ({ const Value t89854[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4221)}; invoke(t89853, NM(61), SITE(58035), t89854, uint32_t(5)); }); });
if (!equal(get(s2_47556, NM(2420), SITE(58036)), Value(1.0))) {
(void)({ const Value t89855 = p2_47573; ({ const Value t89856[] = {Value(0.09), Value(0.13), Value(function(w6106, "", 1, {}, 2)), Value((-0.75))}; invoke(t89855, NM(664), SITE(58037), t89856, uint32_t(4)); }); });
}
(void)({ const Value t89857 = p2_47573; ({ const Value t89858[] = {TX(4222), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89857, NM(174), SITE(58038), t89858, uint32_t(5)); }); });
return undefined;
}
// at 178126
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47646 = c.fn->held_()[0]; const Value c2_47643 = c.fn->held_()[1]; const Value mx_47648 = c.fn->held_()[2]; const Value G23_47645 = c.fn->held_()[3]; const bool clu_47647 = truthy(c.fn->held_()[4]);  Value t_47649 = c[0]; 
if ((less(t_47649, Value(1.15), 0) || less(t_47649, Value(3.75), 1))) {
{
Value pull2_47651 = ({ const Value t89993[] = {t_47649, Value((less(t_47649, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6049, undefined, t89993, uint32_t(2)); });
return made(SHAPE(1010), {Value(array()), null, made(SHAPE(1011), {pull2_47651}), listed({({ const Value t89994[] = {add(X_47646, Value(0.3)), t_47649, pull2_47651}; call(G.soles_6069, undefined, t89994, uint32_t(3)); })})});
}
}
Value m3_47650 = made(SHAPE(1012), {get(c2_47643, NM(425), SITE(58122)), mx_47648, Value((-1.0)), t_47649, TX(4243)});
(void)({ double t89995 = (num(mx_47648) - 0.42); double t89996 = (0.72 + (0.02 * std::sin((num(t_47649) * 3.0)))); f6114(m3_47650, Value(t89995), Value(t89996), made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_47650}), listed({Value(function(w6124, "", 1, {X_47646, G23_47645, mx_47648, Value(clu_47647), t_47649}, 2))})});
}
// garden2 178741
Value f6187(Value p_47860, double w_47861, double h4_47862, Value s2_47863, Value t_47864) { Globals& G = *now_; 
Value d_47865 = ({ const Value t90507[] = {({ const Value t90508 = get(s2_47863, NM(488), SITE(58379)); !t90508.none() ? t90508 : Value(14.0); })}; call(G.dayOf4_6014, undefined, t90507, uint32_t(1)); }); Value wet7_47866 = ({ const Value t90509 = get(s2_47863, NM(754), SITE(58380)); truthy(t90509) ? t90509 : Value(0.0); }); Value up6_47868 = ({ const Value t90510[] = {({ const Value t90511[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47865}; call(G.mixc16_6115, undefined, t90511, uint32_t(3)); }), ({ const Value t90512 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90513[] = {Value(function(w6190, "", 1, {d_47865}, 2))}; invoke(t90512, NM(16), SITE(58381), t90513, uint32_t(1)); }); }), Value((truthy(wet7_47866) ? 0.7 : 0.0))}; call(G.mixc16_6115, undefined, t90510, uint32_t(3)); }); Value lo_47869 = ({ const Value t90514[] = {({ const Value t90515[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47865}; call(G.mixc16_6115, undefined, t90515, uint32_t(3)); }), ({ const Value t90516 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90517[] = {Value(function(w6191, "", 1, {d_47865}, 2))}; invoke(t90516, NM(16), SITE(58382), t90517, uint32_t(1)); }); }), Value((truthy(wet7_47866) ? 0.7 : 0.0))}; call(G.mixc16_6115, undefined, t90514, uint32_t(3)); }); Value z_47870 = get(s2_47863, NM(1464), SITE(58383));
(void)({ const Value t90518 = p_47860; ({ const Value t90519[] = {Value(0.0), Value(0.0), Value(w_47861), Value(h4_47862), Value(function(w6192, "", 1, {Value(w_47861), Value(h4_47862), lo_47869, up6_47868, wet7_47866, z_47870, t_47864, s2_47863, d_47865}, 2))}; invoke(t90518, NM(121), SITE(58384), t90519, uint32_t(5)); }); });
for (Walk t90520(listed({Value(1.0), Value(2.0)})); t90520.next();) { Value a2_47898 = t90520.now();
(void)({ const Value t90521 = p_47860; ({ const Value t90522[] = {Value((((w_47861 * num(a2_47898)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47862), TX(4339), Value(0.0)}; invoke(t90521, NM(61), SITE(58385), t90522, uint32_t(6)); }); });
}
for (Walk t90523(listed({Value(1.0), Value(2.0), Value(3.0)})); t90523.next();) { Value b_47899 = t90523.now();
(void)({ const Value t90524 = p_47860; ({ const Value t90525[] = {Value(0.0), Value(({ double t90526 = ((h4_47862 * num(b_47899)) / 4.0); (t90526 - (equal(b_47899, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47861), Value((equal(b_47899, Value(2.0)) ? 0.04 : 0.022)), TX(4339), Value(0.0)}; invoke(t90524, NM(61), SITE(58386), t90525, uint32_t(6)); }); });
}
(void)({ const Value t90527 = p_47860; ({ const Value t90528[] = {listed({listed({Value(0.05), Value((h4_47862 * 0.95))}), listed({Value(0.16), Value((h4_47862 * 0.6))})}), TX(4366), Value(0.04)}; invoke(t90527, NM(117), SITE(58387), t90528, uint32_t(3)); }); });
return undefined;
}
// function 179510
Value w6255(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48124 = c[0]; 
(void)({ const Value t91197 = p2_48124; ({ const Value t91198[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t91197, NM(239), SITE(58753), t91198, uint32_t(3)); }); });
(void)({ const Value t91199 = p2_48124; ({ const Value t91200[] = {Value(0.08), Value(0.0), Value(function(w6256, "", 1, {dim15_48040}, 2)), Value((-0.14))}; invoke(t91199, NM(664), SITE(58754), t91200, uint32_t(4)); }); });
return undefined;
}
// function 179561
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48140 = c[0]; 
(void)({ const Value t91294 = p2_48140; ({ const Value t91295[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91296[] = {TX(4144)}; call(dim15_48040, undefined, t91296, uint32_t(1)); }), Value(0.04)}; invoke(t91294, NM(117), SITE(58785), t91295, uint32_t(3)); }); });
(void)({ const Value t91297 = p2_48140; ({ const Value t91298[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91299[] = {TX(4144)}; call(dim15_48040, undefined, t91299, uint32_t(1)); }), Value(0.04)}; invoke(t91297, NM(117), SITE(58786), t91298, uint32_t(3)); }); });
(void)({ const Value t91300 = p2_48140; ({ const Value t91301[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91302[] = {TX(4463)}; call(dim15_48040, undefined, t91302, uint32_t(1)); }), G.INK12_6143, Value(0.02)}; invoke(t91300, NM(61), SITE(58787), t91301, uint32_t(7)); }); });
(void)({ const Value t91303 = p2_48140; ({ const Value t91304[] = {TX(4464), Value(0.4), Value(1.06), Value(0.1), TX(4465)}; invoke(t91303, NM(174), SITE(58788), t91304, uint32_t(5)); }); });
(void)({ const Value t91305 = p2_48140; ({ const Value t91306[] = {TX(4466), Value(0.4), Value(0.9), Value(0.07), TX(4465)}; invoke(t91305, NM(174), SITE(58789), t91306, uint32_t(5)); }); });
(void)({ const Value t91307 = p2_48140; ({ const Value t91308[] = {TX(4467), Value(0.4), Value(0.77), Value(0.07), TX(4465)}; invoke(t91307, NM(174), SITE(58790), t91308, uint32_t(5)); }); });
(void)({ const Value t91309 = p2_48140; ({ const Value t91310[] = {TX(4468), Value(0.4), Value(0.64), Value(0.07), TX(4418)}; invoke(t91309, NM(174), SITE(58791), t91310, uint32_t(5)); }); });
return undefined;
}
// at 181346
Value w6360(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48423 = c.fn->held_()[0]; const Value r4_48422 = c.fn->held_()[1]; const Value y_48424 = c.fn->held_()[2]; const Value X_48421 = c.fn->held_()[3];  Value t_48426 = c[0]; 
Value u_48427 = ({ const Value t92240[] = {t_48426, Value(2.8), Value(3.9)}; call(G.S37_6214, undefined, t92240, uint32_t(3)); }); Value M7_48428 = listed({({ const Value t92241 = z_48423; ({ const Value t92242[] = {t_48426}; invoke(t92241, NM(81), SITE(59287), t92242, uint32_t(1)); }); }), ({ const Value t92243 = r4_48422; ({ const Value t92244[] = {t_48426}; invoke(t92243, NM(81), SITE(59288), t92244, uint32_t(1)); }); }), ({ const Value t92245 = y_48424; ({ const Value t92246[] = {t_48426}; invoke(t92245, NM(81), SITE(59289), t92246, uint32_t(1)); }); })});
if (truthy(({ const Value t92247[] = {t_48426, Value(2.7), Value(3.9)}; call(G.on7_6215, undefined, t92247, uint32_t(3)); }))) {
(void)({ Value t92250 = element(M7_48428, 1.0); Value t92251 = ({ const Value t92248[] = {add(X_48421, Value(0.5)), add(X_48421, Value(0.72)), u_48427}; call(G.mix24_6209, undefined, t92248, uint32_t(3)); }); Value t92252 = ({ const Value t92249[] = {Value(0.62), Value(0.9), u_48427}; call(G.mix24_6209, undefined, t92249, uint32_t(3)); }); f6114(t92250, t92251, t92252, made(SHAPE(1013), {Value(1.0)})); });
}
if ((less(t_48426, Value(3.9), 1) && less(t_48426, Value(12.9), 0))) {
(void)({ Value t92253 = element(M7_48428, 1.0); Value t92254 = add(X_48421, Value(0.74)); f6114(t92253, t92254, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48426, Value(13.0), 1)) {
{
(void)({ const Value t92255 = TX(1564); set(element(M7_48428, 1.0), NM(361), t92255, SITE(59290)); t92255; });
(void)({ const double t92256 = 0.0; set(element(M7_48428, 1.0), NM(174), Value(t92256), SITE(59291)); t92256; });
(void)({ const Value t92257 = TX(1442); set(element(M7_48428, 2.0), NM(361), t92257, SITE(59292)); t92257; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48428, listed({Value(function(w6361, "", 1, {X_48421}, 2))}), listed({Value(function(w6363, "", 1, {t_48426, X_48421, u_48427}, 2))})});
}
// function 181394
Value w6379(const Call& c) { (void)c;   const Value t_48454 = c.fn->held_()[0]; const Value X_48448 = c.fn->held_()[1]; const Value u_48455 = c.fn->held_()[2];  Value p_48459 = c[0]; 
if (less(t_48454, Value(13.1), 1)) {
(void)({ const Value t92384 = p_48459; ({ const Value t92385[] = {add(X_48448, Value(1.65)), Value(0.0), Value(function(w6380, "", 1, {}, 2))}; invoke(t92384, NM(664), SITE(59345), t92385, uint32_t(3)); }); });
} else {
(void)({ const Value t92386 = p_48459; ({ const Value t92387[] = {X_48448, Value(0.02), Value(function(w6381, "", 1, {u_48455, t_48454}, 2))}; invoke(t92386, NM(664), SITE(59346), t92387, uint32_t(3)); }); });
}
return undefined;
}
// fx 181755
Value w6484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0]; const double hit3_48751 = num(c.fn->held_()[1]); const Value X_48750 = c.fn->held_()[2];  Value x__48774 = c[0]; Value V5_48775 = c[1]; 
if (less(t_48757, Value((hit3_48751 + 1.4)), 0)) {
{ double n3_48776 = 0.0;
for (; (n3_48776 < 12.0); (n3_48776 = (n3_48776 + 1.0))) {
{
double q2_48777 = ((n3_48776 / 12.0) * hit3_48751); double u_48778 = ((num(t_48757) - q2_48777) / 1.5);
if (((u_48778 > 0.0) && (u_48778 < 1.0))) {
{
(void)({ Value t92915 = ({ const Value t92912 = V5_48775; ({ const Value t92913[] = {Value((num(add(X_48750, Value(f6472(Value(q2_48777), hit3_48751)))) - 0.6))}; invoke(t92912, NM(477), SITE(59731), t92913, uint32_t(1)); }); }); double t92916 = ({ Value t92914 = get(V5_48775, NM(8), SITE(59732)); (num(t92914) - ((0.1 + (u_48778 * 0.8)) * num(get(V5_48775, NM(152), SITE(59733))))); }); double t92917 = ((0.2 + (u_48778 * 0.6)) * num(get(V5_48775, NM(152), SITE(59734)))); Value t92918 = listed({Value(150.0), Value(120.0), Value(86.0)}); f425(x__48774, t92915, Value(t92916), t92917, t92918, Value((0.6 * (1.0 - u_48778))), Value(n3_48776)); });
if (truthy(Jmod(n3_48776, 2.0))) {
{
(void)({ const Value t92919 = G.SPUD__6251; set(x__48774, NM(27), t92919, SITE(59735)); t92919; });
(void)({ const Value t92920 = x__48774; invoke(t92920, NM(119), SITE(59736), nullptr, uint32_t(0)); });
(void)({ const Value t92921 = x__48774; ({ const Value t92922[] = {({ const Value t92923 = V5_48775; ({ const Value t92924[] = {({ Value t92925 = add(add(X_48750, Value(f6472(Value(q2_48777), hit3_48751))), Value((0.3 * u_48778))); add(t92925, Value((0.1 * Jmod(n3_48776, 3.0)))); })}; invoke(t92923, NM(477), SITE(59737), t92924, uint32_t(1)); }); }), Value(({ Value t92927 = get(V5_48775, NM(8), SITE(59738)); (num(t92927) - ({ double t92926 = ((((2.2 * u_48778) - ((2.3 * u_48778) * u_48778)) + 0.1) * (0.7 + (Jmod(n3_48776, 4.0) * 0.2))); (t92926 * num(get(V5_48775, NM(152), SITE(59739)))); })); })), Value((0.05 * num(get(V5_48775, NM(152), SITE(59740))))), Value(0.0), G.TAU76_6212}; invoke(t92921, NM(275), SITE(59741), t92922, uint32_t(5)); }); });
(void)({ const Value t92928 = x__48774; invoke(t92928, NM(204), SITE(59742), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// moveTo 194025
Value f6816(Value id_50126, Value byLand_50127) { Globals& G = *now_; 
(void)({ const Value t95475 = id_50126; set(G.S43_6782, NM(1903), t95475, SITE(61506)); t95475; });
(void)({ const Value t95476 = G.store4_5148; ({ const Value t95477[] = {TX(5043), id_50126}; invoke(t95476, NM(76), SITE(61507), t95477, uint32_t(2)); }); });
Value l_50128 = ({ const Value t95481 = ({ Value t95479; t95479 = ({ const Value t95480 = element(G.SITES_4394, id_50126); if (t95480.none()) goto L95478; get(t95480, NM(104), SITE(61508)); }); L95478: t95479; }); truthy(t95481) ? t95481 : element(G.LANDOF_6784, id_50126); });
if (truthy(({ const Value t95486 = ({ const bool t95482 = !truthy(byLand_50127); !t95482 ? Value(t95482) : l_50128; }); !truthy(t95486) ? t95486 : Value(!equal(({ Value t95484; t95484 = get(({ const Value t95485 = get(G.tour_7099, NM(500), SITE(61509)); if (t95485.none()) goto L95483; get(t95485, NM(104), SITE(61510)); }), NM(80), SITE(61511)); L95483: t95484; }), l_50128)); }))) {
{
Value n3_50129 = ({ const Value t95487 = G.LANDS2_4141; ({ const Value t95488[] = {Value(function(w6817, "", 1, {l_50128}, 2))}; invoke(t95487, NM(711), SITE(61512), t95488, uint32_t(1)); }); });
if (less(n3_50129, Value(0.0), 3)) {
{
(void)({ const Value t95489 = G.tour_7099; ({ const Value t95490[] = {TX(1968), n3_50129}; invoke(t95489, NM(716), SITE(61513), t95490, uint32_t(2)); }); });
(void)({ const Value t95491 = G.tour_7099; invoke(t95491, NM(137), SITE(61514), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95492 = G.venue_7100; ({ const Value t95493[] = {({ const Value t95494 = id_50126; truthy(t95494) ? t95494 : null; })}; invoke(t95492, NM(1903), SITE(61515), t95493, uint32_t(1)); }); });
(void)f6821(undefined);
if (equal(get(G.S43_6782, NM(603), SITE(61516)), TX(637))) {
(void)({ const Value t95495 = G.garage2_7105; ({ const Value t95496[] = {call(G.mineNow_6799, undefined, nullptr, uint32_t(0))}; invoke(t95495, NM(137), SITE(61517), t95496, uint32_t(1)); }); });
}
return undefined;
}
// describe 194069
Value f6818(Value i_50131, Value mode_50132) { Globals& G = *now_; 
Value c2_50133 = element(G.cars5_6760, i_50131); Value v_50134 = element(c2_50133, (equal(mode_50132, TX(52)) ? TX(52) : TX(5044))); Value t_50135 = ({ const Value t95497[] = {i_50131}; call(G.tuneOf_6790, undefined, t95497, uint32_t(1)); }); Value tuned_50136 = ({ const Value t95498[] = {i_50131}; call(G.curveOf_6791, undefined, t95498, uint32_t(1)); }); Value d_50137 = ({ const Value t95499 = tuned_50136; truthy(t95499) ? t95499 : get(c2_50133, NM(2065), SITE(61519)); }); double grow3_50138 = ({ Value t95500 = (equal(get(v_50134, NM(2072), SITE(61521)), TX(1326)) ? Value(1.0) : get(t_50135, NM(2069), SITE(61520))); (num(t95500) * num(add(Value(1.0), get(t_50135, NM(2303), SITE(61522))))); });
Value ratio_50139 = ({ const Value t95501 = get(v_50134, NM(2026), SITE(61523)); ({ const Value t95502[] = {Value(function(w6819, "", 2, {t_50135}, 2))}; invoke(t95501, NM(16), SITE(61524), t95502, uint32_t(1)); }); }); double kw_50140 = num(({ const Value t95503 = global(NM(14), SITE(61525)); ({ Arr* t95504 = array(1); spread(t95504, ({ const Value t95505 = get(d_50137, NM(0), SITE(61526)); ({ const Value t95506[] = {Value(function(w6820, "", 2, {d_50137}, 2))}; invoke(t95505, NM(16), SITE(61527), t95506, uint32_t(1)); }); })); const Value t95504r = invoke(t95503, NM(130), SITE(61528), t95504->a, uint32_t(t95504->n)); keep(t95504); t95504r; }); })); double nm_50141 = num(({ const Value t95507 = global(NM(14), SITE(61529)); ({ Arr* t95508 = array(1); spread(t95508, get(d_50137, NM(1), SITE(61530))); const Value t95508r = invoke(t95507, NM(130), SITE(61531), t95508->a, uint32_t(t95508->n)); keep(t95508); t95508r; }); }));
return ({ Obj* t95509 = object(15); t95509->put(NM(495), i_50131); copyInto(t95509, v_50134); t95509->put(NM(91), (truthy(get(G.S43_6782, NM(680), SITE(61536))) ? ({ const Value t95510 = get(get(get(G.S43_6782, NM(680), SITE(61532)), NM(1141), SITE(61533)), NM(91), SITE(61534)); truthy(t95510) ? t95510 : get(v_50134, NM(91), SITE(61535)); }) : ({ const Value t95511[] = {c2_50133}; call(G.called_5155, undefined, t95511, uint32_t(1)); }))); t95509->put(NM(1570), Value(equal(mode_50132, TX(2385)))); t95509->put(NM(2358), t_50135); t95509->put(NM(2026), ratio_50139); t95509->put(NM(2068), ({ Value t95512 = get(v_50134, NM(2006), SITE(61537)); f1(d_50137, ratio_50139, t95512, get(t_50135, NM(2007), SITE(61538))); })); t95509->put(NM(2531), Value((({ double t95513 = (kw_50140 * num(add(Value(1.0), get(t_50135, NM(2303), SITE(61539))))); Jmax(t95513, num(get(c2_50133, NM(2003), SITE(61540)))); }) * 1.2))); t95509->put(NM(2532), Value((({ double t95514 = (nm_50141 * num(add(Value(1.0), get(t_50135, NM(2303), SITE(61541))))); Jmax(t95514, num(get(c2_50133, NM(1), SITE(61542)))); }) * 1.2))); t95509->put(NM(2533), Value(((num(({ const Value t95515 = global(NM(14), SITE(61543)); ({ Arr* t95516 = array(1); spread(t95516, get(get(c2_50133, NM(2065), SITE(61544)), NM(2534), SITE(61545))); const Value t95516r = invoke(t95515, NM(130), SITE(61546), t95516->a, uint32_t(t95516->n)); keep(t95516); t95516r; }); })) * 1.5) * grow3_50138))); t95509->put(NM(2535), Value((equal(mode_50132, TX(52)) ? (num(get(({ Value t95517 = get(c2_50133, NM(1454), SITE(61547)); element(t95517, get(G.S43_6782, NM(1454), SITE(61548))); }), NM(2023), SITE(61549))) * 1.25) : ({ double t95520 = (num(get(v_50134, NM(2012), SITE(61550))) * 1.05); Jmax(Jmax(60.0, t95520), num((less(i_50131, Value((-10.0)), 0) ? get(({ const Value t95518 = get(c2_50133, NM(1454), SITE(61551)); ({ const Value t95519[] = {Value((-1.0))}; invoke(t95518, NM(81), SITE(61552), t95519, uint32_t(1)); }); }), NM(2023), SITE(61553)) : Value(0.0)))); })))); t95509->put(NM(2065), get(c2_50133, NM(2065), SITE(61554))); t95509->put(NM(2101), tuned_50136); t95509->put(NM(775), ({ const Value t95521[] = {v_50134}; call(G.tankOf_27, undefined, t95521, uint32_t(1)); })); t95509->put(NM(1561), ({ const Value t95522[] = {i_50131}; call(G.track2_6787, undefined, t95522, uint32_t(1)); })); Value{t95509}; });
}
Value w6818(const Call& c) { (void)c;  return Value(f6818(c[0], c[1])); }
// function 590
Value w7013(const Call& c) { (void)c;   const double rows6_50711 = num(c.fn->held_()[0]); Box* row9_50696 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_50716 = c[0]; Value i_50717 = c[1]; 
return ({ Obj* t98464 = object(3); copyInto(t98464, it_50716); t98464->put(NM(178), Value(double(i32((num(i_50717) / rows6_50711)) | i32(0.0)))); t98464->put(NM(8), Value(({ double t98465 = Jmod(num(i_50717), rows6_50711); (t98465 * num(row9_50696->v)); }))); Value{t98464}; });
}
// sort2 967
Value w7081(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_50959 = c[0]; 
return ({ const Value t98993 = l_50959; ({ const Value t98994[] = {Value(function(w7082, "", 2, {self}, 2))}; invoke(t98993, NM(78), SITE(65195), t98994, uint32_t(1)); }); });
}
// constructor 1310
Value w7128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51227 = c[0]; 
(void)({ const Value t99542 = ({ const Value t99541[] = {el2_51227}; construct(G.Surface_53, t99541, uint32_t(1)); }); set(self, NM(103), t99542, SITE(65755)); t99542; });
(void)({ const double t99543 = 60.0; set(self, NM(13), Value(t99543), SITE(65756)); t99543; });
(void)({ const Value t99544 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99544, SITE(65757)); t99544; });
return self;
}
// kmOf 1509
Value f7160(Value D11_51389, Value TOP17_51364, Value bodyOf3_51354) { 
return (less(({ const Value t99824 = get(get(D11_51389, NM(1141), SITE(65993)), NM(2535), SITE(65994)); truthy(t99824) ? t99824 : Value(0.0); }), Value(125.0), 1) ? f7159(D11_51389, TOP17_51364, bodyOf3_51354) : Value(120.0));
}
// part3 1944
Value f7201(double m3_51623, Value n3_51624, double hot3_51625, Value clk2_51342, Value p_51615, Value W9_51618, Value dim15_51619) { 
{ double k_51627 = 0.0;
for (; (k_51627 <= 4.0); (k_51627 = (k_51627 + 1.0))) {
{
Value w2_51628 = ({ const Value t100481[] = {Value(((m3_51623 - 34.0) + (k_51627 * 17.0)))}; call(clk2_51342, undefined, t100481, uint32_t(1)); }); double c2_51629 = std::cos(num(w2_51628)); double s2_51630 = std::sin(num(w2_51628));
(void)({ const Value t100482 = p_51615; ({ const Value t100483[] = {((k_51627 == hot3_51625) ? TX(5703) : W9_51618), Value((truthy(Jmod(k_51627, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51629 * 37.0))), Value(((-38.0) + (s2_51630 * 37.0))), Value(((-108.0) + (c2_51629 * 31.5))), Value(((-38.0) + (s2_51630 * 31.5)))}; invoke(t100482, NM(49), SITE(66372), t100483, uint32_t(6)); }); });
}
} }
Value w_51626 = ({ const Value t100484[] = {Value(m3_51623)}; call(clk2_51342, undefined, t100484, uint32_t(1)); });
(void)({ const Value t100485 = p_51615; ({ const Value t100486[] = {n3_51624, Value(((-108.0) + (std::cos(num(w_51626)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51626)) * 17.0))), Value(6.6), dim15_51619, made(SHAPE(1311), {Value(5.2), Value(20.0)})}; invoke(t100485, NM(440), SITE(66373), t100486, uint32_t(6)); }); });
return undefined;
}
// live 2080
Value w7209(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value fuel2_51348 = c.fn->held_()[2]; const Value water5_51347 = c.fn->held_()[3]; const Value oilP2_51345 = c.fn->held_()[4]; const Value volt2_51350 = c.fn->held_()[5]; const Value U2_51353 = c.fn->held_()[6]; const Value num22_51351 = c.fn->held_()[7]; const Value SANS3_51356 = c.fn->held_()[8]; const Value TOP17_51364 = c.fn->held_()[9]; const Value bodyOf3_51354 = c.fn->held_()[10];  Value p_51687 = c[0]; Value S44_51688 = c[1]; Value D11_51689 = c[2]; Value v_51690 = c[3]; 
Value t_51691 = get(v_51690, NM(174), SITE(66470)); Value R6_51692 = TX(5749); Value I2_51693 = TX(5750);
(void)({ const Value t100653 = p_51687; ({ const Value t100654[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100655[] = {Value((320.0 - (100.0 * num(({ const Value t100656[] = {Value((1.0 - num(({ const Value t100657[] = {t_51691, D11_51689}; call(fuel2_51348, undefined, t100657, uint32_t(2)); }))))}; call(clamp65_51344, undefined, t100656, uint32_t(1)); })))))}; call(clk2_51342, undefined, t100655, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51692, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100653, NM(1516), SITE(66471), t100654, uint32_t(9)); }); });
(void)({ const Value t100658 = p_51687; ({ const Value t100659[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100660[] = {Value((140.0 - (100.0 * num(({ const Value t100661[] = {({ const Value t100662[] = {t_51691}; call(water5_51347, undefined, t100662, uint32_t(1)); })}; call(clamp65_51344, undefined, t100661, uint32_t(1)); })))))}; call(clk2_51342, undefined, t100660, uint32_t(1)); }), TX(1389), Value(35.0), Value(2.0), R6_51692, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100658, NM(1516), SITE(66472), t100659, uint32_t(9)); }); });
(void)({ const Value t100663 = p_51687; ({ const Value t100664[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1913)}; invoke(t100663, NM(349), SITE(66473), t100664, uint32_t(4)); }); });
(void)({ const Value t100665 = p_51687; ({ const Value t100666[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4833)}; invoke(t100665, NM(48), SITE(66474), t100666, uint32_t(5)); }); });
(void)({ const Value t100667 = p_51687; ({ const Value t100668[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100669[] = {t_51691}; call(oilP2_51345, undefined, t100669, uint32_t(1)); }), R6_51692}; invoke(t100667, NM(2752), SITE(66475), t100668, uint32_t(7)); }); });
(void)({ const Value t100670 = p_51687; ({ const Value t100671[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100672[] = {t_51691}; call(volt2_51350, undefined, t100672, uint32_t(1)); }), R6_51692}; invoke(t100670, NM(2752), SITE(66476), t100671, uint32_t(7)); }); });
if (truthy(get(v_51690, NM(220), SITE(66477)))) {
(void)({ const Value t100673 = p_51687; ({ const Value t100674[] = {Value(toStr(Value(Jround(num(({ const Value t100675 = U2_51353; ({ const Value t100676[] = {TX(5296), ({ const Value t100677 = get(t_51691, NM(2543), SITE(66478)); !t100677.none() ? t100677 : Value(20.0); })}; invoke(t100675, NM(267), SITE(66479), t100676, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5489), TX(5751), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t100673, NM(2753), SITE(66480), t100674, uint32_t(7)); }); });
}
(void)({ const Value t100678[] = {p_51687, get(v_51690, NM(1114), SITE(66481)), Value(105.0), Value((-7.0)), Value(13.5), I2_51693, Value(34.0)}; call(num22_51351, undefined, t100678, uint32_t(7)); });
(void)({ const Value t100679 = p_51687; ({ const Value t100680[] = {get(v_51690, NM(38), SITE(66482)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100681 = v_51690; ({ const Value t100682[] = {I2_51693, TX(5752)}; invoke(t100681, NM(190), SITE(66483), t100682, uint32_t(2)); }); }), ({ Obj* t100683 = object(2); copyInto(t100683, SANS3_51356); t100683->put(NM(1961), Value(20.0)); Value{t100683}; })}; invoke(t100679, NM(2746), SITE(66484), t100680, uint32_t(6)); }); });
for (Walk t100684(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100686[] = {Value(((-128.0) + (256.0 * num(f7163(v_51690, f7159(D11_51689, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t100686, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100687 = p_51687; ({ const Value t100688[] = {S44_51688, get(v_51690, NM(0), SITE(66485))}; invoke(t100687, NM(1506), SITE(66486), t100688, uint32_t(2)); }); }), Value(54.0)})})); t100684.next();) { const Value t100685 = listOf(t100684.now()); Value x_51694 = element(t100685, 0.0); Value y_51695 = element(t100685, 1.0); Value w_51696 = element(t100685, 2.0); Value L5_51697 = element(t100685, 3.0);
{
(void)({ const Value t100689 = p_51687; ({ const Value t100690[] = {x_51694, y_51695, w_51696, TX(5536), L5_51697, Value(4.0), R6_51692, Value(0.0)}; invoke(t100689, NM(1516), SITE(66487), t100690, uint32_t(8)); }); });
(void)({ const Value t100691 = p_51687; ({ const Value t100692[] = {x_51694, y_51695, Value((truthy(x_51694) ? 7.4 : 10.0)), TX(1913)}; invoke(t100691, NM(349), SITE(66488), t100692, uint32_t(4)); }); });
(void)({ const Value t100693 = p_51687; ({ const Value t100694[] = {x_51694, y_51695, Value((truthy(x_51694) ? 7.4 : 10.0)), Value(1.0), TX(4833)}; invoke(t100693, NM(48), SITE(66489), t100694, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2208
Value w7216(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51742 = c.fn->held_()[0]; const Value N8_51747 = c.fn->held_()[1];  Value f3_51751 = c[0]; Value i_51752 = c[1]; 
return ({ const Value t100862 = p_51742; ({ const Value t100863[] = {element(element(get(self, NM(1257), SITE(66594)), i_51752), 0.0), element(element(get(self, NM(1257), SITE(66595)), i_51752), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51751, N8_51747}; invoke(t100862, NM(2752), SITE(66596), t100863, uint32_t(7)); }); });
}
// function 2249
Value w7220(const Call& c) { (void)c;   const Value clk2_51342 = c.fn->held_()[0]; const Value p_51757 = c.fn->held_()[1]; const Value W9_51760 = c.fn->held_()[2];  const Value t100899 = listOf(c[0]); Value X_51769 = element(t100899, 0.0); Value y_51770 = element(t100899, 1.0); Value n3_51771 = element(t100899, 2.0); Value i_51772 = c[1]; 
{ double k_51773 = 0.0;
for (; (k_51773 <= 4.0); (k_51773 = (k_51773 + 1.0))) {
{
Value w_51774 = ({ const Value t100901[] = {Value(((-56.0) + (k_51773 * 28.0)))}; call(clk2_51342, undefined, t100901, uint32_t(1)); }); double c2_51775 = std::cos(num(w_51774)); double s2_51776 = std::sin(num(w_51774));
(void)({ const Value t100902 = p_51757; ({ const Value t100903[] = {((equal(i_51772, Value(1.0)) ? (k_51773 == 4.0) : (k_51773 == 0.0)) ? TX(5792) : W9_51760), Value((truthy(Jmod(k_51773, 2.0)) ? 1.0 : 2.0)), add(X_51769, Value((c2_51775 * 21.0))), add(add(y_51770, Value(8.0)), Value((s2_51776 * 21.0))), add(X_51769, Value((c2_51775 * 14.5))), add(add(y_51770, Value(8.0)), Value((s2_51776 * 14.5)))}; invoke(t100902, NM(49), SITE(66618), t100903, uint32_t(6)); }); });
}
} }
(void)({ const Value t100904 = p_51757; ({ const Value t100905[] = {n3_51771, X_51769, add(y_51770, Value(19.0)), Value(7.4), W9_51760, made(SHAPE(186), {Value(5.4)})}; invoke(t100904, NM(440), SITE(66619), t100905, uint32_t(6)); }); });
return undefined;
}
// function 2491
Value w7240(const Call& c) { (void)c;   const Value p_51905 = c.fn->held_()[0]; const Value clamp65_51344 = c.fn->held_()[1]; const Value W9_51911 = c.fn->held_()[2];  const Value t101266 = listOf(c[0]); Value X_51915 = element(t101266, 0.0); Value f3_51916 = element(t101266, 1.0); Value q2_51917 = element(t101266, 2.0); Value d_51918 = element(t101266, 3.0); 
return ({ const Value t101267 = p_51905; ({ const Value t101268[] = {Value((num(X_51915) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t101269[] = {f3_51916}; call(clamp65_51344, undefined, t101269, uint32_t(1)); })))), Value(5.0), ((less(d_51918, Value(0.0), 0) ? less(f3_51916, q2_51917, 0) : less(f3_51916, q2_51917, 1)) ? TX(5855) : W9_51911)}; invoke(t101267, NM(120), SITE(66839), t101268, uint32_t(5)); }); });
}
// max 3310
Value w7311(const Call& c) { (void)c;     Value r4_52439 = c[0]; 
return Value((std::ceil(((num(r4_52439) * 1.1) / 1000.0)) * 1000.0));
}
// c 4925
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53156 = c[0]; 
Value h4_53157 = ({ const Value t103931[] = {q2_53156}; call(G.hue_149, undefined, t103931, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68459))) || less(get(h4_53157, NM(103), SITE(68460)), Value(0.26), 1)) || less(get(h4_53157, NM(117), SITE(68461)), Value(0.3), 0)) ? q2_53156 : ({ const Value t103932[] = {q2_53156, get(self, NM(126), SITE(68458)), Value(0.82)}; call(G.toward_152, undefined, t103932, uint32_t(3)); }));
}
// pos 5270
Value w7471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53341 = c[0]; Value r4_53342 = c[1]; 
return listed({({ const Value t104453 = self; ({ const Value t104454[] = {({ const Value t104455[] = {Value((num(r4_53342) / num(get(S44_53341, NM(130), SITE(68792)))))}; call(G.clamp2_136, undefined, t104455, uint32_t(1)); })}; invoke(t104453, NM(477), SITE(68793), t104454, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// back 5564
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value p_53449 = c[0]; Value S44_53450 = c[1]; 
Value T6_53451 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104897 = p_53449; ({ const Value t104898[] = {T6_53451, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6347), TX(6348), Value(1.2)}; invoke(t104897, NM(581), SITE(69067), t104898, uint32_t(5)); }); });
(void)({ const Value t104899 = p_53449; ({ const Value t104900[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104901 = p_53449; ({ const Value t104902[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6349), TX(4380), TX(6350), TX(6351), TX(5923)}; invoke(t104901, NM(335), SITE(69068), t104902, uint32_t(9)); }); })}; invoke(t104899, NM(581), SITE(69069), t104900, uint32_t(3)); }); });
(void)({ const Value t104903 = p_53449; ({ const Value t104904[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104905 = p_53449; ({ const Value t104906[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104905, NM(312), SITE(69070), t104906, uint32_t(3)); }); })}; invoke(t104903, NM(349), SITE(69071), t104904, uint32_t(4)); }); });
(void)({ const Value t104907 = p_53449; ({ const Value t104908[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1913)}; invoke(t104907, NM(349), SITE(69072), t104908, uint32_t(4)); }); });
(void)({ const Value t104909 = p_53449; ({ const Value t104910[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5593), TX(5515)}; invoke(t104909, NM(914), SITE(69073), t104910, uint32_t(5)); }); });
(void)({ const Value t104911 = p_53449; ({ const Value t104912[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6352), ({ const Value t104913 = p_53449; ({ const Value t104914[] = {S44_53450, Value(0.0)}; invoke(t104913, NM(1506), SITE(69074), t104914, uint32_t(2)); }); }), ({ const Value t104915 = p_53449; ({ const Value t104916[] = {S44_53450, get(S44_53450, NM(24), SITE(69075))}; invoke(t104915, NM(1506), SITE(69076), t104916, uint32_t(2)); }); })}; invoke(t104911, NM(48), SITE(69077), t104912, uint32_t(7)); }); });
(void)({ const Value t104917 = p_53449; ({ const Value t104918[] = {S44_53450, get(S44_53450, NM(24), SITE(69078)), get(S44_53450, NM(130), SITE(69079)), Value(66.0), Value(6.5), TX(6353)}; invoke(t104917, NM(1116), SITE(69080), t104918, uint32_t(6)); }); });
(void)({ const Value t104919 = p_53449; ({ const Value t104920[] = {S44_53450, Value(69.4), made(SHAPE(1357), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6354), TX(6354), TX(6355)})})}; invoke(t104919, NM(2747), SITE(69081), t104920, uint32_t(3)); }); });
(void)({ const Value t104921 = p_53449; ({ const Value t104922[] = {S44_53450, Value(51.0), Value(12.5), TX(6352), made(SHAPE(1298), {G.DECO_162, TX(6356)})}; invoke(t104921, NM(2748), SITE(69082), t104922, uint32_t(5)); }); });
Value x_53452 = get(p_53449, NM(7), SITE(69083));
(void)({ const Value t104923 = TX(6352); set(x_53452, NM(27), t104923, SITE(69084)); t104923; });
(void)({ const Value t104924 = x_53452; invoke(t104924, NM(119), SITE(69085), nullptr, uint32_t(0)); });
(void)({ const Value t104925 = x_53452; ({ const Value t104926[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t104925, NM(275), SITE(69086), t104926, uint32_t(5)); }); });
(void)({ const Value t104927 = x_53452; ({ const Value t104928[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t104927, NM(275), SITE(69087), t104928, uint32_t(6)); }); });
(void)({ const Value t104929 = x_53452; invoke(t104929, NM(204), SITE(69088), nullptr, uint32_t(0)); });
(void)({ const Value t104930 = p_53449; ({ const Value t104931[] = {add(TX(5780), get(S44_53450, NM(2749), SITE(69089))), Value(0.0), Value((-5.0)), Value(7.5), TX(6352), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t104930, NM(440), SITE(69090), t104931, uint32_t(6)); }); });
(void)({ const Value t104932 = p_53449; ({ const Value t104933[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4856), TX(6357), Value(1.2)}; invoke(t104932, NM(154), SITE(69091), t104933, uint32_t(8)); }); });
(void)({ const Value t104934 = p_53449; ({ const Value t104935[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4856), TX(6357), Value(1.2)}; invoke(t104934, NM(154), SITE(69092), t104935, uint32_t(8)); }); });
(void)({ const Value t104936 = p_53449; ({ const Value t104937[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t104938 = p_53449; ({ const Value t104939[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t104938, NM(312), SITE(69093), t104939, uint32_t(3)); }); })}; invoke(t104936, NM(349), SITE(69094), t104937, uint32_t(4)); }); });
(void)({ const Value t104940 = p_53449; ({ const Value t104941[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t104942 = p_53449; ({ const Value t104943[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t104942, NM(1848), SITE(69095), t104943, uint32_t(3)); }); })}; invoke(t104940, NM(349), SITE(69096), t104941, uint32_t(4)); }); });
(void)({ const Value t104944 = p_53449; ({ const Value t104945[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t104944, NM(476), SITE(69097), t104945, uint32_t(6)); }); });
return undefined;
}
// pos 6424
Value w7562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53835 = c[0]; Value r4_53836 = c[1]; 
Value f3_53837 = ({ const Value t106178[] = {Value((num(r4_53836) / num(get(S44_53835, NM(130), SITE(69882)))))}; call(G.clamp2_136, undefined, t106178, uint32_t(1)); });
return listed({({ const Value t106179 = self; ({ const Value t106180[] = {f3_53837}; invoke(t106179, NM(477), SITE(69883), t106180, uint32_t(1)); }); }), Value((num(({ const Value t106181 = self; ({ const Value t106182[] = {f3_53837}; invoke(t106181, NM(790), SITE(69884), t106182, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// back 6800
Value w7612(const Call& c) { Globals& G = *now_; (void)c;     Value p_54028 = c[0]; Value S44_54029 = c[1]; 
Value x_54030 = get(p_54028, NM(7), SITE(70271));
(void)({ const Value t106732 = x_54030; invoke(t106732, NM(119), SITE(70272), nullptr, uint32_t(0)); });
(void)({ const Value t106733 = x_54030; ({ const Value t106734[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106733, NM(324), SITE(70273), t106734, uint32_t(7)); }); });
(void)({ const Value t106737 = ({ const Value t106735 = p_54028; ({ const Value t106736[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5956), TX(5518)}; invoke(t106735, NM(335), SITE(70274), t106736, uint32_t(6)); }); }); set(x_54030, NM(27), t106737, SITE(70275)); t106737; });
(void)({ const Value t106738 = x_54030; invoke(t106738, NM(204), SITE(70276), nullptr, uint32_t(0)); });
(void)({ const Value t106739 = TX(6214); set(x_54030, NM(289), t106739, SITE(70277)); t106739; });
(void)({ const double t106740 = 1.4; set(x_54030, NM(290), Value(t106740), SITE(70278)); t106740; });
(void)({ const Value t106741 = x_54030; invoke(t106741, NM(291), SITE(70279), nullptr, uint32_t(0)); });
(void)({ const Value t106742 = x_54030; invoke(t106742, NM(119), SITE(70280), nullptr, uint32_t(0)); });
(void)({ const Value t106743 = x_54030; ({ const Value t106744[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106743, NM(324), SITE(70281), t106744, uint32_t(7)); }); });
(void)({ const Value t106745 = TX(5798); set(x_54030, NM(27), t106745, SITE(70282)); t106745; });
(void)({ const Value t106746 = x_54030; invoke(t106746, NM(204), SITE(70283), nullptr, uint32_t(0)); });
for (Walk t106747(listed({Value((-1.0)), Value(1.0)})); t106747.next();) { Value m3_54031 = t106747.now();
{
(void)({ const Value t106748 = p_54028; ({ const Value t106749[] = {Value(((num(m3_54031) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6669), TX(5882), Value(1.2)}; invoke(t106748, NM(476), SITE(70284), t106749, uint32_t(8)); }); });
{ double i_54032 = 0.0;
for (; (i_54032 < 3.0); (i_54032 = (i_54032 + 1.0))) {
(void)({ const Value t106751 = p_54028; ({ const Value t106752[] = {Value(((num(m3_54031) * 146.0) - 8.0)), Value(((-34.0) + (i_54032 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_54032 == 1.0) ? TX(6670) : TX(4018))}; invoke(t106751, NM(476), SITE(70285), t106752, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106753 = p_54028; ({ const Value t106754[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5516)}; invoke(t106753, NM(349), SITE(70286), t106754, uint32_t(4)); }); });
(void)({ const Value t106755 = p_54028; ({ const Value t106756[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106757 = p_54028; ({ const Value t106758[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106757, NM(312), SITE(70287), t106758, uint32_t(3)); }); })}; invoke(t106755, NM(48), SITE(70288), t106756, uint32_t(5)); }); });
(void)({ const Value t106759 = p_54028; ({ const Value t106760[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5516)}; invoke(t106759, NM(349), SITE(70289), t106760, uint32_t(4)); }); });
(void)({ const Value t106761 = p_54028; ({ const Value t106762[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106763 = p_54028; ({ const Value t106764[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106763, NM(312), SITE(70290), t106764, uint32_t(3)); }); })}; invoke(t106761, NM(48), SITE(70291), t106762, uint32_t(5)); }); });
(void)({ const Value t106765 = p_54028; ({ const Value t106766[] = {add(TX(5627), get(S44_54029, NM(2749), SITE(70292))), Value((-50.0)), Value(45.0), Value(7.4), TX(6671)}; invoke(t106765, NM(440), SITE(70293), t106766, uint32_t(5)); }); });
return undefined;
}
// function 7076
Value w7637(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54203 = c.fn->held_()[0]; const Value quiet4_54173 = c.fn->held_()[1]; const Value none2_54175 = c.fn->held_()[2]; const Value D11_54165 = c.fn->held_()[3]; const Value S44_54166 = c.fn->held_()[4];  Value k_54204 = c[0]; 
Value p_54205 = ({ const Value t107279[] = {b_54203, k_54204}; construct(G.Pen_147, t107279, uint32_t(2)); });
(void)({ const Value t107280 = get(self, NM(219), SITE(70826)); set(p_54205, NM(382), t107280, SITE(70827)); t107280; });
(void)({ const Value t107281 = quiet4_54173; set(p_54205, NM(2348), t107281, SITE(70828)); t107281; });
(void)({ const Value t107282 = none2_54175; set(p_54205, NM(1891), t107282, SITE(70829)); t107282; });
(void)({ const Value t107283 = get(D11_54165, NM(158), SITE(70830)); ({ const Value t107284[] = {D11_54165, p_54205, S44_54166, self}; invoke(t107283, NM(516), SITE(70831), t107284, uint32_t(4)); }); });
return undefined;
}
// rad 7467
Value w7667(const Call& c) { (void)c;     Value d_54393 = c[0]; 
return Value((((num(d_54393) - 90.0) * M_PI) / 180.0));
}
// on 7608
Value w7699(const Call& c) { Globals& G = *now_; (void)c;     Value p_54489 = c[0]; Value v_54490 = c[1]; 
(void)f8(p_54489, 0.0, 0.0, 4.7, ({ Value t107769 = get(v_54490, NM(1114), SITE(71321)); (num(t107769) / num(get(v_54490, NM(2789), SITE(71322)))); }), TX(309), TX(6203));
(void)({ const Value t107770 = p_54489; ({ const Value t107771[] = {get(v_54490, NM(1114), SITE(71323)), Value(0.0), Value(0.1), Value(2.1), TX(309)}; invoke(t107770, NM(2680), SITE(71324), t107771, uint32_t(5)); }); });
(void)({ const Value t107772 = p_54489; ({ const Value t107773[] = {get(G.U_21, NM(126), SITE(71325)), Value(0.0), Value(2.6), Value(1.05), TX(6721)}; invoke(t107772, NM(2790), SITE(71326), t107773, uint32_t(5)); }); });
return undefined;
}
// side8 7853
Value f7717(Value v_54573, Value p_54572) { 
(void)({ const Value t107946 = listed({listed({TX(5975), Value(((num(get(v_54573, NM(1597), SITE(71473))) - 40.0) / 90.0)), Value(less(get(v_54573, NM(1597), SITE(71474)), Value(116.0), 1)), Value((-1.0))}), listed({TX(650), get(v_54573, NM(710), SITE(71475)), Value(less(get(v_54573, NM(710), SITE(71476)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t107947[] = {Value(function(w7718, "", 1, {p_54572}, 2))}; invoke(t107946, NM(21), SITE(71477), t107947, uint32_t(1)); }); });
return undefined;
}
// set 8065
Value w7751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54681 = c[0]; Value spec2_54682 = c[1]; Value t108130 = c[2]; if (t108130.undef()) t108130 = Value(1.0); Value limiter_54683 = t108130; Value C7_54684 = c[3]; 
Value key7_54685 = ({ const Value t108137 = listed({car3_54681, ({ Value t108132; t108132 = ({ const Value t108133 = spec2_54682; if (t108133.none()) goto L108131; get(t108133, NM(2006), SITE(71668)); }); L108131: t108132; }), limiter_54683, ({ Value t108135; t108135 = ({ const Value t108136 = spec2_54682; if (t108136.none()) goto L108134; get(t108136, NM(2012), SITE(71669)); }); L108134: t108135; })}); invoke(t108137, NM(17), SITE(71670), nullptr, uint32_t(0)); });
if (equal(key7_54685, get(self, NM(221), SITE(71671)))) {
return undefined;
}
(void)({ const Value t108138 = key7_54685; set(self, NM(221), t108138, SITE(71672)); t108138; });
(void)({ const Value t108139 = car3_54681; set(self, NM(1141), t108139, SITE(71673)); t108139; });
(void)({ const Value t108141 = ({ const Value t108140 = spec2_54682; truthy(t108140) ? t108140 : Value(object()); }); set(self, NM(2443), t108141, SITE(71674)); t108141; });
Value red_54686 = ({ const Value t108146 = ({ const Value t108145 = ({ Value t108143; t108143 = ({ const Value t108144 = spec2_54682; if (t108144.none()) goto L108142; get(t108144, NM(2006), SITE(71675)); }); L108142: t108143; }); truthy(t108145) ? t108145 : Value(6500.0); }); set(self, NM(24), t108146, SITE(71676)); t108146; });
(void)({ const double t108147 = 1.0; set(self, NM(1394), Value(t108147), SITE(71677)); t108147; });
(void)({ const double t108148 = 0.0; set(self, NM(665), Value(t108148), SITE(71678)); t108148; });
(void)({ const Value t108150 = ({ const Value t108149[] = {car3_54681}; call(G.norm_225, undefined, t108149, uint32_t(1)); }); set(self, NM(207), t108150, SITE(71679)); t108150; });
if (truthy(get(self, NM(484), SITE(71680)))) {
{
Value D11_54687 = ({ const Value t108151 = self; ({ const Value t108152[] = {car3_54681, C7_54684}; invoke(t108151, NM(484), SITE(71681), t108152, uint32_t(2)); }); }); Value n3_54688 = get(D11_54687, NM(1126), SITE(71682)); Value gone2_54689 = element(get(self, NM(207), SITE(71683)), n3_54688); Value small11_54690 = ({ const Value t108153 = get(self, NM(207), SITE(71684)); ({ const Value t108154[] = {Value(function(w7752, "", 1, {gone2_54689}, 2))}; invoke(t108153, NM(711), SITE(71685), t108154, uint32_t(1)); }); });
if ((equal(({ Value t108156; t108156 = ({ const Value t108157 = gone2_54689; if (t108157.none()) goto L108155; get(t108157, NM(152), SITE(71686)); }); L108155: t108156; }), TX(5463)) && less(small11_54690, Value(0.0), 3))) {
{
const Value t108158 = element(get(self, NM(207), SITE(71687)), small11_54690); needObject(t108158); Value x_54692 = get(t108158, NM(7), SITE(71688)); Value y_54693 = get(t108158, NM(8), SITE(71689)); Value Y_54694 = get(t108158, NM(560), SITE(71690)); Value r4_54695 = get(t108158, NM(61), SITE(71691));
(void)({ Value t108161 = get(self, NM(207), SITE(71694)); ({ const Value t108160 = ({ Obj* t108159 = object(8); copyInto(t108159, gone2_54689); t108159->put(NM(7), x_54692); t108159->put(NM(8), y_54693); t108159->put(NM(560), Y_54694); t108159->put(NM(61), r4_54695); t108159->put(NM(2789), listed({element(get(gone2_54689, NM(2789), SITE(71692)), 0.0), Value(40.0), element(get(gone2_54689, NM(2789), SITE(71693)), 2.0), Value(40.0)})); t108159->put(NM(2771), Value(0.0)); t108159->put(NM(973), Value(0.0)); Value{t108159}; }); put(t108161, small11_54690, t108160); t108160; }); });
}
}
(void)({ const Value t108164 = ({ const Value t108162 = get(self, NM(207), SITE(71695)); ({ const Value t108163[] = {Value(function(w7753, "", 2, {n3_54688, D11_54687}, 2))}; invoke(t108162, NM(70), SITE(71696), t108163, uint32_t(1)); }); }); set(self, NM(207), t108164, SITE(71697)); t108164; });
}
}
(void)({ const Value t108167 = ({ const Value t108165 = get(self, NM(207), SITE(71698)); ({ const Value t108166[] = {Value(function(w7754, "", 1, {}, 2))}; invoke(t108165, NM(73), SITE(71699), t108166, uint32_t(1)); }); }); set(self, NM(66), t108167, SITE(71700)); t108167; });
(void)({ const double t108168 = (std::ceil(((num(red_54686) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t108168), SITE(71701)); t108168; });
(void)({ const Value t108170 = ({ const Value t108169 = element(G.RED_185, car3_54681); truthy(t108169) ? t108169 : red_54686; }); set(self, NM(24), t108170, SITE(71702)); t108170; });
for (Walk t108171(get(self, NM(207), SITE(71703))); t108171.next();) { Value c2_54699 = t108171.now();
{
(void)({ const double t108173 = ({ const double t108172 = 0.0; set(c2_54699, NM(1194), Value(t108172), SITE(71704)); t108172; }); set(c2_54699, NM(2792), Value(t108173), SITE(71705)); t108173; });
if (equal(get(c2_54699, NM(152), SITE(71706)), TX(5462))) {
{
Value top3_54700 = get(c2_54699, NM(130), SITE(71707)); Value major_54701 = ({ const Value t108174 = get(c2_54699, NM(2769), SITE(71708)); truthy(t108174) ? t108174 : Value(1000.0); });
double need3_54702 = ((num(red_54686) * Jmax(1.0, Jmin(num(limiter_54683), 1.2))) * 1.015);
if (less(Value(need3_54702), top3_54700, 1)) {
{
(void)(top3_54700 = Value(({ double t108175 = std::ceil(((need3_54702 * 1.02) / num(major_54701))); (t108175 * num(major_54701)); })));
(void)({ const Value t108176 = null; set(c2_54699, NM(616), t108176, SITE(71709)); t108176; });
}
}
if (less(red_54686, Value((num(top3_54700) * 0.5)), 0)) {
(void)(top3_54700 = Value(({ double t108179 = (num(major_54701) * 2.0); Jmax(t108179, ({ double t108178 = std::ceil(({ double t108177 = (num(red_54686) * 1.3); (t108177 / num(major_54701)); })); (t108178 * num(major_54701)); })); })));
}
while ((({ Value t108180 = top3_54700; (num(t108180) / num(major_54701)); }) > 17.0)) {
(void)(major_54701 = Value((num(major_54701) * 2.0)));
}
(void)({ const Value t108181 = global(NM(50), SITE(71710)); ({ const Value t108182[] = {c2_54699, made(SHAPE(1393), {top3_54700, Value(0.0), major_54701, ({ const Value t108183 = get(c2_54699, NM(2749), SITE(71711)); truthy(t108183) ? t108183 : Value(1000.0); }), red_54686})}; invoke(t108181, NM(55), SITE(71712), t108182, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t108184 = self; invoke(t108184, NM(1082), SITE(71713), nullptr, uint32_t(0)); });
return undefined;
}
// function 8799
Value w7837(const Call& c) { (void)c;     Value v_55092 = c[0]; 
return Value(less(v_55092, Value(21.5), 1));
}
// function 11063
Value w8043(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56131 = c.fn->held_()[0]; const Value x02_56132 = c.fn->held_()[1]; const Value y_56134 = c.fn->held_()[2]; const Value drop4_56138 = c.fn->held_()[3]; const Value w_56135 = c.fn->held_()[4]; const Value x12_56133 = c.fn->held_()[5]; const double mid6_56143 = num(c.fn->held_()[6]); const double rise_56144 = num(c.fn->held_()[7]); const Value k2_56139 = c.fn->held_()[8];  Value s2_56150 = c[0]; 
(void)({ const Value t111192[] = {K2_56131, listed({listed({x02_56132, Value((num(y_56134) - num(drop4_56138))), Value((num(s2_56150) * num(w_56135)))}), listed({x12_56133, Value((num(y_56134) - num(drop4_56138))), Value((num(s2_56150) * num(w_56135)))}), listed({x12_56133, add(y_56134, Value(0.5)), Value((num(s2_56150) * num(w_56135)))}), listed({Value(mid6_56143), add(add(y_56134, Value(rise_56144)), Value(0.5)), Value((num(s2_56150) * num(w_56135)))})}), k2_56139, listed({Value(0.0), Value(0.0), s2_56150})}; call(G.flat_431, undefined, t111192, uint32_t(4)); });
(void)({ const Value t111193[] = {K2_56131, listed({listed({x02_56132, Value((num(y_56134) - num(drop4_56138))), Value((num(s2_56150) * num(w_56135)))}), listed({Value(mid6_56143), add(add(y_56134, Value(rise_56144)), Value(0.5)), Value((num(s2_56150) * num(w_56135)))}), listed({x02_56132, add(y_56134, Value(0.5)), Value((num(s2_56150) * num(w_56135)))})}), k2_56139, listed({Value(0.0), Value(0.0), s2_56150})}; call(G.flat_431, undefined, t111193, uint32_t(4)); });
return undefined;
}
// inside3 11357
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56294 = c[0]; Value d_56295 = c[1]; Value draw5_56296 = c[2]; 
Value p_56297 = ({ const Value t111594 = G.clips_451; ({ const Value t111595[] = {d_56295}; invoke(t111594, NM(75), SITE(74155), t111595, uint32_t(1)); }); });
if (!truthy(p_56297)) {
(void)({ const Value t111596 = G.clips_451; ({ const Value t111597[] = {d_56295, (p_56297 = ({ const Value t111598[] = {d_56295}; construct(global(NM(274), SITE(74156)), t111598, uint32_t(1)); }))}; invoke(t111596, NM(76), SITE(74157), t111597, uint32_t(2)); }); });
}
(void)({ const Value t111599 = get(P15_56294, NM(186), SITE(74158)); invoke(t111599, NM(35), SITE(74159), nullptr, uint32_t(0)); });
(void)({ const Value t111600 = get(P15_56294, NM(186), SITE(74160)); ({ const Value t111601[] = {p_56297}; invoke(t111600, NM(121), SITE(74161), t111601, uint32_t(1)); }); });
(void)call(draw5_56296, undefined, nullptr, uint32_t(0));
(void)({ const Value t111602 = get(P15_56294, NM(186), SITE(74162)); invoke(t111602, NM(40), SITE(74163), nullptr, uint32_t(0)); });
return undefined;
}
// nose 11605
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56350 = c[0]; 
Value d_56351 = TX(6937);
(void)f97(P15_56350, d_56351, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111697 = P15_56350; ({ const Value t111698[] = {TX(143), TX(6938)}; invoke(t111697, NM(133), SITE(74196), t111698, uint32_t(2)); }); });
(void)({ const Value t111699[] = {P15_56350, ({ const Value t111700[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111700, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111699, uint32_t(4)); });
(void)({ const Value t111701[] = {P15_56350, ({ const Value t111702[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111702, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111701, uint32_t(4)); });
(void)({ const Value t111703 = P15_56350; ({ const Value t111704[] = {TX(6939), Value(0.5), TX(123), Value(0.7)}; invoke(t111703, NM(117), SITE(74197), t111704, uint32_t(4)); }); });
return undefined;
}
// function 12179
Value w8150(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56456 = c.fn->held_()[0];   
return ({ const Value t112204 = P15_56456; ({ const Value t112205[] = {({ const Value t112206[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_445, undefined, t112206, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t112204, NM(116), SITE(74356), t112205, uint32_t(3)); }); });
}
// face 13102
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56609 = c[0]; 
(void)({ const Value t113341 = P15_56609; ({ const Value t113342[] = {({ const Value t113343[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113343, uint32_t(4)); }), TX(165)}; invoke(t113341, NM(116), SITE(74672), t113342, uint32_t(2)); }); });
(void)({ const Value t113344 = P15_56609; ({ const Value t113345[] = {({ const Value t113346[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113346, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113344, NM(116), SITE(74673), t113345, uint32_t(3)); }); });
return undefined;
}
// nose 13641
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56699 = c[0]; 
(void)({ const Value t113889 = P15_56699; ({ const Value t113890[] = {({ const Value t113891[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t113891, uint32_t(4)); }), TX(119)}; invoke(t113889, NM(129), SITE(74821), t113890, uint32_t(2)); }); });
{ double x_56700 = 8.0;
for (; (x_56700 < 112.0); (void)(x_56700 = (x_56700 + 15.0))) {
(void)({ const Value t113893 = P15_56699; ({ const Value t113894[] = {({ const Value t113895[] = {Value(x_56700), Value(146.0), Value((x_56700 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx3_445, undefined, t113895, uint32_t(5)); }), TX(70), Value(0.18)}; invoke(t113893, NM(129), SITE(74822), t113894, uint32_t(3)); }); });
} }
(void)({ const Value t113896 = P15_56699; ({ const Value t113897[] = {({ const Value t113898[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113898, uint32_t(4)); }), TX(70)}; invoke(t113896, NM(129), SITE(74823), t113897, uint32_t(2)); }); });
(void)({ const Value t113899 = P15_56699; ({ const Value t113900[] = {({ const Value t113901[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113901, uint32_t(4)); }), TX(70)}; invoke(t113899, NM(129), SITE(74824), t113900, uint32_t(2)); }); });
return undefined;
}
// first 15622
Value w8399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57083 = c[0]; 
(void)({ const Value t116079 = P15_57083; ({ const Value t116080[] = {TX(7223), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t116079, NM(116), SITE(75589), t116080, uint32_t(3)); }); });
(void)({ const Value t116081 = P15_57083; ({ const Value t116082[] = {TX(7224), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t116081, NM(116), SITE(75590), t116082, uint32_t(3)); }); });
(void)({ const Value t116083 = P15_57083; ({ const Value t116084[] = {({ const Value t116085[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116085, uint32_t(5)); }), TX(165)}; invoke(t116083, NM(129), SITE(75591), t116084, uint32_t(2)); }); });
(void)({ const Value t116086 = P15_57083; ({ const Value t116087[] = {({ const Value t116088[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116088, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116086, NM(135), SITE(75592), t116087, uint32_t(4)); }); });
return undefined;
}
// lid 16054
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57173 = c[0]; 
(void)({ const Value t116536 = P15_57173; ({ const Value t116537[] = {({ const Value t116538[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx3_445, undefined, t116538, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116536, NM(116), SITE(75720), t116537, uint32_t(3)); }); });
return undefined;
}
// bonnet 16401
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57262 = c[0]; 
Value d_57263 = ({ const Value t116997[] = {TX(7327)}; call(G.s_576, undefined, t116997, uint32_t(1)); });
(void)({ const Value t116998 = P15_57262; ({ const Value t116999[] = {d_57263}; invoke(t116998, NM(116), SITE(75873), t116999, uint32_t(1)); }); });
(void)({ const Value t117000 = P15_57262; ({ const Value t117001[] = {d_57263, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117000, NM(127), SITE(75874), t117001, uint32_t(4)); }); });
(void)({ const Value t117002 = P15_57262; ({ const Value t117003[] = {({ const Value t117004[] = {TX(7328)}; call(G.s_576, undefined, t117004, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117002, NM(117), SITE(75875), t117003, uint32_t(4)); }); });
(void)({ const Value t117005 = P15_57262; ({ const Value t117006[] = {({ const Value t117007[] = {TX(7329)}; call(G.s_576, undefined, t117007, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117005, NM(117), SITE(75876), t117006, uint32_t(4)); }); });
return undefined;
}
// function 19993
Value w8595(const Call& c) { (void)c;   const Value g_57957 = c.fn->held_()[0];  Value q2_57958 = c[0]; 
return ({ const Value t121499 = q2_57958; ({ const Value t121500[] = {Value(function(w8596, "", 1, {g_57957}, 2))}; invoke(t121499, NM(16), SITE(77550), t121500, uint32_t(1)); }); });
}
// function 23378
Value w8636(const Call& c) { (void)c;   const Value q2_58058 = c.fn->held_()[0]; const Value k_58067 = c.fn->held_()[1];  Value d_58074 = c[0]; Value i_58075 = c[1]; 
return Value((({ Value t121780 = element(element(q2_58058, add(i_58075, Value(1.0))), k_58067); (num(t121780) - num(element(element(q2_58058, i_58075), k_58067))); }) / num(d_58074)));
}
// panes 23994
Value w8661(const Call& c) { Globals& G = *now_; (void)c;     Value i_58165 = c[0]; 
return (truthy(get(element(G.D_685, i_58165), NM(228), SITE(77779))) ? made(SHAPE(1459), {get(f282(i_58165), NM(228), SITE(77775)), Value(function(w8662, "one", 1, {i_58165}, 2)), ({ const Value t121934 = ({ const Value t121932 = Value(array()); ({ const Value t121933[] = {get(element(G.D_685, i_58165), NM(228), SITE(77776))}; invoke(t121932, NM(358), SITE(77777), t121933, uint32_t(1)); }); }); ({ const Value t121935[] = {Value(function(w8664, "", 1, {}, 2))}; invoke(t121934, NM(16), SITE(77778), t121935, uint32_t(1)); }); })}) : null);
}
// LIT2 25488
Value w8729(const Call& c) { (void)c;     Value P15_58374 = c[0]; 
return Value((equal(get(get(P15_58374, NM(171), SITE(77927)), NM(66), SITE(77928)), TX(8182)) || less(({ Value t122314; t122314 = ({ const Value t122315 = get(get(P15_58374, NM(171), SITE(77929)), NM(66), SITE(77930)); if (t122315.none()) goto L122313; get(t122315, NM(433), SITE(77931)); }); L122313: t122314; }), Value(0.25), 1)));
}
// dash 26284
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58525 = c[0]; 
(void)({ const Value t123996 = P15_58525; ({ const Value t123997[] = {({ const Value t123998[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t123998, uint32_t(5)); }), TX(70)}; invoke(t123996, NM(116), SITE(78492), t123997, uint32_t(2)); }); });
(void)({ const Value t123999 = P15_58525; ({ const Value t124000[] = {({ const Value t124001[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124001, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123999, NM(127), SITE(78493), t124000, uint32_t(4)); }); });
(void)({ const Value t124002 = P15_58525; ({ const Value t124003[] = {({ const Value t124004[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t124004, uint32_t(4)); }), TX(70)}; invoke(t124002, NM(116), SITE(78494), t124003, uint32_t(2)); }); });
Value d_58526 = ({ const Value t124005[] = {TX(8507)}; call(G.shut_739, undefined, t124005, uint32_t(1)); });
(void)({ const Value t124006 = P15_58525; ({ const Value t124007[] = {d_58526, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t124006, NM(116), SITE(78495), t124007, uint32_t(2)); }); });
(void)({ const Value t124008 = P15_58525; ({ const Value t124009[] = {d_58526, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t124008, NM(127), SITE(78496), t124009, uint32_t(4)); }); });
(void)({ const Value t124010 = P15_58525; ({ const Value t124011[] = {({ const Value t124012[] = {TX(8508)}; call(G.shut_739, undefined, t124012, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t124010, NM(127), SITE(78497), t124011, uint32_t(4)); }); });
(void)({ const Value t124013 = P15_58525; ({ const Value t124014[] = {({ const Value t124015[] = {TX(8509)}; call(G.shut_739, undefined, t124015, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t124013, NM(127), SITE(78498), t124014, uint32_t(4)); }); });
(void)({ const Value t124016 = P15_58525; ({ const Value t124017[] = {({ const Value t124018[] = {TX(8510)}; call(G.run2_740, undefined, t124018, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124016, NM(117), SITE(78499), t124017, uint32_t(4)); }); });
(void)({ const Value t124019 = P15_58525; ({ const Value t124020[] = {({ const Value t124021[] = {TX(8511)}; call(G.run2_740, undefined, t124021, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124019, NM(117), SITE(78500), t124020, uint32_t(4)); }); });
(void)({ const Value t124022 = P15_58525; ({ const Value t124023[] = {({ const Value t124024[] = {TX(8512)}; call(G.shut_739, undefined, t124024, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t124022, NM(116), SITE(78501), t124023, uint32_t(2)); }); });
(void)({ const Value t124025 = P15_58525; ({ const Value t124026[] = {({ const Value t124027[] = {TX(8513)}; call(G.run2_740, undefined, t124027, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t124025, NM(117), SITE(78502), t124026, uint32_t(4)); }); });
(void)({ const Value t124028[] = {P15_58525, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124028, uint32_t(7)); });
(void)({ const Value t124029 = P15_58525; ({ const Value t124030[] = {({ const Value t124031[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t124031, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t124029, NM(116), SITE(78503), t124030, uint32_t(2)); }); });
(void)({ const Value t124032 = P15_58525; ({ const Value t124033[] = {({ const Value t124034[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t124034, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t124032, NM(116), SITE(78504), t124033, uint32_t(2)); }); });
(void)({ const Value t124035 = P15_58525; ({ const Value t124036[] = {TX(8514), Value(0.7), TX(152), Value(0.8)}; invoke(t124035, NM(117), SITE(78505), t124036, uint32_t(4)); }); });
(void)({ const Value t124037 = P15_58525; ({ const Value t124038[] = {({ const Value t124039[] = {TX(8515)}; call(G.shut_739, undefined, t124039, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t124037, NM(127), SITE(78506), t124038, uint32_t(4)); }); });
(void)({ const Value t124040[] = {P15_58525, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124040, uint32_t(7)); });
(void)({ const Value t124041[] = {P15_58525, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t124041, uint32_t(7)); });
(void)({ const Value t124042 = P15_58525; ({ const Value t124043[] = {({ const Value t124044[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t124044, uint32_t(5)); }), TX(70)}; invoke(t124042, NM(116), SITE(78507), t124043, uint32_t(2)); }); });
(void)({ const Value t124045 = P15_58525; ({ const Value t124046[] = {({ const Value t124047[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t124047, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t124045, NM(116), SITE(78508), t124046, uint32_t(3)); }); });
(void)({ const Value t124048 = P15_58525; ({ const Value t124049[] = {({ const Value t124050[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124050, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124048, NM(116), SITE(78509), t124049, uint32_t(3)); }); });
(void)({ const Value t124051 = P15_58525; ({ const Value t124052[] = {({ const Value t124053[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t124053, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t124051, NM(116), SITE(78510), t124052, uint32_t(3)); }); });
(void)({ const Value t124054 = P15_58525; ({ const Value t124055[] = {({ const Value t124056[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t124056, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t124054, NM(116), SITE(78511), t124055, uint32_t(2)); }); });
for (Walk t124057(listed({Value(33.4), Value(41.8), Value(50.2)})); t124057.next();) { Value x_58527 = t124057.now();
{
(void)({ const Value t124058 = P15_58525; ({ const Value t124059[] = {({ const Value t124060[] = {x_58527, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t124060, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t124058, NM(116), SITE(78512), t124059, uint32_t(2)); }); });
(void)({ const Value t124061 = P15_58525; ({ const Value t124062[] = {glue({TX(89), x_58527, TX(8516)}), Value(0.7), TX(152), Value(0.8)}; invoke(t124061, NM(117), SITE(78513), t124062, uint32_t(4)); }); });
}
}
(void)({ const Value t124063 = P15_58525; ({ const Value t124064[] = {({ const Value t124065[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124065, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t124063, NM(116), SITE(78514), t124064, uint32_t(3)); }); });
return undefined;
}
// rear 26622
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58574 = c[0]; 
(void)({ const Value t124689 = P15_58574; ({ const Value t124690[] = {({ const Value t124691[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124691, uint32_t(4)); }), TX(70)}; invoke(t124689, NM(116), SITE(78713), t124690, uint32_t(2)); }); });
(void)({ const Value t124692 = P15_58574; ({ const Value t124693[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124692, NM(150), SITE(78714), t124693, uint32_t(3)); }); });
(void)({ const Value t124694 = P15_58574; ({ const Value t124695[] = {({ const Value t124696[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124696, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124694, NM(127), SITE(78715), t124695, uint32_t(4)); }); });
(void)({ const Value t124697 = P15_58574; ({ const Value t124698[] = {({ const Value t124699[] = {G.E60r_770}; call(G.half_737, undefined, t124699, uint32_t(1)); })}; invoke(t124697, NM(116), SITE(78716), t124698, uint32_t(1)); }); });
(void)({ const Value t124700 = P15_58574; ({ const Value t124701[] = {({ const Value t124702[] = {G.E60r_770}; call(G.half_737, undefined, t124702, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t124700, NM(127), SITE(78717), t124701, uint32_t(4)); }); });
(void)({ const Value t124703[] = {P15_58574, get(get(P15_58574, NM(171), SITE(78718)), NM(328), SITE(78719)), Value(function(w8767, "", 0, {P15_58574}, 2))}; call(G.dress2_747, undefined, t124703, uint32_t(3)); });
(void)({ const Value t124704 = P15_58574; ({ const Value t124705[] = {({ const Value t124706[] = {TX(8651)}; call(G.half_737, undefined, t124706, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124704, NM(127), SITE(78720), t124705, uint32_t(4)); }); });
(void)({ const Value t124707 = P15_58574; ({ const Value t124708[] = {({ const Value t124709[] = {TX(8652)}; call(G.arch_738, undefined, t124709, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124707, NM(117), SITE(78721), t124708, uint32_t(4)); }); });
(void)({ const Value t124710 = P15_58574; ({ const Value t124711[] = {({ const Value t124712[] = {TX(8653)}; call(G.half_737, undefined, t124712, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124710, NM(116), SITE(78722), t124711, uint32_t(3)); }); });
(void)({ const Value t124713 = P15_58574; ({ const Value t124714[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124713, NM(136), SITE(78723), t124714, uint32_t(4)); }); });
(void)({ const Value t124715 = P15_58574; ({ const Value t124716[] = {({ const Value t124717[] = {TX(8654)}; call(G.shut_739, undefined, t124717, uint32_t(1)); }), TX(70)}; invoke(t124715, NM(116), SITE(78724), t124716, uint32_t(2)); }); });
(void)({ const Value t124718 = P15_58574; ({ const Value t124719[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124718, NM(153), SITE(78725), t124719, uint32_t(5)); }); });
(void)({ const Value t124720 = P15_58574; ({ const Value t124721[] = {({ const Value t124722[] = {TX(8655)}; call(G.shut_739, undefined, t124722, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124720, NM(129), SITE(78726), t124721, uint32_t(2)); }); });
(void)({ const Value t124723 = P15_58574; ({ const Value t124724[] = {({ const Value t124725[] = {TX(8656)}; call(G.run2_740, undefined, t124725, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124723, NM(128), SITE(78727), t124724, uint32_t(4)); }); });
return undefined;
}
// function 27552
Value w8826(const Call& c) { (void)c;   const Value q2_58814 = c.fn->held_()[0];  Value v_58829 = c[0]; 
return f8824(v_58829, Value(1.0), q2_58814);
}
// hex62 28171
Value f8845(double x_58885, double y2_58886, double r4_58887, double q2_58888) { if (missing(q2_58888)) q2_58888 = 0.88; 
return add(add(TX(89), ({ const Value t126808 = ({ const Value t126806 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126807[] = {Value(function(w8846, "", 1, {Value(x_58885), Value(r4_58887), Value(y2_58886), Value(q2_58888)}, 2))}; invoke(t126806, NM(16), SITE(79465), t126807, uint32_t(1)); }); }); ({ const Value t126809[] = {TX(69)}; invoke(t126808, NM(17), SITE(79466), t126809, uint32_t(1)); }); })), TX(91));
}
// front 29922
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59416 = c[0]; 
(void)({ const Value t129649 = P15_59416; ({ const Value t129650[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129649, NM(150), SITE(80604), t129650, uint32_t(3)); }); });
(void)({ const Value t129651 = P15_59416; ({ const Value t129652[] = {TX(9568), TX(70)}; invoke(t129651, NM(116), SITE(80605), t129652, uint32_t(2)); }); });
Value O2_59417 = ({ const Value t129653[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129653, uint32_t(1)); });
(void)({ const Value t129654[] = {P15_59416, O2_59417, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129654, uint32_t(4)); });
(void)({ const Value t129655[] = {P15_59416, ({ const Value t129656[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129656, uint32_t(1)); }), ({ const Value t129657[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129657, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129655, uint32_t(5)); });
(void)({ const Value t129658 = P15_59416; ({ const Value t129659[] = {TX(9569), Value(0.9), TX(70)}; invoke(t129658, NM(117), SITE(80606), t129659, uint32_t(3)); }); });
(void)({ const Value t129660 = P15_59416; ({ const Value t129661[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129660, NM(117), SITE(80607), t129661, uint32_t(3)); }); });
(void)({ const Value t129662 = P15_59416; ({ const Value t129663[] = {({ const Value t129664[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129664, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129662, NM(127), SITE(80608), t129663, uint32_t(4)); }); });
(void)({ const Value t129665 = P15_59416; ({ const Value t129666[] = {TX(9571), Value(0.55), TX(123), Value(0.8)}; invoke(t129665, NM(128), SITE(80609), t129666, uint32_t(4)); }); });
(void)({ const Value t129667 = P15_59416; ({ const Value t129668[] = {TX(9572), Value(0.6), TX(123), Value(0.5)}; invoke(t129667, NM(128), SITE(80610), t129668, uint32_t(4)); }); });
(void)({ const Value t129669 = P15_59416; ({ const Value t129670[] = {TX(9573), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129669, NM(135), SITE(80611), t129670, uint32_t(4)); }); });
(void)({ const Value t129671 = P15_59416; ({ const Value t129672[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129671, NM(135), SITE(80612), t129672, uint32_t(4)); }); });
Value G23_59418 = ({ const Value t129673[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129673, uint32_t(1)); });
(void)({ const Value t129674 = P15_59416; ({ const Value t129675[] = {G23_59418, TX(70)}; invoke(t129674, NM(116), SITE(80613), t129675, uint32_t(2)); }); });
{ double y_59419 = 54.0;
for (; (y_59419 < 70.0); (void)(y_59419 = (y_59419 + 2.0))) {
(void)({ const Value t129677 = P15_59416; ({ const Value t129678[] = {glue({TX(9575), Value(y_59419), TX(69), Value((((y_59419 < 57.0) || (y_59419 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59419)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129677, NM(128), SITE(80614), t129678, uint32_t(4)); }); });
} }
(void)({ const Value t129679[] = {P15_59416, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129679, uint32_t(4)); });
(void)({ const Value t129680[] = {P15_59416, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129680, uint32_t(5)); });
(void)({ const Value t129681 = P15_59416; ({ const Value t129682[] = {({ const Value t129683[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129683, uint32_t(5)); }), TX(116)}; invoke(t129681, NM(129), SITE(80615), t129682, uint32_t(2)); }); });
(void)({ const Value t129684 = P15_59416; ({ const Value t129685[] = {({ const Value t129686[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129686, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129684, NM(135), SITE(80616), t129685, uint32_t(4)); }); });
(void)({ const Value t129687 = P15_59416; ({ const Value t129688[] = {({ const Value t129689[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129689, uint32_t(5)); }), TX(70)}; invoke(t129687, NM(129), SITE(80617), t129688, uint32_t(2)); }); });
for (Walk t129690(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129690.next();) { Value x_59420 = t129690.now();
(void)({ const Value t129691 = P15_59416; ({ const Value t129692[] = {glue({TX(89), x_59420, TX(9576), x_59420, TX(9577)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129691, NM(128), SITE(80618), t129692, uint32_t(4)); }); });
}
(void)({ const Value t129693 = P15_59416; ({ const Value t129694[] = {TX(9578), Value(1.0), TX(123), Value(0.95)}; invoke(t129693, NM(117), SITE(80619), t129694, uint32_t(4)); }); });
(void)({ const Value t129695 = P15_59416; ({ const Value t129696[] = {({ const Value t129697[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129697, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129695, NM(127), SITE(80620), t129696, uint32_t(4)); }); });
(void)({ const Value t129698 = P15_59416; ({ const Value t129699[] = {TX(9579), TX(70)}; invoke(t129698, NM(116), SITE(80621), t129699, uint32_t(2)); }); });
(void)({ const Value t129700 = P15_59416; ({ const Value t129701[] = {TX(9580), TX(70)}; invoke(t129700, NM(129), SITE(80622), t129701, uint32_t(2)); }); });
(void)({ const Value t129702 = P15_59416; ({ const Value t129703[] = {({ const Value t129704[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129704, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129702, NM(129), SITE(80623), t129703, uint32_t(3)); }); });
(void)({ const Value t129705 = P15_59416; ({ const Value t129706[] = {TX(143), ({ const Value t129707[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129707, uint32_t(5)); })}; invoke(t129705, NM(133), SITE(80624), t129706, uint32_t(2)); }); });
for (Walk t129708(listed({Value(57.0), Value(60.4), Value(63.8)})); t129708.next();) { Value x_59421 = t129708.now();
(void)({ const Value t129709 = P15_59416; ({ const Value t129710[] = {glue({TX(89), x_59421, TX(9581), x_59421, TX(9582)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129709, NM(128), SITE(80625), t129710, uint32_t(4)); }); });
}
(void)({ const Value t129711 = P15_59416; ({ const Value t129712[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129711, NM(136), SITE(80626), t129712, uint32_t(4)); }); });
(void)({ const Value t129713 = P15_59416; ({ const Value t129714[] = {TX(9583), Value(0.5), TX(123), Value(0.55)}; invoke(t129713, NM(117), SITE(80627), t129714, uint32_t(4)); }); });
(void)({ const Value t129715 = P15_59416; ({ const Value t129716[] = {({ const Value t129717[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129717, uint32_t(5)); }), TX(70)}; invoke(t129715, NM(129), SITE(80628), t129716, uint32_t(2)); }); });
(void)({ const Value t129718 = P15_59416; ({ const Value t129719[] = {({ const Value t129720[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129720, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129718, NM(129), SITE(80629), t129719, uint32_t(2)); }); });
{ double x_59422 = 56.4;
for (; (x_59422 < 69.0); (void)(x_59422 = (x_59422 + 1.8))) {
(void)({ const Value t129722 = P15_59416; ({ const Value t129723[] = {glue({TX(89), Value(x_59422), TX(9584), Value(x_59422), TX(9585)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129722, NM(128), SITE(80630), t129723, uint32_t(4)); }); });
} }
for (Walk t129724(listed({Value(28.0), Value(30.4), Value(32.8)})); t129724.next();) { Value y_59423 = t129724.now();
(void)({ const Value t129725 = P15_59416; ({ const Value t129726[] = {glue({TX(9586), y_59423, TX(8002), y_59423}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129725, NM(128), SITE(80631), t129726, uint32_t(4)); }); });
}
(void)({ const Value t129727 = P15_59416; ({ const Value t129728[] = {({ const Value t129729[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129729, uint32_t(5)); }), TX(70)}; invoke(t129727, NM(116), SITE(80632), t129728, uint32_t(2)); }); });
(void)({ const Value t129730 = P15_59416; ({ const Value t129731[] = {({ const Value t129732[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129732, uint32_t(5)); }), TX(70)}; invoke(t129730, NM(116), SITE(80633), t129731, uint32_t(2)); }); });
for (Walk t129733(listed({Value((-7.6)), Value(7.6)})); t129733.next();) { Value x_59424 = t129733.now();
(void)({ const Value t129734 = P15_59416; ({ const Value t129735[] = {glue({TX(89), x_59424, TX(9587), x_59424, TX(9588)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129734, NM(117), SITE(80634), t129735, uint32_t(4)); }); });
}
(void)({ const Value t129736 = P15_59416; ({ const Value t129737[] = {({ const Value t129738[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129738, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129736, NM(127), SITE(80635), t129737, uint32_t(4)); }); });
(void)({ const Value t129739 = P15_59416; ({ const Value t129740[] = {({ const Value t129741[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129741, uint32_t(5)); }), TX(70)}; invoke(t129739, NM(116), SITE(80636), t129740, uint32_t(2)); }); });
for (Walk t129742(listed({Value((-7.6)), Value(7.6)})); t129742.next();) { Value x_59425 = t129742.now();
(void)({ const Value t129743 = P15_59416; ({ const Value t129744[] = {glue({TX(89), x_59425, TX(9587), x_59425, TX(9588)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129743, NM(117), SITE(80637), t129744, uint32_t(4)); }); });
}
return undefined;
}
// rear 31136
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59654 = c[0]; 
(void)({ const Value t131753 = P15_59654; ({ const Value t131754[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t131753, NM(150), SITE(81412), t131754, uint32_t(3)); }); });
(void)({ const Value t131755 = P15_59654; ({ const Value t131756[] = {TX(9999), TX(70)}; invoke(t131755, NM(116), SITE(81413), t131756, uint32_t(2)); }); });
(void)({ const Value t131757[] = {P15_59654, ({ const Value t131758[] = {G.S33_861}; call(G.hull2_835, undefined, t131758, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(1418), {Value(0.5)})}; call(G.shell2_839, undefined, t131757, uint32_t(5)); });
(void)({ const Value t131759[] = {P15_59654, TX(10000), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; call(G.side3_843, undefined, t131759, uint32_t(5)); });
Value g_59655 = TX(10001);
(void)({ const Value t131760 = P15_59654; ({ const Value t131761[] = {g_59655, TX(70)}; invoke(t131760, NM(129), SITE(81414), t131761, uint32_t(2)); }); });
(void)({ const Value t131762 = P15_59654; ({ const Value t131763[] = {g_59655, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t131762, NM(135), SITE(81415), t131763, uint32_t(4)); }); });
(void)({ const Value t131764 = P15_59654; ({ const Value t131765[] = {g_59655, Value(0.8), TX(70), Value(1.0)}; invoke(t131764, NM(128), SITE(81416), t131765, uint32_t(4)); }); });
(void)({ const Value t131766 = P15_59654; ({ const Value t131767[] = {TX(10002), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t131766, NM(129), SITE(81417), t131767, uint32_t(2)); }); });
{ double x_59663 = 17.0;
for (; (x_59663 < 36.0); (void)(x_59663 = (x_59663 + 1.7))) {
(void)({ const Value t131769 = P15_59654; ({ const Value t131770[] = {glue({TX(89), Value(x_59663), TX(10003), Value((x_59663 - 0.3)), TX(10004)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t131769, NM(128), SITE(81418), t131770, uint32_t(4)); }); });
} }
Value d_59656 = TX(10005);
(void)({ const Value t131771 = P15_59654; ({ const Value t131772[] = {d_59656, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131771, NM(116), SITE(81419), t131772, uint32_t(2)); }); });
(void)({ const Value t131773 = P15_59654; ({ const Value t131774[] = {d_59656, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t131773, NM(131), SITE(81420), t131774, uint32_t(4)); }); });
(void)({ const Value t131775 = P15_59654; ({ const Value t131776[] = {d_59656, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131775, NM(127), SITE(81421), t131776, uint32_t(4)); }); });
(void)({ const Value t131777 = P15_59654; ({ const Value t131778[] = {d_59656, Value(0.45), TX(70), Value(0.9)}; invoke(t131777, NM(117), SITE(81422), t131778, uint32_t(4)); }); });
(void)({ const Value t131779 = P15_59654; ({ const Value t131780[] = {TX(10006), Value(0.8), TX(70), Value(1.0)}; invoke(t131779, NM(117), SITE(81423), t131780, uint32_t(4)); }); });
(void)({ const Value t131781 = P15_59654; ({ const Value t131782[] = {TX(10007), Value(0.8), TX(70), Value(1.0)}; invoke(t131781, NM(117), SITE(81424), t131782, uint32_t(4)); }); });
Value t_59657 = ({ const Value t131783[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull2_835, undefined, t131783, uint32_t(1)); });
(void)({ const Value t131784 = P15_59654; ({ const Value t131785[] = {t_59657, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t131784, NM(116), SITE(81425), t131785, uint32_t(2)); }); });
(void)({ const Value t131786 = P15_59654; ({ const Value t131787[] = {t_59657, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t131786, NM(127), SITE(81426), t131787, uint32_t(4)); }); });
(void)({ const Value t131788 = P15_59654; ({ const Value t131789[] = {t_59657, Value(0.5), TX(70), Value(0.9)}; invoke(t131788, NM(117), SITE(81427), t131789, uint32_t(4)); }); });
Value m3_59658 = TX(10008);
(void)({ const Value t131790 = P15_59654; ({ const Value t131791[] = {m3_59658, TX(70)}; invoke(t131790, NM(129), SITE(81428), t131791, uint32_t(2)); }); });

(void)({ const Value t131792 = P15_59654; ({ const Value t131793[] = {TX(10009), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t131792, NM(129), SITE(81429), t131793, uint32_t(3)); }); });
(void)({ const Value t131794 = P15_59654; ({ const Value t131795[] = {TX(10010), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t131794, NM(128), SITE(81430), t131795, uint32_t(4)); }); });
(void)f8986(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_59654);
(void)f8986(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_59654);
(void)({ const Value t131796 = P15_59654; ({ const Value t131797[] = {TX(10011), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t131796, NM(128), SITE(81431), t131797, uint32_t(4)); }); });
(void)({ const Value t131798 = P15_59654; ({ const Value t131799[] = {TX(10012), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t131798, NM(128), SITE(81432), t131799, uint32_t(4)); }); });
(void)({ const Value t131800 = P15_59654; ({ const Value t131801[] = {({ const Value t131802[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_838, undefined, t131802, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131800, NM(129), SITE(81433), t131801, uint32_t(2)); }); });
(void)({ const Value t131803 = P15_59654; ({ const Value t131804[] = {({ const Value t131805[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_838, undefined, t131805, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t131803, NM(129), SITE(81434), t131804, uint32_t(2)); }); });
(void)({ const Value t131806 = P15_59654; ({ const Value t131807[] = {({ const Value t131808[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_838, undefined, t131808, uint32_t(3)); }), TX(70)}; invoke(t131806, NM(129), SITE(81435), t131807, uint32_t(2)); }); });
(void)({ const Value t131809 = P15_59654; ({ const Value t131810[] = {TX(10013), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t131809, NM(129), SITE(81436), t131810, uint32_t(3)); }); });
(void)({ const Value t131811 = P15_59654; ({ const Value t131812[] = {({ const Value t131813[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_838, undefined, t131813, uint32_t(3)); }), TX(70)}; invoke(t131811, NM(129), SITE(81437), t131812, uint32_t(2)); }); });
(void)({ const Value t131814 = P15_59654; ({ const Value t131815[] = {({ const Value t131816[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131816, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t131814, NM(129), SITE(81438), t131815, uint32_t(2)); }); });
for (Walk t131817(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t131817.next();) { const Value t131818 = listOf(t131817.now()); Value a2_59681 = element(t131818, 0.0); Value b_59682 = element(t131818, 1.0);
(void)({ const Value t131819 = P15_59654; ({ const Value t131820[] = {TX(60), ({ const Value t131821[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_59681, b_59682}; call(G.arc_852, undefined, t131821, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t131819, NM(133), SITE(81439), t131820, uint32_t(3)); }); });
}
(void)({ const Value t131822 = P15_59654; ({ const Value t131823[] = {TX(143), ({ const Value t131824[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_852, undefined, t131824, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t131822, NM(133), SITE(81440), t131823, uint32_t(3)); }); });
(void)({ const Value t131825 = P15_59654; ({ const Value t131826[] = {TX(144), ({ const Value t131827[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_838, undefined, t131827, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t131825, NM(133), SITE(81441), t131826, uint32_t(3)); }); });
(void)({ const Value t131828 = P15_59654; ({ const Value t131829[] = {({ const Value t131830[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_838, undefined, t131830, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t131828, NM(129), SITE(81442), t131829, uint32_t(3)); }); });
(void)({ const Value t131831 = P15_59654; ({ const Value t131832[] = {TX(10014), TX(92), Value(0.3)}; invoke(t131831, NM(129), SITE(81443), t131832, uint32_t(3)); }); });
(void)({ const Value t131833 = P15_59654; ({ const Value t131834[] = {({ const Value t131835[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_838, undefined, t131835, uint32_t(3)); }), TX(70)}; invoke(t131833, NM(116), SITE(81444), t131834, uint32_t(2)); }); });
(void)({ const Value t131836 = P15_59654; ({ const Value t131837[] = {({ const Value t131838[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131838, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131836, NM(116), SITE(81445), t131837, uint32_t(2)); }); });
(void)({ const Value t131839 = P15_59654; ({ const Value t131840[] = {({ const Value t131841[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_838, undefined, t131841, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131839, NM(127), SITE(81446), t131840, uint32_t(4)); }); });
(void)({ const Value t131842 = P15_59654; ({ const Value t131843[] = {({ const Value t131844[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131844, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t131842, NM(116), SITE(81447), t131843, uint32_t(2)); }); });
for (Walk t131845(listed({Value(6.4), Value(9.6), Value(12.8)})); t131845.next();) { Value r4_59683 = t131845.now();
(void)({ const Value t131846 = P15_59654; ({ const Value t131847[] = {({ const Value t131848[] = {Value(0.0), Value(79.4), r4_59683}; call(G.el_838, undefined, t131848, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t131846, NM(117), SITE(81448), t131847, uint32_t(4)); }); });
}
{ double i_59684 = 0.0;
for (; (i_59684 < 8.0); (i_59684 = (i_59684 + 1.0))) {
{
double a2_59685 = ((((i_59684 * 45.0) + 14.0) * M_PI) / 180.0); double x_59686 = std::cos(a2_59685); double y_59687 = std::sin(a2_59685); double n3_59688 = 0.42;
(void)({ const Value t131850 = P15_59654; ({ const Value t131851[] = {glue({TX(89), Value(((2.0 * x_59686) - (n3_59688 * y_59687))), TX(1), Value(((79.4 + (2.0 * y_59687)) + (n3_59688 * x_59686))), TX(69), Value(((15.6 * x_59686) - (0.2 * y_59687))), TX(1), Value(((79.4 + (15.6 * y_59687)) + (0.2 * x_59686))), TX(69), Value(((15.6 * x_59686) + (0.2 * y_59687))), TX(1), Value(((79.4 + (15.6 * y_59687)) - (0.2 * x_59686))), TX(69), Value(((2.0 * x_59686) + (n3_59688 * y_59687))), TX(1), Value(((79.4 + (2.0 * y_59687)) - (n3_59688 * x_59686))), TX(91)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t131850, NM(116), SITE(81449), t131851, uint32_t(2)); }); });
}
} }
(void)({ const Value t131852 = P15_59654; ({ const Value t131853[] = {({ const Value t131854[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_838, undefined, t131854, uint32_t(3)); }), Value(0.5), TX(70), Value(0.9)}; invoke(t131852, NM(117), SITE(81450), t131853, uint32_t(4)); }); });
(void)({ const Value t131855 = P15_59654; ({ const Value t131856[] = {({ const Value t131857[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_838, undefined, t131857, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131855, NM(116), SITE(81451), t131856, uint32_t(2)); }); });
(void)({ const Value t131858 = P15_59654; ({ const Value t131859[] = {({ const Value t131860[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_838, undefined, t131860, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t131858, NM(116), SITE(81452), t131859, uint32_t(3)); }); });
(void)({ const Value t131861 = P15_59654; ({ const Value t131862[] = {({ const Value t131863[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t131863, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131861, NM(116), SITE(81453), t131862, uint32_t(2)); }); });
Value c2_59660 = TX(10015);
(void)({ const Value t131864 = P15_59654; ({ const Value t131865[] = {c2_59660, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t131864, NM(116), SITE(81454), t131865, uint32_t(2)); }); });
(void)f8986(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_59654);
(void)({ const Value t131866 = P15_59654; ({ const Value t131867[] = {c2_59660, Value(0.6), TX(70), Value(0.9)}; invoke(t131866, NM(117), SITE(81455), t131867, uint32_t(4)); }); });
(void)({ const Value t131868 = P15_59654; ({ const Value t131869[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t131868, NM(136), SITE(81456), t131869, uint32_t(4)); }); });
Value u_59661 = TX(10016);
(void)({ const Value t131870 = P15_59654; ({ const Value t131871[] = {u_59661, TX(70)}; invoke(t131870, NM(129), SITE(81457), t131871, uint32_t(2)); }); });
(void)({ const Value t131872 = P15_59654; ({ const Value t131873[] = {TX(10017), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t131872, NM(128), SITE(81458), t131873, uint32_t(4)); }); });
(void)f8986(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_59654);
(void)({ const Value t131874 = P15_59654; ({ const Value t131875[] = {TX(10018), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t131874, NM(129), SITE(81459), t131875, uint32_t(2)); }); });
(void)({ const Value t131876 = P15_59654; ({ const Value t131877[] = {TX(10018), Value(0.3), TX(70), Value(0.8)}; invoke(t131876, NM(128), SITE(81460), t131877, uint32_t(4)); }); });
Value f3_59662 = TX(10019);
(void)({ const Value t131878 = P15_59654; ({ const Value t131879[] = {f3_59662, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131878, NM(116), SITE(81461), t131879, uint32_t(2)); }); });
(void)({ const Value t131880 = P15_59654; ({ const Value t131881[] = {f3_59662, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t131880, NM(127), SITE(81462), t131881, uint32_t(4)); }); });
(void)({ const Value t131882 = P15_59654; ({ const Value t131883[] = {({ const Value t131884[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_837, undefined, t131884, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t131882, NM(116), SITE(81463), t131883, uint32_t(3)); }); });
(void)({ const Value t131885 = P15_59654; ({ const Value t131886[] = {({ const Value t131887[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_838, undefined, t131887, uint32_t(3)); }), TX(70)}; invoke(t131885, NM(129), SITE(81464), t131886, uint32_t(2)); }); });
(void)({ const Value t131888 = P15_59654; ({ const Value t131889[] = {({ const Value t131890[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131890, uint32_t(3)); }), TX(59)}; invoke(t131888, NM(129), SITE(81465), t131889, uint32_t(2)); }); });
(void)({ const Value t131891 = P15_59654; ({ const Value t131892[] = {({ const Value t131893[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_838, undefined, t131893, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t131891, NM(135), SITE(81466), t131892, uint32_t(4)); }); });
for (Walk t131894(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t131894.next();) { Value y_59689 = t131894.now();
(void)({ const Value t131895 = P15_59654; ({ const Value t131896[] = {glue({TX(7203), y_59689, TX(69), Value((less(y_59689, Value(50.0), 0) ? (82.6 - ((num(y_59689) - 44.0) * 0.5)) : 78.4)), TX(1), y_59689}), Value(0.35), TX(70), Value(0.8)}; invoke(t131895, NM(128), SITE(81467), t131896, uint32_t(4)); }); });
}
(void)({ const Value t131897[] = {P15_59654, TX(10020), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.35), TX(113), Value(0.7)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.35)})})}; call(G.side3_843, undefined, t131897, uint32_t(5)); });
return undefined;
}
// front 32094
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59949 = c[0]; 
Value D11_59950 = ({ const Value t133346[] = {G.F38_883}; call(G.sym_803, undefined, t133346, uint32_t(1)); });
(void)({ const Value t133347 = P15_59949; ({ const Value t133348[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133347, NM(150), SITE(82036), t133348, uint32_t(3)); }); });
(void)({ const Value t133349[] = {P15_59949, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133349, uint32_t(4)); });
(void)({ const Value t133350 = P15_59949; ({ const Value t133351[] = {({ const Value t133352[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133352, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133350, NM(116), SITE(82037), t133351, uint32_t(2)); }); });
(void)({ const Value t133353 = P15_59949; ({ const Value t133354[] = {D11_59950}; invoke(t133353, NM(116), SITE(82038), t133354, uint32_t(1)); }); });
(void)({ const Value t133355[] = {P15_59949, D11_59950, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133355, uint32_t(5)); });
Value W9_59951 = TX(10311);
(void)({ const Value t133356[] = {P15_59949, W9_59951, TX(10312), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133356, uint32_t(5)); });
(void)({ const Value t133357 = P15_59949; ({ const Value t133358[] = {W9_59951, Value(0.9), TX(116), Value(0.95)}; invoke(t133357, NM(117), SITE(82039), t133358, uint32_t(4)); }); });
(void)({ const Value t133359 = P15_59949; ({ const Value t133360[] = {W9_59951, Value(0.25), TX(123), Value(0.45)}; invoke(t133359, NM(117), SITE(82040), t133360, uint32_t(4)); }); });
for (Walk t133361(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133361.next();) { Value x_59958 = t133361.now();
{
(void)({ const Value t133362 = P15_59949; ({ const Value t133363[] = {glue({TX(89), x_59958, TX(10313), Value((num(x_59958) - 21.0)), TX(10314)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133362, NM(117), SITE(82041), t133363, uint32_t(4)); }); });
(void)({ const Value t133364 = P15_59949; ({ const Value t133365[] = {glue({TX(89), Value((num(x_59958) - 24.0)), TX(10315), Value((num(x_59958) - 2.0)), TX(10316)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133364, NM(117), SITE(82042), t133365, uint32_t(4)); }); });
}
}
Value N8_59952 = TX(10317);
(void)({ const Value t133366 = P15_59949; ({ const Value t133367[] = {N8_59952}; invoke(t133366, NM(116), SITE(82043), t133367, uint32_t(1)); }); });
(void)({ const Value t133368 = P15_59949; ({ const Value t133369[] = {N8_59952, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133368, NM(127), SITE(82044), t133369, uint32_t(4)); }); });
(void)({ const Value t133370 = P15_59949; ({ const Value t133371[] = {TX(10318), Value(0.45), TX(123), Value(0.55)}; invoke(t133370, NM(117), SITE(82045), t133371, uint32_t(4)); }); });
(void)({ const Value t133372 = P15_59949; ({ const Value t133373[] = {TX(10319), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133372, NM(135), SITE(82046), t133373, uint32_t(4)); }); });
(void)({ const Value t133374 = P15_59949; ({ const Value t133375[] = {TX(10320), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133374, NM(135), SITE(82047), t133375, uint32_t(4)); }); });
(void)({ const Value t133376 = P15_59949; ({ const Value t133377[] = {TX(10321), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133376, NM(127), SITE(82048), t133377, uint32_t(4)); }); });
(void)({ const Value t133378 = P15_59949; ({ const Value t133379[] = {TX(10322), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133378, NM(135), SITE(82049), t133379, uint32_t(4)); }); });
{ double i_59959 = 0.0;
for (; (i_59959 < 5.0); (i_59959 = (i_59959 + 1.0))) {
(void)({ const Value t133381 = P15_59949; ({ const Value t133382[] = {glue({TX(10323), Value((80.0 + (i_59959 * 1.0))), TX(10324), Value((79.0 + (i_59959 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133381, NM(128), SITE(82050), t133382, uint32_t(4)); }); });
} }
(void)({ const Value t133383 = P15_59949; ({ const Value t133384[] = {TX(10325), Value(0.3), TX(281), Value(0.3)}; invoke(t133383, NM(128), SITE(82051), t133384, uint32_t(4)); }); });
Value M7_59953 = TX(10326);
(void)({ const Value t133385 = P15_59949; ({ const Value t133386[] = {TX(10327), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133385, NM(127), SITE(82052), t133386, uint32_t(4)); }); });
(void)({ const Value t133387 = P15_59949; ({ const Value t133388[] = {M7_59953, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133387, NM(116), SITE(82053), t133388, uint32_t(2)); }); });
(void)({ const Value t133389 = P15_59949; ({ const Value t133390[] = {M7_59953, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133389, NM(127), SITE(82054), t133390, uint32_t(4)); }); });
(void)({ const Value t133391 = P15_59949; ({ const Value t133392[] = {M7_59953, Value(0.5), TX(123), Value(0.85)}; invoke(t133391, NM(117), SITE(82055), t133392, uint32_t(4)); }); });
(void)({ const Value t133393 = P15_59949; ({ const Value t133394[] = {TX(10328), TX(116)}; invoke(t133393, NM(116), SITE(82056), t133394, uint32_t(2)); }); });
(void)({ const Value t133395 = P15_59949; ({ const Value t133396[] = {TX(10329), Value(0.3), TX(123), Value(0.7)}; invoke(t133395, NM(117), SITE(82057), t133396, uint32_t(4)); }); });
(void)({ const Value t133397 = P15_59949; ({ const Value t133398[] = {({ const Value t133399[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133399, uint32_t(3)); }), TX(116)}; invoke(t133397, NM(116), SITE(82058), t133398, uint32_t(2)); }); });
(void)({ const Value t133400 = P15_59949; ({ const Value t133401[] = {({ const Value t133402[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133402, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133400, NM(116), SITE(82059), t133401, uint32_t(2)); }); });
(void)({ const Value t133403 = P15_59949; ({ const Value t133404[] = {({ const Value t133405[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133405, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133403, NM(117), SITE(82060), t133404, uint32_t(4)); }); });
Value G23_59954 = TX(10330);
(void)({ const Value t133406 = P15_59949; ({ const Value t133407[] = {G23_59954, TX(116)}; invoke(t133406, NM(129), SITE(82061), t133407, uint32_t(2)); }); });
(void)({ const Value t133408 = P15_59949; ({ const Value t133409[] = {G23_59954, Value(0.4), TX(123), Value(0.8)}; invoke(t133408, NM(128), SITE(82062), t133409, uint32_t(4)); }); });
Value H7_59955 = TX(10331);
(void)({ const Value t133410 = P15_59949; ({ const Value t133411[] = {H7_59955, TX(120)}; invoke(t133410, NM(129), SITE(82063), t133411, uint32_t(2)); }); });
(void)({ const Value t133412 = P15_59949; ({ const Value t133413[] = {H7_59955, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t133412, NM(135), SITE(82064), t133413, uint32_t(4)); }); });
(void)({ const Value t133414 = P15_59949; ({ const Value t133415[] = {({ const Value t133416[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133416, uint32_t(3)); }), TX(116)}; invoke(t133414, NM(129), SITE(82065), t133415, uint32_t(2)); }); });
(void)({ const Value t133417 = P15_59949; ({ const Value t133418[] = {({ const Value t133419[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133419, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133417, NM(128), SITE(82066), t133418, uint32_t(4)); }); });
(void)({ const Value t133420 = P15_59949; ({ const Value t133421[] = {TX(117), ({ const Value t133422[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133422, uint32_t(3)); })}; invoke(t133420, NM(133), SITE(82067), t133421, uint32_t(2)); }); });
{ double x_59960 = 52.0;
for (; (x_59960 < 64.0); (void)(x_59960 = (x_59960 + 1.7))) {
(void)({ const Value t133424 = P15_59949; ({ const Value t133425[] = {glue({TX(89), Value(x_59960), TX(10332), Value(x_59960), TX(10333)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133424, NM(128), SITE(82068), t133425, uint32_t(4)); }); });
} }
(void)({ const Value t133426 = P15_59949; ({ const Value t133427[] = {H7_59955, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133426, NM(135), SITE(82069), t133427, uint32_t(4)); }); });
(void)({ const Value t133428 = P15_59949; ({ const Value t133429[] = {TX(10334), Value(0.5), TX(92), Value(0.7)}; invoke(t133428, NM(128), SITE(82070), t133429, uint32_t(4)); }); });
Value U2_59956 = TX(10335);
(void)({ const Value t133430 = P15_59949; ({ const Value t133431[] = {U2_59956, TX(116)}; invoke(t133430, NM(129), SITE(82071), t133431, uint32_t(2)); }); });
(void)({ const Value t133432 = P15_59949; ({ const Value t133433[] = {U2_59956, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133432, NM(135), SITE(82072), t133433, uint32_t(4)); }); });
(void)({ const Value t133434 = P15_59949; ({ const Value t133435[] = {U2_59956, Value(0.4), TX(123), Value(0.7)}; invoke(t133434, NM(128), SITE(82073), t133435, uint32_t(4)); }); });
Value I2_59957 = TX(10336);
(void)({ const Value t133436 = P15_59949; ({ const Value t133437[] = {I2_59957, TX(116)}; invoke(t133436, NM(129), SITE(82074), t133437, uint32_t(2)); }); });
(void)({ const Value t133438 = P15_59949; ({ const Value t133439[] = {I2_59957, Value(0.35), TX(123), Value(0.7)}; invoke(t133438, NM(128), SITE(82075), t133439, uint32_t(4)); }); });
(void)({ const Value t133440 = P15_59949; ({ const Value t133441[] = {TX(143), TX(10337), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133440, NM(133), SITE(82076), t133441, uint32_t(3)); }); });
(void)({ const Value t133442 = P15_59949; ({ const Value t133443[] = {TX(7019), TX(10338)}; invoke(t133442, NM(133), SITE(82077), t133443, uint32_t(2)); }); });
(void)({ const Value t133444[] = {P15_59949, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133444, uint32_t(4)); });
(void)({ const Value t133445 = P15_59949; ({ const Value t133446[] = {TX(10339), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133445, NM(135), SITE(82078), t133446, uint32_t(4)); }); });
(void)({ const Value t133447 = P15_59949; ({ const Value t133448[] = {({ const Value t133449[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133449, uint32_t(5)); }), TX(70)}; invoke(t133447, NM(116), SITE(82079), t133448, uint32_t(2)); }); });
(void)({ const Value t133450 = P15_59949; ({ const Value t133451[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133450, NM(136), SITE(82080), t133451, uint32_t(4)); }); });
return undefined;
}
// bonnet 33983
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60398 = c[0]; 
Value d_60399 = ({ const Value t136832[] = {TX(10974)}; call(G.shut_739, undefined, t136832, uint32_t(1)); });
(void)({ const Value t136833 = P15_60398; ({ const Value t136834[] = {d_60399}; invoke(t136833, NM(116), SITE(83329), t136834, uint32_t(1)); }); });
(void)({ const Value t136835 = P15_60398; ({ const Value t136836[] = {d_60399, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136835, NM(127), SITE(83330), t136836, uint32_t(4)); }); });
(void)({ const Value t136837 = P15_60398; ({ const Value t136838[] = {({ const Value t136839[] = {TX(10975)}; call(G.run2_740, undefined, t136839, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136837, NM(117), SITE(83331), t136838, uint32_t(4)); }); });
(void)({ const Value t136840 = P15_60398; ({ const Value t136841[] = {({ const Value t136842[] = {TX(10976)}; call(G.run2_740, undefined, t136842, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136840, NM(117), SITE(83332), t136841, uint32_t(4)); }); });
for (Walk t136843(listed({Value(6.0), Value(42.0)})); t136843.next();) { Value x_60400 = t136843.now();
{
(void)({ const Value t136844 = P15_60398; ({ const Value t136845[] = {({ const Value t136846[] = {glue({Value((num(x_60400) - 4.0)), TX(10977), add(x_60400, Value(4.0)), TX(10977), add(x_60400, Value(1.0)), TX(10978), x_60400, TX(10979), Value((num(x_60400) - 1.0)), TX(10980)})}; call(G.shut_739, undefined, t136846, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136844, NM(116), SITE(83333), t136845, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 35539
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61078 = c[0]; Value L5_61079 = c[1]; Value X_61080 = c[2]; 
const Value t139710 = listOf(({ const Value t139709[] = {P15_61078, L5_61079, X_61080, made(SHAPE(1479), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139709, uint32_t(4)); })); Value x_61081 = element(t139710, 0.0); Value y_61082 = element(t139710, 1.0);
(void)({ const Value t139711[] = {P15_61078, ({ const Value t139712[] = {Value((num(x_61081) * 0.66)), Value(0.0), Value((num(x_61081) * 0.34)), Value((num(y_61082) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139712, uint32_t(5)); }), Value(0.0), y_61082, Value(0.1)}; call(G.raise_929, undefined, t139711, uint32_t(5)); });
(void)({ const Value t139713[] = {P15_61078, ({ const Value t139714[] = {Value((num(x_61081) * 0.66)), Value(0.0), Value((num(x_61081) * 0.34)), Value((num(y_61082) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139714, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139713, uint32_t(4)); });
Value q2_61083 = ({ const Value t139715[] = {Value((num(L5_61079) - 26.0))}; call(X_61080, undefined, t139715, uint32_t(1)); });
(void)({ const Value t139716[] = {P15_61078, Value((num(({ const Value t139717[] = {Value(4.0)}; call(X_61080, undefined, t139717, uint32_t(1)); })) * 0.86)), Value((num(q2_61083) * 0.76)), Value(0.0), add(L5_61079, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139716, uint32_t(8)); });
(void)({ const Value t139718[] = {P15_61078, Value((num(q2_61083) * 0.54)), Value((num(q2_61083) * 0.88)), Value((num(L5_61079) - 36.0)), Value((num(L5_61079) - 15.0))}; call(G.lid3_933, undefined, t139718, uint32_t(5)); });
return undefined;
}
// ma 37611
Value w9388(const Call& c) { (void)c;     Value p_61796 = c[0]; 
return ({ const Value t142300 = Value((num(p_61796) * 7.56)); ({ const Value t142301[] = {Value(2.0)}; invoke(t142300, NM(437), SITE(85459), t142301, uint32_t(1)); }); });
}
// edge8 38668
Value w9481(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62139 = c[0]; 
return ({ const Value t142906 = self; ({ const Value t142907[] = {X_62139}; invoke(t142906, NM(452), SITE(85912), t142907, uint32_t(1)); }); });
}
// level 40088
Value w9568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62538 = c[0]; Value low9_62539 = c[1]; 
double lo_62540 = 1000000000.0; double hi_62541 = (-1000000000.0);
{ double q2_62546 = (-6.0);
for (; (q2_62546 <= 6.0); (q2_62546 = (q2_62546 + 1.0))) {
{
Value h4_62547 = ({ const Value t143431 = get(self, NM(4), SITE(86342)); ({ const Value t143432[] = {({ Value t143434 = get(b_62538, NM(103), SITE(86343)); add(t143434, Value(({ double t143433 = (q2_62546 / 6.0); (t143433 * num(get(b_62538, NM(295), SITE(86344)))); }))); })}; invoke(t143431, NM(42), SITE(86345), t143432, uint32_t(1)); }); });
(void)(lo_62540 = Jmin(lo_62540, num(h4_62547)));
(void)(hi_62541 = Jmax(hi_62541, num(h4_62547)));
}
} }
Value X3_62542 = ({ const Value t143435 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t143436[] = {Value(function(w9569, "", 1, {b_62538}, 2))}; invoke(t143435, NM(16), SITE(86346), t143436, uint32_t(1)); }); }); double edge8_62543 = num(({ const Value t143437 = global(NM(14), SITE(86347)); ({ Arr* t143438 = array(1); spread(t143438, ({ const Value t143439 = X3_62542; ({ const Value t143440[] = {Value(function(w9570, "", 1, {self}, 2))}; invoke(t143439, NM(16), SITE(86348), t143440, uint32_t(1)); }); })); const Value t143438r = invoke(t143437, NM(130), SITE(86349), t143438->a, uint32_t(t143438->n)); keep(t143438); t143438r; }); })); Value most2_62544 = ({ const Value t143441[] = {get(b_62538, NM(450), SITE(86350)), Value(edge8_62543)}; call(G.sill_1173, undefined, t143441, uint32_t(2)); }); Value here3_62545 = ({ const Value t143442 = get(self, NM(4), SITE(86351)); ({ const Value t143443[] = {get(b_62538, NM(103), SITE(86352))}; invoke(t143442, NM(42), SITE(86353), t143443, uint32_t(1)); }); });
if (equal(get(b_62538, NM(83), SITE(86354)), TX(2273))) {
{
if (((lo_62540 < 24.0) || (hi_62541 > 420.0))) {
return null;
}
(void)({ const double t143444 = 0.0; set(b_62538, NM(207), Value(t143444), SITE(86355)); t143444; });
}
} else {
{
(void)({ const double t143446 = ({ double t143445 = (num(here3_62545) - (num(low9_62539) * num(most2_62544))); Jmin(t143445, (lo_62540 - 1.6)); }); set(b_62538, NM(207), Value(t143446), SITE(86356)); t143446; });
if (((({ double t143447 = (num(here3_62545) - num(get(b_62538, NM(207), SITE(86357)))); (t143447 > (num(most2_62544) * 1.05)); }) || ({ double t143449 = ({ double t143448 = hi_62541; (t143448 - num(get(b_62538, NM(207), SITE(86358)))); }); (t143449 > (num(most2_62544) * 1.5)); })) || less(get(b_62538, NM(207), SITE(86359)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t143451 = std::sqrt(({ Value t143450 = get(b_62538, NM(450), SITE(86360)); (num(t143450) * num(get(b_62538, NM(57), SITE(86361)))); })); set(b_62538, NM(58), Value(t143451), SITE(86362)); t143451; });
(void)({ const double t143453 = (std::log(({ Value t143452 = get(b_62538, NM(57), SITE(86363)); (num(t143452) / num(get(b_62538, NM(450), SITE(86364)))); })) / 2.0); set(b_62538, NM(329), Value(t143453), SITE(86365)); t143453; });
return b_62538;
}
// winter 40218
Value w9584(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62621 = c[0]; 
return ({ const Value t143611[] = {Value(std::cos(({ double t143612 = ((num(doy_62621) - 28.0) / 365.0); (t143612 * G.TAU10_1178); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t143611, uint32_t(3)); });
}
// people 41646
Value w9701(const Call& c) { (void)c;     Value K2_63283 = c[0]; Value i_63284 = c[1]; Value z_63285 = c[2]; Value l_63286 = c[3]; 
if (less(get(get(K2_63283, NM(207), SITE(87567)), NM(630), SITE(87568)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t145273(l_63286); t145273.next();) { const Value t145274 = listOf(t145273.now()); Value a2_63287 = element(t145274, 0.0); Value o_63288 = element(t145274, 1.0); Value t145275 = element(t145274, 2.0); if (t145275.undef()) t145275 = Value(0.0); Value e_63289 = t145275;
(void)({ const Value t145276 = K2_63283; ({ const Value t145277[] = {add(get(i_63284, NM(103), SITE(87569)), a2_63287), z_63285, ({ Obj* t145278 = object(3); copyInto(t145278, ({ const Value t145279 = K2_63283; ({ const Value t145280[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t145281 = get(i_63284, NM(492), SITE(87570)); add(t145281, Value((num(a2_63287) * 7.0))); }))) | i32(0.0))), e_63289))) & i32(4095.0)))}; invoke(t145279, NM(631), SITE(87571), t145280, uint32_t(1)); }); })); t145278->put(NM(370), Value((truthy(double(i32(num(a2_63287)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t145278, o_63288); Value{t145278}; })}; invoke(t145276, NM(505), SITE(87572), t145277, uint32_t(3)); }); });
}
return undefined;
}
// board10 42557
Value f9835(double y_63893, double h4_63894, Value q2_63895, Value P15_63866, Value K2_63863, Value L5_63867) { 
return ({ const Value t146984 = P15_63866; ({ const Value t146985[] = {Value((-3.7)), Value(y_63893), Value(7.4), Value(h4_63894), f9833(q2_63895, K2_63863, L5_63867)}; invoke(t146984, NM(476), SITE(88633), t146985, uint32_t(5)); }); });
}
// function 44501
Value w9958(const Call& c) { (void)c;   const Value name_64723 = c.fn->held_()[0];  Value q2_64725 = c[0]; 
return ({ const Value t149509 = element(q2_64725, 0.0); ({ const Value t149510[] = {({ const Value t149511 = name_64723; truthy(t149511) ? t149511 : TX(2); })}; invoke(t149509, NM(72), SITE(90512), t149510, uint32_t(1)); }); });
}
// sandstone 45918
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value X_65518 = c[0]; Value z_65519 = c[1]; Value base11_65520 = c[2]; Value k_65521 = c[3]; Value sd_65522 = c[4]; Value w_65523 = c[5]; 
Value V5_65524 = get(G.LEVEL2_1385, NM(2932), SITE(91910)); Value B14_65525 = ({ const Value t151896[] = {w_65523, X_65518}; call(G.far3_1205, undefined, t151896, uint32_t(2)); }); Value R6_65526 = ({ const Value t151897[] = {sd_65522, add(Value(1430.0), k_65521), Value((num(X_65518) / ((num(z_65519) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151897, uint32_t(3)); }); Value q2_65527 = ({ const Value t151898[] = {sd_65522, add(Value(1440.0), k_65521), Value((num(X_65518) / ((num(z_65519) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151898, uint32_t(3)); });
if (less(z_65519, Value(62.0), 0)) {
return Value(({ double t151900 = ({ Value t151899 = add(V5_65524, Value(2.0)); Jmax(num(t151899), (num(base11_65520) - 5.0)); }); (t151900 + (0.4 * num(q2_65527))); }));
}
if (less(z_65519, Value(80.0), 0)) {
return Value(({ double t151902 = ({ Value t151901 = add(V5_65524, Value(1.6)); Jmax(num(t151901), (num(base11_65520) - 7.0)); }); (t151902 + (0.4 * num(q2_65527))); }));
}
if ((less(z_65519, Value(262.0), 0) && less(z_65519, B14_65525, 0))) {
return Value((num(V5_65524) - 4.0));
}
if (less(z_65519, Value(400.0), 0)) {
return ({ Value t151903 = add(V5_65524, Value(4.0)); add(t151903, Value((2.0 * num(q2_65527)))); });
}
if (less(z_65519, Value(700.0), 0)) {
return ({ Value t151905 = ({ Value t151904 = add(V5_65524, Value(15.0)); add(t151904, Value((9.0 * num(add(R6_65526, Value(0.5)))))); }); add(t151905, Value((3.0 * num(q2_65527)))); });
}
Value M7_65528 = ({ const Value t151906[] = {sd_65522, X_65518, z_65519}; call(G.mesa_1388, undefined, t151906, uint32_t(3)); });
if (less(z_65519, Value(1200.0), 0)) {
return ({ Value t151909 = ({ Value t151908 = ({ Value t151907 = add(V5_65524, Value(44.0)); add(t151907, Value((18.0 * num(R6_65526)))); }); add(t151908, Value((116.0 * num(M7_65528)))); }); add(t151909, Value((7.0 * num(q2_65527)))); });
}
if (less(z_65519, Value(2400.0), 0)) {
return ({ Value t151912 = ({ Value t151911 = ({ Value t151910 = add(V5_65524, Value(105.0)); add(t151910, Value((26.0 * num(R6_65526)))); }); add(t151911, Value((100.0 * num(M7_65528)))); }); add(t151912, Value((6.0 * num(q2_65527)))); });
}
return ({ Value t151915 = ({ Value t151914 = ({ Value t151913 = add(V5_65524, Value(190.0)); add(t151913, Value((30.0 * num(R6_65526)))); }); add(t151914, Value((((less(z_65519, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65528)) * num(M7_65528)))); }); add(t151915, Value((7.0 * num(q2_65527)))); });
}
// has3 46256
Value w10089(const Call& c) { (void)c;     Value K2_65770 = c[0]; Value k_65771 = c[1]; 
return ({ const Value t152445 = element(({ Value t152443 = get(K2_65770, NM(646), SITE(92262)); element(t152443, get(K2_65770, NM(647), SITE(92263))); }), k_65771); truthy(t152445) ? t152445 : element(({ Value t152444 = get(K2_65770, NM(646), SITE(92264)); element(t152444, get(K2_65770, NM(649), SITE(92265))); }), k_65771); });
}
// pigeons 47330
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66054 = c[0]; Value q2_66055 = c[1]; Value T6_66056 = c[2]; 
Value P15_66057 = f477(K2_66054, T6_66056, undefined);
(void)({ const Value t152945 = P15_66057; ({ const Value t152946[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152945, NM(568), SITE(92589), t152946, uint32_t(8)); }); });
(void)({ const Value t152947 = P15_66057; ({ const Value t152948[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_66055, NM(495), SITE(92590))}; invoke(t152947, NM(569), SITE(92591), t152948, uint32_t(9)); }); });
if (!truthy(({ const Value t152949[] = {K2_66054}; call(G.out_1443, undefined, t152949, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152950[] = {K2_66054, q2_66055, Value(3.4), made(SHAPE(1584), {TX(1413), Value((-1.0)), Value(1.0), TX(11748)})}; call(G.one5_1445, undefined, t152950, uint32_t(4)); });
const Value t152951 = K2_66054; needObject(t152951); Value c2_66058 = get(t152951, NM(186), SITE(92592));
(void)({ const Value t152952 = c2_66058; invoke(t152952, NM(119), SITE(92593), nullptr, uint32_t(0)); });
{ double e_66059 = 0.0;
for (; (e_66059 < 14.0); (e_66059 = (e_66059 + 1.0))) {
{
double a2_66060 = ({ double t152955 = ({ double t152954 = (num(get(K2_66054, NM(502), SITE(92594))) * 0.7); (t152954 + (e_66059 * 0.19)); }); (t152955 + (0.3 * std::sin((e_66059 * 3.0)))); }); double R6_66061 = (7.0 + (1.6 * std::sin((e_66059 * 2.1))));
(void)({ const Value t152956 = K2_66054; ({ const Value t152957[] = {c2_66058, ({ const Value t152958 = P15_66057; ({ const Value t152959[] = {Value((std::cos(a2_66060) * R6_66061))}; invoke(t152958, NM(477), SITE(92595), t152959, uint32_t(1)); }); }), ({ const Value t152960 = P15_66057; ({ const Value t152961[] = {Value((9.0 + (2.4 * std::sin(((a2_66060 * 1.02) + (e_66059 * 0.1))))))}; invoke(t152960, NM(560), SITE(92596), t152961, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_66057, NM(302), SITE(92597)))))), Value(({ double t152962 = (num(get(K2_66054, NM(502), SITE(92598))) * 35.0); (t152962 + (e_66059 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152956, NM(1609), SITE(92599), t152957, uint32_t(8)); }); });
}
} }
(void)({ const Value t152963 = get(T6_66056, NM(190), SITE(92600)); set(c2_66058, NM(289), t152963, SITE(92601)); t152963; });
(void)({ const double t152964 = 1.0; set(c2_66058, NM(290), Value(t152964), SITE(92602)); t152964; });
(void)({ const Value t152965 = c2_66058; invoke(t152965, NM(291), SITE(92603), nullptr, uint32_t(0)); });
return undefined;
}
// function 47773
Value w10206(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66301 = c.fn->held_()[0]; const Value r4_66309 = c.fn->held_()[1]; const Value a2_66308 = c.fn->held_()[2];  Value e_66310 = c[0]; 
double u_66311 = ({ double t153650 = ((num(get(g_66301, NM(474), SITE(93045))) / num(r4_66309)) * (-1.0)); (t153650 + ((num(e_66310) * G.TAU8_1155) / 6.0)); });
return listed({listed({Value((num(a2_66308) - (std::cos(u_66311) * num(r4_66309)))), Value((num(r4_66309) - (std::sin(u_66311) * num(r4_66309))))}), listed({add(a2_66308, Value((std::cos(u_66311) * num(r4_66309)))), add(r4_66309, Value((std::sin(u_66311) * num(r4_66309))))})});
}
// species 48346
Value w10245(const Call& c) { (void)c;     Value r4_66510 = c[0]; Value d_66511 = c[1]; 
return (less(r4_66510, Value(0.34), 0) ? listed({TX(540), Value(1.8), Value(5.5)}) : (less(r4_66510, Value(0.56), 0) ? listed({TX(11732), Value(8.0), Value(15.0)}) : (less(r4_66510, Value(0.72), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// function 49929
Value w10328(const Call& c) { (void)c;     Value x_66739 = c[0]; 
return listed({x_66739, Value(1.3), x_66739, Value(3.66), Value(0.13), TX(6244)});
}
// pickWay 50627
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value w_66818 = c[0]; Value r4_66819 = c[1]; 
{ double i_66820 = 0.0;
for (; (i_66820 < 4.0); (i_66820 = (i_66820 + 1.0))) {
if (less((r4_66819 = Value(({ Value t154687 = r4_66819; (num(t154687) - num(element(w_66818, i_66820))); }))), Value(0.0), 0)) {
return Value(i_66820);
}
} }
return Value(G.SHORT4_1619);
}
// hunt 51425
Value w10412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67037 = c[0]; Value v_67038 = c[1]; Value here3_67039 = c[2]; Value st6_67040 = c[3]; 
Value T6_67041 = get(self, NM(790), SITE(94286)); Value Q6_67042 = get(T6_67041, NM(790), SITE(94287)); Value P15_67043 = get(Q6_67042, NM(2972), SITE(94288)); Value S44_67044 = get(Q6_67042, NM(2991), SITE(94289)); Value e_67045 = ({ const Value t155342 = self; ({ const Value t155343[] = {S44_67044}; invoke(t155342, NM(1141), SITE(94290), t155343, uint32_t(1)); }); }); Value k0_67046 = element(e_67045, 0.0);
if ((equal(k0_67046, Value(12.0)) || equal(k0_67046, Value(1.0)))) {
return Value(false);
}
double top3_67047 = ((({ Value t155344 = get(P15_67043, NM(13), SITE(94291)); Jmin(num(t155344), num(element(element(G.CAN_1626, k0_67046), 1.0))); }) / 3.6) * 0.97); double lim9_67048 = (num(get(here3_67039, NM(733), SITE(94292))) / 3.6); Value moto2_67049 = get(T6_67041, NM(346), SITE(94293)); bool ours3_67050 = (({ Value t155346 = ({ const Value t155345 = self; invoke(t155345, NM(1387), SITE(94294), nullptr, uint32_t(0)); }); less(t155346, get(get(Q6_67042, NM(2982), SITE(94295)), NM(760), SITE(94296)), 1); }) && less(add(v_67038, Value(15.0)), Value(top3_67047), 0)); double base11_67051 = (truthy(moto2_67049) ? ({ double t155350 = ({ const double t155347 = lim9_67048; truthy(t155347) ? t155347 : 47.0; }); (t155350 * num(({ const Value t155348 = self; ({ const Value t155349[] = {Value(1.42), Value(1.62)}; invoke(t155348, NM(664), SITE(94297), t155349, uint32_t(2)); }); }))); }) : ({ Value t155355 = ({ const Value t155351 = T6_67041; ({ const Value t155352[] = {here3_67039}; invoke(t155351, NM(746), SITE(94298), t155352, uint32_t(1)); }); }); (num(t155355) * num(({ const Value t155353 = self; ({ const Value t155354[] = {Value(1.45), Value(1.6)}; invoke(t155353, NM(664), SITE(94299), t155354, uint32_t(2)); }); }))); })); Value V5_67052 = ({ const Value t155356[] = {Value((ours3_67050 ? Jmax(base11_67051, num(add(v_67038, ({ const Value t155357 = self; ({ const Value t155358[] = {Value(14.0), Value(20.0)}; invoke(t155357, NM(664), SITE(94300), t155358, uint32_t(2)); }); })))) : base11_67051)), Value(30.0), Value(top3_67047)}; call(G.clamp4_264, undefined, t155356, uint32_t(3)); }); double dir_67053 = (ours3_67050 ? 1.0 : (-1.0));
Value D11_67054 = (ours3_67050 ? ({ const Value t155359[] = {Value(((num(V5_67052) - num(v_67038)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_264, undefined, t155359, uint32_t(3)); }) : ({ const Value t155360[] = {Value((num(add(V5_67052, v_67038)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_264, undefined, t155360, uint32_t(3)); })); Value at19_67055 = (ours3_67050 ? Value((num(s2_67037) - num(D11_67054))) : add(s2_67037, D11_67054)); double n3_67056 = (({ Value t155363 = ({ const Value t155361 = self; invoke(t155361, NM(1387), SITE(94301), nullptr, uint32_t(0)); }); less(t155363, ({ const Value t155362 = get(P15_67043, NM(760), SITE(94302)); !t155362.none() ? t155362 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_67057 = listed({Value(0.0), ({ const Value t155364 = self; ({ const Value t155365[] = {Value(30.0), Value(42.0)}; invoke(t155364, NM(664), SITE(94303), t155365, uint32_t(2)); }); })});
(void)({ const Value t155366 = gaps_67057; ({ const Value t155367[] = {({ Value t155370 = element(gaps_67057, 1.0); add(t155370, ({ const Value t155368 = self; ({ const Value t155369[] = {Value(24.0), Value(34.0)}; invoke(t155368, NM(664), SITE(94304), t155369, uint32_t(2)); }); })); })}; invoke(t155366, NM(2), SITE(94305), t155367, uint32_t(1)); }); });
{ double i_67062 = (num(lengthOf(get(T6_67041, NM(117), SITE(94306)), SITE(94307))) - 1.0);
for (; (i_67062 >= 0.0); (i_67062 = (i_67062 - 1.0))) {
{
Value o_67063 = ({ Value t155372 = get(T6_67041, NM(117), SITE(94308)); element(t155372, i_67062); }); double x_67064 = (num(get(o_67063, NM(103), SITE(94309))) - num(s2_67037));
if ((!truthy(get(o_67063, NM(845), SITE(94310))) && (((equal(get(o_67063, NM(370), SITE(94311)), Value(dir_67053)) && (std::fabs(x_67064) > 130.0)) && ((std::fabs((num(get(o_67063, NM(103), SITE(94312))) - num(at19_67055))) < 190.0) || (!ours3_67050 && !truthy(moto2_67049)))) || (((!truthy(moto2_67049) && ours3_67050) && less(get(o_67063, NM(370), SITE(94313)), Value(0.0), 0)) && (x_67064 > 200.0))))) {
(void)({ const Value t155373 = get(T6_67041, NM(117), SITE(94314)); ({ const Value t155374[] = {Value(i_67062), Value(1.0)}; invoke(t155373, NM(526), SITE(94315), t155374, uint32_t(2)); }); });
}
}
} }
Value L5_67058 = Value(array());
Value a2_67060 = f10413(k0_67046, at19_67055, Value(function(w10415, "", 1, {k0_67046, e_67045, S44_67044, self}, 2)), T6_67041, dir_67053, moto2_67049, st6_67040, L5_67058, V5_67052);
bool ok2_67061 = !!truthy(a2_67060);
{ double i_67071 = 1.0;
for (; (ok2_67061 && (i_67071 <= n3_67056)); (i_67071 = (i_67071 + 1.0))) {
(void)(ok2_67061 = !!truthy(({ Value t155377 = element(({ Value t155376 = get(P15_67043, NM(1512), SITE(94316)); element(t155376, (i_67071 - 1.0)); }), 0.0); double t155378 = (num(at19_67055) - (dir_67053 * num(element(gaps_67057, i_67071)))); f10413(t155377, Value(t155378), Value(function(w10416, "", 1, {P15_67043, self}, 2)), T6_67041, dir_67053, moto2_67049, st6_67040, L5_67058, V5_67052); })));
} }
if (!ok2_67061) {
{
for (Walk t155379(L5_67058); t155379.next();) { Value o_67073 = t155379.now();
(void)({ const Value t155380 = get(T6_67041, NM(117), SITE(94317)); ({ const Value t155381[] = {({ const Value t155382 = get(T6_67041, NM(117), SITE(94318)); ({ const Value t155383[] = {o_67073}; invoke(t155382, NM(229), SITE(94319), t155383, uint32_t(1)); }); }), Value(1.0)}; invoke(t155380, NM(526), SITE(94320), t155381, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t155384 = made(SHAPE(1624), {L5_67058, Value(dir_67053), V5_67052, Value(top3_67047), Value(0.0), Value(0.0)}); set(self, NM(2982), t155384, SITE(94321)); t155384; });
({ const Value t155385 = get(self, NM(1973), SITE(94322)); const Value t155387 = get(t155385, NM(2982), SITE(94323)); const double t155388 = (num(t155387) + 1.0); set(t155385, NM(2982), Value(t155388), SITE(94324)); t155388; });
return Value(true);
}
// sway 52414
Value w10505(const Call& c) { Globals& G = *now_; (void)c;     Value o_67526 = c[0]; Value kind3_67527 = c[1]; 
return Value(({ double t156611 = ({ Value t156610 = element(G.DARE_1704, kind3_67527); (num(t156610) * Jmin(1.0, (0.24 + (num(get(o_67526, NM(296), SITE(95668))) * 0.042)))); }); (t156611 * (truthy(get(o_67526, NM(834), SITE(95669))) ? 0.72 : 1.0)); }));
}
// function 52645
Value w10541(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_67710 = c.fn->held_()[0]; const Value e_67707 = c.fn->held_()[1]; const Value m3_67714 = c.fn->held_()[2]; const Value W9_67702 = c.fn->held_()[3]; const Value h4_67711 = c.fn->held_()[4]; const Value L5_67712 = c.fn->held_()[5]; const Value o_67699 = c.fn->held_()[6];   
return ({ const Value t156971 = ({ const Value t156967 = ({ const Value t156961 = self; ({ const Value t156962[] = {q2_67710, get(e_67707, NM(1241), SITE(95951)), ({ const Value t156963[] = {Value(1.85)}; call(m3_67714, undefined, t156963, uint32_t(1)); }), W9_67702, f10540(Value(1.85), L5_67712, o_67699, m3_67714, e_67707, W9_67702)}; invoke(t156961, NM(208), SITE(95952), t156962, uint32_t(5)); }); }); truthy(t156967) ? t156967 : ({ const Value t156964 = self; ({ const Value t156965[] = {q2_67710, get(e_67707, NM(1241), SITE(95953)), ({ const Value t156966[] = {Value(1.6)}; call(m3_67714, undefined, t156966, uint32_t(1)); }), W9_67702, f10540(h4_67711, L5_67712, o_67699, m3_67714, e_67707, W9_67702)}; invoke(t156964, NM(86), SITE(95954), t156965, uint32_t(5)); }); }); }); truthy(t156971) ? t156971 : ({ const Value t156968 = self; ({ const Value t156969[] = {q2_67710, get(e_67707, NM(1241), SITE(95955)), ({ const Value t156970[] = {h4_67711}; call(m3_67714, undefined, t156970, uint32_t(1)); }), W9_67702, f10540(h4_67711, L5_67712, o_67699, m3_67714, e_67707, W9_67702)}; invoke(t156968, NM(86), SITE(95956), t156969, uint32_t(5)); }); }); });
}
// end 52809
Value w10555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67800 = c[0]; Value far8_67801 = c[1]; Value t157146 = c[2]; if (t157146.undef()) t157146 = get(get(self, NM(790), SITE(96117)), NM(143), SITE(96118)); Value out10_67802 = t157146; 
Value T6_67803 = get(self, NM(790), SITE(96119)); Value q2_67804 = get(T6_67803, NM(732), SITE(96120));
if ((!truthy(q2_67804) || !less(out10_67802, Value((num(({ Value t157147 = get(q2_67804, NM(126), SITE(96121)); add(t157147, get(q2_67804, NM(302), SITE(96122))); })) - 0.9)), 1))) {
return null;
}
Value nose2_67805 = add(s2_67800, Value((num(get(T6_67803, NM(85), SITE(96123))) / 2.0))); Value w_67806 = ({ const Value t157148[] = {T6_67803}; call(G.halfOf_1700, undefined, t157148, uint32_t(1)); });
{ double X_67807 = std::floor(num(nose2_67805)); Value e_67808 = add(nose2_67805, far8_67801);
for (; less(Value(X_67807), e_67808, 2); (X_67807 = (X_67807 + 1.0))) {
{
Value B14_67809 = ({ const Value t157150 = self; ({ const Value t157151[] = {Value(X_67807)}; invoke(t157150, NM(1851), SITE(96124), t157151, uint32_t(1)); }); });
if (!truthy(B14_67809)) {
continue;
}
double deep4_67810 = ({ Value t157156 = add(({ double t157155 = G.OURS_289; add(Value(t157155), ({ const Value t157152[] = {({ const Value t157153 = get(T6_67803, NM(4), SITE(96125)); ({ const Value t157154[] = {Value(X_67807)}; invoke(t157153, NM(497), SITE(96126), t157154, uint32_t(1)); }); }), out10_67802}; call(G.oursAt_297, undefined, t157152, uint32_t(2)); })); }), w_67806); (num(t157156) - num(get(B14_67809, NM(493), SITE(96127)))); });
if ((deep4_67810 > 0.05)) {
return (({ double t157157 = X_67807; (t157157 < (num(nose2_67805) - 1.2)); }) ? null : made(SHAPE(1653), {Value(Jmax(0.0, (X_67807 - num(nose2_67805)))), get(B14_67809, NM(478), SITE(96128)), Value(deep4_67810)}));
}
}
} }
return null;
}
// slow 53656
Value w10607(const Call& c) { (void)c;     Value q2_68195 = c[0]; 
return Value(equal(get(q2_68195, NM(152), SITE(97455)), TX(2164)));
}
// fits 54380
Value w10675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68504 = c[0]; 
for (Walk t159431(get(self, NM(117), SITE(98471))); t159431.next();) { Value q2_68505 = t159431.now();
if ((((({ Value t159432 = get(q2_68505, NM(370), SITE(98472)); equal(t159432, get(o_68504, NM(370), SITE(98473))); }) && !truthy(get(q2_68505, NM(780), SITE(98474)))) && ((std::fabs(({ Value t159433 = get(q2_68505, NM(81), SITE(98475)); (num(t159433) - num(get(o_68504, NM(81), SITE(98476)))); })) < 0.7) || (std::fabs(({ Value t159435 = ({ const Value t159434 = get(q2_68505, NM(428), SITE(98477)); !t159434.none() ? t159434 : get(q2_68505, NM(81), SITE(98478)); }); (num(t159435) - num(get(o_68504, NM(81), SITE(98479)))); })) < 0.3))) && !truthy(({ const Value t159437 = get(q2_68505, NM(510), SITE(98480)); !truthy(t159437) ? t159437 : Value(({ Value t159436 = get(q2_68505, NM(510), SITE(98481)); equal(t159436, get(o_68504, NM(510), SITE(98482))); })); })))) {
{
double d_68506 = ({ double t159439 = ({ Value t159438 = get(q2_68505, NM(103), SITE(98483)); (num(t159438) - num(get(o_68504, NM(103), SITE(98484)))); }); (t159439 * num(get(o_68504, NM(370), SITE(98485)))); }); double g_68507 = (std::fabs(d_68506) - (num(({ Value t159440 = get(q2_68505, NM(85), SITE(98486)); add(t159440, get(o_68504, NM(85), SITE(98487))); })) / 2.0)); double dv3_68508 = ((d_68506 > 0.0) ? ({ Value t159441 = get(o_68504, NM(296), SITE(98488)); (num(t159441) - num(get(q2_68505, NM(296), SITE(98489)))); }) : ({ Value t159442 = get(q2_68505, NM(296), SITE(98490)); (num(t159442) - num(get(o_68504, NM(296), SITE(98491)))); }));
if ((g_68507 < ((9.0 + (0.5 * ({ Value t159443 = get(o_68504, NM(296), SITE(98492)); Jmin(num(t159443), num(get(q2_68505, NM(296), SITE(98493)))); }))) + ((dv3_68508 > 0.0) ? ((dv3_68508 * dv3_68508) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 56557
Value w10864(const Call& c) { (void)c;     Value m3_69584 = c[0]; 
return get(m3_69584, NM(2200), SITE(101279));
}
// kick 56635
Value w10895(const Call& c) { Globals& G = *now_; (void)c;     Value t_69641 = c[0]; 
Value u_69642 = ({ const Value t162384[] = {t_69641, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1853, undefined, t162384, uint32_t(4)); });
return made(SHAPE(1703), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_69642)))), Value((0.04 + (0.14 * num(u_69642))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_69642)))});
}
// open 61097
Value w11100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70215 = c[0]; Value side8_70216 = c[1]; 
for (Walk t163391(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t163391.next();) { Value d_70217 = t163391.now();
if (truthy(({ const Value t163392 = self; ({ const Value t163393[] = {Value(std::floor(({ Value t163394 = add(X_70215, d_70217); (num(t163394) / G.STEP4_1983); }))), side8_70216}; invoke(t163392, NM(220), SITE(101775), t163393, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t163395 = self; ({ const Value t163396[] = {X_70215, side8_70216, Value(10.0)}; invoke(t163395, NM(656), SITE(101776), t163396, uint32_t(3)); }); })) || equal(({ const Value t163397 = self; ({ const Value t163398[] = {X_70215, side8_70216, Value(10.0)}; invoke(t163397, NM(656), SITE(101777), t163398, uint32_t(3)); }); }), TX(492))));
}
// tracks 61101
Value w11101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70218 = c[0]; 
Value R6_70219 = get(({ const Value t163399 = get(self, NM(4), SITE(101778)); ({ const Value t163400[] = {X_70218}; invoke(t163399, NM(480), SITE(101779), t163400, uint32_t(1)); }); }), NM(329), SITE(101780));
return Value(!!truthy(({ Value t163402; t163402 = ({ const Value t163403 = get(R6_70219, NM(461), SITE(101781)); if (t163403.none()) goto L163401; ({ const Value t163404[] = {Value(function(w11102, "", 1, {self}, 2))}; invoke(t163403, NM(73), SITE(101782), t163404, uint32_t(1)); }); }); L163401: t163402; })));
}
// function 61298
Value w11140(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70354 = c.fn->held_()[0];  Value q2_70355 = c[0]; 
bool fuel2_70356 = equal(get(i_70354, NM(83), SITE(101995)), TX(54));
return made(SHAPE(1746), {q2_70355, Value(({ double t163732 = ({ Value t163730 = ({ const Value t163727[] = {q2_70355}; call(G.verge_2023, undefined, t163727, uint32_t(1)); }); (num(t163730) - (fuel2_70356 ? (5.4 * num(({ const Value t163728[] = {Value((66.0 - num(({ const Value t163729[] = {q2_70355}; call(G.abs5_2004, undefined, t163729, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t163728, uint32_t(3)); }))) : 0.0)); }); (t163732 - ((fuel2_70356 && less(({ const Value t163731[] = {q2_70355}; call(G.abs5_2004, undefined, t163731, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// function 61499
Value w11159(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_70438 = c[0]; 
return Value(!equal(q5_70438, get(self, NM(776), SITE(102157))));
}
// function 61751
Value w11201(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3134), SITE(102476))));
}
// pieces 63388
Value w11314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71119 = c[0]; Value i_71120 = c[1]; 
return ({ const Value t166250 = get(self, NM(117), SITE(103919)); ({ const Value t166251[] = {Value(function(w11315, "", 1, {i_71120, K2_71119}, 2))}; invoke(t166250, NM(16), SITE(103920), t166251, uint32_t(1)); }); });
}
// function 63452
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71129 = c.fn->held_()[0];  Value q2_71130 = c[0]; 
Value o_71131 = ({ const Value t166287 = K2_71129; ({ const Value t166288[] = {({ const Value t166289 = get(K2_71129, NM(207), SITE(103951)); ({ const Value t166290[] = {q2_71130}; invoke(t166289, NM(193), SITE(103952), t166290, uint32_t(1)); }); }), get(get(K2_71129, NM(207), SITE(103953)), NM(104), SITE(103954)), Value(0.12)}; invoke(t166287, NM(556), SITE(103955), t166288, uint32_t(3)); }); });
return (less(get(get(K2_71129, NM(207), SITE(103959)), NM(65), SITE(103960)), Value(0.01), 1) ? ({ const Value t166291 = K2_71129; ({ const Value t166292[] = {o_71131, ({ const Value t166293[] = {q2_71130}; call(G.lampOn_2093, undefined, t166293, uint32_t(1)); }), Value((0.3 * num(get(get(K2_71129, NM(207), SITE(103956)), NM(65), SITE(103957)))))}; invoke(t166291, NM(556), SITE(103958), t166292, uint32_t(3)); }); }) : o_71131);
}
// beastBy 63796
Value w11330(const Call& c) { (void)c;     Value kind3_71176 = c[0]; Value t166383 = c[1]; if (t166383.undef()) t166383 = Value(object()); Value o_71177 = t166383; 
return Value(function(w11331, "", 1, {o_71177, kind3_71176}, 0));
}
// function 68163
Value w11410(const Call& c) { (void)c;   const Value buy2_71399 = c.fn->held_()[0];   
return get(buy2_71399, NM(1077), SITE(104898));
}
// group5 68956
Value w11487(const Call& c) { (void)c;     Value S44_71611 = c[0]; Value who3_71612 = c[1]; Value n3_71613 = c[2]; Value t169167 = c[3]; if (t169167.undef()) t169167 = TX(13); Value from4_71614 = t169167; Value t169168 = c[4]; if (t169168.undef()) t169168 = Value(1.0); Value gap3_71615 = t169168; 
return ({ const Value t169169 = global(NM(122), SITE(106016)); ({ const Value t169170[] = {made(SHAPE(6), {n3_71613}), Value(function(w11488, "", 2, {S44_71611, who3_71612, from4_71614, gap3_71615}, 2))}; invoke(t169169, NM(123), SITE(106017), t169170, uint32_t(2)); }); });
}
// half 70028
Value w11532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71799 = c[0]; 
return element(f1907(a2_71799), 0.0);
}
// out 70099
Value w11551(const Call& c) { (void)c; Value self = c.self;  const Value L5_71829 = c.fn->held_()[0]; const bool near14_71831 = truthy(c.fn->held_()[1]);  Value who3_71833 = c[0]; Value t169815 = c[1]; if (t169815.undef()) t169815 = Value(0.0); Value seat3_71834 = t169815; 
(void)({ const Value t169816 = L5_71829; ({ const Value t169817[] = {TX(1580), Value((-16.0)), self}; invoke(t169816, NM(1117), SITE(106570), t169817, uint32_t(3)); }); });
(void)({ const Value t169818 = L5_71829; ({ const Value t169819[] = {TX(1519), Value((-15.0)), self, Value(1.3)}; invoke(t169818, NM(1117), SITE(106571), t169819, uint32_t(4)); }); });
Value a2_71835 = ({ const Value t169820 = L5_71829; ({ const Value t169821[] = {who3_71833, Value(({ Value t169822 = add(get(self, NM(7), SITE(106572)), Value(0.3)); (num(t169822) - (num(seat3_71834) * 0.9)); })), ({ Value t169823 = get(self, NM(271), SITE(106573)); add(t169823, Value(((near14_71831 ? (-0.05) : 0.05) * num(seat3_71834)))); })}; invoke(t169820, NM(716), SITE(106574), t169821, uint32_t(3)); }); });
(void)({ const Value t169824 = ({ Value t169828 = get(L5_71829, NM(1088), SITE(106577)); Value t169829 = get(a2_71835, NM(7), SITE(106578)); f1921(t169828, a2_71835, t169829, get(a2_71835, NM(493), SITE(106579)), undefined); }); const Value t169825 = listOf(t169824); ({ const Value t169826 = element(t169825, 0.0); set(a2_71835, NM(7), t169826, SITE(106575)); t169826; }); ({ const Value t169827 = element(t169825, 1.0); set(a2_71835, NM(493), t169827, SITE(106576)); t169827; }); t169824; });
return a2_71835;
}
// covered 70539
Value w11622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72051 = c[0]; Value z_72052 = c[1]; Value half6_72053 = c[2]; 
Value E2_72054 = get(self, NM(287), SITE(107351));
if ((!truthy(E2_72054) || equal(get(get(self, NM(1140), SITE(107352)), NM(83), SITE(107353)), TX(55)))) {
return Value((truthy(({ const Value t170593 = ({ const Value t170592 = get(self, NM(1062), SITE(107361)); !truthy(t170592) ? t170592 : E2_72054; }); !truthy(t170593) ? t170593 : Value(less(z_72052, get(get(self, NM(1062), SITE(107362)), NM(493), SITE(107363)), 1)); })) ? (num(({ const Value t170590 = self; ({ const Value t170591[] = {x_72051, z_72052, half6_72053, get(get(self, NM(1062), SITE(107354)), NM(7), SITE(107355)), get(get(self, NM(1062), SITE(107356)), NM(493), SITE(107357)), Value((num(get(get(self, NM(1062), SITE(107358)), NM(85), SITE(107359))) / 2.0))}; invoke(t170590, NM(1503), SITE(107360), t170591, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_72055 = Value(0.0);
if (less(z_72052, Value(18.2), 1)) {
{ double q2_72056 = (-2.0);
for (; (q2_72056 < 3.0); (q2_72056 = (q2_72056 + 1.0))) {
(void)(c2_72055 = ({ const Value t170595[] = {c2_72055, ({ const Value t170596 = self; ({ const Value t170597[] = {x_72051, z_72052, half6_72053, Value((q2_72056 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170596, NM(1503), SITE(107364), t170597, uint32_t(6)); }); })}; call(G.max9_2201, undefined, t170595, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170598 = get(self, NM(1062), SITE(107365)); !truthy(t170598) ? t170598 : Value(less(z_72052, get(get(self, NM(1062), SITE(107366)), NM(493), SITE(107367)), 1)); }))) {
(void)(c2_72055 = ({ const Value t170599[] = {c2_72055, Value((0.6 * num(({ const Value t170600 = self; ({ const Value t170601[] = {x_72051, z_72052, half6_72053, get(get(self, NM(1062), SITE(107368)), NM(7), SITE(107369)), get(get(self, NM(1062), SITE(107370)), NM(493), SITE(107371)), Value(((num(get(get(self, NM(1062), SITE(107372)), NM(85), SITE(107373))) / 2.0) - 0.3))}; invoke(t170600, NM(1503), SITE(107374), t170601, uint32_t(6)); }); }))))}; call(G.max9_2201, undefined, t170599, uint32_t(2)); }));
}
return c2_72055;
}
// bowl 70879
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72331 = c[0]; Value a2_72332 = c[1]; Value x_72333 = c[2]; Value y_72334 = c[3]; Value m3_72335 = c[4]; Value t_72336 = c[5]; Value line10_72337 = c[6]; 
Value P15_72338 = ({ const Value t171108[] = {K2_72331, a2_72332, x_72333, y_72334, m3_72335, line10_72337}; call(G.pen2_2224, undefined, t171108, uint32_t(6)); });
(void)({ const Value t171109 = P15_72338; ({ const Value t171110[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t171111[] = {({ const Value t171112 = get(a2_72332, NM(512), SITE(107714)); truthy(t171112) ? t171112 : TX(11988); })}; call(t_72336, undefined, t171111, uint32_t(1)); })}; invoke(t171109, NM(581), SITE(107715), t171110, uint32_t(2)); }); });
return undefined;
}
// pizza 72820
Value w11849(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_2455;
}
// television 72828
Value w11857(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_2457;
}
// join 72919
Value w11876(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73106 = c[0]; Value b_73107 = c[1]; Value k_73108 = c[2]; 
Value h4_73109 = ({ const Value t172687[] = {Value((0.5 + ((0.5 * (num(a2_73106) - num(b_73107))) / num(k_73108))))}; call(G.clamp4_264, undefined, t172687, uint32_t(1)); });
return ({ Value t172689 = add(b_73107, Value(((num(a2_73106) - num(b_73107)) * num(h4_73109)))); add(t172689, Value(({ double t172688 = (num(k_73108) * num(h4_73109)); (t172688 * (1.0 - num(h4_73109))); }))); });
}
// within3 73065
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73137 = c[0]; Value x_73138 = c[1]; Value wa_73139 = c[2]; 
double m3_73140 = ({ double t172741 = (num(W9_73137) * 0.5); Jmin(t172741, (({ double t172740 = (num(wa_73139) * 1.12); (t172740 + (num(W9_73137) * 0.035)); }) + 0.05)); });
return ({ const Value t172742[] = {x_73138, Value(m3_73140), Value((num(W9_73137) - m3_73140))}; call(G.clamp4_264, undefined, t172742, uint32_t(3)); });
}
// step 75829
Value w12047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74236 = c[0]; Value dt_74237 = c[1]; 
(void)({ const Value t175359 = K2_74236; set(self, NM(3222), t175359, SITE(110693)); t175359; });
Value o_74238 = get(K2_74236, NM(501), SITE(110694)); Value q2_74239 = ({ const Value t175362 = ({ const Value t175360 = self; ({ const Value t175361[] = {o_74238}; invoke(t175360, NM(777), SITE(110695), t175361, uint32_t(1)); }); }); set(self, NM(806), t175362, SITE(110696)); t175362; }); Value r4_74240 = get(self, NM(1387), SITE(110697));
if (less(dt_74237, Value(0.0), 1)) {
for (Keys t175363(G.RATES2_2393); t175363.next();) { Value k_74241 = t175363.now();
{
Value R6_74242 = element(G.RATES2_2393, k_74241); Value on14_74243 = (truthy(get(o_74238, NM(720), SITE(110699))) ? Value(0.0) : ({ const Value t175364 = R6_74242; ({ const Value t175365[] = {q2_74239}; invoke(t175364, NM(1121), SITE(110698), t175365, uint32_t(1)); }); }));
if (({ Value t175366 = element(get(self, NM(2978), SITE(110700)), k_74241); equal(t175366, ({ 0.0; undefined; })); })) {
(void)({ Value t175370 = get(self, NM(2978), SITE(110705)); ({ const Value t175369 = (truthy(get(R6_74242, NM(177), SITE(110704))) ? ({ const Value t175367[] = {element(get(R6_74242, NM(177), SITE(110701)), 0.0), element(get(R6_74242, NM(177), SITE(110702)), 1.0), call(r4_74240, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175367, uint32_t(3)); }) : Value((({ double t175368 = ((-std::log((1.0 - (0.999 * num(call(r4_74240, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t175368 / num(get(R6_74242, NM(140), SITE(110703)))); }) * 0.7))); put(t175370, k_74241, t175369); t175369; }); });
}
if (less(on14_74243, Value(0.02), 0)) {
continue;
}
(void)({ const Value t175371 = get(self, NM(2978), SITE(110706)); const Value t175372 = k_74241; const Value t175373 = element(t175371, t175372); const double t175374 = (num(t175373) - (num(dt_74237) * num(on14_74243))); put(t175371, t175372, Value(t175374)); t175374; });
if (less(element(get(self, NM(2978), SITE(110707)), k_74241), Value(0.0), 2)) {
{
(void)({ Value t175379 = get(self, NM(2978), SITE(110711)); ({ const double t175378 = ({ Value t175377 = get(R6_74242, NM(1671), SITE(110708)); (num(t175377) - ({ double t175376 = std::log((1.0 - (0.999 * num(call(r4_74240, undefined, nullptr, uint32_t(0)))))); (t175376 * Jmax(10.0, ({ double t175375 = (3600.0 / num(get(R6_74242, NM(140), SITE(110709)))); (t175375 - num(get(R6_74242, NM(1671), SITE(110710)))); }))); })); }); put(t175379, k_74241, Value(t175378)); t175378; }); });
if (less(lengthOf(get(self, NM(117), SITE(110712)), SITE(110713)), Value(9.0), 0)) {
(void)({ const Value t175380 = self; ({ const Value t175381[] = {K2_74236, k_74241}; invoke(t175380, NM(2562), SITE(110714), t175381, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74244 = lengthOf(get(self, NM(117), SITE(110715)), SITE(110716));
for (; truthy(({ const double t175383 = num(i_74244); i_74244 = Value((t175383 - 1.0)); t175383; })); ) {
{
Value e_74245 = ({ Value t175384 = get(self, NM(117), SITE(110717)); element(t175384, i_74244); });
(void)({ const Value t175385 = e_74245; const Value t175387 = get(t175385, NM(174), SITE(110718)); const Value t175388 = add(t175387, dt_74237); set(t175385, NM(174), t175388, SITE(110719)); t175388; });
(void)({ const Value t175389 = e_74245; const Value t175391 = get(t175389, NM(477), SITE(110720)); const Value t175392 = add(t175391, Value((num(({ Value t175395 = get(e_74245, NM(3223), SITE(110721)); add(t175395, Value(({ double t175394 = (0.16 * num(get(e_74245, NM(3224), SITE(110722)))); (t175394 * num(({ const Value t175393[] = {get(e_74245, NM(80), SITE(110723)), Value(3.0), Value((num(get(e_74245, NM(174), SITE(110724))) * 0.9))}; call(G.noise_269, undefined, t175393, uint32_t(3)); }))); }))); })) * num(dt_74237)))); set(t175389, NM(477), t175392, SITE(110725)); t175392; });
Value x_74246 = ({ const Value t175396 = K2_74236; ({ const Value t175397[] = {get(e_74245, NM(477), SITE(110726)), get(e_74245, NM(493), SITE(110727))}; invoke(t175396, NM(592), SITE(110728), t175397, uint32_t(2)); }); }); double pad3_74247 = ({ double t175399 = (5.0 * num(get(K2_74236, NM(116), SITE(110729)))); (t175399 / num(({ Value t175398 = get(e_74245, NM(493), SITE(110730)); add(t175398, get(K2_74236, NM(587), SITE(110731))); }))); });
if (((less(get(e_74245, NM(174), SITE(110732)), Value(45.0), 1) || (less(get(e_74245, NM(370), SITE(110736)), Value(0.0), 0) ? less(x_74246, Value((num(get(get(K2_74236, NM(476), SITE(110733)), NM(7), SITE(110734))) - pad3_74247)), 0) : less(x_74246, add(get(K2_74236, NM(595), SITE(110735)), Value(pad3_74247)), 1))) || (less(get(e_74245, NM(370), SITE(110740)), Value(0.0), 0) ? less(x_74246, add(get(K2_74236, NM(595), SITE(110737)), Value(900.0)), 1) : less(x_74246, Value((num(get(get(K2_74236, NM(476), SITE(110738)), NM(7), SITE(110739))) - 900.0)), 0)))) {
(void)({ const Value t175400 = get(self, NM(117), SITE(110741)); ({ const Value t175401[] = {i_74244, Value(1.0)}; invoke(t175400, NM(526), SITE(110742), t175401, uint32_t(2)); }); });
} else {
if (((equal(get(e_74245, NM(152), SITE(110743)), TX(906)) && !truthy(get(e_74245, NM(2252), SITE(110744)))) && (std::fabs((num(x_74246) - (num(({ Value t175402 = get(get(K2_74236, NM(476), SITE(110745)), NM(7), SITE(110746)); add(t175402, get(K2_74236, NM(595), SITE(110747))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t175403 = true; set(e_74245, NM(2252), Value(t175403), SITE(110748)); t175403; });
(void)({ const Value t175404 = get(self, NM(1453), SITE(110749)); ({ const Value t175405[] = {made(SHAPE(423), {TX(12060), Value((num(get(e_74245, NM(493), SITE(110750))) * 0.6)), Value(0.0)})}; invoke(t175404, NM(2), SITE(110751), t175405, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// function 77101
Value w12148(const Call& c) { (void)c;   const Value R6_74841 = c.fn->held_()[0];  Value i_74893 = c[0]; 
return add(element(get(R6_74841, NM(1507), SITE(112278)), i_74893), Value(0.1));
}
// flood 77203
Value w12157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74996 = c[0]; Value R6_74997 = c[1]; 
const Value t177417 = K2_74996; needObject(t177417); Value c2_74998 = get(t177417, NM(186), SITE(112364)); Value css12_74999 = get(t177417, NM(555), SITE(112365)); Value mixc18_75000 = get(t177417, NM(556), SITE(112366)); Value L5_75001 = get(t177417, NM(207), SITE(112367)); Value PX_75002 = get(t177417, NM(592), SITE(112368)); Value PY_75003 = get(t177417, NM(593), SITE(112369)); Value world_75004 = get(t177417, NM(500), SITE(112370)); Value f3_75005 = get(t177417, NM(116), SITE(112371)); Value dz_75006 = get(t177417, NM(587), SITE(112372)); Value WHITE36_75007 = get(t177417, NM(1229), SITE(112373)); Value time_75008 = get(t177417, NM(502), SITE(112374)); Value l_75009 = ({ const Value t177420 = ({ const Value t177418 = get(self, NM(997), SITE(112375)); ({ const Value t177419[] = {Value((num(get(K2_74996, NM(498), SITE(112376))) - 90.0)), add(get(K2_74996, NM(499), SITE(112377)), Value(90.0))}; invoke(t177418, NM(1979), SITE(112378), t177419, uint32_t(2)); }); }); set(self, NM(1978), t177420, SITE(112379)); t177420; });
if (!truthy(lengthOf(l_75009, SITE(112380)))) {
return undefined;
}
for (Walk t177421(l_75009); t177421.next();) { Value q2_75010 = t177421.now();
{
if ((({ Value t177422 = get(q2_75010, NM(428), SITE(112381)); less(t177422, get(K2_74996, NM(498), SITE(112382)), 0); }) || ({ Value t177423 = get(q2_75010, NM(123), SITE(112383)); less(t177423, get(K2_74996, NM(499), SITE(112384)), 1); }))) {
continue;
}
Value back6_75011 = add(get(R6_74997, NM(1598), SITE(112385)), Value(9.0)); double low9_75012 = 23.0; Value y02_75013 = ({ const Value t177424[] = {get(q2_75010, NM(13), SITE(112386)), back6_75011}; call(PY_75003, undefined, t177424, uint32_t(2)); }); Value y12_75014 = ({ const Value t177425[] = {get(q2_75010, NM(13), SITE(112387)), Value(low9_75012)}; call(PY_75003, undefined, t177425, uint32_t(2)); }); Value g_75015 = ({ const Value t177426 = c2_74998; ({ const Value t177427[] = {Value(0.0), y02_75013, Value(0.0), y12_75014}; invoke(t177426, NM(301), SITE(112388), t177427, uint32_t(4)); }); }); Value mud_75016 = ({ const Value t177428[] = {({ const Value t177429 = L5_75001; ({ const Value t177430[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177429, NM(193), SITE(112389), t177430, uint32_t(1)); }); }), get(L5_75001, NM(579), SITE(112390)), Value(0.3)}; call(mixc18_75000, undefined, t177428, uint32_t(3)); });
(void)({ const Value t177431 = g_75015; ({ const Value t177432[] = {Value(0.0), ({ const Value t177433[] = {({ const Value t177434[] = {get(L5_75001, NM(579), SITE(112391)), WHITE36_75007, Value((0.12 * num(get(L5_75001, NM(576), SITE(112392)))))}; call(mixc18_75000, undefined, t177434, uint32_t(3)); }), Value(0.95)}; call(css12_74999, undefined, t177433, uint32_t(2)); })}; invoke(t177431, NM(45), SITE(112393), t177432, uint32_t(2)); }); });
(void)({ const Value t177435 = g_75015; ({ const Value t177436[] = {Value(0.45), ({ const Value t177437[] = {({ const Value t177438[] = {mud_75016, get(L5_75001, NM(579), SITE(112394)), Value(0.45)}; call(mixc18_75000, undefined, t177438, uint32_t(3)); }), Value(0.94)}; call(css12_74999, undefined, t177437, uint32_t(2)); })}; invoke(t177435, NM(45), SITE(112395), t177436, uint32_t(2)); }); });
(void)({ const Value t177439 = g_75015; ({ const Value t177440[] = {Value(0.66), ({ const Value t177441[] = {mud_75016, Value(0.88)}; call(css12_74999, undefined, t177441, uint32_t(2)); })}; invoke(t177439, NM(45), SITE(112396), t177440, uint32_t(2)); }); });
(void)({ const Value t177442 = g_75015; ({ const Value t177443[] = {Value(1.0), ({ const Value t177444[] = {mud_75016, Value(0.0)}; call(css12_74999, undefined, t177444, uint32_t(2)); })}; invoke(t177442, NM(45), SITE(112397), t177443, uint32_t(2)); }); });
Value a2_75017 = get(q2_75010, NM(123), SITE(112398)); Value b_75018 = get(q2_75010, NM(428), SITE(112399)); double e_75019 = 5.0;
(void)({ const Value t177445 = c2_74998; invoke(t177445, NM(119), SITE(112400), nullptr, uint32_t(0)); });
(void)({ const Value t177446 = c2_74998; ({ const Value t177447[] = {({ const Value t177448[] = {a2_75017, Value(32.0)}; call(PX_75002, undefined, t177448, uint32_t(2)); }), ({ const Value t177449[] = {get(q2_75010, NM(13), SITE(112401)), Value(32.0)}; call(PY_75003, undefined, t177449, uint32_t(2)); })}; invoke(t177446, NM(326), SITE(112402), t177447, uint32_t(2)); }); });
(void)({ const Value t177450 = c2_74998; ({ const Value t177451[] = {({ const Value t177452[] = {add(a2_75017, Value(e_75019)), back6_75011}; call(PX_75002, undefined, t177452, uint32_t(2)); }), y02_75013, ({ const Value t177453[] = {add(a2_75017, Value((e_75019 * 3.0))), back6_75011}; call(PX_75002, undefined, t177453, uint32_t(2)); }), y02_75013}; invoke(t177450, NM(327), SITE(112403), t177451, uint32_t(4)); }); });
(void)({ const Value t177454 = c2_74998; ({ const Value t177455[] = {({ const Value t177456[] = {Value((num(b_75018) - (e_75019 * 3.0))), back6_75011}; call(PX_75002, undefined, t177456, uint32_t(2)); }), y02_75013}; invoke(t177454, NM(276), SITE(112404), t177455, uint32_t(2)); }); });
(void)({ const Value t177457 = c2_74998; ({ const Value t177458[] = {({ const Value t177459[] = {Value((num(b_75018) - e_75019)), back6_75011}; call(PX_75002, undefined, t177459, uint32_t(2)); }), y02_75013, ({ const Value t177460[] = {b_75018, Value(32.0)}; call(PX_75002, undefined, t177460, uint32_t(2)); }), ({ const Value t177461[] = {get(q2_75010, NM(13), SITE(112405)), Value(32.0)}; call(PY_75003, undefined, t177461, uint32_t(2)); })}; invoke(t177457, NM(327), SITE(112406), t177458, uint32_t(4)); }); });
(void)({ const Value t177462 = c2_74998; ({ const Value t177463[] = {({ const Value t177464[] = {Value((num(b_75018) - e_75019)), Value(low9_75012)}; call(PX_75002, undefined, t177464, uint32_t(2)); }), y12_75014, ({ const Value t177465[] = {Value((num(b_75018) - (e_75019 * 3.0))), Value(low9_75012)}; call(PX_75002, undefined, t177465, uint32_t(2)); }), y12_75014}; invoke(t177462, NM(327), SITE(112407), t177463, uint32_t(4)); }); });
(void)({ const Value t177466 = c2_74998; ({ const Value t177467[] = {({ const Value t177468[] = {add(a2_75017, Value((e_75019 * 3.0))), Value(low9_75012)}; call(PX_75002, undefined, t177468, uint32_t(2)); }), y12_75014}; invoke(t177466, NM(276), SITE(112408), t177467, uint32_t(2)); }); });
(void)({ const Value t177469 = c2_74998; ({ const Value t177470[] = {({ const Value t177471[] = {add(a2_75017, Value(e_75019)), Value(low9_75012)}; call(PX_75002, undefined, t177471, uint32_t(2)); }), y12_75014, ({ const Value t177472[] = {a2_75017, Value(32.0)}; call(PX_75002, undefined, t177472, uint32_t(2)); }), ({ const Value t177473[] = {get(q2_75010, NM(13), SITE(112409)), Value(32.0)}; call(PY_75003, undefined, t177473, uint32_t(2)); })}; invoke(t177469, NM(327), SITE(112410), t177470, uint32_t(4)); }); });
(void)({ const Value t177474 = g_75015; set(c2_74998, NM(27), t177474, SITE(112411)); t177474; });
(void)({ const Value t177475 = c2_74998; invoke(t177475, NM(204), SITE(112412), nullptr, uint32_t(0)); });
(void)({ const Value t177476 = c2_74998; invoke(t177476, NM(119), SITE(112413), nullptr, uint32_t(0)); });
{ double i_75020 = 0.0;
for (; (i_75020 < 26.0); (i_75020 = (i_75020 + 1.0))) {
{
Value z_75021 = ({ const Value t177478[] = {Value((low9_75012 + 1.0)), Value((num(back6_75011) - 1.0)), ({ const Value t177479[] = {Value(5.0), Value(i_75020)}; call(G.hash_268, undefined, t177479, uint32_t(2)); })}; call(G.mix3_265, undefined, t177478, uint32_t(3)); }); Value X_75022 = ({ Value t177483 = ({ const Value t177480[] = {add(a2_75017, Value(6.0)), Value((num(b_75018) - 6.0)), ({ const Value t177481[] = {Value(6.0), Value(i_75020)}; call(G.hash_268, undefined, t177481, uint32_t(2)); })}; call(G.mix3_265, undefined, t177480, uint32_t(3)); }); add(t177483, Value((std::sin(({ double t177482 = (num(time_75008) * 0.7); (t177482 + i_75020); })) * 0.8))); }); double w_75023 = ({ double t177485 = ((0.5 + (1.4 * num(({ const Value t177484[] = {Value(7.0), Value(i_75020)}; call(G.hash_268, undefined, t177484, uint32_t(2)); })))) * num(f3_75005)); (t177485 / num(add(z_75021, dz_75006))); }); Value x_75024 = ({ const Value t177486[] = {X_75022, z_75021}; call(PX_75002, undefined, t177486, uint32_t(2)); }); Value y_75025 = ({ const Value t177487[] = {get(q2_75010, NM(13), SITE(112414)), z_75021}; call(PY_75003, undefined, t177487, uint32_t(2)); });
(void)({ const Value t177488 = c2_74998; ({ const Value t177489[] = {Value((num(x_75024) - w_75023)), y_75025}; invoke(t177488, NM(326), SITE(112415), t177489, uint32_t(2)); }); });
(void)({ const Value t177490 = c2_74998; ({ const Value t177491[] = {x_75024, Value((num(y_75025) - 0.9)), add(x_75024, Value(w_75023)), y_75025}; invoke(t177490, NM(327), SITE(112416), t177491, uint32_t(4)); }); });
}
} }
(void)({ const Value t177494 = ({ const Value t177492[] = {({ const Value t177493[] = {get(L5_75001, NM(579), SITE(112417)), WHITE36_75007, Value(0.5)}; call(mixc18_75000, undefined, t177493, uint32_t(3)); }), Value(0.4)}; call(css12_74999, undefined, t177492, uint32_t(2)); }); set(c2_74998, NM(289), t177494, SITE(112418)); t177494; });
(void)({ const double t177495 = 0.8; set(c2_74998, NM(290), Value(t177495), SITE(112419)); t177495; });
(void)({ const Value t177496 = c2_74998; invoke(t177496, NM(291), SITE(112420), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// arc 77839
Value w12201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75612 = c[0]; Value b_75613 = c[1]; Value r4_75614 = c[2]; Value u_75615 = c[3]; Value v_75616 = c[4]; Value s2_75617 = c[5]; Value w_75618 = c[6]; 
Value x_75619 = get(self, NM(7), SITE(113211));
(void)({ const Value t178428 = x_75619; invoke(t178428, NM(119), SITE(113212), nullptr, uint32_t(0)); });
(void)({ const Value t178429 = x_75619; ({ const Value t178430[] = {a2_75612, b_75613, r4_75614, u_75615, v_75616}; invoke(t178429, NM(275), SITE(113213), t178430, uint32_t(5)); }); });
(void)({ const Value t178431 = self; ({ const Value t178432[] = {s2_75617, w_75618}; invoke(t178431, NM(190), SITE(113214), t178432, uint32_t(2)); }); });
return undefined;
}
// state 78877
Value w12335(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// function 80614
Value w12441(const Call& c) { (void)c;     Value r4_76624 = c[0]; 
return element(r4_76624, 0.0);
}
// draw 81148
Value w12470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76709 = c[0]; Value key7_76710 = c[1]; Value x_76711 = c[2]; Value y_76712 = c[3]; Value m3_76713 = c[4]; Value box11_76714 = c[5]; Value turn8_76715 = c[6]; Value paint4_76716 = c[7]; Value again4_76717 = c[8]; Value t180837 = c[9]; if (t180837.undef()) t180837 = Value(1000000000.0); Value high4_76718 = t180837; 
if (truthy(({ const Value t180840 = ({ const Value t180838 = get(self, NM(2253), SITE(114625)); ({ const Value t180839[] = {key7_76710}; invoke(t180838, NM(84), SITE(114626), t180839, uint32_t(1)); }); }); truthy(t180840) ? t180840 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76716, undefined, nullptr, uint32_t(0));
}
Value e_76719 = ({ const Value t180841 = get(self, NM(302), SITE(114627)); ({ const Value t180842[] = {key7_76710}; invoke(t180841, NM(75), SITE(114628), t180842, uint32_t(1)); }); });
if (truthy(({ const Value t180844 = e_76719; !truthy(t180844) ? t180844 : Value(({ Value t180843 = get(get(e_76719, NM(605), SITE(114629)), NM(586), SITE(114630)); !equal(t180843, (equal(get(c2_76709, NM(522), SITE(114632)), Value(true)) ? get(c2_76709, NM(586), SITE(114631)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t180845 = self; ({ const Value t180846[] = {key7_76710, e_76719}; invoke(t180845, NM(1126), SITE(114633), t180846, uint32_t(2)); }); });
(void)(e_76719 = null);
}
}
if (truthy(e_76719)) {
{
(void)({ Value t180848 = e_76719; ({ const Value t180847 = get(self, NM(126), SITE(114634)); set(t180848, NM(3180), t180847, SITE(114635)); t180847; }); });
(void)({ const Value t180849 = m3_76713; set(e_76719, NM(3261), t180849, SITE(114636)); t180849; });
if ((({ Value t180850 = get(e_76719, NM(145), SITE(114637)); less(t180850, element(box11_76714, 1.0), 0); }) && less(get(e_76719, NM(145), SITE(114638)), high4_76718, 0))) {
{
(void)({ const Value t180851 = self; ({ const Value t180852[] = {key7_76710, e_76719}; invoke(t180851, NM(1126), SITE(114639), t180852, uint32_t(2)); }); });
(void)(e_76719 = null);
}
}
}
}
if (!truthy(e_76719)) {
{
Value d_76721 = get(self, NM(550), SITE(114640)); double up6_76722 = ({ Value t180853 = element(box11_76714, 1.0); Jmin(num(t180853), num(add(high4_76718, Value((60.0 / num(m3_76713)))))); }); double ox_76723 = (std::ceil((((-num(element(box11_76714, 0.0))) * num(m3_76713)) * num(d_76721))) + 3.0); double oy_76724 = (std::ceil(((up6_76722 * num(m3_76713)) * num(d_76721))) + 3.0); double W9_76725 = ((ox_76723 + std::ceil(((num(element(box11_76714, 2.0)) * num(m3_76713)) * num(d_76721)))) + 3.0); double H7_76726 = ((oy_76724 + std::ceil(((num(element(box11_76714, 3.0)) * num(m3_76713)) * num(d_76721)))) + 3.0);
if ((((!((W9_76725 > 0.0) && (H7_76726 > 0.0)) || ((W9_76725 * H7_76726) > G.BIG4_2624)) || less(get(self, NM(12), SITE(114641)), Value(0.0), 2)) || ({ Value t180854 = add(get(self, NM(3260), SITE(114642)), Value(((W9_76725 * H7_76726) * 4.0))); less(t180854, Value(G.MOST9_2623), 1); }))) {
return call(paint4_76716, undefined, nullptr, uint32_t(0));
}
Value el2_76727 = (equal(get(c2_76709, NM(522), SITE(114647)), Value(true)) ? ({ const Value t180855 = get(c2_76709, NM(586), SITE(114643)); ({ const Value t180856[] = {Value(W9_76725), Value(H7_76726)}; invoke(t180855, NM(1268), SITE(114644), t180856, uint32_t(2)); }); }) : ({ const Value t180857 = global(NM(5), SITE(114645)); ({ const Value t180858[] = {TX(19)}; invoke(t180857, NM(41), SITE(114646), t180858, uint32_t(1)); }); }));
(void)({ const double t180859 = W9_76725; set(el2_76727, NM(29), Value(t180859), SITE(114648)); t180859; });
(void)({ const double t180860 = H7_76726; set(el2_76727, NM(42), Value(t180860), SITE(114649)); t180860; });
Value X_76728 = ({ const Value t180861 = el2_76727; ({ const Value t180862[] = {TX(20)}; invoke(t180861, NM(43), SITE(114650), t180862, uint32_t(1)); }); });
if (!truthy(X_76728)) {
return call(paint4_76716, undefined, nullptr, uint32_t(0));
}
(void)(e_76719 = made(SHAPE(1883), {el2_76727, X_76728, Value(up6_76722), Value(W9_76725), Value(H7_76726), Value(ox_76723), Value(oy_76724), m3_76713, m3_76713, m3_76713, null, null, get(self, NM(126), SITE(114651))}));
if (truthy(({ const Value t180863 = self; ({ const Value t180864[] = {e_76719, x_76711, y_76712, turn8_76715, paint4_76716}; invoke(t180863, NM(204), SITE(114652), t180864, uint32_t(5)); }); }))) {
{
(void)({ const Value t180865 = get(self, NM(2253), SITE(114653)); ({ const Value t180866[] = {key7_76710}; invoke(t180865, NM(307), SITE(114654), t180866, uint32_t(1)); }); });
(void)({ const double t180868 = ({ const double t180867 = 0.0; set(el2_76727, NM(42), Value(t180867), SITE(114655)); t180867; }); set(el2_76727, NM(29), Value(t180868), SITE(114656)); t180868; });
return call(paint4_76716, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t180869 = get(self, NM(302), SITE(114657)); ({ const Value t180870[] = {key7_76710, e_76719}; invoke(t180869, NM(76), SITE(114658), t180870, uint32_t(2)); }); });
(void)({ const Value t180871 = self; const Value t180873 = get(t180871, NM(3260), SITE(114659)); const Value t180874 = add(t180873, Value(((W9_76725 * H7_76726) * 4.0))); set(t180871, NM(3260), t180874, SITE(114660)); t180874; });
}
} else {
if (truthy(({ const bool t180878 = (less(get(self, NM(12), SITE(114661)), Value(0.0), 1) && ({ Value t180875 = get(e_76719, NM(81), SITE(114662)); !equal(t180875, get(self, NM(126), SITE(114663))); })); !t180878 ? Value(t180878) : ({ const Value t180876 = self; ({ const Value t180877[] = {e_76719}; invoke(t180876, NM(456), SITE(114664), t180877, uint32_t(1)); }); }); }))) {
{
double q3_76729 = (num(m3_76713) / num(get(e_76719, NM(3262), SITE(114665))));
if (((q3_76729 > 1.008) || (q3_76729 < 0.97))) {
{
(void)({ const Value t180879 = self; ({ const Value t180880[] = {key7_76710, e_76719}; invoke(t180879, NM(1126), SITE(114666), t180880, uint32_t(2)); }); });
return ({ const Value t180881 = self; ({ const Value t180882[] = {c2_76709, key7_76710, x_76711, y_76712, m3_76713, box11_76714, turn8_76715, paint4_76716, again4_76717, high4_76718}; invoke(t180881, NM(451), SITE(114667), t180882, uint32_t(10)); }); });
}
}
(void)({ const Value t180883 = m3_76713; set(e_76719, NM(302), t180883, SITE(114668)); t180883; });
(void)({ const Value t180884 = get(e_76719, NM(477), SITE(114669)); ({ const Value t180885[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180884, NM(118), SITE(114670), t180885, uint32_t(6)); }); });
(void)({ const Value t180886 = get(e_76719, NM(477), SITE(114671)); ({ const Value t180887[] = {Value(0.0), Value(0.0), get(e_76719, NM(997), SITE(114672)), get(e_76719, NM(542), SITE(114673))}; invoke(t180886, NM(1928), SITE(114674), t180887, uint32_t(4)); }); });
(void)({ const Value t180888 = self; ({ const Value t180889[] = {e_76719, x_76711, y_76712, turn8_76715, paint4_76716}; invoke(t180888, NM(204), SITE(114675), t180889, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76719, NM(761), SITE(114676)), NM(176), SITE(114677)), SITE(114678)))) {
(void)({ const Value t180890[] = {get(get(e_76719, NM(761), SITE(114679)), NM(176), SITE(114680))}; call(again4_76717, undefined, t180890, uint32_t(1)); });
}
double q2_76720 = ({ double t180891 = (num(m3_76713) / num(get(e_76719, NM(302), SITE(114681)))); (t180891 / num(get(self, NM(550), SITE(114682)))); });
(void)({ const Value t180892 = c2_76709; ({ const Value t180893[] = {get(e_76719, NM(605), SITE(114683)), Value((num(x_76711) - (num(get(e_76719, NM(1860), SITE(114684))) * q2_76720))), Value((num(y_76712) - (num(get(e_76719, NM(1862), SITE(114685))) * q2_76720))), Value((num(get(e_76719, NM(997), SITE(114686))) * q2_76720)), Value((num(get(e_76719, NM(542), SITE(114687))) * q2_76720))}; invoke(t180892, NM(47), SITE(114688), t180893, uint32_t(5)); }); });
({ const Value t180894 = self; const Value t180896 = get(t180894, NM(610), SITE(114689)); const double t180897 = (num(t180896) + 1.0); set(t180894, NM(610), Value(t180897), SITE(114690)); t180897; });
if (truthy(lengthOf(get(e_76719, NM(761), SITE(114691)), SITE(114692)))) {
(void)({ const Value t180898[] = {get(e_76719, NM(761), SITE(114693))}; call(again4_76717, undefined, t180898, uint32_t(1)); });
}
return undefined;
}
// tan 81728
Value w12500(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_76946 = c.fn->held_()[0]; const Value H7_76961 = c.fn->held_()[1];  Value q2_76965 = c[0]; 
return Value(((num(({ const Value t181447 = self; ({ const Value t181448[] = {get(i_76946, NM(103), SITE(115056)), q2_76965}; invoke(t181447, NM(81), SITE(115057), t181448, uint32_t(2)); }); })) - num(H7_76961)) / num(q2_76965)));
}
// boulder 81849
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77048 = c[0]; 
Value l_77049 = Value(array()); Value c2_77050 = Value(array());
{ double i_77051 = 0.0;
for (; (i_77051 <= 7.0); (i_77051 = (i_77051 + 1.0))) {
{
double a2_77052 = (M_PI * (1.0 - (i_77051 / 7.0))); double r4_77053 = (0.84 + (0.22 * num(({ const Value t181578[] = {s2_77048, Value(i_77051)}; call(G.hash_268, undefined, t181578, uint32_t(2)); })))); Value p_77054 = listed({Value(((std::cos(a2_77052) * r4_77053) * (1.0 + (0.3 * num(({ const Value t181579[] = {s2_77048, Value(20.0)}; call(G.hash_268, undefined, t181579, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_77052), 0.72) * r4_77053) * (0.7 + (0.2 * num(({ const Value t181580[] = {s2_77048, Value(21.0)}; call(G.hash_268, undefined, t181580, uint32_t(2)); })))))))});
(void)({ const Value t181581 = l_77049; ({ const Value t181582[] = {p_77054}; invoke(t181581, NM(2), SITE(115137), t181582, uint32_t(1)); }); });
if (((i_77051 > 1.0) && (i_77051 < 7.0))) {
(void)({ const Value t181583 = c2_77050; ({ const Value t181584[] = {p_77054}; invoke(t181583, NM(2), SITE(115138), t181584, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181590 = listed({({ Arr* t181585 = array(2); spread(t181585, c2_77050); spread(t181585, ({ const Value t181588 = ({ const Value t181587 = ({ const Value t181586 = c2_77050; invoke(t181586, NM(74), SITE(115139), nullptr, uint32_t(0)); }); invoke(t181587, NM(59), SITE(115140), nullptr, uint32_t(0)); }); ({ const Value t181589[] = {Value(function(w12512, "", 2, {s2_77048}, 2))}; invoke(t181588, NM(16), SITE(115141), t181589, uint32_t(1)); }); })); Value{t181585}; })}); set(l_77049, NM(561), t181590, SITE(115142)); t181590; });
return l_77049;
}
// paddle 87849
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77793 = c[0]; Value i_77794 = c[1]; Value T6_77795 = c[2]; 
for (Walk t183481(listed({Value(0.0), Value(1.0)})); t183481.next();) { Value e_77796 = t183481.now();
{
(void)({ const Value t183482 = get(K2_77793, NM(186), SITE(116239)); invoke(t183482, NM(35), SITE(116240), nullptr, uint32_t(0)); });
(void)({ const Value t183483 = G.sights3_1378; ({ const Value t183484[] = {K2_77793, i_77794, ({ Obj* t183485 = object(2); copyInto(t183485, T6_77795); t183485->put(NM(61), Value(function(w12616, "r", 1, {T6_77795, e_77796}, 2))); Value{t183485}; })}; invoke(t183483, NM(3282), SITE(116241), t183484, uint32_t(3)); }); });
(void)({ const Value t183486 = get(K2_77793, NM(186), SITE(116242)); invoke(t183486, NM(40), SITE(116243), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// overlift 88120
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77951 = c[0]; Value i_77952 = c[1]; 
(void)({ const Value t183907[] = {K2_77951, i_77952, Value(100.0), Value(940.0)}; call(G.lift_2741, undefined, t183907, uint32_t(4)); });
return undefined;
}
// z 88126
double f12655(double u_77963) { 
return (96.0 + (280.0 * u_77963));
}
// head4 89993
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78867 = c[0]; Value x_78868 = c[1]; Value y_78869 = c[2]; Value r4_78870 = c[3]; Value n3_78871 = c[4]; 
Value l_78872 = Value(array());
{ double e_78873 = 0.0;
for (; less(Value(e_78873), n3_78871, 0); (e_78873 = (e_78873 + 1.0))) {
{
double a2_78874 = ({ double t185705 = (e_78873 / num(n3_78871)); (t185705 * G.TAU36_2829); }); double k_78875 = (num(r4_78870) * ({ double t185707 = (truthy(double(i32(e_78873) & i32(1.0))) ? 0.8 : 1.04); (t185707 + (0.14 * (num(({ const Value t185706[] = {s2_78867, Value(e_78873), n3_78871}; call(G.hash_268, undefined, t185706, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t185708 = l_78872; ({ const Value t185709[] = {listed({add(x_78868, Value((std::cos(a2_78874) * k_78875))), Value(Jmax(0.02, num(add(y_78869, Value(((std::sin(a2_78874) * k_78875) * 0.8))))))})}; invoke(t185708, NM(2), SITE(117609), t185709, uint32_t(1)); }); });
}
} }
return l_78872;
}
// sagebush 90025
Value w12872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78895 = c[0]; 
Value l_78896 = Value(array()); double n3_78897 = 52.0; double p_78898 = (6.0 * num(({ const Value t185731[] = {s2_78895, Value(70.0)}; call(G.hash_268, undefined, t185731, uint32_t(2)); }))); double wide4_78899 = (0.5 + (0.08 * num(({ const Value t185732[] = {s2_78895, Value(71.0)}; call(G.hash_268, undefined, t185732, uint32_t(2)); })))); double tilt2_78900 = (0.12 * (num(({ const Value t185733[] = {s2_78895, Value(72.0)}; call(G.hash_268, undefined, t185733, uint32_t(2)); })) - 0.5));
{ double e_78902 = 0.0;
for (; (e_78902 <= n3_78897); (e_78902 = (e_78902 + 1.0))) {
{
double a2_78903 = (M_PI * (1.1 - ((1.2 * e_78902) / n3_78897))); double k_78904 = (({ double t185736 = (truthy(double(i32(e_78902) & i32(1.0))) ? 0.88 : 1.05); (t185736 + (0.2 * (num(({ const Value t185735[] = {s2_78895, Value(e_78902), Value(24.0)}; call(G.hash_268, undefined, t185735, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_78903) + p_78898))));
(void)({ const Value t185737 = l_78896; ({ const Value t185738[] = {listed({Value((((std::cos(a2_78903) * wide4_78899) * k_78904) + (tilt2_78900 * std::sin(a2_78903)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_78903) * 0.8) * k_78904))))})}; invoke(t185737, NM(2), SITE(117616), t185738, uint32_t(1)); }); });
}
} }
{ double e_78905 = 1.0;
for (; (e_78905 < 8.0); (e_78905 = (e_78905 + 1.0))) {
(void)({ const Value t185740 = l_78896; ({ const Value t185741[] = {listed({Value((num(({ const Value t185742[] = {element(element(l_78896, n3_78897), 0.0), element(element(l_78896, 0.0), 0.0), Value((e_78905 / 8.0))}; call(G.mix3_265, undefined, t185742, uint32_t(3)); })) * 0.9)), Value(({ double t185744 = (0.05 + (0.05 * num(({ const Value t185743[] = {s2_78895, Value(e_78905), Value(25.0)}; call(G.hash_268, undefined, t185743, uint32_t(3)); })))); (t185744 + (truthy(double(i32(e_78905) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t185740, NM(2), SITE(117617), t185741, uint32_t(1)); }); });
} }
Value m3_78901 = listed({l_78896});
{ double i_78906 = 0.0;
for (; (i_78906 < 4.0); (i_78906 = (i_78906 + 1.0))) {
(void)({ const Value t185746 = m3_78901; ({ const Value t185747[] = {({ const Value t185748[] = {Value(0.0), Value(0.0), Value(((i_78906 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2845, undefined, t185748, uint32_t(6)); })}; invoke(t185746, NM(2), SITE(117618), t185747, uint32_t(1)); }); });
} }
return ({ const Value t185749[] = {({ const Value t185750[] = {m3_78901}; call(G.many_2843, undefined, t185750, uint32_t(1)); }), Value(0.95)}; call(G.low3_2844, undefined, t185749, uint32_t(2)); });
}
// function 90930
Value w12923(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79205 = c.fn->held_()[0]; const Value i_79206 = c.fn->held_()[1];   
return ({ const Value t186857[] = {K2_79205, i_79206, Value(3.0), Value((num(get(i_79206, NM(493), SITE(118241))) - 3.0)), Value(Jmod(num(get(i_79206, NM(492), SITE(118242))), 71.0)), made(SHAPE(1587), {TX(500), TX(1075), Value((-1.0))})}; call(G.people2_2873, undefined, t186857, uint32_t(6)); });
}
// bigboards 90980
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79254 = c[0]; Value i_79255 = c[1]; Value T6_79256 = c[2]; 
const Value t186998 = T6_79256; needObject(t186998); Value r4_79257 = get(t186998, NM(61), SITE(118335)); Value P15_79258 = ({ const Value t186999[] = {K2_79254, get(T6_79256, NM(477), SITE(118336)), add(get(T6_79256, NM(8), SITE(118337)), Value(1.0)), get(T6_79256, NM(302), SITE(118338)), get(T6_79256, NM(49), SITE(118339))}; call(G.pen4_2837, undefined, t186999, uint32_t(5)); }); Value mat5_79259 = ({ const Value t187000[] = {K2_79254}; call(G.near5_2835, undefined, t187000, uint32_t(1)); }); Value l_79260 = get(get(get(get(K2_79254, NM(500), SITE(118340)), NM(104), SITE(118341)), NM(1564), SITE(118342)), NM(3295), SITE(118343));
(void)({ const double t187001 = 1.0; set(get(K2_79254, NM(186), SITE(118344)), NM(290), Value(t187001), SITE(118345)); t187001; });
{ double j_79261 = 0.0;
for (; (j_79261 < 3.0); (j_79261 = (j_79261 + 1.0))) {
{
double a2_79262 = ((-30.0) + (j_79261 * 28.0)); Value col_79263 = ({ Value t187004 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t187004, double(i32((num(({ const Value t187003[] = {Value(j_79261)}; call(r4_79257, undefined, t187003, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79264 = less(({ Value t187005 = element(col_79263, 0.0); add(t187005, element(col_79263, 1.0)); }), Value(330.0), 1); Value t_79265 = element(l_79260, ({ Value t187007 = ({ Value t187006 = get(i_79255, NM(492), SITE(118346)); add(t187006, Value((j_79261 * 3.0))); }); Jmod(num(t187007), num(lengthOf(l_79260, SITE(118347)))); })); bool old3_79266 = less(({ const Value t187008[] = {Value((10.0 + j_79261))}; call(r4_79257, undefined, t187008, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t187009 = P15_79258; ({ const Value t187010[] = {listed({listed({listed({Value((a2_79262 - 4.0)), Value(0.0)}), listed({Value((a2_79262 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79262 + 4.0)), Value(0.0)}), listed({Value((a2_79262 + 4.0)), Value(3.0)})})}), ({ const Value t187011[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79259, undefined, t187011, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79256, NM(302), SITE(118348))))))}; invoke(t187009, NM(210), SITE(118349), t187010, uint32_t(3)); }); });
(void)({ const Value t187012 = P15_79258; ({ const Value t187013[] = {Value((a2_79262 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t187014[] = {(old3_79266 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79263)}; call(mat5_79259, undefined, t187014, uint32_t(1)); })}; invoke(t187012, NM(476), SITE(118350), t187013, uint32_t(5)); }); });
if (old3_79266) {
{
(void)({ const Value t187015 = P15_79258; ({ const Value t187016[] = {listed({listed({Value((a2_79262 - 8.0)), Value(3.0)}), listed({Value((a2_79262 - 8.0)), Value(6.0)}), listed({Value((a2_79262 - 5.0)), Value(5.2)}), listed({Value((a2_79262 - 4.4)), Value(3.0)})}), ({ const Value t187017[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79259, undefined, t187017, uint32_t(1)); }), Value(false)}; invoke(t187015, NM(562), SITE(118351), t187016, uint32_t(3)); }); });
(void)({ const Value t187018 = P15_79258; ({ const Value t187019[] = {TX(12521), Value(a2_79262), Value(5.1), Value(1.3), ({ const Value t187020 = K2_79254; ({ const Value t187021[] = {G.BLACK9_2832, Value(0.4)}; invoke(t187020, NM(555), SITE(118352), t187021, uint32_t(2)); }); })}; invoke(t187018, NM(39), SITE(118353), t187019, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187022 = P15_79258; ({ const Value t187023[] = {t_79265, Value(a2_79262), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79265, SITE(118354)))))), ({ const Value t187024 = K2_79254; ({ const Value t187025[] = {(lightc_79264 ? G.BLACK9_2832 : G.WHITE11_2830), Value(0.9)}; invoke(t187024, NM(555), SITE(118355), t187025, uint32_t(2)); }); })}; invoke(t187022, NM(39), SITE(118356), t187023, uint32_t(5)); }); });
if (less(({ const Value t187026[] = {Value((20.0 + j_79261))}; call(r4_79257, undefined, t187026, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t187027 = P15_79258; ({ const Value t187028[] = {({ Value t187030 = listed({TX(12522), TX(12523), TX(2037)}); element(t187030, double(i32((num(({ const Value t187029[] = {Value((30.0 + j_79261))}; call(r4_79257, undefined, t187029, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79262), Value(3.6), Value(0.85), ({ const Value t187031 = K2_79254; ({ const Value t187032[] = {(lightc_79264 ? G.BLACK9_2832 : G.WHITE11_2830), Value(0.7)}; invoke(t187031, NM(555), SITE(118357), t187032, uint32_t(2)); }); })}; invoke(t187027, NM(39), SITE(118358), t187028, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79254, NM(207), SITE(118359)), NM(65), SITE(118360)), Value(0.01), 1)) {
for (Walk t187033(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t187033.next();) { Value e_79267 = t187033.now();
{
(void)({ Value t187037 = get(K2_79254, NM(186), SITE(118364)); ({ const Value t187036 = ({ const Value t187034 = K2_79254; ({ const Value t187035[] = {G.WARM12_2831, get(get(K2_79254, NM(207), SITE(118361)), NM(65), SITE(118362))}; invoke(t187034, NM(555), SITE(118363), t187035, uint32_t(2)); }); }); set(t187037, NM(27), t187036, SITE(118365)); t187036; }); });
(void)({ const Value t187038 = get(K2_79254, NM(186), SITE(118366)); ({ const Value t187039[] = {({ const Value t187040 = P15_79258; ({ const Value t187041[] = {add(Value(a2_79262), e_79267)}; invoke(t187040, NM(477), SITE(118367), t187041, uint32_t(1)); }); }), ({ const Value t187042 = P15_79258; ({ const Value t187043[] = {Value(2.7)}; invoke(t187042, NM(560), SITE(118368), t187043, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t187038, NM(46), SITE(118369), t187039, uint32_t(4)); }); });
(void)({ const Value t187044[] = {K2_79254, ({ const Value t187045 = P15_79258; ({ const Value t187046[] = {add(Value(a2_79262), e_79267)}; invoke(t187045, NM(477), SITE(118370), t187046, uint32_t(1)); }); }), ({ const Value t187047 = P15_79258; ({ const Value t187048[] = {Value(3.6)}; invoke(t187047, NM(560), SITE(118371), t187048, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79256, NM(302), SITE(118372))))), G.WARM12_2831, Value((0.3 * num(get(get(K2_79254, NM(207), SITE(118373)), NM(65), SITE(118374)))))}; call(G.glow2_2838, undefined, t187044, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// longhorns 91137
Value w12954(const Call& c) { (void)c;     Value K2_79378 = c[0]; Value q2_79379 = c[1]; Value T6_79380 = c[2]; 
(void)({ const Value t187379 = K2_79378; ({ const Value t187380[] = {q2_79379, TX(1609), made(SHAPE(1524), {Value(double(i32((3.0 + (num(({ const Value t187381 = T6_79380; ({ const Value t187382[] = {Value(1.0)}; invoke(t187381, NM(61), SITE(118636), t187382, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12549), TX(12550)}), listed({TX(12551), TX(12552)}), listed({TX(12553), TX(12554)}), listed({TX(12555), TX(12556)})})})}; invoke(t187379, NM(1575), SITE(118637), t187380, uint32_t(3)); }); });
return undefined;
}
// patrol 91293
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79513 = c[0]; Value q2_79514 = c[1]; Value T6_79515 = c[2]; 
Value fast_79516 = ({ const Value t187746 = ({ const Value t187744 = get(get(K2_79513, NM(501), SITE(118881)), NM(733), SITE(118882)); !truthy(t187744) ? t187744 : Value(({ double t187743 = (num(get(K2_79513, NM(296), SITE(118883))) * 3.6); (t187743 > (num(get(get(K2_79513, NM(501), SITE(118884)), NM(733), SITE(118885))) * 1.12)); })); }); !truthy(t187746) ? t187746 : Value((std::fabs(({ Value t187745 = get(K2_79513, NM(103), SITE(118886)); (num(t187745) - num(get(q2_79514, NM(103), SITE(118887)))); })) < 130.0)); });
(void)({ const Value t187747 = K2_79513; ({ const Value t187748[] = {made(SHAPE(1935), {(truthy(get(G.CARS_1592, NM(2887), SITE(118888))) ? TX(12592) : TX(755)), get(q2_79514, NM(103), SITE(118889)), Value(1.0), Value(0.0), Value(4.7), TX(717), TX(715), TX(741), Value(true), Value(0.0), fast_79516, Value(1.0)}), get(q2_79514, NM(493), SITE(118890)), get(get(K2_79513, NM(500), SITE(118891)), NM(42), SITE(118892))}; invoke(t187747, NM(1601), SITE(118893), t187748, uint32_t(3)); }); });
const Value t187749 = K2_79513; needObject(t187749); Value c2_79517 = get(t187749, NM(186), SITE(118894)); Value P15_79518 = ({ const Value t187750[] = {K2_79513, q2_79514, T6_79515}; call(G.straight2_2876, undefined, t187750, uint32_t(3)); });
if (!truthy(get(G.CARS_1592, NM(2887), SITE(118895)))) {
(void)({ const Value t187751 = P15_79518; ({ const Value t187752[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t187753 = T6_79515; ({ const Value t187754[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t187753, NM(204), SITE(118896), t187754, uint32_t(1)); }); }), Value(false)}; invoke(t187751, NM(476), SITE(118897), t187752, uint32_t(6)); }); });
}
if (truthy(fast_79516)) {
(void)({ const Value t187755[] = {K2_79513, ({ const Value t187756 = P15_79518; ({ const Value t187757[] = {Value((-0.4))}; invoke(t187756, NM(477), SITE(118898), t187757, uint32_t(1)); }); }), ({ const Value t187758 = P15_79518; ({ const Value t187759[] = {Value(1.5)}; invoke(t187758, NM(560), SITE(118899), t187759, uint32_t(1)); }); }), Value((5.0 * num(get(T6_79515, NM(302), SITE(118900))))), ((Jmod((num(get(K2_79513, NM(502), SITE(118901))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2838, undefined, t187755, uint32_t(6)); });
}
(void)({ c2_79517; undefined; });
(void)({ const Value t187760 = K2_79513; ({ const Value t187761[] = {Value((num(get(q2_79514, NM(103), SITE(118902))) - 3.4)), get(q2_79514, NM(493), SITE(118903)), made(SHAPE(1936), {TX(12593), TX(12594), TX(12595), Value(2.0), TX(749), TX(498), Value((-1.0))})}; invoke(t187760, NM(505), SITE(118904), t187761, uint32_t(3)); }); });
return undefined;
}
// rooms 92140
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79872 = c[0]; Value P15_79873 = c[1]; Value a2_79874 = c[2]; Value b_79875 = c[3]; Value w_79876 = c[4]; Value h4_79877 = c[5]; Value s2_79878 = c[6]; 
if (less(get(get(K2_79872, NM(207), SITE(119262)), NM(65), SITE(119263)), Value(0.02), 0)) {
return undefined;
}
Value nx_79879 = ({ const Value t188458[] = {Value(Jround((num(w_79876) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t188458, uint32_t(3)); }); Value ny_79880 = ({ const Value t188459[] = {Value(Jround((num(h4_79877) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t188459, uint32_t(3)); });
(void)({ const Value t188460 = P15_79873; ({ const Value t188461[] = {add(a2_79874, Value(1.4)), add(b_79875, Value(2.0)), nx_79879, ny_79880, Value(((num(w_79876) - 2.0) / num(nx_79879))), Value(((num(h4_79877) - 2.0) / num(ny_79880))), Value(Jmax(1.4, ((num(w_79876) / num(nx_79879)) * 0.5))), Value(Jmax(1.4, ((num(h4_79877) / num(ny_79880)) * 0.4))), s2_79878, made(SHAPE(1528), {Value(0.6)})}; invoke(t188460, NM(569), SITE(119264), t188461, uint32_t(10)); }); });
return undefined;
}
// species 92942
Value w13105(const Call& c) { (void)c;     Value r4_79997 = c[0]; 
return (less(r4_79997, Value(0.5), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : (less(r4_79997, Value(0.74), 0) ? listed({TX(12631), Value(0.8), Value(1.8)}) : (less(r4_79997, Value(0.88), 0) ? listed({TX(12632), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.4)}))));
}
// ironflower 93756
Value w13161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80243 = c[0]; Value i_80244 = c[1]; Value T6_80245 = c[2]; 
Value P15_80246 = ({ const Value t189066[] = {K2_80243, T6_80245}; call(G.kit3_2990, undefined, t189066, uint32_t(2)); }); bool k_80247 = less(({ const Value t189067 = T6_80245; ({ const Value t189068[] = {Value(1.0)}; invoke(t189067, NM(61), SITE(119648), t189068, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t189069 = P15_80246; ({ const Value t189070[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t189069, NM(476), SITE(119649), t189070, uint32_t(5)); }); });
(void)({ const Value t189071 = P15_80246; ({ const Value t189072[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t189071, NM(562), SITE(119650), t189072, uint32_t(2)); }); });
if (k_80247) {
{ double e_80248 = 0.0;
for (; (e_80248 < 7.0); (e_80248 = (e_80248 + 1.0))) {
{
double a2_80249 = ((M_PI * (e_80248 + 0.5)) / 7.0); double u_80250 = std::cos(a2_80249); double v_80251 = std::sin(a2_80249); Value q2_80252 = ({ Value t189074 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t189074, Jmod(e_80248, 3.0)); });
(void)({ const Value t189075 = P15_80246; ({ const Value t189076[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_80250 * 3.4) - (v_80251 * 1.3))), Value(((13.0 + (v_80251 * 3.4)) + (u_80250 * 1.3)))}), listed({Value((u_80250 * 8.0)), Value((13.0 + (v_80251 * 7.4)))}), listed({Value(((u_80250 * 3.4) + (v_80251 * 1.3))), Value(((13.0 + (v_80251 * 3.4)) - (u_80250 * 1.3)))})}), q2_80252}; invoke(t189075, NM(562), SITE(119651), t189076, uint32_t(2)); }); });
}
} }
} else {
for (Walk t189077(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t189077.next();) { const Value t189078 = listOf(t189077.now()); Value a2_80253 = element(t189078, 0.0); Value b_80254 = element(t189078, 1.0); Value h4_80255 = element(t189078, 2.0); Value q2_80256 = element(t189078, 3.0);
{
(void)({ const Value t189079 = P15_80246; ({ const Value t189080[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_80253, b_80254})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_80246, NM(302), SITE(119652))))))}; invoke(t189079, NM(210), SITE(119653), t189080, uint32_t(3)); }); });
(void)({ const Value t189081 = P15_80246; ({ const Value t189082[] = {a2_80253, b_80254, h4_80255, q2_80256}; invoke(t189081, NM(349), SITE(119654), t189082, uint32_t(4)); }); });
(void)({ const Value t189083 = P15_80246; ({ const Value t189084[] = {listed({listed({a2_80253, Value((num(b_80254) - (num(h4_80255) * 0.96)))}), listed({add(a2_80253, Value((num(h4_80255) * 0.9))), Value((num(b_80254) - (num(h4_80255) * 0.3)))}), listed({add(a2_80253, Value((num(h4_80255) * 0.7))), add(b_80254, Value((num(h4_80255) * 0.6)))}), listed({add(a2_80253, Value((num(h4_80255) * 0.2))), add(b_80254, Value((num(h4_80255) * 0.2)))})}), Value(0.16)}; invoke(t189083, NM(215), SITE(119655), t189084, uint32_t(2)); }); });
}
}
}
(void)({ const Value t189085[] = {K2_80243, i_80244, Value((num(get(i_80244, NM(493), SITE(119656))) - 1.0)), listed({listed({Value((-15.0)), TX(186), ({ Value t189086 = G.PAINT_3000; element(t189086, Jmod(num(get(i_80244, NM(492), SITE(119657))), 7.0)); })})})}; call(G.cars2_2997, undefined, t189085, uint32_t(4)); });
(void)({ const Value t189087[] = {K2_80243, i_80244, Value((num(get(i_80244, NM(493), SITE(119658))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(299), {TX(1075), Value(1.0)})}), listed({Value(5.0), made(SHAPE(56), {TX(1413), Value((-1.0))})})})}; call(G.people3_2996, undefined, t189087, uint32_t(4)); });
return undefined;
}
// h0 94068
double f13189(double k_80451, double on14_80444, Value t_80443) { 
return (on14_80444 * (7.0 + ({ double t189655 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_80443) * 0.8) + (k_80451 * 0.42)))))); (t189655 * (0.5 + (0.5 * std::sin(((num(t_80443) * 0.27) + (k_80451 * 0.13)))))); })));
}
// function 94354
Value w13214(const Call& c) { (void)c;     Value v_80605 = c[0]; 
return Value((num(v_80605) * 0.5));
}
// sheepwagon 94479
Value w13225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80671 = c[0]; Value i_80672 = c[1]; Value T6_80673 = c[2]; 
Value P15_80674 = ({ const Value t190336[] = {K2_80671, T6_80673}; call(G.kit3_2990, undefined, t190336, uint32_t(2)); });
(void)({ const Value t190337 = P15_80674; ({ const Value t190338[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t190337, NM(476), SITE(120424), t190338, uint32_t(5)); }); });
(void)({ const Value t190339 = P15_80674; ({ const Value t190340[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t190339, NM(562), SITE(120425), t190340, uint32_t(2)); }); });
(void)({ const Value t190341 = P15_80674; ({ const Value t190342[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t190341, NM(210), SITE(120426), t190342, uint32_t(3)); }); });
(void)({ const Value t190343 = P15_80674; ({ const Value t190344[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80672, NM(492), SITE(120427)), made(SHAPE(514), {Value(1.0)})}; invoke(t190343, NM(569), SITE(120428), t190344, uint32_t(10)); }); });
for (Walk t190345(listed({Value((-1.6)), Value(1.6)})); t190345.next();) { Value a2_80675 = t190345.now();
{
(void)({ const Value t190346 = P15_80674; ({ const Value t190347[] = {a2_80675, Value(0.6), Value(0.6), null}; invoke(t190346, NM(349), SITE(120429), t190347, uint32_t(4)); }); });
(void)({ const Value t190348 = P15_80674; ({ const Value t190349[] = {({ const Value t190350 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t190351[] = {Value(function(w13226, "", 1, {a2_80675}, 2))}; invoke(t190350, NM(16), SITE(120430), t190351, uint32_t(1)); }); }), get(P15_80674, NM(190), SITE(120431)), Value(0.9)}; invoke(t190348, NM(210), SITE(120432), t190349, uint32_t(3)); }); });
}
}
(void)({ const Value t190352 = P15_80674; ({ const Value t190353[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80674, NM(190), SITE(120433))}; invoke(t190352, NM(476), SITE(120434), t190353, uint32_t(5)); }); });
if (less(get(get(K2_80671, NM(501), SITE(120435)), NM(490), SITE(120436)), Value(14.0), 0)) {
(void)({ const Value t190354 = P15_80674; ({ const Value t190355[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t190354, NM(573), SITE(120437), t190355, uint32_t(7)); }); });
}
(void)({ const Value t190356 = K2_80671; ({ const Value t190357[] = {({ Obj* t190358 = object(4); copyInto(t190358, i_80672); t190358->put(NM(103), add(get(i_80672, NM(103), SITE(120438)), Value(22.0))); t190358->put(NM(495), get(i_80672, NM(492), SITE(120439))); t190358->put(NM(61), get(T6_80673, NM(61), SITE(120440))); Value{t190358}; }), TX(1685), made(SHAPE(1546), {Value(14.0), Value(22.0)})}; invoke(t190356, NM(1575), SITE(120441), t190357, uint32_t(3)); }); });
if (truthy(({ const Value t190359[] = {K2_80671}; call(G.day6_2991, undefined, t190359, uint32_t(1)); }))) {
{
(void)({ const Value t190360 = K2_80671; ({ const Value t190361[] = {Value((num(get(i_80672, NM(103), SITE(120442))) - 5.0)), get(i_80672, NM(493), SITE(120443)), ({ Obj* t190362 = object(4); copyInto(t190362, ({ const Value t190363 = K2_80671; ({ const Value t190364[] = {get(i_80672, NM(492), SITE(120444))}; invoke(t190363, NM(631), SITE(120445), t190364, uint32_t(1)); }); })); t190362->put(NM(84), TX(1389)); t190362->put(NM(297), Value(2.0)); t190362->put(NM(370), Value(1.0)); Value{t190362}; })}; invoke(t190360, NM(505), SITE(120446), t190361, uint32_t(3)); }); });
(void)({ const Value t190365 = K2_80671; ({ const Value t190366[] = {TX(966), Value((num(get(i_80672, NM(103), SITE(120447))) - 3.6)), get(i_80672, NM(493), SITE(120448)), made(SHAPE(1957), {Value(1.0), TX(12867), Value((num(get(K2_80671, NM(502), SITE(120449))) * 5.0))})}; invoke(t190365, NM(1156), SITE(120450), t190366, uint32_t(4)); }); });
}
}
return undefined;
}
// hardhats 96025
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81659 = c[0]; Value q2_81660 = c[1]; Value T6_81661 = c[2]; 
(void)({ const Value t192835[] = {K2_81659, q2_81660, Value((-4.4)), TX(1735), Value(5.6), TX(2285)}; call(G.lying2_3021, undefined, t192835, uint32_t(6)); });
{ double e_81662 = 0.0;
for (; (e_81662 < 4.0); (e_81662 = (e_81662 + 1.0))) {
(void)({ const Value t192837[] = {K2_81659, q2_81660, Value((0.4 + (e_81662 * 1.1))), made(SHAPE(2004), {Value((truthy(double(i32(e_81662) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t192838 = listed({TX(12950), TX(12859), TX(12947), TX(12950)}); element(t192838, e_81662); }), ({ Value t192839 = listed({TX(12947), TX(12948)}); element(t192839, double(i32(e_81662) & i32(1.0))); }), ((e_81662 == 1.0) ? TX(1074) : ({ 0.0; undefined; })), ((e_81662 == 3.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81662)}; call(G.one7_3016, undefined, t192837, uint32_t(5)); });
} }
return undefined;
}
// roadcrew 96317
Value w13433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81854 = c[0]; Value q2_81855 = c[1]; Value T6_81856 = c[2]; 
Value P15_81857 = f477(K2_81854, T6_81856, undefined); bool stop2_81858 = (std::sin(num(({ double t193370 = (num(get(K2_81854, NM(502), SITE(122309))) * 0.12); add(Value(t193370), get(q2_81855, NM(495), SITE(122310))); }))) > 0.0);
(void)({ const Value t193371[] = {K2_81854, q2_81855, Value((-7.0)), TX(12970), Value(7.6), TX(12971)}; call(G.lying2_3021, undefined, t193371, uint32_t(6)); });
{ double e_81859 = 0.0;
for (; (e_81859 < 4.0); (e_81859 = (e_81859 + 1.0))) {
(void)({ const Value t193373 = P15_81857; ({ const Value t193374[] = {listed({listed({Value(((-2.0) + (e_81859 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_81859 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_81859 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t193373, NM(562), SITE(122311), t193374, uint32_t(2)); }); });
} }
(void)({ const Value t193375[] = {K2_81854, q2_81855, Value(5.0), made(SHAPE(2000), {Value(1.0), Value(4.0), TX(12930), TX(12972)})}; call(G.one7_3016, undefined, t193375, uint32_t(4)); });
(void)({ const Value t193376 = P15_81857; ({ const Value t193377[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_81857, NM(190), SITE(122312)), Value(1.1)}; invoke(t193376, NM(210), SITE(122313), t193377, uint32_t(3)); }); });
(void)({ const Value t193378 = P15_81857; ({ const Value t193379[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_81858 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t193378, NM(349), SITE(122314), t193379, uint32_t(4)); }); });
(void)({ const Value t193380[] = {K2_81854, q2_81855, Value(0.4), made(SHAPE(2014), {TX(1076), TX(1077), Value((-1.0)), Value(4.0), TX(12930), TX(12972)}), Value(1.0)}; call(G.one7_3016, undefined, t193380, uint32_t(5)); });
(void)({ const Value t193381[] = {K2_81854, q2_81855, Value(2.0), made(SHAPE(1999), {Value((-1.0)), TX(1074), Value(4.0), TX(12930), TX(12972)}), Value(2.0)}; call(G.one7_3016, undefined, t193381, uint32_t(5)); });
return undefined;
}
// raft 96951
Value f13492(double a2_82275, Value q2_82276, Value P15_82273) { 
(void)({ const Value t194538 = P15_82273; ({ const Value t194539[] = {listed({listed({Value((a2_82275 - 3.0)), Value(0.1)}), listed({Value((a2_82275 - 3.2)), Value(0.7)}), listed({Value((a2_82275 - 2.6)), Value(1.0)}), listed({Value((a2_82275 + 2.6)), Value(1.0)}), listed({Value((a2_82275 + 3.3)), Value(0.8)}), listed({Value((a2_82275 + 3.0)), Value(0.1)})}), q2_82276}; invoke(t194538, NM(562), SITE(123010), t194539, uint32_t(2)); }); });
(void)({ const Value t194540 = P15_82273; ({ const Value t194541[] = {listed({listed({listed({Value((a2_82275 - 2.8)), Value(0.55)}), listed({Value((a2_82275 + 2.9)), Value(0.55)})})}), ({ const Value t194542 = q2_82276; ({ const Value t194543[] = {Value(function(w13493, "", 1, {}, 2))}; invoke(t194542, NM(16), SITE(123011), t194543, uint32_t(1)); }); }), Value(1.0)}; invoke(t194540, NM(210), SITE(123012), t194541, uint32_t(3)); }); });
(void)({ const Value t194544 = P15_82273; ({ const Value t194545[] = {Value((a2_82275 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194544, NM(476), SITE(123013), t194545, uint32_t(5)); }); });
(void)({ const Value t194546 = P15_82273; ({ const Value t194547[] = {Value((a2_82275 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194546, NM(476), SITE(123014), t194547, uint32_t(5)); }); });
(void)({ const Value t194548 = P15_82273; ({ const Value t194549[] = {listed({listed({listed({Value((a2_82275 - 1.8)), Value(1.1)}), listed({Value((a2_82275 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82275 + 1.4)), Value(1.1)}), listed({Value((a2_82275 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194548, NM(210), SITE(123015), t194549, uint32_t(3)); }); });
return undefined;
}
// species 97503
Value w13514(const Call& c) { (void)c;     Value r4_82348 = c[0]; 
return (less(r4_82348, Value(0.4), 0) ? listed({TX(12631), Value(0.8), Value(2.0)}) : (less(r4_82348, Value(0.6), 0) ? listed({TX(12633), Value(0.6), Value(1.4)}) : (less(r4_82348, Value(0.74), 0) ? listed({TX(12992), Value(2.2), Value(4.0)}) : (less(r4_82348, Value(0.86), 0) ? listed({TX(12632), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// marula 97886
Value w13561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194939[] = {Value(5.0), Value(function(w13562, "", 1, {}, 2))}; call(G.set6_3065, undefined, t194939, uint32_t(2)); });
}
// maize 97886
Value w13575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194953[] = {Value(5.0), G.maize_3081}; call(G.set6_3065, undefined, t194953, uint32_t(2)); });
}
// P25 98073
Value w13591(const Call& c) { (void)c;     Value t_82668 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82668 : ({ const Value t195019[] = {t_82668}; construct(global(NM(274), SITE(123186)), t195019, uint32_t(1)); }));
}
// sackOf 98194
Value w13604(const Call& c) { (void)c;     Value P15_82733 = c[0]; Value col_82734 = c[1]; Value up6_82735 = c[2]; 
return ({ const Value t195120 = P15_82733; ({ const Value t195121[] = {listed({listed({Value((-0.3)), up6_82735}), listed({Value((-0.34)), add(up6_82735, Value(0.16))}), listed({Value((-0.24)), add(up6_82735, Value(0.3))}), listed({Value(0.24), add(up6_82735, Value(0.3))}), listed({Value(0.34), add(up6_82735, Value(0.16))}), listed({Value(0.3), up6_82735})}), col_82734}; invoke(t195120, NM(562), SITE(123229), t195121, uint32_t(2)); }); });
}
// function 100360
Value w13857(const Call& c) { (void)c;   const double x_83965 = num(c.fn->held_()[0]);  Value __83966 = c[0]; Value k_83967 = c[1]; 
return listed({listed({Value(((x_83965 - 0.46) + (num(k_83967) * 0.23))), Value(0.0)}), listed({Value(((x_83965 - 0.3) + (num(k_83967) * 0.15))), Value(0.66)})});
}
// fleet 102339
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84900 = c[0]; Value i_84901 = c[1]; Value T6_84902 = c[2]; 
const Value t201009 = T6_84902; needObject(t201009); Value r4_84903 = get(t201009, NM(61), SITE(126901)); const Value t201010 = K2_84900; needObject(t201010); Value c2_84904 = get(t201010, NM(186), SITE(126902)); Value css12_84905 = get(t201010, NM(555), SITE(126903)); Value L5_84906 = get(t201010, NM(207), SITE(126904)); double n3_84907 = 5.0;
{ double j_84908 = 0.0;
for (; (j_84908 < n3_84907); (j_84908 = (j_84908 + 1.0))) {
{
Value z_84909 = ({ Value t201012 = get(i_84901, NM(493), SITE(126905)); add(t201012, Value((truthy(double(i32(j_84908) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_84910 = ({ Value t201013 = get(K2_84900, NM(116), SITE(126906)); (num(t201013) / num(add(z_84909, get(K2_84900, NM(587), SITE(126907))))); }); Value P15_84911 = ({ const Value t201014[] = {K2_84900, ({ const Value t201015 = K2_84900; ({ const Value t201016[] = {({ Value t201019 = ({ Value t201017 = get(i_84901, NM(103), SITE(126908)); add(t201017, Value(((j_84908 - (n3_84907 / 2.0)) * 21.0))); }); add(t201019, Value((6.0 * num(({ const Value t201018[] = {Value(j_84908)}; call(r4_84903, undefined, t201018, uint32_t(1)); }))))); }), z_84909}; invoke(t201015, NM(592), SITE(126909), t201016, uint32_t(2)); }); }), ({ Value t201023 = ({ const Value t201020 = K2_84900; ({ const Value t201021[] = {Value(0.0), z_84909}; invoke(t201020, NM(593), SITE(126910), t201021, uint32_t(2)); }); }); add(t201023, Value((std::sin(({ double t201022 = (num(get(K2_84900, NM(502), SITE(126911))) * 0.8); (t201022 + (j_84908 * 2.0)); })) * 0.5))); }), Value(m3_84910), get(T6_84902, NM(49), SITE(126912)), Value((less(({ const Value t201024[] = {Value((10.0 + j_84908))}; call(r4_84903, undefined, t201024, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3186, undefined, t201014, uint32_t(6)); });
(void)({ const double t201025 = 0.9; set(c2_84904, NM(290), Value(t201025), SITE(126913)); t201025; });
(void)({ const Value t201026[] = {K2_84900, ({ const Value t201027 = P15_84911; ({ const Value t201028[] = {Value(0.0)}; invoke(t201027, NM(477), SITE(126914), t201028, uint32_t(1)); }); }), ({ const Value t201029 = P15_84911; ({ const Value t201030[] = {Value(0.0)}; invoke(t201029, NM(560), SITE(126915), t201030, uint32_t(1)); }); }), Value((13.0 * m3_84910)), Value((0.8 * m3_84910))}; call(G.mirrorOf_3243, undefined, t201026, uint32_t(5)); });
(void)({ const Value t201031 = P15_84911; ({ const Value t201032[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t201033 = T6_84902; ({ const Value t201034[] = {({ Value t201036 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t201036, double(i32((num(({ const Value t201035[] = {Value((20.0 + j_84908))}; call(r4_84903, undefined, t201035, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t201033, NM(559), SITE(126916), t201034, uint32_t(1)); }); })}; invoke(t201031, NM(747), SITE(126917), t201032, uint32_t(2)); }); });
(void)({ const Value t201037 = P15_84911; ({ const Value t201038[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t201039 = T6_84902; ({ const Value t201040[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t201039, NM(559), SITE(126918), t201040, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_84910)))}; invoke(t201037, NM(210), SITE(126919), t201038, uint32_t(3)); }); });
(void)({ const Value t201041 = P15_84911; ({ const Value t201042[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t201043 = T6_84902; ({ const Value t201044[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t201043, NM(559), SITE(126920), t201044, uint32_t(1)); }); })}; invoke(t201041, NM(476), SITE(126921), t201042, uint32_t(5)); }); });
(void)({ const Value t201045 = P15_84911; ({ const Value t201046[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t201047 = T6_84902; ({ const Value t201048[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t201047, NM(559), SITE(126922), t201048, uint32_t(1)); }); })}; invoke(t201045, NM(476), SITE(126923), t201046, uint32_t(5)); }); });
(void)({ const Value t201049 = P15_84911; ({ const Value t201050[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201051[] = {K2_84900, Value(0.1), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t201051, uint32_t(3)); })}; invoke(t201049, NM(476), SITE(126924), t201050, uint32_t(5)); }); });
(void)({ const Value t201052 = P15_84911; ({ const Value t201053[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201054[] = {K2_84900, Value(0.1), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t201054, uint32_t(3)); })}; invoke(t201052, NM(476), SITE(126925), t201053, uint32_t(5)); }); });
(void)({ const Value t201055 = P15_84911; ({ const Value t201056[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t201055, NM(210), SITE(126926), t201056, uint32_t(3)); }); });
(void)({ const Value t201057 = P15_84911; ({ const Value t201058[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t201059 = (num(get(K2_84900, NM(502), SITE(126927))) * 3.0); (t201059 + j_84908); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t201060 = T6_84902; ({ const Value t201061[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t201060, NM(559), SITE(126928), t201061, uint32_t(1)); }); }), Value(false)}; invoke(t201057, NM(562), SITE(126929), t201058, uint32_t(3)); }); });
(void)({ const Value t201062 = P15_84911; ({ const Value t201063[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t201064 = T6_84902; ({ const Value t201065[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t201064, NM(559), SITE(126930), t201065, uint32_t(1)); }); })}; invoke(t201062, NM(349), SITE(126931), t201063, uint32_t(4)); }); });
(void)({ const Value t201066 = P15_84911; ({ const Value t201067[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t201068 = T6_84902; ({ const Value t201069[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t201068, NM(559), SITE(126932), t201069, uint32_t(1)); }); }), Value(false)}; invoke(t201066, NM(349), SITE(126933), t201067, uint32_t(5)); }); });
if (less(get(L5_84906, NM(65), SITE(126934)), Value(0.01), 1)) {
(void)({ const Value t201070[] = {K2_84900, P15_84911, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_84908, 2.0)) ? G.WARM15_3177 : get(G.NEON3_3181, NM(97), SITE(126935))), Value(1.0), Value(2.4)}; call(G.lampRow_3246, undefined, t201070, uint32_t(6)); });
}
}
} }
{ double j_84912 = 0.0;
for (; (j_84912 < 3.0); (j_84912 = (j_84912 + 1.0))) {
{
double z_84913 = (num(get(i_84901, NM(493), SITE(126936))) - 45.0); Value P15_84914 = ({ const Value t201072[] = {K2_84900, ({ const Value t201073 = K2_84900; ({ const Value t201074[] = {Value(({ double t201077 = ({ double t201075 = (num(get(i_84901, NM(103), SITE(126937))) - 14.0); (t201075 + (j_84912 * 14.0)); }); (t201077 + (6.0 * std::sin(({ double t201076 = (num(get(K2_84900, NM(502), SITE(126938))) * 0.05); (t201076 + j_84912); })))); })), Value(z_84913)}; invoke(t201073, NM(592), SITE(126939), t201074, uint32_t(2)); }); }), ({ const Value t201078 = K2_84900; ({ const Value t201079[] = {Value(0.0), Value(z_84913)}; invoke(t201078, NM(593), SITE(126940), t201079, uint32_t(2)); }); }), Value(({ Value t201080 = get(K2_84900, NM(116), SITE(126941)); (num(t201080) / num(add(Value(z_84913), get(K2_84900, NM(587), SITE(126942))))); })), get(T6_84902, NM(49), SITE(126943))}; call(G.pen5_3186, undefined, t201072, uint32_t(5)); });
(void)({ const Value t201081 = P15_84914; ({ const Value t201082[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t201083 = T6_84902; ({ const Value t201084[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t201083, NM(559), SITE(126944), t201084, uint32_t(1)); }); })}; invoke(t201081, NM(747), SITE(126945), t201082, uint32_t(2)); }); });
}
} }
(void)({ css12_84905; undefined; });
return undefined;
}
// fishdry 103036
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85426 = c[0]; Value q2_85427 = c[1]; Value T6_85428 = c[2]; 
Value P15_85429 = ({ const Value t202569[] = {K2_85426, get(T6_85428, NM(7), SITE(127993)), get(T6_85428, NM(8), SITE(127994)), get(T6_85428, NM(302), SITE(127995)), get(T6_85428, NM(190), SITE(127996))}; call(G.pen5_3186, undefined, t202569, uint32_t(5)); }); Value f3_85430 = get(T6_85428, NM(204), SITE(127997));
(void)({ const double t202570 = 0.9; set(get(K2_85426, NM(186), SITE(127998)), NM(290), Value(t202570), SITE(127999)); t202570; });
{ double j_85431 = 0.0;
for (; (j_85431 < 3.0); (j_85431 = (j_85431 + 1.0))) {
{
double a2_85432 = ((-4.0) + (j_85431 * 2.8)); Value l_85433 = Value(array());
(void)({ const Value t202572 = P15_85429; ({ const Value t202573[] = {listed({listed({Value(a2_85432), Value(0.7)}), listed({Value((a2_85432 + 0.3)), Value(1.05)}), listed({Value((a2_85432 + 2.5)), Value(1.05)}), listed({Value((a2_85432 + 2.3)), Value(0.7)})}), ({ const Value t202574[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85430, undefined, t202574, uint32_t(1)); })}; invoke(t202572, NM(562), SITE(128000), t202573, uint32_t(2)); }); });
(void)({ const Value t202575 = P15_85429; ({ const Value t202576[] = {listed({listed({listed({Value((a2_85432 + 0.1)), Value(0.0)}), listed({Value((a2_85432 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85432 + 2.2)), Value(0.0)}), listed({Value((a2_85432 + 2.2)), Value(0.7)})})})}; invoke(t202575, NM(210), SITE(128001), t202576, uint32_t(1)); }); });
{ double e_85434 = 0.0;
for (; (e_85434 < 8.0); (e_85434 = (e_85434 + 1.0))) {
(void)({ const Value t202578 = l_85433; ({ const Value t202579[] = {listed({listed({Value(((a2_85432 + 0.3) + (e_85434 * 0.26))), Value(0.78)}), listed({Value(((a2_85432 + 0.42) + (e_85434 * 0.26))), Value(0.96)})})}; invoke(t202578, NM(2), SITE(128002), t202579, uint32_t(1)); }); });
} }
(void)({ const Value t202580 = P15_85429; ({ const Value t202581[] = {l_85433, ({ const Value t202582[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85430, undefined, t202582, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85428, NM(302), SITE(128003))))))}; invoke(t202580, NM(210), SITE(128004), t202581, uint32_t(3)); }); });
}
} }
(void)({ const Value t202583[] = {K2_85426, add(get(q2_85427, NM(103), SITE(128005)), Value(5.0)), get(q2_85427, NM(493), SITE(128006)), get(q2_85427, NM(495), SITE(128007)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.farmer_3239, undefined, t202583, uint32_t(5)); });
return undefined;
}
// latex 105087
Value w14202(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86332 = c[0]; Value q2_86333 = c[1]; Value T6_86334 = c[2]; 
Value P15_86335 = ({ const Value t205254[] = {K2_86332, get(T6_86334, NM(7), SITE(129614)), get(T6_86334, NM(8), SITE(129615)), get(T6_86334, NM(302), SITE(129616)), get(T6_86334, NM(190), SITE(129617))}; call(G.pen5_3186, undefined, t205254, uint32_t(5)); }); Value f3_86336 = get(T6_86334, NM(204), SITE(129618));
(void)({ const double t205255 = 0.9; set(get(K2_86332, NM(186), SITE(129619)), NM(290), Value(t205255), SITE(129620)); t205255; });
(void)({ const Value t205256 = P15_86335; ({ const Value t205257[] = {({ const Value t205260 = ({ const Value t205258 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t205259[] = {Value(function(w14203, "", 1, {}, 2))}; invoke(t205258, NM(16), SITE(129621), t205259, uint32_t(1)); }); }); ({ const Value t205261[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t205260, NM(358), SITE(129622), t205261, uint32_t(1)); }); }), ({ const Value t205262[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_86336, undefined, t205262, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86334, NM(302), SITE(129623))))))}; invoke(t205256, NM(210), SITE(129624), t205257, uint32_t(3)); }); });
{ double j_86338 = 0.0;
for (; (j_86338 < 2.0); (j_86338 = (j_86338 + 1.0))) {
{ double e_86339 = 0.0;
for (; (e_86339 < 11.0); (e_86339 = (e_86339 + 1.0))) {
{
double a2_86340 = ((-3.4) + (e_86339 * 0.62)); double s2_86341 = (0.03 * std::sin(({ double t205265 = (num(get(K2_86332, NM(502), SITE(129625))) * 1.4); (t205265 + e_86339); })));
(void)({ const Value t205266 = P15_86335; ({ const Value t205267[] = {listed({listed({Value(a2_86340), Value((1.88 - (j_86338 * 0.9)))}), listed({Value((a2_86340 + 0.48)), Value((1.88 - (j_86338 * 0.9)))}), listed({Value(((a2_86340 + 0.48) + s2_86341)), Value((1.12 - (j_86338 * 0.9)))}), listed({Value((a2_86340 + s2_86341)), Value((1.12 - (j_86338 * 0.9)))})}), ({ const Value t205268[] = {((double(i32(num(({ double t205270 = e_86339; add(Value(t205270), get(q2_86333, NM(495), SITE(129626))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t205269 = e_86339; (t205269 + j_86338); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_86336, undefined, t205268, uint32_t(1)); })}; invoke(t205266, NM(562), SITE(129627), t205267, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t205271 = K2_86332; ({ const Value t205272[] = {add(get(q2_86333, NM(103), SITE(129628)), Value(4.7)), get(q2_86333, NM(493), SITE(129629)), ({ Obj* t205273 = object(3); copyInto(t205273, ({ const Value t205274 = K2_86332; ({ const Value t205275[] = {get(q2_86333, NM(495), SITE(129630))}; invoke(t205274, NM(631), SITE(129631), t205275, uint32_t(1)); }); })); t205273->put(NM(361), TX(530)); t205273->put(NM(370), Value((-1.0))); Value{t205273}; })}; invoke(t205271, NM(505), SITE(129632), t205272, uint32_t(3)); }); });
return undefined;
}
// function 105283
Value w14222(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86460 = c.fn->held_()[0]; const Value l_86461 = c.fn->held_()[1]; const Value K2_86459 = c.fn->held_()[2]; const Value a2_86462 = c.fn->held_()[3];  Value d_86463 = c[0]; Value share9_86464 = c[1]; 
return ({ const Value t205570 = P15_86460; ({ const Value t205571[] = {({ const Value t205572 = l_86461; ({ const Value t205573[] = {Value(function(w14223, "", 1, {d_86463, P15_86460}, 2))}; invoke(t205572, NM(16), SITE(129839), t205573, uint32_t(1)); }); }), ({ const Value t205574[] = {K2_86459, Value(((num(a2_86462) * num(get(get(K2_86459, NM(207), SITE(129840)), NM(575), SITE(129841)))) * num(share9_86464)))}; call(G.shade8_3304, undefined, t205574, uint32_t(2)); }), Value(false)}; invoke(t205570, NM(562), SITE(129842), t205571, uint32_t(3)); }); });
}
// function 105771
Value w14245(const Call& c) { (void)c;   const Value r4_86574 = c.fn->held_()[0];  Value a2_86583 = c[0]; 
return ({ const Value t205734[] = {add(a2_86583, Value(20.0))}; call(r4_86574, undefined, t205734, uint32_t(1)); });
}
// function 106729
Value w14346(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_87286 = c.fn->held_()[0]; const Value wet7_87287 = c.fn->held_()[1]; const Value most2_87288 = c.fn->held_()[2];  Value d_87289 = c[0]; 
return ({ const Value t207914[] = {dry6_87286, wet7_87287, Value((num(({ const Value t207915[] = {d_87289}; call(G.green3_3336, undefined, t207915, uint32_t(1)); })) * num(most2_87288)))}; call(G.rgb8_3337, undefined, t207914, uint32_t(3)); });
}
// species 107494
Value w14392(const Call& c) { (void)c;     Value r4_87423 = c[0]; 
return (less(r4_87423, Value(0.56), 0) ? listed({TX(13212), Value(1.0), Value(2.6)}) : (less(r4_87423, Value(0.7), 0) ? listed({TX(13072), Value(1.2), Value(2.6)}) : (less(r4_87423, Value(0.84), 0) ? listed({TX(24), Value(0.8), Value(1.8)}) : listed({TX(542), Value(0.6), Value(2.0)}))));
}
// greens 108108
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87484 = c[0]; 
const Value t208186 = S44_87484; needObject(t208186); Value P15_87485 = get(t208186, NM(876), SITE(131317)); Value mat5_87486 = get(t208186, NM(559), SITE(131318)); Value K2_87487 = get(t208186, NM(1199), SITE(131319));
(void)({ const Value t208187 = P15_87485; ({ const Value t208188[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t208189[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87486, undefined, t208189, uint32_t(1)); })}; invoke(t208187, NM(562), SITE(131320), t208188, uint32_t(2)); }); });
(void)({ const Value t208190 = S44_87484; ({ const Value t208191[] = {Value(function(w14423, "", 0, {S44_87484, K2_87487}, 2))}; invoke(t208190, NM(233), SITE(131321), t208191, uint32_t(1)); }); });
(void)({ const Value t208192[] = {S44_87484, listed({Value((-0.4))})}; call(G.buyers2_3371, undefined, t208192, uint32_t(2)); });
return undefined;
}
// eve2 108531
Value w14487(const Call& c) { (void)c;     Value e_87713 = c[0]; 
return Value(less(get(e_87713, NM(65), SITE(131700)), Value(0.3), 1));
}
// species 108981
Value w14521(const Call& c) { (void)c;     Value r4_87805 = c[0]; 
return (less(r4_87805, Value(0.4), 0) ? listed({TX(12609), Value(7.0), Value(13.0)}) : (less(r4_87805, Value(0.7), 0) ? listed({TX(1490), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// room 111626
Value w14721(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1092)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// roof 111651
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89112 = c[0]; Value i_89113 = c[1]; Value B14_89114 = c[2]; Value T6_89115 = c[3]; Value box11_89116 = c[4]; 
Value P15_89117 = ({ const Value t212803[] = {K2_89112, ({ const Value t212804 = B14_89114; ({ const Value t212805[] = {Value(0.0)}; invoke(t212804, NM(477), SITE(134130), t212805, uint32_t(1)); }); }), ({ const Value t212806 = B14_89114; ({ const Value t212807[] = {Value(0.0)}; invoke(t212806, NM(560), SITE(134131), t212807, uint32_t(1)); }); }), get(B14_89114, NM(302), SITE(134132)), get(T6_89115, NM(190), SITE(134133))}; call(G.pen5_3186, undefined, t212803, uint32_t(5)); }); Value F6_89118 = ({ const Value t212808[] = {Value(22.0)}; call(box11_89116, undefined, t212808, uint32_t(1)); }); double y_89119 = 4.9; const Value t212809 = K2_89112; needObject(t212809); Value c2_89121 = get(t212809, NM(186), SITE(134134)); Value L5_89122 = get(t212809, NM(207), SITE(134135));
for (Walk t212810(listed({Value((-11.5)), Value(11.5)})); t212810.next();) { Value a2_89124 = t212810.now();
(void)({ const Value t212811 = P15_89117; ({ const Value t212812[] = {Value((num(a2_89124) - 0.3)), Value(0.0), Value(0.6), Value(y_89119), f14727(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_89112, T6_89115)}; invoke(t212811, NM(476), SITE(134136), t212812, uint32_t(5)); }); });
}
(void)({ const Value t212813 = c2_89121; invoke(t212813, NM(119), SITE(134137), nullptr, uint32_t(0)); });
(void)({ const Value t212814 = c2_89121; ({ const Value t212815[] = {({ const Value t212816 = B14_89114; ({ const Value t212817[] = {Value((-13.0))}; invoke(t212816, NM(477), SITE(134138), t212817, uint32_t(1)); }); }), ({ const Value t212818 = B14_89114; ({ const Value t212819[] = {Value(y_89119)}; invoke(t212818, NM(560), SITE(134139), t212819, uint32_t(1)); }); })}; invoke(t212814, NM(326), SITE(134140), t212815, uint32_t(2)); }); });
(void)({ const Value t212820 = c2_89121; ({ const Value t212821[] = {({ const Value t212822 = B14_89114; ({ const Value t212823[] = {Value(13.0)}; invoke(t212822, NM(477), SITE(134141), t212823, uint32_t(1)); }); }), ({ const Value t212824 = B14_89114; ({ const Value t212825[] = {Value(y_89119)}; invoke(t212824, NM(560), SITE(134142), t212825, uint32_t(1)); }); })}; invoke(t212820, NM(276), SITE(134143), t212821, uint32_t(2)); }); });
(void)({ const Value t212826 = c2_89121; ({ const Value t212827[] = {({ const Value t212828 = F6_89118; ({ const Value t212829[] = {Value(13.0)}; invoke(t212828, NM(477), SITE(134144), t212829, uint32_t(1)); }); }), ({ const Value t212830 = F6_89118; ({ const Value t212831[] = {Value(y_89119)}; invoke(t212830, NM(560), SITE(134145), t212831, uint32_t(1)); }); })}; invoke(t212826, NM(276), SITE(134146), t212827, uint32_t(2)); }); });
(void)({ const Value t212832 = c2_89121; ({ const Value t212833[] = {({ const Value t212834 = F6_89118; ({ const Value t212835[] = {Value((-13.0))}; invoke(t212834, NM(477), SITE(134147), t212835, uint32_t(1)); }); }), ({ const Value t212836 = F6_89118; ({ const Value t212837[] = {Value(y_89119)}; invoke(t212836, NM(560), SITE(134148), t212837, uint32_t(1)); }); })}; invoke(t212832, NM(276), SITE(134149), t212833, uint32_t(2)); }); });
(void)({ const Value t212838 = c2_89121; invoke(t212838, NM(277), SITE(134150), nullptr, uint32_t(0)); });
(void)({ const Value t212845 = ({ const Value t212839 = K2_89112; ({ const Value t212840[] = {({ const Value t212841 = K2_89112; ({ const Value t212842[] = {({ const Value t212843 = T6_89115; ({ const Value t212844[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t212843, NM(876), SITE(134151), t212844, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_89122, NM(65), SITE(134152)))))}; invoke(t212841, NM(556), SITE(134153), t212842, uint32_t(3)); }); })}; invoke(t212839, NM(555), SITE(134154), t212840, uint32_t(1)); }); }); set(c2_89121, NM(27), t212845, SITE(134155)); t212845; });
(void)({ const Value t212846 = c2_89121; invoke(t212846, NM(204), SITE(134156), nullptr, uint32_t(0)); });
(void)({ const Value t212847 = P15_89117; ({ const Value t212848[] = {Value((-13.6)), Value((y_89119 - 0.1)), Value(27.2), Value(1.4), f14727(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_89112, T6_89115)}; invoke(t212847, NM(476), SITE(134157), t212848, uint32_t(5)); }); });
(void)({ const Value t212849 = P15_89117; ({ const Value t212850[] = {Value((-13.6)), Value((y_89119 + 0.1)), Value(27.2), Value(0.28), ({ const Value t212851 = K2_89112; ({ const Value t212852[] = {({ const Value t212853 = T6_89115; ({ const Value t212854[] = {get(T6_89115, NM(1084), SITE(134158))}; invoke(t212853, NM(876), SITE(134159), t212854, uint32_t(1)); }); })}; invoke(t212851, NM(555), SITE(134160), t212852, uint32_t(1)); }); }), Value(false)}; invoke(t212849, NM(476), SITE(134161), t212850, uint32_t(6)); }); });
(void)({ const Value t212855 = P15_89117; ({ const Value t212856[] = {Value((-13.6)), Value((y_89119 + 0.5)), Value(27.2), Value(0.28), f14727(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_89112, T6_89115), Value(false)}; invoke(t212855, NM(476), SITE(134162), t212856, uint32_t(6)); }); });
(void)({ const Value t212857 = P15_89117; ({ const Value t212858[] = {TX(548), Value(0.0), Value((y_89119 + 0.16)), Value(0.9), ({ const Value t212859 = K2_89112; ({ const Value t212860[] = {({ const Value t212861 = K2_89112; ({ const Value t212862[] = {({ const Value t212863 = T6_89115; ({ const Value t212864[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t212863, NM(876), SITE(134163), t212864, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t212865[] = {get(L5_89122, NM(65), SITE(134164)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t212865, uint32_t(3)); })}; invoke(t212861, NM(556), SITE(134165), t212862, uint32_t(3)); }); })}; invoke(t212859, NM(555), SITE(134166), t212860, uint32_t(1)); }); })}; invoke(t212857, NM(39), SITE(134167), t212858, uint32_t(5)); }); });
(void)({ const Value t212866[] = {K2_89112, P15_89117, listed({listed({listed({Value((-13.6)), Value((y_89119 + 1.32))}), listed({Value(13.6), Value((y_89119 + 1.32))})})}), ({ Value t212868 = G.NEON3_3181; element(t212868, ({ Value t212867 = G.TUBES_3428; element(t212867, Jmod(num(get(i_89113, NM(492), SITE(134168))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3188, undefined, t212866, uint32_t(5)); });
if (less(get(L5_89122, NM(65), SITE(134169)), Value(0.01), 1)) {
{
(void)({ const Value t212872 = ({ const Value t212869 = K2_89112; ({ const Value t212870[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t212871[] = {get(L5_89122, NM(65), SITE(134170)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t212871, uint32_t(3)); }))))}; invoke(t212869, NM(555), SITE(134171), t212870, uint32_t(2)); }); }); set(c2_89121, NM(27), t212872, SITE(134172)); t212872; });
{ double e_89125 = (-10.0);
for (; (e_89125 <= 10.0); (void)(e_89125 = (e_89125 + 4.0))) {
(void)({ const Value t212874 = c2_89121; ({ const Value t212875[] = {({ const Value t212876 = B14_89114; ({ const Value t212877[] = {Value(e_89125)}; invoke(t212876, NM(477), SITE(134173), t212877, uint32_t(1)); }); }), ({ const Value t212878 = B14_89114; ({ const Value t212879[] = {Value((y_89119 - 0.16))}; invoke(t212878, NM(560), SITE(134174), t212879, uint32_t(1)); }); }), Value((1.8 * num(get(B14_89114, NM(302), SITE(134175))))), Value(1.7)}; invoke(t212874, NM(46), SITE(134176), t212875, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 113129
Value w14829(const Call& c) { (void)c;     const Value t214780 = listOf(c[0]); Value x_89793 = element(t214780, 0.0); Value y_89794 = element(t214780, 1.0); 
return listed({x_89793, Value((num(y_89794) - 3.0))});
}
// function 113778
Value w14895(const Call& c) { (void)c;     Value __90262 = c[0]; Value e_90263 = c[1]; 
return listed({Value(((-2.2) + (num(e_90263) * 0.2))), Value((truthy(double(i32(num(e_90263)) & i32(1.0))) ? 2.26 : 2.42))});
}
// inTown 114014
Value w14915(const Call& c) { (void)c;     Value K2_90380 = c[0]; Value X_90381 = c[1]; Value t216603 = c[2]; if (t216603.undef()) t216603 = Value(60.0); Value e_90382 = t216603; 
return ({ const Value t216604 = get(K2_90380, NM(450), SITE(136155)); ({ const Value t216605[] = {Value(function(w14916, "", 1, {X_90381, e_90382}, 2))}; invoke(t216604, NM(73), SITE(136156), t216605, uint32_t(1)); }); });
}
// palms 114319
Value w14958(const Call& c) { (void)c;     Value r4_90534 = c[0]; 
return (less(r4_90534, Value(0.5), 0) ? listed({TX(2239), Value(7.0), Value(13.0)}) : (less(r4_90534, Value(0.72), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90534, Value(0.84), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90534, Value(0.94), 0) ? listed({TX(2283), Value(1.6), Value(3.4)}) : listed({TX(13511), Value(0.9), Value(1.8)})))));
}
// species 115074
Value w15001(const Call& c) { (void)c;     Value r4_90576 = c[0]; 
return (less(r4_90576, Value(0.4), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90576, Value(0.64), 0) ? listed({TX(13514), Value(8.0), Value(15.0)}) : (less(r4_90576, Value(0.84), 0) ? listed({TX(13513), Value(3.0), Value(5.0)}) : listed({TX(13511), Value(1.0), Value(2.0)}))));
}
// domesNear 115592
Value w15050(const Call& c) { Globals& G = *now_; (void)c;     Value w_90742 = c[0]; Value a2_90743 = c[1]; Value b_90744 = c[2]; 
Value l_90745 = construct(global(NM(306), SITE(136602)), nullptr, uint32_t(0));
for (Walk t217209(listed({a2_90743, Value((num(add(a2_90743, b_90744)) / 2.0)), b_90744})); t217209.next();) { Value s2_90746 = t217209.now();
{
Value c2_90747 = ({ const Value t217210[] = {w_90742, s2_90746}; call(G.chapter_3617, undefined, t217210, uint32_t(2)); });
if (truthy(({ const Value t217214 = ({ const Value t217212 = get(c2_90747, NM(1060), SITE(136603)); !truthy(t217212) ? t217212 : Value(less(({ Value t217211 = get(get(c2_90747, NM(1060), SITE(136604)), NM(331), SITE(136605)); add(t217211, get(get(c2_90747, NM(1060), SITE(136606)), NM(329), SITE(136607))); }), a2_90743, 1)); }); !truthy(t217214) ? t217214 : Value(less(Value(({ Value t217213 = get(get(c2_90747, NM(1060), SITE(136608)), NM(331), SITE(136609)); (num(t217213) - num(get(get(c2_90747, NM(1060), SITE(136610)), NM(329), SITE(136611)))); })), b_90744, 0)); }))) {
(void)({ const Value t217215 = l_90745; ({ const Value t217216[] = {get(c2_90747, NM(1060), SITE(136612))}; invoke(t217215, NM(307), SITE(136613), t217216, uint32_t(1)); }); });
}
}
}
return ({ Arr* t217217 = array(1); spread(t217217, l_90745); Value{t217217}; });
}
// pipes 116034
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91008 = c[0]; Value w_91009 = c[1]; Value h4_91010 = c[2]; Value sd_91011 = c[3]; 
{ double i_91012 = 0.0;
for (; (i_91012 < 5.0); (i_91012 = (i_91012 + 1.0))) {
{
double y_91013 = (num(h4_91010) * (0.15 + (0.16 * i_91012))); Value q2_91014 = ({ Value t217693 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t217693, Jmod(num(add(sd_91011, Value(i_91012))), 3.0)); });
(void)({ const Value t217694 = B14_91008; ({ const Value t217695[] = {listed({listed({Value(((-num(w_91009)) / 2.0)), Value(y_91013)}), listed({Value((num(w_91009) / 2.0)), Value(y_91013)})}), q2_91014, Value((num(h4_91010) * 0.07))}; invoke(t217694, NM(49), SITE(136850), t217695, uint32_t(3)); }); });
(void)({ const Value t217696 = B14_91008; ({ const Value t217697[] = {listed({listed({Value(((-num(w_91009)) / 2.0)), Value((y_91013 + (num(h4_91010) * 0.02)))}), listed({Value((num(w_91009) / 2.0)), Value((y_91013 + (num(h4_91010) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_91010) * 0.012)), Value(0.6)}; invoke(t217696, NM(49), SITE(136851), t217697, uint32_t(4)); }); });
}
} }
{ double x_91015 = (((-num(w_91009)) / 2.0) + 3.0);
for (; ({ double t217700 = x_91015; (t217700 < (num(w_91009) / 2.0)); }); (void)(x_91015 = ({ double t217698 = x_91015; (t217698 + (num(w_91009) / 5.0)); }))) {
{
(void)({ const Value t217701 = B14_91008; ({ const Value t217702[] = {listed({listed({Value(x_91015), Value(0.0)}), listed({Value(x_91015), h4_91010})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t217701, NM(49), SITE(136852), t217702, uint32_t(3)); }); });
(void)({ const Value t217703 = B14_91008; ({ const Value t217704[] = {listed({listed({Value(x_91015), Value((num(h4_91010) * 0.9))}), listed({Value(({ double t217705 = x_91015; (t217705 + (num(w_91009) / 5.0)); })), Value((num(h4_91010) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t217703, NM(49), SITE(136853), t217704, uint32_t(3)); }); });
}
} }
(void)({ const Value t217706 = B14_91008; ({ const Value t217707[] = {Value(((-num(w_91009)) * 0.14)), Value((num(h4_91010) * 0.9)), Value((num(w_91009) * 0.3)), Value((num(h4_91010) * 0.16)), element(G.STONE3_3643, 3.0)}; invoke(t217706, NM(476), SITE(136854), t217707, uint32_t(5)); }); });
(void)({ const Value t217708 = B14_91008; ({ const Value t217709[] = {Value(((-num(w_91009)) * 0.12)), Value((num(h4_91010) * 0.93)), Value((num(w_91009) * 0.26)), Value((num(h4_91010) * 0.08)), ({ const Value t217710 = B14_91008; ({ const Value t217711[] = {G.WARM21_3636, Value(0.9), Value(0.3)}; invoke(t217710, NM(220), SITE(136855), t217711, uint32_t(3)); }); }), Value(0.0)}; invoke(t217708, NM(476), SITE(136856), t217709, uint32_t(6)); }); });
return undefined;
}
// nameAt 116151
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value l_91116 = c[0]; Value n3_91117 = c[1]; 
double b_91118 = std::floor((num(n3_91117) / 22.0)); double p_91119 = (num(n3_91117) - (b_91118 * 22.0)); double u_91120 = ((p_91119 < 11.0) ? 0.0 : 1.0); double at19_91121 = (1.0 + std::floor((10.0 * num(({ const Value t217883[] = {Value(7910.0), Value(b_91118), Value(u_91120)}; call(G.hash_268, undefined, t217883, uint32_t(3)); }))))); double off3_91122 = std::floor((11.0 * num(({ const Value t217884[] = {Value(7911.0), Value(b_91118), Value(u_91120)}; call(G.hash_268, undefined, t217884, uint32_t(3)); }))));
return element(l_91116, ((u_91120 * 11.0) + Jmod((((p_91119 - (u_91120 * 11.0)) * at19_91121) + off3_91122), 11.0)));
}
// dive 116784
Value w15191(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91470 = c[0]; 
(void)({ const Value t218795 = E2_91470; ({ const Value t218796[] = {TX(13614), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t218795, NM(716), SITE(137423), t218796, uint32_t(5)); }); });
if ((!truthy(get(E2_91470, NM(576), SITE(137424))) || less(get(E2_91470, NM(1136), SITE(137425)), Value(0.3), 0))) {
return undefined;
}
double T6_91471 = 9.0; double u_91472 = Jmod(num(({ Value t218799 = get(E2_91470, NM(174), SITE(137426)); add(t218799, Value((5.0 * num(({ const Value t218797 = E2_91470; ({ const Value t218798[] = {Value(4.0)}; invoke(t218797, NM(61), SITE(137427), t218798, uint32_t(1)); }); }))))); })), T6_91471); double F6_91473 = 3.9;
Value o_91474 = made(SHAPE(2171), {Value(1.0), TX(2319), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91472 < 2.4)) {
(void)({ const Value t218800 = E2_91470; ({ const Value t218801[] = {Value(1.0), ({ const Value t218802[] = {Value((-0.4)), Value(2.0), ({ const Value t218803[] = {Value((u_91472 / 1.6))}; call(G.clamp4_264, undefined, t218803, uint32_t(1)); })}; call(G.mix3_265, undefined, t218802, uint32_t(3)); }), ({ Obj* t218804 = object(5); copyInto(t218804, o_91474); t218804->put(NM(361), ((u_91472 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t218804->put(NM(496), ((u_91472 < 1.6) ? Value((u_91472 * 5.0)) : ({ 0.0; undefined; }))); t218804->put(NM(370), Value(1.0)); t218804->put(NM(145), Value(7.55)); Value{t218804}; })}; invoke(t218800, NM(425), SITE(137428), t218801, uint32_t(3)); }); });
} else {
if ((u_91472 < (2.4 + F6_91473))) {
{
double q2_91475 = (u_91472 - 2.4); double y_91476 = ((7.55 + (1.2 * q2_91475)) - (((G.G10_3655 / 2.0) * q2_91475) * q2_91475)); const Value t218805 = get(E2_91470, NM(1199), SITE(137429)); needObject(t218805); Value c2_91477 = get(t218805, NM(186), SITE(137430));
if ((y_91476 > (-0.6))) {
{
(void)({ const Value t218806 = c2_91477; invoke(t218806, NM(35), SITE(137431), nullptr, uint32_t(0)); });
(void)({ const Value t218807 = c2_91477; ({ const Value t218808[] = {({ const Value t218809 = get(E2_91470, NM(876), SITE(137432)); ({ const Value t218810[] = {Value((2.1 + (0.5 * q2_91475)))}; invoke(t218809, NM(477), SITE(137433), t218810, uint32_t(1)); }); }), ({ const Value t218811 = get(E2_91470, NM(876), SITE(137434)); ({ const Value t218812[] = {Value((y_91476 + 0.9))}; invoke(t218811, NM(560), SITE(137435), t218812, uint32_t(1)); }); })}; invoke(t218807, NM(187), SITE(137436), t218808, uint32_t(2)); }); });
(void)({ const Value t218813 = c2_91477; ({ const Value t218814[] = {Value((((q2_91475 / F6_91473) * M_PI) * 3.0))}; invoke(t218813, NM(279), SITE(137437), t218814, uint32_t(1)); }); });
(void)({ const Value t218815 = E2_91470; ({ const Value t218816[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91470, NM(302), SITE(137438))))), ({ Obj* t218817 = object(3); copyInto(t218817, o_91474); t218817->put(NM(361), TX(286)); t218817->put(NM(370), Value(1.0)); Value{t218817}; })}; invoke(t218815, NM(1726), SITE(137439), t218816, uint32_t(4)); }); });
(void)({ const Value t218818 = c2_91477; invoke(t218818, NM(40), SITE(137440), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t218819 = E2_91470; ({ const Value t218820[] = {Value(2.0), Value((-1.6)), ({ Obj* t218821 = object(3); copyInto(t218821, o_91474); t218821->put(NM(361), TX(499)); t218821->put(NM(370), Value(1.0)); Value{t218821}; })}; invoke(t218819, NM(425), SITE(137441), t218820, uint32_t(3)); }); });
return undefined;
}
// b 117696
Value w15254(const Call& c) { (void)c;      
return Value(100000000.0);
}
// function 119775
Value w15332(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91899 = c.fn->held_()[0]; const Value B14_91900 = c.fn->held_()[1];  Value c2_91901 = c[0]; 
Value K2_91902 = ({ const Value t219628[] = {c2_91901, null, add(Value(3.0), i_91899), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3789, undefined, t219628, uint32_t(6)); }); double k_91903 = (1.0 - (0.5 * num(get(B14_91900, NM(126), SITE(137915)))));
(void)({ Value t219630 = get(K2_91902, NM(207), SITE(137916)); ({ const Value t219629 = Value(function(w15333, "", 1, {Value(k_91903), B14_91900}, 2)); set(t219630, NM(193), t219629, SITE(137917)); t219629; }); });
(void)f3461(K2_91902, Value(0.0), Value(1.0), ({ Obj* t219631 = object(6); copyInto(t219631, f3458(Value(((311.0 * num(i_91899)) + 17.0)))); copyInto(t219631, ((Jmod(num(i_91899), 5.0) == 4.0) ? made(SHAPE(595), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t219631->put(NM(370), Value((truthy(double(i32(num(i_91899)) & i32(1.0))) ? 1.0 : (-1.0)))); t219631->put(NM(361), ({ Value t219632 = listed({TX(497), TX(499), TX(498), TX(497), TX(499), TX(1209)}); element(t219632, Jmod(num(i_91899), 6.0)); })); t219631->put(NM(80), Value(Jmod((num(i_91899) * 7.0), 97.0))); t219631->put(NM(323), Value((0.25 + (0.1 * num(get(B14_91900, NM(126), SITE(137918))))))); Value{t219631}; }), 0.0);
return undefined;
}
// glass 120468
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92264 = c[0]; Value i_92265 = c[1]; Value B14_92266 = c[2]; Value T6_92267 = c[3]; Value P15_92268 = c[4]; Value mat5_92269 = c[5]; Value F6_92270 = c[6]; 
const Value t220859 = K2_92264; needObject(t220859); Value c2_92271 = get(t220859, NM(186), SITE(138632)); Value L5_92272 = get(t220859, NM(207), SITE(138633)); Value H7_92273 = Value(function(w15380, "H7", 1, {}, 2)); double n3_92274 = 14.0;
for (Walk t220860(listed({Value((-11.9)), Value(11.9)})); t220860.next();) { Value a2_92278 = t220860.now();
{
double y_92279 = (f15380(Value((num(a2_92278) / 14.0))) - 0.1);
(void)({ const Value t220861 = P15_92268; ({ const Value t220862[] = {listed({listed({Value((num(a2_92278) - 0.2)), Value(0.0)}), listed({Value((num(a2_92278) - 0.16)), Value((y_92279 - 1.6))}), listed({Value((num(a2_92278) - 0.3)), Value((y_92279 - 0.5)), Value((num(a2_92278) - 1.9)), Value(y_92279)}), listed({add(a2_92278, Value(1.9)), Value(y_92279)}), listed({add(a2_92278, Value(0.3)), Value((y_92279 - 0.5)), add(a2_92278, Value(0.16)), Value((y_92279 - 1.6))}), listed({add(a2_92278, Value(0.2)), Value(0.0)})}), ({ const Value t220863[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92269, undefined, t220863, uint32_t(1)); })}; invoke(t220861, NM(747), SITE(138634), t220862, uint32_t(2)); }); });
}
}
(void)({ const Value t220864 = c2_92271; invoke(t220864, NM(119), SITE(138635), nullptr, uint32_t(0)); });
{ double e_92280 = 0.0;
for (; (e_92280 <= n3_92274); (e_92280 = (e_92280 + 1.0))) {
(void)({ const Value t220866 = c2_92271; ({ const Value t220867[] = {({ const Value t220868 = B14_92266; ({ const Value t220869[] = {Value(((((e_92280 / n3_92274) * 2.0) - 1.0) * 14.0))}; invoke(t220868, NM(477), SITE(138636), t220869, uint32_t(1)); }); }), ({ const Value t220870 = B14_92266; ({ const Value t220871[] = {Value(f15380(Value((((e_92280 / n3_92274) * 2.0) - 1.0))))}; invoke(t220870, NM(560), SITE(138637), t220871, uint32_t(1)); }); })}; invoke(t220866, NM(276), SITE(138638), t220867, uint32_t(2)); }); });
} }
{ double e_92281 = n3_92274;
for (; (e_92281 >= 0.0); (e_92281 = (e_92281 - 1.0))) {
(void)({ const Value t220873 = c2_92271; ({ const Value t220874[] = {({ const Value t220875 = F6_92270; ({ const Value t220876[] = {Value(((((e_92281 / n3_92274) * 2.0) - 1.0) * 14.0))}; invoke(t220875, NM(477), SITE(138639), t220876, uint32_t(1)); }); }), ({ const Value t220877 = F6_92270; ({ const Value t220878[] = {Value(f15380(Value((((e_92281 / n3_92274) * 2.0) - 1.0))))}; invoke(t220877, NM(560), SITE(138640), t220878, uint32_t(1)); }); })}; invoke(t220873, NM(276), SITE(138641), t220874, uint32_t(2)); }); });
} }
(void)({ const Value t220879 = c2_92271; invoke(t220879, NM(277), SITE(138642), nullptr, uint32_t(0)); });
(void)({ const Value t220886 = ({ const Value t220880 = K2_92264; ({ const Value t220881[] = {({ const Value t220882 = K2_92264; ({ const Value t220883[] = {({ const Value t220884 = T6_92267; ({ const Value t220885[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t220884, NM(876), SITE(138643), t220885, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92272, NM(65), SITE(138644)))))}; invoke(t220882, NM(556), SITE(138645), t220883, uint32_t(3)); }); }), Value(0.62)}; invoke(t220880, NM(555), SITE(138646), t220881, uint32_t(2)); }); }); set(c2_92271, NM(27), t220886, SITE(138647)); t220886; });
(void)({ const Value t220887 = c2_92271; invoke(t220887, NM(204), SITE(138648), nullptr, uint32_t(0)); });
(void)({ const Value t220889 = ({ const Value t220888[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92269, undefined, t220888, uint32_t(1)); }); set(c2_92271, NM(289), t220889, SITE(138649)); t220889; });
(void)({ const double t220890 = Jmax(1.0, (0.1 * num(get(P15_92268, NM(302), SITE(138650))))); set(c2_92271, NM(290), Value(t220890), SITE(138651)); t220890; });
(void)({ const Value t220891 = c2_92271; invoke(t220891, NM(119), SITE(138652), nullptr, uint32_t(0)); });
{ double e_92282 = 0.0;
for (; (e_92282 <= n3_92274); (e_92282 = (e_92282 + 1.0))) {
{
double u_92283 = (((e_92282 / n3_92274) * 2.0) - 1.0);
(void)({ const Value t220893 = c2_92271; ({ const Value t220894[] = {({ const Value t220895 = B14_92266; ({ const Value t220896[] = {Value((u_92283 * 14.0))}; invoke(t220895, NM(477), SITE(138653), t220896, uint32_t(1)); }); }), ({ const Value t220897 = B14_92266; ({ const Value t220898[] = {Value(f15380(Value(u_92283)))}; invoke(t220897, NM(560), SITE(138654), t220898, uint32_t(1)); }); })}; invoke(t220893, NM(326), SITE(138655), t220894, uint32_t(2)); }); });
(void)({ const Value t220899 = c2_92271; ({ const Value t220900[] = {({ const Value t220901 = F6_92270; ({ const Value t220902[] = {Value((u_92283 * 14.0))}; invoke(t220901, NM(477), SITE(138656), t220902, uint32_t(1)); }); }), ({ const Value t220903 = F6_92270; ({ const Value t220904[] = {Value(f15380(Value(u_92283)))}; invoke(t220903, NM(560), SITE(138657), t220904, uint32_t(1)); }); })}; invoke(t220899, NM(276), SITE(138658), t220900, uint32_t(2)); }); });
}
} }
(void)({ const Value t220905 = c2_92271; invoke(t220905, NM(291), SITE(138659), nullptr, uint32_t(0)); });
Value top3_92275 = Value(array()); Value low9_92276 = Value(array());
{ double e_92284 = 0.0;
for (; (e_92284 <= n3_92274); (e_92284 = (e_92284 + 1.0))) {
{
double u_92285 = (((e_92284 / n3_92274) * 2.0) - 1.0);
(void)({ const Value t220907 = top3_92275; ({ const Value t220908[] = {listed({Value((u_92285 * 14.4)), Value((f15380(Value(u_92285)) + 0.5))})}; invoke(t220907, NM(2), SITE(138660), t220908, uint32_t(1)); }); });
(void)({ const Value t220909 = low9_92276; ({ const Value t220910[] = {listed({Value((u_92285 * 14.4)), Value((f15380(Value(u_92285)) - 0.06))})}; invoke(t220909, NM(1185), SITE(138661), t220910, uint32_t(1)); }); });
}
} }
{ double e_92286 = 0.0;
for (; (e_92286 < n3_92274); (e_92286 = (e_92286 + 1.0))) {
{
double u_92287 = ((((e_92286 + 0.5) / n3_92274) * 2.0) - 1.0);
(void)({ const Value t220912[] = {K2_92264, P15_92268, Value(((u_92287 * 14.4) - 1.0)), Value(((u_92287 * 14.4) + 1.0)), Value((f15380(Value(u_92287)) + 0.4)), Value(0.5), ({ double t220914 = e_92286; add(Value(t220914), ({ const Value t220913 = get(i_92265, NM(492), SITE(138662)); truthy(t220913) ? t220913 : Value(1.0); })); }), mat5_92269, Value(4.0)}; call(G.leaves2_3820, undefined, t220912, uint32_t(9)); });
}
} }
(void)({ const Value t220915 = P15_92268; ({ const Value t220916[] = {({ Arr* t220917 = array(2); spread(t220917, top3_92275); spread(t220917, low9_92276); Value{t220917}; }), ({ const Value t220918[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92269, undefined, t220918, uint32_t(1)); })}; invoke(t220915, NM(562), SITE(138663), t220916, uint32_t(2)); }); });
(void)({ const Value t220919[] = {K2_92264, B14_92266, H7_92273, Value(14.0), G.WARM22_3806}; call(G.lampsUnder_3824, undefined, t220919, uint32_t(5)); });
return undefined;
}
// function 120699
Value w15398(const Call& c) { (void)c;   const Value s2_92358 = c.fn->held_()[0];  Value h4_92362 = c[0]; 
return Value((({ double t221050 = (num(s2_92358) - 170.0); less(Value(t221050), get(h4_92362, NM(60), SITE(138747)), 1); }) && ({ Value t221051 = add(s2_92358, Value(170.0)); less(t221051, get(h4_92362, NM(129), SITE(138748)), 0); })));
}
// g 121409
Value f15448(Value X__92657, Value K2_92637, Value q2_92638) { 
return ({ const Value t221789 = K2_92637; ({ const Value t221790[] = {(less(get(q2_92638, NM(493), SITE(139196)), Value(52.0), 0) ? ({ const Value t221791 = get(K2_92637, NM(500), SITE(139191)); ({ const Value t221792[] = {X__92657}; invoke(t221791, NM(42), SITE(139192), t221792, uint32_t(1)); }); }) : ({ const Value t221793 = get(K2_92637, NM(104), SITE(139193)); ({ const Value t221794[] = {X__92657, get(q2_92638, NM(493), SITE(139194))}; invoke(t221793, NM(81), SITE(139195), t221794, uint32_t(2)); }); })), get(q2_92638, NM(493), SITE(139197))}; invoke(t221789, NM(593), SITE(139198), t221790, uint32_t(2)); }); });
}
// ajisai 121985
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value d_92869 = c[0]; 
return ({ const Value t222240[] = {d_92869, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3908, undefined, t222240, uint32_t(5)); });
}
// treeOf 122351
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value k_93227 = c[0]; Value s2_93228 = c[1]; 
return ({ const Value t222838 = ({ Value t222836 = ({ const Value t222835 = ({ const Value t222833 = ({ Value t222828; t222828 = ({ const Value t222829 = G.POOL3_3950; if (t222829.none()) goto L222827; element(t222829, k_93227); }); L222827: t222828; }); truthy(t222833) ? t222833 : ({ Value t222831; t222831 = ({ const Value t222832 = element(G.HELD_3949, k_93227); if (t222832.none()) goto L222830; element(t222832, 0.0); }); L222830: t222831; }); }); truthy(t222835) ? t222835 : ({ const Value t222834[] = {Value(1.0), G.sugi_3932}; call(G.set7_3193, undefined, t222834, uint32_t(2)); }); }); element(t222836, Jmod(num(s2_93228), 6.0)); }); truthy(t222838) ? t222838 : element(({ const Value t222837[] = {Value(1.0), G.sugi_3932}; call(G.set7_3193, undefined, t222837, uint32_t(2)); }), 0.0); });
}
// grow2 122386
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93243 = c[0]; Value P15_93244 = c[1]; Value a2_93245 = c[2]; Value h4_93246 = c[3]; Value name_93247 = c[4]; Value s2_93248 = c[5]; Value q2_93249 = c[6]; Value t222894 = c[7]; if (t222894.undef()) t222894 = Value(0.0); Value y02_93250 = t222894; Value t222895 = c[8]; if (t222895.undef()) t222895 = Value(1.0); Value w_93251 = t222895; 
const Value t222896 = K2_93243; needObject(t222896); Value c2_93252 = get(t222896, NM(186), SITE(139740)); Value g_93253 = ({ const Value t222897[] = {name_93247, s2_93248}; call(G.treeOf_3953, undefined, t222897, uint32_t(2)); }); Value l_93254 = (truthy(({ const Value t222899 = get(g_93253, NM(51), SITE(139745)); !truthy(t222899) ? t222899 : Value(((num(h4_93246) * num(get(P15_93244, NM(302), SITE(139746)))) > 16.0)); })) ? get(g_93253, NM(51), SITE(139741)) : (truthy(get(g_93253, NM(57), SITE(139744))) ? listed({get(g_93253, NM(57), SITE(139742))}) : ({ const Value t222898 = get(g_93253, NM(51), SITE(139743)); truthy(t222898) ? t222898 : listed({g_93253}); }))); Value at19_93255 = Value(function(w15566, "at19", 1, {P15_93244, a2_93245, h4_93246, w_93251, y02_93250}, 2));
Value col_93257 = ({ const Value t222907 = ({ const Value t222906 = ({ const Value t222903 = q2_93249; truthy(t222903) ? t222903 : ({ Value t222901; t222901 = ({ const Value t222902 = get(K2_93243, NM(3368), SITE(139747)); if (t222902.none()) goto L222900; element(t222902, name_93247); }); L222900: t222901; }); }); truthy(t222906) ? t222906 : element(({ const Value t222904[] = {get(get(K2_93243, NM(104), SITE(139748)), NM(1067), SITE(139749)), ({ const Value t222905[] = {K2_93243}; call(G.dayOf2_3904, undefined, t222905, uint32_t(1)); })}; call(G.season3_3956, undefined, t222904, uint32_t(2)); }), name_93247); }); truthy(t222907) ? t222907 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t222908 = c2_93252; invoke(t222908, NM(119), SITE(139750), nullptr, uint32_t(0)); });
for (Walk t222909(l_93254); t222909.next();) { Value e_93263 = t222909.now();
if (less(lengthOf(e_93263, SITE(139751)), Value(2.0), 1)) {
(void)f15567(e_93263, c2_93252, at19_93255);
}
}
(void)({ const Value t222915 = (equal(Value(kindOf(col_93257)), TX(523)) ? col_93257 : ({ const Value t222911 = ({ const Value t222910[] = {K2_93243}; call(G.near6_3183, undefined, t222910, uint32_t(1)); }); ({ const Value t222912[] = {(truthy(get(K2_93243, NM(584), SITE(139753))) ? ({ const Value t222913 = K2_93243; ({ const Value t222914[] = {col_93257, Value(0.7)}; invoke(t222913, NM(584), SITE(139752), t222914, uint32_t(2)); }); }) : col_93257)}; call(t222911, undefined, t222912, uint32_t(1)); }); })); set(c2_93252, NM(27), t222915, SITE(139754)); t222915; });
(void)({ const Value t222916 = c2_93252; invoke(t222916, NM(204), SITE(139755), nullptr, uint32_t(0)); });
if (truthy(({ const Value t222917 = get(g_93253, NM(52), SITE(139756)); !truthy(t222917) ? t222917 : Value(((num(h4_93246) * num(get(P15_93244, NM(302), SITE(139757)))) > 16.0)); }))) {
{
(void)({ const Value t222918 = c2_93252; invoke(t222918, NM(119), SITE(139758), nullptr, uint32_t(0)); });
(void)f15567(get(g_93253, NM(52), SITE(139759)), c2_93252, at19_93255);
(void)({ const Value t222922 = ({ const Value t222920 = ({ const Value t222919[] = {K2_93243}; call(G.near6_3183, undefined, t222919, uint32_t(1)); }); ({ const Value t222921[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t222920, undefined, t222921, uint32_t(1)); }); }); set(c2_93252, NM(27), t222922, SITE(139760)); t222922; });
(void)({ const Value t222923 = c2_93252; invoke(t222923, NM(204), SITE(139761), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 122430
Value w15573(const Call& c) { (void)c;   const Value mid6_93282 = c.fn->held_()[0];  Value a3_93288 = c[0]; Value b_93289 = c[1]; 
return Value(({ double t222989 = std::fabs((num(get(a3_93288, NM(103), SITE(139800))) - num(mid6_93282))); (t222989 - std::fabs((num(get(b_93289, NM(103), SITE(139801))) - num(mid6_93282)))); }));
}
// line5 125098
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93741 = c[0]; Value i_93742 = c[1]; Value T6_93743 = c[2]; Value low9_93744 = c[3]; 
Value P15_93745 = ({ const Value t223700[] = {K2_93741, T6_93743}; call(G.at10_4024, undefined, t223700, uint32_t(2)); }); Value m3_93746 = get(T6_93743, NM(302), SITE(140139)); const Value t223701 = K2_93741; needObject(t223701); Value c2_93747 = get(t223701, NM(186), SITE(140140)); Value L5_93748 = get(t223701, NM(207), SITE(140141)); double H7_93749 = 9.5; double A3_93750 = 1500.0; Value f3_93751 = get(T6_93743, NM(559), SITE(140142)); double P05_93752 = Jmax((-A3_93750), (truthy(get(P15_93745, NM(3380), SITE(140146))) ? 0.0 : ((({ Value t223702 = get(get(K2_93741, NM(476), SITE(140143)), NM(7), SITE(140144)); (num(t223702) - num(get(T6_93743, NM(477), SITE(140145)))); }) / num(m3_93746)) - 30.0))); double P1_93753 = Jmin(A3_93750, ((({ Value t223703 = get(K2_93741, NM(595), SITE(140147)); (num(t223703) - num(get(T6_93743, NM(477), SITE(140148)))); }) / num(m3_93746)) + 30.0));
if ((P1_93753 > P05_93752)) {
{
(void)({ const Value t223704 = c2_93747; invoke(t223704, NM(119), SITE(140149), nullptr, uint32_t(0)); });
{ double e_93756 = std::floor((P05_93752 / 25.0));
for (; (e_93756 <= (P1_93753 / 25.0)); (e_93756 = (e_93756 + 1.0))) {
(void)({ const Value t223706 = c2_93747; ({ const Value t223707[] = {({ const Value t223708 = P15_93745; ({ const Value t223709[] = {Value(((e_93756 * 25.0) - 1.6))}; invoke(t223708, NM(477), SITE(140150), t223709, uint32_t(1)); }); }), ({ const Value t223710 = P15_93745; ({ const Value t223711[] = {Value((H7_93749 - 1.8))}; invoke(t223710, NM(560), SITE(140151), t223711, uint32_t(1)); }); }), Value((3.2 * num(m3_93746))), Value((((H7_93749 - 1.8) - num(({ const Value t223712[] = {Value((e_93756 * 25.0))}; call(low9_93744, undefined, t223712, uint32_t(1)); }))) * num(m3_93746)))}; invoke(t223706, NM(120), SITE(140152), t223707, uint32_t(4)); }); });
} }
(void)({ const Value t223714 = ({ const Value t223713[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93751, undefined, t223713, uint32_t(1)); }); set(c2_93747, NM(27), t223714, SITE(140153)); t223714; });
(void)({ const Value t223715 = c2_93747; invoke(t223715, NM(204), SITE(140154), nullptr, uint32_t(0)); });
(void)({ const Value t223716 = P15_93745; ({ const Value t223717[] = {Value(P05_93752), Value((H7_93749 - 1.9)), Value((P1_93753 - P05_93752)), Value(1.9), ({ const Value t223718[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93751, undefined, t223718, uint32_t(1)); }), Value(false)}; invoke(t223716, NM(476), SITE(140155), t223717, uint32_t(6)); }); });
(void)({ const Value t223719 = P15_93745; ({ const Value t223720[] = {Value(P05_93752), Value(H7_93749), Value((P1_93753 - P05_93752)), Value(1.1), ({ const Value t223721[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93751, undefined, t223721, uint32_t(1)); }), Value(false)}; invoke(t223719, NM(476), SITE(140156), t223720, uint32_t(6)); }); });
(void)({ const Value t223722 = P15_93745; ({ const Value t223723[] = {listed({listed({listed({Value(P05_93752), Value((H7_93749 + 1.1))}), listed({Value(P1_93753), Value((H7_93749 + 1.1))})}), listed({listed({Value(P05_93752), Value((H7_93749 - 1.9))}), listed({Value(P1_93753), Value((H7_93749 - 1.9))})})}), get(T6_93743, NM(49), SITE(140157)), Value(0.8)}; invoke(t223722, NM(210), SITE(140158), t223723, uint32_t(3)); }); });
Value po_93754 = Value(array());
{ double e_93757 = std::floor((P05_93752 / 50.0));
for (; (e_93757 <= (P1_93753 / 50.0)); (e_93757 = (e_93757 + 1.0))) {
(void)({ const Value t223725 = po_93754; ({ const Value t223726[] = {listed({listed({Value((e_93757 * 50.0)), Value((H7_93749 + 1.0))}), listed({Value((e_93757 * 50.0)), Value((H7_93749 + 7.6))}), listed({Value(((e_93757 * 50.0) + 3.0)), Value((H7_93749 + 7.4))})})}; invoke(t223725, NM(2), SITE(140159), t223726, uint32_t(1)); }); });
} }
(void)({ const Value t223727 = P15_93745; ({ const Value t223728[] = {po_93754, ({ const Value t223729[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93751, undefined, t223729, uint32_t(1)); }), Value(1.0)}; invoke(t223727, NM(210), SITE(140160), t223728, uint32_t(3)); }); });
(void)({ const Value t223730 = P15_93745; ({ const Value t223731[] = {listed({listed({listed({Value(P05_93752), Value((H7_93749 + 6.6))}), listed({Value(P1_93753), Value((H7_93749 + 6.6))})}), listed({listed({Value(P05_93752), Value((H7_93749 + 7.6))}), listed({Value(P1_93753), Value((H7_93749 + 7.6))})})}), get(T6_93743, NM(49), SITE(140161)), Value(0.5)}; invoke(t223730, NM(210), SITE(140162), t223731, uint32_t(3)); }); });
Value t_93755 = f422(i_93742, get(K2_93741, NM(502), SITE(140163)));
if (truthy(t_93755)) {
{
Value d_93758 = get(t_93755, NM(370), SITE(140164)); double x_93759 = ({ Value t223732 = get(t_93755, NM(7), SITE(140165)); (num(t223732) - num(get(i_93742, NM(103), SITE(140166)))); }); Value L__93760 = get(t_93755, NM(85), SITE(140167)); double a2_93761 = (less(d_93758, Value(0.0), 1) ? (x_93759 - num(L__93760)) : x_93759); Value b_93762 = (less(d_93758, Value(0.0), 1) ? Value(x_93759) : add(Value(x_93759), L__93760)); double a1_93763 = Jmax(a2_93761, P05_93752); double b1_93764 = Jmin(num(b_93762), P1_93753);
if ((b1_93764 > a1_93763)) {
{
double N8_93765 = 13.0; Value w_93766 = ({ const Value t223733[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93751, undefined, t223733, uint32_t(1)); }); Value body3_93767 = listed({listed({Value((a2_93761 + (less(d_93758, Value(0.0), 1) ? 0.0 : N8_93765))), Value((H7_93749 + 4.4))}), listed({Value((num(b_93762) - (less(d_93758, Value(0.0), 1) ? N8_93765 : 0.0))), Value((H7_93749 + 4.4))})});
(void)({ const Value t223734 = c2_93747; invoke(t223734, NM(35), SITE(140168), nullptr, uint32_t(0)); });
(void)({ const Value t223735 = c2_93747; invoke(t223735, NM(119), SITE(140169), nullptr, uint32_t(0)); });
(void)({ const Value t223736 = c2_93747; ({ const Value t223737[] = {({ const Value t223738 = P15_93745; ({ const Value t223739[] = {Value(P05_93752)}; invoke(t223738, NM(477), SITE(140170), t223739, uint32_t(1)); }); }), Value(0.0), Value(((P1_93753 - P05_93752) * num(m3_93746))), Value(9999.0)}; invoke(t223736, NM(120), SITE(140171), t223737, uint32_t(4)); }); });
(void)({ const Value t223740 = c2_93747; invoke(t223740, NM(121), SITE(140172), nullptr, uint32_t(0)); });

(void)({ const Value t223741 = P15_93745; ({ const Value t223742[] = {element(element(body3_93767, 0.0), 0.0), Value((H7_93749 + 0.9)), Value(({ Value t223743 = element(element(body3_93767, 1.0), 0.0); (num(t223743) - num(element(element(body3_93767, 0.0), 0.0))); })), Value(3.5), w_93766, Value(false)}; invoke(t223741, NM(476), SITE(140173), t223742, uint32_t(6)); }); });
(void)f15661((num(b_93762) - N8_93765), 1.0, P15_93745, H7_93749, N8_93765, w_93766);
(void)f15661((a2_93761 + N8_93765), (-1.0), P15_93745, H7_93749, N8_93765, w_93766);
(void)({ const Value t223744 = P15_93745; ({ const Value t223745[] = {Value((a2_93761 + 3.0)), Value((H7_93749 + 1.5)), Value((num(L__93760) - 6.0)), Value(0.5), ({ const Value t223746[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93751, undefined, t223746, uint32_t(1)); }), Value(false)}; invoke(t223744, NM(476), SITE(140174), t223745, uint32_t(6)); }); });
(void)({ const Value t223747 = c2_93747; invoke(t223747, NM(119), SITE(140175), nullptr, uint32_t(0)); });
{ double q2_93772 = std::floor((a1_93763 / 1.3));
for (; (q2_93772 <= (b1_93764 / 1.3)); (q2_93772 = (q2_93772 + 1.0))) {
{
double X_93773 = (q2_93772 * 1.3);
if ((((X_93773 > (a2_93761 + (N8_93765 * 0.8))) && (X_93773 < (num(b_93762) - (N8_93765 * 0.8)))) && (std::fabs(Jmod((X_93773 - a2_93761), 25.0)) > 2.4))) {
(void)({ const Value t223749 = c2_93747; ({ const Value t223750[] = {({ const Value t223751 = P15_93745; ({ const Value t223752[] = {Value(X_93773)}; invoke(t223751, NM(477), SITE(140176), t223752, uint32_t(1)); }); }), ({ const Value t223753 = P15_93745; ({ const Value t223754[] = {Value((H7_93749 + 3.5))}; invoke(t223753, NM(560), SITE(140177), t223754, uint32_t(1)); }); }), Value((0.75 * num(m3_93746))), Value(Jmax(1.0, (0.75 * num(m3_93746))))}; invoke(t223749, NM(120), SITE(140178), t223750, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223762 = ({ const Value t223755 = K2_93741; ({ const Value t223756[] = {({ const Value t223757 = K2_93741; ({ const Value t223758[] = {({ const Value t223759 = L5_93748; ({ const Value t223760[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t223759, NM(193), SITE(140179), t223760, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t223761[] = {K2_93741}; call(G.eve3_3916, undefined, t223761, uint32_t(1)); })}; invoke(t223757, NM(556), SITE(140180), t223758, uint32_t(3)); }); })}; invoke(t223755, NM(555), SITE(140181), t223756, uint32_t(1)); }); }); set(c2_93747, NM(27), t223762, SITE(140182)); t223762; });
(void)({ const Value t223763 = c2_93747; invoke(t223763, NM(204), SITE(140183), nullptr, uint32_t(0)); });
double hx7_93769 = (less(d_93758, Value(0.0), 1) ? (num(b_93762) - 2.0) : (a2_93761 + 2.0));
if (less(({ const Value t223764[] = {K2_93741}; call(G.eve3_3916, undefined, t223764, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223765[] = {K2_93741, ({ const Value t223766 = P15_93745; ({ const Value t223767[] = {Value(hx7_93769)}; invoke(t223766, NM(477), SITE(140184), t223767, uint32_t(1)); }); }), ({ const Value t223768 = P15_93745; ({ const Value t223769[] = {Value((H7_93749 + 1.7))}; invoke(t223768, NM(560), SITE(140185), t223769, uint32_t(1)); }); }), Value((9.0 * num(m3_93746))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t223770[] = {K2_93741}; call(G.eve3_3916, undefined, t223770, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t223765, uint32_t(6)); });
}
(void)({ const Value t223771 = c2_93747; invoke(t223771, NM(40), SITE(140186), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t223772(listed({Value((-1.0)), Value(1.0)})); t223772.next();) { Value e_93774 = t223772.now();
if ((({ Value t223776 = ({ const Value t223773 = P15_93745; ({ const Value t223774[] = {Value((num(e_93774) * A3_93750))}; invoke(t223773, NM(477), SITE(140187), t223774, uint32_t(1)); }); }); less(t223776, Value(({ Value t223775 = get(get(K2_93741, NM(476), SITE(140188)), NM(7), SITE(140189)); (num(t223775) - (90.0 * num(m3_93746))); })), 1); }) && ({ Value t223780 = ({ const Value t223777 = P15_93745; ({ const Value t223778[] = {Value((num(e_93774) * A3_93750))}; invoke(t223777, NM(477), SITE(140190), t223778, uint32_t(1)); }); }); less(t223780, ({ Value t223779 = get(K2_93741, NM(595), SITE(140191)); add(t223779, Value((90.0 * num(m3_93746)))); }), 0); }))) {
{
double y02_93775 = ({ Value t223783 = ({ const Value t223781[] = {Value(((num(e_93774) * A3_93750) - 60.0))}; call(low9_93744, undefined, t223781, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t223783)), num(({ const Value t223782[] = {Value(((num(e_93774) * A3_93750) + 60.0))}; call(low9_93744, undefined, t223782, uint32_t(1)); }))); });
(void)({ const Value t223784 = P15_93745; ({ const Value t223785[] = {listed({listed({Value(((num(e_93774) * A3_93750) - 60.0)), Value(y02_93775)}), listed({Value(((num(e_93774) * A3_93750) - 46.0)), Value(14.0), Value(((num(e_93774) * A3_93750) - 20.0)), Value(22.0)}), listed({Value((num(e_93774) * A3_93750)), Value(30.0), Value(((num(e_93774) * A3_93750) + 24.0)), Value(21.0)}), listed({Value(((num(e_93774) * A3_93750) + 50.0)), Value(14.0), Value(((num(e_93774) * A3_93750) + 62.0)), Value(y02_93775)})}), ({ const Value t223786[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93751, undefined, t223786, uint32_t(1)); })}; invoke(t223784, NM(747), SITE(140192), t223785, uint32_t(2)); }); });
(void)({ const Value t223787 = P15_93745; ({ const Value t223788[] = {listed({listed({Value((({ double t223789 = (num(e_93774) * A3_93750); (t223789 - (num(e_93774) * 34.0)); }) - 5.0)), Value((H7_93749 - 0.5))}), listed({Value((({ double t223790 = (num(e_93774) * A3_93750); (t223790 - (num(e_93774) * 34.0)); }) - 5.0)), Value((H7_93749 + 5.0))}), listed({Value(({ double t223791 = (num(e_93774) * A3_93750); (t223791 - (num(e_93774) * 34.0)); })), Value((H7_93749 + 7.4))}), listed({Value((({ double t223792 = (num(e_93774) * A3_93750); (t223792 - (num(e_93774) * 34.0)); }) + 5.0)), Value((H7_93749 + 5.0))}), listed({Value((({ double t223793 = (num(e_93774) * A3_93750); (t223793 - (num(e_93774) * 34.0)); }) + 5.0)), Value((H7_93749 - 0.5))})}), ({ const Value t223794[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93751, undefined, t223794, uint32_t(1)); })}; invoke(t223787, NM(562), SITE(140193), t223788, uint32_t(2)); }); });
{ double k_93776 = 0.0;
for (; (k_93776 < 16.0); (k_93776 = (k_93776 + 1.0))) {
(void)({ const Value t223796[] = {K2_93741, P15_93745, Value(({ double t223797 = ((num(e_93774) * A3_93750) - 54.0); (t223797 + (k_93776 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t223798 = T6_93743; ({ const Value t223799[] = {Value((50.0 + k_93776))}; invoke(t223798, NM(61), SITE(140194), t223799, uint32_t(1)); }); }))))), (truthy(Jmod(k_93776, 3.0)) ? TX(2387) : TX(2388)), ({ const Value t223800[] = {({ Value t223801 = get(i_93742, NM(492), SITE(140195)); add(t223801, Value(k_93776)); }), Value(6.0)}; call(G.mod2_3970, undefined, t223800, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93776 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3957, undefined, t223796, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// kiln 125440
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94003 = c[0]; Value i_94004 = c[1]; Value T6_94005 = c[2]; 
Value P15_94006 = ({ const Value t224451[] = {K2_94003, T6_94005}; call(G.at10_4024, undefined, t224451, uint32_t(2)); }); Value f3_94007 = ({ const Value t224452[] = {K2_94003}; call(G.near6_3183, undefined, t224452, uint32_t(1)); }); Value s2_94008 = get(i_94004, NM(492), SITE(140543)); double n3_94009 = 6.0;
(void)({ const Value t224453 = P15_94006; ({ const Value t224454[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t224455[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_94007, undefined, t224455, uint32_t(1)); })}; invoke(t224453, NM(747), SITE(140544), t224454, uint32_t(2)); }); });
(void)({ const Value t224456 = P15_94006; ({ const Value t224457[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t224458[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94007, undefined, t224458, uint32_t(1)); }), Value(1.2)}; invoke(t224456, NM(210), SITE(140545), t224457, uint32_t(3)); }); });
{ double e_94010 = (n3_94009 - 1.0);
for (; (e_94010 >= 0.0); (e_94010 = (e_94010 - 1.0))) {
{
double a2_94011 = ((-9.0) + (e_94010 * 3.6)); double y_94012 = (e_94010 * 1.1);
(void)({ const Value t224460 = P15_94006; ({ const Value t224461[] = {listed({listed({Value((a2_94011 - 2.0)), Value((y_94012 - 1.0))}), listed({Value((a2_94011 - 2.0)), Value((y_94012 + 1.6)), Value((a2_94011 - 1.0)), Value((y_94012 + 2.4))}), listed({Value((a2_94011 + 0.4)), Value((y_94012 + 3.2)), Value((a2_94011 + 1.7)), Value((y_94012 + 2.2))}), listed({Value((a2_94011 + 2.6)), Value((y_94012 + 1.2)), Value((a2_94011 + 2.6)), Value((y_94012 - 1.0))})}), ({ const Value t224462[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_94007, undefined, t224462, uint32_t(1)); })}; invoke(t224460, NM(747), SITE(140546), t224461, uint32_t(2)); }); });
(void)({ const Value t224463 = P15_94006; ({ const Value t224464[] = {listed({listed({Value((a2_94011 - 0.5)), Value((y_94012 - 0.4))}), listed({Value((a2_94011 - 0.5)), Value((y_94012 + 0.8)), Value((a2_94011 + 0.2)), Value((y_94012 + 0.9))}), listed({Value((a2_94011 + 0.9)), Value((y_94012 + 0.8)), Value((a2_94011 + 0.9)), Value((y_94012 - 0.4))})}), ({ const Value t224465 = K2_94003; ({ const Value t224466[] = {({ const Value t224467 = K2_94003; ({ const Value t224468[] = {({ const Value t224469 = get(K2_94003, NM(207), SITE(140547)); ({ const Value t224470[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t224469, NM(193), SITE(140548), t224470, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t224471 = T6_94005; ({ const Value t224472[] = {Value(1.0)}; invoke(t224471, NM(61), SITE(140549), t224472, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t224467, NM(556), SITE(140550), t224468, uint32_t(3)); }); })}; invoke(t224465, NM(555), SITE(140551), t224466, uint32_t(1)); }); })}; invoke(t224463, NM(747), SITE(140552), t224464, uint32_t(2)); }); });
}
} }
(void)({ const Value t224473 = P15_94006; ({ const Value t224474[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t224475[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_94007, undefined, t224475, uint32_t(1)); })}; invoke(t224473, NM(562), SITE(140553), t224474, uint32_t(2)); }); });
(void)({ const Value t224476 = P15_94006; ({ const Value t224477[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t224478[] = {element(G.WOOD5_4013, 0.0)}; call(f3_94007, undefined, t224478, uint32_t(1)); }), Value(1.4)}; invoke(t224476, NM(210), SITE(140554), t224477, uint32_t(3)); }); });
(void)({ const Value t224479 = P15_94006; ({ const Value t224480[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t224481[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_94007, undefined, t224481, uint32_t(1)); })}; invoke(t224479, NM(476), SITE(140555), t224480, uint32_t(5)); }); });
(void)({ const Value t224482[] = {K2_94003, P15_94006, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_94008, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3965, undefined, t224482, uint32_t(9)); });
{ double y_94013 = 0.0;
for (; (y_94013 < 3.0); (y_94013 = (y_94013 + 1.0))) {
{
(void)({ const Value t224484 = P15_94006; ({ const Value t224485[] = {Value((-24.0)), Value((0.5 + (y_94013 * 0.9))), Value(9.0), Value(0.1), ({ const Value t224486[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94007, undefined, t224486, uint32_t(1)); }), Value(false)}; invoke(t224484, NM(476), SITE(140556), t224485, uint32_t(6)); }); });
{ double e_94014 = 0.0;
for (; (e_94014 < 10.0); (e_94014 = (e_94014 + 1.0))) {
(void)({ const Value t224488 = P15_94006; ({ const Value t224489[] = {listed({listed({Value(((-23.7) + (e_94014 * 0.9))), Value((0.6 + (y_94013 * 0.9)))}), listed({Value(((-23.9) + (e_94014 * 0.9))), Value((1.0 + (y_94013 * 0.9))), Value(((-23.5) + (e_94014 * 0.9))), Value((1.15 + (y_94013 * 0.9)))}), listed({Value(((-23.2) + (e_94014 * 0.9))), Value((1.15 + (y_94013 * 0.9)))}), listed({Value(((-22.9) + (e_94014 * 0.9))), Value((1.0 + (y_94013 * 0.9))), Value(((-23.1) + (e_94014 * 0.9))), Value((0.6 + (y_94013 * 0.9)))})}), ({ const Value t224490[] = {({ Value t224493 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t224493, ({ const Value t224491[] = {add(Value(({ double t224492 = (e_94014 * 3.0); (t224492 + y_94013); })), s2_94008), Value(4.0)}; call(G.mod2_3970, undefined, t224491, uint32_t(2)); })); })}; call(f3_94007, undefined, t224490, uint32_t(1)); }), Value(false)}; invoke(t224488, NM(747), SITE(140557), t224489, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// mirror 126402
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94582 = c[0]; Value q2_94583 = c[1]; Value T6_94584 = c[2]; 
Value P15_94585 = ({ const Value t226104[] = {K2_94582, T6_94584}; call(G.at11_4063, undefined, t226104, uint32_t(2)); }); Value f3_94586 = ({ const Value t226105[] = {K2_94582}; call(G.near6_3183, undefined, t226105, uint32_t(1)); }); Value o_94587 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94588 = (less(({ const Value t226106 = T6_94584; ({ const Value t226107[] = {Value(1.0)}; invoke(t226106, NM(61), SITE(141386), t226107, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t226108 = P15_94585; ({ const Value t226109[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t226110[] = {o_94587}; call(f3_94586, undefined, t226110, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94585, NM(302), SITE(141387))))))}; invoke(t226108, NM(210), SITE(141388), t226109, uint32_t(3)); }); });
{ double e_94589 = 0.0;
for (; (e_94589 < two11_94588); (e_94589 = (e_94589 + 1.0))) {
{
double a2_94590 = ((two11_94588 == 1.0) ? 0.0 : (truthy(e_94589) ? 0.42 : (-0.42)));
(void)({ const Value t226112 = P15_94585; ({ const Value t226113[] = {Value(a2_94590), Value(2.9), Value(0.42), ({ const Value t226114[] = {o_94587}; call(f3_94586, undefined, t226114, uint32_t(1)); })}; invoke(t226112, NM(349), SITE(141389), t226113, uint32_t(4)); }); });
(void)({ const Value t226115 = P15_94585; ({ const Value t226116[] = {Value(a2_94590), Value(2.9), Value(0.35), ({ const Value t226117 = K2_94582; ({ const Value t226118[] = {({ const Value t226119 = K2_94582; ({ const Value t226120[] = {get(get(K2_94582, NM(207), SITE(141390)), NM(579), SITE(141391)), ({ const Value t226121 = get(K2_94582, NM(207), SITE(141392)); ({ const Value t226122[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t226121, NM(193), SITE(141393), t226122, uint32_t(1)); }); }), Value(0.4)}; invoke(t226119, NM(556), SITE(141394), t226120, uint32_t(3)); }); })}; invoke(t226117, NM(555), SITE(141395), t226118, uint32_t(1)); }); }), Value(false)}; invoke(t226115, NM(349), SITE(141396), t226116, uint32_t(5)); }); });
(void)({ const Value t226123 = P15_94585; ({ const Value t226124[] = {listed({listed({Value((a2_94590 - 0.33)), Value(2.8)}), listed({Value((a2_94590 + 0.33)), Value(2.86)}), listed({Value((a2_94590 + 0.2)), Value(2.62)}), listed({Value((a2_94590 - 0.2)), Value(2.6)})}), ({ const Value t226125 = K2_94582; ({ const Value t226126[] = {({ const Value t226127 = K2_94582; ({ const Value t226128[] = {get(get(K2_94582, NM(207), SITE(141397)), NM(104), SITE(141398)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t226127, NM(556), SITE(141399), t226128, uint32_t(3)); }); })}; invoke(t226125, NM(555), SITE(141400), t226126, uint32_t(1)); }); }), Value(false)}; invoke(t226123, NM(562), SITE(141401), t226124, uint32_t(3)); }); });
}
} }
(void)({ const Value t226129 = P15_94585; ({ const Value t226130[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t226131[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94586, undefined, t226131, uint32_t(1)); })}; invoke(t226129, NM(476), SITE(141402), t226130, uint32_t(5)); }); });
return undefined;
}
// surfers 127036
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95056 = c[0]; Value q2_95057 = c[1]; Value T6_95058 = c[2]; 
(void)({ const Value t227575[] = {K2_95056, get(q2_95057, NM(103), SITE(142280)), get(q2_95057, NM(493), SITE(142281)), get(q2_95057, NM(495), SITE(142282)), Value(40.0), Value(1.1), Value(object()), Value(function(w15847, "", 3, {K2_95056, q2_95057, T6_95058}, 2))}; call(G.goes_4028, undefined, t227575, uint32_t(8)); });
return undefined;
}
// constructor 128496
Value w15963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95559 = c[0]; 
(void)({ const Value t228604 = w_95559; set(self, NM(4), t228604, SITE(142764)); t228604; });
(void)({ const bool t228605 = !!truthy(get(w_95559, NM(680), SITE(142765))); set(self, NM(1751), Value(t228605), SITE(142766)); t228605; });
(void)({ const Value t228606 = construct(global(NM(679), SITE(142767)), nullptr, uint32_t(0)); set(self, NM(586), t228606, SITE(142768)); t228606; });
(void)({ const Value t228607 = self; ({ const Value t228608[] = {Value(0.0)}; invoke(t228607, NM(2664), SITE(142769), t228608, uint32_t(1)); }); });
return self;
}
// reset 128503
Value w15964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95560 = c[0]; 
(void)({ const Value t228609 = construct(global(NM(679), SITE(142770)), nullptr, uint32_t(0)); set(self, NM(1298), t228609, SITE(142771)); t228609; });
(void)({ const Value t228610 = construct(global(NM(679), SITE(142772)), nullptr, uint32_t(0)); set(self, NM(800), t228610, SITE(142773)); t228610; });
(void)({ const double t228611 = (std::floor((num(s2_95560) / 50.0)) * 50.0); set(self, NM(486), Value(t228611), SITE(142774)); t228611; });
const Value t228614 = listOf(({ const Value t228612 = self; ({ const Value t228613[] = {get(self, NM(486), SITE(142775))}; invoke(t228612, NM(1138), SITE(142776), t228613, uint32_t(1)); }); })); Value a2_95561 = element(t228614, 0.0); Value k0_95562 = element(t228614, 1.0); Value x02_95563 = element(t228614, 2.0); Value z0_95564 = element(t228614, 3.0);
(void)({ const double t228615 = 1.0; set(self, NM(126), Value(t228615), SITE(142777)); t228615; });
(void)({ const double t228616 = 0.0; set(self, NM(302), Value(t228616), SITE(142778)); t228616; });
(void)({ const double t228617 = G.BLOCK2_4143; set(self, NM(171), Value(t228617), SITE(142779)); t228617; });
double N8_95565 = (G.BLOCK2_4143 * 2.0);
if (truthy(get(self, NM(1751), SITE(142780)))) {
{
for (Walk t228618(listed({TX(304), TX(393), TX(13821), TX(1826)})); t228618.next();) { Value k_95566 = t228618.now();
(void)({ const Value t228620 = ({ const Value t228619[] = {Value(N8_95565)}; construct(global(NM(213), SITE(142781)), t228619, uint32_t(1)); }); put(self, k_95566, t228620); t228620; });
}
}
}
(void)({ const Value t228622 = ({ const Value t228621[] = {Value(N8_95565)}; construct(global(NM(213), SITE(142782)), t228621, uint32_t(1)); }); set(self, NM(477), t228622, SITE(142783)); t228622; });
(void)({ const Value t228624 = ({ const Value t228623[] = {Value(N8_95565)}; construct(global(NM(213), SITE(142784)), t228623, uint32_t(1)); }); set(self, NM(867), t228624, SITE(142785)); t228624; });
(void)({ const Value t228626 = ({ const Value t228625[] = {Value(N8_95565)}; construct(global(NM(213), SITE(142786)), t228625, uint32_t(1)); }); set(self, NM(1506), t228626, SITE(142787)); t228626; });
(void)({ const Value t228628 = ({ const Value t228627[] = {Value(N8_95565)}; construct(global(NM(213), SITE(142788)), t228627, uint32_t(1)); }); set(self, NM(1199), t228628, SITE(142789)); t228628; });
(void)({ Value t228630 = get(self, NM(1506), SITE(142790)); ({ const Value t228629 = a2_95561; put(t228630, get(self, NM(171), SITE(142791)), t228629); t228629; }); });
(void)({ Value t228632 = get(self, NM(1199), SITE(142792)); ({ const Value t228631 = k0_95562; put(t228632, get(self, NM(171), SITE(142793)), t228631); t228631; }); });
(void)({ Value t228634 = get(self, NM(477), SITE(142794)); ({ const Value t228633 = x02_95563; put(t228634, get(self, NM(171), SITE(142795)), t228633); t228633; }); });
(void)({ Value t228636 = get(self, NM(867), SITE(142796)); ({ const Value t228635 = z0_95564; put(t228636, get(self, NM(171), SITE(142797)), t228635); t228635; }); });
return undefined;
}
// grow 128530
Value w15966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95569 = c[0]; 
while (less(get(self, NM(126), SITE(142810)), n3_95569, 2)) {
{
if (({ Value t228644 = ({ Value t228643 = get(self, NM(171), SITE(142811)); add(t228643, get(self, NM(126), SITE(142812))); }); less(t228644, lengthOf(get(self, NM(477), SITE(142813)), SITE(142814)), 3); })) {
(void)({ const Value t228645 = self; ({ const Value t228646[] = {Value(0.0), Value((G.BLOCK2_4143 * 4.0))}; invoke(t228645, NM(673), SITE(142815), t228646, uint32_t(2)); }); });
}
Value i_95570 = ({ Value t228647 = get(self, NM(171), SITE(142816)); add(t228647, get(self, NM(126), SITE(142817))); }); Value s2_95571 = ({ Value t228649 = get(self, NM(486), SITE(142818)); add(t228649, Value(({ Value t228648 = get(self, NM(126), SITE(142819)); (num(t228648) * G.STEP9_4142); }))); }); Value a0_95572 = ({ Value t228650 = get(self, NM(1506), SITE(142820)); element(t228650, (num(i_95570) - 1.0)); }); Value want_95573 = ({ const Value t228651 = self; ({ const Value t228652[] = {s2_95571}; invoke(t228651, NM(3386), SITE(142821), t228652, uint32_t(1)); }); }); Value was_95574 = ({ const Value t228653 = self; ({ const Value t228654[] = {Value((num(s2_95571) - G.STEP9_4142))}; invoke(t228653, NM(3386), SITE(142822), t228654, uint32_t(1)); }); }); Value k1_95575 = (truthy(get(self, NM(1751), SITE(142824))) ? ({ const Value t228655[] = {a0_95572, want_95573, was_95574}; call(G.steer2_4154, undefined, t228655, uint32_t(3)); }) : ({ const Value t228656[] = {({ Value t228657 = get(self, NM(1199), SITE(142823)); element(t228657, (num(i_95570) - 1.0)); }), a0_95572, want_95573, was_95574}; call(G.turn3_4148, undefined, t228656, uint32_t(4)); })); Value a2_95576 = add(a0_95572, Value((num(k1_95575) * G.STEP9_4142)));
if (truthy(get(self, NM(1751), SITE(142825)))) {
{
(void)({ Value t228662 = get(self, NM(876), SITE(142827)); ({ const Value t228661 = ({ Value t228660 = ({ Value t228658 = get(self, NM(876), SITE(142826)); element(t228658, (num(i_95570) - 1.0)); }); add(t228660, Value(({ double t228659 = (num(add(a0_95572, a2_95576)) / 2.0); (t228659 * G.STEP9_4142); }))); }); put(t228662, i_95570, t228661); t228661; }); });
(void)({ Value t228671 = get(self, NM(1257), SITE(142830)); ({ const Value t228670 = ({ Value t228669 = ({ Value t228666 = ({ Value t228663 = get(self, NM(1257), SITE(142828)); element(t228663, (num(i_95570) - 1.0)); }); add(t228666, Value(({ Value t228665 = ({ Value t228664 = get(self, NM(876), SITE(142829)); element(t228664, (num(i_95570) - 1.0)); }); (num(t228665) * G.STEP9_4142); }))); }); add(t228669, Value((({ double t228668 = ({ Value t228667 = add(Value((2.0 * num(a0_95572))), a2_95576); (num(t228667) * G.STEP9_4142); }); (t228668 * G.STEP9_4142); }) / 6.0))); }); put(t228671, i_95570, t228670); t228670; }); });
}
}
(void)({ const Value t228672 = k1_95575; put(get(self, NM(1199), SITE(142831)), i_95570, t228672); t228672; });
(void)({ const Value t228673 = a2_95576; put(get(self, NM(1506), SITE(142832)), i_95570, t228673); t228673; });
(void)({ Value t228678 = get(self, NM(477), SITE(142834)); ({ const Value t228677 = ({ Value t228676 = ({ Value t228674 = get(self, NM(477), SITE(142833)); element(t228674, (num(i_95570) - 1.0)); }); add(t228676, Value(({ double t228675 = std::sin((num(add(a2_95576, a0_95572)) / 2.0)); (t228675 * G.STEP9_4142); }))); }); put(t228678, i_95570, t228677); t228677; }); });
(void)({ Value t228683 = get(self, NM(867), SITE(142836)); ({ const double t228682 = ({ Value t228681 = ({ Value t228679 = get(self, NM(867), SITE(142835)); element(t228679, (num(i_95570) - 1.0)); }); (num(t228681) - ({ double t228680 = std::cos((num(add(a2_95576, a0_95572)) / 2.0)); (t228680 * G.STEP9_4142); })); }); put(t228683, i_95570, Value(t228682)); t228682; }); });
if (truthy(get(self, NM(1751), SITE(142837)))) {
{
(void)({ Value t228690 = get(self, NM(1076), SITE(142841)); ({ const Value t228689 = ({ Value t228688 = ({ Value t228684 = get(self, NM(1076), SITE(142838)); element(t228684, (num(i_95570) - 1.0)); }); add(t228688, Value(({ double t228687 = (num(({ Value t228686 = element(get(self, NM(477), SITE(142839)), i_95570); add(t228686, ({ Value t228685 = get(self, NM(477), SITE(142840)); element(t228685, (num(i_95570) - 1.0)); })); })) / 2.0); (t228687 * G.STEP9_4142); }))); }); put(t228690, i_95570, t228689); t228689; }); });
(void)({ Value t228697 = get(self, NM(789), SITE(142845)); ({ const Value t228696 = ({ Value t228695 = ({ Value t228691 = get(self, NM(789), SITE(142842)); element(t228691, (num(i_95570) - 1.0)); }); add(t228695, Value(({ double t228694 = (num(({ Value t228693 = element(get(self, NM(867), SITE(142843)), i_95570); add(t228693, ({ Value t228692 = get(self, NM(867), SITE(142844)); element(t228692, (num(i_95570) - 1.0)); })); })) / 2.0); (t228694 * G.STEP9_4142); }))); }); put(t228697, i_95570, t228696); t228696; }); });
}
}
({ const Value t228698 = self; const Value t228700 = get(t228698, NM(126), SITE(142846)); const double t228701 = (num(t228700) + 1.0); set(t228698, NM(126), Value(t228701), SITE(142847)); t228701; });
}
}
return undefined;
}
// free 129009
Value w16025(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95811 = c.fn->held_()[0];   
return ({ const Value t229292 = get(self, NM(522), SITE(143276)); ({ const Value t229293[] = {t_95811}; invoke(t229292, NM(1139), SITE(143277), t229293, uint32_t(1)); }); });
}
// across2 129797
Value w16075(const Call& c) { Globals& G = *now_; (void)c;     Value l_96048 = c[0]; Value d_96049 = c[1]; 
double j_96050 = 1.0;
while ((({ double t229570 = j_96050; (t229570 < (num(lengthOf(l_96048, SITE(143536))) - 1.0)); }) && less(get(element(l_96048, j_96050), NM(550), SITE(143537)), d_96049, 0))) {
(j_96050 = (j_96050 + 1.0));
}
Value a2_96051 = element(l_96048, (j_96050 - 1.0)); Value b_96052 = element(l_96048, j_96050);
return ({ const Value t229571[] = {get(a2_96051, NM(140), SITE(143538)), get(b_96052, NM(140), SITE(143539)), ({ const Value t229572[] = {Value(({ double t229574 = (num(d_96049) - num(get(a2_96051, NM(550), SITE(143540)))); (t229574 / Jmax(0.01, ({ Value t229573 = get(b_96052, NM(550), SITE(143541)); (num(t229573) - num(get(a2_96051, NM(550), SITE(143542)))); }))); }))}; call(G.clamp4_264, undefined, t229572, uint32_t(1)); })}; call(G.mix3_265, undefined, t229571, uint32_t(3)); });
}
// soffit 130929
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96174 = c[0]; Value L5_96175 = c[1]; Value m3_96176 = c[2]; Value p_96177 = c[3]; Value h4_96178 = c[4]; Value col_96179 = c[5]; Value box11_96180 = c[6]; Value t229712 = c[7]; if (t229712.undef()) t229712 = Value(0.0); Value lamps4_96181 = t229712; 
double x_96182 = (num(({ Value t229713 = element(box11_96180, 0.0); add(t229713, element(box11_96180, 1.0)); })) / 2.0); double o_96183 = (num(({ Value t229714 = element(box11_96180, 2.0); add(t229714, element(box11_96180, 3.0)); })) / 2.0); Value c2_96184 = listed({Value((({ Value t229715 = element(box11_96180, 1.0); (num(t229715) - num(element(box11_96180, 0.0))); }) * 5.0)), Value((({ Value t229716 = element(box11_96180, 3.0); (num(t229716) - num(element(box11_96180, 2.0))); }) * 5.0)), Value((num(lamps4_96181) * 10.0))});
for (Walk t229717(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t229717.next();) { Value n3_96185 = t229717.now();
{
Value v_96186 = element(p_96177, n3_96185);
(void)({ const Value t229718 = L5_96175; ({ const Value t229719[] = {({ const Value t229720 = T6_96174; ({ const Value t229721[] = {add(m3_96176, element(v_96186, 0.0)), element(v_96186, 1.0), ({ const Value t229722[] = {element(v_96186, 0.0), element(v_96186, 1.0)}; call(h4_96178, undefined, t229722, uint32_t(2)); })}; invoke(t229720, NM(60), SITE(143643), t229721, uint32_t(3)); }); }), col_96179, Value(G.CEIL_4287), Value((num(element(v_96186, 0.0)) - x_96182)), Value((num(element(v_96186, 1.0)) - o_96183)), c2_96184, Value((((12.0 - o_96183) * 0.05) + 0.5))}; invoke(t229718, NM(716), SITE(143644), t229719, uint32_t(7)); }); });
}
}
return undefined;
}
// function 131062
Value w16130(const Call& c) { (void)c;   const Value U2_96362 = c.fn->held_()[0];  Value e_96368 = c[0]; 
return element(U2_96362, e_96368);
}
// wordFor 131374
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value w_96621 = c[0]; Value i_96622 = c[1]; 
Value q2_96623 = ({ const Value t230353 = G.spec_4306; ({ const Value t230354[] = {i_96622}; invoke(t230353, NM(75), SITE(143941), t230354, uint32_t(1)); }); });
if (({ Value t230355 = q2_96623; equal(t230355, ({ 0.0; undefined; })); })) {
{
Value l_96624 = ({ const Value t230359 = ({ Value t230357; t230357 = ({ const Value t230358 = get(get(w_96621, NM(104), SITE(143942)), NM(779), SITE(143943)); if (t230358.none()) goto L230356; get(t230358, NM(1096), SITE(143944)); }); L230356: t230357; }); truthy(t230359) ? t230359 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t230360 = G.spec_4306; ({ const Value t230361[] = {i_96622, (q2_96623 = f576(w_96621, i_96622, ({ const Value t230362[] = {w_96621, i_96622, l_96624}; call(G.accentOf_1313, undefined, t230362, uint32_t(3)); })))}; invoke(t230360, NM(76), SITE(143945), t230361, uint32_t(2)); }); });
}
}
return q2_96623;
}
// pt 131809
Value f16216(Value u_96899, Value y_96900, Value v_96901, Value m3_96877, Value U2_96875, Value V5_96876) { 
return listed({({ Value t230799 = ({ Value t230798 = element(m3_96877, 0.0); add(t230798, Value((num(element(U2_96875, 0.0)) * num(u_96899)))); }); add(t230799, Value((num(element(V5_96876, 0.0)) * num(v_96901)))); }), add(({ Value t230800 = element(m3_96877, 1.0); add(t230800, Value((num(element(U2_96875, 1.0)) * num(u_96899)))); }), y_96900), ({ Value t230802 = ({ Value t230801 = element(m3_96877, 2.0); add(t230801, Value((num(element(U2_96875, 2.0)) * num(u_96899)))); }); add(t230802, Value((num(element(V5_96876, 2.0)) * num(v_96901)))); })});
}
// man 132859
Value w16257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97104 = c[0]; Value d_97105 = c[1]; Value t230959 = c[2]; if (t230959.undef()) t230959 = Value(0.38); Value y_97106 = t230959; Value t230960 = c[3]; if (t230960.undef()) t230960 = Value(0.0); Value sit2_97107 = t230960; Value t230961 = c[4]; if (t230961.undef()) t230961 = Value((-1.0)); Value who3_97108 = t230961; 
double n3_97109 = double(i32(({ Value t230963 = ({ const Value t230962 = self; invoke(t230962, NM(61), SITE(144338), nullptr, uint32_t(0)); }); (num(t230963) * G.FANS_4358); })) | i32(0.0));
(void)({ const Value t230964 = get(self, NM(505), SITE(144339)); ({ const Value t230965[] = {listed({X_97104, d_97105, y_97106, (less(who3_97108, Value(0.0), 0) ? Value(n3_97109) : who3_97108), ({ const Value t230966 = self; invoke(t230966, NM(61), SITE(144340), nullptr, uint32_t(0)); }), ({ const Value t230967 = self; invoke(t230967, NM(61), SITE(144341), nullptr, uint32_t(0)); }), sit2_97107})}; invoke(t230964, NM(2), SITE(144342), t230965, uint32_t(1)); }); });
return undefined;
}
// tree 133156
Value w16293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97359 = c[0]; Value d_97360 = c[1]; Value h4_97361 = c[2]; Value t231444 = c[3]; if (t231444.undef()) t231444 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97362 = t231444; 
(void)({ const Value t231445 = self; ({ const Value t231446[] = {X_97359, d_97360}; invoke(t231445, NM(81), SITE(144588), t231446, uint32_t(2)); }); });
(void)({ const Value t231447 = self; ({ const Value t231448[] = {Value((num(X_97359) - 0.22)), add(X_97359, Value(0.22)), Value((num(d_97360) - 0.2)), add(d_97360, Value(0.2)), Value(0.0), Value((num(h4_97361) * 0.5)), get(G.C2_4380, NM(52), SITE(144589))}; invoke(t231447, NM(476), SITE(144590), t231448, uint32_t(7)); }); });
{ double i_97363 = 0.0;
for (; (i_97363 < 6.0); (i_97363 = (i_97363 + 1.0))) {
{
Value a2_97364 = ({ double t231451 = (((i_97363 / 6.0) * M_PI) * 2.0); add(Value(t231451), ({ const Value t231450 = self; invoke(t231450, NM(61), SITE(144591), nullptr, uint32_t(0)); })); }); double q2_97365 = ((i_97363 == 5.0) ? 0.0 : (0.22 * num(h4_97361))); Value x_97366 = add(X_97359, Value((std::cos(num(a2_97364)) * q2_97365))); double r4_97367 = (num(h4_97361) * (0.21 + (0.07 * num(({ const Value t231452 = self; invoke(t231452, NM(61), SITE(144592), nullptr, uint32_t(0)); })))));
(void)({ const Value t231453 = self; ({ const Value t231454[] = {x_97366, Value(({ double t231456 = (num(h4_97361) * (0.62 + (0.16 * num(({ const Value t231455 = self; invoke(t231455, NM(61), SITE(144593), nullptr, uint32_t(0)); }))))); (t231456 + ((i_97363 == 5.0) ? (num(h4_97361) * 0.1) : 0.0)); })), add(d_97360, Value(((std::sin(num(a2_97364)) * q2_97365) * 0.7))), Value(r4_97367), ({ const Value t231457[] = {c2_97362, Value((0.78 + (0.3 * num(({ const Value t231458 = self; invoke(t231458, NM(61), SITE(144594), nullptr, uint32_t(0)); })))))}; call(G.dim10_4379, undefined, t231457, uint32_t(2)); })}; invoke(t231453, NM(261), SITE(144595), t231454, uint32_t(5)); }); });
}
} }
return undefined;
}
// grey 135257
Value w16423(const Call& c) { (void)c;     Value sc_98176 = c[0]; Value k_98177 = c[1]; Value lies3_98178 = c[2]; 
return ({ const Value t233735 = sc_98176; ({ const Value t233736[] = {listed({Value((206.0 * num(k_98177))), Value((194.0 * num(k_98177))), Value((168.0 * num(k_98177)))}), lies3_98178}; invoke(t233735, NM(584), SITE(145731), t233736, uint32_t(2)); }); });
}
// asia 135690
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98234 = c[0]; 
return ({ Arr* t233786 = array(3); spread(t233786, (equal(get(R6_98234, NM(256), SITE(145758)), TX(2178)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t233786, (truthy(get(R6_98234, NM(1699), SITE(145759))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t233786, (truthy(get(R6_98234, NM(1700), SITE(145760))) ? G.FARS_4460 : Value(array()))); Value{t233786}; });
}
// own 136405
Value w16573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98911 = c[0]; Value q2_98912 = c[1]; Value l_98913 = c[2]; Value a2_98914 = c[3]; Value b_98915 = c[4]; Value u3_98916 = c[5]; 
(void)({ const Value t234993 = u3_98916; set(self, NM(3444), t234993, SITE(146513)); t234993; });
bool hall5_98917 = ({ Value t234994 = get(q2_98912, NM(60), SITE(146514)); !equal(t234994, ({ 0.0; undefined; })); }); Value sum5_98918 = (hall5_98917 ? ({ Value t234995 = get(q2_98912, NM(60), SITE(146515)); add(t234995, get(q2_98912, NM(129), SITE(146516))); }) : Value((2.0 * num(get(q2_98912, NM(331), SITE(146517))))));
for (Walk t234996(listed({Value((-1.0)), Value(1.0)})); t234996.next();) { Value side8_98919 = t234996.now();
{
Value Q6_98920 = ({ const Value t234997[] = {get(self, NM(4), SITE(146518)), q2_98912, side8_98919}; call(G.place32_3735, undefined, t234997, uint32_t(3)); }); Value hits2_98921 = Value(array());
(void)({ Value t234998 = get(self, NM(4), SITE(146519)); Value t234999 = (less(side8_98919, Value(0.0), 0) ? a2_98914 : Value((num(sum5_98918) - num(b_98915)))); Value t235000 = (less(side8_98919, Value(0.0), 0) ? b_98915 : Value((num(sum5_98918) - num(a2_98914)))); f3616(t234998, Q6_98920, t234999, t235000, Value(function(w16574, "", 2, {hits2_98921}, 2)), undefined); });
for (Walk t235001(hits2_98921); t235001.next();) { const Value t235002 = listOf(t235001.now()); Value what_98924 = element(t235002, 0.0); Value e_98925 = element(t235002, 1.0);
(void)({ Value t235004; t235004 = ({ const Value t235005 = self; const Value t235006 = element(t235005, what_98924); if (t235006.none()) goto L235003; ({ const Value t235007[] = {k_98911, (hall5_98917 ? q2_98912 : made(SHAPE(2287), {Value((num(({ const Value t235008 = Q6_98920; ({ const Value t235009[] = {get(e_98925, NM(493), SITE(146520))}; invoke(t235008, NM(60), SITE(146521), t235009, uint32_t(1)); }); })) - 8.0)), add(({ const Value t235010 = Q6_98920; ({ const Value t235011[] = {get(e_98925, NM(493), SITE(146522))}; invoke(t235010, NM(129), SITE(146523), t235011, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_98920, l_98913, e_98925, a2_98914, b_98915}; call(t235006, t235005, t235007, uint32_t(7)); }); }); L235003: t235004; });
}
}
}
return undefined;
}
// function 136694
Value w16655(const Call& c) { (void)c;   const Value o_99336 = c.fn->held_()[0]; const Value e_99340 = c.fn->held_()[1];  Value f3_99342 = c[0]; 
return add(({ const Value t235561[] = {f3_99342}; call(o_99336, undefined, t235561, uint32_t(1)); }), e_99340);
}
// function 136695
Value w16657(const Call& c) { (void)c;   const Value o_99336 = c.fn->held_()[0];  Value f3_99344 = c[0]; 
return add(({ const Value t235563[] = {f3_99344}; call(o_99336, undefined, t235563, uint32_t(1)); }), Value(0.7));
}
// A3 136719
Value f16672(Value d_99395, Value o_99396, Value y_99397, Value pt_99388, Value f3_99389, Value side8_99392, double last4_99390) { 
Value p_99398 = ({ const Value t235611[] = {f3_99389, Value((num(side8_99392) * (last4_99390 - num(o_99396)))), y_99397}; call(pt_99388, undefined, t235611, uint32_t(3)); });
return listed({({ Value t235612 = element(p_99398, 0.0); add(t235612, Value((num(get(f3_99389, NM(126), SITE(146889))) * num(d_99395)))); }), element(p_99398, 1.0), Value(({ Value t235613 = element(p_99398, 2.0); (num(t235613) - (num(get(f3_99389, NM(186), SITE(146890))) * num(d_99395))); }))});
}
// function 136792
Value w16696(const Call& c) { (void)c;   const Value h4_99503 = c.fn->held_()[0];  Value s2_99525 = c[0]; 
return Value((less(s2_99525, add(get(h4_99503, NM(60), SITE(146992)), Value(18.0)), 1) && less(s2_99525, Value((num(get(h4_99503, NM(129), SITE(146993))) - 18.0)), 0)));
}
// hull5 137714
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99951 = c[0]; 
Value p_99952 = ({ const Value t236420[] = {get(q2_99951, NM(124), SITE(147627))}; call(G.ccw_4513, undefined, t236420, uint32_t(1)); });
return (truthy(({ const Value t236421[] = {p_99952}; call(G.convex_4514, undefined, t236421, uint32_t(1)); })) ? p_99952 : listed({listed({get(q2_99951, NM(321), SITE(147628)), get(q2_99951, NM(368), SITE(147629))}), listed({get(q2_99951, NM(322), SITE(147630)), get(q2_99951, NM(368), SITE(147631))}), listed({get(q2_99951, NM(322), SITE(147632)), get(q2_99951, NM(369), SITE(147633))}), listed({get(q2_99951, NM(321), SITE(147634)), get(q2_99951, NM(369), SITE(147635))})}));
}
// right 141118
Value w16941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100417 = c[0]; Value z_100418 = c[1]; 
Value h4_100419 = ({ const Value t237604 = self; ({ const Value t237605[] = {X_100417, z_100418}; invoke(t237604, NM(3477), SITE(148521), t237605, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148523)), NM(482), SITE(148524))) ? ({ const Value t237606 = self; ({ const Value t237607[] = {X_100417, Value((num(z_100418) - 45.0)), h4_100419}; invoke(t237606, NM(3473), SITE(148522), t237607, uint32_t(3)); }); }) : h4_100419);
}
// colours 141528
Value w16987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100771 = c[0]; Value z_100772 = c[1]; Value h4_100773 = c[2]; Value side8_100774 = c[3]; Value s0_100775 = c[4]; 
Value w_100776 = get(self, NM(4), SITE(149008)); const Value t238248 = listOf(({ const Value t238246 = w_100776; ({ const Value t238247[] = {X_100771}; invoke(t238246, NM(684), SITE(149009), t238247, uint32_t(1)); }); })); Value a2_100777 = element(t238248, 0.0); Value b_100778 = element(t238248, 1.0); Value t_100779 = element(t238248, 2.0); Value R6_100780 = ({ Value t238249 = get(get(self, NM(104), SITE(149010)), NM(646), SITE(149011)); element(t238249, (less(t_100779, Value(0.5), 0) ? a2_100777 : b_100778)); }); Value both2_100781 = Value(function(w16988, "both2", 1, {a2_100777, t_100779, b_100778, self}, 2));
Value c2_100782 = undefined;
if (truthy(get(self, NM(606), SITE(149012)))) {
{
Value A3_100793 = element(get(get(self, NM(104), SITE(149013)), NM(646), SITE(149014)), a2_100777); Value B14_100794 = element(get(get(self, NM(104), SITE(149015)), NM(646), SITE(149016)), b_100778); double d2_100795 = ({ double t238254 = (1.0 + (0.07 * num(({ const Value t238250[] = {get(w_100776, NM(492), SITE(149017)), Value(22.0), Value((num(X_100771) / 52.0)), Value((num(z_100772) / 60.0))}; call(G.noise2_270, undefined, t238250, uint32_t(4)); })))); (t238254 + ({ double t238253 = (0.035 * (1.0 - num(({ const Value t238251[] = {z_100772, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238251, uint32_t(3)); })))); (t238253 * num(({ const Value t238252[] = {get(w_100776, NM(492), SITE(149018)), Value(23.0), Value((num(X_100771) / 17.0)), Value((num(z_100772) / 19.0))}; call(G.noise2_270, undefined, t238252, uint32_t(4)); }))); })); });
Value g_100796 = ({ const Value t238255[] = {({ const Value t238256 = self; ({ const Value t238257[] = {get(A3_100793, NM(640), SITE(149019))}; invoke(t238256, NM(219), SITE(149020), t238257, uint32_t(1)); }); }), ({ const Value t238258 = self; ({ const Value t238259[] = {get(B14_100794, NM(640), SITE(149021))}; invoke(t238258, NM(219), SITE(149022), t238259, uint32_t(1)); }); }), t_100779}; call(G.mixc12_4699, undefined, t238255, uint32_t(3)); }); Value r4_100797 = ({ const Value t238260[] = {({ const Value t238263 = ({ const Value t238261 = self; ({ const Value t238262[] = {get(A3_100793, NM(619), SITE(149023))}; invoke(t238261, NM(219), SITE(149024), t238262, uint32_t(1)); }); }); truthy(t238263) ? t238263 : G.ROCK3_4704; }), ({ const Value t238266 = ({ const Value t238264 = self; ({ const Value t238265[] = {get(B14_100794, NM(619), SITE(149025))}; invoke(t238264, NM(219), SITE(149026), t238265, uint32_t(1)); }); }); truthy(t238266) ? t238266 : G.ROCK3_4704; }), t_100779}; call(G.mixc12_4699, undefined, t238260, uint32_t(3)); }); double q2_100798 = ({ Value t238271 = ({ Value t238268 = ({ Value t238267 = element(r4_100797, 0.0); add(t238267, element(r4_100797, 1.0)); }); add(t238268, element(r4_100797, 2.0)); }); (num(t238271) / num(({ Value t238270 = ({ Value t238269 = element(g_100796, 0.0); add(t238269, element(g_100796, 1.0)); }); add(t238270, element(g_100796, 2.0)); }))); });
return made(SHAPE(2315), {({ const Value t238272 = g_100796; ({ const Value t238273[] = {Value(function(w16989, "", 1, {Value(d2_100795)}, 2))}; invoke(t238272, NM(16), SITE(149027), t238273, uint32_t(1)); }); }), ({ const Value t238274 = g_100796; ({ const Value t238275[] = {Value(function(w16990, "", 1, {Value(q2_100798)}, 2))}; invoke(t238274, NM(16), SITE(149028), t238275, uint32_t(1)); }); }), ({ Value t238276 = get(get(self, NM(104), SITE(149029)), NM(646), SITE(149030)); element(t238276, (less(t_100779, Value(0.5), 0) ? a2_100777 : b_100778)); })});
}
}
Value over25_100783 = ({ const Value t238277[] = {w_100776, X_100771}; call(G.over19_4346, undefined, t238277, uint32_t(2)); }); Value gv_100784 = (truthy(over25_100783) ? Value(0.0) : ({ const Value t238278[] = {w_100776, X_100771, Value((num(z_100772) - num(({ const Value t238279[] = {w_100776, X_100771, side8_100774}; call(G.tarAt_1498, undefined, t238279, uint32_t(3)); })))), side8_100774}; call(G.woodAt_1499, undefined, t238278, uint32_t(4)); })); Value F6_100785 = (truthy(({ const Value t238289 = ({ const Value t238287 = ({ const bool t238286 = less(z_100772, Value(57.0), 1); t238286 ? Value(t238286) : ({ const Value t238285[] = {self, X_100771, z_100772, side8_100774}; call(G.closeTo_4180, undefined, t238285, uint32_t(4)); }); }); !truthy(t238287) ? t238287 : Value(less(gv_100784, Value(0.3), 0)); }); !truthy(t238289) ? t238289 : Value(!truthy(({ const Value t238288 = over25_100783; !truthy(t238288) ? t238288 : Value(less(z_100772, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t238284 = get(R6_100780, NM(1700), SITE(149035)); !truthy(t238284) ? t238284 : Value(!truthy(get(R6_100780, NM(724), SITE(149036)))); })) ? ((less(z_100772, Value(1300.0), 0) && !truthy(get(w_100776, NM(482), SITE(149032)))) ? ({ const Value t238280 = self; ({ const Value t238281[] = {X_100771, z_100772, side8_100774}; invoke(t238280, NM(1314), SITE(149031), t238281, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100780, NM(487), SITE(149034))) ? ({ const Value t238282 = self; ({ const Value t238283[] = {f4073(self, X_100771, z_100772, side8_100774), X_100771, z_100772, side8_100774}; invoke(t238282, NM(483), SITE(149033), t238283, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100782 = (truthy(F6_100785) ? ({ const Value t238290[] = {({ const Value t238291 = self; ({ const Value t238292[] = {({ const Value t238293[] = {TX(1079)}; call(both2_100781, undefined, t238293, uint32_t(1)); })}; invoke(t238291, NM(628), SITE(149037), t238292, uint32_t(1)); }); }), get(F6_100785, NM(186), SITE(149038)), ({ const Value t238294 = get(F6_100785, NM(1787), SITE(149039)); truthy(t238294) ? t238294 : Value(0.85); })}; call(G.mixc12_4699, undefined, t238290, uint32_t(3)); }) : ({ const Value t238295 = self; ({ const Value t238296[] = {({ const Value t238297[] = {TX(1079)}; call(both2_100781, undefined, t238297, uint32_t(1)); })}; invoke(t238295, NM(628), SITE(149040), t238296, uint32_t(1)); }); })));
(void)(c2_100782 = ({ const Value t238298[] = {get(get(w_100776, NM(104), SITE(149041)), NM(80), SITE(149042)), c2_100782, get(self, NM(614), SITE(149043)), h4_100773}; call(G.straw2_1510, undefined, t238298, uint32_t(4)); }));
if (less(gv_100784, Value(0.01), 1)) {
(void)(c2_100782 = ({ const Value t238299[] = {c2_100782, ({ Value t238300 = G.FLOOR2_1491; element(t238300, get(get(w_100776, NM(104), SITE(149044)), NM(80), SITE(149045))); }), Value((0.8 * num(gv_100784)))}; call(G.mixc12_4699, undefined, t238299, uint32_t(3)); }));
}
Value sb_100786 = (truthy(F6_100785) ? null : ({ const Value t238301[] = {w_100776, X_100771}; call(G.shrubsAt_1502, undefined, t238301, uint32_t(2)); }));
if (truthy(sb_100786)) {
(void)(c2_100782 = ({ const Value t238302[] = {c2_100782, element(sb_100786, 2.0), Value(({ Value t238305 = element(sb_100786, 3.0); (num(t238305) * num(({ const Value t238303[] = {Value((num(z_100772) - num(({ const Value t238304[] = {w_100776, X_100771, side8_100774}; call(G.tarAt_1498, undefined, t238304, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t238303, uint32_t(3)); }))); }))}; call(G.mixc12_4699, undefined, t238302, uint32_t(3)); }));
}
double d_100787 = ({ double t238311 = (1.0 + ({ double t238307 = (less(z_100772, Value(57.0), 0) ? 0.03 : 0.06); (t238307 * num(({ const Value t238306[] = {get(w_100776, NM(492), SITE(149046)), Value(22.0), Value((num(X_100771) / (40.0 + (num(z_100772) * 0.12)))), Value((num(z_100772) / (36.0 + (num(z_100772) * 0.16))))}; call(G.noise2_270, undefined, t238306, uint32_t(4)); }))); })); (t238311 + ({ double t238310 = (0.025 * (1.0 - num(({ const Value t238308[] = {z_100772, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238308, uint32_t(3)); })))); (t238310 * num(({ const Value t238309[] = {get(w_100776, NM(492), SITE(149047)), Value(23.0), Value((num(X_100771) / 15.0)), Value((num(z_100772) / 17.0))}; call(G.noise2_270, undefined, t238309, uint32_t(4)); }))); })); });
Value far8_100788 = (truthy(get(R6_100780, NM(1465), SITE(149050))) ? ({ Arr* t238312 = array(2); t238312->push(z_100772); spread(t238312, (truthy(get(R6_100780, NM(1412), SITE(149049))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100780, NM(1497), SITE(149048))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t238312r = call(G.ease_267, undefined, t238312->a, uint32_t(t238312->n)); keep(t238312); t238312r; }) : Value(0.0));
if (less(far8_100788, Value(0.0), 1)) {
(void)(c2_100782 = ({ const Value t238313[] = {c2_100782, ({ const Value t238314[] = {TX(1081)}; call(both2_100781, undefined, t238314, uint32_t(1)); }), far8_100788}; call(G.mixc12_4699, undefined, t238313, uint32_t(3)); }));
}
(void)(c2_100782 = listed({Value((num(element(c2_100782, 0.0)) * d_100787)), Value((num(element(c2_100782, 1.0)) * d_100787)), Value((num(element(c2_100782, 2.0)) * d_100787))}));
Value rock3_100789 = ({ const Value t238315[] = {TX(1966)}; call(both2_100781, undefined, t238315, uint32_t(1)); });
return made(SHAPE(2316), {c2_100782, rock3_100789, R6_100780, over25_100783, F6_100785, ({ Value t238317; t238317 = ({ const Value t238318 = F6_100785; if (t238318.none()) goto L238316; get(t238318, NM(754), SITE(149051)); }); L238316: t238317; }), ({ Value t238320; t238320 = ({ const Value t238321 = F6_100785; if (t238321.none()) goto L238319; get(t238321, NM(855), SITE(149052)); }); L238319: t238320; }), ({ Value t238323; t238323 = ({ const Value t238324 = F6_100785; if (t238324.none()) goto L238322; get(t238324, NM(869), SITE(149053)); }); L238322: t238323; }), ({ Value t238326; t238326 = ({ const Value t238327 = F6_100785; if (t238327.none()) goto L238325; get(t238327, NM(993), SITE(149054)); }); L238325: t238326; })});
}
// foot 141553
Value w16991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100801 = c[0]; Value z_100802 = c[1]; Value side8_100803 = c[2]; Value v_100804 = c[3]; 
Value M7_100805 = ({ const Value t238336 = self; Value t238335 = get(t238336, NM(1854), SITE(149061)); if (t238335.none()) { t238335 = construct(global(NM(679), SITE(149063)), nullptr, uint32_t(0)); set(t238336, NM(1854), t238335, SITE(149062)); } t238335; }); double c2_100806 = std::floor((num(X_100801) / 50.0));
Value l_100807 = ({ const Value t238337 = M7_100805; ({ const Value t238338[] = {Value(c2_100806)}; invoke(t238337, NM(75), SITE(149064), t238338, uint32_t(1)); }); }); Value b_100808 = null;
if (!truthy(l_100807)) {
{
if (less(get(M7_100805, NM(111), SITE(149065)), Value(400.0), 1)) {
(void)({ const Value t238339 = M7_100805; invoke(t238339, NM(530), SITE(149066), nullptr, uint32_t(0)); });
}
(void)({ const Value t238340 = M7_100805; ({ const Value t238341[] = {Value(c2_100806), (l_100807 = ({ const Value t238344 = ({ const Value t238342 = get(self, NM(4), SITE(149067)); ({ const Value t238343[] = {Value((num(X_100801) - 800.0)), add(X_100801, Value(800.0)), TX(495)}; invoke(t238342, NM(100), SITE(149068), t238343, uint32_t(3)); }); }); ({ const Value t238345[] = {Value(function(w16992, "", 1, {}, 2))}; invoke(t238344, NM(70), SITE(149069), t238345, uint32_t(1)); }); }))}; invoke(t238340, NM(76), SITE(149070), t238341, uint32_t(2)); }); });
}
}
for (Walk t238346(l_100807); t238346.next();) { Value q2_100810 = t238346.now();
if (((((!truthy(get(q2_100810, NM(137), SITE(149071))) && less(get(q2_100810, NM(718), SITE(149072)), Value(14.0), 1)) && less(X_100801, Value((num(get(q2_100810, NM(103), SITE(149073))) - 170.0)), 1)) && less(X_100801, add(get(q2_100810, NM(101), SITE(149074)), Value(170.0)), 0)) && (!truthy(b_100808) || ({ Value t238347 = get(q2_100810, NM(718), SITE(149075)); less(t238347, get(b_100808, NM(718), SITE(149076)), 1); })))) {
(void)(b_100808 = q2_100810);
}
}
if ((!truthy(b_100808) || less(v_100804, Value((0.4 * num(get(b_100808, NM(718), SITE(149077))))), 0))) {
return Value(0.0);
}
(void)({ const Value t238348 = get(self, NM(104), SITE(149078)); ({ const Value t238349[] = {b_100808, X_100801, z_100802, side8_100803}; invoke(t238348, NM(3268), SITE(149079), t238349, uint32_t(4)); }); });
return get(get(self, NM(104), SITE(149080)), NM(3266), SITE(149081));
}
// closing 141584
Value w16995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100827 = c[0]; Value z_100828 = c[1]; Value h4_100829 = c[2]; Value side8_100830 = c[3]; Value top3_100831 = c[4]; 
if (truthy(({ const Value t238373 = ({ const Value t238372 = ({ const Value t238371 = ({ const Value t238370 = ({ const bool t238369 = !truthy(get(get(get(self, NM(4), SITE(149099)), NM(104), SITE(149100)), NM(854), SITE(149101))); t238369 ? Value(t238369) : get(self, NM(606), SITE(149102)); }); truthy(t238370) ? t238370 : get(get(self, NM(4), SITE(149103)), NM(482), SITE(149104)); }); truthy(t238371) ? t238371 : Value(less(z_100828, Value(260.0), 0)); }); truthy(t238372) ? t238372 : Value(less(top3_100831, Value(1.0), 0)); }); truthy(t238373) ? t238373 : Value(less(h4_100829, add(top3_100831, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_100832 = ({ const Value t238374 = self; ({ const Value t238375[] = {X_100827, G.EMPTY_4689}; invoke(t238374, NM(178), SITE(149105), t238375, uint32_t(2)); }); }); double o_100833 = std::fabs(num(({ const Value t238376[] = {p_100832, Value((less(side8_100830, Value(0.0), 0) ? (30.0 - num(z_100828)) : (num(z_100828) - 35.6)))}; call(G.unbow_4165, undefined, t238376, uint32_t(2)); })));
if (((o_100833 < 215.0) || (o_100833 > 3000.0))) {
return Value(0.0);
}
Value e_100834 = (less(side8_100830, Value(0.0), 0) ? get(p_100832, NM(1070), SITE(149106)) : get(p_100832, NM(1788), SITE(149107))); Value d_100835 = ({ const Value t238377[] = {Value((o_100833 - num(e_100834))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t238377, uint32_t(3)); }); double n3_100836 = (less(d_100835, Value(860.0), 0) ? 0.0 : (less(d_100835, Value(1250.0), 0) ? 1.0 : (less(d_100835, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_100837 = element(G.FARD_4694, (4.0 + n3_100836)); Value b_100838 = element(G.FARD_4694, (5.0 + n3_100836)); double v_100839 = ({ double t238378 = (num(d_100835) - num(a2_100837)); (t238378 / (num(b_100838) - num(a2_100837))); }); double x_100840 = (num(X_100827) / 40.0); double i_100841 = std::floor(x_100840); Value f3_100842 = Value(function(w16996, "f3", 1, {Value(v_100839), side8_100830, e_100834, a2_100837, b_100838, self}, 2));
return Value(({ double t238389 = ({ double t238386 = ({ Value t238384 = ({ const Value t238379[] = {({ const Value t238380[] = {({ const Value t238381[] = {Value(i_100841)}; call(f3_100842, undefined, t238381, uint32_t(1)); }), ({ const Value t238382[] = {Value((i_100841 + 1.0))}; call(f3_100842, undefined, t238382, uint32_t(1)); }), Value((x_100840 - i_100841))}; call(G.mix3_265, undefined, t238380, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t238379, uint32_t(3)); }); (num(t238384) * num(({ const Value t238383[] = {Value(o_100833), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t238383, uint32_t(3)); }))); }); (t238386 * (1.0 - num(({ const Value t238385[] = {h4_100829, Value((num(top3_100831) - 60.0)), add(top3_100831, Value(10.0))}; call(G.ease_267, undefined, t238385, uint32_t(3)); })))); }); (t238389 * num(({ const Value t238387 = self; ({ const Value t238388[] = {X_100827}; invoke(t238387, NM(3479), SITE(149108), t238388, uint32_t(1)); }); }))); }));
}
// piece 141658
Value w17007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100907 = c[0]; Value len3_100908 = c[1]; Value step5_100909 = c[2]; Value D11_100910 = c[3]; Value fine2_100911 = c[4]; 
Value U2_100912 = (truthy(fine2_100911) ? ({ const Value t238509 = self; ({ const Value t238510[] = {k_100907}; invoke(t238509, NM(1476), SITE(149191), t238510, uint32_t(1)); }); }) : null);
Value w_100913 = get(self, NM(4), SITE(149192)); Value T6_100914 = get(self, NM(174), SITE(149193)); double S03_100915 = (num(k_100907) * num(len3_100908)); Value o0_100916 = ({ const Value t238511 = T6_100914; ({ const Value t238512[] = {Value(S03_100915), Value(object())}; invoke(t238511, NM(81), SITE(149194), t238512, uint32_t(2)); }); }); Value ox_100917 = get(o0_100916, NM(7), SITE(149195)); Value oy_100918 = get(o0_100916, NM(8), SITE(149196)); Value oz_100919 = get(o0_100916, NM(493), SITE(149197)); Value L5_100920 = ({ const Value t238513[] = {Value((truthy(fine2_100911) ? 4000.0 : 2400.0))}; construct(G.Heap_4715, t238513, uint32_t(1)); });
Value walls2_100921 = null; Value plain12_100922 = null;
Value out10_100923 = made(SHAPE(2317), {Value(S03_100915), len3_100908, ox_100917, oy_100918, oz_100919, Value(array()), Value(array()), Value(array())}); double N8_100924 = (truthy(U2_100912) ? (num(lengthOf(U2_100912, SITE(149198))) - 1.0) : Jround((num(len3_100908) / num(step5_100909)))); Value P15_100925 = Value(array());
Value M7_100926 = ({ Value t238515; t238515 = ({ const Value t238516 = get(self, NM(606), SITE(149199)); if (t238516.none()) goto L238514; ({ const Value t238517[] = {Value(S03_100915), add(Value(S03_100915), len3_100908)}; invoke(t238516, NM(450), SITE(149200), t238517, uint32_t(2)); }); }); L238514: t238515; }); Value list5_100927 = ({ const Value t238518 = w_100913; ({ const Value t238519[] = {Value((S03_100915 - 700.0)), add(add(Value(S03_100915), len3_100908), Value(700.0))}; invoke(t238518, NM(100), SITE(149201), t238519, uint32_t(2)); }); }); Value near14_100928 = ({ const Value t238520 = list5_100927; set(out10_100923, NM(100), t238520, SITE(149202)); t238520; }); Value tun_100929 = ({ const Value t238521 = list5_100927; ({ const Value t238522[] = {Value(function(w17008, "", 1, {}, 2))}; invoke(t238521, NM(70), SITE(149203), t238522, uint32_t(1)); }); }); Value bri_100930 = ({ const Value t238523 = list5_100927; ({ const Value t238524[] = {Value(function(w17009, "", 1, {}, 2))}; invoke(t238523, NM(70), SITE(149204), t238524, uint32_t(1)); }); }); Value town2_100931 = ({ const Value t238525 = list5_100927; ({ const Value t238526[] = {Value(function(w17010, "", 1, {}, 2))}; invoke(t238525, NM(70), SITE(149205), t238526, uint32_t(1)); }); }); Value stops2_100932 = ({ const Value t238527 = list5_100927; ({ const Value t238528[] = {Value(function(w17011, "", 1, {}, 2))}; invoke(t238527, NM(70), SITE(149206), t238528, uint32_t(1)); }); });

Value line10_100936 = Value(function(w17018, "line10", 1, {T6_100914, w_100913, ox_100917, oy_100918, oz_100919, stops2_100932, tun_100929, self}, 2));
{ double i_100963 = 0.0;
for (; (i_100963 <= N8_100924); (i_100963 = (i_100963 + 1.0))) {
(void)({ const Value t238530 = P15_100925; ({ const Value t238531[] = {({ const Value t238532[] = {add(Value(S03_100915), (truthy(U2_100912) ? element(U2_100912, i_100963) : Value((i_100963 * num(step5_100909)))))}; call(line10_100936, undefined, t238532, uint32_t(1)); })}; invoke(t238530, NM(2), SITE(149207), t238531, uint32_t(1)); }); });
} }
Value LG_100937 = ({ const Value t238533 = P15_100925; invoke(t238533, NM(74), SITE(149208), nullptr, uint32_t(0)); }); Value more8_100938 = ({ const Value t238534 = self; ({ const Value t238535[] = {Value(S03_100915), len3_100908, fine2_100911}; invoke(t238534, NM(1219), SITE(149209), t238535, uint32_t(3)); }); });
for (Walk t238536(more8_100938); t238536.next();) { Value s2_100964 = t238536.now();
if ((less(s2_100964, Value((S03_100915 + 0.005)), 1) && less(s2_100964, Value((num(add(Value(S03_100915), len3_100908)) - 0.005)), 0))) {
(void)({ const Value t238537 = LG_100937; ({ const Value t238538[] = {({ const Value t238539[] = {s2_100964}; call(line10_100936, undefined, t238539, uint32_t(1)); })}; invoke(t238537, NM(2), SITE(149210), t238538, uint32_t(1)); }); });
}
}
if (({ Value t238540 = lengthOf(LG_100937, SITE(149211)); less(t238540, lengthOf(P15_100925, SITE(149212)), 1); })) {
{
(void)({ const Value t238541 = LG_100937; ({ const Value t238542[] = {Value(function(w17019, "", 2, {}, 2))}; invoke(t238541, NM(78), SITE(149213), t238542, uint32_t(1)); }); });
{ double i_100967 = (num(lengthOf(LG_100937, SITE(149214))) - 2.0);
for (; (i_100967 > 0.0); (i_100967 = (i_100967 - 1.0))) {
if ((({ Value t238544 = get(element(LG_100937, (i_100967 + 1.0)), NM(103), SITE(149215)); (num(t238544) - num(get(element(LG_100937, i_100967), NM(103), SITE(149216)))); }) < 0.000001)) {
(void)({ const Value t238545 = LG_100937; ({ const Value t238546[] = {Value(i_100967), Value(1.0)}; invoke(t238545, NM(526), SITE(149217), t238546, uint32_t(2)); }); });
}
} }
}
}
double NG_100939 = (num(lengthOf(LG_100937, SITE(149218))) - 1.0);
Value at19_100940 = Value(function(w17020, "at19", 3, {oy_100918}, 2));
Value lines7_100941 = ({ const Value t238551 = ({ Value t238548; t238548 = ({ const Value t238549 = get(self, NM(342), SITE(149219)); if (t238549.none()) goto L238547; ({ const Value t238550[] = {Value(S03_100915), add(Value(S03_100915), len3_100908)}; invoke(t238549, NM(450), SITE(149220), t238550, uint32_t(2)); }); }); L238547: t238548; }); truthy(t238551) ? t238551 : Value(array()); }); Value seen4_100942 = (truthy(M7_100926) ? Value(array()) : ({ const Value t238556 = ({ const Value t238554 = ({ const Value t238552 = list5_100927; ({ const Value t238553[] = {Value(function(w17021, "", 1, {}, 2))}; invoke(t238552, NM(70), SITE(149221), t238553, uint32_t(1)); }); }); ({ const Value t238555[] = {Value(function(w17022, "", 1, {self}, 2))}; invoke(t238554, NM(16), SITE(149222), t238555, uint32_t(1)); }); }); ({ const Value t238557[] = {Value(function(w17023, "", 1, {}, 2))}; invoke(t238556, NM(70), SITE(149223), t238557, uint32_t(1)); }); }));
for (Walk t238558(listed({Value((-1.0)), Value(1.0)})); t238558.next();) { Value side8_100979 = t238558.now();
{
Value span7_100980 = Value(function(w17025, "span7", 1, {M7_100926, w_100913, fine2_100911, D11_100910, side8_100979, lines7_100941, at19_100940, k_100907, seen4_100942, oy_100918, self}, 2)); Value col_100981 = ({ const Value t238559 = LG_100937; ({ const Value t238560[] = {span7_100980}; invoke(t238559, NM(16), SITE(149224), t238560, uint32_t(1)); }); });
(void)({ const Value t238561 = LG_100937; ({ const Value t238562[] = {Value(function(w17027, "", 2, {col_100981, side8_100979, at19_100940, oy_100918, self}, 2))}; invoke(t238561, NM(21), SITE(149225), t238562, uint32_t(1)); }); });
Value J4_100982 = ({ const Value t238563[] = {D11_100910}; call(G.outer_4690, undefined, t238563, uint32_t(1)); }); Value run9_100983 = construct(global(NM(679), SITE(149226)), nullptr, uint32_t(0)); Value hid_100984 = construct(global(NM(306), SITE(149227)), nullptr, uint32_t(0));
if (truthy(({ const Value t238565 = fine2_100911; !truthy(t238565) ? t238565 : ({ const Value t238564 = self; invoke(t238564, NM(3011), SITE(149228), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_101031 = 0.0; double i_101032 = 1.0;
for (; (i_101032 <= NG_100939); (i_101032 = (i_101032 + 1.0))) {
if (truthy(({ const Value t238567[] = {Value((num(get(element(LG_100937, i_101032), NM(103), SITE(149229))) - S03_100915))}; call(G.onGrid_4691, undefined, t238567, uint32_t(1)); }))) {
{
bool dry6_101033 = (({ double t238568 = i_101032; (t238568 - a2_101031); }) > 1.0);
{ double e_101034 = a2_101031;
for (; (dry6_101033 && ({ double t238570 = e_101034; (t238570 <= i_101032); })); (e_101034 = (e_101034 + 1.0))) {
{ Value j_101035 = J4_100982;
for (; (dry6_101033 && ({ Value t238572 = j_101035; less(t238572, lengthOf(element(col_100981, e_101034), SITE(149230)), 0); })); (j_101035 = Value((num(j_101035) + 1.0)))) {
if (!equal(get(({ Value t238573 = element(col_100981, e_101034); element(t238573, j_101035); }), NM(754), SITE(149231)), null)) {
(void)(dry6_101033 = false);
}
} }
} }
if (dry6_101033) {
{
(void)({ const Value t238574 = run9_100983; ({ const Value t238575[] = {Value(a2_101031), Value(i_101032)}; invoke(t238574, NM(76), SITE(149232), t238575, uint32_t(2)); }); });
{ double e_101036 = a2_101031;
for (; ({ double t238577 = e_101036; (t238577 < i_101032); }); (e_101036 = (e_101036 + 1.0))) {
{
if (({ double t238578 = e_101036; (t238578 > a2_101031); })) {
{
double u_101037 = ({ double t238581 = ({ Value t238579 = get(element(LG_100937, e_101036), NM(103), SITE(149233)); (num(t238579) - num(get(element(LG_100937, a2_101031), NM(103), SITE(149234)))); }); (t238581 / ({ Value t238580 = get(element(LG_100937, i_101032), NM(103), SITE(149235)); (num(t238580) - num(get(element(LG_100937, a2_101031), NM(103), SITE(149236)))); })); });
{ Value j_101038 = J4_100982;
for (; ({ Value t238583 = j_101038; less(t238583, lengthOf(element(col_100981, e_101036), SITE(149237)), 0); }); (j_101038 = Value((num(j_101038) + 1.0)))) {
{
Value q2_101039 = ({ Value t238584 = element(col_100981, e_101036); element(t238584, j_101038); }); Value x_101040 = ({ Value t238585 = element(col_100981, a2_101031); element(t238585, j_101038); }); Value y_101041 = ({ Value t238586 = element(col_100981, i_101032); element(t238586, j_101038); });
(void)({ const Value t238589 = ({ const Value t238587 = get(x_101040, NM(124), SITE(149238)); ({ const Value t238588[] = {Value(function(w17028, "", 2, {y_101041, Value(u_101037)}, 2))}; invoke(t238587, NM(16), SITE(149239), t238588, uint32_t(1)); }); }); set(q2_101039, NM(124), t238589, SITE(149240)); t238589; });
(void)({ const Value t238591 = ({ const Value t238590[] = {get(x_101040, NM(140), SITE(149241)), get(y_101041, NM(140), SITE(149242)), Value(u_101037)}; call(G.mix3_265, undefined, t238590, uint32_t(3)); }); set(q2_101039, NM(140), t238591, SITE(149243)); t238591; });
(void)({ const Value t238593 = ({ const Value t238592[] = {get(x_101040, NM(334), SITE(149244)), get(y_101041, NM(334), SITE(149245)), Value(u_101037)}; call(G.mix3_265, undefined, t238592, uint32_t(3)); }); set(q2_101039, NM(334), t238593, SITE(149246)); t238593; });
(void)({ const Value t238595 = ({ const Value t238594[] = {get(x_101040, NM(493), SITE(149247)), get(y_101041, NM(493), SITE(149248)), Value(u_101037)}; call(G.mix3_265, undefined, t238594, uint32_t(3)); }); set(q2_101039, NM(493), t238595, SITE(149249)); t238595; });
}
} }
}
}
(void)({ const Value t238596 = hid_100984; ({ const Value t238597[] = {Value(e_101036)}; invoke(t238596, NM(307), SITE(149250), t238597, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_101031 = i_101032);
}
}
} }
}
}
Value yardOf_100985 = Value(function(w17029, "yardOf", 2, {fine2_100911, side8_100979, stops2_100932, town2_100931}, 2)); Value ctx_100986 = made(SHAPE(2318), {M7_100926, step5_100909, Value(function(w17032, "x", 1, {}, 2)), Value(function(w17033, "W", 1, {side8_100979}, 2)), Value(function(w17034, "flat", 1, {side8_100979}, 2)), (truthy(({ const Value t238598 = lengthOf(town2_100931, SITE(149251)); !truthy(t238598) ? t238598 : fine2_100911; })) ? yardOf_100985 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_100910, G.DALED_4697)), listed({Value(!truthy(({ const Value t238599 = self; ({ const Value t238600[] = {Value((num(k_100907) - 1.0))}; invoke(t238599, NM(1794), SITE(149252), t238600, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238601 = self; ({ const Value t238602[] = {add(k_100907, Value(1.0))}; invoke(t238601, NM(1794), SITE(149253), t238602, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_100986, NM(1799), SITE(149254)))) {
{
Value q2_101051 = ({ const Value t238603 = self; ({ const Value t238604[] = {({ const Value t238608 = get(({ Value t238607 = get(get(self, NM(104), SITE(149255)), NM(646), SITE(149256)); element(t238607, element(({ const Value t238605 = w_100913; ({ const Value t238606[] = {Value((S03_100915 + (num(len3_100908) / 2.0)))}; invoke(t238605, NM(684), SITE(149257), t238606, uint32_t(1)); }); }), 0.0)); }), NM(1529), SITE(149258)); !t238608.none() ? t238608 : get(get(w_100913, NM(104), SITE(149259)), NM(1529), SITE(149260)); })}; invoke(t238603, NM(219), SITE(149261), t238604, uint32_t(1)); }); });
if (!truthy(({ const Value t238609 = global(NM(122), SITE(149262)); ({ const Value t238610[] = {q2_101051}; invoke(t238609, NM(785), SITE(149263), t238610, uint32_t(1)); }); }))) {
(void)(q2_101051 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238611 = q2_101051; set(ctx_100986, NM(1529), t238611, SITE(149264)); t238611; });
(void)({ const bool t238617 = (({ Value t238616 = ({ const Value t238612 = global(NM(14), SITE(149265)); ({ Arr* t238613 = array(1); spread(t238613, q2_101051); const Value t238613r = invoke(t238612, NM(130), SITE(149266), t238613->a, uint32_t(t238613->n)); keep(t238613); t238613r; }); }); (num(t238616) - num(({ const Value t238614 = global(NM(14), SITE(149267)); ({ Arr* t238615 = array(1); spread(t238615, q2_101051); const Value t238615r = invoke(t238614, NM(134), SITE(149268), t238615->a, uint32_t(t238615->n)); keep(t238615); t238615r; }); }))); }) < 34.0); set(ctx_100986, NM(1800), Value(t238617), SITE(149269)); t238617; });
}
}
{
Value K2_101052 = ({ const Value t238619 = self; Value t238618 = get(t238619, NM(225), SITE(149270)); if (!truthy(t238618)) { t238618 = construct(global(NM(679), SITE(149272)), nullptr, uint32_t(0)); set(t238619, NM(225), t238618, SITE(149271)); } t238618; });
if (less(get(K2_101052, NM(111), SITE(149273)), Value(400.0), 1)) {
(void)({ const Value t238620 = K2_101052; invoke(t238620, NM(530), SITE(149274), nullptr, uint32_t(0)); });
}
(void)({ const Value t238621 = f17038(Value((S03_100915 - num(step5_100909))), K2_101052, line10_100936, span7_100980, fine2_100911, D11_100910, side8_100979); set(ctx_100986, NM(1295), t238621, SITE(149275)); t238621; });
(void)({ const Value t238622 = f17038(add(add(Value(S03_100915), len3_100908), step5_100909), K2_101052, line10_100936, span7_100980, fine2_100911, D11_100910, side8_100979); set(ctx_100986, NM(1445), t238622, SITE(149276)); t238622; });
(void)({ const Value t238623 = LG_100937; ({ const Value t238624[] = {Value(function(w17040, "", 2, {Value(NG_100939), col_100981, K2_101052, fine2_100911, D11_100910, side8_100979}, 2))}; invoke(t238623, NM(21), SITE(149277), t238624, uint32_t(1)); }); });
}
for (Walk t238625(col_100981); t238625.next();) { Value l_101066 = t238625.now();
{
Value r4_101067 = get(element(l_101066, 0.0), NM(493), SITE(149278)); Value o_101068 = null;
for (Walk t238626(l_101066); t238626.next();) { Value q2_101069 = t238626.now();
{
if (truthy(o_101068)) {
(void)(r4_101067 = ({ Value t238630 = r4_101067; add(t238630, Value(({ double t238629 = ({ Value t238627 = get(q2_101069, NM(493), SITE(149279)); (num(t238627) - num(get(o_101068, NM(493), SITE(149280)))); }); Jhypot(t238629, ({ Value t238628 = get(q2_101069, NM(140), SITE(149281)); (num(t238628) - num(get(o_101068, NM(140), SITE(149282)))); })); }))); }));
}
(void)({ const Value t238631 = r4_101067; set(q2_101069, NM(617), t238631, SITE(149283)); t238631; });
(void)(o_101068 = q2_101069);
}
}
}
}
(void)f4125(self, LG_100937, col_100981, side8_100979, ctx_100986);
for (Walk t238632(({ Arr* t238634 = array(1); spread(t238634, run9_100983); Value{t238634}; })); t238632.next();) { const Value t238633 = listOf(t238632.now()); Value a2_101070 = element(t238633, 0.0); Value b_101071 = element(t238633, 1.0);
if (truthy(({ const Value t238639 = ({ const Value t238635 = element(col_100981, a2_101070); ({ const Value t238636[] = {Value(function(w17041, "", 2, {J4_100982}, 2))}; invoke(t238635, NM(73), SITE(149284), t238636, uint32_t(1)); }); }); truthy(t238639) ? t238639 : ({ const Value t238637 = element(col_100981, b_101071); ({ const Value t238638[] = {Value(function(w17042, "", 2, {J4_100982}, 2))}; invoke(t238637, NM(73), SITE(149285), t238638, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238640 = run9_100983; ({ const Value t238641[] = {a2_101070}; invoke(t238640, NM(115), SITE(149286), t238641, uint32_t(1)); }); });
{ Value e_101076 = a2_101070;
for (; less(e_101076, b_101071, 0); (e_101076 = Value((num(e_101076) + 1.0)))) {
(void)({ const Value t238643 = hid_100984; ({ const Value t238644[] = {e_101076}; invoke(t238643, NM(115), SITE(149287), t238644, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238645(run9_100983); t238645.next();) { const Value t238646 = listOf(t238645.now()); Value a2_101077 = element(t238646, 0.0); Value b_101078 = element(t238646, 1.0);
{ Value e_101079 = add(a2_101077, Value(1.0));
for (; less(e_101079, b_101078, 0); (e_101079 = Value((num(e_101079) + 1.0)))) {
{
double u_101080 = ({ double t238650 = ({ Value t238648 = get(element(LG_100937, e_101079), NM(103), SITE(149288)); (num(t238648) - num(get(element(LG_100937, a2_101077), NM(103), SITE(149289)))); }); (t238650 / ({ Value t238649 = get(element(LG_100937, b_101078), NM(103), SITE(149290)); (num(t238649) - num(get(element(LG_100937, a2_101077), NM(103), SITE(149291)))); })); }); Value q2_101081 = element(element(col_100981, e_101079), J4_100982); Value x_101082 = element(element(col_100981, a2_101077), J4_100982); Value y_101083 = element(element(col_100981, b_101078), J4_100982); Value K2_101084 = get(q2_101081, NM(1199), SITE(149292)); Value A3_101085 = get(x_101082, NM(1199), SITE(149293)); Value B14_101086 = get(y_101083, NM(1199), SITE(149294));
(void)({ const Value t238652 = ({ const Value t238651[] = {get(x_101082, NM(617), SITE(149295)), get(y_101083, NM(617), SITE(149296)), Value(u_101080)}; call(G.mix3_265, undefined, t238651, uint32_t(3)); }); set(q2_101081, NM(617), t238652, SITE(149297)); t238652; });
for (Walk t238653(listed({TX(276), TX(246), TX(13913), TX(13914)})); t238653.next();) { Value k2_101087 = t238653.now();
if ((({ Value t238654 = element(A3_101085, k2_101087); !equal(t238654, ({ 0.0; undefined; })); }) && ({ Value t238655 = element(B14_101086, k2_101087); !equal(t238655, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238657 = ({ const Value t238656[] = {element(A3_101085, k2_101087), element(B14_101086, k2_101087), Value(u_101080)}; call(G.mix3_265, undefined, t238656, uint32_t(3)); }); put(K2_101084, k2_101087, t238657); t238657; });
}
}
(void)({ const Value t238659 = ({ const Value t238658[] = {get(A3_101085, NM(186), SITE(149298)), get(B14_101086, NM(186), SITE(149299)), Value(u_101080)}; call(G.mixc12_4699, undefined, t238658, uint32_t(3)); }); set(K2_101084, NM(186), t238659, SITE(149300)); t238659; });
if (truthy(({ const Value t238660 = get(A3_101085, NM(619), SITE(149301)); !truthy(t238660) ? t238660 : get(B14_101086, NM(619), SITE(149302)); }))) {
(void)({ const Value t238662 = ({ const Value t238661[] = {get(A3_101085, NM(619), SITE(149303)), get(B14_101086, NM(619), SITE(149304)), Value(u_101080)}; call(G.mixc12_4699, undefined, t238661, uint32_t(3)); }); set(K2_101084, NM(619), t238662, SITE(149305)); t238662; });
}
(void)({ const Value t238667 = (truthy(({ const Value t238666 = get(A3_101085, NM(1067), SITE(149311)); !truthy(t238666) ? t238666 : get(B14_101086, NM(1067), SITE(149312)); })) ? ({ const Value t238663[] = {get(A3_101085, NM(1067), SITE(149306)), get(B14_101086, NM(1067), SITE(149307)), Value(u_101080)}; call(G.mixc12_4699, undefined, t238663, uint32_t(3)); }) : ({ const Value t238665 = ({ const Value t238664 = get(A3_101085, NM(1067), SITE(149308)); truthy(t238664) ? t238664 : get(B14_101086, NM(1067), SITE(149309)); }); truthy(t238665) ? t238665 : get(K2_101084, NM(1067), SITE(149310)); })); set(K2_101084, NM(1067), t238667, SITE(149313)); t238667; });
}
} }
}
(void)({ const Value t238668 = LG_100937; ({ const Value t238669[] = {Value(function(w17043, "", 2, {col_100981, side8_100979}, 2))}; invoke(t238668, NM(21), SITE(149314), t238669, uint32_t(1)); }); });
(void)({ const Value t238670 = get(ctx_100986, NM(7), SITE(149315)); set(LG_100937, NM(7), t238670, SITE(149316)); t238670; });
{ Box* i_101090 = box(Value(0.0));
for (bool t238671 = false;; t238671 = true) { if (t238671) { i_101090 = box(i_101090->v); (i_101090->v = Value((num(i_101090->v) + 1.0)));
 } if (!less(i_101090->v, Value(NG_100939), 0)) break;
{ Box* j_101091 = box(Value(0.0));
for (bool t238672 = false;; t238672 = true) { if (t238672) { j_101091 = box(j_101091->v); (j_101091->v = Value((num(j_101091->v) + 1.0)));
 } if (!({ Value t238673 = j_101091->v; less(t238673, add(lengthOf(D11_100910, SITE(149317)), Value(2.0)), 0); })) break;
{
Value far8_101092 = ({ const bool t238676 = less(j_101091->v, J4_100982, 3); !t238676 ? Value(t238676) : ({ const Value t238674 = hid_100984; ({ const Value t238675[] = {i_101090->v}; invoke(t238674, NM(84), SITE(149318), t238675, uint32_t(1)); }); }); });
if (truthy(({ const Value t238679 = far8_101092; !truthy(t238679) ? t238679 : Value(!truthy(({ const Value t238677 = run9_100983; ({ const Value t238678[] = {i_101090->v}; invoke(t238677, NM(84), SITE(149319), t238678, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_101093 = (truthy(far8_101092) ? ({ const Value t238680 = run9_100983; ({ const Value t238681[] = {i_101090->v}; invoke(t238680, NM(75), SITE(149320), t238681, uint32_t(1)); }); }) : add(i_101090->v, Value(1.0))); double step6_101094 = ({ Value t238682 = get(element(LG_100937, i1_101093), NM(103), SITE(149321)); (num(t238682) - num(get(element(LG_100937, i_101090->v), NM(103), SITE(149322)))); });
Value a2_101095 = ({ Value t238683 = element(col_100981, i_101090->v); element(t238683, j_101091->v); }); Value b_101096 = ({ Value t238684 = element(col_100981, i1_101093); element(t238684, j_101091->v); });
Value c2_101097 = ({ Value t238685 = element(col_100981, i1_101093); element(t238685, add(j_101091->v, Value(1.0))); }); Value d_101098 = ({ Value t238686 = element(col_100981, i_101090->v); element(t238686, add(j_101091->v, Value(1.0))); });
if (equal(D11_100910, G.DALED_4697)) {
{
Value lo_101101 = (truthy(({ Value t238688 = G.MORE_4698; element(t238688, j_101091->v); })) ? element(({ Value t238687 = G.MORE_4698; element(t238687, j_101091->v); }), 0.0) : j_101091->v); Value up6_101102 = (truthy(({ Value t238689 = G.MORE_4698; element(t238689, add(j_101091->v, Value(1.0))); })) ? lo_101101 : add(j_101091->v, Value(1.0)));
if ((equal(i_101090->v, Value(0.0)) && !truthy(({ const Value t238690 = self; ({ const Value t238691[] = {Value((num(k_100907) - 1.0))}; invoke(t238690, NM(1794), SITE(149323), t238691, uint32_t(1)); }); })))) {
{
(void)(a2_101095 = element(element(col_100981, i_101090->v), lo_101101));
(void)(d_101098 = element(element(col_100981, i_101090->v), up6_101102));
}
}
if ((equal(i1_101093, Value(NG_100939)) && !truthy(({ const Value t238692 = self; ({ const Value t238693[] = {add(k_100907, Value(1.0))}; invoke(t238692, NM(1794), SITE(149324), t238693, uint32_t(1)); }); })))) {
{
(void)(b_101096 = element(element(col_100981, i1_101093), lo_101101));
(void)(c2_101097 = element(element(col_100981, i1_101093), up6_101102));
}
}
}
}
if (truthy(get(c2_101097, NM(433), SITE(149325)))) {
(void)(c2_101097 = get(c2_101097, NM(433), SITE(149326)));
}
if (truthy(get(d_101098, NM(433), SITE(149327)))) {
(void)(d_101098 = get(d_101098, NM(433), SITE(149328)));
}
if (({ double t238697 = ({ Value t238694 = get(a2_101095, NM(140), SITE(149329)); Value t238695 = get(b_101096, NM(140), SITE(149330)); Value t238696 = get(c2_101097, NM(140), SITE(149331)); Jmax(Jmax(Jmax(num(t238694), num(t238695)), num(t238696)), num(get(d_101098, NM(140), SITE(149332)))); }); (t238697 < (num(get(element(LG_100937, i_101090->v), NM(542), SITE(149333))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t238701 = !truthy(far8_101092); !t238701 ? Value(t238701) : ({ const Value t238700 = ({ const Value t238698 = get(element(LG_100937, i_101090->v), NM(1795), SITE(149334)); !truthy(t238698) ? t238698 : Value(!truthy(get(element(LG_100937, add(i_101090->v, Value(1.0))), NM(1795), SITE(149335)))); }); truthy(t238700) ? t238700 : ({ const bool t238699 = !truthy(get(element(LG_100937, i_101090->v), NM(1795), SITE(149336))); !t238699 ? Value(t238699) : get(element(LG_100937, add(i_101090->v, Value(1.0))), NM(1795), SITE(149337)); }); }); }))) {
{
if (!truthy(M7_100926)) {
{
if (truthy(({ const Value t238705 = ({ const Value t238702 = fine2_100911; truthy(t238702) ? t238702 : Value(less(get(a2_101095, NM(550), SITE(149338)), Value(1.6), 1)); }); !truthy(t238705) ? t238705 : Value(((less(get(a2_101095, NM(550), SITE(149339)), Value(1.6), 0) || (std::fabs(({ Value t238703 = get(a2_101095, NM(140), SITE(149340)); (num(t238703) - num(get(b_101096, NM(140), SITE(149341)))); })) > 0.3)) || (std::fabs(({ Value t238704 = get(c2_101097, NM(140), SITE(149342)); (num(t238704) - num(get(d_101098, NM(140), SITE(149343)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_101103 = (less(side8_100979, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_101097, NM(550), SITE(149344)), Value(w0_101103), 2)) {
continue;
}
if (less(get(a2_101095, NM(550), SITE(149345)), Value(w0_101103), 0)) {
{
double u_101104 = ({ double t238707 = (w0_101103 - num(get(a2_101095, NM(550), SITE(149346)))); (t238707 / ({ Value t238706 = get(c2_101097, NM(550), SITE(149347)); (num(t238706) - num(get(a2_101095, NM(550), SITE(149348)))); })); });
(void)(a2_101095 = ({ Value t238708 = a2_101095; Value t238709 = d_101098; f17044(t238708, t238709, element(LG_100937, i_101090->v), u_101104, w0_101103, at19_100940, side8_100979, oy_100918); }));
(void)(b_101096 = ({ Value t238710 = b_101096; Value t238711 = c2_101097; f17044(t238710, t238711, element(LG_100937, add(i_101090->v, Value(1.0))), u_101104, w0_101103, at19_100940, side8_100979, oy_100918); }));
Value low9_101106 = (truthy(get(element(LG_100937, i_101090->v), NM(1795), SITE(149349))) ? b_101096 : a2_101095); Value up6_101107 = (truthy(get(element(LG_100937, i_101090->v), NM(1795), SITE(149350))) ? a2_101095 : b_101096); Value lp_101108 = (truthy(get(element(LG_100937, i_101090->v), NM(1795), SITE(149351))) ? element(LG_100937, add(i_101090->v, Value(1.0))) : element(LG_100937, i_101090->v)); double o_101109 = (num(side8_100979) * num(add((less(side8_100979, Value(0.0), 0) ? get(lp_101108, NM(1070), SITE(149352)) : get(lp_101108, NM(1788), SITE(149353))), Value(w0_101103)))); Value C22_101112 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_101094 > 1.0)) {
(void)({ const Value t238712 = L5_100920; ({ const Value t238713[] = {f17046(low9_101106, up6_101107, LG_100937, i_101090, lp_101108, at19_100940, o_101109, oy_100918), f17046(up6_101107, up6_101107, LG_100937, i_101090, lp_101108, at19_100940, o_101109, oy_100918), f17045(up6_101107), f17045(low9_101106), C22_101112, Value(3.0)}; invoke(t238712, NM(1069), SITE(149354), t238713, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_101099 = ({ const Value t238716 = ({ const Value t238715 = ({ const bool t238714 = !truthy(M7_100926); !t238714 ? Value(t238714) : get(element(LG_100937, i_101090->v), NM(1795), SITE(149355)); }); !truthy(t238715) ? t238715 : get(element(LG_100937, add(i_101090->v, Value(1.0))), NM(1795), SITE(149356)); }); !truthy(t238716) ? t238716 : Value(less(get(a2_101095, NM(550), SITE(149357)), Value(17.0), 0)); }); Value sm_101100 = add(get(element(LG_100937, i_101090->v), NM(103), SITE(149358)), Value((step6_101094 / 2.0)));
if (truthy(({ const Value t238717 = M7_100926; !truthy(t238717) ? t238717 : Value((step6_101094 < 0.1)); }))) {
{
Value q2_101120 = ({ const Value t238718 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t238719[] = {Value(function(w17047, "", 1, {w_100913, Value(reinterpret_cast<uint64_t>(j_101091), 0), side8_100979}, 2))}; invoke(t238718, NM(16), SITE(149359), t238719, uint32_t(1)); }); });
Value lo_101121 = (({ Value t238720 = get(d_101098, NM(140), SITE(149360)); less(t238720, get(c2_101097, NM(140), SITE(149361)), 0); }) ? listed({a2_101095, d_101098}) : listed({b_101096, c2_101097})); Value hi_101122 = (({ Value t238721 = get(d_101098, NM(140), SITE(149362)); less(t238721, get(c2_101097, NM(140), SITE(149363)), 0); }) ? listed({b_101096, c2_101097}) : listed({a2_101095, d_101098}));
if ((({ Value t238722 = get(element(hi_101122, 1.0), NM(140), SITE(149364)); (num(t238722) - num(get(element(lo_101121, 1.0), NM(140), SITE(149365)))); }) > 1.5)) {
{
double u_101125 = (0.16 / Jmax(0.4, ({ Value t238723 = get(element(lo_101121, 1.0), NM(550), SITE(149366)); (num(t238723) - num(get(element(lo_101121, 0.0), NM(550), SITE(149367)))); })));
(void)({ const Value t238724 = L5_100920; ({ const Value t238725[] = {({ Value t238726 = element(lo_101121, 1.0); f17048(t238726, element(lo_101121, 0.0), u_101125); }), get(element(lo_101121, 1.0), NM(124), SITE(149368)), get(element(hi_101122, 1.0), NM(124), SITE(149369)), ({ Value t238727 = element(hi_101122, 1.0); f17048(t238727, element(hi_101122, 0.0), u_101125); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t238724, NM(1069), SITE(149370), t238725, uint32_t(6)); }); });
}
}

if (less(side8_100979, Value(0.0), 0)) {
(void)({ const Value t238728 = L5_100920; ({ const Value t238729[] = {get(d_101098, NM(124), SITE(149371)), get(a2_101095, NM(124), SITE(149372)), get(b_101096, NM(124), SITE(149373)), get(c2_101097, NM(124), SITE(149374)), q2_101120, Value(3.0), f17050(d_101098, ctx_100986, side8_100979), f17050(a2_101095, ctx_100986, side8_100979), f17050(b_101096, ctx_100986, side8_100979), f17050(c2_101097, ctx_100986, side8_100979)}; invoke(t238728, NM(1069), SITE(149375), t238729, uint32_t(10)); }); });
} else {
(void)({ const Value t238730 = L5_100920; ({ const Value t238731[] = {get(a2_101095, NM(124), SITE(149376)), get(d_101098, NM(124), SITE(149377)), get(c2_101097, NM(124), SITE(149378)), get(b_101096, NM(124), SITE(149379)), q2_101120, Value(3.0), f17050(a2_101095, ctx_100986, side8_100979), f17050(d_101098, ctx_100986, side8_100979), f17050(c2_101097, ctx_100986, side8_100979), f17050(b_101096, ctx_100986, side8_100979)}; invoke(t238730, NM(1069), SITE(149380), t238731, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t238732 = (((less(side8_100979, Value(0.0), 0) && !truthy(M7_100926)) && less(get(a2_101095, NM(550), SITE(149381)), Value(1.0), 1)) && less(get(a2_101095, NM(550), SITE(149382)), Value(4.0), 0)); !t238732 ? Value(t238732) : fine2_100911; }))) {
{
Value s0_101133 = get(element(LG_100937, i_101090->v), NM(103), SITE(149383)); Value s1_101134 = get(element(LG_100937, add(i_101090->v, Value(1.0))), NM(103), SITE(149384)); Value t0_101135 = ({ const Value t238733 = self; ({ const Value t238734[] = {s0_101133}; invoke(t238733, NM(621), SITE(149385), t238734, uint32_t(1)); }); }); Value t1_101136 = ({ const Value t238735 = self; ({ const Value t238736[] = {s1_101134}; invoke(t238735, NM(621), SITE(149386), t238736, uint32_t(1)); }); }); Value at__101137 = (less(t0_101135, t1_101136, 1) ? s0_101133 : s1_101134); Value g_101138 = ({ const bool t238742 = (Jmax(num(t0_101135), num(t1_101136)) > 0.2); !t238742 ? Value(t238742) : ({ const Value t238741 = element(({ const Value t238737 = get(self, NM(104), SITE(149387)); ({ const Value t238738[] = {Value((num(sm_101100) - 1.0)), add(sm_101100, Value(1.0))}; invoke(t238737, NM(1476), SITE(149388), t238738, uint32_t(2)); }); }), 0.0); truthy(t238741) ? t238741 : element(({ const Value t238739 = get(self, NM(104), SITE(149389)); ({ const Value t238740[] = {Value((num(at__101137) - 0.5)), add(at__101137, Value(0.5))}; invoke(t238739, NM(1476), SITE(149390), t238740, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_101138)) {
{
(void)({ Value t238745 = ({ Value t238743 = walls2_100921; if (!truthy(t238743)) { t238743 = ({ const Value t238744[] = {Value(4000.0)}; construct(G.Heap_4715, t238744, uint32_t(1)); }); walls2_100921 = t238743; } t238743; }); Value t238746 = a2_101095; Value t238747 = b_101096; Value t238748 = c2_101097; Value t238749 = d_101098; f4206(self, t238745, t238746, t238747, t238748, t238749, g_101138, ctx_100986, listed({Value(less(t0_101135, Value(0.2), 1)), Value(less(t1_101136, Value(0.2), 1))}), undefined); });
(void)({ Value t238752 = ({ Value t238750 = plain12_100922; if (!truthy(t238750)) { t238750 = ({ const Value t238751[] = {Value(600.0)}; construct(G.Heap_4715, t238751, uint32_t(1)); }); plain12_100922 = t238750; } t238750; }); Value t238753 = a2_101095; Value t238754 = b_101096; Value t238755 = c2_101097; Value t238756 = d_101098; f4206(self, t238752, t238753, t238754, t238755, t238756, g_101138, ctx_100986, listed({Value(less(t0_101135, Value(0.2), 1)), Value(less(t1_101136, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t238757 = over25_101099; set(ctx_100986, NM(159), t238757, SITE(149391)); t238757; });
(void)({ const Value t238758 = fine2_100911; set(ctx_100986, NM(285), t238758, SITE(149392)); t238758; });
(void)({ const Value t238767 = (truthy(({ const Value t238766 = ({ const Value t238764 = get(w_100913, NM(482), SITE(149396)); !truthy(t238764) ? t238764 : Value(({ Value t238763 = get(a2_101095, NM(550), SITE(149397)); less(t238763, ({ const Value t238762 = get(get(w_100913, NM(1903), SITE(149398)), NM(62), SITE(149399)); truthy(t238762) ? t238762 : Value(17.0); }), 0); })); }); !truthy(t238766) ? t238766 : ({ const Value t238765[] = {w_100913, sm_101100}; call(G.near10_4616, undefined, t238765, uint32_t(2)); }); })) ? ({ const Value t238759 = self; ({ const Value t238760[] = {({ const Value t238761 = get(get(w_100913, NM(1903), SITE(149393)), NM(891), SITE(149394)); truthy(t238761) ? t238761 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t238759, NM(584), SITE(149395), t238760, uint32_t(2)); }); }) : null); set(ctx_100986, NM(891), t238767, SITE(149400)); t238767; });
if (((({ Value t238768 = get(a2_101095, NM(140), SITE(149401)); Value t238769 = get(b_101096, NM(140), SITE(149402)); Value t238770 = get(c2_101097, NM(140), SITE(149403)); Jmin(Jmin(Jmin(num(t238768), num(t238769)), num(t238770)), num(get(d_101098, NM(140), SITE(149404)))); }) < 100000000.0) && !equal(({ const Value t238773 = ({ const Value t238772 = ({ const Value t238771 = get(a2_101095, NM(754), SITE(149405)); !t238771.none() ? t238771 : get(b_101096, NM(754), SITE(149406)); }); !t238772.none() ? t238772 : get(c2_101097, NM(754), SITE(149407)); }); !t238773.none() ? t238773 : get(d_101098, NM(754), SITE(149408)); }), null))) {
{
(void)({ const Value t238776 = ({ const Value t238774 = self; ({ const Value t238775[] = {sm_101100}; invoke(t238774, NM(3496), SITE(149409), t238775, uint32_t(1)); }); }); set(ctx_100986, NM(724), t238776, SITE(149410)); t238776; });
(void)({ const Value t238780 = ({ const Value t238779 = ({ const Value t238778 = ({ const Value t238777 = get(a2_101095, NM(754), SITE(149411)); !t238777.none() ? t238777 : get(b_101096, NM(754), SITE(149412)); }); !t238778.none() ? t238778 : get(c2_101097, NM(754), SITE(149413)); }); !t238779.none() ? t238779 : get(d_101098, NM(754), SITE(149414)); }); set(ctx_100986, NM(702), t238780, SITE(149415)); t238780; });
(void)({ const bool t238784 = ((!truthy(M7_100926) && less(side8_100979, Value(0.0), 0)) && !!truthy(get(({ Value t238783 = get(get(self, NM(104), SITE(149416)), NM(646), SITE(149417)); element(t238783, element(({ const Value t238781 = w_100913; ({ const Value t238782[] = {get(element(LG_100937, i_101090->v), NM(103), SITE(149418))}; invoke(t238781, NM(684), SITE(149419), t238782, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149420)))); set(ctx_100986, NM(48), Value(t238784), SITE(149421)); t238784; });
}
}
if (truthy(({ const Value t238785 = far8_101092; !truthy(t238785) ? t238785 : Value(equal(j_101091->v, J4_100982)); }))) {
{
double h4_101139 = double(i32(num(add(i_101090->v, i1_101093))) >> (u32(1.0) & 31));
{ double e_101140 = num(i_101090->v);
for (; less(Value(e_101140), i1_101093, 0); (e_101140 = (e_101140 + 1.0))) {
{
Value p_101141 = ({ Value t238787 = element(col_100981, e_101140); element(t238787, j_101091->v); }); Value q2_101142 = ({ Value t238788 = element(col_100981, (e_101140 + 1.0)); element(t238788, j_101091->v); }); Value r4_101143 = ((e_101140 < h4_101139) ? d_101098 : c2_101097);
(void)({ Value t238789 = (less(side8_100979, Value(0.0), 0) ? listed({r4_101143, p_101141, q2_101142, r4_101143}) : listed({p_101141, r4_101143, r4_101143, q2_101142})); f4143(self, L5_100920, t238789, side8_100979, ctx_100986, num(j_101091->v)); });
if (((e_101140 + 1.0) == h4_101139)) {
(void)({ Value t238790 = (less(side8_100979, Value(0.0), 0) ? listed({d_101098, q2_101142, c2_101097, c2_101097}) : listed({q2_101142, d_101098, c2_101097, c2_101097})); f4143(self, L5_100920, t238790, side8_100979, ctx_100986, num(j_101091->v)); });
}
}
} }
continue;
}
}
(void)({ Value t238791 = (less(side8_100979, Value(0.0), 0) ? listed({d_101098, a2_101095, b_101096, c2_101097}) : listed({a2_101095, d_101098, c2_101097, b_101096})); f4143(self, L5_100920, t238791, side8_100979, ctx_100986, num(j_101091->v)); });
}
} }
} }
}
}
if (truthy(({ Value t238793; t238793 = ({ const Value t238794 = M7_100926; if (t238794.none()) goto L238792; get(t238794, NM(174), SITE(149422)); }); L238792: t238793; }))) {
{ double i_101144 = 0.0;
for (; (i_101144 < NG_100939); (i_101144 = (i_101144 + 1.0))) {
{
Value a2_101145 = element(LG_100937, i_101144); Value b_101146 = element(LG_100937, (i_101144 + 1.0)); double ds_101147 = Jmax(6.0, ({ Value t238796 = get(b_101146, NM(103), SITE(149423)); (num(t238796) - num(get(a2_101145, NM(103), SITE(149424)))); }));
if (truthy(({ const Value t238797 = get(a2_101145, NM(1795), SITE(149425)); !truthy(t238797) ? t238797 : get(b_101146, NM(1795), SITE(149426)); }))) {
{
Value C7_101148 = ({ const Value t238798 = self; ({ const Value t238799[] = {({ Value t238801 = get(a2_101145, NM(103), SITE(149427)); add(t238801, Value((({ Value t238800 = get(b_101146, NM(103), SITE(149428)); (num(t238800) - num(get(a2_101145, NM(103), SITE(149429)))); }) / 2.0))); }), Value(55.0), get(a2_101145, NM(996), SITE(149430)), Value((-1.0))}; invoke(t238798, NM(1790), SITE(149431), t238799, uint32_t(4)); }); }); double up6_101149 = (std::fabs(({ Value t238802 = get(b_101146, NM(996), SITE(149432)); (num(t238802) - num(get(a2_101145, NM(996), SITE(149433)))); })) / ds_101147); Value sh4_101150 = ({ const Value t238803[] = {Value((1.0 + ((({ Value t238804 = get(a2_101145, NM(996), SITE(149434)); (num(t238804) - num(get(b_101146, NM(996), SITE(149435)))); }) / ds_101147) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t238803, uint32_t(3)); });
(void)({ const Value t238805 = L5_100920; ({ const Value t238806[] = {({ double t238807 = (-num(get(a2_101145, NM(1070), SITE(149436)))); f17020(a2_101145, Value(t238807), get(a2_101145, NM(996), SITE(149437)), oy_100918); }), ({ Value t238808 = get(a2_101145, NM(1788), SITE(149438)); f17020(a2_101145, t238808, get(a2_101145, NM(3497), SITE(149439)), oy_100918); }), ({ Value t238809 = get(b_101146, NM(1788), SITE(149440)); f17020(b_101146, t238809, get(b_101146, NM(3497), SITE(149441)), oy_100918); }), ({ double t238810 = (-num(get(b_101146, NM(1070), SITE(149442)))); f17020(b_101146, Value(t238810), get(b_101146, NM(996), SITE(149443)), oy_100918); }), ({ const Value t238814 = ({ const Value t238811[] = {get(C7_101148, NM(186), SITE(149444)), ({ const Value t238812 = get(C7_101148, NM(619), SITE(149445)); truthy(t238812) ? t238812 : G.ROCK3_4704; }), Value(Jmax(0.45, num(({ const Value t238813[] = {Value(((up6_101149 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238813, uint32_t(1)); }))))}; call(G.mixc12_4699, undefined, t238811, uint32_t(3)); }); ({ const Value t238815[] = {Value(function(w17052, "", 1, {sh4_101150}, 2))}; invoke(t238814, NM(16), SITE(149446), t238815, uint32_t(1)); }); }), Value(0.0), f17051(a2_101145, b_101146, a2_101145), ({ const Value t238816 = f17051(a2_101145, b_101146, a2_101145); ({ const Value t238817[] = {Value(function(w17053, "", 2, {}, 2))}; invoke(t238816, NM(16), SITE(149447), t238817, uint32_t(1)); }); }), ({ const Value t238818 = f17051(b_101146, b_101146, a2_101145); ({ const Value t238819[] = {Value(function(w17054, "", 2, {}, 2))}; invoke(t238818, NM(16), SITE(149448), t238819, uint32_t(1)); }); }), f17051(b_101146, b_101146, a2_101145)}; invoke(t238805, NM(1069), SITE(149449), t238806, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_100926)) {
(void)({ const Value t238820 = get(self, NM(606), SITE(149450)); ({ const Value t238821[] = {self, L5_100920, out10_100923, M7_100926, len3_100908, step5_100909, fine2_100911}; invoke(t238820, NM(717), SITE(149451), t238821, uint32_t(7)); }); });
}
{ double i_101158 = 0.0;
for (; (i_101158 < NG_100939); (i_101158 = (i_101158 + 1.0))) {
{
Value a2_101159 = element(LG_100937, i_101158); Value b_101160 = element(LG_100937, (i_101158 + 1.0)); double ds_101161 = ({ Value t238823 = get(b_101160, NM(103), SITE(149452)); (num(t238823) - num(get(a2_101159, NM(103), SITE(149453)))); }); Value m3_101162 = add(get(a2_101159, NM(103), SITE(149454)), Value((ds_101161 / 2.0))); Value bore2_101163 = ({ const Value t238825 = ({ const bool t238824 = !truthy(M7_100926); !t238824 ? Value(t238824) : get(a2_101159, NM(1795), SITE(149455)); }); !truthy(t238825) ? t238825 : get(b_101160, NM(1795), SITE(149456)); });
if ((!truthy(bore2_101163) && !truthy(({ const Value t238826[] = {w_100913, m3_101162}; call(G.at12_4200, undefined, t238826, uint32_t(2)); })))) {
{
if (truthy(({ const bool t238828 = (!truthy(M7_100926) && !truthy(fine2_100911)); !t238828 ? Value(t238828) : ({ const Value t238827 = get(a2_101159, NM(1795), SITE(149457)); truthy(t238827) ? t238827 : get(b_101160, NM(1795), SITE(149458)); }); }))) {
{
Value e_101171 = (truthy(get(a2_101159, NM(1795), SITE(149459))) ? a2_101159 : b_101160);
(void)({ const Value t238829 = L5_100920; ({ const Value t238830[] = {({ double t238831 = (-num(get(e_101171, NM(1070), SITE(149460)))); f17020(e_101171, Value(t238831), get(e_101171, NM(542), SITE(149461)), oy_100918); }), ({ Value t238832 = get(e_101171, NM(1788), SITE(149462)); f17020(e_101171, t238832, get(e_101171, NM(542), SITE(149463)), oy_100918); }), ({ Value t238833 = get(e_101171, NM(1788), SITE(149464)); f17020(e_101171, t238833, get(e_101171, NM(3497), SITE(149465)), oy_100918); }), ({ double t238834 = (-num(get(e_101171, NM(1070), SITE(149466)))); f17020(e_101171, Value(t238834), get(e_101171, NM(996), SITE(149467)), oy_100918); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t238829, NM(1069), SITE(149468), t238830, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t238837 = ({ const bool t238836 = (!truthy(bore2_101163) && !truthy(({ const Value t238835 = get(a2_101159, NM(3498), SITE(149469)); !truthy(t238835) ? t238835 : get(b_101160, NM(3498), SITE(149470)); }))); !t238836 ? Value(t238836) : get(a2_101159, NM(3499), SITE(149471)); }); !truthy(t238837) ? t238837 : get(b_101160, NM(3500), SITE(149472)); }))) {
{
(void)({ Value t238838 = listed({get(a2_101159, NM(3499), SITE(149473)), get(a2_101159, NM(3500), SITE(149474)), get(b_101160, NM(3500), SITE(149475)), get(b_101160, NM(3499), SITE(149476))}); f4191(self, L5_100920, t238838, made(SHAPE(2319), {get(LG_100937, NM(7), SITE(149477))})); });
continue;
}
}
Value C7_101165 = ({ const Value t238839 = self; ({ const Value t238840[] = {m3_101162, Value(55.0), get(a2_101159, NM(996), SITE(149478)), Value((-1.0))}; invoke(t238839, NM(1790), SITE(149479), t238840, uint32_t(4)); }); }); double up6_101166 = (std::fabs(({ Value t238841 = get(b_101160, NM(996), SITE(149480)); (num(t238841) - num(get(a2_101159, NM(996), SITE(149481)))); })) / Jmax(0.1, ds_101161));
Value c2_101167 = get(C7_101165, NM(186), SITE(149482)); double kind3_101168 = 0.0;
if (truthy(({ const Value t238843 = ({ const bool t238842 = !truthy(bore2_101163); !t238842 ? Value(t238842) : get(a2_101159, NM(3498), SITE(149483)); }); !truthy(t238843) ? t238843 : get(b_101160, NM(3498), SITE(149484)); }))) {
{
(void)(c2_101167 = ({ const Value t238846 = ({ const Value t238844 = self; ({ const Value t238845[] = {m3_101162}; invoke(t238844, NM(3496), SITE(149485), t238845, uint32_t(1)); }); }); ({ const Value t238847[] = {Value(function(w17056, "", 1, {}, 2))}; invoke(t238846, NM(16), SITE(149486), t238847, uint32_t(1)); }); }));
(void)(kind3_101168 = 1.0);
}
} else {
{
(void)(c2_101167 = ({ const Value t238853 = ({ const Value t238848 = self; ({ const Value t238849[] = {({ const Value t238850[] = {c2_101167, ({ const Value t238851 = get(C7_101165, NM(619), SITE(149487)); truthy(t238851) ? t238851 : G.ROCK3_4704; }), Value((truthy(bore2_101163) ? (num(({ const Value t238852[] = {Value(((up6_101166 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t238852, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4699, undefined, t238850, uint32_t(3)); }), Value((truthy(bore2_101163) ? 1.0 : 0.2))}; invoke(t238848, NM(584), SITE(149488), t238849, uint32_t(2)); }); }); ({ const Value t238854[] = {Value(function(w17057, "", 1, {bore2_101163, a2_101159, b_101160, Value(ds_101161)}, 2))}; invoke(t238853, NM(16), SITE(149489), t238854, uint32_t(1)); }); }));
}
}
(void)({ const Value t238855 = L5_100920; ({ const Value t238856[] = {({ double t238857 = (-num(get(a2_101159, NM(1070), SITE(149490)))); f17020(a2_101159, Value(t238857), get(a2_101159, NM(996), SITE(149491)), oy_100918); }), ({ Value t238858 = get(a2_101159, NM(1788), SITE(149492)); f17020(a2_101159, t238858, get(a2_101159, NM(3497), SITE(149493)), oy_100918); }), ({ Value t238859 = get(b_101160, NM(1788), SITE(149494)); f17020(b_101160, t238859, get(b_101160, NM(3497), SITE(149495)), oy_100918); }), ({ double t238860 = (-num(get(b_101160, NM(1070), SITE(149496)))); f17020(b_101160, Value(t238860), get(b_101160, NM(996), SITE(149497)), oy_100918); }), c2_101167, Value(kind3_101168), f17055(a2_101159, get(a2_101159, NM(1070), SITE(149498))), f17055(a2_101159, Value((-num(get(a2_101159, NM(1788), SITE(149499)))))), f17055(b_101160, Value((-num(get(b_101160, NM(1788), SITE(149500)))))), f17055(b_101160, get(b_101160, NM(1070), SITE(149501)))}; invoke(t238855, NM(1069), SITE(149502), t238856, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_100926) && !truthy(get(w_100913, NM(482), SITE(149503))))) {
{
(void)({ Value t238868 = ({ const Value t238866 = ({ const Value t238861[] = {({ const Value t238862 = self; ({ const Value t238863[] = {Value((S03_100915 + (num(len3_100908) / 2.0)))}; invoke(t238862, NM(3496), SITE(149504), t238863, uint32_t(1)); }); }), get(({ const Value t238864 = self; ({ const Value t238865[] = {Value((S03_100915 + (num(len3_100908) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238864, NM(1790), SITE(149505), t238865, uint32_t(4)); }); }), NM(186), SITE(149506)), Value(0.45)}; call(G.mixc12_4699, undefined, t238861, uint32_t(3)); }); ({ const Value t238867[] = {Value(function(w17058, "", 1, {}, 2))}; invoke(t238866, NM(16), SITE(149507), t238867, uint32_t(1)); }); }); f4106(self, L5_100920, out10_100923, t238868, Value(function(w17059, "", 1, {w_100913, self}, 2))); });
if (truthy(fine2_100911)) {
(void)f4120(self, L5_100920, out10_100923);
}
}
}
if (((!truthy(M7_100926) && !truthy(get(w_100913, NM(482), SITE(149508)))) && equal(get(get(w_100913, NM(104), SITE(149509)), NM(80), SITE(149510)), TX(49)))) {
(void)f4962(self, L5_100920, LG_100937, at19_100940, D11_100910);
}
if (((!truthy(M7_100926) && !truthy(get(w_100913, NM(482), SITE(149511)))) && equal(get(get(w_100913, NM(104), SITE(149512)), NM(80), SITE(149513)), TX(47)))) {
(void)f4977(self, L5_100920, P15_100925, at19_100940, out10_100923, fine2_100911, Value(function(w17060, "", 2, {tun_100929, bri_100930, town2_100931, stops2_100932}, 2)));
}
if (!truthy(M7_100926)) {
{
(void)({ const Value t238869 = ox_100917; set(self, NM(1860), t238869, SITE(149514)); t238869; });
(void)({ const Value t238870 = oy_100918; set(self, NM(1862), t238870, SITE(149515)); t238870; });
(void)({ const Value t238871 = oz_100919; set(self, NM(1861), t238871, SITE(149516)); t238871; });
(void)f4526(self, L5_100920, S03_100915, len3_100908, line10_100936, at19_100940);
}
}
if (!truthy(M7_100926)) {
(void)f4057(self, L5_100920, out10_100923, S03_100915, len3_100908, Value(function(w17065, "", 4, {at19_100940, oy_100918}, 2)));
}
if (truthy(lengthOf(lines7_100941, SITE(149517)))) {
(void)({ const Value t238872 = get(self, NM(342), SITE(149518)); ({ const Value t238873[] = {L5_100920, P15_100925, at19_100940, step5_100909, fine2_100911, out10_100923}; invoke(t238872, NM(717), SITE(149519), t238873, uint32_t(6)); }); });
}
if (truthy(({ const Value t238875 = ({ const Value t238874 = fine2_100911; !truthy(t238874) ? t238874 : Value(!truthy(M7_100926)); }); !truthy(t238875) ? t238875 : Value(!truthy(get(w_100913, NM(482), SITE(149520)))); }))) {
{
(void)f4932(self, L5_100920, at19_100940, out10_100923);
if (equal(get(get(w_100913, NM(104), SITE(149521)), NM(80), SITE(149522)), TX(560))) {
{
(void)f4935(self, L5_100920, at19_100940, out10_100923);
(void)f4332(self, L5_100920, at19_100940, out10_100923);
}
}
}
}
if (truthy(({ const Value t238877 = ({ const Value t238876 = fine2_100911; !truthy(t238876) ? t238876 : Value(!truthy(M7_100926)); }); !truthy(t238877) ? t238877 : Value(!truthy(get(w_100913, NM(482), SITE(149523)))); }))) {
(void)({ const Value t238878 = self; ({ const Value t238879[] = {L5_100920, at19_100940, P15_100925, Value(S03_100915), len3_100908}; invoke(t238878, NM(3501), SITE(149524), t238879, uint32_t(5)); }); });
}
if ((!truthy(get(w_100913, NM(482), SITE(149525))) && equal(get(get(w_100913, NM(104), SITE(149526)), NM(80), SITE(149527)), TX(56)))) {
(void)f1159(self, L5_100920, out10_100923, step5_100909, fine2_100911);
}
if (truthy(({ const Value t238881 = ({ const Value t238880 = fine2_100911; !truthy(t238880) ? t238880 : get(self, NM(606), SITE(149528)); }); !truthy(t238881) ? t238881 : Value(!truthy(get(w_100913, NM(482), SITE(149529)))); }))) {
(void)({ Value t238882 = Value(function(w17066, "", 2, {tun_100929, bri_100930, town2_100931, stops2_100932}, 2)); f4324(self, L5_100920, out10_100923, S03_100915, len3_100908, t238882, G.toFro3_4720); });
}
if (truthy(({ const Value t238885 = ({ const Value t238884 = ({ const Value t238883 = fine2_100911; !truthy(t238883) ? t238883 : Value(!truthy(get(self, NM(606), SITE(149530)))); }); !truthy(t238884) ? t238884 : Value(!truthy(M7_100926)); }); !truthy(t238885) ? t238885 : Value(!truthy(get(w_100913, NM(482), SITE(149531)))); }))) {
{
Value free4_101193 = Value(function(w17071, "free4", 2, {tun_100929, bri_100930, town2_100931, stops2_100932}, 2));
(void)f4079(self, L5_100920, out10_100923, S03_100915, len3_100908, free4_101193);
(void)f4074(self, L5_100920, out10_100923, S03_100915, len3_100908, free4_101193);
(void)f4280(self, L5_100920, out10_100923, S03_100915, len3_100908, free4_101193);
(void)f4317(self, L5_100920, out10_100923, S03_100915, len3_100908, free4_101193);
}
}
if (truthy(fine2_100911)) {
{
(void)({ const Value t238886 = self; ({ const Value t238887[] = {L5_100920, P15_100925, at19_100940, out10_100923, made(SHAPE(2320), {tun_100929, bri_100930, town2_100931, stops2_100932, step5_100909, Value(N8_100924), M7_100926})}; invoke(t238886, NM(3502), SITE(149532), t238887, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t238889; t238889 = ({ const Value t238890 = M7_100926; if (t238890.none()) goto L238888; get(t238890, NM(174), SITE(149533)); }); L238888: t238889; }))) {
{
{ double i_101200 = 0.0;
for (; (i_101200 < N8_100924); (i_101200 = (i_101200 + 1.0))) {
if (truthy(get(w_100913, NM(482), SITE(149534)))) {
{
Value a2_101201 = element(P15_100925, i_101200); Value b_101202 = element(P15_100925, (i_101200 + 1.0)); double r4_101203 = ({ Value t238893 = ({ Value t238892 = get(a2_101201, NM(103), SITE(149535)); add(t238892, Value((num(step5_100909) / 2.0))); }); (num(t238893) - num(get(get(w_100913, NM(482), SITE(149536)), NM(103), SITE(149537)))); });
if (((r4_101203 < (-62.0)) || less(Value(r4_101203), get(get(w_100913, NM(482), SITE(149538)), NM(101), SITE(149539)), 1))) {
(void)({ const Value t238894 = L5_100920; ({ const Value t238895[] = {({ double t238896 = (-num(get(a2_101201, NM(1070), SITE(149540)))); f17020(a2_101201, Value(t238896), Value((num(get(a2_101201, NM(542), SITE(149541))) - 0.02)), oy_100918); }), ({ Value t238897 = get(a2_101201, NM(1788), SITE(149542)); f17020(a2_101201, t238897, Value((num(get(a2_101201, NM(542), SITE(149543))) - 0.02)), oy_100918); }), ({ Value t238898 = get(b_101202, NM(1788), SITE(149544)); f17020(b_101202, t238898, Value((num(get(b_101202, NM(542), SITE(149545))) - 0.02)), oy_100918); }), ({ double t238899 = (-num(get(b_101202, NM(1070), SITE(149546)))); f17020(b_101202, Value(t238899), Value((num(get(b_101202, NM(542), SITE(149547))) - 0.02)), oy_100918); }), ({ const Value t238900 = self; ({ const Value t238901[] = {({ const Value t238902 = self; ({ const Value t238903[] = {get(({ Value t238906 = get(get(self, NM(104), SITE(149548)), NM(646), SITE(149549)); element(t238906, element(({ const Value t238904 = w_100913; ({ const Value t238905[] = {get(a2_101201, NM(103), SITE(149550))}; invoke(t238904, NM(684), SITE(149551), t238905, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(149552))}; invoke(t238902, NM(219), SITE(149553), t238903, uint32_t(1)); }); })}; invoke(t238900, NM(584), SITE(149554), t238901, uint32_t(1)); }); }), Value(0.0)}; invoke(t238894, NM(1069), SITE(149555), t238895, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t238908 = !truthy(M7_100926); !t238908 ? Value(t238908) : f17014((num(({ Value t238907 = get(element(P15_100925, i_101200), NM(103), SITE(149556)); add(t238907, get(element(P15_100925, (i_101200 + 1.0)), NM(103), SITE(149557))); })) / 2.0), bri_100930); }))) {
{
Value a2_101204 = element(P15_100925, i_101200); Value b_101205 = element(P15_100925, (i_101200 + 1.0));
for (Walk t238909(listed({Value((-1.0)), Value(1.0)})); t238909.next();) { Value e_101206 = t238909.now();
{

(void)({ const Value t238910 = L5_100920; ({ const Value t238911[] = {({ double t238912 = f17076(a2_101204, e_101206); f17020(a2_101204, Value(t238912), Value((num(get(a2_101204, NM(542), SITE(149558))) - 1.7)), oy_100918); }), ({ double t238913 = f17076(b_101205, e_101206); f17020(b_101205, Value(t238913), Value((num(get(b_101205, NM(542), SITE(149559))) - 1.7)), oy_100918); }), ({ double t238914 = f17076(b_101205, e_101206); f17020(b_101205, Value(t238914), add(get(b_101205, NM(542), SITE(149560)), Value(0.15)), oy_100918); }), ({ double t238915 = f17076(a2_101204, e_101206); f17020(a2_101204, Value(t238915), add(get(a2_101204, NM(542), SITE(149561)), Value(0.15)), oy_100918); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t238910, NM(1069), SITE(149562), t238911, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_100923, NM(1815), SITE(149563)))) {
(void)({ const Value t238919 = ({ const Value t238916 = get(self, NM(522), SITE(149564)); ({ const Value t238917[] = {TX(198), ({ const Value t238918[] = {get(out10_100923, NM(1815), SITE(149565))}; construct(global(NM(205), SITE(149566)), t238918, uint32_t(1)); })}; invoke(t238916, NM(1890), SITE(149567), t238917, uint32_t(2)); }); }); set(out10_100923, NM(1815), t238919, SITE(149568)); t238919; });
}
(void)({ const Value t238920 = (truthy(plain12_100922) ? get(plain12_100922, NM(126), SITE(149569)) : Value(0.0)); set(out10_100923, NM(424), t238920, SITE(149570)); t238920; });
(void)({ const Value t238921 = (truthy(walls2_100921) ? get(walls2_100921, NM(126), SITE(149571)) : Value(0.0)); set(out10_100923, NM(1986), t238921, SITE(149572)); t238921; });
(void)({ const Value t238927 = ({ const Value t238922 = get(self, NM(522), SITE(149573)); ({ const Value t238923[] = {TX(1968), (truthy(walls2_100921) ? ({ const Value t238924 = plain12_100922; ({ const Value t238925[] = {L5_100920, walls2_100921}; invoke(t238924, NM(2041), SITE(149574), t238925, uint32_t(2)); }); }) : ({ const Value t238926 = L5_100920; invoke(t238926, NM(235), SITE(149575), nullptr, uint32_t(0)); }))}; invoke(t238922, NM(1890), SITE(149576), t238923, uint32_t(2)); }); }); set(out10_100923, NM(104), t238927, SITE(149577)); t238927; });
Value off3_100944 = ({ const Value t238928 = near14_100928; ({ const Value t238929[] = {Value(function(w17077, "", 1, {}, 2))}; invoke(t238928, NM(70), SITE(149578), t238929, uint32_t(1)); }); });
Value V5_100946 = Value(array()); Value lights4_100947 = ({ const Value t238930 = near14_100928; ({ const Value t238931[] = {Value(function(w17080, "", 1, {}, 2))}; invoke(t238930, NM(70), SITE(149579), t238931, uint32_t(1)); }); }); Value X_100949 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_101216 = box(Value(0.0));
for (bool t238932 = false;; t238932 = true) { if (t238932) { i_101216 = box(i_101216->v); (i_101216->v = Value((num(i_101216->v) + 1.0)));
 } if (!less(i_101216->v, Value(N8_100924), 0)) break;
{ double j_101217 = 0.0;
for (; (j_101217 < 4.0); (j_101217 = (j_101217 + 1.0))) {
{
Value race2_101218 = get(w_100913, NM(482), SITE(149580)); Value rm_101219 = ({ const Value t238936 = race2_101218; !truthy(t238936) ? t238936 : Value(({ double t238935 = (num(({ Value t238934 = get(element(P15_100925, i_101216->v), NM(103), SITE(149581)); add(t238934, get(element(P15_100925, add(i_101216->v, Value(1.0))), NM(103), SITE(149582))); })) / 2.0); (t238935 - num(get(race2_101218, NM(103), SITE(149583)))); })); });
if (truthy(({ const Value t238937 = race2_101218; !truthy(t238937) ? t238937 : Value((less(rm_101219, Value((-62.0)), 0) || less(rm_101219, get(race2_101218, NM(101), SITE(149584)), 1))); }))) {
{
continue;
}
}
double lap2_101220 = (std::floor((num(get(element(P15_100925, i_101216->v), NM(103), SITE(149585))) / 11960.0)) * 11960.0); double C0_101221 = (S03_100915 + (std::floor((((num(get(element(P15_100925, i_101216->v), NM(103), SITE(149586))) - S03_100915) + 0.01) / num(step5_100909))) * num(step5_100909))); Value C7_101222 = (truthy(({ const double t238940 = j_101217; truthy(t238940) ? Value(t238940) : Value(less(get(element(P15_100925, i_101216->v), NM(103), SITE(149589)), Value((C0_101221 + 0.01)), 1)); })) ? get(self, NM(3503), SITE(149587)) : ({ const Value t238939 = ({ const Value t238938[] = {w_100913, Value(C0_101221), add(Value(C0_101221), step5_100909)}; call(G.coat2_4414, undefined, t238938, uint32_t(3)); }); set(self, NM(3503), t238939, SITE(149588)); t238939; }));
Value a2_101224 = element(P15_100925, i_101216->v); Value b_101225 = element(P15_100925, add(i_101216->v, Value(1.0)));
(void)f17082(a2_101224, element(X_100949, j_101217), lights4_100947, V5_100946, at19_100940, race2_101218, lap2_101220, off3_100944, w_100913, P15_100925, i_101216, M7_100926, C7_101222, oy_100918);
(void)f17082(a2_101224, element(X_100949, (j_101217 + 1.0)), lights4_100947, V5_100946, at19_100940, race2_101218, lap2_101220, off3_100944, w_100913, P15_100925, i_101216, M7_100926, C7_101222, oy_100918);
(void)f17082(b_101225, element(X_100949, (j_101217 + 1.0)), lights4_100947, V5_100946, at19_100940, race2_101218, lap2_101220, off3_100944, w_100913, P15_100925, i_101216, M7_100926, C7_101222, oy_100918);
(void)f17082(a2_101224, element(X_100949, j_101217), lights4_100947, V5_100946, at19_100940, race2_101218, lap2_101220, off3_100944, w_100913, P15_100925, i_101216, M7_100926, C7_101222, oy_100918);
(void)f17082(b_101225, element(X_100949, (j_101217 + 1.0)), lights4_100947, V5_100946, at19_100940, race2_101218, lap2_101220, off3_100944, w_100913, P15_100925, i_101216, M7_100926, C7_101222, oy_100918);
(void)f17082(b_101225, element(X_100949, j_101217), lights4_100947, V5_100946, at19_100940, race2_101218, lap2_101220, off3_100944, w_100913, P15_100925, i_101216, M7_100926, C7_101222, oy_100918);
}
} }
} }
(void)({ const Value t238944 = (truthy(lengthOf(V5_100946, SITE(149593))) ? ({ const Value t238941 = get(self, NM(522), SITE(149590)); ({ const Value t238942[] = {TX(3062), ({ const Value t238943[] = {V5_100946}; construct(global(NM(205), SITE(149591)), t238943, uint32_t(1)); })}; invoke(t238941, NM(1890), SITE(149592), t238942, uint32_t(2)); }); }) : null); set(out10_100923, NM(695), t238944, SITE(149594)); t238944; });
if (truthy(fine2_100911)) {
{
Value m3_101233 = f4494(w_100913, P15_100925, at19_100940, S03_100915, add(Value(S03_100915), len3_100908));
if (truthy(m3_101233)) {
(void)({ const Value t238947 = ({ const Value t238945 = get(self, NM(522), SITE(149595)); ({ const Value t238946[] = {TX(2763), m3_101233}; invoke(t238945, NM(1890), SITE(149596), t238946, uint32_t(2)); }); }); set(out10_100923, NM(2631), t238947, SITE(149597)); t238947; });
}
}
}
if (truthy(fine2_100911)) {
{
(void)({ const Value t238948 = self; ({ const Value t238949[] = {out10_100923, P15_100925, made(SHAPE(2321), {tun_100929, bri_100930, town2_100931, stops2_100932})}; invoke(t238948, NM(1481), SITE(149598), t238949, uint32_t(3)); }); });
}
}
return out10_100923;
}
// b 143808
Value w17316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102682 = c[0]; Value t242461 = c[1]; if (t242461.undef()) t242461 = TX(120); Value col_102683 = t242461; Value t242462 = c[2]; if (t242462.undef()) t242462 = Value(1.0); Value a2_102684 = t242462; 
(void)({ const Value t242463 = self; ({ const Value t242464[] = {element(({ const Value t242465[] = {d_102682}; call(G.path3_4738, undefined, t242465, uint32_t(1)); }), 1.0), col_102683, a2_102684}; invoke(t242463, NM(3560), SITE(153204), t242464, uint32_t(3)); }); });
return undefined;
}
// g 143835
Value w17321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102705 = c[0]; Value y02_102706 = c[1]; Value y12_102707 = c[2]; Value stops2_102708 = c[3]; 
if (truthy(({ const Value t242505 = get(self, NM(1268), SITE(153226)); !truthy(t242505) ? t242505 : ({ const Value t242503 = stops2_102708; ({ const Value t242504[] = {Value(function(w17322, "", 1, {}, 2))}; invoke(t242503, NM(73), SITE(153227), t242504, uint32_t(1)); }); }); }))) {
(void)({ const Value t242507 = element(({ const Value t242506[] = {d_102705}; call(G.path3_4738, undefined, t242506, uint32_t(1)); }), 0.0); set(self, NM(284), t242507, SITE(153228)); t242507; });
}
(void)({ const Value t242508 = self; ({ const Value t242509[] = {element(({ const Value t242510[] = {d_102705}; call(G.path3_4738, undefined, t242510, uint32_t(1)); }), 0.0), ({ const Value t242511 = get(self, NM(186), SITE(153229)); ({ const Value t242512[] = {Value(0.0), y02_102706, Value(0.0), y12_102707}; invoke(t242511, NM(301), SITE(153230), t242512, uint32_t(4)); }); }), stops2_102708}; invoke(t242508, NM(3561), SITE(153231), t242509, uint32_t(3)); }); });
if (truthy(({ const Value t242513 = get(get(self, NM(171), SITE(153232)), NM(426), SITE(153233)); !truthy(t242513) ? t242513 : Value(!truthy(get(self, NM(1268), SITE(153234)))); }))) {
(void)({ const Value t242514 = self; ({ const Value t242515[] = {d_102705, y02_102706, y12_102707, element(stops2_102708, 0.0)}; invoke(t242514, NM(1503), SITE(153235), t242515, uint32_t(4)); }); });
}
return undefined;
}
// rear 143857
Value w17326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102725 = c[0]; Value lo_102726 = c[1]; Value hi_102727 = c[2]; Value both2_102728 = c[3]; 
if (truthy(({ const Value t242540 = both2_102728; !truthy(t242540) ? t242540 : get(get(self, NM(171), SITE(153259)), NM(2516), SITE(153260)); }))) {
{
const Value t242542 = listOf(({ const Value t242541[] = {d_102725}; call(G.span6_4745, undefined, t242541, uint32_t(1)); })); Value x02_102733 = element(t242542, 0.0); Value x12_102734 = element(t242542, 1.0);
for (Walk t242543(listed({Value(1.0), Value((-1.0))})); t242543.next();) { Value s2_102735 = t242543.now();
(void)({ const Value t242544 = get(get(self, NM(171), SITE(153261)), NM(2516), SITE(153262)); ({ const Value t242545[] = {made(SHAPE(2365), {(less(s2_102735, Value(0.0), 1) ? d_102725 : null), d_102725, Value(((num(s2_102735) * num(add(x02_102733, x12_102734))) / 2.0)), add(lo_102726, Value(((num(hi_102727) - num(lo_102726)) * 0.45))), Value((num(x12_102734) - num(x02_102733))), s2_102735, Value(true), Value(!!truthy(get(get(self, NM(171), SITE(153263)), NM(1055), SITE(153264))))})}; invoke(t242544, NM(2), SITE(153265), t242545, uint32_t(1)); }); });
}
}
}
Value B14_102729 = get(get(self, NM(171), SITE(153266)), NM(1503), SITE(153267)); Value p_102730 = ({ Value t242547 = ({ const Value t242546[] = {d_102725}; call(G.path3_4738, undefined, t242546, uint32_t(1)); }); element(t242547, (truthy(both2_102728) ? 1.0 : 0.0)); });
if (truthy(({ const bool t242548 = !truthy(B14_102729); t242548 ? Value(t242548) : get(B14_102729, NM(664), SITE(153268)); }))) {
{
(void)({ const Value t242549 = self; ({ const Value t242550[] = {p_102730, ({ const Value t242551 = get(self, NM(186), SITE(153269)); ({ const Value t242552[] = {Value(0.0), lo_102726, Value(0.0), hi_102727}; invoke(t242551, NM(301), SITE(153270), t242552, uint32_t(4)); }); }), (truthy(B14_102729) ? listed({listed({Value(0.0), listed({Value(66.0), Value(62.0), Value(56.0)})}), listed({Value(0.42), listed({Value(84.0), Value(78.0), Value(66.0)})}), listed({Value(0.44), listed({Value(196.0), Value(186.0), Value(158.0)})}), listed({Value(0.66), listed({Value(178.0), Value(168.0), Value(142.0)})}), listed({Value(0.8), listed({Value(92.0), Value(84.0), Value(70.0)})}), listed({Value(1.0), listed({Value(58.0), Value(52.0), Value(44.0)})})}) : listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})}))}; invoke(t242549, NM(3561), SITE(153271), t242550, uint32_t(3)); }); });
return undefined;
}
}
Value g_102732 = ({ const Value t242553 = get(self, NM(186), SITE(153272)); ({ const Value t242554[] = {Value(0.0), lo_102726, Value(0.0), hi_102727}; invoke(t242553, NM(301), SITE(153273), t242554, uint32_t(4)); }); });
for (Walk t242555(listed({listed({Value(0.0), ({ const Value t242557 = get(B14_102729, NM(104), SITE(153274)); ({ const Value t242558[] = {Value(function(w17329, "", 1, {}, 2))}; invoke(t242557, NM(16), SITE(153275), t242558, uint32_t(1)); }); })}), listed({Value(0.38), get(B14_102729, NM(104), SITE(153276))}), listed({Value(0.44), ({ const Value t242559 = get(B14_102729, NM(104), SITE(153277)); ({ const Value t242560[] = {Value(function(w17330, "", 2, {B14_102729}, 2))}; invoke(t242559, NM(16), SITE(153278), t242560, uint32_t(1)); }); })}), listed({Value(0.46), get(B14_102729, NM(579), SITE(153279))}), listed({Value(1.0), get(B14_102729, NM(602), SITE(153280))})})); t242555.next();) { const Value t242556 = listOf(t242555.now()); Value t_102741 = element(t242556, 0.0); Value c2_102742 = element(t242556, 1.0);
(void)({ const Value t242561 = g_102732; ({ const Value t242562[] = {t_102741, f17327(c2_102742)}; invoke(t242561, NM(45), SITE(153281), t242562, uint32_t(2)); }); });
}
(void)({ const Value t242563 = g_102732; set(get(self, NM(186), SITE(153282)), NM(27), t242563, SITE(153283)); t242563; });
(void)({ const Value t242564 = get(self, NM(186), SITE(153284)); ({ const Value t242565[] = {p_102730}; invoke(t242564, NM(204), SITE(153285), t242565, uint32_t(1)); }); });
return undefined;
}
// function 145234
Value w17367(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_102866 = c.fn->held_()[0]; const double w_102868 = num(c.fn->held_()[1]); const Value c2_102867 = c.fn->held_()[2]; const double y_102870 = num(c.fn->held_()[3]); const double h4_102869 = num(c.fn->held_()[4]);  Value k_102871 = c[0]; Value n3_102872 = c[1]; 
double x_102873 = ({ double t242779 = std::ceil((num(get(t_102866, NM(846), SITE(153412))) * 0.06)); (t242779 + (num(n3_102872) * w_102868)); });
if (truthy(element(G.TONES_4763, k_102871))) {
{
(void)({ const Value t242780 = element(G.TONES_4763, k_102871); set(c2_102867, NM(27), t242780, SITE(153413)); t242780; });
(void)({ const Value t242781 = c2_102867; ({ const Value t242782[] = {Value(x_102873), Value(y_102870), Value(w_102868), Value(h4_102869)}; invoke(t242781, NM(46), SITE(153414), t242782, uint32_t(4)); }); });
(void)({ Value t242784 = get(self, NM(3562), SITE(153417)); ({ const Value t242783 = listed({Value(((x_102873 + (w_102868 / 2.0)) / num(get(t_102866, NM(846), SITE(153415))))), Value(((y_102870 + (h4_102869 / 2.0)) / num(get(t_102866, NM(1963), SITE(153416)))))}); put(t242784, k_102871, t242783); t242783; }); });
}
} else {
{
(void)({ const Value t242785 = TX(13928); set(c2_102867, NM(27), t242785, SITE(153418)); t242785; });
(void)({ const Value t242786 = c2_102867; ({ const Value t242787[] = {Value(x_102873), Value(y_102870), Value((w_102868 * 3.0)), Value(h4_102869)}; invoke(t242786, NM(46), SITE(153419), t242787, uint32_t(4)); }); });
(void)({ const Value t242788 = TX(5551); set(c2_102867, NM(27), t242788, SITE(153420)); t242788; });
double n4_102874 = 9.0; double s2_102875 = ((w_102868 * 3.0) / n4_102874);
{ double i_102876 = 0.0;
for (; (i_102876 < n4_102874); (i_102876 = (i_102876 + 1.0))) {
(void)({ const Value t242790 = c2_102867; ({ const Value t242791[] = {Value((x_102873 + ((i_102876 + 0.5) * s2_102875))), Value(y_102870), Value((s2_102875 * 0.5)), Value(h4_102869)}; invoke(t242790, NM(46), SITE(153421), t242791, uint32_t(4)); }); });
} }
(void)({ const Value t242792 = listed({Value((x_102873 / num(get(t_102866, NM(846), SITE(153422))))), Value(((x_102873 + (w_102868 * 3.0)) / num(get(t_102866, NM(846), SITE(153423))))), Value(((y_102870 + (h4_102869 / 2.0)) / num(get(t_102866, NM(1963), SITE(153424)))))}); set(self, NM(1755), t242792, SITE(153425)); t242792; });
}
}
return undefined;
}
// rod 145293
Value w17385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102937 = c[0]; Value r4_102938 = c[1]; Value col_102939 = c[2]; Value t242883 = c[3]; if (t242883.undef()) t242883 = Value(object()); const Value t242884 = t242883; needObject(t242884); Value t242885 = get(t242884, NM(126), SITE(153463)); if (t242885.undef()) t242885 = Value(8.0); Value n3_102940 = t242885; Value t242886 = get(t242884, NM(225), SITE(153464)); if (t242886.undef()) t242886 = Value(true); Value ends4_102941 = t242886; Value t242887 = get(t242884, NM(3565), SITE(153465)); if (t242887.undef()) t242887 = Value(false); Value fins2_102942 = t242887; Value cap5_102943 = get(t242884, NM(440), SITE(153466)); 
Box* u_102944 = box(null);
Value R6_102945 = ({ const Value t242888 = l_102937; ({ const Value t242889[] = {Value(function(w17386, "", 2, {l_102937, Value(reinterpret_cast<uint64_t>(u_102944), 0), r4_102938, n3_102940}, 2))}; invoke(t242888, NM(16), SITE(153467), t242889, uint32_t(1)); }); });
{ double i_102956 = 0.0;
for (; ({ double t242891 = i_102956; (t242891 < (num(lengthOf(R6_102945, SITE(153468))) - 1.0)); }); (i_102956 = (i_102956 + 1.0))) {
{ double j_102957 = 0.0;
for (; less(Value(j_102957), n3_102940, 0); (j_102957 = (j_102957 + 1.0))) {
{
double k_102958 = Jmod((j_102957 + 1.0), num(n3_102940)); Value a2_102959 = element(R6_102945, i_102956); Value b_102960 = element(R6_102945, (i_102956 + 1.0)); Value uv_102961 = ({ const Value t242893 = fins2_102942; !truthy(t242893) ? t242893 : listed({listed({element(get(self, NM(1755), SITE(153469)), 0.0), element(get(self, NM(1755), SITE(153470)), 2.0)}), listed({element(get(self, NM(1755), SITE(153471)), 0.0), element(get(self, NM(1755), SITE(153472)), 2.0)}), listed({element(get(self, NM(1755), SITE(153473)), 1.0), element(get(self, NM(1755), SITE(153474)), 2.0)}), listed({element(get(self, NM(1755), SITE(153475)), 1.0), element(get(self, NM(1755), SITE(153476)), 2.0)})}); });
(void)({ const Value t242894 = self; ({ const Value t242895[] = {listed({({ const Value t242896[] = {get(a2_102959, NM(124), SITE(153477)), ({ Value t242897 = get(a2_102959, NM(117), SITE(153478)); element(t242897, j_102957); }), get(a2_102959, NM(806), SITE(153479))}; call(G.add10_4758, undefined, t242896, uint32_t(3)); }), ({ const Value t242898[] = {get(a2_102959, NM(124), SITE(153480)), element(get(a2_102959, NM(117), SITE(153481)), k_102958), get(a2_102959, NM(806), SITE(153482))}; call(G.add10_4758, undefined, t242898, uint32_t(3)); }), ({ const Value t242899[] = {get(b_102960, NM(124), SITE(153483)), element(get(b_102960, NM(117), SITE(153484)), k_102958), get(b_102960, NM(806), SITE(153485))}; call(G.add10_4758, undefined, t242899, uint32_t(3)); }), ({ const Value t242900[] = {get(b_102960, NM(124), SITE(153486)), ({ Value t242901 = get(b_102960, NM(117), SITE(153487)); element(t242901, j_102957); }), get(b_102960, NM(806), SITE(153488))}; call(G.add10_4758, undefined, t242900, uint32_t(3)); })}), listed({({ Value t242902 = get(a2_102959, NM(117), SITE(153489)); element(t242902, j_102957); }), element(get(a2_102959, NM(117), SITE(153490)), k_102958), element(get(b_102960, NM(117), SITE(153491)), k_102958), ({ Value t242903 = get(b_102960, NM(117), SITE(153492)); element(t242903, j_102957); })}), col_102939, ({ const Value t242904 = uv_102961; truthy(t242904) ? t242904 : ({ 0.0; undefined; }); })}; invoke(t242894, NM(1069), SITE(153493), t242895, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_102941)) {
for (Walk t242905(listed({listed({element(R6_102945, 0.0), Value((-1.0))}), listed({({ const Value t242907 = R6_102945; ({ const Value t242908[] = {Value((-1.0))}; invoke(t242907, NM(81), SITE(153494), t242908, uint32_t(1)); }); }), Value(1.0)})})); t242905.next();) { const Value t242906 = listOf(t242905.now()); Value e_102962 = element(t242906, 0.0); Value s2_102963 = element(t242906, 1.0);
{
Value f3_102964 = ({ const Value t242909 = get(e_102962, NM(550), SITE(153495)); ({ const Value t242910[] = {Value(function(w17390, "", 1, {s2_102963}, 2))}; invoke(t242909, NM(16), SITE(153496), t242910, uint32_t(1)); }); });
{ double j_102966 = 1.0;
for (; ({ double t242912 = j_102966; (t242912 < (num(n3_102940) - 1.0)); }); (j_102966 = (j_102966 + 1.0))) {
(void)({ const Value t242913 = self; ({ const Value t242914[] = {({ const Value t242915 = listed({Value(0.0), Value(j_102966), Value((j_102966 + 1.0))}); ({ const Value t242916[] = {Value(function(w17391, "", 1, {e_102962}, 2))}; invoke(t242915, NM(16), SITE(153497), t242916, uint32_t(1)); }); }), listed({f3_102964, f3_102964, f3_102964}), (truthy(({ const Value t242917 = cap5_102943; !truthy(t242917) ? t242917 : Value(less(s2_102963, Value(0.0), 1)); })) ? cap5_102943 : col_102939)}; invoke(t242913, NM(3563), SITE(153498), t242914, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242918 = self; invoke(t242918, NM(897), SITE(153499), nullptr, uint32_t(0)); });
return undefined;
}
// rounded 145316
Value w17393(const Call& c) { (void)c;     Value w_102970 = c[0]; Value y02_102971 = c[1]; Value y12_102972 = c[2]; Value z_102973 = c[3]; Value t242939 = c[4]; if (t242939.undef()) t242939 = Value(0.3); Value r4_102974 = t242939; 
return listed({listed({Value((-num(w_102970))), y02_102971, z_102973}), listed({w_102970, y02_102971, z_102973}), listed({w_102970, Value((num(y12_102972) - ((num(y12_102972) - num(y02_102971)) * num(r4_102974)))), z_102973}), listed({Value((num(w_102970) * (1.0 - (num(r4_102974) * 0.6)))), y12_102972, z_102973}), listed({Value(({ double t242940 = (-num(w_102970)); (t242940 * (1.0 - (num(r4_102974) * 0.6))); })), y12_102972, z_102973}), listed({Value((-num(w_102970))), Value((num(y12_102972) - ((num(y12_102972) - num(y02_102971)) * num(r4_102974)))), z_102973})});
}
// nobody 145495
Value w17420(const Call& c) { Globals& G = *now_; (void)c;     Value o_103095 = c[0]; 
return ({ const bool t243099 = !!truthy(get(o_103095, NM(172), SITE(153566))); !t243099 ? Value(t243099) : ({ const Value t243098 = ({ const bool t243096 = !!truthy(get(o_103095, NM(1514), SITE(153567))); t243096 ? Value(t243096) : ({ const Value t243095[] = {get(o_103095, NM(152), SITE(153568))}; call(G.manned_1569, undefined, t243095, uint32_t(1)); }); }); truthy(t243098) ? t243098 : Value(({ Value t243097 = get(o_103095, NM(152), SITE(153569)); isIn(t243097, G.CLOSED_652); })); }); });
}
// levelName 146070
Value w17478(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103266 = c[0]; Value r4_103267 = c[1]; 
return ({ Value t243761 = get(element(G.LEVELS3_4796, level2_103266), NM(91), SITE(154297)); add(t243761, (truthy(lengthOf(({ const Value t243760[] = {level2_103266, r4_103267}; call(G.changed_4797, undefined, t243760, uint32_t(2)); }), SITE(154298))) ? TX(13951) : TX(2))); });
}
// function 146398
Value w17529(const Call& c) { (void)c;     Value q2_103522 = c[0]; 
return Value(equal(get(q2_103522, NM(83), SITE(154712)), TX(601)));
}
// ours 146943
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103882 = c[0]; Value st6_103883 = c[1]; Value s2_103884 = c[2]; Value ux_103885 = c[3]; Value uz_103886 = c[4]; 
Value v_103887 = ({ const Value t245126[] = {({ const Value t245127 = get(st6_103883, NM(296), SITE(155398)); truthy(t245127) ? t245127 : Value(0.0); })}; call(G.abs11_4827, undefined, t245126, uint32_t(1)); });
if ((less(v_103887, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155399))))) {
return Value(0.0);
}
Value X_103888 = ({ Value t245128 = get(get(self, NM(81), SITE(155400)), NM(103), SITE(155401)); add(t245128, get(q2_103882, NM(7), SITE(155402))); }); Value len3_103889 = ({ const Value t245129 = get(st6_103883, NM(85), SITE(155403)); truthy(t245129) ? t245129 : Value(4.5); }); Value on14_103890 = Value(function(w17579, "on14", 2, {s2_103884, st6_103883, len3_103889, v_103887, self}, 2));
return Value((truthy(({ const Value t245133[] = {X_103888, get(q2_103882, NM(171), SITE(155405))}; call(on14_103890, undefined, t245133, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t245132 = ux_103885; truthy(t245132) ? t245132 : uz_103886; })) ? (truthy(({ const Value t245130[] = {add(X_103888, Value((num(ux_103885) * 0.5))), ({ Value t245131 = get(q2_103882, NM(171), SITE(155404)); add(t245131, Value((num(uz_103886) * 0.5))); })}; call(on14_103890, undefined, t245130, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// solids 148040
Value w17635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104238 = c[0]; Value K2_104239 = c[1]; Value L5_104240 = c[2]; 
Value beam2_104241 = Value(function(w17636, "beam2", 1, {A3_104238, K2_104239, L5_104240, self}, 2));
for (Walk t246256((truthy(({ const Value t246258 = get(self, NM(1062), SITE(156433)); !truthy(t246258) ? t246258 : Value(!truthy(get(A3_104238, NM(3626), SITE(156434)))); })) ? ({ Arr* t246257 = array(2); spread(t246257, get(self, NM(117), SITE(156430))); t246257->push(get(self, NM(1062), SITE(156431))); Value{t246257}; }) : get(self, NM(117), SITE(156432)))); t246256.next();) { Value q2_104243 = t246256.now();
{
Value o_104244 = get(q2_104243, NM(171), SITE(156435)); Value lit8_104245 = ({ const Value t246260 = (truthy(o_104244) ? ({ const Value t246259[] = {o_104244}; call(beam2_104241, undefined, t246259, uint32_t(1)); }) : get(q2_104243, NM(66), SITE(156436))); set(q2_104243, NM(563), t246260, SITE(156437)); t246260; }); Value brake_104246 = (truthy(({ const Value t246261[] = {get(q2_104243, NM(124), SITE(156440)), lit8_104245}; call(G.dumb_4899, undefined, t246261, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104244) ? Value((less(get(o_104244, NM(392), SITE(156438)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104243, NM(392), SITE(156439))));
double back6_104247 = (truthy(({ const Value t246262[] = {q2_104243, A3_104238}; call(G.shows2_4908, undefined, t246262, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t246263 = A3_104238; ({ const Value t246264[] = {({ Value t246265 = get(K2_104239, NM(103), SITE(156441)); add(t246265, get(q2_104243, NM(550), SITE(156442))); }), K2_104239, get(q2_104243, NM(7), SITE(156443)), get(q2_104243, NM(493), SITE(156444))}; invoke(t246263, NM(2433), SITE(156445), t246264, uint32_t(4)); }); });
(void)({ const Value t246266 = A3_104238; ({ const Value t246267[] = {get(q2_104243, NM(124), SITE(156446)), listed({get(q2_104243, NM(7), SITE(156447)), get(q2_104243, NM(8), SITE(156448)), get(q2_104243, NM(493), SITE(156449))}), get(q2_104243, NM(60), SITE(156450)), get(q2_104243, NM(380), SITE(156451)), get(q2_104243, NM(374), SITE(156452)), listed({Value((less(lit8_104245, Value(0.1), 1) ? back6_104247 : 0.0)), Value((num(brake_104246) * back6_104247)), lit8_104245}), K2_104239, L5_104240, Value(less(get(q2_104243, NM(550), SITE(156453)), Value(260.0), 1)), get(q2_104243, NM(2059), SITE(156454)), get(q2_104243, NM(171), SITE(156455))}; invoke(t246266, NM(6), SITE(156456), t246267, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t246268 = get(A3_104238, NM(3626), SITE(156457)); !truthy(t246268) ? t246268 : get(self, NM(1062), SITE(156458)); }))) {
{
Value q2_104248 = get(self, NM(1062), SITE(156459));
(void)({ const Value t246269 = A3_104238; ({ const Value t246270[] = {get(K2_104239, NM(103), SITE(156460)), K2_104239, get(q2_104248, NM(7), SITE(156461)), get(q2_104248, NM(493), SITE(156462))}; invoke(t246269, NM(2433), SITE(156463), t246270, uint32_t(4)); }); });
(void)({ const Value t246271 = A3_104238; ({ const Value t246272[] = {get(q2_104248, NM(124), SITE(156464)), listed({get(q2_104248, NM(7), SITE(156465)), get(q2_104248, NM(8), SITE(156466)), get(q2_104248, NM(493), SITE(156467))}), get(q2_104248, NM(60), SITE(156468)), get(q2_104248, NM(380), SITE(156469)), get(q2_104248, NM(374), SITE(156470)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104239, L5_104240, Value(3.0)}; invoke(t246271, NM(6), SITE(156471), t246272, uint32_t(9)); }); });
}
}
return undefined;
}
// function 148157
Value w17650(const Call& c) { (void)c;     Value v_104352 = c[0]; 
return Value((num(v_104352) / 255.0));
}
// function 149196
Value w17730(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104729 = c.fn->held_()[0]; const Value L5_104730 = c.fn->held_()[1];   
return ({ const Value t248000 = get(self, NM(1190), SITE(157971)); ({ const Value t248001[] = {self, K2_104729, L5_104730}; invoke(t248000, NM(1191), SITE(157972), t248001, uint32_t(3)); }); });
}
// gusts 149470
Value w17763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104911 = c[0]; Value e_104912 = c[1]; 
Value W9_104913 = (truthy(({ const Value t248267 = get(get(self, NM(4), SITE(158203)), NM(756), SITE(158204)); !truthy(t248267) ? t248267 : ({ Value t248265; t248265 = ({ const Value t248266 = get(get(self, NM(4), SITE(158205)), NM(693), SITE(158206)); if (t248266.none()) goto L248264; get(t248266, NM(1290), SITE(158207)); }); L248264: t248265; }); })) ? get(get(self, NM(4), SITE(158201)), NM(693), SITE(158202)) : null);
if (truthy(({ const bool t248268 = !truthy(W9_104913); t248268 ? Value(t248268) : get(self, NM(606), SITE(158208)); }))) {
return G.STILL_4959;
}
double c2_104914 = (-std::cos(num(get(W9_104913, NM(123), SITE(158209))))); double r4_104915 = (-std::sin(num(get(W9_104913, NM(123), SITE(158210))))); double x_104916 = ({ double t248269 = (c2_104914 * std::sin(num(get(me_104911, NM(60), SITE(158211))))); (t248269 + (r4_104915 * std::cos(num(get(me_104911, NM(60), SITE(158212)))))); }); double z_104917 = ({ double t248270 = ((-c2_104914) * std::cos(num(get(me_104911, NM(60), SITE(158213))))); (t248270 + (r4_104915 * std::sin(num(get(me_104911, NM(60), SITE(158214)))))); }); double d_104918 = ({ double t248273 = (({ Value t248271 = element(e_104912, 0.0); (num(t248271) - num(get(me_104911, NM(7), SITE(158215)))); }) * x_104916); (t248273 + (({ Value t248272 = element(e_104912, 2.0); (num(t248272) - num(get(me_104911, NM(493), SITE(158216)))); }) * z_104917)); }); Value k_104919 = ({ const Value t248274 = G.GUSTS_2362; ({ const Value t248275[] = {Value(function(w17764, "", 1, {W9_104913}, 2))}; invoke(t248274, NM(16), SITE(158217), t248275, uint32_t(1)); }); });
return made(SHAPE(2431), {listed({Value(x_104916), Value(z_104917), get(W9_104913, NM(1390), SITE(158218)), get(W9_104913, NM(1920), SITE(158219))}), listed({Value(({ Value t248276 = element(get(W9_104913, NM(96), SITE(158220)), 0.0); (num(t248276) - (d_104918 * num(element(k_104919, 0.0)))); })), Value(({ Value t248277 = element(get(W9_104913, NM(96), SITE(158221)), 1.0); (num(t248277) - (d_104918 * num(element(k_104919, 1.0)))); })), element(get(W9_104913, NM(1539), SITE(158222)), 0.0), element(get(W9_104913, NM(1539), SITE(158223)), 1.0)}), listed({element(k_104919, 0.0), element(k_104919, 1.0), Value(std::cos(num(get(me_104911, NM(60), SITE(158224))))), Value(std::sin(num(get(me_104911, NM(60), SITE(158225)))))})});
}
// chip 151290
Value w17913(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106023 = c[0]; Value from4_106024 = c[1]; const Value t250734 = c[2]; needObject(t250734); Value px3_106025 = get(t250734, NM(185), SITE(160379)); Value py2_106026 = get(t250734, NM(865), SITE(160380)); Value k_106027 = get(t250734, NM(152), SITE(160381)); Value span7_106028 = get(t250734, NM(527), SITE(160382)); Value D11_106029 = get(t250734, NM(1079), SITE(160383)); Value X0_106030 = get(t250734, NM(498), SITE(160384)); Value Y0_106031 = get(t250734, NM(3742), SITE(160385)); Value W9_106032 = get(t250734, NM(997), SITE(160386)); Value H7_106033 = get(t250734, NM(542), SITE(160387)); Value calm2_106034 = get(t250734, NM(989), SITE(160388)); Value ex_106035 = get(t250734, NM(1880), SITE(160389)); Value ey_106036 = get(t250734, NM(3743), SITE(160390)); 
Value F6_106037 = get(x_106023, NM(586), SITE(160391));
Value t_106038 = null;
for (Walk t250735(get(self, NM(117), SITE(160392))); t250735.next();) { Value q2_106039 = t250735.now();
{
double u_106040 = ({ Value t250736 = get(q2_106039, NM(1240), SITE(160393)); (num(t250736) / num(get(q2_106039, NM(1088), SITE(160394)))); }); double a2_106041 = (({ double t250737 = (std::sin((M_PI * Jmin(1.0, (((u_106040 * 1.6) > 1.0) ? (0.5 + ((u_106040 - 0.625) / 0.75)) : (u_106040 * 0.8))))) * num(get(q2_106039, NM(449), SITE(160395)))); (t250737 * num(get(self, NM(457), SITE(160396)))); }) * num(calm2_106034)); double up6_106042 = ({ Value t250738 = get(q2_106039, NM(1240), SITE(160397)); (num(t250738) * num(get(q2_106039, NM(654), SITE(160398)))); }); double tall2_106043 = (Jmin(num(get(q2_106039, NM(226), SITE(160399))), (0.12 + (up6_106042 * 1.25))) * num(k_106027));
if (((a2_106041 < 0.03) || (tall2_106043 < 5.0))) {
continue;
}
double lean6_106044 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(160400)))))) * num(k_106027)); Value base11_106045 = add(px3_106025, Value(((num(get(q2_106039, NM(81), SITE(160401))) * num(span7_106028)) * num(k_106027))));
(void)({ lean6_106044; undefined; });
double w_106046 = std::ceil((((num(get(q2_106039, NM(62), SITE(160402))) * 3.4) * num(k_106027)) * num(D11_106029))); double h4_106047 = std::ceil((tall2_106043 * num(D11_106029))); double x02_106048 = Jround((num(add(Value((num(base11_106045) * num(D11_106029))), ex_106035)) - (w_106046 / 2.0))); double y02_106049 = Jround((num(add(Value((num(py2_106026) * num(D11_106029))), ey_106036)) - h4_106047)); double sl_106050 = Jmax(2.0, (2.0 * num(D11_106029))); double n3_106051 = (std::ceil((h4_106047 / sl_106050)) + 1.0); Value R6_106052 = ({ const Value t250740 = self; Value t250739 = get(t250740, NM(855), SITE(160403)); if (!truthy(t250739)) { t250739 = Value(array()); set(t250740, NM(855), t250739, SITE(160404)); } t250739; });
(void)({ Value t250741 = t_106038; if (!truthy(t250741)) { t250741 = (truthy(from4_106024) ? ({ const Value t250742 = F6_106037; ({ const Value t250743[] = {from4_106024}; invoke(t250742, NM(3744), SITE(160405), t250743, uint32_t(1)); }); }) : ({ const Value t250744 = F6_106037; ({ const Value t250745[] = {x_106023, X0_106030, Y0_106031, W9_106032, H7_106033}; invoke(t250744, NM(3745), SITE(160406), t250745, uint32_t(5)); }); })); t_106038 = t250741; } t250741; });
(void)({ const double t250746 = (n3_106051 * 3.0); set(R6_106052, NM(82), Value(t250746), SITE(160407)); t250746; });
{ double i_106053 = 0.0;
for (; (i_106053 < n3_106051); (i_106053 = (i_106053 + 1.0))) {
{
double j_106054 = Jmin(h4_106047, (i_106053 * sl_106050)); double m3_106055 = (((h4_106047 - j_106054) / num(D11_106029)) / num(k_106027)); double f3_106056 = (1.0 - (j_106054 / h4_106047)); double amp_106057 = ((((num(D11_106029) * num(k_106027)) * 0.034) * a2_106041) * (1.0 - (0.45 * f3_106056)));
(void)({ const double t250748 = j_106054; put(R6_106052, Value((i_106053 * 3.0)), Value(t250748)); t250748; });
(void)({ double t250753 = ((i_106053 * 3.0) + 1.0); ({ const double t250752 = (amp_106057 * num(({ Value t250751 = ({ const Value t250749[] = {Value(((m3_106055 * 6.0) - (up6_106042 * 6.0))), get(q2_106039, NM(103), SITE(160408))}; call(G.noise3_5006, undefined, t250749, uint32_t(2)); }); add(t250751, Value((0.3 * num(({ const Value t250750[] = {Value(((m3_106055 * 13.0) - (up6_106042 * 12.0))), add(get(q2_106039, NM(103), SITE(160409)), Value(3.0))}; call(G.noise3_5006, undefined, t250750, uint32_t(2)); }))))); }))); put(R6_106052, Value(t250753), Value(t250752)); t250752; }); });
(void)({ double t250756 = ((i_106053 * 3.0) + 2.0); ({ const double t250755 = ((amp_106057 * 0.4) * num(({ const Value t250754[] = {Value(((m3_106055 * 7.0) - (up6_106042 * 8.0))), add(get(q2_106039, NM(103), SITE(160410)), Value(5.0))}; call(G.noise3_5006, undefined, t250754, uint32_t(2)); }))); put(R6_106052, Value(t250756), Value(t250755)); t250755; }); });
}
} }
(void)({ const Value t250757 = F6_106037; ({ const Value t250758[] = {x_106023, t_106038, (truthy(from4_106024) ? Value(0.0) : X0_106030), (truthy(from4_106024) ? Value(0.0) : Y0_106031), Value(x02_106048), Value(y02_106049), Value(w_106046), R6_106052, Value((((0.02 * num(k_106027)) * num(D11_106029)) * a2_106041)), G.SOFT6_5007}; invoke(t250757, NM(708), SITE(160411), t250758, uint32_t(10)); }); });
}
}
return undefined;
}
// options 152209
Value w17983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106296 = c[0]; 
if (({ Value t251307 = get(o_106296, NM(702), SITE(160676)); !equal(t251307, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t251308 = get(o_106296, NM(702), SITE(160677)); set(self, NM(702), t251308, SITE(160678)); t251308; });
if (!truthy(get(self, NM(702), SITE(160679)))) {
(void)({ const Value t251309 = self; invoke(t251309, NM(1761), SITE(160680), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// riderFlies 152456
Value w18001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106384 = get(self, NM(2209), SITE(161109)); Value X_106385 = ({ const Value t251704 = get(self, NM(101), SITE(161110)); truthy(t251704) ? t251704 : get(self, NM(166), SITE(161111)); }); Value S44_106386 = element(get(self, NM(801), SITE(161112)), 1.0); Value l_106387 = get(get(self, NM(186), SITE(161113)), NM(245), SITE(161114)); Value x_106388 = ({ double t251705 = (num(X_106385) - num(get(get(self, NM(3459), SITE(161115)), NM(166), SITE(161116)))); add(Value(t251705), element(get(self, NM(801), SITE(161117)), 0.0)); }); Value a2_106389 = ({ const Value t251706 = self; ({ const Value t251707[] = {x_106388, Value(1.0)}; invoke(t251706, NM(362), SITE(161118), t251707, uint32_t(2)); }); }); Value deep4_106390 = ({ const Value t251708[] = {Value(({ double t251710 = ({ Value t251709 = get(c2_106384, NM(296), SITE(161119)); (num(t251709) * num(get(c2_106384, NM(296), SITE(161120)))); }); (t251710 / ((2.0 * 11.0) * G.G16_5014)); })), Value(0.25), Value(1.9)}; call(G.clamp19_5017, undefined, t251708, uint32_t(3)); }); double T6_106391 = Jmax(0.12, ({ double t251711 = (2.0 * num(add(Value(1.2), deep4_106390))); (t251711 / Jmax(3.0, num(get(c2_106384, NM(296), SITE(161121))))); })); double land2_106392 = (num(add(X_106385, deep4_106390)) - 0.25); double sit2_106393 = (num(X_106385) - 0.35); Value W9_106394 = get(get(self, NM(186), SITE(161122)), NM(214), SITE(161123));
(void)({ const bool t251712 = false; set(get(self, NM(2040), SITE(161124)), NM(362), Value(t251712), SITE(161125)); t251712; });
(void)({ const bool t251713 = true; set(self, NM(2250), Value(t251713), SITE(161126)); t251713; });
(void)({ const Value t251714 = a2_106389; ({ const Value t251715[] = {({ Arr* t251716 = array(2); t251716->push(({ const Value t251717[] = {Value(0.0), listed({({ const Value t251718[] = {Value(0.0), x_106388, S44_106386, l_106387, Value(0.0), listed({Value(0.2), Value((num(S44_106386) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106386) - 0.53)), Value((-10.0))}), W9_106394, W9_106394, Value(0.0)}; call(G.key3_5058, undefined, t251718, uint32_t(10)); }), ({ const Value t251719[] = {Value((T6_106391 * 0.5)), ({ const Value t251720[] = {x_106388, Value(land2_106392), Value(0.5)}; call(G.mix12_5018, undefined, t251720, uint32_t(3)); }), add(S44_106386, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106386) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106386) - 0.28)), Value((-60.0))}), TX(925), TX(3020), Value(0.0)}; call(G.key3_5058, undefined, t251719, uint32_t(10)); }), ({ const Value t251721[] = {Value(T6_106391), Value(land2_106392), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14027), TX(1396), Value(0.0)}; call(G.key3_5058, undefined, t251721, uint32_t(10)); }), ({ const Value t251722[] = {Value((T6_106391 + 0.4)), ({ const Value t251723[] = {Value(land2_106392), Value(sit2_106393), Value(0.35)}; call(G.mix12_5018, undefined, t251723, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3020), TX(3020), Value(40.0)}; call(G.key3_5058, undefined, t251722, uint32_t(10)); }), ({ const Value t251724[] = {Value((T6_106391 + 1.0)), Value((sit2_106393 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5032), Value(0.0)}), TX(14029), TX(14029), Value(150.0)}; call(G.key3_5058, undefined, t251724, uint32_t(10)); }), ({ const Value t251725[] = {Value((T6_106391 + 1.3)), Value(sit2_106393), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5032), Value(34.0)}), listed({Value(0.44), Value(G.AN_5032), Value(6.0)}), TX(14029), TX(14029), Value(180.0)}; call(G.key3_5058, undefined, t251725, uint32_t(10)); })}), Value(true)}; call(G.clip_5073, undefined, t251717, uint32_t(3)); })); spread(t251716, (truthy(({ const Value t251742 = self; ({ const Value t251743[] = {get(self, NM(219), SITE(161133))}; invoke(t251742, NM(3788), SITE(161134), t251743, uint32_t(1)); }); })) ? ({ Arr* t251726 = array(3); t251726->push(({ const Value t251727[] = {TX(1320), Value(0.35)}; call(G.act_5071, undefined, t251727, uint32_t(2)); })); t251726->push(({ const Value t251728[] = {Value(sit2_106393), ({ const Value t251729 = self; ({ const Value t251730[] = {Value(1.55)}; invoke(t251729, NM(3789), SITE(161127), t251730, uint32_t(1)); }); }), Value(false)}; call(G.clip_5073, undefined, t251728, uint32_t(3)); })); spread(t251726, ({ const Value t251731 = self; ({ const Value t251732[] = {TX(13563), get(self, NM(219), SITE(161128)), Value(true)}; invoke(t251731, NM(1445), SITE(161129), t251732, uint32_t(3)); }); })); Value{t251726}; }) : ({ Arr* t251733 = array(4); t251733->push(({ const Value t251734[] = {TX(1320), Value((less(get(c2_106384, NM(2177), SITE(161130)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5071, undefined, t251734, uint32_t(2)); })); t251733->push(({ const Value t251735[] = {Value(sit2_106393), ({ const Value t251736 = self; ({ const Value t251737[] = {Value(1.0)}; invoke(t251736, NM(3789), SITE(161131), t251737, uint32_t(1)); }); }), Value(false)}; call(G.clip_5073, undefined, t251735, uint32_t(3)); })); t251733->push(({ const Value t251738[] = {TX(1821), ({ const Value t251739[] = {Value(1.6), Value(2.6)}; call(G.between4_4566, undefined, t251739, uint32_t(2)); })}; call(G.act_5071, undefined, t251738, uint32_t(2)); })); spread(t251733, ({ const Value t251740 = self; ({ const Value t251741[] = {TX(13563)}; invoke(t251740, NM(1445), SITE(161132), t251741, uint32_t(1)); }); })); Value{t251733}; }))); Value{t251716}; })}; invoke(t251714, NM(3790), SITE(161135), t251715, uint32_t(1)); }); });
return undefined;
}
// kicked 152611
Value w18020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106494 = c[0]; 
Value g_106495 = get(self, NM(3459), SITE(161298)); Value x_106496 = get(self, NM(321), SITE(161299));
if (((!equal(get(self, NM(83), SITE(161300)), TX(2743)) && !equal(get(self, NM(83), SITE(161301)), TX(769))) || less(get(self, NM(702), SITE(161302)), Value(2.0), 0))) {
return undefined;
}
bool old3_106497 = less(get(self, NM(678), SITE(161303)), Value(1994.0), 0); Value w_106498 = (({ double t252122 = std::fabs(({ Value t252120 = get(a2_106494, NM(7), SITE(161306)); (num(t252120) - num(add(x_106496, get(g_106495, NM(148), SITE(161307))))); })); (t252122 < std::fabs(({ Value t252121 = get(a2_106494, NM(7), SITE(161308)); (num(t252121) - num(add(x_106496, get(g_106495, NM(149), SITE(161309))))); }))); }) ? get(g_106495, NM(148), SITE(161304)) : get(g_106495, NM(149), SITE(161305)));
if ((old3_106497 && less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t252123 = self; ({ const Value t252124[] = {get(G.BIT_4572, NM(3801), SITE(161310)), add(add(x_106496, get(g_106495, NM(394), SITE(161311))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t252123, NM(3460), SITE(161312), t252124, uint32_t(8)); }); });
{ double n3_106499 = 0.0;
for (; (n3_106499 < 5.0); (n3_106499 = (n3_106499 + 1.0))) {
(void)({ const Value t252126 = self; ({ const Value t252127[] = {Value(5.0), ({ Value t252128 = add(add(x_106496, get(g_106495, NM(394), SITE(161313))), Value(0.5)); add(t252128, Value((num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4565, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t252126, NM(1018), SITE(161314), t252127, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4564, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106497)) {
(void)({ const Value t252129 = self; ({ const Value t252130[] = {get(G.BIT_4572, NM(440), SITE(161315)), add(x_106496, w_106498), get(g_106495, NM(61), SITE(161316)), Value((-num(({ const Value t252131[] = {Value(1.2), Value(2.0)}; call(G.between4_4566, undefined, t252131, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t252129, NM(3460), SITE(161317), t252130, uint32_t(8)); }); });
}
}
return undefined;
}
// function 152629
Value w18024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106506 = c.fn->held_()[0];  Value q2_106509 = c[0]; 
(void)({ Value t252162 = get(self, NM(365), SITE(161339)); ({ const double t252161 = 0.0; put(t252162, add(i_106506, Value(9.0)), Value(t252161)); t252161; }); });
(void)({ const Value t252163 = TX(267); set(q2_106509, NM(84), t252163, SITE(161340)); t252163; });
return undefined;
}
// clocks 154845
Value w18160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box11_107659 = c[0]; 
Value i_107660 = get(self, NM(1141), SITE(164310));
if (!truthy(({ Value t255398; t255398 = ({ const Value t255399 = element(G.ENDS_940, i_107660); if (t255399.none()) goto L255397; get(t255399, NM(1578), SITE(164311)); }); L255397: t255398; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_107661 = ({ const Value t255400[] = {box11_107659}; call(G.scaleOf_5107, undefined, t255400, uint32_t(1)); }); Value m3_107662 = ({ const Value t255401[] = {i_107660, box11_107659, k_107661}; call(G.aside5_4969, undefined, t255401, uint32_t(3)); }); Value D11_107663 = ({ const Value t255402[] = {i_107660, get(element(G.ENDS_940, i_107660), NM(1578), SITE(164312))}; call(G.chief_236, undefined, t255402, uint32_t(2)); }); Value l_107664 = ({ const Value t255404 = ({ const Value t255403[] = {i_107660}; call(G.reach_228, undefined, t255403, uint32_t(1)); }); truthy(t255404) ? t255404 : listed({get(D11_107663, NM(7), SITE(164313)), get(D11_107663, NM(7), SITE(164314))}); });
return listed({Value(f18161(({ Value t255406 = element(l_107664, 0.0); Jmin(num(t255406), ({ Value t255405 = get(D11_107663, NM(7), SITE(164315)); (num(t255405) - num(get(D11_107663, NM(61), SITE(164316)))); })); }), box11_107659, m3_107662, k_107661)), Value(f18161(({ Value t255408 = element(l_107664, 1.0); Jmax(num(t255408), num(({ Value t255407 = get(D11_107663, NM(7), SITE(164317)); add(t255407, get(D11_107663, NM(61), SITE(164318))); }))); }), box11_107659, m3_107662, k_107661))});
}
// stopOf 157623
Value w18422(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108666 = c[0]; Value v_108667 = c[1]; Value t258778 = c[2]; if (t258778.undef()) t258778 = Value(1.0); Value mu_108668 = t258778; Value t258779 = c[3]; if (t258779.undef()) t258779 = get(q2_108666, NM(2011), SITE(167593)); Value kg_108669 = t258779; 
return Value(({ double t258783 = ({ double t258781 = (num(get(q2_108666, NM(392), SITE(167594))) * num(mu_108668)); (t258781 * (1.0 + ({ double t258780 = (((0.5 * num(get(q2_108666, NM(993), SITE(167595)))) * num(v_108667)) * num(v_108667)); (t258780 / (num(kg_108669) * G.G21_5255)); }))); }); (t258783 + (((({ Value t258782 = get(q2_108666, NM(2070), SITE(167596)); (num(t258782) * num(get(q2_108666, NM(756), SITE(167597)))); }) * num(v_108667)) * num(v_108667)) / num(kg_108669))); }));
}
// reach 158105
Value w18454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108892 = c[0]; Value l_108893 = c[1]; Value y_108894 = c[2]; Value x_108895 = c[3]; Value t0_108896 = c[4]; Value d0_108897 = c[5]; Value u_108898 = c[6]; Value T6_108899 = c[7]; Value N8_108900 = c[8]; Value deeper_108901 = c[9]; 
Value tb_108902 = Value(1000000000.0); Value slow5_108903 = Value(0.0); Value free4_108904 = add(d0_108897, Value((num(u_108898) * (num(T6_108899) - num(t0_108896)))));
{ double i_108906 = 0.0;
for (; ({ double t259336 = i_108906; less(Value(t259336), get(H7_108892, NM(126), SITE(168170)), 0); }); (i_108906 = (i_108906 + 1.0))) {
{
Value b_108907 = ({ Value t259337 = get(H7_108892, NM(292), SITE(168171)); element(t259337, i_108906); });
if (equal(b_108907, self)) {
continue;
}
double ds_108908 = ({ Value t259338 = get(b_108907, NM(103), SITE(168172)); (num(t259338) - num(get(self, NM(103), SITE(168173)))); }); double L5_108909 = ((num(({ Value t259339 = get(b_108907, NM(85), SITE(168174)); add(t259339, get(self, NM(85), SITE(168175))); })) / 2.0) + 1.0);
if (((ds_108908 > 700.0) || (ds_108908 < (-40.0)))) {
continue;
}
Value by3_108910 = (truthy(({ const Value t259342 = get(b_108907, NM(3926), SITE(168179)); !truthy(t259342) ? t259342 : Value(!truthy(({ const Value t259341 = get(b_108907, NM(1062), SITE(168180)); truthy(t259341) ? t259341 : get(b_108907, NM(1611), SITE(168181)); }))); })) ? get(b_108907, NM(792), SITE(168176)) : ({ const Value t259340 = get(b_108907, NM(428), SITE(168177)); !t259340.none() ? t259340 : get(b_108907, NM(8), SITE(168178)); }));
if (({ double t259344 = std::fabs((num(by3_108910) - num(y_108894))); (t259344 > ((num(({ Value t259343 = get(b_108907, NM(4), SITE(168182)); add(t259343, get(self, NM(4), SITE(168183))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_108911 = ({ const Value t259345[] = {b_108907, u_108898}; call(G.paceOf_5290, undefined, t259345, uint32_t(2)); }); double g_108912 = (((ds_108908 - L5_108909) + (num(w_108911) * num(t0_108896))) - num(d0_108897));
if (((g_108912 < (((-2.0) * L5_108909) + 2.0)) || (((g_108912 < 0.0) && !truthy(t0_108896)) && (ds_108908 < (L5_108909 * 0.5))))) {
continue;
}
if (less(w_108911, u_108898, 3)) {
{
if ((!truthy(get(b_108907, NM(3926), SITE(168184))) || (g_108912 > 0.0))) {
continue;
}
}
}
Value tc_108913 = add(t0_108896, Value((Jmax(0.0, g_108912) / Jmax(0.1, (num(u_108898) - num(w_108911))))));
if (less(tc_108913, tb_108902, 0)) {
{
(void)(tb_108902 = tc_108913);
(void)(slow5_108903 = w_108911);
}
}
}
} }
if (equal(deeper_108901, Value(2.0))) {
(void)({ const Value t259346 = tb_108902; set(self, NM(1146), t259346, SITE(168185)); t259346; });
}
if (less(tb_108902, T6_108899, 3)) {
return free4_108904;
}
if (((equal(deeper_108901, Value(2.0)) && equal(l_108893, get(self, NM(776), SITE(168186)))) && ({ Value t259347 = tb_108902; less(t259347, Value(G.SOON4_5294), 0); }))) {
(void)(deeper_108901 = Value(0.0));
}
Value best2_108905 = ({ Value t259349 = add(d0_108897, Value((num(u_108898) * (num(tb_108902) - num(t0_108896))))); add(t259349, Value(({ Value t259348 = slow5_108903; (num(t259348) * (num(T6_108899) - num(tb_108902))); }))); });
if (less(deeper_108901, Value(0.0), 1)) {
{ double m3_108914 = Jmax(0.0, (num(l_108893) - 1.0));
for (; ({ double t259352 = m3_108914; (t259352 <= ({ double t259351 = (num(N8_108900) - 1.0); Jmin(t259351, num(add(l_108893, Value(1.0)))); })); }); (m3_108914 = (m3_108914 + 1.0))) {
{
if (equal(Value(m3_108914), l_108893)) {
continue;
}
double t_108915 = Jmax(num(t0_108896), (num(tb_108902) - 1.3)); Value d_108916 = add(d0_108897, Value((num(u_108898) * (t_108915 - num(t0_108896))))); Value ym_108917 = ({ const Value t259353 = get(self, NM(1561), SITE(168187)); ({ const Value t259354[] = {Value(m3_108914), add(x_108895, d_108916)}; invoke(t259353, NM(8), SITE(168188), t259354, uint32_t(2)); }); });
if (!truthy(({ const Value t259355 = self; ({ const Value t259356[] = {H7_108892, ym_108917, Value(t_108915), d_108916, u_108898}; invoke(t259355, NM(359), SITE(168189), t259356, uint32_t(5)); }); }))) {
continue;
}
double q2_108918 = (num(({ const Value t259357 = self; ({ const Value t259358[] = {H7_108892, Value(m3_108914), ym_108917, x_108895, Value(t_108915), d_108916, u_108898, T6_108899, N8_108900, Value((num(deeper_108901) - 1.0))}; invoke(t259357, NM(214), SITE(168190), t259358, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_108918), best2_108905, 1)) {
(void)(best2_108905 = Value(q2_108918));
}
}
} }
}
return best2_108905;
}
// constructor 158499
Value w18495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109063 = c[0]; 
(void)({ const Value t259775 = app_109063; set(self, NM(60), t259775, SITE(168624)); t259775; });
(void)({ const Value t259776 = TX(2); set(self, NM(2536), t259776, SITE(168625)); t259776; });
(void)({ const double t259777 = 0.0; set(self, NM(81), Value(t259777), SITE(168626)); t259777; });
(void)({ const Value t259778 = TX(2); set(self, NM(653), t259778, SITE(168627)); t259778; });
(void)({ const Value t259779 = TX(2); set(self, NM(3956), t259779, SITE(168628)); t259779; });
(void)({ const Value t259780 = TX(2); set(self, NM(2831), t259780, SITE(168629)); t259780; });
(void)({ const Value t259781 = Value(array()); set(self, NM(659), t259781, SITE(168630)); t259781; });
(void)({ const Value t259782 = null; set(self, NM(1312), t259782, SITE(168631)); t259782; });
(void)({ const Value t259783 = TX(2); set(self, NM(2333), t259783, SITE(168632)); t259783; });
(void)({ const Value t259784 = null; set(self, NM(1821), t259784, SITE(168633)); t259784; });
(void)({ const double t259785 = 0.0; set(self, NM(255), Value(t259785), SITE(168634)); t259785; });
(void)({ const Value t259786 = TX(2); set(self, NM(91), t259786, SITE(168635)); t259786; });
(void)({ const bool t259787 = false; set(self, NM(2176), Value(t259787), SITE(168636)); t259787; });
(void)({ const Value t259788 = null; set(self, NM(2568), t259788, SITE(168637)); t259788; });
(void)({ const Value t259789 = null; set(self, NM(2180), t259789, SITE(168638)); t259789; });
(void)({ const Value t259791 = ({ const Value t259790 = null; set(self, NM(484), t259790, SITE(168639)); t259790; }); set(self, NM(602), t259791, SITE(168640)); t259791; });
(void)({ const Value t259792 = TX(2); set(self, NM(2505), t259792, SITE(168641)); t259792; });
(void)({ const Value t259794 = ({ const Value t259793[] = {self}; construct(G.RoadEvening_5305, t259793, uint32_t(1)); }); set(self, NM(695), t259794, SITE(168642)); t259794; });
return self;
}
// function 159928
Value w18656(const Call& c) { (void)c;     Value e_109553 = c[0]; 
return Value((({ double t261837 = ({ Value t261834 = ({ Value t261831 = ({ const Value t261827 = e_109553; ({ const Value t261828[] = {TX(492)}; invoke(t261827, NM(81), SITE(170736), t261828, uint32_t(1)); }); }); add(t261831, Value((0.5 * num(({ const Value t261829 = e_109553; ({ const Value t261830[] = {Value(700.0)}; invoke(t261829, NM(450), SITE(170737), t261830, uint32_t(1)); }); }))))); }); (num(t261834) * num(({ const Value t261832 = e_109553; ({ const Value t261833[] = {Value((-3.0)), Value(2.0)}; invoke(t261832, NM(651), SITE(170738), t261833, uint32_t(2)); }); }))); }); (t261837 * num(({ const Value t261835 = e_109553; ({ const Value t261836[] = {Value(45.0), Value(265.0)}; invoke(t261835, NM(678), SITE(170739), t261836, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160059
Value w18778(const Call& c) { Globals& G = *now_; (void)c;     Value e_109675 = c[0]; 
return Value(({ double t262723 = (({ double t262722 = ({ double t262721 = ({ Value t262719 = get(e_109675, NM(1063), SITE(171161)); (num(t262719) * (truthy(({ const Value t262718 = ({ const Value t262715 = e_109675; ({ const Value t262716[] = {TX(2054)}; invoke(t262715, NM(81), SITE(171162), t262716, uint32_t(1)); }); }); truthy(t262718) ? t262718 : ({ const Value t262717[] = {e_109675, TX(2104), TX(2105), TX(2537)}; call(G.at16_5343, undefined, t262717, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t262721 * num(({ const Value t262720[] = {get(e_109675, NM(490), SITE(171163)), Value((-9.0)), Value((-2.0))}; call(G.up3_5341, undefined, t262720, uint32_t(3)); }))); }); (t262722 * (0.4 + (0.8 * num(get(e_109675, NM(576), SITE(171164)))))); }) * 0.7); (t262723 * double(less(get(e_109675, NM(140), SITE(171165)), Value(2100.0), 0))); }));
}
// function 160246
Value w18904(const Call& c) { (void)c;     Value e_109809 = c[0]; 
return Value(({ double t263494 = ({ double t263493 = (equal(get(e_109809, NM(104), SITE(171531)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t263488 = e_109809; ({ const Value t263489[] = {Value(2200.0)}; invoke(t263488, NM(450), SITE(171529), t263489, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t263490 = e_109809; ({ const Value t263491[] = {Value(2200.0)}; invoke(t263490, NM(450), SITE(171530), t263491, uint32_t(1)); }); }))))); (t263493 * ({ double t263492 = (0.7 + (0.8 * num(get(e_109809, NM(426), SITE(171532))))); (t263492 + (0.5 * num(get(e_109809, NM(607), SITE(171533))))); })); }); (t263494 * double(less(get(e_109809, NM(140), SITE(171534)), Value(1900.0), 0))); }));
}
// function 160288
Value w18943(const Call& c) { (void)c;     Value e_109848 = c[0]; 
return Value(({ double t263747 = ({ Value t263744 = add(({ const Value t263741 = e_109848; ({ const Value t263742[] = {Value(2000.0)}; invoke(t263741, NM(450), SITE(171671), t263742, uint32_t(1)); }); }), Value(0.06)); (num(t263744) * ({ double t263743 = (0.5 + (0.6 * num(get(e_109848, NM(426), SITE(171672))))); (t263743 + (0.7 * num(get(e_109848, NM(607), SITE(171673))))); })); }); (t263747 * (truthy(({ const Value t263745 = e_109848; ({ const Value t263746[] = {TX(1949)}; invoke(t263745, NM(81), SITE(171674), t263746, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 161974
Value w19191(const Call& c) { (void)c;   const Value t_110628 = c.fn->held_()[0];  Value s2_110629 = c[0]; 
return ({ const Value t266926 = s2_110629; ({ const Value t266927[] = {t_110628}; invoke(t266926, NM(1154), SITE(174529), t266927, uint32_t(1)); }); });
}
// G23 161990
Value f19194(Value n4_110644, double v_110645, double s2_110646, Value a2_110631) { if (missing(s2_110646)) s2_110646 = 0.5; 
return ({ const Value t266975 = get(n4_110644, NM(870), SITE(174568)); ({ const Value t266976[] = {Value(v_110645), a2_110631, Value(s2_110646)}; invoke(t266975, NM(4040), SITE(174569), t266976, uint32_t(3)); }); });
}
// rnd5 162004
double f19198(Box* r4_110656) { 
return (num((r4_110656->v = Value(double(i32((Jimul(num(r4_110656->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 162458
Value w19253(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110853 = c.fn->held_()[0]; const Value H7_110854 = c.fn->held_()[1];  Value c3_110862 = c[0]; 
return Value(!({ double t267604 = (num(t_110853) - num(element(H7_110854, get(c3_110862, NM(80), SITE(175163))))); (t267604 < G.EVENING_5413); }));
}
// busy 162612
Value w19298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t267922 = ({ const Value t267921 = global(NM(218), SITE(175365)); invoke(t267921, NM(219), SITE(175366), nullptr, uint32_t(0)); }); less(t267922, get(self, NM(1146), SITE(175367)), 0); }));
}
// function 162626
Value w19301(const Call& c) { (void)c;     Value w_111004 = c[0]; 
return Value(equal(Value(kindOf(w_111004)), TX(523)));
}
// function 162727
Value w19335(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_111078 = c.fn->held_()[0];  Value a2_111079 = c[0]; Value v_111080 = c[1]; 
return add(a2_111079, ({ const Value t268236 = ({ Value t268233; t268233 = lengthOf(({ const Value t268234 = element(v_111080, k2_111078); if (t268234.none()) goto L268232; ({ const Value t268235[] = {Value(function(w19336, "", 1, {self}, 2))}; invoke(t268234, NM(70), SITE(175604), t268235, uint32_t(1)); }); }), SITE(175605)); L268232: t268233; }); truthy(t268236) ? t268236 : Value(0.0); }));
}
// function 162752
Value w19343(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111099 = c.fn->held_()[0];  Value x_111103 = c[0]; 
return (equal(Value(kindOf(x_111103)), TX(1960)) ? x_111103 : ({ Value t268266; t268266 = ({ const Value t268268 = ({ const Value t268267 = element(get(self, NM(219), SITE(175625)), who3_111099); if (t268267.none()) goto L268265; element(t268267, x_111103); }); if (t268268.none()) goto L268265; element(t268268, 0.0); }); L268265: t268266; }));
}
// function 163079
Value w19369(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111208 = c[0]; 
return ({ const Value t268611[] = {q2_111208}; call(G.evened_58, undefined, t268611, uint32_t(1)); });
}
// function 163079
Value w19370(const Call& c) { (void)c;     Value q2_111209 = c[0]; 
return Value(less(lengthOf(({ const Value t268612 = q2_111209; ({ const Value t268613[] = {Value(function(w19371, "", 1, {}, 2))}; invoke(t268612, NM(70), SITE(176057), t268613, uint32_t(1)); }); }), SITE(176058)), Value(9.0), 1));
}
// dim14 163974
Value w19420(const Call& c) { (void)c;     Value c2_111590 = c[0]; Value f3_111591 = c[1]; 
return listed({Value((num(element(c2_111590, 0.0)) * num(f3_111591))), Value((num(element(c2_111590, 1.0)) * num(f3_111591))), Value((num(element(c2_111590, 2.0)) * num(f3_111591)))});
}
// function 165475
Value w19599(const Call& c) { (void)c;     Value p_112465 = c[0]; Value q2_112466 = c[1]; 
return Value(({ Value t271859 = get(p_112465, NM(103), SITE(178812)); (num(t271859) - num(get(q2_112466, NM(103), SITE(178813)))); }));
}
// step 166001
Value w19627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112631 = c[0]; Value q2_112632 = c[1]; 
(void)({ const Value t272411 = ({ const Value t272410[] = {Value((num(add(get(self, NM(1503), SITE(179334)), q2_112632)) - num(dt_112631))), Value((-0.1)), Value(3.0)}; call(G.clamp30_5496, undefined, t272410, uint32_t(3)); }); set(self, NM(1503), t272411, SITE(179335)); t272411; });
Value pay3_112633 = (((less(dt_112631, Value(0.099), 1) && less(get(self, NM(1503), SITE(179338)), Value(0.0), 1)) || less(get(self, NM(1503), SITE(179339)), Value(0.1), 1)) ? Value(({ Value t272412 = get(self, NM(1503), SITE(179336)); Jmin(num(t272412), (1.8 - num(dt_112631))); })) : ({ const Value t272413[] = {get(self, NM(1503), SITE(179337)), Value(((-0.05) * num(dt_112631))), Value((0.05 * num(dt_112631)))}; call(G.clamp30_5496, undefined, t272413, uint32_t(3)); }));
(void)({ const Value t272414 = self; const Value t272416 = get(t272414, NM(1503), SITE(179340)); const double t272417 = (num(t272416) - num(pay3_112633)); set(t272414, NM(1503), Value(t272417), SITE(179341)); t272417; });
return add(dt_112631, pay3_112633);
}
// far 166020
Value w19630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272422 = c[0]; needObject(t272422); Value s2_112635 = get(t272422, NM(103), SITE(179347)); Value range3_112636 = get(t272422, NM(2626), SITE(179348)); Value fuel2_112637 = get(t272422, NM(710), SITE(179349)); Value tank4_112638 = get(t272422, NM(775), SITE(179350)); 
double p_112639 = (less(range3_112636, Value(0.0), 1) ? (num(fuel2_112637) / num(range3_112636)) : 0.0);
if ((p_112639 > 0.0)) {
{
double d_112640 = std::fabs((num(s2_112635) - num(({ const Value t272423 = get(self, NM(1309), SITE(179351)); !t272423.none() ? t272423 : s2_112635; }))));
(void)({ const Value t272425 = ((!truthy(get(self, NM(1629), SITE(179354))) || (d_112640 > 2000.0)) ? Value(p_112639) : ({ Value t272424 = get(self, NM(1629), SITE(179352)); add(t272424, Value(((p_112639 - num(get(self, NM(1629), SITE(179353)))) * (1.0 - std::exp(((-d_112640) / 8000.0)))))); })); set(self, NM(1629), t272425, SITE(179355)); t272425; });
(void)({ const Value t272426 = s2_112635; set(self, NM(1309), t272426, SITE(179356)); t272426; });
}
}
return Value((less(get(self, NM(1629), SITE(179358)), Value(0.0), 1) ? ({ double t272428 = (({ double t272427 = Jmax(0.0, (num(fuel2_112637) - (G.KEPT6_5504 * num(tank4_112638)))); (t272427 / num(get(self, NM(1629), SITE(179357)))); }) * 1000.0); (t272428 * G.SURE_5505); }) : 1000000000.0));
}
// constructor 166294
Value w19650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272792 = self; invoke(t272792, NM(1394), SITE(179695), nullptr, uint32_t(0)); });
return self;
}
// manual 167619
Value w19766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t274624 = ({ const Value t274620 = ({ const Value t274619 = ({ const Value t274618 = ({ const Value t274617 = ({ const Value t274613 = ({ const bool t274612 = !truthy(get(self, NM(2539), SITE(181578))); !t274612 ? Value(t274612) : get(self, NM(2651), SITE(181579)); }); !truthy(t274613) ? t274613 : get(self, NM(1850), SITE(181580)); }); !truthy(t274617) ? t274617 : Value(!!truthy(({ Value t274615; t274615 = ({ const Value t274616 = get(self, NM(1600), SITE(181581)); if (t274616.none()) goto L274614; get(t274616, NM(2640), SITE(181582)); }); L274614: t274615; }))); }); !truthy(t274618) ? t274618 : Value(!!truthy(get(self, NM(500), SITE(181583)))); }); !truthy(t274619) ? t274619 : Value(!truthy(get(get(self, NM(500), SITE(181584)), NM(482), SITE(181585)))); }); !truthy(t274620) ? t274620 : Value(!truthy(get(self, NM(143), SITE(181586)))); }); !truthy(t274624) ? t274624 : Value(!truthy(({ Value t274622; t274622 = ({ const Value t274623 = get(self, NM(2652), SITE(181587)); if (t274623.none()) goto L274621; get(t274623, NM(4202), SITE(181588)); }); L274621: t274622; }))); });
}
// function 168390
Value w19834(const Call& c) { (void)c;   const Value x_113515 = c.fn->held_()[0];  Value s2_113659 = c[0]; Value q2_113660 = c[1]; 
return add(add(s2_113659, f19833(q2_113660, x_113515)), Value(9.0));
}
// function 168537
Value w19858(const Call& c) { (void)c;   Box* L5_113724 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_113732 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_113733 = c[0]; Value i2_113734 = c[1]; 
if (({ Value t276580 = element(q3_113733, 2.0); less(t276580, element(({ Value t276579 = L5_113724->v; element(t276579, k_113732->v); }), 2.0), 3); })) {
(void)(k_113732->v = i2_113734);
}
return undefined;
}
// function 168543
Value w19859(const Call& c) { (void)c;   const Value x_113515 = c.fn->held_()[0];  Value s2_113735 = c[0]; Value q3_113736 = c[1]; 
return add(s2_113735, f19853(q3_113736, x_113515));
}
// function 169750
Value w19987(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114251 = c.fn->held_()[0]; const Value p_114249 = c.fn->held_()[1];  Value q2_114258 = c[0]; 
return (truthy(({ const Value t277905 = get(get(self, NM(3588), SITE(185118)), NM(220), SITE(185119)); ({ const Value t277906[] = {q2_114258}; invoke(t277905, NM(84), SITE(185120), t277906, uint32_t(1)); }); })) ? ({ Value t277901 = get(self, NM(4284), SITE(185115)); element(t277901, ({ const Value t277899 = q2_114258; ({ const Value t277900[] = {Value(1.0)}; invoke(t277899, NM(74), SITE(185116), t277900, uint32_t(1)); }); })); }) : Value((f19985(q2_114258, p_114249) && ({ Value t277904 = ({ const Value t277902 = self; ({ const Value t277903[] = {p_114249, q2_114258}; invoke(t277902, NM(1754), SITE(185117), t277903, uint32_t(2)); }); }); less(t277904, Value(G.ON2_5616), 1); }))));
}
// function 170728
Value w20049(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114566 = c.fn->held_()[0]; Box* n3_114567 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t279018[] = {seed2_114566, Value(513.0), (n3_114567->v = Value((num(n3_114567->v) + 1.0)))}; call(G.hash_268, undefined, t279018, uint32_t(3)); });
}
// sec4 171730
Value w20096(const Call& c) { (void)c;     Value v_114752 = c[0]; 
return ({ const Value t279526 = v_114752; ({ const Value t279527[] = {Value(2.0)}; invoke(t279526, NM(437), SITE(186903), t279527, uint32_t(1)); }); });
}
// ask 171830
Value w20125(const Call& c) { (void)c;      
return listed({TX(15019), listed({listed({TX(1679), TX(15020), TX(15021)}), listed({TX(3058), TX(15022), TX(15023)})})});
}
// lines 172109
Value w20213(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15382)}), listed({TX(2649), TX(15383), TX(15384)}), listed({TX(2), TX(15385)}), listed({TX(2649), TX(15386), TX(6778)}), listed({TX(2649), TX(15387), TX(6778)}), listed({TX(2649), TX(15388), TX(15389)})});
}
// log 172147
Value w20225(const Call& c) { (void)c;     Value x_114867 = c[0]; Value k_114868 = c[1]; 
return glue({TX(15414), (equal(k_114868, TX(2896)) ? TX(15415) : TX(15416))});
}
// with 172311
Value w20275(const Call& c) { (void)c;      
return made(SHAPE(2807), {TX(15596)});
}
// lines 172424
Value w20301(const Call& c) { Globals& G = *now_; (void)c;     Value x_114944 = c[0]; 
return ({ Arr* t279659 = array(7); t279659->push(listed({TX(15694), TX(15695), TX(15015)})); spread(t279659, (truthy(get(get(x_114944, NM(116), SITE(187121)), NM(100), SITE(187122))) ? listed({listed({TX(15694), TX(15696), TX(15015)})}) : listed({listed({TX(2), TX(15697)}), listed({TX(15694), TX(15698), TX(15699)})}))); t279659->push(listed({TX(248), TX(15700)})); t279659->push(listed({TX(2), TX(15701)})); t279659->push(listed({TX(248), TX(14042)})); t279659->push(listed({TX(2), TX(15702)})); spread(t279659, (truthy(({ const Value t279661[] = {x_114944}; call(G.moved_5687, undefined, t279661, uint32_t(1)); })) ? ({ Arr* t279660 = array(6); t279660->push(listed({TX(15694), TX(15703), TX(15704)})); t279660->push(listed({TX(2), TX(15705)})); spread(t279660, (equal(get(get(get(x_114944, NM(103), SITE(187123)), NM(2211), SITE(187124)), NM(101), SITE(187125)), TX(3238)) ? listed({listed({TX(15694), TX(15706), TX(15707)}), listed({TX(2649), TX(15708), TX(15707)}), listed({TX(2), TX(15709)})}) : listed({listed({TX(15694), TX(15710), TX(15225)})}))); t279660->push(listed({TX(3492), TX(15711), TX(15712)})); t279660->push(listed({TX(2649), TX(15713), TX(15712)})); t279660->push(listed({TX(2), TX(15714)})); Value{t279660}; }) : listed({listed({TX(15694), TX(15715), TX(15716)}), listed({TX(2), TX(15717)}), listed({TX(15694), TX(15718), TX(15075)}), listed({TX(2), TX(15719), TX(15720)}), listed({TX(3492), TX(15721), TX(3248)}), listed({TX(2), TX(15722), TX(15723)}), listed({TX(3492), TX(15724), TX(3248)}), listed({TX(2649), TX(15725), TX(138)})}))); Value{t279659}; });
}
// function 173513
Value w20489(const Call& c) { (void)c;   const Value id_115231 = c.fn->held_()[0];  Value c2_115232 = c[0]; 
return Value(({ Value t280043 = get(c2_115232, NM(80), SITE(187499)); equal(t280043, Value(num(id_115231))); }));
}
// title 174063
Value w20604(const Call& c) { (void)c;      
return TX(15977);
}
// text 174063
Value w20605(const Call& c) { (void)c;      
return TX(15978);
}
// bottle 174516
Value w20702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115572 = c[0]; Value id_115573 = c[1]; 
(void)({ const Value t280960[] = {s2_115572}; call(G.free2_5916, undefined, t280960, uint32_t(1)); });
Value c2_115574 = ({ const Value t280961[] = {s2_115572, id_115573}; call(G.own8_5843, undefined, t280961, uint32_t(2)); });
(void)({ const Value t280962[] = {({ const Value t280966 = ({ Value t280964; t280964 = get(({ const Value t280965 = c2_115574; if (t280965.none()) goto L280963; get(t280965, NM(798), SITE(188179)); }), NM(2303), SITE(188180)); L280963: t280964; }); !truthy(t280966) ? t280966 : Value(less(get(c2_115574, NM(908), SITE(188181)), Value(5.0), 0)); }), TX(16084)}; call(G.need2_5915, undefined, t280962, uint32_t(2)); });
(void)({ const Value t280967[] = {s2_115572, Value(90.0)}; call(G.cash_5918, undefined, t280967, uint32_t(2)); });
(void)f5772(s2_115572, Value((-90.0)), TX(3193));
(void)({ const double t280968 = 5.0; set(c2_115574, NM(908), Value(t280968), SITE(188182)); t280968; });
return undefined;
}
// function 174664
Value w20721(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115630 = c[0]; 
return Value((less(get(get(c3_115630, NM(1845), SITE(188495)), NM(12), SITE(188496)), Value(40.0), 1) && equal(get(({ Value t281412 = G.CARS6_5739; element(t281412, get(c3_115630, NM(495), SITE(188497))); }), NM(83), SITE(188498)), TX(2743))));
}
// function 174782
Value w20729(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115624 = c.fn->held_()[0];  Value c3_115649 = c[0]; 
return ({ const Value t281424 = ({ const Value t281423 = ({ const Value t281421[] = {s2_115624, c3_115649}; call(G.fit2_5907, undefined, t281421, uint32_t(2)); }); !truthy(t281423) ? t281423 : Value(equal(get(({ Value t281422 = G.CARS6_5739; element(t281422, get(c3_115649, NM(495), SITE(188507))); }), NM(83), SITE(188508)), TX(2743))); }); !truthy(t281424) ? t281424 : Value(less(get(get(c3_115649, NM(1845), SITE(188509)), NM(12), SITE(188510)), Value(20.0), 1)); });
}
// function 176014
Value w20810(const Call& c) { (void)c;     Value t_115827 = c[0]; const Value t281831 = listOf(c[1]); Value a2_115828 = element(t281831, 0.0); Value b_115829 = element(t281831, 1.0); 
return ({ const Value t281832 = t_115827; ({ const Value t281833[] = {a2_115828, b_115829}; invoke(t281832, NM(1659), SITE(188870), t281833, uint32_t(2)); }); });
}
// market 176333
Value w20950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116105 = c[0]; Value id_116106 = c[1]; 
Value l_116107 = ({ const Value t283080 = get(s2_116105, NM(1314), SITE(190150)); ({ const Value t283081[] = {Value(function(w20951, "", 1, {id_116106}, 2))}; invoke(t283080, NM(208), SITE(190151), t283081, uint32_t(1)); }); });
if (!truthy(l_116107)) {
return made(SHAPE(2900), {TX(3945), TX(3957), ({ Value t283083 = listed({TX(16612), TX(16613), TX(16614), TX(16615)}); element(t283083, ({ const Value t283082[] = {s2_116105}; call(G.tier_5898, undefined, t283082, uint32_t(1)); })); }), G.SCREENS_5988, ({ Arr* t283084 = array(3); spread(t283084, ({ const Value t283088 = ({ const Value t283086 = ({ Arr* t283085 = array(1); spread(t283085, get(s2_116105, NM(1314), SITE(190152))); Value{t283085}; }); ({ const Value t283087[] = {Value(function(w20952, "", 2, {}, 2))}; invoke(t283086, NM(78), SITE(190153), t283087, uint32_t(1)); }); }); ({ const Value t283089[] = {Value(function(w20953, "", 1, {s2_116105}, 2))}; invoke(t283088, NM(16), SITE(190154), t283089, uint32_t(1)); }); })); t283084->push(made(SHAPE(847), {TX(2), listed({made(SHAPE(2883), {TX(16605), listed({TX(16604)}), TX(16616)})})})); t283084->push(made(SHAPE(875), {Value(1.0), TX(16617), (truthy(({ const Value t283095 = lengthOf(get(s2_116105, NM(2289), SITE(190159)), SITE(190160)); !truthy(t283095) ? t283095 : Value(!truthy(get(s2_116105, NM(2102), SITE(190161)))); })) ? glue({TX(16529), ({ const Value t283090[] = {({ const Value t283091 = global(NM(14), SITE(190155)); ({ Arr* t283092 = array(1); spread(t283092, ({ const Value t283093 = get(s2_116105, NM(2289), SITE(190156)); ({ const Value t283094[] = {Value(function(w20954, "", 1, {}, 2))}; invoke(t283093, NM(16), SITE(190157), t283094, uint32_t(1)); }); })); const Value t283092r = invoke(t283091, NM(134), SITE(190158), t283092->a, uint32_t(t283092->n)); keep(t283092); t283092r; }); })}; call(G.money_5728, undefined, t283090, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_116105, NM(2102), SITE(190164))) ? glue({TX(16618), ({ const Value t283096[] = {get(get(s2_116105, NM(2102), SITE(190162)), NM(495), SITE(190163))}; call(G.a_5757, undefined, t283096, uint32_t(1)); }), TX(16619)}) : TX(16620)), (truthy(({ const Value t283099 = get(s2_116105, NM(2102), SITE(190167)); truthy(t283099) ? t283099 : get(s2_116105, NM(2284), SITE(190168)); })) ? Value(array()) : ({ const Value t283097 = get(s2_116105, NM(2289), SITE(190165)); ({ const Value t283098[] = {Value(function(w20955, "", 2, {s2_116105}, 2))}; invoke(t283097, NM(206), SITE(190166), t283098, uint32_t(1)); }); }))})); Value{t283084}; })});
}
Value c2_116108 = get(l_116107, NM(1141), SITE(190169)); Value clues_116109 = ({ const Value t283100 = get(l_116107, NM(2130), SITE(190170)); ({ const Value t283101[] = {Value(function(w20956, "", 1, {c2_116108}, 2))}; invoke(t283100, NM(16), SITE(190171), t283101, uint32_t(1)); }); }); Value k_116110 = get(l_116107, NM(2330), SITE(190172));
return made(SHAPE(2901), {TX(3945), glue({({ const Value t283102[] = {get(c2_116108, NM(495), SITE(190173))}; call(G.carName_5745, undefined, t283102, uint32_t(1)); }), TX(2834), get(({ Value t283103 = G.CARS6_5739; element(t283103, get(c2_116108, NM(495), SITE(190174))); }), NM(678), SITE(190175))}), glue({get(l_116107, NM(123), SITE(190176)), TX(67), (truthy(get(l_116107, NM(1309), SITE(190178))) ? glue({TX(16621), ({ const Value t283104[] = {get(l_116107, NM(1309), SITE(190177))}; call(G.money_5728, undefined, t283104, uint32_t(1)); }), TX(2883)}) : TX(2))}), get(c2_116108, NM(495), SITE(190179)), ({ const Value t283105[] = {c2_116108}; call(G.coatOf2_5818, undefined, t283105, uint32_t(1)); }), get(l_116107, NM(80), SITE(190180)), (truthy(get(l_116107, NM(4346), SITE(190181))) ? TX(2) : TX(16622)), listed({listed({TX(16623), ({ const Value t283106[] = {get(l_116107, NM(774), SITE(190182))}; call(G.money_5728, undefined, t283106, uint32_t(1)); })}), listed({TX(16624), glue({({ const Value t283107[] = {get(({ Value t283108 = G.CARS6_5739; element(t283108, get(c2_116108, NM(495), SITE(190183))); }), NM(2261), SITE(190184))}; call(G.money_5728, undefined, t283107, uint32_t(1)); }), TX(3103), ({ const Value t283109[] = {get(({ Value t283110 = G.CARS6_5739; element(t283110, get(c2_116108, NM(495), SITE(190185))); }), NM(2260), SITE(190186))}; call(G.money_5728, undefined, t283109, uint32_t(1)); })})}), listed({TX(2846), glue({({ const Value t283111[] = {get(c2_116108, NM(495), SITE(190187)), get(get(c2_116108, NM(1845), SITE(190188)), NM(83), SITE(190189))}; call(G.tyreName_5759, undefined, t283111, uint32_t(2)); }), TX(2834), get(get(c2_116108, NM(1845), SITE(190190)), NM(12), SITE(190191)), TX(5113)})}), listed({TX(3964), ({ const Value t283112[] = {get(s2_116105, NM(2120), SITE(190192))}; call(G.money_5728, undefined, t283112, uint32_t(1)); })})}), f5905(s2_116105, c2_116108), listed({TX(3945)}), listed({made(SHAPE(850), {TX(16625), ({ const Value t283131 = ({ Arr* t283113 = array(3); spread(t283113, (truthy(({ const Value t283114 = get(l_116107, NM(4346), SITE(190196)); truthy(t283114) ? t283114 : get(l_116107, NM(2329), SITE(190197)); })) ? (truthy(lengthOf(clues_116109, SITE(190194))) ? clues_116109 : listed({(truthy(get(l_116107, NM(2329), SITE(190193))) ? TX(16513) : TX(16626))})) : (truthy(get(l_116107, NM(3899), SITE(190195))) ? Value(array()) : listed({TX(16627)})))); spread(t283113, (truthy(get(l_116107, NM(3899), SITE(190205))) ? listed({(truthy(lengthOf(get(l_116107, NM(3899), SITE(190203)), SITE(190204))) ? ({ const Value t283119 = ({ const Value t283117 = ({ const Value t283115 = get(l_116107, NM(3899), SITE(190198)); ({ const Value t283116[] = {Value(function(w20957, "", 1, {c2_116108}, 2))}; invoke(t283115, NM(16), SITE(190199), t283116, uint32_t(1)); }); }); ({ const Value t283118[] = {global(NM(332), SITE(190200))}; invoke(t283117, NM(70), SITE(190201), t283118, uint32_t(1)); }); }); ({ const Value t283120[] = {TX(67)}; invoke(t283119, NM(17), SITE(190202), t283120, uint32_t(1)); }); }) : TX(16628))}) : Value(array()))); spread(t283113, (truthy(k_116110) ? listed({glue({get(({ Value t283121 = G.HANDS_5773; element(t283121, get(k_116110, NM(425), SITE(190206))); }), NM(91), SITE(190207)), TX(16629), ({ const Value t283122[] = {get(k_116110, NM(2001), SITE(190208))}; call(G.cond_5984, undefined, t283122, uint32_t(1)); }), TX(16630), ({ const Value t283123[] = {get(k_116110, NM(2008), SITE(190209))}; call(G.cond_5984, undefined, t283123, uint32_t(1)); }), TX(16631), ({ const Value t283124[] = {get(k_116110, NM(2151), SITE(190210))}; call(G.cond_5984, undefined, t283124, uint32_t(1)); }), TX(3038), (truthy(({ const Value t283130 = lengthOf(get(k_116110, NM(4347), SITE(190216)), SITE(190217)); truthy(t283130) ? t283130 : get(l_116107, NM(1193), SITE(190218)); })) ? add(({ const Value t283128 = ({ const Value t283126 = ({ Arr* t283125 = array(2); spread(t283125, get(k_116110, NM(4347), SITE(190211))); spread(t283125, (truthy(get(l_116107, NM(1193), SITE(190213))) ? listed({get(l_116107, NM(1193), SITE(190212))}) : Value(array()))); Value{t283125}; }); ({ const Value t283127[] = {Value(function(w20958, "", 1, {c2_116108}, 2))}; invoke(t283126, NM(16), SITE(190214), t283127, uint32_t(1)); }); }); ({ const Value t283129[] = {TX(3038)}; invoke(t283128, NM(17), SITE(190215), t283129, uint32_t(1)); }); }), TX(2883)) : TX(16632))})}) : Value(array()))); Value{t283113}; }); ({ const Value t283132[] = {TX(67)}; invoke(t283131, NM(17), SITE(190219), t283132, uint32_t(1)); }); }), listed({({ const Value t283133[] = {TX(16633), listed({TX(16634), get(l_116107, NM(80), SITE(190220))}), made(SHAPE(860), {TX(16622), (truthy(get(l_116107, NM(4346), SITE(190221))) ? TX(16635) : TX(2))})}; call(G.ch_5985, undefined, t283133, uint32_t(3)); }), ({ const Value t283134[] = {TX(16636), listed({TX(16637), get(l_116107, NM(80), SITE(190222))}), made(SHAPE(856), {Value(1.0), TX(16638), (truthy(get(l_116107, NM(2329), SITE(190223))) ? TX(16005) : TX(2))})}; call(G.ch_5985, undefined, t283134, uint32_t(3)); }), ({ const Value t283135[] = {TX(16639), listed({TX(14042), get(l_116107, NM(80), SITE(190224)), TX(3158)}), made(SHAPE(855), {Value(50.0), TX(16640), (truthy(k_116110) ? TX(16006) : TX(2))})}; call(G.ch_5985, undefined, t283135, uint32_t(3)); }), ({ const Value t283136[] = {TX(16641), listed({TX(14042), get(l_116107, NM(80), SITE(190225)), TX(3160)}), made(SHAPE(855), {Value(140.0), TX(16521), (truthy(k_116110) ? TX(16006) : TX(2))})}; call(G.ch_5985, undefined, t283136, uint32_t(3)); })})}), made(SHAPE(850), {TX(16642), ({ const Value t283137[] = {s2_116105, c2_116108}; call(G.toRace_5845, undefined, t283137, uint32_t(2)); }), Value(array())}), made(SHAPE(847), {TX(16643), ({ Arr* t283138 = array(3); t283138->push(({ const Value t283139[] = {TX(16644), listed({TX(4888), get(l_116107, NM(80), SITE(190226))}), made(SHAPE(860), {TX(16645), (truthy(get(l_116107, NM(2331), SITE(190227))) ? TX(16007) : TX(2))})}; call(G.ch_5985, undefined, t283139, uint32_t(3)); })); t283138->push(({ const Value t283140[] = {TX(16646), listed({TX(4890), get(l_116107, NM(80), SITE(190228))}), made(SHAPE(2902), {get(l_116107, NM(774), SITE(190229)), Value(true), (less(lengthOf(get(s2_116105, NM(1512), SITE(190230)), SITE(190231)), Value(4.0), 3) ? TX(16647) : TX(2))})}; call(G.ch_5985, undefined, t283140, uint32_t(3)); })); spread(t283138, (less(get(l_116107, NM(774), SITE(190242)), Value(12000.0), 3) ? listed({({ const Value t283141[] = {TX(16648), listed({TX(4891), get(l_116107, NM(80), SITE(190232))}), made(SHAPE(855), {({ const Value t283142[] = {Value((num(get(l_116107, NM(774), SITE(190233))) * 0.35))}; call(G.round52_5729, undefined, t283142, uint32_t(1)); }), glue({TX(16649), ({ const Value t283143[] = {Value((({ Value t283145 = get(l_116107, NM(774), SITE(190234)); (num(t283145) - num(({ const Value t283144[] = {Value((num(get(l_116107, NM(774), SITE(190235))) * 0.35))}; call(G.round52_5729, undefined, t283144, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5728, undefined, t283143, uint32_t(1)); }), TX(16650)}), (less(get(s2_116105, NM(91), SITE(190241)), Value(40.0), 0) ? TX(16651) : (truthy(get(s2_116105, NM(2189), SITE(190240))) ? TX(16652) : (({ Value t283147 = get(get(s2_116105, NM(2157), SITE(190238)), NM(4348), SITE(190239)); less(t283147, ({ const Value t283146[] = {s2_116105}; call(G.stamp2_5842, undefined, t283146, uint32_t(1)); }), 1); }) ? TX(16096) : (less(lengthOf(get(s2_116105, NM(1512), SITE(190236)), SITE(190237)), Value(4.0), 3) ? TX(16647) : TX(2)))))})}; call(G.ch_5985, undefined, t283141, uint32_t(3)); })}) : Value(array()))); Value{t283138}; })})})});
}
// function 176477
Value w21017(const Call& c) { (void)c;   const Value ids2_116222 = c.fn->held_()[0];  Value o_116229 = c[0]; 
return made(SHAPE(897), {(truthy(get(o_116229, NM(1062), SITE(190586))) ? TX(2) : f21015(get(o_116229, NM(91), SITE(190585)), ids2_116222)), get(o_116229, NM(91), SITE(190587)), get(o_116229, NM(1141), SITE(190588)), get(o_116229, NM(1140), SITE(190589)), get(o_116229, NM(502), SITE(190590)), get(o_116229, NM(143), SITE(190591)), get(o_116229, NM(1062), SITE(190592))});
}
// function 177443
Value w21118(const Call& c) { (void)c;     Value c2_116468 = c[0]; 
double u_116469 = Jmod(num(get(c2_116468, NM(174), SITE(191497))), 3.4); Value a2_116470 = add(element(get(get(c2_116468, NM(876), SITE(191498)), NM(648), SITE(191499)), 0.0), Value((3.3 * 0.28))); Value k_116471 = get(get(c2_116468, NM(789), SITE(191500)), NM(152), SITE(191501));
if (!truthy(({ Value t284151; t284151 = ({ const Value t284152 = get(get(c2_116468, NM(103), SITE(191502)), NM(1141), SITE(191503)); if (t284152.none()) goto L284150; get(t284152, NM(4374), SITE(191504)); }); L284150: t284151; }))) {
(void)({ const Value t284153 = get(c2_116468, NM(124), SITE(191505)); ({ const Value t284154[] = {({ const Value t284155 = c2_116468; ({ const Value t284156[] = {a2_116470}; invoke(t284155, NM(477), SITE(191506), t284156, uint32_t(1)); }); }), get(get(c2_116468, NM(789), SITE(191507)), NM(8), SITE(191508)), Value(function(w21119, "", 1, {Value(u_116469)}, 2))}; invoke(t284153, NM(81), SITE(191509), t284154, uint32_t(3)); }); });
}
return undefined;
}
// function 178082
Value w21235(const Call& c) { (void)c;   const Value x_116718 = c.fn->held_()[0]; const Value d_116719 = c.fn->held_()[1];  Value p_116720 = c[0]; 
return ({ const Value t284755 = p_116720; ({ const Value t284756[] = {Value((num(x_116718) - (num(d_116719) * 0.78))), Value(0.0), Value(function(w21236, "", 1, {}, 2)), Value(0.0), d_116719, Value(1.0)}; invoke(t284755, NM(664), SITE(192080), t284756, uint32_t(6)); }); });
}
// homeOf 179272
Value w21413(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_6175;
}
// rest4 180625
Value w21561(const Call& c) { (void)c;      
return Value(0.0);
}
// function 180782
Value w21615(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181307
Value w21690(const Call& c) { (void)c;   const Value G23_117819 = c.fn->held_()[0];  Value q2_117829 = c[0]; 
return Value((({ Value t287890 = element(q2_117829, 0.0); less(t287890, get(G23_117819, NM(166), SITE(194229)), 0); }) && less(element(q2_117829, 1.0), Value(0.6), 1)));
}
// function 181428
Value w21723(const Call& c) { (void)c;   const Value G23_117878 = c.fn->held_()[0]; const Value j_117881 = c.fn->held_()[1];  Value p2_117885 = c[0]; 
return ({ const Value t287990 = p2_117885; ({ const Value t287991[] = {Value((num(get(G23_117878, NM(166), SITE(194293))) - 0.74)), add(Value((0.5 - num(get(get(G23_117878, NM(158), SITE(194294)), NM(61), SITE(194295))))), j_117881), Value(function(w21724, "", 1, {}, 2))}; invoke(t287990, NM(664), SITE(194296), t287991, uint32_t(3)); }); });
}
// side7 182196
Value w21760(const Call& c) { (void)c;     Value G23_118008 = c[0]; 
return Value((truthy(get(G23_118008, NM(148), SITE(194404))) ? (-1.0) : 1.0));
}
// view 182835
Value w21791(const Call& c) { (void)c;   const Value P15_118072 = c.fn->held_()[0]; const double hole5_118074 = num(c.fn->held_()[1]); const Value a2_118073 = c.fn->held_()[2];  Value t_118078 = c[0]; 
return (less(t_118078, Value(1.5), 0) ? listed({Value((num(({ Value t288258 = get(P15_118072, NM(12), SITE(194459)); add(t288258, get(P15_118072, NM(595), SITE(194460))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_118078, Value(8.6), 0) ? listed({Value((num(f21790(t_118078, hole5_118074, a2_118073)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t288259 = get(P15_118072, NM(12), SITE(194461)); add(t288259, get(P15_118072, NM(595), SITE(194462))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// function 182943
Value w21825(const Call& c) { (void)c;     Value p2_118168 = c[0]; 
return ({ const Value t288477 = p2_118168; ({ const Value t288478[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t288477, NM(239), SITE(194636), t288478, uint32_t(3)); }); });
}
// new_ 183666
Value w21962(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118518 = c[0]; 
return ({ const Value t289455 = l2_118518; ({ const Value t289456[] = {Value(function(w21963, "", 1, {self}, 2))}; invoke(t289455, NM(70), SITE(195467), t289456, uint32_t(1)); }); });
}
// hold 183883
Value w21986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118603 = c[0]; Value on14_118604 = c[1]; Value t289749 = c[2]; if (t289749.undef()) t289749 = Value(0.5); Value at19_118605 = t289749; 
Value h4_118606 = element(get(self, NM(1572), SITE(195756)), k_118603);
if (truthy(({ const Value t289754 = on14_118604; !truthy(t289754) ? t289754 : Value(!truthy(({ const Value t289753 = ({ const Value t289750 = h4_118606; !truthy(t289750) ? t289750 : Value(!truthy(get(h4_118606, NM(1139), SITE(195757)))); }); !truthy(t289753) ? t289753 : ({ const Value t289751 = get(self, NM(1478), SITE(195758)); ({ const Value t289752[] = {h4_118606}; invoke(t289751, NM(84), SITE(195759), t289752, uint32_t(1)); }); }); }))); }))) {
{
Value v_118607 = ({ const Value t289755 = self; ({ const Value t289756[] = {k_118603, Value(0.0), at19_118605}; invoke(t289755, NM(1107), SITE(195760), t289756, uint32_t(3)); }); });
if (truthy(v_118607)) {
{
(void)({ const double t289757 = 1.0; set(get(v_118607, NM(171), SITE(195761)), NM(1312), Value(t289757), SITE(195762)); t289757; });
(void)({ const Value t289758 = v_118607; put(get(self, NM(1572), SITE(195763)), k_118603, t289758); t289758; });
}
}
}
} else {
if (truthy(({ const bool t289759 = !truthy(on14_118604); !t289759 ? Value(t289759) : h4_118606; }))) {
{
(void)eraseAt(get(self, NM(1572), SITE(195764)), k_118603);
if (truthy(({ const Value t289760 = get(self, NM(1478), SITE(195765)); ({ const Value t289761[] = {h4_118606}; invoke(t289760, NM(84), SITE(195766), t289761, uint32_t(1)); }); }))) {
{
(void)({ const Value t289762 = self; ({ const Value t289763[] = {h4_118606, Value(0.05)}; invoke(t289762, NM(1126), SITE(195767), t289763, uint32_t(2)); }); });
if (equal(on14_118604, null)) {
return undefined;
}
(void)({ const Value t289764 = self; ({ const Value t289765[] = {add(k_118603, TX(3560)), Value(0.0), at19_118605}; invoke(t289764, NM(1107), SITE(195768), t289765, uint32_t(3)); }); });
(void)({ const Value t289766 = self; ({ const Value t289767[] = {TX(1585), Value((-2.0)), at19_118605, Value(function(w21987, "", 0, {}, 2))}; invoke(t289766, NM(1107), SITE(195769), t289767, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 184019
Value w22004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_118651 = c[0]; 
return Value(({ Value t289960 = element(l_118651, 1.0); !equal(t289960, ({ const Value t289959[] = {get(self, NM(673), SITE(195972))}; call(G.HOST_6345, undefined, t289959, uint32_t(1)); })); }));
}
// function 184488
Value w22082(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118901 = num(c.fn->held_()[0]);  Value p2_118903 = c[0]; 
return ({ const Value t290931 = p2_118903; ({ const Value t290932[] = {Value(0.0), Value(0.02), Value(function(w22083, "", 1, {Value(w_118901), self}, 2)), Value(0.13)}; invoke(t290931, NM(664), SITE(196962), t290932, uint32_t(4)); }); });
}
// function 184678
Value w22137(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_119016 = c.fn->held_()[0]; const Value next3_119013 = c.fn->held_()[1]; const Value id_119015 = c.fn->held_()[2]; const Value say6_119033 = c.fn->held_()[3];   
(void)({ const Value t291326 = self; ({ const Value t291327[] = {x_119016}; invoke(t291326, NM(1142), SITE(197318), t291327, uint32_t(1)); }); });
(void)({ const Value t291328 = null; set(get(self, NM(636), SITE(197319)), NM(221), t291328, SITE(197320)); t291328; });
if (!truthy(({ const Value t291329 = self; ({ const Value t291330[] = {next3_119013, id_119015, Value(true)}; invoke(t291329, NM(716), SITE(197321), t291330, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t291331 = null; set(get(self, NM(636), SITE(197322)), NM(2252), t291331, SITE(197323)); t291331; });
(void)({ const Value t291332 = get(self, NM(636), SITE(197324)); ({ const Value t291333[] = {x_119016, say6_119033, Value(0.4)}; invoke(t291332, NM(4391), SITE(197325), t291333, uint32_t(3)); }); });
return undefined;
}
// function 186215
Value w22361(const Call& c) { (void)c;     Value t_119782 = c[0]; Value n3_119783 = c[1]; 
return listed({listed({Value((num(t_119782) - 0.45)), TX(1139), Value((-3.0)), Value((0.3 + (num(n3_119783) * 0.1))), Value(0.0)}), listed({t_119782, TX(1664), Value((-3.0)), Value((0.15 + (num(n3_119783) * 0.16))), Value(0.6)})});
}
// wall 187345
Value w22502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120378 = c[0]; Value b_120379 = c[1]; Value d_120380 = c[2]; 
Value k_120381 = get(self, NM(152), SITE(199882));
(void)({ const Value t294694 = TX(17605); set(x_120378, NM(27), t294694, SITE(199883)); t294694; });
(void)({ const Value t294695 = x_120378; ({ const Value t294696[] = {Value(0.0), Value(0.0), get(b_120379, NM(29), SITE(199884)), get(b_120379, NM(42), SITE(199885))}; invoke(t294695, NM(46), SITE(199886), t294696, uint32_t(4)); }); });
{ double a2_120382 = 0.0;
for (; (a2_120382 < 1.0); (void)(a2_120382 = (a2_120382 + 0.06))) {
{
(void)({ const Value t294698 = TX(17717); set(x_120378, NM(27), t294698, SITE(199887)); t294698; });
(void)({ const Value t294699 = x_120378; ({ const Value t294700[] = {Value((a2_120382 * num(k_120381))), Value(0.0), Value((0.028 * num(k_120381))), get(b_120379, NM(42), SITE(199888))}; invoke(t294699, NM(46), SITE(199889), t294700, uint32_t(4)); }); });
}
} }
{ double i_120383 = 0.0;
for (; (i_120383 < 260.0); (i_120383 = (i_120383 + 1.0))) {
{
(void)({ const Value t294702 = (truthy(Jmod(i_120383, 2.0)) ? TX(17718) : TX(17719)); set(x_120378, NM(27), t294702, SITE(199890)); t294702; });
(void)({ const Value t294703 = x_120378; ({ const Value t294704[] = {Value(({ Value t294706 = ({ const Value t294705[] = {Value(1.0), Value(i_120383)}; call(G.hash_268, undefined, t294705, uint32_t(2)); }); (num(t294706) * num(get(b_120379, NM(29), SITE(199891)))); })), Value(({ Value t294708 = ({ const Value t294707[] = {Value(2.0), Value(i_120383)}; call(G.hash_268, undefined, t294707, uint32_t(2)); }); (num(t294708) * num(get(b_120379, NM(42), SITE(199892)))); })), Value(((2.0 + (4.0 * num(({ const Value t294709[] = {Value(3.0), Value(i_120383)}; call(G.hash_268, undefined, t294709, uint32_t(2)); })))) * num(d_120380))), Value((1.1 * num(d_120380)))}; invoke(t294703, NM(46), SITE(199893), t294704, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 188045
Value w22595(const Call& c) { (void)c;   const Value n3_120794 = c.fn->held_()[0]; const Value t_120791 = c.fn->held_()[1]; const Value rate_120795 = c.fn->held_()[2]; const Value seed2_120801 = c.fn->held_()[3]; const Value way4_120799 = c.fn->held_()[4]; const Value up6_120800 = c.fn->held_()[5]; const Value size2_120796 = c.fn->held_()[6]; const Value col_120797 = c.fn->held_()[7]; const Value al_120798 = c.fn->held_()[8];  Value x_120802 = c[0]; Value k_120803 = c[1]; 
{ double i_120804 = 0.0;
for (; less(Value(i_120804), n3_120794, 0); (i_120804 = (i_120804 + 1.0))) {
{
const Value t295721 = listOf(f418(t_120791, rate_120795, Value(i_120804), seed2_120801)); Value u_120805 = element(t295721, 0.0); Value r4_120806 = element(t295721, 1.0);
(void)({ double t295725 = (({ double t295723 = (num(way4_120799) * num(u_120805)); (t295723 + (0.12 * (num(({ const Value t295722[] = {Value(1.0)}; call(r4_120806, undefined, t295722, uint32_t(1)); })) - 0.5))); }) * num(k_120803)); double t295726 = ((-(num(up6_120800) * num(u_120805))) * num(k_120803)); double t295727 = ((num(size2_120796) * num(add(Value(0.35), u_120805))) * num(k_120803)); double t295728 = ({ double t295724 = (num(al_120798) * Jmin(1.0, (num(u_120805) * 6.0))); (t295724 * (1.0 - num(u_120805))); }); f425(x_120802, Value(t295725), Value(t295726), t295727, col_120797, Value(t295728), Value(i_120804)); });
}
} }
return undefined;
}
// function 189389
Value w22815(const Call& c) { (void)c;   const Value E2_121434 = c.fn->held_()[0]; const Value t_121436 = c.fn->held_()[1];  Value p2_121440 = c[0]; 
return ({ const Value t297501 = E2_121434; ({ const Value t297502[] = {p2_121440, t_121436}; invoke(t297501, NM(1015), SITE(201350), t297502, uint32_t(2)); }); });
}
// bunting 189798
Value w22845(const Call& c) { Globals& G = *now_; (void)c;     Value p_121588 = c[0]; Value x02_121589 = c[1]; Value y02_121590 = c[2]; Value x12_121591 = c[3]; Value y12_121592 = c[4]; Value sag_121593 = c[5]; Value t297745 = c[6]; if (t297745.undef()) t297745 = Value(0.0); Value t_121594 = t297745; 
double n3_121595 = Jround((std::fabs((num(x12_121591) - num(x02_121589))) / 0.34));
(void)({ const Value t297746 = p_121588; ({ const Value t297747[] = {({ const Value t297748 = global(NM(122), SITE(201458)); ({ const Value t297749[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w22847, "", 2, {x02_121589, x12_121591, y02_121590, y12_121592, sag_121593}, 2))}; invoke(t297748, NM(123), SITE(201459), t297749, uint32_t(2)); }); }), TX(18122), Value(0.012)}; invoke(t297746, NM(117), SITE(201460), t297747, uint32_t(3)); }); });
{ double i_121600 = 0.0;
for (; (i_121600 < n3_121595); (i_121600 = (i_121600 + 1.0))) {
{
const Value t297751 = listOf(f22846(((i_121600 + 0.5) / n3_121595), x02_121589, x12_121591, y02_121590, y12_121592, sag_121593)); Value a2_121601 = element(t297751, 0.0); Value b_121602 = element(t297751, 1.0); double w_121603 = (0.03 * num(({ const Value t297752[] = {Value(({ double t297753 = (num(t_121594) * 2.4); (t297753 + i_121600); }))}; call(G.sin12_6597, undefined, t297752, uint32_t(1)); })));
(void)({ const Value t297754 = p_121588; ({ const Value t297755[] = {listed({listed({Value((num(a2_121601) - 0.08)), b_121602}), listed({add(a2_121601, Value(0.08)), b_121602}), listed({add(a2_121601, Value(w_121603)), Value((num(b_121602) - 0.2))})}), ({ Value t297756 = listed({TX(796), TX(18123), TX(18124), TX(17829), TX(1941)}); element(t297756, Jmod(i_121600, 5.0)); }), G.INK22_6594, Value(0.006)}; invoke(t297754, NM(124), SITE(201461), t297755, uint32_t(4)); }); });
}
} }
return undefined;
}
// thistle 189815
Value w22850(const Call& c) { (void)c;     Value p_121613 = c[0]; Value a2_121614 = c[1]; Value b_121615 = c[2]; Value t297768 = c[3]; if (t297768.undef()) t297768 = Value(1.0); Value s2_121616 = t297768; 
return ({ const Value t297769 = p_121613; ({ const Value t297770[] = {a2_121614, b_121615, Value(function(w22851, "", 1, {}, 2)), Value(0.0), s2_121616}; invoke(t297769, NM(664), SITE(201465), t297770, uint32_t(5)); }); });
}
// page 190103
Value w22900(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298182[] = {Value(0.62), Value(0.04), Value(function(w22901, "", 3, {}, 2)), made(SHAPE(3136), {Value(function(w22905, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1139), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6637, undefined, t298182, uint32_t(4)); });
}
// tape 190179
Value w22914(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298310[] = {Value(1.7), Value(0.1), Value(function(w22915, "", 4, {}, 2)), made(SHAPE(3138), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(18219), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT3_6637, undefined, t298310, uint32_t(4)); });
}
// live 191132
Value w23082(const Call& c) { Globals& G = *now_; (void)c;     Value p_122233 = c[0]; Value t_122234 = c[1]; Value q3_122235 = c[2]; 
double y_122236 = ((num(get(q3_122235, NM(542), SITE(202293))) * 0.3) + 0.06);
(void)({ const Value t299587 = p_122233; ({ const Value t299588[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t299587, NM(239), SITE(202294), t299588, uint32_t(4)); }); });
(void)({ const Value t299589 = p_122233; ({ const Value t299590[] = {Value(0.46), Value((y_122236 - 0.085)), Value(0.16), Value(0.02), TX(18449), Value(0.0)}; invoke(t299589, NM(549), SITE(202295), t299590, uint32_t(6)); }); });
(void)({ const Value t299591 = p_122233; ({ const Value t299592[] = {Value(0.46), Value(y_122236), Value(0.095), TX(18433), G.INK22_6594, Value(0.003)}; invoke(t299591, NM(171), SITE(202296), t299592, uint32_t(6)); }); });
(void)({ const Value t299593 = p_122233; ({ const Value t299594[] = {Value(0.46), Value(y_122236), Value(0.072), TX(18434), TX(18435), Value(0.002)}; invoke(t299593, NM(171), SITE(202297), t299594, uint32_t(6)); }); });
(void)({ const Value t299595 = p_122233; ({ const Value t299596[] = {Value(0.46), Value(y_122236), Value(0.02), TX(1864), G.INK22_6594, Value(0.002)}; invoke(t299595, NM(171), SITE(202298), t299596, uint32_t(6)); }); });
(void)({ const Value t299597 = p_122233; ({ const Value t299598[] = {TX(18436), Value(0.46), Value((y_122236 - 0.05)), Value(0.03), TX(18145)}; invoke(t299597, NM(174), SITE(202299), t299598, uint32_t(5)); }); });
(void)({ const Value t299599 = p_122233; ({ const Value t299600[] = {Value(0.54), Value((y_122236 - 0.07)), Value(0.02), Value(0.012), TX(18225), G.INK22_6594, Value(0.001), Value(0.0014)}; invoke(t299599, NM(61), SITE(202300), t299600, uint32_t(8)); }); });
return undefined;
}
// function 191143
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value p_122238 = c[0]; Value w_122239 = c[1]; Value h4_122240 = c[2]; 
(void)({ const Value t299602[] = {p_122238, w_122239, h4_122240, TX(18450)}; call(G.boards11_6650, undefined, t299602, uint32_t(4)); });
(void)({ const Value t299603 = p_122238; ({ const Value t299604[] = {Value(0.23), Value((num(h4_122240) / 2.0)), Value(function(w23085, "", 1, {}, 2)), Value((-0.03))}; invoke(t299603, NM(664), SITE(202302), t299604, uint32_t(4)); }); });
return undefined;
}
// live 191751
Value w23209(const Call& c) { Globals& G = *now_; (void)c;     Value p_122638 = c[0]; Value t_122639 = c[1]; Value q3_122640 = c[2]; 
double y_122641 = (num(get(q3_122640, NM(542), SITE(202760))) * 0.47); double r4_122642 = Jmin(0.42, (num(get(q3_122640, NM(542), SITE(202761))) * 0.4));
(void)({ const Value t300585 = p_122638; ({ const Value t300586[] = {Value(0.82), Value((y_122641 - 0.02)), Value((r4_122642 * 1.02)), TX(18604), Value(0.0)}; invoke(t300585, NM(171), SITE(202762), t300586, uint32_t(5)); }); });
(void)({ const Value t300587[] = {p_122638, Value(0.8), Value(y_122641), Value(r4_122642), Value(10.0), Value(0.0), made(SHAPE(2923), {(truthy(get(q3_122640, NM(780), SITE(202763))) ? Value(5.0) : t_122639)})}; call(G.clockface_6613, undefined, t300587, uint32_t(7)); });
(void)({ const Value t300588 = p_122638; ({ const Value t300589[] = {TX(13864), Value(0.8), Value((y_122641 - (r4_122642 * 0.42))), Value((r4_122642 * 0.16)), TX(18126), TX(11), Value(500.0)}; invoke(t300588, NM(174), SITE(202764), t300589, uint32_t(7)); }); });
(void)({ const Value t300590[] = {p_122638, t_122639, Value(1.24), Value((y_122641 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_6591, undefined, t300590, uint32_t(6)); });
(void)({ const Value t300591[] = {p_122638, Value(((num(t_122639) * 0.8) + 5.0)), Value(0.42), Value((y_122641 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_6591, undefined, t300591, uint32_t(6)); });
return undefined;
}
// bake 191942
Value w23245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122743 = get(self, NM(704), SITE(202959)); bool flat12_122744 = (less(get(self, NM(227), SITE(202960)), Value(0.5), 0) && !truthy(get(E2_122743, NM(285), SITE(202961)))); Value low9_122745 = (flat12_122744 ? Value(Jmin(num(({ const Value t300853 = get(E2_122743, NM(433), SITE(202962)); !t300853.none() ? t300853 : Value(0.5); })), 0.2)) : ({ const Value t300854 = get(E2_122743, NM(433), SITE(202963)); !t300854.none() ? t300854 : Value(0.5); })); Value W9_122746 = (flat12_122744 ? Value(({ Value t300859 = get(E2_122743, NM(4), SITE(202964)); Jmax(num(t300859), ({ Value t300858 = add(({ const Value t300857 = ({ const Value t300856 = get(E2_122743, NM(13), SITE(202965)); truthy(t300856) ? t300856 : ({ Value t300855 = G.TOPS4_6659; element(t300855, get(self, NM(91), SITE(202966))); }); }); truthy(t300857) ? t300857 : Value(1.88); }), low9_122745); (num(t300858) / num(get(self, NM(227), SITE(202967)))); })); })) : (truthy(({ const bool t300864 = less(get(self, NM(227), SITE(202972)), Value(0.5), 0); !t300864 ? Value(t300864) : ({ Value t300863 = G.TOPS4_6659; element(t300863, get(self, NM(91), SITE(202973))); }); })) ? Value(({ Value t300862 = get(E2_122743, NM(4), SITE(202968)); Jmax(num(t300862), ({ Value t300861 = add(({ Value t300860 = G.TOPS4_6659; element(t300860, get(self, NM(91), SITE(202969))); }), low9_122745); (num(t300861) / num(get(self, NM(227), SITE(202970)))); })); })) : get(E2_122743, NM(4), SITE(202971)))); const Value t300867 = listOf(({ const Value t300865 = self; ({ const Value t300866[] = {get(self, NM(227), SITE(202974)), Value(0.0)}; invoke(t300865, NM(2809), SITE(202975), t300866, uint32_t(2)); }); })); Value b_122747 = element(t300867, 0.0); Value l_122748 = element(t300867, 1.0); double M7_122749 = ({ const double t300868 = (num(get(get(self, NM(186), SITE(202976)), NM(29), SITE(202977))) / num(W9_122746)); set(self, NM(1420), Value(t300868), SITE(202978)); t300868; }); double h4_122750 = ({ const double t300869 = ((num(get(get(self, NM(186), SITE(202979)), NM(42), SITE(202980))) / M7_122749) - num(low9_122745)); set(self, NM(542), Value(t300869), SITE(202981)); t300869; });
(void)({ const double t300871 = Jround(({ Value t300870 = get(get(self, NM(186), SITE(202982)), NM(42), SITE(202983)); (num(t300870) - (num(low9_122745) * M7_122749)); })); set(self, NM(368), Value(t300871), SITE(202984)); t300871; });
Value p_122751 = ({ const Value t300872[] = {({ const Value t300873 = b_122747; ({ const Value t300874[] = {TX(20)}; invoke(t300873, NM(43), SITE(202985), t300874, uint32_t(1)); }); }), Value(M7_122749)}; construct(G.Pen9_6592, t300872, uint32_t(2)); });
if (truthy(get(E2_122743, NM(285), SITE(202986)))) {
(void)({ const bool t300875 = true; set(p_122751, NM(285), Value(t300875), SITE(202987)); t300875; });
}
(void)({ const Value t300876 = p_122751; ({ const Value t300877[] = {Value(0.0), get(self, NM(368), SITE(202988)), Value(function(w23246, "", 1, {E2_122743, W9_122746, Value(h4_122750), self}, 2))}; invoke(t300876, NM(81), SITE(202989), t300877, uint32_t(3)); }); });
Value y_122752 = ({ const Value t300878 = l_122748; ({ const Value t300879[] = {TX(20)}; invoke(t300878, NM(43), SITE(202990), t300879, uint32_t(1)); }); });
(void)({ const Value t300880 = glue({TX(470), get(E2_122743, NM(1247), SITE(202991)), TX(22)}); set(y_122752, NM(27), t300880, SITE(202992)); t300880; });
(void)({ const Value t300881 = y_122752; ({ const Value t300882[] = {Value(0.0), Value(0.0), get(l_122748, NM(29), SITE(202993)), get(l_122748, NM(42), SITE(202994))}; invoke(t300881, NM(46), SITE(202995), t300882, uint32_t(4)); }); });
(void)({ const Value t300883 = TX(742); set(y_122752, NM(517), t300883, SITE(202996)); t300883; });
for (Walk t300884(({ const Value t300886 = get(E2_122743, NM(197), SITE(202997)); truthy(t300886) ? t300886 : Value(array()); })); t300884.next();) { const Value t300885 = listOf(t300884.now()); Value a2_122754 = element(t300885, 0.0); Value b2_122755 = element(t300885, 1.0); Value r4_122756 = element(t300885, 2.0); Value q2_122757 = element(t300885, 3.0); Value c2_122758 = element(t300885, 4.0); Value al_122759 = element(t300885, 5.0);
(void)({ double t300888 = (num(a2_122754) * M7_122749); double t300889 = ({ Value t300887 = get(self, NM(368), SITE(202998)); (num(t300887) - (num(b2_122755) * M7_122749)); }); double t300890 = (num(r4_122756) * M7_122749); f2044(y_122752, Value(t300888), Value(t300889), Value(t300890), Value((num(q2_122757) * M7_122749)), c2_122758, al_122759); });
}
return undefined;
}
// function 192293
Value w23296(const Call& c) { (void)c;     Value p_122872 = c[0]; 
return get(p_122872, NM(495), SITE(203495));
}
// live 192656
Value w23372(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123180 = c.fn->held_()[0]; const Value z_123183 = c.fn->held_()[1]; const Value o_123182 = c.fn->held_()[2];  Value p_123188 = c[0]; Value t_123189 = c[1]; 
if (truthy(get(({ Value t302058 = G.LAND3_6715; element(t302058, get(q2_123180, NM(104), SITE(203954))); }), NM(1015), SITE(203955)))) {
(void)({ const Value t302059 = p_123188; ({ const Value t302060[] = {Value(0.0), Value(({ double t302061 = G.FAR16_6683; (t302061 - (G.FAR16_6683 * num(z_123183))); })), Value(function(w23373, "", 1, {q2_123180, t_123189, o_123182}, 2)), Value(0.0), z_123183}; invoke(t302059, NM(664), SITE(203956), t302060, uint32_t(5)); }); });
}
(void)({ const Value t302062 = o_123182; ({ const Value t302063[] = {p_123188, t_123189}; invoke(t302062, NM(1015), SITE(203957), t302063, uint32_t(2)); }); });
return undefined;
}
// function 193573
Value w23532(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123515 = c.fn->held_()[0];  Value q2_123532 = c[0]; 
return ({ const Value t303282 = ({ Value t303281 = get(e_123515, NM(107), SITE(205048)); add(t303281, get(e_123515, NM(39), SITE(205049))); }); ({ const Value t303283[] = {get(element(G.RIVALS_5792, q2_123532), NM(126), SITE(205050))}; invoke(t303282, NM(443), SITE(205051), t303283, uint32_t(1)); }); });
}
// function 194013
Value w23696(const Call& c) { Globals& G = *now_; (void)c;     Value o_123885 = c[0]; 
if (!looseEqual(get(o_123885, NM(2674), SITE(206144)), null)) {
{
(void)({ const Value t304420 = o_123885; Value t304419 = get(t304420, NM(1082), SITE(206145)); if (t304419.none()) { t304419 = get(o_123885, NM(2674), SITE(206147)); set(t304420, NM(1082), t304419, SITE(206146)); } t304419; });
(void)eraseName(o_123885, NM(2674));
}
}
return ({ Obj* t304421 = object(2); copyInto(t304421, G.DISPLAY_6779); copyInto(t304421, o_123885); Value{t304421}; });
}
// burnHow 194163
Value w23712(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304513 = get(get(G.S43_6782, NM(1141), SITE(206262)), NM(411), SITE(206263)); truthy(t304513) ? t304513 : Value(!truthy(call(G.live2_6879, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S43_6782, NM(495), SITE(206261)), Value(22.0)) ? TX(19158) : (truthy(({ const Value t304510 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t304511[] = {({ const Value t304512[] = {get(G.S43_6782, NM(495), SITE(206259))}; call(G.bodyOf_127, undefined, t304512, uint32_t(1)); })}; invoke(t304510, NM(443), SITE(206260), t304511, uint32_t(1)); }); })) ? TX(19159) : TX(19160))));
}
// function 194393
Value w23737(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_123933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_123934 = c[0]; Value i_123935 = c[1]; 
if ((Jmod(num(i_123935), 2.0) == 0.0)) {
(void)({ const Value t304611 = G.rum_7169; ({ const Value t304612[] = {Value(Jmax(50.0, num(q2_123934))), Value(0.75), Value(0.6), at19_123933->v}; invoke(t304611, NM(1075), SITE(206370), t304612, uint32_t(4)); }); });
}
(void)(at19_123933->v = add(at19_123933->v, q2_123934));
return undefined;
}
// function 194433
Value w23741(const Call& c) { (void)c;     Value q2_123944 = c[0]; 
return Value(equal(element(q2_123944, 0.0), Value(3.0)));
}
// function 195500
Value w23875(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305550 = get(G.S43_6782, NM(680), SITE(207234)); truthy(t305550) ? t305550 : f6875(TX(637), undefined); });
}
// muchKey 195637
Value w23886(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6782, NM(603), SITE(207384)), TX(3062)) ? TX(19274) : (equal(get(G.S43_6782, NM(603), SITE(207383)), TX(52)) ? TX(19275) : TX(2)));
}
// function 195744
Value w23898(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6989, undefined, nullptr, uint32_t(0));
(void)({ const Value t305741[] = {glue({TX(19283), (truthy(get(call(G.ruled2_6866, undefined, nullptr, uint32_t(0)), NM(1801), SITE(207442))) ? TX(2612) : TX(3560))})}; call(G.spellOut_6994, undefined, t305741, uint32_t(1)); });
return undefined;
}
// take2 198546
static Sleeper g24330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_124642 = c[0]; 
{ bool t308027 = false; Value t308026; try {
if (truthy(get(q2_124642, NM(723), SITE(209394)))) {
{
(void)(G.m2_7216 = null);
(void)(G.open10_7217 = Value(0.0));
(void)(G.buf_7219 = Value(array()));
(void)(G.move2_7220 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_124642, NM(137), SITE(209395)))) {
{
(void)(G.m2_7216 = null);
(void)(G.open10_7217 = Value(0.0));
(void)(G.buf_7219 = listed({listed({TX(265), get(get(q2_124642, NM(137), SITE(209396)), NM(126), SITE(209397))})}));
(void)(G.move2_7220 = Value(array()));
if (truthy(get(get(q2_124642, NM(137), SITE(209398)), NM(602), SITE(209399)))) {
(void)({ const Value t308028[] = {Value(1000000000.0)}; call(G.from3_4776, undefined, t308028, uint32_t(1)); });
}
{ bool t308031 = false; Value t308030; try {
if (truthy(({ const Value t308032 = get(global(NM(4537), SITE(209400)), NM(4538), SITE(209401)); !truthy(t308032) ? t308032 : get(global(NM(4537), SITE(209402)), NM(4441), SITE(209403)); }))) {
(void)(co_await Wait{({ const Value t308033 = global(NM(3253), SITE(209404)); ({ const Value t308034[] = {({ const Value t308035 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t308036[] = {Value(function(w24331, "", 1, {}, 2))}; invoke(t308035, NM(16), SITE(209405), t308036, uint32_t(1)); }); })}; invoke(t308033, NM(292), SITE(209406), t308034, uint32_t(1)); }); })});
}
}
 catch (Thrown& t308029) { t308031 = true; t308030 = t308029.v; } if (t308031) { 
} }
(void)(G.m2_7216 = ({ const Value t308037[] = {get(q2_124642, NM(137), SITE(209407)), G.say5_7222}; construct(G.Maker_4778, t308037, uint32_t(2)); }));
(void)call(G.send_7223, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t308038 = get(q2_124642, NM(81), SITE(209408)); !truthy(t308038) ? t308038 : G.m2_7216; }))) {
(void)({ const Value t308039 = G.m2_7216; ({ const Value t308040[] = {get(q2_124642, NM(81), SITE(209409))}; invoke(t308039, NM(81), SITE(209410), t308040, uint32_t(1)); }); });
}
if (truthy(({ const Value t308041 = get(q2_124642, NM(1141), SITE(209411)); !truthy(t308041) ? t308041 : G.m2_7216; }))) {
(void)({ const Value t308042 = G.m2_7216; ({ const Value t308043[] = {get(q2_124642, NM(1141), SITE(209412))}; invoke(t308042, NM(1141), SITE(209413), t308043, uint32_t(1)); }); });
}
if (truthy(({ const Value t308044 = get(q2_124642, NM(602), SITE(209414)); !truthy(t308044) ? t308044 : G.m2_7216; }))) {
{
(void)({ const Value t308045 = G.m2_7216; ({ const Value t308046[] = {get(get(q2_124642, NM(602), SITE(209415)), NM(268), SITE(209416))}; invoke(t308045, NM(756), SITE(209417), t308046, uint32_t(1)); }); });
(void)({ const Value t308047 = G.m2_7216; ({ const Value t308048[] = {get(q2_124642, NM(602), SITE(209418))}; invoke(t308047, NM(4539), SITE(209419), t308048, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7225, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308025) { t308027 = true; t308026 = t308025.v; } if (t308027) { Value e_124645 = t308026;
(void)({ const Value t308049[] = {listed({listed({TX(13939), ({ Value t308053 = add(get(e_124645, NM(2830), SITE(209421)), TX(67)); add(t308053, ({ const Value t308051 = ({ const Value t308050 = get(e_124645, NM(1617), SITE(209422)); truthy(t308050) ? t308050 : TX(2); }); ({ const Value t308052[] = {Value(0.0), Value(500.0)}; invoke(t308051, NM(74), SITE(209423), t308052, uint32_t(2)); }); })); })})})}; call(global(NM(2818), SITE(209420)), undefined, t308049, uint32_t(1)); });
} }
co_return undefined;
}
Value w24330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w13, "leafwork.js:22 function"},
{(const void*)w72, "loads.js:46 function"},
{(const void*)w93, "traffic.js:27 function"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)f385, "townfolk.js:24 apart2"},
{(const void*)f404, "townfolk.js:66 limb4"},
{(const void*)w503, "germanykit.js:32 shine"},
{(const void*)f793, "road.js:192 put7"},
{(const void*)w831, "road.js:264 function"},
{(const void*)w939, "figure.js:156 function"},
{(const void*)w969, "figure.js:205 carton"},
{(const void*)w991, "figure.js:209 ext"},
{(const void*)w1014, "figure.js:212 flowers"},
{(const void*)w1037, "figure.js:214 gun"},
{(const void*)w1038, "figure.js:214 spraygun"},
{(const void*)f1142, "wildkin.js:132 ear"},
{(const void*)w1177, "roadyard.js:28 function"},
{(const void*)w1216, "stationroom.js:99 function"},
{(const void*)w1244, "roadstop.js:20 function"},
{(const void*)w1257, "roadstop.js:36 function"},
{(const void*)g1404, "stationlocal.js:89 function"}, {(const void*)w1404, "stationlocal.js:89 function"},
{(const void*)w1416, "stationlocal.js:95 function"},
{(const void*)w1436, "stationlocal.js:110 function"},
{(const void*)w1595, "stationwild.js:33 function"},
{(const void*)g1732, "stationrest.js:63 function"}, {(const void*)w1732, "stationrest.js:63 function"},
{(const void*)w1811, "stationmoonrest.js:41 function"},
{(const void*)g1814, "stationmoonrest.js:46 function"}, {(const void*)w1814, "stationmoonrest.js:46 function"},
{(const void*)g1815, "stationplays.js:21 bring"}, {(const void*)w1815, "stationplays.js:21 bring"},
{(const void*)g1855, "stationmoon.js:19 function"}, {(const void*)w1855, "stationmoon.js:19 function"},
{(const void*)w1888, "stationmoon.js:31 function"},
{(const void*)w1942, "africabeasts.js:87 function"},
{(const void*)f2007, "clouds.js:237 h4"}, {(const void*)w2007, "clouds.js:237 h4"},
{(const void*)f2044, "weatherview.js:14 soft3"}, {(const void*)w2044, "weatherview.js:14 soft3"},
{(const void*)w2098, "roadcut.js:33 function"},
{(const void*)w2119, "groundwork.js:19 function"},
{(const void*)f2172, "roadpaint.js:65 dashes"},
{(const void*)w2194, "roadpaint.js:75 function"},
{(const void*)f2213, "roadpaint.js:87 run9"},
{(const void*)f2265, "lightview.js:16 sunLines"},
{(const void*)f2321, "roadview.js:399 ragged"},
{(const void*)w2325, "roadview.js:406 function"},
{(const void*)f2354, "roadview.js:467 face8"},
{(const void*)w2356, "roadview.js:467 function"},
{(const void*)f2402, "roadview.js:554 body3"},
{(const void*)f2424, "roadview.js:573 winter3"},
{(const void*)w2508, "roadview.js:750 function"},
{(const void*)f2599, "roadview.js:204 beamOf"},
{(const void*)w2667, "roadview.js:341 function"},
{(const void*)w2683, "roadview.js:694 function"},
{(const void*)f2879, "nevadaland.js:107 r4"},
{(const void*)w2955, "nevadacity.js:132 function"},
{(const void*)f3074, "africamarket.js:62 bazaar"}, {(const void*)w3074, "africamarket.js:62 bazaar"},
{(const void*)f3096, "asiaview.js:101 h4"},
{(const void*)f3122, "asiaview.js:159 water3"},
{(const void*)f3136, "asiaview.js:177 r4"},
{(const void*)f3241, "africaplaces.js:52 lit8"},
{(const void*)f3274, "africaplaces.js:197 robed"},
{(const void*)f3382, "floridacity.js:28 r4"},
{(const void*)w3486, "mooncity.js:106 function"},
{(const void*)w3505, "mooncity.js:111 look"},
{(const void*)f3558, "mooncity.js:177 t"},
{(const void*)w3611, "mooncity.js:231 function"},
{(const void*)w3695, "moonlockview.js:127 function"},
{(const void*)f3900, "japantokyo.js:193 r4"},
{(const void*)w4054, "coarse.js:30 function"},
{(const void*)f4072, "coarse.js:63 crops"},
{(const void*)f4109, "bridges.js:44 put7"},
{(const void*)f4215, "earth.js:130 tri2"},
{(const void*)w4251, "gorge.js:74 function"},
{(const void*)w4306, "sown.js:48 function"},
{(const void*)w4312, "sown.js:49 function"},
{(const void*)f4349, "roofs.js:106 face7"},
{(const void*)f4423, "borewall.js:57 Y"},
{(const void*)w4474, "sites.js:329 function"},
{(const void*)f4505, "mend.js:19 area6"},
{(const void*)w4507, "mend.js:19 function"},
{(const void*)w4575, "form3.js:21 function"},
{(const void*)w4580, "form3.js:31 function"},
{(const void*)w4610, "form3.js:102 function"},
{(const void*)f4678, "form3.js:136 hid"},
{(const void*)f4781, "lineup.js:15 plate6"},
{(const void*)f4812, "cast.js:47 portrait"},
{(const void*)f4833, "meet.js:38 places2"},
{(const void*)w4984, "wetland.js:10 function"},
{(const void*)f5034, "skin.js:26 at19"},
{(const void*)f5174, "solid.js:82 of4"},
{(const void*)f5509, "board.js:89 lights3"},
{(const void*)f5714, "careerroad.js:19 speedOf"}, {(const void*)w5714, "careerroad.js:19 speedOf"},
{(const void*)w5790, "career.js:290 function"},
{(const void*)w5836, "career.js:425 function"},
{(const void*)w5885, "career.js:721 function"},
{(const void*)f5913, "career.js:763 p"},
{(const void*)w5967, "career.js:911 function"},
{(const void*)w6002, "career.js:947 function"},
{(const void*)w6105, "shopmarta.js:21 function"},
{(const void*)w6123, "shopunder.js:26 at"},
{(const void*)f6187, "shopollie.js:88 garden2"},
{(const void*)w6255, "shopdrive.js:42 function"},
{(const void*)w6260, "shopdrive.js:48 function"},
{(const void*)w6360, "shopshed.js:121 at"},
{(const void*)w6379, "shopshed.js:138 function"},
{(const void*)w6484, "shopshed.js:263 fx"},
{(const void*)f6816, "main.js:38 moveTo"},
{(const void*)f6818, "main.js:49 describe"}, {(const void*)w6818, "main.js:49 describe"},
{(const void*)w7013, "draw.js:134 function"},
{(const void*)w7081, "draw.js:256 sort2"},
{(const void*)w7128, "draw.js:337 constructor"},
{(const void*)f7160, "dials2.js:10 kmOf"},
{(const void*)f7201, "dials2.js:98 part3"},
{(const void*)w7209, "dials2.js:122 live"},
{(const void*)w7216, "dials2.js:145 function"},
{(const void*)w7220, "dials2.js:157 function"},
{(const void*)w7240, "dials2.js:208 function"},
{(const void*)w7311, "dials2.js:380 max"},
{(const void*)w7422, "dials.js:134 c"},
{(const void*)w7471, "dials.js:211 pos"},
{(const void*)w7486, "dials.js:265 back"},
{(const void*)w7562, "dials.js:407 pos"},
{(const void*)w7612, "dials.js:455 back"},
{(const void*)w7637, "dials.js:533 function"},
{(const void*)w7667, "clocks.js:6 rad"},
{(const void*)w7699, "clocks.js:61 on"},
{(const void*)f7717, "clocks.js:154 side8"},
{(const void*)w7751, "clocks.js:232 set"},
{(const void*)w7837, "report.js:42 function"},
{(const void*)w8043, "threewheel.js:21 function"},
{(const void*)w8090, "traffic.js:17 inside3"},
{(const void*)w8105, "traffic.js:79 nose"},
{(const void*)w8150, "traffic.js:172 function"},
{(const void*)w8213, "traffic.js:283 face"},
{(const void*)w8259, "traffic.js:363 nose"},
{(const void*)w8399, "traffic.js:615 first"},
{(const void*)w8437, "traffic.js:663 lid"},
{(const void*)w8472, "eight.js:79 bonnet"},
{(const void*)w8595, "dusk.js:19 function"},
{(const void*)w8636, "carart.js:1327 function"},
{(const void*)w8661, "carart.js:1482 panes"},
{(const void*)w8729, "young.js:29 LIT2"},
{(const void*)w8754, "young.js:318 dash"},
{(const void*)w8766, "young.js:445 rear"},
{(const void*)w8826, "bikes.js:98 function"},
{(const void*)f8845, "bikes.js:562 hex62"},
{(const void*)w8943, "icons.js:80 front"},
{(const void*)w8985, "icons.js:586 rear"},
{(const void*)w9029, "cars3.js:182 front"},
{(const void*)w9091, "cars2.js:308 bonnet"},
{(const void*)w9203, "hoods.js:101 draw"},
{(const void*)w9388, "peoples.js:21 ma"},
{(const void*)w9481, "townside.js:59 edge8"},
{(const void*)w9568, "water.js:57 level"},
{(const void*)w9584, "waterface.js:5 winter"},
{(const void*)w9701, "germanydom.js:52 people"},
{(const void*)f9835, "germanystation.js:100 board10"},
{(const void*)w9958, "window.js:6 function"},
{(const void*)w10056, "germanyland.js:17 sandstone"},
{(const void*)w10089, "germanyland.js:60 has3"},
{(const void*)w10170, "germanylittles.js:22 pigeons"},
{(const void*)w10206, "germanylittles.js:91 function"},
{(const void*)w10245, "europe.js:62 species"},
{(const void*)w10328, "roadcars.js:19 function"},
{(const void*)w10358, "roadhorn.js:13 pickWay"},
{(const void*)w10412, "roadfast.js:46 hunt"},
{(const void*)w10505, "roadroom.js:11 sway"},
{(const void*)w10541, "roadroom.js:68 function"},
{(const void*)w10555, "roadhand.js:40 end"},
{(const void*)w10607, "roadround.js:5 slow"},
{(const void*)w10675, "traffic.js:53 fits"},
{(const void*)w10864, "roadage.js:174 function"},
{(const void*)w10895, "figure.js:33 kick"},
{(const void*)w11100, "roadside.js:84 open"},
{(const void*)w11101, "roadside.js:85 tracks"},
{(const void*)w11140, "roadyard.js:24 function"},
{(const void*)w11159, "roadyard.js:86 function"},
{(const void*)w11201, "stationroom.js:52 function"},
{(const void*)w11314, "roadstop.js:189 pieces"},
{(const void*)w11322, "restplace.js:18 function"},
{(const void*)w11330, "stationlocal.js:8 beastBy"},
{(const void*)w11410, "stationplays.js:87 function"},
{(const void*)w11487, "stationmoon.js:7 group5"},
{(const void*)w11532, "stationlife.js:92 half"},
{(const void*)w11551, "stationlife.js:106 out"},
{(const void*)w11622, "stationlife.js:192 covered"},
{(const void*)w11683, "stationlife.js:260 bowl"},
{(const void*)w11849, "shopthings.js:1 pizza"},
{(const void*)w11857, "shopthings.js:1 television"},
{(const void*)w11876, "cloudpaint.js:27 join"},
{(const void*)w11879, "cloudpaint.js:73 within3"},
{(const void*)w12047, "wild.js:33 step"},
{(const void*)w12148, "weatherview.js:89 function"},
{(const void*)w12157, "weatherview.js:104 flood"},
{(const void*)w12201, "shopthings.js:31 arc"},
{(const void*)w12335, "shopwrecks.js:107 state"},
{(const void*)w12441, "light.js:51 function"},
{(const void*)w12470, "stills.js:24 draw"},
{(const void*)w12500, "roadview.js:118 tan"},
{(const void*)w12511, "roadview.js:138 boulder"},
{(const void*)w12615, "alpssights.js:105 paddle"},
{(const void*)w12653, "alpsvillage.js:65 overlift"},
{(const void*)f12655, "alpsvillage.js:67 z"},
{(const void*)w12868, "nevadaview.js:37 head4"},
{(const void*)w12872, "nevadaview.js:42 sagebush"},
{(const void*)w12923, "nevadaview.js:230 function"},
{(const void*)w12933, "nevadaview.js:239 bigboards"},
{(const void*)w12954, "nevadaview.js:271 longhorns"},
{(const void*)w12981, "nevadaview.js:294 patrol"},
{(const void*)w13055, "nevadaland.js:103 rooms"},
{(const void*)w13105, "nevadaregions.js:55 species"},
{(const void*)w13161, "nevadasights.js:31 ironflower"},
{(const void*)f13189, "nevadasights.js:62 h0"},
{(const void*)w13214, "nevadasights.js:90 function"},
{(const void*)w13225, "nevadasights.js:104 sheepwagon"},
{(const void*)w13400, "nevadalittles.js:145 hardhats"},
{(const void*)w13433, "nevadalittles.js:189 roadcrew"},
{(const void*)f13492, "nevadacity.js:114 raft"},
{(const void*)w13514, "nevada.js:47 species"},
{(const void*)w13561, "africaplants.js:35 marula"},
{(const void*)w13575, "africaplants.js:35 maize"},
{(const void*)w13591, "africahouses.js:39 P25"},
{(const void*)w13604, "africalittles.js:18 sackOf"},
{(const void*)w13857, "africamarket.js:23 function"},
{(const void*)w14027, "asiaview.js:317 fleet"},
{(const void*)w14081, "asiaview.js:403 fishdry"},
{(const void*)w14202, "asiaplaces.js:239 latex"},
{(const void*)w14222, "africaplaces.js:8 function"},
{(const void*)w14245, "africaplaces.js:120 function"},
{(const void*)w14346, "africa.js:8 function"},
{(const void*)w14392, "africa.js:120 species"},
{(const void*)w14422, "asiabazaar.js:17 greens"},
{(const void*)w14487, "asia.js:5 eve2"},
{(const void*)w14521, "asia.js:79 species"},
{(const void*)w14721, "floridaview.js:351 room"},
{(const void*)w14726, "floridaview.js:353 roof"},
{(const void*)w14829, "floridaplaces.js:209 function"},
{(const void*)w14895, "floridaplaces.js:278 function"},
{(const void*)w14915, "floridacity.js:8 inTown"},
{(const void*)w14958, "florida.js:23 palms"},
{(const void*)w15001, "florida.js:108 species"},
{(const void*)w15050, "moonplace.js:44 domesNear"},
{(const void*)w15098, "moonstamp.js:75 pipes"},
{(const void*)w15117, "moontown.js:19 nameAt"},
{(const void*)w15191, "moontown.js:114 dive"},
{(const void*)w15254, "mooncity.js:127 b"},
{(const void*)w15332, "moonlockview.js:125 function"},
{(const void*)w15379, "moonstation.js:66 glass"},
{(const void*)w15398, "moonrest.js:48 function"},
{(const void*)f15448, "dreamview.js:141 g"},
{(const void*)w15494, "japankit.js:15 ajisai"},
{(const void*)w15562, "japankit.js:106 treeOf"},
{(const void*)w15565, "japankit.js:116 grow2"},
{(const void*)w15573, "japankit.js:121 function"},
{(const void*)w15660, "japanplaces.js:12 line5"},
{(const void*)w15694, "japanplaces.js:45 kiln"},
{(const void*)w15779, "japanlittles.js:53 mirror"},
{(const void*)w15846, "japanlittles.js:117 surfers"},
{(const void*)w15963, "track.js:12 constructor"},
{(const void*)w15964, "track.js:14 reset"},
{(const void*)w15966, "track.js:16 grow"},
{(const void*)w16025, "stamps.js:34 free"},
{(const void*)w16075, "earth.js:25 across2"},
{(const void*)w16113, "roofs.js:9 soffit"},
{(const void*)w16130, "roofs.js:47 function"},
{(const void*)w16172, "roofs.js:147 wordFor"},
{(const void*)f16216, "rails.js:74 pt"},
{(const void*)w16257, "sites.js:35 man"},
{(const void*)w16293, "sites.js:79 tree"},
{(const void*)w16423, "canyon.js:33 grey"},
{(const void*)w16442, "backs.js:8 asia"},
{(const void*)w16573, "moon.js:108 own"},
{(const void*)w16655, "moon.js:157 function"},
{(const void*)w16657, "moon.js:157 function"},
{(const void*)f16672, "moon.js:159 A3"},
{(const void*)w16696, "moon.js:167 function"},
{(const void*)w16782, "form3.js:93 hull5"},
{(const void*)w16941, "scene.js:60 right"},
{(const void*)w16987, "scene.js:155 colours"},
{(const void*)w16991, "scene.js:162 foot"},
{(const void*)w16995, "scene.js:167 closing"},
{(const void*)w17007, "scene.js:187 piece"},
{(const void*)w17316, "pen.js:25 b"},
{(const void*)w17321, "pen.js:30 g"},
{(const void*)w17326, "pen.js:35 rear"},
{(const void*)w17367, "out.js:12 function"},
{(const void*)w17385, "out.js:28 rod"},
{(const void*)w17393, "out.js:37 rounded"},
{(const void*)w17420, "fleet.js:16 nobody"},
{(const void*)w17478, "rules.js:41 levelName"},
{(const void*)w17529, "moonview.js:47 function"},
{(const void*)w17578, "yard.js:31 ours"},
{(const void*)w17635, "others.js:60 solids"},
{(const void*)w17650, "fall.js:18 function"},
{(const void*)w17730, "view.js:72 function"},
{(const void*)w17763, "view.js:109 gusts"},
{(const void*)w17913, "heat.js:35 chip"},
{(const void*)w17983, "scene.js:272 options"},
{(const void*)w18001, "scene.js:345 riderFlies"},
{(const void*)w18020, "scene.js:402 kicked"},
{(const void*)w18024, "scene.js:405 function"},
{(const void*)w18160, "ride.js:49 clocks"},
{(const void*)w18422, "pace.js:23 stopOf"},
{(const void*)w18454, "rivals.js:130 reach"},
{(const void*)w18495, "evening.js:20 constructor"},
{(const void*)w18656, "surroundlife.js:20 function"},
{(const void*)w18778, "surroundlife.js:148 function"},
{(const void*)w18904, "surround.js:69 function"},
{(const void*)w18943, "surround.js:110 function"},
{(const void*)w19191, "station.js:213 function"},
{(const void*)f19194, "station.js:217 G23"},
{(const void*)f19198, "station.js:225 rnd5"},
{(const void*)w19253, "announcer.js:47 function"},
{(const void*)w19298, "announcer.js:86 busy"},
{(const void*)w19301, "announcer.js:91 function"},
{(const void*)w19335, "announcer.js:117 function"},
{(const void*)w19343, "announcer.js:128 function"},
{(const void*)w19369, "stage.js:75 function"},
{(const void*)w19370, "stage.js:75 function"},
{(const void*)w19420, "venue.js:9 dim14"},
{(const void*)w19599, "roaddock.js:33 function"},
{(const void*)w19627, "roadaid.js:88 step"},
{(const void*)w19630, "roadaid.js:102 far"},
{(const void*)w19650, "bend.js:8 constructor"},
{(const void*)w19766, "tour.js:84 manual"},
{(const void*)w19834, "tour.js:260 function"},
{(const void*)w19858, "tour.js:296 function"},
{(const void*)w19859, "tour.js:297 function"},
{(const void*)w19987, "pad.js:56 function"},
{(const void*)w20049, "heat.js:33 function"},
{(const void*)w20096, "story.js:22 sec4"},
{(const void*)w20125, "story.js:79 ask"},
{(const void*)w20213, "story.js:241 lines"},
{(const void*)w20225, "story.js:260 log"},
{(const void*)w20275, "story.js:339 with"},
{(const void*)w20301, "story.js:377 lines"},
{(const void*)w20489, "career.js:251 function"},
{(const void*)w20604, "career.js:495 title"},
{(const void*)w20605, "career.js:495 text"},
{(const void*)w20702, "career.js:582 bottle"},
{(const void*)w20721, "career.js:600 function"},
{(const void*)w20729, "career.js:613 function"},
{(const void*)w20810, "career.js:901 function"},
{(const void*)w20950, "career.js:1050 market"},
{(const void*)w21017, "careerrun.js:37 function"},
{(const void*)w21118, "shoprudy.js:74 function"},
{(const void*)w21235, "shopunder.js:8 function"},
{(const void*)w21413, "shophome.js:1 homeOf"},
{(const void*)w21561, "shophome.js:119 rest4"},
{(const void*)w21615, "shophome.js:146 function"},
{(const void*)w21690, "shopshed.js:101 function"},
{(const void*)w21723, "shopshed.js:156 function"},
{(const void*)w21760, "shopacts.js:43 side7"},
{(const void*)w21791, "shoplife.js:20 view"},
{(const void*)w21825, "shoplife.js:28 function"},
{(const void*)w21962, "shopsound.js:30 new_"},
{(const void*)w21986, "shopsound.js:66 hold"},
{(const void*)w22004, "shop.js:30 function"},
{(const void*)w22082, "shop.js:107 function"},
{(const void*)w22137, "shopview.js:45 function"},
{(const void*)w22361, "firstevening.js:23 function"},
{(const void*)w22502, "tin.js:55 wall"},
{(const void*)w22595, "weekcard.js:30 function"},
{(const void*)w22815, "weekcard.js:214 function"},
{(const void*)w22845, "storyart.js:37 bunting"},
{(const void*)w22850, "storyart.js:40 thistle"},
{(const void*)w22900, "storyart.js:91 page"},
{(const void*)w22914, "storyart.js:95 tape"},
{(const void*)w23082, "storyart.js:182 live"},
{(const void*)w23084, "storyart.js:184 function"},
{(const void*)w23209, "storyart.js:228 live"},
{(const void*)w23245, "storyart.js:263 bake"},
{(const void*)w23296, "roadpages.js:27 function"},
{(const void*)w23372, "roadcards.js:59 live"},
{(const void*)w23532, "careerview.js:147 function"},
{(const void*)w23696, "main.js:34 function"},
{(const void*)w23712, "main.js:82 burnHow"},
{(const void*)w23737, "main.js:127 function"},
{(const void*)w23741, "main.js:137 function"},
{(const void*)w23875, "main.js:316 function"},
{(const void*)w23886, "main.js:335 muchKey"},
{(const void*)w23898, "main.js:352 function"},
{(const void*)g24330, "makerwork.js:6 take2"}, {(const void*)w24330, "makerwork.js:6 take2"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
