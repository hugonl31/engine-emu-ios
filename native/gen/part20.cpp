#include "game.hpp"
// poolsIn 9370
Value f42(Value w_7308, double a2_7309, Value b_7310) { Globals& G = *now_; 
Value out10_7311 = Value(array()); double G16_7312 = 11.0;
if (truthy(({ const bool t406 = equal(get(get(w_7308, NM(78), SITE(314)), NM(49), SITE(315)), TX(55)); t406 ? Value(t406) : get(w_7308, NM(92), SITE(316)); }))) {
return out10_7311;
}
Value built3_7313 = f30(w_7308, Value((a2_7309 - 40.0)), add(b_7310, Value(40.0))); Value stops2_7314 = ({ const Value t409 = ({ const Value t407 = w_7308; ({ const Value t408[] = {Value((a2_7309 - 200.0)), add(b_7310, Value(200.0))}; invoke(t407, NM(74), SITE(317), t408, uint32_t(2)); }); }); ({ const Value t410[] = {Value(function(w43, "", 1, {}, 2))}; invoke(t409, NM(52), SITE(318), t410, uint32_t(1)); }); });
{ Box* i_7316 = box(Value(std::floor((a2_7309 / G16_7312))));
for (bool t411 = false;; t411 = true) { if (t411) { i_7316 = box(i_7316->v); (i_7316->v = Value((num(i_7316->v) + 1.0)));
 } if (!({ Value t412 = i_7316->v; less(t412, Value(std::ceil((num(b_7310) / G16_7312))), 2); })) break;
{
double X_7317 = (num(i_7316->v) * G16_7312); Value c2_7318 = ({ const Value t413 = w_7308; ({ const Value t414[] = {Value(X_7317)}; invoke(t413, NM(87), SITE(319), t414, uint32_t(1)); }); });
if ((!truthy(({ Value t416; t416 = ({ const Value t417 = get(c2_7318, NM(90), SITE(320)); if (t417.none()) goto L415; get(t417, NM(99), SITE(321)); }); L415: t416; })) || (X_7317 < 0.0))) {
continue;
}
Value T4_7319 = ({ const Value t418[] = {c2_7318}; call(G.townOf_326, undefined, t418, uint32_t(1)); });
if (truthy(({ const Value t419 = T4_7319; !truthy(t419) ? t419 : Value((less(Value(X_7317), add(get(T4_7319, NM(77), SITE(322)), Value(8.0)), 0) || (X_7317 > (num(get(T4_7319, NM(75), SITE(323))) - 8.0)))); }))) {
continue;
}
Value g_7320 = ({ const Value t420[] = {w_7308, Value(X_7317)}; call(G.glowOf2_320, undefined, t420, uint32_t(2)); }); Value S37_7321 = ({ const Value t421 = w_7308; ({ const Value t422[] = {Value(X_7317)}; invoke(t421, NM(116), SITE(324), t422, uint32_t(1)); }); });
for (Walk t423(listed({Value((-1.0)), Value(1.0)})); t423.next();) { Value side7_7322 = t423.now();
{

if (truthy(({ const bool t432 = (({ Value t424 = f44(0.0, w_7308, side7_7322, i_7316); less(t424, Value((0.35 + (0.6 * num(g_7320)))), 1); }) || !truthy(({ const Value t425 = built3_7313; ({ const Value t426[] = {Value(function(w45, "", 1, {Value(X_7317)}, 2))}; invoke(t425, NM(55), SITE(325), t426, uint32_t(1)); }); }))); t432 ? Value(t432) : ({ const bool t431 = less(side7_7322, Value(0.0), 1); !t431 ? Value(t431) : ({ const Value t430 = ({ const Value t427[] = {w_7308, Value((X_7317 - 8.0)), Value((X_7317 + 8.0))}; call(G.placeNear_324, undefined, t427, uint32_t(3)); }); truthy(t430) ? t430 : ({ const Value t428 = stops2_7314; ({ const Value t429[] = {Value(function(w46, "", 1, {Value(X_7317)}, 2))}; invoke(t428, NM(55), SITE(326), t429, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7324 = (less(side7_7322, Value(0.0), 0) ? (num(({ const Value t433[] = {S37_7321}; call(G.farOf_240, undefined, t433, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t434[] = {S37_7321}; call(G.nearOf_239, undefined, t434, uint32_t(1)); }))));
(void)({ const Value t435 = out10_7311; ({ const Value t436[] = {made(SHAPE(9), {Value((X_7317 + ((G16_7312 * (num(f44(1.0, w_7308, side7_7322, i_7316)) - 0.5)) * 0.7))), Value((num(side7_7322) * ((kerb2_7324 + 5.2) + (2.6 * num(f44(2.0, w_7308, side7_7322, i_7316)))))), Value((6.0 + (5.0 * num(f44(3.0, w_7308, side7_7322, i_7316))))), Value((5.4 + (3.0 * num(f44(4.0, w_7308, side7_7322, i_7316))))), ((less(g_7320, Value(1.0), 3) && less(f44(5.0, w_7308, side7_7322, i_7316), Value(0.55), 0)) ? ({ Value t437 = G.NEON_327; element(t437, double(i32((num(f44(6.0, w_7308, side7_7322, i_7316)) * 6.0)) | i32(0.0))); }) : ({ Value t438 = G.WARM3_328; element(t438, double(i32((num(f44(6.0, w_7308, side7_7322, i_7316)) * 3.0)) | i32(0.0))); })), Value(({ double t439 = (0.3 + (0.3 * num(f44(7.0, w_7308, side7_7322, i_7316)))); (t439 * (0.4 + (0.6 * num(g_7320)))); }))})}; invoke(t435, NM(2), SITE(327), t436, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7316->v), 2.0) == 0.0)) {
(void)({ const Value t440 = out10_7311; ({ const Value t441[] = {made(SHAPE(9), {Value(X_7317), Value(((({ Value t444 = ({ const Value t442[] = {S37_7321}; call(G.nearOf_239, undefined, t442, uint32_t(1)); }); (num(t444) - num(({ const Value t443[] = {S37_7321}; call(G.farOf_240, undefined, t443, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t447 = ({ const Value t445[] = {S37_7321}; call(G.farOf_240, undefined, t445, uint32_t(1)); }); (num(t447) - num(({ const Value t446[] = {S37_7321}; call(G.nearOf_239, undefined, t446, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7320))))})}; invoke(t440, NM(2), SITE(328), t441, uint32_t(1)); }); });
}
}
} }
return out10_7311;
}
// note2 10275
Value f107(Value l_7820, Value c2_7821, Value X_7790, Value Y_7791, Value out10_7793, Box* n3_7799) { Globals& G = *now_; 
if (truthy(({ const Value t1054 = ({ const Value t1053 = ({ const Value t1052 = G.quiet2_387; truthy(t1052) ? t1052 : Value(!truthy(l_7820)); }); truthy(t1053) ? t1053 : get(l_7820, NM(218), SITE(714)); }); truthy(t1054) ? t1054 : Value(less(lengthOf(l_7820, SITE(715)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1056 = listOf(({ const Value t1055[] = {get(c2_7821, NM(25), SITE(716))}; call(G.colourOf_385, undefined, t1055, uint32_t(1)); })); Value q2_7822 = element(t1056, 0.0); Value a2_7823 = element(t1056, 1.0); double al_7824 = (num(a2_7823) * num(get(c2_7821, NM(45), SITE(717))));
if (((al_7824 < 0.6) || !equal(get(c2_7821, NM(220), SITE(718)), TX(97)))) {
return undefined;
}
Value x02_7825 = Value(1000000000.0); Value x12_7826 = Value((-1000000000.0)); Value y02_7827 = Value(1000000000.0); Value y12_7828 = Value((-1000000000.0));
{ double i_7830 = 0.0;
for (; ({ double t1058 = i_7830; less(Value(t1058), lengthOf(l_7820, SITE(719)), 0); }); (i_7830 = (i_7830 + 1.0))) {
{
Value X__7831 = ({ const Value t1059[] = {element(element(l_7820, i_7830), 0.0)}; call(X_7790, undefined, t1059, uint32_t(1)); }); Value Y__7832 = ({ const Value t1060[] = {element(element(l_7820, i_7830), 1.0)}; call(Y_7791, undefined, t1060, uint32_t(1)); });
if (less(X__7831, x02_7825, 0)) {
(void)(x02_7825 = X__7831);
}
if (less(X__7831, x12_7826, 1)) {
(void)(x12_7826 = X__7831);
}
if (less(Y__7832, y02_7827, 0)) {
(void)(y02_7827 = Y__7832);
}
if (less(Y__7832, y12_7828, 1)) {
(void)(y12_7828 = Y__7832);
}
}
} }
if ((({ double t1063 = ({ Value t1061 = x12_7826; (num(t1061) - num(x02_7825)); }); (t1063 * ({ Value t1062 = y12_7828; (num(t1062) - num(y02_7827)); })); }) < 0.06)) {
return undefined;
}
Value p_7829 = Value(array());
for (Walk t1064(l_7820); t1064.next();) { const Value t1065 = listOf(t1064.now()); Value x_7833 = element(t1065, 0.0); Value y_7834 = element(t1065, 1.0);
{
Value X__7835 = ({ const Value t1066[] = {x_7833}; call(X_7790, undefined, t1066, uint32_t(1)); }); Value Y__7836 = ({ const Value t1067[] = {y_7834}; call(Y_7791, undefined, t1067, uint32_t(1)); }); Value o_7837 = element(p_7829, (num(lengthOf(p_7829, SITE(720))) - 1.0));
if ((!truthy(o_7837) || (({ double t1068 = std::fabs((num(element(o_7837, 0.0)) - num(X__7835))); (t1068 + std::fabs((num(element(o_7837, 1.0)) - num(Y__7836)))); }) > 0.02))) {
(void)({ const Value t1069 = p_7829; ({ const Value t1070[] = {listed({X__7835, Y__7836})}; invoke(t1069, NM(2), SITE(721), t1070, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_7829, SITE(722)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1071 = out10_7793; ({ const Value t1072[] = {made(SHAPE(19), {p_7829, q2_7822, Value(al_7824), Value(({ const double t1073 = num(n3_7799->v); n3_7799->v = Value((t1073 + 1.0)); t1073; })), get(l_7820, NM(15), SITE(723)), x02_7825, x12_7826, y02_7827, y12_7828})}; invoke(t1071, NM(2), SITE(724), t1072, uint32_t(1)); }); });
return undefined;
}
// at14 11663
double f192(double b_8550, double H6_8535, double rise_8536, Value w_8532) { 
return ((b_8550 <= H6_8535) ? 0.0 : ((((b_8550 - H6_8535) / rise_8536) * num(w_8532)) / 2.0));
}
// at14 14094
Value w247(const Call& c) { (void)c;   const Value a2_8993 = c.fn->held_()[0]; const double d_8949 = num(c.fn->held_()[1]); const Value m3_8945 = c.fn->held_()[2];  Value q2_8997 = c[0]; Value h4_8998 = c[1]; 
return listed({({ Value t3389 = element(a2_8993, 0.0); add(t3389, Value(((d_8949 * num(q2_8997)) * num(m3_8945)))); }), Value(({ Value t3390 = element(a2_8993, 1.0); (num(t3390) - (num(h4_8998) * num(m3_8945))); }))});
}
// box10 15162
Value f267(double x_9185, double y_9186, double u_9187, double v_9188, Value q2_9189, double up6_9190, Value P14_9167, Value a2_9168, double b_9169, Value K_9166, Value L3_9174, Value on13_9173) { 
return ({ const Value t3768 = P14_9167; ({ const Value t3769[] = {add(a2_9168, Value(x_9185)), Value((b_9169 + y_9186)), Value(u_9187), Value(v_9188), f264(q2_9189, up6_9190, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3768, NM(82), SITE(2368), t3769, uint32_t(6)); }); });
}
// dim12 16888
Value f273(Value q2_9226, Value css12_9205, Value mixc16_9206, Value K_9199, Value o_9203, Value L3_9207) { 
return ({ const Value t3855[] = {({ const Value t3856[] = {({ const Value t3857 = K_9199; ({ const Value t3858[] = {get(o_9203, NM(108), SITE(2433)), ({ const Value t3859 = L3_9207; ({ const Value t3860[] = {q2_9226}; invoke(t3859, NM(267), SITE(2434), t3860, uint32_t(1)); }); })}; invoke(t3857, NM(284), SITE(2435), t3858, uint32_t(2)); }); }), get(L3_9207, NM(78), SITE(2436)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9207, NM(263), SITE(2437)))))))}; call(mixc16_9206, undefined, t3856, uint32_t(3)); })}; call(css12_9205, undefined, t3855, uint32_t(1)); });
}
Value w273(const Call& c) { (void)c; const Value css12_9205 = c.fn->held_()[0]; const Value mixc16_9206 = c.fn->held_()[1]; const Value K_9199 = c.fn->held_()[2]; const Value o_9203 = c.fn->held_()[3]; const Value L3_9207 = c.fn->held_()[4]; return Value(f273(c[0], css12_9205, mixc16_9206, K_9199, o_9203, L3_9207)); }
// function 19001
Value w300(const Call& c) { (void)c;     Value i_9420 = c[0]; 
return Value(less(get(i_9420, NM(77), SITE(2694)), Value(4000.0), 1));
}
// function 19002
Value w302(const Call& c) { (void)c;     Value q2_9425 = c[0]; 
return Value((((equal(get(q2_9425, NM(56), SITE(2697)), TX(47)) || equal(get(q2_9425, NM(56), SITE(2698)), TX(56))) || equal(get(q2_9425, NM(56), SITE(2699)), TX(48))) || equal(get(q2_9425, NM(56), SITE(2700)), TX(173))));
}
// journey 19034
Value f368(Value j_9826, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return f363(journeys9_9436->v, j_9826, Value(function(w369, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), j_9826, Value(reinterpret_cast<uint64_t>(seed2_9426), 0)}, 2)), 6.0);
}
// bone0 25182
Value f536(Value p_10901, double T4_10902, Value col_10903, Value c2_10815, double w_10822) { Globals& G = *now_; 
(void)({ const Value t7352 = c2_10815; invoke(t7352, NM(159), SITE(5000), nullptr, uint32_t(0)); });
(void)({ const Value t7353 = p_10901; ({ const Value t7354[] = {Value(function(w537, "", 2, {c2_10815}, 2))}; invoke(t7353, NM(21), SITE(5001), t7354, uint32_t(1)); }); });
(void)({ const Value t7355 = col_10903; set(c2_10815, NM(158), t7355, SITE(5002)); t7355; });
(void)({ const Value t7357 = ({ const Value t7356[] = {Value(T4_10902), Value((0.8 * w_10822))}; call(G.max2_849, undefined, t7356, uint32_t(2)); }); set(c2_10815, NM(162), t7357, SITE(5003)); t7357; });
(void)({ const Value t7358 = c2_10815; invoke(t7358, NM(163), SITE(5004), nullptr, uint32_t(0)); });
return undefined;
}
// go4 25293
Value f546(Value l_10938, double W8_10939, Value col_10940, Value c2_10815) { 
(void)({ const Value t7441 = c2_10815; invoke(t7441, NM(159), SITE(5052), nullptr, uint32_t(0)); });
(void)({ const Value t7442 = l_10938; ({ const Value t7443[] = {Value(function(w547, "", 2, {c2_10815}, 2))}; invoke(t7442, NM(21), SITE(5053), t7443, uint32_t(1)); }); });
(void)({ const Value t7444 = col_10940; set(c2_10815, NM(158), t7444, SITE(5054)); t7444; });
(void)({ const double t7445 = W8_10939; set(c2_10815, NM(162), Value(t7445), SITE(5055)); t7445; });
(void)({ const Value t7446 = c2_10815; invoke(t7446, NM(163), SITE(5056), nullptr, uint32_t(0)); });
return undefined;
}
// cup 25640
Value w564(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value o_10989 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
return ({ double t7786 = (num(x_10991) - 0.03); double t7787 = (num(y_10992) - 0.03); f555(Value(t7786), Value(t7787), 0.075, 0.11, ({ const Value t7784[] = {({ const Value t7785 = get(o_10989, NM(149), SITE(5309)); truthy(t7785) ? t7785 : TX(343); })}; call(tint4_10983, undefined, t7784, uint32_t(1)); }), undefined, area5_10986); });
}
// function 26737
Value w679(const Call& c) { (void)c;   const Value face4_11146 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11078 = c.fn->held_()[2];   
if (!truthy(face4_11146)) {
(void)({ const Value t9138 = c2_11072->v; ({ const Value t9139[] = {get(q2_11078, NM(200), SITE(5923))}; invoke(t9138, NM(163), SITE(5924), t9139, uint32_t(1)); }); });
}
return undefined;
}
// function 29606
Value w764(const Call& c) { (void)c;     Value u_12146 = c[0]; 
return Value(!equal(get(u_12146, NM(135), SITE(7778)), TX(638)));
}
// glow 30291
Value w825(const Call& c) { (void)c;   const Value css12_12493 = c.fn->held_()[0]; const Value L3_12495 = c.fn->held_()[1];  Value t12937 = c[0]; if (t12937.undef()) t12937 = Value(1.0); Value al_12508 = t12937; 
return ({ const Value t12938[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_12495, NM(203), SITE(8298))))) * num(al_12508)))}; call(css12_12493, undefined, t12938, uint32_t(2)); });
}
// play 31489
Value f901(Value a2_12874, Value home2_12875, Value S37_12866) { 
return ({ const Value t14027 = Value(function(w902, "", 0, {S37_12866, a2_12874, home2_12875}, 0)); call(t14027, undefined, nullptr, uint32_t(0)); });
}
// function 31859
Value w974(const Call& c) { (void)c;   const Value S37_13013 = c.fn->held_()[0];  Value b_13019 = c[0]; 
return ({ const Value t14853 = b_13019; ({ const Value t14854[] = {({ const Value t14855 = S37_13013; ({ const Value t14856[] = {TX(791), TX(974), TX(620)}; invoke(t14855, NM(919), SITE(9446), t14856, uint32_t(3)); }); }), Value(7.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t14853, NM(922), SITE(9447), t14854, uint32_t(3)); }); });
}
// function 31891
Value w977(const Call& c) { (void)c;     Value S37_13024 = c[0]; 
return ({ Obj* t14911 = object(4); copyInto(t14911, ({ const Value t14912 = S37_13024; ({ const Value t14913[] = {({ const Value t14914 = S37_13024; ({ const Value t14915[] = {TX(672), TX(886), TX(718)}; invoke(t14914, NM(919), SITE(9487), t14915, uint32_t(3)); }); })}; invoke(t14912, NM(909), SITE(9488), t14913, uint32_t(1)); }); })); t14911->put(NM(141), Value(1.0)); t14911->put(NM(140), Value(1.0)); t14911->put(NM(667), Value(1.0)); Value{t14911}; });
}
// function 32737
Value w1114(const Call& c) { (void)c;     Value b_13312 = c[0]; 
return Value(({ const double t16816 = (-1.0); set(b_13312, NM(114), Value(t16816), SITE(10755)); t16816; }));
}
// function 32738
Value w1115(const Call& c) { (void)c;   const Value S37_13307 = c.fn->held_()[0];  Value b_13313 = c[0]; 
return ({ const Value t16817 = b_13313; ({ const Value t16818[] = {({ const Value t16819 = S37_13307; ({ const Value t16820[] = {TX(974), TX(60), TX(950)}; invoke(t16819, NM(919), SITE(10756), t16820, uint32_t(3)); }); }), Value(8.0)}; invoke(t16817, NM(922), SITE(10757), t16818, uint32_t(2)); }); });
}
// function 33017
static Sleeper g1143(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_13391 = c.fn->held_()[0]; const Value S37_13386 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17420 = o_13391; ({ const Value t17421[] = {add(get(S37_13386, NM(7), SITE(11182)), Value(2.0)), get(S37_13386, NM(108), SITE(11183))}; invoke(t17420, NM(918), SITE(11184), t17421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17422 = o_13391; ({ const Value t17423[] = {TX(762), Value(2.0)}; invoke(t17422, NM(922), SITE(11185), t17423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17424 = o_13391; invoke(t17424, NM(924), SITE(11186), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1143(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1143(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33048
Value w1147(const Call& c) { (void)c;   const Value S37_13397 = c.fn->held_()[0];  Value i_13401 = c[0]; 
return ({ const Value t17501 = S37_13397; ({ const Value t17502[] = {TX(1135), null, made(SHAPE(185), {Value(({ double t17503 = (num(element(get(S37_13397, NM(322), SITE(11244)), 0.0)) - 1.0); (t17503 - (num(i_13401) * 0.8)); })), Value((num(get(S37_13397, NM(108), SITE(11245))) - 0.06)), Value((truthy(i_13401) ? 0.75 : 1.0))})}; invoke(t17501, NM(921), SITE(11246), t17502, uint32_t(3)); }); });
}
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
// function 34257
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13729 = c[0]; 
Value a2_13730 = ({ const Value t19918 = S37_13729; ({ const Value t19919[] = {TX(886), TX(12)}; invoke(t19918, NM(920), SITE(12862), t19919, uint32_t(2)); }); }); Value b_13731 = ({ const Value t19920 = S37_13729; ({ const Value t19921[] = {TX(672), TX(12)}; invoke(t19920, NM(920), SITE(12863), t19921, uint32_t(2)); }); });
(void)({ const Value t19922 = b_13731; const Value t19924 = get(t19922, NM(7), SITE(12864)); const double t19925 = (num(t19924) - 0.9); set(t19922, NM(7), Value(t19925), SITE(12865)); t19925; });
Value p_13732 = ({ const Value t19926 = S37_13729; ({ const Value t19927[] = {TX(1221), add(get(a2_13730, NM(7), SITE(12866)), Value(0.8)), Value((num(get(S37_13729, NM(108), SITE(12867))) - 0.03))}; invoke(t19926, NM(927), SITE(12868), t19927, uint32_t(3)); }); });
(void)({ const Value t19928 = S37_13729; ({ const Value t19929[] = {TX(1222), Value((-21.0)), p_13732}; invoke(t19928, NM(902), SITE(12869), t19929, uint32_t(3)); }); });
(void)({ const Value t19930 = S37_13729; ({ const Value t19931[] = {({ const Value t19932 = Value(function(w1288, "", 0, {a2_13730, p_13732}, 0)); call(t19932, undefined, nullptr, uint32_t(0)); })}; invoke(t19930, NM(317), SITE(12870), t19931, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19933 = S37_13729; ({ const Value t19934[] = {({ const Value t19935 = a2_13730; ({ const Value t19936[] = {get(S37_13729, NM(7), SITE(12871)), get(S37_13729, NM(108), SITE(12872)), made(SHAPE(181), {Value(0.9)})}; invoke(t19935, NM(918), SITE(12873), t19936, uint32_t(3)); }); }), ({ const Value t19937 = b_13731; ({ const Value t19938[] = {Value((num(get(S37_13729, NM(7), SITE(12874))) - 1.0)), get(S37_13729, NM(108), SITE(12875)), made(SHAPE(181), {Value(0.9)})}; invoke(t19937, NM(918), SITE(12876), t19938, uint32_t(3)); }); })}; invoke(t19933, NM(270), SITE(12877), t19934, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19939 = S37_13729; ({ const Value t19940[] = {({ const Value t19941 = a2_13730; ({ const Value t19942[] = {TX(180), Value(5.0)}; invoke(t19941, NM(922), SITE(12878), t19942, uint32_t(2)); }); }), ({ const Value t19943 = b_13731; ({ const Value t19944[] = {TX(1223), Value(5.0)}; invoke(t19943, NM(922), SITE(12879), t19944, uint32_t(2)); }); })}; invoke(t19939, NM(270), SITE(12880), t19940, uint32_t(2)); }); })});
(void)({ const Value t19945 = S37_13729; ({ const Value t19946[] = {TX(1222), Value((-24.0)), p_13732}; invoke(t19945, NM(902), SITE(12881), t19946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19947 = b_13731; ({ const Value t19948[] = {TX(1223), Value(9.0)}; invoke(t19947, NM(922), SITE(12882), t19948, uint32_t(2)); }); })});
if (truthy(({ const Value t19949 = S37_13729; ({ const Value t19950[] = {Value(0.5)}; invoke(t19949, NM(221), SITE(12883), t19950, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19951 = b_13731; ({ const Value t19952[] = {TX(973), Value(5.0)}; invoke(t19951, NM(922), SITE(12884), t19952, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19953 = S37_13729; ({ const Value t19954[] = {({ const Value t19955 = a2_13730; ({ const Value t19956[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19955, NM(924), SITE(12885), t19956, uint32_t(2)); }); }), ({ const Value t19957 = b_13731; ({ const Value t19958[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t19957, NM(924), SITE(12886), t19958, uint32_t(2)); }); })}; invoke(t19953, NM(270), SITE(12887), t19954, uint32_t(2)); }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36392
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14104 = c[0]; 
Value a2_14105 = ({ const Value t22254 = S37_14104; ({ const Value t22255[] = {TX(679), TX(12)}; invoke(t22254, NM(920), SITE(14369), t22255, uint32_t(2)); }); }); Value t_14106 = ({ const Value t22256 = S37_14104; ({ const Value t22257[] = {TX(1321), add(get(S37_14104, NM(7), SITE(14370)), Value(0.9)), get(S37_14104, NM(108), SITE(14371))}; invoke(t22256, NM(927), SITE(14372), t22257, uint32_t(3)); }); }); Value u_14107 = ({ const Value t22258 = S37_14104; ({ const Value t22259[] = {TX(1321), add(get(S37_14104, NM(7), SITE(14373)), Value(1.25)), add(get(S37_14104, NM(108), SITE(14374)), Value(0.02)), made(SHAPE(189), {TX(1322)})}; invoke(t22258, NM(927), SITE(14375), t22259, uint32_t(4)); }); });
(void)({ const bool t22261 = ({ const bool t22260 = true; set(u_14107, NM(952), Value(t22260), SITE(14376)); t22260; }); set(t_14106, NM(952), Value(t22261), SITE(14377)); t22261; });
(void)({ const Value t22262 = TX(51); set(a2_14105, NM(57), t22262, SITE(14378)); t22262; });
(void)({ const Value t22263 = TX(929); set(a2_14105, NM(458), t22263, SITE(14379)); t22263; });
(void)(co_await Each{({ const Value t22264 = a2_14105; ({ const Value t22265[] = {add(get(S37_14104, NM(7), SITE(14380)), Value(0.4)), get(S37_14104, NM(108), SITE(14381)), ({ Obj* t22266 = object(2); copyInto(t22266, G.slow3_1137); t22266->put(NM(638), Value(true)); Value{t22266}; })}; invoke(t22264, NM(918), SITE(14382), t22265, uint32_t(3)); }); })});
(void)({ const double t22267 = 0.0; set(a2_14105, NM(458), Value(t22267), SITE(14383)); t22267; });
(void)({ const Value t22268 = ({ 0.0; undefined; }); set(a2_14105, NM(57), t22268, SITE(14384)); t22268; });
(void)(co_await Each{({ const Value t22269 = a2_14105; ({ const Value t22270[] = {TX(788), Value(1.6)}; invoke(t22269, NM(922), SITE(14385), t22270, uint32_t(2)); }); })});
(void)({ const bool t22272 = ({ const bool t22271 = false; set(u_14107, NM(952), Value(t22271), SITE(14386)); t22271; }); set(t_14106, NM(952), Value(t22272), SITE(14387)); t22272; });
Value b_14108 = ({ const Value t22273 = S37_14104; ({ const Value t22274[] = {TX(672), TX(9)}; invoke(t22273, NM(920), SITE(14388), t22274, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = b_14108; ({ const Value t22276[] = {add(get(S37_14104, NM(7), SITE(14389)), Value(1.9)), get(S37_14104, NM(108), SITE(14390)), G.slow3_1137}; invoke(t22275, NM(918), SITE(14391), t22276, uint32_t(3)); }); })});
(void)({ const double t22277 = (-1.0); set(b_14108, NM(114), Value(t22277), SITE(14392)); t22277; });
(void)(co_await Each{({ const Value t22278 = S37_14104; ({ const Value t22279[] = {({ const Value t22280 = a2_14105; ({ const Value t22281[] = {TX(180), Value(4.0)}; invoke(t22280, NM(922), SITE(14393), t22281, uint32_t(2)); }); }), ({ const Value t22282 = b_14108; ({ const Value t22283[] = {TX(789), Value(5.0)}; invoke(t22282, NM(922), SITE(14394), t22283, uint32_t(2)); }); })}; invoke(t22278, NM(270), SITE(14395), t22279, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22284 = S37_14104; ({ const Value t22285[] = {({ const Value t22286 = a2_14105; ({ const Value t22287[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22286, NM(922), SITE(14396), t22287, uint32_t(3)); }); }), ({ const Value t22288 = b_14108; ({ const Value t22289[] = {TX(816), Value(2.0)}; invoke(t22288, NM(922), SITE(14397), t22289, uint32_t(2)); }); })}; invoke(t22284, NM(270), SITE(14398), t22285, uint32_t(2)); }); })});
(void)({ const bool t22291 = ({ const bool t22290 = true; set(u_14107, NM(928), Value(t22290), SITE(14399)); t22290; }); set(t_14106, NM(928), Value(t22291), SITE(14400)); t22291; });
(void)({ const Value t22292 = TX(51); set(b_14108, NM(57), t22292, SITE(14401)); t22292; });
(void)({ const Value t22293 = TX(929); set(b_14108, NM(458), t22293, SITE(14402)); t22293; });
(void)(co_await Each{({ const Value t22294 = S37_14104; ({ const Value t22295[] = {({ const Value t22296 = b_14108; ({ const Value t22297[] = {Value(1.0), ({ Obj* t22298 = object(2); copyInto(t22298, G.slow3_1137); t22298->put(NM(638), Value(true)); Value{t22298}; })}; invoke(t22296, NM(924), SITE(14403), t22297, uint32_t(2)); }); }), ({ const Value t22299 = a2_14105; ({ const Value t22300[] = {Value((-1.0)), G.slow3_1137}; invoke(t22299, NM(924), SITE(14404), t22300, uint32_t(2)); }); })}; invoke(t22294, NM(270), SITE(14405), t22295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36650
Value w1433(const Call& c) { (void)c;   const Value S37_14196 = c.fn->held_()[0];  Value a2_14200 = c[0]; Value i_14201 = c[1]; 
return ({ const Value t22918 = a2_14200; ({ const Value t22919[] = {add(Value((num(get(S37_14196, NM(7), SITE(14820))) - 2.2)), i_14201), get(S37_14196, NM(108), SITE(14821))}; invoke(t22918, NM(918), SITE(14822), t22919, uint32_t(2)); }); });
}
// next 40977
Value f1539() { Globals& G = *now_; 
Value q2_14829 = ({ const Value t24446 = G.queue_1242; invoke(t24446, NM(242), SITE(16123), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24449 = q2_14829; !truthy(t24449) ? t24449 : Value(!truthy(({ const Value t24447 = G.kept3_1241; ({ const Value t24448[] = {get(q2_14829, NM(193), SITE(16124))}; invoke(t24447, NM(57), SITE(16125), t24448, uint32_t(1)); }); }))); }))) {
(void)({ const Value t24450 = q2_14829; ({ const Value t24451[] = {Value(true)}; invoke(t24450, NM(1029), SITE(16126), t24451, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1242, SITE(16127)))) {
(void)({ const Value t24452[] = {G.next_6106, Value(60.0)}; call(global(NM(1030), SITE(16128)), undefined, t24452, uint32_t(2)); });
} else {
(void)(G.busy2_1246 = false);
}
return undefined;
}
Value w1539(const Call& c) { (void)c;  return Value(f1539()); }
// function 41063
Value w1544(const Call& c) { (void)c;     Value f3_14908 = c[0]; 
return Value(equal(get(f3_14908, NM(56), SITE(16201)), TX(1353)));
}
// function 44209
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15164 = c.fn->held_()[0];  Value t_15200 = c[0]; 
if (equal(element(t_15200, 0.0), TX(1392))) {
{
const Value t25238 = listOf(({ const Value t25236 = ({ const Value t25234 = t_15200; ({ const Value t25235[] = {Value(1.0)}; invoke(t25234, NM(211), SITE(16566), t25235, uint32_t(1)); }); }); ({ const Value t25237[] = {TX(1)}; invoke(t25236, NM(20), SITE(16567), t25237, uint32_t(1)); }); })); Value n3_15207 = element(t25238, 0.0); Value R3_15208 = element(t25238, 1.0); Value a2_15209 = element(t25238, 2.0); Value b_15210 = element(t25238, 3.0); Value t25239 = element(t25238, 4.0); if (t25239.undef()) t25239 = Value(0.0); Value dx_15211 = t25239; Value t25240 = element(t25238, 5.0); if (t25240.undef()) t25240 = Value(0.0); Value dy_15212 = t25240; Value c3_15213 = element(ax2_15164, (equal(n3_15207, TX(1346)) ? (num(lengthOf(ax2_15164, SITE(16568))) - 1.0) : (equal(n3_15207, TX(1393)) ? 1.0 : 0.0)));
return made(SHAPE(297), {Value(1.0), Value(({ double t25241 = (num(get(c3_15213, NM(7), SITE(16569))) * 100.0); (t25241 + num(dx_15211)); })), Value(({ double t25242 = (num(get(c3_15213, NM(126), SITE(16570))) * 100.0); (t25242 + num(dy_15212)); })), Value(num(R3_15208)), Value(num(a2_15209)), Value(num(b_15210))});
}
}
Value e_15201 = ({ const Value t25243 = t_15200; ({ const Value t25244[] = {TX(1394)}; invoke(t25243, NM(357), SITE(16571), t25244, uint32_t(1)); }); }); Value on13_15202 = ({ const Value t25245 = t_15200; ({ const Value t25246[] = {TX(1395)}; invoke(t25245, NM(1059), SITE(16572), t25246, uint32_t(1)); }); }); Value c2_15203 = ({ const Value t25250 = ({ const Value t25249 = ({ const Value t25247 = t_15200; ({ const Value t25248[] = {TX(1396)}; invoke(t25247, NM(1059), SITE(16573), t25248, uint32_t(1)); }); }); truthy(t25249) ? t25249 : Value(less(e_15201, Value(0.0), 1)); }); truthy(t25250) ? t25250 : on13_15202; }); const Value t25256 = listOf(({ const Value t25251[] = {(less(e_15201, Value(0.0), 1) ? ({ const Value t25252 = t_15200; ({ const Value t25253[] = {Value(0.0), e_15201}; invoke(t25252, NM(211), SITE(16574), t25253, uint32_t(2)); }); }) : (truthy(c2_15203) ? ({ const Value t25254 = t_15200; ({ const Value t25255[] = {Value(0.0), Value((-1.0))}; invoke(t25254, NM(211), SITE(16575), t25255, uint32_t(2)); }); }) : t_15200))}; call(G.num3_1295, undefined, t25251, uint32_t(1)); })); Value x_15204 = element(t25256, 0.0); Value y_15205 = element(t25256, 1.0); Value r_15206 = element(t25256, 2.0);
return made(SHAPE(298), {x_15204, y_15205, r_15206, on13_15202, Value((less(e_15201, Value(0.0), 1) ? num(({ const Value t25257 = t_15200; ({ const Value t25258[] = {add(e_15201, Value(1.0)), Value((-1.0))}; invoke(t25257, NM(211), SITE(16576), t25258, uint32_t(2)); }); })) : 0.0)), ({ const Value t25259 = c2_15203; truthy(t25259) ? t25259 : Value(less(r_15206, Value(0.0), 1)); })});
}
// function 44326
Value w1588(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_15277 = c.fn->held_()[0]; const Value r12_15274 = c.fn->held_()[1]; const Value p_15264 = c.fn->held_()[2]; const Value q2_15265 = c.fn->held_()[3]; const Value r0_15273 = c.fn->held_()[4];  Value A3_15312 = c[0]; Value i_15313 = c[1]; 
Value B12_15314 = element(L3_15277, ({ Value t25411 = add(i_15313, Value(1.0)); Jmod(num(t25411), num(lengthOf(L3_15277, SITE(16694)))); }));
const Value t25412 = listOf(f1585(A3_15312, 1.0, r0_15273, r12_15274)); Value a0_15315 = element(t25412, 0.0); Value a1_15316 = element(t25412, 1.0); const Value t25413 = listOf(f1585(B12_15314, (-1.0), r0_15273, r12_15274)); Value b0_15317 = element(t25413, 0.0); Value b1_15318 = element(t25413, 1.0); Value am_15319 = f1586(A3_15312, 1.0); Value bm_15320 = f1586(B12_15314, (-1.0));
if (truthy(({ const Value t25414 = am_15319; !truthy(t25414) ? t25414 : bm_15320; }))) {
{
double t2_15337 = ({ Value t25415 = am_15319; f1587(t25415, a1_15316, bm_15320, b1_15318); });
if (((t2_15337 > 0.0) && (t2_15337 < 0.95))) {
{
(void)(a0_15315 = am_15319);
(void)(b0_15317 = bm_15320);
(void)(am_15319 = (bm_15320 = null));
}
}
}
}
Value ea_15321 = ({ const Value t25416 = am_15319; truthy(t25416) ? t25416 : a1_15316; }); Value eb_15322 = ({ const Value t25417 = bm_15320; truthy(t25417) ? t25417 : b1_15318; }); double ux_15323 = ({ Value t25418 = element(ea_15321, 0.0); (num(t25418) - num(element(a0_15315, 0.0))); }); double uy_15324 = ({ Value t25419 = element(ea_15321, 1.0); (num(t25419) - num(element(a0_15315, 1.0))); }); double t_15325 = ({ Value t25420 = a0_15315; f1587(t25420, ea_15321, b0_15317, eb_15322); }); bool one8_15326 = ((t_15325 > 0.0) && (t_15325 < 0.95));
if (one8_15326) {
(void)(a0_15315 = (b0_15317 = listed({add(element(a0_15315, 0.0), Value((ux_15323 * t_15325))), add(element(a0_15315, 1.0), Value((uy_15324 * t_15325)))})));
}
double w_15327 = ({ double t25423 = ({ Value t25421 = element(b1_15318, 0.0); (num(t25421) - num(element(a1_15316, 0.0))); }); Jhypot(t25423, ({ Value t25422 = element(b1_15318, 1.0); (num(t25422) - num(element(a1_15316, 1.0))); })); }); double c2_15328 = Jmin(0.09, (w_15327 * 0.22));
Value p0_15330 = ({ Value t25425 = a0_15315; f1589(t25425, ({ const Value t25424 = am_15319; truthy(t25424) ? t25424 : a1_15316; }), c2_15328); }); Value p1_15331 = f1589(a1_15316, ({ const Value t25426 = am_15319; truthy(t25426) ? t25426 : a0_15315; }), c2_15328); Value p2_15332 = f1589(b1_15318, ({ const Value t25427 = bm_15320; truthy(t25427) ? t25427 : b0_15317; }), c2_15328); Value p3_15333 = ({ Value t25429 = b0_15317; f1589(t25429, ({ const Value t25428 = bm_15320; truthy(t25428) ? t25428 : b1_15318; }), c2_15328); }); double g0_15334 = ({ double t25431 = ({ Value t25430 = element(a1_15316, 1.0); std::atan2(num(t25430), num(element(a1_15316, 0.0))); }); (t25431 + (c2_15328 / num(r12_15274))); }); double g1_15335 = ({ double t25433 = ({ Value t25432 = element(b1_15318, 1.0); std::atan2(num(t25432), num(element(b1_15318, 0.0))); }); (t25433 - (c2_15328 / num(r12_15274))); });
(void)({ const Value t25434 = p_15264; ({ Arr* t25435 = array(1); spread(t25435, p0_15330); const Value t25435r = invoke(t25434, NM(166), SITE(16695), t25435->a, uint32_t(t25435->n)); keep(t25435); t25435r; }); });
if (truthy(am_15319)) {
{
(void)({ const Value t25436 = p_15264; ({ Arr* t25437 = array(1); spread(t25437, ({ Value t25438 = am_15319; f1589(t25438, a0_15315, (c2_15328 * 0.5)); })); const Value t25437r = invoke(t25436, NM(165), SITE(16696), t25437->a, uint32_t(t25437->n)); keep(t25437); t25437r; }); });
(void)({ const Value t25439 = p_15264; ({ Arr* t25440 = array(2); spread(t25440, am_15319); spread(t25440, f1589(am_15319, a1_15316, (c2_15328 * 0.5))); const Value t25440r = invoke(t25439, NM(212), SITE(16697), t25440->a, uint32_t(t25440->n)); keep(t25440); t25440r; }); });
}
}
(void)({ const Value t25441 = p_15264; ({ Arr* t25442 = array(1); spread(t25442, p1_15331); const Value t25442r = invoke(t25441, NM(165), SITE(16698), t25442->a, uint32_t(t25442->n)); keep(t25442); t25442r; }); });
(void)({ const Value t25443 = p_15264; ({ Arr* t25444 = array(3); spread(t25444, a1_15316); t25444->push(Value((num(r12_15274) * std::cos(g0_15334)))); t25444->push(Value((num(r12_15274) * std::sin(g0_15334)))); const Value t25444r = invoke(t25443, NM(212), SITE(16699), t25444->a, uint32_t(t25444->n)); keep(t25444); t25444r; }); });
double d_15336 = (g1_15335 - g0_15334);
while ((d_15336 < 0.0)) {
(void)(d_15336 = ({ double t25445 = d_15336; (t25445 + G.TAU22_1286); }));
}
if ((d_15336 < 2.0)) {
(void)({ const Value t25446 = p_15264; ({ const Value t25447[] = {Value(0.0), Value(0.0), r12_15274, Value(g0_15334), Value((g0_15334 + d_15336))}; invoke(t25446, NM(175), SITE(16700), t25447, uint32_t(5)); }); });
}
(void)({ const Value t25448 = p_15264; ({ Arr* t25449 = array(2); spread(t25449, b1_15318); spread(t25449, p2_15332); const Value t25449r = invoke(t25448, NM(212), SITE(16701), t25449->a, uint32_t(t25449->n)); keep(t25449); t25449r; }); });
if (truthy(bm_15320)) {
{
(void)({ const Value t25450 = p_15264; ({ Arr* t25451 = array(1); spread(t25451, f1589(bm_15320, b1_15318, (c2_15328 * 0.5))); const Value t25451r = invoke(t25450, NM(165), SITE(16702), t25451->a, uint32_t(t25451->n)); keep(t25451); t25451r; }); });
(void)({ const Value t25452 = p_15264; ({ Arr* t25453 = array(2); spread(t25453, bm_15320); spread(t25453, ({ Value t25454 = bm_15320; f1589(t25454, b0_15317, (c2_15328 * 0.5)); })); const Value t25453r = invoke(t25452, NM(212), SITE(16703), t25453->a, uint32_t(t25453->n)); keep(t25453); t25453r; }); });
}
}
(void)({ const Value t25455 = p_15264; ({ Arr* t25456 = array(1); spread(t25456, p3_15333); const Value t25456r = invoke(t25455, NM(165), SITE(16704), t25456->a, uint32_t(t25456->n)); keep(t25456); t25456r; }); });
if (one8_15326) {
(void)({ const Value t25457 = p_15264; ({ Arr* t25458 = array(2); spread(t25458, a0_15315); spread(t25458, p0_15330); const Value t25458r = invoke(t25457, NM(212), SITE(16705), t25458->a, uint32_t(t25458->n)); keep(t25458); t25458r; }); });
} else {
{
Value k_15343 = ({ Value t25459 = b0_15317; f1589(t25459, a0_15315, c2_15328); }); Value h4_15344 = ({ Value t25460 = a0_15315; f1589(t25460, b0_15317, c2_15328); });
(void)({ const Value t25461 = p_15264; ({ Arr* t25462 = array(2); spread(t25462, b0_15317); spread(t25462, k_15343); const Value t25462r = invoke(t25461, NM(212), SITE(16706), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); });
(void)({ const Value t25463 = p_15264; ({ Arr* t25464 = array(1); spread(t25464, h4_15344); const Value t25464r = invoke(t25463, NM(165), SITE(16707), t25464->a, uint32_t(t25464->n)); keep(t25464); t25464r; }); });
(void)({ const Value t25465 = p_15264; ({ Arr* t25466 = array(2); spread(t25466, a0_15315); spread(t25466, p0_15330); const Value t25466r = invoke(t25465, NM(212), SITE(16708), t25466->a, uint32_t(t25466->n)); keep(t25466); t25466r; }); });
}
}
(void)({ const Value t25467 = p_15264; invoke(t25467, NM(164), SITE(16709), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_15277, SITE(16710)), Value(14.0), 2) || (Jmod(num(i_15313), 2.0) == 0.0))) {
{
(void)({ const Value t25468 = q2_15265; ({ Arr* t25469 = array(1); spread(t25469, f1584(A3_15312, Value(0.15), Value(0.0))); const Value t25469r = invoke(t25468, NM(166), SITE(16711), t25469->a, uint32_t(t25469->n)); keep(t25469); t25469r; }); });
(void)({ const Value t25470 = q2_15265; ({ Arr* t25471 = array(1); spread(t25471, f1584(A3_15312, Value(0.95), get(A3_15312, NM(639), SITE(16712)))); const Value t25471r = invoke(t25470, NM(165), SITE(16713), t25471->a, uint32_t(t25471->n)); keep(t25471); t25471r; }); });
}
}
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
// function 44709
Value w1632(const Call& c) { (void)c;     Value w_15562 = c[0]; 
return f1603(get(w_15562, NM(22), SITE(16963)));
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
// still12 48271
double f1728(Value X_16661, Value z_16662, Value kind3_16663, Value calm2_16645, Value stay_16635) { Globals& G = *now_; 
double k_16664 = 1.0;
for (Walk t28755(calm2_16645); t28755.next();) { const Value t28756 = listOf(t28755.now()); Value x_16665 = element(t28756, 0.0); Value half5_16666 = element(t28756, 1.0); Value Z6_16667 = element(t28756, 2.0); Value on13_16668 = element(t28756, 3.0);
(void)(k_16664 = ({ double t28761 = k_16664; (t28761 * (1.0 - ({ double t28760 = ({ double t28758 = (num(on13_16668) * ((equal(kind3_16663, TX(1603)) && !truthy(({ const Value t28757 = stay_16635; !truthy(t28757) ? t28757 : Value(less(z_16662, Value((num(Z6_16667) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28758 * std::exp((-Jpow(((num(X_16661) - num(x_16665)) / num(half5_16666)), 4.0)))); }); (t28760 * num((truthy(stay_16635) ? Value(1.0) : ({ const Value t28759[] = {z_16662, Value((num(Z6_16667) * 0.22)), Value((num(Z6_16667) * 0.42))}; call(G.ease_225, undefined, t28759, uint32_t(3)); })))); }))); }));
}
return k_16664;
}
// on13 53326
bool f1920(Value i_17908, Value R3_17901) { 
return (less(get(element(get(R3_17901, NM(1154), SITE(20070)), i_17908), NM(187), SITE(20071)), Value(0.5), 2) && less(get(element(get(R3_17901, NM(1154), SITE(20072)), i_17908), NM(1307), SITE(20073)), Value(0.4), 1));
}
Value w1920(const Call& c) { (void)c; const Value R3_17901 = c.fn->held_()[0]; return Value(f1920(c[0], R3_17901)); }
// grey_ 53871
Value f1946(Value v_18277) { Globals& G = *now_; 
(void)(v_18277 = ({ const Value t31657[] = {v_18277, Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t31657, uint32_t(3)); }));
return element(({ const Value t31658[] = {listed({v_18277, v_18277, v_18277})}; call(G.lab_1639, undefined, t31658, uint32_t(1)); }), 0.0);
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
// function 57946
Value w2142(const Call& c) { (void)c;     Value t_20123 = c[0]; 
return Value(!truthy(get(t_20123, NM(76), SITE(23650))));
}
// lum2 58235
Value f2165(Value X_20298, Box* L3_18630, Value hot4_20287) { Globals& G = *now_; 
return ({ const Value t37540[] = {Value(({ double t37542 = (0.55 + (0.45 * (1.0 - num(get(L3_18630->v, NM(326), SITE(24010)))))); (t37542 + (0.45 * num(({ const Value t37541[] = {X_20298}; call(hot4_20287, undefined, t37541, uint32_t(1)); })))); }))}; call(G.clamp4_222, undefined, t37540, uint32_t(1)); });
}
// signAt 55502
Value f2261(Value X_20871, Value world_18575, Box* land_18591) { Globals& G = *now_; 
Value q2_20872 = ({ const Value t38766 = world_18575; ({ const Value t38767[] = {X_20871}; invoke(t38766, NM(116), SITE(24709), t38767, uint32_t(1)); }); });
return ({ Value t38772 = ({ const Value t38768[] = {q2_20872}; call(G.farOf_240, undefined, t38768, uint32_t(1)); }); add(t38772, ({ const Value t38769[] = {q2_20872, Value((-1.0)), ({ const Value t38770 = get(land_18591->v, NM(84), SITE(24710)); ({ const Value t38771[] = {X_20871, Value((-1.0))}; invoke(t38770, NM(505), SITE(24711), t38771, uint32_t(2)); }); })}; call(G.signOff_985, undefined, t38769, uint32_t(3)); })); });
}
// function 55554
Value w2275(const Call& c) { (void)c;     Value i_20904 = c[0]; 
return Value(less(get(i_20904, NM(108), SITE(24765)), Value(45.0), 1));
}
// function 62567
Value w2422(const Call& c) { (void)c;   const Value K_21709 = c.fn->held_()[0]; const Value n3_21710 = c.fn->held_()[1]; const Value z_21711 = c.fn->held_()[2]; const Value i0_21712 = c.fn->held_()[3]; const Value N8_21713 = c.fn->held_()[4]; const Value x02_21714 = c.fn->held_()[5]; const Value dx_21715 = c.fn->held_()[6]; const Value SP_21716 = c.fn->held_()[7]; const Value Y_21717 = c.fn->held_()[8];   
return f2423(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, dx_21715, SP_21716, Y_21717);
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
// function 72260
Value w2683(const Call& c) { (void)c;   const Value n3_23621 = c.fn->held_()[0];  Value q2_23631 = c[0]; 
return ({ const double t44176 = Jmod(num(n3_23621), num(q2_23631)); truthy(t44176) ? Value(t44176) : Value(equal(q2_23631, Value(1.0))); });
}
// function 73460
Value w2741(const Call& c) { (void)c;   const double m3_24001 = num(c.fn->held_()[0]);  Value q2_24027 = c[0]; 
return Value(({ Value t45093 = element(q2_24027, 1.0); (num(t45093) - (num(element(q2_24027, 2.0)) * m3_24001)); }));
}
// windows3 75883
Value f2818(double a2_24754, double b_24755, double w_24756, double h4_24757, double cols_24758, double rows3_24759, Value dark5_24760, double k0_24761, double i_24745, Value c2_24749, Value P14_24742, Value K_24741, Value L3_24748) { Globals& G = *now_; 
Value q2_24762 = Value(object());
{ double e_24765 = 0.0;
for (; (e_24765 < rows3_24759); (e_24765 = (e_24765 + 1.0))) {
{ double k_24766 = 0.0;
for (; (k_24766 < cols_24758); (k_24766 = (k_24766 + 1.0))) {
{
Value v_24767 = ({ const Value t46750[] = {Value(i_24745), Value(((e_24765 * 17.0) + k0_24761)), Value(k_24766)}; call(G.hash_226, undefined, t46750, uint32_t(3)); }); double key7_24768 = std::floor((num(v_24767) * 6.0));
(void)({ const Value t46754 = ({ const Value t46752 = q2_24762; const Value t46753 = Value(key7_24768); Value t46751 = element(t46752, t46753); if (!truthy(t46751)) { t46751 = Value(array()); put(t46752, t46753, t46751); } t46751; }); ({ const Value t46755[] = {listed({Value((a2_24754 + (((k_24766 + 0.16) * w_24756) / cols_24758))), Value((b_24755 + (((e_24765 + 0.24) * h4_24757) / rows3_24759)))})}; invoke(t46754, NM(2), SITE(29634), t46755, uint32_t(1)); }); });
}
} }
} }
double ww_24763 = ((w_24756 / cols_24758) * 0.68); double hh_24764 = ((h4_24757 / rows3_24759) * 0.56);
for (Keys t46756(q2_24762); t46756.next();) { Value key7_24769 = t46756.now();
{
(void)({ const Value t46757 = c2_24749; invoke(t46757, NM(159), SITE(29635), nullptr, uint32_t(0)); });
for (Walk t46758(element(q2_24762, key7_24769)); t46758.next();) { const Value t46759 = listOf(t46758.now()); Value x_24770 = element(t46759, 0.0); Value y_24771 = element(t46759, 1.0);
(void)({ const Value t46760 = c2_24749; ({ const Value t46761[] = {({ const Value t46762 = P14_24742; ({ const Value t46763[] = {x_24770}; invoke(t46762, NM(83), SITE(29636), t46763, uint32_t(1)); }); }), ({ const Value t46764 = P14_24742; ({ const Value t46765[] = {add(y_24771, Value(hh_24764))}; invoke(t46764, NM(241), SITE(29637), t46765, uint32_t(1)); }); }), Value((ww_24763 * num(get(P14_24742, NM(235), SITE(29638))))), Value((hh_24764 * num(get(P14_24742, NM(235), SITE(29639)))))}; invoke(t46760, NM(214), SITE(29640), t46761, uint32_t(4)); }); });
}
(void)({ const Value t46776 = ({ const Value t46766 = K_24741; ({ const Value t46767[] = {({ const Value t46768 = K_24741; ({ const Value t46769[] = {({ const Value t46770 = K_24741; ({ const Value t46771[] = {({ const Value t46772 = L3_24748; ({ const Value t46773[] = {dark5_24760}; invoke(t46772, NM(267), SITE(29641), t46773, uint32_t(1)); }); }), get(L3_24748, NM(274), SITE(29642)), Value((0.18 + (0.05 * num(key7_24769))))}; invoke(t46770, NM(234), SITE(29643), t46771, uint32_t(3)); }); }), ((Jmod(num(key7_24769), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2309), Value((0.9 * num(({ const Value t46774 = L3_24748; ({ const Value t46775[] = {Value(((num(key7_24769) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24769))))}; invoke(t46774, NM(269), SITE(29644), t46775, uint32_t(2)); }); }))))}; invoke(t46768, NM(234), SITE(29645), t46769, uint32_t(3)); }); })}; invoke(t46766, NM(233), SITE(29646), t46767, uint32_t(1)); }); }); set(c2_24749, NM(25), t46776, SITE(29647)); t46776; });
(void)({ const Value t46777 = c2_24749; invoke(t46777, NM(161), SITE(29648), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76076
Value w2836(const Call& c) { (void)c;   const Value s2_24901 = c.fn->held_()[0];  Value q2_24925 = c[0]; 
return Value(((equal(get(q2_24925, NM(56), SITE(29797)), TX(52)) && less(Value((num(get(q2_24925, NM(77), SITE(29798))) - 900.0)), s2_24901, 0)) && less(add(get(q2_24925, NM(75), SITE(29799)), Value(900.0)), s2_24901, 1)));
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
// fronts9 77674
Value f2880(Value K_25307) { Globals& G = *now_; 
Value t_25308 = ({ const Value t47824 = get(K_25307, NM(197), SITE(30197)); ({ const Value t47825[] = {Value(function(w2881, "", 1, {K_25307}, 2))}; invoke(t47824, NM(355), SITE(30198), t47825, uint32_t(1)); }); }); Value look7_25309 = ({ const Value t47829 = t_25308; !truthy(t47829) ? t47829 : get(get(({ const Value t47826 = get(K_25307, NM(119), SITE(30199)); ({ const Value t47827[] = {Value((num(({ Value t47828 = get(t_25308, NM(77), SITE(30200)); add(t47828, get(t_25308, NM(75), SITE(30201))); })) / 2.0))}; invoke(t47826, NM(87), SITE(30202), t47827, uint32_t(1)); }); }), NM(90), SITE(30203)), NM(91), SITE(30204)); });
if (equal(look7_25309, TX(2039))) {
(void)f2871(K_25307, 7.4, G.medinahouse_6309, 0.95, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(2040))) {
(void)f2871(K_25307, 8.2, G.coralhouse_6310, 0.94, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(156))) {
(void)f2871(K_25307, 25.0, G.cityblock_6311, 0.97, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(1981))) {
(void)f2871(K_25307, 10.4, G.bazaar_6271, 0.97, G.ROOM6_2373);
} else {
if (equal(look7_25309, TX(1982))) {
(void)f2871(K_25307, 8.6, G.clayhouse_6313, 0.95, G.ROOM6_2373);
} else {
(void)({ const Value t47830 = G.view4_2198; ({ const Value t47831[] = {K_25307}; invoke(t47830, NM(1367), SITE(30205), t47831, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2880(const Call& c) { (void)c;  return Value(f2880(c[0])); }
// function 87339
Value w3018(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0]; Box* k_26597 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26598 = c[0]; 
double x_26599 = ({ double t50831 = ({ double t50830 = ({ Value t50829 = ({ Value t50828 = get(q2_26504, NM(1585), SITE(31953)); element(t50828, k_26597->v); }); (num(t50829) - num(get(o_26598, NM(77), SITE(31954)))); }); (t50830 * num(get(o_26598, NM(114), SITE(31955)))); }); (t50831 - (num(get(o_26598, NM(58), SITE(31956))) / 2.0)); });
return Value(((x_26599 < (10.0 + (({ Value t50832 = get(o_26598, NM(167), SITE(31957)); (num(t50832) * num(get(o_26598, NM(167), SITE(31958)))); }) / 5.0))) && (x_26599 > ((-num(get(o_26598, NM(58), SITE(31959)))) - 2.0))));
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
// function 89585
Value w3126(const Call& c) { (void)c;   const Value K_27267 = c.fn->held_()[0];  Value q2_27279 = c[0]; 
return ({ const Value t52235 = get(K_27267, NM(119), SITE(32876)); ({ const Value t52236[] = {q2_27279}; invoke(t52235, NM(40), SITE(32877), t52236, uint32_t(1)); }); });
}
// function 89634
Value w3131(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27294 = c.fn->held_()[0]; const double X_27299 = num(c.fn->held_()[1]); const Value r_27298 = c.fn->held_()[2];   
return ({ const Value t52314 = U2_27294; ({ const Value t52315[] = {TX(2138), Value(X_27299), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t52316[] = {Value(1.0)}; call(r_27298, undefined, t52316, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2700, NM(1618), SITE(32917))}; invoke(t52314, NM(936), SITE(32918), t52315, uint32_t(7)); }); });
}
// r 89992
Value f3166(double n3_27547, Value Q2_27531, Value z_27532, Box* i_27538) { Globals& G = *now_; 
return ({ const Value t52976[] = {get(Q2_27531, NM(106), SITE(33257)), Value((7620.0 + n3_27547)), Value(double(i32(num(z_27532)) | i32(0.0))), i_27538->v}; call(G.hash_226, undefined, t52976, uint32_t(4)); });
}
// molten 90170
Value f3180(Value K_27662, Value Q2_27663, double z_27664) { Globals& G = *now_; 
if (truthy(get(K_27662, NM(1595), SITE(33465)))) {
{
(void)({ const Value t53311 = K_27662; ({ const Value t53312[] = {TX(2156), made(SHAPE(474), {Value(z_27664)})}; invoke(t53311, NM(1595), SITE(33466), t53312, uint32_t(2)); }); });
return undefined;
}
}
const Value t53313 = K_27662; needObject(t53313); Value c2_27665 = get(t53313, NM(128), SITE(33467)); Value time_27666 = get(t53313, NM(123), SITE(33468)); const Value t53315 = listOf(({ const Value t53314[] = {K_27662, Value(z_27664), Value(9.0)}; call(G.span3_2740, undefined, t53314, uint32_t(3)); })); Value x02_27667 = element(t53315, 0.0); Value x12_27668 = element(t53315, 1.0); double a2_27669 = Jmax(num(x02_27667), num(add(({ const Value t53316 = Q2_27663; ({ const Value t53317[] = {Value(z_27664)}; invoke(t53316, NM(95), SITE(33469), t53317, uint32_t(1)); }); }), Value(6.0)))); double b_27670 = Jmin(num(x12_27668), (num(({ const Value t53318 = Q2_27663; ({ const Value t53319[] = {Value(z_27664)}; invoke(t53318, NM(96), SITE(33470), t53319, uint32_t(1)); }); })) - 6.0));
if ((b_27670 <= a2_27669)) {
return undefined;
}
double m3_27672 = ({ Value t53320 = get(K_27662, NM(181), SITE(33471)); (num(t53320) / num(add(Value(z_27664), get(K_27662, NM(285), SITE(33472))))); }); double h4_27673 = Jmax(2.4, (2.2 * m3_27672)); Value g_27674 = ({ const Value t53321 = c2_27665; ({ const Value t53322[] = {Value(0.0), Value((num(f3181(get(K_27662, NM(77), SITE(33473)), K_27662, Q2_27663, z_27664)) - (26.0 * m3_27672))), Value(0.0), add(f3181(get(K_27662, NM(77), SITE(33474)), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53321, NM(265), SITE(33475), t53322, uint32_t(4)); }); });
(void)({ const Value t53323 = g_27674; ({ const Value t53324[] = {Value(0.0), ({ const Value t53325 = K_27662; ({ const Value t53326[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t53325, NM(233), SITE(33476), t53326, uint32_t(2)); }); })}; invoke(t53323, NM(43), SITE(33477), t53324, uint32_t(2)); }); });
(void)({ const Value t53327 = g_27674; ({ const Value t53328[] = {Value(1.0), ({ const Value t53329 = K_27662; ({ const Value t53330[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t53329, NM(233), SITE(33478), t53330, uint32_t(2)); }); })}; invoke(t53327, NM(43), SITE(33479), t53328, uint32_t(2)); }); });
(void)({ const Value t53331 = g_27674; set(c2_27665, NM(25), t53331, SITE(33480)); t53331; });
(void)({ const Value t53332 = c2_27665; ({ const Value t53333[] = {({ const Value t53334 = K_27662; ({ const Value t53335[] = {Value(a2_27669), Value(z_27664)}; invoke(t53334, NM(296), SITE(33481), t53335, uint32_t(2)); }); }), Value((num(f3181(get(K_27662, NM(77), SITE(33482)), K_27662, Q2_27663, z_27664)) - (26.0 * m3_27672))), Value(({ Value t53340 = ({ const Value t53336 = K_27662; ({ const Value t53337[] = {Value(b_27670), Value(z_27664)}; invoke(t53336, NM(296), SITE(33483), t53337, uint32_t(2)); }); }); (num(t53340) - num(({ const Value t53338 = K_27662; ({ const Value t53339[] = {Value(a2_27669), Value(z_27664)}; invoke(t53338, NM(296), SITE(33484), t53339, uint32_t(2)); }); }))); })), Value(((26.0 * m3_27672) + h4_27673))}; invoke(t53332, NM(44), SITE(33485), t53333, uint32_t(4)); }); });
(void)({ const Value t53341 = c2_27665; invoke(t53341, NM(159), SITE(33486), nullptr, uint32_t(0)); });
(void)({ const Value t53342 = c2_27665; ({ const Value t53343[] = {({ const Value t53344 = K_27662; ({ const Value t53345[] = {Value(a2_27669), Value(z_27664)}; invoke(t53344, NM(296), SITE(33487), t53345, uint32_t(2)); }); }), f3181(Value(a2_27669), K_27662, Q2_27663, z_27664)}; invoke(t53342, NM(166), SITE(33488), t53343, uint32_t(2)); }); });
(void)({ const Value t53346 = c2_27665; ({ const Value t53347[] = {({ const Value t53348 = K_27662; ({ const Value t53349[] = {Value(b_27670), Value(z_27664)}; invoke(t53348, NM(296), SITE(33489), t53349, uint32_t(2)); }); }), f3181(Value(b_27670), K_27662, Q2_27663, z_27664)}; invoke(t53346, NM(165), SITE(33490), t53347, uint32_t(2)); }); });
(void)({ const Value t53350 = c2_27665; ({ const Value t53351[] = {({ const Value t53352 = K_27662; ({ const Value t53353[] = {Value(b_27670), Value(z_27664)}; invoke(t53352, NM(296), SITE(33491), t53353, uint32_t(2)); }); }), add(f3181(Value(b_27670), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53350, NM(165), SITE(33492), t53351, uint32_t(2)); }); });
(void)({ const Value t53354 = c2_27665; ({ const Value t53355[] = {({ const Value t53356 = K_27662; ({ const Value t53357[] = {Value(a2_27669), Value(z_27664)}; invoke(t53356, NM(296), SITE(33493), t53357, uint32_t(2)); }); }), add(f3181(Value(a2_27669), K_27662, Q2_27663, z_27664), Value(h4_27673))}; invoke(t53354, NM(165), SITE(33494), t53355, uint32_t(2)); }); });
(void)({ const Value t53360 = ({ const Value t53358 = K_27662; ({ const Value t53359[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t53358, NM(233), SITE(33495), t53359, uint32_t(1)); }); }); set(c2_27665, NM(25), t53360, SITE(33496)); t53360; });
(void)({ const Value t53361 = c2_27665; invoke(t53361, NM(161), SITE(33497), nullptr, uint32_t(0)); });
(void)({ const Value t53364 = ({ const Value t53362 = K_27662; ({ const Value t53363[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t53362, NM(233), SITE(33498), t53363, uint32_t(2)); }); }); set(c2_27665, NM(25), t53364, SITE(33499)); t53364; });
double off3_27675 = (num(time_27666) * 1.6);
{ double i_27677 = std::floor(((a2_27669 - off3_27675) / 7.0));
for (; (i_27677 < ((b_27670 - off3_27675) / 7.0)); (i_27677 = (i_27677 + 1.0))) {
{
Value r_27678 = ({ const Value t53366[] = {Value(3.0), Value(i_27677)}; call(G.hash_226, undefined, t53366, uint32_t(2)); });
if (less(r_27678, Value(0.6), 1)) {
continue;
}
double X_27679 = ((i_27677 * 7.0) + off3_27675);
if (((X_27679 < a2_27669) || ((X_27679 + 4.0) > b_27670))) {
continue;
}
(void)({ const Value t53367 = c2_27665; ({ const Value t53368[] = {({ const Value t53369 = K_27662; ({ const Value t53370[] = {Value(X_27679), Value(z_27664)}; invoke(t53369, NM(296), SITE(33500), t53370, uint32_t(2)); }); }), ({ Value t53372 = f3181(Value(X_27679), K_27662, Q2_27663, z_27664); add(t53372, Value((h4_27673 * (0.2 + (0.5 * num(({ const Value t53371[] = {Value(4.0), Value(i_27677)}; call(G.hash_226, undefined, t53371, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_27678))) * m3_27672)), Value(Jmax(1.0, (0.4 * m3_27672)))}; invoke(t53367, NM(44), SITE(33501), t53368, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 90503
Value w3217(const Call& c) { (void)c;   const double X_27913 = num(c.fn->held_()[0]);  Value q2_27922 = c[0]; 
return Value(((equal(get(q2_27922, NM(56), SITE(33879)), TX(40)) && (std::fabs((X_27913 - num(get(q2_27922, NM(77), SITE(33880))))) < 200.0)) || (equal(get(q2_27922, NM(56), SITE(33881)), TX(41)) && (std::fabs((X_27913 - num(get(q2_27922, NM(77), SITE(33882))))) < 120.0))));
}
// function 90942
Value w3261(const Call& c) { Globals& G = *now_; (void)c;   const double q2_28222 = num(c.fn->held_()[0]); const double d_28209 = num(c.fn->held_()[1]); const Value m3_28220 = c.fn->held_()[2]; const double R3_28221 = num(c.fn->held_()[3]);  Value i_28224 = c[0]; 
double a2_28225 = ((q2_28222 + ((d_28209 > 0.0) ? 0.0 : M_PI)) + ((num(i_28224) * G.TAU48_2785) / 3.0));
return listed({add(element(m3_28220, 0.0), Value(((std::cos(a2_28225) * R3_28221) * 1.25))), add(element(m3_28220, 1.0), Value(((std::sin(a2_28225) * R3_28221) * 0.52)))});
}
// tunnelmouth 96558
Value f3580(Value K_30610, Value i_30611, Value T4_30612) { Globals& G = *now_; 
Value P14_30613 = ({ const Value t60090[] = {K_30610, T4_30612}; call(G.at6_3072, undefined, t60090, uint32_t(2)); }); Value f3_30614 = ({ const Value t60091[] = {K_30610}; call(G.near6_2238, undefined, t60091, uint32_t(1)); }); const Value t60092 = K_30610; needObject(t60092); Value L3_30615 = get(t60092, NM(171), SITE(37287)); Value n3_30616 = ({ const Value t60093[] = {K_30610}; call(G.eve3_2965, undefined, t60093, uint32_t(1)); });
(void)({ const Value t60094 = P14_30613; ({ const Value t60095[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t60096 = K_30610; ({ const Value t60097[] = {({ const Value t60098 = K_30610; ({ const Value t60099[] = {({ const Value t60100 = K_30610; ({ const Value t60101[] = {({ const Value t60102 = L3_30615; ({ const Value t60103[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t60102, NM(267), SITE(37288), t60103, uint32_t(1)); }); }), get(L3_30615, NM(274), SITE(37289)), Value(0.3)}; invoke(t60100, NM(234), SITE(37290), t60101, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_30616)))}; invoke(t60098, NM(234), SITE(37291), t60099, uint32_t(3)); }); }), Value(0.9)}; invoke(t60096, NM(233), SITE(37292), t60097, uint32_t(2)); }); })}; invoke(t60094, NM(82), SITE(37293), t60095, uint32_t(5)); }); });
(void)({ const Value t60104 = P14_30613; ({ const Value t60105[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t60106 = K_30610; ({ const Value t60107[] = {({ const Value t60108 = K_30610; ({ const Value t60109[] = {({ const Value t60110 = L3_30615; ({ const Value t60111[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t60110, NM(267), SITE(37294), t60111, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_30616))))}; invoke(t60108, NM(234), SITE(37295), t60109, uint32_t(3)); }); })}; invoke(t60106, NM(233), SITE(37296), t60107, uint32_t(1)); }); })}; invoke(t60104, NM(82), SITE(37297), t60105, uint32_t(5)); }); });
(void)({ const Value t60112 = P14_30613; ({ const Value t60113[] = {({ const Value t60114 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t60115[] = {Value(function(w3581, "", 1, {}, 2))}; invoke(t60114, NM(16), SITE(37298), t60115, uint32_t(1)); }); }), ({ const Value t60116[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_30614, undefined, t60116, uint32_t(1)); }), Value(1.0)}; invoke(t60112, NM(246), SITE(37299), t60113, uint32_t(3)); }); });
(void)({ const Value t60117 = P14_30613; ({ const Value t60118[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t60119[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_30614, undefined, t60119, uint32_t(1)); })}; invoke(t60117, NM(82), SITE(37300), t60118, uint32_t(5)); }); });
(void)({ const Value t60120[] = {K_30610, P14_30613, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2304), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate3_2971, undefined, t60120, uint32_t(9)); });
(void)({ const Value t60121[] = {K_30610, P14_30613, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2305), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole_3078, undefined, t60121, uint32_t(8)); });
Value t_30617 = ({ const Value t60122[] = {K_30610}; call(G.hourOf_2954, undefined, t60122, uint32_t(1)); });
if ((less(t_30617, Value(5.5), 1) || less(t_30617, Value(0.5), 0))) {
{ double e_30619 = 0.0;
for (; (e_30619 < 3.0); (e_30619 = (e_30619 + 1.0))) {
(void)({ const Value t60124[] = {K_30610, add(get(i_30611, NM(77), SITE(37301)), Value(3.0)), Value((num(get(i_30611, NM(108), SITE(37302))) - 0.5)), Value(({ double t60125 = (num(get(i_30611, NM(106), SITE(37303))) * 5.0); (t60125 + e_30619); })), Value(26.0), Value(1.2)}; call(G.goes_3076, undefined, t60124, uint32_t(6)); });
} }
}
(void)({ const Value t60126[] = {K_30610, P14_30613, Value((-8.0)), Value(6.5), TX(2246), ({ const Value t60127[] = {get(i_30611, NM(106), SITE(37304)), Value(6.0)}; call(G.mod2_3019, undefined, t60127, uint32_t(2)); })}; call(G.grow2_3006, undefined, t60126, uint32_t(6)); });
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1], c[2])); }
// function 96968
Value w3609(const Call& c) { (void)c;   const Value a2_30920 = c.fn->held_()[0];  Value __30921 = c[0]; Value e_30922 = c[1]; 
return listed({listed({Value(({ double t61105 = (num(a2_30920) - 15.0); (t61105 + (num(e_30922) * 5.0)); })), Value(0.7)}), listed({Value(({ double t61106 = (num(a2_30920) - 15.0); (t61106 + (num(e_30922) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_30922) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// H6 98083
Value f3633(Value X_31071, Value world_31062) { 
return ({ const Value t61474 = world_31062; ({ const Value t61475[] = {X_31071}; invoke(t61474, NM(40), SITE(37967), t61475, uint32_t(1)); }); });
}
// at14 101847
Value w3717(const Call& c) { (void)c;   const Value P14_31749 = c.fn->held_()[0]; const Value out10_31741 = c.fn->held_()[1]; const Value C5_31747 = c.fn->held_()[2]; const Value sc_31739 = c.fn->held_()[3]; const Value m3_31743 = c.fn->held_()[4]; const Value dir_31744 = c.fn->held_()[5];  Value o_31776 = c[0]; Value y_31777 = c[1]; Value t62675 = c[2]; if (t62675.undef()) t62675 = Value((-0.45)); Value e_31778 = t62675; 
Value p_31779 = f3716(e_31778, C5_31747, sc_31739, m3_31743, dir_31744, out10_31741);
return listed({({ Value t62676 = get(p_31779, NM(7), SITE(38558)); add(t62676, Value((num(get(p_31779, NM(128), SITE(38559))) * num(o_31776)))); }), add(Value(({ Value t62677 = get(P14_31749, NM(200), SITE(38560)); (num(t62677) - num(get(out10_31741, NM(8), SITE(38561)))); })), y_31777), ({ Value t62678 = get(p_31779, NM(108), SITE(38562)); add(t62678, Value((num(get(p_31779, NM(115), SITE(38563))) * num(o_31776)))); })});
}
// digits 104646
Value f3823(Value K_32635, Value X_32636, double y_32637, double d_32638, double n3_32639, Value c2_32640) { Globals& G = *now_; 
Value q2_32641 = element(G.SEG2_3324, n3_32639); double w_32642 = 0.9; double h4_32643 = 0.8; double t_32644 = 0.22;
for (Walk t63917(listed({listed({Value(0.0), listed({Value(0.0), Value(w_32642), Value((2.0 * h4_32643)), Value(((2.0 * h4_32643) + t_32644))})}), listed({Value(1.0), listed({Value(0.0), Value(t_32644), Value(h4_32643), Value((2.0 * h4_32643))})}), listed({Value(2.0), listed({Value((w_32642 - t_32644)), Value(w_32642), Value(h4_32643), Value((2.0 * h4_32643))})}), listed({Value(3.0), listed({Value(0.0), Value(w_32642), Value(h4_32643), Value((h4_32643 + t_32644))})}), listed({Value(4.0), listed({Value(0.0), Value(t_32644), Value(0.0), Value(h4_32643)})}), listed({Value(5.0), listed({Value((w_32642 - t_32644)), Value(w_32642), Value(0.0), Value(h4_32643)})}), listed({Value(6.0), listed({Value(0.0), Value(w_32642), Value(0.0), Value(t_32644)})})})); t63917.next();) { const Value t63918 = listOf(t63917.now()); Value i_32645 = element(t63918, 0.0); Value a2_32646 = element(t63918, 1.0);
if (truthy(element(q2_32641, i_32645))) {
(void)({ const Value t63919 = K_32635; ({ const Value t63920[] = {(less(get(K_32635, NM(77), SITE(39215)), Value(0.0), 1) ? Value(({ Value t63921 = add(X_32636, Value(w_32642)); (num(t63921) - num(element(a2_32646, 1.0))); })) : add(X_32636, element(a2_32646, 0.0))), (less(get(K_32635, NM(77), SITE(39216)), Value(0.0), 1) ? Value(({ Value t63922 = add(X_32636, Value(w_32642)); (num(t63922) - num(element(a2_32646, 0.0))); })) : add(X_32636, element(a2_32646, 1.0))), Value(((y_32637 - 0.15) + (num(element(a2_32646, 2.0)) * 0.62))), Value(((y_32637 - 0.15) + (num(element(a2_32646, 3.0)) * 0.62))), Value(d_32638), c2_32640}; invoke(t63919, NM(341), SITE(39217), t63920, uint32_t(6)); }); });
}
}
return undefined;
}
// dl 108130
double f4074(Value x_34228, Value b_34229, double sn_34195, Value sg_34185, double cs2_34194) { 
return ({ double t66691 = (num(x_34228) * sn_34195); (t66691 + (num((less(sg_34185, Value(0.0), 0) ? Value((-num(b_34229))) : b_34229)) * cs2_34194)); });
}
// lanes 109369
Value w4162(const Call& c) { (void)c;      
return Value(0.0);
}
// wires 109373
Value w4166(const Call& c) { (void)c;      
return null;
}
// F6 110048
double f4251(Value p_35347) { Globals& G = *now_; 
return ({ double t68787 = (-num(get(p_35347, NM(1665), SITE(42636)))); (t68787 - G.ARCH_3541); });
}
Value w4251(const Call& c) { (void)c;  return Value(f4251(c[0])); }
// draw 110097
Value w4255(const Call& c) { (void)c;     Value K_35383 = c[0]; 
return f3508(K_35383, Value(true));
}
// spot6 110268
Value f4298(double X_35618, Value z_35619, Value side7_35620, Value sc_35568, Value out10_35572) { 
Value p_35621 = ({ const Value t69131 = sc_35568; ({ const Value t69132[] = {Value(X_35618), out10_35572}; invoke(t69131, NM(173), SITE(42835), t69132, uint32_t(2)); }); }); double o_35622 = (less(side7_35620, Value(0.0), 0) ? (num(z_35619) - 30.0) : (num(add(get(p_35621, NM(1666), SITE(42836)), z_35619)) - 47.5));
return made(SHAPE(631), {p_35621, Value(o_35622), ({ const Value t69133 = sc_35568; ({ const Value t69134[] = {p_35621, side7_35620, Value(o_35622), Value(X_35618)}; invoke(t69133, NM(1166), SITE(42837), t69134, uint32_t(4)); }); }), Value(function(w4299, "e", 1, {p_35621, side7_35620, Value(o_35622), out10_35572}, 2))});
}
// bare6 113196
Value f4406(Value z_36210, Value Ol_36120, Value len2_36112) { Globals& G = *now_; 
return element(({ const Value t70575 = Ol_36120; ({ const Value t70576[] = {({ const Value t70577[] = {z_36210, Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70577, uint32_t(3)); })}; invoke(t70575, NM(53), SITE(43674), t70576, uint32_t(1)); }); }), 0.0);
}
// function 113969
Value w4558(const Call& c) { (void)c;     Value q2_37101 = c[0]; 
return ({ const Value t71223 = q2_37101; ({ const Value t71224[] = {TX(115)}; invoke(t71223, NM(20), SITE(43960), t71224, uint32_t(1)); }); });
}
// function 113969
Value w4559(const Call& c) { (void)c;     Value q2_37102 = c[0]; Value e_37103 = c[1]; 
return add(q2_37102, Value(num(element(e_37103, 1.0))));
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
// band5 133742
Value f4674(Value c2_37699, double h0_37700, double h1_37701, Value x_37684, Value T4_37690, double far7_37692, Value X_37686, Value Y_37687, double F6_37688) { Globals& G = *now_; 
(void)({ const Value t72804 = ({ const Value t72803[] = {c2_37699}; call(G.css6_4104, undefined, t72803, uint32_t(1)); }); set(x_37684, NM(25), t72804, SITE(44779)); t72804; });
for (Walk t72805(listed({get(T4_37690, NM(183), SITE(44780)), get(T4_37690, NM(126), SITE(44781))})); t72805.next();) { Value e_37702 = t72805.now();
{
(void)({ const Value t72806 = x_37684; invoke(t72806, NM(159), SITE(44782), nullptr, uint32_t(0)); });
{ double i_37703 = 0.0;
for (; ({ double t72808 = i_37703; less(Value(t72808), lengthOf(G.AT2_4084, SITE(44783)), 0); }); (i_37703 = (i_37703 + 1.0))) {
{
double d_37704 = Jmin(far7_37692, num(({ Value t72809 = G.AT2_4084; element(t72809, i_37703); })));
(void)({ const Value t72810 = x_37684; const Value t72811 = element(t72810, (truthy(i_37703) ? TX(102) : TX(103))); ({ const Value t72812[] = {({ const Value t72813[] = {e_37702, Value(d_37704)}; call(X_37686, undefined, t72813, uint32_t(2)); }), f4673(d_37704, h0_37700, Y_37687, F6_37688)}; call(t72811, t72810, t72812, uint32_t(2)); }); });
}
} }
{ Value i_37705 = lengthOf(G.AT2_4084, SITE(44784));
for (; truthy(({ const double t72815 = num(i_37705); i_37705 = Value((t72815 - 1.0)); t72815; })); ) {
{
double d_37706 = Jmin(far7_37692, num(({ Value t72816 = G.AT2_4084; element(t72816, i_37705); })));
(void)({ const Value t72817 = x_37684; ({ const Value t72818[] = {({ const Value t72819[] = {e_37702, Value(d_37706)}; call(X_37686, undefined, t72819, uint32_t(2)); }), f4673(d_37706, h1_37701, Y_37687, F6_37688)}; invoke(t72817, NM(165), SITE(44785), t72818, uint32_t(2)); }); });
}
} }
(void)({ const Value t72820 = x_37684; invoke(t72820, NM(164), SITE(44786), nullptr, uint32_t(0)); });
(void)({ const Value t72821 = x_37684; invoke(t72821, NM(161), SITE(44787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 140817
Value w4721(const Call& c) { (void)c;   const double v_38135 = num(c.fn->held_()[0]);  Value n3_38136 = c[0]; 
return Value((num(n3_38136) * v_38135));
}
// P14 140860
Value f4729(Value X_38171, Value Y_38172, Value cx_38160, Value k_38159, Value cy_38161) { 
return listed({add(cx_38160, Value((num(X_38171) * num(k_38159)))), Value((num(cy_38161) - (num(Y_38172) * num(k_38159))))});
}
// on13 151104
Value f4814(Value f3_38680, Box* canHave2_38605, Value place9_38670) { 
return ({ const Value t74673 = ({ const Value t74672[] = {place9_38670}; call(canHave2_38605->v, undefined, t74672, uint32_t(1)); }); ({ const Value t74674[] = {f3_38680}; invoke(t74673, NM(277), SITE(46080), t74674, uint32_t(1)); }); });
}
// function 151062
Value w4867(const Call& c) { (void)c;   const Value l_38828 = c.fn->held_()[0]; const double n3_38830 = num(c.fn->held_()[1]);  Value __38832 = c[0]; Value k_38833 = c[1]; 
return element(l_38828, ({ Value t75115 = add(Value(n3_38830), k_38833); Jmod(num(t75115), num(lengthOf(l_38828, SITE(46570)))); }));
}
// hear2 152581
Value f4939(Value s2_39041, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value st4_39042 = get(s2_39041, NM(1984), SITE(47051));
if (!truthy(st4_39042)) {
return undefined;
}
Value x_39043 = f4951(s2_39041, n3_38984, D9_38983);
(void)({ const Value t75646 = TX(2); set(st4_39042, NM(967), t75646, SITE(47052)); t75646; });
if (less(({ const Value t75647[] = {({ const Value t75648 = get(s2_39041, NM(106), SITE(47053)); truthy(t75648) ? t75648 : Value(1.0); }), get(x_39043, NM(1342), SITE(47054)), get(s2_39041, NM(1958), SITE(47055)), Value(77.0)}; call(G.hash_226, undefined, t75647, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_39044 = ({ const Value t75649 = G.TALK2_4591; ({ const Value t75650[] = {Value(function(w4940, "", 1, {st4_39042, x_39043}, 2))}; invoke(t75649, NM(52), SITE(47056), t75650, uint32_t(1)); }); });
if (!truthy(lengthOf(l_39044, SITE(47057)))) {
{
if (less(get(x_39043, NM(115), SITE(47058)), Value(40.0), 1)) {
(void)({ const Value t75651 = Value(array()); set(st4_39042, NM(1896), t75651, SITE(47059)); t75651; });
}
return undefined;
}
}
Value near13_39045 = ({ const Value t75652 = l_39044; ({ const Value t75653[] = {Value(function(w4941, "", 1, {}, 2))}; invoke(t75652, NM(52), SITE(47060), t75653, uint32_t(1)); }); }); Value from3_39046 = (truthy(({ const Value t75656 = lengthOf(near13_39045, SITE(47061)); !truthy(t75656) ? t75656 : Value(less(({ const Value t75654[] = {({ const Value t75655 = get(s2_39041, NM(106), SITE(47062)); truthy(t75655) ? t75655 : Value(1.0); }), get(x_39043, NM(1342), SITE(47063)), get(s2_39041, NM(1958), SITE(47064)), Value(78.0)}; call(G.hash_226, undefined, t75654, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_39045 : l_39044); Value t_39047 = element(from3_39046, std::floor(({ Value t75659 = ({ const Value t75657[] = {({ const Value t75658 = get(s2_39041, NM(106), SITE(47065)); truthy(t75658) ? t75658 : Value(1.0); }), get(x_39043, NM(1342), SITE(47066)), get(s2_39041, NM(1958), SITE(47067)), Value(79.0)}; call(G.hash_226, undefined, t75657, uint32_t(4)); }); (num(t75659) * num(lengthOf(from3_39046, SITE(47068)))); })));
(void)({ const Value t75660 = element(t_39047, 0.0); set(st4_39042, NM(967), t75660, SITE(47069)); t75660; });
(void)({ const Value t75661 = get(st4_39042, NM(1896), SITE(47070)); ({ const Value t75662[] = {element(t_39047, 0.0)}; invoke(t75661, NM(2), SITE(47071), t75662, uint32_t(1)); }); });
return undefined;
}
Value w4939(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4939(c[0], ctx_38985, n3_38984, D9_38983)); }
// dnf 153086
Value f4991(Value x_39224) { 
return ({ const bool t76130 = looseEqual(get(x_39224, NM(2052), SITE(47498)), null); t76130 ? Value(t76130) : get(x_39224, NM(924), SITE(47499)); });
}
// R3 153086
Value f4992(bool win3_39225, Value why_39226, double margin_39227) { Globals& G = *now_; if (missing(margin_39227)) margin_39227 = 0.0; 
return made(SHAPE(758), {Value(win3_39225), why_39226, Value((truthy(margin_39227) ? Jmax(0.001, num(({ const Value t76131[] = {Value(std::fabs(margin_39227))}; call(G.r3_4602, undefined, t76131, uint32_t(1)); }))) : 0.0))});
}
// x 155167
Value f5134(Value v_39748) { Globals& G = *now_; 
return (looseEqual(v_39748, null) ? TX(3421) : ({ const Value t78105[] = {v_39748, Value(3.0)}; call(G.sec5_4606, undefined, t78105, uint32_t(2)); }));
}
// function 155299
Value w5141(const Call& c) { (void)c;     Value x_39780 = c[0]; 
return ({ const Value t78379 = regex(TX(3502), ""); ({ const Value t78380[] = {x_39780}; invoke(t78379, NM(210), SITE(49695), t78380, uint32_t(1)); }); });
}
// function 155553
Value w5170(const Call& c) { Globals& G = *now_; (void)c;     Value l_39872 = c[0]; 
return Value(!truthy(({ const Value t78759 = G.GONE_4320; ({ const Value t78760[] = {get(get(l_39872, NM(930), SITE(50065)), NM(110), SITE(50066))}; invoke(t78759, NM(57), SITE(50067), t78760, uint32_t(1)); }); })));
}
// function 155627
Value w5205(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value g_39937 = c[0]; 
return ({ Obj* t79010 = object(2); copyInto(t79010, g_39937); t79010->put(NM(1953), ({ const Value t79011 = get(g_39937, NM(1953), SITE(50288)); ({ const Value t79012[] = {Value(function(w5206, "", 1, {s2_39882}, 2))}; invoke(t79011, NM(16), SITE(50289), t79012, uint32_t(1)); }); })); Value{t79010}; });
}
// function 157898
Value w5363(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1];  Value p2_40553 = c[0]; 
return ({ const Value t80379 = p2_40553; ({ const Value t80380[] = {Value(0.0), Value(0.0), Value((num(w_40536) / num(k_40533))), Value(0.14), TX(3968)}; invoke(t80379, NM(126), SITE(51178), t80380, uint32_t(5)); }); });
}
// at14 157978
Value f5373(Value id_40587, Value P14_40531) { 
return element(get(P14_40531, NM(53), SITE(51205)), id_40587);
}
// function 158445
Value w5411(const Call& c) { (void)c;     Value p2_40698 = c[0]; 
(void)({ const Value t80758 = p2_40698; ({ const Value t80759[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4074)}; invoke(t80758, NM(126), SITE(51375), t80759, uint32_t(5)); }); });
(void)({ const Value t80760 = p2_40698; ({ const Value t80761[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4075), Value(0.006)}; invoke(t80760, NM(183), SITE(51376), t80761, uint32_t(3)); }); });
(void)({ const Value t80762 = p2_40698; ({ const Value t80763[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4068), Value(0.0)}; invoke(t80762, NM(126), SITE(51377), t80763, uint32_t(6)); }); });
(void)({ const Value t80764 = p2_40698; ({ const Value t80765[] = {TX(4076), Value(0.11), Value(0.02), Value(0.017), TX(4000)}; invoke(t80764, NM(122), SITE(51378), t80765, uint32_t(5)); }); });
return undefined;
}
// box9 158484
Value f5423(Value c2_40714, Value what_40715) { Globals& G = *now_; 
const Value t80793 = c2_40714; needObject(t80793); Value G16_40716 = get(t80793, NM(425), SITE(51392)); double up6_40717 = 1.62; Value X_40718 = ({ const Value t80794[] = {get(G16_40716, NM(82), SITE(51393)), Value((num(get(G16_40716, NM(128), SITE(51394))) - 1.3)), add(get(G16_40716, NM(128), SITE(51395)), Value(1.3))}; call(G.clamp35_4946, undefined, t80794, uint32_t(3)); }); double y02_40719 = (num(add(Value(up6_40717), get(G16_40716, NM(528), SITE(51396)))) - 0.03); double y12_40720 = 1.0; Value mx_40721 = add(X_40718, Value((({ Value t80795 = get(G16_40716, NM(82), SITE(51397)); less(t80795, get(G16_40716, NM(128), SITE(51398)), 1); }) ? (-0.62) : 0.62))); double dir_40722 = Jsign((num(X_40718) - num(mx_40721))); bool clu_40723 = equal(what_40715, TX(2728));
return made(SHAPE(848), {what_40715, listed({X_40718, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2885), what_40715})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(204)}), listed({Value(3.92), TX(204)}), listed({Value(4.27), TX(3932)})}), Value(function(w5424, "at", 1, {Value(y02_40719), Value(y12_40720), mx_40721, Value(dir_40722), X_40718, Value(up6_40717), G16_40716, Value(clu_40723)}, 0))});
}
// still10 159519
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
// function 159659
Value w5497(const Call& c) { (void)c;     Value p2_41023 = c[0]; 
(void)({ const Value t81821 = p2_41023; ({ const Value t81822[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4239)}; invoke(t81821, NM(126), SITE(51923), t81822, uint32_t(5)); }); });
(void)({ const Value t81823 = p2_41023; ({ const Value t81824[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4240)}; invoke(t81823, NM(126), SITE(51924), t81824, uint32_t(5)); }); });
return undefined;
}
// folds2 161020
Value f5618(Value c2_41325, Value d_41326) { 
const Value t82700 = c2_41325; needObject(t82700); Value P14_41327 = get(t82700, NM(633), SITE(52384)); Value G16_41328 = get(t82700, NM(425), SITE(52385)); Value X_41329 = add(get(G16_41328, NM(532), SITE(52386)), Value(0.42)); double t0_41330 = 5.0; double t1_41331 = 6.5; double len2_41332 = 15.4; Value f3_41333 = get(G16_41328, NM(359), SITE(52387)); double mid5_41334 = (num(add(add(get(G16_41328, NM(534), SITE(52388)), X_41329), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41332), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_41332 - 0.1)), Value(function(w5619, "view", 1, {Value(mid5_41334), f3_41333}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.0), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4403), Value(1.0), Value(0.3)}), listed({Value((t0_41330 - 0.3)), TX(4404), Value(6.0), Value(0.7), Value(t1_41331)}), listed({Value(t1_41331), TX(4405), Value(3.0), Value(0.7)}), listed({Value((t1_41331 + 0.01)), TX(3937), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1015), Value(0.0), Value(0.3)})}), Value(function(w5620, "at", 1, {Value(t0_41330), Value(t1_41331), X_41329, G16_41328, d_41326, f3_41333}, 0))});
}
Value w5618(const Call& c) { (void)c;  return Value(f5618(c[0], c[1])); }
// tells 161155
Value f5668(Value c2_41486, Value d_41487) { Globals& G = *now_; 
const Value t82902 = c2_41486; needObject(t82902); Value P14_41488 = get(t82902, NM(633), SITE(52545)); Value G16_41489 = get(t82902, NM(425), SITE(52546)); bool v_41490 = equal(get(d_41487, NM(135), SITE(52547)), TX(4380)); Value X_41491 = add(get(P14_41488, NM(126), SITE(52548)), Value(0.15)); Value r_41492 = ({ const Value t82903[] = {TX(2776), add(get(P14_41488, NM(300), SITE(52549)), Value(0.4))}; construct(G.Way2_4929, t82903, uint32_t(2)); }); Value z_41493 = ({ const Value t82904[] = {TX(2795), add(get(P14_41488, NM(300), SITE(52550)), Value(1.0))}; construct(G.Way2_4929, t82904, uint32_t(2)); });
(void)({ const Value t82913 = ({ const Value t82911 = ({ const Value t82909 = ({ const Value t82907 = ({ const Value t82905 = r_41492; ({ const Value t82906[] = {add(X_41491, Value(0.95)), Value(1.2)}; invoke(t82905, NM(918), SITE(52551), t82906, uint32_t(2)); }); }); ({ const Value t82908[] = {Value((-1.0))}; invoke(t82907, NM(644), SITE(52552), t82908, uint32_t(1)); }); }); ({ const Value t82910[] = {TX(61), Value(2.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.2)})})}; invoke(t82909, NM(922), SITE(52553), t82910, uint32_t(3)); }); }); ({ const Value t82912[] = {TX(58), Value(9.0)}; invoke(t82911, NM(922), SITE(52554), t82912, uint32_t(2)); }); }); invoke(t82913, NM(75), SITE(52555), nullptr, uint32_t(0)); });
(void)({ const Value t82920 = ({ const Value t82918 = ({ const Value t82916 = ({ const Value t82914 = z_41493; ({ const Value t82915[] = {add(X_41491, Value(1.6)), Value(1.2)}; invoke(t82914, NM(918), SITE(52556), t82915, uint32_t(2)); }); }); ({ const Value t82917[] = {Value((-1.0))}; invoke(t82916, NM(644), SITE(52557), t82917, uint32_t(1)); }); }); ({ const Value t82919[] = {TX(61), Value(20.0), made(SHAPE(883), {made(SHAPE(907), {Value(0.3)})})}; invoke(t82918, NM(922), SITE(52558), t82919, uint32_t(3)); }); }); invoke(t82920, NM(75), SITE(52559), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(6.2), listed({add(X_41491, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2776), (truthy(({ const Value t82921[] = {d_41487}; call(G.eased_5124, undefined, t82921, uint32_t(1)); })) ? TX(4412) : TX(4413))})}), listed({listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5669, "at", 1, {r_41492, Value(v_41490), d_41487, G16_41489, z_41493, X_41491}, 2))});
}
// fx 161182
Value w5679(const Call& c) { (void)c;   const double hit2_41499 = num(c.fn->held_()[0]); const Value t_41507 = c.fn->held_()[1]; const Value G16_41498 = c.fn->held_()[2]; const Value P14_41497 = c.fn->held_()[3];  Value x__41519 = c[0]; Value V3_41520 = c[1]; 
{ double n3_41521 = 0.0;
for (; (n3_41521 < 9.0); (n3_41521 = (n3_41521 + 1.0))) {
{
double s2_41522 = ((n3_41521 / 9.0) * hit2_41499); double u_41523 = ((num(t_41507) - s2_41522) / 1.8);
if (((u_41523 > 0.0) && (u_41523 < 1.0))) {
(void)({ Value t82986 = ({ const Value t82982 = V3_41520; ({ const Value t82983[] = {add(({ Value t82984 = get(G16_41498, NM(128), SITE(52612)); add(t82984, f5671(Value(s2_41522), hit2_41499)); }), Value(0.5))}; invoke(t82982, NM(83), SITE(52613), t82983, uint32_t(1)); }); }); double t82987 = ({ Value t82985 = get(V3_41520, NM(8), SITE(52614)); (num(t82985) - ((0.15 + (u_41523 * 0.7)) * num(get(V3_41520, NM(135), SITE(52615))))); }); double t82988 = ((0.2 + (u_41523 * 0.6)) * num(get(V3_41520, NM(135), SITE(52616)))); Value t82989 = listed({Value(196.0), Value(186.0), Value(164.0)}); f66(x__41519, t82986, Value(t82987), t82988, t82989, Value((0.55 * (1.0 - u_41523))), Value(n3_41521)); });
}
}
} }
if (less(t_41507, Value(hit2_41499), 1)) {
{ double n3_41524 = 0.0;
for (; (n3_41524 < 14.0); (n3_41524 = (n3_41524 + 1.0))) {
{
double u_41525 = ({ double t82991 = ((num(t_41507) - hit2_41499) * 1.4); (t82991 - (n3_41524 * 0.02)); });
if (((u_41525 < 0.0) || (u_41525 > 1.0))) {
continue;
}
(void)({ const Value t82992 = TX(4420); set(x__41519, NM(25), t82992, SITE(52617)); t82992; });
(void)({ const Value t82993 = x__41519; ({ const Value t82994[] = {({ const Value t82995 = V3_41520; ({ const Value t82996[] = {({ Value t82997 = add(get(P14_41497, NM(341), SITE(52618)), Value(0.6)); add(t82997, Value((((Jmod(n3_41524, 7.0) - 3.0) * 0.22) * u_41525))); })}; invoke(t82995, NM(83), SITE(52619), t82996, uint32_t(1)); }); }), Value(({ Value t82999 = get(V3_41520, NM(8), SITE(52620)); (num(t82999) - ({ double t82998 = ((((1.5 * u_41525) - ((1.6 * u_41525) * u_41525)) + 0.1) * (0.6 + (Jmod(n3_41524, 4.0) * 0.3))); (t82998 * num(get(V3_41520, NM(135), SITE(52621)))); })); })), Value(3.0), Value(3.0)}; invoke(t82993, NM(44), SITE(52622), t82994, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 161547
Value w5759(const Call& c) { (void)c;   const Value wx_41804 = c.fn->held_()[0]; const Value h4_41801 = c.fn->held_()[1]; const Value y_41809 = c.fn->held_()[2]; const Value k_41808 = c.fn->held_()[3]; const double l_41811 = num(c.fn->held_()[4]); const double W8_41813 = num(c.fn->held_()[5]); const double r_41812 = num(c.fn->held_()[6]); const Value t_41806 = c.fn->held_()[7];  Value p2_41823 = c[0]; 
(void)({ const Value t83559 = p2_41823; ({ const Value t83560[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t83559, NM(126), SITE(53008), t83560, uint32_t(8)); }); });
double deep4_41824 = (((num(h4_41801) - num(y_41809)) / num(k_41808)) + 0.1);
(void)({ const Value t83561 = p2_41823; ({ const Value t83562[] = {Value(l_41811), Value((-deep4_41824)), Value(W8_41813), Value(deep4_41824), TX(4493), Value(0.0)}; invoke(t83561, NM(126), SITE(53009), t83562, uint32_t(6)); }); });
(void)({ const Value t83563 = p2_41823; ({ const Value t83564[] = {Value(l_41811), Value((-0.42)), Value(W8_41813), Value(0.13), ({ const Value t83565 = p2_41823; ({ const Value t83566[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3828)}), listed({Value(1.0), TX(4494)})}; invoke(t83565, NM(236), SITE(53010), t83566, uint32_t(6)); }); }), Value(1.0)}; invoke(t83563, NM(126), SITE(53011), t83564, uint32_t(6)); }); });
{ double a2_41826 = (std::floor((l_41811 / 0.09)) * 0.09);
for (; (a2_41826 < r_41812); (void)(a2_41826 = (a2_41826 + 0.09))) {
(void)({ const Value t83568 = p2_41823; ({ const Value t83569[] = {listed({listed({Value(a2_41826), Value((-0.41))}), listed({Value((a2_41826 + 0.045)), Value((-0.3))})}), TX(4495), Value(0.008)}; invoke(t83568, NM(183), SITE(53012), t83569, uint32_t(3)); }); });
} }
(void)({ const Value t83570 = p2_41823; ({ const Value t83571[] = {Value(l_41811), Value((-0.1)), Value(W8_41813), Value(0.1), TX(1636), Value(1.0)}; invoke(t83570, NM(126), SITE(53013), t83571, uint32_t(6)); }); });
{ double a2_41827 = (std::floor((l_41811 / 0.075)) * 0.075);
for (; (a2_41827 < r_41812); (void)(a2_41827 = (a2_41827 + 0.075))) {
(void)({ const Value t83573 = p2_41823; ({ const Value t83574[] = {Value((a2_41827 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4493), Value(0.0)}; invoke(t83573, NM(126), SITE(53014), t83574, uint32_t(6)); }); });
} }
(void)({ const Value t83575 = p2_41823; ({ const Value t83576[] = {listed({listed({Value(l_41811), Value(0.0)}), listed({Value(r_41812), Value(0.0)})}), TX(1661), Value(0.014)}; invoke(t83575, NM(183), SITE(53015), t83576, uint32_t(3)); }); });
{ double a2_41828 = ((std::floor((l_41811 / 1.5)) * 1.5) + 0.4);
for (; (a2_41828 < r_41812); (void)(a2_41828 = (a2_41828 + 1.5))) {
(void)({ const Value t83578 = p2_41823; ({ const Value t83579[] = {Value(a2_41828), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t83578, NM(126), SITE(53016), t83579, uint32_t(6)); }); });
} }
double f3_41825 = Jmod((num(t_41806) * 0.9), 1.0);
{ double a2_41829 = (std::floor((l_41811 / 0.8)) * 0.8); double n3_41830 = 0.0;
for (; (a2_41829 < r_41812); (void)(a2_41829 = (a2_41829 + 0.8)), (n3_41830 = (n3_41830 + 1.0))) {
{
double u_41831 = Jmod((f3_41825 + (n3_41830 * 0.37)), 1.0);
(void)({ const Value t83581 = p2_41823; ({ const Value t83582[] = {listed({listed({Value((a2_41829 + 0.3)), Value(((-0.14) - (u_41831 * 0.1)))}), listed({Value((a2_41829 + 0.3)), Value(((-0.2) - (u_41831 * 0.1)))})}), glue({TX(4496), Value((0.28 * std::sin((u_41831 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t83581, NM(183), SITE(53017), t83582, uint32_t(3)); }); });
}
} }
return undefined;
}
// make5 161954
Value f5857(Value id_42190, Value c2_42191) { Globals& G = *now_; 
if (truthy(({ const Value t84179 = ({ const bool t84177 = equal(id_42190, TX(3931)); !t84177 ? Value(t84177) : get(c2_42191, NM(554), SITE(53340)); }); !truthy(t84179) ? t84179 : ({ const Value t84178[] = {get(get(c2_42191, NM(554), SITE(53341)), NM(110), SITE(53342))}; call(G.stubs_1590, undefined, t84178, uint32_t(1)); }); }))) {
(void)(id_42190 = TX(4513));
}
Value G16_42192 = get(c2_42191, NM(425), SITE(53343)); Value own8_42193 = ({ Value t84181; t84181 = ({ const Value t84183 = ({ Value t84182 = G.OWN9_5127; element(t84182, get(c2_42191, NM(419), SITE(53344))); }); if (t84183.none()) goto L84180; const Value t84184 = get(t84183, NM(1977), SITE(53345)); if (t84184.none()) goto L84180; ({ const Value t84185[] = {id_42190, c2_42191, G.ACTS2_5163}; call(t84184, t84183, t84185, uint32_t(3)); }); }); L84180: t84181; });
if (truthy(own8_42193)) {
return own8_42193;
}
if (truthy(get(G16_42192, NM(1133), SITE(53346)))) {
{
if (truthy(({ const Value t84186 = listed({TX(1110), TX(2727), TX(2728), TX(3930), TX(2726)}); ({ const Value t84187[] = {id_42190}; invoke(t84186, NM(277), SITE(53347), t84187, uint32_t(1)); }); }))) {
return f5789(c2_42191, id_42190);
}
if (truthy(({ const Value t84188 = listed({TX(4513), TX(2385), TX(2375), TX(3931), TX(4518)}); ({ const Value t84189[] = {id_42190}; invoke(t84188, NM(277), SITE(53348), t84189, uint32_t(1)); }); }))) {
return ({ Obj* t84190 = object(2); copyInto(t84190, f5789(c2_42191, TX(3930))); t84190->put(NM(246), listed({listed({Value(1.0), get(c2_42191, NM(909), SITE(53349)), ({ const Value t84192 = ({ Value t84191 = made(SHAPE(992), {TX(2375), TX(2385), TX(3931), TX(4513)}); element(t84191, id_42190); }); truthy(t84192) ? t84192 : TX(4513); })})})); Value{t84190}; });
}
if (equal(id_42190, TX(2742))) {
{
Value a2_42194 = f5789(c2_42191, TX(1110));
return ({ Obj* t84193 = object(9); copyInto(t84193, a2_42194); t84193->put(NM(49), TX(2742)); t84193->put(NM(30), Value(1.0)); t84193->put(NM(58), Value(8.6)); t84193->put(NM(97), listed({Value(0.0), Value(8.6)})); t84193->put(NM(246), listed({listed({Value(0.8), get(c2_42191, NM(909), SITE(53350)), TX(2742)}), listed({Value(6.6), get(c2_42191, NM(909), SITE(53351)), TX(4084)})})); t84193->put(NM(932), listed({Value(5.6), Value(6.2)})); t84193->put(NM(2189), ({ Arr* t84194 = array(1); spread(t84194, ({ const Value t84197 = ({ const Value t84195 = get(a2_42194, NM(2189), SITE(53352)); ({ const Value t84196[] = {Value(function(w5858, "", 1, {}, 2))}; invoke(t84195, NM(52), SITE(53353), t84196, uint32_t(1)); }); }); ({ const Value t84198[] = {Value(function(w5859, "", 1, {}, 2))}; invoke(t84197, NM(16), SITE(53354), t84198, uint32_t(1)); }); })); Value{t84194}; })); t84193->put(NM(53), Value(function(w5860, "at", 1, {a2_42194, c2_42191}, 2))); Value{t84193}; });
}
}
}
}
return ({ const Value t84201 = ({ const Value t84200 = ({ Value t84199 = G.ACTS2_5163; element(t84199, id_42190); }); truthy(t84200) ? t84200 : get(G.ACTS2_5163, NM(2195), SITE(53355)); }); ({ const Value t84202[] = {c2_42191}; call(t84201, undefined, t84202, uint32_t(1)); }); });
}
// at 164473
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
// crease 169073
Value f5996(double x_42826, Value y_42827, Value p_42809) { 
return ({ const Value t85406 = p_42809; ({ const Value t85407[] = {listed({listed({Value(x_42826), Value((num(y_42827) - 0.006))}), listed({Value((x_42826 + 0.004)), add(y_42827, Value(0.006))})}), TX(4711), Value(0.0022)}; invoke(t85406, NM(183), SITE(54313), t85407, uint32_t(3)); }); });
}
// function 170377
Value w6000(const Call& c) { (void)c;     Value p2_42845 = c[0]; 
return ({ const Value t85454 = p2_42845; ({ const Value t85455[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.3), ({ const Value t85456 = p2_42845; ({ const Value t85457[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4723)}), listed({Value(0.45), TX(4724)}), listed({Value(1.0), TX(4725)})}; invoke(t85456, NM(236), SITE(54329), t85457, uint32_t(7)); }); })}; invoke(t85454, NM(126), SITE(54330), t85455, uint32_t(5)); }); });
}
// fuelOff 174792
Value f6075() { Globals& G = *now_; 
if (truthy(G.holdOut_5832)) {
{
(void)({ const Value t86447[] = {G.holdOut_5832}; call(global(NM(1214), SITE(55392)), undefined, t86447, uint32_t(1)); });
(void)f6071(TX(663));
}
}
(void)({ const bool t86448 = false; set(G.tour_5829, NM(517), Value(t86448), SITE(55393)); t86448; });
return undefined;
}
// text 175150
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
// querySelector 11
Value w6104(const Call& c) { (void)c;      
return null;
}
// function 539
Value w6174(const Call& c) { (void)c;     Value i_43352 = c[0]; 
return get(i_43352, NM(128), SITE(57006));
}
// function 966
Value w6237(const Call& c) { (void)c;   const Value d_43617 = c.fn->held_()[0];  Value n3_43618 = c[0]; Value i_43619 = c[1]; 
return Value((((num(n3_43618) * num(element(get(d_43617, NM(0), SITE(57539)), i_43619))) * M_PI) / 30000.0));
}
// pick7 1132
Value f6266(Value e_43783, Value t_43784, double n3_43769, Value skip_43765, Value from3_43768) { 
Value l2_43785 = Value(array());
{ double i_43786 = 0.0;
for (; (i_43786 <= n3_43769); (i_43786 = (i_43786 + 1.0))) {
if (((!truthy(({ const Value t88696 = skip_43765; !truthy(t88696) ? t88696 : Value((i_43786 == n3_43769)); })) && less(Value((i_43786 * 10.0)), from3_43768, 3)) && (less(Value((i_43786 * 10.0)), t_43784, 2) ? (Jmod(((i_43786 * 10.0) - num(from3_43768)), num(e_43783)) == 0.0) : (({ double t88697 = ((i_43786 * 10.0) - num(t_43784)); Jmod(t88697, (2.0 * num(e_43783))); }) == 0.0)))) {
(void)({ const Value t88698 = l2_43785; ({ const Value t88699[] = {Value(i_43786)}; invoke(t88698, NM(2), SITE(57716), t88699, uint32_t(1)); }); });
}
} }
return l2_43785;
}
// live 1669
Value w6307(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value fuel2_43704 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value oilP2_43701 = c.fn->held_()[4]; const Value volt2_43706 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6]; const Value num22_43707 = c.fn->held_()[7]; const Value SANS3_43712 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10];  Value p_44037 = c[0]; Value S37_44038 = c[1]; Value D9_44039 = c[2]; Value v_44040 = c[3]; 
Value t_44041 = get(v_44040, NM(122), SITE(58161)); Value R3_44042 = TX(5390); Value I2_44043 = TX(5391);
(void)({ const Value t89470 = p_44037; ({ const Value t89471[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89472[] = {Value((320.0 - (100.0 * num(({ const Value t89473[] = {Value((1.0 - num(({ const Value t89474[] = {t_44041, D9_44039}; call(fuel2_43704, undefined, t89474, uint32_t(2)); }))))}; call(clamp52_43700, undefined, t89473, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89472, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44042, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89470, NM(552), SITE(58162), t89471, uint32_t(9)); }); });
(void)({ const Value t89475 = p_44037; ({ const Value t89476[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89477[] = {Value((140.0 - (100.0 * num(({ const Value t89478[] = {({ const Value t89479[] = {t_44041}; call(water5_43703, undefined, t89479, uint32_t(1)); })}; call(clamp52_43700, undefined, t89478, uint32_t(1)); })))))}; call(clk2_43698, undefined, t89477, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44042, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89475, NM(552), SITE(58163), t89476, uint32_t(9)); }); });
(void)({ const Value t89480 = p_44037; ({ const Value t89481[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1710)}; invoke(t89480, NM(231), SITE(58164), t89481, uint32_t(4)); }); });
(void)({ const Value t89482 = p_44037; ({ const Value t89483[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4529)}; invoke(t89482, NM(47), SITE(58165), t89483, uint32_t(5)); }); });
(void)({ const Value t89484 = p_44037; ({ const Value t89485[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89486[] = {t_44041}; call(oilP2_43701, undefined, t89486, uint32_t(1)); }), R3_44042}; invoke(t89484, NM(2514), SITE(58166), t89485, uint32_t(7)); }); });
(void)({ const Value t89487 = p_44037; ({ const Value t89488[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89489[] = {t_44041}; call(volt2_43706, undefined, t89489, uint32_t(1)); }), R3_44042}; invoke(t89487, NM(2514), SITE(58167), t89488, uint32_t(7)); }); });
if (truthy(get(v_44040, NM(101), SITE(58168)))) {
(void)({ const Value t89490 = p_44037; ({ const Value t89491[] = {Value(toStr(Value(Jround(num(({ const Value t89492 = U2_43709; ({ const Value t89493[] = {TX(4965), ({ const Value t89494 = get(t_44041, NM(2323), SITE(58169)); !t89494.none() ? t89494 : Value(20.0); })}; invoke(t89492, NM(302), SITE(58170), t89493, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5130), TX(5392), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t89490, NM(2516), SITE(58171), t89491, uint32_t(7)); }); });
}
(void)({ const Value t89495[] = {p_44037, get(v_44040, NM(899), SITE(58172)), Value(105.0), Value((-7.0)), Value(13.5), I2_44043, Value(34.0)}; call(num22_43707, undefined, t89495, uint32_t(7)); });
(void)({ const Value t89496 = p_44037; ({ const Value t89497[] = {get(v_44040, NM(35), SITE(58173)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t89498 = v_44040; ({ const Value t89499[] = {I2_44043, TX(5393)}; invoke(t89498, NM(239), SITE(58174), t89499, uint32_t(2)); }); }), ({ Obj* t89500 = object(2); copyInto(t89500, SANS3_43712); t89500->put(NM(2461), Value(20.0)); Value{t89500}; })}; invoke(t89496, NM(2508), SITE(58175), t89497, uint32_t(6)); }); });
for (Walk t89501(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t89503[] = {Value(((-128.0) + (256.0 * num(f6262(v_44040, f6258(D9_44039, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89503, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t89504 = p_44037; ({ const Value t89505[] = {S37_44038, get(v_44040, NM(0), SITE(58176))}; invoke(t89504, NM(1385), SITE(58177), t89505, uint32_t(2)); }); }), Value(54.0)})})); t89501.next();) { const Value t89502 = listOf(t89501.now()); Value x_44044 = element(t89502, 0.0); Value y_44045 = element(t89502, 1.0); Value w_44046 = element(t89502, 2.0); Value L3_44047 = element(t89502, 3.0);
{
(void)({ const Value t89506 = p_44037; ({ const Value t89507[] = {x_44044, y_44045, w_44046, TX(5178), L3_44047, Value(4.0), R3_44042, Value(0.0)}; invoke(t89506, NM(552), SITE(58178), t89507, uint32_t(8)); }); });
(void)({ const Value t89508 = p_44037; ({ const Value t89509[] = {x_44044, y_44045, Value((truthy(x_44044) ? 7.4 : 10.0)), TX(1710)}; invoke(t89508, NM(231), SITE(58179), t89509, uint32_t(4)); }); });
(void)({ const Value t89510 = p_44037; ({ const Value t89511[] = {x_44044, y_44045, Value((truthy(x_44044) ? 7.4 : 10.0)), Value(1.0), TX(4529)}; invoke(t89510, NM(47), SITE(58180), t89511, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2331
Value w6360(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44418 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44423 = c.fn->held_()[3]; const Value hub2_44424 = c.fn->held_()[4];  Value f3_44425 = c[0]; Value i_44426 = c[1]; 
const Value t90467 = listOf(element(get(self, NM(1154), SITE(58749)), i_44426)); Value x_44427 = element(t90467, 0.0); Value y_44428 = element(t90467, 1.0); double r_44429 = (less(i_44426, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t90468 = p_44418; ({ const Value t90469[] = {x_44427, add(y_44428, Value(6.0)), ({ const Value t90470[] = {Value(((-60.0) + (120.0 * num(({ const Value t90471[] = {f3_44425, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90471, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90470, uint32_t(1)); }), TX(5207), Value(r_44429), Value(2.0), N8_44423, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t90468, NM(552), SITE(58750), t90469, uint32_t(9)); }); });
(void)({ const Value t90472 = p_44418; ({ const Value t90473[] = {x_44427, add(y_44428, Value(6.0)), Value(3.0), hub2_44424}; invoke(t90472, NM(231), SITE(58751), t90473, uint32_t(4)); }); });
return undefined;
}
// max 2790
Value w6398(const Call& c) { (void)c;     Value r_44718 = c[0]; 
return Value((std::ceil(((num(r_44718) * 1.1) / 1000.0)) * 1000.0));
}
// function 4665
Value w6554(const Call& c) { (void)c;   const Value S37_45605 = c.fn->held_()[0];  Value i_45609 = c[0]; Value f3_45610 = c[1]; 
return (less(f3_45610, get(S37_45605, NM(1097), SITE(60290)), 3) ? TX(5842) : TX(1551));
}
// up 5191
Value w6588(const Call& c) { (void)c;     Value f3_45819 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_45819) * 1.5)))));
}
// fits3 6817
double f6749(Value s3_46608, Value x_46601, double room8_46605) { Globals& G = *now_; 
(void)({ const Value t96124 = ({ const Value t96123[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t96123, uint32_t(2)); }); set(x_46601, NM(24), t96124, SITE(62596)); t96124; });
return Jmin(13.0, ((13.0 * room8_46605) / num(get(({ const Value t96125 = x_46601; ({ const Value t96126[] = {s3_46608}; invoke(t96125, NM(26), SITE(62597), t96126, uint32_t(1)); }); }), NM(27), SITE(62598)))));
}
// on 7184
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value p_46803 = c[0]; Value v_46804 = c[1]; Value t_46805 = c[2]; 
Value I2_46806 = TX(6375); double n3_46808 = 38.0;
{ double i_46810 = 0.0;
for (; (i_46810 < n3_46808); (i_46810 = (i_46810 + 1.0))) {
(void)({ const Value t96417[] = {p_46803, Value(0.0), Value(4.2), Value((({ double t96419 = (i_46810 / n3_46808); (t96419 >= ({ Value t96418 = get(v_46804, NM(1097), SITE(62828)); (num(t96418) / num(get(v_46804, NM(288), SITE(62829)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f6796((i_46810 / n3_46808)), Value(0.012)), Value((num(f6796(((i_46810 + 1.0) / n3_46808))) - 0.012)), (({ double t96421 = (i_46810 / n3_46808); (t96421 < ({ Value t96420 = get(v_46804, NM(0), SITE(62830)); (num(t96420) / num(get(v_46804, NM(288), SITE(62831)))); })); }) ? I2_46806 : TX(6376))}; call(G.wedge_179, undefined, t96417, uint32_t(8)); });
} }
{ double i_46811 = 0.0;
for (; ({ double t96423 = i_46811; (t96423 <= (num(get(v_46804, NM(288), SITE(62832))) / 1000.0)); }); (void)(i_46811 = (i_46811 + 2.0))) {
{
Value g_46812 = f6796(({ double t96424 = (i_46811 * 1000.0); (t96424 / num(get(v_46804, NM(288), SITE(62833)))); }));
(void)({ const Value t96425 = p_46803; ({ const Value t96426[] = {Value(i_46811), Value((std::cos(num(g_46812)) * 5.9)), Value((3.8 + (std::sin(num(g_46812)) * 5.7))), Value(1.1), I2_46806}; invoke(t96425, NM(2438), SITE(62834), t96426, uint32_t(5)); }); });
}
} }
(void)({ const Value t96427 = p_46803; ({ const Value t96428[] = {get(v_46804, NM(899), SITE(62835)), Value(0.0), Value(1.4), Value(2.4), I2_46806, Value(0.0), made(SHAPE(1180), {Value(0.06)})}; invoke(t96427, NM(2516), SITE(62836), t96428, uint32_t(7)); }); });
(void)({ const Value t96429 = p_46803; ({ const Value t96430[] = {get(G.U_21, NM(115), SITE(62837)), Value(0.0), Value(3.6), Value(1.05), I2_46806}; invoke(t96429, NM(2553), SITE(62838), t96430, uint32_t(5)); }); });
(void)({ const Value t96431 = p_46803; ({ const Value t96432[] = {TX(5615), Value((-8.8)), Value((-4.6)), Value(1.5), I2_46806}; invoke(t96431, NM(1503), SITE(62839), t96432, uint32_t(5)); }); });
(void)({ const Value t96433 = p_46803; ({ const Value t96434[] = {Value(Jround(num(get(v_46804, NM(1472), SITE(62840))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_46806, Value(0.0)}; invoke(t96433, NM(2516), SITE(62841), t96434, uint32_t(6)); }); });
(void)({ const Value t96435 = p_46803; ({ const Value t96436[] = {TX(5616), Value(6.0), Value((-4.6)), Value(1.5), I2_46806}; invoke(t96435, NM(1503), SITE(62842), t96436, uint32_t(5)); }); });
(void)({ const Value t96437 = p_46803; ({ const Value t96438[] = {Value(Jround(num(get(v_46804, NM(2323), SITE(62843))))), Value(8.6), Value((-4.6)), Value(1.3), I2_46806, Value(0.0)}; invoke(t96437, NM(2516), SITE(62844), t96438, uint32_t(6)); }); });
return undefined;
}
// function 7455
Value w6831(const Call& c) { (void)c;   const Value put6_46920 = c.fn->held_()[0];  Value c3_46924 = c[0]; 
return Value(({ Value t96647 = get(c3_46924, NM(135), SITE(63058)); equal(t96647, element(put6_46920, 3.0)); }));
}
// function 7912
Value w6881(const Call& c) { (void)c;     Value d_47234 = c[0]; 
return ({ Value t97457 = ({ const Value t97455 = d_47234; invoke(t97455, NM(1267), SITE(63835), nullptr, uint32_t(0)); }); add(t97457, Value((num(({ const Value t97456 = d_47234; invoke(t97456, NM(1268), SITE(63836), nullptr, uint32_t(0)); })) / 60.0))); });
}
// solid 10900
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_48185 = c[0]; 
Value r_48186 = undefined; Value g_48187 = undefined;
if (equal(lengthOf(s2_48185, SITE(65397)), Value(7.0))) {
{
(void)(r_48186 = ({ const Value t99365[] = {({ const Value t99366 = s2_48185; ({ const Value t99367[] = {Value(1.0), Value(3.0)}; invoke(t99366, NM(211), SITE(65399), t99367, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65398)), undefined, t99365, uint32_t(2)); }));
(void)(g_48187 = ({ const Value t99368[] = {({ const Value t99369 = s2_48185; ({ const Value t99370[] = {Value(3.0), Value(5.0)}; invoke(t99369, NM(211), SITE(65401), t99370, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65400)), undefined, t99368, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_48185, 0.0), TX(1390)) || (num(({ const Value t99371 = s2_48185; ({ const Value t99372[] = {add(({ const Value t99373 = s2_48185; ({ const Value t99374[] = {TX(1)}; invoke(t99373, NM(1031), SITE(65402), t99374, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99371, NM(211), SITE(65403), t99372, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_48188 = ({ const Value t99377 = ({ const Value t99375 = s2_48185; ({ const Value t99376[] = {Value(5.0)}; invoke(t99375, NM(211), SITE(65404), t99376, uint32_t(1)); }); }); ({ const Value t99378[] = {TX(1)}; invoke(t99377, NM(20), SITE(65405), t99378, uint32_t(1)); }); });
(void)(r_48186 = Value(num(element(q2_48188, 0.0))));
(void)(g_48187 = Value(num(element(q2_48188, 1.0))));
}
}
return Value(({ double t99380 = ({ Value t99379 = r_48186; Jmax(num(t99379), num(g_48187)); }); less(Value(t99380), get(G.S4_413, NM(314), SITE(65406)), 2); }));
}
// refuge 13545
Value w7305(const Call& c) { Globals& G = *now_; (void)c;     Value K_49367 = c[0]; Value i_49368 = c[1]; Value T4_49369 = c[2]; 
const Value t102184 = K_49367; needObject(t102184); Value c2_49370 = get(t102184, NM(128), SITE(67303)); const Value t102185 = T4_49369; needObject(t102185); Value m3_49371 = get(t102185, NM(235), SITE(67304)); Value X_49372 = get(t102185, NM(83), SITE(67305)); Value y_49373 = get(t102185, NM(8), SITE(67306)); Value mat5_49374 = get(t102185, NM(240), SITE(67307)); double w_49375 = 17.0;
(void)({ const Value t102186 = get(T4_49369, NM(48), SITE(67308)); set(c2_49370, NM(158), t102186, SITE(67309)); t102186; });
(void)({ const double t102187 = 0.8; set(c2_49370, NM(162), Value(t102187), SITE(67310)); t102187; });

(void)({ Value t102189 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_49375), Value(0.0)}), listed({Value((w_49375 + 4.0)), Value((-4.0))})}); f7306(t102189, ({ const Value t102188[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_49374, undefined, t102188, uint32_t(1)); }), c2_49370, X_49372, m3_49371, y_49373); });
(void)({ Value t102191 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_49375), Value(7.5)}), listed({Value(w_49375), Value(0.0)})}); f7306(t102191, ({ const Value t102190[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_49374, undefined, t102190, uint32_t(1)); }), c2_49370, X_49372, m3_49371, y_49373); });
(void)({ Value t102194 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_49375 - 2.0)), Value(11.5)}), listed({Value((w_49375 + 1.0)), Value(7.3)})}); f7306(t102194, (less(get(K_49367, NM(332), SITE(67311)), Value(0.3), 1) ? ({ const Value t102192[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49374, undefined, t102192, uint32_t(1)); }) : ({ const Value t102193[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_49374, undefined, t102193, uint32_t(1)); })), c2_49370, X_49372, m3_49371, y_49373); });
{ double f3_49382 = 0.0;
for (; (f3_49382 < 2.0); (f3_49382 = (f3_49382 + 1.0))) {
{ double e_49383 = 0.0;
for (; (e_49383 < 6.0); (e_49383 = (e_49383 + 1.0))) {
{
(void)({ const Value t102208 = ({ const Value t102197 = K_49367; ({ const Value t102198[] = {({ const Value t102199[] = {K_49367, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t102200 = get(K_49367, NM(171), SITE(67312)); ({ const Value t102201[] = {({ const Value t102202 = T4_49369; ({ const Value t102203[] = {Value(4.0), Value(({ double t102204 = (e_49383 * 2.0); (t102204 + f3_49382); }))}; invoke(t102202, NM(126), SITE(67313), t102203, uint32_t(2)); }); }), ({ const Value t102205 = T4_49369; ({ const Value t102206[] = {Value(14.0), Value(({ double t102207 = (e_49383 * 2.0); (t102207 + f3_49382); }))}; invoke(t102205, NM(126), SITE(67314), t102206, uint32_t(2)); }); })}; invoke(t102200, NM(269), SITE(67315), t102201, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102199, uint32_t(3)); })}; invoke(t102197, NM(233), SITE(67316), t102198, uint32_t(1)); }); }); set(c2_49370, NM(25), t102208, SITE(67317)); t102208; });
(void)({ const Value t102209 = c2_49370; ({ const Value t102210[] = {add(X_49372, Value(((1.4 + (e_49383 * 2.7)) * num(m3_49371)))), Value((num(y_49373) - ((2.6 + (f3_49382 * 3.2)) * num(m3_49371)))), Value(Jmax(1.0, (1.1 * num(m3_49371)))), Value(Jmax(1.0, (1.3 * num(m3_49371))))}; invoke(t102209, NM(44), SITE(67318), t102210, uint32_t(4)); }); });
if (less(m3_49371, Value(1.0), 1)) {
{
(void)({ const Value t102212 = ({ const Value t102211[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_49374, undefined, t102211, uint32_t(1)); }); set(c2_49370, NM(25), t102212, SITE(67319)); t102212; });
(void)({ const Value t102213 = c2_49370; ({ const Value t102214[] = {add(X_49372, Value(((0.9 + (e_49383 * 2.7)) * num(m3_49371)))), Value((num(y_49373) - ((2.6 + (f3_49382 * 3.2)) * num(m3_49371)))), Value((0.45 * num(m3_49371))), Value((1.3 * num(m3_49371)))}; invoke(t102213, NM(44), SITE(67320), t102214, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t102216 = ({ const Value t102215[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_49374, undefined, t102215, uint32_t(1)); }); set(c2_49370, NM(25), t102216, SITE(67321)); t102216; });
if (less(m3_49371, Value(0.7), 1)) {
(void)({ const Value t102217 = c2_49370; ({ const Value t102218[] = {add(X_49372, Value((7.9 * num(m3_49371)))), Value((num(y_49373) - (2.3 * num(m3_49371)))), Value((1.3 * num(m3_49371))), Value((2.3 * num(m3_49371)))}; invoke(t102217, NM(44), SITE(67322), t102218, uint32_t(4)); }); });
}
(void)({ Value t102219 = add(X_49372, Value(((w_49375 + 2.5) * num(m3_49371)))); f230(K_49367, t102219, y_49373, Value(Jmax(num(m3_49371), 0.8)), 8.0, get(i_49368, NM(106), SITE(67323))); });
return undefined;
}
// function 13748
Value w7330(const Call& c) { (void)c;     Value p_49530 = c[0]; 
return element(p_49530, 0.0);
}
// lookOf2 16971
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value w_51191 = c[0]; Value X_51192 = c[1]; Value i_51193 = c[2]; 
Value c2_51194 = ({ const Value t107516 = w_51191; ({ const Value t107517[] = {X_51192}; invoke(t107516, NM(87), SITE(70820), t107517, uint32_t(1)); }); }); Value own8_51195 = ({ Value t107518 = G.LOOK_608; element(t107518, get(c2_51194, NM(89), SITE(70821))); });
if (truthy(own8_51195)) {
return own8_51195;
}
Value q2_51196 = get(({ const Value t107522 = ({ const Value t107519 = w_51191; ({ const Value t107520[] = {(less(X_51192, Value((num(({ Value t107521 = get(c2_51194, NM(98), SITE(70824)); add(t107521, get(c2_51194, NM(75), SITE(70825))); })) / 2.0)), 0) ? Value((num(get(c2_51194, NM(98), SITE(70822))) - 1.0)) : add(get(c2_51194, NM(75), SITE(70823)), Value(1.0)))}; invoke(t107519, NM(87), SITE(70826), t107520, uint32_t(1)); }); }); truthy(t107522) ? t107522 : Value(object()); }), NM(89), SITE(70827));
return (less(({ const Value t107524[] = {get(w_51191, NM(106), SITE(70828)), Value(1730.0), i_51193}; call(G.hash_226, undefined, t107524, uint32_t(3)); }), Value(0.3), 0) ? TX(170) : ({ const Value t107523 = element(G.LOOK_608, q2_51196); truthy(t107523) ? t107523 : TX(170); }));
}
// r 17263
Value w7557(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_51235 = c.fn->held_()[0];  Value n3_51238 = c[0]; 
return ({ const Value t107644[] = {Value(double(i32((num(h4_51235) * 999.0)) | i32(0.0))), n3_51238}; call(G.hash_226, undefined, t107644, uint32_t(2)); });
}
// ropes 18119
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_51517 = c[0]; Value q2_51518 = c[1]; Value T4_51519 = c[2]; 
if (!truthy(({ const Value t108241[] = {K_51517}; call(G.out_642, undefined, t108241, uint32_t(1)); }))) {
return undefined;
}
Value g_51520 = ({ const Value t108242[] = {K_51517, Value(70.0), Value(1.15), Value((num(({ const Value t108243 = T4_51519; ({ const Value t108244[] = {Value(1.0)}; invoke(t108243, NM(126), SITE(71308), t108244, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108242, uint32_t(4)); });
{ double e_51521 = 0.0;
for (; (e_51521 < 2.0); (e_51521 = (e_51521 + 1.0))) {
(void)({ const Value t108246 = K_51517; ({ const Value t108247[] = {Value(({ Value t108250 = ({ Value t108248 = get(q2_51518, NM(77), SITE(71309)); add(t108248, get(g_51520, NM(7), SITE(71310))); }); (num(t108250) - (({ Value t108249 = get(g_51520, NM(114), SITE(71311)); (num(t108249) * e_51521); }) * 1.4)); })), get(q2_51518, NM(108), SITE(71312)), ({ Obj* t108251 = object(7); copyInto(t108251, ({ const Value t108252 = K_51517; ({ const Value t108253[] = {({ Value t108254 = get(q2_51518, NM(110), SITE(71313)); add(t108254, Value(e_51521)); })}; invoke(t108252, NM(353), SITE(71314), t108253, uint32_t(1)); }); })); t108251->put(NM(111), Value(({ double t108255 = (num(get(g_51520, NM(80), SITE(71315))) * 4.4); (t108255 + e_51521); }))); t108251->put(NM(114), get(g_51520, NM(114), SITE(71316))); t108251->put(NM(57), TX(72)); t108251->put(NM(147), ({ Value t108256 = listed({TX(6562), TX(961)}); element(t108256, e_51521); })); t108251->put(NM(143), Value(4.0)); t108251->put(NM(144), ({ Value t108257 = listed({TX(6611), TX(6540)}); element(t108257, e_51521); })); Value{t108251}; })}; invoke(t108246, NM(125), SITE(71317), t108247, uint32_t(3)); }); });
} }
return undefined;
}
// function 18322
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51636 = c.fn->held_()[0]; const Value r_51644 = c.fn->held_()[1]; const Value a2_51643 = c.fn->held_()[2];  Value e_51645 = c[0]; 
double u_51646 = ({ double t108592 = ((num(get(g_51636, NM(80), SITE(71533))) / num(r_51644)) * (-1.0)); (t108592 + ((num(e_51645) * G.TAU7_392) / 6.0)); });
return listed({listed({Value((num(a2_51643) - (std::cos(u_51646) * num(r_51644)))), Value((num(r_51644) - (std::sin(u_51646) * num(r_51644))))}), listed({add(a2_51643, Value((std::cos(u_51646) * num(r_51644)))), add(r_51644, Value((std::sin(u_51646) * num(r_51644))))})});
}
// rgba 20586
Value w7733(const Call& c) { (void)c;     Value c2_51980 = c[0]; Value a2_51981 = c[1]; 
return glue({TX(85), element(c2_51980, 0.0), TX(1), element(c2_51980, 1.0), TX(1), element(c2_51980, 2.0), TX(1), ({ const Value t109377 = Value(Jmax(0.0, Jmin(1.0, num(a2_51981)))); ({ const Value t109378[] = {Value(3.0)}; invoke(t109377, NM(174), SITE(71968), t109378, uint32_t(1)); }); }), TX(21)});
}
// useHorns 20805
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value map_51992 = c[0]; 
return ({ const Value t109389 = global(NM(50), SITE(71973)); ({ const Value t109390[] = {G.number_741, map_51992}; invoke(t109389, NM(427), SITE(71974), t109390, uint32_t(2)); }); });
}
// soon2 21003
Value w7763(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_52077 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_52082 = c[0]; Value f3_52083 = c[1]; 
return ({ const Value t109689 = get(self, NM(1947), SITE(72303)); ({ const Value t109690[] = {made(SHAPE(1313), {o_52082, Value(({ double t109692 = (0.45 + (1.3 * num(({ const Value t109691 = self; invoke(t109691, NM(1269), SITE(72304), nullptr, uint32_t(0)); })))); (t109692 + (num(n3_52077->v) * 0.5)); })), f3_52083})}; invoke(t109689, NM(2), SITE(72305), t109690, uint32_t(1)); }); });
}
// put6 21423
Value f7791(Value k_52213, Value x_52214, Value prep_52215, Value T4_52189, double dir_52201, Value moto2_52197, Value st4_52188, Value L3_52206, Value V3_52200) { 
Value o_52216 = ({ const Value t110056 = T4_52189; ({ const Value t110057[] = {x_52214, Value(dir_52201), ({ const Value t110058 = get(T4_52189, NM(4), SITE(72683)); ({ const Value t110059[] = {x_52214, Value(0.0)}; invoke(t110058, NM(53), SITE(72684), t110059, uint32_t(2)); }); }), Value((truthy(moto2_52197) ? 1.0 : 0.0)), get(st4_52188, NM(1393), SITE(72685)), listed({k_52213, Value(1.0), Value(1.0)}), Value(function(w7792, "", 1, {prep_52215, L3_52206, V3_52200, moto2_52197}, 2))}; invoke(t110056, NM(232), SITE(72686), t110057, uint32_t(7)); }); });
if (truthy(o_52216)) {
(void)({ const Value t110060 = L3_52206; ({ const Value t110061[] = {o_52216}; invoke(t110060, NM(2), SITE(72687), t110061, uint32_t(1)); }); });
}
return o_52216;
}
// run 21465
Value w7796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52223 = c[0]; Value s2_52224 = c[1]; Value v_52225 = c[2]; 
Value T4_52226 = get(self, NM(830), SITE(72715)); Value c2_52227 = get(self, NM(2714), SITE(72716));
(void)({ const Value t110088 = c2_52227; const Value t110090 = get(t110088, NM(122), SITE(72717)); const Value t110091 = add(t110090, dt_52223); set(t110088, NM(122), t110091, SITE(72718)); t110091; });
(void)({ const Value t110094 = ({ const Value t110092 = get(c2_52227, NM(183), SITE(72719)); ({ const Value t110093[] = {Value(function(w7797, "", 1, {T4_52226}, 2))}; invoke(t110092, NM(52), SITE(72720), t110093, uint32_t(1)); }); }); set(c2_52227, NM(183), t110094, SITE(72721)); t110094; });
Value cops_52228 = ({ const Value t110095 = get(c2_52227, NM(183), SITE(72722)); ({ const Value t110096[] = {Value(function(w7798, "", 1, {}, 2))}; invoke(t110095, NM(52), SITE(72723), t110096, uint32_t(1)); }); }); Value last4_52229 = ({ Value t110097 = get(c2_52227, NM(183), SITE(72724)); element(t110097, (num(lengthOf(get(c2_52227, NM(183), SITE(72725)), SITE(72726))) - 1.0)); });
if (!truthy(lengthOf(cops_52228, SITE(72727)))) {
{
(void)({ const Value t110098 = null; set(self, NM(2714), t110098, SITE(72728)); t110098; });
return undefined;
}
}
for (Walk t110099(get(T4_52226, NM(183), SITE(72729))); t110099.next();) { Value o_52233 = t110099.now();
if (((({ Value t110100 = get(o_52233, NM(114), SITE(72730)); equal(t110100, get(c2_52227, NM(114), SITE(72731))); }) && !truthy(get(o_52233, NM(1194), SITE(72732)))) && !truthy(get(o_52233, NM(523), SITE(72733))))) {
for (Walk t110101(get(c2_52227, NM(183), SITE(72734))); t110101.next();) { Value q2_52234 = t110101.now();
{
double x_52235 = ({ double t110103 = ({ Value t110102 = get(o_52233, NM(77), SITE(72735)); (num(t110102) - num(get(q2_52234, NM(77), SITE(72736)))); }); (t110103 * num(get(c2_52227, NM(114), SITE(72737)))); });
if (((x_52235 > (-14.0)) && (x_52235 < (num(get(q2_52234, NM(167), SITE(72738))) * 5.5)))) {
{
(void)({ const double t110105 = Jmax(num(({ const Value t110104 = get(o_52233, NM(2700), SITE(72739)); truthy(t110104) ? t110104 : Value(0.0); })), 0.8); set(o_52233, NM(2700), Value(t110105), SITE(72740)); t110105; });
break;
}
}
}
}
}
}

if (less(get(c2_52227, NM(114), SITE(72741)), Value(0.0), 0)) {
(void)f7799(get(c2_52227, NM(2206), SITE(72742)), c2_52227);
}
if (less(get(c2_52227, NM(114), SITE(72743)), Value(0.0), 1)) {
{
Value tail3_52241 = ({ const Value t110106 = cops_52228; ({ const Value t110107[] = {Value(function(w7800, "", 1, {s2_52224}, 2))}; invoke(t110106, NM(355), SITE(72744), t110107, uint32_t(1)); }); });
(void)({ const Value t110108 = (truthy(tail3_52241) ? add(get(c2_52227, NM(542), SITE(72745)), dt_52223) : Value(0.0)); set(c2_52227, NM(542), t110108, SITE(72746)); t110108; });
if ((!truthy(get(c2_52227, NM(854), SITE(72747))) && (({ Value t110109 = add(v_52225, Value(7.0)); less(t110109, get(c2_52227, NM(13), SITE(72748)), 1); }) || ({ Value t110111 = get(c2_52227, NM(542), SITE(72749)); less(t110111, Value((truthy(({ const Value t110110 = tail3_52241; !truthy(t110110) ? t110110 : Value(((num(get(tail3_52241, NM(167), SITE(72750))) - num(v_52225)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t110112 = true; set(c2_52227, NM(854), Value(t110112), SITE(72751)); t110112; });
}
if (truthy(get(c2_52227, NM(854), SITE(72752)))) {
for (Walk t110113(get(c2_52227, NM(183), SITE(72753))); t110113.next();) { Value o_52243 = t110113.now();
{
if (({ Value t110115 = get(o_52243, NM(77), SITE(72754)); less(t110115, Value(({ double t110114 = (num(s2_52224) - 9.0); (t110114 - (Jpow(Jmax(0.0, (num(get(o_52243, NM(167), SITE(72755))) - num(v_52225))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t110116 = 1.0; set(o_52243, NM(928), Value(t110116), SITE(72756)); t110116; });
} else {
if (({ Value t110117 = get(o_52243, NM(77), SITE(72757)); less(t110117, Value((num(s2_52224) - 5.0)), 1); })) {
(void)({ const double t110118 = 0.0; set(o_52243, NM(928), Value(t110118), SITE(72758)); t110118; });
}
}
}
}
}
if (!truthy(get(c2_52227, NM(854), SITE(72759)))) {
{
Value V3_52244 = ({ const Value t110119[] = {Value(({ Value t110120 = get(c2_52227, NM(2206), SITE(72760)); Jmax(num(t110120), num(add(v_52225, Value(13.0)))); })), Value(25.0), get(c2_52227, NM(13), SITE(72761))}; call(G.clamp4_222, undefined, t110119, uint32_t(3)); });
for (Walk t110121(get(c2_52227, NM(183), SITE(72762))); t110121.next();) { Value o_52245 = t110121.now();
if ((({ Value t110122 = get(o_52245, NM(77), SITE(72763)); less(t110122, add(s2_52224, Value(60.0)), 0); }) && !truthy(get(o_52245, NM(578), SITE(72764))))) {
(void)({ const Value t110124 = ({ const Value t110123 = V3_52244; set(o_52245, NM(596), t110123, SITE(72765)); t110123; }); set(o_52245, NM(470), t110124, SITE(72766)); t110124; });
}
}
(void)f7799(V3_52244, c2_52227);
}
}
if (truthy(({ const Value t110126 = get(c2_52227, NM(854), SITE(72767)); !truthy(t110126) ? t110126 : Value(({ Value t110125 = get(last4_52229, NM(77), SITE(72768)); less(t110125, Value((num(s2_52224) - 420.0)), 0); })); }))) {
{
for (Walk t110127(get(c2_52227, NM(183), SITE(72769))); t110127.next();) { Value o_52246 = t110127.now();
if (truthy(get(o_52246, NM(928), SITE(72770)))) {
(void)({ const double t110128 = 0.0; set(o_52246, NM(337), Value(t110128), SITE(72771)); t110128; });
}
}
}
}
if (truthy(({ const Value t110134 = ({ const Value t110129 = get(c2_52227, NM(183), SITE(72772)); ({ const Value t110130[] = {Value(function(w7801, "", 1, {s2_52224}, 2))}; invoke(t110129, NM(304), SITE(72773), t110130, uint32_t(1)); }); }); truthy(t110134) ? t110134 : ({ const bool t110133 = less(get(c2_52227, NM(122), SITE(72774)), Value(240.0), 1); !t110133 ? Value(t110133) : ({ const Value t110131 = get(c2_52227, NM(183), SITE(72775)); ({ const Value t110132[] = {Value(function(w7802, "", 1, {s2_52224}, 2))}; invoke(t110131, NM(304), SITE(72776), t110132, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t110136 = ({ const Value t110135 = self; invoke(t110135, NM(1269), SITE(72777), nullptr, uint32_t(0)); }); less(t110136, get(get(get(T4_52226, NM(830), SITE(72778)), NM(2714), SITE(72779)), NM(75), SITE(72780)), 0); })) {
(void)({ const Value t110137 = self; ({ const Value t110138[] = {s2_52224, v_52225, c2_52227}; invoke(t110137, NM(445), SITE(72781), t110138, uint32_t(3)); }); });
}
for (Walk t110139(get(c2_52227, NM(183), SITE(72782))); t110139.next();) { Value o_52249 = t110139.now();
{
Value i_52250 = ({ const Value t110140 = get(T4_52226, NM(183), SITE(72783)); ({ const Value t110141[] = {o_52249}; invoke(t110140, NM(357), SITE(72784), t110141, uint32_t(1)); }); });
if ((less(i_52250, Value(0.0), 3) && ({ Value t110142 = get(o_52249, NM(77), SITE(72785)); less(t110142, add(s2_52224, Value(200.0)), 1); }))) {
(void)({ const Value t110143 = get(T4_52226, NM(183), SITE(72786)); ({ const Value t110144[] = {i_52250, Value(1.0)}; invoke(t110143, NM(318), SITE(72787), t110144, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110145 = null; set(self, NM(2714), t110145, SITE(72788)); t110145; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t110146 = get(c2_52227, NM(183), SITE(72789)); ({ const Value t110147[] = {Value(function(w7803, "", 1, {s2_52224}, 2))}; invoke(t110146, NM(304), SITE(72790), t110147, uint32_t(1)); }); }))) {
{
for (Walk t110148(get(c2_52227, NM(183), SITE(72791))); t110148.next();) { Value o_52252 = t110148.now();
{
Value i_52253 = ({ const Value t110149 = get(T4_52226, NM(183), SITE(72792)); ({ const Value t110150[] = {o_52252}; invoke(t110149, NM(357), SITE(72793), t110150, uint32_t(1)); }); });
if (less(i_52253, Value(0.0), 3)) {
(void)({ const Value t110151 = get(T4_52226, NM(183), SITE(72794)); ({ const Value t110152[] = {i_52253, Value(1.0)}; invoke(t110151, NM(318), SITE(72795), t110152, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110153 = null; set(self, NM(2714), t110153, SITE(72796)); t110153; });
}
}
}
return undefined;
}
// function 21504
Value w7801(const Call& c) { (void)c;   const Value s2_52224 = c.fn->held_()[0];  Value o_52247 = c[0]; 
return Value(({ Value t110168 = get(o_52247, NM(77), SITE(72815)); less(t110168, add(s2_52224, Value(620.0)), 1); }));
}
// plan 21522
Value w7804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52254 = c[0]; Value v_52255 = c[1]; Value c2_52256 = c[2]; 
Value T4_52257 = get(self, NM(830), SITE(72818)); Value w_52258 = get(T4_52257, NM(4), SITE(72819));
{ Box* x_52259 = box(add(s2_52254, Value(Jmax(1900.0, (num(v_52255) * num(({ const Value t110172 = self; ({ const Value t110173[] = {Value(55.0), Value(100.0)}; invoke(t110172, NM(431), SITE(72820), t110173, uint32_t(2)); }); }))))))); double n3_52260 = 0.0;
for (bool t110171 = false;; t110171 = true) { if (t110171) { x_52259 = box(x_52259->v); (n3_52260 = (n3_52260 + 1.0));
(void)(x_52259->v = add(x_52259->v, Value(130.0)));
 } if (!(n3_52260 < 60.0)) break;
{
bool ok2_52261 = true;
for (Walk t110174(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t110174.next();) { Value a2_52262 = t110174.now();
{
Value q2_52263 = ({ const Value t110175 = get(T4_52257, NM(80), SITE(72821)); ({ const Value t110176[] = {add(x_52259->v, a2_52262)}; invoke(t110175, NM(53), SITE(72822), t110176, uint32_t(1)); }); });
if (truthy(({ const Value t110184 = ({ const Value t110180 = ({ const Value t110179 = ({ const Value t110178 = ({ const Value t110177 = get(q2_52263, NM(99), SITE(72823)); truthy(t110177) ? t110177 : get(q2_52263, NM(453), SITE(72824)); }); truthy(t110178) ? t110178 : Value(less(get(q2_52263, NM(481), SITE(72825)), Value((1.0 / 420.0)), 1)); }); truthy(t110179) ? t110179 : Value((std::fabs(num(get(q2_52263, NM(391), SITE(72826)))) > 0.045)); }); truthy(t110180) ? t110180 : Value(equal(get(q2_52263, NM(412), SITE(72827)), TX(175))); }); truthy(t110184) ? t110184 : Value(({ Value t110183 = get(q2_52263, NM(1071), SITE(72828)); !equal(t110183, get(({ const Value t110181 = get(T4_52257, NM(80), SITE(72829)); ({ const Value t110182[] = {x_52259->v}; invoke(t110181, NM(53), SITE(72830), t110182, uint32_t(1)); }); }), NM(1071), SITE(72831))); })); }))) {
(void)(ok2_52261 = false);
}
}
}
if (truthy(({ const bool t110185 = ok2_52261; !t110185 ? Value(t110185) : get(T4_52257, NM(289), SITE(72832)); }))) {
{
for (Walk t110186(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t110186.next();) { Value a2_52264 = t110186.now();
if (truthy(({ const Value t110194 = ({ const Value t110191 = ({ const Value t110187 = get(T4_52257, NM(289), SITE(72833)); ({ const Value t110188[] = {add(x_52259->v, a2_52264), Value(1.0)}; invoke(t110187, NM(505), SITE(72834), t110188, uint32_t(2)); }); }); truthy(t110191) ? t110191 : ({ const Value t110189 = get(T4_52257, NM(289), SITE(72835)); ({ const Value t110190[] = {add(x_52259->v, a2_52264), Value(1.0)}; invoke(t110189, NM(382), SITE(72836), t110190, uint32_t(2)); }); }); }); truthy(t110194) ? t110194 : Value(less(({ const Value t110192 = get(T4_52257, NM(289), SITE(72837)); ({ const Value t110193[] = {add(x_52259->v, a2_52264), Value(1.0)}; invoke(t110192, NM(1291), SITE(72838), t110193, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_52261 = false);
}
}
}
}
if (truthy(({ const bool t110199 = !ok2_52261; t110199 ? Value(t110199) : ({ const Value t110197 = ({ const Value t110195 = w_52258; ({ const Value t110196[] = {Value((num(x_52259->v) - 420.0)), add(x_52259->v, Value(420.0))}; invoke(t110195, NM(74), SITE(72839), t110196, uint32_t(2)); }); }); ({ const Value t110198[] = {Value(function(w7805, "", 1, {Value(reinterpret_cast<uint64_t>(x_52259), 0)}, 2))}; invoke(t110197, NM(55), SITE(72840), t110198, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t110200 = made(SHAPE(1321), {x_52259->v, get(c2_52256, NM(183), SITE(72841)), null}); set(self, NM(1989), t110200, SITE(72842)); t110200; });
return undefined;
}
} }
return undefined;
}
// function 21805
Value w7839(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_52414 = c.fn->held_()[0]; const Value v_52415 = c.fn->held_()[1];  Value o2_52429 = c[0]; 
return Value((((less(get(o2_52429, NM(114), SITE(73321)), Value(0.0), 0) && !truthy(get(o2_52429, NM(523), SITE(73322)))) && less(get(o2_52429, NM(77), SITE(73323)), s2_52414, 1)) && ({ double t110637 = (num(get(o2_52429, NM(77), SITE(73324))) - num(s2_52414)); (t110637 < ({ double t110636 = G.FAR_777; (t110636 + (num(v_52415) * 0.3)); })); })));
}
// function 22237
Value w7875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_52596 = c.fn->held_()[0]; const double u_52598 = num(c.fn->held_()[1]); const Value t_52587 = c.fn->held_()[2]; const Value o_52597 = c.fn->held_()[3]; Box* lo_52594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_52590 = num(c.fn->held_()[5]); Box* hi_52595 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_52599 = c[0]; Value n3_52600 = c[1]; 
double d_52601 = ({ Value t111075 = get(b_52599, NM(77), SITE(73798)); (num(t111075) - num(get(me_52596, NM(77), SITE(73799)))); }); Value L3_52602 = add(({ Value t111076 = get(b_52599, NM(182), SITE(73800)); add(t111076, get(me_52596, NM(182), SITE(73801))); }), Value(0.5));
if ((less(Value(d_52601), add(L3_52602, Value((Jmax(0.0, u_52598) * num(t_52587)))), 1) || (d_52601 < ({ double t111077 = (-num(L3_52602)); (t111077 + (Jmin(0.0, u_52598) * num(t_52587))); })))) {
return undefined;
}
Value y_52603 = ({ const Value t111078 = self; ({ const Value t111079[] = {o_52597, b_52599, n3_52600, ((u_52598 > 0.5) ? ({ const Value t111080[] = {Value(((d_52601 - num(L3_52602)) / u_52598)), Value(0.0), t_52587}; call(G.clamp4_222, undefined, t111080, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t111078, NM(2011), SITE(73802), t111079, uint32_t(5)); }); });
if (less(y_52603, Value((num(get(me_52596, NM(8), SITE(73803))) - 0.9)), 0)) {
(void)(lo_52594->v = Value(({ Value t111081 = lo_52594->v; Jmax(num(t111081), num(add(add(add(y_52603, get(b_52599, NM(4), SITE(73804))), Value(w_52590)), Value(0.06)))); })));
} else {
if (less(y_52603, add(get(me_52596, NM(8), SITE(73805)), Value(0.9)), 1)) {
(void)(hi_52595->v = Value(({ Value t111082 = hi_52595->v; Jmin(num(t111082), (((num(y_52603) - num(get(b_52599, NM(4), SITE(73806)))) - w_52590) - 0.06)); })));
}
}
return undefined;
}
// soft 22885
Value w7942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52994 = c[0]; Value t111940 = c[1]; if (t111940.undef()) t111940 = Value(1.0); Value dir_52995 = t111940; Value t111941 = c[2]; if (t111941.undef()) t111941 = Value(0.0); Value v_52996 = t111941; 
return Value((!truthy(get(({ const Value t111942 = get(get(self, NM(830), SITE(74626)), NM(80), SITE(74627)); ({ const Value t111943[] = {s2_52994}; invoke(t111942, NM(53), SITE(74628), t111943, uint32_t(1)); }); }), NM(453), SITE(74629))) && less(({ const Value t111944 = get(self, NM(830), SITE(74630)); ({ const Value t111945[] = {made(SHAPE(1346), {s2_52994, dir_52995, v_52996})}; invoke(t111944, NM(419), SITE(74631), t111945, uint32_t(1)); }); }), Value((-0.66)), 2)));
}
// kiss 25003
Value w8127(const Call& c) { (void)c;      
return made(SHAPE(1378), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// function 27994
Value w8201(const Call& c) { (void)c;   const Value x_54069 = c.fn->held_()[0]; const Value k_54068 = c.fn->held_()[1]; const Value y_54070 = c.fn->held_()[2];  Value p_54071 = c[0]; 
return listed({add(x_54069, Value(((num(element(p_54071, 0.0)) - num(x_54069)) * num(k_54068)))), (less(element(p_54071, 1.0), Value(0.01), 0) ? element(p_54071, 1.0) : add(y_54070, Value(((num(element(p_54071, 1.0)) - num(y_54070)) * num(k_54068)))))});
}
// colour 29036
Value w8231(const Call& c) { (void)c;     Value q2_54174 = c[0]; 
return ({ const Value t115290 = ({ const Value t115289 = ({ const Value t115288 = ({ const Value t115287 = ({ const Value t115285 = global(NM(154), SITE(77925)); ({ const Value t115286[] = {q2_54174}; invoke(t115285, NM(1467), SITE(77926), t115286, uint32_t(1)); }); }); !truthy(t115287) ? t115287 : Value(equal(lengthOf(q2_54174, SITE(77927)), Value(3.0))); }); !truthy(t115288) ? t115288 : Value(equal(Value(kindOf(element(q2_54174, 0.0))), TX(1754))); }); !truthy(t115289) ? t115289 : Value(equal(Value(kindOf(element(q2_54174, 1.0))), TX(1754))); }); !truthy(t115290) ? t115290 : Value(equal(Value(kindOf(element(q2_54174, 2.0))), TX(1754))); });
}
// function 29238
Value w8259(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54309 = c.fn->held_()[0]; const Value X_54302 = c.fn->held_()[1]; const Value R3_54305 = c.fn->held_()[2];  Value d_54310 = c[0]; 
return Value(({ double t115559 = std::fabs(((({ Value t115558 = get(i_54309, NM(77), SITE(78138)); (num(t115558) - num(get(G.STOP_674, NM(100), SITE(78139)))); }) - num(d_54310)) - num(X_54302))); less(Value(t115559), add(R3_54305, Value(8.0)), 0); }));
}
// open 29255
Value w8261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54319 = c[0]; Value side7_54320 = c[1]; 
for (Walk t115563(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t115563.next();) { Value d_54321 = t115563.now();
if (truthy(({ const Value t115564 = self; ({ const Value t115565[] = {Value(std::floor(({ Value t115566 = add(X_54319, d_54321); (num(t115566) / G.STEP3_975); }))), side7_54320}; invoke(t115564, NM(101), SITE(78144), t115565, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t115567 = self; ({ const Value t115568[] = {X_54319, side7_54320, Value(10.0)}; invoke(t115567, NM(382), SITE(78145), t115568, uint32_t(3)); }); })) || equal(({ const Value t115569 = self; ({ const Value t115570[] = {X_54319, side7_54320, Value(10.0)}; invoke(t115569, NM(382), SITE(78146), t115570, uint32_t(3)); }); }), TX(52))));
}
// function 35967
Value w8534(const Call& c) { (void)c;     Value a2_55207 = c[0]; 
return Value(({ const double t119433 = 1.0; set(a2_55207, NM(114), Value(t119433), SITE(81213)); t119433; }));
}
// wait 37434
static Sleeper g8625(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_55518 = c[0]; 
Value t_55519 = Value(0.0);
while (less(t_55519, secs_55518, 0)) {
(void)(t_55519 = ({ Value t120797 = t_55519; add(t120797, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// inCar 37477
Value w8634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_55536 = c[0]; 
Value L3_55537 = self; bool near13_55539 = (equal(get(g_55536, NM(519), SITE(82296)), TX(1108)) || equal(get(g_55536, NM(519), SITE(82297)), TX(932)));
return ({ Obj* t120833 = object(12); t120833->put(NM(236), g_55536); accessor(t120833, NM(7), Value(function(w8636, "x", 0, {g_55536, L3_55537}, 0)), false); accessor(t120833, NM(108), Value(function(w8637, "z", 0, {g_55536}, 0)), false); accessor(t120833, NM(84), Value(function(w8638, "side", 0, {g_55536, Value(near13_55539)}, 0)), false); t120833->put(NM(58), get(g_55536, NM(58), SITE(82298))); accessor(t120833, NM(533), Value(function(w8639, "back", 0, {g_55536}, 0)), false); accessor(t120833, NM(359), Value(function(w8640, "front", 0, {g_55536}, 0)), false); t120833->put(NM(924), Value(function(w8641, "out", 1, {L3_55537, Value(near13_55539)}, 0))); t120833->put(NM(931), Value(function(w8642, "into", 1, {L3_55537, g_55536}, 0))); t120833->put(NM(932), Value(function(w8643, "start", 0, {L3_55537}, 0))); t120833->put(NM(933), Value(function(w8644, "leave", 0, {g_55536, L3_55537}, 0))); t120833->put(NM(955), Value(function(w8645, "dash", 0, {g_55536, L3_55537}, 0))); Value{t120833}; });
}
// word 39918
Value w8875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56739 = c[0]; Value far7_56740 = c[1]; 
for (Walk t123623(({ const Value t123624 = get(self, NM(790), SITE(84505)); invoke(t123624, NM(1296), SITE(84506), nullptr, uint32_t(0)); })); t123623.next();) { Value g_56741 = t123623.now();
{
double d_56742 = (({ Value t123625 = get(g_56741, NM(77), SITE(84507)); (num(t123625) - num(get(g_56741, NM(345), SITE(84508)))); }) - num(s2_56739));
if (((d_56742 < (((-num(get(g_56741, NM(345), SITE(84509)))) * 2.0) - 6.0)) || less(Value(d_56742), get(self, NM(198), SITE(84510)), 1))) {
continue;
}
Value N8_56743 = get(get(g_56741, NM(988), SITE(84511)), NM(64), SITE(84512)); Value one8_56744 = get(get(g_56741, NM(988), SITE(84513)), NM(852), SITE(84514));
if ((!truthy(get(g_56741, NM(105), SITE(84515))) && !truthy(get(g_56741, NM(1659), SITE(84516))))) {
{
if (truthy(({ const Value t123626 = get(g_56741, NM(470), SITE(84517)); truthy(t123626) ? t123626 : Value(less(get(g_56741, NM(122), SITE(84518)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t123628 = get(g_56741, NM(470), SITE(84519)); truthy(t123628) ? t123628 : ({ const bool t123627 = !truthy(get(g_56741, NM(105), SITE(84520))); !t123627 ? Value(t123627) : get(g_56741, NM(1998), SITE(84521)); }); }))) {
return (((d_56742 > (-4.0)) && (d_56742 < 60.0)) ? listed({TX(6834), TX(2786)}) : null);
}
if ((d_56742 < 45.0)) {
return ((std::fabs(num(get(self, NM(167), SITE(84524)))) < 2.0) ? listed({(truthy(get(g_56741, NM(1022), SITE(84522))) ? glue({N8_56743, TX(197), (truthy(one8_56744) ? TX(3003) : TX(6835)), TX(6836)}) : glue({N8_56743, TX(6837)})), TX(2786)}) : listed({glue({TX(6838), ({ const Value t123629 = N8_56743; invoke(t123629, NM(1980), SITE(84523), nullptr, uint32_t(0)); }), TX(6839)}), TX(2754)}));
}
return listed({glue({N8_56743, TX(6840), ({ const Value t123630[] = {Value(d_56742)}; call(far7_56740, undefined, t123630, uint32_t(1)); })}), ((d_56742 < ({ double t123632 = (std::fabs(num(get(self, NM(167), SITE(84525)))) * 5.0); (t123632 + (({ Value t123631 = get(self, NM(167), SITE(84526)); (num(t123631) * num(get(self, NM(167), SITE(84527)))); }) / 9.0)); })) ? TX(2754) : TX(4967))});
}
}
return null;
}
// function 41711
Value w8940(const Call& c) { (void)c;     Value q2_57032 = c[0]; 
return ({ const Value t124164 = q2_57032; ({ const Value t124165[] = {TX(1387)}; invoke(t124164, NM(20), SITE(84798), t124165, uint32_t(1)); }); });
}
// racer 44809
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value i_57251 = c[0]; Value coat3_57252 = c[1]; Value bare6_57253 = c[2]; 
return ({ Obj* t124639 = object(4); t124639->put(NM(133), TX(6924)); t124639->put(NM(132), TX(6925)); t124639->put(NM(143), (truthy(bare6_57253) ? null : TX(1565))); copyInto(t124639, ({ const Value t124640[] = {i_57251, coat3_57252}; call(G.dress_1334, undefined, t124640, uint32_t(2)); })); Value{t124639}; });
}
// mug 46190
Value w9074(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1532;
}
// worn2 46243
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57258 = c[0]; Value k_57259 = c[1]; 
double x_57260 = Jmod(num(s2_57258), G.LOOP_1357);
return Value(({ double t124646 = ({ double t124644 = (0.5 + (0.23 * num(({ const Value t124642[] = {Value(((x_57260 * 0.83) + (num(k_57259) * 2.1)))}; call(G.sin8_1349, undefined, t124642, uint32_t(1)); })))); (t124644 + (0.15 * num(({ const Value t124643[] = {Value(((x_57260 * 0.197) + (num(k_57259) * 4.3)))}; call(G.sin8_1349, undefined, t124643, uint32_t(1)); })))); }); (t124646 + (0.12 * num(({ const Value t124645[] = {Value(((x_57260 * 2.17) + (num(k_57259) * 1.3)))}; call(G.sin8_1349, undefined, t124645, uint32_t(1)); })))); }));
}
// lanes2 46418
Value f9147(Value X_57452, Value w_57396) { Globals& G = *now_; 
Value q2_57453 = ({ const Value t125042 = w_57396; ({ const Value t125043[] = {X_57452}; invoke(t125042, NM(116), SITE(85324), t125043, uint32_t(1)); }); });
return listed({({ const Value t125044[] = {q2_57453, Value(1.0)}; call(G.lanesOf_241, undefined, t125044, uint32_t(2)); }), ({ const Value t125045[] = {q2_57453, Value((-1.0))}; call(G.lanesOf_241, undefined, t125045, uint32_t(2)); }), q2_57453});
}
// function 46496
Value w9157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value far7_57408 = c.fn->held_()[1]; const Value near13_57407 = c.fn->held_()[2]; const Value j_57394 = c.fn->held_()[3]; const Value on13_57421 = c.fn->held_()[4]; const Value area5_57404 = c.fn->held_()[5]; const Value w_57396 = c.fn->held_()[6]; const Value free4_57406 = c.fn->held_()[7]; const Value N8_57399 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57530 = c[0]; 
double X_57531 = (S03_57398 + ({ Value t125154 = ({ const Value t125153[] = {Value(0.0)}; call(h4_57530, undefined, t125153, uint32_t(1)); }); (num(t125154) * G.CELL7_1340); })); double o_57532 = ({ double t125157 = (less(({ const Value t125155[] = {Value(1.0)}; call(h4_57530, undefined, t125155, uint32_t(1)); }), Value(0.5), 0) ? (f9142(Value(X_57531), w_57396) - 1.0) : (f9141(Value(X_57531), w_57396) + 1.0)); (t125157 + ((num(({ const Value t125156[] = {Value(2.0)}; call(h4_57530, undefined, t125156, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_57533 = (0.34 + (0.34 * num(({ const Value t125158[] = {Value(3.0)}; call(h4_57530, undefined, t125158, uint32_t(1)); })))); Value id_57534 = ({ double t125161 = (num(j_57394) * 7.0); add(Value(t125161), ({ const Value t125159[] = {Value((num(({ const Value t125160[] = {Value(4.0)}; call(h4_57530, undefined, t125160, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125159, uint32_t(1)); })); });
if (((less(({ const Value t125162[] = {Value(o_57532)}; call(G.abs8_1348, undefined, t125162, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t125163[] = {Value(5.0)}; call(h4_57530, undefined, t125163, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9150(Value((X_57531 - 3.0)), Value((X_57531 + 3.0)), free4_57406, N8_57399)))) {
return undefined;
}
(void)({ Value t125166 = ({ const Value t125164 = self; ({ const Value t125165[] = {Value(X_57531), Value(o_57532), Value((r_57533 * 1.28)), Value(1.2), id_57534}; invoke(t125164, NM(1795), SITE(85341), t125165, uint32_t(5)); }); }); Value t125167 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9138(t125166, t125167, made(SHAPE(196), {Value(1.0)}), out10_57395); });
(void)({ Value t125170 = ({ const Value t125168 = self; ({ const Value t125169[] = {Value(X_57531), Value(o_57532), Value(r_57533), Value(1.2), id_57534}; invoke(t125168, NM(1795), SITE(85342), t125169, uint32_t(5)); }); }); Value t125171 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9138(t125170, t125171, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57395); });
return undefined;
}
// size 47429
Value w9258(const Call& c) { (void)c;     Value q2_58327 = c[0]; 
return Value(({ Value t126283 = get(get(q2_58327, NM(675), SITE(85475)), NM(27), SITE(85476)); (num(t126283) * num(get(get(q2_58327, NM(675), SITE(85477)), NM(40), SITE(85478)))); }));
}
// DOM8 47880
Value w9272(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85517)), NM(39), SITE(85518)))), TX(111))));
}
// byHand 47931
Value w9278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58384 = c[0]; Value W8_58385 = c[1]; Value dt_58386 = c[2]; Value here3_58387 = c[3]; 
if ((equal(({ Value t126427; t126427 = ({ const Value t126428 = W8_58385; if (t126428.none()) goto L126426; get(t126428, NM(939), SITE(85619)); }); L126426: t126427; }), TX(6931)) && !truthy(kind3_58384))) {
{
Value e2_58395 = ({ const Value t126429[] = {Value(1.0), ({ const Value t126430[] = {get(get(W8_58385, NM(2875), SITE(85620)), NM(847), SITE(85621)), Value(0.0), Value(0.14)}; call(G.ease_225, undefined, t126430, uint32_t(3)); }), ({ const Value t126431 = get(W8_58385, NM(853), SITE(85622)); !t126431.none() ? t126431 : Value(1.0); })}; call(G.mix3_223, undefined, t126429, uint32_t(3)); });
if (less(e2_58395, Value(1.0), 0)) {
for (Walk t126432(G.OF_1419); t126432.next();) { Value k_58396 = t126432.now();
(void)({ const Value t126433 = get(get(self, NM(90), SITE(85623)), NM(95), SITE(85624)); const Value t126434 = k_58396; const Value t126435 = element(t126433, t126434); const double t126436 = (num(t126435) * num(e2_58395)); put(t126433, t126434, Value(t126436)); t126436; });
}
}
}
}
Value q2_58388 = ({ const Value t126438 = self; Value t126437 = get(t126438, NM(552), SITE(85625)); if (!truthy(t126437)) { t126437 = made(SHAPE(1538), {Value(0.0), Value(object())}); set(t126438, NM(552), t126437, SITE(85626)); } t126437; }); bool first3_58389 = less(get(self, NM(115), SITE(85627)), Value(2.0), 0); double e_58390 = (first3_58389 ? 1.0 : (1.0 - std::exp(((-num(dt_58386)) / 1.6)))); Value to_58391 = (truthy(kind3_58384) ? element(G.SKIES_1417, kind3_58384) : null);
(void)({ const Value t126439 = q2_58388; const Value t126441 = get(t126439, NM(101), SITE(85628)); const Value t126442 = add(t126441, Value((({ double t126443 = (truthy(to_58391) ? 1.0 : 0.0); (t126443 - num(get(q2_58388, NM(101), SITE(85629)))); }) * e_58390))); set(t126439, NM(101), t126442, SITE(85630)); t126442; });
if (less(get(q2_58388, NM(101), SITE(85631)), Value(0.001), 0)) {
{
(void)({ const double t126444 = 0.0; set(q2_58388, NM(101), Value(t126444), SITE(85632)); t126444; });
(void)({ const Value t126445 = Value(object()); set(q2_58388, NM(95), t126445, SITE(85633)); t126445; });
return undefined;
}
}
Value size2_58392 = (truthy(({ const Value t126449 = ({ const Value t126448 = to_58391; !truthy(t126448) ? t126448 : Value(equal(get(W8_58385, NM(939), SITE(85637)), TX(6931))); }); !truthy(t126449) ? t126449 : Value(less(element(get(to_58391, NM(128), SITE(85638)), 0.0), Value(0.1), 1)); })) ? ({ const Value t126446[] = {Value((0.25 + ({ double t126447 = (0.75 * num(get(get(W8_58385, NM(2875), SITE(85634)), NM(847), SITE(85635)))); (t126447 / num(element(get(to_58391, NM(128), SITE(85636)), 0.0))); })))}; call(G.clamp4_222, undefined, t126446, uint32_t(1)); }) : Value(1.0)); double on13_58393 = ({ double t126455 = ({ Value t126452 = get(q2_58388, NM(101), SITE(85639)); (num(t126452) * (1.0 - num(({ const Value t126450[] = {({ const Value t126451 = get(here3_58387, NM(103), SITE(85640)); truthy(t126451) ? t126451 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t126450, uint32_t(3)); })))); }); (t126455 * (1.0 - num(({ const Value t126453[] = {({ const Value t126454 = get(here3_58387, NM(189), SITE(85641)); truthy(t126454) ? t126454 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t126453, uint32_t(3)); })))); }); Value a2_58394 = get(get(self, NM(90), SITE(85642)), NM(95), SITE(85643));
for (Walk t126456(G.OF_1419); t126456.next();) { Value k_58397 = t126456.now();
{
if (truthy(to_58391)) {
(void)({ Value t126464 = get(q2_58388, NM(95), SITE(85647)); ({ const Value t126463 = ({ Value t126462 = ({ const Value t126457 = element(get(q2_58388, NM(95), SITE(85644)), k_58397); truthy(t126457) ? t126457 : Value(0.0); }); add(t126462, Value(({ double t126461 = ({ double t126460 = (num(({ const Value t126458 = element(to_58391, k_58397); truthy(t126458) ? t126458 : Value(0.0); })) * num(size2_58392)); (t126460 - num(({ const Value t126459 = element(get(q2_58388, NM(95), SITE(85645)), k_58397); truthy(t126459) ? t126459 : Value(0.0); }))); }); (t126461 * (less(get(q2_58388, NM(101), SITE(85646)), Value(0.02), 0) ? 1.0 : e_58390)); }))); }); put(t126464, k_58397, t126463); t126463; }); });
}
(void)({ const Value t126467 = ({ const Value t126465[] = {element(a2_58394, k_58397), ({ const Value t126466 = element(get(q2_58388, NM(95), SITE(85648)), k_58397); truthy(t126466) ? t126466 : Value(0.0); }), Value(on13_58393)}; call(G.mix3_223, undefined, t126465, uint32_t(3)); }); put(a2_58394, k_58397, t126467); t126467; });
}
}
return undefined;
}
// hat 49305
Value w9357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58789 = c[0]; Value e_58790 = c[1]; Value c2_58791 = c[2]; Value P14_58792 = c[3]; Value t_58793 = c[4]; 
(void)({ const Value t127926 = c2_58791; ({ const Value t127927[] = {Value(0.0), Value(0.16)}; invoke(t127926, NM(180), SITE(87100), t127927, uint32_t(2)); }); });
(void)({ const Value t127928 = c2_58791; ({ const Value t127929[] = {Value(({ double t127930 = ((-num(t_58793)) * 7.0); (t127930 * Jsign(num(get(e_58790, NM(2917), SITE(87101))))); }))}; invoke(t127928, NM(556), SITE(87102), t127929, uint32_t(1)); }); });
(void)({ const Value t127932 = ({ const Value t127931[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_58792, undefined, t127931, uint32_t(1)); }); set(c2_58791, NM(25), t127932, SITE(87103)); t127932; });
(void)({ const Value t127933 = c2_58791; invoke(t127933, NM(159), SITE(87104), nullptr, uint32_t(0)); });
(void)({ const Value t127934 = c2_58791; ({ const Value t127935[] = {Value((-0.25)), Value((-0.05))}; invoke(t127934, NM(166), SITE(87105), t127935, uint32_t(2)); }); });
(void)({ const Value t127936 = c2_58791; ({ const Value t127937[] = {Value(0.25), Value((-0.05))}; invoke(t127936, NM(165), SITE(87106), t127937, uint32_t(2)); }); });
(void)({ const Value t127938 = c2_58791; ({ const Value t127939[] = {Value(0.13), Value((-0.02))}; invoke(t127938, NM(165), SITE(87107), t127939, uint32_t(2)); }); });
(void)({ const Value t127940 = c2_58791; ({ const Value t127941[] = {Value(0.1), Value(0.15)}; invoke(t127940, NM(165), SITE(87108), t127941, uint32_t(2)); }); });
(void)({ const Value t127942 = c2_58791; ({ const Value t127943[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t127942, NM(212), SITE(87109), t127943, uint32_t(4)); }); });
(void)({ const Value t127944 = c2_58791; ({ const Value t127945[] = {Value((-0.13)), Value((-0.02))}; invoke(t127944, NM(165), SITE(87110), t127945, uint32_t(2)); }); });
(void)({ const Value t127946 = c2_58791; invoke(t127946, NM(164), SITE(87111), nullptr, uint32_t(0)); });
(void)({ const Value t127947 = c2_58791; invoke(t127947, NM(161), SITE(87112), nullptr, uint32_t(0)); });
(void)({ const Value t127948 = c2_58791; invoke(t127948, NM(163), SITE(87113), nullptr, uint32_t(0)); });
return undefined;
}
// gnome 49496
Value w9369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58862 = c[0]; Value e_58863 = c[1]; Value c2_58864 = c[2]; Value P14_58865 = c[3]; Value t_58866 = c[4]; 
(void)({ const Value t128202 = c2_58864; ({ const Value t128203[] = {Value((0.16 * std::sin((num(t_58866) * 1.6))))}; invoke(t128202, NM(556), SITE(87265), t128203, uint32_t(1)); }); });
(void)({ const Value t128204 = self; ({ const Value t128205[] = {c2_58864, P14_58865, Value(0.0), Value(1.25)}; invoke(t128204, NM(2923), SITE(87266), t128205, uint32_t(4)); }); });
return undefined;
}
// foot8 50081
Value w9419(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_59078 = c.fn->held_()[0]; const double slim4_59093 = num(c.fn->held_()[1]); const Value time_59084 = c.fn->held_()[2]; const Value c2_59079 = c.fn->held_()[3]; const Value K_59077 = c.fn->held_()[4]; const Value z_59086 = c.fn->held_()[5]; const double m3_59087 = num(c.fn->held_()[6]); const Value soil_59098 = c.fn->held_()[7]; const double dusty2_59104 = num(c.fn->held_()[8]); const Value G16_59088 = c.fn->held_()[9];  Value front6_59136 = c[0]; Value a2_59137 = c[1]; 
double R3_59138 = (num(get(q2_59078, NM(126), SITE(88034))) * slim4_59093);
{ double i_59139 = 0.0;
for (; (i_59139 < 14.0); (i_59139 = (i_59139 + 1.0))) {
{
const Value t129184 = listOf(f59(time_59084, Value(0.45), Value(i_59139), Value(86.0))); Value u_59140 = element(t129184, 0.0); Value r_59141 = element(t129184, 1.0); double an2_59142 = ({ double t129187 = ({ Value t129186 = ({ const Value t129185[] = {Value(1.0)}; call(r_59141, undefined, t129185, uint32_t(1)); }); (num(t129186) * G.TAU26_1471); }); (t129187 + (num(time_59084) * 1.7)); }); bool F6_59143 = (std::sin(an2_59142) > 0.0);
if (!equal(Value(F6_59143), front6_59136)) {
continue;
}
double d_59144 = ((R3_59138 * (1.1 + (1.6 * num(u_59140)))) + 6.0);
(void)({ const Value t129188 = get(self, NM(167), SITE(88035)); ({ const Value t129189[] = {c2_59079, add(({ const Value t129190 = K_59077; ({ const Value t129191[] = {get(q2_59078, NM(83), SITE(88036)), z_59086}; invoke(t129190, NM(296), SITE(88037), t129191, uint32_t(2)); }); }), Value(((std::cos(an2_59142) * d_59144) * m3_59087))), f9413(Value((4.0 + ((34.0 * num(u_59140)) * (1.0 + (R3_59138 / 40.0))))), K_59077, G16_59088, z_59086), Value(((((R3_59138 * 1.1) + 20.0) * m3_59087) * (0.7 + (0.8 * num(u_59140))))), Value((((15.0 + (R3_59138 * 0.7)) * m3_59087) * num(add(Value(0.6), u_59140)))), soil_59098, Value(((num(a2_59137) * (1.0 - num(u_59140))) * dusty2_59104))}; invoke(t129188, NM(857), SITE(88038), t129189, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 50332
Value w9441(const Call& c) { (void)c;     Value v_59273 = c[0]; 
return Value((num(v_59273) / 100.0));
}
// front 50744
Value w9472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59657 = c[0]; Value A3_59658 = c[1]; 
(void)({ const Value t130130 = self; ({ const Value t130131[] = {K_59657}; invoke(t130130, NM(91), SITE(88876), t130131, uint32_t(1)); }); });
if (((({ Value t130132 = get(get(K_59657, NM(121), SITE(88877)), NM(56), SITE(88878)); !equal(t130132, ({ 0.0; undefined; })); }) && !truthy(get(get(K_59657, NM(120), SITE(88879)), NM(453), SITE(88880)))) && less(get(get(K_59657, NM(120), SITE(88881)), NM(103), SITE(88882)), Value(0.03), 1))) {
{
Value g_59680 = ({ const Value t130133 = self; ({ const Value t130134[] = {made(SHAPE(1562), {Value(true), get(get(K_59657, NM(121), SITE(88883)), NM(56), SITE(88884))})}; invoke(t130133, NM(266), SITE(88885), t130134, uint32_t(1)); }); });
if (truthy(({ Value t130136; t130136 = ({ const Value t130137 = g_59680; if (t130137.none()) goto L130135; get(t130137, NM(4), SITE(88886)); }); L130135: t130136; }))) {
{
const Value t130138 = K_59657; needObject(t130138); Value c3_59681 = get(t130138, NM(128), SITE(88887)); Value H6_59682 = get(get(self, NM(4), SITE(88888)), NM(40), SITE(88889));
(void)({ const Value t130139 = c3_59681; invoke(t130139, NM(31), SITE(88890), nullptr, uint32_t(0)); });
(void)({ const Value t130140 = c3_59681; ({ const Value t130141[] = {get(A3_59658, NM(1187), SITE(88891)), get(A3_59658, NM(1500), SITE(88892))}; invoke(t130140, NM(180), SITE(88893), t130141, uint32_t(2)); }); });
(void)({ const Value t130142 = c3_59681; ({ const Value t130143[] = {Value((-std::atan((({ Value t130146 = ({ const Value t130144[] = {add(get(K_59657, NM(846), SITE(88894)), Value(1.3))}; call(H6_59682, undefined, t130144, uint32_t(1)); }); (num(t130146) - num(({ const Value t130145[] = {Value((num(get(K_59657, NM(846), SITE(88895))) - 1.3))}; call(H6_59682, undefined, t130145, uint32_t(1)); }))); }) / 2.6))))}; invoke(t130142, NM(556), SITE(88896), t130143, uint32_t(1)); }); });
(void)({ const Value t130147 = get(self, NM(1041), SITE(88897)); ({ const Value t130148[] = {K_59657, get(g_59680, NM(4), SITE(88898)), get(A3_59658, NM(846), SITE(88899)), Value((0.5 + (0.5 * std::sin(({ Value t130151 = ({ const Value t130149 = get(self, NM(1041), SITE(88900)); ({ const Value t130150[] = {get(K_59657, NM(120), SITE(88901))}; invoke(t130149, NM(820), SITE(88902), t130150, uint32_t(1)); }); }); (num(t130151) * G.TAU27_1480); }))))), ({ const Value t130152[] = {get(get(K_59657, NM(120), SITE(88903)), NM(103), SITE(88904)), Value(0.03), Value(0.1)}; call(G.ease_225, undefined, t130152, uint32_t(3)); })}; invoke(t130147, NM(2928), SITE(88905), t130148, uint32_t(5)); }); });
(void)({ const Value t130153 = c3_59681; invoke(t130153, NM(38), SITE(88906), nullptr, uint32_t(0)); });
}
}
}
}
const Value t130154 = K_59657; needObject(t130154); Value c2_59659 = get(t130154, NM(128), SITE(88907)); Value box10_59660 = get(t130154, NM(82), SITE(88908)); Value t130155 = get(t130154, NM(4), SITE(88909)); if (t130155.undef()) t130155 = get(box10_59660, NM(4), SITE(88910)); Value w_59661 = t130155; Value right_59662 = get(t130154, NM(300), SITE(88911)); Value css12_59663 = get(t130154, NM(233), SITE(88912)); Value mixc16_59664 = get(t130154, NM(234), SITE(88913)); Value L3_59665 = get(t130154, NM(171), SITE(88914)); Value here3_59666 = get(t130154, NM(120), SITE(88915)); Value f3_59667 = get(t130154, NM(181), SITE(88916)); Value dz_59668 = get(t130154, NM(285), SITE(88917)); Value time_59669 = get(t130154, NM(123), SITE(88918)); Value WHITE32_59670 = get(t130154, NM(1023), SITE(88919)); Value LAMP7_59671 = get(t130154, NM(1330), SITE(88920)); Value PX_59672 = get(t130154, NM(296), SITE(88921)); Value PY_59673 = get(t130154, NM(297), SITE(88922)); Value world_59674 = get(t130154, NM(119), SITE(88923)); Value bot_59675 = get(t130154, NM(294), SITE(88924)); Value yh_59676 = get(t130154, NM(612), SITE(88925)); Value h4_59677 = get(box10_59660, NM(182), SITE(88926)); Value W_2_59678 = get(box10_59660, NM(4), SITE(88927));
(void)({ w_59661; undefined; });
(void)({ const Value t130156 = self; ({ const Value t130157[] = {K_59657, A3_59658}; invoke(t130156, NM(2940), SITE(88928), t130157, uint32_t(2)); }); });
Value V3_59679 = get(here3_59666, NM(184), SITE(88929));
if ((less(V3_59679, Value(1500.0), 0) && !truthy(get(here3_59666, NM(453), SITE(88930))))) {
{
Value k_59683 = ({ const Value t130158[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_59679)))))}; call(G.clamp4_222, undefined, t130158, uint32_t(1)); }); Value col_59684 = get(L3_59665, NM(274), SITE(88931));
Value g_59685 = ({ const Value t130159 = c2_59659; ({ const Value t130160[] = {get(box10_59660, NM(7), SITE(88932)), Value(0.0), right_59662, Value(0.0)}; invoke(t130159, NM(265), SITE(88933), t130160, uint32_t(4)); }); });
Value near13_59686 = ({ const Value t130161[] = {Value((({ Value t130162 = get(A3_59658, NM(1187), SITE(88934)); (num(t130162) - num(get(box10_59660, NM(7), SITE(88935)))); }) / num(W_2_59678))), Value(0.1), Value(0.9)}; call(G.clamp4_222, undefined, t130161, uint32_t(3)); });
(void)({ const Value t130163 = g_59685; ({ const Value t130164[] = {Value(0.0), ({ const Value t130165[] = {col_59684, Value((0.62 * num(k_59683)))}; call(css12_59663, undefined, t130165, uint32_t(2)); })}; invoke(t130163, NM(43), SITE(88936), t130164, uint32_t(2)); }); });
(void)({ const Value t130166 = g_59685; ({ const Value t130167[] = {Value(Jmax(0.0, (num(near13_59686) - 0.22))), ({ const Value t130168[] = {col_59684, Value((0.3 * num(k_59683)))}; call(css12_59663, undefined, t130168, uint32_t(2)); })}; invoke(t130166, NM(43), SITE(88937), t130167, uint32_t(2)); }); });
(void)({ const Value t130169 = g_59685; ({ const Value t130170[] = {near13_59686, ({ const Value t130171[] = {col_59684, Value((0.16 * num(k_59683)))}; call(css12_59663, undefined, t130171, uint32_t(2)); })}; invoke(t130169, NM(43), SITE(88938), t130170, uint32_t(2)); }); });
(void)({ const Value t130172 = g_59685; ({ const Value t130173[] = {Value(Jmin(1.0, num(add(near13_59686, Value(0.28))))), ({ const Value t130174[] = {col_59684, Value((0.36 * num(k_59683)))}; call(css12_59663, undefined, t130174, uint32_t(2)); })}; invoke(t130172, NM(43), SITE(88939), t130173, uint32_t(2)); }); });
(void)({ const Value t130175 = g_59685; ({ const Value t130176[] = {Value(1.0), ({ const Value t130177[] = {col_59684, Value((0.74 * num(k_59683)))}; call(css12_59663, undefined, t130177, uint32_t(2)); })}; invoke(t130175, NM(43), SITE(88940), t130176, uint32_t(2)); }); });
(void)({ const Value t130178 = g_59685; set(c2_59659, NM(25), t130178, SITE(88941)); t130178; });
(void)({ const Value t130179 = c2_59659; ({ const Value t130180[] = {get(box10_59660, NM(7), SITE(88942)), get(box10_59660, NM(8), SITE(88943)), W_2_59678, h4_59677}; invoke(t130179, NM(44), SITE(88944), t130180, uint32_t(4)); }); });
if (less(get(here3_59666, NM(665), SITE(88945)), Value(0.05), 1)) {
{
Value y_59687 = ({ const Value t130181 = get(K_59657, NM(294), SITE(88946)); !t130181.none() ? t130181 : add(get(box10_59660, NM(8), SITE(88947)), h4_59677); }); Value y02_59688 = ({ const Value t130182[] = {get(here3_59666, NM(40), SITE(88948)), Value(27.5)}; call(PY_59673, undefined, t130182, uint32_t(2)); });
(void)({ const Value t130186 = ({ const Value t130183[] = {({ const Value t130184 = L3_59665; ({ const Value t130185[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t130184, NM(267), SITE(88949), t130185, uint32_t(1)); }); }), Value((0.34 * num(get(here3_59666, NM(665), SITE(88950)))))}; call(css12_59663, undefined, t130183, uint32_t(2)); }); set(c2_59659, NM(25), t130186, SITE(88951)); t130186; });
(void)({ const Value t130187 = c2_59659; ({ const Value t130188[] = {get(box10_59660, NM(7), SITE(88952)), y02_59688, W_2_59678, Value(Jmax(0.0, (num(add(get(box10_59660, NM(8), SITE(88953)), h4_59677)) - num(y02_59688))))}; invoke(t130187, NM(44), SITE(88954), t130188, uint32_t(4)); }); });
(void)({ y_59687; undefined; });
}
}
if ((less(get(here3_59666, NM(1147), SITE(88955)), Value(0.2), 1) || less(get(here3_59666, NM(189), SITE(88956)), Value(0.1), 1))) {
{
Value lump_59689 = (less(get(here3_59666, NM(189), SITE(88959)), Value(0.1), 1) ? get(here3_59666, NM(189), SITE(88957)) : ({ const Value t130189[] = {get(here3_59666, NM(1147), SITE(88958)), Value(0.2), Value(0.8)}; call(G.ease_225, undefined, t130189, uint32_t(3)); })); Value col2_59690 = ({ const Value t130190[] = {get(L3_59665, NM(274), SITE(88960)), (less(get(here3_59666, NM(189), SITE(88962)), Value(0.1), 1) ? get(L3_59665, NM(13), SITE(88961)) : WHITE32_59670), Value((less(get(here3_59666, NM(189), SITE(88964)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L3_59665, NM(263), SITE(88963))))))}; call(mixc16_59664, undefined, t130190, uint32_t(3)); });
{ double i_59691 = 0.0;
for (; (i_59691 < 7.0); (i_59691 = (i_59691 + 1.0))) {
{
double G16_59692 = (80.0 + (50.0 * num(({ const Value t130192[] = {Value(26.0), Value(i_59691)}; call(G.hash_226, undefined, t130192, uint32_t(2)); })))); const Value t130197 = listOf(({ const Value t130193[] = {({ const Value t130194[] = {Value(22.0), Value(i_59691)}; call(G.hash_226, undefined, t130194, uint32_t(2)); }), Value(G16_59692), Value(({ Value t130196 = ({ Value t130195 = get(self, NM(77), SITE(88965)); add(t130195, Value((num(get(self, NM(1192), SITE(88966))) * 0.6))); }); (num(t130196) - (num(time_59669) * 0.4)); }))}; call(G.pass_1477, undefined, t130193, uint32_t(3)); })); Value d_59693 = element(t130197, 0.0); Value j_59694 = element(t130197, 1.0); double X_59695 = ((num(d_59693) - (G16_59692 / 2.0)) + 12.0); double z_59696 = (15.0 + (26.0 * num(({ const Value t130198[] = {Value(21.0), Value(i_59691), j_59694}; call(G.hash_226, undefined, t130198, uint32_t(3)); })))); double m3_59697 = (num(f3_59667) / num(add(Value(z_59696), dz_59668))); Value x_59698 = add(get(A3_59658, NM(1187), SITE(88967)), Value((X_59695 * m3_59697))); Value y_59699 = ({ const Value t130199[] = {({ Value t130201 = add(get(here3_59666, NM(40), SITE(88968)), Value(1.2)); add(t130201, Value((2.6 * num(({ const Value t130200[] = {Value(23.0), Value(i_59691), j_59694}; call(G.hash_226, undefined, t130200, uint32_t(3)); }))))); }), Value(z_59696)}; call(PY_59673, undefined, t130199, uint32_t(2)); });
(void)({ double t130204 = ((12.0 + (18.0 * num(({ const Value t130202[] = {Value(24.0), Value(i_59691), j_59694}; call(G.hash_226, undefined, t130202, uint32_t(3)); })))) * m3_59697); double t130205 = ((1.4 + (2.6 * num(({ const Value t130203[] = {Value(25.0), Value(i_59691), j_59694}; call(G.hash_226, undefined, t130203, uint32_t(3)); })))) * m3_59697); f1760(c2_59659, x_59698, y_59699, Value(t130204), Value(t130205), col2_59690, Value((0.3 * num(lump_59689)))); });
}
} }
}
}
if (truthy(({ const Value t130206 = get(A3_59658, NM(258), SITE(88969)); !truthy(t130206) ? t130206 : Value(!truthy(get(K_59657, NM(1470), SITE(88970)))); }))) {
{
Value x_59700 = ({ Value t130208 = get(A3_59658, NM(1187), SITE(88971)); add(t130208, Value(({ double t130207 = (num(get(A3_59658, NM(58), SITE(88972))) * 0.48); (t130207 * num(get(A3_59658, NM(846), SITE(88973)))); }))); }); double y_59701 = ({ Value t130209 = get(A3_59658, NM(1500), SITE(88974)); (num(t130209) - (0.7 * num(get(A3_59658, NM(846), SITE(88975))))); });
(void)({ Value t130211 = add(x_59700, Value((1.2 * num(get(A3_59658, NM(846), SITE(88976)))))); double t130212 = (3.4 * num(get(A3_59658, NM(846), SITE(88977)))); double t130213 = (1.8 * num(get(A3_59658, NM(846), SITE(88978)))); f1760(c2_59659, t130211, Value(y_59701), Value(t130212), Value(t130213), LAMP7_59671, Value(({ double t130210 = (0.5 * num(k_59683)); (t130210 * (0.35 + (0.65 * num(get(L3_59665, NM(203), SITE(88979)))))); }))); });
for (Walk t130214(get(A3_59658, NM(979), SITE(88980))); t130214.next();) { Value o_59702 = t130214.now();
if ((less(get(o_59702, NM(114), SITE(88981)), Value(0.0), 0) && !truthy(get(o_59702, NM(854), SITE(88982))))) {
{
Value z_59703 = ({ const Value t130215 = A3_59658; ({ const Value t130216[] = {o_59702}; invoke(t130215, NM(1400), SITE(88983), t130216, uint32_t(1)); }); }); double m3_59704 = (num(f3_59667) / num(add(z_59703, dz_59668)));
(void)({ Value t130223 = ({ const Value t130217[] = {Value(({ Value t130218 = get(o_59702, NM(77), SITE(88984)); (num(t130218) - (num(get(o_59702, NM(58), SITE(88985))) * 0.5)); })), z_59703}; call(PX_59672, undefined, t130217, uint32_t(2)); }); Value t130224 = ({ const Value t130219[] = {add(({ const Value t130220 = world_59674; ({ const Value t130221[] = {get(o_59702, NM(77), SITE(88986))}; invoke(t130220, NM(40), SITE(88987), t130221, uint32_t(1)); }); }), Value(0.7)), z_59703}; call(PY_59673, undefined, t130219, uint32_t(2)); }); f1760(c2_59659, t130223, t130224, Value((3.2 * m3_59704)), Value((2.0 * m3_59704)), LAMP7_59671, Value(({ double t130222 = (0.55 * num(k_59683)); (t130222 * (0.35 + (0.65 * num(get(L3_59665, NM(203), SITE(88988)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_59666, NM(453), SITE(88989)))) {
{
if (less(get(here3_59666, NM(103), SITE(88990)), Value(0.015), 1)) {
(void)({ const Value t130225 = self; ({ const Value t130226[] = {K_59657, A3_59658}; invoke(t130225, NM(2184), SITE(88991), t130226, uint32_t(2)); }); });
}
if (less(get(here3_59666, NM(1255), SITE(88992)), Value(0.03), 1)) {
(void)({ const Value t130227 = self; ({ const Value t130228[] = {K_59657, A3_59658}; invoke(t130227, NM(2941), SITE(88993), t130228, uint32_t(2)); }); });
}
if (less(get(here3_59666, NM(189), SITE(88994)), Value(0.06), 1)) {
(void)({ const Value t130229 = self; ({ const Value t130230[] = {K_59657}; invoke(t130229, NM(2942), SITE(88995), t130230, uint32_t(1)); }); });
}
(void)({ const Value t130231 = self; ({ const Value t130232[] = {K_59657, A3_59658}; invoke(t130231, NM(2943), SITE(88996), t130232, uint32_t(2)); }); });
}
}
return undefined;
}
// shade 51209
Value w9509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60118 = c[0]; Value l_60119 = c[1]; Value t130811 = c[2]; if (t130811.undef()) t130811 = Value(0.45); Value al_60120 = t130811; Value t130812 = c[3]; if (t130812.undef()) t130812 = Value(0.035); Value b_60121 = t130812; 
(void)({ Value t130813 = get(self, NM(7), SITE(89418)); double t130814 = Jmax(num(b_60121), (2.0 / num(get(self, NM(135), SITE(89419))))); f1760(t130813, a2_60118, Value(0.0), l_60119, Value(t130814), listed({Value(5.0), Value(7.0), Value(9.0)}), al_60120); });
return undefined;
}
// function 51527
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60236 = c[0]; 
{ double n3_60237 = 0.0;
for (; (n3_60237 < 4.0); (n3_60237 = (n3_60237 + 1.0))) {
(void)({ const Value t131146 = p3_60236; ({ const Value t131147[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131148 = n3_60237; (t131148 * G.TAU28_1488); }) / 4.0)) * 0.11)), Value((std::sin((({ double t131149 = n3_60237; (t131149 * G.TAU28_1488); }) / 4.0)) * 0.11))})}), TX(1628), Value(0.02)}; invoke(t131146, NM(183), SITE(89605), t131147, uint32_t(3)); }); });
} }
return undefined;
}
// function 52084
Value w9616(const Call& c) { (void)c;   const Value G16_60457 = c.fn->held_()[0]; const Value j_60459 = c.fn->held_()[1]; const Value o_60460 = c.fn->held_()[2];  Value p2_60461 = c[0]; 
(void)({ const Value t131824 = p2_60461; ({ const Value t131825[] = {Value((num(get(G16_60457, NM(532), SITE(89969))) - 0.06)), add(Value((0.79 - num(get(G16_60457, NM(126), SITE(89970))))), j_60459), Value(function(w9617, "", 1, {o_60460}, 2))}; invoke(t131824, NM(431), SITE(89971), t131825, uint32_t(3)); }); });
(void)({ const Value t131826 = p2_60461; ({ const Value t131827[] = {Value(0.66), Value((1.45 - num(get(G16_60457, NM(126), SITE(89972))))), Value(function(w9618, "", 1, {o_60460}, 2))}; invoke(t131826, NM(431), SITE(89973), t131827, uint32_t(3)); }); });
return undefined;
}
// mesh 52256
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value p_60550 = c[0]; Value x_60551 = c[1]; Value push_60552 = c[2]; Value near13_60553 = c[3]; 
double y12_60554 = 2.0;
for (Walk t132025((truthy(near13_60553) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t132025.next();) { Value q2_60557 = t132025.now();
{
Value l_60558 = Value(array());
{ double y_60559 = 0.0;
for (; (y_60559 <= (y12_60554 + 0.01)); (void)(y_60559 = (y_60559 + 0.1))) {
(void)({ const Value t132027 = l_60558; ({ const Value t132028[] = {listed({({ Value t132029 = f9645(y_60559, x_60551, push_60552, y12_60554, near13_60553); add(t132029, Value((num(q2_60557) * (1.0 - (0.25 * num(push_60552)))))); }), Value(y_60559)})}; invoke(t132027, NM(2), SITE(90096), t132028, uint32_t(1)); }); });
} }
(void)({ const Value t132030 = p_60550; ({ const Value t132031[] = {l_60558, TX(7224), Value(0.04)}; invoke(t132030, NM(183), SITE(90097), t132031, uint32_t(3)); }); });
(void)({ const Value t132032 = p_60550; ({ const Value t132033[] = {l_60558, TX(1719), Value(0.026)}; invoke(t132032, NM(183), SITE(90098), t132033, uint32_t(3)); }); });
}
}
{ double y_60560 = 0.12;
for (; (y_60560 < y12_60554); (void)(y_60560 = (y_60560 + 0.22))) {
(void)({ const Value t132035 = p_60550; ({ const Value t132036[] = {listed({listed({f9645(y_60560, x_60551, push_60552, y12_60554, near13_60553), Value(y_60560)}), listed({({ Value t132038 = f9645(y_60560, x_60551, push_60552, y12_60554, near13_60553); add(t132038, Value(({ double t132037 = (truthy(near13_60553) ? 0.52 : 0.4); (t132037 * (1.0 - (0.25 * num(push_60552)))); }))); }), Value((y_60560 + 0.02))})}), TX(1720), Value(0.02)}; invoke(t132035, NM(183), SITE(90099), t132036, uint32_t(3)); }); });
} }
if (truthy(near13_60553)) {
{
(void)({ const Value t132039 = p_60550; ({ const Value t132040[] = {add(x_60551, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1734), G.INK4_1561, Value(0.02)}; invoke(t132039, NM(126), SITE(90100), t132040, uint32_t(7)); }); });
{ double y_60561 = 0.2;
for (; (y_60561 < 2.1); (void)(y_60561 = (y_60561 + 0.4))) {
(void)({ const Value t132042 = p_60550; ({ const Value t132043[] = {add(x_60551, Value(0.56)), Value(y_60561), Value(0.1), Value(0.16), TX(1710), Value(0.0)}; invoke(t132042, NM(126), SITE(90101), t132043, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// lin1 53503
Value w9692(const Call& c) { (void)c;     Value v_60815 = c[0]; 
return Value((less((v_60815 = Value((num(v_60815) / 255.0))), Value(0.04045), 2) ? (num(v_60815) / 12.92) : Jpow((num(add(v_60815, Value(0.055))) / 1.055), 2.4)));
}
// function 53605
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value r_60887 = c[0]; 
Value o_60888 = Value(array());
{ double i_60889 = 1.0;
for (; ({ double t132605 = i_60889; less(Value(t132605), lengthOf(r_60887, SITE(90460)), 0); }); (void)(i_60889 = (i_60889 + 3.0))) {
(void)({ const Value t132606 = o_60888; ({ const Value t132607[] = {element(r_60887, i_60889), Value(({ Value t132609 = element(r_60887, (i_60889 + 1.0)); (num(t132609) * std::cos(({ Value t132608 = element(r_60887, (i_60889 + 2.0)); (num(t132608) * G.RAD6_1631); }))); })), Value(({ Value t132611 = element(r_60887, (i_60889 + 1.0)); (num(t132611) * std::sin(({ Value t132610 = element(r_60887, (i_60889 + 2.0)); (num(t132610) * G.RAD6_1631); }))); }))}; invoke(t132606, NM(2), SITE(90461), t132607, uint32_t(3)); }); });
} }
return o_60888;
}
// open 54515
Value w9750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61051 = c[0]; Value z_61052 = c[1]; 
Value seen2_61053 = ({ const Value t132990 = get(self, NM(334), SITE(90767)); ({ const Value t132991[] = {X_61051, z_61052}; invoke(t132990, NM(322), SITE(90768), t132991, uint32_t(2)); }); });
if (less(seen2_61053, Value(1.0), 0)) {
return seen2_61053;
}
(void)({ const Value t132992 = self; ({ const Value t132993[] = {X_61051, Value(1000000000.0), Value(0.0)}; invoke(t132992, NM(342), SITE(90769), t132993, uint32_t(3)); }); });
for (Walk t132994(get(self, NM(178), SITE(90770))); t132994.next();) { Value i_61054 = t132994.now();
if ((less(z_61052, get(i_61054, NM(108), SITE(90771)), 0) && ({ double t132996 = std::fabs((num(X_61051) - num(get(i_61054, NM(77), SITE(90772))))); (t132996 < ({ double t132995 = (equal(get(i_61054, NM(85), SITE(90773)), TX(181)) ? 230.0 : 45.0); (t132995 + (num(z_61052) * 0.42)); })); }))) {
return Value((((equal(get(i_61054, NM(85), SITE(90774)), TX(181)) || equal(get(i_61054, NM(85), SITE(90775)), TX(7230))) || equal(get(i_61054, NM(85), SITE(90776)), TX(7231))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// pine 54757
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61232 = c[0]; 
double b_61233 = (0.06 * (num(({ const Value t133360[] = {s2_61232, Value(1.0)}; call(G.hash_226, undefined, t133360, uint32_t(2)); })) - 0.3)); Value l_61234 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61233)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_61233)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t133361 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61233)), Value(0.66)}), listed({Value((0.018 + b_61233)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_61234, NM(209), t133361, SITE(91004)); t133361; });
return l_61234;
}
// crag 60517
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62195 = c[0]; Value X_62196 = c[1]; Value z_62197 = c[2]; 
return ({ const Value t135868[] = {({ Value t135871 = ({ const Value t135869[] = {sd_62195, Value((1660.0 + double(i32((num(z_62197) / 700.0)) | i32(0.0)))), Value((num(X_62196) / ((num(z_62197) * 0.5) + 320.0)))}; call(G.noise_227, undefined, t135869, uint32_t(3)); }); add(t135871, Value((0.12 * num(({ const Value t135870[] = {sd_62195, Value(1661.0), Value((num(X_62196) / ((num(z_62197) * 0.06) + 40.0)))}; call(G.noise_227, undefined, t135870, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_225, undefined, t135868, uint32_t(3)); });
}
// vineyards 60528
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value X_62213 = c[0]; Value z_62214 = c[1]; Value base10_62215 = c[2]; Value k_62216 = c[3]; Value sd_62217 = c[4]; Value w_62218 = c[5]; 
Value V3_62219 = get(G.LEVEL3_1816, NM(2975), SITE(92496)); Value B12_62220 = ({ const Value t135886[] = {w_62218, X_62213}; call(G.far2_477, undefined, t135886, uint32_t(2)); }); Value R3_62221 = ({ const Value t135887[] = {sd_62217, add(Value(1430.0), k_62216), Value((num(X_62213) / ((num(z_62214) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t135887, uint32_t(3)); }); Value q2_62222 = ({ const Value t135888[] = {sd_62217, add(Value(1440.0), k_62216), Value((num(X_62213) / ((num(z_62214) * 0.16) + 60.0)))}; call(G.noise_227, undefined, t135888, uint32_t(3)); });
if (less(z_62214, Value(62.0), 0)) {
return Value(({ double t135890 = ({ Value t135889 = add(V3_62219, Value(2.0)); Jmax(num(t135889), (num(base10_62215) - 3.0)); }); (t135890 + (0.4 * num(q2_62222))); }));
}
if (less(z_62214, Value(80.0), 0)) {
return Value(({ double t135892 = ({ Value t135891 = add(V3_62219, Value(1.6)); Jmax(num(t135891), (num(base10_62215) - 5.0)); }); (t135892 + (0.4 * num(q2_62222))); }));
}
if (less(z_62214, B12_62220, 0)) {
return Value((num(V3_62219) - 3.0));
}
double d_62223 = (num(z_62214) - Jmax(80.0, num(B12_62220)));
return ({ Value t135894 = ({ Value t135893 = add(V3_62219, Value(4.0)); add(t135893, Value(((1.0 - std::exp(((-d_62223) / 900.0))) * (205.0 + (60.0 * num(R3_62221)))))); }); add(t135894, Value(((1.4 + (num(z_62214) * 0.008)) * num(q2_62222)))); });
}
// snowy2 60878
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value e_62430 = c[0]; 
return ({ const bool t136278 = less(get(e_62430, NM(332), SITE(92754)), Value(0.5), 1); !t136278 ? Value(t136278) : ({ const Value t136277[] = {e_62430}; call(G.day2_1841, undefined, t136277, uint32_t(1)); }); });
}
// bath 60882
Value w9983(const Call& c) { Globals& G = *now_; (void)c;     Value e_62434 = c[0]; 
return ({ const bool t136284 = (less(get(e_62434, NM(333), SITE(92761)), Value(160.0), 1) && less(get(e_62434, NM(333), SITE(92762)), Value(250.0), 0)); !t136284 ? Value(t136284) : ({ const Value t136283[] = {e_62434}; call(G.day2_1841, undefined, t136283, uint32_t(1)); }); });
}
// pen4 62064
Value w10096(const Call& c) { (void)c;     Value K_62873 = c[0]; Value x_62874 = c[1]; Value y_62875 = c[2]; Value m3_62876 = c[3]; Value ink_62877 = c[4]; Value t137216 = c[5]; if (t137216.undef()) t137216 = Value(1.0); Value dir_62878 = t137216; 
const Value t137217 = K_62873; needObject(t137217); Value c2_62879 = get(t137217, NM(128), SITE(93346)); Value X_62880 = Value(function(w10097, "X", 1, {x_62874, m3_62876, dir_62878}, 2)); Value Y_62881 = Value(function(w10098, "Y", 1, {y_62875, m3_62876}, 2));
return made(SHAPE(1616), {X_62880, Y_62881, m3_62876, ink_62877, dir_62878, Value(function(w10099, "area", 2, {c2_62879, X_62880, Y_62881, ink_62877, x_62874, m3_62876, dir_62878, y_62875}, 0)), Value(function(w10100, "lines", 3, {c2_62879, X_62880, Y_62881, ink_62877, x_62874, m3_62876, dir_62878, y_62875}, 0)), Value(function(w10101, "box", 6, {}, 0)), Value(function(w10102, "disc", 5, {c2_62879, X_62880, Y_62881, m3_62876, ink_62877, x_62874, dir_62878, y_62875}, 0)), Value(function(w10103, "text", 5, {m3_62876, K_62873, c2_62879, X_62880, Y_62881, x_62874, dir_62878, y_62875}, 0))});
}
// rig 62278
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value name_63058 = c[0]; Value high4_63059 = c[1]; Value box10_63060 = c[2]; Value ribs3_63061 = c[3]; 
(void)({ Value t137483 = G.RIG_1915; ({ const Value t137482 = listed({({ const Value t137480[] = {box10_63060}; call(G.P24_1888, undefined, t137480, uint32_t(1)); }), ({ const Value t137481[] = {ribs3_63061}; call(G.P24_1888, undefined, t137481, uint32_t(1)); })}); put(t137483, name_63058, t137482); t137482; }); });
(void)({ Value t137488 = made(SHAPE(1617), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7401), TX(7402), TX(7403), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1912, TX(7404)}); f2392(name_63058, t137488, made(SHAPE(1618), {Value(3.4), Value((-12.3)), high4_63059, ({ const Value t137484[] = {({ const Value t137485[] = {box10_63060, Value((-3.0))}; call(G.slide2_1880, undefined, t137485, uint32_t(2)); })}; call(G.P24_1888, undefined, t137484, uint32_t(1)); }), ({ const Value t137486[] = {({ const Value t137487[] = {ribs3_63061, Value((-3.0))}; call(G.slide2_1880, undefined, t137487, uint32_t(2)); })}; call(G.P24_1888, undefined, t137486, uint32_t(1)); }), TX(7405), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 62986
Value w10161(const Call& c) { (void)c;   const Value K_63249 = c.fn->held_()[0]; const Value i_63250 = c.fn->held_()[1]; Box* e_63266 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63252 = c.fn->held_()[3];   
return ({ const Value t138219 = K_63249; ({ const Value t138220[] = {TX(977), ({ Value t138223 = ({ Value t138221 = add(get(i_63250, NM(77), SITE(93897)), Value(24.0)); add(t138221, Value((num(e_63266->v) * 6.0))); }); add(t138223, Value((2.0 * std::sin(num(({ double t138222 = (num(get(K_63249, NM(123), SITE(93898))) * 0.05); add(Value(t138222), e_63266->v); })))))); }), Value((num(get(i_63250, NM(108), SITE(93899))) - 1.0)), made(SHAPE(1621), {Value((less(({ const Value t138224[] = {add(Value(70.0), e_63266->v)}; call(r_63252, undefined, t138224, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t138225 = (num(get(K_63249, NM(123), SITE(93900))) * 0.2); (t138225 + (num(e_63266->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t138226 = listed({TX(7420), TX(7421), TX(7422)}); element(t138226, e_63266->v); }), TX(570), ({ double t138227 = (num(get(K_63249, NM(123), SITE(93901))) * 1.3); add(Value(t138227), e_63266->v); })})}; invoke(t138219, NM(946), SITE(93902), t138220, uint32_t(4)); }); });
}
// pinnacle 63168
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_63360 = c[0]; Value i_63361 = c[1]; Value T4_63362 = c[2]; 
double w_63363 = (200.0 * num(get(T4_63362, NM(235), SITE(94160)))); double h4_63364 = (105.0 * num(get(T4_63362, NM(235), SITE(94161))));
(void)({ Value t138664 = get(T4_63362, NM(83), SITE(94162)); Value t138665 = add(get(T4_63362, NM(8), SITE(94163)), Value((h4_63364 * 0.22))); f2399(K_63360, t138664, t138665, (w_63363 * 1.7), (h4_63364 * 1.25), made(SHAPE(1623), {get(i_63361, NM(106), SITE(94164)), Value((h4_63364 * 0.9)), (less(({ const Value t138660 = T4_63362; ({ const Value t138661[] = {Value(1.0)}; invoke(t138660, NM(126), SITE(94165), t138661, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1885) : TX(1787)), get(i_63361, NM(108), SITE(94166)), ({ const Value t138662[] = {K_63360}; call(G.sunSide_1918, undefined, t138662, uint32_t(1)); }), Value((num(({ const Value t138663[] = {K_63360}; call(G.dusk_1919, undefined, t138663, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// palmtree 63957
Value w10287(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139978[] = {Value(6.0), G.palmtree_1963}; call(G.set4_1957, undefined, t139978, uint32_t(2)); });
}
// function 64507
Value w10307(const Call& c) { (void)c;   const Value town2_64017 = c.fn->held_()[0];  Value K_64018 = c[0]; Value l_64019 = c[1]; Value T4_64020 = c[2]; 
for (Walk t140149(l_64019); t140149.next();) { Value p_64021 = t140149.now();
(void)({ const Value t140150 = K_64018; ({ const Value t140151[] = {glue({TX(7517), get(T4_64020, NM(108), SITE(95115)), TX(115), get(T4_64020, NM(236), SITE(95116)), TX(115), get(p_64021, NM(110), SITE(95117))}), get(p_64021, NM(7), SITE(95118)), get(p_64021, NM(8), SITE(95119)), get(T4_64020, NM(235), SITE(95120)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10308, "", 2, {p_64021, T4_64020, town2_64017}, 2)), Value(function(w10310, "", 1, {p_64021, T4_64020}, 2))}; invoke(t140150, NM(638), SITE(95121), t140151, uint32_t(7)); }); });
}
return undefined;
}
// function 66089
Value w10428(const Call& c) { (void)c;     Value __64515 = c[0]; Value e_64516 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_64516) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_64516) * 0.62)))})});
}
// function 67064
Value w10513(const Call& c) { (void)c;     Value a2_65083 = c[0]; 
return listed({listed({a2_65083, Value(0.0)}), listed({a2_65083, Value(11.0)})});
}
// minerstatue 68093
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value K_65745 = c[0]; Value q2_65746 = c[1]; Value T4_65747 = c[2]; 
Value P14_65748 = f126(K_65745, T4_65747, undefined); Value c2_65749 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t144436 = P14_65748; ({ const Value t144437[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t144436, NM(82), SITE(97759), t144437, uint32_t(5)); }); });
(void)({ const Value t144438 = P14_65748; ({ const Value t144439[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t144438, NM(82), SITE(97760), t144439, uint32_t(5)); }); });
{
Value b_65750 = TX(7862);
(void)({ const Value t144440[] = {K_65745, get(q2_65746, NM(108), SITE(97761)), ({ const Value t144441 = P14_65748; ({ const Value t144442[] = {Value((-0.2))}; invoke(t144441, NM(83), SITE(97762), t144442, uint32_t(1)); }); }), ({ const Value t144443 = P14_65748; ({ const Value t144444[] = {Value(1.4)}; invoke(t144443, NM(241), SITE(97763), t144444, uint32_t(1)); }); }), Value(1.0), made(SHAPE(1695), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_65750, b_65750, b_65750, b_65750, Value(4.0), b_65750, made(SHAPE(1371), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_2069, undefined, t144440, uint32_t(6)); });
}
(void)({ const Value t144445 = P14_65748; ({ const Value t144446[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_65749, Value(Jmax(1.6, (0.11 * num(get(T4_65747, NM(235), SITE(97764))))))}; invoke(t144445, NM(246), SITE(97765), t144446, uint32_t(3)); }); });
(void)({ const Value t144447 = P14_65748; ({ const Value t144448[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_65749, Value(Jmax(1.8, (0.13 * num(get(T4_65747, NM(235), SITE(97766))))))}; invoke(t144447, NM(246), SITE(97767), t144448, uint32_t(3)); }); });
return undefined;
}
// javelinas 68392
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value K_65943 = c[0]; Value q2_65944 = c[1]; Value T4_65945 = c[2]; 
(void)({ const Value t144981[] = {K_65943, q2_65944, TX(1299), Value((4.0 + double(i32((num(({ const Value t144982 = T4_65945; ({ const Value t144983[] = {Value(1.0)}; invoke(t144982, NM(126), SITE(98110), t144983, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1705), {listed({TX(7880), TX(7881)}), Value(0.72), TX(7882)})}; call(G.flock_2078, undefined, t144981, uint32_t(6)); });
return undefined;
}
// lightball 68534
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_66061 = c[0]; Value i_66062 = c[1]; Value T4_66063 = c[2]; 
Value P14_66064 = ({ const Value t145192[] = {K_66061, T4_66063}; call(G.kit4_2084, undefined, t145192, uint32_t(2)); }); Value c2_66065 = get(K_66061, NM(128), SITE(98247)); double R3_66066 = 78.0; double h4_66067 = 34.0; Value d_66068 = get(get(K_66061, NM(171), SITE(98248)), NM(203), SITE(98249)); Value L3_66069 = get(K_66061, NM(171), SITE(98250)); Value x_66070 = ({ const Value t145193 = P14_66064; ({ const Value t145194[] = {Value(0.0)}; invoke(t145193, NM(83), SITE(98251), t145194, uint32_t(1)); }); }); Value y_66071 = ({ const Value t145195 = P14_66064; ({ const Value t145196[] = {Value(h4_66067)}; invoke(t145195, NM(241), SITE(98252), t145196, uint32_t(1)); }); }); double r_66072 = (R3_66066 * num(get(P14_66064, NM(235), SITE(98253)))); double lum2_66073 = (0.5 + (0.5 * num(d_66068))); double u_66074 = ({ double t145197 = (num(get(K_66061, NM(123), SITE(98254))) / 14.0); (t145197 + Jmod(num(get(i_66062, NM(106), SITE(98255))), 5.0)); }); double e0_66075 = std::floor(u_66074); Value f3_66076 = ({ const Value t145198[] = {Value((u_66074 - e0_66075)), Value(0.78), Value(1.0)}; call(G.ease_225, undefined, t145198, uint32_t(3)); });
(void)({ const Value t145199 = P14_66064; ({ const Value t145200[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t145199, NM(82), SITE(98256), t145200, uint32_t(5)); }); });
(void)({ const Value t145201 = P14_66064; ({ const Value t145202[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_66062, NM(106), SITE(98257)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t145201, NM(254), SITE(98258), t145202, uint32_t(10)); }); });
if (less(d_66068, Value(0.02), 1)) {
(void)({ const Value t145203[] = {K_66061, x_66070, Value((num(y_66071) - (r_66072 * 0.1))), Value((r_66072 * 1.9)), ({ const Value t145204[] = {K_66061, Value(Jmod(num(get(i_66062, NM(106), SITE(98259))), 7.0)), Value(14.0)}; call(G.hue2_1976, undefined, t145204, uint32_t(3)); }), Value((0.3 * num(d_66068)))}; call(G.glow_1893, undefined, t145203, uint32_t(6)); });
}
(void)({ const Value t145205 = c2_66065; invoke(t145205, NM(31), SITE(98260), nullptr, uint32_t(0)); });
(void)({ const Value t145206 = c2_66065; invoke(t145206, NM(159), SITE(98261), nullptr, uint32_t(0)); });
(void)({ const Value t145207 = c2_66065; ({ const Value t145208[] = {Value(((num(x_66070) - r_66072) - 2.0)), Value(((num(y_66071) - r_66072) - 2.0)), Value(((2.0 * r_66072) + 4.0)), Value(((r_66072 + 2.0) + (32.0 * num(get(P14_66064, NM(235), SITE(98262))))))}; invoke(t145207, NM(214), SITE(98263), t145208, uint32_t(4)); }); });
(void)({ const Value t145209 = c2_66065; invoke(t145209, NM(290), SITE(98264), nullptr, uint32_t(0)); });
(void)({ const Value t145210 = c2_66065; invoke(t145210, NM(159), SITE(98265), nullptr, uint32_t(0)); });
(void)({ const Value t145211 = c2_66065; ({ const Value t145212[] = {x_66070, y_66071, Value(r_66072), Value(0.0), Value(G.TAU7_392)}; invoke(t145211, NM(175), SITE(98266), t145212, uint32_t(5)); }); });
(void)({ const Value t145221 = ({ const Value t145213 = K_66061; ({ const Value t145214[] = {({ const Value t145215 = K_66061; ({ const Value t145216[] = {({ const Value t145217 = K_66061; ({ const Value t145218[] = {get(i_66062, NM(108), SITE(98267)), ({ const Value t145219 = L3_66069; ({ const Value t145220[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t145219, NM(267), SITE(98268), t145220, uint32_t(1)); }); })}; invoke(t145217, NM(284), SITE(98269), t145218, uint32_t(2)); }); }), get(L3_66069, NM(274), SITE(98270)), Value(0.1)}; invoke(t145215, NM(234), SITE(98271), t145216, uint32_t(3)); }); })}; invoke(t145213, NM(233), SITE(98272), t145214, uint32_t(1)); }); }); set(c2_66065, NM(25), t145221, SITE(98273)); t145221; });
(void)({ const Value t145222 = c2_66065; invoke(t145222, NM(161), SITE(98274), nullptr, uint32_t(0)); });
(void)({ const Value t145223 = c2_66065; invoke(t145223, NM(290), SITE(98275), nullptr, uint32_t(0)); });
(void)({ const Value t145224 = TX(82); set(c2_66065, NM(156), t145224, SITE(98276)); t145224; });
for (Walk t145225((less(f3_66076, Value(0.0), 1) ? listed({listed({Value(e0_66075), Value(1.0)}), listed({Value((e0_66075 + 1.0)), f3_66076})}) : listed({listed({Value(e0_66075), Value(1.0)})}))); t145225.next();) { const Value t145226 = listOf(t145225.now()); Value k_66116 = element(t145226, 0.0); Value al_66117 = element(t145226, 1.0);
{
(void)({ const double t145227 = (num(al_66117) * lum2_66073); set(c2_66065, NM(45), Value(t145227), SITE(98277)); t145227; });
(void)f10693(Jmod((Jmod(num(k_66116), 6.0) + 6.0), 6.0), K_66061, c2_66065, x_66070, r_66072, y_66071, i_66062, L3_66069, d_66068);
}
}
(void)({ const double t145228 = 1.0; set(c2_66065, NM(45), Value(t145228), SITE(98278)); t145228; });
Value g_66078 = ({ const Value t145229 = c2_66065; ({ const Value t145230[] = {Value((num(x_66070) - (r_66072 * 0.3))), Value((num(y_66071) - (r_66072 * 0.35))), Value((r_66072 * 0.2)), x_66070, y_66071, Value(r_66072)}; invoke(t145229, NM(42), SITE(98279), t145230, uint32_t(6)); }); });
(void)({ const Value t145231 = g_66078; ({ const Value t145232[] = {Value(0.0), ({ const Value t145233 = K_66061; ({ const Value t145234[] = {G.WHITE2_393, Value((0.1 * num(get(L3_66069, NM(263), SITE(98280)))))}; invoke(t145233, NM(233), SITE(98281), t145234, uint32_t(2)); }); })}; invoke(t145231, NM(43), SITE(98282), t145232, uint32_t(2)); }); });
(void)({ const Value t145235 = g_66078; ({ const Value t145236[] = {Value(0.7), ({ const Value t145237 = K_66061; ({ const Value t145238[] = {G.BLACK2_395, Value(0.0)}; invoke(t145237, NM(233), SITE(98283), t145238, uint32_t(2)); }); })}; invoke(t145235, NM(43), SITE(98284), t145236, uint32_t(2)); }); });
(void)({ const Value t145239 = g_66078; ({ const Value t145240[] = {Value(1.0), ({ const Value t145241 = K_66061; ({ const Value t145242[] = {G.BLACK2_395, Value(0.42)}; invoke(t145241, NM(233), SITE(98285), t145242, uint32_t(2)); }); })}; invoke(t145239, NM(43), SITE(98286), t145240, uint32_t(2)); }); });
(void)({ const Value t145243 = g_66078; set(c2_66065, NM(25), t145243, SITE(98287)); t145243; });
(void)({ const Value t145244 = c2_66065; ({ const Value t145245[] = {Value((num(x_66070) - r_66072)), Value((num(y_66071) - r_66072)), Value((2.0 * r_66072)), Value((2.0 * r_66072))}; invoke(t145244, NM(44), SITE(98288), t145245, uint32_t(4)); }); });
if ((r_66072 > 60.0)) {
{
(void)({ const Value t145248 = ({ const Value t145246 = K_66061; ({ const Value t145247[] = {G.BLACK2_395, Value(0.16)}; invoke(t145246, NM(233), SITE(98289), t145247, uint32_t(2)); }); }); set(c2_66065, NM(158), t145248, SITE(98290)); t145248; });
(void)({ const double t145249 = 0.7; set(c2_66065, NM(162), Value(t145249), SITE(98291)); t145249; });
(void)({ const Value t145250 = c2_66065; invoke(t145250, NM(159), SITE(98292), nullptr, uint32_t(0)); });
{ double e_66118 = 1.0;
for (; (e_66118 < 6.0); (e_66118 = (e_66118 + 1.0))) {
{
(void)({ const Value t145252 = c2_66065; ({ const Value t145253[] = {add(x_66070, Value((r_66072 * std::cos((e_66118 * 0.52))))), y_66071}; invoke(t145252, NM(166), SITE(98293), t145253, uint32_t(2)); }); });
(void)({ const Value t145254 = c2_66065; ({ const Value t145255[] = {x_66070, y_66071, Value(std::fabs((r_66072 * std::cos((e_66118 * 0.52))))), Value(r_66072), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t145254, NM(160), SITE(98294), t145255, uint32_t(7)); }); });
}
} }
{ double e_66119 = (-4.0);
for (; (e_66119 < 5.0); (e_66119 = (e_66119 + 1.0))) {
{
double q2_66120 = (std::sqrt((1.0 - Jpow((e_66119 / 5.0), 2.0))) * r_66072);
(void)({ const Value t145257 = c2_66065; ({ const Value t145258[] = {Value((num(x_66070) - q2_66120)), Value((num(y_66071) - ((e_66119 / 5.0) * r_66072)))}; invoke(t145257, NM(166), SITE(98295), t145258, uint32_t(2)); }); });
(void)({ const Value t145259 = c2_66065; ({ const Value t145260[] = {add(x_66070, Value(q2_66120)), Value((num(y_66071) - ((e_66119 / 5.0) * r_66072)))}; invoke(t145259, NM(165), SITE(98296), t145260, uint32_t(2)); }); });
}
} }
(void)({ const Value t145261 = c2_66065; invoke(t145261, NM(163), SITE(98297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145262 = c2_66065; invoke(t145262, NM(38), SITE(98298), nullptr, uint32_t(0)); });
(void)({ const Value t145263 = c2_66065; invoke(t145263, NM(159), SITE(98299), nullptr, uint32_t(0)); });
(void)({ const Value t145264 = c2_66065; ({ const Value t145265[] = {x_66070, y_66071, Value(r_66072), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t145264, NM(175), SITE(98300), t145265, uint32_t(5)); }); });
(void)({ const Value t145270 = ({ const Value t145266 = K_66061; ({ const Value t145267[] = {({ const Value t145268 = K_66061; ({ const Value t145269[] = {get(L3_66069, NM(78), SITE(98301)), get(L3_66069, NM(274), SITE(98302)), Value(0.4)}; invoke(t145268, NM(234), SITE(98303), t145269, uint32_t(3)); }); }), Value(0.7)}; invoke(t145266, NM(233), SITE(98304), t145267, uint32_t(2)); }); }); set(c2_66065, NM(158), t145270, SITE(98305)); t145270; });
(void)({ const double t145271 = 1.0; set(c2_66065, NM(162), Value(t145271), SITE(98306)); t145271; });
(void)({ const Value t145272 = c2_66065; invoke(t145272, NM(163), SITE(98307), nullptr, uint32_t(0)); });
for (Walk t145273(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t145273.next();) { Value a2_66121 = t145273.now();
(void)({ const Value t145274[] = {P14_66064, a2_66121, Value(0.0), Value((11.0 + double(i32(num(a2_66121)) & i32(3.0)))), Value(double(i32(num(a2_66121)) & i32(15.0)))}; call(G.palm_1773, undefined, t145274, uint32_t(5)); });
}
return undefined;
}
// h4 69844
Value f10780(double n4_66589, Value s2_66583) { Globals& G = *now_; 
return ({ const Value t146433[] = {s2_66583, Value(n4_66589)}; call(G.hash_226, undefined, t146433, uint32_t(2)); });
}
// all2 69988
Value w10826(const Call& c) { (void)c;     Value P14_66719 = c[0]; 
return Value(less(get(P14_66719, NM(235), SITE(98973)), Value(4.2), 1));
}
// ostriches 70322
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66874 = c[0]; Value q2_66875 = c[1]; Value T4_66876 = c[2]; 
if ((less(({ const Value t146802 = T4_66876; ({ const Value t146803[] = {Value(2.0)}; invoke(t146802, NM(126), SITE(99077), t146803, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_66874, NM(171), SITE(99078)), NM(263), SITE(99079)), Value(0.3), 1))) {
{
const Value t146807 = listOf(({ Value t146805 = listed({TX(875), TX(7946), TX(7946)}); Value t146806 = ({ const Value t146804[] = {T4_66876, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146804, uint32_t(4)); }); f2611(K_66874, q2_66875, T4_66876, t146805, t146806, 4.0, 9.0, 190.0, made(SHAPE(191), {Value(1.0)})); })); Value X_66877 = element(t146807, 0.0); Value dir_66878 = element(t146807, 1.0);
if (less(get(get(K_66874, NM(120), SITE(99080)), NM(488), SITE(99081)), Value(0.2), 0)) {
(void)({ const Value t146808 = K_66874; ({ const Value t146809[] = {Value((num(X_66877) - (num(dir_66878) * 1.0))), Value(function(w10863, "", 1, {q2_66875, K_66874}, 2)), get(q2_66875, NM(108), SITE(99082)), dir_66878, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t146808, NM(665), SITE(99083), t146809, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t146811 = listed({TX(875), TX(7946)}); f2609(K_66874, q2_66875, T4_66876, t146811, ({ const Value t146810[] = {T4_66876, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146810, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// function 70482
Value w10896(const Call& c) { (void)c;     Value y_67033 = c[0]; 
return listed({listed({Value((-1.5)), y_67033}), listed({Value(0.1), add(y_67033, Value(0.03))})});
}
// function 71041
Value w10968(const Call& c) { (void)c;   const Value K_67407 = c.fn->held_()[0]; const Value i_67408 = c.fn->held_()[1];   
{ double j_67418 = 0.0;
for (; (j_67418 < 7.0); (j_67418 = (j_67418 + 1.0))) {
{
double u_67419 = ({ double t148318 = (num(get(K_67407, NM(123), SITE(100050))) * 0.22); (t148318 + (j_67418 * 1.9)); });
(void)({ const Value t148319 = K_67407; ({ const Value t148320[] = {add(add(get(i_67408, NM(77), SITE(100051)), Value(6.0)), Value((13.0 * std::sin(u_67419)))), Value(({ double t148321 = (num(get(i_67408, NM(108), SITE(100052))) - 6.0); (t148321 + (j_67418 * 0.4)); })), ({ Obj* t148322 = object(6); copyInto(t148322, ({ const Value t148323 = K_67407; ({ const Value t148324[] = {Value(Jmod(num(({ Value t148325 = get(i_67408, NM(106), SITE(100053)); add(t148325, Value(j_67418)); })), 89.0))}; invoke(t148323, NM(353), SITE(100054), t148324, uint32_t(1)); }); })); t148322->put(NM(135), Value(0.7)); t148322->put(NM(130), TX(7959)); t148322->put(NM(131), TX(7960)); t148322->put(NM(114), Value(((std::cos(u_67419) > 0.0) ? 1.0 : (-1.0)))); t148322->put(NM(111), Value(({ double t148326 = (num(get(K_67407, NM(123), SITE(100055))) * 7.0); (t148326 + j_67418); }))); Value{t148322}; })}; invoke(t148319, NM(125), SITE(100056), t148320, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72112
Value w11043(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_67868 = c.fn->held_()[0]; const Value w_67866 = c.fn->held_()[1]; const Value g_67865 = c.fn->held_()[2]; const Value always_67867 = c.fn->held_()[3];  Value K_67869 = c[0]; Value i_67870 = c[1]; Value T4_67871 = c[2]; 
Value f3_67872 = (truthy(({ const Value t149839 = heap5_67868; !truthy(t149839) ? t149839 : call(heap5_67868, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11044, "", 3, {w_67866, g_67865}, 2)) : g_67865);
if ((less(get(i_67870, NM(108), SITE(101097)), Value(92.0), 1) || (!truthy(always_67867) && !truthy(({ const Value t149840 = get(K_67869, NM(197), SITE(101098)); ({ const Value t149841[] = {Value(function(w11045, "", 1, {i_67870}, 2))}; invoke(t149840, NM(55), SITE(101099), t149841, uint32_t(1)); }); }))))) {
return ({ const Value t149842[] = {K_67869, i_67870, T4_67871}; call(f3_67872, undefined, t149842, uint32_t(3)); });
}
Value y_67874 = ({ const Value t149843 = K_67869; ({ const Value t149844[] = {({ const Value t149845 = get(K_67869, NM(119), SITE(101100)); ({ const Value t149846[] = {get(i_67870, NM(77), SITE(101101))}; invoke(t149845, NM(40), SITE(101102), t149846, uint32_t(1)); }); }), get(i_67870, NM(108), SITE(101103))}; invoke(t149843, NM(297), SITE(101104), t149844, uint32_t(2)); }); });
if (less(y_67874, Value(({ Value t149847 = get(T4_67871, NM(8), SITE(101105)); (num(t149847) - (0.1 * num(get(T4_67871, NM(235), SITE(101106))))); })), 1)) {
return ({ const Value t149848[] = {K_67869, i_67870, T4_67871}; call(f3_67872, undefined, t149848, uint32_t(3)); });
}
const Value t149849 = K_67869; needObject(t149849); Value c2_67875 = get(t149849, NM(128), SITE(101107)); Value Q2_67877 = ({ const Value t149850 = global(NM(50), SITE(101108)); ({ const Value t149851[] = {K_67869}; invoke(t149850, NM(1488), SITE(101109), t149851, uint32_t(1)); }); }); Value mat5_67878 = ({ const Value t149852[] = {K_67869}; call(G.near5_1890, undefined, t149852, uint32_t(1)); });
(void)({ const Value t149853 = Value(function(w11048, "", 3, {K_67869, c2_67875, i_67870}, 2)); set(Q2_67877, NM(125), t149853, SITE(101110)); t149853; });
(void)({ const Value t149854 = Value(function(w11050, "", 4, {K_67869, c2_67875, i_67870}, 2)); set(Q2_67877, NM(946), t149854, SITE(101111)); t149854; });
(void)({ const Value t149855 = Value(function(w11052, "", 3, {K_67869, i_67870}, 2)); set(Q2_67877, NM(1476), t149855, SITE(101112)); t149855; });
(void)({ const Value t149857 = ({ const Value t149856[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_67878, undefined, t149856, uint32_t(1)); }); set(c2_67875, NM(25), t149857, SITE(101113)); t149857; });
(void)({ const Value t149858 = c2_67875; ({ const Value t149859[] = {Value(({ Value t149860 = get(T4_67871, NM(83), SITE(101114)); (num(t149860) - (num(w_67866) * num(get(T4_67871, NM(235), SITE(101115))))); })), y_67874, Value(({ double t149861 = (2.0 * num(w_67866)); (t149861 * num(get(T4_67871, NM(235), SITE(101116)))); })), Value(((num(get(T4_67871, NM(8), SITE(101117))) - num(y_67874)) + 2.0))}; invoke(t149858, NM(44), SITE(101118), t149859, uint32_t(4)); }); });
(void)({ const Value t149863 = ({ const Value t149862[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_67878, undefined, t149862, uint32_t(1)); }); set(c2_67875, NM(25), t149863, SITE(101119)); t149863; });
(void)({ const Value t149864 = c2_67875; ({ const Value t149865[] = {Value(({ Value t149866 = get(T4_67871, NM(83), SITE(101120)); (num(t149866) - (num(w_67866) * num(get(T4_67871, NM(235), SITE(101121))))); })), y_67874, Value(({ double t149867 = (2.0 * num(w_67866)); (t149867 * num(get(T4_67871, NM(235), SITE(101122)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_67871, NM(235), SITE(101123))))))}; invoke(t149864, NM(44), SITE(101124), t149865, uint32_t(4)); }); });
(void)({ const Value t149868[] = {Q2_67877, i_67870, ({ Obj* t149869 = object(2); copyInto(t149869, T4_67871); t149869->put(NM(8), y_67874); Value{t149869}; })}; call(g_67865, undefined, t149868, uint32_t(3)); });
return undefined;
}
// streetAll 72149
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value land_67925 = c[0]; Value t149924 = c[1]; if (t149924.undef()) t149924 = TX(2); Value own8_67926 = t149924; 
(void)(own8_67926 = ({ const Value t149925 = own8_67926; ({ const Value t149926[] = {TX(197)}; invoke(t149925, NM(20), SITE(101165), t149926, uint32_t(1)); }); }));
for (Walk t149927(({ const Value t149929 = global(NM(50), SITE(101166)); ({ const Value t149930[] = {get(land_67925, NM(1361), SITE(101167))}; invoke(t149929, NM(51), SITE(101168), t149930, uint32_t(1)); }); })); t149927.next();) { const Value t149928 = listOf(t149927.now()); Value k_67927 = element(t149928, 0.0); Value f3_67928 = element(t149928, 1.0);
{
Value b_67929 = ({ Value t149932; t149932 = ({ const Value t149933 = get(land_67925, NM(976), SITE(101169)); if (t149933.none()) goto L149931; element(t149933, k_67927); }); L149931: t149932; }); Value w_67930 = ({ const Value t149938 = ({ Value t149935; t149935 = ({ const Value t149937 = ({ const Value t149936 = b_67929; if (t149936.none()) goto L149934; get(t149936, NM(177), SITE(101170)); }); if (t149937.none()) goto L149934; element(t149937, 0.0); }); L149934: t149935; }); truthy(t149938) ? t149938 : Value(0.0); }); Value heap5_67931 = ({ const Value t149944 = ({ const Value t149941 = ({ const Value t149940 = ({ const Value t149939 = b_67929; !truthy(t149939) ? t149939 : Value(less(w_67930, Value(7.0), 1)); }); !truthy(t149940) ? t149940 : Value(less(w_67930, Value(130.0), 0)); }); !truthy(t149941) ? t149941 : Value(!equal(get(b_67929, NM(53), SITE(101171)), Value((-1.0)))); }); !truthy(t149944) ? t149944 : Value(!truthy(({ const Value t149942 = own8_67926; ({ const Value t149943[] = {k_67927}; invoke(t149942, NM(277), SITE(101172), t149943, uint32_t(1)); }); }))); });
(void)({ Value t149955 = get(land_67925, NM(1361), SITE(101175)); ({ const Value t149954 = ({ const Value t149945[] = {f3_67928, ({ const Value t149950 = ({ Value t149947; t149947 = ({ const Value t149948 = b_67929; if (t149948.none()) goto L149946; get(t149948, NM(188), SITE(101173)); }); L149946: t149947; }); truthy(t149950) ? t149950 : Value(((num(({ const Value t149949 = w_67930; truthy(t149949) ? t149949 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t149952; t149952 = ({ const Value t149953 = b_67929; if (t149953.none()) goto L149951; get(t149953, NM(422), SITE(101174)); }); L149951: t149952; }))), Value(function(w11065, "", 0, {heap5_67931, land_67925, k_67927}, 2))}; call(G.onStreet_2206, undefined, t149945, uint32_t(4)); }); put(t149955, k_67927, t149954); t149954; }); });
}
}
return undefined;
}
// curve 72832
Value w11148(const Call& c) { (void)c;   const Value c2_68173 = c.fn->held_()[0]; const Value X_68174 = c.fn->held_()[1]; const Value Y_68175 = c.fn->held_()[2]; const Value ink_68171 = c.fn->held_()[3]; const Value x_68168 = c.fn->held_()[4]; const Value m3_68170 = c.fn->held_()[5]; const Value dir_68172 = c.fn->held_()[6]; const Value y_68169 = c.fn->held_()[7];  Value l_68188 = c[0]; Value f3_68189 = c[1]; Value t150760 = c[2]; if (t150760.undef()) t150760 = Value(true); Value s2_68190 = t150760; 
(void)({ const Value t150761 = c2_68173; invoke(t150761, NM(159), SITE(101653), nullptr, uint32_t(0)); });
(void)({ const Value t150762 = c2_68173; ({ const Value t150763[] = {f11144(element(element(l_68188, 0.0), 0.0), x_68168, m3_68170, dir_68172), Value(f11145(element(element(l_68188, 0.0), 1.0), y_68169, m3_68170))}; invoke(t150762, NM(166), SITE(101654), t150763, uint32_t(2)); }); });
{ double i_68191 = 1.0;
for (; ({ double t150765 = i_68191; less(Value(t150765), lengthOf(l_68188, SITE(101655)), 0); }); (i_68191 = (i_68191 + 1.0))) {
{
Value q2_68192 = element(l_68188, i_68191);
if (less(lengthOf(q2_68192, SITE(101656)), Value(2.0), 1)) { (void)({ const Value t150766 = c2_68173; ({ const Value t150767[] = {f11144(element(q2_68192, 0.0), x_68168, m3_68170, dir_68172), Value(f11145(element(q2_68192, 1.0), y_68169, m3_68170)), f11144(element(q2_68192, 2.0), x_68168, m3_68170, dir_68172), Value(f11145(element(q2_68192, 3.0), y_68169, m3_68170))}; invoke(t150766, NM(212), SITE(101657), t150767, uint32_t(4)); }); });
 } else { (void)({ const Value t150768 = c2_68173; ({ const Value t150769[] = {f11144(element(q2_68192, 0.0), x_68168, m3_68170, dir_68172), Value(f11145(element(q2_68192, 1.0), y_68169, m3_68170))}; invoke(t150768, NM(165), SITE(101658), t150769, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_68189)) {
{
(void)({ const Value t150770 = c2_68173; invoke(t150770, NM(164), SITE(101659), nullptr, uint32_t(0)); });
(void)({ const Value t150771 = f3_68189; set(c2_68173, NM(25), t150771, SITE(101660)); t150771; });
(void)({ const Value t150772 = c2_68173; invoke(t150772, NM(161), SITE(101661), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68190)) {
{
(void)({ const Value t150773 = (equal(s2_68190, Value(true)) ? ink_68171 : s2_68190); set(c2_68173, NM(158), t150773, SITE(101662)); t150773; });
(void)({ const Value t150774 = c2_68173; invoke(t150774, NM(163), SITE(101663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sail2 74241
Value f11230(double a2_68807, double h4_68808, double w_68809, Value P14_68805, Value T4_68794, double m3_68804, Value css12_68797) { Globals& G = *now_; 
(void)({ const Value t152341 = P14_68805; ({ const Value t152342[] = {listed({listed({Value((a2_68807 - (w_68809 * 0.5))), Value(4.0)}), listed({Value((a2_68807 - (w_68809 * 0.62))), Value((h4_68808 * 0.6)), Value((a2_68807 - (w_68809 * 0.3))), Value(h4_68808)}), listed({Value((a2_68807 + (w_68809 * 0.2))), Value((h4_68808 + 1.6))}), listed({Value((a2_68807 + (w_68809 * 0.72))), Value((h4_68808 * 0.55)), Value((a2_68807 + (w_68809 * 0.52))), Value(4.2)})}), ({ const Value t152343 = T4_68794; ({ const Value t152344[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t152343, NM(240), SITE(102615), t152344, uint32_t(1)); }); })}; invoke(t152341, NM(481), SITE(102616), t152342, uint32_t(2)); }); });
if ((m3_68804 > 0.8)) {
(void)({ const Value t152345 = P14_68805; ({ const Value t152346[] = {({ const Value t152347 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t152348[] = {Value(function(w11231, "", 1, {Value(a2_68807), Value(w_68809), Value(h4_68808)}, 2))}; invoke(t152347, NM(16), SITE(102617), t152348, uint32_t(1)); }); }), ({ const Value t152349[] = {G.BLACK11_2233, Value(0.3)}; call(css12_68797, undefined, t152349, uint32_t(2)); }), Value(0.7)}; invoke(t152345, NM(246), SITE(102618), t152346, uint32_t(3)); }); });
}
return undefined;
}
// caverock 76158
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69619 = c[0]; Value i_69620 = c[1]; Value T4_69621 = c[2]; 
const Value t154643 = T4_69621; needObject(t154643); Value r_69622 = get(t154643, NM(126), SITE(104165)); Value P14_69623 = ({ const Value t154644[] = {K_69619, T4_69621, Value((less(({ const Value t154645[] = {Value(1.0)}; call(r_69622, undefined, t154645, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t154644, uint32_t(4)); }); const Value t154646 = K_69619; needObject(t154646); Value c2_69624 = get(t154646, NM(128), SITE(104166)); double W8_69625 = (17.0 + (5.0 * num(({ const Value t154647[] = {Value(2.0)}; call(r_69622, undefined, t154647, uint32_t(1)); })))); double H6_69626 = (20.0 + (9.0 * num(({ const Value t154648[] = {Value(3.0)}; call(r_69622, undefined, t154648, uint32_t(1)); })))); Value st4_69627 = ({ const Value t154649 = T4_69621; ({ const Value t154650[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t154649, NM(240), SITE(104167), t154650, uint32_t(1)); }); }); Value dk_69628 = ({ const Value t154651 = T4_69621; ({ const Value t154652[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t154651, NM(240), SITE(104168), t154652, uint32_t(1)); }); }); Value leaf4_69629 = ({ const Value t154653 = T4_69621; ({ const Value t154654[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t154653, NM(240), SITE(104169), t154654, uint32_t(1)); }); }); Value leaf22_69630 = ({ const Value t154655 = T4_69621; ({ const Value t154656[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t154655, NM(240), SITE(104170), t154656, uint32_t(1)); }); }); Value l_69631 = listed({listed({Value(((-W8_69625) - 2.0)), Value((-1.0))})});
{ double e_69635 = 0.0;
for (; (e_69635 <= 14.0); (e_69635 = (e_69635 + 1.0))) {
{
double u_69636 = (((e_69635 / 14.0) * 2.0) - 1.0); double h4_69637 = ((H6_69626 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69636), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t154658[] = {Value((20.0 + e_69635))}; call(r_69622, undefined, t154658, uint32_t(1)); })) - 0.5))));
(void)({ const Value t154659 = l_69631; ({ const Value t154660[] = {listed({Value((u_69636 * W8_69625)), Value(Jmax(0.4, h4_69637))})}; invoke(t154659, NM(2), SITE(104171), t154660, uint32_t(1)); }); });
}
} }
(void)({ const Value t154661 = l_69631; ({ const Value t154662[] = {listed({Value((W8_69625 + 2.0)), Value((-1.0))})}; invoke(t154661, NM(2), SITE(104172), t154662, uint32_t(1)); }); });
(void)({ const Value t154663 = P14_69623; ({ const Value t154664[] = {l_69631, st4_69627}; invoke(t154663, NM(245), SITE(104173), t154664, uint32_t(2)); }); });
{ double e_69638 = 0.0;
for (; (e_69638 < 7.0); (e_69638 = (e_69638 + 1.0))) {
{
double a2_69639 = (((num(({ const Value t154666[] = {Value((40.0 + e_69638))}; call(r_69622, undefined, t154666, uint32_t(1)); })) - 0.5) * 1.6) * W8_69625); double b_69640 = (H6_69626 * (0.35 + (0.5 * num(({ const Value t154667[] = {Value((50.0 + e_69638))}; call(r_69622, undefined, t154667, uint32_t(1)); })))));
(void)({ const Value t154668 = P14_69623; ({ const Value t154669[] = {listed({listed({Value(a2_69639), Value(b_69640)}), listed({Value((a2_69639 + 1.4)), Value((b_69640 + 1.0))}), listed({Value((a2_69639 + 2.0)), Value((b_69640 - 3.0))}), listed({Value((a2_69639 + 1.2)), Value((b_69640 - 6.4))}), listed({Value((a2_69639 + 0.3)), Value((b_69640 - 4.0))})}), dk_69628, Value(false)}; invoke(t154668, NM(245), SITE(104174), t154669, uint32_t(3)); }); });
}
} }
(void)({ const Value t154670 = P14_69623; ({ const Value t154671[] = {({ const Value t154672 = global(NM(154), SITE(104175)); ({ const Value t154673[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w11337, "", 2, {r_69622, Value(W8_69625), Value(H6_69626)}, 2))}; invoke(t154672, NM(100), SITE(104176), t154673, uint32_t(2)); }); }), ({ const Value t154674[] = {K_69619, Value(0.32)}; call(G.shade5_2313, undefined, t154674, uint32_t(2)); }), Value(0.9)}; invoke(t154670, NM(246), SITE(104177), t154671, uint32_t(3)); }); });
{ double e_69645 = 0.0;
for (; (e_69645 < 11.0); (e_69645 = (e_69645 + 1.0))) {
{
double u_69646 = (((e_69645 / 10.0) * 2.0) - 1.0); double h4_69647 = (H6_69626 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69646), 3.4))), 0.6));
(void)({ const Value t154676 = P14_69623; ({ const Value t154677[] = {({ const Value t154678[] = {({ Value t154679 = get(i_69620, NM(106), SITE(104178)); add(t154679, Value(e_69645)); }), Value((u_69646 * W8_69625)), Value(Jmax(1.4, (h4_69647 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t154680[] = {Value((100.0 + e_69645))}; call(r_69622, undefined, t154680, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t154681[] = {Value((112.0 + e_69645))}; call(r_69622, undefined, t154681, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t154678, uint32_t(7)); }), (truthy(double(i32(e_69645) & i32(1.0))) ? leaf4_69629 : leaf22_69630)}; invoke(t154676, NM(245), SITE(104179), t154677, uint32_t(2)); }); });
}
} }
double cy_69632 = 5.4;
(void)({ const Value t154682 = P14_69623; ({ const Value t154683[] = {listed({listed({Value((-4.4)), Value(cy_69632)}), listed({Value((-5.0)), Value((cy_69632 + 4.6)), Value((-1.6)), Value((cy_69632 + 6.0))}), listed({Value(1.4), Value((cy_69632 + 6.8)), Value(3.6), Value((cy_69632 + 4.0))}), listed({Value(4.6), Value((cy_69632 + 2.0)), Value(3.8), Value(cy_69632)})}), ({ const Value t154684 = K_69619; ({ const Value t154685[] = {({ const Value t154686 = K_69619; ({ const Value t154687[] = {G.BLACK12_2310, get(get(K_69619, NM(171), SITE(104180)), NM(78), SITE(104181)), Value(0.4)}; invoke(t154686, NM(234), SITE(104182), t154687, uint32_t(3)); }); }), Value(0.92)}; invoke(t154684, NM(233), SITE(104183), t154685, uint32_t(2)); }); })}; invoke(t154682, NM(481), SITE(104184), t154683, uint32_t(2)); }); });
{ double e_69648 = 0.0;
for (; (e_69648 < 5.0); (e_69648 = (e_69648 + 1.0))) {
(void)({ const Value t154689 = P14_69623; ({ const Value t154690[] = {listed({listed({Value(((-3.0) + (e_69648 * 1.4))), Value(((cy_69632 + 5.6) - (0.3 * std::fabs((e_69648 - 2.0)))))}), listed({Value(((-2.7) + (e_69648 * 1.4))), add(Value((cy_69632 + 3.8)), ({ const Value t154691[] = {Value((130.0 + e_69648))}; call(r_69622, undefined, t154691, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69648 * 1.4))), Value(((cy_69632 + 5.6) - (0.3 * std::fabs((e_69648 - 2.0)))))})}), st4_69627, Value(false)}; invoke(t154689, NM(245), SITE(104185), t154690, uint32_t(3)); }); });
} }
Value gold_69633 = ({ const Value t154692 = T4_69621; ({ const Value t154693[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t154692, NM(240), SITE(104186), t154693, uint32_t(1)); }); });
(void)({ const Value t154694 = P14_69623; ({ const Value t154695[] = {listed({listed({Value((-1.4)), Value(cy_69632)}), listed({Value((-1.5)), Value((cy_69632 + 0.6)), Value((-0.6)), Value((cy_69632 + 0.7))}), listed({Value((-0.8)), Value((cy_69632 + 1.7)), Value((-0.3)), Value((cy_69632 + 1.9))}), listed({Value((-0.4)), Value((cy_69632 + 2.5)), Value(0.0), Value((cy_69632 + 2.8))}), listed({Value(0.4), Value((cy_69632 + 2.5)), Value(0.3), Value((cy_69632 + 1.9))}), listed({Value(0.8), Value((cy_69632 + 1.7)), Value(0.6), Value((cy_69632 + 0.7))}), listed({Value(1.5), Value((cy_69632 + 0.6)), Value(1.4), Value(cy_69632)})}), gold_69633}; invoke(t154694, NM(481), SITE(104187), t154695, uint32_t(2)); }); });
if (less(get(get(K_69619, NM(171), SITE(104188)), NM(203), SITE(104189)), Value(0.01), 1)) {
{
(void)({ const Value t154696[] = {K_69619, ({ const Value t154697 = P14_69623; ({ const Value t154698[] = {Value(0.0)}; invoke(t154697, NM(83), SITE(104190), t154698, uint32_t(1)); }); }), ({ const Value t154699 = P14_69623; ({ const Value t154700[] = {Value((cy_69632 + 1.6))}; invoke(t154699, NM(241), SITE(104191), t154700, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69621, NM(235), SITE(104192))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69619, NM(171), SITE(104193)), NM(203), SITE(104194)))))}; call(G.glow2_2242, undefined, t154696, uint32_t(6)); });
(void)({ const Value t154701[] = {K_69619, P14_69623, listed({listed({Value((-3.0)), Value((cy_69632 + 0.5))}), listed({Value(3.0), Value((cy_69632 + 0.5))})}), G.WARM13_2309, Value(1.0), Value(1.2)}; call(G.lampRow_2292, undefined, t154701, uint32_t(6)); });
}
}
(void)({ const Value t154702 = P14_69623; ({ const Value t154703[] = {listed({listed({Value(3.6), Value((cy_69632 + 0.1))}), listed({Value((-4.6)), Value((cy_69632 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t154704 = T4_69621; ({ const Value t154705[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154704, NM(240), SITE(104195), t154705, uint32_t(1)); }); })}; invoke(t154702, NM(245), SITE(104196), t154703, uint32_t(2)); }); });
(void)({ const Value t154706 = P14_69623; ({ const Value t154707[] = {({ Arr* t154708 = array(2); t154708->push(listed({listed({Value((-4.6)), Value((cy_69632 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t154708, ({ const Value t154709 = global(NM(154), SITE(104197)); ({ const Value t154710[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11338, "", 2, {Value(cy_69632)}, 2))}; invoke(t154709, NM(100), SITE(104198), t154710, uint32_t(2)); }); })); Value{t154708}; }), ({ const Value t154711 = T4_69621; ({ const Value t154712[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t154711, NM(240), SITE(104199), t154712, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69621, NM(235), SITE(104200))))))}; invoke(t154706, NM(246), SITE(104201), t154707, uint32_t(3)); }); });
Value f3_69634 = Value(array());
{ double e_69651 = 0.0;
for (; (e_69651 <= 8.0); (e_69651 = (e_69651 + 1.0))) {
(void)({ const Value t154714 = f3_69634; ({ const Value t154715[] = {listed({Value((4.0 + (e_69651 * 1.1))), Value(({ double t154716 = ((cy_69632 + 4.0) - (e_69651 * 0.55)); (t154716 - (0.7 * std::sin(((e_69651 / 8.0) * M_PI)))); }))})}; invoke(t154714, NM(2), SITE(104202), t154715, uint32_t(1)); }); });
} }
(void)({ const Value t154717 = P14_69623; ({ const Value t154718[] = {listed({f3_69634}), get(T4_69621, NM(48), SITE(104203)), Value(0.7)}; invoke(t154717, NM(246), SITE(104204), t154718, uint32_t(3)); }); });
(void)({ const Value t154719 = f3_69634; ({ const Value t154720[] = {Value(function(w11339, "", 2, {P14_69623, K_69619, T4_69621}, 2))}; invoke(t154719, NM(21), SITE(104205), t154720, uint32_t(1)); }); });
if ((less(get(T4_69621, NM(235), SITE(104206)), Value(3.0), 1) && less(get(get(K_69619, NM(171), SITE(104207)), NM(203), SITE(104208)), Value(0.7), 0))) {
{
(void)({ const Value t154721 = K_69619; ({ const Value t154722[] = {Value(({ Value t154723 = get(i_69620, NM(77), SITE(104209)); (num(t154723) - (num(get(P14_69623, NM(114), SITE(104210))) * 13.5)); })), Value((num(get(i_69620, NM(108), SITE(104211))) - 1.6)), ({ Obj* t154724 = object(3); copyInto(t154724, ({ const Value t154725 = K_69619; ({ const Value t154726[] = {get(i_69620, NM(106), SITE(104212))}; invoke(t154725, NM(353), SITE(104213), t154726, uint32_t(1)); }); })); t154724->put(NM(114), get(P14_69623, NM(114), SITE(104214))); t154724->put(NM(57), TX(624)); Value{t154724}; })}; invoke(t154721, NM(125), SITE(104215), t154722, uint32_t(3)); }); });
(void)({ const Value t154727 = K_69619; ({ const Value t154728[] = {Value(({ Value t154729 = get(i_69620, NM(77), SITE(104216)); (num(t154729) - (num(get(P14_69623, NM(114), SITE(104217))) * 14.6)); })), Value((num(get(i_69620, NM(108), SITE(104218))) - 1.6)), ({ Obj* t154730 = object(3); copyInto(t154730, ({ const Value t154731 = K_69619; ({ const Value t154732[] = {add(get(i_69620, NM(106), SITE(104219)), Value(3.0))}; invoke(t154731, NM(353), SITE(104220), t154732, uint32_t(1)); }); })); t154730->put(NM(114), get(P14_69623, NM(114), SITE(104221))); t154730->put(NM(135), Value(0.64)); Value{t154730}; })}; invoke(t154727, NM(125), SITE(104222), t154728, uint32_t(3)); }); });
}
}
(void)({ c2_69624; undefined; });
return undefined;
}
// dhows 78148
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_70829 = c[0]; Value i_70830 = c[1]; Value T4_70831 = c[2]; 
const Value t158172 = K_70829; needObject(t158172); Value c2_70832 = get(t158172, NM(128), SITE(106215));
{ double j_70833 = 0.0;
for (; (j_70833 < 2.0); (j_70833 = (j_70833 + 1.0))) {
{
double v_70834 = (2.6 - (j_70833 * 0.6)); const Value t158179 = listOf(({ const Value t158174[] = {K_70829, ({ Value t158178 = ({ Value t158177 = get(K_70829, NM(123), SITE(106216)); add(t158177, Value((130.0 * num(({ const Value t158175 = T4_70831; ({ const Value t158176[] = {Value(91.0)}; invoke(t158175, NM(126), SITE(106217), t158176, uint32_t(1)); }); }))))); }); add(t158178, Value((j_70833 * 60.0))); }), Value(v_70834), Value(160.0), Value(14.0), Value(((j_70833 * 24.0) - 12.0))}; call(G.sail_2037, undefined, t158174, uint32_t(6)); })); Value u_70835 = element(t158179, 0.0); Value off3_70836 = element(t158179, 1.0); Value h4_70837 = element(t158179, 2.0); Value z_70838 = add(Value(({ Value t158183 = get(i_70830, NM(108), SITE(106218)); (num(t158183) * (truthy(({ Value t158181; t158181 = ({ const Value t158182 = get(K_70829, NM(121), SITE(106219)); if (t158182.none()) goto L158180; get(t158182, NM(1342), SITE(106220)); }); L158180: t158181; })) ? 1.0 : (1.0 + (0.3 * j_70833)))); })), off3_70836); Value dir_70839 = ({ const Value t158184[] = {h4_70837, Value(0.3)}; call(G.broad_2038, undefined, t158184, uint32_t(2)); }); double m3_70840 = ({ Value t158185 = get(K_70829, NM(181), SITE(106221)); (num(t158185) / num(add(z_70838, get(K_70829, NM(285), SITE(106222))))); }); Value x_70841 = ({ const Value t158186 = K_70829; ({ const Value t158187[] = {add(get(i_70830, NM(77), SITE(106223)), u_70835), z_70838}; invoke(t158186, NM(296), SITE(106224), t158187, uint32_t(2)); }); }); Value y_70842 = ({ const Value t158188 = K_70829; ({ const Value t158189[] = {Value(0.0), z_70838}; invoke(t158188, NM(297), SITE(106225), t158189, uint32_t(2)); }); }); Value P14_70843 = ({ const Value t158190[] = {K_70829, x_70841, y_70842, Value(m3_70840), get(T4_70831, NM(48), SITE(106226)), dir_70839}; call(G.pen5_2241, undefined, t158190, uint32_t(6)); }); Value g_70844 = get(c2_70832, NM(45), SITE(106227));
if ((less(x_70841, Value((num(get(get(K_70829, NM(82), SITE(106228)), NM(7), SITE(106229))) - (20.0 * m3_70840))), 0) || less(x_70841, add(get(K_70829, NM(300), SITE(106230)), Value((20.0 * m3_70840))), 1))) {
continue;
}
(void)({ const double t158191 = 0.9; set(c2_70832, NM(162), Value(t158191), SITE(106231)); t158191; });
(void)({ const Value t158192[] = {K_70829, x_70841, y_70842, Value((16.0 * m3_70840)), Value((2.0 * m3_70840)), Value(0.24)}; call(G.mirrorOf_2289, undefined, t158192, uint32_t(6)); });
(void)({ const Value t158193 = P14_70843; ({ const Value t158194[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t158195 = T4_70831; ({ const Value t158196[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t158195, NM(240), SITE(106232), t158196, uint32_t(1)); }); })}; invoke(t158193, NM(481), SITE(106233), t158194, uint32_t(2)); }); });
(void)({ const Value t158197 = P14_70843; ({ const Value t158198[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t158199 = T4_70831; ({ const Value t158200[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t158199, NM(240), SITE(106234), t158200, uint32_t(1)); }); }), Value(1.0)}; invoke(t158197, NM(246), SITE(106235), t158198, uint32_t(3)); }); });
(void)({ const Value t158201 = P14_70843; ({ const Value t158202[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t158203 = T4_70831; ({ const Value t158204[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t158203, NM(240), SITE(106236), t158204, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_70840)))}; invoke(t158201, NM(246), SITE(106237), t158202, uint32_t(3)); }); });
(void)({ const Value t158205 = P14_70843; ({ const Value t158206[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t158207 = T4_70831; ({ const Value t158208[] = {(truthy(j_70833) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t158207, NM(240), SITE(106238), t158208, uint32_t(1)); }); })}; invoke(t158205, NM(481), SITE(106239), t158206, uint32_t(2)); }); });
{ double e_70845 = 0.0;
for (; (e_70845 < 3.0); (e_70845 = (e_70845 + 1.0))) {
(void)({ const Value t158210 = P14_70843; ({ const Value t158211[] = {Value(((-4.0) + (e_70845 * 2.6))), Value(2.3), Value(0.28), ({ const Value t158212 = T4_70831; ({ const Value t158213[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t158212, NM(240), SITE(106240), t158213, uint32_t(1)); }); }), Value(false)}; invoke(t158210, NM(231), SITE(106241), t158211, uint32_t(5)); }); });
} }
if (less(get(get(K_70829, NM(171), SITE(106242)), NM(203), SITE(106243)), Value(0.01), 1)) {
(void)({ const Value t158214[] = {K_70829, P14_70843, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2349, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t158214, uint32_t(6)); });
}
(void)({ const Value t158215 = g_70844; set(c2_70832, NM(45), t158215, SITE(106244)); t158215; });
}
} }
return undefined;
}
// function 78270
Value w11505(const Call& c) { (void)c;     Value a2_70920 = c[0]; 
return listed({a2_70920, Value(4.0)});
}
// species 79208
Value w11590(const Call& c) { (void)c;     Value r_71331 = c[0]; 
return (less(r_71331, Value(0.34), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71331, Value(0.62), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : (less(r_71331, Value(0.8), 0) ? listed({TX(8007), Value(6.0), Value(11.0)}) : listed({TX(2037), Value(3.0), Value(5.0)}))));
}
// function 80156
Value w11646(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71454 = c.fn->held_()[0]; const Value K_71456 = c.fn->held_()[1]; const Value S37_71453 = c.fn->held_()[2]; const Value cane2_71457 = c.fn->held_()[3]; const Value mat5_71455 = c.fn->held_()[4];   
{ double e_71458 = 0.0;
for (; (e_71458 < 3.0); (e_71458 = (e_71458 + 1.0))) {
{
double x_71459 = ((-1.7) + (e_71458 * 1.4));
(void)({ const Value t159752 = P14_71454; ({ const Value t159753[] = {listed({listed({Value((x_71459 - 0.6)), Value(0.0)}), listed({Value((x_71459 - 0.56)), Value(0.42)}), listed({Value((x_71459 - 0.28)), Value(0.72)}), listed({Value((x_71459 + 0.28)), Value(0.72)}), listed({Value((x_71459 + 0.56)), Value(0.42)}), listed({Value((x_71459 + 0.6)), Value(0.0)})}), ({ const Value t159754 = K_71456; ({ const Value t159755[] = {({ const Value t159756 = get(K_71456, NM(171), SITE(107153)); ({ const Value t159757[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t159756, NM(267), SITE(107154), t159757, uint32_t(1)); }); }), Value(0.3)}; invoke(t159754, NM(233), SITE(107155), t159755, uint32_t(2)); }); })}; invoke(t159752, NM(245), SITE(107156), t159753, uint32_t(2)); }); });
(void)({ const Value t159758 = K_71456; ({ const Value t159759[] = {TX(1028), Value((num(add(get(S37_71453, NM(83), SITE(107157)), Value(x_71459))) - 0.1)), get(S37_71453, NM(108), SITE(107158)), made(SHAPE(1742), {Value((truthy(double(i32(e_71458) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t159760 = (num(get(K_71456, NM(123), SITE(107159))) * 1.6); (t159760 + (e_71458 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t159762 = listed({TX(7969), TX(431), TX(8132)}); element(t159762, Jmod(num(({ double t159761 = e_71458; add(Value(t159761), get(S37_71453, NM(110), SITE(107160))); })), 3.0)); })})}; invoke(t159758, NM(946), SITE(107161), t159759, uint32_t(4)); }); });
(void)({ const Value t159763 = P14_71454; ({ const Value t159764[] = {({ const Value t159767 = ({ const Value t159765 = global(NM(154), SITE(107162)); ({ const Value t159766[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11647, "", 2, {Value(x_71459)}, 2))}; invoke(t159765, NM(100), SITE(107163), t159766, uint32_t(2)); }); }); ({ const Value t159768[] = {listed({listed({listed({Value((x_71459 - 0.58)), Value(0.3)}), listed({Value((x_71459 + 0.58)), Value(0.3)})})})}; invoke(t159767, NM(386), SITE(107164), t159768, uint32_t(1)); }); }), cane2_71457, Value(1.0)}; invoke(t159763, NM(246), SITE(107165), t159764, uint32_t(3)); }); });
}
} }
(void)({ const Value t159769 = P14_71454; ({ const Value t159770[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t159771[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71455, undefined, t159771, uint32_t(1)); })}; invoke(t159769, NM(82), SITE(107166), t159770, uint32_t(5)); }); });
(void)({ const Value t159772[] = {K_71456, add(get(S37_71453, NM(83), SITE(107167)), Value(2.7)), add(get(S37_71453, NM(108), SITE(107168)), Value(0.2)), Value(double(i32(num(get(S37_71453, NM(110), SITE(107169)))) & i32(4095.0))), made(SHAPE(1288), {Value((-1.0)), TX(866)})}; call(G.farmer_2285, undefined, t159772, uint32_t(5)); });
return undefined;
}
// function 82159
Value w11797(const Call& c) { (void)c;     Value a2_72146 = c[0]; Value b_72147 = c[1]; 
return Value(({ Value t161263 = element(b_72147, 3.0); (num(t161263) - num(element(a2_72146, 3.0))); }));
}
// balloons 82493
Value w11826(const Call& c) { Globals& G = *now_; (void)c;     Value K_72352 = c[0]; Value i_72353 = c[1]; Value T4_72354 = c[2]; 
const Value t162134 = K_72352; needObject(t162134); Value c2_72355 = get(t162134, NM(128), SITE(108517)); Value time_72356 = get(t162134, NM(123), SITE(108518)); Value L3_72357 = get(t162134, NM(171), SITE(108519)); double a2_72358 = ({ double t162138 = ({ Value t162137 = ({ const Value t162135[] = {Value(Jmod(num(get(get(K_72352, NM(121), SITE(108520)), NM(122), SITE(108521))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_225, undefined, t162135, uint32_t(3)); }); (num(t162137) * (1.0 - num(({ const Value t162136[] = {Value(Jmod(num(get(get(K_72352, NM(121), SITE(108522)), NM(122), SITE(108523))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_225, undefined, t162136, uint32_t(3)); })))); }); (t162138 * ((less(get(get(K_72352, NM(120), SITE(108524)), NM(319), SITE(108525)), Value(7.0), 0) && less(get(get(K_72352, NM(120), SITE(108526)), NM(103), SITE(108527)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_72358 < 0.02)) {
return undefined;
}
(void)({ const Value t162139 = c2_72355; invoke(t162139, NM(31), SITE(108528), nullptr, uint32_t(0)); });
(void)({ const double t162140 = a2_72358; set(c2_72355, NM(45), Value(t162140), SITE(108529)); t162140; });
{ Box* j_72359 = box(Value(0.0));
for (bool t162141 = false;; t162141 = true) { if (t162141) { j_72359 = box(j_72359->v); (j_72359->v = Value((num(j_72359->v) + 1.0)));
 } if (!less(j_72359->v, Value(4.0), 0)) break;
{
double z_72361 = ({ Value t162142 = get(i_72353, NM(108), SITE(108530)); (num(t162142) * (0.8 + (0.6 * num(f11827(1.0, i_72353, j_72359))))); }); double m3_72362 = ({ Value t162143 = get(K_72352, NM(181), SITE(108531)); (num(t162143) / num(add(Value(z_72361), get(K_72352, NM(285), SITE(108532))))); }); Value P14_72363 = ({ const Value t162144[] = {K_72352, ({ const Value t162145 = K_72352; ({ const Value t162146[] = {({ Value t162148 = ({ Value t162147 = get(i_72353, NM(77), SITE(108533)); add(t162147, Value(((num(j_72359->v) - 1.5) * 90.0))); }); add(t162148, Value((40.0 * num(f11827(2.0, i_72353, j_72359))))); }), Value(z_72361)}; invoke(t162145, NM(296), SITE(108534), t162146, uint32_t(2)); }); }), Value(({ Value t162156 = add(get(get(K_72352, NM(82), SITE(108535)), NM(8), SITE(108536)), Value(116.0)); Jmax(num(t162156), ({ Value t162155 = ({ const Value t162149 = K_72352; ({ const Value t162150[] = {({ const Value t162151 = get(K_72352, NM(119), SITE(108537)); ({ const Value t162152[] = {get(i_72353, NM(77), SITE(108538))}; invoke(t162151, NM(40), SITE(108539), t162152, uint32_t(1)); }); }), Value(z_72361)}; invoke(t162149, NM(297), SITE(108540), t162150, uint32_t(2)); }); }); (num(t162155) - (({ double t162154 = (20.0 + (60.0 * num(f11827(3.0, i_72353, j_72359)))); (t162154 + (4.0 * std::sin(num(({ double t162153 = (num(time_72356) * 0.05); add(Value(t162153), j_72359->v); }))))); }) * m3_72362)); })); })), Value((Jmax(m3_72362, 0.5) * 1.2)), get(T4_72354, NM(48), SITE(108541))}; call(G.pen5_2241, undefined, t162144, uint32_t(5)); }); Value cols_72364 = listed({({ Value t162158 = G.SHADE_2475; element(t162158, Jmod(num(({ Value t162157 = j_72359->v; add(t162157, get(i_72353, NM(106), SITE(108542))); })), 6.0)); }), ({ Value t162160 = G.SHADE_2475; element(t162160, Jmod(num(({ double t162159 = ((num(j_72359->v) * 2.0) + 3.0); add(Value(t162159), get(i_72353, NM(106), SITE(108543))); })), 6.0)); })});
(void)({ const double t162161 = 0.8; set(c2_72355, NM(162), Value(t162161), SITE(108544)); t162161; });
{ double e_72367 = 0.0;
for (; (e_72367 < 6.0); (e_72367 = (e_72367 + 1.0))) {
{

(void)({ const Value t162163 = P14_72363; ({ const Value t162164[] = {listed({listed({Value((f11828(e_72367) * 0.16)), Value(0.0)}), listed({Value(f11828(e_72367)), Value(6.0), Value(f11828(e_72367)), Value(12.0)}), listed({Value(f11828(e_72367)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f11828((e_72367 + 1.0))), Value(20.0), Value(f11828((e_72367 + 1.0))), Value(12.0)}), listed({Value(f11828((e_72367 + 1.0))), Value(6.0), Value((f11828((e_72367 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t162165 = T4_72354; ({ const Value t162166[] = {element(cols_72364, double(i32(e_72367) & i32(1.0)))}; invoke(t162165, NM(240), SITE(108545), t162166, uint32_t(1)); }); }), Value(false)}; invoke(t162163, NM(481), SITE(108546), t162164, uint32_t(3)); }); });
}
} }
(void)({ const Value t162167 = P14_72363; ({ const Value t162168[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t162167, NM(481), SITE(108547), t162168, uint32_t(2)); }); });
(void)({ const Value t162169 = P14_72363; ({ const Value t162170[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t162171 = T4_72354; ({ const Value t162172[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t162171, NM(240), SITE(108548), t162172, uint32_t(1)); }); })}; invoke(t162169, NM(82), SITE(108549), t162170, uint32_t(5)); }); });
(void)({ const Value t162173 = P14_72363; ({ const Value t162174[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t162173, NM(246), SITE(108550), t162174, uint32_t(1)); }); });
double fire4_72365 = ((std::sin(({ double t162175 = (num(time_72356) * 0.7); (t162175 + (num(j_72359->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_72365)) {
(void)({ const Value t162176[] = {K_72352, ({ const Value t162177 = P14_72363; ({ const Value t162178[] = {Value(0.0)}; invoke(t162177, NM(83), SITE(108551), t162178, uint32_t(1)); }); }), ({ const Value t162179 = P14_72363; ({ const Value t162180[] = {Value(3.0)}; invoke(t162179, NM(241), SITE(108552), t162180, uint32_t(1)); }); }), Value((12.0 * num(get(P14_72363, NM(235), SITE(108553))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_72357, NM(203), SITE(108554))))))}; call(G.glow2_2242, undefined, t162176, uint32_t(6)); });
}
}
} }
(void)({ const Value t162181 = c2_72355; invoke(t162181, NM(38), SITE(108555), nullptr, uint32_t(0)); });
return undefined;
}
// function 85658
Value w12088(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74148 = num(c.fn->held_()[0]); const double h4_74146 = num(c.fn->held_()[1]); const double r_74145 = num(c.fn->held_()[2]); const double d_74137 = num(c.fn->held_()[3]);  Value __74153 = c[0]; Value e_74154 = c[1]; 
double a2_74155 = ({ double t167514 = (num(e_74154) / 9.0); (t167514 * G.TAU43_2534); });
return listed({listed({Value(f12086(cx_74148, d_74137)), Value((h4_74146 + 0.3))}), listed({Value(f12086((cx_74148 + (std::cos(a2_74155) * r_74145)), d_74137)), Value((h4_74146 + ((std::sin(a2_74155) * r_74145) * 0.4)))})});
}
// function 87203
Value w12221(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74562 = c.fn->held_()[0];  Value __74563 = c[0]; Value i_74564 = c[1]; 
return ({ const Value t168397[] = {q2_74562, i_74564}; call(G.rest_2650, undefined, t168397, uint32_t(2)); });
}
// lampOf 87507
Value w12243(const Call& c) { Globals& G = *now_; (void)c;     Value w_74643 = c[0]; Value s2_74644 = c[1]; 
Value t_74645 = get(({ const Value t168522[] = {w_74643, s2_74644}; call(G.chapter_2664, undefined, t168522, uint32_t(2)); }), NM(1290), SITE(112299));
if (!truthy(t_74645)) {
return Value(0.0);
}
double v_74646 = 0.1;
for (Walk t168523(get(t_74645, NM(76), SITE(112300))); t168523.next();) { Value h4_74647 = t168523.now();
(void)(v_74646 = ({ double t168529 = v_74646; Jmax(t168529, num(({ const Value t168524[] = {Value(0.1), ({ Value t168525 = G.LAMP4_2672; element(t168525, get(h4_74647, NM(56), SITE(112301))); }), Value(({ Value t168528 = ({ const Value t168526[] = {Value((num(s2_74644) - num(get(h4_74647, NM(95), SITE(112302))))), Value((-30.0)), Value(170.0)}; call(G.ease_225, undefined, t168526, uint32_t(3)); }); (num(t168528) * num(({ const Value t168527[] = {Value((num(get(h4_74647, NM(96), SITE(112303))) - num(s2_74644))), Value((-30.0)), Value(170.0)}; call(G.ease_225, undefined, t168527, uint32_t(3)); }))); }))}; call(G.mix3_223, undefined, t168524, uint32_t(3)); }))); }));
}
return Value(v_74646);
}
// glow 87633
Value w12261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74719 = c[0]; Value y_74720 = c[1]; Value r_74721 = c[2]; Value v_74722 = c[3]; Value a2_74723 = c[4]; 
const Value t168664 = self; needObject(t168664); Value c2_74724 = get(t168664, NM(128), SITE(112401)); Value g_74725 = ({ const Value t168665 = c2_74724; ({ const Value t168666[] = {x_74719, y_74720, Value(0.0), x_74719, y_74720, r_74721}; invoke(t168665, NM(42), SITE(112402), t168666, uint32_t(6)); }); });
(void)({ const Value t168667 = g_74725; ({ const Value t168668[] = {Value(0.0), ({ const Value t168669[] = {v_74722, a2_74723}; call(G.css3_2681, undefined, t168669, uint32_t(2)); })}; invoke(t168667, NM(43), SITE(112403), t168668, uint32_t(2)); }); });
(void)({ const Value t168670 = g_74725; ({ const Value t168671[] = {Value(0.4), ({ const Value t168672[] = {v_74722, Value((num(a2_74723) * 0.3))}; call(G.css3_2681, undefined, t168672, uint32_t(2)); })}; invoke(t168670, NM(43), SITE(112404), t168671, uint32_t(2)); }); });
(void)({ const Value t168673 = g_74725; ({ const Value t168674[] = {Value(1.0), ({ const Value t168675[] = {v_74722, Value(0.0)}; call(G.css3_2681, undefined, t168675, uint32_t(2)); })}; invoke(t168673, NM(43), SITE(112405), t168674, uint32_t(2)); }); });
(void)({ const Value t168676 = g_74725; set(c2_74724, NM(25), t168676, SITE(112406)); t168676; });
(void)({ const Value t168677 = c2_74724; ({ const Value t168678[] = {Value((num(x_74719) - num(r_74721))), Value((num(y_74720) - num(r_74721))), Value((2.0 * num(r_74721))), Value((2.0 * num(r_74721)))}; invoke(t168677, NM(44), SITE(112407), t168678, uint32_t(4)); }); });
return undefined;
}
// furnace 87936
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74915 = c[0]; Value w_74916 = c[1]; Value h4_74917 = c[2]; Value sd_74918 = c[3]; 
Value st4_74919 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t168999 = B12_74915; ({ const Value t169000[] = {listed({listed({Value(((-num(w_74916)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_74916)) * 0.34)), Value((num(h4_74917) * 0.5))}), listed({Value(((-num(w_74916)) * 0.16)), Value((num(h4_74917) * 0.7))}), listed({Value(((-num(w_74916)) * 0.14)), h4_74917}), listed({Value((num(w_74916) * 0.14)), h4_74917}), listed({Value((num(w_74916) * 0.16)), Value((num(h4_74917) * 0.7))}), listed({Value((num(w_74916) * 0.34)), Value((num(h4_74917) * 0.5))}), listed({Value((num(w_74916) * 0.3)), Value(0.0)})}), st4_74919}; invoke(t168999, NM(245), SITE(112548), t169000, uint32_t(2)); }); });
(void)({ const Value t169001 = B12_74915; ({ const Value t169002[] = {Value(((-num(w_74916)) * 0.34)), Value(0.0), Value((num(w_74916) * 0.68)), Value((num(h4_74917) * 0.7)), Value(0.4)}; invoke(t169001, NM(15), SITE(112549), t169002, uint32_t(5)); }); });
(void)({ const Value t169003 = B12_74915; ({ const Value t169004[] = {Value(((-num(w_74916)) * 0.2)), Value((num(h4_74917) * 0.08)), Value((num(w_74916) * 0.4)), Value((num(h4_74917) * 0.1)), ({ const Value t169005[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css3_2681, undefined, t169005, uint32_t(2)); }), Value(0.0)}; invoke(t169003, NM(82), SITE(112550), t169004, uint32_t(6)); }); });
(void)({ const Value t169006 = B12_74915; ({ const Value t169007[] = {Value(0.0), Value((num(h4_74917) * 0.13)), Value((num(w_74916) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t169006, NM(314), SITE(112551), t169007, uint32_t(5)); }); });
{ double i_74920 = 0.0;
for (; (i_74920 < 4.0); (i_74920 = (i_74920 + 1.0))) {
(void)({ const Value t169009 = B12_74915; ({ const Value t169010[] = {listed({listed({Value(((-num(w_74916)) * 0.33)), Value((num(h4_74917) * (0.26 + (0.07 * i_74920))))}), listed({Value((num(w_74916) * 0.33)), Value((num(h4_74917) * (0.26 + (0.07 * i_74920))))})}), null, Value(0.0), Value(0.5)}; invoke(t169009, NM(48), SITE(112552), t169010, uint32_t(4)); }); });
} }
(void)({ const Value t169011 = B12_74915; ({ const Value t169012[] = {listed({listed({Value(((-num(w_74916)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_74916)) * 0.5)), Value((num(h4_74917) * 0.8))}), listed({Value(((-num(w_74916)) * 0.14)), Value((num(h4_74917) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t169011, NM(48), SITE(112553), t169012, uint32_t(3)); }); });
(void)({ const Value t169013 = B12_74915; ({ const Value t169014[] = {listed({listed({Value((num(w_74916) * 0.5)), Value(0.0)}), listed({Value((num(w_74916) * 0.5)), Value((num(h4_74917) * 0.66))}), listed({Value((num(w_74916) * 0.2)), Value((num(h4_74917) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t169013, NM(48), SITE(112554), t169014, uint32_t(3)); }); });
(void)({ const Value t169015 = B12_74915; ({ const Value t169016[] = {Value((num(w_74916) * 0.26)), Value(0.0), Value((num(w_74916) * 0.26)), Value((num(h4_74917) * 0.3)), element(G.STONE3_2690, 3.0)}; invoke(t169015, NM(82), SITE(112555), t169016, uint32_t(5)); }); });
(void)({ const Value t169017 = B12_74915; ({ const Value t169018[] = {Value((num(w_74916) * 0.28)), Value((num(w_74916) * 0.5)), Value(1.0), Value((num(h4_74917) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_74918, Value(0.8)}; invoke(t169017, NM(1606), SITE(112556), t169018, uint32_t(10)); }); });
(void)({ const Value t169019 = B12_74915; ({ const Value t169020[] = {listed({listed({Value(((-num(w_74916)) * 0.14)), h4_74917}), listed({Value(((-num(w_74916)) * 0.14)), add(h4_74917, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t169019, NM(48), SITE(112557), t169020, uint32_t(3)); }); });
return undefined;
}
// swing 88498
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75290 = c[0]; 
(void)({ const Value t169855 = E2_75290; ({ const Value t169856[] = {TX(1337), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t169855, NM(448), SITE(112914), t169856, uint32_t(5)); }); });
double L3_75291 = 3.5;
for (Walk t169857(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t169857.next();) { const Value t169858 = listOf(t169857.now()); Value k_75292 = element(t169858, 0.0); Value x_75293 = element(t169858, 1.0); Value T4_75294 = element(t169858, 2.0);
{
double a2_75295 = (truthy(({ const bool t169862 = less(get(E2_75290, NM(923), SITE(112916)), Value(0.3), 1); !t169862 ? Value(t169862) : get(E2_75290, NM(263), SITE(112917)); })) ? (0.55 * std::sin(({ double t169861 = ({ Value t169859 = add(get(E2_75290, NM(122), SITE(112915)), T4_75294); (num(t169859) * G.TAU46_2701); }); (t169861 / ({ double t169860 = G.TAU46_2701; (t169860 * std::sqrt((L3_75291 / G.G8_2702))); })); }))) : 0.0); Value sx_75296 = add(x_75293, Value((((equal(k_75292, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_75295)) * L3_75291))); double sy_75297 = (4.2 - (std::cos(a2_75295) * L3_75291));
(void)({ const Value t169863 = get(E2_75290, NM(633), SITE(112918)); ({ const Value t169864[] = {listed({listed({listed({x_75293, Value(4.2)}), listed({sx_75296, Value(sy_75297)})})}), ({ const Value t169865 = E2_75290; ({ const Value t169866[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169865, NM(173), SITE(112919), t169866, uint32_t(1)); }); }), Value(1.0)}; invoke(t169863, NM(246), SITE(112920), t169864, uint32_t(3)); }); });
(void)({ const Value t169867 = get(E2_75290, NM(633), SITE(112921)); ({ const Value t169868[] = {Value((num(sx_75296) - 0.25)), Value((sy_75297 - 0.05)), Value(0.5), Value(0.06), ({ const Value t169869 = E2_75290; ({ const Value t169870[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t169869, NM(173), SITE(112922), t169870, uint32_t(1)); }); }), Value(false)}; invoke(t169867, NM(82), SITE(112923), t169868, uint32_t(6)); }); });
if (truthy(({ const bool t169871 = less(get(E2_75290, NM(923), SITE(112924)), Value(0.3), 1); !t169871 ? Value(t169871) : get(E2_75290, NM(263), SITE(112925)); }))) {
(void)({ const Value t169872[] = {E2_75290, k_75292, Value((num(sx_75296) - 0.1)), made(SHAPE(1844), {TX(866), Value(1.0), Value((sy_75297 - 0.3))})}; call(G.kid2_2729, undefined, t169872, uint32_t(4)); });
}
}
}
return undefined;
}
// room 92481
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value i_76216 = c[0]; 
return ({ Obj* t172284 = object(1); copyInto(t172284, ({ Value t172286 = G.ROOM10_2869; element(t172286, ({ const Value t172285[] = {i_76216}; call(G.kindOf5_2865, undefined, t172285, uint32_t(1)); })); })); Value{t172284}; });
}
// sacks 92513
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value B12_76242 = c[0]; Value P14_76243 = c[1]; Value line8_76244 = c[2]; Value h4_76245 = c[3]; Value sd_76246 = c[4]; 
Value p_76247 = line8_76244; Value up6_76248 = ({ const Value t172335 = p_76247; ({ const Value t172336[] = {Value(function(w12587, "", 2, {h4_76245, p_76247}, 2))}; invoke(t172335, NM(16), SITE(114418), t172336, uint32_t(1)); }); });
(void)({ const Value t172337 = B12_76242; ({ const Value t172338[] = {({ Arr* t172339 = array(2); spread(t172339, p_76247); spread(t172339, ({ const Value t172341 = ({ const Value t172340 = up6_76248; invoke(t172340, NM(211), SITE(114419), nullptr, uint32_t(0)); }); invoke(t172341, NM(201), SITE(114420), nullptr, uint32_t(0)); })); Value{t172339}; }), ({ const Value t172342[] = {G.GREY3_2879}; call(P14_76243, undefined, t172342, uint32_t(1)); })}; invoke(t172337, NM(278), SITE(114421), t172338, uint32_t(2)); }); });
Value l_76249 = Value(array());
for (Walk t172343(listed({Value(0.36), Value(0.68)})); t172343.next();) { Value u_76253 = t172343.now();
(void)({ const Value t172344 = l_76249; ({ const Value t172345[] = {({ const Value t172346 = p_76247; ({ const Value t172347[] = {Value(function(w12588, "", 2, {up6_76248, u_76253}, 2))}; invoke(t172346, NM(16), SITE(114422), t172347, uint32_t(1)); }); })}; invoke(t172344, NM(2), SITE(114423), t172345, uint32_t(1)); }); });
}
{ double i_76257 = 1.0;
for (; ({ double t172349 = i_76257; (t172349 < (num(lengthOf(p_76247, SITE(114424))) - 1.0)); }); (i_76257 = (i_76257 + 1.0))) {
{ double r_76258 = 0.0;
for (; (r_76258 < 3.0); (r_76258 = (r_76258 + 1.0))) {
{
double v_76259 = ({ double t172353 = ({ double t172352 = ({ double t172351 = i_76257; (t172351 + (double(i32(r_76258) & i32(1.0)) * 0.5)); }); (t172352 / (num(lengthOf(p_76247, SITE(114425))) - 1.0)); }); (t172353 * (num(lengthOf(p_76247, SITE(114426))) - 1.0)); }); double a2_76260 = Jmin((num(lengthOf(p_76247, SITE(114427))) - 2.0), std::floor(v_76259)); double f3_76261 = (v_76259 - a2_76260); Value x_76262 = ({ Value t172355 = element(element(p_76247, a2_76260), 0.0); add(t172355, Value((({ Value t172354 = element(element(p_76247, (a2_76260 + 1.0)), 0.0); (num(t172354) - num(element(element(p_76247, a2_76260), 0.0))); }) * f3_76261))); }); Value y_76263 = ({ Value t172357 = element(element(p_76247, a2_76260), 1.0); add(t172357, Value((({ Value t172356 = element(element(p_76247, (a2_76260 + 1.0)), 1.0); (num(t172356) - num(element(element(p_76247, a2_76260), 1.0))); }) * f3_76261))); }); double H6_76264 = ({ Value t172358 = element(element(up6_76248, a2_76260), 1.0); (num(t172358) - num(element(element(p_76247, a2_76260), 1.0))); });
(void)({ const Value t172359 = l_76249; ({ const Value t172360[] = {listed({listed({x_76262, add(y_76263, Value((H6_76264 * num(({ Value t172361 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t172361, r_76258); })))))}), listed({add(x_76262, Value((0.02 * (num(({ const Value t172362[] = {sd_76246, Value(i_76257)}; call(G.hash_226, undefined, t172362, uint32_t(2)); })) - 0.5)))), add(y_76263, Value((H6_76264 * num(({ Value t172363 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t172363, r_76258); })))))})})}; invoke(t172359, NM(2), SITE(114428), t172360, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t172364 = B12_76242; ({ const Value t172365[] = {l_76249, Value(0.7), Value(0.42)}; invoke(t172364, NM(246), SITE(114429), t172365, uint32_t(3)); }); });
return undefined;
}
// small8 92692
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_76287 = c[0]; Value T4_76288 = c[1]; 
(void)({ const double t172402 = 0.9; set(get(K_76287, NM(128), SITE(114471)), NM(162), Value(t172402), SITE(114472)); t172402; });
return ({ const Value t172403[] = {K_76287, get(T4_76288, NM(7), SITE(114473)), get(T4_76288, NM(8), SITE(114474)), get(T4_76288, NM(235), SITE(114475)), get(T4_76288, NM(239), SITE(114476))}; call(G.pen5_2241, undefined, t172403, uint32_t(5)); });
}
// sakura 93954
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value d_76784 = c[0]; 
return ({ const Value t173586[] = {d_76784, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2957, undefined, t173586, uint32_t(5)); });
}
// function 94349
Value w12761(const Call& c) { (void)c;   const Value c2_77155 = c.fn->held_()[0]; const Value at14_77158 = c.fn->held_()[1];  Value p_77164 = c[0]; Value i_77165 = c[1]; 
return ({ const Value t174266 = c2_77155; const Value t174267 = element(t174266, (truthy(i_77165) ? TX(102) : TX(103))); ({ Arr* t174268 = array(1); spread(t174268, ({ const Value t174269[] = {p_77164}; call(at14_77158, undefined, t174269, uint32_t(1)); })); const Value t174268r = call(t174267, t174266, t174268->a, uint32_t(t174268->n)); keep(t174268); t174268r; }); });
}
// fadeAt 94807
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value u_77218 = c[0]; Value a2_77219 = c[1]; Value b_77220 = c[2]; Value r_77221 = c[3]; 
return Value(({ Value t174402 = ({ const Value t174400[] = {Value(((num(u_77218) - num(a2_77219)) / num(r_77221)))}; call(G.clamp4_222, undefined, t174400, uint32_t(1)); }); (num(t174402) * num(({ const Value t174401[] = {Value(((num(b_77220) - num(u_77218)) / num(r_77221)))}; call(G.clamp4_222, undefined, t174401, uint32_t(1)); }))); }));
}
// pair 95464
Value w12799(const Call& c) { (void)c;     Value K_77376 = c[0]; Value X_77377 = c[1]; Value G16_77378 = c[2]; Value p_77379 = c[3]; Value q2_77380 = c[4]; 
if (({ Value t174597 = add(X_77377, Value((num(G16_77378) / 2.0))); less(t174597, get(K_77376, NM(77), SITE(115665)), 0); })) {
{
(void)call(p_77379, undefined, nullptr, uint32_t(0));
(void)call(q2_77380, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_77380, undefined, nullptr, uint32_t(0));
(void)call(p_77379, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// campers 97516
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K_78003 = c[0]; Value i_78004 = c[1]; Value T4_78005 = c[2]; 
Value P14_78006 = ({ const Value t176100[] = {K_78003, T4_78005}; call(G.at6_3072, undefined, t176100, uint32_t(2)); }); Value f3_78007 = ({ const Value t176101[] = {K_78003}; call(G.near6_2238, undefined, t176101, uint32_t(1)); }); Value s2_78008 = get(i_78004, NM(106), SITE(116403)); const Value t176102 = K_78003; needObject(t176102); Value L3_78009 = get(t176102, NM(171), SITE(116404));
{ double e_78010 = 0.0;
for (; (e_78010 < 4.0); (e_78010 = (e_78010 + 1.0))) {
{
double a2_78011 = ({ double t176106 = ((-14.0) + (e_78010 * 8.0)); (t176106 + (2.0 * num(({ const Value t176104 = T4_78005; ({ const Value t176105[] = {Value(e_78010)}; invoke(t176104, NM(126), SITE(116405), t176105, uint32_t(1)); }); })))); }); Value q2_78012 = ({ Value t176108 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t176108, ({ const Value t176107[] = {add(Value(e_78010), s2_78008), Value(4.0)}; call(G.mod2_3019, undefined, t176107, uint32_t(2)); })); });
(void)({ const Value t176109 = P14_78006; ({ const Value t176110[] = {listed({listed({Value((a2_78011 - 2.3)), Value(0.0)}), listed({Value(a2_78011), Value(2.3)}), listed({Value((a2_78011 + 2.6)), Value(0.0)})}), ({ const Value t176111 = K_78003; ({ const Value t176112[] = {({ const Value t176113 = K_78003; ({ const Value t176114[] = {({ const Value t176115 = K_78003; ({ const Value t176116[] = {({ const Value t176117 = L3_78009; ({ const Value t176118[] = {q2_78012}; invoke(t176117, NM(267), SITE(116406), t176118, uint32_t(1)); }); }), get(L3_78009, NM(78), SITE(116407)), Value(0.14)}; invoke(t176115, NM(234), SITE(116408), t176116, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t176119[] = {K_78003}; call(G.eve3_2965, undefined, t176119, uint32_t(1)); }))))}; invoke(t176113, NM(234), SITE(116409), t176114, uint32_t(3)); }); })}; invoke(t176111, NM(233), SITE(116410), t176112, uint32_t(1)); }); })}; invoke(t176109, NM(245), SITE(116411), t176110, uint32_t(2)); }); });
(void)({ const Value t176120 = P14_78006; ({ const Value t176121[] = {listed({listed({Value((a2_78011 - 0.7)), Value(0.0)}), listed({Value(a2_78011), Value(1.5)}), listed({Value((a2_78011 + 0.6)), Value(0.0)})}), ({ const Value t176122[] = {({ const Value t176123 = K_78003; ({ const Value t176124[] = {q2_78012, G.BLACK20_2948, Value(0.3)}; invoke(t176123, NM(234), SITE(116412), t176124, uint32_t(3)); }); })}; call(f3_78007, undefined, t176122, uint32_t(1)); }), Value(false)}; invoke(t176120, NM(245), SITE(116413), t176121, uint32_t(3)); }); });
if (less(({ const Value t176125[] = {K_78003}; call(G.eve3_2965, undefined, t176125, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t176126[] = {K_78003, ({ const Value t176127 = P14_78006; ({ const Value t176128[] = {Value(a2_78011)}; invoke(t176127, NM(83), SITE(116414), t176128, uint32_t(1)); }); }), ({ const Value t176129 = P14_78006; ({ const Value t176130[] = {Value(1.0)}; invoke(t176129, NM(241), SITE(116415), t176130, uint32_t(1)); }); }), Value((3.0 * num(get(P14_78006, NM(235), SITE(116416))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t176131[] = {K_78003}; call(G.eve3_2965, undefined, t176131, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176126, uint32_t(6)); });
}
}
} }
(void)({ const Value t176132[] = {K_78003, P14_78006, Value(1.4), s2_78008}; call(G.fire3_3097, undefined, t176132, uint32_t(4)); });
(void)({ const Value t176133[] = {K_78003, add(get(i_78004, NM(77), SITE(116417)), Value(1.6)), Value((num(get(i_78004, NM(108), SITE(116418))) - 0.5)), Value(3.0), s2_78008, Value(5.0), made(SHAPE(1290), {TX(866), TX(928)})}; call(G.crowd_3074, undefined, t176133, uint32_t(7)); });
(void)({ const Value t176134[] = {K_78003, P14_78006, listed({listed({Value((-19.0)), Value(9.0), TX(2254)}), listed({Value(18.0), Value(8.0), TX(2293)}), listed({Value(22.0), Value(10.0), TX(2254)})}), s2_78008}; call(G.trees_3077, undefined, t176134, uint32_t(4)); });
(void)({ const Value t176135[] = {K_78003, add(get(i_78004, NM(77), SITE(116419)), Value(12.0)), get(i_78004, NM(108), SITE(116420)), TX(2253), Value((-1.0)), s2_78008}; call(G.park3_3075, undefined, t176135, uint32_t(6)); });
return undefined;
}
// ring2 98191
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K_78415 = c[0]; Value P14_78416 = c[1]; Value a2_78417 = c[2]; Value b_78418 = c[3]; Value n3_78419 = c[4]; Value t177243 = c[5]; if (t177243.undef()) t177243 = Value(0.3); Value r_78420 = t177243; 
(void)({ const Value t177244 = P14_78416; ({ const Value t177245[] = {a2_78417, b_78418, r_78420, ({ const Value t177247 = ({ const Value t177246[] = {K_78415}; call(G.near6_2238, undefined, t177246, uint32_t(1)); }); ({ const Value t177248[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t177247, undefined, t177248, uint32_t(1)); }); })}; invoke(t177244, NM(231), SITE(117014), t177245, uint32_t(4)); }); });
(void)({ const Value t177249 = P14_78416; ({ const Value t177250[] = {a2_78417, b_78418, Value((num(r_78420) * 0.76)), ({ const Value t177252 = ({ const Value t177251[] = {K_78415}; call(G.near6_2238, undefined, t177251, uint32_t(1)); }); ({ const Value t177253[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t177252, undefined, t177253, uint32_t(1)); }); }), Value(false)}; invoke(t177249, NM(231), SITE(117015), t177250, uint32_t(5)); }); });
(void)({ const Value t177254 = P14_78416; ({ const Value t177255[] = {Value(toStr(n3_78419)), a2_78417, Value((num(b_78418) - (num(r_78420) * 0.36))), Value((num(r_78420) * 0.98)), ({ const Value t177257 = ({ const Value t177256[] = {K_78415}; call(G.near6_2238, undefined, t177256, uint32_t(1)); }); ({ const Value t177258[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t177257, undefined, t177258, uint32_t(1)); }); })}; invoke(t177254, NM(37), SITE(117016), t177255, uint32_t(5)); }); });
return undefined;
}
// blue 98201
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K_78431 = c[0]; Value P14_78432 = c[1]; Value a2_78433 = c[2]; Value b_78434 = c[3]; Value w_78435 = c[4]; Value h4_78436 = c[5]; Value t177272 = c[6]; if (t177272.undef()) t177272 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_78437 = t177272; 
(void)({ const Value t177273 = P14_78432; ({ const Value t177274[] = {a2_78433, b_78434, w_78435, h4_78436, ({ const Value t177276 = ({ const Value t177275[] = {K_78431}; call(G.near6_2238, undefined, t177275, uint32_t(1)); }); ({ const Value t177277[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t177276, undefined, t177277, uint32_t(1)); }); })}; invoke(t177273, NM(82), SITE(117020), t177274, uint32_t(5)); }); });
(void)({ const Value t177278 = P14_78432; ({ const Value t177279[] = {add(a2_78433, Value(0.05)), add(b_78434, Value(0.05)), Value((num(w_78435) - 0.1)), Value((num(h4_78436) - 0.1)), ({ const Value t177280 = K_78431; ({ const Value t177281[] = {({ const Value t177282 = K_78431; ({ const Value t177283[] = {({ const Value t177284 = get(K_78431, NM(171), SITE(117021)); ({ const Value t177285[] = {q2_78437}; invoke(t177284, NM(267), SITE(117022), t177285, uint32_t(1)); }); }), q2_78437, Value(({ double t177288 = (0.5 * Jmax(0.0, num(({ const Value t177286 = get(K_78431, NM(258), SITE(117023)); truthy(t177286) ? t177286 : Value(0.0); })))); (t177288 * num(({ const Value t177287[] = {K_78431}; call(G.eve3_2965, undefined, t177287, uint32_t(1)); }))); }))}; invoke(t177282, NM(234), SITE(117024), t177283, uint32_t(3)); }); })}; invoke(t177280, NM(233), SITE(117025), t177281, uint32_t(1)); }); }), Value(false)}; invoke(t177278, NM(82), SITE(117026), t177279, uint32_t(6)); }); });
return undefined;
}
// bump 98216
Value w12961(const Call& c) { (void)c;     Value t_78448 = c[0]; Value m3_78449 = c[1]; Value w_78450 = c[2]; 
return Value(std::exp(({ double t177300 = (-Jpow((Jmod(((num(t_78448) - num(m3_78449)) + 36.0), 24.0) - 12.0), 2.0)); (t177300 / ((2.0 * num(w_78450)) * num(w_78450))); })));
}
// kiosk 98649
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value K_78753 = c[0]; Value q2_78754 = c[1]; Value T4_78755 = c[2]; 
(void)({ const Value t178254[] = {K_78753, ({ const Value t178255[] = {K_78753, T4_78755}; call(G.at7_3111, undefined, t178255, uint32_t(2)); }), Value(3.0), TX(8653), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_78754, NM(110), SITE(117590))}; call(G.stand4_3118, undefined, t178254, uint32_t(7)); });
return undefined;
}
// function 98678
Value w13012(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78781 = c.fn->held_()[0]; const Value q2_78782 = c.fn->held_()[1]; const Value T4_78783 = c.fn->held_()[2];  Value X_78784 = c[0]; Value d_78785 = c[1]; Value u_78786 = c[2]; 
(void)({ const Value t178317 = K_78781; ({ const Value t178318[] = {X_78784, get(q2_78782, NM(108), SITE(117632)), ({ Obj* t178319 = object(8); copyInto(t178319, ({ const Value t178320 = K_78781; ({ const Value t178321[] = {get(q2_78782, NM(110), SITE(117633))}; invoke(t178320, NM(353), SITE(117634), t178321, uint32_t(1)); }); })); t178319->put(NM(130), ({ Value t178322 = listed({TX(8654), TX(8655), TX(8656)}); element(t178322, double(i32(Jmod(num(get(q2_78782, NM(110), SITE(117635))), 3.0)) | i32(0.0))); })); t178319->put(NM(131), TX(1971)); t178319->put(NM(143), Value(1.0)); t178319->put(NM(144), ({ Value t178323 = listed({TX(8654), TX(8655), TX(8656)}); element(t178323, double(i32(Jmod(num(get(q2_78782, NM(110), SITE(117636))), 3.0)) | i32(0.0))); })); t178319->put(NM(113), TX(62)); t178319->put(NM(111), ({ const Value t178324[] = {u_78786}; call(G.step3_3116, undefined, t178324, uint32_t(1)); })); t178319->put(NM(114), d_78785); Value{t178319}; })}; invoke(t178317, NM(125), SITE(117637), t178318, uint32_t(3)); }); });
Value P14_78787 = ({ const Value t178325[] = {K_78781, ({ const Value t178326 = K_78781; ({ const Value t178327[] = {X_78784, get(q2_78782, NM(108), SITE(117638))}; invoke(t178326, NM(296), SITE(117639), t178327, uint32_t(2)); }); }), ({ const Value t178328 = K_78781; ({ const Value t178329[] = {({ const Value t178330 = get(K_78781, NM(119), SITE(117640)); ({ const Value t178331[] = {X_78784}; invoke(t178330, NM(40), SITE(117641), t178331, uint32_t(1)); }); }), get(q2_78782, NM(108), SITE(117642))}; invoke(t178328, NM(297), SITE(117643), t178329, uint32_t(2)); }); }), get(T4_78783, NM(235), SITE(117644)), get(T4_78783, NM(239), SITE(117645)), d_78785}; call(G.pen6_2956, undefined, t178325, uint32_t(6)); }); Value f3_78788 = ({ const Value t178332[] = {K_78781}; call(G.near6_2238, undefined, t178332, uint32_t(1)); });
(void)({ const Value t178333 = P14_78787; ({ const Value t178334[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t178335[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_78788, undefined, t178335, uint32_t(1)); }), Value(1.4)}; invoke(t178333, NM(246), SITE(117646), t178334, uint32_t(3)); }); });
{ double e_78789 = 0.0;
for (; (e_78789 < 3.0); (e_78789 = (e_78789 + 1.0))) {
(void)({ const Value t178337 = P14_78787; ({ const Value t178338[] = {Value(0.56), Value((0.2 + (e_78789 * 0.36))), Value((0.66 - (0.1 * double(i32(e_78789) & i32(1.0))))), Value(0.34), ({ const Value t178339[] = {({ const Value t178340[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t178341[] = {get(q2_78782, NM(110), SITE(117647)), Value(e_78789)}; call(G.hash_226, undefined, t178341, uint32_t(2)); })}; call(G.rgb7_2960, undefined, t178340, uint32_t(3)); })}; call(f3_78788, undefined, t178339, uint32_t(1)); })}; invoke(t178337, NM(82), SITE(117648), t178338, uint32_t(5)); }); });
} }
(void)({ const Value t178342 = P14_78787; ({ const Value t178343[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t178344[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78788, undefined, t178344, uint32_t(1)); }), Value(false)}; invoke(t178342, NM(231), SITE(117649), t178343, uint32_t(5)); }); });
(void)({ const Value t178345 = P14_78787; ({ const Value t178346[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t178347[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78788, undefined, t178347, uint32_t(1)); }), Value(false)}; invoke(t178345, NM(231), SITE(117650), t178346, uint32_t(5)); }); });
return undefined;
}
// buskers 98792
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value K_78856 = c[0]; Value q2_78857 = c[1]; Value T4_78858 = c[2]; 
Value P14_78859 = ({ const Value t178613[] = {K_78856, T4_78858}; call(G.at7_3111, undefined, t178613, uint32_t(2)); }); Value f3_78860 = ({ const Value t178614[] = {K_78856}; call(G.near6_2238, undefined, t178614, uint32_t(1)); });
(void)({ const Value t178615 = T4_78858; ({ const Value t178616[] = {get(T4_78858, NM(7), SITE(117794)), get(T4_78858, NM(8), SITE(117795)), Value(1.2)}; invoke(t178615, NM(315), SITE(117796), t178616, uint32_t(3)); }); });
(void)({ const Value t178617 = K_78856; ({ const Value t178618[] = {get(q2_78857, NM(77), SITE(117797)), get(q2_78857, NM(108), SITE(117798)), ({ Obj* t178619 = object(3); copyInto(t178619, ({ const Value t178620 = K_78856; ({ const Value t178621[] = {get(q2_78857, NM(110), SITE(117799))}; invoke(t178620, NM(353), SITE(117800), t178621, uint32_t(1)); }); })); t178619->put(NM(113), TX(657)); t178619->put(NM(114), Value(1.0)); Value{t178619}; })}; invoke(t178617, NM(125), SITE(117801), t178618, uint32_t(3)); }); });
(void)({ const Value t178622 = P14_78859; ({ const Value t178623[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t178624[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_78860, undefined, t178624, uint32_t(1)); })}; invoke(t178622, NM(481), SITE(117802), t178623, uint32_t(2)); }); });
(void)({ const Value t178625 = P14_78859; ({ const Value t178626[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t178627[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_78860, undefined, t178627, uint32_t(1)); }), Value(1.4)}; invoke(t178625, NM(246), SITE(117803), t178626, uint32_t(3)); }); });
(void)({ const Value t178628 = P14_78859; ({ const Value t178629[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t178630[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_78860, undefined, t178630, uint32_t(1)); })}; invoke(t178628, NM(82), SITE(117804), t178629, uint32_t(5)); }); });
(void)({ const Value t178631 = P14_78859; ({ const Value t178632[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t178633[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_78860, undefined, t178633, uint32_t(1)); }), Value(0.9)}; invoke(t178631, NM(246), SITE(117805), t178632, uint32_t(3)); }); });
(void)({ const Value t178634[] = {K_78856, Value((num(get(q2_78857, NM(77), SITE(117806))) - 2.4)), Value((num(get(q2_78857, NM(108), SITE(117807))) - 0.2)), Value(3.0), get(q2_78857, NM(110), SITE(117808)), Value(2.0), made(SHAPE(183), {Value(1.0)})}; call(G.crowd_3074, undefined, t178634, uint32_t(7)); });
return undefined;
}
// function 99409
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value K_79260 = c[0]; Value X_79261 = c[1]; 
double m3_79262 = ({ Value t179733 = get(K_79260, NM(181), SITE(118424)); (num(t179733) / num(add(Value(62.0), get(K_79260, NM(285), SITE(118425))))); }); Value P14_79263 = ({ const Value t179734[] = {K_79260, ({ const Value t179735 = K_79260; ({ const Value t179736[] = {X_79261, Value(62.0)}; invoke(t179735, NM(296), SITE(118426), t179736, uint32_t(2)); }); }), ({ const Value t179737 = K_79260; ({ const Value t179738[] = {({ const Value t179739 = get(K_79260, NM(119), SITE(118427)); ({ const Value t179740[] = {X_79261}; invoke(t179739, NM(40), SITE(118428), t179740, uint32_t(1)); }); }), Value(62.0)}; invoke(t179737, NM(297), SITE(118429), t179738, uint32_t(2)); }); }), Value(m3_79262)}; call(G.pen6_2956, undefined, t179734, uint32_t(4)); });
(void)({ const double t179741 = 0.9; set(get(K_79260, NM(128), SITE(118430)), NM(162), Value(t179741), SITE(118431)); t179741; });
(void)f3545(K_79260, P14_79263, 0.0, 28.0, made(SHAPE(558), {Value(1.0), TX(2314)}));
return undefined;
}
// open6 99638
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value w_79327 = c[0]; Value X_79328 = c[1]; 
if (!truthy(({ Value t179772; t179772 = ({ const Value t179773 = w_79327; if (t179773.none()) goto L179771; get(t179773, NM(74), SITE(118444)); }); L179771: t179772; }))) {
return Value(0.0);
}
Value m3_79329 = ({ const Value t179774 = G.VIEWS_3166; ({ const Value t179775[] = {w_79327}; invoke(t179774, NM(176), SITE(118445), t179775, uint32_t(1)); }); });
if (!truthy(m3_79329)) {
(void)({ const Value t179776 = G.VIEWS_3166; ({ const Value t179777[] = {w_79327, (m3_79329 = construct(global(NM(396), SITE(118446)), nullptr, uint32_t(0)))}; invoke(t179776, NM(179), SITE(118447), t179777, uint32_t(2)); }); });
}
double k_79330 = std::floor((num(X_79328) / 2000.0));
Value l_79331 = ({ const Value t179778 = m3_79329; ({ const Value t179779[] = {Value(k_79330)}; invoke(t179778, NM(176), SITE(118448), t179779, uint32_t(1)); }); });
if (!truthy(l_79331)) {
{
if (less(get(m3_79329, NM(177), SITE(118449)), Value(60.0), 1)) {
(void)({ const Value t179780 = m3_79329; invoke(t179780, NM(178), SITE(118450), nullptr, uint32_t(0)); });
}
(void)({ const Value t179781 = m3_79329; ({ const Value t179782[] = {Value(k_79330), (l_79331 = ({ const Value t179785 = ({ const Value t179783 = w_79327; ({ const Value t179784[] = {Value(((k_79330 * 2000.0) - 1100.0)), Value(((k_79330 * 2000.0) + 3100.0)), TX(41)}; invoke(t179783, NM(74), SITE(118451), t179784, uint32_t(3)); }); }); ({ const Value t179786[] = {Value(function(w13114, "", 1, {}, 2))}; invoke(t179785, NM(16), SITE(118452), t179786, uint32_t(1)); }); }))}; invoke(t179781, NM(179), SITE(118453), t179782, uint32_t(2)); }); });
}
}
double o_79332 = 0.0;
for (Walk t179787(l_79331); t179787.next();) { Value s2_79334 = t179787.now();
(void)(o_79332 = ({ double t179789 = o_79332; Jmax(t179789, (1.0 - num(({ const Value t179788[] = {Value(std::fabs((num(X_79328) - num(s2_79334)))), Value(330.0), Value(1050.0)}; call(G.ease_225, undefined, t179788, uint32_t(3)); })))); }));
}
return Value(o_79332);
}
// function 100578
Value w13177(const Call& c) { (void)c;   const Value k2_79587 = c.fn->held_()[0]; const Value ox2_79585 = c.fn->held_()[1]; const Value m4_79584 = c.fn->held_()[2];  Value X_79596 = c[0]; 
return Value((((num(X_79596) / num(k2_79587)) - num(ox2_79585)) / num(m4_79584)));
}
// put6 100617
Value f13182(Value n3_79610, Box* text2_79553, bool left_79608, Value own8_79607, Value out10_79549) { 
return Value(function(w13183, "", 3, {Value(reinterpret_cast<uint64_t>(text2_79553), 0), Value(left_79608), own8_79607, n3_79610, out10_79549}, 2));
}
// FAR7 101252
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value p_79723 = c[0]; 
return ({ const Value t180427[] = {Value((18.0 * ({ double t180431 = ({ Value t180428 = element(p_79723, 3.0); (num(t180428) - num(element(p_79723, 0.0))); }); double t180432 = ({ Value t180429 = element(p_79723, 4.0); (num(t180429) - num(element(p_79723, 1.0))); }); Jhypot({t180431, t180432, ({ Value t180430 = element(p_79723, 5.0); (num(t180430) - num(element(p_79723, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_222, undefined, t180427, uint32_t(3)); });
}
// panes5 101626
Value f13265(double a2_80029, double z_80030, double y02_80031, double y12_80032, double w2_80033, double every_80034, double wide4_80035, Value far7_79977, Value glass3_79994, double gk_79995, Value L3_79979, double near13_79987, Value m3_79984, Value U2_79982, Value V3_79983) { Globals& G = *now_; 
if ((std::fabs(num(far7_79977)) > 700.0)) {
{
(void)f13262(Value(a2_80029), Value(z_80030), y02_80031, y12_80032, w2_80033, ({ const Value t180900[] = {glass3_79994, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3244, undefined, t180900, uint32_t(3)); }), gk_79995, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983);
return undefined;
}
}
{ double u_80036 = a2_80029;
for (; ((u_80036 + wide4_80035) <= (z_80030 + 0.01)); (void)(u_80036 = (u_80036 + every_80034))) {
(void)({ double t180902 = u_80036; f13262(Value(t180902), Value((u_80036 + wide4_80035)), y02_80031, y12_80032, w2_80033, glass3_79994, gk_79995, 0.02, L3_79979, near13_79987, m3_79984, U2_79982, V3_79983); });
} }
return undefined;
}
// dim4 101957
Value w13277(const Call& c) { (void)c;     Value c2_80116 = c[0]; Value k_80117 = c[1]; 
return listed({Value((num(element(c2_80116, 0.0)) * num(k_80117))), Value((num(element(c2_80116, 1.0)) * num(k_80117))), Value((num(element(c2_80116, 2.0)) * num(k_80117)))});
}
// chair 103012
Value w13320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80347 = c[0]; Value d_80348 = c[1]; 
(void)({ const Value t181360 = self; ({ const Value t181361[] = {Value((num(X_80347) - 0.22)), d_80348, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3308, NM(1699), SITE(119511))}; invoke(t181360, NM(460), SITE(119512), t181361, uint32_t(6)); }); });
(void)({ const Value t181362 = self; ({ const Value t181363[] = {add(X_80347, Value(0.22)), d_80348, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3308, NM(1699), SITE(119513))}; invoke(t181362, NM(460), SITE(119514), t181363, uint32_t(6)); }); });
(void)({ const Value t181364 = self; ({ const Value t181365[] = {Value((num(X_80347) - 0.25)), add(X_80347, Value(0.25)), Value(0.4), Value(0.47), d_80348, get(G.C2_3308, NM(1539), SITE(119515))}; invoke(t181364, NM(341), SITE(119516), t181365, uint32_t(6)); }); });
(void)({ const Value t181366 = self; ({ const Value t181367[] = {X_80347, add(d_80348, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t181366, NM(1659), SITE(119517), t181367, uint32_t(4)); }); });
return undefined;
}
// banyan 103148
Value w13341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80485 = c[0]; Value d_80486 = c[1]; Value h4_80487 = c[2]; Value t181561 = c[3]; if (t181561.undef()) t181561 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_80488 = t181561; 
(void)({ const Value t181562 = self; ({ const Value t181563[] = {X_80485, d_80486}; invoke(t181562, NM(53), SITE(119607), t181563, uint32_t(2)); }); });
double w_80489 = (num(h4_80487) * 0.75);
for (Walk t181564(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t181564.next();) { const Value t181565 = listOf(t181564.now()); Value e_80490 = element(t181565, 0.0); Value g_80491 = element(t181565, 1.0); Value q2_80492 = element(t181565, 2.0);
(void)({ const Value t181566 = self; ({ const Value t181567[] = {Value(({ Value t181568 = add(X_80485, e_80490); (num(t181568) - (num(q2_80492) / 2.0)); })), ({ Value t181569 = add(X_80485, e_80490); add(t181569, Value((num(q2_80492) / 2.0))); }), Value(({ Value t181570 = add(d_80486, g_80491); (num(t181570) - (num(q2_80492) / 2.0)); })), ({ Value t181571 = add(d_80486, g_80491); add(t181571, Value((num(q2_80492) / 2.0))); }), Value(0.0), Value((num(h4_80487) * 0.55)), ({ const Value t181572[] = {get(G.C2_3308, NM(209), SITE(119608)), Value((0.9 + (0.2 * num(q2_80492))))}; call(G.dim6_3307, undefined, t181572, uint32_t(2)); })}; invoke(t181566, NM(82), SITE(119609), t181567, uint32_t(7)); }); });
}
{ double i_80493 = 0.0;
for (; (i_80493 < 9.0); (i_80493 = (i_80493 + 1.0))) {
{
double a2_80494 = (((i_80493 / 9.0) * M_PI) * 2.0); double u_80495 = (0.35 + (0.6 * num(({ const Value t181574[] = {Value(i_80493), Value(671.0), X_80485}; call(G.hash_226, undefined, t181574, uint32_t(3)); }))));
(void)({ const Value t181575 = self; ({ const Value t181576[] = {add(X_80485, Value(((std::cos(a2_80494) * w_80489) * u_80495))), add(d_80486, Value((((std::sin(a2_80494) * w_80489) * u_80495) * 0.7))), Value((truthy(Jmod(i_80493, 3.0)) ? (num(h4_80487) * 0.2) : 0.0)), Value((num(h4_80487) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_80493, 3.0) == 0.0))))), ({ const Value t181577[] = {get(G.C2_3308, NM(209), SITE(119610)), Value(0.86)}; call(G.dim6_3307, undefined, t181577, uint32_t(2)); })}; invoke(t181575, NM(460), SITE(119611), t181576, uint32_t(6)); }); });
}
} }
{ double i_80496 = 0.0;
for (; (i_80496 < 9.0); (i_80496 = (i_80496 + 1.0))) {
{
double a2_80497 = (((i_80496 / 8.0) * M_PI) * 2.0); double q2_80498 = ((i_80496 == 8.0) ? 0.0 : (w_80489 * 0.62));
(void)({ const Value t181579 = self; ({ const Value t181580[] = {add(X_80485, Value((std::cos(a2_80497) * q2_80498))), Value((num(h4_80487) * ((i_80496 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_80496 * 2.1))))))), add(d_80486, Value(((std::sin(a2_80497) * q2_80498) * 0.72))), Value((num(h4_80487) * (0.26 + (0.05 * num(({ const Value t181581[] = {Value(i_80496), Value(672.0), X_80485}; call(G.hash_226, undefined, t181581, uint32_t(3)); })))))), ({ const Value t181582[] = {c2_80488, Value((0.84 + (0.24 * num(({ const Value t181583[] = {Value(i_80496), Value(673.0), X_80485}; call(G.hash_226, undefined, t181583, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t181582, uint32_t(2)); }), Value(0.62)}; invoke(t181579, NM(709), SITE(119612), t181580, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 104973
Value w13461(const Call& c) { (void)c;     Value q2_81251 = c[0]; 
return get(q2_81251, NM(484), SITE(120682));
}
// europe 105468
Value w13480(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81332 = c[0]; 
return (truthy(get(R3_81332, NM(3126), SITE(120769))) ? ({ const Value t183871[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3368, undefined, t183871, uint32_t(2)); }) : (truthy(get(R3_81332, NM(390), SITE(120768))) ? ({ const Value t183872[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3368, undefined, t183872, uint32_t(1)); }) : (truthy(get(R3_81332, NM(389), SITE(120767))) ? ({ const Value t183873[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3368, undefined, t183873, uint32_t(2)); }) : (truthy(get(R3_81332, NM(2661), SITE(120766))) ? ({ const Value t183874[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3368, undefined, t183874, uint32_t(2)); }) : (truthy(get(R3_81332, NM(2662), SITE(120765))) ? ({ const Value t183875[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3368, undefined, t183875, uint32_t(2)); }) : null)))));
}
// line8 105912
Value f13550(Value a2_81682, Value b_81683, Value every_81684, Value more7_81685) { if (missing(more7_81685)) more7_81685 = Value(array()); 
Value l_81686 = listed({a2_81682});
{ Value s2_81687 = Value((std::floor(((num(a2_81682) / num(every_81684)) + 1.001)) * num(every_81684)));
for (; ({ Value t184520 = s2_81687; less(t184520, Value((num(b_81683) - 0.01)), 0); }); (void)(s2_81687 = add(s2_81687, every_81684))) {
(void)({ const Value t184521 = l_81686; ({ const Value t184522[] = {s2_81687}; invoke(t184521, NM(2), SITE(121289), t184522, uint32_t(1)); }); });
} }
(void)({ const Value t184523 = l_81686; ({ const Value t184524[] = {b_81683}; invoke(t184523, NM(2), SITE(121290), t184524, uint32_t(1)); }); });
for (Walk t184525(more7_81685); t184525.next();) { Value m3_81688 = t184525.now();
if ((less(m3_81688, add(a2_81682, Value(0.3)), 1) && less(m3_81688, Value((num(b_81683) - 0.3)), 0))) {
(void)({ const Value t184526 = l_81686; ({ const Value t184527[] = {m3_81688}; invoke(t184526, NM(2), SITE(121291), t184527, uint32_t(1)); }); });
}
}
return ({ const Value t184530 = ({ const Value t184528 = l_81686; ({ const Value t184529[] = {Value(function(w13551, "", 2, {}, 2))}; invoke(t184528, NM(67), SITE(121292), t184529, uint32_t(1)); }); }); ({ const Value t184531[] = {Value(function(w13552, "", 3, {}, 2))}; invoke(t184530, NM(52), SITE(121293), t184531, uint32_t(1)); }); });
}
Value w13550(const Call& c) { (void)c;  return Value(f13550(c[0], c[1], c[2], c[3])); }
// r0 106179
Value f13611(Value f3_82030) { 
return add(get(f3_82030, NM(1678), SITE(121536)), Value(1.2));
}
Value w13611(const Call& c) { (void)c;  return Value(f13611(c[0])); }
// stopNear 106279
Value f13631(Value s2_82155, Value stops2_82142) { 
return ({ const Value t185284 = stops2_82142; ({ const Value t185285[] = {Value(function(w13632, "", 1, {s2_82155}, 2))}; invoke(t185284, NM(55), SITE(121619), t185285, uint32_t(1)); }); });
}
Value w13631(const Call& c) { (void)c; const Value stops2_82142 = c.fn->held_()[0]; return Value(f13631(c[0], stops2_82142)); }
// measure 106756
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_82721 = c[0]; 
Value W8_82722 = get(d_82721, NM(4), SITE(122242)); double H6_82723 = ({ Value t186010 = get(d_82721, NM(624), SITE(122243)); (num(t186010) - num(get(d_82721, NM(1054), SITE(122244)))); }); double q2_82724 = Jmin(4.0, (110.0 / Jmax(num(W8_82722), H6_82723))); Value c2_82725 = get(get(self, NM(1302), SITE(122245)), NM(128), SITE(122246)); double w_82726 = Jmax(2.0, std::ceil((num(W8_82722) * q2_82724))); double h4_82727 = Jmax(2.0, std::ceil((H6_82723 * q2_82724)));
(void)({ const double t186011 = w_82726; set(get(c2_82725, NM(1498), SITE(122247)), NM(27), Value(t186011), SITE(122248)); t186011; });
(void)({ const double t186012 = h4_82727; set(get(c2_82725, NM(1498), SITE(122249)), NM(40), Value(t186012), SITE(122250)); t186012; });
(void)({ const Value t186013 = c2_82725; ({ const Value t186014[] = {Value(q2_82724), Value(0.0), Value(0.0), Value((-q2_82724)), Value((w_82726 / 2.0)), Value((h4_82727 + (num(get(d_82721, NM(1054), SITE(122251))) * q2_82724)))}; invoke(t186013, NM(1039), SITE(122252), t186014, uint32_t(6)); }); });
{ try {
(void)({ const Value t186016 = d_82721; ({ const Value t186017[] = {({ const Value t186018[] = {c2_82725, Value(0.0), Value((1.0 / q2_82724))}; construct(G.Brush_2693, t186018, uint32_t(3)); })}; invoke(t186016, NM(267), SITE(122253), t186017, uint32_t(1)); }); });
}
 catch (Thrown& t186015) { (void)t186015; Value e_82738 = t186015.v;
(void)({ const Value t186019 = global(NM(2281), SITE(122254)); ({ const Value t186020[] = {TX(8779), get(d_82721, NM(193), SITE(122255)), get(e_82738, NM(2597), SITE(122256))}; invoke(t186019, NM(36), SITE(122257), t186020, uint32_t(3)); }); });
return undefined;
} }
Value p_82728 = ({ const Value t186021[] = {get(get(({ const Value t186022 = c2_82725; ({ const Value t186023[] = {Value(0.0), Value(0.0), Value(w_82726), Value(h4_82727)}; invoke(t186022, NM(1040), SITE(122258), t186023, uint32_t(4)); }); }), NM(629), SITE(122259)), NM(1662), SITE(122260))}; construct(global(NM(1663), SITE(122261)), t186021, uint32_t(1)); });
double x02_82729 = w_82726; double x12_82730 = (-1.0); double y02_82731 = h4_82727; double y12_82732 = (-1.0);
Value rows3_82733 = Value(array());
{ double y_82739 = 0.0;
for (; (y_82739 < h4_82727); (y_82739 = (y_82739 + 1.0))) {
{
double a2_82740 = w_82726; double b_82741 = (-1.0); double n3_82742 = 0.0;
{ double x_82743 = 0.0; double i_82744 = (y_82739 * w_82726);
for (; (x_82743 < w_82726); (x_82743 = (x_82743 + 1.0)), (i_82744 = (i_82744 + 1.0))) {
{
double v_82745 = double(u32(num(element(p_82728, i_82744))) >> (u32(24.0) & 31));
if ((v_82745 > 20.0)) {
{
if (({ double t186026 = x_82743; (t186026 < x02_82729); })) {
(void)(x02_82729 = x_82743);
}
if (({ double t186027 = x_82743; (t186027 > x12_82730); })) {
(void)(x12_82730 = x_82743);
}
if (({ double t186028 = y_82739; (t186028 < y02_82731); })) {
(void)(y02_82731 = y_82739);
}
if (({ double t186029 = y_82739; (t186029 > y12_82732); })) {
(void)(y12_82732 = y_82739);
}
}
}
if ((v_82745 > 150.0)) {
{
if (({ double t186030 = x_82743; (t186030 < a2_82740); })) {
(void)(a2_82740 = x_82743);
}
if (({ double t186031 = x_82743; (t186031 > b_82741); })) {
(void)(b_82741 = x_82743);
}
(n3_82742 = (n3_82742 + 1.0));
}
}
}
} }
(void)({ const Value t186032 = rows3_82733; ({ const Value t186033[] = {listed({Value(a2_82740), Value(b_82741), Value(n3_82742)})}; invoke(t186032, NM(2), SITE(122262), t186033, uint32_t(1)); }); });
}
} }
if ((x12_82730 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t186034 = G.GLOWS_3396; ({ const Value t186035[] = {get(d_82721, NM(193), SITE(122263))}; invoke(t186034, NM(210), SITE(122264), t186035, uint32_t(1)); }); }))) {
{
double m3_82748 = (5.0 * q2_82724);
(void)(x02_82729 = Jmax(1.0, (x02_82729 - m3_82748)));
(void)(x12_82730 = Jmin((w_82726 - 2.0), (x12_82730 + m3_82748)));
(void)(y02_82731 = Jmax(1.0, (y02_82731 - m3_82748)));
}
}
(void)({ const Value t186040 = listed({Value(({ double t186036 = ((-num(W8_82722)) / 2.0); Jmax(t186036, f13760(Value((x02_82729 - 1.0)), w_82726, q2_82724)); })), Value(({ Value t186037 = get(d_82721, NM(1054), SITE(122265)); Jmax(num(t186037), num(f13761((y12_82732 + 2.0), h4_82727, q2_82724, d_82721))); })), Value(({ double t186038 = (num(W8_82722) / 2.0); Jmin(t186038, f13760(Value((x12_82730 + 2.0)), w_82726, q2_82724)); })), Value(({ Value t186039 = get(d_82721, NM(624), SITE(122266)); Jmin(num(t186039), num(f13761((y02_82731 - 1.0), h4_82727, q2_82724, d_82721))); }))}); set(d_82721, NM(82), t186040, SITE(122267)); t186040; });
if (!truthy(({ const Value t186041 = G.BOX4_3395; ({ const Value t186042[] = {get(d_82721, NM(56), SITE(122268))}; invoke(t186041, NM(57), SITE(122269), t186042, uint32_t(1)); }); }))) {
return undefined;
}
Value l_82736 = Value(array());
Value cur_82737 = null;
{ double y_82749 = (h4_82727 - 1.0);
for (; (y_82749 >= 0.0); (y_82749 = (y_82749 - 1.0))) {
{
const Value t186044 = listOf(element(rows3_82733, y_82749)); Value a2_82750 = element(t186044, 0.0); Value b_82751 = element(t186044, 1.0); Value n3_82752 = element(t186044, 2.0);
if ((((((num(b_82751) - num(a2_82750)) < ((2.0 / q2_82724) * q2_82724)) && less(b_82751, a2_82750, 0)) || ((((num(b_82751) - num(a2_82750)) + 1.0) / q2_82724) < 3.0)) || less(n3_82752, Value(((num(b_82751) - num(a2_82750)) * 0.55)), 0))) {
{
(void)(cur_82737 = null);
continue;
}
}
double L3_82753 = f13760(a2_82750, w_82726, q2_82724); double R3_82754 = f13760(add(b_82751, Value(1.0)), w_82726, q2_82724);
if (truthy(({ const Value t186046 = ({ const Value t186045 = cur_82737; !truthy(t186045) ? t186045 : Value((std::fabs((L3_82753 - num(element(cur_82737, 2.0)))) < (1.1 + (1.0 / q2_82724)))); }); !truthy(t186046) ? t186046 : Value((std::fabs((R3_82754 - num(element(cur_82737, 3.0)))) < (1.1 + (1.0 / q2_82724)))); }))) {
(void)({ Value t186048 = cur_82737; ({ const Value t186047 = f13761(y_82749, h4_82727, q2_82724, d_82721); put(t186048, Value(1.0), t186047); t186047; }); });
} else {
(void)({ const Value t186049 = l_82736; ({ const Value t186050[] = {(cur_82737 = listed({f13761((y_82749 + 1.0), h4_82727, q2_82724, d_82721), f13761(y_82749, h4_82727, q2_82724, d_82721), Value(L3_82753), Value(R3_82754)}))}; invoke(t186049, NM(2), SITE(122270), t186050, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t186055 = ({ const Value t186053 = ({ const Value t186051 = l_82736; ({ const Value t186052[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186051, NM(52), SITE(122271), t186052, uint32_t(1)); }); }); ({ const Value t186054[] = {Value(0.0), Value(14.0)}; invoke(t186053, NM(211), SITE(122272), t186054, uint32_t(2)); }); }); set(d_82721, NM(1802), t186055, SITE(122273)); t186055; });
return undefined;
}
// function 108064
Value w13839(const Call& c) { (void)c;     Value s2_83100 = c[0]; 
return Value((less(get(s2_83100, NM(4), SITE(122732)), Value(1.6), 1) && less(get(s2_83100, NM(182), SITE(122733)), Value(1.4), 1)));
}
// call 108484
Value w13867(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83119 = c[0]; Value phase2_83120 = c[1]; 
return (less(phase2_83120, Value(1.0), 3) ? TX(2448) : (less(pos_83119, Value(G.WIDE9_3449), 3) ? TX(662) : (less(pos_83119, Value((-G.EARLY_3450)), 3) ? TX(2447) : (less(pos_83119, Value((-1.5)), 1) ? TX(678) : TX(1348)))));
}
// between3 108633
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83148 = c[0]; Value b_83149 = c[1]; 
return add(a2_83148, Value(({ double t186661 = (num(b_83149) - num(a2_83148)); (t186661 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))); })));
}
// ROW5 109341
Value w13908(const Call& c) { (void)c;     Value i_83314 = c[0]; 
return Value((2.63 - (num(i_83314) * 0.275)));
}
// put 110385
Value w13940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83398 = c[0]; Value col_83399 = c[1]; Value k_83400 = c[2]; Value t187302 = c[3]; if (t187302.undef()) t187302 = Value(0.0); Value w0_83401 = t187302; Value t187303 = c[4]; if (t187303.undef()) t187303 = Value(0.0); Value w1_83402 = t187303; 
if (({ double t187304 = (num(add(get(self, NM(115), SITE(123209)), Value(1.0))) * 24.0); less(Value(t187304), get(get(self, NM(96), SITE(123210)), NM(3127), SITE(123211)), 1); })) {
{
Value b_83405 = ({ const Value t187305[] = {Value((num(get(get(self, NM(96), SITE(123212)), NM(3127), SITE(123213))) * 2.0))}; construct(global(NM(1749), SITE(123214)), t187305, uint32_t(1)); });
(void)({ const Value t187307 = ({ const Value t187306[] = {b_83405}; construct(global(NM(1137), SITE(123215)), t187306, uint32_t(1)); }); ({ const Value t187308[] = {get(self, NM(853), SITE(123216))}; invoke(t187307, NM(179), SITE(123217), t187308, uint32_t(1)); }); });
(void)({ const Value t187309 = b_83405; set(self, NM(96), t187309, SITE(123218)); t187309; });
(void)({ const Value t187311 = ({ const Value t187310[] = {b_83405}; construct(global(NM(510), SITE(123219)), t187310, uint32_t(1)); }); set(self, NM(181), t187311, SITE(123220)); t187311; });
(void)({ const Value t187313 = ({ const Value t187312[] = {b_83405}; construct(global(NM(1137), SITE(123221)), t187312, uint32_t(1)); }); set(self, NM(853), t187313, SITE(123222)); t187313; });
}
}
double i_83403 = (num(get(self, NM(115), SITE(123223))) * 6.0); double j_83404 = ((num(get(self, NM(115), SITE(123224))) * 24.0) + 12.0);
(void)({ Value t187315 = get(self, NM(181), SITE(123225)); ({ const Value t187314 = element(p_83398, 0.0); put(t187315, Value(i_83403), t187314); t187314; }); });
(void)({ Value t187317 = get(self, NM(181), SITE(123226)); ({ const Value t187316 = element(p_83398, 1.0); put(t187317, Value((i_83403 + 1.0)), t187316); t187316; }); });
(void)({ Value t187319 = get(self, NM(181), SITE(123227)); ({ const Value t187318 = element(p_83398, 2.0); put(t187319, Value((i_83403 + 2.0)), t187318); t187318; }); });
(void)({ Value t187322 = get(self, NM(853), SITE(123228)); ({ const Value t187321 = ({ const Value t187320[] = {element(col_83399, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187320, uint32_t(3)); }); put(t187322, Value(j_83404), t187321); t187321; }); });
(void)({ Value t187325 = get(self, NM(853), SITE(123229)); ({ const Value t187324 = ({ const Value t187323[] = {element(col_83399, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187323, uint32_t(3)); }); put(t187325, Value((j_83404 + 1.0)), t187324); t187324; }); });
(void)({ Value t187328 = get(self, NM(853), SITE(123230)); ({ const Value t187327 = ({ const Value t187326[] = {element(col_83399, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_222, undefined, t187326, uint32_t(3)); }); put(t187328, Value((j_83404 + 2.0)), t187327); t187327; }); });
(void)({ const Value t187329 = k_83400; put(get(self, NM(853), SITE(123231)), Value((j_83404 + 3.0)), t187329); t187329; });
(void)({ const Value t187330 = w0_83401; put(get(self, NM(181), SITE(123232)), Value((i_83403 + 4.0)), t187330); t187330; });
(void)({ const Value t187331 = w1_83402; put(get(self, NM(181), SITE(123233)), Value((i_83403 + 5.0)), t187331); t187331; });
({ const Value t187332 = self; const Value t187334 = get(t187332, NM(115), SITE(123234)); const double t187335 = (num(t187334) + 1.0); set(t187332, NM(115), Value(t187335), SITE(123235)); t187335; });
return undefined;
}
// function 111016
Value w14061(const Call& c) { (void)c;     Value i_83938 = c[0]; 
return Value((equal(get(i_83938, NM(56), SITE(124355)), TX(40)) || (equal(get(i_83938, NM(56), SITE(124356)), TX(41)) && ({ Value t188472 = get(i_83938, NM(106), SITE(124357)); !equal(t188472, ({ 0.0; undefined; })); }))));
}
// post 111072
Value w14071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_83985 = c[0]; Value p_83986 = c[1]; Value at14_83987 = c[2]; Value o_83988 = c[3]; Value w_83989 = c[4]; Box* h4_83990 = box(c[5]); Value d_83991 = c[6]; Value col_83992 = c[7]; Value t188544 = c[8]; if (t188544.undef()) t188544 = Value(0.0); Value up6_83993 = t188544; Value t188545 = c[9]; if (t188545.undef()) t188545 = Value(3.0); Value kind3_83994 = t188545; 
if (less(up6_83993, Value(0.0), 2)) {
{
double u_84003 = ({ Value t188548 = up6_83993; Jmin(Jmin(num(t188548), (-0.3)), (num(({ const Value t188546 = self; ({ const Value t188547[] = {p_83986, o_83988}; invoke(t188546, NM(2169), SITE(124429), t188547, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_83990->v = ({ Value t188549 = h4_83990->v; add(t188549, Value((num(up6_83993) - u_84003))); }));
(void)(up6_83993 = Value(u_84003));
}
}
Value y_83995 = ({ Value t188550 = get(p_83986, NM(200), SITE(124430)); add(t188550, up6_83993); }); Value a2_83996 = ({ const Value t188551[] = {p_83986, Value((num(o_83988) - (num(w_83989) / 2.0))), y_83995}; call(at14_83987, undefined, t188551, uint32_t(3)); }); Value b_83997 = ({ const Value t188552[] = {p_83986, add(o_83988, Value((num(w_83989) / 2.0))), y_83995}; call(at14_83987, undefined, t188552, uint32_t(3)); }); double dx_83998 = (num(get(p_83986, NM(115), SITE(124431))) * num(d_83991)); double dz_83999 = ((-num(get(p_83986, NM(128), SITE(124432)))) * num(d_83991));
(void)({ const Value t188553 = L3_83985; ({ const Value t188554[] = {a2_83996, b_83997, f14072(b_83997, h4_83990), f14072(a2_83996, h4_83990), f14074(col_83992, (equal(kind3_83994, Value(2.0)) ? 1.0 : 0.86)), kind3_83994}; invoke(t188553, NM(1626), SITE(124433), t188554, uint32_t(6)); }); });
if (less(o_83988, Value(0.0), 1)) {
(void)({ const Value t188555 = L3_83985; ({ const Value t188556[] = {f14073(a2_83996, dx_83998, dz_83999), a2_83996, f14072(a2_83996, h4_83990), f14072(f14073(a2_83996, dx_83998, dz_83999), h4_83990), f14074(col_83992, (equal(kind3_83994, Value(2.0)) ? 1.0 : 0.72)), kind3_83994}; invoke(t188555, NM(1626), SITE(124434), t188556, uint32_t(6)); }); });
} else {
(void)({ const Value t188557 = L3_83985; ({ const Value t188558[] = {b_83997, f14073(b_83997, dx_83998, dz_83999), f14072(f14073(b_83997, dx_83998, dz_83999), h4_83990), f14072(b_83997, h4_83990), f14074(col_83992, (equal(kind3_83994, Value(2.0)) ? 1.0 : 0.72)), kind3_83994}; invoke(t188557, NM(1626), SITE(124435), t188558, uint32_t(6)); }); });
}
(void)({ const Value t188559 = L3_83985; ({ const Value t188560[] = {f14072(a2_83996, h4_83990), f14072(b_83997, h4_83990), f14072(f14073(b_83997, dx_83998, dz_83999), h4_83990), f14072(f14073(a2_83996, dx_83998, dz_83999), h4_83990), f14074(col_83992, 1.06), kind3_83994}; invoke(t188559, NM(1626), SITE(124436), t188560, uint32_t(6)); }); });
if (less(up6_83993, Value(0.0), 1)) {
(void)({ const Value t188561 = L3_83985; ({ const Value t188562[] = {f14073(a2_83996, dx_83998, dz_83999), f14073(b_83997, dx_83998, dz_83999), b_83997, a2_83996, f14074(col_83992, 0.5), kind3_83994}; invoke(t188561, NM(1626), SITE(124437), t188562, uint32_t(6)); }); });
}
return undefined;
}
// work 111482
Value w14149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84501 = c[0]; Value most_84502 = c[1]; Value t189485 = c[2]; if (t189485.undef()) t189485 = Value(7.0); Value budget_84503 = t189485; Value t189486 = c[3]; if (t189486.undef()) t189486 = Value(0.0); Value lead_84504 = t189486; 
Value t0_84505 = ({ const Value t189487 = global(NM(1028), SITE(125186)); invoke(t189487, NM(939), SITE(125187), nullptr, uint32_t(0)); });
Value n3_84506 = ({ const Value t189488 = get(self, NM(121), SITE(125188)); ({ const Value t189489[] = {Value(8.0)}; invoke(t189488, NM(1417), SITE(125189), t189489, uint32_t(1)); }); });
if (truthy(get(self, NM(325), SITE(125190)))) {
{
(void)(n3_84506 = ({ Value t189492 = n3_84506; add(t189492, ({ const Value t189490 = get(self, NM(325), SITE(125191)); ({ const Value t189491[] = {self, s2_84501, Value((num(budget_84503) * 0.7))}; invoke(t189490, NM(1189), SITE(125192), t189491, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t189493 = global(NM(1028), SITE(125193)); invoke(t189493, NM(939), SITE(125194), nullptr, uint32_t(0)); })) - num(t0_84505))), budget_84503, 1)) {
return n3_84506;
}
}
}
for (Walk t189494(({ const Value t189495 = get(self, NM(197), SITE(125195)); invoke(t189495, NM(1296), SITE(125196), nullptr, uint32_t(0)); })); t189494.next();) { Value q2_84508 = t189494.now();
if ((((!truthy(get(q2_84508, NM(2274), SITE(125197))) && !truthy(({ const Value t189497 = get(get(self, NM(4), SITE(125198)), NM(92), SITE(125199)); !truthy(t189497) ? t189497 : ({ const Value t189496[] = {get(self, NM(4), SITE(125200)), add(get(q2_84508, NM(77), SITE(125201)), Value(50.0))}; call(G.near11_3519, undefined, t189496, uint32_t(2)); }); }))) && ({ Value t189499 = ({ Value t189498 = get(q2_84508, NM(77), SITE(125202)); add(t189498, Value(G.PIECE_3563)); }); less(t189499, Value(((num(s2_84501) - 10.0) + Jmin(0.0, num(lead_84504)))), 1); })) && ((num(get(q2_84508, NM(77), SITE(125203))) - num(s2_84501)) < (330.0 + Jmax(0.0, num(lead_84504)))))) {
{
(void)({ const bool t189500 = true; set(q2_84508, NM(2274), Value(t189500), SITE(125204)); t189500; });
(void)({ const Value t189501 = get(self, NM(833), SITE(125205)); ({ const Value t189502[] = {self, q2_84508, G.NEARD_3573, made(SHAPE(2023), {({ const Value t189505 = ({ const Value t189503 = get(q2_84508, NM(74), SITE(125206)); ({ const Value t189504[] = {Value(function(w14150, "", 1, {}, 2))}; invoke(t189503, NM(52), SITE(125207), t189504, uint32_t(1)); }); }); ({ const Value t189506[] = {(truthy(get(self, NM(325), SITE(125212))) ? ({ const Value t189507 = get(self, NM(325), SITE(125208)); ({ const Value t189508[] = {get(q2_84508, NM(77), SITE(125209)), add(get(q2_84508, NM(77), SITE(125210)), Value(100.0))}; invoke(t189507, NM(2274), SITE(125211), t189508, uint32_t(2)); }); }) : Value(array()))}; invoke(t189505, NM(386), SITE(125213), t189506, uint32_t(1)); }); }), ({ const Value t189509 = get(q2_84508, NM(74), SITE(125214)); ({ const Value t189510[] = {Value(function(w14151, "", 1, {}, 2))}; invoke(t189509, NM(52), SITE(125215), t189510, uint32_t(1)); }); }), ({ const Value t189511 = get(q2_84508, NM(74), SITE(125216)); ({ const Value t189512[] = {Value(function(w14152, "", 1, {}, 2))}; invoke(t189511, NM(52), SITE(125217), t189512, uint32_t(1)); }); })})}; invoke(t189501, NM(1029), SITE(125218), t189502, uint32_t(4)); }); });
if ((less((n3_84506 = Value((num(n3_84506) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t189513 = global(NM(1028), SITE(125219)); invoke(t189513, NM(939), SITE(125220), nullptr, uint32_t(0)); })) - num(t0_84505))), budget_84503, 1))) {
return n3_84506;
}
}
}
}
Value all6_84507 = Value(array());
for (Walk t189514(({ const Value t189515 = get(self, NM(197), SITE(125221)); invoke(t189515, NM(1296), SITE(125222), nullptr, uint32_t(0)); })); t189514.next();) { Value q2_84512 = t189514.now();
for (Walk t189516(get(q2_84512, NM(440), SITE(125223))); t189516.next();) { Value i_84513 = t189516.now();
{
if (truthy(get(i_84513, NM(1734), SITE(125224)))) {
continue;
}
double d_84514 = (num(get(i_84513, NM(83), SITE(125225))) - num(s2_84501)); Value want_84515 = (truthy(({ Value t189519; t189519 = ({ const Value t189520 = get(i_84513, NM(1729), SITE(125229)); if (t189520.none()) goto L189518; get(t189520, NM(2805), SITE(125230)); }); L189518: t189519; })) ? get(i_84513, NM(422), SITE(125226)) : ({ const Value t189517[] = {Value(Jmax(num((equal(get(i_84513, NM(56), SITE(125228)), TX(662)) ? get(i_84513, NM(108), SITE(125227)) : Value(0.0))), (d_84514 - Jmax(0.0, num(lead_84504)))))}; call(G.levelAt_3571, undefined, t189517, uint32_t(1)); }));
if (truthy(({ const bool t189524 = (d_84514 < Jmin((-60.0), num(lead_84504))); t189524 ? Value(t189524) : ({ const Value t189523 = ({ const Value t189521 = get(i_84513, NM(860), SITE(125231)); !truthy(t189521) ? t189521 : Value(less(get(i_84513, NM(422), SITE(125232)), want_84515, 3)); }); !truthy(t189523) ? t189523 : Value(!truthy(({ const Value t189522 = get(i_84513, NM(385), SITE(125233)); !truthy(t189522) ? t189522 : Value((d_84514 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t189525 = all6_84507; ({ const Value t189526[] = {listed({Value(({ double t189529 = (truthy(get(i_84513, NM(860), SITE(125236))) ? (less(get(i_84513, NM(422), SITE(125234)), want_84515, 0) ? 300.0 : 2500.0) : ({ double t189527 = (equal(get(i_84513, NM(56), SITE(125235)), TX(8809)) ? 60.0 : 0.0); (t189527 + (((d_84514 < 0.0) && less(lead_84504, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t189529 + (std::fabs(d_84514) * (truthy(({ const Value t189528 = get(i_84513, NM(860), SITE(125237)); !truthy(t189528) ? t189528 : Value(less(get(i_84513, NM(422), SITE(125238)), want_84515, 0)); })) ? 0.5 : 1.0))); })), i_84513, q2_84512, (truthy(get(i_84513, NM(860), SITE(125240))) ? Value(Jmax(num(want_84515), num(get(i_84513, NM(422), SITE(125239))))) : want_84515)})}; invoke(t189525, NM(2), SITE(125241), t189526, uint32_t(1)); }); });
}
}
}
(void)({ const Value t189530 = all6_84507; ({ const Value t189531[] = {Value(function(w14153, "", 2, {}, 2))}; invoke(t189530, NM(67), SITE(125242), t189531, uint32_t(1)); }); });
for (Walk t189532(all6_84507); t189532.next();) { const Value t189533 = listOf(t189532.now()); Value i_84518 = element(t189533, 1.0); Value q2_84519 = element(t189533, 2.0); Value l_84520 = element(t189533, 3.0);
{
if ((less(n3_84506, most_84502, 3) || less(Value((num(({ const Value t189534 = global(NM(1028), SITE(125243)); invoke(t189534, NM(939), SITE(125244), nullptr, uint32_t(0)); })) - num(t0_84505))), budget_84503, 1))) {
break;
}
(void)({ const Value t189535 = self; ({ const Value t189536[] = {i_84518, q2_84519, l_84520}; invoke(t189535, NM(1342), SITE(125245), t189536, uint32_t(3)); }); });
(n3_84506 = Value((num(n3_84506) + 1.0)));
}
}
(void)({ const double t189538 = Jmax(0.0, ({ Value t189537 = lengthOf(all6_84507, SITE(125246)); (num(t189537) - num(n3_84506)); })); set(self, NM(1588), Value(t189538), SITE(125247)); t189538; });
return n3_84506;
}
// move 112404
Value w14247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85166 = c[0]; Value ds_85167 = c[1]; Value dt_85168 = c[2]; Value a2_85169 = c[3]; 
double z_85170 = Jmax(600.0, (num(get(e_85166, NM(108), SITE(127043))) - num(ds_85167))); Value d_85171 = ({ const Value t191059[] = {Value((num(get(e_85166, NM(1385), SITE(127044))) - num(a2_85169)))}; call(G.wrap_3593, undefined, t191059, uint32_t(1)); });
if ((std::fabs(num(d_85171)) < 1.45)) {
(void)({ const Value t191060 = e_85166; const Value t191062 = get(t191060, NM(1385), SITE(127045)); const Value t191063 = add(t191062, Value((num(d_85171) * ((num(get(e_85166, NM(108), SITE(127046))) / z_85170) - 1.0)))); set(t191060, NM(1385), t191063, SITE(127047)); t191063; });
}
(void)({ const Value t191064 = e_85166; const Value t191066 = get(t191064, NM(1385), SITE(127048)); const double t191067 = (num(t191066) - ((num(({ const Value t191071 = ({ Value t191069; t191069 = ({ const Value t191070 = get(self, NM(1256), SITE(127049)); if (t191070.none()) goto L191068; element(t191070, 0.0); }); L191068: t191069; }); truthy(t191071) ? t191071 : Value(0.0); })) * num(dt_85168)) / z_85170)); set(t191064, NM(1385), Value(t191067), SITE(127050)); t191067; });
(void)({ const double t191072 = z_85170; set(e_85166, NM(108), Value(t191072), SITE(127051)); t191072; });
(void)({ const Value t191073 = e_85166; const Value t191075 = get(t191073, NM(77), SITE(127052)); const Value t191076 = add(t191075, ds_85167); set(t191073, NM(77), t191076, SITE(127053)); t191076; });
return undefined;
}
// dim9 113946
Value w14327(const Call& c) { (void)c;     Value P14_85506 = c[0]; 
return Value(!truthy(get(get(P14_85506, NM(112), SITE(127525)), NM(204), SITE(127526))));
}
// nose 114202
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85558 = c[0]; 
Value d_85559 = TX(8831);
(void)f4565(P14_85558, d_85559, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t191865 = P14_85558; ({ const Value t191866[] = {TX(1857), TX(8832)}; invoke(t191865, NM(257), SITE(127555), t191866, uint32_t(2)); }); });
(void)({ const Value t191867[] = {P14_85558, ({ const Value t191868[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3630, undefined, t191868, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3653, undefined, t191867, uint32_t(4)); });
(void)({ const Value t191869[] = {P14_85558, ({ const Value t191870[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3630, undefined, t191870, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3653, undefined, t191869, uint32_t(4)); });
(void)({ const Value t191871 = P14_85558; ({ const Value t191872[] = {TX(8833), Value(0.5), TX(2505), Value(0.7)}; invoke(t191871, NM(183), SITE(127556), t191872, uint32_t(4)); }); });
return undefined;
}
// function 115849
Value w14470(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85844 = c.fn->held_()[0];   
(void)({ const Value t193760 = P14_85844; ({ const Value t193761[] = {({ const Value t193762[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193762, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t193760, NM(181), SITE(128087), t193761, uint32_t(2)); }); });
(void)({ const Value t193763 = P14_85844; ({ const Value t193764[] = {({ const Value t193765[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3628, undefined, t193765, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193763, NM(236), SITE(128088), t193764, uint32_t(4)); }); });
return undefined;
}
// mirrorglass 117616
Value w14603(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86194 = c[0]; Value x_86195 = c[1]; Value y_86196 = c[2]; 
return ({ const Value t195480 = P14_86194; ({ const Value t195481[] = {({ const Value t195482[] = {x_86195, y_86196, Value(5.0), Value(3.2)}; call(G.ov_3629, undefined, t195482, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t195480, NM(96), SITE(128621), t195481, uint32_t(2)); }); });
}
// first 118584
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86357 = c[0]; 
(void)({ const Value t196680[] = {P14_86357, Value(0.0), Value(217.0)}; call(G.beacon2_3749, undefined, t196680, uint32_t(3)); });
return undefined;
}
// function 119865
Value w14742(const Call& c) { (void)c;   const Value k_86660 = c.fn->held_()[0];  Value t_86662 = c[0]; 
const Value t199108 = listOf(({ const Value t199106 = ({ const Value t199104 = t_86662; ({ const Value t199105[] = {TX(1)}; invoke(t199104, NM(20), SITE(129818), t199105, uint32_t(1)); }); }); ({ const Value t199107[] = {global(NM(1043), SITE(129819))}; invoke(t199106, NM(16), SITE(129820), t199107, uint32_t(1)); }); })); Value a2_86663 = element(t199108, 0.0); Value b_86664 = element(t199108, 1.0);
return glue({Value((num(a2_86663) * num(k_86660))), TX(1), b_86664});
}
// rear 120831
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86900 = c[0]; 
Value B12_86901 = ({ const Value t200909[] = {G.S42_3774, TX(9950)}; call(G.hull4_3759, undefined, t200909, uint32_t(2)); });
(void)({ const Value t200910 = P14_86900; ({ const Value t200911[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t200910, NM(539), SITE(130468), t200911, uint32_t(3)); }); });
(void)({ const Value t200912 = P14_86900; ({ const Value t200913[] = {({ const Value t200914[] = {TX(9951)}; call(G.m_3758, undefined, t200914, uint32_t(1)); }), TX(1424)}; invoke(t200912, NM(181), SITE(130469), t200913, uint32_t(2)); }); });
(void)({ const Value t200915 = P14_86900; ({ const Value t200916[] = {B12_86901}; invoke(t200915, NM(181), SITE(130470), t200916, uint32_t(1)); }); });
(void)({ const Value t200917[] = {P14_86900, B12_86901, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round10_3762, undefined, t200917, uint32_t(6)); });
(void)({ const Value t200918 = P14_86900; ({ const Value t200919[] = {({ const Value t200920[] = {TX(9952)}; call(G.s_3757, undefined, t200920, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200918, NM(1806), SITE(130471), t200919, uint32_t(4)); }); });
Value G16_86902 = ({ const Value t200921[] = {TX(9953)}; call(G.m_3758, undefined, t200921, uint32_t(1)); });
(void)({ const Value t200922 = P14_86900; ({ const Value t200923[] = {G16_86902, TX(1424)}; invoke(t200922, NM(181), SITE(130472), t200923, uint32_t(2)); }); });
(void)({ const Value t200924 = P14_86900; ({ const Value t200925[] = {({ const Value t200926[] = {TX(9954)}; call(G.m_3758, undefined, t200926, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t200924, NM(236), SITE(130473), t200925, uint32_t(4)); }); });
(void)({ const Value t200927 = P14_86900; ({ const Value t200928[] = {TX(1421), ({ const Value t200929[] = {TX(9955)}; call(G.m_3758, undefined, t200929, uint32_t(1)); }), TX(8814)}; invoke(t200927, NM(257), SITE(130474), t200928, uint32_t(3)); }); });
(void)({ const Value t200930 = P14_86900; ({ const Value t200931[] = {({ const Value t200932[] = {TX(9956)}; call(G.s_3757, undefined, t200932, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200930, NM(1806), SITE(130475), t200931, uint32_t(4)); }); });
Value H6_86903 = ({ const Value t200933[] = {TX(9957)}; call(G.s_3757, undefined, t200933, uint32_t(1)); });
(void)({ const Value t200934 = P14_86900; ({ const Value t200935[] = {H6_86903}; invoke(t200934, NM(96), SITE(130476), t200935, uint32_t(1)); }); });
(void)({ const Value t200936 = P14_86900; ({ const Value t200937[] = {H6_86903, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.95)})})}; invoke(t200936, NM(1806), SITE(130477), t200937, uint32_t(4)); }); });
(void)({ const Value t200938 = P14_86900; ({ const Value t200939[] = {H6_86903, Value(0.35), TX(2505), Value(0.4)}; invoke(t200938, NM(1805), SITE(130478), t200939, uint32_t(4)); }); });
Value L3_86904 = ({ const Value t200940[] = {TX(9958)}; call(G.m_3758, undefined, t200940, uint32_t(1)); });
(void)({ const Value t200941 = P14_86900; ({ const Value t200942[] = {L3_86904}; invoke(t200941, NM(181), SITE(130479), t200942, uint32_t(1)); }); });
(void)({ const Value t200943 = P14_86900; ({ const Value t200944[] = {L3_86904, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.55)}), listed({Value(0.72), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200943, NM(236), SITE(130480), t200944, uint32_t(4)); }); });
(void)({ const Value t200945 = P14_86900; ({ const Value t200946[] = {({ const Value t200947[] = {TX(9959)}; call(G.s_3757, undefined, t200947, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200945, NM(183), SITE(130481), t200946, uint32_t(4)); }); });
(void)({ const Value t200948 = P14_86900; ({ const Value t200949[] = {TX(9960), Value(0.4), TX(2505), Value(0.8)}; invoke(t200948, NM(1805), SITE(130482), t200949, uint32_t(4)); }); });
(void)({ const Value t200950 = P14_86900; ({ const Value t200951[] = {({ const Value t200952[] = {TX(9961)}; call(G.s_3757, undefined, t200952, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t200950, NM(183), SITE(130483), t200951, uint32_t(4)); }); });
for (Walk t200953(listed({listed({Value(73.6), Value(80.6), TX(1857)}), listed({Value(58.4), Value(81.8), TX(2524)})})); t200953.next();) { const Value t200954 = listOf(t200953.now()); Value x_86911 = element(t200954, 0.0); Value y_86912 = element(t200954, 1.0); Value k_86913 = element(t200954, 2.0);
{
(void)({ const Value t200955 = P14_86900; ({ const Value t200956[] = {({ const Value t200957[] = {x_86911, y_86912, Value(7.0)}; call(G.ring3_3760, undefined, t200957, uint32_t(3)); }), TX(1424)}; invoke(t200955, NM(96), SITE(130484), t200956, uint32_t(2)); }); });
(void)({ const Value t200958 = P14_86900; ({ const Value t200959[] = {TX(46), ({ const Value t200960[] = {x_86911, y_86912, Value(6.3)}; call(G.ring3_3760, undefined, t200960, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t200958, NM(257), SITE(130485), t200959, uint32_t(3)); }); });
(void)({ const Value t200961 = P14_86900; ({ const Value t200962[] = {({ const Value t200963[] = {x_86911, y_86912, Value(3.7)}; call(G.ring3_3760, undefined, t200963, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t200961, NM(96), SITE(130486), t200962, uint32_t(2)); }); });
(void)({ const Value t200964 = P14_86900; ({ const Value t200965[] = {k_86913, ({ const Value t200966[] = {x_86911, y_86912, Value(2.6)}; call(G.ring3_3760, undefined, t200966, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t200964, NM(257), SITE(130487), t200965, uint32_t(3)); }); });
(void)({ const Value t200967 = P14_86900; ({ const Value t200968[] = {({ const Value t200969[] = {x_86911, y_86912, Value(3.5)}; call(G.ring3_3760, undefined, t200969, uint32_t(3)); }), Value((num(y_86912) - 3.5)), add(y_86912, Value(3.5)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t200967, NM(1806), SITE(130488), t200968, uint32_t(4)); }); });
(void)({ const Value t200970 = P14_86900; ({ const Value t200971[] = {({ const Value t200972[] = {x_86911, y_86912, Value(2.6)}; call(G.ring3_3760, undefined, t200972, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t200970, NM(1805), SITE(130489), t200971, uint32_t(4)); }); });
}
}
(void)({ const Value t200973 = P14_86900; ({ const Value t200974[] = {({ const Value t200975[] = {TX(9962)}; call(G.m_3758, undefined, t200975, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(0.45), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200973, NM(236), SITE(130490), t200974, uint32_t(4)); }); });
Value U2_86905 = ({ const Value t200976[] = {TX(9963)}; call(G.m_3758, undefined, t200976, uint32_t(1)); });
(void)({ const Value t200977 = P14_86900; ({ const Value t200978[] = {U2_86905, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.86), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t200977, NM(236), SITE(130491), t200978, uint32_t(4)); }); });
(void)({ const Value t200979 = P14_86900; ({ const Value t200980[] = {({ const Value t200981[] = {TX(9964)}; call(G.s_3757, undefined, t200981, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200979, NM(1805), SITE(130492), t200980, uint32_t(4)); }); });
(void)({ const Value t200982 = P14_86900; ({ const Value t200983[] = {({ const Value t200984[] = {TX(9965)}; call(G.s_3757, undefined, t200984, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.75)}; invoke(t200982, NM(1805), SITE(130493), t200983, uint32_t(4)); }); });
Value K_86906 = ({ const Value t200985[] = {TX(9966)}; call(G.s_3757, undefined, t200985, uint32_t(1)); });
(void)({ const Value t200986 = P14_86900; ({ const Value t200987[] = {K_86906, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t200986, NM(1806), SITE(130494), t200987, uint32_t(4)); }); });
(void)({ const Value t200988 = P14_86900; ({ const Value t200989[] = {({ const Value t200990[] = {TX(9967)}; call(G.s_3757, undefined, t200990, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.4)}; invoke(t200988, NM(183), SITE(130495), t200989, uint32_t(4)); }); });
(void)({ const Value t200991 = P14_86900; ({ const Value t200992[] = {({ const Value t200993[] = {TX(9968)}; call(G.s_3757, undefined, t200993, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.3)}; invoke(t200991, NM(1805), SITE(130496), t200992, uint32_t(4)); }); });
(void)({ const Value t200994 = P14_86900; ({ const Value t200995[] = {({ const Value t200996[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_3761, undefined, t200996, uint32_t(5)); }), TX(1596), Value(0.7)}; invoke(t200994, NM(96), SITE(130497), t200995, uint32_t(3)); }); });
(void)({ const Value t200997 = P14_86900; ({ const Value t200998[] = {({ const Value t200999[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring3_3760, undefined, t200999, uint32_t(3)); }), TX(1424)}; invoke(t200997, NM(181), SITE(130498), t200998, uint32_t(2)); }); });
(void)({ const Value t201000 = P14_86900; ({ const Value t201001[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t201000, NM(573), SITE(130499), t201001, uint32_t(4)); }); });
for (Walk t201002(listed({Value(43.0), Value(70.0)})); t201002.next();) { Value x_86914 = t201002.now();
(void)({ const Value t201003 = P14_86900; ({ const Value t201004[] = {({ const Value t201005[] = {x_86914, Value((less(x_86914, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring3_3760, undefined, t201005, uint32_t(3)); }), Value(0.25), TX(2505), Value(0.7)}; invoke(t201003, NM(1805), SITE(130500), t201004, uint32_t(4)); }); });
}
(void)({ const Value t201006 = P14_86900; ({ const Value t201007[] = {({ const Value t201008[] = {TX(9969)}; call(G.m_3758, undefined, t201008, uint32_t(1)); }), TX(1424)}; invoke(t201006, NM(181), SITE(130501), t201007, uint32_t(2)); }); });
Value D9_86907 = ({ const Value t201009[] = {TX(9970)}; call(G.m_3758, undefined, t201009, uint32_t(1)); });
(void)({ const Value t201010 = P14_86900; ({ const Value t201011[] = {D9_86907, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t201010, NM(181), SITE(130502), t201011, uint32_t(2)); }); });
(void)({ const Value t201012 = P14_86900; ({ const Value t201013[] = {D9_86907, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.8), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t201012, NM(236), SITE(130503), t201013, uint32_t(4)); }); });
Value J4_86908 = ({ const Value t201014[] = {TX(9971)}; call(G.m_3758, undefined, t201014, uint32_t(1)); });
(void)({ const Value t201015 = P14_86900; ({ const Value t201016[] = {J4_86908}; invoke(t201015, NM(181), SITE(130504), t201016, uint32_t(1)); }); });
(void)({ const Value t201017 = P14_86900; ({ const Value t201018[] = {J4_86908, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.7), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t201017, NM(236), SITE(130505), t201018, uint32_t(4)); }); });
(void)({ const Value t201019 = P14_86900; ({ const Value t201020[] = {J4_86908, Value(0.3), TX(2505), Value(0.6)}; invoke(t201019, NM(183), SITE(130506), t201020, uint32_t(4)); }); });
(void)({ const Value t201021 = P14_86900; ({ const Value t201022[] = {({ const Value t201023[] = {TX(9972)}; call(G.s_3757, undefined, t201023, uint32_t(1)); })}; invoke(t201021, NM(96), SITE(130507), t201022, uint32_t(1)); }); });
(void)({ const Value t201024 = P14_86900; ({ const Value t201025[] = {({ const Value t201026[] = {TX(9972)}; call(G.s_3757, undefined, t201026, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; invoke(t201024, NM(1806), SITE(130508), t201025, uint32_t(4)); }); });
(void)({ const Value t201027 = P14_86900; ({ const Value t201028[] = {({ const Value t201029[] = {TX(9972)}; call(G.s_3757, undefined, t201029, uint32_t(1)); }), Value(0.25), TX(2505), Value(0.6)}; invoke(t201027, NM(1805), SITE(130509), t201028, uint32_t(4)); }); });
(void)({ const Value t201030 = P14_86900; ({ const Value t201031[] = {({ const Value t201032[] = {TX(9973)}; call(G.s_3757, undefined, t201032, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t201030, NM(96), SITE(130510), t201031, uint32_t(2)); }); });
Value E2_86909 = ({ const Value t201033[] = {TX(9974)}; call(G.s_3757, undefined, t201033, uint32_t(1)); });
(void)({ const Value t201034 = P14_86900; ({ const Value t201035[] = {E2_86909, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t201034, NM(96), SITE(130511), t201035, uint32_t(2)); }); });
(void)({ const Value t201036 = P14_86900; ({ const Value t201037[] = {E2_86909, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t201036, NM(1806), SITE(130512), t201037, uint32_t(4)); }); });
(void)({ const Value t201038 = P14_86900; ({ const Value t201039[] = {E2_86909, Value(0.4), TX(1424), Value(0.7)}; invoke(t201038, NM(1805), SITE(130513), t201039, uint32_t(4)); }); });
(void)({ const Value t201040 = P14_86900; ({ const Value t201041[] = {({ const Value t201042[] = {TX(9975)}; call(G.s_3757, undefined, t201042, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t201040, NM(96), SITE(130514), t201041, uint32_t(2)); }); });
Value O2_86910 = ({ const Value t201043[] = {TX(9976)}; call(G.s_3757, undefined, t201043, uint32_t(1)); });
(void)({ const Value t201044 = P14_86900; ({ const Value t201045[] = {O2_86910, TX(1424)}; invoke(t201044, NM(96), SITE(130515), t201045, uint32_t(2)); }); });
{ double y_86915 = 29.2; double q2_86916 = 0.0;
for (; (y_86915 < 41.6); (void)(y_86915 = (y_86915 + 0.95)), (q2_86916 = (q2_86916 + 1.0))) {
{ double x_86917 = (54.6 + (Jmod(q2_86916, 2.0) * 0.6));
for (; (x_86917 < 80.0); (void)(x_86917 = (x_86917 + 1.2))) {
if ((({ double t201048 = x_86917; (t201048 > (54.0 + (Jmax(0.0, (35.0 - y_86915)) * 0.85))); }) && ({ double t201049 = x_86917; (t201049 < (79.6 - (Jmax(0.0, (34.0 - y_86915)) * 1.1))); }))) {
(void)({ const Value t201050 = P14_86900; ({ const Value t201051[] = {({ const Value t201052[] = {Value(x_86917), Value(y_86915), Value(0.3)}; call(G.ring3_3760, undefined, t201052, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t201050, NM(96), SITE(130516), t201051, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t201053 = P14_86900; ({ const Value t201054[] = {O2_86910, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t201053, NM(1805), SITE(130517), t201054, uint32_t(4)); }); });
for (Walk t201055(listed({Value(73.8), Value(61.8)})); t201055.next();) { Value x_86918 = t201055.now();
{
(void)({ const Value t201056 = P14_86900; ({ const Value t201057[] = {x_86918, Value(35.4), Value(5.3)}; invoke(t201056, NM(743), SITE(130518), t201057, uint32_t(3)); }); });
(void)({ const Value t201058 = P14_86900; ({ const Value t201059[] = {({ const Value t201060[] = {x_86918, Value(35.4), Value(5.0)}; call(G.ring3_3760, undefined, t201060, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.9)}; invoke(t201058, NM(1805), SITE(130519), t201059, uint32_t(4)); }); });
(void)({ const Value t201061 = P14_86900; ({ const Value t201062[] = {({ const Value t201063[] = {x_86918, Value(35.4), Value(4.2)}; call(G.ring3_3760, undefined, t201063, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t201061, NM(1806), SITE(130520), t201062, uint32_t(4)); }); });
}
}
(void)({ const Value t201064 = P14_86900; ({ const Value t201065[] = {({ const Value t201066[] = {TX(9977)}; call(G.s_3757, undefined, t201066, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t201064, NM(1805), SITE(130521), t201065, uint32_t(4)); }); });
return undefined;
}
// dash 122590
Value w14860(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87366 = c[0]; 
(void)({ const Value t204626 = P14_87366; ({ const Value t204627[] = {({ const Value t204628[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3787, undefined, t204628, uint32_t(5)); }), TX(1424)}; invoke(t204626, NM(181), SITE(131699), t204627, uint32_t(2)); }); });
(void)({ const Value t204629 = P14_87366; ({ const Value t204630[] = {({ const Value t204631[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3787, undefined, t204631, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t204629, NM(236), SITE(131700), t204630, uint32_t(4)); }); });
(void)({ const Value t204632 = P14_87366; ({ const Value t204633[] = {({ const Value t204634[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3787, undefined, t204634, uint32_t(4)); }), TX(1424)}; invoke(t204632, NM(181), SITE(131701), t204633, uint32_t(2)); }); });
(void)({ const Value t204635 = P14_87366; ({ const Value t204636[] = {({ const Value t204637[] = {TX(10661)}; call(G.shut_3784, undefined, t204637, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t204635, NM(236), SITE(131702), t204636, uint32_t(4)); }); });
(void)({ const Value t204638 = P14_87366; ({ const Value t204639[] = {({ const Value t204640[] = {TX(10662)}; call(G.shut_3784, undefined, t204640, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t204638, NM(236), SITE(131703), t204639, uint32_t(4)); }); });
(void)({ const Value t204641 = P14_87366; ({ const Value t204642[] = {({ const Value t204643[] = {TX(10663)}; call(G.shut_3784, undefined, t204643, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t204641, NM(236), SITE(131704), t204642, uint32_t(4)); }); });
(void)({ const Value t204644 = P14_87366; ({ const Value t204645[] = {({ const Value t204646[] = {TX(10664)}; call(G.shut_3784, undefined, t204646, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t204644, NM(236), SITE(131705), t204645, uint32_t(4)); }); });
(void)({ const Value t204647 = P14_87366; ({ const Value t204648[] = {({ const Value t204649[] = {TX(10665)}; call(G.shut_3784, undefined, t204649, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t204647, NM(236), SITE(131706), t204648, uint32_t(4)); }); });
(void)({ const Value t204650 = P14_87366; ({ const Value t204651[] = {({ const Value t204652[] = {TX(10666)}; call(G.run4_3785, undefined, t204652, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t204650, NM(183), SITE(131707), t204651, uint32_t(4)); }); });
(void)({ const Value t204653 = P14_87366; ({ const Value t204654[] = {({ const Value t204655[] = {TX(10667)}; call(G.shut_3784, undefined, t204655, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t204653, NM(236), SITE(131708), t204654, uint32_t(4)); }); });
(void)({ const Value t204656 = P14_87366; ({ const Value t204657[] = {({ const Value t204658[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3786, undefined, t204658, uint32_t(3)); }), TX(1424)}; invoke(t204656, NM(181), SITE(131709), t204657, uint32_t(2)); }); });
(void)({ const Value t204659 = P14_87366; ({ const Value t204660[] = {({ const Value t204661[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3786, undefined, t204661, uint32_t(3)); }), TX(1426)}; invoke(t204659, NM(181), SITE(131710), t204660, uint32_t(2)); }); });
for (Walk t204662(listed({Value((-28.4)), Value((-34.4))})); t204662.next();) { Value x_87367 = t204662.now();
{
(void)({ const Value t204663 = P14_87366; ({ const Value t204664[] = {({ const Value t204665[] = {x_87367, Value((-32.0)), Value(2.0)}; call(G.ov2_3786, undefined, t204665, uint32_t(3)); }), TX(1424)}; invoke(t204663, NM(181), SITE(131711), t204664, uint32_t(2)); }); });
(void)({ const Value t204666 = P14_87366; ({ const Value t204667[] = {({ const Value t204668[] = {x_87367, Value((-32.0)), Value(1.5)}; call(G.ov2_3786, undefined, t204668, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t204666, NM(181), SITE(131712), t204667, uint32_t(2)); }); });
}
}
(void)({ const Value t204669 = P14_87366; ({ const Value t204670[] = {({ const Value t204671[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3786, undefined, t204671, uint32_t(3)); }), TX(1424)}; invoke(t204669, NM(181), SITE(131713), t204670, uint32_t(2)); }); });
(void)({ const Value t204672 = P14_87366; ({ const Value t204673[] = {({ const Value t204674[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3786, undefined, t204674, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t204672, NM(181), SITE(131714), t204673, uint32_t(2)); }); });
for (Walk t204675(listed({Value((-54.0)), Value((-44.0))})); t204675.next();) { Value x_87368 = t204675.now();
{
(void)({ const Value t204676 = P14_87366; ({ const Value t204677[] = {({ const Value t204678[] = {x_87368, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204678, uint32_t(3)); }), TX(2531)}; invoke(t204676, NM(181), SITE(131715), t204677, uint32_t(2)); }); });
(void)({ const Value t204679 = P14_87366; ({ const Value t204680[] = {({ const Value t204681[] = {x_87368, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204681, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t204679, NM(236), SITE(131716), t204680, uint32_t(4)); }); });
(void)({ const Value t204682 = P14_87366; ({ const Value t204683[] = {({ const Value t204684[] = {x_87368, Value((-32.6)), Value(3.9)}; call(G.ov2_3786, undefined, t204684, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t204682, NM(183), SITE(131717), t204683, uint32_t(4)); }); });
(void)({ const Value t204685 = P14_87366; ({ const Value t204686[] = {({ const Value t204687[] = {x_87368, Value((-32.6)), Value(2.2)}; call(G.ov2_3786, undefined, t204687, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t204685, NM(183), SITE(131718), t204686, uint32_t(4)); }); });
}
}
(void)({ const Value t204688 = P14_87366; ({ const Value t204689[] = {({ const Value t204690[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204690, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t204688, NM(181), SITE(131719), t204689, uint32_t(2)); }); });
(void)({ const Value t204691 = P14_87366; ({ const Value t204692[] = {({ const Value t204693[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3787, undefined, t204693, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t204691, NM(183), SITE(131720), t204692, uint32_t(4)); }); });
for (Walk t204694(listed({Value(47.0), Value(61.0)})); t204694.next();) { Value x_87369 = t204694.now();
(void)({ const Value t204695 = P14_87366; ({ const Value t204696[] = {({ const Value t204697[] = {x_87369, Value((-40.0)), Value(1.5)}; call(G.ov2_3786, undefined, t204697, uint32_t(3)); }), TX(2549), Value(0.7)}; invoke(t204695, NM(181), SITE(131721), t204696, uint32_t(3)); }); });
}
(void)({ const Value t204698 = P14_87366; ({ const Value t204699[] = {({ const Value t204700[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3787, undefined, t204700, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t204698, NM(181), SITE(131722), t204699, uint32_t(3)); }); });
return undefined;
}
// front 123233
Value w14881(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87483 = c[0]; 
(void)({ const Value t205862[] = {P14_87483, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3800, undefined, t205862, uint32_t(2)); });
(void)({ const Value t205863[] = {P14_87483, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205863, uint32_t(3)); });
(void)({ const Value t205864 = P14_87483; ({ const Value t205865[] = {({ const Value t205866[] = {TX(10862)}; call(G.half2_3782, undefined, t205866, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205864, NM(181), SITE(132110), t205865, uint32_t(2)); }); });
(void)({ const Value t205867 = P14_87483; ({ const Value t205868[] = {TX(10863), Value(2.0), TX(2531), Value(1.0)}; invoke(t205867, NM(1805), SITE(132111), t205868, uint32_t(4)); }); });
Value e_87484 = ({ const Value t205869[] = {TX(10864)}; call(G.shut_3784, undefined, t205869, uint32_t(1)); });
(void)({ const Value t205870 = P14_87483; ({ const Value t205871[] = {e_87484, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t205870, NM(181), SITE(132112), t205871, uint32_t(2)); }); });
(void)({ const Value t205872 = P14_87483; ({ const Value t205873[] = {e_87484, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t205872, NM(236), SITE(132113), t205873, uint32_t(4)); }); });
(void)({ const Value t205874 = P14_87483; ({ const Value t205875[] = {TX(10865), Value(2.6), TX(1446), Value(1.0)}; invoke(t205874, NM(1805), SITE(132114), t205875, uint32_t(4)); }); });
(void)({ const Value t205876[] = {P14_87483, ({ const Value t205877[] = {TX(10866)}; call(G.half2_3782, undefined, t205877, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3801, undefined, t205876, uint32_t(4)); });
Value t_87485 = ({ const Value t205878[] = {TX(10867)}; call(G.half2_3782, undefined, t205878, uint32_t(1)); });
(void)({ const Value t205879 = P14_87483; ({ const Value t205880[] = {t_87485}; invoke(t205879, NM(181), SITE(132115), t205880, uint32_t(1)); }); });
(void)({ const Value t205881 = P14_87483; ({ const Value t205882[] = {t_87485, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t205881, NM(236), SITE(132116), t205882, uint32_t(4)); }); });
(void)({ const Value t205883 = P14_87483; ({ const Value t205884[] = {t_87485, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t205883, NM(1804), SITE(132117), t205884, uint32_t(4)); }); });
(void)({ const Value t205885 = P14_87483; ({ const Value t205886[] = {t_87485, Value(0.4), TX(2505), Value(0.7)}; invoke(t205885, NM(183), SITE(132118), t205886, uint32_t(4)); }); });
(void)({ const Value t205887 = P14_87483; ({ const Value t205888[] = {({ const Value t205889[] = {TX(10868)}; call(G.shut_3784, undefined, t205889, uint32_t(1)); }), TX(1424)}; invoke(t205887, NM(96), SITE(132119), t205888, uint32_t(2)); }); });
for (Walk t205890(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t205890.next();) { Value y_87488 = t205890.now();
(void)({ const Value t205891 = P14_87483; ({ const Value t205892[] = {glue({TX(8972), y_87488, TX(10869)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t205891, NM(1805), SITE(132120), t205892, uint32_t(4)); }); });
}
(void)({ const Value t205893[] = {P14_87483, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3800, undefined, t205893, uint32_t(2)); });
(void)({ const Value t205894[] = {P14_87483, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3803, undefined, t205894, uint32_t(4)); });
(void)({ const Value t205895[] = {P14_87483, ({ const Value t205896[] = {TX(10870)}; call(G.run4_3785, undefined, t205896, uint32_t(1)); }), Value(2.1), TX(2531)}; call(G.tube6_3808, undefined, t205895, uint32_t(4)); });
(void)({ const Value t205897 = P14_87483; ({ const Value t205898[] = {TX(10871), Value(1.4), TX(2531), Value(1.0)}; invoke(t205897, NM(183), SITE(132121), t205898, uint32_t(4)); }); });
(void)({ const Value t205899 = P14_87483; ({ const Value t205900[] = {({ const Value t205901[] = {TX(10851)}; call(G.run4_3785, undefined, t205901, uint32_t(1)); }), Value(0.9), TX(2531), Value(1.0)}; invoke(t205899, NM(1805), SITE(132122), t205900, uint32_t(4)); }); });
(void)({ const Value t205902[] = {P14_87483, TX(10850), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205902, uint32_t(5)); });
(void)({ const Value t205903[] = {P14_87483, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205903, uint32_t(3)); });
for (Walk t205904(listed({listed({TX(10872), Value(3.6), TX(2531)}), listed({TX(10873), Value(4.4), TX(2549)}), listed({TX(10874), Value(6.0), ({ const Value t205906[] = {P14_87483}; call(G.second_3809, undefined, t205906, uint32_t(1)); })})})); t205904.next();) { const Value t205905 = listOf(t205904.now()); Value d_87489 = element(t205905, 0.0); Value w_87490 = element(t205905, 1.0); Value q2_87491 = element(t205905, 2.0);
{
(void)({ const Value t205907 = P14_87483; ({ const Value t205908[] = {d_87489, add(w_87490, Value(0.5)), TX(1424), Value(0.7)}; invoke(t205907, NM(1805), SITE(132123), t205908, uint32_t(4)); }); });
(void)({ const Value t205909 = P14_87483; ({ const Value t205910[] = {d_87489, w_87490, q2_87491, Value(1.0)}; invoke(t205909, NM(1805), SITE(132124), t205910, uint32_t(4)); }); });
(void)({ const Value t205911 = P14_87483; ({ const Value t205912[] = {d_87489, Value((num(w_87490) * 0.25)), TX(1575), Value(0.25)}; invoke(t205911, NM(1805), SITE(132125), t205912, uint32_t(4)); }); });
}
}
{ double y_87492 = 56.0;
for (; (y_87492 < 88.0); (void)(y_87492 = (y_87492 + 2.4))) {
(void)({ const Value t205914 = P14_87483; ({ const Value t205915[] = {glue({TX(10875), ({ const Value t205916[] = {Value(y_87492)}; call(G.R_3778, undefined, t205916, uint32_t(1)); }), TX(10876)}), Value(0.5), TX(1424), Value(0.5)}; invoke(t205914, NM(1805), SITE(132126), t205915, uint32_t(4)); }); });
} }
(void)({ const Value t205917 = P14_87483; ({ const Value t205918[] = {({ const Value t205919[] = {TX(10877)}; call(G.shut_3784, undefined, t205919, uint32_t(1)); }), ({ const Value t205920[] = {P14_87483}; call(G.second_3809, undefined, t205920, uint32_t(1)); })}; invoke(t205917, NM(96), SITE(132127), t205918, uint32_t(2)); }); });
(void)({ const Value t205921[] = {P14_87483, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3807, undefined, t205921, uint32_t(4)); });
(void)({ const Value t205922 = P14_87483; ({ const Value t205923[] = {({ const Value t205924[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box6_3787, undefined, t205924, uint32_t(5)); }), TX(2531)}; invoke(t205922, NM(181), SITE(132128), t205923, uint32_t(2)); }); });
(void)({ const Value t205925 = P14_87483; ({ const Value t205926[] = {({ const Value t205927[] = {TX(10878)}; call(G.shut_3784, undefined, t205927, uint32_t(1)); }), TX(2510)}; invoke(t205925, NM(181), SITE(132129), t205926, uint32_t(2)); }); });
(void)({ const Value t205928 = P14_87483; ({ const Value t205929[] = {({ const Value t205930[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3786, undefined, t205930, uint32_t(3)); }), TX(2531)}; invoke(t205928, NM(96), SITE(132130), t205929, uint32_t(2)); }); });
Value g_87486 = ({ const Value t205931[] = {TX(10879)}; call(G.half2_3782, undefined, t205931, uint32_t(1)); });
(void)({ const Value t205932 = P14_87483; ({ const Value t205933[] = {g_87486}; invoke(t205932, NM(181), SITE(132131), t205933, uint32_t(1)); }); });
(void)({ const Value t205934 = P14_87483; ({ const Value t205935[] = {g_87486, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.5)}), listed({Value(0.28), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t205934, NM(236), SITE(132132), t205935, uint32_t(4)); }); });
(void)({ const Value t205936 = P14_87483; ({ const Value t205937[] = {g_87486, Value(0.4), TX(2505), Value(0.75)}; invoke(t205936, NM(183), SITE(132133), t205937, uint32_t(4)); }); });
Value m3_87487 = ({ const Value t205938[] = {TX(10880)}; call(G.half2_3782, undefined, t205938, uint32_t(1)); });
(void)({ const Value t205939 = P14_87483; ({ const Value t205940[] = {m3_87487}; invoke(t205939, NM(181), SITE(132134), t205940, uint32_t(1)); }); });
(void)({ const Value t205941 = P14_87483; ({ const Value t205942[] = {m3_87487, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t205941, NM(236), SITE(132135), t205942, uint32_t(4)); }); });
(void)({ const Value t205943 = P14_87483; ({ const Value t205944[] = {m3_87487, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t205943, NM(1804), SITE(132136), t205944, uint32_t(4)); }); });
(void)({ const Value t205945 = P14_87483; ({ const Value t205946[] = {m3_87487, Value(0.45), TX(2505), Value(0.75)}; invoke(t205945, NM(183), SITE(132137), t205946, uint32_t(4)); }); });
(void)({ const Value t205947 = P14_87483; ({ const Value t205948[] = {({ const Value t205949[] = {TX(10881)}; call(G.half2_3782, undefined, t205949, uint32_t(1)); }), TX(1424)}; invoke(t205947, NM(181), SITE(132138), t205948, uint32_t(2)); }); });
(void)({ const Value t205950 = P14_87483; ({ const Value t205951[] = {TX(180), ({ const Value t205952[] = {TX(10882)}; call(G.shut_3784, undefined, t205952, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205950, NM(257), SITE(132139), t205951, uint32_t(3)); }); });
(void)({ const Value t205953 = P14_87483; ({ const Value t205954[] = {({ const Value t205955[] = {TX(10883)}; call(G.half2_3782, undefined, t205955, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205953, NM(236), SITE(132140), t205954, uint32_t(4)); }); });
for (Walk t205956(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t205956.next();) { Value x_87493 = t205956.now();
(void)({ const Value t205957 = P14_87483; ({ const Value t205958[] = {glue({TX(1643), x_87493, TX(10884)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205957, NM(183), SITE(132141), t205958, uint32_t(4)); }); });
}
return undefined;
}
// draw 128448
Value w15100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88872 = c[0]; 
for (Walk t214779(listed({Value((-1.0)), Value(1.0)})); t214779.next();) { Value s2_88875 = t214779.now();
{
Value d_88876 = glue({TX(1643), Value((num(s2_88875) * 9.6)), TX(12661), Value((num(s2_88875) * 13.4)), TX(12662), Value((num(s2_88875) * 14.4)), TX(12663), Value((num(s2_88875) * 11.6)), TX(12664)});
(void)({ const Value t214780 = P14_88872; ({ const Value t214781[] = {d_88876, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t214780, NM(181), SITE(135597), t214781, uint32_t(2)); }); });
(void)({ const Value t214782 = P14_88872; ({ const Value t214783[] = {d_88876, Value(0.3), TX(2505), Value(0.8)}; invoke(t214782, NM(183), SITE(135598), t214783, uint32_t(4)); }); });
}
}
Value R3_88873 = TX(12665);
(void)({ const Value t214784 = P14_88872; ({ const Value t214785[] = {R3_88873, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t214784, NM(183), SITE(135599), t214785, uint32_t(4)); }); });
{
Value c2_88877 = get(P14_88872, NM(128), SITE(135600));
(void)({ const Value t214786 = c2_88877; invoke(t214786, NM(31), SITE(135601), nullptr, uint32_t(0)); });
(void)({ Value t214788; t214788 = ({ const Value t214789 = c2_88877; const Value t214790 = get(t214789, NM(1124), SITE(135602)); if (t214790.none()) goto L214787; ({ const Value t214791[] = {listed({Value(0.55), Value(0.55)})}; call(t214790, t214789, t214791, uint32_t(1)); }); }); L214787: t214788; });
(void)({ const Value t214792 = P14_88872; ({ const Value t214793[] = {R3_88873, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t214792, NM(183), SITE(135603), t214793, uint32_t(4)); }); });
(void)({ const Value t214794 = c2_88877; invoke(t214794, NM(38), SITE(135604), nullptr, uint32_t(0)); });
}
(void)({ const Value t214795 = P14_88872; ({ const Value t214796[] = {TX(12666), Value(0.5), TX(1575), Value(0.5)}; invoke(t214795, NM(183), SITE(135605), t214796, uint32_t(4)); }); });
for (Walk t214797(listed({Value((-1.0)), Value(1.0)})); t214797.next();) { Value s2_88878 = t214797.now();
{
Value G16_88880 = glue({TX(1643), f15101(listed({listed({Value(11.0), Value(11.0)})}), s2_88878), TX(2526), f15101(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_88878), TX(2526), f15101(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_88878), TX(2502), f15101(listed({listed({Value(12.6), Value((-7.4))})}), s2_88878), TX(2526), f15101(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_88878), TX(2526), f15101(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_88878), TX(2526), f15101(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_88878), TX(2503)});
(void)({ const Value t214798 = P14_88872; ({ const Value t214799[] = {G16_88880, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t214798, NM(181), SITE(135606), t214799, uint32_t(2)); }); });
(void)({ const Value t214800 = P14_88872; ({ const Value t214801[] = {G16_88880, Value(({ double t214802 = (num(s2_88878) * 8.0); Jmin(t214802, (num(s2_88878) * 18.5)); })), Value(({ double t214803 = (num(s2_88878) * 8.0); Jmax(t214803, (num(s2_88878) * 18.5)); })), (less(s2_88878, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.4)})}) : listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.4), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1424), Value(0.3)})}))}; invoke(t214800, NM(1804), SITE(135607), t214801, uint32_t(4)); }); });
(void)({ const Value t214804 = P14_88872; ({ const Value t214805[] = {G16_88880, Value(0.3), TX(1424), Value(0.7)}; invoke(t214804, NM(183), SITE(135608), t214805, uint32_t(4)); }); });
}
}
Value F6_88874 = TX(12667);
(void)({ const Value t214806 = P14_88872; ({ const Value t214807[] = {F6_88874, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t214806, NM(236), SITE(135609), t214807, uint32_t(4)); }); });
(void)({ const Value t214808 = P14_88872; ({ const Value t214809[] = {F6_88874, Value(0.3), TX(2505), Value(0.7)}; invoke(t214808, NM(183), SITE(135610), t214809, uint32_t(4)); }); });
(void)({ const Value t214810 = P14_88872; ({ const Value t214811[] = {({ const Value t214812[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t214812, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t214810, NM(181), SITE(135611), t214811, uint32_t(2)); }); });
(void)({ const Value t214813 = P14_88872; ({ const Value t214814[] = {({ const Value t214815[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3835, undefined, t214815, uint32_t(3)); }), TX(1424)}; invoke(t214813, NM(181), SITE(135612), t214814, uint32_t(2)); }); });
(void)({ const Value t214816 = P14_88872; ({ const Value t214817[] = {({ const Value t214818[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3835, undefined, t214818, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214816, NM(181), SITE(135613), t214817, uint32_t(2)); }); });
(void)({ const Value t214819 = P14_88872; ({ const Value t214820[] = {({ const Value t214821[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3835, undefined, t214821, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t214819, NM(236), SITE(135614), t214820, uint32_t(4)); }); });
(void)({ const Value t214822 = P14_88872; ({ const Value t214823[] = {({ const Value t214824[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3835, undefined, t214824, uint32_t(4)); }), TX(1423)}; invoke(t214822, NM(181), SITE(135615), t214823, uint32_t(2)); }); });
(void)({ const Value t214825 = P14_88872; ({ const Value t214826[] = {({ const Value t214827[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3835, undefined, t214827, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t214825, NM(181), SITE(135616), t214826, uint32_t(2)); }); });
for (Walk t214828(listed({Value((-8.9)), Value(8.9)})); t214828.next();) { Value x_88884 = t214828.now();
{
(void)({ const Value t214829 = P14_88872; ({ const Value t214830[] = {({ const Value t214831[] = {x_88884, Value(0.9), Value(1.45)}; call(G.ell_3835, undefined, t214831, uint32_t(3)); }), TX(1424)}; invoke(t214829, NM(181), SITE(135617), t214830, uint32_t(2)); }); });
(void)({ const Value t214832 = P14_88872; ({ const Value t214833[] = {({ const Value t214834[] = {x_88884, Value(0.9), Value(1.45)}; call(G.ell_3835, undefined, t214834, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t214832, NM(183), SITE(135618), t214833, uint32_t(4)); }); });
}
}
return undefined;
}
// function 128870
Value w15115(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88954 = c.fn->held_()[0];   
(void)({ const Value t215633[] = {P14_88954, G.T55r_3928, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3789, undefined, t215633, uint32_t(6)); });
(void)({ const Value t215634[] = {P14_88954, ({ const Value t215635[] = {TX(12822)}; call(G.half2_3782, undefined, t215635, uint32_t(1)); }), ({ const Value t215636[] = {TX(12823)}; call(G.half2_3782, undefined, t215636, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3791, undefined, t215634, uint32_t(5)); });
(void)({ const Value t215637 = P14_88954; ({ const Value t215638[] = {({ const Value t215639[] = {TX(12824)}; call(G.half2_3782, undefined, t215639, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t215637, NM(181), SITE(135889), t215638, uint32_t(3)); }); });
for (Walk t215640(listed({Value((-30.0)), Value(30.0)})); t215640.next();) { Value x_88956 = t215640.now();
(void)({ const Value t215641 = P14_88954; ({ const Value t215642[] = {({ const Value t215643[] = {glue({Value((num(x_88956) - 10.0)), TX(12825), Value((num(x_88956) - 8.6)), TX(12826), Value((num(x_88956) - 5.0)), TX(12827), add(x_88956, Value(5.0)), TX(12827), add(x_88956, Value(8.6)), TX(12826), add(x_88956, Value(10.0)), TX(12828)})}; call(G.shut_3784, undefined, t215643, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215641, NM(96), SITE(135890), t215642, uint32_t(3)); }); });
}
for (Walk t215644(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t215644.next();) { Value y_88957 = t215644.now();
(void)({ const Value t215645 = P14_88954; ({ const Value t215646[] = {({ const Value t215647[] = {glue({TX(9427), add(y_88957, Value(0.4)), TX(197), Value((56.0 - ((num(y_88957) - 95.0) * 0.44))), TX(1), y_88957})}; call(G.arch2_3783, undefined, t215647, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215645, NM(183), SITE(135891), t215646, uint32_t(4)); }); });
}
(void)({ const Value t215648 = P14_88954; ({ const Value t215649[] = {({ const Value t215650[] = {TX(12829)}; call(G.half2_3782, undefined, t215650, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215648, NM(183), SITE(135892), t215649, uint32_t(4)); }); });
(void)({ const Value t215651 = P14_88954; ({ const Value t215652[] = {({ const Value t215653[] = {TX(12830)}; call(G.run4_3785, undefined, t215653, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215651, NM(183), SITE(135893), t215652, uint32_t(4)); }); });
(void)({ const Value t215654 = P14_88954; ({ const Value t215655[] = {({ const Value t215656[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3786, undefined, t215656, uint32_t(4)); }), TX(1424)}; invoke(t215654, NM(181), SITE(135894), t215655, uint32_t(2)); }); });
(void)({ const Value t215657 = P14_88954; ({ const Value t215658[] = {({ const Value t215659[] = {TX(12831)}; call(G.half2_3782, undefined, t215659, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215657, NM(236), SITE(135895), t215658, uint32_t(4)); }); });
(void)({ const Value t215660 = P14_88954; ({ const Value t215661[] = {({ const Value t215662[] = {TX(12832)}; call(G.half2_3782, undefined, t215662, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t215660, NM(236), SITE(135896), t215661, uint32_t(4)); }); });
(void)({ const Value t215663 = P14_88954; ({ const Value t215664[] = {({ const Value t215665[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3786, undefined, t215665, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215663, NM(181), SITE(135897), t215664, uint32_t(3)); }); });
(void)({ const Value t215666 = P14_88954; ({ const Value t215667[] = {({ const Value t215668[] = {TX(12833)}; call(G.run4_3785, undefined, t215668, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215666, NM(1805), SITE(135898), t215667, uint32_t(4)); }); });
return undefined;
}
// draw 130610
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89509 = c[0]; Value L3_89510 = c[1]; Value X_89511 = c[2]; 
(void)({ const Value t218947[] = {P14_89509, L3_89510, X_89511, made(SHAPE(2095), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3968, undefined, t218947, uint32_t(4)); });
return undefined;
}
// hex7 131010
Value w15253(const Call& c) { (void)c;     Value s2_89759 = c[0]; 
return ({ const Value t219503 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219504[] = {Value(function(w15254, "", 1, {s2_89759}, 2))}; invoke(t219503, NM(16), SITE(137076), t219504, uint32_t(1)); }); });
}
// mesh 131308
Value w15319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_90010 = c[0]; Value data_90011 = c[1]; 
Value m3_90012 = made(SHAPE(498), {(G.ids_3988 = Value((num(G.ids_3988) + 1.0)))});
(void)({ const Value t219870 = self; ({ const Value t219871[] = {TX(1404), get(m3_90012, NM(49), SITE(137272)), kind3_90010, ((instanceOf(data_90011, global(NM(510), SITE(137274))) || ({ Value t219873 = get(data_90011, NM(3127), SITE(137275)); !equal(t219873, get(get(data_90011, NM(1662), SITE(137276)), NM(3127), SITE(137277))); })) ? ({ const Value t219872 = data_90011; invoke(t219872, NM(211), SITE(137273), nullptr, uint32_t(0)); }) : data_90011)}; invoke(t219870, NM(967), SITE(137278), t219871, uint32_t(4)); }); });
return m3_90012;
}
// constructor 131353
Value w15326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set7_90037 = c[0]; Value say5_90038 = c[1]; 
(void)({ const Value t219912 = ({ const Value t219911[] = {say5_90038}; construct(G.Pen4_3990, t219911, uint32_t(1)); }); set(self, NM(312), t219912, SITE(137308)); t219912; });
(void)({ const Value t219913 = say5_90038; set(self, NM(967), t219913, SITE(137309)); t219913; });
Value land_90039 = ({ const Value t219919 = ({ Value t219915; t219915 = ({ const Value t219916 = get(set7_90037, NM(119), SITE(137310)); if (t219916.none()) goto L219914; get(t219916, NM(78), SITE(137311)); }); L219914: t219915; }); truthy(t219919) ? t219919 : ({ const Value t219917 = G.LANDS_3187; ({ const Value t219918[] = {Value(function(w15327, "", 1, {set7_90037}, 2))}; invoke(t219917, NM(355), SITE(137312), t219918, uint32_t(1)); }); }); });
(void)({ const Value t219922 = ({ const Value t219921 = get(set7_90037, NM(119), SITE(137313)); truthy(t219921) ? t219921 : ({ Value t219920 = get(set7_90037, NM(106), SITE(137314)); f303(t219920, made(SHAPE(2117), {land_90039, get(set7_90037, NM(263), SITE(137315)), get(set7_90037, NM(395), SITE(137316))})); }); }); set(self, NM(4), t219922, SITE(137317)); t219922; });
if (truthy(({ const Value t219923 = get(set7_90037, NM(92), SITE(137318)); !truthy(t219923) ? t219923 : Value(!truthy(get(set7_90037, NM(119), SITE(137319)))); }))) {
(void)({ const Value t219925 = ({ Value t219924 = get(self, NM(4), SITE(137320)); f4155(t219924, get(set7_90037, NM(92), SITE(137321))); }); set(self, NM(4), t219925, SITE(137322)); t219925; });
}
if (!truthy(get(set7_90037, NM(119), SITE(137323)))) {
(void)({ const Value t219926 = self; ({ const Value t219927[] = {set7_90037}; invoke(t219926, NM(490), SITE(137324), t219927, uint32_t(1)); }); });
}
(void)({ const Value t219929 = ({ const Value t219928[] = {get(self, NM(4), SITE(137325))}; construct(G.Track_3191, t219928, uint32_t(1)); }); set(self, NM(1433), t219929, SITE(137326)); t219929; });
(void)({ const double t219930 = 0.0; set(self, NM(2616), Value(t219930), SITE(137327)); t219930; });
(void)({ const Value t219932 = ({ const Value t219931[] = {get(self, NM(312), SITE(137328)), get(self, NM(4), SITE(137329))}; construct(G.SkyPaint_3600, t219931, uint32_t(2)); }); set(self, NM(321), t219932, SITE(137330)); t219932; });
if (!truthy(get(set7_90037, NM(321), SITE(137331)))) {
{
(void)({ const Value t219934 = ({ const Value t219933[] = {get(self, NM(312), SITE(137332)), get(self, NM(4), SITE(137333))}; construct(G.Stamps_3201, t219933, uint32_t(2)); }); set(self, NM(3251), t219934, SITE(137334)); t219934; });
(void)({ const Value t219935[] = {TX(13383), get(get(get(self, NM(3251), SITE(137335)), NM(2636), SITE(137336)), NM(49), SITE(137337))}; call(say5_90038, undefined, t219935, uint32_t(2)); });
}
}
(void)({ const Value t219936 = null; set(self, NM(1989), t219936, SITE(137338)); t219936; });
(void)({ const Value t219937 = null; set(self, NM(1200), t219937, SITE(137339)); t219937; });
(void)({ const Value t219938 = construct(global(NM(396), SITE(137340)), nullptr, uint32_t(0)); set(self, NM(2340), t219938, SITE(137341)); t219938; });
(void)({ const double t219939 = 0.0; set(self, NM(115), Value(t219939), SITE(137342)); t219939; });
return self;
}
// tunnel 132202
Value w15427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90439 = c[0]; 
Value w_90440 = get(self, NM(4), SITE(138363));
for (Walk t220976(listed({s2_90439, add(s2_90439, Value(700.0)), add(s2_90439, Value(1800.0)), add(s2_90439, Value(3200.0))})); t220976.next();) { Value q2_90441 = t220976.now();
{
Value t_90442 = get(({ const Value t220977 = w_90440; ({ const Value t220978[] = {q2_90441}; invoke(t220977, NM(87), SITE(138364), t220978, uint32_t(1)); }); }), NM(1290), SITE(138365));
if (truthy(({ const Value t220982 = ({ const Value t220980 = t_90442; !truthy(t220980) ? t220980 : Value(({ Value t220979 = get(t_90442, NM(75), SITE(138366)); less(t220979, Value((num(s2_90439) - 60.0)), 1); })); }); !truthy(t220982) ? t220982 : Value(({ Value t220981 = get(t_90442, NM(77), SITE(138367)); less(t220981, add(s2_90439, Value(6400.0)), 0); })); }))) {
return t_90442;
}
}
}
return null;
}
// function 133309
Value w15509(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_91059 = c.fn->held_()[0]; const Value o_91054 = c.fn->held_()[1]; const Value t_91045 = c.fn->held_()[2]; const Value s2_91042 = c.fn->held_()[3]; const Value v_91048 = c.fn->held_()[4];  Value p_91060 = c[0]; Value n3_91061 = c[1]; 
Value q2_91062 = ({ const Value t222699 = element(st4_91059, n3_91061); truthy(t222699) ? t222699 : element(st4_91059, 0.0); }); Value X_91063 = ({ Value t222701 = get(q2_91062, NM(83), SITE(139867)); add(t222701, Value((truthy(get(o_91054, NM(1393), SITE(139870))) ? 0.0 : ({ Value t222700 = get(o_91054, NM(114), SITE(139868)); (num(t222700) * num(get(p_91060, NM(553), SITE(139869)))); })))); }); Value at14_91064 = ({ const Value t222702 = t_91045; ({ const Value t222703[] = {X_91063, Value(object())}; invoke(t222702, NM(53), SITE(139871), t222703, uint32_t(2)); }); });
(void)({ const Value t222704 = get(self, NM(183), SITE(139872)); ({ const Value t222705[] = {made(SHAPE(2151), {o_91054, p_91060, n3_91061, Value((num(X_91063) - num(s2_91042))), ({ Value t222707 = get(at14_91064, NM(7), SITE(139873)); add(t222707, Value(({ double t222706 = std::cos(num(get(at14_91064, NM(95), SITE(139874)))); (t222706 * num(get(v_91048, NM(394), SITE(139875)))); }))); }), ({ Value t222709 = get(q2_91062, NM(182), SITE(139876)); add(t222709, Value(({ double t222708 = (num(X_91063) - num(get(q2_91062, NM(83), SITE(139877)))); (t222708 * std::tan(num(get(q2_91062, NM(95), SITE(139878))))); }))); }), ({ Value t222711 = get(at14_91064, NM(108), SITE(139879)); add(t222711, Value(({ double t222710 = std::sin(num(get(at14_91064, NM(95), SITE(139880)))); (t222710 * num(get(v_91048, NM(394), SITE(139881)))); }))); }), ({ Value t222712 = get(at14_91064, NM(95), SITE(139882)); add(t222712, Value((less(get(o_91054, NM(114), SITE(139883)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t222713 = get(q2_91062, NM(95), SITE(139884)); (num(t222713) * num(get(o_91054, NM(114), SITE(139885)))); })), Value(0.0)})}; invoke(t222704, NM(2), SITE(139886), t222705, uint32_t(1)); }); });
return undefined;
}
// beam2 133321
Value w15512(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_91069 = c.fn->held_()[0]; const Value K_91070 = c.fn->held_()[1]; const Value L3_91071 = c.fn->held_()[2];  Value o_91073 = c[0]; 
return ({ const Value t222734 = self; ({ const Value t222735[] = {o_91073, A3_91069, K_91070, L3_91071}; invoke(t222734, NM(247), SITE(139930), t222735, uint32_t(4)); }); });
}
// css6 133649
Value w15540(const Call& c) { (void)c;     Value c2_91287 = c[0]; Value t223129 = c[1]; if (t223129.undef()) t223129 = Value(1.0); Value a2_91288 = t223129; 
return glue({TX(85), Value(double(i32(num(element(c2_91287, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91287, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91287, 2.0))) | i32(0.0))), TX(1), a2_91288, TX(21)});
}
// function 134747
Value w15637(const Call& c) { (void)c;     Value q2_91834 = c[0]; 
return ({ const Value t224850 = ({ const Value t224848 = ({ const Value t224847 = ({ const bool t224846 = equal(get(q2_91834, NM(115), SITE(141754)), Value(0.0)); !t224846 ? Value(t224846) : get(q2_91834, NM(112), SITE(141755)); }); !truthy(t224847) ? t224847 : Value(!truthy(get(get(q2_91834, NM(112), SITE(141756)), NM(523), SITE(141757)))); }); !truthy(t224848) ? t224848 : Value(less(get(q2_91834, NM(217), SITE(141758)), Value(0.0), 1)); }); !truthy(t224850) ? t224850 : Value(({ Value t224849 = get(q2_91834, NM(217), SITE(141759)); less(t224849, Value((less(get(get(q2_91834, NM(112), SITE(141760)), NM(114), SITE(141761)), Value(0.0), 0) ? 320.0 : 90.0)), 0); })); });
}
// function 134814
Value w15649(const Call& c) { (void)c;   const Value po_91874 = c.fn->held_()[0]; const double k_91885 = num(c.fn->held_()[1]); const Value c2_91882 = c.fn->held_()[2];  const Value t224991 = listOf(c[0]); Value l_91905 = element(t224991, 1.0); Value w_91906 = element(t224991, 2.0); Value e_91907 = element(t224991, 3.0); Value i_91908 = c[1]; 
(void)({ const Value t224992 = po_91874; ({ const Value t224993[] = {listed({element(l_91905, 0.0), element(l_91905, 1.0), element(l_91905, 2.0), Value((num(w_91906) * k_91885))}), Value((4.0 + (num(i_91908) * 4.0)))}; invoke(t224992, NM(179), SITE(141880), t224993, uint32_t(2)); }); });
(void)({ double t224994 = (num(e_91907) * k_91885); f15648(t224994, element(l_91905, 4.0), c2_91882); });
return undefined;
}
// door 135904
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92368 = c[0]; 
(void)({ const Value t226549 = D9_92368; ({ const Value t226550[] = {TX(13594), Value(0.45), TX(1424), Value(0.75)}; invoke(t226549, NM(183), SITE(142679), t226550, uint32_t(4)); }); });
Value I2_92369 = TX(13595);
(void)({ const Value t226551 = D9_92368; ({ const Value t226552[] = {I2_92369, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t226551, NM(181), SITE(142680), t226552, uint32_t(2)); }); });
(void)({ const Value t226553 = D9_92368; ({ const Value t226554[] = {I2_92369, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226553, NM(236), SITE(142681), t226554, uint32_t(2)); }); });
(void)({ const Value t226555 = D9_92368; ({ const Value t226556[] = {I2_92369, Value(0.4), TX(1424), Value(0.7)}; invoke(t226555, NM(47), SITE(142682), t226556, uint32_t(4)); }); });
(void)({ const Value t226557 = D9_92368; ({ const Value t226558[] = {({ const Value t226559 = D9_92368; ({ const Value t226560[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t226559, NM(82), SITE(142683), t226560, uint32_t(5)); }); }), TX(1424)}; invoke(t226557, NM(181), SITE(142684), t226558, uint32_t(2)); }); });
(void)({ const Value t226561 = D9_92368; ({ const Value t226562[] = {({ const Value t226563 = D9_92368; ({ const Value t226564[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t226563, NM(82), SITE(142685), t226564, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t226561, NM(181), SITE(142686), t226562, uint32_t(4)); }); });
(void)({ const Value t226565 = D9_92368; ({ const Value t226566[] = {TX(13596), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226565, NM(181), SITE(142687), t226566, uint32_t(4)); }); });
(void)({ const Value t226567 = D9_92368; ({ const Value t226568[] = {TX(13597), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t226567, NM(183), SITE(142688), t226568, uint32_t(5)); }); });
for (Walk t226569(listed({Value(13.0), Value(17.0)})); t226569.next();) { Value b_92370 = t226569.now();
(void)({ const Value t226570 = D9_92368; ({ const Value t226571[] = {({ const Value t226572 = D9_92368; ({ const Value t226573[] = {b_92370, Value(19.8), add(b_92370, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t226572, NM(82), SITE(142689), t226573, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t226570, NM(181), SITE(142690), t226571, uint32_t(4)); }); });
}
(void)({ const Value t226574[] = {D9_92368, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4140, undefined, t226574, uint32_t(4)); });
return undefined;
}
// door 136109
Value w15767(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92397 = c[0]; 
(void)({ const Value t226767 = D9_92397; ({ const Value t226768[] = {({ const Value t226769 = D9_92397; ({ const Value t226770[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226769, NM(15), SITE(142782), t226770, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t226767, NM(181), SITE(142783), t226768, uint32_t(4)); }); });
(void)({ const Value t226771 = D9_92397; ({ const Value t226772[] = {({ const Value t226773 = D9_92397; ({ const Value t226774[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t226773, NM(15), SITE(142784), t226774, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.25)})}), Value(2.0)}; invoke(t226771, NM(236), SITE(142785), t226772, uint32_t(3)); }); });
(void)({ const Value t226775 = D9_92397; ({ const Value t226776[] = {({ const Value t226777 = D9_92397; ({ const Value t226778[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t226777, NM(15), SITE(142786), t226778, uint32_t(4)); }); }), G.BLACK21_4139, Value(1.0), Value(2.0)}; invoke(t226775, NM(181), SITE(142787), t226776, uint32_t(4)); }); });
for (Walk t226779(listed({Value(8.8), Value(10.6), Value(12.4)})); t226779.next();) { Value h4_92398 = t226779.now();
(void)({ const Value t226780 = D9_92397; ({ const Value t226781[] = {listed({listed({Value(6.4), h4_92398}), listed({Value(13.6), h4_92398})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t226780, NM(183), SITE(142788), t226781, uint32_t(5)); }); });
}
(void)({ const Value t226782 = D9_92397; ({ const Value t226783[] = {({ const Value t226784 = D9_92397; ({ const Value t226785[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t226784, NM(15), SITE(142789), t226785, uint32_t(4)); }); }), TX(2549)}; invoke(t226782, NM(181), SITE(142790), t226783, uint32_t(2)); }); });
(void)({ const Value t226786 = D9_92397; ({ const Value t226787[] = {({ const Value t226788 = D9_92397; ({ const Value t226789[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t226788, NM(15), SITE(142791), t226789, uint32_t(4)); }); }), TX(1424)}; invoke(t226786, NM(181), SITE(142792), t226787, uint32_t(2)); }); });
(void)({ const Value t226790 = D9_92397; ({ const Value t226791[] = {({ const Value t226792 = D9_92397; ({ const Value t226793[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t226792, NM(82), SITE(142793), t226793, uint32_t(5)); }); }), TX(1423), Value(0.9), Value(1.2)}; invoke(t226790, NM(181), SITE(142794), t226791, uint32_t(4)); }); });
(void)({ const Value t226794 = D9_92397; ({ const Value t226795[] = {TX(13631), G.BLACK21_4139, Value(1.0), Value(5.0)}; invoke(t226794, NM(181), SITE(142795), t226795, uint32_t(4)); }); });
(void)({ const Value t226796 = D9_92397; ({ const Value t226797[] = {TX(13632), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t226796, NM(183), SITE(142796), t226797, uint32_t(5)); }); });
(void)({ const Value t226798 = D9_92397; ({ const Value t226799[] = {({ const Value t226800 = D9_92397; ({ const Value t226801[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t226800, NM(82), SITE(142797), t226801, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226798, NM(181), SITE(142798), t226799, uint32_t(4)); }); });
(void)({ const Value t226802 = D9_92397; ({ const Value t226803[] = {TX(13633), Value(0.4), TX(1424), Value(0.6)}; invoke(t226802, NM(183), SITE(142799), t226803, uint32_t(4)); }); });
(void)({ const Value t226804[] = {D9_92397, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4140, undefined, t226804, uint32_t(4)); });
return undefined;
}
// hex10 136615
Value w15793(const Call& c) { (void)c;     Value s2_92484 = c[0]; 
Value q2_92485 = ({ const Value t227374 = regex(TX(13380), "i"); ({ const Value t227375[] = {({ const Value t227376 = s2_92484; truthy(t227376) ? t227376 : TX(2); })}; invoke(t227374, NM(229), SITE(143086), t227375, uint32_t(1)); }); });
return (truthy(q2_92485) ? ({ const Value t227377 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227378[] = {Value(function(w15794, "", 1, {q2_92485}, 2))}; invoke(t227377, NM(16), SITE(143087), t227378, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// draw 136849
Value w15829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_92557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_92624 = c[0]; Value box10_92625 = c[1]; Box* q2_92626 = box(c[2]); 
Value E2_92627 = ({ Value t227634 = G.ENDS_3971; element(t227634, get(q2_92626->v, NM(930), SITE(143302))); }); Value C5_92628 = ({ Value t227636; t227636 = ({ const Value t227637 = E2_92627; if (t227637.none()) goto L227635; get(t227637, NM(1451), SITE(143303)); }); L227635: t227636; });
if (!truthy(C5_92628)) {
return Value(false);
}
Value D9_92629 = ({ const Value t227638[] = {get(q2_92626->v, NM(930), SITE(143304)), C5_92628}; call(G.chief_194, undefined, t227638, uint32_t(2)); });
(void)({ const double t227639 = 0.0; set(self, NM(1117), Value(t227639), SITE(143305)); t227639; });
{
Value up6_92667 = ({ double t227659 = ({ Value t227651 = ({ const Value t227640 = get(C5_92628, NM(635), SITE(143306)); truthy(t227640) ? t227640 : Value(0.0); }); Value t227652 = (truthy(({ const Value t227646[] = {box10_92625}; call(G.upright2_4156, undefined, t227646, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227645 = ({ Value t227642; t227642 = ({ const Value t227644 = ({ Value t227643 = G.LIFT_4167; element(t227643, get(q2_92626->v, NM(930), SITE(143307))); }); if (t227644.none()) goto L227641; element(t227644, (truthy(get(q2_92626->v, NM(1326), SITE(143308))) ? 0.0 : 1.0)); }); L227641: t227642; }); truthy(t227645) ? t227645 : Value(0.0); })); Jmax(Jmax(num(t227651), num(t227652)), ((({ Value t227650 = get(q2_92626->v, NM(450), SITE(143313)); !equal(t227650, ({ 0.0; undefined; })); }) && !truthy(get(E2_92627, NM(637), SITE(143314)))) ? Jmin(8.0, ({ Value t227649 = ({ double t227648 = ({ Value t227647 = get(q2_92626->v, NM(607), SITE(143309)); (num(t227647) - num(get(box10_92625, NM(8), SITE(143310)))); }); add(Value(t227648), get(q2_92626->v, NM(450), SITE(143311))); }); (num(t227649) / num(get(q2_92626->v, NM(135), SITE(143312)))); })) : 0.0)); }); add(Value(t227659), (truthy(({ const Value t227658[] = {box10_92625}; call(G.upright2_4156, undefined, t227658, uint32_t(1)); })) ? Value(0.0) : ({ const Value t227657 = ({ Value t227654; t227654 = ({ const Value t227656 = ({ Value t227655 = G.MORE_4168; element(t227655, get(q2_92626->v, NM(930), SITE(143315))); }); if (t227656.none()) goto L227653; element(t227656, (truthy(get(q2_92626->v, NM(1326), SITE(143316))) ? 0.0 : 1.0)); }); L227653: t227654; }); truthy(t227657) ? t227657 : Value(0.0); }))); });
if (less(up6_92667, Value(0.0), 1)) {
{
double u_92668 = ({ double t227660 = (Jround((num(up6_92667) * 4.0)) / 4.0); (t227660 * num(get(q2_92626->v, NM(135), SITE(143317)))); });
if (({ Value t227661 = get(C5_92628, NM(2659), SITE(143318)); !equal(t227661, ({ 0.0; undefined; })); })) {
(void)({ const double t227663 = Jmax(0.0, ({ double t227662 = (u_92668 / num(get(q2_92626->v, NM(135), SITE(143319)))); (t227662 - num(get(C5_92628, NM(2659), SITE(143320)))); })); set(self, NM(1117), Value(t227663), SITE(143321)); t227663; });
}
(void)(q2_92626->v = ({ Obj* t227664 = object(3); copyInto(t227664, q2_92626->v); t227664->put(NM(607), Value((num(get(q2_92626->v, NM(607), SITE(143322))) - u_92668))); t227664->put(NM(168), ({ const Value t227667 = get(q2_92626->v, NM(168), SITE(143323)); !truthy(t227667) ? t227667 : ({ const Value t227665 = get(q2_92626->v, NM(168), SITE(143324)); ({ const Value t227666[] = {Value(function(w15830, "", 1, {Value(u_92668)}, 2))}; invoke(t227665, NM(16), SITE(143325), t227666, uint32_t(1)); }); }); })); Value{t227664}; }));
}
}
}
(void)({ const Value t227668 = get(q2_92626->v, NM(607), SITE(143326)); set(self, NM(607), t227668, SITE(143327)); t227668; });
double mid5_92630 = ({ double t227671 = (num(get(box10_92625, NM(4), SITE(143328))) / 2.0); (t227671 - ({ Value t227670 = ({ const Value t227669[] = {get(q2_92626->v, NM(930), SITE(143329)), box10_92625, get(q2_92626->v, NM(135), SITE(143330))}; call(G.aside4_4157, undefined, t227669, uint32_t(3)); }); (num(t227670) * num(get(q2_92626->v, NM(135), SITE(143331)))); })); }); Value d_92631 = get(q2_92626->v, NM(2591), SITE(143332)); double W8_92632 = Jround((num(get(box10_92625, NM(4), SITE(143333))) * num(d_92631))); Value at14_92633 = (truthy(get(q2_92626->v, NM(168), SITE(143336))) ? element(get(q2_92626->v, NM(168), SITE(143334)), 1.0) : get(q2_92626->v, NM(607), SITE(143335))); Value tall2_92634 = (truthy(get(q2_92626->v, NM(168), SITE(143341))) ? Value(({ Value t227673 = ({ Value t227672 = get(box10_92625, NM(182), SITE(143337)); add(t227672, element(get(q2_92626->v, NM(168), SITE(143338)), 1.0)); }); (num(t227673) - num(element(get(q2_92626->v, NM(168), SITE(143339)), 0.0))); })) : get(box10_92625, NM(182), SITE(143340))); double H6_92635 = Jround((num(tall2_92634) * num(d_92631))); double k_92636 = (num(get(q2_92626->v, NM(135), SITE(143342))) * num(d_92631)); double hy2_92637 = (num(at14_92633) * num(d_92631)); Value l_92638 = ({ const Value t227674 = get(q2_92626->v, NM(271), SITE(143343)); ({ const Value t227675[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t227674, NM(267), SITE(143344), t227675, uint32_t(1)); }); }); Value now4_92639 = ({ const Value t227676 = global(NM(1028), SITE(143345)); invoke(t227676, NM(939), SITE(143346), nullptr, uint32_t(0)); }); double glow3_92640 = ({ Value t227680 = ({ const Value t227677 = get(q2_92626->v, NM(258), SITE(143347)); truthy(t227677) ? t227677 : Value(0.0); }); (num(t227680) * num(({ const Value t227678[] = {Value((num(({ const Value t227679 = get(get(q2_92626->v, NM(271), SITE(143348)), NM(203), SITE(143349)); truthy(t227679) ? t227679 : Value(0.0); })) * 1.5))}; call(G.clamp14_4151, undefined, t227678, uint32_t(1)); }))); }); double burn2_92641 = (truthy(get(q2_92626->v, NM(258), SITE(143350))) ? 1.0 : 0.0); double glow22_92642 = (truthy(({ const Value t227681 = get(q2_92626->v, NM(258), SITE(143351)); truthy(t227681) ? t227681 : get(get(G.SEEN_140, NM(257), SITE(143352)), NM(1372), SITE(143353)); })) ? 0.85 : 0.0); Value O2_92643 = get(self, NM(2130), SITE(143354));
(void)({ const Value t227682 = O2_92643; ({ const Value t227683[] = {get(q2_92626->v, NM(930), SITE(143355)), get(q2_92626->v, NM(2211), SITE(143356)), ({ const Value t227684 = get(q2_92626->v, NM(1846), SITE(143357)); truthy(t227684) ? t227684 : Value(1.0); }), C5_92628}; invoke(t227682, NM(179), SITE(143358), t227683, uint32_t(4)); }); });
Value tight2_92644 = ({ const Value t227687 = ({ const Value t227686 = get(q2_92626->v, NM(1326), SITE(143359)); !truthy(t227686) ? t227686 : Value(!truthy(({ const Value t227685[] = {box10_92625}; call(G.upright2_4156, undefined, t227685, uint32_t(1)); }))); }); !truthy(t227687) ? t227687 : Value(!truthy(get(E2_92627, NM(637), SITE(143360)))); }); Value hid_92645 = (truthy(tight2_92644) ? Value(function(w15831, "", 1, {Value(reinterpret_cast<uint64_t>(q2_92626), 0), box10_92625, C5_92628, Value(mid5_92630)}, 2)) : null); Value base10_92646 = ({ const Value t227694 = listed({tight2_92644, get(self, NM(1117), SITE(143361)), get(q2_92626->v, NM(930), SITE(143362)), get(q2_92626->v, NM(929), SITE(143363)), Value(W8_92632), Value(H6_92635), Value(Jround(hy2_92637)), ({ const Value t227688 = Value(k_92636); ({ const Value t227689[] = {Value(2.0)}; invoke(t227688, NM(174), SITE(143364), t227689, uint32_t(1)); }); }), get(get(q2_92626->v, NM(267), SITE(143365)), NM(128), SITE(143366)), ({ const Value t227691 = ({ const Value t227690 = get(get(q2_92626->v, NM(267), SITE(143367)), NM(13), SITE(143368)); truthy(t227690) ? t227690 : get(get(q2_92626->v, NM(267), SITE(143369)), NM(497), SITE(143370)); }); truthy(t227691) ? t227691 : TX(2); }), get(O2_92643, NM(193), SITE(143371)), ({ const Value t227692 = O2_92643; ({ const Value t227693[] = {get(q2_92626->v, NM(122), SITE(143372)), Value(0.0)}; invoke(t227692, NM(757), SITE(143373), t227693, uint32_t(2)); }); })}); invoke(t227694, NM(17), SITE(143374), nullptr, uint32_t(0)); }); Value key7_92647 = add(base10_92646, Value(Jround((glow3_92640 * 8.0)))); Value key22_92648 = ({ Value t227699 = add(add(add(base10_92646, TX(488)), Value(glow22_92642)), TX(488)); add(t227699, ({ const Value t227698 = ({ Value t227696; t227696 = ({ const Value t227697 = get(q2_92626->v, NM(3395), SITE(143375)); if (t227697.none()) goto L227695; get(t227697, NM(2111), SITE(143376)); }); L227695: t227696; }); truthy(t227698) ? t227698 : Value(0.0); })); }); bool far7_92649 = (!truthy(get(self, NM(183), SITE(143377))) || (({ double t227704 = ({ double t227702 = std::fabs(({ Value t227700 = element(l_92638, 0.0); (num(t227700) - num(element(get(self, NM(183), SITE(143378)), 0.0))); })); (t227702 + std::fabs(({ Value t227701 = element(l_92638, 1.0); (num(t227701) - num(element(get(self, NM(183), SITE(143379)), 1.0))); }))); }); (t227704 + std::fabs(({ Value t227703 = element(l_92638, 2.0); (num(t227703) - num(element(get(self, NM(183), SITE(143380)), 2.0))); }))); }) > 5.0)); Value other2_92650 = ({ const Value t227708 = get(q2_92626->v, NM(542), SITE(143381)); !truthy(t227708) ? t227708 : ({ const bool t227707 = !truthy(get(self, NM(3393), SITE(143382))); t227707 ? Value(t227707) : ({ const bool t227706 = ((((num(now4_92639) - num(get(self, NM(53), SITE(143383)))) > 1500.0) && less(get(self, NM(984), SITE(143384)), Value(1.0), 3)) && !less(get(q2_92626->v, NM(1290), SITE(143385)), Value(0.004), 1)); !t227706 ? Value(t227706) : ({ const Value t227705[] = {get(q2_92626->v, NM(542), SITE(143386)), get(self, NM(3393), SITE(143387))}; call(G.unlike_4170, undefined, t227705, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t227711 = (!equal(get(self, NM(1318), SITE(143388)), Value(burn2_92641)) && equal(get(self, NM(88), SITE(143389)), base10_92646)); !t227711 ? Value(t227711) : ({ const bool t227710 = !equal(key7_92647, get(self, NM(1200), SITE(143390))); t227710 ? Value(t227710) : ({ const Value t227709 = get(self, NM(3392), SITE(143391)); !truthy(t227709) ? t227709 : Value(!equal(key22_92648, get(self, NM(3392), SITE(143392)))); }); }); }))) {
{
(void)({ const Value t227712 = self; ({ const Value t227713[] = {get(self, NM(385), SITE(143393)), get(self, NM(533), SITE(143394)), get(self, NM(3389), SITE(143395)), ({ const Value t227714[] = {({ const Value t227715 = get(q2_92626->v, NM(1290), SITE(143396)); truthy(t227715) ? t227715 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227714, uint32_t(1)); })}; invoke(t227712, NM(638), SITE(143397), t227713, uint32_t(4)); }); });
(void)({ const Value t227716 = self; ({ const Value t227717[] = {get(self, NM(3391), SITE(143398)), get(self, NM(206), SITE(143399)), get(self, NM(3390), SITE(143400)), ({ const Value t227718[] = {({ const Value t227719 = get(q2_92626->v, NM(1290), SITE(143401)); truthy(t227719) ? t227719 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227718, uint32_t(1)); })}; invoke(t227716, NM(638), SITE(143402), t227717, uint32_t(4)); }); });
(void)({ const double t227720 = 0.0; set(self, NM(984), Value(t227720), SITE(143403)); t227720; });
(void)({ const Value t227722 = ({ const Value t227721 = O2_92643; invoke(t227721, NM(3396), SITE(143404), nullptr, uint32_t(0)); }); set(self, NM(3397), t227722, SITE(143405)); t227722; });
}
}
(void)({ const double t227723 = burn2_92641; set(self, NM(1318), Value(t227723), SITE(143406)); t227723; });
(void)({ const Value t227724 = base10_92646; set(self, NM(88), t227724, SITE(143407)); t227724; });
double fresh4_92651 = 0.0;
if (truthy(({ const Value t227726 = ({ const bool t227725 = !equal(key7_92647, get(self, NM(1200), SITE(143408))); t227725 ? Value(t227725) : other2_92650; }); truthy(t227726) ? t227726 : Value((far7_92649 && ((num(now4_92639) - num(get(self, NM(53), SITE(143409)))) > 90.0))); }))) {
{
(void)({ const Value t227727 = key7_92647; set(self, NM(1200), t227727, SITE(143410)); t227727; });
(void)({ const Value t227728 = get(q2_92626->v, NM(542), SITE(143411)); set(self, NM(3393), t227728, SITE(143412)); t227728; });
(void)({ const Value t227729 = l_92638; set(self, NM(183), t227729, SITE(143413)); t227729; });
(void)({ const Value t227730 = now4_92639; set(self, NM(53), t227730, SITE(143414)); t227730; });
(void)(fresh4_92651 = 1.0);
(void)({ const Value t227731 = self; ({ const Value t227732[] = {Value(W8_92632), Value(H6_92635), Value(k_92636), Value(hy2_92637), get(q2_92626->v, NM(930), SITE(143415)), get(q2_92626->v, NM(267), SITE(143416)), get(q2_92626->v, NM(271), SITE(143417)), made(SHAPE(2180), {get(q2_92626->v, NM(929), SITE(143418)), Value(glow3_92640), Value(double((({ Value t227733 = get(get(q2_92626->v, NM(122), SITE(143419)), NM(1394), SITE(143420)); equal(t227733, ({ 0.0; undefined; })); }) || less(get(get(q2_92626->v, NM(122), SITE(143421)), NM(1394), SITE(143422)), Value(0.0), 1)))), get(q2_92626->v, NM(135), SITE(143423)), hid_92645}), Value((mid5_92630 * num(d_92631)))}; invoke(t227731, NM(3398), SITE(143424), t227732, uint32_t(9)); }); });
(void)({ const Value t227735 = ({ const Value t227734 = O2_92643; invoke(t227734, NM(3396), SITE(143425), nullptr, uint32_t(0)); }); set(self, NM(3399), t227735, SITE(143426)); t227735; });
}
}
Value under__92652 = (truthy(get(q2_92626->v, NM(2605), SITE(143428))) ? ({ const Value t227736[] = {({ const Value t227737 = get(q2_92626->v, NM(1290), SITE(143427)); truthy(t227737) ? t227737 : Value(0.0); })}; call(G.clamp14_4151, undefined, t227736, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t227740 = ({ const Value t227738 = get(q2_92626->v, NM(2605), SITE(143429)); !truthy(t227738) ? t227738 : Value(!equal(get(self, NM(3392), SITE(143430)), key22_92648)); }); !truthy(t227740) ? t227740 : Value(!truthy(({ const double t227739 = fresh4_92651; !truthy(t227739) ? Value(t227739) : Value(less(get(self, NM(984), SITE(143431)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t227741 = key22_92648; set(self, NM(3392), t227741, SITE(143432)); t227741; });
(void)({ const Value t227742 = self; ({ const Value t227743[] = {Value(W8_92632), Value(H6_92635), Value(k_92636), Value(hy2_92637), get(q2_92626->v, NM(930), SITE(143433)), get(q2_92626->v, NM(267), SITE(143434)), get(q2_92626->v, NM(3395), SITE(143435)), made(SHAPE(2180), {get(q2_92626->v, NM(929), SITE(143436)), Value(glow22_92642), Value(double((({ Value t227744 = get(get(q2_92626->v, NM(122), SITE(143437)), NM(1394), SITE(143438)); equal(t227744, ({ 0.0; undefined; })); }) || less(get(get(q2_92626->v, NM(122), SITE(143439)), NM(1394), SITE(143440)), Value(0.0), 1)))), get(q2_92626->v, NM(135), SITE(143441)), hid_92645}), Value((mid5_92630 * num(d_92631))), get(self, NM(3389), SITE(143442)), get(self, NM(3390), SITE(143443)), ({ const Value t227745 = get(q2_92626->v, NM(542), SITE(143444)); !truthy(t227745) ? t227745 : G.UNDER2_4169; })}; invoke(t227742, NM(3398), SITE(143445), t227743, uint32_t(12)); }); });
(void)({ const Value t227747 = ({ const Value t227746 = O2_92643; invoke(t227746, NM(3396), SITE(143446), nullptr, uint32_t(0)); }); set(self, NM(3400), t227747, SITE(143447)); t227747; });
}
} else {
if (truthy(({ const bool t227748 = !truthy(get(q2_92626->v, NM(2605), SITE(143448))); !t227748 ? Value(t227748) : get(self, NM(3392), SITE(143449)); }))) {
{
(void)({ const Value t227749 = TX(2); set(self, NM(3392), t227749, SITE(143450)); t227749; });
(void)({ Value t227756 = get(self, NM(3389), SITE(143457)); ({ const double t227755 = ({ Value t227754 = get(self, NM(3389), SITE(143455)); ({ const double t227753 = ({ Value t227752 = get(self, NM(3390), SITE(143453)); ({ const double t227751 = ({ const double t227750 = 1.0; set(get(self, NM(3390), SITE(143451)), NM(40), Value(t227750), SITE(143452)); t227750; }); set(t227752, NM(27), Value(t227751), SITE(143454)); t227751; }); }); set(t227754, NM(40), Value(t227753), SITE(143456)); t227753; }); }); set(t227756, NM(27), Value(t227755), SITE(143458)); t227755; }); });
}
}
}
bool two7_92653 = (less(under__92652, Value(0.004), 1) && equal(get(self, NM(3392), SITE(143459)), key22_92648)); bool ready7_92654 = (!less(under__92652, Value(0.004), 1) || two7_92653);
if ((less(get(self, NM(984), SITE(143460)), Value(1.0), 0) && ready7_92654)) {
{
(void)({ const double t227758 = Jmin(1.0, num(({ Value t227757 = get(self, NM(984), SITE(143461)); add(t227757, Value((Jmax(num(get(q2_92626->v, NM(2413), SITE(143462))), 0.004) / 0.3))); }))); set(self, NM(984), Value(t227758), SITE(143463)); t227758; });
if (less(get(self, NM(984), SITE(143464)), Value(1.0), 3)) {
(void)({ Value t227765 = get(self, NM(385), SITE(143471)); ({ const double t227764 = ({ Value t227763 = get(self, NM(385), SITE(143469)); ({ const double t227762 = ({ Value t227761 = get(self, NM(3391), SITE(143467)); ({ const double t227760 = ({ const double t227759 = 1.0; set(get(self, NM(3391), SITE(143465)), NM(40), Value(t227759), SITE(143466)); t227759; }); set(t227761, NM(27), Value(t227760), SITE(143468)); t227760; }); }); set(t227763, NM(40), Value(t227762), SITE(143470)); t227762; }); }); set(t227765, NM(27), Value(t227764), SITE(143472)); t227764; }); });
}
}
}
Value f__92655 = get(self, NM(984), SITE(143473)); Value all6_92656 = ({ const Value t227766 = get(q2_92626->v, NM(609), SITE(143474)); !t227766.none() ? t227766 : Value(1.0); });
if (truthy(get(self, NM(3399), SITE(143475)))) {
{
(void)({ const Value t227767 = O2_92643; ({ const Value t227768[] = {get(self, NM(3399), SITE(143476)), (two7_92653 ? get(self, NM(3400), SITE(143477)) : null), under__92652}; invoke(t227767, NM(291), SITE(143478), t227768, uint32_t(3)); }); });
if (truthy(({ const bool t227769 = less(f__92655, Value(1.0), 0); !t227769 ? Value(t227769) : get(self, NM(3397), SITE(143479)); }))) {
(void)({ const Value t227770 = O2_92643; ({ const Value t227771[] = {get(self, NM(3397), SITE(143480)), ({ const Value t227772 = O2_92643; invoke(t227772, NM(3396), SITE(143481), nullptr, uint32_t(0)); }), f__92655}; invoke(t227770, NM(291), SITE(143482), t227771, uint32_t(3)); }); });
}
}
}
Value K_92657 = get(self, NM(1999), SITE(143483));
(void)({ const Value t227773 = get(D9_92629, NM(1955), SITE(143484)); set(K_92657, NM(637), t227773, SITE(143485)); t227773; });
if (({ Value t227778 = get(self, NM(56), SITE(143486)); !equal(t227778, ({ Value t227777 = add(get(q2_92626->v, NM(930), SITE(143487)), TX(488)); add(t227777, ({ Value t227775; t227775 = ({ const Value t227776 = get(q2_92626->v, NM(2211), SITE(143488)); if (t227776.none()) goto L227774; get(t227776, NM(1845), SITE(143489)); }); L227774: t227775; })); })); })) {
{
(void)({ const Value t227783 = ({ Value t227782 = add(get(q2_92626->v, NM(930), SITE(143490)), TX(488)); add(t227782, ({ Value t227780; t227780 = ({ const Value t227781 = get(q2_92626->v, NM(2211), SITE(143491)); if (t227781.none()) goto L227779; get(t227781, NM(1845), SITE(143492)); }); L227779: t227780; })); }); set(self, NM(56), t227783, SITE(143493)); t227783; });
(void)({ const Value t227784 = K_92657; ({ const Value t227785[] = {get(q2_92626->v, NM(2211), SITE(143494)), ({ const Value t227786 = get(q2_92626->v, NM(1846), SITE(143495)); truthy(t227786) ? t227786 : Value(1.0); })}; invoke(t227784, NM(2315), SITE(143496), t227785, uint32_t(2)); }); });
}
}
double wide4_92658 = ({ double t227787 = (num(get(D9_92629, NM(126), SITE(143497))) * 2.0); (t227787 * num(get(q2_92626->v, NM(135), SITE(143498)))); }); double over21_92659 = (equal(get(K_92657, NM(15), SITE(143499)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t227788 = K_92657; ({ const Value t227789[] = {Value(Jmin(520.0, ((wide4_92658 * over21_92659) * Jmin(3.0, (num(d_92631) * 1.25)))))}; invoke(t227788, NM(177), SITE(143500), t227789, uint32_t(1)); }); });
(void)({ const Value t227790 = get(G.SEEN_140, NM(565), SITE(143501)); set(K_92657, NM(565), t227790, SITE(143502)); t227790; });
(void)({ const Value t227791 = get(G.SEEN_140, NM(107), SITE(143503)); set(K_92657, NM(107), t227791, SITE(143504)); t227791; });
(void)({ const Value t227792 = null; set(K_92657, NM(576), t227792, SITE(143505)); t227792; });
(void)({ const Value t227793 = K_92657; ({ const Value t227794[] = {get(q2_92626->v, NM(122), SITE(143506)), G.SEEN_140, get(q2_92626->v, NM(2413), SITE(143507))}; invoke(t227793, NM(307), SITE(143508), t227794, uint32_t(3)); }); });
(void)({ const Value t227795 = x_92624; invoke(t227795, NM(31), SITE(143509), nullptr, uint32_t(0)); });
(void)({ const Value t227797 = ({ const Value t227796 = get(q2_92626->v, NM(609), SITE(143510)); !t227796.none() ? t227796 : Value(1.0); }); set(x_92624, NM(45), t227797, SITE(143511)); t227797; });
(void)({ const bool t227798 = true; set(x_92624, NM(1155), Value(t227798), SITE(143512)); t227798; });
(void)({ const Value t227799 = x_92624; invoke(t227799, NM(159), SITE(143513), nullptr, uint32_t(0)); });
(void)({ const Value t227800 = x_92624; ({ const Value t227801[] = {get(box10_92625, NM(7), SITE(143514)), get(box10_92625, NM(8), SITE(143515)), get(box10_92625, NM(4), SITE(143516)), get(box10_92625, NM(182), SITE(143517))}; invoke(t227800, NM(214), SITE(143518), t227801, uint32_t(4)); }); });
(void)({ const Value t227802 = x_92624; invoke(t227802, NM(290), SITE(143519), nullptr, uint32_t(0)); });

(void)({ Value t227804 = get(self, NM(533), SITE(143520)); Value t227805 = get(self, NM(3389), SITE(143521)); Value t227806 = get(self, NM(385), SITE(143522)); Value t227807 = get(box10_92625, NM(7), SITE(143523)); double t227808 = (num(({ Value t227803 = get(box10_92625, NM(8), SITE(143524)); add(t227803, get(q2_92626->v, NM(607), SITE(143525))); })) - num(at14_92633)); f15832(t227804, t227805, t227806, t227807, t227808, get(box10_92625, NM(4), SITE(143526)), tall2_92634, f__92655, x_92624, all6_92656, two7_92653, under__92652); });
if (truthy(({ const Value t227816 = ({ const Value t227815 = ({ Value t227810; t227810 = ({ const Value t227811 = get(q2_92626->v, NM(542), SITE(143527)); if (t227811.none()) goto L227809; get(t227811, NM(790), SITE(143528)); }); L227809: t227810; }); !truthy(t227815) ? t227815 : ({ Value t227813; t227813 = ({ const Value t227814 = get(self, NM(2289), SITE(143529)); if (t227814.none()) goto L227812; lengthOf(t227814, SITE(143530)); }); L227812: t227813; }); }); !truthy(t227816) ? t227816 : Value(equal(all6_92656, Value(1.0))); }))) {
{
double t_92678 = (truthy(get(C5_92628, NM(3394), SITE(143531))) ? (-1.0) : 1.0);
(void)({ const Value t227817 = x_92624; invoke(t227817, NM(31), SITE(143532), nullptr, uint32_t(0)); });
(void)({ const Value t227818 = x_92624; ({ const Value t227819[] = {add(get(box10_92625, NM(7), SITE(143533)), Value(mid5_92630)), ({ Value t227820 = get(box10_92625, NM(8), SITE(143534)); add(t227820, get(q2_92626->v, NM(607), SITE(143535))); })}; invoke(t227818, NM(180), SITE(143536), t227819, uint32_t(2)); }); });
(void)({ const Value t227821 = x_92624; ({ const Value t227822[] = {Value((num(get(q2_92626->v, NM(135), SITE(143537))) * t_92678)), Value((-num(get(q2_92626->v, NM(135), SITE(143538)))))}; invoke(t227821, NM(155), SITE(143539), t227822, uint32_t(2)); }); });
(void)({ const Value t227823 = x_92624; ({ const Value t227824[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143540)))))}; invoke(t227823, NM(180), SITE(143541), t227824, uint32_t(2)); }); });
(void)({ Value t227827 = ({ const Value t227825 = get(self, NM(2289), SITE(143542)); ({ const Value t227826[] = {Value(function(w15833, "", 1, {}, 2))}; invoke(t227825, NM(52), SITE(143543), t227826, uint32_t(1)); }); }); Value t227828 = get(get(q2_92626->v, NM(542), SITE(143544)), NM(790), SITE(143545)); f4677(x_92624, t227827, t227828, (less(get(q2_92626->v, NM(1290), SITE(143547)), Value(0.5), 1) ? G.UNDER2_4169 : get(q2_92626->v, NM(542), SITE(143546))), t_92678); });
(void)({ const Value t227829 = x_92624; invoke(t227829, NM(38), SITE(143548), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C5_92628, NM(2112), SITE(143549)))) {
{
(void)({ const Value t227830 = x_92624; invoke(t227830, NM(31), SITE(143550), nullptr, uint32_t(0)); });
(void)({ const Value t227831 = x_92624; ({ const Value t227832[] = {add(get(box10_92625, NM(7), SITE(143551)), Value(mid5_92630)), ({ Value t227833 = get(box10_92625, NM(8), SITE(143552)); add(t227833, get(q2_92626->v, NM(607), SITE(143553))); })}; invoke(t227831, NM(180), SITE(143554), t227832, uint32_t(2)); }); });
(void)({ const Value t227834 = x_92624; ({ const Value t227835[] = {get(q2_92626->v, NM(135), SITE(143555)), get(q2_92626->v, NM(135), SITE(143556))}; invoke(t227834, NM(155), SITE(143557), t227835, uint32_t(2)); }); });
(void)({ Value t227836 = get(C5_92628, NM(2112), SITE(143558)); Value t227837 = get(q2_92626->v, NM(122), SITE(143559)); bool t227838 = less(get(K_92657, NM(608), SITE(143560)), Value(0.3), 1); f4625(x_92624, t227836, t227837, t227838, get(q2_92626->v, NM(258), SITE(143561))); });
(void)({ const Value t227839 = x_92624; invoke(t227839, NM(38), SITE(143562), nullptr, uint32_t(0)); });
}
}
Value own8_92661 = made(SHAPE(2181), {get(q2_92626->v, NM(102), SITE(143563)), get(q2_92626->v, NM(135), SITE(143564)), Value(k_92636), hid_92645});
(void)({ const Value t227840 = x_92624; invoke(t227840, NM(31), SITE(143565), nullptr, uint32_t(0)); });
(void)({ const Value t227841 = x_92624; ({ const Value t227842[] = {add(get(box10_92625, NM(7), SITE(143566)), Value(mid5_92630)), ({ Value t227843 = get(box10_92625, NM(8), SITE(143567)); add(t227843, get(q2_92626->v, NM(607), SITE(143568))); })}; invoke(t227841, NM(180), SITE(143569), t227842, uint32_t(2)); }); });
(void)({ const Value t227844 = x_92624; ({ const Value t227845[] = {get(q2_92626->v, NM(135), SITE(143570)), get(q2_92626->v, NM(135), SITE(143571))}; invoke(t227844, NM(155), SITE(143572), t227845, uint32_t(2)); }); });
(void)({ const Value t227846 = O2_92643; ({ const Value t227847[] = {x_92624, get(q2_92626->v, NM(122), SITE(143573)), get(q2_92626->v, NM(2413), SITE(143574)), own8_92661}; invoke(t227846, NM(790), SITE(143575), t227847, uint32_t(4)); }); });
(void)({ const Value t227848 = x_92624; invoke(t227848, NM(38), SITE(143576), nullptr, uint32_t(0)); });
Value cx_92662 = ({ Value t227850 = add(get(box10_92625, NM(7), SITE(143577)), Value(mid5_92630)); add(t227850, Value(({ Value t227849 = get(D9_92629, NM(7), SITE(143578)); (num(t227849) * num(get(q2_92626->v, NM(135), SITE(143579)))); }))); }); double cy_92663 = ({ Value t227853 = ({ Value t227851 = get(box10_92625, NM(8), SITE(143580)); add(t227851, get(q2_92626->v, NM(607), SITE(143581))); }); (num(t227853) - ({ Value t227852 = get(D9_92629, NM(8), SITE(143582)); (num(t227852) * num(get(q2_92626->v, NM(135), SITE(143583)))); })); }); double r_92664 = (wide4_92658 / 2.0);
(void)({ const Value t227860 = ({ Arr* t227854 = array(2); spread(t227854, (equal(get(q2_92626->v, NM(930), SITE(143585)), Value(13.0)) ? ({ const Value t227855 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t227856[] = {Value(function(w15834, "", 1, {cx_92662, Value(reinterpret_cast<uint64_t>(q2_92626), 0), Value(cy_92663)}, 2))}; invoke(t227855, NM(16), SITE(143584), t227856, uint32_t(1)); }); }) : listed({listed({cx_92662, Value(cy_92663), Value(r_92664)})}))); spread(t227854, ({ const Value t227858 = ({ const Value t227857[] = {get(q2_92626->v, NM(930), SITE(143586))}; call(G.large_185, undefined, t227857, uint32_t(1)); }); ({ const Value t227859[] = {Value(function(w15835, "", 1, {cx_92662, D9_92629, Value(reinterpret_cast<uint64_t>(q2_92626), 0), Value(cy_92663)}, 2))}; invoke(t227858, NM(16), SITE(143587), t227859, uint32_t(1)); }); })); Value{t227854}; }); set(self, NM(801), t227860, SITE(143588)); t227860; });
(void)({ const Value t227866 = ({ const Value t227864 = (truthy(({ const Value t227863[] = {box10_92625}; call(G.upright2_4156, undefined, t227863, uint32_t(1)); })) ? Value(array()) : ({ const Value t227862 = ({ Value t227861 = G.KNOBS_4171; element(t227861, get(q2_92626->v, NM(930), SITE(143589))); }); truthy(t227862) ? t227862 : Value(array()); })); ({ const Value t227865[] = {Value(function(w15836, "", 1, {cx_92662, D9_92629, Value(reinterpret_cast<uint64_t>(q2_92626), 0), Value(cy_92663)}, 2))}; invoke(t227864, NM(16), SITE(143590), t227865, uint32_t(1)); }); }); set(self, NM(3401), t227866, SITE(143591)); t227866; });
(void)({ const Value t227870 = ({ const Value t227868 = ({ const Value t227867[] = {get(q2_92626->v, NM(930), SITE(143592)), C5_92628}; call(G.small_189, undefined, t227867, uint32_t(2)); }); ({ const Value t227869[] = {Value(function(w15837, "", 1, {box10_92625, Value(mid5_92630), Value(reinterpret_cast<uint64_t>(q2_92626), 0)}, 2))}; invoke(t227868, NM(16), SITE(143593), t227869, uint32_t(1)); }); }); set(self, NM(3402), t227870, SITE(143594)); t227870; });
{
Value f3_92690 = ({ const Value t227871[] = {get(q2_92626->v, NM(930), SITE(143595)), C5_92628}; call(G.tank_191, undefined, t227871, uint32_t(2)); });
(void)({ const bool t227875 = ((!!truthy(f3_92690) && ((mid5_92630 + ({ Value t227872 = element(f3_92690, 0.0); (num(t227872) * num(get(q2_92626->v, NM(135), SITE(143596)))); })) > (-2.0))) && ({ double t227874 = (mid5_92630 + ({ Value t227873 = element(f3_92690, 1.0); (num(t227873) * num(get(q2_92626->v, NM(135), SITE(143597)))); })); less(Value(t227874), add(get(box10_92625, NM(4), SITE(143598)), Value(2.0)), 0); })); set(self, NM(441), Value(t227875), SITE(143599)); t227875; });
}
if (!truthy(get(D9_92629, NM(539), SITE(143600)))) {
(void)({ const Value t227876 = self; ({ const Value t227877[] = {x_92624, K_92657, cx_92662, Value(cy_92663), Value(r_92664), Value(over21_92659)}; invoke(t227876, NM(2054), SITE(143601), t227877, uint32_t(6)); }); });
}
if (truthy(({ const bool t227878 = equal(get(q2_92626->v, NM(930), SITE(143602)), Value(1.0)); !t227878 ? Value(t227878) : get(D9_92629, NM(126), SITE(143603)); }))) {
{
double s2_92691 = (r_92664 / 77.2);
(void)({ const Value t227879 = x_92624; invoke(t227879, NM(31), SITE(143604), nullptr, uint32_t(0)); });
(void)({ const Value t227880 = x_92624; ({ const Value t227881[] = {cx_92662, Value((cy_92663 + (20.0 * s2_92691)))}; invoke(t227880, NM(180), SITE(143605), t227881, uint32_t(2)); }); });
(void)({ const Value t227882 = x_92624; ({ const Value t227883[] = {Value(s2_92691), Value(s2_92691)}; invoke(t227882, NM(155), SITE(143606), t227883, uint32_t(2)); }); });
Value p_92692 = ({ const Value t227884[] = {x_92624, Value(s2_92691)}; construct(G.Pen_109, t227884, uint32_t(2)); });
(void)({ const Value t227888 = ({ const Value t227887 = get(G.SEEN_140, NM(257), SITE(143607)); !truthy(t227887) ? t227887 : Value(less(({ const Value t227885 = global(NM(14), SITE(143608)); ({ Arr* t227886 = array(1); spread(t227886, get(get(G.SEEN_140, NM(257), SITE(143609)), NM(490), SITE(143610))); const Value t227886r = invoke(t227885, NM(288), SITE(143611), t227886->a, uint32_t(t227886->n)); keep(t227886); t227886r; }); }), Value(0.5), 0)); }); set(p_92692, NM(326), t227888, SITE(143612)); t227888; });
(void)({ const Value t227889 = p_92692; ({ const Value t227890[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t227891 = p_92692; ({ const Value t227892[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t227891, NM(1699), SITE(143613), t227892, uint32_t(3)); }); }), TX(5160)}; invoke(t227889, NM(278), SITE(143614), t227890, uint32_t(4)); }); });
(void)({ const Value t227893 = p_92692; ({ const Value t227894[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5817), get(K_92657, NM(242), SITE(143615)), TX(5499)}; invoke(t227893, NM(257), SITE(143616), t227894, uint32_t(6)); }); });
(void)({ const Value t227895 = x_92624; invoke(t227895, NM(38), SITE(143617), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_92626->v, NM(930), SITE(143618)), Value(12.0))) {
{
(void)({ const Value t227896 = x_92624; invoke(t227896, NM(31), SITE(143619), nullptr, uint32_t(0)); });
(void)({ const Value t227897 = x_92624; ({ const Value t227898[] = {cx_92662, Value(cy_92663)}; invoke(t227897, NM(180), SITE(143620), t227898, uint32_t(2)); }); });
double s2_92693 = (r_92664 / 100.0); Value p_92694 = ({ const Value t227899[] = {x_92624, Value(s2_92693)}; construct(G.Pen_109, t227899, uint32_t(2)); }); Value t_92695 = ({ const Value t227900 = get(q2_92626->v, NM(122), SITE(143621)); truthy(t227900) ? t227900 : Value(object()); }); bool go4_92696 = !!truthy(get(t_92695, NM(1394), SITE(143622))); bool all7_92697 = less(get(K_92657, NM(608), SITE(143623)), Value(0.0), 1);
(void)({ const Value t227901 = x_92624; ({ const Value t227902[] = {Value(s2_92693), Value(s2_92693)}; invoke(t227901, NM(155), SITE(143624), t227902, uint32_t(2)); }); });
(void)({ const Value t227906 = ({ const Value t227905 = get(G.SEEN_140, NM(257), SITE(143625)); !truthy(t227905) ? t227905 : Value(less(({ const Value t227903 = global(NM(14), SITE(143626)); ({ Arr* t227904 = array(1); spread(t227904, get(get(G.SEEN_140, NM(257), SITE(143627)), NM(490), SITE(143628))); const Value t227904r = invoke(t227903, NM(288), SITE(143629), t227904->a, uint32_t(t227904->n)); keep(t227904); t227904r; }); }), Value(0.5), 0)); }); set(p_92694, NM(326), t227906, SITE(143630)); t227906; });
bool oil3_92698 = (go4_92696 && less(({ const Value t227907 = get(t_92695, NM(2481), SITE(143631)); truthy(t227907) ? t227907 : Value(0.0); }), Value(0.7), 0)); bool dry6_92699 = (go4_92696 && !!truthy(get(t_92695, NM(2522), SITE(143632))));
for (Walk t227908(listed({listed({Value((-89.0)), Value((-64.0)), TX(5981), Value(oil3_92698)}), listed({Value(105.0), Value(38.0), TX(5198), Value(dry6_92699)}), listed({Value(89.0), Value((-64.0)), TX(5982), Value((go4_92696 && !truthy(get(t_92695, NM(35), SITE(143633)))))})})); t227908.next();) { const Value t227909 = listOf(t227908.now()); Value X_92700 = element(t227909, 0.0); Value Y_92701 = element(t227909, 1.0); Value c2_92702 = element(t227909, 2.0); Value on13_92703 = element(t227909, 3.0);
if (truthy(({ const Value t227910 = on13_92703; truthy(t227910) ? t227910 : Value((go4_92696 && all7_92697)); }))) {
(void)({ const Value t227911 = p_92694; ({ const Value t227912[] = {Value((({ double t227913 = (num(X_92700) * 10.0); (t227913 * num(get(q2_92626->v, NM(135), SITE(143634)))); }) / r_92664)), Value((({ double t227914 = (num(Y_92701) * 10.0); (t227914 * num(get(q2_92626->v, NM(135), SITE(143635)))); }) / r_92664)), Value(((90.0 * num(get(q2_92626->v, NM(135), SITE(143636)))) / r_92664)), c2_92702, ({ const bool t227915 = (go4_92696 && all7_92697); t227915 ? Value(t227915) : on13_92703; }), TX(4107)}; invoke(t227911, NM(257), SITE(143637), t227912, uint32_t(6)); }); });
}
}
(void)({ const Value t227916 = x_92624; invoke(t227916, NM(38), SITE(143638), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_92657, NM(576), SITE(143639)))) {
(void)({ const Value t227917 = get(get(G.Tach_148, NM(3403), SITE(143640)), NM(72), SITE(143641)); ({ Arr* t227918 = array(4); t227918->push(K_92657); t227918->push(x_92624); t227918->push(made(SHAPE(2182), {cx_92662, Value(0.0), Value((52.0 + (r_92664 * 0.8))), Value((r_92664 * 1.6)), Value(((cy_92663 - r_92664) - 15.0))})); spread(t227918, get(K_92657, NM(576), SITE(143642))); const Value t227918r = invoke(t227917, NM(226), SITE(143643), t227918->a, uint32_t(t227918->n)); keep(t227918); t227918r; }); });
}
Value w_92665 = get(C5_92628, NM(539), SITE(143644)); double R3_92666 = (num(get(self, NM(90), SITE(143645))) / num(d_92631));
(void)({ const Value t227919 = x_92624; invoke(t227919, NM(31), SITE(143646), nullptr, uint32_t(0)); });
(void)({ const Value t227920 = x_92624; ({ const Value t227921[] = {({ Value t227923 = add(get(box10_92625, NM(7), SITE(143647)), Value(mid5_92630)); add(t227923, Value(({ Value t227922 = get(w_92665, NM(7), SITE(143648)); (num(t227922) * num(get(q2_92626->v, NM(135), SITE(143649)))); }))); }), Value(({ Value t227928 = ({ Value t227924 = get(box10_92625, NM(8), SITE(143650)); add(t227924, get(q2_92626->v, NM(607), SITE(143651))); }); (num(t227928) - ({ Value t227927 = ({ const Value t227925 = _Cab_92557->v; ({ const Value t227926[] = {get(q2_92626->v, NM(930), SITE(143652))}; invoke(t227925, NM(3384), SITE(143653), t227926, uint32_t(1)); }); }); (num(t227927) * num(get(q2_92626->v, NM(135), SITE(143654)))); })); }))}; invoke(t227920, NM(180), SITE(143655), t227921, uint32_t(2)); }); });
(void)({ const Value t227929 = x_92624; ({ const Value t227930[] = {Value(1.0), ({ const Value t227931 = get(w_92665, NM(3010), SITE(143656)); truthy(t227931) ? t227931 : Value(1.0); })}; invoke(t227929, NM(155), SITE(143657), t227930, uint32_t(2)); }); });
(void)({ const Value t227932 = x_92624; ({ const Value t227933[] = {(truthy(get(E2_92627, NM(637), SITE(143660))) ? ({ const Value t227934[] = {Value((num(get(q2_92626->v, NM(363), SITE(143658))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp14_4151, undefined, t227934, uint32_t(3)); }) : get(q2_92626->v, NM(363), SITE(143659)))}; invoke(t227932, NM(556), SITE(143661), t227933, uint32_t(1)); }); });
(void)({ Value t227935 = get(self, NM(206), SITE(143662)); Value t227936 = get(self, NM(3390), SITE(143663)); f15832(t227935, t227936, get(self, NM(3391), SITE(143664)), Value((-R3_92666)), (-R3_92666), Value((2.0 * R3_92666)), Value((2.0 * R3_92666)), f__92655, x_92624, all6_92656, two7_92653, under__92652); });
if (truthy(({ const Value t227945 = ({ const Value t227940 = ({ Value t227938; t227938 = ({ const Value t227939 = get(q2_92626->v, NM(542), SITE(143665)); if (t227939.none()) goto L227937; get(t227939, NM(790), SITE(143666)); }); L227937: t227938; }); !truthy(t227940) ? t227940 : Value(equal(all6_92656, Value(1.0))); }); !truthy(t227945) ? t227945 : ({ Value t227942; t227942 = ({ const Value t227943 = get(self, NM(2289), SITE(143667)); if (t227943.none()) goto L227941; ({ const Value t227944[] = {Value(function(w15838, "", 1, {}, 2))}; invoke(t227943, NM(55), SITE(143668), t227944, uint32_t(1)); }); }); L227941: t227942; }); }))) {
{
(void)({ const Value t227946 = x_92624; invoke(t227946, NM(31), SITE(143669), nullptr, uint32_t(0)); });
(void)({ const Value t227947 = x_92624; ({ const Value t227948[] = {get(q2_92626->v, NM(135), SITE(143670)), Value((-num(get(q2_92626->v, NM(135), SITE(143671)))))}; invoke(t227947, NM(155), SITE(143672), t227948, uint32_t(2)); }); });
(void)({ Value t227951 = ({ const Value t227949 = get(self, NM(2289), SITE(143673)); ({ const Value t227950[] = {Value(function(w15839, "", 1, {}, 2))}; invoke(t227949, NM(52), SITE(143674), t227950, uint32_t(1)); }); }); Value t227952 = get(get(q2_92626->v, NM(542), SITE(143675)), NM(790), SITE(143676)); f4677(x_92624, t227951, t227952, (less(get(q2_92626->v, NM(1290), SITE(143678)), Value(0.5), 1) ? G.UNDER2_4169 : get(q2_92626->v, NM(542), SITE(143677))), MISSING); });
(void)({ const Value t227953 = x_92624; invoke(t227953, NM(38), SITE(143679), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t227954 = get(O2_92643, NM(171), SITE(143680)); ({ const Value t227955[] = {Value(function(w15840, "", 1, {}, 2))}; invoke(t227954, NM(55), SITE(143681), t227955, uint32_t(1)); }); }))) {
{
(void)({ const Value t227956 = x_92624; ({ const Value t227957[] = {get(q2_92626->v, NM(135), SITE(143682)), get(q2_92626->v, NM(135), SITE(143683))}; invoke(t227956, NM(155), SITE(143684), t227957, uint32_t(2)); }); });
(void)({ const Value t227958 = O2_92643; ({ const Value t227959[] = {x_92624, get(q2_92626->v, NM(122), SITE(143685)), Value(0.0), ({ Obj* t227960 = object(2); copyInto(t227960, own8_92661); t227960->put(NM(295), Value(1.0)); Value{t227960}; })}; invoke(t227958, NM(790), SITE(143686), t227959, uint32_t(4)); }); });
}
}
(void)({ const Value t227961 = x_92624; invoke(t227961, NM(38), SITE(143687), nullptr, uint32_t(0)); });
if (truthy(get(D9_92629, NM(539), SITE(143688)))) {
(void)({ const Value t227962 = self; ({ const Value t227963[] = {x_92624, K_92657, cx_92662, Value(cy_92663), Value(r_92664), Value(over21_92659)}; invoke(t227962, NM(2054), SITE(143689), t227963, uint32_t(6)); }); });
}
(void)({ const Value t227964 = x_92624; invoke(t227964, NM(38), SITE(143690), nullptr, uint32_t(0)); });
return Value(true);
}
// clamp15 137011
Value w15841(const Call& c) { (void)c;     Value x_92707 = c[0]; Value t227995 = c[1]; if (t227995.undef()) t227995 = Value(0.0); Value a2_92708 = t227995; Value t227996 = c[2]; if (t227996.undef()) t227996 = Value(1.0); Value b_92709 = t227996; 
return (less(x_92707, a2_92708, 0) ? a2_92708 : (less(x_92707, b_92709, 1) ? b_92709 : x_92707));
}
// gap 137795
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value o_93020 = c[0]; Value u_93021 = c[1]; 
double s2_93022 = (0.5 + ({ double t228579 = (0.5 * std::cos((num(u_93021) * 2.4))); (t228579 * (less(u_93021, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t228580[] = {o_93020, Value(G.STAND2_4228), Value((-2.0)), Value(0.0), TX(13720), TX(13720)}; call(G.pose2_4244, undefined, t228580, uint32_t(6)); });
(void)({ const double t228581 = 0.3; put(o_93020, Value(9.0), Value(t228581)); t228581; });
(void)({ const double t228582 = 0.32; put(o_93020, Value(11.0), Value(t228582)); t228582; });
(void)({ const double t228584 = (-num(({ const Value t228583[] = {Value(0.05), Value(0.18), Value(s2_93022)}; call(G.mix13_4207, undefined, t228583, uint32_t(3)); }))); put(o_93020, Value(13.0), Value(t228584)); t228584; });
return undefined;
}
// function 138791
Value w15987(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t229735 = 0.0; set(self, NM(3426), Value(t229735), SITE(144887)); t229735; });
(void)({ const double t229736 = Jmin(num(get(self, NM(1279), SITE(144888))), 0.45); set(self, NM(1279), Value(t229736), SITE(144889)); t229736; });
return undefined;
}
// brigade 138834
Value w15995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93371 = c[0]; Value spare4_93372 = c[1]; 
if (truthy(get(self, NM(872), SITE(144940)))) {
return undefined;
}
double near13_93373 = ({ Value t229791 = add(X_93371, get(get(self, NM(128), SITE(144941)), NM(1916), SITE(144942))); (num(t229791) - (truthy(get(self, NM(1982), SITE(144943))) ? 1.55 : 1.9)); }); Value a2_93374 = ({ const Value t229792 = self; ({ const Value t229793[] = {Value((near13_93373 - (truthy(spare4_93372) ? 15.0 : 13.0)))}; invoke(t229792, NM(3467), SITE(144944), t229793, uint32_t(1)); }); });
(void)({ const Value t229794 = TX(2631); set(a2_93374, NM(57), t229794, SITE(144945)); t229794; });
(void)({ const Value t229795 = a2_93374; ({ const Value t229796[] = {(truthy(spare4_93372) ? listed({({ const Value t229797[] = {TX(61), Value(1.6)}; call(G.act_4263, undefined, t229797, uint32_t(2)); }), ({ const Value t229798[] = {Value((near13_93373 - 0.8)), made(SHAPE(2210), {Value(1.35)})}; call(G.walk2_4259, undefined, t229798, uint32_t(2)); }), ({ const Value t229799[] = {TX(61), Value(2.5)}; call(G.act_4263, undefined, t229799, uint32_t(2)); }), ({ const Value t229800[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229800, uint32_t(2)); }), ({ const Value t229801[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229801, uint32_t(2)); }), ({ const Value t229802[] = {Value((near13_93373 - 40.0))}; call(G.walk2_4259, undefined, t229802, uint32_t(1)); })}) : listed({({ const Value t229803[] = {TX(61), Value(0.8)}; call(G.act_4263, undefined, t229803, uint32_t(2)); }), ({ const Value t229804[] = {Value(near13_93373), Value(4.2)}; call(G.run5_4261, undefined, t229804, uint32_t(2)); }), ({ const Value t229805[] = {TX(766), Value(9.0)}; call(G.act_4263, undefined, t229805, uint32_t(2)); }), ({ const Value t229806[] = {TX(61), Value(1.5)}; call(G.act_4263, undefined, t229806, uint32_t(2)); }), ({ const Value t229807[] = {TX(178), Value(3.0)}; call(G.act_4263, undefined, t229807, uint32_t(2)); }), ({ const Value t229808[] = {Value(180.0), Value(0.4)}; call(G.turn4_4262, undefined, t229808, uint32_t(2)); }), ({ const Value t229809[] = {Value((near13_93373 - 40.0))}; call(G.walk2_4259, undefined, t229809, uint32_t(1)); })}))}; invoke(t229795, NM(3455), SITE(144946), t229796, uint32_t(1)); }); });
if (!truthy(spare4_93372)) {
(void)({ const Value t229810 = a2_93374; set(self, NM(698), t229810, SITE(144947)); t229810; });
}
return undefined;
}
// blaze 140791
Value w16107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94464 = c[0]; Value q2_94465 = c[1]; Value time_94466 = c[2]; Value in__94467 = c[3]; 
Value f3_94468 = get(self, NM(1206), SITE(147703));
if (less(f3_94468, Value(0.02), 0)) {
return undefined;
}
double m3_94469 = 70.0; double W8_94470 = 256.0; double H6_94471 = 256.0;
(void)({ const Value t232882 = self; ({ const Value t232883[] = {A3_94464, TX(13770), Value(W8_94470), Value(H6_94471), Value(m3_94469), Value(function(w16108, "", 1, {Value(W8_94470), Value(H6_94471), Value(m3_94469), f3_94468, time_94466, self}, 2)), ({ const Value t232884 = self; ({ const Value t232885[] = {A3_94464, q2_94465, ({ const Value t232886 = self; invoke(t232886, NM(1840), SITE(147704), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147705)), NM(84), SITE(147706)), Value((({ Value t232891 = get(get(self, NM(128), SITE(147707)), NM(182), SITE(147708)); (num(t232891) * (0.52 - (0.2 * num(({ const Value t232890 = ({ Value t232888; t232888 = ({ const Value t232889 = get(get(self, NM(509), SITE(147709)), NM(1982), SITE(147710)); if (t232889.none()) goto L232887; get(t232889, NM(2895), SITE(147711)); }); L232887: t232888; }); truthy(t232890) ? t232890 : Value(0.0); }))))); }) - (4.0 / m3_94469)))}; invoke(t232884, NM(53), SITE(147712), t232885, uint32_t(5)); }); }), null, ({ const Value t232892 = in__94467; truthy(t232892) ? t232892 : Value(true); })}; invoke(t232882, NM(1729), SITE(147713), t232883, uint32_t(9)); }); });
return undefined;
}
// dot3 141694
Value f16192(Value m3_94861, Value y_94862, Value c2_94863, Value big3_94864, Value x_94837, double P14_94846, Value FIN_94841, Value end_94840, double W8_94847) { 
double p_94865 = f16189(m3_94861, P14_94846, FIN_94841, end_94840, W8_94847);
(void)({ const Value t234281 = c2_94863; set(x_94837, NM(25), t234281, SITE(149170)); t234281; });
(void)({ const Value t234282 = x_94837; ({ const Value t234283[] = {Value(f16189(Value(0.0), P14_94846, FIN_94841, end_94840, W8_94847)), Value((num(y_94862) - (truthy(big3_94864) ? 0.5 : 0.0))), Value((p_94865 - f16189(Value(0.0), P14_94846, FIN_94841, end_94840, W8_94847))), Value((truthy(big3_94864) ? 3.0 : 2.0))}; invoke(t234282, NM(44), SITE(149171), t234283, uint32_t(4)); }); });
double q2_94866 = (truthy(big3_94864) ? 1.35 : 1.1);
(void)({ const Value t234284 = x_94837; invoke(t234284, NM(159), SITE(149172), nullptr, uint32_t(0)); });
(void)({ const Value t234285 = x_94837; ({ const Value t234286[] = {Value((p_94865 + (6.0 * q2_94866))), add(y_94862, Value(0.7))}; invoke(t234285, NM(166), SITE(149173), t234286, uint32_t(2)); }); });
(void)({ const Value t234287 = x_94837; ({ const Value t234288[] = {Value((p_94865 - (5.0 * q2_94866))), Value((num(add(y_94862, Value(0.7))) - (4.5 * q2_94866)))}; invoke(t234287, NM(165), SITE(149174), t234288, uint32_t(2)); }); });
(void)({ const Value t234289 = x_94837; ({ const Value t234290[] = {Value((p_94865 - (5.0 * q2_94866))), add(add(y_94862, Value(0.7)), Value((4.5 * q2_94866)))}; invoke(t234289, NM(165), SITE(149175), t234290, uint32_t(2)); }); });
(void)({ const Value t234291 = x_94837; invoke(t234291, NM(161), SITE(149176), nullptr, uint32_t(0)); });
return undefined;
}
// tree 141754
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94896 = c[0]; Value l_94897 = c[1]; Value r_94898 = c[2]; Value y_94899 = c[3]; Value H6_94900 = c[4]; Value t_94901 = c[5]; Value rival_94902 = c[6]; Value pos_94903 = c[7]; Value w_94904 = c[8]; Value h4_94905 = c[9]; 
if (truthy(({ const Value t234348 = get(self, NM(1475), SITE(149226)); !truthy(t234348) ? t234348 : ({ const Value t234346 = get(get(global(NM(5), SITE(149227)), NM(6), SITE(149228)), NM(18), SITE(149229)); ({ const Value t234347[] = {TX(4824)}; invoke(t234346, NM(2345), SITE(149230), t234347, uint32_t(1)); }); }); }))) {
(void)(H6_94900 = Value(({ Value t234353 = H6_94900; Value t234354 = (truthy(({ const bool t234350 = less(w_94904, h4_94905, 1); t234350 ? Value(t234350) : get(({ const Value t234349 = self; invoke(t234349, NM(268), SITE(149231), nullptr, uint32_t(0)); }), NM(1972), SITE(149232)); })) ? H6_94900 : Value(136.0)); Jmin(Jmin(num(t234353), num(t234354)), Jmax(88.0, ((num(({ const Value t234351 = get(self, NM(1475), SITE(149233)); ({ const Value t234352[] = {Value((num(r_94898) - (num(H6_94900) * 0.37))), r_94898}; invoke(t234351, NM(2287), SITE(149234), t234352, uint32_t(2)); }); })) - num(y_94899)) - 5.0))); })));
}
{
Value o_94910 = get(({ const Value t234355 = self; invoke(t234355, NM(268), SITE(149235), nullptr, uint32_t(0)); }), NM(479), SITE(149236));
if (less(o_94910, Value(0.0), 1)) {
(void)(H6_94900 = Value(({ Value t234356 = H6_94900; Jmin(num(t234356), Jmax(88.0, ((num(o_94910) - num(y_94899)) - 8.0))); })));
}
}
(void)({ const Value t234357 = listed({Value((num(r_94898) - (num(H6_94900) * 0.37))), y_94899, r_94898, add(y_94899, H6_94900)}); set(self, NM(2300), t234357, SITE(149237)); t234357; });
double W8_94906 = Jround((num(H6_94900) * 0.37)); bool up6_94907 = (equal(get(t_94901, NM(1756), SITE(149238)), Value(0.0)) && ({ Value t234358 = get(t_94901, NM(2395), SITE(149239)); !equal(t234358, ({ 0.0; undefined; })); })); double L3_94908 = ({ double t234366 = (num(r_94898) - W8_94906); Value t234367 = H6_94900; f4115(x_94896, t234366, y_94899, t234367, made(SHAPE(2253), {({ const Value t234359[] = {pos_94903, get(t_94901, NM(1756), SITE(149240)), get(t_94901, NM(1754), SITE(149241))}; call(G.beams2_3452, undefined, t234359, uint32_t(3)); }), (truthy(rival_94902) ? ({ const Value t234360[] = {get(rival_94902, NM(1755), SITE(149242)), get(t_94901, NM(1756), SITE(149243))}; call(G.beams2_3452, undefined, t234360, uint32_t(2)); }) : null), ({ const Value t234361 = get(t_94901, NM(261), SITE(149244)); truthy(t234361) ? t234361 : Value(0.0); }), get(self, NM(1738), SITE(149245)), Value((up6_94907 && !truthy(({ const bool t234365 = (equal(get(self, NM(1452), SITE(149246)), Value(2.0)) && !truthy(get(({ const Value t234362 = self; invoke(t234362, NM(268), SITE(149247), nullptr, uint32_t(0)); }), NM(299), SITE(149248)))); !t234365 ? Value(t234365) : ({ const Value t234363 = get(get(global(NM(5), SITE(149249)), NM(6), SITE(149250)), NM(18), SITE(149251)); ({ const Value t234364[] = {TX(4824)}; invoke(t234363, NM(2345), SITE(149252), t234364, uint32_t(1)); }); }); }))))})); });
(void)({ L3_94908; undefined; });
double slim4_94909 = (truthy(({ const bool t234369 = !truthy(get(({ const Value t234368 = self; invoke(t234368, NM(268), SITE(149253), nullptr, uint32_t(0)); }), NM(299), SITE(149254))); !t234369 ? Value(t234369) : get(self, NM(1701), SITE(149255)); })) ? 22.0 : 0.0);
if ((up6_94907 && equal(get(self, NM(1452), SITE(149256)), Value(2.0)))) {
(void)({ double t234375 = (num(add(l_94897, Value(142.0))) - slim4_94909); f4119(x_94896, t234375, ({ Value t234374 = add(y_94899, Value(24.0)); add(t234374, Value((truthy(({ const Value t234373 = get(({ const Value t234370 = self; invoke(t234370, NM(268), SITE(149257), nullptr, uint32_t(0)); }), NM(1972), SITE(149258)); !truthy(t234373) ? t234373 : ({ const Value t234372 = get(self, NM(1701), SITE(149259)); truthy(t234372) ? t234372 : Value(!truthy(get(({ const Value t234371 = self; invoke(t234371, NM(268), SITE(149260), nullptr, uint32_t(0)); }), NM(479), SITE(149261)))); }); })) ? 58.0 : (less(w_94904, h4_94905, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_94909), pos_94903); });
}
return undefined;
}
// stretch2 142475
Value w16301(const Call& c) { Globals& G = *now_; (void)c;     Value h4_95131 = c[0]; 
return Value((1.0 + ({ double t235096 = (0.35 * num(({ const Value t235090[] = {({ const Value t235091 = get(h4_95131, NM(1857), SITE(149991)); truthy(t235091) ? t235091 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_225, undefined, t235090, uint32_t(3)); }))); double t235097 = (1.5 * num(({ const Value t235092[] = {({ const Value t235093 = get(h4_95131, NM(2906), SITE(149992)); truthy(t235093) ? t235093 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_225, undefined, t235092, uint32_t(3)); }))); Jmax(Jmax(t235096, t235097), (1.3 * num(({ const Value t235094[] = {({ const Value t235095 = get(h4_95131, NM(2879), SITE(149993)); truthy(t235095) ? t235095 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_225, undefined, t235094, uint32_t(3)); })))); })));
}
// greet 142945
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_95198 = get(self, NM(3594), SITE(150265));
if (!truthy(get(self, NM(3593), SITE(150266)))) {
return undefined;
}
(void)({ const bool t235400 = false; set(self, NM(3593), Value(t235400), SITE(150267)); t235400; });
(void)({ const Value t235401 = self; ({ const Value t235402[] = {Value((0.1 + (0.2 * num(L3_95198))))}; invoke(t235401, NM(3347), SITE(150268), t235402, uint32_t(1)); }); });
if (truthy(get(self, NM(3599), SITE(150269)))) {
(void)({ const Value t235403 = self; ({ const Value t235404[] = {Value(0.45), Value(0.0), listed({TX(731), TX(974), TX(944)}), made(SHAPE(2270), {Value(0.2), Value(1.2)})}; invoke(t235403, NM(3596), SITE(150270), t235404, uint32_t(4)); }); });
} else {
if (less(L3_95198, Value(0.85), 1)) {
{
(void)({ const Value t235405 = self; ({ const Value t235406[] = {Value(0.6), Value(0.0), listed({TX(791), TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.35), Value(1.0)})}; invoke(t235405, NM(3596), SITE(150271), t235406, uint32_t(4)); }); });
(void)({ const Value t235407 = self; ({ const Value t235408[] = {Value(0.5), Value(0.0), TX(13977), made(SHAPE(2267), {Value(2.5)})}; invoke(t235407, NM(3596), SITE(150272), t235408, uint32_t(4)); }); });
}
} else {
if (less(L3_95198, Value(0.5), 1)) {
(void)({ const Value t235409 = self; ({ const Value t235410[] = {Value(0.25), Value(0.0), listed({TX(974), TX(1220), TX(13977)}), made(SHAPE(2270), {Value(0.1), Value(1.2)})}; invoke(t235409, NM(3596), SITE(150273), t235410, uint32_t(4)); }); });
}
}
}
return undefined;
}
// pick 143345
Value w16366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95322 = c[0]; Value want_95323 = c[1]; Value many4_95324 = c[2]; Value t236026 = c[3]; if (t236026.undef()) t236026 = add(({ const Value t236027 = get(self, NM(3579), SITE(150826)); truthy(t236027) ? t236027 : Value(1.0); }), Value(1.0)); Value most_95325 = t236026; 
double top2_95326 = (0.36 + (0.7 * num(get(self, NM(1041), SITE(150827))))); Value S37_95327 = ({ const Value t236028 = get(self, NM(3579), SITE(150828)); truthy(t236028) ? t236028 : Value(1.0); }); Value L3_95328 = ({ const Value t236029 = element(get(self, NM(1506), SITE(150829)), g_95322); ({ const Value t236030[] = {Value(function(w16367, "", 1, {Value(top2_95326), many4_95324, most_95325, want_95323, S37_95327, self}, 2))}; invoke(t236029, NM(52), SITE(150830), t236030, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_95328, SITE(150831)))) {
return null;
}
Value has9_95329 = ({ const Value t236031[] = {({ const Value t236032 = element(get(self, NM(552), SITE(150832)), g_95322); truthy(t236032) ? t236032 : Value(array()); })}; construct(global(NM(454), SITE(150833)), t236031, uint32_t(1)); }); Value w_95330 = ({ const Value t236033 = L3_95328; ({ const Value t236034[] = {Value(function(w16368, "", 1, {want_95323, has9_95329, self}, 2))}; invoke(t236033, NM(16), SITE(150834), t236034, uint32_t(1)); }); });
double r_95331 = ({ Value t236038 = ({ const Value t236035 = self; invoke(t236035, NM(1269), SITE(150835), nullptr, uint32_t(0)); }); (num(t236038) * num(({ const Value t236036 = w_95330; ({ const Value t236037[] = {Value(function(w16369, "", 2, {}, 2)), Value(0.0)}; invoke(t236036, NM(498), SITE(150836), t236037, uint32_t(2)); }); }))); }); double i_95332 = 0.0;
while ((({ double t236039 = i_95332; (t236039 < (num(lengthOf(w_95330, SITE(150837))) - 1.0)); }) && ((r_95331 = ({ double t236040 = r_95331; (t236040 - num(element(w_95330, i_95332))); })) > 0.0))) {
(i_95332 = (i_95332 + 1.0));
}
Value c2_95333 = element(L3_95328, i_95332);
(void)({ Value t236042 = get(self, NM(2876), SITE(150839)); Value t236043 = get(c2_95333, NM(49), SITE(150840)); ({ const Value t236041 = get(self, NM(336), SITE(150838)); put(t236042, t236043, t236041); t236041; }); });
if (truthy(element(get(self, NM(552), SITE(150841)), g_95322))) {
(void)({ Value t236047 = get(self, NM(552), SITE(150844)); ({ const Value t236046 = ({ const Value t236044 = element(get(self, NM(552), SITE(150842)), g_95322); ({ const Value t236045[] = {Value(function(w16370, "", 1, {c2_95333}, 2))}; invoke(t236044, NM(52), SITE(150843), t236045, uint32_t(1)); }); }); put(t236047, g_95322, t236046); t236046; }); });
}
return c2_95333;
}
// function 143496
Value w16397(const Call& c) { (void)c;     Value v_95423 = c[0]; 
(void)({ const Value t236391 = null; set(v_95423, NM(627), t236391, SITE(151223)); t236391; });
return undefined;
}
// function 143739
Value w16437(const Call& c) { Globals& G = *now_; (void)c;     Value e_95518 = c[0]; 
return Value(({ double t236791 = ({ Value t236788 = ({ Value t236784 = ({ const Value t236783[] = {e_95518, TX(2022), TX(14004), TX(166)}; call(G.at12_4391, undefined, t236783, uint32_t(4)); }); add(t236784, Value((0.7 * num(get(e_95518, NM(1620), SITE(151554)))))); }); (num(t236788) * num(({ Value t236787 = ({ const Value t236785 = e_95518; ({ const Value t236786[] = {Value((-7.0)), Value(0.0)}; invoke(t236785, NM(377), SITE(151555), t236786, uint32_t(2)); }); }); add(t236787, Value((0.3 * num(get(e_95518, NM(326), SITE(151556)))))); }))); }); (t236791 * num(({ const Value t236789 = e_95518; ({ const Value t236790[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t236789, NM(395), SITE(151557), t236790, uint32_t(3)); }); }))); }));
}
// function 143744
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value e_95523 = c[0]; 
return Value(({ double t236837 = ({ double t236835 = ({ Value t236832 = ({ Value t236830 = ({ const Value t236827[] = {e_95523, TX(2022), TX(6574)}; call(G.at12_4391, undefined, t236827, uint32_t(3)); }); add(t236830, Value(({ double t236829 = (0.4 * num(({ const Value t236828[] = {e_95523, TX(6577), TX(6573)}; call(G.at12_4391, undefined, t236828, uint32_t(3)); }))); (t236829 * num(get(e_95523, NM(1620), SITE(151579)))); }))); }); (num(t236832) * num(({ Value t236831 = get(e_95523, NM(326), SITE(151580)); add(t236831, Value((0.7 * num(get(e_95523, NM(3664), SITE(151581)))))); }))); }); (t236835 * num(({ const Value t236833 = e_95523; ({ const Value t236834[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t236833, NM(395), SITE(151582), t236834, uint32_t(3)); }); }))); }); (t236837 * num(({ const Value t236836[] = {get(e_95523, NM(104), SITE(151583)), Value(9.0), Value(14.0)}; call(G.up3_4389, undefined, t236836, uint32_t(3)); }))); }));
}
// function 143899
Value w16586(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
return Value(({ Value t237907 = ({ const Value t237904[] = {e_95667, TX(14002), TX(14005), TX(2022)}; call(G.at12_4391, undefined, t237904, uint32_t(4)); }); (num(t237907) * num(({ Value t237906 = ({ Value t237905 = get(e_95667, NM(326), SITE(152072)); add(t237905, Value((0.5 * num(get(e_95667, NM(3664), SITE(152073)))))); }); add(t237906, Value((0.5 * num(get(e_95667, NM(3663), SITE(152074)))))); }))); }));
}
// function 143948
Value w16625(const Call& c) { Globals& G = *now_; (void)c;     Value e_95709 = c[0]; 
return Value(({ Value t238092 = ({ const Value t238091[] = {get(e_95709, NM(273), SITE(152177)), Value(2.0), Value(5.0)}; call(G.up3_4389, undefined, t238091, uint32_t(3)); }); (num(t238092) * num(get(e_95709, NM(263), SITE(152178)))); }));
}
// function 144075
Value w16700(const Call& c) { (void)c;     Value e_95789 = c[0]; 
return Value(({ double t238542 = ({ Value t238539 = ({ const Value t238535 = e_95789; ({ const Value t238536[] = {TX(88), TX(7993), TX(1799)}; invoke(t238535, NM(53), SITE(152398), t238536, uint32_t(3)); }); }); (num(t238539) * (truthy(({ const Value t238537 = e_95789; ({ const Value t238538[] = {TX(1743)}; invoke(t238537, NM(53), SITE(152399), t238538, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238542 * num(({ Value t238541 = ({ Value t238540 = get(e_95789, NM(3663), SITE(152400)); add(t238540, Value((num(get(e_95789, NM(3664), SITE(152401))) * 1.4))); }); add(t238541, Value((0.3 * num(get(e_95789, NM(263), SITE(152402)))))); }))); }));
}
// function 145014
Value w16894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96285 = c[0]; 
return ({ const Value t240709 = self; ({ const Value t240710[] = {k2_96285}; invoke(t240709, NM(2808), SITE(154203), t240710, uint32_t(1)); }); });
}
// pump 145096
Value w16902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96321 = c[0]; Value filling_96322 = c[1]; Value litres_96323 = c[2]; 
Value f3_96324 = get(self, NM(3709), SITE(154314)); bool still12_96325 = less(get(self, NM(1830), SITE(154315)), Value(3.0), 0); bool moon3_96326 = equal(get(self, NM(78), SITE(154316)), TX(1577)); bool old3_96327 = (equal(get(self, NM(78), SITE(154317)), TX(34)) || equal(get(self, NM(78), SITE(154318)), TX(33))); Value on13_96328 = ({ const Value t240828 = filling_96322; truthy(t240828) ? t240828 : Value(equal(state4_96321, TX(657))); }); Value C5_96329 = Value(function(w16903, "C5", 2, {self}, 2));
bool lane3_96330 = (equal(state4_96321, TX(26)) || equal(state4_96321, TX(2748)));
if ((((((old3_96327 && lane3_96330) && !equal(get(self, NM(1200), SITE(154319)), TX(26))) && less(get(self, NM(1830), SITE(154320)), Value(1.0), 1)) && less(get(self, NM(197), SITE(154321)), Value(0.55), 1)) && ({ Value t240830 = get(self, NM(122), SITE(154322)); less(t240830, ({ const Value t240829 = get(get(self, NM(458), SITE(154323)), NM(698), SITE(154324)); !t240829.none() ? t240829 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t240832 = get(self, NM(458), SITE(154326)); ({ const Value t240831 = add(get(self, NM(122), SITE(154325)), Value(20.0)); set(t240832, NM(698), t240831, SITE(154327)); t240831; }); });
(void)({ const Value t240833 = self; ({ const Value t240834[] = {TX(680), Value(0.1), Value((-13.0)), made(SHAPE(2278), {Value(0.2), Value(0.2)})}; invoke(t240833, NM(3622), SITE(154328), t240834, uint32_t(4)); }); });
(void)({ const Value t240835 = TX(26); set(self, NM(1200), t240835, SITE(154329)); t240835; });
}
} else {
if (!lane3_96330) {
(void)({ const Value t240836 = state4_96321; set(self, NM(1200), t240836, SITE(154330)); t240836; });
}
}
if (truthy(({ const bool t240837 = !truthy(f3_96324); !t240837 ? Value(t240837) : on13_96328; }))) {
{
(void)({ const Value t240838 = made(SHAPE(2328), {Value(still12_96325), Value(false), Value(0.0), Value(0.0), get(self, NM(122), SITE(154331))}); set(self, NM(3709), t240838, SITE(154332)); t240838; });
if (moon3_96326) {
(void)({ const Value t240839[] = {TX(1130), Value(0.2), Value((-14.0))}; call(C5_96329, undefined, t240839, uint32_t(3)); });
}
if (still12_96325) {
{
(void)({ const Value t240840[] = {TX(468), Value(0.05), Value((-11.0))}; call(C5_96329, undefined, t240840, uint32_t(3)); });
(void)({ const Value t240841[] = {TX(120), Value(0.6), Value((-9.0))}; call(C5_96329, undefined, t240841, uint32_t(3)); });
(void)({ const Value t240842[] = {TX(14110), Value(1.65), Value((-8.0))}; call(C5_96329, undefined, t240842, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_96324)) {
return undefined;
}
if (truthy(({ const Value t240843 = filling_96322; !truthy(t240843) ? t240843 : Value(!truthy(get(f3_96324, NM(101), SITE(154333)))); }))) {
{
(void)({ const bool t240844 = true; set(f3_96324, NM(101), Value(t240844), SITE(154334)); t240844; });
if (!truthy(get(f3_96324, NM(2136), SITE(154335)))) {
(void)({ const Value t240845[] = {TX(14111), Value(0.0), Value((-10.0))}; call(C5_96329, undefined, t240845, uint32_t(3)); });
}
(void)({ const bool t240846 = true; set(f3_96324, NM(2136), Value(t240846), SITE(154336)); t240846; });
(void)({ const Value t240847 = get(self, NM(122), SITE(154337)); set(f3_96324, NM(2796), t240847, SITE(154338)); t240847; });
}
}
if (truthy(({ const Value t240849 = ({ const Value t240848 = filling_96322; !truthy(t240848) ? t240848 : Value(less(litres_96323, Value(0.0), 1)); }); !truthy(t240849) ? t240849 : Value(less(litres_96323, Value(5.0), 0)); }))) {
{
(void)({ const Value t240850 = f3_96324; const Value t240852 = get(t240850, NM(2102), SITE(154339)); const Value t240853 = add(t240852, litres_96323); set(t240850, NM(2102), t240853, SITE(154340)); t240853; });
(void)({ const Value t240854 = f3_96324; const Value t240856 = get(t240854, NM(785), SITE(154341)); const Value t240857 = add(t240856, litres_96323); set(t240854, NM(785), t240857, SITE(154342)); t240857; });
if (truthy(({ const Value t240860 = ({ const bool t240858 = old3_96327; !t240858 ? Value(t240858) : get(f3_96324, NM(523), SITE(154343)); }); !truthy(t240860) ? t240860 : Value(({ Value t240859 = get(f3_96324, NM(785), SITE(154344)); less(t240859, Value(G.GALLON_4425), 3); })); }))) {
{
(void)({ const Value t240861 = f3_96324; const Value t240863 = get(t240861, NM(785), SITE(154345)); const double t240864 = (num(t240863) - G.GALLON_4425); set(t240861, NM(785), Value(t240864), SITE(154346)); t240864; });
(void)({ const Value t240865[] = {TX(14112), Value(0.0), Value((-17.0)), made(SHAPE(2329), {Value(0.1)})}; call(C5_96329, undefined, t240865, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t240866 = get(f3_96324, NM(101), SITE(154347)); !truthy(t240866) ? t240866 : Value(!truthy(filling_96322)); }))) {
{
(void)({ const bool t240867 = false; set(f3_96324, NM(101), Value(t240867), SITE(154348)); t240867; });
(void)({ const Value t240870 = ({ const Value t240868 = get(self, NM(445), SITE(154349)); ({ const Value t240869[] = {Value(function(w16904, "", 1, {}, 2))}; invoke(t240868, NM(52), SITE(154350), t240869, uint32_t(1)); }); }); set(self, NM(445), t240870, SITE(154351)); t240870; });
(void)({ const Value t240871[] = {TX(14113), Value(0.0), Value((-10.0))}; call(C5_96329, undefined, t240871, uint32_t(3)); });
(void)({ const Value t240872 = get(self, NM(122), SITE(154352)); set(f3_96324, NM(479), t240872, SITE(154353)); t240872; });
}
}
if (truthy(({ const bool t240873 = !still12_96325; !t240873 ? Value(t240873) : get(f3_96324, NM(523), SITE(154354)); }))) {
{
(void)({ const Value t240876 = ({ const Value t240874 = get(self, NM(445), SITE(154355)); ({ const Value t240875[] = {Value(function(w16905, "", 1, {}, 2))}; invoke(t240874, NM(52), SITE(154356), t240875, uint32_t(1)); }); }); set(self, NM(445), t240876, SITE(154357)); t240876; });
(void)({ const Value t240877 = null; set(self, NM(3709), t240877, SITE(154358)); t240877; });
return undefined;
}
}
if ((!truthy(on13_96328) && !truthy(get(f3_96324, NM(382), SITE(154359))))) {
{
(void)({ const bool t240878 = true; set(f3_96324, NM(382), Value(t240878), SITE(154360)); t240878; });
(void)({ const Value t240881 = ({ const Value t240879 = get(self, NM(445), SITE(154361)); ({ const Value t240880[] = {Value(function(w16906, "", 1, {}, 2))}; invoke(t240879, NM(52), SITE(154362), t240880, uint32_t(1)); }); }); set(self, NM(445), t240881, SITE(154363)); t240881; });
if (truthy(get(f3_96324, NM(523), SITE(154364)))) {
{
if (truthy(({ const Value t240883 = ({ const Value t240882 = get(f3_96324, NM(2136), SITE(154365)); !truthy(t240882) ? t240882 : Value(less(get(f3_96324, NM(2102), SITE(154366)), Value(1.0), 1)); }); !truthy(t240883) ? t240883 : Value(!moon3_96326); }))) {
(void)({ const Value t240884[] = {TX(14114), Value(1.0), Value((-20.0))}; call(C5_96329, undefined, t240884, uint32_t(3)); });
}
if (truthy(({ const Value t240886 = get(f3_96324, NM(2136), SITE(154367)); truthy(t240886) ? t240886 : Value((({ Value t240885 = get(self, NM(122), SITE(154368)); (num(t240885) - num(get(f3_96324, NM(100), SITE(154369)))); }) > 1.6)); }))) {
{
(void)({ const Value t240887[] = {TX(2743), Value(1.5), Value((-9.0))}; call(C5_96329, undefined, t240887, uint32_t(3)); });
(void)({ const Value t240888[] = {TX(2111), Value(2.7), Value((-9.0))}; call(C5_96329, undefined, t240888, uint32_t(3)); });
(void)({ const Value t240889[] = {TX(1405), Value(4.1), Value((-10.0))}; call(C5_96329, undefined, t240889, uint32_t(3)); });
}
}
if (moon3_96326) {
(void)({ const Value t240890[] = {TX(1130), Value(5.0), Value((-14.0))}; call(C5_96329, undefined, t240890, uint32_t(3)); });
}
}
}
(void)({ const Value t240892 = ({ Value t240891 = get(self, NM(122), SITE(154370)); add(t240891, Value((truthy(get(f3_96324, NM(523), SITE(154371))) ? 5.5 : 1.0))); }); set(f3_96324, NM(75), t240892, SITE(154372)); t240892; });
}
}
if (truthy(on13_96328)) {
(void)({ const bool t240893 = false; set(f3_96324, NM(382), Value(t240893), SITE(154373)); t240893; });
} else {
if (({ Value t240895 = get(self, NM(122), SITE(154374)); less(t240895, ({ const Value t240894 = get(f3_96324, NM(75), SITE(154375)); !t240894.none() ? t240894 : Value(0.0); }), 1); })) {
(void)({ const Value t240896 = null; set(self, NM(3709), t240896, SITE(154376)); t240896; });
}
}
return undefined;
}
// pick 145245
Value w16911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_96361 = ({ const Value t241018 = self; Value t241017 = get(t241018, NM(1896), SITE(154493)); if (!truthy(t241017)) { t241017 = Value(object()); set(t241018, NM(1896), t241017, SITE(154494)); } t241017; }); Value L3_96362 = ({ const Value t241021 = ({ const Value t241019 = global(NM(50), SITE(154495)); ({ const Value t241020[] = {get(self, NM(3707), SITE(154496))}; invoke(t241019, NM(442), SITE(154497), t241020, uint32_t(1)); }); }); ({ const Value t241022[] = {Value(function(w16912, "", 1, {self}, 2))}; invoke(t241021, NM(52), SITE(154498), t241022, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96362, SITE(154499)))) {
return null;
}
Value old3_96363 = ({ const Value t241023 = L3_96362; ({ const Value t241024[] = {Value(function(w16913, "", 1, {H6_96361}, 2))}; invoke(t241023, NM(52), SITE(154500), t241024, uint32_t(1)); }); }); double base10_96364 = num((truthy(lengthOf(old3_96363, SITE(154504))) ? ({ const Value t241025 = global(NM(14), SITE(154501)); ({ Arr* t241026 = array(1); spread(t241026, ({ const Value t241027 = old3_96363; ({ const Value t241028[] = {Value(function(w16914, "", 1, {H6_96361}, 2))}; invoke(t241027, NM(16), SITE(154502), t241028, uint32_t(1)); }); })); const Value t241026r = invoke(t241025, NM(287), SITE(154503), t241026->a, uint32_t(t241026->n)); keep(t241026); t241026r; }); }) : Value(0.0)));
for (Walk t241029(L3_96362); t241029.next();) { Value k2_96375 = t241029.now();
(void)({ const Value t241031 = H6_96361; const Value t241032 = k2_96375; Value t241030 = element(t241031, t241032); if (!truthy(t241030)) { t241030 = listed({Value(base10_96364), Value(0.0)}); put(t241031, t241032, t241030); } t241030; });
}
double few_96365 = num(({ const Value t241033 = global(NM(14), SITE(154505)); ({ Arr* t241034 = array(1); spread(t241034, ({ const Value t241035 = L3_96362; ({ const Value t241036[] = {Value(function(w16915, "", 1, {H6_96361}, 2))}; invoke(t241035, NM(16), SITE(154506), t241036, uint32_t(1)); }); })); const Value t241034r = invoke(t241033, NM(287), SITE(154507), t241034->a, uint32_t(t241034->n)); keep(t241034); t241034r; }); })); Value late3_96366 = ({ const Value t241042 = ({ const Value t241040 = ({ const Value t241038 = ({ Arr* t241037 = array(1); spread(t241037, L3_96362); Value{t241037}; }); ({ const Value t241039[] = {Value(function(w16916, "", 1, {H6_96361}, 2))}; invoke(t241038, NM(52), SITE(154508), t241039, uint32_t(1)); }); }); ({ const Value t241041[] = {Value(function(w16917, "", 2, {H6_96361}, 2))}; invoke(t241040, NM(67), SITE(154509), t241041, uint32_t(1)); }); }); ({ const Value t241043[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_96362, SITE(154510))) / 3.0)) | i32(0.0))))}; invoke(t241042, NM(211), SITE(154511), t241043, uint32_t(2)); }); }); Value F6_96367 = ({ const Value t241044 = L3_96362; ({ const Value t241045[] = {Value(function(w16918, "", 1, {H6_96361, Value(few_96365)}, 2))}; invoke(t241044, NM(52), SITE(154512), t241045, uint32_t(1)); }); }); Value G16_96368 = ({ const Value t241046 = F6_96367; ({ const Value t241047[] = {Value(function(w16919, "", 1, {late3_96366}, 2))}; invoke(t241046, NM(52), SITE(154513), t241047, uint32_t(1)); }); }); Value N8_96369 = ({ const Value t241048 = F6_96367; ({ const Value t241049[] = {Value(function(w16920, "", 1, {late3_96366}, 2))}; invoke(t241048, NM(52), SITE(154514), t241049, uint32_t(1)); }); });
Value from3_96370 = (truthy(lengthOf(G16_96368, SITE(154516))) ? G16_96368 : (truthy(lengthOf(N8_96369, SITE(154515))) ? N8_96369 : F6_96367)); Value k_96371 = element(from3_96370, double(i32(({ Value t241051 = ({ const Value t241050 = self; invoke(t241050, NM(1269), SITE(154517), nullptr, uint32_t(0)); }); (num(t241051) * num(lengthOf(from3_96370, SITE(154518)))); })) | i32(0.0)));
(void)({ const Value t241054 = listed({Value((few_96365 + 1.0)), ({ const Value t241053 = add(({ const Value t241052 = get(H6_96361, NM(53), SITE(154519)); truthy(t241052) ? t241052 : Value(0.0); }), Value(1.0)); set(H6_96361, NM(53), t241053, SITE(154520)); t241053; })}); put(H6_96361, k_96371, t241054); t241054; });
(void)({ Value t241056; t241056 = ({ const Value t241057 = self; const Value t241058 = get(t241057, NM(2853), SITE(154521)); if (t241058.none()) goto L241055; ({ const Value t241059[] = {H6_96361}; call(t241058, t241057, t241059, uint32_t(1)); }); }); L241055: t241056; });
return k_96371;
}
// function 145250
Value w16919(const Call& c) { (void)c;   const Value late3_96366 = c.fn->held_()[0];  Value k2_96381 = c[0]; 
return Value(!truthy(({ const Value t241062 = late3_96366; ({ const Value t241063[] = {k2_96381}; invoke(t241062, NM(277), SITE(154525), t241063, uint32_t(1)); }); })));
}
// G16 145796
Value f16970(Value n4_96604, double v_96605, double s2_96606, Value a2_96591) { if (missing(s2_96606)) s2_96606 = 0.5; 
return ({ const Value t241885 = get(n4_96604, NM(627), SITE(155361)); ({ const Value t241886[] = {Value(v_96605), a2_96591, Value(s2_96606)}; invoke(t241885, NM(3627), SITE(155362), t241886, uint32_t(3)); }); });
}
// poly2 148560
Value f17307(Value l_98160, Value q2_98161, Value ink_98131, Value c2_98118, Value L3_98122, Value K_98117, Value finish2_98115, double m3_98135, double foot8_98134, Value box10_98119, Value s2_98121, Value k_98116) { 
(void)({ const Value t246150 = f17301(q2_98161, L3_98122, K_98117); set(c2_98118, NM(25), t246150, SITE(158960)); t246150; });
(void)({ const Value t246151 = c2_98118; invoke(t246151, NM(159), SITE(158961), nullptr, uint32_t(0)); });
(void)({ const Value t246152 = l_98160; ({ const Value t246153[] = {Value(function(w17308, "", 2, {c2_98118, finish2_98115, Value(m3_98135), Value(foot8_98134), box10_98119, K_98117, s2_98121, k_98116}, 2))}; invoke(t246152, NM(21), SITE(158962), t246153, uint32_t(1)); }); });
(void)({ const Value t246154 = c2_98118; invoke(t246154, NM(161), SITE(158963), nullptr, uint32_t(0)); });
return undefined;
}
// horn 149653
Value w17408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98552 = c[0]; 
if (truthy(({ const Value t247442 = ({ const Value t247441 = on13_98552; !truthy(t247441) ? t247441 : Value(!truthy(get(self, NM(2406), SITE(160361)))); }); !truthy(t247442) ? t247442 : get(self, NM(119), SITE(160362)); }))) {
(void)({ Value t247443 = get(self, NM(119), SITE(160363)); f1970(t247443, (truthy(get(self, NM(203), SITE(160364))) ? 1.0 : 0.0)); });
}
(void)({ const bool t247444 = !!truthy(on13_98552); set(self, NM(2406), Value(t247444), SITE(160365)); t247444; });
return undefined;
}
// m3 149879
Value f17425(Value q2_98655) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(161031)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_98655)) * 3.2808)))), TX(1840)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_98655))))), TX(1759)));
}
// function 150327
Value w17477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98908 = c[0]; 
if ((equal(get(e_98908, NM(3834), SITE(161831)), null) || equal(get(e_98908, NM(3835), SITE(161832)), null))) {
return undefined;
}
(void)({ const Value t248651 = TX(2415); set(self, NM(520), t248651, SITE(161833)); t248651; });
(void)({ const Value t248652 = self; ({ const Value t248653[] = {Value(({ Value t248659 = get(e_98908, NM(3834), SITE(161834)); Value t248660 = get(e_98908, NM(3835), SITE(161835)); f4801(t248659, t248660, ({ const Value t248658 = ({ const Value t248657 = ({ Value t248655; t248655 = ({ const Value t248656 = get(global(NM(1955), SITE(161836)), NM(3836), SITE(161837)); if (t248656.none()) goto L248654; get(t248656, NM(2563), SITE(161838)); }); L248654: t248655; }); !t248657.none() ? t248657 : Value(Jmod(num(add(get(global(NM(2183), SITE(161839)), NM(3836), SITE(161840)), Value(360.0))), 360.0)); }); !t248658.none() ? t248658 : Value(0.0); })); })), ({ const Value t248661 = global(NM(1028), SITE(161841)); invoke(t248661, NM(939), SITE(161842), nullptr, uint32_t(0)); })}; invoke(t248652, NM(397), SITE(161843), t248653, uint32_t(2)); }); });
return undefined;
}
// lines 151995
Value w17701(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14888)}), listed({TX(14645), TX(14889), TX(14387)}), listed({TX(2), TX(14890)}), listed({TX(14891), TX(14892), TX(14893)}), listed({TX(1392), TX(941)}), listed({TX(2), TX(14894)}), listed({TX(1392), TX(14895)}), listed({TX(2480), TX(14896), TX(14897)}), listed({TX(2480), TX(14898), TX(14899)}), listed({TX(2480), TX(14900), TX(14901)})});
}
// log 152013
Value w17705(const Call& c) { Globals& G = *now_; (void)c;     Value x_99254 = c[0]; Value k_99255 = c[1]; 
return glue({TX(14922), (equal(k_99255, TX(3680)) ? TX(14923) : (equal(k_99255, TX(14904)) ? glue({TX(14924), G.FOOT2_4576, TX(14925)}) : TX(14926)))});
}
// title 153612
Value w18064(const Call& c) { (void)c;      
return TX(15413);
}
// part 154051
Value w18146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99922 = c[0]; Value id_99923 = c[1]; Value k_99924 = c[2]; 
(void)({ const Value t250774[] = {s2_99922}; call(G.free2_4792, undefined, t250774, uint32_t(1)); });
(void)({ const Value t250775[] = {Value(!truthy(({ Value t250777; t250777 = ({ const Value t250779 = ({ const Value t250778[] = {s2_99922, id_99923}; call(G.own7_4719, undefined, t250778, uint32_t(2)); }); if (t250779.none()) goto L250776; get(t250779, NM(1929), SITE(163678)); }); L250776: t250777; }))), TX(15510)}; call(G.need2_4791, undefined, t250775, uint32_t(2)); });
Value c2_99925 = ({ const Value t250780[] = {s2_99922, id_99923}; call(G.own7_4719, undefined, t250780, uint32_t(2)); }); Value p_99926 = ({ const Value t250781 = element(G.PARTS2_4796, k_99924); ({ const Value t250782[] = {({ Value t250784; t250784 = ({ const Value t250785 = c2_99925; if (t250785.none()) goto L250783; get(t250785, NM(110), SITE(163679)); }); L250783: t250784; })}; invoke(t250781, NM(477), SITE(163680), t250782, uint32_t(1)); }); });
(void)({ const Value t250786[] = {({ const Value t250790 = ({ const Value t250787 = c2_99925; !truthy(t250787) ? t250787 : Value(!truthy(element(get(c2_99925, NM(531), SITE(163681)), k_99924))); }); !truthy(t250790) ? t250790 : ({ const Value t250788 = element(G.PARTS2_4796, k_99924); ({ const Value t250789[] = {get(c2_99925, NM(110), SITE(163682))}; invoke(t250788, NM(2749), SITE(163683), t250789, uint32_t(1)); }); }); }), TX(15496)}; call(G.need2_4791, undefined, t250786, uint32_t(2)); });
(void)({ const Value t250791[] = {s2_99922, p_99926}; call(G.cash_4794, undefined, t250791, uint32_t(2)); });
(void)f4981(s2_99922, Value((-num(p_99926))), TX(2919));
(void)({ const double t250792 = 1.0; put(get(c2_99925, NM(531), SITE(163684)), k_99924, Value(t250792)); t250792; });
if (equal(k_99924, TX(4516))) {
(void)({ const double t250793 = 5.0; set(c2_99925, NM(676), Value(t250793), SITE(163685)); t250793; });
}
return undefined;
}
// stage 154464
Value w18187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100042 = c[0]; Value v_100043 = c[1]; 
Value e_100044 = get(s2_100042, NM(2035), SITE(164119));
(void)({ const Value t251369[] = {({ const Value t251370 = e_100044; !truthy(t251370) ? t251370 : Value(equal(get(e_100044, NM(1756), SITE(164120)), TX(3316))); }), TX(15473)}; call(G.need2_4791, undefined, t251369, uint32_t(2)); });
if (truthy(({ const bool t251371 = !looseEqual(v_100043, null); !t251371 ? Value(t251371) : get(e_100044, NM(2053), SITE(164121)); }))) {
(void)({ const Value t251372 = G.A2_4795; ({ const Value t251373[] = {s2_100042, v_100043}; invoke(t251372, NM(2054), SITE(164122), t251373, uint32_t(2)); }); });
}
(void)({ const Value t251374 = TX(3025); set(e_100044, NM(1019), t251374, SITE(164123)); t251374; });
(void)({ const Value t251375 = TX(512); set(e_100044, NM(1756), t251375, SITE(164124)); t251375; });
return undefined;
}
// function 155758
Value w18314(const Call& c) { (void)c;     Value x_100322 = c[0]; Value y_100323 = c[1]; 
return Value(({ Value t252327 = ({ const Value t252325 = get(y_100323, NM(1973), SITE(165093)); truthy(t252325) ? t252325 : Value(0.0); }); (num(t252327) - num(({ const Value t252326 = get(x_100322, NM(1973), SITE(165094)); truthy(t252326) ? t252326 : Value(0.0); }))); }));
}
// add10 156082
bool f18460(Value k_100602, bool yes_100603, double need3_100604, Value n3_100595, double q2_100596) { 
(void)({ const Value t253440 = (yes_100603 ? add(({ const Value t253439 = element(n3_100595, k_100602); truthy(t253439) ? t253439 : Value(0.0); }), Value(q2_100596)) : Value(0.0)); put(n3_100595, k_100602, t253440); t253440; });
return less(element(n3_100595, k_100602), Value(need3_100604), 3);
}
// still 156922
Value w18552(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6846;
}
// function 157082
Value w18565(const Call& c) { (void)c;   const Value tape2_100836 = c.fn->held_()[0];  Value p2_100866 = c[0]; 
return ({ const Value t254124 = p2_100866; ({ const Value t254125[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_100836, Value(0.0)}; invoke(t254124, NM(126), SITE(167079), t254125, uint32_t(6)); }); });
}
// covered 157507
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4975;
}
// key 157513
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4996;
}
// function 158329
Value w18739(const Call& c) { (void)c;     Value c2_101252 = c[0]; 
return ({ const Value t255070 = get(c2_101252, NM(221), SITE(167797)); ({ const Value t255071[] = {({ const Value t255072 = c2_101252; ({ const Value t255073[] = {get(get(c2_101252, NM(633), SITE(167798)), NM(2201), SITE(167799))}; invoke(t255072, NM(83), SITE(167800), t255073, uint32_t(1)); }); }), ({ Value t255074 = get(get(c2_101252, NM(2206), SITE(167801)), NM(8), SITE(167802)); add(t255074, Value((0.47 * num(get(get(c2_101252, NM(2206), SITE(167803)), NM(135), SITE(167804)))))); }), Value(function(w18740, "", 1, {c2_101252}, 2))}; invoke(t255070, NM(53), SITE(167805), t255071, uint32_t(3)); }); });
}
// LIVE 158719
Value w18828(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5071;
}
// function 159336
Value w18916(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101596 = c.fn->held_()[0]; const Value s2_101597 = c.fn->held_()[1];  Value p2_101599 = c[0]; 
(void)({ const Value t255928 = p2_101599; ({ const Value t255929[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t255930 = p2_101599; ({ const Value t255931[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3704)}), listed({Value(0.3), TX(16423)}), listed({Value(1.0), TX(5449)})}; invoke(t255930, NM(236), SITE(168505), t255931, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t255928, NM(126), SITE(168506), t255929, uint32_t(7)); }); });
(void)({ const Value t255932 = p2_101599; ({ const Value t255933[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16424), TX(16425), Value(0.01)}; invoke(t255932, NM(126), SITE(168507), t255933, uint32_t(7)); }); });
(void)({ const Value t255934 = p2_101599; ({ const Value t255935[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16426), TX(4153), Value(0.008)}; invoke(t255934, NM(126), SITE(168508), t255935, uint32_t(7)); }); });
(void)({ const Value t255936 = p2_101599; ({ const Value t255937[] = {Value(0.49), Value(0.765), Value(0.033), TX(16426)}; invoke(t255936, NM(112), SITE(168509), t255937, uint32_t(4)); }); });
(void)({ const Value t255938 = p2_101599; ({ const Value t255939[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_101596) * (truthy(get(s2_101597, NM(1592), SITE(168510))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_101596) * (truthy(get(s2_101597, NM(1592), SITE(168511))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK12_5038, Value(0.008)}; invoke(t255938, NM(183), SITE(168512), t255939, uint32_t(3)); }); });
(void)({ const Value t255940 = p2_101599; ({ const Value t255941[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_101597, NM(1592), SITE(168513))) ? TX(7129) : TX(16427)), Value(0.0)}; invoke(t255940, NM(112), SITE(168514), t255941, uint32_t(5)); }); });
(void)({ const Value t255942 = p2_101599; ({ const Value t255943[] = {Value(0.3), Value(0.38), Value(0.22), TX(1661)}; invoke(t255942, NM(112), SITE(168515), t255943, uint32_t(4)); }); });
(void)({ const Value t255944 = p2_101599; ({ const Value t255945[] = {Value(0.3), Value(0.38), Value(0.175), TX(16428)}; invoke(t255944, NM(112), SITE(168516), t255945, uint32_t(4)); }); });
(void)({ const Value t255946 = get(p2_101599, NM(7), SITE(168517)); invoke(t255946, NM(31), SITE(168518), nullptr, uint32_t(0)); });
(void)({ const Value t255947 = get(p2_101599, NM(7), SITE(168519)); invoke(t255947, NM(159), SITE(168520), nullptr, uint32_t(0)); });
(void)({ const Value t255948 = get(p2_101599, NM(7), SITE(168521)); ({ const Value t255949[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5034}; invoke(t255948, NM(175), SITE(168522), t255949, uint32_t(5)); }); });
(void)({ const Value t255950 = get(p2_101599, NM(7), SITE(168523)); invoke(t255950, NM(290), SITE(168524), nullptr, uint32_t(0)); });
if (truthy(get(s2_101597, NM(1592), SITE(168525)))) {
(void)({ const Value t255951 = p2_101599; ({ const Value t255952[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_101596) * 5.0))))), TX(16429), Value(0.0)}; invoke(t255951, NM(126), SITE(168526), t255952, uint32_t(6)); }); });
}
double a2_101600 = (truthy(get(s2_101597, NM(1592), SITE(168527))) ? (num(t_101596) * 5.4) : 0.6);
for (Walk t255953(listed({listed({Value(0.0), TX(3833)}), listed({Value(1.0), TX(4221)}), listed({Value(2.0), TX(4273)}), listed({Value(3.0), TX(4219)})})); t255953.next();) { const Value t255954 = listOf(t255953.now()); Value n3_101601 = element(t255954, 0.0); Value c2_101602 = element(t255954, 1.0);
(void)({ const Value t255955 = p2_101599; ({ const Value t255956[] = {Value((0.3 + (0.1 * std::cos((a2_101600 + (num(n3_101601) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_101600 + (num(n3_101601) * 1.6)))))), Value(0.07), Value(0.045), c2_101602, Value(0.0)}; invoke(t255955, NM(216), SITE(168528), t255956, uint32_t(6)); }); });
}
if (truthy(get(s2_101597, NM(2172), SITE(168529)))) {
(void)({ const Value t255957 = p2_101599; ({ const Value t255958[] = {Value((0.3 + (0.1 * std::cos((a2_101600 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_101600 + 3.0))))), Value(function(w18917, "", 1, {}, 2)), Value(a2_101600)}; invoke(t255957, NM(431), SITE(168530), t255958, uint32_t(4)); }); });
}
(void)({ const Value t255959 = get(p2_101599, NM(7), SITE(168531)); invoke(t255959, NM(38), SITE(168532), nullptr, uint32_t(0)); });
(void)({ const Value t255960 = p2_101599; ({ const Value t255961[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1707), Value(0.016)}; invoke(t255960, NM(175), SITE(168533), t255961, uint32_t(7)); }); });
(void)({ const Value t255962 = p2_101599; ({ const Value t255963[] = {TX(16430), Value(0.3), Value(0.06), Value(0.035), TX(4123)}; invoke(t255962, NM(122), SITE(168534), t255963, uint32_t(5)); }); });
return undefined;
}
// function 159418
Value w18926(const Call& c) { (void)c;   const Value p_101629 = c.fn->held_()[0];  const Value t256072 = listOf(c[0]); Value a2_101630 = element(t256072, 0.0); Value c2_101631 = element(t256072, 1.0); Value q2_101632 = element(t256072, 2.0); Value n3_101633 = c[1]; 
(void)({ const Value t256073 = p_101629; ({ const Value t256074[] = {a2_101630, Value(0.175), Value(0.18), Value(0.19), TX(5531), Value(1.0), Value(0.01)}; invoke(t256073, NM(126), SITE(168584), t256074, uint32_t(7)); }); });
(void)({ const Value t256075 = p_101629; ({ const Value t256076[] = {a2_101630, Value(0.225), Value(0.18), Value(0.09), c2_101631, Value(0.0)}; invoke(t256075, NM(126), SITE(168585), t256076, uint32_t(6)); }); });
(void)({ const Value t256077 = p_101629; ({ const Value t256078[] = {q2_101632, add(a2_101630, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_101633, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t256077, NM(122), SITE(168586), t256078, uint32_t(5)); }); });
return undefined;
}
// function 159953
Value w18978(const Call& c) { (void)c;   const Value c2_101751 = c.fn->held_()[0];  Value p2_101755 = c[0]; 
return ({ const Value t256453 = p2_101755; ({ const Value t256454[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_101751, NM(77), SITE(168845)), NM(1346), SITE(168846)), TX(4063)) ? TX(16522) : TX(16418)), Value(0.0)}; invoke(t256453, NM(216), SITE(168847), t256454, uint32_t(6)); }); });
}
// at 160112
Value w18995(const Call& c) { Globals& G = *now_; (void)c;   const Value g_101800 = c.fn->held_()[0]; const Value t0_101802 = c.fn->held_()[1]; const Value t1_101803 = c.fn->held_()[2]; const double x_101799 = num(c.fn->held_()[3]); const Value P14_101798 = c.fn->held_()[4]; const Value h4_101801 = c.fn->held_()[5];  Value t_101804 = c[0]; 
Value m3_101805 = ({ const Value t256592 = g_101800; ({ const Value t256593[] = {t_101804}; invoke(t256592, NM(53), SITE(168965), t256593, uint32_t(1)); }); }); Value run9_101806 = ({ const Value t256594[] = {t_101804, add(t0_101802, Value(5.9)), add(t0_101802, Value(10.0))}; call(G.on5_5041, undefined, t256594, uint32_t(3)); }); Value a2_101807 = (less(t_101804, t0_101802, 0) ? (truthy(m3_101805) ? add(get(m3_101805, NM(7), SITE(168966)), Value(0.86)) : Value((-99.0))) : Value((less(t_101804, t1_101803, 0) ? (Jmax((x_101799 - 0.35), num(add(get(P14_101798, NM(12), SITE(168967)), Value(0.42)))) + 0.86) : (truthy(m3_101805) ? (num(get(m3_101805, NM(7), SITE(168968))) - 0.86) : (-99.0)))));
return made(SHAPE(2598), {({ const Value t256595 = h4_101801; ({ const Value t256596[] = {t_101804}; invoke(t256595, NM(53), SITE(168969), t256596, uint32_t(1)); }); }), listed({m3_101805}), made(SHAPE(191), {run9_101806}), (less(a2_101807, Value((-90.0)), 1) ? listed({Value(function(w18996, "", 1, {a2_101807, t_101804, run9_101806, t1_101803}, 2))}) : Value(array()))});
}
// play 160796
Value w19142(const Call& c) { (void)c;   const Value d_102185 = c.fn->held_()[0];  Value c2_102186 = c[0]; 
return f5722(c2_102186, d_102185);
}
// function 160987
Value w19160(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102227 = c[0]; 
(void)({ const Value t257772 = p2_102227; ({ const Value t257773[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16661), G.INK13_5087, Value(0.08)}; invoke(t257772, NM(126), SITE(169670), t257773, uint32_t(7)); }); });
{ double a2_102228 = (-0.76);
for (; (a2_102228 < 0.8); (void)(a2_102228 = (a2_102228 + 0.09))) {
(void)({ const Value t257775 = p2_102227; ({ const Value t257776[] = {listed({listed({Value(a2_102228), Value((-0.38))}), listed({Value(a2_102228), Value(0.32)})}), TX(16662), Value(0.02)}; invoke(t257775, NM(183), SITE(169671), t257776, uint32_t(3)); }); });
} }
(void)({ const Value t257777 = p2_102227; ({ const Value t257778[] = {Value((-0.02)), Value((-0.02)), Value(function(w19161, "", 1, {}, 2)), Value(0.06)}; invoke(t257777, NM(431), SITE(169672), t257778, uint32_t(4)); }); });
(void)({ const Value t257779 = p2_102227; ({ const Value t257780[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4443), G.INK13_5087, Value(0.02)}; invoke(t257779, NM(126), SITE(169673), t257780, uint32_t(7)); }); });
return undefined;
}
// function 162567
Value w19301(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102632 = c.fn->held_()[0]; const double a2_102626 = num(c.fn->held_()[1]);  Value p_102633 = c[0]; 
bool low9_102634 = (equal(get(m3_102632, NM(113), SITE(170318)), TX(789)) && ({ Value t258613 = get(m3_102632, NM(111), SITE(170319)); equal(t258613, ({ 0.0; undefined; })); })); Value hx7_102635 = ({ Value t258615 = get(m3_102632, NM(7), SITE(170320)); add(t258615, Value(((low9_102634 ? 0.3 : 0.02) * num(({ const Value t258614 = get(m3_102632, NM(114), SITE(170321)); truthy(t258614) ? t258614 : Value(1.0); }))))); }); double hy2_102636 = (low9_102634 ? 0.4 : 0.82);
(void)({ const Value t258616 = p_102633; ({ const Value t258617[] = {listed({listed({Value((a2_102626 + 0.02)), Value(0.34)}), listed({({ const Value t258618[] = {Value(a2_102626), hx7_102635, Value(0.5)}; call(G.mix28_5170, undefined, t258618, uint32_t(3)); }), Value(({ Value t258620 = ({ const Value t258619[] = {Value(0.34), Value(hy2_102636), Value(0.5)}; call(G.mix28_5170, undefined, t258619, uint32_t(3)); }); (num(t258620) - Jmin(0.05, ((num(hx7_102635) - a2_102626) * 0.02))); }))}), listed({hx7_102635, Value(hy2_102636)})}), TX(3911), Value(0.018)}; invoke(t258616, NM(183), SITE(170322), t258617, uint32_t(3)); }); });
(void)({ const Value t258621 = p_102633; ({ const Value t258622[] = {Value((num(hx7_102635) - 0.035)), Value((hy2_102636 - 0.03)), Value(0.07), Value(0.065), TX(2629), Value(1.0), Value(0.01)}; invoke(t258621, NM(126), SITE(170323), t258622, uint32_t(7)); }); });
(void)({ const Value t258623 = p_102633; ({ const Value t258624[] = {Value((a2_102626 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2629)}; invoke(t258623, NM(126), SITE(170324), t258624, uint32_t(5)); }); });
return undefined;
}
// function 162638
Value w19325(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163654
Value w19462(const Call& c) { (void)c;     Value a2_103030 = c[0]; Value b_103031 = c[1]; 
return Value(({ Value t260030 = element(a2_103030, 0.0); (num(t260030) - num(element(b_103031, 0.0))); }));
}
// function 163892
Value w19500(const Call& c) { (void)c;   const Value S37_103112 = c.fn->held_()[0];  Value m4_103174 = c[0]; 
return ({ const bool t260543 = ({ Value t260539 = get(m4_103174, NM(909), SITE(172164)); equal(t260539, get(S37_103112, NM(909), SITE(172165))); }); t260543 ? Value(t260543) : ({ const bool t260542 = equal(get(S37_103112, NM(909), SITE(172166)), TX(3315)); !t260542 ? Value(t260542) : ({ const Value t260540 = regex(TX(16751), ""); ({ const Value t260541[] = {get(m4_103174, NM(909), SITE(172167))}; invoke(t260540, NM(210), SITE(172168), t260541, uint32_t(1)); }); }); }); });
}
// room 164062
Value w19538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_103279 = get(get(get(self, NM(360), SITE(172454)), NM(2625), SITE(172455)), NM(419), SITE(172456));
return (truthy(element(G.ROOM12_5217, r_103279)) ? r_103279 : TX(3335));
}
// back 164321
Value w19587(const Call& c) { (void)c;     Value p_103409 = c[0]; Value P14_103410 = c[1]; 
return ({ const Value t261187 = p_103409; ({ const Value t261188[] = {Value((num(get(P14_103410, NM(300), SITE(172809))) - 0.42)), Value(0.02), Value(function(w19588, "", 1, {}, 2)), Value(0.18)}; invoke(t261187, NM(431), SITE(172810), t261188, uint32_t(4)); }); });
}
// function 164424
Value w19614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103478 = c[0]; 
(void)({ const Value t261285 = p2_103478; ({ const Value t261286[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1631), Value(0.012)}; invoke(t261285, NM(112), SITE(172889), t261286, uint32_t(6)); }); });
(void)({ const Value t261287 = p2_103478; ({ const Value t261288[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3852), Value(0.02)}; invoke(t261287, NM(183), SITE(172890), t261288, uint32_t(3)); }); });
(void)({ const Value t261289 = p2_103478; ({ const Value t261290[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1631), Value(0.016)}; invoke(t261289, NM(183), SITE(172891), t261290, uint32_t(3)); }); });
(void)({ const Value t261291 = p2_103478; ({ const Value t261292[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4140), G.INK14_5231, Value(0.01)}; invoke(t261291, NM(126), SITE(172892), t261292, uint32_t(7)); }); });
return undefined;
}
// function 164495
Value w19616(const Call& c) { (void)c;   const Value d_103479 = c.fn->held_()[0];  Value c2_103480 = c[0]; 
return f5892(c2_103480, d_103479);
}
// sound 164832
Value w19665(const Call& c) { (void)c;   const Value snd_103601 = c.fn->held_()[0];  Value q2_103603 = restArgs(c, 0); 
return ({ Value t261569; t261569 = ({ const Value t261570 = snd_103601; if (t261570.none()) goto L261568; ({ Arr* t261571 = array(1); spread(t261571, q2_103603); const Value t261571r = invoke(t261570, NM(890), SITE(173114), t261571->a, uint32_t(t261571->n)); keep(t261571); t261571r; }); }); L261568: t261569; });
}
// tree4 164992
Value w19700(const Call& c) { (void)c;     Value p_103692 = c[0]; Value x_103693 = c[1]; Value y_103694 = c[2]; Value h4_103695 = c[3]; Value R3_103696 = c[4]; 
Box* arm3_103697 = box();
arm3_103697->v = Value(function(w19701, "arm3", 5, {p_103692, Value(reinterpret_cast<uint64_t>(arm3_103697), 0), R3_103696}, 2));
(void)({ const Value t261816[] = {x_103693, y_103694, Value((num(h4_103695) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_103695) * 0.032))}; call(arm3_103697->v, undefined, t261816, uint32_t(5)); });
return undefined;
}
// function 165319
Value w19734(const Call& c) { (void)c;   const Value t_103869 = c.fn->held_()[0]; const Value ex_103873 = c.fn->held_()[1]; const Value p_103866 = c.fn->held_()[2];  const Value t262278 = listOf(c[0]); Value b_103899 = element(t262278, 0.0); Value d_103900 = element(t262278, 1.0); Value i_103901 = c[1]; 
{ double n3_103902 = 0.0;
for (; (n3_103902 < 7.0); (n3_103902 = (n3_103902 + 1.0))) {
(void)({ Value t262282 = ({ Value t262280 = add(b_103899, Value(0.12)); add(t262280, Value(((n3_103902 * num(d_103900)) / 7.0))); }); double t262283 = ({ double t262281 = n3_103902; (t262281 + (num(i_103901) * 9.0)); }); f19732(t262282, t262283, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_103869, ex_103873, p_103866); });
} }
return undefined;
}
// over 165628
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value p_104077 = c[0]; Value c2_104078 = c[1]; 
(void)({ const Value t262797 = ({ Arr* t262796 = array(1); spread(t262796, TX(17032)); Value{t262796}; }); ({ const Value t262798[] = {Value(function(w19779, "", 2, {c2_104078, p_104077}, 2))}; invoke(t262797, NM(21), SITE(173826), t262798, uint32_t(1)); }); });
Value G16_104079 = ({ const Value t262799 = G.bank6_5334; ({ const Value t262800[] = {c2_104078}; invoke(t262799, NM(270), SITE(173827), t262800, uint32_t(1)); }); });
if (less(G16_104079, Value(0.01), 1)) {
(void)({ const Value t262801 = p_104077; ({ const Value t262802[] = {Value((0.5 * num(G16_104079))), Value(function(w19781, "", 1, {}, 2))}; invoke(t262801, NM(984), SITE(173828), t262802, uint32_t(2)); }); });
}
for (Walk t262803(listed({Value((-5.25)), Value(4.98)})); t262803.next();) { Value a2_104088 = t262803.now();
{
(void)({ const Value t262804 = p_104077; ({ const Value t262805[] = {listed({listed({Value((num(a2_104088) - 0.2)), Value(3.95)}), listed({Value((num(a2_104088) - 0.14)), Value(4.36)}), listed({add(a2_104088, Value(0.14)), Value(4.36)}), listed({add(a2_104088, Value(0.2)), Value(3.95)})}), TX(17033), Value(0.0)}; invoke(t262804, NM(221), SITE(173829), t262805, uint32_t(3)); }); });
(void)({ const Value t262806 = p_104077; ({ const Value t262807[] = {a2_104088, Value(4.15), Value(1.3), G.WARM24_5293, Value(0.5)}; invoke(t262806, NM(314), SITE(173830), t262807, uint32_t(5)); }); });
}
}
Value w_104080 = (({ Value t262810 = get(c2_104078, NM(122), SITE(173832)); less(t262810, Value(G.COME_5327), 1); }) ? ({ const Value t262808 = G.bank6_5334; ({ const Value t262809[] = {c2_104078}; invoke(t262808, NM(80), SITE(173831), t262809, uint32_t(1)); }); }) : null);
if (truthy(({ Value t262812; t262812 = ({ const Value t262813 = w_104080; if (t262813.none()) goto L262811; get(t262813, NM(1125), SITE(173833)); }); L262811: t262812; }))) {
(void)({ const Value t262814 = p_104077; ({ const Value t262815[] = {get(w_104080, NM(83), SITE(173834)), Value((-0.42)), Value(function(w19782, "", 1, {}, 2))}; invoke(t262814, NM(431), SITE(173835), t262815, uint32_t(3)); }); });
}
return undefined;
}
// st2 165654
Value w19783(const Call& c) { Globals& G = *now_; (void)c;     Value t_104090 = c[0]; Value a2_104091 = c[1]; Value b_104092 = c[2]; 
return ({ const Value t262833[] = {Value(({ double t262834 = (num(t_104090) - num(a2_104091)); (t262834 / (num(b_104092) - num(a2_104091))); }))}; call(G.ease24_5343, undefined, t262833, uint32_t(1)); });
}
// block 167000
Value w19953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104789 = c[0]; Value a2_104790 = c[1]; Value b_104791 = c[2]; 
(void)({ const Value t264730 = p_104789; ({ const Value t264731[] = {Value((num(a2_104790) - 0.08)), b_104791, Value(0.16), Value(0.07), ({ const Value t264732 = p_104789; ({ const Value t264733[] = {Value(0.0), b_104791, Value(0.0), add(b_104791, Value(0.07)), listed({Value(0.0), TX(4238)}), listed({Value(1.0), TX(17218)})}; invoke(t264732, NM(236), SITE(175456), t264733, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t264730, NM(126), SITE(175457), t264731, uint32_t(8)); }); });
(void)({ const Value t264734 = p_104789; ({ const Value t264735[] = {listed({listed({Value((num(a2_104790) - 0.08)), add(b_104791, Value(0.055))}), listed({Value((num(a2_104790) - 0.03)), add(b_104791, Value(0.07))})}), TX(17139), Value(0.0014)}; invoke(t264734, NM(183), SITE(175458), t264735, uint32_t(3)); }); });
(void)({ const Value t264736 = p_104789; ({ const Value t264737[] = {listed({listed({add(a2_104790, Value(0.08)), add(b_104791, Value(0.055))}), listed({add(a2_104790, Value(0.03)), add(b_104791, Value(0.07))})}), TX(17139), Value(0.0014)}; invoke(t264736, NM(183), SITE(175459), t264737, uint32_t(3)); }); });
for (Walk t264738(listed({Value((-0.042)), Value(0.042)})); t264738.next();) { Value d_104792 = t264738.now();
(void)({ const Value t264739 = p_104789; ({ const Value t264740[] = {Value((num(add(a2_104790, d_104792)) - 0.003)), b_104791, Value(0.006), Value(0.07), TX(3823), Value(0.0)}; invoke(t264739, NM(126), SITE(175460), t264740, uint32_t(6)); }); });
}
(void)({ const Value t264741 = self; ({ const Value t264742[] = {p_104789, TX(17219), a2_104790, add(b_104791, Value(0.024)), Value(0.024), Value(0.07), TX(4615), Value(700.0)}; invoke(t264741, NM(37), SITE(175461), t264742, uint32_t(8)); }); });
return undefined;
}
// stacks 167007
Value w19954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104793 = c[0]; Value q2_104794 = c[1]; 
double many4_104795 = Jmin(3.0, std::floor((num(get(q2_104794, NM(2283), SITE(175462))) / 10.0))); double few_104796 = Jmod(num(get(q2_104794, NM(2283), SITE(175463))), 10.0);
{ double i_104797 = 0.0;
for (; (i_104797 < many4_104795); (i_104797 = (i_104797 + 1.0))) {
{
if (!truthy(i_104797)) {
(void)({ const Value t264744 = p_104793; ({ const Value t264745[] = {Value(0.295), Value(0.0), Value(function(w19955, "", 1, {}, 2))}; invoke(t264744, NM(431), SITE(175464), t264745, uint32_t(3)); }); });
}
(void)({ const Value t264746 = self; ({ const Value t264747[] = {p_104793, Value((0.295 + ((num(({ const Value t264748[] = {Value(4.0), Value(i_104797)}; call(G.hash_226, undefined, t264748, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104797 * 0.07))}; invoke(t264746, NM(941), SITE(175465), t264747, uint32_t(3)); }); });
}
} }
for (Walk t264749(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_104796 - 5.0)))}), listed({Value((0.53 - ((few_104796 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_104796))})})); t264749.next();) { const Value t264750 = listOf(t264749.now()); Value a2_104799 = element(t264750, 0.0); Value f3_104800 = element(t264750, 1.0); Value n3_104801 = element(t264750, 2.0);
{
if (truthy(n3_104801)) {
(void)({ const Value t264751 = p_104793; ({ const Value t264752[] = {a2_104799, Value(0.0), Value(function(w19956, "", 1, {}, 2))}; invoke(t264751, NM(431), SITE(175466), t264752, uint32_t(3)); }); });
}
{ double i_104803 = 0.0;
for (; less(Value(i_104803), n3_104801, 0); (i_104803 = (i_104803 + 1.0))) {
(void)({ const Value t264754 = self; ({ const Value t264755[] = {p_104793, add(a2_104799, Value(((num(({ const Value t264756[] = {Value(3.0), add(Value(i_104803), f3_104800)}; call(G.hash_226, undefined, t264756, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104803 * 0.021)), add(Value(i_104803), f3_104800)}; invoke(t264754, NM(147), SITE(175467), t264755, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// planks3 167610
Value w20036(const Call& c) { Globals& G = *now_; (void)c;     Value p_105186 = c[0]; Value a2_105187 = c[1]; Value w_105188 = c[2]; Value h4_105189 = c[3]; Value c2_105190 = c[4]; Value t265619 = c[5]; if (t265619.undef()) t265619 = Value(0.24); Value n3_105191 = t265619; Value t265620 = c[6]; if (t265620.undef()) t265620 = Value(0.0); Value b_105192 = t265620; 
{ Value q2_105193 = a2_105187;
for (; ({ Value t265622 = q2_105193; less(t265622, Value((num(add(a2_105187, w_105188)) - 0.01)), 0); }); (void)(q2_105193 = add(q2_105193, n3_105191))) {
{
(void)({ const Value t265623 = p_105186; ({ const Value t265624[] = {q2_105193, b_105192, Value(Jmin(num(n3_105191), ({ Value t265625 = add(a2_105187, w_105188); (num(t265625) - num(q2_105193)); }))), h4_105189, c2_105190, Value(0.0)}; invoke(t265623, NM(126), SITE(175968), t265624, uint32_t(6)); }); });
if (less(({ const Value t265626[] = {Value(double(i32((num(q2_105193) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_226, undefined, t265626, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t265627 = p_105186; ({ const Value t265628[] = {q2_105193, b_105192, Value(Jmin(num(n3_105191), ({ Value t265629 = add(a2_105187, w_105188); (num(t265629) - num(q2_105193)); }))), h4_105189, TX(5284), Value(0.0)}; invoke(t265627, NM(126), SITE(175969), t265628, uint32_t(6)); }); });
}
(void)({ const Value t265630 = p_105186; ({ const Value t265631[] = {listed({listed({q2_105193, b_105192}), listed({q2_105193, add(b_105192, h4_105189)})}), TX(3768), Value(0.012)}; invoke(t265630, NM(183), SITE(175970), t265631, uint32_t(3)); }); });
}
} }
(void)({ const Value t265632 = p_105186; ({ const Value t265633[] = {a2_105187, b_105192, w_105188, h4_105189, Value(0.0), G.INK20_5413}; invoke(t265632, NM(126), SITE(175971), t265633, uint32_t(6)); }); });
return undefined;
}
// function 169374
Value w20292(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105989 = c[0]; 
return ({ const Value t267676[] = {p2_105989}; call(G.bench_1528, undefined, t267676, uint32_t(1)); });
}
// live 169966
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value p_106231 = c[0]; Value t_106232 = c[1]; Value q2_106233 = c[2]; 
(void)({ const Value t268491[] = {p_106231, Value(3.55), Value(1.0)}; call(G.bike_5509, undefined, t268491, uint32_t(3)); });
(void)({ const Value t268492 = q2_106233; ({ const Value t268493[] = {p_106231, t_106232, TX(2960), Value(1.95), made(SHAPE(2799), {Value(1.0), TX(60)})}; invoke(t268492, NM(1977), SITE(177262), t268493, uint32_t(5)); }); });
(void)({ const Value t268494[] = {p_106231, t_106232, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops_5490, undefined, t268494, uint32_t(5)); });
return undefined;
}
// back 170006
Value w20406(const Call& c) { Globals& G = *now_; (void)c;     Value p_106246 = c[0]; Value w_106247 = c[1]; Value h4_106248 = c[2]; 
(void)({ const Value t268523[] = {p_106246, w_106247, h4_106248, made(SHAPE(2802), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5505, undefined, t268523, uint32_t(4)); });
(void)({ const Value t268524[] = {p_106246, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5484, undefined, t268524, uint32_t(5)); });
(void)({ const Value t268525 = p_106246; ({ const Value t268526[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17567)}; invoke(t268525, NM(126), SITE(177277), t268526, uint32_t(5)); }); });
(void)({ const Value t268527 = p_106246; ({ const Value t268528[] = {TX(4154), Value(4.92), Value(1.36), Value(0.13), TX(3823)}; invoke(t268527, NM(122), SITE(177278), t268528, uint32_t(5)); }); });
(void)({ const Value t268529 = p_106246; ({ const Value t268530[] = {TX(17765), Value(4.92), Value(1.19), Value(0.085), TX(17177)}; invoke(t268529, NM(122), SITE(177279), t268530, uint32_t(5)); }); });
(void)({ const Value t268531[] = {p_106246, w_106247, TX(17766), Value(0.3)}; call(G.tarmac2_5434, undefined, t268531, uint32_t(4)); });
return undefined;
}
// bolt 170478
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value p_106435 = c[0]; Value a2_106436 = c[1]; Value b_106437 = c[2]; Value r_106438 = c[3]; Value t269091 = c[4]; if (t269091.undef()) t269091 = TX(1661); Value c2_106439 = t269091; 
(void)({ const Value t269092 = p_106435; ({ const Value t269093[] = {a2_106436, b_106437, Value((num(r_106438) * 1.5)), TX(17844), G.INK21_5468, Value(0.0016)}; invoke(t269092, NM(112), SITE(177533), t269093, uint32_t(6)); }); });
(void)({ const Value t269094 = p_106435; ({ const Value t269095[] = {({ const Value t269096 = global(NM(154), SITE(177534)); ({ const Value t269097[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20473, "", 2, {a2_106436, r_106438, b_106437}, 2))}; invoke(t269096, NM(100), SITE(177535), t269097, uint32_t(2)); }); }), c2_106439, G.INK21_5468, Value(0.002)}; invoke(t269094, NM(221), SITE(177536), t269095, uint32_t(4)); }); });
(void)({ const Value t269098 = p_106435; ({ const Value t269099[] = {({ const Value t269100 = global(NM(154), SITE(177537)); ({ const Value t269101[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w20474, "", 2, {a2_106436, r_106438, b_106437}, 2))}; invoke(t269100, NM(100), SITE(177538), t269101, uint32_t(2)); }); }), TX(1649), Value(0.0)}; invoke(t269098, NM(221), SITE(177539), t269099, uint32_t(3)); }); });
return undefined;
}
// function 170851
Value w20560(const Call& c) { Globals& G = *now_; (void)c;     Value p_106717 = c[0]; Value w_106718 = c[1]; Value h4_106719 = c[2]; 
(void)({ const Value t269748[] = {p_106717, w_106718, h4_106719, TX(5235)}; call(G.speck2_5522, undefined, t269748, uint32_t(4)); });
(void)({ const Value t269749 = p_106717; ({ const Value t269750[] = {Value((-0.1)), Value((num(h4_106719) * 0.7)), add(w_106718, Value(0.2)), Value((num(h4_106719) * 0.1)), TX(17965), Value(0.0)}; invoke(t269749, NM(126), SITE(177831), t269750, uint32_t(6)); }); });
return undefined;
}
// function 170888
Value w20568(const Call& c) { Globals& G = *now_; (void)c;     Value p_106738 = c[0]; Value w_106739 = c[1]; Value h4_106740 = c[2]; 
(void)({ const Value t269802[] = {p_106738, Value((-0.1)), add(w_106739, Value(0.2)), add(h4_106740, Value(0.2)), TX(17628), Value(0.16)}; call(G.planks3_5444, undefined, t269802, uint32_t(6)); });
(void)({ const Value t269803 = p_106738; ({ const Value t269804[] = {Value(1.02), Value((num(h4_106740) * 0.4)), Value(0.9), Value((num(h4_106740) * 0.5)), ({ const Value t269805 = p_106738; ({ const Value t269806[] = {Value(0.0), Value((num(h4_106740) * 0.4)), Value(0.0), Value((num(h4_106740) * 0.9)), listed({Value(0.0), TX(17629)}), listed({Value(1.0), TX(17758)})}; invoke(t269805, NM(236), SITE(177864), t269806, uint32_t(6)); }); }), TX(17580), Value(0.0), Value(0.05)}; invoke(t269803, NM(126), SITE(177865), t269804, uint32_t(8)); }); });
{ double i_106741 = 0.0;
for (; (i_106741 < 6.0); (i_106741 = (i_106741 + 1.0))) {
(void)({ const Value t269808 = p_106738; ({ const Value t269809[] = {Value((1.1 + (i_106741 * 0.13))), Value(({ double t269811 = (num(h4_106740) * 0.56); (t269811 + (0.015 * num(({ const Value t269810[] = {Value(i_106741)}; call(G.sin11_5471, undefined, t269810, uint32_t(1)); })))); })), Value(0.011), TX(4118), Value(0.0)}; invoke(t269808, NM(112), SITE(177866), t269809, uint32_t(5)); }); });
} }
(void)({ const Value t269812 = p_106738; ({ const Value t269813[] = {Value((-0.1)), Value((-0.1)), add(w_106739, Value(0.2)), Value(((num(h4_106740) * 0.22) + 0.1)), ({ const Value t269814 = p_106738; ({ const Value t269815[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106740) * 0.22)), listed({Value(0.0), TX(17168)}), listed({Value(1.0), TX(17975)})}; invoke(t269814, NM(236), SITE(177867), t269815, uint32_t(6)); }); }), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t269812, NM(126), SITE(177868), t269813, uint32_t(8)); }); });
return undefined;
}
// function 170899
Value w20572(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106752 = c[0]; 
(void)({ const Value t269836 = p3_106752; ({ const Value t269837[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(16857), G.INK21_5468, Value(0.003)}; invoke(t269836, NM(221), SITE(177878), t269837, uint32_t(4)); }); });
(void)({ const Value t269838 = p3_106752; ({ const Value t269839[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1661), Value(0.012)}; invoke(t269838, NM(255), SITE(177879), t269839, uint32_t(3)); }); });
return undefined;
}
// live 171143
Value w20622(const Call& c) { Globals& G = *now_; (void)c;     Value p_106908 = c[0]; Value t_106909 = c[1]; Value q3_106910 = c[2]; 
double y_106911 = ((num(get(q3_106910, NM(200), SITE(178038))) / 2.0) - 0.03); Value u_106912 = ({ const Value t270201[] = {q3_106910, t_106909, Value(0.5), Value(1.1)}; call(G.since_5516, undefined, t270201, uint32_t(4)); });
(void)f5993(p_106908, TX(205), Value(0.1), Value((y_106911 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5520, NM(2005), SITE(178039)));
(void)({ const Value t270202 = p_106908; ({ const Value t270203[] = {Value(0.26), Value(y_106911), Value(function(w20623, "", 1, {u_106912}, 2)), Value(0.1), Value(1.35)}; invoke(t270202, NM(431), SITE(178040), t270203, uint32_t(5)); }); });
return undefined;
}
// who 171517
Value w20681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_107090 = c[0]; Value t270734 = c[1]; if (t270734.undef()) t270734 = get(S37_107090, NM(179), SITE(178461)); Value name_107091 = t270734; Value t270735 = c[2]; if (t270735.undef()) t270735 = Value(array()); Value more7_107092 = t270735; Value t270736 = c[3]; if (t270736.undef()) t270736 = TX(2); Value set7_107093 = t270736; 
Value l_107094 = ({ const Value t270737[] = {({ const Value t270744 = ({ const Value t270742 = ({ const Value t270741 = ({ Value t270739; t270739 = ({ const Value t270740 = get(S37_107090, NM(2010), SITE(178462)); if (t270740.none()) goto L270738; element(t270740, name_107091); }); L270738: t270739; }); truthy(t270741) ? t270741 : TX(2); }); ({ const Value t270743[] = {TX(197)}; invoke(t270742, NM(20), SITE(178463), t270743, uint32_t(1)); }); }); ({ const Value t270745[] = {global(NM(501), SITE(178464))}; invoke(t270744, NM(52), SITE(178465), t270745, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178466)), t270737, uint32_t(1)); });
(void)({ Value t270746 = get(S37_107090, NM(246), SITE(178467)); f20682(t270746, get(S37_107090, NM(179), SITE(178468)), name_107091, l_107094); });
(void)f20682(more7_107092, set7_107093, name_107091, l_107094);
return l_107094;
}
// home 172207
Value w20809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107324 = c[0]; 
Value s2_107325 = get(self, NM(77), SITE(179651)); Value now4_107326 = f5177(s2_107325); Value car3_107327 = get(now4_107326, NM(930), SITE(179652)); Value q2_107328 = get(self, NM(4031), SITE(179653)); Value out10_107329 = listed({(truthy(({ const Value t271804 = q2_107328; !truthy(t271804) ? t271804 : Value(({ Value t271803 = get(q2_107328, NM(1901), SITE(179657)); equal(t271803, get(s2_107325, NM(1901), SITE(179658))); })); })) ? ({ const Value t271801 = self; ({ const Value t271802[] = {get(q2_107328, NM(193), SITE(179654)), get(q2_107328, NM(2047), SITE(179655)), listed({TX(3023)})}; invoke(t271801, NM(870), SITE(179656), t271802, uint32_t(3)); }); }) : TX(2)), ({ const Value t271805 = self; invoke(t271805, NM(2073), SITE(179659), nullptr, uint32_t(0)); })});
Value fresh4_107330 = ({ const Value t271806 = get(now4_107326, NM(2158), SITE(179660)); !truthy(t271806) ? t271806 : Value(!truthy(get(get(now4_107326, NM(2158), SITE(179661)), NM(1947), SITE(179662)))); });
for (Walk t271807(get(now4_107326, NM(2159), SITE(179663))); t271807.next();) { Value g_107333 = t271807.now();
if ((equal(get(g_107333, NM(56), SITE(179664)), TX(866)) && !truthy(fresh4_107330))) {
(void)({ const Value t271808 = out10_107329; ({ const Value t271809[] = {Value((less(lengthOf(get(g_107333, NM(37), SITE(179665)), SITE(179666)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18194), ({ const Value t271810 = self; ({ const Value t271811[] = {g_107333}; invoke(t271810, NM(4040), SITE(179667), t271811, uint32_t(1)); }); }), TX(18171), ({ const Value t271812[] = {get(g_107333, NM(1939), SITE(179668))}; call(G.h3_5544, undefined, t271812, uint32_t(1)); }), TX(18195), ({ const Value t271813[] = {get(g_107333, NM(37), SITE(179669))}; call(G.h3_5544, undefined, t271813, uint32_t(1)); }), TX(18196), ({ const Value t271816 = ({ const Value t271814 = get(g_107333, NM(1953), SITE(179670)); ({ const Value t271815[] = {Value(function(w20810, "", 1, {self}, 2))}; invoke(t271814, NM(16), SITE(179671), t271815, uint32_t(1)); }); }); ({ const Value t271817[] = {TX(2)}; invoke(t271816, NM(17), SITE(179672), t271817, uint32_t(1)); }); }), TX(18139)})}; invoke(t271808, NM(318), SITE(179673), t271809, uint32_t(3)); }); });
}
}
if (truthy(get(now4_107326, NM(2158), SITE(179674)))) {
if (truthy(fresh4_107330)) { (void)({ const Value t271818 = out10_107329; ({ Arr* t271819 = array(4); t271819->push(Value(1.0)); t271819->push(Value(0.0)); t271819->push(({ const Value t271820 = get(self, NM(2340), SITE(179675)); ({ const Value t271821[] = {get(now4_107326, NM(2158), SITE(179676))}; invoke(t271820, NM(1729), SITE(179677), t271821, uint32_t(1)); }); })); spread(t271819, ({ const Value t271824 = ({ const Value t271822 = get(now4_107326, NM(2159), SITE(179678)); ({ const Value t271823[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t271822, NM(52), SITE(179679), t271823, uint32_t(1)); }); }); ({ const Value t271825[] = {Value(function(w20812, "", 1, {now4_107326}, 2))}; invoke(t271824, NM(16), SITE(179680), t271825, uint32_t(1)); }); })); const Value t271819r = invoke(t271818, NM(318), SITE(179681), t271819->a, uint32_t(t271819->n)); keep(t271819); t271819r; }); });
 } else { (void)({ const Value t271826 = out10_107329; ({ const Value t271827[] = {({ const Value t271828 = get(self, NM(2340), SITE(179682)); ({ const Value t271829[] = {get(now4_107326, NM(2158), SITE(179683))}; invoke(t271828, NM(1729), SITE(179684), t271829, uint32_t(1)); }); })}; invoke(t271826, NM(2), SITE(179685), t271827, uint32_t(1)); }); });
 }
}
if (truthy(car3_107327)) {
(void)({ const Value t271830 = out10_107329; ({ const Value t271831[] = {glue({TX(18197), (truthy(get(car3_107327, NM(1952), SITE(179687))) ? TX(18198) : glue({TX(18199), get(car3_107327, NM(49), SITE(179686)), TX(18200)})), TX(18201), ({ const Value t271832[] = {(truthy(get(car3_107327, NM(1952), SITE(179690))) ? ({ const Value t271833[] = {get(car3_107327, NM(110), SITE(179688))}; call(G.carName_4621, undefined, t271833, uint32_t(1)); }) : ({ const Value t271834[] = {get(car3_107327, NM(110), SITE(179689))}; call(G.ours2_4624, undefined, t271834, uint32_t(1)); }))}; call(G.h3_5544, undefined, t271832, uint32_t(1)); }), TX(16193), ({ const Value t271835[] = {made(SHAPE(1043), {get(car3_107327, NM(110), SITE(179691)), ({ const Value t271836[] = {car3_107327}; call(G.coatOf_4694, undefined, t271836, uint32_t(1)); })})}; call(G.pic_5537, undefined, t271835, uint32_t(1)); }), TX(17044), ({ const Value t271837[] = {get(now4_107326, NM(520), SITE(179692))}; call(G.h3_5544, undefined, t271837, uint32_t(1)); }), (truthy(({ const Value t271843 = ({ const Value t271841 = get(car3_107327, NM(1952), SITE(179694)); truthy(t271841) ? t271841 : Value(looseEqual(get(car3_107327, NM(1973), SITE(179695)), null)); }); truthy(t271843) ? t271843 : Value(!truthy(({ const Value t271842[] = {get(car3_107327, NM(110), SITE(179696))}; call(G.roadable_4691, undefined, t271842, uint32_t(1)); }))); })) ? TX(2) : glue({TX(197), ({ const Value t271838[] = {get(({ Value t271840 = G.FEEL_4735; element(t271840, ({ const Value t271839[] = {car3_107327}; call(G.feelAt_4736, undefined, t271839, uint32_t(1)); })); }), NM(64), SITE(179693))}; call(G.h3_5544, undefined, t271838, uint32_t(1)); }), TX(2801)})), TX(4801), ({ const Value t271844[] = {({ const Value t271845[] = {s2_107325, car3_107327}; call(G.asLeft_4867, undefined, t271845, uint32_t(2)); })}; call(G.bars4_5550, undefined, t271844, uint32_t(1)); }), TX(4841)})}; invoke(t271830, NM(2), SITE(179697), t271831, uint32_t(1)); }); });
} else {
(void)({ const Value t271846 = out10_107329; ({ const Value t271847[] = {glue({TX(18202), (truthy(lengthOf(get(s2_107325, NM(1391), SITE(179698)), SITE(179699))) ? TX(18203) : TX(18204)), TX(18205)})}; invoke(t271846, NM(2), SITE(179700), t271847, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_107325, NM(1391), SITE(179701)), SITE(179702)), Value(1.0), 1)) {
(void)({ const Value t271848 = out10_107329; ({ const Value t271849[] = {glue({TX(18206), ({ const Value t271854 = ({ const Value t271852 = ({ const Value t271850 = get(s2_107325, NM(1391), SITE(179703)); ({ const Value t271851[] = {Value(function(w20813, "", 1, {car3_107327}, 2))}; invoke(t271850, NM(52), SITE(179704), t271851, uint32_t(1)); }); }); ({ const Value t271853[] = {Value(function(w20814, "", 1, {}, 2))}; invoke(t271852, NM(16), SITE(179705), t271853, uint32_t(1)); }); }); ({ const Value t271855[] = {TX(2)}; invoke(t271854, NM(17), SITE(179706), t271855, uint32_t(1)); }); }), TX(2694)})}; invoke(t271848, NM(2), SITE(179707), t271849, uint32_t(1)); }); });
}
for (Walk t271856(get(now4_107326, NM(2159), SITE(179708))); t271856.next();) { Value g_107339 = t271856.now();
if (!equal(get(g_107339, NM(56), SITE(179709)), TX(866))) {
(void)({ const Value t271857 = out10_107329; ({ const Value t271858[] = {({ const Value t271859 = self; ({ const Value t271860[] = {TX(3934), get(g_107339, NM(1939), SITE(179710)), TX(2), TX(15720), Value(function(w20815, "", 0, {g_107339, self}, 2))}; invoke(t271859, NM(4041), SITE(179711), t271860, uint32_t(5)); }); })}; invoke(t271857, NM(2), SITE(179712), t271858, uint32_t(1)); }); });
}
}
for (Walk t271861(get(now4_107326, NM(2160), SITE(179713))); t271861.next();) { Value d_107341 = t271861.now();
{
Value x_107342 = get(d_107341, NM(2007), SITE(179714));
if (truthy(get(d_107341, NM(860), SITE(179715)))) {
continue;
}
Value rows3_107343 = (truthy(x_107342) ? listed({({ Obj* t271862 = object(2); copyInto(t271862, x_107342); t271862->put(NM(1954), glue({get(d_107341, NM(64), SITE(179716)), TX(2765), get(x_107342, NM(1954), SITE(179717))})); Value{t271862}; })}) : Value(array()));
(void)({ const Value t271863 = out10_107329; ({ const Value t271864[] = {glue({TX(18184), ({ const Value t271867 = ({ const Value t271865 = rows3_107343; ({ const Value t271866[] = {Value(function(w20817, "", 1, {self}, 2))}; invoke(t271865, NM(16), SITE(179718), t271866, uint32_t(1)); }); }); ({ const Value t271868[] = {TX(2)}; invoke(t271867, NM(17), SITE(179719), t271868, uint32_t(1)); }); }), (truthy(lengthOf(get(d_107341, NM(1615), SITE(179737)), SITE(179738))) ? ({ Value t271876 = (truthy(({ Value t271873 = get(self, NM(1829), SITE(179723)); element(t271873, get(d_107341, NM(64), SITE(179724))); })) ? ({ const Value t271871 = ({ const Value t271869 = get(d_107341, NM(1615), SITE(179720)); ({ const Value t271870[] = {Value(function(w20818, "", 1, {self}, 2))}; invoke(t271869, NM(16), SITE(179721), t271870, uint32_t(1)); }); }); ({ const Value t271872[] = {TX(2)}; invoke(t271871, NM(17), SITE(179722), t271872, uint32_t(1)); }); }) : TX(2)); add(t271876, glue({TX(18185), get(d_107341, NM(64), SITE(179725)), TX(18207), (truthy(x_107342) ? (truthy(({ Value t271874 = get(self, NM(1829), SITE(179729)); element(t271874, get(d_107341, NM(64), SITE(179730))); })) ? TX(18208) : glue({lengthOf(get(d_107341, NM(1615), SITE(179726)), SITE(179727)), TX(18209), get(d_107341, NM(64), SITE(179728))})) : glue({get(d_107341, NM(64), SITE(179731)), TX(2765), get(d_107341, NM(2055), SITE(179732))})), TX(18210), (truthy(({ Value t271875 = get(self, NM(1829), SITE(179733)); element(t271875, get(d_107341, NM(64), SITE(179734))); })) ? TX(4796) : TX(4795)), TX(18211)})); }) : (truthy(x_107342) ? TX(2) : glue({TX(18212), get(d_107341, NM(64), SITE(179735)), TX(2765), ({ const Value t271877[] = {get(d_107341, NM(2055), SITE(179736))}; call(G.h3_5544, undefined, t271877, uint32_t(1)); }), TX(2649)}))), TX(2694)})}; invoke(t271863, NM(2), SITE(179739), t271864, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_107326, NM(1189), SITE(179740)), SITE(179741)))) {
(void)({ const Value t271878 = out10_107329; ({ const Value t271879[] = {glue({TX(18184), ({ const Value t271882 = ({ const Value t271880 = get(now4_107326, NM(1189), SITE(179742)); ({ const Value t271881[] = {Value(function(w20819, "", 1, {self}, 2))}; invoke(t271880, NM(16), SITE(179743), t271881, uint32_t(1)); }); }); ({ const Value t271883[] = {TX(2)}; invoke(t271882, NM(17), SITE(179744), t271883, uint32_t(1)); }); }), TX(2694)})}; invoke(t271878, NM(2), SITE(179745), t271879, uint32_t(1)); }); });
}
for (Walk t271884(get(now4_107326, NM(2161), SITE(179746))); t271884.next();) { Value p_107347 = t271884.now();
(void)({ const Value t271885 = out10_107329; ({ const Value t271886[] = {glue({TX(18213), ({ const Value t271887[] = {get(p_107347, NM(1506), SITE(179747))}; call(G.h3_5544, undefined, t271887, uint32_t(1)); }), TX(18158), ({ const Value t271888[] = {get(p_107347, NM(37), SITE(179748))}; call(G.h3_5544, undefined, t271888, uint32_t(1)); }), TX(2762), get(p_107347, NM(939), SITE(179749)), TX(2744), get(p_107347, NM(1371), SITE(179750)), TX(15735), get(p_107347, NM(871), SITE(179751)), TX(16185)})}; invoke(t271885, NM(2), SITE(179752), t271886, uint32_t(1)); }); });
}
if (truthy(get(now4_107326, NM(2089), SITE(179753)))) {
(void)({ const Value t271889 = out10_107329; ({ const Value t271890[] = {glue({TX(18214), ({ const Value t271891[] = {get(now4_107326, NM(2089), SITE(179754))}; call(G.h3_5544, undefined, t271891, uint32_t(1)); }), TX(2649)})}; invoke(t271889, NM(2), SITE(179755), t271890, uint32_t(1)); }); });
}
Value wide4_107331 = ({ const Value t271894 = ({ const Value t271892 = get(get(self, NM(324), SITE(179756)), NM(18), SITE(179757)); ({ const Value t271893[] = {TX(4531)}; invoke(t271892, NM(2345), SITE(179758), t271893, uint32_t(1)); }); }); !truthy(t271894) ? t271894 : Value(less(global(NM(10), SITE(179759)), Value(520.0), 2)); }); Value tiles3_107332 = glue({TX(18215), ({ const Value t271897 = ({ const Value t271895 = get(now4_107326, NM(2163), SITE(179760)); ({ const Value t271896[] = {Value(function(w20820, "", 1, {}, 2))}; invoke(t271895, NM(16), SITE(179761), t271896, uint32_t(1)); }); }); ({ const Value t271898[] = {TX(2)}; invoke(t271897, NM(17), SITE(179762), t271898, uint32_t(1)); }); }), TX(2694)});
if (!truthy(wide4_107331)) {
(void)({ const Value t271899 = out10_107329; ({ const Value t271900[] = {tiles3_107332}; invoke(t271899, NM(2), SITE(179763), t271900, uint32_t(1)); }); });
}
if (truthy(get(now4_107326, NM(1896), SITE(179764)))) {
(void)({ const Value t271901 = out10_107329; ({ const Value t271902[] = {({ const Value t271903 = get(self, NM(2340), SITE(179765)); ({ const Value t271904[] = {get(now4_107326, NM(1896), SITE(179766))}; invoke(t271903, NM(1896), SITE(179767), t271904, uint32_t(1)); }); })}; invoke(t271901, NM(2), SITE(179768), t271902, uint32_t(1)); }); });
}
if (truthy(({ const bool t271906 = !truthy(({ const Value t271905[] = {s2_107325, TX(2892)}; call(G.hint_6830, undefined, t271905, uint32_t(2)); })); !t271906 ? Value(t271906) : lengthOf(get(s2_107325, NM(2036), SITE(179769)), SITE(179770)); }))) {
(void)({ const Value t271907 = out10_107329; ({ const Value t271908[] = {glue({TX(18214), ({ const Value t271909[] = {get(({ const Value t271910 = get(s2_107325, NM(2036), SITE(179771)); ({ const Value t271911[] = {Value((-1.0))}; invoke(t271910, NM(53), SITE(179772), t271911, uint32_t(1)); }); }), NM(122), SITE(179773))}; call(G.h3_5544, undefined, t271909, uint32_t(1)); }), TX(2649)})}; invoke(t271907, NM(2), SITE(179774), t271908, uint32_t(1)); }); });
}
return made(SHAPE(2882), {glue({TX(18216), get(s2_107325, NM(1901), SITE(179775)), TX(2744), Value(G.WEEKS_4598)}), glue({TX(3599), get(s2_107325, NM(395), SITE(179776))}), ({ const Value t271912 = out10_107329; ({ const Value t271913[] = {TX(2)}; invoke(t271912, NM(17), SITE(179777), t271913, uint32_t(1)); }); }), ({ Value t271926 = ({ Value t271916 = (truthy(wide4_107331) ? tiles3_107332 : TX(2)); add(t271916, ({ const Value t271914 = self; ({ const Value t271915[] = {get(now4_107326, NM(1962), SITE(179778)), get(get(now4_107326, NM(1962), SITE(179779)), NM(1133), SITE(179780))}; invoke(t271914, NM(1962), SITE(179781), t271915, uint32_t(2)); }); })); }); add(t271926, (truthy(get(now4_107326, NM(2162), SITE(179794))) ? glue({TX(18217), Value((num(({ const Value t271917 = get(self, NM(74), SITE(179782)); ({ const Value t271918[] = {get(now4_107326, NM(2162), SITE(179783))}; invoke(t271917, NM(2), SITE(179784), t271918, uint32_t(1)); }); })) - 1.0)), TX(4798), ({ const Value t271919[] = {get(get(now4_107326, NM(2162), SITE(179785)), NM(1954), SITE(179786))}; call(G.h3_5544, undefined, t271919, uint32_t(1)); }), (truthy(get(get(now4_107326, NM(2162), SITE(179792)), NM(1133), SITE(179793))) ? glue({TX(18092), ({ const Value t271924 = ({ const Value t271922 = ({ const Value t271920 = get(get(now4_107326, NM(2162), SITE(179787)), NM(1133), SITE(179788)); ({ const Value t271921[] = {TX(1864)}; invoke(t271920, NM(20), SITE(179789), t271921, uint32_t(1)); }); }); ({ const Value t271923[] = {Value(function(w20821, "", 1, {}, 2))}; invoke(t271922, NM(16), SITE(179790), t271923, uint32_t(1)); }); }); ({ const Value t271925[] = {TX(2)}; invoke(t271924, NM(17), SITE(179791), t271925, uint32_t(1)); }); }), TX(18078)}) : TX(2)), TX(4841)}) : TX(2))); })});
}
// function 173394
Value w21004(const Call& c) { Globals& G = *now_; (void)c;     Value e_107698 = c[0]; 
if (G.passing_5645) {
return undefined;
}
(void)(G.given2_5652 = null);
(void)({ const Value t273269 = G.eaten_5648; ({ const Value t273270[] = {get(e_107698, NM(2358), SITE(181069))}; invoke(t273269, NM(496), SITE(181070), t273270, uint32_t(1)); }); });
if (truthy(({ const Value t273274 = call(G.ended_5626, undefined, nullptr, uint32_t(0)); truthy(t273274) ? t273274 : Value((({ Value t273271 = get(e_107698, NM(3548), SITE(181071)); !equal(t273271, G.body2_5558); }) && !truthy(({ const Value t273272 = get(e_107698, NM(3548), SITE(181072)); ({ const Value t273273[] = {TX(4882)}; invoke(t273272, NM(3549), SITE(181073), t273273, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_107699 = ({ const Value t273275 = get(e_107698, NM(3548), SITE(181074)); ({ const Value t273276[] = {TX(18469)}; invoke(t273275, NM(3549), SITE(181075), t273276, uint32_t(1)); }); });
if (truthy((truthy(b_107699) ? ({ const Value t273282 = get(b_107699, NM(2389), SITE(181076)); truthy(t273282) ? t273282 : ({ const Value t273281 = ({ const bool t273279 = equal(get(b_107699, NM(49), SITE(181077)), TX(657)); !t273279 ? Value(t273279) : ({ const Value t273277 = get(b_107699, NM(18), SITE(181078)); ({ const Value t273278[] = {TX(4830)}; invoke(t273277, NM(2345), SITE(181079), t273278, uint32_t(1)); }); }); }); !truthy(t273281) ? t273281 : Value((std::fabs(num(({ const Value t273280 = get(get(G.host3_5565, NM(939), SITE(181080)), NM(1830), SITE(181081)); truthy(t273280) ? t273280 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t273283 = get(e_107698, NM(3548), SITE(181082)); ({ const Value t273284[] = {TX(18470)}; invoke(t273283, NM(3549), SITE(181083), t273284, uint32_t(1)); }); })))) {
return undefined;
}
Value to_107700 = f6045(e_107698);
if (!truthy(to_107700)) {
return undefined;
}
(void)({ const Value t273285 = e_107698; invoke(t273285, NM(2357), SITE(181084), nullptr, uint32_t(0)); });
(void)({ const Value t273286 = e_107698; invoke(t273286, NM(3572), SITE(181085), nullptr, uint32_t(0)); });
if (!truthy(b_107699)) {
{
(void)({ const Value t273287 = G.eaten_5648; ({ const Value t273288[] = {get(e_107698, NM(2358), SITE(181086))}; invoke(t273287, NM(232), SITE(181087), t273288, uint32_t(1)); }); });
return ({ const Value t273289[] = {to_107700, e_107698}; call(G.handTo_5646, undefined, t273289, uint32_t(2)); });
}
}
(void)call(G.stays_5656, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5649 = made(SHAPE(2897), {b_107699, to_107700, e_107698, ({ const Value t273290[] = {e_107698}; call(G.fingerTime_46, undefined, t273290, uint32_t(1)); }), ({ const Value t273291[] = {Value(function(w21005, "", 0, {}, 2)), Value(G.HELD2_5647)}; call(global(NM(1030), SITE(181088)), undefined, t273291, uint32_t(2)); })}));
(void)({ const Value t273292 = get(b_107699, NM(18), SITE(181089)); ({ const Value t273293[] = {TX(2958)}; invoke(t273292, NM(232), SITE(181090), t273293, uint32_t(1)); }); });
return undefined;
}
// power 173761
Value w21053(const Call& c) { Globals& G = *now_; (void)c;     Value v_107742 = c[0]; 
(void)({ const Value t273560 = G.host3_5565; ({ const Value t273561[] = {TX(2669), made(SHAPE(61), {v_107742})}; invoke(t273560, NM(2318), SITE(181368), t273561, uint32_t(2)); }); });
if (truthy(v_107742)) {
(void)({ const Value t273562[] = {Value(15.0)}; call(G.buzz_5622, undefined, t273562, uint32_t(1)); });
}
return undefined;
}
// function 174366
Value w21224(const Call& c) { Globals& G = *now_; (void)c;     Value k_107926 = c[0]; 
return ({ const Value t274395 = ({ const Value t274392 = G.TOUCH_5819; ({ const Value t274393[] = {k_107926}; invoke(t274392, NM(277), SITE(182184), t274393, uint32_t(1)); }); }); truthy(t274395) ? t274395 : Value(({ Value t274394 = element(get(G.S36_5584, NM(2360), SITE(182185)), k_107926); equal(t274394, element(G.CONTROLS_5582, k_107926)); })); });
}
// damage 174817
Value w21270(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t274697 = G.DAMAGE_4005; element(t274697, get(get(G.S36_5584, NM(2327), SITE(182441)), NM(1840), SITE(182442))); });
}
// wake5 175871
Value w21393(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5889) {
{
(void)(G.on12_5889 = true);
(void)({ const Value t275121[] = {G.go3_5895, Value(0.0)}; call(global(NM(1030), SITE(182864)), undefined, t275121, uint32_t(2)); });
}
}
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f42, "townfolk.js:49 poolsIn"},
{(const void*)f107, "mould.js:20 note2"},
{(const void*)f192, "germanyview.js:13 at14"},
{(const void*)w247, "alpsview.js:114 at14"},
{(const void*)f267, "window.js:20 box10"},
{(const void*)f273, "germanyland.js:84 dim12"}, {(const void*)w273, "germanyland.js:84 dim12"},
{(const void*)w300, "road.js:10 function"},
{(const void*)w302, "road.js:10 function"},
{(const void*)f368, "road.js:26 journey"},
{(const void*)f536, "figure.js:158 bone0"},
{(const void*)f546, "figure.js:171 go4"},
{(const void*)w564, "figure.js:206 cup"},
{(const void*)w679, "fauna.js:195 function"},
{(const void*)w764, "stationroom.js:15 function"},
{(const void*)w825, "roadstop.js:52 glow"},
{(const void*)f901, "stationlocal.js:53 play"},
{(const void*)w974, "stationlocal.js:94 function"},
{(const void*)w977, "stationlocal.js:97 function"},
{(const void*)w1114, "stationwild.js:19 function"},
{(const void*)w1115, "stationwild.js:19 function"},
{(const void*)g1143, "stationwild.js:31 function"}, {(const void*)w1143, "stationwild.js:31 function"},
{(const void*)w1147, "stationwild.js:33 function"},
{(const void*)g1214, "stationwild.js:60 function"}, {(const void*)w1214, "stationwild.js:60 function"},
{(const void*)g1287, "stationrest.js:62 function"}, {(const void*)w1287, "stationrest.js:62 function"},
{(const void*)g1394, "stationmoon.js:14 function"}, {(const void*)w1394, "stationmoon.js:14 function"},
{(const void*)w1433, "stationmoon.js:30 function"},
{(const void*)f1539, "bodylight.js:21 next"}, {(const void*)w1539, "bodylight.js:21 next"},
{(const void*)w1544, "bodylight.js:34 function"},
{(const void*)w1572, "carart.js:1184 function"},
{(const void*)w1588, "carart.js:1222 function"},
{(const void*)f1590, "carart.js:1233 opened"},
{(const void*)w1632, "carart.js:1305 function"},
{(const void*)w1702, "cloudpaint.js:30 function"},
{(const void*)f1728, "clouds.js:191 still12"},
{(const void*)f1920, "roadpaint.js:90 on13"}, {(const void*)w1920, "roadpaint.js:90 on13"},
{(const void*)f1946, "light.js:122 grey_"},
{(const void*)f2001, "roadview.js:335 sideStreets"},
{(const void*)w2142, "roadview.js:605 function"},
{(const void*)f2165, "roadview.js:645 lum2"},
{(const void*)f2261, "roadview.js:258 signAt"},
{(const void*)w2275, "roadview.js:272 function"},
{(const void*)w2422, "nevadaview.js:119 function"},
{(const void*)w2513, "nevadaland.js:137 function"},
{(const void*)w2683, "stalls.js:55 function"},
{(const void*)w2741, "asiaview.js:137 function"},
{(const void*)f2818, "asiaplaces.js:111 windows3"},
{(const void*)w2836, "asiaplaces.js:140 function"},
{(const void*)f2841, "africaplaces.js:40 snowcaps"},
{(const void*)f2880, "africaplaces.js:115 fronts9"}, {(const void*)w2880, "africaplaces.js:115 fronts9"},
{(const void*)w3018, "moonlock.js:62 function"},
{(const void*)w3026, "moonstamp.js:42 lay"},
{(const void*)w3126, "mooncity.js:118 function"},
{(const void*)w3131, "mooncity.js:128 function"},
{(const void*)f3166, "mooncity.js:177 r"},
{(const void*)f3180, "mooncity.js:186 molten"},
{(const void*)w3217, "mooncity.js:231 function"},
{(const void*)w3261, "moonsky.js:80 function"},
{(const void*)f3580, "japansights.js:44 tunnelmouth"}, {(const void*)w3580, "japansights.js:44 tunnelmouth"},
{(const void*)w3609, "japansights.js:90 function"},
{(const void*)f3633, "japanroad.js:24 H6"},
{(const void*)w3717, "portal.js:33 at14"},
{(const void*)f3823, "sites.js:298 digits"},
{(const void*)f4074, "houses.js:16 dl"},
{(const void*)w4162, "meet.js:10 lanes"},
{(const void*)w4166, "meet.js:10 wires"},
{(const void*)f4251, "tokyo.js:15 F6"}, {(const void*)w4251, "tokyo.js:15 F6"},
{(const void*)w4255, "tokyo.js:26 draw"},
{(const void*)f4298, "wetland.js:12 spot6"},
{(const void*)f4406, "solid.js:43 bare6"},
{(const void*)w4558, "traffic.js:27 function"},
{(const void*)w4559, "traffic.js:27 function"},
{(const void*)f4606, "traffic.js:447 longnose"},
{(const void*)f4674, "rear.js:49 band5"},
{(const void*)w4721, "crash.js:129 function"},
{(const void*)f4729, "crash.js:136 P14"},
{(const void*)f4814, "builder.js:30 on13"},
{(const void*)w4867, "builder.js:15 function"},
{(const void*)f4939, "story.js:566 hear2"}, {(const void*)w4939, "story.js:566 hear2"},
{(const void*)f4991, "career.js:266 dnf"},
{(const void*)f4992, "career.js:266 R3"},
{(const void*)f5134, "career.js:807 x"},
{(const void*)w5141, "career.js:839 function"},
{(const void*)w5170, "career.js:898 function"},
{(const void*)w5205, "career.js:931 function"},
{(const void*)w5363, "shopollie.js:53 function"},
{(const void*)f5373, "shopollie.js:64 at14"},
{(const void*)w5411, "shopollie.js:129 function"},
{(const void*)f5423, "shopollie.js:139 box9"},
{(const void*)f5484, "shophome.js:41 still10"}, {(const void*)w5484, "shophome.js:41 still10"},
{(const void*)w5497, "shophome.js:54 function"},
{(const void*)f5618, "shopshed.js:189 folds2"}, {(const void*)w5618, "shopshed.js:189 folds2"},
{(const void*)f5668, "shopshed.js:245 tells"},
{(const void*)w5679, "shopshed.js:254 fx"},
{(const void*)w5759, "shoppaint.js:67 function"},
{(const void*)f5857, "shopacts.js:175 make5"},
{(const void*)w5909, "shopdeal.js:97 at"},
{(const void*)f5996, "storynear.js:89 crease"},
{(const void*)w6000, "storyart.js:152 function"},
{(const void*)f6075, "main.js:471 fuelOff"},
{(const void*)f6083, "main.js:524 text"},
{(const void*)w6104, "shim.js:2 querySelector"},
{(const void*)w6174, "draw.js:123 function"},
{(const void*)w6237, "draw.js:249 function"},
{(const void*)f6266, "dials2.js:16 pick7"},
{(const void*)w6307, "dials2.js:122 live"},
{(const void*)w6360, "dials2.js:264 function"},
{(const void*)w6398, "dials2.js:357 max"},
{(const void*)w6554, "dials.js:191 function"},
{(const void*)w6588, "dials.js:288 up"},
{(const void*)f6749, "dials.js:580 fits3"},
{(const void*)w6795, "clocks.js:111 on"},
{(const void*)w6831, "clocks.js:220 function"},
{(const void*)w6881, "clocks.js:321 function"},
{(const void*)w7090, "form.js:18 solid"},
{(const void*)w7305, "alpsview.js:41 refuge"},
{(const void*)w7330, "alpsview.js:72 function"},
{(const void*)w7546, "germanyland.js:102 lookOf2"},
{(const void*)w7557, "germanyland.js:160 r"},
{(const void*)w7626, "germanylittles.js:61 ropes"},
{(const void*)w7643, "germanylittles.js:91 function"},
{(const void*)w7733, "roadcars.js:132 rgba"},
{(const void*)w7739, "roadhorn.js:7 useHorns"},
{(const void*)w7763, "roadhorn.js:66 soon2"},
{(const void*)f7791, "roadfast.js:49 put6"},
{(const void*)w7796, "roadfast.js:54 run"},
{(const void*)w7801, "roadfast.js:62 function"},
{(const void*)w7804, "roadfast.js:66 plan"},
{(const void*)w7839, "roadclose.js:49 function"},
{(const void*)w7875, "roadsolid.js:47 function"},
{(const void*)w7942, "roadhand.js:65 soft"},
{(const void*)w8127, "figure.js:97 kiss"},
{(const void*)w8201, "wildkin.js:25 function"},
{(const void*)w8231, "nature.js:16 colour"},
{(const void*)w8259, "roadside.js:70 function"},
{(const void*)w8261, "roadside.js:77 open"},
{(const void*)w8534, "stationplays.js:101 function"},
{(const void*)g8625, "stationlife.js:96 wait"}, {(const void*)w8625, "stationlife.js:96 wait"},
{(const void*)w8634, "stationlife.js:105 inCar"},
{(const void*)w8875, "roadherd.js:58 word"},
{(const void*)w8940, "carpipes.js:18 function"},
{(const void*)w9018, "carart.js:1348 racer"},
{(const void*)w9074, "shopthings.js:1 mug"},
{(const void*)w9094, "roadage.js:42 worn2"},
{(const void*)f9147, "roadage.js:92 lanes2"},
{(const void*)w9157, "roadage.js:114 function"},
{(const void*)w9258, "leaf.js:5 size"},
{(const void*)w9272, "clouds.js:113 DOM8"},
{(const void*)w9278, "clouds.js:123 byHand"},
{(const void*)w9357, "wild.js:55 hat"},
{(const void*)w9369, "wild.js:72 gnome"},
{(const void*)w9419, "wild.js:150 foot8"},
{(const void*)w9441, "weatherview.js:63 function"},
{(const void*)w9472, "weatherview.js:130 front"},
{(const void*)w9509, "shopthings.js:35 shade"},
{(const void*)w9539, "shopthings.js:95 function"},
{(const void*)w9616, "shopwrecks.js:77 function"},
{(const void*)w9644, "shopwrecks.js:116 mesh"},
{(const void*)w9692, "light.js:14 lin1"},
{(const void*)w9705, "light.js:47 function"},
{(const void*)w9750, "roadview.js:58 open"},
{(const void*)w9771, "roadview.js:108 pine"},
{(const void*)w9930, "alpsland.js:9 crag"},
{(const void*)w9933, "alpsland.js:13 vineyards"},
{(const void*)w9979, "alpsregions.js:5 snowy2"},
{(const void*)w9983, "alpsregions.js:5 bath"},
{(const void*)w10096, "nevadaview.js:11 pen4"},
{(const void*)w10135, "nevadaview.js:61 rig"},
{(const void*)w10161, "nevadaview.js:206 function"},
{(const void*)w10177, "nevadaview.js:231 pinnacle"},
{(const void*)w10287, "nevadaland.js:31 palmtree"},
{(const void*)w10307, "nevadaland.js:143 function"},
{(const void*)w10428, "nevadasights.js:57 function"},
{(const void*)w10513, "nevadasights.js:157 function"},
{(const void*)w10639, "nevadalittles.js:144 minerstatue"},
{(const void*)w10672, "nevadalittles.js:187 javelinas"},
{(const void*)w10692, "nevadacity.js:30 lightball"},
{(const void*)f10780, "africaplants.js:20 h4"},
{(const void*)w10826, "africahouses.js:12 all2"},
{(const void*)w10862, "africalittles.js:38 ostriches"},
{(const void*)w10896, "africalittles.js:60 function"},
{(const void*)w10968, "africaview.js:30 function"},
{(const void*)w11043, "stalls.js:14 function"},
{(const void*)w11064, "stalls.js:24 streetAll"},
{(const void*)w11148, "asiaview.js:14 curve"},
{(const void*)f11230, "asiaview.js:273 sail2"},
{(const void*)w11336, "asiaplaces.js:157 caverock"},
{(const void*)w11493, "africaplaces.js:170 dhows"},
{(const void*)w11505, "africaplaces.js:182 function"},
{(const void*)w11590, "africa.js:97 species"},
{(const void*)w11646, "asiabazaar.js:32 function"},
{(const void*)w11797, "floridaview.js:166 function"},
{(const void*)w11826, "floridaview.js:199 balloons"},
{(const void*)w12088, "floridaplaces.js:272 function"},
{(const void*)w12221, "moonlock.js:28 function"},
{(const void*)w12243, "moonplace.js:39 lampOf"},
{(const void*)w12261, "moonstamp.js:19 glow"},
{(const void*)w12293, "moonstamp.js:73 furnace"},
{(const void*)w12364, "moontown.js:84 swing"},
{(const void*)w12578, "moonstation.js:70 room"},
{(const void*)w12586, "moonrest.js:9 sacks"},
{(const void*)w12596, "dreamview.js:8 small8"},
{(const void*)w12687, "japankit.js:15 sakura"},
{(const void*)w12761, "japankit.js:116 function"},
{(const void*)w12769, "japankit.js:187 fadeAt"},
{(const void*)w12799, "japantokyo.js:151 pair"},
{(const void*)w12894, "japanplaces.js:57 campers"},
{(const void*)w12955, "japanlittles.js:29 ring2"},
{(const void*)w12958, "japanlittles.js:32 blue"},
{(const void*)w12961, "japanlittles.js:40 bump"},
{(const void*)w13006, "japanlittles.js:88 kiosk"},
{(const void*)w13012, "japanlittles.js:91 function"},
{(const void*)w13023, "japanlittles.js:104 buskers"},
{(const void*)w13089, "japanview.js:7 function"},
{(const void*)w13113, "japan.js:18 open6"},
{(const void*)w13177, "stamps.js:24 function"},
{(const void*)f13182, "stamps.js:30 put6"},
{(const void*)w13212, "steam.js:2 FAR7"},
{(const void*)f13265, "rails.js:77 panes5"},
{(const void*)w13277, "borewall.js:4 dim4"},
{(const void*)w13320, "sites.js:58 chair"},
{(const void*)w13341, "sites.js:81 banyan"},
{(const void*)w13461, "mend.js:9 function"},
{(const void*)w13480, "backs.js:10 europe"},
{(const void*)f13550, "moon.js:51 line8"}, {(const void*)w13550, "moon.js:51 line8"},
{(const void*)f13611, "moon.js:111 r0"}, {(const void*)w13611, "moon.js:111 r0"},
{(const void*)f13631, "moon.js:126 stopNear"}, {(const void*)w13631, "moon.js:126 stopNear"},
{(const void*)w13759, "moon.js:205 measure"},
{(const void*)w13839, "houses.js:8 function"},
{(const void*)w13867, "lineup.js:25 call"},
{(const void*)w13879, "loose.js:5 between3"},
{(const void*)w13908, "meet.js:4 ROW5"},
{(const void*)w13940, "scene.js:23 put"},
{(const void*)w14061, "scene.js:139 function"},
{(const void*)w14071, "scene.js:152 post"},
{(const void*)w14149, "scene.js:236 work"},
{(const void*)w14247, "sky.js:50 move"},
{(const void*)w14327, "traffic.js:17 dim9"},
{(const void*)w14341, "traffic.js:79 nose"},
{(const void*)w14470, "traffic.js:295 function"},
{(const void*)w14603, "traffic.js:544 mirrorglass"},
{(const void*)w14667, "traffic.js:653 first"},
{(const void*)w14742, "eight.js:362 function"},
{(const void*)w14770, "v12.js:15 rear"},
{(const void*)w14860, "young.js:525 dash"},
{(const void*)w14881, "young.js:701 front"},
{(const void*)w15100, "cars3.js:456 draw"},
{(const void*)w15115, "cars2.js:150 function"},
{(const void*)w15206, "hoods.js:54 draw"},
{(const void*)w15253, "ends.js:4 hex7"},
{(const void*)w15319, "maker.js:6 mesh"},
{(const void*)w15326, "maker.js:14 constructor"},
{(const void*)w15427, "moonview.js:52 tunnel"},
{(const void*)w15509, "others.js:52 function"},
{(const void*)w15512, "others.js:57 beam2"},
{(const void*)w15540, "rear.js:31 css6"},
{(const void*)w15637, "view.js:139 function"},
{(const void*)w15649, "view.js:151 function"},
{(const void*)w15756, "icons.js:10 door"},
{(const void*)w15767, "icons.js:66 door"},
{(const void*)w15793, "cab.js:7 hex10"},
{(const void*)w15829, "cab.js:60 draw"},
{(const void*)w15841, "glass.js:3 clamp15"},
{(const void*)w15918, "scene.js:146 gap"},
{(const void*)w15987, "scene.js:398 function"},
{(const void*)w15995, "scene.js:408 brigade"},
{(const void*)w16107, "crash.js:120 blaze"},
{(const void*)f16192, "strip.js:89 dot3"},
{(const void*)w16195, "strip.js:104 tree"},
{(const void*)w16301, "ground.js:24 stretch2"},
{(const void*)w16330, "crowd.js:100 greet"},
{(const void*)w16366, "crowd.js:229 pick"},
{(const void*)w16397, "crowd.js:270 function"},
{(const void*)w16437, "surroundlife.js:25 function"},
{(const void*)w16442, "surroundlife.js:30 function"},
{(const void*)w16586, "surroundlife.js:182 function"},
{(const void*)w16625, "surroundlife.js:210 function"},
{(const void*)w16700, "surround.js:91 function"},
{(const void*)w16894, "station.js:76 function"},
{(const void*)w16902, "station.js:92 pump"},
{(const void*)w16911, "station.js:125 pick"},
{(const void*)w16919, "station.js:127 function"},
{(const void*)f16970, "station.js:217 G16"},
{(const void*)f17307, "venue.js:168 poly2"},
{(const void*)w17408, "tour.js:88 horn"},
{(const void*)f17425, "tour.js:135 m3"},
{(const void*)w17477, "tilt.js:10 function"},
{(const void*)w17701, "story.js:286 lines"},
{(const void*)w17705, "story.js:295 log"},
{(const void*)w18064, "career.js:497 title"},
{(const void*)w18146, "career.js:579 part"},
{(const void*)w18187, "career.js:629 stage"},
{(const void*)w18314, "career.js:999 function"},
{(const void*)f18460, "careerrun.js:62 add10"},
{(const void*)w18552, "shopmarta.js:1 still"},
{(const void*)w18565, "shopcar.js:34 function"},
{(const void*)w18637, "shopollie.js:1 covered"},
{(const void*)w18643, "shopollie.js:1 key"},
{(const void*)w18739, "shopollie.js:110 function"},
{(const void*)w18828, "shophome.js:1 LIVE"},
{(const void*)w18916, "shophome.js:25 function"},
{(const void*)w18926, "shophome.js:30 function"},
{(const void*)w18978, "shophome.js:98 function"},
{(const void*)w18995, "shophome.js:130 at"},
{(const void*)w19142, "shopshed.js:116 play"},
{(const void*)w19160, "shopshed.js:178 function"},
{(const void*)w19301, "shoplife.js:44 function"},
{(const void*)w19325, "shoplife.js:55 function"},
{(const void*)w19462, "shop.js:59 function"},
{(const void*)w19500, "shop.js:98 function"},
{(const void*)w19538, "shopview.js:22 room"},
{(const void*)w19587, "shopdeal.js:47 back"},
{(const void*)w19614, "shopdeal.js:83 function"},
{(const void*)w19616, "shopdeal.js:104 function"},
{(const void*)w19665, "shopfilm.js:37 sound"},
{(const void*)w19700, "firstplaces.js:18 tree4"},
{(const void*)w19734, "firstplaces.js:93 function"},
{(const void*)w19778, "firstplaces.js:161 over"},
{(const void*)w19783, "firstevening.js:7 st2"},
{(const void*)w19953, "tin.js:103 block"},
{(const void*)w19954, "tin.js:104 stacks"},
{(const void*)w20036, "weekcard.js:53 planks3"},
{(const void*)w20292, "storyart.js:60 function"},
{(const void*)w20397, "storyart.js:121 live"},
{(const void*)w20406, "storyart.js:125 back"},
{(const void*)w20472, "storyart.js:165 bolt"},
{(const void*)w20560, "storyart.js:200 function"},
{(const void*)w20568, "storyart.js:204 function"},
{(const void*)w20572, "storyart.js:204 function"},
{(const void*)w20622, "storyart.js:221 live"},
{(const void*)w20681, "storyview.js:32 who"},
{(const void*)w20809, "careerview.js:173 home"},
{(const void*)w21004, "main.js:228 function"},
{(const void*)w21053, "main.js:285 power"},
{(const void*)w21224, "main.js:412 function"},
{(const void*)w21270, "main.js:474 damage"},
{(const void*)w21393, "makerwork.js:4 wake5"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
