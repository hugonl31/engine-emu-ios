#include "game.hpp"
// poolsIn 9341
Value f42(Value w_7302, double a2_7303, Value b_7304) { Globals& G = *now_; 
Value out10_7305 = Value(array()); double G16_7306 = 11.0;
if (truthy(({ const bool t406 = equal(get(get(w_7302, NM(78), SITE(314)), NM(49), SITE(315)), TX(55)); t406 ? Value(t406) : get(w_7302, NM(92), SITE(316)); }))) {
return out10_7305;
}
Value built3_7307 = f30(w_7302, Value((a2_7303 - 40.0)), add(b_7304, Value(40.0))); Value stops2_7308 = ({ const Value t409 = ({ const Value t407 = w_7302; ({ const Value t408[] = {Value((a2_7303 - 200.0)), add(b_7304, Value(200.0))}; invoke(t407, NM(74), SITE(317), t408, uint32_t(2)); }); }); ({ const Value t410[] = {Value(function(w43, "", 1, {}, 2))}; invoke(t409, NM(52), SITE(318), t410, uint32_t(1)); }); });
{ Box* i_7310 = box(Value(std::floor((a2_7303 / G16_7306))));
for (bool t411 = false;; t411 = true) { if (t411) { i_7310 = box(i_7310->v); (i_7310->v = Value((num(i_7310->v) + 1.0)));
 } if (!({ Value t412 = i_7310->v; less(t412, Value(std::ceil((num(b_7304) / G16_7306))), 2); })) break;
{
double X_7311 = (num(i_7310->v) * G16_7306); Value c2_7312 = ({ const Value t413 = w_7302; ({ const Value t414[] = {Value(X_7311)}; invoke(t413, NM(87), SITE(319), t414, uint32_t(1)); }); });
if ((!truthy(({ Value t416; t416 = ({ const Value t417 = get(c2_7312, NM(90), SITE(320)); if (t417.none()) goto L415; get(t417, NM(99), SITE(321)); }); L415: t416; })) || (X_7311 < 0.0))) {
continue;
}
Value T4_7313 = ({ const Value t418[] = {c2_7312}; call(G.townOf_324, undefined, t418, uint32_t(1)); });
if (truthy(({ const Value t419 = T4_7313; !truthy(t419) ? t419 : Value((less(Value(X_7311), add(get(T4_7313, NM(77), SITE(322)), Value(8.0)), 0) || (X_7311 > (num(get(T4_7313, NM(75), SITE(323))) - 8.0)))); }))) {
continue;
}
Value g_7314 = ({ const Value t420[] = {w_7302, Value(X_7311)}; call(G.glowOf2_318, undefined, t420, uint32_t(2)); }); Value S37_7315 = ({ const Value t421 = w_7302; ({ const Value t422[] = {Value(X_7311)}; invoke(t421, NM(116), SITE(324), t422, uint32_t(1)); }); });
for (Walk t423(listed({Value((-1.0)), Value(1.0)})); t423.next();) { Value side7_7316 = t423.now();
{

if (truthy(({ const bool t432 = (({ Value t424 = f44(0.0, w_7302, side7_7316, i_7310); less(t424, Value((0.35 + (0.6 * num(g_7314)))), 1); }) || !truthy(({ const Value t425 = built3_7307; ({ const Value t426[] = {Value(function(w45, "", 1, {Value(X_7311)}, 2))}; invoke(t425, NM(55), SITE(325), t426, uint32_t(1)); }); }))); t432 ? Value(t432) : ({ const bool t431 = less(side7_7316, Value(0.0), 1); !t431 ? Value(t431) : ({ const Value t430 = ({ const Value t427[] = {w_7302, Value((X_7311 - 8.0)), Value((X_7311 + 8.0))}; call(G.placeNear_322, undefined, t427, uint32_t(3)); }); truthy(t430) ? t430 : ({ const Value t428 = stops2_7308; ({ const Value t429[] = {Value(function(w46, "", 1, {Value(X_7311)}, 2))}; invoke(t428, NM(55), SITE(326), t429, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7318 = (less(side7_7316, Value(0.0), 0) ? (num(({ const Value t433[] = {S37_7315}; call(G.farOf_238, undefined, t433, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t434[] = {S37_7315}; call(G.nearOf_237, undefined, t434, uint32_t(1)); }))));
(void)({ const Value t435 = out10_7305; ({ const Value t436[] = {made(SHAPE(9), {Value((X_7311 + ((G16_7306 * (num(f44(1.0, w_7302, side7_7316, i_7310)) - 0.5)) * 0.7))), Value((num(side7_7316) * ((kerb2_7318 + 5.2) + (2.6 * num(f44(2.0, w_7302, side7_7316, i_7310)))))), Value((6.0 + (5.0 * num(f44(3.0, w_7302, side7_7316, i_7310))))), Value((5.4 + (3.0 * num(f44(4.0, w_7302, side7_7316, i_7310))))), ((less(g_7314, Value(1.0), 3) && less(f44(5.0, w_7302, side7_7316, i_7310), Value(0.55), 0)) ? ({ Value t437 = G.NEON_325; element(t437, double(i32((num(f44(6.0, w_7302, side7_7316, i_7310)) * 6.0)) | i32(0.0))); }) : ({ Value t438 = G.WARM3_326; element(t438, double(i32((num(f44(6.0, w_7302, side7_7316, i_7310)) * 3.0)) | i32(0.0))); })), Value(({ double t439 = (0.3 + (0.3 * num(f44(7.0, w_7302, side7_7316, i_7310)))); (t439 * (0.4 + (0.6 * num(g_7314)))); }))})}; invoke(t435, NM(2), SITE(327), t436, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7310->v), 2.0) == 0.0)) {
(void)({ const Value t440 = out10_7305; ({ const Value t441[] = {made(SHAPE(9), {Value(X_7311), Value(((({ Value t444 = ({ const Value t442[] = {S37_7315}; call(G.nearOf_237, undefined, t442, uint32_t(1)); }); (num(t444) - num(({ const Value t443[] = {S37_7315}; call(G.farOf_238, undefined, t443, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t447 = ({ const Value t445[] = {S37_7315}; call(G.farOf_238, undefined, t445, uint32_t(1)); }); (num(t447) - num(({ const Value t446[] = {S37_7315}; call(G.nearOf_237, undefined, t446, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7314))))})}; invoke(t440, NM(2), SITE(328), t441, uint32_t(1)); }); });
}
}
} }
return out10_7305;
}
// carLies 9890
Value f84(Value D9_7572, Value ground5_7573, Value X_7574, Value z_7575, double len2_7576, Value dir_7577, double near13_7578, double soft9_7579, double foot8_7580) { Globals& G = *now_; if (missing(soft9_7579)) soft9_7579 = 0.0; if (missing(foot8_7580)) foot8_7580 = 0.0; 
double high4_7581 = ((len2_7576 > 7.0) ? 3.4 : ((len2_7576 < 3.0) ? 0.95 : 1.0)); Value o_7582 = Value(array());
for (Walk t763(listed({Value((-0.82)), Value(0.82)})); t763.next();) { Value side7_7583 = t763.now();
{
for (Walk t764(((len2_7576 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t764.next();) { Value e_7584 = t764.now();
{
double dz_7585 = ((num(side7_7583) * (((len2_7576 > 7.0) || (std::fabs(num(e_7584)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7583)) * foot8_7580)); Value a2_7586 = add(add(X_7574, Value((num(e_7584) * len2_7576))), Value((Jsign(num(e_7584)) * foot8_7580)));
(void)({ const Value t765 = o_7582; ({ const Value t766[] = {listed({a2_7586, ({ const Value t767[] = {a2_7586, add(z_7575, Value(dz_7585))}; call(ground5_7573, undefined, t767, uint32_t(2)); }), Value(Jmax(near13_7578, num(add(z_7575, Value(dz_7585)))))})}; invoke(t765, NM(2), SITE(601), t766, uint32_t(1)); }); });
}
}
for (Walk t768(((len2_7576 > 7.0) ? G.BOX2_361 : G.CAR_360)); t768.next();) { const Value t769 = listOf(t768.now()); Value u_7587 = element(t769, 0.0); Value h4_7588 = element(t769, 1.0);
{
double dz_7589 = (num(side7_7583) * (((len2_7576 > 7.0) || (std::fabs(num(u_7587)) < 0.45)) ? 1.0 : 0.55));
double T4_7590 = (num(h4_7588) * high4_7581); double r_7591 = (foot8_7580 + ((soft9_7579 * T4_7590) * Jhypot(1.0, num(get(D9_7572, NM(183), SITE(602)))))); Value a2_7592 = ({ Value t771 = ({ Value t770 = add(X_7574, Value(((num(u_7587) * len2_7576) * num(dir_7577)))); add(t770, Value((num(get(D9_7572, NM(7), SITE(603))) * T4_7590))); }); add(t771, Value((Jsign((num(u_7587) * num(dir_7577))) * r_7591))); }); double b_7593 = Jmax(near13_7578, num(add(({ Value t772 = add(z_7575, Value(dz_7589)); add(t772, Value((num(get(D9_7572, NM(108), SITE(604))) * T4_7590))); }), Value((Jsign(num(side7_7583)) * r_7591)))));
(void)({ const Value t773 = o_7582; ({ const Value t774[] = {listed({a2_7592, ({ const Value t775[] = {a2_7592, Value(b_7593)}; call(ground5_7573, undefined, t775, uint32_t(2)); }), Value(b_7593)})}; invoke(t773, NM(2), SITE(605), t774, uint32_t(1)); }); });
}
}
}
}
return o_7582;
}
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
// function 19384
Value w353(const Call& c) { (void)c;     Value z_9758 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9758, 0.0)))), element(z_9758, 2.0)});
}
// beach4 19027
Value f381(Value q2_9856, Box* REG_9423) { 
return ({ const Value t5082 = f380(q2_9856, REG_9423); !truthy(t5082) ? t5082 : Value(!truthy(f362(q2_9856, TX(200), REG_9423))); });
}
// function 19042
Value w391(const Call& c) { (void)c;     Value a2_9874 = c[0]; Value q2_9875 = c[1]; 
return Value(Jmod(num(({ double t5113 = (num(a2_9874) * 31.0); add(Value(t5113), ({ const Value t5111 = q2_9875; ({ const Value t5112[] = {Value(0.0)}; invoke(t5111, NM(150), SITE(3231), t5112, uint32_t(1)); }); })); })), 99991.0));
}
// function 20341
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10321 = c.fn->held_()[0]; const Value o_10322 = c.fn->held_()[1]; const double m3_10325 = num(c.fn->held_()[2]); const double w_10336 = num(c.fn->held_()[3]); const Value night_2_10340 = c.fn->held_()[4];  Value e_10357 = c[0]; Value i_10358 = c[1]; 
return ({ const Value t6099[] = {c2_10321, o_10322, e_10357, i_10358, Value(m3_10325), Value(w_10336), night_2_10340}; call(G.carried_5989, undefined, t6099, uint32_t(7)); });
}
// area5 25162
Value f538(Value p_10900, Value col_10901, Value ink_10902, Value c2_10809, bool big3_10822, Value line8_10819, double w_10816, Value got_10836) { if (missing(ink_10902)) ink_10902 = Value(true); 
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7362 = c2_10809; invoke(t7362, NM(159), SITE(5005), nullptr, uint32_t(0)); });
(void)({ const Value t7363 = p_10900; ({ const Value t7364[] = {Value(function(w539, "", 2, {c2_10809}, 2))}; invoke(t7363, NM(21), SITE(5006), t7364, uint32_t(1)); }); });
(void)({ const Value t7365 = c2_10809; invoke(t7365, NM(164), SITE(5007), nullptr, uint32_t(0)); });
(void)({ const Value t7366 = col_10901; set(c2_10809, NM(25), t7366, SITE(5008)); t7366; });
(void)({ const Value t7367 = c2_10809; invoke(t7367, NM(161), SITE(5009), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7368 = ink_10902; !truthy(t7368) ? t7368 : Value(big3_10822); }))) {
{
(void)({ const Value t7369 = line8_10819; set(c2_10809, NM(158), t7369, SITE(5010)); t7369; });
(void)({ const double t7370 = (0.8 * w_10816); set(c2_10809, NM(162), Value(t7370), SITE(5011)); t7370; });
(void)({ const Value t7371 = c2_10809; invoke(t7371, NM(163), SITE(5012), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w538(const Call& c) { (void)c; const Value c2_10809 = c.fn->held_()[0]; const bool big3_10822 = truthy(c.fn->held_()[1]); const Value line8_10819 = c.fn->held_()[2]; const double w_10816 = num(c.fn->held_()[3]); const Value got_10836 = c.fn->held_()[4]; return Value(f538(c[0], c[1], c[2], c2_10809, big3_10822, line8_10819, w_10816, got_10836)); }
// ln 25558
Value f556(Value p_10998, double W8_10999, Value col_11000, Value line8_10978, Value c2_10974, Value w_10975) { Globals& G = *now_; if (missing(col_11000)) col_11000 = line8_10978; 
(void)({ const Value t7728 = col_11000; set(c2_10974, NM(158), t7728, SITE(5286)); t7728; });
(void)({ const Value t7730 = ({ const Value t7729[] = {Value(W8_10999), w_10975}; call(G.max2_847, undefined, t7729, uint32_t(2)); }); set(c2_10974, NM(162), t7730, SITE(5287)); t7730; });
(void)({ const Value t7731 = c2_10974; invoke(t7731, NM(159), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t7732 = p_10998; ({ const Value t7733[] = {Value(function(w557, "", 2, {c2_10974}, 2))}; invoke(t7732, NM(21), SITE(5289), t7733, uint32_t(1)); }); });
(void)({ const Value t7734 = c2_10974; invoke(t7734, NM(163), SITE(5290), nullptr, uint32_t(0)); });
return undefined;
}
// function 25584
Value w560(const Call& c) { (void)c;   const Value q2_11009 = c.fn->held_()[0]; const Value c2_10974 = c.fn->held_()[1]; const Value X_11007 = c.fn->held_()[2]; const double Y_11008 = num(c.fn->held_()[3]);  const Value t7767 = listOf(c[0]); Value a2_11010 = element(t7767, 0.0); Value b_11011 = element(t7767, 1.0); Value i_11012 = c[1]; 
Value n3_11013 = element(q2_11009, ({ Value t7768 = add(i_11012, Value(1.0)); Jmod(num(t7768), num(lengthOf(q2_11009, SITE(5306)))); }));
if (!truthy(i_11012)) {
(void)({ const Value t7769 = c2_10974; ({ const Value t7770[] = {add(X_11007, Value((num(add(a2_11010, element(n3_11013, 0.0))) / 2.0))), Value((Y_11008 + (num(add(b_11011, element(n3_11013, 1.0))) / 2.0)))}; invoke(t7769, NM(166), SITE(5307), t7770, uint32_t(2)); }); });
} else {
(void)({ const Value t7771 = c2_10974; ({ const Value t7772[] = {add(X_11007, a2_11010), add(Value(Y_11008), b_11011), add(X_11007, Value((num(add(a2_11010, element(n3_11013, 0.0))) / 2.0))), Value((Y_11008 + (num(add(b_11011, element(n3_11013, 1.0))) / 2.0)))}; invoke(t7771, NM(212), SITE(5308), t7772, uint32_t(4)); }); });
}
return undefined;
}
// grinder 25798
Value w613(const Call& c) { (void)c;   const Value bone2_10979 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value disc_10981 = c.fn->held_()[4]; const Value line8_10978 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7];   
(void)({ const Value t7996[] = {listed({listed({Value((num(x_10985) - 0.09)), add(y_10986, Value(0.005))}), listed({add(x_10985, Value(0.12)), Value((num(y_10986) - 0.012))})}), Value(0.062), ({ const Value t7997[] = {TX(396)}; call(tint4_10977, undefined, t7997, uint32_t(1)); })}; call(bone2_10979, undefined, t7996, uint32_t(3)); });
(void)({ Value t7999 = listed({listed({add(x_10985, Value(0.05)), add(y_10986, Value(0.03))}), listed({add(x_10985, Value(0.06)), add(y_10986, Value(0.1))})}); f556(t7999, 0.026, ({ const Value t7998[] = {TX(75)}; call(tint4_10977, undefined, t7998, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t8000[] = {add(x_10985, Value(0.135)), Value((num(y_10986) - 0.022)), Value(0.034), ({ const Value t8001[] = {TX(397)}; call(tint4_10977, undefined, t8001, uint32_t(1)); })}; call(disc_10981, undefined, t8000, uint32_t(4)); });
(void)({ Value t8003 = listed({listed({add(x_10985, Value(0.085)), Value((num(y_10986) - 0.056))}), listed({add(x_10985, Value(0.2)), Value((num(y_10986) - 0.062))})}); f556(t8003, 0.014, ({ const Value t8002[] = {TX(398)}; call(tint4_10977, undefined, t8002, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8005 = listed({listed({Value((num(x_10985) - 0.09)), y_10986}), listed({Value((num(x_10985) - 0.2)), Value((num(y_10986) - 0.12))}), listed({Value((num(x_10985) - 0.3)), Value((num(y_10986) - 0.4))})}); f556(t8005, 0.012, ({ const Value t8004[] = {TX(399)}; call(tint4_10977, undefined, t8004, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// playground 31161
Value f892(Value K_12814, Value B12_12815, Value P14_12816, Value r_12817) { Globals& G = *now_; 
Value wood4_12818 = ({ const Value t13661[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12816, undefined, t13661, uint32_t(1)); }); Value red_12819 = ({ const Value t13662[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12816, undefined, t13662, uint32_t(1)); }); double a2_12820 = ({ double t13669 = std::sin((num(get(K_12814, NM(123), SITE(8784))) * 1.9)); (t13669 * num(({ const Value t13663[] = {Value((num(({ const Value t13668 = ({ const Value t13667 = ({ Value t13665; t13665 = ({ const Value t13666 = get(get(K_12814, NM(120), SITE(8785)), NM(273), SITE(8786)); if (t13666.none()) goto L13664; get(t13666, NM(899), SITE(8787)); }); L13664: t13665; }); !t13667.none() ? t13667 : get(get(K_12814, NM(120), SITE(8788)), NM(273), SITE(8789)); }); !t13668.none() ? t13668 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_220, undefined, t13663, uint32_t(3)); }))); });
(void)({ const Value t13670 = B12_12815; ({ const Value t13671[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12815, NM(235), SITE(8790)))))), Value(1.0), wood4_12818}; invoke(t13670, NM(246), SITE(8791), t13671, uint32_t(4)); }); });
for (Walk t13672(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13672.next();) { const Value t13673 = listOf(t13672.now()); Value x_12821 = element(t13673, 0.0); Value k_12822 = element(t13673, 1.0);
{
Value X_12823 = add(x_12821, Value((1.7 * std::sin((a2_12820 * num(k_12822)))))); double Y_12824 = (2.2 - (1.7 * std::cos((a2_12820 * num(k_12822)))));
(void)({ const Value t13674 = B12_12815; ({ const Value t13675[] = {listed({listed({listed({Value((num(x_12821) - 0.14)), Value(2.2)}), listed({Value((num(X_12823) - 0.14)), Value(Y_12824)})}), listed({listed({add(x_12821, Value(0.14)), Value(2.2)}), listed({add(X_12823, Value(0.14)), Value(Y_12824)})})}), Value(1.0), Value(0.8)}; invoke(t13674, NM(246), SITE(8792), t13675, uint32_t(3)); }); });
(void)({ const Value t13676 = B12_12815; ({ const Value t13677[] = {Value((num(X_12823) - 0.22)), Value((Y_12824 - 0.04)), Value(0.44), Value(0.07), red_12819}; invoke(t13676, NM(214), SITE(8793), t13677, uint32_t(5)); }); });
}
}
(void)({ const Value t13678 = B12_12815; ({ const Value t13679[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12818, Value(false)}; invoke(t13678, NM(214), SITE(8794), t13679, uint32_t(6)); }); });
(void)({ const Value t13680 = B12_12815; ({ const Value t13681[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12818, Value(false)}; invoke(t13680, NM(214), SITE(8795), t13681, uint32_t(6)); }); });
(void)({ const Value t13682 = B12_12815; ({ const Value t13683[] = {({ const Value t13684 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13685[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13684, NM(16), SITE(8796), t13685, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13682, NM(246), SITE(8797), t13683, uint32_t(3)); }); });
(void)({ const Value t13686 = B12_12815; ({ const Value t13687[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12819}; invoke(t13686, NM(278), SITE(8798), t13687, uint32_t(2)); }); });
(void)({ r_12817; undefined; });
return undefined;
}
// function 31774
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12987 = c[0]; 
Value s2_12988 = ({ const Value t14678 = S37_12987; ({ const Value t14679[] = {TX(985), null, made(SHAPE(197), {add(get(S37_12987, NM(7), SITE(9339)), Value(1.2)), get(S37_12987, NM(108), SITE(9340))})}; invoke(t14678, NM(921), SITE(9341), t14679, uint32_t(3)); }); }); Value a2_12989 = ({ const Value t14680 = S37_12987; ({ const Value t14681[] = {TX(684), TX(12)}; invoke(t14680, NM(920), SITE(9342), t14681, uint32_t(2)); }); });
(void)({ const double t14682 = (-1.0); set(s2_12988, NM(114), Value(t14682), SITE(9343)); t14682; });
(void)(co_await Each{({ const Value t14683 = a2_12989; ({ const Value t14684[] = {get(S37_12987, NM(7), SITE(9344)), get(S37_12987, NM(108), SITE(9345))}; invoke(t14683, NM(918), SITE(9346), t14684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14685 = S37_12987; ({ const Value t14686[] = {Value(0.5)}; invoke(t14685, NM(856), SITE(9347), t14686, uint32_t(1)); }); })});
(void)({ const Value t14687 = S37_12987; ({ const Value t14688[] = {TX(986), Value((-14.0)), a2_12989}; invoke(t14687, NM(902), SITE(9348), t14688, uint32_t(3)); }); });
(void)({ const Value t14689 = TX(950); set(a2_12989, NM(113), t14689, SITE(9349)); t14689; });
(void)(co_await Each{({ const Value t14690 = S37_12987; ({ const Value t14691[] = {Value(1.3)}; invoke(t14690, NM(856), SITE(9350), t14691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14692 = a2_12989; ({ const Value t14693[] = {Value((num(get(S37_12987, NM(7), SITE(9351))) - 1.6)), get(S37_12987, NM(108), SITE(9352)), made(SHAPE(191), {Value(true)})}; invoke(t14692, NM(918), SITE(9353), t14693, uint32_t(3)); }); })});
(void)({ const double t14694 = 1.0; set(a2_12989, NM(114), Value(t14694), SITE(9354)); t14694; });
(void)(co_await Each{({ const Value t14695 = a2_12989; ({ const Value t14696[] = {TX(470), Value(2.0)}; invoke(t14695, NM(922), SITE(9355), t14696, uint32_t(2)); }); })});
Value b_12990 = ({ const Value t14697 = S37_12987; ({ const Value t14698[] = {TX(759), TX(9)}; invoke(t14697, NM(920), SITE(9356), t14698, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14699 = b_12990; ({ const Value t14700[] = {add(get(S37_12987, NM(7), SITE(9357)), Value(2.3)), get(S37_12987, NM(108), SITE(9358))}; invoke(t14699, NM(918), SITE(9359), t14700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14701 = b_12990; ({ const Value t14702[] = {TX(789), Value(2.5), made(SHAPE(183), {Value((-1.0))})}; invoke(t14701, NM(922), SITE(9360), t14702, uint32_t(3)); }); })});
(void)({ const bool t14703 = true; set(s2_12988, NM(928), Value(t14703), SITE(9361)); t14703; });
(void)({ const Value t14704 = TX(680); set(b_12990, NM(57), t14704, SITE(9362)); t14704; });
(void)(co_await Each{({ const Value t14705 = S37_12987; ({ const Value t14706[] = {({ const Value t14707 = b_12990; ({ const Value t14708[] = {TX(762), Value(3.0)}; invoke(t14707, NM(922), SITE(9363), t14708, uint32_t(2)); }); }), ({ const Value t14709 = a2_12989; ({ const Value t14710[] = {TX(926), Value(3.0)}; invoke(t14709, NM(922), SITE(9364), t14710, uint32_t(2)); }); })}; invoke(t14705, NM(270), SITE(9365), t14706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14711 = b_12990; ({ const Value t14712[] = {Value(1.0)}; invoke(t14711, NM(924), SITE(9366), t14712, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14713 = a2_12989; ({ const Value t14714[] = {TX(686), Value(1.5)}; invoke(t14713, NM(922), SITE(9367), t14714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14715 = a2_12989; ({ const Value t14716[] = {Value((-1.0))}; invoke(t14715, NM(924), SITE(9368), t14716, uint32_t(1)); }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32173
Value w1027(const Call& c) { (void)c;   const Value S37_13118 = c.fn->held_()[0]; const Value s2_13119 = c.fn->held_()[1];  Value c2_13123 = c[0]; Value i_13124 = c[1]; 
return ({ const Value t15561 = c2_13123; ({ const Value t15562[] = {Value(({ Value t15563 = get(S37_13118, NM(7), SITE(9954)); (num(t15563) - ((num(s2_13119) * num(i_13124)) * 0.3)); })), get(c2_13123, NM(108), SITE(9955)), made(SHAPE(181), {Value(0.6)})}; invoke(t15561, NM(918), SITE(9956), t15562, uint32_t(3)); }); });
}
// function 32482
Value w1077(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0]; const Value p_13230 = c.fn->held_()[1]; const Value d_13231 = c.fn->held_()[2];  Value a2_13232 = c[0]; Value i_13233 = c[1]; 
return ({ const Value t16266 = Value(function(w1078, "", 0, {S37_13225, i_13233, a2_13232, p_13230, d_13231}, 0)); call(t16266, undefined, nullptr, uint32_t(0)); });
}
// function 32531
static Sleeper g1090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13252 = c[0]; 
Value a2_13253 = ({ const Value t16397 = S37_13252; ({ const Value t16398[] = {TX(672)}; invoke(t16397, NM(920), SITE(10508), t16398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16399 = a2_13253; ({ const Value t16400[] = {Value((num(get(S37_13252, NM(7), SITE(10509))) - 0.5)), get(S37_13252, NM(108), SITE(10510)), made(SHAPE(181), {Value(0.8)})}; invoke(t16399, NM(918), SITE(10511), t16400, uint32_t(3)); }); })});
(void)({ const Value t16401 = S37_13252; ({ const Value t16402[] = {TX(1060), get(S37_13252, NM(7), SITE(10512)), get(S37_13252, NM(108), SITE(10513)), Value(200.0), made(SHAPE(189), {({ const Value t16403 = S37_13252; ({ const Value t16404[] = {TX(838), TX(1061), TX(837)}; invoke(t16403, NM(919), SITE(10514), t16404, uint32_t(3)); }); })})}; invoke(t16401, NM(933), SITE(10515), t16402, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t16405 = a2_13253; ({ const Value t16406[] = {TX(682), Value(3.0)}; invoke(t16405, NM(922), SITE(10516), t16406, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16407 = a2_13253; ({ const Value t16408[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t16407, NM(922), SITE(10517), t16408, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16409 = a2_13253; ({ const Value t16410[] = {Value(0.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16409, NM(924), SITE(10518), t16410, uint32_t(2)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32661
Value w1104(const Call& c) { (void)c;     Value a2_13289 = c[0]; 
return Value(({ const Value t16686 = a2_13289; const Value t16688 = get(t16686, NM(7), SITE(10676)); const double t16689 = (num(t16688) - 1.6); set(t16686, NM(7), Value(t16689), SITE(10677)); t16689; }));
}
// function 33032
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13391 = c.fn->held_()[0]; const Value l_13393 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17510 = S37_13391; ({ const Value t17511[] = {Value(1.4)}; invoke(t17510, NM(856), SITE(11252), t17511, uint32_t(1)); }); })});
(void)({ const Value t17512 = l_13393; ({ const Value t17513[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17512, NM(21), SITE(11253), t17513, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17514 = S37_13391; ({ Arr* t17515 = array(1); spread(t17515, ({ const Value t17516 = l_13393; ({ const Value t17517[] = {Value(function(w1152, "", 1, {S37_13391}, 2))}; invoke(t17516, NM(16), SITE(11254), t17517, uint32_t(1)); }); })); const Value t17515r = invoke(t17514, NM(270), SITE(11255), t17515->a, uint32_t(t17515->n)); keep(t17515); t17515r; }); })});
(void)({ const Value t17518 = l_13393; ({ const Value t17519[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17518, NM(21), SITE(11256), t17519, uint32_t(1)); }); });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33062
Value w1158(const Call& c) { (void)c;     Value a2_13420 = c[0]; 
return Value(({ const double t17712 = 1.0; set(a2_13420, NM(662), Value(t17712), SITE(11374)); t17712; }));
}
// function 34154
static Sleeper g1276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13689 = c[0]; 
Value l_13690 = ({ const Value t19737 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19738[] = {Value(function(w1277, "", 2, {S37_13689}, 2))}; invoke(t19737, NM(16), SITE(12749), t19738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19739 = S37_13689; ({ Arr* t19740 = array(1); spread(t19740, ({ const Value t19741 = l_13690; ({ const Value t19742[] = {Value(function(w1278, "", 1, {S37_13689}, 2))}; invoke(t19741, NM(16), SITE(12750), t19742, uint32_t(1)); }); })); const Value t19740r = invoke(t19739, NM(270), SITE(12751), t19740->a, uint32_t(t19740->n)); keep(t19740); t19740r; }); })});
for (Walk t19743(listed({TX(730), TX(1040), TX(1054), ({ const Value t19744 = S37_13689; ({ const Value t19745[] = {TX(975), TX(510)}; invoke(t19744, NM(919), SITE(12752), t19745, uint32_t(2)); }); }), TX(730)})); t19743.next();) { Value p_13695 = t19743.now();
(void)(co_await Each{({ const Value t19746 = S37_13689; ({ Arr* t19747 = array(1); spread(t19747, ({ const Value t19748 = l_13690; ({ const Value t19749[] = {Value(function(w1279, "", 2, {p_13695}, 2))}; invoke(t19748, NM(16), SITE(12753), t19749, uint32_t(1)); }); })); const Value t19747r = invoke(t19746, NM(270), SITE(12754), t19747->a, uint32_t(t19747->n)); keep(t19747); t19747r; }); })});
}
(void)({ const Value t19750 = S37_13689; ({ const Value t19751[] = {TX(1034), Value((-23.0)), element(l_13690, 1.0)}; invoke(t19750, NM(902), SITE(12755), t19751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19752 = S37_13689; ({ Arr* t19753 = array(1); spread(t19753, ({ const Value t19754 = l_13690; ({ const Value t19755[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19754, NM(16), SITE(12756), t19755, uint32_t(1)); }); })); const Value t19753r = invoke(t19752, NM(270), SITE(12757), t19753->a, uint32_t(t19753->n)); keep(t19753); t19753r; }); })});
(void)(co_await Each{({ const Value t19756 = S37_13689; ({ Arr* t19757 = array(1); spread(t19757, ({ const Value t19758 = l_13690; ({ const Value t19759[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19758, NM(16), SITE(12758), t19759, uint32_t(1)); }); })); const Value t19757r = invoke(t19756, NM(270), SITE(12759), t19757->a, uint32_t(t19757->n)); keep(t19757); t19757r; }); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34882
Value w1359(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13943 = c.fn->held_()[0];  Value q2_13947 = c[0]; Value i_13948 = c[1]; 
return ({ const Value t21390[] = {S37_13943, q2_13947, Value(({ double t21391 = (num(get(q2_13947, NM(7), SITE(13808))) - 0.12); (t21391 - (num(i_13948) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13948) * 0.01)))}; call(G.lob_6064, undefined, t21390, uint32_t(5)); });
}
// function 36711
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14234 = c.fn->held_()[0]; const Value b_14236 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23118 = S37_14234; ({ const Value t23119[] = {Value(1.6)}; invoke(t23118, NM(856), SITE(14953), t23119, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23120 = b_14236; ({ const Value t23121[] = {Value((-1.0))}; invoke(t23120, NM(924), SITE(14954), t23121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// plate 41756
Value f1564(Value c2_15109, Value q2_15110, Value A3_15111, Value tone3_15112) { 
const Value t25072 = listOf(get(q2_15110, NM(8), SITE(16440))); Value y02_15113 = element(t25072, 0.0); Value y12_15114 = element(t25072, 1.0); Value g_15115 = ({ const Value t25073 = c2_15109; ({ const Value t25074[] = {Value(0.0), y12_15114, Value(0.0), y02_15113}; invoke(t25073, NM(265), SITE(16441), t25074, uint32_t(4)); }); });
for (Walk t25075(listed({listed({Value(0.0), TX(1380)}), listed({Value(0.3), TX(1381)}), listed({Value(0.5), TX(1382)}), listed({Value(0.6), TX(1383)}), listed({Value(0.78), TX(1384)}), listed({Value(1.0), TX(1385)})})); t25075.next();) { const Value t25076 = listOf(t25075.now()); Value t_15116 = element(t25076, 0.0); Value n3_15117 = element(t25076, 1.0);
(void)({ const Value t25077 = g_15115; ({ const Value t25078[] = {t_15116, ({ const Value t25079[] = {n3_15117}; call(tone3_15112, undefined, t25079, uint32_t(1)); })}; invoke(t25077, NM(43), SITE(16442), t25078, uint32_t(2)); }); });
}
(void)({ const Value t25080 = A3_15111; set(c2_15109, NM(45), t25080, SITE(16443)); t25080; });
(void)({ const Value t25081 = g_15115; set(c2_15109, NM(25), t25081, SITE(16444)); t25081; });
(void)({ const Value t25082 = c2_15109; ({ const Value t25083[] = {get(q2_15110, NM(221), SITE(16445))}; invoke(t25082, NM(161), SITE(16446), t25083, uint32_t(1)); }); });
return undefined;
}
// function 44637
Value w1619(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value q2_15516 = c[0]; 
Value P14_15517 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15517, get(q2_15516, NM(244), SITE(16916)), ax2_15500, undefined);
Value n3_15518 = ({ const Value t25836 = get(P14_15517, NM(270), SITE(16917)); invoke(t25836, NM(637), SITE(16918), nullptr, uint32_t(0)); }); Value X_15519 = ({ const Value t25837 = n3_15518; ({ const Value t25838[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25837, NM(16), SITE(16919), t25838, uint32_t(1)); }); }); Value Y_15520 = ({ const Value t25839 = n3_15518; ({ const Value t25840[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25839, NM(16), SITE(16920), t25840, uint32_t(1)); }); }); Value b_15521 = listed({({ const Value t25841 = global(NM(14), SITE(16921)); ({ Arr* t25842 = array(1); spread(t25842, X_15519); const Value t25842r = invoke(t25841, NM(287), SITE(16922), t25842->a, uint32_t(t25842->n)); keep(t25842); t25842r; }); }), ({ const Value t25843 = global(NM(14), SITE(16923)); ({ Arr* t25844 = array(1); spread(t25844, Y_15520); const Value t25844r = invoke(t25843, NM(287), SITE(16924), t25844->a, uint32_t(t25844->n)); keep(t25844); t25844r; }); }), ({ const Value t25845 = global(NM(14), SITE(16925)); ({ Arr* t25846 = array(1); spread(t25846, X_15519); const Value t25846r = invoke(t25845, NM(288), SITE(16926), t25846->a, uint32_t(t25846->n)); keep(t25846); t25846r; }); }), ({ const Value t25847 = global(NM(14), SITE(16927)); ({ Arr* t25848 = array(1); spread(t25848, Y_15520); const Value t25848r = invoke(t25847, NM(288), SITE(16928), t25848->a, uint32_t(t25848->n)); keep(t25848); t25848r; }); })}); Value p_15522 = f1614(get(q2_15516, NM(244), SITE(16929)), ax2_15500); Value o_15523 = ({ const Value t25849[] = {p_15522}; construct(global(NM(369), SITE(16930)), t25849, uint32_t(1)); });
(void)({ const Value t25850 = o_15523; ({ const Value t25851[] = {Value((num(element(b_15521, 0.0)) - 60.0)), Value((num(element(b_15521, 1.0)) - 60.0)), Value((({ Value t25852 = element(b_15521, 2.0); (num(t25852) - num(element(b_15521, 0.0))); }) + 120.0)), Value((({ Value t25853 = element(b_15521, 3.0); (num(t25853) - num(element(b_15521, 1.0))); }) + 120.0))}; invoke(t25850, NM(214), SITE(16931), t25851, uint32_t(4)); }); });
return ({ Obj* t25854 = object(4); copyInto(t25854, q2_15516); t25854->put(NM(221), p_15522); t25854->put(NM(112), o_15523); t25854->put(NM(96), b_15521); Value{t25854}; });
}
// lorry 45616
Value f1680(bool deep4_15866, double l_15867, double turn5_15868, Value blur3_15869, Value ctx_15557, Value tone3_15575, Value base10_15585) { 

(void)({ const Value t27170 = base10_15585; set(ctx_15557, NM(45), t27170, SITE(18014)); t27170; });
(void)({ const Value t27171 = TX(1557); set(ctx_15557, NM(158), t27171, SITE(18015)); t27171; });
(void)({ const double t27172 = (0.8 * l_15867); set(ctx_15557, NM(162), Value(t27172), SITE(18016)); t27172; });
Value C5_15872 = listed({TX(1558), TX(1559), TX(1560), TX(1561), TX(1562)});
(void)f1681(1.0, C5_15872, ctx_15557, turn5_15868, tone3_15575);
if (deep4_15866) {
{
(void)f1681(0.88, listed({TX(1490), TX(217), TX(1550), TX(1562)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(10.0, 0.68, 0.1, TX(1534), MISSING, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.63, listed({TX(1547), TX(1548), TX(1562)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(8.0, 0.5, 0.06, TX(1563), MISSING, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.33, listed({TX(1564), TX(1562), TX(1550)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1681(0.2, C5_15872, ctx_15557, turn5_15868, tone3_15575);
}
} else {
{
(void)f1681(0.9, listed({TX(1562), TX(1565), TX(1556), TX(1566), TX(1559)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(10.0, 0.7, 0.095, TX(1490), MISSING, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.54, listed({TX(1559), TX(1562), TX(1567)}), ctx_15557, turn5_15868, tone3_15575);
(void)f1683(10.0, 0.42, 0.055, TX(1568), 0.5, ctx_15557, tone3_15575, base10_15585, blur3_15869);
(void)f1681(0.29, C5_15872, ctx_15557, turn5_15868, tone3_15575);
}
}
return undefined;
}
// tiles 46697
static Sleeper g1698(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G6_1369)) {
co_return undefined;
}
Value f3_15989 = ({ const Value t27516 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t27517[] = {Value(function(w1699, "", 1, {}, 2))}; invoke(t27516, NM(16), SITE(18255), t27517, uint32_t(1)); }); }); Value g_15990 = ({ const Value t27518 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t27519[] = {Value(function(w1700, "", 1, {}, 2))}; invoke(t27518, NM(16), SITE(18256), t27519, uint32_t(1)); }); }); Value a2_15991 = ({ const Value t27520[] = {Value(({ double t27521 = G.N2_1364; (t27521 * G.N2_1364); }))}; construct(global(NM(510), SITE(18257)), t27520, uint32_t(1)); }); Value b_15992 = ({ const Value t27522[] = {Value(({ double t27523 = G.N2_1364; (t27523 * G.N2_1364); }))}; construct(global(NM(510), SITE(18258)), t27522, uint32_t(1)); });
{ double y_15995 = 0.0;
for (; ({ double t27525 = y_15995; (t27525 < G.N2_1364); }); (y_15995 = (y_15995 + 1.0))) {
{
{ double x_15996 = 0.0;
for (; ({ double t27527 = x_15996; (t27527 < G.N2_1364); }); (x_15996 = (x_15996 + 1.0))) {
{
double u_15997 = ({ double t27528 = x_15996; (t27528 / G.N2_1364); }); double v_15998 = ({ double t27529 = y_15995; (t27529 / G.N2_1364); }); double i_15999 = ({ double t27531 = ({ double t27530 = y_15995; (t27530 * G.N2_1364); }); (t27531 + x_15996); });
double s2_16000 = 0.0; double k_16001 = 1.0;
for (Walk t27532(f3_15989); t27532.next();) { Value q2_16002 = t27532.now();
{
(void)(s2_16000 = ({ double t27535 = s2_16000; (t27535 + ({ double t27534 = k_16001; (t27534 * num(({ const Value t27533[] = {Value(u_15997), Value(v_15998)}; call(q2_16002, undefined, t27533, uint32_t(2)); }))); })); }));
(void)(k_16001 = (k_16001 * 0.54));
}
}
(void)({ const double t27536 = (s2_16000 * 1.25); put(a2_15991, Value(i_15999), Value(t27536)); t27536; });
(void)({ const Value t27549 = ({ const Value t27537[] = {Value((1.0 - (({ double t27548 = ({ double t27544 = (0.56 * num(({ const Value t27538 = g_15990; const Value t27539 = element(t27538, Value(0.0)); ({ const Value t27540[] = {Value(u_15997), Value(v_15998)}; call(t27539, t27538, t27540, uint32_t(2)); }); }))); (t27544 + (0.29 * num(({ const Value t27541 = g_15990; const Value t27542 = element(t27541, Value(1.0)); ({ const Value t27543[] = {Value(u_15997), Value(v_15998)}; call(t27542, t27541, t27543, uint32_t(2)); }); })))); }); (t27548 + (0.15 * num(({ const Value t27545 = g_15990; const Value t27546 = element(t27545, Value(2.0)); ({ const Value t27547[] = {Value(u_15997), Value(v_15998)}; call(t27546, t27545, t27547, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_220, undefined, t27537, uint32_t(1)); }); put(b_15992, Value(i_15999), t27549); t27549; });
}
} }
if (({ double t27550 = y_15995; (t27550 == (G.N2_1364 - 1.0)); })) {
{
(void)(G.F3_1368 = a2_15991);
(void)(G.G6_1369 = b_15992);
}
}
(void)(co_await Rest{Value(G.N2_1364)});
}
} }
co_return undefined;
}
Value w1698(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1698(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// is 47718
Value f1721(Value k_16571, Value R3_16537) { 
return (truthy(get(R3_16537, NM(1185), SITE(18610))) ? ({ const Value t28617 = R3_16537; ({ const Value t28618[] = {k_16571}; invoke(t28617, NM(1185), SITE(18609), t28618, uint32_t(1)); }); }) : Value((truthy(element(R3_16537, k_16571)) ? 1.0 : 0.0)));
}
// lowFog 48394
Value f1740(Value K_16817, Value was_16818, Value z_16819) { Globals& G = *now_; 
Value H6_16820 = ({ const Value t28940 = G.heavens2_1437; ({ const Value t28941[] = {get(K_16817, NM(119), SITE(18908))}; invoke(t28940, NM(176), SITE(18909), t28941, uint32_t(1)); }); }); Value R3_16821 = ({ Value t28943; t28943 = ({ const Value t28944 = H6_16820; if (t28944.none()) goto L28942; get(t28944, NM(90), SITE(18910)); }); L28942: t28943; });
if (!truthy(R3_16821)) {
return undefined;
}
if (less(get(R3_16821, NM(306), SITE(18911)), Value(0.02), 1)) {
(void)f1742(K_16817, H6_16820, get(R3_16821, NM(306), SITE(18912)), was_16818, z_16819);
}
Value a2_16822 = get(R3_16821, NM(1147), SITE(18913));
if (((less(a2_16822, Value(0.03), 0) || less(z_16819, Value(140.0), 0)) || less(was_16818, Value(8000.0), 1))) {
return undefined;
}
const Value t28945 = K_16817; needObject(t28945); Value c2_16823 = get(t28945, NM(128), SITE(18914)); Value box10_16824 = get(t28945, NM(82), SITE(18915)); Value right_16825 = get(t28945, NM(300), SITE(18916)); Value L3_16826 = get(t28945, NM(171), SITE(18917)); Value s2_16827 = get(t28945, NM(77), SITE(18918)); Value PX_16828 = get(t28945, NM(296), SITE(18919)); Value PY_16829 = get(t28945, NM(297), SITE(18920)); Value f3_16830 = get(t28945, NM(181), SITE(18921)); Value dz_16831 = get(t28945, NM(285), SITE(18922)); Value world_16832 = get(t28945, NM(119), SITE(18923)); Value land_16833 = get(t28945, NM(78), SITE(18924)); Value time_16834 = get(t28945, NM(123), SITE(18925)); Value here3_16835 = get(t28945, NM(120), SITE(18926)); double zz_16836 = std::sqrt((num(was_16818) * num(z_16819))); double m3_16837 = (num(f3_16830) / num(add(Value(zz_16836), dz_16831))); double G16_16838 = (190.0 + (zz_16836 * 0.55)); Value b_16839 = ({ const Value t28946[] = {s2_16827, Value(zz_16836)}; call(PX_16828, undefined, t28946, uint32_t(2)); }); double lo_16840 = (std::floor((num(add(s2_16827, Value(((num(get(box10_16824, NM(7), SITE(18927))) - num(b_16839)) / m3_16837)))) / G16_16838)) - 1.0); double hi_16841 = (std::ceil((num(add(s2_16827, Value(((num(right_16825) - num(b_16839)) / m3_16837)))) / G16_16838)) + 1.0);
{ Box* i_16842 = box(Value(lo_16840));
for (bool t28947 = false;; t28947 = true) { if (t28947) { i_16842 = box(i_16842->v); (i_16842->v = Value((num(i_16842->v) + 1.0)));
 } if (!less(i_16842->v, Value(hi_16841), 2)) break;
{
Value come_16844 = ({ const Value t28948[] = {Value((({ double t28949 = (num(a2_16822) * 1.15); (t28949 - num(f1741(0.0, H6_16820, i_16842, z_16819))); }) / 0.25))}; call(G.clamp4_220, undefined, t28948, uint32_t(1)); });
if (less(come_16844, Value(0.0), 2)) {
continue;
}
Value id_16845 = glue({z_16819, TX(115), i_16842->v});
Value q2_16846 = ({ const Value t28950 = get(H6_16820, NM(1207), SITE(18928)); ({ const Value t28951[] = {id_16845}; invoke(t28950, NM(176), SITE(18929), t28951, uint32_t(1)); }); });
if (({ Value t28952 = q2_16846; equal(t28952, ({ 0.0; undefined; })); })) {
{
double X_16854 = (num(({ Value t28953 = i_16842->v; add(t28953, f1741(1.0, H6_16820, i_16842, z_16819)); })) * G16_16838); double d_16855 = (50.0 + (zz_16836 * 0.16)); Value y2_16856 = ({ const Value t28954 = land_16833; ({ const Value t28955[] = {Value(X_16854), Value(zz_16836)}; invoke(t28954, NM(53), SITE(18930), t28955, uint32_t(2)); }); }); double dip2_16857 = ((num(({ Value t28960 = ({ const Value t28956 = land_16833; ({ const Value t28957[] = {Value((X_16854 - d_16855)), Value(zz_16836)}; invoke(t28956, NM(53), SITE(18931), t28957, uint32_t(2)); }); }); add(t28960, ({ const Value t28958 = land_16833; ({ const Value t28959[] = {Value((X_16854 + d_16855)), Value(zz_16836)}; invoke(t28958, NM(53), SITE(18932), t28959, uint32_t(2)); }); })); })) / 2.0) - num(y2_16856));
(void)(q2_16846 = (less(y2_16856, Value(1.5), 0) ? listed({Value(X_16854), Value(Jmax(0.0, num(y2_16856))), Value(1.0)}) : ((dip2_16857 > (0.004 * zz_16836)) ? listed({Value(X_16854), y2_16856, ({ const Value t28961[] = {Value(dip2_16857), Value((0.004 * zz_16836)), Value((0.02 * zz_16836))}; call(G.ease_223, undefined, t28961, uint32_t(3)); })}) : (((std::fabs(dip2_16857) < (0.0025 * zz_16836)) && less(f1741(5.0, H6_16820, i_16842, z_16819), Value(0.4), 0)) ? listed({Value(X_16854), y2_16856, Value(0.8)}) : null))));
if (less(get(get(H6_16820, NM(1207), SITE(18933)), NM(177), SITE(18934)), Value(700.0), 1)) {
(void)({ const Value t28962 = get(H6_16820, NM(1207), SITE(18935)); invoke(t28962, NM(178), SITE(18936), nullptr, uint32_t(0)); });
}
(void)({ const Value t28963 = get(H6_16820, NM(1207), SITE(18937)); ({ const Value t28964[] = {id_16845, q2_16846}; invoke(t28963, NM(179), SITE(18938), t28964, uint32_t(2)); }); });
}
}
if (!truthy(q2_16846)) {
continue;
}
double W8_16847 = (((150.0 + (zz_16836 * 0.42)) * num(({ const Value t28965[] = {Value(0.7), Value(1.3), f1741(2.0, H6_16820, i_16842, z_16819)}; call(G.mix3_221, undefined, t28965, uint32_t(3)); }))) * m3_16837); double T4_16848 = (W8_16847 * num(({ const Value t28966[] = {Value(0.11), Value(0.17), f1741(3.0, H6_16820, i_16842, z_16819)}; call(G.mix3_221, undefined, t28966, uint32_t(3)); }))); Value x_16849 = ({ const Value t28967[] = {({ Value t28969 = element(q2_16846, 0.0); add(t28969, Value((std::sin(num(({ double t28968 = (num(time_16834) * 0.02); add(Value(t28968), i_16842->v); }))) * 12.0))); }), Value(zz_16836)}; call(PX_16828, undefined, t28967, uint32_t(2)); }); Value y_16850 = add(({ const Value t28970[] = {element(q2_16846, 1.0), Value(zz_16836)}; call(PY_16829, undefined, t28970, uint32_t(2)); }), Value((T4_16848 * 0.22)));
if ((({ Value t28971 = add(x_16849, Value((W8_16847 / 2.0))); less(t28971, get(box10_16824, NM(7), SITE(18939)), 0); }) || less(Value((num(x_16849) - (W8_16847 / 2.0))), right_16825, 1))) {
continue;
}
double e_16851 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16842->v) * 7.0)), z_16819))), 6.0)); Value k_16852 = ({ const Value t28972 = H6_16820; ({ const Value t28973[] = {Value((-e_16851)), TX(1593), Value(256.0), Value(48.0), Value(((e_16851 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(324), {L3_16826, K_16817, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28972, NM(176), SITE(18940), t28973, uint32_t(9)); }); });
if (!truthy(k_16852)) {
continue;
}
(void)({ const double t28980 = ({ double t28979 = ({ double t28976 = ({ double t28974 = (0.82 * num(come_16844)); (t28974 * num(element(q2_16846, 2.0))); }); (t28976 * num(({ const Value t28975[] = {Value((num(time_16834) - num(get(k_16852, NM(1204), SITE(18941))))), Value(0.0), Value(1.4)}; call(G.ease_223, undefined, t28975, uint32_t(3)); }))); }); (t28979 * (1.0 - num(({ const Value t28977[] = {({ const Value t28978 = get(here3_16835, NM(1147), SITE(18942)); truthy(t28978) ? t28978 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t28977, uint32_t(3)); })))); }); set(c2_16823, NM(45), Value(t28980), SITE(18943)); t28980; });
(void)({ const Value t28981 = c2_16823; ({ const Value t28982[] = {get(k_16852, NM(675), SITE(18944)), Value((num(x_16849) - (W8_16847 / 2.0))), Value((num(y_16850) - T4_16848)), Value(W8_16847), Value(T4_16848)}; invoke(t28981, NM(46), SITE(18945), t28982, uint32_t(5)); }); });
}
} }
(void)({ const double t28983 = 1.0; set(c2_16823, NM(45), Value(t28983), SITE(18946)); t28983; });
return undefined;
}
// function 53212
Value w1885(const Call& c) { (void)c;     Value q2_17820 = c[0]; 
return Value(less(get(q2_17820, NM(187), SITE(20028)), Value(0.3), 1));
}
// in1 53241
double f1904(Value q2_17860) { Globals& G = *now_; 
return (({ double t30815 = G.OURS_228; (t30815 + ({ double t30814 = G.LANE_227; (t30814 * (num(get(q2_17860, NM(115), SITE(20045))) - 0.5)); })); }) - 0.15);
}
// finely 53953
Value f1957(Value T4_18320, Value into2_18321, double W8_18322, double H6_18323) { Globals& G = *now_; 
Value row7_18324 = ({ const Value t31734[] = {Value((G.TX_1656 * 3.0))}; construct(global(NM(510), SITE(20377)), t31734, uint32_t(1)); }); double S37_18326 = 8.0; double C5_18327 = (std::ceil((W8_18322 / S37_18326)) + 1.0); Value at14_18328 = Value(array()); Value a2_18329 = ({ const Value t31735[] = {Value((C5_18327 * 3.0))}; construct(global(NM(510), SITE(20378)), t31735, uint32_t(1)); });
{ double k_18335 = 0.0;
for (; (k_18335 < C5_18327); (k_18335 = (k_18335 + 1.0))) {
(void)({ const Value t31737 = at14_18328; ({ const Value t31738[] = {({ double t31741 = ({ double t31740 = (G.TX_1656 - 1.0); Jmin(t31740, ({ double t31739 = (((k_18335 * S37_18326) + 0.5) / W8_18322); (t31739 * (G.TX_1656 - 1.0)); })); }); f1958(t31741, G.TX_1656); })}; invoke(t31737, NM(2), SITE(20379), t31738, uint32_t(1)); }); });
} }
{ double y_18336 = 0.0;
for (; (y_18336 < H6_18323); (y_18336 = (y_18336 + 1.0))) {
{
const Value t31745 = listOf(({ double t31744 = ({ double t31743 = ((y_18336 + 0.5) / H6_18323); (t31743 * (G.TY_1657 - 1.0)); }); f1958(t31744, G.TY_1657); })); Value i_18337 = element(t31745, 0.0); Value p_18338 = element(t31745, 1.0); Value q2_18339 = element(t31745, 2.0); Value r_18340 = element(t31745, 3.0); Value s2_18341 = element(t31745, 4.0); double o0_18342 = (({ double t31746 = Jmax(0.0, (num(i_18337) - 1.0)); (t31746 * G.TX_1656); }) * 4.0); double o1_18343 = ((num(i_18337) * G.TX_1656) * 4.0); double o2_18344 = (({ Value t31747 = add(i_18337, Value(1.0)); (num(t31747) * G.TX_1656); }) * 4.0); double o3_18345 = (({ double t31749 = ({ double t31748 = (G.TY_1657 - 1.0); Jmin(t31748, num(add(i_18337, Value(2.0)))); }); (t31749 * G.TX_1656); }) * 4.0);
{ double x_18348 = 0.0; double n3_18349 = 0.0;
for (; ({ double t31751 = x_18348; (t31751 < G.TX_1656); }); (x_18348 = (x_18348 + 1.0))) {
{ double e_18350 = 0.0;
for (; (e_18350 < 3.0); (e_18350 = (e_18350 + 1.0)), (n3_18349 = (n3_18349 + 1.0))) {
{
double j_18351 = ({ double t31753 = (x_18348 * 4.0); (t31753 + e_18350); });
(void)({ double t31758 = n3_18349; ({ const double t31757 = ({ double t31756 = ({ double t31755 = ({ double t31754 = (num(p_18338) * num(element(T4_18320, (o0_18342 + j_18351)))); (t31754 + (num(q2_18339) * num(element(T4_18320, (o1_18343 + j_18351))))); }); (t31755 + (num(r_18340) * num(element(T4_18320, (o2_18344 + j_18351))))); }); (t31756 + (num(s2_18341) * num(element(T4_18320, (o3_18345 + j_18351))))); }); put(row7_18324, Value(t31758), Value(t31757)); t31757; }); });
}
} }
} }
{ double k_18352 = 0.0;
for (; (k_18352 < C5_18327); (k_18352 = (k_18352 + 1.0))) {
{
const Value t31760 = listOf(element(at14_18328, k_18352)); Value i2_18353 = element(t31760, 0.0); Value p2_18354 = element(t31760, 1.0); Value q3_18355 = element(t31760, 2.0); Value r4_18356 = element(t31760, 3.0); Value s3_18357 = element(t31760, 4.0); double b0_18358 = (Jmax(0.0, (num(i2_18353) - 1.0)) * 3.0); double b1_18359 = (num(i2_18353) * 3.0); double b2_18360 = (b1_18359 + 3.0); double b3_18361 = (({ double t31761 = (G.TX_1656 - 1.0); Jmin(t31761, num(add(i2_18353, Value(2.0)))); }) * 3.0);
{ double e_18362 = 0.0;
for (; (e_18362 < 3.0); (e_18362 = (e_18362 + 1.0))) {
(void)({ double t31768 = ({ double t31766 = (k_18352 * 3.0); (t31766 + e_18362); }); ({ const double t31767 = ({ double t31765 = ({ double t31764 = ({ double t31763 = (num(p2_18354) * num(element(row7_18324, (b0_18358 + e_18362)))); (t31763 + (num(q3_18355) * num(element(row7_18324, (b1_18359 + e_18362))))); }); (t31764 + (num(r4_18356) * num(element(row7_18324, (b2_18360 + e_18362))))); }); (t31765 + (num(s3_18357) * num(element(row7_18324, (b3_18361 + e_18362))))); }); put(a2_18329, Value(t31768), Value(t31767)); t31767; }); });
} }
}
} }
double o_18346 = ((y_18336 * W8_18322) * 4.0); double g_18347 = double(i32(double(u32(Jimul((y_18336 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_18363 = 0.0; double x_18364 = 0.0;
for (; (x_18364 < W8_18322); (k_18363 = (k_18363 + 1.0))) {
{
Value R3_18365 = element(a2_18329, (k_18363 * 3.0)); Value G16_18366 = element(a2_18329, ((k_18363 * 3.0) + 1.0)); Value B12_18367 = element(a2_18329, ((k_18363 * 3.0) + 2.0));
double dR_18368 = (({ Value t31770 = element(a2_18329, ((k_18363 * 3.0) + 3.0)); (num(t31770) - num(R3_18365)); }) / S37_18326); double dG_18369 = (({ Value t31771 = element(a2_18329, ((k_18363 * 3.0) + 4.0)); (num(t31771) - num(G16_18366)); }) / S37_18326); double dB_18370 = (({ Value t31772 = element(a2_18329, ((k_18363 * 3.0) + 5.0)); (num(t31772) - num(B12_18367)); }) / S37_18326);
{ double n3_18371 = Jmin(S37_18326, (W8_18322 - x_18364));
for (; (n3_18371 > 0.0); (n3_18371 = (n3_18371 - 1.0)), (x_18364 = (x_18364 + 1.0)), (void)(o_18346 = (o_18346 + 4.0))) {
{
(void)({ double t31777 = o_18346; ({ const double t31776 = (num(({ Value t31775 = R3_18365; add(t31775, ({ Value t31774 = G.GRAIN_226; element(t31774, g_18347); })); })) - 0.5); put(into2_18321, Value(t31777), Value(t31776)); t31776; }); });
(void)({ double t31781 = (o_18346 + 1.0); ({ const double t31780 = (num(({ Value t31779 = G16_18366; add(t31779, ({ Value t31778 = G.GRAIN_226; element(t31778, double(i32((g_18347 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18321, Value(t31781), Value(t31780)); t31780; }); });
(void)({ double t31785 = (o_18346 + 2.0); ({ const double t31784 = (num(({ Value t31783 = B12_18367; add(t31783, ({ Value t31782 = G.GRAIN_226; element(t31782, double(i32((g_18347 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18321, Value(t31785), Value(t31784)); t31784; }); });
(void)({ const double t31786 = 255.0; put(into2_18321, Value((o_18346 + 3.0)), Value(t31786)); t31786; });
(void)(g_18347 = double(i32((g_18347 + 1.0)) & i32(8191.0)));
(void)(R3_18365 = add(R3_18365, Value(dR_18368)));
(void)(G16_18366 = add(G16_18366, Value(dG_18369)));
(void)(B12_18367 = add(B12_18367, Value(dB_18370)));
}
} }
}
} }
}
} }
return undefined;
}
// tan 55267
double f1977(Value X_18837, Value box10_18568, Box* w_18572, Box* f3_18588) { 
return (({ double t33529 = (num(X_18837) - num(get(box10_18568, NM(7), SITE(21689)))); (t33529 - (num(w_18572->v) / 2.0)); }) / num(f3_18588->v));
}
Value w1977(const Call& c) { (void)c; const Value box10_18568 = c.fn->held_()[0]; Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1977(c[0], box10_18568, w_18572, f3_18588)); }
// function 57170
Value w2083(const Call& c) { (void)c;     Value q2_19750 = c[0]; Value r_19751 = c[1]; 
return add(q2_19750, element(r_19751, 1.0));
}
// field4 57239
Value f2093(Value X2_19794, Value z_19767, Value world_18569, Box* land_18585) { 
return (less(z_19767, Value(52.0), 0) ? ({ const Value t36234 = world_18569; ({ const Value t36235[] = {X2_19794}; invoke(t36234, NM(40), SITE(23232), t36235, uint32_t(1)); }); }) : ({ const Value t36236 = land_18585->v; ({ const Value t36237[] = {X2_19794, z_19767}; invoke(t36236, NM(53), SITE(23233), t36237, uint32_t(2)); }); }));
}
Value w2093(const Call& c) { (void)c; const Value z_19767 = c.fn->held_()[0]; const Value world_18569 = c.fn->held_()[1]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2093(c[0], z_19767, world_18569, land_18585)); }
// sign4 58218
Value f2163(Value i_20280, Value hot4_20281, Value world_18569, Box* f3_18588, Box* dz_18580, Box* PX_18603, Value box10_18568, Box* right_18602, Box* L3_18624, Box* c2_18567, Box* near13_18709, Box* board9_18802, Value st4_18570, Box* PY_18604, Box* line8_18662, Box* pale2_18661, Box* smear_18667, Box* RG_18581, Box* land_18585, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
bool US2_20282 = equal(get(get(world_18569, NM(78), SITE(23875)), NM(1313), SITE(23876)), TX(1756));
Value z_20283 = f2261(get(i_20280, NM(77), SITE(23877)), world_18569, land_18585); double K_20284 = (num(f3_18588->v) / num(add(z_20283, dz_18580->v)));
if (equal(get(i_20280, NM(56), SITE(23878)), TX(40))) {
for (Walk t37371(({ const Value t37372[] = {get(world_18569, NM(78), SITE(23879))}; call(G.boardsOf_676, undefined, t37372, uint32_t(1)); })); t37371.next();) { Value d_20299 = t37371.now();
{
Box* X_20300 = box(Value((({ Value t37373 = get(i_20280, NM(77), SITE(23880)); (num(t37373) - num(get(G.STOP_672, NM(100), SITE(23881)))); }) - num(d_20299))));
if (truthy(({ const Value t37374 = near13_18709->v; ({ const Value t37375[] = {Value(function(w2167, "", 1, {Value(reinterpret_cast<uint64_t>(X_20300), 0)}, 2))}; invoke(t37374, NM(55), SITE(23882), t37375, uint32_t(1)); }); }))) {
(void)(X_20300->v = Value((num(X_20300->v) - 26.0)));
}
if (!f2164(X_20300->v, MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
continue;
}
Value a2_20301 = f2165(X_20300->v, L3_18624, hot4_20281); bool last4_20302 = (equal(d_20299, Value(300.0)) && !truthy(({ const Value t37376[] = {get(world_18569, NM(78), SITE(23883))}; call(G.countsDown_675, undefined, t37376, uint32_t(1)); }))); double W8_20303 = (less(d_20299, Value(300.0), 1) ? 44.0 : (last4_20302 ? (US2_20282 ? 58.0 : 34.0) : 13.0)); const Value t37382 = listOf(({ Value t37380 = X_20300->v; Value t37381 = ({ const Value t37377[] = {({ const Value t37378[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_20301}; call(G.mixc2_1626, undefined, t37378, uint32_t(3)); })}; call(G.css2_1625, undefined, t37377, uint32_t(1)); }); f2161(t37380, z_20283, Value(1.5), Value(W8_20303), Value(((last4_20302 && US2_20282) ? 26.0 : 17.0)), t37381, ({ const Value t37379[] = {G.WHITE8_1699, Value((0.8 * num(a2_20301)))}; call(G.css2_1625, undefined, t37379, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20304 = element(t37382, 0.0); Value y_20305 = element(t37382, 1.0);
if (less(d_20299, Value(300.0), 1)) {
{
(void)f2170((num(x_20304) - 15.0), y_20305, a2_20301, c2_18567);
(void)({ Value t37384 = (equal(get(st4_18570, NM(865), SITE(23884)), TX(659)) ? add((equal(d_20299, Value(2000.0)) ? TX(1831) : TX(1832)), TX(1833)) : add(Value((num(d_20299) / 1000.0)), TX(1834))); Value t37385 = add(x_20304, Value(7.0)); Value t37386 = add(y_20305, Value(4.0)); f2166(t37384, t37385, t37386, ({ const Value t37383[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37383, uint32_t(2)); }), 10.5, MISSING, c2_18567); });
}
} else {
if (last4_20302) {
{
double h5_20307 = (US2_20282 ? (-5.0) : 0.0); Value q2_20308 = add(x_20304, Value((US2_20282 ? 10.0 : 7.0)));
(void)({ double t37387 = (US2_20282 ? (num(x_20304) - 9.0) : (num(x_20304) - 8.0)); f2170(t37387, add(y_20305, Value(h5_20307)), a2_20301, c2_18567); });
(void)({ Value t37390 = c2_18567->v; ({ const Value t37389 = ({ const Value t37388[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37388, uint32_t(2)); }); set(t37390, NM(158), t37389, SITE(23885)); t37389; }); });
(void)({ const double t37391 = 1.8; set(c2_18567->v, NM(162), Value(t37391), SITE(23886)); t37391; });
(void)({ const Value t37392 = c2_18567->v; invoke(t37392, NM(159), SITE(23887), nullptr, uint32_t(0)); });
(void)({ const Value t37393 = c2_18567->v; ({ const Value t37394[] = {Value((num(q2_20308) - 4.0)), add(add(y_20305, Value(h5_20307)), Value(4.0))}; invoke(t37393, NM(166), SITE(23888), t37394, uint32_t(2)); }); });
(void)({ const Value t37395 = c2_18567->v; ({ const Value t37396[] = {add(q2_20308, Value(4.0)), Value((num(add(y_20305, Value(h5_20307))) - 4.0))}; invoke(t37395, NM(165), SITE(23889), t37396, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_18567->v; ({ const Value t37398[] = {Value((num(q2_20308) - 1.5)), Value((num(add(y_20305, Value(h5_20307))) - 4.0))}; invoke(t37397, NM(166), SITE(23890), t37398, uint32_t(2)); }); });
(void)({ const Value t37399 = c2_18567->v; ({ const Value t37400[] = {add(q2_20308, Value(4.0)), Value((num(add(y_20305, Value(h5_20307))) - 4.0))}; invoke(t37399, NM(165), SITE(23891), t37400, uint32_t(2)); }); });
(void)({ const Value t37401 = c2_18567->v; ({ const Value t37402[] = {add(q2_20308, Value(4.0)), add(add(y_20305, Value(h5_20307)), Value(1.5))}; invoke(t37401, NM(165), SITE(23892), t37402, uint32_t(2)); }); });
(void)({ const Value t37403 = c2_18567->v; invoke(t37403, NM(163), SITE(23893), nullptr, uint32_t(0)); });
if (US2_20282) {
(void)({ Value t37405 = add(y_20305, Value(9.5)); f2166(TX(1835), x_20304, t37405, ({ const Value t37404[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37404, uint32_t(2)); }), 9.5, MISSING, c2_18567); });
}
}
} else {
{
(void)({ Value t37408 = c2_18567->v; ({ const Value t37407 = ({ const Value t37406[] = {G.WHITE8_1699, a2_20301}; call(G.css2_1625, undefined, t37406, uint32_t(2)); }); set(t37408, NM(158), t37407, SITE(23894)); t37407; }); });
(void)({ const double t37409 = 1.5; set(c2_18567->v, NM(162), Value(t37409), SITE(23895)); t37409; });
(void)({ const Value t37410 = c2_18567->v; invoke(t37410, NM(159), SITE(23896), nullptr, uint32_t(0)); });
{ double e_20309 = 0.0;
for (; ({ double t37412 = e_20309; (t37412 < (num(d_20299) / 100.0)); }); (e_20309 = (e_20309 + 1.0))) {
{
(void)({ const Value t37413 = c2_18567->v; ({ const Value t37414[] = {Value((num(x_20304) - 3.5)), Value(({ Value t37415 = add(y_20305, Value(5.0)); (num(t37415) - (e_20309 * 4.4)); }))}; invoke(t37413, NM(166), SITE(23897), t37414, uint32_t(2)); }); });
(void)({ const Value t37416 = c2_18567->v; ({ const Value t37417[] = {add(x_20304, Value(3.5)), Value(({ Value t37418 = add(y_20305, Value(2.0)); (num(t37418) - (e_20309 * 4.4)); }))}; invoke(t37416, NM(165), SITE(23898), t37417, uint32_t(2)); }); });
}
} }
(void)({ const Value t37419 = c2_18567->v; invoke(t37419, NM(163), SITE(23899), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t37420 = 1.0; set(c2_18567->v, NM(45), Value(t37420), SITE(23900)); t37420; });
}
}
}
if ((equal(get(i_20280, NM(56), SITE(23901)), TX(195)) && US2_20282)) {
{
if (!f2164(get(i_20280, NM(77), SITE(23902)), MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
return undefined;
}
Value a2_20310 = f2165(get(i_20280, NM(77), SITE(23903)), L3_18624, hot4_20281); Value n3_20311 = (equal(get(st4_18570, NM(865), SITE(23906)), TX(659)) ? Value((Jround(((num(get(i_20280, NM(167), SITE(23904))) / 1.609) / 5.0)) * 5.0)) : get(i_20280, NM(167), SITE(23905))); const Value t37424 = listOf(({ Value t37423 = get(i_20280, NM(77), SITE(23907)); f2161(t37423, z_20283, Value(1.9), Value(19.0), Value(24.0), ({ const Value t37421[] = {({ const Value t37422[] = {get(L3_18624->v, NM(78), SITE(23908)), G.WHITE8_1699, Value((0.82 * num(a2_20310)))}; call(G.mixc2_1626, undefined, t37422, uint32_t(3)); })}; call(G.css2_1625, undefined, t37421, uint32_t(1)); }), TX(1836), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20312 = element(t37424, 0.0); Value y_20313 = element(t37424, 1.0);
(void)f2166(TX(1837), x_20312, Value((num(y_20313) - 5.4)), TX(1836), 5.0, 700.0, c2_18567);
(void)f2166(TX(1838), x_20312, Value((num(y_20313) - 0.6)), TX(1836), 5.0, 700.0, c2_18567);
(void)({ Value t37425 = add(y_20313, Value(9.4)); f2166(n3_20311, x_20312, t37425, TX(1836), (less(n3_20311, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_18567); });
(void)({ const double t37426 = 1.0; set(c2_18567->v, NM(45), Value(t37426), SITE(23909)); t37426; });
return undefined;
}
}
if ((equal(get(i_20280, NM(56), SITE(23910)), TX(195)) && f2164(get(i_20280, NM(77), SITE(23911)), MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580))) {
{
Value a2_20314 = f2165(get(i_20280, NM(77), SITE(23912)), L3_18624, hot4_20281); Value x_20315 = f2216(get(i_20280, NM(77), SITE(23913)), z_20283, carX_18598, s2_18590, f3_18588, dz_18580); double y_20316 = f2217(({ const Value t37427 = world_18569; ({ const Value t37428[] = {get(i_20280, NM(77), SITE(23914))}; invoke(t37427, NM(40), SITE(23915), t37428, uint32_t(1)); }); }), z_20283, yh_18600, H0_18597, f3_18588, dz_18580); double yy_20317 = (y_20316 - (2.5 * K_20284)); double R3_20318 = 8.6;
(void)({ Value t37432 = c2_18567->v; ({ const Value t37431 = ({ const Value t37429[] = {({ const Value t37430[] = {line8_18662->v, pale2_18661->v, Value(0.45)}; call(G.mixc2_1626, undefined, t37430, uint32_t(3)); }), Value(0.9)}; call(G.css2_1625, undefined, t37429, uint32_t(2)); }); set(t37432, NM(158), t37431, SITE(23916)); t37431; }); });
(void)({ const double t37433 = Jmax(1.4, (0.07 * K_20284)); set(c2_18567->v, NM(162), Value(t37433), SITE(23917)); t37433; });
(void)({ const Value t37434 = c2_18567->v; invoke(t37434, NM(159), SITE(23918), nullptr, uint32_t(0)); });
(void)({ const Value t37435 = c2_18567->v; ({ const Value t37436[] = {x_20315, Value(y_20316)}; invoke(t37435, NM(166), SITE(23919), t37436, uint32_t(2)); }); });
(void)({ const Value t37437 = c2_18567->v; ({ const Value t37438[] = {x_20315, Value((yy_20317 + R3_20318))}; invoke(t37437, NM(165), SITE(23920), t37438, uint32_t(2)); }); });
(void)({ const Value t37439 = c2_18567->v; invoke(t37439, NM(163), SITE(23921), nullptr, uint32_t(0)); });
(void)({ Value t37442 = c2_18567->v; ({ const double t37441 = (1.0 - (0.5 * num(({ const Value t37440[] = {Value(((num(smear_18667->v) * K_20284) / 30.0))}; call(G.clamp4_220, undefined, t37440, uint32_t(1)); })))); set(t37442, NM(45), Value(t37441), SITE(23922)); t37441; }); });
(void)({ const Value t37443 = c2_18567->v; invoke(t37443, NM(159), SITE(23923), nullptr, uint32_t(0)); });
(void)({ const Value t37444 = c2_18567->v; ({ const Value t37445[] = {x_20315, Value(yy_20317), Value(R3_20318), Value(0.0), Value(G.TAU33_1688)}; invoke(t37444, NM(175), SITE(23924), t37445, uint32_t(5)); }); });
(void)({ Value t37449 = c2_18567->v; ({ const Value t37448 = ({ const Value t37446[] = {({ const Value t37447[] = {get(L3_18624->v, NM(78), SITE(23925)), G.WHITE8_1699, Value((0.82 * num(a2_20314)))}; call(G.mixc2_1626, undefined, t37447, uint32_t(3)); })}; call(G.css2_1625, undefined, t37446, uint32_t(1)); }); set(t37449, NM(25), t37448, SITE(23926)); t37448; }); });
(void)({ const Value t37450 = c2_18567->v; invoke(t37450, NM(161), SITE(23927), nullptr, uint32_t(0)); });
if (truthy(get(i_20280, NM(167), SITE(23928)))) {
{
(void)({ Value t37454 = c2_18567->v; ({ const Value t37453 = ({ const Value t37451[] = {({ const Value t37452[] = {get(L3_18624->v, NM(78), SITE(23929)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_20314}; call(G.mixc2_1626, undefined, t37452, uint32_t(3)); })}; call(G.css2_1625, undefined, t37451, uint32_t(1)); }); set(t37454, NM(158), t37453, SITE(23930)); t37453; }); });
(void)({ const double t37455 = 2.2; set(c2_18567->v, NM(162), Value(t37455), SITE(23931)); t37455; });
(void)({ const Value t37456 = c2_18567->v; invoke(t37456, NM(159), SITE(23932), nullptr, uint32_t(0)); });
(void)({ const Value t37457 = c2_18567->v; ({ const Value t37458[] = {x_20315, Value(yy_20317), Value((R3_20318 - 1.2)), Value(0.0), Value(G.TAU33_1688)}; invoke(t37457, NM(175), SITE(23933), t37458, uint32_t(5)); }); });
(void)({ const Value t37459 = c2_18567->v; invoke(t37459, NM(163), SITE(23934), nullptr, uint32_t(0)); });
(void)({ Value t37460 = (equal(get(st4_18570, NM(865), SITE(23937)), TX(659)) ? Value((Jround(((num(get(i_20280, NM(167), SITE(23935))) / 1.609) / 5.0)) * 5.0)) : get(i_20280, NM(167), SITE(23936))); f2166(t37460, x_20315, Value((yy_20317 + 3.8)), TX(1836), (less(get(i_20280, NM(167), SITE(23938)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_18567); });
}
} else {
{
(void)({ const Value t37461 = TX(333); set(c2_18567->v, NM(158), t37461, SITE(23939)); t37461; });
(void)({ const double t37462 = 1.0; set(c2_18567->v, NM(162), Value(t37462), SITE(23940)); t37462; });
(void)({ const Value t37463 = c2_18567->v; invoke(t37463, NM(159), SITE(23941), nullptr, uint32_t(0)); });
for (Walk t37464(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t37464.next();) { Value q2_20319 = t37464.now();
{
(void)({ const Value t37465 = c2_18567->v; ({ const Value t37466[] = {add(Value((num(x_20315) - 5.0)), q2_20319), Value(((yy_20317 + 5.0) + (num(q2_20319) * 0.5)))}; invoke(t37465, NM(166), SITE(23942), t37466, uint32_t(2)); }); });
(void)({ const Value t37467 = c2_18567->v; ({ const Value t37468[] = {add(add(x_20315, Value(5.0)), q2_20319), Value(((yy_20317 - 5.0) + (num(q2_20319) * 0.5)))}; invoke(t37467, NM(165), SITE(23943), t37468, uint32_t(2)); }); });
}
}
(void)({ const Value t37469 = c2_18567->v; invoke(t37469, NM(163), SITE(23944), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37470 = 1.0; set(c2_18567->v, NM(45), Value(t37470), SITE(23945)); t37470; });
}
}

if (equal(get(i_20280, NM(56), SITE(23946)), TX(175))) {
(void)({ Value t37475 = get(i_20280, NM(77), SITE(23947)); Value t37476 = get(i_20280, NM(64), SITE(23948)); f2168(t37475, t37476, (equal(get(st4_18570, NM(865), SITE(23953)), TX(659)) ? add(({ const Value t37471 = Value(Jround((num(get(i_20280, NM(40), SITE(23949))) * 3.281))); ({ const Value t37472[] = {TX(1839)}; invoke(t37471, NM(1454), SITE(23950), t37472, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37473 = get(i_20280, NM(40), SITE(23951)); ({ const Value t37474[] = {TX(1839)}; invoke(t37473, NM(1454), SITE(23952), t37474, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23954)), TX(52))) {
{
Value id_20330 = get(get(world_18569, NM(78), SITE(23955)), NM(49), SITE(23956));
(void)({ Value t37477 = get(i_20280, NM(77), SITE(23957)); Value t37478 = get(i_20280, NM(64), SITE(23958)); Value t37479 = (equal(id_20330, TX(35)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_20330, TX(42)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2168(t37477, t37478, null, t37479, (equal(id_20330, TX(35)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
}
if (equal(get(i_20280, NM(56), SITE(23959)), TX(173))) {
(void)({ Value t37484 = get(i_20280, NM(77), SITE(23960)); Value t37485 = add(TX(1841), get(i_20280, NM(115), SITE(23961))); f2168(t37484, t37485, (equal(get(st4_18570, NM(865), SITE(23966)), TX(659)) ? add(({ const Value t37480 = Value(Jround((num(get(i_20280, NM(40), SITE(23962))) * 3.281))); ({ const Value t37481[] = {TX(1839)}; invoke(t37480, NM(1454), SITE(23963), t37481, uint32_t(1)); }); }), TX(1840)) : add(({ const Value t37482 = get(i_20280, NM(40), SITE(23964)); ({ const Value t37483[] = {TX(1839)}; invoke(t37482, NM(1454), SITE(23965), t37483, uint32_t(1)); }); }), TX(1759))), undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23967)), TX(56))) {
(void)({ double t37486 = (num(get(i_20280, NM(77), SITE(23968))) - 45.0); f2168(Value(t37486), get(i_20280, NM(64), SITE(23969)), undefined, undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23970)), TX(47))) {
(void)({ double t37491 = (num(get(i_20280, NM(77), SITE(23971))) - 130.0); Value t37492 = get(i_20280, NM(64), SITE(23972)); f2168(Value(t37491), t37492, (equal(get(st4_18570, NM(865), SITE(23979)), TX(659)) ? add(({ const Value t37487 = Value((num(get(i_20280, NM(58), SITE(23973))) / 1609.0)); ({ const Value t37488[] = {Value(1.0)}; invoke(t37487, NM(174), SITE(23974), t37488, uint32_t(1)); }); }), TX(1833)) : (less(get(i_20280, NM(58), SITE(23978)), Value(950.0), 1) ? add(({ const Value t37489 = Value((num(get(i_20280, NM(58), SITE(23975))) / 1000.0)); ({ const Value t37490[] = {Value(1.0)}; invoke(t37489, NM(174), SITE(23976), t37490, uint32_t(1)); }); }), TX(1834)) : add(Value((Jround((num(get(i_20280, NM(58), SITE(23977))) / 10.0)) * 10.0)), TX(1759)))), undefined, undefined, c2_18567, board9_18802, z_20283, US2_20282, L3_18624, PX_18603, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580, hot4_20281, PY_18604, world_18569, smear_18667, line8_18662, yh_18600, H0_18597); });
}
if (equal(get(i_20280, NM(56), SITE(23980)), TX(41))) {
for (Walk t37493(listed({Value(1000.0), Value(300.0)})); t37493.next();) { Value e_20331 = t37493.now();
{
double X_20332 = (({ Value t37494 = get(i_20280, NM(77), SITE(23981)); (num(t37494) - num(get(G.STOP_672, NM(100), SITE(23982)))); }) - num(e_20331));
if (!f2164(Value(X_20332), 90.0, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
continue;
}
Value q2_20333 = f2165(Value(X_20332), L3_18624, hot4_20281); Value t_20334 = (equal(e_20331, Value(1000.0)) ? (equal(get(st4_18570, NM(865), SITE(23983)), TX(659)) ? TX(1842) : TX(1843)) : (equal(get(st4_18570, NM(865), SITE(23984)), TX(659)) ? TX(1844) : TX(1845))); const Value t37499 = listOf(({ Value t37498 = ({ const Value t37495[] = {({ const Value t37496[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_20333}; call(G.mixc2_1626, undefined, t37496, uint32_t(3)); })}; call(G.css2_1625, undefined, t37495, uint32_t(1)); }); f2161(Value(X_20332), z_20283, Value(1.6), Value((US2_20282 ? 66.0 : 56.0)), Value((US2_20282 ? 26.0 : 17.0)), t37498, ({ const Value t37497[] = {G.WHITE8_1699, Value((0.7 * num(q2_20333)))}; call(G.css2_1625, undefined, t37497, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20335 = element(t37499, 0.0); Value y_20336 = element(t37499, 1.0);
if (US2_20282) {
{
(void)({ double t37501 = (num(y_20336) - 1.0); f2166(TX(1846), x_20335, Value(t37501), ({ const Value t37500[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37500, uint32_t(2)); }), 10.5, MISSING, c2_18567); });
(void)({ Value t37503 = add(y_20336, Value(9.5)); f2166(t_20334, x_20335, t37503, ({ const Value t37502[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37502, uint32_t(2)); }), 9.5, MISSING, c2_18567); });
}
} else {
{
(void)({ double t37505 = (num(x_20335) - 20.0); Value t37506 = add(y_20336, Value(4.8)); f2166(TX(1440), Value(t37505), t37506, ({ const Value t37504[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37504, uint32_t(2)); }), 13.0, 700.0, c2_18567); });
(void)f2169((num(x_20335) - 6.0), y_20336, q2_20333, c2_18567);
(void)({ Value t37508 = add(x_20335, Value(14.0)); Value t37509 = add(y_20336, Value(4.0)); f2166(t_20334, t37508, t37509, ({ const Value t37507[] = {G.WHITE8_1699, q2_20333}; call(G.css2_1625, undefined, t37507, uint32_t(2)); }), 10.0, MISSING, c2_18567); });
}
}
(void)({ const double t37510 = 1.0; set(c2_18567->v, NM(45), Value(t37510), SITE(23985)); t37510; });
}
}
}
if ((((equal(get(i_20280, NM(56), SITE(23986)), TX(41)) || equal(get(i_20280, NM(56), SITE(23987)), TX(176))) && f2164(Value((num(get(i_20280, NM(77), SITE(23988))) - 20.0)), MISSING, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) && !truthy(get(element(RG_18581->v, get(({ const Value t37511 = world_18569; ({ const Value t37512[] = {get(i_20280, NM(77), SITE(23989))}; invoke(t37511, NM(87), SITE(23990), t37512, uint32_t(1)); }); }), NM(89), SITE(23991))), NM(127), SITE(23992))))) {
{
bool wide4_20337 = (US2_20282 && equal(get(i_20280, NM(56), SITE(23993)), TX(41))); const Value t37518 = listOf(({ double t37516 = (num(get(i_20280, NM(77), SITE(23994))) - 20.0); Value t37517 = ({ const Value t37513[] = {({ const Value t37514[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2165(get(i_20280, NM(77), SITE(23995)), L3_18624, hot4_20281)}; call(G.mixc2_1626, undefined, t37514, uint32_t(3)); })}; call(G.css2_1625, undefined, t37513, uint32_t(1)); }); f2161(Value(t37516), z_20283, Value(1.5), Value((wide4_20337 ? 54.0 : 15.0)), Value(15.0), t37517, ({ const Value t37515[] = {G.WHITE8_1699, Value(0.7)}; call(G.css2_1625, undefined, t37515, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20338 = element(t37518, 0.0); Value y_20339 = element(t37518, 1.0);
if (equal(get(i_20280, NM(56), SITE(23996)), TX(41))) {
(void)({ Value t37520 = add(y_20339, Value((wide4_20337 ? 3.8 : 4.6))); f2166((wide4_20337 ? TX(1846) : TX(1440)), x_20338, t37520, ({ const Value t37519[] = {G.WHITE8_1699, Value(0.95)}; call(G.css2_1625, undefined, t37519, uint32_t(2)); }), (wide4_20337 ? 10.5 : 13.0), MISSING, c2_18567); });
} else {
{
(void)({ Value t37523 = c2_18567->v; ({ const Value t37522 = ({ const Value t37521[] = {G.WHITE8_1699, Value(0.95)}; call(G.css2_1625, undefined, t37521, uint32_t(2)); }); set(t37523, NM(158), t37522, SITE(23997)); t37522; }); });
(void)({ const double t37524 = 1.1; set(c2_18567->v, NM(162), Value(t37524), SITE(23998)); t37524; });
(void)({ const Value t37525 = c2_18567->v; invoke(t37525, NM(159), SITE(23999), nullptr, uint32_t(0)); });
(void)({ const Value t37526 = c2_18567->v; ({ const Value t37527[] = {Value((num(x_20338) - 5.0)), add(y_20339, Value(3.5))}; invoke(t37526, NM(166), SITE(24000), t37527, uint32_t(2)); }); });
(void)({ const Value t37528 = c2_18567->v; ({ const Value t37529[] = {Value((num(x_20338) - 1.5)), Value((num(y_20339) - 2.5))}; invoke(t37528, NM(165), SITE(24001), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_18567->v; ({ const Value t37531[] = {add(x_20338, Value(1.0)), add(y_20339, Value(1.0))}; invoke(t37530, NM(165), SITE(24002), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_18567->v; ({ const Value t37533[] = {add(x_20338, Value(2.8)), Value((num(y_20339) - 1.0))}; invoke(t37532, NM(165), SITE(24003), t37533, uint32_t(2)); }); });
(void)({ const Value t37534 = c2_18567->v; ({ const Value t37535[] = {add(x_20338, Value(5.4)), add(y_20339, Value(3.5))}; invoke(t37534, NM(165), SITE(24004), t37535, uint32_t(2)); }); });
(void)({ const Value t37536 = c2_18567->v; invoke(t37536, NM(163), SITE(24005), nullptr, uint32_t(0)); });
}
}
(void)({ const double t37537 = 1.0; set(c2_18567->v, NM(45), Value(t37537), SITE(24006)); t37537; });
}
}
return undefined;
}
Value w2163(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_18802 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_18570 = c.fn->held_()[10]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2163(c[0], c[1], world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, L3_18624, c2_18567, near13_18709, board9_18802, st4_18570, PY_18604, line8_18662, pale2_18661, smear_18667, RG_18581, land_18585, carX_18598, s2_18590, yh_18600, H0_18597)); }
// function 58396
Value w2174(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20368 = c[0]; Value i_20369 = c[1]; 
return (truthy(i_20369) ? ({ const Value t37673 = c2_18567->v; ({ Arr* t37674 = array(1); spread(t37674, q2_20368); const Value t37674r = invoke(t37673, NM(165), SITE(24086), t37674->a, uint32_t(t37674->n)); keep(t37674); t37674r; }); }) : ({ const Value t37675 = c2_18567->v; ({ Arr* t37676 = array(1); spread(t37676, q2_20368); const Value t37676r = invoke(t37675, NM(166), SITE(24087), t37676->a, uint32_t(t37676->n)); keep(t37676); t37676r; }); }));
}
// keep4 55061
Value f2249(Value key7_20771, Value x_20772, Value y_20773, Value m3_20774, Value b_20775, Value paint4_20776, Value mk_20777, Value STILL_18675, Box* c2_18567, Value still__18676, Value box10_18568, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* right_18602, Value world_18569, Box* land_18585, Box* s2_18590, Box* v_18577, Box* vel_18576, Box* f3_18588, Box* k_18587, Box* dz_18580, Box* PX_18603, Box* PY_18604, Box* H0_18597, Box* yh_18600, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* L3_18624, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* smear_18667, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { 

return (truthy(STILL_18675) ? ({ const Value t38593 = STILL_18675; ({ const Value t38594[] = {c2_18567->v, key7_20771, x_20772, y_20773, m3_20774, b_20775, still__18676, Value(function(w2251, "", 1, {st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0), paint4_20776, mk_20777}, 2)), Value(function(w2252, "", 1, {mk_20777, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2)), Value(((num(y_20773) - num(get(box10_18568, NM(8), SITE(24613)))) / num(m3_20774)))}; invoke(t38593, NM(307), SITE(24614), t38594, uint32_t(10)); }); }) : f2250(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), paint4_20776, mk_20777));
}
Value w2249(const Call& c) { (void)c; const Value STILL_18675 = c.fn->held_()[0]; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__18676 = c.fn->held_()[2]; const Value box10_18568 = c.fn->held_()[3]; const Value st4_18570 = c.fn->held_()[4]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_18569 = c.fn->held_()[13]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2249(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_18675, c2_18567, still__18676, box10_18568, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)); }
// top2 57592
Value f2302(Value i_21045, Box* X02_18701, double dX_18700, Value A3_18706, Box* seaNow_18691, Value world_18569, Box* PX_18603, Box* PY_18604, Value P14_18704, Value V3_18705, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double X_21046 = num(add(X02_18701->v, Value((num(i_21045) * dX_18700)))); Value z_21047 = ({ Value t38897 = element(A3_18706, i_21045); add(t38897, Value((truthy(seaNow_18691->v) ? (4.2 + (1.2 * num(({ const Value t38896[] = {get(world_18569, NM(106), SITE(24804)), Value(645.0), Value((X_21046 / 9.0))}; call(G.noise_225, undefined, t38896, uint32_t(3)); })))) : 5.0))); });
return listed({f2216(Value(X_21046), z_21047, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(Value(({ Value t38899 = element(P14_18704, i_21045); (num(t38899) - ({ Value t38898 = element(V3_18705, i_21045); (num(t38898) * (less(element(V3_18705, i_21045), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_21047, yh_18600, H0_18597, f3_18588, dz_18580))});
}
// lay4 58972
Value f2327(Value q2_21193, Value dir_21157, double up6_21175, double lean5_21176, Value x_21164, double y_21165) { 
(void)({ const Value t39067 = q2_21193; ({ const Value t39068[] = {dir_21157, Value(up6_21175), Value(lean5_21176), Value(1.0), x_21164, Value(y_21165)}; invoke(t39067, NM(1498), SITE(24942), t39068, uint32_t(6)); }); });
(void)({ const bool t39069 = true; set(q2_21193, NM(1155), Value(t39069), SITE(24943)); t39069; });
return undefined;
}
// end 59066
Value f2335(Value s2_21273, double D9_21231, Value H6_21236, double i0_21233, double R3_21232) { 
double q2_21274 = std::floor((num(s2_21273) / D9_21231)); double f3_21275 = ((num(s2_21273) / D9_21231) - q2_21274);
return ({ Value t39316 = f2334(q2_21274, H6_21236, i0_21233, R3_21232); add(t39316, Value((({ Value t39315 = f2334((q2_21274 + 1.0), H6_21236, i0_21233, R3_21232); (num(t39315) - num(f2334(q2_21274, H6_21236, i0_21233, R3_21232))); }) * f3_21275))); });
}
// function 62517
Value w2418(const Call& c) { (void)c;     Value q2_21738 = c[0]; 
return Value((truthy(get(q2_21738, NM(1067), SITE(25793))) ? 1.0 : 0.0));
}
// function 62565
Value w2423(const Call& c) { (void)c;   const Value x_21769 = c.fn->held_()[0]; const double w_21770 = num(c.fn->held_()[1]); Box* y_21774 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_21773 = num(c.fn->held_()[3]);  const Value t40275 = listOf(c[0]); Value a2_21777 = element(t40275, 0.0); Value b_21778 = element(t40275, 1.0); 
return listed({add(x_21769, Value((num(a2_21777) * w_21770))), add(({ Value t40276 = y_21774->v; add(t40276, Value((num(a2_21777) * tilt2_21773))); }), b_21778)});
}
// fill 62569
Value f2424(Value g_21779, Value col_21780, Value line8_21781, Value c2_21754) { 
(void)({ const Value t40277 = c2_21754; invoke(t40277, NM(159), SITE(25812), nullptr, uint32_t(0)); });
for (Walk t40278(g_21779); t40278.next();) { Value l_21782 = t40278.now();
(void)({ const Value t40279 = l_21782; ({ const Value t40280[] = {Value(function(w2425, "", 2, {c2_21754}, 2))}; invoke(t40279, NM(21), SITE(25813), t40280, uint32_t(1)); }); });
}
(void)({ const Value t40281 = col_21780; set(c2_21754, NM(25), t40281, SITE(25814)); t40281; });
(void)({ const Value t40282 = c2_21754; invoke(t40282, NM(161), SITE(25815), nullptr, uint32_t(0)); });
if (truthy(line8_21781)) {
{
(void)({ const Value t40283 = line8_21781; set(c2_21754, NM(158), t40283, SITE(25816)); t40283; });
(void)({ const double t40284 = 0.7; set(c2_21754, NM(162), Value(t40284), SITE(25817)); t40284; });
(void)({ const Value t40285 = c2_21754; invoke(t40285, NM(163), SITE(25818), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62584
Value w2427(const Call& c) { (void)c;     Value i_21805 = c[0]; 
return Value((!equal(get(i_21805, NM(56), SITE(25833)), TX(172)) || less(get(i_21805, NM(108), SITE(25834)), Value(90.0), 0)));
}
// googie 62630
Value f2435(Value K_21826, Value P14_21827, double a2_21828, Value o_21829) { Globals& G = *now_; 
const Value t40369 = K_21826; needObject(t40369); Value c2_21830 = get(t40369, NM(128), SITE(25871)); Value L3_21831 = get(t40369, NM(171), SITE(25872)); Value mat5_21832 = ({ const Value t40370[] = {K_21826}; call(G.near5_1887, undefined, t40370, uint32_t(1)); }); Value n3_21833 = ({ Value t40371 = G.COLS2_1919; element(t40371, Jmod(num(get(o_21829, NM(106), SITE(25873))), 6.0)); }); Value n22_21834 = ({ Value t40372 = G.COLS2_1919; element(t40372, Jmod(num(add(get(o_21829, NM(106), SITE(25874)), Value(3.0))), 6.0)); }); Value on13_21835 = ({ const Value t40373[] = {K_21826, get(o_21829, NM(106), SITE(25875))}; call(G.flick_1893, undefined, t40373, uint32_t(2)); }); Value H6_21836 = ({ const Value t40374 = get(o_21829, NM(182), SITE(25876)); truthy(t40374) ? t40374 : Value(13.0); }); Value panel_21837 = ({ const Value t40375[] = {({ Value t40376 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t40376, double(i32(num(get(o_21829, NM(106), SITE(25877)))) & i32(3.0))); })}; call(mat5_21832, undefined, t40375, uint32_t(1)); }); Value cream_21838 = ({ const Value t40377[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_21832, undefined, t40377, uint32_t(1)); });
(void)({ const Value t40378 = P14_21827; ({ const Value t40379[] = {Value((a2_21828 - 1.3)), Value(0.0), Value(0.34), Value((num(H6_21836) - 1.0)), ({ const Value t40380[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21832, undefined, t40380, uint32_t(1)); })}; invoke(t40378, NM(82), SITE(25878), t40379, uint32_t(5)); }); });
(void)({ const Value t40381 = P14_21827; ({ const Value t40382[] = {Value((a2_21828 + 1.0)), Value(0.0), Value(0.34), add(H6_21836, Value(0.6)), ({ const Value t40383[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_21832, undefined, t40383, uint32_t(1)); })}; invoke(t40381, NM(82), SITE(25879), t40382, uint32_t(5)); }); });
(void)({ const Value t40384[] = {K_21826, ({ const Value t40385 = P14_21827; ({ const Value t40386[] = {Value(a2_21828)}; invoke(t40385, NM(83), SITE(25880), t40386, uint32_t(1)); }); }), ({ const Value t40387 = P14_21827; ({ const Value t40388[] = {Value((num(H6_21836) - 2.6))}; invoke(t40387, NM(241), SITE(25881), t40388, uint32_t(1)); }); }), Value((11.0 * num(get(P14_21827, NM(235), SITE(25882))))), element(G.NEON2_1886, n3_21833), Value(((0.34 * num(get(L3_21831, NM(203), SITE(25883)))) * num(on13_21835)))}; call(G.glow_1890, undefined, t40384, uint32_t(6)); });
(void)({ const Value t40389 = P14_21827; ({ const Value t40390[] = {listed({listed({Value((a2_21828 - 5.2)), Value((num(H6_21836) - 1.5))}), listed({Value((a2_21828 - 4.4)), Value((num(H6_21836) - 0.1))}), listed({Value((a2_21828 + 4.6)), add(H6_21836, Value(1.1))}), listed({Value((a2_21828 + 5.6)), Value((num(H6_21836) - 0.2))}), listed({Value((a2_21828 + 4.9)), Value((num(H6_21836) - 1.5))}), listed({Value((a2_21828 - 1.0)), Value((num(H6_21836) - 2.9))})}), panel_21837}; invoke(t40389, NM(245), SITE(25884), t40390, uint32_t(2)); }); });
(void)({ const Value t40391[] = {K_21826, P14_21827, get(o_21829, NM(64), SITE(25885)), Value((a2_21828 + 0.1)), Value((num(H6_21836) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_21829, NM(64), SITE(25886)), SITE(25887))))))), get(G.NEON2_1886, NM(332), SITE(25888)), on13_21835}; call(G.neonText_1892, undefined, t40391, uint32_t(8)); });
(void)({ const Value t40392 = P14_21827; ({ const Value t40393[] = {Value((a2_21828 - 3.6)), Value((num(H6_21836) - 5.4)), Value(7.2), Value(2.3), cream_21838}; invoke(t40392, NM(82), SITE(25889), t40393, uint32_t(5)); }); });
(void)({ const Value t40394[] = {K_21826, P14_21827, ({ const Value t40395 = get(o_21829, NM(1515), SITE(25890)); truthy(t40395) ? t40395 : TX(1886); }), Value(a2_21828), Value((num(H6_21836) - 4.95)), Value(1.7), element(G.NEON2_1886, n3_21833), on13_21835}; call(G.neonText_1892, undefined, t40394, uint32_t(8)); });
(void)({ const Value t40396 = P14_21827; ({ const Value t40397[] = {Value((a2_21828 - 2.6)), Value((num(H6_21836) - 7.0)), Value(5.2), Value(1.2), ({ const Value t40398[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_21832, undefined, t40398, uint32_t(1)); })}; invoke(t40396, NM(82), SITE(25891), t40397, uint32_t(5)); }); });
(void)({ const Value t40399[] = {K_21826, P14_21827, ({ const Value t40401 = get(o_21829, NM(1516), SITE(25892)); truthy(t40401) ? t40401 : ({ Value t40400 = listed({TX(1887), TX(1888), TX(1889), TX(1890)}); element(t40400, Jmod(num(get(o_21829, NM(106), SITE(25893))), 4.0)); }); }), Value(a2_21828), Value((num(H6_21836) - 6.7)), Value(0.8), element(G.NEON2_1886, n22_21834)}; call(G.neonText_1892, undefined, t40399, uint32_t(7)); });
Value A3_21839 = listed({listed({Value((a2_21828 + 5.6)), Value((num(H6_21836) - 1.2))}), listed({Value((a2_21828 + 6.6)), Value((num(H6_21836) - 3.6))}), listed({Value((a2_21828 + 5.2)), Value((num(H6_21836) - 6.6))}), listed({Value((a2_21828 + 1.4)), Value((num(H6_21836) - 8.6))}), listed({Value((a2_21828 - 3.0)), Value((num(H6_21836) - 9.4))})});
(void)({ const Value t40402[] = {K_21826, P14_21827, listed({A3_21839}), get(G.NEON2_1886, NM(896), SITE(25894)), Value(1.5)}; call(G.tube3_1891, undefined, t40402, uint32_t(5)); });
(void)({ const Value t40403[] = {K_21826, P14_21827, listed({listed({listed({Value((a2_21828 - 1.6)), Value((num(H6_21836) - 8.4))}), listed({Value((a2_21828 - 3.2)), Value((num(H6_21836) - 9.4))}), listed({Value((a2_21828 - 1.8)), Value((num(H6_21836) - 10.4))})})}), get(G.NEON2_1886, NM(896), SITE(25895)), Value(1.5)}; call(G.tube3_1891, undefined, t40403, uint32_t(5)); });
if ((less(get(L3_21831, NM(203), SITE(25896)), Value(0.01), 1) && less(get(P14_21827, NM(235), SITE(25897)), Value(3.0), 1))) {
{ double e_21842 = 0.0;
for (; (e_21842 < 12.0); (e_21842 = (e_21842 + 1.0))) {
{
double u_21843 = ((e_21842 / 11.0) * 3.999); double q2_21844 = double(i32(u_21843) | i32(0.0)); Value x_21845 = ({ const Value t40405[] = {element(element(A3_21839, q2_21844), 0.0), element(element(A3_21839, (q2_21844 + 1.0)), 0.0), Value((u_21843 - q2_21844))}; call(G.mix3_221, undefined, t40405, uint32_t(3)); }); Value y_21846 = ({ const Value t40406[] = {element(element(A3_21839, q2_21844), 1.0), element(element(A3_21839, (q2_21844 + 1.0)), 1.0), Value((u_21843 - q2_21844))}; call(G.mix3_221, undefined, t40406, uint32_t(3)); });
if ((Jmod(({ double t40407 = e_21842; (t40407 + std::floor((num(get(K_21826, NM(123), SITE(25898))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t40410 = ({ const Value t40408 = K_21826; ({ const Value t40409[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L3_21831, NM(203), SITE(25899))}; invoke(t40408, NM(233), SITE(25900), t40409, uint32_t(2)); }); }); set(c2_21830, NM(25), t40410, SITE(25901)); t40410; });
(void)({ const Value t40411 = c2_21830; ({ const Value t40412[] = {Value((num(({ const Value t40413 = P14_21827; ({ const Value t40414[] = {x_21845}; invoke(t40413, NM(83), SITE(25902), t40414, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t40415 = P14_21827; ({ const Value t40416[] = {y_21846}; invoke(t40415, NM(241), SITE(25903), t40416, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t40411, NM(44), SITE(25904), t40412, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_21840 = Value(array()); double S210_21841 = 1.5;
{ double e_21847 = 0.0;
for (; (e_21847 < 8.0); (e_21847 = (e_21847 + 1.0))) {
{
double t_21848 = (({ double t40418 = (e_21847 / 8.0); (t40418 * G.TAU34_1881); }) + 0.2); double r_21849 = (truthy(double(i32(e_21847) & i32(1.0))) ? 0.8 : S210_21841);
(void)({ const Value t40419 = S37_21840; ({ const Value t40420[] = {listed({listed({Value((a2_21828 + 1.2)), add(H6_21836, Value(2.4))}), listed({Value(((a2_21828 + 1.2) + (std::cos(t_21848) * r_21849))), add(add(H6_21836, Value(2.4)), Value((std::sin(t_21848) * r_21849)))})})}; invoke(t40419, NM(2), SITE(25905), t40420, uint32_t(1)); }); });
}
} }
(void)({ const Value t40421[] = {K_21826, P14_21827, S37_21840, get(G.NEON2_1886, NM(896), SITE(25906)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t40422 = (num(get(K_21826, NM(123), SITE(25907))) * 2.2); add(Value(t40422), get(o_21829, NM(106), SITE(25908))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1891, undefined, t40421, uint32_t(6)); });
return undefined;
}
// fronts4 63622
Value f2439(Value K_21861) { Globals& G = *now_; 
const Value t40448 = K_21861; needObject(t40448); Value c2_21862 = get(t40448, NM(128), SITE(25915)); Value world_21863 = get(t40448, NM(119), SITE(25916)); Value right_21864 = get(t40448, NM(300), SITE(25917)); Value box10_21865 = get(t40448, NM(82), SITE(25918)); Value PX_21866 = get(t40448, NM(296), SITE(25919)); Value PY_21867 = get(t40448, NM(297), SITE(25920)); Value f3_21868 = get(t40448, NM(181), SITE(25921)); Value dz_21869 = get(t40448, NM(285), SITE(25922)); Value L3_21870 = get(t40448, NM(171), SITE(25923)); Value s2_21871 = get(t40448, NM(77), SITE(25924)); Value around_21872 = get(t40448, NM(197), SITE(25925)); Value clearOf_21873 = get(t40448, NM(305), SITE(25926)); double z_21874 = 60.0; double m3_21875 = (num(f3_21868) / num(add(Value(z_21874), dz_21869))); double G16_21876 = 15.5; double a2_21877 = std::floor(((num(s2_21871) - ((({ Value t40450 = ({ const Value t40449[] = {s2_21871, Value(z_21874)}; call(PX_21866, undefined, t40449, uint32_t(2)); }); (num(t40450) - num(get(box10_21865, NM(7), SITE(25927)))); }) + 90.0) / m3_21875)) / G16_21876)); double b_21878 = std::ceil((num(add(s2_21871, Value((((num(right_21864) - num(({ const Value t40451[] = {s2_21871, Value(z_21874)}; call(PX_21866, undefined, t40451, uint32_t(2)); }))) + 20.0) / m3_21875)))) / G16_21876)); Value mat5_21879 = ({ const Value t40452[] = {K_21861}; call(G.near5_1887, undefined, t40452, uint32_t(1)); }); Value ink_21880 = ({ const Value t40453 = K_21861; ({ const Value t40454[] = {get(K_21861, NM(48), SITE(25928)), Value(0.75)}; invoke(t40453, NM(233), SITE(25929), t40454, uint32_t(2)); }); });
(void)({ const double t40455 = 1.0; set(c2_21862, NM(162), Value(t40455), SITE(25930)); t40455; });
(void)({ const Value t40456 = ink_21880; set(c2_21862, NM(158), t40456, SITE(25931)); t40456; });
{ Box* i_21881 = box(Value(a2_21877));
for (bool t40457 = false;; t40457 = true) { if (t40457) { i_21881 = box(i_21881->v); (i_21881->v = Value((num(i_21881->v) + 1.0)));
 } if (!less(i_21881->v, Value(b_21878), 2)) break;
{
double X_21882 = (num(i_21881->v) * G16_21876); Value t_21884 = ({ const Value t40458[] = {K_21861, Value(X_21882)}; call(G.homeAt_308, undefined, t40458, uint32_t(2)); });
if (truthy(({ const bool t40464 = ((!truthy(t_21884) || (less(f2440(Value(0.0), world_21863, i_21881), Value(0.84), 1) && ({ Value t40460 = i_21881->v; !equal(t40460, element(({ const Value t40459[] = {world_21863, t_21884, Value(G16_21876), Value(1.0), Value(1.0)}; call(G.once_366, undefined, t40459, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t40461[] = {Value((X_21882 + 8.0)), Value(26.0)}; call(clearOf_21873, undefined, t40461, uint32_t(2)); }))); t40464 ? Value(t40464) : ({ const Value t40462 = around_21872; ({ const Value t40463[] = {Value(function(w2441, "", 1, {Value(X_21882)}, 2))}; invoke(t40462, NM(55), SITE(25932), t40463, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_21885 = element(({ const Value t40465[] = {world_21863, t_21884, Value(G16_21876), Value(1.0), Value(1.0)}; call(G.once_366, undefined, t40465, uint32_t(5)); }), 0.0);
Value q2_21886 = ({ const Value t40466[] = {get(world_21863, NM(106), SITE(25933)), i_21881->v}; call(G.plot_1939, undefined, t40466, uint32_t(2)); });
(void)({ Value t40472 = ({ const Value t40467[] = {K_21861, ({ const Value t40468[] = {Value(X_21882), Value(z_21874)}; call(PX_21866, undefined, t40468, uint32_t(2)); }), add(({ const Value t40469[] = {({ const Value t40470 = world_21863; ({ const Value t40471[] = {Value((X_21882 + 7.0))}; invoke(t40470, NM(40), SITE(25934), t40471, uint32_t(1)); }); }), Value(z_21874)}; call(PY_21867, undefined, t40469, uint32_t(2)); }), Value(2.0)), Value(m3_21875), ink_21880}; call(G.pen4_1889, undefined, t40467, uint32_t(5)); }); Value t40473 = Value(function(w2442, "", 1, {Value(reinterpret_cast<uint64_t>(i_21881), 0), chapel_21885, q2_21886, world_21863}, 2)); f2443(K_21861, t40472, t40473, mat5_21879, num(i_21881->v)); });
}
} }
return undefined;
}
Value w2439(const Call& c) { (void)c;  return Value(f2439(c[0])); }
// function 63701
Value w2450(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21890 = c.fn->held_()[0]; const Value P14_21891 = c.fn->held_()[1]; const double a2_21942 = num(c.fn->held_()[2]); const double H6_21938 = num(c.fn->held_()[3]); const double i_21894 = num(c.fn->held_()[4]); const Value on13_21943 = c.fn->held_()[5];  Value q2_21945 = c[0]; Value e_21946 = c[1]; 
return ({ const Value t40754[] = {K_21890, P14_21891, q2_21945, Value((a2_21942 + 0.57)), Value(((H6_21938 - 0.75) - (num(e_21946) * 0.9))), Value(0.86), ({ Value t40755 = G.NEON2_1886; element(t40755, element(G.COLS2_1919, (truthy(double(i32(i_21894) & i32(3.0))) ? double(i32((Jmod(i_21894, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21943}; call(G.neonText_1892, undefined, t40754, uint32_t(8)); });
}
// function 63970
Value w2457(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21985 = c.fn->held_()[0]; const Value x02_21977 = c.fn->held_()[1]; const Value SP_21979 = c.fn->held_()[2]; const Value Y_21980 = c.fn->held_()[3]; const Value K_21973 = c.fn->held_()[4]; const Value bands_21982 = c.fn->held_()[5]; const Value z_21974 = c.fn->held_()[6]; const double wave_21984 = num(c.fn->held_()[7]); const double m3_21989 = num(c.fn->held_()[8]); const Value sd_21987 = c.fn->held_()[9]; const Value i0_21975 = c.fn->held_()[10]; const Value dx_21978 = c.fn->held_()[11]; const Value css12_21986 = c.fn->held_()[12]; const double al_21983 = num(c.fn->held_()[13]);  Value a2_21991 = c[0]; Value b_21992 = c[1]; 
(void)({ const Value t40779 = c2_21985; invoke(t40779, NM(31), SITE(26082), nullptr, uint32_t(0)); });
(void)({ const Value t40780 = c2_21985; invoke(t40780, NM(159), SITE(26083), nullptr, uint32_t(0)); });
(void)({ const Value t40781 = c2_21985; ({ const Value t40782[] = {add(x02_21977, Value((num(a2_21991) * num(SP_21979)))), element(Y_21980, a2_21991)}; invoke(t40781, NM(166), SITE(26084), t40782, uint32_t(2)); }); });
{ Value i_21993 = add(a2_21991, Value(1.0));
for (; less(i_21993, b_21992, 2); (i_21993 = Value((num(i_21993) + 1.0)))) {
(void)({ const Value t40784 = c2_21985; ({ const Value t40785[] = {add(x02_21977, Value((num(i_21993) * num(SP_21979)))), element(Y_21980, i_21993)}; invoke(t40784, NM(165), SITE(26085), t40785, uint32_t(2)); }); });
} }
(void)({ const Value t40786 = c2_21985; ({ const Value t40787[] = {add(x02_21977, Value((num(b_21992) * num(SP_21979)))), add(get(K_21973, NM(294), SITE(26086)), Value(4.0))}; invoke(t40786, NM(165), SITE(26087), t40787, uint32_t(2)); }); });
(void)({ const Value t40788 = c2_21985; ({ const Value t40789[] = {add(x02_21977, Value((num(a2_21991) * num(SP_21979)))), add(get(K_21973, NM(294), SITE(26088)), Value(4.0))}; invoke(t40788, NM(165), SITE(26089), t40789, uint32_t(2)); }); });
(void)({ const Value t40790 = c2_21985; invoke(t40790, NM(164), SITE(26090), nullptr, uint32_t(0)); });
(void)({ const Value t40791 = c2_21985; invoke(t40791, NM(290), SITE(26091), nullptr, uint32_t(0)); });
for (Walk t40792(bands_21982); t40792.next();) { const Value t40793 = listOf(t40792.now()); Value h0_21994 = element(t40793, 0.0); Value h1_21995 = element(t40793, 1.0); Value q2_21996 = element(t40793, 2.0); Value key7_21997 = element(t40793, 3.0);
{
Value y02_21998 = ({ const Value t40794 = K_21973; ({ const Value t40795[] = {h0_21994, z_21974}; invoke(t40794, NM(297), SITE(26092), t40795, uint32_t(2)); }); }); Value y12_21999 = ({ const Value t40796 = K_21973; ({ const Value t40797[] = {h1_21995, z_21974}; invoke(t40796, NM(297), SITE(26093), t40797, uint32_t(2)); }); });
if (((((num(y02_21998) - num(y12_21999)) < 0.5) || less(y12_21999, get(K_21973, NM(294), SITE(26094)), 1)) || less(y02_21998, Value((num(get(K_21973, NM(612), SITE(26095))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t40798 = c2_21985; invoke(t40798, NM(159), SITE(26096), nullptr, uint32_t(0)); });
double st4_22000 = 3.0;
{ Value i_22001 = a2_21991;
for (; ({ Value t40800 = i_22001; less(t40800, add(b_21992, Value(st4_22000)), 2); }); (void)(i_22001 = add(i_22001, Value(st4_22000)))) {
{
double e_22002 = Jmin(num(i_22001), num(b_21992));
(void)({ const Value t40801 = c2_21985; ({ const Value t40802[] = {add(x02_21977, Value((e_22002 * num(SP_21979)))), add(y12_21999, Value((((wave_21984 * m3_21989) * 3.0) * num(({ const Value t40803[] = {sd_21987, add(Value(1780.0), key7_21997), Value(({ double t40804 = (num(add(i0_21975, Value(e_22002))) * num(dx_21978)); (t40804 / ((num(z_21974) * 0.1) + 20.0)); }))}; call(G.noise_225, undefined, t40803, uint32_t(3)); })))))}; invoke(t40801, NM(165), SITE(26097), t40802, uint32_t(2)); }); });
}
} }
{ Value i_22003 = b_21992;
for (; ({ Value t40806 = i_22003; less(t40806, Value((num(a2_21991) - st4_22000)), 3); }); (void)(i_22003 = Value((num(i_22003) - st4_22000)))) {
{
double e_22004 = Jmax(num(i_22003), num(a2_21991));
(void)({ const Value t40807 = c2_21985; ({ const Value t40808[] = {add(x02_21977, Value((e_22004 * num(SP_21979)))), add(y02_21998, Value((((wave_21984 * m3_21989) * 3.0) * num(({ const Value t40809[] = {sd_21987, add(Value(1781.0), key7_21997), Value(({ double t40810 = (num(add(i0_21975, Value(e_22004))) * num(dx_21978)); (t40810 / ((num(z_21974) * 0.1) + 20.0)); }))}; call(G.noise_225, undefined, t40809, uint32_t(3)); })))))}; invoke(t40807, NM(165), SITE(26098), t40808, uint32_t(2)); }); });
}
} }
(void)({ const Value t40811 = c2_21985; invoke(t40811, NM(164), SITE(26099), nullptr, uint32_t(0)); });
(void)({ const Value t40819 = ({ const Value t40812[] = {({ const Value t40813 = K_21973; ({ const Value t40814[] = {z_21974, ({ const Value t40815 = K_21973; ({ const Value t40816[] = {({ const Value t40817 = get(K_21973, NM(171), SITE(26100)); ({ const Value t40818[] = {q2_21996}; invoke(t40817, NM(267), SITE(26101), t40818, uint32_t(1)); }); }), Value(0.8)}; invoke(t40815, NM(281), SITE(26102), t40816, uint32_t(2)); }); })}; invoke(t40813, NM(284), SITE(26103), t40814, uint32_t(2)); }); }), Value(al_21983)}; call(css12_21986, undefined, t40812, uint32_t(2)); }); set(c2_21985, NM(25), t40819, SITE(26104)); t40819; });
(void)({ const Value t40820 = c2_21985; invoke(t40820, NM(161), SITE(26105), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40821 = c2_21985; invoke(t40821, NM(38), SITE(26106), nullptr, uint32_t(0)); });
return undefined;
}
// function 69279
Value w2582(const Call& c) { (void)c;   const double Xa_22857 = num(c.fn->held_()[0]); const Value Xb_22858 = c.fn->held_()[1];  Value q3_22872 = c[0]; 
return Value((((equal(get(q3_22872, NM(56), SITE(27264)), TX(52)) && !truthy(get(q3_22872, NM(94), SITE(27265)))) && less(get(q3_22872, NM(75), SITE(27266)), Value(Xa_22857), 1)) && less(get(q3_22872, NM(77), SITE(27267)), Xb_22858, 0)));
}
// windows3 75870
Value f2816(double a2_24745, double b_24746, double w_24747, double h4_24748, double cols_24749, double rows3_24750, Value dark5_24751, double k0_24752, double i_24736, Value c2_24740, Value P14_24733, Value K_24732, Value L3_24739) { Globals& G = *now_; 
Value q2_24753 = Value(object());
{ double e_24756 = 0.0;
for (; (e_24756 < rows3_24750); (e_24756 = (e_24756 + 1.0))) {
{ double k_24757 = 0.0;
for (; (k_24757 < cols_24749); (k_24757 = (k_24757 + 1.0))) {
{
Value v_24758 = ({ const Value t46744[] = {Value(i_24736), Value(((e_24756 * 17.0) + k0_24752)), Value(k_24757)}; call(G.hash_224, undefined, t46744, uint32_t(3)); }); double key7_24759 = std::floor((num(v_24758) * 6.0));
(void)({ const Value t46748 = ({ const Value t46746 = q2_24753; const Value t46747 = Value(key7_24759); Value t46745 = element(t46746, t46747); if (!truthy(t46745)) { t46745 = Value(array()); put(t46746, t46747, t46745); } t46745; }); ({ const Value t46749[] = {listed({Value((a2_24745 + (((k_24757 + 0.16) * w_24747) / cols_24749))), Value((b_24746 + (((e_24756 + 0.24) * h4_24748) / rows3_24750)))})}; invoke(t46748, NM(2), SITE(29630), t46749, uint32_t(1)); }); });
}
} }
} }
double ww_24754 = ((w_24747 / cols_24749) * 0.68); double hh_24755 = ((h4_24748 / rows3_24750) * 0.56);
for (Keys t46750(q2_24753); t46750.next();) { Value key7_24760 = t46750.now();
{
(void)({ const Value t46751 = c2_24740; invoke(t46751, NM(159), SITE(29631), nullptr, uint32_t(0)); });
for (Walk t46752(element(q2_24753, key7_24760)); t46752.next();) { const Value t46753 = listOf(t46752.now()); Value x_24761 = element(t46753, 0.0); Value y_24762 = element(t46753, 1.0);
(void)({ const Value t46754 = c2_24740; ({ const Value t46755[] = {({ const Value t46756 = P14_24733; ({ const Value t46757[] = {x_24761}; invoke(t46756, NM(83), SITE(29632), t46757, uint32_t(1)); }); }), ({ const Value t46758 = P14_24733; ({ const Value t46759[] = {add(y_24762, Value(hh_24755))}; invoke(t46758, NM(241), SITE(29633), t46759, uint32_t(1)); }); }), Value((ww_24754 * num(get(P14_24733, NM(235), SITE(29634))))), Value((hh_24755 * num(get(P14_24733, NM(235), SITE(29635)))))}; invoke(t46754, NM(214), SITE(29636), t46755, uint32_t(4)); }); });
}
(void)({ const Value t46770 = ({ const Value t46760 = K_24732; ({ const Value t46761[] = {({ const Value t46762 = K_24732; ({ const Value t46763[] = {({ const Value t46764 = K_24732; ({ const Value t46765[] = {({ const Value t46766 = L3_24739; ({ const Value t46767[] = {dark5_24751}; invoke(t46766, NM(267), SITE(29637), t46767, uint32_t(1)); }); }), get(L3_24739, NM(274), SITE(29638)), Value((0.18 + (0.05 * num(key7_24760))))}; invoke(t46764, NM(234), SITE(29639), t46765, uint32_t(3)); }); }), ((Jmod(num(key7_24760), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM13_2306), Value((0.9 * num(({ const Value t46768 = L3_24739; ({ const Value t46769[] = {Value(((num(key7_24760) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_24760))))}; invoke(t46768, NM(269), SITE(29640), t46769, uint32_t(2)); }); }))))}; invoke(t46762, NM(234), SITE(29641), t46763, uint32_t(3)); }); })}; invoke(t46760, NM(233), SITE(29642), t46761, uint32_t(1)); }); }); set(c2_24740, NM(25), t46770, SITE(29643)); t46770; });
(void)({ const Value t46771 = c2_24740; invoke(t46771, NM(161), SITE(29644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83468
Value w2935(const Call& c) { (void)c;   const double a2_25830 = num(c.fn->held_()[0]); const double w_25831 = num(c.fn->held_()[1]);  Value __25866 = c[0]; Value e_25867 = c[1]; 
return listed({listed({Value((a2_25830 + ((num(e_25867) * w_25831) / 4.0))), Value(0.5)}), listed({Value((a2_25830 + ((num(e_25867) * w_25831) / 4.0))), Value(3.1)})});
}
// one8 90489
double f3213(double e_27910, double n3_27911, Value Q2_27898) { Globals& G = *now_; 
return double(i32((num(({ const Value t53891[] = {get(Q2_27898, NM(106), SITE(33874)), Value(7801.0), Value(e_27910)}; call(G.hash_224, undefined, t53891, uint32_t(3)); })) * n3_27911)) | i32(0.0));
}
// function 90588
Value w3237(const Call& c) { Globals& G = *now_; (void)c;     Value x_27983 = c[0]; Value e_27984 = c[1]; 
return ({ const Value t54009[] = {Value(std::tan(({ Value t54011 = ({ const Value t54010[] = {e_27984, Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t54010, uint32_t(3)); }); (num(t54011) * G.RAD8_2783); })))}; call(G.space_2787, undefined, t54009, uint32_t(1)); });
}
// function 91498
Value w3278(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1]; const Value S37_28428 = c.fn->held_()[2]; Box* k_28429 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3287(K_28423, q2_28427, S37_28428, num(k_28429->v));
}
// kerb 91527
Value f3284(Value K_28446, Value q2_28447) { Globals& G = *now_; 
const Value t54955 = K_28446; needObject(t54955); Value c2_28448 = get(t54955, NM(128), SITE(34512)); Value PX_28449 = get(t54955, NM(296), SITE(34513)); Value PY_28450 = get(t54955, NM(297), SITE(34514)); Value f3_28451 = get(t54955, NM(181), SITE(34515)); Value dz_28452 = get(t54955, NM(285), SITE(34516)); double a2_28454 = ({ Value t54956 = get(q2_28447, NM(95), SITE(34517)); Jmax(num(t54956), (num(get(K_28446, NM(117), SITE(34518))) - 3.0)); }); double b_28455 = ({ Value t54957 = get(q2_28447, NM(96), SITE(34519)); Jmin(num(t54957), num(add(get(K_28446, NM(118), SITE(34520)), Value(3.0)))); });
if ((b_28455 <= a2_28454)) {
return undefined;
}
(void)({ double t54960 = (num(G.Z0_2803) - 0.1); f3286(t54960, 0.0, Value(26.9), 0.0, ({ const Value t54958[] = {K_28446, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t54959[] = {K_28446}; call(G.soft5_2812, undefined, t54959, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54958, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446); });
(void)f3286(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t54961[] = {K_28446, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit4_2813, undefined, t54961, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446);
(void)({ const Value t54962 = c2_28448; invoke(t54962, NM(159), SITE(34521), nullptr, uint32_t(0)); });
{ double X_28465 = std::ceil(a2_28454);
for (; (X_28465 < b_28455); (void)(X_28465 = (X_28465 + 1.0))) {
{
(void)({ const Value t54964 = c2_28448; ({ const Value t54965[] = {({ const Value t54966[] = {Value(X_28465), Value(28.0)}; call(PX_28449, undefined, t54966, uint32_t(2)); }), ({ const Value t54967[] = {f3285(X_28465, K_28446), Value(28.0)}; call(PY_28450, undefined, t54967, uint32_t(2)); })}; invoke(t54964, NM(166), SITE(34522), t54965, uint32_t(2)); }); });
(void)({ const Value t54968 = c2_28448; ({ const Value t54969[] = {({ const Value t54970[] = {Value((X_28465 + 0.6)), Value(27.0)}; call(PX_28449, undefined, t54970, uint32_t(2)); }), ({ const Value t54971[] = {f3285(X_28465, K_28446), Value(27.0)}; call(PY_28450, undefined, t54971, uint32_t(2)); })}; invoke(t54968, NM(165), SITE(34523), t54969, uint32_t(2)); }); });
}
} }
(void)({ const Value t54975 = ({ const Value t54972 = K_28446; ({ const Value t54973[] = {G.BLACK17_2808, Value((0.35 * (1.0 - (0.8 * num(({ const Value t54974[] = {get(K_28446, NM(370), SITE(34524))}; call(G.clamp4_220, undefined, t54974, uint32_t(1)); }))))))}; invoke(t54972, NM(233), SITE(34525), t54973, uint32_t(2)); }); }); set(c2_28448, NM(158), t54975, SITE(34526)); t54975; });
(void)({ const double t54976 = 1.0; set(c2_28448, NM(162), Value(t54976), SITE(34527)); t54976; });
(void)({ const Value t54977 = c2_28448; invoke(t54977, NM(163), SITE(34528), nullptr, uint32_t(0)); });
(void)({ Value t54980 = G.Z1_2804; f3286(36.3, 0.22, t54980, 0.22, ({ const Value t54978[] = {K_28446, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t54979[] = {K_28446}; call(G.soft5_2812, undefined, t54979, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54978, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446); });
(void)f3286(36.3, 0.0, Value(36.3), 0.22, ({ const Value t54981[] = {K_28446, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t54982[] = {K_28446}; call(G.soft5_2812, undefined, t54982, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54981, uint32_t(3)); }), c2_28448, PX_28449, a2_28454, PY_28450, b_28455, K_28446);
double m3_28457 = (num(f3_28451) / num(add(Value(36.4), dz_28452))); double calm2_28458 = (1.0 - (0.8 * num(({ const Value t54983[] = {get(K_28446, NM(370), SITE(34529))}; call(G.clamp4_220, undefined, t54983, uint32_t(1)); }))));
(void)({ const Value t54984 = c2_28448; invoke(t54984, NM(159), SITE(34530), nullptr, uint32_t(0)); });
for (Walk t54985(listed({Value(0.8), Value(1.25)})); t54985.next();) { Value h4_28466 = t54985.now();
{
(void)({ const Value t54986 = c2_28448; ({ const Value t54987[] = {({ const Value t54988[] = {Value(a2_28454), Value(36.4)}; call(PX_28449, undefined, t54988, uint32_t(2)); }), ({ const Value t54989[] = {add(f3285(a2_28454, K_28446), h4_28466), Value(36.4)}; call(PY_28450, undefined, t54989, uint32_t(2)); })}; invoke(t54986, NM(166), SITE(34531), t54987, uint32_t(2)); }); });
(void)({ const Value t54990 = c2_28448; ({ const Value t54991[] = {({ const Value t54992[] = {Value(b_28455), Value(36.4)}; call(PX_28449, undefined, t54992, uint32_t(2)); }), ({ const Value t54993[] = {add(f3285(b_28455, K_28446), h4_28466), Value(36.4)}; call(PY_28450, undefined, t54993, uint32_t(2)); })}; invoke(t54990, NM(165), SITE(34532), t54991, uint32_t(2)); }); });
}
}
{ double X_28467 = (std::ceil((a2_28454 / 2.4)) * 2.4);
for (; (X_28467 < b_28455); (void)(X_28467 = (X_28467 + 2.4))) {
{
(void)({ const Value t54995 = c2_28448; ({ const Value t54996[] = {({ const Value t54997[] = {Value(X_28467), Value(36.4)}; call(PX_28449, undefined, t54997, uint32_t(2)); }), ({ const Value t54998[] = {add(f3285(X_28467, K_28446), Value(0.2)), Value(36.4)}; call(PY_28450, undefined, t54998, uint32_t(2)); })}; invoke(t54995, NM(166), SITE(34533), t54996, uint32_t(2)); }); });
(void)({ const Value t54999 = c2_28448; ({ const Value t55000[] = {({ const Value t55001[] = {Value(X_28467), Value(36.4)}; call(PX_28449, undefined, t55001, uint32_t(2)); }), ({ const Value t55002[] = {add(f3285(X_28467, K_28446), Value(1.25)), Value(36.4)}; call(PY_28450, undefined, t55002, uint32_t(2)); })}; invoke(t54999, NM(165), SITE(34534), t55000, uint32_t(2)); }); });
}
} }
(void)({ const Value t55005 = ({ const Value t55003[] = {K_28446, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t55004[] = {K_28446}; call(G.soft5_2812, undefined, t55004, uint32_t(1)); })))), null, Value((0.8 * calm2_28458))}; call(G.lit4_2813, undefined, t55003, uint32_t(5)); }); set(c2_28448, NM(158), t55005, SITE(34535)); t55005; });
(void)({ const double t55006 = Jmax(1.0, (0.05 * m3_28457)); set(c2_28448, NM(162), Value(t55006), SITE(34536)); t55006; });
(void)({ const Value t55007 = c2_28448; invoke(t55007, NM(163), SITE(34537), nullptr, uint32_t(0)); });
return undefined;
}
// function 92888
Value w3342(const Call& c) { (void)c;   const Value X_28888 = c.fn->held_()[0];  Value b_28904 = c[0]; 
return Value(((equal(get(b_28904, NM(56), SITE(35155)), TX(56)) && less(X_28888, Value((num(get(b_28904, NM(77), SITE(35156))) - 3.0)), 1)) && less(X_28888, add(get(b_28904, NM(75), SITE(35157)), Value(3.0)), 0)));
}
// function 95524
Value w3481(const Call& c) { (void)c;     Value v_29948 = c[0]; 
return Value((num(v_29948) * 0.74));
}
// up6 95609
Value f3501(double d_30043, double H6_29988, Value a0_30011, Value b0_30012) { 
return Value(function(w3502, "", 1, {Value(d_30043), Value(H6_29988), a0_30011, b0_30012}, 2));
}
// function 98144
Value w3635(const Call& c) { (void)c;     Value v_31100 = c[0]; 
return Value((num(v_31100) * 0.9));
}
// function 101345
Value w3706(const Call& c) { (void)c;   const Value lo_31639 = c.fn->held_()[0];  Value p2_31668 = c[0]; 
return Value((f3697(p2_31668) + 0.45));
}
// old2 102414
Value f3794(Value sc_32415, Value L3_32416, Value out10_32417) { Globals& G = *now_; 
Value w_32418 = get(sc_32415, NM(4), SITE(39015));
if (truthy(({ const bool t63549 = !equal(get(get(w_32418, NM(78), SITE(39016)), NM(49), SITE(39017)), TX(33)); t63549 ? Value(t63549) : get(w_32418, NM(92), SITE(39018)); }))) {
return undefined;
}
double G16_32419 = 13.0; double deck4_32420 = 4.6; double O2_32421 = (-74.0); double half5_32422 = 3.0; Value col_32423 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_32424 = construct(global(NM(396), SITE(39019)), nullptr, uint32_t(0));
for (Walk t63550(({ const Value t63551 = w_32418; ({ const Value t63552[] = {get(out10_32417, NM(77), SITE(39020)), ({ Value t63553 = get(out10_32417, NM(77), SITE(39021)); add(t63553, get(out10_32417, NM(58), SITE(39022))); }), TX(56)}; invoke(t63551, NM(74), SITE(39023), t63552, uint32_t(3)); }); })); t63550.next();) { Value b_32437 = t63550.now();
{
if (((!truthy(get(b_32437, NM(371), SITE(39024))) || !less(get(b_32437, NM(58), SITE(39025)), Value(1450.0), 1)) || ({ Value t63554 = get(b_32437, NM(75), SITE(39026)); less(t63554, get(out10_32417, NM(77), SITE(39027)), 0); }))) {
continue;
}
Value gone2_32438 = ({ Value t63557 = get(b_32437, NM(77), SITE(39028)); add(t63557, Value(({ Value t63556 = get(b_32437, NM(58), SITE(39029)); (num(t63556) * (0.38 + (0.24 * num(({ const Value t63555[] = {Value(double(i32(num(get(b_32437, NM(77), SITE(39030)))) | i32(0.0))), Value(9.0)}; call(G.hash_224, undefined, t63555, uint32_t(2)); }))))); }))); });
{ double i_32441 = std::ceil((num(get(out10_32417, NM(77), SITE(39031))) / G16_32419));
for (; ({ double t63560 = (i_32441 * G16_32419); less(Value(t63560), ({ Value t63559 = get(out10_32417, NM(77), SITE(39032)); add(t63559, get(out10_32417, NM(58), SITE(39033))); }), 0); }); (i_32441 = (i_32441 + 1.0))) {
{
double X_32442 = (i_32441 * G16_32419);
if ((less(Value(X_32442), add(get(b_32437, NM(77), SITE(39034)), Value(40.0)), 0) || (X_32442 > (num(get(b_32437, NM(75), SITE(39035))) - 40.0)))) {
continue;
}
double top2_32443 = (f3797(X_32442, gone2_32438, G16_32419) ? 2.0 : (deck4_32420 - 0.9));
(void)({ Value t63561 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63562 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63563 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63561, t63562, t63563, f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.78), L3_32416, col_32423); });
(void)({ Value t63564 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 - half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63565 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63566 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63564, t63565, t63566, f3795(Value((X_32442 - 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.66), L3_32416, col_32423); });
(void)({ Value t63567 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 - half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63568 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value((-2.0)), C5_32424, sc_32415, out10_32417); Value t63569 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63567, t63568, t63569, f3795(Value((X_32442 + 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.66), L3_32416, col_32423); });
(void)({ Value t63570 = f3795(Value((X_32442 - 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); Value t63571 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 - half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); Value t63572 = f3795(Value((X_32442 + 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417); f3796(t63570, t63571, t63572, f3795(Value((X_32442 - 0.75)), Value((O2_32421 + half5_32422)), Value(top2_32443), C5_32424, sc_32415, out10_32417), Value(0.95), L3_32416, col_32423); });
double a2_32444 = X_32442; double c2_32445 = (X_32442 + G16_32419);
if (((f3797(a2_32444, gone2_32438, G16_32419) || f3797(c2_32445, gone2_32438, G16_32419)) || (c2_32445 > (num(get(b_32437, NM(75), SITE(39036))) - 40.0)))) {
continue;
}
for (Walk t63573(listed({listed({Value(((O2_32421 + half5_32422) + 0.2)), Value(0.9)}), listed({Value(((O2_32421 - half5_32422) - 0.2)), Value(0.8)})})); t63573.next();) { const Value t63574 = listOf(t63573.now()); Value o_32446 = element(t63574, 0.0); Value k_32447 = element(t63574, 1.0);
(void)({ Value t63575 = f3795(Value(a2_32444), o_32446, Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63576 = f3795(Value(c2_32445), o_32446, Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63577 = f3795(Value(c2_32445), o_32446, Value(deck4_32420), C5_32424, sc_32415, out10_32417); f3796(t63575, t63576, t63577, f3795(Value(a2_32444), o_32446, Value(deck4_32420), C5_32424, sc_32415, out10_32417), k_32447, L3_32416, col_32423); });
}
(void)({ Value t63578 = f3795(Value(a2_32444), Value(((O2_32421 - half5_32422) - 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417); Value t63579 = f3795(Value(c2_32445), Value(((O2_32421 - half5_32422) - 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417); Value t63580 = f3795(Value(c2_32445), Value(((O2_32421 + half5_32422) + 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417); f3796(t63578, t63579, t63580, f3795(Value(a2_32444), Value(((O2_32421 + half5_32422) + 0.2)), Value(deck4_32420), C5_32424, sc_32415, out10_32417), Value(1.02), L3_32416, col_32423); });
(void)({ Value t63581 = f3795(Value(a2_32444), Value((O2_32421 - half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63582 = f3795(Value(c2_32445), Value((O2_32421 - half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); Value t63583 = f3795(Value(c2_32445), Value((O2_32421 + half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417); f3796(t63581, t63582, t63583, f3795(Value(a2_32444), Value((O2_32421 + half5_32422)), Value((deck4_32420 - 1.0)), C5_32424, sc_32415, out10_32417), Value(0.5), L3_32416, col_32423); });
for (Walk t63584(listed({Value((O2_32421 + half5_32422)), Value((O2_32421 - half5_32422))})); t63584.next();) { Value o_32448 = t63584.now();
{
for (Walk t63585(listed({Value(0.55), Value(1.0)})); t63585.next();) { Value y_32449 = t63585.now();
(void)({ const Value t63586 = L3_32416; ({ const Value t63587[] = {f3795(Value(a2_32444), o_32448, Value((num(add(Value(deck4_32420), y_32449)) - 0.05)), C5_32424, sc_32415, out10_32417), f3795(Value(c2_32445), o_32448, Value((num(add(Value(deck4_32420), y_32449)) - 0.05)), C5_32424, sc_32415, out10_32417), f3795(Value(c2_32445), o_32448, add(add(Value(deck4_32420), y_32449), Value(0.04)), C5_32424, sc_32415, out10_32417), f3795(Value(a2_32444), o_32448, add(add(Value(deck4_32420), y_32449), Value(0.04)), C5_32424, sc_32415, out10_32417), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t63586, NM(1625), SITE(39037), t63587, uint32_t(6)); }); });
}
for (Walk t63588(listed({Value(a2_32444), Value((a2_32444 + (G16_32419 / 2.0)))})); t63588.next();) { Value X2_32450 = t63588.now();
(void)({ const Value t63589 = L3_32416; ({ const Value t63590[] = {f3795(Value((num(X2_32450) - 0.05)), o_32448, Value(deck4_32420), C5_32424, sc_32415, out10_32417), f3795(add(X2_32450, Value(0.05)), o_32448, Value(deck4_32420), C5_32424, sc_32415, out10_32417), f3795(add(X2_32450, Value(0.05)), o_32448, Value((deck4_32420 + 1.1)), C5_32424, sc_32415, out10_32417), f3795(Value((num(X2_32450) - 0.05)), o_32448, Value((deck4_32420 + 1.1)), C5_32424, sc_32415, out10_32417), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t63589, NM(1625), SITE(39038), t63590, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 107092
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s3_33432 = c[0]; 
return Value(((((((!truthy(get(s3_33432, NM(249), SITE(40024))) && ({ Value t65364 = get(s3_33432, NM(13), SITE(40025)); less(t65364, Value((0.3 * num(get(s3_33432, NM(450), SITE(40026))))), 0); })) && ({ Value t65366 = ({ const Value t65365[] = {get(s3_33432, NM(222), SITE(40027)), get(s3_33432, NM(223), SITE(40028)), get(q2_33421, NM(222), SITE(40029)), get(q2_33421, NM(223), SITE(40030))}; call(G.cross3_3410, undefined, t65365, uint32_t(4)); }); less(t65366, Value((0.92 * num(get(s3_33432, NM(4), SITE(40031))))), 1); })) && ({ Value t65367 = get(q2_33421, NM(225), SITE(40032)); less(t65367, Value((num(get(s3_33432, NM(225), SITE(40033))) - 0.2)), 1); })) && ({ Value t65368 = get(q2_33421, NM(225), SITE(40034)); less(t65368, add(get(s3_33432, NM(225), SITE(40035)), Value(1.6)), 0); })) && ({ Value t65369 = get(q2_33421, NM(222), SITE(40036)); less(t65369, Value((num(get(s3_33432, NM(222), SITE(40037))) - 2.5)), 1); })) && ({ Value t65370 = get(q2_33421, NM(223), SITE(40038)); less(t65370, add(get(s3_33432, NM(223), SITE(40039)), Value(2.5)), 0); })));
}
// order 107357
Value f3947(Value l_33526) { Globals& G = *now_; 
Value g_33527 = ({ const Value t65619 = l_33526; ({ const Value t65620[] = {Value(function(w3948, "", 1, {}, 2))}; invoke(t65619, NM(52), SITE(40350), t65620, uint32_t(1)); }); });
{ double i_33531 = (num(lengthOf(g_33527, SITE(40351))) - 1.0);
for (; (i_33531 >= 0.0); (i_33531 = (i_33531 - 1.0))) {
{
Value s2_33532 = element(g_33527, i_33531);
double b_33533 = 0.0;
{ double e_33534 = (i_33531 + 1.0);
for (; ({ double t65623 = e_33534; less(Value(t65623), lengthOf(g_33527, SITE(40352)), 0); }); (e_33534 = (e_33534 + 1.0))) {
{
Value q2_33535 = element(g_33527, e_33534); Value c2_33536 = ({ const Value t65624[] = {get(s2_33532, NM(222), SITE(40353)), get(s2_33532, NM(223), SITE(40354)), get(q2_33535, NM(222), SITE(40355)), get(q2_33535, NM(223), SITE(40356))}; call(G.cross3_3410, undefined, t65624, uint32_t(4)); });
if (less(c2_33536, Value(0.2), 2)) {
continue;
}
if ((less(c2_33536, Value((0.8 * ({ Value t65625 = get(s2_33532, NM(4), SITE(40357)); Jmin(num(t65625), num(get(q2_33535, NM(4), SITE(40358)))); }))), 1) && (((equal(get(q2_33535, NM(56), SITE(40359)), TX(1857)) && ({ Value t65626 = get(s2_33532, NM(182), SITE(40360)); less(t65626, Value((0.5 * num(get(q2_33535, NM(182), SITE(40361))))), 0); })) && ({ Value t65627 = get(s2_33532, NM(4), SITE(40362)); less(t65627, Value((num(get(q2_33535, NM(4), SITE(40363))) * 0.7)), 1); })) || ((equal(get(s2_33532, NM(56), SITE(40364)), TX(1857)) && ({ Value t65628 = get(q2_33535, NM(182), SITE(40365)); less(t65628, Value((0.5 * num(get(s2_33532, NM(182), SITE(40366))))), 0); })) && ({ Value t65629 = get(q2_33535, NM(4), SITE(40367)); less(t65629, Value((num(get(s2_33532, NM(4), SITE(40368))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_33535, NM(56), SITE(40369)), TX(1857))) {
{
(void)({ const double t65631 = ({ Value t65630 = get(s2_33532, NM(862), SITE(40370)); Jmax(num(t65630), (num(get(q2_33535, NM(862), SITE(40371))) * 0.8)); }); set(s2_33532, NM(862), Value(t65631), SITE(40372)); t65631; });
(void)(b_33533 = ({ double t65634 = b_33533; Jmax(t65634, num(({ Value t65633 = get(q2_33535, NM(96), SITE(40373)); add(t65633, Value((({ Value t65632 = get(q2_33535, NM(862), SITE(40374)); (num(t65632) - num(get(s2_33532, NM(862), SITE(40375)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t65636 = ({ Value t65635 = get(q2_33535, NM(862), SITE(40376)); Jmax(num(t65635), (num(get(s2_33532, NM(862), SITE(40377))) * 0.8)); }); set(q2_33535, NM(862), Value(t65636), SITE(40378)); t65636; });
(void)(b_33533 = ({ double t65639 = b_33533; Jmax(t65639, num(({ Value t65638 = get(q2_33535, NM(96), SITE(40379)); add(t65638, Value((({ Value t65637 = get(q2_33535, NM(862), SITE(40380)); (num(t65637) - num(get(s2_33532, NM(862), SITE(40381)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_33536, Value((0.45 * num(get(s2_33532, NM(4), SITE(40382))))), 1) && !(({ Value t65640 = get(q2_33535, NM(182), SITE(40383)); less(t65640, Value((0.55 * num(get(s2_33532, NM(182), SITE(40384))))), 0); }) && ({ Value t65641 = get(q2_33535, NM(4), SITE(40385)); less(t65641, Value((0.5 * num(get(s2_33532, NM(4), SITE(40386))))), 0); })))) {
(void)(b_33533 = ({ double t65643 = b_33533; Jmax(t65643, num(add(({ Value t65642 = get(q2_33535, NM(96), SITE(40387)); add(t65642, get(q2_33535, NM(862), SITE(40388))); }), Value(0.8)))); }));
} else {
if (((({ Value t65644 = get(q2_33535, NM(4), SITE(40389)); less(t65644, Value((0.6 * num(get(s2_33532, NM(4), SITE(40390))))), 0); }) && less(c2_33536, Value((0.8 * num(get(q2_33535, NM(4), SITE(40391))))), 1)) && ({ Value t65645 = get(q2_33535, NM(182), SITE(40392)); less(t65645, Value((0.8 * num(get(s2_33532, NM(182), SITE(40393))))), 0); }))) {
(void)({ const Value t65646 = s2_33532; set(q2_33535, NM(398), t65646, SITE(40394)); t65646; });
}
}
}
} }
(void)({ const double t65647 = b_33533; set(s2_33532, NM(96), Value(t65647), SITE(40395)); t65647; });
}
} }
for (Walk t65648(g_33527); t65648.next();) { Value q2_33537 = t65648.now();
if (truthy(({ const Value t65649 = get(q2_33537, NM(398), SITE(40396)); !truthy(t65649) ? t65649 : Value(equal(get(q2_33537, NM(96), SITE(40397)), Value(0.0))); }))) {
{
(void)({ const double t65651 = ({ Value t65650 = get(q2_33537, NM(862), SITE(40398)); Jmin(num(t65650), (less(get(q2_33537, NM(182), SITE(40400)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_33537, NM(4), SITE(40399)))) : 1.8)); }); set(q2_33537, NM(862), Value(t65651), SITE(40401)); t65651; });
(void)({ const double t65653 = ({ Value t65652 = get(get(q2_33537, NM(398), SITE(40402)), NM(96), SITE(40403)); (num(t65652) - num(get(q2_33537, NM(862), SITE(40404)))); }); set(q2_33537, NM(96), Value(t65653), SITE(40405)); t65653; });
}
}
}
double base10_33528 = num(({ const Value t65654 = global(NM(14), SITE(40406)); ({ Arr* t65655 = array(2); t65655->push(Value(0.0)); spread(t65655, ({ const Value t65656 = g_33527; ({ const Value t65657[] = {Value(function(w3949, "", 1, {}, 2))}; invoke(t65656, NM(16), SITE(40407), t65657, uint32_t(1)); }); })); const Value t65655r = invoke(t65654, NM(287), SITE(40408), t65655->a, uint32_t(t65655->n)); keep(t65655); t65655r; }); }));
for (Walk t65658(g_33527); t65658.next();) { Value s2_33539 = t65658.now();
(void)({ const Value t65659 = s2_33539; const Value t65661 = get(t65659, NM(96), SITE(40409)); const double t65662 = (num(t65661) - base10_33528); set(t65659, NM(96), Value(t65662), SITE(40410)); t65662; });
}

for (Walk t65663(l_33526); t65663.next();) { Value s2_33543 = t65663.now();
if (equal(get(s2_33543, NM(1713), SITE(40411)), TX(2415))) {
(void)f3950(s2_33543);
}
}
for (Walk t65664(l_33526); t65664.next();) { Value s2_33544 = t65664.now();
if (equal(get(s2_33544, NM(1713), SITE(40412)), TX(2414))) {
{
Value u_33545 = ({ const Value t65665 = g_33527; ({ const Value t65666[] = {Value(function(w3951, "", 1, {s2_33544}, 2))}; invoke(t65665, NM(355), SITE(40413), t65666, uint32_t(1)); }); });
(void)({ const double t65667 = (truthy(u_33545) ? (num(get(u_33545, NM(96), SITE(40414))) - 0.5) : 0.0); set(s2_33544, NM(96), Value(t65667), SITE(40415)); t65667; });
}
}
}
return undefined;
}
// w 107569
Value f3973(Value x_33674, double ha_33664, double hb_33665, Value a2_33662, Value b_33663) { Globals& G = *now_; 
return ({ const Value t66016[] = {Value(ha_33664), Value(hb_33665), ({ const Value t66017[] = {Value(({ double t66018 = (num(x_33674) - num(a2_33662)); (t66018 / (num(b_33663) - num(a2_33662))); }))}; call(G.clamp4_220, undefined, t66017, uint32_t(1)); })}; call(G.mix3_221, undefined, t66016, uint32_t(3)); });
}
// from3 107828
Value f4040(Value q2_33993, double y_33994, Value o_33995) { Globals& G = *now_; 
return (truthy(get(q2_33993, NM(235), SITE(40966))) ? get(get(q2_33993, NM(235), SITE(40954)), NM(96), SITE(40955)) : Value(({ double t66356 = ({ Value t66355 = (equal(get(get(q2_33993, NM(77), SITE(40958)), NM(56), SITE(40959)), TX(631)) ? Value(1000000000.0) : get(get(q2_33993, NM(77), SITE(40956)), NM(96), SITE(40957))); Jmin(num(t66355), num(({ const Value t66353[] = {get(q2_33993, NM(77), SITE(40960)), ({ const Value t66354[] = {Value(y_33994), element(get(q2_33993, NM(7), SITE(40961)), 1.0), element(get(q2_33993, NM(7), SITE(40962)), 3.0)}; call(G.clamp4_220, undefined, t66354, uint32_t(3)); })}; call(G.lean2_3416, undefined, t66353, uint32_t(2)); }))); }); (t66356 - (truthy(get(o_33995, NM(77), SITE(40965))) ? 0.0 : (truthy(get(get(q2_33993, NM(77), SITE(40963)), NM(249), SITE(40964))) ? 1.5 : 0.2))); })));
}
// function 109236
Value w4151(const Call& c) { (void)c;   const Value c2_34684 = c.fn->held_()[0]; const Value x_34685 = c.fn->held_()[1]; const double e_34700 = num(c.fn->held_()[2]); const Value y_34686 = c.fn->held_()[3]; const Value m3_34687 = c.fn->held_()[4];  const Value t67596 = listOf(c[0]); Value a2_34706 = element(t67596, 0.0); Value b_34707 = element(t67596, 1.0); Value i_34708 = c[1]; 
return (truthy(i_34708) ? ({ const Value t67597 = c2_34684; ({ const Value t67598[] = {add(x_34685, Value((num(a2_34706) * e_34700))), Value((num(y_34686) - (num(b_34707) * num(m3_34687))))}; invoke(t67597, NM(165), SITE(41931), t67598, uint32_t(2)); }); }) : ({ const Value t67599 = c2_34684; ({ const Value t67600[] = {add(x_34685, Value((num(a2_34706) * e_34700))), Value((num(y_34686) - (num(b_34707) * num(m3_34687))))}; invoke(t67599, NM(166), SITE(41932), t67600, uint32_t(2)); }); }));
}
// foot8 109464
Value f4173(Value g_34805, Value S37_34771, Value low9_34801, double a2_34758, Value b_34759, Value sc_34753, Value s2_34797, Value S03_34757, Value cache2_34760, Value out10_34755) { Globals& G = *now_; 
if (truthy(({ const bool t68000 = less(element(g_34805, 1.0), Value(13.0), 0); t68000 ? Value(t68000) : get(S37_34771, NM(249), SITE(42067)); }))) {
return Value(0.0);
}
Value k_34806 = ({ double t68001 = (num(element(g_34805, 0.0)) * 100.0); add(Value(t68001), element(g_34805, 1.0)); });
Value v_34807 = ({ const Value t68002 = low9_34801; ({ const Value t68003[] = {k_34806}; invoke(t68002, NM(176), SITE(42068), t68003, uint32_t(1)); }); });
if (({ Value t68004 = v_34807; equal(t68004, ({ 0.0; undefined; })); })) {
{
Value X_34808 = ({ const Value t68005[] = {element(g_34805, 0.0), Value(a2_34758), Value((num(b_34759) - 0.01))}; call(G.clamp4_220, undefined, t68005, uint32_t(3)); }); Value p_34809 = f4185(X_34808, cache2_34760, sc_34753, S03_34757, out10_34755);
(void)({ const Value t68006 = low9_34801; ({ const Value t68007[] = {k_34806, (v_34807 = Value(({ Value t68010 = ({ const Value t68008 = sc_34753; ({ const Value t68009[] = {p_34809, s2_34797, Value(std::fabs(num(f4172(element(g_34805, 1.0), s2_34797)))), add(S03_34757, X_34808)}; invoke(t68008, NM(1166), SITE(42069), t68009, uint32_t(4)); }); }); (num(t68010) - num(get(p_34809, NM(200), SITE(42070)))); })))}; invoke(t68006, NM(179), SITE(42071), t68007, uint32_t(2)); }); });
}
}
return v_34807;
}
// line8 109928
Value w4236(const Call& c) { (void)c;   const Value g_35229 = c.fn->held_()[0]; const double x02_35225 = num(c.fn->held_()[1]); const double u_35226 = num(c.fn->held_()[2]);  Value l_35239 = restArgs(c, 0); 
return ({ const Value t68613 = l_35239; ({ const Value t68614[] = {Value(function(w4237, "", 2, {g_35229, Value(x02_35225), Value(u_35226)}, 2))}; invoke(t68613, NM(21), SITE(42510), t68614, uint32_t(1)); }); });
}
// pond2 110267
Value f4302(double X_35636, double z_35637, Value side7_35638, double r_35639, double b_35640, Value c2_35641, Value rim4_35642, Value L3_35560, Value sc_35559, Value out10_35563) { 
double M7_35643 = 12.0; double y_35644 = (0.12 + (z_35637 * 0.0012)); Value s2_35645 = f4296(X_35636, Value(z_35637), side7_35638, sc_35559, out10_35563); Value mid5_35646 = ({ const Value t69136 = s2_35645; ({ const Value t69137[] = {add(add(get(s2_35645, NM(182), SITE(42841)), Value(y_35644)), Value(0.06))}; invoke(t69136, NM(216), SITE(42842), t69137, uint32_t(1)); }); }); Value edge5_35647 = ({ const Value t69138 = global(NM(154), SITE(42843)); ({ const Value t69139[] = {made(SHAPE(11), {Value(M7_35643)}), Value(function(w4303, "", 2, {Value(M7_35643), Value(X_35636), Value(r_35639), Value(z_35637), Value(b_35640), side7_35638, Value(y_35644), sc_35559, out10_35563}, 2))}; invoke(t69138, NM(100), SITE(42844), t69139, uint32_t(2)); }); }); double at0_35648 = Jmod(X_35636, 4000.0);
for (Walk t69140(listed({listed({Value(1.0), rim4_35642, Value(0.0)}), listed({Value(0.9), c2_35641, Value(1.0)})})); t69140.next();) { const Value t69141 = listOf(t69140.now()); Value k_35655 = element(t69141, 0.0); Value col_35656 = element(t69141, 1.0); Value kind3_35657 = element(t69141, 2.0);
{
Value l_35658 = ({ const Value t69142 = edge5_35647; ({ const Value t69143[] = {Value(function(w4304, "", 1, {k_35655, mid5_35646, Value(at0_35648), side7_35638, Value(z_35637)}, 2))}; invoke(t69142, NM(16), SITE(42845), t69143, uint32_t(1)); }); });
{ double i_35664 = 1.0;
for (; ((i_35664 + 2.0) < M7_35643); (void)(i_35664 = (i_35664 + 2.0))) {
(void)({ const Value t69145 = L3_35560; ({ const Value t69146[] = {element(element(l_35658, 0.0), 0.0), element(element(l_35658, i_35664), 0.0), element(element(l_35658, (i_35664 + 1.0)), 0.0), element(element(l_35658, (i_35664 + 2.0)), 0.0), col_35656, kind3_35657, element(element(l_35658, 0.0), 1.0), element(element(l_35658, i_35664), 1.0), element(element(l_35658, (i_35664 + 1.0)), 1.0), element(element(l_35658, (i_35664 + 2.0)), 1.0)}; invoke(t69145, NM(1625), SITE(42846), t69146, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 110273
Value w4304(const Call& c) { Globals& G = *now_; (void)c;   const Value k_35655 = c.fn->held_()[0]; const Value mid5_35646 = c.fn->held_()[1]; const double at0_35648 = num(c.fn->held_()[2]); const Value side7_35638 = c.fn->held_()[3]; const double z_35637 = num(c.fn->held_()[4]);  const Value t69149 = listOf(c[0]); Value p_35659 = element(t69149, 0.0); Value u_35660 = element(t69149, 1.0); Value v_35661 = element(t69149, 2.0); 
return listed({(equal(k_35655, Value(1.0)) ? p_35659 : ({ const Value t69150 = p_35659; ({ const Value t69151[] = {Value(function(w4305, "", 2, {mid5_35646, k_35655}, 2))}; invoke(t69150, NM(16), SITE(42849), t69151, uint32_t(1)); }); })), listed({({ const Value t69152[] = {Value(at0_35648), u_35660, k_35655}; call(G.mix3_221, undefined, t69152, uint32_t(3)); }), ({ const Value t69153[] = {Value((num(side7_35638) * z_35637)), v_35661, k_35655}; call(G.mix3_221, undefined, t69153, uint32_t(3)); })})});
}
// function 112947
Value w4358(const Call& c) { (void)c;   const Value A3_36001 = c.fn->held_()[0];  Value a2_36002 = c[0]; 
return made(SHAPE(643), {Value((({ Value t69532 = get(a2_36002, NM(7), SITE(43073)); (num(t69532) - num(get(A3_36001, NM(534), SITE(43074)))); }) * 100.0)), Value((num(get(a2_36002, NM(126), SITE(43075))) * 100.0))});
}
// put_ 113222
Value f4410(double X_36246, double Y_36247, double a3_36248, double b_36249, double wN_36229, Value D9_36235) { Globals& G = *now_; 
double q2_36250 = (((Y_36247 * wN_36229) + X_36246) * 4.0);
(void)({ const Value t70614 = ({ const Value t70613[] = {Value((128.0 + (a3_36248 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t70613, uint32_t(3)); }); put(D9_36235, Value(q2_36250), t70614); t70614; });
(void)({ const Value t70616 = ({ const Value t70615[] = {Value((128.0 + (b_36249 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t70615, uint32_t(3)); }); put(D9_36235, Value((q2_36250 + 1.0)), t70616); t70616; });
return undefined;
}
// function 113556
Value w4489(const Call& c) { (void)c;   const Value a2_36636 = c.fn->held_()[0];  Value q2_36644 = c[0]; 
return Value(std::fabs(({ Value t70989 = element(q2_36644, 1.0); (num(t70989) - num(get(a2_36636, NM(126), SITE(43857)))); })));
}
// function 131231
Value w4630(const Call& c) { (void)c;   const double top2_37482 = num(c.fn->held_()[0]);  Value v_37483 = c[0]; 
return Value(Jround(num(add(v_37483, Value((Jmax(0.0, top2_37482) * 9.0))))));
}
// function 132108
Value w4647(const Call& c) { (void)c;   const Value b_37541 = c.fn->held_()[0]; const Value a2_37540 = c.fn->held_()[1];  Value h4_37548 = c[0]; 
return Value(((!equal(get(h4_37548, NM(56), SITE(44576)), TX(1784)) && less(get(h4_37548, NM(95), SITE(44577)), b_37541, 0)) && less(get(h4_37548, NM(96), SITE(44578)), a2_37540, 1)));
}
// lens3 132954
Value w4659(const Call& c) { Globals& G = *now_; (void)c;     const Value t72605 = c[0]; needObject(t72605); Value yaw_37601 = get(t72605, NM(602), SITE(44614)); Value pitch_37602 = get(t72605, NM(169), SITE(44615)); Value t72606 = get(t72605, NM(544), SITE(44616)); if (t72606.undef()) t72606 = Value(0.0); Value roll4_37603 = t72606; Value F6_37604 = get(t72605, NM(283), SITE(44617)); Value asp_37605 = get(t72605, NM(1822), SITE(44618)); Value t72607 = get(t72605, NM(1057), SITE(44619)); if (t72607.undef()) t72607 = Value(0.0); Value cy_37606 = t72607; Value t72608 = get(t72605, NM(197), SITE(44620)); if (t72608.undef()) t72608 = Value(0.35); Value near13_37607 = t72608; Value t72609 = get(t72605, NM(337), SITE(44621)); if (t72609.undef()) t72609 = Value(60000.0); Value far7_37608 = t72609; 
double cy__37609 = std::cos(num(yaw_37601)); double sy_37610 = std::sin(num(yaw_37601)); double cp_37611 = std::cos(num(pitch_37602)); double sp_37612 = std::sin(num(pitch_37602)); double cr_37613 = std::cos(num(roll4_37603)); double sr_37614 = std::sin(num(roll4_37603));
Box* X_37615 = box(listed({Value(cy__37609), Value(0.0), Value(sy_37610)})); Value f3_37616 = listed({Value((sy_37610 * cp_37611)), Value(sp_37612), Value(((-cy__37609) * cp_37611))}); Box* Y_37617 = box(listed({Value(((-sy_37610) * sp_37612)), Value(cp_37611), Value((cy__37609 * sp_37612))}));
Value X12_37618 = ({ const Value t72610 = X_37615->v; ({ const Value t72611[] = {Value(function(w4660, "", 2, {Value(cr_37613), Value(reinterpret_cast<uint64_t>(Y_37617), 0), Value(sr_37614)}, 2))}; invoke(t72610, NM(16), SITE(44622), t72611, uint32_t(1)); }); }); Value Y12_37619 = ({ const Value t72612 = Y_37617->v; ({ const Value t72613[] = {Value(function(w4661, "", 2, {Value(cr_37613), Value(reinterpret_cast<uint64_t>(X_37615), 0), Value(sr_37614)}, 2))}; invoke(t72612, NM(16), SITE(44623), t72613, uint32_t(1)); }); });
(void)(X_37615->v = X12_37618);
(void)(Y_37617->v = Y12_37619);
Value m3_37620 = call(G.M42_4051, undefined, nullptr, uint32_t(0)); double a2_37621 = ({ Value t72614 = add(far7_37608, near13_37607); (num(t72614) / (num(far7_37608) - num(near13_37607))); }); double b_37622 = ({ double t72615 = (((-2.0) * num(far7_37608)) * num(near13_37607)); (t72615 / (num(far7_37608) - num(near13_37607))); });
{ double i_37627 = 0.0;
for (; (i_37627 < 3.0); (i_37627 = (i_37627 + 1.0))) {
{
(void)({ double t72619 = (i_37627 * 4.0); ({ const double t72618 = (num(({ Value t72617 = X_37615->v; element(t72617, i_37627); })) * num(F6_37604)); put(m3_37620, Value(t72619), Value(t72618)); t72618; }); });
(void)({ double t72623 = ((i_37627 * 4.0) + 1.0); ({ const double t72622 = ({ double t72621 = ((num(({ Value t72620 = Y_37617->v; element(t72620, i_37627); })) * num(F6_37604)) * num(asp_37605)); (t72621 + (num(cy_37606) * num(element(f3_37616, i_37627)))); }); put(m3_37620, Value(t72623), Value(t72622)); t72622; }); });
(void)({ double t72625 = ((i_37627 * 4.0) + 2.0); ({ const double t72624 = (num(element(f3_37616, i_37627)) * a2_37621); put(m3_37620, Value(t72625), Value(t72624)); t72624; }); });
(void)({ double t72627 = ((i_37627 * 4.0) + 3.0); ({ const Value t72626 = element(f3_37616, i_37627); put(m3_37620, Value(t72627), t72626); t72626; }); });
}
} }
(void)({ const double t72628 = b_37622; put(m3_37620, Value(14.0), Value(t72628)); t72628; });
(void)({ const double t72631 = ({ const double t72630 = ({ const double t72629 = 0.0; put(m3_37620, Value(15.0), Value(t72629)); t72629; }); put(m3_37620, Value(13.0), Value(t72630)); t72630; }); put(m3_37620, Value(12.0), Value(t72631)); t72631; });
return m3_37620;
}
// face4 140759
Value f4721(Value l_38136, double v_38137, Value x_38106, Value P14_38121, Value light4_38112, Value c2_38120) { Globals& G = *now_; 
(void)({ const Value t73735 = x_38106; invoke(t73735, NM(159), SITE(45370), nullptr, uint32_t(0)); });
(void)({ const Value t73736 = l_38136; ({ const Value t73737[] = {Value(function(w4722, "", 2, {x_38106, P14_38121}, 2))}; invoke(t73736, NM(21), SITE(45371), t73737, uint32_t(1)); }); });
(void)({ const Value t73738 = x_38106; invoke(t73738, NM(164), SITE(45372), nullptr, uint32_t(0)); });
(void)({ const Value t73740 = ({ const Value t73739[] = {f4718(v_38137, light4_38112, c2_38120)}; call(G.css8_4290, undefined, t73739, uint32_t(1)); }); set(x_38106, NM(25), t73740, SITE(45373)); t73740; });
(void)({ const Value t73741 = x_38106; invoke(t73741, NM(161), SITE(45374), nullptr, uint32_t(0)); });
(void)({ const Value t73743 = ({ const Value t73742[] = {f4718(v_38137, light4_38112, c2_38120)}; call(G.css8_4290, undefined, t73742, uint32_t(1)); }); set(x_38106, NM(158), t73743, SITE(45375)); t73743; });
(void)({ const double t73744 = 1.0; set(x_38106, NM(162), Value(t73744), SITE(45376)); t73744; });
(void)({ const Value t73745 = x_38106; invoke(t73745, NM(163), SITE(45377), nullptr, uint32_t(0)); });
return undefined;
}
// absorb 143915
double f4780(double f3_38436, Value T4_38437, Value hum2_38438) { if (missing(T4_38437)) T4_38437 = Value(15.0); if (missing(hum2_38438)) hum2_38438 = Value(65.0); 
Value K_38439 = add(T4_38437, Value(273.15)); double r_38440 = (num(K_38439) / 293.15); double sat_38441 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_38439)), 1.261)) + 4.6151)); double h4_38442 = (num(hum2_38438) * sat_38441); double fO_38443 = (24.0 + (((40400.0 * h4_38442) * (0.02 + h4_38442)) / (0.391 + h4_38442))); double fN_38444 = (Jpow(r_38440, (-0.5)) * (9.0 + ((280.0 * h4_38442) * std::exp(((-4.17) * (Jpow(r_38440, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_38436) * f3_38436) * ((1.84e-11 * std::sqrt(r_38440)) + (Jpow(r_38440, (-2.5)) * ({ double t74354 = ((0.01275 * std::exp(((-2239.1) / num(K_38439)))) / (fO_38443 + ((f3_38436 * f3_38436) / fO_38443))); (t74354 + ((0.1068 * std::exp(((-3352.0) / num(K_38439)))) / (fN_38444 + ((f3_38436 * f3_38436) / fN_38444)))); }))));
}
// function 151017
Value w4813(const Call& c) { (void)c;   Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_38657 = c.fn->held_()[1]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_38672 = c[0]; 
return ({ const bool t74671 = f4873(x2_38672, FAULTS2_38558); t74671 ? Value(t74671) : ({ const Value t74670 = ({ const Value t74669 = get(b_38657, NM(638), SITE(46077)); !truthy(t74669) ? t74669 : Value(!truthy(f4862(b_38657))); }); !truthy(t74670) ? t74670 : Value(equal(get(element(FAULTS2_38558->v, get(x2_38672, NM(181), SITE(46078))), NM(1785), SITE(46079)), TX(51))); }); });
}
// function 152512
Value w4945(const Call& c) { (void)c;   const Value l_39045 = c.fn->held_()[0];  Value k2_39058 = c[0]; 
return element(element(l_39045, k2_39058), 1.0);
}
// function 156580
Value w5265(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40186 = c[0]; 
(void)({ const Value t79616 = p3_40186; ({ const Value t79617[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3842)}; invoke(t79616, NM(126), SITE(50693), t79617, uint32_t(5)); }); });
(void)({ const Value t79618 = p3_40186; ({ const Value t79619[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3843), Value(0.0)}; invoke(t79618, NM(126), SITE(50694), t79619, uint32_t(6)); }); });
(void)({ const Value t79620 = p3_40186; ({ const Value t79621[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(841), {G.INK8_4887, TX(3844)})}; invoke(t79620, NM(930), SITE(50695), t79621, uint32_t(5)); }); });
(void)({ const Value t79622 = p3_40186; ({ const Value t79623[] = {TX(3845), Value(0.0), Value((-0.54)), Value(0.1), TX(3825)}; invoke(t79622, NM(122), SITE(50696), t79623, uint32_t(5)); }); });
(void)({ const Value t79624 = p3_40186; ({ const Value t79625[] = {TX(3846), Value(0.0), Value((-0.62)), Value(0.055), TX(3825), TX(11), Value(500.0)}; invoke(t79624, NM(122), SITE(50697), t79625, uint32_t(7)); }); });
(void)({ const Value t79626 = p3_40186; ({ const Value t79627[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3804), Value(0.0)}; invoke(t79626, NM(221), SITE(50698), t79627, uint32_t(3)); }); });
return undefined;
}
// function 157532
Value w5347(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40465 = c[0]; 
return ({ const Value t80192[] = {p2_40465, made(SHAPE(851), {Value(1.0)})}; call(G.silencer_1517, undefined, t80192, uint32_t(2)); });
}
// function 158347
Value w5409(const Call& c) { (void)c;     Value p2_40689 = c[0]; 
(void)({ const Value t80752 = p2_40689; ({ const Value t80753[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4074)}; invoke(t80752, NM(126), SITE(51371), t80753, uint32_t(5)); }); });
(void)({ const Value t80754 = p2_40689; ({ const Value t80755[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4075), Value(0.006)}; invoke(t80754, NM(183), SITE(51372), t80755, uint32_t(3)); }); });
(void)({ const Value t80756 = p2_40689; ({ const Value t80757[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4068), Value(0.0)}; invoke(t80756, NM(126), SITE(51373), t80757, uint32_t(6)); }); });
(void)({ const Value t80758 = p2_40689; ({ const Value t80759[] = {TX(4076), Value(0.11), Value(0.02), Value(0.017), TX(4000)}; invoke(t80758, NM(122), SITE(51374), t80759, uint32_t(5)); }); });
return undefined;
}
// function 158817
Value w5455(const Call& c) { Globals& G = *now_; (void)c;   const double W8_40822 = num(c.fn->held_()[0]); const Value R3_40807 = c.fn->held_()[1]; const Value dim12_40810 = c.fn->held_()[2]; const Value D9_40808 = c.fn->held_()[3];  Value p2_40869 = c[0]; 
{ double a2_40870 = (-0.6);
for (; (a2_40870 < (W8_40822 + 0.4)); (void)(a2_40870 = (a2_40870 + 0.21))) {
{
double u_40871 = (num(call(R3_40807, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t81216 = p2_40869; ({ const Value t81217[] = {Value(a2_40870), Value(0.0), Value(0.21), Value(4.9), ({ const Value t81218[] = {({ const Value t81219[] = {({ const Value t81220[] = {get(D9_40808, NM(341), SITE(51629))}; call(G.hex12_5020, undefined, t81220, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_40871)}; call(G.mixc15_5018, undefined, t81219, uint32_t(3)); })}; call(dim12_40810, undefined, t81218, uint32_t(1)); })}; invoke(t81216, NM(126), SITE(51630), t81217, uint32_t(5)); }); });
}
} }
(void)({ const Value t81221 = p2_40869; ({ const Value t81222[] = {Value((-0.6)), Value(0.0), Value((W8_40822 + 1.0)), Value(0.3), ({ const Value t81223[] = {TX(4120)}; call(dim12_40810, undefined, t81223, uint32_t(1)); })}; invoke(t81221, NM(126), SITE(51631), t81222, uint32_t(5)); }); });
return undefined;
}
// function 159571
Value w5501(const Call& c) { (void)c;     Value p2_41022 = c[0]; 
(void)({ const Value t81834 = p2_41022; ({ const Value t81835[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1707), Value(0.0)}; invoke(t81834, NM(126), SITE(51929), t81835, uint32_t(6)); }); });
(void)({ const Value t81836 = p2_41022; ({ const Value t81837[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4117), Value(1.0), Value(0.004)}; invoke(t81836, NM(126), SITE(51930), t81837, uint32_t(7)); }); });
(void)({ const Value t81838 = p2_41022; ({ const Value t81839[] = {TX(4244), Value(0.05), Value(0.055), Value(0.06), TX(4245)}; invoke(t81838, NM(122), SITE(51931), t81839, uint32_t(5)); }); });
(void)({ const Value t81840 = p2_41022; ({ const Value t81841[] = {TX(4246), Value(0.05), Value(0.015), Value(0.04), TX(4245)}; invoke(t81840, NM(122), SITE(51932), t81841, uint32_t(5)); }); });
return undefined;
}
// function 159671
Value w5524(const Call& c) { (void)c;     Value p3_41056 = c[0]; 
(void)({ const Value t81979 = p3_41056; ({ const Value t81980[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4263), Value(0.0)}; invoke(t81979, NM(126), SITE(51998), t81980, uint32_t(6)); }); });
(void)({ const Value t81981 = p3_41056; ({ const Value t81982[] = {TX(4283), Value(0.095), Value(0.19), Value(0.03), TX(4245)}; invoke(t81981, NM(122), SITE(51999), t81982, uint32_t(5)); }); });
(void)({ const Value t81983 = p3_41056; ({ const Value t81984[] = {TX(4284), Value(0.095), Value(0.13), Value(0.03), TX(4245)}; invoke(t81983, NM(122), SITE(52000), t81984, uint32_t(5)); }); });
(void)({ const Value t81985 = p3_41056; ({ const Value t81986[] = {TX(4285), Value(0.095), Value(0.09), Value(0.03), TX(4245)}; invoke(t81985, NM(122), SITE(52001), t81986, uint32_t(5)); }); });
(void)({ const Value t81987 = p3_41056; ({ const Value t81988[] = {TX(4286), Value(0.095), Value(0.05), Value(0.03), TX(4245)}; invoke(t81987, NM(122), SITE(52002), t81988, uint32_t(5)); }); });
return undefined;
}
// shedBlown 160761
Value w5589(const Call& c) { Globals& G = *now_; (void)c;     const Value t82504 = c[0]; needObject(t82504); Value P14_41232 = get(t82504, NM(633), SITE(52258)); 
Value X_41233 = add(get(P14_41232, NM(128), SITE(52259)), Value(0.05)); Value r_41234 = ({ const Value t82505[] = {TX(2776), add(X_41233, Value(1.15))}; construct(G.Way2_4924, t82505, uint32_t(2)); }); Value y_41235 = ({ const Value t82506[] = {TX(2880), Value((num(X_41233) - 2.3))}; construct(G.Way2_4924, t82506, uint32_t(2)); });
(void)({ const Value t82517 = ({ const Value t82515 = ({ const Value t82513 = ({ const Value t82511 = ({ const Value t82509 = ({ const Value t82507 = r_41234; ({ const Value t82508[] = {Value((-1.0))}; invoke(t82507, NM(644), SITE(52260), t82508, uint32_t(1)); }); }); ({ const Value t82510[] = {TX(762), Value(3.0)}; invoke(t82509, NM(922), SITE(52261), t82510, uint32_t(2)); }); }); ({ const Value t82512[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82511, NM(922), SITE(52262), t82512, uint32_t(3)); }); }); ({ const Value t82514[] = {TX(919), Value(9.0)}; invoke(t82513, NM(922), SITE(52263), t82514, uint32_t(2)); }); }); ({ const Value t82516[] = {TX(792), Value(40.0)}; invoke(t82515, NM(922), SITE(52264), t82516, uint32_t(2)); }); }); invoke(t82517, NM(75), SITE(52265), nullptr, uint32_t(0)); });
(void)({ const Value t82528 = ({ const Value t82526 = ({ const Value t82524 = ({ const Value t82522 = ({ const Value t82520 = ({ const Value t82518 = y_41235; ({ const Value t82519[] = {Value((num(X_41233) - 1.2)), Value(0.9)}; invoke(t82518, NM(918), SITE(52266), t82519, uint32_t(2)); }); }); ({ const Value t82521[] = {Value(1.0)}; invoke(t82520, NM(644), SITE(52267), t82521, uint32_t(1)); }); }); ({ const Value t82523[] = {TX(61), Value(4.0)}; invoke(t82522, NM(922), SITE(52268), t82523, uint32_t(2)); }); }); ({ const Value t82525[] = {TX(788), Value(1.4)}; invoke(t82524, NM(922), SITE(52269), t82525, uint32_t(2)); }); }); ({ const Value t82527[] = {TX(4364), Value(40.0)}; invoke(t82526, NM(922), SITE(52270), t82527, uint32_t(2)); }); }); invoke(t82528, NM(75), SITE(52271), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5590, "view", 1, {X_41233}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4367)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5591, "at", 1, {r_41234, y_41235, X_41233}, 0))});
}
// at 160840
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41276 = c.fn->held_()[0]; const Value t0_41279 = c.fn->held_()[1]; const Value w_41275 = c.fn->held_()[2]; const Value c3_41282 = c.fn->held_()[3]; const bool v_41277 = truthy(c.fn->held_()[4]); const Value d_41272 = c.fn->held_()[5]; const Value G16_41274 = c.fn->held_()[6]; const double hx7_41285 = num(c.fn->held_()[7]); const double hy2_41286 = num(c.fn->held_()[8]); const Value l_41284 = c.fn->held_()[9]; const Value c22_41281 = c.fn->held_()[10];  Value t_41288 = c[0]; 
Value m3_41289 = ({ const Value t82646 = y_41276; ({ const Value t82647[] = {t_41288}; invoke(t82646, NM(53), SITE(52358), t82647, uint32_t(1)); }); });
if ((({ Value t82648 = get(m3_41289, NM(111), SITE(52359)); equal(t82648, ({ 0.0; undefined; })); }) && less(t_41288, t0_41279, 1))) {
{
(void)({ const double t82649 = 0.0; set(m3_41289, NM(108), Value(t82649), SITE(52360)); t82649; });
if (less(t_41288, add(t0_41279, Value(0.9)), 0)) {
(void)({ Value t82650 = add(element(w_41275, 0.0), Value(0.04)); f5321(m3_41289, t82650, add(element(w_41275, 1.0), Value(0.04)), undefined); });
}
if (less(t_41288, c3_41282, 1)) {
{
(void)({ const Value t82651 = (v_41277 ? TX(988) : TX(926)); set(m3_41289, NM(113), t82651, SITE(52361)); t82651; });
}
}
}
}
return made(SHAPE(893), {({ const Value t82652[] = {d_41272}; call(G.low7_5105, undefined, t82652, uint32_t(1)); }), listed({m3_41289}), listed({({ const Value t82653[] = {d_41272, G16_41274, get(({ const Value t82654[] = {d_41272}; call(G.low7_5105, undefined, t82654, uint32_t(1)); }), NM(169), SITE(52362))}; call(G.ghost_5108, undefined, t82653, uint32_t(3)); })}), listed({Value(function(w5608, "", 1, {t_41288, t0_41279, G16_41274, c3_41282, Value(hx7_41285), Value(hy2_41286), l_41284, c22_41281, d_41272}, 2))})});
}
// loses 161042
Value f5658(Value c2_41455, Value d_41456) { 
const Value t82871 = c2_41455; needObject(t82871); Value P14_41457 = get(t82871, NM(633), SITE(52516)); Value G16_41458 = get(t82871, NM(425), SITE(52517)); double t0_41460 = 2.6; double x02_41461 = (num(({ double t82872 = f5659(Value(t0_41460)); add(Value(t82872), get(G16_41458, NM(534), SITE(52518))); })) - 0.3); double len2_41463 = 12.0; Value end_41464 = f5660(Value(99.0), x02_41461, G16_41458, t0_41460);
return made(SHAPE(916), {Value(len2_41463), listed({Value(0.6)}), Value((len2_41463 - 0.2)), Value(function(w5661, "view", 1, {P14_41457, end_41464, G16_41458}, 2)), listed({listed({Value(8.4), TX(4339), TX(4411)})}), listed({listed({Value(t0_41460), TX(1406), Value(5.0), Value(0.3)}), listed({Value((t0_41460 + 0.28)), TX(4405), Value(3.0), Value(0.5)}), listed({Value((t0_41460 + 0.29)), TX(3937), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1127)})}), Value(function(w5662, "at", 1, {G16_41458, P14_41457, Value(t0_41460), d_41456, Value(x02_41461)}, 0))});
}
Value w5658(const Call& c) { (void)c;  return Value(f5658(c[0], c[1])); }
// function 161082
Value w5675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41508 = c[0]; 
return ({ const Value t82973[] = {p2_41508, Value(1.0)}; call(G.shadesOn_5090, undefined, t82973, uint32_t(2)); });
}
// fit2 161711
Value f5824(Value c2_42053) { Globals& G = *now_; 
const Value t83970 = c2_42053; needObject(t83970); Value G16_42054 = get(t83970, NM(425), SITE(53210)); Value d_42055 = ({ const Value t83971[] = {G16_42054}; call(G.side6_5148, undefined, t83971, uint32_t(1)); }); Value mx_42056 = ({ const Value t83972[] = {G16_42054}; call(G.lean4_5149, undefined, t83972, uint32_t(1)); }); bool gas_42057 = equal(get(c2_42053, NM(1273), SITE(53211)), TX(4516)); Value y_42058 = get(G16_42054, NM(2180), SITE(53212));
if (truthy(({ const bool t83973 = gas_42057; !t83973 ? Value(t83973) : get(G16_42054, NM(861), SITE(53213)); }))) {
return f5820(c2_42053);
}
return made(SHAPE(848), {TX(4513), listed({Value((num(mx_42056) - (num(d_42055) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_42053, NM(909), SITE(53214)), TX(4513)})}), ({ Arr* t83974 = array(3); t83974->push(listed({Value(0.06), TX(4512)})); spread(t83974, ({ const Value t83975[] = {({ const Value t83976[] = {Value(1.72), Value(3.2)}; call(G.backs2_4919, undefined, t83976, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83975, uint32_t(2)); })); t83974->push(listed({Value(3.83), TX(4506)})); Value{t83974}; }), Value(function(w5825, "at", 1, {c2_42053, mx_42056, d_42055, y_42058, Value(gas_42057)}, 0))});
}
Value w5824(const Call& c) { (void)c;  return Value(f5824(c[0])); }
// function 164410
Value w5920(const Call& c) { (void)c;   const Value l_42484 = c.fn->held_()[0];  Value c2_42494 = c[0]; 
return Value(({ Value t84793 = get(c2_42494, NM(49), SITE(53809)); equal(t84793, get(get(l_42484, NM(930), SITE(53810)), NM(49), SITE(53811))); }));
}
// clock4 164497
Value f5946(Value c2_42585, Value d_42586) { 
const Value t84889 = c2_42585; needObject(t84889); Value P14_42587 = get(t84889, NM(633), SITE(53875)); double L3_42588 = ({ Value t84890 = get(P14_42587, NM(300), SITE(53876)); (num(t84890) - num(get(P14_42587, NM(12), SITE(53877)))); }); Value m3_42589 = add(add(get(P14_42587, NM(12), SITE(53878)), Value((L3_42588 * 0.56))), Value(0.45)); double len2_42590 = 5.0; double run9_42591 = 3.1;
return made(SHAPE(1024), {Value(len2_42590), Value(1.0), listed({m3_42589, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_42591), TX(4593), Value(1.0)})}), Value(function(w5947, "at", 1, {Value(run9_42591), d_42586}, 2))});
}
Value w5946(const Call& c) { (void)c;  return Value(f5946(c[0], c[1])); }
// view 164503
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42599 = num(c.fn->held_()[0]); const double B12_42600 = num(c.fn->held_()[1]); const Value P14_42595 = c.fn->held_()[2]; const Value view10_42601 = c.fn->held_()[3];  Value t_42602 = c[0]; 
return (truthy(({ const Value t84898[] = {t_42602, Value(A3_42599), Value(B12_42600)}; call(G.on11_5254, undefined, t84898, uint32_t(3)); })) ? listed({get(P14_42595, NM(128), SITE(53884)), Value(1.3), Value((({ Value t84897 = get(P14_42595, NM(300), SITE(53885)); (num(t84897) - num(get(P14_42595, NM(12), SITE(53886)))); }) / 1.7))}) : view10_42601);
}
// function 164629
Value w5967(const Call& c) { (void)c;   const Value e_42656 = c.fn->held_()[0];  Value c2_42665 = c[0]; 
return Value(({ Value t85042 = get(c2_42665, NM(49), SITE(54016)); equal(t85042, Value(num(get(e_42656, NM(2097), SITE(54017))))); }));
}
// nail 168975
Value f5993(Value x_42815, Value y_42816, Value p_42800) { 
return ({ const Value t85398 = p_42800; ({ const Value t85399[] = {x_42815, y_42816, Value(0.0062), Value(0.005), TX(4710), Value(0.0)}; invoke(t85398, NM(216), SITE(54308), t85399, uint32_t(6)); }); });
}
// tempOf 172565
Value f6016(Value i_42884) { Globals& G = *now_; 
if (truthy(get(G.S36_5579, NM(1783), SITE(54473)))) {
return ({ const Value t85616 = get(get(G.S36_5579, NM(1783), SITE(54474)), NM(2318), SITE(54475)); !t85616.none() ? t85616 : Value(18.0); });
}
Value w_42885 = element(get(G.S36_5579, NM(2319), SITE(54476)), i_42884);
return Value((truthy(w_42885) ? (18.0 + ({ double t85619 = (num(element(w_42885, 0.0)) - 18.0); (t85619 * std::exp(((-({ Value t85618 = ({ const Value t85617 = global(NM(511), SITE(54477)); invoke(t85617, NM(939), SITE(54478), nullptr, uint32_t(0)); }); (num(t85618) - num(element(w_42885, 1.0))); })) / 900000.0))); })) : 18.0));
}
// dec 73
Value w6122(const Call& c) { (void)c; Value self = c.self;    Value kind3_43188 = c[0]; Value t87400 = c[1]; if (t87400.undef()) t87400 = Value(0.0); Value d_43189 = t87400; 
return Value(Jmax(0.0, num(add(d_43189, ({ const Value t87401 = element(element(get(self, NM(554), SITE(56514)), kind3_43188), 3.0); truthy(t87401) ? t87401 : Value(0.0); })))));
}
// s 80
Value w6124(const Call& c) { (void)c; Value self = c.self;    Value kind3_43193 = c[0]; Value v_43194 = c[1]; Value t87411 = c[2]; if (t87411.undef()) t87411 = Value(0.0); Value d_43195 = t87411; 
return glue({({ const Value t87412 = self; ({ const Value t87413[] = {kind3_43193, v_43194, d_43195}; invoke(t87412, NM(2439), SITE(56519), t87413, uint32_t(3)); }); }), (equal(kind3_43193, TX(4965)) ? TX(2) : TX(197)), ({ const Value t87414 = self; ({ const Value t87415[] = {kind3_43193}; invoke(t87414, NM(64), SITE(56520), t87415, uint32_t(1)); }); })});
}
// lines 754
Value w6211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43471 = c[0]; Value t_43472 = c[1]; 
Value B12_43473 = get(self, NM(568), SITE(57231)); double up6_43474 = (truthy(({ const Value t88139 = ({ const bool t88138 = !truthy(B12_43473); !t88138 ? Value(t88138) : get(G.EYE_73, NM(1783), SITE(57232)); }); !truthy(t88139) ? t88139 : get(G.low_60, NM(2366), SITE(57233)); })) ? 37.0 : 0.0); Value w_43475 = get(get(self, NM(77), SITE(57234)), NM(4), SITE(57235)); double h4_43476 = (num(get(get(self, NM(77), SITE(57236)), NM(182), SITE(57237))) - up6_43474); Value one8_43477 = ({ const Value t88141 = ({ const bool t88140 = !!truthy(B12_43473); !t88140 ? Value(t88140) : get(G.low_60, NM(2366), SITE(57238)); }); !truthy(t88141) ? t88141 : Value(less(w_43475, Value(300.0), 1)); }); double cols_43478 = (truthy(one8_43477) ? 6.0 : (truthy(({ const Value t88142 = B12_43473; !truthy(t88142) ? t88142 : Value(less(w_43475, Value(290.0), 0)); })) ? 3.0 : 4.0)); Value desk_43479 = ({ const Value t88143 = B12_43473; truthy(t88143) ? t88143 : Value(!truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))); }); const Value t88145 = listOf((truthy(desk_43479) ? listed({Value(((num(w_43475) - ((truthy(one8_43477) ? 11.0 : 14.0) * (cols_43478 - 1.0))) / cols_43478)), Value(1.0)}) : ({ const Value t88144[] = {w_43475}; call(G.flanks_70, undefined, t88144, uint32_t(1)); }))); Value fw_43480 = element(t88145, 0.0); Value second2_43481 = element(t88145, 1.0); Value cw_43482 = fw_43480;
if (truthy(({ const double t88146 = up6_43474; !truthy(t88146) ? Value(t88146) : Value(!truthy(get(G.HUD_63, NM(2232), SITE(57239)))); }))) {
{
double l_43494 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (num(w_43475) - Jmax(262.0, ({ double t88147 = (num(global(NM(9), SITE(57240))) * 0.335); (t88147 - ((num(global(NM(9), SITE(57241))) - num(w_43475)) / 2.0)); }))) : 0.0); double q2_43495 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double y_43496 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (((up6_43474 + h4_43476) - 116.5) - num(call(G.keys_66, undefined, nullptr, uint32_t(0)))) : 31.0);
(void)({ const Value t88148 = x_43471; invoke(t88148, NM(31), SITE(57242), nullptr, uint32_t(0)); });
(void)({ const Value t88149 = TX(1871); set(x_43471, NM(33), t88149, SITE(57243)); t88149; });
(void)({ const double t88150 = (4.0 * num(get(get(self, NM(77), SITE(57244)), NM(217), SITE(57245)))); set(x_43471, NM(34), Value(t88150), SITE(57246)); t88150; });
if (less(get(t_43472, NM(1839), SITE(57247)), Value(99.5), 0)) {
(void)({ const Value t88151 = self; ({ const Value t88152[] = {x_43471, TX(5100), Value(l_43494), Value(y_43496), Value(q2_43495), get(t_43472, NM(1839), SITE(57248))}; invoke(t88151, NM(543), SITE(57249), t88152, uint32_t(6)); }); });
}
if (less(get(t_43472, NM(1846), SITE(57250)), Value(99.5), 0)) {
(void)({ const Value t88153 = self; ({ const Value t88154[] = {x_43471, TX(5101), Value(((l_43494 + q2_43495) + 8.0)), Value(y_43496), Value(q2_43495), get(t_43472, NM(1846), SITE(57251))}; invoke(t88153, NM(543), SITE(57252), t88154, uint32_t(6)); }); });
}
(void)({ const Value t88155 = x_43471; invoke(t88155, NM(38), SITE(57253), nullptr, uint32_t(0)); });
}
}
if (!truthy(cw_43482)) {
return undefined;
}
double rows3_43483 = (truthy(one8_43477) ? 1.0 : (truthy(desk_43479) ? 2.0 : Jmax(1.0, Jmin(4.0, std::floor((h4_43476 / 36.0)))))); double n3_43484 = ({ double t88156 = (truthy(desk_43479) ? (cols_43478 * rows3_43483) : (truthy(second2_43481) ? (rows3_43483 * 2.0) : rows3_43483)); Jmin(t88156, num(lengthOf(get(self, NM(128), SITE(57254)), SITE(57255)))); }); double L3_43485 = (truthy(second2_43481) ? std::ceil((n3_43484 / 2.0)) : n3_43484); double side7_43486 = (num(w_43475) - num(cw_43482)); bool squat_43487 = (((!truthy(B12_43473) && !truthy(desk_43479)) && !truthy(get(G.EYE_73, NM(1783), SITE(57256)))) && (rows3_43483 < 4.0)); double ch2_43488 = (squat_43487 ? ((h4_43476 + 16.0) / 4.0) : ({ double t88159 = (truthy(B12_43473) ? (truthy(({ const Value t88157 = one8_43477; truthy(t88157) ? t88157 : Value(!truthy(get(G.low_60, NM(2366), SITE(57257)))); })) ? 54.0 : 46.0) : (truthy(desk_43479) ? 47.0 : (truthy(({ const double t88158 = up6_43474; !truthy(t88158) ? Value(t88158) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (truthy(call(G.lens_64, undefined, nullptr, uint32_t(0))) ? 29.8 : 32.5) : 39.0))); Jmin(t88159, ((h4_43476 - (truthy(one8_43477) ? 52.0 : (truthy(B12_43473) ? (truthy(get(G.low_60, NM(2366), SITE(57258))) ? 42.0 : 26.0) : 2.0))) / rows3_43483)); })); Value fz_43489 = (truthy(one8_43477) ? Value(15.5) : (truthy(desk_43479) ? ({ const Value t88160[] = {Value((num(cw_43482) * 0.27)), Value(13.5), Value(20.0)}; call(G.clamp_34, undefined, t88160, uint32_t(3)); }) : Value(15.5))); double far7_43490 = (truthy(({ const Value t88163 = ({ const bool t88162 = !truthy(desk_43479); !t88162 ? Value(t88162) : get(G.EYE_73, NM(1783), SITE(57261)); }); !truthy(t88163) ? t88163 : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (num(w_43475) - Jmax(262.0, ({ double t88161 = (num(global(NM(9), SITE(57259))) * 0.335); (t88161 - ((num(global(NM(9), SITE(57260))) - num(w_43475)) / 2.0)); }))) : 0.0); double y02_43491 = (truthy(B12_43473) ? (truthy(get(G.HUD_63, NM(218), SITE(57263))) ? (h4_43476 - 2.0) : ((h4_43476 - (ch2_43488 * rows3_43483)) - (truthy(one8_43477) ? 38.0 : (truthy(get(G.low_60, NM(2366), SITE(57262))) ? 22.0 : 0.0)))) : (up6_43474 + (squat_43487 ? (h4_43476 - (ch2_43488 * 3.0)) : (truthy(({ const double t88164 = up6_43474; !truthy(t88164) ? Value(t88164) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); })) ? (h4_43476 - (ch2_43488 * L3_43485)) : ((h4_43476 - (ch2_43488 * (truthy(desk_43479) ? 2.0 : L3_43485))) / 2.0))))); Value at14_43492 = (truthy(desk_43479) ? Value(function(w6212, "", 1, {Value(cols_43478), cw_43482, one8_43477, Value(y02_43491), Value(ch2_43488)}, 2)) : Value(function(w6213, "", 1, {Value(far7_43490), Value(L3_43485), w_43475, cw_43482, Value(n3_43484), Value(up6_43474), Value(h4_43476), Value(side7_43486), Value(y02_43491), Value(ch2_43488)}, 2)));
Value grey_43493 = (truthy(({ const Value t88165 = B12_43473; truthy(t88165) ? t88165 : desk_43479; })) ? TX(5097) : call(G.pastel_74, undefined, nullptr, uint32_t(0)));
(void)({ const Value t88166 = TX(1871); set(x_43471, NM(33), t88166, SITE(57264)); t88166; });
(void)({ const double t88167 = (4.0 * num(get(get(self, NM(77), SITE(57265)), NM(217), SITE(57266)))); set(x_43471, NM(34), Value(t88167), SITE(57267)); t88167; });
if (truthy(({ Value t88169; t88169 = ({ const Value t88170 = B12_43473; if (t88170.none()) goto L88168; get(t88170, NM(930), SITE(57268)); }); L88168: t88169; }))) {
{
double top2_43499 = (truthy(({ const Value t88171 = get(G.low_60, NM(2366), SITE(57269)); !truthy(t88171) ? t88171 : Value(!truthy(get(G.HUD_63, NM(218), SITE(57270)))); })) ? (h4_43476 - 22.0) : (y02_43491 - 21.0));
(void)({ const bool t88172 = false; set(B12_43473, NM(2472), Value(t88172), SITE(57271)); t88172; });
bool full_43500 = ((less(get(G.EYE_73, NM(101), SITE(57272)), Value(0.5), 0) && !truthy(get(G.low_60, NM(2366), SITE(57273)))) && !truthy(get(G.HUD_63, NM(218), SITE(57274)))); Value apart4_43501 = ({ const Value t88173 = get(G.HUD_63, NM(847), SITE(57275)); !truthy(t88173) ? t88173 : Value(!truthy(get(G.low_60, NM(2366), SITE(57276)))); });
if ((!truthy(apart4_43501) && (full_43500 || less(get(t_43472, NM(1839), SITE(57277)), Value(99.5), 0)))) {
(void)({ const Value t88174 = B12_43473; ({ const Value t88175[] = {x_43471, Value(0.0), Value(top2_43499), TX(5100), ({ const Value t88176 = get(t_43472, NM(1839), SITE(57278)); !t88176.none() ? t88176 : Value(100.0); }), Value(0.0)}; invoke(t88174, NM(2473), SITE(57279), t88175, uint32_t(6)); }); });
}
if ((!truthy(apart4_43501) && (full_43500 || less(get(t_43472, NM(1846), SITE(57280)), Value(99.5), 0)))) {
(void)({ const Value t88177 = B12_43473; ({ const Value t88178[] = {x_43471, w_43475, Value(top2_43499), TX(5101), ({ const Value t88179 = get(t_43472, NM(1846), SITE(57281)); !t88179.none() ? t88179 : Value(100.0); }), Value(1.0)}; invoke(t88177, NM(2473), SITE(57282), t88178, uint32_t(6)); }); });
}
bool worn4_43502 = ((full_43500 || less(get(t_43472, NM(1839), SITE(57283)), Value(99.5), 0)) || less(get(t_43472, NM(1846), SITE(57284)), Value(99.5), 0)); Value L5_43503 = made(SHAPE(1084), {Value((num(w_43475) / 2.0)), Value((worn4_43502 ? ((num(w_43475) / 2.0) - 54.0) : (num(w_43475) / 2.0))), Value((top2_43499 + (worn4_43502 ? 17.0 : 22.0))), Value(1.0)});
if (!truthy(apart4_43501)) {
(void)({ const Value t88180 = B12_43473; ({ const Value t88181[] = {x_43471, t_43472, L5_43503, Value(less(get(B12_43473, NM(608), SITE(57285)), Value(0.0), 1))}; invoke(t88180, NM(258), SITE(57286), t88181, uint32_t(4)); }); });
}
if (truthy(get(G.low_60, NM(2366), SITE(57287)))) {
{
if (truthy(get(G.HUD_63, NM(218), SITE(57288)))) {
{
(void)({ const double t88182 = 0.0; set(B12_43473, NM(2474), Value(t88182), SITE(57289)); t88182; });
(void)({ const Value t88183 = w_43475; set(B12_43473, NM(2475), t88183, SITE(57290)); t88183; });
}
}
(void)({ const Value t88184 = B12_43473; ({ const Value t88185[] = {x_43471, t_43472, ({ Obj* t88186 = object(2); copyInto(t88186, L5_43503); t88186->put(NM(1869), Value((top2_43499 + (truthy(get(G.HUD_63, NM(218), SITE(57291))) ? (worn4_43502 ? (-2.0) : 8.0) : 22.0)))); Value{t88186}; })}; invoke(t88184, NM(520), SITE(57292), t88185, uint32_t(3)); }); });
}
} else {
{
double v_43504 = std::fabs(Jround(num(({ const Value t88187 = get(self, NM(760), SITE(57293)); ({ const Value t88188[] = {TX(1609), Value(({ Value t88190 = ({ const Value t88189 = get(t_43472, NM(1829), SITE(57294)); truthy(t88189) ? t88189 : Value(0.0); }); (num(t88190) * num(get(G.U_21, NM(135), SITE(57295)))); })), Value(300.0), Value(0.0)}; invoke(t88187, NM(53), SITE(57296), t88188, uint32_t(4)); }); })))); double y_43505 = (top2_43499 + 15.0);
if (less(get(t_43472, NM(1394), SITE(57297)), Value(0.0), 1)) {
{
(void)({ const Value t88192 = ({ const Value t88191[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t88191, uint32_t(2)); }); set(x_43471, NM(24), t88192, SITE(57298)); t88192; });
Value u_43506 = get(({ const Value t88193 = x_43471; ({ const Value t88194[] = {get(G.U_21, NM(115), SITE(57299))}; invoke(t88193, NM(26), SITE(57300), t88194, uint32_t(1)); }); }), NM(27), SITE(57301));
(void)({ const Value t88196 = ({ const Value t88195[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88195, uint32_t(2)); }); set(x_43471, NM(24), t88196, SITE(57302)); t88196; });
Value n4_43507 = get(({ const Value t88197 = x_43471; ({ const Value t88198[] = {TX(5102)}; invoke(t88197, NM(26), SITE(57303), t88198, uint32_t(1)); }); }), NM(27), SITE(57304)); double l_43508 = ({ double t88199 = (num(w_43475) / 2.0); (t88199 - (num(add(add(n4_43507, u_43506), Value(36.0))) / 2.0)); });
(void)({ Value t88201 = (equal(get(t_43472, NM(35), SITE(57307)), Value((-1.0))) ? TX(16) : (!truthy(get(t_43472, NM(35), SITE(57306))) ? TX(17) : get(t_43472, NM(35), SITE(57305)))); Value t88202 = ({ const Value t88200[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t88200, uint32_t(2)); }); f4(x_43471, t88201, Value((l_43508 + 8.0)), Value(y_43505), t88202, get(G.C_30, NM(857), SITE(57308)), TX(11)); });
(void)({ Value t88204 = add(Value((l_43508 + 32.0)), n4_43507); Value t88205 = ({ const Value t88203[] = {Value(29.0), Value(600.0)}; call(G.F_31, undefined, t88203, uint32_t(2)); }); f4(x_43471, Value(v_43504), t88204, Value(y_43505), t88205, get(G.C_30, NM(37), SITE(57309)), undefined); });
(void)({ const Value t88206[] = {x_43471, get(G.U_21, NM(115), SITE(57310)), add(Value((l_43508 + 36.0)), n4_43507), Value(y_43505), Value(12.5), get(G.C_30, NM(857), SITE(57311))}; call(G.label_52, undefined, t88206, uint32_t(6)); });
}
}
if (truthy(get(G.HUD_63, NM(847), SITE(57312)))) {
{
(void)({ const Value t88207 = TX(101); set(x_43471, NM(33), t88207, SITE(57313)); t88207; });
(void)({ const double t88208 = 0.0; set(x_43471, NM(34), Value(t88208), SITE(57314)); t88208; });
return undefined;
}
}
(void)({ const double t88209 = ((num(w_43475) / 2.0) - 90.0); set(B12_43473, NM(2474), Value(t88209), SITE(57315)); t88209; });
(void)({ const double t88210 = ((num(w_43475) / 2.0) + 90.0); set(B12_43473, NM(2475), Value(t88210), SITE(57316)); t88210; });
(void)({ const Value t88211 = B12_43473; ({ const Value t88212[] = {x_43471, t_43472, ({ Obj* t88213 = object(2); copyInto(t88213, L5_43503); t88213->put(NM(1869), Value((top2_43499 - 8.0))); Value{t88213}; })}; invoke(t88211, NM(520), SITE(57317), t88212, uint32_t(3)); }); });
}
}
}
}
if ((!truthy(get(G.HUD_63, NM(218), SITE(57318))) && !truthy(({ const double t88214 = up6_43474; !truthy(t88214) ? Value(t88214) : Value(less(get(G.HUD_63, NM(187), SITE(57319)), Value(0.0), 1)); })))) {
(void)({ const Value t88217 = ({ const Value t88215 = get(self, NM(128), SITE(57320)); ({ const Value t88216[] = {Value(0.0), Value(n3_43484)}; invoke(t88215, NM(211), SITE(57321), t88216, uint32_t(2)); }); }); ({ const Value t88218[] = {Value(function(w6214, "", 2, {at14_43492, Value(ch2_43488), t_43472, cw_43482, x_43471, B12_43473, fz_43489, desk_43479, grey_43493, self}, 2))}; invoke(t88217, NM(21), SITE(57322), t88218, uint32_t(1)); }); });
}
(void)({ const double t88219 = 1.0; set(x_43471, NM(45), Value(t88219), SITE(57323)); t88219; });
(void)({ const Value t88220 = TX(101); set(x_43471, NM(33), t88220, SITE(57324)); t88220; });
(void)({ const double t88221 = 0.0; set(x_43471, NM(34), Value(t88221), SITE(57325)); t88221; });
return undefined;
}
// max 1738
Value w6308(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 1741
Value w6309(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_43699 = c.fn->held_()[0]; const Value TAU87_43694 = c.fn->held_()[1]; const Value U2_43695 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44060 = c[0]; Value S37_44061 = c[1]; Value D9_44062 = c[2]; 
Value x_44063 = get(p_44060, NM(7), SITE(58201)); Value W8_44064 = TX(5412);
(void)({ const Value t89566 = p_44060; ({ const Value t89567[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5413), TX(218), Value(1.4)}; invoke(t89566, NM(82), SITE(58202), t89567, uint32_t(8)); }); });
(void)({ const Value t89568 = p_44060; ({ const Value t89569[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t89570 = p_44060; ({ const Value t89571[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5414), TX(5415), TX(5416)}; invoke(t89570, NM(1062), SITE(58203), t89571, uint32_t(7)); }); }), TX(5417), Value(1.6)}; invoke(t89568, NM(82), SITE(58204), t89569, uint32_t(8)); }); });
(void)({ const Value t89572 = x_44063; invoke(t89572, NM(31), SITE(58205), nullptr, uint32_t(0)); });
(void)({ const Value t89573 = x_44063; invoke(t89573, NM(290), SITE(58206), nullptr, uint32_t(0)); });
if (!truthy(get(p_44060, NM(204), SITE(58207)))) {
{ double i_44065 = 0.0;
for (; (i_44065 < 88.0); (i_44065 = (i_44065 + 1.0))) {
{
double y_44066 = ((-86.0) + (i_44065 * 2.0));
(void)({ const Value t89575 = x_44063; invoke(t89575, NM(159), SITE(58208), nullptr, uint32_t(0)); });
(void)({ const Value t89576 = x_44063; ({ const Value t89577[] = {Value((-180.0)), Value(y_44066)}; invoke(t89576, NM(166), SITE(58209), t89577, uint32_t(2)); }); });
(void)({ const Value t89578 = x_44063; ({ const Value t89579[] = {Value((-70.0)), Value((y_44066 + (std::sin((i_44065 * 1.7)) * 3.0))), Value(50.0), Value((y_44066 - (std::cos((i_44065 * 2.3)) * 3.0))), Value(180.0), Value((y_44066 + (std::sin(i_44065) * 1.5)))}; invoke(t89578, NM(213), SITE(58210), t89579, uint32_t(6)); }); });
(void)({ const double t89580 = 0.8; set(x_44063, NM(162), Value(t89580), SITE(58211)); t89580; });
(void)({ const Value t89581 = (truthy(Jmod(i_44065, 3.0)) ? TX(5418) : TX(5419)); set(x_44063, NM(158), t89581, SITE(58212)); t89581; });
(void)({ const Value t89582 = x_44063; invoke(t89582, NM(163), SITE(58213), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t89583 = x_44063; invoke(t89583, NM(38), SITE(58214), nullptr, uint32_t(0)); });
for (Walk t89584(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t89584.next();) { const Value t89585 = listOf(t89584.now()); Value m3_44067 = element(t89585, 0.0); Value r_44068 = element(t89585, 1.0);
{
double y_44069 = (less(m3_44067, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t89586 = p_44060; ({ const Value t89587[] = {m3_44067, Value(y_44069), r_44068, TX(5168)}; invoke(t89586, NM(231), SITE(58215), t89587, uint32_t(4)); }); });
(void)({ const Value t89588 = p_44060; ({ const Value t89589[] = {m3_44067, Value(y_44069), Value((num(r_44068) - 1.4)), Value(2.6), ({ const Value t89590 = p_44060; ({ const Value t89591[] = {m3_44067, Value(y_44069), r_44068}; invoke(t89590, NM(1047), SITE(58216), t89591, uint32_t(3)); }); })}; invoke(t89588, NM(47), SITE(58217), t89589, uint32_t(5)); }); });
(void)({ const Value t89592 = p_44060; ({ const Value t89593[] = {m3_44067, Value(y_44069), Value((num(r_44068) - 4.0)), TX(5420), TX(5168)}; invoke(t89592, NM(683), SITE(58218), t89593, uint32_t(5)); }); });
}
}
(void)({ const Value t89594 = p_44060; ({ const Value t89595[] = {S37_44061, Value(64.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_44064, W8_44064, TX(5170)}), TX(5171)})}; invoke(t89594, NM(2508), SITE(58219), t89595, uint32_t(3)); }); });
(void)({ const Value t89596 = p_44060; ({ const Value t89597[] = {S37_44061, get(S37_44061, NM(1097), SITE(58220)), get(S37_44061, NM(288), SITE(58221)), Value(64.6), Value(2.4), TX(5171)}; invoke(t89596, NM(901), SITE(58222), t89597, uint32_t(6)); }); });
(void)({ const Value t89598 = p_44060; ({ const Value t89599[] = {S37_44061, Value(46.6), Value(10.6), W8_44064, made(SHAPE(1112), {TALL9_43699, TX(5172)})}; invoke(t89598, NM(2509), SITE(58223), t89599, uint32_t(5)); }); });
(void)({ const Value t89600 = p_44060; ({ const Value t89601[] = {add(TX(5421), get(S37_44061, NM(2510), SITE(58224))), Value((-110.0)), Value(57.0), Value(7.0), TX(5174), made(SHAPE(1115), {Value(52.0)})}; invoke(t89600, NM(596), SITE(58225), t89601, uint32_t(6)); }); });
(void)({ const Value t89602 = p_44060; ({ const Value t89603[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5413)}; invoke(t89602, NM(231), SITE(58226), t89603, uint32_t(4)); }); });
(void)({ const Value t89604 = p_44060; ({ const Value t89605[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_44064}; invoke(t89604, NM(47), SITE(58227), t89605, uint32_t(5)); }); });
{ double i_44070 = 0.0;
for (; (i_44070 < 60.0); (i_44070 = (i_44070 + 1.0))) {
{
double a2_44071 = ((i_44070 * num(TAU87_43694)) / 60.0); double c2_44072 = std::cos(a2_44071); double s2_44073 = std::sin(a2_44071); bool h4_44074 = (Jmod(i_44070, 5.0) == 0.0);
(void)({ const Value t89607 = p_44060; ({ const Value t89608[] = {W8_44064, Value((h4_44074 ? 1.6 : 0.8)), Value(((-110.0) + (c2_44072 * 32.0))), Value((2.0 + (s2_44073 * 32.0))), Value(((-110.0) + (c2_44072 * (h4_44074 ? 26.5 : 29.0)))), Value((2.0 + (s2_44073 * (h4_44074 ? 26.5 : 29.0))))}; invoke(t89607, NM(48), SITE(58228), t89608, uint32_t(6)); }); });
}
} }
(void)f6266(p_44060, 26.0, 2.0, 60.0, f6255(D9_44062, TOP13_43706, bodyOf3_43696), undefined, figured_43714, LEAN0_43704, U2_43695);
(void)({ const Value t89609 = p_44060; ({ const Value t89610[] = {get(U2_43695, NM(115), SITE(58229)), Value(26.0), Value((-16.0)), Value(7.4), TX(5174)}; invoke(t89609, NM(596), SITE(58230), t89610, uint32_t(5)); }); });
for (Walk t89611(get(self, NM(1154), SITE(58231))); t89611.next();) { const Value t89612 = listOf(t89611.now()); Value X_44075 = element(t89612, 0.0); Value y_44076 = element(t89612, 1.0); Value n3_44077 = element(t89612, 2.0);
{
(void)({ const Value t89613 = p_44060; ({ const Value t89614[] = {X_44075, y_44076, Value(21.5), TX(5168)}; invoke(t89613, NM(231), SITE(58232), t89614, uint32_t(4)); }); });
(void)({ const Value t89615 = p_44060; ({ const Value t89616[] = {X_44075, y_44076, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44077, TX(5422), Value(1.6), W8_44064, Value(7.2), Value(0.5), (equal(n3_44077, TX(5132)) ? TX(5171) : null)})}; invoke(t89615, NM(1133), SITE(58233), t89616, uint32_t(6)); }); });
}
}
return undefined;
}
// function 1837
Value w6317(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44114 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44119 = c.fn->held_()[3]; const Value hub2_44120 = c.fn->held_()[4];  Value f3_44121 = c[0]; Value i_44122 = c[1]; 
const Value t89712 = listOf(element(get(self, NM(1154), SITE(58291)), i_44122)); Value X_44123 = element(t89712, 0.0); Value y_44124 = element(t89712, 1.0);
(void)({ const Value t89713 = p_44114; ({ const Value t89714[] = {X_44123, add(y_44124, Value(8.0)), ({ const Value t89715[] = {Value(((-56.0) + (112.0 * num(({ const Value t89716[] = {f3_44121, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t89716, uint32_t(3)); })))))}; call(clk2_43684, undefined, t89715, uint32_t(1)); }), TX(934), Value(18.0), Value(2.0), N8_44119, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89713, NM(552), SITE(58292), t89714, uint32_t(9)); }); });
(void)({ const Value t89717 = p_44114; ({ const Value t89718[] = {X_44123, add(y_44124, Value(8.0)), Value(3.6), hub2_44120}; invoke(t89717, NM(231), SITE(58293), t89718, uint32_t(4)); }); });
return undefined;
}
// cell 3847
Value w6450(const Call& c) { (void)c;     Value p_45027 = c[0]; Value x_45028 = c[1]; Value y_45029 = c[2]; Value h4_45030 = c[3]; Value c2_45031 = c[4]; Value w_45032 = c[5]; 
double q2_45033 = (num(h4_45030) / 2.0);
(void)({ const Value t91843 = c2_45031; set(get(p_45027, NM(7), SITE(59523)), NM(158), t91843, SITE(59524)); t91843; });
(void)({ const Value t91844 = w_45032; set(get(p_45027, NM(7), SITE(59525)), NM(162), t91844, SITE(59526)); t91844; });
(void)({ const Value t91845 = get(p_45027, NM(7), SITE(59527)); ({ const Value t91846[] = {Value((num(x_45028) - (q2_45033 * 0.9))), Value((num(y_45029) - (q2_45033 * 0.4))), Value((q2_45033 * 1.8)), Value((q2_45033 * 1.1))}; invoke(t91845, NM(361), SITE(59528), t91846, uint32_t(4)); }); });
for (Walk t91847(listed({Value((-1.0)), Value(1.0)})); t91847.next();) { Value m3_45034 = t91847.now();
{
(void)({ const Value t91848 = p_45027; ({ const Value t91849[] = {c2_45031, w_45032, add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5))), Value((num(y_45029) - (q2_45033 * 0.4))), add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5))), Value((num(y_45029) - (q2_45033 * 0.7)))}; invoke(t91848, NM(48), SITE(59529), t91849, uint32_t(6)); }); });
(void)({ const Value t91850 = p_45027; ({ const Value t91851[] = {c2_45031, w_45032, Value((num(add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5)))) - (q2_45033 * 0.2))), add(y_45029, Value((q2_45033 * 0.15))), add(add(x_45028, Value(((num(m3_45034) * q2_45033) * 0.5))), Value((q2_45033 * 0.2))), add(y_45029, Value((q2_45033 * 0.15)))}; invoke(t91850, NM(48), SITE(59530), t91851, uint32_t(6)); }); });
}
}
(void)({ const Value t91852 = p_45027; ({ const Value t91853[] = {c2_45031, w_45032, add(x_45028, Value((q2_45033 * 0.5))), Value((num(y_45029) - (q2_45033 * 0.05))), add(x_45028, Value((q2_45033 * 0.5))), add(y_45029, Value((q2_45033 * 0.35)))}; invoke(t91852, NM(48), SITE(59531), t91853, uint32_t(6)); }); });
return undefined;
}
// ring 4424
Value w6518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45479 = c[0]; Value py2_45480 = c[1]; Value r_45481 = c[2]; Value w_45482 = c[3]; Value c2_45483 = c[4]; Value t92602 = c[5]; if (t92602.undef()) t92602 = Value(0.0); Value a2_45484 = t92602; Value t92603 = c[6]; if (t92603.undef()) t92603 = Value(G.TAU2_95); Value b_45485 = t92603; 
if ((equal(Value(kindOf(c2_45483)), TX(100)) && (less(get(({ const Value t92604[] = {c2_45483}; call(G.hue_109, undefined, t92604, uint32_t(1)); }), NM(77), SITE(60044)), Value(0.4), 1) || (((num(b_45485) - num(a2_45484)) < 6.2) && less(get(({ const Value t92605[] = {c2_45483}; call(G.hue_109, undefined, t92605, uint32_t(1)); }), NM(183), SITE(60045)), Value(0.4), 1))))) {
(void)({ const Value t92606[] = {px3_45479, py2_45480, r_45481, w_45482, c2_45483, a2_45484, b_45485}; call(superGet(HOMECLASS, NM(47), false, self), self, t92606, uint32_t(7)); });
}
return undefined;
}
// pos 5948
Value w6660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46166 = c[0]; Value r_46167 = c[1]; 
Value f3_46168 = ({ const Value t94891[] = {Value((num(r_46167) / num(get(S37_46166, NM(288), SITE(61484)))))}; call(G.clamp2_96, undefined, t94891, uint32_t(1)); }); const Value t94894 = listOf(({ const Value t94892 = self; ({ const Value t94893[] = {Value((-1.0)), f3_46168}; invoke(t94892, NM(633), SITE(61485), t94893, uint32_t(2)); }); })); Value x_46169 = element(t94894, 0.0); Value y_46170 = element(t94894, 1.0);
return listed({add(add(x_46169, Value((num(({ const Value t94895[] = {Value(20.0), Value(9.0), f3_46168}; call(G.mix_98, undefined, t94895, uint32_t(3)); })) / 2.0))), Value(3.0)), y_46170, Value(1.0), Value(0.0)});
}
// function 7645
Value w6851(const Call& c) { (void)c;     Value c2_47006 = c[0]; 
return Value(((!truthy(get(c2_47006, NM(539), SITE(63301))) && less(get(c2_47006, NM(126), SITE(63302)), Value(2.6), 1)) && !equal(get(c2_47006, NM(135), SITE(63303)), TX(6352))));
}
// function 7795
Value w6871(const Call& c) { (void)c;     const Value t97218 = listOf(c[0]); Value v_47159 = element(t97218, 0.0); Value i_47160 = c[1]; Value a2_47161 = c[2]; 
return Value(equal(({ const Value t97219 = a2_47161; ({ const Value t97220[] = {Value(function(w6872, "", 1, {v_47159}, 2))}; invoke(t97219, NM(500), SITE(63578), t97220, uint32_t(1)); }); }), i_47160));
}
// function 8351
Value w6944(const Call& c) { (void)c;     Value a2_47389 = c[0]; const Value t97998 = listOf(c[1]); Value g_47390 = element(t97998, 2.0); 
return add(a2_47389, g_47390);
}
// n 9549
Value w7040(const Call& c) { (void)c;     Value r_47954 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t99043[] = {Value(4.0)}; call(r_47954, undefined, t99043, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// h4 11966
Value f7184(double q3_48688, Value world_48626, Box* i_48669, Value n3_48615) { Globals& G = *now_; 
return ({ const Value t100544[] = {get(world_48626, NM(106), SITE(66277)), Value((1400.0 + q3_48688)), i_48669->v, n3_48615}; call(G.hash_224, undefined, t100544, uint32_t(4)); });
}
// function 12254
Value w7203(const Call& c) { (void)c;   const Value u_48787 = c.fn->held_()[0]; const Value w_48785 = c.fn->held_()[1]; const Value b_48784 = c.fn->held_()[2]; const double k_48789 = num(c.fn->held_()[3]);  const Value t100666 = listOf(c[0]); Value x_48790 = element(t100666, 0.0); Value y_48791 = element(t100666, 1.0); 
return listed({Value((num(u_48787) - (num(x_48790) * num(w_48785)))), add(b_48784, Value(((num(y_48791) * k_48789) * 1.5)))});
}
// draw 12401
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48843 = c[0]; Value r_48844 = c[1]; Value s2_48845 = c[2]; 
(void)({ const Value t100903 = P14_48843; ({ const Value t100904[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t100903, NM(245), SITE(66461), t100904, uint32_t(2)); }); });
(void)({ const Value t100905 = P14_48843; ({ const Value t100906[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t100907 = P14_48843; ({ const Value t100908[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t100907, NM(249), SITE(66462), t100908, uint32_t(1)); }); })}; invoke(t100905, NM(245), SITE(66463), t100906, uint32_t(2)); }); });
(void)({ const Value t100909 = P14_48843; ({ const Value t100910[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_48845, made(SHAPE(1236), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t100909, NM(254), SITE(66464), t100910, uint32_t(10)); }); });
for (Walk t100911(listed({Value(2.0), Value(6.6)})); t100911.next();) { Value a2_48846 = t100911.now();
(void)({ const Value t100912 = P14_48843; ({ const Value t100913[] = {a2_48846, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100912, NM(82), SITE(66465), t100913, uint32_t(5)); }); });
}
for (Walk t100914(listed({Value(9.0), Value(18.0)})); t100914.next();) { Value b_48847 = t100914.now();
(void)({ const Value t100915 = P14_48843; ({ const Value t100916[] = {Value(3.5), b_48847, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100915, NM(82), SITE(66466), t100916, uint32_t(5)); }); });
}
(void)({ const Value t100917 = P14_48843; ({ const Value t100918[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t100917, NM(82), SITE(66467), t100918, uint32_t(6)); }); });
(void)({ const Value t100919 = P14_48843; ({ const Value t100920[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t100919, NM(231), SITE(66468), t100920, uint32_t(4)); }); });
(void)({ const Value t100921 = P14_48843; ({ const Value t100922[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100921, NM(82), SITE(66469), t100922, uint32_t(5)); }); });
(void)({ const Value t100923[] = {P14_48843, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_490, undefined, t100923, uint32_t(4)); });
(void)({ const Value t100924 = P14_48843; ({ const Value t100925[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100924, NM(82), SITE(66470), t100925, uint32_t(5)); }); });
(void)({ const Value t100926[] = {P14_48843, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_48845, Value(1.0)), Value(0.5)}; call(G.win_489, undefined, t100926, uint32_t(9)); });
return undefined;
}
// shopstreet 12974
Value w7272(const Call& c) { Globals& G = *now_; (void)c;     Value K_49158 = c[0]; Value i_49159 = c[1]; Value T4_49160 = c[2]; 
Value P14_49161 = f126(K_49158, T4_49160, undefined); const Value t101661 = K_49158; needObject(t101661); Value c2_49162 = get(t101661, NM(128), SITE(66943)); Value L3_49163 = get(t101661, NM(171), SITE(66944)); double W8_49164 = 8.4; double D9_49165 = 13.0;
(void)({ const Value t101662 = P14_49161; ({ const Value t101663[] = {listed({listed({Value((-W8_49164)), Value(0.0)}), f7274(Value((-W8_49164)), 0.0, Value(f7273(Value(D9_49165)))), f7274(Value(W8_49164), 0.0, Value(f7273(Value(D9_49165)))), listed({Value(W8_49164), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t101662, NM(245), SITE(66945), t101663, uint32_t(2)); }); });
{
double u_49174 = f7273(Value(D9_49165)); const Value t101664 = listOf(f7274(Value((-W8_49164)), 0.0, Value(u_49174))); Value a2_49175 = element(t101664, 0.0); Value b_49176 = element(t101664, 1.0); const Value t101665 = listOf(f7274(Value(W8_49164), 0.0, Value(u_49174))); Value d_49177 = element(t101665, 0.0);
(void)({ const Value t101666 = P14_49161; ({ const Value t101667[] = {listed({listed({a2_49175, b_49176}), listed({a2_49175, add(b_49176, Value(4.0))}), listed({d_49177, add(b_49176, Value(4.0))}), listed({d_49177, b_49176})}), ({ const Value t101668 = K_49158; ({ const Value t101669[] = {get(get(K_49158, NM(171), SITE(66946)), NM(274), SITE(66947))}; invoke(t101668, NM(233), SITE(66948), t101669, uint32_t(1)); }); })}; invoke(t101666, NM(245), SITE(66949), t101667, uint32_t(2)); }); });
(void)({ const Value t101670 = P14_49161; ({ const Value t101671[] = {listed({listed({Value((-0.7)), b_49176}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_49176})}), ({ const Value t101672[] = {Value(0.86)}; call(G.stone_518, undefined, t101672, uint32_t(1)); })}; invoke(t101670, NM(245), SITE(66950), t101671, uint32_t(2)); }); });
(void)({ const Value t101673 = P14_49161; ({ const Value t101674[] = {Value((-0.35)), b_49176, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t101673, NM(82), SITE(66951), t101674, uint32_t(6)); }); });
for (Walk t101675(listed({Value((-1.35)), Value(0.55)})); t101675.next();) { Value q2_49178 = t101675.now();
{
(void)({ const Value t101676 = P14_49161; ({ const Value t101677[] = {q2_49178, b_49176, Value(0.9), Value((6.2 - num(b_49176))), ({ const Value t101678[] = {Value(0.94)}; call(G.stone_518, undefined, t101678, uint32_t(1)); })}; invoke(t101676, NM(82), SITE(66952), t101677, uint32_t(5)); }); });
(void)({ const Value t101679 = P14_49161; ({ const Value t101680[] = {add(q2_49178, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t101679, NM(82), SITE(66953), t101680, uint32_t(6)); }); });
(void)({ const Value t101681 = P14_49161; ({ const Value t101682[] = {listed({listed({q2_49178, Value(6.2)}), listed({add(q2_49178, Value(0.45)), Value(9.4)}), listed({add(q2_49178, Value(0.9)), Value(6.2)})}), ({ const Value t101683[] = {Value(0.8)}; call(G.stone_518, undefined, t101683, uint32_t(1)); })}; invoke(t101681, NM(245), SITE(66954), t101682, uint32_t(2)); }); });
}
}
}
{ double e_49179 = (D9_49165 - 1.0);
for (; (e_49179 >= 0.0); (e_49179 = (e_49179 - 1.0))) {
for (Walk t101685(listed({Value((-1.0)), Value(1.0)})); t101685.next();) { Value d_49180 = t101685.now();
{
double u0_49181 = f7273(Value(e_49179)); double u1_49182 = f7273(Value((e_49179 + 1.0))); double h4_49183 = (12.0 + (5.0 * num(({ const Value t101686[] = {get(i_49159, NM(106), SITE(66955)), Value(e_49179), add(d_49180, Value(2.0))}; call(G.hash_224, undefined, t101686, uint32_t(3)); })))); Value q2_49184 = ({ Value t101688 = G.TINTS_519; element(t101688, double(i32((num(({ const Value t101687[] = {get(i_49159, NM(106), SITE(66956)), Value(e_49179), add(d_49180, Value(5.0))}; call(G.hash_224, undefined, t101687, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_49185 = f7274(Value((num(d_49180) * W8_49164)), 0.0, Value(u0_49181)); Value B12_49186 = f7274(Value((num(d_49180) * W8_49164)), h4_49183, Value(u0_49181)); Value C5_49187 = f7274(Value((num(d_49180) * W8_49164)), h4_49183, Value(u1_49182)); Value E2_49188 = f7274(Value((num(d_49180) * W8_49164)), 0.0, Value(u1_49182));
(void)({ const Value t101689 = P14_49161; ({ const Value t101690[] = {listed({A3_49185, B12_49186, C5_49187, E2_49188}), q2_49184}; invoke(t101689, NM(245), SITE(66957), t101690, uint32_t(2)); }); });
(void)({ const Value t101691 = P14_49161; ({ const Value t101692[] = {listed({A3_49185, B12_49186, C5_49187, E2_49188}), Value((less(d_49180, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t101691, NM(250), SITE(66958), t101692, uint32_t(2)); }); });
Value s2_49189 = listed({({ double t101694 = (num(d_49180) * W8_49164); f7274(Value(t101694), 0.3, ({ const Value t101693[] = {Value(u0_49181), Value(u1_49182), Value(0.1)}; call(G.mix3_221, undefined, t101693, uint32_t(3)); })); }), ({ double t101696 = (num(d_49180) * W8_49164); f7274(Value(t101696), 3.2, ({ const Value t101695[] = {Value(u0_49181), Value(u1_49182), Value(0.1)}; call(G.mix3_221, undefined, t101695, uint32_t(3)); })); }), ({ double t101698 = (num(d_49180) * W8_49164); f7274(Value(t101698), 3.2, ({ const Value t101697[] = {Value(u0_49181), Value(u1_49182), Value(0.9)}; call(G.mix3_221, undefined, t101697, uint32_t(3)); })); }), ({ double t101700 = (num(d_49180) * W8_49164); f7274(Value(t101700), 0.3, ({ const Value t101699[] = {Value(u0_49181), Value(u1_49182), Value(0.9)}; call(G.mix3_221, undefined, t101699, uint32_t(3)); })); })});
(void)({ const Value t101701 = P14_49161; ({ const Value t101702[] = {s2_49189, ({ const Value t101703 = K_49158; ({ const Value t101704[] = {({ const Value t101705 = K_49158; ({ const Value t101706[] = {({ const Value t101707 = L3_49163; ({ const Value t101708[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101707, NM(267), SITE(66959), t101708, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t101711 = (0.85 * num(({ const Value t101709 = L3_49163; ({ const Value t101710[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101709, NM(101), SITE(66960), t101710, uint32_t(4)); }); }))); (t101711 * ((less(get(K_49158, NM(102), SITE(66961)), Value(21.5), 1) || less(get(K_49158, NM(102), SITE(66962)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t101705, NM(234), SITE(66963), t101706, uint32_t(3)); }); })}; invoke(t101703, NM(233), SITE(66964), t101704, uint32_t(1)); }); }), Value((e_49179 < 4.0))}; invoke(t101701, NM(245), SITE(66965), t101702, uint32_t(3)); }); });
(void)({ const Value t101712 = P14_49161; ({ const Value t101713[] = {listed({({ double t101715 = (num(d_49180) * W8_49164); f7274(Value(t101715), 3.3, ({ const Value t101714[] = {Value(u0_49181), Value(u1_49182), Value(0.06)}; call(G.mix3_221, undefined, t101714, uint32_t(3)); })); }), ({ double t101717 = (num(d_49180) * W8_49164); f7274(Value(t101717), 4.0, ({ const Value t101716[] = {Value(u0_49181), Value(u1_49182), Value(0.06)}; call(G.mix3_221, undefined, t101716, uint32_t(3)); })); }), ({ double t101719 = (num(d_49180) * W8_49164); f7274(Value(t101719), 4.0, ({ const Value t101718[] = {Value(u0_49181), Value(u1_49182), Value(0.94)}; call(G.mix3_221, undefined, t101718, uint32_t(3)); })); }), ({ double t101721 = (num(d_49180) * W8_49164); f7274(Value(t101721), 3.3, ({ const Value t101720[] = {Value(u0_49181), Value(u1_49182), Value(0.94)}; call(G.mix3_221, undefined, t101720, uint32_t(3)); })); })}), ({ Value t101722 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t101722, Jmod(num(add(add(Value((e_49179 * 2.0)), d_49180), Value(7.0))), 5.0)); }), Value(false)}; invoke(t101712, NM(245), SITE(66966), t101713, uint32_t(3)); }); });
if ((e_49179 < 6.0)) {
{ double f3_49190 = 0.0;
for (; (f3_49190 < 3.0); (f3_49190 = (f3_49190 + 1.0))) {
{ double k_49191 = 0.0;
for (; (k_49191 < 2.0); (k_49191 = (k_49191 + 1.0))) {
{
Value g_49192 = ({ const Value t101725[] = {Value(u0_49181), Value(u1_49182), Value((0.2 + (k_49191 * 0.42)))}; call(G.mix3_221, undefined, t101725, uint32_t(3)); }); Value g2_49193 = ({ const Value t101726[] = {Value(u0_49181), Value(u1_49182), Value((0.4 + (k_49191 * 0.42)))}; call(G.mix3_221, undefined, t101726, uint32_t(3)); }); double y_49194 = (5.0 + (f3_49190 * 3.0));
if (((y_49194 + 1.8) > h4_49183)) {
continue;
}
(void)({ const Value t101727 = P14_49161; ({ const Value t101728[] = {listed({f7274(Value((num(d_49180) * W8_49164)), y_49194, g_49192), f7274(Value((num(d_49180) * W8_49164)), (y_49194 + 1.7), g_49192), f7274(Value((num(d_49180) * W8_49164)), (y_49194 + 1.7), g2_49193), f7274(Value((num(d_49180) * W8_49164)), y_49194, g2_49193)}), ({ const Value t101729 = K_49158; ({ const Value t101730[] = {({ const Value t101731 = K_49158; ({ const Value t101732[] = {({ const Value t101733 = L3_49163; ({ const Value t101734[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t101733, NM(267), SITE(66967), t101734, uint32_t(1)); }); }), G.WARM4_392, Value((0.85 * num(({ const Value t101735 = L3_49163; ({ const Value t101736[] = {({ const Value t101737[] = {get(i_49159, NM(106), SITE(66968)), Value(e_49179), Value(f3_49190)}; call(G.hash_224, undefined, t101737, uint32_t(3)); }), ({ const Value t101738[] = {get(i_49159, NM(106), SITE(66969)), Value(e_49179), Value((f3_49190 + 4.0))}; call(G.hash_224, undefined, t101738, uint32_t(3)); })}; invoke(t101735, NM(269), SITE(66970), t101736, uint32_t(2)); }); }))))}; invoke(t101731, NM(234), SITE(66971), t101732, uint32_t(3)); }); })}; invoke(t101729, NM(233), SITE(66972), t101730, uint32_t(1)); }); }), Value(false)}; invoke(t101727, NM(245), SITE(66973), t101728, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_49168 = ({ const Value t101739[] = {K_49158}; call(G.doyOf_400, undefined, t101739, uint32_t(1)); }); bool xmas_49169 = (less(doy_49168, Value(328.0), 1) || less(doy_49168, Value(6.0), 0));
for (Walk t101740(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t101740.next();) { Value e_49195 = t101740.now();
{
double u_49196 = f7273(e_49195); Value l_49197 = Value(array());
{ double k_49198 = 0.0;
for (; (k_49198 <= 12.0); (k_49198 = (k_49198 + 1.0))) {
(void)({ const Value t101742 = l_49197; ({ const Value t101743[] = {({ double t101744 = ((-W8_49164) + (((2.0 * W8_49164) * k_49198) / 12.0)); f7274(Value(t101744), (8.6 - (1.4 * std::sin(((k_49198 / 12.0) * M_PI)))), Value(u_49196)); })}; invoke(t101742, NM(2), SITE(66974), t101743, uint32_t(1)); }); });
} }
(void)({ const Value t101745 = P14_49161; ({ const Value t101746[] = {listed({l_49197}), get(P14_49161, NM(239), SITE(66975)), Value(0.8)}; invoke(t101745, NM(246), SITE(66976), t101746, uint32_t(3)); }); });
if (xmas_49169) {
{ double k_49199 = 1.0;
for (; (k_49199 < 12.0); (k_49199 = (k_49199 + 1.0))) {
{
(void)({ const Value t101748 = P14_49161; ({ Arr* t101749 = array(4); spread(t101749, element(l_49197, k_49199)); t101749->push(Value(Jmax(1.2, ((0.3 * num(get(P14_49161, NM(235), SITE(66977)))) * (1.0 - u_49196))))); t101749->push(({ Value t101750 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t101750, Jmod(k_49199, 3.0)); })); t101749->push(Value(0.95)); const Value t101749r = invoke(t101748, NM(257), SITE(66978), t101749->a, uint32_t(t101749->n)); keep(t101749); t101749r; }); });
}
} }
}
}
}
if (less(get(get(K_49158, NM(171), SITE(66979)), NM(352), SITE(66980)), Value((-12.0)), 1)) {
{ double e_49200 = 0.0;
for (; (e_49200 < 16.0); (e_49200 = (e_49200 + 1.0))) {
{
double u_49201 = f7273(Value(((6.4 * (1.0 - (e_49200 / 16.0))) + 0.1))); Value v_49202 = ({ const Value t101752[] = {K_49158, Value(0.8), Value(0.3), ({ const Value t101753[] = {Value(e_49200), Value(4.0)}; call(G.hash_224, undefined, t101753, uint32_t(2)); })}; call(G.toFro_399, undefined, t101752, uint32_t(4)); }); const Value t101756 = listOf(f7274(({ double t101755 = (((num(({ const Value t101754[] = {Value(e_49200), get(i_49159, NM(106), SITE(66981))}; call(G.hash_224, undefined, t101754, uint32_t(2)); })) - 0.5) * W8_49164) * 1.7); add(Value(t101755), get(v_49202, NM(7), SITE(66982))); }), 0.0, Value(u_49201))); Value x_49203 = element(t101756, 0.0); Value y_49204 = element(t101756, 1.0); double k_49205 = (1.0 - u_49201); const Value t101759 = listOf(listed({({ const Value t101757 = P14_49161; ({ const Value t101758[] = {x_49203}; invoke(t101757, NM(83), SITE(66983), t101758, uint32_t(1)); }); })})); Value X_49206 = element(t101759, 0.0); double h4_49207 = ((1.72 * k_49205) * num(get(P14_49161, NM(235), SITE(66984))));
for (Walk t101760(listed({Value((-1.0)), Value(1.0)})); t101760.next();) { Value q2_49208 = t101760.now();
{
(void)({ const Value t101761 = c2_49162; invoke(t101761, NM(159), SITE(66985), nullptr, uint32_t(0)); });
(void)({ const Value t101762 = c2_49162; ({ const Value t101763[] = {add(X_49206, Value(((num(q2_49208) * h4_49207) * 0.02))), Value((num(({ const Value t101764 = P14_49161; ({ const Value t101765[] = {y_49204}; invoke(t101764, NM(241), SITE(66986), t101765, uint32_t(1)); }); })) - (h4_49207 * 0.5)))}; invoke(t101762, NM(166), SITE(66987), t101763, uint32_t(2)); }); });
(void)({ const Value t101766 = c2_49162; ({ const Value t101767[] = {add(X_49206, Value(({ double t101769 = (num(q2_49208) * h4_49207); (t101769 * (0.05 + (0.05 * std::fabs(std::sin(({ double t101768 = (num(get(K_49158, NM(123), SITE(66988))) * 2.6); (t101768 + e_49200); })))))); }))), ({ const Value t101770 = P14_49161; ({ const Value t101771[] = {y_49204}; invoke(t101770, NM(241), SITE(66989), t101771, uint32_t(1)); }); })}; invoke(t101766, NM(165), SITE(66990), t101767, uint32_t(2)); }); });
(void)({ const Value t101774 = ({ const Value t101772 = P14_49161; ({ const Value t101773[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t101772, NM(173), SITE(66991), t101773, uint32_t(1)); }); }); set(c2_49162, NM(158), t101774, SITE(66992)); t101774; });
(void)({ const double t101775 = Jmax(0.8, (h4_49207 * 0.085)); set(c2_49162, NM(162), Value(t101775), SITE(66993)); t101775; });
(void)({ const Value t101776 = c2_49162; invoke(t101776, NM(163), SITE(66994), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101777 = c2_49162; invoke(t101777, NM(159), SITE(66995), nullptr, uint32_t(0)); });
(void)({ const Value t101778 = c2_49162; ({ const Value t101779[] = {X_49206, Value((num(({ const Value t101780 = P14_49161; ({ const Value t101781[] = {y_49204}; invoke(t101780, NM(241), SITE(66996), t101781, uint32_t(1)); }); })) - (h4_49207 * 0.65))), Value((h4_49207 * 0.12)), Value((h4_49207 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t101778, NM(160), SITE(66997), t101779, uint32_t(7)); }); });
(void)({ const Value t101785 = ({ const Value t101782 = P14_49161; ({ const Value t101783[] = {({ Value t101784 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t101784, Jmod(e_49200, 5.0)); })}; invoke(t101782, NM(173), SITE(66998), t101783, uint32_t(1)); }); }); set(c2_49162, NM(25), t101785, SITE(66999)); t101785; });
(void)({ const Value t101786 = c2_49162; invoke(t101786, NM(161), SITE(67000), nullptr, uint32_t(0)); });
(void)({ const Value t101787 = c2_49162; invoke(t101787, NM(159), SITE(67001), nullptr, uint32_t(0)); });
(void)({ const Value t101788 = c2_49162; ({ const Value t101789[] = {X_49206, Value((num(({ const Value t101790 = P14_49161; ({ const Value t101791[] = {y_49204}; invoke(t101790, NM(241), SITE(67002), t101791, uint32_t(1)); }); })) - (h4_49207 * 0.92))), Value((h4_49207 * 0.085)), Value(0.0), Value(G.TAU7_390)}; invoke(t101788, NM(175), SITE(67003), t101789, uint32_t(5)); }); });
(void)({ const Value t101794 = ({ const Value t101792 = P14_49161; ({ const Value t101793[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t101792, NM(173), SITE(67004), t101793, uint32_t(1)); }); }); set(c2_49162, NM(25), t101794, SITE(67005)); t101794; });
(void)({ const Value t101795 = c2_49162; invoke(t101795, NM(161), SITE(67006), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t101796[] = {K_49158, i_49159, Value((num(get(i_49159, NM(108), SITE(67007))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(104), {TX(623)})}), listed({Value((-1.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49158, NM(123), SITE(67008))) * 5.0))})}), listed({Value(3.4), made(SHAPE(551), {TX(59)})}), listed({Value(6.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people_525, undefined, t101796, uint32_t(4)); });
(void)({ const Value t101797 = P14_49161; ({ const Value t101798[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t101797, NM(259), SITE(67009), t101798, uint32_t(5)); }); });
for (Walk t101799(listed({Value((-1.0)), Value(1.0)})); t101799.next();) { Value d_49209 = t101799.now();
{
double a2_49210 = (less(d_49209, Value(0.0), 0) ? ((-W8_49164) - 15.0) : W8_49164);
(void)({ double t101800 = (16.5 + (2.0 * num(d_49209))); double t101801 = double(i32(num(add(get(i_49159, NM(106), SITE(67010)), d_49209))) & i32(1023.0)); f226(P14_49161, a2_49210, 15.0, t101800, t101801, get(P14_49161, NM(235), SITE(67011)), Value(true)); });
(void)({ const Value t101802 = P14_49161; ({ const Value t101803[] = {Value((a2_49210 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t101804 = K_49158; ({ const Value t101805[] = {({ const Value t101806 = K_49158; ({ const Value t101807[] = {({ const Value t101808 = L3_49163; ({ const Value t101809[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101808, NM(267), SITE(67012), t101809, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t101810 = L3_49163; ({ const Value t101811[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101810, NM(101), SITE(67013), t101811, uint32_t(4)); }); }))))}; invoke(t101806, NM(234), SITE(67014), t101807, uint32_t(3)); }); })}; invoke(t101804, NM(233), SITE(67015), t101805, uint32_t(1)); }); })}; invoke(t101802, NM(82), SITE(67016), t101803, uint32_t(5)); }); });
(void)({ const Value t101812 = P14_49161; ({ const Value t101813[] = {Value(a2_49210), Value(3.1), Value(15.0), Value(1.3), (less(d_49209, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t101812, NM(82), SITE(67017), t101813, uint32_t(5)); }); });
(void)({ const Value t101814 = P14_49161; ({ const Value t101815[] = {(less(d_49209, Value(0.0), 0) ? TX(6479) : TX(6480)), Value((a2_49210 + 7.5)), Value(3.34), Value(1.12)}; invoke(t101814, NM(37), SITE(67018), t101815, uint32_t(4)); }); });
}
}
return undefined;
}
// regions 13121
Value w7279(const Call& c) { Globals& G = *now_; (void)c;     Value town2_49247 = c[0]; 
return made(SHAPE(1245), {made(SHAPE(1246), {TX(6496), Value(true), Value((G.LEVEL_508 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(52), Value((G.LEVEL_508 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1067), {Value(G.LEVEL_508)}), G.bank_512, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6497), Value(3.0)}), listed({TX(6498), Value(2.0)}), listed({TX(6499), Value(1.6)}), listed({TX(6500), Value(1.4)}), listed({TX(1825), Value(1.0)})}), Value(array()), listed({listed({TX(6501), Value(242.0), Value(246.0)}), listed({TX(6502), Value(130.0), Value(165.0)}), listed({TX(6503), Value(79.0), Value(80.0)}), listed({TX(6504), Value(120.0), Value(150.0)}), listed({TX(6502), Value(140.0), Value(170.0)}), listed({TX(6501), Value(242.0), Value(246.0)}), listed({TX(6503), Value(79.0), Value(80.0)}), listed({TX(6505), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_513, Value(0.0), Value(0.0), Value(0.0), Value(function(w7280, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6506), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(1814), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(620), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(6507), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(2578), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6511), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531}), listed({TX(6512), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_530}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531}), listed({TX(6513), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_531})})}), ({ const Value t101959[] = {made(SHAPE(1247), {TX(6514), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(116), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6515), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6475), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6516), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6474), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6515), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1793), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6507), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2578), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6517), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6518), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6519), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6513), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(705), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_49247, undefined, t101959, uint32_t(1)); })});
}
// sawmill 13742
Value w7328(const Call& c) { Globals& G = *now_; (void)c;     Value K_49512 = c[0]; Value i_49513 = c[1]; Value T4_49514 = c[2]; 
const Value t102583 = K_49512; needObject(t102583); Value c2_49515 = get(t102583, NM(128), SITE(67584)); const Value t102584 = T4_49514; needObject(t102584); Value m3_49516 = get(t102584, NM(235), SITE(67585)); Value X_49517 = get(t102584, NM(83), SITE(67586)); Value y_49518 = get(t102584, NM(8), SITE(67587)); Value mat5_49519 = get(t102584, NM(240), SITE(67588));
(void)({ const Value t102585 = get(T4_49514, NM(48), SITE(67589)); set(c2_49515, NM(158), t102585, SITE(67590)); t102585; });
(void)({ const double t102586 = 0.8; set(c2_49515, NM(162), Value(t102586), SITE(67591)); t102586; });
(void)({ const Value t102587 = c2_49515; invoke(t102587, NM(159), SITE(67592), nullptr, uint32_t(0)); });
(void)({ const Value t102588 = c2_49515; ({ const Value t102589[] = {X_49517, Value((num(y_49518) - (5.0 * num(m3_49516)))), Value((24.0 * num(m3_49516))), Value((5.4 * num(m3_49516)))}; invoke(t102588, NM(214), SITE(67593), t102589, uint32_t(4)); }); });
(void)({ const Value t102591 = ({ const Value t102590[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_49519, undefined, t102590, uint32_t(1)); }); set(c2_49515, NM(25), t102591, SITE(67594)); t102591; });
(void)({ const Value t102592 = c2_49515; invoke(t102592, NM(161), SITE(67595), nullptr, uint32_t(0)); });
(void)({ const Value t102593 = c2_49515; invoke(t102593, NM(163), SITE(67596), nullptr, uint32_t(0)); });
(void)({ const Value t102594 = c2_49515; invoke(t102594, NM(159), SITE(67597), nullptr, uint32_t(0)); });
(void)({ const Value t102595 = c2_49515; ({ const Value t102596[] = {Value((num(X_49517) - num(m3_49516))), Value((num(y_49518) - (4.8 * num(m3_49516))))}; invoke(t102595, NM(166), SITE(67598), t102596, uint32_t(2)); }); });
(void)({ const Value t102597 = c2_49515; ({ const Value t102598[] = {add(X_49517, Value((2.0 * num(m3_49516)))), Value((num(y_49518) - (8.4 * num(m3_49516))))}; invoke(t102597, NM(165), SITE(67599), t102598, uint32_t(2)); }); });
(void)({ const Value t102599 = c2_49515; ({ const Value t102600[] = {add(X_49517, Value((22.0 * num(m3_49516)))), Value((num(y_49518) - (8.4 * num(m3_49516))))}; invoke(t102599, NM(165), SITE(67600), t102600, uint32_t(2)); }); });
(void)({ const Value t102601 = c2_49515; ({ const Value t102602[] = {add(X_49517, Value((25.0 * num(m3_49516)))), Value((num(y_49518) - (4.8 * num(m3_49516))))}; invoke(t102601, NM(165), SITE(67601), t102602, uint32_t(2)); }); });
(void)({ const Value t102603 = c2_49515; invoke(t102603, NM(164), SITE(67602), nullptr, uint32_t(0)); });
(void)({ const Value t102606 = (less(get(K_49512, NM(332), SITE(67603)), Value(0.3), 1) ? ({ const Value t102604[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49519, undefined, t102604, uint32_t(1)); }) : ({ const Value t102605[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_49519, undefined, t102605, uint32_t(1)); })); set(c2_49515, NM(25), t102606, SITE(67604)); t102606; });
(void)({ const Value t102607 = c2_49515; invoke(t102607, NM(161), SITE(67605), nullptr, uint32_t(0)); });
(void)({ const Value t102608 = c2_49515; invoke(t102608, NM(163), SITE(67606), nullptr, uint32_t(0)); });
(void)({ const Value t102610 = ({ const Value t102609[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_49519, undefined, t102609, uint32_t(1)); }); set(c2_49515, NM(25), t102610, SITE(67607)); t102610; });
(void)({ const Value t102611 = c2_49515; ({ const Value t102612[] = {add(X_49517, Value((3.0 * num(m3_49516)))), Value((num(y_49518) - (3.8 * num(m3_49516)))), Value((9.0 * num(m3_49516))), Value((4.0 * num(m3_49516)))}; invoke(t102611, NM(44), SITE(67608), t102612, uint32_t(4)); }); });
for (Walk t102613(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t102613.next();) { const Value t102614 = listOf(t102613.now()); Value a2_49520 = element(t102614, 0.0); Value n3_49521 = element(t102614, 1.0);
{ double b_49522 = 0.0;
for (; (b_49522 < 4.0); (b_49522 = (b_49522 + 1.0))) {
{ double e_49523 = 0.0;
for (; ({ double t102617 = e_49523; (t102617 < (num(n3_49521) - b_49522)); }); (e_49523 = (e_49523 + 1.0))) {
{
(void)({ const Value t102618 = c2_49515; invoke(t102618, NM(159), SITE(67609), nullptr, uint32_t(0)); });
(void)({ const Value t102619 = c2_49515; ({ const Value t102620[] = {add(X_49517, Value((num(add(a2_49520, Value((({ double t102621 = e_49523; (t102621 + (b_49522 / 2.0)); }) * 1.05)))) * num(m3_49516)))), Value((num(y_49518) - ((0.5 + (b_49522 * 0.9)) * num(m3_49516)))), Value((0.5 * num(m3_49516))), Value(0.0), Value(G.TAU11_537)}; invoke(t102619, NM(175), SITE(67610), t102620, uint32_t(5)); }); });
(void)({ const Value t102624 = ({ const Value t102622[] = {(truthy(double(i32(({ double t102623 = e_49523; (t102623 + b_49522); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_49519, undefined, t102622, uint32_t(1)); }); set(c2_49515, NM(25), t102624, SITE(67611)); t102624; });
(void)({ const Value t102625 = c2_49515; invoke(t102625, NM(161), SITE(67612), nullptr, uint32_t(0)); });
(void)({ const Value t102626 = c2_49515; invoke(t102626, NM(163), SITE(67613), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// ibex 14112
Value w7350(const Call& c) { (void)c;     Value K_49656 = c[0]; Value q2_49657 = c[1]; 
(void)({ const Value t102958 = K_49656; ({ const Value t102959[] = {q2_49657, TX(479), made(SHAPE(236), {Value(10.0)})}; invoke(t102958, NM(1446), SITE(67844), t102959, uint32_t(3)); }); });
return undefined;
}
// villagers 14591
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value K_49873 = c[0]; Value q2_49874 = c[1]; Value T4_49875 = c[2]; 
(void)({ const Value t103779 = K_49873; ({ const Value t103780[] = {q2_49874, Value(45.0), Value(1.25), ({ Obj* t103781 = object(3); copyInto(t103781, ({ const Value t103782 = K_49873; ({ const Value t103783[] = {get(q2_49874, NM(110), SITE(68480))}; invoke(t103782, NM(353), SITE(68481), t103783, uint32_t(1)); }); })); t103781->put(NM(143), Value((less(get(K_49873, NM(332), SITE(68483)), Value(0.4), 1) ? 3.0 : (less(({ const Value t103784 = T4_49875; ({ const Value t103785[] = {Value(3.0)}; invoke(t103784, NM(126), SITE(68482), t103785, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t103781->put(NM(144), ({ Value t103786 = G.HATS_554; element(t103786, Jmod(std::fabs(num(get(q2_49874, NM(110), SITE(68484)))), 5.0)); })); Value{t103781}; }), (less(({ const Value t103787 = T4_49875; ({ const Value t103788[] = {Value(4.0)}; invoke(t103787, NM(126), SITE(68485), t103788, uint32_t(1)); }); }), Value(0.3), 0) ? TX(513) : null), (less(({ const Value t103791 = T4_49875; ({ const Value t103792[] = {Value(5.0)}; invoke(t103791, NM(126), SITE(68488), t103792, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t103789 = K_49873; ({ const Value t103790[] = {add(get(q2_49874, NM(110), SITE(68486)), Value(9.0))}; invoke(t103789, NM(353), SITE(68487), t103790, uint32_t(1)); }); }) : null)}; invoke(t103779, NM(1477), SITE(68489), t103780, uint32_t(6)); }); });
if (less(({ const Value t103793 = T4_49875; ({ const Value t103794[] = {Value(6.0)}; invoke(t103793, NM(126), SITE(68490), t103794, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t103795 = K_49873; ({ const Value t103796[] = {add(get(q2_49874, NM(77), SITE(68491)), Value(7.0)), get(q2_49874, NM(108), SITE(68492)), ({ Obj* t103797 = object(3); copyInto(t103797, ({ const Value t103798 = K_49873; ({ const Value t103799[] = {add(get(q2_49874, NM(110), SITE(68493)), Value(4.0))}; invoke(t103798, NM(353), SITE(68494), t103799, uint32_t(1)); }); })); t103797->put(NM(113), TX(61)); t103797->put(NM(114), Value((-1.0))); Value{t103797}; })}; invoke(t103795, NM(125), SITE(68495), t103796, uint32_t(3)); }); });
(void)({ const Value t103800 = K_49873; ({ const Value t103801[] = {add(get(q2_49874, NM(77), SITE(68496)), Value(8.1)), get(q2_49874, NM(108), SITE(68497)), ({ Obj* t103802 = object(3); copyInto(t103802, ({ const Value t103803 = K_49873; ({ const Value t103804[] = {add(get(q2_49874, NM(110), SITE(68498)), Value(5.0))}; invoke(t103803, NM(353), SITE(68499), t103804, uint32_t(1)); }); })); t103802->put(NM(113), TX(59)); t103802->put(NM(114), Value((-1.0))); Value{t103802}; })}; invoke(t103800, NM(125), SITE(68500), t103801, uint32_t(3)); }); });
}
return undefined;
}
// port 16443
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value X_50809 = c[0]; Value z_50810 = c[1]; Value base10_50811 = c[2]; Value k_50812 = c[3]; Value sd_50813 = c[4]; Value w_50814 = c[5]; 
Value V3_50815 = get(G.LEVEL2_584, NM(390), SITE(70366)); Value B12_50816 = ({ const Value t106764[] = {w_50814, X_50809}; call(G.far2_475, undefined, t106764, uint32_t(2)); }); Value q2_50817 = ({ const Value t106765[] = {sd_50813, add(Value(1440.0), k_50812), Value((num(X_50809) / ((num(z_50810) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t106765, uint32_t(3)); });
if (less(z_50810, Value(62.0), 0)) {
return Value((num(base10_50811) - 0.8));
}
if (less(z_50810, Value(80.0), 0)) {
return Value(({ Value t106766 = add(V3_50815, Value(2.6)); Jmax(num(t106766), (num(base10_50811) - 5.0)); }));
}
if (((less(z_50810, Value(262.0), 0) && less(z_50810, B12_50816, 0)) || (less(z_50810, Value(300.0), 0) && less(B12_50816, Value(262.0), 1)))) {
return Value((num(V3_50815) - 4.0));
}
if (less(z_50810, Value(1000.0), 0)) {
return ({ Value t106767 = add(V3_50815, Value(5.6)); add(t106767, Value((0.5 * num(q2_50817)))); });
}
return ({ Value t106771 = ({ Value t106770 = add(V3_50815, Value(8.0)); add(t106770, Value(({ double t106769 = (less(z_50810, Value(3000.0), 1) ? 26.0 : 9.0); (t106769 * num(add(Value(0.5), ({ const Value t106768[] = {sd_50813, add(Value(1441.0), k_50812), Value((num(X_50809) / ((num(z_50810) * 0.8) + 300.0)))}; call(G.noise_225, undefined, t106768, uint32_t(3)); })))); }))); }); add(t106771, Value((2.0 * num(q2_50817)))); });
}
// function 18562
Value w7662(const Call& c) { Globals& G = *now_; (void)c;   const Value g_51759 = c.fn->held_()[0]; const Value late3_51756 = c.fn->held_()[1]; const Value b_51758 = c.fn->held_()[2]; const double on13_51755 = num(c.fn->held_()[3]);  Value v_51760 = c[0]; Value q2_51761 = c[1]; 
return ({ const Value t109015[] = {({ const Value t109016[] = {v_51760, element(g_51759, q2_51761), Value((0.6 * num(late3_51756)))}; call(G.mix3_221, undefined, t109016, uint32_t(3)); }), element(b_51758, q2_51761), Value(on13_51755)}; call(G.mix3_221, undefined, t109015, uint32_t(3)); });
}
// slip 19661
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value d_51841 = c[0]; 
return ({ const Value t109104[] = {Value((num(get(G.STOP_672, NM(100), SITE(71821))) - std::fabs(num(d_51841)))), Value(0.0), Value(({ Value t109105 = get(G.STOP_672, NM(100), SITE(71822)); (num(t109105) - num(get(G.STOP_672, NM(504), SITE(71823)))); }))}; call(G.ease_223, undefined, t109104, uint32_t(3)); });
}
// see 20927
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52013 = c[0]; Value lane3_52014 = c[1]; 
Value T4_52015 = get(self, NM(830), SITE(72160)); Value q2_52016 = ({ Obj* t109548 = object(2); copyInto(t109548, G.DARK4_751); copyInto(t109548, get(get(self, NM(1154), SITE(72161)), NM(203), SITE(72162))); Value{t109548}; }); bool day17_52017 = !truthy(get(T4_52015, NM(2693), SITE(72163))); Value used_52018 = (truthy(lane3_52014) ? Value(1.0) : ({ const Value t109549[] = {Value(std::exp(((30.0 - num(get(T4_52015, NM(1863), SITE(72164)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t109549, uint32_t(3)); })); double p_52019 = (num((less(get(o_52013, NM(114), SITE(72166)), Value(0.0), 1) ? Value(0.95) : get(q2_52016, NM(2696), SITE(72165)))) * num(used_52018));
(void)({ const double t109550 = 0.0; set(o_52013, NM(2695), Value(t109550), SITE(72167)); t109550; });
if (less(({ const Value t109551 = self; invoke(t109551, NM(1269), SITE(72168), nullptr, uint32_t(0)); }), Value(p_52019), 1)) {
return undefined;
}
Value r_52020 = ({ const Value t109552 = self; invoke(t109552, NM(1269), SITE(72169), nullptr, uint32_t(0)); });
bool f3_52021 = less(r_52020, (day17_52017 ? Value(0.4) : get(q2_52016, NM(574), SITE(72170))), 0);
if (truthy(({ const bool t109558 = (less(r_52020, Value((1.0 - num((day17_52017 ? Value(0.8) : get(q2_52016, NM(2683), SITE(72171)))))), 1) && ({ Value t109553 = get(T4_52015, NM(123), SITE(72172)); less(t109553, get(self, NM(499), SITE(72173)), 1); })); !t109558 ? Value(t109558) : ({ const Value t109554 = self; ({ const Value t109555[] = {o_52013, ({ const Value t109556[] = {get(q2_52016, NM(2687), SITE(72174)), ({ const Value t109557 = self; invoke(t109557, NM(1269), SITE(72175), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109556, uint32_t(2)); }), (day17_52017 ? TX(6656) : TX(1416))}; invoke(t109554, NM(2683), SITE(72176), t109555, uint32_t(3)); }); }); }))) {
{
(void)({ const double t109559 = 1.0; set(o_52013, NM(2695), Value(t109559), SITE(72177)); t109559; });
(void)({ const Value t109562 = ({ Value t109561 = add(get(T4_52015, NM(123), SITE(72178)), Value(0.6)); add(t109561, Value((1.6 * num(({ const Value t109560 = self; invoke(t109560, NM(1269), SITE(72179), nullptr, uint32_t(0)); }))))); }); set(self, NM(499), t109562, SITE(72180)); t109562; });
}
} else {
(void)(f3_52021 = true);
}
if (f3_52021) {
(void)({ const double t109564 = (0.9 + (0.6 * num(({ const Value t109563 = self; invoke(t109563, NM(1269), SITE(72181), nullptr, uint32_t(0)); })))); set(o_52013, NM(204), Value(t109564), SITE(72182)); t109564; });
}
return undefined;
}
// end 21516
Value w7801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52233 = c[0]; Value st4_52234 = c[1]; 
Value T4_52235 = get(self, NM(830), SITE(72820)); Value q2_52236 = get(self, NM(1988), SITE(72821)); double d_52237 = (num(get(q2_52236, NM(77), SITE(72822))) - num(s2_52233));
if (((d_52237 < (-1000.0)) || (d_52237 > 14000.0))) {
{
(void)({ const Value t110154 = null; set(self, NM(1988), t110154, SITE(72823)); t110154; });
return undefined;
}
}
if (truthy(({ const Value t110156 = ({ const Value t110155 = get(q2_52236, NM(183), SITE(72824)); truthy(t110155) ? t110155 : Value((d_52237 > 950.0)); }); truthy(t110156) ? t110156 : Value((d_52237 < 420.0)); }))) {
{
if ((!truthy(get(q2_52236, NM(183), SITE(72825))) && (d_52237 < 420.0))) {
(void)({ const Value t110157 = null; set(self, NM(1988), t110157, SITE(72826)); t110157; });
}
return undefined;
}
}
(void)({ st4_52234; undefined; });
Value A3_52238 = ({ const Value t110158 = get(T4_52235, NM(4), SITE(72827)); ({ const Value t110159[] = {get(q2_52236, NM(77), SITE(72828))}; invoke(t110158, NM(116), SITE(72829), t110159, uint32_t(1)); }); }); double at14_52239 = (less(get(A3_52238, NM(1307), SITE(72831)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_52238, NM(1307), SITE(72830)))) * 0.2)));
(void)({ const Value t110160 = Value(array()); set(q2_52236, NM(183), t110160, SITE(72832)); t110160; });
Box* x_52240 = box(get(q2_52236, NM(77), SITE(72833)));
(void)({ const Value t110161 = get(q2_52236, NM(1391), SITE(72834)); ({ const Value t110162[] = {Value(function(w7802, "", 2, {q2_52236, Value(reinterpret_cast<uint64_t>(x_52240), 0), Value(at14_52239), T4_52235}, 2))}; invoke(t110161, NM(21), SITE(72835), t110162, uint32_t(1)); }); });
({ const Value t110163 = get(self, NM(2277), SITE(72836)); const Value t110165 = get(t110163, NM(1988), SITE(72837)); const double t110166 = (num(t110165) + 1.0); set(t110163, NM(1988), Value(t110166), SITE(72838)); t110166; });
return undefined;
}
// other 21776
Value w7831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52379 = c[0]; 
return ({ const Value t110524 = get(get(self, NM(830), SITE(73242)), NM(183), SITE(73243)); ({ const Value t110525[] = {Value(function(w7832, "", 1, {s2_52379}, 2))}; invoke(t110524, NM(55), SITE(73244), t110525, uint32_t(1)); }); });
}
// secs 21894
Value w7843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52454 = c[0]; Value l_52455 = c[1]; 
return ({ const Value t110723 = get(get(get(self, NM(830), SITE(73429)), NM(552), SITE(73430)), NM(601), SITE(73431)); ({ const Value t110724[] = {o_52454, Value(((num(l_52455) - num(({ const Value t110725 = self; ({ const Value t110726[] = {o_52454}; invoke(t110725, NM(519), SITE(73432), t110726, uint32_t(1)); }); }))) * 3.7))}; invoke(t110723, NM(532), SITE(73433), t110724, uint32_t(2)); }); });
}
// z 22359
Value w7886(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52652 = c[0]; 
return ({ const Value t111204 = get(get(self, NM(830), SITE(73943)), NM(4), SITE(73944)); ({ const Value t111205[] = {get(o_52652, NM(77), SITE(73945)), get(o_52652, NM(53), SITE(73946)), get(o_52652, NM(114), SITE(73947))}; invoke(t111204, NM(108), SITE(73948), t111205, uint32_t(3)); }); });
}
// function 22931
Value w7945(const Call& c) { (void)c;     Value p_53000 = c[0]; Value q3_53001 = c[1]; 
return Value(({ Value t112036 = get(p_53000, NM(1138), SITE(74769)); (num(t112036) - num(get(q3_53001, NM(1138), SITE(74770)))); }));
}
// pick0 23465
Value w7981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53223 = c[0]; 
Value M7_53224 = get(get(self, NM(830), SITE(75609)), NM(588), SITE(75610)); Value k_53225 = get(({ Value t112822 = get(get(get(self, NM(4), SITE(75611)), NM(78), SITE(75612)), NM(392), SITE(75613)); element(t112822, get(p_53223, NM(376), SITE(75614))); }), NM(588), SITE(75615)); Value l_53226 = element(M7_53224, (truthy(({ const Value t112825 = get(p_53223, NM(99), SITE(75619)); truthy(t112825) ? t112825 : Value(equal(get(p_53223, NM(412), SITE(75620)), TX(52))); })) ? TX(52) : (truthy(({ const Value t112824 = ({ const Value t112823 = k_53225; !truthy(t112823) ? t112823 : element(M7_53224, k_53225); }); !truthy(t112824) ? t112824 : Value(!equal(get(p_53223, NM(412), SITE(75618)), TX(174))); })) ? k_53225 : (truthy(element(M7_53224, get(p_53223, NM(412), SITE(75617)))) ? get(p_53223, NM(412), SITE(75616)) : TX(27)))));
return ({ const Value t112826[] = {(truthy(({ const Value t112829 = l_53226; ({ const Value t112830[] = {Value(function(w7982, "", 1, {}, 2))}; invoke(t112829, NM(55), SITE(75622), t112830, uint32_t(1)); }); })) ? ({ const Value t112827 = l_53226; ({ const Value t112828[] = {Value(function(w7983, "", 1, {self}, 2))}; invoke(t112827, NM(52), SITE(75621), t112828, uint32_t(1)); }); }) : l_53226), ({ const Value t112831 = self; invoke(t112831, NM(1269), SITE(75623), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t112826, uint32_t(2)); });
}
// lanes 24291
Value w8018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53575 = c[0]; Value dt_53576 = c[1]; Value s2_53577 = c[2]; Value v_53578 = c[3]; const Value t114120 = c[4]; needObject(t114120); Value want_53579 = get(t114120, NM(2313), SITE(77214)); Value lead_53580 = get(t114120, NM(926), SITE(77215)); Value lv_53581 = get(t114120, NM(1115), SITE(77216)); Value odd3_53582 = get(t114120, NM(2688), SITE(77217)); Value gap3_53583 = get(t114120, NM(303), SITE(77218)); Value idler_53584 = get(t114120, NM(2689), SITE(77219)); Value inLane2_53585 = get(t114120, NM(2806), SITE(77220)); Value hold4_53586 = get(t114120, NM(499), SITE(77221)); Value m3_53587 = get(t114120, NM(235), SITE(77222)); Value me_53588 = get(t114120, NM(846), SITE(77223)); Value q2_53589 = get(t114120, NM(554), SITE(77224)); Value N8_53590 = get(t114120, NM(172), SITE(77225)); 
if (truthy(get(o_53575, NM(2737), SITE(77226)))) {
{
if (({ Value t114121 = get(o_53575, NM(1993), SITE(77227)); !equal(t114121, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S37_53593 = ({ const Value t114122 = self; ({ const Value t114123[] = {o_53575, Value((-num(get(q2_53589, NM(235), SITE(77228))))), G.F2_827}; invoke(t114122, NM(91), SITE(77229), t114123, uint32_t(3)); }); });
if ((less(get(S37_53593, NM(359), SITE(77230)), Value(45.0), 1) && less(get(S37_53593, NM(533), SITE(77231)), Value(4.0), 1))) {
{
(void)({ const double t114124 = 0.0; set(o_53575, NM(2737), Value(t114124), SITE(77232)); t114124; });
(void)({ const double t114125 = 0.0; set(o_53575, NM(519), Value(t114125), SITE(77233)); t114125; });
(void)({ const Value t114126 = ({ 0.0; undefined; }); set(o_53575, NM(2736), t114126, SITE(77234)); t114126; });
}
}
return undefined;
}
}
if ((less(get(o_53575, NM(114), SITE(77235)), Value(0.0), 0) && !truthy(m3_53587))) {
{
(void)({ const double t114127 = 0.0; set(o_53575, NM(519), Value(t114127), SITE(77236)); t114127; });
return undefined;
}
}
if (!equal(get(o_53575, NM(2748), SITE(77237)), N8_53590)) {
{
(void)({ const Value t114128 = N8_53590; set(o_53575, NM(2748), t114128, SITE(77238)); t114128; });
if (({ Value t114129 = get(o_53575, NM(519), SITE(77239)); less(t114129, Value((num(N8_53590) - 1.0)), 1); })) {
{
(void)({ const double t114130 = Jmax(0.0, (num(N8_53590) - 1.0)); set(o_53575, NM(519), Value(t114130), SITE(77240)); t114130; });
(void)({ const double t114131 = 0.0; set(o_53575, NM(2302), Value(t114131), SITE(77241)); t114131; });
}
}
}
}
if (truthy(get(o_53575, NM(503), SITE(77242)))) {
{
if (((({ Value t114132 = get(o_53575, NM(519), SITE(77243)); less(t114132, get(o_53575, NM(1271), SITE(77244)), 1); }) && ({ Value t114138 = get(({ const Value t114133 = self; ({ const Value t114134[] = {o_53575, ({ const Value t114135 = self; ({ const Value t114136[] = {o_53575, Value((num(get(o_53575, NM(519), SITE(77245))) - 1.0)), q2_53589}; invoke(t114135, NM(447), SITE(77246), t114136, uint32_t(3)); }); }), G.F2_827}; invoke(t114133, NM(91), SITE(77247), t114134, uint32_t(3)); }); }), NM(359), SITE(77248)); less(t114138, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t114137 = get(o_53575, NM(167), SITE(77249)); (num(t114137) - num(get(G.F2_827, NM(2795), SITE(77250)))); })), 2.0) / 5.0))), 1); })) && ({ Value t114140 = get(G.F2_827, NM(533), SITE(77251)); less(t114140, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t114139 = get(G.F2_827, NM(2794), SITE(77252)); (num(t114139) - num(get(o_53575, NM(167), SITE(77253)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t114141 = o_53575; const Value t114143 = get(t114141, NM(519), SITE(77254)); const double t114144 = (num(t114143) - 1.0); set(t114141, NM(519), Value(t114144), SITE(77255)); t114144; });
(void)({ const double t114145 = 0.0; set(o_53575, NM(2302), Value(t114145), SITE(77256)); t114145; });
}
}
if (({ Value t114146 = get(o_53575, NM(519), SITE(77257)); less(t114146, get(o_53575, NM(1271), SITE(77258)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const bool t114148 = ({ Value t114147 = get(o_53575, NM(2730), SITE(77259)); !equal(t114147, ({ 0.0; undefined; })); }); t114148 ? Value(t114148) : get(o_53575, NM(15), SITE(77260)); }))) {
return undefined;
}
double dv2_53591 = (num(get(o_53575, NM(167), SITE(77261))) - num(lv_53581)); bool ours3_53592 = less(get(o_53575, NM(114), SITE(77262)), Value(0.0), 1);
if (truthy(({ const Value t114156 = ({ const Value t114154 = ({ const Value t114153 = ({ const bool t114149 = !ours3_53592; !t114149 ? Value(t114149) : m3_53587; }); !truthy(t114153) ? t114153 : Value(({ Value t114152 = ({ const Value t114150 = self; ({ const Value t114151[] = {get(self, NM(924), SITE(77263))}; invoke(t114150, NM(479), SITE(77264), t114151, uint32_t(1)); }); }); less(t114152, Value((num(get(q2_53589, NM(115), SITE(77265))) - 0.6)), 1); })); }); !truthy(t114154) ? t114154 : Value(less(get(o_53575, NM(77), SITE(77266)), s2_53577, 1)); }); !truthy(t114156) ? t114156 : Value(({ double t114155 = (num(get(o_53575, NM(77), SITE(77267))) - num(s2_53577)); (t114155 < (60.0 + (num(add(get(o_53575, NM(167), SITE(77268)), Value(Jmax(0.0, num(v_53578))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const Value t114167 = ({ const Value t114166 = ({ const Value t114165 = ({ const Value t114164 = ({ const Value t114163 = ({ const Value t114161 = ({ const Value t114160 = ({ const Value t114159 = ({ const Value t114158 = ({ const bool t114157 = ((ours3_53592 && !truthy(m3_53587)) && equal(get(o_53575, NM(519), SITE(77269)), Value(0.0))); !t114157 ? Value(t114157) : inLane2_53585; }); !truthy(t114158) ? t114158 : Value(!truthy(odd3_53582)); }); !truthy(t114159) ? t114159 : Value(less(v_53578, Value(2.0), 1)); }); !truthy(t114160) ? t114160 : Value(less(v_53578, Value(23.0), 0)); }); !truthy(t114161) ? t114161 : Value(less(gap3_53583, Value(0.0), 1)); }); !truthy(t114163) ? t114163 : Value((less(({ const Value t114162[] = {o_53575}; call(G.halfOf_798, undefined, t114162, uint32_t(1)); }), Value(0.5), 0) ? less(gap3_53583, Value((14.0 + (num(get(o_53575, NM(167), SITE(77270))) * 3.5))), 0) : (less(gap3_53583, Value((9.0 + (num(get(o_53575, NM(167), SITE(77271))) * 1.8))), 0) && less(lead_53580, Value((num(gap3_53583) - 1.0)), 1)))); }); !truthy(t114164) ? t114164 : Value((std::fabs(num(get(self, NM(924), SITE(77272)))) < 0.3)); }); !truthy(t114165) ? t114165 : Value(less(get(self, NM(1462), SITE(77273)), Value(0.3), 0)); }); !truthy(t114166) ? t114166 : Value(less(want_53579, add(v_53578, Value(1.6)), 1)); }); !truthy(t114167) ? t114167 : Value(!equal(get(o_53575, NM(135), SITE(77274)), TX(1969))); }))) {
{
(void)({ const Value t114169 = add(({ const Value t114168 = get(o_53575, NM(542), SITE(77275)); truthy(t114168) ? t114168 : Value(0.0); }), dt_53576); set(o_53575, NM(542), t114169, SITE(77276)); t114169; });
if (((({ Value t114173 = get(o_53575, NM(542), SITE(77277)); less(t114173, ({ const Value t114171 = o_53575; Value t114170 = get(t114171, NM(2807), SITE(77278)); if (t114170.none()) { t114170 = Value((1.6 + (3.5 * num(({ const Value t114172 = self; invoke(t114172, NM(1269), SITE(77280), nullptr, uint32_t(0)); }))))); set(t114171, NM(2807), t114170, SITE(77279)); } t114170; }), 1); }) && !truthy(get(get(self, NM(552), SITE(77281)), NM(2760), SITE(77282)))) && !truthy(({ const Value t114174 = get(self, NM(183), SITE(77283)); ({ const Value t114175[] = {Value(function(w8019, "", 1, {o_53575, s2_53577}, 2))}; invoke(t114174, NM(55), SITE(77284), t114175, uint32_t(1)); }); })))) {
{
double up6_53595 = Jmax(3.4, (({ Value t114176 = get(o_53575, NM(596), SITE(77285)); Jmin(num(t114176), Jmax(num(want_53579), num(add(v_53578, Value(4.5))))); }) - num(v_53578))); Value D9_53596 = add(({ Value t114177 = add(gap3_53583, get(o_53575, NM(58), SITE(77286))); add(t114177, get(self, NM(58), SITE(77287))); }), Value(7.0)); const Value t114180 = listOf(({ const Value t114178 = self; ({ const Value t114179[] = {o_53575, D9_53596, Value(up6_53595), Value((num(get(o_53575, NM(167), SITE(77288))) - num(v_53578)))}; invoke(t114178, NM(2808), SITE(77289), t114179, uint32_t(4)); }); })); Value T4_53597 = element(t114180, 0.0); Value side7_53598 = element(t114180, 1.0); double lim9_53599 = ((num(({ const Value t114183 = get(({ const Value t114181 = get(self, NM(80), SITE(77290)); ({ const Value t114182[] = {add(s2_53577, Value(150.0))}; invoke(t114181, NM(53), SITE(77291), t114182, uint32_t(1)); }); }), NM(468), SITE(77292)); truthy(t114183) ? t114183 : Value(90.0); })) / 3.6) * 1.05); Value end_53600 = add(add(s2_53577, Value((num(v_53578) * num(add(T4_53597, Value((num(side7_53598) * 0.5))))))), Value(8.0)); Value c2_53601 = ({ const Value t114184 = get(self, NM(80), SITE(77293)); ({ const Value t114185[] = {add(s2_53577, Value(40.0))}; invoke(t114184, NM(53), SITE(77294), t114185, uint32_t(1)); }); }); Value e_53602 = ({ const Value t114186 = get(self, NM(80), SITE(77295)); ({ const Value t114187[] = {add(end_53600, Value(30.0))}; invoke(t114186, NM(53), SITE(77296), t114187, uint32_t(1)); }); });
bool ok2_53603 = ((({ double t114188 = (num(add(Value((num(add(T4_53597, side7_53598)) * lim9_53599)), end_53600)) - num(s2_53577)); (t114188 < (num(get(self, NM(337), SITE(77297))) - 10.0)); }) && !truthy(({ const Value t114193 = ({ const Value t114192 = ({ const Value t114191 = ({ const Value t114190 = ({ const bool t114189 = less(get(c2_53601, NM(481), SITE(77298)), Value((1.0 / 170.0)), 1); t114189 ? Value(t114189) : get(c2_53601, NM(403), SITE(77299)); }); truthy(t114190) ? t114190 : get(c2_53601, NM(453), SITE(77300)); }); truthy(t114191) ? t114191 : Value(less(get(c2_53601, NM(1856), SITE(77301)), Value(1.0), 1)); }); truthy(t114192) ? t114192 : get(e_53602, NM(453), SITE(77302)); }); truthy(t114193) ? t114193 : Value(less(get(e_53602, NM(481), SITE(77303)), Value((1.0 / 170.0)), 1)); }))) && !truthy(hold4_53586));
Value S_2_53604 = ({ const bool t114196 = ok2_53603; !t114196 ? Value(t114196) : ({ const Value t114194 = self; ({ const Value t114195[] = {o_53575, Value(1.0), G.F2_827}; invoke(t114194, NM(91), SITE(77304), t114195, uint32_t(3)); }); }); });
if ((ok2_53603 && (less(get(S_2_53604, NM(533), SITE(77305)), Value(12.0), 0) || less(get(S_2_53604, NM(359), SITE(77306)), Value(60.0), 0)))) {
(void)(ok2_53603 = false);
}
Value slim4_53605 = ({ const Value t114197[] = {o_53575}; call(G.slimmer_823, undefined, t114197, uint32_t(1)); });
if (ok2_53603) {
{
for (Walk t114198(get(self, NM(183), SITE(77307))); t114198.next();) { Value q3_53606 = t114198.now();
if (truthy(({ const bool t114216 = !truthy(get(q3_53606, NM(523), SITE(77308))); !t114216 ? Value(t114216) : ({ const Value t114215 = ({ const Value t114212 = ({ const Value t114206 = ({ const bool t114204 = less(get(q3_53606, NM(114), SITE(77309)), Value(0.0), 0); !t114204 ? Value(t114204) : ({ const Value t114203 = ({ const Value t114201 = ({ const bool t114199 = !truthy(slim4_53605); t114199 ? Value(t114199) : get(q3_53606, NM(593), SITE(77310)); }); truthy(t114201) ? t114201 : Value(({ Value t114200 = get(q3_53606, NM(2730), SITE(77311)); !equal(t114200, ({ 0.0; undefined; })); })); }); truthy(t114203) ? t114203 : Value(less(({ Value t114202 = get(q3_53606, NM(53), SITE(77312)); add(t114202, get(get(q3_53606, NM(554), SITE(77313)), NM(235), SITE(77314))); }), Value(0.15), 1)); }); }); !truthy(t114206) ? t114206 : Value(({ Value t114205 = get(q3_53606, NM(77), SITE(77315)); less(t114205, Value((num(get(o_53575, NM(77), SITE(77316))) - 8.0)), 1); })); }); !truthy(t114212) ? t114212 : Value(({ double t114211 = ({ Value t114210 = get(q3_53606, NM(77), SITE(77317)); (num(t114210) - ({ double t114209 = ({ Value t114208 = get(q3_53606, NM(167), SITE(77318)); Jmax(num(t114208), Jmin(num(({ const Value t114207 = get(q3_53606, NM(2313), SITE(77319)); truthy(t114207) ? t114207 : Value(0.0); })), lim9_53599)); }); (t114209 * num(add(T4_53597, side7_53598))); })); }); less(Value(t114211), add(end_53600, Value(12.0)), 0); })); }); truthy(t114215) ? t114215 : Value((((((less(get(q3_53606, NM(114), SITE(77320)), Value(0.0), 1) && !equal(q3_53606, o_53575)) && less(get(q3_53606, NM(53), SITE(77321)), Value(0.6), 0)) && less(get(q3_53606, NM(77), SITE(77322)), s2_53577, 1)) && ({ double t114213 = (num(get(q3_53606, NM(77), SITE(77323))) - num(s2_53577)); (t114213 < (((num(v_53578) * num(T4_53597)) * 0.4) + 24.0)); })) && ({ Value t114214 = get(q3_53606, NM(167), SITE(77324)); less(t114214, add(v_53578, Value(1.5)), 0); }))); }); }))) {
{
(void)(ok2_53603 = false);
break;
}
}
}
}
}
if (truthy(({ const bool t114219 = ok2_53603; !t114219 ? Value(t114219) : ({ const Value t114217 = get(self, NM(2729), SITE(77325)); ({ const Value t114218[] = {Value(function(w8020, "", 1, {o_53575, end_53600}, 2))}; invoke(t114217, NM(55), SITE(77326), t114218, uint32_t(1)); }); }); }))) {
(void)(ok2_53603 = false);
}
if (ok2_53603) {
{
if (truthy(slim4_53605)) {
(void)({ const bool t114220 = true; set(o_53575, NM(773), Value(t114220), SITE(77327)); t114220; });
} else {
(void)({ const double t114221 = 1.0; set(o_53575, NM(519), Value(t114221), SITE(77328)); t114221; });
}
(void)({ const double t114222 = 0.0; set(o_53575, NM(2302), Value(t114222), SITE(77329)); t114222; });
(void)({ const double t114223 = 0.0; set(o_53575, NM(542), Value(t114223), SITE(77330)); t114223; });
(void)({ const Value t114224 = add(T4_53597, Value(3.0)); set(o_53575, NM(2803), t114224, SITE(77331)); t114224; });
(void)({ const double t114225 = 0.0; set(o_53575, NM(2701), Value(t114225), SITE(77332)); t114225; });
(void)({ const Value t114227 = add(({ const Value t114226 = get(self, NM(2809), SITE(77333)); truthy(t114226) ? t114226 : Value(0.0); }), Value(1.0)); set(self, NM(2809), t114227, SITE(77334)); t114227; });
return undefined;
}
}
(void)({ const Value t114228 = add(get(o_53575, NM(542), SITE(77335)), Value(0.4)); set(o_53575, NM(2807), t114228, SITE(77336)); t114228; });
}
}
return undefined;
}
} else {
if (less(get(o_53575, NM(542), SITE(77337)), Value(0.0), 1)) {
(void)({ const double t114229 = Jmax(0.0, (num(get(o_53575, NM(542), SITE(77338))) - num(dt_53576))); set(o_53575, NM(542), Value(t114229), SITE(77339)); t114229; });
}
}
if (((({ Value t114230 = get(o_53575, NM(519), SITE(77340)); less(t114230, Value((num(N8_53590) - 1.0)), 0); }) && (equal(get(o_53575, NM(519), SITE(77341)), Value(0.0)) || (((equal(get(o_53575, NM(519), SITE(77342)), Value(1.0)) && !truthy(get(o_53575, NM(593), SITE(77343)))) && less(get(o_53575, NM(2302), SITE(77344)), Value(2.0), 1)) && (std::fabs(({ Value t114233 = get(o_53575, NM(53), SITE(77345)); (num(t114233) - num(({ const Value t114231 = self; ({ const Value t114232[] = {o_53575, Value(1.0), q2_53589}; invoke(t114231, NM(447), SITE(77346), t114232, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_53587) && equal(get(o_53575, NM(519), SITE(77347)), Value(0.0))))) {
{
Value L3_53608 = add(get(o_53575, NM(519), SITE(77348)), Value(1.0));
if (truthy(({ const Value t114236 = lengthOf(get(self, NM(2729), SITE(77349)), SITE(77350)); !truthy(t114236) ? t114236 : ({ const Value t114234 = get(self, NM(2729), SITE(77351)); ({ const Value t114235[] = {Value(function(w8021, "", 1, {m3_53587, o_53575}, 2))}; invoke(t114234, NM(55), SITE(77352), t114235, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t114243 = ({ const Value t114242 = ({ const bool t114241 = (!truthy(({ const bool t114237 = less(want_53579, add(lv_53581, Value(1.5)), 1); t114237 ? Value(t114237) : odd3_53582; })) || less(lead_53580, Value(((24.0 + (({ Value t114238 = get(o_53575, NM(167), SITE(77353)); (num(t114238) * num(get(o_53575, NM(303), SITE(77354)))); }) * 1.35)) + (Jmax(0.0, dv2_53591) * 7.0))), 1)); t114241 ? Value(t114241) : ({ const Value t114240 = ({ const Value t114239 = hold4_53586; !truthy(t114239) ? t114239 : Value(!truthy(odd3_53582)); }); !truthy(t114240) ? t114240 : Value(!truthy(get(o_53575, NM(2720), SITE(77355)))); }); }); truthy(t114242) ? t114242 : Value(less(get(o_53575, NM(2302), SITE(77356)), Value(1.5), 0)); }); truthy(t114243) ? t114243 : Value((less(get(o_53575, NM(2700), SITE(77357)), Value(0.0), 1) && !truthy(odd3_53582))); }))) {
{
if (less(L3_53608, Value(1.0), 1)) {
(void)({ const Value t114244 = self; ({ const Value t114245[] = {o_53575, dt_53576, s2_53577, v_53578, made(SHAPE(1360), {want_53579, odd3_53582, idler_53584, inLane2_53585, m3_53587, me_53588, q2_53589})}; invoke(t114244, NM(764), SITE(77358), t114245, uint32_t(5)); }); });
}
return undefined;
}
}
Value B12_53609 = ({ const Value t114246 = self; ({ const Value t114247[] = {o_53575, (truthy(m3_53587) ? ({ const Value t114248 = self; ({ const Value t114249[] = {o_53575, L3_53608, q2_53589}; invoke(t114248, NM(447), SITE(77359), t114249, uint32_t(3)); }); }) : Value(1.0)), G.F2_827}; invoke(t114246, NM(91), SITE(77360), t114247, uint32_t(3)); }); }); double dl_53610 = Jmax(1.5, (num(want_53579) - num(lv_53581))); double td_53611 = ((num(add(add(Value(Jmin(num(lead_53580), 60.0)), get(o_53575, NM(58), SITE(77361))), Value(25.0))) / dl_53610) + 3.0);
if (truthy(({ const Value t114251 = ({ const bool t114250 = ours3_53592; !t114250 ? Value(t114250) : inLane2_53585; }); !truthy(t114251) ? t114251 : Value(!truthy(odd3_53582)); }))) {
{
double ds_53613 = ({ double t114252 = ((num(get(o_53575, NM(77), SITE(77362))) - num(s2_53577)) - num(me_53588)); (t114252 - (num(get(o_53575, NM(58), SITE(77363))) / 2.0)); });
if ((((ds_53613 > (-2.0)) && less(v_53578, add(get(o_53575, NM(167), SITE(77364)), Value(0.5)), 1)) && ((ds_53613 / (num(v_53578) - num(get(o_53575, NM(167), SITE(77365))))) < (td_53611 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_53587)) {
{
if (truthy(({ const bool t114257 = ((!ours3_53592 && less(get(q2_53589, NM(115), SITE(77366)), Value(2.0), 0)) && less(({ const Value t114253 = self; ({ const Value t114254[] = {o_53575, L3_53608, q2_53589}; invoke(t114253, NM(447), SITE(77367), t114254, uint32_t(3)); }); }), Value((-1.5)), 1)); !t114257 ? Value(t114257) : ({ const Value t114255 = get(self, NM(183), SITE(77368)); ({ const Value t114256[] = {Value(function(w8022, "", 1, {o_53575}, 2))}; invoke(t114255, NM(55), SITE(77369), t114256, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t114260 = get(B12_53609, NM(359), SITE(77370)); less(t114260, Value(({ double t114259 = (6.0 + (0.3 * num(get(o_53575, NM(167), SITE(77371))))); (t114259 + (Jmax(0.0, ({ Value t114258 = get(o_53575, NM(167), SITE(77372)); (num(t114258) - num(get(B12_53609, NM(2795), SITE(77373)))); })) * 5.0)); })), 0); }) || (({ Value t114261 = get(B12_53609, NM(2795), SITE(77374)); less(t114261, add(lv_53581, Value(0.8)), 0); }) && ({ Value t114262 = get(B12_53609, NM(359), SITE(77375)); less(t114262, add(lead_53580, Value(60.0)), 0); }))) || ({ Value t114268 = get(B12_53609, NM(533), SITE(77376)); less(t114268, Value(({ double t114267 = (5.0 + (0.25 * num(get(o_53575, NM(167), SITE(77377))))); (t114267 + (({ Value t114266 = get(B12_53609, NM(2794), SITE(77382)); less(t114266, get(o_53575, NM(167), SITE(77383)), 1); }) ? ({ double t114265 = (({ Value t114263 = get(B12_53609, NM(2794), SITE(77378)); (num(t114263) - num(get(o_53575, NM(167), SITE(77379)))); }) * 1.4); (t114265 + (Jpow(({ Value t114264 = get(B12_53609, NM(2794), SITE(77380)); (num(t114264) - num(get(o_53575, NM(167), SITE(77381)))); }), 2.0) / 3.6)); }) : 0.0)); })), 0); }))) {
{
if (less(L3_53608, Value(1.0), 1)) {
(void)({ const Value t114269 = self; ({ const Value t114270[] = {o_53575, dt_53576, s2_53577, v_53578, made(SHAPE(1360), {want_53579, odd3_53582, idler_53584, inLane2_53585, m3_53587, me_53588, q2_53589})}; invoke(t114269, NM(764), SITE(77384), t114270, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t114272 = (!ours3_53592 || less(get(self, NM(924), SITE(77385)), Value(0.3), 1)); t114272 ? Value(t114272) : ({ const Value t114271 = get(get(self, NM(1194), SITE(77386)), NM(2716), SITE(77387)); !truthy(t114271) ? t114271 : Value(!truthy(get(o_53575, NM(2720), SITE(77388)))); }); }))) {
return undefined;
}
double past_53615 = (truthy(odd3_53582) ? (({ double t114275 = ({ double t114273 = Jmax(0.0, (num(gap3_53583) - 40.0)); (t114273 / Jmax(3.0, (num(get(o_53575, NM(167), SITE(77389))) - num(v_53578)))); }); (t114275 + (num(add(({ Value t114274 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_53583)))), get(self, NM(58), SITE(77390))); add(t114274, get(o_53575, NM(58), SITE(77391))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_53578))))); }) + 1.0) : 0.0); Value need3_53616 = (truthy(odd3_53582) ? ({ Value t114276 = add(Value((30.0 + Jmax(0.0, num(gap3_53583)))), get(self, NM(58), SITE(77392))); add(t114276, get(o_53575, NM(58), SITE(77393))); }) : Value(({ double t114277 = (num(add(add(get(o_53575, NM(167), SITE(77394)), Value(dl_53610)), Value(25.0))) * Jmin(12.0, td_53611)); (t114277 + (truthy(get(o_53575, NM(2720), SITE(77395))) ? 0.0 : 40.0)); })));
const Value t114281 = listOf(({ const Value t114278 = self; ({ const Value t114279[] = {o_53575, add(({ Value t114280 = add(Value(Jmin(num(lead_53580), 60.0)), get(o_53575, NM(58), SITE(77396))); add(t114280, get(self, NM(58), SITE(77397))); }), Value(12.0)), Value(dl_53610), Value(dv2_53591)}; invoke(t114278, NM(2808), SITE(77398), t114279, uint32_t(4)); }); })); Value T_2_53617 = element(t114281, 0.0); Value S_2_53618 = element(t114281, 1.0); double L__53619 = ((num(({ const Value t114284 = get(({ const Value t114282 = get(self, NM(80), SITE(77399)); ({ const Value t114283[] = {add(get(o_53575, NM(77), SITE(77400)), Value(150.0))}; invoke(t114282, NM(53), SITE(77401), t114283, uint32_t(1)); }); }), NM(468), SITE(77402)); truthy(t114284) ? t114284 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_53582) && !truthy(get(o_53575, NM(2720), SITE(77403)))) && ({ double t114287 = ({ Value t114285 = add(T_2_53617, S_2_53618); (num(t114285) * num(add(add(Value(L__53619), lv_53581), Value(dl_53610)))); }); (t114287 > (({ Value t114286 = get(self, NM(337), SITE(77404)); (num(t114286) - (num(get(o_53575, NM(77), SITE(77405))) - num(s2_53577))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t114291 = ({ const Value t114288 = odd3_53582; !truthy(t114288) ? t114288 : Value(less(v_53578, Value((-0.3)), 1)); }); !truthy(t114291) ? t114291 : Value(({ Value t114290 = add(Value((past_53615 * L__53619)), need3_53616); less(t114290, Value(({ Value t114289 = get(self, NM(337), SITE(77406)); (num(t114289) - (num(get(o_53575, NM(77), SITE(77407))) - num(s2_53577))); })), 1); })); }))) {
return undefined;
}
for (Walk t114292(get(self, NM(183), SITE(77408))); t114292.next();) { Value q3_53621 = t114292.now();
if (((!equal(q3_53621, o_53575) && !truthy(get(q3_53621, NM(523), SITE(77409)))) && (less(get(q3_53621, NM(114), SITE(77420)), Value(0.0), 0) ? (({ Value t114293 = get(q3_53621, NM(77), SITE(77410)); less(t114293, Value((num(get(o_53575, NM(77), SITE(77411))) - 8.0)), 1); }) && ({ double t114295 = ({ Value t114294 = get(q3_53621, NM(77), SITE(77412)); (num(t114294) - num(get(o_53575, NM(77), SITE(77413)))); }); less(Value(t114295), add(need3_53616, Value((past_53615 * Jmax(8.0, num(get(q3_53621, NM(167), SITE(77414))))))), 0); })) : ((less(get(q3_53621, NM(53), SITE(77415)), Value(0.3), 1) && (std::fabs(({ Value t114296 = get(q3_53621, NM(77), SITE(77416)); (num(t114296) - num(get(o_53575, NM(77), SITE(77417)))); })) < 40.0)) && !truthy(({ const Value t114297 = get(o_53575, NM(2720), SITE(77418)); !truthy(t114297) ? t114297 : get(q3_53621, NM(2720), SITE(77419)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_53582) && less(get(o_53575, NM(77), SITE(77421)), s2_53577, 0)) && ((num(s2_53577) - num(get(o_53575, NM(77), SITE(77422)))) > (60.0 + (dv2_53591 * 9.0))))) {
return undefined;
}
Value c2_53620 = ({ const Value t114298 = get(self, NM(80), SITE(77423)); ({ const Value t114299[] = {add(get(o_53575, NM(77), SITE(77424)), Value(120.0))}; invoke(t114298, NM(53), SITE(77425), t114299, uint32_t(1)); }); });
if (truthy(({ const bool t114304 = (!truthy(odd3_53582) && !truthy(get(o_53575, NM(2720), SITE(77426)))); !t114304 ? Value(t114304) : ({ const Value t114303 = ({ const Value t114302 = ({ const Value t114301 = ({ const bool t114300 = less(get(c2_53620, NM(481), SITE(77427)), Value((1.0 / 350.0)), 1); t114300 ? Value(t114300) : get(c2_53620, NM(403), SITE(77428)); }); truthy(t114301) ? t114301 : get(c2_53620, NM(453), SITE(77429)); }); truthy(t114302) ? t114302 : get(c2_53620, NM(99), SITE(77430)); }); truthy(t114303) ? t114303 : Value(less(get(c2_53620, NM(1856), SITE(77431)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t114305 = L3_53608; set(o_53575, NM(519), t114305, SITE(77432)); t114305; });
(void)({ const double t114306 = 0.0; set(o_53575, NM(2302), Value(t114306), SITE(77433)); t114306; });
(void)({ const double t114312 = (truthy(({ const Value t114311 = ({ const Value t114309 = ({ const Value t114308 = m3_53587; !truthy(t114308) ? t114308 : Value(!truthy(get(o_53575, NM(593), SITE(77435)))); }); !truthy(t114309) ? t114309 : Value(!truthy(get(o_53575, NM(1194), SITE(77436)))); }); !truthy(t114311) ? t114311 : Value(less(({ const Value t114310 = self; invoke(t114310, NM(1269), SITE(77437), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t114307 = self; invoke(t114307, NM(1269), SITE(77434), nullptr, uint32_t(0)); })))) : 0.0); set(o_53575, NM(2701), Value(t114312), SITE(77438)); t114312; });
}
} else {
if (truthy(get(o_53575, NM(519), SITE(77439)))) {
(void)({ const Value t114313 = self; ({ const Value t114314[] = {o_53575, dt_53576, s2_53577, v_53578, made(SHAPE(1360), {want_53579, odd3_53582, idler_53584, inLane2_53585, m3_53587, me_53588, q2_53589})}; invoke(t114313, NM(764), SITE(77440), t114314, uint32_t(5)); }); });
}
}
return undefined;
}
// backache 24866
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value t_53728 = c[0]; 
Value a2_53729 = ({ const Value t114547[] = {t_53728, Value(0.1), Value(0.8)}; call(G.ease2_854, undefined, t114547, uint32_t(3)); });
return made(SHAPE(1370), {Value((num(({ const Value t114548[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t114549[] = {Value((num(t_53728) * 1.4))}; call(G.sin2_844, undefined, t114549, uint32_t(1)); })))))}; call(G.mix4_853, undefined, t114548, uint32_t(3)); })) * num(a2_53729))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// board 25024
Value w8148(const Call& c) { (void)c;     Value t_53836 = c[0]; 
return made(SHAPE(608), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// box3 29344
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value x_54363 = c[0]; Value y_54364 = c[1]; Value len2_54365 = c[2]; Value wid_54366 = c[3]; Value t115687 = c[4]; if (t115687.undef()) t115687 = Value(0.0); Value yaw_54367 = t115687; 
return made(SHAPE(89), {x_54363, y_54364, Value((num(len2_54365) / 2.0)), Value((num(wid_54366) / 2.0)), ({ const Value t115688[] = {yaw_54367}; call(G.cos5_994, undefined, t115688, uint32_t(1)); }), ({ const Value t115689[] = {yaw_54367}; call(G.sin5_993, undefined, t115689, uint32_t(1)); })});
}
// clamp5 29542
Value w8303(const Call& c) { (void)c;     Value x_54433 = c[0]; Value t115830 = c[1]; if (t115830.undef()) t115830 = Value(0.0); Value a2_54434 = t115830; Value t115831 = c[2]; if (t115831.undef()) t115831 = Value(1.0); Value b_54435 = t115831; 
return (less(x_54433, a2_54434, 0) ? a2_54434 : (less(x_54433, b_54435, 1) ? b_54435 : x_54433));
}
// function 31261
static Sleeper g8429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54886 = c.fn->held_()[0]; const Value eat_54887 = c.fn->held_()[1]; Value S37_54888 = c[0]; 
Value c2_54889 = ({ const Value t117540 = S37_54888; ({ const Value t117541[] = {TX(1159), get(S37_54888, NM(7), SITE(79869)), get(S37_54888, NM(108), SITE(79870)), ({ Obj* t117542 = object(2); t117542->put(NM(299), Value(1.6)); copyInto(t117542, get(o_54886, NM(908), SITE(79871))); Value{t117542}; })}; invoke(t117540, NM(927), SITE(79872), t117541, uint32_t(4)); }); }); Value a2_54890 = ({ const Value t117543 = S37_54888; ({ const Value t117544[] = {({ const Value t117545 = get(o_54886, NM(909), SITE(79873)); truthy(t117545) ? t117545 : TX(714); }), TX(12), add(get(S37_54888, NM(108), SITE(79874)), Value(0.12))}; invoke(t117543, NM(920), SITE(79875), t117544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117546 = a2_54890; ({ const Value t117547[] = {Value((num(get(S37_54888, NM(7), SITE(79876))) - 0.3)), add(get(S37_54888, NM(108), SITE(79877)), Value(0.12))}; invoke(t117546, NM(918), SITE(79878), t117547, uint32_t(2)); }); })});
(void)({ const double t117548 = 1.0; set(a2_54890, NM(114), Value(t117548), SITE(79879)); t117548; });
{ double i_54891 = 0.0;
for (; ({ double t117552 = i_54891; less(Value(t117552), ({ const Value t117550 = S37_54888; ({ const Value t117551[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117550, NM(919), SITE(79880), t117551, uint32_t(3)); }); }), 0); }); (i_54891 = (i_54891 + 1.0))) {
{
Value b_54892 = ({ const Value t117553 = S37_54888; ({ const Value t117554[] = {({ const Value t117555 = get(o_54886, NM(910), SITE(79881)); truthy(t117555) ? t117555 : TX(684); }), TX(9)}; invoke(t117553, NM(920), SITE(79882), t117554, uint32_t(2)); }); });
if (truthy(get(o_54886, NM(902), SITE(79883)))) {
(void)({ const Value t117556 = S37_54888; ({ const Value t117557[] = {get(o_54886, NM(902), SITE(79884)), ({ const Value t117558 = get(o_54886, NM(903), SITE(79885)); truthy(t117558) ? t117558 : Value((-24.0)); }), c2_54889}; invoke(t117556, NM(902), SITE(79886), t117557, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117559 = S37_54888; ({ const Value t117560[] = {({ const Value t117561 = b_54892; ({ const Value t117562[] = {add(get(S37_54888, NM(7), SITE(79887)), Value(1.5)), get(S37_54888, NM(108), SITE(79888))}; invoke(t117561, NM(918), SITE(79889), t117562, uint32_t(2)); }); }), ({ const Value t117563 = a2_54890; ({ const Value t117564[] = {({ const Value t117565 = S37_54888; ({ const Value t117566[] = {TX(180), TX(692), TX(762), TX(797)}; invoke(t117565, NM(919), SITE(79890), t117566, uint32_t(4)); }); }), ({ const Value t117567 = S37_54888; ({ const Value t117568[] = {Value(4.0), Value(8.0)}; invoke(t117567, NM(115), SITE(79891), t117568, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t117563, NM(922), SITE(79892), t117564, uint32_t(3)); }); })}; invoke(t117559, NM(270), SITE(79893), t117560, uint32_t(2)); }); })});
(void)({ const double t117569 = (-1.0); set(b_54892, NM(114), Value(t117569), SITE(79894)); t117569; });
(void)(co_await Each{({ const Value t117570 = b_54892; ({ const Value t117571[] = {TX(470), Value(1.4)}; invoke(t117570, NM(922), SITE(79895), t117571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117572 = S37_54888; ({ const Value t117573[] = {({ const Value t117574 = a2_54890; ({ const Value t117575[] = {({ const Value t117576 = get(o_54886, NM(1189), SITE(79896)); truthy(t117576) ? t117576 : TX(180); }), ({ const Value t117577 = S37_54888; ({ const Value t117578[] = {Value(3.0), Value(6.0)}; invoke(t117577, NM(115), SITE(79897), t117578, uint32_t(2)); }); })}; invoke(t117574, NM(922), SITE(79898), t117575, uint32_t(2)); }); }), ({ const Value t117579 = b_54892; ({ const Value t117580[] = {TX(60), ({ const Value t117581 = S37_54888; ({ const Value t117582[] = {Value(3.0), Value(5.0)}; invoke(t117581, NM(115), SITE(79899), t117582, uint32_t(2)); }); })}; invoke(t117579, NM(922), SITE(79900), t117580, uint32_t(2)); }); })}; invoke(t117572, NM(270), SITE(79901), t117573, uint32_t(2)); }); })});
(void)({ const Value t117584 = ({ const Value t117583 = get(o_54886, NM(57), SITE(79902)); truthy(t117583) ? t117583 : TX(832); }); set(b_54892, NM(57), t117584, SITE(79903)); t117584; });
if (truthy(get(o_54886, NM(149), SITE(79904)))) {
(void)({ const Value t117587 = ({ const Value t117585 = S37_54888; ({ const Value t117586[] = {get(o_54886, NM(149), SITE(79905))}; invoke(t117585, NM(919), SITE(79906), t117586, uint32_t(1)); }); }); set(b_54892, NM(149), t117587, SITE(79907)); t117587; });
}
(void)(co_await Each{({ const Value t117588 = b_54892; ({ const Value t117589[] = {({ Value t117592 = get(S37_54888, NM(7), SITE(79908)); add(t117592, ({ const Value t117590 = S37_54888; ({ const Value t117591[] = {Value(2.0), Value(3.0)}; invoke(t117590, NM(115), SITE(79909), t117591, uint32_t(2)); }); })); }), get(S37_54888, NM(108), SITE(79910))}; invoke(t117588, NM(918), SITE(79911), t117589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117593 = b_54892; ({ const Value t117594[] = {eat_54887, ({ const Value t117595 = S37_54888; ({ const Value t117596[] = {Value(6.0), Value(14.0)}; invoke(t117595, NM(115), SITE(79912), t117596, uint32_t(2)); }); })}; invoke(t117593, NM(922), SITE(79913), t117594, uint32_t(2)); }); })});
if (truthy(({ const Value t117597 = S37_54888; ({ const Value t117598[] = {Value(0.35)}; invoke(t117597, NM(221), SITE(79914), t117598, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117599 = b_54892; ({ const Value t117600[] = {TX(816), Value(1.6)}; invoke(t117599, NM(922), SITE(79915), t117600, uint32_t(2)); }); })});
}
(void)({ const Value t117601 = ({ 0.0; undefined; }); set(b_54892, NM(57), t117601, SITE(79916)); t117601; });
(void)({ const Value t117602 = S37_54888; ({ const Value t117603[] = {({ const Value t117604 = b_54892; ({ const Value t117605[] = {Value(1.0)}; invoke(t117604, NM(924), SITE(79917), t117605, uint32_t(1)); }); })}; invoke(t117602, NM(317), SITE(79918), t117603, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t117606 = a2_54890; ({ const Value t117607[] = {TX(762), Value(3.0)}; invoke(t117606, NM(922), SITE(79919), t117607, uint32_t(2)); }); })});
(void)({ const bool t117608 = true; set(c2_54889, NM(928), Value(t117608), SITE(79920)); t117608; });
(void)(co_await Each{({ const Value t117609 = a2_54890; ({ const Value t117610[] = {Value((-1.0))}; invoke(t117609, NM(924), SITE(79921), t117610, uint32_t(1)); }); })});
co_return undefined;
}
Value w8429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// view 37291
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82067)), NM(322), SITE(82068));
}
// dash 37480
Value w8639(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0]; const Value L3_55500 = c.fn->held_()[1];   
(void)({ const bool t120816 = false; set(g_55499, NM(499), Value(t120816), SITE(82296)); t120816; });
(void)({ const Value t120817 = get(g_55499, NM(122), SITE(82297)); set(g_55499, NM(75), t120817, SITE(82298)); t120817; });
(void)({ const bool t120818 = true; set(g_55499, NM(949), Value(t120818), SITE(82299)); t120818; });
(void)({ const Value t120819 = L3_55500; ({ const Value t120820[] = {TX(4726), Value((-10.0)), self}; invoke(t120819, NM(902), SITE(82300), t120820, uint32_t(3)); }); });
return undefined;
}
// function 37891
Value w8705(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55715 = c.fn->held_()[0]; const Value h4_55719 = c.fn->held_()[1]; const Value z_55716 = c.fn->held_()[2];  Value b_55721 = c[0]; 
return Value(((({ Value t121535 = get(get(b_55721, NM(95), SITE(83013)), NM(111), SITE(83014)); equal(t121535, ({ 0.0; undefined; })); }) && ({ Value t121537 = ({ const Value t121536[] = {Value((num(get(get(b_55721, NM(95), SITE(83015)), NM(7), SITE(83016))) - num(x_55715)))}; call(G.abs7_1162, undefined, t121536, uint32_t(1)); }); less(t121537, add(get(b_55721, NM(4), SITE(83017)), h4_55719), 0); })) && ({ Value t121539 = ({ const Value t121538[] = {Value((num(get(get(b_55721, NM(95), SITE(83018)), NM(108), SITE(83019))) - num(z_55716)))}; call(G.abs7_1162, undefined, t121538, uint32_t(1)); }); less(t121539, add(get(b_55721, NM(217), SITE(83020)), Value(0.22)), 0); })));
}
// toner 38040
Value w8738(const Call& c) { (void)c;     Value K_55849 = c[0]; Value t121827 = c[1]; if (t121827.undef()) t121827 = Value(0.0); Value k_55850 = t121827; 
return (truthy(get(K_55849, NM(872), SITE(83261))) ? Value(function(w8739, "", 1, {K_55849}, 2)) : Value(function(w8740, "", 1, {K_55849, k_55850}, 2)));
}
// function 38084
Value w8744(const Call& c) { (void)c;     Value v_55860 = c[0]; 
return ({ const Value t121860 = ({ const Value t121858 = Value(Jround((num(v_55860) * 0.62))); ({ const Value t121859[] = {Value(16.0)}; invoke(t121858, NM(986), SITE(83287), t121859, uint32_t(1)); }); }); ({ const Value t121861[] = {Value(2.0), TX(10)}; invoke(t121860, NM(987), SITE(83288), t121861, uint32_t(2)); }); });
}
// mower 38511
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_56368 = c[0]; Value a2_56369 = c[1]; Value x_56370 = c[2]; Value y_56371 = c[3]; Value m3_56372 = c[4]; Value t_56373 = c[5]; Value line8_56374 = c[6]; 
Value P14_56375 = ({ const Value t122557[] = {K_56368, a2_56369, x_56370, y_56371, m3_56372, line8_56374}; call(G.pen2_1184, undefined, t122557, uint32_t(6)); });
(void)({ const Value t122558 = P14_56375; ({ const Value t122559[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t122560[] = {TX(829)}; call(t_56373, undefined, t122560, uint32_t(1)); })}; invoke(t122558, NM(82), SITE(83641), t122559, uint32_t(5)); }); });
(void)({ const Value t122561[] = {P14_56375, t_56373, Value((-0.26)), Value(0.11)}; call(G.wheel2_1185, undefined, t122561, uint32_t(4)); });
(void)({ const Value t122562[] = {P14_56375, t_56373, Value(0.26), Value(0.11)}; call(G.wheel2_1185, undefined, t122562, uint32_t(4)); });
(void)({ const Value t122563 = P14_56375; ({ const Value t122564[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t122565[] = {TX(81)}; call(t_56373, undefined, t122565, uint32_t(1)); }), Value(0.035)}; invoke(t122563, NM(48), SITE(83642), t122564, uint32_t(3)); }); });
return undefined;
}
// function 38623
Value w8824(const Call& c) { (void)c;     Value q2_56451 = c[0]; Value r_56452 = c[1]; 
return add(q2_56451, element(r_56452, 1.0));
}
// function 39007
Value w8841(const Call& c) { (void)c;     const Value t123261 = listOf(c[0]); Value x_56550 = element(t123261, 0.0); Value y_56551 = element(t123261, 1.0); Value a2_56552 = element(t123261, 2.0); Value b_56553 = element(t123261, 3.0); Value t123262 = element(t123261, 4.0); if (t123262.undef()) t123262 = Value(0.0); Value k_56554 = t123262; 
return glue({TX(1643), x_56550, TX(197), y_56551, TX(1525), add(Value((num(add(x_56550, a2_56552)) / 2.0)), k_56554), TX(197), Value((num(add(y_56551, b_56553)) / 2.0)), TX(197), a2_56552, TX(197), b_56553});
}
// pizza 46166
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1531;
}
// function 46469
Value w9151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value far7_57371 = c.fn->held_()[1]; const Value near13_57370 = c.fn->held_()[2]; const Value j_57357 = c.fn->held_()[3]; const Value on13_57384 = c.fn->held_()[4]; const Value area5_57367 = c.fn->held_()[5]; const Value w_57359 = c.fn->held_()[6]; const Value free4_57369 = c.fn->held_()[7]; const Value N8_57362 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57493 = c[0]; 
double X_57494 = (S03_57361 + ({ Value t125093 = ({ const Value t125092[] = {Value(0.0)}; call(h4_57493, undefined, t125092, uint32_t(1)); }); (num(t125093) * G.CELL7_1338); })); double o_57495 = ({ double t125096 = (less(({ const Value t125094[] = {Value(1.0)}; call(h4_57493, undefined, t125094, uint32_t(1)); }), Value(0.5), 0) ? (f9136(Value(X_57494), w_57359) - 1.0) : (f9135(Value(X_57494), w_57359) + 1.0)); (t125096 + ((num(({ const Value t125095[] = {Value(2.0)}; call(h4_57493, undefined, t125095, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_57496 = (0.34 + (0.34 * num(({ const Value t125097[] = {Value(3.0)}; call(h4_57493, undefined, t125097, uint32_t(1)); })))); Value id_57497 = ({ double t125100 = (num(j_57357) * 7.0); add(Value(t125100), ({ const Value t125098[] = {Value((num(({ const Value t125099[] = {Value(4.0)}; call(h4_57493, undefined, t125099, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125098, uint32_t(1)); })); });
if (((less(({ const Value t125101[] = {Value(o_57495)}; call(G.abs8_1346, undefined, t125101, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t125102[] = {Value(5.0)}; call(h4_57493, undefined, t125102, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9144(Value((X_57494 - 3.0)), Value((X_57494 + 3.0)), free4_57369, N8_57362)))) {
return undefined;
}
(void)({ Value t125105 = ({ const Value t125103 = self; ({ const Value t125104[] = {Value(X_57494), Value(o_57495), Value((r_57496 * 1.28)), Value(1.2), id_57497}; invoke(t125103, NM(1794), SITE(85306), t125104, uint32_t(5)); }); }); Value t125106 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9132(t125105, t125106, made(SHAPE(196), {Value(1.0)}), out10_57358); });
(void)({ Value t125109 = ({ const Value t125107 = self; ({ const Value t125108[] = {Value(X_57494), Value(o_57495), Value(r_57496), Value(1.2), id_57497}; invoke(t125107, NM(1794), SITE(85307), t125108, uint32_t(5)); }); }); Value t125110 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9132(t125109, t125110, made(SHAPE(1518), {Value(1.0), Value(0.8)}), out10_57358); });
return undefined;
}
// gaps 46625
Value w9181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57662 = c[0]; Value k_57663 = c[1]; 
return ({ const Value t125427 = self; ({ const Value t125428[] = {get(self, NM(633), SITE(85389)), add(Value((num(j_57662) * 16.0)), k_57663), Value(function(w9182, "", 0, {j_57662, k_57663, self}, 2)), Value(700.0)}; invoke(t125427, NM(638), SITE(85390), t125428, uint32_t(4)); }); });
}
// broken 49272
Value w9350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58759 = c[0]; Value col_58760 = c[1]; Value y_58761 = c[2]; 
(void)({ const Value t127840 = c2_58759; invoke(t127840, NM(159), SITE(87053), nullptr, uint32_t(0)); });
(void)({ const Value t127841 = c2_58759; ({ const Value t127842[] = {Value(0.0), y_58761}; invoke(t127841, NM(166), SITE(87054), t127842, uint32_t(2)); }); });
(void)({ const Value t127843 = c2_58759; ({ const Value t127844[] = {Value(0.0), Value((num(y_58761) - 0.8))}; invoke(t127843, NM(165), SITE(87055), t127844, uint32_t(2)); }); });
(void)({ const Value t127845 = c2_58759; ({ const Value t127846[] = {Value(0.0), Value((num(y_58761) - 0.9)), Value(0.08), Value((num(y_58761) - 0.9))}; invoke(t127845, NM(212), SITE(87056), t127846, uint32_t(4)); }); });
(void)({ const Value t127847 = c2_58759; invoke(t127847, NM(163), SITE(87057), nullptr, uint32_t(0)); });
(void)({ const Value t127848 = c2_58759; invoke(t127848, NM(159), SITE(87058), nullptr, uint32_t(0)); });
(void)({ const Value t127849 = c2_58759; ({ const Value t127850[] = {Value(0.0), y_58761}; invoke(t127849, NM(166), SITE(87059), t127850, uint32_t(2)); }); });
(void)({ const Value t127851 = c2_58759; ({ const Value t127852[] = {Value((-0.3)), add(y_58761, Value(0.05)), Value((-0.52)), add(y_58761, Value(0.42))}; invoke(t127851, NM(212), SITE(87060), t127852, uint32_t(4)); }); });
(void)({ const Value t127853 = c2_58759; ({ const Value t127854[] = {Value((-0.34)), add(y_58761, Value(0.3))}; invoke(t127853, NM(165), SITE(87061), t127854, uint32_t(2)); }); });
(void)({ const Value t127855 = c2_58759; ({ const Value t127856[] = {Value((-0.2)), add(y_58761, Value(0.5))}; invoke(t127855, NM(165), SITE(87062), t127856, uint32_t(2)); }); });
(void)({ const Value t127857 = c2_58759; ({ const Value t127858[] = {Value(0.0), add(y_58761, Value(0.28))}; invoke(t127857, NM(165), SITE(87063), t127858, uint32_t(2)); }); });
(void)({ const Value t127859 = c2_58759; ({ const Value t127860[] = {Value(0.2), add(y_58761, Value(0.5))}; invoke(t127859, NM(165), SITE(87064), t127860, uint32_t(2)); }); });
(void)({ const Value t127861 = c2_58759; ({ const Value t127862[] = {Value(0.34), add(y_58761, Value(0.3))}; invoke(t127861, NM(165), SITE(87065), t127862, uint32_t(2)); }); });
(void)({ const Value t127863 = c2_58759; ({ const Value t127864[] = {Value(0.52), add(y_58761, Value(0.42))}; invoke(t127863, NM(165), SITE(87066), t127864, uint32_t(2)); }); });
(void)({ const Value t127865 = c2_58759; ({ const Value t127866[] = {Value(0.3), add(y_58761, Value(0.05)), Value(0.0), y_58761}; invoke(t127865, NM(212), SITE(87067), t127866, uint32_t(4)); }); });
(void)({ const Value t127867 = c2_58759; invoke(t127867, NM(164), SITE(87068), nullptr, uint32_t(0)); });
(void)({ const Value t127868 = col_58760; set(c2_58759, NM(25), t127868, SITE(87069)); t127868; });
(void)({ const Value t127869 = c2_58759; invoke(t127869, NM(161), SITE(87070), nullptr, uint32_t(0)); });
(void)({ const Value t127870 = c2_58759; invoke(t127870, NM(163), SITE(87071), nullptr, uint32_t(0)); });
return undefined;
}
// breath 49849
Value w9388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58941 = c[0]; Value x_58942 = c[1]; Value y_58943 = c[2]; Value m3_58944 = c[3]; Value d_58945 = c[4]; Value seed2_58946 = c[5]; Value t128692 = c[6]; if (t128692.undef()) t128692 = Value(1.0); Value big3_58947 = t128692; 
if (less(m3_58944, Value(6.0), 0)) {
return undefined;
}
double T4_58948 = 3.4; double u_58949 = Jmod(num(({ double t128694 = (num(get(K_58941, NM(123), SITE(87631))) / T4_58948); add(Value(t128694), ({ const Value t128693[] = {Value(double(i32(num(seed2_58946)) | i32(0.0))), Value(7.0)}; call(G.hash_224, undefined, t128693, uint32_t(2)); })); })), 1.0); double a2_58950 = ({ double t128699 = ({ double t128697 = ((1.0 - num(({ const Value t128695[] = {get(get(K_58941, NM(120), SITE(87632)), NM(104), SITE(87633)), Value((-3.0)), Value(3.0)}; call(G.ease_223, undefined, t128695, uint32_t(3)); }))) * 0.95); (t128697 * num(({ const Value t128696[] = {Value(u_58949), Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t128696, uint32_t(3)); }))); }); (t128699 * (1.0 - num(({ const Value t128698[] = {Value(u_58949), Value(0.2), Value(0.7)}; call(G.ease_223, undefined, t128698, uint32_t(3)); })))); });
if ((a2_58950 < 0.02)) {
return undefined;
}
(void)({ const Value t128700 = get(self, NM(167), SITE(87634)); ({ const Value t128701[] = {get(K_58941, NM(128), SITE(87635)), Value(({ Value t128702 = add(x_58942, Value((((num(d_58945) * (0.12 + (0.9 * u_58949))) * num(m3_58944)) * num(big3_58947)))); (num(t128702) - (((num(get(get(K_58941, NM(120), SITE(87636)), NM(273), SITE(87637))) * 0.05) * u_58949) * num(m3_58944))); })), Value((num(y_58943) - ((0.35 * u_58949) * num(m3_58944)))), Value((((0.12 + (0.55 * u_58949)) * num(m3_58944)) * num(big3_58947))), Value((((0.09 + (0.34 * u_58949)) * num(m3_58944)) * num(big3_58947))), ({ const Value t128703 = K_58941; ({ const Value t128704[] = {get(get(K_58941, NM(171), SITE(87638)), NM(274), SITE(87639)), get(K_58941, NM(1023), SITE(87640)), Value(0.85)}; invoke(t128703, NM(234), SITE(87641), t128704, uint32_t(3)); }); }), Value(a2_58950)}; invoke(t128700, NM(857), SITE(87642), t128701, uint32_t(7)); }); });
return undefined;
}
// function 49867
Value w9392(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_58953 = c.fn->held_()[0]; const Value o_58960 = c.fn->held_()[1]; const Value z_58961 = c.fn->held_()[2];   
return ({ const Value t128728 = self; ({ const Value t128729[] = {K_58953, o_58960, z_58961}; invoke(t128728, NM(258), SITE(87664), t128729, uint32_t(3)); }); });
}
// xAt 50032
Value f9406(Value h4_59082, Value K_59050, Value q2_59051, Value time_59057, Value z_59059) { Globals& G = *now_; 
return ({ const Value t129061 = K_59050; ({ const Value t129062[] = {({ Value t129072 = ({ Value t129068 = ({ Value t129063 = get(q2_59051, NM(83), SITE(87974)); add(t129063, Value(((num(get(q2_59051, NM(1798), SITE(87975))) * num(h4_59082)) * 0.55))); }); add(t129068, Value(({ double t129067 = (22.0 * num(({ const Value t129064[] = {Value(7.0), Value(1.0), Value(({ double t129065 = (num(h4_59082) / 120.0); (t129065 + (num(time_59057) * 0.16)); }))}; call(G.noise_225, undefined, t129064, uint32_t(3)); }))); (t129067 * num(({ const Value t129066[] = {h4_59082, Value(0.0), Value(80.0)}; call(G.ease_223, undefined, t129066, uint32_t(3)); }))); }))); }); add(t129072, Value(({ double t129071 = (6.0 * std::sin(({ double t129069 = (num(h4_59082) / 38.0); (t129069 - (num(time_59057) * 1.3)); }))); (t129071 * num(({ const Value t129070[] = {h4_59082, Value(0.0), Value(40.0)}; call(G.ease_223, undefined, t129070, uint32_t(3)); }))); }))); }), z_59059}; invoke(t129061, NM(296), SITE(87976), t129062, uint32_t(2)); }); });
}
// lay3 50435
Value f9443(Value z0_59343, Value z1_59344, Value k_59345, Value c2_59302, Value K_59300, Value dX_59340, Value n3_59339, Value PX_59309, Value PY_59310, Value world_59311) { Globals& G = *now_; 
bool on13_59346 = false;
(void)({ const Value t129587 = c2_59302; invoke(t129587, NM(159), SITE(88440), nullptr, uint32_t(0)); });
{ double X_59347 = (std::floor((num(get(K_59300, NM(117), SITE(88441))) / 10.0)) * 10.0);
for (; ({ double t129589 = X_59347; less(Value(t129589), get(K_59300, NM(118), SITE(88442)), 0); }); (void)(X_59347 = (X_59347 + 10.0))) {
{
Value q3_59348 = ({ const Value t129590[] = {Value((X_59347 + 5.0))}; call(k_59345, undefined, t129590, uint32_t(1)); });
if (less(q3_59348, Value(0.3), 0)) {
continue;
}
(void)(on13_59346 = true);
Value i0_59349 = ({ const Value t129591[] = {Value(Jround((({ double t129592 = X_59347; (t129592 - num(get(K_59300, NM(117), SITE(88443)))); }) / num(dX_59340)))), Value(0.0), n3_59339}; call(G.clamp4_220, undefined, t129591, uint32_t(3)); }); Value i1_59350 = ({ const Value t129593[] = {Value(Jround((({ double t129594 = (X_59347 + 10.0); (t129594 - num(get(K_59300, NM(117), SITE(88444)))); }) / num(dX_59340)))), Value(0.0), n3_59339}; call(G.clamp4_220, undefined, t129593, uint32_t(3)); }); Value a2_59351 = ({ Value t129595 = get(K_59300, NM(117), SITE(88445)); add(t129595, Value((num(i0_59349) * num(dX_59340)))); }); Value b_59352 = ({ Value t129596 = get(K_59300, NM(117), SITE(88446)); add(t129596, Value((num(i1_59350) * num(dX_59340)))); });
(void)({ const Value t129597 = c2_59302; ({ const Value t129598[] = {({ const Value t129599[] = {a2_59351, ({ const Value t129600[] = {i0_59349}; call(z0_59343, undefined, t129600, uint32_t(1)); })}; call(PX_59309, undefined, t129599, uint32_t(2)); }), ({ const Value t129601[] = {({ const Value t129602 = world_59311; ({ const Value t129603[] = {a2_59351}; invoke(t129602, NM(40), SITE(88447), t129603, uint32_t(1)); }); }), ({ const Value t129604[] = {i0_59349}; call(z0_59343, undefined, t129604, uint32_t(1)); })}; call(PY_59310, undefined, t129601, uint32_t(2)); })}; invoke(t129597, NM(166), SITE(88448), t129598, uint32_t(2)); }); });
(void)({ const Value t129605 = c2_59302; ({ const Value t129606[] = {({ const Value t129607[] = {b_59352, ({ const Value t129608[] = {i1_59350}; call(z0_59343, undefined, t129608, uint32_t(1)); })}; call(PX_59309, undefined, t129607, uint32_t(2)); }), ({ const Value t129609[] = {({ const Value t129610 = world_59311; ({ const Value t129611[] = {b_59352}; invoke(t129610, NM(40), SITE(88449), t129611, uint32_t(1)); }); }), ({ const Value t129612[] = {i1_59350}; call(z0_59343, undefined, t129612, uint32_t(1)); })}; call(PY_59310, undefined, t129609, uint32_t(2)); })}; invoke(t129605, NM(165), SITE(88450), t129606, uint32_t(2)); }); });
(void)({ const Value t129613 = c2_59302; ({ const Value t129614[] = {({ const Value t129615[] = {b_59352, ({ const Value t129616[] = {i1_59350}; call(z1_59344, undefined, t129616, uint32_t(1)); })}; call(PX_59309, undefined, t129615, uint32_t(2)); }), ({ const Value t129617[] = {({ const Value t129618 = world_59311; ({ const Value t129619[] = {b_59352}; invoke(t129618, NM(40), SITE(88451), t129619, uint32_t(1)); }); }), ({ const Value t129620[] = {i1_59350}; call(z1_59344, undefined, t129620, uint32_t(1)); })}; call(PY_59310, undefined, t129617, uint32_t(2)); })}; invoke(t129613, NM(165), SITE(88452), t129614, uint32_t(2)); }); });
(void)({ const Value t129621 = c2_59302; ({ const Value t129622[] = {({ const Value t129623[] = {a2_59351, ({ const Value t129624[] = {i0_59349}; call(z1_59344, undefined, t129624, uint32_t(1)); })}; call(PX_59309, undefined, t129623, uint32_t(2)); }), ({ const Value t129625[] = {({ const Value t129626 = world_59311; ({ const Value t129627[] = {a2_59351}; invoke(t129626, NM(40), SITE(88453), t129627, uint32_t(1)); }); }), ({ const Value t129628[] = {i0_59349}; call(z1_59344, undefined, t129628, uint32_t(1)); })}; call(PY_59310, undefined, t129625, uint32_t(2)); })}; invoke(t129621, NM(165), SITE(88454), t129622, uint32_t(2)); }); });
}
} }
if (on13_59346) {
(void)({ const Value t129629 = c2_59302; invoke(t129629, NM(161), SITE(88455), nullptr, uint32_t(0)); });
}
return undefined;
}
// grit 50963
Value w9478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59909 = c[0]; 
const Value t130495 = K_59909; needObject(t130495); Value c2_59910 = get(t130495, NM(128), SITE(89199)); Value box10_59911 = get(t130495, NM(82), SITE(89200)); Value css12_59912 = get(t130495, NM(233), SITE(89201)); Value mixc16_59913 = get(t130495, NM(234), SITE(89202)); Value L3_59914 = get(t130495, NM(171), SITE(89203)); Value here3_59915 = get(t130495, NM(120), SITE(89204)); Value f3_59916 = get(t130495, NM(181), SITE(89205)); Value dz_59917 = get(t130495, NM(285), SITE(89206)); Value WHITE32_59918 = get(t130495, NM(1023), SITE(89207)); Value PX_59919 = get(t130495, NM(296), SITE(89208)); Value PY_59920 = get(t130495, NM(297), SITE(89209)); Value world_59921 = get(t130495, NM(119), SITE(89210)); Value time_59922 = get(t130495, NM(123), SITE(89211)); Value a2_59923 = get(here3_59915, NM(189), SITE(89212)); Value own8_59924 = ({ const Value t130496 = self; ({ const Value t130497[] = {({ const Value t130498 = get(get(K_59909, NM(121), SITE(89213)), NM(167), SITE(89214)); truthy(t130498) ? t130498 : Value(0.0); })}; invoke(t130496, NM(1125), SITE(89215), t130497, uint32_t(1)); }); }); Value speed_59925 = add(own8_59924, get(here3_59915, NM(273), SITE(89216))); Value expo_59926 = ({ const Value t130499[] = {Value((1.05 * num(({ const Value t130500 = get(self, NM(958), SITE(89217)); truthy(t130500) ? t130500 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_220, undefined, t130499, uint32_t(3)); }); double G16_59927 = 9.0; double big3_59928 = ({ double t130502 = std::sqrt((({ Value t130501 = get(box10_59911, NM(4), SITE(89218)); (num(t130501) * num(get(box10_59911, NM(182), SITE(89219)))); }) / 100000.0)); (t130502 * num(get(self, NM(895), SITE(89220)))); }); Value light4_59929 = ({ const Value t130503[] = {({ const Value t130504 = L3_59914; ({ const Value t130505[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t130504, NM(267), SITE(89221), t130505, uint32_t(1)); }); }), WHITE32_59918, Value((0.3 * num(get(L3_59914, NM(263), SITE(89222)))))}; call(mixc16_59913, undefined, t130503, uint32_t(3)); }); Value deep4_59930 = ({ const Value t130506 = L3_59914; ({ const Value t130507[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t130506, NM(267), SITE(89223), t130507, uint32_t(1)); }); });
for (Walk t130508(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t130508.next();) { const Value t130509 = listOf(t130508.now()); Value e_59931 = element(t130509, 0.0); Value z_59932 = element(t130509, 1.0); Value n3_59933 = element(t130509, 2.0); Value w_59934 = element(t130509, 3.0); Value al_59935 = element(t130509, 4.0);
{
double m3_59936 = (num(f3_59916) / num(add(z_59932, dz_59917))); double W8_59937 = ((num(get(box10_59911, NM(4), SITE(89224))) / m3_59936) + G16_59927); double X02_59938 = (num(({ Value t130512 = get(K_59909, NM(77), SITE(89225)); add(t130512, Value((({ Value t130511 = get(box10_59911, NM(7), SITE(89226)); (num(t130511) - num(({ const Value t130510[] = {get(K_59909, NM(77), SITE(89227)), Value(1.0)}; call(PX_59919, undefined, t130510, uint32_t(2)); }))); }) / m3_59936))); })) - 3.0);
(void)({ const Value t130513 = c2_59910; invoke(t130513, NM(159), SITE(89228), nullptr, uint32_t(0)); });
{ double i_59939 = 0.0; double N8_59940 = Jround(((((num(n3_59933) * num(a2_59923)) * big3_59928) * W8_59937) / 40.0));
for (; (i_59939 < N8_59940); (i_59939 = (i_59939 + 1.0))) {
{
double k_59941 = (0.55 + (0.5 * num(({ const Value t130515[] = {Value(82.0), Value(i_59939), e_59931}; call(G.hash_224, undefined, t130515, uint32_t(3)); })))); const Value t130518 = listOf(({ const Value t130516[] = {({ const Value t130517[] = {Value(81.0), Value(i_59939), e_59931}; call(G.hash_224, undefined, t130517, uint32_t(3)); }), Value(W8_59937), Value(((num(get(self, NM(1192), SITE(89229))) * k_59941) + X02_59938))}; call(G.pass_1474, undefined, t130516, uint32_t(3)); })); Value d_59942 = element(t130518, 0.0); Value j_59943 = element(t130518, 1.0); Value X_59944 = add(Value(X02_59938), d_59942); double gust2_59945 = (0.5 + (0.5 * std::sin(({ double t130521 = ({ double t130520 = ({ double t130519 = (num(X_59944) * 0.21); (t130519 + (num(get(self, NM(1192), SITE(89230))) * 0.2)); }); (t130520 + (num(e_59931) * 2.0)); }); (t130521 + (std::sin((num(X_59944) * 0.07)) * 2.0)); }))));
if (less(({ const Value t130522[] = {Value(84.0), Value(i_59939), e_59931}; call(G.hash_224, undefined, t130522, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_59945))), 1)) {
continue;
}
double up6_59946 = ({ double t130525 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t130523[] = {Value(83.0), Value(i_59939), e_59931, j_59943}; call(G.hash_224, undefined, t130523, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_59945))); (t130525 + (0.05 * std::sin(({ double t130524 = (num(time_59922) * 9.0); (t130524 + i_59939); })))); }); Value x_59947 = ({ const Value t130526[] = {X_59944, z_59932}; call(PX_59919, undefined, t130526, uint32_t(2)); }); Value y_59948 = ({ const Value t130527[] = {add(({ const Value t130528 = world_59921; ({ const Value t130529[] = {X_59944}; invoke(t130528, NM(40), SITE(89231), t130529, uint32_t(1)); }); }), Value(up6_59946)), z_59932}; call(PY_59920, undefined, t130527, uint32_t(2)); });
(void)({ const Value t130530 = c2_59910; ({ const Value t130531[] = {x_59947, y_59948}; invoke(t130530, NM(166), SITE(89232), t130531, uint32_t(2)); }); });
(void)({ const Value t130532 = c2_59910; ({ const Value t130533[] = {add(x_59947, ({ const Value t130534[] = {Value(((num(add(own8_59924, Value((num(get(here3_59915, NM(273), SITE(89233))) * k_59941)))) * num(expo_59926)) * m3_59936)), Value((-34.0)), Value(34.0)}; call(G.clamp4_220, undefined, t130534, uint32_t(3)); })), Value((num(y_59948) - (0.02 * m3_59936)))}; invoke(t130532, NM(165), SITE(89234), t130533, uint32_t(2)); }); });
}
} }
(void)({ const Value t130537 = ({ const Value t130535[] = {(truthy(double(i32(num(e_59931)) & i32(1.0))) ? deep4_59930 : light4_59929), Value(({ double t130536 = (num(al_59935) * (0.4 + (0.6 * num(get(L3_59914, NM(263), SITE(89235)))))); (t130536 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_59925)) * num(expo_59926)) * m3_59936))), 0.5))); }))}; call(css12_59912, undefined, t130535, uint32_t(2)); }); set(c2_59910, NM(158), t130537, SITE(89236)); t130537; });
(void)({ const Value t130538 = w_59934; set(c2_59910, NM(162), t130538, SITE(89237)); t130538; });
(void)({ const Value t130539 = c2_59910; invoke(t130539, NM(163), SITE(89238), nullptr, uint32_t(0)); });
}
}
{ double i_59949 = 0.0;
for (; (i_59949 < 9.0); (i_59949 = (i_59949 + 1.0))) {
{
double W8_59950 = (75.0 + (45.0 * num(({ const Value t130541[] = {Value(84.0), Value(i_59949)}; call(G.hash_224, undefined, t130541, uint32_t(2)); })))); const Value t130547 = listOf(({ const Value t130542[] = {({ const Value t130543[] = {Value(86.0), Value(i_59949)}; call(G.hash_224, undefined, t130543, uint32_t(2)); }), Value(W8_59950), ({ Value t130546 = get(self, NM(77), SITE(89239)); add(t130546, Value(({ Value t130545 = get(self, NM(1192), SITE(89240)); (num(t130545) * (0.7 + (0.3 * num(({ const Value t130544[] = {Value(87.0), Value(i_59949)}; call(G.hash_224, undefined, t130544, uint32_t(2)); }))))); }))); })}; call(G.pass_1474, undefined, t130542, uint32_t(3)); })); Value d_59951 = element(t130547, 0.0); Value j_59952 = element(t130547, 1.0); double X_59953 = (num(d_59951) - (W8_59950 * 0.4)); double z_59954 = (16.0 + (34.0 * num(({ const Value t130548[] = {Value(85.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130548, uint32_t(3)); })))); double m3_59955 = (num(f3_59916) / num(add(Value(z_59954), dz_59917)));
(void)({ Value t130557 = ({ const Value t130549[] = {add(get(self, NM(77), SITE(89241)), Value(X_59953)), Value(z_59954)}; call(PX_59919, undefined, t130549, uint32_t(2)); }); Value t130558 = ({ const Value t130550[] = {({ Value t130554 = add(({ const Value t130551 = world_59921; ({ const Value t130552[] = {add(get(self, NM(77), SITE(89242)), Value(X_59953))}; invoke(t130551, NM(40), SITE(89243), t130552, uint32_t(1)); }); }), Value(0.35)); add(t130554, Value((0.5 * num(({ const Value t130553[] = {Value(88.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130553, uint32_t(3)); }))))); }), Value(z_59954)}; call(PY_59920, undefined, t130550, uint32_t(2)); }); double t130559 = ((5.0 + (12.0 * num(({ const Value t130555[] = {Value(89.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130555, uint32_t(3)); })))) * m3_59955); double t130560 = ((0.3 + (0.6 * num(({ const Value t130556[] = {Value(90.0), Value(i_59949), j_59952}; call(G.hash_224, undefined, t130556, uint32_t(3)); })))) * m3_59955); Value t130561 = (truthy(double(i32(i_59949) & i32(1.0))) ? light4_59929 : deep4_59930); f1760(c2_59910, t130557, t130558, Value(t130559), Value(t130560), t130561, Value((0.26 * num(a2_59923)))); });
}
} }
return undefined;
}
// compressor 51501
Value w9531(const Call& c) { (void)c;     Value p_60204 = c[0]; Value t131054 = c[1]; if (t131054.undef()) t131054 = Value(object()); Value s2_60205 = t131054; 
double j_60206 = (truthy(get(s2_60205, NM(101), SITE(89556))) ? (std::sin((num(get(s2_60205, NM(122), SITE(89555))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t131055 = p_60204; ({ const Value t131056[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t131055, NM(315), SITE(89557), t131056, uint32_t(3)); }); });
(void)({ const Value t131057 = p_60204; ({ const Value t131058[] = {Value(0.86), Value(0.09), Value(0.085), TX(210)}; invoke(t131057, NM(112), SITE(89558), t131058, uint32_t(4)); }); });
(void)({ const Value t131059 = p_60204; ({ const Value t131060[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5572)}; invoke(t131059, NM(126), SITE(89559), t131060, uint32_t(5)); }); });
(void)({ const Value t131061 = p_60204; ({ const Value t131062[] = {Value(0.0), Value(j_60206), Value(function(w9532, "", 1, {s2_60205}, 2))}; invoke(t131061, NM(431), SITE(89560), t131062, uint32_t(3)); }); });
return undefined;
}
// function 51506
Value w9532(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60205 = c.fn->held_()[0];  Value p2_60207 = c[0]; 
(void)({ const Value t131063 = p2_60207; ({ const Value t131064[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t131065 = p2_60207; ({ const Value t131066[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7009)}), listed({Value(0.6), TX(7010)}), listed({Value(1.0), TX(7011)})}; invoke(t131065, NM(236), SITE(89561), t131066, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t131063, NM(126), SITE(89562), t131064, uint32_t(7)); }); });
(void)({ const Value t131067 = p2_60207; ({ const Value t131068[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5572)}; invoke(t131067, NM(126), SITE(89563), t131068, uint32_t(5)); }); });
(void)({ const Value t131069 = p2_60207; ({ const Value t131070[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1636), Value(1.0), Value(0.02)}; invoke(t131069, NM(126), SITE(89564), t131070, uint32_t(7)); }); });
{ double n3_60208 = 0.0;
for (; (n3_60208 < 5.0); (n3_60208 = (n3_60208 + 1.0))) {
(void)({ const Value t131072 = p2_60207; ({ const Value t131073[] = {listed({listed({Value(0.17), Value((0.48 + (n3_60208 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_60208 * 0.024)))})}), G.BLACK5_1499, Value(0.007)}; invoke(t131072, NM(183), SITE(89565), t131073, uint32_t(3)); }); });
} }
(void)({ const Value t131074 = p2_60207; ({ const Value t131075[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1625), Value(1.0), Value(0.02)}; invoke(t131074, NM(126), SITE(89566), t131075, uint32_t(7)); }); });
(void)({ const Value t131076 = p2_60207; ({ const Value t131077[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1629), Value(1.0), Value(0.05)}; invoke(t131076, NM(126), SITE(89567), t131077, uint32_t(7)); }); });
(void)({ const Value t131078 = p2_60207; ({ const Value t131079[] = {Value(0.47), Value(0.56), Value(0.13), TX(1628)}; invoke(t131078, NM(112), SITE(89568), t131079, uint32_t(4)); }); });
(void)({ const Value t131080 = p2_60207; ({ const Value t131081[] = {Value(0.47), Value(0.56), Value(0.1), TX(6976), Value(0.0)}; invoke(t131080, NM(112), SITE(89569), t131081, uint32_t(5)); }); });
(void)({ const Value t131082 = p2_60207; ({ const Value t131083[] = {Value(0.47), Value(0.56), Value(function(w9533, "", 1, {}, 2)), Value((truthy(get(s2_60205, NM(101), SITE(89571))) ? (num(get(s2_60205, NM(122), SITE(89570))) * 41.0) : 0.4))}; invoke(t131082, NM(431), SITE(89572), t131083, uint32_t(4)); }); });
(void)({ const Value t131084 = p2_60207; ({ const Value t131085[] = {Value(0.95), Value(0.5), Value(0.045), TX(335)}; invoke(t131084, NM(112), SITE(89573), t131085, uint32_t(4)); }); });
(void)({ const Value t131086 = p2_60207; ({ const Value t131087[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t131088 = get(s2_60205, NM(576), SITE(89574)); !t131088.none() ? t131088 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t131089 = get(s2_60205, NM(576), SITE(89575)); !t131089.none() ? t131089 : Value(0.6); }))))) * 0.035)))})}), G.RED6_1500, Value(0.008)}; invoke(t131086, NM(183), SITE(89576), t131087, uint32_t(3)); }); });
return undefined;
}
// function 60030
Value w9859(const Call& c) { Globals& G = *now_; (void)c;   const Value i_61881 = c.fn->held_()[0]; const Value K_61880 = c.fn->held_()[1];  Value q2_61890 = c[0]; 
return Value(Jmax(4.0, ({ Value t135094 = element(q2_61890, 1.0); (num(t135094) - ({ double t135093 = ({ double t135092 = (14.0 + (56.0 * num(({ const Value t135091[] = {get(i_61881, NM(106), SITE(92016)), Value(Jround(num(element(q2_61890, 0.0)))), Value(9.0)}; call(G.hash_224, undefined, t135091, uint32_t(3)); })))); (t135092 * num(get(K_61880, NM(332), SITE(92017)))); }); (t135093 * ((std::fabs(num(element(q2_61890, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// P14 60390
Value f9908(Value l_62111, Value f3_62112, Value c2_62085, Value x_62107, double d_62086, double m3_62109, Value y_62108, Value K_62083) { 
(void)({ const Value t135679 = c2_62085; invoke(t135679, NM(159), SITE(92387), nullptr, uint32_t(0)); });
(void)({ const Value t135680 = l_62111; ({ const Value t135681[] = {Value(function(w9909, "", 2, {c2_62085, x_62107, Value(d_62086), Value(m3_62109), y_62108}, 2))}; invoke(t135680, NM(21), SITE(92388), t135681, uint32_t(1)); }); });
(void)({ const Value t135682 = c2_62085; invoke(t135682, NM(164), SITE(92389), nullptr, uint32_t(0)); });
(void)({ const Value t135683 = f3_62112; set(c2_62085, NM(25), t135683, SITE(92390)); t135683; });
(void)({ const Value t135684 = c2_62085; invoke(t135684, NM(161), SITE(92391), nullptr, uint32_t(0)); });
(void)({ const Value t135685 = get(K_62083, NM(239), SITE(92392)); set(c2_62085, NM(158), t135685, SITE(92393)); t135685; });
(void)({ const double t135686 = ((m3_62109 > 2.5) ? 1.0 : 0.7); set(c2_62085, NM(162), Value(t135686), SITE(92394)); t135686; });
(void)({ const Value t135687 = c2_62085; invoke(t135687, NM(163), SITE(92395), nullptr, uint32_t(0)); });
return undefined;
}
// function 60467
Value w9916(const Call& c) { (void)c;   const double a2_62147 = num(c.fn->held_()[0]);  Value __62148 = c[0]; Value e_62149 = c[1]; 
return listed({listed({Value(((a2_62147 + 0.3) + (num(e_62149) * 0.3))), Value(0.0)}), listed({Value(((a2_62147 + 0.22) + (num(e_62149) * 0.31))), Value(1.74)})});
}
// function 60746
Value w9962(const Call& c) { (void)c;   const Value w_62355 = c.fn->held_()[0]; const double H6_62356 = num(c.fn->held_()[1]);  Value __62368 = c[0]; Value e_62369 = c[1]; 
return listed({Value(((num(w_62355) * num(e_62369)) / 40.0)), Value(((H6_62356 * 0.62) + (double(i32(num(e_62369)) & i32(1.0)) * 0.35)))});
}
// netboats 61164
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K_62486 = c[0]; Value q2_62487 = c[1]; Value T4_62488 = c[2]; 
Value P14_62489 = f126(K_62486, T4_62488, undefined);
{ double e_62491 = 0.0;
for (; (e_62491 < 2.0); (e_62491 = (e_62491 + 1.0))) {
{
double a2_62492 = ((-5.0) + (e_62491 * 5.4)); Value c2_62493 = ({ Value t136303 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t136303, Jmod(double(i32(num(({ double t136302 = e_62491; add(Value(t136302), get(q2_62487, NM(110), SITE(92812))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t136304 = P14_62489; ({ const Value t136305[] = {listed({listed({Value((a2_62492 - 2.2)), Value(0.95)}), listed({Value((a2_62492 - 1.6)), Value(0.0)}), listed({Value((a2_62492 + 1.5)), Value(0.0)}), listed({Value((a2_62492 + 2.4)), Value(1.1)}), listed({Value((a2_62492 + 0.4)), Value(0.78)})}), c2_62493}; invoke(t136304, NM(245), SITE(92813), t136305, uint32_t(2)); }); });
(void)({ const Value t136306 = P14_62489; ({ const Value t136307[] = {listed({listed({listed({Value((a2_62492 - 2.1)), Value(0.82)}), listed({Value((a2_62492 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t136306, NM(246), SITE(92814), t136307, uint32_t(3)); }); });
}
} }
(void)({ const Value t136308 = P14_62489; ({ const Value t136309[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t136308, NM(246), SITE(92815), t136309, uint32_t(3)); }); });
Value l_62490 = Value(array());
{ double e_62494 = 0.0;
for (; (e_62494 <= 12.0); (e_62494 = (e_62494 + 1.0))) {
(void)({ const Value t136311 = l_62490; ({ const Value t136312[] = {listed({listed({Value((4.0 + (e_62494 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_62494 * 0.4))), Value((0.55 + (0.2 * std::sin(e_62494))))})})}; invoke(t136311, NM(2), SITE(92816), t136312, uint32_t(1)); }); });
} }
(void)({ const Value t136313 = P14_62489; ({ const Value t136314[] = {l_62490, ({ const Value t136315 = K_62486; ({ const Value t136316[] = {({ const Value t136317 = get(K_62486, NM(171), SITE(92817)); ({ const Value t136318[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t136317, NM(267), SITE(92818), t136318, uint32_t(1)); }); }), Value(0.8)}; invoke(t136315, NM(233), SITE(92819), t136316, uint32_t(2)); }); }), Value(0.8)}; invoke(t136313, NM(246), SITE(92820), t136314, uint32_t(3)); }); });
if (truthy(({ const Value t136319[] = {K_62486}; call(G.out4_1853, undefined, t136319, uint32_t(1)); }))) {
{
(void)({ const Value t136320[] = {K_62486, q2_62487, Value(7.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(2.0), TX(381)})}; call(G.one3_1856, undefined, t136320, uint32_t(4)); });
(void)({ const Value t136321 = K_62486; ({ const Value t136322[] = {add(get(q2_62487, NM(77), SITE(92821)), Value(8.4)), get(q2_62487, NM(108), SITE(92822)), ({ const Value t136323[] = {K_62486, get(q2_62487, NM(110), SITE(92823)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_401, undefined, t136323, uint32_t(3)); })}; invoke(t136321, NM(125), SITE(92824), t136322, uint32_t(3)); }); });
}
}
return undefined;
}
// function 61511
Value w10041(const Call& c) { (void)c;   const Value K_62679 = c.fn->held_()[0]; const Value q2_62680 = c.fn->held_()[1];  Value X_62682 = c[0]; 
return ({ const Value t136746 = get(K_62679, NM(78), SITE(93061)); ({ const Value t136747[] = {X_62682, get(q2_62680, NM(108), SITE(93062))}; invoke(t136746, NM(53), SITE(93063), t136747, uint32_t(2)); }); });
}
// X 62052
Value f10091(Value a2_62855, Value x_62847, Value m3_62849, Value dir_62851) { 
return add(x_62847, Value(((num(a2_62855) * num(m3_62849)) * num(dir_62851))));
}
Value w10091(const Call& c) { (void)c; const Value x_62847 = c.fn->held_()[0]; const Value m3_62849 = c.fn->held_()[1]; const Value dir_62851 = c.fn->held_()[2]; return Value(f10091(c[0], x_62847, m3_62849, dir_62851)); }
// function 63768
Value w10235(const Call& c) { (void)c;     const Value t139633 = listOf(c[0]); Value k_63704 = element(t139633, 0.0); Value g_63705 = element(t139633, 1.0); 
return listed({k_63704, Value(function(w10236, "", 3, {g_63705}, 2))});
}
// Y 63790
Value w10242(const Call& c) { (void)c;   const Value P14_63713 = c.fn->held_()[0];  Value b_63723 = c[0]; 
return ({ const Value t139698 = P14_63713; ({ const Value t139699[] = {add(b_63723, Value(0.2))}; invoke(t139698, NM(241), SITE(94926), t139699, uint32_t(1)); }); });
}
// function 64215
Value w10286(const Call& c) { (void)c;     Value R3_63920 = c[0]; 
return Value((truthy(get(R3_63920, NM(1158), SITE(95007))) ? 1.0 : 0.0));
}
// function 64520
Value w10311(const Call& c) { Globals& G = *now_; (void)c;   const Value x_64020 = c.fn->held_()[0]; const Value y_64021 = c.fn->held_()[1]; const double m3_64010 = num(c.fn->held_()[2]); const Value ink_64015 = c.fn->held_()[3]; const Value r_64019 = c.fn->held_()[4];  Value K2_64027 = c[0]; 
return ({ const Value t140147 = global(NM(50), SITE(95149)); ({ const Value t140148[] = {f126(K2_64027, made(SHAPE(33), {x_64020, y_64021, Value(m3_64010), ({ const Value t140149[] = {K2_64027}; call(G.near5_1887, undefined, t140149, uint32_t(1)); }), ink_64015, r_64019}), undefined), made(SHAPE(1635), {K2_64027, ({ const Value t140150[] = {K2_64027, x_64020, y_64021, Value(m3_64010), ink_64015}; call(G.pen4_1889, undefined, t140150, uint32_t(5)); })})}; invoke(t140147, NM(427), SITE(95150), t140148, uint32_t(2)); }); });
}
// kindOf3 64531
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value K_64029 = c[0]; Value i_64030 = c[1]; 
return (equal(i_64030, element(({ const Value t140157[] = {get(K_64029, NM(119), SITE(95153)), ({ const Value t140158[] = {K_64029, Value((num(i_64030) * 24.0))}; call(G.townAt_367, undefined, t140158, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_366, undefined, t140157, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t140156 = G.ROW__1990; element(t140156, Jmod((Jmod(num(add(i_64030, Value(double(i32((num(({ const Value t140155[] = {get(get(K_64029, NM(119), SITE(95151)), NM(106), SITE(95152)), Value(1859.0), Value(std::floor((num(i_64030) / 13.0)))}; call(G.hash_224, undefined, t140155, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// placed3 64707
Value w10315(const Call& c) { (void)c;     Value things20_64034 = c[0]; 
return ({ const Value t140160 = global(NM(50), SITE(95154)); ({ const Value t140161[] = {({ const Value t140164 = ({ const Value t140162 = global(NM(50), SITE(95155)); ({ const Value t140163[] = {things20_64034}; invoke(t140162, NM(51), SITE(95156), t140163, uint32_t(1)); }); }); ({ const Value t140165[] = {Value(function(w10316, "", 1, {}, 2))}; invoke(t140164, NM(16), SITE(95157), t140165, uint32_t(1)); }); })}; invoke(t140160, NM(1082), SITE(95158), t140161, uint32_t(1)); }); });
}
// hoodoos 66005
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64430 = c[0]; Value i_64431 = c[1]; Value T4_64432 = c[2]; 
Value P14_64433 = ({ const Value t140951[] = {K_64430, T4_64432}; call(G.kit3_2039, undefined, t140951, uint32_t(2)); }); Value s2_64434 = get(i_64431, NM(106), SITE(95596)); double n3_64435 = 11.0;
(void)({ const Value t140952 = P14_64433; ({ const Value t140953[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t140954 = K_64430; ({ const Value t140955[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t140954, NM(281), SITE(95597), t140955, uint32_t(2)); }); })}; invoke(t140952, NM(245), SITE(95598), t140953, uint32_t(2)); }); });
Value l_64436 = ({ const Value t140958 = ({ const Value t140956 = global(NM(154), SITE(95599)); ({ const Value t140957[] = {made(SHAPE(11), {Value(n3_64435)}), Value(function(w10414, "", 2, {s2_64434}, 2))}; invoke(t140956, NM(100), SITE(95600), t140957, uint32_t(2)); }); }); ({ const Value t140959[] = {Value(function(w10415, "", 2, {}, 2))}; invoke(t140958, NM(67), SITE(95601), t140959, uint32_t(1)); }); });
for (Walk t140960(l_64436); t140960.next();) { const Value t140961 = listOf(t140960.now()); Value a2_64441 = element(t140961, 0.0); Value h4_64442 = element(t140961, 1.0); Value w_64443 = element(t140961, 2.0); Value e_64444 = element(t140961, 3.0);
{
Value L3_64445 = Value(array()); Value R3_64446 = Value(array()); double k_64447 = 6.0;
{ double q2_64448 = 0.0;
for (; (q2_64448 <= k_64447); (q2_64448 = (q2_64448 + 1.0))) {
{
double u_64449 = (q2_64448 / k_64447); double t_64450 = (num(w_64443) * ((0.62 - (0.26 * u_64449)) + (0.16 * std::sin(num(add(Value((q2_64448 * 2.3)), e_64444))))));
(void)({ const Value t140963 = L3_64445; ({ const Value t140964[] = {listed({Value((num(a2_64441) - t_64450)), Value((num(h4_64442) * u_64449))})}; invoke(t140963, NM(2), SITE(95602), t140964, uint32_t(1)); }); });
(void)({ const Value t140965 = R3_64446; ({ const Value t140966[] = {listed({add(a2_64441, Value(t_64450)), Value((num(h4_64442) * u_64449))})}; invoke(t140965, NM(2), SITE(95603), t140966, uint32_t(1)); }); });
}
} }
(void)({ const Value t140967[] = {K_64430, P14_64433, ({ Arr* t140968 = array(2); spread(t140968, L3_64445); spread(t140968, ({ const Value t140969 = R3_64446; invoke(t140969, NM(201), SITE(95604), nullptr, uint32_t(0)); })); Value{t140968}; }), ({ Value t140970 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t140970, Jmod(num(e_64444), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2051, undefined, t140967, uint32_t(6)); });
(void)({ const Value t140971 = P14_64433; ({ const Value t140972[] = {listed({listed({add(a2_64441, Value((num(w_64443) * 0.1))), Value(0.0)}), listed({add(a2_64441, Value((num(w_64443) * 0.1))), h4_64442}), listed({add(a2_64441, Value((num(w_64443) * 0.36))), h4_64442}), listed({add(a2_64441, Value((num(w_64443) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t140971, NM(250), SITE(95605), t140972, uint32_t(2)); }); });
(void)({ const Value t140973 = P14_64433; ({ const Value t140974[] = {listed({listed({Value((num(a2_64441) - (num(w_64443) * 0.7))), h4_64442}), listed({Value((num(a2_64441) - (num(w_64443) * 0.6))), add(h4_64442, Value((num(w_64443) * 0.5)))}), listed({a2_64441, add(h4_64442, Value((num(w_64443) * 0.74)))}), listed({add(a2_64441, Value((num(w_64443) * 0.66))), add(h4_64442, Value((num(w_64443) * 0.46)))}), listed({add(a2_64441, Value((num(w_64443) * 0.74))), h4_64442})}), ({ const Value t140975 = K_64430; ({ const Value t140976[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t140975, NM(281), SITE(95606), t140976, uint32_t(2)); }); })}; invoke(t140973, NM(245), SITE(95607), t140974, uint32_t(2)); }); });
}
}
return undefined;
}
// controltower 66771
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value K_64871 = c[0]; Value i_64872 = c[1]; Value T4_64873 = c[2]; 
(void)({ const Value t142275[] = {K_64871, i_64872, Value(function(w10478, "", 0, {K_64871, T4_64873, i_64872}, 2))}; call(G.rooted_2048, undefined, t142275, uint32_t(3)); });
(void)({ const Value t142276[] = {K_64871, i_64872, Value(Jmax(53.0, (num(get(i_64872, NM(108), SITE(96423))) - 5.0))), listed({listed({Value((-22.0)), TX(1284), TX(6564)}), listed({Value(4.0), TX(946), TX(7779)})})}; call(G.cars2_2046, undefined, t142276, uint32_t(4)); });
return undefined;
}
// lakeanglers 67781
Value w10596(const Call& c) { Globals& G = *now_; (void)c;     Value K_65534 = c[0]; Value q2_65535 = c[1]; Value T4_65536 = c[2]; 
if (!truthy(({ const Value t143948[] = {K_65534, q2_65535}; call(G.byWater_2060, undefined, t143948, uint32_t(2)); }))) {
return undefined;
}
Value P14_65537 = f126(K_65534, T4_65536, undefined); double n3_65538 = (2.0 + double(i32((num(({ const Value t143949 = T4_65536; ({ const Value t143950[] = {Value(1.0)}; invoke(t143949, NM(126), SITE(97473), t143950, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_65539 = 0.0;
for (; (e_65539 < n3_65538); (e_65539 = (e_65539 + 1.0))) {
{
double a2_65540 = (((e_65539 - (n3_65538 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_65539) & i32(1.0)))) {
(void)({ const Value t143952[] = {K_65534, add(get(q2_65535, NM(77), SITE(97474)), Value(a2_65540)), get(q2_65535, NM(108), SITE(97475)), Value(1.0), ({ Value t143953 = get(q2_65535, NM(110), SITE(97476)); add(t143953, Value(e_65539)); })}; call(G.chair_2059, undefined, t143952, uint32_t(5)); });
}
double y12_65541 = (truthy(double(i32(e_65539) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t143954[] = {K_65534, q2_65535, Value(a2_65540), ({ Obj* t143955 = object(5); t143955->put(NM(113), (truthy(double(i32(e_65539) & i32(1.0))) ? TX(2201) : TX(61))); t143955->put(NM(114), Value(1.0)); t143955->put(NM(143), Value(2.0)); t143955->put(NM(144), TX(7358)); copyInto(t143955, (truthy(double(i32(e_65539) & i32(1.0))) ? Value(object()) : made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t143955}; }), Value(e_65539)}; call(G.doer_2067, undefined, t143954, uint32_t(5)); });
Value at14_65542 = ({ const Value t143956[] = {K_65534, add(add(get(q2_65535, NM(77), SITE(97477)), Value(a2_65540)), Value(2.6)), T4_65536, P14_65537}; call(G.shore3_2061, undefined, t143956, uint32_t(4)); });
if (!truthy(at14_65542)) {
continue;
}
(void)({ const Value t143957 = P14_65537; ({ const Value t143958[] = {listed({listed({listed({Value((a2_65540 + 0.3)), Value(y12_65541)}), listed({Value((a2_65540 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t143959 = get(K_65534, NM(123), SITE(97478)); add(t143959, Value(e_65539)); }))))))})}), listed({listed({Value((a2_65540 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t143960 = get(K_65534, NM(123), SITE(97479)); add(t143960, Value(e_65539)); }))))))}), at14_65542})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t143957, NM(246), SITE(97480), t143958, uint32_t(3)); }); });
}
} }
(void)({ const Value t143961 = P14_65537; ({ const Value t143962[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t143961, NM(82), SITE(97481), t143962, uint32_t(5)); }); });
return undefined;
}
// down 68451
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value K_65986 = c[0]; Value P14_65987 = c[1]; Value t_65988 = c[2]; Value a2_65989 = c[3]; Value top2_65990 = c[4]; Value h4_65991 = c[5]; Value col_65992 = c[6]; Value t145015 = c[7]; if (t145015.undef()) t145015 = Value(1.0); Value on13_65993 = t145015; 
{ double e_65994 = 0.0;
for (; ({ double t145017 = e_65994; less(Value(t145017), lengthOf(t_65988, SITE(98147)), 0); }); (e_65994 = (e_65994 + 1.0))) {
(void)({ const Value t145018[] = {K_65986, P14_65987, element(t_65988, e_65994), a2_65989, Value((num(top2_65990) - (((e_65994 + 1.0) * num(h4_65991)) * 1.02))), h4_65991, col_65992, on13_65993}; call(G.neonText_1892, undefined, t145018, uint32_t(8)); });
} }
return undefined;
}
// LIGHTS 69200
Value w10732(const Call& c) { (void)c;      
return Value(function(w10733, "", 1, {}, 2));
}
// species 69433
Value w10743(const Call& c) { (void)c;     Value r_66407 = c[0]; 
return (less(r_66407, Value(0.34), 0) ? listed({TX(7716), Value(4.0), Value(9.0)}) : (less(r_66407, Value(0.84), 0) ? listed({TX(7538), Value(1.0), Value(2.4)}) : listed({TX(7539), Value(0.8), Value(1.8)})));
}
// function 69933
Value w10793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66657 = c[0]; 
return ({ const Value t146484[] = {s2_66657, made(SHAPE(1709), {Value(0.3), Value(0.44)})}; call(G.round6_2123, undefined, t146484, uint32_t(2)); });
}
// quiver 69933
Value w10812(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146505[] = {Value(5.0), G.quiver_2136}; call(G.set5_2114, undefined, t146505, uint32_t(2)); });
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
// bend3 70737
Value f10927(Value l_67195) { 
Value o_67196 = listed({element(l_67195, 0.0)});
const Value t147799 = listOf(element(l_67195, 0.0)); Value x_67197 = element(t147799, 0.0); Value y_67198 = element(t147799, 1.0);
for (Walk t147800(({ const Value t147802 = l_67195; ({ const Value t147803[] = {Value(1.0)}; invoke(t147802, NM(211), SITE(99704), t147803, uint32_t(1)); }); })); t147800.next();) { const Value t147801 = listOf(t147800.now()); Value a2_67199 = element(t147801, 0.0); Value b_67200 = element(t147801, 1.0); Value e_67201 = element(t147801, 2.0); Value g_67202 = element(t147801, 3.0);
{
{ double i_67203 = 1.0;
for (; (i_67203 < 7.0); (i_67203 = (i_67203 + 1.0))) {
{
double u_67204 = (i_67203 / 6.0); double w_67205 = (1.0 - u_67204);
(void)({ const Value t147805 = o_67196; ({ const Value t147806[] = {listed({Value(({ double t147808 = ({ double t147807 = ((w_67205 * w_67205) * num(x_67197)); (t147807 + (((2.0 * w_67205) * u_67204) * num(a2_67199))); }); (t147808 + ((u_67204 * u_67204) * num(e_67201))); })), Value(({ double t147810 = ({ double t147809 = ((w_67205 * w_67205) * num(y_67198)); (t147809 + (((2.0 * w_67205) * u_67204) * num(b_67200))); }); (t147810 + ((u_67204 * u_67204) * num(g_67202))); }))})}; invoke(t147805, NM(2), SITE(99705), t147806, uint32_t(1)); }); });
}
} }
(void)({ const Value t147811 = listed({e_67201, g_67202}); const Value t147812 = listOf(t147811); x_67197 = element(t147812, 0.0); y_67198 = element(t147812, 1.0); t147811; });
}
}
return o_67196;
}
// function 73067
Value w11172(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68362 = c.fn->held_()[0];  Value s2_68363 = c[0]; 
Value g_68364 = ({ const Value t151033[] = {s2_68363}; call(f3_68362, undefined, t151033, uint32_t(1)); });
(void)(G.FINE2_2250 = 0.0);
(void)({ const Value t151035 = ({ const Value t151034[] = {s2_68363}; call(f3_68362, undefined, t151034, uint32_t(1)); }); set(g_68364, NM(553), t151035, SITE(101759)); t151035; });
(void)(G.FINE2_2250 = 1.0);
return g_68364;
}
// function 74430
Value w11240(const Call& c) { (void)c;     Value a2_68921 = c[0]; 
return listed({a2_68921, Value(7.0)});
}
// stool 74486
Value w11243(const Call& c) { (void)c;     Value P14_68955 = c[0]; Value a2_68956 = c[1]; Value q2_68957 = c[2]; 
(void)({ const Value t152851 = P14_68955; ({ const Value t152852[] = {listed({listed({Value((num(a2_68956) - 0.16)), Value(0.0)}), listed({Value((num(a2_68956) - 0.12)), Value(0.34)}), listed({add(a2_68956, Value(0.12)), Value(0.34)}), listed({add(a2_68956, Value(0.16)), Value(0.0)})}), q2_68957, Value(false)}; invoke(t152851, NM(245), SITE(102943), t152852, uint32_t(3)); }); });
(void)({ const Value t152853 = P14_68955; ({ const Value t152854[] = {Value((num(a2_68956) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_68957, Value(false)}; invoke(t152853, NM(82), SITE(102944), t152854, uint32_t(6)); }); });
return undefined;
}
// tiger 74882
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69261 = c[0]; Value q2_69262 = c[1]; Value T4_69263 = c[2]; 
const Value t153717 = K_69261; needObject(t153717); Value c2_69264 = get(t153717, NM(128), SITE(103564)); Value css12_69265 = get(t153717, NM(233), SITE(103565)); Value L3_69266 = get(t153717, NM(171), SITE(103566)); double a2_69267 = ({ double t153720 = ((std::fabs(({ Value t153718 = get(K_69261, NM(77), SITE(103567)); (num(t153718) - num(get(q2_69262, NM(77), SITE(103568)))); })) < 46.0) ? 0.95 : 0.4); (t153720 * num(({ const Value t153719[] = {get(L3_69266, NM(203), SITE(103569)), Value(0.3), Value(0.9)}; call(G.ease_223, undefined, t153719, uint32_t(3)); }))); }); double y_69268 = ({ Value t153721 = get(T4_69263, NM(8), SITE(103570)); (num(t153721) - (0.75 * num(get(T4_69263, NM(235), SITE(103571))))); });
if ((less(get(L3_69266, NM(203), SITE(103572)), Value(0.3), 0) || (Jmod(num(get(K_69261, NM(123), SITE(103573))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t153722[] = {K_69261, get(T4_69263, NM(7), SITE(103574)), Value(y_69268), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_69267))}; call(G.glow2_2239, undefined, t153722, uint32_t(6)); });
(void)({ const Value t153724 = ({ const Value t153723[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_69267)}; call(css12_69265, undefined, t153723, uint32_t(2)); }); set(c2_69264, NM(25), t153724, SITE(103575)); t153724; });
for (Walk t153725(listed({Value((-1.0)), Value(1.0)})); t153725.next();) { Value d_69269 = t153725.now();
{
(void)({ const Value t153726 = c2_69264; invoke(t153726, NM(159), SITE(103576), nullptr, uint32_t(0)); });
(void)({ const Value t153727 = c2_69264; ({ const Value t153728[] = {({ Value t153730 = get(T4_69263, NM(7), SITE(103577)); add(t153730, Value(({ double t153729 = (num(d_69269) * 0.14); (t153729 * num(get(T4_69263, NM(235), SITE(103578)))); }))); }), Value(y_69268), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t153727, NM(160), SITE(103579), t153728, uint32_t(7)); }); });
(void)({ const Value t153731 = c2_69264; invoke(t153731, NM(161), SITE(103580), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153733 = ({ const Value t153732[] = {K_69261, get(T4_69263, NM(7), SITE(103581)), get(T4_69263, NM(8), SITE(103582)), get(T4_69263, NM(235), SITE(103583)), get(T4_69263, NM(239), SITE(103584))}; call(G.pen5_2238, undefined, t153732, uint32_t(5)); }); ({ const Value t153734[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t153735[] = {get(K_69261, NM(48), SITE(103585)), Value(0.3)}; call(css12_69265, undefined, t153735, uint32_t(2)); })}; invoke(t153733, NM(481), SITE(103586), t153734, uint32_t(3)); }); });
return undefined;
}
// function 77049
Value w11409(const Call& c) { (void)c;     Value e_70270 = c[0]; 
return listed({listed({Value((0.5 + (num(e_70270) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_70270) * 0.12))), Value(2.1)})});
}
// dry 78698
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value d_71287 = c[0]; 
return Value((0.34 * (num(({ const Value t159325[] = {d_71287}; call(G.green2_2381, undefined, t159325, uint32_t(1)); })) - 0.72)));
}
// function 79955
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71342 = c.fn->held_()[0]; const Value x_71343 = c.fn->held_()[1]; const Value e_71344 = c.fn->held_()[2];   
if (less(({ const Value t159367 = S37_71342; ({ const Value t159368[] = {Value(70.0)}; invoke(t159367, NM(126), SITE(106944), t159368, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159369[] = {get(S37_71342, NM(988), SITE(106945)), add(get(S37_71342, NM(83), SITE(106946)), x_71343), add(get(S37_71342, NM(108), SITE(106947)), Value(0.4)), Value(double(i32(num(add(get(S37_71342, NM(110), SITE(106948)), e_71344))) & i32(4095.0))), made(SHAPE(183), {Value((less(({ const Value t159370 = S37_71342; ({ const Value t159371[] = {Value(72.0)}; invoke(t159370, NM(126), SITE(106949), t159371, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2282, undefined, t159369, uint32_t(5)); });
} else {
(void)({ const Value t159372 = S37_71342; ({ const Value t159373[] = {x_71343, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t159374 = S37_71342; ({ const Value t159375[] = {Value(72.0)}; invoke(t159374, NM(126), SITE(106950), t159375, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159376 = S37_71342; ({ const Value t159377[] = {Value(71.0)}; invoke(t159376, NM(126), SITE(106951), t159377, uint32_t(1)); }); }), Value(0.5), 0) ? TX(625) : TX(61))}), e_71344}; invoke(t159372, NM(125), SITE(106952), t159373, uint32_t(3)); }); });
}
return undefined;
}
// R3 82622
Value f11830(double x_72443, double d_72444, double h4_72445, Value f3_72446, Value P14_72438, Value b_72440) { 
(void)({ const Value t162458 = P14_72438; ({ const Value t162459[] = {listed({listed({Value((x_72443 - d_72444)), Value(0.0)}), listed({Value((x_72443 - d_72444)), Value((h4_72445 * 0.84))}), listed({Value((x_72443 - (d_72444 * 0.4))), Value((h4_72445 * 0.93))}), listed({Value(x_72443), Value(h4_72445)}), listed({Value((x_72443 + (d_72444 * 0.4))), Value((h4_72445 * 0.93))}), listed({Value((x_72443 + d_72444)), Value((h4_72445 * 0.84))}), listed({Value((x_72443 + d_72444)), Value(0.0)})}), f3_72446}; invoke(t162458, NM(245), SITE(108703), t162459, uint32_t(2)); }); });
(void)({ const Value t162460 = P14_72438; ({ const Value t162461[] = {listed({listed({Value((x_72443 - d_72444)), Value(0.0)}), listed({Value((x_72443 - (d_72444 * 2.1))), Value(0.0)}), listed({Value((x_72443 - d_72444)), Value((h4_72445 * 0.14))})}), b_72440}; invoke(t162460, NM(245), SITE(108704), t162461, uint32_t(2)); }); });
(void)({ const Value t162462 = P14_72438; ({ const Value t162463[] = {listed({listed({Value((x_72443 + d_72444)), Value(0.0)}), listed({Value((x_72443 + (d_72444 * 2.1))), Value(0.0)}), listed({Value((x_72443 + d_72444)), Value((h4_72445 * 0.14))})}), b_72440}; invoke(t162462, NM(245), SITE(108705), t162463, uint32_t(2)); }); });
(void)({ const Value t162464 = P14_72438; ({ const Value t162465[] = {Value((x_72443 - d_72444)), Value((h4_72445 * 0.4)), Value((d_72444 * 2.0)), Value((h4_72445 * 0.06)), b_72440, Value(false)}; invoke(t162464, NM(82), SITE(108706), t162465, uint32_t(6)); }); });
(void)({ const Value t162466 = P14_72438; ({ const Value t162467[] = {Value((x_72443 - d_72444)), Value((h4_72445 * 0.7)), Value(d_72444), Value((h4_72445 * 0.06)), b_72440, Value(false)}; invoke(t162466, NM(82), SITE(108707), t162467, uint32_t(6)); }); });
return undefined;
}
// function 85049
Value w12022(const Call& c) { (void)c;     const Value t166082 = listOf(c[0]); Value x_73692 = element(t166082, 0.0); Value y_73693 = element(t166082, 1.0); 
return listed({x_73692, Value((num(y_73693) - 3.0))});
}
// function 85298
Value w12040(const Call& c) { (void)c;     Value __73860 = c[0]; Value e_73861 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73861) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73861) * 20.0)))})});
}
// function 85405
Value w12058(const Call& c) { (void)c;     Value x_73947 = c[0]; 
return f12055(listed({listed({add(x_73947, Value(0.5)), Value(0.4)}), listed({add(x_73947, Value(0.5)), Value(13.0)})}));
}
// function 85548
Value w12071(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74036 = c.fn->held_()[0]; const Value u_74039 = c.fn->held_()[1]; const Value K_74035 = c.fn->held_()[2]; const Value T4_74037 = c.fn->held_()[3]; const Value f3_74038 = c.fn->held_()[4];   
{ double e_74041 = 0.0;
for (; (e_74041 < 5.0); (e_74041 = (e_74041 + 1.0))) {
{
double X_74042 = (num(({ Value t167229 = add(get(q2_74036, NM(77), SITE(111470)), u_74039); add(t167229, Value((e_74041 * 1.9))); })) - 4.0); Value P14_74043 = ({ const Value t167230[] = {K_74035, T4_74037, Value(X_74042), ({ Value t167231 = get(q2_74036, NM(108), SITE(111471)); add(t167231, Value((double(i32(e_74041) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2585, undefined, t167230, uint32_t(4)); }); Value c0_74044 = ({ const Value t167232[] = {({ Value t167234 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(165.0), Value(194.0), Value(120.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167234, Jmod(double(i32(num(({ double t167233 = e_74041; add(Value(t167233), get(q2_74036, NM(110), SITE(111472))); }))) & i32(1023.0)), 5.0)); })}; call(f3_74038, undefined, t167232, uint32_t(1)); }); double b_74045 = (0.04 * std::sin(({ double t167235 = (num(get(K_74035, NM(123), SITE(111473))) * 1.4); (t167235 + e_74041); })));
(void)({ const Value t167236 = P14_74043; ({ const Value t167237[] = {listed({listed({Value((-0.8)), Value((0.1 + b_74045))}), listed({Value((-0.8)), Value((0.42 + b_74045)), Value(0.0), Value((0.42 + b_74045))}), listed({Value(0.8), Value((0.42 + b_74045)), Value(0.8), Value((0.1 + b_74045))}), listed({Value(0.7), Value(((-0.12) + b_74045)), Value(0.0), Value(((-0.12) + b_74045))}), listed({Value((-0.7)), Value(((-0.12) + b_74045)), Value((-0.8)), Value((0.1 + b_74045))})}), c0_74044}; invoke(t167236, NM(481), SITE(111474), t167237, uint32_t(2)); }); });
if ((e_74041 == 2.0)) {
{
(void)({ const Value t167238 = P14_74043; ({ const Value t167239[] = {Value((-0.32)), Value((0.3 + b_74045)), Value(0.64), Value(0.36), ({ const Value t167240[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_74038, undefined, t167240, uint32_t(1)); })}; invoke(t167238, NM(82), SITE(111475), t167239, uint32_t(5)); }); });
(void)({ const Value t167241 = P14_74043; ({ const Value t167242[] = {Value((-0.34)), Value((0.62 + b_74045)), Value(0.68), Value(0.1), ({ const Value t167243[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_74038, undefined, t167243, uint32_t(1)); })}; invoke(t167241, NM(82), SITE(111476), t167242, uint32_t(5)); }); });
continue;
}
}
Value sk_74046 = ({ const Value t167244[] = {({ Value t167245 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167245, Jmod(e_74041, 3.0)); })}; call(f3_74038, undefined, t167244, uint32_t(1)); });
(void)({ const Value t167246 = P14_74043; ({ const Value t167247[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_74045))}), listed({Value(0.3), Value((0.42 + b_74045))}), listed({Value(1.0), Value((0.36 + b_74045))})})}), sk_74046, Value(Jmax(1.4, (0.18 * num(get(P14_74043, NM(235), SITE(111477))))))}; invoke(t167246, NM(246), SITE(111478), t167247, uint32_t(3)); }); });
(void)({ const Value t167248 = P14_74043; ({ const Value t167249[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_74045))}), listed({Value(0.12), Value((0.46 + b_74045))})})}), ({ const Value t167250[] = {({ Value t167252 = G.SHADE_2472; element(t167252, Jmod(double(i32(num(({ double t167251 = e_74041; add(Value(t167251), get(q2_74036, NM(110), SITE(111479))); }))) & i32(1023.0)), 6.0)); })}; call(f3_74038, undefined, t167250, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74043, NM(235), SITE(111480))))))}; invoke(t167248, NM(246), SITE(111481), t167249, uint32_t(3)); }); });
(void)({ const Value t167253 = P14_74043; ({ const Value t167254[] = {Value((-0.62)), Value((0.6 + b_74045)), Value(0.14), sk_74046, Value(false)}; invoke(t167253, NM(231), SITE(111482), t167254, uint32_t(5)); }); });
(void)({ const Value t167255 = P14_74043; ({ const Value t167256[] = {listed({listed({Value((-0.86)), Value((0.66 + b_74045))}), listed({Value((-0.62)), Value((0.82 + b_74045))}), listed({Value((-0.4)), Value((0.66 + b_74045))})}), ({ const Value t167257[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_74038, undefined, t167257, uint32_t(1)); }), Value(false)}; invoke(t167255, NM(245), SITE(111483), t167256, uint32_t(3)); }); });
}
} }
return undefined;
}
// row3 87142
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value x_74503 = c[0]; Value n3_74504 = c[1]; Value t168296 = c[2]; if (t168296.undef()) t168296 = Value(G.ROOM9_2636); Value d_74505 = t168296; 
return ({ const Value t168297 = global(NM(154), SITE(112129)); ({ const Value t168298[] = {made(SHAPE(11), {add(n3_74504, Value(1.0))}), Value(function(w12204, "", 2, {x_74503, d_74505}, 2))}; invoke(t168297, NM(100), SITE(112130), t168298, uint32_t(2)); }); });
}
// b 88904
Value w12413(const Call& c) { (void)c;   const Value d_75448 = c.fn->held_()[0];  Value z_75452 = c[0]; 
return Value((num(({ Value t170220 = get(d_75448, NM(1058), SITE(113203)); add(t170220, Value(f12411(z_75452, d_75448))); })) - 14.0));
}
// a 89612
Value w12444(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// stage 91065
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75647 = c[0]; Value w_75648 = c[1]; Value h4_75649 = c[2]; Value sd_75650 = c[3]; 
(void)({ const Value t170569[] = {B12_75647, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170569, uint32_t(3)); });
(void)({ const Value t170570[] = {B12_75647, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_2823, undefined, t170570, uint32_t(5)); });
(void)({ const Value t170571 = B12_75647; ({ const Value t170572[] = {add(TX(8507), Value((Jmod(num(sd_75650), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t170571, NM(37), SITE(113452), t170572, uint32_t(7)); }); });
(void)({ const Value t170573 = B12_75647; ({ const Value t170574[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t170573, NM(82), SITE(113453), t170574, uint32_t(6)); }); });
(void)({ const Value t170575[] = {B12_75647, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170575, uint32_t(2)); });
(void)({ const Value t170576[] = {B12_75647, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_2822, undefined, t170576, uint32_t(4)); });
return undefined;
}
// begin2 92675
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_76257 = c[0]; Value i_76258 = c[1]; Value T4_76259 = c[2]; 
(void)({ const double t172345 = 0.9; set(get(K_76257, NM(128), SITE(114437)), NM(162), Value(t172345), SITE(114438)); t172345; });
return ({ const Value t172346[] = {K_76257, get(T4_76259, NM(83), SITE(114439)), add(get(T4_76259, NM(8), SITE(114440)), Value(1.0)), get(T4_76259, NM(235), SITE(114441)), get(T4_76259, NM(48), SITE(114442))}; call(G.pen5_2238, undefined, t172346, uint32_t(5)); });
}
// who 92710
Value w12597(const Call& c) { (void)c;     Value K_76273 = c[0]; Value X_76274 = c[1]; Value z_76275 = c[2]; Value o_76276 = c[3]; 
(void)({ const Value t172365 = o_76276; Value t172364 = get(t172365, NM(49), SITE(114464)); if (t172364.none()) { t172364 = Value(Jround(num(X_76274))); set(t172365, NM(49), t172364, SITE(114465)); } t172364; });
double m3_76277 = ({ Value t172366 = get(K_76273, NM(181), SITE(114466)); (num(t172366) / num(add(z_76275, get(K_76273, NM(285), SITE(114467))))); }); Value x_76278 = ({ const Value t172367 = K_76273; ({ const Value t172368[] = {X_76274, z_76275}; invoke(t172367, NM(296), SITE(114468), t172368, uint32_t(2)); }); });
if ((less(x_76278, Value((num(get(get(K_76273, NM(82), SITE(114469)), NM(7), SITE(114470))) - 30.0)), 0) || less(x_76278, add(get(K_76273, NM(300), SITE(114471)), Value(30.0)), 1))) {
return undefined;
}
Value y_76279 = add(({ const Value t172369 = K_76273; ({ const Value t172370[] = {(less(z_76275, Value(52.0), 0) ? ({ const Value t172371 = get(K_76273, NM(119), SITE(114472)); ({ const Value t172372[] = {X_76274}; invoke(t172371, NM(40), SITE(114473), t172372, uint32_t(1)); }); }) : ({ const Value t172373 = get(K_76273, NM(78), SITE(114474)); ({ const Value t172374[] = {X_76274, z_76275}; invoke(t172373, NM(53), SITE(114475), t172374, uint32_t(2)); }); })), z_76275}; invoke(t172369, NM(297), SITE(114476), t172370, uint32_t(2)); }); }), Value(1.0)); const Value t172375 = K_76273; needObject(t172375); Value c2_76280 = get(t172375, NM(128), SITE(114477)); Value L3_76281 = get(t172375, NM(171), SITE(114478));
if (less(get(L3_76281, NM(262), SITE(114479)), Value(0.05), 1)) {
(void)({ Value t172377 = add(x_76278, Value(((num(({ const Value t172376 = get(o_76276, NM(635), SITE(114480)); truthy(t172376) ? t172376 : Value(0.0); })) * m3_76277) * 0.3))); Value t172378 = Value(function(w12598, "", 1, {K_76273}, 2)); f71(c2_76280, t172377, y_76279, (0.42 * m3_76277), Value(Jmax(1.0, (0.06 * m3_76277))), t172378, (0.4 * num(get(L3_76281, NM(262), SITE(114481))))); });
}
(void)f3321(K_76273, x_76278, y_76279, m3_76277, o_76276);
return undefined;
}
// function 93118
Value w12617(const Call& c) { (void)c;   const double W8_76363 = num(c.fn->held_()[0]);  Value __76368 = c[0]; Value e_76369 = c[1]; 
double x_76370 = ((-W8_76363) + (((2.0 * W8_76363) * num(e_76369)) / 30.0));
return listed({Value(x_76370), Value(f12616(x_76370, W8_76363))});
}
// sw 94160
double f12729(double i_76986, Value K_76975, Value a2_76977) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_76975, NM(123), SITE(115372))) * 1.3) + (i_76986 * 0.8))), a2_76977))));
}
// whole 94820
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value n3_77211 = c[0]; Value f3_77212 = c[1]; Value K_77213 = c[2]; Value P14_77214 = c[3]; Value a2_77215 = c[4]; Value w_77216 = c[5]; Value s2_77217 = c[6]; Value X_77218 = c[7]; Value o_77219 = restArgs(c, 8); 
return ({ const Value t174355[] = {K_77213, glue({n3_77211, s2_77217, TX(115), Value(Jround(num(add(X_77218, a2_77215))))}), ({ const Value t174356 = P14_77214; ({ const Value t174357[] = {Value(0.0)}; invoke(t174356, NM(83), SITE(115527), t174357, uint32_t(1)); }); }), ({ const Value t174358 = P14_77214; ({ const Value t174359[] = {Value(0.0)}; invoke(t174358, NM(241), SITE(115528), t174359, uint32_t(1)); }); }), get(P14_77214, NM(235), SITE(115529)), listed({Value((num(a2_77215) - 5.0)), Value(90.0), add(add(a2_77215, w_77216), Value(5.0)), Value(2.0)}), Value(function(w12771, "", 2, {f3_77212, a2_77215, w_77216, s2_77217, X_77218, o_77219}, 2)), Value(function(w12772, "", 1, {P14_77214}, 2))}; call(G.kept4_1681, undefined, t174355, uint32_t(8)); });
}
// pair 95451
Value w12793(const Call& c) { (void)c;     Value K_77349 = c[0]; Value X_77350 = c[1]; Value G16_77351 = c[2]; Value p_77352 = c[3]; Value q2_77353 = c[4]; 
if (({ Value t174542 = add(X_77350, Value((num(G16_77351) / 2.0))); less(t174542, get(K_77349, NM(77), SITE(115637)), 0); })) {
{
(void)call(p_77352, undefined, nullptr, uint32_t(0));
(void)call(q2_77353, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_77353, undefined, nullptr, uint32_t(0));
(void)call(p_77352, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// stretch 95863
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K_77407 = c[0]; Value X_77408 = c[1]; 
return Value(less(({ const Value t174592[] = {get(get(K_77407, NM(119), SITE(115641)), NM(106), SITE(115642)), Value(4720.0), Value(std::floor((num(X_77408) / 620.0)))}; call(G.hash_224, undefined, t174592, uint32_t(3)); }), Value(0.55), 0));
}
// bamboogrove 97379
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_77883 = c[0]; Value i_77884 = c[1]; Value T4_77885 = c[2]; 
Value P14_77886 = ({ const Value t175744[] = {K_77883, T4_77885}; call(G.at6_3069, undefined, t175744, uint32_t(2)); }); Value f3_77887 = ({ const Value t175745[] = {K_77883}; call(G.near6_2235, undefined, t175745, uint32_t(1)); }); Value s2_77888 = get(i_77884, NM(106), SITE(116231)); Value dim12_77889 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_77891 = 0.0;
for (; (e_77891 <= 28.0); (e_77891 = (e_77891 + 1.0))) {
{
double u_77892 = (((e_77891 / 28.0) * 2.0) - 1.0);
(void)({ const Value t175747 = dim12_77889; ({ const Value t175748[] = {listed({Value(((u_77892 * 21.4) + ((std::fabs(u_77892) > 0.9) ? (0.5 * num(({ const Value t175749[] = {s2_77888, Value(3.0), Value(e_77891)}; call(G.noise_225, undefined, t175749, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_77892), 7.0))) + (1.1 * num(({ const Value t175750[] = {s2_77888, Value(5.0), Value((e_77891 * 0.8))}; call(G.noise_225, undefined, t175750, uint32_t(3)); })))))})}; invoke(t175747, NM(2), SITE(116232), t175748, uint32_t(1)); }); });
}
} }
(void)({ const Value t175751 = dim12_77889; ({ const Value t175752[] = {listed({Value(21.6), Value(0.0)})}; invoke(t175751, NM(2), SITE(116233), t175752, uint32_t(1)); }); });
(void)({ const Value t175753 = P14_77886; ({ const Value t175754[] = {dim12_77889, ({ const Value t175755 = K_77883; ({ const Value t175756[] = {({ const Value t175757 = K_77883; ({ const Value t175758[] = {({ const Value t175759 = get(K_77883, NM(171), SITE(116234)); ({ const Value t175760[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t175759, NM(267), SITE(116235), t175760, uint32_t(1)); }); }), G.BLACK20_2945, Value(0.3)}; invoke(t175757, NM(234), SITE(116236), t175758, uint32_t(3)); }); })}; invoke(t175755, NM(233), SITE(116237), t175756, uint32_t(1)); }); }), Value(false)}; invoke(t175753, NM(245), SITE(116238), t175754, uint32_t(3)); }); });
{ double q2_77893 = 0.0;
for (; (q2_77893 < 3.0); (q2_77893 = (q2_77893 + 1.0))) {
{
Value l_77894 = Value(array()); Value n3_77895 = ({ Value t175762 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t175762, q2_77893); });
{ double e_77896 = 0.0;
for (; less(Value(e_77896), n3_77895, 0); (e_77896 = (e_77896 + 1.0))) {
{
double x_77897 = ((-21.0) + ((42.0 * ({ double t175765 = e_77896; (t175765 + (0.8 * num(({ const Value t175764[] = {s2_77888, Value(e_77896), Value(q2_77893)}; call(G.hash_224, undefined, t175764, uint32_t(3)); })))); })) / num(n3_77895))); double sw_77898 = ({ double t175770 = (({ double t175768 = (0.5 + (0.5 * q2_77893)); (t175768 * std::sin(({ double t175767 = ({ double t175766 = (num(get(K_77883, NM(123), SITE(116239))) * 0.5); (t175766 + (e_77896 * 0.7)); }); (t175767 + q2_77893); }))); }) * 0.22); (t175770 * (1.0 + (num(({ const Value t175769 = get(get(K_77883, NM(120), SITE(116240)), NM(273), SITE(116241)); truthy(t175769) ? t175769 : Value(0.0); })) * 0.1))); }); double h4_77899 = (15.0 + (4.0 * num(({ const Value t175771[] = {s2_77888, Value(e_77896), Value((q2_77893 + 5.0))}; call(G.hash_224, undefined, t175771, uint32_t(3)); }))));
(void)({ const Value t175772 = l_77894; ({ const Value t175773[] = {listed({listed({Value(x_77897), Value(0.0)}), listed({Value((x_77897 + (sw_77898 * 0.3))), Value((h4_77899 * 0.5))}), listed({Value(((x_77897 + sw_77898) + (0.6 * (num(({ const Value t175774[] = {s2_77888, Value(e_77896), Value(9.0)}; call(G.hash_224, undefined, t175774, uint32_t(3)); })) - 0.5)))), Value(h4_77899)})})}; invoke(t175772, NM(2), SITE(116242), t175773, uint32_t(1)); }); });
}
} }
(void)({ const Value t175775 = P14_77886; ({ const Value t175776[] = {l_77894, ({ const Value t175777 = K_77883; ({ const Value t175778[] = {({ const Value t175779 = K_77883; ({ const Value t175780[] = {({ const Value t175781 = get(K_77883, NM(171), SITE(116243)); ({ const Value t175782[] = {({ Value t175783 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t175783, q2_77893); })}; invoke(t175781, NM(267), SITE(116244), t175782, uint32_t(1)); }); }), get(get(K_77883, NM(171), SITE(116245)), NM(78), SITE(116246)), Value(0.14)}; invoke(t175779, NM(234), SITE(116247), t175780, uint32_t(3)); }); })}; invoke(t175777, NM(233), SITE(116248), t175778, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t175784 = (0.09 + (0.045 * q2_77893)); (t175784 * num(get(P14_77886, NM(235), SITE(116249)))); })))}; invoke(t175775, NM(246), SITE(116250), t175776, uint32_t(3)); }); });
}
} }
{ double e_77900 = 0.0;
for (; (e_77900 < 18.0); (e_77900 = (e_77900 + 1.0))) {
(void)({ const Value t175786 = P14_77886; ({ const Value t175787[] = {({ const Value t175788[] = {add(s2_77888, Value(e_77900)), Value(((-21.0) + ((42.0 * (e_77900 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t175789[] = {s2_77888, Value(e_77900), Value(3.0)}; call(G.hash_224, undefined, t175789, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2252, undefined, t175788, uint32_t(7)); }), ({ const Value t175790[] = {({ Value t175791 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t175791, Jmod(e_77900, 3.0)); })}; call(f3_77887, undefined, t175790, uint32_t(1)); }), Value(false)}; invoke(t175786, NM(245), SITE(116251), t175787, uint32_t(3)); }); });
} }
(void)({ const Value t175792 = P14_77886; ({ const Value t175793[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t175794[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_77887, undefined, t175794, uint32_t(1)); }), Value(false)}; invoke(t175792, NM(245), SITE(116252), t175793, uint32_t(3)); }); });
Value fe_77890 = Value(array());
{ double e_77901 = 0.0;
for (; (e_77901 < 42.0); (e_77901 = (e_77901 + 1.0))) {
if ((std::fabs(((-21.0) + e_77901)) > 3.0)) {
(void)({ const Value t175796 = fe_77890; ({ const Value t175797[] = {listed({listed({Value(((-21.0) + e_77901)), Value(0.0)}), listed({Value(((-20.8) + e_77901)), Value(1.5)})})}; invoke(t175796, NM(2), SITE(116253), t175797, uint32_t(1)); }); });
}
} }
(void)({ const Value t175798 = P14_77886; ({ const Value t175799[] = {fe_77890, ({ const Value t175800[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_77887, undefined, t175800, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_77886, NM(235), SITE(116254))))))}; invoke(t175798, NM(246), SITE(116255), t175799, uint32_t(3)); }); });
(void)({ const Value t175801 = P14_77886; ({ const Value t175802[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t175803[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_77887, undefined, t175803, uint32_t(1)); }), Value(1.2)}; invoke(t175801, NM(246), SITE(116256), t175802, uint32_t(3)); }); });
if (less(get(get(K_77883, NM(171), SITE(116257)), NM(263), SITE(116258)), Value(0.3), 1)) {
{
(void)({ const Value t175804[] = {K_77883, get(i_77884, NM(77), SITE(116259)), get(i_77884, NM(108), SITE(116260)), Value(1.0), s2_77888, Value(1.0)}; call(G.crowd_3071, undefined, t175804, uint32_t(6)); });
(void)({ const Value t175805[] = {K_77883, get(i_77884, NM(77), SITE(116261)), Value((num(get(i_77884, NM(108), SITE(116262))) - 0.8)), s2_77888, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3073, undefined, t175805, uint32_t(7)); });
}
}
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
// DAYTIME 98205
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value t_78428 = c[0]; 
return Value(Jmin(1.0, ({ double t177268 = ({ double t177266 = (0.05 + (0.75 * num(({ const Value t177264[] = {t_78428, Value(11.0), Value(2.4)}; call(G.bump_3125, undefined, t177264, uint32_t(3)); })))); (t177266 + (0.8 * num(({ const Value t177265[] = {t_78428, Value(15.6), Value(2.4)}; call(G.bump_3125, undefined, t177265, uint32_t(3)); })))); }); (t177268 + (0.3 * num(({ const Value t177267[] = {t_78428, Value(19.0), Value(1.6)}; call(G.bump_3125, undefined, t177267, uint32_t(3)); })))); })));
}
// mat5 99382
Value f13080(Value q2_79226, Value K_79217, Value T4_79220) { 
return ({ const Value t179663 = K_79217; ({ const Value t179664[] = {({ const Value t179665 = T4_79220; ({ const Value t179666[] = {q2_79226}; invoke(t179665, NM(633), SITE(118389), t179666, uint32_t(1)); }); })}; invoke(t179663, NM(233), SITE(118390), t179664, uint32_t(1)); }); });
}
// alp 99673
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value X_79357 = c[0]; Value z_79358 = c[1]; Value base10_79359 = c[2]; Value k_79360 = c[3]; Value sd_79361 = c[4]; 
Value n3_79362 = ({ const Value t179792[] = {sd_79361, k_79360, X_79357, Value(((num(z_79358) * 0.42) + 230.0)), Value(((num(z_79358) * 0.15) + 70.0)), Value(((num(z_79358) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179792, uint32_t(6)); }); double off3_79363 = Jmax(0.0, (num(z_79358) - 38.0)); Value open11_79364 = ({ const Value t179793[] = {z_79358, Value(function(w13117, "", 1, {sd_79361, X_79357}, 2))}; call(G.softly2_3171, undefined, t179793, uint32_t(2)); }); Value r_79365 = ({ const Value t179794[] = {sd_79361, add(k_79360, Value(100.0)), X_79357, Value(((num(z_79358) * 0.24) + 420.0))}; call(G.ribs2_3158, undefined, t179794, uint32_t(4)); });
if (less(z_79358, Value(60.0), 0)) {
return Value((num(base10_79359) - ((off3_79363 * 0.3) * num(open11_79364))));
}
Value hill2_79366 = add(base10_79359, Value(((Jmin(off3_79363, 1000.0) * 0.5) * ({ double t179795 = (0.45 + (0.8 * num(r_79365))); (t179795 + (0.3 * num(n3_79362))); })))); double out10_79367 = (less(z_79358, Value(1500.0), 0) ? (num(base10_79359) - (Jmin((off3_79363 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_79362))))) : ({ double t179798 = ({ double t179797 = ({ double t179796 = (num(base10_79359) - 260.0); (t179796 + (640.0 * num(r_79365))); }); (t179797 + (less(z_79358, Value(5000.0), 1) ? (260.0 * num(r_79365)) : 0.0)); }); (t179798 + (less(z_79358, Value(12000.0), 1) ? (500.0 * num(r_79365)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t179799[] = {hill2_79366, Value(out10_79367), open11_79364}; call(G.mix3_221, undefined, t179799, uint32_t(3)); }))));
}
// mixc5 100894
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_79681 = c[0]; Value b_79682 = c[1]; Value t_79683 = c[2]; 
return listed({({ const Value t180361[] = {element(a2_79681, 0.0), element(b_79682, 0.0), t_79683}; call(G.mix3_221, undefined, t180361, uint32_t(3)); }), ({ const Value t180362[] = {element(a2_79681, 1.0), element(b_79682, 1.0), t_79683}; call(G.mix3_221, undefined, t180362, uint32_t(3)); }), ({ const Value t180363[] = {element(a2_79681, 2.0), element(b_79682, 2.0), t_79683}; call(G.mix3_221, undefined, t180363, uint32_t(3)); })});
}
// mix33 101535
Value w13241(const Call& c) { (void)c;     Value a2_79884 = c[0]; Value b_79885 = c[1]; Value t_79886 = c[2]; 
return ({ const Value t180679 = a2_79884; ({ const Value t180680[] = {Value(function(w13242, "", 2, {b_79885, t_79886}, 2))}; invoke(t180679, NM(16), SITE(119098), t180680, uint32_t(1)); }); });
}
// build 104077
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K_81025 = c[0]; Value X_81026 = c[1]; Value near13_81027 = c[2]; Value s2_81028 = c[3]; 
Value n3_81029 = get(K_81025, NM(115), SITE(120259));
(void)({ const Value t182953 = K_81025; ({ const Value t182954[] = {add(X_81026, Value(12.0)), Value(1.0)}; invoke(t182953, NM(53), SITE(120260), t182954, uint32_t(2)); }); });
(void)({ const double t182955 = (0.15 + (0.85 * num(near13_81027))); set(K_81025, NM(524), Value(t182955), SITE(120261)); t182955; });
(void)({ const Value t182956 = K_81025; ({ const Value t182957[] = {X_81026, add(X_81026, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t182956, NM(1688), SITE(120262), t182957, uint32_t(4)); }); });
if (less(near13_81027, Value(0.5), 1)) {
(void)({ const Value t182958 = K_81025; ({ const Value t182959[] = {X_81026, add(X_81026, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t182958, NM(1688), SITE(120263), t182959, uint32_t(5)); }); });
}
(void)({ const double t182960 = 1.0; set(K_81025, NM(524), Value(t182960), SITE(120264)); t182960; });
Value x_81030 = add(X_81026, Value(1.0));
double m3_81031 = Jmod((Jmod(num(n3_81029), 5.0) + 5.0), 5.0);
if (less(near13_81027, Value(0.25), 1)) {
while (({ Value t182961 = x_81030; less(t182961, add(X_81026, Value(23.0)), 0); })) {
{
Value q2_81032 = ({ const Value t182962 = K_81025; invoke(t182962, NM(126), SITE(120265), nullptr, uint32_t(0)); });
if (less(q2_81032, Value(0.22), 0)) {
{
(void)({ const Value t182963 = K_81025; ({ const Value t182964[] = {x_81030, Value(4.4), ({ const Value t182965 = K_81025; ({ const Value t182966[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t182965, NM(919), SITE(120266), t182966, uint32_t(1)); }); })}; invoke(t182963, NM(1689), SITE(120267), t182964, uint32_t(3)); }); });
(void)(x_81030 = add(x_81030, Value(7.0)));
}
} else {
if (less(q2_81032, Value(0.5), 0)) {
{
(void)({ const Value t182967 = K_81025; ({ const Value t182968[] = {x_81030, add(Value(4.0), ({ const Value t182969 = K_81025; invoke(t182969, NM(126), SITE(120268), nullptr, uint32_t(0)); })), ({ const Value t182970 = K_81025; ({ const Value t182971[] = {G.CARS2_3308}; invoke(t182970, NM(919), SITE(120269), t182971, uint32_t(1)); }); }), Value(less(({ const Value t182972 = K_81025; invoke(t182972, NM(126), SITE(120270), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t182967, NM(930), SITE(120271), t182968, uint32_t(4)); }); });
(void)(x_81030 = add(x_81030, Value(5.2)));
}
} else {
if (less(q2_81032, Value(0.66), 0)) {
{
(void)({ const Value t182973 = K_81025; ({ const Value t182974[] = {x_81030, Value(4.0)}; invoke(t182973, NM(53), SITE(120272), t182974, uint32_t(2)); }); });
{ double i_81033 = 0.0;
for (; (i_81033 < 3.0); (i_81033 = (i_81033 + 1.0))) {
{
(void)({ const Value t182976 = K_81025; ({ const Value t182977[] = {({ Value t182978 = x_81030; add(t182978, Value((i_81033 * 1.05))); }), ({ Value t182979 = add(x_81030, Value(1.0)); add(t182979, Value((i_81033 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t182980 = K_81025; ({ const Value t182981[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t182980, NM(919), SITE(120273), t182981, uint32_t(1)); }); })}; invoke(t182976, NM(82), SITE(120274), t182977, uint32_t(7)); }); });
(void)({ const Value t182982 = K_81025; ({ const Value t182983[] = {({ Value t182984 = add(x_81030, Value(0.1)); add(t182984, Value((i_81033 * 1.05))); }), ({ Value t182985 = add(x_81030, Value(0.9)); add(t182985, Value((i_81033 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t182982, NM(341), SITE(120275), t182983, uint32_t(7)); }); });
}
} }
(void)({ const Value t182986 = get(K_81025, NM(258), SITE(120276)); ({ const Value t182987[] = {made(SHAPE(1942), {add(x_81030, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t182986, NM(2), SITE(120277), t182987, uint32_t(1)); }); });
(void)(x_81030 = add(x_81030, Value(4.0)));
}
} else {
{
(void)(x_81030 = add(x_81030, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_81028, Value(0.0), 1) && ((m3_81031 == 1.0) || (m3_81031 == 2.0)))) {
{
(void)({ const Value t182988 = K_81025; ({ const Value t182989[] = {add(X_81026, Value(12.0)), Value(9.0)}; invoke(t182988, NM(53), SITE(120278), t182989, uint32_t(2)); }); });
Value c2_81034 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t182990 = K_81025; ({ const Value t182991[] = {Value((num(X_81026) - 4.0)), add(X_81026, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_81034}; invoke(t182990, NM(82), SITE(120279), t182991, uint32_t(7)); }); });
(void)({ const Value t182992 = K_81025; ({ const Value t182993[] = {Value((num(X_81026) - 4.2)), add(X_81026, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t182994[] = {get(G.C2_3305, NM(1698), SITE(120280)), Value(0.8)}; call(G.dim6_3304, undefined, t182994, uint32_t(2)); })}; invoke(t182992, NM(418), SITE(120281), t182993, uint32_t(7)); }); });
{ double i_81035 = 0.0;
for (; (i_81035 < 3.0); (i_81035 = (i_81035 + 1.0))) {
{
(void)({ const Value t182996 = K_81025; ({ const Value t182997[] = {({ Value t182998 = add(X_81026, Value(1.0)); add(t182998, Value((i_81035 * 9.5))); }), ({ Value t182999 = add(X_81026, Value(6.0)); add(t182999, Value((i_81035 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_81035 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t182996, NM(341), SITE(120282), t182997, uint32_t(6)); }); });
(void)({ const Value t183000 = K_81025; ({ const Value t183001[] = {({ Value t183002 = add(X_81026, Value(7.3)); add(t183002, Value((i_81035 * 9.5))); }), ({ Value t183003 = add(X_81026, Value(9.0)); add(t183003, Value((i_81035 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3305, NM(266), SITE(120283))}; invoke(t183000, NM(341), SITE(120284), t183001, uint32_t(6)); }); });
}
} }
(void)({ Value t183004 = add(X_81026, Value(11.6)); f3821(K_81025, t183004, 5.0, 8.94, (m3_81031 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_81028, Value(0.0), 0) && (m3_81031 == 3.0))) {
{
(void)({ const Value t183005 = K_81025; ({ const Value t183006[] = {add(X_81026, Value(12.0)), Value(10.0)}; invoke(t183005, NM(53), SITE(120285), t183006, uint32_t(2)); }); });
(void)f3820(K_81025, add(X_81026, Value(1.0)), 12.0);
}
} else {
{ double i_81036 = 0.0;
for (; (i_81036 < 2.0); (i_81036 = (i_81036 + 1.0))) {
{
double a2_81037 = ({ double t183008 = (num(X_81026) - 3.0); (t183008 + (i_81036 * 16.5)); }); double h4_81038 = (2.0 + double(i32((num(({ const Value t183009 = K_81025; invoke(t183009, NM(126), SITE(120286), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t183010 = K_81025; ({ const Value t183011[] = {Value((a2_81037 + 6.0)), Value(9.0)}; invoke(t183010, NM(53), SITE(120287), t183011, uint32_t(2)); }); });
{ double j_81039 = 0.0;
for (; (j_81039 < h4_81038); (j_81039 = (j_81039 + 1.0))) {
if (less(({ const Value t183013 = K_81025; invoke(t183013, NM(126), SITE(120288), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t183014 = K_81025; ({ const Value t183015[] = {Value(a2_81037), Value(9.5), Value((j_81039 * 2.6)), ({ const Value t183016 = K_81025; ({ const Value t183017[] = {G.BOXES2_3307}; invoke(t183016, NM(919), SITE(120289), t183017, uint32_t(1)); }); }), Value(6.0)}; invoke(t183014, NM(1699), SITE(120290), t183015, uint32_t(5)); }); });
(void)({ const Value t183018 = K_81025; ({ const Value t183019[] = {Value((a2_81037 + 6.15)), Value(9.5), Value((j_81039 * 2.6)), ({ const Value t183020 = K_81025; ({ const Value t183021[] = {G.BOXES2_3307}; invoke(t183020, NM(919), SITE(120291), t183021, uint32_t(1)); }); }), Value(6.0)}; invoke(t183018, NM(1699), SITE(120292), t183019, uint32_t(5)); }); });
}
} else {
(void)({ const Value t183022 = K_81025; ({ const Value t183023[] = {Value(a2_81037), Value(9.5), Value((j_81039 * 2.6)), ({ const Value t183024 = K_81025; ({ const Value t183025[] = {G.BOXES2_3307}; invoke(t183024, NM(919), SITE(120293), t183025, uint32_t(1)); }); })}; invoke(t183022, NM(1699), SITE(120294), t183023, uint32_t(4)); }); });
}
} }
if ((h4_81038 < 5.0)) {
{ double j_81040 = 0.0;
for (; (j_81040 < (h4_81038 + 1.0)); (j_81040 = (j_81040 + 1.0))) {
(void)({ const Value t183027 = K_81025; ({ const Value t183028[] = {Value((a2_81037 + 1.0)), Value((a2_81037 + 13.2)), Value((j_81040 * 2.6)), Value(((j_81040 * 2.6) + 2.59)), Value(12.4), ({ const Value t183029[] = {({ const Value t183030 = K_81025; ({ const Value t183031[] = {G.BOXES2_3307}; invoke(t183030, NM(919), SITE(120295), t183031, uint32_t(1)); }); }), Value(0.8)}; call(G.dim6_3304, undefined, t183029, uint32_t(2)); })}; invoke(t183027, NM(341), SITE(120296), t183028, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_81029), 2.0) == 0.0)) {
{
(void)({ const Value t183032 = K_81025; ({ const Value t183033[] = {Value((num(X_81026) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(1949), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t183032, NM(894), SITE(120297), t183033, uint32_t(4)); }); });
}
}
return undefined;
}
// seamOn 104954
Value w13453(const Call& c) { (void)c;     Value f3_81213 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_81213)))));
}
// flower 105538
Value w13485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81340 = c[0]; 
return ({ const Value t183912 = self; ({ const Value t183913[] = {TX(8761), pick7_81340, Value(function(w13486, "", 2, {}, 2)), Value(1.4)}; invoke(t183912, NM(1601), SITE(120804), t183913, uint32_t(4)); }); });
}
// bore2 105906
Value w13547(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_81604 = c.fn->held_()[0]; Box* kit5_81619 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_81667 = c[0]; Value b_81668 = c[1]; 
Value x_81669 = a2_81667;
for (Walk t184477(({ const Value t184479 = ({ Arr* t184478 = array(1); spread(t184478, get(M7_81604, NM(3039), SITE(121266))); Value{t184478}; }); ({ const Value t184480[] = {Value(function(w13548, "", 2, {}, 2))}; invoke(t184479, NM(67), SITE(121267), t184480, uint32_t(1)); }); })); t184477.next();) { Value q2_81672 = t184477.now();
if (((!equal(get(q2_81672, NM(56), SITE(121268)), TX(1410)) && ({ Value t184481 = get(q2_81672, NM(96), SITE(121269)); less(t184481, x_81669, 1); })) && less(get(q2_81672, NM(95), SITE(121270)), b_81668, 0))) {
{
(void)({ const Value t184482 = self; ({ const Value t184483[] = {kit5_81619->v, get(M7_81604, NM(122), SITE(121271)), x_81669, Value(Jmin(num(b_81668), num(get(q2_81672, NM(95), SITE(121272)))))}; invoke(t184482, NM(1825), SITE(121273), t184483, uint32_t(4)); }); });
(void)(x_81669 = Value(({ Value t184484 = x_81669; Jmax(num(t184484), num(get(q2_81672, NM(96), SITE(121274)))); })));
}
}
}
(void)({ const Value t184485 = self; ({ const Value t184486[] = {kit5_81619->v, get(M7_81604, NM(122), SITE(121275)), x_81669, b_81668}; invoke(t184485, NM(1825), SITE(121276), t184486, uint32_t(4)); }); });
return undefined;
}
// function 106457
Value w13698(const Call& c) { (void)c;   const Value o_82417 = c.fn->held_()[0]; const Value e_82425 = c.fn->held_()[1];  Value f3_82428 = c[0]; 
return add(({ const Value t185571[] = {f3_82428}; call(o_82417, undefined, t185571, uint32_t(1)); }), e_82425);
}
// mesh 106872
Value w13761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82759 = c[0]; Value out10_82760 = c[1]; Value i_82761 = c[2]; 
Value V3_82762 = Value(array()); Value N8_82763 = get(self, NM(3147), SITE(122337)); Value NH2_82764 = get(self, NM(3148), SITE(122338)); Value T4_82765 = get(self, NM(1302), SITE(122339)); double o0_82766 = (({ Value t186086 = get(i_82761, NM(135), SITE(122340)); (num(t186086) * G.CHUNK_3378); }) - 60.0); Value l_82767 = ({ const Value t186094 = ({ const Value t186092 = ({ const Value t186090 = ({ const Value t186089 = ({ const Value t186087 = get(self, NM(909), SITE(122341)); ({ const Value t186088[] = {get(i_82761, NM(135), SITE(122342))}; invoke(t186087, NM(176), SITE(122343), t186088, uint32_t(1)); }); }); truthy(t186089) ? t186089 : Value(array()); }); ({ const Value t186091[] = {Value(function(w13762, "", 1, {}, 2))}; invoke(t186090, NM(52), SITE(122344), t186091, uint32_t(1)); }); }); ({ const Value t186093[] = {Value(function(w13763, "", 1, {Value(o0_82766)}, 2))}; invoke(t186092, NM(16), SITE(122345), t186093, uint32_t(1)); }); }); ({ const Value t186095[] = {Value(function(w13764, "", 2, {}, 2))}; invoke(t186094, NM(67), SITE(122346), t186095, uint32_t(1)); }); });
for (Walk t186096(l_82767); t186096.next();) { const Value t186097 = listOf(t186096.now()); Value e_82772 = element(t186097, 1.0);
{
const Value t186098 = e_82772; needObject(t186098); Value d_82773 = get(t186098, NM(217), SITE(122347)); Value s2_82774 = get(t186098, NM(77), SITE(122348)); Value side7_82775 = get(t186098, NM(84), SITE(122349));
if (truthy(({ const bool t186101 = (less(side7_82775, Value(0.0), 1) && less(get(e_82772, NM(108), SITE(122350)), Value(130.0), 0)); !t186101 ? Value(t186101) : ({ const Value t186099 = get(i_82761, NM(2799), SITE(122351)); ({ const Value t186100[] = {Value(function(w13765, "", 1, {s2_82774}, 2))}; invoke(t186099, NM(55), SITE(122352), t186100, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_82776 = ({ const Value t186102 = sc_82759; ({ const Value t186103[] = {s2_82774, out10_82760}; invoke(t186102, NM(173), SITE(122353), t186103, uint32_t(2)); }); }); bool wall4_82777 = equal(get(d_82773, NM(56), SITE(122354)), TX(1078)); Value lat2_82778 = ({ const Value t186104 = T4_82765; ({ const Value t186105[] = {side7_82775, f3_82776, (wall4_82777 ? Value((num(get(e_82772, NM(108), SITE(122355))) - 33.0)) : get(e_82772, NM(108), SITE(122356)))}; invoke(t186104, NM(394), SITE(122357), t186105, uint32_t(3)); }); }); Value o_82779 = ({ const Value t186106[] = {f3_82776, lat2_82778}; call(G.bow2_3190, undefined, t186106, uint32_t(2)); }); Value x_82780 = ({ Value t186107 = get(f3_82776, NM(7), SITE(122358)); add(t186107, Value((num(get(f3_82776, NM(128), SITE(122359))) * num(o_82779)))); }); Value z_82781 = ({ Value t186108 = get(f3_82776, NM(108), SITE(122360)); add(t186108, Value((num(get(f3_82776, NM(115), SITE(122361))) * num(o_82779)))); }); double y_82782 = ({ Value t186109 = get(e_82772, NM(182), SITE(122362)); (num(t186109) - num(get(out10_82760, NM(8), SITE(122363)))); }); const Value t186110 = listOf(get(d_82773, NM(82), SITE(122364))); Value a2_82785 = element(t186110, 0.0); Value b0_82786 = element(t186110, 1.0); Value b_82787 = element(t186110, 2.0); Value t_82788 = element(t186110, 3.0);
if ((!wall4_82777 && !truthy(get(d_82773, NM(1801), SITE(122365))))) {
{
for (Walk t186111(listed({listed({a2_82785, b0_82786}), listed({b_82787, b0_82786}), listed({b_82787, t_82788}), listed({a2_82785, b0_82786}), listed({b_82787, t_82788}), listed({a2_82785, t_82788})})); t186111.next();) { const Value t186112 = listOf(t186111.now()); Value m3_82796 = element(t186112, 0.0); Value h4_82797 = element(t186112, 1.0);
(void)({ const Value t186113 = V3_82762; ({ const Value t186114[] = {x_82780, add(Value(y_82782), h4_82797), z_82781, Value(f13766(m3_82796, d_82773, e_82772, N8_82763)), Value(f13767(h4_82797, d_82773, NH2_82764)), m3_82796, Value(1.0)}; invoke(t186113, NM(2), SITE(122366), t186114, uint32_t(7)); }); });
}
continue;
}
}
Value F6_82789 = Value(function(w13768, "F6", 5, {side7_82775, V3_82762, x_82780, f3_82776, Value(y_82782), z_82781, b0_82786, t_82788, d_82773, e_82772, N8_82763, NH2_82764}, 2));
double deep4_82791 = (equal(get(d_82773, NM(56), SITE(122367)), TX(664)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_82787) - num(a2_82785)) * 0.4)))); double near13_82792 = (less(side7_82775, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_82773, NM(1801), SITE(122368)))) {
for (Walk t186115(get(d_82773, NM(1801), SITE(122369))); t186115.next();) { Value g_82809 = t186115.now();
{
Value m3_82810 = element(g_82809, near13_82792); Value w_82811 = add(m3_82810, Value(({ double t186117 = (less(side7_82775, Value(0.0), 0) ? 1.0 : (-1.0)); (t186117 * Jmin(deep4_82791, (({ Value t186116 = element(g_82809, 3.0); (num(t186116) - num(element(g_82809, 2.0))); }) * 0.9))); })));
(void)({ Value t186118 = listed({m3_82810, Value(deep4_82791), element(g_82809, 0.0), w_82811, Value(0.7)}); Value t186119 = listed({m3_82810, Value(0.02), element(g_82809, 0.0), m3_82810, Value(0.7)}); Value t186120 = listed({m3_82810, Value(0.02), element(g_82809, 1.0), m3_82810, Value(0.7)}); f13769(t186118, t186119, t186120, listed({m3_82810, Value(deep4_82791), element(g_82809, 1.0), w_82811, Value(0.7)}), F6_82789); });
if (equal(get(d_82773, NM(56), SITE(122370)), TX(2111))) {
(void)({ Value t186121 = listed({element(g_82809, 2.0), Value(0.02), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 2.0), Value(0.42)}); Value t186122 = listed({element(g_82809, 3.0), Value(0.02), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 3.0), Value(0.42)}); Value t186123 = listed({element(g_82809, 3.0), Value(deep4_82791), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 3.0), Value(0.42)}); f13769(t186121, t186122, t186123, listed({element(g_82809, 2.0), Value(deep4_82791), add(element(g_82809, 0.0), Value(0.01)), element(g_82809, 2.0), Value(0.42)}), F6_82789); });
}
}
}
}
(void)({ Value t186124 = listed({a2_82785, Value(0.0), b0_82786, a2_82785, Value(1.0)}); Value t186125 = listed({b_82787, Value(0.0), b0_82786, b_82787, Value(1.0)}); Value t186126 = listed({b_82787, Value(0.0), t_82788, b_82787, Value(1.0)}); f13769(t186124, t186125, t186126, listed({a2_82785, Value(0.0), t_82788, a2_82785, Value(1.0)}), F6_82789); });
}
}
return V3_82762;
}
// function 106913
Value w13775(const Call& c) { (void)c;   const double w_82830 = num(c.fn->held_()[0]); const double h4_82831 = num(c.fn->held_()[1]); const Value t_82832 = c.fn->held_()[2];  Value B12_82834 = c[0]; 
(void)({ const Value t186164 = B12_82834; ({ const Value t186165[] = {Value(((-w_82830) / 2.0)), Value(0.0), Value(w_82830), Value(h4_82831), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t186164, NM(82), SITE(122412), t186165, uint32_t(6)); }); });
(void)({ const Value t186166 = B12_82834; ({ const Value t186167[] = {t_82832, Value(0.0), Value((h4_82831 * 0.27)), Value(Jmin((h4_82831 * 0.72), ((w_82830 * 1.9) / num(lengthOf(t_82832, SITE(122413)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t186166, NM(37), SITE(122414), t186167, uint32_t(5)); }); });
return undefined;
}
// mesh 106922
Value w13777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82837 = c[0]; Value out10_82838 = c[1]; Value i_82839 = c[2]; 
Value V3_82840 = Value(array()); Value q2_82841 = get(self, NM(554), SITE(122415)); double a2_82842 = ({ Value t186169 = get(i_82839, NM(135), SITE(122416)); (num(t186169) * G.CHUNK_3378); }); double b_82843 = (a2_82842 + G.CHUNK_3378); Value D9_82844 = get(self, NM(862), SITE(122417)); Value put6_82847 = Value(function(w13780, "put6", 5, {D9_82844, V3_82840, self}, 2)); double H6_82848 = 6.2;
for (Walk t186170(({ const Value t186172 = ({ Arr* t186171 = array(1); spread(t186171, get(self, NM(3153), SITE(122418))); Value{t186171}; }); invoke(t186172, NM(201), SITE(122419), nullptr, uint32_t(0)); })); t186170.next();) { Value e_82873 = t186170.now();
if (f13782(get(e_82873, NM(83), SITE(122420)), a2_82842, b_82843)) {
{
Value f3_82874 = f13778(Value(({ Value t186173 = get(e_82873, NM(83), SITE(122421)); (num(t186173) - (num(get(e_82873, NM(770), SITE(122422))) / 2.0)); })), sc_82837, out10_82838); Value g_82875 = f13778(({ Value t186174 = get(e_82873, NM(83), SITE(122423)); add(t186174, Value((num(get(e_82873, NM(770), SITE(122424))) / 2.0))); }), sc_82837, out10_82838);
for (Walk t186175(listed({listed({Value(function(w13783, "", 0, {}, 2)), f3_82874, g_82875, Value((-1.0)), Value(1.0)}), listed({Value(function(w13784, "", 1, {}, 2)), g_82875, f3_82874, Value((-1.0)), Value(1.0)})})); t186175.next();) { const Value t186176 = listOf(t186175.now()); Value o_82877 = element(t186176, 0.0); Value x_82878 = element(t186176, 1.0); Value y_82879 = element(t186176, 2.0); Value m0_82880 = element(t186176, 3.0); Value m1_82881 = element(t186176, 4.0);
(void)({ const Value t186177[] = {get(e_82873, NM(193), SITE(122425)), f13779(x_82878, ({ const Value t186178[] = {x_82878}; call(o_82877, undefined, t186178, uint32_t(1)); }), Value(0.0), out10_82838), f13779(y_82879, ({ const Value t186179[] = {y_82879}; call(o_82877, undefined, t186179, uint32_t(1)); }), Value(0.0), out10_82838), f13779(y_82879, ({ const Value t186180[] = {y_82879}; call(o_82877, undefined, t186180, uint32_t(1)); }), Value(H6_82848), out10_82838), f13779(x_82878, ({ const Value t186181[] = {x_82878}; call(o_82877, undefined, t186181, uint32_t(1)); }), Value(H6_82848), out10_82838), Value(0.92), m0_82880, m1_82881}; call(put6_82847, undefined, t186177, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_82841, NM(56), SITE(122426)), TX(1410))) {
{ double x_82882 = (std::floor((num(get(q2_82841, NM(96), SITE(122427))) / 12.0)) - 1.0);
for (; ({ double t186183 = (x_82882 * 12.0); less(Value(t186183), get(q2_82841, NM(95), SITE(122428)), 3); }); (x_82882 = (x_82882 - 1.0))) {
{
double s2_82883 = (x_82882 * 12.0);
if (!f13782(Value(s2_82883), a2_82842, b_82843)) {
continue;
}
Value f3_82884 = f13778(Value(s2_82883), sc_82837, out10_82838); Value g_82885 = f13778(Value((s2_82883 + 12.0)), sc_82837, out10_82838); Value key7_82886 = add(TX(8779), Value(Jmod((Jmod(x_82882, 6.0) + 6.0), 6.0))); Value d_82887 = ({ const Value t186184 = D9_82844; ({ const Value t186185[] = {key7_82886}; invoke(t186184, NM(176), SITE(122429), t186185, uint32_t(1)); }); });
if (({ Value t186189 = ({ Value t186187; t186187 = ({ const Value t186188 = d_82887; if (t186188.none()) goto L186186; get(t186188, NM(7), SITE(122430)); }); L186186: t186187; }); equal(t186189, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t186190(listed({Value((-8.62)), add(get(f3_82884, NM(1677), SITE(122431)), Value(1.62))})); t186190.next();) { Value o_82888 = t186190.now();
(void)({ const Value t186191[] = {key7_82886, f13779(f3_82884, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122432)), 1.0)), out10_82838), f13779(g_82885, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122433)), 1.0)), out10_82838), f13779(g_82885, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122434)), 3.0)), out10_82838), f13779(f3_82884, o_82888, add(Value(H6_82848), element(get(d_82887, NM(82), SITE(122435)), 3.0)), out10_82838)}; call(put6_82847, undefined, t186191, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t186192 = get(q2_82841, NM(1584), SITE(122436)); ({ const Value t186193[] = {Value(function(w13785, "", 2, {put6_82847, q2_82841, sc_82837, out10_82838, Value(a2_82842), Value(b_82843)}, 2))}; invoke(t186192, NM(21), SITE(122437), t186193, uint32_t(1)); }); });
if (equal(get(q2_82841, NM(56), SITE(122438)), TX(1761))) {
{
Value s2_82899 = (less(get(q2_82841, NM(84), SITE(122441)), Value(0.0), 1) ? Value((num(get(q2_82841, NM(95), SITE(122439))) - 9.3)) : add(get(q2_82841, NM(96), SITE(122440)), Value(9.3)));
if ((f13782(s2_82899, a2_82842, b_82843) && less(get(q2_82841, NM(84), SITE(122442)), Value(0.0), 1))) {
{
Value f3_82900 = f13778(s2_82899, sc_82837, out10_82838); double y_82901 = 7.35;
(void)({ const Value t186194[] = {TX(8780), f13779(f3_82900, Value((-6.5)), Value(y_82901), out10_82838), f13779(f3_82900, Value(1.6), Value(y_82901), out10_82838), f13779(f3_82900, Value(1.6), Value((y_82901 + 1.33)), out10_82838), f13779(f3_82900, Value((-6.5)), Value((y_82901 + 1.33)), out10_82838)}; call(put6_82847, undefined, t186194, uint32_t(5)); });
}
}
}
}
for (Walk t186195(get(self, NM(2189), SITE(122443))); t186195.next();) { Value w_82902 = t186195.now();
if (f13782(get(w_82902, NM(83), SITE(122444)), a2_82842, b_82843)) {
{
Value f3_82903 = f13778(get(w_82902, NM(83), SITE(122445)), sc_82837, out10_82838); Value d_82904 = ({ const Value t186196 = D9_82844; ({ const Value t186197[] = {get(w_82902, NM(193), SITE(122446))}; invoke(t186196, NM(176), SITE(122447), t186197, uint32_t(1)); }); });
if (({ Value t186201 = ({ Value t186199; t186199 = ({ const Value t186200 = d_82904; if (t186200.none()) goto L186198; get(t186200, NM(7), SITE(122448)); }); L186198: t186199; }); equal(t186201, ({ 0.0; undefined; })); })) {
continue;
}
const Value t186202 = listOf(f13779(f3_82903, Value((30.0 - num(get(w_82902, NM(108), SITE(122449))))), Value(0.0), out10_82838)); Value x_82905 = element(t186202, 0.0); Value z_82906 = element(t186202, 2.0); double y_82907 = ({ Value t186203 = get(f3_82903, NM(200), SITE(122450)); (num(t186203) - num(get(out10_82838, NM(8), SITE(122451)))); }); Value u_82908 = Value(function(w13787, "u", 1, {d_82904, self}, 2)); Value v_82909 = Value(function(w13788, "v", 1, {d_82904, self}, 2)); const Value t186204 = listOf(get(d_82904, NM(82), SITE(122452))); Value m0_82910 = element(t186204, 0.0); Value h0_82911 = element(t186204, 1.0); Value m1_82912 = element(t186204, 2.0); Value h1_82913 = element(t186204, 3.0);
for (Walk t186205(listed({listed({m0_82910, h0_82911}), listed({m1_82912, h0_82911}), listed({m1_82912, h1_82913}), listed({m0_82910, h0_82911}), listed({m1_82912, h1_82913}), listed({m0_82910, h1_82913})})); t186205.next();) { const Value t186206 = listOf(t186205.now()); Value m3_82916 = element(t186206, 0.0); Value h4_82917 = element(t186206, 1.0);
(void)({ const Value t186207 = V3_82840; ({ const Value t186208[] = {x_82905, add(Value(y_82907), h4_82917), z_82906, ({ const Value t186209[] = {m3_82916}; call(u_82908, undefined, t186209, uint32_t(1)); }), ({ const Value t186210[] = {h4_82917}; call(v_82909, undefined, t186210, uint32_t(1)); }), ({ const Value t186211 = m3_82916; truthy(t186211) ? t186211 : Value(0.001); }), Value(1.0)}; invoke(t186207, NM(2), SITE(122453), t186208, uint32_t(7)); }); });
}
}
}
}
return V3_82840;
}
// TREE 108340
Value w13839(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3508);
}
// mix8 108361
Value w13857(const Call& c) { (void)c;     Value a2_83080 = c[0]; Value b_83081 = c[1]; Value t_83082 = c[2]; 
return add(a2_83080, Value(((num(b_83081) - num(a2_83080)) * num(t_83082))));
}
// mark 108795
Value w13886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83187 = c[0]; Value x_83188 = c[1]; Value dark5_83189 = c[2]; Value kind3_83190 = c[3]; 
Value M7_83191 = get(self, NM(1302), SITE(122820));
if (((((less(n3_83187, Value(0.0), 3) && ({ Value t186711 = element(M7_83191, ((num(n3_83187) * 4.0) + 3.0)); equal(t186711, add(kind3_83190, Value(1.0))); })) && (std::fabs((num(element(M7_83191, ((num(n3_83187) * 4.0) + 2.0))) - num(dark5_83189))) < 0.12)) && less(x_83188, Value((num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_83188) - num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t186713 = ((num(n3_83187) * 4.0) + 1.0); ({ const double t186712 = Jmax(num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0))), num(x_83188)); put(M7_83191, Value(t186713), Value(t186712)); t186712; }); });
return n3_83187;
}
}
Value from3_83192 = (((less(n3_83187, Value(0.0), 3) && ({ Value t186714 = element(M7_83191, ((num(n3_83187) * 4.0) + 3.0)); equal(t186714, add(kind3_83190, Value(1.0))); })) && ((num(x_83188) - num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0)))) < 6.0)) ? element(M7_83191, ((num(n3_83187) * 4.0) + 1.0)) : Value((num(x_83188) - 0.12)));
(void)(n3_83187 = get(self, NM(1), SITE(122821)));
(void)({ const double t186716 = ({ Value t186715 = add(get(self, NM(1), SITE(122822)), Value(1.0)); Jmod(num(t186715), G.NM3_3471); }); set(self, NM(1), Value(t186716), SITE(122823)); t186716; });
(void)({ const Value t186717 = from3_83192; put(M7_83191, Value((num(n3_83187) * 4.0)), t186717); t186717; });
(void)({ const Value t186718 = x_83188; put(M7_83191, Value(((num(n3_83187) * 4.0) + 1.0)), t186718); t186718; });
(void)({ const Value t186719 = dark5_83189; put(M7_83191, Value(((num(n3_83187) * 4.0) + 2.0)), t186719); t186719; });
(void)({ double t186721 = ((num(n3_83187) * 4.0) + 3.0); ({ const Value t186720 = add(kind3_83190, Value(1.0)); put(M7_83191, Value(t186721), t186720); t186720; }); });
return n3_83187;
}
// function 110595
Value w13964(const Call& c) { (void)c;     Value a2_83492 = c[0]; Value b_83493 = c[1]; 
return Value((num(a2_83492) - num(b_83493)));
}
// woods 110672
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83579 = c[0]; Value z_83580 = c[1]; Value h4_83581 = c[2]; Value side7_83582 = c[3]; 
if (truthy(f3672(self, X_83579, z_83580, side7_83582))) {
return Value(0.0);
}
Value w_83583 = get(self, NM(4), SITE(123602)); const Value t187732 = listOf(({ const Value t187730 = w_83583; ({ const Value t187731[] = {X_83579}; invoke(t187730, NM(400), SITE(123603), t187731, uint32_t(1)); }); })); Value a2_83584 = element(t187732, 0.0); Value b_83585 = element(t187732, 1.0); Value t_83586 = element(t187732, 2.0); Value A3_83587 = element(get(get(self, NM(78), SITE(123604)), NM(372), SITE(123605)), a2_83584); Value B12_83588 = element(get(get(self, NM(78), SITE(123606)), NM(372), SITE(123607)), b_83585);
Box* k_83589 = box(Value(0.0));

(void)f13975(A3_83587, Value((1.0 - num(t_83586))), side7_83582, w_83583, X_83579, z_83580, h4_83581, k_83589);
(void)f13975(B12_83588, t_83586, side7_83582, w_83583, X_83579, z_83580, h4_83581, k_83589);
return Value(({ double t187735 = ({ Value t187734 = k_83589->v; (num(t187734) * num(({ const Value t187733[] = {z_83580, Value(78.0), Value(130.0)}; call(G.ease_223, undefined, t187733, uint32_t(3)); }))); }); Jmax(t187735, f3658(self, X_83579, z_83580, h4_83581, side7_83582)); }));
}
// function 110874
Value w14015(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83624 = c.fn->held_()[0]; const Value sm_83731 = c.fn->held_()[1];  Value v_83799 = c[0]; 
return Value((num(v_83799) * (0.93 + (0.1 * num(({ const Value t188301[] = {get(w_83624, NM(106), SITE(124169)), Value(83.0), Value(double(i32(num(sm_83731)) | i32(0.0)))}; call(G.hash_224, undefined, t188301, uint32_t(3)); }))))));
}
// function 111128
Value w14078(const Call& c) { (void)c;   Box* X_84062 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84065 = c[0]; 
return Value((({ Value t188766 = X_84062->v; less(t188766, Value((num(get(i_84065, NM(77), SITE(124555))) - 5.0)), 1); }) && ({ Value t188767 = X_84062->v; less(t188767, add(get(i_84065, NM(75), SITE(124556)), Value(5.0)), 0); })));
}
// function 111499
Value w14150(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84491 = c.fn->held_()[0];  Value x_84506 = c[0]; 
return Value(({ Value t189872 = ({ const Value t189868 = get(self, NM(3095), SITE(125748)); ({ const Value t189869[] = {add(get(i_84491, NM(1776), SITE(125749)), x_84506), get(i_84491, NM(108), SITE(125750))}; invoke(t189868, NM(53), SITE(125751), t189869, uint32_t(2)); }); }); (num(t189872) - num(({ const Value t189870 = get(self, NM(3095), SITE(125752)); ({ const Value t189871[] = {get(i_84491, NM(1776), SITE(125753)), get(i_84491, NM(108), SITE(125754))}; invoke(t189870, NM(53), SITE(125755), t189871, uint32_t(2)); }); }))); }));
}
// lid 114869
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85645 = c[0]; 
(void)({ const Value t192428 = P14_85645; ({ const Value t192429[] = {({ const Value t192430[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3625, undefined, t192430, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192428, NM(181), SITE(127704), t192429, uint32_t(3)); }); });
(void)({ const Value t192431 = P14_85645; ({ const Value t192432[] = {({ const Value t192433[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3625, undefined, t192433, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t192431, NM(181), SITE(127705), t192432, uint32_t(3)); }); });
return undefined;
}
// face 115576
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85765 = c[0]; 
(void)({ const Value t193292 = P14_85765; ({ const Value t193293[] = {({ const Value t193294[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx_3625, undefined, t193294, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193292, NM(181), SITE(127939), t193293, uint32_t(2)); }); });
return undefined;
}
// lid 118412
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86300 = c[0]; 
(void)({ const Value t196434 = P14_86300; ({ const Value t196435[] = {({ const Value t196436[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3625, undefined, t196436, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196434, NM(181), SITE(128927), t196435, uint32_t(3)); }); });
return undefined;
}
// ring3 118924
Value w14705(const Call& c) { (void)c;     Value x_86401 = c[0]; Value y_86402 = c[1]; Value r_86403 = c[2]; Value t196979 = c[3]; if (t196979.undef()) t196979 = r_86403; Value q2_86404 = t196979; 
return glue({TX(1643), Value((num(x_86401) - num(r_86403))), TX(1), y_86402, TX(8822), r_86403, TX(1), q2_86404, TX(2595), Value((2.0 * num(r_86403))), TX(8823), r_86403, TX(1), q2_86404, TX(2595), Value(((-2.0) * num(r_86403))), TX(8824)});
}
// front 119344
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86495 = c[0]; 
Value B12_86496 = ({ const Value t197857[] = {G.S62_3763, TX(9369)}; call(G.hull4_3756, undefined, t197857, uint32_t(2)); });
(void)({ const Value t197858 = P14_86495; ({ const Value t197859[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t197858, NM(539), SITE(129389), t197859, uint32_t(3)); }); });
(void)({ const Value t197860 = P14_86495; ({ const Value t197861[] = {({ const Value t197862[] = {TX(9370)}; call(G.m_3755, undefined, t197862, uint32_t(1)); }), TX(1424)}; invoke(t197860, NM(181), SITE(129390), t197861, uint32_t(2)); }); });
(void)({ const Value t197863 = P14_86495; ({ const Value t197864[] = {B12_86496}; invoke(t197863, NM(181), SITE(129391), t197864, uint32_t(1)); }); });
(void)({ const Value t197865[] = {P14_86495, B12_86496, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3759, undefined, t197865, uint32_t(6)); });
(void)({ const Value t197866 = P14_86495; ({ const Value t197867[] = {({ const Value t197868[] = {TX(9371)}; call(G.m_3755, undefined, t197868, uint32_t(1)); }), TX(1424)}; invoke(t197866, NM(181), SITE(129392), t197867, uint32_t(2)); }); });
(void)({ const Value t197869 = P14_86495; ({ const Value t197870[] = {({ const Value t197871[] = {TX(9372)}; call(G.m_3755, undefined, t197871, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197869, NM(236), SITE(129393), t197870, uint32_t(4)); }); });
(void)({ const Value t197872 = P14_86495; ({ const Value t197873[] = {({ const Value t197874[] = {TX(9373)}; call(G.s_3754, undefined, t197874, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197872, NM(1804), SITE(129394), t197873, uint32_t(4)); }); });
(void)({ const Value t197875 = P14_86495; ({ const Value t197876[] = {({ const Value t197877[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3758, undefined, t197877, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t197875, NM(181), SITE(129395), t197876, uint32_t(3)); }); });
(void)({ const Value t197878 = P14_86495; ({ const Value t197879[] = {({ const Value t197880[] = {TX(9374)}; call(G.s_3754, undefined, t197880, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t197878, NM(183), SITE(129396), t197879, uint32_t(4)); }); });
Value K_86497 = ({ const Value t197881[] = {TX(9375)}; call(G.m_3755, undefined, t197881, uint32_t(1)); });
(void)({ const Value t197882 = P14_86495; ({ const Value t197883[] = {K_86497, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t197882, NM(236), SITE(129397), t197883, uint32_t(4)); }); });
(void)({ const Value t197884 = P14_86495; ({ const Value t197885[] = {({ const Value t197886[] = {TX(9376)}; call(G.s_3754, undefined, t197886, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197884, NM(1804), SITE(129398), t197885, uint32_t(4)); }); });
(void)({ const Value t197887 = P14_86495; ({ const Value t197888[] = {TX(9377), Value(0.5), TX(2505), Value(0.85)}; invoke(t197887, NM(183), SITE(129399), t197888, uint32_t(4)); }); });
(void)({ const Value t197889 = P14_86495; ({ const Value t197890[] = {({ const Value t197891[] = {TX(9378)}; call(G.m_3755, undefined, t197891, uint32_t(1)); }), TX(1424)}; invoke(t197889, NM(181), SITE(129400), t197890, uint32_t(2)); }); });
(void)({ const Value t197892 = P14_86495; ({ const Value t197893[] = {({ const Value t197894[] = {TX(9379)}; call(G.s_3754, undefined, t197894, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197892, NM(1804), SITE(129401), t197893, uint32_t(4)); }); });
(void)({ const Value t197895 = P14_86495; ({ const Value t197896[] = {({ const Value t197897[] = {TX(9380)}; call(G.m_3755, undefined, t197897, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.28)})})}; invoke(t197895, NM(236), SITE(129402), t197896, uint32_t(4)); }); });
(void)({ const Value t197898 = P14_86495; ({ const Value t197899[] = {({ const Value t197900[] = {TX(9381)}; call(G.s_3754, undefined, t197900, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t197898, NM(1805), SITE(129403), t197899, uint32_t(4)); }); });
(void)({ const Value t197901 = P14_86495; ({ const Value t197902[] = {({ const Value t197903[] = {TX(9382)}; call(G.s_3754, undefined, t197903, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.38)})})}; invoke(t197901, NM(1805), SITE(129404), t197902, uint32_t(4)); }); });
(void)({ const Value t197904 = P14_86495; ({ const Value t197905[] = {({ const Value t197906[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3757, undefined, t197906, uint32_t(4)); }), TX(1424)}; invoke(t197904, NM(96), SITE(129405), t197905, uint32_t(2)); }); });
(void)({ const Value t197907 = P14_86495; ({ const Value t197908[] = {({ const Value t197909[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3757, undefined, t197909, uint32_t(4)); }), Value(0.6), TX(2549), Value(0.5)}; invoke(t197907, NM(1804), SITE(129406), t197908, uint32_t(4)); }); });
Value R3_86498 = ({ const Value t197910[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3757, undefined, t197910, uint32_t(4)); });
(void)({ const Value t197911 = P14_86495; ({ const Value t197912[] = {TX(180), R3_86498, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t197911, NM(257), SITE(129407), t197912, uint32_t(3)); }); });
(void)({ const Value t197913 = P14_86495; ({ const Value t197914[] = {R3_86498, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t197913, NM(1805), SITE(129408), t197914, uint32_t(4)); }); });
(void)({ const Value t197915 = P14_86495; ({ const Value t197916[] = {({ const Value t197917[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3757, undefined, t197917, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t197915, NM(96), SITE(129409), t197916, uint32_t(2)); }); });
(void)({ const Value t197918 = P14_86495; ({ const Value t197919[] = {({ const Value t197920[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3757, undefined, t197920, uint32_t(4)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t197918, NM(1804), SITE(129410), t197919, uint32_t(4)); }); });
(void)({ const Value t197921 = P14_86495; ({ const Value t197922[] = {({ const Value t197923[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3757, undefined, t197923, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t197921, NM(96), SITE(129411), t197922, uint32_t(3)); }); });
(void)({ const Value t197924 = P14_86495; ({ const Value t197925[] = {({ const Value t197926[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3757, undefined, t197926, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t197924, NM(1804), SITE(129412), t197925, uint32_t(4)); }); });
(void)({ const Value t197927 = P14_86495; ({ const Value t197928[] = {({ const Value t197929[] = {TX(9383)}; call(G.s_3754, undefined, t197929, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197927, NM(1804), SITE(129413), t197928, uint32_t(4)); }); });
(void)({ const Value t197930[] = {P14_86495, B12_86496, Value(41.0), Value(56.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t197930, uint32_t(6)); });
(void)({ const Value t197931 = P14_86495; ({ const Value t197932[] = {({ const Value t197933[] = {TX(9384)}; call(G.s_3754, undefined, t197933, uint32_t(1)); }), TX(1424)}; invoke(t197931, NM(96), SITE(129414), t197932, uint32_t(2)); }); });
(void)({ const Value t197934 = P14_86495; ({ const Value t197935[] = {TX(1857), ({ const Value t197936[] = {TX(9385)}; call(G.s_3754, undefined, t197936, uint32_t(1)); })}; invoke(t197934, NM(257), SITE(129415), t197935, uint32_t(2)); }); });
(void)({ const Value t197937 = P14_86495; ({ const Value t197938[] = {TX(180), ({ const Value t197939[] = {TX(9386)}; call(G.s_3754, undefined, t197939, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t197937, NM(257), SITE(129416), t197938, uint32_t(3)); }); });
(void)({ const Value t197940 = P14_86495; ({ const Value t197941[] = {TX(9387), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t197940, NM(1804), SITE(129417), t197941, uint32_t(4)); }); });
(void)({ const Value t197942 = P14_86495; ({ const Value t197943[] = {({ const Value t197944[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3757, undefined, t197944, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t197942, NM(1804), SITE(129418), t197943, uint32_t(4)); }); });
{ double x_86501 = 67.4;
for (; (x_86501 < 78.0); (void)(x_86501 = (x_86501 + 1.5))) {
(void)({ const Value t197946 = P14_86495; ({ const Value t197947[] = {glue({TX(1643), Value(x_86501), TX(9388)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t197946, NM(1804), SITE(129419), t197947, uint32_t(4)); }); });
} }
(void)({ const Value t197948 = P14_86495; ({ const Value t197949[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t197948, NM(573), SITE(129420), t197949, uint32_t(4)); }); });
Value O2_86499 = ({ const Value t197950[] = {TX(9389)}; call(G.m_3755, undefined, t197950, uint32_t(1)); });
(void)({ const Value t197951 = P14_86495; ({ const Value t197952[] = {O2_86499, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t197951, NM(236), SITE(129421), t197952, uint32_t(4)); }); });
(void)({ const Value t197953 = P14_86495; ({ const Value t197954[] = {O2_86499, Value(0.35), TX(2505), Value(0.4)}; invoke(t197953, NM(183), SITE(129422), t197954, uint32_t(4)); }); });
Value I2_86500 = ({ const Value t197955[] = {TX(9390)}; call(G.m_3755, undefined, t197955, uint32_t(1)); });
(void)({ const Value t197956 = P14_86495; ({ const Value t197957[] = {I2_86500, TX(1424)}; invoke(t197956, NM(181), SITE(129423), t197957, uint32_t(2)); }); });
(void)({ const Value t197958 = P14_86495; ({ const Value t197959[] = {({ const Value t197960[] = {TX(9391)}; call(G.m_3755, undefined, t197960, uint32_t(1)); }), TX(1446)}; invoke(t197958, NM(181), SITE(129424), t197959, uint32_t(2)); }); });
(void)({ const Value t197961 = P14_86495; ({ const Value t197962[] = {({ const Value t197963[] = {TX(9392)}; call(G.m_3755, undefined, t197963, uint32_t(1)); }), TX(1355), Value(0.6)}; invoke(t197961, NM(181), SITE(129425), t197962, uint32_t(3)); }); });
(void)({ const Value t197964 = P14_86495; ({ const Value t197965[] = {I2_86500, Value(0.4), TX(2505), Value(0.6)}; invoke(t197964, NM(183), SITE(129426), t197965, uint32_t(4)); }); });
(void)({ const Value t197966 = P14_86495; ({ const Value t197967[] = {({ const Value t197968[] = {TX(9393)}; call(G.s_3754, undefined, t197968, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t197966, NM(1804), SITE(129427), t197967, uint32_t(4)); }); });
(void)({ const Value t197969 = P14_86495; ({ const Value t197970[] = {TX(9394), Value(0.4), TX(2505), Value(0.6)}; invoke(t197969, NM(1804), SITE(129428), t197970, uint32_t(4)); }); });
(void)({ const Value t197971 = P14_86495; ({ const Value t197972[] = {({ const Value t197973[] = {TX(9395)}; call(G.s_3754, undefined, t197973, uint32_t(1)); }), TX(1424)}; invoke(t197971, NM(96), SITE(129429), t197972, uint32_t(2)); }); });
for (Walk t197974(listed({Value(66.4), Value(69.6), Value(72.8)})); t197974.next();) { Value x_86502 = t197974.now();
(void)({ const Value t197975 = P14_86495; ({ const Value t197976[] = {glue({TX(1643), x_86502, TX(9396), add(x_86502, Value(1.6)), TX(9397)}), Value(0.4), TX(2510), Value(1.0)}; invoke(t197975, NM(1804), SITE(129430), t197976, uint32_t(4)); }); });
}
return undefined;
}
// R 121081
Value w14772(const Call& c) { (void)c;     Value n3_86939 = c[0]; 
return Value((Jround((num(n3_86939) * 100.0)) / 100.0));
}
// flip2 121100
Value w14779(const Call& c) { (void)c;     Value a2_86968 = c[0]; 
return ({ const Value t201457 = ({ const Value t201455 = a2_86968; ({ const Value t201456[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t201455, NM(16), SITE(130634), t201456, uint32_t(1)); }); }); invoke(t201457, NM(201), SITE(130635), nullptr, uint32_t(0)); });
}
// bonnet 121656
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87201 = c[0]; 
Value b_87202 = ({ const Value t202571[] = {TX(10248)}; call(G.shut_3781, undefined, t202571, uint32_t(1)); });
(void)({ const Value t202572 = P14_87201; ({ const Value t202573[] = {b_87202, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202572, NM(236), SITE(131014), t202573, uint32_t(4)); }); });
(void)({ const Value t202574 = P14_87201; ({ const Value t202575[] = {({ const Value t202576[] = {TX(10249)}; call(G.run4_3782, undefined, t202576, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202574, NM(183), SITE(131015), t202575, uint32_t(4)); }); });
(void)({ const Value t202577 = P14_87201; ({ const Value t202578[] = {({ const Value t202579[] = {TX(10250)}; call(G.run4_3782, undefined, t202579, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202577, NM(183), SITE(131016), t202578, uint32_t(4)); }); });
(void)({ const Value t202580 = P14_87201; ({ const Value t202581[] = {({ const Value t202582[] = {TX(10251)}; call(G.run4_3782, undefined, t202582, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202580, NM(183), SITE(131017), t202581, uint32_t(4)); }); });
for (Walk t202583(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t202583.next();) { Value y_87203 = t202583.now();
(void)({ const Value t202584 = P14_87201; ({ const Value t202585[] = {glue({TX(10252), y_87203, TX(10253)}), Value(0.45), TX(1424), Value(0.8)}; invoke(t202584, NM(183), SITE(131018), t202585, uint32_t(4)); }); });
}
return undefined;
}
// rear 123015
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87415 = c[0]; 
Value c2_87416 = ({ const Value t205424[] = {P14_87415}; call(G.under6_3807, undefined, t205424, uint32_t(1)); });
(void)({ const Value t205425 = P14_87415; ({ const Value t205426[] = {TX(10788), Value(1.8), TX(1424), Value(1.0)}; invoke(t205425, NM(1804), SITE(131951), t205426, uint32_t(4)); }); });
(void)({ const Value t205427 = P14_87415; ({ const Value t205428[] = {({ const Value t205429[] = {TX(10789)}; call(G.shut_3781, undefined, t205429, uint32_t(1)); }), TX(1424)}; invoke(t205427, NM(96), SITE(131952), t205428, uint32_t(2)); }); });
(void)({ const Value t205430 = P14_87415; ({ const Value t205431[] = {({ const Value t205432[] = {TX(10790)}; call(G.shut_3781, undefined, t205432, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205430, NM(1805), SITE(131953), t205431, uint32_t(4)); }); });
(void)({ const Value t205433[] = {P14_87415, TX(10791), Value(3.2), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205433, uint32_t(5)); });
Value l_87417 = ({ const Value t205434[] = {TX(10792)}; call(G.half2_3779, undefined, t205434, uint32_t(1)); });
(void)({ const Value t205435 = P14_87415; ({ const Value t205436[] = {l_87417, c2_87416}; invoke(t205435, NM(181), SITE(131954), t205436, uint32_t(2)); }); });
(void)({ const Value t205437 = P14_87415; ({ const Value t205438[] = {l_87417, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t205437, NM(236), SITE(131955), t205438, uint32_t(4)); }); });
Value u_87418 = ({ const Value t205439[] = {TX(10793)}; call(G.half2_3779, undefined, t205439, uint32_t(1)); });
(void)({ const Value t205440 = P14_87415; ({ const Value t205441[] = {u_87418}; invoke(t205440, NM(181), SITE(131956), t205441, uint32_t(1)); }); });
(void)({ const Value t205442 = P14_87415; ({ const Value t205443[] = {u_87418, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t205442, NM(236), SITE(131957), t205443, uint32_t(4)); }); });
(void)({ const Value t205444 = P14_87415; ({ const Value t205445[] = {({ const Value t205446[] = {TX(10794)}; call(G.half2_3779, undefined, t205446, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t205444, NM(181), SITE(131958), t205445, uint32_t(3)); }); });
(void)({ const Value t205447[] = {P14_87415, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205447, uint32_t(3)); });
(void)({ const Value t205448[] = {P14_87415, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205448, uint32_t(2)); });
(void)({ const Value t205449[] = {P14_87415, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3797, undefined, t205449, uint32_t(2)); });
(void)({ const Value t205450[] = {P14_87415, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205450, uint32_t(3)); });
(void)({ const Value t205451[] = {P14_87415, Value(122.4)}; call(G.hat2_3800, undefined, t205451, uint32_t(2)); });
(void)({ const Value t205452[] = {P14_87415, ({ const Value t205453[] = {TX(10795)}; call(G.half2_3779, undefined, t205453, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3798, undefined, t205452, uint32_t(4)); });
(void)({ const Value t205454 = P14_87415; ({ const Value t205455[] = {({ const Value t205456[] = {TX(10796)}; call(G.half2_3779, undefined, t205456, uint32_t(1)); }), TX(1424)}; invoke(t205454, NM(181), SITE(131959), t205455, uint32_t(2)); }); });
(void)({ const Value t205457 = P14_87415; ({ const Value t205458[] = {({ const Value t205459[] = {TX(10797)}; call(G.shut_3781, undefined, t205459, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205457, NM(96), SITE(131960), t205458, uint32_t(2)); }); });
(void)({ const Value t205460 = P14_87415; ({ const Value t205461[] = {({ const Value t205462[] = {TX(10797)}; call(G.shut_3781, undefined, t205462, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t205460, NM(1804), SITE(131961), t205461, uint32_t(4)); }); });
(void)({ const Value t205463 = P14_87415; ({ const Value t205464[] = {({ const Value t205465[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3783, undefined, t205465, uint32_t(3)); }), TX(2531)}; invoke(t205463, NM(96), SITE(131962), t205464, uint32_t(2)); }); });
(void)({ const Value t205466 = P14_87415; ({ const Value t205467[] = {({ const Value t205468[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3784, undefined, t205468, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t205466, NM(181), SITE(131963), t205467, uint32_t(2)); }); });
Value e_87419 = ({ const Value t205469[] = {TX(10798)}; call(G.shut_3781, undefined, t205469, uint32_t(1)); });
(void)({ const Value t205470 = P14_87415; ({ const Value t205471[] = {e_87419, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t205470, NM(181), SITE(131964), t205471, uint32_t(2)); }); });
(void)({ const Value t205472 = P14_87415; ({ const Value t205473[] = {e_87419, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205472, NM(236), SITE(131965), t205473, uint32_t(4)); }); });
(void)({ const Value t205474 = P14_87415; ({ const Value t205475[] = {e_87419, Value(0.4), TX(1424), Value(0.7)}; invoke(t205474, NM(183), SITE(131966), t205475, uint32_t(4)); }); });
(void)({ const Value t205476 = P14_87415; ({ const Value t205477[] = {({ const Value t205478[] = {TX(10799)}; call(G.shut_3781, undefined, t205478, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t205476, NM(181), SITE(131967), t205477, uint32_t(2)); }); });
(void)({ const Value t205479 = P14_87415; ({ const Value t205480[] = {({ const Value t205481[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3783, undefined, t205481, uint32_t(3)); }), TX(2531)}; invoke(t205479, NM(181), SITE(131968), t205480, uint32_t(2)); }); });
(void)({ const Value t205482 = P14_87415; ({ const Value t205483[] = {({ const Value t205484[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3783, undefined, t205484, uint32_t(3)); }), TX(1424)}; invoke(t205482, NM(181), SITE(131969), t205483, uint32_t(2)); }); });
(void)({ const Value t205485[] = {P14_87415, Value(32.0), Value(19.0)}; call(G.tread_3804, undefined, t205485, uint32_t(3)); });
(void)({ const Value t205486 = P14_87415; ({ const Value t205487[] = {({ const Value t205488[] = {TX(10800)}; call(G.half2_3779, undefined, t205488, uint32_t(1)); }), TX(1424)}; invoke(t205486, NM(181), SITE(131970), t205487, uint32_t(2)); }); });
(void)({ const Value t205489 = P14_87415; ({ const Value t205490[] = {TX(10801), Value(1.3), TX(1424), Value(1.0)}; invoke(t205489, NM(1804), SITE(131971), t205490, uint32_t(4)); }); });
(void)({ const Value t205491 = P14_87415; ({ const Value t205492[] = {({ const Value t205493[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3783, undefined, t205493, uint32_t(4)); }), TX(1424)}; invoke(t205491, NM(96), SITE(131972), t205492, uint32_t(2)); }); });
(void)({ const Value t205494 = P14_87415; ({ const Value t205495[] = {TX(1857), ({ const Value t205496[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3783, undefined, t205496, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205494, NM(257), SITE(131973), t205495, uint32_t(3)); }); });
(void)({ const Value t205497 = P14_87415; ({ const Value t205498[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t205497, NM(573), SITE(131974), t205498, uint32_t(4)); }); });
(void)({ const Value t205499 = P14_87415; ({ const Value t205500[] = {({ const Value t205501[] = {TX(10802)}; call(G.half2_3779, undefined, t205501, uint32_t(1)); }), TX(10743)}; invoke(t205499, NM(181), SITE(131975), t205500, uint32_t(2)); }); });
Value t_87420 = ({ const Value t205502[] = {TX(10803)}; call(G.half2_3779, undefined, t205502, uint32_t(1)); });
(void)({ const Value t205503 = P14_87415; ({ const Value t205504[] = {t_87420}; invoke(t205503, NM(181), SITE(131976), t205504, uint32_t(1)); }); });
(void)({ const Value t205505 = P14_87415; ({ const Value t205506[] = {t_87420, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205505, NM(236), SITE(131977), t205506, uint32_t(4)); }); });
(void)({ const Value t205507 = P14_87415; ({ const Value t205508[] = {t_87420, Value(0.4), TX(2505), Value(0.7)}; invoke(t205507, NM(183), SITE(131978), t205508, uint32_t(4)); }); });
(void)({ const Value t205509 = P14_87415; ({ const Value t205510[] = {({ const Value t205511[] = {TX(10804)}; call(G.half2_3779, undefined, t205511, uint32_t(1)); }), TX(1424)}; invoke(t205509, NM(181), SITE(131979), t205510, uint32_t(2)); }); });
(void)({ const Value t205512 = P14_87415; ({ const Value t205513[] = {TX(46), ({ const Value t205514[] = {TX(10805)}; call(G.shut_3781, undefined, t205514, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t205512, NM(257), SITE(131980), t205513, uint32_t(3)); }); });
(void)({ const Value t205515 = P14_87415; ({ const Value t205516[] = {({ const Value t205517[] = {TX(10806)}; call(G.arch2_3780, undefined, t205517, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t205515, NM(183), SITE(131981), t205516, uint32_t(4)); }); });
return undefined;
}
// sec3 125056
Value w14958(const Call& c) { (void)c;     Value p_87921 = c[0]; 
return ({ const Value t208891 = p_87921; ({ const Value t208892[] = {Value(function(w14959, "", 1, {}, 2))}; invoke(t208891, NM(16), SITE(133289), t208892, uint32_t(1)); }); });
}
// draw 127325
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88532 = c[0]; 
(void)({ const Value t212770 = P14_88532; ({ const Value t212771[] = {({ const Value t212772[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t212772, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t212770, NM(183), SITE(134794), t212771, uint32_t(4)); }); });
(void)({ const Value t212773 = P14_88532; ({ const Value t212774[] = {({ const Value t212775[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3832, undefined, t212775, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t212773, NM(183), SITE(134795), t212774, uint32_t(4)); }); });
(void)({ const Value t212776 = P14_88532; ({ const Value t212777[] = {({ const Value t212778[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3832, undefined, t212778, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t212776, NM(183), SITE(134796), t212777, uint32_t(4)); }); });
{ double i_88533 = 0.0;
for (; (i_88533 < 44.0); (i_88533 = (i_88533 + 1.0))) {
{
double a2_88534 = (i_88533 * 0.1428); double r_88535 = (18.3 + (Jmod(i_88533, 3.0) * 0.35));
(void)({ const Value t212780 = P14_88532; ({ const Value t212781[] = {glue({TX(1643), ({ const Value t212782 = Value((r_88535 * std::cos(a2_88534))); ({ const Value t212783[] = {Value(2.0)}; invoke(t212782, NM(174), SITE(134797), t212783, uint32_t(1)); }); }), TX(1), ({ const Value t212784 = Value((r_88535 * std::sin(a2_88534))); ({ const Value t212785[] = {Value(2.0)}; invoke(t212784, NM(174), SITE(134798), t212785, uint32_t(1)); }); }), TX(2502), ({ const Value t212786 = Value((r_88535 * std::cos((a2_88534 + 0.1)))); ({ const Value t212787[] = {Value(2.0)}; invoke(t212786, NM(174), SITE(134799), t212787, uint32_t(1)); }); }), TX(1), ({ const Value t212788 = Value((r_88535 * std::sin((a2_88534 + 0.1)))); ({ const Value t212789[] = {Value(2.0)}; invoke(t212788, NM(174), SITE(134800), t212789, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t212780, NM(183), SITE(134801), t212781, uint32_t(4)); }); });
}
} }
for (Walk t212790(listed({Value(8.0), Value(172.0), Value(270.0)})); t212790.next();) { Value a2_88536 = t212790.now();
{
double c2_88537 = std::cos(((num(a2_88536) * M_PI) / 180.0)); double s2_88538 = std::sin(((num(a2_88536) * M_PI) / 180.0)); Value S37_88540 = glue({TX(1643), f15063(4.0, 3.4, c2_88537, s2_88538), TX(2526), f15063(9.0, 2.0, c2_88537, s2_88538), TX(197), f15063(13.0, 1.9, c2_88537, s2_88538), TX(197), f15063(18.2, 2.8, c2_88537, s2_88538), TX(2502), f15063(18.2, (-2.8), c2_88537, s2_88538), TX(2526), f15063(13.0, (-1.9), c2_88537, s2_88538), TX(197), f15063(9.0, (-2.0), c2_88537, s2_88538), TX(197), f15063(4.0, (-3.4), c2_88537, s2_88538), TX(2503)});
(void)({ const Value t212791 = P14_88532; ({ const Value t212792[] = {S37_88540, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t212791, NM(181), SITE(134802), t212792, uint32_t(2)); }); });
(void)({ const Value t212793 = P14_88532; ({ const Value t212794[] = {S37_88540, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t212793, NM(183), SITE(134803), t212794, uint32_t(4)); }); });
(void)({ const Value t212795 = P14_88532; ({ const Value t212796[] = {glue({TX(1643), f15063(11.0, 0.8, c2_88537, s2_88538), TX(2502), f15063(15.4, 0.9, c2_88537, s2_88538), TX(2502), f15063(15.4, (-0.9), c2_88537, s2_88538), TX(2502), f15063(11.0, (-0.8), c2_88537, s2_88538), TX(2503)}), TX(1424)}; invoke(t212795, NM(181), SITE(134804), t212796, uint32_t(2)); }); });
}
}
(void)({ const Value t212797 = P14_88532; ({ const Value t212798[] = {({ const Value t212799[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212799, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t212797, NM(181), SITE(134805), t212798, uint32_t(2)); }); });
(void)({ const Value t212800 = P14_88532; ({ const Value t212801[] = {({ const Value t212802[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212802, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t212800, NM(236), SITE(134806), t212801, uint32_t(4)); }); });
(void)({ const Value t212803 = P14_88532; ({ const Value t212804[] = {({ const Value t212805[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3832, undefined, t212805, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t212803, NM(183), SITE(134807), t212804, uint32_t(4)); }); });
(void)({ const Value t212806 = P14_88532; ({ const Value t212807[] = {({ const Value t212808[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3832, undefined, t212808, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.6)}; invoke(t212806, NM(183), SITE(134808), t212807, uint32_t(4)); }); });
(void)({ const Value t212809 = P14_88532; ({ const Value t212810[] = {({ const Value t212811[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3832, undefined, t212811, uint32_t(3)); }), TX(2549)}; invoke(t212809, NM(181), SITE(134809), t212810, uint32_t(2)); }); });
(void)({ const Value t212812 = P14_88532; ({ const Value t212813[] = {({ const Value t212814[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3832, undefined, t212814, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t212812, NM(181), SITE(134810), t212813, uint32_t(2)); }); });
return undefined;
}
// rear 127572
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88605 = c[0]; 
Value D9_88606 = ({ const Value t213225[] = {G.B39_3904}; call(G.sym_3830, undefined, t213225, uint32_t(1)); });
(void)({ const Value t213226 = P14_88605; ({ const Value t213227[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t213226, NM(539), SITE(134972), t213227, uint32_t(3)); }); });
(void)({ const Value t213228[] = {P14_88605, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t213228, uint32_t(4)); });
(void)({ const Value t213229 = P14_88605; ({ const Value t213230[] = {D9_88606}; invoke(t213229, NM(181), SITE(134973), t213230, uint32_t(1)); }); });
(void)({ const Value t213231[] = {P14_88605, D9_88606, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3834, undefined, t213231, uint32_t(5)); });
(void)({ const Value t213232[] = {P14_88605, D9_88606, Value(52.0), Value(60.0), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3835, undefined, t213232, uint32_t(7)); });
(void)({ const Value t213233[] = {P14_88605, D9_88606, Value(32.0), Value(38.0), Value(43.0), TX(1355), Value(0.22)}; call(G.band4_3835, undefined, t213233, uint32_t(7)); });
Value W8_88607 = TX(12360);
(void)({ const Value t213234[] = {P14_88605, W8_88607, TX(12361), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3837, undefined, t213234, uint32_t(6)); });
{ double y_88612 = 109.0;
for (; (y_88612 < 133.0); (void)(y_88612 = (y_88612 + 2.0))) {
(void)({ const Value t213236 = P14_88605; ({ const Value t213237[] = {glue({TX(1643), Value((-(56.4 - ((y_88612 - 109.0) * 0.37)))), TX(1), Value(y_88612), TX(2528), Value((y_88612 - 1.4)), TX(197), Value((56.4 - ((y_88612 - 109.0) * 0.37))), TX(1), Value(y_88612)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t213236, NM(183), SITE(134974), t213237, uint32_t(4)); }); });
} }
(void)({ const Value t213238 = P14_88605; ({ const Value t213239[] = {TX(12362), Value(0.4), TX(2505), Value(0.35)}; invoke(t213238, NM(1804), SITE(134975), t213239, uint32_t(4)); }); });
(void)({ const Value t213240 = P14_88605; ({ const Value t213241[] = {TX(12363), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213240, NM(236), SITE(134976), t213241, uint32_t(4)); }); });
Value K_88608 = TX(12364);
(void)({ const Value t213242 = P14_88605; ({ const Value t213243[] = {TX(12365), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t213242, NM(236), SITE(134977), t213243, uint32_t(4)); }); });
(void)({ const Value t213244 = P14_88605; ({ const Value t213245[] = {TX(12366), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.34)})})}; invoke(t213244, NM(236), SITE(134978), t213245, uint32_t(4)); }); });
(void)({ const Value t213246 = P14_88605; ({ const Value t213247[] = {K_88608, Value(0.55), TX(2505), Value(0.85)}; invoke(t213246, NM(1804), SITE(134979), t213247, uint32_t(4)); }); });
(void)({ const Value t213248 = P14_88605; ({ const Value t213249[] = {TX(12367), Value(0.35), TX(2505), Value(0.4)}; invoke(t213248, NM(183), SITE(134980), t213249, uint32_t(4)); }); });
(void)({ const Value t213250 = P14_88605; ({ const Value t213251[] = {({ const Value t213252[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3832, undefined, t213252, uint32_t(3)); }), TX(1416)}; invoke(t213250, NM(181), SITE(134981), t213251, uint32_t(2)); }); });
(void)({ const Value t213253 = P14_88605; ({ const Value t213254[] = {({ const Value t213255[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3832, undefined, t213255, uint32_t(3)); }), TX(2549)}; invoke(t213253, NM(181), SITE(134982), t213254, uint32_t(2)); }); });
(void)({ const Value t213256 = P14_88605; ({ const Value t213257[] = {({ const Value t213258[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3833, undefined, t213258, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213256, NM(181), SITE(134983), t213257, uint32_t(3)); }); });
Value L3_88609 = TX(12368);
(void)({ const Value t213259 = P14_88605; ({ const Value t213260[] = {L3_88609, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t213259, NM(96), SITE(134984), t213260, uint32_t(2)); }); });
(void)({ const Value t213261 = P14_88605; ({ const Value t213262[] = {TX(46), TX(12369), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213261, NM(257), SITE(134985), t213262, uint32_t(3)); }); });
(void)({ const Value t213263 = P14_88605; ({ const Value t213264[] = {TX(1857), TX(12370), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t213263, NM(257), SITE(134986), t213264, uint32_t(3)); }); });
(void)({ const Value t213265 = P14_88605; ({ const Value t213266[] = {TX(2524), TX(12371), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t213265, NM(257), SITE(134987), t213266, uint32_t(3)); }); });
{ double y_88613 = 75.0;
for (; (y_88613 < 84.0); (void)(y_88613 = (y_88613 + 1.4))) {
(void)({ const Value t213268 = P14_88605; ({ const Value t213269[] = {glue({TX(1643), Value((47.0 + ((y_88613 - 73.0) * 0.4))), TX(1), Value(y_88613), TX(12372), Value((y_88613 + 1.0))}), Value(0.2), TX(1424), Value(0.35)}; invoke(t213268, NM(1804), SITE(134988), t213269, uint32_t(4)); }); });
} }
(void)({ const Value t213270 = P14_88605; ({ const Value t213271[] = {L3_88609, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t213270, NM(1805), SITE(134989), t213271, uint32_t(4)); }); });
(void)({ const Value t213272 = P14_88605; ({ const Value t213273[] = {L3_88609, Value(0.5), TX(2505), Value(0.85)}; invoke(t213272, NM(1804), SITE(134990), t213273, uint32_t(4)); }); });
(void)({ const Value t213274 = P14_88605; ({ const Value t213275[] = {TX(12373), Value(0.5), TX(2505), Value(0.7)}; invoke(t213274, NM(1804), SITE(134991), t213275, uint32_t(4)); }); });
(void)({ const Value t213276 = P14_88605; ({ const Value t213277[] = {TX(12374), Value(0.4), TX(2505), Value(0.5)}; invoke(t213276, NM(1804), SITE(134992), t213277, uint32_t(4)); }); });
(void)({ const Value t213278 = P14_88605; ({ const Value t213279[] = {TX(12375), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213278, NM(1805), SITE(134993), t213279, uint32_t(4)); }); });
Value N8_88610 = TX(12376);
(void)({ const Value t213280 = P14_88605; ({ const Value t213281[] = {N8_88610, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t213280, NM(236), SITE(134994), t213281, uint32_t(4)); }); });
(void)({ const Value t213282 = P14_88605; ({ const Value t213283[] = {TX(12377), Value(0.4), TX(2505), Value(0.6)}; invoke(t213282, NM(183), SITE(134995), t213283, uint32_t(4)); }); });
(void)({ const Value t213284 = P14_88605; ({ const Value t213285[] = {({ const Value t213286[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3833, undefined, t213286, uint32_t(5)); }), TX(1424)}; invoke(t213284, NM(181), SITE(134996), t213285, uint32_t(2)); }); });
for (Walk t213287(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t213287.next();) { Value x_88614 = t213287.now();
(void)({ const Value t213288 = P14_88605; ({ const Value t213289[] = {({ const Value t213290[] = {x_88614, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3833, undefined, t213290, uint32_t(4)); }), TX(1416)}; invoke(t213288, NM(181), SITE(134997), t213289, uint32_t(2)); }); });
}
(void)({ const Value t213291 = P14_88605; ({ const Value t213292[] = {TX(12378), Value(0.35), TX(2505), Value(0.45)}; invoke(t213291, NM(183), SITE(134998), t213292, uint32_t(4)); }); });
(void)({ const Value t213293 = P14_88605; ({ const Value t213294[] = {TX(12379), Value(0.4), TX(2505), Value(0.45)}; invoke(t213293, NM(1804), SITE(134999), t213294, uint32_t(4)); }); });
(void)({ const Value t213295 = P14_88605; ({ const Value t213296[] = {TX(12380), Value(0.5), TX(1766), Value(0.8)}; invoke(t213295, NM(183), SITE(135000), t213296, uint32_t(4)); }); });
(void)({ const Value t213297 = P14_88605; ({ const Value t213298[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t213297, NM(573), SITE(135001), t213298, uint32_t(4)); }); });
(void)({ const Value t213299 = P14_88605; ({ const Value t213300[] = {TX(12381), TX(1424)}; invoke(t213299, NM(181), SITE(135002), t213300, uint32_t(2)); }); });
(void)({ const Value t213301 = P14_88605; ({ const Value t213302[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t213301, NM(743), SITE(135003), t213302, uint32_t(5)); }); });
Value G16_88611 = TX(12382);
(void)({ const Value t213303 = P14_88605; ({ const Value t213304[] = {({ const Value t213305[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3833, undefined, t213305, uint32_t(4)); }), TX(1416)}; invoke(t213303, NM(181), SITE(135004), t213304, uint32_t(2)); }); });
(void)({ const Value t213306 = P14_88605; ({ const Value t213307[] = {G16_88611}; invoke(t213306, NM(181), SITE(135005), t213307, uint32_t(1)); }); });
(void)({ const Value t213308 = P14_88605; ({ const Value t213309[] = {G16_88611, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t213308, NM(236), SITE(135006), t213309, uint32_t(4)); }); });
(void)({ const Value t213310 = P14_88605; ({ const Value t213311[] = {G16_88611, Value(0.4), TX(2505), Value(0.65)}; invoke(t213310, NM(183), SITE(135007), t213311, uint32_t(4)); }); });
(void)({ const Value t213312 = P14_88605; ({ const Value t213313[] = {TX(1421), TX(12383)}; invoke(t213312, NM(257), SITE(135008), t213313, uint32_t(2)); }); });
if (!truthy(get(get(P14_88605, NM(112), SITE(135009)), NM(978), SITE(135010)))) {
{
Value U2_88615 = TX(12384); Value T4_88616 = TX(12385);
(void)({ const Value t213314 = P14_88605; ({ const Value t213315[] = {T4_88616}; invoke(t213314, NM(181), SITE(135011), t213315, uint32_t(1)); }); });
(void)({ const Value t213316 = P14_88605; ({ const Value t213317[] = {T4_88616, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t213316, NM(236), SITE(135012), t213317, uint32_t(4)); }); });
(void)({ const Value t213318 = P14_88605; ({ const Value t213319[] = {T4_88616, Value(0.35), TX(2505), Value(0.6)}; invoke(t213318, NM(183), SITE(135013), t213319, uint32_t(4)); }); });
(void)({ const Value t213320 = P14_88605; ({ const Value t213321[] = {U2_88615}; invoke(t213320, NM(96), SITE(135014), t213321, uint32_t(1)); }); });
(void)({ const Value t213322 = P14_88605; ({ const Value t213323[] = {U2_88615, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t213322, NM(1805), SITE(135015), t213323, uint32_t(4)); }); });
(void)({ const Value t213324 = P14_88605; ({ const Value t213325[] = {TX(12386), Value(0.3), TX(2505), Value(0.35)}; invoke(t213324, NM(1804), SITE(135016), t213325, uint32_t(4)); }); });
(void)({ const Value t213326 = P14_88605; ({ const Value t213327[] = {U2_88615, Value(0.4), TX(2505), Value(0.65)}; invoke(t213326, NM(1804), SITE(135017), t213327, uint32_t(4)); }); });
}
}
return undefined;
}
// p 128230
Value f15089(double r_88794, double t_88795, double c2_88790, double s2_88791) { 
return glue({({ const Value t214406 = Value(((r_88794 * c2_88790) - (t_88795 * s2_88791))); ({ const Value t214407[] = {Value(2.0)}; invoke(t214406, NM(174), SITE(135439), t214407, uint32_t(1)); }); }), TX(1), ({ const Value t214408 = Value(((r_88794 * s2_88791) + (t_88795 * c2_88790))); ({ const Value t214409[] = {Value(2.0)}; invoke(t214408, NM(174), SITE(135440), t214409, uint32_t(1)); }); })});
}
// draw 130702
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89555 = c[0]; Value L3_89556 = c[1]; Value X_89557 = c[2]; 
(void)({ const Value t219062[] = {P14_89555, L3_89556, X_89557, made(SHAPE(2101), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3965, undefined, t219062, uint32_t(4)); });
return undefined;
}
// draw 130908
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89709 = c[0]; Value L3_89710 = c[1]; Value X_89711 = c[2]; 
const Value t219423 = listOf(({ const Value t219422[] = {P14_89709, L3_89710, X_89711, made(SHAPE(2086), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3953, undefined, t219422, uint32_t(4)); })); Value x_89712 = element(t219423, 0.0); Value y_89713 = element(t219423, 1.0);
(void)({ const Value t219424[] = {P14_89709, ({ const Value t219425[] = {Value((num(x_89712) * 0.56)), Value(0.0), Value((num(x_89712) * 0.5)), Value((num(y_89713) - 3.0))}; call(G.between4_3964, undefined, t219425, uint32_t(4)); }), Value(0.0), y_89713, Value(0.08)}; call(G.raise_3956, undefined, t219424, uint32_t(5)); });
(void)({ const Value t219426[] = {P14_89709, ({ const Value t219427[] = {Value((num(x_89712) * 0.56)), Value(0.0), Value((num(x_89712) * 0.5)), Value((num(y_89713) - 3.0))}; call(G.two5_3962, undefined, t219427, uint32_t(4)); }), Value(0.34)}; call(G.fold_3955, undefined, t219426, uint32_t(3)); });
(void)({ const Value t219428[] = {P14_89709, Value((num(x_89712) * 0.34)), Value(14.0)}; call(G.jets_3961, undefined, t219428, uint32_t(3)); });
return undefined;
}
// constructor 131284
Value w15312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_89976 = c[0]; 
(void)({ const Value t219807 = say5_89976; set(self, NM(967), t219807, SITE(137236)); t219807; });
(void)({ const Value t219808 = null; set(self, NM(236), t219808, SITE(137237)); t219808; });
(void)({ const Value t219809 = Value(array()); set(self, NM(3250), t219809, SITE(137238)); t219809; });
return self;
}
// at 131371
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90014 = c[0]; 
if (truthy(({ const Value t219890 = get(q2_90014, NM(3080), SITE(137327)); !truthy(t219890) ? t219890 : Value(({ Value t219889 = element(get(q2_90014, NM(3080), SITE(137328)), 0.0); !equal(t219889, get(self, NM(2616), SITE(137329))); })); }))) {
{
(void)({ const Value t219891 = element(get(q2_90014, NM(3080), SITE(137330)), 0.0); set(self, NM(2616), t219891, SITE(137331)); t219891; });
(void)({ const Value t219892 = get(self, NM(1432), SITE(137332)); ({ const Value t219893[] = {element(get(q2_90014, NM(3080), SITE(137333)), 1.0)}; invoke(t219892, NM(3080), SITE(137334), t219893, uint32_t(1)); }); });
(void)({ Value t219895; t219895 = ({ const Value t219896 = get(self, NM(1988), SITE(137335)); if (t219896.none()) goto L219894; invoke(t219896, NM(913), SITE(137336), nullptr, uint32_t(0)); }); L219894: t219895; });
(void)({ const Value t219897 = null; set(self, NM(1988), t219897, SITE(137337)); t219897; });
(void)({ const Value t219898 = construct(global(NM(396), SITE(137338)), nullptr, uint32_t(0)); set(self, NM(2083), t219898, SITE(137339)); t219898; });
}
}
(void)({ const Value t219899 = q2_90014; set(self, NM(554), t219899, SITE(137340)); t219899; });
if (truthy(({ const Value t219900 = get(q2_90014, NM(120), SITE(137341)); !truthy(t219900) ? t219900 : Value(!truthy(get(self, NM(94), SITE(137342)))); }))) {
(void)({ const Value t219901 = self; ({ const Value t219902[] = {q2_90014}; invoke(t219901, NM(490), SITE(137343), t219902, uint32_t(1)); }); });
}
return undefined;
}
// function 132084
Value w15407(const Call& c) { (void)c;   const double len2_90339 = num(c.fn->held_()[0]);  Value v_90361 = c[0]; 
return Value((num(v_90361) / len2_90339));
}
// stamp 132159
Value w15416(const Call& c) { (void)c;   Box* L3_90390 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_90394 = c[0]; 
(void)(L3_90390->v = get(K_90394, NM(171), SITE(138307)));
return K_90394;
}
// far 132218
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90425 = c[0]; Value wide4_90426 = c[1]; Value O2_90427 = c[2]; 
Value gl_90428 = get(self, NM(312), SITE(138360)); Value N8_90429 = get(get(get(self, NM(1385), SITE(138361)), NM(1667), SITE(138362)), NM(197), SITE(138363));
(void)({ const Value t220950 = gl_90428; ({ const Value t220951[] = {TX(8500), made(SHAPE(429), {Value(0.0)})}; invoke(t220950, NM(599), SITE(138364), t220951, uint32_t(2)); }); });
Box* was_90430 = box(null);

for (Walk t220952(({ const Value t220954 = ({ Arr* t220953 = array(1); spread(t220953, wide4_90426); Value{t220953}; }); ({ const Value t220955[] = {Value(function(w15426, "", 2, {}, 2))}; invoke(t220954, NM(67), SITE(138365), t220955, uint32_t(1)); }); })); t220952.next();) { Value q2_90436 = t220952.now();
{ Value n3_90437 = lengthOf(get(q2_90436, NM(440), SITE(138366)), SITE(138367));
for (; truthy(({ const double t220957 = num(n3_90437); n3_90437 = Value((t220957 - 1.0)); t220957; })); ) {
{
Value i_90438 = ({ Value t220958 = get(q2_90436, NM(440), SITE(138368)); element(t220958, n3_90437); });
if ((!truthy(({ Value t220960; t220960 = ({ const Value t220961 = i_90438; if (t220961.none()) goto L220959; get(t220961, NM(235), SITE(138369)); }); L220959: t220960; })) || !equal(get(get(i_90438, NM(235), SITE(138370)), NM(56), SITE(138371)), TX(8500)))) {
continue;
}
Value f3_90439 = ({ const Value t220962 = N8_90429; ({ const Value t220963[] = {Value(std::floor(({ Value t220964 = get(i_90438, NM(83), SITE(138372)); (num(t220964) / G.CHUNK_3378); })))}; invoke(t220962, NM(176), SITE(138373), t220963, uint32_t(1)); }); });
if (truthy(({ Value t220966; t220966 = ({ const Value t220968 = ({ const Value t220967 = f3_90439; if (t220967.none()) goto L220965; get(t220967, NM(440), SITE(138374)); }); ({ const Value t220969[] = {Value(function(w15427, "", 1, {}, 2))}; invoke(t220968, NM(55), SITE(138375), t220969, uint32_t(1)); }); }); L220965: t220966; }))) {
continue;
}
(void)f15425(q2_90436, i_90438, was_90430, gl_90428, O2_90427);
}
} }
}
for (Walk t220970(near13_90425); t220970.next();) { Value q2_90441 = t220970.now();
for (Walk t220971(get(q2_90441, NM(440), SITE(138376))); t220971.next();) { Value i_90442 = t220971.now();
if (truthy(({ const Value t220976 = ({ const Value t220975 = ({ Value t220973; t220973 = ({ const Value t220974 = i_90442; if (t220974.none()) goto L220972; get(t220974, NM(235), SITE(138377)); }); L220972: t220973; }); !truthy(t220975) ? t220975 : get(i_90442, NM(122), SITE(138378)); }); !truthy(t220976) ? t220976 : Value(equal(get(get(i_90442, NM(235), SITE(138379)), NM(56), SITE(138380)), TX(8500))); }))) {
(void)f15425(q2_90441, i_90442, was_90430, gl_90428, O2_90427);
}
}
}
(void)({ const Value t220977 = self; invoke(t220977, NM(1584), SITE(138381), nullptr, uint32_t(0)); });
return undefined;
}
// sure 133120
Value w15481(const Call& c) { Globals& G = *now_; (void)c;     Value o_90901 = c[0]; Value f3_90902 = c[1]; 
{ try {
return call(f3_90902, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t222172) { (void)t222172; Value e_90903 = t222172.v;
Value k_90904 = glue({get(o_90901, NM(135), SITE(139380))});
if (!truthy(({ const Value t222173 = G.told_4068; ({ const Value t222174[] = {k_90904}; invoke(t222173, NM(57), SITE(139381), t222174, uint32_t(1)); }); }))) {
{
(void)({ const Value t222175 = G.told_4068; ({ const Value t222176[] = {k_90904}; invoke(t222175, NM(232), SITE(139382), t222176, uint32_t(1)); }); });
(void)({ const Value t222177 = global(NM(2280), SITE(139383)); ({ const Value t222178[] = {TX(13423), k_90904, get(e_90903, NM(2597), SITE(139384))}; invoke(t222177, NM(36), SITE(139385), t222178, uint32_t(3)); }); });
}
}
return null;
} }
}
// bodies 134462
Value w15611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91604 = c[0]; Value far7_91605 = c[1]; Value K_91606 = c[2]; Value L3_91607 = c[3]; Value lit6_91608 = c[4]; Value O2_91609 = c[5]; Value seen2_91610 = c[6]; Value roofed3_91611 = c[7]; 
Value gl_91612 = get(self, NM(312), SITE(141268)); Value g_91613 = get(gl_91612, NM(236), SITE(141269)); Value sun_91614 = get(get(K_91606, NM(321), SITE(141270)), NM(262), SITE(141271)); double a2_91616 = Jmax(0.02, std::sin(num(get(sun_91614, NM(324), SITE(141272)))));
(void)({ const Value t224296 = g_91613; ({ const Value t224297[] = {get(g_91613, NM(1672), SITE(141273))}; invoke(t224296, NM(3222), SITE(141274), t224297, uint32_t(1)); }); });
(void)({ const Value t224298 = gl_91612; ({ const Value t224299[] = {TX(660), made(SHAPE(2168), {Value(0.0), seen2_91610, Value(0.0), listed({Value(({ double t224300 = std::sin(num(get(sun_91614, NM(327), SITE(141275)))); (t224300 * std::cos(num(get(sun_91614, NM(324), SITE(141276))))); })), Value(a2_91616), Value(({ double t224301 = (-std::cos(num(get(sun_91614, NM(327), SITE(141277))))); (t224301 * std::cos(num(get(sun_91614, NM(324), SITE(141278))))); }))}), Value((truthy(roofed3_91611) ? 0.0 : ({ double t224303 = Jmin(1.0, num(get(L3_91607, NM(282), SITE(141279)))); (t224303 * num(({ const Value t224302[] = {Value(std::sin(num(get(sun_91614, NM(324), SITE(141280))))), Value((-0.02)), Value(0.06)}; call(G.ease_223, undefined, t224302, uint32_t(3)); }))); }))), listed({Value(f15612(0.0, L3_91607)), Value(f15612(1.0, L3_91607)), Value(f15612(2.0, L3_91607))}), listed({Value(f15612(3.0, L3_91607)), Value(f15612(4.0, L3_91607)), Value(f15612(5.0, L3_91607))})})}; invoke(t224298, NM(599), SITE(141281), t224299, uint32_t(2)); }); });

{ Value n3_91623 = lengthOf(near13_91604, SITE(141282));
for (; truthy(({ const double t224305 = num(n3_91623); n3_91623 = Value((t224305 - 1.0)); t224305; })); ) {
{
Value q2_91624 = element(near13_91604, n3_91623);
bool on13_91625 = false;
for (Walk t224306(get(q2_91624, NM(440), SITE(141283))); t224306.next();) { Value i_91626 = t224306.now();
if (truthy(({ Value t224308; t224308 = ({ const Value t224309 = i_91626; if (t224309.none()) goto L224307; get(t224309, NM(444), SITE(141284)); }); L224307: t224308; }))) {
{
if (!on13_91625) {
{
(void)({ const Value t224310 = gl_91612; ({ const Value t224311[] = {TX(2491), ({ const Value t224312[] = {q2_91624}; call(O2_91609, undefined, t224312, uint32_t(1)); })}; invoke(t224310, NM(179), SITE(141285), t224311, uint32_t(2)); }); });
(void)(on13_91625 = true);
}
}
(void)f15613(i_91626, gl_91612, lit6_91608);
}
}
}
}
} }
Value edge5_91618 = ({ const Value t224313 = near13_91604; ({ const Value t224314[] = {Value(function(w15615, "", 1, {K_91606, seen2_91610}, 2))}; invoke(t224313, NM(52), SITE(141286), t224314, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_91618, SITE(141287)))) {
{
(void)({ const Value t224315 = gl_91612; ({ const Value t224316[] = {TX(13448), Value(1.0)}; invoke(t224315, NM(179), SITE(141288), t224316, uint32_t(2)); }); });

(void)({ const Value t224317 = g_91613; ({ const Value t224318[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t224317, NM(3345), SITE(141289), t224318, uint32_t(4)); }); });
(void)f15617(edge5_91618, gl_91612, O2_91609, lit6_91608);
(void)({ const Value t224319 = g_91613; ({ const Value t224320[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224319, NM(3345), SITE(141290), t224320, uint32_t(4)); }); });
(void)({ const Value t224321 = g_91613; ({ const Value t224322[] = {get(g_91613, NM(1672), SITE(141291))}; invoke(t224321, NM(1673), SITE(141292), t224322, uint32_t(1)); }); });
(void)({ const Value t224323 = g_91613; ({ const Value t224324[] = {get(g_91613, NM(3293), SITE(141293))}; invoke(t224323, NM(3294), SITE(141294), t224324, uint32_t(1)); }); });
(void)f15617(edge5_91618, gl_91612, O2_91609, lit6_91608);
(void)({ const Value t224325 = g_91613; ({ const Value t224326[] = {get(g_91613, NM(1672), SITE(141295))}; invoke(t224325, NM(3222), SITE(141296), t224326, uint32_t(1)); }); });
(void)({ const Value t224327 = gl_91612; ({ const Value t224328[] = {TX(13448), Value(0.0)}; invoke(t224327, NM(179), SITE(141297), t224328, uint32_t(2)); }); });
}
}
(void)({ const Value t224329 = gl_91612; ({ const Value t224330[] = {TX(13449), Value(1000000.0)}; invoke(t224329, NM(179), SITE(141298), t224330, uint32_t(2)); }); });
for (Walk t224331(far7_91605); t224331.next();) { Value q2_91632 = t224331.now();
{
(void)({ const Value t224332 = gl_91612; ({ const Value t224333[] = {TX(2491), ({ const Value t224334 = self; ({ const Value t224335[] = {q2_91632, get(self, NM(805), SITE(141299))}; invoke(t224334, NM(3353), SITE(141300), t224335, uint32_t(2)); }); })}; invoke(t224332, NM(179), SITE(141301), t224333, uint32_t(2)); }); });
(void)f15613(q2_91632, gl_91612, lit6_91608);
}
}
(void)({ const Value t224336 = g_91613; ({ const Value t224337[] = {get(g_91613, NM(1672), SITE(141302))}; invoke(t224336, NM(1673), SITE(141303), t224337, uint32_t(1)); }); });
return undefined;
}
// farSpot 134807
Value w15644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91885 = c[0]; Value e_91886 = c[1]; 
Value T4_91887 = get(self, NM(1432), SITE(141839));
if ((!equal(get(q2_91885, NM(101), SITE(141840)), T4_91887) || ({ Value t224946 = get(q2_91885, NM(98), SITE(141841)); !equal(t224946, get(T4_91887, NM(98), SITE(141842))); }))) {
{
Value p_91888 = ({ const Value t224947 = T4_91887; ({ const Value t224948[] = {get(q2_91885, NM(83), SITE(141843)), Value(object())}; invoke(t224947, NM(53), SITE(141844), t224948, uint32_t(2)); }); }); Value l_91889 = ({ const Value t224949[] = {({ const Value t224950 = T4_91887; ({ const Value t224951[] = {get(q2_91885, NM(83), SITE(141845)), Value(object())}; invoke(t224950, NM(981), SITE(141846), t224951, uint32_t(2)); }); }), Value((30.0 - num(get(q2_91885, NM(108), SITE(141847)))))}; call(G.bow2_3190, undefined, t224949, uint32_t(2)); });
(void)({ const Value t224952 = T4_91887; set(q2_91885, NM(101), t224952, SITE(141848)); t224952; });
(void)({ const Value t224953 = get(T4_91887, NM(98), SITE(141849)); set(q2_91885, NM(98), t224953, SITE(141850)); t224953; });
(void)({ const Value t224954 = get(p_91888, NM(95), SITE(141851)); set(q2_91885, NM(95), t224954, SITE(141852)); t224954; });
(void)({ const Value t224956 = ({ Value t224955 = get(p_91888, NM(7), SITE(141853)); add(t224955, Value((std::cos(num(get(p_91888, NM(95), SITE(141854)))) * num(l_91889)))); }); set(q2_91885, NM(7), t224956, SITE(141855)); t224956; });
(void)({ const Value t224958 = ({ Value t224957 = get(p_91888, NM(108), SITE(141856)); add(t224957, Value((std::sin(num(get(p_91888, NM(95), SITE(141857)))) * num(l_91889)))); }); set(q2_91885, NM(1287), t224958, SITE(141858)); t224958; });
if (truthy(get(q2_91885, NM(637), SITE(141859)))) {
{
double R3_91890 = Jmax(400.0, (({ Value t224959 = get(q2_91885, NM(223), SITE(141860)); (num(t224959) - num(get(q2_91885, NM(222), SITE(141861)))); }) * 0.4)); Value A3_91891 = ({ const Value t224960 = T4_91887; ({ const Value t224961[] = {Value((num(get(q2_91885, NM(83), SITE(141862))) - R3_91890)), Value(object())}; invoke(t224960, NM(53), SITE(141863), t224961, uint32_t(2)); }); }); Value B12_91892 = ({ const Value t224962 = T4_91887; ({ const Value t224963[] = {add(get(q2_91885, NM(83), SITE(141864)), Value(R3_91890)), Value(object())}; invoke(t224962, NM(53), SITE(141865), t224963, uint32_t(2)); }); }); double a2_91893 = ({ const double t224967 = ({ double t224966 = ({ Value t224964 = get(B12_91892, NM(7), SITE(141866)); (num(t224964) - num(get(A3_91891, NM(7), SITE(141867)))); }); std::atan2(t224966, ({ Value t224965 = get(A3_91891, NM(108), SITE(141868)); (num(t224965) - num(get(B12_91892, NM(108), SITE(141869)))); })); }); set(q2_91885, NM(95), Value(t224967), SITE(141870)); t224967; });
double far7_91894 = 0.0;
{ double e2_91896 = (-1.0);
for (; (e2_91896 <= 1.0); (void)(e2_91896 = (e2_91896 + 0.1))) {
{
Value w_91897 = ({ const Value t224969 = T4_91887; ({ const Value t224970[] = {({ Value t224971 = get(q2_91885, NM(83), SITE(141871)); add(t224971, Value((e2_91896 * R3_91890))); }), Value(object())}; invoke(t224969, NM(53), SITE(141872), t224970, uint32_t(2)); }); });
(void)(far7_91894 = ({ double t224975 = far7_91894; Jmin(t224975, ({ double t224974 = (({ Value t224972 = get(w_91897, NM(7), SITE(141873)); (num(t224972) - num(get(p_91888, NM(7), SITE(141874)))); }) * std::cos(a2_91893)); (t224974 + (({ Value t224973 = get(w_91897, NM(108), SITE(141875)); (num(t224973) - num(get(p_91888, NM(108), SITE(141876)))); }) * std::sin(a2_91893))); })); }));
}
} }
double o_91895 = ({ double t224976 = (30.0 - num(get(q2_91885, NM(108), SITE(141877)))); Jmin(t224976, (far7_91894 - 300.0)); });
(void)({ const Value t224977 = add(get(p_91888, NM(7), SITE(141878)), Value((std::cos(a2_91893) * o_91895))); set(q2_91885, NM(7), t224977, SITE(141879)); t224977; });
(void)({ const Value t224978 = add(get(p_91888, NM(108), SITE(141880)), Value((std::sin(a2_91893) * o_91895))); set(q2_91885, NM(1287), t224978, SITE(141881)); t224978; });
}
}
}
}
return listed({Value(({ Value t224979 = get(q2_91885, NM(7), SITE(141882)); (num(t224979) - num(element(e_91886, 0.0))); })), Value(({ Value t224980 = get(q2_91885, NM(200), SITE(141883)); (num(t224980) - num(element(e_91886, 1.0))); })), Value(({ Value t224981 = get(q2_91885, NM(1287), SITE(141884)); (num(t224981) - num(element(e_91886, 2.0))); }))});
}
// speaker 135086
Value w15699(const Call& c) { (void)c;     Value D9_92166 = c[0]; Value b_92167 = c[1]; Value h4_92168 = c[2]; Value r_92169 = c[3]; Value t225470 = c[4]; if (t225470.undef()) t225470 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92170 = t225470; 
(void)({ const Value t225471 = D9_92166; ({ const Value t225472[] = {({ const Value t225473 = D9_92166; ({ const Value t225474[] = {b_92167, h4_92168, r_92169}; invoke(t225473, NM(15), SITE(142153), t225474, uint32_t(3)); }); }), col_92170}; invoke(t225471, NM(181), SITE(142154), t225472, uint32_t(2)); }); });
(void)({ const Value t225475 = D9_92166; ({ const Value t225476[] = {({ const Value t225477 = D9_92166; ({ const Value t225478[] = {b_92167, h4_92168, r_92169}; invoke(t225477, NM(15), SITE(142155), t225478, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t225475, NM(47), SITE(142156), t225476, uint32_t(4)); }); });
(void)({ const Value t225479 = D9_92166; ({ const Value t225480[] = {({ const Value t225481 = D9_92166; ({ const Value t225482[] = {b_92167, h4_92168, Value((num(r_92169) * 0.72))}; invoke(t225481, NM(15), SITE(142157), t225482, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t225479, NM(47), SITE(142158), t225480, uint32_t(4)); }); });
return undefined;
}
// function 137554
Value w15880(const Call& c) { (void)c;     Value p_92893 = c[0]; 
return element(p_92893, 0.0);
}
// wave 137664
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value o_92933 = c[0]; Value u_92934 = c[1]; 
(void)({ const Value t228376[] = {o_92933, Value(G.STAND2_4225), Value((-2.0)), Value((-8.0)), TX(2111), TX(959)}; call(G.pose2_4241, undefined, t228376, uint32_t(6)); });
(void)({ const Value t228377 = o_92933; const Value t228378 = Value(11.0); const Value t228379 = element(t228377, t228378); const Value t228380 = add(t228379, Value((0.13 * std::sin(((num(u_92934) * G.TAU62_4198) * 1.5))))); put(t228377, t228378, t228380); t228380; });
(void)({ const Value t228381 = o_92933; const Value t228382 = Value(12.0); const Value t228383 = element(t228381, t228382); const double t228384 = (num(t228383) - (0.03 * std::fabs(std::sin(((num(u_92934) * G.TAU62_4198) * 1.5))))); put(t228381, t228382, Value(t228384)); t228384; });
(void)({ const double t228385 = 1.0; put(o_92933, Value(13.0), Value(t228385)); t228385; });
return undefined;
}
// pick 138460
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_93133 = c[0]; Value list5_93134 = c[1]; 
Value old3_93135 = ({ const Value t228979 = element(get(self, NM(1271), SITE(144404)), name_93133); truthy(t228979) ? t228979 : ({ Value t228978 = get(self, NM(1271), SITE(144405)); ({ const Value t228977 = Value(array()); put(t228978, name_93133, t228977); t228977; }); }); });
Value w_93136 = Value(0.0);
for (Walk t228980(list5_93134); t228980.next();) { Value q2_93138 = t228980.now();
if (!truthy(({ const Value t228981 = old3_93135; ({ const Value t228982[] = {element(q2_93138, 1.0)}; invoke(t228981, NM(277), SITE(144406), t228982, uint32_t(1)); }); }))) {
(void)(w_93136 = ({ Value t228983 = w_93136; add(t228983, element(q2_93138, 0.0)); }));
}
}
if (!truthy(w_93136)) {
{
(void)({ const double t228984 = 0.0; set(old3_93135, NM(54), Value(t228984), SITE(144407)); t228984; });
return ({ const Value t228985 = self; ({ const Value t228986[] = {name_93133, list5_93134}; invoke(t228985, NM(919), SITE(144408), t228986, uint32_t(2)); }); });
}
}
double r_93137 = ({ Value t228987 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t228987) * num(w_93136)); });
for (Walk t228988(list5_93134); t228988.next();) { Value q2_93139 = t228988.now();
if (((less(element(q2_93139, 0.0), Value(0.0), 1) && !truthy(({ const Value t228989 = old3_93135; ({ const Value t228990[] = {element(q2_93139, 1.0)}; invoke(t228989, NM(277), SITE(144409), t228990, uint32_t(1)); }); }))) && ((r_93137 = ({ double t228991 = r_93137; (t228991 - num(element(q2_93139, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t228992 = old3_93135; ({ const Value t228993[] = {element(q2_93139, 1.0)}; invoke(t228992, NM(2), SITE(144410), t228993, uint32_t(1)); }); });
if (({ Value t228994 = lengthOf(old3_93135, SITE(144411)); less(t228994, Value(Jmin(2.0, (num(lengthOf(list5_93134, SITE(144412))) - 1.0))), 1); })) {
(void)({ const Value t228995 = old3_93135; invoke(t228995, NM(242), SITE(144413), nullptr, uint32_t(0)); });
}
return element(q2_93139, 1.0);
}
}
}
return element(element(list5_93134, 0.0), 1.0);
}
// driver 138639
Value w15968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93217 = c[0]; Value layer_93218 = c[1]; 
Value a2_93219 = ({ const Value t229300 = ({ const Value t229299[] = {TX(4414), x_93217, layer_93218}; construct(G.Actor2_4246, t229299, uint32_t(3)); }); set(self, NM(1658), t229300, SITE(144686)); t229300; });
(void)({ const Value t229303 = ({ const Value t229302 = ({ const Value t229301 = self; invoke(t229301, NM(641), SITE(144687), nullptr, uint32_t(0)); }); set(a2_93219, NM(91), t229302, SITE(144688)); t229302; }); set(a2_93219, NM(88), t229303, SITE(144689)); t229303; });
if (truthy(get(self, NM(872), SITE(144690)))) {
(void)({ const bool t229304 = false; set(a2_93219, NM(1046), Value(t229304), SITE(144691)); t229304; });
}
(void)({ const Value t229305 = get(self, NM(129), SITE(144692)); ({ const Value t229306[] = {a2_93219}; invoke(t229305, NM(2), SITE(144693), t229306, uint32_t(1)); }); });
return a2_93219;
}
// breath 138958
Value w15994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93395 = c[0]; Value dt_93396 = c[1]; Value v_93397 = c[2]; 
Value g_93398 = get(self, NM(3158), SITE(145189)); Value i_93399 = get(self, NM(3418), SITE(145190)); bool run9_93400 = (less(get(t_93395, NM(2321), SITE(145191)), Value(0.0), 1) && less(get(t_93395, NM(1839), SITE(145192)), Value(0.0), 1)); double n3_93401 = ({ Value t230058 = ({ const Value t230056 = get(t_93395, NM(0), SITE(145193)); truthy(t230056) ? t230056 : Value(0.0); }); (num(t230058) / num(({ const Value t230057 = get(i_93399, NM(1844), SITE(145194)); truthy(t230057) ? t230057 : Value(6000.0); }))); }); Value ped_93402 = ({ const Value t230060 = ({ const Value t230059 = get(t_93395, NM(2646), SITE(145195)); !t230059.none() ? t230059 : get(t_93395, NM(547), SITE(145196)); }); !t230060.none() ? t230060 : Value(0.0); }); Value pops_93403 = ({ const Value t230061 = get(get(self, NM(128), SITE(145197)), NM(3474), SITE(145198)); truthy(t230061) ? t230061 : Value(0.0); });
(void)({ const double t230063 = Jmax(0.0, ({ Value t230062 = get(self, NM(3429), SITE(145199)); (num(t230062) - (num(dt_93396) * 5.0)); })); set(self, NM(3429), Value(t230063), SITE(145200)); t230063; });
(void)({ const double t230065 = Jmax(0.0, ({ Value t230064 = get(self, NM(202), SITE(145201)); (num(t230064) - (num(dt_93396) * 6.0)); })); set(self, NM(202), Value(t230065), SITE(145202)); t230065; });
(void)({ const double t230067 = Jmax(0.0, ({ Value t230066 = get(self, NM(3427), SITE(145203)); (num(t230066) - (num(dt_93396) * 3.0)); })); set(self, NM(3427), Value(t230067), SITE(145204)); t230067; });
(void)({ const Value t230069 = (run9_93400 ? add(({ const Value t230068 = get(self, NM(2135), SITE(145205)); truthy(t230068) ? t230068 : Value(0.0); }), dt_93396) : Value(0.0)); set(self, NM(2135), t230069, SITE(145206)); t230069; });
if (!run9_93400) {
{
(void)({ const double t230070 = 0.0; set(self, NM(3421), Value(t230070), SITE(145207)); t230070; });
return undefined;
}
}
Value cold3_93404 = ({ const Value t230071[] = {Value(((52.0 - num(({ const Value t230072 = get(t_93395, NM(2514), SITE(145208)); !t230072.none() ? t230072 : Value(80.0); }))) / 30.0))}; call(G.clamp18_4203, undefined, t230071, uint32_t(1)); });
if (((less(cold3_93404, Value(0.0), 1) && less(v_93397, Value(12.0), 0)) && !truthy(get(i_93399, NM(2021), SITE(145209))))) {
{ Value k_93407 = ({ const Value t230074 = self; ({ const Value t230075[] = {Value(5.0), Value(((7.0 * num(cold3_93404)) + (4.0 * n3_93401))), dt_93396}; invoke(t230074, NM(2796), SITE(145210), t230075, uint32_t(3)); }); });
for (; truthy(({ const double t230076 = num(k_93407); k_93407 = Value((t230076 - 1.0)); t230076; })); ) {
(void)({ const Value t230077 = self; ({ const Value t230078[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_93404)}; invoke(t230077, NM(3444), SITE(145211), t230078, uint32_t(3)); }); });
} }
}
if (truthy(get(i_93399, NM(2021), SITE(145212)))) {
{
Value lack_93408 = ({ const Value t230079[] = {Value((1.1 - ({ Value t230082 = ({ const Value t230080 = get(t_93395, NM(1913), SITE(145213)); truthy(t230080) ? t230080 : Value(0.0); }); (num(t230082) / Jmax(0.3, num(({ const Value t230081 = get(i_93399, NM(1913), SITE(145214)); truthy(t230081) ? t230081 : Value(1.0); })))); })))}; call(G.clamp18_4203, undefined, t230079, uint32_t(1)); }); double soot_93409 = ({ double t230083 = (num(ped_93402) * (0.12 + (0.88 * num(lack_93408)))); (t230083 * (equal(get(self, NM(56), SITE(145215)), TX(1285)) ? 1.0 : 0.35)); });
if ((soot_93409 > 0.05)) {
{ Value k_93410 = ({ const Value t230085 = self; ({ const Value t230086[] = {Value(5.0), Value((34.0 * soot_93409)), dt_93396}; invoke(t230085, NM(2796), SITE(145216), t230086, uint32_t(3)); }); });
for (; truthy(({ const double t230087 = num(k_93410); k_93410 = Value((t230087 - 1.0)); t230087; })); ) {
(void)({ const Value t230088 = self; ({ const Value t230089[] = {Value(2.0), Value((1.3 + soot_93409)), Value((0.55 + (0.7 * soot_93409))), Value((1.0 + n3_93401))}; invoke(t230088, NM(3444), SITE(145217), t230089, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_93399, NM(56), SITE(145218)), TX(3614)) && equal(get(self, NM(909), SITE(145219)), Value(61.0)))) {
{
(void)({ const double t230094 = ((less(ped_93402, Value(0.08), 0) && (n3_93401 > 0.3)) ? Jmin(1.0, num(({ Value t230091 = ({ const Value t230090 = get(self, NM(3475), SITE(145220)); truthy(t230090) ? t230090 : Value(0.0); }); add(t230091, Value((num(dt_93396) * 0.3))); }))) : Jmax(0.0, ({ Value t230093 = ({ const Value t230092 = get(self, NM(3475), SITE(145221)); truthy(t230092) ? t230092 : Value(0.0); }); (num(t230093) - (num(dt_93396) * 0.7)); }))); set(self, NM(3475), Value(t230094), SITE(145222)); t230094; });
Value rich_93411 = (less(ped_93402, Value(0.08), 1) ? get(self, NM(3475), SITE(145223)) : Value(0.0));
{ Value k_93412 = ({ const Value t230096 = self; ({ const Value t230097[] = {Value(5.0), Value(({ double t230099 = ({ double t230098 = (7.0 + (12.0 * num(cold3_93404))); (t230098 + ((10.0 * n3_93401) * (0.4 + (0.6 * num(ped_93402))))); }); (t230099 + (30.0 * num(rich_93411))); })), dt_93396}; invoke(t230096, NM(2796), SITE(145224), t230097, uint32_t(3)); }); });
for (; truthy(({ const double t230100 = num(k_93412); k_93412 = Value((t230100 - 1.0)); t230100; })); ) {
(void)({ const Value t230101 = self; ({ const Value t230102[] = {Value(8.0), add(({ const Value t230103[] = {Value(1.3), Value(2.3)}; call(G.between3_3466, undefined, t230103, uint32_t(2)); }), rich_93411), Value(({ double t230104 = (1.0 + (0.4 * num(cold3_93404))); (t230104 + (0.5 * num(rich_93411))); }))}; invoke(t230101, NM(3444), SITE(145225), t230102, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_93399, NM(56), SITE(145226)), TX(3614))) {
{ Value k_93413 = ({ const Value t230106 = self; ({ const Value t230107[] = {Value(5.0), Value((5.0 + (9.0 * n3_93401))), dt_93396}; invoke(t230106, NM(2796), SITE(145227), t230107, uint32_t(3)); }); });
for (; truthy(({ const double t230108 = num(k_93413); k_93413 = Value((t230108 - 1.0)); t230108; })); ) {
(void)({ const Value t230109 = self; ({ const Value t230110[] = {Value(4.0), ({ const Value t230111[] = {Value(1.2), Value(2.2)}; call(G.between3_3466, undefined, t230111, uint32_t(2)); }), Value((0.9 + (less(cold3_93404, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t230109, NM(3444), SITE(145228), t230110, uint32_t(3)); }); });
} }
}
}
bool lift6_93405 = (less(get(self, NM(3421), SITE(145229)), Value(0.5), 1) && less(ped_93402, Value(0.12), 0)); bool shift_93406 = (less(get(t_93395, NM(2388), SITE(145230)), Value(0.0), 1) && !truthy(get(self, NM(3476), SITE(145231))));
(void)({ const bool t230112 = (less(ped_93402, Value(0.08), 0) && (n3_93401 > 0.55)); set(self, NM(479), Value(t230112), SITE(145232)); t230112; });
if (less(get(t_93395, NM(202), SITE(145233)), Value(0.0), 1)) {
(void)({ const double t230114 = ({ Value t230113 = get(self, NM(202), SITE(145234)); Jmax(num(t230113), num(get(t_93395, NM(202), SITE(145235)))); }); set(self, NM(202), Value(t230114), SITE(145236)); t230114; });
} else {
if (truthy(({ const Value t230118 = pops_93403; !truthy(t230118) ? t230118 : ({ const Value t230117 = ({ const Value t230116 = get(self, NM(479), SITE(145237)); !truthy(t230116) ? t230116 : Value(({ Value t230115 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); less(t230115, Value(((num(dt_93396) * 7.0) * num(pops_93403))), 0); })); }); truthy(t230117) ? t230117 : Value(((shift_93406 && (n3_93401 > 0.7)) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t230120 = ({ const Value t230119[] = {Value(0.4), Value(1.0)}; call(G.between3_3466, undefined, t230119, uint32_t(2)); }); set(self, NM(202), t230120, SITE(145238)); t230120; });
if (less(get(self, NM(202), SITE(145239)), Value(0.7), 1)) {
(void)({ const Value t230121 = self; ({ const Value t230122[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t230121, NM(3444), SITE(145240), t230122, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_93405 && equal(get(i_93399, NM(2020), SITE(145241)), TX(2726))) && less(get(t_93395, NM(1913), SITE(145242)), Value(0.35), 1)) && !truthy(get(i_93399, NM(2021), SITE(145243))))) {
{ double k_93414 = 0.0;
for (; (k_93414 < 4.0); (k_93414 = (k_93414 + 1.0))) {
(void)({ const Value t230124 = self; ({ const Value t230125[] = {Value(7.0), ({ Value t230126 = get(self, NM(222), SITE(145244)); add(t230126, (less(get(get(self, NM(128), SITE(145248)), NM(1915), SITE(145249)), Value(1.0), 1) ? Value((num(get(g_93398, NM(532), SITE(145245))) - 0.5)) : get(get(self, NM(128), SITE(145246)), NM(1915), SITE(145247)))); }), Value(0.5), ({ double t230127 = (num(v_93397) - 1.0); add(Value(t230127), call(G.bi_3465, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3464, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t230124, NM(795), SITE(145250), t230125, uint32_t(7)); }); });
} }
}
(void)({ const double t230129 = Jmax(num(ped_93402), ({ Value t230128 = get(self, NM(3421), SITE(145251)); (num(t230128) - (num(dt_93396) * 6.0)); })); set(self, NM(3421), Value(t230129), SITE(145252)); t230129; });
(void)({ const bool t230130 = less(get(t_93395, NM(2388), SITE(145253)), Value(0.0), 1); set(self, NM(3476), Value(t230130), SITE(145254)); t230130; });
if (less(get(self, NM(3428), SITE(145255)), Value(0.0), 1)) {
{
(void)({ const Value t230131 = self; const Value t230133 = get(t230131, NM(3428), SITE(145256)); const double t230134 = (num(t230133) - (num(dt_93396) * 0.9)); set(t230131, NM(3428), Value(t230134), SITE(145257)); t230134; });
if ((less(get(self, NM(3428), SITE(145258)), Value(0.72), 1) || (less(get(self, NM(3428), SITE(145259)), Value(0.2), 1) && less(get(self, NM(3428), SITE(145260)), Value(0.42), 0)))) {
{ Value k_93415 = ({ const Value t230136 = self; ({ const Value t230137[] = {Value(6.0), Value(60.0), dt_93396}; invoke(t230136, NM(2796), SITE(145261), t230137, uint32_t(3)); }); });
for (; truthy(({ const double t230138 = num(k_93415); k_93415 = Value((t230138 - 1.0)); t230138; })); ) {
(void)({ const Value t230139 = self; ({ const Value t230140[] = {Value(1.0), ({ Value t230141 = get(self, NM(222), SITE(145262)); add(t230141, Value((equal(get(self, NM(56), SITE(145265)), TX(1226)) ? (num(get(self, NM(1118), SITE(145263))) * 0.6) : (num(get(g_93398, NM(359), SITE(145264))) - 0.6)))); }), Value((num(get(g_93398, NM(428), SITE(145266))) * 0.72)), Value(({ double t230142 = (num(v_93397) - 1.5); (t230142 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t230143[] = {Value(6.0), Value(9.0)}; call(G.between3_3466, undefined, t230143, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t230139, NM(795), SITE(145267), t230140, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 139704
Value w16025(const Call& c) { (void)c;   const Value lh_93757 = c.fn->held_()[0];  Value p_93766 = c[0]; 
return Value(less(element(p_93766, 1.0), lh_93757, 3));
}
// pen7 139816
Value w16041(const Call& c) { (void)c;   const Value k_93812 = c.fn->held_()[0]; const double more7_93846 = num(c.fn->held_()[1]); const Value x_93809 = c.fn->held_()[2]; const Value col_93847 = c.fn->held_()[3]; const Value at14_93836 = c.fn->held_()[4];  Value r_93849 = c[0]; Value l2_93850 = restArgs(c, 1); 
(void)({ const double t231335 = ((num(r_93849) * num(k_93812)) + more7_93846); set(x_93809, NM(162), Value(t231335), SITE(146397)); t231335; });
(void)({ const Value t231336 = col_93847; set(x_93809, NM(158), t231336, SITE(146398)); t231336; });
(void)({ const Value t231337 = x_93809; invoke(t231337, NM(159), SITE(146399), nullptr, uint32_t(0)); });
(void)({ const Value t231338 = l2_93850; ({ const Value t231339[] = {Value(function(w16042, "", 2, {x_93809, at14_93836}, 2))}; invoke(t231338, NM(21), SITE(146400), t231339, uint32_t(1)); }); });
(void)({ const Value t231340 = x_93809; invoke(t231340, NM(163), SITE(146401), nullptr, uint32_t(0)); });
return undefined;
}
// one 139845
Value w16045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93856 = c[0]; Value v_93857 = c[1]; Value a2_93858 = c[2]; 
Value T4_93859 = get(self, NM(284), SITE(146412)); Value B12_93860 = get(a2_93858, NM(88), SITE(146413));
(void)({ const Value t231356 = (truthy(({ const Value t231355 = T4_93859; truthy(t231355) ? t231355 : get(self, NM(2547), SITE(146419)); })) ? ({ Obj* t231349 = object(3); copyInto(t231349, B12_93860); t231349->put(NM(48), ({ const Value t231350 = get(self, NM(2547), SITE(146414)); truthy(t231350) ? t231350 : get(B12_93860, NM(48), SITE(146415)); })); copyInto(t231349, (truthy(T4_93859) ? ({ const Value t231351 = global(NM(50), SITE(146416)); ({ const Value t231352[] = {({ const Value t231353 = listed({TX(657), TX(2492), TX(748), TX(13754), TX(13755), TX(4758)}); ({ const Value t231354[] = {Value(function(w16046, "", 1, {T4_93859, B12_93860}, 2))}; invoke(t231353, NM(16), SITE(146417), t231354, uint32_t(1)); }); })}; invoke(t231351, NM(1082), SITE(146418), t231352, uint32_t(1)); }); }) : Value(0.0))); Value{t231349}; }) : B12_93860); set(a2_93858, NM(91), t231356, SITE(146420)); t231356; });
Value X_93861 = ({ const Value t231357 = v_93857; ({ const Value t231358[] = {get(a2_93858, NM(7), SITE(146421))}; invoke(t231357, NM(83), SITE(146422), t231358, uint32_t(1)); }); }); Value k_93862 = get(v_93857, NM(135), SITE(146423)); double late3_93863 = ({ Value t231360 = get(a2_93858, NM(1136), SITE(146424)); (num(t231360) - num(({ const Value t231359 = get(a2_93858, NM(856), SITE(146425)); truthy(t231359) ? t231359 : Value(0.0); }))); });
if (((less(X_93861, Value((-40.0)), 0) || less(X_93861, add(get(v_93857, NM(4), SITE(146426)), Value(40.0)), 1)) || (late3_93863 < 0.0))) {
return undefined;
}
if (truthy(get(a2_93858, NM(3410), SITE(146427)))) {
(void)({ const Value t231362 = ({ const Value t231361[] = {Value((late3_93863 / num(get(a2_93858, NM(3410), SITE(146428)))))}; call(G.clamp18_4203, undefined, t231361, uint32_t(1)); }); set(a2_93858, NM(609), t231362, SITE(146429)); t231362; });
}
if (truthy(({ const Value t231365 = ({ const Value t231364 = get(a2_93858, NM(981), SITE(146430)); !truthy(t231364) ? t231364 : Value(({ Value t231363 = get(a2_93858, NM(1136), SITE(146431)); less(t231363, get(a2_93858, NM(981), SITE(146432)), 0); })); }); !truthy(t231365) ? t231365 : Value(!truthy(get(a2_93858, NM(2470), SITE(146433)))); }))) {
return undefined;
}
(void)({ const Value t231366 = x_93856; invoke(t231366, NM(31), SITE(146434), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231368 = get(a2_93858, NM(981), SITE(146435)); !truthy(t231368) ? t231368 : Value(({ Value t231367 = get(a2_93858, NM(1136), SITE(146436)); less(t231367, get(a2_93858, NM(981), SITE(146437)), 0); })); }))) {
{
Value d_93865 = get(self, NM(861), SITE(146438)); Value ox_93866 = ({ const Value t231369 = v_93857; ({ const Value t231370[] = {get(self, NM(222), SITE(146439))}; invoke(t231369, NM(83), SITE(146440), t231370, uint32_t(1)); }); });
(void)({ const Value t231371 = x_93856; invoke(t231371, NM(159), SITE(146441), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231372 = get(self, NM(851), SITE(146442)); !truthy(t231372) ? t231372 : get(a2_93858, NM(2470), SITE(146443)); }))) {
{
(void)({ const Value t231373 = self; ({ const Value t231374[] = {x_93856, ox_93866, get(v_93857, NM(8), SITE(146444)), k_93862}; invoke(t231373, NM(1081), SITE(146445), t231374, uint32_t(4)); }); });
if (({ Value t231375 = get(a2_93858, NM(1136), SITE(146446)); less(t231375, Value((num(get(a2_93858, NM(981), SITE(146447))) * 0.7)), 1); })) {
(void)({ const Value t231376 = x_93856; ({ const Value t231377[] = {add(ox_93866, Value((num(element(d_93865, 0.0)) * num(k_93862)))), Value(({ Value t231378 = get(v_93857, NM(8), SITE(146448)); (num(t231378) - (num(add(element(d_93865, 2.0), Value(0.02))) * num(k_93862))); })), Value((({ Value t231379 = element(d_93865, 1.0); (num(t231379) - num(element(d_93865, 0.0))); }) * num(k_93862))), Value((num(element(d_93865, 2.0)) * num(k_93862)))}; invoke(t231376, NM(214), SITE(146449), t231377, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t231380 = x_93856; ({ const Value t231381[] = {add(ox_93866, Value((num(element(d_93865, 0.0)) * num(k_93862)))), Value(({ Value t231382 = get(v_93857, NM(8), SITE(146450)); (num(t231382) - (num(element(d_93865, 3.0)) * num(k_93862))); })), Value((({ Value t231383 = element(d_93865, 1.0); (num(t231383) - num(element(d_93865, 0.0))); }) * num(k_93862))), Value((({ Value t231385 = element(d_93865, 3.0); (num(t231385) - num((({ Value t231384 = get(a2_93858, NM(1136), SITE(146451)); less(t231384, Value((num(get(a2_93858, NM(981), SITE(146452))) * 0.75)), 1); }) ? Value(0.0) : element(d_93865, 2.0)))); }) * num(k_93862)))}; invoke(t231380, NM(214), SITE(146453), t231381, uint32_t(4)); }); });
}
(void)({ const Value t231386 = x_93856; invoke(t231386, NM(290), SITE(146454), nullptr, uint32_t(0)); });
}
}
(void)f4710(x_93856, X_93861, get(v_93857, NM(8), SITE(146455)), k_93862, a2_93858);
(void)({ const Value t231387 = x_93856; invoke(t231387, NM(38), SITE(146456), nullptr, uint32_t(0)); });
return undefined;
}
// rand 140157
Value w16062(const Call& c) { (void)c;     Value n3_93983 = c[0]; 
double s2_93984 = (std::sin(((num(n3_93983) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_93984 - std::floor(s2_93984)));
}
// overlook 141277
Value w16166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_94629 = c[0]; Value t_94630 = c[1]; Value dt_94631 = c[2]; Value w_94632 = c[3]; Value k0_94633 = c[4]; 
Value c2_94634 = (truthy(({ Value t233404; t233404 = ({ const Value t233405 = get(self, NM(3516), SITE(148350)); if (t233405.none()) goto L233403; get(t233405, NM(120), SITE(148351)); }); L233403: t233404; })) ? get(get(self, NM(3516), SITE(148348)), NM(1035), SITE(148349)) : null); double to_94635 = (truthy(({ const Value t233411 = ({ const Value t233409 = ({ Value t233407; t233407 = ({ const Value t233408 = c2_94634; if (t233408.none()) goto L233406; get(t233408, NM(1976), SITE(148352)); }); L233406: t233407; }); !truthy(t233409) ? t233409 : Value(!less(get(t_94630, NM(1755), SITE(148353)), Value(0.0), 1)); }); !truthy(t233411) ? t233411 : Value(less(({ const Value t233410 = get(t_94630, NM(1754), SITE(148354)); truthy(t233410) ? t233410 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_94636 = ({ const Value t233412 = get(self, NM(3492), SITE(148355)); truthy(t233412) ? t233412 : Value(0.0); }); double u_94637 = ({ const double t233413 = (less(Value(to_94635), o_94636, 1) ? Jmin(1.0, num(add(o_94636, Value((num(dt_94631) * 0.9))))) : Jmax(0.0, (num(o_94636) - (num(dt_94631) * 0.9)))); set(self, NM(3492), Value(t233413), SITE(148356)); t233413; });
if (((u_94637 <= 0.0) || !truthy(({ Value t233415; t233415 = ({ const Value t233416 = c2_94634; if (t233416.none()) goto L233414; get(t233416, NM(53), SITE(148357)); }); L233414: t233415; })))) {
return cam_94629;
}
double e_94638 = ((u_94637 * u_94637) * (3.0 - (2.0 * u_94637)));
return ({ Obj* t233417 = object(4); copyInto(t233417, cam_94629); t233417->put(NM(53), f16167(get(cam_94629, NM(53), SITE(148358)), Value(0.28), e_94638)); t233417->put(NM(3413), ({ Value t233419 = get(cam_94629, NM(3413), SITE(148359)); f16167(t233419, ({ const Value t233418 = get(t_94630, NM(1754), SITE(148360)); truthy(t233418) ? t233418 : Value(0.0); }), e_94638); })); t233417->put(NM(1340), ({ Value t233421 = get(cam_94629, NM(1340), SITE(148361)); f16167(t233421, Value(Jmax(0.6, Jmin(1.1, (({ double t233420 = (0.4 * num(w_94632)); (t233420 / num(get(c2_94634, NM(53), SITE(148362)))); }) / num(k0_94633))))), e_94638); })); Value{t233417}; });
}
// tree 141688
Value w16187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94837 = c[0]; Value l_94838 = c[1]; Value r_94839 = c[2]; Value y_94840 = c[3]; Value H6_94841 = c[4]; Value t_94842 = c[5]; Value rival_94843 = c[6]; Value pos_94844 = c[7]; Value w_94845 = c[8]; Value h4_94846 = c[9]; 
if (truthy(({ const Value t234235 = get(self, NM(1474), SITE(149153)); !truthy(t234235) ? t234235 : ({ const Value t234233 = get(get(global(NM(5), SITE(149154)), NM(6), SITE(149155)), NM(18), SITE(149156)); ({ const Value t234234[] = {TX(4824)}; invoke(t234233, NM(2346), SITE(149157), t234234, uint32_t(1)); }); }); }))) {
(void)(H6_94841 = Value(({ Value t234240 = H6_94841; Value t234241 = (truthy(({ const bool t234237 = less(w_94845, h4_94846, 1); t234237 ? Value(t234237) : get(({ const Value t234236 = self; invoke(t234236, NM(268), SITE(149158), nullptr, uint32_t(0)); }), NM(1971), SITE(149159)); })) ? H6_94841 : Value(136.0)); Jmin(Jmin(num(t234240), num(t234241)), Jmax(88.0, ((num(({ const Value t234238 = get(self, NM(1474), SITE(149160)); ({ const Value t234239[] = {Value((num(r_94839) - (num(H6_94841) * 0.37))), r_94839}; invoke(t234238, NM(2286), SITE(149161), t234239, uint32_t(2)); }); })) - num(y_94840)) - 5.0))); })));
}
{
Value o_94851 = get(({ const Value t234242 = self; invoke(t234242, NM(268), SITE(149162), nullptr, uint32_t(0)); }), NM(479), SITE(149163));
if (less(o_94851, Value(0.0), 1)) {
(void)(H6_94841 = Value(({ Value t234243 = H6_94841; Jmin(num(t234243), Jmax(88.0, ((num(o_94851) - num(y_94840)) - 8.0))); })));
}
}
(void)({ const Value t234244 = listed({Value((num(r_94839) - (num(H6_94841) * 0.37))), y_94840, r_94839, add(y_94840, H6_94841)}); set(self, NM(2299), t234244, SITE(149164)); t234244; });
double W8_94847 = Jround((num(H6_94841) * 0.37)); bool up6_94848 = (equal(get(t_94842, NM(1755), SITE(149165)), Value(0.0)) && ({ Value t234245 = get(t_94842, NM(2396), SITE(149166)); !equal(t234245, ({ 0.0; undefined; })); })); double L3_94849 = ({ double t234253 = (num(r_94839) - W8_94847); Value t234254 = H6_94841; f4113(x_94837, t234253, y_94840, t234254, made(SHAPE(2252), {({ const Value t234246[] = {pos_94844, get(t_94842, NM(1755), SITE(149167)), get(t_94842, NM(1753), SITE(149168))}; call(G.beams2_3449, undefined, t234246, uint32_t(3)); }), (truthy(rival_94843) ? ({ const Value t234247[] = {get(rival_94843, NM(1754), SITE(149169)), get(t_94842, NM(1755), SITE(149170))}; call(G.beams2_3449, undefined, t234247, uint32_t(2)); }) : null), ({ const Value t234248 = get(t_94842, NM(261), SITE(149171)); truthy(t234248) ? t234248 : Value(0.0); }), get(self, NM(1737), SITE(149172)), Value((up6_94848 && !truthy(({ const bool t234252 = (equal(get(self, NM(1451), SITE(149173)), Value(2.0)) && !truthy(get(({ const Value t234249 = self; invoke(t234249, NM(268), SITE(149174), nullptr, uint32_t(0)); }), NM(299), SITE(149175)))); !t234252 ? Value(t234252) : ({ const Value t234250 = get(get(global(NM(5), SITE(149176)), NM(6), SITE(149177)), NM(18), SITE(149178)); ({ const Value t234251[] = {TX(4824)}; invoke(t234250, NM(2346), SITE(149179), t234251, uint32_t(1)); }); }); }))))})); });
(void)({ L3_94849; undefined; });
double slim4_94850 = (truthy(({ const bool t234256 = !truthy(get(({ const Value t234255 = self; invoke(t234255, NM(268), SITE(149180), nullptr, uint32_t(0)); }), NM(299), SITE(149181))); !t234256 ? Value(t234256) : get(self, NM(1700), SITE(149182)); })) ? 22.0 : 0.0);
if ((up6_94848 && equal(get(self, NM(1451), SITE(149183)), Value(2.0)))) {
(void)({ double t234262 = (num(add(l_94838, Value(142.0))) - slim4_94850); f4117(x_94837, t234262, ({ Value t234261 = add(y_94840, Value(24.0)); add(t234261, Value((truthy(({ const Value t234260 = get(({ const Value t234257 = self; invoke(t234257, NM(268), SITE(149184), nullptr, uint32_t(0)); }), NM(1971), SITE(149185)); !truthy(t234260) ? t234260 : ({ const Value t234259 = get(self, NM(1700), SITE(149186)); truthy(t234259) ? t234259 : Value(!truthy(get(({ const Value t234258 = self; invoke(t234258, NM(268), SITE(149187), nullptr, uint32_t(0)); }), NM(479), SITE(149188)))); }); })) ? 58.0 : (less(w_94845, h4_94846, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_94850), pos_94844); });
}
return undefined;
}
// function 142206
Value w16266(const Call& c) { (void)c;   const Value t_94976 = c.fn->held_()[0]; const Value open11_94979 = c.fn->held_()[1];  const Value t234742 = listOf(c[0]); Value n3_94998 = element(t234742, 0.0); Value k_94999 = c[1]; 
return glue({TX(13929), k_94999, TX(4840), (equal(k_94999, ({ const Value t234743 = get(t_94976, NM(750), SITE(149655)); truthy(t234743) ? t234743 : Value(0.0); })) ? TX(2415) : TX(2)), TX(13923), (truthy(open11_94979) ? TX(2) : TX(13924)), TX(13930), n3_94998, TX(4841)});
}
// db 142621
Value w16303(const Call& c) { (void)c;     Value x_95106 = c[0]; 
return Value(Jpow(10.0, (num(x_95106) / 20.0)));
}
// beds 143574
Value w16404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_95404 = get(self, NM(3577), SITE(151295));
if (!truthy(({ const Value t236413 = self; invoke(t236413, NM(120), SITE(151296), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2284), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_95405 = ({ Value t236415 = ({ const Value t236414[] = {Value(((-21.0) + (2.5 * num(S37_95404))))}; call(G.db_4381, undefined, t236414, uint32_t(1)); }); (num(t236415) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3576), SITE(151297))) * 1.6))))); }); Value idle5_95406 = ({ const Value t236416[] = {Value((1.25 - (({ Value t236419 = get(self, NM(122), SITE(151298)); (num(t236419) - ({ Value t236418 = ({ const Value t236417 = get(self, NM(3593), SITE(151299)); truthy(t236417) ? t236417 : Value(0.0); }); Jmax(num(t236418), num(get(get(self, NM(939), SITE(151300)), NM(3589), SITE(151301)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4380, undefined, t236416, uint32_t(2)); });
return made(SHAPE(2284), {Value((({ double t236421 = ({ double t236420 = (many4_95405 * (0.45 + (0.75 * num(get(self, NM(3580), SITE(151302)))))); (t236420 * (1.0 - (0.86 * num(get(self, NM(3581), SITE(151303)))))); }); (t236421 * (1.0 - (0.95 * num(get(self, NM(2137), SITE(151304)))))); }) * num(idle5_95406))), Value(({ double t236422 = ((many4_95405 * 0.5) * num(get(self, NM(3581), SITE(151305)))); (t236422 * (truthy(get(self, NM(2137), SITE(151306))) ? 0.0 : 1.0)); })), Value(({ double t236426 = ({ double t236425 = ((many4_95405 * 0.8) * num(({ const Value t236423[] = {Value(((num(get(self, NM(3582), SITE(151307))) - 2.0) / 3.0))}; call(G.lim2_4380, undefined, t236423, uint32_t(1)); }))); (t236425 * num(({ const Value t236424[] = {Value((num(get(self, NM(2137), SITE(151308))) * 1.5))}; call(G.lim2_4380, undefined, t236424, uint32_t(1)); }))); }); (t236426 * (truthy(get(self, NM(2137), SITE(151309))) ? 1.0 : 0.0)); })), Value(({ double t236433 = (less(S37_95404, Value(1.0), 1) ? ({ double t236431 = ({ double t236430 = ({ double t236429 = Jpow(num(({ const Value t236427[] = {Value(((num(get(self, NM(3580), SITE(151310))) - 0.32) * 1.6))}; call(G.lim2_4380, undefined, t236427, uint32_t(1)); })), 1.3); (t236429 * (truthy(({ const Value t236428 = get(self, NM(2137), SITE(151311)); truthy(t236428) ? t236428 : get(self, NM(3581), SITE(151312)); })) ? 0.0 : 1.0)); }); (t236430 * (0.4 + (0.6 * num(get(self, NM(1041), SITE(151313)))))); }); (t236431 * (less(S37_95404, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t236433 * num(({ const Value t236432[] = {Value((-3.0))}; call(G.db_4381, undefined, t236432, uint32_t(1)); }))); }))});
}
// function 143695
Value w16450(const Call& c) { (void)c;     Value e_95480 = c[0]; 
return Value((({ double t236860 = ({ Value t236857 = ({ const Value t236853 = e_95480; ({ const Value t236854[] = {TX(14007), TX(191)}; invoke(t236853, NM(53), SITE(151573), t236854, uint32_t(2)); }); }); (num(t236857) * num(({ Value t236856 = get(e_95480, NM(3661), SITE(151574)); add(t236856, Value(({ double t236855 = (0.5 * num(get(e_95480, NM(263), SITE(151575)))); (t236855 * num(get(e_95480, NM(3663), SITE(151576)))); }))); }))); }); (t236860 * num(({ const Value t236858 = e_95480; ({ const Value t236859[] = {Value(60.0), Value(205.0)}; invoke(t236858, NM(395), SITE(151577), t236859, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143813
Value w16559(const Call& c) { Globals& G = *now_; (void)c;     Value e_95589 = c[0]; 
return Value((({ Value t237655 = ({ Value t237651 = ({ const Value t237647 = e_95589; ({ const Value t237648[] = {TX(52)}; invoke(t237647, NM(53), SITE(151938), t237648, uint32_t(1)); }); }); add(t237651, Value((0.4 * num(({ const Value t237649 = e_95589; ({ const Value t237650[] = {Value(500.0)}; invoke(t237649, NM(197), SITE(151939), t237650, uint32_t(1)); }); }))))); }); (num(t237655) * num(({ Value t237654 = ({ const Value t237652[] = {e_95589, Value(6.5), Value(9.2)}; call(G.hours_4389, undefined, t237652, uint32_t(3)); }); add(t237654, ({ const Value t237653[] = {e_95589, Value(18.0), Value(20.6)}; call(G.hours_4389, undefined, t237653, uint32_t(3)); })); }))); }) * 0.5));
}
// function 144018
Value w16701(const Call& c) { (void)c;     Value e_95739 = c[0]; 
return Value((({ Value t238482 = ({ Value t238479 = ({ Value t238478 = get(e_95739, NM(326), SITE(152352)); add(t238478, Value((0.7 * num(get(e_95739, NM(3662), SITE(152353)))))); }); add(t238479, Value((0.5 * num(get(e_95739, NM(3661), SITE(152354)))))); }); (num(t238482) * num(({ const Value t238480 = e_95739; ({ const Value t238481[] = {TX(88), TX(1903), TX(1799), TX(1854)}; invoke(t238480, NM(53), SITE(152355), t238481, uint32_t(4)); }); }))); }) * 1.2));
}
// clear 144100
Value w16784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t239040 = 0.0; set(self, NM(122), Value(t239040), SITE(152680)); t239040; });
(void)({ const Value t239041 = Value(array()); set(self, NM(790), t239041, SITE(152681)); t239041; });
(void)({ const Value t239042 = Value(array()); set(self, NM(1946), t239042, SITE(152682)); t239042; });
(void)({ const Value t239043 = construct(global(NM(396), SITE(152683)), nullptr, uint32_t(0)); set(self, NM(2876), t239043, SITE(152684)); t239043; });
(void)({ const Value t239044 = construct(global(NM(396), SITE(152685)), nullptr, uint32_t(0)); set(self, NM(12), t239044, SITE(152686)); t239044; });
(void)({ const Value t239045 = construct(global(NM(396), SITE(152687)), nullptr, uint32_t(0)); set(self, NM(3665), t239045, SITE(152688)); t239045; });
(void)({ const Value t239046 = Value(array()); set(self, NM(3666), t239046, SITE(152689)); t239046; });
(void)({ const double t239047 = 0.0; set(self, NM(3347), Value(t239047), SITE(152690)); t239047; });
(void)({ const double t239048 = 0.0; set(self, NM(494), Value(t239048), SITE(152691)); t239048; });
(void)({ const double t239050 = (8.0 + (20.0 * num(({ const Value t239049 = self; invoke(t239049, NM(1269), SITE(152692), nullptr, uint32_t(0)); })))); set(self, NM(458), Value(t239050), SITE(152693)); t239050; });
(void)({ const double t239051 = 0.0; set(self, NM(523), Value(t239051), SITE(152694)); t239051; });
(void)({ const double t239052 = (-9.0); set(self, NM(91), Value(t239052), SITE(152695)); t239052; });
(void)({ const double t239053 = (-1000000000.0); set(self, NM(3667), Value(t239053), SITE(152696)); t239053; });
(void)({ const bool t239054 = false; set(self, NM(3668), Value(t239054), SITE(152697)); t239054; });
(void)({ const Value t239055 = null; set(self, NM(1646), t239055, SITE(152698)); t239055; });
(void)({ const double t239056 = (-1000000000.0); set(self, NM(1338), Value(t239056), SITE(152699)); t239056; });
(void)({ const double t239057 = (-1000000000.0); set(self, NM(2818), Value(t239057), SITE(152700)); t239057; });
(void)({ const Value t239058 = Value(array()); set(self, NM(86), t239058, SITE(152701)); t239058; });
(void)({ const Value t239059 = null; set(self, NM(216), t239059, SITE(152702)); t239059; });
(void)({ const double t239060 = 0.0; set(self, NM(797), Value(t239060), SITE(152703)); t239060; });
(void)({ const double t239061 = 0.0; set(self, NM(3658), Value(t239061), SITE(152704)); t239061; });
(void)({ const Value t239062 = Value(object()); set(self, NM(1976), t239062, SITE(152705)); t239062; });
(void)({ const Value t239063 = Value(object()); set(self, NM(3669), t239063, SITE(152706)); t239063; });
(void)({ const double t239064 = 0.0; set(self, NM(3670), Value(t239064), SITE(152707)); t239064; });
(void)({ const Value t239065 = null; set(self, NM(3671), t239065, SITE(152708)); t239065; });
(void)({ const Value t239066 = null; set(self, NM(379), t239066, SITE(152709)); t239066; });
(void)({ const double t239068 = (70.0 + (90.0 * num(({ const Value t239067 = self; invoke(t239067, NM(1269), SITE(152710), nullptr, uint32_t(0)); })))); set(self, NM(388), Value(t239068), SITE(152711)); t239068; });
(void)({ const Value t239069 = Value(array()); set(self, NM(208), t239069, SITE(152712)); t239069; });
(void)({ const double t239070 = 3.0; set(self, NM(857), Value(t239070), SITE(152713)); t239070; });
(void)({ const Value t239072 = ({ const Value t239071 = get(self, NM(1754), SITE(152714)); !t239071.none() ? t239071 : Value(0.0); }); set(self, NM(1754), t239072, SITE(152715)); t239072; });
return undefined;
}
// worth 144289
Value w16803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95888 = c[0]; 
Value V3_95889 = element(G.VOX_4414, v_95888); Value e_95890 = get(self, NM(216), SITE(152965)); Value m3_95891 = element(V3_95889, 7.0);
if ((!truthy(({ const Value t239370 = element(V3_95889, 0.0); ({ const Value t239371[] = {get(e_95890, NM(78), SITE(152966))}; invoke(t239370, NM(277), SITE(152967), t239371, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t239372 = self; ({ const Value t239373[] = {v_95888}; invoke(t239372, NM(2808), SITE(152968), t239373, uint32_t(1)); }); }), SITE(152969))))) {
return Value(0.0);
}
Value w_95892 = ({ const Value t239374 = V3_95889; const Value t239375 = element(t239374, Value(6.0)); ({ const Value t239376[] = {e_95890}; call(t239375, t239374, t239376, uint32_t(1)); }); });
if (!less(w_95892, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_95893 = ({ const Value t239377[] = {Value((num(get(e_95890, NM(103), SITE(152970))) * 2.2))}; call(G.lim4_4407, undefined, t239377, uint32_t(1)); });
(void)(w_95892 = Value(({ Value t239379 = w_95892; (num(t239379) * (1.0 - (num(wet7_95893) * (1.0 - num(({ const Value t239378 = get(m3_95891, NM(103), SITE(152971)); !t239378.none() ? t239378 : Value(1.0); })))))); })));
if (less(get(e_95890, NM(243), SITE(152972)), Value(0.2), 1)) {
(void)(w_95892 = Value((num(w_95892) * 0.35)));
}
if (truthy(({ const Value t239380 = get(e_95890, NM(3675), SITE(152973)); !truthy(t239380) ? t239380 : Value(equal(get(m3_95891, NM(3685), SITE(152974)), Value(1.0))); }))) {
(void)(w_95892 = Value((num(w_95892) * 0.35)));
}
(void)(w_95892 = Value(({ Value t239383 = w_95892; (num(t239383) * (1.0 - ({ Value t239382 = ({ const Value t239381[] = {Value(((num(get(e_95890, NM(273), SITE(152975))) - 7.0) / 6.0))}; call(G.lim4_4407, undefined, t239381, uint32_t(1)); }); (num(t239382) * (truthy(get(m3_95891, NM(3685), SITE(152976))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_95892)));
}
// function 144377
Value w16819(const Call& c) { (void)c;   const Value spl_95945 = c.fn->held_()[0];  Value q2_95955 = c[0]; 
return Value((({ Value t239660 = get(q2_95955, NM(3689), SITE(153257)); less(t239660, Value((num(spl_95945) - 9.0)), 1); }) && less(get(q2_95955, NM(3689), SITE(153258)), Value(40.0), 1)));
}
// gem 144548
Value w16846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96060 = c[0]; 
Value t_96061 = get(self, NM(122), SITE(153492)); Value e_96062 = get(self, NM(216), SITE(153493));
if (truthy(({ const Value t239919 = ({ const bool t239918 = less(get(self, NM(523), SITE(153494)), Value(1.0), 0); t239918 ? Value(t239918) : get(o_96060, NM(2321), SITE(153495)); }); truthy(t239919) ? t239919 : get(e_96062, NM(453), SITE(153496)); }))) {
{
(void)({ const Value t239920 = null; set(self, NM(3671), t239920, SITE(153497)); t239920; });
return undefined;
}
}
if (equal(get(self, NM(3671), SITE(153498)), null)) {
(void)({ const Value t239924 = ({ Value t239923 = add(add(t_96061, Value(Jmax(0.0, (num(add(({ const Value t239921 = get(self, NM(3693), SITE(153499)); !t239921.none() ? t239921 : Value((-1000000000.0)); }), Value(420.0))) - num(t_96061))))), Value(280.0)); add(t239923, Value((300.0 * num(({ const Value t239922 = self; invoke(t239922, NM(1269), SITE(153500), nullptr, uint32_t(0)); }))))); }); set(self, NM(3671), t239924, SITE(153501)); t239924; });
}
if (less(t_96061, get(self, NM(3671), SITE(153502)), 0)) {
return undefined;
}
Value W8_96063 = Value(array());
Value sum5_96064 = Value(0.0);
for (Keys t239925(G.VOX_4414); t239925.next();) { Value v_96066 = t239925.now();
if (truthy(({ const Value t239929 = get(element(element(G.VOX_4414, v_96066), 7.0), NM(3683), SITE(153503)); !truthy(t239929) ? t239929 : Value(((num(t_96061) - num(({ const Value t239928 = ({ const Value t239926 = get(self, NM(12), SITE(153504)); ({ const Value t239927[] = {v_96066}; invoke(t239926, NM(176), SITE(153505), t239927, uint32_t(1)); }); }); !t239928.none() ? t239928 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_96067 = ({ const Value t239930 = self; ({ const Value t239931[] = {v_96066}; invoke(t239930, NM(1888), SITE(153506), t239931, uint32_t(1)); }); });
if (less(w_96067, Value(0.1), 1)) {
{
(void)({ const Value t239932 = W8_96063; ({ const Value t239933[] = {listed({v_96066, w_96067})}; invoke(t239932, NM(2), SITE(153507), t239933, uint32_t(1)); }); });
(void)(sum5_96064 = add(sum5_96064, w_96067));
}
}
}
}
}
(void)({ const Value t239935 = add(t_96061, Value((truthy(lengthOf(W8_96063, SITE(153509))) ? (420.0 + (480.0 * num(({ const Value t239934 = self; invoke(t239934, NM(1269), SITE(153508), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3671), t239935, SITE(153510)); t239935; });
if (!truthy(lengthOf(W8_96063, SITE(153511)))) {
return undefined;
}
double q2_96065 = ({ Value t239937 = ({ const Value t239936 = self; invoke(t239936, NM(1269), SITE(153512), nullptr, uint32_t(0)); }); (num(t239937) * num(sum5_96064)); });
for (Walk t239938(W8_96063); t239938.next();) { const Value t239939 = listOf(t239938.now()); Value v_96068 = element(t239939, 0.0); Value w_96069 = element(t239939, 1.0);
if (((q2_96065 = (q2_96065 - num(w_96069))) <= 0.0)) {
{
(void)({ const Value t239940 = get(self, NM(12), SITE(153513)); ({ const Value t239941[] = {v_96068, t_96061}; invoke(t239940, NM(179), SITE(153514), t239941, uint32_t(2)); }); });
(void)({ const Value t239942 = t_96061; set(self, NM(3693), t239942, SITE(153515)); t239942; });
(void)({ const Value t239943 = self; ({ const Value t239944[] = {v_96068, Value(1.0)}; invoke(t239943, NM(17), SITE(153516), t239944, uint32_t(2)); }); });
(void)({ Value t239946; t239946 = ({ const Value t239947 = self; const Value t239948 = get(t239947, NM(1912), SITE(153517)); if (t239948.none()) goto L239945; ({ const Value t239949[] = {made(SHAPE(2301), {t_96061, v_96068})}; call(t239948, t239947, t239949, uint32_t(1)); }); }); L239945: t239946; });
break;
}
}
}
return undefined;
}
// db2 144724
Value w16861(const Call& c) { (void)c;     Value x_96145 = c[0]; 
return Value(Jpow(10.0, (num(x_96145) / 20.0)));
}
// play 144817
Value w16869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96154 = c[0]; 
return ({ const Value t240295 = self; ({ const Value t240296[] = {q2_96154}; invoke(t240295, NM(226), SITE(153872), t240296, uint32_t(1)); }); });
}
// scene 144864
Value w16879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240359 = c[0]; if (t240359.undef()) t240359 = Value(object()); const Value t240360 = t240359; needObject(t240360); Value land_96176 = get(t240360, NM(78), SITE(153927)); Value t240361 = get(t240360, NM(197), SITE(153928)); if (t240361.undef()) t240361 = Value(0.0); Value near13_96177 = t240361; Value t240362 = get(t240360, NM(520), SITE(153929)); if (t240362.undef()) t240362 = TX(203); Value state4_96178 = t240362; Value t240363 = get(t240360, NM(3711), SITE(153930)); if (t240363.undef()) t240363 = Value(false); Value filling_96179 = t240363; Value t240364 = get(t240360, NM(521), SITE(153931)); if (t240364.undef()) t240364 = Value(0.0); Value litres_96180 = t240364; Value t240365 = get(t240360, NM(1829), SITE(153932)); if (t240365.undef()) t240365 = Value(0.0); Value kmh_96181 = t240365; Value t240366 = get(t240360, NM(103), SITE(153933)); if (t240366.undef()) t240366 = null; Value rain2_96182 = t240366; Value t240367 = get(t240360, NM(203), SITE(153934)); if (t240367.undef()) t240367 = Value(0.0); Value dark5_96183 = t240367; Value t240368 = get(t240360, NM(104), SITE(153935)); if (t240368.undef()) t240368 = Value(15.0); Value temp_96184 = t240368; Value t240369 = get(t240360, NM(459), SITE(153936)); if (t240369.undef()) t240369 = Value(false); Value sea_96185 = t240369; Value t240370 = get(t240360, NM(1399), SITE(153937)); if (t240370.undef()) t240370 = null; Value guests2_96186 = t240370; Value t240371 = get(t240360, NM(453), SITE(153938)); if (t240371.undef()) t240371 = Value(false); Value tunnel_96187 = t240371; Value t240372 = get(t240360, NM(854), SITE(153939)); if (t240372.undef()) t240372 = Value(false); Value off3_96188 = t240372; Value t240373 = get(t240360, NM(119), SITE(153940)); if (t240373.undef()) t240373 = null; Value world_96189 = t240373; Value t240374 = get(t240360, NM(1754), SITE(153941)); if (t240374.undef()) t240374 = null; Value pos_96190 = t240374; Value t240375 = get(t240360, NM(102), SITE(153942)); if (t240375.undef()) t240375 = null; Value hour_96191 = t240375; Value t240376 = get(t240360, NM(263), SITE(153943)); if (t240376.undef()) t240376 = null; Value day17_96192 = t240376; Value t240377 = get(t240360, NM(490), SITE(153944)); if (t240377.undef()) t240377 = null; Value air_96193 = t240377; Value t240378 = get(t240360, NM(123), SITE(153945)); if (t240378.undef()) t240378 = null; Value time_96194 = t240378; Value t240379 = get(t240360, NM(787), SITE(153946)); if (t240379.undef()) t240379 = Value(false); Value horn3_96195 = t240379; Value t240380 = get(t240360, NM(2408), SITE(153947)); if (t240380.undef()) t240380 = null; Value vehicles_96196 = t240380; Value t240381 = c[1]; if (t240381.undef()) t240381 = null; Value dt_96197 = t240381; 
if (truthy(off3_96188)) {
{
if (!truthy(get(self, NM(854), SITE(153948)))) {
{
(void)({ const Value t240382 = self; invoke(t240382, NM(2378), SITE(153949), nullptr, uint32_t(0)); });
(void)({ const double t240383 = 0.0; set(self, NM(197), Value(t240383), SITE(153950)); t240383; });
}
}
(void)({ const bool t240384 = true; set(self, NM(854), Value(t240384), SITE(153951)); t240384; });
return undefined;
}
}
(void)({ const bool t240385 = false; set(self, NM(854), Value(t240385), SITE(153952)); t240385; });
double wall4_96198 = (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? (num(({ const Value t240386 = global(NM(1028), SITE(153953)); invoke(t240386, NM(939), SITE(153954), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_96197, null)) {
{
(void)(dt_96197 = Value((equal(get(self, NM(1271), SITE(153956)), null) ? 0.0 : (wall4_96198 - num(get(self, NM(1271), SITE(153955)))))));
(void)({ const double t240387 = wall4_96198; set(self, NM(1271), Value(t240387), SITE(153957)); t240387; });
}
}
if (less(dt_96197, Value(1.5), 1)) {
(void)({ const Value t240388 = self; invoke(t240388, NM(2378), SITE(153958), nullptr, uint32_t(0)); });
}
(void)(dt_96197 = ({ const Value t240389[] = {dt_96197, Value(0.0), Value(0.25)}; call(G.lim5_4420, undefined, t240389, uint32_t(3)); }));
(void)({ const Value t240390 = self; const Value t240392 = get(t240390, NM(122), SITE(153959)); const Value t240393 = add(t240392, dt_96197); set(t240390, NM(122), t240393, SITE(153960)); t240393; });
if (((!truthy(get(self, NM(78), SITE(153961))) || (!looseEqual(land_96176, null) && ({ Value t240395 = ({ const Value t240394[] = {land_96176}; call(G.landOf2_4427, undefined, t240394, uint32_t(1)); }); !equal(t240395, get(self, NM(78), SITE(153962))); }))) || (!truthy(get(self, NM(1878), SITE(153963))) && !truthy(get(self, NM(1963), SITE(153964)))))) {
(void)({ const Value t240396 = self; ({ const Value t240397[] = {({ const Value t240398 = land_96176; !t240398.none() ? t240398 : get(self, NM(78), SITE(153965)); })}; invoke(t240396, NM(570), SITE(153966), t240397, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1878), SITE(153967)))) {
return undefined;
}
(void)({ const double t240400 = std::fabs(num(({ const Value t240399 = kmh_96181; truthy(t240399) ? t240399 : Value(0.0); }))); set(self, NM(1829), Value(t240400), SITE(153968)); t240400; });
(void)({ const Value t240403 = ({ const Value t240401[] = {Value(({ const double t240402 = num(near13_96177); truthy(t240402) ? t240402 : 0.0; }))}; call(G.lim5_4420, undefined, t240401, uint32_t(1)); }); set(self, NM(197), t240403, SITE(153969)); t240403; });
if (!looseEqual(rain2_96182, null)) {
{
(void)({ const Value t240405 = ({ const Value t240404[] = {Value(num(rain2_96182))}; call(G.lim5_4420, undefined, t240404, uint32_t(1)); }); set(self, NM(103), t240405, SITE(153970)); t240405; });
(void)({ const Value t240406 = get(self, NM(122), SITE(153971)); set(self, NM(2935), t240406, SITE(153972)); t240406; });
}
} else {
if ((({ Value t240407 = get(self, NM(122), SITE(153973)); (num(t240407) - num(get(self, NM(2935), SITE(153974)))); }) > 2.0)) {
(void)({ const double t240408 = 0.0; set(self, NM(103), Value(t240408), SITE(153975)); t240408; });
}
}
(void)({ const bool t240413 = !!truthy(({ Value t240410; t240410 = ({ const Value t240412 = ({ const Value t240411 = world_96189; if (t240411.none()) goto L240409; get(t240411, NM(410), SITE(153976)); }); if (t240412.none()) goto L240409; get(t240412, NM(2898), SITE(153977)); }); L240409: t240410; })); set(self, NM(1735), Value(t240413), SITE(153978)); t240413; });
{ Value i_96203 = lengthOf(get(self, NM(1358), SITE(153979)), SITE(153980));
for (; truthy(({ const double t240415 = num(i_96203); i_96203 = Value((t240415 - 1.0)); t240415; })); ) {
if (({ Value t240417 = get(({ Value t240416 = get(self, NM(1358), SITE(153981)); element(t240416, i_96203); }), NM(504), SITE(153982)); less(t240417, get(self, NM(122), SITE(153983)), 2); })) {
(void)({ const Value t240418 = get(self, NM(1358), SITE(153984)); ({ const Value t240419[] = {i_96203, Value(1.0)}; invoke(t240418, NM(318), SITE(153985), t240419, uint32_t(2)); }); });
}
} }
Value room8_96199 = (equal(get(self, NM(78), SITE(153988)), TX(1577)) ? ({ const Value t240427 = ({ Value t240421; t240421 = ({ const Value t240423 = ({ const Value t240422 = world_96189; if (t240422.none()) goto L240420; get(t240422, NM(78), SITE(153986)); }); if (t240423.none()) goto L240420; const Value t240424 = get(t240423, NM(1866), SITE(153987)); if (t240424.none()) goto L240420; ({ const Value t240425[] = {world_96189, ({ const Value t240426 = pos_96190; !t240426.none() ? t240426 : Value(0.0); })}; call(t240424, t240423, t240425, uint32_t(2)); }); }); L240420: t240421; }); truthy(t240427) ? t240427 : TX(2); }) : null);
(void)({ const bool t240428 = equal(room8_96199, TX(2)); set(self, NM(917), Value(t240428), SITE(153989)); t240428; });
(void)({ const Value t240433 = (equal(room8_96199, TX(2)) ? Value(0.0) : (equal(room8_96199, TX(655)) ? ({ const Value t240429[] = {({ const Value t240430 = get(world_96189, NM(78), SITE(153990)); ({ const Value t240431[] = {world_96189, ({ const Value t240432 = pos_96190; !t240432.none() ? t240432 : Value(0.0); })}; invoke(t240430, NM(1868), SITE(153991), t240431, uint32_t(2)); }); })}; call(G.lim5_4420, undefined, t240429, uint32_t(1)); }) : Value(1.0))); set(self, NM(344), t240433, SITE(153992)); t240433; });
if (equal(room8_96199, TX(655))) {
for (Walk t240434(({ const Value t240435 = get(world_96189, NM(78), SITE(153993)); ({ const Value t240436[] = {world_96189, ({ const Value t240437 = pos_96190; !t240437.none() ? t240437 : Value(0.0); })}; invoke(t240435, NM(3712), SITE(153994), t240436, uint32_t(2)); }); })); t240434.next();) { Value l_96204 = t240434.now();
{
Value all6_96205 = ({ const Value t240438 = self; ({ const Value t240439[] = {get(l_96204, NM(135), SITE(153995))}; invoke(t240438, NM(904), SITE(153996), t240439, uint32_t(1)); }); });
if (truthy(lengthOf(all6_96205, SITE(153997)))) {
(void)({ const Value t240440 = self; ({ const Value t240441[] = {element(all6_96205, double(i32(({ Value t240443 = ({ const Value t240442 = self; invoke(t240442, NM(1269), SITE(153998), nullptr, uint32_t(0)); }); (num(t240443) * num(lengthOf(all6_96205, SITE(153999)))); })) | i32(0.0))), ({ const Value t240444 = get(l_96204, NM(856), SITE(154000)); truthy(t240444) ? t240444 : Value(0.0); }), get(l_96204, NM(903), SITE(154001)), made(SHAPE(2319), {get(l_96204, NM(741), SITE(154002)), get(l_96204, NM(1589), SITE(154003)), Value(0.2), Value(2.0)})}; invoke(t240440, NM(3620), SITE(154004), t240441, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t240445 = room8_96199; !truthy(t240445) ? t240445 : Value(!equal(room8_96199, TX(655))); }))) {
(void)(tunnel_96187 = Value(false));
}
(void)({ const Value t240446 = self; ({ const Value t240447[] = {state4_96178, filling_96179, Value(({ const double t240448 = num(litres_96180); truthy(t240448) ? t240448 : 0.0; }))}; invoke(t240446, NM(880), SITE(154005), t240447, uint32_t(3)); }); });
(void)({ const Value t240449 = self; ({ const Value t240450[] = {guests2_96186, state4_96178}; invoke(t240449, NM(1399), SITE(154006), t240450, uint32_t(2)); }); });
(void)({ const Value t240451 = self; ({ const Value t240452[] = {state4_96178}; invoke(t240451, NM(2116), SITE(154007), t240452, uint32_t(1)); }); });
Value q2_96200 = ({ const Value t240456 = ({ Value t240454; t240454 = ({ const Value t240455 = get(self, NM(182), SITE(154008)); if (t240455.none()) goto L240453; get(t240455, NM(939), SITE(154009)); }); L240453: t240454; }); truthy(t240456) ? t240456 : Value(object()); }); bool run9_96201 = (less(get(q2_96200, NM(2321), SITE(154010)), Value(0.0), 1) || equal(get(q2_96200, NM(2321), SITE(154011)), Value(true))); double loud_96202 = (run9_96201 ? ({ Value t240463 = ({ const Value t240457[] = {Value(((({ Value t240460 = ({ const Value t240458 = get(q2_96200, NM(0), SITE(154012)); truthy(t240458) ? t240458 : Value(0.0); }); (num(t240460) / num(({ const Value t240459 = get(q2_96200, NM(1844), SITE(154013)); truthy(t240459) ? t240459 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4420, undefined, t240457, uint32_t(1)); }); (num(t240463) * (0.35 + (0.65 * num(({ const Value t240461[] = {({ const Value t240462 = get(q2_96200, NM(2646), SITE(154014)); truthy(t240462) ? t240462 : Value(0.0); })}; call(G.lim5_4420, undefined, t240461, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t240469 = ({ double t240468 = ({ double t240465 = Jpow(num(({ const Value t240464[] = {Value((1.0 - (num(get(self, NM(1829), SITE(154015))) / 62.0)))}; call(G.lim5_4420, undefined, t240464, uint32_t(1)); })), 1.25); (t240465 * (truthy(tunnel_96187) ? 0.0 : 1.0)); }); (t240468 * (1.0 - ({ double t240467 = (0.55 * num(({ const Value t240466[] = {Value((num(get(self, NM(197), SITE(154016))) * 1.2))}; call(G.lim5_4420, undefined, t240466, uint32_t(1)); }))); (t240467 * (truthy(get(self, NM(939), SITE(154017))) ? 1.0 : 0.3)); }))); }); set(self, NM(847), Value(t240469), SITE(154018)); t240469; });
(void)({ const Value t240470 = get(self, NM(3709), SITE(154019)); ({ const Value t240471[] = {made(SHAPE(2320), {get(self, NM(78), SITE(154020)), world_96189, ({ const Value t240472 = pos_96190; !t240472.none() ? t240472 : ({ 0.0; undefined; }); }), ({ const Value t240473 = hour_96191; !t240473.none() ? t240473 : Value((less(dark5_96183, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t240478 = ({ const Value t240477 = day17_96192; !t240477.none() ? t240477 : ({ Value t240475; t240475 = ({ const Value t240476 = world_96189; if (t240476.none()) goto L240474; get(t240476, NM(351), SITE(154021)); }); L240474: t240475; }); }); !t240478.none() ? t240478 : Value(150.0); }), ({ Value t240480; t240480 = ({ const Value t240481 = world_96189; if (t240481.none()) goto L240479; get(t240481, NM(395), SITE(154022)); }); L240479: t240480; }), dark5_96183, temp_96184, get(self, NM(103), SITE(154023)), ({ const Value t240483 = air_96193; truthy(t240483) ? t240483 : made(SHAPE(2321), {temp_96184, get(self, NM(103), SITE(154024)), tunnel_96187, (truthy(sea_96185) ? ({ Value t240482 = made(SHAPE(2322), {TX(155), TX(2024), TX(155), TX(155), TX(155)}); element(t240482, get(self, NM(78), SITE(154025))); }) : ({ 0.0; undefined; }))}); }), time_96194, get(self, NM(1829), SITE(154026)), Value(loud_96202), Value(run9_96201), horn3_96195, get(self, NM(197), SITE(154027)), Value(!!truthy(({ Value t240485; t240485 = ({ const Value t240486 = vehicles_96196; if (t240486.none()) goto L240484; ({ const Value t240487[] = {Value(function(w16880, "", 1, {}, 2))}; invoke(t240486, NM(55), SITE(154028), t240487, uint32_t(1)); }); }); L240484: t240485; })))}), dt_96197}; invoke(t240470, NM(397), SITE(154029), t240471, uint32_t(2)); }); });
{ Value i_96207 = lengthOf(get(self, NM(445), SITE(154030)), SITE(154031));
for (; truthy(({ const double t240489 = num(i_96207); i_96207 = Value((t240489 - 1.0)); t240489; })); ) {
if (({ Value t240491 = get(({ Value t240490 = get(self, NM(445), SITE(154032)); element(t240490, i_96207); }), NM(2710), SITE(154033)); less(t240491, get(self, NM(122), SITE(154034)), 2); })) {
(void)({ const Value t240492 = self; ({ const Value t240493[] = {element(({ const Value t240494 = get(self, NM(445), SITE(154035)); ({ const Value t240495[] = {i_96207, Value(1.0)}; invoke(t240494, NM(318), SITE(154036), t240495, uint32_t(2)); }); }), 0.0)}; invoke(t240492, NM(932), SITE(154037), t240493, uint32_t(1)); }); });
}
} }
(void)({ const Value t240496 = self; ({ const Value t240497[] = {dt_96197}; invoke(t240496, NM(588), SITE(154038), t240497, uint32_t(1)); }); });
return undefined;
}
// n3 145731
Value f16963(double k_96548, double p_96549, Value t_96539) { Globals& G = *now_; 
return ({ const Value t241774[] = {Value(83.0), Value(k_96548), Value((num(t_96539) / p_96549))}; call(G.noise_225, undefined, t241774, uint32_t(3)); });
}
// function 146393
Value w17078(const Call& c) { (void)c;     Value c2_96918 = c[0]; 
return Value(!equal(Value(kindOf(c2_96918)), TX(1754)));
}
// function 146447
Value w17096(const Call& c) { (void)c;     Value c2_96961 = c[0]; 
return listed({TX(1766), c2_96961});
}
// function 147172
Value w17160(const Call& c) { (void)c;     Value q2_97281 = c[0]; 
return Value(less(element(q2_97281, 0.0), Value(300.0), 1));
}
// constructor 148984
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246614 = false; set(self, NM(101), Value(t246614), SITE(159455)); t246614; });
(void)({ const double t246615 = 0.0; set(self, NM(96), Value(t246615), SITE(159456)); t246615; });
(void)({ const Value t246616 = null; set(self, NM(1200), t246616, SITE(159457)); t246616; });
(void)({ const double t246617 = 0.0; set(self, NM(2438), Value(t246617), SITE(159458)); t246617; });
(void)({ const double t246618 = 0.0; set(self, NM(856), Value(t246618), SITE(159459)); t246618; });
(void)({ const double t246619 = 0.0; set(self, NM(122), Value(t246619), SITE(159460)); t246619; });
return self;
}
// then 151608
Value w17591(const Call& c) { (void)c;     Value x_99078 = c[0]; Value k_99079 = c[1]; 
return (equal(k_99079, TX(120)) ? listed({listed({TX(1392), TX(3946)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(14534)}), listed({TX(3166), TX(14535), TX(14536)}), listed({TX(2), TX(14537)}), listed({TX(3166), TX(14538), TX(6407)})}) : listed({listed({TX(1392), TX(14539)}), listed({TX(3166), TX(14540), TX(6407)}), listed({TX(2), TX(14541)}), listed({TX(3166), TX(14542), TX(6407)})}));
}
// act 151636
Value w17600(const Call& c) { (void)c;     Value x_99088 = c[0]; Value k_99089 = c[1]; 
(void)({ const double t249188 = 1.0; set(get(x_99088, NM(181), SITE(162316)), NM(1992), Value(t249188), SITE(162317)); t249188; });
if (equal(k_99089, TX(7985))) {
(void)({ const double t249189 = 1.0; set(get(x_99088, NM(181), SITE(162318)), NM(539), Value(t249189), SITE(162319)); t249189; });
}
return undefined;
}
// act 151885
Value w17682(const Call& c) { (void)c;     Value x_99159 = c[0]; Value k_99160 = c[1]; 
if (equal(k_99160, TX(14867))) {
(void)({ Value t249241 = get(x_99159, NM(181), SITE(162395)); ({ const double t249240 = ({ Value t249239 = get(x_99159, NM(181), SITE(162393)); ({ const double t249238 = ({ const double t249237 = 1.0; set(get(x_99159, NM(181), SITE(162391)), NM(2001), Value(t249237), SITE(162392)); t249237; }); set(t249239, NM(3862), Value(t249238), SITE(162394)); t249238; }); }); set(t249241, NM(2000), Value(t249240), SITE(162396)); t249240; }); });
}
return undefined;
}
// with 152017
Value w17717(const Call& c) { (void)c;      
return made(SHAPE(2448), {TX(15030)});
}
// ask 152109
Value w17736(const Call& c) { Globals& G = *now_; (void)c;     Value x_99215 = c[0]; 
return (truthy(({ const Value t249290[] = {x_99215}; call(G.know_4577, undefined, t249290, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2140), TX(15117), TX(15118)}), listed({TX(513), TX(15119), TX(15120)})})}) : null);
}
// title 152205
Value w17762(const Call& c) { (void)c;     Value x_99249 = c[0]; 
return (equal(get(get(get(x_99249, NM(77), SITE(162544)), NM(1983), SITE(162545)), NM(75), SITE(162546)), TX(2964)) ? TX(15239) : (equal(get(get(get(x_99249, NM(77), SITE(162541)), NM(1983), SITE(162542)), NM(75), SITE(162543)), TX(2965)) ? TX(15240) : TX(15241)));
}
// canHave 152725
Value w17858(const Call& c) { Globals& G = *now_; (void)c;     Value i_99377 = c[0]; 
return ({ const Value t249458 = ({ const Value t249456 = global(NM(50), SITE(162683)); ({ const Value t249457[] = {G.FAULTS_4632}; invoke(t249456, NM(442), SITE(162684), t249457, uint32_t(1)); }); }); ({ const Value t249459[] = {Value(function(w17859, "", 1, {i_99377}, 2))}; invoke(t249458, NM(52), SITE(162685), t249459, uint32_t(1)); }); });
}
// function 152933
Value w17904(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_99464 = c.fn->held_()[0]; const Value ground5_99465 = c.fn->held_()[1]; const Value car3_99463 = c.fn->held_()[2];  Value l_99466 = c[0]; 
return Value((((equal(get(l_99466, NM(217), SITE(162797)), dist_99464) && !truthy(get(l_99466, NM(115), SITE(162798)))) && equal(({ const Value t249612 = get(l_99466, NM(236), SITE(162799)); truthy(t249612) ? t249612 : TX(2); }), ground5_99465)) && ({ Value t249614 = get(l_99466, NM(77), SITE(162800)); equal(t249614, ({ const Value t249613[] = {car3_99463}; call(G.setting_4696, undefined, t249613, uint32_t(1)); })); })));
}
// function 152961
Value w17920(const Call& c) { (void)c;   const Value id_99500 = c.fn->held_()[0];  Value c2_99501 = c[0]; 
return Value(({ Value t249677 = get(c2_99501, NM(49), SITE(162847)); equal(t249677, Value(num(id_99500))); }));
}
// text 153517
Value w18061(const Call& c) { (void)c;      
return TX(15417);
}
// haggle 153687
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99726 = c[0]; Value id_99727 = c[1]; 
(void)({ const Value t250128[] = {s2_99726}; call(G.free2_4787, undefined, t250128, uint32_t(1)); });
Value l_99728 = ({ const Value t250129 = get(s2_99726, NM(1729), SITE(163187)); ({ const Value t250130[] = {Value(function(w18102, "", 1, {id_99727}, 2))}; invoke(t250129, NM(355), SITE(163188), t250130, uint32_t(1)); }); });
(void)({ const Value t250131[] = {({ const Value t250132 = l_99728; !truthy(t250132) ? t250132 : Value(!truthy(get(l_99728, NM(2081), SITE(163189)))); }), TX(15431)}; call(G.need2_4786, undefined, t250131, uint32_t(2)); });
(void)({ const bool t250133 = true; set(l_99728, NM(2081), Value(t250133), SITE(163190)); t250133; });
Value b_99729 = ({ const Value t250134[] = {get(get(l_99728, NM(930), SITE(163191)), NM(110), SITE(163192))}; call(G.baseOf2_4683, undefined, t250134, uint32_t(1)); }); Value seen2_99730 = ({ Arr* t250135 = array(1); spread(t250135, ({ const Value t250136[] = {({ Arr* t250137 = array(2); spread(t250137, get(l_99728, NM(1895), SITE(163193))); spread(t250137, ({ const Value t250141 = ({ Value t250139; t250139 = ({ const Value t250140 = get(l_99728, NM(2080), SITE(163194)); if (t250140.none()) goto L250138; get(t250140, NM(3889), SITE(163195)); }); L250138: t250139; }); truthy(t250141) ? t250141 : Value(array()); })); Value{t250137}; })}; construct(global(NM(454), SITE(163196)), t250136, uint32_t(1)); })); Value{t250135}; }); Value arg_99731 = ({ const Value t250142[] = {({ const Value t250143 = seen2_99730; ({ const Value t250144[] = {Value(function(w18103, "", 1, {b_99729}, 2))}; invoke(t250143, NM(16), SITE(163197), t250144, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t250142, uint32_t(1)); }); double room8_99732 = (equal(get(l_99728, NM(2041), SITE(163199)), TX(3162)) ? 0.02 : (equal(get(l_99728, NM(2041), SITE(163198)), TX(205)) ? 0.08 : 0.01));
double floor9_99733 = (f4983(get(l_99728, NM(930), SITE(163200))) * 0.96); Value to_99734 = ({ const Value t250145[] = {Value(Jmax(floor9_99733, ({ double t250148 = ({ Value t250147 = get(l_99728, NM(517), SITE(163201)); (num(t250147) * (1.0 - (room8_99732 * num(({ const Value t250146[] = {s2_99726, Value(0.6), Value(1.2)}; call(G.between5_4605, undefined, t250146, uint32_t(3)); }))))); }); (t250148 - (num(arg_99731) * (equal(get(l_99728, NM(2041), SITE(163202)), TX(3162)) ? 0.5 : 0.9))); })))}; call(G.round52_4600, undefined, t250145, uint32_t(1)); });
if (truthy(({ const Value t250151 = ({ const bool t250150 = equal(get(l_99728, NM(2041), SITE(163203)), TX(3162)); !t250150 ? Value(t250150) : ({ const Value t250149[] = {s2_99726, Value(0.25)}; call(G.hit_4606, undefined, t250149, uint32_t(2)); }); }); !truthy(t250151) ? t250151 : Value(!truthy(arg_99731)); }))) {
{
(void)({ const double t250152 = 0.0; set(l_99728, NM(871), Value(t250152), SITE(163204)); t250152; });
(void)({ const bool t250153 = true; set(l_99728, NM(928), Value(t250153), SITE(163205)); t250153; });
(void)({ const Value t250156 = ({ const Value t250154 = get(s2_99726, NM(1729), SITE(163206)); ({ const Value t250155[] = {Value(function(w18104, "", 1, {l_99728}, 2))}; invoke(t250154, NM(52), SITE(163207), t250155, uint32_t(1)); }); }); set(s2_99726, NM(1729), t250156, SITE(163208)); t250156; });
(void)({ const Value t250157[] = {s2_99726, glue({TX(15432), ({ const Value t250158[] = {get(get(l_99728, NM(930), SITE(163209)), NM(110), SITE(163210))}; call(G.a_4628, undefined, t250158, uint32_t(1)); }), TX(15433)})}; call(G.note_4676, undefined, t250157, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t250160 = equal(get(l_99728, NM(2041), SITE(163211)), TX(205)); !t250160 ? Value(t250160) : ({ const Value t250159[] = {s2_99726, Value(0.12)}; call(G.hit_4606, undefined, t250159, uint32_t(2)); }); }))) {
{
(void)({ const Value t250163 = ({ const Value t250161 = get(s2_99726, NM(1729), SITE(163212)); ({ const Value t250162[] = {Value(function(w18105, "", 1, {l_99728}, 2))}; invoke(t250161, NM(52), SITE(163213), t250162, uint32_t(1)); }); }); set(s2_99726, NM(1729), t250163, SITE(163214)); t250163; });
(void)({ const Value t250164[] = {s2_99726, glue({TX(15434), ({ const Value t250165[] = {get(get(l_99728, NM(930), SITE(163215)), NM(110), SITE(163216))}; call(G.a_4628, undefined, t250165, uint32_t(1)); }), TX(15435)})}; call(G.note_4676, undefined, t250164, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t250166 = get(l_99728, NM(517), SITE(163217)); set(l_99728, NM(1200), t250166, SITE(163218)); t250166; });
(void)({ const double t250167 = Jmin(num(get(l_99728, NM(517), SITE(163219))), num(to_99734)); set(l_99728, NM(517), Value(t250167), SITE(163220)); t250167; });
return undefined;
}
// sell 153769
Value w18116(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99767 = c[0]; Value id_99768 = c[1]; 
(void)({ const Value t250281[] = {s2_99767}; call(G.free2_4787, undefined, t250281, uint32_t(1)); });
Value c2_99769 = ({ const Value t250282[] = {s2_99767, id_99768}; call(G.own7_4714, undefined, t250282, uint32_t(2)); });
(void)({ const Value t250283[] = {Value(!truthy(({ Value t250285; t250285 = ({ const Value t250286 = c2_99769; if (t250286.none()) goto L250284; get(t250286, NM(1928), SITE(163309)); }); L250284: t250285; }))), TX(15464)}; call(G.need2_4786, undefined, t250283, uint32_t(2)); });
(void)({ const Value t250287[] = {({ const Value t250291 = ({ const Value t250288 = c2_99769; !truthy(t250288) ? t250288 : Value(!truthy(get(c2_99769, NM(1914), SITE(163310)))); }); !truthy(t250291) ? t250291 : Value(({ Value t250290 = get(c2_99769, NM(924), SITE(163311)); less(t250290, ({ const Value t250289[] = {s2_99767}; call(G.stamp2_4713, undefined, t250289, uint32_t(1)); }), 2); })); }), TX(15465)}; call(G.need2_4786, undefined, t250287, uint32_t(2)); });
(void)({ const Value t250292[] = {Value(!truthy(get(c2_99769, NM(2086), SITE(163312)))), ({ const Value t250293[] = {c2_99769}; call(G.NOTYOURS_4835, undefined, t250293, uint32_t(1)); })}; call(G.need2_4786, undefined, t250292, uint32_t(2)); });
Value v_99770 = ({ const Value t250294[] = {c2_99769, ({ const Value t250295[] = {c2_99769}; call(G.dealer_4737, undefined, t250295, uint32_t(1)); })}; call(G.ofWorth_4739, undefined, t250294, uint32_t(2)); });
(void)f4979(s2_99767, v_99770, TX(3247));
(void)({ const Value t250298 = ({ const Value t250296 = get(s2_99767, NM(1391), SITE(163313)); ({ const Value t250297[] = {Value(function(w18117, "", 1, {c2_99769}, 2))}; invoke(t250296, NM(52), SITE(163314), t250297, uint32_t(1)); }); }); set(s2_99767, NM(1391), t250298, SITE(163315)); t250298; });
(void)({ const Value t250301 = ({ const Value t250299 = get(s2_99767, NM(1934), SITE(163316)); ({ const Value t250300[] = {Value(function(w18118, "", 1, {c2_99769}, 2))}; invoke(t250299, NM(52), SITE(163317), t250300, uint32_t(1)); }); }); set(s2_99767, NM(1934), t250301, SITE(163318)); t250301; });
(void)({ const Value t250302[] = {s2_99767, ({ const Value t250303[] = {s2_99767, TX(4588), listed({glue({TX(2938), ({ const Value t250304[] = {get(c2_99769, NM(110), SITE(163319))}; call(G.the_4620, undefined, t250304, uint32_t(1)); }), TX(15466), ({ const Value t250305[] = {v_99770}; call(G.money_4599, undefined, t250305, uint32_t(1)); }), TX(15467)}), glue({({ const Value t250306[] = {get(c2_99769, NM(110), SITE(163320))}; call(G.The_4621, undefined, t250306, uint32_t(1)); }), TX(15468), ({ const Value t250307[] = {v_99770}; call(G.money_4599, undefined, t250307, uint32_t(1)); }), TX(15469)})})}; call(G.say2_4608, undefined, t250303, uint32_t(3)); })}; call(G.note_4676, undefined, t250302, uint32_t(2)); });
return undefined;
}
// sponsor 154066
Value w18146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99881 = c[0]; Value k_99882 = c[1]; 
(void)({ const Value t250757[] = {s2_99881}; call(G.free2_4787, undefined, t250757, uint32_t(1)); });
Value o_99883 = ({ Value t250758 = get(s2_99881, NM(1926), SITE(163616)); element(t250758, num(k_99882)); });
(void)({ const Value t250759[] = {({ const Value t250760 = o_99883; !truthy(t250760) ? t250760 : Value(less(lengthOf(get(s2_99881, NM(1927), SITE(163617)), SITE(163618)), Value(2.0), 0)); }), TX(15530)}; call(G.need2_4786, undefined, t250759, uint32_t(2)); });
(void)({ const Value t250761 = get(s2_99881, NM(1927), SITE(163619)); ({ const Value t250762[] = {o_99883}; invoke(t250761, NM(2), SITE(163620), t250762, uint32_t(1)); }); });
(void)({ const Value t250763 = Value(array()); set(s2_99881, NM(1926), t250763, SITE(163621)); t250763; });
(void)f4979(s2_99881, get(o_99883, NM(635), SITE(163622)), TX(3179));
(void)({ const Value t250764[] = {s2_99881, glue({({ const Value t250765[] = {get(o_99883, NM(1505), SITE(163623))}; call(G.cap3_4673, undefined, t250765, uint32_t(1)); }), TX(15531), ({ const Value t250771 = ({ Value t250770 = made(SHAPE(2454), {TX(7439), TX(15336)}); element(t250770, ({ const Value t250766[] = {({ Value t250768; t250768 = ({ const Value t250769 = element(get(s2_99881, NM(1391), SITE(163624)), 0.0); if (t250769.none()) goto L250767; get(t250769, NM(110), SITE(163625)); }); L250767: t250768; })}; call(G.kindOf6_4623, undefined, t250766, uint32_t(1)); })); }); truthy(t250771) ? t250771 : TX(687); }), TX(15532), (truthy(({ const Value t250773 = regex(TX(15534), ""); ({ const Value t250774[] = {get(o_99883, NM(37), SITE(163628))}; invoke(t250773, NM(210), SITE(163629), t250774, uint32_t(1)); }); })) ? get(o_99883, NM(37), SITE(163626)) : add(TX(15533), ({ const Value t250772[] = {get(o_99883, NM(37), SITE(163627))}; call(G.low6_4674, undefined, t250772, uint32_t(1)); }))), TX(15535), get(o_99883, NM(871), SITE(163630)), TX(15536), ({ const Value t250775[] = {get(o_99883, NM(635), SITE(163631))}; call(G.money_4599, undefined, t250775, uint32_t(1)); }), TX(15537), ({ const Value t250776[] = {Value(({ Value t250777 = get(o_99883, NM(863), SITE(163632)); (num(t250777) - num(get(o_99883, NM(635), SITE(163633)))); }))}; call(G.money_4599, undefined, t250776, uint32_t(1)); }), TX(15538)})}; call(G.note_4676, undefined, t250764, uint32_t(2)); });
return undefined;
}
// function 154229
Value w18160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99893 = c.fn->held_()[0];  Value c3_99918 = c[0]; 
return ({ const Value t251058 = ({ const Value t251057 = ({ const Value t251055[] = {s2_99893, c3_99918}; call(G.fit_4778, undefined, t251055, uint32_t(2)); }); !truthy(t251057) ? t251057 : Value(equal(get(({ Value t251056 = G.CARS4_4610; element(t251056, get(c3_99918, NM(110), SITE(163855))); }), NM(56), SITE(163856)), TX(2525))); }); !truthy(t251058) ? t251058 : Value(less(get(get(c3_99918, NM(1695), SITE(163857)), NM(12), SITE(163858)), Value(20.0), 1)); });
}
// roadSky 154489
Value w18203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100011 = c[0]; Value id_100012 = c[1]; 
double n3_100013 = ({ double t251287 = G.EVENINGS_4594; (t251287 - num(get(s2_100011, NM(1957), SITE(164077)))); }); Value day17_100014 = ({ const Value t251288[] = {get(s2_100011, NM(1900), SITE(164078)), Value(Jmax(0.0, n3_100013))}; call(G.yearDay_4562, undefined, t251288, uint32_t(2)); });
return made(SHAPE(2481), {TX(15660), ({ const Value t251289[] = {Value((16.8 + (3.2 * num(f18204(1.0, s2_100011, day17_100014, id_100012)))))}; call(G.r2_4596, undefined, t251289, uint32_t(1)); }), day17_100014, ({ const Value t251290[] = {s2_100011}; call(G.landSeed_4806, undefined, t251290, uint32_t(1)); }), Value(std::floor((num(f18204(2.0, s2_100011, day17_100014, id_100012)) * 1000000.0)))});
}
// ch 155563
Value w18259(const Call& c) { (void)c;     Value label2_100131 = c[0]; Value d_100132 = c[1]; Value t251529 = c[2]; if (t251529.undef()) t251529 = Value(object()); Value x_100133 = t251529; 
return ({ Obj* t251530 = object(7); t251530->put(NM(1953), label2_100131); t251530->put(NM(922), d_100132); t251530->put(NM(476), TX(2)); t251530->put(NM(477), Value(0.0)); t251530->put(NM(1957), Value(0.0)); t251530->put(NM(854), TX(2)); copyInto(t251530, x_100133); Value{t251530}; });
}
// function 155705
Value w18346(const Call& c) { (void)c;   const Value s2_100278 = c.fn->held_()[0];  Value x_100315 = c[0]; Value y_100316 = c[1]; 
return Value(({ const double t252556 = ({ Value t252554 = ({ const Value t252549 = ({ const Value t252548 = get(s2_100278, NM(3115), SITE(165338)); truthy(t252548) ? t252548 : Value(array()); }); ({ const Value t252550[] = {get(y_100316, NM(115), SITE(165339))}; invoke(t252549, NM(277), SITE(165340), t252550, uint32_t(1)); }); }); (num(t252554) - num(({ const Value t252552 = ({ const Value t252551 = get(s2_100278, NM(3115), SITE(165341)); truthy(t252551) ? t252551 : Value(array()); }); ({ const Value t252553[] = {get(x_100315, NM(115), SITE(165342))}; invoke(t252552, NM(277), SITE(165343), t252553, uint32_t(1)); }); }))); }); truthy(t252556) ? t252556 : ({ Value t252555 = get(x_100315, NM(477), SITE(165344)); (num(t252555) - num(get(y_100316, NM(477), SITE(165345)))); }); }));
}
// function 155757
Value w18382(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100367 = c.fn->held_()[0];  Value h4_100378 = c[0]; Value k2_100379 = c[1]; 
return listed({({ const Value t252766[] = {({ const Value t252767[] = {get(h4_100378, NM(110), SITE(165586))}; call(G.carName_4616, undefined, t252767, uint32_t(1)); }), listed({TX(3290), k2_100379, Value(0.0)}), made(SHAPE(713), {get(h4_100378, NM(263), SITE(165587)), glue({TX(3641), ({ const Value t252768[] = {Value((num(element(get(({ Value t252769 = G.T3_4615; element(t252769, get(h4_100378, NM(110), SITE(165588))); }), NM(1860), SITE(165589)), 2.0)) * 1.012))}; call(G.sec5_4601, undefined, t252768, uint32_t(1)); }), TX(16093), ({ const Value t252770[] = {get(h4_100378, NM(2027), SITE(165590))}; call(G.money_4599, undefined, t252770, uint32_t(1)); }), TX(2801), (less(get(({ Value t252771 = G.CARS4_4610; element(t252771, get(h4_100378, NM(110), SITE(165591))); }), NM(2015), SITE(165592)), Value(60000.0), 1) ? TX(16094) : TX(2))}), ((({ Value t252775 = get(get(s2_100367, NM(1925), SITE(165597)), NM(3890), SITE(165598)); less(t252775, ({ const Value t252774[] = {s2_100367}; call(G.stamp2_4713, undefined, t252774, uint32_t(1)); }), 1); }) && less(get(({ Value t252776 = G.CARS4_4610; element(t252776, get(h4_100378, NM(110), SITE(165599))); }), NM(2015), SITE(165600)), Value(20000.0), 3)) ? TX(15602) : ((less(get(({ Value t252772 = G.CARS4_4610; element(t252772, get(h4_100378, NM(110), SITE(165593))); }), NM(2015), SITE(165594)), Value(60000.0), 1) && ({ Value t252773 = get(s2_100367, NM(885), SITE(165595)); less(t252773, add(get(h4_100378, NM(263), SITE(165596)), Value(2500.0)), 0); })) ? TX(16095) : TX(2)))})}; call(G.ch_4856, undefined, t252766, uint32_t(3)); }), ({ const Value t252777[] = {glue({({ const Value t252778[] = {get(h4_100378, NM(110), SITE(165601))}; call(G.carName_4616, undefined, t252778, uint32_t(1)); }), TX(16096)}), listed({TX(3290), k2_100379, Value(1.0)}), made(SHAPE(713), {({ Value t252780 = get(h4_100378, NM(263), SITE(165602)); add(t252780, ({ const Value t252779[] = {Value((num(get(h4_100378, NM(263), SITE(165603))) * 0.45))}; call(G.round52_4600, undefined, t252779, uint32_t(1)); })); }), glue({TX(16097), ({ const Value t252781[] = {({ const Value t252782[] = {Value((num(get(h4_100378, NM(2027), SITE(165604))) * 0.3))}; call(G.round52_4600, undefined, t252782, uint32_t(1)); })}; call(G.money_4599, undefined, t252781, uint32_t(1)); }), TX(2801)}), ((({ Value t252786 = get(get(s2_100367, NM(1925), SITE(165609)), NM(3890), SITE(165610)); less(t252786, ({ const Value t252785[] = {s2_100367}; call(G.stamp2_4713, undefined, t252785, uint32_t(1)); }), 1); }) && less(get(({ Value t252787 = G.CARS4_4610; element(t252787, get(h4_100378, NM(110), SITE(165611))); }), NM(2015), SITE(165612)), Value(20000.0), 3)) ? TX(15602) : ((less(get(({ Value t252783 = G.CARS4_4610; element(t252783, get(h4_100378, NM(110), SITE(165605))); }), NM(2015), SITE(165606)), Value(60000.0), 1) && ({ Value t252784 = get(s2_100367, NM(885), SITE(165607)); less(t252784, Value(((num(get(h4_100378, NM(263), SITE(165608))) * 1.45) + 2500.0)), 0); })) ? TX(16095) : TX(2)))})}; call(G.ch_4856, undefined, t252777, uint32_t(3)); })});
}
// function 155775
Value w18397(const Call& c) { (void)c;   const Value s2_100396 = c.fn->held_()[0];  Value v_100402 = c[0]; 
return Value((less(v_100402, add(get(get(s2_100396, NM(1959), SITE(165695)), NM(12), SITE(165696)), Value(1.0)), 2) && less(v_100402, Value(0.0), 1)));
}
// function 156739
Value w18506(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100648 = c.fn->held_()[0];  Value p2_100650 = c[0]; 
Value d_100651 = ({ const Value t253568 = get(get(c2_100648, NM(77), SITE(166556)), NM(2224), SITE(166557)); truthy(t253568) ? t253568 : construct(global(NM(511), SITE(166558)), nullptr, uint32_t(0)); }); double q2_100652 = Jmod(num(get(c2_100648, NM(122), SITE(166559))), 2.0);
(void)({ const Value t253569[] = {p2_100650, d_100651, made(SHAPE(2563), {add(({ const Value t253570 = d_100651; invoke(t253570, NM(3767), SITE(166560), nullptr, uint32_t(0)); }), Value(((q2_100652 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1541, undefined, t253569, uint32_t(3)); });
return undefined;
}
// function 158229
Value w18723(const Call& c) { (void)c;   const Value c2_101163 = c.fn->held_()[0];  Value p_101164 = c[0]; 
return ({ const Value t254867 = p_101164; ({ const Value t254868[] = {Value(0.36), Value(0.685), Value(function(w18724, "", 1, {c2_101163}, 2))}; invoke(t254867, NM(431), SITE(167632), t254868, uint32_t(3)); }); });
}
// function 158473
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101279 = c[0]; 
const Value t255073 = c2_101279; needObject(t255073); Value P14_101280 = get(t255073, NM(633), SITE(167811)); Value w_101281 = ({ const Value t255074[] = {TX(2885), get(P14_101280, NM(447), SITE(167812))}; construct(G.Way2_4924, t255074, uint32_t(2)); }); Value x_101282 = add(get(P14_101280, NM(126), SITE(167813)), Value(0.02));
(void)({ const Value t255079 = ({ const Value t255077 = ({ const Value t255075 = w_101281; ({ const Value t255076[] = {x_101282, Value(1.0)}; invoke(t255075, NM(918), SITE(167814), t255076, uint32_t(2)); }); }); ({ const Value t255078[] = {Value(1.0)}; invoke(t255077, NM(644), SITE(167815), t255078, uint32_t(1)); }); }); ({ const Value t255080[] = {TX(4082), Value(1.2), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t255079, NM(922), SITE(167816), t255080, uint32_t(3)); }); });
Value t0_101283 = get(w_101281, NM(122), SITE(167817));
(void)({ const Value t255091 = ({ const Value t255089 = ({ const Value t255087 = ({ const Value t255085 = ({ const Value t255083 = ({ const Value t255081 = w_101281; ({ const Value t255082[] = {TX(346), Value(2.4)}; invoke(t255081, NM(922), SITE(167818), t255082, uint32_t(2)); }); }); ({ const Value t255084[] = {TX(674), Value(2.4), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255083, NM(922), SITE(167819), t255084, uint32_t(3)); }); }); ({ const Value t255086[] = {get(P14_101280, NM(447), SITE(167820)), Value(0.95), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255085, NM(918), SITE(167821), t255086, uint32_t(3)); }); }); ({ const Value t255088[] = {Value(1.0)}; invoke(t255087, NM(644), SITE(167822), t255088, uint32_t(1)); }); }); ({ const Value t255090[] = {TX(762), Value(1.0)}; invoke(t255089, NM(922), SITE(167823), t255090, uint32_t(2)); }); }); invoke(t255091, NM(75), SITE(167824), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101281, NM(122), SITE(167825)), listed({listed({add(t0_101283, Value(2.6)), TX(2885), TX(16368)})}), listed({listed({t0_101283, TX(1204), Value(3.0), Value(0.8), add(t0_101283, Value(2.4))})}), Value(function(w18758, "at", 1, {w_101281, t0_101283, x_101282}, 2))});
}
// homeOf 158631
Value w18824(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_5044;
}
// function 158663
Value w18850(const Call& c) { (void)c;   Box* s2_101378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101378->v = Value(Jmod((num(s2_101378->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 159059
Value w18868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101419 = c[0]; 
if (!truthy(get(get(c2_101419, NM(77), SITE(168142)), NM(2237), SITE(168143)))) {
return undefined;
}
{ Box* n3_101420 = box(Value(0.0));
for (bool t255517 = false;; t255517 = true) { if (t255517) { n3_101420 = box(n3_101420->v); (n3_101420->v = Value((num(n3_101420->v) + 1.0)));
 } if (!less(n3_101420->v, Value(3.0), 0)) break;
{
Value u_101421 = ({ const Value t255518[] = {Value(({ double t255519 = (num(get(get(c2_101419, NM(77), SITE(168144)), NM(2237), SITE(168145))) * 1.6); (t255519 - (num(n3_101420->v) * 0.3)); }))}; call(G.clamp36_5010, undefined, t255518, uint32_t(1)); }); double a2_101422 = ({ double t255520 = (num(element(get(get(c2_101419, NM(633), SITE(168146)), NM(444), SITE(168147)), 0.0)) - 0.42); (t255520 - (num(n3_101420->v) * 0.42)); });
if (less(u_101421, Value(0.0), 1)) {
(void)({ const Value t255521 = get(c2_101419, NM(221), SITE(168148)); ({ const Value t255522[] = {({ const Value t255523 = c2_101419; ({ const Value t255524[] = {Value(a2_101422)}; invoke(t255523, NM(83), SITE(168149), t255524, uint32_t(1)); }); }), Value(({ Value t255528 = get(get(c2_101419, NM(2205), SITE(168150)), NM(88), SITE(168151)); (num(t255528) - ({ double t255527 = ({ double t255526 = (0.62 + (0.3 * num(u_101421))); (t255526 + (0.012 * std::sin(({ double t255525 = (num(get(c2_101419, NM(122), SITE(168152))) * 2.3); (t255525 + (num(n3_101420->v) * 2.0)); })))); }); (t255527 * num(get(get(c2_101419, NM(2205), SITE(168153)), NM(135), SITE(168154)))); })); })), Value(function(w18869, "", 1, {u_101421, Value(reinterpret_cast<uint64_t>(n3_101420), 0)}, 2))}; invoke(t255521, NM(53), SITE(168155), t255522, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 160143
Value w19028(const Call& c) { (void)c;      
return Value(1.0);
}
// tyre2 160600
Value f19089(double x_102003, Value y_102004, double l_102005, Value p_101999) { Globals& G = *now_; if (missing(l_102005)) l_102005 = 1.0; 
(void)({ const Value t257295 = p_101999; ({ const Value t257296[] = {Value((x_102003 - (l_102005 / 2.0))), y_102004, Value(l_102005), Value(0.3), TX(1710), G.INK13_5082, Value(0.05)}; invoke(t257295, NM(126), SITE(169361), t257296, uint32_t(7)); }); });
{ double a2_102006 = (((-l_102005) / 2.0) + 0.06);
for (; (a2_102006 < ((l_102005 / 2.0) - 0.04)); (void)(a2_102006 = (a2_102006 + 0.09))) {
(void)({ const Value t257298 = p_101999; ({ const Value t257299[] = {listed({listed({Value((x_102003 + a2_102006)), add(y_102004, Value(0.03))}), listed({Value((x_102003 + a2_102006)), add(y_102004, Value(0.27))})}), TX(16636), Value(0.02)}; invoke(t257298, NM(183), SITE(169362), t257299, uint32_t(3)); }); });
} }
return undefined;
}
// function 162206
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102312 = c[0]; 
const Value t257785 = c2_102312; needObject(t257785); Value P14_102313 = get(t257785, NM(633), SITE(169648)); double way3_102314 = Jmod(num(get(c2_102312, NM(115), SITE(169649))), 3.0); Value w_102315 = ({ const Value t257786[] = {TX(2884), get(P14_102313, NM(447), SITE(169650))}; construct(G.Way2_4924, t257786, uint32_t(2)); });
(void)({ const Value t257789 = ({ const Value t257787 = w_102315; ({ const Value t257788[] = {Value(1.0)}; invoke(t257787, NM(644), SITE(169651), t257788, uint32_t(1)); }); }); ({ const Value t257790[] = {TX(988), Value(2.2)}; invoke(t257789, NM(922), SITE(169652), t257790, uint32_t(2)); }); });
Value t1_102316 = get(w_102315, NM(122), SITE(169653));
(void)({ const Value t257793 = ({ const Value t257791 = w_102315; ({ const Value t257792[] = {Value((-1.0))}; invoke(t257791, NM(644), SITE(169654), t257792, uint32_t(1)); }); }); ({ const Value t257794[] = {TX(762), Value(1.6)}; invoke(t257793, NM(922), SITE(169655), t257794, uint32_t(2)); }); });
(void)({ const Value t257795 = w_102315; ({ const Value t257796[] = {TX(470), Value(1.6)}; invoke(t257795, NM(922), SITE(169656), t257796, uint32_t(2)); }); });
if ((way3_102314 == 0.0)) {
{
(void)({ const Value t257799 = ({ const Value t257797 = w_102315; ({ const Value t257798[] = {Value(1.0)}; invoke(t257797, NM(644), SITE(169657), t257798, uint32_t(1)); }); }); ({ const Value t257800[] = {TX(988), Value(2.2)}; invoke(t257799, NM(922), SITE(169658), t257800, uint32_t(2)); }); });
}
} else {
if ((way3_102314 == 1.0)) {
{
(void)({ const Value t257805 = ({ const Value t257803 = ({ const Value t257801 = w_102315; ({ const Value t257802[] = {add(get(P14_102313, NM(126), SITE(169659)), Value(0.52))}; invoke(t257801, NM(918), SITE(169660), t257802, uint32_t(1)); }); }); ({ const Value t257804[] = {TX(180), Value(3.0)}; invoke(t257803, NM(922), SITE(169661), t257804, uint32_t(2)); }); }); ({ const Value t257806[] = {get(P14_102313, NM(447), SITE(169662))}; invoke(t257805, NM(918), SITE(169663), t257806, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t257811 = ({ const Value t257809 = ({ const Value t257807 = w_102315; ({ const Value t257808[] = {Value((num(get(P14_102313, NM(128), SITE(169664))) - 0.4))}; invoke(t257807, NM(918), SITE(169665), t257808, uint32_t(1)); }); }); ({ const Value t257810[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value(0.3)})})})}; invoke(t257809, NM(922), SITE(169666), t257810, uint32_t(3)); }); }); ({ const Value t257812[] = {get(P14_102313, NM(447), SITE(169667))}; invoke(t257811, NM(918), SITE(169668), t257812, uint32_t(1)); }); });
}
}
}
(void)({ const Value t257815 = ({ const Value t257813 = w_102315; ({ const Value t257814[] = {TX(816), Value(1.4)}; invoke(t257813, NM(922), SITE(169669), t257814, uint32_t(2)); }); }); invoke(t257815, NM(75), SITE(169670), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102315, NM(122), SITE(169671)), listed({listed({Value(0.3), TX(2884), TX(3904)}), listed({((way3_102314 == 0.0) ? add(t1_102316, Value(3.6)) : ((way3_102314 == 1.0) ? ({ Value t257817 = add(t1_102316, Value(4.0)); add(t257817, Value((({ Value t257816 = add(get(P14_102313, NM(126), SITE(169672)), Value(0.52)); (num(t257816) - num(get(P14_102313, NM(447), SITE(169673)))); }) / 1.15))); }) : ({ Value t257819 = add(t1_102316, Value(3.4)); add(t257819, Value((({ double t257818 = (num(get(P14_102313, NM(128), SITE(169674))) - 0.4); (t257818 - num(get(P14_102313, NM(447), SITE(169675)))); }) / 1.15))); }))), TX(2884), element(listed({TX(16671), TX(16672), TX(16673)}), way3_102314)})}), Value(array()), Value(function(w19208, "at", 1, {w_102315, Value(way3_102314), t1_102316, P14_102313, c2_102312}, 0))});
}
// function 162303
Value w19237(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102379 = c.fn->held_()[0]; const double x_102391 = num(c.fn->held_()[1]); const Value a2_102381 = c.fn->held_()[2]; const Value r_102380 = c.fn->held_()[3]; const Value c2_102377 = c.fn->held_()[4];  Value p2_102395 = c[0]; 
return ({ const Value t257990[] = {p2_102395, get(G16_102379, NM(110), SITE(169818)), get(G16_102379, NM(539), SITE(169819)), Value(((-(x_102391 - num(a2_102381))) / num(r_102380))), get(c2_102377, NM(1021), SITE(169820))}; call(G.wheel3_1501, undefined, t257990, uint32_t(5)); });
}
// function 162521
Value w19301(const Call& c) { (void)c;     Value c2_102590 = c[0]; 
return ({ const Value t258504 = get(get(c2_102590, NM(425), SITE(170229)), NM(930), SITE(170230)); !truthy(t258504) ? t258504 : Value(equal(get(get(c2_102590, NM(425), SITE(170231)), NM(56), SITE(170232)), TX(2525))); });
}
// echoOf 162642
Value w19332(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_102626 = c[0]; 
return (truthy(element(G.ROOMS3_5185, kind3_102626)) ? kind3_102626 : ({ const Value t258543 = element(G.SAME2_5183, kind3_102626); truthy(t258543) ? t258543 : TX(2848); }));
}
// choose 162722
Value w19344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102652 = c[0]; Value as_102653 = c[1]; 
if (truthy(({ const Value t258655 = ({ const Value t258652 = ({ const Value t258649 = as_102653; !truthy(t258649) ? t258649 : element(G.AS_5184, as_102653); }); !truthy(t258652) ? t258652 : ({ const Value t258650 = regex(TX(16712), ""); ({ const Value t258651[] = {id_102652}; invoke(t258650, NM(210), SITE(170372), t258651, uint32_t(1)); }); }); }); !truthy(t258655) ? t258655 : ({ const Value t258653 = self; ({ const Value t258654[] = {add(id_102652, element(G.AS_5184, as_102653))}; invoke(t258653, NM(57), SITE(170373), t258654, uint32_t(1)); }); }); }))) {
return add(id_102652, element(G.AS_5184, as_102653));
}
if (truthy(({ const Value t258660 = ({ const Value t258656 = regex(TX(16712), ""); ({ const Value t258657[] = {id_102652}; invoke(t258656, NM(210), SITE(170374), t258657, uint32_t(1)); }); }); truthy(t258660) ? t258660 : Value(!truthy(({ const Value t258658 = self; ({ const Value t258659[] = {add(id_102652, TX(16713))}; invoke(t258658, NM(57), SITE(170375), t258659, uint32_t(1)); }); }))); }))) {
return id_102652;
}
Value l_102654 = ({ const Value t258661 = listed({id_102652, add(id_102652, TX(16713))}); ({ const Value t258662[] = {Value(function(w19345, "", 1, {id_102652, self}, 2))}; invoke(t258661, NM(52), SITE(170376), t258662, uint32_t(1)); }); });
return ({ Value t258666 = get(self, NM(1271), SITE(170379)); ({ const Value t258665 = element(l_102654, double(i32(({ Value t258664 = ({ const Value t258663 = self; invoke(t258663, NM(1269), SITE(170377), nullptr, uint32_t(0)); }); (num(t258664) * num(lengthOf(l_102654, SITE(170378)))); })) | i32(0.0))); put(t258666, id_102652, t258665); t258665; }); });
}
// function 163540
Value w19444(const Call& c) { (void)c;   const Value V3_102927 = c.fn->held_()[0];  Value q2_102935 = c[0]; 
return Value(((less(({ Value t259801 = get(q2_102935, NM(7), SITE(171486)); add(t259801, get(q2_102935, NM(4), SITE(171487))); }), Value(0.0), 1) && ({ Value t259802 = get(q2_102935, NM(7), SITE(171488)); less(t259802, get(V3_102927, NM(4), SITE(171489)), 0); })) && less(({ Value t259803 = get(q2_102935, NM(8), SITE(171490)); add(t259803, get(q2_102935, NM(182), SITE(171491))); }), Value(0.0), 1)));
}
// function 163731
Value w19479(const Call& c) { (void)c;   const Value G16_103005 = c.fn->held_()[0]; const double up6_103013 = num(c.fn->held_()[1]);  Value p2_103062 = c[0]; 
for (Walk t260323(get(G16_103005, NM(1701), SITE(171981))); t260323.next();) { Value m3_103063 = t260323.now();
(void)({ const Value t260324 = p2_103062; ({ const Value t260325[] = {m3_103063, Value(0.0), Value(function(w19480, "", 1, {Value(up6_103013), G16_103005}, 2))}; invoke(t260324, NM(431), SITE(171982), t260325, uint32_t(3)); }); });
}
return undefined;
}
// engine 164688
Value w19643(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_103497 = c[0]; 
return ({ Value t261296; t261296 = ({ const Value t261297 = get(self, NM(3620), SITE(172898)); const Value t261298 = get(t261297, NM(1839), SITE(172899)); if (t261298.none()) goto L261295; ({ const Value t261299[] = {on13_103497}; call(t261298, t261297, t261299, uint32_t(1)); }); }); L261295: t261296; });
}
// live 165509
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value p_103974 = c[0]; Value c2_103975 = c[1]; 
if (({ Value t262556 = get(c2_103975, NM(122), SITE(173621)); less(t262556, Value(G.COME_5322), 2); })) {
return undefined;
}
Value w_103976 = ({ const Value t262557 = G.bank6_5329; ({ const Value t262558[] = {c2_103975}; invoke(t262557, NM(80), SITE(173622), t262558, uint32_t(1)); }); }); double at14_103977 = ({ Value t262559 = get(w_103976, NM(83), SITE(173623)); (num(t262559) - num(get(G.TRUCK2_5327, NM(999), SITE(173624)))); }); double a2_103978 = std::asin(num(({ const Value t262560[] = {Value(({ Value t262561 = get(w_103976, NM(635), SITE(173625)); (num(t262561) / num(get(w_103976, NM(1118), SITE(173626)))); }))}; call(G.clamp46_5280, undefined, t262560, uint32_t(1)); }))); double rear2_103979 = ({ double t262563 = ({ Value t262562 = (truthy(get(w_103976, NM(470), SITE(173629))) ? get(w_103976, NM(118), SITE(173627)) : get(w_103976, NM(83), SITE(173628))); (num(t262562) - num(get(G.TRUCK2_5327, NM(999), SITE(173630)))); }); (t262563 - (num(get(w_103976, NM(1118), SITE(173631))) * std::cos(a2_103978))); }); Value r_103980 = get(element(get(get(w_103976, NM(1385), SITE(173632)), NM(583), SITE(173633)), 0.0), NM(126), SITE(173634)); double y_103981 = (-0.42);
(void)({ const Value t262564 = p_103974; ({ const Value t262565[] = {Value(0.0), Value(y_103981), Value(function(w19760, "", 1, {w_103976, Value(rear2_103979), r_103980, Value(a2_103978), c2_103975}, 2))}; invoke(t262564, NM(431), SITE(173635), t262565, uint32_t(3)); }); });
return undefined;
}
// function 165532
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103997 = c.fn->held_()[0];  Value v_103999 = c[0]; Value i_104000 = c[1]; 
return Value(double(i32(num(({ const Value t262624[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_104000), v_103999, o_103997}; call(G.mix34_5281, undefined, t262624, uint32_t(3)); }))) | i32(0.0)));
}
// still 165660
Value w19786(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t262745 = ({ Value t262742; t262742 = ({ const Value t262743 = get(self, NM(3524), SITE(173759)); const Value t262744 = get(t262743, NM(2368), SITE(173760)); if (t262744.none()) goto L262741; call(t262744, t262743, nullptr, uint32_t(0)); }); L262741: t262742; }); !t262745.none() ? t262745 : Value(2.0); })));
}
// prepare 165939
Value w19814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_104133 = c[0]; 
for (Walk t263104((truthy(all6_104133) ? listed({TX(1078), TX(663), get(get(self, NM(1125), SITE(174154)), NM(929), SITE(174155))}) : listed({TX(1078), TX(663), TX(17031), TX(3014), TX(3012), TX(3013)}))); t263104.next();) { Value k_104134 = t263104.now();
if (!truthy(element(get(self, NM(3998), SITE(174156)), k_104134))) {
{
(void)({ const Value t263105 = self; ({ const Value t263106[] = {k_104134}; invoke(t263105, NM(4005), SITE(174157), t263106, uint32_t(1)); }); });
if (!truthy(all6_104133)) {
return undefined;
}
}
}
}
return undefined;
}
// function 167301
Value w19991(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_104944 = c.fn->held_()[0]; const Value live3_104947 = c.fn->held_()[1]; const Value t_104945 = c.fn->held_()[2]; const Value arm3_104948 = c.fn->held_()[3];  Value p2_104949 = c[0]; 
for (Walk t265109(get(P14_104944, NM(467), SITE(175668))); t265109.next();) { const Value t265110 = listOf(t265109.now()); Value at14_104950 = element(t265110, 0.0); Value n3_104951 = element(t265110, 1.0);
(void)({ const Value t265111 = self; ({ const Value t265112[] = {p2_104949, n3_104951, (truthy(live3_104947) ? ({ const Value t265113[] = {Value(((num(t_104945) - num(at14_104950)) / 0.39))}; call(G.clamp49_5387, undefined, t265113, uint32_t(1)); }) : Value(1.0))}; invoke(t265111, NM(467), SITE(175669), t265112, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_104944, NM(2284), SITE(175670)), null) && less(t_104945, get(P14_104944, NM(2284), SITE(175671)), 3))) {
{
double u_104952 = (num(t_104945) - num(get(P14_104944, NM(2284), SITE(175672))));
(void)({ const Value t265114 = self; ({ const Value t265115[] = {p2_104949, element(G.NAIL_5395, 0.0), add(element(G.NAIL_5395, 1.0), Value(0.004)), Value((truthy(live3_104947) ? ((0.3 * std::exp(((-2.2) * u_104952))) * std::sin((u_104952 * 7.5))) : 0.0))}; invoke(t265114, NM(838), SITE(175673), t265115, uint32_t(4)); }); });
(void)({ const Value t265116 = p2_104949; ({ const Value t265117[] = {element(G.NAIL_5395, 0.0), add(element(G.NAIL_5395, 1.0), Value(0.002)), Value(0.0045), TX(6999), G.INK19_5386, Value(0.0012)}; invoke(t265116, NM(112), SITE(175674), t265117, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265118 = get(get(self, NM(217), SITE(175675)), NM(3157), SITE(175676)); !truthy(t265118) ? t265118 : Value((!truthy(live3_104947) || less(t_104945, get(P14_104944, NM(179), SITE(175677)), 3))); }))) {
(void)({ const Value t265119 = self; ({ const Value t265120[] = {p2_104949, element(G.CUP_5397, 0.0), Value(0.0), (truthy(({ const Value t265123 = live3_104947; !truthy(t265123) ? t265123 : Value(!looseEqual(get(P14_104944, NM(1206), SITE(175680)), null)); })) ? ({ const Value t265121 = self; ({ const Value t265122[] = {Value((num(t_104945) - num(get(P14_104944, NM(1206), SITE(175678)))))}; invoke(t265121, NM(259), SITE(175679), t265122, uint32_t(1)); }); }) : Value(0.0))}; invoke(t265119, NM(674), SITE(175681), t265120, uint32_t(4)); }); });
}
if (truthy(live3_104947)) {
{ double n3_104953 = 0.0;
for (; (n3_104953 < 4.0); (n3_104953 = (n3_104953 + 1.0))) {
{
Value u_104954 = f58(t_104945, 0.22, n3_104953, Value(4.0), undefined);
(void)({ const Value t265125 = p2_104949; ({ const Value t265126[] = {Value((0.655 + (0.008 * std::sin(({ double t265127 = (num(u_104954) * 5.0); (t265127 + n3_104953); }))))), Value((0.1 + (0.07 * num(u_104954)))), Value((0.008 + (0.016 * num(u_104954)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t265129 = (0.16 * std::sin((num(u_104954) * M_PI))); (t265129 * (1.0 - num(({ const Value t265128[] = {t_104945, Value((num(get(P14_104944, NM(75), SITE(175682))) - 1.4)), Value((num(get(P14_104944, NM(75), SITE(175683))) - 0.1))}; call(G.st3_5365, undefined, t265128, uint32_t(3)); })))); }))}; invoke(t265125, NM(314), SITE(175684), t265126, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_104948)) {
{
if (equal(get(arm3_104948, NM(499), SITE(175685)), TX(623))) {
(void)({ const Value t265130 = self; ({ const Value t265131[] = {p2_104949, Value((num(get(arm3_104948, NM(7), SITE(175686))) - 0.04)), Value(({ Value t265132 = get(arm3_104948, NM(8), SITE(175687)); (num(t265132) - num(element(G.CUP_5397, 1.0))); })), Value(0.0)}; invoke(t265130, NM(674), SITE(175688), t265131, uint32_t(4)); }); });
}
if (equal(get(arm3_104948, NM(499), SITE(175689)), TX(4631))) {
(void)({ const Value t265133 = self; ({ const Value t265134[] = {p2_104949, Value((num(get(arm3_104948, NM(7), SITE(175690))) - 0.004)), Value((num(get(arm3_104948, NM(8), SITE(175691))) - 0.012)), Value((0.12 * std::sin((num(t_104945) * 6.0))))}; invoke(t265133, NM(838), SITE(175692), t265134, uint32_t(4)); }); });
}
if (equal(get(arm3_104948, NM(499), SITE(175693)), TX(4630))) {
(void)({ const Value t265135 = p2_104949; ({ const Value t265136[] = {get(arm3_104948, NM(7), SITE(175694)), get(arm3_104948, NM(8), SITE(175695)), Value(function(w19992, "", 1, {}, 2)), Value(0.95)}; invoke(t265135, NM(431), SITE(175696), t265136, uint32_t(4)); }); });
}
(void)({ const Value t265137 = self; ({ const Value t265138[] = {p2_104949, (equal(get(arm3_104948, NM(499), SITE(175699)), TX(4630)) ? ({ Obj* t265139 = object(3); copyInto(t265139, arm3_104948); t265139->put(NM(7), add(get(arm3_104948, NM(7), SITE(175697)), Value(0.022))); t265139->put(NM(8), add(get(arm3_104948, NM(8), SITE(175698)), Value(0.036))); Value{t265139}; }) : arm3_104948)}; invoke(t265137, NM(198), SITE(175700), t265138, uint32_t(2)); }); });
}
}
return undefined;
}
// back 167690
Value w20040(const Call& c) { (void)c;     Value p_105189 = c[0]; 
(void)({ const Value t265671 = p_105189; ({ const Value t265672[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4162)}; invoke(t265671, NM(126), SITE(175909), t265672, uint32_t(5)); }); });
return undefined;
}
// back 167770
Value w20052(const Call& c) { Globals& G = *now_; (void)c;     Value p_105212 = c[0]; 
for (Walk t265746(listed({Value(1.35), Value(3.05)})); t265746.next();) { Value a2_105213 = t265746.now();
(void)({ const Value t265747 = p_105212; ({ const Value t265748[] = {a2_105213, Value(0.0), Value(0.09), Value(1.7), TX(3835)}; invoke(t265747, NM(126), SITE(175943), t265748, uint32_t(5)); }); });
}
(void)({ const Value t265749 = p_105212; ({ const Value t265750[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3732), G.INK20_5408, Value(0.02)}; invoke(t265749, NM(126), SITE(175944), t265750, uint32_t(7)); }); });
(void)({ const Value t265751 = p_105212; ({ const Value t265752[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17357), G.INK20_5408, Value(0.01)}; invoke(t265751, NM(126), SITE(175945), t265752, uint32_t(7)); }); });
for (Walk t265753(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1738), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4228), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17358), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17359), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1738), Value((-0.05))})})); t265753.next();) { const Value t265754 = listOf(t265753.now()); Value a2_105214 = element(t265754, 0.0); Value y_105215 = element(t265754, 1.0); Value w_105216 = element(t265754, 2.0); Value h4_105217 = element(t265754, 3.0); Value c2_105218 = element(t265754, 4.0); Value r_105219 = element(t265754, 5.0);
(void)({ const Value t265755 = p_105212; ({ const Value t265756[] = {a2_105214, y_105215, Value(function(w20053, "", 1, {w_105216, h4_105217, c2_105218}, 2)), r_105219}; invoke(t265755, NM(431), SITE(175946), t265756, uint32_t(4)); }); });
}
return undefined;
}
// back 167882
Value w20076(const Call& c) { Globals& G = *now_; (void)c;     Value p_105262 = c[0]; Value w_105263 = c[1]; Value h4_105264 = c[2]; 
return ({ const Value t265868[] = {p_105262, w_105263, h4_105264, made(SHAPE(2744), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5434, undefined, t265868, uint32_t(4)); });
}
// function 168736
Value w20222(const Call& c) { (void)c;   const Value E2_105625 = c.fn->held_()[0]; const Value W8_105626 = c.fn->held_()[1]; const double h4_105632 = num(c.fn->held_()[2]);  Value p2_105643 = c[0]; 
return ({ const Value t266974 = E2_105625; ({ const Value t266975[] = {p2_105643, W8_105626, Value(h4_105632)}; invoke(t266974, NM(533), SITE(176486), t266975, uint32_t(3)); }); });
}
// function 169449
Value w20307(const Call& c) { (void)c;   const Value size2_105979 = c.fn->held_()[0]; const Value c2_105980 = c.fn->held_()[1]; const Value s2_105976 = c.fn->held_()[2];  Value p2_105982 = c[0]; 
Value x_105983 = get(p2_105982, NM(7), SITE(176851));
(void)({ const Value t267679 = x_105983; invoke(t267679, NM(31), SITE(176852), nullptr, uint32_t(0)); });
(void)({ const Value t267680 = x_105983; ({ const Value t267681[] = {Value((num(size2_105979) / 20.0)), Value(((-num(size2_105979)) / 20.0))}; invoke(t267680, NM(155), SITE(176853), t267681, uint32_t(2)); }); });
(void)({ const Value t267682 = TX(17637); set(x_105983, NM(24), t267682, SITE(176854)); t267682; });
(void)({ const Value t267683 = c2_105980; set(x_105983, NM(25), t267683, SITE(176855)); t267683; });
(void)({ const Value t267684 = x_105983; ({ const Value t267685[] = {s2_105976, Value(0.0), Value(0.0)}; invoke(t267684, NM(29), SITE(176856), t267685, uint32_t(3)); }); });
(void)({ const Value t267686 = x_105983; invoke(t267686, NM(38), SITE(176857), nullptr, uint32_t(0)); });
return undefined;
}
// live 170199
Value w20436(const Call& c) { Globals& G = *now_; (void)c;     Value p_106277 = c[0]; Value t_106278 = c[1]; Value q2_106279 = c[2]; 
if (truthy(get(q2_106279, NM(846), SITE(177284)))) {
(void)({ const Value t268723[] = {p_106277, get(q2_106279, NM(846), SITE(177285)), Value(5.2), Value(1.0), made(SHAPE(831), {Value(1.0)})}; call(G.auto_5422, undefined, t268723, uint32_t(5)); });
}
(void)({ const Value t268724 = q2_106279; ({ const Value t268725[] = {p_106277, t_106278, TX(3569), Value(2.4), made(SHAPE(551), {TX(941)})}; invoke(t268724, NM(1976), SITE(177286), t268725, uint32_t(5)); }); });
double y_106280 = (2.1 + (0.1 * num(({ const Value t268726[] = {Value((num(t_106278) * 0.5))}; call(G.sin11_5466, undefined, t268726, uint32_t(1)); }))));
(void)({ const Value t268727 = p_106277; ({ const Value t268728[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_106280 + 0.2))})}), TX(4480), Value(0.015)}; invoke(t268727, NM(183), SITE(177287), t268728, uint32_t(3)); }); });
(void)({ const Value t268729 = p_106277; ({ const Value t268730[] = {Value(4.78), Value(y_106280), Value(0.24), Value(0.2), TX(4072)}; invoke(t268729, NM(126), SITE(177288), t268730, uint32_t(5)); }); });
return undefined;
}
// function 170437
Value w20477(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106407 = c.fn->held_()[0];  Value p_106408 = c[0]; Value w_106409 = c[1]; Value h4_106410 = c[2]; 
(void)({ const Value t268997[] = {p_106408, w_106409, h4_106410, ({ Obj* t268998 = object(3); t268998->put(NM(8), Value(0.3)); t268998->put(NM(135), Value(0.34)); copyInto(t268998, (equal(get(q2_106407, NM(919), SITE(177418)), TX(2957)) ? made(SHAPE(2827), {listed({TX(17852), TX(17853)}), TX(17854)}) : made(SHAPE(2828), {listed({TX(17855), TX(17856)}), listed({TX(17857), TX(17858)}), TX(17859), TX(17860), TX(17861), listed({Value(0.86), Value(0.1)})}))); Value{t268998}; })}; call(G.FAR13_5514, undefined, t268997, uint32_t(4)); });
return undefined;
}
// live 170461
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value p_106430 = c[0]; Value t_106431 = c[1]; Value q3_106432 = c[2]; 
double y_106433 = (num(get(q3_106432, NM(200), SITE(177438))) / 2.0); Value no_106434 = (equal(get(q3_106432, NM(919), SITE(177439)), TX(3231)) ? ({ const Value t269031[] = {({ const Value t269032[] = {q3_106432, t_106431}; call(G.now3_5512, undefined, t269032, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5365, undefined, t269031, uint32_t(3)); }) : Value(0.0)); Value yes_106435 = (equal(get(q3_106432, NM(919), SITE(177440)), TX(14867)) ? ({ const Value t269033[] = {({ const Value t269034[] = {q3_106432, t_106431}; call(G.now3_5512, undefined, t269034, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5365, undefined, t269033, uint32_t(3)); }) : Value(0.0)); double d_106436 = (0.012 * num(({ const Value t269035[] = {Value((num(t_106431) * 0.9))}; call(G.sin11_5466, undefined, t269035, uint32_t(1)); }))); double x_106437 = (0.3 - (0.05 * num(no_106434))); double e_106438 = (0.56 + (0.06 * num(yes_106435)));
(void)({ const Value t269036 = p_106430; ({ const Value t269037[] = {listed({listed({Value((x_106437 + 0.07)), Value((y_106433 - 0.055))}), listed({Value(e_106438), Value(((y_106433 - 0.05) + d_106436))}), listed({Value(e_106438), Value(((y_106433 - 0.025) + d_106436))}), listed({Value((x_106437 + 0.07)), Value((y_106433 - 0.03))})}), TX(17668), G.INK21_5463, Value(0.002)}; invoke(t269036, NM(221), SITE(177441), t269037, uint32_t(4)); }); });
{ double i_106439 = 1.0;
for (; (i_106439 < 12.0); (i_106439 = (i_106439 + 1.0))) {
(void)({ const Value t269039 = p_106430; ({ const Value t269040[] = {listed({listed({({ const Value t269041[] = {Value((x_106437 + 0.08)), Value(e_106438), Value((i_106439 / 12.0))}; call(G.mix39_5465, undefined, t269041, uint32_t(3)); }), Value((y_106433 - 0.03))}), listed({({ const Value t269042[] = {Value((x_106437 + 0.08)), Value(e_106438), Value((i_106439 / 12.0))}; call(G.mix39_5465, undefined, t269042, uint32_t(3)); }), Value(((y_106433 - 0.036) - (truthy(Jmod(i_106439, 2.0)) ? 0.0 : 0.006)))})}), TX(5340), Value(0.0014)}; invoke(t269039, NM(183), SITE(177442), t269040, uint32_t(3)); }); });
} }
(void)({ const Value t269043 = p_106430; ({ const Value t269044[] = {Value((e_106438 - 0.004)), Value(((y_106433 - 0.062) + d_106436)), Value(0.008), Value(0.042), TX(1661), G.INK21_5463, Value(0.001), Value(0.0014)}; invoke(t269043, NM(126), SITE(177443), t269044, uint32_t(8)); }); });
(void)({ double t269045 = (0.13 - (0.05 * num(no_106434))); f5991(p_106430, TX(4680), Value(t269045), Value((y_106433 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5515, NM(2001), SITE(177444))); });
(void)({ const Value t269046 = p_106430; ({ const Value t269047[] = {Value(x_106437), Value(y_106433), Value(0.092), TX(17876), G.INK21_5463, Value(0.003)}; invoke(t269046, NM(112), SITE(177445), t269047, uint32_t(6)); }); });
(void)({ const Value t269048 = p_106430; ({ const Value t269049[] = {Value(x_106437), Value(y_106433), Value(0.07), TX(17877), TX(17878), Value(0.002)}; invoke(t269048, NM(112), SITE(177446), t269049, uint32_t(6)); }); });
(void)({ const Value t269050 = p_106430; ({ const Value t269051[] = {Value(x_106437), Value(y_106433), Value(0.02), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269050, NM(112), SITE(177447), t269051, uint32_t(6)); }); });
(void)({ const Value t269052 = p_106430; ({ const Value t269053[] = {listed({listed({Value(x_106437), Value(y_106433)}), listed({Value((x_106437 + (0.05 * num(({ const Value t269054[] = {Value((num(t_106431) * 0.2))}; call(G.cos10_5467, undefined, t269054, uint32_t(1)); }))))), Value((y_106433 + 0.05))})}), TX(1661), Value(0.009)}; invoke(t269052, NM(255), SITE(177448), t269053, uint32_t(3)); }); });
(void)({ const Value t269055 = p_106430; ({ const Value t269056[] = {TX(17879), Value(x_106437), Value((y_106433 - 0.05)), Value(0.03), TX(17588)}; invoke(t269055, NM(122), SITE(177449), t269056, uint32_t(5)); }); });
(void)({ Value t269059 = (truthy(yes_106435) ? TX(4712) : TX(205)); double t269060 = ({ double t269057 = (0.77 + (0.1 * num(no_106434))); (t269057 - (0.03 * num(yes_106435))); }); double t269061 = (((y_106433 - 0.05) + d_106436) - (0.04 * num(no_106434))); double t269062 = ((-0.05) + (0.1 * num(no_106434))); f5991(p_106430, t269059, Value(t269060), Value(t269061), Value(t269062), 1.05, ({ Obj* t269058 = object(2); copyInto(t269058, get(G.CUFF_5515, NM(2058), SITE(177450))); t269058->put(NM(114), Value((-1.0))); Value{t269058}; })); });
return undefined;
}
// function 170758
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106638 = c[0]; 
(void)({ const Value t269561 = p2_106638; ({ const Value t269562[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t269563 = p2_106638; ({ const Value t269564[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17667)}), listed({Value(0.5), TX(17668)}), listed({Value(1.0), TX(17669)})}; invoke(t269563, NM(236), SITE(177683), t269564, uint32_t(7)); }); }), G.INK21_5463, Value(0.002), Value(0.003)}; invoke(t269561, NM(126), SITE(177684), t269562, uint32_t(8)); }); });
{ double i_106639 = 0.0;
for (; (i_106639 < 110.0); (i_106639 = (i_106639 + 1.0))) {
(void)({ const Value t269566 = p2_106638; ({ const Value t269567[] = {listed({listed({Value((i_106639 * 0.01)), Value(0.06)}), listed({Value((i_106639 * 0.01)), Value((truthy(Jmod(i_106639, 10.0)) ? 0.052 : 0.04))})}), TX(5340), Value(0.0012)}; invoke(t269566, NM(183), SITE(177685), t269567, uint32_t(3)); }); });
} }
{ double i_106640 = 0.0;
for (; (i_106640 < 44.0); (i_106640 = (i_106640 + 1.0))) {
(void)({ const Value t269569 = p2_106638; ({ const Value t269570[] = {listed({listed({Value((i_106640 * 0.0254)), Value(0.0)}), listed({Value((i_106640 * 0.0254)), Value((truthy(Jmod(i_106640, 12.0)) ? 0.009 : 0.02))})}), TX(3823), Value(0.0014)}; invoke(t269569, NM(183), SITE(177686), t269570, uint32_t(3)); }); });
} }
(void)({ const Value t269571 = p2_106638; ({ const Value t269572[] = {TX(17666), Value(0.5), Value(0.026), Value(0.028), TX(5340)}; invoke(t269571, NM(122), SITE(177687), t269572, uint32_t(5)); }); });
(void)({ const Value t269573 = p2_106638; ({ const Value t269574[] = {TX(1393), Value(0.57), Value(0.028), Value(0.02), TX(5340), TX(11), Value(500.0)}; invoke(t269573, NM(122), SITE(177688), t269574, uint32_t(7)); }); });
(void)({ const Value t269575 = p2_106638; ({ const Value t269576[] = {TX(17963), Value(0.47), Value(0.006), Value(0.015), TX(3823)}; invoke(t269575, NM(122), SITE(177689), t269576, uint32_t(5)); }); });
(void)({ const Value t269577 = p2_106638; ({ const Value t269578[] = {TX(14283), Value(0.53), Value(0.006), Value(0.013), TX(3823), TX(11), Value(500.0)}; invoke(t269577, NM(122), SITE(177690), t269578, uint32_t(7)); }); });
return undefined;
}
// function 170871
Value w20573(const Call& c) { Globals& G = *now_; (void)c;     Value p_106711 = c[0]; Value w_106712 = c[1]; Value h4_106713 = c[2]; 
(void)({ const Value t269737[] = {p_106711, Value((-0.1)), add(w_106712, Value(0.2)), add(h4_106713, Value(0.2)), TX(17988), TX(491), Value(0.13), Value(0.28)}; call(G.block6_5430, undefined, t269737, uint32_t(8)); });
(void)({ const Value t269738 = p_106711; ({ const Value t269739[] = {Value(1.1), Value((num(h4_106713) * 0.1)), Value(0.5), Value((num(h4_106713) * 0.5)), TX(16854), G.INK21_5463, Value(0.03)}; invoke(t269738, NM(126), SITE(177767), t269739, uint32_t(7)); }); });
(void)({ const Value t269740 = p_106711; ({ const Value t269741[] = {Value(1.35), Value((num(h4_106713) * 0.4)), Value(0.08), TX(17588), G.INK21_5463, Value(0.004)}; invoke(t269740, NM(112), SITE(177768), t269741, uint32_t(6)); }); });
(void)({ const Value t269742 = p_106711; ({ const Value t269743[] = {listed({listed({Value(1.35), Value((num(h4_106713) * 0.4))}), listed({Value(1.39), Value(((num(h4_106713) * 0.4) + 0.04))})}), TX(5340), Value(0.008)}; invoke(t269742, NM(183), SITE(177769), t269743, uint32_t(3)); }); });
return undefined;
}
// live 171029
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value p_106810 = c[0]; Value t_106811 = c[1]; Value q3_106812 = c[2]; 
double y_106813 = ((num(get(q3_106812, NM(200), SITE(177872))) / 2.0) - 0.14);
(void)({ const Value t269982 = p_106810; ({ const Value t269983[] = {Value(0.42), Value((y_106813 + 0.01)), Value(0.17), Value(0.03), TX(18031), Value(0.0)}; invoke(t269982, NM(216), SITE(177873), t269983, uint32_t(6)); }); });
(void)({ const Value t269984[] = {p_106810, Value(0.4), Value(y_106813), TX(4073), Value(2.2)}; call(G.MUG_5523, undefined, t269984, uint32_t(5)); });
Value u_106814 = ({ const Value t269985[] = {q3_106812, t_106811, Value(0.4), Value(0.7)}; call(G.since_5511, undefined, t269985, uint32_t(4)); });
(void)({ const Value t269986 = p_106810; ({ const Value t269987[] = {Value(0.42), Value(((y_106813 + 0.36) - (0.13 * num(u_106814)))), Value(function(w20605, "", 1, {u_106814}, 2)), Value(0.5)}; invoke(t269986, NM(431), SITE(177874), t269987, uint32_t(4)); }); });
if (less(u_106814, Value(1.0), 3)) {
{ double i_106816 = 0.0;
for (; (i_106816 < 3.0); (i_106816 = (i_106816 + 1.0))) {
(void)({ const Value t269989 = p_106810; ({ const Value t269990[] = {Value(0.4), Value((y_106813 + 0.215)), Value((0.02 + (0.02 * i_106816))), Value(0.2), Value(2.9), TX(18032), Value(0.002)}; invoke(t269989, NM(175), SITE(177875), t269990, uint32_t(7)); }); });
} }
}
for (Walk t269991(listed({Value(0.62), Value(0.67)})); t269991.next();) { Value a2_106817 = t269991.now();
(void)({ const Value t269992 = p_106810; ({ const Value t269993[] = {a2_106817, Value(y_106813), Value(0.04), Value(0.04), TX(18033), G.INK21_5463, Value(0.004), Value(0.002)}; invoke(t269992, NM(126), SITE(177876), t269993, uint32_t(8)); }); });
}
(void)({ const Value t269994[] = {p_106810, t_106811, Value(0.4), Value((y_106813 + 0.24)), Value(5.0)}; call(G.steam3_5426, undefined, t269994, uint32_t(5)); });
return undefined;
}
// function 172164
Value w20826(const Call& c) { (void)c;     Value c2_107306 = c[0]; 
return get(c2_107306, NM(1961), SITE(179800));
}
// function 172268
Value w20882(const Call& c) { (void)c;     Value c2_107438 = c[0]; 
return Value(equal(element(get(c2_107438, NM(922), SITE(180157)), 0.0), TX(625)));
}
// constructor 172326
Value w20897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t272406 = c[0]; if (t272406.undef()) t272406 = ({ const Value t272407[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18392)}; construct(G.ShopVoice_5188, t272407, uint32_t(3)); }); Value v_107461 = t272406; 
(void)({ const Value t272408 = v_107461; set(self, NM(167), t272408, SITE(180301)); t272408; });
(void)({ const Value t272409 = Value(function(w20898, "", 0, {}, 2)); set(self, NM(100), t272409, SITE(180302)); t272409; });
(void)({ const double t272410 = 0.0; set(self, NM(363), Value(t272410), SITE(180303)); t272410; });
(void)({ const Value t272411 = TX(2); set(self, NM(2038), t272411, SITE(180304)); t272411; });
return self;
}
// function 173303
Value w20989(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_107615 = G.maybe_5643;
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
(void)(G.late2_5644 = m3_107615);
return undefined;
}
// reach6 173711
Value w21051(const Call& c) { Globals& G = *now_; (void)c;     Value t_107662 = c[0]; 
double v_107663 = (num(get(t_107662, NM(1829), SITE(181248))) / 3.6);
if (truthy(({ const Value t273407 = ({ const Value t273406 = ({ const Value t273405 = G.back4_5722; !truthy(t273405) ? t273405 : Value(equal(get(G.S36_5579, NM(1019), SITE(181249)), TX(38))); }); !truthy(t273406) ? t273406 : Value(equal(get(t_107662, NM(1755), SITE(181250)), Value(0.0))); }); !truthy(t273407) ? t273407 : Value(((num(get(t_107662, NM(2396), SITE(181251))) - ((v_107663 * v_107663) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t273408[] = {G.backT_5724}; call(global(NM(1214), SITE(181252)), undefined, t273408, uint32_t(1)); });
(void)({ const Value t273409[] = {Value(false)}; call(G.walks_5726, undefined, t273409, uint32_t(1)); });
}
}
return undefined;
}
// function 174072
Value w21109(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107706 = c[0]; 
return ({ const Value t273624 = G.tour_5823; ({ const Value t273625[] = {side7_107706}; invoke(t273624, NM(2385), SITE(181487), t273625, uint32_t(1)); }); });
}
// function 174267
Value w21212(const Call& c) { Globals& G = *now_; (void)c;     Value i_107841 = c[0]; 
(void)({ Value t274205 = ({ const Value t274202 = G.shEl_5777; ({ const Value t274203[] = {glue({TX(13962), get(get(i_107841, NM(2363), SITE(182034)), NM(77), SITE(182035)), TX(13963)})}; invoke(t274202, NM(2370), SITE(182036), t274203, uint32_t(1)); }); }); ({ const Value t274204 = (equal(get(get(i_107841, NM(2363), SITE(182032)), NM(77), SITE(182033)), TX(40)) ? ({ const Value t274193 = G.U_21; ({ const Value t274194[] = {TX(4988), Value(num(get(i_107841, NM(495), SITE(182022)))), Value(1.0)}; invoke(t274193, NM(77), SITE(182023), t274194, uint32_t(3)); }); }) : (equal(get(get(i_107841, NM(2363), SITE(182030)), NM(77), SITE(182031)), TX(18633)) ? glue({Value(std::floor(num(get(i_107841, NM(495), SITE(182024))))), TX(115), ({ const Value t274195 = Value(toStr(Value(std::floor(((Jmod(num(get(i_107841, NM(495), SITE(182025))), 1.0) * 60.0) + 0.01))))); ({ const Value t274196[] = {Value(2.0), TX(10)}; invoke(t274195, NM(987), SITE(182026), t274196, uint32_t(2)); }); })}) : (equal(get(get(i_107841, NM(2363), SITE(182028)), NM(77), SITE(182029)), TX(18643)) ? ({ const Value t274197 = G.U_21; ({ const Value t274198[] = {TX(5079), Value((108.0 * Jpow(num(({ const Value t274199[] = {i_107841}; call(G.worth2_5820, undefined, t274199, uint32_t(1)); })), 1.4)))}; invoke(t274197, NM(77), SITE(182027), t274198, uint32_t(2)); }); }) : (truthy(({ const Value t274201[] = {i_107841}; call(G.worth2_5820, undefined, t274201, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t274200[] = {i_107841}; call(G.worth2_5820, undefined, t274200, uint32_t(1)); })) * 100.0))), TX(4815)) : TX(3235))))); set(t274205, NM(2316), t274204, SITE(182037)); t274204; }); });
return undefined;
}
// function 174727
Value w21278(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274532 = ({ const Value t274531 = get(G.S36_5579, NM(2337), SITE(182325)); !truthy(t274531) ? t274531 : get(G.host3_5560, NM(1991), SITE(182326)); }); truthy(t274532) ? t274532 : null; });
}
// function 174890
Value w21332(const Call& c) { (void)c;      
return f6073();
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f42, "townfolk.js:49 poolsIn"},
{(const void*)f84, "shadows.js:44 carLies"},
{(const void*)f126, "germanykit.js:6 art"}, {(const void*)w126, "germanykit.js:6 art"},
{(const void*)w353, "road.js:155 function"},
{(const void*)f381, "road.js:37 beach4"},
{(const void*)w391, "road.js:48 function"},
{(const void*)w482, "roadcars.js:99 function"},
{(const void*)f538, "figure.js:159 area5"}, {(const void*)w538, "figure.js:159 area5"},
{(const void*)f556, "figure.js:200 ln"},
{(const void*)w560, "figure.js:204 function"},
{(const void*)w613, "figure.js:212 grinder"},
{(const void*)f892, "restplace.js:83 playground"},
{(const void*)g960, "stationlocal.js:88 function"}, {(const void*)w960, "stationlocal.js:88 function"},
{(const void*)w1027, "stationlocal.js:125 function"},
{(const void*)w1077, "stationlocal.js:159 function"},
{(const void*)g1090, "stationlocal.js:168 function"}, {(const void*)w1090, "stationlocal.js:168 function"},
{(const void*)w1104, "stationwild.js:17 function"},
{(const void*)g1150, "stationwild.js:33 function"}, {(const void*)w1150, "stationwild.js:33 function"},
{(const void*)w1158, "stationwild.js:39 function"},
{(const void*)g1276, "stationrest.js:58 function"}, {(const void*)w1276, "stationrest.js:58 function"},
{(const void*)w1359, "stationmoonrest.js:40 function"},
{(const void*)g1454, "stationmoon.js:34 function"}, {(const void*)w1454, "stationmoon.js:34 function"},
{(const void*)f1564, "carpipes.js:41 plate"},
{(const void*)w1619, "carart.js:1297 function"},
{(const void*)f1680, "carart.js:1439 lorry"},
{(const void*)g1698, "cloudpaint.js:12 tiles"}, {(const void*)w1698, "cloudpaint.js:12 tiles"},
{(const void*)f1721, "clouds.js:54 is"},
{(const void*)f1740, "clouds.js:244 lowFog"},
{(const void*)w1885, "roadpaint.js:66 function"},
{(const void*)f1904, "roadpaint.js:81 in1"},
{(const void*)f1957, "light.js:166 finely"},
{(const void*)f1977, "roadview.js:214 tan"}, {(const void*)w1977, "roadview.js:214 tan"},
{(const void*)w2083, "roadview.js:482 function"},
{(const void*)f2093, "roadview.js:491 field4"}, {(const void*)w2093, "roadview.js:491 field4"},
{(const void*)f2163, "roadview.js:643 sign4"}, {(const void*)w2163, "roadview.js:643 sign4"},
{(const void*)w2174, "roadview.js:663 function"},
{(const void*)f2249, "roadview.js:185 keep4"}, {(const void*)w2249, "roadview.js:185 keep4"},
{(const void*)f2302, "roadview.js:550 top2"},
{(const void*)f2327, "roadview.js:757 lay4"},
{(const void*)f2335, "roadview.js:783 end"},
{(const void*)w2418, "nevadaview.js:115 function"},
{(const void*)w2423, "nevadaview.js:125 function"},
{(const void*)f2424, "nevadaview.js:126 fill"},
{(const void*)w2427, "nevadaview.js:130 function"},
{(const void*)f2435, "nevadaview.js:141 googie"},
{(const void*)f2439, "nevadaview.js:312 fronts4"}, {(const void*)w2439, "nevadaview.js:312 fronts4"},
{(const void*)w2450, "nevadaview.js:325 function"},
{(const void*)w2457, "nevadaland.js:41 function"},
{(const void*)w2582, "nevadacity.js:160 function"},
{(const void*)f2816, "asiaplaces.js:111 windows3"},
{(const void*)w2935, "floridaview.js:334 function"},
{(const void*)f3213, "mooncity.js:231 one8"},
{(const void*)w3237, "moonsky.js:16 function"},
{(const void*)w3278, "moonlockview.js:89 function"},
{(const void*)f3284, "moonlockview.js:95 kerb"},
{(const void*)w3342, "dreamview.js:57 function"},
{(const void*)w3481, "japantokyo.js:161 function"},
{(const void*)f3501, "japantokyo.js:176 up6"},
{(const void*)w3635, "japanlittles.js:23 function"},
{(const void*)w3706, "gallery.js:17 function"},
{(const void*)f3794, "bridges.js:46 old2"},
{(const void*)w3927, "form3.js:28 function"},
{(const void*)f3947, "form3.js:81 order"},
{(const void*)f3973, "form3.js:146 w"},
{(const void*)f4040, "form3.js:170 from3"},
{(const void*)w4151, "cast.js:51 function"},
{(const void*)f4173, "meet.js:41 foot8"},
{(const void*)w4236, "lines.js:9 line8"},
{(const void*)f4302, "wetland.js:16 pond2"},
{(const void*)w4304, "wetland.js:17 function"},
{(const void*)w4358, "solid.js:8 function"},
{(const void*)f4410, "solid.js:48 put_"},
{(const void*)w4489, "solid.js:93 function"},
{(const void*)w4630, "out.js:82 function"},
{(const void*)w4647, "moonview.js:28 function"},
{(const void*)w4659, "gl.js:244 lens3"},
{(const void*)f4721, "crash.js:131 face4"},
{(const void*)f4780, "surround.js:10 absorb"},
{(const void*)w4813, "builder.js:31 function"},
{(const void*)w4945, "story.js:574 function"},
{(const void*)w5265, "shoprudy.js:36 function"},
{(const void*)w5347, "shopunder.js:39 function"},
{(const void*)w5409, "shopollie.js:129 function"},
{(const void*)w5455, "shopdrive.js:40 function"},
{(const void*)w5501, "shophome.js:56 function"},
{(const void*)w5524, "shophome.js:64 function"},
{(const void*)w5589, "shopshed.js:141 shedBlown"},
{(const void*)w5607, "shopshed.js:171 at"},
{(const void*)f5658, "shopshed.js:236 loses"}, {(const void*)w5658, "shopshed.js:236 loses"},
{(const void*)w5675, "shopshed.js:254 function"},
{(const void*)f5824, "shopacts.js:101 fit2"}, {(const void*)w5824, "shopacts.js:101 fit2"},
{(const void*)w5920, "shopdeal.js:114 function"},
{(const void*)f5946, "shopbig.js:39 clock4"}, {(const void*)w5946, "shopbig.js:39 clock4"},
{(const void*)w5949, "shopbig.js:41 view"},
{(const void*)w5967, "shopbig.js:74 function"},
{(const void*)f5993, "storynear.js:89 nail"},
{(const void*)f6016, "main.js:67 tempOf"},
{(const void*)w6122, "units.js:21 dec"},
{(const void*)w6124, "units.js:23 s"},
{(const void*)w6211, "draw.js:197 lines"},
{(const void*)w6308, "dials2.js:137 max"},
{(const void*)w6309, "dials2.js:138 back"},
{(const void*)w6317, "dials2.js:159 function"},
{(const void*)w6450, "dials.js:27 cell"},
{(const void*)w6518, "dials.js:140 ring"},
{(const void*)w6660, "dials.js:413 pos"},
{(const void*)w6851, "clocks.js:261 function"},
{(const void*)w6871, "clocks.js:301 function"},
{(const void*)w6944, "ready.js:20 function"},
{(const void*)w7040, "trains.js:7 n"},
{(const void*)f7184, "germanyview.js:92 h4"},
{(const void*)w7203, "germanchurches.js:11 function"},
{(const void*)w7214, "germanchurches.js:34 draw"},
{(const void*)w7272, "germanydom.js:80 shopstreet"},
{(const void*)w7279, "germanydom.js:102 regions"},
{(const void*)w7328, "alpsview.js:76 sawmill"},
{(const void*)w7350, "alpsview.js:124 ibex"},
{(const void*)w7374, "alpsview.js:147 villagers"},
{(const void*)w7490, "germanyland.js:15 port"},
{(const void*)w7662, "europe.js:14 function"},
{(const void*)w7692, "road.js:248 slip"},
{(const void*)w7748, "roadhorn.js:50 see"},
{(const void*)w7801, "roadfast.js:69 end"},
{(const void*)w7831, "roadclose.js:46 other"},
{(const void*)w7843, "roadclose.js:75 secs"},
{(const void*)w7886, "roadroom.js:23 z"},
{(const void*)w7945, "roadhand.js:82 function"},
{(const void*)w7981, "traffic.js:26 pick0"},
{(const void*)w8018, "traffic.js:175 lanes"},
{(const void*)w8057, "figure.js:32 backache"},
{(const void*)w8148, "figure.js:124 board"},
{(const void*)w8281, "roadyard.js:25 box3"},
{(const void*)w8303, "stationroom.js:5 clamp5"},
{(const void*)g8429, "stationlocal.js:19 function"}, {(const void*)w8429, "stationlocal.js:19 function"},
{(const void*)w8603, "stationlife.js:72 view"},
{(const void*)w8639, "stationlife.js:105 dash"},
{(const void*)w8705, "stationlife.js:189 function"},
{(const void*)w8738, "stationlife.js:228 toner"},
{(const void*)w8744, "stationlife.js:241 function"},
{(const void*)w8811, "stationlife.js:266 mower"},
{(const void*)w8824, "roadsky.js:42 function"},
{(const void*)w8841, "africabeasts.js:10 function"},
{(const void*)w9071, "shopthings.js:1 pizza"},
{(const void*)w9151, "roadage.js:114 function"},
{(const void*)w9181, "roadage.js:155 gaps"},
{(const void*)w9350, "wild.js:54 broken"},
{(const void*)w9388, "wild.js:112 breath"},
{(const void*)w9392, "wild.js:120 function"},
{(const void*)f9406, "wild.js:145 xAt"},
{(const void*)f9443, "weatherview.js:83 lay3"},
{(const void*)w9478, "weatherview.js:179 grit"},
{(const void*)w9531, "shopthings.js:95 compressor"},
{(const void*)w9532, "shopthings.js:95 function"},
{(const void*)w9859, "alpssights.js:100 function"},
{(const void*)f9908, "alpsvillage.js:69 P14"},
{(const void*)w9916, "alpsvillage.js:82 function"},
{(const void*)w9962, "alpsland.js:65 function"},
{(const void*)w10008, "alpslittles.js:15 netboats"},
{(const void*)w10041, "alpslittles.js:68 function"},
{(const void*)f10091, "nevadaview.js:11 X"}, {(const void*)w10091, "nevadaview.js:11 X"},
{(const void*)w10235, "nevadaview.js:338 function"},
{(const void*)w10242, "nevadaview.js:342 Y"},
{(const void*)w10286, "nevadaland.js:77 function"},
{(const void*)w10311, "nevadaland.js:148 function"},
{(const void*)w10313, "nevadaland.js:153 kindOf3"},
{(const void*)w10315, "nevadaland.js:182 placed3"},
{(const void*)w10413, "nevadasights.js:49 hoodoos"},
{(const void*)w10477, "nevadasights.js:128 controltower"},
{(const void*)w10596, "nevadalittles.js:104 lakeanglers"},
{(const void*)w10681, "nevadacity.js:13 down"},
{(const void*)w10732, "nevadacity.js:146 LIGHTS"},
{(const void*)w10743, "nevada.js:32 species"},
{(const void*)w10793, "africaplants.js:32 function"},
{(const void*)w10812, "africaplants.js:32 quiver"},
{(const void*)w10926, "africalittles.js:94 whalebones"},
{(const void*)f10927, "africalittles.js:94 bend3"},
{(const void*)w11172, "asiaview.js:52 function"},
{(const void*)w11240, "asiaview.js:292 function"},
{(const void*)w11243, "asiaview.js:300 stool"},
{(const void*)w11277, "asiaview.js:354 tiger"},
{(const void*)w11409, "asiaplaces.js:247 function"},
{(const void*)w11568, "africa.js:33 dry"},
{(const void*)w11611, "asiabazaar.js:8 function"},
{(const void*)f11830, "floridaview.js:211 R3"},
{(const void*)w12022, "floridaplaces.js:209 function"},
{(const void*)w12040, "floridaplaces.js:229 function"},
{(const void*)w12058, "floridaplaces.js:240 function"},
{(const void*)w12071, "floridaplaces.js:258 function"},
{(const void*)w12203, "moonlock.js:12 row3"},
{(const void*)w12413, "mooncity.js:16 b"},
{(const void*)w12444, "mooncity.js:127 a"},
{(const void*)w12487, "moonlockview.js:21 stage"},
{(const void*)w12589, "dreamview.js:8 begin2"},
{(const void*)w12597, "dreamview.js:23 who"},
{(const void*)w12617, "dreamview.js:111 function"},
{(const void*)f12729, "japankit.js:85 sw"},
{(const void*)w12770, "japantokyo.js:18 whole"},
{(const void*)w12793, "japantokyo.js:151 pair"},
{(const void*)w12813, "japantokyo.js:208 stretch"},
{(const void*)w12879, "japanplaces.js:47 bamboogrove"},
{(const void*)w12924, "japanplaces.js:98 rim"},
{(const void*)w12960, "japanlittles.js:40 DAYTIME"},
{(const void*)f13080, "japancars.js:40 mat5"},
{(const void*)w13116, "japan.js:32 alp"},
{(const void*)w13201, "coarse.js:6 mixc5"},
{(const void*)w13241, "rails.js:51 mix33"},
{(const void*)w13414, "sites.js:206 build"},
{(const void*)w13453, "mend.js:8 seamOn"},
{(const void*)w13485, "close.js:16 flower"},
{(const void*)w13547, "moon.js:52 bore2"},
{(const void*)w13698, "moon.js:158 function"},
{(const void*)w13761, "moon.js:220 mesh"},
{(const void*)w13775, "moon.js:235 function"},
{(const void*)w13777, "moon.js:237 mesh"},
{(const void*)w13839, "meet.js:1 TREE"},
{(const void*)w13857, "lineup.js:5 mix8"},
{(const void*)w13886, "loose.js:46 mark"},
{(const void*)w13964, "scene.js:62 function"},
{(const void*)w13974, "scene.js:89 woods"},
{(const void*)w14015, "scene.js:116 function"},
{(const void*)w14078, "scene.js:163 function"},
{(const void*)w14150, "scene.js:243 function"},
{(const void*)w14386, "traffic.js:185 lid"},
{(const void*)w14437, "traffic.js:273 face"},
{(const void*)w14648, "traffic.js:637 lid"},
{(const void*)w14705, "eight.js:16 ring3"},
{(const void*)w14720, "eight.js:184 front"},
{(const void*)w14772, "young.js:5 R"},
{(const void*)w14779, "young.js:11 flip2"},
{(const void*)w14820, "young.js:186 bonnet"},
{(const void*)w14869, "young.js:650 rear"},
{(const void*)w14958, "icons.js:5 sec3"},
{(const void*)w15062, "cars3.js:159 draw"},
{(const void*)w15070, "cars3.js:223 rear"},
{(const void*)f15089, "cars3.js:398 p"},
{(const void*)w15215, "hoods.js:75 draw"},
{(const void*)w15244, "hoods.js:108 draw"},
{(const void*)w15312, "maker.js:5 constructor"},
{(const void*)w15324, "maker.js:20 at"},
{(const void*)w15407, "moonview.js:18 function"},
{(const void*)w15416, "moonview.js:47 stamp"},
{(const void*)w15424, "moonview.js:59 far"},
{(const void*)w15481, "others.js:14 sure"},
{(const void*)w15611, "view.js:85 bodies"},
{(const void*)w15644, "view.js:154 farSpot"},
{(const void*)w15699, "young.js:2 speaker"},
{(const void*)w15880, "scene.js:87 function"},
{(const void*)w15895, "scene.js:130 wave"},
{(const void*)w15955, "scene.js:293 pick"},
{(const void*)w15968, "scene.js:358 driver"},
{(const void*)w15994, "scene.js:451 breath"},
{(const void*)w16025, "scene.js:597 function"},
{(const void*)w16041, "scene.js:622 pen7"},
{(const void*)w16045, "scene.js:628 one"},
{(const void*)w16062, "crash.js:9 rand"},
{(const void*)w16166, "strip.js:38 overlook"},
{(const void*)w16187, "strip.js:104 tree"},
{(const void*)w16266, "garage.js:57 function"},
{(const void*)w16303, "crowd.js:24 db"},
{(const void*)w16404, "crowd.js:293 beds"},
{(const void*)w16450, "surroundlife.js:47 function"},
{(const void*)w16559, "surroundlife.js:162 function"},
{(const void*)w16701, "surround.js:100 function"},
{(const void*)w16784, "surround.js:177 clear"},
{(const void*)w16803, "surround.js:213 worth"},
{(const void*)w16819, "surround.js:229 function"},
{(const void*)w16846, "surround.js:266 gem"},
{(const void*)w16861, "station.js:9 db2"},
{(const void*)w16869, "station.js:37 play"},
{(const void*)w16879, "station.js:53 scene"},
{(const void*)f16963, "station.js:218 n3"},
{(const void*)w17078, "announcer.js:98 function"},
{(const void*)w17096, "announcer.js:113 function"},
{(const void*)w17160, "stage.js:120 function"},
{(const void*)w17335, "roadaid.js:40 constructor"},
{(const void*)w17591, "story.js:120 then"},
{(const void*)w17600, "story.js:134 act"},
{(const void*)w17682, "story.js:279 act"},
{(const void*)w17717, "story.js:339 with"},
{(const void*)w17736, "story.js:368 ask"},
{(const void*)w17762, "story.js:418 title"},
{(const void*)w17858, "career.js:113 canHave"},
{(const void*)w17904, "career.js:238 function"},
{(const void*)w17920, "career.js:249 function"},
{(const void*)w18061, "career.js:500 text"},
{(const void*)w18101, "career.js:555 haggle"},
{(const void*)w18116, "career.js:562 sell"},
{(const void*)w18146, "career.js:592 sponsor"},
{(const void*)w18160, "career.js:611 function"},
{(const void*)w18203, "career.js:665 roadSky"},
{(const void*)w18259, "career.js:950 ch"},
{(const void*)w18346, "career.js:1018 function"},
{(const void*)w18382, "career.js:1043 function"},
{(const void*)w18397, "career.js:1048 function"},
{(const void*)w18506, "shoprudy.js:65 function"},
{(const void*)w18723, "shopollie.js:109 function"},
{(const void*)w18757, "shopollie.js:177 function"},
{(const void*)w18824, "shophome.js:1 homeOf"},
{(const void*)w18850, "shopdrive.js:4 function"},
{(const void*)w18868, "shopdrive.js:61 function"},
{(const void*)w19028, "shophome.js:146 function"},
{(const void*)f19089, "shopshed.js:88 tyre2"},
{(const void*)w19207, "shoplife.js:21 function"},
{(const void*)w19237, "shoplife.js:28 function"},
{(const void*)w19301, "shoplife.js:48 function"},
{(const void*)w19332, "shopvoice.js:28 echoOf"},
{(const void*)w19344, "shopvoice.js:53 choose"},
{(const void*)w19444, "shop.js:57 function"},
{(const void*)w19479, "shop.js:92 function"},
{(const void*)w19643, "shopfilm.js:26 engine"},
{(const void*)w19759, "firstplaces.js:156 live"},
{(const void*)w19766, "firstplaces.js:162 function"},
{(const void*)w19786, "firstevening.js:42 still"},
{(const void*)w19814, "firstevening.js:94 prepare"},
{(const void*)w19991, "lastweek.js:82 function"},
{(const void*)w20040, "weekcard.js:81 back"},
{(const void*)w20052, "weekcard.js:94 back"},
{(const void*)w20076, "weekcard.js:110 back"},
{(const void*)w20222, "weekcard.js:210 function"},
{(const void*)w20307, "storyart.js:85 function"},
{(const void*)w20436, "storyart.js:143 live"},
{(const void*)w20477, "storyart.js:175 function"},
{(const void*)w20485, "storyart.js:179 live"},
{(const void*)w20548, "storyart.js:200 function"},
{(const void*)w20573, "storyart.js:209 function"},
{(const void*)w20604, "storyart.js:219 live"},
{(const void*)w20826, "careerview.js:201 function"},
{(const void*)w20882, "careerview.js:258 function"},
{(const void*)w20897, "storyvoice.js:15 constructor"},
{(const void*)w20989, "main.js:229 function"},
{(const void*)w21051, "main.js:288 reach6"},
{(const void*)w21109, "main.js:344 function"},
{(const void*)w21212, "main.js:421 function"},
{(const void*)w21278, "main.js:478 function"},
{(const void*)w21332, "main.js:502 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
