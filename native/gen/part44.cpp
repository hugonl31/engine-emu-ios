#include "game.hpp"
// function 8215
Value w87(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_6988 = c.fn->held_()[0]; const Value sh3_6983 = c.fn->held_()[1]; const Value out8_6986 = c.fn->held_()[2]; const double s2_6984 = num(c.fn->held_()[3]);  Value l_7099 = c[0]; Value n3_7100 = c[1]; 
const Value t847 = listOf(({ const Value t846[] = {listed({l_7099})}; call(G.box_269, undefined, t846, uint32_t(1)); })); Value a2_7101 = element(t847, 0.0); Value b_7102 = element(t847, 1.0); Value d_7103 = element(t847, 2.0); Value e_7104 = element(t847, 3.0); double k_7105 = Jmax(6.0, Jround(((num(b_7102) - num(a2_7101)) / 0.05))); Value T4_7106 = Value(array()); Value U2_7107 = Value(array());
{ double i_7109 = 0.0;
for (; (i_7109 <= k_7105); (i_7109 = (i_7109 + 1.0))) {
{
Value x_7110 = ({ const Value t849[] = {a2_7101, b_7102, Value((0.03 + ((0.94 * i_7109) / k_7105)))}; call(G.mix_26, undefined, t849, uint32_t(3)); }); Value g_7111 = ({ const Value t850[] = {listed({l_7099}), x_7110, Value(0.0)}; call(G.span2_270, undefined, t850, uint32_t(3)); });
if (truthy(({ const Value t852 = g_7111; !truthy(t852) ? t852 : Value(({ Value t851 = element(g_7111, 1.0); less(t851, add(low9_6988, Value(0.12)), 1); })); }))) {
{
double v_7112 = ({ Value t854 = element(g_7111, 0.0); double t855 = ({ Value t853 = element(g_7111, 1.0); (num(t853) - ((num(e_7104) - num(d_7103)) * 0.9)); }); Jmax(Jmax(num(t854), t855), num((truthy(get(sh3_6983, NM(194), SITE(610))) ? Value(0.0) : add(low9_6988, Value(0.1))))); });
(void)({ const Value t856 = T4_7106; ({ const Value t857[] = {listed({x_7110, element(g_7111, 1.0), Value((num(element(g_7111, 1.0)) - v_7112))})}; invoke(t856, NM(5), SITE(611), t857, uint32_t(1)); }); });
(void)({ const Value t858 = U2_7107; ({ const Value t859[] = {listed({x_7110, Value(v_7112)})}; invoke(t858, NM(5), SITE(612), t859, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7106, SITE(613)), Value(4.0), 0)) {
return undefined;
}
Value dark4_7108 = ({ const Value t860 = U2_7107; ({ const Value t861[] = {Value(function(w88, "", 2, {}, 2))}; invoke(t860, NM(41), SITE(614), t861, uint32_t(1)); }); });
{ Value i_7115 = lengthOf(U2_7107, SITE(615));
for (; truthy(({ const double t863 = num(i_7115); i_7115 = Value((t863 - 1.0)); t863; })); ) {
(void)({ const Value t864 = dark4_7108; ({ const Value t865[] = {listed({element(element(U2_7107, i_7115), 0.0), ({ Value t869 = element(element(U2_7107, i_7115), 1.0); add(t869, Value(({ double t868 = ({ Value t866 = element(element(T4_7106, i_7115), 2.0); (num(t866) * (truthy(double(i32(num(i_7115)) & i32(1.0))) ? 0.46 : 0.28)); }); (t868 * (0.8 + (0.4 * num(f80(({ double t867 = (num(n3_7100) * 40.0); add(Value(t867), i_7115); }), 4.0, s2_6984))))); }))); })})}; invoke(t864, NM(5), SITE(616), t865, uint32_t(1)); }); });
} }
(void)({ const Value t870 = get(out8_6986, NM(189), SITE(617)); ({ const Value t871[] = {dark4_7108}; invoke(t870, NM(5), SITE(618), t871, uint32_t(1)); }); });
for (Walk t872(listed({Value(0.0), Value(1.0)})); t872.next();) { Value o_7116 = t872.now();
{
double from3_7117 = (truthy(o_7116) ? std::floor((num(lengthOf(T4_7106, SITE(619))) * 0.3)) : 0.0); Value to_7118 = (truthy(o_7116) ? lengthOf(T4_7106, SITE(620)) : Value(std::ceil((num(lengthOf(T4_7106, SITE(621))) * 0.7)))); Value q2_7119 = ({ const Value t873 = T4_7106; ({ const Value t874[] = {Value(from3_7117), to_7118}; invoke(t873, NM(197), SITE(622), t874, uint32_t(2)); }); }); Value l2_7120 = ({ const Value t875 = q2_7119; ({ const Value t876[] = {Value(function(w89, "", 1, {}, 2))}; invoke(t875, NM(41), SITE(623), t876, uint32_t(1)); }); });
{ Value i_7122 = lengthOf(q2_7119, SITE(624));
for (; truthy(({ const double t878 = num(i_7122); i_7122 = Value((t878 - 1.0)); t878; })); ) {
(void)({ const Value t879 = l2_7120; ({ const Value t880[] = {listed({element(element(q2_7119, i_7122), 0.0), Value(({ Value t884 = element(element(q2_7119, i_7122), 1.0); (num(t884) - ({ Value t883 = element(element(q2_7119, i_7122), 2.0); (num(t883) * (truthy(({ const Value t882 = i_7122; !truthy(t882) ? t882 : Value(({ Value t881 = i_7122; less(t881, Value((num(lengthOf(q2_7119, SITE(625))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7122)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t879, NM(5), SITE(626), t880, uint32_t(1)); }); });
} }
(void)({ const Value t885 = element(get(out8_6986, NM(190), SITE(627)), o_7116); ({ const Value t886[] = {l2_7120}; invoke(t885, NM(5), SITE(628), t886, uint32_t(1)); }); });
}
}
{ double i_7123 = 0.0;
for (; (i_7123 < (k_7105 * 1.5)); (i_7123 = (i_7123 + 1.0))) {
{
Value x_7124 = ({ const Value t888[] = {a2_7101, b_7102, f80(Value(({ double t889 = (num(n3_7100) * 60.0); (t889 + i_7123); })), 5.0, s2_6984)}; call(G.mix_26, undefined, t888, uint32_t(3)); }); Value y_7125 = ({ const Value t890[] = {d_7103, e_7104, f80(Value(({ double t891 = (num(n3_7100) * 60.0); (t891 + i_7123); })), 6.0, s2_6984)}; call(G.mix_26, undefined, t890, uint32_t(3)); }); double q2_7126 = (0.012 + (0.01 * num(f80(Value(i_7123), 7.0, s2_6984))));
if (truthy(({ const Value t893 = ({ const Value t892[] = {l_7099, x_7124, y_7125}; call(G.inside_268, undefined, t892, uint32_t(3)); }); !truthy(t893) ? t893 : Value(less(y_7125, low9_6988, 1)); }))) {
{
Value v_7127 = listed({listed({Value((num(x_7124) - q2_7126)), Value((num(y_7125) - (q2_7126 * 0.6)))}), listed({add(x_7124, Value((q2_7126 * 0.2))), add(y_7125, Value((q2_7126 * 0.9)))}), listed({add(x_7124, Value(q2_7126)), Value((num(y_7125) - (q2_7126 * 0.3)))})});
if (truthy(double(i32(i_7123) & i32(1.0)))) { (void)({ const Value t894 = get(out8_6986, NM(189), SITE(629)); ({ const Value t895[] = {v_7127}; invoke(t894, NM(5), SITE(630), t895, uint32_t(1)); }); });
 } else { (void)({ const Value t896 = element(get(out8_6986, NM(191), SITE(631)), 0.0); ({ const Value t897[] = {v_7127}; invoke(t896, NM(5), SITE(632), t897, uint32_t(1)); }); });
(void)({ const Value t898 = element(get(out8_6986, NM(191), SITE(633)), 1.0); ({ const Value t899[] = {v_7127}; invoke(t898, NM(5), SITE(634), t899, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// roof 8383
Value w104(const Call& c) { (void)c;   const Value snow2_7189 = c.fn->held_()[0]; const Value mat5_7184 = c.fn->held_()[1];  Value q2_7234 = c[0]; 
return ({ const Value t972 = snow2_7189; truthy(t972) ? t972 : ({ const Value t970 = ({ const Value t969 = get(mat5_7184, NM(230), SITE(683)); truthy(t969) ? t969 : mat5_7184; }); ({ const Value t971[] = {q2_7234}; call(t970, undefined, t971, uint32_t(1)); }); }); });
}
// function 10010
Value w170(const Call& c) { (void)c;     Value R3_7887 = c[0]; 
return Value((truthy(get(R3_7887, NM(17), SITE(1499))) ? 1.0 : 0.0));
}
// hall 13043
Value f229(Value K_8420, Value P14_8421, Value a2_8422, double b_8423, double w_8424, double h4_8425, Value s2_8426, Value on13_8427) { Globals& G = *now_; 
if (less(get(P14_8421, NM(200), SITE(2194)), Value(2.0), 0)) {
return undefined;
}
const Value t3431 = K_8420; needObject(t3431); Value L2_8428 = get(t3431, NM(154), SITE(2195)); Value c2_8429 = get(t3431, NM(110), SITE(2196)); Value G15_8431 = ({ const Value t3432 = c2_8429; ({ const Value t3433[] = {Value(0.0), ({ const Value t3434 = P14_8421; ({ const Value t3435[] = {Value((b_8423 + h4_8425))}; invoke(t3434, NM(207), SITE(2197), t3435, uint32_t(1)); }); }), Value(0.0), ({ const Value t3436 = P14_8421; ({ const Value t3437[] = {Value(b_8423)}; invoke(t3436, NM(207), SITE(2198), t3437, uint32_t(1)); }); })}; invoke(t3432, NM(233), SITE(2199), t3433, uint32_t(4)); }); });
(void)({ const Value t3438 = G15_8431; ({ const Value t3439[] = {Value(0.0), ({ const Value t3440 = K_8420; ({ const Value t3441[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_8427)))}; invoke(t3440, NM(198), SITE(2200), t3441, uint32_t(2)); }); })}; invoke(t3438, NM(234), SITE(2201), t3439, uint32_t(2)); }); });
(void)({ const Value t3442 = G15_8431; ({ const Value t3443[] = {Value(0.35), ({ const Value t3444 = K_8420; ({ const Value t3445[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_8427)))}; invoke(t3444, NM(198), SITE(2202), t3445, uint32_t(2)); }); })}; invoke(t3442, NM(234), SITE(2203), t3443, uint32_t(2)); }); });
(void)({ const Value t3446 = G15_8431; ({ const Value t3447[] = {Value(1.0), ({ const Value t3448 = K_8420; ({ const Value t3449[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_8427)) + 0.06))}; invoke(t3448, NM(198), SITE(2204), t3449, uint32_t(2)); }); })}; invoke(t3446, NM(234), SITE(2205), t3447, uint32_t(2)); }); });
(void)({ const Value t3450 = G15_8431; set(c2_8429, NM(49), t3450, SITE(2206)); t3450; });
(void)({ const Value t3451 = c2_8429; invoke(t3451, NM(141), SITE(2207), nullptr, uint32_t(0)); });
(void)({ const Value t3452 = c2_8429; ({ const Value t3453[] = {({ const Value t3454 = P14_8421; ({ const Value t3455[] = {a2_8422}; invoke(t3454, NM(90), SITE(2208), t3455, uint32_t(1)); }); }), ({ const Value t3456 = P14_8421; ({ const Value t3457[] = {Value((b_8423 + h4_8425))}; invoke(t3456, NM(207), SITE(2209), t3457, uint32_t(1)); }); })}; invoke(t3452, NM(148), SITE(2210), t3453, uint32_t(2)); }); });
(void)({ const Value t3458 = c2_8429; ({ const Value t3459[] = {({ const Value t3460 = P14_8421; ({ const Value t3461[] = {add(a2_8422, Value(w_8424))}; invoke(t3460, NM(90), SITE(2211), t3461, uint32_t(1)); }); }), ({ const Value t3462 = P14_8421; ({ const Value t3463[] = {Value((b_8423 + h4_8425))}; invoke(t3462, NM(207), SITE(2212), t3463, uint32_t(1)); }); })}; invoke(t3458, NM(147), SITE(2213), t3459, uint32_t(2)); }); });
(void)({ const Value t3464 = c2_8429; ({ const Value t3465[] = {({ const Value t3466 = P14_8421; ({ const Value t3467[] = {add(a2_8422, Value(w_8424))}; invoke(t3466, NM(90), SITE(2214), t3467, uint32_t(1)); }); }), ({ const Value t3468 = P14_8421; ({ const Value t3469[] = {Value(b_8423)}; invoke(t3468, NM(207), SITE(2215), t3469, uint32_t(1)); }); })}; invoke(t3464, NM(147), SITE(2216), t3465, uint32_t(2)); }); });
(void)({ const Value t3470 = c2_8429; ({ const Value t3471[] = {({ const Value t3472 = P14_8421; ({ const Value t3473[] = {a2_8422}; invoke(t3472, NM(90), SITE(2217), t3473, uint32_t(1)); }); }), ({ const Value t3474 = P14_8421; ({ const Value t3475[] = {Value(b_8423)}; invoke(t3474, NM(207), SITE(2218), t3475, uint32_t(1)); }); })}; invoke(t3470, NM(147), SITE(2219), t3471, uint32_t(2)); }); });
(void)({ const Value t3476 = c2_8429; invoke(t3476, NM(146), SITE(2220), nullptr, uint32_t(0)); });
(void)({ const Value t3477 = c2_8429; invoke(t3477, NM(143), SITE(2221), nullptr, uint32_t(0)); });

{ Box* x_8448 = box(Value(1.4)); double e_8449 = 0.0;
for (bool t3478 = false;; t3478 = true) { if (t3478) { x_8448 = box(x_8448->v); (e_8449 = (e_8449 + 1.0));
(void)(x_8448->v = add(x_8448->v, Value(3.1)));
 } if (!less(x_8448->v, Value((w_8424 - 1.0)), 0)) break;
{
(void)({ double t3479 = (num(x_8448->v) - 0.5); f233(t3479, (h4_8425 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
Value k_8450 = ({ const Value t3480[] = {s2_8426, Value(e_8449), Value(81.0)}; call(G.hash_29, undefined, t3480, uint32_t(3)); });
if (less(k_8450, Value(0.3), 0)) {
{
(void)({ double t3481 = (num(x_8448->v) - 0.55); f233(t3481, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
(void)({ const Value t3482 = P14_8421; ({ const Value t3483[] = {listed({listed({listed({add(a2_8422, x_8448->v), Value(b_8423)}), listed({add(a2_8422, x_8448->v), Value((b_8423 + 2.3))})})}), f230(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_8420, L2_8428, on13_8427), Value(0.8)}; invoke(t3482, NM(213), SITE(2222), t3483, uint32_t(3)); }); });
}
} else {
if (less(k_8450, Value(0.52), 0)) {
{
(void)({ double t3484 = (num(x_8448->v) - 0.3); f233(t3484, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
(void)({ const Value t3485 = P14_8421; ({ const Value t3486[] = {({ const Value t3487 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3488[] = {Value(function(w235, "", 1, {a2_8422, Value(reinterpret_cast<uint64_t>(x_8448), 0), Value(b_8423)}, 2))}; invoke(t3487, NM(41), SITE(2223), t3488, uint32_t(1)); }); }), f230(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3485, NM(211), SITE(2224), t3486, uint32_t(3)); }); });
}
} else {
if (less(k_8450, Value(0.74), 0)) {
{
(void)({ const Value t3489 = P14_8421; ({ const Value t3490[] = {add(add(a2_8422, x_8448->v), Value(0.1)), Value((b_8423 + 1.36)), Value(0.13), f230(G.SKIN2_448, MISSING, K_8420, L2_8428, on13_8427), Value(false)}; invoke(t3489, NM(215), SITE(2225), t3490, uint32_t(5)); }); });
(void)({ double t3491 = (num(x_8448->v) - 0.12); f233(t3491, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
(void)({ double t3492 = (num(x_8448->v) - 1.0); f233(t3492, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
}
} else {
if (less(k_8450, Value(0.88), 0)) {
(void)({ Value t3493 = x_8448->v; f234(num(t3493), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_8421, a2_8422, b_8423, K_8420, L2_8428, on13_8427); });
}
}
}
}
}
} }
return undefined;
}
// alone 22510
Value f496(Value f4_10124, Box* few_10071, Value got_10072, Value c2_10045, bool big3_10058, double w_10052, Value line8_10055) { 
(void)f490(got_10072, c2_10045, big3_10058, w_10052, line8_10055);
bool k2_10125 = truthy(few_10071->v);
(void)(few_10071->v = Value(false));
(void)call(f4_10124, undefined, nullptr, uint32_t(0));
(void)(few_10071->v = Value(k2_10125));
return undefined;
}
// thing 22835
Value f514(Value K_10189, Value name_10190, Value R3_10191, bool far6_10192, Value L2_10193) { 
const Value t7287 = K_10189; needObject(t7287); Value c2_10194 = get(t7287, NM(110), SITE(4980)); Value w_10195 = get(t7287, NM(30), SITE(4981)); Value t_10196 = get(t7287, NM(104), SITE(4982)); Value tint4_10197 = get(t7287, NM(263), SITE(4983)); Value line8_10198 = get(t7287, NM(204), SITE(4984)); Value bone2_10199 = get(t7287, NM(627), SITE(4985)); Value area5_10200 = get(t7287, NM(211), SITE(4986)); Value disc_10201 = get(t7287, NM(215), SITE(4987)); Value S37_10202 = get(t7287, NM(575), SITE(4988)); Value o_10203 = get(t7287, NM(94), SITE(4989)); Value time_10204 = get(t7287, NM(105), SITE(4990)); const Value t7288 = listOf(R3_10191); Value x_10205 = element(t7288, 0.0); Value y_10206 = element(t7288, 1.0); Value it_10207 = ({ const Value t7289[] = {({ const Value t7290 = get(o_10203, NM(131), SITE(4991)); truthy(t7290) ? t7290 : TX(329); })}; call(tint4_10197, undefined, t7289, uint32_t(1)); });

Value T4_10211 = element(({ Obj* t7291 = object(90); t7291->put(NM(649), Value(function(w519, "carton", 0, {x_10205, y_10206, it_10207, tint4_10197, area5_10200, S37_10202, c2_10194, w_10195, line8_10198}, 2))); t7291->put(NM(650), Value(function(w520, "pouch", 0, {area5_10200, x_10205, y_10206, it_10207, S37_10202, tint4_10197, c2_10194, w_10195, line8_10198}, 2))); t7291->put(NM(651), Value(function(w521, "foil", 0, {area5_10200, x_10205, y_10206, tint4_10197, it_10207, S37_10202, c2_10194, w_10195, line8_10198}, 2))); t7291->put(NM(652), Value(function(w522, "cup", 0, {x_10205, y_10206, tint4_10197, o_10203, area5_10200}, 2))); t7291->put(NM(653), Value(function(w523, "can", 0, {x_10205, y_10206, it_10207, area5_10200}, 2))); t7291->put(NM(654), Value(function(w524, "bottle", 0, {x_10205, y_10206, tint4_10197, o_10203, t_10196, c2_10194, w_10195, time_10204, S37_10202, area5_10200}, 2))); t7291->put(NM(655), Value(function(w525, "beer", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(656), Value(function(w526, "cone", 0, {area5_10200, x_10205, y_10206, tint4_10197, disc_10201, o_10203}, 2))); t7291->put(NM(657), Value(function(w527, "bread", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(658), Value(function(w528, "pretzel", 0, {tint4_10197, c2_10194, x_10205, y_10206}, 2))); t7291->put(NM(659), Value(function(w529, "banana", 0, {tint4_10197, c2_10194, x_10205, y_10206}, 2))); t7291->put(NM(660), Value(function(w530, "melon", 0, {area5_10200, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(661), Value(function(w531, "bowl", 0, {area5_10200, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(662), Value(function(w532, "corn", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(663), Value(function(w533, "cig", 0, {x_10205, y_10206, tint4_10197, c2_10194, time_10204, disc_10201, line8_10198, w_10195}, 2))); t7291->put(NM(664), Value(function(w534, "phone", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(665), Value(function(w535, "camera", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(666), Value(function(w536, "binoc", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(127), Value(function(w537, "bag", 0, {x_10205, y_10206, tint4_10197, o_10203, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(667), Value(function(w538, "case", 0, {x_10205, y_10206, tint4_10197, o_10203, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(668), Value(function(w539, "gascan", 0, {x_10205, y_10206, tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(669), Value(function(w540, "bucket", 0, {area5_10200, x_10205, y_10206, tint4_10197, o_10203, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(670), Value(function(w541, "ext", 0, {x_10205, y_10206, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(671), Value(function(w542, "broom", 0, {x_10205, y_10206, tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(672), Value(function(w543, "rake", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(673), Value(function(w544, "squeegee", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(674), Value(function(w545, "rag", 0, {area5_10200, x_10205, y_10206, tint4_10197, o_10203}, 2))); t7291->put(NM(675), Value(function(w546, "hose", 0, {x_10205, y_10206, tint4_10197, c2_10194, w_10195, time_10204, line8_10198}, 2))); t7291->put(NM(676), Value(function(w547, "nozzle", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(130), Value(function(w548, "umbrella", 0, {x_10205, y_10206, S37_10202, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(41), Value(function(w549, "map", 0, {area5_10200, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(677), Value(function(w550, "paper", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(678), Value(function(w551, "book", 0, {x_10205, y_10206, it_10207, area5_10200}, 2))); t7291->put(NM(679), Value(function(w552, "pistol", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(680), Value(function(w553, "loot", 0, {disc_10201, x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(681), Value(function(w554, "cash", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(682), Value(function(w555, "sticks", 0, {L2_10193, x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(683), Value(function(w556, "skis", 0, {S37_10202, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(684), Value(function(w557, "stick", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(685), Value(function(w558, "cane", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(686), Value(function(w559, "ball", 0, {disc_10201, x_10205, y_10206, tint4_10197, o_10203}, 2))); t7291->put(NM(687), Value(function(w560, "bigball", 0, {disc_10201, x_10205, y_10206, it_10207}, 2))); t7291->put(NM(688), Value(function(w561, "club", 0, {K_10189, x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(689), Value(function(w562, "balloon", 0, {time_10204, x_10205, y_10206, c2_10194, it_10207, tint4_10197, line8_10198, w_10195}, 2))); t7291->put(NM(690), Value(function(w563, "flowers", 0, {x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(691), Value(function(w564, "fish", 0, {c2_10194, x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(692), Value(function(w565, "rod", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(693), Value(function(w566, "handfan", 0, {area5_10200, x_10205, y_10206, it_10207}, 2))); t7291->put(NM(694), Value(function(w567, "hammer", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(695), Value(function(w568, "wrench", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(696), Value(function(w569, "ratchet", 0, {x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(697), Value(function(w570, "grinder", 0, {bone2_10199, x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(698), Value(function(w571, "torch", 0, {x_10205, y_10206, tint4_10197, c2_10194, area5_10200, line8_10198, w_10195}, 2))); t7291->put(NM(699), Value(function(w572, "jack", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(700), Value(function(w573, "knife", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(701), Value(function(w574, "cuffs", 0, {disc_10201, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(702), Value(function(w575, "ticket", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(703), Value(function(w576, "mic", 0, {x_10205, y_10206, tint4_10197, disc_10201, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(125), Value(function(w577, "hat", 0, {area5_10200, x_10205, y_10206, tint4_10197, o_10203}, 2))); t7291->put(NM(704), Value(function(w578, "tray", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(705), Value(function(w579, "basket", 0, {area5_10200, x_10205, y_10206, tint4_10197, disc_10201}, 2))); t7291->put(NM(706), Value(function(w580, "guitar", 0, {S37_10202, L2_10193, tint4_10197, disc_10201, o_10203, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(707), Value(function(w581, "accordion", 0, {S37_10202, L2_10193, tint4_10197, area5_10200}, 2))); t7291->put(NM(708), Value(function(w582, "fiddle", 0, {S37_10202, L2_10193, tint4_10197, disc_10201, x_10205, y_10206, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(709), Value(function(w583, "trumpet", 0, {S37_10202, tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(710), Value(function(w584, "flute", 0, {S37_10202, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(711), Value(function(w585, "harp", 0, {S37_10202, tint4_10197, area5_10200}, 2))); t7291->put(NM(712), Value(function(w586, "gun", 0, {x_10205, y_10206, tint4_10197, it_10207, line8_10198, c2_10194, w_10195, area5_10200}, 2))); t7291->put(NM(713), Value(function(w587, "spraygun", 0, {x_10205, y_10206, tint4_10197, area5_10200, it_10207, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(714), Value(function(w588, "stinger", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(550), Value(function(w589, "bar", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(715), Value(function(w590, "probe", 0, {x_10205, y_10206, tint4_10197, disc_10201, it_10207, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(716), Value(function(w591, "pad", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(717), Value(function(w592, "plug", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(718), Value(function(w593, "pan", 0, {tint4_10197, area5_10200, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(719), Value(function(w594, "gongs", 0, {tint4_10197, disc_10201, line8_10198, c2_10194, w_10195, area5_10200}, 2))); t7291->put(NM(720), Value(function(w595, "pipe", 0, {x_10205, y_10206, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(711), Value(function(w596, "harp", 0, {x_10205, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(721), Value(function(w597, "drum", 0, {area5_10200, tint4_10197}, 2))); t7291->put(NM(212), Value(function(w598, "box", 0, {S37_10202, y_10206, tint4_10197, o_10203, area5_10200}, 2))); t7291->put(NM(722), Value(function(w599, "crate", 0, {S37_10202, y_10206, tint4_10197, disc_10201, o_10203, area5_10200}, 2))); t7291->put(NM(723), Value(function(w600, "baby", 0, {bone2_10199, x_10205, y_10206, tint4_10197, o_10203, disc_10201}, 2))); t7291->put(NM(724), Value(function(w601, "case2", 0, {S37_10202, y_10206, tint4_10197, area5_10200}, 2))); t7291->put(NM(725), Value(function(w602, "sack", 0, {c2_10194, S37_10202, tint4_10197, w_10195, line8_10198}, 2))); t7291->put(NM(683), Value(function(w603, "skis", 0, {x_10205, y_10206, it_10207, tint4_10197, line8_10198, c2_10194, w_10195}, 2))); t7291->put(NM(726), Value(function(w604, "surf", 0, {c2_10194, x_10205, y_10206, it_10207, line8_10198, w_10195}, 2))); t7291->put(NM(727), Value(function(w605, "tyre", 0, {disc_10201, x_10205, y_10206, tint4_10197}, 2))); t7291->put(NM(728), Value(function(w606, "headload", 0, {area5_10200, S37_10202, tint4_10197, disc_10201}, 2))); t7291->put(NM(729), Value(function(w607, "jerry", 0, {S37_10202, tint4_10197, area5_10200}, 2))); t7291->put(NM(730), Value(function(w608, "balls", 0, {time_10204, disc_10201, S37_10202, tint4_10197}, 2))); Value{t7291}; }), name_10190);
(void)({ Value t7293; t7293 = ({ const Value t7294 = T4_10211; if (t7294.none()) goto L7292; call(t7294, undefined, nullptr, uint32_t(0)); }); L7292: t7293; });
return undefined;
}
// melon 22913
Value w530(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
return ({ const Value t7387[] = {listed({listed({Value((num(x_10205) - 0.1)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.14)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.02)), Value((num(y_10206) - 0.06))})}), ({ const Value t7388[] = {TX(344)}; call(tint4_10197, undefined, t7388, uint32_t(1)); })}; call(area5_10200, undefined, t7387, uint32_t(2)); });
}
// skis 23178
Value w603(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value it_10207 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4]; const Value c2_10194 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
for (Walk t7712(listed({Value(0.0), Value(0.075)})); t7712.next();) { Value q2_10258 = t7712.now();
(void)({ Value t7714 = listed({listed({Value((num(x_10205) - 0.74)), add(add(y_10206, Value(0.02)), q2_10258)}), listed({add(x_10205, Value(0.8)), add(add(y_10206, Value(0.1)), q2_10258)}), listed({add(x_10205, Value(0.9)), add(add(y_10206, Value(0.16)), q2_10258)})}); f516(t7714, 0.035, (truthy(q2_10258) ? it_10207 : ({ const Value t7713[] = {TX(423)}; call(tint4_10197, undefined, t7713, uint32_t(1)); })), line8_10198, c2_10194, w_10195); });
}
(void)({ Value t7716 = listed({listed({Value((num(x_10205) - 0.5)), Value((num(y_10206) - 0.02))}), listed({add(x_10205, Value(0.66)), add(y_10206, Value(0.02))})}); f516(t7716, 0.016, ({ const Value t7715[] = {TX(424)}; call(tint4_10197, undefined, t7715, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// function 27117
Value w736(const Call& c) { (void)c;   const Value r_11384 = c.fn->held_()[0]; Box* e_11438 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_11439 = c[0]; 
return Value((num(v_11439) * (0.78 + (0.34 * num(({ const Value t12117[] = {Value(70.0), e_11438->v}; call(r_11384, undefined, t12117, uint32_t(2)); }))))));
}
// function 27132
Value w741(const Call& c) { Globals& G = *now_; (void)c;   const double light4_11451 = num(c.fn->held_()[0]);  Value v_11455 = c[0]; 
return ({ const Value t12136[] = {Value(255.0), Value((num(v_11455) * light4_11451))}; call(G.min6_902, undefined, t12136, uint32_t(2)); });
}
// function 27377
Value w759(const Call& c) { (void)c;   const Value far6_11559 = c.fn->held_()[0]; const Value i_11542 = c.fn->held_()[1];  Value X_11580 = c[0]; 
return Value((num(f755(X_11580, i_11542)) - 0.2));
}
// function 28855
static Sleeper g881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12121 = c.fn->held_()[0]; const Value S37_12115 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13899 = a2_12121; ({ const Value t13900[] = {TX(945), ({ const Value t13901 = S37_12115; ({ const Value t13902[] = {Value(8.0), Value(14.0)}; invoke(t13901, NM(97), SITE(8819), t13902, uint32_t(2)); }); })}; invoke(t13899, NM(902), SITE(8820), t13900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13903 = a2_12121; ({ const Value t13904[] = {Value(1.0)}; invoke(t13903, NM(904), SITE(8821), t13904, uint32_t(1)); }); })});
co_return undefined;
}
Value w881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28886
static Sleeper g890(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12133 = c[0]; 
Value l_12134 = ({ const Value t13960[] = {S37_12133, Value(function(w891, "", 1, {}, 2)), Value(2.0)}; call(G.group_968, undefined, t13960, uint32_t(3)); });
(void)(co_await Each{({ const Value t13961 = S37_12133; ({ Arr* t13962 = array(1); spread(t13962, ({ const Value t13963 = l_12134; ({ const Value t13964[] = {Value(function(w892, "", 2, {S37_12133}, 2))}; invoke(t13963, NM(41), SITE(8857), t13964, uint32_t(1)); }); })); const Value t13962r = invoke(t13961, NM(240), SITE(8858), t13962->a, uint32_t(t13962->n)); keep(t13962); t13962r; }); })});
(void)(co_await Each{({ const Value t13965 = element(l_12134, 0.0); ({ const Value t13966[] = {TX(950), Value(5.0), made(SHAPE(98), {TX(950)})}; invoke(t13965, NM(902), SITE(8859), t13966, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13967 = element(l_12134, 1.0); ({ const Value t13968[] = {TX(459), Value(3.0)}; invoke(t13967, NM(902), SITE(8860), t13968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13969 = S37_12133; ({ Arr* t13970 = array(1); spread(t13970, ({ const Value t13971 = l_12134; ({ const Value t13972[] = {Value(function(w893, "", 1, {}, 2))}; invoke(t13971, NM(41), SITE(8861), t13972, uint32_t(1)); }); })); const Value t13970r = invoke(t13969, NM(240), SITE(8862), t13970->a, uint32_t(t13970->n)); keep(t13970); t13970r; }); })});
(void)(co_await Each{({ const Value t13973 = S37_12133; ({ Arr* t13974 = array(1); spread(t13974, ({ const Value t13975 = l_12134; ({ const Value t13976[] = {Value(function(w894, "", 1, {}, 2))}; invoke(t13975, NM(41), SITE(8863), t13976, uint32_t(1)); }); })); const Value t13974r = invoke(t13973, NM(240), SITE(8864), t13974->a, uint32_t(t13974->n)); keep(t13974); t13974r; }); })});
(void)(co_await Each{({ const Value t13977 = S37_12133; ({ Arr* t13978 = array(1); spread(t13978, ({ const Value t13979 = l_12134; ({ const Value t13980[] = {Value(function(w895, "", 1, {}, 2))}; invoke(t13979, NM(41), SITE(8865), t13980, uint32_t(1)); }); })); const Value t13978r = invoke(t13977, NM(240), SITE(8866), t13978->a, uint32_t(t13978->n)); keep(t13978); t13978r; }); })});
co_return undefined;
}
Value w890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28935
Value w904(const Call& c) { (void)c;   const Value L2_12152 = c.fn->held_()[0];  Value a2_12161 = c[0]; Value i_12162 = c[1]; 
(void)({ const double t14101 = 1.0; set(a2_12161, NM(96), Value(t14101), SITE(8947)); t14101; });
(void)({ const Value t14103 = ({ const Value t14102 = element(element(L2_12152, i_12162), 1.0); set(a2_12161, NM(438), t14102, SITE(8948)); t14102; }); set(a2_12161, NM(95), t14103, SITE(8949)); t14103; });
return undefined;
}
// function 29027
Value w917(const Call& c) { (void)c;   const Value S37_12184 = c.fn->held_()[0];  Value a2_12186 = c[0]; Value i_12187 = c[1]; 
return ({ const Value t14271 = a2_12186; ({ const Value t14272[] = {add(Value((num(get(S37_12184, NM(0), SITE(9065))) - 1.0)), i_12187), get(S37_12184, NM(88), SITE(9066))}; invoke(t14271, NM(898), SITE(9067), t14272, uint32_t(2)); }); });
}
// function 29360
Value w975(const Call& c) { (void)c;   const Value S37_12298 = c.fn->held_()[0];  Value a2_12301 = c[0]; Value i_12302 = c[1]; 
return ({ const Value t14987 = a2_12301; ({ const Value t14988[] = {Value(({ double t14989 = (num(get(S37_12298, NM(0), SITE(9563))) - 1.4); (t14989 + (num(i_12302) * 1.4)); })), get(S37_12298, NM(88), SITE(9564))}; invoke(t14987, NM(898), SITE(9565), t14988, uint32_t(2)); }); });
}
// function 31383
Value w1231(const Call& c) { (void)c;   const Value S37_12881 = c.fn->held_()[0];  Value dx_12883 = c[0]; Value i_12884 = c[1]; 
Value a2_12885 = ({ const Value t19274 = S37_12881; ({ const Value t19275[] = {({ const Value t19276 = S37_12881; ({ const Value t19277[] = {TX(16), TX(661), TX(661)}; invoke(t19276, NM(899), SITE(12435), t19277, uint32_t(3)); }); }), TX(35)}; invoke(t19274, NM(900), SITE(12436), t19275, uint32_t(2)); }); });
(void)({ const Value t19278 = a2_12885; const Value t19280 = get(t19278, NM(0), SITE(12437)); const double t19281 = (num(t19280) - (num(i_12884) * 0.8)); set(t19278, NM(0), Value(t19281), SITE(12438)); t19281; });
(void)({ const Value t19282 = add(get(S37_12881, NM(0), SITE(12439)), dx_12883); set(a2_12885, NM(484), t19282, SITE(12440)); t19282; });
return a2_12885;
}
// function 31463
static Sleeper g1242(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_12916 = c.fn->held_()[0]; const Value p_12918 = c.fn->held_()[1];  
while (!truthy(get(a2_12916, NM(908), SITE(12563)))) {
{
(void)({ const Value t19474 = ({ Value t19473 = get(a2_12916, NM(0), SITE(12564)); add(t19473, Value((num(get(a2_12916, NM(96), SITE(12565))) * 0.8))); }); set(p_12918, NM(0), t19474, SITE(12566)); t19474; });
(void)({ const Value t19475 = get(a2_12916, NM(96), SITE(12567)); set(p_12918, NM(96), t19475, SITE(12568)); t19475; });
(void)({ const Value t19476 = get(a2_12916, NM(931), SITE(12569)); set(p_12918, NM(931), t19476, SITE(12570)); t19476; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19477 = true; set(p_12918, NM(908), Value(t19477), SITE(12571)); t19477; });
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31479
static Sleeper g1243(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12919 = c[0]; 
Value l_12920 = ({ const Value t19478 = listed({Value(0.0), Value(1.0)}); ({ const Value t19479[] = {Value(function(w1244, "", 1, {S37_12919}, 2))}; invoke(t19478, NM(41), SITE(12572), t19479, uint32_t(1)); }); }); Value b_12921 = ({ const Value t19480 = l_12920; ({ const Value t19481[] = {Value(function(w1245, "", 2, {S37_12919}, 2))}; invoke(t19480, NM(41), SITE(12573), t19481, uint32_t(1)); }); });
Box* on13_12922 = box(Value(true));
(void)({ const Value t19482 = S37_12919; ({ const Value t19483[] = {({ const Value t19484 = Value(function(w1246, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12922), 0), l_12920, b_12921}, 0)); call(t19484, undefined, nullptr, uint32_t(0)); })}; invoke(t19482, NM(291), SITE(12574), t19483, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19485 = S37_12919; ({ Arr* t19486 = array(1); spread(t19486, ({ const Value t19487 = l_12920; ({ const Value t19488[] = {Value(function(w1248, "", 2, {S37_12919}, 2))}; invoke(t19487, NM(41), SITE(12575), t19488, uint32_t(1)); }); })); const Value t19486r = invoke(t19485, NM(240), SITE(12576), t19486->a, uint32_t(t19486->n)); keep(t19486); t19486r; }); })});
(void)(on13_12922->v = Value(false));
(void)(co_await Each{({ const Value t19489 = S37_12919; ({ const Value t19490[] = {({ const Value t19491 = element(l_12920, 0.0); ({ const Value t19492[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(804)})}; invoke(t19491, NM(902), SITE(12577), t19492, uint32_t(3)); }); }), ({ const Value t19493 = element(l_12920, 1.0); ({ const Value t19494[] = {TX(720), Value(6.0)}; invoke(t19493, NM(902), SITE(12578), t19494, uint32_t(2)); }); })}; invoke(t19489, NM(240), SITE(12579), t19490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19495 = S37_12919; ({ const Value t19496[] = {({ const Value t19497 = element(l_12920, 0.0); ({ const Value t19498[] = {TX(665), Value(9.0), made(SHAPE(98), {TX(1026)})}; invoke(t19497, NM(902), SITE(12580), t19498, uint32_t(3)); }); }), ({ const Value t19499 = element(l_12920, 1.0); ({ const Value t19500[] = {TX(1044), Value(9.0)}; invoke(t19499, NM(902), SITE(12581), t19500, uint32_t(2)); }); })}; invoke(t19495, NM(240), SITE(12582), t19496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19501[] = {S37_12919, element(l_12920, 0.0), element(l_12920, 1.0), Value(10.0)}; call(G.chat_5579, undefined, t19501, uint32_t(4)); })});
(void)(on13_12922->v = Value(true));
(void)({ const Value t19502 = S37_12919; ({ const Value t19503[] = {({ const Value t19504 = Value(function(w1249, "", 0, {Value(reinterpret_cast<uint64_t>(on13_12922), 0), l_12920, b_12921}, 0)); call(t19504, undefined, nullptr, uint32_t(0)); })}; invoke(t19502, NM(291), SITE(12583), t19503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19505 = S37_12919; ({ Arr* t19506 = array(1); spread(t19506, ({ const Value t19507 = l_12920; ({ const Value t19508[] = {Value(function(w1251, "", 1, {}, 2))}; invoke(t19507, NM(41), SITE(12584), t19508, uint32_t(1)); }); })); const Value t19506r = invoke(t19505, NM(240), SITE(12585), t19506->a, uint32_t(t19506->n)); keep(t19506); t19506r; }); })});
(void)(on13_12922->v = Value(false));
(void)({ const Value t19509 = b_12921; ({ const Value t19510[] = {Value(function(w1252, "", 1, {}, 2))}; invoke(t19509, NM(12), SITE(12586), t19510, uint32_t(1)); }); });
co_return undefined;
}
Value w1243(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1243(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31756
Value w1274(const Call& c) { (void)c;   const Value S37_12996 = c.fn->held_()[0];  Value a2_13004 = c[0]; Value i_13005 = c[1]; 
return ({ const Value t20075 = Value(function(w1275, "", 0, {a2_13004, S37_12996, i_13005}, 0)); call(t20075, undefined, nullptr, uint32_t(0)); });
}
// clear2 34168
bool f1433(Value px3_13578, Value pz_13579, double t_13580, Value near13_13555, Value a2_13541) { Globals& G = *now_; 
for (Walk t22927(near13_13555); t22927.next();) { Value n3_13581 = t22927.now();
{
if (truthy(element(n3_13581, 6.0))) {
{
double ex_13585 = ({ Value t22929 = ({ const Value t22928[] = {Value((num(px3_13578) - num(element(n3_13581, 0.0))))}; call(G.abs6_1003, undefined, t22928, uint32_t(1)); }); (num(t22929) - num(element(n3_13581, 2.0))); }); double ez_13586 = ({ Value t22931 = ({ const Value t22930[] = {Value((num(pz_13579) - num(element(n3_13581, 1.0))))}; call(G.abs6_1003, undefined, t22930, uint32_t(1)); }); (num(t22931) - num(element(n3_13581, 3.0))); });
if (((ex_13585 < 0.0) && (ez_13586 < 0.0))) {
{
if ((equal(element(n3_13581, 6.0), Value(2.0)) && ({ Value t22940 = ({ const Value t22932[] = {Value(ex_13585), Value(ez_13586)}; call(G.max7_1005, undefined, t22932, uint32_t(2)); }); less(t22940, Value((num(({ const Value t22933[] = {Value(({ Value t22936 = ({ const Value t22934[] = {Value(({ Value t22935 = get(a2_13541, NM(0), SITE(14842)); (num(t22935) - num(element(n3_13581, 0.0))); }))}; call(G.abs6_1003, undefined, t22934, uint32_t(1)); }); (num(t22936) - num(element(n3_13581, 2.0))); })), Value(({ Value t22939 = ({ const Value t22937[] = {Value(({ Value t22938 = get(a2_13541, NM(88), SITE(14843)); (num(t22938) - num(element(n3_13581, 1.0))); }))}; call(G.abs6_1003, undefined, t22937, uint32_t(1)); }); (num(t22939) - num(element(n3_13581, 3.0))); }))}; call(G.max7_1005, undefined, t22933, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_13582 = ({ Value t22943 = element(n3_13581, 0.0); add(t22943, Value((truthy(element(n3_13581, 5.0)) ? ({ Value t22942 = element(element(n3_13581, 5.0), 0.0); (num(t22942) * num(({ const Value t22941[] = {Value(t_13580), Value(0.8)}; call(G.min7_1004, undefined, t22941, uint32_t(2)); }))); }) : 0.0))); }); Value oz_13583 = ({ Value t22946 = element(n3_13581, 1.0); add(t22946, Value((truthy(element(n3_13581, 5.0)) ? ({ Value t22945 = element(element(n3_13581, 5.0), 1.0); (num(t22945) * num(({ const Value t22944[] = {Value(t_13580), Value(0.8)}; call(G.min7_1004, undefined, t22944, uint32_t(2)); }))); }) : 0.0))); }); Value q2_13584 = ({ const Value t22947[] = {px3_13578, pz_13579, null, ox_13582, oz_13583, element(n3_13581, 2.0), element(n3_13581, 3.0)}; call(G.deep_1016, undefined, t22947, uint32_t(7)); });
if ((less(q2_13584, Value(1.0), 0) && !(less(element(n3_13581, 4.0), Value(1.0), 0) && less(q2_13584, Value((num(element(n3_13581, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// pic2 38399
Value f1503(Value q3_14193, double w_14163, double h4_14164) { 
Value c3_14194 = ({ const Value t24317 = global(NM(31), SITE(15908)); ({ const Value t24318[] = {TX(310)}; invoke(t24317, NM(604), SITE(15909), t24318, uint32_t(1)); }); });
(void)({ const double t24319 = w_14163; set(c3_14194, NM(51), Value(t24319), SITE(15910)); t24319; });
(void)({ const double t24320 = h4_14164; set(c3_14194, NM(344), Value(t24320), SITE(15911)); t24320; });
(void)({ const Value t24323 = ({ const Value t24321 = c3_14194; ({ const Value t24322[] = {TX(311)}; invoke(t24321, NM(605), SITE(15912), t24322, uint32_t(1)); }); }); ({ const Value t24324[] = {q3_14193, Value(0.0), Value(0.0)}; invoke(t24323, NM(608), SITE(15913), t24324, uint32_t(3)); }); });
return c3_14194;
}
// function 38895
Value w1514(const Call& c) { (void)c;     Value a2_14280 = c[0]; Value b_14281 = c[1]; 
return add(a2_14280, b_14281);
}
// function 41851
Value w1581(const Call& c) { (void)c;   const Value k_14733 = c.fn->held_()[0];  Value f3_14734 = c[0]; 
return Value(equal(get(f3_14734, NM(9), SITE(16625)), k_14733));
}
// function 50196
Value w1856(const Call& c) { (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_17024 = c[0]; 
return Value(f1854(element(Q_16889, i_17024)));
}
// function 50565
Value w1884(const Call& c) { (void)c;     Value x_17300 = c[0]; 
return x_17300;
}
// function 53404
Value w1997(const Call& c) { (void)c;   const Value l_18551 = c.fn->held_()[0];  Value a2_18577 = c[0]; Value __18578 = c[1]; Value i_18579 = c[2]; 
return ((Jmod(num(i_18579), 5.0) == 3.0) ? Value(Jmax(num(a2_18577), num(element(l_18551, i_18579)))) : a2_18577);
}
// littles13 54040
Value f2030(Box* s2_17737, Value world_17716, Box* RG_17728, Box* land_17732, Box* motor_17842, Box* PX_17750, Value box10_17715, Box* f3_17735, Box* dz_17727, Box* right_17749, Box* clearOf_17861, Box* L2_17771, Box* white2_17765, Box* here3_17742, Box* bare6_17762, Box* autumn2_17761, Box* sunEl_17754, Box* doy_17760, Value rested_17907, Box* carX_17745, Box* near13_17854, Value cuts2_17862, Value rill_17792, Box* seaNow_17836) { Globals& G = *now_; 
double G15_18856 = 210.0; Value out9_18857 = Value(array());
{ Box* i_18858 = box(Value(std::floor(((num(s2_17737->v) - 640.0) / G15_18856))));
for (bool t35275 = false;; t35275 = true) { if (t35275) { i_18858 = box(i_18858->v); (i_18858->v = Value((num(i_18858->v) + 1.0)));
 } if (!({ Value t35276 = i_18858->v; less(t35276, Value(std::floor((num(add(s2_17737->v, Value(960.0))) / G15_18856))), 2); })) break;
{
if ((({ Value t35279 = ({ const Value t35277[] = {get(world_17716, NM(86), SITE(22636)), Value(960.0), i_18858->v}; call(G.hash_29, undefined, t35277, uint32_t(3)); }); less(t35279, ({ const Value t35278 = get(get(world_17716, NM(63), SITE(22637)), NM(903), SITE(22638)); truthy(t35278) ? t35278 : Value(0.74); }), 1); }) && ({ double t35281 = Jmod(num(i_18858->v), 37.0); !(t35281 == double(i32((num(({ const Value t35280[] = {get(world_17716, NM(86), SITE(22639)), Value(965.0), Value(std::floor((num(i_18858->v) / 37.0)))}; call(G.hash_29, undefined, t35280, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_18859 = (num(({ Value t35283 = add(i_18858->v, Value(0.15)); add(t35283, Value((0.7 * num(({ const Value t35282[] = {get(world_17716, NM(86), SITE(22640)), Value(961.0), i_18858->v}; call(G.hash_29, undefined, t35282, uint32_t(3)); }))))); })) * G15_18856); Value RR_18860 = element(RG_17728->v, get(({ const Value t35284 = world_17716; ({ const Value t35285[] = {Value(X_18859), Value(12.0)}; invoke(t35284, NM(6), SITE(22641), t35285, uint32_t(2)); }); }), NM(355), SITE(22642))); Value l_18861 = get(RR_18860, NM(1114), SITE(22643)); Value rare4_18862 = ({ const Value t35288 = get(RR_18860, NM(1413), SITE(22644)); !truthy(t35288) ? t35288 : Value(({ double t35287 = Jmod(num(i_18858->v), 37.0); (t35287 == double(i32((num(({ const Value t35286[] = {get(world_17716, NM(86), SITE(22645)), Value(965.0), Value(std::floor((num(i_18858->v) / 37.0)))}; call(G.hash_29, undefined, t35286, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_18863 = (truthy(rare4_18862) ? get(RR_18860, NM(1413), SITE(22646)) : l_18861);
if (!truthy(lengthOf(li_18863, SITE(22647)))) {
continue;
}
double a2_18864 = ({ Value t35292 = ({ const Value t35289[] = {get(world_17716, NM(86), SITE(22648)), (truthy(rare4_18862) ? Value(std::floor((num(i_18858->v) / 37.0))) : i_18858->v), Value((truthy(rare4_18862) ? 3.0 : 2.0))}; call(G.spread_1587, undefined, t35289, uint32_t(3)); }); (num(t35292) * num(({ const Value t35290 = li_18863; ({ const Value t35291[] = {Value(function(w2031, "", 2, {}, 2)), Value(0.0)}; invoke(t35290, NM(478), SITE(22649), t35291, uint32_t(2)); }); }))); }); Value p_18865 = element(li_18863, 0.0);
for (Walk t35293(li_18863); t35293.next();) { Value r_18871 = t35293.now();
if (((a2_18864 = ({ double t35294 = a2_18864; (t35294 - num(element(r_18871, 1.0))); })) <= 0.0)) {
{
(void)(p_18865 = r_18871);
break;
}
}
}
if (truthy((truthy(({ const Value t35298 = get(land_17732->v, NM(91), SITE(22653)); ({ const Value t35299[] = {element(p_18865, 0.0)}; invoke(t35298, NM(1373), SITE(22654), t35299, uint32_t(1)); }); })) ? Value(!truthy(element(p_18865, 2.0))) : ({ const bool t35297 = !truthy(element(p_18865, 2.0)); !t35297 ? Value(t35297) : ({ const Value t35295 = get(get(land_17732->v, NM(91), SITE(22650)), NM(1414), SITE(22651)); ({ const Value t35296[] = {element(p_18865, 0.0)}; invoke(t35295, NM(10), SITE(22652), t35296, uint32_t(1)); }); }); })))) {
continue;
}
Value z_18866 = (truthy(element(p_18865, 2.0)) ? ({ const Value t35300[] = {element(p_18865, 2.0), element(p_18865, 3.0), ({ const Value t35301[] = {get(world_17716, NM(86), SITE(22655)), Value(963.0), i_18858->v}; call(G.hash_29, undefined, t35301, uint32_t(3)); })}; call(G.mix_26, undefined, t35300, uint32_t(3)); }) : ({ Value t35304 = f2197(Value(X_18859), world_17716); add(t35304, Value((truthy(({ const Value t35302 = get(land_17732->v, NM(91), SITE(22656)); ({ const Value t35303[] = {Value(X_18859), Value((-1.0))}; invoke(t35302, NM(485), SITE(22657), t35303, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35307 = ({ const Value t35306 = ({ const Value t35305 = motor_17842->v; !truthy(t35305) ? t35305 : Value(less(z_18866, Value(45.0), 1)); }); !truthy(t35306) ? t35306 : Value(less(z_18866, Value(56.0), 0)); }); !truthy(t35307) ? t35307 : element(p_18865, 2.0); }))) {
continue;
}
double wander_18867 = ((equal(element(p_18865, 0.0), TX(957)) || equal(element(p_18865, 0.0), TX(1776))) ? 700.0 : (equal(element(p_18865, 0.0), TX(1775)) ? 230.0 : (equal(element(p_18865, 0.0), TX(1774)) ? 340.0 : (equal(element(p_18865, 0.0), TX(1773)) ? 200.0 : 120.0))));
Value x_18868 = f2154(Value(X_18859), z_18866, carX_17745, s2_17737, f3_17735, dz_17727);
if (truthy(({ const bool t35316 = (((less(x_18868, Value(({ double t35309 = (num(get(box10_17715, NM(0), SITE(22658))) - 60.0); (t35309 - ({ double t35308 = (wander_18867 * num(f3_17735->v)); (t35308 / num(add(z_18866, dz_17727->v))); })); })), 0) || less(x_18868, ({ Value t35311 = add(right_17749->v, Value(60.0)); add(t35311, Value(({ double t35310 = (wander_18867 * num(f3_17735->v)); (t35310 / num(add(z_18866, dz_17727->v))); }))); }), 1)) || !f2206(Value(X_18859), Value((less(z_18866, Value(45.0), 1) ? 60.0 : 16.0)), near13_17854)) || ((!truthy(element(p_18865, 2.0)) || less(z_18866, Value(80.0), 0)) && f2207(X_18859, cuts2_17862))); t35316 ? Value(t35316) : ({ const bool t35315 = (!truthy(element(p_18865, 2.0)) && less(f2197(Value(X_18859), world_17716), Value(41.0), 1)); !t35315 ? Value(t35315) : ({ const Value t35314 = ({ const Value t35312 = G.ONFOOT_1586; ({ const Value t35313[] = {element(p_18865, 0.0)}; invoke(t35312, NM(10), SITE(22659), t35313, uint32_t(1)); }); }); truthy(t35314) ? t35314 : element(p_18865, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35317 = z_18866; Value t35318 = element(p_18865, 0.0); f2028(X_18859, t35317, t35318, !!truthy(element(p_18865, 2.0)), RR_18860, world_17716, land_17732, rill_17792, seaNow_17836); })) {
{
Value z2_18872 = Value(0.0);
if (truthy(({ const Value t35323 = element(p_18865, 2.0); !truthy(t35323) ? t35323 : Value(!truthy(({ Value t35320; t35320 = ({ const Value t35321 = get(get(world_17716, NM(63), SITE(22660)), NM(1411), SITE(22661)); if (t35321.none()) goto L35319; ({ const Value t35322[] = {element(p_18865, 0.0)}; invoke(t35321, NM(10), SITE(22662), t35322, uint32_t(1)); }); }); L35319: t35320; }))); }))) {
{
for (Walk t35324(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35324.next();) { Value u_18873 = t35324.now();
if (({ Value t35328 = ({ Value t35327 = element(p_18865, 2.0); add(t35327, Value((({ double t35326 = ({ Value t35325 = element(p_18865, 3.0); Jmax(num(t35325), num(add(element(p_18865, 2.0), Value(8.0)))); }); (t35326 - num(element(p_18865, 2.0))); }) * num(u_18873)))); }); f2028(X_18859, t35328, element(p_18865, 0.0), true, RR_18860, world_17716, land_17732, rill_17792, seaNow_17836); })) {
{
(void)(z2_18872 = ({ Value t35331 = element(p_18865, 2.0); add(t35331, Value((({ double t35330 = ({ Value t35329 = element(p_18865, 3.0); Jmax(num(t35329), num(add(element(p_18865, 2.0), Value(8.0)))); }); (t35330 - num(element(p_18865, 2.0))); }) * num(u_18873)))); }));
break;
}
}
}
}
}
if (!truthy(z2_18872)) {
continue;
}
(void)(z_18866 = z2_18872);
}
}
if (truthy(({ const Value t35343 = ({ const Value t35336 = ({ const Value t35332 = get(land_17732->v, NM(91), SITE(22663)); ({ const Value t35333[] = {element(p_18865, 0.0)}; invoke(t35332, NM(1373), SITE(22664), t35333, uint32_t(1)); }); }); !truthy(t35336) ? t35336 : Value(!truthy(({ const Value t35334 = get(land_17732->v, NM(91), SITE(22665)); ({ const Value t35335[] = {Value(X_18859), z_18866, Value((-1.0))}; invoke(t35334, NM(1415), SITE(22666), t35335, uint32_t(3)); }); }))); }); truthy(t35343) ? t35343 : ({ const Value t35342 = ({ const Value t35339 = ({ const Value t35337 = G.ASTRIDE_848; ({ const Value t35338[] = {element(p_18865, 0.0)}; invoke(t35337, NM(10), SITE(22667), t35338, uint32_t(1)); }); }); !truthy(t35339) ? t35339 : Value(!truthy(element(p_18865, 2.0))); }); !truthy(t35342) ? t35342 : Value(!truthy(({ const Value t35340 = get(land_17732->v, NM(91), SITE(22668)); ({ const Value t35341[] = {Value(X_18859), Value((-1.0))}; invoke(t35340, NM(350), SITE(22669), t35341, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35347 = element(p_18865, 5.0); !truthy(t35347) ? t35347 : Value(!truthy(({ const Value t35344 = p_18865; const Value t35345 = element(t35344, Value(5.0)); ({ const Value t35346[] = {made(SHAPE(384), {get(L2_17771->v, NM(189), SITE(22670)), white2_17765->v, here3_17742->v, Value((1.0 - num(bare6_17762->v))), autumn2_17761->v, sunEl_17754->v, doy_17760->v})}; call(t35345, t35344, t35346, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35348 = out9_18857; ({ const Value t35349[] = {made(SHAPE(385), {Value(X_18859), z_18866, element(p_18865, 0.0), (less(i_18858->v, Value(0.0), 0) ? Value((1000000.0 - num(i_18858->v))) : i_18858->v), Value(function(w2032, "r", 1, {world_17716, Value(reinterpret_cast<uint64_t>(i_18858), 0)}, 2))})}; invoke(t35348, NM(5), SITE(22671), t35349, uint32_t(1)); }); });
}
} }
for (Walk t35350(({ double t35351 = (num(s2_17737->v) - 330.0); f2029(Value(t35351), add(s2_17737->v, Value(720.0)), Value((-1.0)), land_17732, L2_17771, white2_17765, here3_17742, bare6_17762, autumn2_17761, sunEl_17754, doy_17760); })); t35350.next();) { Value q2_18875 = t35350.now();
{
Value x_18876 = ({ Value t35352 = get(q2_18875, NM(64), SITE(22672)); f2154(t35352, get(q2_18875, NM(88), SITE(22673)), carX_17745, s2_17737, f3_17735, dz_17727); }); double m3_18877 = ({ double t35353 = (40.0 * num(f3_17735->v)); (t35353 / num(add(get(q2_18875, NM(88), SITE(22674)), dz_17727->v))); });
if ((less(x_18876, Value((num(get(box10_17715, NM(0), SITE(22675))) - m3_18877)), 1) && less(x_18876, add(right_17749->v, Value(m3_18877)), 0))) {
(void)({ const Value t35354 = out9_18857; ({ const Value t35355[] = {q2_18875}; invoke(t35354, NM(5), SITE(22676), t35355, uint32_t(1)); }); });
}
}
}
return out9_18857;
}
// h5 54240
Value f2043(double n3_18967, Value world_17716, Value i_18960) { Globals& G = *now_; 
return ({ const Value t35596[] = {get(world_17716, NM(86), SITE(22830)), Value((975.0 + n3_18967)), i_18960}; call(G.hash_29, undefined, t35596, uint32_t(3)); });
}
// function 54846
Value w2097(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19271 = c[0]; Value i_19272 = c[1]; 
return ({ const Value t36450 = c2_17714->v; const Value t36451 = element(t36450, (truthy(i_19272) ? TX(89) : TX(90))); ({ Arr* t36452 = array(1); spread(t36452, p_19271); const Value t36452r = call(t36451, t36450, t36452->a, uint32_t(t36452->n)); keep(t36452); t36452r; }); });
}
// function 55713
Value w2259(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_20172 = c.fn->held_()[0]; const Value reach6_20165 = c.fn->held_()[1];  Value q2_20194 = c[0]; const Value t38224 = listOf(c[1]); Value p2_20195 = element(t38224, 0.0); Value r_20196 = element(t38224, 1.0); Value e_20197 = element(t38224, 2.0); 
return add(q2_20194, Value((num(e_20197) * num(({ const Value t38225[] = {Value((1.15 - ({ double t38226 = std::fabs((num(p2_20195) - num(mid6_20172))); (t38226 / (0.45 * num(add(r_20196, reach6_20165)))); })))}; call(G.clamp_25, undefined, t38225, uint32_t(1)); })))));
}
// block 60299
Value f2362(Value sd_20830, double b_20831) { Globals& G = *now_; 
Value key7_20832 = add(add(sd_20830, TX(190)), Value(b_20831));
if (truthy(({ const Value t39554 = G.blocks2_1779; ({ const Value t39555[] = {key7_20832}; invoke(t39554, NM(10), SITE(25373), t39555, uint32_t(1)); }); }))) {
return ({ const Value t39556 = G.blocks2_1779; ({ const Value t39557[] = {key7_20832}; invoke(t39556, NM(159), SITE(25374), t39557, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1779, NM(160), SITE(25375)), Value(60.0), 1)) {
(void)({ const Value t39558 = G.blocks2_1779; invoke(t39558, NM(161), SITE(25376), nullptr, uint32_t(0)); });
}
Value l_20834 = Value(array()); double e_20835 = double(i32((num(f2363(17.0, sd_20830, b_20831)) * 3.0)) | i32(0.0));
(void)({ const double t39559 = (less(f2363(16.0, sd_20830, b_20831), Value(0.5), 0) ? 0.0 : 1.0); put(l_20834, Value(0.0), Value(t39559)); t39559; });
(void)({ const double t39560 = (1.0 - num(element(l_20834, 0.0))); put(l_20834, Value(1.0), Value(t39560)); t39560; });
(void)({ const double t39561 = (2.0 + e_20835); put(l_20834, Value(14.0), Value(t39561)); t39561; });
(void)({ const double t39562 = (2.0 + Jmod(((e_20835 + 1.0) + double(i32((num(f2363(18.0, sd_20830, b_20831)) * 2.0)) | i32(0.0))), 3.0)); put(l_20834, Value(15.0), Value(t39562)); t39562; });
{ Box* i_20837 = box(Value(2.0));
for (bool t39563 = false;; t39563 = true) { if (t39563) { i_20837 = box(i_20837->v); (i_20837->v = Value((num(i_20837->v) + 1.0)));
 } if (!less(i_20837->v, Value(14.0), 0)) break;
{
Value k_20838 = Value(0.0);
{ double n3_20839 = 0.0;
for (; (n3_20839 < 12.0); (n3_20839 = (n3_20839 + 1.0))) {
{
(void)(k_20838 = ({ Value t39566 = G.SHARE_1778; element(t39566, double(i32((num(f2363(({ double t39565 = (num(i_20837->v) * 1.0); (t39565 + (n3_20839 * 3.1)); }), sd_20830, b_20831)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t39567 = k_20838; !equal(t39567, element(l_20834, (num(i_20837->v) - 1.0))); }) && ({ Value t39568 = k_20838; !equal(t39568, element(l_20834, (num(i_20837->v) - 2.0))); })) && ({ Value t39569 = k_20838; !equal(t39569, element(l_20834, add(i_20837->v, Value(1.0)))); })) && ({ Value t39570 = k_20838; !equal(t39570, element(l_20834, add(i_20837->v, Value(2.0)))); }))) {
break;
}
(void)(k_20838 = ({ const Value t39573 = ({ const Value t39571 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t39572[] = {Value(function(w2364, "", 1, {l_20834, Value(reinterpret_cast<uint64_t>(i_20837), 0)}, 2))}; invoke(t39571, NM(332), SITE(25377), t39572, uint32_t(1)); }); }); !t39573.none() ? t39573 : Value(6.0); }));
}
} }
(void)({ Value t39575 = i_20837->v; ({ const Value t39574 = k_20838; put(l_20834, t39575, t39574); t39574; }); });
}
} }
(void)({ const Value t39576 = G.blocks2_1779; ({ const Value t39577[] = {key7_20832, l_20834}; invoke(t39576, NM(162), SITE(25378), t39577, uint32_t(2)); }); });
return l_20834;
}
// function 61281
Value w2443(const Call& c) { (void)c;     Value __21410 = c[0]; Value e_21411 = c[1]; 
return listed({listed({Value((num(e_21411) * 1.05)), Value(3.1)}), listed({Value((num(e_21411) * 1.05)), Value(4.0)})});
}
// function 66890
Value w2531(const Call& c) { (void)c;   const Value cl_22013 = c.fn->held_()[0];  Value e_22020 = c[0]; 
return ({ const Value t42142[] = {({ const Value t42143 = cl_22013; ({ const Value t42144[] = {e_22020, add(e_22020, Value(2.0))}; invoke(t42143, NM(197), SITE(26907), t42144, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(26906)), undefined, t42142, uint32_t(2)); });
}
// function 68301
Value w2550(const Call& c) { (void)c;   const double W8_22084 = num(c.fn->held_()[0]);  Value __22105 = c[0]; Value e_22106 = c[1]; 
return listed({listed({Value(((W8_22084 * num(e_22106)) / 12.0)), Value(3.3)}), listed({Value(((W8_22084 * num(e_22106)) / 12.0)), Value(4.2)})});
}
// hi 69753
Value f2618(double X_22663, Value dx_22640, Value i0_22637, Value N8_22638, Value Y_22642) { Globals& G = *now_; 
Value u_22664 = ({ const Value t43474[] = {Value(((X_22663 / num(dx_22640)) - num(i0_22637))), Value(0.0), Value((num(N8_22638) - 1.001))}; call(G.clamp_25, undefined, t43474, uint32_t(3)); }); double j_22665 = double(i32(num(u_22664)) | i32(0.0));
return ({ const Value t43475[] = {element(Y_22642, j_22665), element(Y_22642, (j_22665 + 1.0)), Value((num(u_22664) - j_22665))}; call(G.mix_26, undefined, t43475, uint32_t(3)); });
}
// tint4 69823
Value f2629(Value q2_22730, Value mixc14_22714, Value L2_22712, double air_22716) { 
return ({ const Value t43603[] = {({ const Value t43604[] = {({ const Value t43605 = L2_22712; ({ const Value t43606[] = {q2_22730}; invoke(t43605, NM(237), SITE(27840), t43606, uint32_t(1)); }); }), get(L2_22712, NM(246), SITE(27841)), Value(air_22716)}; call(mixc14_22714, undefined, t43604, uint32_t(3)); }), get(L2_22712, NM(63), SITE(27842)), Value((0.18 * (1.0 - num(get(L2_22712, NM(231), SITE(27843))))))}; call(mixc14_22714, undefined, t43603, uint32_t(3)); });
}
// function 71835
Value w2693(const Call& c) { (void)c;   const double w_23282 = num(c.fn->held_()[0]);  Value y_23293 = c[0]; 
return listed({listed({Value(0.3), y_23293}), listed({Value((w_23282 - 0.3)), y_23293})});
}
// function 72122
Value w2697(const Call& c) { (void)c;     Value q2_23346 = c[0]; 
return ({ const Value t44959 = get(q2_23346, NM(1543), SITE(28637)); truthy(t44959) ? t44959 : Value(0.0); });
}
// skyline3 72293
Value w2713(const Call& c) { Globals& G = *now_; (void)c;     Value K_23505 = c[0]; Value z_23506 = c[1]; Value i0_23507 = c[2]; Value N8_23508 = c[3]; Value x02_23509 = c[4]; Value dx_23510 = c[5]; Value SP_23511 = c[6]; Value Y_23512 = c[7]; 
const Value t45234 = K_23505; needObject(t45234); Value c2_23513 = get(t45234, NM(110), SITE(28806)); Value L2_23514 = get(t45234, NM(154), SITE(28807)); Value css11_23515 = get(t45234, NM(198), SITE(28808)); Value mixc14_23516 = get(t45234, NM(199), SITE(28809)); Value tone3_23517 = get(t45234, NM(256), SITE(28810)); Value sd_23518 = get(get(K_23505, NM(101), SITE(28811)), NM(86), SITE(28812)); double G15_23519 = (less(z_23506, Value(1500.0), 1) ? 46.0 : (less(z_23506, Value(600.0), 1) ? 44.0 : 40.0)); double m3_23520 = ({ Value t45235 = get(K_23505, NM(166), SITE(28813)); (num(t45235) / num(add(z_23506, get(K_23505, NM(257), SITE(28814))))); }); Value q0_23521 = ({ const Value t45236 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t45237[] = {Value(function(w2714, "", 1, {css11_23515, mixc14_23516, tone3_23517, z_23506, L2_23514}, 2))}; invoke(t45236, NM(41), SITE(28815), t45237, uint32_t(1)); }); }); Value ink_23522 = ({ const Value t45238[] = {get(K_23505, NM(204), SITE(28816)), Value((0.4 * (1.0 - num(({ const Value t45239 = K_23505; ({ const Value t45240[] = {z_23506}; invoke(t45239, NM(264), SITE(28817), t45240, uint32_t(1)); }); })))))}; call(css11_23515, undefined, t45238, uint32_t(2)); });
(void)({ const double t45241 = 0.7; set(c2_23513, NM(144), Value(t45241), SITE(28818)); t45241; });
{ Box* i_23524 = box(Value((std::floor(((num(i0_23507) * num(dx_23510)) / G15_23519)) - 1.0)));
for (bool t45242 = false;; t45242 = true) { if (t45242) { i_23524 = box(i_23524->v); (i_23524->v = Value((num(i_23524->v) + 1.0)));
 } if (!({ Value t45243 = i_23524->v; less(t45243, Value((std::ceil(((num(add(i0_23507, N8_23508)) * num(dx_23510)) / G15_23519)) + 1.0)), 2); })) break;
{
double X_23526 = (num(i_23524->v) * G15_23519); double on13_23527 = ({ Value t45248 = ({ const Value t45244 = get(K_23505, NM(101), SITE(28819)); ({ const Value t45245[] = {Value(X_23526), Value(function(w2716, "", 1, {}, 2))}; invoke(t45244, NM(274), SITE(28820), t45245, uint32_t(2)); }); }); (num(t45248) * (0.35 + (0.65 * num(({ const Value t45246[] = {({ const Value t45247[] = {sd_23518, add(Value(2341.0), z_23506), Value((X_23526 / 900.0))}; call(G.noise_30, undefined, t45247, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_28, undefined, t45246, uint32_t(3)); }))))); });
if (((on13_23527 < 0.12) || less(f2715(0.0, sd_23518, z_23506, i_23524), Value(0.82), 1))) {
continue;
}
double h4_23528 = (({ double t45250 = (16.0 + (40.0 * num(f2715(1.0, sd_23518, z_23506, i_23524)))); (t45250 + ({ double t45249 = (less(z_23506, Value(600.0), 1) ? 190.0 : 70.0); (t45249 * Jpow(num(f2715(2.0, sd_23518, z_23506, i_23524)), 4.0)); })); }) * on13_23527); double w_23529 = (16.0 + (18.0 * num(f2715(3.0, sd_23518, z_23506, i_23524)))); Value x_23530 = ({ const Value t45251 = K_23505; ({ const Value t45252[] = {Value(X_23526), z_23506}; invoke(t45251, NM(268), SITE(28821), t45252, uint32_t(2)); }); }); Value y_23531 = add(element(Y_23512, ({ const Value t45253[] = {Value(Jround(((num(x_23530) - num(x02_23509)) / num(SP_23511)))), Value(0.0), Value((num(N8_23508) - 1.0))}; call(G.clamp_25, undefined, t45253, uint32_t(3)); })), Value(2.0));
if ((((less(x_23530, get(K_23505, NM(272), SITE(28822)), 1) || ({ Value t45254 = add(x_23530, Value((w_23529 * m3_23520))); less(t45254, get(get(K_23505, NM(212), SITE(28823)), NM(0), SITE(28824)), 0); })) || ((h4_23528 * m3_23520) < 2.0)) || (less(({ const Value t45255 = get(K_23505, NM(63), SITE(28825)); ({ const Value t45256[] = {Value(X_23526), z_23506}; invoke(t45255, NM(6), SITE(28826), t45256, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t45257 = get(K_23505, NM(101), SITE(28827)); ({ const Value t45258[] = {Value(X_23526)}; invoke(t45257, NM(344), SITE(28828), t45258, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t45259[] = {K_23505, glue({TX(1258), z_23506, TX(103), i_23524->v}), x_23530, y_23531, Value(m3_23520), listed({Value(((-3.0) / m3_23520)), Value((h4_23528 + (3.0 / m3_23520))), Value((w_23529 + (3.0 / m3_23520))), Value((3.0 / m3_23520))}), Value(function(w2717, "", 1, {q0_23521, y_23531, Value(h4_23528), Value(m3_23520), x_23530, Value(w_23529), ink_23522, sd_23518, Value(reinterpret_cast<uint64_t>(i_23524), 0), z_23506, L2_23514, css11_23515}, 2)), Value(function(w2718, "", 0, {}, 2))}; call(G.kept4_1523, undefined, t45259, uint32_t(8)); });
}
} }
return undefined;
}
// function 72698
Value w2749(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23832 = c.fn->held_()[0]; const Value y_23833 = c.fn->held_()[1]; const double m3_23820 = num(c.fn->held_()[2]); const Value ink_23825 = c.fn->held_()[3];  Value K2_23838 = c[0]; 
return ({ const Value t45990[] = {K2_23838, x_23832, y_23833, Value(m3_23820), ink_23825}; call(G.pen5_2078, undefined, t45990, uint32_t(5)); });
}
// ok2 80505
bool f2863(double X_24913, Value K_24891) { Globals& G = *now_; 
return less(({ const Value t48123[] = {K_24891, Value(X_24913), TX(2045)}; call(G.share4_2409, undefined, t48123, uint32_t(3)); }), Value(0.6), 1);
}
// frame 85587
Value f2966(Value K_25761, Value Q_25762, Value z_25763, Value col_25764, Value lit6_25765) { Globals& G = *now_; 
if (truthy(get(K_25761, NM(1574), SITE(31631)))) {
return undefined;
}
const Value t50201 = K_25761; needObject(t50201); Value c2_25766 = get(t50201, NM(110), SITE(31632)); Value f3_25767 = get(t50201, NM(166), SITE(31633)); Value dz_25768 = get(t50201, NM(257), SITE(31634)); Value PX_25769 = get(t50201, NM(268), SITE(31635)); Value PY_25770 = get(t50201, NM(269), SITE(31636)); Value box10_25771 = get(t50201, NM(212), SITE(31637)); Value right_25772 = get(t50201, NM(272), SITE(31638)); double dx_25773 = ((7.0 * num(z_25763)) / num(f3_25767)); double i0_25774 = (std::floor((num(element(({ const Value t50202[] = {K_25761, z_25763}; call(G.span3_2576, undefined, t50202, uint32_t(2)); }), 0.0)) / dx_25773)) - 1.0); double n3_25775 = (std::ceil(({ double t50204 = (num(right_25772) - num(get(box10_25771, NM(0), SITE(31639)))); (t50204 / ({ double t50203 = (7.0 * num(z_25763)); (t50203 / num(add(z_25763, dz_25768))); })); })) + 3.0); double top2_25776 = (num(get(box10_25771, NM(33), SITE(31640))) - 6.0); Value ys_25777 = Value(array());
bool any2_25778 = false;
{ double i_25783 = 0.0;
for (; (i_25783 < n3_25775); (i_25783 = (i_25783 + 1.0))) {
{
double X_25784 = ((i0_25774 + i_25783) * dx_25773); Value y_25785 = ({ const Value t50206[] = {({ Value t50211 = ({ const Value t50207 = Q_25762; ({ const Value t50208[] = {Value(X_25784)}; invoke(t50207, NM(342), SITE(31641), t50208, uint32_t(1)); }); }); add(t50211, ({ const Value t50209 = Q_25762; ({ const Value t50210[] = {Value(X_25784), z_25763}; invoke(t50209, NM(217), SITE(31642), t50210, uint32_t(2)); }); })); }), z_25763}; call(PY_25770, undefined, t50206, uint32_t(2)); });
(void)({ const Value t50212 = ys_25777; ({ const Value t50213[] = {Value(Jmax(top2_25776, num(y_25785)))}; invoke(t50212, NM(5), SITE(31643), t50213, uint32_t(1)); }); });
if (less(y_25785, Value(top2_25776), 1)) {
(void)(any2_25778 = true);
}
}
} }
if (!any2_25778) {
return undefined;
}
Value bottom2_25780 = add(get(K_25761, NM(266), SITE(31644)), Value(4.0));

(void)({ const Value t50214 = c2_25766; invoke(t50214, NM(141), SITE(31645), nullptr, uint32_t(0)); });
(void)f2968(0.0, n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50215 = c2_25766; ({ const Value t50216[] = {f2967((n3_25775 - 1.0), PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50215, NM(147), SITE(31646), t50216, uint32_t(2)); }); });
(void)({ const Value t50217 = c2_25766; ({ const Value t50218[] = {f2967(0.0, PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50217, NM(147), SITE(31647), t50218, uint32_t(2)); }); });
(void)({ const Value t50219 = c2_25766; invoke(t50219, NM(146), SITE(31648), nullptr, uint32_t(0)); });
(void)({ const Value t50222 = ({ const Value t50220 = K_25761; ({ const Value t50221[] = {lit6_25765}; invoke(t50220, NM(198), SITE(31649), t50221, uint32_t(1)); }); }); set(c2_25766, NM(49), t50222, SITE(31650)); t50222; });
(void)({ const Value t50223 = c2_25766; invoke(t50223, NM(143), SITE(31651), nullptr, uint32_t(0)); });
double d_25782 = (3.0 + (900.0 / num(add(z_25763, Value(60.0)))));
(void)({ const Value t50224 = c2_25766; invoke(t50224, NM(141), SITE(31652), nullptr, uint32_t(0)); });
(void)f2968(d_25782, n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50225 = c2_25766; ({ const Value t50226[] = {f2967((n3_25775 - 1.0), PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50225, NM(147), SITE(31653), t50226, uint32_t(2)); }); });
(void)({ const Value t50227 = c2_25766; ({ const Value t50228[] = {f2967(0.0, PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50227, NM(147), SITE(31654), t50228, uint32_t(2)); }); });
(void)({ const Value t50229 = c2_25766; invoke(t50229, NM(146), SITE(31655), nullptr, uint32_t(0)); });
(void)({ const Value t50232 = ({ const Value t50230 = K_25761; ({ const Value t50231[] = {col_25764}; invoke(t50230, NM(198), SITE(31656), t50231, uint32_t(1)); }); }); set(c2_25766, NM(49), t50232, SITE(31657)); t50232; });
(void)({ const Value t50233 = c2_25766; invoke(t50233, NM(143), SITE(31658), nullptr, uint32_t(0)); });
(void)({ const Value t50234 = c2_25766; invoke(t50234, NM(141), SITE(31659), nullptr, uint32_t(0)); });
(void)f2968((d_25782 * 2.6), n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50235 = c2_25766; ({ const Value t50236[] = {f2967((n3_25775 - 1.0), PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50235, NM(147), SITE(31660), t50236, uint32_t(2)); }); });
(void)({ const Value t50237 = c2_25766; ({ const Value t50238[] = {f2967(0.0, PX_25769, i0_25774, dx_25773, z_25763), Value((top2_25776 - 9.0))}; invoke(t50237, NM(147), SITE(31661), t50238, uint32_t(2)); }); });
(void)({ const Value t50239 = c2_25766; invoke(t50239, NM(146), SITE(31662), nullptr, uint32_t(0)); });
(void)({ const Value t50244 = ({ const Value t50240 = K_25761; ({ const Value t50241[] = {({ const Value t50242 = K_25761; ({ const Value t50243[] = {col_25764, G.BLACK16_2574, Value(0.22)}; invoke(t50242, NM(199), SITE(31663), t50243, uint32_t(3)); }); })}; invoke(t50240, NM(198), SITE(31664), t50241, uint32_t(1)); }); }); set(c2_25766, NM(49), t50244, SITE(31665)); t50244; });
(void)({ const Value t50245 = c2_25766; invoke(t50245, NM(143), SITE(31666), nullptr, uint32_t(0)); });
(void)({ const Value t50246 = c2_25766; invoke(t50246, NM(141), SITE(31667), nullptr, uint32_t(0)); });
(void)f2968(0.0, n3_25775, i0_25774, dx_25773, ys_25777, c2_25766, top2_25776, Q_25762, z_25763, bottom2_25780, PX_25769);
(void)({ const Value t50251 = ({ const Value t50247 = K_25761; ({ const Value t50248[] = {({ const Value t50249 = K_25761; ({ const Value t50250[] = {lit6_25765, G.WHITE18_2573, Value(0.3)}; invoke(t50249, NM(199), SITE(31668), t50250, uint32_t(3)); }); }), Value(0.5)}; invoke(t50247, NM(198), SITE(31669), t50248, uint32_t(2)); }); }); set(c2_25766, NM(140), t50251, SITE(31670)); t50251; });
(void)({ const double t50252 = 0.9; set(c2_25766, NM(144), Value(t50252), SITE(31671)); t50252; });
(void)({ const Value t50253 = c2_25766; invoke(t50253, NM(145), SITE(31672), nullptr, uint32_t(0)); });
return undefined;
}
// avenue2 85655
Value f2970(Value K_25811, Value Q_25812, Value z_25813, double share6_25814) { Globals& G = *now_; if (missing(share6_25814)) share6_25814 = 0.6; 
if (truthy(get(K_25811, NM(1574), SITE(31707)))) {
{
(void)({ const Value t50318 = K_25811; ({ const Value t50319[] = {TX(2097), made(SHAPE(463), {z_25813, Value(share6_25814)})}; invoke(t50318, NM(1574), SITE(31708), t50319, uint32_t(2)); }); });
return undefined;
}
}
const Value t50320 = K_25811; needObject(t50320); Value c2_25815 = get(t50320, NM(110), SITE(31709)); Value time_25816 = get(t50320, NM(105), SITE(31710)); const Value t50322 = listOf(({ const Value t50321[] = {K_25811, z_25813, Value(4.0)}; call(G.span3_2576, undefined, t50321, uint32_t(3)); })); Value x02_25817 = element(t50322, 0.0); Value x12_25818 = element(t50322, 1.0); double G15_25819 = 17.0;
for (Walk t50323(listed({Value(1.0), Value((-1.0))})); t50323.next();) { Value d_25820 = t50323.now();
{
double v_25821 = (num(d_25820) * (11.0 + (3.0 * num(({ const Value t50324[] = {get(Q_25812, NM(86), SITE(31711)), Value(double(i32(num(z_25813)) | i32(0.0))), add(d_25820, Value(2.0))}; call(G.hash_29, undefined, t50324, uint32_t(3)); }))))); double off3_25822 = (v_25821 * num(time_25816)); Value l_25823 = Value(array());
{ double i_25825 = std::floor(((num(x02_25817) - off3_25822) / G15_25819));
for (; ({ double t50326 = i_25825; (t50326 <= std::ceil(((num(x12_25818) - off3_25822) / G15_25819))); }); (i_25825 = (i_25825 + 1.0))) {
{
if (less(({ const Value t50327[] = {get(Q_25812, NM(86), SITE(31712)), add(Value(7210.0), d_25820), Value(double(i32(num(z_25813)) | i32(0.0))), Value(i_25825)}; call(G.hash_29, undefined, t50327, uint32_t(4)); }), Value(share6_25814), 1)) {
continue;
}
double X_25826 = ({ double t50329 = ((i_25825 * G15_25819) + off3_25822); (t50329 + (6.0 * num(({ const Value t50328[] = {get(Q_25812, NM(86), SITE(31713)), Value(7212.0), Value(i_25825)}; call(G.hash_29, undefined, t50328, uint32_t(3)); })))); });
if ((less(Value(X_25826), add(({ const Value t50330 = Q_25812; ({ const Value t50331[] = {z_25813}; invoke(t50330, NM(75), SITE(31714), t50331, uint32_t(1)); }); }), Value(4.0)), 0) || (X_25826 > (num(({ const Value t50332 = Q_25812; ({ const Value t50333[] = {z_25813}; invoke(t50332, NM(76), SITE(31715), t50333, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t50334 = l_25823; ({ const Value t50335[] = {({ const Value t50336 = K_25811; ({ const Value t50337[] = {Value(X_25826), z_25813}; invoke(t50336, NM(268), SITE(31716), t50337, uint32_t(2)); }); }), ({ const Value t50338 = K_25811; ({ const Value t50339[] = {add(({ const Value t50340 = Q_25812; ({ const Value t50341[] = {Value(X_25826)}; invoke(t50340, NM(342), SITE(31717), t50341, uint32_t(1)); }); }), Value(0.8)), Value((num(z_25813) - num(d_25820)))}; invoke(t50338, NM(269), SITE(31718), t50339, uint32_t(2)); }); })}; invoke(t50334, NM(5), SITE(31719), t50335, uint32_t(2)); }); });
}
} }
(void)({ const Value t50344 = ({ const Value t50342 = K_25811; ({ const Value t50343[] = {(less(d_25820, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t50342, NM(198), SITE(31720), t50343, uint32_t(2)); }); }); set(c2_25815, NM(49), t50344, SITE(31721)); t50344; });
double e_25824 = Jmax(1.2, ({ double t50345 = (0.7 * num(get(K_25811, NM(166), SITE(31722)))); (t50345 / num(add(z_25813, get(K_25811, NM(257), SITE(31723))))); }));
{ double i_25827 = 0.0;
for (; ({ double t50347 = i_25827; less(Value(t50347), lengthOf(l_25823, SITE(31724)), 0); }); (void)(i_25827 = (i_25827 + 2.0))) {
(void)({ const Value t50348 = c2_25815; ({ const Value t50349[] = {element(l_25823, i_25827), element(l_25823, (i_25827 + 1.0)), Value((e_25824 * 1.5)), Value(e_25824)}; invoke(t50348, NM(243), SITE(31725), t50349, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 86176
Value w3037(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26163 = c.fn->held_()[0]; const double z_26165 = num(c.fn->held_()[1]); const Value Q_26164 = c.fn->held_()[2]; const Value U2_26166 = c.fn->held_()[3];   
const Value t51138 = K_26163; needObject(t51138); Value c2_26167 = get(t51138, NM(110), SITE(32224)); const Value t51140 = listOf(({ const Value t51139[] = {K_26163, Value(z_26165), Value(3.0)}; call(G.span3_2576, undefined, t51139, uint32_t(3)); })); Value x02_26168 = element(t51140, 0.0); Value x12_26169 = element(t51140, 1.0); double a2_26170 = Jmax(num(x02_26168), num(({ const Value t51141 = Q_26164; ({ const Value t51142[] = {Value(z_26165)}; invoke(t51141, NM(75), SITE(32225), t51142, uint32_t(1)); }); }))); double b_26171 = Jmin(num(x12_26169), num(({ const Value t51143 = Q_26164; ({ const Value t51144[] = {Value(z_26165)}; invoke(t51143, NM(76), SITE(32226), t51144, uint32_t(1)); }); })));
if ((b_26171 <= a2_26170)) {
return undefined;
}
(void)({ const Value t51145 = c2_26167; invoke(t51145, NM(141), SITE(32227), nullptr, uint32_t(0)); });
{ double X_26172 = (std::ceil((a2_26170 / 2.4)) * 2.4);
for (; (X_26172 < b_26171); (void)(X_26172 = (X_26172 + 2.4))) {
{
(void)({ const Value t51147 = c2_26167; ({ const Value t51148[] = {({ const Value t51149 = K_26163; ({ const Value t51150[] = {Value(X_26172), Value(z_26165)}; invoke(t51149, NM(268), SITE(32228), t51150, uint32_t(2)); }); }), ({ const Value t51151 = K_26163; ({ const Value t51152[] = {add(({ const Value t51153 = Q_26164; ({ const Value t51154[] = {Value(X_26172)}; invoke(t51153, NM(342), SITE(32229), t51154, uint32_t(1)); }); }), Value(0.3)), Value(z_26165)}; invoke(t51151, NM(269), SITE(32230), t51152, uint32_t(2)); }); })}; invoke(t51147, NM(148), SITE(32231), t51148, uint32_t(2)); }); });
(void)({ const Value t51155 = c2_26167; ({ const Value t51156[] = {({ const Value t51157 = K_26163; ({ const Value t51158[] = {Value(X_26172), Value(z_26165)}; invoke(t51157, NM(268), SITE(32232), t51158, uint32_t(2)); }); }), ({ const Value t51159 = K_26163; ({ const Value t51160[] = {add(({ const Value t51161 = Q_26164; ({ const Value t51162[] = {Value(X_26172)}; invoke(t51161, NM(342), SITE(32233), t51162, uint32_t(1)); }); }), Value(1.4)), Value(z_26165)}; invoke(t51159, NM(269), SITE(32234), t51160, uint32_t(2)); }); })}; invoke(t51155, NM(147), SITE(32235), t51156, uint32_t(2)); }); });
}
} }
for (Walk t51163(listed({Value(0.85), Value(1.4)})); t51163.next();) { Value h4_26173 = t51163.now();
{
(void)({ const Value t51164 = c2_26167; ({ const Value t51165[] = {({ const Value t51166 = K_26163; ({ const Value t51167[] = {Value(a2_26170), Value(z_26165)}; invoke(t51166, NM(268), SITE(32236), t51167, uint32_t(2)); }); }), ({ const Value t51168 = K_26163; ({ const Value t51169[] = {add(({ const Value t51170 = Q_26164; ({ const Value t51171[] = {Value(a2_26170)}; invoke(t51170, NM(342), SITE(32237), t51171, uint32_t(1)); }); }), h4_26173), Value(z_26165)}; invoke(t51168, NM(269), SITE(32238), t51169, uint32_t(2)); }); })}; invoke(t51164, NM(148), SITE(32239), t51165, uint32_t(2)); }); });
{ double X_26174 = (std::ceil((a2_26170 / 12.0)) * 12.0);
for (; (X_26174 < b_26171); (void)(X_26174 = (X_26174 + 12.0))) {
(void)({ const Value t51173 = c2_26167; ({ const Value t51174[] = {({ const Value t51175 = K_26163; ({ const Value t51176[] = {Value(X_26174), Value(z_26165)}; invoke(t51175, NM(268), SITE(32240), t51176, uint32_t(2)); }); }), ({ const Value t51177 = K_26163; ({ const Value t51178[] = {add(({ const Value t51179 = Q_26164; ({ const Value t51180[] = {Value(X_26174)}; invoke(t51179, NM(342), SITE(32241), t51180, uint32_t(1)); }); }), h4_26173), Value(z_26165)}; invoke(t51177, NM(269), SITE(32242), t51178, uint32_t(2)); }); })}; invoke(t51173, NM(147), SITE(32243), t51174, uint32_t(2)); }); });
} }
(void)({ const Value t51181 = c2_26167; ({ const Value t51182[] = {({ const Value t51183 = K_26163; ({ const Value t51184[] = {Value(b_26171), Value(z_26165)}; invoke(t51183, NM(268), SITE(32244), t51184, uint32_t(2)); }); }), ({ const Value t51185 = K_26163; ({ const Value t51186[] = {add(({ const Value t51187 = Q_26164; ({ const Value t51188[] = {Value(b_26171)}; invoke(t51187, NM(342), SITE(32245), t51188, uint32_t(1)); }); }), h4_26173), Value(z_26165)}; invoke(t51185, NM(269), SITE(32246), t51186, uint32_t(2)); }); })}; invoke(t51181, NM(147), SITE(32247), t51182, uint32_t(2)); }); });
}
}
(void)({ const Value t51193 = ({ const Value t51189 = K_26163; ({ const Value t51190[] = {({ const Value t51191 = U2_26166; ({ const Value t51192[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t51191, NM(614), SITE(32248), t51192, uint32_t(1)); }); }), Value(0.85)}; invoke(t51189, NM(198), SITE(32249), t51190, uint32_t(2)); }); }); set(c2_26167, NM(140), t51193, SITE(32250)); t51193; });
(void)({ const double t51194 = 1.0; set(c2_26167, NM(144), Value(t51194), SITE(32251)); t51194; });
(void)({ const Value t51195 = c2_26167; invoke(t51195, NM(145), SITE(32252), nullptr, uint32_t(0)); });
return undefined;
}
// welders 86221
Value f3048(Value K_26186, Value Q_26187, Value U2_26188, Value X_26189, Value i_26190) { Globals& G = *now_; 
if (truthy(get(K_26186, NM(1574), SITE(32265)))) {
return ({ const Value t51224[] = {K_26186, Q_26187, TX(2123), G.welders_5891, X_26189, Value(55.0), i_26190, Value(18.0), Value(6.0)}; call(G.still4_2609, undefined, t51224, uint32_t(9)); });
}
const Value t51225 = K_26186; needObject(t51225); Value time_26191 = get(t51225, NM(105), SITE(32266)); double m3_26192 = ({ Value t51226 = get(K_26186, NM(166), SITE(32267)); (num(t51226) / num(add(Value(55.0), get(K_26186, NM(257), SITE(32268))))); }); Value P14_26193 = ({ const Value t51227[] = {K_26186, ({ const Value t51228 = K_26186; ({ const Value t51229[] = {X_26189, Value(55.0)}; invoke(t51228, NM(268), SITE(32269), t51229, uint32_t(2)); }); }), ({ const Value t51230 = K_26186; ({ const Value t51231[] = {add(({ const Value t51232 = Q_26187; ({ const Value t51233[] = {X_26189}; invoke(t51232, NM(342), SITE(32270), t51233, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t51230, NM(269), SITE(32271), t51231, uint32_t(2)); }); }), Value(m3_26192), ({ const Value t51234 = K_26186; ({ const Value t51235[] = {get(K_26186, NM(204), SITE(32272)), Value(0.7)}; invoke(t51234, NM(198), SITE(32273), t51235, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t51227, uint32_t(5)); });
for (Walk t51236(listed({Value((-1.0)), Value(1.0)})); t51236.next();) { Value s2_26196 = t51236.now();
{
double a2_26197 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_26191) * 0.8)), i_26190), s2_26196))))); double b_26198 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t51237 = (num(time_26191) * 1.3); (t51237 + (num(i_26190) * 2.0)); })), s2_26196))))); Value p_26199 = listed({Value(({ double t51238 = (num(s2_26196) * 4.0); (t51238 - ((num(s2_26196) * std::cos(a2_26197)) * 2.2)); })), Value((1.4 + (std::sin(a2_26197) * 2.2)))}); Value q2_26200 = listed({Value(({ Value t51239 = element(p_26199, 0.0); (num(t51239) - ((num(s2_26196) * std::cos(b_26198)) * 1.9)); })), Value((num(add(element(p_26199, 1.0), Value((std::sin(b_26198) * 1.9)))) - 0.8))});
(void)({ const Value t51240 = P14_26193; ({ const Value t51241[] = {Value(((num(s2_26196) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3049(listed({Value(92.0), Value(98.0), Value(104.0)}), K_26186, U2_26188)}; invoke(t51240, NM(212), SITE(32274), t51241, uint32_t(5)); }); });
(void)({ const Value t51242 = P14_26193; ({ const Value t51243[] = {listed({listed({listed({Value((num(s2_26196) * 4.0)), Value(1.3)}), p_26199, q2_26200})}), f3049(listed({Value(226.0), Value(150.0), Value(60.0)}), K_26186, U2_26188), Value(Jmax(2.0, (0.42 * m3_26192)))}; invoke(t51242, NM(213), SITE(32275), t51243, uint32_t(3)); }); });
(void)({ const Value t51244 = P14_26193; ({ const Value t51245[] = {element(p_26199, 0.0), element(p_26199, 1.0), Value(0.32), f3049(listed({Value(70.0), Value(74.0), Value(80.0)}), K_26186, U2_26188), Value(true)}; invoke(t51244, NM(215), SITE(32276), t51245, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t51246 = (num(time_26191) * 2.1); (t51246 + (num(i_26190) * 3.0)); })), s2_26196))) > 0.5)) {
{
(void)({ const Value t51247[] = {K_26186, ({ const Value t51248 = P14_26193; ({ const Value t51249[] = {element(q2_26200, 0.0)}; invoke(t51248, NM(90), SITE(32277), t51249, uint32_t(1)); }); }), ({ const Value t51250 = P14_26193; ({ const Value t51251[] = {element(q2_26200, 1.0)}; invoke(t51250, NM(207), SITE(32278), t51251, uint32_t(1)); }); }), Value((2.6 * m3_26192)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t51252[] = {Value(std::floor((num(time_26191) * 24.0))), i_26190}; call(G.hash_29, undefined, t51252, uint32_t(2)); })))))}; call(G.glow2_2079, undefined, t51247, uint32_t(6)); });
(void)({ const Value t51253 = TX(1347); set(get(K_26186, NM(110), SITE(32279)), NM(49), t51253, SITE(32280)); t51253; });
(void)({ const Value t51254 = get(K_26186, NM(110), SITE(32281)); ({ const Value t51255[] = {Value((num(({ const Value t51256 = P14_26193; ({ const Value t51257[] = {element(q2_26200, 0.0)}; invoke(t51256, NM(90), SITE(32282), t51257, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t51258 = P14_26193; ({ const Value t51259[] = {element(q2_26200, 1.0)}; invoke(t51258, NM(207), SITE(32283), t51259, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t51254, NM(243), SITE(32284), t51255, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t51260 = P14_26193; ({ const Value t51261[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3049(listed({Value(128.0), Value(132.0), Value(136.0)}), K_26186, U2_26188)}; invoke(t51260, NM(212), SITE(32285), t51261, uint32_t(5)); }); });
(void)({ const Value t51262 = P14_26193; ({ const Value t51263[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3049(listed({Value(176.0), Value(184.0), Value(190.0)}), K_26186, U2_26188)}; invoke(t51262, NM(211), SITE(32286), t51263, uint32_t(2)); }); });
return undefined;
}
Value w3048(const Call& c) { (void)c;  return Value(f3048(c[0], c[1], c[2], c[3], c[4])); }
// heap4 86282
Value f3052(Value K_26235, Value Q_26236, Value U2_26237, Value X_26238, Value i_26239) { Globals& G = *now_; 
if (truthy(get(K_26235, NM(1574), SITE(32316)))) {
return ({ const Value t51331[] = {K_26235, Q_26236, TX(1587), G.heap4_5894, X_26238, Value(55.0), i_26239, Value(22.0), Value(7.0)}; call(G.still4_2609, undefined, t51331, uint32_t(9)); });
}
double z_26240 = 55.0; const Value t51333 = listOf(({ const Value t51332[] = {K_26235, Q_26236, U2_26237, X_26238, Value(z_26240)}; call(G.spot3_2610, undefined, t51332, uint32_t(5)); })); Value P14_26241 = element(t51333, 0.0); Value m3_26242 = element(t51333, 1.0); Value t_26243 = element(t51333, 2.0); const Value t51334 = K_26235; needObject(t51334); Value time_26244 = get(t51334, NM(105), SITE(32317)); double u_26245 = Jmod(num(({ double t51336 = (num(time_26244) * 0.09); add(Value(t51336), ({ const Value t51335[] = {i_26239, Value(4.0)}; call(G.hash_29, undefined, t51335, uint32_t(2)); })); })), 1.0); Value reach6_26246 = ((u_26245 < 0.5) ? ({ const Value t51337[] = {Value(u_26245), Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t51337, uint32_t(3)); }) : Value((1.0 - num(({ const Value t51338[] = {Value(u_26245), Value(0.55), Value(0.92)}; call(G.ease_28, undefined, t51338, uint32_t(3)); }))))); bool full_26247 = ((u_26245 > 0.3) && (u_26245 < 0.88));
(void)({ const Value t51339 = P14_26241; ({ const Value t51340[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t51341[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_26243, undefined, t51341, uint32_t(1)); })}; invoke(t51339, NM(211), SITE(32318), t51340, uint32_t(2)); }); });
{ double e2_26251 = 0.0;
for (; (e2_26251 < 14.0); (e2_26251 = (e2_26251 + 1.0))) {
(void)({ const Value t51343 = P14_26241; ({ const Value t51344[] = {Value((1.8 + (6.4 * num(({ const Value t51345[] = {i_26239, Value(e2_26251)}; call(G.hash_29, undefined, t51345, uint32_t(2)); }))))), Value((0.2 + ({ double t51348 = (1.6 * num(({ const Value t51346[] = {i_26239, Value(e2_26251), Value(2.0)}; call(G.hash_29, undefined, t51346, uint32_t(3)); }))); (t51348 * (1.0 - (std::fabs((num(({ const Value t51347[] = {i_26239, Value(e2_26251)}; call(G.hash_29, undefined, t51347, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t51349[] = {i_26239, Value(e2_26251), Value(3.0)}; call(G.hash_29, undefined, t51349, uint32_t(3)); }))))), ({ const Value t51350[] = {(truthy(Jmod(e2_26251, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_26243, undefined, t51350, uint32_t(1)); }), Value(true)}; invoke(t51343, NM(215), SITE(32319), t51344, uint32_t(5)); }); });
} }
(void)({ const Value t51351 = P14_26241; ({ const Value t51352[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t51353[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_26243, undefined, t51353, uint32_t(1)); }), Value(true)}; invoke(t51351, NM(212), SITE(32320), t51352, uint32_t(6)); }); });
(void)({ const Value t51354 = P14_26241; ({ const Value t51355[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t51356[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_26243, undefined, t51356, uint32_t(1)); }), Value(true)}; invoke(t51354, NM(212), SITE(32321), t51355, uint32_t(6)); }); });
(void)({ const Value t51357 = P14_26241; ({ const Value t51358[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t51359[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_26243, undefined, t51359, uint32_t(1)); }), Value(true)}; invoke(t51357, NM(212), SITE(32322), t51358, uint32_t(6)); }); });
(void)({ const Value t51360 = P14_26241; ({ const Value t51361[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t51362 = K_26235; ({ const Value t51363[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t51362, NM(198), SITE(32323), t51363, uint32_t(2)); }); }), Value(true)}; invoke(t51360, NM(212), SITE(32324), t51361, uint32_t(6)); }); });
Value a2_26248 = ({ const Value t51364[] = {Value(1.15), Value(0.5), reach6_26246}; call(G.mix_26, undefined, t51364, uint32_t(3)); }); Value e_26249 = listed({Value(((-1.8) + (std::cos(num(a2_26248)) * 3.0))), Value((1.5 + (std::sin(num(a2_26248)) * 3.0)))}); Value q2_26250 = listed({({ Value t51366 = element(e_26249, 0.0); add(t51366, ({ const Value t51365[] = {Value(0.5), Value(2.0), reach6_26246}; call(G.mix_26, undefined, t51365, uint32_t(3)); })); }), Value(({ Value t51368 = element(e_26249, 1.0); (num(t51368) - num(({ const Value t51367[] = {Value(1.2), Value(2.2), reach6_26246}; call(G.mix_26, undefined, t51367, uint32_t(3)); }))); }))});
(void)({ const Value t51369 = P14_26241; ({ const Value t51370[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_26249, q2_26250})}), ({ const Value t51371[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_26243, undefined, t51371, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_26242))))}; invoke(t51369, NM(213), SITE(32325), t51370, uint32_t(3)); }); });
(void)({ const Value t51372 = P14_26241; ({ const Value t51373[] = {listed({listed({Value((num(element(q2_26250, 0.0)) - 0.5)), add(element(q2_26250, 1.0), Value(0.1))}), listed({Value((num(element(q2_26250, 0.0)) - 0.35)), Value((num(element(q2_26250, 1.0)) - 0.75))}), listed({add(element(q2_26250, 0.0), Value(0.5)), Value((num(element(q2_26250, 1.0)) - 0.8))}), listed({add(element(q2_26250, 0.0), Value(0.6)), element(q2_26250, 1.0)})}), ({ const Value t51374[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_26243, undefined, t51374, uint32_t(1)); })}; invoke(t51372, NM(211), SITE(32326), t51373, uint32_t(2)); }); });
if (full_26247) {
(void)({ const Value t51375 = P14_26241; ({ const Value t51376[] = {add(element(q2_26250, 0.0), Value(0.05)), add(element(q2_26250, 1.0), Value(0.05)), Value(0.4), ({ const Value t51377[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_26243, undefined, t51377, uint32_t(1)); }), Value(true)}; invoke(t51375, NM(215), SITE(32327), t51376, uint32_t(5)); }); });
}
(void)({ const Value t51378[] = {K_26235, P14_26241, Value(2.6), Value(0.8), Value(1.6), m3_26242, add(i_26239, Value(7.0)), Value(4.0)}; call(G.dusty_2611, undefined, t51378, uint32_t(8)); });
if (less(({ const Value t51379[] = {i_26239, Value(6.0)}; call(G.hash_29, undefined, t51379, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t51383 = (num(X_26238) - 6.2); f2979(K_26235, Value(t51383), Value((z_26240 - 0.1)), ({ Obj* t51380 = object(4); copyInto(t51380, ({ const Value t51381 = get(G.LOOKS2_2607, NM(1598), SITE(32328)); ({ const Value t51382[] = {Value(((num(i_26239) * 17.0) + 3.0))}; invoke(t51381, NM(70), SITE(32329), t51382, uint32_t(1)); }); })); t51380->put(NM(95), element(listed({TX(459), TX(752), TX(2125)}), Jmod(std::fabs(num(i_26239)), 3.0))); t51380->put(NM(96), Value(1.0)); t51380->put(NM(1), Value(double(i32(num(i_26239)) & i32(31.0)))); Value{t51380}; }), MISSING); });
}
return undefined;
}
Value w3052(const Call& c) { (void)c;  return Value(f3052(c[0], c[1], c[2], c[3], c[4])); }
// P14 86402
Value f3063(Value q2_26339, Value mixc14_26320, Value L2_26318) { 
return ({ const Value t51707[] = {({ const Value t51708 = L2_26318; ({ const Value t51709[] = {q2_26339}; invoke(t51708, NM(237), SITE(32515), t51709, uint32_t(1)); }); }), get(L2_26318, NM(63), SITE(32516)), Value(0.12)}; call(mixc14_26320, undefined, t51707, uint32_t(3)); });
}
// one7 87078
double f3124(double e_26801, double n3_26802, Value Q_26789) { Globals& G = *now_; 
return double(i32((num(({ const Value t52793[] = {get(Q_26789, NM(86), SITE(33222)), Value(7801.0), Value(e_26801)}; call(G.hash_29, undefined, t52793, uint32_t(3)); })) * n3_26802)) | i32(0.0));
}
// bend2 87142
Value f3143(Value a2_26847, Value b_26848, Value t_26849, Value s2_26850, Value world_26851, Value hour_26852) { Globals& G = *now_; if (missing(hour_26852)) hour_26852 = Value(12.0); 
double v_26853 = (truthy(world_26851) ? Jround((num(({ const Value t52846[] = {world_26851, s2_26850}; call(G.depthAt_2510, undefined, t52846, uint32_t(2)); })) * 40.0)) : 0.0); double d_26854 = (truthy(v_26853) ? Jround((num(({ const Value t52847[] = {Value(Jmod((Jmod(num(hour_26852), 24.0) + 24.0), 24.0))}; call(G.lampDay_2577, undefined, t52847, uint32_t(1)); })) * 30.0)) : 0.0); double g_26855 = (truthy(d_26854) ? Jround((num(({ const Value t52848[] = {world_26851, s2_26850}; call(G.lampOf_2509, undefined, t52848, uint32_t(2)); })) * 24.0)) : 0.0); double k_26856 = ((((v_26853 * 100.0) + d_26854) * 100.0) + g_26855);
Value q2_26857 = ({ const Value t52849 = G.bends_2625; ({ const Value t52850[] = {Value(k_26856)}; invoke(t52849, NM(159), SITE(33266), t52850, uint32_t(1)); }); });
if (!truthy(q2_26857)) {
{
if (less(get(G.bends_2625, NM(160), SITE(33267)), Value(400.0), 1)) {
(void)({ const Value t52851 = G.bends_2625; invoke(t52851, NM(161), SITE(33268), nullptr, uint32_t(0)); });
}
(void)({ const Value t52852 = G.bends_2625; ({ const Value t52853[] = {Value(k_26856), (q2_26857 = f3144((v_26853 / 40.0), (d_26854 / 30.0), (g_26855 / 24.0)))}; invoke(t52852, NM(162), SITE(33269), t52853, uint32_t(2)); }); });
}
}
return q2_26857;
}
Value w3143(const Call& c) { (void)c;  return Value(f3143(c[0], c[1], c[2], c[3], c[4], c[5])); }
// r 87585
Value f3173(double q3_27148, Value w_27121, Value e_27128, Box* i_27140) { Globals& G = *now_; 
return ({ const Value t53363[] = {get(w_27121, NM(86), SITE(33615)), Value((7995.0 + q3_27148)), ({ double t53364 = (num(get(e_27128, NM(97), SITE(33616))) * 64.0); add(Value(t53364), i_27140->v); })}; call(G.hash_29, undefined, t53363, uint32_t(3)); });
}
// run9 91128
Value f3300(Value f3_28132, Value N8_28100, Value ok2_28118) { 
Value l_28133 = Value(array());
{ double i_28134 = 0.0;
for (; less(Value(i_28134), N8_28100, 2); (i_28134 = (i_28134 + 1.0))) {
{
if ((less(Value(i_28134), N8_28100, 0) && less(element(ok2_28118, i_28134), Value(0.5), 1))) {
(void)({ const Value t55609 = l_28133; ({ const Value t55610[] = {Value(i_28134)}; invoke(t55609, NM(5), SITE(34968), t55610, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28133, SITE(34969)), Value(2.0), 1)) {
(void)({ const Value t55611[] = {l_28133}; call(f3_28132, undefined, t55611, uint32_t(1)); });
}
(void)(l_28133 = Value(array()));
}
}
}
} }
return undefined;
}
// function 91729
Value w3350(const Call& c) { (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double w_28567 = num(c.fn->held_()[1]);  Value __28581 = c[0]; Value e_28582 = c[1]; 
return listed({listed({a2_28566, Value((0.3 + (num(e_28582) * 0.34)))}), listed({add(a2_28566, Value(w_28567)), Value((0.3 + (num(e_28582) * 0.34)))})});
}
// r 92752
Value f3465(double n3_29309, double s2_29300) { Globals& G = *now_; 
return ({ const Value t58444[] = {Value(s2_29300), Value(n3_29309), Value(65.0)}; call(G.hash_29, undefined, t58444, uint32_t(3)); });
}
// function 94542
Value w3530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29859 = c.fn->held_()[0];  Value X_29873 = c[0]; 
return ({ const Value t60203[] = {K_29859, X_29873}; call(G.deckAt2_2937, undefined, t60203, uint32_t(2)); });
}
// at14 97019
Value f3551(Value c2_30055, Value x_30056, Value y_30057, Box* M7_30045) { 
(void)({ Value t60605 = M7_30045->v; if (!truthy(t60605)) { t60605 = ({ const Value t60606 = c2_30055; invoke(t60606, NM(1310), SITE(37455), nullptr, uint32_t(0)); }); M7_30045->v = t60605; } t60605; });
return listed({({ double t60608 = ({ double t60607 = (num(get(M7_30045->v, NM(75), SITE(37456))) * num(x_30056)); (t60607 + (num(get(M7_30045->v, NM(110), SITE(37457))) * num(y_30057))); }); add(Value(t60608), get(M7_30045->v, NM(599), SITE(37458))); }), ({ double t60610 = ({ double t60609 = (num(get(M7_30045->v, NM(76), SITE(37459))) * num(x_30056)); (t60609 + (num(get(M7_30045->v, NM(766), SITE(37460))) * num(y_30057))); }); add(Value(t60610), get(M7_30045->v, NM(166), SITE(37461))); })});
}
// function 97142
Value w3570(const Call& c) { (void)c; Value self = c.self;  const Value only2_30042 = c.fn->held_()[0]; const Value was_30154 = c.fn->held_()[1]; const Value own__30155 = c.fn->held_()[2];   
return ({ const Value t60725 = (truthy(({ const Value t60724 = only2_30042; !truthy(t60724) ? t60724 : Value(!equal(self, only2_30042)); })) ? was_30154 : own__30155); ({ const Value t60726[] = {self, argumentsOf(c)}; invoke(t60725, NM(1641), SITE(37526), t60726, uint32_t(2)); }); });
}
// mouth 98395
Value f3634(Value sc_30626, Value L2_30627, Value out8_30628, Value t_30629, Value m3_30630, Value dir_30631) { Globals& G = *now_; 
Value w_30632 = get(sc_30626, NM(30), SITE(37824)); Value B12_30633 = ({ const Value t61333[] = {w_30632, t_30629}; call(G.styleOf_3100, undefined, t61333, uint32_t(2)); }); Value C4_30634 = construct(global(NM(375), SITE(37825)), nullptr, uint32_t(0)); Value P14_30636 = f3635(Value(0.0), C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); double sd_30637 = double(i32(Jround(num(m3_30630))) & i32(1023.0)); Value wall4_30638 = ({ const Value t61334 = sc_30626; ({ const Value t61335[] = {get(B12_30633, NM(317), SITE(37826))}; invoke(t61334, NM(919), SITE(37827), t61335, uint32_t(1)); }); }); Value at14_30639 = Value(function(w3636, "at14", 2, {P14_30636, out8_30628, C4_30634, sc_30626, m3_30630, dir_30631}, 2));
Value A3_30643 = f3632(P14_30636); double l_30644 = (({ double t61336 = (-num(get(P14_30636, NM(1646), SITE(37828)))); (t61336 - G.WING_3085); }) - 0.9); Value r_30645 = add(({ Value t61337 = get(P14_30636, NM(1647), SITE(37829)); add(t61337, Value(G.WING_3085)); }), Value(0.9)); double mid6_30646 = (num(add(Value(l_30644), r_30645)) / 2.0); double wide4_30647 = (num(r_30645) - l_30644);
double half5_30649 = ((num(({ Value t61338 = get(P14_30636, NM(1646), SITE(37830)); add(t61338, get(P14_30636, NM(1647), SITE(37831))); })) / 2.0) + 1.0); double am_30650 = (num(({ double t61339 = (-num(get(P14_30636, NM(1646), SITE(37832)))); add(Value(t61339), get(P14_30636, NM(1647), SITE(37833))); })) / 2.0); double SPRING_30651 = 2.75; double side__30652 = (half5_30649 + (num(get(B12_30633, NM(1651), SITE(37834))) * 0.5));
double top2_30653 = (G.TOP5_3087 + 0.75); Value rows3_30654 = Value(array());
{ Value y_30678 = Value(0.0);
for (; less(y_30678, Value((top2_30653 - 0.02)), 0); (void)(y_30678 = ({ Value t61340 = y_30678; add(t61340, get(B12_30633, NM(1652), SITE(37835))); }))) {
(void)({ const Value t61342 = rows3_30654; ({ const Value t61343[] = {listed({y_30678, Value(Jmin(top2_30653, num(({ Value t61344 = y_30678; add(t61344, get(B12_30633, NM(1652), SITE(37836))); }))))})}; invoke(t61342, NM(5), SITE(37837), t61343, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_30654, SITE(37838)), Value(1.0), 1) && ({ double t61346 = ({ Value t61345 = element(element(rows3_30654, (num(lengthOf(rows3_30654, SITE(37839))) - 1.0)), 1.0); (num(t61345) - num(element(element(rows3_30654, (num(lengthOf(rows3_30654, SITE(37840))) - 1.0)), 0.0))); }); (t61346 < (num(get(B12_30633, NM(1652), SITE(37841))) * 0.4)); }))) {
{
(void)({ const double t61347 = top2_30653; put(element(rows3_30654, (num(lengthOf(rows3_30654, SITE(37842))) - 2.0)), Value(1.0), Value(t61347)); t61347; });
(void)({ const Value t61348 = rows3_30654; invoke(t61348, NM(188), SITE(37843), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61349 = rows3_30654; ({ const Value t61350[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t61349, NM(954), SITE(37844), t61350, uint32_t(1)); }); });
(void)({ const Value t61351 = rows3_30654; ({ const Value t61352[] = {Value(function(w3641, "", 2, {B12_30633, at14_30639, wall4_30638, Value(l_30644), r_30645, Value(am_30650), Value(side__30652), Value(SPRING_30651), Value(sd_30637), L2_30627}, 2))}; invoke(t61351, NM(12), SITE(37845), t61352, uint32_t(1)); }); });
if (truthy(get(B12_30633, NM(602), SITE(37846)))) {
{
double h4_30699 = Jmin((wide4_30647 * 0.3), 5.0);
(void)({ Value t61357 = ({ const Value t61353[] = {Value((mid6_30646 - h4_30699)), Value(top2_30653)}; call(at14_30639, undefined, t61353, uint32_t(2)); }); Value t61358 = ({ const Value t61354[] = {Value((mid6_30646 + h4_30699)), Value(top2_30653)}; call(at14_30639, undefined, t61354, uint32_t(2)); }); Value t61359 = ({ const Value t61355[] = {Value((mid6_30646 + h4_30699)), Value((top2_30653 + 0.7))}; call(at14_30639, undefined, t61355, uint32_t(2)); }); Value t61360 = ({ const Value t61356[] = {Value((mid6_30646 - h4_30699)), Value((top2_30653 + 0.7))}; call(at14_30639, undefined, t61356, uint32_t(2)); }); f3639(t61357, t61358, t61359, t61360, f3638(wall4_30638, Value(90.0), 0.0, 9.0, B12_30633, sd_30637), L2_30627); });
}
}
double N8_30655 = (num(lengthOf(A3_30643, SITE(37847))) - 1.0); double ef_30657 = ((-0.45) - num(get(B12_30633, NM(904), SITE(37848))));
{ double i_30710 = 0.0;
for (; (i_30710 < N8_30655); (i_30710 = (i_30710 + 1.0))) {
{
const Value t61362 = listOf(element(A3_30643, i_30710)); Value x02_30711 = element(t61362, 0.0); Value y02_30712 = element(t61362, 1.0); const Value t61363 = listOf(element(A3_30643, (i_30710 + 1.0))); Value x12_30713 = element(t61363, 0.0); Value y12_30714 = element(t61363, 1.0); double parts3_30715 = (((i_30710 == 0.0) || (i_30710 == (N8_30655 - 1.0))) ? 3.0 : 1.0);
{ double k_30716 = 0.0;
for (; (k_30716 < parts3_30715); (k_30716 = (k_30716 + 1.0))) {
{
double u0_30717 = (k_30716 / parts3_30715); double u1_30718 = ((k_30716 + 1.0) / parts3_30715); Value a2_30719 = listed({({ const Value t61365[] = {x02_30711, x12_30713, Value(u0_30717)}; call(G.mix_26, undefined, t61365, uint32_t(3)); }), ({ const Value t61366[] = {y02_30712, y12_30714, Value(u0_30717)}; call(G.mix_26, undefined, t61366, uint32_t(3)); })}); Value b_30720 = listed({({ const Value t61367[] = {x02_30711, x12_30713, Value(u1_30718)}; call(G.mix_26, undefined, t61367, uint32_t(3)); }), ({ const Value t61368[] = {y02_30712, y12_30714, Value(u1_30718)}; call(G.mix_26, undefined, t61368, uint32_t(3)); })}); Value oa_30721 = ((parts3_30715 > 1.0) ? listed({({ Value t61370 = element(a2_30719, 0.0); add(t61370, Value(({ double t61369 = (truthy(i_30710) ? 1.0 : (-1.0)); (t61369 * num(get(B12_30633, NM(1651), SITE(37849)))); }))); }), element(a2_30719, 1.0)}) : ({ double t61371 = i_30710; f3644(t61371, get(B12_30633, NM(1651), SITE(37850)), A3_30643, am_30650, half5_30649); })); Value ob_30722 = ((parts3_30715 > 1.0) ? listed({({ Value t61373 = element(b_30720, 0.0); add(t61373, Value(({ double t61372 = (truthy(i_30710) ? 1.0 : (-1.0)); (t61372 * num(get(B12_30633, NM(1651), SITE(37851)))); }))); }), element(b_30720, 1.0)}) : ({ double t61374 = (i_30710 + 1.0); f3644(t61374, get(B12_30633, NM(1651), SITE(37852)), A3_30643, am_30650, half5_30649); })); Value c2_30723 = ({ Value t61378 = ({ const Value t61375 = sc_30626; ({ const Value t61376[] = {get(B12_30633, NM(313), SITE(37853))}; invoke(t61375, NM(919), SITE(37854), t61376, uint32_t(1)); }); }); double t61379 = (60.0 + i_30710); double t61380 = k_30716; f3638(t61378, Value(t61379), t61380, (num(({ Value t61377 = element(a2_30719, 1.0); add(t61377, element(b_30720, 1.0)); })) / 2.0), B12_30633, sd_30637); });
(void)({ Value t61385 = ({ Arr* t61381 = array(2); spread(t61381, a2_30719); t61381->push(Value(ef_30657)); const Value t61381r = call(at14_30639, undefined, t61381->a, uint32_t(t61381->n)); keep(t61381); t61381r; }); Value t61386 = ({ Arr* t61382 = array(2); spread(t61382, b_30720); t61382->push(Value(ef_30657)); const Value t61382r = call(at14_30639, undefined, t61382->a, uint32_t(t61382->n)); keep(t61382); t61382r; }); Value t61387 = ({ Arr* t61383 = array(2); spread(t61383, ob_30722); t61383->push(Value(ef_30657)); const Value t61383r = call(at14_30639, undefined, t61383->a, uint32_t(t61383->n)); keep(t61383); t61383r; }); f3639(t61385, t61386, t61387, ({ Arr* t61384 = array(2); spread(t61384, oa_30721); t61384->push(Value(ef_30657)); const Value t61384r = call(at14_30639, undefined, t61384->a, uint32_t(t61384->n)); keep(t61384); t61384r; }), c2_30723, L2_30627); });
(void)({ Value t61393 = ({ Arr* t61388 = array(2); spread(t61388, oa_30721); t61388->push(Value(ef_30657)); const Value t61388r = call(at14_30639, undefined, t61388->a, uint32_t(t61388->n)); keep(t61388); t61388r; }); Value t61394 = ({ Arr* t61389 = array(2); spread(t61389, ob_30722); t61389->push(Value(ef_30657)); const Value t61389r = call(at14_30639, undefined, t61389->a, uint32_t(t61389->n)); keep(t61389); t61389r; }); Value t61395 = ({ Arr* t61390 = array(1); spread(t61390, ob_30722); const Value t61390r = call(at14_30639, undefined, t61390->a, uint32_t(t61390->n)); keep(t61390); t61390r; }); Value t61396 = ({ Arr* t61391 = array(1); spread(t61391, oa_30721); const Value t61391r = call(at14_30639, undefined, t61391->a, uint32_t(t61391->n)); keep(t61391); t61391r; }); f3639(t61393, t61394, t61395, t61396, ({ const Value t61392[] = {c2_30723, Value(((i_30710 < (N8_30655 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3092, undefined, t61392, uint32_t(2)); }), L2_30627); });
(void)({ const Value t61397 = L2_30627; ({ const Value t61398[] = {({ Arr* t61399 = array(2); spread(t61399, a2_30719); t61399->push(Value(ef_30657)); const Value t61399r = call(at14_30639, undefined, t61399->a, uint32_t(t61399->n)); keep(t61399); t61399r; }), ({ Arr* t61400 = array(2); spread(t61400, b_30720); t61400->push(Value(ef_30657)); const Value t61400r = call(at14_30639, undefined, t61400->a, uint32_t(t61400->n)); keep(t61400); t61400r; }), ({ Arr* t61401 = array(2); spread(t61401, b_30720); t61401->push(Value(0.02)); const Value t61401r = call(at14_30639, undefined, t61401->a, uint32_t(t61401->n)); keep(t61401); t61401r; }), ({ Arr* t61402 = array(2); spread(t61402, a2_30719); t61402->push(Value(0.02)); const Value t61402r = call(at14_30639, undefined, t61402->a, uint32_t(t61402->n)); keep(t61402); t61402r; }), ({ const Value t61403[] = {c2_30723, Value((0.55 + (0.1 * double(((i_30710 < 2.0) || (i_30710 > (N8_30655 - 3.0)))))))}; call(G.dim3_3092, undefined, t61403, uint32_t(2)); }), Value(3.0)}; invoke(t61397, NM(1605), SITE(37855), t61398, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_30633, NM(179), SITE(37856)))) {
{
double g_30724 = 0.55; double y_30725 = 5.7;
(void)({ Value t61411 = ({ const Value t61404[] = {Value((am_30650 - (g_30724 * 0.8))), Value((y_30725 - 0.12)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61404, uint32_t(3)); }); Value t61412 = ({ const Value t61405[] = {Value((am_30650 + (g_30724 * 0.8))), Value((y_30725 - 0.12)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61405, uint32_t(3)); }); Value t61413 = ({ const Value t61406[] = {Value((am_30650 + (g_30724 * 1.2))), add(add(Value(y_30725), get(B12_30633, NM(1651), SITE(37857))), Value(0.3)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61406, uint32_t(3)); }); Value t61414 = ({ const Value t61407[] = {Value((am_30650 - (g_30724 * 1.2))), add(add(Value(y_30725), get(B12_30633, NM(1651), SITE(37858))), Value(0.3)), Value((ef_30657 - 0.08))}; call(at14_30639, undefined, t61407, uint32_t(3)); }); f3639(t61411, t61412, t61413, t61414, ({ const Value t61408[] = {({ const Value t61409 = sc_30626; ({ const Value t61410[] = {get(B12_30633, NM(313), SITE(37859))}; invoke(t61409, NM(919), SITE(37860), t61410, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3092, undefined, t61408, uint32_t(2)); }), L2_30627); });
}
}
if (truthy(get(B12_30633, NM(547), SITE(37861)))) {
{
double y_30726 = 6.55; double g_30727 = Jmin(1.7, (half5_30649 * 0.4));
(void)({ Value t61419 = ({ const Value t61415[] = {Value((am_30650 - g_30727)), Value(y_30726), Value((-0.5))}; call(at14_30639, undefined, t61415, uint32_t(3)); }); Value t61420 = ({ const Value t61416[] = {Value((am_30650 + g_30727)), Value(y_30726), Value((-0.5))}; call(at14_30639, undefined, t61416, uint32_t(3)); }); Value t61421 = ({ const Value t61417[] = {Value((am_30650 + g_30727)), Value((y_30726 + 0.85)), Value((-0.5))}; call(at14_30639, undefined, t61417, uint32_t(3)); }); Value t61422 = ({ const Value t61418[] = {Value((am_30650 - g_30727)), Value((y_30726 + 0.85)), Value((-0.5))}; call(at14_30639, undefined, t61418, uint32_t(3)); }); f3639(t61419, t61420, t61421, t61422, listed({Value(74.0), Value(78.0), Value(80.0)}), L2_30627); });
(void)({ Value t61427 = ({ const Value t61423[] = {Value(((am_30650 - g_30727) + 0.1)), Value((y_30726 + 0.1)), Value((-0.52))}; call(at14_30639, undefined, t61423, uint32_t(3)); }); Value t61428 = ({ const Value t61424[] = {Value(((am_30650 + g_30727) - 0.1)), Value((y_30726 + 0.1)), Value((-0.52))}; call(at14_30639, undefined, t61424, uint32_t(3)); }); Value t61429 = ({ const Value t61425[] = {Value(((am_30650 + g_30727) - 0.1)), Value((y_30726 + 0.75)), Value((-0.52))}; call(at14_30639, undefined, t61425, uint32_t(3)); }); Value t61430 = ({ const Value t61426[] = {Value(((am_30650 - g_30727) + 0.1)), Value((y_30726 + 0.75)), Value((-0.52))}; call(at14_30639, undefined, t61426, uint32_t(3)); }); f3639(t61427, t61428, t61429, t61430, listed({Value(58.0), Value(62.0), Value(66.0)}), L2_30627); });
}
}
Value cap3_30658 = ({ const Value t61431 = sc_30626; ({ const Value t61432[] = {get(B12_30633, NM(570), SITE(37862))}; invoke(t61431, NM(919), SITE(37863), t61432, uint32_t(1)); }); });
if (truthy(get(B12_30633, NM(602), SITE(37864)))) {
{
double h4_30735 = Jmin((wide4_30647 * 0.3), 5.0);
(void)f3645((l_30644 - 0.15), Value((mid6_30646 - h4_30735)), top2_30653, 0.34, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
(void)f3645((mid6_30646 + h4_30735), add(r_30645, Value(0.15)), top2_30653, 0.34, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
(void)f3645(((mid6_30646 - h4_30735) - 0.15), Value(((mid6_30646 + h4_30735) + 0.15)), (top2_30653 + 0.7), 0.34, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
}
} else {
(void)f3645((l_30644 - 0.15), add(r_30645, Value(0.15)), top2_30653, 0.36, cap3_30658, MISSING, MISSING, at14_30639, sc_30626, L2_30627);
}
(void)({ Value t61438 = ({ const Value t61433[] = {Value(l_30644), Value((top2_30653 - 0.32)), Value((-0.47))}; call(at14_30639, undefined, t61433, uint32_t(3)); }); Value t61439 = ({ const Value t61434[] = {r_30645, Value((top2_30653 - 0.32)), Value((-0.47))}; call(at14_30639, undefined, t61434, uint32_t(3)); }); Value t61440 = ({ const Value t61435[] = {r_30645, Value(top2_30653), Value((-0.47))}; call(at14_30639, undefined, t61435, uint32_t(3)); }); Value t61441 = ({ const Value t61436[] = {Value(l_30644), Value(top2_30653), Value((-0.47))}; call(at14_30639, undefined, t61436, uint32_t(3)); }); f3639(t61438, t61439, t61440, t61441, ({ const Value t61437[] = {wall4_30638, Value(0.72)}; call(G.dim3_3092, undefined, t61437, uint32_t(2)); }), L2_30627); });
for (Walk t61442(listed({listed({Value(l_30644), Value(0.8)}), listed({r_30645, Value(0.72)})})); t61442.next();) { const Value t61443 = listOf(t61442.now()); Value x_30736 = element(t61443, 0.0); Value k_30737 = element(t61443, 1.0);
(void)({ Value t61449 = ({ const Value t61444[] = {x_30736, Value((-1.2)), Value(0.6)}; call(at14_30639, undefined, t61444, uint32_t(3)); }); Value t61450 = ({ const Value t61445[] = {x_30736, Value((-1.2))}; call(at14_30639, undefined, t61445, uint32_t(2)); }); Value t61451 = ({ const Value t61446[] = {x_30736, Value(top2_30653)}; call(at14_30639, undefined, t61446, uint32_t(2)); }); Value t61452 = ({ const Value t61447[] = {x_30736, Value(top2_30653), Value(0.6)}; call(at14_30639, undefined, t61447, uint32_t(3)); }); f3639(t61449, t61450, t61451, t61452, ({ const Value t61448[] = {wall4_30638, k_30737}; call(G.dim3_3092, undefined, t61448, uint32_t(2)); }), L2_30627); });
}
Value E2_30660 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3086))});
for (Walk t61453(listed({Value((-1.0)), Value(1.0)})); t61453.next();) { Value side7_30738 = t61453.now();
{
double shade8_30741 = (less(side7_30738, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_30751 = 0.0;
for (; ({ double t61455 = (i_30751 + 1.0); less(Value(t61455), lengthOf(E2_30660, SITE(37865)), 0); }); (i_30751 = (i_30751 + 1.0))) {
{
Value a2_30752 = f3646(element(E2_30660, i_30751), side7_30738, w_30632, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); Value b_30753 = f3646(element(E2_30660, (i_30751 + 1.0)), side7_30738, w_30632, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628); double H6_30754 = ({ Value t61456 = get(a2_30752, NM(167), SITE(37866)); Jmax(num(t61456), num(get(b_30753, NM(167), SITE(37867)))); }); double n3_30755 = (less(get(B12_30633, NM(870), SITE(37868)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_30756 = 0.0;
for (; (k_30756 < n3_30755); (k_30756 = (k_30756 + 1.0))) {
{
double u_30757 = (k_30756 / n3_30755); double v_30758 = ((k_30756 + 1.0) / n3_30755);
Value y_30760 = Value((-0.6)); double j_30761 = 0.0;
while (less(y_30760, Value(H6_30754), 0)) {
{
Value y12_30767 = (less(y_30760, Value(0.0), 0) ? Value(0.0) : ({ Value t61458 = y_30760; add(t61458, get(B12_30633, NM(1652), SITE(37869))); })); Value ha_30768 = ({ const Value t61459[] = {get(a2_30752, NM(167), SITE(37870)), get(b_30753, NM(167), SITE(37871)), Value(u_30757)}; call(G.mix_26, undefined, t61459, uint32_t(3)); }); Value hb_30769 = ({ const Value t61460[] = {get(a2_30752, NM(167), SITE(37872)), get(b_30753, NM(167), SITE(37873)), Value(v_30758)}; call(G.mix_26, undefined, t61460, uint32_t(3)); });
if (less(y_30760, Value(Jmax(num(ha_30768), num(hb_30769))), 0)) {
(void)({ Value t61466 = f3650(u_30757, y_30760, ha_30768, a2_30752, b_30753, side7_30738, out8_30628); Value t61467 = f3650(v_30758, y_30760, hb_30769, a2_30752, b_30753, side7_30738, out8_30628); Value t61468 = f3650(v_30758, y12_30767, hb_30769, a2_30752, b_30753, side7_30738, out8_30628); Value t61469 = f3650(u_30757, y12_30767, ha_30768, a2_30752, b_30753, side7_30738, out8_30628); f3639(t61466, t61467, t61468, t61469, ({ const Value t61461[] = {({ double t61464 = (120.0 + j_30761); double t61465 = ({ double t61463 = ({ double t61462 = (i_30751 * 2.0); (t61462 + k_30756); }); (t61463 + (less(side7_30738, Value(0.0), 1) ? 50.0 : 0.0)); }); f3638(wall4_30638, Value(t61464), t61465, Jmax(0.0, num(y_30760)), B12_30633, sd_30637); }), Value(shade8_30741)}; call(G.dim3_3092, undefined, t61461, uint32_t(2)); }), L2_30627); });
}
(void)(y_30760 = y12_30767);
(j_30761 = (j_30761 + 1.0));
}
}
}
} }
(void)({ Value t61471 = f3647(a2_30752, get(a2_30752, NM(167), SITE(37874)), (-0.1), side7_30738, out8_30628); Value t61472 = f3647(b_30753, get(b_30753, NM(167), SITE(37875)), (-0.1), side7_30738, out8_30628); Value t61473 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37876)), Value(0.2)), (-0.1), side7_30738, out8_30628); Value t61474 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37877)), Value(0.2)), (-0.1), side7_30738, out8_30628); f3639(t61471, t61472, t61473, t61474, ({ const Value t61470[] = {cap3_30658, Value((shade8_30741 + 0.06))}; call(G.dim3_3092, undefined, t61470, uint32_t(2)); }), L2_30627); });
(void)({ Value t61478 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37878)), Value(0.2)), (-0.1), side7_30738, out8_30628); Value t61479 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37879)), Value(0.2)), (-0.1), side7_30738, out8_30628); Value t61480 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37880)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61481 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37881)), Value(0.2)), 0.5, side7_30738, out8_30628); f3639(t61478, t61479, t61480, t61481, ({ const Value t61475 = sc_30626; ({ const Value t61476[] = {({ const Value t61477[] = {cap3_30658, Value(1.04)}; call(G.dim3_3092, undefined, t61477, uint32_t(2)); })}; invoke(t61475, NM(253), SITE(37882), t61476, uint32_t(1)); }); }), L2_30627); });
(void)({ Value t61483 = f3647(a2_30752, add(get(a2_30752, NM(167), SITE(37883)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61484 = f3647(b_30753, add(get(b_30753, NM(167), SITE(37884)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61485 = f3647(b_30753, Value((num(get(b_30753, NM(167), SITE(37885))) - 0.8)), 0.5, side7_30738, out8_30628); Value t61486 = f3647(a2_30752, Value((num(get(a2_30752, NM(167), SITE(37886))) - 0.8)), 0.5, side7_30738, out8_30628); f3639(t61483, t61484, t61485, t61486, ({ const Value t61482[] = {wall4_30638, Value(0.7)}; call(G.dim3_3092, undefined, t61482, uint32_t(2)); }), L2_30627); });
}
} }
Value z_30742 = f3646(Value((-G.RUN2_3086)), side7_30738, w_30632, C4_30634, sc_30626, m3_30630, dir_30631, out8_30628);
(void)({ Value t61488 = f3647(z_30742, Value((-0.6)), (-0.1), side7_30738, out8_30628); Value t61489 = f3647(z_30742, Value((-0.6)), 0.5, side7_30738, out8_30628); Value t61490 = f3647(z_30742, add(get(z_30742, NM(167), SITE(37887)), Value(0.2)), 0.5, side7_30738, out8_30628); Value t61491 = f3647(z_30742, add(get(z_30742, NM(167), SITE(37888)), Value(0.2)), (-0.1), side7_30738, out8_30628); f3639(t61488, t61489, t61490, t61491, ({ const Value t61487[] = {wall4_30638, Value(0.95)}; call(G.dim3_3092, undefined, t61487, uint32_t(2)); }), L2_30627); });
}
}
(void)({ G.clamp_25; undefined; });
(void)({ G.mixc5_3093; undefined; });
(void)({ G.nearOf_42; undefined; });
(void)({ G.farOf_43; undefined; });
return undefined;
}
// marks3 98543
Value f3652(Value w_30781, double a2_30782, Value b_30783) { Globals& G = *now_; 
Value l_30784 = Value(array());
for (Walk t61619((truthy(get(w_30781, NM(71), SITE(37935))) ? G.NONE4_3103 : ({ const Value t61620 = w_30781; ({ const Value t61621[] = {Value((a2_30782 - 90.0)), add(b_30783, Value(90.0)), TX(44)}; invoke(t61620, NM(73), SITE(37934), t61621, uint32_t(3)); }); }))); t61619.next();) { Value q2_30785 = t61619.now();
{
for (Walk t61622(listed({listed({get(q2_30785, NM(64), SITE(37936)), Value(1.0)}), listed({get(q2_30785, NM(65), SITE(37937)), Value((-1.0))})})); t61622.next();) { const Value t61623 = listOf(t61622.now()); Value m3_30786 = element(t61623, 0.0); Value dir_30787 = element(t61623, 1.0);
for (Walk t61624(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t61624.next();) { Value e_30788 = t61624.now();
(void)({ const Value t61625 = l_30784; ({ const Value t61626[] = {add(m3_30786, Value((num(dir_30787) * num(e_30788))))}; invoke(t61625, NM(5), SITE(37938), t61626, uint32_t(1)); }); });
}
}
if ((({ Value t61627 = get(q2_30785, NM(65), SITE(37939)); (num(t61627) - num(get(q2_30785, NM(64), SITE(37940)))); }) < 160.0)) {
{ Value X_30789 = add(get(q2_30785, NM(64), SITE(37941)), Value(10.0));
for (; ({ Value t61629 = X_30789; less(t61629, Value((num(get(q2_30785, NM(65), SITE(37942))) - 5.0)), 0); }); (void)(X_30789 = add(X_30789, Value(5.0)))) {
(void)({ const Value t61630 = l_30784; ({ const Value t61631[] = {X_30789}; invoke(t61630, NM(5), SITE(37943), t61631, uint32_t(1)); }); });
} }
}
}
}
return l_30784;
}
// limb6 98709
Value f3686(Value p_31025, double w_31026, Value col_31027, Value L2_31005) { 
return ({ const Value t61930 = L2_31005; ({ const Value t61931[] = {listed({Value(0.0), p_31025, Value(w_31026), col_31027})}; invoke(t61930, NM(5), SITE(38118), t61931, uint32_t(1)); }); });
}
// blob3 98709
Value f3687(double x_31028, double y_31029, double rx_31030, double ry_31031, Value col_31032, Value L2_31005) { 
return ({ const Value t61932 = L2_31005; ({ const Value t61933[] = {listed({Value(1.0), listed({Value(x_31028), Value(y_31029), Value(rx_31030), Value(ry_31031)}), Value(0.0), col_31032})}; invoke(t61932, NM(5), SITE(38119), t61933, uint32_t(1)); }); });
}
// faces2 102222
Value f3796(Value f3_31753, Value card3_31754, Value put5_31755, Value tone3_31756, Value V3_31757, Value cut3_31758) { Globals& G = *now_; if (missing(V3_31757)) V3_31757 = construct(G.Walls_3232, nullptr, uint32_t(0)); if (missing(cut3_31758)) cut3_31758 = null; 
Value c0_31759 = (truthy(cut3_31758) ? element(cut3_31758, 0.0) : Value((-1000000000.0))); Value c1_31760 = (truthy(cut3_31758) ? element(cut3_31758, 1.0) : Value(1000000000.0));
double W8_31763 = ({ Value t63483 = get(card3_31754, NM(610), SITE(39291)); (num(t63483) - num(get(card3_31754, NM(304), SITE(39292)))); }); double T4_31764 = ({ Value t63484 = get(card3_31754, NM(612), SITE(39293)); (num(t63484) - num(get(card3_31754, NM(611), SITE(39294)))); }); Value U2_31765 = Value(function(w3801, "U2", 2, {card3_31754, Value(W8_31763), Value(T4_31764)}, 2));
for (Walk t63485(get(f3_31753, NM(168), SITE(39295))); t63485.next();) { Value s2_31775 = t63485.now();
{
Box* at14_31781 = box();
Box* ex_31782 = box();
Box* eb_31783 = box();
Box* col_31786 = box();
Box* B12_31787 = box();
Box* D9_31788 = box();
Box* over21_31793 = box();
Value roof4_31776 = Value(function(w3802, "roof4", 2, {c0_31759, c1_31760, s2_31775, Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(col_31786), 0), tone3_31756, Value(reinterpret_cast<uint64_t>(over21_31793), 0), cut3_31758, Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), U2_31765, V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0), f3_31753}, 0)); Value hull32_31777 = Value(function(w3812, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), s2_31775, Value(reinterpret_cast<uint64_t>(col_31786), 0), U2_31765, Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0)}, 0)); Value ring5_31778 = Value(function(w3818, "ring5", 4, {s2_31775, Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0)}, 0)); Value round13_31779 = Value(function(w3820, "round13", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), tone3_31756, U2_31765, card3_31754, V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0), Value(W8_31763), Value(T4_31764), Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0)}, 0));
if ((less(get(s2_31775, NM(304), SITE(39296)), c1_31760, 3) || less(get(s2_31775, NM(610), SITE(39297)), c0_31759, 2))) {
continue;
}
Value P14_31780 = ({ const Value t63486[] = {s2_31775}; call(put5_31755, undefined, t63486, uint32_t(1)); });
if (!truthy(P14_31780)) {
continue;
}
const Value t63487 = P14_31780; needObject(t63487); at14_31781->v = get(t63487, NM(6), SITE(39298)); ex_31782->v = get(t63487, NM(1686), SITE(39299)); eb_31783->v = get(t63487, NM(1687), SITE(39300)); col_31786->v = ({ const Value t63492 = f3833(get(s2_31775, NM(110), SITE(39301)), tone3_31756); truthy(t63492) ? t63492 : (truthy(get(tone3_31756, NM(300), SITE(39308))) ? get(tone3_31756, NM(317), SITE(39302)) : ({ const Value t63488 = tone3_31756; ({ const Value t63489[] = {({ Value t63490 = get(s2_31775, NM(304), SITE(39303)); add(t63490, Value((0.12 * num(get(s2_31775, NM(30), SITE(39304)))))); }), ({ Value t63491 = get(s2_31775, NM(611), SITE(39305)); add(t63491, Value((0.4 * num(get(s2_31775, NM(167), SITE(39306)))))); })}; invoke(t63488, NM(899), SITE(39307), t63489, uint32_t(2)); }); })); }); B12_31787->v = get(s2_31775, NM(76), SITE(39309)); D9_31788->v = get(s2_31775, NM(840), SITE(39310)); Value r_31789 = get(s2_31775, NM(217), SITE(39311)); Value side7_31790 = ({ const Value t63493[] = {s2_31775, col_31786->v, tone3_31756}; call(G.flank3_3233, undefined, t63493, uint32_t(3)); }); Value rc_31791 = (truthy(r_31789) ? ({ const Value t63498 = f3833(get(r_31789, NM(110), SITE(39312)), tone3_31756); truthy(t63498) ? t63498 : ({ const Value t63494 = tone3_31756; ({ const Value t63495[] = {Value((num(({ Value t63496 = get(r_31789, NM(304), SITE(39313)); add(t63496, get(r_31789, NM(610), SITE(39314))); })) / 2.0)), ({ Value t63497 = get(r_31789, NM(611), SITE(39315)); add(t63497, Value((0.3 * num(get(r_31789, NM(167), SITE(39316)))))); })}; invoke(t63494, NM(899), SITE(39317), t63495, uint32_t(2)); }); }); }) : ({ const Value t63508 = ({ Value t63500; t63500 = ({ const Value t63501 = get(s2_31775, NM(1150), SITE(39318)); if (t63501.none()) goto L63499; get(t63501, NM(110), SITE(39319)); }); L63499: t63500; }); truthy(t63508) ? t63508 : (truthy(({ const Value t63507 = ({ const Value t63503 = get(s2_31775, NM(1683), SITE(39321)); !truthy(t63503) ? t63503 : get(tone3_31756, NM(1631), SITE(39322)); }); !truthy(t63507) ? t63507 : Value(({ Value t63506 = ({ const Value t63504[] = {col_31786->v}; call(G.lum_3216, undefined, t63504, uint32_t(1)); }); less(t63506, Value((1.3 * num(({ const Value t63505[] = {get(tone3_31756, NM(1631), SITE(39323))}; call(G.lum_3216, undefined, t63505, uint32_t(1)); })))), 1); })); })) ? get(tone3_31756, NM(1631), SITE(39320)) : ({ const Value t63502[] = {col_31786->v, Value(0.72)}; call(G.dark3_3240, undefined, t63502, uint32_t(2)); })); }));

over21_31793->v = Value(array());

if (truthy(({ const Value t63509 = cut3_31758; !truthy(t63509) ? t63509 : Value(!equal(get(s2_31775, NM(9), SITE(39324)), TX(2377))); }))) {
{
double m3_31978 = (num(({ Value t63510 = get(s2_31775, NM(304), SITE(39325)); add(t63510, get(s2_31775, NM(610), SITE(39326))); })) / 2.0);
if ((less(Value(m3_31978), c0_31759, 0) || less(Value(m3_31978), c1_31760, 3))) {
continue;
}
}
}
if (equal(get(s2_31775, NM(9), SITE(39327)), TX(1838))) {
{
(void)({ const Value t63511[] = {get(s2_31775, NM(584), SITE(39328)), s2_31775, get(s2_31775, NM(223), SITE(39329))}; call(round13_31779, undefined, t63511, uint32_t(3)); });
if (truthy(get(P14_31780, NM(893), SITE(39330)))) {
{
Value g_31979 = ({ const Value t63512[] = {get(s2_31775, NM(584), SITE(39331)), add(get(s2_31775, NM(611), SITE(39332)), Value(0.1))}; call(G.span5_3213, undefined, t63512, uint32_t(2)); });
if (truthy(g_31979)) {
(void)({ const Value t63513[] = {Value(({ Value t63514 = element(g_31979, 1.0); (num(t63514) - num(element(g_31979, 0.0))); })), Value(({ Value t63515 = get(s2_31775, NM(611), SITE(39333)); (num(t63515) - num(get(P14_31780, NM(893), SITE(39334)))); })), get(s2_31775, NM(611), SITE(39335)), (truthy(get(P14_31780, NM(315), SITE(39339))) ? ({ const Value t63516[] = {({ const Value t63517 = get(s2_31775, NM(110), SITE(39336)); truthy(t63517) ? t63517 : get(tone3_31756, NM(870), SITE(39337)); }), Value(0.8)}; call(G.dark3_3240, undefined, t63516, uint32_t(2)); }) : get(tone3_31756, NM(870), SITE(39338)))}; call(ring5_31778, undefined, t63513, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_31775, NM(9), SITE(39340)), TX(2378))) {
(void)call(hull32_31777, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_31775, NM(9), SITE(39341)), TX(621))) {
{
Value g_31980 = ({ const Value t63518[] = {({ const double t63520 = (({ Value t63519 = get(s2_31775, NM(30), SITE(39342)); (num(t63519) - num(get(s2_31775, NM(38), SITE(39343)))); }) / 2.0); truthy(t63520) ? Value(t63520) : get(s2_31775, NM(30), SITE(39344)); }), Value(0.0), Value((num(D9_31788->v) / 2.0))}; call(G.clamp_25, undefined, t63518, uint32_t(3)); });
(void)({ const Value t63521[] = {({ Obj* t63522 = object(4); copyInto(t63522, s2_31775); t63522->put(NM(180), Value(({ Value t63523 = get(s2_31775, NM(180), SITE(39345)); Jmax(num(t63523), (0.36 * num(get(s2_31775, NM(167), SITE(39346))))); }))); t63522->put(NM(1673), Value(({ Value t63524 = get(s2_31775, NM(1673), SITE(39347)); Jmax(num(t63524), (0.36 * num(get(s2_31775, NM(167), SITE(39348))))); }))); t63522->put(NM(513), g_31980); Value{t63522}; }), null}; call(roof4_31776, undefined, t63521, uint32_t(2)); });
}
} else {
{
Value p0_31981 = f3797(get(s2_31775, NM(584), SITE(39349)), cut3_31758, c0_31759, c1_31760);
if (!truthy(p0_31981)) {
continue;
}
Value p_31982 = ({ const Value t63525[] = {p0_31981}; call(G.ccw_3226, undefined, t63525, uint32_t(1)); });
if (!truthy(get(s2_31775, NM(1683), SITE(39350)))) {
(void)({ Value t63526 = Value(function(w3838, "", 0, {Value(reinterpret_cast<uint64_t>(B12_31787), 0)}, 2)); f3836(p0_31981, t63526, f3831(Value(0.0), 0.0, (-1.0), ex_31782, eb_31783), col_31786->v, U2_31765, over21_31793, f3_31753, s2_31775, V3_31757, at14_31781); });
}
for (Walk t63527(({ const Value t63528[] = {p_31982}; call(G.pieces2_3230, undefined, t63528, uint32_t(1)); })); t63527.next();) { Value e2_31990 = t63527.now();
(void)({ Value t63532 = ({ const Value t63529 = e2_31990; ({ const Value t63530[] = {Value(function(w3839, "", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0)}, 2))}; invoke(t63529, NM(41), SITE(39351), t63530, uint32_t(1)); }); }); double t63533 = G.PLAIN4_3237; Value t63534 = ({ const Value t63531[] = {col_31786->v, Value(0.9)}; call(G.dark3_3240, undefined, t63531, uint32_t(2)); }); f3834(t63532, t63533, t63534, f3831(Value(0.0), 0.0, 1.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
Value e_31983 = get(s2_31775, NM(222), SITE(39352)); bool tall_31984 = ((equal(get(s2_31775, NM(1678), SITE(39353)), TX(1761)) || ((less(get(s2_31775, NM(817), SITE(39354)), Value(2.0), 1) && less(get(s2_31775, NM(30), SITE(39355)), Value(4.0), 1)) && less(D9_31788->v, Value(3.0), 1))) || (((((!truthy(r_31789) && !truthy(get(s2_31775, NM(1150), SITE(39356)))) && ({ Value t63535 = get(s2_31775, NM(38), SITE(39357)); less(t63535, Value((0.8 * num(get(s2_31775, NM(429), SITE(39358))))), 1); })) && (less(lengthOf(e_31983, SITE(39359)), Value(9.0), 1) || (less(get(s2_31775, NM(167), SITE(39360)), Value(14.0), 1) && less(get(s2_31775, NM(1561), SITE(39361)), Value(6.0), 1)))) && less(get(s2_31775, NM(30), SITE(39362)), Value(4.0), 1)) && !truthy(({ const Value t63536 = get(f3_31753, NM(168), SITE(39363)); ({ const Value t63537[] = {Value(function(w3840, "", 1, {s2_31775, Value(reinterpret_cast<uint64_t>(B12_31787), 0)}, 2))}; invoke(t63536, NM(8), SITE(39364), t63537, uint32_t(1)); }); }))));
Box* win3_31985 = box(null); Box* y02_31986 = box(Value(0.0)); Box* dy_31987 = box(Value(3.0)); Box* nc_31988 = box(Value(1.0));
if (((!tall_31984 && less(lengthOf(e_31983, SITE(39365)), Value(1.0), 1)) && less(D9_31788->v, Value(3.0), 1))) {
{
Value w_31993 = ({ const Value t63538[] = {({ const Value t63539 = e_31983; ({ const Value t63540[] = {Value(function(w3841, "", 1, {}, 2))}; invoke(t63539, NM(41), SITE(39366), t63540, uint32_t(1)); }); })}; call(G.mid22_3239, undefined, t63538, uint32_t(1)); }); Value h4_31994 = ({ const Value t63541[] = {({ const Value t63542 = e_31983; ({ const Value t63543[] = {Value(function(w3842, "", 1, {}, 2))}; invoke(t63542, NM(41), SITE(39367), t63543, uint32_t(1)); }); })}; call(G.mid22_3239, undefined, t63541, uint32_t(1)); }); Value ys_31995 = ({ const Value t63550 = ({ Arr* t63544 = array(1); spread(t63544, ({ const Value t63545[] = {({ const Value t63548 = ({ const Value t63546 = e_31983; ({ const Value t63547[] = {Value(function(w3843, "", 1, {h4_31994}, 2))}; invoke(t63546, NM(4), SITE(39368), t63547, uint32_t(1)); }); }); ({ const Value t63549[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t63548, NM(41), SITE(39369), t63549, uint32_t(1)); }); })}; construct(global(NM(433), SITE(39370)), t63545, uint32_t(1)); })); Value{t63544}; }); ({ const Value t63551[] = {Value(function(w3845, "", 2, {}, 2))}; invoke(t63550, NM(21), SITE(39371), t63551, uint32_t(1)); }); }); Value st4_31996 = ({ const Value t63552 = ys_31995; ({ const Value t63553[] = {Value(function(w3846, "", 2, {ys_31995}, 2))}; invoke(t63552, NM(4), SITE(39372), t63553, uint32_t(1)); }); }); Value xs_31997 = ({ const Value t63556 = ({ const Value t63554 = e_31983; ({ const Value t63555[] = {Value(function(w3847, "", 1, {}, 2))}; invoke(t63554, NM(41), SITE(39373), t63555, uint32_t(1)); }); }); ({ const Value t63557[] = {Value(function(w3848, "", 2, {}, 2))}; invoke(t63556, NM(21), SITE(39374), t63557, uint32_t(1)); }); }); Value g_31998 = ({ const Value t63560 = ({ const Value t63558 = xs_31997; ({ const Value t63559[] = {Value(function(w3849, "", 2, {xs_31997}, 2))}; invoke(t63558, NM(41), SITE(39375), t63559, uint32_t(1)); }); }); ({ const Value t63561[] = {Value(function(w3850, "", 1, {w_31993}, 2))}; invoke(t63560, NM(4), SITE(39376), t63561, uint32_t(1)); }); });
(void)(dy_31987->v = ({ const Value t63562[] = {(less(lengthOf(st4_31996, SITE(39379)), Value(1.0), 1) ? ({ const Value t63563[] = {({ const Value t63566 = ({ const Value t63564 = st4_31996; ({ const Value t63565[] = {Value(1.0)}; invoke(t63564, NM(197), SITE(39377), t63565, uint32_t(1)); }); }); ({ const Value t63567[] = {Value(function(w3851, "", 2, {st4_31996}, 2))}; invoke(t63566, NM(41), SITE(39378), t63567, uint32_t(1)); }); })}; call(G.mid22_3239, undefined, t63563, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_31994) * 1.5))), Value(6.0)}; call(G.clamp_25, undefined, t63562, uint32_t(3)); }));
Value dx_31999 = ({ const Value t63568[] = {(truthy(lengthOf(g_31998, SITE(39380))) ? ({ const Value t63569[] = {g_31998}; call(G.mid22_3239, undefined, t63569, uint32_t(1)); }) : Value(3.0)), Value((num(w_31993) * 1.5)), Value(6.0)}; call(G.clamp_25, undefined, t63568, uint32_t(3)); });
(void)(nc_31988->v = Value(Jmax(1.0, Jround(((num(D9_31788->v) - 0.8) / num(dx_31999))))));
(void)(y02_31986->v = Value(({ Value t63570 = element(ys_31995, 0.0); (num(t63570) - (0.3 * num(dy_31987->v))); })));
(void)(win3_31985->v = listed({Value((255.0 * Jmin(0.8, ((num(w_31993) * num(nc_31988->v)) / num(D9_31788->v))))), Value((255.0 * Jmin(0.66, (num(h4_31994) / num(dy_31987->v))))), Value(Jmax(1.0, Jmin(200.0, Jround(({ double t63572 = ({ Value t63571 = get(s2_31775, NM(612), SITE(39381)); (num(t63571) - num(y02_31986->v)); }); (t63572 / num(dy_31987->v)); }))))), Value((num(({ const Value t63573[] = {get(s2_31775, NM(97), SITE(39382)), Value(Jround((num(get(s2_31775, NM(30), SITE(39383))) * 9.0)))}; call(G.hash_29, undefined, t63573, uint32_t(2)); })) * 255.0))}));
}
}
Value wall4_31989 = Value(function(w3852, "wall4", 3, {side7_31790, Value(tall_31984), Value(reinterpret_cast<uint64_t>(B12_31787), 0), s2_31775, U2_31765, c0_31759, c1_31760, Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(reinterpret_cast<uint64_t>(win3_31985), 0), Value(reinterpret_cast<uint64_t>(nc_31988), 0), Value(reinterpret_cast<uint64_t>(y02_31986), 0), Value(reinterpret_cast<uint64_t>(dy_31987), 0), Value(reinterpret_cast<uint64_t>(ex_31782), 0), Value(reinterpret_cast<uint64_t>(eb_31783), 0), V3_31757, Value(reinterpret_cast<uint64_t>(at14_31781), 0), card3_31754, Value(W8_31763), Value(T4_31764)}, 2));
{ double i_32040 = 0.0;
for (; ({ double t63575 = i_32040; less(Value(t63575), lengthOf(p_31982, SITE(39384)), 0); }); (i_32040 = (i_32040 + 1.0))) {
{
Value a2_32041 = element(p_31982, i_32040); Value b_32042 = element(p_31982, ({ double t63576 = (i_32040 + 1.0); Jmod(t63576, num(lengthOf(p_31982, SITE(39385)))); })); double dx_32043 = ({ Value t63577 = element(b_32042, 0.0); (num(t63577) - num(element(a2_32041, 0.0))); }); double dy__32044 = ({ Value t63578 = element(b_32042, 1.0); (num(t63578) - num(element(a2_32041, 1.0))); }); double g_32045 = Jhypot(dx_32043, dy__32044);
if (truthy(({ const bool t63579 = (g_32045 < 0.03); t63579 ? Value(t63579) : f3800(a2_32041, b_32042, cut3_31758, c0_31759, c1_31760); }))) {
continue;
}
double nx_32046 = (dy__32044 / g_32045); double ny_32047 = ((-dx_32043) / g_32045); Value q2_32048 = listed({listed({element(a2_32041, 0.0), element(a2_32041, 1.0), B12_31787->v}), listed({element(a2_32041, 0.0), element(a2_32041, 1.0), add(B12_31787->v, D9_31788->v)}), listed({element(b_32042, 0.0), element(b_32042, 1.0), add(B12_31787->v, D9_31788->v)}), listed({element(b_32042, 0.0), element(b_32042, 1.0), B12_31787->v})});
if (less(({ const Value t63580[] = {Value(nx_32046)}; call(G.abs10_3211, undefined, t63580, uint32_t(1)); }), Value(0.86), 1)) {
(void)f3852(q2_32048, element(a2_32041, 0.0), Value(Jsign(nx_32046)), side7_31790, tall_31984, B12_31787, s2_31775, U2_31765, c0_31759, c1_31760, D9_31788, win3_31985, nc_31988, y02_31986, dy_31987, ex_31782, eb_31783, V3_31757, at14_31781, card3_31754, W8_31763, T4_31764);
} else {
if ((ny_32047 < 0.0)) {
{
if ((less(({ const Value t63581[] = {Value(nx_32046)}; call(G.abs10_3211, undefined, t63581, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_31775, NM(611), SITE(39386)), Value(1.4), 1) && !truthy(get(s2_31775, NM(1271), SITE(39387)))))) {
(void)({ double t63583 = G.PLAIN4_3237; Value t63584 = ({ const Value t63582[] = {col_31786->v, Value(0.5)}; call(G.dark3_3240, undefined, t63582, uint32_t(2)); }); f3834(q2_32048, t63583, t63584, f3831(Value(nx_32046), ny_32047, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
} else {
if (truthy(({ const Value t63585 = r_31789; !truthy(t63585) ? t63585 : Value((ny_32047 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_31775, NM(1150), SITE(39388)))) {
continue;
} else {
(void)({ double t63588 = ((ny_32047 > 0.97) ? G.PLAIN4_3237 : G.ROOF5_3236); Value t63589 = ({ const Value t63587 = get(tone3_31756, NM(209), SITE(39389)); truthy(t63587) ? t63587 : ((ny_32047 > 0.97) ? (less(get(s2_31775, NM(30), SITE(39391)), Value(2.0), 0) ? ({ const Value t63586[] = {col_31786->v, Value(0.8)}; call(G.dark3_3240, undefined, t63586, uint32_t(2)); }) : get(tone3_31756, NM(618), SITE(39390))) : rc_31791); }); Value t63590 = f3831(Value(nx_32046), ny_32047, 0.0, ex_31782, eb_31783); f3834(q2_32048, t63588, t63589, t63590, Value(function(w3857, "", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0)}, 2)), undefined, V3_31757, at14_31781); });
}
}
}
}
}
} }
if (truthy(get(s2_31775, NM(1150), SITE(39392)))) {
{
Value t_32052 = get(s2_31775, NM(1150), SITE(39393)); double o_32053 = 0.45; double xm_32055 = (num(({ Value t63591 = get(s2_31775, NM(304), SITE(39394)); add(t63591, get(s2_31775, NM(610), SITE(39395))); })) / 2.0); Value top2_32056 = get(t_32052, NM(612), SITE(39396)); Value C4_32057 = ({ const Value t63592 = get(tone3_31756, NM(209), SITE(39397)); truthy(t63592) ? t63592 : rc_31791; });
Value ax2_32058 = Value(xm_32055);
for (Walk t63593(get(t_32052, NM(584), SITE(39398))); t63593.next();) { Value q2_32064 = t63593.now();
if (({ Value t63594 = element(q2_32064, 1.0); less(t63594, Value((num(top2_32056) - 0.02)), 1); })) {
(void)(ax2_32058 = element(q2_32064, 0.0));
}
}
Value ax0_32059 = ax2_32058;
for (Walk t63595(listed({listed({get(t_32052, NM(304), SITE(39399)), Value((-1.0))}), listed({get(t_32052, NM(610), SITE(39400)), Value(1.0)})})); t63595.next();) { const Value t63596 = listOf(t63595.now()); Value xx_32065 = element(t63596, 0.0); Value sx_32066 = element(t63596, 1.0);
{
Box* x_32067 = box(xx_32065); Value ax3_32068 = ax0_32059; Value top3_32069 = get(t_32052, NM(612), SITE(39401)); Box* y_32070 = box(Value(f3858(x_32067->v, true, t_32052)));

if ((less(Value(({ Value t63597 = x_32067->v; Jmax(num(t63597), num(ax3_32068)); })), c0_31759, 2) || less(Value(({ Value t63598 = x_32067->v; Jmin(num(t63598), num(ax3_32068)); })), c1_31760, 3))) {
continue;
}
{
Value v_32076 = ({ const Value t63599[] = {ax3_32068, c0_31759, c1_31760}; call(G.clamp_25, undefined, t63599, uint32_t(3)); }); Value w_32077 = ({ const Value t63600[] = {x_32067->v, c0_31759, c1_31760}; call(G.clamp_25, undefined, t63600, uint32_t(3)); });
(void)(top3_32069 = f3859(v_32076, xx_32065, t_32052, ax0_32059));
(void)(y_32070->v = f3859(w_32077, xx_32065, t_32052, ax0_32059));
(void)(ax3_32068 = v_32076);
(void)(x_32067->v = w_32077);
}
double g_32072 = ({ const double t63604 = ({ double t63603 = ({ Value t63601 = top3_32069; (num(t63601) - num(y_32070->v)); }); Jhypot(t63603, ({ Value t63602 = ax3_32068; (num(t63602) - num(x_32067->v)); })); }); truthy(t63604) ? t63604 : 1.0; }); Value n3_32073 = ({ double t63608 = ((num(sx_32066) * ({ Value t63605 = top3_32069; (num(t63605) - num(y_32070->v)); })) / g_32072); f3831(Value(t63608), (num(({ const Value t63606[] = {Value(({ Value t63607 = ax3_32068; (num(t63607) - num(x_32067->v)); }))}; call(G.abs10_3211, undefined, t63606, uint32_t(1)); })) / g_32072), 0.0, ex_31782, eb_31783); }); double th_32074 = 0.22;
(void)({ Value t63609 = listed({listed({x_32067->v, y_32070->v, Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, y_32070->v, add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, top3_32069, add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, top3_32069, Value((num(B12_31787->v) - o_32053))})}); double t63610 = G.ROOF5_3236; f3834(t63609, t63610, C4_32057, n3_32073, Value(function(w3860, "", 3, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(x_32067), 0), Value(reinterpret_cast<uint64_t>(y_32070), 0)}, 2)), undefined, V3_31757, at14_31781); });
(void)({ Value t63612 = listed({listed({x_32067->v, Value((num(y_32070->v) - th_32074)), Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, Value((num(y_32070->v) - th_32074)), add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, Value((num(top3_32069) - th_32074)), add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({ax3_32068, Value((num(top3_32069) - th_32074)), Value((num(B12_31787->v) - o_32053))})}); double t63613 = G.PLAIN4_3237; Value t63614 = ({ const Value t63611[] = {rc_31791, Value(0.5)}; call(G.dark3_3240, undefined, t63611, uint32_t(2)); }); f3834(t63612, t63613, t63614, f3831(Value(0.0), (-1.0), 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
(void)({ Value t63616 = listed({listed({x_32067->v, Value((num(y_32070->v) - th_32074)), Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, y_32070->v, Value((num(B12_31787->v) - o_32053))}), listed({x_32067->v, y_32070->v, add(add(B12_31787->v, D9_31788->v), Value(o_32053))}), listed({x_32067->v, Value((num(y_32070->v) - th_32074)), add(add(B12_31787->v, D9_31788->v), Value(o_32053))})}); double t63617 = G.PLAIN4_3237; Value t63618 = ({ const Value t63615[] = {rc_31791, Value(0.8)}; call(G.dark3_3240, undefined, t63615, uint32_t(2)); }); f3834(t63616, t63617, t63618, f3831(sx_32066, 0.0, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
{
Value q2_32081 = f3797(get(t_32052, NM(584), SITE(39402)), cut3_31758, c0_31759, c1_31760);
if (truthy(q2_32081)) {
(void)({ Value t63619 = Value(function(w3861, "", 0, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(o_32053)}, 2)); f3836(q2_32081, t63619, f3831(Value(0.0), 0.0, (-1.0), ex_31782, eb_31783), rc_31791, U2_31765, over21_31793, f3_31753, s2_31775, V3_31757, at14_31781); });
}
}
if ((less(get(t_32052, NM(304), SITE(39403)), c0_31759, 1) && less(get(t_32052, NM(610), SITE(39404)), c1_31760, 0))) {
(void)({ Value t63623 = ({ const Value t63621 = ({ const Value t63620[] = {listed({listed({get(t_32052, NM(304), SITE(39405)), Value(f3858(get(t_32052, NM(304), SITE(39406)), true, t_32052))}), listed({ax2_32058, top2_32056}), listed({get(t_32052, NM(610), SITE(39407)), Value(f3858(get(t_32052, NM(610), SITE(39408)), true, t_32052))}), listed({ax2_32058, Value((num(top2_32056) - 0.3))})})}; call(G.ccw_3226, undefined, t63620, uint32_t(1)); }); ({ const Value t63622[] = {Value(function(w3862, "", 1, {Value(reinterpret_cast<uint64_t>(B12_31787), 0), Value(reinterpret_cast<uint64_t>(D9_31788), 0), Value(o_32053)}, 2))}; invoke(t63621, NM(41), SITE(39409), t63622, uint32_t(1)); }); }); double t63624 = G.PLAIN4_3237; f3834(t63623, t63624, rc_31791, f3831(Value(0.0), 0.0, 1.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
}
if (truthy(r_31789)) {
(void)({ const Value t63625[] = {r_31789, wall4_31989}; call(roof4_31776, undefined, t63625, uint32_t(2)); });
}
if (less(get(P14_31780, NM(893), SITE(39410)), Value(0.05), 1)) {
{
Value y12_32083 = add(get(s2_31775, NM(611), SITE(39411)), Value(0.02)); double y_32084 = (num(y12_32083) - num(get(P14_31780, NM(893), SITE(39412)))); Value c2_32085 = (truthy(get(P14_31780, NM(315), SITE(39416))) ? ({ const Value t63626[] = {({ const Value t63627 = get(s2_31775, NM(110), SITE(39413)); truthy(t63627) ? t63627 : get(tone3_31756, NM(870), SITE(39414)); }), Value(0.8)}; call(G.dark3_3240, undefined, t63626, uint32_t(2)); }) : get(tone3_31756, NM(870), SITE(39415))); Value g_32086 = ({ const Value t63630 = ({ const Value t63629 = ({ const Value t63628[] = {get(s2_31775, NM(584), SITE(39417)), add(get(s2_31775, NM(611), SITE(39418)), Value(0.15))}; call(G.span5_3213, undefined, t63628, uint32_t(2)); }); truthy(t63629) ? t63629 : listed({get(s2_31775, NM(304), SITE(39419)), get(s2_31775, NM(610), SITE(39420))}); }); ({ const Value t63631[] = {Value(function(w3863, "", 1, {c0_31759, c1_31760}, 2))}; invoke(t63630, NM(41), SITE(39421), t63631, uint32_t(1)); }); });
(void)({ Value t63632 = listed({listed({element(g_32086, 0.0), Value(y_32084), B12_31787->v}), listed({element(g_32086, 1.0), Value(y_32084), B12_31787->v}), listed({element(g_32086, 1.0), y12_32083, B12_31787->v}), listed({element(g_32086, 0.0), y12_32083, B12_31787->v})}); double t63633 = G.PLAIN4_3237; f3834(t63632, t63633, c2_32085, f3831(Value(0.0), 0.0, (-1.0), ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
for (Walk t63634(listed({listed({element(g_32086, 0.0), Value((-1.0))}), listed({element(g_32086, 1.0), Value(1.0)})})); t63634.next();) { const Value t63635 = listOf(t63634.now()); Value x_32088 = element(t63635, 0.0); Value sx_32089 = element(t63635, 1.0);
if ((less(x_32088, c0_31759, 1) && less(x_32088, c1_31760, 0))) {
(void)({ Value t63636 = listed({listed({x_32088, Value(y_32084), B12_31787->v}), listed({x_32088, Value(y_32084), add(B12_31787->v, D9_31788->v)}), listed({x_32088, y12_32083, add(B12_31787->v, D9_31788->v)}), listed({x_32088, y12_32083, B12_31787->v})}); double t63637 = G.PLAIN4_3237; f3834(t63636, t63637, c2_32085, f3831(sx_32089, 0.0, 0.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
(void)({ Value t63638 = listed({listed({element(g_32086, 0.0), Value(y_32084), add(B12_31787->v, D9_31788->v)}), listed({element(g_32086, 1.0), Value(y_32084), add(B12_31787->v, D9_31788->v)}), listed({element(g_32086, 1.0), y12_32083, add(B12_31787->v, D9_31788->v)}), listed({element(g_32086, 0.0), y12_32083, add(B12_31787->v, D9_31788->v)})}); double t63639 = G.PLAIN4_3237; f3834(t63638, t63639, c2_32085, f3831(Value(0.0), 0.0, 1.0, ex_31782, eb_31783), undefined, undefined, V3_31757, at14_31781); });
}
}
}
}
}
}
if (truthy(({ const Value t63640 = r_31789; !truthy(t63640) ? t63640 : Value(equal(get(r_31789, NM(9), SITE(39422)), TX(1838))); }))) {
{
(void)({ const double t63641 = 0.0; set(over21_31793->v, NM(7), Value(t63641), SITE(39423)); t63641; });
(void)({ const Value t63642[] = {get(r_31789, NM(584), SITE(39424)), r_31789, Value(false)}; call(round13_31779, undefined, t63642, uint32_t(3)); });
}
}
}
}
return V3_31757;
}
// function 102483
Value w3878(const Call& c) { (void)c;     Value q2_32132 = c[0]; 
return Value(!truthy(get(q2_32132, NM(1196), SITE(39775))));
}
// across 103497
Value w3952(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_3296;
}
// slab2 103532
Value f3980(Value X02_32753, Value X12_32754, double o0_32755, Value o1_32756, double y_32757, Value c2_32758, double k_32759, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { if (missing(k_32759)) k_32759 = 3.0; 
return ({ const Value t65141 = L2_32647; ({ const Value t65142[] = {f3975(X02_32753, Value(o0_32755), Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X02_32753, o1_32756, Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32754, o1_32756, Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), f3975(X12_32754, Value(o0_32755), Value(y_32757), out8_32648, cache2_32653, sc_32646, S03_32650), c2_32758, Value(k_32759)}; invoke(t65141, NM(1605), SITE(40459), t65142, uint32_t(6)); }); });
}
// Y 103915
double f4006(Value h4_32997, double u_32990) { Globals& G = *now_; 
return ({ double t65471 = (G.H4_3323 - 4.0); (t65471 - (num(h4_32997) * u_32990)); });
}
// function 106582
Value w4137(const Call& c) { (void)c;   const double k_33746 = num(c.fn->held_()[0]);  Value v_33747 = c[0]; 
return Value((num(v_33747) * k_33746));
}
// patch4 106994
Value f4217(Value poly2_34185, Value what_34186, Value sx_34187, Value E2_33818, Box* trim_33820, Value bay4_34043, Value Hd_33846, double zH_33848, Value uH_33853, Value put5_33867, Value V3_33866, Value len_33829, double kS_33831, double S37_33823, double sideY_33832, double TT_33825, double tw_33833, double kE_33835, double th_33834) { 
if (!truthy(poly2_34185)) {
return undefined;
}
double s2_34188 = Jsign(num(sx_34187));
double k_34189 = 0.0; Value f3_34190 = undefined; double mode_34191 = 0.0;
if (equal(what_34186, Value(3.0))) {
(void)(f3_34190 = Value(function(w4218, "f3", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)));
} else {
if (equal(what_34186, Value(1.0))) {
{
(void)(f3_34190 = Value(function(w4219, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34191 = 1.0);
}
} else {
if (equal(what_34186, Value(2.0))) {
{
(void)(f3_34190 = Value(function(w4220, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34191 = 2.0);
}
} else {
{
Value z_34195 = ({ const Value t67423 = poly2_34185; ({ const Value t67424[] = {Value(function(w4221, "", 1, {}, 2))}; invoke(t67423, NM(41), SITE(41808), t67424, uint32_t(1)); }); }); double zm_34196 = (num(({ Value t67429 = ({ const Value t67425 = global(NM(39), SITE(41809)); ({ Arr* t67426 = array(1); spread(t67426, z_34195); const Value t67426r = invoke(t67425, NM(259), SITE(41810), t67426->a, uint32_t(t67426->n)); keep(t67426); t67426r; }); }); add(t67429, ({ const Value t67427 = global(NM(39), SITE(41811)); ({ Arr* t67428 = array(1); spread(t67428, z_34195); const Value t67428r = invoke(t67427, NM(260), SITE(41812), t67428->a, uint32_t(t67428->n)); keep(t67428); t67428r; }); })); })) / 2.0); double y_34197 = ({ Value t67432 = ({ const Value t67430 = poly2_34185; ({ const Value t67431[] = {Value(function(w4222, "", 2, {}, 2)), Value(0.0)}; invoke(t67430, NM(478), SITE(41813), t67431, uint32_t(2)); }); }); (num(t67432) / num(lengthOf(poly2_34185, SITE(41814)))); });
(void)(k_34189 = (less(Value(y_34197), ({ const Value t67436 = get(E2_33818, NM(238), SITE(41817)); truthy(t67436) ? t67436 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t67435 = trim_33820->v; !truthy(t67435) ? t67435 : Value(less(Value(y_34197), ({ const Value t67434 = ({ const Value t67433 = get(E2_33818, NM(477), SITE(41815)); truthy(t67433) ? t67433 : get(E2_33818, NM(636), SITE(41816)); }); truthy(t67434) ? t67434 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_34190 = Value(function(w4223, "f3", 0, {}, 2)));
if (truthy(({ const Value t67438 = ({ const Value t67437 = bay4_34043; !truthy(t67437) ? t67437 : Value((zm_34196 > (num(element(bay4_34043, 0.0)) - 2.0))); }); !truthy(t67438) ? t67438 : Value(less(Value(zm_34196), element(bay4_34043, 1.0), 0)); }))) {
(void)(k_34189 = 4.0);
}
if (truthy(({ const Value t67442 = ({ const Value t67439 = Hd_33846; !truthy(t67439) ? t67439 : Value((k_34189 < 3.0)); }); !truthy(t67442) ? t67442 : Value(less(({ const Value t67440 = global(NM(39), SITE(41818)); ({ Arr* t67441 = array(1); spread(t67441, z_34195); const Value t67441r = invoke(t67440, NM(259), SITE(41819), t67441->a, uint32_t(t67441->n)); keep(t67441); t67441r; }); }), Value((zH_33848 - 4.0)), 1)); }))) {
{
(void)(k_34189 = (truthy(({ const Value t67444 = trim_33820->v; !truthy(t67444) ? t67444 : Value(less(Value(y_34197), ({ const Value t67443 = get(E2_33818, NM(477), SITE(41820)); truthy(t67443) ? t67443 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_34190 = uH_33853);
}
}
}
}
}
}
{ double i_34201 = 1.0;
for (; ({ double t67446 = i_34201; (t67446 < (num(lengthOf(poly2_34185, SITE(41821))) - 1.0)); }); (i_34201 = (i_34201 + 1.0))) {
for (Walk t67447(((s2_34188 > 0.0) ? listed({element(poly2_34185, 0.0), element(poly2_34185, i_34201), element(poly2_34185, (i_34201 + 1.0))}) : listed({element(poly2_34185, (i_34201 + 1.0)), element(poly2_34185, i_34201), element(poly2_34185, 0.0)}))); t67447.next();) { Value q2_34202 = t67447.now();
(void)({ Value t67449 = get(q2_34202, NM(584), SITE(41822)); Value t67450 = ({ const Value t67448[] = {get(q2_34202, NM(584), SITE(41823))}; call(f3_34190, undefined, t67448, uint32_t(1)); }); double t67451 = k_34189; double t67452 = mode_34191; f4187(t67449, t67450, Value(t67451), Value(t67452), get(q2_34202, NM(97), SITE(41824)), V3_33866, len_33829); });
}
} }
return undefined;
}
// function 107415
Value w4308(const Call& c) { (void)c;     Value p_34652 = c[0]; 
return element(p_34652, 1.0);
}
// fell 143606
Value f4538(Value s2_36050, Value c2_36051, Value where_36052, Box* stamp3_35942, Box* note2_35935) { Globals& G = *now_; 
Value D9_36053 = ({ Value t70676 = G.DOOMED_164; element(t70676, get(c2_36051, NM(1855), SITE(43615))); });
(void)({ const double t70677 = 0.0; put(c2_36051, get(D9_36053, NM(483), SITE(43616)), Value(t70677)); t70677; });
Value d_36054 = get(get(s2_36050, NM(1852), SITE(43617)), NM(1855), SITE(43618));
if (truthy(d_36054)) {
(void)({ const Value t70678 = global(NM(2), SITE(43619)); ({ const Value t70679[] = {d_36054, made(SHAPE(668), {TX(2597), add(({ const Value t70680[] = {s2_36050}; call(stamp3_35942->v, undefined, t70680, uint32_t(1)); }), Value(1.0))})}; invoke(t70678, NM(406), SITE(43620), t70679, uint32_t(2)); }); });
}
(void)({ const Value t70681[] = {s2_36050, ({ const Value t70682 = element(get(D9_36053, NM(1856), SITE(43621)), where_36052); truthy(t70682) ? t70682 : get(get(D9_36053, NM(1856), SITE(43622)), NM(391), SITE(43623)); }), TX(2598)}; call(note2_35935->v, undefined, t70681, uint32_t(3)); });
return get(D9_36053, NM(1857), SITE(43624));
}
Value w4538(const Call& c) { (void)c; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f4538(c[0], c[1], c[2], stamp3_35942, note2_35935)); }
// function 143765
Value w4563(const Call& c) { (void)c;   const Value c2_36130 = c.fn->held_()[0]; const Value q2_36133 = c.fn->held_()[1]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_36129 = c.fn->held_()[3];  Value d_36139 = c[0]; 
return ({ const Value t70970 = ({ const Value t70965 = ({ const bool t70964 = (!equal(d_36139, c2_36130) && ({ Value t70962 = get(d_36139, NM(92), SITE(43909)); equal(t70962, get(q2_36133, NM(1817), SITE(43910))); })); !t70964 ? Value(t70964) : ({ const Value t70963[] = {s2_36129, d_36139}; call(ready7_35944->v, undefined, t70963, uint32_t(2)); }); }); !truthy(t70965) ? t70965 : Value(!truthy(get(d_36139, NM(1886), SITE(43911)))); }); !truthy(t70970) ? t70970 : Value(({ Value t70969 = ({ Value t70967; t70967 = ({ const Value t70968 = get(s2_36129, NM(1887), SITE(43912)); if (t70968.none()) goto L70966; get(t70968, NM(81), SITE(43913)); }); L70966: t70967; }); !equal(t70969, get(d_36139, NM(1), SITE(43914))); })); });
}
// sellengine 143572
Value w4619(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; const Value need3_35939 = c.fn->held_()[1]; Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_36286 = c[0]; Value eid_36287 = c[1]; 
(void)({ const Value t71397[] = {s2_36286}; call(free4_35968, undefined, t71397, uint32_t(1)); });
Value e_36288 = ({ const Value t71398 = f4573(s2_36286); ({ const Value t71399[] = {Value(function(w4620, "", 1, {eid_36287}, 2))}; invoke(t71398, NM(332), SITE(44339), t71399, uint32_t(1)); }); });
(void)({ const Value t71400[] = {e_36288, TX(2772)}; call(need3_35939, undefined, t71400, uint32_t(2)); });
Value v_36289 = f4592(e_36288, round53_35963);
(void)({ const Value t71401[] = {s2_36286, v_36289, TX(2767)}; call(pay2_35936->v, undefined, t71401, uint32_t(3)); });
(void)({ Value t71405 = get(s2_36286, NM(1066), SITE(44341)); ({ const Value t71404 = ({ const Value t71402 = f4573(s2_36286); ({ const Value t71403[] = {Value(function(w4621, "", 1, {e_36288}, 2))}; invoke(t71402, NM(4), SITE(44340), t71403, uint32_t(1)); }); }); set(t71405, NM(1897), t71404, SITE(44342)); t71404; }); });
(void)({ const Value t71406[] = {s2_36286, glue({TX(2786), get(({ Value t71407 = G.KITS_163; element(t71407, get(e_36288, NM(117), SITE(44343))); }), NM(122), SITE(44344)), TX(2787), ({ const Value t71408[] = {v_36289}; call(money2_35962->v, undefined, t71408, uint32_t(1)); }), TX(2788)})}; call(note2_35935->v, undefined, t71406, uint32_t(2)); });
return undefined;
}
// worth 144112
double f4664(Value car3_36395) { Globals& G = *now_; 
Value c2_36396 = ({ Value t71721 = G.CARS4_4344; element(t71721, get(car3_36395, NM(92), SITE(44621))); }); Value b_36397 = ({ const Value t71722[] = {get(car3_36395, NM(92), SITE(44622))}; call(G.baseOf2_4407, undefined, t71722, uint32_t(1)); });
Value v_36398 = ({ Value t71726 = get(c2_36396, NM(1910), SITE(44623)); add(t71726, Value(({ double t71725 = ({ Value t71723 = get(c2_36396, NM(1914), SITE(44624)); (num(t71723) - num(get(c2_36396, NM(1910), SITE(44625)))); }); (t71725 * num(({ const Value t71724[] = {Value(((num(get(car3_36395, NM(32), SITE(44626))) - 40.0) / 55.0))}; call(G.clamp29_4329, undefined, t71724, uint32_t(1)); }))); }))); });
if (truthy(get(car3_36395, NM(1859), SITE(44627)))) {
(void)(v_36398 = Value(({ Value t71730 = v_36398; (num(t71730) * ({ Value t71729 = ({ const Value t71727[] = {get(car3_36395, NM(92), SITE(44628)), get(car3_36395, NM(1859), SITE(44629))}; call(G.odoCurve_4409, undefined, t71727, uint32_t(2)); }); (num(t71729) / num(({ const Value t71728[] = {get(car3_36395, NM(92), SITE(44630)), get(car3_36395, NM(1181), SITE(44631))}; call(G.odoCurve_4409, undefined, t71728, uint32_t(2)); }))); })); })));
}
(void)(v_36398 = ({ Value t71738 = v_36398; add(t71738, Value(({ double t71737 = ({ double t71735 = ({ double t71733 = (({ double t71731 = ((num(get(car3_36395, NM(1817), SITE(44632))) - 72.0) / 100.0); (t71731 * num(get(c2_36396, NM(1842), SITE(44633)))); }) * 0.5); (t71733 + (({ double t71732 = ((num(get(car3_36395, NM(1837), SITE(44634))) - 72.0) / 100.0); (t71732 * num(get(c2_36396, NM(212), SITE(44635)))); }) * 0.5)); }); (t71735 + (({ double t71734 = ((num(get(car3_36395, NM(1845), SITE(44636))) - 60.0) / 100.0); (t71734 * num(get(c2_36396, NM(1915), SITE(44637)))); }) * 0.5)); }); (t71737 + (truthy(get(c2_36396, NM(1844), SITE(44640))) ? (({ double t71736 = ((num(get(car3_36395, NM(1847), SITE(44638))) - 60.0) / 100.0); (t71736 * num(get(c2_36396, NM(1844), SITE(44639)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_36395, NM(764), SITE(44641)))) {
(void)(v_36398 = ({ Value t71744 = v_36398; add(t71744, Value((num(({ const Value t71743 = ({ Value t71740; t71740 = ({ const Value t71742 = ({ const Value t71741[] = {get(car3_36395, NM(764), SITE(44642))}; call(G.hornAt_4442, undefined, t71741, uint32_t(1)); }); if (t71742.none()) goto L71739; get(t71742, NM(457), SITE(44643)); }); L71739: t71740; }); truthy(t71743) ? t71743 : Value(0.0); })) * 0.3))); }));
}
for (Walk t71745(get(car3_36395, NM(1838), SITE(44644))); t71745.next();) { Value x_36399 = t71745.now();
(void)(v_36398 = Value(({ Value t71747 = v_36398; (num(t71747) - (num(({ const Value t71746[] = {x_36399, b_36397}; call(G.faultCost_4364, undefined, t71746, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_36395, NM(32), SITE(44645)), Value(40.0), 0)) {
(void)(v_36398 = Value(({ Value t71749 = v_36398; (num(t71749) - (({ double t71748 = ((40.0 - num(get(car3_36395, NM(32), SITE(44646)))) / 40.0); (t71748 * num(get(c2_36396, NM(1910), SITE(44647)))); }) * 0.7)); })));
}
(void)(v_36398 = Value(({ double t71750 = (num(get(c2_36396, NM(1910), SITE(44648))) * 0.15); Jmax(t71750, num(v_36398)); })));
return ({ Value t71754 = ({ Value t71753 = ({ Value t71751 = v_36398; add(t71751, Value((truthy(get(get(car3_36395, NM(511), SITE(44649)), NM(1953), SITE(44650))) ? 200.0 : 0.0))); }); add(t71753, Value((truthy(({ const Value t71752 = get(get(car3_36395, NM(1950), SITE(44651)), NM(1952), SITE(44652)); !truthy(t71752) ? t71752 : Value(!equal(get(c2_36396, NM(9), SITE(44653)), TX(2819))); })) ? 800.0 : 0.0))); }); (num(t71754) - (truthy(get(car3_36395, NM(1888), SITE(44654))) ? (0.55 * num(v_36398)) : 0.0)); });
}
Value w4664(const Call& c) { (void)c;  return Value(f4664(c[0])); }
// mk 144620
Value f4731(Value by2_36637, Value g_36638, double base9_36639, Value s2_36629, double k_36630) { Globals& G = *now_; 
Value o_36640 = ({ const Value t72501 = G.GOALS_4481; const Value t72502 = element(t72501, g_36638); ({ const Value t72503[] = {s2_36629}; call(t72502, t72501, t72503, uint32_t(1)); }); });
return ({ Obj* t72504 = object(6); t72504->put(NM(1484), by2_36637); copyInto(t72504, o_36640); t72504->put(NM(919), Value(0.0)); t72504->put(NM(841), ({ const Value t72505[] = {Value((base9_36639 * k_36630))}; call(G.round52_4334, undefined, t72505, uint32_t(1)); })); t72504->put(NM(616), ({ const Value t72506[] = {Value(((base9_36639 * k_36630) * 0.2))}; call(G.round52_4334, undefined, t72506, uint32_t(1)); })); t72504->put(NM(850), Value(({ double t72508 = G.LAST_RACE_4380; Jmin(t72508, num(({ Value t72507 = get(s2_36629, NM(1826), SITE(45278)); add(t72507, Value((equal(g_36638, TX(2958)) ? 9.0 : 8.0))); }))); }))); Value{t72504}; });
}
// settleIn 145943
Value f4793(Value s2_36853, Value res_36854) { Globals& G = *now_; 
Value e_36855 = get(s2_36853, NM(1934), SITE(46084));
(void)({ const Value t73292[] = {({ const Value t73293 = e_36855; !truthy(t73293) ? t73293 : Value(equal(get(e_36855, NM(1717), SITE(46085)), TX(501))); }), TX(3114)}; call(G.need2_4493, undefined, t73292, uint32_t(2)); });
(void)({ const Value t73294 = Value(array()); set(s2_36853, NM(1949), t73294, SITE(46086)); t73294; });
Value car3_36856 = ({ const Value t73295[] = {s2_36853}; call(G.carOf_4512, undefined, t73295, uint32_t(1)); }); Value start3_36857 = f4782(s2_36853, car3_36856); Value notes_36858 = Value(array()); Value me_36859 = made(SHAPE(720), {Value(({ const double t73296 = num(get(res_36854, NM(1449), SITE(46087))); truthy(t73296) ? t73296 : 0.0; })), (looseEqual(get(res_36854, NM(1954), SITE(46089)), null) ? null : Value(num(get(res_36854, NM(1954), SITE(46088))))), get(e_36855, NM(1956), SITE(46090))});
(void)({ const double t73297 = 0.0; set(e_36855, NM(1252), Value(t73297), SITE(46091)); t73297; });
(void)({ const Value t73298 = get(e_36855, NM(1839), SITE(46092)); ({ const Value t73299[] = {({ Obj* t73300 = object(3); copyInto(t73300, me_36859); t73300->put(NM(1907), ({ const Value t73301 = get(res_36854, NM(1907), SITE(46093)); !t73301.none() ? t73301 : null; })); t73300->put(NM(1000), get(e_36855, NM(1000), SITE(46094))); Value{t73300}; })}; invoke(t73298, NM(5), SITE(46095), t73299, uint32_t(1)); }); });
({ const Value t73302 = get(s2_36853, NM(1839), SITE(46096)); const Value t73304 = get(t73302, NM(1432), SITE(46097)); const double t73305 = (num(t73304) + 1.0); set(t73302, NM(1432), Value(t73305), SITE(46098)); t73305; });
({ const Value t73306 = car3_36856; const Value t73308 = get(t73306, NM(1432), SITE(46099)); const double t73309 = (num(t73308) + 1.0); set(t73306, NM(1432), Value(t73309), SITE(46100)); t73309; });
(void)({ const Value t73310[] = {car3_36856, Value(0.005)}; call(G.learn_4448, undefined, t73310, uint32_t(2)); });
if (truthy(get(car3_36856, NM(1859), SITE(46101)))) {
({ const Value t73311 = car3_36856; const Value t73313 = get(t73311, NM(1859), SITE(46102)); const double t73314 = (num(t73313) + 1.0); set(t73311, NM(1859), Value(t73314), SITE(46103)); t73314; });
}
bool race_36860 = equal(get(e_36855, NM(1000), SITE(46104)), TX(2819));
if (race_36860) {
(void)({ const bool t73315 = (!equal(get(e_36855, NM(1845), SITE(46105)), Value(false)) && equal(get(res_36854, NM(212), SITE(46106)), Value(2.0))); set(e_36855, NM(1845), Value(t73315), SITE(46107)); t73315; });
}
Value hurt_36861 = f4794(s2_36853, e_36855, car3_36856, res_36854, start3_36857, notes_36858);
if (!looseEqual(get(me_36859, NM(1954), SITE(46108)), null)) {
{
(void)({ const Value t73316 = get(car3_36856, NM(1839), SITE(46109)); ({ const Value t73317[] = {({ Obj* t73318 = object(7); t73318->put(NM(766), get(e_36855, NM(1320), SITE(46110))); t73318->put(NM(1954), ({ const Value t73319[] = {get(me_36859, NM(1954), SITE(46111))}; call(G.r3_4331, undefined, t73319, uint32_t(1)); })); t73318->put(NM(1449), ({ const Value t73320[] = {get(me_36859, NM(1449), SITE(46112))}; call(G.r3_4331, undefined, t73320, uint32_t(1)); })); t73318->put(NM(30), ({ const Value t73321[] = {s2_36853}; call(G.stamp2_4429, undefined, t73321, uint32_t(1)); })); t73318->put(NM(97), Value((truthy(get(hurt_36861, NM(884), SITE(46113))) ? 1.0 : 0.0))); t73318->put(NM(64), get(start3_36857, NM(179), SITE(46114))); copyInto(t73318, (truthy(({ const Value t73323[] = {e_36855}; call(G.groundOf_4424, undefined, t73323, uint32_t(1)); })) ? made(SHAPE(765), {({ const Value t73322[] = {e_36855}; call(G.groundOf_4424, undefined, t73322, uint32_t(1)); })}) : Value(object()))); Value{t73318}; })}; invoke(t73316, NM(5), SITE(46115), t73317, uint32_t(1)); }); });
if (less(lengthOf(get(car3_36856, NM(1839), SITE(46116)), SITE(46117)), Value(14.0), 1)) {
(void)({ const Value t73324 = get(car3_36856, NM(1839), SITE(46118)); invoke(t73324, NM(208), SITE(46119), nullptr, uint32_t(0)); });
}
if ((((!truthy(get(e_36855, NM(2006), SITE(46120))) && equal(get(e_36855, NM(1320), SITE(46121)), Value(2.0))) && !truthy(get(e_36855, NM(890), SITE(46122)))) && !truthy(({ const Value t73325[] = {e_36855}; call(G.groundOf_4424, undefined, t73325, uint32_t(1)); })))) {
(void)({ Value t73330 = get(s2_36853, NM(303), SITE(46126)); Value t73331 = get(car3_36856, NM(92), SITE(46127)); ({ const double t73329 = ({ Value t73328 = ({ const Value t73327 = ({ Value t73326 = get(s2_36853, NM(303), SITE(46123)); element(t73326, get(car3_36856, NM(92), SITE(46124))); }); !t73327.none() ? t73327 : Value(99.0); }); Jmin(num(t73328), num(get(me_36859, NM(1954), SITE(46125)))); }); put(t73330, t73331, Value(t73329)); t73329; }); });
}
if (equal(get(e_36855, NM(1320), SITE(46128)), Value(2.0))) {
{
Value b_36865 = ({ Value t73332 = get(get(s2_36853, NM(1839), SITE(46129)), NM(1943), SITE(46130)); element(t73332, get(car3_36856, NM(92), SITE(46131))); });
if ((!truthy(b_36865) || less(get(me_36859, NM(1954), SITE(46132)), b_36865, 0))) {
(void)({ Value t73335 = get(get(s2_36853, NM(1839), SITE(46134)), NM(1943), SITE(46135)); Value t73336 = get(car3_36856, NM(92), SITE(46136)); ({ const Value t73334 = ({ const Value t73333[] = {get(me_36859, NM(1954), SITE(46133))}; call(G.r3_4331, undefined, t73333, uint32_t(1)); }); put(t73335, t73336, t73334); t73334; }); });
}
(void)f4732(s2_36853, TX(2963), made(SHAPE(766), {get(car3_36856, NM(92), SITE(46137)), get(me_36859, NM(1954), SITE(46138))}));
}
}
}
}
if (truthy(({ const bool t73337 = less(get(e_36855, NM(1320), SITE(46139)), Value(0.0), 1); t73337 ? Value(t73337) : get(e_36855, NM(1305), SITE(46140)); }))) {
{
for (Walk t73338(get(car3_36856, NM(1838), SITE(46141))); t73338.next();) { Value x_36866 = t73338.now();
if (truthy(({ const Value t73348 = ({ const Value t73346 = ({ const bool t73344 = !truthy(get(x_36866, NM(1821), SITE(46142))); !t73344 ? Value(t73344) : ({ const bool t73343 = less(({ const Value t73339 = get(x_36866, NM(201), SITE(46143)); !t73339.none() ? t73339 : Value(1.0); }), Value(0.6), 3); t73343 ? Value(t73343) : ({ const bool t73342 = less(({ const Value t73340 = get(car3_36856, NM(1900), SITE(46144)); truthy(t73340) ? t73340 : Value(0.0); }), Value(20.0), 3); !t73342 ? Value(t73342) : ({ const Value t73341[] = {car3_36856, x_36866}; call(G.plain10_4457, undefined, t73341, uint32_t(2)); }); }); }); }); !truthy(t73346) ? t73346 : Value(equal(get(({ Value t73345 = G.FAULTS_4360; element(t73345, get(x_36866, NM(166), SITE(46145))); }), NM(1678), SITE(46146)), TX(2185))); }); !truthy(t73348) ? t73348 : ({ const Value t73347[] = {s2_36853, Value(0.5)}; call(G.hit_4340, undefined, t73347, uint32_t(2)); }); }))) {
{
(void)({ const bool t73349 = true; set(x_36866, NM(1821), Value(t73349), SITE(46147)); t73349; });
(void)({ const Value t73350 = notes_36858; ({ const Value t73351[] = {get(({ Value t73352 = G.FAULTS_4360; element(t73352, get(x_36866, NM(166), SITE(46148))); }), NM(110), SITE(46149))}; invoke(t73350, NM(5), SITE(46150), t73351, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_36855, NM(890), SITE(46151)))) {
(void)f4681(s2_36853, car3_36856, 1.0);
}
if (equal(get(e_36855, NM(9), SITE(46152)), TX(3012))) {
(void)({ Value t73355 = get(s2_36853, NM(1852), SITE(46153)); ({ const Value t73354 = ({ const Value t73353[] = {s2_36853}; call(G.stamp2_4429, undefined, t73353, uint32_t(1)); }); set(t73355, NM(1106), t73354, SITE(46154)); t73354; }); });
}
Value dead2_36862 = get(hurt_36861, NM(2029), SITE(46155));
(void)({ const Value t73356 = notes_36858; set(e_36855, NM(1983), t73356, SITE(46156)); t73356; });
if (equal(get(e_36855, NM(1000), SITE(46157)), TX(3115))) {
{
({ const Value t73357 = e_36855; const Value t73359 = get(t73357, NM(1993), SITE(46158)); const double t73360 = (num(t73359) - 1.0); set(t73357, NM(1993), Value(t73360), SITE(46159)); t73360; });
(void)({ const Value t73361 = TX(3093); set(e_36855, NM(1717), t73361, SITE(46160)); t73361; });
(void)({ const Value t73365 = (looseEqual(get(me_36859, NM(1954), SITE(46166)), null) ? TX(3116) : glue({({ const Value t73362[] = {get(me_36859, NM(1954), SITE(46161)), Value(3.0)}; call(G.sec4_4335, undefined, t73362, uint32_t(2)); }), (truthy(get(res_36854, NM(1907), SITE(46162))) ? TX(26) : TX(26)), TX(3117), (less(get(me_36859, NM(1449), SITE(46165)), Value(0.0), 0) ? add(TX(3118), ({ const Value t73363[] = {Value((-num(get(me_36859, NM(1449), SITE(46163))))), Value(3.0)}; call(G.sec4_4335, undefined, t73363, uint32_t(2)); })) : ({ const Value t73364[] = {get(me_36859, NM(1449), SITE(46164)), Value(3.0)}; call(G.sec4_4335, undefined, t73364, uint32_t(2)); })), TX(2645)})); set(e_36855, NM(2030), t73365, SITE(46167)); t73365; });
if (truthy(({ const Value t73366 = get(e_36855, NM(1955), SITE(46168)); !truthy(t73366) ? t73366 : Value(!looseEqual(get(me_36859, NM(1954), SITE(46169)), null)); }))) {
(void)({ const Value t73370 = ({ const Value t73367[] = {e_36855, ({ const Value t73368[] = {car3_36856, get(e_36855, NM(1320), SITE(46170)), ({ const Value t73369[] = {e_36855}; call(G.groundOf_4424, undefined, t73369, uint32_t(1)); })}; call(G.expected_4426, undefined, t73368, uint32_t(3)); })}; call(G.clampDial_4527, undefined, t73367, uint32_t(2)); }); set(e_36855, NM(1956), t73370, SITE(46171)); t73370; });
}
if (truthy(dead2_36862)) {
{
(void)({ const Value t73371 = get(e_36855, NM(1939), SITE(46172)); ({ const Value t73372[] = {dead2_36862}; invoke(t73371, NM(5), SITE(46173), t73372, uint32_t(1)); }); });
(void)({ const Value t73373 = TX(3119); set(e_36855, NM(1717), t73373, SITE(46174)); t73373; });
(void)({ const bool t73374 = false; set(e_36855, NM(2031), Value(t73374), SITE(46175)); t73374; });
(void)({ const bool t73375 = true; set(e_36855, NM(1857), Value(t73375), SITE(46176)); t73375; });
}
} else {
if ((equal(get(e_36855, NM(9), SITE(46177)), TX(3012)) && less(get(e_36855, NM(1993), SITE(46178)), Value(0.0), 2))) {
(void)f4803(s2_36853);
}
}
return undefined;
}
}
if (equal(get(e_36855, NM(9), SITE(46179)), TX(3010))) {
{
(void)f4802(s2_36853, e_36855, car3_36856, me_36859, dead2_36862);
return undefined;
}
}
Value o_36863 = ({ const Value t73376[] = {me_36859, get(e_36855, NM(2003), SITE(46180)), made(SHAPE(767), {get(e_36855, NM(1955), SITE(46181)), get(e_36855, NM(906), SITE(46182)), get(e_36855, NM(59), SITE(46183))})}; call(G.decide_6247, undefined, t73376, uint32_t(3)); });
if (truthy(({ const Value t73378 = ({ const Value t73377 = get(e_36855, NM(733), SITE(46184)); !truthy(t73377) ? t73377 : Value(equal(get(e_36855, NM(2002), SITE(46185)), TX(3099))); }); !truthy(t73378) ? t73378 : get(o_36863, NM(239), SITE(46186)); }))) {
{
(void)({ const bool t73379 = true; set(e_36855, NM(2032), Value(t73379), SITE(46187)); t73379; });
}
}
({ const Value t73380 = get(s2_36853, NM(1839), SITE(46188)); const Value t73382 = get(t73380, NM(942), SITE(46189)); const double t73383 = (num(t73382) + 1.0); set(t73380, NM(942), Value(t73383), SITE(46190)); t73383; });
if (less(get(me_36859, NM(1449), SITE(46191)), Value(0.0), 0)) {
({ const Value t73384 = get(s2_36853, NM(1839), SITE(46192)); const Value t73386 = get(t73384, NM(1941), SITE(46193)); const double t73387 = (num(t73386) + 1.0); set(t73384, NM(1941), Value(t73387), SITE(46194)); t73387; });
}
if ((!truthy(get(o_36863, NM(239), SITE(46195))) && (equal(get(o_36863, NM(1957), SITE(46196)), TX(2834)) || equal(get(o_36863, NM(1957), SITE(46197)), TX(2833))))) {
({ const Value t73388 = get(s2_36853, NM(1839), SITE(46198)); const Value t73390 = get(t73388, NM(1942), SITE(46199)); const double t73391 = (num(t73390) + 1.0); set(t73388, NM(1942), Value(t73391), SITE(46200)); t73391; });
}
(void)f4732(s2_36853, ((less(get(me_36859, NM(1449), SITE(46201)), Value(0.0), 0) || (!truthy(get(o_36863, NM(239), SITE(46202))) && equal(get(o_36863, NM(1957), SITE(46203)), TX(2834)))) ? TX(2964) : TX(2959)), undefined);
if (equal(get(e_36855, NM(9), SITE(46204)), TX(518))) {
{
(void)({ Value t73393 = get(s2_36853, NM(1852), SITE(46206)); ({ const Value t73392 = get(e_36855, NM(1960), SITE(46205)); set(t73393, NM(2022), t73392, SITE(46207)); t73392; }); });
(void)({ Value t73401 = get(s2_36853, NM(1852), SITE(46214)); ({ const double t73400 = ({ Value t73399 = ({ const Value t73394 = get(get(s2_36853, NM(1852), SITE(46208)), NM(2023), SITE(46209)); !t73394.none() ? t73394 : Value(0.0); }); Jmax(num(t73399), num(({ const Value t73397 = ({ const Value t73395 = global(NM(2), SITE(46210)); ({ const Value t73396[] = {G.CLASSES_4370}; invoke(t73395, NM(421), SITE(46211), t73396, uint32_t(1)); }); }); ({ const Value t73398[] = {get(e_36855, NM(1960), SITE(46212))}; invoke(t73397, NM(334), SITE(46213), t73398, uint32_t(1)); }); }))); }); set(t73401, NM(2023), Value(t73400), SITE(46215)); t73400; }); });
}
}
if (truthy(({ const Value t73402[] = {get(e_36855, NM(2002), SITE(46216))}; call(G.isRival_4433, undefined, t73402, uint32_t(1)); }))) {
(void)({ Value t73403 = get(e_36855, NM(2002), SITE(46217)); f4799(s2_36853, t73403, get(o_36863, NM(239), SITE(46218)), car3_36856, e_36855); });
}
(void)({ const Value t73404 = o_36863; set(e_36855, NM(1182), t73404, SITE(46219)); t73404; });
(void)({ const Value t73405 = get(e_36855, NM(40), SITE(46220)); set(e_36855, NM(2033), t73405, SITE(46221)); t73405; });
(void)({ const Value t73406 = f4800(s2_36853, e_36855, me_36859, o_36863); set(e_36855, NM(2030), t73406, SITE(46222)); t73406; });
if (truthy(get(o_36863, NM(239), SITE(46223)))) {
{
({ const Value t73407 = get(s2_36853, NM(1839), SITE(46224)); const Value t73409 = get(t73407, NM(1940), SITE(46225)); const double t73410 = (num(t73409) + 1.0); set(t73407, NM(1940), Value(t73410), SITE(46226)); t73410; });
({ const Value t73411 = e_36855; const Value t73413 = get(t73411, NM(1940), SITE(46227)); const double t73414 = (num(t73413) + 1.0); set(t73411, NM(1940), Value(t73414), SITE(46228)); t73414; });
(void)({ const Value t73415 = get(e_36855, NM(799), SITE(46229)); ({ const Value t73416[] = {get(e_36855, NM(2002), SITE(46230))}; invoke(t73415, NM(5), SITE(46231), t73416, uint32_t(1)); }); });
(void)f4732(s2_36853, TX(2961), undefined);
if (truthy(({ const Value t73417[] = {get(e_36855, NM(2002), SITE(46232))}; call(G.isRival_4433, undefined, t73417, uint32_t(1)); }))) {
(void)f4732(s2_36853, TX(2962), made(SHAPE(768), {get(e_36855, NM(2002), SITE(46233))}));
}
(void)({ const Value t73418[] = {s2_36853, Value((less(get(s2_36853, NM(18), SITE(46234)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4404, undefined, t73418, uint32_t(2)); });
if (equal(get(e_36855, NM(9), SITE(46235)), TX(518))) {
(void)({ const Value t73419[] = {s2_36853, e_36855, TX(2726), Value(10.0)}; call(G.gain_4524, undefined, t73419, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t73420 = get(o_36863, NM(1957), SITE(46236)); set(e_36855, NM(1678), t73420, SITE(46237)); t73420; });
if (equal(get(e_36855, NM(9), SITE(46238)), TX(518))) {
(void)({ const Value t73421[] = {s2_36853, e_36855, get(e_36855, NM(2002), SITE(46239)), Value(10.0)}; call(G.gain_4524, undefined, t73421, uint32_t(4)); });
}
}
}
if (truthy(dead2_36862)) {
{
(void)({ const Value t73422 = get(e_36855, NM(1939), SITE(46240)); ({ const Value t73423[] = {dead2_36862}; invoke(t73422, NM(5), SITE(46241), t73423, uint32_t(1)); }); });
(void)({ const bool t73424 = true; set(e_36855, NM(1857), Value(t73424), SITE(46242)); t73424; });
}
}
bool last3_36864 = ({ Value t73425 = get(e_36855, NM(40), SITE(46243)); less(t73425, get(e_36855, NM(942), SITE(46244)), 3); });
if (truthy(({ const Value t73427 = ({ const Value t73426 = get(o_36863, NM(239), SITE(46245)); !truthy(t73426) ? t73426 : Value(!last3_36864); }); !truthy(t73427) ? t73427 : Value(!truthy(dead2_36862)); }))) {
{
(void)({ const Value t73428 = TX(3110); set(e_36855, NM(1717), t73428, SITE(46246)); t73428; });
return undefined;
}
}
if (truthy(({ const Value t73429 = get(o_36863, NM(239), SITE(46247)); !truthy(t73429) ? t73429 : Value(last3_36864); }))) {
{
(void)({ const bool t73430 = true; set(e_36855, NM(2024), Value(t73430), SITE(46248)); t73430; });
(void)({ const Value t73431 = TX(3120); set(e_36855, NM(1717), t73431, SITE(46249)); t73431; });
}
} else {
if (truthy(get(o_36863, NM(239), SITE(46250)))) {
{
(void)({ const Value t73432 = TX(3120); set(e_36855, NM(1717), t73432, SITE(46251)); t73432; });
(void)({ const Value t73433 = get(e_36855, NM(1939), SITE(46252)); ({ const Value t73434[] = {TX(3121)}; invoke(t73433, NM(5), SITE(46253), t73434, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73435 = TX(3119); set(e_36855, NM(1717), t73435, SITE(46254)); t73435; });
(void)({ const bool t73437 = ((((!!truthy(get(e_36855, NM(1994), SITE(46255))) && equal(get(e_36855, NM(40), SITE(46256)), Value(1.0))) && !truthy(get(e_36855, NM(2021), SITE(46257)))) && !truthy(dead2_36862)) && ({ Value t73436 = get(s2_36853, NM(864), SITE(46258)); less(t73436, get(e_36855, NM(1994), SITE(46259)), 3); })); set(e_36855, NM(2031), Value(t73437), SITE(46260)); t73437; });
if (last3_36864) {
(void)({ const bool t73438 = true; set(e_36855, NM(2034), Value(t73438), SITE(46261)); t73438; });
}
}
}
}
if ((equal(get(e_36855, NM(1717), SITE(46262)), TX(3120)) || !truthy(get(e_36855, NM(2031), SITE(46263))))) {
(void)({ const bool t73439 = false; set(e_36855, NM(2031), Value(t73439), SITE(46264)); t73439; });
}
return undefined;
}
// function 146591
Value w4865(const Call& c) { (void)c;     Value g_37093 = c[0]; 
return Value(equal(get(g_37093, NM(1865), SITE(47264)), TX(2695)));
}
// function 147616
Value w4940(const Call& c) { (void)c;     Value p2_37354 = c[0]; 
return ({ const Value t75063 = p2_37354; ({ const Value t75064[] = {Value(0.115), Value(0.014), Value(function(w4941, "", 1, {}, 2))}; invoke(t75063, NM(410), SITE(47649), t75064, uint32_t(3)); }); });
}
// function 148529
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const double X_37602 = num(c.fn->held_()[0]); const double fl_37606 = num(c.fn->held_()[1]); const Value t_37608 = c.fn->held_()[2]; const Value y_37612 = c.fn->held_()[3]; const Value f3_37609 = c.fn->held_()[4]; const Value HITS_37607 = c.fn->held_()[5];  Value p_37613 = c[0]; 
Value old3_37614 = ({ const Value t75577[] = {Value((X_37602 + 0.1)), Value(fl_37606), ({ const Value t75578[] = {t_37608, Value(1.15), Value(1.75)}; call(G.S16_4620, undefined, t75578, uint32_t(3)); })}; call(G.mix21_4617, undefined, t75577, uint32_t(3)); });
if (less(t_37608, Value(1.15), 0)) {
(void)({ const Value t75579 = p_37613; ({ const Value t75580[] = {old3_37614, y_37612, Value(function(w5004, "", 1, {}, 2)), Value((less(t_37608, Value(0.75), 1) ? ((-0.08) * num(f3_37609)) : ({ double t75585 = (0.03 * std::sin(((num(t_37608) - 0.16) * 60.0))); (t75585 * num(({ const Value t75581 = global(NM(39), SITE(48001)); ({ Arr* t75582 = array(1); spread(t75582, ({ const Value t75583 = HITS_37607; ({ const Value t75584[] = {Value(function(w5005, "", 1, {t_37608}, 2))}; invoke(t75583, NM(41), SITE(48002), t75584, uint32_t(1)); }); })); const Value t75582r = invoke(t75581, NM(260), SITE(48003), t75582->a, uint32_t(t75582->n)); keep(t75582); t75582r; }); }))); })))}; invoke(t75579, NM(410), SITE(48004), t75580, uint32_t(4)); }); });
} else {
(void)({ const Value t75586 = p_37613; ({ const Value t75587[] = {old3_37614, Value(0.02), Value(function(w5006, "", 1, {}, 2)), Value((-0.08))}; invoke(t75586, NM(410), SITE(48005), t75587, uint32_t(4)); }); });
}
if (less(t_37608, Value(1.7), 1)) {
(void)({ const Value t75588 = p_37613; ({ const Value t75589[] = {Value((X_37602 + 0.1)), y_37612, Value(function(w5007, "", 1, {}, 2))}; invoke(t75588, NM(410), SITE(48006), t75589, uint32_t(3)); }); });
}
return undefined;
}
// function 148551
Value w5012(const Call& c) { (void)c;   const bool old3_37637 = truthy(c.fn->held_()[0]); const Value i1_37623 = c.fn->held_()[1]; const Value i2_37624 = c.fn->held_()[2];  Value p2_37646 = c[0]; 
return f1717(p2_37646, (old3_37637 ? i1_37623 : i2_37624), made(SHAPE(792), {Value(0.0)}));
}
// function 149355
Value w5071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_37844 = c[0]; 
return ({ const Value t76162[] = {p3_37844, Value(0.14), TX(3822)}; call(G.spanner_1369, undefined, t76162, uint32_t(3)); });
}
// function 151194
Value w5217(const Call& c) { (void)c;     Value p3_38299 = c[0]; 
return ({ const Value t77630 = p3_38299; ({ const Value t77631[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4097), Value(0.005)}; invoke(t77630, NM(168), SITE(49076), t77631, uint32_t(3)); }); });
}
// function 151737
Value w5239(const Call& c) { (void)c;     Value p2_38368 = c[0]; 
(void)({ const Value t77834 = p2_38368; ({ const Value t77835[] = {TX(4114), TX(4105)}; invoke(t77834, NM(766), SITE(49162), t77835, uint32_t(2)); }); });
return undefined;
}
// function 151754
Value w5244(const Call& c) { (void)c;   const Value X_38371 = c.fn->held_()[0]; const double y02_38372 = num(c.fn->held_()[1]);  Value p_38380 = c[0]; 
return ({ const Value t77896 = p_38380; ({ const Value t77897[] = {X_38371, Value(y02_38372), Value(function(w5245, "", 1, {}, 2))}; invoke(t77896, NM(410), SITE(49186), t77897, uint32_t(3)); }); });
}
// view 151841
Value w5266(const Call& c) { (void)c;   const Value c1_38433 = c.fn->held_()[0]; const Value c3_38435 = c.fn->held_()[1]; const Value P14_38426 = c.fn->held_()[2]; const Value c22_38434 = c.fn->held_()[3]; const double hx7_38438 = num(c.fn->held_()[4]); const double hy2_38439 = num(c.fn->held_()[5]); const Value d_38425 = c.fn->held_()[6]; const Value G15_38427 = c.fn->held_()[7];  Value t_38440 = c[0]; 
return ((less(t_38440, c1_38433, 0) || less(t_38440, c3_38435, 1)) ? listed({add(get(P14_38426, NM(110), SITE(49286)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_38440, c22_38434, 0) ? listed({Value(hx7_38438), Value((hy2_38439 + 0.12)), Value(9.0)}) : (equal(get(d_38425, NM(117), SITE(49289)), TX(2500)) ? listed({add(get(G15_38427, NM(110), SITE(49287)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G15_38427, NM(110), SITE(49288)), Value(1.3), Value(5.0)}))));
}
// function 151940
Value w5282(const Call& c) { (void)c;   const double j_38492 = num(c.fn->held_()[0]);  Value p2_38496 = c[0]; 
{ double n3_38497 = 0.0;
for (; (n3_38497 < 3.0); (n3_38497 = (n3_38497 + 1.0))) {
(void)({ const Value t78130 = p2_38496; ({ const Value t78131[] = {Value(0.0), Value(((0.1 + (n3_38497 * 0.08)) + j_38492)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4151), Value((0.3 - (n3_38497 * 0.08))), TX(76)}), Value(0.012)}; invoke(t78130, NM(158), SITE(49343), t78131, uint32_t(7)); }); });
} }
return undefined;
}
// at 152045
Value w5322(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38611 = c.fn->held_()[0]; const Value P14_38610 = c.fn->held_()[1]; const double t0_38613 = num(c.fn->held_()[2]); const Value d_38609 = c.fn->held_()[3]; const double x02_38614 = num(c.fn->held_()[4]);  Value t_38621 = c[0]; 
double dx_38622 = f5319(t_38621); Value m3_38623 = ({ Value t78279 = listed({listed({Value(0.0), get(G15_38611, NM(110), SITE(49454)), TX(51), made(SHAPE(860), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G15_38611, NM(110), SITE(49455))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G15_38611, NM(514), SITE(49456))) - 0.3)), TX(916), made(SHAPE(874), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G15_38611, NM(514), SITE(49457))) - 0.3)), TX(978), made(SHAPE(874), {Value(1.0), Value((-1.0))})})}); f4980(t_38621, TX(2726), t78279, Value(object())); }); Value h4_38624 = ({ Value t78280 = listed({listed({Value(0.0), add(get(P14_38610, NM(272), SITE(49458)), Value(0.5)), TX(51)}), listed({Value(4.6), add(get(P14_38610, NM(272), SITE(49459)), Value(0.5)), TX(51)}), listed({Value(7.6), add(get(G15_38611, NM(512), SITE(49460)), Value(0.5)), TX(752)})}); f4980(t_38621, TX(4084), t78280, made(SHAPE(177), {Value((-1.0))})); });
return made(SHAPE(875), {made(SHAPE(876), {Value(dx_38622), Value(less(t_38621, Value(5.0), 0)), Value((dx_38622 / num(get(get(G15_38611, NM(336), SITE(49461)), NM(108), SITE(49462))))), Value((dx_38622 / num(get(get(G15_38611, NM(336), SITE(49463)), NM(108), SITE(49464))))), Value(0.0), Value(true), ({ const Value t78281[] = {Value(0.035), Value(G.UP_4797), ({ const Value t78282[] = {t_38621, Value(t0_38613), Value((t0_38613 + 0.25))}; call(G.S19_4773, undefined, t78282, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78281, uint32_t(3)); }), Value((less(t_38621, Value(t0_38613), 0) ? (0.012 * std::sin((num(t_38621) * 40.0))) : 0.0))}), ({ const Value t78283 = listed({(truthy(get(m3_38623, NM(908), SITE(49465))) ? null : m3_38623), h4_38624}); ({ const Value t78284[] = {global(NM(481), SITE(49466))}; invoke(t78283, NM(4), SITE(49467), t78284, uint32_t(1)); }); }), (less(t_38621, Value(t0_38613), 0) ? listed({({ const Value t78285[] = {d_38609, G15_38611, Value(0.035), Value(dx_38622), Value(0.0), made(SHAPE(872), {Value(1.0), t_38621})}; call(G.ghost_4798, undefined, t78285, uint32_t(6)); })}) : listed({({ const Value t78286[] = {d_38609, G15_38611, Value(G.UP_4797), Value(dx_38622), Value(0.0), made(SHAPE(860), {Value(1.0)})}; call(G.ghost_4798, undefined, t78286, uint32_t(6)); })})), (less(t_38621, Value(t0_38613), 0) ? Value(array()) : listed({Value(function(w5323, "", 1, {t_38621, Value(t0_38613), Value(x02_38614), G15_38611}, 2))})), Value(function(w5325, "fx", 2, {t_38621, Value(t0_38613), Value(x02_38614), G15_38611}, 2))});
}
// function 152111
Value w5347(const Call& c) { (void)c;     Value p3_38693 = c[0]; 
return ({ const Value t78421 = p3_38693; ({ const Value t78422[] = {Value(0.0), Value(0.28), Value(function(w5348, "", 1, {}, 2))}; invoke(t78421, NM(410), SITE(49572), t78422, uint32_t(3)); }); });
}
// function 152111
Value w5348(const Call& c) { (void)c;     Value p4_38694 = c[0]; 
return f1719(p4_38694, undefined);
}
// at 152283
Value w5395(const Call& c) { Globals& G = *now_; (void)c;   const double b_38822 = num(c.fn->held_()[0]); const double a2_38821 = num(c.fn->held_()[1]); const Value from3_38832 = c.fn->held_()[2]; const double go4_38827 = num(c.fn->held_()[3]); const double top2_38828 = num(c.fn->held_()[4]); const Value G15_38820 = c.fn->held_()[5]; const Value x02_38825 = c.fn->held_()[6]; const Value x12_38826 = c.fn->held_()[7]; const Value tall_38831 = c.fn->held_()[8]; const double m3_38830 = num(c.fn->held_()[9]); const double c2_38823 = num(c.fn->held_()[10]); const double d_38824 = num(c.fn->held_()[11]); const double back4_38833 = num(c.fn->held_()[12]); const double low9_38829 = num(c.fn->held_()[13]);  Value t_38834 = c[0]; 
if (less(t_38834, Value(b_38822), 0)) {
{
Value u2_38837 = ({ const Value t78730[] = {Value(((num(t_38834) - a2_38821) / (b_38822 - a2_38821)))}; call(G.clamp39_4816, undefined, t78730, uint32_t(1)); }); Value x2_38838 = add(from3_38832, Value((go4_38827 * num(u2_38837))));
return made(SHAPE(897), {x2_38838, Value(top2_38828), Value(1.0), (less(t_38834, Value(a2_38821), 0) ? (less(get(G15_38820, NM(407), SITE(49776)), Value(2.1), 1) ? listed({listed({Value((num(x02_38825) - 0.3)), add(x12_38826, Value(0.3)), tall_38831, add(get(G15_38820, NM(407), SITE(49775)), Value(0.3))})}) : Value(array())) : ({ Arr* t78731 = array(2); spread(t78731, (less(get(G15_38820, NM(407), SITE(49778)), Value(2.1), 1) ? listed({listed({Value((num(x02_38825) - 0.3)), add(x12_38826, Value(0.3)), tall_38831, add(get(G15_38820, NM(407), SITE(49777)), Value(0.3))})}) : Value(array()))); t78731->push(listed({Value((num(x02_38825) - 0.3)), x2_38838, Value((m3_38830 - 0.08)), tall_38831})); Value{t78731}; }))});
}
}
Value u_38835 = ({ const Value t78732[] = {Value(((num(t_38834) - c2_38823) / (d_38824 - c2_38823)))}; call(G.clamp39_4816, undefined, t78732, uint32_t(1)); }); double x_38836 = (back4_38833 + (go4_38827 * num(u_38835)));
return made(SHAPE(897), {Value(x_38836), Value(low9_38829), Value(0.0), (less(t_38834, Value(d_38824), 0) ? listed({listed({Value((num(x02_38825) - 0.3)), add(x12_38826, Value(0.3)), Value((m3_38830 - 0.08)), add(get(G15_38820, NM(407), SITE(49779)), Value(0.3))}), listed({Value((num(x02_38825) - 0.3)), Value(x_38836), Value((-0.2)), Value((m3_38830 + 0.06))})}) : null)});
}
// function 152505
Value w5423(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38995 = c.fn->held_()[0]; const Value hx7_38981 = c.fn->held_()[1]; const Value hy2_38982 = c.fn->held_()[2]; const Value G15_38977 = c.fn->held_()[3]; const bool off3_38996 = truthy(c.fn->held_()[4]); const Value ox_38999 = c.fn->held_()[5]; const Value oy_39001 = c.fn->held_()[6]; const Value r_38983 = c.fn->held_()[7]; const Value n3_38978 = c.fn->held_()[8]; const Value c2_38976 = c.fn->held_()[9]; const Value nx_39003 = c.fn->held_()[10]; const Value ny_39004 = c.fn->held_()[11]; const double wait_38986 = num(c.fn->held_()[12]);  Value p_39012 = c[0]; 
if (less(t_38995, Value(0.95), 0)) {
(void)({ const Value t79024[] = {p_39012, hx7_38981, hy2_38982, t_38995, Value(0.054), Value(equal(get(G15_38977, NM(9), SITE(49963)), TX(1216)))}; call(G.nuts_4837, undefined, t79024, uint32_t(6)); });
}
if (off3_38996) {
{
if (less(ox_38999, add(hx7_38981, Value(5.0)), 0)) {
{
if (less(oy_39001, add(r_38983, Value(0.02)), 0)) {
(void)({ const Value t79025 = p_39012; ({ const Value t79026[] = {ox_38999, Value(0.0), Value(function(w5424, "", 1, {}, 2))}; invoke(t79025, NM(410), SITE(49964), t79026, uint32_t(3)); }); });
}
(void)({ const Value t79027 = p_39012; ({ const Value t79028[] = {ox_38999, oy_39001, Value(function(w5425, "", 1, {G15_38977, n3_38978, ox_38999, hx7_38981, r_38983, c2_38976}, 2))}; invoke(t79027, NM(410), SITE(49965), t79028, uint32_t(3)); }); });
}
}
}
}
if (less(t_38995, Value(2.98), 0)) {
{
(void)({ const Value t79029 = p_39012; ({ const Value t79030[] = {nx_39003, Value(0.0), Value(function(w5426, "", 1, {t_38995}, 2))}; invoke(t79029, NM(410), SITE(49966), t79030, uint32_t(3)); }); });
(void)({ const Value t79031 = p_39012; ({ const Value t79032[] = {nx_39003, ny_39004, Value(function(w5427, "", 1, {G15_38977, n3_38978, nx_39003, Value(wait_38986), r_38983, c2_38976}, 2))}; invoke(t79031, NM(410), SITE(49967), t79032, uint32_t(3)); }); });
}
}
return undefined;
}
// fit2 152712
Value f5484(Value c2_39206) { Globals& G = *now_; 
const Value t79370 = c2_39206; needObject(t79370); Value G15_39207 = get(t79370, NM(404), SITE(50142)); Value d_39208 = ({ const Value t79371[] = {G15_39207}; call(G.side6_4838, undefined, t79371, uint32_t(1)); }); Value mx_39209 = ({ const Value t79372[] = {G15_39207}; call(G.lean4_4839, undefined, t79372, uint32_t(1)); }); bool gas_39210 = equal(get(c2_39206, NM(1254), SITE(50143)), TX(4263)); Value y_39211 = get(G15_39207, NM(2074), SITE(50144));
if (truthy(({ const bool t79373 = gas_39210; !t79373 ? Value(t79373) : get(G15_39207, NM(839), SITE(50145)); }))) {
return f5480(c2_39206);
}
return made(SHAPE(805), {TX(4260), listed({Value((num(mx_39209) - (num(d_39208) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_39206, NM(889), SITE(50146)), TX(4260)})}), ({ Arr* t79374 = array(3); t79374->push(listed({Value(0.06), TX(4259)})); spread(t79374, ({ const Value t79375[] = {({ const Value t79376[] = {Value(1.72), Value(3.2)}; call(G.backs2_4609, undefined, t79376, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79375, uint32_t(2)); })); t79374->push(listed({Value(3.83), TX(4253)})); Value{t79374}; }), Value(function(w5485, "at", 1, {c2_39206, mx_39209, d_39208, y_39211, Value(gas_39210)}, 0))});
}
Value w5484(const Call& c) { (void)c;  return Value(f5484(c[0])); }
// at 152866
Value w5518(const Call& c) { (void)c;   const Value a2_39338 = c.fn->held_()[0]; const Value c2_39335 = c.fn->held_()[1];  Value t_39341 = c[0]; 
return (less(t_39341, Value(4.0), 0) ? ({ const Value t79600 = a2_39338; ({ const Value t79601[] = {t_39341}; invoke(t79600, NM(6), SITE(50285), t79601, uint32_t(1)); }); }) : (less(t_39341, Value(5.4), 0) ? ({ const Value t79602 = a2_39338; ({ const Value t79603[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_39341) - 4.0) / 1.4)))))}; invoke(t79602, NM(6), SITE(50286), t79603, uint32_t(1)); }); }) : made(SHAPE(946), {made(SHAPE(947), {Value((less(t_39341, Value(5.6), 1) ? (0.008 * std::sin((num(t_39341) * 66.0))) : 0.0)), Value(less(t_39341, Value(6.2), 1))}), listed({({ Value t79604 = get(c2_39335, NM(889), SITE(50287)); Value t79605 = listed({listed({Value(5.4), add(element(get(a2_39338, NM(296), SITE(50288)), 0.0), Value(0.3)), TX(652)}), listed({Value(6.8), add(element(get(a2_39338, NM(296), SITE(50289)), 0.0), Value(0.3)), TX(806)})}); f4980(t_39341, t79604, t79605, made(SHAPE(177), {Value((-1.0))})); })}), (less(t_39341, Value(6.0), 1) ? made(SHAPE(732), {Value((num(t_39341) - 6.0))}) : null)})));
}
// street8 155451
Value f5588(Value c2_39661, Value d_39662) { Globals& G = *now_; 
const Value t80206 = c2_39661; needObject(t80206); Value P14_39663 = get(t80206, NM(614), SITE(50761)); Value G15_39664 = get(t80206, NM(404), SITE(50762)); Value e_39665 = ({ const Value t80211 = ({ Value t80208; t80208 = ({ const Value t80210 = get(({ Value t80209 = G.ART_1167; element(t80209, get(G15_39664, NM(92), SITE(50763))); }), NM(1030), SITE(50764)); if (t80210.none()) goto L80207; element(t80210, 0.0); }); L80207: t80208; }); truthy(t80211) ? t80211 : made(SHAPE(73), {get(G15_39664, NM(514), SITE(50765)), Value(0.3)}); }); Value a2_39666 = ({ const Value t80212[] = {P14_39663, Value(1.9)}; call(G.spot5_4949, undefined, t80212, uint32_t(2)); }); Value b_39667 = ({ const Value t80214 = get(d_39662, NM(527), SITE(50766)); truthy(t80214) ? t80214 : ({ const Value t80213[] = {get(d_39662, NM(398), SITE(50767))}; call(G.HOST_4904, undefined, t80213, uint32_t(1)); }); }); double cut3_39668 = 1.9; double len_39669 = 6.4;
return made(SHAPE(851), {Value(len_39669), listed({Value(cut3_39668)}), listed({Value(0.62)}), Value((len_39669 - 0.1)), Value(function(w5589, "view", 1, {Value(cut3_39668), e_39665, G15_39664, a2_39666}, 2)), listed({listed({Value((cut3_39668 + 0.9)), TX(4084), TX(4156)})}), listed({listed({Value((cut3_39668 + 0.3)), TX(4124), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(955), Value(0.0), Value(0.1)})}), Value(function(w5590, "at", 1, {a2_39666, b_39667, Value(cut3_39668), e_39665}, 0))});
}
// function 155806
Value w5630(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39825 = c.fn->held_()[0]; const Value s2_39826 = c.fn->held_()[1]; const Value n3_39827 = c.fn->held_()[2]; const Value show3_39828 = c.fn->held_()[3];   
return ({ Value t80453 = G.coatOf_4413; Value t80454 = G.CLASSES_4370; f5624(a2_39825, s2_39826, n3_39827, t80453, t80454, show3_39828, G.homeOf_4734); });
}
// setRule 161554
Value f5686(Value k_40030, Value v_40031) { Globals& G = *now_; 
if (truthy(({ const Value t81139 = get(G.S36_5175, NM(2191), SITE(51697)); !truthy(t81139) ? t81139 : Value(!truthy(({ const Value t81137 = G.OURS3_5296; ({ const Value t81138[] = {k_40030}; invoke(t81137, NM(249), SITE(51698), t81138, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_40030, TX(242)) && equal(get(G.S36_5175, NM(1000), SITE(51699)), TX(15)))) {
{
if ((!truthy(v_40031) || equal(v_40031, call(G.boxNow_5225, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t81140 = v_40031; set(G.S36_5175, NM(2261), t81140, SITE(51700)); t81140; });
(void)({ const Value t81141 = G.store4_4106; ({ const Value t81142[] = {TX(4464), v_40031}; invoke(t81141, NM(162), SITE(51701), t81142, uint32_t(2)); }); });
if (truthy(get(G.S36_5175, NM(2191), SITE(51702)))) {
{
(void)f5656();
(void)f5693();
}
} else {
(void)f5684(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5175, NM(2217), SITE(51703)), k_40030), v_40031)) {
return undefined;
}
(void)({ const Value t81143 = v_40031; put(get(G.S36_5175, NM(2217), SITE(51704)), k_40030, t81143); t81143; });
if (truthy(({ const Value t81146 = ({ const Value t81144 = G.TASTE_3783; ({ const Value t81145[] = {k_40030}; invoke(t81144, NM(249), SITE(51705), t81145, uint32_t(1)); }); }); !truthy(t81146) ? t81146 : Value(!equal(k_40030, TX(501))); }))) {
{
(void)({ const Value t81147 = G.store4_4106; ({ const Value t81148[] = {TX(4462), (truthy(get(G.S36_5175, NM(2191), SITE(51711))) ? ({ Value t81151 = get(G.runs3_5354, NM(1362), SITE(51708)); ({ const Value t81150 = ({ Obj* t81149 = object(2); copyInto(t81149, get(get(G.runs3_5354, NM(1362), SITE(51706)), NM(2217), SITE(51707))); { const Name k_ = nameOf(k_40030); t81149->put(k_, v_40031); } Value{t81149}; }); set(t81151, NM(2217), t81150, SITE(51709)); t81150; }); }) : get(G.S36_5175, NM(2217), SITE(51710)))}; invoke(t81147, NM(162), SITE(51712), t81148, uint32_t(2)); }); });
if ((!truthy(v_40031) && equal(k_40030, TX(4465)))) {
(void)({ const Value t81152[] = {Value(false)}; call(G.hand4_5237, undefined, t81152, uint32_t(1)); });
}
(void)f5656();
(void)f5693();
return undefined;
}
}
(void)f5684(undefined);
return undefined;
}
Value w5686(const Call& c) { (void)c;  return Value(f5686(c[0], c[1])); }
// function 162069
Value w5695(const Call& c) { Globals& G = *now_; (void)c;     Value b_40045 = c[0]; 
return ({ const bool t81334 = !equal(b_40045, G.body2_5149); !t81334 ? Value(t81334) : ({ const Value t81331 = get(b_40045, NM(43), SITE(51893)); ({ const Value t81332[] = {TX(2376), Value(({ Value t81333 = get(get(b_40045, NM(2256), SITE(51894)), NM(2266), SITE(51895)); equal(t81333, get(G.S36_5175, NM(2266), SITE(51896))); }))}; invoke(t81331, NM(44), SITE(51897), t81332, uint32_t(2)); }); }); });
}
// learn 292
Value w5781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_40253 = c[0]; 
Value f3_40254 = get(self, NM(436), SITE(53272));
(void)({ const Value t82571 = f3_40254; ({ const Value t82572[] = {d_40253}; invoke(t82571, NM(5), SITE(53273), t82572, uint32_t(1)); }); });
if (less(lengthOf(f3_40254, SITE(53274)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_40255 = ({ const Value t82574 = ({ const Value t82573 = f3_40254; invoke(t82573, NM(197), SITE(53275), nullptr, uint32_t(0)); }); ({ const Value t82575[] = {Value(function(w5782, "", 2, {}, 2))}; invoke(t82574, NM(21), SITE(53276), t82575, uint32_t(1)); }); });
if (({ Value t82576 = lengthOf(f3_40254, SITE(53277)); less(t82576, Value(G.N_14), 1); })) {
(void)({ const Value t82577 = f3_40254; invoke(t82577, NM(208), SITE(53278), nullptr, uint32_t(0)); });
}
return element(l_40255, 1.0);
}
// lively 617
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     Value k_40377 = c[0]; 
return Value((equal(element(G.set_72, k_40377), Value(2.0)) || (equal(element(G.set_72, k_40377), Value(1.0)) && !truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))))));
}
// smear 812
Value w5836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_40462 = c[0]; 
return Value((truthy(({ const Value t83065 = get(self, NM(81), SITE(53652)); !truthy(t83065) ? t83065 : ({ const Value t83064[] = {TX(4681)}; call(G.lively_74, undefined, t83064, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(150), SITE(53651)))) * 0.02) * num(k_40462)) : 0.0));
}
// tankOf 1199
Value w5868(const Call& c) { (void)c;     Value v_40799 = c[0]; 
double max13_40800 = (less(get(v_40799, NM(2417), SITE(54100)), Value(7000.0), 1) ? 300.0 : (less(get(v_40799, NM(500), SITE(54099)), Value(25.0), 1) ? 180.0 : (less(get(v_40799, NM(2417), SITE(54098)), Value(140.0), 0) ? 6.0 : (less(get(v_40799, NM(2417), SITE(54097)), Value(420.0), 0) ? 17.0 : (less(get(v_40799, NM(2417), SITE(54096)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1036), {({ const Value t83601 = get(v_40799, NM(1973), SITE(54101)); truthy(t83601) ? t83601 : Value(max13_40800); }), Value(Jmin(num(({ const Value t83602 = get(v_40799, NM(1973), SITE(54102)); truthy(t83602) ? t83602 : Value(max13_40800); })), Jround((max13_40800 * 0.25))))});
}
// flanks 1681
Value w5915(const Call& c) { Globals& G = *now_; (void)c;     Value w_40965 = c[0]; 
return (truthy(get(G.HUD_143, NM(1562), SITE(54628))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t84122 = ({ const Value t84121 = get(G.low_140, NM(2255), SITE(54626)); !truthy(t84121) ? t84121 : call(G.held_141, undefined, nullptr, uint32_t(0)); }); !truthy(t84122) ? t84122 : get(G.EYE_147, NM(2191), SITE(54627)); })) ? listed({Value(((num(({ const Value t84117[] = {w_40965}; call(G.flank_144, undefined, t84117, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t84118[] = {w_40965}; call(G.flank_144, undefined, t84118, uint32_t(1)); }), (truthy(({ const Value t84120 = get(G.low_140, NM(2255), SITE(54625)); !truthy(t84120) ? t84120 : Value(!truthy(call(G.held_141, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t84119[] = {w_40965}; call(G.flank_144, undefined, t84119, uint32_t(1)); }))})));
}
// back 3131
Value w6067(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value SANS3_41255 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2];  Value p_41853 = c[0]; Value S37_41854 = c[1]; Value D9_41855 = c[2]; 
Value W8_41856 = TX(5185);
(void)({ const Value t86247 = p_41853; ({ const Value t86248[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t86249 = p_41853; ({ const Value t86250[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5186), TX(5025), TX(4874)}; invoke(t86249, NM(1043), SITE(56029), t86250, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t86247, NM(212), SITE(56030), t86248, uint32_t(8)); }); });
for (Walk t86251(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t86251.next();) { const Value t86252 = listOf(t86251.now()); Value a2_41857 = element(t86252, 0.0); Value b_41858 = element(t86252, 1.0);
{
(void)({ const Value t86253 = p_41853; ({ const Value t86254[] = {a2_41857, b_41858, Value(4.4), TX(5188)}; invoke(t86253, NM(215), SITE(56031), t86254, uint32_t(4)); }); });
(void)({ const Value t86255 = p_41853; ({ const Value t86256[] = {Value((num(a2_41857) - 0.6)), Value((num(b_41858) - 0.8)), Value(2.6), TX(5034)}; invoke(t86255, NM(215), SITE(56032), t86256, uint32_t(4)); }); });
}
}
(void)({ const Value t86257 = p_41853; ({ const Value t86258[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t86259 = p_41853; ({ const Value t86260[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(3816), TX(5189)}; invoke(t86259, NM(1043), SITE(56033), t86260, uint32_t(6)); }); })}; invoke(t86257, NM(215), SITE(56034), t86258, uint32_t(4)); }); });
(void)({ const Value t86261 = p_41853; ({ const Value t86262[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(4818)}; invoke(t86261, NM(215), SITE(56035), t86262, uint32_t(4)); }); });
(void)({ const Value t86263 = p_41853; ({ const Value t86264[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(238), TX(5190)}; invoke(t86263, NM(661), SITE(56036), t86264, uint32_t(5)); }); });
(void)({ const Value t86265 = p_41853; ({ const Value t86266[] = {S37_41854, Value(85.0), made(SHAPE(1094), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_41856, W8_41856, TX(5191)}), Value(5.0), TX(5093)})}; invoke(t86265, NM(2465), SITE(56037), t86266, uint32_t(3)); }); });
(void)({ const Value t86267 = p_41853; ({ const Value t86268[] = {S37_41854, Value(60.0), Value(16.0), W8_41856, made(SHAPE(1068), {made(SHAPE(1042), {Value(0.54), Value(0.13), Value(1.0)}), TX(5192)})}; invoke(t86267, NM(2466), SITE(56038), t86268, uint32_t(5)); }); });
(void)({ const Value t86269 = p_41853; ({ const Value t86270[] = {add(TX(5081), get(S37_41854, NM(2467), SITE(56039))), Value((-48.0)), Value(34.0), Value(7.4), TX(5193), made(SHAPE(1071), {Value(56.0)})}; invoke(t86269, NM(570), SITE(56040), t86270, uint32_t(6)); }); });
for (Walk t86271(listed({listed({Value((-49.0)), TX(3581), listed({TX(33), TX(5194), TX(4023)})}), listed({Value(47.0), TX(4795), listed({TX(3779), TX(5195), TX(5196)})})})); t86271.next();) { const Value t86272 = listOf(t86271.now()); Value y_41859 = element(t86272, 0.0); Value s2_41860 = element(t86272, 1.0); Value l_41861 = element(t86272, 2.0);
{
(void)({ const Value t86273 = p_41853; ({ const Value t86274[] = {Value(106.0), y_41859, Value(44.0), ({ const Value t86275 = p_41853; ({ const Value t86276[] = {Value(0.0), Value((num(y_41859) - 44.0)), Value(0.0), add(y_41859, Value(44.0)), TX(3816), TX(5189)}; invoke(t86275, NM(1043), SITE(56041), t86276, uint32_t(6)); }); })}; invoke(t86273, NM(215), SITE(56042), t86274, uint32_t(4)); }); });
(void)({ const Value t86277 = p_41853; ({ const Value t86278[] = {Value(106.0), y_41859, Value(41.4), TX(4818)}; invoke(t86277, NM(215), SITE(56043), t86278, uint32_t(4)); }); });
(void)({ const Value t86279 = p_41853; ({ const Value t86280[] = {Value(106.0), y_41859, Value(40.0), TX(238), TX(5190)}; invoke(t86279, NM(661), SITE(56044), t86280, uint32_t(5)); }); });
{ double k_41862 = 0.0;
for (; (k_41862 <= 8.0); (k_41862 = (k_41862 + 1.0))) {
{
Value w_41863 = ({ const Value t86282[] = {Value(((-120.0) + (30.0 * k_41862)))}; call(clk2_41242, undefined, t86282, uint32_t(1)); }); double c2_41864 = std::cos(num(w_41863)); double q2_41865 = std::sin(num(w_41863)); bool b_41866 = (Jmod(k_41862, 4.0) == 0.0);
(void)({ const Value t86283 = p_41853; ({ const Value t86284[] = {W8_41856, Value((b_41866 ? 2.2 : 1.1)), Value((106.0 + (c2_41864 * 37.0))), add(y_41859, Value((q2_41865 * 37.0))), Value((106.0 + (c2_41864 * (b_41866 ? 30.0 : 33.0)))), add(y_41859, Value((q2_41865 * (b_41866 ? 30.0 : 33.0))))}; invoke(t86283, NM(204), SITE(56045), t86284, uint32_t(6)); }); });
if (b_41866) {
(void)({ const Value t86285 = p_41853; ({ const Value t86286[] = {Value(toStr(Value(Jround(num(element(l_41861, (k_41862 / 4.0))))))), Value((106.0 + (c2_41864 * 20.0))), ({ Value t86287 = add(y_41859, Value((q2_41865 * 20.0))); add(t86287, Value(((k_41862 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_41856, ({ Obj* t86288 = object(2); copyInto(t86288, SANS3_41255); t86288->put(NM(2435), Value(17.0)); Value{t86288}; })}; invoke(t86285, NM(2464), SITE(56046), t86286, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86289 = p_41853; ({ const Value t86290[] = {s2_41860, Value(106.0), add(y_41859, Value(25.0)), Value(6.4), TX(5193), made(SHAPE(1079), {Value(5.0), Value(30.0)})}; invoke(t86289, NM(570), SITE(56047), t86290, uint32_t(6)); }); });
}
}
(void)({ const Value t86291 = p_41853; ({ const Value t86292[] = {Value((-80.0)), Value(50.0), Value(64.0), Value(19.0), Value(1.5), TX(5197), TX(5198), Value(0.7)}; invoke(t86291, NM(212), SITE(56048), t86292, uint32_t(8)); }); });
(void)({ const Value t86293 = p_41853; ({ const Value t86294[] = {TX(5198), Value(1.0), Value((-66.5)), Value(51.0), Value((-66.5)), Value(68.0)}; invoke(t86293, NM(204), SITE(56049), t86294, uint32_t(6)); }); });
(void)({ const Value t86295 = p_41853; ({ const Value t86296[] = {get(U2_41253, NM(97), SITE(56050)), Value((-30.0)), Value(59.5), Value(5.6), TX(5199), made(SHAPE(1079), {Value(5.0), Value(20.0)})}; invoke(t86295, NM(570), SITE(56051), t86296, uint32_t(6)); }); });
return undefined;
}
// back 3399
Value w6088(const Call& c) { (void)c; Value self = c.self;  const Value U2_41253 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value SANS3_41255 = c.fn->held_()[2];  Value p_42026 = c[0]; Value S37_42027 = c[1]; Value D9_42028 = c[2]; 
Value Y_42029 = TX(5258); Value A3_42030 = TX(5259); Value W8_42031 = TX(2416);
(void)({ const Value t86665 = p_42026; ({ const Value t86666[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t86667 = p_42026; ({ const Value t86668[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(4994), TX(5260), TX(5261)}; invoke(t86667, NM(1043), SITE(56262), t86668, uint32_t(7)); }); }), TX(4895), Value(1.2)}; invoke(t86665, NM(212), SITE(56263), t86666, uint32_t(8)); }); });
for (Walk t86669(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t86669.next();) { const Value t86670 = listOf(t86669.now()); Value a2_42037 = element(t86670, 0.0); Value b_42038 = element(t86670, 1.0);
(void)({ const Value t86671 = p_42026; ({ const Value t86672[] = {a2_42037, b_42038, Value(3.8), add(a2_42037, b_42038)}; invoke(t86671, NM(2479), SITE(56264), t86672, uint32_t(4)); }); });
}
(void)({ const Value t86673 = p_42026; ({ const Value t86674[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t86675 = p_42026; ({ const Value t86676[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5262), TX(4945)}; invoke(t86675, NM(1043), SITE(56265), t86676, uint32_t(6)); }); })}; invoke(t86673, NM(215), SITE(56266), t86674, uint32_t(4)); }); });
(void)({ const Value t86677 = p_42026; ({ const Value t86678[] = {Value(76.0), Value(2.0), Value(91.0), TX(4904)}; invoke(t86677, NM(215), SITE(56267), t86678, uint32_t(4)); }); });
(void)({ const Value t86679 = p_42026; ({ const Value t86680[] = {Value(76.0), Value(2.0), Value(88.0), TX(4884), TX(5190)}; invoke(t86679, NM(661), SITE(56268), t86680, uint32_t(5)); }); });
(void)({ const Value t86681 = p_42026; ({ const Value t86682[] = {S37_42027, get(S37_42027, NM(1079), SITE(56269)), get(S37_42027, NM(260), SITE(56270)), Value(84.0), Value(5.0), TX(5263)}; invoke(t86681, NM(881), SITE(56271), t86682, uint32_t(6)); }); });
(void)({ const Value t86683 = p_42026; ({ const Value t86684[] = {S37_42027, Value(84.0), made(SHAPE(1094), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_42029, Y_42029, TX(5264)}), Value(5.0), TX(5093)})}; invoke(t86683, NM(2465), SITE(56272), t86684, uint32_t(3)); }); });
(void)({ const Value t86685 = p_42026; ({ const Value t86686[] = {S37_42027, Value(60.0), Value(17.0), Y_42029, made(SHAPE(1068), {made(SHAPE(1042), {Value(0.56), Value(0.14), Value(1.0)}), TX(5192)})}; invoke(t86685, NM(2466), SITE(56273), t86686, uint32_t(5)); }); });
(void)({ const Value t86687 = p_42026; ({ const Value t86688[] = {add(TX(4883), get(S37_42027, NM(2467), SITE(56274))), Value(76.0), Value((-26.0)), Value(7.0), TX(5265), made(SHAPE(1071), {Value(54.0)})}; invoke(t86687, NM(570), SITE(56275), t86688, uint32_t(6)); }); });
(void)({ const Value t86689 = p_42026; ({ const Value t86690[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5266), TX(5267), Value(1.0)}; invoke(t86689, NM(212), SITE(56276), t86690, uint32_t(8)); }); });
(void)({ const Value t86691 = p_42026; ({ const Value t86692[] = {get(U2_41253, NM(97), SITE(56277)), Value(100.0), Value(62.0), Value(6.4), TX(5268), made(SHAPE(102), {Value(5.0)})}; invoke(t86691, NM(570), SITE(56278), t86692, uint32_t(6)); }); });
(void)({ const Value t86693 = p_42026; ({ const Value t86694[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t86695 = p_42026; ({ const Value t86696[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5262), TX(4945)}; invoke(t86695, NM(1043), SITE(56279), t86696, uint32_t(6)); }); })}; invoke(t86693, NM(215), SITE(56280), t86694, uint32_t(4)); }); });
(void)({ const Value t86697 = p_42026; ({ const Value t86698[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(4904)}; invoke(t86697, NM(215), SITE(56281), t86698, uint32_t(4)); }); });
(void)({ const Value t86699 = p_42026; ({ const Value t86700[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(4884), TX(5190)}; invoke(t86699, NM(661), SITE(56282), t86700, uint32_t(5)); }); });
{ double k_42039 = 0.0;
for (; (k_42039 <= 20.0); (k_42039 = (k_42039 + 1.0))) {
{
Value w_42040 = ({ const Value t86702[] = {Value(((-60.0) + (12.0 * k_42039)))}; call(clk2_41242, undefined, t86702, uint32_t(1)); }); double c2_42041 = std::cos(num(w_42040)); double s2_42042 = std::sin(num(w_42040)); bool b_42043 = (Jmod(k_42039, 5.0) == 0.0);
(void)({ const Value t86703 = p_42026; ({ const Value t86704[] = {((k_42039 > 13.0) ? TX(5263) : A3_42030), Value((b_42043 ? 2.8 : 1.2)), Value(((-120.0) + (c2_42041 * 49.0))), Value(((-30.0) + (s2_42042 * 49.0))), Value(((-120.0) + (c2_42041 * (b_42043 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_42042 * (b_42043 ? 40.0 : 44.0))))}; invoke(t86703, NM(204), SITE(56283), t86704, uint32_t(6)); }); });
if (b_42043) {
(void)({ const Value t86705 = p_42026; ({ const Value t86706[] = {({ Value t86707 = listed({TX(33), TX(5269), TX(4346), TX(5270), TX(5271)}); element(t86707, (k_42039 / 5.0)); }), Value(((-120.0) + (c2_42041 * 29.0))), Value(((-30.0) + (s2_42042 * 29.0))), Value(11.0), A3_42030, ({ Obj* t86708 = object(2); copyInto(t86708, SANS3_41255); t86708->put(NM(2435), Value(20.0)); Value{t86708}; })}; invoke(t86705, NM(2464), SITE(56284), t86706, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t86709 = p_42026; ({ const Value t86710[] = {TX(2829), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5272)}; invoke(t86709, NM(570), SITE(56285), t86710, uint32_t(5)); }); });
for (Walk t86711(listed({listed({Value((-150.0)), Value(5.0), TX(4795)}), listed({Value((-92.0)), Value(5.0), TX(5273)})})); t86711.next();) { const Value t86712 = listOf(t86711.now()); Value x_42044 = element(t86712, 0.0); Value n3_42045 = element(t86712, 1.0); Value l_42046 = element(t86712, 2.0);
{
(void)({ const Value t86713 = p_42026; ({ const Value t86714[] = {x_42044, Value(62.0), Value(27.0), ({ const Value t86715 = p_42026; ({ const Value t86716[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5262), TX(4945)}; invoke(t86715, NM(1043), SITE(56286), t86716, uint32_t(6)); }); })}; invoke(t86713, NM(215), SITE(56287), t86714, uint32_t(4)); }); });
(void)({ const Value t86717 = p_42026; ({ const Value t86718[] = {x_42044, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1098), {n3_42045, l_42046, W8_42031, TX(4844), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t86717, NM(1114), SITE(56288), t86718, uint32_t(6)); }); });
}
}
(void)({ const Value t86719 = p_42026; ({ const Value t86720[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5266), TX(5267), Value(1.0)}; invoke(t86719, NM(212), SITE(56289), t86720, uint32_t(8)); }); });
(void)f6089(TX(5274), Value((-44.0)), Value((-42.0)), 38.0, p_42026);
for (Walk t86721(get(self, NM(154), SITE(56290))); t86721.next();) { const Value t86722 = listOf(t86721.now()); Value x_42047 = element(t86722, 0.0); Value y_42048 = element(t86722, 1.0); Value s2_42049 = element(t86722, 3.0);
(void)f6089(s2_42049, x_42047, add(y_42048, Value(15.4)), 38.0, p_42026);
}
(void)({ const Value t86723 = p_42026; ({ const Value t86724[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5266), TX(5267), Value(1.0)}; invoke(t86723, NM(212), SITE(56291), t86724, uint32_t(8)); }); });
return undefined;
}
// figs 4788
Value w6170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42552 = c[0]; Value px3_42553 = c[1]; Value py2_42554 = c[2]; Box* h4_42555 = box(c[3]); Value color_42556 = c[4]; Value t87897 = c[5]; if (t87897.undef()) t87897 = Value(object()); Value st4_42557 = t87897; Value t87898 = c[6]; if (t87898.undef()) t87898 = Value(0.0); Value rot_42558 = t87898; 
(void)(s2_42552 = Value(toStr(s2_42552)));
Value x_42559 = get(self, NM(0), SITE(56981)); const Value t87899 = st4_42557; needObject(t87899); Value t87900 = get(t87899, NM(30), SITE(56982)); if (t87900.undef()) t87900 = Value(0.6); Value w_42560 = t87900; Value t87901 = get(t87899, NM(104), SITE(56983)); if (t87901.undef()) t87901 = Value(0.14); Value t_42561 = t87901; Value t87902 = get(t87899, NM(108), SITE(56984)); if (t87902.undef()) t87902 = Value(1.0); Value r_42562 = t87902; Value t87903 = get(t87899, NM(2457), SITE(56985)); if (t87903.undef()) t87903 = Value(0.0); Value sl_42563 = t87903; Value t87904 = get(t87899, NM(275), SITE(56986)); if (t87904.undef()) t87904 = Value(0.24); Value gap3_42564 = t87904; Value t87905 = get(t87899, NM(570), SITE(56987)); if (t87905.undef()) t87905 = TX(656); Value cap3_42565 = t87905; Value t87906 = get(t87899, NM(2435), SITE(56988)); if (t87906.undef()) t87906 = Value(0.0); Value fit3_42566 = t87906; Value t87907 = get(t87899, NM(1175), SITE(56989)); if (t87907.undef()) t87907 = Value(0.0); Value jit_42567 = t87907; Value t87908 = get(t87899, NM(242), SITE(56990)); if (t87908.undef()) t87908 = Value(0.0); Value al_42568 = t87908;
(void)(h4_42555->v = Value(({ Value t87909 = h4_42555->v; Jmax(num(t87909), (7.0 / num(get(self, NM(117), SITE(56991))))); })));
double G15_42570 = (num(gap3_42564) * num(h4_42555->v));
double total2_42571 = (-G15_42570);
for (Walk t87910(s2_42552); t87910.next();) { Value c2_42579 = t87910.now();
(void)(total2_42571 = ({ double t87911 = total2_42571; (t87911 + (f6171(c2_42579, r_42562, w_42560, h4_42555) + G15_42570)); }));
}
double outer_42572 = ({ double t87912 = total2_42571; (t87912 + (num(t_42561) * num(h4_42555->v))); }); double sx_42573 = (truthy(fit3_42566) ? Jmin(1.0, (num(fit3_42566) / outer_42572)) : 1.0);
(void)({ const Value t87913 = x_42559; invoke(t87913, NM(54), SITE(56992), nullptr, uint32_t(0)); });
(void)({ const Value t87914 = x_42559; ({ const Value t87915[] = {px3_42553, py2_42554}; invoke(t87914, NM(165), SITE(56993), t87915, uint32_t(2)); }); });
if (truthy(rot_42558)) {
(void)({ const Value t87916 = x_42559; ({ const Value t87917[] = {rot_42558}; invoke(t87916, NM(531), SITE(56994), t87917, uint32_t(1)); }); });
}
if (truthy(sl_42563)) {
(void)({ const Value t87918 = x_42559; ({ const Value t87919[] = {Value(1.0), Value(0.0), Value((-num(sl_42563))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87918, NM(1477), SITE(56995), t87919, uint32_t(6)); }); });
}
(void)({ const Value t87920 = x_42559; ({ const Value t87921[] = {Value(sx_42573), Value(1.0)}; invoke(t87920, NM(137), SITE(56996), t87921, uint32_t(2)); }); });
double p_42574 = (truthy(al_42568) ? (less(al_42568, Value(0.0), 1) ? ({ double t87922 = (-total2_42571); (t87922 - ((num(t_42561) * num(h4_42555->v)) / 2.0)); }) : ((num(t_42561) * num(h4_42555->v)) / 2.0)) : ((-total2_42571) / 2.0));
double p0_42575 = p_42574;
(void)({ const Value t87923 = color_42556; set(x_42559, NM(140), t87923, SITE(56997)); t87923; });
(void)({ const double t87924 = (num(t_42561) * num(h4_42555->v)); set(x_42559, NM(144), Value(t87924), SITE(56998)); t87924; });
(void)({ const Value t87925 = cap3_42565; set(x_42559, NM(139), t87925, SITE(56999)); t87925; });
(void)({ const Value t87926 = ((less(r_42562, Value(0.5), 1) || equal(cap3_42565, TX(72))) ? TX(72) : TX(1332)); set(x_42559, NM(138), t87926, SITE(57000)); t87926; });
(void)({ const double t87927 = 3.0; set(x_42559, NM(2481), Value(t87927), SITE(57001)); t87927; });
(void)({ const Value t87928 = x_42559; invoke(t87928, NM(141), SITE(57002), nullptr, uint32_t(0)); });
double ih_42576 = ({ Value t87929 = h4_42555->v; (num(t87929) * (1.0 - num(t_42561))); }); double T4_42577 = ((-ih_42576) / 2.0);
for (Walk t87930(s2_42552); t87930.next();) { Value c2_42580 = t87930.now();
{
double cw_42581 = f6171(c2_42580, r_42562, w_42560, h4_42555); double L2_42582 = ({ double t87931 = p_42574; (t87931 + ((equal(c2_42580, TX(4346)) && less(r_42562, Value(0.5), 1)) ? ((-cw_42581) * 0.12) : 0.0)); });
for (Walk t87932(({ const Value t87934 = element(G.GL_173, c2_42580); truthy(t87934) ? t87934 : Value(array()); })); t87932.next();) { const Value t87933 = listOf(t87932.now()); Value shut3_42583 = element(t87933, 0.0); Value q2_42584 = tail(t87933, 1);
{
double n3_42585 = (num(lengthOf(q2_42584, SITE(57003))) / 2.0);
(void)({ const Value t87935 = x_42559; ({ const Value t87936[] = {Value(f6172(0.0, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173(0.0, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555))}; invoke(t87935, NM(148), SITE(57004), t87936, uint32_t(2)); }); });
{ double i_42590 = 1.0;
for (; (i_42590 < (n3_42585 - 1.0)); (i_42590 = (i_42590 + 1.0))) {
{
if (truthy(element(G.SHARP_174, c2_42580))) {
{
(void)({ const Value t87938 = x_42559; ({ const Value t87939[] = {Value(f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555))}; invoke(t87938, NM(147), SITE(57005), t87939, uint32_t(2)); }); });
continue;
}
}
double a2_42591 = ({ double t87942 = ({ double t87940 = f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555); (t87940 - f6172((i_42590 - 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)); }); Jhypot(t87942, ({ double t87941 = f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555); (t87941 - f6173((i_42590 - 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)); })); }); double b_42592 = ({ double t87945 = ({ double t87943 = f6172((i_42590 + 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555); (t87943 - f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)); }); Jhypot(t87945, ({ double t87944 = f6173((i_42590 + 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555); (t87944 - f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)); })); }); bool sharp_42593 = (((equal(c2_42580, TX(5271)) && (i_42590 > 3.0)) || ((equal(c2_42580, TX(5271)) && (i_42590 == 3.0)) && less(r_42562, Value(0.5), 0))) || (equal(c2_42580, TX(5194)) && (i_42590 < 3.0)));
(void)({ const Value t87946 = x_42559; ({ const Value t87947[] = {Value(f6172(i_42590, L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173(i_42590, T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)), Value(f6172((i_42590 + 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173((i_42590 + 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555)), Value((sharp_42593 ? 0.0 : (num(r_42562) * Jmin(Jmin(Jmin((cw_42581 * 0.5), (ih_42576 * 0.27)), (a2_42591 * 0.98)), (b_42592 * 0.98)))))}; invoke(t87946, NM(2482), SITE(57006), t87947, uint32_t(5)); }); });
}
} }
(void)({ const Value t87948 = x_42559; ({ const Value t87949[] = {Value(f6172((n3_42585 - 1.0), L2_42582, q2_42584, cw_42581, jit_42567, px3_42553, h4_42555)), Value(f6173((n3_42585 - 1.0), T4_42577, q2_42584, ih_42576, jit_42567, py2_42554, h4_42555))}; invoke(t87948, NM(147), SITE(57007), t87949, uint32_t(2)); }); });
if (truthy(shut3_42583)) {
(void)({ const Value t87950 = x_42559; invoke(t87950, NM(146), SITE(57008), nullptr, uint32_t(0)); });
}
}
}
(void)(p_42574 = (p_42574 + (cw_42581 + G15_42570)));
}
}
(void)({ const Value t87951 = x_42559; invoke(t87951, NM(145), SITE(57009), nullptr, uint32_t(0)); });
(void)({ Value t87953; t87953 = ({ const Value t87954 = _Pen_42533->v; const Value t87955 = get(t87954, NM(456), SITE(57010)); if (t87955.none()) goto L87952; ({ const Value t87956[] = {x_42559, s2_42552, Value((p0_42575 - ((num(t_42561) * num(h4_42555->v)) / 2.0))), Value(((-num(h4_42555->v)) / 2.0)), Value(outer_42572), h4_42555->v}; call(t87955, t87954, t87956, uint32_t(6)); }); }); L87952: t87953; });
(void)({ const Value t87957 = x_42559; invoke(t87957, NM(61), SITE(57011), nullptr, uint32_t(0)); });
return Value((outer_42572 * sx_42573));
}
// D9 6335
Value f6296(double r_43358, Value c2_43359, Value e_43360, Value x_43354) { Globals& G = *now_; 
(void)({ const Value t90156 = x_43354; invoke(t90156, NM(141), SITE(58400), nullptr, uint32_t(0)); });
(void)({ const Value t90157 = x_43354; ({ const Value t90158[] = {Value(0.0), Value(22.0), Value(r_43358), Value((G.PI_167 * 1.02)), Value((G.PI_167 * 1.98))}; invoke(t90157, NM(158), SITE(58401), t90158, uint32_t(5)); }); });
(void)({ const Value t90159 = x_43354; ({ const Value t90160[] = {Value(r_43358), Value(74.0), Value((r_43358 - 20.0)), Value(74.0), Value(12.0)}; invoke(t90159, NM(2482), SITE(58402), t90160, uint32_t(5)); }); });
(void)({ const Value t90161 = x_43354; ({ const Value t90162[] = {Value(((-r_43358) + 20.0)), Value(74.0)}; invoke(t90161, NM(147), SITE(58403), t90162, uint32_t(2)); }); });
(void)({ const Value t90163 = x_43354; ({ const Value t90164[] = {Value((-r_43358)), Value(74.0), Value((-r_43358)), Value(30.0), Value(12.0)}; invoke(t90163, NM(2482), SITE(58404), t90164, uint32_t(5)); }); });
(void)({ const Value t90165 = x_43354; invoke(t90165, NM(146), SITE(58405), nullptr, uint32_t(0)); });
(void)({ const Value t90166 = c2_43359; set(x_43354, NM(49), t90166, SITE(58406)); t90166; });
(void)({ const Value t90167 = x_43354; invoke(t90167, NM(143), SITE(58407), nullptr, uint32_t(0)); });
if (truthy(e_43360)) {
{
(void)({ const Value t90168 = e_43360; set(x_43354, NM(140), t90168, SITE(58408)); t90168; });
(void)({ const double t90169 = 1.4; set(x_43354, NM(144), Value(t90169), SITE(58409)); t90169; });
(void)({ const Value t90170 = x_43354; invoke(t90170, NM(145), SITE(58410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cell 6718
Value w6345(const Call& c) { (void)c; Value self = c.self;    Value p_43542 = c[0]; Value f3_43543 = c[1]; Value c2_43544 = c[2]; 
(void)({ const Value t90673 = p_43542; ({ const Value t90674[] = {Value((num(({ const Value t90675 = self; ({ const Value t90676[] = {f3_43543}; invoke(t90675, NM(90), SITE(58745), t90676, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t90677 = self; ({ const Value t90678[] = {f3_43543}; invoke(t90677, NM(809), SITE(58746), t90678, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_43543)))), c2_43544}; invoke(t90673, NM(235), SITE(58747), t90674, uint32_t(5)); }); });
return undefined;
}
// pos 6775
Value w6354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43570 = c[0]; Value r_43571 = c[1]; 
Value f3_43572 = ({ const Value t90752[] = {Value((num(r_43571) / num(get(S37_43570, NM(260), SITE(58801)))))}; call(G.clamp3_169, undefined, t90752, uint32_t(1)); });
return listed({({ const Value t90753 = self; ({ const Value t90754[] = {f3_43572}; invoke(t90753, NM(90), SITE(58802), t90754, uint32_t(1)); }); }), Value((num(({ const Value t90755 = self; ({ const Value t90756[] = {f3_43572}; invoke(t90755, NM(809), SITE(58803), t90756, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// Y 6848
Value w6362(const Call& c) { Globals& G = *now_; (void)c;     Value S37_43599 = c[0]; Value r_43600 = c[1]; Value now3_43601 = c[2]; 
double a2_43602 = (({ double t90867 = (num(r_43600) - num(now3_43601)); (t90867 / num(get(S37_43599, NM(2485), SITE(58878)))); }) * 0.56);
return listed({Value(a2_43602), Value(((-78.0) * std::sin(num(({ const Value t90868[] = {Value(a2_43602), Value((-1.5)), Value(1.5)}; call(G.clamp3_169, undefined, t90868, uint32_t(3)); })))))});
}
// pos 7013
Value w6380(const Call& c) { (void)c; Value self = c.self;    Value S37_43679 = c[0]; Value r_43680 = c[1]; Value now3_43681 = c[2]; 
const Value t91107 = listOf(({ const Value t91105 = self; ({ const Value t91106[] = {S37_43679, r_43680, now3_43681}; invoke(t91105, NM(614), SITE(59047), t91106, uint32_t(3)); }); })); Value a2_43682 = element(t91107, 0.0); Value x_43683 = element(t91107, 1.0);
return ((std::fabs(num(a2_43682)) > 0.95) ? null : listed({x_43683, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// glowOf 7426
Value w6414(const Call& c) { Globals& G = *now_; (void)c;     Value w_43899 = c[0]; Value s2_43900 = c[1]; 
Value c2_43901 = ({ const Value t91635 = w_43899; ({ const Value t91636[] = {s2_43900}; invoke(t91635, NM(66), SITE(59559), t91636, uint32_t(1)); }); });
return Value((!truthy(({ Value t91642; t91642 = ({ const Value t91643 = get(c2_43901, NM(69), SITE(59563)); if (t91643.none()) goto L91641; get(t91643, NM(79), SITE(59564)); }); L91641: t91642; })) ? 0.0 : (truthy(({ const Value t91639 = G.LATE3_219; ({ const Value t91640[] = {get(c2_43901, NM(68), SITE(59561))}; invoke(t91639, NM(10), SITE(59562), t91640, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t91638 = ({ Value t91637 = G.MANY2_218; element(t91637, get(c2_43901, NM(68), SITE(59560))); }); !t91638.none() ? t91638 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// function 7915
Value w6436(const Call& c) { (void)c;   const Value n3_43957 = c.fn->held_()[0];  Value _2_43958 = c[0]; Value j_43959 = c[1]; 
return Value((less(n3_43957, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_43959, Value(0.5)))) / num(n3_43957)) - 1.0))) / (M_PI / 2.0))));
}
// mirror 8706
Value w6456(const Call& c) { Globals& G = *now_; (void)c;     Value K_44055 = c[0]; Value P14_44056 = c[1]; Value a2_44057 = c[2]; Value b_44058 = c[3]; Value h4_44059 = c[4]; Value t91844 = c[5]; if (t91844.undef()) t91844 = Value(0.0); Value y_44060 = t91844; 
return ({ const Value t91845[] = {K_44055, Value(({ Value t91850 = ({ const Value t91846 = P14_44056; ({ const Value t91847[] = {a2_44057}; invoke(t91846, NM(90), SITE(59680), t91847, uint32_t(1)); }); }); Jmin(num(t91850), num(({ const Value t91848 = P14_44056; ({ const Value t91849[] = {b_44058}; invoke(t91848, NM(90), SITE(59681), t91849, uint32_t(1)); }); }))); })), Value(({ Value t91855 = ({ const Value t91851 = P14_44056; ({ const Value t91852[] = {a2_44057}; invoke(t91851, NM(90), SITE(59682), t91852, uint32_t(1)); }); }); Jmax(num(t91855), num(({ const Value t91853 = P14_44056; ({ const Value t91854[] = {b_44058}; invoke(t91853, NM(90), SITE(59683), t91854, uint32_t(1)); }); }))); })), ({ const Value t91856 = P14_44056; ({ const Value t91857[] = {y_44060}; invoke(t91856, NM(207), SITE(59684), t91857, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_44059) * num(get(P14_44056, NM(200), SITE(59685)))))), get(P14_44056, NM(200), SITE(59686))}; call(G.mirrorPx_285, undefined, t91845, uint32_t(6)); });
}
// still2 9364
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value K_44260 = c[0]; Value H6_44261 = c[1]; Value far6_44262 = c[2]; Value own8_44263 = c[3]; 
return ({ Value t92207 = ({ const Value t92202 = K_44260; ({ const Value t92203[] = {H6_44261, far6_44262}; invoke(t92202, NM(269), SITE(60006), t92203, uint32_t(2)); }); }); double t92208 = (0.58 - (0.5 * num(({ const Value t92204[] = {K_44260}; call(G.roughOf_336, undefined, t92204, uint32_t(1)); })))); f145(K_44260, H6_44261, far6_44262, t92207, t92208, ({ const Value t92205 = get(K_44260, NM(154), SITE(60007)); ({ const Value t92206[] = {own8_44263}; invoke(t92205, NM(237), SITE(60008), t92206, uint32_t(1)); }); }), Value(90.0)); });
}
// domview 10749
Value w6636(const Call& c) { (void)c;     Value K_44956 = c[0]; Value i_44957 = c[1]; Value T4_44958 = c[2]; 
Value P14_44959 = f92(K_44956, T4_44958, made(SHAPE(884), {Value((-72.0))}));
(void)({ const Value t93974 = P14_44959; ({ const Value t93975[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t93974, NM(212), SITE(61120), t93975, uint32_t(5)); }); });
(void)({ Value t93979 = ({ Obj* t93976 = object(3); copyInto(t93976, T4_44958); t93976->put(NM(90), Value(({ Value t93977 = get(T4_44958, NM(90), SITE(61121)); (num(t93977) - (72.0 * num(get(T4_44958, NM(200), SITE(61122))))); }))); t93976->put(NM(33), Value(({ Value t93978 = get(T4_44958, NM(33), SITE(61123)); (num(t93978) - (6.0 * num(get(T4_44958, NM(200), SITE(61124))))); }))); Value{t93976}; }); f186(K_44956, t93979, get(i_44957, NM(86), SITE(61125))); });
return undefined;
}
// function 11631
Value w6700(const Call& c) { (void)c;   const Value c2_45389 = c.fn->held_()[0];  Value p_45407 = c[0]; 
return ({ const Value t95138 = c2_45389; ({ const Value t95139[] = {({ Value t95140 = element(p_45407, 0.0); add(t95140, Value((num(element(p_45407, 2.0)) / 2.0))); }), element(p_45407, 1.0)}; invoke(t95138, NM(147), SITE(61910), t95139, uint32_t(2)); }); });
}
// fountain 12120
Value w6728(const Call& c) { Globals& G = *now_; (void)c;     Value K_45601 = c[0]; Value q2_45602 = c[1]; Value T4_45603 = c[2]; 
const Value t95657 = K_45601; needObject(t95657); Value c2_45604 = get(t95657, NM(110), SITE(62284)); Value css11_45605 = get(t95657, NM(198), SITE(62285)); Value L2_45606 = get(t95657, NM(154), SITE(62286)); const Value t95658 = T4_45603; needObject(t95658); Value x_45607 = get(t95658, NM(0), SITE(62287)); Value y_45608 = get(t95658, NM(33), SITE(62288)); Value m3_45609 = get(t95658, NM(200), SITE(62289)); Value fill_45610 = get(t95658, NM(143), SITE(62290)); Value ink_45611 = get(t95658, NM(205), SITE(62291));
(void)({ const Value t95659 = T4_45603; ({ const Value t95660[] = {x_45607, y_45608, Value(1.6)}; invoke(t95659, NM(289), SITE(62292), t95660, uint32_t(3)); }); });
(void)({ const Value t95661 = ink_45611; set(c2_45604, NM(140), t95661, SITE(62293)); t95661; });
(void)({ const double t95662 = 1.0; set(c2_45604, NM(144), Value(t95662), SITE(62294)); t95662; });
(void)({ const Value t95664 = ({ const Value t95663[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_45610, undefined, t95663, uint32_t(1)); }); set(c2_45604, NM(49), t95664, SITE(62295)); t95664; });
(void)({ const Value t95665 = c2_45604; invoke(t95665, NM(141), SITE(62296), nullptr, uint32_t(0)); });
(void)({ const Value t95666 = c2_45604; ({ const Value t95667[] = {Value((num(x_45607) - (1.5 * num(m3_45609)))), Value((num(y_45608) - (0.75 * num(m3_45609))))}; invoke(t95666, NM(148), SITE(62297), t95667, uint32_t(2)); }); });
(void)({ const Value t95668 = c2_45604; ({ const Value t95669[] = {add(x_45607, Value((1.5 * num(m3_45609)))), Value((num(y_45608) - (0.75 * num(m3_45609))))}; invoke(t95668, NM(147), SITE(62298), t95669, uint32_t(2)); }); });
(void)({ const Value t95670 = c2_45604; ({ const Value t95671[] = {add(x_45607, Value((1.35 * num(m3_45609)))), y_45608}; invoke(t95670, NM(147), SITE(62299), t95671, uint32_t(2)); }); });
(void)({ const Value t95672 = c2_45604; ({ const Value t95673[] = {Value((num(x_45607) - (1.35 * num(m3_45609)))), y_45608}; invoke(t95672, NM(147), SITE(62300), t95673, uint32_t(2)); }); });
(void)({ const Value t95674 = c2_45604; invoke(t95674, NM(146), SITE(62301), nullptr, uint32_t(0)); });
(void)({ const Value t95675 = c2_45604; invoke(t95675, NM(143), SITE(62302), nullptr, uint32_t(0)); });
(void)({ const Value t95676 = c2_45604; invoke(t95676, NM(145), SITE(62303), nullptr, uint32_t(0)); });
(void)({ const Value t95677 = c2_45604; invoke(t95677, NM(141), SITE(62304), nullptr, uint32_t(0)); });
(void)({ const Value t95678 = c2_45604; ({ const Value t95679[] = {add(x_45607, Value((1.05 * num(m3_45609)))), Value((num(y_45608) - (1.9 * num(m3_45609)))), Value((0.26 * num(m3_45609))), Value((1.9 * num(m3_45609)))}; invoke(t95678, NM(235), SITE(62305), t95679, uint32_t(4)); }); });
(void)({ const Value t95680 = c2_45604; invoke(t95680, NM(143), SITE(62306), nullptr, uint32_t(0)); });
(void)({ const Value t95681 = c2_45604; invoke(t95681, NM(145), SITE(62307), nullptr, uint32_t(0)); });
if (less(get(K_45601, NM(307), SITE(62308)), Value(0.8), 0)) {
{
(void)({ const Value t95685 = ({ const Value t95682[] = {({ const Value t95683 = K_45601; ({ const Value t95684[] = {get(L2_45606, NM(246), SITE(62309)), G.WHITE5_421, Value(0.5)}; invoke(t95683, NM(199), SITE(62310), t95684, uint32_t(3)); }); }), Value(0.9)}; call(css11_45605, undefined, t95682, uint32_t(2)); }); set(c2_45604, NM(140), t95685, SITE(62311)); t95685; });
(void)({ const double t95686 = Jmax(1.0, (0.07 * num(m3_45609))); set(c2_45604, NM(144), Value(t95686), SITE(62312)); t95686; });
(void)({ const Value t95687 = c2_45604; invoke(t95687, NM(141), SITE(62313), nullptr, uint32_t(0)); });
(void)({ const Value t95688 = c2_45604; ({ const Value t95689[] = {add(x_45607, Value((1.05 * num(m3_45609)))), Value((num(y_45608) - (1.5 * num(m3_45609))))}; invoke(t95688, NM(148), SITE(62314), t95689, uint32_t(2)); }); });
(void)({ const Value t95690 = c2_45604; ({ const Value t95691[] = {add(x_45607, Value((0.55 * num(m3_45609)))), Value((num(y_45608) - (1.55 * num(m3_45609)))), add(x_45607, Value((0.5 * num(m3_45609)))), Value((num(y_45608) - (0.75 * num(m3_45609))))}; invoke(t95690, NM(329), SITE(62315), t95691, uint32_t(4)); }); });
(void)({ const Value t95692 = c2_45604; invoke(t95692, NM(145), SITE(62316), nullptr, uint32_t(0)); });
}
}
if (less(get(K_45601, NM(307), SITE(62317)), Value(0.4), 0)) {
{
(void)({ const Value t95694 = ({ const Value t95693[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_45610, undefined, t95693, uint32_t(1)); }); set(c2_45604, NM(49), t95694, SITE(62318)); t95694; });
{ double e_45612 = 0.0;
for (; (e_45612 < 5.0); (e_45612 = (e_45612 + 1.0))) {
{
(void)({ const Value t95696 = c2_45604; invoke(t95696, NM(141), SITE(62319), nullptr, uint32_t(0)); });
(void)({ const Value t95697 = c2_45604; ({ const Value t95698[] = {add(x_45607, Value(((0.95 + (Jmod(e_45612, 3.0) * 0.16)) * num(m3_45609)))), Value((num(y_45608) - ((1.95 + (double(i32(e_45612) & i32(1.0)) * 0.1)) * num(m3_45609)))), Value((0.1 * num(m3_45609))), Value(0.0), Value(G.TAU10_420)}; invoke(t95697, NM(158), SITE(62320), t95698, uint32_t(5)); }); });
(void)({ const Value t95699 = c2_45604; invoke(t95699, NM(143), SITE(62321), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// sandstone 14346
Value w6857(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46700 = c[0]; Value X_46701 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t99309[] = {sd_46700, Value(1424.0), Value((num(X_46701) / 1800.0))}; call(G.noise_30, undefined, t99309, uint32_t(3)); })))));
}
// court 14665
Value w6890(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46951 = c[0]; Value r_46952 = c[1]; Value s2_46953 = c[2]; 
{ double e_46954 = 0.0;
for (; (e_46954 < 3.0); (e_46954 = (e_46954 + 1.0))) {
{
double a2_46955 = ((-36.0) + (e_46954 * 24.0)); double f3_46956 = (5.0 + double(i32((num(({ const Value t99817[] = {s2_46953, Value(e_46954)}; call(G.hash_29, undefined, t99817, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t99818 = P14_46951; ({ const Value t99819[] = {Value(a2_46955), Value((-1.0)), Value(23.4), Value(((f3_46956 * 3.5) + 2.0)), ({ Value t99821 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t99821, double(i32((num(({ const Value t99820[] = {s2_46953, Value(e_46954), Value(1.0)}; call(G.hash_29, undefined, t99820, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t99818, NM(212), SITE(64960), t99819, uint32_t(5)); }); });
(void)({ const Value t99822 = P14_46951; ({ const Value t99823[] = {Value((a2_46955 + 1.6)), Value(2.0), Value(7.0), Value(f3_46956), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_46953, Value(e_46954))}; invoke(t99822, NM(222), SITE(64961), t99823, uint32_t(9)); }); });
(void)({ const Value t99824 = P14_46951; ({ const Value t99825[] = {listed({listed({Value((a2_46955 - 0.3)), Value(((f3_46956 * 3.5) + 1.0))}), listed({Value((a2_46955 + 2.0)), Value(((f3_46956 * 3.5) + 4.0))}), listed({Value((a2_46955 + 21.4)), Value(((f3_46956 * 3.5) + 4.0))}), listed({Value((a2_46955 + 23.7)), Value(((f3_46956 * 3.5) + 1.0))})}), ({ const Value t99826 = P14_46951; ({ const Value t99827[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t99826, NM(217), SITE(64962), t99827, uint32_t(1)); }); })}; invoke(t99824, NM(211), SITE(64963), t99825, uint32_t(2)); }); });
}
} }
return undefined;
}
// has 14715
Value w6906(const Call& c) { (void)c;     Value R3_47013 = c[0]; 
return get(R3_47013, NM(2515), SITE(65079));
}
// function 16482
Value w7038(const Call& c) { (void)c;   const Value h4_47677 = c.fn->held_()[0];  Value s2_47678 = c[0]; 
Value l_47679 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_47680 = 17.0; Value L2_47681 = Value(array()); Value R3_47682 = Value(array());
{ double i_47683 = 0.0;
for (; (i_47683 <= n3_47680); (i_47683 = (i_47683 + 1.0))) {
{
double y_47684 = (0.2 + ((0.8 * i_47683) / n3_47680)); double w_47685 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_47683) / n3_47680)))), 0.8));
(void)({ const Value t101593 = L2_47681; ({ const Value t101594[] = {listed({Value(((-w_47685) * (0.8 + (0.3 * num(({ const Value t101595[] = {s2_47678, Value(i_47683)}; call(h4_47677, undefined, t101595, uint32_t(2)); })))))), Value((y_47684 - (0.02 * num(({ const Value t101596[] = {s2_47678, Value(i_47683), Value(5.0)}; call(h4_47677, undefined, t101596, uint32_t(3)); })))))})}; invoke(t101593, NM(5), SITE(66111), t101594, uint32_t(1)); }); });
(void)({ const Value t101597 = R3_47682; ({ const Value t101598[] = {listed({Value((w_47685 * (0.8 + (0.3 * num(({ const Value t101599[] = {s2_47678, Value(i_47683), Value(2.0)}; call(h4_47677, undefined, t101599, uint32_t(3)); })))))), Value((y_47684 - (0.03 * num(({ const Value t101600[] = {s2_47678, Value(i_47683), Value(6.0)}; call(h4_47677, undefined, t101600, uint32_t(3)); })))))})}; invoke(t101597, NM(954), SITE(66112), t101598, uint32_t(1)); }); });
}
} }
return ({ Arr* t101601 = array(5); spread(t101601, l_47679); spread(t101601, L2_47681); spread(t101601, R3_47682); t101601->push(listed({Value(0.01), Value(0.2)})); t101601->push(listed({Value(0.012), Value(0.0)})); Value{t101601}; });
}
// plan 19358
Value w7167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48112 = c[0]; Value v_48113 = c[1]; Value c2_48114 = c[2]; 
Value T4_48115 = get(self, NM(809), SITE(67094)); Value w_48116 = get(T4_48115, NM(30), SITE(67095));
{ Box* x_48117 = box(add(s2_48112, Value(Jmax(1900.0, (num(v_48113) * num(({ const Value t102645 = self; ({ const Value t102646[] = {Value(55.0), Value(100.0)}; invoke(t102645, NM(410), SITE(67096), t102646, uint32_t(2)); }); }))))))); double n3_48118 = 0.0;
for (bool t102644 = false;; t102644 = true) { if (t102644) { x_48117 = box(x_48117->v); (n3_48118 = (n3_48118 + 1.0));
(void)(x_48117->v = add(x_48117->v, Value(130.0)));
 } if (!(n3_48118 < 60.0)) break;
{
bool ok2_48119 = true;
for (Walk t102647(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t102647.next();) { Value a2_48120 = t102647.now();
{
Value q2_48121 = ({ const Value t102648 = get(T4_48115, NM(1180), SITE(67097)); ({ const Value t102649[] = {add(x_48117->v, a2_48120)}; invoke(t102648, NM(6), SITE(67098), t102649, uint32_t(1)); }); });
if (truthy(({ const Value t102657 = ({ const Value t102653 = ({ const Value t102652 = ({ const Value t102651 = ({ const Value t102650 = get(q2_48121, NM(79), SITE(67099)); truthy(t102650) ? t102650 : get(q2_48121, NM(432), SITE(67100)); }); truthy(t102651) ? t102651 : Value(less(get(q2_48121, NM(461), SITE(67101)), Value((1.0 / 420.0)), 1)); }); truthy(t102652) ? t102652 : Value((std::fabs(num(get(q2_48121, NM(370), SITE(67102)))) > 0.045)); }); truthy(t102653) ? t102653 : Value(equal(get(q2_48121, NM(391), SITE(67103)), TX(168))); }); truthy(t102657) ? t102657 : Value(({ Value t102656 = get(q2_48121, NM(1053), SITE(67104)); !equal(t102656, get(({ const Value t102654 = get(T4_48115, NM(1180), SITE(67105)); ({ const Value t102655[] = {x_48117->v}; invoke(t102654, NM(6), SITE(67106), t102655, uint32_t(1)); }); }), NM(1053), SITE(67107))); })); }))) {
(void)(ok2_48119 = false);
}
}
}
if (truthy(({ const bool t102658 = ok2_48119; !t102658 ? Value(t102658) : get(T4_48115, NM(261), SITE(67108)); }))) {
{
for (Walk t102659(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t102659.next();) { Value a2_48122 = t102659.now();
if (truthy(({ const Value t102667 = ({ const Value t102664 = ({ const Value t102660 = get(T4_48115, NM(261), SITE(67109)); ({ const Value t102661[] = {add(x_48117->v, a2_48122), Value(1.0)}; invoke(t102660, NM(485), SITE(67110), t102661, uint32_t(2)); }); }); truthy(t102664) ? t102664 : ({ const Value t102662 = get(T4_48115, NM(261), SITE(67111)); ({ const Value t102663[] = {add(x_48117->v, a2_48122), Value(1.0)}; invoke(t102662, NM(362), SITE(67112), t102663, uint32_t(2)); }); }); }); truthy(t102667) ? t102667 : Value(less(({ const Value t102665 = get(T4_48115, NM(261), SITE(67113)); ({ const Value t102666[] = {add(x_48117->v, a2_48122), Value(1.0)}; invoke(t102665, NM(1272), SITE(67114), t102666, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_48119 = false);
}
}
}
}
if (truthy(({ const bool t102672 = !ok2_48119; t102672 ? Value(t102672) : ({ const Value t102670 = ({ const Value t102668 = w_48116; ({ const Value t102669[] = {Value((num(x_48117->v) - 420.0)), add(x_48117->v, Value(420.0))}; invoke(t102668, NM(73), SITE(67115), t102669, uint32_t(2)); }); }); ({ const Value t102671[] = {Value(function(w7168, "", 1, {Value(reinterpret_cast<uint64_t>(x_48117), 0)}, 2))}; invoke(t102670, NM(8), SITE(67116), t102671, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t102673 = made(SHAPE(1241), {x_48117->v, get(c2_48114, NM(168), SITE(67117)), null}); set(self, NM(2141), t102673, SITE(67118)); t102673; });
return undefined;
}
} }
return undefined;
}
// plan 20504
Value w7281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_48702 = get(self, NM(809), SITE(68579)); Value q2_48703 = get(T4_48702, NM(447), SITE(68580)); Value a2_48704 = get(self, NM(1415), SITE(68581)); Value fast_48705 = get(T4_48702, NM(928), SITE(68582)); double top2_48706 = ({ double t104071 = (truthy(fast_48705) ? 1.55 : 0.95); Jmin(t104071, (std::fabs(num(get(T4_48702, NM(150), SITE(68583)))) * 0.11)); }); double acc_48707 = (truthy(fast_48705) ? 2.6 : 1.05);
Value x_48708 = get(T4_48702, NM(904), SITE(68584)); Value u_48709 = get(T4_48702, NM(1440), SITE(68585));
{ double i_48710 = 0.0;
for (; ({ double t104073 = i_48710; (t104073 <= G.SEE_679); }); (i_48710 = (i_48710 + 1.0))) {
{
(void)({ double t104077 = i_48710; ({ const Value t104076 = ({ const Value t104074 = self; ({ const Value t104075[] = {x_48708, q2_48703}; invoke(t104074, NM(33), SITE(68586), t104075, uint32_t(2)); }); }); put(a2_48704, Value(t104077), t104076); t104076; }); });
{ double j_48711 = 0.0;
for (; (j_48711 < 2.0); (j_48711 = (j_48711 + 1.0))) {
{
double d_48712 = ({ Value t104079 = get(self, NM(2583), SITE(68587)); (num(t104079) - num(x_48708)); }); Value w_48713 = ({ const Value t104080[] = {Value((Jsign(d_48712) * Jmin((4.5 * std::fabs(d_48712)), std::sqrt(((1.7 * acc_48707) * std::fabs(d_48712)))))), Value((-top2_48706)), Value(top2_48706)}; call(G.clamp_25, undefined, t104080, uint32_t(3)); });
double b_48714 = (({ double t104081 = (((std::fabs(num(w_48713)) < std::fabs(num(u_48709))) || ((num(w_48713) * num(u_48709)) < 0.0)) ? Jmax(acc_48707, 2.2) : acc_48707); (t104081 * G.STEP2_678); }) / 2.0);
(void)(u_48709 = ({ Value t104083 = u_48709; add(t104083, ({ const Value t104082[] = {Value((num(w_48713) - num(u_48709))), Value((-b_48714)), Value(b_48714)}; call(G.clamp_25, undefined, t104082, uint32_t(3)); })); }));
(void)(x_48708 = ({ Value t104085 = x_48708; add(t104085, Value((({ Value t104084 = u_48709; (num(t104084) * G.STEP2_678); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// home 21055
Value w7326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48983 = c[0]; Value lane3_48984 = c[1]; Value q2_48985 = c[2]; 
double edge5_48986 = (equal(get(o_48983, NM(117), SITE(69507)), TX(1953)) ? 0.4 : 0.0);
return (less(get(o_48983, NM(96), SITE(69511)), Value(0.0), 1) ? ({ const Value t104955 = lane3_48984; truthy(t104955) ? t104955 : Value((-edge5_48986)); }) : Value(((truthy(get(o_48983, NM(2585), SITE(69510))) ? (num(lane3_48984) - num(get(q2_48985, NM(200), SITE(69508)))) : Jmin((-1.0), (num(lane3_48984) - num(get(q2_48985, NM(200), SITE(69509)))))) - edge5_48986)));
}
// cuffed 22337
Value w7425(const Call& c) { Globals& G = *now_; (void)c;     Value t_49437 = c[0]; 
return made(SHAPE(1302), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t106357[] = {t_49437}; call(G.sin2_708, undefined, t106357, uint32_t(1)); })))))});
}
// fall 22404
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value t_49485 = c[0]; 
Value u_49486 = ({ const Value t106437[] = {t_49485, Value(0.0), Value(0.45)}; call(G.ease2_718, undefined, t106437, uint32_t(3)); });
return made(SHAPE(1318), {Value(((-1.35) * num(u_49486))), ({ const Value t106438[] = {Value(0.9), Value(0.16), Value((num(u_49486) * num(u_49486)))}; call(G.mix3_717, undefined, t106438, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t106439[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_49486}; call(G.mid2_720, undefined, t106439, uint32_t(3)); }), ({ const Value t106440[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_49486}; call(G.mid2_720, undefined, t106440, uint32_t(3)); })}), Value(1.0)});
}
// joint 22432
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49505 = c[0]; Value b_49506 = c[1]; Value p_49507 = c[2]; Value q2_49508 = c[3]; Value s2_49509 = c[4]; 
double dx_49510 = ({ Value t106454 = element(b_49506, 0.0); (num(t106454) - num(element(a2_49505, 0.0))); }); double dy_49511 = ({ Value t106455 = element(b_49506, 1.0); (num(t106455) - num(element(a2_49505, 1.0))); }); Value d_49512 = ({ const Value t106457 = ({ const Value t106456[] = {Value(dx_49510), Value(dy_49511)}; call(G.hypot2_714, undefined, t106456, uint32_t(2)); }); truthy(t106457) ? t106457 : Value(0.000001); });
double top2_49513 = (num(add(p_49507, q2_49508)) * 0.999);
if (less(d_49512, Value(top2_49513), 1)) {
{
(void)(dx_49510 = ({ double t106458 = dx_49510; (t106458 * (top2_49513 / num(d_49512))); }));
(void)(dy_49511 = ({ double t106459 = dy_49511; (t106459 * (top2_49513 / num(d_49512))); }));
(void)(d_49512 = Value(top2_49513));
(void)(b_49506 = listed({({ Value t106460 = element(a2_49505, 0.0); add(t106460, Value(dx_49510)); }), ({ Value t106461 = element(a2_49505, 1.0); add(t106461, Value(dy_49511)); })}));
}
}
double u_49514 = ({ double t106465 = ({ double t106464 = ({ double t106462 = (num(p_49507) * num(p_49507)); (t106462 - (num(q2_49508) * num(q2_49508))); }); (t106464 + ({ Value t106463 = d_49512; (num(t106463) * num(d_49512)); })); }); (t106465 / (2.0 * num(d_49512))); }); Value v_49515 = ({ const Value t106466[] = {({ const Value t106467[] = {Value(0.0), Value(((num(p_49507) * num(p_49507)) - (u_49514 * u_49514)))}; call(G.max2_711, undefined, t106467, uint32_t(2)); })}; call(G.sqrt2_715, undefined, t106466, uint32_t(1)); });
return listed({listed({Value(({ Value t106471 = ({ Value t106469 = element(a2_49505, 0.0); add(t106469, Value((({ double t106468 = dx_49510; (t106468 / num(d_49512)); }) * u_49514))); }); (num(t106471) - ((({ double t106470 = dy_49511; (t106470 / num(d_49512)); }) * num(v_49515)) * num(s2_49509))); })), ({ Value t106475 = ({ Value t106473 = element(a2_49505, 1.0); add(t106473, Value((({ double t106472 = dy_49511; (t106472 / num(d_49512)); }) * u_49514))); }); add(t106475, Value(((({ double t106474 = dx_49510; (t106474 / num(d_49512)); }) * num(v_49515)) * num(s2_49509)))); })}), b_49506});
}
// g 26391
Value w7562(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_49840 = c.fn->held_()[0]; const Value X_49832 = c.fn->held_()[1]; const Value side7_49833 = c.fn->held_()[2];  Value z_49845 = c[0]; 
return Value((num(H6_49840) - num(({ const Value t107037 = self; ({ const Value t107038[] = {X_49832, z_49845, side7_49833}; invoke(t107037, NM(342), SITE(71451), t107038, uint32_t(3)); }); }))));
}
// kerb 26451
Value w7576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49911 = c[0]; Value side7_49912 = c[1]; 
Value w_49913 = get(self, NM(30), SITE(71492)); Value c2_49914 = ({ const Value t107135 = w_49913; ({ const Value t107136[] = {X_49911}; invoke(t107135, NM(66), SITE(71493), t107136, uint32_t(1)); }); });
if (truthy(({ const Value t107140 = ({ const Value t107139 = ({ const Value t107138 = ({ const Value t107137 = get(w_49913, NM(71), SITE(71494)); truthy(t107137) ? t107137 : get(self, NM(299), SITE(71495)); }); truthy(t107138) ? t107138 : Value(!truthy(get(get(c2_49914, NM(69), SITE(71496)), NM(79), SITE(71497)))); }); truthy(t107139) ? t107139 : Value(((num(X_49911) - num(get(c2_49914, NM(78), SITE(71498)))) < 420.0)); }); truthy(t107140) ? t107140 : Value(((num(get(c2_49914, NM(65), SITE(71499))) - num(X_49911)) < 420.0)); }))) {
return Value(false);
}
Value q2_49915 = ({ const Value t107141 = w_49913; ({ const Value t107142[] = {X_49911}; invoke(t107141, NM(98), SITE(71500), t107142, uint32_t(1)); }); });
if (less(get(q2_49915, NM(485), SITE(71501)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t107143(({ const Value t107144 = w_49913; ({ const Value t107145[] = {Value((num(X_49911) - 300.0)), add(X_49911, Value(300.0))}; invoke(t107144, NM(73), SITE(71502), t107145, uint32_t(2)); }); })); t107143.next();) { Value i_49916 = t107143.now();
if (((((equal(get(i_49916, NM(9), SITE(71503)), TX(189)) && (std::fabs((num(get(i_49916, NM(64), SITE(71504))) - num(X_49911))) < 55.0)) || ((equal(get(i_49916, NM(9), SITE(71505)), TX(17)) || equal(get(i_49916, NM(9), SITE(71506)), TX(18))) && ({ double t107146 = std::fabs((num(get(i_49916, NM(64), SITE(71507))) - num(X_49911))); less(Value(t107146), add(get(G.STOP_553, NM(80), SITE(71508)), Value(45.0)), 0); }))) || (((equal(get(i_49916, NM(9), SITE(71509)), TX(44)) || equal(get(i_49916, NM(9), SITE(71510)), TX(45))) && less(X_49911, Value((num(get(i_49916, NM(64), SITE(71511))) - 40.0)), 1)) && less(X_49911, add(get(i_49916, NM(65), SITE(71512)), Value(40.0)), 0))) || (((equal(get(i_49916, NM(9), SITE(71513)), TX(165)) && less(get(i_49916, NM(88), SITE(71514)), Value(62.0), 0)) && less(side7_49912, Value(0.0), 0)) && (std::fabs((num(get(i_49916, NM(64), SITE(71515))) - num(X_49911))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// sit 26933
static Sleeper g7648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_50134 = c[0]; Value secs_50135 = c[1]; 
Value S37_50136 = get(a2_50134, NM(575), SITE(71977)); Value p_50137 = get(self, NM(584), SITE(71978));
if (looseEqual(get(p_50137, NM(809), SITE(71979)), null)) {
co_return Value(false);
}
Value n3_50138 = ({ const Value t107708 = get(self, NM(938), SITE(71980)); ({ const Value t107709[] = {null}; invoke(t107708, NM(334), SITE(71981), t107709, uint32_t(1)); }); });
if (less(n3_50138, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t107710 = a2_50134; put(get(self, NM(938), SITE(71982)), n3_50138, t107710); t107710; });
(void)(co_await Each{({ const Value t107711 = a2_50134; ({ const Value t107712[] = {({ Value t107713 = get(p_50137, NM(809), SITE(71983)); add(t107713, Value((truthy(n3_50138) ? 0.62 : (-0.62)))); }), add(get(G.IN_911, NM(336), SITE(71984)), Value(0.3)), made(SHAPE(1335), {Value(true)})}; invoke(t107711, NM(898), SITE(71985), t107712, uint32_t(3)); }); })});
(void)({ const double t107714 = (truthy(n3_50138) ? (-1.0) : 1.0); set(a2_50134, NM(96), Value(t107714), SITE(71986)); t107714; });
(void)({ const Value t107716 = ({ const Value t107715 = TX(856); set(a2_50134, NM(95), t107715, SITE(71987)); t107715; }); set(a2_50134, NM(438), t107716, SITE(71988)); t107716; });
Value T4_50139 = add(get(S37_50136, NM(104), SITE(71989)), secs_50135);
while ((less(get(S37_50136, NM(104), SITE(71990)), T4_50139, 0) && !truthy(get(self, NM(2646), SITE(71991))))) {
{
Value two6_50140 = ({ const Value t107717 = get(self, NM(938), SITE(71992)); ({ const Value t107718[] = {global(NM(481), SITE(71993))}; invoke(t107717, NM(276), SITE(71994), t107718, uint32_t(1)); }); }); Value k_50141 = (truthy(({ const Value t107723 = two6_50140; !truthy(t107723) ? t107723 : ({ const Value t107721 = S37_50136; ({ const Value t107722[] = {Value(0.6)}; invoke(t107721, NM(584), SITE(71996), t107722, uint32_t(1)); }); }); })) ? TX(1000) : ({ const Value t107719 = S37_50136; ({ const Value t107720[] = {TX(999), TX(1156), TX(856), TX(999), TX(49), TX(683)}; invoke(t107719, NM(899), SITE(71995), t107720, uint32_t(6)); }); }));
if ((equal(k_50141, TX(49)) || equal(k_50141, TX(683)))) {
(void)(co_await Each{({ const Value t107724 = a2_50134; ({ const Value t107725[] = {TX(856), ({ const Value t107726 = S37_50136; ({ const Value t107727[] = {Value(5.0), Value(12.0)}; invoke(t107726, NM(97), SITE(71997), t107727, uint32_t(2)); }); }), made(SHAPE(98), {k_50141})}; invoke(t107724, NM(902), SITE(71998), t107725, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t107728 = a2_50134; ({ const Value t107729[] = {k_50141, ({ const Value t107730 = S37_50136; ({ const Value t107731[] = {Value(4.0), Value(11.0)}; invoke(t107730, NM(97), SITE(71999), t107731, uint32_t(2)); }); }), made(SHAPE(98), {(equal(k_50141, TX(999)) ? TX(613) : (equal(k_50141, TX(1156)) ? TX(666) : ({ 0.0; undefined; })))})}; invoke(t107728, NM(902), SITE(72000), t107729, uint32_t(3)); }); })});
}
}
}
(void)({ const double t107732 = 0.0; set(a2_50134, NM(438), Value(t107732), SITE(72001)); t107732; });
(void)({ const Value t107733 = TX(51); set(a2_50134, NM(95), t107733, SITE(72002)); t107733; });
(void)({ const Value t107734 = null; put(get(self, NM(938), SITE(72003)), n3_50138, t107734); t107734; });
co_return Value(true);
}
Value w7648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28039
Value w7727(const Call& c) { (void)c;   const Value K_50440 = c.fn->held_()[0]; const Value g_50442 = c.fn->held_()[1]; const Value z_50443 = c.fn->held_()[2];   
return ({ const Value t108969 = K_50440; ({ const Value t108970[] = {g_50442, z_50443}; invoke(t108969, NM(1453), SITE(73128), t108970, uint32_t(2)); }); });
}
// seats 31105
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value T4_50605 = c[0]; 
return listed({listed({Value(({ Value t109610 = get(T4_50605, NM(0), SITE(73596)); (num(t109610) - G.SEAT_942); })), Value((G.TZ_943 - 0.04)), Value(1.0)}), listed({({ Value t109611 = get(T4_50605, NM(0), SITE(73597)); add(t109611, Value(G.SEAT_942)); }), Value((G.TZ_943 - 0.04)), Value((-1.0))}), listed({Value((({ Value t109612 = get(T4_50605, NM(0), SITE(73598)); (num(t109612) - G.SEAT_942); }) - 0.16)), Value((G.TZ_943 + 0.42)), Value(1.0)}), listed({add(({ Value t109613 = get(T4_50605, NM(0), SITE(73599)); add(t109613, Value(G.SEAT_942)); }), Value(0.16)), Value((G.TZ_943 + 0.42)), Value((-1.0))})});
}
// push 32627
static Sleeper g7808(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_50678 = c.fn->held_()[0]; const Value S37_50677 = c.fn->held_()[1]; const Value c2_50679 = c.fn->held_()[2]; Value x_50681 = c[0]; 
(void)({ const Value t109950 = TX(909); set(a2_50678, NM(95), t109950, SITE(73843)); t109950; });
double dir_50682 = (less(x_50681, get(a2_50678, NM(0), SITE(73844)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109951 = S37_50677; ({ const Value t109952[] = {({ const Value t109953 = Value(function(w7809, "", 0, {a2_50678, c2_50679}, 0)); call(t109953, undefined, nullptr, uint32_t(0)); })}; invoke(t109951, NM(291), SITE(73845), t109952, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109954 = a2_50678; ({ const Value t109955[] = {x_50681, get(S37_50677, NM(88), SITE(73846)), made(SHAPE(180), {Value(true), Value(0.95)})}; invoke(t109954, NM(898), SITE(73847), t109955, uint32_t(3)); }); })});
co_return undefined;
}
Value w7808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33170
Value w7851(const Call& c) { (void)c;   const Value S37_50805 = c.fn->held_()[0];  Value a2_50814 = c[0]; 
return ({ const Value t111066 = a2_50814; ({ const Value t111067[] = {({ const Value t111068 = S37_50805; ({ const Value t111069[] = {TX(780), TX(949), TX(806), TX(721)}; invoke(t111068, NM(899), SITE(74632), t111069, uint32_t(4)); }); }), Value(2.6)}; invoke(t111066, NM(902), SITE(74633), t111067, uint32_t(2)); }); });
}
// spud 43214
Value w8315(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1409;
}
// torquecase 43276
Value w8372(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1390;
}
// paint 46174
Value w8621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54209 = c[0]; Value z_54210 = c[1]; Value col_54211 = c[2]; Value t119036 = c[3]; if (t119036.undef()) t119036 = Value(1.0); Value a2_54212 = t119036; 
return ({ const Value t119037 = K_54209; ({ const Value t119038[] = {({ const Value t119039 = K_54209; ({ const Value t119040[] = {({ const Value t119041 = K_54209; ({ const Value t119042[] = {(less(z_54210, Value(52.0), 1) ? z_54210 : Value(0.0)), ({ const Value t119043 = get(K_54209, NM(154), SITE(80097)); ({ const Value t119044[] = {col_54211}; invoke(t119043, NM(237), SITE(80098), t119044, uint32_t(1)); }); })}; invoke(t119041, NM(256), SITE(80099), t119042, uint32_t(2)); }); }), get(get(K_54209, NM(154), SITE(80100)), NM(63), SITE(80101)), Value((0.3 * num(get(get(K_54209, NM(154), SITE(80102)), NM(189), SITE(80103)))))}; invoke(t119039, NM(199), SITE(80104), t119040, uint32_t(3)); }); }), a2_54212}; invoke(t119037, NM(198), SITE(80105), t119038, uint32_t(2)); }); });
}
// things 46525
Value w8645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54360 = c[0]; 
Value out8_54361 = Value(array()); double G15_54362 = 620.0;
if (truthy(get(get(K_54360, NM(102), SITE(80512)), NM(432), SITE(80513)))) {
return out8_54361;
}
for (Walk t119584(get(self, NM(168), SITE(80514))); t119584.next();) { Value e_54363 = t119584.now();
if (less(get(e_54363, NM(88), SITE(80515)), Value(45.0), 3)) {
(void)({ const Value t119585 = out8_54361; ({ const Value t119586[] = {made(SHAPE(354), {get(e_54363, NM(88), SITE(80516)), Value(function(w8646, "draw", 0, {K_54360, e_54363, self}, 2))})}; invoke(t119585, NM(5), SITE(80517), t119586, uint32_t(1)); }); });
}
}
{ double i_54364 = std::floor(((num(get(K_54360, NM(99), SITE(80518))) - 90.0) / G15_54362));
for (; ({ double t119588 = i_54364; (t119588 <= std::ceil((num(add(get(K_54360, NM(100), SITE(80519)), Value(90.0))) / G15_54362))); }); (i_54364 = (i_54364 + 1.0))) {
{
Value y_54365 = ({ const Value t119589 = self; ({ const Value t119590[] = {K_54360, Value(i_54364)}; invoke(t119589, NM(1397), SITE(80520), t119590, uint32_t(2)); }); });
if (!truthy(y_54365)) {
continue;
}
Value x_54366 = ({ const Value t119591 = K_54360; ({ const Value t119592[] = {get(y_54365, NM(90), SITE(80521)), get(y_54365, NM(88), SITE(80522))}; invoke(t119591, NM(268), SITE(80523), t119592, uint32_t(2)); }); }); double m3_54367 = ({ Value t119594 = get(K_54360, NM(166), SITE(80524)); (num(t119594) / num(({ Value t119593 = get(y_54365, NM(88), SITE(80525)); add(t119593, get(K_54360, NM(257), SITE(80526))); }))); });
if ((((less(x_54366, Value((num(get(get(K_54360, NM(212), SITE(80527)), NM(0), SITE(80528))) - (14.0 * m3_54367))), 0) || less(x_54366, add(get(K_54360, NM(272), SITE(80529)), Value((14.0 * m3_54367))), 1)) || less(({ const Value t119595 = get(K_54360, NM(63), SITE(80530)); ({ const Value t119596[] = {get(y_54365, NM(90), SITE(80531)), get(y_54365, NM(88), SITE(80532))}; invoke(t119595, NM(278), SITE(80533), t119596, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_54365, NM(88), SITE(80534)), Value(52.0), 1) && (std::fabs(({ Value t119601 = ({ const Value t119597 = get(K_54360, NM(63), SITE(80535)); ({ const Value t119598[] = {Value((num(get(y_54365, NM(90), SITE(80536))) - 8.0)), get(y_54365, NM(88), SITE(80537))}; invoke(t119597, NM(6), SITE(80538), t119598, uint32_t(2)); }); }); (num(t119601) - num(({ const Value t119599 = get(K_54360, NM(63), SITE(80539)); ({ const Value t119600[] = {add(get(y_54365, NM(90), SITE(80540)), Value(8.0)), get(y_54365, NM(88), SITE(80541))}; invoke(t119599, NM(6), SITE(80542), t119600, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t119602 = out8_54361; ({ const Value t119603[] = {made(SHAPE(354), {get(y_54365, NM(88), SITE(80543)), Value(function(w8647, "draw", 0, {K_54360, y_54365, x_54366, Value(m3_54367), self}, 2))})}; invoke(t119602, NM(5), SITE(80544), t119603, uint32_t(1)); }); });
}
} }
return out8_54361;
}
// bend 47210
Value w8701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54667 = c[0]; Value i_54668 = c[1]; Value name_54669 = c[2]; 
Value b_54670 = get(self, NM(2170), SITE(81295));
if ((less(b_54670, Value(0.035), 0) && less(b_54670, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_54671 = get(self, NM(105), SITE(81296)); double wave_54672 = ({ double t120568 = (0.72 + (0.38 * std::sin(num(({ double t120566 = ({ double t120565 = (num(x_54667) * 0.013); (t120565 + (num(t_54671) * (less(b_54670, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t120566), get(get(self, NM(747), SITE(81297)), NM(201), SITE(81298))); }))))); (t120568 + (0.14 * std::sin(({ double t120567 = (num(t_54671) * 5.1); (t120567 + (num(i_54668) * 2.3)); })))); });
return Value(({ double t120570 = ((num(b_54670) * 0.62) * wave_54672); (t120570 * num(({ const Value t120569 = element(G.STIFF_1322, name_54669); !t120569.none() ? t120569 : Value(0.8); }))); }));
}
// pizza 48583
Value w8821(const Call& c) { (void)c;     Value p_55743 = c[0]; Value t122570 = c[1]; if (t122570.undef()) t122570 = Value(object()); Value s2_55744 = t122570; 
(void)({ const Value t122571 = p_55743; ({ const Value t122572[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(6546)}; invoke(t122571, NM(108), SITE(82851), t122572, uint32_t(5)); }); });
if (truthy(get(s2_55744, NM(350), SITE(82852)))) {
{
(void)({ const Value t122573 = p_55743; ({ const Value t122574[] = {Value(0.33), Value(0.036), Value(function(w8822, "", 1, {}, 2)), Value(1.92)}; invoke(t122573, NM(410), SITE(82853), t122574, uint32_t(4)); }); });
Value n3_55745 = ({ const Value t122575 = get(s2_55744, NM(37), SITE(82854)); !t122575.none() ? t122575 : Value(3.0); });
{ double i_55747 = 0.0;
for (; less(Value(i_55747), n3_55745, 0); (i_55747 = (i_55747 + 1.0))) {
{
(void)({ const Value t122577 = p_55743; ({ const Value t122578[] = {listed({listed({Value((0.03 + (i_55747 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_55747 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_55747 * 0.09))), Value(0.055)})}), TX(6547)}; invoke(t122577, NM(584), SITE(82855), t122578, uint32_t(2)); }); });
(void)({ const Value t122579 = p_55743; ({ const Value t122580[] = {Value((0.075 + (i_55747 * 0.09))), Value(0.046), Value(0.007), TX(6548), Value(0.0)}; invoke(t122579, NM(94), SITE(82856), t122580, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t122581 = p_55743; ({ const Value t122582[] = {TX(6549), Value(0.165), Value(0.008), Value(0.026), TX(3427)}; invoke(t122581, NM(104), SITE(82857), t122582, uint32_t(5)); }); });
}
return undefined;
}
// television 48609
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value p_55753 = c[0]; Value s2_55754 = c[1]; 
(void)({ const Value t122604 = p_55753; ({ const Value t122605[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3456)}; invoke(t122604, NM(108), SITE(82872), t122605, uint32_t(5)); }); });
(void)({ const Value t122606 = p_55753; ({ const Value t122607[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t122608 = p_55753; ({ const Value t122609[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(6561)}), listed({Value(1.0), TX(6562)})}; invoke(t122608, NM(201), SITE(82873), t122609, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t122606, NM(108), SITE(82874), t122607, uint32_t(7)); }); });
(void)({ const Value t122610 = p_55753; ({ const Value t122611[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5209), Value(1.0), Value(0.04)}; invoke(t122610, NM(108), SITE(82875), t122611, uint32_t(7)); }); });
for (Walk t122612(listed({Value(0.37), Value(0.28)})); t122612.next();) { Value y_55755 = t122612.now();
{
(void)({ const Value t122613 = p_55753; ({ const Value t122614[] = {Value(0.53), y_55755, Value(0.026), TX(6563)}; invoke(t122613, NM(94), SITE(82876), t122614, uint32_t(4)); }); });
(void)({ const Value t122615 = p_55753; ({ const Value t122616[] = {listed({listed({Value(0.53), y_55755}), listed({Value(0.53), add(y_55755, Value(0.02))})}), G.BLACK5_1341, Value(0.008)}; invoke(t122615, NM(168), SITE(82877), t122616, uint32_t(3)); }); });
}
}
{ double n3_55756 = 0.0;
for (; (n3_55756 < 5.0); (n3_55756 = (n3_55756 + 1.0))) {
(void)({ const Value t122618 = p_55753; ({ const Value t122619[] = {listed({listed({Value(0.495), Value((0.1 + (n3_55756 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_55756 * 0.025)))})}), TX(3456), Value(0.008)}; invoke(t122618, NM(168), SITE(82878), t122619, uint32_t(3)); }); });
} }
for (Walk t122620(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t122620.next();) { Value e_55757 = t122620.now();
{
(void)({ const Value t122621 = p_55753; ({ const Value t122622[] = {listed({listed({Value(0.31), Value(0.47)}), e_55757}), TX(6564), Value(0.01)}; invoke(t122621, NM(168), SITE(82879), t122622, uint32_t(3)); }); });
(void)({ const Value t122623 = p_55753; ({ Arr* t122624 = array(4); spread(t122624, e_55757); t122624->push(Value(0.01)); t122624->push(TX(6564)); t122624->push(Value(0.0)); const Value t122624r = invoke(t122623, NM(94), SITE(82880), t122624->a, uint32_t(t122624->n)); keep(t122624); t122624r; }); });
}
}
if (truthy(get(s2_55754, NM(833), SITE(82881)))) {
{
(void)({ const Value t122625 = p_55753; ({ const Value t122626[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(6565), Value(0.02)}; invoke(t122625, NM(168), SITE(82882), t122626, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t122627 = p_55753; ({ const Value t122628[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w8825, "", 1, {s2_55754}, 2)), Value(0.035)}; invoke(t122627, NM(262), SITE(82883), t122628, uint32_t(6)); }); });
(void)({ const Value t122629 = p_55753; ({ const Value t122630[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1631), Value(0.008)}; invoke(t122629, NM(168), SITE(82884), t122630, uint32_t(3)); }); });
return undefined;
}
// extras 48858
Value w8867(const Call& c) { (void)c;      
return undefined;
}
// function 49024
Value w8878(const Call& c) { (void)c;   const Value s2_55901 = c.fn->held_()[0];  Value p2_55903 = c[0]; 
return f1734(p2_55903, s2_55901);
}
// clamp9 49697
Value w8931(const Call& c) { (void)c;     Value x_56056 = c[0]; Value t123378 = c[1]; if (t123378.undef()) t123378 = Value(0.0); Value a2_56057 = t123378; Value t123379 = c[2]; if (t123379.undef()) t123379 = Value(1.0); Value b_56058 = t123379; 
return (less(x_56056, a2_56057, 0) ? a2_56057 : (less(x_56056, b_56058, 1) ? b_56058 : x_56056));
}
// paint 49809
Value w8939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56137 = c[0]; Value kind3_56138 = c[1]; Value s2_56139 = c[2]; 
const Value t123567 = K_56137; needObject(t123567); Value L2_56140 = get(t123567, NM(154), SITE(83461)); Value mixc14_56141 = get(t123567, NM(199), SITE(83462)); Value ground4_56142 = get(t123567, NM(342), SITE(83463)); Value WHITE30_56143 = get(t123567, NM(1004), SITE(83464)); Value BLACK22_56144 = get(t123567, NM(1005), SITE(83465));
(void)({ s2_56139; undefined; });
return (equal(kind3_56138, TX(1726)) ? ({ const Value t123568[] = {get(L2_56140, NM(63), SITE(83466)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L2_56140, NM(231), SITE(83467))))))}; call(mixc14_56141, undefined, t123568, uint32_t(3)); }) : (equal(kind3_56138, TX(1559)) ? ({ const Value t123569[] = {ground4_56142, WHITE30_56143, Value(0.12)}; call(mixc14_56141, undefined, t123569, uint32_t(3)); }) : (equal(kind3_56138, TX(1727)) ? ({ const Value t123570[] = {ground4_56142, BLACK22_56144, Value(0.45)}; call(mixc14_56141, undefined, t123570, uint32_t(3)); }) : (equal(kind3_56138, TX(659)) ? ({ const Value t123571[] = {({ const Value t123572 = L2_56140; ({ const Value t123573[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t123572, NM(237), SITE(83468), t123573, uint32_t(1)); }); }), ({ const Value t123574[] = {get(L2_56140, NM(246), SITE(83469)), ground4_56142, Value(0.5)}; call(mixc14_56141, undefined, t123574, uint32_t(3)); }), Value(0.25)}; call(mixc14_56141, undefined, t123571, uint32_t(3)); }) : ({ const Value t123575[] = {ground4_56142, ({ const Value t123576[] = {get(L2_56140, NM(246), SITE(83470)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L2_56140, NM(231), SITE(83471)))))}; call(mixc14_56141, undefined, t123576, uint32_t(3)); }), Value((equal(kind3_56138, TX(1728)) ? 0.5 : 0.46))}; call(mixc14_56141, undefined, t123575, uint32_t(3)); })))));
}
// function 50531
Value w8969(const Call& c) { Globals& G = *now_; (void)c;      
Value i_56327 = ({ const Value t123835 = G.SE_1459; ({ const Value t123836[] = {Value(G.NOON_1489)}; invoke(t123835, NM(334), SITE(83606), t123836, uint32_t(1)); }); }); double j_56328 = (num(i_56327) * 3.0);
return listed({element(G.LUX_1465, (j_56328 + 1.0)), element(G.LUX_1465, (j_56328 + 2.0)), ({ Value t123837 = G.SUN_1464; element(t123837, ((num(i_56327) * 12.0) + 1.0)); }), ({ Value t123838 = G.SUN_1464; element(t123838, ((num(i_56327) * 12.0) + 2.0)); })});
}
// hexOf2 51279
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56452 = c[0]; 
return add(TX(1331), ({ const Value t124142 = ({ const Value t124140 = Value(({ double t124139 = ({ double t124137 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t124135[] = {element(c2_56452, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t124135, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t124137 + double(int32_t(u32(num(({ const Value t124136[] = {element(c2_56452, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t124136, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t124139 + double(i32(num(({ const Value t124138[] = {element(c2_56452, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t124138, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t124141[] = {Value(16.0)}; invoke(t124140, NM(966), SITE(83829), t124141, uint32_t(1)); }); }); ({ const Value t124143[] = {Value(1.0)}; invoke(t124142, NM(197), SITE(83830), t124143, uint32_t(1)); }); }));
}
// tan 51544
Value w9024(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_56556 = c.fn->held_()[0]; const Value H6_56571 = c.fn->held_()[1];  Value q2_56575 = c[0]; 
return Value(((num(({ const Value t124428 = self; ({ const Value t124429[] = {get(i_56556, NM(64), SITE(84058)), q2_56575}; invoke(t124428, NM(6), SITE(84059), t124429, uint32_t(2)); }); })) - num(H6_56571)) / num(q2_56575)));
}
// bell3 56059
Value w9083(const Call& c) { Globals& G = *now_; (void)c;     Value P14_56913 = c[0]; Value a2_56914 = c[1]; Value b_56915 = c[2]; Value h4_56916 = c[3]; Value w_56917 = c[4]; Value s2_56918 = c[5]; Value t125016 = c[6]; if (t125016.undef()) t125016 = Value(0.0); Value kind3_56919 = t125016; Value t125017 = c[7]; if (t125017.undef()) t125017 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_56920 = t125017; 
(void)({ const Value t125018 = P14_56913; ({ const Value t125019[] = {a2_56914, b_56915, w_56917, h4_56916, q2_56920}; invoke(t125018, NM(212), SITE(84363), t125019, uint32_t(5)); }); });
(void)({ const Value t125020 = P14_56913; ({ const Value t125021[] = {listed({listed({listed({a2_56914, add(b_56915, Value((num(h4_56916) * 0.4)))}), listed({add(a2_56914, w_56917), add(b_56915, Value((num(h4_56916) * 0.4)))})}), listed({listed({a2_56914, add(b_56915, Value((num(h4_56916) * 0.7)))}), listed({add(a2_56914, w_56917), add(b_56915, Value((num(h4_56916) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t125020, NM(213), SITE(84364), t125021, uint32_t(3)); }); });
(void)({ const Value t125022 = P14_56913; ({ const Value t125023[] = {add(a2_56914, Value((num(w_56917) * 0.28))), add(b_56915, Value((num(h4_56916) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_56917) * 0.44)), Value((num(h4_56916) * 0.13)), s2_56918, made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t125022, NM(222), SITE(84365), t125023, uint32_t(10)); }); });
(void)({ const Value t125024 = P14_56913; ({ const Value t125025[] = {add(a2_56914, Value((num(w_56917) * 0.36))), add(b_56915, Value((num(h4_56916) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_56917) * 0.28)), Value((num(h4_56916) * 0.09)), add(s2_56918, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.0)})}; invoke(t125024, NM(222), SITE(84366), t125025, uint32_t(10)); }); });
if (equal(kind3_56919, Value(0.0))) {
(void)({ const Value t125026 = P14_56913; ({ const Value t125027[] = {listed({listed({Value((num(a2_56914) - 0.5)), add(b_56915, h4_56916)}), listed({add(a2_56914, Value((num(w_56917) / 2.0))), ({ Value t125028 = add(b_56915, h4_56916); add(t125028, Value((num(w_56917) * 0.55))); })}), listed({add(add(a2_56914, w_56917), Value(0.5)), add(b_56915, h4_56916)})}), ({ const Value t125029 = P14_56913; ({ const Value t125030[] = {G.TERRA_1605}; invoke(t125029, NM(217), SITE(84367), t125030, uint32_t(1)); }); })}; invoke(t125026, NM(211), SITE(84368), t125027, uint32_t(2)); }); });
} else {
if (equal(kind3_56919, Value(1.0))) {
{
(void)({ const Value t125031 = P14_56913; ({ const Value t125032[] = {add(a2_56914, Value((num(w_56917) * 0.12))), add(b_56915, h4_56916), Value((num(w_56917) * 0.76)), Value((num(w_56917) * 0.5)), q2_56920}; invoke(t125031, NM(212), SITE(84369), t125032, uint32_t(5)); }); });
(void)({ const Value t125033 = P14_56913; ({ const Value t125034[] = {listed({listed({a2_56914, ({ Value t125035 = add(b_56915, h4_56916); add(t125035, Value((num(w_56917) * 0.5))); })}), listed({add(a2_56914, Value((num(w_56917) * 0.1))), ({ Value t125036 = add(b_56915, h4_56916); add(t125036, Value((num(w_56917) * 0.95))); })}), listed({add(a2_56914, Value((num(w_56917) / 2.0))), ({ Value t125037 = add(b_56915, h4_56916); add(t125037, Value((num(w_56917) * 1.3))); })}), listed({add(a2_56914, Value((num(w_56917) * 0.9))), ({ Value t125038 = add(b_56915, h4_56916); add(t125038, Value((num(w_56917) * 0.95))); })}), listed({add(a2_56914, w_56917), ({ Value t125039 = add(b_56915, h4_56916); add(t125039, Value((num(w_56917) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t125033, NM(211), SITE(84370), t125034, uint32_t(2)); }); });
}
} else {
(void)({ const Value t125040 = P14_56913; ({ const Value t125041[] = {listed({listed({Value((num(a2_56914) - 0.3)), add(b_56915, h4_56916)}), listed({add(a2_56914, Value((num(w_56917) / 2.0))), ({ Value t125042 = add(b_56915, h4_56916); add(t125042, Value((num(h4_56916) * 0.55))); })}), listed({add(add(a2_56914, w_56917), Value(0.3)), add(b_56915, h4_56916)})}), ({ const Value t125043 = P14_56913; ({ const Value t125044[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t125043, NM(217), SITE(84371), t125044, uint32_t(1)); }); })}; invoke(t125040, NM(211), SITE(84372), t125041, uint32_t(2)); }); });
}
}
return undefined;
}
// foot3 57040
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_57517 = c[0]; Value i_57518 = c[1]; 
double z_57519 = 66.0; Value sd_57520 = get(i_57518, NM(86), SITE(85416)); Value P14_57521 = ({ const Value t126730[] = {K_57517, get(i_57518, NM(64), SITE(85417)), Value(z_57519), sd_57520}; call(G.at3_1627, undefined, t126730, uint32_t(4)); });
if (truthy(({ const Value t126731[] = {K_57517}; call(G.snowy_1628, undefined, t126731, uint32_t(1)); }))) {
{
(void)({ const Value t126732 = P14_57521; ({ const Value t126733[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t126732, NM(212), SITE(85418), t126733, uint32_t(5)); }); });
(void)({ const Value t126734 = P14_57521; ({ const Value t126735[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t126736 = P14_57521; ({ const Value t126737[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t126736, NM(217), SITE(85419), t126737, uint32_t(1)); }); })}; invoke(t126734, NM(211), SITE(85420), t126735, uint32_t(2)); }); });
(void)({ const Value t126738 = P14_57521; ({ const Value t126739[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t126740 = K_57517; ({ const Value t126741[] = {({ const Value t126742 = K_57517; ({ const Value t126743[] = {({ const Value t126744 = get(K_57517, NM(154), SITE(85421)); ({ const Value t126745[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t126744, NM(237), SITE(85422), t126745, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t126746 = get(K_57517, NM(154), SITE(85423)); ({ const Value t126747[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t126746, NM(81), SITE(85424), t126747, uint32_t(4)); }); }))))}; invoke(t126742, NM(199), SITE(85425), t126743, uint32_t(3)); }); })}; invoke(t126740, NM(198), SITE(85426), t126741, uint32_t(1)); }); })}; invoke(t126738, NM(212), SITE(85427), t126739, uint32_t(5)); }); });
(void)({ const Value t126748 = P14_57521; ({ const Value t126749[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED6_1622}; invoke(t126748, NM(212), SITE(85428), t126749, uint32_t(5)); }); });
(void)({ const Value t126750 = P14_57521; ({ const Value t126751[] = {TX(6752), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t126750, NM(60), SITE(85429), t126751, uint32_t(4)); }); });
(void)({ const Value t126752 = P14_57521; ({ const Value t126753[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t126752, NM(211), SITE(85430), t126753, uint32_t(2)); }); });
(void)({ const Value t126754 = P14_57521; ({ const Value t126755[] = {({ Arr* t126756 = array(2); t126756->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t126756, ({ const Value t126757 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126758[] = {Value(function(w9172, "", 1, {}, 2))}; invoke(t126757, NM(41), SITE(85431), t126758, uint32_t(1)); }); })); Value{t126756}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t126754, NM(213), SITE(85432), t126755, uint32_t(3)); }); });
if (truthy(({ const Value t126760 = ({ const Value t126759[] = {K_57517}; call(G.out3_1629, undefined, t126759, uint32_t(1)); }); !truthy(t126760) ? t126760 : Value(less(get(get(K_57517, NM(154), SITE(85433)), NM(328), SITE(85434)), Value((-3.0)), 1)); }))) {
{
{ double e_57526 = 0.0;
for (; (e_57526 < 6.0); (e_57526 = (e_57526 + 1.0))) {
{
double u_57527 = Jmod(({ double t126764 = ((num(get(K_57517, NM(105), SITE(85435))) * 0.6) / 26.0); (t126764 + (({ double t126763 = e_57526; (t126763 + (0.7 * num(({ const Value t126762[] = {sd_57520, Value(e_57526), Value(41.0)}; call(G.hash_29, undefined, t126762, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_57528 = ((-20.0) + (26.0 * u_57527)); double y_57529 = (0.5 + (2.1 * u_57527)); double w_57530 = (1.1 * num(get(P14_57521, NM(200), SITE(85436))));
(void)({ const Value t126765[] = {K_57517, ({ const Value t126766 = P14_57521; ({ const Value t126767[] = {Value(x_57528)}; invoke(t126766, NM(90), SITE(85437), t126767, uint32_t(1)); }); }), ({ const Value t126768 = P14_57521; ({ const Value t126769[] = {Value(y_57529)}; invoke(t126768, NM(207), SITE(85438), t126769, uint32_t(1)); }); }), Value(w_57530), Value(0.0), ({ const Value t126770 = K_57517; ({ const Value t126771[] = {({ const Value t126772 = get(K_57517, NM(154), SITE(85439)); ({ const Value t126773[] = {({ const Value t126774[] = {({ Value t126775 = G.SUITS_1625; element(t126775, Jmod(num(add(Value((e_57526 * 2.0)), sd_57520)), 9.0)); })}; call(G.hex4_1643, undefined, t126774, uint32_t(1)); })}; invoke(t126772, NM(237), SITE(85440), t126773, uint32_t(1)); }); })}; invoke(t126770, NM(198), SITE(85441), t126771, uint32_t(1)); }); })}; call(G.rider3_1642, undefined, t126765, uint32_t(6)); });
}
} }
Value g_57525 = ({ const Value t126776[] = {K_57517, Value(9.0), Value(0.8), Value((num(f9171(1.0, sd_57520)) * 2.0))}; call(G.toFro_282, undefined, t126776, uint32_t(4)); });
{ double e_57531 = 0.0;
for (; (e_57531 < 6.0); (e_57531 = (e_57531 + 1.0))) {
{
double x_57532 = ({ Value t126779 = add(Value(20.0), get(g_57525, NM(0), SITE(85442))); (num(t126779) - (({ Value t126778 = get(g_57525, NM(96), SITE(85443)); (num(t126778) * e_57531); }) * 1.9)); });
(void)({ const Value t126780[] = {K_57517, ({ const Value t126781 = P14_57521; ({ const Value t126782[] = {Value(x_57532)}; invoke(t126781, NM(90), SITE(85444), t126782, uint32_t(1)); }); }), ({ const Value t126783 = P14_57521; ({ const Value t126784[] = {Value((-0.3))}; invoke(t126783, NM(207), SITE(85445), t126784, uint32_t(1)); }); }), Value(({ double t126785 = (truthy(e_57531) ? 1.12 : 1.76); (t126785 * num(get(P14_57521, NM(200), SITE(85446)))); })), Value((0.5 * std::sin(({ double t126786 = (num(get(K_57517, NM(105), SITE(85447))) * 1.4); (t126786 + e_57531); })))), ({ const Value t126787 = K_57517; ({ const Value t126788[] = {({ const Value t126789 = get(K_57517, NM(154), SITE(85448)); ({ const Value t126790[] = {(truthy(e_57531) ? ({ const Value t126791[] = {({ Value t126792 = G.SUITS_1625; element(t126792, Jmod(num(add(Value(e_57531), sd_57520)), 9.0)); })}; call(G.hex4_1643, undefined, t126791, uint32_t(1)); }) : G.RED6_1622)}; invoke(t126789, NM(237), SITE(85449), t126790, uint32_t(1)); }); })}; invoke(t126787, NM(198), SITE(85450), t126788, uint32_t(1)); }); })}; call(G.rider3_1642, undefined, t126780, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t126793 = P14_57521; ({ const Value t126794[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t126793, NM(223), SITE(85451), t126794, uint32_t(5)); }); });
(void)({ const Value t126795 = P14_57521; ({ const Value t126796[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t126795, NM(214), SITE(85452), t126796, uint32_t(6)); }); });
(void)({ const Value t126797 = P14_57521; ({ const Value t126798[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t126797, NM(215), SITE(85453), t126798, uint32_t(4)); }); });
if ((less(get(get(K_57517, NM(102), SITE(85454)), NM(84), SITE(85455)), Value((-1.5)), 0) && (less(get(get(K_57517, NM(154), SITE(85456)), NM(189), SITE(85457)), Value(0.2), 1) || less(f9171(2.0, sd_57520), Value(0.4), 0)))) {
{ double e_57533 = 0.0;
for (; (e_57533 < 16.0); (e_57533 = (e_57533 + 1.0))) {
{
Value u_57534 = ({ Value t126800 = get(K_57517, NM(105), SITE(85458)); f47(t126800, 0.32, e_57533, Value(16.0), sd_57520); });
(void)({ Value t126809 = get(K_57517, NM(110), SITE(85459)); Value t126810 = ({ const Value t126801 = P14_57521; ({ const Value t126802[] = {Value((37.0 - (13.0 * num(u_57534))))}; invoke(t126801, NM(90), SITE(85460), t126802, uint32_t(1)); }); }); Value t126811 = ({ const Value t126803 = P14_57521; ({ const Value t126804[] = {Value(({ double t126805 = (2.6 + (5.2 * num(u_57534))); (t126805 - ((5.4 * num(u_57534)) * num(u_57534))); }))}; invoke(t126803, NM(207), SITE(85461), t126804, uint32_t(1)); }); }); double t126812 = ({ double t126806 = (0.5 + (2.6 * num(u_57534))); (t126806 * num(get(P14_57521, NM(200), SITE(85462)))); }); Value t126813 = ({ const Value t126807 = K_57517; ({ const Value t126808[] = {get(get(K_57517, NM(154), SITE(85463)), NM(246), SITE(85464)), G.WHITE2_274, Value(0.5)}; invoke(t126807, NM(199), SITE(85465), t126808, uint32_t(3)); }); }); double t126814 = (0.3 * (1.0 - num(u_57534))); f55(t126809, t126810, t126811, t126812, t126813, Value(t126814), Value(e_57533)); });
}
} }
}
for (Walk t126815(listed({Value(27.0), Value(31.6)})); t126815.next();) { Value a2_57535 = t126815.now();
{
(void)({ const Value t126816 = P14_57521; ({ const Value t126817[] = {listed({listed({listed({a2_57535, Value(0.9)}), listed({add(a2_57535, Value(3.6)), Value(0.9)})}), listed({listed({a2_57535, Value(0.0)}), listed({a2_57535, Value(0.9)})}), listed({listed({add(a2_57535, Value(3.6)), Value(0.0)}), listed({add(a2_57535, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t126816, NM(213), SITE(85466), t126817, uint32_t(3)); }); });
(void)({ const Value t126818 = P14_57521; ({ const Value t126819[] = {({ const Value t126820 = global(NM(136), SITE(85467)); ({ const Value t126821[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w9173, "", 2, {a2_57535}, 2))}; invoke(t126820, NM(80), SITE(85468), t126821, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t126818, NM(213), SITE(85469), t126819, uint32_t(3)); }); });
(void)({ const Value t126822 = P14_57521; ({ const Value t126823[] = {({ const Value t126824 = global(NM(136), SITE(85470)); ({ const Value t126825[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9174, "", 2, {a2_57535}, 2))}; invoke(t126824, NM(80), SITE(85471), t126825, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t126822, NM(213), SITE(85472), t126823, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t126826 = P14_57521; ({ const Value t126827[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t126826, NM(212), SITE(85473), t126827, uint32_t(5)); }); });
(void)({ const Value t126828 = P14_57521; ({ const Value t126829[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t126830 = P14_57521; ({ const Value t126831[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t126830, NM(217), SITE(85474), t126831, uint32_t(1)); }); })}; invoke(t126828, NM(211), SITE(85475), t126829, uint32_t(2)); }); });
(void)({ const Value t126832 = P14_57521; ({ const Value t126833[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t126834 = K_57517; ({ const Value t126835[] = {({ const Value t126836 = K_57517; ({ const Value t126837[] = {({ const Value t126838 = get(K_57517, NM(154), SITE(85476)); ({ const Value t126839[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t126838, NM(237), SITE(85477), t126839, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t126840 = get(K_57517, NM(154), SITE(85478)); ({ const Value t126841[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t126840, NM(81), SITE(85479), t126841, uint32_t(4)); }); }))))}; invoke(t126836, NM(199), SITE(85480), t126837, uint32_t(3)); }); })}; invoke(t126834, NM(198), SITE(85481), t126835, uint32_t(1)); }); })}; invoke(t126832, NM(212), SITE(85482), t126833, uint32_t(5)); }); });
(void)({ const Value t126842 = P14_57521; ({ const Value t126843[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t126842, NM(212), SITE(85483), t126843, uint32_t(5)); }); });
(void)({ const Value t126844 = P14_57521; ({ const Value t126845[] = {TX(6753), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t126844, NM(60), SITE(85484), t126845, uint32_t(4)); }); });
(void)({ const Value t126846 = P14_57521; ({ const Value t126847[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t126846, NM(211), SITE(85485), t126847, uint32_t(2)); }); });
(void)({ const Value t126848 = P14_57521; ({ const Value t126849[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_57521, NM(205), SITE(85486)), Value(1.0)}; invoke(t126848, NM(213), SITE(85487), t126849, uint32_t(3)); }); });
(void)({ const Value t126850 = P14_57521; ({ const Value t126851[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t126850, NM(213), SITE(85488), t126851, uint32_t(3)); }); });
for (Walk t126852(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t126852.next();) { const Value t126853 = listOf(t126852.now()); Value b_57540 = element(t126853, 0.0); Value d_57541 = element(t126853, 1.0);
(void)({ const Value t126854 = P14_57521; ({ const Value t126855[] = {listed({listed({Value(14.0), b_57540}), listed({Value(14.0), add(b_57540, Value(0.36))}), listed({Value((14.0 + (num(d_57541) * 1.5))), add(b_57540, Value(0.36))}), listed({Value((14.0 + (num(d_57541) * 1.8))), add(b_57540, Value(0.18))}), listed({Value((14.0 + (num(d_57541) * 1.5))), b_57540})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t126854, NM(211), SITE(85489), t126855, uint32_t(2)); }); });
}
if (truthy(({ const Value t126856[] = {K_57517}; call(G.out3_1629, undefined, t126856, uint32_t(1)); }))) {
{ double e_57542 = 0.0;
for (; (e_57542 < 8.0); (e_57542 = (e_57542 + 1.0))) {
{
Value v_57543 = ({ const Value t126858[] = {K_57517, Value(13.0), Value(1.25), Value((num(f9171((e_57542 + 30.0), sd_57520)) * 2.0))}; call(G.toFro_282, undefined, t126858, uint32_t(4)); }); Value x_57544 = ({ double t126859 = ((-16.0) + (e_57542 * 6.0)); add(Value(t126859), (truthy(Jmod(e_57542, 3.0)) ? get(v_57543, NM(0), SITE(85490)) : Value(0.0))); });
(void)({ const Value t126860 = K_57517; ({ const Value t126861[] = {add(get(i_57518, NM(64), SITE(85491)), x_57544), Value((z_57519 - 1.0)), ({ Obj* t126862 = object(6); copyInto(t126862, ({ const Value t126863 = K_57517; ({ const Value t126864[] = {Value(double(i32(num(add(sd_57520, Value((e_57542 * 3.0))))) & i32(4095.0)))}; invoke(t126863, NM(330), SITE(85492), t126864, uint32_t(1)); }); })); t126862->put(NM(96), get(v_57543, NM(96), SITE(85493))); t126862->put(NM(93), (truthy(Jmod(e_57542, 3.0)) ? Value(((num(get(v_57543, NM(1180), SITE(85494))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t126862->put(NM(10), ((Jmod(e_57542, 3.0) == 1.0) ? TX(609) : ({ 0.0; undefined; }))); t126862->put(NM(129), (truthy(double(i32(e_57542) & i32(1.0))) ? ({ Value t126865 = G.SUITS_1625; element(t126865, Jmod(e_57542, 9.0)); }) : ({ 0.0; undefined; }))); t126862->put(NM(125), Value(((Jmod(e_57542, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t126862}; })}; invoke(t126860, NM(107), SITE(85495), t126861, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// wet3 57552
Value w9234(const Call& c) { (void)c;     Value K_57829 = c[0]; Value i_57830 = c[1]; 
Value R3_57831 = ({ const Value t127437 = get(({ Value t127435 = get(K_57829, NM(351), SITE(85839)); element(t127435, get(K_57829, NM(352), SITE(85840))); }), NM(400), SITE(85841)); truthy(t127437) ? t127437 : get(({ Value t127436 = get(K_57829, NM(351), SITE(85842)); element(t127436, get(K_57829, NM(354), SITE(85843))); }), NM(400), SITE(85844)); });
return ({ const Value t127442 = ({ const Value t127438 = R3_57831; !truthy(t127438) ? t127438 : Value(less(get(i_57830, NM(88), SITE(85845)), Value(70.0), 1)); }); !truthy(t127442) ? t127442 : Value(({ Value t127441 = ({ const Value t127439 = get(K_57829, NM(63), SITE(85846)); ({ const Value t127440[] = {get(i_57830, NM(64), SITE(85847)), get(i_57830, NM(88), SITE(85848))}; invoke(t127439, NM(6), SITE(85849), t127440, uint32_t(2)); }); }); less(t127441, add(get(R3_57831, NM(401), SITE(85850)), Value(0.3)), 0); })); });
}
// ready5 58716
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58271 = c[0]; 
for (Walk t128374(G.KEYS2_1719); t128374.next();) { Value k_58272 = t128374.now();
if (equal(Value(kindOf(element(q2_58271, k_58272))), TX(88))) {
(void)({ const Value t128376 = ({ const Value t128375[] = {element(q2_58271, k_58272)}; call(G.P23_1717, undefined, t128375, uint32_t(1)); }); put(q2_58271, k_58272, t128376); t128376; });
}
}
return q2_58271;
}
// many 58842
Value w9371(const Call& c) { (void)c;     Value l_58355 = c[0]; 
return ({ const Value t128528 = global(NM(2), SITE(86537)); ({ const Value t128529[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {l_58355})}; invoke(t128528, NM(406), SITE(86538), t128529, uint32_t(2)); }); });
}
// range2 60540
Value w9519(const Call& c) { (void)c;     Value near__59198 = c[0]; Value far__59199 = c[1]; Value w_59200 = c[2]; 
return Value(function(w9520, "", 5, {near__59198, far__59199, w_59200}, 2));
}
// function 62692
Value w9682(const Call& c) { (void)c;     const Value t132221 = listOf(c[0]); Value a2_59879 = element(t132221, 0.0); Value b_59880 = element(t132221, 1.0); 
return listed({a2_59879, Value((num(b_59880) - 0.8))});
}
// school 62909
Value w9698(const Call& c) { Globals& G = *now_; (void)c;     Value K_60006 = c[0]; Value i_60007 = c[1]; Value T4_60008 = c[2]; 
Value P14_60009 = ({ const Value t132582[] = {K_60006, T4_60008}; call(G.kit3_1879, undefined, t132582, uint32_t(2)); }); Value W8_60010 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t132583 = P14_60009; ({ const Value t132584[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_60010}; invoke(t132583, NM(212), SITE(88987), t132584, uint32_t(5)); }); });
(void)({ const Value t132585 = P14_60009; ({ const Value t132586[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_60007, NM(86), SITE(88988))}; invoke(t132585, NM(222), SITE(88989), t132586, uint32_t(9)); }); });
(void)({ const Value t132587 = P14_60009; ({ const Value t132588[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t132587, NM(212), SITE(88990), t132588, uint32_t(5)); }); });
(void)({ const Value t132589 = P14_60009; ({ const Value t132590[] = {TX(7283), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t132589, NM(60), SITE(88991), t132590, uint32_t(5)); }); });
(void)({ const Value t132591 = P14_60009; ({ const Value t132592[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t132591, NM(213), SITE(88992), t132592, uint32_t(3)); }); });
(void)({ const Value t132593 = P14_60009; ({ const Value t132594[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_60006, NM(105), SITE(88993))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t132593, NM(211), SITE(88994), t132594, uint32_t(2)); }); });
(void)({ const Value t132595 = P14_60009; ({ const Value t132596[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t132597 = K_60006; ({ const Value t132598[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t132597, NM(253), SITE(88995), t132598, uint32_t(2)); }); })}; invoke(t132595, NM(211), SITE(88996), t132596, uint32_t(2)); }); });
(void)({ const Value t132599 = P14_60009; ({ const Value t132600[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t132599, NM(213), SITE(88997), t132600, uint32_t(3)); }); });
for (Walk t132601(listed({Value(9.0), Value(53.0)})); t132601.next();) { Value a2_60011 = t132601.now();
{
(void)({ const Value t132602 = P14_60009; ({ const Value t132603[] = {listed({listed({listed({a2_60011, Value(0.0)}), listed({a2_60011, Value(21.0)})})}), get(P14_60009, NM(205), SITE(88998)), Value(1.3)}; invoke(t132602, NM(213), SITE(88999), t132603, uint32_t(3)); }); });
(void)({ const Value t132604 = P14_60009; ({ const Value t132605[] = {Value((num(a2_60011) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t132604, NM(212), SITE(89000), t132605, uint32_t(5)); }); });
{ double e_60012 = 0.0;
for (; (e_60012 < 4.0); (e_60012 = (e_60012 + 1.0))) {
(void)({ const Value t132607 = P14_60009; ({ const Value t132608[] = {Value(({ double t132609 = (num(a2_60011) - 1.5); (t132609 + e_60012); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t132607, NM(225), SITE(89001), t132608, uint32_t(6)); }); });
} }
(void)({ const Value t132610 = P14_60009; ({ const Value t132611[] = {a2_60011, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t132610, NM(227), SITE(89002), t132611, uint32_t(6)); }); });
}
}
(void)({ const Value t132612 = P14_60009; ({ const Value t132613[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t132612, NM(212), SITE(89003), t132613, uint32_t(5)); }); });
(void)({ const Value t132614 = P14_60009; ({ const Value t132615[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t132614, NM(212), SITE(89004), t132615, uint32_t(5)); }); });
(void)({ const Value t132616 = P14_60009; ({ const Value t132617[] = {TX(7284), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t132616, NM(60), SITE(89005), t132617, uint32_t(5)); }); });
(void)({ const Value t132618 = K_60006; ({ const Value t132619[] = {made(SHAPE(430), {TX(7285), Value((num(get(i_60007, NM(64), SITE(89006))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7286), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_60007, NM(88), SITE(89007))) - 1.0)), Value(function(w9699, "", 1, {K_60006, i_60007}, 2))}; invoke(t132618, NM(1454), SITE(89008), t132619, uint32_t(3)); }); });
(void)({ const Value t132620[] = {K_60006, i_60007, Value((num(get(i_60007, NM(88), SITE(89009))) - 1.0)), listed({listed({Value((num(get(P14_60009, NM(96), SITE(89010))) * 24.0)), made(SHAPE(1549), {Value(1.0), Value(1.0), Value((num(get(K_60006, NM(105), SITE(89011))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_60009, NM(96), SITE(89012))) * 31.0)), made(SHAPE(1549), {Value(1.0), Value((-1.0)), Value(((num(get(K_60006, NM(105), SITE(89013))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1550), {Value(1.0), TX(62), Value(0.84)})})})}; call(G.people3_1885, undefined, t132620, uint32_t(4)); });
return undefined;
}
// function 62992
Value w9707(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60038 = c.fn->held_()[0];  Value __60043 = c[0]; Value e_60044 = c[1]; 
return listed({Value(((-30.0) + (num(e_60044) * 12.0))), ({ Value t132740 = listed({TX(2040), TX(1943), TX(2042)}); element(t132740, Jmod(num(e_60044), 3.0)); }), ({ Value t132741 = G.PAINT_1889; element(t132741, Jmod(num(add(e_60044, get(i_60038, NM(86), SITE(89089)))), 7.0)); }), Value((truthy(double(i32(num(e_60044)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// radarhill 63416
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value K_60281 = c[0]; Value i_60282 = c[1]; Value T4_60283 = c[2]; 
Value P14_60284 = ({ const Value t133444[] = {K_60281, T4_60283, made(SHAPE(1195), {({ const Value t133445 = K_60281; ({ const Value t133446[] = {Value(0.7), get(T4_60283, NM(200), SITE(89530))}; invoke(t133445, NM(356), SITE(89531), t133446, uint32_t(2)); }); }), Value((less(({ const Value t133447 = T4_60283; ({ const Value t133448[] = {Value(1.0)}; invoke(t133447, NM(108), SITE(89532), t133448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133444, uint32_t(3)); });
(void)({ const Value t133449 = P14_60284; ({ const Value t133450[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t133451 = K_60281; ({ const Value t133452[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t133451, NM(253), SITE(89533), t133452, uint32_t(2)); }); })}; invoke(t133449, NM(211), SITE(89534), t133450, uint32_t(2)); }); });
(void)({ const Value t133453 = P14_60284; ({ const Value t133454[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t133453, NM(218), SITE(89535), t133454, uint32_t(2)); }); });
for (Walk t133455(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t133455.next();) { const Value t133456 = listOf(t133455.now()); Value a2_60286 = element(t133456, 0.0); Value b_60287 = element(t133456, 1.0); Value r_60288 = element(t133456, 2.0);
{
(void)({ const Value t133457 = P14_60284; ({ const Value t133458[] = {Value((num(a2_60286) - (num(r_60288) * 0.7))), Value((num(b_60287) - 3.0)), Value((num(r_60288) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t133457, NM(212), SITE(89536), t133458, uint32_t(5)); }); });
(void)({ const Value t133459 = P14_60284; ({ const Value t133460[] = {a2_60286, add(add(b_60287, Value((num(r_60288) * 0.7))), Value(2.0)), r_60288, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t133459, NM(215), SITE(89537), t133460, uint32_t(4)); }); });
Value l_60289 = Value(array());
{ double e_60290 = 1.0;
for (; (e_60290 < 4.0); (e_60290 = (e_60290 + 1.0))) {
(void)({ const Value t133462 = l_60289; ({ const Value t133463[] = {listed({listed({Value((num(a2_60286) - (num(r_60288) * std::sin((e_60290 * 0.785))))), ({ Value t133464 = add(add(b_60287, Value((num(r_60288) * 0.7))), Value(2.0)); add(t133464, Value((num(r_60288) * std::cos((e_60290 * 0.785))))); })}), listed({add(a2_60286, Value((num(r_60288) * std::sin((e_60290 * 0.785))))), ({ Value t133465 = add(add(b_60287, Value((num(r_60288) * 0.7))), Value(2.0)); add(t133465, Value((num(r_60288) * std::cos((e_60290 * 0.785))))); })})})}; invoke(t133462, NM(5), SITE(89538), t133463, uint32_t(1)); }); });
} }
(void)({ const Value t133466 = P14_60284; ({ const Value t133467[] = {l_60289, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t133466, NM(213), SITE(89539), t133467, uint32_t(3)); }); });
(void)({ const Value t133468 = P14_60284; ({ const Value t133469[] = {a2_60286, add(add(b_60287, Value((num(r_60288) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t133468, NM(225), SITE(89540), t133469, uint32_t(4)); }); });
}
}
double w_60285 = std::cos((num(get(K_60281, NM(105), SITE(89541))) * 0.5));
(void)({ const Value t133470 = P14_60284; ({ const Value t133471[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_60284, NM(205), SITE(89542)), Value(1.2)}; invoke(t133470, NM(213), SITE(89543), t133471, uint32_t(3)); }); });
(void)({ const Value t133472 = P14_60284; ({ const Value t133473[] = {listed({listed({Value((46.0 - (6.0 * w_60285))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_60285))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_60285))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_60285))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t133472, NM(211), SITE(89544), t133473, uint32_t(2)); }); });
return undefined;
}
// function 63667
Value w9766(const Call& c) { Globals& G = *now_; (void)c;   const double a2_60446 = num(c.fn->held_()[0]); const double W8_60436 = num(c.fn->held_()[1]);  Value q2_60449 = c[0]; 
return listed({listed({Value((a2_60446 + ((num(q2_60449) * W8_60436) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_60449)) / 6.0)))))}), listed({Value((a2_60446 + (W8_60436 * num(({ const Value t133926[] = {Value((num(q2_60449) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp_25, undefined, t133926, uint32_t(3)); }))))), Value(3.0)})});
}
// fire 63917
Value w9805(const Call& c) { (void)c;     Value K_60645 = c[0]; Value P14_60646 = c[1]; Value a2_60647 = c[2]; Value b_60648 = c[3]; Value t134363 = c[4]; if (t134363.undef()) t134363 = Value(1.0); Value k_60649 = t134363; 
(void)({ const Value t134364 = P14_60646; ({ const Value t134365[] = {listed({listed({listed({Value((num(a2_60647) - (0.5 * num(k_60649)))), b_60648}), listed({add(a2_60647, Value((0.5 * num(k_60649)))), add(b_60648, Value((0.2 * num(k_60649))))})}), listed({listed({add(a2_60647, Value((0.5 * num(k_60649)))), b_60648}), listed({Value((num(a2_60647) - (0.5 * num(k_60649)))), add(b_60648, Value((0.2 * num(k_60649))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t134364, NM(213), SITE(90098), t134365, uint32_t(3)); }); });
if (less(get(get(K_60645, NM(102), SITE(90099)), NM(83), SITE(90100)), Value(0.4), 1)) {
return undefined;
}
double f3_60650 = (num(get(K_60645, NM(105), SITE(90101))) * 7.0);
(void)({ const Value t134366 = P14_60646; ({ const Value t134367[] = {a2_60647, add(b_60648, Value(0.5)), Value((4.5 * num(k_60649))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_60645, NM(154), SITE(90102)), NM(189), SITE(90103)))))) * (1.0 + (0.1 * std::sin(f3_60650)))))}; invoke(t134366, NM(227), SITE(90104), t134367, uint32_t(5)); }); });
(void)({ const Value t134368 = P14_60646; ({ const Value t134369[] = {listed({listed({Value((num(a2_60647) - (0.36 * num(k_60649)))), add(b_60648, Value(0.1))}), listed({Value((num(a2_60647) - (0.18 * num(k_60649)))), add(b_60648, Value(((0.7 + (0.1 * std::sin(f3_60650))) * num(k_60649))))}), listed({a2_60647, add(b_60648, Value(((0.45 + (0.1 * std::sin((f3_60650 * 1.3)))) * num(k_60649))))}), listed({add(a2_60647, Value((0.12 * num(k_60649)))), add(b_60648, Value(((0.95 + (0.14 * std::sin((f3_60650 * 0.8)))) * num(k_60649))))}), listed({add(a2_60647, Value((0.36 * num(k_60649)))), add(b_60648, Value(0.1))})}), ({ const Value t134370 = K_60645; ({ const Value t134371[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t134370, NM(198), SITE(90105), t134371, uint32_t(2)); }); }), Value(false)}; invoke(t134368, NM(211), SITE(90106), t134369, uint32_t(3)); }); });
(void)({ const Value t134372 = P14_60646; ({ const Value t134373[] = {a2_60647, add(b_60648, Value((1.1 * num(k_60649)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t134372, NM(228), SITE(90107), t134373, uint32_t(7)); }); });
return undefined;
}
// ropeteam 64053
Value w9819(const Call& c) { Globals& G = *now_; (void)c;     Value K_60726 = c[0]; Value q2_60727 = c[1]; Value T4_60728 = c[2]; 
Value P14_60729 = f92(K_60726, T4_60728, undefined);
(void)({ const Value t134596 = P14_60729; ({ const Value t134597[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t134596, NM(211), SITE(90267), t134597, uint32_t(2)); }); });
(void)({ const Value t134598 = P14_60729; ({ const Value t134599[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t134598, NM(218), SITE(90268), t134599, uint32_t(2)); }); });
(void)({ const Value t134600 = P14_60729; ({ const Value t134601[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t134600, NM(213), SITE(90269), t134601, uint32_t(3)); }); });
double b_60730 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t134602 = (num(get(K_60726, NM(105), SITE(90270))) * 0.1); add(Value(t134602), get(q2_60727, NM(92), SITE(90271))); })))))));
(void)({ const Value t134603 = P14_60729; ({ const Value t134604[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_60730 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t134603, NM(213), SITE(90272), t134604, uint32_t(3)); }); });
(void)({ const Value t134605[] = {K_60726, get(q2_60727, NM(88), SITE(90273)), ({ const Value t134606 = P14_60729; ({ const Value t134607[] = {Value((-1.6))}; invoke(t134606, NM(90), SITE(90274), t134607, uint32_t(1)); }); }), ({ const Value t134608 = P14_60729; ({ const Value t134609[] = {Value((b_60730 - 0.85))}; invoke(t134608, NM(207), SITE(90275), t134609, uint32_t(1)); }); }), Value(((num(get(q2_60727, NM(92), SITE(90276))) * 3.0) + 9.0)), made(SHAPE(1562), {Value(1.0), TX(7312), TX(7313), Value(4.0), TX(7314), made(SHAPE(1289), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_60726, NM(105), SITE(90277))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1906, undefined, t134605, uint32_t(6)); });
(void)({ const Value t134610[] = {K_60726, q2_60727, Value((-3.8)), made(SHAPE(1211), {TX(615), Value(1.0), Value(4.0), TX(2115)})}; call(G.one4_1905, undefined, t134610, uint32_t(4)); });
(void)({ const Value t134611[] = {K_60726, q2_60727, Value(5.8), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134611, uint32_t(5)); });
return undefined;
}
// kayaks 64577
Value w9877(const Call& c) { Globals& G = *now_; (void)c;     Value K_61041 = c[0]; Value q2_61042 = c[1]; Value T4_61043 = c[2]; 
if (!truthy(({ const Value t135369[] = {K_61041, q2_61042}; call(G.byWater_1900, undefined, t135369, uint32_t(2)); }))) {
return undefined;
}
Value P14_61044 = f92(K_61041, T4_61043, undefined);
{ double e_61045 = 0.0;
for (; (e_61045 < 4.0); (e_61045 = (e_61045 + 1.0))) {
(void)({ const Value t135371 = P14_61044; ({ const Value t135372[] = {listed({listed({Value(((-4.0) + (e_61045 * 0.2))), Value((0.1 + (e_61045 * 0.3)))}), listed({Value(((-3.4) + (e_61045 * 0.2))), Value((0.36 + (e_61045 * 0.3)))}), listed({Value((1.0 + (e_61045 * 0.2))), Value((0.36 + (e_61045 * 0.3)))}), listed({Value((1.8 + (e_61045 * 0.2))), Value((0.12 + (e_61045 * 0.3)))}), listed({Value(((-1.0) + (e_61045 * 0.2))), Value((0.02 + (e_61045 * 0.3)))})}), ({ Value t135373 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t135373, e_61045); })}; invoke(t135371, NM(211), SITE(90736), t135372, uint32_t(2)); }); });
} }
(void)({ const Value t135374[] = {P14_61044, TX(7359), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135374, uint32_t(7)); });
if (truthy(({ const Value t135375[] = {K_61041}; call(G.out5_1902, undefined, t135375, uint32_t(1)); }))) {
{
(void)({ const Value t135376[] = {K_61041, q2_61042, Value(2.6), made(SHAPE(1208), {Value(1.0), TX(615)})}; call(G.one4_1905, undefined, t135376, uint32_t(4)); });
(void)({ const Value t135377[] = {K_61041, q2_61042, Value(6.4), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t135377, uint32_t(5)); });
}
}
return undefined;
}
// boardwalk 64836
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K_61195 = c[0]; Value q2_61196 = c[1]; Value T4_61197 = c[2]; 
Value P14_61198 = f92(K_61195, T4_61197, undefined); Value l_61199 = listed({listed({listed({Value((-9.0)), Value(1.1)}), listed({Value(9.0), Value(1.1)})})});
(void)({ const Value t135728 = P14_61198; ({ const Value t135729[] = {Value((-9.0)), Value(0.1), Value(18.0), Value(0.16), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t135728, NM(212), SITE(90942), t135729, uint32_t(5)); }); });
{ double a2_61200 = (-9.0);
for (; (a2_61200 <= 9.0); (void)(a2_61200 = (a2_61200 + 2.25))) {
(void)({ const Value t135731 = l_61199; ({ const Value t135732[] = {listed({listed({Value(a2_61200), Value(0.0)}), listed({Value(a2_61200), Value(1.15)})})}; invoke(t135731, NM(5), SITE(90943), t135732, uint32_t(1)); }); });
} }
(void)({ const Value t135733 = P14_61198; ({ const Value t135734[] = {l_61199, listed({Value(150.0), Value(126.0), Value(100.0)}), Value(1.2)}; invoke(t135733, NM(213), SITE(90944), t135734, uint32_t(3)); }); });
if ((less(get(get(K_61195, NM(102), SITE(90945)), NM(83), SITE(90946)), Value(0.3), 0) && less(get(get(K_61195, NM(154), SITE(90947)), NM(328), SITE(90948)), Value((-4.0)), 1))) {
(void)({ const Value t135735 = K_61195; ({ const Value t135736[] = {({ Obj* t135737 = object(1); copyInto(t135737, q2_61196); Value{t135737}; }), Value(7.0), Value(0.8), ({ const Value t135738 = K_61195; ({ const Value t135739[] = {get(q2_61196, NM(92), SITE(90949))}; invoke(t135738, NM(330), SITE(90950), t135739, uint32_t(1)); }); }), Value(0.0), ({ const Value t135740 = K_61195; ({ const Value t135741[] = {add(get(q2_61196, NM(92), SITE(90951)), Value(2.0))}; invoke(t135740, NM(330), SITE(90952), t135741, uint32_t(1)); }); })}; invoke(t135735, NM(1456), SITE(90953), t135736, uint32_t(6)); }); });
}
(void)({ const Value t135742[] = {P14_61198, TX(7389), Value((-6.0)), Value(1.3), Value(0.34), listed({Value(110.0), Value(70.0), Value(54.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135742, uint32_t(7)); });
return undefined;
}
// farmstand 64878
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K_61236 = c[0]; Value q2_61237 = c[1]; Value T4_61238 = c[2]; 
Value P14_61239 = f92(K_61236, T4_61238, undefined);
(void)({ const Value t135818 = P14_61239; ({ const Value t135819[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t135818, NM(213), SITE(91000), t135819, uint32_t(3)); }); });
(void)({ const Value t135820 = P14_61239; ({ const Value t135821[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t135820, NM(211), SITE(91001), t135821, uint32_t(2)); }); });
(void)({ const Value t135822[] = {P14_61239, Value((-2.2)), Value(4.4)}; call(G.table5_1913, undefined, t135822, uint32_t(3)); });
{ double e_61240 = 0.0;
for (; (e_61240 < 6.0); (e_61240 = (e_61240 + 1.0))) {
(void)({ const Value t135824 = P14_61239; ({ const Value t135825[] = {Value(((-1.9) + (e_61240 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t135824, NM(216), SITE(91002), t135825, uint32_t(6)); }); });
} }
{ double e_61241 = 0.0;
for (; (e_61241 < 6.0); (e_61241 = (e_61241 + 1.0))) {
(void)({ const Value t135827 = P14_61239; ({ const Value t135828[] = {Value((0.4 + (e_61241 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t135827, NM(212), SITE(91003), t135828, uint32_t(6)); }); });
} }
(void)({ const Value t135829 = P14_61239; ({ const Value t135830[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t135829, NM(216), SITE(91004), t135830, uint32_t(6)); }); });
(void)({ const Value t135831[] = {P14_61239, TX(7394), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_1911, undefined, t135831, uint32_t(7)); });
if (truthy(({ const Value t135832[] = {K_61236}; call(G.out5_1902, undefined, t135832, uint32_t(1)); }))) {
{
(void)({ const Value t135833[] = {K_61236, q2_61237, Value((-3.2)), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(6154)})}; call(G.one4_1905, undefined, t135833, uint32_t(4)); });
(void)({ const Value t135834[] = {K_61236, q2_61237, Value(2.9), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t135834, uint32_t(5)); });
}
}
return undefined;
}
// irrigator 64924
Value w9919(const Call& c) { Globals& G = *now_; (void)c;     Value K_61266 = c[0]; Value q2_61267 = c[1]; Value T4_61268 = c[2]; 
Value P14_61269 = f92(K_61266, T4_61268, undefined);
(void)({ const Value t135892[] = {K_61266, P14_61269, Value((-7.6)), Value(7.6), get(q2_61267, NM(92), SITE(91041))}; call(G.creek_1908, undefined, t135892, uint32_t(5)); });
{ double e_61270 = 0.0;
for (; (e_61270 < 8.0); (e_61270 = (e_61270 + 1.0))) {
(void)({ const Value t135894 = P14_61269; ({ const Value t135895[] = {listed({listed({listed({Value(((-5.6) + (e_61270 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_61270 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_61270 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_61270 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t135894, NM(213), SITE(91042), t135895, uint32_t(3)); }); });
} }
if (truthy(({ const Value t135896[] = {K_61266}; call(G.out5_1902, undefined, t135896, uint32_t(1)); }))) {
(void)({ const Value t135897[] = {K_61266, q2_61267, Value(1.0), made(SHAPE(1607), {TX(615), Value((-1.0)), TX(616), Value(2.0), TX(6138), TX(7397)})}; call(G.one4_1905, undefined, t135897, uint32_t(4)); });
}
return undefined;
}
// some 66861
Value w10095(const Call& c) { (void)c;     Value T4_62171 = c[0]; Value n3_62172 = c[1]; Value a2_62173 = c[2]; Value b_62174 = c[3]; 
return Value(double(i32(num(add(a2_62173, Value(({ Value t137852 = ({ const Value t137850 = T4_62171; ({ const Value t137851[] = {n3_62172}; invoke(t137850, NM(108), SITE(92114), t137851, uint32_t(1)); }); }); (num(t137852) * ((num(b_62174) - num(a2_62173)) + 0.99)); }))))) | i32(0.0)));
}
// sees 66872
Value w10096(const Call& c) { (void)c;     Value K_62175 = c[0]; Value X_62176 = c[1]; Value z_62177 = c[2]; 
Value x_62178 = ({ const Value t137853 = K_62175; ({ const Value t137854[] = {X_62176, z_62177}; invoke(t137853, NM(268), SITE(92115), t137854, uint32_t(2)); }); });
return Value((less(x_62178, Value((num(get(get(K_62175, NM(212), SITE(92116)), NM(0), SITE(92117))) - 60.0)), 1) && less(x_62178, add(get(K_62175, NM(272), SITE(92118)), Value(60.0)), 0)));
}
// stool 71123
Value w10507(const Call& c) { (void)c;     Value P14_64373 = c[0]; Value a2_64374 = c[1]; Value q2_64375 = c[2]; 
(void)({ const Value t144048 = P14_64373; ({ const Value t144049[] = {listed({listed({Value((num(a2_64374) - 0.16)), Value(0.0)}), listed({Value((num(a2_64374) - 0.12)), Value(0.34)}), listed({add(a2_64374, Value(0.12)), Value(0.34)}), listed({add(a2_64374, Value(0.16)), Value(0.0)})}), q2_64375, Value(false)}; invoke(t144048, NM(211), SITE(96055), t144049, uint32_t(3)); }); });
(void)({ const Value t144050 = P14_64373; ({ const Value t144051[] = {Value((num(a2_64374) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_64375, Value(false)}; invoke(t144050, NM(212), SITE(96056), t144051, uint32_t(6)); }); });
return undefined;
}
// floatvillage 72711
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_64970 = c[0]; Value i_64971 = c[1]; Value T4_64972 = c[2]; 
const Value t145601 = T4_64972; needObject(t145601); Value r_64973 = get(t145601, NM(108), SITE(97140)); Value y_64974 = ({ const Value t145602 = K_64970; ({ const Value t145603[] = {Value(0.0), get(i_64971, NM(88), SITE(97141))}; invoke(t145602, NM(269), SITE(97142), t145603, uint32_t(2)); }); }); Value P14_64975 = ({ const Value t145604[] = {K_64970, get(T4_64972, NM(90), SITE(97143)), y_64974, get(T4_64972, NM(200), SITE(97144)), get(T4_64972, NM(204), SITE(97145))}; call(G.pen5_2078, undefined, t145604, uint32_t(5)); }); const Value t145605 = K_64970; needObject(t145605); Value c2_64976 = get(t145605, NM(110), SITE(97146)); Value L2_64977 = get(t145605, NM(154), SITE(97147)); double n3_64978 = (5.0 + double(i32((num(({ const Value t145606[] = {Value(1.0)}; call(r_64973, undefined, t145606, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_64979 = Value(array());
(void)({ const double t145607 = 0.9; set(c2_64976, NM(144), Value(t145607), SITE(97148)); t145607; });
double a2_64980 = ((-n3_64978) * 5.4);
{ double j_64984 = 0.0;
for (; (j_64984 < n3_64978); (j_64984 = (j_64984 + 1.0))) {
{
double w_64985 = (6.0 + (3.0 * num(({ const Value t145609[] = {Value((10.0 + j_64984))}; call(r_64973, undefined, t145609, uint32_t(1)); })))); bool school3_64986 = ({ double t145611 = j_64984; (t145611 == double(i32((num(({ const Value t145610[] = {Value(2.0)}; call(r_64973, undefined, t145610, uint32_t(1)); })) * n3_64978)) | i32(0.0))); }); double h4_64987 = (school3_64986 ? 3.0 : (2.3 + (0.4 * num(({ const Value t145612[] = {Value((20.0 + j_64984))}; call(r_64973, undefined, t145612, uint32_t(1)); }))))); Value wall4_64988 = ({ const Value t145613 = T4_64972; ({ const Value t145614[] = {(school3_64986 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t145616 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t145616, double(i32((num(({ const Value t145615[] = {Value((30.0 + j_64984))}; call(r_64973, undefined, t145615, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t145613, NM(206), SITE(97149), t145614, uint32_t(1)); }); }); double W8_64989 = (school3_64986 ? 11.0 : w_64985);
(void)({ const Value t145617[] = {K_64970, ({ const Value t145618 = P14_64975; ({ const Value t145619[] = {Value((a2_64980 + (W8_64989 / 2.0)))}; invoke(t145618, NM(90), SITE(97150), t145619, uint32_t(1)); }); }), add(y_64974, Value(1.0)), Value(((W8_64989 + 2.0) * num(get(T4_64972, NM(200), SITE(97151))))), Value((2.4 * num(get(T4_64972, NM(200), SITE(97152))))), Value(0.24)}; call(G.mirrorOf_2125, undefined, t145617, uint32_t(6)); });
(void)({ const Value t145620 = P14_64975; ({ const Value t145621[] = {Value((a2_64980 - 1.2)), Value((-0.1)), Value((W8_64989 + 2.4)), Value(0.45), ({ const Value t145622 = T4_64972; ({ const Value t145623[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t145622, NM(206), SITE(97153), t145623, uint32_t(1)); }); })}; invoke(t145620, NM(212), SITE(97154), t145621, uint32_t(5)); }); });
(void)({ const Value t145624 = P14_64975; ({ const Value t145625[] = {Value((a2_64980 - 1.4)), Value(0.35), Value((W8_64989 + 2.8)), Value(0.22), ({ const Value t145626 = T4_64972; ({ const Value t145627[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t145626, NM(206), SITE(97155), t145627, uint32_t(1)); }); })}; invoke(t145624, NM(212), SITE(97156), t145625, uint32_t(5)); }); });
(void)({ const Value t145628 = P14_64975; ({ const Value t145629[] = {Value(a2_64980), Value(0.57), Value(W8_64989), Value(h4_64987), wall4_64988}; invoke(t145628, NM(212), SITE(97157), t145629, uint32_t(5)); }); });
if (less(({ const Value t145630[] = {Value((40.0 + j_64984))}; call(r_64973, undefined, t145630, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145631 = P14_64975; ({ const Value t145632[] = {listed({listed({Value((a2_64980 - 0.7)), Value((h4_64987 + 0.4))}), listed({Value((a2_64980 + 0.4)), Value((h4_64987 + 1.9))}), listed({Value(((a2_64980 + W8_64989) - 0.4)), Value((h4_64987 + 1.9))}), listed({Value(((a2_64980 + W8_64989) + 0.7)), Value((h4_64987 + 0.4))})}), ({ const Value t145633 = T4_64972; ({ const Value t145634[] = {({ Value t145636 = G.TIN2_2116; element(t145636, double(i32((num(({ const Value t145635[] = {Value((50.0 + j_64984))}; call(r_64973, undefined, t145635, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145633, NM(206), SITE(97158), t145634, uint32_t(1)); }); })}; invoke(t145631, NM(211), SITE(97159), t145632, uint32_t(2)); }); });
} else {
(void)({ const Value t145637 = P14_64975; ({ const Value t145638[] = {listed({listed({Value((a2_64980 - 0.7)), Value((h4_64987 + 0.5))}), listed({Value((a2_64980 + (W8_64989 / 2.0))), Value((h4_64987 + 1.9))}), listed({Value(((a2_64980 + W8_64989) + 0.7)), Value((h4_64987 + 0.5))})}), ({ const Value t145639 = T4_64972; ({ const Value t145640[] = {({ Value t145642 = G.TIN2_2116; element(t145642, double(i32((num(({ const Value t145641[] = {Value((50.0 + j_64984))}; call(r_64973, undefined, t145641, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145639, NM(206), SITE(97160), t145640, uint32_t(1)); }); })}; invoke(t145637, NM(211), SITE(97161), t145638, uint32_t(2)); }); });
}
(void)({ const Value t145643 = P14_64975; ({ const Value t145644[] = {Value((a2_64980 + (W8_64989 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t145645[] = {K_64970, ({ const Value t145646[] = {Value((60.0 + j_64984))}; call(r_64973, undefined, t145646, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t145645, uint32_t(3)); })}; invoke(t145643, NM(212), SITE(97162), t145644, uint32_t(5)); }); });
{ double e_64990 = 0.0;
for (; (e_64990 < (school3_64986 ? 4.0 : 1.0)); (e_64990 = (e_64990 + 1.0))) {
(void)({ const Value t145648 = P14_64975; ({ const Value t145649[] = {Value(({ double t145650 = a2_64980; (t145650 + (W8_64989 * (0.36 + (0.16 * e_64990)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t145651[] = {K_64970, ({ const Value t145652[] = {Value(({ double t145653 = (70.0 + j_64984); (t145653 + e_64990); }))}; call(r_64973, undefined, t145652, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t145651, uint32_t(3)); })}; invoke(t145648, NM(212), SITE(97163), t145649, uint32_t(5)); }); });
} }
if (school3_64986) {
{
(void)({ const Value t145654 = P14_64975; ({ const Value t145655[] = {listed({listed({listed({Value(((a2_64980 + W8_64989) + 0.8)), Value(0.5)}), listed({Value(((a2_64980 + W8_64989) + 0.8)), Value(6.4)})})}), ({ const Value t145656 = T4_64972; ({ const Value t145657[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t145656, NM(206), SITE(97164), t145657, uint32_t(1)); }); }), Value(1.1)}; invoke(t145654, NM(213), SITE(97165), t145655, uint32_t(3)); }); });
(void)({ const Value t145658 = P14_64975; ({ const Value t145659[] = {listed({listed({Value(((a2_64980 + W8_64989) + 0.8)), Value(6.4)}), listed({Value(({ double t145660 = ((a2_64980 + W8_64989) + 2.5); (t145660 + (0.15 * std::sin((num(get(K_64970, NM(105), SITE(97166))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_64980 + W8_64989) + 2.4)), Value(5.2)}), listed({Value(((a2_64980 + W8_64989) + 0.8)), Value(5.3)})}), ({ const Value t145661 = T4_64972; ({ const Value t145662[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t145661, NM(206), SITE(97167), t145662, uint32_t(1)); }); })}; invoke(t145658, NM(211), SITE(97168), t145659, uint32_t(2)); }); });
}
}
(void)({ const Value t145663 = l_64979; ({ const Value t145664[] = {listed({Value((a2_64980 + (W8_64989 * 0.2))), Value(2.6)})}; invoke(t145663, NM(5), SITE(97169), t145664, uint32_t(1)); }); });
if (less(({ const Value t145665[] = {Value((80.0 + j_64984))}; call(r_64973, undefined, t145665, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t145666[] = {K_64970, P14_64975, Value(((a2_64980 + W8_64989) + 3.4)), Value(4.6), ({ const Value t145667 = T4_64972; ({ const Value t145668[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t145667, NM(206), SITE(97170), t145668, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t145666, uint32_t(5)); });
}
if ((less(get(T4_64972, NM(200), SITE(97171)), Value(2.0), 1) && less(({ const Value t145669[] = {Value((90.0 + j_64984))}; call(r_64973, undefined, t145669, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t145670[] = {K_64970, P14_64975, Value((a2_64980 + (W8_64989 * 0.5))), Value(((a2_64980 + W8_64989) + 0.9)), Value(1.8), ({ Value t145671 = get(i_64971, NM(86), SITE(97172)); add(t145671, Value(j_64984)); }), get(T4_64972, NM(206), SITE(97173))}; call(G.washing_2123, undefined, t145670, uint32_t(7)); });
}
(void)(a2_64980 = ({ double t145673 = a2_64980; (t145673 + ((W8_64989 + 3.6) + (less(({ const Value t145672[] = {Value((80.0 + j_64984))}; call(r_64973, undefined, t145672, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_64991 = (a2_64980 + 1.0);
(void)({ const Value t145674 = P14_64975; ({ const Value t145675[] = {({ const Value t145676 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145677[] = {Value(function(w10592, "", 1, {Value(b_64991)}, 2))}; invoke(t145676, NM(452), SITE(97174), t145677, uint32_t(1)); }); }), ({ const Value t145678 = T4_64972; ({ const Value t145679[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t145678, NM(206), SITE(97175), t145679, uint32_t(1)); }); }), Value(1.2)}; invoke(t145674, NM(213), SITE(97176), t145675, uint32_t(3)); }); });
{ double e_64993 = 0.0;
for (; (e_64993 < 5.0); (e_64993 = (e_64993 + 1.0))) {
(void)({ const Value t145681 = P14_64975; ({ const Value t145682[] = {Value((b_64991 + (e_64993 * 3.0))), Value(0.12), Value(0.34), ({ const Value t145683 = T4_64972; ({ const Value t145684[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t145683, NM(206), SITE(97177), t145684, uint32_t(1)); }); })}; invoke(t145681, NM(215), SITE(97178), t145682, uint32_t(4)); }); });
} }
}
double run9_64981 = (Jmod((Jmod(({ double t145686 = (num(get(K_64970, NM(105), SITE(97179))) * 1.3); (t145686 + (60.0 * num(({ const Value t145685[] = {Value(3.0)}; call(r_64973, undefined, t145685, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q_64982 = ({ const Value t145687[] = {K_64970, ({ Value t145688 = get(T4_64972, NM(90), SITE(97180)); add(t145688, Value((run9_64981 * num(get(T4_64972, NM(200), SITE(97181)))))); }), add(y_64974, Value(2.0)), get(T4_64972, NM(200), SITE(97182)), get(T4_64972, NM(204), SITE(97183))}; call(G.pen5_2078, undefined, t145687, uint32_t(5)); }); Value fade_64983 = ({ const Value t145689[] = {Value(std::fabs(run9_64981)), Value(65.0), Value(58.0)}; call(G.ease_28, undefined, t145689, uint32_t(3)); });
(void)({ const Value t145690 = c2_64976; const Value t145692 = get(t145690, NM(163), SITE(97184)); const double t145693 = (num(t145692) * num(fade_64983)); set(t145690, NM(163), Value(t145693), SITE(97185)); t145693; });
(void)({ const Value t145694[] = {K_64970, Q_64982, Value(0.0), Value(5.0), ({ const Value t145695 = T4_64972; ({ const Value t145696[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t145695, NM(206), SITE(97186), t145696, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t145694, uint32_t(5)); });
if (less(get(T4_64972, NM(200), SITE(97187)), Value(1.5), 1)) {
{
(void)({ const Value t145697 = Q_64982; ({ const Value t145698[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t145699 = T4_64972; ({ const Value t145700[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t145699, NM(206), SITE(97188), t145700, uint32_t(1)); }); })}; invoke(t145697, NM(211), SITE(97189), t145698, uint32_t(2)); }); });
(void)({ const Value t145701[] = {K_64970, ({ const Value t145702 = Q_64982; ({ const Value t145703[] = {Value((-0.6))}; invoke(t145702, NM(90), SITE(97190), t145703, uint32_t(1)); }); }), ({ const Value t145704 = Q_64982; ({ const Value t145705[] = {Value(0.35)}; invoke(t145704, NM(207), SITE(97191), t145705, uint32_t(1)); }); }), get(T4_64972, NM(200), SITE(97192)), Value(1.25), Value(0.28), get(i_64971, NM(88), SITE(97193))}; call(G.cone4_2119, undefined, t145701, uint32_t(7)); });
(void)({ const Value t145706 = Q_64982; ({ const Value t145707[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_64970, NM(105), SITE(97194))) * 2.0))))), Value((-0.2))})})}), get(T4_64972, NM(204), SITE(97195)), Value(0.9)}; invoke(t145706, NM(213), SITE(97196), t145707, uint32_t(3)); }); });
}
}
(void)({ const double t145708 = 1.0; set(c2_64976, NM(163), Value(t145708), SITE(97197)); t145708; });
if (less(get(L2_64977, NM(189), SITE(97198)), Value(0.01), 1)) {
{
(void)({ const Value t145709[] = {K_64970, P14_64975, l_64979, G.KEROSENE_2115, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t145709, uint32_t(6)); });
(void)({ const Value t145712 = ({ const Value t145710 = K_64970; ({ const Value t145711[] = {G.KEROSENE_2115, Value((0.2 * num(get(L2_64977, NM(189), SITE(97199)))))}; invoke(t145710, NM(198), SITE(97200), t145711, uint32_t(2)); }); }); set(c2_64976, NM(49), t145712, SITE(97201)); t145712; });
for (Walk t145713(l_64979); t145713.next();) { const Value t145714 = listOf(t145713.now()); Value x_64994 = element(t145714, 0.0);
(void)({ const Value t145715 = c2_64976; ({ const Value t145716[] = {Value((num(({ const Value t145717 = P14_64975; ({ const Value t145718[] = {x_64994}; invoke(t145717, NM(90), SITE(97202), t145718, uint32_t(1)); }); })) - 0.6)), add(y_64974, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t145715, NM(243), SITE(97203), t145716, uint32_t(4)); }); });
}
}
}
return undefined;
}
// berrystall 73553
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_65591 = c[0]; Value q2_65592 = c[1]; Value T4_65593 = c[2]; 
Value P14_65594 = ({ const Value t147555[] = {K_65591, get(T4_65593, NM(0), SITE(98285)), get(T4_65593, NM(33), SITE(98286)), get(T4_65593, NM(200), SITE(98287)), get(T4_65593, NM(205), SITE(98288))}; call(G.pen5_2078, undefined, t147555, uint32_t(5)); }); Value f3_65595 = get(T4_65593, NM(143), SITE(98289)); const Value t147556 = K_65591; needObject(t147556); Value L2_65596 = get(t147556, NM(154), SITE(98290));
(void)({ const Value t147557 = T4_65593; ({ const Value t147558[] = {get(T4_65593, NM(0), SITE(98291)), get(T4_65593, NM(33), SITE(98292)), Value(2.4)}; invoke(t147557, NM(289), SITE(98293), t147558, uint32_t(3)); }); });
(void)({ const double t147559 = 0.9; set(get(K_65591, NM(110), SITE(98294)), NM(144), Value(t147559), SITE(98295)); t147559; });
(void)({ const Value t147560 = P14_65594; ({ const Value t147561[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t147562[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_65595, undefined, t147562, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65593, NM(200), SITE(98296))))))}; invoke(t147560, NM(213), SITE(98297), t147561, uint32_t(3)); }); });
{ double e_65597 = 0.0;
for (; (e_65597 < 8.0); (e_65597 = (e_65597 + 1.0))) {
(void)({ const Value t147564 = P14_65594; ({ const Value t147565[] = {listed({listed({Value(((-2.6) + (e_65597 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_65597 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_65597 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_65597 * 0.65))), Value(2.3)})}), ({ const Value t147566[] = {(truthy(double(i32(e_65597) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_65595, undefined, t147566, uint32_t(1)); }), Value(false)}; invoke(t147564, NM(211), SITE(98298), t147565, uint32_t(3)); }); });
} }
(void)({ const Value t147567 = P14_65594; ({ const Value t147568[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t147567, NM(213), SITE(98299), t147568, uint32_t(1)); }); });
(void)({ const Value t147569 = K_65591; ({ const Value t147570[] = {add(get(q2_65592, NM(64), SITE(98300)), Value(0.5)), add(get(q2_65592, NM(88), SITE(98301)), Value(0.4)), ({ Obj* t147571 = object(4); copyInto(t147571, ({ const Value t147572 = K_65591; ({ const Value t147573[] = {get(q2_65592, NM(92), SITE(98302))}; invoke(t147572, NM(330), SITE(98303), t147573, uint32_t(1)); }); })); t147571->put(NM(96), Value((-1.0))); t147571->put(NM(125), Value(3.0)); t147571->put(NM(95), TX(51)); Value{t147571}; })}; invoke(t147569, NM(107), SITE(98304), t147570, uint32_t(3)); }); });
(void)({ const Value t147574 = P14_65594; ({ const Value t147575[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t147576[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_65595, undefined, t147576, uint32_t(1)); })}; invoke(t147574, NM(212), SITE(98305), t147575, uint32_t(5)); }); });
{ double j_65598 = 0.0;
for (; (j_65598 < 4.0); (j_65598 = (j_65598 + 1.0))) {
{
(void)({ const Value t147578 = P14_65594; ({ const Value t147579[] = {Value(((-1.9) + j_65598)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t147580[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_65595, undefined, t147580, uint32_t(1)); })}; invoke(t147578, NM(212), SITE(98306), t147579, uint32_t(5)); }); });
{ double e_65599 = 0.0;
for (; (e_65599 < 5.0); (e_65599 = (e_65599 + 1.0))) {
(void)({ const Value t147582 = P14_65594; ({ const Value t147583[] = {Value(({ double t147584 = ((-1.76) + j_65598); (t147584 + (e_65599 * 0.13)); })), Value((1.02 + (double(i32(e_65599) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t147585[] = {((j_65598 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_65598 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_65595, undefined, t147585, uint32_t(1)); }), Value(false)}; invoke(t147582, NM(215), SITE(98307), t147583, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t147586 = T4_65593; ({ const Value t147587[] = {Value(1.0)}; invoke(t147586, NM(108), SITE(98308), t147587, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147588 = K_65591; ({ const Value t147589[] = {Value((num(get(q2_65592, NM(64), SITE(98309))) - 3.0)), get(q2_65592, NM(88), SITE(98310)), ({ Obj* t147590 = object(3); copyInto(t147590, ({ const Value t147591 = K_65591; ({ const Value t147592[] = {add(get(q2_65592, NM(92), SITE(98311)), Value(2.0))}; invoke(t147591, NM(330), SITE(98312), t147592, uint32_t(1)); }); })); t147590->put(NM(96), Value(1.0)); t147590->put(NM(10), TX(613)); Value{t147590}; })}; invoke(t147588, NM(107), SITE(98313), t147589, uint32_t(3)); }); });
}
if (less(get(L2_65596, NM(189), SITE(98314)), Value(0.01), 1)) {
(void)({ const Value t147593[] = {K_65591, P14_65594, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM12_2145, Value(1.0), Value(1.8)}; call(G.lampRow_2128, undefined, t147593, uint32_t(6)); });
}
return undefined;
}
// dragonboat 73739
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_65729 = c[0]; Value q2_65730 = c[1]; Value T4_65731 = c[2]; 
Value river4_65732 = ({ const Value t147993 = ({ Value t147990; t147990 = ({ const Value t147992 = get(({ Value t147991 = get(K_65729, NM(351), SITE(98589)); element(t147991, get(K_65729, NM(352), SITE(98590))); }), NM(400), SITE(98591)); if (t147992.none()) goto L147989; get(t147992, NM(401), SITE(98592)); }); L147989: t147990; }); truthy(t147993) ? t147993 : Value(0.0); }); Value z_65733 = get(q2_65730, NM(88), SITE(98593)); double dir_65734 = (less(({ const Value t147994 = T4_65731; ({ const Value t147995[] = {Value(1.0)}; invoke(t147994, NM(108), SITE(98594), t147995, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65735 = (Jmod((Jmod(({ double t147998 = (num(get(K_65729, NM(105), SITE(98595))) * 3.4); (t147998 + (num(({ const Value t147996 = T4_65731; ({ const Value t147997[] = {Value(2.0)}; invoke(t147996, NM(108), SITE(98596), t147997, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_65736 = ({ Value t147999 = get(K_65729, NM(166), SITE(98597)); (num(t147999) / num(add(z_65733, get(K_65729, NM(257), SITE(98598))))); }); Value P14_65737 = ({ const Value t148000[] = {K_65729, ({ const Value t148001 = K_65729; ({ const Value t148002[] = {add(get(q2_65730, NM(64), SITE(98599)), Value((dir_65734 * u_65735))), z_65733}; invoke(t148001, NM(268), SITE(98600), t148002, uint32_t(2)); }); }), ({ const Value t148003 = K_65729; ({ const Value t148004[] = {river4_65732, z_65733}; invoke(t148003, NM(269), SITE(98601), t148004, uint32_t(2)); }); }), Value(m3_65736), get(T4_65731, NM(205), SITE(98602)), Value(dir_65734)}; call(G.pen5_2078, undefined, t148000, uint32_t(6)); }); Value f3_65738 = get(T4_65731, NM(143), SITE(98603)); double b_65739 = (num(get(K_65729, NM(105), SITE(98604))) * 5.4); const Value t148005 = K_65729; needObject(t148005); Value c2_65740 = get(t148005, NM(110), SITE(98605)); Value a2_65741 = get(c2_65740, NM(163), SITE(98606));
(void)({ const double t148007 = (num(a2_65741) * num(({ const Value t148006[] = {Value(std::fabs(u_65735)), Value(64.0), Value(54.0)}; call(G.ease_28, undefined, t148006, uint32_t(3)); }))); set(c2_65740, NM(163), Value(t148007), SITE(98607)); t148007; });
(void)({ const double t148008 = 0.9; set(c2_65740, NM(144), Value(t148008), SITE(98608)); t148008; });
(void)({ const Value t148009[] = {K_65729, ({ const Value t148010 = P14_65737; ({ const Value t148011[] = {Value(0.0)}; invoke(t148010, NM(90), SITE(98609), t148011, uint32_t(1)); }); }), ({ const Value t148012 = P14_65737; ({ const Value t148013[] = {Value(0.0)}; invoke(t148012, NM(207), SITE(98610), t148013, uint32_t(1)); }); }), Value((19.0 * m3_65736)), Value((0.8 * m3_65736))}; call(G.mirrorOf_2125, undefined, t148009, uint32_t(5)); });
(void)({ const Value t148014 = P14_65737; ({ const Value t148015[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t148016[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_65738, undefined, t148016, uint32_t(1)); })}; invoke(t148014, NM(461), SITE(98611), t148015, uint32_t(2)); }); });
(void)({ const Value t148017 = P14_65737; ({ const Value t148018[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t148019[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_65738, undefined, t148019, uint32_t(1)); }), Value(1.2)}; invoke(t148017, NM(213), SITE(98612), t148018, uint32_t(3)); }); });
(void)({ const Value t148020 = P14_65737; ({ const Value t148021[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t148022[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_65738, undefined, t148022, uint32_t(1)); })}; invoke(t148020, NM(461), SITE(98613), t148021, uint32_t(2)); }); });
(void)({ const Value t148023 = P14_65737; ({ const Value t148024[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t148025[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_65738, undefined, t148025, uint32_t(1)); }), Value(1.4)}; invoke(t148023, NM(213), SITE(98614), t148024, uint32_t(3)); }); });
(void)({ const Value t148026 = P14_65737; ({ const Value t148027[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t148028[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_65738, undefined, t148028, uint32_t(1)); }), Value(false)}; invoke(t148026, NM(215), SITE(98615), t148027, uint32_t(5)); }); });
{ double e_65742 = 0.0;
for (; (e_65742 < 9.0); (e_65742 = (e_65742 + 1.0))) {
{
double x_65743 = ((-6.4) + (e_65742 * 1.45)); double s2_65744 = (std::sin(b_65739) * 0.3);
(void)({ const Value t148030 = P14_65737; ({ const Value t148031[] = {listed({listed({Value((x_65743 - 0.2)), Value(0.5)}), listed({Value(((x_65743 - 0.08) + (s2_65744 * 0.5))), Value(1.24)}), listed({Value(((x_65743 + 0.22) + (s2_65744 * 0.5))), Value(1.24)}), listed({Value((x_65743 + 0.22)), Value(0.5)})}), ({ const Value t148032[] = {(truthy(double(i32(e_65742) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_65738, undefined, t148032, uint32_t(1)); }), Value(false)}; invoke(t148030, NM(211), SITE(98616), t148031, uint32_t(3)); }); });
(void)({ const Value t148033 = P14_65737; ({ const Value t148034[] = {Value(((x_65743 + 0.1) + (s2_65744 * 0.6))), Value(1.42), Value(0.13), ({ const Value t148035[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65738, undefined, t148035, uint32_t(1)); }), Value(false)}; invoke(t148033, NM(215), SITE(98617), t148034, uint32_t(5)); }); });
(void)({ const Value t148036 = P14_65737; ({ const Value t148037[] = {listed({listed({listed({Value(((x_65743 + 0.2) + (s2_65744 * 0.5))), Value(1.1)}), listed({Value(((x_65743 + 0.5) + (s2_65744 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_65739))))))})})}), get(T4_65731, NM(205), SITE(98618)), Value(1.0)}; invoke(t148036, NM(213), SITE(98619), t148037, uint32_t(3)); }); });
}
} }
(void)({ const Value t148038 = a2_65741; set(c2_65740, NM(163), t148038, SITE(98620)); t148038; });
return undefined;
}
// nightfood 74856
Value w10764(const Call& c) { Globals& G = *now_; (void)c;     Value K_66312 = c[0]; Value i_66313 = c[1]; Value T4_66314 = c[2]; 
Value P14_66315 = ({ const Value t149612[] = {K_66312, i_66313, T4_66314}; call(G.PT2_2187, undefined, t149612, uint32_t(3)); }); const Value t149613 = K_66312; needObject(t149613); Value L2_66316 = get(t149613, NM(154), SITE(99488)); Value c2_66317 = get(t149613, NM(110), SITE(99489)); Value time_66318 = get(t149613, NM(105), SITE(99490)); double t_66319 = Jmod((Jmod(num(get(get(K_66312, NM(103), SITE(99491)), NM(104), SITE(99492))), 24.0) + 24.0), 24.0); Value eve6_66320 = ({ Value t149616 = ({ const Value t149614[] = {Value(t_66319), Value(16.8), Value(18.6)}; call(G.ease_28, undefined, t149614, uint32_t(3)); }); add(t149616, Value(((t_66319 < 6.0) ? (1.0 - num(({ const Value t149615[] = {Value(t_66319), Value(0.0), Value(1.4)}; call(G.ease_28, undefined, t149615, uint32_t(3)); }))) : 0.0))); });
{ double e_66321 = 0.0;
for (; (e_66321 < 9.0); (e_66321 = (e_66321 + 1.0))) {
{
double a2_66322 = ((-22.0) + (e_66321 * 5.0));
(void)({ const Value t149618 = P14_66315; ({ const Value t149619[] = {listed({listed({listed({Value((a2_66322 + 1.9)), Value(0.8)}), listed({Value((a2_66322 + 1.9)), Value(2.7)})})}), ({ const Value t149620 = T4_66314; ({ const Value t149621[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t149620, NM(206), SITE(99493), t149621, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_66314, NM(200), SITE(99494))))))}; invoke(t149618, NM(213), SITE(99495), t149619, uint32_t(3)); }); });
(void)({ const Value t149622 = P14_66315; ({ const Value t149623[] = {listed({listed({Value((a2_66322 - 0.1)), Value(2.3)}), listed({Value((a2_66322 + 0.5)), Value(2.75)}), listed({Value((a2_66322 + 1.9)), Value(2.95)}), listed({Value((a2_66322 + 3.3)), Value(2.75)}), listed({Value((a2_66322 + 3.9)), Value(2.3)})}), ({ const Value t149624 = T4_66314; ({ const Value t149625[] = {({ Value t149626 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t149626, Jmod(e_66321, 4.0)); })}; invoke(t149624, NM(206), SITE(99496), t149625, uint32_t(1)); }); })}; invoke(t149622, NM(211), SITE(99497), t149623, uint32_t(2)); }); });
(void)({ const Value t149627 = P14_66315; ({ const Value t149628[] = {Value(a2_66322), Value(0.0), Value(3.8), Value(0.85), ({ const Value t149629 = T4_66314; ({ const Value t149630[] = {({ Value t149631 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t149631, Jmod(e_66321, 3.0)); })}; invoke(t149629, NM(206), SITE(99498), t149630, uint32_t(1)); }); })}; invoke(t149627, NM(212), SITE(99499), t149628, uint32_t(5)); }); });
if (less(eve6_66320, Value(0.3), 1)) {
{ double k_66323 = 0.0;
for (; (k_66323 < 8.0); (k_66323 = (k_66323 + 1.0))) {
(void)({ const Value t149633 = P14_66315; ({ const Value t149634[] = {Value(((a2_66322 + 0.3) + (k_66323 * 0.45))), Value(1.0), Value(0.16), ({ const Value t149635 = T4_66314; ({ const Value t149636[] = {({ Value t149638 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t149638, Jmod(({ double t149637 = e_66321; (t149637 + k_66323); }), 3.0)); })}; invoke(t149635, NM(206), SITE(99500), t149636, uint32_t(1)); }); }), Value(false)}; invoke(t149633, NM(215), SITE(99501), t149634, uint32_t(5)); }); });
} }
}
if (less(eve6_66320, Value(0.05), 1)) {
{
(void)({ const Value t149639 = P14_66315; ({ const Value t149640[] = {listed({listed({listed({Value((a2_66322 + 0.2)), Value(0.85)}), listed({Value((a2_66322 + 0.2)), Value(2.0)})})}), get(T4_66314, NM(204), SITE(99502)), Value(0.9)}; invoke(t149639, NM(213), SITE(99503), t149640, uint32_t(3)); }); });
(void)({ const Value t149641 = K_66312; ({ const Value t149642[] = {add(add(get(i_66313, NM(64), SITE(99504)), Value(a2_66322)), Value(2.0)), add(get(i_66313, NM(88), SITE(99505)), Value(0.5)), ({ Obj* t149643 = object(3); copyInto(t149643, ({ const Value t149644 = K_66312; ({ const Value t149645[] = {({ Value t149646 = get(i_66313, NM(86), SITE(99506)); add(t149646, Value(e_66321)); })}; invoke(t149644, NM(330), SITE(99507), t149645, uint32_t(1)); }); })); t149643->put(NM(96), Value((truthy(double(i32(e_66321) & i32(1.0))) ? 1.0 : (-1.0)))); t149643->put(NM(112), TX(7361)); Value{t149643}; })}; invoke(t149641, NM(107), SITE(99508), t149642, uint32_t(3)); }); });
{ double q2_66324 = 0.0;
for (; (q2_66324 < 4.0); (q2_66324 = (q2_66324 + 1.0))) {
{
Value u_66325 = ({ double t149648 = q2_66324; f47(time_66318, 0.2, t149648, Value(4.0), Value((e_66321 * 0.13))); });
if ((Jmod(e_66321, 2.0) == 0.0)) {
(void)({ Value t149657 = ({ const Value t149649 = P14_66315; ({ const Value t149650[] = {add(Value((a2_66322 + 1.5)), u_66325)}; invoke(t149649, NM(90), SITE(99509), t149650, uint32_t(1)); }); }); Value t149658 = ({ const Value t149651 = P14_66315; ({ const Value t149652[] = {Value((1.2 + (4.6 * num(u_66325))))}; invoke(t149651, NM(207), SITE(99510), t149652, uint32_t(1)); }); }); double t149659 = ({ double t149653 = (0.3 + (1.3 * num(u_66325))); (t149653 * num(get(T4_66314, NM(200), SITE(99511)))); }); Value t149660 = ({ const Value t149654 = K_66312; ({ const Value t149655[] = {get(L2_66316, NM(246), SITE(99512)), G.WARM13_2182, Value((0.4 * num(get(L2_66316, NM(189), SITE(99513)))))}; invoke(t149654, NM(199), SITE(99514), t149655, uint32_t(3)); }); }); double t149661 = ({ double t149656 = (0.36 * num(eve6_66320)); (t149656 * (1.0 - num(u_66325))); }); f55(c2_66317, t149657, t149658, t149659, t149660, Value(t149661), Value(q2_66324)); });
}
}
} }
}
}
}
} }
{ double e_66326 = 0.0;
for (; (e_66326 < 8.0); (e_66326 = (e_66326 + 1.0))) {
if ((less(eve6_66320, Value(0.3), 1) || (e_66326 < 2.0))) {
(void)({ const Value t149663 = K_66312; ({ const Value t149664[] = {Value(({ double t149667 = ({ double t149665 = (num(get(i_66313, NM(64), SITE(99515))) - 20.0); (t149665 + (e_66326 * 5.6)); }); (t149667 + (1.6 * std::sin(({ double t149666 = (num(time_66318) * 0.15); (t149666 + (e_66326 * 2.0)); })))); })), Value((num(get(i_66313, NM(88), SITE(99516))) - 1.8)), ({ Obj* t149668 = object(3); copyInto(t149668, ({ const Value t149669 = K_66312; ({ const Value t149670[] = {Value(({ double t149671 = Jmod(num(get(i_66313, NM(86), SITE(99517))), 50.0); (t149671 + e_66326); }))}; invoke(t149669, NM(330), SITE(99518), t149670, uint32_t(1)); }); })); t149668->put(NM(96), Value(((std::cos(({ double t149672 = (num(time_66318) * 0.15); (t149672 + (e_66326 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t149668->put(NM(93), (truthy(Jmod(e_66326, 3.0)) ? Value(({ double t149673 = (num(time_66318) * 2.4); (t149673 + e_66326); })) : ({ 0.0; undefined; }))); Value{t149668}; })}; invoke(t149663, NM(107), SITE(99519), t149664, uint32_t(3)); }); });
}
} }
for (Walk t149674(listed({Value((-26.0)), Value(25.0)})); t149674.next();) { Value a2_66327 = t149674.now();
(void)({ Value t149677 = add(get(i_66313, NM(64), SITE(99520)), a2_66327); Value t149678 = get(i_66313, NM(88), SITE(99521)); double t149679 = double(i32(num(a2_66327)) & i32(7.0)); Value t149680 = get(T4_66314, NM(206), SITE(99522)); Value t149681 = ({ 0.0; undefined; }); f2526(K_66312, TX(2032), t149677, t149678, Value(10.0), Value(t149679), t149680, t149681, ({ const Value t149675 = P14_66315; ({ const Value t149676[] = {Value(0.0)}; invoke(t149675, NM(207), SITE(99523), t149676, uint32_t(1)); }); })); });
}
if (less(get(L2_66316, NM(189), SITE(99524)), Value(0.01), 1)) {
{
(void)({ const Value t149682[] = {K_66312, P14_66315, ({ const Value t149683 = global(NM(136), SITE(99525)); ({ const Value t149684[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10765, "", 2, {}, 2))}; invoke(t149683, NM(80), SITE(99526), t149684, uint32_t(2)); }); }), G.OIL_2185, eve6_66320, Value(2.4)}; call(G.lampRow_2128, undefined, t149682, uint32_t(6)); });
(void)({ const Value t149685[] = {K_66312, ({ const Value t149686 = P14_66315; ({ const Value t149687[] = {Value(0.0)}; invoke(t149686, NM(90), SITE(99527), t149687, uint32_t(1)); }); }), ({ const Value t149688 = P14_66315; ({ const Value t149689[] = {Value(2.0)}; invoke(t149688, NM(207), SITE(99528), t149689, uint32_t(1)); }); }), Value((25.0 * num(get(T4_66314, NM(200), SITE(99529))))), G.OIL_2185, Value(({ double t149690 = (0.3 * num(eve6_66320)); (t149690 * num(get(L2_66316, NM(189), SITE(99530)))); }))}; call(G.glow2_2079, undefined, t149685, uint32_t(6)); });
}
}
return undefined;
}
// strand 75277
Value w10822(const Call& c) { Globals& G = *now_; (void)c;     Value X_66672 = c[0]; Value z_66673 = c[1]; Value base9_66674 = c[2]; Value k_66675 = c[3]; Value sd_66676 = c[4]; 
return (less(z_66673, Value(45.0), 0) ? base9_66674 : ({ const Value t150482[] = {base9_66674, Value((1.4 + (0.8 * num(({ const Value t150483[] = {sd_66676, k_66675, X_66672, z_66673}; call(G.roll2_2229, undefined, t150483, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t150484[] = {z_66673, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t150484, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t150482, uint32_t(3)); }));
}
// boat2 77884
Value w10991(const Call& c) { (void)c;     Value K_67130 = c[0]; Value P14_67131 = c[1]; Value a2_67132 = c[2]; Value w_67133 = c[3]; Value col_67134 = c[4]; Value t151447 = c[5]; if (t151447.undef()) t151447 = Value(object()); Value o_67135 = t151447; 
double h4_67136 = ((num(({ const Value t151448 = get(o_67135, NM(407), SITE(100551)); truthy(t151448) ? t151448 : Value(0.8); })) * num(w_67133)) * 0.13);
(void)({ const Value t151449 = P14_67131; ({ const Value t151450[] = {listed({listed({Value((num(a2_67132) - (num(w_67133) / 2.0))), Value(0.1)}), listed({Value((num(a2_67132) - (num(w_67133) * 0.52))), Value((h4_67136 * 0.95))}), listed({add(a2_67132, Value((num(w_67133) * 0.1))), Value(h4_67136), add(a2_67132, Value((num(w_67133) * 0.52))), Value((h4_67136 * 1.45))}), listed({add(a2_67132, Value((num(w_67133) * 0.44))), Value((h4_67136 * 0.4)), add(a2_67132, Value((num(w_67133) * 0.34))), Value(0.02)}), listed({a2_67132, Value((-0.06)), Value((num(a2_67132) - (num(w_67133) / 2.0))), Value(0.1)})}), col_67134}; invoke(t151449, NM(461), SITE(100552), t151450, uint32_t(2)); }); });
(void)({ const Value t151451 = P14_67131; ({ const Value t151452[] = {listed({listed({listed({Value((num(a2_67132) - (num(w_67133) * 0.51))), Value((h4_67136 * 0.62))}), listed({add(a2_67132, Value((num(w_67133) * 0.1))), Value((h4_67136 * 0.66))}), listed({add(a2_67132, Value((num(w_67133) * 0.47))), Value((h4_67136 * 1.02))})})}), ({ const Value t151453 = K_67130; ({ const Value t151454[] = {({ const Value t151455 = K_67130; ({ const Value t151456[] = {({ const Value t151457 = get(K_67130, NM(154), SITE(100553)); ({ const Value t151458[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t151457, NM(237), SITE(100554), t151458, uint32_t(1)); }); }), get(get(K_67130, NM(154), SITE(100555)), NM(63), SITE(100556)), Value(0.15)}; invoke(t151455, NM(199), SITE(100557), t151456, uint32_t(3)); }); }), Value(0.8)}; invoke(t151453, NM(198), SITE(100558), t151454, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_67131, NM(200), SITE(100559))))))}; invoke(t151451, NM(213), SITE(100560), t151452, uint32_t(3)); }); });
if (less(get(P14_67131, NM(200), SITE(100561)), Value(3.0), 1)) {
(void)({ const Value t151459 = P14_67131; ({ const Value t151460[] = {listed({listed({Value((num(a2_67132) - (num(w_67133) * 0.52))), Value((h4_67136 * 0.4))}), listed({Value((num(a2_67132) - (num(w_67133) * 0.57))), Value((h4_67136 * 0.4))}), listed({Value((num(a2_67132) - (num(w_67133) * 0.57))), Value((h4_67136 * 1.4))}), listed({Value((num(a2_67132) - (num(w_67133) * 0.52))), Value((h4_67136 * 1.35))})}), ({ const Value t151461 = K_67130; ({ const Value t151462[] = {({ const Value t151463 = K_67130; ({ const Value t151464[] = {({ const Value t151465 = get(K_67130, NM(154), SITE(100562)); ({ const Value t151466[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t151465, NM(237), SITE(100563), t151466, uint32_t(1)); }); }), get(get(K_67130, NM(154), SITE(100564)), NM(63), SITE(100565)), Value(0.15)}; invoke(t151463, NM(199), SITE(100566), t151464, uint32_t(3)); }); })}; invoke(t151461, NM(198), SITE(100567), t151462, uint32_t(1)); }); }), Value(false)}; invoke(t151459, NM(211), SITE(100568), t151460, uint32_t(3)); }); });
}
return undefined;
}
// buoyqueue 79901
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value K_68387 = c[0]; Value q2_68388 = c[1]; Value T4_68389 = c[2]; 
Value P14_68390 = ({ const Value t155153[] = {K_68387, T4_68389}; call(G.small5_2316, undefined, t155153, uint32_t(2)); }); Value f3_68391 = get(T4_68389, NM(143), SITE(102830));
(void)({ const Value t155154 = P14_68390; ({ const Value t155155[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t155156[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_68391, undefined, t155156, uint32_t(1)); })}; invoke(t155154, NM(461), SITE(102831), t155155, uint32_t(2)); }); });
(void)({ const Value t155157 = P14_68390; ({ const Value t155158[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t155159[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_68391, undefined, t155159, uint32_t(1)); }), Value(false)}; invoke(t155157, NM(212), SITE(102832), t155158, uint32_t(6)); }); });
(void)({ const Value t155160 = P14_68390; ({ const Value t155161[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t155162[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_68391, undefined, t155162, uint32_t(1)); }), Value(false)}; invoke(t155160, NM(212), SITE(102833), t155161, uint32_t(6)); }); });
(void)({ const Value t155163 = P14_68390; ({ const Value t155164[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t155165[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_68391, undefined, t155165, uint32_t(1)); }), Value(false)}; invoke(t155163, NM(212), SITE(102834), t155164, uint32_t(6)); }); });
(void)({ const Value t155166 = P14_68390; ({ const Value t155167[] = {TX(7850), Value(0.0), Value(1.7), Value(0.32), ({ const Value t155168 = K_68387; ({ const Value t155169[] = {G.BLACK14_2306}; invoke(t155168, NM(198), SITE(102835), t155169, uint32_t(1)); }); })}; invoke(t155166, NM(60), SITE(102836), t155167, uint32_t(5)); }); });
(void)({ const Value t155170 = P14_68390; ({ const Value t155171[] = {TX(7851), Value(0.0), Value(1.24), Value(0.36), ({ const Value t155172 = K_68387; ({ const Value t155173[] = {G.BLACK14_2306}; invoke(t155172, NM(198), SITE(102837), t155173, uint32_t(1)); }); })}; invoke(t155170, NM(60), SITE(102838), t155171, uint32_t(5)); }); });
{ double j_68392 = 0.0;
for (; (j_68392 < 7.0); (j_68392 = (j_68392 + 1.0))) {
(void)({ const Value t155175 = K_68387; ({ const Value t155176[] = {({ Value t155177 = add(get(q2_68388, NM(64), SITE(102839)), Value(2.6)); add(t155177, Value((j_68392 * 0.95))); }), add(get(q2_68388, NM(88), SITE(102840)), Value(0.3)), ({ Obj* t155178 = object(5); copyInto(t155178, ({ const Value t155179 = K_68387; ({ const Value t155180[] = {({ Value t155181 = get(q2_68388, NM(92), SITE(102841)); add(t155181, Value((j_68392 * 5.0))); })}; invoke(t155179, NM(330), SITE(102842), t155180, uint32_t(1)); }); })); t155178->put(NM(117), Value(((j_68392 == 3.0) ? 0.66 : 1.0))); t155178->put(NM(96), Value((-1.0))); t155178->put(NM(95), ((j_68392 == 5.0) ? TX(49) : TX(51))); t155178->put(NM(10), ((j_68392 == 0.0) ? TX(614) : TX(26))); Value{t155178}; })}; invoke(t155175, NM(107), SITE(102843), t155176, uint32_t(3)); }); });
} }
(void)({ const Value t155182 = K_68387; ({ const Value t155183[] = {Value((num(get(q2_68388, NM(64), SITE(102844))) - 2.1)), get(q2_68388, NM(88), SITE(102845)), ({ Obj* t155184 = object(3); copyInto(t155184, ({ const Value t155185 = K_68387; ({ const Value t155186[] = {add(get(q2_68388, NM(92), SITE(102846)), Value(60.0))}; invoke(t155185, NM(330), SITE(102847), t155186, uint32_t(1)); }); })); t155184->put(NM(95), TX(949)); t155184->put(NM(105), Value((num(get(K_68387, NM(105), SITE(102848))) * 0.4))); Value{t155184}; })}; invoke(t155182, NM(107), SITE(102849), t155183, uint32_t(3)); }); });
return undefined;
}
// function 80421
Value w11214(const Call& c) { (void)c;   const Value k_68591 = c.fn->held_()[0];  Value q2_68592 = c[0]; 
return Value((truthy(element(q2_68592, k_68591)) ? 1.0 : 0.0));
}
// megayacht 80989
Value w11221(const Call& c) { Globals& G = *now_; (void)c;     Value K_68632 = c[0]; Value i_68633 = c[1]; Value T4_68634 = c[2]; 
Value P14_68635 = ({ const Value t155701[] = {K_68632, i_68633, T4_68634}; call(G.float_2317, undefined, t155701, uint32_t(3)); }); const Value t155702 = T4_68634; needObject(t155702); Value mat5_68636 = get(t155702, NM(206), SITE(103143)); Value r_68637 = get(t155702, NM(108), SITE(103144)); Value q2_68638 = ({ const Value t155703[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_68636, undefined, t155703, uint32_t(1)); }); Value g_68639 = ({ const Value t155704 = K_68632; ({ const Value t155705[] = {({ const Value t155706 = K_68632; ({ const Value t155707[] = {({ const Value t155708 = get(K_68632, NM(154), SITE(103145)); ({ const Value t155709[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t155708, NM(237), SITE(103146), t155709, uint32_t(1)); }); }), G.WARM15_2372, Value((0.8 * num(({ const Value t155710 = get(K_68632, NM(154), SITE(103147)); ({ const Value t155711[] = {Value(0.4), Value(0.5)}; invoke(t155710, NM(239), SITE(103148), t155711, uint32_t(2)); }); }))))}; invoke(t155706, NM(199), SITE(103149), t155707, uint32_t(3)); }); })}; invoke(t155704, NM(198), SITE(103150), t155705, uint32_t(1)); }); }); Value hull6_68640 = ((Jmod(num(get(i_68633, NM(86), SITE(103151))), 3.0) == 1.0) ? ({ const Value t155712[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_68636, undefined, t155712, uint32_t(1)); }) : q2_68638); double k_68641 = (less(({ const Value t155713[] = {Value(1.0)}; call(r_68637, undefined, t155713, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_68642 = ({ const Value t155714[] = {K_68632, ({ const Value t155715 = P14_68635; ({ const Value t155716[] = {Value(0.0)}; invoke(t155715, NM(90), SITE(103152), t155716, uint32_t(1)); }); }), ({ const Value t155717 = P14_68635; ({ const Value t155718[] = {Value(0.0)}; invoke(t155717, NM(207), SITE(103153), t155718, uint32_t(1)); }); }), Value((num(get(P14_68635, NM(200), SITE(103154))) * k_68641)), get(P14_68635, NM(205), SITE(103155)), Value((less(({ const Value t155719[] = {Value(2.0)}; call(r_68637, undefined, t155719, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t155714, uint32_t(6)); });
if (less(get(get(K_68632, NM(154), SITE(103156)), NM(189), SITE(103157)), Value(0.02), 1)) {
(void)({ const Value t155720[] = {K_68632, ({ const Value t155721 = Q_68642; ({ const Value t155722[] = {Value(0.0)}; invoke(t155721, NM(90), SITE(103158), t155722, uint32_t(1)); }); }), ({ const Value t155723 = Q_68642; ({ const Value t155724[] = {Value(0.0)}; invoke(t155723, NM(207), SITE(103159), t155724, uint32_t(1)); }); }), Value((26.0 * num(get(Q_68642, NM(200), SITE(103160))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_68632, NM(154), SITE(103161)), NM(189), SITE(103162)))))}; call(G.glow2_2079, undefined, t155720, uint32_t(6)); });
}
(void)({ const Value t155725 = Q_68642; ({ const Value t155726[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_68640}; invoke(t155725, NM(461), SITE(103163), t155726, uint32_t(2)); }); });
(void)({ const Value t155727 = Q_68642; ({ const Value t155728[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_68638}; invoke(t155727, NM(212), SITE(103164), t155728, uint32_t(5)); }); });
(void)({ const Value t155729 = Q_68642; ({ const Value t155730[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_68638}; invoke(t155729, NM(211), SITE(103165), t155730, uint32_t(2)); }); });
(void)({ const Value t155731 = Q_68642; ({ const Value t155732[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_68638}; invoke(t155731, NM(211), SITE(103166), t155732, uint32_t(2)); }); });
(void)({ const Value t155733 = Q_68642; ({ const Value t155734[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_68638}; invoke(t155733, NM(211), SITE(103167), t155734, uint32_t(2)); }); });
for (Walk t155735(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t155735.next();) { const Value t155736 = listOf(t155735.now()); Value a2_68643 = element(t155736, 0.0); Value b_68644 = element(t155736, 1.0); Value w_68645 = element(t155736, 2.0);
(void)({ const Value t155737 = Q_68642; ({ const Value t155738[] = {listed({listed({a2_68643, b_68644}), listed({a2_68643, add(b_68644, Value(1.2))}), listed({Value((num(add(a2_68643, w_68645)) - 1.0)), add(b_68644, Value(1.2))}), listed({add(add(a2_68643, w_68645), Value(1.0)), b_68644})}), g_68639, Value(false)}; invoke(t155737, NM(211), SITE(103168), t155738, uint32_t(3)); }); });
}
(void)({ const Value t155739 = Q_68642; ({ const Value t155740[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_68638}; invoke(t155739, NM(211), SITE(103169), t155740, uint32_t(2)); }); });
(void)({ const Value t155741 = Q_68642; ({ const Value t155742[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t155743[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_68636, undefined, t155743, uint32_t(1)); }), Value(1.2)}; invoke(t155741, NM(213), SITE(103170), t155742, uint32_t(3)); }); });
(void)({ const Value t155744 = Q_68642; ({ const Value t155745[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_68638}; invoke(t155744, NM(215), SITE(103171), t155745, uint32_t(4)); }); });
(void)({ const Value t155746 = Q_68642; ({ const Value t155747[] = {({ Arr* t155748 = array(3); t155748->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t155748, ({ const Value t155749[] = {Q_68642, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2419, undefined, t155749, uint32_t(6)); })); t155748->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t155748}; }), ({ const Value t155750[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_68636, undefined, t155750, uint32_t(1)); }), Value(0.9)}; invoke(t155746, NM(213), SITE(103172), t155747, uint32_t(3)); }); });
{ double e_68646 = 0.0;
for (; (e_68646 < 3.0); (e_68646 = (e_68646 + 1.0))) {
(void)({ const Value t155752[] = {K_68632, Q_68642, Value(((-28.0) + (e_68646 * 2.4))), Value(4.7), ({ const Value t155753[] = {({ Value t155755 = G.SHADE_2311; element(t155755, Jmod(num(({ double t155754 = e_68646; add(Value(t155754), get(i_68633, NM(86), SITE(103173))); })), 6.0)); })}; call(mat5_68636, undefined, t155753, uint32_t(1)); }), ({ const Value t155756[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_68636, undefined, t155756, uint32_t(1)); }), Value(double(i32(e_68646) & i32(1.0)))}; call(G.body_2389, undefined, t155752, uint32_t(7)); });
} }
(void)({ const Value t155757[] = {K_68632, Q_68642, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM15_2372}; call(G.lampRow_2128, undefined, t155757, uint32_t(4)); });
return undefined;
}
// f3 81369
Value f11255(Value q2_68893, Value mat5_68886) { 
return ({ const Value t156598[] = {q2_68893}; call(mat5_68886, undefined, t156598, uint32_t(1)); });
}
// paddleboards 82208
Value w11341(const Call& c) { Globals& G = *now_; (void)c;     Value K_69504 = c[0]; Value q2_69505 = c[1]; Value T4_69506 = c[2]; 
Value f3_69507 = get(T4_69506, NM(143), SITE(104661));
{ double e_69508 = 0.0;
for (; (e_69508 < 3.0); (e_69508 = (e_69508 + 1.0))) {
{
Value z_69509 = ({ Value t158552 = get(q2_69505, NM(88), SITE(104662)); add(t158552, Value((e_69508 * 9.0))); }); Value X_69510 = ({ Value t158558 = ({ Value t158557 = get(q2_69505, NM(64), SITE(104663)); add(t158557, element(({ const Value t158553[] = {({ Value t158556 = get(K_69504, NM(105), SITE(104664)); add(t158556, Value((num(({ const Value t158554 = T4_69506; ({ const Value t158555[] = {Value(e_69508)}; invoke(t158554, NM(108), SITE(104665), t158555, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2348, undefined, t158553, uint32_t(3)); }), 0.0)); }); add(t158558, Value((e_69508 * 5.0))); }); Value dir_69511 = element(({ const Value t158559[] = {({ Value t158562 = get(K_69504, NM(105), SITE(104666)); add(t158562, Value((num(({ const Value t158560 = T4_69506; ({ const Value t158561[] = {Value(e_69508)}; invoke(t158560, NM(108), SITE(104667), t158561, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_2348, undefined, t158559, uint32_t(3)); }), 1.0);
if (less(({ const Value t158563 = get(K_69504, NM(63), SITE(104668)); ({ const Value t158564[] = {X_69510, z_69509}; invoke(t158563, NM(6), SITE(104669), t158564, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_69512 = ({ const Value t158565[] = {K_69504, ({ const Value t158566 = K_69504; ({ const Value t158567[] = {X_69510, z_69509}; invoke(t158566, NM(268), SITE(104670), t158567, uint32_t(2)); }); }), ({ const Value t158568 = K_69504; ({ const Value t158569[] = {Value(0.0), z_69509}; invoke(t158568, NM(269), SITE(104671), t158569, uint32_t(2)); }); }), Value(({ Value t158570 = get(K_69504, NM(166), SITE(104672)); (num(t158570) / num(add(z_69509, get(K_69504, NM(257), SITE(104673))))); })), get(T4_69506, NM(205), SITE(104674)), dir_69511}; call(G.pen5_2078, undefined, t158565, uint32_t(6)); }); double s2_69513 = std::sin(({ double t158571 = (num(get(K_69504, NM(105), SITE(104675))) * 1.6); (t158571 + e_69508); })); Value sk_69514 = ({ const Value t158572[] = {({ Value t158573 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t158573, e_69508); })}; call(f3_69507, undefined, t158572, uint32_t(1)); });
(void)({ const Value t158574 = P14_69512; ({ const Value t158575[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t158576[] = {({ Value t158577 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t158577, e_69508); })}; call(f3_69507, undefined, t158576, uint32_t(1)); })}; invoke(t158574, NM(461), SITE(104676), t158575, uint32_t(2)); }); });
(void)({ const Value t158578 = P14_69512; ({ const Value t158579[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_69514, Value(Jmax(1.3, (0.14 * num(get(P14_69512, NM(200), SITE(104677))))))}; invoke(t158578, NM(213), SITE(104678), t158579, uint32_t(3)); }); });
(void)({ const Value t158580 = P14_69512; ({ const Value t158581[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t158582[] = {({ Value t158584 = G.SHADE_2311; element(t158584, Jmod(double(i32(num(({ Value t158583 = get(q2_69505, NM(92), SITE(104679)); add(t158583, Value(e_69508)); }))) & i32(1023.0)), 6.0)); })}; call(f3_69507, undefined, t158582, uint32_t(1)); }), Value(false)}; invoke(t158580, NM(212), SITE(104680), t158581, uint32_t(6)); }); });
(void)({ const Value t158585 = P14_69512; ({ const Value t158586[] = {Value(0.02), Value(1.72), Value(0.14), sk_69514, Value(false)}; invoke(t158585, NM(215), SITE(104681), t158586, uint32_t(5)); }); });
(void)({ const Value t158587 = P14_69512; ({ const Value t158588[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_69513))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_69513))), Value((-0.1))})})}), ({ const Value t158589[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_69507, undefined, t158589, uint32_t(1)); }), Value(1.1)}; invoke(t158587, NM(213), SITE(104682), t158588, uint32_t(3)); }); });
(void)({ const Value t158590 = P14_69512; ({ const Value t158591[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_69514, Value(1.3)}; invoke(t158590, NM(213), SITE(104683), t158591, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83504
Value w11454(const Call& c) { (void)c;     Value e_69887 = c[0]; 
return Value(less(get(get(e_69887, NM(102), SITE(105206)), NM(83), SITE(105207)), Value(0.3), 0));
}
// mixc2 84133
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70074 = c[0]; Value b_70075 = c[1]; Value t_70076 = c[2]; 
return listed({({ const Value t159727[] = {element(a2_70074, 0.0), element(b_70075, 0.0), t_70076}; call(G.mix_26, undefined, t159727, uint32_t(3)); }), ({ const Value t159728[] = {element(a2_70074, 1.0), element(b_70075, 1.0), t_70076}; call(G.mix_26, undefined, t159728, uint32_t(3)); }), ({ const Value t159729[] = {element(a2_70074, 2.0), element(b_70075, 2.0), t_70076}; call(G.mix_26, undefined, t159729, uint32_t(3)); })});
}
// disc 84198
Value w11518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70103 = c[0]; Value y_70104 = c[1]; Value r_70105 = c[2]; Value v_70106 = c[3]; Value t159795 = c[4]; if (t159795.undef()) t159795 = Value(0.0); Value s2_70107 = t159795; 
const Value t159796 = self; needObject(t159796); Value c2_70108 = get(t159796, NM(110), SITE(105489));
(void)({ const Value t159797 = c2_70108; invoke(t159797, NM(141), SITE(105490), nullptr, uint32_t(0)); });
(void)({ const Value t159798 = c2_70108; ({ const Value t159799[] = {x_70103, y_70104, r_70105, Value(0.0), Value(G.TAU44_2515)}; invoke(t159798, NM(158), SITE(105491), t159799, uint32_t(5)); }); });
(void)({ const Value t159804 = (!truthy(({ const Value t159802 = global(NM(136), SITE(105493)); ({ const Value t159803[] = {v_70106}; invoke(t159802, NM(1445), SITE(105494), t159803, uint32_t(1)); }); })) ? v_70106 : ({ const Value t159800 = self; ({ const Value t159801[] = {v_70106}; invoke(t159800, NM(529), SITE(105492), t159801, uint32_t(1)); }); })); set(c2_70108, NM(49), t159804, SITE(105495)); t159804; });
(void)({ const Value t159805 = c2_70108; invoke(t159805, NM(143), SITE(105496), nullptr, uint32_t(0)); });
if (truthy(s2_70107)) {
{
(void)({ const Value t159806 = self; ({ const Value t159807[] = {s2_70107}; invoke(t159806, NM(205), SITE(105497), t159807, uint32_t(1)); }); });
(void)({ const Value t159808 = c2_70108; invoke(t159808, NM(145), SITE(105498), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// old 84855
Value w11586(const Call& c) { (void)c;     Value r_70553 = c[0]; 
return Value((9.6 + (5.4 * num(r_70553))));
}
// chess 84906
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70583 = c[0]; 
(void)({ const Value t160739 = B12_70583; ({ const Value t160740[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2526, 2.0)}; invoke(t160739, NM(212), SITE(105874), t160740, uint32_t(5)); }); });
(void)({ const Value t160741 = B12_70583; ({ const Value t160742[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2526, 1.0)}; invoke(t160741, NM(212), SITE(105875), t160742, uint32_t(5)); }); });
{ double i_70584 = 0.0;
for (; (i_70584 < 6.0); (i_70584 = (i_70584 + 1.0))) {
(void)({ const Value t160744 = B12_70583; ({ const Value t160745[] = {Value(((-0.38) + (i_70584 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_70584, 3.0)))), ((i_70584 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t160744, NM(212), SITE(105876), t160745, uint32_t(6)); }); });
} }
for (Walk t160746(listed({Value((-1.0)), Value(1.0)})); t160746.next();) { Value s2_70585 = t160746.now();
(void)({ const Value t160747 = B12_70583; ({ const Value t160748[] = {Value(((num(s2_70585) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2526, 1.0)}; invoke(t160747, NM(212), SITE(105877), t160748, uint32_t(5)); }); });
}
return undefined;
}
// sun 85281
Value w11645(const Call& c) { (void)c;     Value E2_70780 = c[0]; 
(void)({ const Value t161277 = E2_70780; ({ const Value t161278[] = {TX(1036), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_70780, NM(92), SITE(106225)))), 3.0))}; invoke(t161277, NM(427), SITE(106226), t161278, uint32_t(6)); }); });
if ((!truthy(get(E2_70780, NM(231), SITE(106227))) || less(get(E2_70780, NM(903), SITE(106228)), Value(0.3), 0))) {
return undefined;
}
for (Walk t161279(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t161279.next();) { const Value t161280 = listOf(t161279.now()); Value k_70781 = element(t161280, 0.0); Value x_70782 = element(t161280, 1.0);
{
(void)({ const Value t161281 = get(E2_70780, NM(614), SITE(106229)); ({ const Value t161282[] = {Value((num(x_70782) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t161283 = E2_70780; ({ const Value t161284[] = {({ Value t161285 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t161285, ((Jmod(num(add(k_70781, get(E2_70780, NM(92), SITE(106231)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_70781, get(E2_70780, NM(92), SITE(106230)))), 3.0))); })}; invoke(t161283, NM(156), SITE(106232), t161284, uint32_t(1)); }); }), Value(false)}; invoke(t161281, NM(212), SITE(106233), t161282, uint32_t(6)); }); });
(void)({ const Value t161286 = E2_70780; ({ const Value t161287[] = {k_70781, x_70782, made(SHAPE(1768), {(truthy(double(i32(num(k_70781)) & i32(1.0))) ? TX(932) : TX(915)), Value(1.0), Value(1.0), Value(1.0), ({ Value t161288 = listed({TX(2115), TX(8019), TX(6321)}); element(t161288, Jmod(std::fabs(num(get(E2_70780, NM(92), SITE(106234)))), 3.0)); }), ({ Value t161289 = listed({TX(2115), TX(8019), TX(6321)}); element(t161289, Jmod(std::fabs(num(add(get(E2_70780, NM(92), SITE(106235)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_70781)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t161286, NM(889), SITE(106236), t161287, uint32_t(3)); }); });
}
}
return undefined;
}
// landmark 85341
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value sq_70795 = c[0]; Value seed2_70796 = c[1]; Value i_70797 = c[2]; 
double b_70798 = std::floor((num(i_70797) / 40.0)); double k_70799 = (num(i_70797) - (b_70798 * 40.0));
return ({ const Value t161340 = G.ONCE_2568; ({ const Value t161341[] = {Value(function(w11651, "", 2, {sq_70795, Value(k_70799), seed2_70796, Value(b_70798)}, 2))}; invoke(t161340, NM(332), SITE(106270), t161341, uint32_t(1)); }); });
}
// PLAY 85917
Value w11692(const Call& c) { (void)c;     Value B12_70910 = c[0]; 
(void)({ const Value t161503 = B12_70910; ({ const Value t161504[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t161503, NM(204), SITE(106385), t161504, uint32_t(3)); }); });
(void)({ const Value t161505 = B12_70910; ({ const Value t161506[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t161505, NM(204), SITE(106386), t161506, uint32_t(4)); }); });
(void)({ const Value t161507 = B12_70910; ({ const Value t161508[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t161507, NM(204), SITE(106387), t161508, uint32_t(4)); }); });
(void)({ const Value t161509 = B12_70910; ({ const Value t161510[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t161509, NM(212), SITE(106388), t161510, uint32_t(5)); }); });
(void)({ const Value t161511 = B12_70910; ({ const Value t161512[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t161511, NM(204), SITE(106389), t161512, uint32_t(3)); }); });
return undefined;
}
// function 87604
Value w11740(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_71029 = c.fn->held_()[0];  Value v_71031 = c[0]; Value i_71032 = c[1]; 
return Value((num(v_71031) * num(({ const Value t161696[] = {Value(1.0), Value((num(element(tint4_71029, i_71032)) / 255.0)), Value(0.55)}; call(G.mix_26, undefined, t161696, uint32_t(3)); }))));
}
// css 88245
Value w11776(const Call& c) { (void)c;     Value q2_71194 = c[0]; Value t162101 = c[1]; if (t162101.undef()) t162101 = Value(1.0); Value a2_71195 = t162101; 
return glue({TX(75), Value(double(i32(num(element(q2_71194, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71194, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_71194, 2.0))) | i32(0.0))), TX(25), a2_71195, TX(76)});
}
// maple 90514
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value d_72180 = c[0]; 
return ({ const Value t164733[] = {d_72180, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_2793, undefined, t164733, uint32_t(5)); });
}
// rgb4 90531
Value w11964(const Call& c) { (void)c;     Value a2_72195 = c[0]; Value b_72196 = c[1]; Value t_72197 = c[2]; 
return ({ const Value t164743 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t164744[] = {Value(function(w11965, "", 1, {a2_72195, b_72196, t_72197}, 2))}; invoke(t164743, NM(41), SITE(108279), t164744, uint32_t(1)); }); });
}
// fl 92007
Value f12058(double q2_72777, double n3_72775) { Globals& G = *now_; 
return made(SHAPE(1806), {Value((5.0 + double(i32((num(({ const Value t165727[] = {Value(n3_72775), Value(q2_72777)}; call(G.hash_29, undefined, t165727, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// lot2 92848
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_72913 = c[0]; Value i_72914 = c[1]; Value x02_72915 = c[2]; Value x12_72916 = c[3]; Value z0_72917 = c[4]; Value z1_72918 = c[5]; Value q2_72919 = c[6]; 
const Value t165940 = K_72913; needObject(t165940); Value c2_72920 = get(t165940, NM(110), SITE(108817)); double n3_72921 = 10.0;
(void)({ const Value t165941 = c2_72920; invoke(t165941, NM(141), SITE(108818), nullptr, uint32_t(0)); });
{ double e_72926 = 0.0;
for (; (e_72926 <= n3_72921); (e_72926 = (e_72926 + 1.0))) {
(void)({ const Value t165943 = c2_72920; const Value t165944 = element(t165943, (truthy(e_72926) ? TX(89) : TX(90))); ({ Arr* t165945 = array(1); spread(t165945, f12092(e_72926, z0_72917, i_72914, x02_72915, x12_72916, n3_72921, K_72913)); const Value t165945r = call(t165944, t165943, t165945->a, uint32_t(t165945->n)); keep(t165945); t165945r; }); });
} }
{ double e_72927 = n3_72921;
for (; (e_72927 >= 0.0); (e_72927 = (e_72927 - 1.0))) {
(void)({ const Value t165947 = c2_72920; ({ Arr* t165948 = array(1); spread(t165948, f12092(e_72927, z1_72918, i_72914, x02_72915, x12_72916, n3_72921, K_72913)); const Value t165948r = invoke(t165947, NM(147), SITE(108819), t165948->a, uint32_t(t165948->n)); keep(t165948); t165948r; }); });
} }
(void)({ const Value t165949 = c2_72920; invoke(t165949, NM(146), SITE(108820), nullptr, uint32_t(0)); });
(void)({ const Value t165953 = ({ const Value t165951 = ({ const Value t165950[] = {K_72913}; call(G.near6_2075, undefined, t165950, uint32_t(1)); }); ({ const Value t165952[] = {q2_72919}; call(t165951, undefined, t165952, uint32_t(1)); }); }); set(c2_72920, NM(49), t165953, SITE(108821)); t165953; });
(void)({ const Value t165954 = c2_72920; invoke(t165954, NM(143), SITE(108822), nullptr, uint32_t(0)); });
return undefined;
}
// footbridge 93867
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_73263 = c[0]; Value i_73264 = c[1]; Value T4_73265 = c[2]; 
Value P14_73266 = ({ const Value t166830[] = {K_73263, T4_73265}; call(G.at6_2906, undefined, t166830, uint32_t(2)); }); Value q2_73267 = get(T4_73265, NM(206), SITE(109285)); double w_73268 = 46.0;
Value deck4_73270 = Value(array()); Value top2_73271 = Value(array()); Value l_73272 = Value(array());
{ double e_73274 = 0.0;
for (; (e_73274 <= 16.0); (e_73274 = (e_73274 + 1.0))) {
{
double u_73275 = (e_73274 / 16.0);
(void)({ const Value t166832 = deck4_73270; ({ const Value t166833[] = {listed({Value(((-w_73268) + ((2.0 * w_73268) * u_73275))), Value(f12138(u_73275, K_73263))})}; invoke(t166832, NM(5), SITE(109286), t166833, uint32_t(1)); }); });
(void)({ const Value t166834 = top2_73271; ({ const Value t166835[] = {listed({Value(((-w_73268) + ((2.0 * w_73268) * u_73275))), Value((22.0 - (11.4 * std::sin((u_73275 * M_PI)))))})}; invoke(t166834, NM(5), SITE(109287), t166835, uint32_t(1)); }); });
(void)({ const Value t166836 = l_73272; ({ const Value t166837[] = {listed({element(deck4_73270, e_73274), element(top2_73271, e_73274)})}; invoke(t166836, NM(5), SITE(109288), t166837, uint32_t(1)); }); });
}
} }
for (Walk t166838(listed({Value((-w_73268)), Value(w_73268)})); t166838.next();) { Value a2_73276 = t166838.now();
{
(void)({ const Value t166839 = P14_73266; ({ const Value t166840[] = {Value((num(a2_73276) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t166841[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_73267, undefined, t166841, uint32_t(1)); })}; invoke(t166839, NM(212), SITE(109289), t166840, uint32_t(5)); }); });
(void)({ const Value t166842 = P14_73266; ({ const Value t166843[] = {listed({listed({Value((num(a2_73276) - ((14.0 * Jsign(num(a2_73276))) * (-1.0)))), Value((-8.0))}), listed({add(a2_73276, Value(((14.0 * Jsign(num(a2_73276))) * (-0.2)))), Value(13.0)}), listed({add(a2_73276, Value((Jsign(num(a2_73276)) * 26.0))), Value(18.0)}), listed({add(a2_73276, Value((Jsign(num(a2_73276)) * 30.0))), Value((-8.0))})}), ({ const Value t166844[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_73267, undefined, t166844, uint32_t(1)); })}; invoke(t166842, NM(211), SITE(109290), t166843, uint32_t(2)); }); });
(void)({ const Value t166845[] = {K_73263, P14_73266, add(a2_73276, Value((Jsign(num(a2_73276)) * 12.0))), Value(13.0), TX(2277), Value(1.0), null, Value(12.0)}; call(G.grow2_2842, undefined, t166845, uint32_t(8)); });
(void)({ const Value t166846[] = {K_73263, P14_73266, add(a2_73276, Value((Jsign(num(a2_73276)) * 20.0))), Value(17.0), TX(2314), Value(2.0), null, Value(14.0)}; call(G.grow2_2842, undefined, t166846, uint32_t(8)); });
}
}
(void)({ const Value t166847 = P14_73266; ({ const Value t166848[] = {l_73272, get(T4_73265, NM(204), SITE(109291)), Value(0.7)}; invoke(t166847, NM(213), SITE(109292), t166848, uint32_t(3)); }); });
(void)({ const Value t166849 = P14_73266; ({ const Value t166850[] = {listed({top2_73271}), ({ const Value t166851[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_73267, undefined, t166851, uint32_t(1)); }), Value(1.4)}; invoke(t166849, NM(213), SITE(109293), t166850, uint32_t(3)); }); });
(void)({ const Value t166852 = P14_73266; ({ const Value t166853[] = {listed({deck4_73270}), ({ const Value t166854[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_73267, undefined, t166854, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_73266, NM(200), SITE(109294))))))}; invoke(t166852, NM(213), SITE(109295), t166853, uint32_t(3)); }); });
if (less(get(get(K_73263, NM(154), SITE(109296)), NM(231), SITE(109297)), Value(0.3), 1)) {
{ double e_73277 = 0.0;
for (; (e_73277 < 2.0); (e_73277 = (e_73277 + 1.0))) {
{
double u_73278 = Jmod(num(({ double t166859 = ({ double t166856 = (num(get(K_73263, NM(105), SITE(109298))) * 0.012); (t166856 + (e_73277 * 0.37)); }); add(Value(t166859), ({ const Value t166857 = T4_73265; ({ const Value t166858[] = {Value(3.0)}; invoke(t166857, NM(108), SITE(109299), t166858, uint32_t(1)); }); })); })), 1.0); double x_73279 = ((-w_73268) + ((2.0 * w_73268) * u_73278)); Value k_73280 = ({ const Value t166860 = K_73263; ({ const Value t166861[] = {({ Value t166862 = get(i_73264, NM(86), SITE(109300)); add(t166862, Value(e_73277)); })}; invoke(t166860, NM(330), SITE(109301), t166861, uint32_t(1)); }); }); double a2_73281 = Jmin(Jmin(1.0, (u_73278 * 12.0)), ((1.0 - u_73278) * 12.0));
(void)({ const Value t166863 = P14_73266; ({ const Value t166864[] = {listed({listed({listed({Value(x_73279), Value((f12138(u_73278, K_73263) + 0.4))}), listed({Value(x_73279), Value((f12138(u_73278, K_73263) + 1.6))})})}), ({ const Value t166865 = K_73263; ({ const Value t166866[] = {({ const Value t166867 = K_73263; ({ const Value t166868[] = {get(k_73280, NM(112), SITE(109302))}; invoke(t166867, NM(1452), SITE(109303), t166868, uint32_t(1)); }); }), Value(a2_73281)}; invoke(t166865, NM(198), SITE(109304), t166866, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_73266, NM(200), SITE(109305))))))}; invoke(t166863, NM(213), SITE(109306), t166864, uint32_t(3)); }); });
(void)({ const Value t166869 = P14_73266; ({ const Value t166870[] = {Value(x_73279), Value((f12138(u_73278, K_73263) + 1.9)), Value(0.2), ({ const Value t166871 = K_73263; ({ const Value t166872[] = {({ const Value t166873 = K_73263; ({ const Value t166874[] = {get(k_73280, NM(114), SITE(109307))}; invoke(t166873, NM(1452), SITE(109308), t166874, uint32_t(1)); }); }), Value(a2_73281)}; invoke(t166871, NM(198), SITE(109309), t166872, uint32_t(2)); }); }), Value(false)}; invoke(t166869, NM(215), SITE(109310), t166870, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// y 93869
double f12138(double u_73273, Value K_73263) { 
return ((14.0 - (5.0 * std::sin((u_73273 * M_PI)))) + (0.2 * std::sin(((num(get(K_73263, NM(105), SITE(109311))) * 0.9) + (u_73273 * 6.0)))));
}
// function 94166
Value w12160(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_73472 = c.fn->held_()[0]; const double R3_73473 = num(c.fn->held_()[1]);  Value __73474 = c[0]; Value e_73475 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_73472, Value(((num(e_73475) * G.TAU52_2780) / 10.0))))) * R3_73473) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_73472, Value(((num(e_73475) * G.TAU52_2780) / 10.0))))) * R3_73473) * 1.08)))})});
}
// function 94239
Value w12169(const Call& c) { (void)c;     Value __73530 = c[0]; Value e_73531 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_73531) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_73531) * 4.0))), Value(14.8)})});
}
// foxes 94462
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value K_73696 = c[0]; Value P14_73697 = c[1]; Value x_73698 = c[2]; Value d_73699 = c[3]; 
for (Walk t168178(listed({Value((-1.0)), Value(1.0)})); t168178.next();) { Value e_73700 = t168178.now();
{
Value a2_73701 = add(x_73698, Value((num(e_73700) * 1.5))); Value f3_73702 = ({ const Value t168180 = ({ const Value t168179[] = {K_73696}; call(G.near6_2075, undefined, t168179, uint32_t(1)); }); ({ const Value t168181[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t168180, undefined, t168181, uint32_t(1)); }); });
(void)({ const Value t168182 = P14_73697; ({ const Value t168183[] = {Value((num(a2_73701) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t168185 = ({ const Value t168184[] = {K_73696}; call(G.near6_2075, undefined, t168184, uint32_t(1)); }); ({ const Value t168186[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t168185, undefined, t168186, uint32_t(1)); }); })}; invoke(t168182, NM(212), SITE(109965), t168183, uint32_t(5)); }); });
(void)({ const Value t168187 = P14_73697; ({ const Value t168188[] = {listed({listed({Value((num(a2_73701) - ((0.3 * num(e_73700)) * num(d_73699)))), Value(0.9)}), listed({Value((num(a2_73701) - ((0.5 * num(e_73700)) * num(d_73699)))), Value(1.5)}), listed({Value((num(a2_73701) - ((0.3 * num(e_73700)) * num(d_73699)))), Value(1.9)}), listed({Value((num(a2_73701) - ((0.16 * num(e_73700)) * num(d_73699)))), Value(1.5)}), listed({a2_73701, Value(1.7)}), listed({add(a2_73701, Value(((0.06 * num(e_73700)) * num(d_73699)))), Value(2.05)}), listed({add(a2_73701, Value(((0.14 * num(e_73700)) * num(d_73699)))), Value(1.94)}), listed({add(a2_73701, Value(((0.24 * num(e_73700)) * num(d_73699)))), Value(2.04)}), listed({add(a2_73701, Value(((0.4 * num(e_73700)) * num(d_73699)))), Value(1.76)}), listed({add(a2_73701, Value(((0.2 * num(e_73700)) * num(d_73699)))), Value(1.6)}), listed({add(a2_73701, Value(((0.24 * num(e_73700)) * num(d_73699)))), Value(0.9)})}), f3_73702}; invoke(t168187, NM(211), SITE(109966), t168188, uint32_t(2)); }); });
(void)({ const Value t168189 = P14_73697; ({ const Value t168190[] = {Value((num(a2_73701) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t168192 = ({ const Value t168191[] = {K_73696}; call(G.near6_2075, undefined, t168191, uint32_t(1)); }); ({ const Value t168193[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t168192, undefined, t168193, uint32_t(1)); }); }), Value(false)}; invoke(t168189, NM(212), SITE(109967), t168190, uint32_t(6)); }); });
}
}
return undefined;
}
// function 94670
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value v_73768 = c[0]; 
return ({ const Value t168310 = ({ const Value t168308 = Value(Jround(num(({ const Value t168307[] = {v_73768, Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t168307, uint32_t(3)); })))); ({ const Value t168309[] = {Value(16.0)}; invoke(t168308, NM(966), SITE(110059), t168309, uint32_t(1)); }); }); ({ const Value t168311[] = {Value(2.0), TX(33)}; invoke(t168310, NM(967), SITE(110060), t168311, uint32_t(2)); }); });
}
// fieldshrine 95014
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value K_74012 = c[0]; Value q2_74013 = c[1]; Value T4_74014 = c[2]; 
Value P14_74015 = ({ const Value t169036[] = {K_74012, T4_74014}; call(G.at7_2945, undefined, t169036, uint32_t(2)); }); Value f3_74016 = ({ const Value t169037[] = {K_74012}; call(G.near6_2075, undefined, t169037, uint32_t(1)); });
(void)({ const Value t169038[] = {K_74012, P14_74015, Value((-1.6)), Value(8.0), TX(2245), ({ const Value t169039[] = {get(q2_74013, NM(92), SITE(110451)), Value(6.0)}; call(G.mod2_2855, undefined, t169039, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169038, uint32_t(6)); });
(void)({ const Value t169040[] = {K_74012, P14_74015, Value(2.4), Value(6.0), TX(8064), ({ const Value t169041[] = {add(get(q2_74013, NM(92), SITE(110452)), Value(1.0)), Value(6.0)}; call(G.mod2_2855, undefined, t169041, uint32_t(2)); })}; call(G.grow2_2842, undefined, t169040, uint32_t(6)); });
(void)({ const Value t169042[] = {K_74012, P14_74015, Value((-0.6)), Value(2.4), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t169042, uint32_t(6)); });
(void)({ const Value t169043 = P14_74015; ({ const Value t169044[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t169045[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_74016, undefined, t169045, uint32_t(1)); })}; invoke(t169043, NM(212), SITE(110453), t169044, uint32_t(5)); }); });
(void)({ const Value t169046 = P14_74015; ({ const Value t169047[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t169048[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_74016, undefined, t169048, uint32_t(1)); })}; invoke(t169046, NM(212), SITE(110454), t169047, uint32_t(5)); }); });
(void)({ const Value t169049 = P14_74015; ({ const Value t169050[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t169051[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_74016, undefined, t169051, uint32_t(1)); })}; invoke(t169049, NM(211), SITE(110455), t169050, uint32_t(2)); }); });
return undefined;
}
// koi 95255
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value K_74199 = c[0]; Value q2_74200 = c[1]; Value T4_74201 = c[2]; 
(void)({ Value t169599 = ({ const Value t169597[] = {K_74199, T4_74201}; call(G.at7_2945, undefined, t169597, uint32_t(2)); }); f3520(K_74199, t169599, 0.0, 8.0, ({ const Value t169598[] = {get(q2_74200, NM(92), SITE(110777)), Value(90.0)}; call(G.mod2_2855, undefined, t169598, uint32_t(2)); })); });
return undefined;
}
// surfers 95444
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value K_74334 = c[0]; Value q2_74335 = c[1]; Value T4_74336 = c[2]; 
(void)({ const Value t170009[] = {K_74334, get(q2_74335, NM(64), SITE(111056)), get(q2_74335, NM(88), SITE(111057)), get(q2_74335, NM(92), SITE(111058)), Value(40.0), Value(1.1), Value(object()), Value(function(w12292, "", 3, {K_74334, q2_74335, T4_74336}, 2))}; call(G.goes_2910, undefined, t170009, uint32_t(8)); });
return undefined;
}
// kamakura 95671
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value K_74516 = c[0]; Value q2_74517 = c[1]; Value T4_74518 = c[2]; 
Value P14_74519 = ({ const Value t170490[] = {K_74516, T4_74518}; call(G.at7_2945, undefined, t170490, uint32_t(2)); }); Value w_74520 = ({ const Value t170491 = K_74516; ({ const Value t170492[] = {({ const Value t170493 = K_74516; ({ const Value t170494[] = {({ const Value t170495 = get(K_74516, NM(154), SITE(111287)); ({ const Value t170496[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t170495, NM(237), SITE(111288), t170496, uint32_t(1)); }); }), get(get(K_74516, NM(154), SITE(111289)), NM(63), SITE(111290)), Value(0.1)}; invoke(t170493, NM(199), SITE(111291), t170494, uint32_t(3)); }); })}; invoke(t170491, NM(198), SITE(111292), t170492, uint32_t(1)); }); }); double n3_74521 = Jmax(0.25, num(({ const Value t170497[] = {K_74516}; call(G.eve3_2801, undefined, t170497, uint32_t(1)); })));
(void)({ const Value t170498 = T4_74518; ({ const Value t170499[] = {get(T4_74518, NM(0), SITE(111293)), get(T4_74518, NM(33), SITE(111294)), Value(1.7)}; invoke(t170498, NM(289), SITE(111295), t170499, uint32_t(3)); }); });
(void)({ const Value t170500 = P14_74519; ({ const Value t170501[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_74520}; invoke(t170500, NM(461), SITE(111296), t170501, uint32_t(2)); }); });
(void)({ const Value t170502 = P14_74519; ({ const Value t170503[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t170504 = K_74516; ({ const Value t170505[] = {({ const Value t170506 = K_74516; ({ const Value t170507[] = {({ const Value t170508 = get(K_74516, NM(154), SITE(111297)); ({ const Value t170509[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t170508, NM(237), SITE(111298), t170509, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_74521)}; invoke(t170506, NM(199), SITE(111299), t170507, uint32_t(3)); }); })}; invoke(t170504, NM(198), SITE(111300), t170505, uint32_t(1)); }); }), Value(false)}; invoke(t170502, NM(461), SITE(111301), t170503, uint32_t(3)); }); });
(void)({ const Value t170510[] = {K_74516, ({ const Value t170511 = P14_74519; ({ const Value t170512[] = {Value(0.0)}; invoke(t170511, NM(90), SITE(111302), t170512, uint32_t(1)); }); }), ({ const Value t170513 = P14_74519; ({ const Value t170514[] = {Value(0.6)}; invoke(t170513, NM(207), SITE(111303), t170514, uint32_t(1)); }); }), Value((2.6 * num(get(P14_74519, NM(200), SITE(111304))))), G.WARM21_2782, Value(((0.6 * n3_74521) * num(({ const Value t170515[] = {K_74516}; call(G.eve3_2801, undefined, t170515, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t170510, uint32_t(6)); });
(void)({ const Value t170516[] = {K_74516, get(q2_74517, NM(64), SITE(111305)), get(q2_74517, NM(88), SITE(111306)), ({ Obj* t170517 = object(4); copyInto(t170517, ({ const Value t170518 = K_74516; ({ const Value t170519[] = {get(q2_74517, NM(92), SITE(111307))}; invoke(t170518, NM(330), SITE(111308), t170519, uint32_t(1)); }); })); t170517->put(NM(117), Value(0.62)); t170517->put(NM(95), TX(8009)); t170517->put(NM(112), TX(8219)); Value{t170517}; })}; call(G.onFloor_2944, undefined, t170516, uint32_t(4)); });
return undefined;
}
// bloom2 95726
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value K_74552 = c[0]; Value q2_74553 = c[1]; Value T4_74554 = c[2]; Value col_74555 = c[3]; Value a2_74556 = c[4]; Value h4_74557 = c[5]; 
Value P14_74558 = ({ const Value t170605[] = {K_74552, T4_74554}; call(G.at7_2945, undefined, t170605, uint32_t(2)); }); Value f3_74559 = ({ const Value t170606[] = {K_74552}; call(G.near6_2075, undefined, t170606, uint32_t(1)); }); double n3_74560 = 60.0; Value l_74561 = Value(array());
{ double e_74562 = 0.0;
for (; (e_74562 < n3_74560); (e_74562 = (e_74562 + 1.0))) {
{
double x_74563 = ((-10.0) + ((20.0 * num(({ double t170609 = e_74562; add(Value(t170609), ({ const Value t170608[] = {get(q2_74553, NM(92), SITE(111354)), Value(e_74562)}; call(G.hash_29, undefined, t170608, uint32_t(2)); })); }))) / n3_74560));
(void)({ const Value t170610 = l_74561; ({ const Value t170611[] = {listed({listed({Value(x_74563), Value(0.0)}), listed({Value((x_74563 + (0.05 * std::sin(({ double t170612 = (num(get(K_74552, NM(105), SITE(111355))) * 1.4); (t170612 + e_74562); }))))), Value((num(h4_74557) * (0.6 + (0.4 * num(({ const Value t170613[] = {get(q2_74553, NM(92), SITE(111356)), Value(e_74562), Value(2.0)}; call(G.hash_29, undefined, t170613, uint32_t(3)); }))))))})})}; invoke(t170610, NM(5), SITE(111357), t170611, uint32_t(1)); }); });
}
} }
(void)({ const Value t170614 = P14_74558; ({ const Value t170615[] = {l_74561, ({ const Value t170616[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_74559, undefined, t170616, uint32_t(1)); }), Value(1.0)}; invoke(t170614, NM(213), SITE(111358), t170615, uint32_t(3)); }); });
if (less(a2_74556, Value(0.05), 1)) {
{
const Value t170617 = K_74552; needObject(t170617); Value c2_74564 = get(t170617, NM(110), SITE(111359));
(void)({ const Value t170624 = ({ const Value t170618 = K_74552; ({ const Value t170619[] = {({ const Value t170620 = K_74552; ({ const Value t170621[] = {({ const Value t170622 = get(K_74552, NM(154), SITE(111360)); ({ const Value t170623[] = {col_74555}; invoke(t170622, NM(237), SITE(111361), t170623, uint32_t(1)); }); }), get(get(K_74552, NM(154), SITE(111362)), NM(63), SITE(111363)), Value(0.12)}; invoke(t170620, NM(199), SITE(111364), t170621, uint32_t(3)); }); }), a2_74556}; invoke(t170618, NM(198), SITE(111365), t170619, uint32_t(2)); }); }); set(c2_74564, NM(49), t170624, SITE(111366)); t170624; });
(void)({ const Value t170625 = c2_74564; invoke(t170625, NM(141), SITE(111367), nullptr, uint32_t(0)); });
for (Walk t170626(l_74561); t170626.next();) { const Value t170627 = listOf(t170626.now()); const Value t170628 = listOf(element(t170627, 1.0)); Value x_74565 = element(t170628, 0.0); Value y_74566 = element(t170628, 1.0);
{
double d_74567 = Jmax(0.8, (0.055 * num(get(P14_74558, NM(200), SITE(111368))))); Value v_74568 = ({ const Value t170629[] = {Value(double(i32((num(x_74565) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2855, undefined, t170629, uint32_t(2)); });
{ double e_74569 = 0.0;
for (; (e_74569 < 4.0); (e_74569 = (e_74569 + 1.0))) {
{
Value X_74570 = ({ const Value t170631 = P14_74558; ({ const Value t170632[] = {add(x_74565, Value((0.1 * ((num(({ const Value t170633[] = {add(Value((e_74569 * 3.0)), v_74568), Value(5.0)}; call(G.mod2_2855, undefined, t170633, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t170631, NM(90), SITE(111369), t170632, uint32_t(1)); }); }); Value Y_74571 = ({ const Value t170634 = P14_74558; ({ const Value t170635[] = {Value((num(y_74566) - (e_74569 * 0.07)))}; invoke(t170634, NM(207), SITE(111370), t170635, uint32_t(1)); }); });
(void)({ const Value t170636 = c2_74564; ({ const Value t170637[] = {add(X_74570, Value(d_74567)), Y_74571}; invoke(t170636, NM(148), SITE(111371), t170637, uint32_t(2)); }); });
(void)({ const Value t170638 = c2_74564; ({ const Value t170639[] = {X_74570, Y_74571, Value(d_74567), Value(0.0), Value(7.0)}; invoke(t170638, NM(158), SITE(111372), t170639, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t170640 = c2_74564; invoke(t170640, NM(143), SITE(111373), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 96137
Value w12360(const Call& c) { (void)c;   const Value a2_74668 = c.fn->held_()[0]; const Value b_74669 = c.fn->held_()[1]; const Value f3_74670 = c.fn->held_()[2];  Value e_74671 = c[0]; 
Value d_74672 = ({ const Value t170866 = ({ const Value t170865 = get(e_74671, NM(231), SITE(111509)); !t170865.none() ? t170865 : get(e_74671, NM(308), SITE(111510)); }); !t170866.none() ? t170866 : Value(0.0); });
return ({ const bool t170868 = (less(a2_74668, b_74669, 2) ? (less(d_74672, a2_74668, 3) && less(d_74672, b_74669, 2)) : (less(d_74672, a2_74668, 3) || less(d_74672, b_74669, 2))); !t170868 ? Value(t170868) : ({ const Value t170867[] = {e_74671}; call(f3_74670, undefined, t170867, uint32_t(1)); }); });
}
// lamp 98925
Value w12543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75536 = c[0]; Value d_75537 = c[1]; Value y_75538 = c[2]; Value t172130 = c[3]; if (t172130.undef()) t172130 = Value(object()); Value o_75539 = t172130; 
(void)({ const Value t172131 = get(self, NM(226), SITE(112387)); ({ const Value t172132[] = {({ Obj* t172133 = object(8); t172133->put(NM(90), X_75536); t172133->put(NM(766), d_75537); t172133->put(NM(33), y_75538); t172133->put(NM(108), Value(4.6)); t172133->put(NM(110), listed({Value(1.0), Value(0.95), Value(0.84)})); t172133->put(NM(75), Value(0.85)); t172133->put(NM(1649), Value(4.4)); copyInto(t172133, o_75539); Value{t172133}; })}; invoke(t172131, NM(5), SITE(112388), t172132, uint32_t(1)); }); });
return undefined;
}
// up 99213
Value w12578(const Call& c) { (void)c;      
return TX(8239);
}
// function 100786
Value w12723(const Call& c) { (void)c;     Value f3_76415 = c[0]; 
return add(get(f3_76415, NM(1650), SITE(113675)), Value(0.8));
}
// y 100850
Value f12741(Value r_76511, double u_76512) { Globals& G = *now_; 
return ({ const Value t174412[] = {Value((-4.0)), r_76511, Value(u_76512)}; call(G.mix_26, undefined, t174412, uint32_t(3)); });
}
// one7 101033
Value f12781(Value p_76770) { 
double l_76771 = num(({ const Value t174710 = ({ const Value t174708 = global(NM(39), SITE(113909)); ({ Arr* t174709 = array(1); spread(t174709, p_76770); const Value t174709r = invoke(t174708, NM(1688), SITE(113910), t174709->a, uint32_t(t174709->n)); keep(t174709); t174709r; }); }); truthy(t174710) ? t174710 : Value(1.0); }));
return ({ const Value t174711 = p_76770; ({ const Value t174712[] = {Value(function(w12782, "", 1, {Value(l_76771)}, 2))}; invoke(t174711, NM(41), SITE(113911), t174712, uint32_t(1)); }); });
}
// ground 101137
Value w12805(const Call& c) { (void)c;   const Value g_76910 = c.fn->held_()[0];   
return Value((num(g_76910) - 0.3));
}
// function 101655
Value w12921(const Call& c) { (void)c;   const double w_77439 = num(c.fn->held_()[0]); const double h4_77440 = num(c.fn->held_()[1]); const Value t_77441 = c.fn->held_()[2];  Value B12_77443 = c[0]; 
(void)({ const Value t175601 = B12_77443; ({ const Value t175602[] = {Value(((-w_77439) / 2.0)), Value(0.0), Value(w_77439), Value(h4_77440), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t175601, NM(212), SITE(114696), t175602, uint32_t(6)); }); });
(void)({ const Value t175603 = B12_77443; ({ const Value t175604[] = {t_77441, Value(0.0), Value((h4_77440 * 0.27)), Value(Jmin((h4_77440 * 0.72), ((w_77439 * 1.9) / num(lengthOf(t_77441, SITE(114697)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t175603, NM(60), SITE(114698), t175604, uint32_t(5)); }); });
return undefined;
}
// F6 101665
Value f12924(Value s2_77459, Value sc_77446, Value out8_77447) { 
return ({ const Value t175649 = sc_77446; ({ const Value t175650[] = {s2_77459, out8_77447}; invoke(t175649, NM(156), SITE(114738), t175650, uint32_t(2)); }); });
}
// function 102680
Value w12973(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_77669 = c.fn->held_()[0];  Value c2_77670 = c[0]; 
Value f3_77671 = f3763(get(c2_77670, NM(1983), SITE(114947)), H6_77669);
if ((!truthy(lengthOf(get(f3_77671, NM(168), SITE(114948)), SITE(114949))) || !truthy(({ const Value t175949 = get(f3_77671, NM(168), SITE(114950)); ({ const Value t175950[] = {Value(function(w12974, "", 1, {}, 2))}; invoke(t175949, NM(8), SITE(114951), t175950, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t175952 = ({ Value t175951 = get(c2_77670, NM(1147), SITE(114952)); f3885(t175951, c2_77670, f3_77671, G.sheet4_3244, H6_77669); }); set(f3_77671, NM(1390), t175952, SITE(114953)); t175952; });
for (Walk t175953(get(f3_77671, NM(168), SITE(114954))); t175953.next();) { Value s2_77673 = t175953.now();
for (Walk t175954(listed({s2_77673, get(s2_77673, NM(217), SITE(114955)), get(s2_77673, NM(1150), SITE(114956))})); t175954.next();) { Value q2_77674 = t175954.now();
if (truthy(q2_77674)) {
(void)({ const Value t175955 = get(q2_77674, NM(110), SITE(114957)); set(q2_77674, NM(2914), t175955, SITE(114958)); t175955; });
}
}
}
return f3_77671;
}
// mix8 103161
Value w13006(const Call& c) { (void)c;     Value a2_77715 = c[0]; Value b_77716 = c[1]; Value f3_77717 = c[2]; 
return add(a2_77715, Value(((num(b_77716) - num(a2_77715)) * num(f3_77717))));
}
// function 104168
Value w13049(const Call& c) { (void)c;   const double mid6_77894 = num(c.fn->held_()[0]);  Value K_77897 = c[0]; 
return f3344(K_77897, mid6_77894, 1700.0);
}
// a2 104492
double f13075(Value q2_77978, Value l_77975, Value X_77972, Value H6_77976) { 
return ({ Value t176686 = ({ const Value t176683 = l_77975; ({ const Value t176684[] = {X_77972, q2_77978}; invoke(t176683, NM(6), SITE(115457), t176684, uint32_t(2)); }); }); Jmin(num(t176686), num(({ Value t176685 = add(H6_77976, Value(5.0)); add(t176685, Value(((num(q2_77978) - 45.0) * 1.05))); }))); });
}
// function 104614
Value w13096(const Call& c) { (void)c;     Value q2_78105 = c[0]; 
return ({ const Value t176877 = get(q2_78105, NM(878), SITE(115607)); truthy(t176877) ? t176877 : Value(0.0); });
}
// post 104904
Value w13174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78378 = c[0]; Value p_78379 = c[1]; Value at14_78380 = c[2]; Value o_78381 = c[3]; Value w_78382 = c[4]; Value h4_78383 = c[5]; Value d_78384 = c[6]; Value col_78385 = c[7]; Value t177475 = c[8]; if (t177475.undef()) t177475 = Value(0.0); Value up6_78386 = t177475; Value t177476 = c[9]; if (t177476.undef()) t177476 = Value(3.0); Value kind3_78387 = t177476; 
Value y_78388 = add(get(p_78379, NM(186), SITE(116249)), up6_78386); Value a2_78389 = ({ const Value t177477[] = {p_78379, Value((num(o_78381) - (num(w_78382) / 2.0))), y_78388}; call(at14_78380, undefined, t177477, uint32_t(3)); }); Value b_78390 = ({ const Value t177478[] = {p_78379, add(o_78381, Value((num(w_78382) / 2.0))), y_78388}; call(at14_78380, undefined, t177478, uint32_t(3)); }); double dx_78391 = (num(get(p_78379, NM(97), SITE(116250))) * num(d_78384)); double dz_78392 = ((-num(get(p_78379, NM(110), SITE(116251)))) * num(d_78384));
(void)({ const Value t177479 = L2_78378; ({ const Value t177480[] = {a2_78389, b_78390, f13175(b_78390, h4_78383), f13175(a2_78389, h4_78383), f13177(col_78385, (equal(kind3_78387, Value(2.0)) ? 1.0 : 0.86)), kind3_78387}; invoke(t177479, NM(1605), SITE(116252), t177480, uint32_t(6)); }); });
if (less(o_78381, Value(0.0), 1)) {
(void)({ const Value t177481 = L2_78378; ({ const Value t177482[] = {f13176(a2_78389, dx_78391, dz_78392), a2_78389, f13175(a2_78389, h4_78383), f13175(f13176(a2_78389, dx_78391, dz_78392), h4_78383), f13177(col_78385, (equal(kind3_78387, Value(2.0)) ? 1.0 : 0.72)), kind3_78387}; invoke(t177481, NM(1605), SITE(116253), t177482, uint32_t(6)); }); });
} else {
(void)({ const Value t177483 = L2_78378; ({ const Value t177484[] = {b_78390, f13176(b_78390, dx_78391, dz_78392), f13175(f13176(b_78390, dx_78391, dz_78392), h4_78383), f13175(b_78390, h4_78383), f13177(col_78385, (equal(kind3_78387, Value(2.0)) ? 1.0 : 0.72)), kind3_78387}; invoke(t177483, NM(1605), SITE(116254), t177484, uint32_t(6)); }); });
}
(void)({ const Value t177485 = L2_78378; ({ const Value t177486[] = {f13175(a2_78389, h4_78383), f13175(b_78390, h4_78383), f13175(f13176(b_78390, dx_78391, dz_78392), h4_78383), f13175(f13176(a2_78389, dx_78391, dz_78392), h4_78383), f13177(col_78385, 1.06), kind3_78387}; invoke(t177485, NM(1605), SITE(116255), t177486, uint32_t(6)); }); });
if (less(up6_78386, Value(0.0), 1)) {
(void)({ const Value t177487 = L2_78378; ({ const Value t177488[] = {f13176(a2_78389, dx_78391, dz_78392), f13176(b_78390, dx_78391, dz_78392), b_78390, a2_78389, f13177(col_78385, 0.5), kind3_78387}; invoke(t177487, NM(1605), SITE(116256), t177488, uint32_t(6)); }); });
}
return undefined;
}
// function 105719
Value w13313(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_79337 = c[0]; 
return ({ const Value t179205 = self; ({ const Value t179206[] = {k_79337, Value(G.DEEP3_3354), Value(40.0), G.WIDED_3362, Value(false)}; invoke(t179205, NM(3010), SITE(117968), t179206, uint32_t(5)); }); });
}
// hi 106121
double f13341(Value e_79492) { 
return ({ Value t179859 = get(e_79492, NM(587), SITE(118709)); (num(t179859) / num(get(e_79492, NM(186), SITE(118710)))); });
}
// function 106193
Value w13352(const Call& c) { Globals& G = *now_; (void)c;   const Value b_79529 = c.fn->held_()[0]; const Value t_79530 = c.fn->held_()[1];  Value q2_79531 = c[0]; Value i_79532 = c[1]; 
return ({ const Value t179893[] = {q2_79531, element(b_79529, i_79532), t_79530}; call(G.mix9_3394, undefined, t179893, uint32_t(3)); });
}
// e 106308
Value f13375(Value a2_79627, Value q2_79628, Value x_79620, Value y_79621) { 
return glue({TX(1625), Value((num(x_79620) - num(a2_79627))), TX(25), y_79621, TX(8308), a2_79627, TX(25), q2_79628, TX(2510), Value((2.0 * num(a2_79627))), TX(8309), a2_79627, TX(25), q2_79628, TX(2510), Value(((-2.0) * num(a2_79627))), TX(8310)});
}
// nose 107631
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79805 = c[0]; 
Value d_79806 = TX(8316);
(void)f4310(P14_79805, d_79806, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t180367 = P14_79805; ({ const Value t180368[] = {TX(1838), TX(8317)}; invoke(t180367, NM(225), SITE(118936), t180368, uint32_t(2)); }); });
(void)({ const Value t180369[] = {P14_79805, ({ const Value t180370[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3415, undefined, t180370, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3438, undefined, t180369, uint32_t(4)); });
(void)({ const Value t180371[] = {P14_79805, ({ const Value t180372[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3415, undefined, t180372, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3438, undefined, t180371, uint32_t(4)); });
(void)({ const Value t180373 = P14_79805; ({ const Value t180374[] = {TX(8318), Value(0.5), TX(2429), Value(0.7)}; invoke(t180373, NM(168), SITE(118937), t180374, uint32_t(4)); }); });
return undefined;
}
// back 108826
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80007 = c[0]; 
(void)({ const Value t181620[] = {P14_80007, ({ const Value t181621[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t181621, uint32_t(7)); }), Value(function(w13509, "", 0, {P14_80007}, 2))}; call(G.inside9_3420, undefined, t181620, uint32_t(3)); });
(void)({ const Value t181622[] = {P14_80007, TX(8409)}; call(G.line5_3436, undefined, t181622, uint32_t(2)); });
(void)({ const Value t181623[] = {P14_80007, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8410), Value(true), Value(2.0), TX(8325)}; call(G.lam_6156, undefined, t181623, uint32_t(6)); });
(void)({ const Value t181624 = P14_80007; ({ const Value t181625[] = {({ const Value t181626[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3413, undefined, t181626, uint32_t(5)); }), TX(1413)}; invoke(t181624, NM(166), SITE(119285), t181625, uint32_t(2)); }); });
(void)({ const Value t181627 = P14_80007; ({ const Value t181628[] = {TX(1411), ({ const Value t181629[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3413, undefined, t181629, uint32_t(5)); })}; invoke(t181627, NM(225), SITE(119286), t181628, uint32_t(2)); }); });
(void)({ const Value t181630 = P14_80007; ({ const Value t181631[] = {({ const Value t181632[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3413, undefined, t181632, uint32_t(5)); }), TX(8325)}; invoke(t181630, NM(76), SITE(119287), t181631, uint32_t(2)); }); });
return undefined;
}
// function 112368
Value w13790(const Call& c) { (void)c;     Value v_80676 = c[0]; 
return ({ Obj* t185536 = object(2); copyInto(t185536, v_80676); t185536->put(NM(0), Value((-num(get(v_80676, NM(0), SITE(120500)))))); Value{t185536}; });
}
// dash 113509
Value w13831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80958 = c[0]; 
(void)({ const Value t187941 = P14_80958; ({ const Value t187942[] = {({ const Value t187943[] = {TX(9186)}; call(G.s_3542, undefined, t187943, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t187941, NM(166), SITE(121321), t187942, uint32_t(2)); }); });
(void)({ const Value t187944 = P14_80958; ({ const Value t187945[] = {({ const Value t187946[] = {TX(9187)}; call(G.s_3542, undefined, t187946, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t187944, NM(201), SITE(121322), t187945, uint32_t(4)); }); });
Value H6_80959 = ({ const Value t187947[] = {TX(9188)}; call(G.s_3542, undefined, t187947, uint32_t(1)); });
(void)({ const Value t187948 = P14_80958; ({ const Value t187949[] = {H6_80959, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t187948, NM(166), SITE(121323), t187949, uint32_t(2)); }); });
(void)({ const Value t187950 = P14_80958; ({ const Value t187951[] = {H6_80959, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t187950, NM(201), SITE(121324), t187951, uint32_t(4)); }); });
Value I2_80960 = ({ const Value t187952[] = {TX(9189)}; call(G.s_3542, undefined, t187952, uint32_t(1)); });
(void)({ const Value t187953 = P14_80958; ({ const Value t187954[] = {I2_80960, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t187953, NM(166), SITE(121325), t187954, uint32_t(2)); }); });
(void)({ const Value t187955 = P14_80958; ({ const Value t187956[] = {I2_80960, Value(0.4), TX(1414), Value(0.8)}; invoke(t187955, NM(168), SITE(121326), t187956, uint32_t(4)); }); });
(void)({ const Value t187957 = P14_80958; ({ const Value t187958[] = {({ const Value t187959[] = {TX(9190)}; call(G.s_3542, undefined, t187959, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t187957, NM(166), SITE(121327), t187958, uint32_t(3)); }); });
(void)({ const Value t187960 = P14_80958; ({ const Value t187961[] = {({ const Value t187962[] = {TX(9191)}; call(G.s_3542, undefined, t187962, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t187960, NM(166), SITE(121328), t187961, uint32_t(3)); }); });
(void)({ const Value t187963 = P14_80958; ({ const Value t187964[] = {({ const Value t187965[] = {TX(9192)}; call(G.s_3542, undefined, t187965, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t187963, NM(166), SITE(121329), t187964, uint32_t(2)); }); });
(void)({ const Value t187966 = P14_80958; ({ const Value t187967[] = {({ const Value t187968[] = {TX(9193)}; call(G.s_3542, undefined, t187968, uint32_t(1)); }), TX(1414)}; invoke(t187966, NM(166), SITE(121330), t187967, uint32_t(2)); }); });
{ double i_80961 = 0.0;
for (; (i_80961 < 5.0); (i_80961 = (i_80961 + 1.0))) {
(void)({ const Value t187970 = P14_80958; ({ const Value t187971[] = {({ const Value t187972[] = {Value(((-46.6) + (i_80961 * 1.5))), Value(((-23.4) + (i_80961 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_3546, undefined, t187972, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t187970, NM(166), SITE(121331), t187971, uint32_t(3)); }); });
} }
(void)({ const Value t187973 = P14_80958; ({ const Value t187974[] = {({ const Value t187975[] = {TX(9194)}; call(G.s_3542, undefined, t187975, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t187973, NM(166), SITE(121332), t187974, uint32_t(2)); }); });
(void)({ const Value t187976 = P14_80958; ({ const Value t187977[] = {({ const Value t187978[] = {TX(9195)}; call(G.s_3542, undefined, t187978, uint32_t(1)); }), TX(1414)}; invoke(t187976, NM(166), SITE(121333), t187977, uint32_t(2)); }); });
(void)({ const Value t187979 = P14_80958; ({ const Value t187980[] = {({ const Value t187981[] = {TX(9196)}; call(G.s_3542, undefined, t187981, uint32_t(1)); }), TX(1414)}; invoke(t187979, NM(166), SITE(121334), t187980, uint32_t(2)); }); });
for (Walk t187982(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t187982.next();) { const Value t187983 = listOf(t187982.now()); Value x_80962 = element(t187983, 0.0); Value y_80963 = element(t187983, 1.0); Value q2_80964 = element(t187983, 2.0);
{
(void)({ const Value t187984 = P14_80958; ({ const Value t187985[] = {({ const Value t187986[] = {x_80962, y_80963, Value(7.1)}; call(G.ring3_3545, undefined, t187986, uint32_t(3)); }), TX(1414)}; invoke(t187984, NM(166), SITE(121335), t187985, uint32_t(2)); }); });
(void)({ const Value t187987 = P14_80958; ({ const Value t187988[] = {({ const Value t187989[] = {x_80962, y_80963, Value(6.8)}; call(G.ring3_3545, undefined, t187989, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t187987, NM(168), SITE(121336), t187988, uint32_t(4)); }); });
(void)({ const Value t187990 = P14_80958; ({ const Value t187991[] = {({ const Value t187992[] = {x_80962, y_80963, Value(4.1)}; call(G.ring3_3545, undefined, t187992, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t187990, NM(168), SITE(121337), t187991, uint32_t(4)); }); });
{ double i_80965 = 0.0;
for (; (i_80965 < 3.0); (i_80965 = (i_80965 + 1.0))) {
{
Value v_80966 = add(q2_80964, Value((i_80965 * 2.094)));
(void)({ const Value t187994 = P14_80958; ({ const Value t187995[] = {glue({TX(1625), x_80962, TX(25), y_80963, TX(2426), add(x_80962, Value((std::cos(num(v_80966)) * 6.4))), TX(25), add(y_80963, Value((std::sin(num(v_80966)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t187994, NM(168), SITE(121338), t187995, uint32_t(4)); }); });
}
} }
(void)({ const Value t187996 = P14_80958; ({ const Value t187997[] = {({ const Value t187998[] = {x_80962, y_80963, Value(1.7)}; call(G.ring3_3545, undefined, t187998, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t187996, NM(166), SITE(121339), t187997, uint32_t(2)); }); });
}
}
{ double i_80967 = 0.0;
for (; (i_80967 < 4.0); (i_80967 = (i_80967 + 1.0))) {
(void)({ const Value t188000 = P14_80958; ({ const Value t188001[] = {({ const Value t188002[] = {Value(((-61.6) + (i_80967 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_3546, undefined, t188002, uint32_t(5)); }), TX(1414)}; invoke(t188000, NM(166), SITE(121340), t188001, uint32_t(2)); }); });
} }
(void)({ const Value t188003 = P14_80958; ({ const Value t188004[] = {({ const Value t188005[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_3546, undefined, t188005, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t188003, NM(168), SITE(121341), t188004, uint32_t(4)); }); });
for (Walk t188006(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t188006.next();) { const Value t188007 = listOf(t188006.now()); Value x_80968 = element(t188007, 0.0); Value y_80969 = element(t188007, 1.0);
{
(void)({ const Value t188008 = P14_80958; ({ const Value t188009[] = {({ const Value t188010[] = {x_80968, y_80969, Value(4.0)}; call(G.ring3_3545, undefined, t188010, uint32_t(3)); }), TX(1414)}; invoke(t188008, NM(166), SITE(121342), t188009, uint32_t(2)); }); });
(void)({ const Value t188011 = P14_80958; ({ const Value t188012[] = {({ const Value t188013[] = {x_80968, y_80969, Value(3.7)}; call(G.ring3_3545, undefined, t188013, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t188011, NM(168), SITE(121343), t188012, uint32_t(4)); }); });
}
}
(void)({ const Value t188014 = P14_80958; ({ const Value t188015[] = {({ const Value t188016[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_3546, undefined, t188016, uint32_t(5)); }), TX(1414)}; invoke(t188014, NM(166), SITE(121344), t188015, uint32_t(2)); }); });
(void)({ const Value t188017 = P14_80958; ({ const Value t188018[] = {({ const Value t188019[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring3_3545, undefined, t188019, uint32_t(3)); }), TX(1414)}; invoke(t188017, NM(166), SITE(121345), t188018, uint32_t(2)); }); });
(void)({ const Value t188020 = P14_80958; ({ const Value t188021[] = {({ const Value t188022[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring3_3545, undefined, t188022, uint32_t(3)); }), TX(1414)}; invoke(t188020, NM(166), SITE(121346), t188021, uint32_t(2)); }); });
(void)({ const Value t188023 = P14_80958; ({ const Value t188024[] = {({ const Value t188025[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring3_3545, undefined, t188025, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t188023, NM(168), SITE(121347), t188024, uint32_t(4)); }); });
(void)({ const Value t188026 = P14_80958; ({ const Value t188027[] = {({ const Value t188028[] = {TX(9197)}; call(G.s_3542, undefined, t188028, uint32_t(1)); }), TX(1414)}; invoke(t188026, NM(166), SITE(121348), t188027, uint32_t(2)); }); });
{ double q2_80970 = 0.0;
for (; (q2_80970 < 4.0); (q2_80970 = (q2_80970 + 1.0))) {
(void)({ const Value t188030 = P14_80958; ({ const Value t188031[] = {glue({TX(1625), Value(((-78.6) - (q2_80970 * 0.5))), TX(25), Value(((-30.4) - (q2_80970 * 1.9))), TX(2426), Value(((-83.8) - (q2_80970 * 0.1))), TX(25), Value(((-30.9) - (q2_80970 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t188030, NM(168), SITE(121349), t188031, uint32_t(4)); }); });
} }
(void)({ const Value t188032 = P14_80958; ({ const Value t188033[] = {({ const Value t188034[] = {TX(9198)}; call(G.s_3542, undefined, t188034, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.8)}; invoke(t188032, NM(168), SITE(121350), t188033, uint32_t(4)); }); });
(void)({ const Value t188035 = P14_80958; ({ const Value t188036[] = {({ const Value t188037[] = {TX(9199)}; call(G.s_3542, undefined, t188037, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t188035, NM(168), SITE(121351), t188036, uint32_t(4)); }); });
(void)({ const Value t188038 = P14_80958; ({ const Value t188039[] = {({ const Value t188040[] = {TX(9200)}; call(G.s_3542, undefined, t188040, uint32_t(1)); }), TX(1414)}; invoke(t188038, NM(166), SITE(121352), t188039, uint32_t(2)); }); });
(void)({ const Value t188041 = P14_80958; ({ const Value t188042[] = {({ const Value t188043[] = {TX(9201)}; call(G.s_3542, undefined, t188043, uint32_t(1)); }), TX(1414)}; invoke(t188041, NM(166), SITE(121353), t188042, uint32_t(2)); }); });
(void)({ const Value t188044 = P14_80958; ({ const Value t188045[] = {({ const Value t188046[] = {TX(9202)}; call(G.s_3542, undefined, t188046, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t188044, NM(166), SITE(121354), t188045, uint32_t(2)); }); });
return undefined;
}
// key7 113968
Value f13845(double x_81075, double y_81076, Value c2_81077, Value P14_81064) { Globals& G = *now_; 
(void)({ const Value t188893 = P14_81064; ({ const Value t188894[] = {({ const Value t188895[] = {Value(x_81075), Value(y_81076), Value(1.15)}; call(G.ring3_3545, undefined, t188895, uint32_t(3)); }), TX(1414)}; invoke(t188893, NM(166), SITE(121663), t188894, uint32_t(2)); }); });
(void)({ const Value t188896 = P14_81064; ({ const Value t188897[] = {({ const Value t188898[] = {Value(x_81075), Value(y_81076), Value(0.9)}; call(G.ring3_3545, undefined, t188898, uint32_t(3)); }), c2_81077}; invoke(t188896, NM(166), SITE(121664), t188897, uint32_t(2)); }); });
return undefined;
}
// spoke2 114607
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81324 = c[0]; const Value t190122 = listOf(c[1]); const Value t190123 = listOf(element(t190122, 0.0)); Value a2_81325 = element(t190123, 0.0); Value b_81326 = element(t190123, 1.0); const Value t190124 = listOf(element(t190122, 1.0)); Value c2_81327 = element(t190124, 0.0); Value d_81328 = element(t190124, 1.0); Value w_81329 = c[2]; Value v_81330 = c[3]; Value col_81331 = c[4]; 
double l_81332 = ({ double t190125 = (num(c2_81327) - num(a2_81325)); Jhypot(t190125, (num(d_81328) - num(b_81326))); }); double x_81333 = (((-(num(d_81328) - num(b_81326))) / l_81332) / 2.0); double y_81334 = (((num(c2_81327) - num(a2_81325)) / l_81332) / 2.0); Value q2_81335 = glue({TX(1625), ({ const Value t190126[] = {add(a2_81325, Value((x_81333 * num(w_81329))))}; call(G.R_3563, undefined, t190126, uint32_t(1)); }), TX(25), ({ const Value t190127[] = {add(b_81326, Value((y_81334 * num(w_81329))))}; call(G.R_3563, undefined, t190127, uint32_t(1)); }), TX(2426), ({ const Value t190128[] = {add(c2_81327, Value((x_81333 * num(v_81330))))}; call(G.R_3563, undefined, t190128, uint32_t(1)); }), TX(25), ({ const Value t190129[] = {add(d_81328, Value((y_81334 * num(v_81330))))}; call(G.R_3563, undefined, t190129, uint32_t(1)); }), TX(2426), ({ const Value t190130[] = {Value((num(c2_81327) - (x_81333 * num(v_81330))))}; call(G.R_3563, undefined, t190130, uint32_t(1)); }), TX(25), ({ const Value t190131[] = {Value((num(d_81328) - (y_81334 * num(v_81330))))}; call(G.R_3563, undefined, t190131, uint32_t(1)); }), TX(2426), ({ const Value t190132[] = {Value((num(a2_81325) - (x_81333 * num(w_81329))))}; call(G.R_3563, undefined, t190132, uint32_t(1)); }), TX(25), ({ const Value t190133[] = {Value((num(b_81326) - (y_81334 * num(w_81329))))}; call(G.R_3563, undefined, t190133, uint32_t(1)); }), TX(2427)});
(void)({ const Value t190134 = P14_81324; ({ const Value t190135[] = {q2_81335, col_81331}; invoke(t190134, NM(166), SITE(122074), t190135, uint32_t(2)); }); });
(void)({ const Value t190136 = P14_81324; ({ const Value t190137[] = {q2_81335, Value(0.3), TX(1414), Value(0.5)}; invoke(t190136, NM(168), SITE(122075), t190137, uint32_t(4)); }); });
return undefined;
}
// CHROME 114682
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81389 = c[0]; Value x_81390 = c[1]; Value y_81391 = c[2]; Value w_81392 = c[3]; Value h4_81393 = c[4]; 
(void)({ const Value t190253 = P14_81389; ({ const Value t190254[] = {({ const Value t190255[] = {x_81390, y_81391, w_81392, h4_81393}; call(G.box6_3572, undefined, t190255, uint32_t(4)); }), x_81390, add(x_81390, w_81392), G.SHINE_3590}; invoke(t190253, NM(1752), SITE(122131), t190254, uint32_t(4)); }); });
(void)({ const Value t190256 = P14_81389; ({ const Value t190257[] = {({ const Value t190258[] = {Value(((-num(x_81390)) - num(w_81392))), y_81391, w_81392, h4_81393}; call(G.box6_3572, undefined, t190258, uint32_t(4)); }), Value(((-num(x_81390)) - num(w_81392))), Value((-num(x_81390))), G.SHINE_3590}; invoke(t190256, NM(1752), SITE(122132), t190257, uint32_t(4)); }); });
return undefined;
}
// rear 120758
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82809 = c[0]; 
Value D9_82810 = ({ const Value t201391[] = {G.B38_3691}; call(G.sym_3618, undefined, t201391, uint32_t(1)); });
(void)({ const Value t201392 = P14_82809; ({ const Value t201393[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t201392, NM(518), SITE(126224), t201393, uint32_t(3)); }); });
(void)({ const Value t201394[] = {P14_82809, Value(106.0), Value(14.0), Value(40.0)}; call(G.under5_3624, undefined, t201394, uint32_t(4)); });
for (Walk t201395(listed({Value((-11.0)), Value(11.0)})); t201395.next();) { Value x_82817 = t201395.now();
{
(void)({ const Value t201396 = P14_82809; ({ const Value t201397[] = {({ const Value t201398[] = {x_82817, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3621, undefined, t201398, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t201396, NM(201), SITE(126225), t201397, uint32_t(4)); }); });
}
}
(void)({ const Value t201399 = P14_82809; ({ const Value t201400[] = {D9_82810}; invoke(t201399, NM(166), SITE(126226), t201400, uint32_t(1)); }); });
(void)({ const Value t201401[] = {P14_82809, D9_82810, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3622, undefined, t201401, uint32_t(5)); });
(void)({ const Value t201402[] = {P14_82809, D9_82810, Value(62.0), Value(74.0), Value(84.0), TX(1345), Value(0.34)}; call(G.band4_3623, undefined, t201402, uint32_t(7)); });
(void)({ const Value t201403 = P14_82809; ({ const Value t201404[] = {TX(11777), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t201403, NM(1754), SITE(126227), t201404, uint32_t(4)); }); });
(void)({ const Value t201405 = P14_82809; ({ const Value t201406[] = {TX(11778), Value(0.5), TX(1406), Value(0.5)}; invoke(t201405, NM(1753), SITE(126228), t201406, uint32_t(4)); }); });
(void)({ const Value t201407 = P14_82809; ({ const Value t201408[] = {TX(11779), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t201407, NM(76), SITE(126229), t201408, uint32_t(2)); }); });
(void)({ const Value t201409 = P14_82809; ({ const Value t201410[] = {TX(11780), Value(0.7), TX(1413), Value(0.95)}; invoke(t201409, NM(1753), SITE(126230), t201410, uint32_t(4)); }); });
Value K_82811 = TX(11781);
(void)({ const Value t201411 = P14_82809; ({ const Value t201412[] = {({ const Value t201413[] = {K_82811}; call(G.sym_3618, undefined, t201413, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1345), Value(0.34)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t201411, NM(201), SITE(126231), t201412, uint32_t(4)); }); });
(void)({ const Value t201414 = P14_82809; ({ const Value t201415[] = {({ const Value t201416[] = {K_82811}; call(G.sym_3618, undefined, t201416, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t201414, NM(168), SITE(126232), t201415, uint32_t(4)); }); });
Value W8_82812 = ({ const Value t201417[] = {TX(11782)}; call(G.sym_3618, undefined, t201417, uint32_t(1)); }); Value V3_82813 = ({ const Value t201418[] = {TX(11783)}; call(G.sym_3618, undefined, t201418, uint32_t(1)); });
(void)({ const Value t201419[] = {P14_82809, W8_82812, V3_82813, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3625, undefined, t201419, uint32_t(6)); });
(void)({ const Value t201420 = P14_82809; ({ const Value t201421[] = {W8_82812, Value(0.9), TX(1413), Value(0.95)}; invoke(t201420, NM(168), SITE(126233), t201421, uint32_t(4)); }); });
(void)({ const Value t201422 = P14_82809; ({ const Value t201423[] = {W8_82812, Value(0.25), TX(2429), Value(0.5)}; invoke(t201422, NM(168), SITE(126234), t201423, uint32_t(4)); }); });
for (Walk t201424(listed({Value((-10.0)), Value(10.0)})); t201424.next();) { Value x_82818 = t201424.now();
(void)({ const Value t201425 = P14_82809; ({ const Value t201426[] = {({ const Value t201427[] = {x_82818, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3621, undefined, t201427, uint32_t(5)); }), TX(1413), Value((less(x_82818, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t201425, NM(166), SITE(126235), t201426, uint32_t(3)); }); });
}
Value R3_82814 = TX(11784);
(void)({ const Value t201428 = P14_82809; ({ const Value t201429[] = {R3_82814, TX(1414)}; invoke(t201428, NM(166), SITE(126236), t201429, uint32_t(2)); }); });
(void)({ const Value t201430 = P14_82809; ({ const Value t201431[] = {R3_82814, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1436), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t201430, NM(201), SITE(126237), t201431, uint32_t(4)); }); });
(void)({ const Value t201432 = P14_82809; ({ const Value t201433[] = {R3_82814, Value(0.4), TX(2429), Value(0.7)}; invoke(t201432, NM(168), SITE(126238), t201433, uint32_t(4)); }); });
(void)({ const Value t201434 = P14_82809; ({ const Value t201435[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t201434, NM(547), SITE(126239), t201435, uint32_t(4)); }); });
(void)({ const Value t201436 = P14_82809; ({ const Value t201437[] = {({ const Value t201438[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3621, undefined, t201438, uint32_t(5)); }), TX(1413)}; invoke(t201436, NM(166), SITE(126240), t201437, uint32_t(2)); }); });
(void)({ const Value t201439 = P14_82809; ({ const Value t201440[] = {TX(2459), ({ const Value t201441[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3621, undefined, t201441, uint32_t(5)); })}; invoke(t201439, NM(225), SITE(126241), t201440, uint32_t(2)); }); });
Value L2_82815 = TX(11785);
(void)({ const Value t201442 = P14_82809; ({ const Value t201443[] = {L2_82815, TX(1413)}; invoke(t201442, NM(76), SITE(126242), t201443, uint32_t(2)); }); });
(void)({ const Value t201444 = P14_82809; ({ const Value t201445[] = {L2_82815, Value(0.4), TX(2429), Value(0.75)}; invoke(t201444, NM(1753), SITE(126243), t201445, uint32_t(4)); }); });
(void)({ const Value t201446 = P14_82809; ({ const Value t201447[] = {TX(23), TX(11786), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t201446, NM(225), SITE(126244), t201447, uint32_t(3)); }); });
(void)({ const Value t201448 = P14_82809; ({ const Value t201449[] = {TX(1838), TX(11787), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t201448, NM(225), SITE(126245), t201449, uint32_t(3)); }); });
(void)({ const Value t201450 = P14_82809; ({ const Value t201451[] = {({ const Value t201452[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3620, undefined, t201452, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t201450, NM(76), SITE(126246), t201451, uint32_t(2)); }); });
(void)({ const Value t201453 = P14_82809; ({ const Value t201454[] = {({ const Value t201455[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3620, undefined, t201455, uint32_t(3)); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t201453, NM(1753), SITE(126247), t201454, uint32_t(4)); }); });
(void)({ const Value t201456 = P14_82809; ({ const Value t201457[] = {({ const Value t201458[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3620, undefined, t201458, uint32_t(4)); }), TX(1557), Value(0.4)}; invoke(t201456, NM(76), SITE(126248), t201457, uint32_t(3)); }); });
{ double x_82819 = 44.0;
for (; (x_82819 < 63.0); (void)(x_82819 = (x_82819 + 1.5))) {
(void)({ const Value t201460 = P14_82809; ({ const Value t201461[] = {glue({TX(1625), Value(x_82819), TX(11788), Value(x_82819), TX(11550)}), Value(0.18), TX(1414), Value(0.3)}; invoke(t201460, NM(1753), SITE(126249), t201461, uint32_t(4)); }); });
} }
Value U2_82816 = TX(11789);
(void)({ const Value t201462 = P14_82809; ({ const Value t201463[] = {U2_82816, TX(1413)}; invoke(t201462, NM(76), SITE(126250), t201463, uint32_t(2)); }); });
(void)({ const Value t201464 = P14_82809; ({ const Value t201465[] = {U2_82816, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2429), Value(0.7)}), listed({Value(0.3), TX(2448), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t201464, NM(1754), SITE(126251), t201465, uint32_t(4)); }); });
(void)({ const Value t201466 = P14_82809; ({ const Value t201467[] = {U2_82816, Value(0.4), TX(2429), Value(0.7)}; invoke(t201466, NM(1753), SITE(126252), t201467, uint32_t(4)); }); });
(void)({ const Value t201468[] = {P14_82809, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3693, undefined, t201468, uint32_t(4)); });
(void)({ const Value t201469 = P14_82809; ({ const Value t201470[] = {TX(11790), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t201469, NM(1754), SITE(126253), t201470, uint32_t(4)); }); });
for (Walk t201471(listed({Value((-11.0)), Value(11.0)})); t201471.next();) { Value x_82820 = t201471.now();
(void)({ const Value t201472 = P14_82809; ({ const Value t201473[] = {x_82820, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t201472, NM(720), SITE(126254), t201473, uint32_t(5)); }); });
}
return undefined;
}
// bonnet 121344
Value w14160(const Call& c) { (void)c;     Value P14_82960 = c[0]; 
Value N8_82961 = TX(11989);
(void)({ const Value t202436 = P14_82960; ({ const Value t202437[] = {N8_82961, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t202436, NM(201), SITE(126644), t202437, uint32_t(4)); }); });
(void)({ const Value t202438 = P14_82960; ({ const Value t202439[] = {TX(11990), Value(0.4), TX(2429), Value(0.6)}; invoke(t202438, NM(168), SITE(126645), t202439, uint32_t(4)); }); });
(void)({ const Value t202440 = P14_82960; ({ const Value t202441[] = {TX(11991), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t202440, NM(201), SITE(126646), t202441, uint32_t(4)); }); });
(void)({ const Value t202442 = P14_82960; ({ const Value t202443[] = {TX(11992), Value(0.5), TX(1406), Value(0.5)}; invoke(t202442, NM(168), SITE(126647), t202443, uint32_t(4)); }); });
(void)({ const Value t202444 = P14_82960; ({ const Value t202445[] = {TX(11993), TX(1414), Value(0.85)}; invoke(t202444, NM(166), SITE(126648), t202445, uint32_t(3)); }); });
(void)({ const Value t202446 = P14_82960; ({ const Value t202447[] = {TX(11994), Value(1.0), TX(1414), Value(0.95)}; invoke(t202446, NM(168), SITE(126649), t202447, uint32_t(4)); }); });
return undefined;
}
// bonnet 122913
Value w14213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83322 = c[0]; 
Value d_83323 = ({ const Value t205439[] = {TX(12556)}; call(G.shut_3569, undefined, t205439, uint32_t(1)); });
(void)({ const Value t205440 = P14_83322; ({ const Value t205441[] = {d_83323}; invoke(t205440, NM(166), SITE(127701), t205441, uint32_t(1)); }); });
(void)({ const Value t205442 = P14_83322; ({ const Value t205443[] = {d_83323, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t205442, NM(201), SITE(127702), t205443, uint32_t(4)); }); });
(void)({ const Value t205444 = P14_83322; ({ const Value t205445[] = {({ const Value t205446[] = {TX(12557)}; call(G.run4_3570, undefined, t205446, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205444, NM(168), SITE(127703), t205445, uint32_t(4)); }); });
(void)({ const Value t205447 = P14_83322; ({ const Value t205448[] = {({ const Value t205449[] = {TX(12558)}; call(G.run4_3570, undefined, t205449, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.6)}; invoke(t205447, NM(168), SITE(127704), t205448, uint32_t(4)); }); });
return undefined;
}
// bonnet 123728
Value w14241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83530 = c[0]; 
for (Walk t206930(listed({Value(1.0), Value((-1.0))})); t206930.next();) { Value s2_83532 = t206930.now();
{
(void)({ const Value t206931[] = {P14_83530, Value((num(s2_83532) * 14.0)), Value((-15.0)), Value((num(s2_83532) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3726, undefined, t206931, uint32_t(6)); });
(void)({ const Value t206932[] = {P14_83530, Value((num(s2_83532) * 15.0)), Value((-21.0)), Value((num(s2_83532) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3726, undefined, t206932, uint32_t(6)); });
Value T4_83533 = ({ const Value t206933[] = {glue({Value((num(s2_83532) * 33.0)), TX(12832), Value((num(s2_83532) * 33.0)), TX(12833), Value((num(s2_83532) * 34.4)), TX(10159), Value((num(s2_83532) * 47.0)), TX(10159), Value((num(s2_83532) * 48.4)), TX(12833), Value((num(s2_83532) * 48.4)), TX(12834)})}; call(G.shut_3569, undefined, t206933, uint32_t(1)); });
(void)({ const Value t206934 = P14_83530; ({ const Value t206935[] = {T4_83533, TX(2468)}; invoke(t206934, NM(166), SITE(128235), t206935, uint32_t(2)); }); });
(void)({ const Value t206936 = P14_83530; ({ const Value t206937[] = {T4_83533, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t206936, NM(201), SITE(128236), t206937, uint32_t(4)); }); });
{ double y_83534 = (-42.0);
for (; (y_83534 < (-7.0)); (void)(y_83534 = (y_83534 + 2.6))) {
for (Walk t206939(listed({Value(35.4), Value(40.4)})); t206939.next();) { Value x_83535 = t206939.now();
(void)({ const Value t206940 = P14_83530; ({ const Value t206941[] = {glue({TX(1625), Value((num(s2_83532) * num(x_83535))), TX(25), Value(y_83534), TX(2430), Value((num(s2_83532) * 2.5)), TX(12835), Value((num(s2_83532) * 2.5))}), Value(0.5), TX(1414), Value(0.7)}; invoke(t206940, NM(168), SITE(128237), t206941, uint32_t(4)); }); });
}
} }
}
}
Value N8_83531 = ({ const Value t206942[] = {TX(12836)}; call(G.half2_3567, undefined, t206942, uint32_t(1)); });
(void)({ const Value t206943 = P14_83530; ({ const Value t206944[] = {N8_83531, TX(1436)}; invoke(t206943, NM(166), SITE(128238), t206944, uint32_t(2)); }); });
(void)({ const Value t206945 = P14_83530; ({ const Value t206946[] = {N8_83531, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t206945, NM(201), SITE(128239), t206946, uint32_t(4)); }); });
(void)({ const Value t206947 = P14_83530; ({ const Value t206948[] = {N8_83531, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.28), TX(1557), Value(0.1)}), listed({Value(0.5), TX(1557), Value(0.0)}), listed({Value(0.72), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.45)})})}; invoke(t206947, NM(1752), SITE(128240), t206948, uint32_t(4)); }); });
(void)({ const Value t206949 = P14_83530; ({ const Value t206950[] = {({ const Value t206951[] = {TX(12837)}; call(G.half2_3567, undefined, t206951, uint32_t(1)); }), ({ const Value t206952[] = {P14_83530}; call(G.T44_3725, undefined, t206952, uint32_t(1)); })}; invoke(t206949, NM(166), SITE(128241), t206950, uint32_t(2)); }); });
(void)({ const Value t206953 = P14_83530; ({ const Value t206954[] = {({ const Value t206955[] = {TX(12837)}; call(G.half2_3567, undefined, t206955, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t206953, NM(201), SITE(128242), t206954, uint32_t(4)); }); });
(void)({ const Value t206956 = P14_83530; ({ const Value t206957[] = {({ const Value t206958[] = {TX(12838)}; call(G.shut_3569, undefined, t206958, uint32_t(1)); }), TX(1414)}; invoke(t206956, NM(166), SITE(128243), t206957, uint32_t(2)); }); });
(void)({ const Value t206959 = P14_83530; ({ const Value t206960[] = {({ const Value t206961[] = {TX(12839)}; call(G.run4_3570, undefined, t206961, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.5)}; invoke(t206959, NM(168), SITE(128244), t206960, uint32_t(4)); }); });
return undefined;
}
// draw 124177
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83858 = c[0]; Value L2_83859 = c[1]; Value X_83860 = c[2]; 
const Value t207806 = listOf(({ const Value t207805[] = {P14_83858, L2_83859, X_83860, made(SHAPE(1962), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3732, undefined, t207805, uint32_t(4)); })); Value x_83861 = element(t207806, 0.0); Value y_83862 = element(t207806, 1.0);
(void)({ const Value t207807[] = {P14_83858, ({ const Value t207808[] = {Value((num(x_83861) * 0.66)), Value(0.0), Value((num(x_83861) * 0.7)), Value((num(y_83862) - 3.0)), Value(3.0)}; call(G.between4_3742, undefined, t207808, uint32_t(5)); }), Value(0.0), y_83862, Value(0.08)}; call(G.raise_3735, undefined, t207807, uint32_t(5)); });
(void)({ const Value t207809[] = {P14_83858, ({ const Value t207810[] = {Value((num(x_83861) * 0.66)), Value(0.0), Value((num(x_83861) * 0.7)), Value((num(y_83862) - 3.0)), Value(3.0)}; call(G.two5_3740, undefined, t207810, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3734, undefined, t207809, uint32_t(4)); });
(void)({ const Value t207811[] = {P14_83858, Value((num(({ const Value t207812[] = {Value(4.0)}; call(X_83860, undefined, t207812, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t207813[] = {Value((num(L2_83859) - 30.0))}; call(X_83860, undefined, t207813, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_83859, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207811, uint32_t(8)); });
for (Walk t207814(listed({Value(29.0)})); t207814.next();) { Value m3_83864 = t207814.now();
{
(void)({ const Value t207815 = P14_83858; ({ const Value t207816[] = {glue({TX(1625), Value((num(m3_83864) - 5.4)), TX(25), ({ const Value t207817[] = {Value((num(L2_83859) * 0.34))}; call(G.N5_3728, undefined, t207817, uint32_t(1)); }), TX(2426), add(m3_83864, Value(5.4)), TX(25), ({ const Value t207818[] = {Value((num(L2_83859) * 0.34))}; call(G.N5_3728, undefined, t207818, uint32_t(1)); }), TX(8303), add(m3_83864, Value(1.0)), TX(25), ({ const Value t207819[] = {Value((num(L2_83859) * 0.39))}; call(G.N5_3728, undefined, t207819, uint32_t(1)); }), TX(190), m3_83864, TX(25), ({ const Value t207820[] = {Value((num(L2_83859) * 0.46))}; call(G.N5_3728, undefined, t207820, uint32_t(1)); }), TX(8303), Value((num(m3_83864) - 1.0)), TX(25), ({ const Value t207821[] = {Value((num(L2_83859) * 0.39))}; call(G.N5_3728, undefined, t207821, uint32_t(1)); }), TX(190), Value((num(m3_83864) - 5.4)), TX(25), ({ const Value t207822[] = {Value((num(L2_83859) * 0.34))}; call(G.N5_3728, undefined, t207822, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207815, NM(76), SITE(128394), t207816, uint32_t(3)); }); });
}
}
Value q2_83863 = ({ const Value t207823[] = {Value((num(L2_83859) - 36.0))}; call(X_83860, undefined, t207823, uint32_t(1)); });
(void)({ const Value t207824[] = {P14_83858, Value((num(q2_83863) * 0.66)), Value((num(q2_83863) * 0.94)), Value((num(L2_83859) - 64.0)), Value((num(L2_83859) - 38.0))}; call(G.lid4_3738, undefined, t207824, uint32_t(5)); });
return undefined;
}
// draw 124276
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83937 = c[0]; Value L2_83938 = c[1]; Value X_83939 = c[2]; 
const Value t208011 = listOf(({ const Value t208010[] = {P14_83937, L2_83938, X_83939, made(SHAPE(1970), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3743, undefined, t208010, uint32_t(4)); })); Value x_83940 = element(t208011, 0.0); Value y_83941 = element(t208011, 1.0);
(void)({ const Value t208012[] = {P14_83937, Value((num(x_83940) * 0.52)), Value(6.0), Value(13.0), Value((num(x_83940) * 0.26)), Value(3.0)}; call(G.slits_3736, undefined, t208012, uint32_t(6)); });
(void)({ y_83941; undefined; });
return undefined;
}
// warm11 124885
Value w14409(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3768) && !equal(Value(kindOf(globalOr(NM(3065)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2321)))), TX(24)))) {
(void)(G.spare2_3768 = call(G.born_3767, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t208652 = G.spare2_3768; !truthy(t208652) ? t208652 : Value(!truthy(G.spare22_3769)); }))) {
(void)(G.spare22_3769 = call(G.born_3767, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t208651) { (void)t208651; 
(void)(G.spare22_3769 = null);
} }
return undefined;
}
// function 125072
Value w14429(const Call& c) { (void)c;   const Value o_84345 = c.fn->held_()[0];  Value p_84347 = c[0]; 
Value m3_84348 = ({ const Value t208960 = o_84345; ({ const Value t208961[] = {get(p_84347, NM(1694), SITE(129252))}; invoke(t208960, NM(159), SITE(129253), t208961, uint32_t(1)); }); }); Value t_84349 = ({ const Value t208962 = o_84345; ({ const Value t208963[] = {get(p_84347, NM(1302), SITE(129254))}; invoke(t208962, NM(159), SITE(129255), t208963, uint32_t(1)); }); });
(void)({ const Value t208964 = o_84345; ({ const Value t208965[] = {get(p_84347, NM(1694), SITE(129256))}; invoke(t208964, NM(476), SITE(129257), t208965, uint32_t(1)); }); });
(void)({ const Value t208966 = o_84345; ({ const Value t208967[] = {get(p_84347, NM(1302), SITE(129258))}; invoke(t208966, NM(476), SITE(129259), t208967, uint32_t(1)); }); });
return ({ Obj* t208968 = object(3); copyInto(t208968, p_84347); t208968->put(NM(1694), m3_84348); t208968->put(NM(1302), t_84349); Value{t208968}; });
}
// sheet 125242
Value w14446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_84383 = c[0]; 
Value i_84384 = ({ const Value t209034 = get(self, NM(450), SITE(129307)); ({ const Value t209035[] = {Value(function(w14447, "", 1, {size2_84383}, 2))}; invoke(t209034, NM(480), SITE(129308), t209035, uint32_t(1)); }); });
return (less(i_84384, Value(0.0), 0) ? ({ const Value t209036 = get(self, NM(286), SITE(129309)); ({ const Value t209037[] = {size2_84383, size2_84383}; invoke(t209036, NM(1302), SITE(129310), t209037, uint32_t(2)); }); }) : element(({ const Value t209038 = get(self, NM(450), SITE(129311)); ({ const Value t209039[] = {i_84384, Value(1.0)}; invoke(t209038, NM(292), SITE(129312), t209039, uint32_t(2)); }); }), 0.0));
}
// unit2 126792
Value w14581(const Call& c) { (void)c;     Value c2_85357 = c[0]; 
return listed({Value((num(element(c2_85357, 0.0)) / 255.0)), Value((num(element(c2_85357, 1.0)) / 255.0)), Value((num(element(c2_85357, 2.0)) / 255.0))});
}
// function 127290
Value w14633(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85626 = c.fn->held_()[0];  Value v_85627 = c[0]; Value k_85628 = c[1]; 
return ({ const Value t212412[] = {Value((num(v_85627) / Jmax(0.04, num(element(get(i_85626, NM(190), SITE(132257)), k_85628))))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t212412, uint32_t(3)); });
}
// function 127513
Value w14654(const Call& c) { (void)c;     Value a2_85780 = c[0]; Value b_85781 = c[1]; 
return Value(({ Value t212825 = get(get(element(b_85781, 1.0), NM(94), SITE(132667)), NM(3174), SITE(132668)); (num(t212825) - num(get(get(element(a2_85780, 1.0), NM(94), SITE(132669)), NM(3174), SITE(132670)))); }));
}
// wedge 127693
Value w14686(const Call& c) { (void)c;     Value p_85922 = c[0]; Value x_85923 = c[1]; Value y_85924 = c[2]; Value r0_85925 = c[3]; Value r12_85926 = c[4]; Value a2_85927 = c[5]; Value b_85928 = c[6]; Value c2_85929 = c[7]; 
Value q2_85930 = get(p_85922, NM(0), SITE(132815));
(void)({ const Value t213020 = c2_85929; set(q2_85930, NM(49), t213020, SITE(132816)); t213020; });
(void)({ const Value t213021 = q2_85930; invoke(t213021, NM(141), SITE(132817), nullptr, uint32_t(0)); });
(void)({ const Value t213022 = q2_85930; ({ const Value t213023[] = {x_85923, y_85924, r12_85926, a2_85927, b_85928}; invoke(t213022, NM(158), SITE(132818), t213023, uint32_t(5)); }); });
(void)({ const Value t213024 = q2_85930; ({ const Value t213025[] = {x_85923, y_85924, r0_85925, b_85928, a2_85927, Value(true)}; invoke(t213024, NM(158), SITE(132819), t213025, uint32_t(6)); }); });
(void)({ const Value t213026 = q2_85930; invoke(t213026, NM(146), SITE(132820), nullptr, uint32_t(0)); });
(void)({ const Value t213027 = q2_85930; invoke(t213027, NM(143), SITE(132821), nullptr, uint32_t(0)); });
return undefined;
}
// function 128423
Value w14757(const Call& c) { (void)c;   const Value v_86305 = c.fn->held_()[0];  Value q2_86308 = c[0]; 
return Value(equal(element(q2_86308, 0.0), v_86305));
}
// function 128425
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     const Value t213815 = listOf(c[0]); Value v_86309 = element(t213815, 0.0); 
return listed({v_86309, Value(toStr(Value((Jround((num(({ const Value t213816 = G.U_107; ({ const Value t213817[] = {TX(4702), v_86309}; invoke(t213816, NM(274), SITE(133534), t213817, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// mirror 128797
Value w14815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86621 = c[0]; 
const Value t214456 = self; needObject(t214456); Value P14_86622 = get(t214456, NM(614), SITE(134024)); Value O2_86623 = get(t214456, NM(3195), SITE(134025)); Value s2_86624 = get(t214456, NM(64), SITE(134026)); const Value t214457 = listOf(get(q2_86621, NM(6), SITE(134027))); Value u_86625 = element(t214457, 0.0); Value v_86626 = element(t214457, 1.0); const Value t214458 = listOf(get(q2_86621, NM(160), SITE(134028))); Value w_86627 = element(t214458, 0.0); Value h4_86628 = element(t214458, 1.0); Value col_86629 = ({ const Value t214459 = get(q2_86621, NM(156), SITE(134029)); truthy(t214459) ? t214459 : TX(1436); }); Value k_86630 = ({ const Value t214460 = get(q2_86621, NM(192), SITE(134030)); truthy(t214460) ? t214460 : Value(0.86); }); double e_86631 = (({ double t214461 = (1.0 - num(k_86630)); (t214461 * num(add(w_86627, h4_86628))); }) / 4.0); Value a2_86632 = ({ Value t214464 = ({ const Value t214462 = get(q2_86621, NM(361), SITE(134031)); truthy(t214462) ? t214462 : TX(242); }); f4410(t214464, w_86627, h4_86628, ({ const Value t214463 = get(q2_86621, NM(341), SITE(134032)); truthy(t214463) ? t214463 : Value(0.0); })); }); Value S37_86633 = Value(function(w14816, "S37", 1, {a2_86632, u_86625, v_86626, self}, 2));
if (truthy(get(q2_86621, NM(173), SITE(134033)))) {
{
Value t_86642 = ({ const Value t214465[] = {get(q2_86621, NM(173), SITE(134034))}; call(G.list2_3907, undefined, t214465, uint32_t(1)); }); double low9_86643 = num(add(({ const Value t214466 = global(NM(39), SITE(134035)); ({ Arr* t214467 = array(1); spread(t214467, ({ const Value t214468 = t_86642; ({ const Value t214469[] = {Value(function(w14818, "", 1, {}, 2))}; invoke(t214468, NM(41), SITE(134036), t214469, uint32_t(1)); }); })); const Value t214467r = invoke(t214466, NM(259), SITE(134037), t214467->a, uint32_t(t214467->n)); keep(t214467); t214467r; }); }), Value(2.3))); Value us_86644 = ({ const Value t214472 = ({ const Value t214470 = t_86642; ({ const Value t214471[] = {Value(function(w14819, "", 1, {Value(low9_86643)}, 2))}; invoke(t214470, NM(4), SITE(134038), t214471, uint32_t(1)); }); }); ({ const Value t214473[] = {Value(function(w14820, "", 1, {}, 2))}; invoke(t214472, NM(41), SITE(134039), t214473, uint32_t(1)); }); }); double b0_86645 = num(({ const Value t214474 = global(NM(39), SITE(134040)); ({ Arr* t214475 = array(1); spread(t214475, us_86644); const Value t214475r = invoke(t214474, NM(259), SITE(134041), t214475->a, uint32_t(t214475->n)); keep(t214475); t214475r; }); })); double b1_86646 = num(({ const Value t214476 = global(NM(39), SITE(134042)); ({ Arr* t214477 = array(1); spread(t214477, us_86644); const Value t214477r = invoke(t214476, NM(260), SITE(134043), t214477->a, uint32_t(t214477->n)); keep(t214477); t214477r; }); })); double n3_86647 = ((b1_86646 - b0_86645) * 0.36); Value m3_86648 = add(u_86625, Value((num(({ const Value t214478[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t214480 = ({ double t214479 = (b0_86645 - num(u_86625)); (t214479 + (num(w_86627) * 0.7)); }); (t214480 / (num(w_86627) * 0.7)); }))))}; call(G.mix11_3906, undefined, t214478, uint32_t(3)); })) * num(w_86627)))); double y_86649 = (num(v_86626) - (num(h4_86628) * 0.2)); Value g_86650 = ({ const Value t214481 = self; ({ const Value t214482[] = {Value(((b0_86645 + b1_86646) / 2.0))}; invoke(t214481, NM(38), SITE(134044), t214482, uint32_t(1)); }); });
Value sink_86651 = Value(function(w14821, "sink", 1, {self}, 2)); Value f3_86652 = ({ const Value t214483 = self; ({ const Value t214484[] = {listed({listed({Value(b0_86645), ({ const Value t214485[] = {Value(b0_86645)}; call(sink_86651, undefined, t214485, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_86648) - n3_86647)), Value(y_86649), Value(true)}), listed({add(m3_86648, Value(n3_86647)), Value(y_86649), Value(true)}), listed({Value(b1_86646), ({ const Value t214486[] = {Value(b1_86646)}; call(sink_86651, undefined, t214486, uint32_t(1)); }), Value(true)})})}; invoke(t214483, NM(584), SITE(134045), t214484, uint32_t(1)); }); });
(void)({ const Value t214487 = O2_86623; ({ const Value t214488[] = {f3_86652, ({ const Value t214489 = get(q2_86621, NM(979), SITE(134046)); truthy(t214489) ? t214489 : col_86629; })}; invoke(t214487, NM(166), SITE(134047), t214488, uint32_t(2)); }); });
(void)({ const Value t214490 = O2_86623; ({ const Value t214491[] = {f3_86652, Value((num(g_86650) - 1.0)), Value(y_86649), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t214490, NM(201), SITE(134048), t214491, uint32_t(4)); }); });
(void)({ const Value t214492 = O2_86623; ({ const Value t214493[] = {f3_86652, Value(0.35), TX(1414), Value(0.7)}; invoke(t214492, NM(168), SITE(134049), t214493, uint32_t(4)); }); });
}
}
Value shell5_86634 = ({ const Value t214494[] = {Value(0.0)}; call(S37_86633, undefined, t214494, uint32_t(1)); });
(void)({ const Value t214495 = O2_86623; ({ const Value t214496[] = {shell5_86634, col_86629}; invoke(t214495, NM(166), SITE(134050), t214496, uint32_t(2)); }); });
(void)({ const Value t214497 = O2_86623; ({ const Value t214498[] = {shell5_86634, Value((num(v_86626) - (num(h4_86628) / 2.0))), add(v_86626, Value((num(h4_86628) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.55), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t214497, NM(201), SITE(134051), t214498, uint32_t(4)); }); });
(void)({ const Value t214499 = O2_86623; ({ const Value t214500[] = {shell5_86634, Value(0.35), TX(1414), Value(0.8)}; invoke(t214499, NM(168), SITE(134052), t214500, uint32_t(4)); }); });
Value glass3_86635 = ({ const Value t214501[] = {Value(e_86631)}; call(S37_86633, undefined, t214501, uint32_t(1)); }); double lo_86636 = ((num(v_86626) - (num(h4_86628) / 2.0)) + e_86631); double hi_86637 = (num(add(v_86626, Value((num(h4_86628) / 2.0)))) - e_86631);
(void)({ const Value t214502 = O2_86623; ({ const Value t214503[] = {({ const Value t214504[] = {Value((e_86631 - 0.4))}; call(S37_86633, undefined, t214504, uint32_t(1)); }), TX(1414)}; invoke(t214502, NM(166), SITE(134053), t214503, uint32_t(2)); }); });
(void)({ const Value t214505 = O2_86623; ({ const Value t214506[] = {glass3_86635, Value(lo_86636), Value(hi_86637), listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t214505, NM(201), SITE(134054), t214506, uint32_t(4)); }); });
Value c2_86638 = get(O2_86623, NM(110), SITE(134055));
(void)({ const Value t214507 = c2_86638; invoke(t214507, NM(54), SITE(134056), nullptr, uint32_t(0)); });
(void)({ const Value t214508 = c2_86638; ({ const Value t214509[] = {({ const Value t214510[] = {glass3_86635}; construct(global(NM(348), SITE(134057)), t214510, uint32_t(1)); })}; invoke(t214508, NM(262), SITE(134058), t214509, uint32_t(1)); }); });
(void)({ const Value t214511 = O2_86623; ({ const Value t214512[] = {({ const Value t214513 = self; ({ const Value t214514[] = {listed({listed({add(u_86625, Value((num(w_86627) * 0.02))), Value((lo_86636 - 1.0)), Value(true)}), listed({add(u_86625, Value((num(w_86627) * 0.17))), Value((num(v_86626) - (num(h4_86628) * 0.03))), Value(true)}), listed({add(u_86625, Value((num(w_86627) * 0.21))), Value((num(v_86626) - (num(h4_86628) * 0.03))), Value(true)}), listed({add(u_86625, Value((num(w_86627) * 0.6))), Value((lo_86636 - 1.0)), Value(true)})})}; invoke(t214513, NM(584), SITE(134059), t214514, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t214511, NM(166), SITE(134060), t214512, uint32_t(3)); }); });
(void)({ const Value t214515 = O2_86623; ({ const Value t214516[] = {({ const Value t214517 = self; ({ const Value t214518[] = {listed({listed({Value((num(u_86625) - (num(w_86627) * 0.6))), Value((lo_86636 - 1.0)), Value(true)}), listed({Value((num(u_86625) - (num(w_86627) * 0.6))), add(v_86626, Value((num(h4_86628) * 0.24))), Value(true)}), listed({Value((num(u_86625) - (num(w_86627) * 0.3))), Value((num(v_86626) - (num(h4_86628) * 0.04))), Value(true)}), listed({Value((num(u_86625) - (num(w_86627) * 0.24))), Value((lo_86636 - 1.0)), Value(true)})})}; invoke(t214517, NM(584), SITE(134061), t214518, uint32_t(1)); }); }), ({ const Value t214519 = get(q2_86621, NM(3198), SITE(134062)); truthy(t214519) ? t214519 : TX(1436); })}; invoke(t214515, NM(166), SITE(134063), t214516, uint32_t(2)); }); });
(void)({ const Value t214520 = O2_86623; ({ const Value t214521[] = {({ const Value t214522 = self; ({ const Value t214523[] = {listed({listed({Value((num(u_86625) - (num(w_86627) * 0.6))), add(v_86626, Value((num(h4_86628) * 0.24))), Value(true)}), listed({Value((num(u_86625) - (num(w_86627) * 0.6))), add(v_86626, Value((num(h4_86628) * 0.6))), Value(true)}), listed({Value((num(u_86625) - (num(w_86627) * 0.46))), add(v_86626, Value((num(h4_86628) * 0.6))), Value(true)}), listed({Value((num(u_86625) - (num(w_86627) * 0.3))), Value((num(v_86626) - (num(h4_86628) * 0.04))), Value(true)})})}; invoke(t214522, NM(584), SITE(134064), t214523, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t214520, NM(166), SITE(134065), t214521, uint32_t(2)); }); });
(void)({ const Value t214524 = c2_86638; invoke(t214524, NM(61), SITE(134066), nullptr, uint32_t(0)); });
(void)({ P14_86622; undefined; });
(void)({ s2_86624; undefined; });
return undefined;
}
// tube7 129584
Value f14868(Value t_86801, double w_86802, Value P14_86798, Value D9_86797) { 
(void)({ const Value t215474 = P14_86798; ({ const Value t215475[] = {({ const Value t215476 = D9_86797; ({ const Value t215477[] = {t_86801, Value(false)}; invoke(t215476, NM(584), SITE(134516), t215477, uint32_t(2)); }); }), Value((w_86802 + 0.6)), TX(1414), Value(0.35)}; invoke(t215474, NM(168), SITE(134517), t215475, uint32_t(4)); }); });
(void)({ const Value t215478 = P14_86798; ({ const Value t215479[] = {({ const Value t215480 = D9_86797; ({ const Value t215481[] = {t_86801, Value(false)}; invoke(t215480, NM(584), SITE(134518), t215481, uint32_t(2)); }); }), Value(w_86802), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t215478, NM(168), SITE(134519), t215479, uint32_t(4)); }); });
(void)({ const Value t215482 = P14_86798; ({ const Value t215483[] = {({ const Value t215484 = D9_86797; ({ const Value t215485[] = {t_86801, Value(false)}; invoke(t215484, NM(584), SITE(134520), t215485, uint32_t(2)); }); }), Value((w_86802 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t215482, NM(168), SITE(134521), t215483, uint32_t(4)); }); });
(void)({ const Value t215486 = P14_86798; ({ const Value t215487[] = {({ const Value t215488 = D9_86797; ({ const Value t215489[] = {t_86801, Value(false)}; invoke(t215488, NM(584), SITE(134522), t215489, uint32_t(2)); }); }), Value((w_86802 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t215486, NM(168), SITE(134523), t215487, uint32_t(4)); }); });
return undefined;
}
// engineGoes 132152
Value w15062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_87571 = c[0]; 
Value g_87572 = get(self, NM(2975), SITE(136196)); Value x_87573 = ({ Value t217896 = get(self, NM(304), SITE(136197)); add(t217896, get(get(self, NM(110), SITE(136198)), NM(1842), SITE(136199))); }); Value v_87574 = get(self, NM(150), SITE(136200)); double up6_87575 = (equal(get(self, NM(9), SITE(136201)), TX(8280)) ? 1.7 : 0.4); Value big3_87576 = ({ const Value t217897[] = {Value(Jpow((num(({ const Value t217898 = get(get(self, NM(3233), SITE(136202)), NM(500), SITE(136203)); truthy(t217898) ? t217898 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_3983, undefined, t217897, uint32_t(3)); });
(void)({ const Value t217899 = made(SHAPE(2068), {mode_87571, Value(0.0)}); set(self, NM(1920), t217899, SITE(136204)); t217899; });
(void)({ const double t217900 = (equal(mode_87571, Value(1.0)) ? 1.0 : (equal(mode_87571, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2090), Value(t217900), SITE(136205)); t217900; });
if (equal(mode_87571, Value(1.0))) {
{
(void)({ const Value t217901 = self; ({ const Value t217902[] = {get(G.BIT_3280, NM(692), SITE(136206)), x_87573, Value(up6_87575), Value((num(v_87574) * 0.9)), Value(2.5), Value((0.2 * num(big3_87576))), Value(0.05)}; invoke(t217901, NM(2976), SITE(136207), t217902, uint32_t(7)); }); });
(void)({ const Value t217903 = self; ({ const Value t217904[] = {get(G.BIT_3280, NM(3262), SITE(136208)), add(x_87573, Value(0.1)), Value(up6_87575), Value((num(v_87574) * 0.8)), Value(1.4), Value((0.1 * num(big3_87576))), Value((0.08 * num(big3_87576)))}; invoke(t217903, NM(2976), SITE(136209), t217904, uint32_t(7)); }); });
{ double n3_87577 = 0.0;
for (; (n3_87577 < 6.0); (n3_87577 = (n3_87577 + 1.0))) {
(void)({ const Value t217906 = self; ({ const Value t217907[] = {get(G.BIT_3280, NM(2977), SITE(136210)), add(x_87573, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_87575 - 0.1) + (num(call(G.rnd2_3272, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_87574) * num(({ const Value t217908[] = {Value(0.6), Value(1.0)}; call(G.between3_3274, undefined, t217908, uint32_t(2)); })))), ({ const Value t217909[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3274, undefined, t217909, uint32_t(2)); }), Value((num(({ const Value t217910[] = {Value(0.02), Value(0.07)}; call(G.between3_3274, undefined, t217910, uint32_t(2)); })) * num(big3_87576))), Value(0.03)}; invoke(t217906, NM(2976), SITE(136211), t217907, uint32_t(7)); }); });
} }
(void)({ const double t217911 = 0.8; set(self, NM(3245), Value(t217911), SITE(136212)); t217911; });
}
}
if (equal(mode_87571, Value(2.0))) {
{ double n3_87578 = 0.0;
for (; (n3_87578 < 4.0); (n3_87578 = (n3_87578 + 1.0))) {
(void)({ const Value t217913 = self; ({ const Value t217914[] = {get(G.BIT_3280, NM(2977), SITE(136213)), add(x_87573, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_87575 - 0.1)), Value((num(v_87574) * num(({ const Value t217915[] = {Value(0.7), Value(1.0)}; call(G.between3_3274, undefined, t217915, uint32_t(2)); })))), ({ const Value t217916[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3274, undefined, t217916, uint32_t(2)); }), Value((num(({ const Value t217917[] = {Value(0.03), Value(0.07)}; call(G.between3_3274, undefined, t217917, uint32_t(2)); })) * num(big3_87576))), Value(0.04)}; invoke(t217913, NM(2976), SITE(136214), t217914, uint32_t(7)); }); });
} }
}
{ double n3_87579 = (equal(mode_87571, Value(3.0)) ? 5.0 : (equal(mode_87571, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t217919 = n3_87579; n3_87579 = (t217919 - 1.0); t217919; })); ) {
(void)({ const Value t217920 = self; ({ const Value t217921[] = {Value((equal(mode_87571, Value(3.0)) ? 1.0 : 3.0)), add(x_87573, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_87572, NM(407), SITE(136215))) * 0.5)), add(v_87574, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t217922[] = {Value(0.5), Value(3.0)}; call(G.between3_3274, undefined, t217922, uint32_t(2)); }), ({ const Value t217923[] = {Value(1.4), Value(2.6)}; call(G.between3_3274, undefined, t217923, uint32_t(2)); }), Value(1.2)}; invoke(t217920, NM(773), SITE(136216), t217921, uint32_t(7)); }); });
} }
(void)({ const Value t217924 = get(self, NM(2304), SITE(136217)); const Value t217926 = get(t217924, NM(3256), SITE(136218)); const Value t217927 = add(t217926, Value(((equal(mode_87571, Value(5.0)) || equal(mode_87571, Value(2.0))) ? (-0.9) : 0.4))); set(t217924, NM(3256), t217927, SITE(136219)); t217927; });
return undefined;
}
// function 132380
Value w15087(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_87716 = c[0]; 
return ({ const Value t218458 = self; ({ const Value t218459[] = {s2_87716}; invoke(t218458, NM(3279), SITE(136525), t218459, uint32_t(1)); }); });
}
// lean 133818
Value w15168(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88392 = c[0]; Value a2_88393 = c[1]; Value d_88394 = c[2]; 
(void)({ const Value t220649 = p_88392; const Value t220651 = get(t220649, NM(152), SITE(138538)); const Value t220652 = add(t220651, a2_88393); set(t220649, NM(152), t220652, SITE(138539)); t220652; });
(void)({ const Value t220653 = p_88392; const Value t220655 = get(t220653, NM(616), SITE(138540)); const Value t220656 = add(t220655, Value(((-num(d_88394)) * std::sin(num(a2_88393))))); set(t220653, NM(616), t220656, SITE(138541)); t220656; });
(void)({ const Value t220657 = p_88392; const Value t220659 = get(t220657, NM(345), SITE(138542)); const Value t220660 = add(t220659, Value((num(d_88394) * (1.0 - std::cos(num(a2_88393)))))); set(t220657, NM(345), t220660, SITE(138543)); t220660; });
return undefined;
}
// X 134834
double f15261(Value m3_89043, double eye3_89031, double k_89030) { 
return ((num(m3_89043) - eye3_89031) * k_89030);
}
Value w15261(const Call& c) { (void)c; const double eye3_89031 = num(c.fn->held_()[0]); const double k_89030 = num(c.fn->held_()[1]); return Value(f15261(c[0], eye3_89031, k_89030)); }
// chatter 136390
Value w15418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89483 = c[0]; 
Value n3_89484 = get(self, NM(919), SITE(141922)); Value W8_89485 = get(self, NM(1022), SITE(141923)); Value S37_89486 = get(self, NM(3387), SITE(141924));
if (truthy(({ const Value t224079 = ({ const Value t224078 = ({ const Value t224077 = ({ const bool t224076 = less(get(t_89483, NM(2225), SITE(141925)), Value(0.0), 1); t224076 ? Value(t224076) : lengthOf(get(self, NM(1341), SITE(141926)), SITE(141927)); }); truthy(t224077) ? t224077 : lengthOf(get(self, NM(424), SITE(141928)), SITE(141929)); }); truthy(t224078) ? t224078 : Value(less(get(self, NM(3391), SITE(141930)), Value(0.2), 1)); }); truthy(t224079) ? t224079 : get(self, NM(2035), SITE(141931)); }))) {
{
(void)({ const Value t224080 = add(get(self, NM(104), SITE(141932)), Value(2.0)); set(self, NM(3397), t224080, SITE(141933)); t224080; });
return undefined;
}
}
double step4_89487 = ({ double t224083 = ({ double t224082 = (9.0 + (16.0 * num(({ const Value t224081 = self; invoke(t224081, NM(1250), SITE(141934), nullptr, uint32_t(0)); })))); (t224082 / num(add(Value(0.35), get(self, NM(3386), SITE(141935))))); }); (t224083 * (1.0 + (num(get(n3_89484, NM(3398), SITE(141936))) * 0.55))); });
(void)({ const Value t224084 = add(get(self, NM(104), SITE(141937)), Value(step4_89487)); set(self, NM(3397), t224084, SITE(141938)); t224084; });
if (({ Value t224085 = get(n3_89484, NM(3398), SITE(141939)); less(t224085, Value((2.0 + (5.0 * num(get(self, NM(3386), SITE(141940)))))), 1); })) {
return undefined;
}
if (((((less(W8_89485, Value(0.5), 3) && (({ Value t224086 = get(self, NM(104), SITE(141941)); (num(t224086) - num(get(n3_89484, NM(3399), SITE(141942)))); }) > 55.0)) && !truthy(get(get(n3_89484, NM(2234), SITE(141943)), NM(503), SITE(141944)))) && (({ Value t224087 = get(self, NM(311), SITE(141945)); (num(t224087) - num(get(get(self, NM(3012), SITE(141946)), NM(3396), SITE(141947)))); }) > 3.0)) && less(S37_89486, Value(1.0), 1))) {
{
(void)({ const double t224088 = 1.0; set(get(n3_89484, NM(2234), SITE(141948)), NM(503), Value(t224088), SITE(141949)); t224088; });
(void)({ Value t224090 = get(self, NM(3012), SITE(141951)); ({ const Value t224089 = get(self, NM(311), SITE(141950)); set(t224090, NM(3396), t224089, SITE(141952)); t224089; }); });
({ const Value t224091 = n3_89484; const Value t224093 = get(t224091, NM(3398), SITE(141953)); const double t224094 = (num(t224093) + 1.0); set(t224091, NM(3398), Value(t224094), SITE(141954)); t224094; });
return ({ const Value t224095 = self; ({ const Value t224096[] = {Value(0.0), TX(13531), made(SHAPE(2130), {Value(0.3)})}; invoke(t224095, NM(869), SITE(141955), t224096, uint32_t(3)); }); });
}
}
Value bag2_89488 = listed({TX(13523), TX(13523), TX(721), TX(721), TX(13538), TX(934), TX(502), TX(964)});
if (less(W8_89485, Value(0.3), 1)) {
(void)({ const Value t224097 = bag2_89488; ({ const Value t224098[] = {TX(1210), TX(13520), TX(781)}; invoke(t224097, NM(5), SITE(141956), t224098, uint32_t(3)); }); });
}
if (less(W8_89485, Value(0.6), 1)) {
(void)({ const Value t224099 = bag2_89488; ({ const Value t224100[] = {TX(309), TX(13533), TX(1210)}; invoke(t224099, NM(5), SITE(141957), t224100, uint32_t(3)); }); });
}
({ const Value t224101 = n3_89484; const Value t224103 = get(t224101, NM(3398), SITE(141958)); const double t224104 = (num(t224103) + 1.0); set(t224101, NM(3398), Value(t224104), SITE(141959)); t224104; });
(void)({ const Value t224105 = self; ({ const Value t224106[] = {Value(0.0), element(bag2_89488, double(i32(({ Value t224108 = ({ const Value t224107 = self; invoke(t224107, NM(1250), SITE(141960), nullptr, uint32_t(0)); }); (num(t224108) * num(lengthOf(bag2_89488, SITE(141961)))); })) | i32(0.0))), made(SHAPE(2140), {Value(0.0), Value(true)})}; invoke(t224105, NM(869), SITE(141962), t224106, uint32_t(3)); }); });
return undefined;
}
// function 136448
Value w15427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_89526 = c[0]; Value b_89527 = c[1]; 
return Value(({ Value t224238 = ({ const Value t224235 = ({ Value t224234 = get(self, NM(2704), SITE(142043)); element(t224234, get(a2_89526, NM(1), SITE(142044))); }); !t224235.none() ? t224235 : Value((-99.0)); }); (num(t224238) - num(({ const Value t224237 = ({ Value t224236 = get(self, NM(2704), SITE(142045)); element(t224236, get(b_89527, NM(1), SITE(142046))); }); !t224237.none() ? t224237 : Value((-99.0)); }))); }));
}
// function 136491
Value w15438(const Call& c) { (void)c;   const Value c2_89550 = c.fn->held_()[0];  Value x_89555 = c[0]; 
return Value(!equal(x_89555, get(c2_89550, NM(1), SITE(142106))));
}
// function 136750
Value w15478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_89674 = c.fn->held_()[0]; const Value m3_89673 = c.fn->held_()[1];  Value buf2_89676 = c[0]; 
(void)({ const bool t224735 = false; set(b_89674, NM(835), Value(t224735), SITE(142577)); t224735; });
if (truthy(({ const Value t224740 = ({ const Value t224738 = ({ const bool t224736 = !truthy(buf2_89676); t224736 ? Value(t224736) : get(b_89674, NM(2029), SITE(142578)); }); truthy(t224738) ? t224738 : Value(!truthy(({ const Value t224737 = self; invoke(t224737, NM(3438), SITE(142579), nullptr, uint32_t(0)); }))); }); truthy(t224740) ? t224740 : Value(({ Value t224739 = get(self, NM(3433), SITE(142580)); !equal(t224739, get(get(self, NM(167), SITE(142581)), NM(3433), SITE(142582))); })); }))) {
{
(void)({ const bool t224741 = true; set(b_89674, NM(2029), Value(t224741), SITE(142583)); t224741; });
return undefined;
}
}
Value c2_89677 = get(self, NM(3433), SITE(142584)); Value s2_89678 = ({ const Value t224742 = c2_89677; invoke(t224742, NM(3457), SITE(142585), nullptr, uint32_t(0)); }); Value g_89679 = ({ const Value t224743 = c2_89677; invoke(t224743, NM(3452), SITE(142586), nullptr, uint32_t(0)); });
(void)({ const Value t224744 = buf2_89676; set(s2_89678, NM(1643), t224744, SITE(142587)); t224744; });
(void)({ const bool t224745 = true; set(s2_89678, NM(917), Value(t224745), SITE(142588)); t224745; });
(void)({ const Value t224746 = element(get(m3_89673, NM(917), SITE(142589)), 0.0); set(s2_89678, NM(3466), t224746, SITE(142590)); t224746; });
(void)({ const Value t224747 = element(get(m3_89673, NM(917), SITE(142591)), 1.0); set(s2_89678, NM(3467), t224747, SITE(142592)); t224747; });
(void)({ const double t224748 = 0.0; set(get(g_89679, NM(603), SITE(142593)), NM(475), Value(t224748), SITE(142594)); t224748; });
(void)({ const Value t224749 = s2_89678; ({ const Value t224750[] = {g_89679}; invoke(t224749, NM(3444), SITE(142595), t224750, uint32_t(1)); }); });
(void)({ const Value t224751 = g_89679; ({ const Value t224752[] = {(equal(get(buf2_89676, NM(3463), SITE(142598)), Value(1.0)) ? get(self, NM(271), SITE(142596)) : get(self, NM(513), SITE(142597)))}; invoke(t224751, NM(3444), SITE(142599), t224752, uint32_t(1)); }); });
(void)({ const Value t224753 = Value(function(w15479, "", 0, {g_89679, s2_89678}, 2)); set(s2_89678, NM(3464), t224753, SITE(142600)); t224753; });
(void)({ const Value t224754 = s2_89678; ({ const Value t224755[] = {Value(0.0), ({ Value t224759 = element(get(m3_89673, NM(917), SITE(142601)), 0.0); add(t224759, Value(({ Value t224758 = ({ const Value t224756 = self; invoke(t224756, NM(1250), SITE(142602), nullptr, uint32_t(0)); }); (num(t224758) * ({ Value t224757 = element(get(m3_89673, NM(917), SITE(142603)), 1.0); (num(t224757) - num(element(get(m3_89673, NM(917), SITE(142604)), 0.0))); })); }))); })}; invoke(t224754, NM(912), SITE(142605), t224755, uint32_t(2)); }); });
(void)({ const Value t224760 = s2_89678; set(b_89674, NM(824), t224760, SITE(142606)); t224760; });
(void)({ const Value t224761 = g_89679; set(b_89674, NM(603), t224761, SITE(142607)); t224761; });
return undefined;
}
// function 136949
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value e_89803 = c[0]; 
return Value((({ Value t225530 = ({ Value t225527 = ({ const Value t225525[] = {e_89803, TX(13569), TX(7512)}; call(G.at11_4146, undefined, t225525, uint32_t(3)); }); add(t225527, Value((0.4 * num(({ const Value t225526[] = {e_89803, TX(7508), TX(13576), TX(13570)}; call(G.at11_4146, undefined, t225526, uint32_t(4)); }))))); }); (num(t225530) * num(({ Value t225529 = ({ double t225528 = (0.6 * num(get(e_89803, NM(231), SITE(143037)))); add(Value(t225528), get(e_89803, NM(3473), SITE(143038))); }); add(t225529, Value((0.5 * num(get(e_89803, NM(300), SITE(143039)))))); }))); }) * 0.7));
}
// function 137039
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value e_89886 = c[0]; 
return Value(({ double t226163 = ({ double t226160 = ({ double t226159 = ({ Value t226157 = (equal(get(e_89886, NM(63), SITE(143321)), TX(19)) ? Value(1.0) : ({ const Value t226154[] = {e_89886, TX(13552), TX(13608), TX(168), TX(6107)}; call(G.at11_4146, undefined, t226154, uint32_t(5)); })); (num(t226157) * num(({ const Value t226155 = e_89886; ({ const Value t226156[] = {Value(2000.0)}; invoke(t226155, NM(183), SITE(143322), t226156, uint32_t(1)); }); }))); }); (t226159 * num(({ const Value t226158[] = {e_89886, Value(19.4), Value(21.6)}; call(G.hours_4147, undefined, t226158, uint32_t(3)); }))); }); (t226160 * (((equal(get(e_89886, NM(1826), SITE(143323)), Value(2.0)) || equal(get(e_89886, NM(1826), SITE(143324)), Value(5.0))) || equal(get(e_89886, NM(1826), SITE(143325)), Value(6.0))) ? 1.0 : 0.0)); }); (t226163 * num(({ const Value t226161 = e_89886; ({ const Value t226162[] = {Value(60.0), Value(330.0)}; invoke(t226161, NM(374), SITE(143326), t226162, uint32_t(2)); }); }))); }));
}
// big2 137052
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value e_89897 = c[0]; 
return ({ const Value t226205[] = {e_89897, TX(144), TX(105), TX(106), TX(6114), TX(154), TX(15), TX(13560), TX(1890), TX(1906), TX(13574), TX(13582), TX(13566), TX(13568), TX(2039), TX(42), TX(1895), TX(308), TX(13595), TX(13587), TX(2069), TX(1890)}; call(G.at11_4146, undefined, t226205, uint32_t(22)); });
}
// function 137181
Value w15739(const Call& c) { (void)c;     Value e_89977 = c[0]; 
return Value(({ double t226566 = ({ double t226563 = ({ bool t226560 = (less(get(e_89977, NM(167), SITE(143519)), Value(1300.0), 1) && less(get(e_89977, NM(167), SITE(143520)), Value(2300.0), 0)); (double(t226560) * num(({ const Value t226558 = e_89977; ({ const Value t226559[] = {TX(13553), TX(1835)}; invoke(t226558, NM(6), SITE(143521), t226559, uint32_t(2)); }); }))); }); (t226563 * num(({ Value t226562 = ({ Value t226561 = get(e_89977, NM(3472), SITE(143522)); add(t226561, get(e_89977, NM(3473), SITE(143523))); }); add(t226562, Value((0.3 * num(get(e_89977, NM(231), SITE(143524)))))); }))); }); (t226566 * num(({ const Value t226564 = e_89977; ({ const Value t226565[] = {Value(95.0), Value(190.0)}; invoke(t226564, NM(374), SITE(143525), t226565, uint32_t(2)); }); }))); }));
}
// function 137191
Value w15749(const Call& c) { (void)c;     Value e_89987 = c[0]; 
return Value(({ double t226648 = ({ double t226646 = (equal(get(e_89987, NM(63), SITE(143571)), TX(10)) ? (1.6 * double(equal(get(e_89987, NM(355), SITE(143570)), TX(40)))) : 1.0); (t226646 * num(({ const Value t226644 = e_89987; ({ const Value t226645[] = {Value(1800.0)}; invoke(t226644, NM(183), SITE(143572), t226645, uint32_t(1)); }); }))); }); (t226648 * ({ double t226647 = (num(get(e_89987, NM(3472), SITE(143573))) * 1.8); (t226647 + (0.22 * num(get(e_89987, NM(231), SITE(143574))))); })); }));
}
// function 137240
Value w15794(const Call& c) { (void)c;     Value e_90032 = c[0]; 
return Value(({ Value t226933 = ({ const Value t226929 = e_90032; ({ const Value t226930[] = {TX(3111), TX(175), TX(40), TX(7673)}; invoke(t226929, NM(6), SITE(143730), t226930, uint32_t(4)); }); }); (num(t226933) * num(({ const Value t226931 = e_90032; ({ const Value t226932[] = {Value((-2.0)), Value(3.0)}; invoke(t226931, NM(357), SITE(143731), t226932, uint32_t(2)); }); }))); }));
}
// function 137285
Value w15842(const Call& c) { (void)c;     Value e_90080 = c[0]; 
return Value(({ double t227291 = ({ Value t227288 = ({ Value t227285 = get(e_90080, NM(300), SITE(143925)); add(t227285, Value((0.6 * num(get(e_90080, NM(3473), SITE(143926)))))); }); (num(t227288) * num(({ const Value t227286 = e_90080; ({ const Value t227287[] = {TX(1887)}; invoke(t227286, NM(6), SITE(143927), t227287, uint32_t(1)); }); }))); }); (t227291 * num(add(Value(0.4), ({ const Value t227289 = e_90080; ({ const Value t227290[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t227289, NM(374), SITE(143928), t227290, uint32_t(3)); }); })))); }));
}
// function 138197
Value w15966(const Call& c) { (void)c;   const Value name_90520 = c.fn->held_()[0];  Value k_90522 = c[0]; 
return ({ const bool t229027 = equal(k_90522, name_90520); t229027 ? Value(t229027) : ({ const Value t229026 = ({ const Value t229020 = k_90522; ({ const Value t229021[] = {name_90520}; invoke(t229020, NM(331), SITE(145510), t229021, uint32_t(1)); }); }); !truthy(t229026) ? t229026 : ({ const Value t229022 = regex(TX(13652), ""); ({ const Value t229023[] = {({ const Value t229024 = k_90522; ({ const Value t229025[] = {lengthOf(name_90520, SITE(145511))}; invoke(t229024, NM(197), SITE(145512), t229025, uint32_t(1)); }); })}; invoke(t229022, NM(196), SITE(145513), t229023, uint32_t(1)); }); }); }); });
}
// speaker 139428
Value w16106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91069 = c[0]; 
Value l_91070 = ({ const Value t230759 = global(NM(2), SITE(147180)); ({ const Value t230760[] = {get(self, NM(150), SITE(147181))}; invoke(t230759, NM(421), SITE(147182), t230760, uint32_t(1)); }); });
if (less(lengthOf(l_91070, SITE(147183)), Value(2.0), 0)) {
return element(l_91070, 0.0);
}
Value c2_91071 = ({ const Value t230768 = ({ Value t230762; t230762 = ({ const Value t230763 = element(get(get(self, NM(150), SITE(147184)), NM(407), SITE(147185)), g_91069); if (t230763.none()) goto L230761; element(t230763, 0.0); }); L230761: t230762; }); truthy(t230768) ? t230768 : ({ Value t230765; t230765 = ({ const Value t230767 = ({ Value t230766 = get(get(self, NM(150), SITE(147186)), NM(407), SITE(147187)); element(t230766, element(G.ELSE_4213, g_91069)); }); if (t230767.none()) goto L230764; element(t230767, 0.0); }); L230764: t230765; }); }); double p_91072 = (truthy(({ const Value t230771 = c2_91071; !truthy(t230771) ? t230771 : ({ const Value t230769 = G.LOUD3_4216; ({ const Value t230770[] = {get(c2_91071, NM(1944), SITE(147188))}; invoke(t230769, NM(10), SITE(147189), t230770, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t230772 = self; invoke(t230772, NM(1250), SITE(147190), nullptr, uint32_t(0)); }), Value(p_91072), 0) ? TX(1481) : TX(1748));
}
// function 139443
Value w16111(const Call& c) { (void)c;     Value w_91087 = c[0]; 
return ({ const Value t230854 = regex(TX(13675), ""); ({ const Value t230855[] = {w_91087}; invoke(t230854, NM(196), SITE(147246), t230855, uint32_t(1)); }); });
}
// function 139496
Value w16131(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_91131 = c[0]; 
return ({ const Value t230963 = self; ({ const Value t230964[] = {k_91131}; invoke(t230963, NM(10), SITE(147345), t230964, uint32_t(1)); }); });
}
// constructor 139603
Value w16142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_91161 = c[0]; 
(void)({ const Value t230999 = (truthy(el2_91161) ? ({ const Value t230998[] = {el2_91161, null, null}; construct(G.Surface_130, t230998, uint32_t(3)); }) : null); set(self, NM(64), t230999, SITE(147363)); t230999; });
(void)({ const Value t231000 = construct(G.Scene3_4058, nullptr, uint32_t(0)); set(self, NM(2141), t231000, SITE(147364)); t231000; });
(void)({ Value t231003 = get(self, NM(2141), SITE(147367)); ({ const bool t231002 = ({ const bool t231001 = true; set(get(self, NM(2141), SITE(147365)), NM(1179), Value(t231001), SITE(147366)); t231001; }); set(t231003, NM(851), Value(t231002), SITE(147368)); t231002; }); });
(void)({ const Value t231004 = made(SHAPE(2100), {Value(function(w16143, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(150), t231004, SITE(147369)); t231004; });
(void)({ const double t231005 = 0.0; set(self, NM(1039), Value(t231005), SITE(147370)); t231005; });
(void)({ const double t231014 = ({ const double t231013 = ({ const double t231012 = ({ const double t231011 = ({ const double t231010 = ({ const double t231009 = ({ const double t231008 = ({ const double t231007 = ({ const double t231006 = 0.0; set(self, NM(3491), Value(t231006), SITE(147371)); t231006; }); set(self, NM(544), Value(t231007), SITE(147372)); t231007; }); set(self, NM(288), Value(t231008), SITE(147373)); t231008; }); set(self, NM(2052), Value(t231009), SITE(147374)); t231009; }); set(self, NM(470), Value(t231010), SITE(147375)); t231010; }); set(self, NM(1180), Value(t231011), SITE(147376)); t231011; }); set(self, NM(105), Value(t231012), SITE(147377)); t231012; }); set(self, NM(2601), Value(t231013), SITE(147378)); t231013; }); set(self, NM(6), Value(t231014), SITE(147379)); t231014; });
(void)({ const Value t231015 = Value(array()); set(self, NM(2088), t231015, SITE(147380)); t231015; });
(void)({ const Value t231016 = Value(array()); set(self, NM(1252), t231016, SITE(147381)); t231016; });
(void)({ const Value t231018 = ({ const Value t231017[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_132, t231017, uint32_t(3)); }); set(self, NM(737), t231018, SITE(147382)); t231018; });
(void)({ const Value t231019 = made(SHAPE(2223), {TX(931), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1638), t231019, SITE(147383)); t231019; });
return self;
}
// one7 140314
Value w16191(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_91467 = c.fn->held_()[0]; const Value X_91458 = c.fn->held_()[1]; const Value o_91466 = c.fn->held_()[2]; const Value g_91459 = c.fn->held_()[3]; const Value k_91457 = c.fn->held_()[4]; const Value x_91456 = c.fn->held_()[5];  Value a2_91469 = c[0]; Value ya_91470 = c[1]; Value b_91471 = c[2]; Value far6_91472 = c[3]; 
double way2_91473 = (Jsign((num(a2_91469) - num(b_91471))) * num(u_91467)); double L2_91474 = Jhypot((num(a2_91469) - num(b_91471)), num(ya_91470)); double sag_91475 = ((way2_91473 < 0.0) ? std::sqrt(((0.375 * L2_91474) * (0.0015 - way2_91473))) : (0.024 * std::exp(((-way2_91473) * 90.0)))); Value tight2_91476 = ({ const Value t231973[] = {Value((way2_91473 / 0.05))}; call(G.clamp22_4218, undefined, t231973, uint32_t(1)); }); double hum2_91477 = ({ double t231975 = (num(tight2_91476) * 0.8); (t231975 * std::sin(({ double t231974 = (num(get(self, NM(105), SITE(148234))) * 173.0); (t231974 + (num(b_91471) * 9.0)); }))); }); Value xa_91478 = ({ const Value t231976[] = {add(a2_91469, o_91466)}; call(X_91458, undefined, t231976, uint32_t(1)); }); double y02_91479 = (num(g_91459) - (num(ya_91470) * num(k_91457))); Value xb_91480 = ({ const Value t231977[] = {b_91471}; call(X_91458, undefined, t231977, uint32_t(1)); }); double mx_91481 = (num(add(xa_91478, xb_91480)) / 2.0); double my_91482 = ({ Value t231979 = add(g_91459, Value(1.2)); Jmin(num(t231979), (({ double t231978 = (num(add(Value(y02_91479), g_91459)) / 2.0); (t231978 + ((2.0 * sag_91475) * num(k_91457))); }) + hum2_91477)); }); double q2_91483 = (((way2_91473 < 0.0) && less(Value(my_91482), g_91459, 1)) ? 1.1 : 1.0);
for (Walk t231980(listed({listed({TX(13719), Value((truthy(far6_91472) ? 2.4 : 3.2))}), listed({(truthy(far6_91472) ? TX(13720) : (less(tight2_91476, Value(0.5), 1) ? TX(13721) : TX(13722))), Value(((truthy(far6_91472) ? 1.2 : 1.8) * q2_91483))})})); t231980.next();) { const Value t231981 = listOf(t231980.now()); Value c2_91488 = element(t231981, 0.0); Value l_91489 = element(t231981, 1.0);
{
(void)({ const Value t231982 = c2_91488; set(x_91456, NM(140), t231982, SITE(148235)); t231982; });
(void)({ const Value t231983 = l_91489; set(x_91456, NM(144), t231983, SITE(148236)); t231983; });
(void)({ const Value t231984 = x_91456; invoke(t231984, NM(141), SITE(148237), nullptr, uint32_t(0)); });
(void)({ const Value t231985 = x_91456; ({ const Value t231986[] = {xa_91478, Value(y02_91479)}; invoke(t231985, NM(148), SITE(148238), t231986, uint32_t(2)); }); });
(void)({ const Value t231987 = x_91456; ({ const Value t231988[] = {Value(mx_91481), Value(my_91482), xb_91480, Value((num(g_91459) - 1.5))}; invoke(t231987, NM(329), SITE(148239), t231988, uint32_t(4)); }); });
(void)({ const Value t231989 = x_91456; invoke(t231989, NM(145), SITE(148240), nullptr, uint32_t(0)); });
}
}
if (truthy(far6_91472)) {
return undefined;
}
double f3_91484 = 0.7; double h4_91485 = (1.0 - f3_91484); double rx_91486 = ({ double t231990 = (((h4_91485 * h4_91485) * num(xa_91478)) + (((2.0 * h4_91485) * f3_91484) * mx_91481)); (t231990 + ((f3_91484 * f3_91484) * num(xb_91480))); }); double ry_91487 = ((((h4_91485 * h4_91485) * y02_91479) + (((2.0 * h4_91485) * f3_91484) * my_91482)) + ((f3_91484 * f3_91484) * (num(g_91459) - 1.5)));
(void)({ const Value t231991 = x_91456; invoke(t231991, NM(54), SITE(148241), nullptr, uint32_t(0)); });
(void)({ const Value t231992 = x_91456; ({ const Value t231993[] = {Value(rx_91486), Value(ry_91487)}; invoke(t231992, NM(165), SITE(148242), t231993, uint32_t(2)); }); });
(void)({ const Value t231994 = x_91456; ({ const Value t231995[] = {Value(({ double t231997 = ((h4_91485 * (my_91482 - y02_91479)) + (f3_91484 * ((num(g_91459) - 1.5) - my_91482))); std::atan2(t231997, ({ double t231996 = (h4_91485 * (mx_91481 - num(xa_91478))); (t231996 + (f3_91484 * (num(xb_91480) - mx_91481))); })); }))}; invoke(t231994, NM(531), SITE(148243), t231995, uint32_t(1)); }); });
(void)({ const Value t231998 = TX(13317); set(x_91456, NM(49), t231998, SITE(148244)); t231998; });
(void)({ const Value t231999 = G.INK8_4221; set(x_91456, NM(140), t231999, SITE(148245)); t231999; });
(void)({ const double t232000 = 0.7; set(x_91456, NM(144), Value(t232000), SITE(148246)); t232000; });
(void)({ const Value t232001 = x_91456; invoke(t232001, NM(141), SITE(148247), nullptr, uint32_t(0)); });
(void)({ const Value t232002 = x_91456; ({ const Value t232003[] = {Value(((-0.08) * num(k_91457))), Value(((-0.055) * num(k_91457))), Value((0.16 * num(k_91457))), Value((0.1 * num(k_91457)))}; invoke(t232002, NM(235), SITE(148248), t232003, uint32_t(4)); }); });
(void)({ const Value t232004 = x_91456; invoke(t232004, NM(143), SITE(148249), nullptr, uint32_t(0)); });
(void)({ const Value t232005 = x_91456; invoke(t232005, NM(145), SITE(148250), nullptr, uint32_t(0)); });
(void)({ const Value t232006 = x_91456; invoke(t232006, NM(61), SITE(148251), nullptr, uint32_t(0)); });
(void)({ const Value t232007 = TX(13706); set(x_91456, NM(140), t232007, SITE(148252)); t232007; });
(void)({ const double t232008 = 1.4; set(x_91456, NM(144), Value(t232008), SITE(148253)); t232008; });
(void)({ const Value t232009 = x_91456; invoke(t232009, NM(141), SITE(148254), nullptr, uint32_t(0)); });
(void)({ const Value t232010 = x_91456; ({ const Value t232011[] = {xb_91480, Value((num(g_91459) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_91457)))), Value(M_PI), Value(G.TAU64_4219)}; invoke(t232010, NM(158), SITE(148255), t232011, uint32_t(5)); }); });
(void)({ const Value t232012 = x_91456; invoke(t232012, NM(145), SITE(148256), nullptr, uint32_t(0)); });
return undefined;
}
// dirt 140871
Value w16223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_91667 = ({ Value t232680 = G.SITES_3136; element(t232680, ({ const Value t232679 = get(self, NM(3582), SITE(148802)); truthy(t232679) ? t232679 : ({ Value t232678 = G.LANDS2_3137; element(t232678, ({ const Value t232677 = get(get(self, NM(3332), SITE(148803)), NM(1), SITE(148804)); !t232677.none() ? t232677 : ({ Value t232674; t232674 = ({ const Value t232676 = ({ const Value t232675 = get(get(self, NM(3332), SITE(148805)), NM(101), SITE(148806)); if (t232675.none()) goto L232673; get(t232675, NM(63), SITE(148807)); }); if (t232676.none()) goto L232673; get(t232676, NM(1), SITE(148808)); }); L232673: t232674; }); })); }); })); });
return (truthy(({ Value t232685; t232685 = ({ const Value t232686 = S37_91667; if (t232686.none()) goto L232684; get(t232686, NM(20), SITE(148811)); }); L232684: t232685; })) ? ({ const Value t232682 = ({ const Value t232681[] = {get(S37_91667, NM(263), SITE(148809))}; call(G.css_1467, undefined, t232681, uint32_t(1)); }); ({ const Value t232683[] = {regex(TX(13739), ""), Value(function(w16224, "", 4, {}, 2))}; invoke(t232682, NM(1515), SITE(148810), t232683, uint32_t(2)); }); }) : null);
}
// rumble 143068
Value w16472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_92754 = c[0]; Value t235742 = c[1]; if (t235742.undef()) t235742 = Value(0.7); Value strong_92755 = t235742; Value t235743 = c[2]; if (t235743.undef()) t235743 = Value(0.5); Value weak2_92756 = t235743; 
if (!truthy(get(self, NM(81), SITE(152063)))) {
return undefined;
}
Value p_92757 = ({ const Value t235744 = self; invoke(t235744, NM(332), SITE(152064), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t235747; t235747 = ({ const Value t235752 = ({ const Value t235749 = ({ const Value t235748 = p_92757; if (t235748.none()) goto L235746; get(t235748, NM(3652), SITE(152065)); }); if (t235749.none()) goto L235746; const Value t235750 = get(t235749, NM(3653), SITE(152066)); if (t235750.none()) goto L235746; ({ const Value t235751[] = {TX(13877), made(SHAPE(2293), {Value(Jmin(1500.0, num(ms_92754))), strong_92755, weak2_92756})}; call(t235750, t235749, t235751, uint32_t(2)); }); }); if (t235752.none()) goto L235746; const Value t235753 = get(t235752, NM(2346), SITE(152067)); if (t235753.none()) goto L235746; ({ const Value t235754[] = {Value(function(w16473, "", 0, {}, 2))}; call(t235753, t235752, t235754, uint32_t(1)); }); }); L235746: t235747; });
}
 catch (Thrown& t235745) { (void)t235745; 
} }
return undefined;
}
// app 143109
Value w16476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t235768; t235768 = ({ const Value t235770 = ({ const Value t235769 = get(global(NM(1092), SITE(152078)), NM(2328), SITE(152079)); if (t235769.none()) goto L235767; get(t235769, NM(2329), SITE(152080)); }); if (t235770.none()) goto L235767; get(t235770, NM(3656), SITE(152081)); }); L235767: t235768; });
}
// between5 143819
Value w16504(const Call& c) { (void)c;     Value s2_92830 = c[0]; Value a2_92831 = c[1]; Value b_92832 = c[2]; 
return add(a2_92831, Value(({ double t235940 = (num(b_92832) - num(a2_92831)); (t235940 * f4648(s2_92830)); })));
}
// carName 143912
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value i_92858 = c[0]; 
return ({ const Value t235956 = ({ Value t235954; t235954 = ({ const Value t235955 = element(G.T3_4349, i_92858); if (t235955.none()) goto L235953; get(t235955, NM(18), SITE(152221)); }); L235953: t235954; }); truthy(t235956) ? t235956 : add(TX(13883), i_92858); });
}
// SATURDAY 143977
Value w16524(const Call& c) { (void)c;     Value w_92879 = c[0]; 
return ((Jmod(num(w_92879), 2.0) == 0.0) ? ((equal(w_92879, Value(8.0)) || equal(w_92879, Value(16.0))) ? listed({TX(518), TX(3036)}) : listed({TX(518)})) : ({ const Value t236006 = element(made(SHAPE(2297), {listed({TX(2949)}), listed({TX(2820)}), listed({TX(2949), TX(2409)}), listed({TX(2949), TX(2820)}), listed({TX(2949)}), listed({TX(2958), TX(2820)}), listed({TX(2949)}), listed({TX(2949), TX(2820), TX(2409)}), listed({TX(2949), TX(3059)}), listed({TX(3010), TX(2958)})}), w_92879); truthy(t236006) ? t236006 : listed({TX(2949)}); }));
}
// odoCurve 144091
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value i_92911 = c[0]; Value km_92912 = c[1]; 
Value c2_92913 = element(G.CARS4_4344, i_92911); double f3_92914 = (less(get(c2_92913, NM(374), SITE(152288)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_92914 + ((1.0 - f3_92914) * std::exp(({ double t236055 = (-num(km_92912)); (t236055 / num(({ const Value t236054 = ({ Value t236053 = made(SHAPE(2300), {Value(900000.0), Value(40000.0)}); element(t236053, get(c2_92913, NM(9), SITE(152289))); }); truthy(t236054) ? t236054 : Value(100000.0); }))); })))));
}
// function 144284
Value w16604(const Call& c) { (void)c;   const Value s2_93024 = c.fn->held_()[0]; const Value car3_93025 = c.fn->held_()[1]; const Value x_93026 = c.fn->held_()[2];  Value h4_93029 = c[0]; 
return f4737(s2_93024, car3_93025, get(x_93026, NM(166), SITE(152450)), h4_93029);
}
// title 144661
Value w16636(const Call& c) { (void)c;     Value r_93085 = c[0]; 
return glue({get(r_93085, NM(97), SITE(152538)), TX(13919)});
}
// testdrive 144825
Value w16720(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93149 = c[0]; Value id_93150 = c[1]; 
(void)({ const Value t236508[] = {s2_93149}; call(G.free2_4494, undefined, t236508, uint32_t(1)); });
Value l_93151 = ({ const Value t236509 = get(s2_93149, NM(1691), SITE(152635)); ({ const Value t236510[] = {Value(function(w16721, "", 1, {id_93150}, 2))}; invoke(t236509, NM(332), SITE(152636), t236510, uint32_t(1)); }); });
(void)({ const Value t236511[] = {({ const Value t236512 = l_93151; !truthy(t236512) ? t236512 : Value(!truthy(get(l_93151, NM(1985), SITE(152637)))); }), TX(13966)}; call(G.need2_4493, undefined, t236511, uint32_t(2)); });
(void)({ const Value t236513[] = {s2_93149}; call(G.evening_4495, undefined, t236513, uint32_t(1)); });
(void)({ const Value t236514 = G.A2_4497; ({ const Value t236515[] = {s2_93149, id_93150}; invoke(t236514, NM(1896), SITE(152638), t236515, uint32_t(2)); }); });
(void)({ const bool t236516 = true; set(l_93151, NM(1985), Value(t236516), SITE(152639)); t236516; });
(void)({ const Value t236524 = ({ Arr* t236517 = array(1); spread(t236517, ({ const Value t236518[] = {({ Arr* t236519 = array(2); spread(t236519, get(l_93151, NM(1821), SITE(152640))); spread(t236519, ({ const Value t236522 = ({ const Value t236520 = get(get(l_93151, NM(910), SITE(152641)), NM(1838), SITE(152642)); ({ const Value t236521[] = {Value(function(w16722, "", 1, {}, 2))}; invoke(t236520, NM(4), SITE(152643), t236521, uint32_t(1)); }); }); ({ const Value t236523[] = {Value(function(w16723, "", 1, {}, 2))}; invoke(t236522, NM(41), SITE(152644), t236523, uint32_t(1)); }); })); Value{t236519}; })}; construct(global(NM(433), SITE(152645)), t236518, uint32_t(1)); })); Value{t236517}; }); set(l_93151, NM(1821), t236524, SITE(152646)); t236524; });
return undefined;
}
// price 145577
Value w16801(const Call& c) { (void)c;      
return Value(750.0);
}
// loanSizes 145588
Value w16815(const Call& c) { (void)c;     Value s2_93422 = c[0]; 
return ({ const Value t237656 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t237657[] = {Value(function(w16816, "", 1, {s2_93422}, 2))}; invoke(t237656, NM(4), SITE(153506), t237657, uint32_t(1)); }); });
}
// function 146738
Value w16925(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93658 = c[0]; 
return ({ const Value t238487[] = {c3_93658}; call(G.winterCar_4538, undefined, t238487, uint32_t(1)); });
}
// function 146791
Value w16967(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93728 = c.fn->held_()[0];  Value k_93731 = c[0]; 
return ({ const Value t238856 = ({ const Value t238853[] = {k_93731}; call(G.forNew_4416, undefined, t238853, uint32_t(1)); }); !truthy(t238856) ? t238856 : Value(({ Value t238855 = get(element(G.CARS4_4344, k_93731), NM(1874), SITE(154746)); less(t238855, ({ const Value t238854[] = {s2_93728}; call(G.tier_4476, undefined, t238854, uint32_t(1)); }), 2); })); });
}
// LIVE 147821
Value w17113(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4600;
}
// function 149578
Value w17374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94701 = c[0]; 
const Value t241440 = c2_94701; needObject(t241440); Value P14_94702 = get(t241440, NM(614), SITE(157233)); Value r_94703 = ({ const Value t241441[] = {TX(2730), Value((num(get(P14_94702, NM(37), SITE(157234))) - 0.5))}; construct(G.Way2_4614, t241441, uint32_t(2)); }); Value h4_94704 = ({ const Value t241442[] = {TX(2731), get(P14_94702, NM(426), SITE(157235))}; construct(G.Way2_4614, t241442, uint32_t(2)); }); Value has8_94705 = made(SHAPE(101), {TX(242), TX(3992)});
(void)({ const Value t241445 = ({ const Value t241443 = r_94703; ({ const Value t241444[] = {Value((num(get(P14_94702, NM(426), SITE(157236))) - 0.72)), Value(1.0), has8_94705}; invoke(t241443, NM(898), SITE(157237), t241444, uint32_t(3)); }); }); ({ const Value t241446[] = {Value(1.0)}; invoke(t241445, NM(625), SITE(157238), t241446, uint32_t(1)); }); });
Value t0_94706 = get(r_94703, NM(104), SITE(157239));
(void)({ const Value t241453 = ({ const Value t241451 = ({ const Value t241449 = ({ const Value t241447 = r_94703; ({ const Value t241448[] = {TX(909), Value(3.4), has8_94705}; invoke(t241447, NM(902), SITE(157240), t241448, uint32_t(3)); }); }); ({ const Value t241450[] = {TX(782), Value(1.8)}; invoke(t241449, NM(902), SITE(157241), t241450, uint32_t(2)); }); }); ({ const Value t241452[] = {Value((num(get(P14_94702, NM(37), SITE(157242))) - 0.5)), Value(1.1), made(SHAPE(98), {TX(3683)})}; invoke(t241451, NM(898), SITE(157243), t241452, uint32_t(3)); }); }); ({ const Value t241454[] = {Value(1.0)}; invoke(t241453, NM(65), SITE(157244), t241454, uint32_t(1)); }); });
(void)({ const Value t241467 = ({ const Value t241465 = ({ const Value t241463 = ({ const Value t241461 = ({ const Value t241459 = ({ const Value t241457 = ({ const Value t241455 = h4_94704; ({ const Value t241456[] = {Value((num(t0_94706) - 0.3))}; invoke(t241455, NM(915), SITE(157245), t241456, uint32_t(1)); }); }); ({ const Value t241458[] = {Value((-1.0))}; invoke(t241457, NM(625), SITE(157246), t241458, uint32_t(1)); }); }); ({ const Value t241460[] = {TX(931), Value(3.4)}; invoke(t241459, NM(902), SITE(157247), t241460, uint32_t(2)); }); }); ({ const Value t241462[] = {TX(909), Value(2.4), has8_94705}; invoke(t241461, NM(902), SITE(157248), t241462, uint32_t(3)); }); }); ({ const Value t241464[] = {Value(1.0)}; invoke(t241463, NM(625), SITE(157249), t241464, uint32_t(1)); }); }); ({ const Value t241466[] = {TX(752), Value(1.4)}; invoke(t241465, NM(902), SITE(157250), t241466, uint32_t(2)); }); }); invoke(t241467, NM(65), SITE(157251), nullptr, uint32_t(0)); });
return made(SHAPE(2427), {add(({ const Value t241468[] = {r_94703, h4_94704}; call(G.longest_4615, undefined, t241468, uint32_t(2)); }), Value(0.3)), TX(14836), listed({listed({add(t0_94706, Value(0.3)), TX(2730), TX(14837)}), listed({add(t0_94706, Value(3.6)), TX(2731), TX(14838)})}), Value(array()), Value(function(w17375, "at", 1, {h4_94704, r_94703}, 2))});
}
// function 150026
Value w17442(const Call& c) { (void)c;     Value c2_94742 = c[0]; 
double u_94743 = (Jmod(num(get(c2_94742, NM(104), SITE(157303))), 27.0) / 5.0); const Value t241539 = c2_94742; needObject(t241539); Value P14_94744 = get(t241539, NM(614), SITE(157304)); Value V3_94745 = get(t241539, NM(2101), SITE(157305)); Value X_94746 = get(t241539, NM(90), SITE(157306));
if (((u_94743 < 1.0) && !truthy(({ const Value t241540 = listed({TX(1950), TX(3093)}); ({ const Value t241541[] = {get(P14_94744, NM(909), SITE(157307))}; invoke(t241540, NM(249), SITE(157308), t241541, uint32_t(1)); }); })))) {
{
double L2_94747 = ({ Value t241542 = get(P14_94744, NM(272), SITE(157309)); (num(t241542) - num(get(P14_94744, NM(37), SITE(157310)))); });
(void)({ const Value t241543 = get(c2_94742, NM(0), SITE(157311)); invoke(t241543, NM(54), SITE(157312), nullptr, uint32_t(0)); });
(void)({ const Value t241544 = get(c2_94742, NM(0), SITE(157313)); invoke(t241544, NM(141), SITE(157314), nullptr, uint32_t(0)); });
Value z0_94748 = ({ const Value t241545[] = {Value(({ Value t241546 = element(get(P14_94744, NM(423), SITE(157315)), 0.0); (num(t241546) - (equal(get(P14_94744, NM(909), SITE(157316)), TX(1781)) ? 0.6 : 0.4)); }))}; call(X_94746, undefined, t241545, uint32_t(1)); }); Value bin_94749 = ({ const Value t241548 = get(get(P14_94744, NM(6), SITE(157317)), NM(3057), SITE(157318)); !truthy(t241548) ? t241548 : Value(Jmin(num(z0_94748), num(({ const Value t241547[] = {Value((num(get(get(get(P14_94744, NM(6), SITE(157319)), NM(3057), SITE(157320)), NM(0), SITE(157321))) - 0.04))}; call(X_94746, undefined, t241547, uint32_t(1)); })))); });
(void)({ const Value t241549 = get(c2_94742, NM(0), SITE(157322)); ({ const Value t241550[] = {Value(0.0), Value(0.0), ({ const Value t241551 = bin_94749; !t241551.none() ? t241551 : z0_94748; }), get(V3_94745, NM(67), SITE(157323))}; invoke(t241549, NM(235), SITE(157324), t241550, uint32_t(4)); }); });
if (truthy(({ const Value t241552 = bin_94749; !truthy(t241552) ? t241552 : Value(less(z0_94748, bin_94749, 1)); }))) {
(void)({ const Value t241553 = get(c2_94742, NM(0), SITE(157325)); ({ const Value t241554[] = {bin_94749, Value(0.0), Value((num(z0_94748) - num(bin_94749))), Value(({ Value t241555 = get(V3_94745, NM(67), SITE(157326)); (num(t241555) - (1.1 * num(get(V3_94745, NM(117), SITE(157327))))); }))}; invoke(t241553, NM(235), SITE(157328), t241554, uint32_t(4)); }); });
}
if (truthy(({ const Value t241556 = get(P14_94744, NM(2113), SITE(157329)); !truthy(t241556) ? t241556 : Value(!equal(get(P14_94744, NM(909), SITE(157330)), TX(1781))); }))) {
(void)({ const Value t241557 = get(c2_94742, NM(0), SITE(157331)); ({ const Value t241558[] = {({ const Value t241559[] = {add(element(get(P14_94744, NM(423), SITE(157332)), 1.0), Value(0.4))}; call(X_94746, undefined, t241559, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t241562 = ({ const Value t241560[] = {Value((num(get(P14_94744, NM(2113), SITE(157333))) - 0.12))}; call(X_94746, undefined, t241560, uint32_t(1)); }); (num(t241562) - num(({ const Value t241561[] = {add(element(get(P14_94744, NM(423), SITE(157334)), 1.0), Value(0.4))}; call(X_94746, undefined, t241561, uint32_t(1)); }))); }))), get(V3_94745, NM(67), SITE(157335))}; invoke(t241557, NM(235), SITE(157336), t241558, uint32_t(4)); }); });
}
(void)({ const Value t241563 = get(c2_94742, NM(0), SITE(157337)); invoke(t241563, NM(262), SITE(157338), nullptr, uint32_t(0)); });
(void)({ const Value t241564 = get(c2_94742, NM(584), SITE(157339)); ({ const Value t241565[] = {({ const Value t241566[] = {Value(0.0)}; call(X_94746, undefined, t241566, uint32_t(1)); }), Value(({ Value t241567 = get(V3_94745, NM(67), SITE(157340)); (num(t241567) - (0.55 * num(get(V3_94745, NM(117), SITE(157341))))); })), Value(function(w17443, "", 1, {c2_94742, P14_94744, Value(L2_94747), Value(u_94743)}, 2))}; invoke(t241564, NM(6), SITE(157342), t241565, uint32_t(3)); }); });
(void)({ const Value t241568 = TX(1433); set(get(c2_94742, NM(0), SITE(157343)), NM(49), t241568, SITE(157344)); t241568; });
(void)({ const Value t241569 = get(c2_94742, NM(0), SITE(157345)); invoke(t241569, NM(61), SITE(157346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// talk 150986
Value w17553(const Call& c) { (void)c;     Value a2_95041 = c[0]; 
return ({ Obj* t242431 = object(3); copyInto(t242431, a2_95041); t242431->put(NM(213), ({ const Value t242434 = ({ const Value t242432 = get(a2_95041, NM(213), SITE(158008)); ({ const Value t242433[] = {Value(function(w17554, "", 1, {}, 2))}; invoke(t242432, NM(4), SITE(158009), t242433, uint32_t(1)); }); }); ({ const Value t242435[] = {Value(function(w17555, "", 1, {}, 2))}; invoke(t242434, NM(41), SITE(158010), t242435, uint32_t(1)); }); })); t242431->put(NM(6), Value(function(w17556, "at", 1, {a2_95041}, 2))); Value{t242431}; });
}
// function 151355
Value w17628(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95223 = c[0]; 
for (Walk t243006(listed({Value(0.0), Value(0.42)})); t243006.next();) { Value a2_95224 = t243006.now();
{
(void)({ const Value t243007 = p3_95223; ({ const Value t243008[] = {a2_95224, Value((0.62 - (num(a2_95224) * 0.5))), Value(0.33), Value(0.0), TX(1618), Value(0.02)}; invoke(t243007, NM(94), SITE(158352), t243008, uint32_t(6)); }); });
{ double n3_95225 = 0.0;
for (; (n3_95225 < 9.0); (n3_95225 = (n3_95225 + 1.0))) {
(void)({ const Value t243010 = p3_95223; ({ const Value t243011[] = {listed({listed({a2_95224, Value((0.62 - (num(a2_95224) * 0.5)))}), listed({add(a2_95224, Value((std::cos((({ double t243012 = n3_95225; (t243012 * num(G.TAU73_4771)); }) / 9.0)) * 0.33))), Value(({ double t243014 = (0.62 - (num(a2_95224) * 0.5)); (t243014 + (std::sin((({ double t243013 = n3_95225; (t243013 * num(G.TAU73_4771)); }) / 9.0)) * 0.33)); }))})}), TX(15029), Value(0.005)}; invoke(t243010, NM(168), SITE(158353), t243011, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 151593
Value w17666(const Call& c) { (void)c;     Value c2_95337 = c[0]; 
{ double n3_95338 = 0.0;
for (; (n3_95338 < 4.0); (n3_95338 = (n3_95338 + 1.0))) {
{
double a2_95339 = (num(({ Value t243330 = get(get(c2_95337, NM(614), SITE(158560)), NM(37), SITE(158561)); add(t243330, Value(({ double t243329 = ({ double t243327 = (num(get(c2_95337, NM(104), SITE(158562))) * 0.12); (t243327 + (n3_95338 * 2.3)); }); Jmod(t243329, (({ Value t243328 = get(get(c2_95337, NM(614), SITE(158563)), NM(272), SITE(158564)); (num(t243328) - num(get(get(c2_95337, NM(614), SITE(158565)), NM(37), SITE(158566)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t243331 = get(c2_95337, NM(584), SITE(158567)); ({ const Value t243332[] = {({ const Value t243333 = c2_95337; ({ const Value t243334[] = {Value(a2_95339)}; invoke(t243333, NM(90), SITE(158568), t243334, uint32_t(1)); }); }), Value(({ Value t243335 = get(get(c2_95337, NM(2101), SITE(158569)), NM(33), SITE(158570)); (num(t243335) - (0.25 * num(get(get(c2_95337, NM(2101), SITE(158571)), NM(117), SITE(158572))))); })), Value(function(w17667, "", 1, {}, 2))}; invoke(t243331, NM(6), SITE(158573), t243332, uint32_t(3)); }); });
}
} }
return undefined;
}
// play 151680
Value w17689(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95408 = c.fn->held_()[0];  Value c2_95409 = c[0]; 
const Value t243503 = c2_95409; needObject(t243503); Value P14_95410 = get(t243503, NM(614), SITE(158647)); Value G15_95411 = get(t243503, NM(404), SITE(158648)); Value v_95412 = ({ const Value t243504[] = {d_95408}; call(G.kin2_4777, undefined, t243504, uint32_t(1)); }); Value who4_95413 = (truthy(v_95412) ? TX(2639) : TX(2620)); double a2_95414 = ({ Value t243505 = add(get(P14_95410, NM(108), SITE(158649)), Value(0.35)); Jmin(num(t243505), (num(get(P14_95410, NM(272), SITE(158650))) - 2.0)); }); Value y_95415 = ({ const Value t243506[] = {TX(2726), Value((a2_95414 + 0.9))}; construct(G.Way2_4614, t243506, uint32_t(2)); }); Value z_95416 = ({ const Value t243507[] = {who4_95413, add(get(P14_95410, NM(272), SITE(158651)), Value(0.5))}; construct(G.Way2_4614, t243507, uint32_t(2)); });
(void)({ const Value t243508 = y_95415; ({ const Value t243509[] = {Value((-1.0))}; invoke(t243508, NM(625), SITE(158652), t243509, uint32_t(1)); }); });
Value L2_95417 = (truthy(v_95412) ? listed({TX(4110), TX(4113), TX(4118)}) : listed({TX(4115)}));
(void)({ const Value t243520 = ({ const Value t243518 = ({ const Value t243516 = ({ const Value t243514 = ({ const Value t243512 = ({ const Value t243510 = z_95416; ({ const Value t243511[] = {Value((a2_95414 + 1.5)), Value(1.6)}; invoke(t243510, NM(898), SITE(158653), t243511, uint32_t(2)); }); }); ({ const Value t243513[] = {Value((-1.0))}; invoke(t243512, NM(625), SITE(158654), t243513, uint32_t(1)); }); }); ({ const Value t243515[] = {TX(48), Value((truthy(v_95412) ? 3.4 : 4.2))}; invoke(t243514, NM(902), SITE(158655), t243515, uint32_t(2)); }); }); ({ const Value t243517[] = {(truthy(v_95412) ? TX(782) : TX(459)), Value(3.0)}; invoke(t243516, NM(902), SITE(158656), t243517, uint32_t(2)); }); }); ({ const Value t243519[] = {TX(806), Value(3.4)}; invoke(t243518, NM(902), SITE(158657), t243519, uint32_t(2)); }); }); invoke(t243520, NM(65), SITE(158658), nullptr, uint32_t(0)); });
Value out8_95418 = ({ const Value t243521[] = {TX(2726), Value((a2_95414 + 0.45))}; construct(G.Way2_4614, t243521, uint32_t(2)); });
(void)({ const Value t243530 = ({ const Value t243528 = ({ const Value t243526 = ({ const Value t243524 = ({ const Value t243522 = out8_95418; ({ const Value t243523[] = {Value(1.0)}; invoke(t243522, NM(625), SITE(158659), t243523, uint32_t(1)); }); }); ({ const Value t243525[] = {TX(752), Value(4.4)}; invoke(t243524, NM(902), SITE(158660), t243525, uint32_t(2)); }); }); ({ const Value t243527[] = {TX(978), Value(3.0)}; invoke(t243526, NM(902), SITE(158661), t243527, uint32_t(2)); }); }); ({ const Value t243529[] = {TX(931), Value(5.0)}; invoke(t243528, NM(902), SITE(158662), t243529, uint32_t(2)); }); }); invoke(t243530, NM(65), SITE(158663), nullptr, uint32_t(0)); });
double len_95419 = (truthy(v_95412) ? 11.6 : 7.2);
return made(SHAPE(877), {Value(len_95419), Value(function(w17690, "view", 1, {Value(a2_95414)}, 2)), ({ const Value t243531 = L2_95417; ({ const Value t243532[] = {Value(function(w17691, "", 2, {who4_95413}, 2))}; invoke(t243531, NM(41), SITE(158664), t243532, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), Value(len_95419)})}), Value(function(w17692, "at", 1, {out8_95418, z_95416}, 2))});
}
// function 151688
Value w17691(const Call& c) { (void)c;   const Value who4_95413 = c.fn->held_()[0];  Value l_95421 = c[0]; Value n3_95422 = c[1]; 
return listed({Value((1.6 + (num(n3_95422) * 3.4))), who4_95413, l_95421});
}
// function 153330
Value w17828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95765 = c[0]; 
const Value t244148 = c2_95765; needObject(t244148); Value P14_95766 = get(t244148, NM(614), SITE(159114)); double x_95767 = (num(element(get(P14_95766, NM(226), SITE(159115)), 0.0)) - 0.25); Value w_95768 = ({ const Value t244149[] = {TX(2730), get(P14_95766, NM(426), SITE(159116)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244149, uint32_t(3)); });
(void)({ const Value t244152 = ({ const Value t244150 = w_95768; ({ const Value t244151[] = {Value(x_95767), Value(1.15), made(SHAPE(98), {TX(616)})}; invoke(t244150, NM(898), SITE(159117), t244151, uint32_t(3)); }); }); ({ const Value t244153[] = {Value(1.0)}; invoke(t244152, NM(625), SITE(159118), t244153, uint32_t(1)); }); });
Value t0_95769 = get(w_95768, NM(104), SITE(159119));
(void)({ const Value t244160 = ({ const Value t244158 = ({ const Value t244156 = ({ const Value t244154 = w_95768; ({ const Value t244155[] = {TX(780), Value(1.8), made(SHAPE(2471), {Value(1.0)})}; invoke(t244154, NM(902), SITE(159120), t244155, uint32_t(3)); }); }); ({ const Value t244157[] = {TX(752), Value(2.6), made(SHAPE(98), {TX(616)})}; invoke(t244156, NM(902), SITE(159121), t244157, uint32_t(3)); }); }); ({ const Value t244159[] = {get(P14_95766, NM(426), SITE(159122)), Value(1.15), made(SHAPE(98), {TX(616)})}; invoke(t244158, NM(898), SITE(159123), t244159, uint32_t(3)); }); }); invoke(t244160, NM(65), SITE(159124), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95768, NM(104), SITE(159125)), listed({listed({add(t0_95769, Value(2.2)), TX(2730), TX(15139)})}), ({ const Value t244161 = listed({Value(0.462), Value(1.386)}); ({ const Value t244162[] = {Value(function(w17829, "", 1, {t0_95769}, 2))}; invoke(t244161, NM(41), SITE(159126), t244162, uint32_t(1)); }); }), Value(function(w17830, "at", 1, {w_95768, t0_95769, Value(x_95767)}, 2))});
}
// function 153442
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95862 = c[0]; 
const Value t244432 = c2_95862; needObject(t244432); Value P14_95863 = get(t244432, NM(614), SITE(159330)); Value g_95864 = ({ const Value t244433[] = {get(c2_95862, NM(890), SITE(159331)), Value((num(get(P14_95863, NM(37), SITE(159332))) - 0.5))}; construct(G.Way2_4614, t244433, uint32_t(2)); }); Value h4_95865 = ({ const Value t244434[] = {TX(2732), get(P14_95863, NM(426), SITE(159333))}; construct(G.Way2_4614, t244434, uint32_t(2)); }); Value a2_95866 = get(P14_95863, NM(3760), SITE(159334));
(void)({ const Value t244437 = ({ const Value t244435 = g_95864; ({ const Value t244436[] = {a2_95866, Value(1.35)}; invoke(t244435, NM(898), SITE(159335), t244436, uint32_t(2)); }); }); ({ const Value t244438[] = {Value(1.0)}; invoke(t244437, NM(625), SITE(159336), t244438, uint32_t(1)); }); });
Value t0_95867 = get(g_95864, NM(104), SITE(159337));
(void)({ const Value t244447 = ({ const Value t244445 = ({ const Value t244443 = ({ const Value t244441 = ({ const Value t244439 = g_95864; ({ const Value t244440[] = {TX(48), Value(3.0)}; invoke(t244439, NM(902), SITE(159338), t244440, uint32_t(2)); }); }); ({ const Value t244442[] = {TX(916), Value(0.8)}; invoke(t244441, NM(902), SITE(159339), t244442, uint32_t(2)); }); }); ({ const Value t244444[] = {TX(737), Value(3.0)}; invoke(t244443, NM(902), SITE(159340), t244444, uint32_t(2)); }); }); ({ const Value t244446[] = {Value((num(get(P14_95863, NM(37), SITE(159341))) - 0.5)), Value(1.35)}; invoke(t244445, NM(898), SITE(159342), t244446, uint32_t(2)); }); }); ({ const Value t244448[] = {Value(1.0)}; invoke(t244447, NM(65), SITE(159343), t244448, uint32_t(1)); }); });
(void)({ const Value t244457 = ({ const Value t244455 = ({ const Value t244453 = ({ const Value t244451 = ({ const Value t244449 = h4_95865; ({ const Value t244450[] = {Value((num(t0_95867) - 0.3))}; invoke(t244449, NM(915), SITE(159344), t244450, uint32_t(1)); }); }); ({ const Value t244452[] = {Value((-1.0))}; invoke(t244451, NM(625), SITE(159345), t244452, uint32_t(1)); }); }); ({ const Value t244454[] = {TX(931), Value(3.0)}; invoke(t244453, NM(902), SITE(159346), t244454, uint32_t(2)); }); }); ({ const Value t244456[] = {TX(910), Value(4.2), made(SHAPE(101), {TX(4060), TX(409)})}; invoke(t244455, NM(902), SITE(159347), t244456, uint32_t(3)); }); }); invoke(t244457, NM(65), SITE(159348), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t244458[] = {g_95864, h4_95865}; call(G.long_4861, undefined, t244458, uint32_t(2)); }), listed({listed({add(t0_95867, Value(0.2)), TX(3092), TX(15132)}), listed({add(t0_95867, Value(3.2)), TX(2732), TX(15157)})}), Value(array()), Value(function(w17861, "at", 1, {h4_95865, g_95864}, 2))});
}
// function 153478
Value w17868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95893 = c[0]; 
const Value t244517 = c2_95893; needObject(t244517); Value P14_95894 = get(t244517, NM(614), SITE(159400)); Value x_95895 = add(get(get(get(P14_95894, NM(6), SITE(159401)), NM(613), SITE(159402)), NM(0), SITE(159403)), Value(0.5)); Value w_95896 = ({ const Value t244518[] = {TX(2732), get(P14_95894, NM(426), SITE(159404)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244518, uint32_t(3)); });
(void)({ const Value t244521 = ({ const Value t244519 = w_95896; ({ const Value t244520[] = {add(x_95895, Value(0.4)), Value(1.15), made(SHAPE(98), {TX(2829)})}; invoke(t244519, NM(898), SITE(159405), t244520, uint32_t(3)); }); }); ({ const Value t244522[] = {Value((-1.0))}; invoke(t244521, NM(625), SITE(159406), t244522, uint32_t(1)); }); });
Value t0_95897 = get(w_95896, NM(104), SITE(159407)); Value SHUT2_95898 = add(t0_95897, Value(1.9));
(void)({ const Value t244529 = ({ const Value t244527 = ({ const Value t244525 = ({ const Value t244523 = w_95896; ({ const Value t244524[] = {TX(778), Value(2.6)}; invoke(t244523, NM(902), SITE(159408), t244524, uint32_t(2)); }); }); ({ const Value t244526[] = {TX(676), Value(1.4)}; invoke(t244525, NM(902), SITE(159409), t244526, uint32_t(2)); }); }); ({ const Value t244528[] = {get(P14_95894, NM(426), SITE(159410)), Value(1.15)}; invoke(t244527, NM(898), SITE(159411), t244528, uint32_t(2)); }); }); invoke(t244529, NM(65), SITE(159412), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95896, NM(104), SITE(159413)), Value(array()), listed({listed({SHUT2_95898, TX(139), Value(0.0), Value(0.2)})}), Value(function(w17869, "at", 1, {w_95896, SHUT2_95898, t0_95897, x_95895}, 2))});
}
// function 153558
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value r_95955 = c[0]; 
return listed({r_95955, ({ const Value t244627 = get(element(G.OWN9_4812, r_95955), NM(3764), SITE(159498)); truthy(t244627) ? t244627 : Value(array()); })});
}
// db4 153883
Value w17937(const Call& c) { (void)c;     Value v_96049 = c[0]; 
return Value(Jpow(10.0, (num(v_96049) / 20.0)));
}
// function 156150
Value w18291(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_97094 = num(c.fn->held_()[0]); const Value car3_97090 = c.fn->held_()[1]; const double door4_97096 = num(c.fn->held_()[2]); const bool sat_97097 = truthy(c.fn->held_()[3]); const Value c2_97086 = c.fn->held_()[4];  Value x_97098 = c[0]; Value k_97099 = c[1]; 
double f3_97100 = Jmax(1.0, (52.0 / num(k_97099))); double K_97101 = (num(k_97099) * f3_97100);
(void)({ const Value t248069 = x_97098; ({ const Value t248070[] = {Value(0.0), Value(((-jolt_97094) * num(k_97099)))}; invoke(t248069, NM(165), SITE(162501), t248070, uint32_t(2)); }); });
(void)({ const Value t248071 = x_97098; ({ const Value t248072[] = {Value((1.0 / f3_97100)), Value((1.0 / f3_97100))}; invoke(t248071, NM(137), SITE(162502), t248072, uint32_t(2)); }); });
(void)({ const Value t248073 = car3_97090; ({ const Value t248074[] = {x_97098, made(SHAPE(2100), {Value(function(w18292, "X", 1, {Value(K_97101)}, 2)), Value(0.0), Value(K_97101), Value((60.0 * K_97101)), Value((12.0 * K_97101))}), made(SHAPE(2540), {({ const Value t248075[] = {Value(door4_97096)}; call(G.clamp46_4968, undefined, t248075, uint32_t(1)); }), Value(sat_97097), get(c2_97086, NM(81), SITE(162503))})}; invoke(t248073, NM(279), SITE(162504), t248074, uint32_t(3)); }); });
return undefined;
}
// function 157434
Value w18456(const Call& c) { (void)c;   const double w_97829 = num(c.fn->held_()[0]); const double h4_97830 = num(c.fn->held_()[1]); const Value col_97859 = c.fn->held_()[2]; const Value more7_97861 = c.fn->held_()[3];  Value p2_97863 = c[0]; 
(void)({ const Value t250065 = p2_97863; ({ const Value t250066[] = {Value(((-w_97829) / 2.0)), Value(((-h4_97830) / 2.0)), Value(w_97829), Value(h4_97830), col_97859, Value(1.0), Value(0.0), Value(0.001)}; invoke(t250065, NM(108), SITE(164079), t250066, uint32_t(8)); }); });
(void)({ Value t250068; t250068 = ({ const Value t250069 = more7_97861; if (t250069.none()) goto L250067; ({ const Value t250070[] = {p2_97863}; call(t250069, undefined, t250070, uint32_t(1)); }); }); L250067: t250068; });
return undefined;
}
// outside 158152
Value w18552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98175 = c[0]; 
const Value t250971 = self; needObject(t250971); Value k_98176 = get(t250971, NM(117), SITE(164720)); Value g_98177 = get(t250971, NM(201), SITE(164721)); Value t_98178 = get(t250971, NM(104), SITE(164722)); Value P14_98179 = get(t250971, NM(614), SITE(164723)); const Value t250972 = listOf(G.PANE2_5078); Value a2_98180 = element(t250972, 0.0); Value y02_98181 = element(t250972, 1.0); Value pw_98182 = element(t250972, 2.0); Value ph_98183 = element(t250972, 3.0); double X_98184 = Jround((num(a2_98180) * num(k_98176))); double Y_98185 = Jround(({ Value t250973 = get(self, NM(611), SITE(164724)); (num(t250973) - (num(add(y02_98181, ph_98183)) * num(k_98176))); })); Value w_98186 = get(get(self, NM(248), SITE(164725)), NM(51), SITE(164726)); Value h4_98187 = get(get(self, NM(248), SITE(164727)), NM(344), SITE(164728)); Value fall2_98188 = (truthy(({ const Value t250975 = get(self, NM(502), SITE(164729)); truthy(t250975) ? t250975 : Value(!truthy(get(self, NM(903), SITE(164730)))); })) ? Value(1.0) : ({ const Value t250974[] = {t_98178, Value(1.6), Value(7.6)}; call(G.st3_5052, undefined, t250974, uint32_t(3)); })); double X02_98189 = (X_98184 + (num(w_98186) / 2.0)); double Y02_98190 = ({ Value t250976 = add(Value(Y_98185), h4_98187); (num(t250976) - (G.DOWN3_5080 * num(g_98177))); }); Value live3_98191 = get(self, NM(903), SITE(164731));
(void)({ const Value t250977 = x_98175; invoke(t250977, NM(54), SITE(164732), nullptr, uint32_t(0)); });
(void)({ const Value t250978 = x_98175; invoke(t250978, NM(141), SITE(164733), nullptr, uint32_t(0)); });
(void)({ const Value t250979 = x_98175; ({ const Value t250980[] = {Value(X_98184), Value(Y_98185), w_98186, h4_98187}; invoke(t250979, NM(235), SITE(164734), t250980, uint32_t(4)); }); });
(void)({ const Value t250981 = x_98175; invoke(t250981, NM(262), SITE(164735), nullptr, uint32_t(0)); });
(void)({ const Value t250982 = x_98175; ({ const Value t250983[] = {get(self, NM(248), SITE(164736)), Value(X_98184), Value(Y_98185)}; invoke(t250982, NM(164), SITE(164737), t250983, uint32_t(3)); }); });
(void)({ const Value t250984 = fall2_98188; set(x_98175, NM(163), t250984, SITE(164738)); t250984; });
(void)({ const Value t250985 = x_98175; ({ const Value t250986[] = {get(self, NM(209), SITE(164739)), Value(X_98184), Value(Y_98185)}; invoke(t250985, NM(164), SITE(164740), t250986, uint32_t(3)); }); });
(void)({ const double t250987 = 1.0; set(x_98175, NM(163), Value(t250987), SITE(164741)); t250987; });
double n3_98192 = 6.0; double W8_98193 = (std::ceil((num(w_98186) / n3_98192)) + 3.0); double H6_98194 = (std::ceil((num(h4_98187) / n3_98192)) + 3.0); Value m3_98195 = ({ const Value t250989 = self; Value t250988 = get(t250989, NM(189), SITE(164742)); if (!truthy(t250988)) { t250988 = ({ const Value t250990 = global(NM(31), SITE(164744)); ({ const Value t250991[] = {TX(310)}; invoke(t250990, NM(604), SITE(164745), t250991, uint32_t(1)); }); }); set(t250989, NM(189), t250988, SITE(164743)); } t250988; });
if ((!equal(get(m3_98195, NM(51), SITE(164746)), Value(W8_98193)) || !equal(get(m3_98195, NM(344), SITE(164747)), Value(H6_98194)))) {
{
(void)({ const double t250992 = W8_98193; set(m3_98195, NM(51), Value(t250992), SITE(164748)); t250992; });
(void)({ const double t250993 = H6_98194; set(m3_98195, NM(344), Value(t250993), SITE(164749)); t250993; });
}
}
Value y_98196 = ({ const Value t250994 = m3_98195; ({ const Value t250995[] = {TX(311)}; invoke(t250994, NM(605), SITE(164750), t250995, uint32_t(1)); }); }); Value e_98197 = (truthy(live3_98191) ? ({ const Value t250996[] = {t_98178, Value(0.2), Value(5.0)}; call(G.st3_5052, undefined, t250996, uint32_t(3)); }) : Value(1.0)); Value on13_98198 = (truthy(live3_98191) ? ({ const Value t250997[] = {t_98178, Value(2.2), Value(2.9)}; call(G.st3_5052, undefined, t250997, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t250998 = TX(99); set(y_98196, NM(281), t250998, SITE(164751)); t250998; });
(void)({ const Value t251001 = glue({TX(2366), ({ const Value t250999 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t251000[] = {Value(function(w18553, "", 1, {e_98197}, 2))}; invoke(t250999, NM(41), SITE(164752), t251000, uint32_t(1)); }); }), TX(76)}); set(y_98196, NM(49), t251001, SITE(164753)); t251001; });
(void)({ const Value t251002 = y_98196; ({ const Value t251003[] = {Value(0.0), Value(0.0), Value(W8_98193), Value(H6_98194)}; invoke(t251002, NM(243), SITE(164754), t251003, uint32_t(4)); }); });
(void)({ const Value t251004 = TX(290); set(y_98196, NM(281), t251004, SITE(164755)); t251004; });

for (Walk t251005(({ const Value t251007 = get(G.PLACES7_5018, NM(2746), SITE(164756)); ({ const Value t251008[] = {Value(object())}; invoke(t251007, NM(226), SITE(164757), t251008, uint32_t(1)); }); })); t251005.next();) { const Value t251006 = listOf(t251005.now()); Value u_98210 = element(t251006, 0.0); Value v_98211 = element(t251006, 1.0); Value rx_98212 = element(t251006, 2.0); Value ry_98213 = element(t251006, 3.0); Value col_98214 = element(t251006, 4.0); Value al_98215 = element(t251006, 5.0);
(void)f18554(u_98210, v_98211, rx_98212, ry_98213, col_98214, ((num(al_98215) * num(on13_98198)) * 0.9), y_98196, X02_98189, g_98177, X_98184, n3_98192, Y02_98190, Y_98185);
}
Value fire4_98200 = (truthy(({ const Value t251013 = live3_98191; !truthy(t251013) ? t251013 : Value(!looseEqual(get(P14_98179, NM(1187), SITE(164760)), null)); })) ? ({ const Value t251011 = ({ const Value t251009 = G.FIRE_5091; ({ const Value t251010[] = {Value(function(w18555, "", 1, {t_98178, P14_98179}, 2))}; invoke(t251009, NM(41), SITE(164758), t251010, uint32_t(1)); }); }); ({ const Value t251012[] = {Value(function(w18556, "", 1, {}, 2))}; invoke(t251011, NM(4), SITE(164759), t251012, uint32_t(1)); }); }) : Value(array()));
for (Walk t251014(fire4_98200); t251014.next();) { const Value t251015 = listOf(t251014.now()); Value u_98218 = element(t251015, 0.0); const Value t251016 = listOf(element(t251015, 1.0)); Value fx2_98219 = element(t251016, 1.0); Value fy2_98220 = element(t251016, 2.0); Value r_98221 = element(t251016, 3.0); Value col_98222 = element(t251016, 4.0);
{
double q2_98223 = ({ Value t251019 = ({ const Value t251017[] = {u_98218, Value(0.0), Value(0.14)}; call(G.st3_5052, undefined, t251017, uint32_t(3)); }); (num(t251019) * (1.0 - num(({ const Value t251018[] = {u_98218, Value(0.3), Value(2.1)}; call(G.st3_5052, undefined, t251018, uint32_t(3)); })))); });
(void)({ double t251020 = (3.4 * num(r_98221)); f18554(fx2_98219, fy2_98220, Value(t251020), Value((3.0 * num(r_98221))), col_98222, (0.4 * q2_98223), y_98196, X02_98189, g_98177, X_98184, n3_98192, Y02_98190, Y_98185); });
(void)f18554(fx2_98219, Value(0.0), Value((4.0 * num(r_98221))), Value(0.9), col_98222, (0.3 * q2_98223), y_98196, X02_98189, g_98177, X_98184, n3_98192, Y02_98190, Y_98185);
}
}
(void)({ const Value t251021 = TX(1849); set(x_98175, NM(281), t251021, SITE(164761)); t251021; });
(void)({ const Value t251022 = x_98175; ({ const Value t251023[] = {m3_98195, Value(0.0), Value(0.0), Value(W8_98193), Value(H6_98194), Value((X_98184 - n3_98192)), Value((Y_98185 - n3_98192)), Value((W8_98193 * n3_98192)), Value((H6_98194 * n3_98192))}; invoke(t251022, NM(164), SITE(164762), t251023, uint32_t(9)); }); });
(void)({ const Value t251024 = TX(99); set(x_98175, NM(281), t251024, SITE(164763)); t251024; });
Value p_98201 = ({ const Value t251025[] = {x_98175, g_98177}; construct(G.Pen7_5071, t251025, uint32_t(2)); });
(void)({ const Value t251026 = p_98201; ({ const Value t251027[] = {Value(X02_98189), Value(Y02_98190), Value(function(w18557, "", 1, {on13_98198}, 2))}; invoke(t251026, NM(6), SITE(164764), t251027, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_98200, SITE(164765)))) {
{
Value c2_98226 = ({ const Value t251029 = self; Value t251028 = get(t251029, NM(3153), SITE(164766)); if (!truthy(t251028)) { t251028 = ({ const Value t251030 = global(NM(31), SITE(164768)); ({ const Value t251031[] = {TX(310)}; invoke(t251030, NM(604), SITE(164769), t251031, uint32_t(1)); }); }); set(t251029, NM(3153), t251028, SITE(164767)); } t251028; });
if ((!equal(get(c2_98226, NM(51), SITE(164770)), w_98186) || !equal(get(c2_98226, NM(344), SITE(164771)), h4_98187))) {
{
(void)({ const Value t251032 = w_98186; set(c2_98226, NM(51), t251032, SITE(164772)); t251032; });
(void)({ const Value t251033 = h4_98187; set(c2_98226, NM(344), t251033, SITE(164773)); t251033; });
}
}
Value y2_98227 = ({ const Value t251034 = c2_98226; ({ const Value t251035[] = {TX(311)}; invoke(t251034, NM(605), SITE(164774), t251035, uint32_t(1)); }); });
(void)({ const Value t251036 = y2_98227; ({ const Value t251037[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t251036, NM(1020), SITE(164775), t251037, uint32_t(6)); }); });
(void)({ const Value t251038 = TX(99); set(y2_98227, NM(281), t251038, SITE(164776)); t251038; });
(void)({ const Value t251039 = y2_98227; ({ const Value t251040[] = {Value(0.0), Value(0.0), w_98186, h4_98187}; invoke(t251039, NM(1723), SITE(164777), t251040, uint32_t(4)); }); });
(void)({ const Value t251042 = ({ const Value t251041[] = {y2_98227, g_98177}; construct(G.Pen7_5071, t251041, uint32_t(2)); }); ({ const Value t251043[] = {Value((num(w_98186) / 2.0)), Value((num(h4_98187) - (G.DOWN3_5080 * num(g_98177)))), Value(function(w18559, "", 1, {fire4_98200, self}, 2))}; invoke(t251042, NM(6), SITE(164778), t251043, uint32_t(3)); }); });
(void)({ const Value t251044 = y2_98227; ({ const Value t251045[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t251044, NM(1020), SITE(164779), t251045, uint32_t(6)); }); });
(void)({ const Value t251046 = TX(2380); set(y2_98227, NM(281), t251046, SITE(164780)); t251046; });
(void)({ const Value t251047 = y2_98227; ({ const Value t251048[] = {get(self, NM(336), SITE(164781)), Value(0.0), Value(0.0)}; invoke(t251047, NM(164), SITE(164782), t251048, uint32_t(3)); }); });
(void)({ const Value t251049 = x_98175; ({ const Value t251050[] = {c2_98226, Value(X_98184), Value(Y_98185)}; invoke(t251049, NM(164), SITE(164783), t251050, uint32_t(3)); }); });
}
}
if (truthy(live3_98191)) {
{
double many4_98231 = 74.0; double come_98232 = ({ Value t251053 = ({ const Value t251051[] = {t_98178, Value(1.1), Value(3.6)}; call(G.st3_5052, undefined, t251051, uint32_t(3)); }); (num(t251053) * (1.0 - num(({ const Value t251052[] = {t_98178, Value((num(get(P14_98179, NM(65), SITE(164784))) - 2.2)), Value((num(get(P14_98179, NM(65), SITE(164785))) - 0.2))}; call(G.st3_5052, undefined, t251052, uint32_t(3)); })))); });
(void)({ const Value t251054 = TX(15707); set(x_98175, NM(49), t251054, SITE(164786)); t251054; });
{ double j_98233 = 0.0;
for (; (j_98233 < many4_98231); (j_98233 = (j_98233 + 1.0))) {
{
bool near13_98234 = (Jmod(j_98233, 3.0) == 0.0); const Value t251056 = listOf(f48(t_98178, Value((near13_98234 ? 0.2 : 0.13)), Value(j_98233), Value(71.0))); Value u_98235 = element(t251056, 0.0); Value r_98236 = element(t251056, 1.0); double size2_98237 = ((((near13_98234 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t251057[] = {Value(3.0)}; call(r_98236, undefined, t251057, uint32_t(1)); }))))) * num(w_98186)) / 200.0); Value show3_98238 = ({ const Value t251058[] = {Value(((come_98232 * many4_98231) - Jmod((j_98233 * 29.0), many4_98231)))}; call(G.clamp49_5074, undefined, t251058, uint32_t(1)); });
if (less(show3_98238, Value(0.0), 2)) {
continue;
}
(void)({ const double t251060 = ({ double t251059 = ((near13_98234 ? 0.95 : 0.7) * num(show3_98238)); (t251059 * Jmin(1.0, ((1.0 - num(u_98235)) * 9.0))); }); set(x_98175, NM(163), Value(t251060), SITE(164787)); t251060; });
(void)({ const Value t251061 = x_98175; invoke(t251061, NM(141), SITE(164788), nullptr, uint32_t(0)); });
(void)({ const Value t251062 = x_98175; ({ const Value t251063[] = {Value(({ double t251069 = (X_98184 + (((num(({ const Value t251064[] = {Value(1.0)}; call(r_98236, undefined, t251064, uint32_t(1)); })) * 1.1) - 0.05) * num(w_98186))); (t251069 + ({ double t251068 = (((4.0 + (5.0 * num(({ const Value t251065[] = {Value(2.0)}; call(r_98236, undefined, t251065, uint32_t(1)); })))) * num(w_98186)) / 200.0); (t251068 * std::sin(({ double t251067 = (num(t_98178) * num(add(Value(0.8), ({ const Value t251066[] = {Value(4.0)}; call(r_98236, undefined, t251066, uint32_t(1)); })))); (t251067 + j_98233); }))); })); })), Value(((Y_98185 + (num(u_98235) * (num(h4_98187) * (near13_98234 ? 1.02 : 0.86)))) - 3.0)), Value(size2_98237), Value(0.0), G.TAU83_5072}; invoke(t251062, NM(158), SITE(164789), t251063, uint32_t(5)); }); });
(void)({ const Value t251070 = x_98175; invoke(t251070, NM(143), SITE(164790), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t251071 = 1.0; set(x_98175, NM(163), Value(t251071), SITE(164791)); t251071; });
}
}
(void)({ const Value t251072 = x_98175; invoke(t251072, NM(61), SITE(164792), nullptr, uint32_t(0)); });
return undefined;
}
// goto 159852
Value w18833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_99015 = restArgs(c, 0); 
(void)({ const Value t253184 = self; invoke(t253184, NM(2006), SITE(165839), nullptr, uint32_t(0)); });
(void)({ const Value t253185 = self; invoke(t253185, NM(880), SITE(165840), nullptr, uint32_t(0)); });
(void)({ const Value t253186 = at14_99015; set(self, NM(6), t253186, SITE(165841)); t253186; });
(void)({ const Value t253187 = null; set(self, NM(273), t253187, SITE(165842)); t253187; });
(void)({ const Value t253188 = self; invoke(t253188, NM(279), SITE(165843), nullptr, uint32_t(0)); });
return undefined;
}
// function 160135
Value w18876(const Call& c) { (void)c;     Value q2_99108 = c[0]; 
return element(q2_99108, 1.0);
}
// function 161268
Value w19066(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254935[] = {Value(false)}; call(G.power_5260, undefined, t254935, uint32_t(1)); });
return undefined;
}
// dn 161508
Value f19121(Value e_99469) { Globals& G = *now_; 
if (!equal(get(G.S36_5175, NM(296), SITE(167847)), TX(2631))) {
return ({ const Value t255144 = G.host3_5156; ({ const Value t255145[] = {TX(16327)}; invoke(t255144, NM(2207), SITE(167848), t255145, uint32_t(1)); }); });
}
(void)({ Value t255147; t255147 = ({ const Value t255148 = e_99469; if (t255148.none()) goto L255146; const Value t255149 = get(t255148, NM(2251), SITE(167849)); if (t255149.none()) goto L255146; call(t255149, t255148, nullptr, uint32_t(0)); }); L255146: t255147; });
(void)f5700();
return undefined;
}
// function 161711
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     const Value t255531 = listOf(c[0]); Value w2_99562 = element(t255531, 0.0); Value x_99563 = element(t255531, 1.0); Value d_99564 = element(t255531, 2.0); 
return listed({w2_99562, element(({ const Value t255532[] = {glue({TX(1423), x_99563, d_99564})}; call(G.doing_5322, undefined, t255532, uint32_t(1)); }), 0.0)});
}
// function 162060
Value w19250(const Call& c) { (void)c;     Value e_99635 = c[0]; 
if (truthy(get(get(get(e_99635, NM(3357), SITE(168579)), NM(2256), SITE(168580)), NM(898), SITE(168581)))) {
(void)f5697(get(get(get(e_99635, NM(3357), SITE(168582)), NM(2256), SITE(168583)), NM(898), SITE(168584)));
}
return undefined;
}
// spec 162140
Value w19254(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(910), SITE(168590));
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w87, "leafwork.js:35 function"},
{(const void*)w104, "germanykit.js:16 roof"},
{(const void*)w170, "germanyview.js:113 function"},
{(const void*)f229, "window.js:20 hall"},
{(const void*)f496, "figure.js:151 alone"},
{(const void*)f514, "figure.js:186 thing"},
{(const void*)w530, "figure.js:192 melon"},
{(const void*)w603, "figure.js:200 skis"},
{(const void*)w736, "stationroom.js:81 function"},
{(const void*)w741, "stationroom.js:83 function"},
{(const void*)w759, "roadstop.js:20 function"},
{(const void*)g881, "stationlocal.js:64 function"}, {(const void*)w881, "stationlocal.js:64 function"},
{(const void*)g890, "stationlocal.js:70 function"}, {(const void*)w890, "stationlocal.js:70 function"},
{(const void*)w904, "stationlocal.js:80 function"},
{(const void*)w917, "stationlocal.js:91 function"},
{(const void*)w975, "stationlocal.js:123 function"},
{(const void*)w1231, "stationrest.js:58 function"},
{(const void*)g1242, "stationrest.js:62 function"}, {(const void*)w1242, "stationrest.js:62 function"},
{(const void*)g1243, "stationrest.js:63 function"}, {(const void*)w1243, "stationrest.js:63 function"},
{(const void*)w1274, "stationrest.js:74 function"},
{(const void*)f1433, "stationway.js:56 clear2"},
{(const void*)f1503, "bodylight.js:68 pic2"},
{(const void*)w1514, "carpipes.js:25 function"},
{(const void*)w1581, "carart.js:1300 function"},
{(const void*)w1856, "roadpaint.js:81 function"},
{(const void*)w1884, "light.js:56 function"},
{(const void*)w1997, "roadview.js:412 function"},
{(const void*)f2030, "roadview.js:466 littles13"},
{(const void*)f2043, "roadview.js:492 h5"},
{(const void*)w2097, "roadview.js:597 function"},
{(const void*)w2259, "roadview.js:728 function"},
{(const void*)f2362, "nevadaview.js:307 block"},
{(const void*)w2443, "nevadaland.js:159 function"},
{(const void*)w2531, "africalittles.js:16 function"},
{(const void*)w2550, "africaview.js:91 function"},
{(const void*)f2618, "asiaview.js:81 hi"},
{(const void*)f2629, "asiaview.js:96 tint4"},
{(const void*)w2693, "asiaview.js:402 function"},
{(const void*)w2697, "asiaplaces.js:33 function"},
{(const void*)w2713, "asiaplaces.js:69 skyline3"},
{(const void*)w2749, "asiaplaces.js:139 function"},
{(const void*)f2863, "floridaplaces.js:62 ok2"},
{(const void*)f2966, "mooncity.js:45 frame"},
{(const void*)f2970, "mooncity.js:50 avenue2"},
{(const void*)w3037, "mooncity.js:125 function"},
{(const void*)f3048, "mooncity.js:131 welders"}, {(const void*)w3048, "mooncity.js:131 welders"},
{(const void*)f3052, "mooncity.js:138 heap4"}, {(const void*)w3052, "mooncity.js:138 heap4"},
{(const void*)f3063, "mooncity.js:147 P14"},
{(const void*)f3124, "mooncity.js:231 one7"},
{(const void*)f3143, "moonsky.js:9 bend2"}, {(const void*)w3143, "moonsky.js:9 bend2"},
{(const void*)f3173, "moonsky.js:87 r"},
{(const void*)f3300, "japankit.js:155 run9"},
{(const void*)w3350, "japantokyo.js:94 function"},
{(const void*)f3465, "japantowns.js:35 r"},
{(const void*)w3530, "japanroad.js:16 function"},
{(const void*)f3551, "mould.js:11 at14"},
{(const void*)w3570, "mould.js:24 function"},
{(const void*)f3634, "portal.js:32 mouth"},
{(const void*)f3652, "bridges.js:10 marks3"},
{(const void*)f3686, "fans.js:11 limb6"},
{(const void*)f3687, "fans.js:11 blob3"},
{(const void*)f3796, "form3.js:99 faces2"},
{(const void*)w3878, "form3.js:157 function"},
{(const void*)w3952, "meet.js:10 across"},
{(const void*)f3980, "meet.js:18 slab2"},
{(const void*)f4006, "lines.js:7 Y"},
{(const void*)w4137, "solid.js:10 function"},
{(const void*)f4217, "solid.js:70 patch4"},
{(const void*)w4308, "traffic.js:28 function"},
{(const void*)f4538, "builder.js:62 fell"}, {(const void*)w4538, "builder.js:62 fell"},
{(const void*)w4563, "builder.js:117 function"},
{(const void*)w4619, "builder.js:54 sellengine"},
{(const void*)f4664, "career.js:206 worth"}, {(const void*)w4664, "career.js:206 worth"},
{(const void*)f4731, "career.js:433 mk"},
{(const void*)f4793, "career.js:720 settleIn"},
{(const void*)w4865, "career.js:865 function"},
{(const void*)w4940, "shoprudy.js:40 function"},
{(const void*)w5003, "shopunder.js:39 function"},
{(const void*)w5012, "shopunder.js:47 function"},
{(const void*)w5071, "shopollie.js:129 function"},
{(const void*)w5217, "shopshed.js:17 function"},
{(const void*)w5239, "shopshed.js:130 function"},
{(const void*)w5244, "shopshed.js:138 function"},
{(const void*)w5266, "shopshed.js:171 view"},
{(const void*)w5282, "shopshed.js:193 function"},
{(const void*)w5322, "shopshed.js:238 at"},
{(const void*)w5347, "shopshed.js:263 function"},
{(const void*)w5348, "shopshed.js:263 function"},
{(const void*)w5395, "shoppaint.js:12 at"},
{(const void*)w5423, "shopacts.js:23 function"},
{(const void*)f5484, "shopacts.js:101 fit2"}, {(const void*)w5484, "shopacts.js:101 fit2"},
{(const void*)w5518, "shopacts.js:177 at"},
{(const void*)f5588, "shopbig.js:13 street8"},
{(const void*)w5630, "shopfilm.js:52 function"},
{(const void*)f5686, "main.js:278 setRule"}, {(const void*)w5686, "main.js:278 setRule"},
{(const void*)w5695, "main.js:394 function"},
{(const void*)w5781, "beat.js:11 learn"},
{(const void*)w5821, "motion.js:19 lively"},
{(const void*)w5836, "motion.js:76 smear"},
{(const void*)w5868, "tune.js:27 tankOf"},
{(const void*)w5915, "draw.js:151 flanks"},
{(const void*)w6067, "dials2.js:228 back"},
{(const void*)w6088, "dials2.js:287 back"},
{(const void*)w6170, "dials.js:29 figs"},
{(const void*)f6296, "dials.js:318 D9"},
{(const void*)w6345, "dials.js:374 cell"},
{(const void*)w6354, "dials.js:380 pos"},
{(const void*)w6362, "dials.js:391 Y"},
{(const void*)w6380, "dials.js:411 pos"},
{(const void*)w6414, "townfolk.js:13 glowOf"},
{(const void*)w6436, "shadows.js:10 function"},
{(const void*)w6456, "germanykit.js:69 mirror"},
{(const void*)w6512, "waterface.js:29 still2"},
{(const void*)w6636, "germanydom.js:61 domview"},
{(const void*)w6700, "alpsview.js:73 function"},
{(const void*)w6728, "alpsview.js:129 fountain"},
{(const void*)w6857, "germanyland.js:6 sandstone"},
{(const void*)w6890, "germanyland.js:52 court"},
{(const void*)w6906, "germanyland.js:69 has"},
{(const void*)w7038, "europe.js:23 function"},
{(const void*)w7167, "roadfast.js:66 plan"},
{(const void*)w7281, "roadhand.js:37 plan"},
{(const void*)w7326, "traffic.js:29 home"},
{(const void*)w7425, "figure.js:74 cuffed"},
{(const void*)w7471, "figure.js:120 fall"},
{(const void*)w7488, "figure.js:139 joint"},
{(const void*)w7562, "roadside.js:42 g"},
{(const void*)w7576, "roadside.js:64 kerb"},
{(const void*)g7648, "stationroom.js:37 sit"}, {(const void*)w7648, "stationroom.js:37 sit"},
{(const void*)w7727, "roadstop.js:183 function"},
{(const void*)w7778, "stationrest.js:25 seats"},
{(const void*)g7808, "stationplays.js:75 push"}, {(const void*)w7808, "stationplays.js:75 push"},
{(const void*)w7851, "stationplays.js:101 function"},
{(const void*)w8315, "shopwrecks.js:1 spud"},
{(const void*)w8372, "shopthings.js:1 torquecase"},
{(const void*)w8621, "wild.js:30 paint"},
{(const void*)w8645, "wild.js:78 things"},
{(const void*)w8701, "weatherview.js:39 bend"},
{(const void*)w8821, "shopthings.js:106 pizza"},
{(const void*)w8824, "shopthings.js:108 television"},
{(const void*)w8867, "shopwrecks.js:4 extras"},
{(const void*)w8878, "shopwrecks.js:62 function"},
{(const void*)w8931, "roaddust.js:6 clamp9"},
{(const void*)w8939, "roaddust.js:38 paint"},
{(const void*)w8969, "light.js:33 function"},
{(const void*)w9007, "roadview.js:20 hexOf2"},
{(const void*)w9024, "roadview.js:85 tan"},
{(const void*)w9083, "alpssights.js:22 bell3"},
{(const void*)w9170, "alpsvillage.js:49 foot3"},
{(const void*)w9234, "alpsland.js:80 wet3"},
{(const void*)w9350, "tow.js:7 ready5"},
{(const void*)w9371, "nevadaview.js:24 many"},
{(const void*)w9519, "nevadaland.js:8 range2"},
{(const void*)w9682, "nevadasights.js:51 function"},
{(const void*)w9698, "nevadasights.js:75 school"},
{(const void*)w9707, "nevadasights.js:81 function"},
{(const void*)w9741, "nevadasights.js:127 radarhill"},
{(const void*)w9766, "nevadasights.js:153 function"},
{(const void*)w9805, "nevadalittles.js:25 fire"},
{(const void*)w9819, "nevadalittles.js:50 ropeteam"},
{(const void*)w9877, "nevadalittles.js:124 kayaks"},
{(const void*)w9907, "nevadalittles.js:156 boardwalk"},
{(const void*)w9914, "nevadalittles.js:164 farmstand"},
{(const void*)w9919, "nevadalittles.js:171 irrigator"},
{(const void*)w10095, "africalittles.js:4 some"},
{(const void*)w10096, "africalittles.js:11 sees"},
{(const void*)w10507, "asiaview.js:298 stool"},
{(const void*)w10591, "asiaplaces.js:147 floatvillage"},
{(const void*)w10661, "asiaplaces.js:233 berrystall"},
{(const void*)w10677, "asiaplaces.js:254 dragonboat"},
{(const void*)w10764, "africaplaces.js:180 nightfood"},
{(const void*)w10822, "africa.js:27 strand"},
{(const void*)w10991, "floridaview.js:8 boat2"},
{(const void*)w11171, "floridaview.js:293 buoyqueue"},
{(const void*)w11214, "floridaplaces.js:45 function"},
{(const void*)w11221, "floridaplaces.js:147 megayacht"},
{(const void*)f11255, "floridaplaces.js:181 f3"},
{(const void*)w11341, "floridaplaces.js:268 paddleboards"},
{(const void*)w11454, "florida.js:99 function"},
{(const void*)w11509, "moonstamp.js:5 mixc2"},
{(const void*)w11518, "moonstamp.js:18 disc"},
{(const void*)w11586, "moontown.js:45 old"},
{(const void*)w11595, "moontown.js:54 chess"},
{(const void*)w11645, "moontown.js:112 sun"},
{(const void*)w11650, "moontown.js:133 landmark"},
{(const void*)w11692, "mooncity.js:90 PLAY"},
{(const void*)w11740, "moonlockview.js:9 function"},
{(const void*)w11776, "moonlockview.js:118 css"},
{(const void*)w11952, "japankit.js:16 maple"},
{(const void*)w11964, "japankit.js:20 rgb4"},
{(const void*)f12058, "japantokyo.js:152 fl"},
{(const void*)w12091, "japansights.js:7 lot2"},
{(const void*)w12137, "japanplaces.js:42 footbridge"},
{(const void*)f12138, "japanplaces.js:42 y"},
{(const void*)w12160, "japanplaces.js:68 function"},
{(const void*)w12169, "japanplaces.js:75 function"},
{(const void*)w12189, "japanplaces.js:100 foxes"},
{(const void*)w12205, "japanlittles.js:19 function"},
{(const void*)w12245, "japanlittles.js:72 fieldshrine"},
{(const void*)w12272, "japanlittles.js:97 koi"},
{(const void*)w12291, "japanlittles.js:117 surfers"},
{(const void*)w12321, "japanlittles.js:147 kamakura"},
{(const void*)w12328, "japanlittles.js:154 bloom2"},
{(const void*)w12360, "japan.js:5 function"},
{(const void*)w12543, "sites.js:29 lamp"},
{(const void*)w12578, "sites.js:81 up"},
{(const void*)w12723, "moon.js:67 function"},
{(const void*)f12741, "moon.js:82 y"},
{(const void*)f12781, "moon.js:118 one7"},
{(const void*)w12805, "moon.js:138 ground"},
{(const void*)w12921, "moon.js:223 function"},
{(const void*)f12924, "moon.js:226 F6"},
{(const void*)w12973, "houses.js:8 function"},
{(const void*)w13006, "loose.js:4 mix8"},
{(const void*)w13049, "skyline.js:10 function"},
{(const void*)f13075, "scene.js:37 a2"},
{(const void*)w13096, "scene.js:71 function"},
{(const void*)w13174, "scene.js:116 post"},
{(const void*)w13313, "scene.js:281 function"},
{(const void*)f13341, "sky.js:65 hi"},
{(const void*)w13352, "pen.js:13 function"},
{(const void*)f13375, "pen.js:36 e"},
{(const void*)w13423, "traffic.js:79 nose"},
{(const void*)w13508, "traffic.js:253 back"},
{(const void*)w13790, "eight.js:13 function"},
{(const void*)w13831, "eight.js:424 dash"},
{(const void*)f13845, "eight.js:577 key7"},
{(const void*)w13885, "young.js:25 spoke2"},
{(const void*)w13896, "young.js:42 CHROME"},
{(const void*)w14145, "cars3.js:167 rear"},
{(const void*)w14160, "cars3.js:315 bonnet"},
{(const void*)w14213, "cars2.js:373 bonnet"},
{(const void*)w14241, "groupc.js:184 bonnet"},
{(const void*)w14300, "hoods.js:86 draw"},
{(const void*)w14313, "hoods.js:100 draw"},
{(const void*)w14409, "mirror.js:7 warm11"},
{(const void*)w14429, "mirror.js:32 function"},
{(const void*)w14446, "herd.js:9 sheet"},
{(const void*)w14581, "view.js:5 unit2"},
{(const void*)w14633, "view.js:82 function"},
{(const void*)w14654, "view.js:120 function"},
{(const void*)w14686, "clocks.js:46 wedge"},
{(const void*)w14757, "clocks.js:286 function"},
{(const void*)w14758, "clocks.js:287 function"},
{(const void*)w14815, "room.js:64 mirror"},
{(const void*)f14868, "eight.js:94 tube7"},
{(const void*)w15062, "scene.js:313 engineGoes"},
{(const void*)w15087, "scene.js:396 function"},
{(const void*)w15168, "crash.js:29 lean"},
{(const void*)f15261, "strip.js:41 X"}, {(const void*)w15261, "strip.js:41 X"},
{(const void*)w15418, "crowd.js:195 chatter"},
{(const void*)w15427, "crowd.js:217 function"},
{(const void*)w15438, "crowd.js:232 function"},
{(const void*)w15478, "crowd.js:290 function"},
{(const void*)w15573, "surroundlife.js:96 function"},
{(const void*)w15656, "surroundlife.js:184 function"},
{(const void*)w15667, "surroundlife.js:197 big2"},
{(const void*)w15739, "surround.js:60 function"},
{(const void*)w15749, "surround.js:70 function"},
{(const void*)w15794, "surround.js:118 function"},
{(const void*)w15842, "surround.js:163 function"},
{(const void*)w15966, "station.js:85 function"},
{(const void*)w16106, "announcer.js:56 speaker"},
{(const void*)w16111, "announcer.js:62 function"},
{(const void*)w16131, "announcer.js:80 function"},
{(const void*)w16142, "stage.js:21 constructor"},
{(const void*)w16191, "stage.js:133 one7"},
{(const void*)w16223, "venue.js:27 dirt"},
{(const void*)w16472, "pad.js:63 rumble"},
{(const void*)w16476, "rumble.js:8 app"},
{(const void*)w16504, "career.js:20 between5"},
{(const void*)w16509, "career.js:76 carName"},
{(const void*)w16524, "career.js:137 SATURDAY"},
{(const void*)w16544, "career.js:197 odoCurve"},
{(const void*)w16604, "career.js:303 function"},
{(const void*)w16636, "career.js:450 title"},
{(const void*)w16720, "career.js:518 testdrive"},
{(const void*)w16801, "career.js:600 price"},
{(const void*)w16815, "career.js:608 loanSizes"},
{(const void*)w16925, "career.js:934 function"},
{(const void*)w16967, "career.js:960 function"},
{(const void*)w17113, "shopmarta.js:1 LIVE"},
{(const void*)w17374, "shopollie.js:186 function"},
{(const void*)w17442, "shopdrive.js:58 function"},
{(const void*)w17553, "shophome.js:122 talk"},
{(const void*)w17628, "shopshed.js:51 function"},
{(const void*)w17666, "shopshed.js:85 function"},
{(const void*)w17689, "shopshed.js:107 play"},
{(const void*)w17691, "shopshed.js:109 function"},
{(const void*)w17828, "shoplife.js:32 function"},
{(const void*)w17860, "shoplife.js:42 function"},
{(const void*)w17868, "shoplife.js:45 function"},
{(const void*)w17906, "shoplife.js:61 function"},
{(const void*)w17937, "shopsound.js:5 db4"},
{(const void*)w18291, "firstplaces.js:80 function"},
{(const void*)w18456, "firstevening.js:184 function"},
{(const void*)w18552, "lastweek.js:62 outside"},
{(const void*)w18833, "careerview.js:81 goto"},
{(const void*)w18876, "careerview.js:144 function"},
{(const void*)w19066, "main.js:235 function"},
{(const void*)f19121, "main.js:270 dn"},
{(const void*)w19185, "main.js:333 function"},
{(const void*)w19250, "main.js:391 function"},
{(const void*)w19254, "main.js:406 spec"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
