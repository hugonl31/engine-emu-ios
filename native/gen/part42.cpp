#include "game.hpp"
// function 9145
Value w16(const Call& c) { Globals& G = *now_; (void)c;   const Value name_8673 = c.fn->held_()[0]; const Value kind3_8676 = c.fn->held_()[1]; const Value sh4_8674 = c.fn->held_()[2]; const Value all6_8678 = c.fn->held_()[3];  Value l_8693 = c[0]; 
return Value(((less(lengthOf(l_8693, SITE(201)), Value(4.0), 1) && !f15(l_8693, sh4_8674, all6_8678, name_8673, kind3_8676)) && ({ Value t373 = ({ const Value t372[] = {l_8693}; call(G.round_276, undefined, t372, uint32_t(1)); }); less(t373, Value(((equal(name_8673, TX(26)) || equal(kind3_8676, TX(27))) ? 0.0 : (equal(kind3_8676, TX(31)) ? 0.014 : 0.034))), 1); })));
}
// function 9163
Value w24(const Call& c) { (void)c;   Box* y02_8685 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8717 = element(t386, 0.0); Value y_8718 = element(t386, 1.0); 
return listed({Value((num(x_8717) * 0.8)), ({ Value t387 = y02_8685->v; add(t387, Value(((num(y_8718) - num(y02_8685->v)) * 0.72))); })});
}
// function 9304
Value w31(const Call& c) { (void)c;     Value p_8840 = c[0]; Value i_8841 = c[1]; 
return listed({element(p_8840, 0.0), add(element(p_8840, 1.0), Value(0.004))});
}
// function 18551
Value w155(const Call& c) { (void)c;     Value f3_9646 = c[0]; 
return ({ const Value t2132 = get(f3_9646, NM(210), SITE(968)); ({ const Value t2133[] = {Value(function(w156, "", 1, {f3_9646}, 2))}; invoke(t2132, NM(16), SITE(969), t2133, uint32_t(1)); }); });
}
// function 19245
Value w164(const Call& c) { (void)c;   const double x02_9691 = num(c.fn->held_()[0]); const double s2_9690 = num(c.fn->held_()[1]); const Value high4_9692 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9707 = element(t2220, 0.0); Value y_9708 = element(t2220, 1.0); 
return listed({Value(((num(x_9707) - x02_9691) * s2_9690)), Value(((num(high4_9692) - num(y_9708)) * s2_9690))});
}
// wheelMesh 19902
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10134 = c[0]; Value r4_10135 = c[1]; Value tilt2_10136 = c[2]; Value k_10137 = c[3]; Value face7_10138 = c[4]; 
double t_10139 = (num(tilt2_10136) * G.rad2_625); Value up6_10140 = listed({Value(std::sin(t_10139)), Value(std::cos(t_10139)), Value(0.0)}); Value ax2_10141 = listed({Value(std::cos(t_10139)), Value((-std::sin(t_10139))), Value(0.0)});
{ double i_10147 = 0.0;
for (; (i_10147 < 18.0); (i_10147 = (i_10147 + 1.0))) {
{ double j_10148 = 0.0;
for (; (j_10148 < 5.0); (j_10148 = (j_10148 + 1.0))) {
{
double A3_10149 = ((i_10147 / 9.0) * M_PI); double B14_10150 = (((i_10147 + 1.0) / 9.0) * M_PI); double u_10151 = ((j_10148 / 2.5) * M_PI); double v_10152 = (((j_10148 + 1.0) / 2.5) * M_PI); Value p_10153 = f207(A3_10149, 0.0, u_10151, up6_10140, c2_10134, r4_10135, ax2_10141); Value q2_10154 = f207(B14_10150, 0.0, u_10151, up6_10140, c2_10134, r4_10135, ax2_10141); Value s2_10155 = f207(B14_10150, 0.0, v_10152, up6_10140, c2_10134, r4_10135, ax2_10141); Value w_10156 = f207(A3_10149, 0.0, v_10152, up6_10140, c2_10134, r4_10135, ax2_10141);
(void)({ const Value t2854[] = {element(p_10153, 0.0), element(q2_10154, 0.0), element(s2_10155, 0.0), element(p_10153, 1.0), element(q2_10154, 1.0), element(s2_10155, 1.0), k_10137}; call(face7_10138, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10153, 0.0), element(s2_10155, 0.0), element(w_10156, 0.0), element(p_10153, 1.0), element(s2_10155, 1.0), element(w_10156, 1.0), k_10137}; call(face7_10138, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10134, listed({Value(0.0), Value(0.0), Value((-num(r4_10135)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10134, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10134, listed({Value(0.0), Value(0.0), r4_10135})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10137, face7_10138, Value(6.0), undefined, undefined);
return undefined;
}
// D11 19915
Value f210(Value q2_10168, double ca_10161, double sa_10162) { 
return listed({Value(({ double t2901 = (num(element(q2_10168, 0.0)) * ca_10161); (t2901 - (num(element(q2_10168, 1.0)) * sa_10162)); })), Value(({ double t2902 = (num(element(q2_10168, 0.0)) * sa_10162); (t2902 + (num(element(q2_10168, 1.0)) * ca_10161)); })), element(q2_10168, 2.0)});
}
// polish 24476
Value f330(double turn8_10962, double bright3_10963, Value ctx_10757) { Globals& G = *now_; 
Value g_10964 = ({ const Value t4849 = ctx_10757; ({ const Value t4850[] = {Value(turn8_10962), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10965 = (0.18 + (0.42 * bright3_10963));
{ double n3_10966 = 0.0;
for (; (n3_10966 <= 12.0); (n3_10966 = (n3_10966 + 1.0))) {
{
double v_10967 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10966 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10966 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10964; ({ const Value t4856[] = {Value((n3_10966 / 12.0)), ((v_10967 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10967 * a3_10965)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10967) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10964;
}
// art 38078
Value f419(Value K2_11505, Value T6_11506, Value o_11507) { Globals& G = *now_; if (missing(o_11507)) o_11507 = Value(object()); 
Box* ox_11525 = box();
Box* P15_11526 = box();
const Value t6096 = K2_11505; needObject(t6096); Value c2_11508 = get(t6096, NM(186), SITE(3674)); Value css12_11509 = get(t6096, NM(479), SITE(3675)); Value mixc18_11510 = get(t6096, NM(480), SITE(3676)); Value L5_11511 = get(t6096, NM(207), SITE(3677)); bool small11_11512 = !!truthy(get(T6_11506, NM(81), SITE(3678))); double m3_11513 = ({ Value t6098 = get(T6_11506, NM(302), SITE(3679)); (num(t6098) * num(({ const Value t6097 = get(o_11507, NM(127), SITE(3680)); truthy(t6097) ? t6097 : Value(1.0); }))); }); Value dir_11514 = ({ const Value t6099 = get(o_11507, NM(370), SITE(3681)); truthy(t6099) ? t6099 : Value(1.0); }); Value x_11515 = ({ Value t6101 = (small11_11512 ? get(T6_11506, NM(7), SITE(3682)) : get(T6_11506, NM(481), SITE(3683))); add(t6101, Value(((num(({ const Value t6100 = get(o_11507, NM(482), SITE(3684)); truthy(t6100) ? t6100 : Value(0.0); })) * m3_11513) * num(dir_11514)))); }); double y_11516 = ({ Value t6103 = get(T6_11506, NM(8), SITE(3685)); (num(t6103) - (num(({ const Value t6102 = get(o_11507, NM(483), SITE(3686)); truthy(t6102) ? t6102 : Value(0.0); })) * m3_11513)); }); Value ink2_11517 = ({ const Value t6104 = get(T6_11506, NM(49), SITE(3687)); truthy(t6104) ? t6104 : get(T6_11506, NM(190), SITE(3688)); }); Value mat5_11518 = (small11_11512 ? get(T6_11506, NM(204), SITE(3689)) : get(T6_11506, NM(484), SITE(3690))); Value X_11519 = Value(function(w420, "X", 1, {x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(m3_11513), dir_11514}, 2)); Value Y_11520 = Value(function(w421, "Y", 1, {Value(y_11516), Value(m3_11513)}, 2)); double w0_11521 = ((m3_11513 > 2.5) ? 1.0 : 0.7); bool edge8_11522 = (m3_11513 > 0.5); Value snow2_11523 = ({ const Value t6105[] = {K2_11505}; call(G.snowOn_1036, undefined, t6105, uint32_t(1)); }); Value col_11524 = Value(function(w422, "col", 1, {mat5_11518}, 2));
ox_11525->v = Value(0.0);
P15_11526->v = made(SHAPE(57), {Value(m3_11513), X_11519, Y_11520, dir_11514, col_11524, Value(function(w423, "shift", 2, {Value(reinterpret_cast<uint64_t>(ox_11525), 0)}, 0)), ({ const Value t6106[] = {listed({Value(112.0), Value(108.0), Value(104.0)})}; call(mat5_11518, undefined, t6106, uint32_t(1)); }), snow2_11523, get(T6_11506, NM(61), SITE(3691)), c2_11508, Value(function(w424, "path", 1, {c2_11508, X_11519, Y_11520, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(m3_11513), dir_11514, Value(y_11516)}, 0)), Value(function(w425, "area", 2, {Value(reinterpret_cast<uint64_t>(P15_11526), 0), col_11524, c2_11508, Value(edge8_11522), ink2_11517, Value(w0_11521), mat5_11518}, 0)), Value(function(w426, "box", 5, {Value(reinterpret_cast<uint64_t>(P15_11526), 0)}, 0)), Value(function(w427, "lines", 1, {ink2_11517, Value(w0_11521), c2_11508, X_11519, Y_11520, col_11524, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(m3_11513), dir_11514, Value(y_11516), mat5_11518}, 0)), Value(function(w428, "beam", 6, {Value(reinterpret_cast<uint64_t>(P15_11526), 0), Value(m3_11513)}, 0)), Value(function(w429, "disc", 4, {c2_11508, X_11519, Y_11520, Value(m3_11513), col_11524, Value(edge8_11522), ink2_11517, Value(w0_11521), x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), dir_11514, Value(y_11516), mat5_11518}, 0)), Value(function(w430, "oval", 5, {c2_11508, X_11519, Y_11520, Value(m3_11513), col_11524, Value(edge8_11522), ink2_11517, Value(w0_11521), x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), dir_11514, Value(y_11516), mat5_11518}, 0)), Value(function(w431, "roof", 1, {snow2_11523, mat5_11518}, 2)), Value(function(w432, "dim", 1, {Value(reinterpret_cast<uint64_t>(P15_11526), 0), css12_11509, L5_11511, c2_11508}, 0)), Value(function(w433, "dimBox", 4, {Value(reinterpret_cast<uint64_t>(P15_11526), 0)}, 0)), Value(function(w434, "flood", 1, {L5_11511, Value(reinterpret_cast<uint64_t>(P15_11526), 0), c2_11508, Y_11520, css12_11509, Value(y_11516), Value(m3_11513)}, 0)), Value(function(w435, "gable", 7, {Value(reinterpret_cast<uint64_t>(P15_11526), 0), Value(m3_11513)}, 0)), Value(function(w436, "long", 7, {Value(reinterpret_cast<uint64_t>(P15_11526), 0)}, 0)), Value(function(w437, "panes", 8, {Value(m3_11513), X_11519, dir_11514, Y_11520, c2_11508, css12_11509, mixc18_11510, L5_11511, col_11524, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(y_11516), mat5_11518}, 0)), Value(function(w438, "tube", 5, {Value(reinterpret_cast<uint64_t>(P15_11526), 0), Value(m3_11513), css12_11509, L5_11511, c2_11508}, 0)), Value(function(w440, "truss", 4, {Value(reinterpret_cast<uint64_t>(P15_11526), 0)}, 0)), Value(function(w442, "lamp", 2, {L5_11511, css12_11509, c2_11508, X_11519, Y_11520, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(m3_11513), dir_11514, Value(y_11516)}, 0)), Value(function(w443, "lamps", 2, {L5_11511, X_11519, Y_11520, c2_11508, css12_11509, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), Value(m3_11513), dir_11514, Value(y_11516)}, 0)), Value(function(w445, "shine", 3, {L5_11511, c2_11508, X_11519, Y_11520, Value(m3_11513), css12_11509, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), dir_11514, Value(y_11516)}, 0)), Value(function(w446, "smoke", 5, {K2_11505, mixc18_11510, L5_11511, c2_11508, X_11519, Value(m3_11513), Y_11520, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), dir_11514, Value(y_11516)}, 0)), Value(function(w447, "tree", 3, {Value(m3_11513), K2_11505, c2_11508, X_11519, Y_11520, mat5_11518, col_11524, mixc18_11510, ink2_11517, L5_11511, css12_11509, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), dir_11514, Value(y_11516)}, 0)), Value(function(w450, "text", 4, {Value(m3_11513), c2_11508, K2_11505, css12_11509, mixc18_11510, L5_11511, X_11519, Y_11520, x_11515, Value(reinterpret_cast<uint64_t>(ox_11525), 0), dir_11514, Value(y_11516)}, 0))});
return P15_11526->v;
}
Value w419(const Call& c) { (void)c;  return Value(f419(c[0], c[1], c[2])); }
// r4 40438
Value f521(double n4_12402, double i_12393) { Globals& G = *now_; 
return ({ const Value t7776[] = {Value(i_12393), Value(n4_12402), Value(71.0)}; call(G.hash_268, undefined, t7776, uint32_t(3)); });
}
// laneEnds 48100
Value f744(Value a2_13692, Value b_13693, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168, Box* land2_13134, Box* REG_13135) { 
Value out10_13694 = Value(array());
Box* c2_13695 = box(f736(a2_13692, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168));
{ double n3_13696 = 0.0;
for (; truthy(({ const bool t10479 = (n3_13696 < 9.0); !t10479 ? Value(t10479) : c2_13695->v; })); (n3_13696 = (n3_13696 + 1.0))) {
{
Value l_13697 = ({ const Value t10481 = c2_13695->v; Value t10480 = get(t10481, NM(225), SITE(6484)); if (!truthy(t10480)) { t10480 = ({ const Value t10482 = Value(function(w745, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13695), 0), Value(reinterpret_cast<uint64_t>(journeys9_13142), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13136), 0), Value(reinterpret_cast<uint64_t>(seed2_13132), 0), Value(reinterpret_cast<uint64_t>(land2_13134), 0), Value(reinterpret_cast<uint64_t>(REG_13135), 0)}, 2)); call(t10482, undefined, nullptr, uint32_t(0)); }); set(t10481, NM(225), t10480, SITE(6485)); } t10480; });
for (Walk t10483(l_13697); t10483.next();) { Value q2_13707 = t10483.now();
if ((less(get(q2_13707, NM(103), SITE(6486)), a2_13692, 3) && less(get(q2_13707, NM(103), SITE(6487)), b_13693, 2))) {
(void)({ const Value t10484 = out10_13694; ({ const Value t10485[] = {q2_13707}; invoke(t10484, NM(2), SITE(6488), t10485, uint32_t(1)); }); });
}
}
if (less(get(c2_13695->v, NM(101), SITE(6489)), b_13693, 3)) {
break;
}
(void)(c2_13695->v = f736(add(get(c2_13695->v, NM(101), SITE(6490)), Value(1.0)), here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168));
}
} }
return out10_13694;
}
Value w744(const Call& c) { (void)c; Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13134 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f744(c[0], c[1], find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168, land2_13134, REG_13135)); }
// orbit 48260
Value w781(const Call& c) { Globals& G = *now_; (void)c;   const double d_13815 = num(c.fn->held_()[0]);  const Value t10616 = listOf(c[0]); Value l0_13834 = element(t10616, 0.0); Value n3_13835 = element(t10616, 1.0); Value a2_13836 = element(t10616, 2.0); Value k_13837 = element(t10616, 3.0); Value w_13838 = element(t10616, 4.0); Value i_13839 = element(t10616, 5.0); Value N8_13840 = element(t10616, 6.0); 
double M_2_13841 = f780(Value((num(add(l0_13834, Value((num(n3_13835) * d_13815)))) - num(w_13838)))); double v_13842 = ({ double t10618 = ({ double t10617 = f780(add(l0_13834, Value((num(n3_13835) * d_13815)))); (t10617 + ((2.0 * num(k_13837)) * std::sin(M_2_13841))); }); (t10618 + (((1.25 * num(k_13837)) * num(k_13837)) * std::sin((2.0 * M_2_13841)))); }); double r4_13843 = ({ double t10619 = (num(a2_13836) * (1.0 - (num(k_13837) * num(k_13837)))); (t10619 / (1.0 + (num(k_13837) * std::cos((v_13842 - (num(w_13838) * G.RAD4_1409)))))); });
return listed({Value((r4_13843 * std::cos(v_13842))), Value((r4_13843 * std::sin(v_13842))), Value(({ double t10620 = (r4_13843 * std::sin((num(i_13839) * G.RAD4_1409))); (t10620 * std::sin((v_13842 - (num(N8_13840) * G.RAD4_1409)))); })), Value(r4_13843)});
}
// at19 48670
Value f815(Value q2_14074, Value T6_14061, Value side8_14060) { 
return (truthy(({ const Value t10936 = global(NM(122), SITE(6808)); ({ const Value t10937[] = {element(T6_14061, q2_14074)}; invoke(t10936, NM(773), SITE(6809), t10937, uint32_t(1)); }); })) ? ({ Value t10934 = element(T6_14061, q2_14074); element(t10934, (less(side8_14060, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t10935 = element(T6_14061, q2_14074); truthy(t10935) ? t10935 : Value(0.0); }));
}
// bottle 57970
Value w994(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value o_15494 = c.fn->held_()[3]; const Value t_15487 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6]; const Value time_15495 = c.fn->held_()[7]; const Value S44_15493 = c.fn->held_()[8]; const Value area6_15491 = c.fn->held_()[9];   
(void)({ double t14097 = (num(x_15496) - 0.03); double t14098 = (num(y_15497) - 0.04); f983(Value(t14097), Value(t14098), 0.07, 0.17, ({ const Value t14095[] = {({ const Value t14096 = get(o_15494, NM(792), SITE(9207)); truthy(t14096) ? t14096 : TX(805); })}; call(tint4_15488, undefined, t14095, uint32_t(1)); }), undefined, area6_15491); });
(void)({ double t14100 = (num(x_15496) - 0.01); Value t14101 = add(y_15497, Value(0.13)); f983(Value(t14100), t14101, 0.03, 0.05, ({ const Value t14099[] = {TX(806)}; call(tint4_15488, undefined, t14099, uint32_t(1)); }), Value(false), area6_15491); });
if ((equal(get(o_15494, NM(361), SITE(9208)), TX(807)) && less(t_15487, Value(0.6), 1))) {
{
(void)({ const Value t14103 = ({ const Value t14102[] = {TX(808)}; call(tint4_15488, undefined, t14102, uint32_t(1)); }); set(c2_15485, NM(289), t14103, SITE(9209)); t14103; });
(void)({ const Value t14105 = ({ const Value t14104[] = {Value(0.025), Value((0.9 * num(w_15486)))}; call(G.max3_1890, undefined, t14104, uint32_t(2)); }); set(c2_15485, NM(290), t14105, SITE(9210)); t14105; });
(void)({ const Value t14106 = c2_15485; invoke(t14106, NM(119), SITE(9211), nullptr, uint32_t(0)); });
{ double i_15525 = 0.0;
for (; (i_15525 < 7.0); (i_15525 = (i_15525 + 1.0))) {
{
Value u_15526 = f379(time_15495, 1.9, i_15525, Value(7.0), undefined); Value X_15527 = ({ Value t14109 = add(element(S44_15493, 0.0), Value(0.02)); add(t14109, Value((0.16 * num(({ const Value t14108[] = {Value((i_15525 * 2.4))}; call(G.sin3_1887, undefined, t14108, uint32_t(1)); }))))); }); double Y_15528 = ({ Value t14110 = add(element(S44_15493, 1.0), Value(0.34)); (num(t14110) - ((num(u_15526) * num(u_15526)) * 1.5)); });
(void)({ const Value t14111 = c2_15485; ({ const Value t14112[] = {X_15527, Value(Y_15528)}; invoke(t14111, NM(326), SITE(9212), t14112, uint32_t(2)); }); });
(void)({ const Value t14113 = c2_15485; ({ const Value t14114[] = {X_15527, Value((Y_15528 - 0.09))}; invoke(t14113, NM(276), SITE(9213), t14114, uint32_t(2)); }); });
}
} }
(void)({ const Value t14115 = c2_15485; invoke(t14115, NM(291), SITE(9214), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 58733
Value f1091(double t_15747, Value l_15740) { 
double u_15748 = (1.0 - t_15747);
if (equal(lengthOf(l_15740, SITE(9591)), Value(3.0))) {
return listed({Value(({ double t15100 = ({ double t15099 = ((u_15748 * u_15748) * num(element(element(l_15740, 0.0), 0.0))); (t15099 + (((2.0 * u_15748) * t_15747) * num(element(element(l_15740, 1.0), 0.0)))); }); (t15100 + ((t_15747 * t_15747) * num(element(element(l_15740, 2.0), 0.0)))); })), Value(({ double t15102 = ({ double t15101 = ((u_15748 * u_15748) * num(element(element(l_15740, 0.0), 1.0))); (t15101 + (((2.0 * u_15748) * t_15747) * num(element(element(l_15740, 1.0), 1.0)))); }); (t15102 + ((t_15747 * t_15747) * num(element(element(l_15740, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t15105 = ({ double t15104 = ({ double t15103 = (((u_15748 * u_15748) * u_15748) * num(element(element(l_15740, 0.0), 0.0))); (t15103 + ((((3.0 * u_15748) * u_15748) * t_15747) * num(element(element(l_15740, 1.0), 0.0)))); }); (t15104 + ((((3.0 * u_15748) * t_15747) * t_15747) * num(element(element(l_15740, 2.0), 0.0)))); }); (t15105 + (((t_15747 * t_15747) * t_15747) * num(element(element(l_15740, 3.0), 0.0)))); })), Value(({ double t15108 = ({ double t15107 = ({ double t15106 = (((u_15748 * u_15748) * u_15748) * num(element(element(l_15740, 0.0), 1.0))); (t15106 + ((((3.0 * u_15748) * u_15748) * t_15747) * num(element(element(l_15740, 1.0), 1.0)))); }); (t15107 + ((((3.0 * u_15748) * t_15747) * t_15747) * num(element(element(l_15740, 2.0), 1.0)))); }); (t15108 + (((t_15747 * t_15747) * t_15747) * num(element(element(l_15740, 3.0), 1.0)))); }))});
}
// wing4 59838
Value f1128(bool far8_16045, double L5_16002, double rise_16005, Value S110_16008, Value a2_15971, Value flare_15975, Value ph1_16006, Value ph2_16007, Value w_15955, Value b_15972, Value F6_16010, Value q2_15943, Value S210_16009, Value c2_15937, bool near14_15951, Value back6_15964, bool fine2_15950, Value tipc_15965, double lw_15953, Value al_15993, Value line10_15954, Value o_15942) { Globals& G = *now_; 
double e_16046 = (far8_16045 ? (-0.46) : 0.36); double l1_16047 = (L5_16002 * 0.45); double l2_16048 = ((L5_16002 * 0.55) * rise_16005); Value W9_16049 = listed({Value(({ Value t16590 = ({ Value t16589 = element(S110_16008, 0.0); add(t16589, Value((num(({ const Value t16588[] = {Value((-0.08)), Value(0.02), Value(1.0)}; call(G.mix3_265, undefined, t16588, uint32_t(3)); })) * num(a2_15971)))); }); (num(t16590) - ((num(flare_15975) * 0.1) * L5_16002)); })), ({ Value t16594 = element(S110_16008, 1.0); add(t16594, Value((l1_16047 * num(({ Value t16593 = ({ const Value t16591[] = {ph1_16006}; call(G.sin4_1909, undefined, t16591, uint32_t(1)); }); add(t16593, Value((num(({ const Value t16592[] = {ph1_16006}; call(G.cos3_1910, undefined, t16592, uint32_t(1)); })) * e_16046))); }))))); })}); Value P1_16050 = listed({Value(({ Value t16595 = element(W9_16049, 0.0); (num(t16595) - (l2_16048 * ((0.42 + (0.3 * (1.0 - rise_16005))) - (num(flare_15975) * 0.1)))); })), ({ Value t16599 = element(W9_16049, 1.0); add(t16599, Value((l2_16048 * num(({ Value t16598 = ({ const Value t16596[] = {ph2_16007}; call(G.sin4_1909, undefined, t16596, uint32_t(1)); }); add(t16598, Value((num(({ const Value t16597[] = {ph2_16007}; call(G.cos3_1910, undefined, t16597, uint32_t(1)); })) * e_16046))); }))))); })});
Value G23_16051 = listed({({ const Value t16600[] = {element(S110_16008, 0.0), element(W9_16049, 0.0), w_15955}; call(G.mix3_265, undefined, t16600, uint32_t(3)); }), ({ const Value t16601[] = {Value(({ Value t16602 = element(S110_16008, 1.0); (num(t16602) - (num(b_15972) * 0.2)); })), element(W9_16049, 1.0), w_15955}; call(G.mix3_265, undefined, t16601, uint32_t(3)); })}); Value E2_16052 = listed({({ const Value t16603[] = {element(F6_16010, 0.0), element(P1_16050, 0.0), w_15955}; call(G.mix3_265, undefined, t16603, uint32_t(3)); }), ({ const Value t16604[] = {element(F6_16010, 1.0), element(P1_16050, 1.0), w_15955}; call(G.mix3_265, undefined, t16604, uint32_t(3)); })}); Value ch2_16053 = get(q2_15943, NM(1055), SITE(10596)); Value t1_16054 = listed({({ const Value t16605[] = {element(S210_16009, 0.0), Value(({ Value t16606 = element(W9_16049, 0.0); (num(t16606) - (num(ch2_16053) * 0.95)); })), w_15955}; call(G.mix3_265, undefined, t16605, uint32_t(3)); }), ({ const Value t16607[] = {element(S210_16009, 1.0), Value(({ Value t16608 = element(W9_16049, 1.0); (num(t16608) - ((l1_16047 * 0.02) * num(w_15955))); })), w_15955}; call(G.mix3_265, undefined, t16607, uint32_t(3)); })}); Value t2_16055 = listed({({ const Value t16609[] = {element(F6_16010, 0.0), ({ const Value t16610[] = {Value(({ Value t16611 = element(W9_16049, 0.0); (num(t16611) - (num(ch2_16053) * 0.75)); })), Value(({ Value t16612 = element(P1_16050, 0.0); (num(t16612) - (num(ch2_16053) * 0.25)); })), Value(0.55)}; call(G.mix3_265, undefined, t16610, uint32_t(3)); }), w_15955}; call(G.mix3_265, undefined, t16609, uint32_t(3)); }), ({ const Value t16613[] = {add(element(F6_16010, 1.0), Value(0.01)), ({ const Value t16614[] = {element(W9_16049, 1.0), element(P1_16050, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16614, uint32_t(3)); }), w_15955}; call(G.mix3_265, undefined, t16613, uint32_t(3)); })}); Value root_16056 = listed({Value(({ Value t16615 = element(S210_16009, 0.0); (num(t16615) - ((num(ch2_16053) * 0.15) * num(w_15955))); })), element(S210_16009, 1.0)});
(void)({ const Value t16616 = c2_15937; invoke(t16616, NM(119), SITE(10597), nullptr, uint32_t(0)); });
(void)({ const Value t16617 = c2_15937; ({ Arr* t16618 = array(1); spread(t16618, S110_16008); const Value t16618r = invoke(t16617, NM(326), SITE(10598), t16618->a, uint32_t(t16618->n)); keep(t16618); t16618r; }); });
(void)({ const Value t16619[] = {c2_15937, ({ Value t16621 = ({ const Value t16620[] = {element(S110_16008, 0.0), element(G23_16051, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16620, uint32_t(3)); }); add(t16621, Value((0.06 * num(a2_15971)))); }), ({ const Value t16622[] = {element(S110_16008, 1.0), element(G23_16051, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16622, uint32_t(3)); }), G23_16051}; call(G.curveTo_1959, undefined, t16619, uint32_t(4)); });
(void)({ const Value t16623[] = {c2_15937, ({ Value t16625 = ({ const Value t16624[] = {element(G23_16051, 0.0), element(E2_16052, 0.0), Value(0.4)}; call(G.mix3_265, undefined, t16624, uint32_t(3)); }); add(t16625, Value(((num(ch2_16053) * 0.14) * num(w_15955)))); }), ({ const Value t16626[] = {element(G23_16051, 1.0), element(E2_16052, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16626, uint32_t(3)); }), E2_16052}; call(G.curveTo_1959, undefined, t16623, uint32_t(4)); });
if (truthy(({ const Value t16627 = get(q2_15943, NM(1056), SITE(10599)); !truthy(t16627) ? t16627 : Value(near14_15951); }))) {
{
Value d_16058 = listed({Value(({ Value t16628 = element(E2_16052, 0.0); (num(t16628) - num(element(G23_16051, 0.0))); })), Value(({ Value t16629 = element(E2_16052, 1.0); (num(t16629) - num(element(G23_16051, 1.0))); }))});
{ double i_16059 = 1.0;
for (; (i_16059 <= 4.0); (i_16059 = (i_16059 + 1.0))) {
{
double s2_16060 = (1.0 - (i_16059 * 0.16));
(void)({ const Value t16631 = c2_15937; ({ const Value t16632[] = {Value(({ double t16636 = ({ Value t16634 = element(E2_16052, 0.0); (num(t16634) - (({ double t16633 = (num(element(d_16058, 0.0)) * 0.2); (t16633 * i_16059); }) * 0.55)); }); (t16636 - ({ double t16635 = (num(ch2_16053) * 0.1); (t16635 * i_16059); })); })), Value(({ Value t16638 = element(E2_16052, 1.0); (num(t16638) - (({ double t16637 = (num(element(d_16058, 1.0)) * 0.2); (t16637 * i_16059); }) * 0.6)); }))}; invoke(t16631, NM(276), SITE(10600), t16632, uint32_t(2)); }); });
(void)({ const Value t16639 = c2_15937; ({ const Value t16640[] = {Value(({ Value t16643 = ({ Value t16641 = element(G23_16051, 0.0); add(t16641, Value((num(element(d_16058, 0.0)) * (s2_16060 + 0.1)))); }); (num(t16643) - ({ double t16642 = (num(ch2_16053) * 0.2); (t16642 * (i_16059 + 0.3)); })); })), ({ Value t16644 = element(G23_16051, 1.0); add(t16644, Value((num(element(d_16058, 1.0)) * (s2_16060 + 0.06)))); })}; invoke(t16639, NM(276), SITE(10601), t16640, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t16645[] = {c2_15937, Value(({ Value t16647 = ({ const Value t16646[] = {element(E2_16052, 0.0), element(t2_16055, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16646, uint32_t(3)); }); (num(t16647) - (num(ch2_16053) * 0.1)); })), ({ const Value t16648[] = {element(E2_16052, 1.0), element(t2_16055, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16648, uint32_t(3)); }), t2_16055}; call(G.curveTo_1959, undefined, t16645, uint32_t(4)); });
(void)({ const Value t16649[] = {c2_15937, Value(({ Value t16651 = ({ const Value t16650[] = {element(t2_16055, 0.0), element(t1_16054, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16650, uint32_t(3)); }); (num(t16651) - (num(ch2_16053) * 0.12)); })), ({ const Value t16652[] = {element(t2_16055, 1.0), element(t1_16054, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16652, uint32_t(3)); }), t1_16054}; call(G.curveTo_1959, undefined, t16649, uint32_t(4)); });
(void)({ const Value t16653[] = {c2_15937, Value(({ Value t16655 = ({ const Value t16654[] = {element(t1_16054, 0.0), element(root_16056, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16654, uint32_t(3)); }); (num(t16655) - (num(ch2_16053) * 0.06)); })), ({ const Value t16656[] = {element(t1_16054, 1.0), element(root_16056, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16656, uint32_t(3)); }), root_16056}; call(G.curveTo_1959, undefined, t16653, uint32_t(4)); });
(void)({ const Value t16657 = c2_15937; invoke(t16657, NM(277), SITE(10602), nullptr, uint32_t(0)); });
Value col_16057 = (far8_16045 ? ({ const Value t16658[] = {back6_15964, TX(1015), Value(0.28)}; call(G.blend3_1923, undefined, t16658, uint32_t(3)); }) : back6_15964);
(void)f1126(2.0, fine2_15950, al_15993, c2_15937, line10_15954, lw_15953);
(void)({ const Value t16659 = col_16057; set(c2_15937, NM(27), t16659, SITE(10603)); t16659; });
(void)({ const Value t16660 = c2_15937; invoke(t16660, NM(204), SITE(10604), nullptr, uint32_t(0)); });
if (fine2_15950) {
{
(void)({ const Value t16661 = c2_15937; invoke(t16661, NM(35), SITE(10605), nullptr, uint32_t(0)); });
(void)({ const Value t16662 = c2_15937; invoke(t16662, NM(121), SITE(10606), nullptr, uint32_t(0)); });
Value g_16061 = ({ const Value t16663 = c2_15937; ({ const Value t16664[] = {element(G23_16051, 0.0), element(G23_16051, 1.0), element(E2_16052, 0.0), element(E2_16052, 1.0)}; invoke(t16663, NM(301), SITE(10607), t16664, uint32_t(4)); }); });
(void)({ const Value t16665 = g_16061; ({ const Value t16666[] = {Value(0.0), ({ const Value t16667[] = {tipc_15965, col_16057, Value(1.0)}; call(G.blend3_1923, undefined, t16667, uint32_t(3)); })}; invoke(t16665, NM(45), SITE(10608), t16666, uint32_t(2)); }); });
(void)({ const Value t16668 = g_16061; ({ const Value t16669[] = {Value(0.35), col_16057}; invoke(t16668, NM(45), SITE(10609), t16669, uint32_t(2)); }); });
(void)({ const Value t16670 = g_16061; ({ const Value t16671[] = {Value(0.62), (far8_16045 ? ({ const Value t16672[] = {tipc_15965, TX(1015), Value(0.2)}; call(G.blend3_1923, undefined, t16672, uint32_t(3)); }) : tipc_15965)}; invoke(t16670, NM(45), SITE(10610), t16671, uint32_t(2)); }); });
(void)({ const Value t16673 = g_16061; ({ const Value t16674[] = {Value(1.0), (far8_16045 ? ({ const Value t16675[] = {tipc_15965, TX(1015), Value(0.2)}; call(G.blend3_1923, undefined, t16675, uint32_t(3)); }) : tipc_15965)}; invoke(t16673, NM(45), SITE(10611), t16674, uint32_t(2)); }); });
if (less(w_15955, Value(0.3), 1)) {
{
(void)({ const Value t16676 = c2_15937; invoke(t16676, NM(119), SITE(10612), nullptr, uint32_t(0)); });
(void)({ const Value t16677 = c2_15937; ({ Arr* t16678 = array(1); spread(t16678, G23_16051); const Value t16678r = invoke(t16677, NM(326), SITE(10613), t16678->a, uint32_t(t16678->n)); keep(t16678); t16678r; }); });
(void)({ const Value t16679 = c2_15937; ({ const Value t16680[] = {add(({ Value t16682 = element(E2_16052, 0.0); add(t16682, Value((({ Value t16681 = element(E2_16052, 0.0); (num(t16681) - num(element(G23_16051, 0.0))); }) * 0.3))); }), ch2_16053), ({ Value t16684 = element(E2_16052, 1.0); add(t16684, Value((({ Value t16683 = element(E2_16052, 1.0); (num(t16683) - num(element(G23_16051, 1.0))); }) * 0.3))); })}; invoke(t16679, NM(276), SITE(10614), t16680, uint32_t(2)); }); });
(void)({ const Value t16685 = c2_15937; ({ const Value t16686[] = {Value(({ Value t16687 = element(E2_16052, 0.0); (num(t16687) - (num(ch2_16053) * 1.5)); })), element(E2_16052, 1.0)}; invoke(t16685, NM(276), SITE(10615), t16686, uint32_t(2)); }); });
(void)({ const Value t16688 = c2_15937; ({ const Value t16689[] = {Value(({ Value t16690 = element(G23_16051, 0.0); (num(t16690) - (num(ch2_16053) * 1.6)); })), element(G23_16051, 1.0)}; invoke(t16688, NM(276), SITE(10616), t16689, uint32_t(2)); }); });
(void)({ const Value t16691 = c2_15937; invoke(t16691, NM(277), SITE(10617), nullptr, uint32_t(0)); });
(void)({ const Value t16692 = g_16061; set(c2_15937, NM(27), t16692, SITE(10618)); t16692; });
(void)({ const Value t16693 = c2_15937; invoke(t16693, NM(204), SITE(10619), nullptr, uint32_t(0)); });
}
}
if ((near14_15951 && less(w_15955, Value(0.5), 1))) {
{
(void)({ const Value t16694 = TX(1016); set(c2_15937, NM(289), t16694, SITE(10620)); t16694; });
(void)({ const double t16695 = (lw_15953 * 0.9); set(c2_15937, NM(290), Value(t16695), SITE(10621)); t16695; });
(void)({ const Value t16696 = c2_15937; invoke(t16696, NM(119), SITE(10622), nullptr, uint32_t(0)); });
{ double i_16062 = 1.0;
for (; (i_16062 < 6.0); (i_16062 = (i_16062 + 1.0))) {
{
double s2_16063 = (i_16062 / 6.0);
(void)({ const Value t16698 = c2_15937; ({ const Value t16699[] = {Value(({ Value t16701 = ({ const Value t16700[] = {element(G23_16051, 0.0), element(E2_16052, 0.0), Value(s2_16063)}; call(G.mix3_265, undefined, t16700, uint32_t(3)); }); (num(t16701) - (num(ch2_16053) * 0.2)); })), ({ const Value t16702[] = {element(G23_16051, 1.0), element(E2_16052, 1.0), Value(s2_16063)}; call(G.mix3_265, undefined, t16702, uint32_t(3)); })}; invoke(t16698, NM(326), SITE(10623), t16699, uint32_t(2)); }); });
(void)({ const Value t16703 = c2_15937; ({ const Value t16704[] = {Value(({ Value t16706 = ({ const Value t16705[] = {element(t1_16054, 0.0), element(E2_16052, 0.0), Value(s2_16063)}; call(G.mix3_265, undefined, t16705, uint32_t(3)); }); (num(t16706) - (num(ch2_16053) * 0.2)); })), ({ const Value t16707[] = {element(t1_16054, 1.0), element(E2_16052, 1.0), Value(s2_16063)}; call(G.mix3_265, undefined, t16707, uint32_t(3)); })}; invoke(t16703, NM(276), SITE(10624), t16704, uint32_t(2)); }); });
Value X_16064 = ({ const Value t16708[] = {element(S110_16008, 0.0), element(G23_16051, 0.0), Value(s2_16063)}; call(G.mix3_265, undefined, t16708, uint32_t(3)); }); Value Y_16065 = ({ const Value t16709[] = {element(S110_16008, 1.0), element(G23_16051, 1.0), Value(s2_16063)}; call(G.mix3_265, undefined, t16709, uint32_t(3)); });
(void)({ const Value t16710 = c2_15937; ({ const Value t16711[] = {Value((num(X_16064) - (num(ch2_16053) * 0.4))), Y_16065}; invoke(t16710, NM(326), SITE(10625), t16711, uint32_t(2)); }); });
(void)({ const Value t16712 = c2_15937; ({ const Value t16713[] = {Value((num(X_16064) - (num(ch2_16053) * 1.1))), Y_16065}; invoke(t16712, NM(276), SITE(10626), t16713, uint32_t(2)); }); });
}
} }
(void)({ const Value t16714 = c2_15937; invoke(t16714, NM(291), SITE(10627), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16716 = ({ const Value t16715 = get(q2_15943, NM(1054), SITE(10628)); !truthy(t16715) ? t16715 : Value(near14_15951); }); !truthy(t16716) ? t16716 : Value(less(w_15955, Value(0.5), 1)); }))) {
{
(void)({ const Value t16717 = c2_15937; invoke(t16717, NM(119), SITE(10629), nullptr, uint32_t(0)); });
(void)({ const Value t16718 = c2_15937; ({ const Value t16719[] = {({ const Value t16720[] = {element(G23_16051, 0.0), element(E2_16052, 0.0), Value(0.9)}; call(G.mix3_265, undefined, t16720, uint32_t(3)); }), ({ const Value t16721[] = {element(G23_16051, 1.0), element(E2_16052, 1.0), Value(0.9)}; call(G.mix3_265, undefined, t16721, uint32_t(3)); }), Value(0.02), Value(0.0), Value(G.TAU17_1908)}; invoke(t16718, NM(275), SITE(10630), t16719, uint32_t(5)); }); });
(void)({ const Value t16722 = f1123(TX(1017), o_15942); set(c2_15937, NM(27), t16722, SITE(10631)); t16722; });
(void)({ const Value t16723 = c2_15937; invoke(t16723, NM(204), SITE(10632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16724 = c2_15937; invoke(t16724, NM(40), SITE(10633), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hits 61437
bool f1181(Value p_16536, Value q2_16537, Value m3_16538, Value n3_16539) { Globals& G = *now_; if (missing(m3_16538)) m3_16538 = Value(0.0); if (missing(n3_16539)) n3_16539 = m3_16538; 
double X_16540 = ({ Value t18164 = get(q2_16537, NM(7), SITE(11513)); (num(t18164) - num(get(p_16536, NM(7), SITE(11514)))); }); double Y_16541 = ({ Value t18165 = get(q2_16537, NM(8), SITE(11515)); (num(t18165) - num(get(p_16536, NM(8), SITE(11516)))); }); Value a2_16542 = add(get(p_16536, NM(60), SITE(11517)), n3_16539); Value b_16543 = add(get(p_16536, NM(129), SITE(11518)), m3_16538);
if ((((X_16540 * X_16540) + (Y_16541 * Y_16541)) > Jpow(num(({ Value t18167 = ({ Value t18166 = add(a2_16542, b_16543); add(t18166, get(q2_16537, NM(60), SITE(11519))); }); add(t18167, get(q2_16537, NM(129), SITE(11520))); })), 2.0))) {
return false;
}
Value C7_16544 = ({ const Value t18168[] = {Value(({ double t18171 = ({ Value t18169 = get(p_16536, NM(186), SITE(11521)); (num(t18169) * num(get(q2_16537, NM(186), SITE(11522)))); }); (t18171 + ({ Value t18170 = get(p_16536, NM(103), SITE(11523)); (num(t18170) * num(get(q2_16537, NM(103), SITE(11524)))); })); }))}; call(G.abs5_2014, undefined, t18168, uint32_t(1)); }); Value S44_16545 = ({ const Value t18172[] = {Value(({ double t18175 = ({ Value t18173 = get(p_16536, NM(186), SITE(11525)); (num(t18173) * num(get(q2_16537, NM(103), SITE(11526)))); }); (t18175 - ({ Value t18174 = get(p_16536, NM(103), SITE(11527)); (num(t18174) * num(get(q2_16537, NM(186), SITE(11528)))); })); }))}; call(G.abs5_2014, undefined, t18172, uint32_t(1)); });
return (((({ Value t18179 = ({ const Value t18176[] = {Value(({ double t18177 = (X_16540 * num(get(p_16536, NM(186), SITE(11529)))); (t18177 + (Y_16541 * num(get(p_16536, NM(103), SITE(11530))))); }))}; call(G.abs5_2014, undefined, t18176, uint32_t(1)); }); less(t18179, ({ Value t18178 = add(a2_16542, Value((num(get(q2_16537, NM(60), SITE(11531))) * num(C7_16544)))); add(t18178, Value((num(get(q2_16537, NM(129), SITE(11532))) * num(S44_16545)))); }), 0); }) && ({ Value t18183 = ({ const Value t18180[] = {Value(({ double t18181 = ((-X_16540) * num(get(p_16536, NM(103), SITE(11533)))); (t18181 + (Y_16541 * num(get(p_16536, NM(186), SITE(11534))))); }))}; call(G.abs5_2014, undefined, t18180, uint32_t(1)); }); less(t18183, ({ Value t18182 = add(b_16543, Value((num(get(q2_16537, NM(60), SITE(11535))) * num(S44_16545)))); add(t18182, Value((num(get(q2_16537, NM(129), SITE(11536))) * num(C7_16544)))); }), 0); })) && ({ Value t18188 = ({ const Value t18184[] = {Value(({ double t18185 = (X_16540 * num(get(q2_16537, NM(186), SITE(11537)))); (t18185 + (Y_16541 * num(get(q2_16537, NM(103), SITE(11538))))); }))}; call(G.abs5_2014, undefined, t18184, uint32_t(1)); }); less(t18188, ({ Value t18187 = ({ Value t18186 = get(q2_16537, NM(60), SITE(11539)); add(t18186, Value((num(a2_16542) * num(C7_16544)))); }); add(t18187, Value((num(b_16543) * num(S44_16545)))); }), 0); })) && ({ Value t18193 = ({ const Value t18189[] = {Value(({ double t18190 = ((-X_16540) * num(get(q2_16537, NM(103), SITE(11540)))); (t18190 + (Y_16541 * num(get(q2_16537, NM(186), SITE(11541))))); }))}; call(G.abs5_2014, undefined, t18189, uint32_t(1)); }); less(t18193, ({ Value t18192 = ({ Value t18191 = get(q2_16537, NM(129), SITE(11542)); add(t18191, Value((num(a2_16542) * num(S44_16545)))); }); add(t18192, Value((num(b_16543) * num(C7_16544)))); }), 0); }));
}
// function 64452
Value w1402(const Call& c) { (void)c;     Value a2_17593 = c[0]; 
return ({ const Value t21169 = a2_17593; ({ const Value t21170[] = {Value((-1.0))}; invoke(t21169, NM(143), SITE(13372), t21170, uint32_t(1)); }); });
}
// function 65422
Value w1561(const Call& c) { (void)c;     Value b_17924 = c[0]; 
return ({ const Value t23331 = b_17924; ({ const Value t23332[] = {TX(1182), Value(2.5)}; invoke(t23331, NM(1140), SITE(14815), t23332, uint32_t(2)); }); });
}
// function 66837
static Sleeper g1718(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18301 = c[0]; 
Value l_18302 = listed({({ const Value t26180 = S44_18301; ({ const Value t26181[] = {({ const Value t26182 = S44_18301; ({ const Value t26183[] = {TX(1122), TX(53), TX(1345)}; invoke(t26182, NM(1137), SITE(16757), t26183, uint32_t(3)); }); }), ({ const Value t26184 = S44_18301; ({ const Value t26185[] = {TX(13), TX(9)}; invoke(t26184, NM(1137), SITE(16758), t26185, uint32_t(2)); }); })}; invoke(t26180, NM(1138), SITE(16759), t26181, uint32_t(2)); }); }), ({ const Value t26186 = S44_18301; ({ const Value t26187[] = {({ const Value t26188 = S44_18301; ({ const Value t26189[] = {TX(1345), TX(1121), TX(1168)}; invoke(t26188, NM(1137), SITE(16760), t26189, uint32_t(3)); }); }), TX(13)}; invoke(t26186, NM(1138), SITE(16761), t26187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26190 = S44_18301; ({ const Value t26191[] = {({ const Value t26192 = element(l_18302, 0.0); ({ const Value t26193[] = {Value((num(get(S44_18301, NM(7), SITE(16762))) - 0.4)), get(S44_18301, NM(522), SITE(16763))}; invoke(t26192, NM(1136), SITE(16764), t26193, uint32_t(2)); }); }), ({ const Value t26194 = element(l_18302, 1.0); ({ const Value t26195[] = {add(get(S44_18301, NM(7), SITE(16765)), Value(0.5)), get(S44_18301, NM(522), SITE(16766))}; invoke(t26194, NM(1136), SITE(16767), t26195, uint32_t(2)); }); })}; invoke(t26190, NM(292), SITE(16768), t26191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26196 = S44_18301; ({ const Value t26197[] = {({ const Value t26198 = element(l_18302, 0.0); ({ const Value t26199[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26198, NM(1140), SITE(16769), t26199, uint32_t(3)); }); }), ({ const Value t26200 = element(l_18302, 1.0); ({ const Value t26201[] = {TX(1212), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26200, NM(1140), SITE(16770), t26201, uint32_t(3)); }); })}; invoke(t26196, NM(292), SITE(16771), t26197, uint32_t(2)); }); })});
(void)({ const Value t26202 = S44_18301; ({ const Value t26203[] = {TX(1667), Value((-26.0)), element(l_18302, 1.0), Value(1.0)}; invoke(t26202, NM(1122), SITE(16772), t26203, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26204 = S44_18301; ({ const Value t26205[] = {({ const Value t26206 = element(l_18302, 0.0); ({ const Value t26207[] = {TX(1181), Value(3.4)}; invoke(t26206, NM(1140), SITE(16773), t26207, uint32_t(2)); }); }), ({ const Value t26208 = element(l_18302, 1.0); ({ const Value t26209[] = {TX(1074), Value(4.0), made(SHAPE(182), {TX(1078)})}; invoke(t26208, NM(1140), SITE(16774), t26209, uint32_t(3)); }); })}; invoke(t26204, NM(292), SITE(16775), t26205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26210[] = {S44_18301, element(l_18302, 0.0), element(l_18302, 1.0), ({ const Value t26211 = S44_18301; ({ const Value t26212[] = {Value(8.0), Value(20.0)}; invoke(t26211, NM(126), SITE(16776), t26212, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t26210, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26213 = S44_18301; ({ Arr* t26214 = array(1); spread(t26214, ({ const Value t26215 = l_18302; ({ const Value t26216[] = {Value(function(w1719, "", 1, {}, 2))}; invoke(t26215, NM(16), SITE(16777), t26216, uint32_t(1)); }); })); const Value t26214r = invoke(t26213, NM(292), SITE(16778), t26214->a, uint32_t(t26214->n)); keep(t26214); t26214r; }); })});
co_return undefined;
}
Value w1718(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1718(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67415
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18507 = c[0]; 
Value T6_18508 = ({ const Value t27428 = get(S44_18507, NM(1093), SITE(17581)); ({ const Value t27429[] = {S44_18507, get(S44_18507, NM(7), SITE(17582))}; invoke(t27428, NM(1174), SITE(17583), t27429, uint32_t(2)); }); });
if (!truthy(T6_18508)) {
co_return undefined;
}
Value a2_18509 = ({ const Value t27430 = S44_18507; ({ const Value t27431[] = {({ const Value t27432 = S44_18507; ({ const Value t27433[] = {TX(1122), TX(1371), TX(1168)}; invoke(t27432, NM(1137), SITE(17584), t27433, uint32_t(3)); }); }), TX(13)}; invoke(t27430, NM(1138), SITE(17585), t27431, uint32_t(2)); }); }); Value b_18510 = ({ const Value t27434 = S44_18507; ({ const Value t27435[] = {TX(1345), TX(13)}; invoke(t27434, NM(1138), SITE(17586), t27435, uint32_t(2)); }); }); const Value t27437 = listOf(({ const Value t27436[] = {T6_18508}; call(G.seats2_2161, undefined, t27436, uint32_t(1)); })); Value p_18511 = element(t27437, 0.0); Value q2_18512 = element(t27437, 1.0);
(void)({ const Value t27439 = ({ const Value t27438 = ({ 0.0; undefined; }); set(b_18510, NM(84), t27438, SITE(17587)); t27438; }); set(a2_18509, NM(84), t27439, SITE(17588)); t27439; });
(void)({ const Value t27440 = b_18510; const Value t27442 = get(t27440, NM(7), SITE(17589)); const double t27443 = (num(t27442) - 0.9); set(t27440, NM(7), Value(t27443), SITE(17590)); t27443; });
(void)(co_await Each{({ const Value t27444 = S44_18507; ({ const Value t27445[] = {({ const Value t27446 = a2_18509; ({ const Value t27447[] = {element(p_18511, 0.0), element(p_18511, 1.0), G.slow2_2167}; invoke(t27446, NM(1136), SITE(17591), t27447, uint32_t(3)); }); }), ({ const Value t27448 = b_18510; ({ const Value t27449[] = {element(q2_18512, 0.0), element(q2_18512, 1.0), G.slow2_2167}; invoke(t27448, NM(1136), SITE(17592), t27449, uint32_t(3)); }); })}; invoke(t27444, NM(292), SITE(17593), t27445, uint32_t(2)); }); })});
(void)({ const Value t27450 = element(p_18511, 2.0); set(a2_18509, NM(370), t27450, SITE(17594)); t27450; });
(void)({ const Value t27451 = element(q2_18512, 2.0); set(b_18510, NM(370), t27451, SITE(17595)); t27451; });
(void)({ const Value t27455 = ({ const Value t27454 = ({ const Value t27453 = ({ const Value t27452 = TX(1323); set(b_18510, NM(361), t27452, SITE(17596)); t27452; }); set(b_18510, NM(698), t27453, SITE(17597)); t27453; }); set(a2_18509, NM(361), t27454, SITE(17598)); t27454; }); set(a2_18509, NM(698), t27455, SITE(17599)); t27455; });
(void)(co_await Each{({ const Value t27456 = S44_18507; ({ const Value t27457[] = {({ const Value t27458 = a2_18509; ({ const Value t27459[] = {TX(1466), Value(8.0), made(SHAPE(182), {TX(1143)})}; invoke(t27458, NM(1140), SITE(17600), t27459, uint32_t(3)); }); }), ({ const Value t27460 = b_18510; ({ const Value t27461[] = {TX(1622), Value(8.0), made(SHAPE(182), {TX(1126)})}; invoke(t27460, NM(1140), SITE(17601), t27461, uint32_t(3)); }); })}; invoke(t27456, NM(292), SITE(17602), t27457, uint32_t(2)); }); })});
Value k_18513 = ({ const Value t27462 = S44_18507; ({ const Value t27463[] = {TX(1723), add(get(a2_18509, NM(7), SITE(17603)), Value(0.3)), Value((G.TZ_2128 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27462, NM(411), SITE(17604), t27463, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27464 = a2_18509; ({ const Value t27465[] = {TX(1467), Value(0.5), made(SHAPE(273), {Value(1.0)})}; invoke(t27464, NM(1140), SITE(17605), t27465, uint32_t(3)); }); })});
(void)({ const Value t27466 = S44_18507; ({ const Value t27467[] = {({ const Value t27468 = b_18510; ({ const Value t27469[] = {TX(1323), Value(6.0)}; invoke(t27468, NM(1140), SITE(17606), t27469, uint32_t(2)); }); })}; invoke(t27466, NM(453), SITE(17607), t27467, uint32_t(1)); }); });
double to2_18514 = ({ double t27470 = (num(element(get(S44_18507, NM(545), SITE(17608)), 1.0)) - 1.0); Jmin(t27470, (G.BIN_2131 + 4.5)); });
(void)(co_await Each{({ const Value t27471[] = {S44_18507, k_18513, Value(to2_18514), Value(0.0), Value(1.4)}; call(G.lob_7531, undefined, t27471, uint32_t(5)); })});
(void)({ const Value t27472 = S44_18507; ({ const Value t27473[] = {TX(1491), Value((-20.0)), b_18510}; invoke(t27472, NM(1122), SITE(17609), t27473, uint32_t(3)); }); });
(void)({ const double t27474 = 0.0; set(a2_18509, NM(698), Value(t27474), SITE(17610)); t27474; });
(void)({ const Value t27475 = S44_18507; ({ const Value t27476[] = {({ const Value t27477 = b_18510; ({ const Value t27478[] = {TX(1467), Value(6.0)}; invoke(t27477, NM(1140), SITE(17611), t27478, uint32_t(2)); }); })}; invoke(t27475, NM(453), SITE(17612), t27476, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27479 = a2_18509; ({ const Value t27480[] = {TX(1385), Value(1.6)}; invoke(t27479, NM(1140), SITE(17613), t27480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27481 = a2_18509; ({ const Value t27482[] = {Value((to2_18514 - 0.3)), Value(24.3), G.slow2_2167}; invoke(t27481, NM(1136), SITE(17614), t27482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27483 = a2_18509; ({ const Value t27484[] = {TX(117), Value(1.6)}; invoke(t27483, NM(1140), SITE(17615), t27484, uint32_t(2)); }); })});
(void)({ const bool t27485 = true; set(k_18513, NM(1144), Value(t27485), SITE(17616)); t27485; });
(void)({ const Value t27486 = TX(1143); set(a2_18509, NM(84), t27486, SITE(17617)); t27486; });
(void)(co_await Each{({ const Value t27487 = a2_18509; ({ const Value t27488[] = {Value((G.BIN_2131 - 0.2)), Value(24.2), G.slow2_2167}; invoke(t27487, NM(1136), SITE(17618), t27488, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27489 = a2_18509; ({ const Value t27490[] = {TX(117), Value(1.6)}; invoke(t27489, NM(1140), SITE(17619), t27490, uint32_t(2)); }); })});
(void)({ const Value t27491 = ({ 0.0; undefined; }); set(a2_18509, NM(84), t27491, SITE(17620)); t27491; });
(void)(co_await Each{({ const Value t27492 = a2_18509; ({ const Value t27493[] = {TX(1264), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t27492, NM(1140), SITE(17621), t27493, uint32_t(3)); }); })});
(void)({ const double t27494 = 0.0; set(b_18510, NM(698), Value(t27494), SITE(17622)); t27494; });
(void)(co_await Each{({ const Value t27495 = S44_18507; ({ const Value t27496[] = {({ const Value t27497 = a2_18509; ({ const Value t27498[] = {Value(1.0), G.slow2_2167}; invoke(t27497, NM(143), SITE(17623), t27498, uint32_t(2)); }); }), ({ const Value t27499 = b_18510; ({ const Value t27500[] = {Value(1.0), G.slow2_2167}; invoke(t27499, NM(143), SITE(17624), t27500, uint32_t(2)); }); })}; invoke(t27495, NM(292), SITE(17625), t27496, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67481
static Sleeper g1787(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18525 = c[0]; 
Value a2_18526 = ({ const Value t27569 = S44_18525; ({ const Value t27570[] = {({ const Value t27571 = S44_18525; ({ const Value t27572[] = {TX(1122), TX(1345), TX(1129), TX(1168)}; invoke(t27571, NM(1137), SITE(17667), t27572, uint32_t(4)); }); }), ({ const Value t27573 = S44_18525; ({ const Value t27574[] = {TX(13), TX(9)}; invoke(t27573, NM(1137), SITE(17668), t27574, uint32_t(2)); }); })}; invoke(t27569, NM(1138), SITE(17669), t27570, uint32_t(2)); }); }); Value k_18527 = (truthy(({ const Value t27577 = S44_18525; ({ const Value t27578[] = {Value(0.4)}; invoke(t27577, NM(124), SITE(17671), t27578, uint32_t(1)); }); })) ? ({ const Value t27575 = S44_18525; ({ const Value t27576[] = {TX(1402), TX(13)}; invoke(t27575, NM(1138), SITE(17670), t27576, uint32_t(2)); }); }) : null);
(void)({ const Value t27579 = ({ 0.0; undefined; }); set(a2_18526, NM(84), t27579, SITE(17672)); t27579; });
if (truthy(k_18527)) {
{
(void)({ const Value t27580 = ({ 0.0; undefined; }); set(k_18527, NM(84), t27580, SITE(17673)); t27580; });
(void)({ const Value t27581 = S44_18525; ({ const Value t27582[] = {({ const Value t27583 = k_18527; ({ const Value t27584[] = {add(get(G.WC_2129, NM(129), SITE(17674)), Value(2.2)), Value(23.9), G.slow2_2167}; invoke(t27583, NM(1136), SITE(17675), t27584, uint32_t(3)); }); })}; invoke(t27581, NM(453), SITE(17676), t27582, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27585 = a2_18526; ({ const Value t27586[] = {add(get(G.WC_2129, NM(129), SITE(17677)), Value(1.25)), Value(24.2), G.slow2_2167}; invoke(t27585, NM(1136), SITE(17678), t27586, uint32_t(3)); }); })});
(void)({ const double t27587 = (-1.0); set(a2_18526, NM(370), Value(t27587), SITE(17679)); t27587; });
(void)(co_await Each{({ const Value t27588 = a2_18526; ({ const Value t27589[] = {TX(117), Value(2.0)}; invoke(t27588, NM(1140), SITE(17680), t27589, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27590 = a2_18526; ({ const Value t27591[] = {TX(1378), ({ const Value t27592 = S44_18525; ({ const Value t27593[] = {Value(6.0), Value(10.0)}; invoke(t27592, NM(126), SITE(17681), t27593, uint32_t(2)); }); })}; invoke(t27590, NM(1140), SITE(17682), t27591, uint32_t(2)); }); })});
(void)({ const Value t27594 = S44_18525; ({ const Value t27595[] = {TX(1586), Value((-22.0)), a2_18526}; invoke(t27594, NM(1122), SITE(17683), t27595, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27596 = a2_18526; ({ const Value t27597[] = {TX(1264), Value(1.4)}; invoke(t27596, NM(1140), SITE(17684), t27597, uint32_t(2)); }); })});
if (truthy(k_18527)) {
{
(void)(co_await Each{({ const Value t27598 = k_18527; ({ const Value t27599[] = {add(get(G.WC_2129, NM(129), SITE(17685)), Value(1.6)), Value(24.1), G.slow2_2167}; invoke(t27598, NM(1136), SITE(17686), t27599, uint32_t(3)); }); })});
(void)({ const double t27600 = (-1.0); set(k_18527, NM(370), Value(t27600), SITE(17687)); t27600; });
(void)(co_await Each{({ const Value t27601 = S44_18525; ({ const Value t27602[] = {({ const Value t27603 = a2_18526; ({ const Value t27604[] = {TX(1237), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27603, NM(1140), SITE(17688), t27604, uint32_t(3)); }); }), ({ const Value t27605 = k_18527; ({ const Value t27606[] = {TX(636), Value(5.0)}; invoke(t27605, NM(1140), SITE(17689), t27606, uint32_t(2)); }); })}; invoke(t27601, NM(292), SITE(17690), t27602, uint32_t(2)); }); })});
(void)({ const Value t27607 = S44_18525; ({ const Value t27608[] = {TX(1586), Value((-22.0)), k_18527}; invoke(t27607, NM(1122), SITE(17691), t27608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27609 = k_18527; ({ const Value t27610[] = {TX(1407), Value(1.4)}; invoke(t27609, NM(1140), SITE(17692), t27610, uint32_t(2)); }); })});
(void)({ const Value t27611 = S44_18525; ({ const Value t27612[] = {({ const Value t27613 = k_18527; ({ const Value t27614[] = {Value(1.0), G.slow2_2167}; invoke(t27613, NM(143), SITE(17693), t27614, uint32_t(2)); }); })}; invoke(t27611, NM(453), SITE(17694), t27612, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27615 = a2_18526; ({ const Value t27616[] = {Value(1.0), G.slow2_2167}; invoke(t27615, NM(143), SITE(17695), t27616, uint32_t(2)); }); })});
co_return undefined;
}
Value w1787(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1787(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawPost 72740
Value f1966(Value K2_19273, Value kind3_19274, Value x_19275, double y_19276, double m3_19277, Value far8_19278, double g_19279, double smear_19280, Value mo_19281, Value e_19282) { Globals& G = *now_; 
const Value t30738 = K2_19273; needObject(t30738); Value c2_19283 = get(t30738, NM(186), SITE(20073)); Value css12_19284 = get(t30738, NM(479), SITE(20074)); Value mixc18_19285 = get(t30738, NM(480), SITE(20075)); Value L5_19286 = get(t30738, NM(207), SITE(20076)); Value paint4_19287 = Value(function(w1967, "paint4", 1, {mixc18_19285, kind3_19274, L5_19286, Value(g_19279)}, 2));
if (equal(kind3_19274, TX(626))) {
{
Value shines_19301 = Value(function(w1968, "shines", 1, {mixc18_19285, L5_19286, Value(g_19279)}, 2));
(void)({ Value t30748 = ({ Value t30740; t30740 = ({ const Value t30741 = e_19282; if (t30741.none()) goto L30739; get(t30741, NM(34), SITE(20077)); }); L30739: t30740; }); Value t30749 = ({ Value t30743; t30743 = ({ const Value t30744 = e_19282; if (t30744.none()) goto L30742; get(t30744, NM(256), SITE(20078)); }); L30742: t30743; }); f1970(K2_19273, x_19275, y_19276, m3_19277, paint4_19287, shines_19301, smear_19280, t30748, t30749, ({ Value t30746; t30746 = ({ const Value t30747 = e_19282; if (t30747.none()) goto L30745; get(t30747, NM(1065), SITE(20079)); }); L30745: t30746; })); });
return undefined;
}
}
Value P15_19288 = ({ const Value t30750 = element(G.POST_1454, kind3_19274); truthy(t30750) ? t30750 : get(G.POST_1454, NM(1236), SITE(20080)); }); Value w0_19289 = get(P15_19288, NM(4), SITE(20081)); double W9_19290 = ({ double t30754 = ((num(w0_19289) * m3_19277) + ((smear_19280 * m3_19277) * 0.22)); (t30754 + (truthy(({ const Value t30753 = mo_19281; !truthy(t30753) ? t30753 : Value(!truthy(far8_19278)); })) ? (0.3 * num(({ const Value t30751 = mo_19281; ({ const Value t30752[] = {Value(m3_19277)}; invoke(t30751, NM(211), SITE(20082), t30752, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19291 = ({ double t30756 = Jpow(((num(w0_19289) * m3_19277) / W9_19290), 0.5); (t30756 * (truthy(({ const Value t30755 = mo_19281; !truthy(t30755) ? t30755 : Value(!truthy(far8_19278)); })) ? (1.0 - (0.5 * num(get(mo_19281, NM(452), SITE(20083))))) : 1.0)); }); double H7_19292 = (num(get(P15_19288, NM(227), SITE(20084))) * m3_19277); Value eye5_19293 = (truthy(far8_19278) ? get(P15_19288, NM(57), SITE(20085)) : get(P15_19288, NM(459), SITE(20086)));
(void)({ const Value t30758 = ({ const Value t30757[] = {f1967(get(P15_19288, NM(6), SITE(20087)), undefined, mixc18_19285, kind3_19274, L5_19286, g_19279), Value((0.95 * thin4_19291))}; call(css12_19284, undefined, t30757, uint32_t(2)); }); set(c2_19283, NM(27), t30758, SITE(20088)); t30758; });
(void)({ const Value t30759 = c2_19283; ({ const Value t30760[] = {Value((num(x_19275) - (W9_19290 / 2.0))), Value((y_19276 - H7_19292)), Value(W9_19290), Value(H7_19292)}; invoke(t30759, NM(46), SITE(20089), t30760, uint32_t(4)); }); });
if (truthy(get(P15_19288, NM(255), SITE(20090)))) {
{
const Value t30761 = listOf(get(P15_19288, NM(255), SITE(20091))); Value a2_19303 = element(t30761, 0.0); Value b_19304 = element(t30761, 1.0); double t_19305 = (({ double t30762 = (num(get(P15_19288, NM(1237), SITE(20092))) * m3_19277); (t30762 * (truthy(far8_19278) ? 0.5 : (-0.5))); }) * 0.6); double l_19306 = (num(x_19275) - (W9_19290 / 2.0)); Value r4_19307 = add(x_19275, Value((W9_19290 / 2.0)));
(void)({ const Value t30764 = ({ const Value t30763[] = {f1967(get(P15_19288, NM(178), SITE(20093)), Value(0.4), mixc18_19285, kind3_19274, L5_19286, g_19279), Value((0.9 * thin4_19291))}; call(css12_19284, undefined, t30763, uint32_t(2)); }); set(c2_19283, NM(27), t30764, SITE(20094)); t30764; });
(void)({ const Value t30765 = c2_19283; invoke(t30765, NM(119), SITE(20095), nullptr, uint32_t(0)); });
(void)({ const Value t30766 = c2_19283; ({ const Value t30767[] = {Value(l_19306), Value(((y_19276 - (num(a2_19303) * m3_19277)) - t_19305))}; invoke(t30766, NM(326), SITE(20096), t30767, uint32_t(2)); }); });
(void)({ const Value t30768 = c2_19283; ({ const Value t30769[] = {r4_19307, Value(((y_19276 - (num(a2_19303) * m3_19277)) + t_19305))}; invoke(t30768, NM(276), SITE(20097), t30769, uint32_t(2)); }); });
(void)({ const Value t30770 = c2_19283; ({ const Value t30771[] = {r4_19307, Value(((y_19276 - (num(b_19304) * m3_19277)) + t_19305))}; invoke(t30770, NM(276), SITE(20098), t30771, uint32_t(2)); }); });
(void)({ const Value t30772 = c2_19283; ({ const Value t30773[] = {Value(l_19306), Value(((y_19276 - (num(b_19304) * m3_19277)) - t_19305))}; invoke(t30772, NM(276), SITE(20099), t30773, uint32_t(2)); }); });
(void)({ const Value t30774 = c2_19283; invoke(t30774, NM(277), SITE(20100), nullptr, uint32_t(0)); });
(void)({ const Value t30775 = c2_19283; invoke(t30775, NM(204), SITE(20101), nullptr, uint32_t(0)); });
}
}
double ey_19295 = (y_19276 - (num(get(P15_19288, NM(287), SITE(20102))) * m3_19277));
if (truthy(eye5_19293)) {
{
if (truthy(get(P15_19288, NM(15), SITE(20103)))) {
{
double R6_19310 = Jmax(1.3, (num(get(P15_19288, NM(15), SITE(20104))) * m3_19277));
(void)({ const Value t30776 = f1969(eye5_19293, 0.98, css12_19284, g_19279, mixc18_19285, L5_19286, thin4_19291); set(c2_19283, NM(27), t30776, SITE(20105)); t30776; });
(void)({ const Value t30777 = c2_19283; invoke(t30777, NM(119), SITE(20106), nullptr, uint32_t(0)); });
(void)({ const Value t30778 = c2_19283; ({ const Value t30779[] = {x_19275, Value(ey_19295), Value((R6_19310 + ((W9_19290 - (num(w0_19289) * m3_19277)) / 2.0))), Value(R6_19310), Value(0.0), Value(0.0), Value(G.TAU23_2270)}; invoke(t30778, NM(324), SITE(20107), t30779, uint32_t(7)); }); });
(void)({ const Value t30780 = c2_19283; invoke(t30780, NM(204), SITE(20108), nullptr, uint32_t(0)); });
(void)({ const Value t30782 = ({ const Value t30781[] = {f1967(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19285, kind3_19274, L5_19286, g_19279), Value((0.5 * thin4_19291))}; call(css12_19284, undefined, t30781, uint32_t(2)); }); set(c2_19283, NM(289), t30782, SITE(20109)); t30782; });
(void)({ const double t30783 = 0.6; set(c2_19283, NM(290), Value(t30783), SITE(20110)); t30783; });
(void)({ const Value t30784 = c2_19283; invoke(t30784, NM(291), SITE(20111), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19274, TX(623))) {
{
double w_19311 = Jmax(W9_19290, (0.1 * m3_19277));
(void)({ const Value t30785 = f1969(eye5_19293, 0.95, css12_19284, g_19279, mixc18_19285, L5_19286, thin4_19291); set(c2_19283, NM(27), t30785, SITE(20112)); t30785; });
(void)({ const Value t30786 = c2_19283; ({ const Value t30787[] = {Value((num(x_19275) - (w_19311 / 2.0))), Value((y_19276 - (1.18 * m3_19277))), Value(w_19311), Value((0.12 * m3_19277))}; invoke(t30786, NM(46), SITE(20113), t30787, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30790 = ({ const Value t30789 = ({ const Value t30788 = far8_19278; !truthy(t30788) ? t30788 : Value(!equal(kind3_19274, TX(624))); }); !truthy(t30789) ? t30789 : Value(!equal(kind3_19274, TX(625))); }); !truthy(t30790) ? t30790 : Value(!equal(kind3_19274, TX(452))); }))) {
{
(void)({ const Value t30791 = f1969(eye5_19293, 0.9, css12_19284, g_19279, mixc18_19285, L5_19286, thin4_19291); set(c2_19283, NM(27), t30791, SITE(20114)); t30791; });
for (Walk t30792(listed({Value(0.035), Value((-0.075))})); t30792.next();) { Value d_19312 = t30792.now();
(void)({ const Value t30793 = c2_19283; ({ const Value t30794[] = {Value((num(x_19275) - (W9_19290 * 0.24))), Value((ey_19295 + (num(d_19312) * m3_19277))), Value((W9_19290 * 0.48)), Value((0.055 * m3_19277))}; invoke(t30793, NM(46), SITE(20115), t30794, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30795 = f1969(eye5_19293, 0.9, css12_19284, g_19279, mixc18_19285, L5_19286, thin4_19291); set(c2_19283, NM(27), t30795, SITE(20116)); t30795; });
(void)({ const Value t30796 = c2_19283; ({ const Value t30797[] = {Value((num(x_19275) - (W9_19290 * 0.3))), Value((ey_19295 - (0.085 * m3_19277))), Value((W9_19290 * 0.6)), Value((0.17 * m3_19277))}; invoke(t30796, NM(46), SITE(20117), t30797, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19296 = ({ const Value t30798[] = {Value(((g_19279 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30798, uint32_t(1)); }); Value glow4_19297 = ({ const Value t30799 = eye5_19293; truthy(t30799) ? t30799 : (equal(kind3_19274, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2271); }); Value col_19298 = (truthy(({ const Value t30800 = eye5_19293; !truthy(t30800) ? t30800 : Value(less(element(eye5_19293, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2271 : glow4_19297);
if (less(ring7_19296, Value(0.0), 1)) {
{
(void)({ const Value t30802 = ({ const Value t30801[] = {col_19298, Value(((0.05 * num(ring7_19296)) * thin4_19291))}; call(css12_19284, undefined, t30801, uint32_t(2)); }); set(c2_19283, NM(27), t30802, SITE(20118)); t30802; });
(void)({ const Value t30803 = c2_19283; invoke(t30803, NM(119), SITE(20119), nullptr, uint32_t(0)); });
(void)({ const Value t30804 = c2_19283; ({ const Value t30805[] = {x_19275, Value(ey_19295), Value(5.0), Value(0.0), Value(G.TAU23_2270)}; invoke(t30804, NM(275), SITE(20120), t30805, uint32_t(5)); }); });
(void)({ const Value t30806 = c2_19283; invoke(t30806, NM(204), SITE(20121), nullptr, uint32_t(0)); });
(void)({ Value t30808; t30808 = ({ const Value t30809 = mo_19281; if (t30809.none()) goto L30807; ({ const Value t30810[] = {K2_19273, x_19275, Value(ey_19295), Value(m3_19277), col_19298, ring7_19296}; invoke(t30809, NM(133), SITE(20122), t30810, uint32_t(6)); }); }); L30807: t30808; });
}
}
return undefined;
}
// level2 74746
double f2003(double q2_20046) { 
return ((q2_20046 < 0.86) ? 0.0 : ((q2_20046 < 1.2) ? 1.2 : ((q2_20046 < 1.7) ? 1.7 : 2.4)));
}
// function 78785
Value w2067(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_20564 = c.fn->held_()[0];  Value p2_20583 = c[0]; 
return ({ const Value t33147[] = {p2_20583, Value(0.05), Value(less(hot3_20564, Value(0.7), 1))}; call(G.spud_2501, undefined, t33147, uint32_t(3)); });
}
// up6 80932
Value f2244(double o_21822, Value ve_21823, Value C7_21824) { Globals& G = *now_; if (missing(C7_21824)) C7_21824 = G.CO_2610; 
Value i_21825 = ({ const Value t35472[] = {G.VE_2569, ve_21823, G.W4_2591}; call(G.near42_2590, undefined, t35472, uint32_t(3)); });
double l_21826 = 0.0; double a2_21827 = 0.0; double b_21828 = 0.0;
{ double k_21829 = 0.0;
for (; (k_21829 < 4.0); (k_21829 = (k_21829 + 1.0))) {
{
Value w_21830 = ({ Value t35474 = G.W4_2591; element(t35474, k_21829); });
if (!truthy(w_21830)) {
continue;
}
double j_21831 = (o_21822 + (({ double t35475 = (num(i_21825) - 1.0); (t35475 + k_21829); }) * 3.0));
(void)(l_21826 = ({ double t35476 = l_21826; (t35476 + (num(w_21830) * num(element(C7_21824, j_21831)))); }));
(void)(a2_21827 = ({ double t35477 = a2_21827; (t35477 + (num(w_21830) * num(element(C7_21824, (j_21831 + 1.0))))); }));
(void)(b_21828 = ({ double t35478 = b_21828; (t35478 + (num(w_21830) * num(element(C7_21824, (j_21831 + 2.0))))); }));
}
} }
return listed({Value(l_21826), Value(a2_21827), Value(b_21828)});
}
// q3 80980
Value f2248(Value p_21856, Value u_21857, double b_21854) { Globals& G = *now_; 
return ({ const Value t35491[] = {({ const Value t35492[] = {element(p_21856, 0.0), Value((num(element(u_21857, 0.0)) * 0.86)), Value(b_21854)}; call(G.mix3_265, undefined, t35492, uint32_t(3)); }), ({ const Value t35493[] = {element(p_21856, 1.0), Value(((num(element(u_21857, 1.0)) * 0.7) + 0.004)), Value(b_21854)}; call(G.mix3_265, undefined, t35493, uint32_t(3)); }), ({ const Value t35494[] = {element(p_21856, 2.0), Value(Jmin(num(element(u_21857, 2.0)), (-0.034))), Value(b_21854)}; call(G.mix3_265, undefined, t35494, uint32_t(3)); })}; call(G.rgb7_2588, undefined, t35491, uint32_t(3)); });
}
// mul3 81000
Value f2252(Value k_21863, double s2_21864, Value b__21723, Value bare6_21731) { 
return listed({Value(({ double t35502 = ({ double t35501 = (num(b__21723) * s2_21864); (t35501 * num(element(bare6_21731, 0.0))); }); (t35502 * num(element(k_21863, 0.0))); })), Value(({ double t35504 = ({ double t35503 = (num(b__21723) * s2_21864); (t35503 * num(element(bare6_21731, 1.0))); }); (t35504 * num(element(k_21863, 1.0))); })), Value(({ double t35506 = ({ double t35505 = (num(b__21723) * s2_21864); (t35505 * num(element(bare6_21731, 2.0))); }); (t35506 * num(element(k_21863, 2.0))); }))});
}
// h4 82155
Value f2278(double q2_22157, Value world_22148, double n3_22153) { Globals& G = *now_; 
return ({ const Value t35924[] = {get(world_22148, NM(516), SITE(22918)), Value(q2_22157), Value(n3_22153)}; call(G.hash_268, undefined, t35924, uint32_t(3)); });
}
// r4 82585
Value f2287(double q2_22524, Value world_22160, Box* i_22514, Box* j_22515) { Globals& G = *now_; 
return ({ const Value t37510[] = {get(world_22160, NM(516), SITE(24040)), Value((921.0 + q2_22524)), i_22514->v, j_22515->v}; call(G.hash_268, undefined, t37510, uint32_t(4)); });
}
// bushes 83683
Value f2349(Value z_23040, Value zz_23041, double q0_23042, double w2_23043, double m3_23044, Value world_22160, Box* land2_22176) { Globals& G = *now_; 
double tall2_23045 = ({ double t38618 = (equal(get(get(world_22160, NM(104), SITE(24638)), NM(80), SITE(24639)), TX(527)) ? 1.9 : (equal(get(get(world_22160, NM(104), SITE(24636)), NM(80), SITE(24637)), TX(531)) ? 1.2 : 1.0)); (t38618 * (equal(zz_23041, z_23040) ? 1.0 : 0.8)); }); Value H7_23046 = ({ const Value t38619 = land2_22176->v; ({ const Value t38620[] = {Value((q0_23042 * w2_23043)), zz_23041}; invoke(t38619, NM(81), SITE(24640), t38620, uint32_t(2)); }); }); Value on14_23047 = Value(array()); Value y_23048 = Value(array()); Value out11_23049 = made(SHAPE(466), {H7_23046, listed({Value(array()), Value(array())})});
(void)(G.BEND_2692 = Value(0.0));
Value raw_23050 = Value(array());
{ double i_23051 = 0.0;
for (; (i_23051 < 40.0); (i_23051 = (i_23051 + 1.0))) {
{
double X_23052 = (((q0_23042 + i_23051) - 7.0) * w2_23043); Value k2_23053 = ({ const Value t38622[] = {Value(({ double t38623 = (num(zz_23041) - 36.0); (t38623 - num(f814(world_22160, Value(X_23052), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38622, uint32_t(3)); });
(void)({ double t38631 = i_23051; ({ const Value t38630 = (((((less(k2_23053, Value(0.0), 1) && !truthy(({ const Value t38624 = get(land2_22176->v, NM(561), SITE(24641)); ({ const Value t38625[] = {Value(X_23052), zz_23041}; invoke(t38624, NM(729), SITE(24642), t38625, uint32_t(2)); }); }))) && less(({ const Value t38626 = land2_22176->v; ({ const Value t38627[] = {Value(X_23052), zz_23041}; invoke(t38626, NM(531), SITE(24643), t38627, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38628 = land2_22176->v; ({ const Value t38629[] = {Value(X_23052), zz_23041}; invoke(t38628, NM(137), SITE(24644), t38629, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2391(X_23052, zz_23041, land2_22176))) ? k2_23053 : Value(0.0)); put(raw_23050, Value(t38631), t38630); t38630; }); });
}
} }
{ double i_23054 = 0.0;
for (; (i_23054 < 26.0); (i_23054 = (i_23054 + 1.0))) {
{
Value sum5_23055 = Value(0.0);
{ double e_23056 = 1.0;
for (; (e_23056 < 14.0); (e_23056 = (e_23056 + 1.0))) {
(void)(sum5_23055 = ({ Value t38635 = sum5_23055; add(t38635, element(raw_23050, ({ double t38634 = i_23054; (t38634 + e_23056); }))); }));
} }
(void)({ double t38638 = i_23054; ({ const double t38637 = (less(element(raw_23050, (i_23054 + 7.0)), Value(0.0), 1) ? ({ Value t38636 = element(raw_23050, (i_23054 + 7.0)); Jmin(num(t38636), Jmax(0.0, (((num(sum5_23055) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_23047, Value(t38638), Value(t38637)); t38637; }); });
(void)({ double t38642 = i_23054; ({ const double t38641 = (less(element(on14_23047, i_23054), Value(0.0), 1) ? (num(({ const Value t38639 = land2_22176->v; ({ const Value t38640[] = {Value(((q0_23042 + i_23054) * w2_23043)), zz_23041}; invoke(t38639, NM(81), SITE(24645), t38640, uint32_t(2)); }); })) - num(H7_23046)) : 0.0); put(y_23048, Value(t38642), Value(t38641)); t38641; }); });
}
} }
{ Box* e_23057 = box(Value(0.0));
for (bool t38643 = false;; t38643 = true) { if (t38643) { e_23057 = box(e_23057->v); (e_23057->v = Value((num(e_23057->v) + 1.0)));
 } if (!less(e_23057->v, Value(2.0), 0)) break;
{
Value h5_23058 = ({ const Value t38644 = on14_23047; ({ const Value t38645[] = {Value(function(w2350, "", 2, {Value(q0_23042), Value(w2_23043), Value(reinterpret_cast<uint64_t>(e_23057), 0), Value(tall2_23045), world_22160, zz_23041}, 2))}; invoke(t38644, NM(16), SITE(24646), t38645, uint32_t(1)); }); });
{ double i_23062 = 0.0; double from4_23063 = (-1.0);
for (; (i_23062 <= 26.0); (i_23062 = (i_23062 + 1.0))) {
{
if (((i_23062 < 26.0) && less(element(h5_23058, i_23062), Value(0.25), 3))) {
{
if ((from4_23063 < 0.0)) {
(void)(from4_23063 = i_23062);
}
continue;
}
}
if (((from4_23063 >= 0.0) && (({ double t38647 = i_23062; (t38647 - from4_23063); }) > 1.0))) {
{
Value l_23064 = listed({listed({Value((from4_23063 * w2_23043)), Value((num(element(y_23048, from4_23063)) - (2.0 / m3_23044)))})});
{ double q2_23065 = from4_23063;
for (; ({ double t38649 = q2_23065; (t38649 < i_23062); }); (q2_23065 = (q2_23065 + 1.0))) {
(void)({ const Value t38650 = l_23064; ({ const Value t38651[] = {listed({Value(((q2_23065 - 0.28) * w2_23043)), ({ Value t38654 = element(y_23048, q2_23065); add(t38654, Value(({ Value t38653 = element(h5_23058, q2_23065); (num(t38653) * (0.72 + (0.2 * num(({ const Value t38652[] = {get(world_22160, NM(516), SITE(24647)), Value(783.0), Value((q0_23042 + q2_23065)), e_23057->v}; call(G.hash_268, undefined, t38652, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_23065 + 0.2) * w2_23043)), ({ Value t38655 = element(y_23048, q2_23065); add(t38655, element(h5_23058, q2_23065)); })})}; invoke(t38650, NM(2), SITE(24648), t38651, uint32_t(2)); }); });
} }
{ double q2_23066 = (i_23062 - 1.0);
for (; ({ double t38657 = q2_23066; (t38657 > from4_23063); }); (q2_23066 = (q2_23066 - 1.0))) {
(void)({ const Value t38658 = l_23064; ({ const Value t38659[] = {listed({Value((q2_23066 * w2_23043)), Value((num(element(y_23048, q2_23066)) - (2.0 / m3_23044)))})}; invoke(t38658, NM(2), SITE(24649), t38659, uint32_t(1)); }); });
} }
(void)({ const Value t38661 = ({ Value t38660 = get(out11_23049, NM(117), SITE(24650)); element(t38660, e_23057->v); }); ({ const Value t38662[] = {l_23064}; invoke(t38661, NM(2), SITE(24651), t38662, uint32_t(1)); }); });
}
}
(void)(from4_23063 = (-1.0));
}
} }
}
} }
(void)({ const Value t38665 = ({ const Value t38663 = get(out11_23049, NM(117), SITE(24652)); ({ const Value t38664[] = {Value(function(w2351, "", 1, {}, 2))}; invoke(t38663, NM(16), SITE(24653), t38664, uint32_t(1)); }); }); set(out11_23049, NM(302), t38665, SITE(24654)); t38665; });
return out11_23049;
}
// trees4 84197
Value f2400(Value n3_23392, Value z_23393, Box* f3_22179, Box* dz_22171, Box* s2_22181, Box* carX_22189, Value box11_22159, Box* right2_22193, Box* smear_22260, Box* WX_22217, Box* land2_22176, Value world_22160, Box* RG_22172, Box* blocked_22316, Value st6_22161, Box* PX_22194, Box* PY_22195, Box* bot_22192, Box* bare6_22207, Box* GOLDS_22245, Box* L5_22216, Box* SUN2_22218, Box* SOFT11_22219, Box* onGround_22222, Box* seaNow_22284, Box* CASTS_22220, Box* LEAFS2_22244, Box* doy_22205, Box* autumn2_22206, Box* c2_22158, Box* tone3_22259, Box* frost_22249, Box* ground8_22252, Box* mo_22165, Box* airy2_22257, Box* sunD_22199, Box* white2_22210, Box* line10_22255, Box* yh_22191, Box* H0_22188, Box* ROW8_22221, Box* tunnels_22312, Box* stations_22313, Box* here3_22186, Box* snowy7_22248, Box* behind6_22201, Box* sunX_22200, Box* w_22163) { Globals& G = *now_; 
Value slot_23394 = element(G.SLOT_2686, n3_23392); double m3_23395 = (num(f3_22179->v) / num(add(z_23393, dz_22171->v))); double a2_23396 = std::floor(({ double t39423 = ((num(s2_22181->v) - (((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(25065)))) + 40.0) / m3_23395)) / num(slot_23394)); (t39423 - (14.0 / num(slot_23394))); })); double b_23397 = std::ceil(({ double t39424 = (num(add(s2_22181->v, Value((((num(right2_22193->v) - num(carX_22189->v)) + 40.0) / m3_23395)))) / num(slot_23394)); (t39424 + (14.0 / num(slot_23394))); })); double blur3_23398 = (num(smear_22260->v) * m3_23395); bool close3_23399 = less(z_23393, Value(100.0), 0); Value sets2_23400 = ({ const Value t39426 = G.drawRoad_7638; Value t39425 = get(t39426, NM(1551), SITE(25066)); if (!truthy(t39425)) { t39425 = construct(global(NM(653), SITE(25068)), nullptr, uint32_t(0)); set(t39426, NM(1551), t39425, SITE(25067)); } t39425; }); Value strip6_23401 = (truthy(WX_22217->v) ? get(WX_22217->v, NM(1274), SITE(25069)) : Value(0.0)); Value bald_23402 = ({ const Value t39428 = G.drawRoad_7638; Value t39427 = get(t39428, NM(911), SITE(25070)); if (!truthy(t39427)) { t39427 = construct(global(NM(653), SITE(25072)), nullptr, uint32_t(0)); set(t39428, NM(911), t39427, SITE(25071)); } t39427; });
for (Walk t39429(({ const Value t39430 = sets2_23400; invoke(t39430, NM(1419), SITE(25073), nullptr, uint32_t(0)); })); t39429.next();) { Value q2_23408 = t39429.now();
(void)({ const double t39431 = 0.0; set(q2_23408, NM(82), Value(t39431), SITE(25074)); t39431; });
}
for (Walk t39432(({ const Value t39433 = bald_23402; invoke(t39433, NM(1419), SITE(25075), nullptr, uint32_t(0)); })); t39432.next();) { Value q2_23409 = t39432.now();
(void)({ const double t39434 = 0.0; set(q2_23409, NM(82), Value(t39434), SITE(25076)); t39434; });
}
bool any2_23403 = false;
Value wood5_23404 = element(({ const Value t39436 = land2_22176->v; Value t39435 = get(t39436, NM(1118), SITE(25077)); if (!truthy(t39435)) { t39435 = ({ const Value t39437 = G.Z3_2646; ({ const Value t39438[] = {Value(function(w2401, "", 0, {}, 2))}; invoke(t39437, NM(16), SITE(25079), t39438, uint32_t(1)); }); }); set(t39436, NM(1118), t39435, SITE(25078)); } t39435; }), n3_23392); Value grow3_23405 = Value(function(w2402, "grow3", 1, {world_22160, n3_23392, slot_23394, z_23393, Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(close3_23399), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(blocked_22316), 0), Value(reinterpret_cast<uint64_t>(tunnels_22312), 0), Value(reinterpret_cast<uint64_t>(stations_22313), 0)}, 2));
if (truthy(get(st6_22161, NM(1552), SITE(25080)))) {
return grow3_23405;
}
if (truthy(WX_22217->v)) {
{
(void)({ const double t39439 = m3_23395; set(WX_22217->v, NM(1502), Value(t39439), SITE(25081)); t39439; });
(void)({ const Value t39440 = f2590(s2_22181->v, z_23393, carX_22189, s2_22181, f3_22179, dz_22171); set(WX_22217->v, NM(58), t39440, SITE(25082)); t39440; });
}
}
{ double i_23429 = a2_23396;
for (; (i_23429 <= b_23397); (i_23429 = (i_23429 + 1.0))) {
{
double at19_23430 = double(i32(i_23429) & i32(511.0));
if (({ Value t39442 = element(get(wood5_23404, NM(532), SITE(25083)), at19_23430); !equal(t39442, Value(i_23429)); })) {
{
(void)({ Value t39444 = get(wood5_23404, NM(532), SITE(25084)); ({ const double t39443 = i_23429; put(t39444, Value(at19_23430), Value(t39443)); t39443; }); });
(void)({ Value t39446 = get(wood5_23404, NM(296), SITE(25085)); ({ const Value t39445 = f2402(Value(i_23429), world_22160, n3_23392, slot_23394, z_23393, RG_22172, close3_23399, land2_22176, blocked_22316, tunnels_22312, stations_22313); put(t39446, Value(at19_23430), t39445); t39445; }); });
}
}
Value o_23431 = element(get(wood5_23404, NM(296), SITE(25086)), at19_23430);
if (!truthy(o_23431)) {
continue;
}
if (!equal(get(o_23431, NM(116), SITE(25087)), f3_22179->v)) {
{
(void)({ const Value t39447 = f3_22179->v; set(o_23431, NM(116), t39447, SITE(25088)); t39447; });
(void)({ const double t39452 = ({ Value t39451 = get(o_23431, NM(552), SITE(25089)); Jmin(num(t39451), num(({ const Value t39448 = land2_22176->v; ({ const Value t39449[] = {n3_23392, f3_22179->v, Value(({ double t39450 = (num(get(o_23431, NM(481), SITE(25090))) * num(f3_22179->v)); (t39450 / (G.STEP8_2647 * num(z_23393))); }))}; invoke(t39448, NM(1500), SITE(25091), t39449, uint32_t(3)); }); }))); }); set(o_23431, NM(191), Value(t39452), SITE(25092)); t39452; });
}
}
const Value t39453 = o_23431; needObject(t39453); Value X_23432 = get(t39453, NM(481), SITE(25093)); Value name_23433 = get(t39453, NM(91), SITE(25094)); Value j_23434 = get(t39453, NM(580), SITE(25095)); Value H7_23435 = get(o_23431, NM(191), SITE(25096)); double tall2_23436 = (num(get(o_23431, NM(227), SITE(25097))) * m3_23395); Value l_23437 = ({ const Value t39456 = ({ const bool t39455 = (tall2_23436 > 40.0); !t39455 ? Value(t39455) : ({ Value t39454 = G.SHAPES2_2683; element(t39454, add(name_23433, TX(498))); }); }); truthy(t39456) ? t39456 : element(G.SHAPES2_2683, name_23433); }); Value sh4_23438 = element(l_23437, std::floor(({ Value t39457 = get(o_23431, NM(1137), SITE(25098)); (num(t39457) * num(lengthOf(l_23437, SITE(25099)))); }))); Value px3_23439 = f2590(X_23432, z_23393, carX_22189, s2_22181, f3_22179, dz_22171); double py2_23440 = (f2591(H7_23435, z_23393, yh_22191, H0_22188, f3_22179, dz_22171) + 1.5);
if (((less(Value((py2_23440 - tall2_23436)), bot_22192->v, 1) || less(px3_23439, Value((num(get(box11_22159, NM(7), SITE(25100))) - tall2_23436)), 0)) || less(px3_23439, add(right2_22193->v, Value(tall2_23436)), 1))) {
continue;
}
Value lost2_23441 = (truthy(({ const Value t39461 = ({ const bool t39460 = (less(strip6_23401, Value(0.0), 1) && less(bare6_22207->v, Value(0.5), 2)); !t39460 ? Value(t39460) : element(GOLDS_22245->v, name_23433); }); !truthy(t39461) ? t39461 : Value(!equal(name_23433, TX(24))); })) ? ({ const Value t39458[] = {Value(((num(strip6_23401) - (0.8 * num(({ const Value t39459[] = {get(world_22160, NM(516), SITE(25101)), Value(598.0), Value(i_23429)}; call(G.hash_268, undefined, t39459, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_264, undefined, t39458, uint32_t(1)); }) : Value(0.0)); double b2_23442 = (less(lost2_23441, Value(0.0), 1) ? Jround((num(lost2_23441) * 10.0)) : 0.0);
(void)(any2_23403 = true);
if (truthy(({ const double t39462 = b2_23442; !truthy(t39462) ? Value(t39462) : Value(less(z_23393, Value(500.0), 0)); }))) {
{
Value q3_23445 = ({ const Value t39463 = bald_23402; ({ const Value t39464[] = {name_23433}; invoke(t39463, NM(75), SITE(25102), t39464, uint32_t(1)); }); });
if (!truthy(q3_23445)) {
(void)({ const Value t39465 = bald_23402; ({ const Value t39466[] = {name_23433, (q3_23445 = Value(array()))}; invoke(t39465, NM(76), SITE(25103), t39466, uint32_t(2)); }); });
}
(void)({ const Value t39467 = q3_23445; ({ const Value t39468[] = {sh4_23438, px3_23439, Value(py2_23440), Value(tall2_23436), Value(i_23429)}; invoke(t39467, NM(2), SITE(25104), t39468, uint32_t(5)); }); });
}
}
if (((b2_23442 > 9.0) && less(z_23393, Value(500.0), 0))) {
continue;
}
Value key7_23443 = add(name_23433, ({ const Value t39469 = global(NM(1548), SITE(25105)); ({ const Value t39470[] = {add(add(Value(48.0), j_23434), Value((3.0 * b2_23442)))}; invoke(t39469, NM(1549), SITE(25106), t39470, uint32_t(1)); }); }));
Value q2_23444 = ({ const Value t39471 = sets2_23400; ({ const Value t39472[] = {key7_23443}; invoke(t39471, NM(75), SITE(25107), t39472, uint32_t(1)); }); });
if (!truthy(q2_23444)) {
(void)({ const Value t39473 = sets2_23400; ({ const Value t39474[] = {key7_23443, (q2_23444 = Value(array()))}; invoke(t39473, NM(76), SITE(25108), t39474, uint32_t(2)); }); });
}
(void)({ const Value t39475 = q2_23444; ({ const Value t39476[] = {({ const Value t39481 = ({ const Value t39480 = ({ const bool t39478 = less(Value(tall2_23436), ({ const Value t39477 = get(sh4_23438, NM(56), SITE(25109)); truthy(t39477) ? t39477 : Value(11.0); }), 0); !t39478 ? Value(t39478) : get(sh4_23438, NM(57), SITE(25110)); }); truthy(t39480) ? t39480 : ({ const bool t39479 = (tall2_23436 < 62.0); !t39479 ? Value(t39479) : get(sh4_23438, NM(58), SITE(25111)); }); }); truthy(t39481) ? t39481 : sh4_23438; }), px3_23439, Value(py2_23440), Value(tall2_23436), Value(i_23429)}; invoke(t39475, NM(2), SITE(25112), t39476, uint32_t(5)); }); });
}
} }
Value low9_23406 = ({ const Value t39484 = ({ const bool t39483 = (less(z_23393, Value(200.0), 0) && less(z_23393, Value(50.0), 1)); !t39483 ? Value(t39483) : ({ Value t39482 = G.SHRUBS_1498; element(t39482, get(get(world_22160, NM(104), SITE(25113)), NM(80), SITE(25114))); }); }); !truthy(t39484) ? t39484 : Value(!truthy(get(world_22160, NM(457), SITE(25115)))); });
if ((!any2_23403 && !truthy(low9_23406))) {
return f2388(n3_23392, z_23393, CASTS_22220, c2_22158, ROW8_22221, smear_22260, f3_22179, dz_22171, L5_22216, SUN2_22218, SOFT11_22219, carX_22189, s2_22181, yh_22191, H0_22188);
}
Value stems_23407 = get(get(world_22160, NM(104), SITE(25116)), NM(1117), SITE(25117));
if (((less(get(L5_22216->v, NM(501), SITE(25118)), Value(0.02), 1) && less(z_23393, Value(700.0), 0)) && !truthy(get(st6_22161, NM(1463), SITE(25119))))) {
for (Walk t39485(({ const Value t39486 = sets2_23400; invoke(t39486, NM(1419), SITE(25120), nullptr, uint32_t(0)); })); t39485.next();) { Value l_23446 = t39485.now();
{ double i_23447 = 0.0;
for (; ({ double t39488 = i_23447; less(Value(t39488), lengthOf(l_23446, SITE(25121)), 0); }); (void)(i_23447 = (i_23447 + 5.0))) {
{
Value T7_23448 = element(l_23446, (i_23447 + 3.0)); Value o_23449 = ({ Value t39489 = get(wood5_23404, NM(296), SITE(25122)); element(t39489, double(i32(num(element(l_23446, (i_23447 + 4.0)))) & i32(511.0))); });
if ((less(T7_23448, Value(3.0), 1) && !truthy(get(o_23449, NM(64), SITE(25123))))) {
{
Value k2_23450 = ({ Value t39493 = f854(element(l_23446, i_23447)); double t39494 = (7.0 - num(dz_22171->v)); double t39495 = (truthy(({ const Value t39490 = seaNow_22284->v; !truthy(t39490) ? t39490 : Value(less(z_23393, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f860(SUN2_22218->v, SOFT11_22219->v, o_23449, onGround_22222->v, z_23393, T7_23448, m3_23395, t39493, t39494, t39495, (truthy(({ const Value t39492 = ({ const bool t39491 = less(bare6_22207->v, Value(0.5), 1); !t39491 ? Value(t39491) : element(GOLDS_22245->v, get(o_23449, NM(91), SITE(25124))); }); !truthy(t39492) ? t39492 : Value(!equal(get(o_23449, NM(91), SITE(25125)), TX(24))); })) ? 0.55 : 1.0)); });
(void)({ const Value t39496 = CASTS_22220->v; ({ const Value t39497[] = {made(SHAPE(134), {get(k2_23450, NM(802), SITE(25126)), get(k2_23450, NM(101), SITE(25127))})}; invoke(t39496, NM(2), SITE(25128), t39497, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2388(n3_23392, z_23393, CASTS_22220, c2_22158, ROW8_22221, smear_22260, f3_22179, dz_22171, L5_22216, SUN2_22218, SOFT11_22219, carX_22189, s2_22181, yh_22191, H0_22188);
if (truthy(low9_23406)) {
(void)f2395(z_23393, sets2_23400, land2_22176, f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, world_22160, blocked_22316, PX_22194, PY_22195, smear_22260, mo_22165, L5_22216, airy2_22257, LEAFS2_22244, tone3_22259, frost_22249, WX_22217, c2_22158, tunnels_22312, stations_22313, yh_22191, H0_22188, st6_22161, here3_22186, snowy7_22248, white2_22210, ground8_22252, behind6_22201, sunX_22200, w_22163);
}
for (Walk t39498(bald_23402); t39498.next();) { const Value t39499 = listOf(t39498.now()); Value name_23451 = element(t39499, 0.0); Value l_23452 = element(t39499, 1.0);
if (truthy(lengthOf(l_23452, SITE(25129)))) {
(void)f2426(l_23452, name_23451, z_23393, blur3_23398, tone3_22259, L5_22216, c2_22158, WX_22217, frost_22249, ground8_22252, snowy7_22248, white2_22210, airy2_22257, st6_22161, here3_22186);
}
}
for (Walk t39500(sets2_23400); t39500.next();) { const Value t39501 = listOf(t39500.now()); Value key7_23453 = element(t39501, 0.0); Value l_23454 = element(t39501, 1.0);
{
if (!truthy(lengthOf(l_23454, SITE(25130)))) {
continue;
}
Value name_23455 = ({ const Value t39502 = key7_23453; ({ const Value t39503[] = {Value(0.0), Value((-1.0))}; invoke(t39502, NM(74), SITE(25131), t39503, uint32_t(2)); }); }); double code_23456 = (num(({ const Value t39504 = key7_23453; ({ const Value t39505[] = {Value((num(lengthOf(key7_23453, SITE(25132))) - 1.0))}; invoke(t39504, NM(738), SITE(25133), t39505, uint32_t(1)); }); })) - 48.0); double j_23457 = Jmod(code_23456, 3.0); double thin4_23458 = (1.0 - (double(i32((code_23456 / 3.0)) | i32(0.0)) * (less(z_23393, Value(500.0), 0) ? 0.1 : 0.07))); Value g_23459 = element(GOLDS_22245->v, name_23455); Value base11_23460 = ({ const Value t39508 = ({ const Value t39507 = element(LEAFS2_22244->v, name_23455); truthy(t39507) ? t39507 : ({ const Value t39506[] = {name_23455, doy_22205->v}; call(G.leafNow_2536, undefined, t39506, uint32_t(2)); }); }); truthy(t39508) ? t39508 : get(LEAFS2_22244->v, NM(15), SITE(25134)); }); Value naked_23461 = ({ const Value t39517 = ({ const Value t39516 = g_23459; !truthy(t39516) ? t39516 : ({ const bool t39515 = less(bare6_22207->v, Value(0.5), 1); t39515 ? Value(t39515) : ({ const Value t39514 = get(get(world_22160, NM(104), SITE(25135)), NM(1465), SITE(25136)); !truthy(t39514) ? t39514 : Value((({ Value t39513 = ({ const Value t39509 = global(NM(14), SITE(25137)); ({ Arr* t39510 = array(1); spread(t39510, base11_23460); const Value t39510r = invoke(t39509, NM(130), SITE(25138), t39510->a, uint32_t(t39510->n)); keep(t39510); t39510r; }); }); (num(t39513) - num(({ const Value t39511 = global(NM(14), SITE(25139)); ({ Arr* t39512 = array(1); spread(t39512, base11_23460); const Value t39512r = invoke(t39511, NM(134), SITE(25140), t39512->a, uint32_t(t39512->n)); keep(t39512); t39512r; }); }))); }) < 32.0)); }); }); }); !truthy(t39517) ? t39517 : Value(!equal(name_23455, TX(24))); }); Value leaf4_23462 = (truthy(g_23459) ? ({ const Value t39518[] = {({ const Value t39519[] = {base11_23460, g_23459, Value((num(autumn2_22206->v) * (0.35 + (0.32 * j_23457))))}; call(G.mixc3_2577, undefined, t39519, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_22207->v) * 0.8))}; call(G.mixc3_2577, undefined, t39518, uint32_t(3)); }) : base11_23460); double u_23463 = (0.86 + (0.14 * j_23457)); Value day17_23464 = ({ const Value t39520 = L5_22216->v; ({ const Value t39521[] = {listed({Value((num(element(leaf4_23462, 0.0)) * u_23463)), Value((num(element(leaf4_23462, 1.0)) * u_23463)), Value((num(element(leaf4_23462, 2.0)) * u_23463))})}; invoke(t39520, NM(193), SITE(25141), t39521, uint32_t(1)); }); });
if (truthy(({ const Value t39522 = naked_23461; !truthy(t39522) ? t39522 : Value(less(z_23393, Value(500.0), 0)); }))) {
{
(void)f2426(l_23454, name_23455, z_23393, blur3_23398, tone3_22259, L5_22216, c2_22158, WX_22217, frost_22249, ground8_22252, snowy7_22248, white2_22210, airy2_22257, st6_22161, here3_22186);
continue;
}
}
(void)({ const double t39523 = thin4_23458; set(c2_22158->v, NM(30), Value(t39523), SITE(25142)); t39523; });
Value paint4_23465 = ({ const Value t39524[] = {f2611(z_23393, f2607((truthy(naked_23461) ? ({ const Value t39525[] = {day17_23464, ground8_22252->v, Value(0.35)}; call(G.mixc3_2577, undefined, t39525, uint32_t(3)); }) : day17_23464), Value(0.45), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25143)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25144))))))}; call(G.mixc3_2577, undefined, t39524, uint32_t(3)); }); Value soft9_23466 = (truthy(({ const Value t39528 = mo_22165->v; !truthy(t39528) ? t39528 : Value(less(z_23393, Value(200.0), 0)); })) ? ({ const Value t39526 = mo_22165->v; ({ const Value t39527[] = {Value(m3_23395)}; invoke(t39526, NM(211), SITE(25145), t39527, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_23466, Value(1.5), 1)) {
{
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39529 = WX_22217->v; ({ const Value t39530[] = {carX_22189->v, Value(0.0), name_23455}; invoke(t39529, NM(683), SITE(25146), t39530, uint32_t(3)); }); }));
}
(void)({ const Value t39531[] = {c2_22158->v, G.css2_2576, G.area4_2693, l_23454, soft9_23466, paint4_23465, name_23455}; call(G.soften_339, undefined, t39531, uint32_t(7)); });
}
} else {
{
double tk_23467 = ((less(z_23393, Value(1200.0), 0) && (blur3_23398 < 12.0)) ? ({ double t39532 = (num(get(L5_22216->v, NM(1447), SITE(25147))) * (1.0 - (blur3_23398 / 12.0))); (t39532 * (1.0 - (0.6 * f2609(z_23393, st6_22161, here3_22186)))); }) : 0.0); bool own10_23468 = less(z_23393, Value(1200.0), 0); Value whole3_23469 = ({ const Value t39533[] = {name_23455}; call(G.kindOf_274, undefined, t39533, uint32_t(1)); });
if ((tk_23467 > 0.02)) {
{
(void)f2404(0.0, undefined, undefined, c2_22158, l_23454, tk_23467, WX_22217, name_23455, blur3_23398, whole3_23469, behind6_22201, sunX_22200, w_22163);
(void)({ Value t39540 = c2_22158->v; ({ const Value t39539 = ({ const Value t39534[] = {({ const Value t39535[] = {paint4_23465, ({ const Value t39536[] = {({ const Value t39537 = L5_22216->v; ({ const Value t39538[] = {leaf4_23462}; invoke(t39537, NM(66), SITE(25148), t39538, uint32_t(1)); }); }), get(L5_22216->v, NM(349), SITE(25149)), Value(0.68)}; call(G.mixc3_2577, undefined, t39536, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23467)))}; call(G.mixc3_2577, undefined, t39535, uint32_t(3)); })}; call(G.css2_2576, undefined, t39534, uint32_t(1)); }); set(t39540, NM(27), t39539, SITE(25150)); t39539; }); });
(void)({ const Value t39541[] = {Value(function(w2405, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t39541, uint32_t(1)); });
}
}
(void)({ Value t39546 = c2_22158->v; ({ const Value t39545 = ({ const Value t39542[] = {((tk_23467 > 0.002) ? ({ const Value t39543[] = {paint4_23465, get(L5_22216->v, NM(104), SITE(25151)), Value(((0.5 * tk_23467) * (1.0 - num(({ const Value t39544[] = {Value(std::fabs(num(sunD_22199->v))), Value(0.5), Value(1.4)}; call(G.ease_267, undefined, t39544, uint32_t(3)); })))))}; call(G.mixc3_2577, undefined, t39543, uint32_t(3)); }) : paint4_23465)}; call(G.css2_2576, undefined, t39542, uint32_t(1)); }); set(t39546, NM(27), t39545, SITE(25152)); t39545; }); });
(void)f2404(1.0, Value(!own10_23468), undefined, c2_22158, l_23454, tk_23467, WX_22217, name_23455, blur3_23398, whole3_23469, behind6_22201, sunX_22200, w_22163);
(void)({ const Value t39547[] = {Value(function(w2406, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t39547, uint32_t(1)); });
if (own10_23468) {
{
(void)f2404(2.0, undefined, undefined, c2_22158, l_23454, tk_23467, WX_22217, name_23455, blur3_23398, whole3_23469, behind6_22201, sunX_22200, w_22163);
if (((less(z_23393, Value(700.0), 0) && !truthy(({ const Value t39548 = get(element(l_23454, 0.0), NM(53), SITE(25153)); !truthy(t39548) ? t39548 : Value(less(soft9_23466, Value(1.5), 2)); }))) && !truthy(({ Value t39550; t39550 = ({ const Value t39551 = stems_23407; if (t39551.none()) goto L39549; element(t39551, name_23455); }); L39549: t39550; })))) {
(void)f2404(1.0, Value(true), ((blur3_23398 < 16.0) ? G.poly_2694 : G.area4_2693), c2_22158, l_23454, tk_23467, WX_22217, name_23455, blur3_23398, whole3_23469, behind6_22201, sunX_22200, w_22163);
}
}
}
}
}
if (truthy(({ const bool t39552 = ((less(white2_22210->v, Value(0.2), 1) && less(z_23393, Value(300.0), 0)) && (blur3_23398 < 14.0)); !t39552 ? Value(t39552) : get(element(l_23454, 0.0), NM(486), SITE(25154)); }))) {
{
(void)({ Value t39557 = c2_22158->v; ({ const Value t39556 = ({ const Value t39553[] = {({ const Value t39554[] = {get(L5_22216->v, NM(104), SITE(25155)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t39555 = (0.2 + (0.16 * num(get(L5_22216->v, NM(548), SITE(25156))))); (t39555 + (0.64 * num(get(L5_22216->v, NM(502), SITE(25157))))); }))}; call(G.mixc3_2577, undefined, t39554, uint32_t(3)); }), Value((0.85 * num(white2_22210->v)))}; call(G.css2_2576, undefined, t39553, uint32_t(2)); }); set(t39557, NM(27), t39556, SITE(25158)); t39556; }); });
(void)f2410(l_23454, Value(function(w2407, "", 1, {l_23454, Value(reinterpret_cast<uint64_t>(WX_22217), 0), name_23455, Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2)), undefined, c2_22158);
}
}
if (truthy(({ const Value t39559 = ({ const Value t39558 = get(element(l_23454, 0.0), NM(53), SITE(25159)); !truthy(t39558) ? t39558 : Value(less(z_23393, Value(900.0), 0)); }); !truthy(t39559) ? t39559 : Value(less(soft9_23466, Value(1.5), 2)); }))) {
{
(void)({ Value t39570 = c2_22158->v; ({ const Value t39569 = ({ const Value t39560[] = {({ const Value t39561[] = {f2611(z_23393, ({ const Value t39562 = L5_22216->v; ({ const Value t39563[] = {({ const Value t39567 = ({ Value t39565; t39565 = ({ const Value t39566 = get(get(world_22160, NM(104), SITE(25160)), NM(1118), SITE(25161)); if (t39566.none()) goto L39564; element(t39566, name_23455); }); L39564: t39565; }); truthy(t39567) ? t39567 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t39562, NM(193), SITE(25162), t39563, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25163)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25164))))))}; call(G.mixc3_2577, undefined, t39561, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t39568[] = {Value((blur3_23398 / 20.0))}; call(G.clamp4_264, undefined, t39568, uint32_t(1)); })))))}; call(G.css2_2576, undefined, t39560, uint32_t(2)); }); set(t39570, NM(27), t39569, SITE(25165)); t39569; }); });
(void)({ Value t39574 = Value(function(w2408, "", 1, {l_23454, Value(reinterpret_cast<uint64_t>(WX_22217), 0), name_23455, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(blur3_23398)}, 2)); f2410(l_23454, t39574, Value((less(z_23393, Value(700.0), 0) && !truthy(({ Value t39572; t39572 = ({ const Value t39573 = stems_23407; if (t39573.none()) goto L39571; element(t39573, name_23455); }); L39571: t39572; })))), c2_22158); });
}
}
if (truthy(({ const Value t39579 = ({ const Value t39578 = ({ Value t39576; t39576 = ({ const Value t39577 = stems_23407; if (t39577.none()) goto L39575; element(t39577, name_23455); }); L39575: t39576; }); !truthy(t39578) ? t39578 : Value(less(z_23393, Value(500.0), 0)); }); !truthy(t39579) ? t39579 : Value(less((less(soft9_23466, Value(1.5), 1) ? soft9_23466 : Value(blur3_23398)), Value(14.0), 0)); }))) {
{
(void)({ Value t39585 = c2_22158->v; ({ const Value t39584 = ({ const Value t39580[] = {({ const Value t39581[] = {f2611(z_23393, f2607(({ const Value t39582 = L5_22216->v; ({ const Value t39583[] = {element(stems_23407, name_23455)}; invoke(t39582, NM(193), SITE(25166), t39583, uint32_t(1)); }); }), Value(0.3), snowy7_22248, white2_22210), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(25167)), Value((0.5 * (1.0 - num(get(L5_22216->v, NM(502), SITE(25168))))))}; call(G.mixc3_2577, undefined, t39581, uint32_t(3)); })}; call(G.css2_2576, undefined, t39580, uint32_t(1)); }); set(t39585, NM(27), t39584, SITE(25169)); t39584; }); });
(void)f2410(l_23454, Value(function(w2409, "", 1, {l_23454, name_23455, Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2)), Value(1.0), c2_22158);
}
}
if (less(z_23393, Value(700.0), 0)) {
{
(void)({ Value t39591 = c2_22158->v; ({ const Value t39590 = ({ const Value t39586[] = {({ const Value t39587[] = {line10_22255->v, day17_23464, Value((0.3 * num(get(L5_22216->v, NM(502), SITE(25170)))))}; call(G.mixc3_2577, undefined, t39587, uint32_t(3)); }), Value(({ double t39589 = ((close3_23399 ? 0.42 : 0.3) * (1.0 - num(({ const Value t39588[] = {Value(((less(soft9_23466, Value(1.5), 1) ? (num(soft9_23466) * 1.6) : blur3_23398) / 16.0))}; call(G.clamp4_264, undefined, t39588, uint32_t(1)); })))); (t39589 * (1.0 - f2609(z_23393, st6_22161, here3_22186))); }))}; call(G.css2_2576, undefined, t39586, uint32_t(2)); }); set(t39591, NM(289), t39590, SITE(25171)); t39590; }); });
(void)({ const double t39592 = 0.8; set(c2_22158->v, NM(290), Value(t39592), SITE(25172)); t39592; });
(void)({ const Value t39593 = c2_22158->v; invoke(t39593, NM(291), SITE(25173), nullptr, uint32_t(0)); });
}
}
if (((less(z_23393, Value(480.0), 0) && less(soft9_23466, Value(1.5), 2)) && (blur3_23398 < 20.0))) {
(void)f2413(l_23454, name_23455, paint4_23465, leaf4_23462, z_23393, (1.0 - num(({ const Value t39594[] = {Value(((blur3_23398 - 5.0) / 15.0))}; call(G.clamp4_264, undefined, t39594, uint32_t(1)); }))), c2_22158, L5_22216, airy2_22257, WX_22217, st6_22161, here3_22186);
}
if ((((less(z_23393, Value(100.0), 0) && less(({ Value t39595 = get(L5_22216->v, NM(513), SITE(25174)); add(t39595, get(L5_22216->v, NM(501), SITE(25175))); }), Value(0.02), 1)) && (blur3_23398 < 9.0)) && (((equal(name_23455, TX(225)) || equal(name_23455, TX(1981))) || equal(name_23455, TX(24))) || equal(name_23455, TX(504))))) {
{
(void)({ const Value t39596 = c2_22158->v; invoke(t39596, NM(119), SITE(25176), nullptr, uint32_t(0)); });
{ double i_23490 = 0.0;
for (; ({ double t39598 = i_23490; less(Value(t39598), lengthOf(l_23454, SITE(25177)), 0); }); (void)(i_23490 = (i_23490 + 5.0))) {
{
Value T7_23491 = element(l_23454, (i_23490 + 3.0));
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39599 = WX_22217->v; ({ const Value t39600[] = {element(l_23454, (i_23490 + 1.0)), element(l_23454, (i_23490 + 4.0)), name_23455}; invoke(t39599, NM(683), SITE(25178), t39600, uint32_t(3)); }); }));
}
(void)({ const Value t39601[] = {c2_22158->v, element(l_23454, i_23490), ({ Value t39603 = element(l_23454, (i_23490 + 1.0)); add(t39603, Value(({ double t39602 = (num(T7_23491) * 0.055); (t39602 * num(get(L5_22216->v, NM(271), SITE(25179)))); }))); }), Value(({ Value t39604 = element(l_23454, (i_23490 + 2.0)); (num(t39604) - (num(T7_23491) * 0.27)); })), Value((num(T7_23491) * 0.66)), Value(0.92)}; call(G.poly_2694, undefined, t39601, uint32_t(6)); });
}
} }
(void)({ Value t39611 = c2_22158->v; ({ const Value t39610 = ({ const Value t39605[] = {({ const Value t39606[] = {({ const Value t39607 = L5_22216->v; ({ const Value t39608[] = {leaf4_23462}; invoke(t39607, NM(66), SITE(25180), t39608, uint32_t(1)); }); }), get(L5_22216->v, NM(349), SITE(25181)), Value(0.16)}; call(G.mixc3_2577, undefined, t39606, uint32_t(3)); }), Value(((0.4 * ({ Value t39609 = get(L5_22216->v, NM(501), SITE(25182)); Jmax(num(t39609), (0.6 * num(get(L5_22216->v, NM(513), SITE(25183))))); })) * (1.0 - (blur3_23398 / 9.0))))}; call(G.css2_2576, undefined, t39605, uint32_t(2)); }); set(t39611, NM(27), t39610, SITE(25184)); t39610; }); });
(void)({ const Value t39612 = c2_22158->v; invoke(t39612, NM(204), SITE(25185), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_2692 = Value(0.0));
(void)({ const double t39613 = 1.0; set(c2_22158->v, NM(30), Value(t39613), SITE(25186)); t39613; });
return undefined;
}
Value w2400(const Call& c) { (void)c; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22159 = c.fn->held_()[4]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22160 = c.fn->held_()[9]; Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_22316 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st6_22161 = c.fn->held_()[12]; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_22245 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_22218 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT11_22219 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_22222 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_22220 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_22244 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* mo_22165 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sunD_22199 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* ROW8_22221 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* tunnels_22312 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* stations_22313 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* snowy7_22248 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* behind6_22201 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* w_22163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); return Value(f2400(c[0], c[1], f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, smear_22260, WX_22217, land2_22176, world_22160, RG_22172, blocked_22316, st6_22161, PX_22194, PY_22195, bot_22192, bare6_22207, GOLDS_22245, L5_22216, SUN2_22218, SOFT11_22219, onGround_22222, seaNow_22284, CASTS_22220, LEAFS2_22244, doy_22205, autumn2_22206, c2_22158, tone3_22259, frost_22249, ground8_22252, mo_22165, airy2_22257, sunD_22199, white2_22210, line10_22255, yh_22191, H0_22188, ROW8_22221, tunnels_22312, stations_22313, here3_22186, snowy7_22248, behind6_22201, sunX_22200, w_22163)); }
// tall2 85719
double f2496(Value X_24123, Value g_24113, double m3_24117) { 
return ((0.78 * num(({ const Value t41586 = g_24113; ({ const Value t41587[] = {X_24123}; invoke(t41586, NM(145), SITE(26342), t41587, uint32_t(1)); }); }))) * m3_24117);
}
// slew 86285
Value f2544(Value dir_24446, Value side8_24447, Value v__24448, Value x_24449, double y_24450, Value long5_24451, Box* c2_22158, Box* eye5_22187) { Globals& G = *now_; if (missing(long5_24451)) long5_24451 = Value(4.5); 
double a2_24452 = ({ Value t42420 = ({ const Value t42419[] = {Value((num(side8_24447) / Jmax(9.0, std::fabs(num(v__24448))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42419, uint32_t(3)); }); (num(t42420) * Jmin(1.0, (5.0 / num(long5_24451)))); });
if ((std::fabs(a2_24452) < 0.01)) {
return undefined;
}
(void)({ const Value t42421 = c2_22158->v; ({ const Value t42422[] = {x_24449, Value(y_24450)}; invoke(t42421, NM(187), SITE(26846), t42422, uint32_t(2)); }); });
(void)({ const Value t42423 = c2_22158->v; ({ const Value t42424[] = {Value((((((-num(dir_24446)) * a2_24452) * num(eye5_22187->v)) / 30.0) * 1.2))}; invoke(t42423, NM(279), SITE(26847), t42424, uint32_t(1)); }); });
(void)({ const Value t42425 = c2_22158->v; ({ const Value t42426[] = {Value(std::cos(a2_24452)), Value(1.0)}; invoke(t42425, NM(188), SITE(26848), t42426, uint32_t(2)); }); });
(void)({ const Value t42427 = c2_22158->v; ({ const Value t42428[] = {Value((-num(x_24449))), Value((-y_24450))}; invoke(t42427, NM(187), SITE(26849), t42428, uint32_t(2)); }); });
return undefined;
}
// function 86351
Value w2553(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24488 = num(c.fn->held_()[0]); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24484 = c.fn->held_()[2]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24483 = c.fn->held_()[4]; const double lit__24489 = num(c.fn->held_()[5]); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22161 = c.fn->held_()[8]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24508 = c[0]; 
return ({ const Value t42630[] = {f2550(h5_24508, kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186)}; call(G.css2_2576, undefined, t42630, uint32_t(1)); });
}
// onGround 82260
Value f2597(Value X_24802, Value z_24803, Box* land2_22176, Value world_22160) { Globals& G = *now_; 
return (less(z_24803, Value(53.0), 3) ? ({ const Value t43251 = land2_22176->v; ({ const Value t43252[] = {X_24802, z_24803}; invoke(t43251, NM(81), SITE(27323), t43252, uint32_t(2)); }); }) : (less(z_24803, Value(45.0), 2) ? ({ const Value t43253 = world_22160; ({ const Value t43254[] = {X_24802}; invoke(t43253, NM(42), SITE(27324), t43254, uint32_t(1)); }); }) : ({ const Value t43255[] = {({ const Value t43256 = world_22160; ({ const Value t43257[] = {X_24802}; invoke(t43256, NM(42), SITE(27325), t43257, uint32_t(1)); }); }), ({ const Value t43258 = land2_22176->v; ({ const Value t43259[] = {X_24802, Value(53.0)}; invoke(t43258, NM(81), SITE(27326), t43259, uint32_t(2)); }); }), Value(((num(z_24803) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t43255, uint32_t(3)); })));
}
Value w2597(const Call& c) { (void)c; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22160 = c.fn->held_()[1]; return Value(f2597(c[0], c[1], land2_22176, world_22160)); }
// lit 88682
Value w2764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25581 = c.fn->held_()[0];   
return ({ const Value t44476 = K2_25581; ({ const Value t44477[] = {G.WARM3_1031, Value(0.0)}; invoke(t44476, NM(479), SITE(28216), t44477, uint32_t(2)); }); });
}
// function 89921
Value w2777(const Call& c) { (void)c;   const Value front7_25639 = c.fn->held_()[0]; const Value t_25643 = c.fn->held_()[1];   
return listed({front7_25639, t_25643});
}
// strata 91921
Value f2844(Value K2_26096, Value z_26097, Value i0_26098, Value N8_26099, Value x02_26100, Value dx_26101, Value SP_26102, Value Y_26103, Value want_26104, Value bands_26105, double al_26106, double wave2_26107) { Globals& G = *now_; if (missing(al_26106)) al_26106 = 1.0; if (missing(wave2_26107)) wave2_26107 = 1.0; 
const Value t45586 = K2_26096; needObject(t45586); Value c2_26108 = get(t45586, NM(186), SITE(28886)); Value css12_26109 = get(t45586, NM(479), SITE(28887)); Value sd_26110 = get(get(K2_26096, NM(515), SITE(28888)), NM(516), SITE(28889)); Value W9_26111 = get(K2_26096, NM(515), SITE(28890)); double m3_26112 = ({ Value t45587 = get(K2_26096, NM(116), SITE(28891)); (num(t45587) / num(add(z_26097, get(K2_26096, NM(517), SITE(28892))))); });
(void)({ const Value t45588[] = {N8_26099, Value(function(w2845, "", 1, {W9_26111, i0_26098, dx_26101, want_26104}, 2)), Value(function(w2846, "", 2, {c2_26108, x02_26100, SP_26102, Y_26103, K2_26096, bands_26105, z_26097, Value(wave2_26107), Value(m3_26112), sd_26110, i0_26098, dx_26101, css12_26109, Value(al_26106)}, 2))}; call(G.runs_2930, undefined, t45588, uint32_t(3)); });
return undefined;
}
// pinewood 92106
Value f2867(Value K2_26309, Value n3_26310, Value z_26311, Value i0_26312, Value N8_26313, Value x02_26314, Value dx_26315, Value SP_26316, Value Y_26317) { Globals& G = *now_; 
const Value t45924 = K2_26309; needObject(t45924); Value c2_26318 = get(t45924, NM(186), SITE(29115)); Value css12_26319 = get(t45924, NM(479), SITE(29116)); Value L5_26320 = get(t45924, NM(207), SITE(29117)); Value sd_26321 = get(get(K2_26309, NM(515), SITE(29118)), NM(516), SITE(29119)); double m3_26322 = ({ Value t45925 = get(K2_26309, NM(116), SITE(29120)); (num(t45925) / num(add(z_26311, get(K2_26309, NM(517), SITE(29121))))); }); Value on14_26323 = ({ const Value t45926[] = {K2_26309, TX(2103)}; call(G.share3_2915, undefined, t45926, uint32_t(2)); }); Value d_26324 = Value(array());
{ double i_26325 = 0.0;
for (; less(Value(i_26325), N8_26313, 0); (i_26325 = (i_26325 + 1.0))) {
{
double X_26326 = (num(add(i0_26312, Value(i_26325))) * num(dx_26315));
(void)({ const Value t45928 = d_26324; ({ const Value t45929[] = {((less(({ const Value t45933[] = {Value(X_26326)}; call(on14_26323, undefined, t45933, uint32_t(1)); }), Value(0.9), 1) && ({ Value t45936 = element(Y_26317, i_26325); less(t45936, ({ const Value t45934 = K2_26309; ({ const Value t45935[] = {add(get(G.LEVEL5_2904, NM(1656), SITE(29122)), Value(1.0)), z_26311}; invoke(t45934, NM(524), SITE(29123), t45935, uint32_t(2)); }); }), 0); })) ? add(({ Value t45932 = ({ const Value t45930[] = {sd_26321, add(Value(1820.0), n3_26310), Value((X_26326 / (num(z_26311) * 0.34)))}; call(G.noise_269, undefined, t45930, uint32_t(3)); }); add(t45932, Value((0.5 * num(({ const Value t45931[] = {sd_26321, add(Value(1825.0), n3_26310), Value((X_26326 / (num(z_26311) * 0.1)))}; call(G.noise_269, undefined, t45931, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t45928, NM(2), SITE(29124), t45929, uint32_t(1)); }); });
}
} }
(void)({ const Value t45937 = c2_26318; invoke(t45937, NM(119), SITE(29125), nullptr, uint32_t(0)); });
(void)({ const Value t45938[] = {N8_26313, Value(function(w2868, "", 1, {d_26324}, 2)), Value(function(w2869, "", 2, {c2_26318, x02_26314, SP_26316, Y_26317, d_26324, sd_26321, i0_26312, Value(m3_26322), K2_26309, z_26311}, 2))}; call(G.runs_2930, undefined, t45938, uint32_t(3)); });
(void)({ const Value t45946 = ({ const Value t45939[] = {({ const Value t45940 = K2_26309; ({ const Value t45941[] = {z_26311, ({ const Value t45942 = K2_26309; ({ const Value t45943[] = {({ const Value t45944 = L5_26320; ({ const Value t45945[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t45944, NM(193), SITE(29126), t45945, uint32_t(1)); }); }), Value(0.45)}; invoke(t45942, NM(512), SITE(29127), t45943, uint32_t(2)); }); })}; invoke(t45940, NM(372), SITE(29128), t45941, uint32_t(2)); }); })}; call(css12_26319, undefined, t45939, uint32_t(1)); }); set(c2_26318, NM(27), t45946, SITE(29129)); t45946; });
(void)({ const Value t45947 = c2_26318; invoke(t45947, NM(204), SITE(29130), nullptr, uint32_t(0)); });
return undefined;
}
// function 92610
Value w2922(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26615 = c.fn->held_()[0];  Value P15_26616 = c[0]; Value r4_26617 = c[1]; Value i_26618 = c[2]; Value X_26619 = c[3]; Value Q6_26620 = c[4]; Value K3_26621 = c[5]; Value on14_26622 = c[6]; 
Value k_26623 = ({ const Value t46609[] = {Value(0.0)}; call(r4_26617, undefined, t46609, uint32_t(1)); }); double s2_26624 = double(i32(num(i_26618)) & i32(1023.0));
if (less(k_26623, Value(0.74), 0)) {
{
(void)({ const Value t46610 = P15_26616; ({ const Value t46611[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46612[] = {Value(1.0)}; call(r4_26617, undefined, t46612, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46610, NM(487), SITE(29499), t46611, uint32_t(3)); }); });
(void)({ const Value t46613 = P15_26616; ({ const Value t46614[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46613, NM(487), SITE(29500), t46614, uint32_t(3)); }); });
(void)({ const Value t46615 = get(get(P15_26616, NM(1204), SITE(29501)), NM(186), SITE(29502)); invoke(t46615, NM(35), SITE(29503), nullptr, uint32_t(0)); });
(void)({ Value t46619 = ({ const Value t46616 = global(NM(50), SITE(29504)); ({ const Value t46617[] = {P15_26616, Value(object())}; invoke(t46616, NM(55), SITE(29505), t46617, uint32_t(2)); }); }); f2915(t46619, 19.5, s2_26624, less(({ const Value t46618[] = {Value(2.0)}; call(r4_26617, undefined, t46618, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46620 = get(get(P15_26616, NM(1204), SITE(29506)), NM(186), SITE(29507)); invoke(t46620, NM(40), SITE(29508), nullptr, uint32_t(0)); });
if (less(({ const Value t46621[] = {Value(3.0)}; call(r4_26617, undefined, t46621, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46622[] = {P15_26616, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46623[] = {Value(4.0)}; call(r4_26617, undefined, t46623, uint32_t(1)); }))))), Value(double(i32(s2_26624) & i32(15.0)))}; call(G.palm2_2725, undefined, t46622, uint32_t(5)); });
} else {
if (less(({ const Value t46624[] = {Value(3.0)}; call(r4_26617, undefined, t46624, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46625 = P15_26616; ({ const Value t46626[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26624)}; invoke(t46625, NM(500), SITE(29509), t46626, uint32_t(5)); }); });
}
}
{ double e_26625 = 0.0;
for (; (e_26625 < 3.0); (e_26625 = (e_26625 + 1.0))) {
if (less(({ const Value t46628[] = {Value((10.0 + e_26625))}; call(r4_26617, undefined, t46628, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46629 = P15_26616; ({ const Value t46630[] = {Value((3.2 + (e_26625 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46631[] = {Value((14.0 + e_26625))}; call(r4_26617, undefined, t46631, uint32_t(1)); }))))), TX(24), Value(e_26625)}; invoke(t46629, NM(500), SITE(29510), t46630, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46632[] = {Value(7.0)}; call(r4_26617, undefined, t46632, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46633 = P15_26616; ({ const Value t46634[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26616, NM(190), SITE(29511)), Value(1.0)}; invoke(t46633, NM(210), SITE(29512), t46634, uint32_t(3)); }); });
(void)({ const Value t46635 = P15_26616; ({ const Value t46636[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46635, NM(488), SITE(29513), t46636, uint32_t(5)); }); });
(void)({ const Value t46637 = P15_26616; ({ const Value t46638[] = {TX(2133), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46637, NM(39), SITE(29514), t46638, uint32_t(5)); }); });
}
}
if (less(({ const Value t46639[] = {K3_26621}; call(G.doyOf_1039, undefined, t46639, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26626 = 0.0;
for (; (e_26626 < 14.0); (e_26626 = (e_26626 + 1.0))) {
(void)({ const Value t46641 = P15_26616; ({ const Value t46642[] = {Value(e_26626), Value((3.1 + (less(({ const Value t46643[] = {Value(3.0)}; call(r4_26617, undefined, t46643, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46644 = G.HUES2_2933; element(t46644, Jmod(e_26626, 7.0)); })}; invoke(t46641, NM(133), SITE(29515), t46642, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26623, Value(0.9), 0)) {
{
(void)({ const Value t46645 = P15_26616; ({ const Value t46646[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46645, NM(488), SITE(29516), t46646, uint32_t(5)); }); });
(void)({ const Value t46647 = P15_26616; ({ const Value t46648[] = {({ const Value t46649 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46650[] = {Value(function(w2923, "", 1, {}, 2))}; invoke(t46649, NM(16), SITE(29517), t46650, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46647, NM(210), SITE(29518), t46648, uint32_t(3)); }); });
for (Walk t46651(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46651.next();) { Value a2_26628 = t46651.now();
(void)({ const Value t46652 = P15_26616; ({ const Value t46653[] = {a2_26628, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46652, NM(488), SITE(29519), t46653, uint32_t(5)); }); });
}
{ double e_26629 = 0.0;
for (; (e_26629 < 4.0); (e_26629 = (e_26629 + 1.0))) {
(void)({ const Value t46655 = P15_26616; ({ const Value t46656[] = {Value((2.0 + (e_26629 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26629)}; invoke(t46655, NM(500), SITE(29520), t46656, uint32_t(5)); }); });
} }
(void)({ const Value t46657[] = {P15_26616, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26624) & i32(15.0)))}; call(G.palm2_2725, undefined, t46657, uint32_t(5)); });
(void)({ const Value t46658[] = {P15_26616, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26624 + 4.0)) & i32(15.0)))}; call(G.palm2_2725, undefined, t46658, uint32_t(5)); });
(void)({ const Value t46659 = P15_26616; ({ const Value t46660[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2954, Jmod(s2_26624, 5.0)), element(G.ROOFS3_2955, Jmod(s2_26624, 4.0)), Value(2.0), Value(0.5)}; invoke(t46659, NM(282), SITE(29521), t46660, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46661 = P15_26616; ({ const Value t46662[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46661, NM(488), SITE(29522), t46662, uint32_t(5)); }); });
(void)({ const Value t46663 = P15_26616; ({ const Value t46664[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46663, NM(488), SITE(29523), t46664, uint32_t(6)); }); });
(void)({ const Value t46665 = P15_26616; ({ const Value t46666[] = {element(listed({TX(2134), TX(2135), TX(2136), TX(2137)}), double(i32(s2_26624) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46665, NM(39), SITE(29524), t46666, uint32_t(5)); }); });
(void)({ const Value t46667 = P15_26616; ({ const Value t46668[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_1031, Value(0.3)}; invoke(t46667, NM(498), SITE(29525), t46668, uint32_t(5)); }); });
(void)({ const Value t46669[] = {P15_26616, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26624) & i32(15.0)))}; call(G.palm2_2725, undefined, t46669, uint32_t(5)); });
(void)({ const Value t46670[] = {P15_26616, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26624 + 6.0)) & i32(15.0)))}; call(G.palm2_2725, undefined, t46670, uint32_t(5)); });
{ double e_26630 = 0.0;
for (; (e_26630 < 3.0); (e_26630 = (e_26630 + 1.0))) {
(void)({ const Value t46672 = P15_26616; ({ const Value t46673[] = {Value((17.0 + (e_26630 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26630)}; invoke(t46672, NM(500), SITE(29526), t46673, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26615; undefined; });
(void)({ Q6_26620; undefined; });
(void)({ X_26619; undefined; });
return undefined;
}
// function 100790
Value w3088(const Call& c) { (void)c;   const Value K2_27784 = c.fn->held_()[0]; const Value X_27790 = c.fn->held_()[1]; const Value i_27788 = c.fn->held_()[2];   
{ double j_27836 = 0.0;
for (; (j_27836 < 4.0); (j_27836 = (j_27836 + 1.0))) {
(void)({ const Value t49238 = K2_27784; ({ const Value t49239[] = {({ Value t49240 = add(X_27790, Value(2.0)); add(t49240, Value((j_27836 * 1.5))); }), Value(59.4), ({ Obj* t49241 = object(4); copyInto(t49241, ({ const Value t49242 = K2_27784; ({ const Value t49243[] = {Value(double(i32(num(add(i_27788, Value(j_27836)))) & i32(1023.0)))}; invoke(t49242, NM(578), SITE(31078), t49243, uint32_t(1)); }); })); t49241->put(NM(361), (truthy(double(i32(j_27836) & i32(1.0))) ? TX(1323) : TX(509))); t49241->put(NM(818), TX(1387)); t49241->put(NM(370), Value((truthy(double(i32(j_27836) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49241}; })}; invoke(t49238, NM(579), SITE(31079), t49239, uint32_t(3)); }); });
} }
return undefined;
}
// r4 103369
Value f3168(Value n3_28518, Value world_28495, Box* i_28514) { Globals& G = *now_; 
return ({ const Value t50662[] = {get(world_28495, NM(516), SITE(31935)), add(Value(2100.0), n3_28518), i_28514->v}; call(G.hash_268, undefined, t50662, uint32_t(3)); });
}
Value w3168(const Call& c) { (void)c; const Value world_28495 = c.fn->held_()[0]; Box* i_28514 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3168(c[0], world_28495, i_28514)); }
// flyers 117025
Value f3431(Value K2_30927, Value Q6_30928, double z_30929) { Globals& G = *now_; 
const Value t55996 = K2_30927; needObject(t55996); Value c2_30930 = get(t55996, NM(186), SITE(34932)); Value time_30931 = get(t55996, NM(507), SITE(34933)); double m3_30932 = ({ Value t55997 = get(K2_30927, NM(116), SITE(34934)); (num(t55997) / num(add(Value(z_30929), get(K2_30927, NM(517), SITE(34935))))); });
{ double k_30933 = 0.0;
for (; (k_30933 < 2.0); (k_30933 = (k_30933 + 1.0))) {
{
double v_30934 = ((truthy(k_30933) ? (-1.0) : 1.0) * 6.5); double G_2_30935 = 240.0; double x02_30936 = ({ Value t56002 = get(K2_30927, NM(103), SITE(34936)); (num(t56002) - (({ Value t56001 = ({ const Value t55999 = K2_30927; ({ const Value t56000[] = {get(K2_30927, NM(103), SITE(34937)), Value(z_30929)}; invoke(t55999, NM(523), SITE(34938), t56000, uint32_t(2)); }); }); (num(t56001) - num(get(get(K2_30927, NM(488), SITE(34939)), NM(7), SITE(34940)))); }) / m3_30932)); }); double off3_30937 = ({ double t56003 = (v_30934 * num(time_30931)); (t56003 + (140.0 * k_30933)); }); double i_30938 = std::floor(((x02_30936 - off3_30937) / G_2_30935)); double X_30939 = (((i_30938 + 1.0) * G_2_30935) + off3_30937);
if (((less(Value(X_30939), add(({ const Value t56004 = Q6_30928; ({ const Value t56005[] = {Value(z_30929)}; invoke(t56004, NM(60), SITE(34941), t56005, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30939 > (num(({ const Value t56006 = Q6_30928; ({ const Value t56007[] = {Value(z_30929)}; invoke(t56006, NM(129), SITE(34942), t56007, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t56008[] = {get(Q6_30928, NM(516), SITE(34943)), Value(7970.0), Value(i_30938), Value(k_30933)}; call(G.hash_268, undefined, t56008, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30940 = ({ const Value t56009 = K2_30927; ({ const Value t56010[] = {Value(X_30939), Value(z_30929)}; invoke(t56009, NM(523), SITE(34944), t56010, uint32_t(2)); }); }); double H7_30941 = ({ double t56013 = (21.0 + (9.0 * num(({ const Value t56011[] = {Value(i_30938), Value(k_30933)}; call(G.hash_268, undefined, t56011, uint32_t(2)); })))); (t56013 + (3.0 * std::sin(({ double t56012 = (num(time_30931) * 0.4); (t56012 + k_30933); })))); }); Value y_30942 = ({ const Value t56014 = K2_30927; ({ const Value t56015[] = {add(({ const Value t56016 = Q6_30928; ({ const Value t56017[] = {Value(X_30939)}; invoke(t56016, NM(611), SITE(34945), t56017, uint32_t(1)); }); }), Value(H7_30941)), Value(z_30929)}; invoke(t56014, NM(524), SITE(34946), t56015, uint32_t(2)); }); }); double d_30943 = Jsign(v_30934); double f3_30944 = std::sin(({ double t56018 = (num(time_30931) * 3.1); (t56018 + k_30933); })); double glide2_30945 = ((std::sin(({ double t56019 = (num(time_30931) * 0.5); (t56019 + (k_30933 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30946 = (3.1 * m3_30932); Value q2_30947 = ({ Value t56020 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t56020, k_30933); });
if (truthy(({ const Value t56023 = get(Q6_30928, NM(1314), SITE(34947)); !truthy(t56023) ? t56023 : Value(less(({ const Value t56021 = Q6_30928; ({ const Value t56022[] = {Value(X_30939), Value(z_30929)}; invoke(t56021, NM(1314), SITE(34948), t56022, uint32_t(2)); }); }), Value((H7_30941 + 8.0)), 0)); }))) {
continue;
}
Value day17_30948 = get(get(K2_30927, NM(207), SITE(34949)), NM(65), SITE(34950));
for (Walk t56024(listed({Value((-1.0)), Value(1.0)})); t56024.next();) { Value s2_30949 = t56024.now();
{
double tip2_30950 = (((-(0.25 + ((0.8 * f3_30944) * glide2_30945))) * w_30946) * 0.55);
(void)({ const Value t56025 = c2_30930; invoke(t56025, NM(119), SITE(34951), nullptr, uint32_t(0)); });
(void)({ const Value t56026 = c2_30930; ({ const Value t56027[] = {add(x_30940, Value(((0.5 * m3_30932) * d_30943))), y_30942}; invoke(t56026, NM(326), SITE(34952), t56027, uint32_t(2)); }); });
(void)({ const Value t56028 = c2_30930; ({ const Value t56029[] = {add(x_30940, Value(((0.2 * m3_30932) * d_30943))), Value((num(add(y_30942, Value((tip2_30950 * 0.6)))) - (0.3 * m3_30932))), Value((num(x_30940) - (((0.4 + (less(s2_30949, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30932) * d_30943))), add(y_30942, Value((tip2_30950 * (less(s2_30949, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t56028, NM(327), SITE(34953), t56029, uint32_t(4)); }); });
(void)({ const Value t56030 = c2_30930; ({ const Value t56031[] = {Value((num(x_30940) - ((1.0 * m3_30932) * d_30943))), add(y_30942, Value((tip2_30950 * 0.35))), Value((num(x_30940) - ((0.9 * m3_30932) * d_30943))), add(y_30942, Value((0.1 * m3_30932)))}; invoke(t56030, NM(327), SITE(34954), t56031, uint32_t(4)); }); });
(void)({ const Value t56032 = c2_30930; invoke(t56032, NM(277), SITE(34955), nullptr, uint32_t(0)); });
(void)({ const Value t56043 = ({ const Value t56033 = K2_30927; ({ const Value t56034[] = {({ const Value t56035 = K2_30927; ({ const Value t56036[] = {({ const Value t56037 = get(K2_30927, NM(207), SITE(34956)); ({ const Value t56038[] = {(less(s2_30949, Value(0.0), 0) ? ({ const Value t56039 = q2_30947; ({ const Value t56040[] = {Value(function(w3432, "", 1, {}, 2))}; invoke(t56039, NM(16), SITE(34957), t56040, uint32_t(1)); }); }) : q2_30947)}; invoke(t56037, NM(193), SITE(34958), t56038, uint32_t(1)); }); }), ({ const Value t56041 = q2_30947; ({ const Value t56042[] = {Value(function(w3433, "", 1, {}, 2))}; invoke(t56041, NM(16), SITE(34959), t56042, uint32_t(1)); }); }), Value((0.5 * num(day17_30948)))}; invoke(t56035, NM(480), SITE(34960), t56036, uint32_t(3)); }); })}; invoke(t56033, NM(479), SITE(34961), t56034, uint32_t(1)); }); }); set(c2_30930, NM(27), t56043, SITE(34962)); t56043; });
(void)({ const Value t56044 = c2_30930; invoke(t56044, NM(204), SITE(34963), nullptr, uint32_t(0)); });
(void)({ const Value t56047 = ({ const Value t56045 = K2_30927; ({ const Value t56046[] = {G.INK6_3667, Value(0.5)}; invoke(t56045, NM(479), SITE(34964), t56046, uint32_t(2)); }); }); set(c2_30930, NM(289), t56047, SITE(34965)); t56047; });
(void)({ const double t56048 = 0.8; set(c2_30930, NM(290), Value(t56048), SITE(34966)); t56048; });
(void)({ const Value t56049 = c2_30930; invoke(t56049, NM(291), SITE(34967), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56056 = ({ const Value t56050 = K2_30927; ({ const Value t56051[] = {({ const Value t56052 = K2_30927; ({ const Value t56053[] = {({ const Value t56054 = get(K2_30927, NM(207), SITE(34968)); ({ const Value t56055[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t56054, NM(193), SITE(34969), t56055, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30948)))}; invoke(t56052, NM(480), SITE(34970), t56053, uint32_t(3)); }); })}; invoke(t56050, NM(479), SITE(34971), t56051, uint32_t(1)); }); }); set(c2_30930, NM(289), t56056, SITE(34972)); t56056; });
(void)({ const double t56057 = Jmax(1.4, (0.3 * m3_30932)); set(c2_30930, NM(290), Value(t56057), SITE(34973)); t56057; });
(void)({ const Value t56058 = TX(225); set(c2_30930, NM(325), t56058, SITE(34974)); t56058; });
(void)({ const Value t56059 = c2_30930; invoke(t56059, NM(119), SITE(34975), nullptr, uint32_t(0)); });
(void)({ const Value t56060 = c2_30930; ({ const Value t56061[] = {add(x_30940, Value(((0.5 * m3_30932) * d_30943))), y_30942}; invoke(t56060, NM(326), SITE(34976), t56061, uint32_t(2)); }); });
(void)({ const Value t56062 = c2_30930; ({ const Value t56063[] = {Value((num(x_30940) - ((1.1 * m3_30932) * d_30943))), add(y_30942, Value((0.16 * m3_30932)))}; invoke(t56062, NM(276), SITE(34977), t56063, uint32_t(2)); }); });
(void)({ const Value t56064 = c2_30930; invoke(t56064, NM(291), SITE(34978), nullptr, uint32_t(0)); });
(void)({ const Value t56065 = TX(241); set(c2_30930, NM(325), t56065, SITE(34979)); t56065; });
(void)({ const Value t56070 = ({ const Value t56066 = K2_30927; ({ const Value t56067[] = {({ const Value t56068 = get(K2_30927, NM(207), SITE(34980)); ({ const Value t56069[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t56068, NM(193), SITE(34981), t56069, uint32_t(1)); }); })}; invoke(t56066, NM(479), SITE(34982), t56067, uint32_t(1)); }); }); set(c2_30930, NM(27), t56070, SITE(34983)); t56070; });
(void)({ const Value t56071 = c2_30930; invoke(t56071, NM(119), SITE(34984), nullptr, uint32_t(0)); });
(void)({ const Value t56072 = c2_30930; ({ const Value t56073[] = {add(x_30940, Value(((0.72 * m3_30932) * d_30943))), Value((num(y_30942) - (0.04 * m3_30932))), Value(Jmax(1.0, (0.15 * m3_30932))), Value(0.0), Value(G.TAU48_3664)}; invoke(t56072, NM(275), SITE(34985), t56073, uint32_t(5)); }); });
(void)({ const Value t56074 = c2_30930; invoke(t56074, NM(204), SITE(34986), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 117656
Value w3490(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31289 = c.fn->held_()[0]; const Value seen4_31297 = c.fn->held_()[1]; const Value at19_31301 = c.fn->held_()[2]; const Value K2_31287 = c.fn->held_()[3]; const Value Q6_31288 = c.fn->held_()[4]; const Value U2_31302 = c.fn->held_()[5]; const Value thing2_31299 = c.fn->held_()[6]; const Value busy3_31294 = c.fn->held_()[7]; const Value time_31292 = c.fn->held_()[8]; const Value c2_31290 = c.fn->held_()[9]; const Value row9_31300 = c.fn->held_()[10];  Value i_31373 = c[0]; Value r4_31374 = c[1]; 
double X_31375 = (num(({ Value t57019 = add(i_31373, Value(0.5)); add(t57019, Value((0.5 * (num(({ const Value t57018[] = {Value(1.0)}; call(r4_31374, undefined, t57018, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31376 = ({ const Value t57020[] = {Value(0.0)}; call(r4_31374, undefined, t57020, uint32_t(1)); }); double z_31377 = (52.0 + (3.0 * num(({ const Value t57021[] = {Value(2.0)}; call(r4_31374, undefined, t57021, uint32_t(1)); })))); double sd_31378 = std::floor((num(({ const Value t57022[] = {Value(3.0)}; call(r4_31374, undefined, t57022, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31289, NM(637), SITE(35607)))) {
{
double g_31379 = Jmod((Jmod(num(i_31373), 24.0) + 24.0), 24.0); double C7_31380 = (num(add(i_31373, Value(0.5))) * 9.0);
if (truthy(({ const Value t57024 = ({ const Value t57023 = get(st6_31289, NM(34), SITE(35608)); !truthy(t57023) ? t57023 : Value((g_31379 > 9.0)); }); !truthy(t57024) ? t57024 : Value((g_31379 < 13.0)); }))) {
{
if (((g_31379 == 11.0) && f3478(Value(C7_31380), Value(54.0), Value(16.0), K2_31287, Q6_31288))) {
(void)f3487(Value(54.0), Value(function(w3491, "", 0, {K2_31287, Q6_31288, U2_31302, st6_31289, Value(C7_31380), r4_31374, i_31373}, 2)), row9_31300);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31373)) & i32(1.0)))) {
{
Value own9_31381 = ({ const Value t57025[] = {st6_31289, get(Q6_31288, NM(516), SITE(35609)), i_31373}; call(G.landmark_3696, undefined, t57025, uint32_t(3)); });
if (truthy(({ const Value t57027 = ({ const Value t57026 = own9_31381; truthy(t57026) ? t57026 : Value(less(q2_31376, get(st6_31289, NM(87), SITE(35610)), 0)); }); !truthy(t57027) ? t57027 : Value(f3478(Value(C7_31380), Value(z_31377), Value(6.0), K2_31287, Q6_31288)); }))) {
{
Value it_31382 = ({ const Value t57030 = own9_31381; truthy(t57030) ? t57030 : ({ const Value t57028[] = {st6_31289, ({ const Value t57029[] = {Value(4.0)}; call(r4_31374, undefined, t57029, uint32_t(1)); })}; call(G.pickItem_3697, undefined, t57028, uint32_t(2)); }); });
(void)f3487(Value(z_31377), Value(function(w3492, "", 0, {K2_31287, Q6_31288, U2_31302, it_31382, Value(C7_31380), Value(z_31377), r4_31374, i_31373}, 2)), row9_31300);
return undefined;
}
}
}
}
}
}
if (!f3478(Value(X_31375), Value(z_31377), undefined, K2_31287, Q6_31288)) {
return undefined;
}
if (less(q2_31376, get(st6_31289, NM(475), SITE(35611)), 0)) {
(void)f3487(Value(z_31377), Value(function(w3493, "", 0, {st6_31289, thing2_31299, Value(X_31375), Value(z_31377), Value(sd_31378), seen4_31297, K2_31287, Q6_31288}, 2)), row9_31300);
} else {
if ((less(q2_31376, add(get(st6_31289, NM(475), SITE(35612)), Value(0.1)), 0) && !equal(get(Q6_31288, NM(83), SITE(35613)), TX(1994)))) {
(void)f3487(Value(z_31377), Value(function(w3494, "", 0, {thing2_31299, Value(X_31375), Value(z_31377), Value(sd_31378), seen4_31297, K2_31287, Q6_31288}, 2)), row9_31300);
} else {
if (truthy(({ const bool t57031 = less(q2_31376, add(get(st6_31289, NM(475), SITE(35614)), Value(0.18)), 0); !t57031 ? Value(t57031) : get(st6_31289, NM(1646), SITE(35615)); }))) {
(void)f3487(Value(z_31377), Value(function(w3495, "", 0, {Value(X_31375), K2_31287, Q6_31288, Value(z_31377), r4_31374, busy3_31294}, 2)), row9_31300);
} else {
if (truthy(({ const bool t57032 = less(q2_31376, add(get(st6_31289, NM(475), SITE(35616)), Value(0.24)), 0); !t57032 ? Value(t57032) : get(st6_31289, NM(1646), SITE(35617)); }))) {
(void)f3487(Value(z_31377), Value(function(w3496, "", 0, {thing2_31299, Value(X_31375), Value(z_31377), Value(sd_31378), seen4_31297, K2_31287, Q6_31288}, 2)), row9_31300);
} else {
if (truthy(({ const bool t57033 = less(q2_31376, add(get(st6_31289, NM(475), SITE(35618)), Value(0.27)), 0); !t57033 ? Value(t57033) : get(st6_31289, NM(1112), SITE(35619)); }))) {
(void)f3487(Value(z_31377), Value(function(w3497, "", 0, {thing2_31299, Value(X_31375), Value(z_31377), busy3_31294, time_31292, r4_31374, K2_31287, seen4_31297, Q6_31288}, 2)), row9_31300);
} else {
if (truthy(({ const bool t57034 = less(q2_31376, add(get(st6_31289, NM(475), SITE(35620)), Value(0.3)), 0); !t57034 ? Value(t57034) : get(st6_31289, NM(1112), SITE(35621)); }))) {
(void)f3487(Value(z_31377), Value(function(w3498, "", 0, {thing2_31299, Value(X_31375), Value(z_31377), K2_31287, c2_31290, time_31292, Q6_31288, seen4_31297}, 2)), row9_31300);
}
}
}
}
}
}
if ((less(({ const Value t57035[] = {Value(20.0)}; call(r4_31374, undefined, t57035, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31288, NM(83), SITE(35622)), TX(1994)))) {
(void)f3487(Value(43.0), Value(function(w3499, "", 0, {seen4_31297, Value(X_31375), thing2_31299, r4_31374, busy3_31294, K2_31287, i_31373, Q6_31288}, 2)), row9_31300);
}
return undefined;
}
// seen4 123145
Value f3817(double a2_33681, double b_33682, Value K2_33664, double L0_33671, double nb_33672, Value hide_33673) { Globals& G = *now_; 
if (truthy(get(K2_33664, NM(634), SITE(38716)))) {
return Value(100000.0);
}
Value t_33683 = Value((-100000.0));
{ Value q2_33684 = ({ const Value t62137[] = {Value(std::floor(((a2_33681 - L0_33671) / G.BIN2_3999))), Value(0.0), Value((nb_33672 - 1.0))}; call(G.clamp4_264, undefined, t62137, uint32_t(3)); });
for (; ({ Value t62139 = q2_33684; less(t62139, ({ const Value t62138[] = {Value(std::floor(((b_33682 - L0_33671) / G.BIN2_3999))), Value(0.0), Value((nb_33672 - 1.0))}; call(G.clamp4_264, undefined, t62138, uint32_t(3)); }), 2); }); (q2_33684 = Value((num(q2_33684) + 1.0)))) {
if (({ Value t62140 = element(hide_33673, q2_33684); less(t62140, t_33683, 1); })) {
(void)(t_33683 = element(hide_33673, q2_33684));
}
} }
return t_33683;
}
// r4 123878
Value f3902(double n3_34289, double s2_34283) { Globals& G = *now_; 
return ({ const Value t63741[] = {Value(s2_34283), Value(n3_34289), Value(71.0)}; call(G.hash_268, undefined, t63741, uint32_t(3)); });
}
// tunnelmouth 124736
Value f3972(Value K2_34780, Value i_34781, Value T6_34782) { Globals& G = *now_; 
Value P15_34783 = ({ const Value t65011[] = {K2_34780, T6_34782}; call(G.at10_4034, undefined, t65011, uint32_t(2)); }); Value f3_34784 = ({ const Value t65012[] = {K2_34780}; call(G.near6_3193, undefined, t65012, uint32_t(1)); }); const Value t65013 = K2_34780; needObject(t65013); Value L5_34785 = get(t65013, NM(207), SITE(40073)); Value n3_34786 = ({ const Value t65014[] = {K2_34780}; call(G.eve3_3926, undefined, t65014, uint32_t(1)); });
(void)({ const Value t65015 = P15_34783; ({ const Value t65016[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.4), ({ const Value t65017 = K2_34780; ({ const Value t65018[] = {({ const Value t65019 = K2_34780; ({ const Value t65020[] = {({ const Value t65021 = K2_34780; ({ const Value t65022[] = {({ const Value t65023 = L5_34785; ({ const Value t65024[] = {listed({Value(150.0), Value(168.0), Value(176.0)})}; invoke(t65023, NM(193), SITE(40074), t65024, uint32_t(1)); }); }), get(L5_34785, NM(506), SITE(40075)), Value(0.3)}; invoke(t65021, NM(480), SITE(40076), t65022, uint32_t(3)); }); }), listed({Value(250.0), Value(250.0), Value(240.0)}), Value((0.5 * num(n3_34786)))}; invoke(t65019, NM(480), SITE(40077), t65020, uint32_t(3)); }); }), Value(0.9)}; invoke(t65017, NM(479), SITE(40078), t65018, uint32_t(2)); }); })}; invoke(t65015, NM(488), SITE(40079), t65016, uint32_t(5)); }); });
(void)({ const Value t65025 = P15_34783; ({ const Value t65026[] = {Value((-3.6)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t65027 = K2_34780; ({ const Value t65028[] = {({ const Value t65029 = K2_34780; ({ const Value t65030[] = {({ const Value t65031 = L5_34785; ({ const Value t65032[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t65031, NM(193), SITE(40080), t65032, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 + (0.5 * num(n3_34786))))}; invoke(t65029, NM(480), SITE(40081), t65030, uint32_t(3)); }); })}; invoke(t65027, NM(479), SITE(40082), t65028, uint32_t(1)); }); })}; invoke(t65025, NM(488), SITE(40083), t65026, uint32_t(5)); }); });
(void)({ const Value t65033 = P15_34783; ({ const Value t65034[] = {({ const Value t65035 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.4)}); ({ const Value t65036[] = {Value(function(w3973, "", 1, {}, 2))}; invoke(t65035, NM(16), SITE(40084), t65036, uint32_t(1)); }); }), ({ const Value t65037[] = {listed({Value(130.0), Value(130.0), Value(128.0)})}; call(f3_34784, undefined, t65037, uint32_t(1)); }), Value(1.0)}; invoke(t65033, NM(210), SITE(40085), t65034, uint32_t(3)); }); });
(void)({ const Value t65038 = P15_34783; ({ const Value t65039[] = {Value((-4.3)), Value(3.3), Value(8.6), Value(0.3), ({ const Value t65040[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(f3_34784, undefined, t65040, uint32_t(1)); })}; invoke(t65038, NM(488), SITE(40086), t65039, uint32_t(5)); }); });
(void)({ const Value t65041[] = {K2_34780, P15_34783, Value(0.2), Value(2.3), Value(3.6), Value(0.9), TX(2489), listed({Value(30.0), Value(92.0), Value(178.0)}), Value(object())}; call(G.plate5_3932, undefined, t65041, uint32_t(9)); });
(void)({ const Value t65042[] = {K2_34780, P15_34783, Value(5.2), Value(3.0), Value(1.3), Value(1.3), TX(2490), listed({Value(30.0), Value(92.0), Value(178.0)})}; call(G.pole2_4040, undefined, t65042, uint32_t(8)); });
Value t_34787 = ({ const Value t65043[] = {K2_34780}; call(G.hourOf_3915, undefined, t65043, uint32_t(1)); });
if ((less(t_34787, Value(5.5), 1) || less(t_34787, Value(0.5), 0))) {
{ double e_34789 = 0.0;
for (; (e_34789 < 3.0); (e_34789 = (e_34789 + 1.0))) {
(void)({ const Value t65045[] = {K2_34780, add(get(i_34781, NM(103), SITE(40087)), Value(3.0)), Value((num(get(i_34781, NM(522), SITE(40088))) - 0.5)), Value(({ double t65046 = (num(get(i_34781, NM(516), SITE(40089))) * 5.0); (t65046 + e_34789); })), Value(26.0), Value(1.2)}; call(G.goes_4038, undefined, t65045, uint32_t(6)); });
} }
}
(void)({ const Value t65047[] = {K2_34780, P15_34783, Value((-8.0)), Value(6.5), TX(2432), ({ const Value t65048[] = {get(i_34781, NM(516), SITE(40090)), Value(6.0)}; call(G.mod2_3980, undefined, t65048, uint32_t(2)); })}; call(G.grow2_3967, undefined, t65047, uint32_t(6)); });
return undefined;
}
Value w3972(const Call& c) { (void)c;  return Value(f3972(c[0], c[1], c[2])); }
// function 125040
Value w3993(const Call& c) { (void)c;     Value __35014 = c[0]; Value k_35015 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_35015) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_35015) * 17.0) / 11.0))), Value(2.8)})});
}
// function 130024
Value w4133(const Call& c) { (void)c;     Value e_36191 = c[0]; 
return get(get(e_36191, NM(1204), SITE(41753)), NM(259), SITE(41754));
}
// face5 130250
Value f4208(Value sc_36404, Value L5_36405, Value a2_36406, Value b_36407, Value c2_36408, Value d_36409, Value cut3_36410, Value o_36411, Value rough_36412, Value afar2_36413) { Globals& G = *now_; if (missing(rough_36412)) rough_36412 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36413)) afar2_36413 = Value(false); 
Value Q6_36414 = f4207(sc_36404, cut3_36410); Value sd_36415 = get(get(sc_36404, NM(4), SITE(42164)), NM(516), SITE(42165)); double len3_36416 = ({ Value t68334 = get(b_36407, NM(103), SITE(42166)); (num(t68334) - num(get(a2_36406, NM(103), SITE(42167)))); }); Value id_36417 = get(get(get(sc_36404, NM(4), SITE(42168)), NM(104), SITE(42169)), NM(80), SITE(42170)); Value base11_36418 = ({ const Value t68335 = sc_36404; ({ const Value t68336[] = {({ const Value t68338 = ({ const Value t68337[] = {id_36417, get(cut3_36410, NM(83), SITE(42171))}; call(G.soilOf2_2540, undefined, t68337, uint32_t(2)); }); truthy(t68338) ? t68338 : get(get(a2_36406, NM(1204), SITE(42172)), NM(566), SITE(42173)); })}; invoke(t68335, NM(219), SITE(42174), t68336, uint32_t(1)); }); }); double n3_36419 = Jmax(1.0, Jround((len3_36416 / (truthy(afar2_36413) ? 3.4 : 1.15)))); double high4_36420 = ({ double t68341 = ({ Value t68339 = get(d_36409, NM(140), SITE(42175)); (num(t68339) - num(get(a2_36406, NM(140), SITE(42176)))); }); Jmax(t68341, ({ Value t68340 = get(c2_36408, NM(140), SITE(42177)); (num(t68340) - num(get(b_36407, NM(140), SITE(42178)))); })); }); double mAll_36422 = f4209(high4_36420, afar2_36413); double mid6_36423 = (num(({ Value t68342 = get(cut3_36410, NM(60), SITE(42179)); add(t68342, get(cut3_36410, NM(129), SITE(42180))); })) / 2.0); Value G23_36424 = Value(array());
Value body3_36426 = ({ const Value t68343 = sc_36404; ({ const Value t68344[] = {base11_36418, Value(0.32)}; invoke(t68343, NM(512), SITE(42181), t68344, uint32_t(2)); }); }); Value pale2_36427 = ({ const Value t68345 = sc_36404; ({ const Value t68346[] = {({ const Value t68347[] = {base11_36418, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4212, undefined, t68347, uint32_t(3)); }), Value(0.5)}; invoke(t68345, NM(512), SITE(42182), t68346, uint32_t(2)); }); }); Value dark5_36428 = ({ const Value t68348[] = {({ const Value t68349 = sc_36404; ({ const Value t68350[] = {base11_36418, Value(0.2)}; invoke(t68349, NM(512), SITE(42183), t68350, uint32_t(2)); }); }), Value(0.62)}; call(G.dim6_4213, undefined, t68348, uint32_t(2)); });


{ double i_36455 = (-1.0);
for (; (i_36455 <= (n3_36419 + 1.0)); (i_36455 = (i_36455 + 1.0))) {
{
bool whole3_36456 = ((i_36455 <= 0.0) || (i_36455 >= n3_36419)); Value X_36457 = ({ Value t68355 = get(a2_36406, NM(103), SITE(42184)); add(t68355, Value(((len3_36416 * ({ double t68354 = i_36455; (t68354 + (whole3_36456 ? 0.0 : (0.62 * (num(({ const Value t68352[] = {sd_36415, Value(995.0), Value(({ double t68353 = Jround((num(get(a2_36406, NM(103), SITE(42185))) * 2.0)); (t68353 + i_36455); }))}; call(G.hash_268, undefined, t68352, uint32_t(3)); })) - 0.5)))); })) / n3_36419))); }); double u_36458 = ((num(X_36457) - num(get(a2_36406, NM(103), SITE(42186)))) / len3_36416); Value F6_36459 = ({ const Value t68356[] = {get(a2_36406, NM(124), SITE(42187)), get(b_36407, NM(124), SITE(42188)), Value(u_36458)}; call(G.lerp32_4243, undefined, t68356, uint32_t(3)); }); Value K2_36460 = ({ const Value t68357[] = {get(d_36409, NM(124), SITE(42189)), get(c2_36408, NM(124), SITE(42190)), Value(u_36458)}; call(G.lerp32_4243, undefined, t68357, uint32_t(3)); }); double H7_36461 = ({ Value t68358 = element(K2_36460, 1.0); (num(t68358) - num(element(F6_36459, 1.0))); }); double ox_36462 = (({ Value t68359 = element(K2_36460, 0.0); (num(t68359) - num(element(F6_36459, 0.0))); }) / 2.5); double oz_36463 = (({ Value t68360 = element(K2_36460, 2.0); (num(t68360) - num(element(F6_36459, 2.0))); }) / 2.5); Value big4_36464 = ({ const Value t68361[] = {Value((H7_36461 / 3.5))}; call(G.clamp4_264, undefined, t68361, uint32_t(1)); }); double lip_36465 = (equal(get(Q6_36414, NM(152), SITE(42191)), Value(23.0)) ? 0.0 : ({ double t68363 = (num(big4_36464) * Jmin(1.7, (H7_36461 * 0.24))); (t68363 * num(({ Value t68362 = f4212(985.0, (num(X_36457) / 8.5), sd_36415); add(t68362, Value((0.7 * num(f4212(986.0, (num(X_36457) / 2.6), sd_36415))))); }))); })); double rib_36466 = Jpow((1.0 - std::fabs(num(f4212(987.0, (num(X_36457) / num(get(Q6_36414, NM(96), SITE(42192)))), sd_36415)))), 2.0); double rib2_36467 = std::fabs(num(f4212(988.0, (num(X_36457) / (num(get(Q6_36414, NM(96), SITE(42193))) * 0.32)), sd_36415))); double rub3_36468 = ({ double t68368 = ({ double t68366 = (num(get(Q6_36414, NM(191), SITE(42194))) * num(big4_36464)); (t68366 * num(({ const Value t68364[] = {Value(({ double t68365 = (0.2 + (1.2 * num(f4212(989.0, (num(X_36457) / 6.2), sd_36415)))); (t68365 + (0.6 * num(f4212(992.0, (num(X_36457) / 2.1), sd_36415)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68364, uint32_t(3)); }))); }); (t68368 * (0.6 + (0.55 * num(({ const Value t68367[] = {sd_36415, Value(997.0), Value(Jround((num(X_36457) * 4.0)))}; call(G.hash_268, undefined, t68367, uint32_t(3)); }))))); }); Value l_36469 = Value(array()); double T03_36470 = Jmax(1.0, (H7_36461 / num(get(Q6_36414, NM(835), SITE(42195))))); Value end2_36471 = ((i_36455 <= 0.0) ? element(rough_36412, 0.0) : ((i_36455 >= n3_36419) ? element(rough_36412, 1.0) : Value(1.0))); double m3_36472 = (!truthy(end2_36471) ? 1.0 : (whole3_36456 ? f4209(H7_36461, afar2_36413) : mAll_36422));
(void)({ const Value t68369 = G23_36424; ({ const Value t68370[] = {l_36469}; invoke(t68369, NM(2), SITE(42196), t68370, uint32_t(1)); }); });
if (!truthy(end2_36471)) {
{
for (Walk t68371(listed({Value(0.0), Value(1.0)})); t68371.next();) { Value e_36473 = t68371.now();
(void)({ const Value t68372 = l_36469; ({ const Value t68373[] = {made(SHAPE(665), {(truthy(e_36473) ? K2_36460 : F6_36459), X_36457, Value((num(e_36473) * H7_36461)), Value(f4211(X_36457, (num(e_36473) * H7_36461), mid6_36423, Q6_36414, cut3_36410, sd_36415)), Value(0.5), Value(0.0), Value(H7_36461), null, Value(0.0), null, e_36473})}; invoke(t68372, NM(2), SITE(42197), t68373, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36474 = 0.0;
for (; (e_36474 <= m3_36472); (e_36474 = (e_36474 + 1.0))) {
{
double v_36475 = (e_36474 / m3_36472); double y_36476 = ((e_36474 == m3_36472) ? H7_36461 : Jmax(0.0, (((H7_36461 * 0.985) + lip_36465) * (v_36475 + (((whole3_36456 || !truthy(e_36474)) || (e_36474 >= (m3_36472 - 1.0))) ? 0.0 : ((0.62 / m3_36472) * (num(({ const Value t68375[] = {sd_36415, Value(993.0), Value(Jround((num(X_36457) * 4.0))), Value(e_36474)}; call(G.hash_268, undefined, t68375, uint32_t(4)); })) - 0.5))))))); double bed3_36477 = f4211(X_36457, y_36476, mid6_36423, Q6_36414, cut3_36410, sd_36415); double k_36478 = std::floor(bed3_36477); Value t_36479 = ({ const Value t68376[] = {get(cut3_36410, NM(532), SITE(42198)), Value(k_36478), Value(2.0)}; call(G.hash_268, undefined, t68376, uint32_t(3)); }); Value block8_36480 = ({ const Value t68377[] = {Value(((num(get(cut3_36410, NM(532), SITE(42199))) * 31.0) + k_36478)), Value(std::floor(({ Value t68379 = add(X_36457, Value((3.0 * num(({ const Value t68378[] = {get(cut3_36410, NM(532), SITE(42200)), Value(k_36478), Value(9.0)}; call(G.hash_268, undefined, t68378, uint32_t(3)); }))))); (num(t68379) / ((num(get(Q6_36414, NM(835), SITE(42201))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68377, uint32_t(3)); }); Value stair_36481 = (equal(get(Q6_36414, NM(152), SITE(42202)), Value(21.0)) ? ({ const Value t68380[] = {Value(v_36475), ({ const Value t68381[] = {Value((((k_36478 + 0.5) + (0.5 * num(t_36479))) / T03_36470))}; call(G.clamp4_264, undefined, t68381, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68380, uint32_t(3)); }) : Value(v_36475));
Value back6_36482 = Value(({ double t68386 = (0.12 + (num(get(Q6_36414, NM(245), SITE(42203))) * num(stair_36481))); (t68386 + (num(big4_36464) * ({ double t68385 = ({ double t68382 = ((num(get(Q6_36414, NM(339), SITE(42204))) * (1.0 - rib_36466)) * (0.45 + (0.4 * v_36475))); (t68382 + ((0.35 * num(get(Q6_36414, NM(339), SITE(42205)))) * rib2_36467)); }); (t68385 + ({ Value t68384 = get(Q6_36414, NM(143), SITE(42206)); (num(t68384) * (({ double t68383 = (0.55 * num(block8_36480)); (t68383 + (0.45 * num(t_36479))); }) - 0.3)); })); }))); }));
if ((e_36474 == 0.0)) {
(void)(back6_36482 = Value(((-0.12) - (0.75 * rub3_36468))));
} else {
if ((y_36476 < rub3_36468)) {
(void)(back6_36482 = Value(({ Value t68388 = back6_36482; Jmin(num(t68388), (((-0.05) - (0.75 * (rub3_36468 - y_36476))) + (0.32 * (num(({ const Value t68387[] = {sd_36415, Value(998.0), Value(Jround((num(X_36457) * 4.0))), Value(e_36474)}; call(G.hash_268, undefined, t68387, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36482 = ((e_36474 == m3_36472) ? Value(2.5) : ({ const Value t68389[] = {back6_36482, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68389, uint32_t(3)); })));
if ((e_36474 == (m3_36472 - 1.0))) {
(void)(back6_36482 = ({ const Value t68390[] = {back6_36482, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68390, uint32_t(3)); }));
}
(void)({ const Value t68391 = l_36469; ({ const Value t68392[] = {made(SHAPE(665), {listed({({ Value t68393 = element(F6_36459, 0.0); add(t68393, Value((ox_36462 * num(back6_36482)))); }), Value(({ Value t68394 = add(element(F6_36459, 1.0), Value(y_36476)); (num(t68394) - ((e_36474 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68395 = element(F6_36459, 2.0); add(t68395, Value((oz_36463 * num(back6_36482)))); })}), X_36457, Value(y_36476), Value(bed3_36477), t_36479, Value(((y_36476 < (rub3_36468 * 1.05)) ? 1.0 : 0.0)), Value(H7_36461), null, Value(0.0), null, Value(v_36475)})}; invoke(t68391, NM(2), SITE(42207), t68392, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36431 = ({ Value t68396 = element(get(b_36407, NM(124), SITE(42208)), 0.0); (num(t68396) - num(element(get(a2_36406, NM(124), SITE(42209)), 0.0))); }); double az_36432 = ({ Value t68397 = element(get(b_36407, NM(124), SITE(42210)), 2.0); (num(t68397) - num(element(get(a2_36406, NM(124), SITE(42211)), 2.0))); }); double al_36433 = ({ const double t68398 = Jhypot(ax2_36431, az_36432); truthy(t68398) ? t68398 : 1.0; }); double dx_36434 = (ax2_36431 / al_36433); double dz_36435 = (az_36432 / al_36433); double ux_36436 = ({ Value t68399 = element(get(d_36409, NM(124), SITE(42212)), 0.0); (num(t68399) - num(element(get(a2_36406, NM(124), SITE(42213)), 0.0))); }); double uz_36437 = ({ Value t68400 = element(get(d_36409, NM(124), SITE(42214)), 2.0); (num(t68400) - num(element(get(a2_36406, NM(124), SITE(42215)), 2.0))); }); double ul_36438 = ({ const double t68401 = Jhypot(ux_36436, uz_36437); truthy(t68401) ? t68401 : 1.0; }); double bx4_36439 = (ux_36436 / ul_36438); double bz_36440 = (uz_36437 / ul_36438);

{ double i_36485 = 1.0;
for (; ({ double t68403 = i_36485; (t68403 < (num(lengthOf(G23_36424, SITE(42216))) - 1.0)); }); (i_36485 = (i_36485 + 1.0))) {
{ double e_36486 = 0.0; double m3_36487 = (num(lengthOf(element(G23_36424, i_36485), SITE(42217))) - 1.0);
for (; (e_36486 <= m3_36487); (e_36486 = (e_36486 + 1.0))) {
{
Value q2_36488 = ({ Value t68405 = element(G23_36424, i_36485); element(t68405, e_36486); }); Value l_36489 = ({ Value t68406 = element(G23_36424, (i_36485 - 1.0)); f4213(t68406, (e_36486 / m3_36487)); }); Value r4_36490 = ({ Value t68407 = element(G23_36424, (i_36485 + 1.0)); f4213(t68407, (e_36486 / m3_36487)); }); Value up6_36491 = get(({ Value t68408 = element(G23_36424, i_36485); element(t68408, Jmin(m3_36487, (e_36486 + 1.0))); }), NM(124), SITE(42218)); Value lo_36492 = get(({ Value t68409 = element(G23_36424, i_36485); element(t68409, Jmax(0.0, (e_36486 - 1.0))); }), NM(124), SITE(42219)); double lean6_36495 = ({ double t68412 = ({ double t68410 = f4214(up6_36491, bx4_36439, bz_36440); (t68410 - f4214(lo_36492, bx4_36439, bz_36440)); }); (t68412 / Jmax(0.15, ({ Value t68411 = element(up6_36491, 1.0); (num(t68411) - num(element(lo_36492, 1.0))); }))); }); double deep4_36496 = ({ double t68416 = (({ double t68415 = ({ double t68414 = ({ double t68413 = f4214(l_36489, bx4_36439, bz_36440); (t68413 + f4214(r4_36490, bx4_36439, bz_36440)); }); (t68414 + f4214(up6_36491, bx4_36439, bz_36440)); }); (t68415 + f4214(lo_36492, bx4_36439, bz_36440)); }) / 4.0); (t68416 - f4214(get(q2_36488, NM(124), SITE(42220)), bx4_36439, bz_36440)); });
double k_36497 = ({ double t68423 = ({ double t68419 = (1.0 + (0.34 * num(({ const Value t68417[] = {Value(deep4_36496), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68417, uint32_t(3)); })))); (t68419 * (1.0 + (({ Value t68418 = get(Q6_36414, NM(372), SITE(42221)); (num(t68418) * (num(get(q2_36488, NM(174), SITE(42222))) - 0.5)); }) * 2.0))); }); (t68423 * num(({ const Value t68420[] = {Value(0.86), Value(1.04), ({ const Value t68421[] = {get(q2_36488, NM(8), SITE(42223)), Value(0.0), ({ const Value t68422[] = {Value((num(get(q2_36488, NM(552), SITE(42224))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68422, uint32_t(3)); })}; call(G.ease_267, undefined, t68421, uint32_t(3)); })}; call(G.mix3_265, undefined, t68420, uint32_t(3)); }))); });
if (truthy(get(q2_36488, NM(191), SITE(42225)))) {
{
Value h5_36500 = ({ const Value t68424[] = {sd_36415, Value(999.0), Value(Jround((num(get(q2_36488, NM(481), SITE(42226))) * 4.0))), Value(e_36486)}; call(G.hash_268, undefined, t68424, uint32_t(4)); });
(void)({ const Value t68427 = ({ const Value t68425[] = {({ const Value t68426[] = {body3_36426, pale2_36427, Value((0.7 * num(h5_36500)))}; call(G.mixc7_4212, undefined, t68426, uint32_t(3)); }), Value((k_36497 * (0.8 + (0.22 * num(h5_36500)))))}; call(G.dim6_4213, undefined, t68425, uint32_t(2)); }); set(q2_36488, NM(186), t68427, SITE(42227)); t68427; });
(void)({ const Value t68431 = ((less(h5_36500, Value(0.45), 0) && less(get(Q6_36414, NM(97), SITE(42230)), Value(0.2), 1)) ? ({ const Value t68428[] = {f4210(({ const Value t68429[] = {Value((({ Value t68430 = get(q2_36488, NM(481), SITE(42228)); (num(t68430) - num(get(a2_36406, NM(103), SITE(42229)))); }) / len3_36416))}; call(G.clamp4_264, undefined, t68429, uint32_t(1)); }), sc_36404, d_36409, c2_36408), Value(k_36497)}; call(G.dim6_4213, undefined, t68428, uint32_t(2)); }) : dark5_36428); set(q2_36488, NM(1805), t68431, SITE(42231)); t68431; });
(void)({ const double t68432 = (less(h5_36500, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36488, NM(103), Value(t68432), SITE(42232)); t68432; });
}
} else {
{
(void)({ const Value t68435 = ({ const Value t68433[] = {({ const Value t68434[] = {body3_36426, pale2_36427, Value((0.5 * num(get(q2_36488, NM(174), SITE(42233)))))}; call(G.mixc7_4212, undefined, t68434, uint32_t(3)); }), Value(k_36497)}; call(G.dim6_4213, undefined, t68433, uint32_t(2)); }); set(q2_36488, NM(186), t68435, SITE(42234)); t68435; });
Value flat12_36501 = ({ const Value t68436[] = {Value(((lean6_36495 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68436, uint32_t(1)); }); Value g_36502 = ((e_36486 >= (m3_36487 - 1.0)) ? Value(((e_36486 == m3_36487) ? 1.0 : 0.55)) : ({ const Value t68437[] = {Value(({ double t68440 = ({ Value t68438 = get(Q6_36414, NM(97), SITE(42235)); (num(t68438) * num(add(flat12_36501, Value((0.35 * num(get(q2_36488, NM(296), SITE(42236)))))))); }); (t68440 * (0.4 + (1.6 * num(({ const Value t68439[] = {sd_36415, Value(994.0), Value((num(get(q2_36488, NM(481), SITE(42237))) / 5.0)), Value((num(get(q2_36488, NM(8), SITE(42238))) / 3.0))}; call(G.noise2_270, undefined, t68439, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68437, uint32_t(1)); }));
(void)({ const Value t68441 = g_36502; set(q2_36488, NM(103), t68441, SITE(42239)); t68441; });
(void)({ const Value t68446 = (less(g_36502, Value(0.0), 1) ? ({ const Value t68442[] = {f4210(({ const Value t68443[] = {Value((({ Value t68444 = get(q2_36488, NM(481), SITE(42240)); (num(t68444) - num(get(a2_36406, NM(103), SITE(42241)))); }) / len3_36416))}; call(G.clamp4_264, undefined, t68443, uint32_t(1)); }), sc_36404, d_36409, c2_36408), ({ const Value t68445[] = {Value(k_36497), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68445, uint32_t(3)); })}; call(G.dim6_4213, undefined, t68442, uint32_t(2)); }) : dark5_36428); set(q2_36488, NM(1805), t68446, SITE(42242)); t68446; });
}
}
}
} }
} }

Value S44_36443 = get(Q6_36414, NM(152), SITE(42243));
{ double i_36518 = 1.0;
for (; ({ double t68448 = i_36518; (t68448 < (num(lengthOf(G23_36424, SITE(42244))) - 2.0)); }); (i_36518 = (i_36518 + 1.0))) {
{
Value A3_36519 = element(G23_36424, i_36518); Value B14_36520 = element(G23_36424, (i_36518 + 1.0)); double ma_36521 = (num(lengthOf(A3_36519, SITE(42245))) - 2.0); double mb_36522 = (num(lengthOf(B14_36520, SITE(42246))) - 2.0);
if ((ma_36521 == mb_36522)) {
{
{ double e_36523 = 0.0;
for (; (e_36523 < ma_36521); (e_36523 = (e_36523 + 1.0))) {
{
Value p_36524 = element(A3_36519, e_36523); Value q2_36525 = element(B14_36520, e_36523); Value r4_36526 = element(B14_36520, (e_36523 + 1.0)); Value t_36527 = element(A3_36519, (e_36523 + 1.0));
if (less(({ const Value t68450[] = {sd_36415, Value(996.0), Value(Jround((num(get(p_36524, NM(481), SITE(42247))) * 4.0))), Value(e_36523)}; call(G.hash_268, undefined, t68450, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4217(t_36527, p_36524, q2_36525, L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435);
(void)f4217(t_36527, q2_36525, r4_36526, L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435);
}
} else {
{
(void)f4217(p_36524, q2_36525, r4_36526, L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435);
(void)f4217(p_36524, r4_36526, t_36527, L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435);
}
}
}
} }
}
} else {
{ double x_36528 = 0.0; double y_36529 = 0.0;
for (; ((x_36528 < ma_36521) || (y_36529 < mb_36522)); ) {
if (((y_36529 >= mb_36522) || ((x_36528 < ma_36521) && ({ double t68452 = ((x_36528 + 1.0) / ma_36521); (t68452 <= ((y_36529 + 1.0) / mb_36522)); })))) {
{
(void)({ Value t68453 = element(A3_36519, (x_36528 + 1.0)); Value t68454 = element(A3_36519, x_36528); f4217(t68453, t68454, element(B14_36520, y_36529), L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435); });
(x_36528 = (x_36528 + 1.0));
}
} else {
{
(void)({ Value t68455 = element(B14_36520, (y_36529 + 1.0)); Value t68456 = element(A3_36519, x_36528); f4217(t68455, t68456, element(B14_36520, y_36529), L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435); });
(y_36529 = (y_36529 + 1.0));
}
}
} }
}
}
} }
Value D11_36445 = ({ Value t68457 = element(G23_36424, 1.0); element(t68457, (num(lengthOf(element(G23_36424, 1.0), SITE(42248))) - 1.0)); }); Value C7_36446 = ({ Value t68458 = element(G23_36424, (num(lengthOf(G23_36424, SITE(42249))) - 2.0)); element(t68458, (num(lengthOf(element(G23_36424, (num(lengthOf(G23_36424, SITE(42250))) - 2.0)), SITE(42251))) - 1.0)); }); Value top3_36447 = ({ const Value t68461 = ({ const Value t68459 = G23_36424; ({ const Value t68460[] = {Value(1.0), Value((-1.0))}; invoke(t68459, NM(74), SITE(42252), t68460, uint32_t(2)); }); }); ({ const Value t68462[] = {Value(function(w4218, "", 1, {}, 2))}; invoke(t68461, NM(16), SITE(42253), t68462, uint32_t(1)); }); }); double h4_36448 = double(i32(num(lengthOf(top3_36447, SITE(42254)))) >> (u32(1.0) & 31));
{ double i_36531 = 0.0;
for (; ({ double t68464 = (i_36531 + 1.0); less(Value(t68464), lengthOf(top3_36447, SITE(42255)), 0); }); (i_36531 = (i_36531 + 1.0))) {
(void)({ Value t68465 = ((i_36531 < h4_36448) ? D11_36445 : C7_36446); Value t68466 = element(top3_36447, i_36531); f4217(t68465, t68466, element(top3_36447, (i_36531 + 1.0)), L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435); });
} }
(void)f4217(D11_36445, element(top3_36447, h4_36448), C7_36446, L5_36405, S44_36443, o_36411, bx4_36439, bz_36440, Q6_36414, dx_36434, dz_36435);
return undefined;
}
// function 135130
Value w4506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38842 = c.fn->held_()[0]; const double k_38845 = num(c.fn->held_()[1]); const Value c2_38844 = c.fn->held_()[2];  Value v_38846 = c[0]; Value i_38847 = c[1]; 
return ({ const Value t72238[] = {Value(1.95), Value(({ double t72240 = (num(v_38846) * num(element(t_38842, i_38847))); (t72240 / ({ double t72239 = (k_38845 * num(element(c2_38844, i_38847))); (t72239 + ((1.0 - k_38845) * num(element(t_38842, i_38847)))); })); }))}; call(G.min10_4416, undefined, t72238, uint32_t(2)); });
}
// function 137922
Value w4623(const Call& c) { (void)c;     Value q2_39738 = c[0]; 
return element(q2_39738, 0.0);
}
// z 138043
Value f4662(Value q2_39943, Value b_39934) { 
return listed({element(q2_39943, 0.0), element(q2_39943, 1.0), ({ const Value t74277[] = {element(q2_39943, 1.0)}; call(b_39934, undefined, t74277, uint32_t(1)); })});
}
Value w4662(const Call& c) { (void)c; const Value b_39934 = c.fn->held_()[0]; return Value(f4662(c[0], b_39934)); }
// above2 138085
Value f4668(Value q2_39987, Value h4_39988, double up6_39989) { Globals& G = *now_; 
Value out10_39990 = Value(array());
{ double i_39991 = 0.0; double j_39992 = (num(lengthOf(q2_39987, SITE(45961))) - 1.0);
for (; ({ double t74288 = i_39991; less(Value(t74288), lengthOf(q2_39987, SITE(45962)), 0); }); (void)(j_39992 = ({ const double t74286 = i_39991; i_39991 = (t74286 + 1.0); t74286; }))) {
{
double e2_39993 = ((num(element(element(q2_39987, j_39992), 1.0)) - num(h4_39988)) * up6_39989); double g_39994 = ((num(element(element(q2_39987, i_39991), 1.0)) - num(h4_39988)) * up6_39989);
if (!((e2_39993 >= 0.0) == (g_39994 >= 0.0))) {
{
double t_39995 = (e2_39993 / (e2_39993 - g_39994));
(void)({ const Value t74289 = out10_39990; ({ const Value t74290[] = {listed({element(element(q2_39987, i_39991), 0.0), h4_39988, ({ const Value t74291[] = {element(element(q2_39987, j_39992), 2.0), element(element(q2_39987, i_39991), 2.0), Value(t_39995)}; call(G.mix3_265, undefined, t74291, uint32_t(3)); })})}; invoke(t74289, NM(2), SITE(45963), t74290, uint32_t(1)); }); });
}
}
if ((g_39994 >= 0.0)) {
(void)({ const Value t74292 = out10_39990; ({ const Value t74293[] = {element(q2_39987, i_39991)}; invoke(t74292, NM(2), SITE(45964), t74293, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_39990, SITE(45965)), Value(2.0), 1) ? out10_39990 : null);
}
// function 138180
Value w4689(const Call& c) { (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40073 = num(c.fn->held_()[2]);  Value q2_40102 = c[0]; 
return listed({element(q2_40102, 0.0), element(q2_40102, 1.0), add(add(B14_39756->v, D11_39757->v), Value(o_40073))});
}
// function 138215
Value w4697(const Call& c) { (void)c;     Value m3_40134 = c[0]; 
return made(SHAPE(705), {m3_40134, f4694(get(m3_40134, NM(117), SITE(46125))), get(m3_40134, NM(433), SITE(46126))});
}
// e 138321
double f4715(Value z_40231, Value card5_40194, double k_40200, double q2_40206) { 
return Jround((((num(z_40231) - num(get(card5_40194, NM(321), SITE(46314)))) * k_40200) / q2_40206));
}
// T6 138731
double f4775(Value y_40616, Value c2_40601) { 
return ({ double t75165 = (num(get(c2_40601, NM(369), SITE(46751))) - num(y_40616)); (t75165 / ({ Value t75164 = get(c2_40601, NM(369), SITE(46752)); (num(t75164) - num(get(c2_40601, NM(368), SITE(46753)))); })); });
}
// at19 140118
Value f4865(double X_41195, Value o_41196, double h4_41197, Value d_41198, Value mid6_41189, double ca_41187, double sa_41188) { 
double n3_41199 = std::exp((-Jpow(((num(o_41196) - num(mid6_41189)) / 1.7), 4.0))); double Q6_41200 = (X_41195 + (num(d_41198) * n3_41199));
return listed({Value(((ca_41187 * num(o_41196)) + (sa_41188 * Q6_41200))), Value(h4_41197), Value(((sa_41188 * num(o_41196)) - (ca_41187 * Q6_41200)))});
}
// paint4 140207
Value f4879(Value c2_41296, Value L5_41289) { 
return ({ const Value t76640 = (truthy(L5_41289) ? ({ const Value t76638 = L5_41289; ({ const Value t76639[] = {c2_41296}; invoke(t76638, NM(193), SITE(47637), t76639, uint32_t(1)); }); }) : c2_41296); ({ const Value t76641[] = {Value(function(w4880, "", 1, {}, 2))}; invoke(t76640, NM(16), SITE(47638), t76641, uint32_t(1)); }); });
}
// function 140308
Value w4890(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41349 = c.fn->held_()[0];  Value v_41374 = c[0]; 
return ({ const Value t76805[] = {add(v_41374, Value((0.25 * num(({ const Value t76806 = get(get(get(A3_41349, NM(1204), SITE(47761)), NM(207), SITE(47762)), NM(65), SITE(47763)); truthy(t76806) ? t76806 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76805, uint32_t(3)); });
}
// arches2 140696
Value f4938(Value sc_41706, Value L5_41707, Value at19_41708, Value out10_41709, Value q2_41710, Value V5_41711) { Globals& G = *now_; 
Value w_41712 = get(sc_41706, NM(4), SITE(48065)); double G23_41713 = 9.0; Value H7_41714 = get(G.METRO_1280, NM(227), SITE(48066)); Value S03_41715 = get(out10_41709, NM(103), SITE(48067)); Value S110_41716 = add(S03_41715, get(out10_41709, NM(85), SITE(48068))); Value list5_41717 = get(out10_41709, NM(100), SITE(48069)); double i0_41718 = std::ceil(((num(get(q2_41710, NM(60), SITE(48070))) / G23_41713) - 0.5)); double i1_41719 = (std::floor(((num(get(q2_41710, NM(129), SITE(48071))) / G23_41713) - 0.5)) + 1.0); Value F6_41721 = Value(function(w4940, "F6", 1, {}, 2)); Value B14_41722 = Value(function(w4941, "B14", 1, {F6_41721}, 2));

double x02_41724 = Jmax(num(S03_41715), (i0_41718 * G23_41713)); double x12_41725 = Jmin(num(S110_41716), (i1_41719 * G23_41713));
if (((x12_41725 - x02_41724) < 0.5)) {
return undefined;
}
Value P15_41726 = ({ const Value t77238[] = {sc_41706, out10_41709, Value(x02_41724), Value(x12_41725)}; call(G.cuts_4680, undefined, t77238, uint32_t(4)); });
{ double e_41744 = 0.0;
for (; ({ double t77240 = (e_41744 + 1.0); less(Value(t77240), lengthOf(P15_41726, SITE(48072)), 0); }); (e_41744 = (e_41744 + 1.0))) {
{
Value a2_41745 = element(P15_41726, e_41744); Value b_41746 = element(P15_41726, (e_41744 + 1.0));
(void)({ Value t77241 = G.LEDGE_4673; f4942(a2_41745, b_41746, t77241, F6_41721, Value((num(H7_41714) - 0.5)), 0.3, H7_41714, 0.3, L5_41707, at19_41708); });
(void)({ Value t77243 = ({ const Value t77242[] = {G.LEDGE_4673, Value(0.55)}; call(G.sh2_4678, undefined, t77242, uint32_t(2)); }); double t77244 = (num(H7_41714) - 0.5); f4942(a2_41745, b_41746, t77243, F6_41721, Value(t77244), (-0.1), Value((num(H7_41714) - 0.5)), 0.3, L5_41707, at19_41708); });
(void)({ Value t77245 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77246 = add(H7_41714, Value(0.02)); Value t77247 = add(H7_41714, Value(0.02)); f4942(a2_41745, b_41746, t77245, F6_41721, t77246, 0.3, t77247, (-G.WIDE13_4669), L5_41707, at19_41708); });
(void)({ Value t77249 = ({ const Value t77248[] = {G.LEDGE_4673, Value(0.7)}; call(G.sh2_4678, undefined, t77248, uint32_t(2)); }); f4942(a2_41745, b_41746, t77249, B14_41722, H7_41714, 0.0, add(H7_41714, Value(1.1)), 0.0, L5_41707, at19_41708); });
(void)({ Value t77251 = ({ const Value t77250[] = {G.BRICK2_4672, Value(0.7)}; call(G.sh2_4678, undefined, t77250, uint32_t(2)); }); f4942(a2_41745, b_41746, t77251, B14_41722, Value((num(H7_41714) - 1.4)), 0.0, H7_41714, 0.0, L5_41707, at19_41708); });
}
} }
{ double i_41747 = (std::floor((x02_41724 / G23_41713)) - 1.0);
for (; ((i_41747 * G23_41713) < x12_41725); (i_41747 = (i_41747 + 1.0))) {
{
double s2_41748 = f4939(i_41747, i0_41718, i1_41719, list5_41717, G23_41713); double was_41749 = f4939((i_41747 - 1.0), i0_41718, i1_41719, list5_41717, G23_41713); double X_41750 = (i_41747 * G23_41713);
if ((((less(Value(X_41750), S03_41715, 3) && less(Value(X_41750), S110_41716, 0)) && !(s2_41748 == was_41749)) && ((s2_41748 == 2.0) || (was_41749 == 2.0)))) {
{
Value p_41755 = ({ const Value t77253 = sc_41706; ({ const Value t77254[] = {Value(X_41750), out10_41709}; invoke(t77253, NM(178), SITE(48073), t77254, uint32_t(2)); }); });
(void)({ const Value t77255 = L5_41707; ({ const Value t77256[] = {({ const Value t77257[] = {p_41755, Value(f4940(p_41755)), Value((num(get(p_41755, NM(552), SITE(48074))) - 1.5))}; call(at19_41708, undefined, t77257, uint32_t(3)); }), ({ const Value t77258[] = {p_41755, Value(f4941(p_41755, F6_41721)), Value((num(get(p_41755, NM(552), SITE(48075))) - 1.5))}; call(at19_41708, undefined, t77258, uint32_t(3)); }), ({ const Value t77259[] = {p_41755, Value(f4941(p_41755, F6_41721)), add(get(p_41755, NM(552), SITE(48076)), H7_41714)}; call(at19_41708, undefined, t77259, uint32_t(3)); }), ({ const Value t77260[] = {p_41755, Value(f4940(p_41755)), add(get(p_41755, NM(552), SITE(48077)), H7_41714)}; call(at19_41708, undefined, t77260, uint32_t(3)); }), ({ const Value t77261[] = {G.BRICK2_4672, Value(0.78)}; call(G.sh2_4678, undefined, t77261, uint32_t(2)); }), Value(3.0)}; invoke(t77255, NM(767), SITE(48078), t77256, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77263 = (((less(Value(X_41750), S03_41715, 3) && less(Value(X_41750), S110_41716, 0)) && (s2_41748 == 1.0)) && (was_41749 == 1.0)); !t77263 ? Value(t77263) : ({ const Value t77262[] = {list5_41717, Value(i_41747)}; call(G.pierAt_4014, undefined, t77262, uint32_t(2)); }); }))) {
{
Value p_41756 = ({ const Value t77264 = sc_41706; ({ const Value t77265[] = {Value(X_41750), out10_41709}; invoke(t77264, NM(178), SITE(48079), t77265, uint32_t(2)); }); });
for (Walk t77266(listed({Value((f4940(p_41756) - 0.5)), Value((f4941(p_41756, F6_41721) + 0.5))})); t77266.next();) { Value o_41757 = t77266.now();
(void)({ const Value t77267 = sc_41706; ({ const Value t77268[] = {L5_41707, p_41756, at19_41708, o_41757, Value(1.0), Value((num(H7_41714) - 1.4)), Value(1.0), G.CEMENT2_4675}; invoke(t77267, NM(766), SITE(48080), t77268, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41750), S03_41715, 3) && less(Value(X_41750), S110_41716, 0)) && (!truthy(s2_41748) || !truthy(was_41749))) && !(s2_41748 == was_41749))) {
{
Value p_41758 = ({ const Value t77269 = sc_41706; ({ const Value t77270[] = {Value(X_41750), out10_41709}; invoke(t77269, NM(178), SITE(48081), t77270, uint32_t(2)); }); });
(void)({ const Value t77271 = L5_41707; ({ const Value t77272[] = {({ const Value t77273[] = {p_41758, Value((f4940(p_41758) + 0.3)), Value((num(add(get(p_41758, NM(552), SITE(48082)), H7_41714)) - 1.4))}; call(at19_41708, undefined, t77273, uint32_t(3)); }), ({ const Value t77274[] = {p_41758, Value(f4941(p_41758, F6_41721)), Value((num(add(get(p_41758, NM(552), SITE(48083)), H7_41714)) - 1.4))}; call(at19_41708, undefined, t77274, uint32_t(3)); }), ({ const Value t77275[] = {p_41758, Value(f4941(p_41758, F6_41721)), add(add(get(p_41758, NM(552), SITE(48084)), H7_41714), Value(1.1))}; call(at19_41708, undefined, t77275, uint32_t(3)); }), ({ const Value t77276[] = {p_41758, Value((f4940(p_41758) + 0.3)), add(add(get(p_41758, NM(552), SITE(48085)), H7_41714), Value(1.1))}; call(at19_41708, undefined, t77276, uint32_t(3)); }), ({ const Value t77277[] = {G.LEDGE_4673, Value(0.8)}; call(G.sh2_4678, undefined, t77277, uint32_t(2)); }), Value(3.0)}; invoke(t77271, NM(767), SITE(48086), t77272, uint32_t(6)); }); });
}
}
double u0_41751 = Jmax(x02_41724, X_41750); double u1_41752 = Jmin(x12_41725, (X_41750 + G23_41713));
if (((u1_41752 - u0_41751) < 0.05)) {
continue;
}
Value a2_41753 = ({ const Value t77278 = sc_41706; ({ const Value t77279[] = {Value(u0_41751), out10_41709}; invoke(t77278, NM(178), SITE(48087), t77279, uint32_t(2)); }); }); Value b_41754 = ({ const Value t77280 = sc_41706; ({ const Value t77281[] = {Value(u1_41752), out10_41709}; invoke(t77280, NM(178), SITE(48088), t77281, uint32_t(2)); }); });
if ((s2_41748 == 1.0)) {
{
(void)({ Value t77283 = ({ const Value t77282[] = {G.GIRDER_4674, Value(0.5)}; call(G.sh2_4678, undefined, t77282, uint32_t(2)); }); double t77284 = (num(H7_41714) - 1.4); double t77285 = (num(H7_41714) - 1.4); f4942(a2_41753, b_41754, t77283, F6_41721, Value(t77284), 0.0, Value(t77285), (-G.WIDE13_4669), L5_41707, at19_41708); });
}
} else {
if ((s2_41748 == 2.0)) {
(void)({ Value t77287 = ({ const Value t77286[] = {G.BRICK2_4672, Value(0.7)}; call(G.sh2_4678, undefined, t77286, uint32_t(2)); }); f4942(a2_41753, b_41754, t77287, B14_41722, Value((-1.5)), 0.0, Value((num(H7_41714) - 1.4)), 0.0, L5_41707, at19_41708); });
}
}
}
} }
double T6_41727 = 36.0;
{ double X_41760 = (std::ceil(((num(S03_41715) - 0.000001) / T6_41727)) * T6_41727);
for (; less(Value(X_41760), S110_41716, 0); (void)(X_41760 = (X_41760 + T6_41727))) {
{
if (!f4943(X_41760, i0_41718, G23_41713, i1_41719)) {
continue;
}
Value p_41761 = ({ const Value t77289 = sc_41706; ({ const Value t77290[] = {Value(X_41760), out10_41709}; invoke(t77289, NM(178), SITE(48089), t77290, uint32_t(2)); }); }); Value y_41762 = H7_41714;
(void)({ const Value t77291 = sc_41706; ({ const Value t77292[] = {L5_41707, p_41761, at19_41708, Value((f4940(p_41761) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4677, y_41762}; invoke(t77291, NM(766), SITE(48090), t77292, uint32_t(9)); }); });
(void)({ const Value t77293 = sc_41706; ({ const Value t77294[] = {L5_41707, p_41761, at19_41708, Value((f4941(p_41761, F6_41721) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4677, y_41762}; invoke(t77293, NM(766), SITE(48091), t77294, uint32_t(9)); }); });
(void)({ const Value t77295 = sc_41706; ({ const Value t77296[] = {L5_41707, p_41761, at19_41708, Value(({ double t77297 = f4940(p_41761); (t77297 - (G.WIDE13_4669 / 2.0)); })), Value((G.WIDE13_4669 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4677, add(y_41762, Value(6.7))}; invoke(t77295, NM(766), SITE(48092), t77296, uint32_t(9)); }); });
if (f4943((X_41760 + T6_41727), i0_41718, G23_41713, i1_41719)) {
{
Value n3_41763 = ({ const Value t77298 = sc_41706; ({ const Value t77299[] = {Value((X_41760 + T6_41727)), out10_41709}; invoke(t77298, NM(178), SITE(48093), t77299, uint32_t(2)); }); });
for (Walk t77300(G.TRACK3_4670); t77300.next();) { Value k_41764 = t77300.now();
for (Walk t77301(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77301.next();) { const Value t77302 = listOf(t77301.now()); Value h5_41765 = element(t77302, 0.0); Value sag_41766 = element(t77302, 1.0);
(void)({ Value t77305 = ({ const Value t77303[] = {sc_41706, out10_41709, Value(X_41760), Value((f4940(p_41761) - num(k_41764))), add(add(get(p_41761, NM(552), SITE(48094)), y_41762), h5_41765)}; call(G.place5_4667, undefined, t77303, uint32_t(5)); }); f4931(V5_41711, t77305, ({ const Value t77304[] = {sc_41706, out10_41709, Value((X_41760 + T6_41727)), Value((f4940(n3_41763) - num(k_41764))), add(add(get(n3_41763, NM(552), SITE(48095)), y_41762), h5_41765)}; call(G.place5_4667, undefined, t77304, uint32_t(5)); }), sag_41766, 4.0); });
}
}
}
}
}
} }
{ double X_41767 = (std::ceil((num(S03_41715) / 50.0)) * 50.0);
for (; less(Value(X_41767), S110_41716, 0); (void)(X_41767 = (X_41767 + 50.0))) {
if ((({ double t77307 = (X_41767 + 50.0); less(Value(t77307), get(q2_41710, NM(60), SITE(48096)), 1); }) && ({ double t77308 = X_41767; less(Value(t77308), get(q2_41710, NM(129), SITE(48097)), 0); }))) {
(void)({ const Value t77309 = get(out10_41709, NM(637), SITE(48098)); ({ const Value t77310[] = {made(SHAPE(731), {TX(628), Value(X_41767), Value(X_41767), Value((-1.0)), Value(1.0), made(SHAPE(437), {Value(47.0), Value(function(w4944, "draw", 1, {}, 2))})})}; invoke(t77309, NM(2), SITE(48099), t77310, uint32_t(1)); }); });
}
} }
Value h4_41729 = Value(array()); Value lat2_41730 = Value(array());
{ Value X_41769 = S03_41715;
for (; ({ Value t77313 = X_41769; less(t77313, add(S110_41716, Value(0.1)), 2); }); (void)(X_41769 = ({ Value t77311 = X_41769; add(t77311, Value(G.PACE4_4671)); }))) {
{
Value p_41770 = ({ const Value t77314 = sc_41706; ({ const Value t77315[] = {X_41769, out10_41709}; invoke(t77314, NM(178), SITE(48100), t77315, uint32_t(2)); }); });
(void)({ const Value t77316 = h4_41729; ({ const Value t77317[] = {add(add(get(p_41770, NM(552), SITE(48101)), H7_41714), Value(0.3))}; invoke(t77316, NM(2), SITE(48102), t77317, uint32_t(1)); }); });
(void)({ const Value t77318 = lat2_41730; ({ const Value t77319[] = {Value(f4940(p_41770))}; invoke(t77318, NM(2), SITE(48103), t77319, uint32_t(1)); }); });
}
} }
(void)({ const Value t77320 = get(out10_41709, NM(637), SITE(48104)); ({ const Value t77321[] = {made(SHAPE(732), {TX(2393), S03_41715, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41710, NM(60), SITE(48105))), get(q2_41710, NM(60), SITE(48106)), get(q2_41710, NM(129), SITE(48107)), Value((i0_41718 * G23_41713)), Value((i1_41719 * G23_41713)), G.TRACK3_4670, h4_41729, lat2_41730})})}; invoke(t77320, NM(2), SITE(48108), t77321, uint32_t(1)); }); });
return undefined;
}
// function 140781
Value w4954(const Call& c) { (void)c;   const Value near14_41795 = c.fn->held_()[0]; const Value hh_41794 = c.fn->held_()[1]; const double H7_41778 = num(c.fn->held_()[2]); const Value a0_41790 = c.fn->held_()[3]; const Value b0_41791 = c.fn->held_()[4];  Value p_41815 = c[0]; 
return Value((f4948(p_41815, hh_41794, H7_41778, a0_41790, b0_41791) - 0.3));
}
// poles2 140800
Value f4956(Value sc_41824, Value L5_41825, Value at19_41826, Value out10_41827, Value q2_41828, Value V5_41829) { Globals& G = *now_; 
Value w_41830 = get(sc_41824, NM(4), SITE(48158)); double G23_41831 = 31.0; Value S03_41832 = get(out10_41827, NM(103), SITE(48159)); Value S110_41833 = add(S03_41832, get(out10_41827, NM(85), SITE(48160))); double H7_41834 = 10.4;
{ Box* i_41839 = box(Value((std::floor((num(S03_41832) / G23_41831)) - 1.0)));
for (bool t77404 = false;; t77404 = true) { if (t77404) { i_41839 = box(i_41839->v); (i_41839->v = Value((num(i_41839->v) + 1.0)));
 } if (!less(Value(((num(i_41839->v) * G23_41831) + 4.0)), S110_41833, 0)) break;
{
double X_41840 = ((num(i_41839->v) * G23_41831) + 4.0);
if ((less(Value(X_41840), S03_41832, 0) || !truthy(f4957(X_41840, q2_41828, out10_41827)))) {
continue;
}
Value p_41841 = ({ const Value t77405 = sc_41824; ({ const Value t77406[] = {Value(X_41840), out10_41827}; invoke(t77405, NM(178), SITE(48161), t77406, uint32_t(2)); }); }); double o_41842 = f4958(p_41841);
(void)({ const Value t77407 = sc_41824; ({ const Value t77408[] = {L5_41825, p_41841, at19_41826, Value(o_41842), Value(0.3), Value(H7_41834), Value(0.3), G.GREY4_4676}; invoke(t77407, NM(766), SITE(48162), t77408, uint32_t(8)); }); });
(void)({ const Value t77409 = sc_41824; ({ const Value t77410[] = {L5_41825, p_41841, at19_41826, Value(o_41842), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t77409, NM(766), SITE(48163), t77410, uint32_t(9)); }); });
(void)({ const Value t77411 = sc_41824; ({ const Value t77412[] = {L5_41825, p_41841, at19_41826, Value(o_41842), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t77411, NM(766), SITE(48164), t77412, uint32_t(9)); }); });
(void)({ const Value t77413 = sc_41824; ({ const Value t77414[] = {L5_41825, p_41841, at19_41826, Value(o_41842), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t77413, NM(766), SITE(48165), t77414, uint32_t(9)); }); });
(void)({ const Value t77415 = sc_41824; ({ const Value t77416[] = {L5_41825, p_41841, at19_41826, Value(o_41842), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t77415, NM(766), SITE(48166), t77416, uint32_t(9)); }); });
if (less(f4959(2.0, w_41830, i_41839), Value(0.55), 0)) {
for (Walk t77417(listed({Value((-0.52)), Value(0.52)})); t77417.next();) { Value d_41846 = t77417.now();
(void)({ const Value t77418 = sc_41824; ({ const Value t77419[] = {L5_41825, p_41841, at19_41826, add(Value(o_41842), d_41846), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t77418, NM(766), SITE(48167), t77419, uint32_t(9)); }); });
}
}
if (less(f4959(5.0, w_41830, i_41839), Value(0.6), 0)) {
{
(void)({ const Value t77420 = sc_41824; ({ const Value t77421[] = {L5_41825, p_41841, at19_41826, Value((o_41842 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_4676, Value(5.6)}; invoke(t77420, NM(766), SITE(48168), t77421, uint32_t(9)); }); });
(void)({ const Value t77422 = get(out10_41827, NM(197), SITE(48169)); ({ const Value t77423[] = {made(SHAPE(660), {({ const Value t77424[] = {p_41841, Value((o_41842 + 1.2)), add(get(p_41841, NM(552), SITE(48170)), Value(5.5))}; call(at19_41826, undefined, t77424, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t77422, NM(2), SITE(48171), t77423, uint32_t(1)); }); });
}
}
if (!truthy(f4957((X_41840 + G23_41831), q2_41828, out10_41827))) {
continue;
}
Value n3_41844 = ({ const Value t77425 = sc_41824; ({ const Value t77426[] = {Value((X_41840 + G23_41831)), out10_41827}; invoke(t77425, NM(178), SITE(48172), t77426, uint32_t(2)); }); });
for (Walk t77427(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t77427.next();) { const Value t77428 = listOf(t77427.now()); Value d_41847 = element(t77428, 0.0); Value h4_41848 = element(t77428, 1.0); Value sag_41849 = element(t77428, 2.0);
(void)({ Value t77431 = ({ const Value t77429[] = {sc_41824, out10_41827, Value(X_41840), add(Value(o_41842), d_41847), add(get(p_41841, NM(552), SITE(48173)), h4_41848)}; call(G.place5_4667, undefined, t77429, uint32_t(5)); }); f4931(V5_41829, t77431, ({ const Value t77430[] = {sc_41824, out10_41827, Value((X_41840 + G23_41831)), add(Value(f4958(n3_41844)), d_41847), add(get(n3_41844, NM(552), SITE(48174)), h4_41848)}; call(G.place5_4667, undefined, t77430, uint32_t(5)); }), sag_41849, 5.0); });
}
}
} }
return undefined;
}
// X 144838
Value f5150(Value a2_42921, Value b_42922, Value W9_42783, Value E2_42526, Value len3_42541) { Globals& G = *now_; 
return f5128(({ Value t79543 = f5121(a2_42921, E2_42526); (num(t79543) * num(({ const Value t79541[] = {get(E2_42526, NM(142), SITE(49373)), ({ const Value t79542[] = {Value((num(b_42922) / num(len3_42541)))}; call(G.clamp4_264, undefined, t79542, uint32_t(1)); })}; call(G.line6_4763, undefined, t79541, uint32_t(2)); }))); }), a2_42921, b_42922, E2_42526);
}
// function 144924
Value w5175(const Call& c) { (void)c;      
return null;
}
// at20 144955
Value f5183(Value l_43040, Value m3_42800, double M7_42793, double x_43036) { Globals& G = *now_; 
{ double j_43041 = (num(m3_42800) - 1.0);
for (; (j_43041 > M7_42793); (j_43041 = (j_43041 - 1.0))) {
if (less(element(element(l_43040, (j_43041 - 1.0)), 0.0), Value(x_43036), 3)) {
return ({ const Value t79693[] = {element(element(l_43040, j_43041), 1.0), element(element(l_43040, (j_43041 - 1.0)), 1.0), Value(({ double t79695 = (x_43036 - num(element(element(l_43040, j_43041), 0.0))); (t79695 / Jmax(0.01, ({ Value t79694 = element(element(l_43040, (j_43041 - 1.0)), 0.0); (num(t79694) - num(element(element(l_43040, j_43041), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79693, uint32_t(3)); });
}
} }
return element(element(l_43040, M7_42793), 1.0);
}
// put7 146507
Value f5298(double X2_43728, double z2_43729, Value o_43730, Value side8_43708, Value w_43691, Value out10_43696, double id_43724, double dir_43720) { Globals& G = *now_; 
double near14_43731 = (less(side8_43708, Value(0.0), 0) ? (z2_43729 - 30.0) : (((30.0 - num(({ const Value t80157[] = {({ const Value t80158 = w_43691; ({ const Value t80159[] = {Value(X2_43728)}; invoke(t80158, NM(661), SITE(49691), t80159, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80157, uint32_t(1)); }))) + z2_43729) - 35.6));
(void)({ const Value t80160 = out10_43696; ({ const Value t80161[] = {({ Obj* t80162 = object(7); t80162->put(NM(481), Value(X2_43728)); t80162->put(NM(271), side8_43708); t80162->put(NM(522), Value(z2_43729)); t80162->put(NM(171), Value((num(side8_43708) * near14_43731))); t80162->put(NM(532), Value(id_43724)); t80162->put(NM(370), Value(dir_43720)); copyInto(t80162, o_43730); Value{t80162}; })}; invoke(t80160, NM(2), SITE(49692), t80161, uint32_t(1)); }); });
return undefined;
}
// pits 147816
Value f5311(Value A3_43840, Value s2_43841, double from4_43842, Value K2_43843, Value L5_43844, double veil4_43845, double cover3_43846, Value wet7_43847) { Globals& G = *now_; 
Value w_43848 = get(A3_43840, NM(4), SITE(49781));
if (truthy(({ const Value t80324 = get(w_43848, NM(457), SITE(49782)); truthy(t80324) ? t80324 : get(A3_43840, NM(548), SITE(49783)); }))) {
return undefined;
}
Value age2_43849 = ({ const Value t80325[] = {w_43848}; call(G.ageOf_1885, undefined, t80325, uint32_t(1)); }); Value l_43850 = ({ const Value t80326 = age2_43849; ({ const Value t80327[] = {Value(from4_43842), add(s2_43841, Value(G.SEEN4_4883))}; invoke(t80326, NM(1975), SITE(49784), t80327, uint32_t(2)); }); }); Value gl_43851 = get(A3_43840, NM(537), SITE(49785)); Value T6_43852 = get(A3_43840, NM(1565), SITE(49786)); Value E2_43853 = get(A3_43840, NM(287), SITE(49787));
if (!truthy(lengthOf(l_43850, SITE(49788)))) {
return undefined;
}
double n3_43854 = 0.0;
for (Walk t80328(l_43850); t80328.next();) { Value p_43866 = t80328.now();
{
Value more8_43867 = ({ Value t80329 = G.MORE2_4891; element(t80329, get(p_43866, NM(152), SITE(49789))); }); double a0_43868 = (({ Value t80330 = get(p_43866, NM(103), SITE(49790)); (num(t80330) - num(get(p_43866, NM(85), SITE(49791)))); }) - num(more8_43867)); Value b0_43869 = add(({ Value t80331 = get(p_43866, NM(103), SITE(49792)); add(t80331, get(p_43866, NM(85), SITE(49793))); }), more8_43867); Value q2_43870 = ({ const Value t80332 = w_43848; ({ const Value t80333[] = {get(p_43866, NM(103), SITE(49794))}; invoke(t80332, NM(661), SITE(49795), t80333, uint32_t(1)); }); }); double r4_43871 = (({ double t80335 = G.OURS_289; (t80335 - num(({ const Value t80334[] = {q2_43870}; call(G.nearOf_298, undefined, t80334, uint32_t(1)); }))); }) - 0.01); double left_43872 = (({ double t80337 = G.OURS_289; (t80337 - num(({ const Value t80336[] = {q2_43870}; call(G.farOf_299, undefined, t80336, uint32_t(1)); }))); }) + 0.01); double x02_43873 = ({ double t80339 = Jmax(left_43872, (({ Value t80338 = get(p_43866, NM(7), SITE(49796)); (num(t80338) - num(get(p_43866, NM(4), SITE(49797)))); }) - num(more8_43867))); (t80339 - num(get(p_43866, NM(7), SITE(49798)))); }); double x12_43874 = ({ double t80341 = Jmin(r4_43871, num(add(({ Value t80340 = get(p_43866, NM(7), SITE(49799)); add(t80340, get(p_43866, NM(4), SITE(49800))); }), more8_43867))); (t80341 - num(get(p_43866, NM(7), SITE(49801)))); }); double m3_43875 = Jmax(1.0, std::ceil(({ double t80342 = (num(b0_43869) - a0_43868); (t80342 / G.STEP12_4885); })));
if ((((x12_43874 <= x02_43873) || less(b0_43869, Value(from4_43842), 0)) || ({ double t80344 = ({ double t80343 = n3_43854; (t80343 + ((m3_43875 * 6.0) * G.V2_4884)); }); less(Value(t80344), lengthOf(G.F4_4887, SITE(49802)), 1); }))) {
continue;
}
{ double i_43876 = 0.0;
for (; (i_43876 < m3_43875); (i_43876 = (i_43876 + 1.0))) {
{
double a3_43877 = (a0_43868 + (({ double t80346 = (num(b0_43869) - a0_43868); (t80346 * i_43876); }) / m3_43875)); double b2_43878 = (a0_43868 + (({ double t80347 = (num(b0_43869) - a0_43868); (t80347 * (i_43876 + 1.0)); }) / m3_43875)); Value ya_43879 = ({ const Value t80348 = w_43848; ({ const Value t80349[] = {Value(a3_43877)}; invoke(t80348, NM(42), SITE(49803), t80349, uint32_t(1)); }); }); Value yb_43880 = ({ const Value t80350 = w_43848; ({ const Value t80351[] = {Value(b2_43878)}; invoke(t80350, NM(42), SITE(49804), t80351, uint32_t(1)); }); });
(void)({ const Value t80352 = T6_43852; ({ const Value t80353[] = {Value(a3_43877), G.Q3_4888}; invoke(t80352, NM(81), SITE(49805), t80353, uint32_t(2)); }); });
(void)({ const Value t80354 = T6_43852; ({ const Value t80355[] = {Value(b2_43878), G.R4_4889}; invoke(t80354, NM(81), SITE(49806), t80355, uint32_t(2)); }); });
for (Walk t80356(G.CORNER3_4890); t80356.next();) { const Value t80357 = listOf(t80356.now()); Value e_43881 = element(t80357, 0.0); Value k2_43882 = element(t80357, 1.0);
{
Value t_43883 = (truthy(e_43881) ? G.R4_4889 : G.Q3_4888); double o_43884 = (less(k2_43882, Value(0.0), 0) ? x02_43873 : x12_43874); Value z_43885 = add(get(p_43866, NM(7), SITE(49807)), Value(o_43884));
(void)({ Value t80362 = G.F4_4887; double t80363 = ({ const double t80360 = n3_43854; n3_43854 = (t80360 + 1.0); t80360; }); ({ const double t80361 = ({ Value t80359 = ({ Value t80358 = get(t_43883, NM(7), SITE(49808)); add(t80358, Value((std::cos(num(get(t_43883, NM(60), SITE(49809)))) * num(z_43885)))); }); (num(t80359) - num(element(E2_43853, 0.0))); }); put(t80362, Value(t80363), Value(t80361)); t80361; }); });
(void)({ Value t80367 = G.F4_4887; double t80368 = ({ const double t80365 = n3_43854; n3_43854 = (t80365 + 1.0); t80365; }); ({ const double t80366 = ({ Value t80364 = (truthy(e_43881) ? yb_43880 : ya_43879); (num(t80364) - num(element(E2_43853, 1.0))); }); put(t80367, Value(t80368), Value(t80366)); t80366; }); });
(void)({ Value t80373 = G.F4_4887; double t80374 = ({ const double t80371 = n3_43854; n3_43854 = (t80371 + 1.0); t80371; }); ({ const double t80372 = ({ Value t80370 = ({ Value t80369 = get(t_43883, NM(522), SITE(49810)); add(t80369, Value((std::sin(num(get(t_43883, NM(60), SITE(49811)))) * num(z_43885)))); }); (num(t80370) - num(element(E2_43853, 2.0))); }); put(t80373, Value(t80374), Value(t80372)); t80372; }); });
(void)({ Value t80377 = G.F4_4887; ({ const double t80376 = o_43884; put(t80377, Value(({ const double t80375 = n3_43854; n3_43854 = (t80375 + 1.0); t80375; })), Value(t80376)); t80376; }); });
(void)({ Value t80381 = G.F4_4887; double t80382 = ({ const double t80379 = n3_43854; n3_43854 = (t80379 + 1.0); t80379; }); ({ const double t80380 = ({ double t80378 = (truthy(e_43881) ? b2_43878 : a3_43877); (t80378 - num(get(p_43866, NM(103), SITE(49812)))); }); put(t80381, Value(t80382), Value(t80380)); t80380; }); });
(void)({ Value t80386 = G.F4_4887; double t80387 = ({ const double t80384 = n3_43854; n3_43854 = (t80384 + 1.0); t80384; }); ({ const Value t80385 = ({ Value t80383 = get(p_43866, NM(152), SITE(49813)); add(t80383, Value(Jmin(0.9, num(get(p_43866, NM(64), SITE(49814)))))); }); put(t80386, Value(t80387), t80385); t80385; }); });
(void)({ Value t80390 = G.F4_4887; double t80391 = ({ const double t80388 = n3_43854; n3_43854 = (t80388 + 1.0); t80388; }); ({ const Value t80389 = get(p_43866, NM(7), SITE(49815)); put(t80390, Value(t80391), t80389); t80389; }); });
(void)({ Value t80394 = G.F4_4887; double t80395 = ({ const double t80392 = n3_43854; n3_43854 = (t80392 + 1.0); t80392; }); ({ const Value t80393 = get(p_43866, NM(516), SITE(49816)); put(t80394, Value(t80395), t80393); t80393; }); });
(void)({ Value t80398 = G.F4_4887; double t80399 = ({ const double t80396 = n3_43854; n3_43854 = (t80396 + 1.0); t80396; }); ({ const Value t80397 = get(p_43866, NM(472), SITE(49817)); put(t80398, Value(t80399), t80397); t80397; }); });
{ double c2_43886 = 0.0;
for (; (c2_43886 < 16.0); (c2_43886 = (c2_43886 + 1.0))) {
(void)({ Value t80404 = G.F4_4887; double t80405 = ({ const double t80402 = n3_43854; n3_43854 = (t80402 + 1.0); t80402; }); ({ const Value t80403 = ({ Value t80401 = get(p_43866, NM(365), SITE(49818)); element(t80401, c2_43886); }); put(t80404, Value(t80405), t80403); t80403; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43854)) {
return undefined;
}
Value sun_43855 = get(get(K2_43843, NM(544), SITE(49819)), NM(501), SITE(49820)); double up6_43856 = Jmax(0.02, std::sin(num(get(sun_43855, NM(547), SITE(49821))))); double at19_43857 = ({ Value t80408 = add(s2_43841, Value(25.0)); Jmin(num(t80408), num(get(({ const Value t80406 = l_43850; ({ const Value t80407[] = {Value((-1.0))}; invoke(t80406, NM(81), SITE(49822), t80407, uint32_t(1)); }); }), NM(103), SITE(49823)))); }); Value k_43858 = ({ const Value t80409 = age2_43849; ({ const Value t80410[] = {Value(at19_43857)}; invoke(t80409, NM(256), SITE(49824), t80410, uint32_t(1)); }); }); Value Z7_43859 = ({ const Value t80411 = w_43848; ({ const Value t80412[] = {Value(at19_43857)}; invoke(t80411, NM(661), SITE(49825), t80412, uint32_t(1)); }); }); Value M7_43860 = f785(w_43848, Value(at19_43857)); Value a2_43862 = get(({ const Value t80413 = T6_43852; ({ const Value t80414[] = {s2_43841, G.Q3_4888}; invoke(t80413, NM(81), SITE(49826), t80414, uint32_t(2)); }); }), NM(60), SITE(49827)); Value b_43863 = get(({ const Value t80415 = T6_43852; ({ const Value t80416[] = {add(s2_43841, Value(60.0)), G.R4_4889}; invoke(t80415, NM(81), SITE(49828), t80416, uint32_t(2)); }); }), NM(60), SITE(49829)); const Value t80419 = listOf(({ const Value t80417 = age2_43849; ({ const Value t80418[] = {Value(at19_43857)}; invoke(t80417, NM(1538), SITE(49830), t80418, uint32_t(1)); }); })); Value mud_43864 = element(t80419, 0.0); Value sand3_43865 = element(t80419, 1.0);
(void)({ const Value t80420 = gl_43851; ({ const Value t80421[] = {TX(2765), made(SHAPE(786), {listed({Value(({ double t80422 = std::sin(num(get(sun_43855, NM(550), SITE(49831)))); (t80422 * std::cos(num(get(sun_43855, NM(547), SITE(49832))))); })), Value(up6_43856), Value(({ double t80423 = (-std::cos(num(get(sun_43855, NM(550), SITE(49833))))); (t80423 * std::cos(num(get(sun_43855, NM(547), SITE(49834))))); })), Value(({ double t80425 = Jmin(1.0, num(get(L5_43844, NM(513), SITE(49835)))); (t80425 * num(({ const Value t80424[] = {Value(std::sin(num(get(sun_43855, NM(547), SITE(49836))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80424, uint32_t(3)); }))); }))}), listed({a2_43862, Value(((num(b_43863) - num(a2_43862)) / 60.0)), Value(cover3_43846), Value(veil4_43845)}), mud_43864, sand3_43865, wet7_43847, (truthy(({ const Value t80428 = get(M7_43860, NM(452), SITE(49840)); !truthy(t80428) ? t80428 : Value(!equal(get(M7_43860, NM(452), SITE(49841)), TX(92))); })) ? ({ const Value t80426 = f5312(get(M7_43860, NM(452), SITE(49837)), k_43858); ({ const Value t80427[] = {Value(function(w5314, "", 2, {}, 2))}; invoke(t80426, NM(16), SITE(49838), t80427, uint32_t(1)); }); }) : f5312(get(M7_43860, NM(452), SITE(49839)), k_43858)), listed({Value(1.78), Value((-num(add(({ double t80431 = (3.7 * (num(({ Value t80429 = get(Z7_43859, NM(126), SITE(49842)); add(t80429, get(Z7_43859, NM(302), SITE(49843))); })) - 1.0)); add(Value(t80431), ({ const Value t80430 = get(Z7_43859, NM(1430), SITE(49844)); truthy(t80430) ? t80430 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80420, NM(855), SITE(49845), t80421, uint32_t(2)); }); });
(void)({ const Value t80432 = gl_43851; ({ const Value t80433[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80432, NM(76), SITE(49846), t80433, uint32_t(2)); }); });
(void)({ const Value t80434 = gl_43851; ({ const Value t80435[] = {TX(2765), G.F4_4887, Value(n3_43854)}; invoke(t80434, NM(779), SITE(49847), t80435, uint32_t(3)); }); });
return undefined;
}
// show2 148725
Value f5340(Value x_44101, Value glasses2_44102, Value R6_44103, Value B14_44104, double turn8_44105) { Globals& G = *now_; if (missing(turn8_44105)) turn8_44105 = 1.0; 
if ((!truthy(R6_44103) || !truthy(B14_44104))) {
return undefined;
}
double hand7_44106 = (num(get(R6_44103, NM(1520), SITE(50272))) * turn8_44105); Value road7_44107 = (truthy(get(B14_44104, NM(638), SITE(50276))) ? ({ const Value t80929 = ({ Value t80927; t80927 = ({ const Value t80928 = get(R6_44103, NM(1988), SITE(50273)); if (t80928.none()) goto L80926; get(t80928, NM(670), SITE(50274)); }); L80926: t80927; }); truthy(t80929) ? t80929 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44104, NM(670), SITE(50275))); Value white2_44108 = ({ const Value t80930 = get(R6_44103, NM(193), SITE(50277)); !truthy(t80930) ? t80930 : (truthy(get(B14_44104, NM(638), SITE(50279))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44103, NM(193), SITE(50278))); }); Value run9_44109 = ({ const Value t80931[] = {get(R6_44103, NM(296), SITE(50280)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80931, uint32_t(3)); });
for (Walk t80932(glasses2_44102); t80932.next();) { Value G23_44110 = t80932.now();
{
double F6_44111 = ({ Value t80933 = get(G23_44110, NM(4), SITE(50281)); (num(t80933) * (truthy(get(G23_44110, NM(1905), SITE(50282))) ? 1.05 : 1.25)); }); double h4_44112 = (truthy(get(G23_44110, NM(1905), SITE(50283))) ? 1.2 : 1.05); double off3_44113 = ({ double t80934 = (num(get(G23_44110, NM(271), SITE(50284))) * turn8_44105); (t80934 * (truthy(get(G23_44110, NM(1905), SITE(50285))) ? 0.42 : 0.98)); }); Value X_44114 = Value(function(w5341, "X", 2, {G23_44110, Value(F6_44111), Value(hand7_44106), R6_44103, Value(off3_44113)}, 2)); Value Y_44115 = Value(function(w5342, "Y", 1, {G23_44110, Value(F6_44111), R6_44103, Value(h4_44112)}, 2));
(void)({ const Value t80935 = x_44101; invoke(t80935, NM(35), SITE(50286), nullptr, uint32_t(0)); });
(void)({ const Value t80936 = x_44101; ({ const Value t80937[] = {({ const Value t80939 = G23_44110; Value t80938 = get(t80939, NM(314), SITE(50287)); if (!truthy(t80938)) { t80938 = ({ const Value t80940[] = {G23_44110}; call(G.glassOf_4946, undefined, t80940, uint32_t(1)); }); set(t80939, NM(314), t80938, SITE(50288)); } t80938; })}; invoke(t80936, NM(121), SITE(50289), t80937, uint32_t(1)); }); });
if (truthy(get(G23_44110, NM(360), SITE(50290)))) {
(void)({ const Value t80941 = x_44101; ({ const Value t80942[] = {({ const Value t80944 = G23_44110; Value t80943 = get(t80944, NM(1165), SITE(50291)); if (!truthy(t80943)) { t80943 = ({ const Value t80945[] = {add(TX(2769), get(G23_44110, NM(360), SITE(50293)))}; construct(global(NM(274), SITE(50294)), t80945, uint32_t(1)); }); set(t80944, NM(1165), t80943, SITE(50292)); } t80943; }), TX(194)}; invoke(t80941, NM(121), SITE(50295), t80942, uint32_t(2)); }); });
}
if (!truthy(get(B14_44104, NM(638), SITE(50296)))) {
{
(void)({ const Value t80947 = ({ const Value t80946[] = {get(B14_44104, NM(104), SITE(50297))}; call(G.css6_4947, undefined, t80946, uint32_t(1)); }); set(x_44101, NM(27), t80947, SITE(50298)); t80947; });
(void)({ const Value t80948 = x_44101; invoke(t80948, NM(119), SITE(50299), nullptr, uint32_t(0)); });
{ double i_44121 = 0.0;
for (; ({ double t80950 = i_44121; less(Value(t80950), lengthOf(G.AT3_4927, SITE(50300)), 0); }); (i_44121 = (i_44121 + 1.0))) {
(void)({ const Value t80951 = x_44101; const Value t80952 = element(t80951, (truthy(i_44121) ? TX(257) : TX(258))); ({ const Value t80953[] = {({ Value t80955 = add(element(get(R6_44103, NM(762), SITE(50301)), 0.0), Value(40.0)); f5341(t80955, ({ Value t80954 = G.AT3_4927; element(t80954, i_44121); }), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113); }), f5342(({ Value t80956 = G.AT3_4927; element(t80956, i_44121); }), G23_44110, F6_44111, R6_44103, h4_44112)}; call(t80952, t80951, t80953, uint32_t(2)); }); });
} }
{ Value i_44122 = lengthOf(G.AT3_4927, SITE(50302));
for (; truthy(({ const double t80958 = num(i_44122); i_44122 = Value((t80958 - 1.0)); t80958; })); ) {
(void)({ const Value t80959 = x_44101; ({ const Value t80960[] = {({ double t80962 = (num(element(get(R6_44103, NM(762), SITE(50303)), 1.0)) - 40.0); f5341(Value(t80962), ({ Value t80961 = G.AT3_4927; element(t80961, i_44122); }), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113); }), f5342(({ Value t80963 = G.AT3_4927; element(t80963, i_44122); }), G23_44110, F6_44111, R6_44103, h4_44112)}; invoke(t80959, NM(276), SITE(50304), t80960, uint32_t(2)); }); });
} }
(void)({ const Value t80964 = x_44101; invoke(t80964, NM(277), SITE(50305), nullptr, uint32_t(0)); });
(void)({ const Value t80965 = x_44101; invoke(t80965, NM(204), SITE(50306), nullptr, uint32_t(0)); });
(void)({ const Value t80966[] = {x_44101, R6_44103, X_44114, Y_44115, Value(F6_44111)}; call(G.sides2_4949, undefined, t80966, uint32_t(5)); });
}
}
if (truthy(({ const Value t80967 = get(B14_44104, NM(638), SITE(50307)); !truthy(t80967) ? t80967 : get(R6_44103, NM(1988), SITE(50308)); }))) {
(void)f5330(x_44101, R6_44103, X_44114, Y_44115, F6_44111, G23_44110);
}
(void)({ const Value t80971 = ({ const Value t80968[] = {({ const Value t80969 = road7_44107; ({ const Value t80970[] = {Value(function(w5343, "", 1, {}, 2))}; invoke(t80969, NM(16), SITE(50309), t80970, uint32_t(1)); }); })}; call(G.css6_4947, undefined, t80968, uint32_t(1)); }); set(x_44101, NM(27), t80971, SITE(50310)); t80971; });
(void)({ const Value t80972 = x_44101; invoke(t80972, NM(119), SITE(50311), nullptr, uint32_t(0)); });
{ double i_44124 = 0.0;
for (; ({ double t80974 = i_44124; less(Value(t80974), lengthOf(G.AT3_4927, SITE(50312)), 0); }); (i_44124 = (i_44124 + 1.0))) {
(void)({ const Value t80975 = x_44101; const Value t80976 = element(t80975, (truthy(i_44124) ? TX(257) : TX(258))); ({ const Value t80977[] = {({ Value t80979 = element(get(R6_44103, NM(762), SITE(50313)), 0.0); f5341(t80979, ({ Value t80978 = G.AT3_4927; element(t80978, i_44124); }), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113); }), f5342(({ Value t80980 = G.AT3_4927; element(t80980, i_44124); }), G23_44110, F6_44111, R6_44103, h4_44112)}; call(t80976, t80975, t80977, uint32_t(2)); }); });
} }
{ Value i_44125 = lengthOf(G.AT3_4927, SITE(50314));
for (; truthy(({ const double t80982 = num(i_44125); i_44125 = Value((t80982 - 1.0)); t80982; })); ) {
(void)({ const Value t80983 = x_44101; ({ const Value t80984[] = {({ Value t80986 = element(get(R6_44103, NM(762), SITE(50315)), 1.0); f5341(t80986, ({ Value t80985 = G.AT3_4927; element(t80985, i_44125); }), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113); }), f5342(({ Value t80987 = G.AT3_4927; element(t80987, i_44125); }), G23_44110, F6_44111, R6_44103, h4_44112)}; invoke(t80983, NM(276), SITE(50316), t80984, uint32_t(2)); }); });
} }
(void)({ const Value t80988 = x_44101; invoke(t80988, NM(277), SITE(50317), nullptr, uint32_t(0)); });
(void)({ const Value t80989 = x_44101; invoke(t80989, NM(204), SITE(50318), nullptr, uint32_t(0)); });
{ double k_44126 = 0.0;
for (; truthy(({ const bool t80991 = (k_44126 < 3.0); !t80991 ? Value(t80991) : lengthOf(get(R6_44103, NM(1224), SITE(50319)), SITE(50320)); })); (k_44126 = (k_44126 + 1.0))) {
{
bool any2_44127 = false;
(void)({ const Value t80992 = x_44101; invoke(t80992, NM(119), SITE(50321), nullptr, uint32_t(0)); });
for (Walk t80993(get(R6_44103, NM(1224), SITE(50322))); t80993.next();) { const Value t80994 = listOf(t80993.now()); Value a2_44128 = element(t80994, 0.0); Value l_44129 = element(t80994, 1.0); Value b_44130 = element(t80994, 2.0); Value r4_44131 = element(t80994, 3.0); Value h5_44132 = element(t80994, 4.0); Value d_44133 = element(t80994, 5.0);
{
if (({ double t80995 = (less(d_44133, Value(0.62), 1) ? 2.0 : (less(d_44133, Value(0.3), 1) ? 1.0 : 0.0)); !(t80995 == k_44126); })) {
continue;
}
double p_44134 = Jmax(2.2, num(a2_44128)); double q2_44135 = Jmax(2.2, num(b_44130));
if ((std::fabs((p_44134 - q2_44135)) < 0.05)) {
continue;
}
Value lp_44137 = f5344(p_44134, l_44129, r4_44131, a2_44128, b_44130); Value lq_44138 = f5344(q2_44135, l_44129, r4_44131, a2_44128, b_44130); double hp_44139 = Jmax(num(h5_44132), (p_44134 * 0.012)); double hq_44140 = Jmax(num(h5_44132), (q2_44135 * 0.012));
(void)({ const Value t80996 = x_44101; ({ const Value t80997[] = {f5341(Value((num(lp_44137) - hp_44139)), Value(p_44134), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), f5342(Value(p_44134), G23_44110, F6_44111, R6_44103, h4_44112)}; invoke(t80996, NM(326), SITE(50323), t80997, uint32_t(2)); }); });
(void)({ const Value t80998 = x_44101; ({ const Value t80999[] = {f5341(add(lp_44137, Value(hp_44139)), Value(p_44134), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), f5342(Value(p_44134), G23_44110, F6_44111, R6_44103, h4_44112)}; invoke(t80998, NM(276), SITE(50324), t80999, uint32_t(2)); }); });
(void)({ const Value t81000 = x_44101; ({ const Value t81001[] = {f5341(add(lq_44138, Value(hq_44140)), Value(q2_44135), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), f5342(Value(q2_44135), G23_44110, F6_44111, R6_44103, h4_44112)}; invoke(t81000, NM(276), SITE(50325), t81001, uint32_t(2)); }); });
(void)({ const Value t81002 = x_44101; ({ const Value t81003[] = {f5341(Value((num(lq_44138) - hq_44140)), Value(q2_44135), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113), f5342(Value(q2_44135), G23_44110, F6_44111, R6_44103, h4_44112)}; invoke(t81002, NM(276), SITE(50326), t81003, uint32_t(2)); }); });
(void)({ const Value t81004 = x_44101; invoke(t81004, NM(277), SITE(50327), nullptr, uint32_t(0)); });
(void)(any2_44127 = true);
}
}
if (any2_44127) {
{
(void)({ const Value t81007 = ({ const Value t81005[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t81006 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t81006, k_44126); })}; call(G.css6_4947, undefined, t81005, uint32_t(2)); }); set(x_44101, NM(27), t81007, SITE(50328)); t81007; });
(void)({ const Value t81008 = x_44101; invoke(t81008, NM(204), SITE(50329), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44108)) {
{

const Value t81009 = listOf(get(R6_44103, NM(1170), SITE(50330))); Value on14_44143 = element(t81009, 0.0); Value gap3_44144 = element(t81009, 1.0); Value all6_44145 = add(on14_44143, gap3_44144); double ph_44146 = Jmod(num(add(Value(Jmod(num(get(R6_44103, NM(103), SITE(50331))), num(all6_44145))), all6_44145)), num(all6_44145));
(void)({ const Value t81011 = ({ const Value t81010[] = {white2_44108, Value(0.82)}; call(G.css6_4947, undefined, t81010, uint32_t(2)); }); set(x_44101, NM(27), t81011, SITE(50332)); t81011; });
(void)({ const Value t81012 = x_44101; invoke(t81012, NM(119), SITE(50333), nullptr, uint32_t(0)); });
{ double i_44157 = 0.0;
for (; ({ double t81014 = i_44157; less(Value(t81014), lengthOf(get(R6_44103, NM(1065), SITE(50334)), SITE(50335)), 0); }); (void)(i_44157 = (i_44157 + 3.0))) {
if (!truthy(({ Value t81015 = get(R6_44103, NM(1065), SITE(50336)); element(t81015, (i_44157 + 2.0)); }))) {
(void)({ Value t81018 = ({ Value t81016 = get(R6_44103, NM(1065), SITE(50337)); element(t81016, i_44157); }); f5345(t81018, ({ Value t81017 = get(R6_44103, NM(1065), SITE(50338)); element(t81017, (i_44157 + 1.0)); }), 2.2, Value(60.0), Y_44115, x_44101, X_44114, G23_44110, F6_44111, R6_44103, h4_44112, hand7_44106, off3_44113); });
}
} }
if (less(run9_44109, Value(0.98), 0)) {
{
{ double i_44158 = 0.0;
for (; ({ double t81020 = i_44158; less(Value(t81020), lengthOf(get(R6_44103, NM(1065), SITE(50339)), SITE(50340)), 0); }); (void)(i_44158 = (i_44158 + 3.0))) {
if (truthy(({ Value t81021 = get(R6_44103, NM(1065), SITE(50341)); element(t81021, (i_44158 + 2.0)); }))) {
{
{ Value d_44159 = Value((ph_44146 - num(on14_44143)));
for (; less(d_44159, Value(48.0), 0); (void)(d_44159 = add(d_44159, all6_44145))) {
if (less(add(d_44159, on14_44143), Value(2.3), 1)) {
(void)({ Value t81025 = ({ Value t81023 = get(R6_44103, NM(1065), SITE(50342)); element(t81023, i_44158); }); double t81026 = (num(({ Value t81024 = get(R6_44103, NM(1065), SITE(50343)); element(t81024, (i_44158 + 1.0)); })) * 1.1); double t81027 = Jmax(2.2, num(d_44159)); f5345(t81025, Value(t81026), t81027, add(d_44159, on14_44143), Y_44115, x_44101, X_44114, G23_44110, F6_44111, R6_44103, h4_44112, hand7_44106, off3_44113); });
}
} }
}
}
} }
}
}
(void)({ const Value t81028 = x_44101; invoke(t81028, NM(204), SITE(50344), nullptr, uint32_t(0)); });
if (less(run9_44109, Value(0.02), 1)) {
{
(void)({ const Value t81030 = ({ const Value t81029[] = {white2_44108, Value((0.4 * num(run9_44109)))}; call(G.css6_4947, undefined, t81029, uint32_t(2)); }); set(x_44101, NM(27), t81030, SITE(50345)); t81030; });
(void)({ const Value t81031 = x_44101; invoke(t81031, NM(119), SITE(50346), nullptr, uint32_t(0)); });
{ double i_44160 = 0.0;
for (; ({ double t81033 = i_44160; less(Value(t81033), lengthOf(get(R6_44103, NM(1065), SITE(50347)), SITE(50348)), 0); }); (void)(i_44160 = (i_44160 + 3.0))) {
if (truthy(({ Value t81034 = get(R6_44103, NM(1065), SITE(50349)); element(t81034, (i_44160 + 2.0)); }))) {
(void)({ Value t81037 = ({ Value t81035 = get(R6_44103, NM(1065), SITE(50350)); element(t81035, i_44160); }); f5345(t81037, ({ Value t81036 = get(R6_44103, NM(1065), SITE(50351)); element(t81036, (i_44160 + 1.0)); }), 2.2, Value(60.0), Y_44115, x_44101, X_44114, G23_44110, F6_44111, R6_44103, h4_44112, hand7_44106, off3_44113); });
}
} }
(void)({ const Value t81038 = x_44101; invoke(t81038, NM(204), SITE(50352), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44116 = box(Value(0.0));

for (Walk t81039(get(R6_44103, NM(1516), SITE(50353))); t81039.next();) { Value o_44166 = t81039.now();
{
(void)f5346(get(o_44166, NM(473), SITE(50354)), at19_44116, R6_44103, F6_44111, X_44114, G23_44110, x_44101, Y_44115, hand7_44106, off3_44113, h4_44112);
Value cx_44167 = ({ Value t81040 = get(o_44166, NM(7), SITE(50355)); f5341(t81040, get(o_44166, NM(473), SITE(50356)), G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113); }); Value y_44168 = f5342(get(o_44166, NM(473), SITE(50357)), G23_44110, F6_44111, R6_44103, h4_44112); double k_44169 = (F6_44111 / num(get(o_44166, NM(473), SITE(50358)))); double W9_44170 = (num(get(o_44166, NM(4), SITE(50359))) * k_44169); double H7_44171 = (num(get(o_44166, NM(140), SITE(50360))) * k_44169);
if ((({ Value t81042 = add(cx_44167, Value(W9_44170)); less(t81042, Value(({ Value t81041 = get(G23_44110, NM(7), SITE(50361)); (num(t81041) - (num(get(G23_44110, NM(4), SITE(50362))) * 1.4)); })), 0); }) || ({ double t81044 = (num(cx_44167) - W9_44170); less(Value(t81044), ({ Value t81043 = get(G23_44110, NM(7), SITE(50363)); add(t81043, Value((num(get(G23_44110, NM(4), SITE(50364))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44166, NM(1010), SITE(50365)))) {
{
(void)({ const Value t81046 = ({ const Value t81045[] = {get(R6_44103, NM(176), SITE(50366))}; call(G.css6_4947, undefined, t81045, uint32_t(1)); }); set(x_44101, NM(27), t81046, SITE(50367)); t81046; });
(void)({ const Value t81047 = x_44101; ({ const Value t81048[] = {Value((num(cx_44167) - (W9_44170 * 0.3))), y_44168, Value((W9_44170 * 0.6)), Value((H7_44171 * 0.45))}; invoke(t81047, NM(46), SITE(50368), t81048, uint32_t(4)); }); });
(void)({ const Value t81050 = ({ const Value t81049[] = {get(o_44166, NM(186), SITE(50369))}; call(G.css6_4947, undefined, t81049, uint32_t(1)); }); set(x_44101, NM(27), t81050, SITE(50370)); t81050; });
(void)({ const Value t81051 = x_44101; ({ const Value t81052[] = {Value((num(cx_44167) - W9_44170)), add(y_44168, Value((H7_44171 * 0.32))), Value((2.0 * W9_44170)), Value((H7_44171 * 0.5))}; invoke(t81051, NM(46), SITE(50371), t81052, uint32_t(4)); }); });
(void)({ const Value t81054 = ({ const Value t81053[] = {get(R6_44103, NM(176), SITE(50372))}; call(G.css6_4947, undefined, t81053, uint32_t(1)); }); set(x_44101, NM(27), t81054, SITE(50373)); t81054; });
(void)({ const Value t81055 = x_44101; invoke(t81055, NM(119), SITE(50374), nullptr, uint32_t(0)); });
(void)({ const Value t81056 = x_44101; ({ const Value t81057[] = {cx_44167, add(y_44168, Value((H7_44171 * 0.9))), Value((H7_44171 * 0.1)), Value(0.0), Value(7.0)}; invoke(t81056, NM(275), SITE(50375), t81057, uint32_t(5)); }); });
(void)({ const Value t81058 = x_44101; invoke(t81058, NM(204), SITE(50376), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44176 = less(get(o_44166, NM(140), SITE(50377)), Value(2.0), 1);
(void)({ const Value t81060 = ({ const Value t81059[] = {get(R6_44103, NM(176), SITE(50378))}; call(G.css6_4947, undefined, t81059, uint32_t(1)); }); set(x_44101, NM(27), t81060, SITE(50379)); t81060; });
(void)({ const Value t81061 = x_44101; ({ const Value t81062[] = {Value((num(cx_44167) - (W9_44170 * 0.92))), y_44168, Value((W9_44170 * 1.84)), Value((H7_44171 * 0.2))}; invoke(t81061, NM(46), SITE(50380), t81062, uint32_t(4)); }); });
(void)({ const Value t81064 = ({ const Value t81063[] = {get(o_44166, NM(186), SITE(50381))}; call(G.css6_4947, undefined, t81063, uint32_t(1)); }); set(x_44101, NM(27), t81064, SITE(50382)); t81064; });
double s2_44177 = (big4_44176 ? 0.98 : 0.76); double r5_44178 = (big4_44176 ? 0.5 : 0.56);
(void)({ const Value t81065 = x_44101; invoke(t81065, NM(119), SITE(50383), nullptr, uint32_t(0)); });
(void)({ const Value t81066 = x_44101; ({ const Value t81067[] = {Value((num(cx_44167) - W9_44170)), add(y_44168, Value((H7_44171 * 0.13)))}; invoke(t81066, NM(326), SITE(50384), t81067, uint32_t(2)); }); });
(void)({ const Value t81068 = x_44101; ({ const Value t81069[] = {Value((num(cx_44167) - W9_44170)), add(y_44168, Value((H7_44171 * r5_44178)))}; invoke(t81068, NM(276), SITE(50385), t81069, uint32_t(2)); }); });
(void)({ const Value t81070 = x_44101; ({ const Value t81071[] = {Value((num(cx_44167) - (W9_44170 * s2_44177))), add(y_44168, Value((H7_44171 * 0.96)))}; invoke(t81070, NM(276), SITE(50386), t81071, uint32_t(2)); }); });
(void)({ const Value t81072 = x_44101; ({ const Value t81073[] = {Value((num(cx_44167) - ((W9_44170 * s2_44177) * 0.9))), add(y_44168, Value(H7_44171))}; invoke(t81072, NM(276), SITE(50387), t81073, uint32_t(2)); }); });
(void)({ const Value t81074 = x_44101; ({ const Value t81075[] = {add(cx_44167, Value(((W9_44170 * s2_44177) * 0.9))), add(y_44168, Value(H7_44171))}; invoke(t81074, NM(276), SITE(50388), t81075, uint32_t(2)); }); });
(void)({ const Value t81076 = x_44101; ({ const Value t81077[] = {add(cx_44167, Value((W9_44170 * s2_44177))), add(y_44168, Value((H7_44171 * 0.96)))}; invoke(t81076, NM(276), SITE(50389), t81077, uint32_t(2)); }); });
(void)({ const Value t81078 = x_44101; ({ const Value t81079[] = {add(cx_44167, Value(W9_44170)), add(y_44168, Value((H7_44171 * r5_44178)))}; invoke(t81078, NM(276), SITE(50390), t81079, uint32_t(2)); }); });
(void)({ const Value t81080 = x_44101; ({ const Value t81081[] = {add(cx_44167, Value(W9_44170)), add(y_44168, Value((H7_44171 * 0.13)))}; invoke(t81080, NM(276), SITE(50391), t81081, uint32_t(2)); }); });
(void)({ const Value t81082 = x_44101; invoke(t81082, NM(277), SITE(50392), nullptr, uint32_t(0)); });
(void)({ const Value t81083 = x_44101; invoke(t81083, NM(204), SITE(50393), nullptr, uint32_t(0)); });
(void)({ const Value t81085 = ({ const Value t81084[] = {get(R6_44103, NM(228), SITE(50394))}; call(G.css6_4947, undefined, t81084, uint32_t(1)); }); set(x_44101, NM(27), t81085, SITE(50395)); t81085; });
double t_44179 = (big4_44176 ? 0.86 : 0.93); double e_44180 = (truthy(({ const bool t81086 = big4_44176; !t81086 ? Value(t81086) : get(o_44166, NM(428), SITE(50396)); })) ? 0.5 : r5_44178);
(void)({ const Value t81087 = x_44101; invoke(t81087, NM(119), SITE(50397), nullptr, uint32_t(0)); });
(void)({ const Value t81088 = x_44101; ({ const Value t81089[] = {Value((num(cx_44167) - (W9_44170 * 0.9))), add(y_44168, Value((H7_44171 * e_44180)))}; invoke(t81088, NM(326), SITE(50398), t81089, uint32_t(2)); }); });
(void)({ const Value t81090 = x_44101; ({ const Value t81091[] = {Value((num(cx_44167) - ((W9_44170 * s2_44177) * 0.88))), add(y_44168, Value((H7_44171 * t_44179)))}; invoke(t81090, NM(276), SITE(50399), t81091, uint32_t(2)); }); });
(void)({ const Value t81092 = x_44101; ({ const Value t81093[] = {add(cx_44167, Value(((W9_44170 * s2_44177) * 0.88))), add(y_44168, Value((H7_44171 * t_44179)))}; invoke(t81092, NM(276), SITE(50400), t81093, uint32_t(2)); }); });
(void)({ const Value t81094 = x_44101; ({ const Value t81095[] = {add(cx_44167, Value((W9_44170 * 0.9))), add(y_44168, Value((H7_44171 * e_44180)))}; invoke(t81094, NM(276), SITE(50401), t81095, uint32_t(2)); }); });
(void)({ const Value t81096 = x_44101; invoke(t81096, NM(277), SITE(50402), nullptr, uint32_t(0)); });
(void)({ const Value t81097 = x_44101; invoke(t81097, NM(204), SITE(50403), nullptr, uint32_t(0)); });
}
}
bool lit8_44172 = less(get(R6_44103, NM(65), SITE(50404)), Value(0.12), 1); double r4_44173 = Jmax(0.1, ((truthy(get(o_44166, NM(428), SITE(50405))) ? 0.12 : 0.1) * k_44169)); Value yl_44174 = add(y_44168, Value(((truthy(get(o_44166, NM(1010), SITE(50407))) ? 0.62 : (less(get(o_44166, NM(140), SITE(50406)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44171))); Value spots_44175 = (truthy(get(o_44166, NM(1010), SITE(50408))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81098(spots_44175); t81098.next();) { Value u_44181 = t81098.now();
{
if ((truthy(get(o_44166, NM(428), SITE(50410))) ? lit8_44172 : (lit8_44172 || less(get(o_44166, NM(392), SITE(50409)), Value(0.1), 1)))) {
{
Value c2_44182 = (truthy(get(o_44166, NM(428), SITE(50411))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81100 = ({ const Value t81099[] = {c2_44182, Value(0.22)}; call(G.css6_4947, undefined, t81099, uint32_t(2)); }); set(x_44101, NM(27), t81100, SITE(50412)); t81100; });
(void)({ const Value t81101 = x_44101; invoke(t81101, NM(119), SITE(50413), nullptr, uint32_t(0)); });
(void)({ const Value t81102 = x_44101; ({ const Value t81103[] = {add(cx_44167, Value((num(u_44181) * W9_44170))), yl_44174, Value((r4_44173 * (truthy(get(o_44166, NM(428), SITE(50414))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81102, NM(275), SITE(50415), t81103, uint32_t(5)); }); });
(void)({ const Value t81104 = x_44101; invoke(t81104, NM(204), SITE(50416), nullptr, uint32_t(0)); });
(void)({ const Value t81106 = ({ const Value t81105[] = {c2_44182, Value(0.95)}; call(G.css6_4947, undefined, t81105, uint32_t(2)); }); set(x_44101, NM(27), t81106, SITE(50417)); t81106; });
}
} else {
(void)({ const Value t81109 = ({ const Value t81107[] = {(truthy(get(o_44166, NM(428), SITE(50419))) ? ({ const Value t81108 = get(R6_44103, NM(193), SITE(50418)); truthy(t81108) ? t81108 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4947, undefined, t81107, uint32_t(1)); }); set(x_44101, NM(27), t81109, SITE(50420)); t81109; });
}
(void)({ const Value t81110 = x_44101; invoke(t81110, NM(119), SITE(50421), nullptr, uint32_t(0)); });
(void)({ const Value t81111 = x_44101; ({ const Value t81112[] = {add(cx_44167, Value((num(u_44181) * W9_44170))), yl_44174, Value(r4_44173), Value(0.0), Value(7.0)}; invoke(t81111, NM(275), SITE(50422), t81112, uint32_t(5)); }); });
(void)({ const Value t81113 = x_44101; invoke(t81113, NM(204), SITE(50423), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44166, NM(1987), SITE(50424)))) {
{
(void)({ const Value t81114 = TX(2770); set(x_44101, NM(27), t81114, SITE(50425)); t81114; });
(void)({ const Value t81115 = x_44101; invoke(t81115, NM(119), SITE(50426), nullptr, uint32_t(0)); });
(void)({ const Value t81116 = x_44101; ({ const Value t81117[] = {add(cx_44167, Value(({ double t81118 = ((((less(get(o_44166, NM(1987), SITE(50427)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44106) * W9_44170) * 0.92); (t81118 * (truthy(get(o_44166, NM(428), SITE(50428))) ? 1.0 : (-1.0))); }))), yl_44174, Value((r4_44173 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81116, NM(275), SITE(50429), t81117, uint32_t(5)); }); });
(void)({ const Value t81119 = x_44101; invoke(t81119, NM(204), SITE(50430), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5346(Value(0.0), at19_44116, R6_44103, F6_44111, X_44114, G23_44110, x_44101, Y_44115, hand7_44106, off3_44113, h4_44112);
if (truthy(get(R6_44103, NM(729), SITE(50431)))) {
(void)f5338(x_44101, R6_44103, B14_44104, G23_44110);
}
(void)({ const Value t81120 = x_44101; invoke(t81120, NM(40), SITE(50432), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cog 152218
Value f5369(Value c2_44448, Value x_44449, double y_44450, double r4_44451, double a2_44452) { Globals& G = *now_; 
{ double n3_44453 = 0.0;
for (; (n3_44453 < 10.0); (n3_44453 = (n3_44453 + 1.0))) {
for (Walk t81695(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t81695.next();) { const Value t81696 = listOf(t81695.now()); Value u_44454 = element(t81696, 0.0); Value q2_44455 = element(t81696, 1.0);
{
double e_44456 = (a2_44452 + (({ double t81698 = ({ double t81697 = n3_44453; (t81697 + (num(u_44454) * 1.6)); }); (t81698 * G.TAU63_5022); }) / 10.0));
(void)({ const Value t81699 = c2_44448; ({ const Value t81700[] = {add(x_44449, Value(((std::cos(e_44456) * r4_44451) * num(q2_44455)))), Value((y_44450 + ((std::sin(e_44456) * r4_44451) * num(q2_44455))))}; invoke(t81699, NM(276), SITE(50779), t81700, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t81701 = c2_44448; invoke(t81701, NM(277), SITE(50780), nullptr, uint32_t(0)); });
(void)({ const Value t81702 = c2_44448; ({ const Value t81703[] = {add(x_44449, Value((r4_44451 * 0.3))), Value(y_44450)}; invoke(t81702, NM(326), SITE(50781), t81703, uint32_t(2)); }); });
(void)({ const Value t81704 = c2_44448; ({ const Value t81705[] = {x_44449, Value(y_44450), Value((r4_44451 * 0.3)), Value(0.0), Value(G.TAU63_5022), Value(true)}; invoke(t81704, NM(275), SITE(50782), t81705, uint32_t(6)); }); });
return undefined;
}
// function 162335
Value w5471(const Call& c) { (void)c;   const Value said2_45151 = c.fn->held_()[0];  Value b_45177 = c[0]; Value i_45178 = c[1]; 
return ({ Arr* t83136 = array(2); spread(t83136, b_45177); t83136->push(made(SHAPE(809), {element(said2_45151, i_45178), Value(true)})); Value{t83136}; });
}
// function 162947
Value w5473(const Call& c) { (void)c;   const Value x_45179 = c.fn->held_()[0];  Value l2_45195 = c[0]; 
return get(({ const Value t83192 = x_45179; ({ const Value t83193[] = {l2_45195}; invoke(t83192, NM(28), SITE(51829), t83193, uint32_t(1)); }); }), NM(29), SITE(51830));
}
// function 171785
Value w5569(const Call& c) { (void)c;   const Value c2_45779 = c.fn->held_()[0];  Value g_45780 = c[0]; 
return Value(({ Value t84263 = get(g_45780, NM(1146), SITE(52868)); !equal(t84263, get(c2_45779, NM(80), SITE(52869))); }));
}
// here3 171466
Value f5602(Value s2_45888, Value c2_45889, Box* stamp3_45649) { 
return ({ const Value t84577 = ({ const Value t84574 = ({ const Value t84573 = c2_45889; !truthy(t84573) ? t84573 : Value(!truthy(get(c2_45889, NM(2148), SITE(53212)))); }); !truthy(t84574) ? t84574 : Value(!truthy(get(c2_45889, NM(2182), SITE(53213)))); }); !truthy(t84577) ? t84577 : Value(({ Value t84576 = get(c2_45889, NM(143), SITE(53214)); less(t84576, ({ const Value t84575[] = {s2_45888}; call(stamp3_45649->v, undefined, t84575, uint32_t(1)); }), 2); })); });
}
// function 173000
Value w5685(const Call& c) { (void)c;     Value t2_46121 = c[0]; 
return Value(less(element(t2_46121, 2.0), Value(99.0), 0));
}
// read7 173132
Value f5731(Value s2_46271, Value stamp3_46200) { 
Value b_46272 = f5729(s2_46271, TX(3295), undefined);
if (truthy(b_46272)) {
(void)({ Value t85399 = get(get(s2_46271, NM(2090), SITE(53998)), NM(2251), SITE(53999)); Value t85400 = get(b_46272, NM(152), SITE(54000)); ({ const Value t85398 = ({ const Value t85397[] = {s2_46271}; call(stamp3_46200, undefined, t85397, uint32_t(1)); }); put(t85399, t85400, t85398); t85398; }); });
}
return undefined;
}
// pay2 173582
Value f5774(Value s2_46422, Value v_46423, Value what_46424) { 
(void)(v_46423 = Value(Jround(num(v_46423))));
(void)({ const Value t85861 = s2_46422; const Value t85863 = get(t85861, NM(2121), SITE(54453)); const Value t85864 = add(t85863, v_46423); set(t85861, NM(2121), t85864, SITE(54454)); t85864; });
(void)({ Value t85868 = get(s2_46422, NM(2179), SITE(54456)); ({ const Value t85867 = ({ Value t85866 = ({ const Value t85865 = element(get(s2_46422, NM(2179), SITE(54455)), what_46424); truthy(t85865) ? t85865 : Value(0.0); }); add(t85866, v_46423); }); put(t85868, what_46424, t85867); t85867; }); });
if (truthy(v_46423)) {
{
(void)({ const Value t85871 = ({ const Value t85870 = s2_46422; Value t85869 = get(t85870, NM(2254), SITE(54457)); if (!truthy(t85869)) { t85869 = Value(array()); set(t85870, NM(2254), t85869, SITE(54458)); } t85869; }); ({ const Value t85872[] = {listed({what_46424, v_46423})}; invoke(t85871, NM(2), SITE(54459), t85872, uint32_t(1)); }); });
if (truthy(get(s2_46422, NM(2255), SITE(54460)))) {
(void)({ const Value t85875 = ({ const Value t85874 = get(s2_46422, NM(2255), SITE(54463)); Value t85873 = get(t85874, NM(2254), SITE(54461)); if (!truthy(t85873)) { t85873 = Value(array()); set(t85874, NM(2254), t85873, SITE(54462)); } t85873; }); ({ const Value t85876[] = {listed({what_46424, v_46423})}; invoke(t85875, NM(2), SITE(54464), t85876, uint32_t(1)); }); });
}
}
}
return v_46423;
}
Value w5774(const Call& c) { (void)c;  return Value(f5774(c[0], c[1], c[2])); }
// on14 173734
Value f5782(Value k_46468, Value mine7_46459, Value car3_46456, Value out10_46463) { 
if (truthy(({ const Value t86033 = mine7_46459; !truthy(t86033) ? t86033 : Value(!truthy(element(get(car3_46456, NM(2074), SITE(54589)), k_46468))); }))) {
(void)({ const Value t86034 = out10_46463; ({ const Value t86035[] = {k_46468}; invoke(t86034, NM(2), SITE(54590), t86035, uint32_t(1)); }); });
}
return undefined;
}
// entrants 173778
Value f5787(Value s2_46500, Value cls_46501) { Globals& G = *now_; 
Value n3_46502 = ({ const Value t86098 = ({ const Value t86096 = global(NM(50), SITE(54641)); ({ const Value t86097[] = {G.RIVALS_5802}; invoke(t86096, NM(112), SITE(54642), t86097, uint32_t(1)); }); }); ({ const Value t86099[] = {Value(function(w5788, "", 1, {cls_46501, s2_46500}, 2))}; invoke(t86098, NM(70), SITE(54643), t86099, uint32_t(1)); }); });
return ({ const Value t86104 = ({ Arr* t86100 = array(2); spread(t86100, n3_46502); spread(t86100, ({ const Value t86102 = ({ const Value t86101[] = {s2_46500, element(get(s2_46500, NM(2175), SITE(54644)), cls_46501)}; call(G.shuffle_5746, undefined, t86101, uint32_t(2)); }); ({ const Value t86103[] = {Value(function(w5789, "", 1, {}, 2))}; invoke(t86102, NM(16), SITE(54645), t86103, uint32_t(1)); }); })); Value{t86100}; }); ({ const Value t86105[] = {Value(0.0), Value(16.0)}; invoke(t86104, NM(74), SITE(54646), t86105, uint32_t(2)); }); });
}
// function 174102
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46628 = c.fn->held_()[0];  Value l_46636 = c[0]; 
return ({ const Value t86596[] = {i_46628, l_46636}; call(G.sellsFor_5907, undefined, t86596, uint32_t(2)); });
}
// job 174310
Value f5859(Value s2_46725, Value car3_46726, Value what_46727, Value who3_46728) { Globals& G = *now_; 
Value c2_46729 = ({ Value t86877 = G.CARS6_5749; element(t86877, get(car3_46726, NM(532), SITE(55304))); }); Value h4_46730 = element(G.HANDS_5783, who3_46728); Value j_46731 = element(G.JOBS_5919, what_46727); Value f3_46732 = element(G.FAULTS_5771, what_46727); Value part3_46733 = ({ const Value t86884 = ({ Value t86879; t86879 = ({ const Value t86880 = j_46731; if (t86880.none()) goto L86878; get(t86880, NM(1946), SITE(55305)); }); L86878: t86879; }); truthy(t86884) ? t86884 : ({ Value t86882; t86882 = ({ const Value t86883 = f3_46732; if (t86883.none()) goto L86881; get(t86883, NM(1946), SITE(55306)); }); L86881: t86882; }); }); Value b_46734 = ({ const Value t86885[] = {get(car3_46726, NM(532), SITE(55307))}; call(G.baseOf2_5822, undefined, t86885, uint32_t(1)); });
Value full_46735 = undefined;
if (truthy(f3_46732)) {
(void)(full_46735 = (equal(what_46727, TX(3025)) ? get(c2_46729, NM(2279), SITE(55308)) : (equal(what_46727, TX(1675)) ? get(c2_46729, NM(2151), SITE(55309)) : Value(({ Value t86886 = get(f3_46732, NM(758), SITE(55310)); (num(t86886) * num(element(b_46734, part3_46733))); })))));
}
if (truthy(({ const Value t86889 = f3_46732; !truthy(t86889) ? t86889 : Value(!truthy(({ const Value t86887 = G.ONCE4_5774; ({ const Value t86888[] = {what_46727}; invoke(t86887, NM(443), SITE(55311), t86888, uint32_t(1)); }); }))); }))) {
(void)(full_46735 = Value(({ Value t86894 = full_46735; (num(t86894) * num(({ const Value t86890[] = {({ const Value t86893 = ({ const Value t86891 = get(car3_46726, NM(2147), SITE(55312)); ({ const Value t86892[] = {Value(function(w5860, "", 1, {what_46727}, 2))}; invoke(t86891, NM(208), SITE(55313), t86892, uint32_t(1)); }); }); truthy(t86893) ? t86893 : Value(object()); })}; call(G.grown5_5773, undefined, t86890, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46732)) {
} else {
if (equal(what_46727, TX(3518))) {
(void)(full_46735 = Value(((((num(get(c2_46729, NM(2261), SITE(55314))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46727, TX(120))) {
(void)(full_46735 = ({ Value t86897 = ({ const Value t86895[] = {get(car3_46726, NM(532), SITE(55315)), Value(Jmax(4.0, (92.0 - num(get(car3_46726, NM(6), SITE(55316))))))}; call(G.bodyBill_5832, undefined, t86895, uint32_t(2)); }); add(t86897, Value((truthy(({ const Value t86896[] = {car3_46726, TX(3034)}; call(G.has8_5820, undefined, t86896, uint32_t(2)); })) ? (num(get(c2_46729, NM(2261), SITE(55317))) * 0.14) : 0.0))); }));
} else {
(void)(full_46735 = Value(({ double t86899 = ({ Value t86898 = get(j_46731, NM(152), SITE(55318)); (num(t86898) * num(element(b_46734, part3_46733))); }); (t86899 * ((equal(what_46727, TX(3519)) && less(get(car3_46726, NM(2001), SITE(55319)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46735 = Value(({ double t86900 = (equal(get(c2_46729, NM(83), SITE(55320)), TX(1616)) ? 15.0 : 45.0); Jmax(t86900, num(full_46735)); })));
double parts5_46736 = (num(full_46735) * 0.6); double hours2_46737 = ({ double t86902 = Jmax(1.5, ((num(full_46735) * 0.4) / 110.0)); (t86902 * num((equal(who3_46728, TX(3155)) ? Value(1.0) : ({ const Value t86901[] = {car3_46726}; call(G.labour_5872, undefined, t86901, uint32_t(1)); })))); }); bool hard_46738 = ((less(get(c2_46729, NM(2261), SITE(55321)), Value(100000.0), 1) || (equal(get(car3_46726, NM(532), SITE(55322)), Value(21.0)) && equal(part3_46733, TX(178)))) && !truthy(({ const Value t86905 = ({ const Value t86903 = f3_46732; !truthy(t86903) ? t86903 : Value(!equal(part3_46733, TX(178))); }); !truthy(t86905) ? t86905 : Value(less(({ const Value t86904 = get(car3_46726, NM(2201), SITE(55323)); truthy(t86904) ? t86904 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46739 = ({ const Value t86906[] = {Value((equal(who3_46728, TX(3155)) ? parts5_46736 : (parts5_46736 + (hours2_46737 * num(get(h4_46730, NM(1723), SITE(55324)))))))}; call(G.round52_5739, undefined, t86906, uint32_t(1)); }); double evenings_46740 = (equal(who3_46728, TX(3155)) ? Jmax(1.0, Jround((hours2_46737 / 3.0))) : 0.0); Value weeks4_46741 = (equal(who3_46728, TX(3155)) ? Value(0.0) : ({ Value t86907 = get(h4_46730, NM(2192), SITE(55325)); add(t86907, Value((((equal(who3_46728, TX(3161)) && equal(part3_46733, TX(3028))) && less(full_46735, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46742 = (truthy(get(car3_46726, NM(2161), SITE(55335))) ? TX(3520) : (truthy(({ const Value t86915 = get(car3_46726, NM(288), SITE(55333)); !truthy(t86915) ? t86915 : ({ const Value t86913 = listed({TX(3528), TX(3519)}); ({ const Value t86914[] = {what_46727}; invoke(t86913, NM(443), SITE(55334), t86914, uint32_t(1)); }); }); })) ? TX(3521) : (truthy(({ const bool t86912 = equal(what_46727, TX(3518)); !t86912 ? Value(t86912) : get(car3_46726, NM(584), SITE(55332)); })) ? TX(3522) : ((equal(what_46727, TX(3528)) && less(get(car3_46726, NM(2001), SITE(55331)), Value(0.0), 2)) ? TX(3523) : ((equal(who3_46728, TX(3155)) && hard_46738) ? TX(3524) : ((equal(who3_46728, TX(3159)) && hard_46738) ? TX(3525) : ((equal(who3_46728, TX(3160)) && !truthy(({ const Value t86911[] = {get(car3_46726, NM(532), SITE(55330)), part3_46733}; call(G.ollieDoes_5784, undefined, t86911, uint32_t(2)); }))) ? TX(3205) : (truthy(get(car3_46726, NM(2148), SITE(55329))) ? TX(3526) : (({ Value t86910 = get(car3_46726, NM(143), SITE(55328)); less(t86910, ({ const Value t86909[] = {s2_46725}; call(G.stamp2_5852, undefined, t86909, uint32_t(1)); }), 1); }) ? ({ const Value t86908[] = {s2_46725, car3_46726}; call(G.whoHas_6002, undefined, t86908, uint32_t(2)); }) : (less(cost_46739, get(s2_46725, NM(2121), SITE(55327)), 1) ? TX(3527) : ((equal(who3_46728, TX(3155)) && less(get(s2_46725, NM(2188), SITE(55326)), Value(1.0), 0)) ? TX(3200) : TX(2))))))))))));
Value chance_46743 = (equal(who3_46728, TX(3155)) ? ({ const Value t86916[] = {Value(({ double t86918 = ((0.42 * (1.0 - (num(get(s2_46725, NM(260), SITE(55336))) / 100.0))) * ((hours2_46737 > 10.0) ? 1.3 : 1.0)); (t86918 * (1.0 - ((0.4 * num(({ const Value t86917 = get(car3_46726, NM(2201), SITE(55337)); truthy(t86917) ? t86917 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp42_5734, undefined, t86916, uint32_t(3)); }) : get(h4_46730, NM(2202), SITE(55338)));
return made(SHAPE(942), {cost_46739, Value(evenings_46740), weeks4_46741, off3_46742, chance_46743});
}
// function 175435
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46818 = c.fn->held_()[0]; const bool low__46836 = truthy(c.fn->held_()[1]);  Value id_46840 = c[0]; 
return Value((({ Value t87381 = get(element(get(s2_46818, NM(2181), SITE(55781)), id_46840), NM(143), SITE(55782)); less(t87381, ({ const Value t87380[] = {s2_46818}; call(G.stamp2_5852, undefined, t87380, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87384 = low__46836; !t87384 ? Value(t87384) : ({ const Value t87383 = ({ const Value t87382[] = {get(element(G.RIVALS_5802, id_46840), NM(532), SITE(55783))}; call(G.noRoof_5956, undefined, t87382, uint32_t(1)); }); truthy(t87383) ? t87383 : Value(equal(id_46840, TX(2652))); }); }))));
}
// p 175560
Value f5915(Value s2_46918) { 
return ({ const Value t87603 = ({ Value t87601; t87601 = ({ const Value t87602 = get(s2_46918, NM(2179), SITE(56031)); if (t87602.none()) goto L87600; get(t87602, NM(2365), SITE(56032)); }); L87600: t87601; }); truthy(t87603) ? t87603 : Value(0.0); });
}
// function 176291
Value w5974(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_47140 = c.fn->held_()[0]; const Value s2_47139 = c.fn->held_()[1];  Value q2_47161 = c[0]; 
Value m3_47162 = (truthy(get(q2_47161, NM(1128), SITE(57346))) ? listed({made(SHAPE(945), {TX(2)})}) : ({ const Value t88873 = refs_47140; ({ const Value t88874[] = {Value(function(w5975, "", 1, {s2_47139, q2_47161}, 2))}; invoke(t88873, NM(16), SITE(57345), t88874, uint32_t(1)); }); })); Value good2_47163 = ({ const Value t88879 = ({ const Value t88875 = m3_47162; ({ const Value t88876[] = {Value(function(w5976, "", 1, {}, 2))}; invoke(t88875, NM(208), SITE(57347), t88876, uint32_t(1)); }); }); truthy(t88879) ? t88879 : ({ const Value t88877 = m3_47162; ({ const Value t88878[] = {Value(function(w5977, "", 1, {}, 2))}; invoke(t88877, NM(208), SITE(57348), t88878, uint32_t(1)); }); }); }); double fast_47164 = (truthy(({ const Value t88888 = get(q2_47161, NM(2342), SITE(57354)); !truthy(t88888) ? t88888 : ({ Value t88886; t88886 = ({ const Value t88887 = good2_47163; if (t88887.none()) goto L88885; get(t88887, NM(1146), SITE(57355)); }); L88885: t88886; }); })) ? ({ double t88884 = f5779(get(good2_47163, NM(1146), SITE(57349)), undefined, undefined); (t88884 / num(({ const Value t88880 = global(NM(14), SITE(57350)); ({ Arr* t88881 = array(1); spread(t88881, ({ const Value t88882 = get(q2_47161, NM(1516), SITE(57351)); ({ const Value t88883[] = {Value(function(w5978, "", 1, {}, 2))}; invoke(t88882, NM(16), SITE(57352), t88883, uint32_t(1)); }); })); const Value t88881r = invoke(t88880, NM(134), SITE(57353), t88881->a, uint32_t(t88881->n)); keep(t88881); t88881r; }); }))); }) : 1.0);
return made(SHAPE(983), {q2_47161, (truthy(good2_47163) ? TX(2) : ({ const Value t88895 = element(({ const Value t88893 = ({ const Value t88891 = ({ const Value t88889 = m3_47162; ({ const Value t88890[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88889, NM(16), SITE(57356), t88890, uint32_t(1)); }); }); ({ const Value t88892[] = {Value(function(w5980, "", 1, {}, 2))}; invoke(t88891, NM(70), SITE(57357), t88892, uint32_t(1)); }); }); ({ const Value t88894[] = {Value(function(w5981, "", 2, {}, 2))}; invoke(t88893, NM(78), SITE(57358), t88894, uint32_t(1)); }); }), 0.0); truthy(t88895) ? t88895 : TX(3968); })), (truthy(good2_47163) ? ({ const Value t88896 = get(good2_47163, NM(2344), SITE(57359)); !t88896.none() ? t88896 : Value(0.0); }) : ({ Value t88898 = get(q2_47161, NM(2249), SITE(57360)); add(t88898, ({ const Value t88897 = get(q2_47161, NM(2270), SITE(57361)); truthy(t88897) ? t88897 : Value(0.0); })); })), ({ const Value t88901 = ({ const Value t88900 = ({ const Value t88899 = get(q2_47161, NM(2342), SITE(57362)); !truthy(t88899) ? t88899 : Value((fast_47164 >= 1.04)); }); !truthy(t88900) ? t88900 : Value(!truthy(get(q2_47161, NM(2305), SITE(57363)))); }); !truthy(t88901) ? t88901 : Value(!truthy(get(q2_47161, NM(211), SITE(57364)))); }), Value(({ double t88913 = ({ double t88912 = ({ Value t88908 = ({ Value t88907 = ({ Value t88904 = ({ const Value t88902[] = {q2_47161}; call(G.RANK_5984, undefined, t88902, uint32_t(1)); }); add(t88904, Value((truthy(({ const Value t88903 = get(q2_47161, NM(2342), SITE(57365)); !truthy(t88903) ? t88903 : Value(less(get(get(s2_47139, NM(2104), SITE(57366)), NM(1177), SITE(57367)), Value(2.0), 1)); })) ? ((fast_47164 < 1.015) ? 5.0 : ((fast_47164 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88907, Value((truthy(({ const Value t88906 = get(q2_47161, NM(2310), SITE(57368)); !truthy(t88906) ? t88906 : get(({ Value t88905 = get(s2_47139, NM(2289), SITE(57369)); element(t88905, get(q2_47161, NM(2310), SITE(57370))); }), NM(2311), SITE(57371)); })) ? 0.5 : 0.0))); }); (num(t88908) - (equal(get(q2_47161, NM(221), SITE(57372)), TX(3603)) ? 1.0 : 0.0)); }); (t88912 + (truthy(({ const Value t88911 = get(q2_47161, NM(1580), SITE(57373)); !truthy(t88911) ? t88911 : ({ const Value t88909 = refs_47140; ({ const Value t88910[] = {Value(function(w5982, "", 1, {s2_47139, q2_47161}, 2))}; invoke(t88909, NM(73), SITE(57374), t88910, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88913 - (((equal(get(q2_47161, NM(83), SITE(57375)), TX(3581)) && !truthy(get(q2_47161, NM(1580), SITE(57376)))) && less(get(s2_47139, NM(91), SITE(57377)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// lift3 177914
Value f6094(Value p_47544, Value G23_47545, Value up6_47546, Value near14_47547) { Globals& G = *now_; 
double top3_47548 = Jmax(0.06, (num(add(up6_47546, get(G23_47545, NM(813), SITE(57981)))) - 0.13)); double a2_47549 = (truthy(near14_47547) ? 0.0 : 0.05); Value c2_47550 = (truthy(near14_47547) ? TX(4199) : TX(421)); double y_47551 = (truthy(near14_47547) ? 0.0 : 0.02);
(void)({ const Value t89786 = p_47544; ({ const Value t89787[] = {Value((num(get(G23_47545, NM(186), SITE(57982))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1842), Value(1.0)}; invoke(t89786, NM(61), SITE(57983), t89787, uint32_t(6)); }); });
if (less(up6_47546, Value(0.02), 1)) {
(void)({ const Value t89788 = p_47544; ({ const Value t89789[] = {Value(((num(get(G23_47545, NM(186), SITE(57984))) - 0.065) + a2_47549)), Value(y_47551), Value(0.13), Value((top3_47548 - 0.05)), ({ const Value t89790 = p_47544; ({ const Value t89791[] = {Value((num(get(G23_47545, NM(186), SITE(57985))) - 0.065)), Value(0.0), add(get(G23_47545, NM(186), SITE(57986)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near14_47547) ? TX(4200) : TX(4201))}), listed({Value(0.35), (truthy(near14_47547) ? TX(4202) : TX(4203))}), listed({Value(1.0), (truthy(near14_47547) ? TX(4204) : TX(23))})}; invoke(t89790, NM(127), SITE(57987), t89791, uint32_t(7)); }); })}; invoke(t89788, NM(61), SITE(57988), t89789, uint32_t(5)); }); });
}
if (less(up6_47546, Value(0.3), 1)) {
(void)({ const Value t89792 = p_47544; ({ const Value t89793[] = {TX(4205), get(G23_47545, NM(186), SITE(57989)), Value((top3_47548 - 0.03)), Value(0.05), TX(376), TX(11), Value(600.0)}; invoke(t89792, NM(174), SITE(57990), t89793, uint32_t(7)); }); });
}
const Value t89796 = listOf(listed({Value(({ Value t89794 = get(G23_47545, NM(186), SITE(57991)); (num(t89794) - Jmin(0.92, (num(get(G23_47545, NM(435), SITE(57992))) * 0.33))); })), ({ Value t89795 = get(G23_47545, NM(186), SITE(57993)); add(t89795, Value(Jmin(0.92, (num(get(G23_47545, NM(435), SITE(57994))) * 0.33)))); })})); Value s2_47552 = element(t89796, 0.0); Value e_47553 = element(t89796, 1.0);
(void)({ const Value t89797 = p_47544; ({ const Value t89798[] = {Value((num(s2_47552) - 0.05)), Value((top3_47548 - 0.075)), Value(((num(e_47553) - num(s2_47552)) + 0.1)), Value(0.085), (truthy(near14_47547) ? TX(4206) : TX(4207)), Value(1.0), Value(0.015)}; invoke(t89797, NM(61), SITE(57995), t89798, uint32_t(7)); }); });
if (less(up6_47546, Value(0.02), 1)) {
for (Walk t89799(listed({s2_47552, e_47553})); t89799.next();) { Value q2_47554 = t89799.now();
{
(void)({ const Value t89800 = p_47544; ({ const Value t89801[] = {Value((num(q2_47554) - 0.035)), Value(top3_47548), Value(0.07), Value(Jmax(0.02, ((num(add(up6_47546, get(G23_47545, NM(813), SITE(57996)))) - top3_47548) - 0.02))), TX(1842)}; invoke(t89800, NM(61), SITE(57997), t89801, uint32_t(5)); }); });
(void)({ const Value t89802 = p_47544; ({ const Value t89803[] = {Value((num(q2_47554) - 0.06)), Value((num(add(up6_47546, get(G23_47545, NM(813), SITE(57998)))) - 0.035)), Value(0.12), Value(0.035), TX(680), Value(1.0), Value(0.01)}; invoke(t89802, NM(61), SITE(57999), t89803, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t89805 = ({ const Value t89804 = near14_47547; !truthy(t89804) ? t89804 : Value(equal(get(G23_47545, NM(83), SITE(58000)), TX(775))); }); !truthy(t89805) ? t89805 : Value(less(up6_47546, Value(0.02), 1)); }))) {
for (Walk t89806(listed({listed({Value((num(get(get(G23_47545, NM(149), SITE(58001)), NM(7), SITE(58002))) - 0.2)), Value((num(get(G23_47545, NM(227), SITE(58003))) * 0.6)), e_47553}), listed({add(get(get(G23_47545, NM(158), SITE(58004)), NM(7), SITE(58005)), Value(0.2)), Value((num(get(G23_47545, NM(227), SITE(58006))) * 0.56)), s2_47552})})); t89806.next();) { const Value t89807 = listOf(t89806.now()); Value a3_47555 = element(t89807, 0.0); Value b_47556 = element(t89807, 1.0); Value q2_47557 = element(t89807, 2.0);
{
Value y2_47558 = add(up6_47546, b_47556); double m3_47559 = 0.42; Value X_47560 = ({ const Value t89808[] = {a3_47555, q2_47557, Value(m3_47559)}; call(G.mix17_6039, undefined, t89808, uint32_t(3)); }); Value Y_47561 = ({ const Value t89809[] = {y2_47558, Value((top3_47548 - 0.02)), Value(m3_47559)}; call(G.mix17_6039, undefined, t89809, uint32_t(3)); }); double r4_47562 = ({ double t89810 = ((top3_47548 - 0.02) - num(y2_47558)); std::atan2(t89810, (num(q2_47557) - num(a3_47555))); });
(void)({ const Value t89811 = p_47544; ({ const Value t89812[] = {listed({listed({a3_47555, y2_47558}), listed({q2_47557, Value((top3_47548 - 0.02))})}), TX(4208), Value(0.036)}; invoke(t89811, NM(117), SITE(58007), t89812, uint32_t(3)); }); });
(void)({ const Value t89813 = p_47544; ({ const Value t89814[] = {listed({listed({a3_47555, y2_47558}), listed({q2_47557, Value((top3_47548 - 0.02))})}), TX(4209), Value(0.024)}; invoke(t89813, NM(117), SITE(58008), t89814, uint32_t(3)); }); });
(void)({ const Value t89815 = p_47544; ({ const Value t89816[] = {X_47560, Y_47561, Value(function(w6095, "", 1, {}, 2)), Value(r4_47562)}; invoke(t89815, NM(638), SITE(58009), t89816, uint32_t(4)); }); });
(void)({ const Value t89817 = p_47544; ({ const Value t89818[] = {a3_47555, y2_47558, Value(0.014), TX(1866), Value(0.7)}; invoke(t89817, NM(171), SITE(58010), t89818, uint32_t(5)); }); });
(void)({ const Value t89819 = p_47544; ({ const Value t89820[] = {q2_47557, Value((top3_47548 - 0.02)), Value(0.014), TX(1866), Value(0.7)}; invoke(t89819, NM(171), SITE(58011), t89820, uint32_t(5)); }); });
}
}
}
return undefined;
}
// oil2 178356
Value f6130(Value c2_47692, Value ACTS3_47693) { Globals& G = *now_; 
Value a2_47694 = ({ const Value t90070 = ACTS3_47693; ({ const Value t90071[] = {({ Obj* t90072 = object(2); copyInto(t90072, c2_47692); t90072->put(NM(425), TX(3155)); Value{t90072}; })}; invoke(t90070, NM(2430), SITE(58179), t90071, uint32_t(1)); }); }); const Value t90073 = c2_47692; needObject(t90073); Value G23_47695 = get(t90073, NM(678), SITE(58180)); Value up6_47696 = ({ const Value t90074[] = {G23_47695}; call(G.heightFor_6076, undefined, t90074, uint32_t(1)); }); double cut3_47697 = 2.5; Value ex_47698 = ({ const Value t90075[] = {get(G23_47695, NM(2149), SITE(58181)), Value((num(get(G23_47695, NM(186), SITE(58182))) - 1.3)), add(get(G23_47695, NM(186), SITE(58183)), Value(1.3))}; call(G.clamp47_6069, undefined, t90075, uint32_t(3)); }); double d_47699 = (less(ex_47698, get(G23_47695, NM(186), SITE(58184)), 1) ? (-1.0) : 1.0); Value x_47700 = add(ex_47698, Value((d_47699 * 1.06))); Value y02_47701 = add(up6_47696, Value(Jmax(0.1, (num(get(G23_47695, NM(813), SITE(58185))) - 0.04))));
return ({ Obj* t90076 = object(4); copyInto(t90076, a2_47694); t90076->put(NM(545), Value(function(w6131, "view", 1, {Value(cut3_47697), ex_47698, Value(d_47699), a2_47694}, 2))); t90076->put(NM(210), ({ const Value t90077 = get(a2_47694, NM(210), SITE(58186)); ({ const Value t90078[] = {Value(function(w6132, "", 1, {c2_47692}, 2))}; invoke(t90077, NM(16), SITE(58187), t90078, uint32_t(1)); }); })); t90076->put(NM(81), Value(function(w6133, "at", 1, {Value(cut3_47697), a2_47694, c2_47692, x_47700, Value(d_47699), ex_47698, y02_47701, up6_47696}, 0))); Value{t90076}; });
}
// view 178358
Value w6131(const Call& c) { (void)c;   const double cut3_47697 = num(c.fn->held_()[0]); const Value ex_47698 = c.fn->held_()[1]; const double d_47699 = num(c.fn->held_()[2]); const Value a2_47694 = c.fn->held_()[3];  Value t_47702 = c[0]; 
return (less(t_47702, Value(cut3_47697), 0) ? listed({add(ex_47698, Value((d_47699 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t90079 = a2_47694; ({ const Value t90080[] = {t_47702}; invoke(t90079, NM(545), SITE(58188), t90080, uint32_t(1)); }); }));
}
// function 178721
Value w6162(const Call& c) { (void)c;   const Value f3_47832 = c.fn->held_()[0]; const double rot_47833 = num(c.fn->held_()[1]); const double sc_47834 = num(c.fn->held_()[2]);  Value p2_47835 = c[0]; 
return ({ const Value t90362 = p2_47835; ({ const Value t90363[] = {Value(0.0), Value(0.0), f3_47832, Value(rot_47833), Value(sc_47834)}; invoke(t90362, NM(638), SITE(58336), t90363, uint32_t(5)); }); });
}
// function 179223
Value w6214(const Call& c) { (void)c;   const Value t_47952 = c.fn->held_()[0];  Value p3_47969 = c[0]; 
(void)({ const Value t90728 = p3_47969; ({ const Value t90729[] = {Value(0.0), Value(0.0), Value(function(w6215, "", 1, {t_47952}, 2)), Value(0.0), Value(1.1)}; invoke(t90728, NM(638), SITE(58527), t90729, uint32_t(5)); }); });
(void)({ const Value t90730 = p3_47969; ({ const Value t90731[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90730, NM(470), SITE(58528), t90731, uint32_t(5)); }); });
return undefined;
}
// function 179635
Value w6244(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0]; const Value D11_48074 = c.fn->held_()[1]; const Value d_48075 = c.fn->held_()[2];  Value p3_48127 = c[0]; 
(void)({ const Value t91100 = p3_48127; ({ const Value t91101[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t91102[] = {get(D11_48074, NM(328), SITE(58741))}; call(dim15_48076, undefined, t91102, uint32_t(1)); })}; invoke(t91100, NM(171), SITE(58742), t91101, uint32_t(4)); }); });
(void)({ const Value t91103 = p3_48127; ({ const Value t91104[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_48075, Value(0.4), 0) ? TX(4419) : ({ const Value t91105[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_48076, undefined, t91105, uint32_t(1)); }))}; invoke(t91103, NM(171), SITE(58743), t91104, uint32_t(4)); }); });
(void)({ const Value t91106 = p3_48127; ({ const Value t91107[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t91108[] = {get(D11_48074, NM(328), SITE(58744))}; call(dim15_48076, undefined, t91108, uint32_t(1)); }), Value(0.035)}; invoke(t91106, NM(117), SITE(58745), t91107, uint32_t(3)); }); });
(void)({ const Value t91109 = p3_48127; ({ const Value t91110[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t91111[] = {get(D11_48074, NM(328), SITE(58746))}; call(dim15_48076, undefined, t91111, uint32_t(1)); }), Value(0.035)}; invoke(t91109, NM(117), SITE(58747), t91110, uint32_t(3)); }); });
return undefined;
}
// function 179719
Value w6256(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p2_48159 = c[0]; 
(void)({ const Value t91254 = p2_48159; ({ const Value t91255[] = {TX(4444), Value(0.17), Value(0.06), Value(0.2), ({ const Value t91256[] = {TX(2721)}; call(dim15_48076, undefined, t91256, uint32_t(1)); })}; invoke(t91254, NM(174), SITE(58803), t91255, uint32_t(5)); }); });
return undefined;
}
// function 180554
Value w6324(const Call& c) { (void)c;   const Value s2_48225 = c.fn->held_()[0];  Value p2_48332 = c[0]; 
(void)({ const Value t91970 = p2_48332; ({ const Value t91971[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91970, NM(239), SITE(59164), t91971, uint32_t(3)); }); });
(void)({ const Value t91974 = listed({listed({TX(4607), Value(0.0), Value(0.0)}), listed({TX(4608), Value(0.02), Value(0.28)}), listed({({ Value t91973 = listed({TX(4609), TX(4610), TX(4611), TX(4612)}); element(t91973, Jmod(num(({ const Value t91972 = get(s2_48225, NM(2461), SITE(59165)); truthy(t91972) ? t91972 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91975[] = {Value(function(w6325, "", 1, {p2_48332}, 2))}; invoke(t91974, NM(21), SITE(59166), t91975, uint32_t(1)); }); });
return undefined;
}
// function 180790
Value w6338(const Call& c) { (void)c;   const Value p2_48367 = c.fn->held_()[0];  const Value t92056 = listOf(c[0]); Value y_48368 = element(t92056, 0.0); Value q2_48369 = element(t92056, 1.0); 
(void)({ const Value t92057 = p2_48367; ({ const Value t92058[] = {listed({listed({Value(0.0), y_48368}), listed({Value(0.07), y_48368})}), TX(4551), Value(0.006)}; invoke(t92057, NM(117), SITE(59230), t92058, uint32_t(3)); }); });
(void)({ const Value t92059 = p2_48367; ({ const Value t92060[] = {q2_48369, Value(0.09), Value((num(y_48368) - 0.012)), Value(0.034), TX(4551), TX(13)}; invoke(t92059, NM(174), SITE(59231), t92060, uint32_t(6)); }); });
return undefined;
}
// function 181627
Value w6391(const Call& c) { (void)c;   const Value u_48504 = c.fn->held_()[0]; const Value t_48503 = c.fn->held_()[1];  Value p2_48510 = c[0]; 
return f6357(p2_48510, Value(0.42), Value(0.96), u_48504, 0.84, 0.75, t_48503);
}
// cooks 181844
Value f6430(Value c2_48649, Value d_48650) { Globals& G = *now_; 
const Value t92720 = c2_48649; needObject(t92720); Value P15_48651 = get(t92720, NM(887), SITE(59601)); Value G23_48652 = get(t92720, NM(678), SITE(59602)); Value X_48653 = add(get(G23_48652, NM(166), SITE(59603)), Value(0.95)); double dies_48654 = 6.6; double len3_48655 = 15.6; double mid6_48656 = ((num(add(add(get(G23_48652, NM(394), SITE(59604)), X_48653), Value(1.0))) / 2.0) + 0.15); Value pitch_48658 = get(({ const Value t92721[] = {d_48650}; call(G.low7_6246, undefined, t92721, uint32_t(1)); }), NM(380), SITE(59605));
return made(SHAPE(1052), {Value(len3_48655), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48654), Value(function(w6432, "view", 1, {G23_48652, Value(mid6_48656)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(7.4), TX(3071), TX(4704)})}), listed({listed({Value(dies_48654), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4714), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4714), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48655)})}), Value(function(w6433, "at", 1, {Value(dies_48654), X_48653, G23_48652, d_48650, pitch_48658, Value(len3_48655)}, 0))});
}
Value w6430(const Call& c) { (void)c;  return Value(f6430(c[0], c[1])); }
// at 182135
Value w6530(const Call& c) { Globals& G = *now_; (void)c;   const double b_48935 = num(c.fn->held_()[0]); const double a2_48934 = num(c.fn->held_()[1]); const Value from4_48945 = c.fn->held_()[2]; const double go4_48940 = num(c.fn->held_()[3]); const double top3_48941 = num(c.fn->held_()[4]); const Value G23_48933 = c.fn->held_()[5]; const Value x02_48938 = c.fn->held_()[6]; const Value x12_48939 = c.fn->held_()[7]; const Value tall2_48944 = c.fn->held_()[8]; const double m3_48943 = num(c.fn->held_()[9]); const double c2_48936 = num(c.fn->held_()[10]); const double d_48937 = num(c.fn->held_()[11]); const double back6_48946 = num(c.fn->held_()[12]); const double low9_48942 = num(c.fn->held_()[13]);  Value t_48947 = c[0]; 
if (less(t_48947, Value(b_48935), 0)) {
{
Value u2_48950 = ({ const Value t93276[] = {Value(((num(t_48947) - a2_48934) / (b_48935 - a2_48934)))}; call(G.clamp52_6267, undefined, t93276, uint32_t(1)); }); Value x2_48951 = add(from4_48945, Value((go4_48940 * num(u2_48950))));
return made(SHAPE(1098), {x2_48951, Value(top3_48941), Value(1.0), (less(t_48947, Value(a2_48934), 0) ? (less(get(G23_48933, NM(227), SITE(59985)), Value(2.1), 1) ? listed({listed({Value((num(x02_48938) - 0.3)), add(x12_48939, Value(0.3)), tall2_48944, add(get(G23_48933, NM(227), SITE(59984)), Value(0.3))})}) : Value(array())) : ({ Arr* t93277 = array(2); spread(t93277, (less(get(G23_48933, NM(227), SITE(59987)), Value(2.1), 1) ? listed({listed({Value((num(x02_48938) - 0.3)), add(x12_48939, Value(0.3)), tall2_48944, add(get(G23_48933, NM(227), SITE(59986)), Value(0.3))})}) : Value(array()))); t93277->push(listed({Value((num(x02_48938) - 0.3)), x2_48951, Value((m3_48943 - 0.08)), tall2_48944})); Value{t93277}; }))});
}
}
Value u_48948 = ({ const Value t93278[] = {Value(((num(t_48947) - c2_48936) / (d_48937 - c2_48936)))}; call(G.clamp52_6267, undefined, t93278, uint32_t(1)); }); double x_48949 = (back6_48946 + (go4_48940 * num(u_48948)));
return made(SHAPE(1098), {Value(x_48949), Value(low9_48942), Value(0.0), (less(t_48947, Value(d_48937), 0) ? listed({listed({Value((num(x02_48938) - 0.3)), add(x12_48939, Value(0.3)), Value((m3_48943 - 0.08)), add(get(G23_48933, NM(227), SITE(59988)), Value(0.3))}), listed({Value((num(x02_48938) - 0.3)), Value(x_48949), Value((-0.2)), Value((m3_48943 + 0.06))})}) : null)});
}
// function 182232
Value w6545(const Call& c) { (void)c;   const Value X_49034 = c.fn->held_()[0]; const double py2_49035 = num(c.fn->held_()[1]); const Value hot3_49033 = c.fn->held_()[2]; const Value G23_49010 = c.fn->held_()[3];  Value p_49040 = c[0]; 
return f6547(p_49040, X_49034, py2_49035, hot3_49033, G23_49010);
}
// at 182649
Value w6634(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49376 = c.fn->held_()[0]; const bool mix_2_49380 = truthy(c.fn->held_()[1]); const double mx_49379 = num(c.fn->held_()[2]); const Value d_49378 = c.fn->held_()[3]; const Value G23_49377 = c.fn->held_()[4];  Value t_49381 = c[0]; 
Value m3_49382 = ({ Value t94013 = get(c2_49376, NM(425), SITE(60412)); Value t94014 = ((mix_2_49380 && equal(get(c2_49376, NM(425), SITE(60413)), TX(3161))) ? listed({listed({Value(0.0), Value((mx_49379 + (num(d_49378) * 0.25))), TX(509), made(SHAPE(182), {TX(31)})})}) : listed({listed({Value(0.0), Value(mx_49379), TX(4670), made(SHAPE(182), {(mix_2_49380 ? TX(1582) : TX(4835))})}), listed({Value(2.2), Value(mx_49379), (mix_2_49380 ? TX(1566) : TX(1445))}), listed({Value(3.1), Value(mx_49379), TX(4392)})})); f6115(t_49381, t94013, t94014, made(SHAPE(273), {Value((-num(d_49378)))})); });
if (equal(get(m3_49382, NM(361), SITE(60414)), TX(4670))) {
(void)({ double t94015 = (mx_49379 - (num(d_49378) * 0.5)); f6116(m3_49382, Value(t94015), get(G23_49377, NM(2419), SITE(60415)), undefined); });
}
if (equal(get(m3_49382, NM(84), SITE(60416)), TX(31))) {
{
(void)f6116(m3_49382, Value((mx_49379 - (num(d_49378) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1144), {made(SHAPE(1145), {Value(({ Value t94018 = ({ const Value t94016[] = {t_49381, Value(0.06), Value(0.4)}; call(G.S39_6282, undefined, t94016, uint32_t(3)); }); (num(t94018) * (1.0 - num(({ const Value t94017[] = {t_49381, Value(3.3), Value(3.65)}; call(G.S39_6282, undefined, t94017, uint32_t(3)); })))); })), Value((mix_2_49380 ? (0.009 * std::sin((num(t_49381) * 74.0))) : 0.0)), Value(false)}), listed({m3_49382}), (((equal(get(c2_49376, NM(425), SITE(60417)), TX(3161)) && equal(get(G23_49377, NM(83), SITE(60418)), TX(2744))) && !truthy(get(G23_49377, NM(148), SITE(60419)))) ? listed({Value(function(w6635, "", 1, {}, 2))}) : Value(array())), ((mix_2_49380 && equal(get(c2_49376, NM(425), SITE(60422)), TX(3161))) ? listed({Value((mx_49379 + (num(d_49378) * 0.02))), Value(1.14), get(G23_49377, NM(2149), SITE(60420)), get(G23_49377, NM(2419), SITE(60421))}) : null)});
}
// function 185001
Value w6682(const Call& c) { (void)c;     Value a3_49614 = c[0]; Value b2_49615 = c[1]; 
return Value(({ Value t94436 = element(a3_49614, 1.0); (num(t94436) - num(element(b2_49615, 1.0))); }));
}
// nail 189824
Value f6788(Value x_50081, Value y_50082, Value p_50066) { 
return ({ const Value t95344 = p_50066; ({ const Value t95345[] = {x_50081, y_50082, Value(0.0062), Value(0.005), TX(5015), Value(0.0)}; invoke(t95344, NM(472), SITE(61449), t95345, uint32_t(6)); }); });
}
// function 192448
Value w6813(const Call& c) { (void)c;   const Value o_50154 = c.fn->held_()[0];  Value q3_50155 = c[0]; 
return Value(({ Value t95518 = get(get(q3_50155, NM(425), SITE(61540)), NM(91), SITE(61541)); equal(t95518, get(get(o_50154, NM(425), SITE(61542)), NM(91), SITE(61543))); }));
}
// function 194355
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     const Value t95676 = listOf(c[0]); Value k_50194 = element(t95676, 0.0); Value v_50195 = element(t95676, 1.0); 
return ({ const Value t95677 = G.host4_6773; ({ const Value t95678[] = {TX(3010), made(SHAPE(1211), {k_50194, v_50195})}; invoke(t95677, NM(2539), SITE(61732), t95678, uint32_t(2)); }); });
}
// function 744
Value w7038(const Call& c) { (void)c;     Value c2_50820 = c[0]; 
return listed({element(c2_50820, 0.0), c2_50820});
}
// pick7 1536
Value f7169(Value e_51463, Value t_51464, double n3_51449, Value skip_51445, Value from4_51448) { 
Value l2_51465 = Value(array());
{ double i_51466 = 0.0;
for (; (i_51466 <= n3_51449); (i_51466 = (i_51466 + 1.0))) {
if (((!truthy(({ const Value t99924 = skip_51445; !truthy(t99924) ? t99924 : Value((i_51466 == n3_51449)); })) && less(Value((i_51466 * 10.0)), from4_51448, 3)) && (less(Value((i_51466 * 10.0)), t_51464, 2) ? (Jmod(((i_51466 * 10.0) - num(from4_51448)), num(e_51463)) == 0.0) : (({ double t99925 = ((i_51466 * 10.0) - num(t_51464)); Jmod(t99925, (2.0 * num(e_51463))); }) == 0.0)))) {
(void)({ const Value t99926 = l2_51465; ({ const Value t99927[] = {Value(i_51466)}; invoke(t99926, NM(2), SITE(66068), t99927, uint32_t(1)); }); });
}
} }
return l2_51465;
}
// function 1636
Value w7181(const Call& c) { (void)c;   const Value p_51520 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1];  const Value t100086 = listOf(c[0]); Value n3_51527 = element(t100086, 0.0); Value s2_51528 = element(t100086, 1.0); Value f3_51529 = element(t100086, 2.0); Value c2_51530 = element(t100086, 3.0); Value i_51531 = c[1]; 
double y_51532 = ((-51.0) + (num(i_51531) * 27.0));
(void)({ const Value t100087 = p_51520; ({ const Value t100088[] = {n3_51527, Value(58.0), Value(y_51532), Value(9.0), TX(5570), made(SHAPE(1304), {TX(13), Value(47.0)})}; invoke(t100087, NM(39), SITE(66169), t100088, uint32_t(6)); }); });
(void)({ const Value t100089 = p_51520; ({ const Value t100090[] = {s2_51528, Value(140.0), Value(y_51532), Value(9.0), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(33.0)})}; invoke(t100089, NM(39), SITE(66170), t100090, uint32_t(6)); }); });
(void)({ const Value t100091 = p_51520; ({ const Value t100092[] = {Value(58.0), Value((y_51532 + 9.0)), Value(82.0), Value(4.6), TX(5572)}; invoke(t100091, NM(120), SITE(66171), t100092, uint32_t(5)); }); });
(void)({ const Value t100093 = p_51520; ({ const Value t100094[] = {Value(58.0), Value((y_51532 + 9.0)), Value((82.0 * num(({ const Value t100095[] = {f3_51529}; call(clamp66_51380, undefined, t100095, uint32_t(1)); })))), Value(4.6), c2_51530}; invoke(t100093, NM(120), SITE(66172), t100094, uint32_t(5)); }); });
return undefined;
}
// max 3467
Value w7330(const Call& c) { (void)c;     Value r4_52576 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r4_52576) * 1.1) / 1000.0)) * 1000.0)));
}
// function 3503
Value w7334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value p_52606 = c.fn->held_()[2]; const Value N8_52611 = c.fn->held_()[3];  Value f3_52614 = c[0]; Value i_52615 = c[1]; 
const Value t102894 = listOf(element(get(self, NM(1262), SITE(67791)), i_52615)); Value X_52616 = element(t102894, 0.0); Value y_52617 = element(t102894, 1.0); Value d_52618 = element(t102894, 2.0); Value w_52619 = ({ const Value t102895[] = {Value((num(d_52618) * (134.0 - (88.0 * num(({ const Value t102896[] = {f3_52614, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102896, uint32_t(3)); }))))))}; call(clk2_51378, undefined, t102895, uint32_t(1)); }); double c2_52620 = std::cos(num(w_52619)); double s2_52621 = std::sin(num(w_52619));
(void)({ const Value t102897 = p_52606; ({ const Value t102898[] = {N8_52611, Value(1.9), add(X_52616, Value((c2_52620 * 17.0))), add(y_52617, Value((s2_52621 * 17.0))), add(X_52616, Value((c2_52620 * 31.5))), add(y_52617, Value((s2_52621 * 31.5)))}; invoke(t102897, NM(49), SITE(67792), t102898, uint32_t(6)); }); });
return undefined;
}
// screw 4713
Value w7400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53028 = c[0]; Value py2_53029 = c[1]; Value r4_53030 = c[2]; Value t103664 = c[3]; if (t103664.undef()) t103664 = Value(0.6); Value a2_53031 = t103664; 
(void)({ const Value t103665 = self; ({ const Value t103666[] = {px3_53028, py2_53029, r4_53030, ({ const Value t103667 = self; ({ const Value t103668[] = {px3_53028, py2_53029, r4_53030}; invoke(t103667, NM(1848), SITE(68288), t103668, uint32_t(3)); }); })}; invoke(t103665, NM(349), SITE(68289), t103666, uint32_t(4)); }); });
(void)({ const Value t103669 = self; ({ const Value t103670[] = {TX(6152), Value((num(r4_53030) * 0.32)), Value((num(px3_53028) - ((std::cos(num(a2_53031)) * num(r4_53030)) * 0.7))), Value((num(py2_53029) - ((std::sin(num(a2_53031)) * num(r4_53030)) * 0.7))), add(px3_53028, Value(((std::cos(num(a2_53031)) * num(r4_53030)) * 0.7))), add(py2_53029, Value(((std::sin(num(a2_53031)) * num(r4_53030)) * 0.7)))}; invoke(t103669, NM(49), SITE(68290), t103670, uint32_t(6)); }); });
return undefined;
}
// ring 4945
Value w7431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53216 = c[0]; Value py2_53217 = c[1]; Value r4_53218 = c[2]; Value w_53219 = c[3]; Value c2_53220 = c[4]; Value t104016 = c[5]; if (t104016.undef()) t104016 = Value(0.0); Value a2_53221 = t104016; Value t104017 = c[6]; if (t104017.undef()) t104017 = Value(G.TAU2_135); Value b_53222 = t104017; 
if ((equal(Value(kindOf(c2_53220)), TX(495)) && (less(get(({ const Value t104018[] = {c2_53220}; call(G.hue_149, undefined, t104018, uint32_t(1)); }), NM(103), SITE(68526)), Value(0.4), 1) || (((num(b_53222) - num(a2_53221)) < 6.2) && less(get(({ const Value t104019[] = {c2_53220}; call(G.hue_149, undefined, t104019, uint32_t(1)); }), NM(117), SITE(68527)), Value(0.4), 1))))) {
(void)({ const Value t104020[] = {px3_53216, py2_53217, r4_53218, w_53219, c2_53220, a2_53221, b_53222}; call(superGet(HOMECLASS, NM(48), false, self), self, t104020, uint32_t(7)); });
}
return undefined;
}
// back 5850
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value p_53603 = c[0]; Value S44_53604 = c[1]; 
Value x_53605 = get(p_53603, NM(7), SITE(69403));
Box* s2_53606 = box(Value(9.0));
Value edge8_53608 = Value(array());

(void)f7514((-108.0), (-92.0), 104.0, (-96.0), 14.0, edge8_53608, s2_53606);
(void)f7514(104.0, (-96.0), 111.0, 88.0, 13.0, edge8_53608, s2_53606);
(void)f7514(111.0, 88.0, (-104.0), 95.0, 15.0, edge8_53608, s2_53606);
(void)f7514((-104.0), 95.0, (-108.0), (-92.0), 12.0, edge8_53608, s2_53606);
(void)({ const Value t105405 = p_53603; ({ const Value t105406[] = {({ const Value t105407 = edge8_53608; ({ const Value t105408[] = {Value(function(w7515, "", 2, {}, 2))}; invoke(t105407, NM(16), SITE(69404), t105408, uint32_t(1)); }); }), Value(0.0), TX(6423)}; invoke(t105405, NM(509), SITE(69405), t105406, uint32_t(3)); }); });
(void)({ const Value t105409 = p_53603; ({ const Value t105410[] = {edge8_53608, Value(0.0), TX(6424)}; invoke(t105409, NM(509), SITE(69406), t105410, uint32_t(3)); }); });
(void)({ const Value t105411 = x_53605; invoke(t105411, NM(35), SITE(69407), nullptr, uint32_t(0)); });
(void)({ const Value t105412 = x_53605; invoke(t105412, NM(121), SITE(69408), nullptr, uint32_t(0)); });
{ double i_53620 = (-100.0);
for (; (i_53620 < 100.0); (void)(i_53620 = (i_53620 + 7.0))) {
(void)({ const Value t105414 = p_53603; ({ const Value t105415[] = {TX(6425), Value(1.6), Value((-115.0)), Value(i_53620), Value(115.0), Value((i_53620 + 2.0))}; invoke(t105414, NM(49), SITE(69409), t105415, uint32_t(6)); }); });
} }
(void)({ const Value t105416 = p_53603; ({ const Value t105417[] = {Value((-60.0)), Value(60.0), Value(90.0), Value(34.0), Value(0.0), TX(6426)}; invoke(t105416, NM(488), SITE(69410), t105417, uint32_t(6)); }); });
(void)({ const Value t105418 = x_53605; invoke(t105418, NM(40), SITE(69411), nullptr, uint32_t(0)); });
for (Walk t105419(listed({listed({Value((-96.0)), Value((-82.0)), Value((-0.7))}), listed({Value(96.0), Value((-84.0)), Value(0.75)})})); t105419.next();) { const Value t105420 = listOf(t105419.now()); Value a2_53621 = element(t105420, 0.0); Value b_53622 = element(t105420, 1.0); Value r4_53623 = element(t105420, 2.0);
{
(void)({ const Value t105421 = x_53605; invoke(t105421, NM(35), SITE(69412), nullptr, uint32_t(0)); });
(void)({ const Value t105422 = x_53605; ({ const Value t105423[] = {a2_53621, b_53622}; invoke(t105422, NM(187), SITE(69413), t105423, uint32_t(2)); }); });
(void)({ const Value t105424 = x_53605; ({ const Value t105425[] = {r4_53623}; invoke(t105424, NM(279), SITE(69414), t105425, uint32_t(1)); }); });
(void)({ const Value t105426 = p_53603; ({ const Value t105427[] = {Value((-22.0)), Value((-8.0)), Value(44.0), Value(16.0), Value(0.0), TX(6427), TX(6428), Value(0.8)}; invoke(t105426, NM(488), SITE(69415), t105427, uint32_t(8)); }); });
(void)({ const Value t105428 = x_53605; invoke(t105428, NM(40), SITE(69416), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105429 = TX(225); set(x_53605, NM(325), t105429, SITE(69417)); t105429; });
(void)({ const Value t105430 = p_53603; ({ const Value t105431[] = {Value((-2.0)), Value((-8.0)), Value(77.0), Value(2.0), TX(4170), ({ const Value t105432 = p_53603; ({ const Value t105433[] = {S44_53604, Value(0.0)}; invoke(t105432, NM(1510), SITE(69418), t105433, uint32_t(2)); }); }), ({ const Value t105434 = p_53603; ({ const Value t105435[] = {S44_53604, get(S44_53604, NM(130), SITE(69419))}; invoke(t105434, NM(1510), SITE(69420), t105435, uint32_t(2)); }); })}; invoke(t105430, NM(48), SITE(69421), t105431, uint32_t(7)); }); });
(void)({ const Value t105436 = TX(241); set(x_53605, NM(325), t105436, SITE(69422)); t105436; });
(void)({ const Value t105437 = p_53603; ({ const Value t105438[] = {S44_53604, Value(76.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(3.6), Value(2.4), Value(0.0)}), listed({TX(6429), TX(6429), Value(0.0)}), TX(6430)})}; invoke(t105437, NM(2748), SITE(69423), t105438, uint32_t(3)); }); });
(void)({ const Value t105439 = p_53603; ({ const Value t105440[] = {S44_53604, Value(53.0), Value(17.0), TX(6429), made(SHAPE(1298), {made(SHAPE(1367), {Value(0.62), Value(0.13), Value(0.9), TX(225), Value(0.07)}), TX(6430)})}; invoke(t105439, NM(2749), SITE(69424), t105440, uint32_t(5)); }); });
(void)({ const Value t105441 = TX(6430); set(x_53605, NM(289), t105441, SITE(69425)); t105441; });
(void)({ const double t105442 = 2.4; set(x_53605, NM(290), Value(t105442), SITE(69426)); t105442; });
(void)({ const Value t105443 = x_53605; invoke(t105443, NM(119), SITE(69427), nullptr, uint32_t(0)); });
Value A3_53610 = ({ const Value t105444 = p_53603; ({ const Value t105445[] = {S44_53604, get(S44_53604, NM(24), SITE(69428))}; invoke(t105444, NM(1510), SITE(69429), t105445, uint32_t(2)); }); }); Value Z7_53611 = ({ const Value t105446 = p_53603; ({ const Value t105447[] = {S44_53604, get(S44_53604, NM(130), SITE(69430))}; invoke(t105446, NM(1510), SITE(69431), t105447, uint32_t(2)); }); });
{ double i_53624 = 0.0;
for (; (i_53624 <= 22.0); (i_53624 = (i_53624 + 1.0))) {
{
Value q2_53625 = ({ const Value t105449[] = {A3_53610, Z7_53611, Value((i_53624 / 22.0))}; call(G.mix_138, undefined, t105449, uint32_t(3)); }); double k_53626 = (truthy(double(i32(i_53624) & i32(1.0))) ? 88.0 : 78.0);
(void)({ const Value t105450 = x_53605; ({ const Value t105451[] = {Value(((-2.0) + (std::cos(num(q2_53625)) * k_53626))), Value(((-8.0) + (std::sin(num(q2_53625)) * k_53626)))}; invoke(t105450, NM(276), SITE(69432), t105451, uint32_t(2)); }); });
}
} }
(void)({ const Value t105452 = x_53605; invoke(t105452, NM(291), SITE(69433), nullptr, uint32_t(0)); });
(void)({ const Value t105453 = p_53603; ({ const Value t105454[] = {add(TX(6431), get(S44_53604, NM(2750), SITE(69434))), Value((-2.0)), Value(34.0), Value(10.5), TX(6432), made(SHAPE(1345), {TX(4928), Value(700.0), Value(62.0)})}; invoke(t105453, NM(39), SITE(69435), t105454, uint32_t(6)); }); });
for (Walk t105455(listed({listed({Value((-44.0)), Value(72.0), Value(40.0), Value(40.0), Value((-0.05)), TX(6433)}), listed({Value(28.0), Value(73.0), Value(78.0), Value(38.0), Value(0.035), TX(6434)})})); t105455.next();) { const Value t105456 = listOf(t105455.now()); Value a2_53627 = element(t105456, 0.0); Value b_53628 = element(t105456, 1.0); Value w_53629 = element(t105456, 2.0); Value h4_53630 = element(t105456, 3.0); Value r4_53631 = element(t105456, 4.0); Value c2_53632 = element(t105456, 5.0);
{
(void)({ const Value t105457 = x_53605; invoke(t105457, NM(35), SITE(69436), nullptr, uint32_t(0)); });
(void)({ const Value t105458 = x_53605; ({ const Value t105459[] = {a2_53627, b_53628}; invoke(t105458, NM(187), SITE(69437), t105459, uint32_t(2)); }); });
(void)({ const Value t105460 = x_53605; ({ const Value t105461[] = {r4_53631}; invoke(t105460, NM(279), SITE(69438), t105461, uint32_t(1)); }); });
(void)({ const Value t105462 = p_53603; ({ const Value t105463[] = {Value((((-num(w_53629)) / 2.0) + 1.5)), Value((((-num(h4_53630)) / 2.0) + 2.5)), w_53629, h4_53630, Value(0.0), TX(6435)}; invoke(t105462, NM(488), SITE(69439), t105463, uint32_t(6)); }); });
(void)({ const Value t105464 = p_53603; ({ const Value t105465[] = {Value(((-num(w_53629)) / 2.0)), Value(((-num(h4_53630)) / 2.0)), w_53629, h4_53630, Value(0.0), c2_53632}; invoke(t105464, NM(488), SITE(69440), t105465, uint32_t(6)); }); });
(void)({ const Value t105466 = x_53605; invoke(t105466, NM(40), SITE(69441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105467 = p_53603; ({ const Value t105468[] = {TX(6436), Value(2.0), Value(111.0), Value((-60.0)), Value(96.0), Value((-52.0)), Value(88.0), Value((-62.0)), Value(82.0), Value((-66.0))}; invoke(t105467, NM(49), SITE(69442), t105468, uint32_t(10)); }); });
(void)({ const Value t105469 = p_53603; ({ const Value t105470[] = {Value(76.0), Value((-73.0)), Value(8.0), Value(11.0), Value(1.0), TX(6436)}; invoke(t105469, NM(488), SITE(69443), t105470, uint32_t(6)); }); });
return undefined;
}
// pos 6244
Value w7545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53795 = c[0]; Value r4_53796 = c[1]; 
Value f3_53797 = ({ const Value t105972[] = {Value((num(r4_53796) / num(get(S44_53795, NM(130), SITE(69766)))))}; call(G.clamp2_136, undefined, t105972, uint32_t(1)); });
return listed({add(({ const Value t105973 = self; ({ const Value t105974[] = {f3_53797}; invoke(t105973, NM(481), SITE(69767), t105974, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t105975 = self; ({ const Value t105976[] = {f3_53797}; invoke(t105975, NM(485), SITE(69768), t105976, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 6399
Value w7560(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53855 = c.fn->held_()[0]; const Value S44_53856 = c.fn->held_()[1];  Value i_53861 = c[0]; Value f3_53862 = c[1]; 
return ({ const Value t106225 = self; ({ const Value t106226[] = {p_53855, f3_53862, (({ double t106227 = (num(f3_53862) * num(get(S44_53856, NM(130), SITE(69926)))); less(Value(t106227), get(S44_53856, NM(24), SITE(69927)), 3); }) ? TX(6567) : TX(6568))}; invoke(t106225, NM(1734), SITE(69928), t106226, uint32_t(3)); }); });
}
// live 6477
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53910 = c[0]; Value S44_53911 = c[1]; Value D11_53912 = c[2]; Value v_53913 = c[3]; 
Value x_53914 = get(p_53910, NM(7), SITE(69985));
if (truthy(get(v_53913, NM(220), SITE(69986)))) {
{
(void)({ const double t106321 = Jmod(num(({ Value t106320 = ({ const Value t106317 = get(D11_53912, NM(753), SITE(69987)); truthy(t106317) ? t106317 : Value(0.0); }); add(t106320, Value(({ Value t106319 = ({ const Value t106318[] = {Value((num(get(v_53913, NM(1992), SITE(69988))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t106318, uint32_t(3)); }); (num(t106319) * num(get(v_53913, NM(2648), SITE(69989)))); }))); })), 1.0); set(D11_53912, NM(753), Value(t106321), SITE(69990)); t106321; });
{ double i_53916 = 0.0;
for (; (i_53916 < 4.0); (i_53916 = (i_53916 + 1.0))) {
{
double f3_53917 = Jpow((num(({ double t106323 = i_53916; add(Value(t106323), get(D11_53912, NM(753), SITE(69991))); })) / 4.0), 2.0); double y_53918 = ((-32.0) + (122.0 * f3_53917)); double h4_53919 = (2.0 + (15.0 * f3_53917));
(void)({ const Value t106324 = p_53910; ({ const Value t106325[] = {Value(((-0.6) - (2.0 * f3_53917))), Value(y_53918), Value((1.2 + (4.0 * f3_53917))), Value(Jmin(h4_53919, (89.0 - y_53918))), TX(6585)}; invoke(t106324, NM(120), SITE(69992), t106325, uint32_t(5)); }); });
}
} }
(void)({ const Value t106326 = p_53910; ({ const Value t106327[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106326, NM(509), SITE(69993), t106327, uint32_t(5)); }); });
(void)({ const Value t106328 = p_53910; ({ const Value t106329[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106328, NM(49), SITE(69994), t106329, uint32_t(6)); }); });
for (Walk t106330(listed({Value((-1.0)), Value(1.0)})); t106330.next();) { Value m3_53920 = t106330.now();
{
(void)({ const Value t106331 = p_53910; ({ const Value t106332[] = {Value(((num(m3_53920) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53913, NM(174), SITE(69995)), NM(392), SITE(69996)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106331, NM(120), SITE(69997), t106332, uint32_t(5)); }); });
(void)({ const Value t106333 = p_53910; ({ const Value t106334[] = {Value(((num(m3_53920) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106333, NM(120), SITE(69998), t106334, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106335[] = {Value(26.0), Value(function(w7575, "", 2, {v_53913, S44_53911, p_53910, self}, 2))}; call(G.rowOf_175, undefined, t106335, uint32_t(2)); });
Value b_53915 = (truthy(get(v_53913, NM(72), SITE(70001))) ? Value(1.0) : (truthy(get(v_53913, NM(220), SITE(70000))) ? ({ const Value t106336[] = {({ const Value t106337[] = {get(v_53913, NM(174), SITE(69999)), D11_53912}; call(G.press_158, undefined, t106337, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106336, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106338[] = {Value(14.0), Value(function(w7576, "", 2, {b_53915, p_53910, self}, 2))}; call(G.rowOf_175, undefined, t106338, uint32_t(2)); });
(void)({ const Value t106339 = p_53910; ({ const Value t106340[] = {get(v_53913, NM(2775), SITE(70002)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(4.0), Value(60.0)})}; invoke(t106339, NM(2754), SITE(70003), t106340, uint32_t(7)); }); });
(void)({ const Value t106341 = p_53910; ({ const Value t106342[] = {get(v_53913, NM(1119), SITE(70004)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1302), {Value(3.0), Value(58.0)})}; invoke(t106341, NM(2754), SITE(70005), t106342, uint32_t(7)); }); });
(void)({ const Value t106343 = p_53910; ({ const Value t106344[] = {get(v_53913, NM(2755), SITE(70006)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1301), {Value(26.0)})}; invoke(t106343, NM(39), SITE(70007), t106344, uint32_t(6)); }); });
(void)({ const Value t106345 = p_53910; ({ const Value t106346[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106345, NM(488), SITE(70008), t106346, uint32_t(8)); }); });
(void)({ const Value t106347 = p_53910; ({ const Value t106348[] = {get(v_53913, NM(38), SITE(70009)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106349 = v_53913; ({ const Value t106350[] = {TX(6587), TX(6590)}; invoke(t106349, NM(190), SITE(70010), t106350, uint32_t(2)); }); }), TX(6584), made(SHAPE(1301), {Value(28.0)})}; invoke(t106347, NM(2754), SITE(70011), t106348, uint32_t(7)); }); });
return undefined;
}
// large 7996
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value i_54648 = c[0]; 
Value q2_54649 = ({ const Value t108070 = G.mains_226; ({ const Value t108071[] = {i_54648}; invoke(t108070, NM(75), SITE(71570), t108071, uint32_t(1)); }); });
if (!truthy(q2_54649)) {
(void)({ const Value t108072 = G.mains_226; ({ const Value t108073[] = {i_54648, (q2_54649 = ({ const Value t108077 = ({ const Value t108075 = ({ const Value t108074[] = {i_54648}; call(G.norm_225, undefined, t108074, uint32_t(1)); }); ({ const Value t108076[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t108075, NM(70), SITE(71571), t108076, uint32_t(1)); }); }); ({ const Value t108078[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t108077, NM(16), SITE(71572), t108078, uint32_t(1)); }); }))}; invoke(t108072, NM(76), SITE(71573), t108073, uint32_t(2)); }); });
}
return q2_54649;
}
// function 8243
Value w7772(const Call& c) { (void)c;     Value c2_54806 = c[0]; 
return listed({get(c2_54806, NM(7), SITE(71980)), get(c2_54806, NM(485), SITE(71981)), get(c2_54806, NM(61), SITE(71982)), ({ const Value t108474 = ({ const Value t108473 = get(c2_54806, NM(126), SITE(71983)); truthy(t108473) ? t108473 : ({ Value t108471; t108471 = ({ const Value t108472 = get(c2_54806, NM(2795), SITE(71984)); if (t108472.none()) goto L108470; element(t108472, 0.0); }); L108470: t108471; }); }); truthy(t108474) ? t108474 : get(c2_54806, NM(190), SITE(71985)); })});
}
// function 10649
Value w7996(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55955 = c.fn->held_()[0]; const Value l_55957 = c.fn->held_()[1];  Value q2_55958 = c[0]; 
return Value((!equal(q2_55958, o_55955) && equal(({ const Value t110987[] = {q2_55958}; call(G.carried_394, undefined, t110987, uint32_t(1)); }), l_55957)));
}
// rear 11240
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56250 = c[0]; 
Value d_56251 = ({ const Value t111458[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111458, uint32_t(4)); });
(void)({ const Value t111459 = P15_56250; ({ const Value t111460[] = {d_56251, TX(120)}; invoke(t111459, NM(116), SITE(74167), t111460, uint32_t(2)); }); });
(void)({ const Value t111461[] = {P15_56250, d_56251, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111461, uint32_t(4)); });
(void)({ const Value t111462 = P15_56250; ({ const Value t111463[] = {({ const Value t111464[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111464, uint32_t(4)); }), G.GOLD__426}; invoke(t111462, NM(116), SITE(74168), t111463, uint32_t(2)); }); });
(void)({ const Value t111465 = P15_56250; ({ const Value t111466[] = {({ const Value t111467[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111467, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111465, NM(116), SITE(74169), t111466, uint32_t(3)); }); });
{ double x_56252 = (-42.0);
for (; (x_56252 < 46.0); (void)(x_56252 = (x_56252 + 12.0))) {
{
(void)({ const Value t111469 = P15_56250; ({ const Value t111470[] = {({ const Value t111471[] = {Value(x_56252), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111471, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111469, NM(117), SITE(74170), t111470, uint32_t(4)); }); });
}
} }
(void)({ const Value t111472 = P15_56250; ({ const Value t111473[] = {({ const Value t111474[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111474, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111472, NM(117), SITE(74171), t111473, uint32_t(4)); }); });
(void)({ const Value t111475[] = {P15_56250, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111475, uint32_t(5)); });
(void)({ const Value t111476 = P15_56250; ({ const Value t111477[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111476, NM(136), SITE(74172), t111477, uint32_t(4)); }); });
return undefined;
}
// face 11985
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56443 = c[0]; 
if (equal(get(get(P15_56443, NM(171), SITE(74348)), NM(829), SITE(74349)), TX(733))) {
(void)({ const Value t112101[] = {P15_56443, G.PATROL_484}; call(G.livery_478, undefined, t112101, uint32_t(2)); });
}
return undefined;
}
// nose 13284
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56673 = c[0]; 
(void)f97(P15_56673, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113638 = P15_56673; ({ const Value t113639[] = {TX(143), TX(7065)}; invoke(t113638, NM(133), SITE(74790), t113639, uint32_t(2)); }); });
(void)({ const Value t113640[] = {P15_56673, ({ const Value t113641[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113641, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113640, uint32_t(4)); });
(void)({ const Value t113642[] = {P15_56673, ({ const Value t113643[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113643, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113642, uint32_t(4)); });
(void)({ const Value t113644[] = {P15_56673, Value(51.0)}; call(G.keip_516, undefined, t113644, uint32_t(2)); });
(void)({ const Value t113645 = P15_56673; ({ const Value t113646[] = {({ const Value t113647[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113647, uint32_t(4)); }), TX(70)}; invoke(t113645, NM(129), SITE(74791), t113646, uint32_t(2)); }); });
(void)f107(P15_56673, 57.0, 37.0, 2.8);
return undefined;
}
// first 14673
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56931 = c[0]; Value back6_56932 = c[1]; 
if (!truthy(back6_56932)) {
(void)f138(P15_56931, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56931, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114910 = P15_56931; ({ const Value t114911[] = {({ const Value t114912[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114912, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114910, NM(116), SITE(75171), t114911, uint32_t(2)); }); });
(void)({ const Value t114913 = P15_56931; ({ const Value t114914[] = {({ const Value t114915[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114915, uint32_t(4)); }), TX(119)}; invoke(t114913, NM(129), SITE(75172), t114914, uint32_t(2)); }); });
(void)({ const Value t114916 = P15_56931; ({ const Value t114917[] = {({ const Value t114918[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114918, uint32_t(5)); }), TX(119)}; invoke(t114916, NM(116), SITE(75173), t114917, uint32_t(2)); }); });
(void)({ const Value t114919 = P15_56931; ({ const Value t114920[] = {({ const Value t114921[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114921, uint32_t(5)); }), TX(149)}; invoke(t114919, NM(116), SITE(75174), t114920, uint32_t(2)); }); });
(void)({ const Value t114922 = P15_56931; ({ const Value t114923[] = {({ const Value t114924[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114924, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114922, NM(127), SITE(75175), t114923, uint32_t(4)); }); });
return undefined;
}
// first 15736
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57152 = c[0]; 
(void)({ const Value t116227[] = {P15_57152, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_562, undefined, t116227, uint32_t(4)); });
Value d_57153 = ({ const Value t116228[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx3_445, undefined, t116228, uint32_t(5)); });
(void)({ const Value t116229 = P15_57152; ({ const Value t116230[] = {d_57153, TX(129)}; invoke(t116229, NM(116), SITE(75664), t116230, uint32_t(2)); }); });
(void)({ const Value t116231 = P15_57152; ({ const Value t116232[] = {d_57153, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116231, NM(127), SITE(75665), t116232, uint32_t(4)); }); });
(void)({ const Value t116233 = P15_57152; ({ const Value t116234[] = {d_57153, Value(0.6), TX(70), Value(0.7)}; invoke(t116233, NM(117), SITE(75666), t116234, uint32_t(4)); }); });
(void)({ const Value t116235 = P15_57152; ({ const Value t116236[] = {({ const Value t116237[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx3_445, undefined, t116237, uint32_t(4)); }), TX(152)}; invoke(t116235, NM(129), SITE(75667), t116236, uint32_t(2)); }); });
(void)({ const Value t116238 = P15_57152; ({ const Value t116239[] = {({ const Value t116240[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov3_446, undefined, t116240, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t116238, NM(129), SITE(75668), t116239, uint32_t(3)); }); });
return undefined;
}
// nose 16072
Value w8442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57212 = c[0]; 
(void)({ const Value t116623[] = {P15_57212, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_569, undefined, t116623, uint32_t(5)); });
(void)({ const Value t116624[] = {P15_57212, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_566, undefined, t116624, uint32_t(5)); });
return undefined;
}
// dash 16408
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57300 = c[0]; 
(void)({ const Value t117068 = P15_57300; ({ const Value t117069[] = {({ const Value t117070[] = {TX(7331)}; call(G.s_576, undefined, t117070, uint32_t(1)); }), TX(119)}; invoke(t117068, NM(116), SITE(75928), t117069, uint32_t(2)); }); });
(void)({ const Value t117071 = P15_57300; ({ const Value t117072[] = {({ const Value t117073[] = {TX(7332)}; call(G.s_576, undefined, t117073, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t117071, NM(127), SITE(75929), t117072, uint32_t(4)); }); });
(void)({ const Value t117074 = P15_57300; ({ const Value t117075[] = {({ const Value t117076[] = {TX(7333)}; call(G.s_576, undefined, t117076, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t117074, NM(116), SITE(75930), t117075, uint32_t(2)); }); });
(void)({ const Value t117077 = P15_57300; ({ const Value t117078[] = {({ const Value t117079[] = {TX(7333)}; call(G.s_576, undefined, t117079, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t117077, NM(127), SITE(75931), t117078, uint32_t(4)); }); });
(void)({ const Value t117080 = P15_57300; ({ const Value t117081[] = {({ const Value t117082[] = {TX(7334)}; call(G.s_576, undefined, t117082, uint32_t(1)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t117080, NM(117), SITE(75932), t117081, uint32_t(4)); }); });
(void)({ const Value t117083 = P15_57300; ({ const Value t117084[] = {({ const Value t117085[] = {TX(7335)}; call(G.s_576, undefined, t117085, uint32_t(1)); }), TX(152)}; invoke(t117083, NM(116), SITE(75933), t117084, uint32_t(2)); }); });
for (Walk t117086(listed({Value(28.6), Value(51.8)})); t117086.next();) { Value a2_57302 = t117086.now();
{
(void)({ const Value t117087 = P15_57300; ({ const Value t117088[] = {({ const Value t117089[] = {glue({a2_57302, TX(7336), add(a2_57302, Value(21.8)), TX(7336), add(a2_57302, Value(21.2)), TX(7337), add(a2_57302, Value(1.0)), TX(7338)})}; call(G.s_576, undefined, t117089, uint32_t(1)); }), TX(70)}; invoke(t117087, NM(116), SITE(75934), t117088, uint32_t(2)); }); });
{ double y_57303 = (-34.2);
for (; (y_57303 > (-41.0)); (void)(y_57303 = (y_57303 - 2.0))) {
(void)({ const Value t117091 = P15_57300; ({ const Value t117092[] = {glue({TX(89), add(a2_57302, Value(0.8)), TX(1), Value(y_57303), TX(69), add(a2_57302, Value(21.0)), TX(1), Value(y_57303)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117091, NM(117), SITE(75935), t117092, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t117093 = P15_57300; ({ const Value t117094[] = {({ const Value t117095[] = {TX(7339)}; call(G.s_576, undefined, t117095, uint32_t(1)); }), TX(70)}; invoke(t117093, NM(116), SITE(75936), t117094, uint32_t(2)); }); });
(void)({ const Value t117096 = P15_57300; ({ const Value t117097[] = {({ const Value t117098[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box3_580, undefined, t117098, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t117096, NM(116), SITE(75937), t117097, uint32_t(2)); }); });
(void)({ const Value t117099 = P15_57300; ({ const Value t117100[] = {({ const Value t117101[] = {TX(7340)}; call(G.s_576, undefined, t117101, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t117099, NM(116), SITE(75938), t117100, uint32_t(2)); }); });
(void)({ const Value t117102 = P15_57300; ({ const Value t117103[] = {({ const Value t117104[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring_579, undefined, t117104, uint32_t(3)); }), TX(152)}; invoke(t117102, NM(116), SITE(75939), t117103, uint32_t(2)); }); });
(void)({ const Value t117105 = P15_57300; ({ const Value t117106[] = {({ const Value t117107[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring_579, undefined, t117107, uint32_t(3)); }), TX(70)}; invoke(t117105, NM(116), SITE(75940), t117106, uint32_t(2)); }); });
for (Walk t117108(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t117108.next();) { Value y_57304 = t117108.now();
(void)({ const Value t117109 = P15_57300; ({ const Value t117110[] = {glue({TX(89), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_57304, Value(34.0))), 2.0))))), TX(1), y_57304, TX(7341), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_57304, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t117109, NM(117), SITE(75941), t117110, uint32_t(4)); }); });
}
Value F6_57301 = ({ const Value t117111[] = {TX(7342)}; call(G.m_577, undefined, t117111, uint32_t(1)); });
(void)({ const Value t117112 = P15_57300; ({ const Value t117113[] = {F6_57301, TX(119)}; invoke(t117112, NM(116), SITE(75942), t117113, uint32_t(2)); }); });
(void)({ const Value t117114 = P15_57300; ({ const Value t117115[] = {F6_57301, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t117114, NM(127), SITE(75943), t117115, uint32_t(4)); }); });
(void)({ const Value t117116 = P15_57300; ({ const Value t117117[] = {F6_57301, Value(0.4), TX(70), Value(0.6)}; invoke(t117116, NM(117), SITE(75944), t117117, uint32_t(4)); }); });
(void)({ const Value t117118 = P15_57300; ({ const Value t117119[] = {({ const Value t117120[] = {TX(7343)}; call(G.s_576, undefined, t117120, uint32_t(1)); }), TX(70)}; invoke(t117118, NM(129), SITE(75945), t117119, uint32_t(2)); }); });
(void)({ const Value t117121 = P15_57300; ({ const Value t117122[] = {({ const Value t117123[] = {TX(7344)}; call(G.s_576, undefined, t117123, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t117121, NM(116), SITE(75946), t117122, uint32_t(2)); }); });
(void)({ const Value t117124 = P15_57300; ({ const Value t117125[] = {({ const Value t117126[] = {TX(7345)}; call(G.s_576, undefined, t117126, uint32_t(1)); }), TX(70)}; invoke(t117124, NM(116), SITE(75947), t117125, uint32_t(2)); }); });
(void)({ const Value t117127 = P15_57300; ({ const Value t117128[] = {({ const Value t117129[] = {TX(7346)}; call(G.s_576, undefined, t117129, uint32_t(1)); }), TX(70)}; invoke(t117127, NM(116), SITE(75948), t117128, uint32_t(2)); }); });
(void)({ const Value t117130 = P15_57300; ({ const Value t117131[] = {({ const Value t117132[] = {TX(7347)}; call(G.s_576, undefined, t117132, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117130, NM(116), SITE(75949), t117131, uint32_t(2)); }); });
return undefined;
}
// dash 16569
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57333 = c[0]; 
(void)({ const Value t117402 = P15_57333; ({ const Value t117403[] = {({ const Value t117404[] = {TX(7411)}; call(G.s_576, undefined, t117404, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117402, NM(116), SITE(76040), t117403, uint32_t(2)); }); });
(void)({ const Value t117405 = P15_57333; ({ const Value t117406[] = {({ const Value t117407[] = {TX(7412)}; call(G.s_576, undefined, t117407, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117405, NM(127), SITE(76041), t117406, uint32_t(4)); }); });
(void)({ const Value t117408 = P15_57333; ({ const Value t117409[] = {({ const Value t117410[] = {TX(7413)}; call(G.s_576, undefined, t117410, uint32_t(1)); }), TX(152)}; invoke(t117408, NM(116), SITE(76042), t117409, uint32_t(2)); }); });
(void)({ const Value t117411 = P15_57333; ({ const Value t117412[] = {({ const Value t117413[] = {TX(7413)}; call(G.s_576, undefined, t117413, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117411, NM(127), SITE(76043), t117412, uint32_t(4)); }); });
(void)({ const Value t117414 = P15_57333; ({ const Value t117415[] = {({ const Value t117416[] = {TX(7414)}; call(G.s_576, undefined, t117416, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117414, NM(117), SITE(76044), t117415, uint32_t(4)); }); });
(void)({ const Value t117417 = P15_57333; ({ const Value t117418[] = {({ const Value t117419[] = {TX(7415)}; call(G.s_576, undefined, t117419, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117417, NM(117), SITE(76045), t117418, uint32_t(4)); }); });
(void)({ const Value t117420 = P15_57333; ({ const Value t117421[] = {({ const Value t117422[] = {TX(7416)}; call(G.s_576, undefined, t117422, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117420, NM(116), SITE(76046), t117421, uint32_t(2)); }); });
(void)({ const Value t117423 = P15_57333; ({ const Value t117424[] = {({ const Value t117425[] = {TX(7417)}; call(G.s_576, undefined, t117425, uint32_t(1)); }), TX(70)}; invoke(t117423, NM(116), SITE(76047), t117424, uint32_t(2)); }); });
{ double y_57335 = (-23.4);
for (; (y_57335 > (-36.0)); (void)(y_57335 = (y_57335 - 2.1))) {
(void)({ const Value t117427 = P15_57333; ({ const Value t117428[] = {glue({TX(7418), Value(y_57335), TX(69), Value((45.0 + (((-23.0) - y_57335) * 0.24))), TX(1), Value((y_57335 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117427, NM(117), SITE(76048), t117428, uint32_t(4)); }); });
} }
(void)({ const Value t117429 = P15_57333; ({ const Value t117430[] = {({ const Value t117431[] = {TX(7419)}; call(G.s_576, undefined, t117431, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117429, NM(116), SITE(76049), t117430, uint32_t(2)); }); });
(void)({ const Value t117432 = P15_57333; ({ const Value t117433[] = {({ const Value t117434[] = {TX(7420)}; call(G.s_576, undefined, t117434, uint32_t(1)); }), TX(70)}; invoke(t117432, NM(116), SITE(76050), t117433, uint32_t(2)); }); });
{ double q2_57336 = 0.0;
for (; (q2_57336 < 4.0); (q2_57336 = (q2_57336 + 1.0))) {
(void)({ const Value t117436 = P15_57333; ({ const Value t117437[] = {glue({TX(89), Value((69.8 - (q2_57336 * 0.7))), TX(1), Value(((-40.0) - (q2_57336 * 1.9))), TX(69), Value((76.0 - (q2_57336 * 1.5))), TX(1), Value(((-40.4) - (q2_57336 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117436, NM(117), SITE(76051), t117437, uint32_t(4)); }); });
} }
(void)({ const Value t117438 = P15_57333; ({ const Value t117439[] = {({ const Value t117440[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117440, uint32_t(3)); }), TX(70)}; invoke(t117438, NM(116), SITE(76052), t117439, uint32_t(2)); }); });
(void)({ const Value t117441 = P15_57333; ({ const Value t117442[] = {({ const Value t117443[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117443, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117441, NM(117), SITE(76053), t117442, uint32_t(4)); }); });
(void)({ const Value t117444 = P15_57333; ({ const Value t117445[] = {({ const Value t117446[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117446, uint32_t(3)); }), TX(70)}; invoke(t117444, NM(116), SITE(76054), t117445, uint32_t(2)); }); });
Value H7_57334 = ({ const Value t117447[] = {TX(7421)}; call(G.m_577, undefined, t117447, uint32_t(1)); });
(void)({ const Value t117448 = P15_57333; ({ const Value t117449[] = {H7_57334, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117448, NM(116), SITE(76055), t117449, uint32_t(2)); }); });
(void)({ const Value t117450 = P15_57333; ({ const Value t117451[] = {({ const Value t117452[] = {TX(7422)}; call(G.s_576, undefined, t117452, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117450, NM(117), SITE(76056), t117451, uint32_t(4)); }); });
(void)({ const Value t117453 = P15_57333; ({ const Value t117454[] = {({ const Value t117455[] = {TX(7423)}; call(G.s_576, undefined, t117455, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117453, NM(128), SITE(76057), t117454, uint32_t(4)); }); });
(void)({ const Value t117456 = P15_57333; ({ const Value t117457[] = {({ const Value t117458[] = {TX(7424)}; call(G.s_576, undefined, t117458, uint32_t(1)); }), TX(70)}; invoke(t117456, NM(129), SITE(76058), t117457, uint32_t(2)); }); });
(void)({ const Value t117459 = P15_57333; ({ const Value t117460[] = {({ const Value t117461[] = {TX(7425)}; call(G.s_576, undefined, t117461, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117459, NM(129), SITE(76059), t117460, uint32_t(2)); }); });
(void)({ const Value t117462 = P15_57333; ({ const Value t117463[] = {({ const Value t117464[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117464, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117462, NM(116), SITE(76060), t117463, uint32_t(2)); }); });
(void)({ const Value t117465 = P15_57333; ({ const Value t117466[] = {({ const Value t117467[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117467, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117465, NM(117), SITE(76061), t117466, uint32_t(4)); }); });
(void)({ const Value t117468 = P15_57333; ({ const Value t117469[] = {({ const Value t117470[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117470, uint32_t(3)); }), TX(70)}; invoke(t117468, NM(116), SITE(76062), t117469, uint32_t(2)); }); });
(void)({ const Value t117471 = P15_57333; ({ const Value t117472[] = {({ const Value t117473[] = {TX(7426)}; call(G.s_576, undefined, t117473, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117471, NM(116), SITE(76063), t117472, uint32_t(2)); }); });
(void)({ const Value t117474 = P15_57333; ({ const Value t117475[] = {({ const Value t117476[] = {TX(7427)}; call(G.s_576, undefined, t117476, uint32_t(1)); }), TX(70)}; invoke(t117474, NM(116), SITE(76064), t117475, uint32_t(2)); }); });
{ double y_57337 = (-27.0);
for (; (y_57337 > (-36.6)); (void)(y_57337 = (y_57337 - 2.1))) {
(void)({ const Value t117478 = P15_57333; ({ const Value t117479[] = {glue({TX(7428), Value(y_57337), TX(7429), Value((y_57337 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117478, NM(117), SITE(76065), t117479, uint32_t(4)); }); });
} }
(void)({ const Value t117480 = P15_57333; ({ const Value t117481[] = {({ const Value t117482[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117482, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117480, NM(116), SITE(76066), t117481, uint32_t(2)); }); });
(void)({ const Value t117483 = P15_57333; ({ const Value t117484[] = {({ const Value t117485[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117485, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117483, NM(117), SITE(76067), t117484, uint32_t(4)); }); });
for (Walk t117486(listed({Value((-42.6)), Value((-33.6))})); t117486.next();) { Value x_57338 = t117486.now();
{
(void)({ const Value t117487 = P15_57333; ({ const Value t117488[] = {({ const Value t117489[] = {x_57338, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117489, uint32_t(3)); }), TX(70)}; invoke(t117487, NM(116), SITE(76068), t117488, uint32_t(2)); }); });
(void)({ const Value t117490 = P15_57333; ({ const Value t117491[] = {({ const Value t117492[] = {x_57338, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117492, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117490, NM(117), SITE(76069), t117491, uint32_t(4)); }); });
}
}
(void)({ const Value t117493 = P15_57333; ({ const Value t117494[] = {({ const Value t117495[] = {TX(7430)}; call(G.s_576, undefined, t117495, uint32_t(1)); }), TX(70)}; invoke(t117493, NM(116), SITE(76070), t117494, uint32_t(2)); }); });
(void)({ const Value t117496 = P15_57333; ({ const Value t117497[] = {({ const Value t117498[] = {TX(7431)}; call(G.s_576, undefined, t117498, uint32_t(1)); }), TX(70)}; invoke(t117496, NM(116), SITE(76071), t117497, uint32_t(2)); }); });
(void)({ const Value t117499 = P15_57333; ({ const Value t117500[] = {({ const Value t117501[] = {TX(7432)}; call(G.s_576, undefined, t117501, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117499, NM(116), SITE(76072), t117500, uint32_t(2)); }); });
return undefined;
}
// moveTo 18503
Value w8538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57799 = c[0]; Value y_57800 = c[1]; 
(void)({ const Value t121219 = listed({listed({x_57799, y_57800})}); set(self, NM(780), t121219, SITE(77376)); t121219; });
(void)({ const Value t121220 = get(self, NM(292), SITE(77377)); ({ const Value t121221[] = {get(self, NM(780), SITE(77378))}; invoke(t121220, NM(2), SITE(77379), t121221, uint32_t(1)); }); });
return undefined;
}
// bezierCurveTo 18515
Value w8541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57807 = c[0]; Value b_57808 = c[1]; Value c2_57809 = c[2]; Value d_57810 = c[3]; Value x_57811 = c[4]; Value y_57812 = c[5]; 
const Value t121232 = listOf(get(self, NM(81), SITE(77388))); Value X_57813 = element(t121232, 0.0); Value Y_57814 = element(t121232, 1.0);
{ double e_57815 = 1.0;
for (; (e_57815 <= 16.0); (e_57815 = (e_57815 + 1.0))) {
{
double t_57816 = (e_57815 / 16.0); double u_57817 = (1.0 - t_57816);
(void)({ const Value t121234 = get(self, NM(780), SITE(77389)); ({ const Value t121235[] = {listed({Value(({ double t121238 = ({ double t121237 = ({ double t121236 = (((u_57817 * u_57817) * u_57817) * num(X_57813)); (t121236 + ((((3.0 * u_57817) * u_57817) * t_57816) * num(a2_57807))); }); (t121237 + ((((3.0 * u_57817) * t_57816) * t_57816) * num(c2_57809))); }); (t121238 + (((t_57816 * t_57816) * t_57816) * num(x_57811))); })), Value(({ double t121241 = ({ double t121240 = ({ double t121239 = (((u_57817 * u_57817) * u_57817) * num(Y_57814)); (t121239 + ((((3.0 * u_57817) * u_57817) * t_57816) * num(b_57808))); }); (t121240 + ((((3.0 * u_57817) * t_57816) * t_57816) * num(d_57810))); }); (t121241 + (((t_57816 * t_57816) * t_57816) * num(y_57812))); }))})}; invoke(t121234, NM(2), SITE(77390), t121235, uint32_t(1)); }); });
}
} }
return undefined;
}
// curve 25404
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58290 = c[0]; Value shut3_58291 = c[1]; 
Value n3_58292 = lengthOf(a2_58290, SITE(77946));

Value d_58296 = glue({TX(89), ({ const Value t122210[] = {element(element(a2_58290, 0.0), 0.0)}; call(G.R_733, undefined, t122210, uint32_t(1)); }), TX(1), ({ const Value t122211[] = {element(element(a2_58290, 0.0), 1.0)}; call(G.R_733, undefined, t122211, uint32_t(1)); })});
{ double i_58305 = 0.0;
for (; ({ double t122213 = i_58305; less(Value(t122213), (truthy(shut3_58291) ? n3_58292 : Value((num(n3_58292) - 1.0))), 0); }); (i_58305 = (i_58305 + 1.0))) {
{
Value p_58306 = f8707(Value(i_58305), shut3_58291, a2_58290, n3_58292); Value q2_58307 = f8707(Value((i_58305 + 1.0)), shut3_58291, a2_58290, n3_58292); double l_58308 = (f8708(p_58306, q2_58307) / 3.0); Value s2_58309 = f8709(Value(i_58305), shut3_58291, n3_58292, a2_58290); Value t_58310 = f8709(({ const double t122214 = Jmod((i_58305 + 1.0), num(n3_58292)); truthy(t122214) ? Value(t122214) : (truthy(shut3_58291) ? Value(0.0) : n3_58292); }), shut3_58291, n3_58292, a2_58290);
Value c2_58311 = (truthy(s2_58309) ? listed({({ Value t122215 = element(p_58306, 0.0); add(t122215, Value((num(element(s2_58309, 0.0)) * l_58308))); }), ({ Value t122216 = element(p_58306, 1.0); add(t122216, Value((num(element(s2_58309, 1.0)) * l_58308))); })}) : listed({({ Value t122218 = element(p_58306, 0.0); add(t122218, Value((({ Value t122217 = element(q2_58307, 0.0); (num(t122217) - num(element(p_58306, 0.0))); }) / 3.0))); }), ({ Value t122220 = element(p_58306, 1.0); add(t122220, Value((({ Value t122219 = element(q2_58307, 1.0); (num(t122219) - num(element(p_58306, 1.0))); }) / 3.0))); })})); Value e_58312 = (truthy(t_58310) ? listed({Value(({ Value t122221 = element(q2_58307, 0.0); (num(t122221) - (num(element(t_58310, 0.0)) * l_58308)); })), Value(({ Value t122222 = element(q2_58307, 1.0); (num(t122222) - (num(element(t_58310, 1.0)) * l_58308)); }))}) : listed({Value(({ Value t122224 = element(q2_58307, 0.0); (num(t122224) - (({ Value t122223 = element(q2_58307, 0.0); (num(t122223) - num(element(p_58306, 0.0))); }) / 3.0)); })), Value(({ Value t122226 = element(q2_58307, 1.0); (num(t122226) - (({ Value t122225 = element(q2_58307, 1.0); (num(t122225) - num(element(p_58306, 1.0))); }) / 3.0)); }))}));
(void)(d_58296 = ({ Value t122236 = d_58296; add(t122236, (truthy(({ const Value t122235 = element(p_58306, 2.0); !truthy(t122235) ? t122235 : element(q2_58307, 2.0); })) ? glue({TX(69), ({ const Value t122227[] = {element(q2_58307, 0.0)}; call(G.R_733, undefined, t122227, uint32_t(1)); }), TX(1), ({ const Value t122228[] = {element(q2_58307, 1.0)}; call(G.R_733, undefined, t122228, uint32_t(1)); })}) : glue({TX(124), ({ const Value t122229[] = {element(c2_58311, 0.0)}; call(G.R_733, undefined, t122229, uint32_t(1)); }), TX(1), ({ const Value t122230[] = {element(c2_58311, 1.0)}; call(G.R_733, undefined, t122230, uint32_t(1)); }), TX(67), ({ const Value t122231[] = {element(e_58312, 0.0)}; call(G.R_733, undefined, t122231, uint32_t(1)); }), TX(1), ({ const Value t122232[] = {element(e_58312, 1.0)}; call(G.R_733, undefined, t122232, uint32_t(1)); }), TX(67), ({ const Value t122233[] = {element(q2_58307, 0.0)}; call(G.R_733, undefined, t122233, uint32_t(1)); }), TX(1), ({ const Value t122234[] = {element(q2_58307, 1.0)}; call(G.R_733, undefined, t122234, uint32_t(1)); })}))); }));
}
} }
return ({ Value t122237 = d_58296; add(t122237, (truthy(shut3_58291) ? TX(91) : TX(2))); });
}
// bonnet 26411
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58576 = c[0]; 
Value b_58577 = ({ const Value t124334[] = {TX(8571)}; call(G.shut_739, undefined, t124334, uint32_t(1)); });
(void)({ const Value t124335 = P15_58576; ({ const Value t124336[] = {b_58577, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124335, NM(127), SITE(78632), t124336, uint32_t(4)); }); });
(void)({ const Value t124337 = P15_58576; ({ const Value t124338[] = {({ const Value t124339[] = {TX(8572)}; call(G.run2_740, undefined, t124339, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124337, NM(117), SITE(78633), t124338, uint32_t(4)); }); });
(void)({ const Value t124340 = P15_58576; ({ const Value t124341[] = {({ const Value t124342[] = {TX(8573)}; call(G.run2_740, undefined, t124342, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124340, NM(117), SITE(78634), t124341, uint32_t(4)); }); });
return undefined;
}
// rear 26470
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58588 = c[0]; 
(void)({ const Value t124417 = P15_58588; ({ const Value t124418[] = {({ const Value t124419[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124419, uint32_t(4)); }), TX(70)}; invoke(t124417, NM(116), SITE(78657), t124418, uint32_t(2)); }); });
(void)({ const Value t124420 = P15_58588; ({ const Value t124421[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124420, NM(150), SITE(78658), t124421, uint32_t(3)); }); });
(void)({ const Value t124422 = P15_58588; ({ const Value t124423[] = {({ const Value t124424[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124424, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124422, NM(135), SITE(78659), t124423, uint32_t(4)); }); });
(void)({ const Value t124425 = P15_58588; ({ const Value t124426[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124425, NM(153), SITE(78660), t124426, uint32_t(4)); }); });
(void)({ const Value t124427[] = {P15_58588, ({ const Value t124428[] = {G.E59r_767}; call(G.half_737, undefined, t124428, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124427, uint32_t(6)); });
(void)({ const Value t124429 = P15_58588; ({ const Value t124430[] = {({ const Value t124431[] = {TX(8584)}; call(G.run2_740, undefined, t124431, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124429, NM(128), SITE(78661), t124430, uint32_t(4)); }); });
(void)({ const Value t124432[] = {P15_58588, ({ const Value t124433[] = {TX(8585)}; call(G.half_737, undefined, t124433, uint32_t(1)); }), ({ const Value t124434[] = {TX(8586)}; call(G.half_737, undefined, t124434, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124432, uint32_t(5)); });
for (Walk t124435(listed({Value(14.0), Value(28.0), Value(42.0)})); t124435.next();) { Value x_58590 = t124435.now();
(void)({ const Value t124436 = P15_58588; ({ const Value t124437[] = {glue({TX(89), x_58590, TX(8587), Value((num(x_58590) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124436, NM(128), SITE(78662), t124437, uint32_t(4)); }); });
}
(void)({ const Value t124438 = P15_58588; ({ const Value t124439[] = {({ const Value t124440[] = {TX(8588)}; call(G.half_737, undefined, t124440, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124438, NM(127), SITE(78663), t124439, uint32_t(4)); }); });
(void)({ const Value t124441 = P15_58588; ({ const Value t124442[] = {({ const Value t124443[] = {TX(8589)}; call(G.run2_740, undefined, t124443, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124441, NM(128), SITE(78664), t124442, uint32_t(4)); }); });
(void)({ const Value t124444 = P15_58588; ({ const Value t124445[] = {({ const Value t124446[] = {TX(8590)}; call(G.arch_738, undefined, t124446, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124444, NM(117), SITE(78665), t124445, uint32_t(4)); }); });
(void)({ const Value t124447 = P15_58588; ({ const Value t124448[] = {({ const Value t124449[] = {TX(8591)}; call(G.half_737, undefined, t124449, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124447, NM(127), SITE(78666), t124448, uint32_t(4)); }); });
Value w_58589 = ({ const Value t124450[] = {TX(8592)}; call(G.half_737, undefined, t124450, uint32_t(1)); });
(void)({ const Value t124451 = P15_58588; ({ const Value t124452[] = {w_58589}; invoke(t124451, NM(116), SITE(78667), t124452, uint32_t(1)); }); });
(void)({ const Value t124453 = P15_58588; ({ const Value t124454[] = {w_58589, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.45), TX(1973), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124453, NM(127), SITE(78668), t124454, uint32_t(4)); }); });
(void)({ const Value t124455 = P15_58588; ({ const Value t124456[] = {w_58589, Value(0.4), TX(123), Value(0.6)}; invoke(t124455, NM(117), SITE(78669), t124456, uint32_t(4)); }); });
(void)({ const Value t124457 = P15_58588; ({ const Value t124458[] = {({ const Value t124459[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124459, uint32_t(5)); }), TX(70)}; invoke(t124457, NM(116), SITE(78670), t124458, uint32_t(2)); }); });
(void)({ const Value t124460 = P15_58588; ({ const Value t124461[] = {TX(287), ({ const Value t124462[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124462, uint32_t(5)); }), TX(6947)}; invoke(t124460, NM(133), SITE(78671), t124461, uint32_t(3)); }); });
(void)({ const Value t124463 = P15_58588; ({ const Value t124464[] = {({ const Value t124465[] = {TX(8593)}; call(G.half_737, undefined, t124465, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124463, NM(127), SITE(78672), t124464, uint32_t(4)); }); });
(void)({ const Value t124466 = P15_58588; ({ const Value t124467[] = {TX(60), ({ const Value t124468[] = {TX(8594)}; call(G.shut_739, undefined, t124468, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124466, NM(133), SITE(78673), t124467, uint32_t(3)); }); });
(void)({ const Value t124469 = P15_58588; ({ const Value t124470[] = {TX(143), ({ const Value t124471[] = {TX(8595)}; call(G.shut_739, undefined, t124471, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124469, NM(133), SITE(78674), t124470, uint32_t(3)); }); });
(void)({ const Value t124472[] = {P15_58588, ({ const Value t124473[] = {TX(8595)}; call(G.shut_739, undefined, t124473, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124472, uint32_t(2)); });
(void)({ const Value t124474 = P15_58588; ({ const Value t124475[] = {TX(144), ({ const Value t124476[] = {TX(8596)}; call(G.shut_739, undefined, t124476, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124474, NM(133), SITE(78675), t124475, uint32_t(3)); }); });
for (Walk t124477(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124477.next();) { Value y_58591 = t124477.now();
{
(void)({ const Value t124478 = P15_58588; ({ const Value t124479[] = {({ const Value t124480[] = {glue({TX(8597), y_58591, TX(8598), add(y_58591, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58591) - 60.0) * 0.09))), TX(1), add(y_58591, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58591) - 60.0) * 0.09))), TX(1), y_58591, TX(253)})}; call(G.shut_739, undefined, t124480, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124478, NM(129), SITE(78676), t124479, uint32_t(2)); }); });
(void)({ const Value t124481 = P15_58588; ({ const Value t124482[] = {({ const Value t124483[] = {glue({TX(8597), y_58591, TX(8598), add(y_58591, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58591) - 60.0) * 0.09))), TX(1), add(y_58591, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58591) - 60.0) * 0.09))), TX(1), y_58591, TX(253)})}; call(G.shut_739, undefined, t124483, uint32_t(1)); }), y_58591, add(y_58591, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124481, NM(135), SITE(78677), t124482, uint32_t(4)); }); });
}
}
(void)({ const Value t124484 = P15_58588; ({ const Value t124485[] = {({ const Value t124486[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124486, uint32_t(4)); }), TX(70)}; invoke(t124484, NM(129), SITE(78678), t124485, uint32_t(2)); }); });
(void)({ const Value t124487 = P15_58588; ({ const Value t124488[] = {({ const Value t124489[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124489, uint32_t(4)); }), TX(70)}; invoke(t124487, NM(129), SITE(78679), t124488, uint32_t(2)); }); });
(void)({ const Value t124490 = P15_58588; ({ const Value t124491[] = {({ const Value t124492[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124492, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1973)})})}; invoke(t124490, NM(127), SITE(78680), t124491, uint32_t(4)); }); });
(void)({ const Value t124493 = P15_58588; ({ const Value t124494[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124493, NM(136), SITE(78681), t124494, uint32_t(4)); }); });
(void)({ const Value t124495 = P15_58588; ({ const Value t124496[] = {({ const Value t124497[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124497, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124495, NM(116), SITE(78682), t124496, uint32_t(3)); }); });
(void)({ const Value t124498 = P15_58588; ({ const Value t124499[] = {({ const Value t124500[] = {TX(8599)}; call(G.half_737, undefined, t124500, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124498, NM(127), SITE(78683), t124499, uint32_t(4)); }); });
(void)({ const Value t124501 = P15_58588; ({ const Value t124502[] = {({ const Value t124503[] = {TX(8600)}; call(G.arch_738, undefined, t124503, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124501, NM(117), SITE(78684), t124502, uint32_t(4)); }); });
for (Walk t124504(listed({Value(55.4), Value(52.0), Value(48.6)})); t124504.next();) { Value y_58592 = t124504.now();
(void)({ const Value t124505 = P15_58588; ({ const Value t124506[] = {({ const Value t124507[] = {glue({TX(8485), y_58592, TX(8601), y_58592, TX(8602), Value((num(y_58592) - 1.0))})}; call(G.arch_738, undefined, t124507, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124505, NM(117), SITE(78685), t124506, uint32_t(4)); }); });
}
(void)({ const Value t124508 = P15_58588; ({ const Value t124509[] = {({ const Value t124510[] = {TX(8603)}; call(G.arch_738, undefined, t124510, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124508, NM(117), SITE(78686), t124509, uint32_t(4)); }); });
(void)({ const Value t124511 = P15_58588; ({ const Value t124512[] = {({ const Value t124513[] = {TX(8604)}; call(G.arch_738, undefined, t124513, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124511, NM(117), SITE(78687), t124512, uint32_t(4)); }); });
(void)({ const Value t124514 = P15_58588; ({ const Value t124515[] = {({ const Value t124516[] = {TX(8605)}; call(G.half_737, undefined, t124516, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124514, NM(127), SITE(78688), t124515, uint32_t(4)); }); });
(void)({ const Value t124517 = P15_58588; ({ const Value t124518[] = {({ const Value t124519[] = {TX(8606)}; call(G.run2_740, undefined, t124519, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124517, NM(128), SITE(78689), t124518, uint32_t(4)); }); });
return undefined;
}
// bonnet 27302
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58731 = c[0]; 
Value f3_58732 = ({ const Value t126068[] = {TX(8875)}; call(G.half_737, undefined, t126068, uint32_t(1)); });
(void)({ const Value t126069 = P15_58731; ({ const Value t126070[] = {f3_58732, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t126069, NM(116), SITE(79210), t126070, uint32_t(2)); }); });
(void)({ const Value t126071 = P15_58731; ({ const Value t126072[] = {f3_58732, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t126071, NM(127), SITE(79211), t126072, uint32_t(4)); }); });
(void)({ const Value t126073 = P15_58731; ({ const Value t126074[] = {({ const Value t126075[] = {TX(8876)}; call(G.arch_738, undefined, t126075, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t126073, NM(117), SITE(79212), t126074, uint32_t(4)); }); });
(void)({ const Value t126076 = P15_58731; ({ const Value t126077[] = {({ const Value t126078[] = {TX(8877)}; call(G.arch_738, undefined, t126078, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126076, NM(117), SITE(79213), t126077, uint32_t(4)); }); });
return undefined;
}
// bonnet 33303
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60311 = c[0]; 
Value d_60312 = ({ const Value t135519[] = {TX(10718)}; call(G.shut_739, undefined, t135519, uint32_t(1)); });
(void)({ const Value t135520 = P15_60311; ({ const Value t135521[] = {d_60312}; invoke(t135520, NM(116), SITE(82915), t135521, uint32_t(1)); }); });
(void)({ const Value t135522 = P15_60311; ({ const Value t135523[] = {d_60312, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135522, NM(127), SITE(82916), t135523, uint32_t(4)); }); });
for (Walk t135524(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t135524.next();) { const Value t135525 = listOf(t135524.now()); Value a2_60313 = element(t135525, 0.0); Value b_60314 = element(t135525, 1.0); Value c2_60315 = element(t135525, 2.0); Value e_60316 = element(t135525, 3.0);
{
(void)({ const Value t135526 = P15_60311; ({ const Value t135527[] = {({ const Value t135528[] = {glue({a2_60313, TX(10719), b_60314, TX(10720), e_60316, TX(10721), c2_60315, TX(10722)})}; call(G.shut_739, undefined, t135528, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135526, NM(116), SITE(82917), t135527, uint32_t(2)); }); });
(void)({ const Value t135529 = P15_60311; ({ const Value t135530[] = {glue({TX(89), add(a2_60313, Value(2.0)), TX(10723), Value((num(b_60314) - 1.0)), TX(10724), add(a2_60313, Value(3.0)), TX(10725), Value((num(b_60314) - 2.0)), TX(10726)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135529, NM(117), SITE(82918), t135530, uint32_t(4)); }); });
}
}
(void)({ const Value t135531 = P15_60311; ({ const Value t135532[] = {({ const Value t135533[] = {TX(10727)}; call(G.run2_740, undefined, t135533, uint32_t(1)); }), Value(0.45), TX(123), Value(0.5)}; invoke(t135531, NM(117), SITE(82919), t135532, uint32_t(4)); }); });
return undefined;
}
// flush 38517
Value w9413(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1059) {
{
(void)(G.held_1059 = false);
(void)({ const Value t142569 = get(G.P2_1043, NM(276), SITE(85704)); ({ const Value t142570[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t142569, NM(467), SITE(85705), t142570, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
}
}
return undefined;
}
// ellipse 38656
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61999 = c[0]; Value y_62000 = c[1]; Value r4_62001 = c[2]; Value s2_62002 = c[3]; Value t_62003 = c[4]; Value a2_62004 = c[5]; Value b_62005 = c[6]; Value q2_62006 = c[7]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142611[] = {Value((num(x_61999) - num(r4_62001))), Value((num(y_62000) - num(s2_62002)))}; call(G.see_1056, undefined, t142611, uint32_t(2)); });
(void)({ const Value t142612[] = {add(x_61999, r4_62001), add(y_62000, s2_62002)}; call(G.see_1056, undefined, t142612, uint32_t(2)); });
(void)({ const Value t142613 = get(G.P2_1043, NM(324), SITE(85731)); ({ const Value t142614[] = {self, x_61999, y_62000, r4_62001, s2_62002, t_62003, a2_62004, b_62005, q2_62006}; invoke(t142613, NM(467), SITE(85732), t142614, uint32_t(9)); }); });
return undefined;
}
// pick 38892
Value w9443(const Call& c) { (void)c;     Value r4_62048 = c[0]; const Value t142679 = listOf(c[1]); Value a2_62049 = element(t142679, 0.0); Value b_62050 = element(t142679, 1.0); 
return add(a2_62049, Value(((num(b_62050) - num(a2_62049)) * num(r4_62048))));
}
// function 39047
Value w9465(const Call& c) { (void)c;     Value q2_62170 = c[0]; 
return Value(less(get(q2_62170, NM(450), SITE(86024)), Value(1200.0), 0));
}
// river 39608
Value w9494(const Call& c) { (void)c;     Value K2_62391 = c[0]; 
return ({ const Value t143586 = get(({ Value t143584 = get(K2_62391, NM(619), SITE(86458)); element(t143584, get(K2_62391, NM(620), SITE(86459))); }), NM(676), SITE(86460)); truthy(t143586) ? t143586 : get(({ Value t143585 = get(K2_62391, NM(619), SITE(86461)); element(t143585, get(K2_62391, NM(622), SITE(86462))); }), NM(676), SITE(86463)); });
}
// stationhall 40639
Value w9600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62960 = c[0]; Value i_62961 = c[1]; Value T6_62962 = c[2]; 
Value P15_62963 = f419(K2_62960, T6_62962, made(SHAPE(1523), {Value(1.0)})); double W9_62964 = 92.0; double H7_62965 = 24.0; Value gl_62966 = ({ const Value t144867 = K2_62960; ({ const Value t144868[] = {({ const Value t144869 = K2_62960; ({ const Value t144870[] = {({ const Value t144871 = K2_62960; ({ const Value t144872[] = {({ const Value t144873 = get(K2_62960, NM(207), SITE(87249)); ({ const Value t144874[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t144873, NM(193), SITE(87250), t144874, uint32_t(1)); }); }), get(get(K2_62960, NM(207), SITE(87251)), NM(506), SITE(87252)), Value(0.3)}; invoke(t144871, NM(480), SITE(87253), t144872, uint32_t(3)); }); }), G.WARM3_1031, Value((0.35 * num(({ const Value t144875 = get(K2_62960, NM(207), SITE(87254)); ({ const Value t144876[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144875, NM(220), SITE(87255), t144876, uint32_t(4)); }); }))))}; invoke(t144869, NM(480), SITE(87256), t144870, uint32_t(3)); }); }), Value(0.96)}; invoke(t144867, NM(479), SITE(87257), t144868, uint32_t(2)); }); }); Value q2_62967 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t144877 = P15_62963; ({ const Value t144878[] = {Value((-W9_62964)), Value((-2.0)), Value((2.0 * W9_62964)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t144877, NM(488), SITE(87258), t144878, uint32_t(5)); }); });
{ double e_62969 = 0.0;
for (; (e_62969 < 12.0); (e_62969 = (e_62969 + 1.0))) {
(void)({ const Value t144880 = P15_62963; ({ const Value t144881[] = {listed({listed({Value((((-W9_62964) + 4.0) + (e_62969 * 15.4))), Value(0.0)}), listed({Value((((-W9_62964) + 4.0) + (e_62969 * 15.4))), Value(2.7)}), listed({Value((((-W9_62964) + 4.7) + (e_62969 * 15.4))), Value(4.0)}), listed({Value((((-W9_62964) + 6.4) + (e_62969 * 15.4))), Value(5.0)}), listed({Value((((-W9_62964) + 8.5) + (e_62969 * 15.4))), Value(5.3)}), listed({Value((((-W9_62964) + 10.6) + (e_62969 * 15.4))), Value(5.0)}), listed({Value((((-W9_62964) + 12.3) + (e_62969 * 15.4))), Value(4.0)}), listed({Value((((-W9_62964) + 13.0) + (e_62969 * 15.4))), Value(2.7)}), listed({Value((((-W9_62964) + 13.0) + (e_62969 * 15.4))), Value(0.0)})}), ({ const Value t144882 = K2_62960; ({ const Value t144883[] = {({ const Value t144884 = K2_62960; ({ const Value t144885[] = {({ const Value t144886 = get(K2_62960, NM(207), SITE(87259)); ({ const Value t144887[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t144886, NM(193), SITE(87260), t144887, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t144888 = get(K2_62960, NM(207), SITE(87261)); ({ const Value t144889[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t144888, NM(220), SITE(87262), t144889, uint32_t(4)); }); }))))}; invoke(t144884, NM(480), SITE(87263), t144885, uint32_t(3)); }); })}; invoke(t144882, NM(479), SITE(87264), t144883, uint32_t(1)); }); })}; invoke(t144880, NM(487), SITE(87265), t144881, uint32_t(2)); }); });
} }
for (Walk t144890(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t144890.next();) { const Value t144891 = listOf(t144890.now()); Value v_62970 = element(t144891, 0.0); Value k_62971 = element(t144891, 1.0);
{
Value x_62972 = ({ const Value t144892[] = {K2_62960, v_62970, Value(9.0), add(k_62971, Value((num(get(i_62961, NM(516), SITE(87266))) * 0.01))), Value((less(k_62971, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t144892, uint32_t(5)); });
{ double e_62973 = 0.0;
for (; (e_62973 < 7.0); (e_62973 = (e_62973 + 1.0))) {
{
Value a2_62974 = add(x_62972, Value(((e_62973 - 3.5) * 25.0)));
if ((std::fabs(num(a2_62974)) > 330.0)) {
continue;
}
bool red_62975 = less(k_62971, Value(0.5), 0);
(void)({ const Value t144894 = P15_62963; ({ const Value t144895[] = {a2_62974, Value(5.6), Value(24.4), Value(3.9), (red_62975 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t144894, NM(488), SITE(87267), t144895, uint32_t(5)); }); });
(void)({ const Value t144896 = P15_62963; ({ const Value t144897[] = {a2_62974, Value(6.2), Value(24.4), Value(0.5), (red_62975 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t144896, NM(488), SITE(87268), t144897, uint32_t(6)); }); });
(void)({ const Value t144898 = P15_62963; ({ const Value t144899[] = {add(a2_62974, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(514), {Value(1.0)})}; invoke(t144898, NM(495), SITE(87269), t144899, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t144900 = P15_62963; ({ const Value t144901[] = {listed({listed({Value((-W9_62964)), Value(9.8)}), listed({Value((-W9_62964)), Value(15.0)}), listed({Value(((-W9_62964) + 3.0)), Value(20.0)}), listed({Value(((-W9_62964) + 8.0)), Value(H7_62965)}), listed({Value((W9_62964 - 8.0)), Value(H7_62965)}), listed({Value((W9_62964 - 3.0)), Value(20.0)}), listed({Value(W9_62964), Value(15.0)}), listed({Value(W9_62964), Value(9.8)})}), gl_62966}; invoke(t144900, NM(487), SITE(87270), t144901, uint32_t(2)); }); });
(void)({ const Value t144902 = P15_62963; ({ const Value t144903[] = {listed({listed({Value(((-W9_62964) + 6.0)), Value(H7_62965)}), listed({Value(((-W9_62964) + 9.0)), Value((H7_62965 + 3.0))}), listed({Value((W9_62964 - 9.0)), Value((H7_62965 + 3.0))}), listed({Value((W9_62964 - 6.0)), Value(H7_62965)})}), ({ const Value t144904 = P15_62963; ({ const Value t144905[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t144904, NM(491), SITE(87271), t144905, uint32_t(1)); }); })}; invoke(t144902, NM(487), SITE(87272), t144903, uint32_t(2)); }); });
Value l_62968 = Value(array());
{ double e_62976 = 0.0;
for (; (e_62976 <= 20.0); (e_62976 = (e_62976 + 1.0))) {
{
double a2_62977 = ((-W9_62964) + ((e_62976 * W9_62964) / 10.0));
(void)({ const Value t144907 = l_62968; ({ const Value t144908[] = {listed({listed({Value(a2_62977), Value(9.8)}), listed({Value(a2_62977), Value(15.4)}), listed({({ const Value t144909[] = {Value(a2_62977), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t144909, uint32_t(3)); }), Value(H7_62965)})})}; invoke(t144907, NM(2), SITE(87273), t144908, uint32_t(1)); }); });
}
} }
(void)({ const Value t144910 = l_62968; ({ const Value t144911[] = {listed({listed({Value((-W9_62964)), Value(13.0)}), listed({Value(W9_62964), Value(13.0)})}), listed({listed({Value(((-W9_62964) + 1.6)), Value(17.6)}), listed({Value((W9_62964 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_62964) + 5.0)), Value(21.4)}), listed({Value((W9_62964 - 5.0)), Value(21.4)})})}; invoke(t144910, NM(2), SITE(87274), t144911, uint32_t(3)); }); });
(void)({ const Value t144912 = P15_62963; ({ const Value t144913[] = {l_62968, q2_62967, Value(Jmax(1.0, (0.34 * num(get(T6_62962, NM(302), SITE(87275))))))}; invoke(t144912, NM(210), SITE(87276), t144913, uint32_t(3)); }); });
(void)({ const Value t144914 = P15_62963; ({ const Value t144915[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t144916 = K2_62960; ({ const Value t144917[] = {({ const Value t144918 = K2_62960; ({ const Value t144919[] = {({ const Value t144920 = K2_62960; ({ const Value t144921[] = {get(i_62961, NM(522), SITE(87277)), ({ const Value t144922 = get(K2_62960, NM(207), SITE(87278)); ({ const Value t144923[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t144922, NM(193), SITE(87279), t144923, uint32_t(1)); }); })}; invoke(t144920, NM(372), SITE(87280), t144921, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t144924 = get(K2_62960, NM(207), SITE(87281)); ({ const Value t144925[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144924, NM(220), SITE(87282), t144925, uint32_t(4)); }); }))))}; invoke(t144918, NM(480), SITE(87283), t144919, uint32_t(3)); }); })}; invoke(t144916, NM(479), SITE(87284), t144917, uint32_t(1)); }); })}; invoke(t144914, NM(349), SITE(87285), t144915, uint32_t(4)); }); });
(void)({ const Value t144926 = P15_62963; ({ const Value t144927[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t144928 = (num(get(get(K2_62960, NM(268), SITE(87286)), NM(174), SITE(87287))) / 12.0); (t144928 * G.TAU7_1029); })) * 1.4)), Value((28.6 + (std::cos(({ double t144929 = (num(get(get(K2_62960, NM(268), SITE(87288)), NM(174), SITE(87289))) / 12.0); (t144929 * G.TAU7_1029); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t144930 = get(get(K2_62960, NM(268), SITE(87290)), NM(174), SITE(87291)); (num(t144930) * G.TAU7_1029); })) * 2.1)), Value((28.6 + (std::cos(({ Value t144931 = get(get(K2_62960, NM(268), SITE(87292)), NM(174), SITE(87293)); (num(t144931) * G.TAU7_1029); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t144926, NM(210), SITE(87294), t144927, uint32_t(3)); }); });
(void)({ const Value t144932 = P15_62963; ({ const Value t144933[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_1031, Value(0.22)}; invoke(t144932, NM(498), SITE(87295), t144933, uint32_t(5)); }); });
return undefined;
}
// function 41137
Value w9653(const Call& c) { (void)c;   const Value i_63153 = c.fn->held_()[0];  const Value t145357 = listOf(c[0]); Value s2_63155 = element(t145357, 1.0); 
return ({ const Value t145358 = s2_63155; ({ const Value t145359[] = {get(i_63153, NM(623), SITE(87574))}; invoke(t145358, NM(84), SITE(87575), t145359, uint32_t(1)); }); });
}
// nevada 41139
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value i_63156 = c[0]; 
return ({ const Value t145364 = ({ const Value t145360[] = {i_63156, listed({listed({TX(11662), G.DINER_1231})})}; call(G.second3_1240, undefined, t145360, uint32_t(2)); }); truthy(t145364) ? t145364 : (((!equal(get(i_63156, NM(256), SITE(87576)), TX(525)) && !truthy(({ const Value t145361 = G.TOWNS2_1212; ({ const Value t145362[] = {get(i_63156, NM(623), SITE(87577))}; invoke(t145361, NM(84), SITE(87578), t145362, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145363 = get(i_63156, NM(716), SITE(87579)); !t145363.none() ? t145363 : Value(0.0); })), 2.0) == 0.0)) ? TX(11663) : TX(2)); });
}
// alphut 41991
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63612 = c[0]; Value i_63613 = c[1]; Value T6_63614 = c[2]; 
Value w_63615 = ({ const Value t146542[] = {K2_63612, get(T6_63614, NM(481), SITE(88297)), add(get(T6_63614, NM(8), SITE(88298)), Value(1.0)), get(T6_63614, NM(302), SITE(88299)), get(i_63613, NM(516), SITE(88300)), get(T6_63614, NM(484), SITE(88301)), Value(less(({ const Value t146543 = T6_63614; ({ const Value t146544[] = {Value(1.0)}; invoke(t146543, NM(61), SITE(88302), t146544, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146542, uint32_t(7)); });
if (less(({ const Value t146545 = T6_63614; ({ const Value t146546[] = {Value(2.0)}; invoke(t146545, NM(61), SITE(88303), t146546, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146547[] = {K2_63612, ({ Value t146549 = get(T6_63614, NM(481), SITE(88304)); add(t146549, Value(({ Value t146548 = add(w_63615, Value(5.0)); (num(t146548) * num(get(T6_63614, NM(302), SITE(88305)))); }))); }), add(get(T6_63614, NM(8), SITE(88306)), Value(1.0)), Value((num(get(T6_63614, NM(302), SITE(88307))) * 0.8)), add(get(i_63613, NM(516), SITE(88308)), Value(3.0)), get(T6_63614, NM(484), SITE(88309)), Value(less(({ const Value t146550 = T6_63614; ({ const Value t146551[] = {Value(1.0)}; invoke(t146550, NM(61), SITE(88310), t146551, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146547, uint32_t(7)); });
}
if (less(({ const Value t146552 = T6_63614; ({ const Value t146553[] = {Value(3.0)}; invoke(t146552, NM(61), SITE(88311), t146553, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146554[] = {K2_63612, ({ Value t146556 = get(T6_63614, NM(481), SITE(88312)); add(t146556, Value(({ double t146555 = (num(w_63615) * 0.7); (t146555 * num(get(T6_63614, NM(302), SITE(88313)))); }))); }), Value(({ Value t146557 = get(T6_63614, NM(8), SITE(88314)); (num(t146557) - (4.6 * num(get(T6_63614, NM(302), SITE(88315))))); })), get(T6_63614, NM(302), SITE(88316)), ({ const Value t146558 = T6_63614; ({ const Value t146559[] = {Value(4.0)}; invoke(t146558, NM(61), SITE(88317), t146559, uint32_t(1)); }); })}; call(G.smoke_1292, undefined, t146554, uint32_t(5)); });
}
if ((less(({ const Value t146560 = T6_63614; ({ const Value t146561[] = {Value(5.0)}; invoke(t146560, NM(61), SITE(88318), t146561, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63614, NM(302), SITE(88319)), Value(0.8), 1))) {
(void)({ double t146563 = ({ Value t146562 = get(T6_63614, NM(481), SITE(88320)); (num(t146562) - (2.5 * num(get(T6_63614, NM(302), SITE(88321))))); }); Value t146564 = get(T6_63614, NM(8), SITE(88322)); Value t146565 = get(T6_63614, NM(302), SITE(88323)); f535(K2_63612, Value(t146563), t146564, t146565, 6.0, get(i_63613, NM(516), SITE(88324))); });
}
return undefined;
}
// H7 42056
Value f9781(Value Q6_63660, Value K2_63633, Value i_63634) { 
return ({ const Value t146701 = get(K2_63633, NM(104), SITE(88416)); ({ const Value t146702[] = {Q6_63660, Value((num(get(i_63634, NM(522), SITE(88417))) - 3.0))}; invoke(t146701, NM(81), SITE(88418), t146702, uint32_t(2)); }); });
}
Value w9781(const Call& c) { (void)c; const Value K2_63633 = c.fn->held_()[0]; const Value i_63634 = c.fn->held_()[1]; return Value(f9781(c[0], K2_63633, i_63634)); }
// peakcable 42147
Value w9786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63709 = c[0]; Value i_63710 = c[1]; Value T6_63711 = c[2]; 
Value P15_63712 = f419(K2_63709, T6_63711, made(SHAPE(273), {Value((less(({ const Value t146834 = T6_63711; ({ const Value t146835[] = {Value(1.0)}; invoke(t146834, NM(61), SITE(88520), t146835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_63713 = (215.0 + (60.0 * num(({ const Value t146836 = T6_63711; ({ const Value t146837[] = {Value(2.0)}; invoke(t146836, NM(61), SITE(88521), t146837, uint32_t(1)); }); })))); double W9_63714 = 230.0; double peak3_63715 = 330.0; Value l_63718 = Value(array());
{ double a3_63736 = (peak3_63715 - W9_63714);
for (; (a3_63736 <= ((peak3_63715 + W9_63714) + 0.1)); (void)(a3_63736 = (a3_63736 + (W9_63714 / 20.0)))) {
(void)({ const Value t146839 = l_63718; ({ const Value t146840[] = {listed({Value(a3_63736), Value(f9788(Value(a3_63736), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712))})}; invoke(t146839, NM(2), SITE(88522), t146840, uint32_t(1)); }); });
} }
Value foot8_63719 = Value(array());
{ double a3_63737 = (peak3_63715 + W9_63714);
for (; (a3_63737 >= ((peak3_63715 - W9_63714) - 0.1)); (void)(a3_63737 = (a3_63737 - (W9_63714 / 6.0)))) {
(void)({ const Value t146842 = foot8_63719; ({ const Value t146843[] = {listed({Value(a3_63737), Value((f9787(Value(a3_63737), K2_63709, i_63710, P15_63712) - 2.0))})}; invoke(t146842, NM(2), SITE(88523), t146843, uint32_t(1)); }); });
} }
(void)({ const Value t146844 = P15_63712; ({ const Value t146845[] = {({ Arr* t146846 = array(2); spread(t146846, l_63718); spread(t146846, foot8_63719); Value{t146846}; }), ({ const Value t146847 = K2_63709; ({ const Value t146848[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t146847, NM(512), SITE(88524), t146848, uint32_t(2)); }); })}; invoke(t146844, NM(487), SITE(88525), t146845, uint32_t(2)); }); });
(void)({ const Value t146849 = P15_63712; ({ const Value t146850[] = {({ Arr* t146851 = array(5); t146851->push(listed({Value(peak3_63715), Value(f9788(Value(peak3_63715), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712))})); spread(t146851, ({ const Value t146852 = l_63718; ({ const Value t146853[] = {Value(function(w9789, "", 1, {Value(peak3_63715)}, 2))}; invoke(t146852, NM(70), SITE(88526), t146853, uint32_t(1)); }); })); t146851->push(listed({Value((peak3_63715 + W9_63714)), Value((f9787(Value((peak3_63715 + W9_63714)), K2_63709, i_63710, P15_63712) - 1.0))})); t146851->push(listed({Value((peak3_63715 + 60.0)), Value((f9787(Value((peak3_63715 + 60.0)), K2_63709, i_63710, P15_63712) - 1.0))})); t146851->push(listed({Value((peak3_63715 + 26.0)), Value((h4_63713 * 0.5))})); Value{t146851}; }), Value(0.16)}; invoke(t146849, NM(215), SITE(88527), t146850, uint32_t(2)); }); });
Value v_63720 = Value(array());
{ double e_63739 = 0.0;
for (; (e_63739 < 16.0); (e_63739 = (e_63739 + 1.0))) {
{
double a3_63740 = (peak3_63715 + (((num(({ const Value t146855 = T6_63711; ({ const Value t146856[] = {Value(3.0), Value(e_63739)}; invoke(t146855, NM(61), SITE(88528), t146856, uint32_t(2)); }); })) - 0.5) * W9_63714) * 1.5)); double b_63741 = ({ double t146859 = f9788(Value(a3_63740), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712); (t146859 * (0.35 + (0.6 * num(({ const Value t146857 = T6_63711; ({ const Value t146858[] = {Value(4.0), Value(e_63739)}; invoke(t146857, NM(61), SITE(88529), t146858, uint32_t(2)); }); }))))); });
if ((b_63741 > (f9787(Value(a3_63740), K2_63709, i_63710, P15_63712) + 20.0))) {
(void)({ const Value t146860 = v_63720; ({ const Value t146861[] = {listed({listed({Value(a3_63740), Value(b_63741)}), listed({Value((a3_63740 + 2.0)), Value((b_63741 - 9.0))}), listed({Value((a3_63740 + (6.0 * (num(({ const Value t146862 = T6_63711; ({ const Value t146863[] = {Value(5.0), Value(e_63739)}; invoke(t146862, NM(61), SITE(88530), t146863, uint32_t(2)); }); })) - 0.3)))), Value((b_63741 - 20.0))})})}; invoke(t146860, NM(2), SITE(88531), t146861, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t146864 = P15_63712; ({ const Value t146865[] = {v_63720, ({ const Value t146866 = K2_63709; ({ const Value t146867[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t146866, NM(479), SITE(88532), t146867, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_63712, NM(302), SITE(88533))))))}; invoke(t146864, NM(210), SITE(88534), t146865, uint32_t(3)); }); });
if (less(get(K2_63709, NM(559), SITE(88535)), Value(0.3), 1)) {
(void)({ const Value t146868[] = {K2_63709, P15_63712, ({ const Value t146869 = l_63718; ({ const Value t146870[] = {Value(function(w9790, "", 1, {K2_63709, i_63710, P15_63712}, 2))}; invoke(t146869, NM(70), SITE(88536), t146870, uint32_t(1)); }); }), Value(function(w9791, "", 1, {T6_63711, K2_63709, i_63710, P15_63712}, 2))}; call(G.cap_1296, undefined, t146868, uint32_t(4)); });
}
Value green5_63722 = Value(function(w9793, "green5", 1, {Value(h4_63713), i_63710, K2_63709, P15_63712, Value(peak3_63715), Value(W9_63714)}, 2));
(void)({ const Value t146871[] = {Value(function(w9797, "", 0, {P15_63712, green5_63722, foot8_63719, T6_63711, K2_63709, Value(peak3_63715), Value(W9_63714), i_63710, Value(h4_63713)}, 2))}; call(G.hush_1013, undefined, t146871, uint32_t(1)); });
{ double e_63765 = 0.0;
for (; (e_63765 < 22.0); (e_63765 = (e_63765 + 1.0))) {
{
double a3_63766 = ((peak3_63715 - W9_63714) + (((2.0 * W9_63714) * ({ double t146875 = e_63765; (t146875 + (0.8 * num(({ const Value t146873 = T6_63711; ({ const Value t146874[] = {Value(6.0), Value(e_63765)}; invoke(t146873, NM(61), SITE(88537), t146874, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t146876 = P15_63712; ({ const Value t146877[] = {Value(a3_63766), Value(({ double t146881 = (f9787(Value(a3_63766), K2_63709, i_63710, P15_63712) - 0.5); (t146881 + ({ double t146880 = (f9792(Value(a3_63766), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712) * 0.06); (t146880 * num(({ const Value t146878 = T6_63711; ({ const Value t146879[] = {Value(7.0), Value(e_63765)}; invoke(t146878, NM(61), SITE(88538), t146879, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t146882 = T6_63711; ({ const Value t146883[] = {Value(8.0), Value(e_63765)}; invoke(t146882, NM(61), SITE(88539), t146883, uint32_t(2)); }); }))))), TX(499), Value(e_63765)}; invoke(t146876, NM(500), SITE(88540), t146877, uint32_t(5)); }); });
}
} }
double mast4_63725 = 178.0; double top3_63726 = (h4_63713 - 1.0); Value a0_63727 = listed({Value(6.0), Value(8.0)}); Value a1_63728 = listed({Value(mast4_63725), Value((f9788(Value(mast4_63725), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712) + 26.0))}); Value a2_63729 = listed({Value((peak3_63715 - 10.0)), Value((top3_63726 + 6.0))});
(void)({ const Value t146884 = P15_63712; ({ const Value t146885[] = {Value((peak3_63715 - 14.0)), Value((h4_63713 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t146884, NM(488), SITE(88541), t146885, uint32_t(5)); }); });
(void)({ const Value t146886 = P15_63712; ({ const Value t146887[] = {listed({listed({Value((peak3_63715 - 16.0)), Value((h4_63713 + 2.0))}), listed({Value((peak3_63715 - 14.0)), Value((h4_63713 + 7.0))}), listed({Value((peak3_63715 + 14.0)), Value((h4_63713 + 4.5))}), listed({Value((peak3_63715 + 17.0)), Value((h4_63713 + 1.5))})}), ({ const Value t146888 = P15_63712; ({ const Value t146889[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t146888, NM(491), SITE(88542), t146889, uint32_t(1)); }); })}; invoke(t146886, NM(487), SITE(88543), t146887, uint32_t(2)); }); });
(void)({ const Value t146890 = P15_63712; ({ const Value t146891[] = {Value((peak3_63715 - 10.0)), Value((h4_63713 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_63710, NM(516), SITE(88544)), made(SHAPE(514), {Value(1.0)})}; invoke(t146890, NM(495), SITE(88545), t146891, uint32_t(10)); }); });
(void)({ const Value t146892 = P15_63712; ({ const Value t146893[] = {listed({listed({Value((mast4_63725 - 4.0)), Value((f9788(Value(mast4_63725), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712) - 4.0))}), listed({Value((mast4_63725 - 1.2)), element(a1_63728, 1.0)}), listed({Value((mast4_63725 + 1.2)), element(a1_63728, 1.0)}), listed({Value((mast4_63725 + 4.0)), Value((f9788(Value(mast4_63725), peak3_63715, W9_63714, h4_63713, i_63710, K2_63709, P15_63712) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t146892, NM(487), SITE(88546), t146893, uint32_t(2)); }); });
(void)({ const Value t146894 = P15_63712; ({ const Value t146895[] = {listed({listed({listed({Value((mast4_63725 - 5.0)), element(a1_63728, 1.0)}), listed({Value((mast4_63725 + 5.0)), element(a1_63728, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_63712, NM(302), SITE(88547))))))}; invoke(t146894, NM(210), SITE(88548), t146895, uint32_t(3)); }); });
for (Walk t146896(listed({Value(0.0), Value(2.4)})); t146896.next();) { Value o_63772 = t146896.now();
{
Value q2_63773 = Value(array());
{ double e_63774 = 0.0;
for (; (e_63774 <= 26.0); (e_63774 = (e_63774 + 1.0))) {
{
const Value t146898 = listOf(f9801((e_63774 / 26.0), a0_63727, a1_63728, a2_63729)); Value a3_63775 = element(t146898, 0.0); Value b_63776 = element(t146898, 1.0);
(void)({ const Value t146899 = q2_63773; ({ const Value t146900[] = {listed({a3_63775, Value((num(b_63776) - num(o_63772)))})}; invoke(t146899, NM(2), SITE(88549), t146900, uint32_t(1)); }); });
}
} }
(void)({ const Value t146901 = P15_63712; ({ const Value t146902[] = {listed({q2_63773}), get(P15_63712, NM(190), SITE(88550)), Value(0.7)}; invoke(t146901, NM(210), SITE(88551), t146902, uint32_t(3)); }); });
}
}
double u_63732 = ((1.0 - std::cos(num(({ double t146903 = (num(get(K2_63709, NM(507), SITE(88552))) / 42.0); add(Value(t146903), get(i_63710, NM(516), SITE(88553))); })))) / 2.0);
if (less(get(get(K2_63709, NM(207), SITE(88554)), NM(577), SITE(88555)), Value((-5.0)), 1)) {
for (Walk t146904(listed({listed({Value(u_63732), Value(0.0)}), listed({Value((1.0 - u_63732)), Value(2.4)})})); t146904.next();) { const Value t146905 = listOf(t146904.now()); Value q2_63777 = element(t146905, 0.0); Value o_63778 = element(t146905, 1.0);
{
const Value t146906 = listOf(f9801((0.03 + (0.94 * num(q2_63777))), a0_63727, a1_63728, a2_63729)); Value a3_63779 = element(t146906, 0.0); Value b_63780 = element(t146906, 1.0); double s2_63781 = Jmax(1.0, (1.5 / num(get(P15_63712, NM(302), SITE(88556)))));
(void)({ const Value t146907 = P15_63712; ({ const Value t146908[] = {listed({listed({listed({a3_63779, Value((num(b_63780) - num(o_63778)))}), listed({a3_63779, Value(((num(b_63780) - num(o_63778)) - (3.4 * s2_63781)))})})}), get(P15_63712, NM(190), SITE(88557)), Value(0.8)}; invoke(t146907, NM(210), SITE(88558), t146908, uint32_t(3)); }); });
(void)({ const Value t146909 = P15_63712; ({ const Value t146910[] = {Value((num(a3_63779) - (3.0 * s2_63781))), Value(((num(b_63780) - num(o_63778)) - (6.4 * s2_63781))), Value((6.0 * s2_63781)), Value((3.2 * s2_63781)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t146909, NM(488), SITE(88559), t146910, uint32_t(5)); }); });
(void)({ Value t146913 = get(P15_63712, NM(186), SITE(88560)); ({ const Value t146912 = ({ const Value t146911[] = {K2_63709, Value(0.8)}; call(G.css__1297, undefined, t146911, uint32_t(2)); }); set(t146913, NM(27), t146912, SITE(88561)); t146912; }); });
(void)({ const Value t146914 = get(P15_63712, NM(186), SITE(88562)); ({ const Value t146915[] = {Value(({ Value t146920 = ({ const Value t146916 = P15_63712; ({ const Value t146917[] = {Value((num(a3_63779) - (2.5 * s2_63781)))}; invoke(t146916, NM(481), SITE(88563), t146917, uint32_t(1)); }); }); Jmin(num(t146920), num(({ const Value t146918 = P15_63712; ({ const Value t146919[] = {add(a3_63779, Value((2.5 * s2_63781)))}; invoke(t146918, NM(481), SITE(88564), t146919, uint32_t(1)); }); }))); })), ({ const Value t146921 = P15_63712; ({ const Value t146922[] = {Value(((num(b_63780) - num(o_63778)) - (3.7 * s2_63781)))}; invoke(t146921, NM(485), SITE(88565), t146922, uint32_t(1)); }); }), Value(((5.0 * s2_63781) * num(get(P15_63712, NM(302), SITE(88566))))), Value(((1.3 * s2_63781) * num(get(P15_63712, NM(302), SITE(88567)))))}; invoke(t146914, NM(46), SITE(88568), t146915, uint32_t(4)); }); });
}
}
}
(void)({ const Value t146923 = P15_63712; ({ const Value t146924[] = {Value((-20.0)), Value((f9787(Value((-20.0)), K2_63709, i_63710, P15_63712) - 2.0)), Value(28.0), Value((11.0 - f9787(Value((-20.0)), K2_63709, i_63710, P15_63712))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t146923, NM(488), SITE(88569), t146924, uint32_t(5)); }); });
(void)({ const Value t146925 = P15_63712; ({ const Value t146926[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t146927 = P15_63712; ({ const Value t146928[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t146927, NM(491), SITE(88570), t146928, uint32_t(1)); }); })}; invoke(t146925, NM(487), SITE(88571), t146926, uint32_t(2)); }); });
(void)({ const Value t146929 = P15_63712; ({ const Value t146930[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_63710, NM(516), SITE(88572)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t146929, NM(495), SITE(88573), t146930, uint32_t(10)); }); });
(void)({ const Value t146931 = P15_63712; ({ const Value t146932[] = {Value(3.4), Value((f9787(Value(4.0), K2_63709, i_63710, P15_63712) - 1.0)), Value(2.0), Value((3.0 - (f9787(Value(4.0), K2_63709, i_63710, P15_63712) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t146931, NM(488), SITE(88574), t146932, uint32_t(5)); }); });
return undefined;
}
// function 42156
Value w9789(const Call& c) { (void)c;   const double peak3_63715 = num(c.fn->held_()[0]);  Value q2_63738 = c[0]; 
return Value(less(element(q2_63738, 0.0), Value(peak3_63715), 1));
}
// function 42223
Value w9806(const Call& c) { (void)c;   const Value z_63794 = c.fn->held_()[0]; const double z2_63796 = num(c.fn->held_()[1]); const Value i_63789 = c.fn->held_()[2]; const double up6_63795 = num(c.fn->held_()[3]); const Value K2_63788 = c.fn->held_()[4]; const double w_63797 = num(c.fn->held_()[5]);  Value e_63803 = c[0]; 
return f9805((num(e_63803) / 12.0), z_63794, z2_63796, i_63789, up6_63795, K2_63788, w_63797);
}
// hill2 42394
Value f9823(double d_63916, Value c2_63906, Value X_63910, double w_63912, Value m3_63909, Value y_63911, double h4_63913, double top3_63914, Value i_63904, Value K2_63903, Value L5_63908, Value T6_63905, Value css12_63907) { Globals& G = *now_; 
(void)({ const Value t147331 = c2_63906; invoke(t147331, NM(119), SITE(88839), nullptr, uint32_t(0)); });
(void)({ const Value t147332 = c2_63906; ({ const Value t147333[] = {add(X_63910, Value((((d_63916 * w_63912) * 0.55) * num(m3_63909)))), add(y_63911, Value((8.0 * num(m3_63909))))}; invoke(t147332, NM(326), SITE(88840), t147333, uint32_t(2)); }); });
(void)({ const Value t147334 = c2_63906; ({ const Value t147335[] = {add(X_63910, Value((((d_63916 * w_63912) * 0.8) * num(m3_63909)))), Value((num(y_63911) - ((h4_63913 * 0.5) * num(m3_63909))))}; invoke(t147334, NM(276), SITE(88841), t147335, uint32_t(2)); }); });
(void)({ const Value t147336 = c2_63906; ({ const Value t147337[] = {add(X_63910, Value((((d_63916 * w_63912) * 0.97) * num(m3_63909)))), Value((top3_63914 - (3.0 * num(m3_63909))))}; invoke(t147336, NM(276), SITE(88842), t147337, uint32_t(2)); }); });
{ double e_63919 = 1.0;
for (; (e_63919 <= 6.0); (e_63919 = (e_63919 + 1.0))) {
(void)({ const Value t147339 = c2_63906; ({ const Value t147340[] = {add(X_63910, Value(((d_63916 * (w_63912 + (e_63919 * 34.0))) * num(m3_63909)))), Value((top3_63914 - (({ double t147344 = ({ double t147342 = (10.0 + (26.0 * std::sin((e_63919 * 0.52)))); (t147342 - (({ double t147341 = e_63919; (t147341 * e_63919); }) * 1.6)); }); (t147344 + (9.0 * num(({ const Value t147343[] = {add(get(i_63904, NM(516), SITE(88843)), Value(d_63916)), Value(5.0), Value((e_63919 * 1.3))}; call(G.noise_269, undefined, t147343, uint32_t(3)); })))); }) * num(m3_63909))))}; invoke(t147339, NM(276), SITE(88844), t147340, uint32_t(2)); }); });
} }
Value g_63917 = ({ const Value t147345 = c2_63906; ({ const Value t147346[] = {Value(0.0), Value(top3_63914), Value(0.0), add(y_63911, Value((8.0 * num(m3_63909))))}; invoke(t147345, NM(301), SITE(88845), t147346, uint32_t(4)); }); }); Value far8_63918 = ({ const Value t147347 = K2_63903; ({ const Value t147348[] = {get(K2_63903, NM(611), SITE(88846)), get(L5_63908, NM(506), SITE(88847)), get(T6_63905, NM(612), SITE(88848))}; invoke(t147347, NM(480), SITE(88849), t147348, uint32_t(3)); }); });
(void)({ const Value t147349 = g_63917; ({ const Value t147350[] = {Value(0.0), ({ const Value t147351[] = {K2_63903, get(i_63904, NM(522), SITE(88850)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147351, uint32_t(3)); })}; invoke(t147349, NM(45), SITE(88851), t147350, uint32_t(2)); }); });
(void)({ const Value t147352 = g_63917; ({ const Value t147353[] = {Value(0.72), ({ const Value t147354[] = {K2_63903, get(i_63904, NM(522), SITE(88852)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__1295, undefined, t147354, uint32_t(3)); })}; invoke(t147352, NM(45), SITE(88853), t147353, uint32_t(2)); }); });
(void)({ const Value t147355 = g_63917; ({ const Value t147356[] = {Value(1.0), ({ const Value t147357[] = {far8_63918}; call(css12_63907, undefined, t147357, uint32_t(1)); })}; invoke(t147355, NM(45), SITE(88854), t147356, uint32_t(2)); }); });
(void)({ const Value t147358 = get(T6_63905, NM(49), SITE(88855)); set(c2_63906, NM(289), t147358, SITE(88856)); t147358; });
(void)({ const double t147359 = 0.8; set(c2_63906, NM(290), Value(t147359), SITE(88857)); t147359; });
(void)({ const Value t147360 = c2_63906; invoke(t147360, NM(291), SITE(88858), nullptr, uint32_t(0)); });
(void)({ const Value t147361 = c2_63906; ({ const Value t147362[] = {add(X_63910, Value(((d_63916 * (w_63912 + 260.0)) * num(m3_63909)))), add(y_63911, Value((8.0 * num(m3_63909))))}; invoke(t147361, NM(276), SITE(88859), t147362, uint32_t(2)); }); });
(void)({ const Value t147363 = c2_63906; invoke(t147363, NM(277), SITE(88860), nullptr, uint32_t(0)); });
(void)({ const Value t147364 = g_63917; set(c2_63906, NM(27), t147364, SITE(88861)); t147364; });
(void)({ const Value t147365 = c2_63906; invoke(t147365, NM(204), SITE(88862), nullptr, uint32_t(0)); });
return undefined;
}
// elevated 44287
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64716 = c[0]; Value i_64717 = c[1]; Value T6_64718 = c[2]; 
Value P15_64719 = f419(K2_64716, T6_64718, made(SHAPE(1523), {Value(1.0)})); Value g_64720 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64721 = 190.0; Value l_64722 = Value(array()); Value z_64723 = get(i_64717, NM(522), SITE(90693));
{ double a2_64725 = (-W9_64721);
for (; (a2_64725 <= W9_64721); (void)(a2_64725 = (a2_64725 + 16.0))) {
(void)({ const Value t149986 = l_64722; ({ const Value t149987[] = {listed({listed({Value(a2_64725), Value((truthy(get(get(K2_64716, NM(268), SITE(90694)), NM(1463), SITE(90695))) ? (-50.0) : 0.0))}), listed({Value(a2_64725), Value(5.2)})}), listed({listed({Value((a2_64725 - 2.4)), Value(5.2)}), listed({Value(a2_64725), Value(3.4)}), listed({Value((a2_64725 + 2.4)), Value(5.2)})})}; invoke(t149986, NM(2), SITE(90696), t149987, uint32_t(2)); }); });
} }
(void)({ const Value t149988 = P15_64719; ({ const Value t149989[] = {l_64722, g_64720, Value(Jmax(1.4, (0.5 * num(get(T6_64718, NM(302), SITE(90697))))))}; invoke(t149988, NM(210), SITE(90698), t149989, uint32_t(3)); }); });
Value x_64724 = ({ const Value t149990[] = {K2_64716, Value(1500.0), Value(11.0), ({ const Value t149991 = T6_64718; ({ const Value t149992[] = {Value(1.0)}; invoke(t149991, NM(61), SITE(90699), t149992, uint32_t(1)); }); }), Value((less(({ const Value t149993 = T6_64718; ({ const Value t149994[] = {Value(2.0)}; invoke(t149993, NM(61), SITE(90700), t149994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t149990, uint32_t(5)); });
{ double e_64726 = 0.0;
for (; (e_64726 < 6.0); (e_64726 = (e_64726 + 1.0))) {
{
Value a2_64727 = add(x_64724, Value(((e_64726 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64727)) > (W9_64721 + 60.0))) {
continue;
}
(void)({ const Value t149996 = P15_64719; ({ const Value t149997[] = {a2_64727, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t149996, NM(488), SITE(90701), t149997, uint32_t(5)); }); });
(void)({ const Value t149998 = P15_64719; ({ const Value t149999[] = {add(a2_64727, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(514), {Value(1.0)})}; invoke(t149998, NM(495), SITE(90702), t149999, uint32_t(10)); }); });
(void)({ const Value t150000 = P15_64719; ({ const Value t150001[] = {a2_64727, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150000, NM(488), SITE(90703), t150001, uint32_t(6)); }); });
(void)({ const Value t150002 = P15_64719; ({ const Value t150003[] = {add(a2_64727, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150002, NM(490), SITE(90704), t150003, uint32_t(6)); }); });
}
} }
(void)({ const Value t150004 = P15_64719; ({ const Value t150005[] = {Value((-W9_64721)), Value(5.2), Value((W9_64721 * 2.0)), Value(1.7), g_64720}; invoke(t150004, NM(488), SITE(90705), t150005, uint32_t(5)); }); });
(void)({ const Value t150006 = P15_64719; ({ const Value t150007[] = {listed({listed({Value((-W9_64721)), Value(5.2)}), listed({Value(W9_64721), Value(5.2)})}), listed({listed({Value((-W9_64721)), Value(6.9)}), listed({Value(W9_64721), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150006, NM(497), SITE(90706), t150007, uint32_t(5)); }); });
(void)({ z_64723; undefined; });
return undefined;
}
// function 44505
Value w9934(const Call& c) { (void)c;   const double n3_64855 = num(c.fn->held_()[0]);  Value e_64863 = c[0]; 
return listed({listed({Value(((((-n3_64855) * 3.8) - 1.0) - (num(e_64863) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_64855) * 3.8) - 1.0) - (num(e_64863) * 3.4))), Value(1.2)})});
}
// stacks 45203
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65312 = c[0]; Value r4_65313 = c[1]; Value s2_65314 = c[2]; 
{ double e_65317 = 0.0;
for (; (e_65317 < 7.0); (e_65317 = (e_65317 + 1.0))) {
{
double a3_65318 = ((-46.0) + (e_65317 * 13.0)); double n3_65319 = (1.0 + double(i32((num(({ const Value t151667[] = {s2_65314, Value(e_65317)}; call(G.hash_268, undefined, t151667, uint32_t(2)); })) * 5.0)) | i32(0.0)));
{ double u_65320 = 0.0;
for (; (u_65320 < n3_65319); (u_65320 = (u_65320 + 1.0))) {
(void)({ const Value t151669 = P15_65312; ({ const Value t151670[] = {Value(a3_65318), Value(((u_65320 * 2.6) - 0.4)), Value(12.2), Value(2.6), ({ Value t151672 = G.BOXES_1339; element(t151672, double(i32((num(({ const Value t151671[] = {s2_65314, Value(e_65317), Value((u_65320 + 1.0))}; call(G.hash_268, undefined, t151671, uint32_t(3)); })) * 5.0)) | i32(0.0))); })}; invoke(t151669, NM(488), SITE(91690), t151670, uint32_t(5)); }); });
} }
}
} }
Value q2_65315 = listed({Value(196.0), Value(160.0), Value(62.0)}); double a2_65316 = ((-20.0) + (40.0 * num(({ const Value t151673[] = {Value(2.0)}; call(r4_65313, undefined, t151673, uint32_t(1)); }))));
(void)({ const Value t151674 = P15_65312; ({ const Value t151675[] = {listed({listed({listed({Value(a2_65316), Value(0.0)}), listed({Value(a2_65316), Value(21.0)})}), listed({listed({Value((a2_65316 + 27.0)), Value(0.0)}), listed({Value((a2_65316 + 27.0)), Value(21.0)})})}), q2_65315, Value(Jmax(1.2, (1.4 * num(get(P15_65312, NM(302), SITE(91691))))))}; invoke(t151674, NM(210), SITE(91692), t151675, uint32_t(3)); }); });
(void)({ Value t151677; t151677 = ({ const Value t151678 = P15_65312; const Value t151679 = get(t151678, NM(489), SITE(91693)); if (t151679.none()) goto L151676; ({ const Value t151680[] = {Value((a2_65316 - 3.0)), Value(22.0), Value((a2_65316 + 30.0)), Value(22.0), Value(2.4), q2_65315}; call(t151679, t151678, t151680, uint32_t(6)); }); }); L151676: t151677; });
(void)({ const Value t151681 = P15_65312; ({ const Value t151682[] = {Value((a2_65316 + 9.0)), Value(18.0), Value(3.0), Value(3.0), listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t151681, NM(488), SITE(91694), t151682, uint32_t(5)); }); });
(void)({ const Value t151683 = P15_65312; ({ const Value t151684[] = {Value((a2_65316 + 13.0)), Value(23.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t151683, NM(133), SITE(91695), t151684, uint32_t(4)); }); });
return undefined;
}
// move 45778
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65524 = c[0]; Value i_65525 = c[1]; Value T6_65526 = c[2]; Value z_65527 = c[3]; 
double m3_65528 = ({ Value t152092 = get(K2_65524, NM(116), SITE(91959)); (num(t152092) / num(add(z_65527, get(K2_65524, NM(517), SITE(91960))))); });
return listed({({ Obj* t152093 = object(2); copyInto(t152093, i_65525); t152093->put(NM(522), z_65527); Value{t152093}; }), ({ Obj* t152094 = object(5); copyInto(t152094, T6_65526); t152094->put(NM(481), ({ const Value t152095 = K2_65524; ({ const Value t152096[] = {get(i_65525, NM(103), SITE(91961)), z_65527}; invoke(t152095, NM(523), SITE(91962), t152096, uint32_t(2)); }); })); t152094->put(NM(8), ({ const Value t152097 = K2_65524; ({ const Value t152098[] = {({ const Value t152099 = get(K2_65524, NM(104), SITE(91963)); ({ const Value t152100[] = {get(i_65525, NM(103), SITE(91964)), z_65527}; invoke(t152099, NM(81), SITE(91965), t152100, uint32_t(2)); }); }), z_65527}; invoke(t152097, NM(524), SITE(91966), t152098, uint32_t(2)); }); })); t152094->put(NM(302), Value(m3_65528)); t152094->put(NM(484), ({ const Value t152101[] = {K2_65524, z_65527}; call(G.near22_1344, undefined, t152101, uint32_t(2)); })); Value{t152094}; })});
}
// autumn 45833
Value w10059(const Call& c) { (void)c;     Value e_65578 = c[0]; 
return Value((less(get(e_65578, NM(560), SITE(92042)), Value(244.0), 1) && less(get(e_65578, NM(560), SITE(92043)), Value(330.0), 0)));
}
// fishvan 46421
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65695 = c[0]; Value q2_65696 = c[1]; Value T6_65697 = c[2]; 
Value P15_65698 = f419(K2_65695, T6_65697, undefined);
(void)({ const Value t152396 = T6_65697; ({ const Value t152397[] = {get(T6_65697, NM(7), SITE(92180)), get(T6_65697, NM(8), SITE(92181)), Value(3.0)}; invoke(t152396, NM(239), SITE(92182), t152397, uint32_t(3)); }); });
(void)({ const Value t152398 = P15_65698; ({ const Value t152399[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152398, NM(487), SITE(92183), t152399, uint32_t(2)); }); });
for (Walk t152400(listed({Value((-2.0)), Value(1.9)})); t152400.next();) { Value a2_65699 = t152400.now();
(void)({ const Value t152401 = P15_65698; ({ const Value t152402[] = {a2_65699, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152401, NM(349), SITE(92184), t152402, uint32_t(4)); }); });
}
(void)({ const Value t152403 = P15_65698; ({ const Value t152404[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152405 = K2_65695; ({ const Value t152406[] = {({ const Value t152407 = K2_65695; ({ const Value t152408[] = {({ const Value t152409 = get(K2_65695, NM(207), SITE(92185)); ({ const Value t152410[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152409, NM(193), SITE(92186), t152410, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152411 = get(K2_65695, NM(207), SITE(92187)); ({ const Value t152412[] = {({ const Value t152413 = T6_65697; ({ const Value t152414[] = {Value(2.0)}; invoke(t152413, NM(61), SITE(92188), t152414, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152411, NM(220), SITE(92189), t152412, uint32_t(4)); }); }))))}; invoke(t152407, NM(480), SITE(92190), t152408, uint32_t(3)); }); })}; invoke(t152405, NM(479), SITE(92191), t152406, uint32_t(1)); }); })}; invoke(t152403, NM(488), SITE(92192), t152404, uint32_t(5)); }); });
(void)({ const Value t152415[] = {P15_65698, K2_65695, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65696, NM(532), SITE(92193))}; call(G.inside4_1394, undefined, t152415, uint32_t(7)); });
(void)({ const Value t152416[] = {P15_65698, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1390, undefined, t152416, uint32_t(9)); });
(void)({ const Value t152417 = P15_65698; ({ const Value t152418[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152417, NM(488), SITE(92194), t152418, uint32_t(5)); }); });
(void)({ const Value t152419 = P15_65698; ({ const Value t152420[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152419, NM(488), SITE(92195), t152420, uint32_t(5)); }); });
(void)({ const Value t152421 = P15_65698; ({ const Value t152422[] = {TX(11746), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152421, NM(39), SITE(92196), t152422, uint32_t(5)); }); });
if ((less(get(get(K2_65695, NM(207), SITE(92197)), NM(577), SITE(92198)), Value((-8.0)), 1) && less(get(get(K2_65695, NM(504), SITE(92199)), NM(542), SITE(92200)), Value(0.4), 0))) {
{ double e_65700 = 0.0;
for (; (e_65700 < 4.0); (e_65700 = (e_65700 + 1.0))) {
(void)({ const Value t152424[] = {K2_65695, q2_65696, Value(((-2.0) + (e_65700 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_65700) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65700 > 1.0) ? TX(1077) : ({ 0.0; undefined; }))}), Value(e_65700)}; call(G.one4_1388, undefined, t152424, uint32_t(5)); });
} }
}
return undefined;
}
// lookout 46836
Value w10127(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65935 = c[0]; Value q2_65936 = c[1]; Value T6_65937 = c[2]; 
Value P15_65938 = f419(K2_65935, T6_65937, undefined);
(void)({ const Value t153055 = P15_65938; ({ const Value t153056[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t153055, NM(210), SITE(92600), t153056, uint32_t(3)); }); });
(void)({ const Value t153057 = P15_65938; ({ const Value t153058[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t153057, NM(488), SITE(92601), t153058, uint32_t(5)); }); });
(void)({ const Value t153059 = P15_65938; ({ const Value t153060[] = {({ Arr* t153061 = array(2); t153061->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t153061, ({ const Value t153062 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t153063[] = {Value(function(w10128, "", 1, {}, 2))}; invoke(t153062, NM(16), SITE(92602), t153063, uint32_t(1)); }); })); Value{t153061}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t153059, NM(210), SITE(92603), t153060, uint32_t(3)); }); });
(void)({ const Value t153064 = P15_65938; ({ const Value t153065[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t153064, NM(210), SITE(92604), t153065, uint32_t(3)); }); });
if (truthy(({ const Value t153066[] = {K2_65935}; call(G.out_1386, undefined, t153066, uint32_t(1)); }))) {
{ double e_65940 = 0.0;
for (; (e_65940 < 3.0); (e_65940 = (e_65940 + 1.0))) {
{
const Value t153071 = listOf(({ const Value t153068 = T6_65937; ({ const Value t153069[] = {Value(({ double t153070 = (num(get(q2_65936, NM(103), SITE(92605))) - 2.0); (t153070 + (e_65940 * 1.7)); }))}; invoke(t153068, NM(81), SITE(92606), t153069, uint32_t(1)); }); })); Value x_65941 = element(t153071, 0.0); Value y_65942 = element(t153071, 1.0);
(void)({ const Value t153072 = K2_65935; ({ const Value t153073[] = {get(P15_65938, NM(186), SITE(92607)), x_65941, Value((num(y_65942) - (2.9 * num(get(T6_65937, NM(302), SITE(92608)))))), get(T6_65937, NM(302), SITE(92609)), ({ Obj* t153074 = object(8); copyInto(t153074, ({ const Value t153075 = K2_65935; ({ const Value t153076[] = {({ Value t153077 = get(q2_65936, NM(532), SITE(92610)); add(t153077, Value(e_65940)); })}; invoke(t153075, NM(578), SITE(92611), t153076, uint32_t(1)); }); })); t153074->put(NM(588), ({ const Value t153078 = T6_65937; ({ const Value t153079[] = {({ Value t153080 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t153080, e_65940); })}; invoke(t153078, NM(204), SITE(92612), t153079, uint32_t(1)); }); })); t153074->put(NM(258), ({ const Value t153081 = T6_65937; ({ const Value t153082[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t153081, NM(204), SITE(92613), t153082, uint32_t(1)); }); })); t153074->put(NM(284), ({ const Value t153083 = T6_65937; ({ const Value t153084[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t153083, NM(204), SITE(92614), t153084, uint32_t(1)); }); })); t153074->put(NM(84), ((e_65940 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))); t153074->put(NM(370), Value((truthy(double(i32(e_65940) & i32(1.0))) ? 1.0 : (-1.0)))); t153074->put(NM(49), get(T6_65937, NM(190), SITE(92615))); t153074->put(NM(507), get(K2_65935, NM(507), SITE(92616))); Value{t153074}; })}; invoke(t153072, NM(1614), SITE(92617), t153073, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t153085 = P15_65938; ({ const Value t153086[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t153085, NM(488), SITE(92618), t153086, uint32_t(5)); }); });
(void)({ const Value t153087 = P15_65938; ({ const Value t153088[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P15_65938, NM(190), SITE(92619)), Value(1.0)}; invoke(t153087, NM(210), SITE(92620), t153088, uint32_t(3)); }); });
return undefined;
}
// scouts 47040
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66053 = c[0]; Value q2_66054 = c[1]; Value T6_66055 = c[2]; 
Value P15_66056 = f419(K2_66053, T6_66055, undefined);
for (Walk t153466(listed({Value((-5.0)), Value(1.6)})); t153466.next();) { Value a2_66057 = t153466.now();
{
(void)({ const Value t153467 = P15_66056; ({ const Value t153468[] = {listed({listed({Value((num(a2_66057) - 2.3)), Value(0.0)}), listed({Value((num(a2_66057) - 1.7)), Value(1.7)}), listed({Value((num(a2_66057) - 0.15)), Value(3.0)}), listed({add(a2_66057, Value(0.15)), Value(3.0)}), listed({add(a2_66057, Value(1.7)), Value(1.7)}), listed({add(a2_66057, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t153467, NM(487), SITE(92863), t153468, uint32_t(2)); }); });
(void)({ const Value t153469 = P15_66056; ({ const Value t153470[] = {listed({listed({Value((num(a2_66057) - 0.4)), Value(0.0)}), listed({a2_66057, Value(1.9)}), listed({add(a2_66057, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153469, NM(487), SITE(92864), t153470, uint32_t(2)); }); });
(void)({ const Value t153471 = P15_66056; ({ const Value t153472[] = {listed({listed({listed({Value((num(a2_66057) - 0.3)), Value(2.8)}), listed({add(a2_66057, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_66057, Value(0.3)), Value(2.8)}), listed({Value((num(a2_66057) - 0.4)), Value(3.5)})})}), get(P15_66056, NM(190), SITE(92865)), Value(1.0)}; invoke(t153471, NM(210), SITE(92866), t153472, uint32_t(3)); }); });
}
}
(void)({ const Value t153473 = P15_66056; ({ const Value t153474[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_66056, NM(190), SITE(92867)), Value(1.2)}; invoke(t153473, NM(210), SITE(92868), t153474, uint32_t(3)); }); });
(void)({ const Value t153475 = P15_66056; ({ const Value t153476[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K2_66053, NM(507), SITE(92869))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K2_66053, NM(507), SITE(92870))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t153475, NM(487), SITE(92871), t153476, uint32_t(2)); }); });
if (truthy(({ const Value t153478 = ({ const Value t153477[] = {K2_66053}; call(G.warm3_1387, undefined, t153477, uint32_t(1)); }); !truthy(t153478) ? t153478 : Value(less(get(get(K2_66053, NM(207), SITE(92872)), NM(577), SITE(92873)), Value((-12.0)), 1)); }))) {
{
{ double e_66058 = 0.0;
for (; (e_66058 < 5.0); (e_66058 = (e_66058 + 1.0))) {
(void)({ const Value t153480 = K2_66053; ({ const Value t153481[] = {Value(({ double t153482 = (num(get(q2_66054, NM(103), SITE(92874))) - 2.0); (t153482 + (e_66058 * 1.4)); })), get(q2_66054, NM(522), SITE(92875)), ({ const Value t153483[] = {K2_66053, ({ Value t153484 = get(q2_66054, NM(532), SITE(92876)); add(t153484, Value(e_66058)); }), made(SHAPE(1595), {TX(11790), TX(11791), Value(0.0), (truthy(double(i32(e_66058) & i32(1.0))) ? TX(1323) : TX(509)), TX(2172), Value(((e_66058 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_1040, undefined, t153483, uint32_t(3)); })}; invoke(t153480, NM(579), SITE(92877), t153481, uint32_t(3)); }); });
} }
(void)({ const Value t153485 = P15_66056; ({ const Value t153486[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t153485, NM(498), SITE(92878), t153486, uint32_t(6)); }); });
(void)({ const Value t153487 = P15_66056; ({ const Value t153488[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t153487, NM(133), SITE(92879), t153488, uint32_t(6)); }); });
}
}
return undefined;
}
// function 47565
Value w10175(const Call& c) { (void)c;   const Value r4_66144 = c.fn->held_()[0]; const Value a2_66140 = c.fn->held_()[1]; const Value b_66141 = c.fn->held_()[2]; const Value c2_66142 = c.fn->held_()[3]; Box* n3_66143 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_66148 = c[0]; 
return Value(less(f10172(a2_66140, b_66141, c2_66142, n3_66143), p_66148, 0));
}
// function 48622
Value w10203(const Call& c) { (void)c;     Value R6_66220 = c[0]; 
return Value((equal(get(R6_66220, NM(1641), SITE(93008)), TX(2139)) ? 1.0 : 0.0));
}
// zn 49875
double f10347(Value X_66992, Value zb_66954, Value edge8_66970, Value o_66952) { 
return ({ double t155144 = (num(zb_66954) - 0.5); Jmax(t155144, ({ double t155143 = ({ Value t155142 = ({ const Value t155141[] = {X_66992}; call(edge8_66970, undefined, t155141, uint32_t(1)); }); (num(t155142) - num(get(o_66952, NM(473), SITE(94018)))); }); (t155143 - num(get(o_66952, NM(472), SITE(94019)))); })); });
}
// function 50590
Value w10393(const Call& c) { (void)c;     const Value t155327 = listOf(c[0]); Value x_67147 = element(t155327, 0.0); Value y_67148 = element(t155327, 1.0); Value z_67149 = element(t155327, 2.0); Value floor9_67150 = element(t155327, 3.0); Value foot8_67151 = element(t155327, 4.0); Value i_67152 = c[1]; 
return made(SHAPE(1616), {f185(made(SHAPE(1614), {listed({x_67147, add(y_67148, Value(9.0))}), Value((truthy(double(i32(num(i_67152)) & i32(1.0))) ? (-2.0) : (-7.0))), Value((truthy(double(i32(num(i_67152)) & i32(1.0))) ? 6.0 : 0.0)), listed({add(x_67147, Value(27.0)), add(y_67148, Value(24.0)), Value((truthy(double(i32(num(i_67152)) & i32(1.0))) ? 12.0 : 8.0))}), listed({foot8_67151, floor9_67150, Value(11.0)}), Value(0.5), Value(3.5)})), null, z_67149});
}
// skis 50834
Value w10431(const Call& c) { (void)c;     Value c2_67226 = c[0]; Value a2_67227 = c[1]; Value b_67228 = c[2]; Value y_67229 = c[3]; 
for (Walk t155481(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t155481.next();) { const Value t155482 = listOf(t155481.now()); Value u_67230 = element(t155482, 0.0); Value d_67231 = element(t155482, 1.0);
{
(void)({ const Value t155483 = c2_67226; ({ const Value t155484[] = {add(Value((num(a2_67227) - 0.1)), d_67231), add(add(y_67229, Value(0.1)), u_67230)}; invoke(t155483, NM(326), SITE(94160), t155484, uint32_t(2)); }); });
(void)({ const Value t155485 = c2_67226; ({ const Value t155486[] = {Value((num(add(b_67228, Value(0.25))) - num(d_67231))), add(add(y_67229, Value(0.1)), u_67230)}; invoke(t155485, NM(276), SITE(94161), t155486, uint32_t(2)); }); });
(void)({ const Value t155487 = c2_67226; ({ const Value t155488[] = {Value((num(add(b_67228, Value(0.4))) - num(d_67231))), add(add(y_67229, Value(0.1)), u_67230), Value((num(add(b_67228, Value(0.46))) - num(d_67231))), add(add(y_67229, Value(0.2)), u_67230)}; invoke(t155487, NM(327), SITE(94162), t155488, uint32_t(4)); }); });
}
}
(void)({ const Value t155489 = c2_67226; ({ const Value t155490[] = {add(a2_67227, Value(0.3)), y_67229}; invoke(t155489, NM(326), SITE(94163), t155490, uint32_t(2)); }); });
(void)({ const Value t155491 = c2_67226; ({ const Value t155492[] = {add(a2_67227, Value(0.3)), add(y_67229, Value(0.26))}; invoke(t155491, NM(276), SITE(94164), t155492, uint32_t(2)); }); });
(void)({ const Value t155493 = c2_67226; ({ const Value t155494[] = {Value((num(b_67228) - 0.2)), y_67229}; invoke(t155493, NM(326), SITE(94165), t155494, uint32_t(2)); }); });
(void)({ const Value t155495 = c2_67226; ({ const Value t155496[] = {Value((num(b_67228) - 0.2)), add(y_67229, Value(0.26))}; invoke(t155495, NM(276), SITE(94166), t155496, uint32_t(2)); }); });
return undefined;
}
// near14 52509
double f10555(Value o_67774, Value M7_67747) { 
return (num(({ Value t156999 = get(o_67774, NM(85), SITE(95710)); add(t156999, get(M7_67747, NM(85), SITE(95711))); })) / 2.0);
}
// function 53261
Value w10624(const Call& c) { (void)c;   const Value e_68149 = c.fn->held_()[0];  Value x_68159 = c[0]; 
return Value(!equal(x_68159, e_68149));
}
// y 53500
Value w10647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68275 = c[0]; Value t158111 = c[1]; if (t158111.undef()) t158111 = get(get(self, NM(807), SITE(96813)), NM(707), SITE(96814)); Value q2_68276 = t158111; 
return Value(({ Value t158113 = ({ const Value t158112[] = {q2_68276, out10_68275}; call(G.oursAt_297, undefined, t158112, uint32_t(2)); }); (num(t158113) / G.LANE_288); }));
}
// function 54175
Value w10689(const Call& c) { (void)c;     Value a2_68596 = c[0]; Value b_68597 = c[1]; 
return Value(({ Value t159184 = get(a2_68596, NM(103), SITE(97936)); (num(t159184) - num(get(b_68597, NM(103), SITE(97937)))); }));
}
// last 54294
Value w10698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68642 = c[0]; Value dir_68643 = c[1]; 
Value e_68644 = c2_68642;
{ bool more8_68645 = true;
for (; more8_68645; ) {
{
(void)(more8_68645 = false);
for (Walk t159323(get(get(self, NM(807), SITE(98078)), NM(117), SITE(98079))); t159323.next();) { Value q2_68646 = t159323.now();
if (truthy(({ const Value t159327 = ({ const Value t159326 = ({ const bool t159325 = !equal(q2_68646, e_68644); !t159325 ? Value(t159325) : ({ const Value t159324[] = {q2_68646}; call(G.slow_1778, undefined, t159324, uint32_t(1)); }); }); !truthy(t159326) ? t159326 : Value(equal(get(q2_68646, NM(370), SITE(98080)), dir_68643)); }); !truthy(t159327) ? t159327 : Value(!truthy(get(q2_68646, NM(757), SITE(98081)))); }))) {
{
double d_68647 = (({ Value t159328 = get(q2_68646, NM(103), SITE(98082)); (num(t159328) - num(get(e_68644, NM(103), SITE(98083)))); }) * num(dir_68643));
if (((d_68647 > 0.0) && (d_68647 < 14.0))) {
{
(void)(e_68644 = q2_68646);
(void)(more8_68645 = true);
break;
}
}
}
}
}
}
} }
return e_68644;
}
// constructor 54825
Value w10739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68864 = c[0]; 
(void)({ const Value t159987 = w_68864; set(self, NM(4), t159987, SITE(98782)); t159987; });
(void)({ const Value t159988 = f911(get(w_68864, NM(104), SITE(98783))); set(self, NM(807), t159988, SITE(98784)); t159988; });
(void)({ const Value t159990 = ({ const Value t159989[] = {w_68864}; construct(G.Way_1727, t159989, uint32_t(1)); }); set(self, NM(762), t159990, SITE(98785)); t159990; });
(void)({ const Value t159991 = Value(array()); set(self, NM(117), t159991, SITE(98786)); t159991; });
(void)({ const Value t159992 = Value(array()); set(self, NM(1144), t159992, SITE(98787)); t159992; });
(void)({ const Value t159993 = null; set(self, NM(507), t159993, SITE(98788)); t159993; });
(void)({ const double t159994 = 0.0; set(self, NM(103), Value(t159994), SITE(98789)); t159994; });
(void)({ const double t159995 = 0.0; set(self, NM(296), Value(t159995), SITE(98790)); t159995; });
(void)({ const double t159996 = 0.0; set(self, NM(143), Value(t159996), SITE(98791)); t159996; });
(void)({ const double t159997 = 0.0; set(self, NM(809), Value(t159997), SITE(98792)); t159997; });
(void)({ const bool t159998 = false; set(self, NM(3043), Value(t159998), SITE(98793)); t159998; });
(void)({ const double t159999 = 99.0; set(self, NM(1322), Value(t159999), SITE(98794)); t159999; });
(void)({ const double t160000 = 0.0; set(self, NM(126), Value(t160000), SITE(98795)); t160000; });
(void)({ const Value t160001 = Value(array()); set(self, NM(1457), t160001, SITE(98796)); t160001; });
(void)({ const Value t160002 = Value(array()); set(self, NM(450), t160002, SITE(98797)); t160002; });
(void)({ const double t160003 = 0.0; set(self, NM(429), Value(t160003), SITE(98798)); t160003; });
(void)({ const double t160004 = 4.6; set(self, NM(85), Value(t160004), SITE(98799)); t160004; });
(void)({ const bool t160006 = ({ const bool t160005 = false; set(self, NM(2373), Value(t160005), SITE(98800)); t160005; }); set(self, NM(393), Value(t160006), SITE(98801)); t160006; });
(void)({ const double t160007 = 0.0; set(self, NM(1931), Value(t160007), SITE(98802)); t160007; });
(void)({ const Value t160008 = null; set(self, NM(1642), t160008, SITE(98803)); t160008; });
(void)({ const double t160009 = 0.0; set(self, NM(227), Value(t160009), SITE(98804)); t160009; });
(void)({ const double t160010 = 0.0; set(self, NM(2025), Value(t160010), SITE(98805)); t160010; });
(void)({ const bool t160011 = false; set(self, NM(12), Value(t160011), SITE(98806)); t160011; });
(void)({ const double t160012 = 260.0; set(self, NM(57), Value(t160012), SITE(98807)); t160012; });
(void)({ const double t160013 = 0.0; set(self, NM(224), Value(t160013), SITE(98808)); t160013; });
(void)({ const Value t160014 = Value(array()); set(self, NM(3006), t160014, SITE(98809)); t160014; });
(void)({ const Value t160016 = ({ const Value t160015[] = {self}; construct(G.Honking_1713, t160015, uint32_t(1)); }); set(self, NM(1454), t160016, SITE(98810)); t160016; });
(void)({ const Value t160018 = ({ const Value t160017[] = {self}; construct(G.Fast_1732, t160017, uint32_t(1)); }); set(self, NM(765), t160018, SITE(98811)); t160018; });
(void)({ const Value t160020 = ({ const Value t160019[] = {self}; construct(G.Close_1738, t160019, uint32_t(1)); }); set(self, NM(1059), t160020, SITE(98812)); t160020; });
(void)({ const Value t160022 = ({ const Value t160021[] = {self}; construct(G.Known_1743, t160021, uint32_t(1)); }); set(self, NM(833), t160022, SITE(98813)); t160022; });
(void)({ const Value t160024 = ({ const Value t160023[] = {self}; construct(G.Lights_1739, t160023, uint32_t(1)); }); set(self, NM(98), t160024, SITE(98814)); t160024; });
(void)({ const Value t160025 = G.nearOf_298; set(self, NM(3012), t160025, SITE(98815)); t160025; });
(void)({ const Value t160026 = G.farOf_299; set(self, NM(3013), t160026, SITE(98816)); t160026; });
(void)({ const double t160027 = 0.0; set(self, NM(1592), Value(t160027), SITE(98817)); t160027; });
(void)({ const double t160028 = 0.0; set(self, NM(3031), Value(t160028), SITE(98818)); t160028; });
(void)({ const double t160029 = 0.0; set(self, NM(3089), Value(t160029), SITE(98819)); t160029; });
(void)({ const bool t160030 = false; set(self, NM(1892), Value(t160030), SITE(98820)); t160030; });
(void)({ const Value t160031 = Value(function(w10740, "", 0, {self}, 2)); set(self, NM(374), t160031, SITE(98821)); t160031; });
(void)({ const Value t160033 = ({ const Value t160032[] = {self}; construct(G.Hand_1771, t160032, uint32_t(1)); }); set(self, NM(1520), t160033, SITE(98822)); t160033; });
(void)({ const Value t160035 = ({ const Value t160034[] = {self}; construct(G.Solid_1756, t160034, uint32_t(1)); }); set(self, NM(1194), t160035, SITE(98823)); t160035; });
(void)({ const Value t160037 = ({ const Value t160036[] = {self}; construct(G.Round_1779, t160036, uint32_t(1)); }); set(self, NM(15), t160037, SITE(98824)); t160037; });
(void)({ const Value t160039 = ({ const Value t160038[] = {self}; construct(G.Past_1787, t160038, uint32_t(1)); }); set(self, NM(3034), t160039, SITE(98825)); t160039; });
(void)({ const double t160040 = 0.0; set(self, NM(3055), Value(t160040), SITE(98826)); t160040; });
(void)({ const Value t160041 = Value(array()); set(self, NM(642), t160041, SITE(98827)); t160041; });
(void)({ const Value t160042 = made(SHAPE(1670), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t160042, SITE(98828)); t160042; });
(void)({ const Value t160043 = listed({Value((-G.FAR2_1815)), Value((-G.FAR2_1815))}); set(self, NM(1567), t160043, SITE(98829)); t160043; });
return self;
}
// walls 55083
Value w10766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68977 = c[0]; Value v_68978 = c[1]; Value t160426 = c[2]; if (t160426.undef()) t160426 = ({ const Value t160427 = get(self, NM(4), SITE(99232)); ({ const Value t160428[] = {s2_68977}; invoke(t160427, NM(661), SITE(99233), t160428, uint32_t(1)); }); }); Value q2_68979 = t160426; 
Value W9_68980 = get(self, NM(762), SITE(99234)); double d_68981 = (less(v_68978, Value(0.0), 0) ? (-1.0) : 1.0); double l_68982 = (num(get(self, NM(85), SITE(99235))) / 2.0); double ahead3_68983 = ((l_68982 + 8.0) + (std::fabs(num(v_68978)) * 1.2));
bool near14_68984 = false;
{ double x_68988 = ((-l_68982) - 2.0);
for (; ((x_68988 <= ahead3_68983) && !near14_68984); (void)(x_68988 = (x_68988 + 10.0))) {
(void)(near14_68984 = !!truthy(get(({ const Value t160430 = W9_68980; ({ const Value t160431[] = {add(s2_68977, Value((d_68981 * x_68988)))}; invoke(t160430, NM(81), SITE(99236), t160431, uint32_t(1)); }); }), NM(695), SITE(99237))));
} }
if (!near14_68984) {
return null;
}
if (truthy(({ const Value t160432 = get(get(self, NM(1520), SITE(99238)), NM(3028), SITE(99239)); truthy(t160432) ? t160432 : get(get(self, NM(1520), SITE(99240)), NM(2655), SITE(99241)); }))) {
return null;
}
Value a2_68985 = ({ const Value t160433[] = {q2_68979}; call(G.nearOf_298, undefined, t160433, uint32_t(1)); }); Value b_68986 = ({ const Value t160434[] = {q2_68979}; call(G.farOf_299, undefined, t160434, uint32_t(1)); });
for (Walk t160435(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_68978))), Value((std::fabs(num(v_68978)) * 2.2))})); t160435.next();) { Value x_68989 = t160435.now();
{
Value p_68990 = ({ const Value t160436 = get(self, NM(4), SITE(99242)); ({ const Value t160437[] = {add(s2_68977, Value((d_68981 * num(x_68989))))}; invoke(t160436, NM(661), SITE(99243), t160437, uint32_t(1)); }); });
(void)(a2_68985 = Value(({ Value t160439 = a2_68985; Jmax(num(t160439), num(({ const Value t160438[] = {p_68990}; call(G.nearOf_298, undefined, t160438, uint32_t(1)); }))); })));
(void)(b_68986 = Value(({ Value t160441 = b_68986; Jmin(num(t160441), num(({ const Value t160440[] = {p_68990}; call(G.farOf_299, undefined, t160440, uint32_t(1)); }))); })));
}
}
Value h4_68987 = add(({ const Value t160442[] = {self}; call(G.halfOf_1757, undefined, t160442, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_68985)) - num(h4_68987))) / 2.4))), Value(Jmax(0.0, num(({ const Value t160443 = get(self, NM(1520), SITE(99244)); ({ const Value t160444[] = {Value((((num(b_68986) - 30.0) - num(h4_68987)) / 3.7)), q2_68979}; invoke(t160443, NM(143), SITE(99245), t160444, uint32_t(2)); }); }))))});
}
// lead 55429
Value w10798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69135 = null;
double me_69136 = Jmax(0.0, num(({ const Value t160912 = self; ({ const Value t160913[] = {get(self, NM(143), SITE(99864))}; invoke(t160912, NM(159), SITE(99865), t160913, uint32_t(1)); }); }))); double to2_69137 = Jmax(0.0, num(({ const Value t160914 = self; ({ const Value t160915[] = {({ const Value t160916 = get(self, NM(809), SITE(99866)); !t160916.none() ? t160916 : get(self, NM(143), SITE(99867)); })}; invoke(t160914, NM(159), SITE(99868), t160915, uint32_t(1)); }); })));
for (Walk t160917(get(self, NM(117), SITE(99869))); t160917.next();) { Value o_69138 = t160917.now();
if (((((less(get(o_69138, NM(370), SITE(99870)), Value(0.0), 1) && !truthy(get(o_69138, NM(757), SITE(99871)))) && ({ Value t160918 = get(o_69138, NM(103), SITE(99872)); less(t160918, get(self, NM(103), SITE(99873)), 1); })) && (({ Value t160919 = get(o_69138, NM(103), SITE(99874)); (num(t160919) - num(get(self, NM(103), SITE(99875)))); }) < 90.0)) && !truthy(({ const Value t160920 = get(get(self, NM(15), SITE(99876)), NM(425), SITE(99877)); !truthy(t160920) ? t160920 : Value(equal(get(o_69138, NM(152), SITE(99878)), TX(2165))); })))) {
{
Value y_69139 = get(o_69138, NM(81), SITE(99879)); double w_69140 = ({ double t160924 = (num(({ const Value t160921 = self; ({ const Value t160922[] = {o_69138}; invoke(t160921, NM(1447), SITE(99880), t160922, uint32_t(1)); }); })) - 0.04); (t160924 + (truthy(({ const Value t160923 = get(get(self, NM(15), SITE(99881)), NM(1771), SITE(99882)); !truthy(t160923) ? t160923 : Value(equal(get(o_69138, NM(152), SITE(99883)), TX(2165))); })) ? 0.25 : 0.0)); }); bool away3_69141 = ((std::fabs((to2_69137 - me_69136)) > 0.5) && (std::fabs((num(y_69139) - to2_69137)) > w_69140));
if ((away3_69141 || (((std::fabs((num(y_69139) - me_69136)) > w_69140) && (std::fabs((num(y_69139) - to2_69137)) > w_69140)) && !(((({ Value t160925 = get(o_69138, NM(428), SITE(99884)); !equal(t160925, ({ 0.0; undefined; })); }) && ({ Value t160926 = get(o_69138, NM(3008), SITE(99885)); equal(t160926, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_69138, NM(428), SITE(99886))) - me_69136)) < w_69140)) && (std::fabs((num(y_69139) - me_69136)) < (w_69140 + 0.35)))))) {
continue;
}
double d_69142 = ({ double t160929 = ({ Value t160927 = get(o_69138, NM(103), SITE(99887)); (num(t160927) - num(get(self, NM(103), SITE(99888)))); }); (t160929 - (num(({ Value t160928 = get(o_69138, NM(85), SITE(99889)); add(t160928, get(self, NM(85), SITE(99890))); })) / 2.0)); });
if (((d_69142 > (-1.0)) && (!truthy(r4_69135) || less(Value(d_69142), get(r4_69135, NM(473), SITE(99891)), 0)))) {
(void)(r4_69135 = made(SHAPE(1675), {Value(d_69142), get(o_69138, NM(296), SITE(99892)), o_69138}));
}
}
}
}
return r4_69135;
}
// function 56566
Value w10830(const Call& c) { (void)c;     Value v_69465 = c[0]; 
return Value(Jround((num(v_69465) * 4.0)));
}
// function 56770
Value w10866(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69546 = c.fn->held_()[0];  Value X_69572 = c[0]; 
return Value((({ Value t162363 = ({ const Value t162360[] = {({ const Value t162361 = w_69546; ({ const Value t162362[] = {X_69572}; invoke(t162361, NM(661), SITE(101576), t162362, uint32_t(1)); }); })}; call(G.base_295, undefined, t162360, uint32_t(1)); }); (num(t162363) - G.OURS_289); }) - 2.4));
}
// function 56780
Value w10871(const Call& c) { (void)c;   const Value o_69582 = c.fn->held_()[0];   
return Value((num(o_69582) - 0.3));
}
// lie 57257
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value t_70089 = c[0]; 
return made(SHAPE(1714), {Value(0.14), Value(((-num(G.PI3_1892)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t163263[] = {Value((num(t_70089) * 1.1))}; call(G.sin3_1887, undefined, t163263, uint32_t(1)); }))))});
}
// up 57305
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value t_70121 = c[0]; 
return made(SHAPE(1048), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t163332[] = {Value((num(t_70121) * 20.0))}; call(G.sin3_1887, undefined, t163332, uint32_t(1)); })))))});
}
// function 63212
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71082 = c[0]; 
return made(SHAPE(1759), {({ const Value t165852[] = {get(a2_71082, NM(103), SITE(103339)), Value((30.0 - num(get(a2_71082, NM(522), SITE(103340))))), Value(0.4), Value(0.4)}; call(G.box8_2038, undefined, t165852, uint32_t(4)); }), Value(true), get(a2_71082, NM(60), SITE(103341))});
}
// function 63264
Value w11311(const Call& c) { (void)c;     Value q2_71149 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71149, 0.0))), TX(495)));
}
// function 66655
Value w11395(const Call& c) { (void)c;   const Value S44_71448 = c.fn->held_()[0];  Value g_71449 = c[0]; 
return ({ const Value t167290 = get(g_71449, NM(1594), SITE(104645)); !truthy(t167290) ? t167290 : Value(({ Value t167289 = get(g_71449, NM(103), SITE(104646)); less(t167289, get(get(S44_71448, NM(1145), SITE(104647)), NM(103), SITE(104648)), 1); })); });
}
// function 70437
Value w11584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72054 = c[0]; 
return Value(({ Value t170432 = get(a2_72054, NM(1151), SITE(107084)); less(t170432, get(self, NM(174), SITE(107085)), 1); }));
}
// function 70598
Value w11617(const Call& c) { (void)c;   const Value p_72140 = c.fn->held_()[0];  Value S44_72141 = c[0]; 
return ({ const bool t170715 = ({ Value t170712 = get(get(S44_72141, NM(1112), SITE(107358)), NM(80), SITE(107359)); equal(t170712, get(p_72140, NM(80), SITE(107360))); }); t170715 ? Value(t170715) : ({ const Value t170714 = get(p_72140, NM(1125), SITE(107361)); !truthy(t170714) ? t170714 : Value(({ Value t170713 = get(get(S44_72141, NM(1112), SITE(107362)), NM(1125), SITE(107363)); equal(t170713, get(p_72140, NM(1125), SITE(107364))); })); }); });
}
// bowl 70997
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72469 = c[0]; Value a2_72470 = c[1]; Value x_72471 = c[2]; Value y_72472 = c[3]; Value m3_72473 = c[4]; Value t_72474 = c[5]; Value line10_72475 = c[6]; 
Value P15_72476 = ({ const Value t171330[] = {K2_72469, a2_72470, x_72471, y_72472, m3_72473, line10_72475}; call(G.pen2_2234, undefined, t171330, uint32_t(6)); });
(void)({ const Value t171331 = P15_72476; ({ const Value t171332[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t171333[] = {({ const Value t171334 = get(a2_72470, NM(792), SITE(107840)); truthy(t171334) ? t171334 : TX(11989); })}; call(t_72474, undefined, t171333, uint32_t(1)); })}; invoke(t171331, NM(509), SITE(107841), t171332, uint32_t(2)); }); });
return undefined;
}
// kite 71268
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72824 = c[0]; Value a2_72825 = c[1]; Value x_72826 = c[2]; Value y_72827 = c[3]; Value m3_72828 = c[4]; Value t_72829 = c[5]; Value line10_72830 = c[6]; 
Value P15_72831 = ({ const Value t171819[] = {K2_72824, a2_72825, x_72826, y_72827, m3_72828, line10_72830}; call(G.pen2_2234, undefined, t171819, uint32_t(6)); }); double s2_72832 = std::sin((num(get(K2_72824, NM(507), SITE(108092))) * 1.4)); double X_72833 = (2.6 + (0.5 * s2_72832)); double Y_72834 = (4.2 + (0.3 * std::cos((num(get(K2_72824, NM(507), SITE(108093))) * 1.9))));
(void)({ const Value t171820 = P15_72831; ({ const Value t171821[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72833), Value(Y_72834)})}), ({ const Value t171822 = K2_72824; ({ const Value t171823[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171822, NM(479), SITE(108094), t171823, uint32_t(2)); }); }), Value(0.008)}; invoke(t171820, NM(49), SITE(108095), t171821, uint32_t(3)); }); });
(void)({ const Value t171824 = P15_72831; ({ const Value t171825[] = {listed({listed({Value(X_72833), Value((Y_72834 + 0.45))}), listed({Value((X_72833 + 0.3)), Value(Y_72834)}), listed({Value(X_72833), Value((Y_72834 - 0.5))}), listed({Value((X_72833 - 0.3)), Value(Y_72834)})}), ({ const Value t171826[] = {TX(1287)}; call(t_72829, undefined, t171826, uint32_t(1)); })}; invoke(t171824, NM(509), SITE(108096), t171825, uint32_t(2)); }); });
(void)({ const Value t171827 = P15_72831; ({ const Value t171828[] = {listed({listed({Value(X_72833), Value((Y_72834 - 0.5))}), listed({Value(((X_72833 - 0.25) + (0.1 * s2_72832))), Value((Y_72834 - 0.95))}), listed({Value((X_72833 - 0.1)), Value((Y_72834 - 1.4))})}), ({ const Value t171829[] = {TX(849)}; call(t_72829, undefined, t171829, uint32_t(1)); })}; invoke(t171827, NM(49), SITE(108097), t171828, uint32_t(2)); }); });
return undefined;
}
// glider 71463
Value w11758(const Call& c) { (void)c;     Value c2_72928 = c[0]; Value x_72929 = c[1]; Value y_72930 = c[2]; Value m3_72931 = c[3]; Value d_72932 = c[4]; Value o_72933 = c[5]; 
double k_72934 = Jmax(num(m3_72931), 0.55);
(void)({ const Value t172079 = ({ const Value t172077 = o_72933; ({ const Value t172078[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t172077, NM(178), SITE(108324), t172078, uint32_t(1)); }); }); set(c2_72928, NM(27), t172079, SITE(108325)); t172079; });
(void)({ const Value t172080 = get(o_72933, NM(190), SITE(108326)); set(c2_72928, NM(289), t172080, SITE(108327)); t172080; });
(void)({ const double t172081 = 0.7; set(c2_72928, NM(290), Value(t172081), SITE(108328)); t172081; });
(void)({ const Value t172082 = c2_72928; invoke(t172082, NM(35), SITE(108329), nullptr, uint32_t(0)); });
(void)({ const Value t172083 = c2_72928; ({ const Value t172084[] = {x_72929, y_72930}; invoke(t172083, NM(187), SITE(108330), t172084, uint32_t(2)); }); });
(void)({ const Value t172085 = c2_72928; ({ const Value t172086[] = {Value((num(d_72932) * k_72934)), Value(k_72934)}; invoke(t172085, NM(188), SITE(108331), t172086, uint32_t(2)); }); });
(void)({ const Value t172087 = c2_72928; invoke(t172087, NM(119), SITE(108332), nullptr, uint32_t(0)); });
(void)({ const Value t172088 = c2_72928; ({ const Value t172089[] = {Value(3.2), Value(0.0)}; invoke(t172088, NM(326), SITE(108333), t172089, uint32_t(2)); }); });
(void)({ const Value t172090 = c2_72928; ({ const Value t172091[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t172090, NM(327), SITE(108334), t172091, uint32_t(4)); }); });
(void)({ const Value t172092 = c2_72928; ({ const Value t172093[] = {Value((-3.6)), Value((-0.1))}; invoke(t172092, NM(276), SITE(108335), t172093, uint32_t(2)); }); });
(void)({ const Value t172094 = c2_72928; ({ const Value t172095[] = {Value((-4.0)), Value((-1.3))}; invoke(t172094, NM(276), SITE(108336), t172095, uint32_t(2)); }); });
(void)({ const Value t172096 = c2_72928; ({ const Value t172097[] = {Value((-3.3)), Value((-1.3))}; invoke(t172096, NM(276), SITE(108337), t172097, uint32_t(2)); }); });
(void)({ const Value t172098 = c2_72928; ({ const Value t172099[] = {Value((-2.9)), Value(0.1)}; invoke(t172098, NM(276), SITE(108338), t172099, uint32_t(2)); }); });
(void)({ const Value t172100 = c2_72928; ({ const Value t172101[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t172100, NM(327), SITE(108339), t172101, uint32_t(4)); }); });
(void)({ const Value t172102 = c2_72928; invoke(t172102, NM(204), SITE(108340), nullptr, uint32_t(0)); });
(void)({ const Value t172103 = c2_72928; invoke(t172103, NM(119), SITE(108341), nullptr, uint32_t(0)); });
double w_72935 = (2.0 + (7.0 * num(({ const Value t172104 = get(o_72933, NM(610), SITE(108342)); truthy(t172104) ? t172104 : Value(0.15); }))));
(void)({ const Value t172105 = c2_72928; ({ const Value t172106[] = {Value(0.9), Value((-0.3))}; invoke(t172105, NM(326), SITE(108343), t172106, uint32_t(2)); }); });
(void)({ const Value t172107 = c2_72928; ({ const Value t172108[] = {Value((0.6 - (w_72935 * 0.15))), Value(((-0.3) - (w_72935 * 0.35)))}; invoke(t172107, NM(276), SITE(108344), t172108, uint32_t(2)); }); });
(void)({ const Value t172109 = c2_72928; ({ const Value t172110[] = {Value(0.0), Value((-0.2))}; invoke(t172109, NM(276), SITE(108345), t172110, uint32_t(2)); }); });
(void)({ const Value t172111 = c2_72928; ({ const Value t172112[] = {Value((0.2 + (w_72935 * 0.1))), Value((w_72935 * 0.28))}; invoke(t172111, NM(276), SITE(108346), t172112, uint32_t(2)); }); });
(void)({ const Value t172113 = c2_72928; invoke(t172113, NM(277), SITE(108347), nullptr, uint32_t(0)); });
(void)({ const Value t172114 = c2_72928; invoke(t172114, NM(204), SITE(108348), nullptr, uint32_t(0)); });
(void)({ const Value t172115 = c2_72928; invoke(t172115, NM(40), SITE(108349), nullptr, uint32_t(0)); });
return undefined;
}
// basket 72900
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2476;
}
// hoist 72924
Value w11848(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2453;
}
// function 73520
Value w11922(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73638 = c.fn->held_()[0]; const Value s2_73636 = c.fn->held_()[1]; const Value ph_73634 = c.fn->held_()[2]; const Value s22_73637 = c.fn->held_()[3]; const Value W9_73632 = c.fn->held_()[4];  Value x_73639 = c[0]; Value y_73640 = c[1]; 
double X_73641 = (num(x_73639) - (num(lean6_73638) * (num(y_73640) - 0.5))); Value m3_73642 = ({ const Value t173522[] = {add(Value((X_73641 * 0.55)), s2_73636), Value(({ double t173523 = (num(y_73640) * 0.8); (t173523 + (num(ph_73634) * 0.05)); }))}; call(G.fb_2286, undefined, t173522, uint32_t(2)); }); Value f3_73643 = ({ const Value t173524[] = {add(Value((X_73641 * 1.6)), s22_73637), Value(({ double t173525 = (num(y_73640) * 2.6); (t173525 + (num(ph_73634) * 0.08)); }))}; call(G.fb_2286, undefined, t173524, uint32_t(2)); }); Value g_73644 = ({ const Value t173526[] = {add(Value((X_73641 * 4.2)), s2_73636), Value((num(y_73640) * 5.5))}; call(G.fb_2286, undefined, t173526, uint32_t(2)); }); double u_73645 = (((num(x_73639) / num(W9_73632)) - 0.5) * 2.0); double v_73646 = ((num(y_73640) - 0.48) * 2.0);
(void)(G.A_2288 = ({ const Value t173527[] = {Value(({ double t173529 = ({ double t173528 = (((0.62 - ((0.62 * u_73645) * u_73645)) - ((0.95 * v_73646) * v_73646)) + (1.05 * num(m3_73642))); (t173528 + (0.55 * num(f3_73643))); }); (t173529 + (0.22 * num(g_73644))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t173527, uint32_t(3)); }));
(void)(G.H3_2289 = Value(({ double t173530 = (0.1 * num(m3_73642)); (t173530 + (0.05 * num(f3_73643))); })));
(void)(G.O_2290 = Value(((0.42 - (0.25 * v_73646)) + (0.3 * num(f3_73643)))));
return undefined;
}
// function 74130
Value w11952(const Call& c) { (void)c;     const Value t173778 = listOf(c[0]); Value z_73855 = element(t173778, 0.0); Value gap3_73856 = element(t173778, 1.0); Value far8_73857 = element(t173778, 2.0); Value i_73858 = c[1]; 
return listed({made(SHAPE(1835), {TX(1806), Value((num(z_73855) * 1.04)), Value((num(gap3_73856) * 1.7)), (truthy(far8_73857) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73857) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73858, Value((less(i_73858, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1835), {TX(1807), z_73855, gap3_73856, (truthy(far8_73857) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73857) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73858, Value((less(i_73858, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// constructor 75132
Value w11993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174479 = c[0]; if (t174479.undef()) t174479 = Value(object()); const Value t174480 = t174479; needObject(t174480); Value world_74076 = get(t174480, NM(515), SITE(109824)); Value t174481 = get(t174480, NM(3191), SITE(109825)); if (t174481.undef()) t174481 = Value(0.0); Value choice2_74077 = t174481; Value t174482 = get(t174480, NM(1391), SITE(109826)); if (t174482.undef()) t174482 = get(global(NM(14), SITE(109827)), NM(1392), SITE(109828)); Value rnd5_74078 = t174482; Value t174483 = get(t174480, NM(779), SITE(109829)); if (t174483.undef()) t174483 = null; Value live3_74079 = t174483; Value t174484 = get(t174480, NM(3192), SITE(109830)); if (t174484.undef()) t174484 = Value(true); Value instant_74080 = t174484; Value t174485 = get(t174480, NM(459), SITE(109831)); if (t174485.undef()) t174485 = null; Value own9_74081 = t174485; 
(void)({ const Value t174487 = ({ Obj* t174486 = object(2); copyInto(t174486, G.OWN4_2363); copyInto(t174486, own9_74081); Value{t174486}; }); set(self, NM(459), t174487, SITE(109832)); t174487; });
(void)({ const Value t174489 = ({ Obj* t174488 = object(1); copyInto(t174488, get(self, NM(459), SITE(109833))); Value{t174488}; }); set(self, NM(3181), t174489, SITE(109834)); t174489; });
(void)({ const Value t174490 = listed({Value(0.0), Value(0.0)}); set(self, NM(3193), t174490, SITE(109835)); t174490; });
(void)({ const Value t174491 = world_74076; set(self, NM(515), t174491, SITE(109836)); t174491; });
(void)({ const Value t174492 = get(world_74076, NM(104), SITE(109837)); set(self, NM(104), t174492, SITE(109838)); t174492; });
(void)({ const Value t174493 = get(world_74076, NM(516), SITE(109839)); set(self, NM(516), t174493, SITE(109840)); t174493; });
(void)({ const Value t174494 = rnd5_74078; set(self, NM(1391), t174494, SITE(109841)); t174494; });
{
Value q2_74082 = get(get(self, NM(104), SITE(109842)), NM(1145), SITE(109843));
(void)({ const Value t174497 = (truthy(q2_74082) ? made(SHAPE(1851), {get(q2_74082, NM(91), SITE(109844)), get(q2_74082, NM(651), SITE(109845)), get(q2_74082, NM(1330), SITE(109846)), get(q2_74082, NM(1121), SITE(109847))}) : ({ const Value t174496 = ({ Value t174495 = G.PLACES3_2369; element(t174495, get(get(self, NM(104), SITE(109848)), NM(80), SITE(109849))); }); truthy(t174496) ? t174496 : get(G.PLACES3_2369, NM(816), SITE(109850)); })); set(self, NM(1145), t174497, SITE(109851)); t174497; });
}
(void)({ const Value t174498 = live3_74079; set(self, NM(779), t174498, SITE(109852)); t174498; });
(void)({ const bool t174499 = !!truthy(get(get(self, NM(104), SITE(109853)), NM(3195), SITE(109854))); set(self, NM(294), Value(t174499), SITE(109855)); t174499; });
(void)({ const Value t174500 = TX(3549); set(self, NM(219), t174500, SITE(109856)); t174500; });
(void)({ const Value t174501 = null; set(self, NM(1313), t174501, SITE(109857)); t174501; });
(void)({ const double t174502 = 0.0; set(self, NM(1316), Value(t174502), SITE(109858)); t174502; });
(void)({ const double t174503 = 1.0; set(self, NM(125), Value(t174503), SITE(109859)); t174503; });
(void)({ const double t174504 = 1.0; set(self, NM(604), Value(t174504), SITE(109860)); t174504; });
(void)({ const double t174505 = 0.0; set(self, NM(507), Value(t174505), SITE(109861)); t174505; });
(void)({ const double t174506 = 0.0; set(self, NM(113), Value(t174506), SITE(109862)); t174506; });
(void)({ const double t174507 = 0.0; set(self, NM(103), Value(t174507), SITE(109863)); t174507; });
(void)({ const double t174508 = 12.0; set(self, NM(174), Value(t174508), SITE(109864)); t174508; });
(void)({ const double t174509 = 0.0; set(self, NM(1245), Value(t174509), SITE(109865)); t174509; });
(void)({ const double t174510 = 0.0; set(self, NM(1164), Value(t174510), SITE(109866)); t174510; });
(void)({ const double t174511 = 0.0; set(self, NM(127), Value(t174511), SITE(109867)); t174511; });
(void)({ const Value t174512 = listed({Value(Jmod(num(get(self, NM(516), SITE(109868))), 6.0)), Value(Jmod(num(get(self, NM(516), SITE(109869))), 5.0))}); set(self, NM(96), t174512, SITE(109870)); t174512; });
(void)({ const Value t174513 = listed({Value(0.45), Value(0.35)}); set(self, NM(1543), t174513, SITE(109871)); t174513; });
(void)({ const double t174514 = 2.0; set(self, NM(1394), Value(t174514), SITE(109872)); t174514; });
(void)({ const double t174515 = 0.14; set(self, NM(1920), Value(t174515), SITE(109873)); t174515; });
(void)({ const double t174516 = 4.0; set(self, NM(563), Value(t174516), SITE(109874)); t174516; });
(void)({ const double t174517 = 0.0; set(self, NM(123), Value(t174517), SITE(109875)); t174517; });
(void)({ const double t174518 = 0.0; set(self, NM(3031), Value(t174518), SITE(109876)); t174518; });
(void)({ const double t174519 = 0.0; set(self, NM(3196), Value(t174519), SITE(109877)); t174519; });
(void)({ const bool t174520 = true; set(self, NM(3197), Value(t174520), SITE(109878)); t174520; });
(void)({ const double t174521 = 0.0; set(self, NM(3198), Value(t174521), SITE(109879)); t174521; });
(void)({ const double t174522 = 0.0; set(self, NM(3199), Value(t174522), SITE(109880)); t174522; });
(void)({ const Value t174523 = null; set(self, NM(3200), t174523, SITE(109881)); t174523; });
(void)({ const double t174524 = 4.0; set(self, NM(3201), Value(t174524), SITE(109882)); t174524; });
(void)({ const double t174525 = 0.0; set(self, NM(721), Value(t174525), SITE(109883)); t174525; });
(void)({ const double t174526 = 100000.0; set(self, NM(1100), Value(t174526), SITE(109884)); t174526; });
(void)({ const Value t174527 = Value(array()); set(self, NM(3202), t174527, SITE(109885)); t174527; });
(void)({ const Value t174528 = made(SHAPE(1852), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(611), t174528, SITE(109886)); t174528; });
(void)({ const Value t174529 = call(G.blank_2384, undefined, nullptr, uint32_t(0)); set(self, NM(1510), t174529, SITE(109887)); t174529; });
(void)({ const Value t174530 = call(G.blank_2384, undefined, nullptr, uint32_t(0)); set(self, NM(365), t174530, SITE(109888)); t174530; });
(void)({ const Value t174531 = construct(global(NM(653), SITE(109889)), nullptr, uint32_t(0)); set(self, NM(3203), t174531, SITE(109890)); t174531; });
(void)({ const Value t174532 = construct(global(NM(653), SITE(109891)), nullptr, uint32_t(0)); set(self, NM(3204), t174532, SITE(109892)); t174532; });
(void)({ const Value t174533 = construct(global(NM(653), SITE(109893)), nullptr, uint32_t(0)); set(self, NM(3205), t174533, SITE(109894)); t174533; });
(void)({ const bool t174534 = true; set(self, NM(3206), Value(t174534), SITE(109895)); t174534; });
(void)({ const Value t174535 = self; set(world_74076, NM(668), t174535, SITE(109896)); t174535; });
if (!truthy(get(self, NM(294), SITE(109897)))) {
(void)({ const Value t174536 = Value(function(w11994, "", 3, {self}, 2)); set(world_74076, NM(732), t174536, SITE(109898)); t174536; });
}
(void)({ const Value t174537 = instant_74080; set(self, NM(1398), t174537, SITE(109899)); t174537; });
(void)({ const Value t174538 = self; ({ const Value t174539[] = {choice2_74077, instant_74080}; invoke(t174538, NM(691), SITE(109900), t174539, uint32_t(2)); }); });
return self;
}
// then 75204
Value w11997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74088 = c[0]; Value t_74089 = c[1]; 
Value u_74090 = get(self, NM(125), SITE(109919)); Value k_74091 = get(self, NM(1316), SITE(109920));
(void)({ const double t174557 = 1.0; set(self, NM(125), Value(t174557), SITE(109921)); t174557; });
(void)({ const double t174558 = (truthy(get(self, NM(1576), SITE(109922))) ? 1.0 : 0.0); set(self, NM(1316), Value(t174558), SITE(109923)); t174558; });
Value o_74092 = ({ const Value t174559 = get(self, NM(515), SITE(109924)); ({ const Value t174560[] = {s2_74088, t_74089}; invoke(t174559, NM(81), SITE(109925), t174560, uint32_t(2)); }); });
(void)({ const Value t174561 = u_74090; set(self, NM(125), t174561, SITE(109926)); t174561; });
(void)({ const Value t174562 = k_74091; set(self, NM(1316), t174562, SITE(109927)); t174562; });
return o_74092;
}
// held 76572
Value w12103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74594 = c[0]; Value x_74595 = c[1]; Value y_74596 = c[2]; Value m3_74597 = c[3]; Value o_74598 = c[4]; 
const Value t176528 = K2_74594; needObject(t176528); Value c2_74599 = get(t176528, NM(186), SITE(111508)); Value here3_74600 = get(t176528, NM(504), SITE(111509)); Value time_74601 = get(t176528, NM(507), SITE(111510)); Value d_74602 = ({ const Value t176529 = get(o_74598, NM(370), SITE(111511)); truthy(t176529) ? t176529 : Value(1.0); }); Value k_74603 = ({ const Value t176530 = get(o_74598, NM(152), SITE(111512)); truthy(t176530) ? t176530 : Value(1.0); });
if (truthy(get(o_74598, NM(791), SITE(111513)))) {
{
Value w_74604 = ({ const Value t176531[] = {Value(((-num(get(here3_74600, NM(505), SITE(111514)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t176531, uint32_t(3)); }); double sh4_74605 = (equal(get(o_74598, NM(791), SITE(111515)), Value(2.0)) ? (0.12 * std::sin(({ double t176532 = (num(time_74601) * 17.0); (t176532 + (num(x_74595) * 0.01)); }))) : 0.0);
(void)({ const Value t176533 = c2_74599; invoke(t176533, NM(35), SITE(111516), nullptr, uint32_t(0)); });
(void)({ const Value t176534 = c2_74599; ({ const Value t176535[] = {add(x_74595, Value((((num(d_74602) * 0.2) * num(m3_74597)) * num(k_74603)))), Value((num(y_74596) - (((equal(get(o_74598, NM(361), SITE(111517)), TX(1323)) ? 0.98 : 1.32) * num(m3_74597)) * num(k_74603))))}; invoke(t176534, NM(187), SITE(111518), t176535, uint32_t(2)); }); });
(void)({ const Value t176536 = c2_74599; ({ const Value t176537[] = {Value((((-num(w_74604)) * 0.6) + sh4_74605))}; invoke(t176536, NM(279), SITE(111519), t176537, uint32_t(1)); }); });
(void)({ const Value t176538 = c2_74599; ({ const Value t176539[] = {Value(({ double t176542 = (num(m3_74597) * num(k_74603)); (t176542 * num(({ const Value t176540[] = {Value(0.12), Value(1.0), ({ const Value t176541 = get(o_74598, NM(137), SITE(111520)); !t176541.none() ? t176541 : Value(1.0); })}; call(G.mix3_265, undefined, t176540, uint32_t(3)); }))); })), Value(((-num(m3_74597)) * num(k_74603)))}; invoke(t176538, NM(188), SITE(111521), t176539, uint32_t(2)); }); });
(void)({ const Value t176543 = c2_74599; const Value t176545 = get(t176543, NM(30), SITE(111522)); const double t176546 = (num(t176545) * num(({ const Value t176547[] = {({ const Value t176548 = get(o_74598, NM(137), SITE(111523)); !t176548.none() ? t176548 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176547, uint32_t(3)); }))); set(t176543, NM(30), Value(t176546), SITE(111524)); t176546; });
(void)({ const Value t176550 = ({ const Value t176549 = TX(225); set(c2_74599, NM(325), t176549, SITE(111525)); t176549; }); set(c2_74599, NM(303), t176550, SITE(111526)); t176550; });
(void)({ const double t176551 = (1.0 / num(m3_74597)); set(c2_74599, NM(290), Value(t176551), SITE(111527)); t176551; });
(void)({ const Value t176552 = get(K2_74594, NM(190), SITE(111528)); set(c2_74599, NM(289), t176552, SITE(111529)); t176552; });
Value col_74606 = ({ const Value t176553 = K2_74594; ({ const Value t176554[] = {({ const Value t176555 = K2_74594; ({ const Value t176556[] = {({ const Value t176557 = get(K2_74594, NM(207), SITE(111530)); ({ const Value t176558[] = {({ const Value t176559 = K2_74594; ({ const Value t176560[] = {get(o_74598, NM(591), SITE(111531))}; invoke(t176559, NM(1602), SITE(111532), t176560, uint32_t(1)); }); })}; invoke(t176557, NM(193), SITE(111533), t176558, uint32_t(1)); }); }), get(get(K2_74594, NM(207), SITE(111534)), NM(104), SITE(111535)), Value((0.3 * num(get(get(K2_74594, NM(207), SITE(111536)), NM(65), SITE(111537)))))}; invoke(t176555, NM(480), SITE(111538), t176556, uint32_t(3)); }); })}; invoke(t176553, NM(479), SITE(111539), t176554, uint32_t(1)); }); });
(void)({ const Value t176561 = c2_74599; invoke(t176561, NM(119), SITE(111540), nullptr, uint32_t(0)); });
(void)({ const Value t176562 = c2_74599; ({ const Value t176563[] = {Value(0.0), Value((-0.12))}; invoke(t176562, NM(326), SITE(111541), t176563, uint32_t(2)); }); });
(void)({ const Value t176564 = c2_74599; ({ const Value t176565[] = {Value(0.0), Value(0.85)}; invoke(t176564, NM(276), SITE(111542), t176565, uint32_t(2)); }); });
(void)({ const Value t176566 = c2_74599; invoke(t176566, NM(291), SITE(111543), nullptr, uint32_t(0)); });
if (equal(get(o_74598, NM(791), SITE(111544)), Value(2.0))) {
{
(void)({ const Value t176567 = c2_74599; ({ const Value t176568[] = {Value(0.0), Value(0.85)}; invoke(t176567, NM(187), SITE(111545), t176568, uint32_t(2)); }); });
(void)({ const Value t176569 = self; ({ const Value t176570[] = {c2_74599, col_74606, Value(0.0)}; invoke(t176569, NM(705), SITE(111546), t176570, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176571 = c2_74599; ({ const Value t176572[] = {Value(0.0), Value(0.62)}; invoke(t176571, NM(187), SITE(111547), t176572, uint32_t(2)); }); });
(void)({ const Value t176573[] = {c2_74599, Value(0.56), Value(0.28)}; call(G.awning_2406, undefined, t176573, uint32_t(3)); });
(void)({ const Value t176574 = col_74606; set(c2_74599, NM(27), t176574, SITE(111548)); t176574; });
(void)({ const Value t176575 = c2_74599; invoke(t176575, NM(204), SITE(111549), nullptr, uint32_t(0)); });
(void)({ const Value t176576 = c2_74599; invoke(t176576, NM(291), SITE(111550), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176577 = c2_74599; invoke(t176577, NM(40), SITE(111551), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74600, NM(608), SITE(111552)), Value(3.0), 0)) {
(void)({ const Value t176578 = self; ({ const Value t176579[] = {K2_74594, add(x_74595, Value((((num(d_74602) * 0.22) * num(m3_74597)) * num(k_74603)))), Value((num(y_74596) - ((1.55 * num(m3_74597)) * num(k_74603)))), m3_74597, d_74602, Value((num(x_74595) * 0.13))}; invoke(t176578, NM(3234), SITE(111553), t176579, uint32_t(6)); }); });
}
return undefined;
}
// band7 77163
Value f12158(Value a2_75004, Value b_75005, Value c2_74980, Value R6_74979) { 
(void)({ const Value t177492 = c2_74980; invoke(t177492, NM(119), SITE(112384), nullptr, uint32_t(0)); });
(void)({ const Value t177493 = R6_74979; ({ const Value t177494[] = {a2_75004}; invoke(t177493, NM(452), SITE(112385), t177494, uint32_t(1)); }); });
(void)({ const Value t177495 = R6_74979; ({ const Value t177496[] = {b_75005}; invoke(t177495, NM(158), SITE(112386), t177496, uint32_t(1)); }); });
(void)({ const Value t177497 = c2_74980; invoke(t177497, NM(277), SITE(112387), nullptr, uint32_t(0)); });
return undefined;
}
// function 77222
Value w12165(const Call& c) { (void)c;   const Value R6_74979 = c.fn->held_()[0];  Value i_75035 = c[0]; 
return add(element(get(R6_74979, NM(1511), SITE(112408)), i_75035), Value(0.55));
}
// function 78307
Value w12248(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75896 = c.fn->held_()[0];  Value p2_75898 = c[0]; 
(void)({ const Value t178996 = p2_75898; ({ const Value t178997[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t178998 = p2_75898; ({ const Value t178999[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12110)}), listed({Value(0.6), TX(12111)}), listed({Value(1.0), TX(12112)})}; invoke(t178998, NM(127), SITE(113536), t178999, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t178996, NM(61), SITE(113537), t178997, uint32_t(7)); }); });
(void)({ const Value t179000 = p2_75898; ({ const Value t179001[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t179000, NM(61), SITE(113538), t179001, uint32_t(5)); }); });
(void)({ const Value t179002 = p2_75898; ({ const Value t179003[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1842), Value(1.0), Value(0.02)}; invoke(t179002, NM(61), SITE(113539), t179003, uint32_t(7)); }); });
{ double n3_75899 = 0.0;
for (; (n3_75899 < 5.0); (n3_75899 = (n3_75899 + 1.0))) {
(void)({ const Value t179005 = p2_75898; ({ const Value t179006[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75899 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75899 * 0.024)))})}), G.BLACK6_2433, Value(0.007)}; invoke(t179005, NM(117), SITE(113540), t179006, uint32_t(3)); }); });
} }
(void)({ const Value t179007 = p2_75898; ({ const Value t179008[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1831), Value(1.0), Value(0.02)}; invoke(t179007, NM(61), SITE(113541), t179008, uint32_t(7)); }); });
(void)({ const Value t179009 = p2_75898; ({ const Value t179010[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1835), Value(1.0), Value(0.05)}; invoke(t179009, NM(61), SITE(113542), t179010, uint32_t(7)); }); });
(void)({ const Value t179011 = p2_75898; ({ const Value t179012[] = {Value(0.47), Value(0.56), Value(0.13), TX(1834)}; invoke(t179011, NM(171), SITE(113543), t179012, uint32_t(4)); }); });
(void)({ const Value t179013 = p2_75898; ({ const Value t179014[] = {Value(0.47), Value(0.56), Value(0.1), TX(12078), Value(0.0)}; invoke(t179013, NM(171), SITE(113544), t179014, uint32_t(5)); }); });
(void)({ const Value t179015 = p2_75898; ({ const Value t179016[] = {Value(0.47), Value(0.56), Value(function(w12249, "", 1, {}, 2)), Value((truthy(get(s2_75896, NM(220), SITE(113546))) ? (num(get(s2_75896, NM(174), SITE(113545))) * 41.0) : 0.4))}; invoke(t179015, NM(638), SITE(113547), t179016, uint32_t(4)); }); });
(void)({ const Value t179017 = p2_75898; ({ const Value t179018[] = {Value(0.95), Value(0.5), Value(0.045), TX(797)}; invoke(t179017, NM(171), SITE(113548), t179018, uint32_t(4)); }); });
(void)({ const Value t179019 = p2_75898; ({ const Value t179020[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t179021 = get(s2_75896, NM(146), SITE(113549)); !t179021.none() ? t179021 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t179022 = get(s2_75896, NM(146), SITE(113550)); !t179022.none() ? t179022 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2434, Value(0.008)}; invoke(t179019, NM(117), SITE(113551), t179020, uint32_t(3)); }); });
return undefined;
}
// r4 79208
Value f12378(double e_76298, Value s2_76291) { Globals& G = *now_; 
return ({ const Value t180030[] = {s2_76291, Value(e_76298)}; call(G.hash_268, undefined, t180030, uint32_t(2)); });
}
// function 80685
Value w12446(const Call& c) { (void)c;     Value r4_76742 = c[0]; 
return element(r4_76742, 0.0);
}
// function 82057
Value w12538(const Call& c) { (void)c;   const double top3_77257 = num(c.fn->held_()[0]);  Value q2_77268 = c[0]; 
return listed({Value((num(element(q2_77268, 0.0)) / top3_77257)), Value((num(element(q2_77268, 1.0)) / top3_77257)), Value((num(element(q2_77268, 2.0)) / top3_77257)), Value((num(element(q2_77268, 3.0)) / top3_77257)), element(q2_77268, 4.0)});
}
// out3 87994
Value w12636(const Call& c) { (void)c;     Value K2_77954 = c[0]; 
return Value((less(get(get(K2_77954, NM(504), SITE(116402)), NM(542), SITE(116403)), Value(0.3), 0) && less(get(get(K2_77954, NM(207), SITE(116404)), NM(577), SITE(116405)), Value((-14.0)), 1)));
}
// p 88245
Value f12671(double u_78106, Value K2_78093, Value i_78094, double d_78096) { 
return listed({({ const Value t184224 = K2_78093; ({ const Value t184225[] = {f12669(u_78106, i_78094, d_78096), Value(f12668(u_78106))}; invoke(t184224, NM(523), SITE(116695), t184225, uint32_t(2)); }); }), ({ const Value t184226 = K2_78093; ({ const Value t184227[] = {f12670(u_78106, K2_78093, i_78094, d_78096), Value(f12668(u_78106))}; invoke(t184226, NM(524), SITE(116696), t184227, uint32_t(2)); }); })});
}
// has 88526
Value w12714(const Call& c) { (void)c;     Value R6_78326 = c[0]; 
return get(R6_78326, NM(1986), SITE(116928));
}
// species 88815
Value w12750(const Call& c) { (void)c;     Value r4_78448 = c[0]; 
return (less(r4_78448, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78448, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// skirack 89500
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78754 = c[0]; Value q2_78755 = c[1]; Value T6_78756 = c[2]; 
if (!truthy(({ const Value t185472[] = {K2_78754}; call(G.snowy3_2813, undefined, t185472, uint32_t(1)); }))) {
return undefined;
}
Value P15_78757 = f419(K2_78754, T6_78756, undefined);
(void)({ const Value t185473 = P15_78757; ({ const Value t185474[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t185473, NM(210), SITE(117487), t185474, uint32_t(3)); }); });
{ double e_78758 = 0.0;
for (; (e_78758 < 11.0); (e_78758 = (e_78758 + 1.0))) {
(void)({ const Value t185476 = P15_78757; ({ const Value t185477[] = {listed({listed({listed({Value(((-2.7) + (e_78758 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78758 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78758 * 0.5))), Value(1.85)})})}), ({ Value t185478 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t185478, double(i32(e_78758) & i32(3.0))); }), Value(1.6)}; invoke(t185476, NM(210), SITE(117488), t185477, uint32_t(3)); }); });
} }
if (truthy(({ const Value t185479[] = {K2_78754}; call(G.out4_2811, undefined, t185479, uint32_t(1)); }))) {
(void)({ const Value t185480[] = {K2_78754, q2_78755, Value(4.0), made(SHAPE(1590), {Value((-1.0)), TX(1081), Value(3.0), TX(11737)})}; call(G.one6_2814, undefined, t185480, uint32_t(4)); });
}
return undefined;
}
// sleeper 91200
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79472 = c[0]; Value P15_79473 = c[1]; Value a2_79474 = c[2]; Value seed2_79475 = c[3]; 
Value o_79476 = ({ const Value t187486 = K2_79472; ({ const Value t187487[] = {seed2_79475}; invoke(t187486, NM(578), SITE(118671), t187487, uint32_t(1)); }); }); const Value t187488 = K2_79472; needObject(t187488); Value c2_79477 = get(t187488, NM(186), SITE(118672)); Value L5_79478 = get(t187488, NM(207), SITE(118673)); Value w_79480 = get(P15_79473, NM(302), SITE(118674)); double breath_79481 = (0.012 * std::sin(num(add(Value((num(get(K2_79472, NM(507), SITE(118675))) * 1.5)), seed2_79475)))); Value wood5_79483 = ({ const Value t187489 = K2_79472; ({ const Value t187490[] = {({ const Value t187491 = K2_79472; ({ const Value t187492[] = {({ const Value t187493 = L5_79478; ({ const Value t187494[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t187493, NM(193), SITE(118676), t187494, uint32_t(1)); }); }), get(L5_79478, NM(104), SITE(118677)), Value(0.1)}; invoke(t187491, NM(480), SITE(118678), t187492, uint32_t(3)); }); })}; invoke(t187489, NM(479), SITE(118679), t187490, uint32_t(1)); }); });
(void)({ const Value t187495 = P15_79473; ({ const Value t187496[] = {listed({listed({listed({f12959((-0.42), a2_79474), Value(0.0)}), listed({f12959((-0.2), a2_79474), Value(0.46)}), listed({f12959((-0.52), a2_79474), Value(1.12)})}), listed({listed({f12959((-0.2), a2_79474), Value(0.46)}), listed({f12959(0.2, a2_79474), Value(0.52)}), listed({f12959(0.02, a2_79474), Value(0.0)})})}), wood5_79483, Value(Jmax(1.3, (0.06 * num(w_79480))))}; invoke(t187495, NM(210), SITE(118680), t187496, uint32_t(3)); }); });
(void)({ const Value t187497 = P15_79473; ({ const Value t187498[] = {listed({listed({listed({f12959(0.78, a2_79474), Value(0.0)}), listed({f12959(0.78, a2_79474), Value(0.62)})}), listed({listed({f12959(0.5, a2_79474), Value(0.6)}), listed({f12959(1.5, a2_79474), Value(0.6)})}), listed({listed({f12959(1.4, a2_79474), Value(0.0)}), listed({f12959(1.4, a2_79474), Value(0.62)})})}), wood5_79483, Value(Jmax(1.2, (0.05 * num(w_79480))))}; invoke(t187497, NM(210), SITE(118681), t187498, uint32_t(3)); }); });
(void)({ Value t187499 = listed({listed({f12959((-0.12), a2_79474), Value(0.58)}), listed({f12959(0.34, a2_79474), Value(0.74)}), listed({f12959(0.86, a2_79474), Value(0.7)}), listed({f12959(0.98, a2_79474), Value(0.86)})}); f12960(t187499, f12958(get(o_79476, NM(258), SITE(118682)), K2_79472, L5_79478), 0.13, c2_79477, P15_79473, w_79480); });
(void)({ Value t187500 = listed({listed({f12959((-0.14), a2_79474), Value(0.6)}), listed({f12959((-0.34), a2_79474), Value((1.06 + breath_79481))})}); f12960(t187500, f12958(get(o_79476, NM(588), SITE(118683)), K2_79472, L5_79478), 0.24, c2_79477, P15_79473, w_79480); });
(void)({ Value t187501 = listed({listed({f12959((-0.32), a2_79474), Value((1.0 + breath_79481))}), listed({f12959((-0.08), a2_79474), Value((0.8 + breath_79481))}), listed({f12959(0.06, a2_79474), Value((0.82 + breath_79481))})}); f12960(t187501, f12958(get(o_79476, NM(588), SITE(118684)), K2_79472, L5_79478), 0.08, c2_79477, P15_79473, w_79480); });
(void)({ const Value t187502 = P15_79473; ({ const Value t187503[] = {f12959((-0.4), a2_79474), Value((1.27 + breath_79481)), Value(0.115), f12958(get(o_79476, NM(284), SITE(118685)), K2_79472, L5_79478), Value(true)}; invoke(t187502, NM(349), SITE(118686), t187503, uint32_t(5)); }); });
(void)({ const Value t187504 = P15_79473; ({ const Value t187505[] = {({ const Value t187506 = listed({listed({f12959((-0.56), a2_79474), Value(1.42)}), listed({f12959((-0.5), a2_79474), Value(1.5)}), listed({f12959((-0.3), a2_79474), Value(1.44)}), listed({f12959((-0.24), a2_79474), Value(1.3)}), listed({f12959((-0.14), a2_79474), Value(1.22)}), listed({f12959((-0.2), a2_79474), Value(1.17)}), listed({f12959((-0.36), a2_79474), Value(1.32)})}); ({ const Value t187507[] = {Value(function(w12961, "", 1, {Value(breath_79481)}, 2))}; invoke(t187506, NM(16), SITE(118687), t187507, uint32_t(1)); }); }), f12958(({ Value t187508 = G.HATS2_2887; element(t187508, Jmod(num(seed2_79475), 4.0)); }), K2_79472, L5_79478)}; invoke(t187504, NM(487), SITE(118688), t187505, uint32_t(2)); }); });
(void)({ const Value t187509 = TX(241); set(c2_79477, NM(325), t187509, SITE(118689)); t187509; });
(void)({ const Value t187510 = TX(1791); set(c2_79477, NM(303), t187510, SITE(118690)); t187510; });
return undefined;
}
// function 91335
Value w12983(const Call& c) { (void)c;   const Value K2_79585 = c.fn->held_()[0]; const Value q2_79586 = c.fn->held_()[1]; const double go4_79591 = num(c.fn->held_()[2]); const double dir_79592 = num(c.fn->held_()[3]);   
return ({ const Value t187776 = K2_79585; ({ const Value t187777[] = {TX(969), Value((num(add(get(q2_79586, NM(103), SITE(118888)), Value(go4_79591))) - 17.0)), get(q2_79586, NM(522), SITE(118889)), made(SHAPE(482), {Value(dir_79592), Value((go4_79591 / 0.3)), ({ Value t187778 = listed({TX(12574), TX(12575), TX(12576)}); element(t187778, Jmod(num(get(q2_79586, NM(532), SITE(118890))), 3.0)); }), Value((num(get(K2_79585, NM(507), SITE(118891))) * 5.0))})}; invoke(t187776, NM(1161), SITE(118892), t187777, uint32_t(4)); }); });
}
// stem 91856
Value w13044(const Call& c) { (void)c;     Value x02_79919 = c[0]; Value y02_79920 = c[1]; Value x12_79921 = c[2]; Value y12_79922 = c[3]; Value w0_79923 = c[4]; Value w1_79924 = c[5]; 
return listed({listed({Value((num(x02_79919) - num(w0_79923))), y02_79920}), listed({Value((num(x12_79921) - num(w1_79924))), y12_79922}), listed({add(x12_79921, w1_79924), y12_79922}), listed({add(x02_79919, w0_79923), y02_79920})});
}
// function 92660
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     const Value t188824 = listOf(c[0]); Value k_80095 = element(t188824, 0.0); Value f3_80096 = element(t188824, 1.0); 
return listed({k_80095, (truthy(({ const Value t188827 = G.FLOAT2_2957; ({ const Value t188828[] = {k_80095}; invoke(t188827, NM(443), SITE(119516), t188828, uint32_t(1)); }); })) ? f3_80096 : ({ const Value t188825 = global(NM(50), SITE(119514)); ({ const Value t188826[] = {Value(function(w13093, "", 3, {f3_80096}, 2)), made(SHAPE(1002), {f3_80096})}; invoke(t188825, NM(55), SITE(119515), t188826, uint32_t(2)); }); }))});
}
// dry2 93512
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value e_80189 = c[0]; 
return ({ const Value t188956 = ({ const Value t188955[] = {e_80189}; call(G.day5_2982, undefined, t188955, uint32_t(1)); }); !truthy(t188956) ? t188956 : Value(less(get(get(e_80189, NM(504), SITE(119580)), NM(542), SITE(119581)), Value(0.1), 0)); });
}
// fountains 94183
Value w13201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80577 = c[0]; Value i_80578 = c[1]; Value T6_80579 = c[2]; 
Value P15_80580 = ({ const Value t189845[] = {K2_80577, T6_80579}; call(G.kit3_3000, undefined, t189845, uint32_t(2)); }); Value c2_80581 = get(K2_80577, NM(186), SITE(120085)); Value d_80582 = get(get(K2_80577, NM(207), SITE(120086)), NM(65), SITE(120087)); Value t_80583 = get(K2_80577, NM(507), SITE(120088)); double on14_80584 = (0.35 + (0.65 * num(({ const Value t189846[] = {Value(std::sin(num(({ double t189847 = (num(t_80583) * 0.05); add(Value(t189847), get(i_80578, NM(516), SITE(120089))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t189846, uint32_t(3)); }))));
(void)({ const Value t189848 = P15_80580; ({ const Value t189849[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t189848, NM(488), SITE(120090), t189849, uint32_t(5)); }); });
(void)({ const Value t189850 = P15_80580; ({ const Value t189851[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t189852 = K2_80577; ({ const Value t189853[] = {({ const Value t189854 = K2_80577; ({ const Value t189855[] = {get(get(K2_80577, NM(207), SITE(120091)), NM(506), SITE(120092)), get(get(K2_80577, NM(207), SITE(120093)), NM(104), SITE(120094)), Value(0.5)}; invoke(t189854, NM(480), SITE(120095), t189855, uint32_t(3)); }); })}; invoke(t189852, NM(479), SITE(120096), t189853, uint32_t(1)); }); }), Value(false)}; invoke(t189850, NM(487), SITE(120097), t189851, uint32_t(3)); }); });
Value water5_80585 = ({ const Value t189856 = K2_80577; ({ const Value t189857[] = {get(get(K2_80577, NM(207), SITE(120098)), NM(104), SITE(120099)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K2_80577, NM(207), SITE(120100)), NM(502), SITE(120101))))))}; invoke(t189856, NM(480), SITE(120102), t189857, uint32_t(3)); }); }); Value l_80586 = Value(array()); Value g_80587 = Value(array());
{ double e_80592 = 0.0;
for (; (e_80592 < 26.0); (e_80592 = (e_80592 + 1.0))) {
{
double a2_80593 = ((-38.0) + (e_80592 * 3.04)); double h4_80594 = f13202(e_80592, on14_80584, t_80583); double lean6_80595 = (2.4 * std::sin(({ double t189859 = (num(t_80583) * 0.5); (t189859 + (e_80592 * 0.3)); })));
(void)({ const Value t189860 = l_80586; ({ const Value t189861[] = {listed({listed({Value(a2_80593), Value(0.9)}), listed({Value((a2_80593 + (lean6_80595 * 0.4))), Value((h4_80594 * 0.7))}), listed({Value((a2_80593 + lean6_80595)), Value(h4_80594)})})}; invoke(t189860, NM(2), SITE(120103), t189861, uint32_t(1)); }); });
(void)({ const Value t189862 = g_80587; ({ const Value t189863[] = {listed({Value((a2_80593 + lean6_80595)), Value(h4_80594), Value(e_80592)})}; invoke(t189862, NM(2), SITE(120104), t189863, uint32_t(1)); }); });
}
} }

{ Box* e_80598 = box(Value(0.0));
for (bool t189864 = false;; t189864 = true) { if (t189864) { e_80598 = box(e_80598->v); (e_80598->v = Value((num(e_80598->v) + 1.0)));
 } if (!less(e_80598->v, Value(6.0), 0)) break;
{
Value q2_80599 = (less(d_80582, Value(0.02), 1) ? ({ const Value t189865 = l_80586; ({ const Value t189866[] = {Value(function(w13205, "", 1, {Value(reinterpret_cast<uint64_t>(e_80598), 0)}, 2))}; invoke(t189865, NM(70), SITE(120105), t189866, uint32_t(1)); }); }) : (truthy(e_80598->v) ? Value(array()) : l_80586));
if (!truthy(lengthOf(q2_80599, SITE(120106)))) {
continue;
}
Value col_80600 = (less(d_80582, Value(0.02), 1) ? f13203(e_80598->v, K2_80577, water5_80585, d_80582) : water5_80585);
(void)({ const Value t189867 = P15_80580; ({ const Value t189868[] = {q2_80599, ({ const Value t189869 = K2_80577; ({ const Value t189870[] = {col_80600, Value((0.22 + (0.1 * num(d_80582))))}; invoke(t189869, NM(479), SITE(120107), t189870, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P15_80580, NM(302), SITE(120108))))))}; invoke(t189867, NM(210), SITE(120109), t189868, uint32_t(3)); }); });
(void)({ const Value t189871 = P15_80580; ({ const Value t189872[] = {q2_80599, ({ const Value t189873 = K2_80577; ({ const Value t189874[] = {col_80600, Value((0.5 + (0.2 * num(d_80582))))}; invoke(t189873, NM(479), SITE(120110), t189874, uint32_t(2)); }); }), Value(1.4)}; invoke(t189871, NM(210), SITE(120111), t189872, uint32_t(3)); }); });
}
} }
for (Walk t189875(g_80587); t189875.next();) { const Value t189876 = listOf(t189875.now()); Value a2_80602 = element(t189876, 0.0); Value h4_80603 = element(t189876, 1.0); Value e_80604 = element(t189876, 2.0);
(void)({ Value t189882 = ({ const Value t189877 = P15_80580; ({ const Value t189878[] = {a2_80602}; invoke(t189877, NM(481), SITE(120112), t189878, uint32_t(1)); }); }); Value t189883 = ({ const Value t189879 = P15_80580; ({ const Value t189880[] = {h4_80603}; invoke(t189879, NM(485), SITE(120113), t189880, uint32_t(1)); }); }); double t189884 = ({ double t189881 = (0.7 + (num(h4_80603) * 0.07)); (t189881 * num(get(P15_80580, NM(302), SITE(120114)))); }); f417(c2_80581, t189882, t189883, t189884, (less(d_80582, Value(0.02), 1) ? f13203(f13204(a2_80602), K2_80577, water5_80585, d_80582) : water5_80585), Value(0.3), e_80604); });
}
if (less(d_80582, Value(0.02), 1)) {
{ double e_80605 = 0.0;
for (; (e_80605 < 6.0); (e_80605 = (e_80605 + 1.0))) {
(void)({ const Value t189886 = P15_80580; ({ const Value t189887[] = {Value(((-32.0) + (e_80605 * 13.0))), Value(4.0), Value(11.0), ({ const Value t189888[] = {K2_80577, Value((e_80605 + 1.0)), Value(15.0)}; call(G.hue2_2934, undefined, t189888, uint32_t(3)); }), Value(0.3)}; invoke(t189886, NM(498), SITE(120115), t189887, uint32_t(5)); }); });
} }
}
(void)({ const Value t189889[] = {K2_80577, i_80578, Value((num(get(i_80578, NM(522), SITE(120116))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}), listed({Value((-12.0)), made(SHAPE(273), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(124), {TX(1416), Value(1.0)})}), listed({Value(16.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people3_3006, undefined, t189889, uint32_t(4)); });
return undefined;
}
// function 94384
Value w13221(const Call& c) { Globals& G = *now_; (void)c;   const Value i_80693 = c.fn->held_()[0];  Value __80698 = c[0]; Value e_80699 = c[1]; 
return listed({Value(((-30.0) + (num(e_80699) * 12.0))), ({ Value t190217 = listed({TX(186), TX(139), TX(187)}); element(t190217, Jmod(num(e_80699), 3.0)); }), ({ Value t190218 = G.PAINT_3010; element(t190218, Jmod(num(add(e_80699, get(i_80693, NM(516), SITE(120323)))), 7.0)); }), Value((truthy(double(i32(num(e_80699)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// controltower 94824
Value w13256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80946 = c[0]; Value i_80947 = c[1]; Value T6_80948 = c[2]; 
(void)({ const Value t190951[] = {K2_80946, i_80947, Value(function(w13257, "", 0, {K2_80946, T6_80948, i_80947}, 2))}; call(G.rooted_3009, undefined, t190951, uint32_t(3)); });
(void)({ const Value t190952[] = {K2_80946, i_80947, Value(Jmax(53.0, (num(get(i_80947, NM(522), SITE(120780))) - 5.0))), listed({listed({Value((-22.0)), TX(1737), TX(11718)}), listed({Value(4.0), TX(771), TX(12869)})})}; call(G.cars2_3007, undefined, t190952, uint32_t(4)); });
return undefined;
}
// smelter 94901
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80994 = c[0]; Value i_80995 = c[1]; Value T6_80996 = c[2]; 
Value g_80997 = ({ const Value t191071 = K2_80994; ({ const Value t191072[] = {Value(0.62), get(T6_80996, NM(302), SITE(120852))}; invoke(t191071, NM(34), SITE(120853), t191072, uint32_t(2)); }); }); Value P15_80998 = ({ const Value t191073[] = {K2_80994, T6_80996, made(SHAPE(1560), {g_80997, Value((less(({ const Value t191074 = T6_80996; ({ const Value t191075[] = {Value(1.0)}; invoke(t191074, NM(61), SITE(120854), t191075, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191073, uint32_t(3)); });
(void)({ const Value t191076 = P15_80998; ({ const Value t191077[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t191076, NM(487), SITE(120855), t191077, uint32_t(2)); }); });
(void)({ const Value t191078 = P15_80998; ({ const Value t191079[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t191078, NM(496), SITE(120856), t191079, uint32_t(6)); }); });
for (Walk t191080(listed({Value(104.0), Value(122.0), Value(138.0)})); t191080.next();) { Value b_80999 = t191080.now();
(void)({ const Value t191081 = P15_80998; ({ const Value t191082[] = {listed({listed({listed({Value((45.4 + ((num(b_80999) - 104.0) * 0.02))), b_80999}), listed({Value(55.0), b_80999})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_80998, NM(302), SITE(120857))))))}; invoke(t191081, NM(210), SITE(120858), t191082, uint32_t(3)); }); });
}
(void)({ const Value t191083 = P15_80998; ({ const Value t191084[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191083, NM(133), SITE(120859), t191084, uint32_t(4)); }); });
(void)({ const Value t191085 = P15_80998; ({ const Value t191086[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191085, NM(133), SITE(120860), t191086, uint32_t(4)); }); });
(void)({ const Value t191087 = P15_80998; ({ const Value t191088[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t191087, NM(499), SITE(120861), t191088, uint32_t(7)); }); });
for (Walk t191089(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_3004}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN2_3005}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_3004})})); t191089.next();) { const Value t191090 = listOf(t191089.now()); Value a2_81000 = element(t191090, 0.0); Value w_81001 = element(t191090, 1.0); Value h4_81002 = element(t191090, 2.0); Value q2_81003 = element(t191090, 3.0);
{
(void)({ const Value t191091 = P15_80998; ({ const Value t191092[] = {a2_81000, Value((-10.0)), w_81001, add(h4_81002, Value(10.0)), q2_81003}; invoke(t191091, NM(488), SITE(120862), t191092, uint32_t(5)); }); });
(void)({ const Value t191093 = P15_80998; ({ const Value t191094[] = {listed({listed({Value((num(a2_81000) - 1.0)), h4_81002}), listed({add(a2_81000, Value((num(w_81001) / 2.0))), add(h4_81002, Value((num(w_81001) * 0.16)))}), listed({add(add(a2_81000, w_81001), Value(1.0)), h4_81002})}), ({ const Value t191095 = q2_81003; ({ const Value t191096[] = {Value(function(w13267, "", 1, {}, 2))}; invoke(t191095, NM(16), SITE(120863), t191096, uint32_t(1)); }); })}; invoke(t191093, NM(487), SITE(120864), t191094, uint32_t(2)); }); });
(void)({ const Value t191097 = P15_80998; ({ const Value t191098[] = {add(a2_81000, Value((num(w_81001) * 0.7))), Value(0.0), Value((num(w_81001) * 0.3)), h4_81002, Value(0.14)}; invoke(t191097, NM(492), SITE(120865), t191098, uint32_t(5)); }); });
(void)({ const Value t191099 = P15_80998; ({ const Value t191100[] = {add(a2_81000, Value(2.0)), Value((num(h4_81002) * 0.4)), Value(double(i32((num(w_81001) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_81002) * 0.24)), Value(2.6), Value(2.4), add(get(i_80995, NM(516), SITE(120866)), a2_81000), made(SHAPE(519), {Value(0.9)})}; invoke(t191099, NM(495), SITE(120867), t191100, uint32_t(10)); }); });
}
}
(void)({ const Value t191101 = P15_80998; ({ const Value t191102[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t191101, NM(497), SITE(120868), t191102, uint32_t(5)); }); });
{ double e_81005 = 0.0;
for (; (e_81005 < 7.0); (e_81005 = (e_81005 + 1.0))) {
(void)({ const Value t191104 = P15_80998; ({ const Value t191105[] = {Value(((-34.0) + (e_81005 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t191104, NM(133), SITE(120869), t191105, uint32_t(4)); }); });
} }
(void)({ const Value t191106 = P15_80998; ({ const Value t191107[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t191106, NM(498), SITE(120870), t191107, uint32_t(5)); }); });
return undefined;
}
// function 94911
Value w13267(const Call& c) { (void)c;     Value v_81004 = c[0]; 
return Value((num(v_81004) * 0.86));
}
// y 94923
Value f13269(double a2_81013) { Globals& G = *now_; 
return ((a2_81013 < 0.0) ? ({ const Value t191151[] = {Value(0.0), Value(36.0), ({ const Value t191152[] = {Value(a2_81013), Value((-66.0)), Value(0.0)}; call(G.ease_267, undefined, t191152, uint32_t(3)); })}; call(G.mix3_265, undefined, t191151, uint32_t(3)); }) : ({ const Value t191153[] = {Value(38.0), Value(0.0), ({ const Value t191154[] = {Value(a2_81013), Value(24.0), Value(86.0)}; call(G.ease_267, undefined, t191154, uint32_t(3)); })}; call(G.mix3_265, undefined, t191153, uint32_t(3)); }));
}
// haybarn 95071
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81108 = c[0]; Value i_81109 = c[1]; Value T6_81110 = c[2]; 
Value P15_81111 = ({ const Value t191404[] = {K2_81108, T6_81110, made(SHAPE(273), {Value((less(({ const Value t191405 = T6_81110; ({ const Value t191406[] = {Value(1.0)}; invoke(t191405, NM(61), SITE(121025), t191406, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t191404, uint32_t(3)); }); double h4_81112 = (truthy(Jmod(num(get(i_81109, NM(516), SITE(121026))), 3.0)) ? 7.0 : 5.0);

(void)f13282((-15.0), 0.0, 24.0, h4_81112, P15_81111);
(void)({ const Value t191407 = P15_81111; ({ const Value t191408[] = {({ const Value t191411 = ({ const Value t191409 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t191410[] = {Value(0.0), Value(4.0)}; invoke(t191409, NM(74), SITE(121027), t191410, uint32_t(2)); }); }); ({ const Value t191412[] = {Value(function(w13283, "", 1, {}, 2))}; invoke(t191411, NM(16), SITE(121028), t191412, uint32_t(1)); }); }), get(P15_81111, NM(190), SITE(121029)), Value(1.6)}; invoke(t191407, NM(210), SITE(121030), t191408, uint32_t(3)); }); });
(void)({ const Value t191413 = P15_81111; ({ const Value t191414[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t191415 = P15_81111; ({ const Value t191416[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t191415, NM(491), SITE(121031), t191416, uint32_t(1)); }); })}; invoke(t191413, NM(487), SITE(121032), t191414, uint32_t(2)); }); });
(void)f13282(16.0, 0.0, 14.4, 4.8, P15_81111);
(void)({ const Value t191417 = P15_81111; ({ const Value t191418[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t191417, NM(487), SITE(121033), t191418, uint32_t(2)); }); });
{ double e_81122 = 0.0;
for (; (e_81122 < 5.0); (e_81122 = (e_81122 + 1.0))) {
(void)({ const Value t191420 = P15_81111; ({ const Value t191421[] = {Value(((-26.0) + (e_81122 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t191420, NM(349), SITE(121034), t191421, uint32_t(4)); }); });
} }
(void)({ const Value t191422 = K2_81108; ({ const Value t191423[] = {made(SHAPE(521), {TX(1737), add(get(i_81109, NM(103), SITE(121035)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t191424 = G.PAINT_3010; element(t191424, Jmod(num(get(i_81109, NM(516), SITE(121036))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81109, NM(522), SITE(121037))) - 1.0)), Value(function(w13284, "", 1, {K2_81108, i_81109}, 2))}; invoke(t191422, NM(1604), SITE(121038), t191423, uint32_t(3)); }); });
(void)({ const Value t191425[] = {K2_81108, i_81109, Value((num(get(i_81109, NM(522), SITE(121039))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1960), {TX(1079), Value(2.0), Value(1.0)})})})}; call(G.people3_3006, undefined, t191425, uint32_t(4)); });
return undefined;
}
// beachchairs 95979
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81701 = c[0]; Value q2_81702 = c[1]; Value T6_81703 = c[2]; 
if (!truthy(({ const Value t192855[] = {K2_81701, q2_81702}; call(G.byWater_3021, undefined, t192855, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192856[] = {K2_81701}; call(G.day7_3025, undefined, t192856, uint32_t(1)); })) || less(get(get(K2_81701, NM(504), SITE(121972)), NM(542), SITE(121973)), Value(0.3), 1))) {
return undefined;
}
Value P15_81704 = f419(K2_81701, T6_81703, undefined);
{ double e_81705 = 0.0;
for (; (e_81705 < 4.0); (e_81705 = (e_81705 + 1.0))) {
{
double a2_81706 = ((-4.0) + (e_81705 * 2.2));
(void)({ const Value t192858 = P15_81704; ({ const Value t192859[] = {listed({listed({listed({Value((a2_81706 - 0.44)), Value(0.42)}), listed({Value((a2_81706 + 0.26)), Value(0.34)}), listed({Value((a2_81706 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81706 - 0.4)), Value(0.0)}), listed({Value((a2_81706 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81706 + 0.3)), Value(0.0)}), listed({Value((a2_81706 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81706 - 0.44)), Value(0.66)}), listed({Value((a2_81706 + 0.38)), Value(0.62)})})}), ({ Value t192860 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192860, double(i32(e_81705) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81703, NM(302), SITE(121974))))))}; invoke(t192858, NM(210), SITE(121975), t192859, uint32_t(3)); }); });
if (!(e_81705 == 2.0)) {
(void)({ const Value t192861[] = {K2_81701, q2_81702, Value((a2_81706 + 0.06)), made(SHAPE(1998), {({ Value t192862 = listed({TX(1468), TX(1323), TX(1323), TX(1466)}); element(t192862, e_81705); }), ((e_81705 == 3.0) ? TX(1262) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81705) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81705)}; call(G.doer_3028, undefined, t192861, uint32_t(5)); });
}
}
} }
return undefined;
}
// wing4 96989
Value f13498(double a2_82362, double w_82363, double f3_82364, Value P15_82357, Value st6_82359, Value log_82358, Value i_82355, Value rf_82360) { 
(void)({ const Value t194619 = P15_82357; ({ const Value t194620[] = {Value(a2_82362), Value(0.0), Value(w_82363), Value(2.6), st6_82359}; invoke(t194619, NM(488), SITE(123034), t194620, uint32_t(5)); }); });
(void)({ const Value t194621 = P15_82357; ({ const Value t194622[] = {Value(a2_82362), Value(2.6), Value(w_82363), Value((3.0 * f3_82364)), log_82358}; invoke(t194621, NM(488), SITE(123035), t194622, uint32_t(5)); }); });
if (less(get(P15_82357, NM(302), SITE(123036)), Value(5.0), 1)) {
(void)({ const Value t194623 = P15_82357; ({ const Value t194624[] = {({ const Value t194625 = global(NM(122), SITE(123037)); ({ const Value t194626[] = {made(SHAPE(6), {Value((6.0 * f3_82364))}), Value(function(w13499, "", 2, {Value(a2_82362), Value(w_82363)}, 2))}; invoke(t194625, NM(123), SITE(123038), t194626, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t194623, NM(210), SITE(123039), t194624, uint32_t(3)); }); });
}
{ double e_82367 = 0.0;
for (; (e_82367 < f3_82364); (e_82367 = (e_82367 + 1.0))) {
(void)({ const Value t194628 = P15_82357; ({ const Value t194629[] = {Value((a2_82362 + 1.3)), Value((3.3 + (e_82367 * 3.0))), Value(std::floor(((w_82363 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t194630 = add(get(i_82355, NM(516), SITE(123040)), Value(a2_82362)); add(t194630, Value(e_82367)); }), made(SHAPE(67), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194628, NM(495), SITE(123041), t194629, uint32_t(10)); }); });
} }
(void)({ const Value t194631 = P15_82357; ({ const Value t194632[] = {Value((a2_82362 + 1.3)), Value(0.6), Value(std::floor(((w_82363 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_82355, NM(516), SITE(123042)), Value(a2_82362)), Value(9.0)), made(SHAPE(67), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194631, NM(495), SITE(123043), t194632, uint32_t(10)); }); });
(void)({ const Value t194633 = P15_82357; ({ const Value t194634[] = {listed({listed({Value((a2_82362 - 1.1)), Value(((2.6 + (3.0 * f3_82364)) - 0.4))}), listed({Value((a2_82362 + 1.6)), Value(((2.6 + (3.0 * f3_82364)) + 3.2))}), listed({Value(((a2_82362 + w_82363) - 1.6)), Value(((2.6 + (3.0 * f3_82364)) + 3.2))}), listed({Value(((a2_82362 + w_82363) + 1.1)), Value(((2.6 + (3.0 * f3_82364)) - 0.4))})}), ({ const Value t194635 = P15_82357; ({ const Value t194636[] = {rf_82360}; invoke(t194635, NM(491), SITE(123044), t194636, uint32_t(1)); }); })}; invoke(t194633, NM(487), SITE(123045), t194634, uint32_t(2)); }); });
for (Walk t194637(listed({Value(0.22), Value(0.78)})); t194637.next();) { Value e_82368 = t194637.now();
(void)({ const Value t194638 = P15_82357; ({ const Value t194639[] = {Value(((a2_82362 + (num(e_82368) * w_82363)) - 1.2)), Value(((2.6 + (3.0 * f3_82364)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_82358, rf_82360, Value(0.3)}; invoke(t194638, NM(494), SITE(123046), t194639, uint32_t(8)); }); });
}
return undefined;
}
// h4 97051
Value f13503(double q2_82406, Value i_82382, Box* e_82402, Value z_82388) { Globals& G = *now_; 
return ({ const Value t194737[] = {get(i_82382, NM(516), SITE(123111)), e_82402->v, add(add(Value(q2_82406), z_82388), Value(40.0))}; call(G.hash_268, undefined, t194737, uint32_t(3)); });
}
// function 98852
Value w13714(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83334 = c.fn->held_()[0]; const Value q2_83335 = c.fn->held_()[1]; const Value T6_83336 = c.fn->held_()[2];   
{ double j_83341 = 0.0;
for (; (j_83341 < 2.0); (j_83341 = (j_83341 + 1.0))) {
(void)({ const Value t196562 = K2_83334; ({ const Value t196563[] = {Value(({ double t196564 = (num(get(q2_83335, NM(103), SITE(124111))) - 1.5); (t196564 + (j_83341 * 3.0)); })), get(q2_83335, NM(522), SITE(124112)), ({ Obj* t196565 = object(3); copyInto(t196565, ({ const Value t196566 = K2_83334; ({ const Value t196567[] = {({ Value t196568 = get(q2_83335, NM(532), SITE(124113)); add(t196568, Value(j_83341)); })}; invoke(t196566, NM(578), SITE(124114), t196567, uint32_t(1)); }); })); t196565->put(NM(361), TX(1323)); t196565->put(NM(370), Value((truthy(j_83341) ? (-1.0) : 1.0))); Value{t196565}; })}; invoke(t196562, NM(579), SITE(124115), t196563, uint32_t(3)); }); });
} }
(void)({ const Value t196569[] = {K2_83334, q2_83335, made(SHAPE(2045), {({ Value t196572 = listed({TX(139), TX(186), TX(1737)}); element(t196572, double(i32((num(({ const Value t196570 = T6_83336; ({ const Value t196571[] = {Value(3.0)}; invoke(t196570, NM(61), SITE(124116), t196571, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_83335, NM(103), SITE(124117)), Value(6.0)), Value(4.8), TX(13071)})}; call(G.van_3133, undefined, t196569, uint32_t(3)); });
return undefined;
}
// function 99317
Value w13770(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83631 = c.fn->held_()[0]; const Value K2_83630 = c.fn->held_()[1]; const Value y_83633 = c.fn->held_()[2]; const Value T6_83632 = c.fn->held_()[3]; const Value P15_83634 = c.fn->held_()[4];   
{ double j_83637 = 0.0;
for (; (j_83637 < 4.0); (j_83637 = (j_83637 + 1.0))) {
{
Value X_83638 = ({ Value t197477 = get(i_83631, NM(103), SITE(124761)); add(t197477, ({ Value t197476 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t197476, j_83637); })); }); Value k_83639 = ((j_83637 == 1.0) ? TX(1608) : TX(1607));
(void)({ const Value t197478 = K2_83630; ({ const Value t197479[] = {k_83639, X_83638, get(i_83631, NM(522), SITE(124762)), made(SHAPE(2063), {Value((truthy(double(i32(j_83637) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83633, Value(({ double t197480 = (equal(k_83639, TX(1607)) ? 0.7 : 0.3); (t197480 * num(get(T6_83632, NM(302), SITE(124763)))); }))), ({ Value t197481 = get(K2_83630, NM(507), SITE(124764)); add(t197481, Value(j_83637)); }), Value(((j_83637 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t197478, NM(1161), SITE(124765), t197479, uint32_t(4)); }); });
(void)({ const Value t197482[] = {K2_83630, ({ const Value t197483 = K2_83630; ({ const Value t197484[] = {X_83638, get(i_83631, NM(522), SITE(124766))}; invoke(t197483, NM(523), SITE(124767), t197484, uint32_t(2)); }); }), add(y_83633, Value(2.0)), Value((3.0 * num(get(T6_83632, NM(302), SITE(124768))))), Value(2.0)}; call(G.ripple_3146, undefined, t197482, uint32_t(5)); });
}
} }
double s2_83636 = Jmod((num(get(K2_83630, NM(507), SITE(124769))) * 0.3), 3.0);
if ((s2_83636 < 1.0)) {
{
(void)({ Value t197488 = get(K2_83630, NM(186), SITE(124771)); ({ const Value t197487 = ({ const Value t197485 = K2_83630; ({ const Value t197486[] = {G.WHITE12_3107, Value((0.5 * (1.0 - s2_83636)))}; invoke(t197485, NM(479), SITE(124770), t197486, uint32_t(2)); }); }); set(t197488, NM(27), t197487, SITE(124772)); t197487; }); });
{ double e_83640 = 0.0;
for (; (e_83640 < 12.0); (e_83640 = (e_83640 + 1.0))) {
{
(void)({ const Value t197490 = get(K2_83630, NM(186), SITE(124773)); invoke(t197490, NM(119), SITE(124774), nullptr, uint32_t(0)); });
(void)({ const Value t197491 = get(K2_83630, NM(186), SITE(124775)); ({ const Value t197492[] = {({ const Value t197493 = P15_83634; ({ const Value t197494[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t197495[] = {get(i_83631, NM(516), SITE(124776)), Value((40.0 + e_83640))}; call(G.hash_268, undefined, t197495, uint32_t(2)); })))) * s2_83636)))}; invoke(t197493, NM(481), SITE(124777), t197494, uint32_t(1)); }); }), ({ const Value t197496 = P15_83634; ({ const Value t197497[] = {Value((((0.9 + (5.0 * s2_83636)) - ((4.6 * s2_83636) * s2_83636)) + (0.9 * num(({ const Value t197498[] = {get(i_83631, NM(516), SITE(124778)), Value((60.0 + e_83640))}; call(G.hash_268, undefined, t197498, uint32_t(2)); })))))}; invoke(t197496, NM(485), SITE(124779), t197497, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83632, NM(302), SITE(124780)))) + 0.4)), Value(0.0), Value(G.TAU39_3106)}; invoke(t197491, NM(275), SITE(124781), t197492, uint32_t(5)); }); });
(void)({ const Value t197499 = get(K2_83630, NM(186), SITE(124782)); invoke(t197499, NM(204), SITE(124783), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t197509 = get(K2_83630, NM(186), SITE(124793)); ({ const Value t197508 = ({ const Value t197500 = K2_83630; ({ const Value t197501[] = {({ const Value t197502 = K2_83630; ({ const Value t197503[] = {({ const Value t197504 = K2_83630; ({ const Value t197505[] = {get(get(K2_83630, NM(207), SITE(124784)), NM(13), SITE(124785)), get(get(K2_83630, NM(207), SITE(124786)), NM(506), SITE(124787)), Value(0.6)}; invoke(t197504, NM(480), SITE(124788), t197505, uint32_t(3)); }); }), ({ const Value t197506 = get(K2_83630, NM(207), SITE(124789)); ({ const Value t197507[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t197506, NM(193), SITE(124790), t197507, uint32_t(1)); }); }), Value(0.5)}; invoke(t197502, NM(480), SITE(124791), t197503, uint32_t(3)); }); })}; invoke(t197500, NM(479), SITE(124792), t197501, uint32_t(1)); }); }); set(t197509, NM(27), t197508, SITE(124794)); t197508; }); });
(void)({ const Value t197510 = get(K2_83630, NM(186), SITE(124795)); invoke(t197510, NM(119), SITE(124796), nullptr, uint32_t(0)); });
(void)({ const Value t197511 = get(K2_83630, NM(186), SITE(124797)); ({ const Value t197512[] = {({ const Value t197513 = P15_83634; ({ const Value t197514[] = {Value(0.0)}; invoke(t197513, NM(481), SITE(124798), t197514, uint32_t(1)); }); }), add(y_83633, Value((0.5 * num(get(T6_83632, NM(302), SITE(124799)))))), Value((17.0 * num(get(T6_83632, NM(302), SITE(124800))))), Value((0.75 * num(get(T6_83632, NM(302), SITE(124801))))), Value(0.0), Value(0.0), Value(G.TAU39_3106)}; invoke(t197511, NM(324), SITE(124802), t197512, uint32_t(7)); }); });
(void)({ const Value t197515 = get(K2_83630, NM(186), SITE(124803)); invoke(t197515, NM(204), SITE(124804), nullptr, uint32_t(0)); });
return undefined;
}
// function 100399
Value w13857(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84062 = c.fn->held_()[0];   
{ double e_84065 = 0.0;
for (; (e_84065 < 5.0); (e_84065 = (e_84065 + 1.0))) {
(void)({ double t198780 = ((-1.5) + (e_84065 * 0.74)); double t198781 = (0.34 + (0.16 * num(({ const Value t198776 = S44_84062; ({ const Value t198777[] = {Value((20.0 + e_84065))}; invoke(t198776, NM(61), SITE(125601), t198777, uint32_t(1)); }); })))); Value t198782 = ({ Value t198779 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3168, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198779, Jmod(double(i32(num(({ double t198778 = e_84065; add(Value(t198778), get(S44_84062, NM(532), SITE(125602))); }))) & i32(7.0)), 5.0)); }); f3066(S44_84062, t198780, 0.08, 0.68, t198781, t198782, 4.0, (e_84065 * 7.0)); });
} }
(void)({ const Value t198783 = get(S44_84062, NM(1204), SITE(125603)); ({ const Value t198784[] = {add(get(S44_84062, NM(481), SITE(125604)), Value(0.2)), add(get(S44_84062, NM(522), SITE(125605)), Value(0.3)), ({ Obj* t198785 = object(6); copyInto(t198785, ({ const Value t198786 = get(S44_84062, NM(1204), SITE(125606)); ({ const Value t198787[] = {Value(double(i32(num(get(S44_84062, NM(532), SITE(125607)))) & i32(1023.0)))}; invoke(t198786, NM(578), SITE(125608), t198787, uint32_t(1)); }); })); t198785->put(NM(361), TX(1323)); t198785->put(NM(818), TX(1387)); t198785->put(NM(370), Value(1.0)); t198785->put(NM(297), Value(2.0)); t198785->put(NM(597), TX(1200)); Value{t198785}; })}; invoke(t198783, NM(579), SITE(125609), t198784, uint32_t(3)); }); });
return undefined;
}
// function 100602
Value w13888(const Call& c) { (void)c;   const Value P15_84162 = c.fn->held_()[0]; const Value mat5_84163 = c.fn->held_()[1]; const Value S44_84161 = c.fn->held_()[2];   
(void)({ const Value t199115 = P15_84162; ({ const Value t199116[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t199117[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_84163, undefined, t199117, uint32_t(1)); }), Value(false)}; invoke(t199115, NM(488), SITE(125810), t199116, uint32_t(6)); }); });
{ double e_84165 = 0.0;
for (; (e_84165 < 8.0); (e_84165 = (e_84165 + 1.0))) {
{
double x_84166 = ((-1.45) + (e_84165 * 0.41)); Value q2_84167 = ({ Value t199120 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t199120, Jmod(num(({ double t199119 = e_84165; add(Value(t199119), get(S44_84161, NM(532), SITE(125811))); })), 3.0)); });
(void)({ const Value t199121 = P15_84162; ({ const Value t199122[] = {listed({listed({Value((x_84166 - 0.19)), Value(0.82)}), listed({Value((x_84166 - 0.05)), Value(0.92)}), listed({Value((x_84166 + 0.12)), Value(0.84)}), listed({Value((x_84166 + 0.2)), Value(0.92)}), listed({Value((x_84166 + 0.2)), Value(0.76)}), listed({Value((x_84166 + 0.12)), Value(0.8)}), listed({Value((x_84166 - 0.05)), Value(0.75)})}), ({ const Value t199123[] = {q2_84167}; call(mat5_84163, undefined, t199123, uint32_t(1)); })}; invoke(t199121, NM(487), SITE(125812), t199122, uint32_t(2)); }); });
}
} }
(void)f3070(S44_84161, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 100828
Value w13914(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_84243 = c.fn->held_()[0]; const Value mat5_84242 = c.fn->held_()[1]; const Value K2_84238 = c.fn->held_()[2]; const Value i_84239 = c.fn->held_()[3]; const Value z_84241 = c.fn->held_()[4];   
{ double e_84246 = 0.0;
for (; (e_84246 < 4.0); (e_84246 = (e_84246 + 1.0))) {
{
double x_84247 = ((-3.6) + (e_84246 * 1.1));
(void)({ const Value t199401 = P15_84243; ({ const Value t199402[] = {listed({listed({Value((x_84247 - 0.7)), Value(0.0)}), listed({Value((x_84247 - 0.5)), Value(0.8)}), listed({Value(x_84247), Value(1.1)}), listed({Value((x_84247 + 0.5)), Value(0.8)}), listed({Value((x_84247 + 0.7)), Value(0.0)})}), ({ const Value t199403[] = {listed({Value((112.0 + (8.0 * e_84246))), Value(146.0), Value(70.0)})}; call(mat5_84242, undefined, t199403, uint32_t(1)); })}; invoke(t199401, NM(487), SITE(125977), t199402, uint32_t(2)); }); });
}
} }
{ double e_84248 = 0.0;
for (; (e_84248 < 7.0); (e_84248 = (e_84248 + 1.0))) {
{
double u_84249 = Jmod(({ double t199407 = (num(get(K2_84238, NM(507), SITE(125978))) * 0.05); (t199407 + (({ double t199406 = e_84248; (t199406 + (0.7 * num(({ const Value t199405[] = {get(i_84239, NM(516), SITE(125979)), Value(e_84248), Value(41.0)}; call(G.hash_268, undefined, t199405, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_84250 = (u_84249 > 0.5); double x_84251 = ((-14.0) + (15.0 * (back6_84250 ? (2.0 - (2.0 * u_84249)) : (2.0 * u_84249))));
(void)({ const Value t199408 = K2_84238; ({ const Value t199409[] = {add(get(i_84239, NM(103), SITE(125980)), Value(x_84251)), Value(({ double t199410 = (num(z_84241) - 1.8); (t199410 - (0.3 * double(i32(e_84248) & i32(1.0)))); })), ({ Obj* t199411 = object(3); copyInto(t199411, ({ const Value t199412 = K2_84238; ({ const Value t199413[] = {Value(double(i32(num(({ Value t199414 = get(i_84239, NM(516), SITE(125981)); add(t199414, Value(e_84248)); }))) & i32(1023.0)))}; invoke(t199412, NM(578), SITE(125982), t199413, uint32_t(1)); }); })); t199411->put(NM(370), Value((back6_84250 ? (-1.0) : 1.0))); t199411->put(NM(784), Value(({ double t199415 = (num(get(K2_84238, NM(507), SITE(125983))) * 5.0); (t199415 + e_84248); }))); Value{t199411}; })}; invoke(t199408, NM(579), SITE(125984), t199409, uint32_t(3)); }); });
if (!back6_84250) {
(void)({ const Value t199416 = P15_84243; ({ const Value t199417[] = {listed({listed({Value((x_84251 - 0.36)), Value(1.7)}), listed({Value((x_84251 - 0.3)), Value(2.1)}), listed({Value((x_84251 + 0.3)), Value(2.1)}), listed({Value((x_84251 + 0.36)), Value(1.7)})}), ({ const Value t199418[] = {(truthy(double(i32(e_84248) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_84242, undefined, t199418, uint32_t(1)); })}; invoke(t199416, NM(487), SITE(125985), t199417, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// rice 100981
Value w13934(const Call& c) { Globals& G = *now_; (void)c;     Value d_84336 = c[0]; Value t199587 = c[1]; if (t199587.undef()) t199587 = Value(0.0); Value shift_84337 = t199587; Value t199588 = c[2]; if (t199588.undef()) t199588 = Value(0.0); Value high4_84338 = t199588; 
Value a2_84339 = ({ Value t199589 = G.RICE2_3201; element(t199589, element(f3094(Value(((num(d_84336) - 9.0) - num(shift_84337))), high4_84338), 0.0)); }); Value b_84340 = ({ Value t199590 = G.RICE2_3201; element(t199590, element(f3094(Value((num(add(d_84336, Value(9.0))) - num(shift_84337))), high4_84338), 0.0)); }); Value m3_84341 = ({ const Value t199591 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t199592[] = {Value(function(w13935, "", 1, {a2_84339, b_84340}, 2))}; invoke(t199591, NM(16), SITE(126101), t199592, uint32_t(1)); }); });
return listed({({ const Value t199593[] = {element(m3_84341, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_265, undefined, t199593, uint32_t(3)); }), ({ const Value t199594[] = {element(m3_84341, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_265, undefined, t199594, uint32_t(3)); }), ({ const Value t199595[] = {element(m3_84341, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_265, undefined, t199595, uint32_t(3)); })});
}
// banj 101222
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84572 = c[0]; 
Value m3_84573 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_84575 = 0.0;
for (; (i_84575 < 9.0); (i_84575 = (i_84575 + 1.0))) {
{
double u_84576 = ((i_84575 < 5.0) ? (((i_84575 / 4.0) * 2.0) - 1.0) : ((((i_84575 - 5.0) / 3.0) * 1.3) - 0.65)); double y_84577 = ((i_84575 < 5.0) ? (0.3 + (0.09 * num(({ const Value t199913[] = {s2_84572, Value(i_84575)}; call(G.hash_268, undefined, t199913, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t199914[] = {s2_84572, Value(i_84575)}; call(G.hash_268, undefined, t199914, uint32_t(2)); })))) - ((0.1 * u_84576) * u_84576)));
(void)({ const Value t199915 = m3_84573; ({ const Value t199916[] = {({ const Value t199917[] = {Value(({ double t199918 = (num(s2_84572) * 5.0); (t199918 + i_84575); })), Value((u_84576 * 0.33)), Value(y_84577), Value((0.17 + (0.04 * num(({ const Value t199919[] = {s2_84572, Value(i_84575), Value(2.0)}; call(G.hash_268, undefined, t199919, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_3209, undefined, t199917, uint32_t(7)); })}; invoke(t199915, NM(2), SITE(126180), t199916, uint32_t(1)); }); });
}
} }
(void)({ const Value t199920 = m3_84573; ({ const Value t199921[] = {({ const Value t199922[] = {s2_84572, Value((0.1 * (num(({ const Value t199923[] = {s2_84572, Value(9.0)}; call(G.hash_268, undefined, t199923, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_3209, undefined, t199922, uint32_t(7)); })}; invoke(t199920, NM(2), SITE(126181), t199921, uint32_t(1)); }); });
Value g_84574 = ({ const Value t199924[] = {m3_84573}; call(G.many3_3205, undefined, t199924, uint32_t(1)); });
(void)({ const double t199925 = 13.0; set(g_84574, NM(56), Value(t199925), SITE(126182)); t199925; });
(void)({ const Value t199926 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_84574, NM(57), t199926, SITE(126183)); t199926; });
return g_84574;
}
// glasshouses 104650
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86065 = c[0]; Value i_86066 = c[1]; Value T6_86067 = c[2]; 
const Value t204298 = T6_86067; needObject(t204298); Value r4_86068 = get(t204298, NM(61), SITE(128995)); const Value t204299 = K2_86065; needObject(t204299); Value L5_86069 = get(t204299, NM(207), SITE(128996)); Value c2_86070 = get(t204299, NM(186), SITE(128997)); Value P15_86071 = ({ const Value t204300[] = {K2_86065, T6_86067}; call(G.P0_3276, undefined, t204300, uint32_t(2)); }); double n3_86072 = 9.0;
{ double y_86073 = 2.0;
for (; (y_86073 >= 0.0); (y_86073 = (y_86073 - 1.0))) {
{
double b_86074 = (y_86073 * 3.4);
{ double e_86075 = 0.0;
for (; (e_86075 < n3_86072); (e_86075 = (e_86075 + 1.0))) {
{
double a2_86076 = ({ double t204303 = ((e_86075 - (n3_86072 / 2.0)) * 8.4); (t204303 + (y_86073 * 2.0)); }); Value k_86077 = ({ const Value t204304[] = {get(i_86066, NM(516), SITE(128998)), Value(y_86073), Value(e_86075)}; call(G.hash_268, undefined, t204304, uint32_t(3)); }); Value q2_86078 = (less(k_86077, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_86077, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t204305 = P15_86071; ({ const Value t204306[] = {listed({listed({Value(a2_86076), Value(b_86074)}), listed({Value(a2_86076), Value((b_86074 + 2.4))}), listed({Value((a2_86076 + 0.4)), Value((b_86074 + 4.4)), Value((a2_86076 + 4.0)), Value((b_86074 + 4.5))}), listed({Value((a2_86076 + 7.6)), Value((b_86074 + 4.4)), Value((a2_86076 + 8.0)), Value((b_86074 + 2.4))}), listed({Value((a2_86076 + 8.0)), Value(b_86074)})}), ({ const Value t204307 = K2_86065; ({ const Value t204308[] = {({ const Value t204309 = K2_86065; ({ const Value t204310[] = {({ const Value t204311 = K2_86065; ({ const Value t204312[] = {({ const Value t204313 = L5_86069; ({ const Value t204314[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t204313, NM(193), SITE(128999), t204314, uint32_t(1)); }); }), get(L5_86069, NM(506), SITE(129000)), Value(0.25)}; invoke(t204311, NM(480), SITE(129001), t204312, uint32_t(3)); }); }), q2_86078, Value(({ double t204317 = (0.75 * num(get(L5_86069, NM(65), SITE(129002)))); (t204317 * num(({ const Value t204315 = L5_86069; ({ const Value t204316[] = {k_86077, Value(0.4)}; invoke(t204315, NM(154), SITE(129003), t204316, uint32_t(2)); }); }))); }))}; invoke(t204309, NM(480), SITE(129004), t204310, uint32_t(3)); }); })}; invoke(t204307, NM(479), SITE(129005), t204308, uint32_t(1)); }); })}; invoke(t204305, NM(722), SITE(129006), t204306, uint32_t(2)); }); });
if (less(get(T6_86067, NM(302), SITE(129007)), Value(1.8), 1)) {
(void)({ const Value t204318 = P15_86071; ({ const Value t204319[] = {listed({listed({listed({Value((a2_86076 + 2.6)), Value(b_86074)}), listed({Value((a2_86076 + 2.6)), Value((b_86074 + 4.3))})}), listed({listed({Value((a2_86076 + 5.4)), Value(b_86074)}), listed({Value((a2_86076 + 5.4)), Value((b_86074 + 4.3))})}), listed({listed({Value(a2_86076), Value((b_86074 + 2.4))}), listed({Value((a2_86076 + 8.0)), Value((b_86074 + 2.4))})})}), ({ const Value t204320 = K2_86065; ({ const Value t204321[] = {get(K2_86065, NM(49), SITE(129008)), Value(0.3)}; invoke(t204320, NM(479), SITE(129009), t204321, uint32_t(2)); }); }), Value(0.7)}; invoke(t204318, NM(210), SITE(129010), t204319, uint32_t(3)); }); });
}
(void)({ const Value t204322 = P15_86071; ({ const Value t204323[] = {Value((a2_86076 + 0.5)), Value((b_86074 + 0.1)), Value(7.0), Value(0.9), ({ const Value t204324 = T6_86067; ({ const Value t204325[] = {({ Value t204328 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t204328, Jmod(num(({ double t204327 = ({ double t204326 = e_86075; (t204326 + y_86073); }); add(Value(t204327), get(i_86066, NM(516), SITE(129011))); })), 4.0)); })}; invoke(t204324, NM(484), SITE(129012), t204325, uint32_t(1)); }); }), Value(false)}; invoke(t204322, NM(488), SITE(129013), t204323, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_86069, NM(65), SITE(129014)), Value(0.01), 1)) {
(void)({ const Value t204329[] = {K2_86065, ({ const Value t204330 = P15_86071; ({ const Value t204331[] = {Value(0.0)}; invoke(t204330, NM(481), SITE(129015), t204331, uint32_t(1)); }); }), ({ const Value t204332 = P15_86071; ({ const Value t204333[] = {Value(6.0)}; invoke(t204332, NM(485), SITE(129016), t204333, uint32_t(1)); }); }), Value((40.0 * num(get(T6_86067, NM(302), SITE(129017))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_86069, NM(65), SITE(129018)))))}; call(G.glow3_3197, undefined, t204329, uint32_t(6)); });
}
(void)({ r4_86068; undefined; });
(void)({ c2_86070; undefined; });
return undefined;
}
// function 104968
Value w14200(const Call& c) { (void)c;   const Value l_86302 = c.fn->held_()[0];  Value e_86315 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_86302, e_86315), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_86302, e_86315), 0.0), Value(0.3)), add(element(element(l_86302, e_86315), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_86302, e_86315), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_86302, e_86315), 0.0)) - 0.3)), add(element(element(l_86302, e_86315), 1.0), Value(1.2))})})});
}
// ksar 106162
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86912 = c[0]; Value i_86913 = c[1]; Value T6_86914 = c[2]; 
const Value t206591 = T6_86914; needObject(t206591); Value r4_86915 = get(t206591, NM(61), SITE(130381)); Value P15_86916 = ({ const Value t206592[] = {K2_86912, T6_86914, ({ const Value t206593[] = {T6_86914}; call(G.flip2_3315, undefined, t206593, uint32_t(1)); }), Value(2.0)}; call(G.P02_3312, undefined, t206592, uint32_t(4)); }); Value base11_86917 = ({ Value t206595 = G.MUD_3329; element(t206595, double(i32((num(({ const Value t206594[] = {Value(2.0)}; call(r4_86915, undefined, t206594, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86918 = less(get(T6_86914, NM(302), SITE(130382)), Value(2.4), 1);
for (Walk t206596(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t206596.next();) { Value a2_86919 = t206596.now();
(void)({ Value t206599 = ({ Value t206597 = get(i_86913, NM(103), SITE(130383)); add(t206597, Value((num(get(P15_86916, NM(370), SITE(130384))) * num(a2_86919)))); }); Value t206600 = add(get(i_86913, NM(522), SITE(130385)), Value(2.0)); double t206601 = (9.0 + (3.0 * num(({ const Value t206598[] = {add(a2_86919, Value(70.0))}; call(r4_86915, undefined, t206598, uint32_t(1)); })))); double t206602 = double(i32(num(a2_86919)) & i32(7.0)); f3001(K2_86912, TX(13190), t206599, t206600, Value(t206601), Value(t206602), get(T6_86914, NM(484), SITE(130386)), undefined, undefined); });
}
{ Box* y_86920 = box(Value(3.0));
for (bool t206603 = false;; t206603 = true) { if (t206603) { y_86920 = box(y_86920->v); (y_86920->v = Value((num(y_86920->v) - 1.0)));
 } if (!less(y_86920->v, Value(0.0), 3)) break;
{ Box* e_86921 = box(Value(0.0));
for (bool t206604 = false;; t206604 = true) { if (t206604) { e_86921 = box(e_86921->v); (e_86921->v = Value((num(e_86921->v) + 1.0)));
 } if (!({ Value t206605 = e_86921->v; less(t206605, Value((9.0 - num(y_86920->v))), 0); })) break;
{
double a2_86923 = ({ double t206608 = ({ double t206607 = ({ Value t206606 = e_86921->v; (num(t206606) - ((8.0 - num(y_86920->v)) / 2.0)); }); (t206607 * (7.4 - (0.3 * num(y_86920->v)))); }); (t206608 + (1.4 * num(f14286(1.0, i_86913, y_86920, e_86921)))); }); double w_86924 = (5.0 + (3.0 * num(f14286(2.0, i_86913, y_86920, e_86921)))); double b_86925 = (num(y_86920->v) * 3.0); bool tower7_86926 = less(f14286(3.0, i_86913, y_86920, e_86921), Value(0.3), 0); double h4_86927 = (tower7_86926 ? (9.0 + (4.0 * num(f14286(4.0, i_86913, y_86920, e_86921)))) : (4.6 + (3.0 * num(f14286(4.0, i_86913, y_86920, e_86921))))); Value col_86928 = ({ const Value t206609 = T6_86914; ({ const Value t206610[] = {({ const Value t206611 = K2_86912; ({ const Value t206612[] = {base11_86917, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14286(5.0, i_86913, y_86920, e_86921))))}; invoke(t206611, NM(480), SITE(130387), t206612, uint32_t(3)); }); })}; invoke(t206609, NM(484), SITE(130388), t206610, uint32_t(1)); }); }); double ww_86929 = (tower7_86926 ? 4.4 : w_86924); double t_86930 = (ww_86929 * 0.1);
(void)({ const Value t206613 = P15_86916; ({ const Value t206614[] = {listed({listed({Value(((a2_86923 - (ww_86929 / 2.0)) - t_86930)), Value((b_86925 - 1.0))}), listed({Value(((a2_86923 - (ww_86929 / 2.0)) + t_86930)), Value((b_86925 + h4_86927))}), listed({Value(((a2_86923 + (ww_86929 / 2.0)) - t_86930)), Value((b_86925 + h4_86927))}), listed({Value(((a2_86923 + (ww_86929 / 2.0)) + t_86930)), Value((b_86925 - 1.0))})}), col_86928}; invoke(t206613, NM(487), SITE(130389), t206614, uint32_t(2)); }); });
if (tower7_86926) {
{
for (Walk t206615(listed({Value((-1.0)), Value(1.0)})); t206615.next();) { Value d_86932 = t206615.now();
(void)({ const Value t206616 = P15_86916; ({ const Value t206617[] = {listed({listed({Value((a2_86923 + (num(d_86932) * ((ww_86929 / 2.0) - t_86930)))), Value((b_86925 + h4_86927))}), listed({Value((a2_86923 + (num(d_86932) * ((ww_86929 / 2.0) - t_86930)))), Value(((b_86925 + h4_86927) + 1.3))}), listed({Value((a2_86923 + (num(d_86932) * (((ww_86929 / 2.0) - t_86930) - 0.5)))), Value(((b_86925 + h4_86927) + 0.9))}), listed({Value((a2_86923 + (num(d_86932) * (((ww_86929 / 2.0) - t_86930) - 0.9)))), Value((b_86925 + h4_86927))})}), col_86928}; invoke(t206616, NM(487), SITE(130390), t206617, uint32_t(2)); }); });
}
if (big4_86918) {
{
Value l_86933 = Value(array());
{ double k_86934 = 0.0;
for (; (k_86934 < 4.0); (k_86934 = (k_86934 + 1.0))) {
(void)({ const Value t206619 = l_86933; ({ const Value t206620[] = {listed({listed({Value(((a2_86923 - (ww_86929 * 0.28)) + ((k_86934 * ww_86929) * 0.19))), Value(((b_86925 + h4_86927) - 1.0))}), listed({Value(((a2_86923 - (ww_86929 * 0.28)) + ((k_86934 * ww_86929) * 0.19))), Value(((b_86925 + h4_86927) - 2.4))})})}; invoke(t206619, NM(2), SITE(130391), t206620, uint32_t(1)); }); });
} }
(void)({ const Value t206621 = P15_86916; ({ const Value t206622[] = {l_86933, ({ const Value t206623[] = {K2_86912, Value(0.34)}; call(G.shade8_3314, undefined, t206623, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86914, NM(302), SITE(130392))))))}; invoke(t206621, NM(210), SITE(130393), t206622, uint32_t(3)); }); });
(void)({ const Value t206624 = P15_86916; ({ const Value t206625[] = {listed({listed({listed({Value((a2_86923 - (ww_86929 * 0.36))), Value(((b_86925 + h4_86927) - 0.5))}), listed({Value((a2_86923 + (ww_86929 * 0.36))), Value(((b_86925 + h4_86927) - 0.5))})}), listed({listed({Value((a2_86923 - (ww_86929 * 0.36))), Value(((b_86925 + h4_86927) - 2.9))}), listed({Value((a2_86923 + (ww_86929 * 0.36))), Value(((b_86925 + h4_86927) - 2.9))})})}), ({ const Value t206626[] = {K2_86912, Value(0.22)}; call(G.shade8_3314, undefined, t206626, uint32_t(2)); }), Value(0.8)}; invoke(t206624, NM(210), SITE(130394), t206625, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t206627 = P15_86916; ({ const Value t206628[] = {Value((a2_86923 - 0.3)), Value((b_86925 + (h4_86927 * 0.5))), Value(0.6), Value(0.8), ({ const Value t206629[] = {K2_86912, f14286(6.0, i_86913, y_86920, e_86921), G.OIL_3311}; call(G.pane7_3195, undefined, t206629, uint32_t(3)); })}; invoke(t206627, NM(488), SITE(130395), t206628, uint32_t(5)); }); });
if (less(f14286(7.0, i_86913, y_86920, e_86921), Value(0.5), 0)) {
(void)({ const Value t206630 = P15_86916; ({ const Value t206631[] = {Value((a2_86923 + (ww_86929 * 0.2))), Value((b_86925 + (h4_86927 * 0.62))), Value(0.5), Value(0.6), ({ const Value t206632[] = {K2_86912, f14286(8.0, i_86913, y_86920, e_86921), G.OIL_3311}; call(G.pane7_3195, undefined, t206632, uint32_t(3)); })}; invoke(t206630, NM(488), SITE(130396), t206631, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t206633 = P15_86916; ({ const Value t206634[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t206635 = T6_86914; ({ const Value t206636[] = {base11_86917}; invoke(t206635, NM(484), SITE(130397), t206636, uint32_t(1)); }); })}; invoke(t206633, NM(487), SITE(130398), t206634, uint32_t(2)); }); });
(void)({ const Value t206637 = P15_86916; ({ const Value t206638[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t206639[] = {K2_86912, Value(0.55)}; call(G.shade8_3314, undefined, t206639, uint32_t(2)); })}; invoke(t206637, NM(722), SITE(130399), t206638, uint32_t(2)); }); });
if (less(get(get(K2_86912, NM(207), SITE(130400)), NM(65), SITE(130401)), Value(0.01), 1)) {
(void)({ const Value t206640[] = {K2_86912, P15_86916, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3311, Value(1.0), Value(2.6)}; call(G.lampRow_3256, undefined, t206640, uint32_t(6)); });
}
return undefined;
}
// glass2 111931
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89302 = c[0]; Value h4_89303 = c[1]; 
return ({ const Value t213162 = K2_89302; ({ const Value t213163[] = {({ const Value t213164 = K2_89302; ({ const Value t213165[] = {({ const Value t213166 = get(K2_89302, NM(207), SITE(134353)); ({ const Value t213167[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t213166, NM(193), SITE(134354), t213167, uint32_t(1)); }); }), G.WARM19_3499, Value(({ double t213168 = (0.75 * num(get(get(K2_89302, NM(207), SITE(134355)), NM(65), SITE(134356)))); (t213168 * (less(h4_89303, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t213164, NM(480), SITE(134357), t213165, uint32_t(3)); }); })}; invoke(t213162, NM(479), SITE(134358), t213163, uint32_t(1)); }); });
}
// function 113226
Value w14835(const Call& c) { (void)c;     Value __89908 = c[0]; Value e_89909 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89909)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89909) * 2.5))});
}
// at19 113580
Value f14870(double a2_90162, double k_90163, double R6_90155, double H7_90156) { if (missing(k_90163)) k_90163 = 1.0; 
return listed({Value(((std::cos(a2_90162) * R6_90155) * k_90163)), Value((H7_90156 + ((std::sin(a2_90162) * R6_90155) * k_90163)))});
}
// function 114007
Value w14920(const Call& c) { (void)c;   const Value a2_90477 = c.fn->held_()[0]; const double d_90479 = num(c.fn->held_()[1]); const double b_90478 = num(c.fn->held_()[2]);  Value u_90483 = c[0]; 
return listed({listed({Value((num(a2_90477) - (num(u_90483) * d_90479))), Value(((b_90478 + 0.11) + ((num(u_90483) - 0.3) * 0.15)))}), listed({Value((num(a2_90477) - (num(add(u_90483, Value(0.05))) * d_90479))), Value(((b_90478 + 0.12) + ((num(u_90483) - 0.3) * 0.15)))})});
}
// S16 114047
Value w14924(const Call& c) { (void)c;     Value w_90504 = c[0]; Value d_90505 = c[1]; Value h4_90506 = c[2]; Value m3_90507 = restArgs(c, 3); 
return made(SHAPE(2094), {listed({w_90504, d_90505, h4_90506}), Value(1.0), m3_90507});
}
// at 114206
Value w14941(const Call& c) { (void)c;   const Value K2_90548 = c.fn->held_()[0]; const Value z_90551 = c.fn->held_()[1];  Value Q6_90559 = c[0]; 
return listed({({ const Value t216906 = K2_90548; ({ const Value t216907[] = {Q6_90559, z_90551}; invoke(t216906, NM(523), SITE(136341), t216907, uint32_t(2)); }); }), ({ const Value t216908 = K2_90548; ({ const Value t216909[] = {({ const Value t216910 = get(K2_90548, NM(104), SITE(136342)); ({ const Value t216911[] = {Q6_90559, z_90551}; invoke(t216910, NM(81), SITE(136343), t216911, uint32_t(2)); }); }), z_90551}; invoke(t216908, NM(524), SITE(136344), t216909, uint32_t(2)); }); })});
}
// function 114436
Value w14969(const Call& c) { (void)c;     Value e_90672 = c[0]; 
return Value((less(get(e_90672, NM(560), SITE(136477)), Value(90.0), 1) && less(get(e_90672, NM(560), SITE(136478)), Value(300.0), 0)));
}
// function 115020
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value e_90708 = c[0]; 
return ({ const Value t217190 = ({ const Value t217189 = ({ const Value t217188[] = {e_90708}; call(G.night6_3582, undefined, t217188, uint32_t(1)); }); !truthy(t217189) ? t217189 : Value(less(get(e_90708, NM(560), SITE(136516)), Value(80.0), 1)); }); !truthy(t217190) ? t217190 : Value(less(get(e_90708, NM(560), SITE(136517)), Value(170.0), 0)); });
}
// massifAt 115727
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value w_90894 = c[0]; Value X_90895 = c[1]; 
double q2_90896 = 0.0;
for (Walk t217458(listed({X_90895, Value((num(X_90895) - 1500.0)), add(X_90895, Value(1500.0))})); t217458.next();) { Value s2_90897 = t217458.now();
{
Value t_90898 = get(({ const Value t217459[] = {w_90894, s2_90897}; call(G.chapter_3627, undefined, t217459, uint32_t(2)); }), NM(176), SITE(136750));
if (truthy(t_90898)) {
(void)(q2_90896 = ({ double t217463 = q2_90896; Jmax(t217463, ({ Value t217462 = ({ const Value t217460[] = {X_90895, Value((num(get(t_90898, NM(103), SITE(136751))) - 1500.0)), add(get(t_90898, NM(103), SITE(136752)), Value(60.0))}; call(G.ease_267, undefined, t217460, uint32_t(3)); }); (num(t217462) * num(({ const Value t217461[] = {Value((num(add(get(t_90898, NM(101), SITE(136753)), Value(1500.0))) - num(X_90895))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t217461, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90896);
}
// terrace 115986
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91020 = c[0]; Value w_91021 = c[1]; Value h4_91022 = c[2]; Value sd_91023 = c[3]; 
Value st6_91025 = ({ Value t217693 = G.STONE3_3653; element(t217693, Jmod(num(add(sd_91023, Value(2.0))), 5.0)); }); double n3_91026 = Jmax(3.0, Jround((num(h4_91022) / 9.0))); double side8_91027 = (less(f15092(1.0, sd_91023), Value(0.33), 0) ? 0.0 : (less(f15092(1.0, sd_91023), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_91029 = 0.0;
for (; (i_91029 < n3_91026); (i_91029 = (i_91029 + 1.0))) {
{
double u_91030 = (i_91029 / n3_91026); double W9_91031 = (num(w_91021) * (1.0 - (0.74 * Jpow(u_91030, 1.1)))); double x_91032 = ((side8_91027 * (num(w_91021) - W9_91031)) * 0.42); double y_91033 = (num(h4_91022) * u_91030); double hh_91034 = (num(h4_91022) / n3_91026);
(void)({ const Value t217695 = B14_91020; ({ const Value t217696[] = {Value((x_91032 - (W9_91031 / 2.0))), Value(y_91033), Value(W9_91031), Value(hh_91034), (truthy(double(i32(i_91029) & i32(1.0))) ? ({ const Value t217697[] = {st6_91025, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc4_3645, undefined, t217697, uint32_t(3)); }) : st6_91025), Value(0.26)}; invoke(t217695, NM(488), SITE(136885), t217696, uint32_t(6)); }); });
(void)({ const Value t217698 = B14_91020; ({ const Value t217699[] = {Value(((x_91032 - (W9_91031 / 2.0)) + 1.0)), Value(((x_91032 + (W9_91031 / 2.0)) - 1.0)), Value((y_91033 + 0.6)), Value(((y_91033 + hh_91034) - 0.4)), Value(3.0), Value((hh_91034 / Jmax(1.0, Jround((hh_91034 / 3.6))))), Value(0.74), Value(0.56), add(sd_91023, Value((i_91029 * 7.0))), Value(0.6)}; invoke(t217698, NM(1738), SITE(136886), t217699, uint32_t(10)); }); });
(void)({ const Value t217700 = B14_91020; ({ const Value t217701[] = {Value((x_91032 - (W9_91031 / 2.0))), Value(((y_91033 + hh_91034) - 0.2)), Value(W9_91031), Value(1.5), add(sd_91023, Value(i_91029)), Value(0.8)}; invoke(t217700, NM(97), SITE(136887), t217701, uint32_t(6)); }); });
}
} }
return undefined;
}
// drum 115996
Value w15093(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91035 = c[0]; Value w_91036 = c[1]; Value h4_91037 = c[2]; Value sd_91038 = c[3]; 
Value st6_91040 = ({ Value t217703 = G.METAL2_3654; element(t217703, Jmod(num(sd_91038), 3.0)); });
(void)({ const Value t217704 = B14_91035; ({ const Value t217705[] = {listed({listed({Value(((-num(w_91036)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91036)) / 2.0)), Value((num(h4_91037) - 6.0))}), listed({Value(((-num(w_91036)) * 0.4)), h4_91037, Value(0.0), h4_91037}), listed({Value((num(w_91036) * 0.4)), h4_91037, Value((num(w_91036) / 2.0)), Value((num(h4_91037) - 6.0))}), listed({Value((num(w_91036) / 2.0)), Value(0.0)})}), st6_91040}; invoke(t217704, NM(487), SITE(136888), t217705, uint32_t(2)); }); });
(void)({ const Value t217706 = B14_91035; ({ const Value t217707[] = {Value((((-num(w_91036)) / 2.0) + 0.8)), Value(((num(w_91036) / 2.0) - 0.8)), Value(6.0), Value((num(h4_91037) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_91038, Value(0.66), (less(f15094(4.0, sd_91038), Value(0.3), 0) ? G.TEAL_3649 : G.WARM21_3646)}; invoke(t217706, NM(1738), SITE(136889), t217707, uint32_t(11)); }); });
(void)({ const Value t217708 = B14_91035; ({ const Value t217709[] = {Value(((-num(w_91036)) / 2.0)), Value(0.0), w_91036, Value((num(h4_91037) - 3.0)), Value(0.42)}; invoke(t217708, NM(15), SITE(136890), t217709, uint32_t(5)); }); });
{ double y_91042 = (18.0 + (14.0 * num(f15094(1.0, sd_91038))));
for (; ({ double t217712 = y_91042; (t217712 < (num(h4_91037) - 10.0)); }); (void)(y_91042 = ({ double t217710 = y_91042; (t217710 + (22.0 + (22.0 * num(f15094(double(i32(y_91042) | i32(0.0)), sd_91038))))); }))) {
{
double W9_91043 = (num(w_91036) * (1.24 + (0.3 * num(f15094(double(i32((y_91042 + 3.0)) | i32(0.0)), sd_91038)))));
(void)({ const Value t217713 = B14_91035; ({ const Value t217714[] = {listed({listed({Value(((-W9_91043) / 2.0)), Value(y_91042)}), listed({Value(((-W9_91043) * 0.4)), Value((y_91042 + 3.2))}), listed({Value((W9_91043 * 0.4)), Value((y_91042 + 3.2))}), listed({Value((W9_91043 / 2.0)), Value(y_91042)}), listed({Value((W9_91043 * 0.44)), Value((y_91042 - 1.6))}), listed({Value(((-W9_91043) * 0.44)), Value((y_91042 - 1.6))})}), element(G.STONE3_3653, 2.0)}; invoke(t217713, NM(487), SITE(136891), t217714, uint32_t(2)); }); });
(void)({ const Value t217715 = B14_91035; ({ const Value t217716[] = {Value(((-W9_91043) * 0.42)), Value((y_91042 + 0.7)), Value((W9_91043 * 0.84)), Value(1.3), ({ const Value t217717 = B14_91035; ({ const Value t217718[] = {G.WARM21_3646, Value(0.95), Value(0.3)}; invoke(t217717, NM(220), SITE(136892), t217718, uint32_t(3)); }); }), Value(0.0)}; invoke(t217715, NM(488), SITE(136893), t217716, uint32_t(6)); }); });
if (less(f15094(double(i32(y_91042) | i32(0.0)), sd_91038), Value(0.6), 0)) {
(void)({ const Value t217719 = B14_91035; ({ const Value t217720[] = {Value(((-W9_91043) * 0.4)), Value((y_91042 + 3.1)), Value((W9_91043 * 0.8)), Value(1.7), add(sd_91038, Value(double(i32(y_91042) | i32(0.0))))}; invoke(t217719, NM(97), SITE(136894), t217720, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217721 = B14_91035; ({ const Value t217722[] = {listed({listed({Value(0.0), h4_91037}), listed({Value(0.0), add(h4_91037, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t217721, NM(49), SITE(136895), t217722, uint32_t(3)); }); });
return undefined;
}
// function 116238
Value w15120(const Call& c) { (void)c;     Value a2_91220 = c[0]; Value b_91221 = c[1]; 
return Value(({ Value t218060 = element(a2_91220, 0.0); (num(t218060) - num(element(b_91221, 0.0))); }));
}
// css4 116240
Value w15122(const Call& c) { (void)c;     Value q2_91225 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91225, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91225, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91225, 2.0))) | i32(0.0))), TX(22)});
}
// frontOf 116470
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_91384 = c[0]; Value r4_91385 = c[1]; 
return ({ const Value t218412 = element(G.FRONT2_3683, ch2_91384); !truthy(t218412) ? t218412 : made(SHAPE(2145), {Value(Jround(num(({ const Value t218409 = G.TALL8_3684; const Value t218410 = element(t218409, ch2_91384); ({ const Value t218411[] = {r4_91385}; call(t218410, t218409, t218411, uint32_t(1)); }); })))), Value(5.0)}); });
}
// chess 116520
Value w15153(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91410 = c[0]; 
(void)({ const Value t218479 = B14_91410; ({ const Value t218480[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3653, 2.0)}; invoke(t218479, NM(488), SITE(137191), t218480, uint32_t(5)); }); });
(void)({ const Value t218481 = B14_91410; ({ const Value t218482[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3653, 1.0)}; invoke(t218481, NM(488), SITE(137192), t218482, uint32_t(5)); }); });
{ double i_91411 = 0.0;
for (; (i_91411 < 6.0); (i_91411 = (i_91411 + 1.0))) {
(void)({ const Value t218484 = B14_91410; ({ const Value t218485[] = {Value(((-0.38) + (i_91411 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91411, 3.0)))), ((i_91411 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t218484, NM(488), SITE(137193), t218485, uint32_t(6)); }); });
} }
for (Walk t218486(listed({Value((-1.0)), Value(1.0)})); t218486.next();) { Value s2_91412 = t218486.now();
(void)({ const Value t218487 = B14_91410; ({ const Value t218488[] = {Value(((num(s2_91412) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3653, 1.0)}; invoke(t218487, NM(488), SITE(137194), t218488, uint32_t(5)); }); });
}
return undefined;
}
// hx5 117066
Value w15215(const Call& c) { (void)c;     Value s2_91641 = c[0]; 
return ({ const Value t219098 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219099[] = {Value(function(w15216, "", 1, {s2_91641}, 2))}; invoke(t219098, NM(16), SITE(137594), t219099, uint32_t(1)); }); });
}
// ground 117815
Value w15265(const Call& c) { (void)c;      
return Value((-0.3));
}
// function 118724
Value w15275(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91806 = c.fn->held_()[0]; const Value w_91805 = c.fn->held_()[1]; const Value side8_91807 = c.fn->held_()[2];   
bool hall5_91808 = ({ Value t219368 = get(q2_91806, NM(60), SITE(137800)); !equal(t219368, ({ 0.0; undefined; })); }); Value L5_91809 = (hall5_91808 ? ({ const Value t219369[] = {w_91805, q2_91806}; call(G.hallPlace_3710, undefined, t219369, uint32_t(2)); }) : ({ const Value t219370[] = {w_91805, q2_91806}; call(G.domePlace_3711, undefined, t219370, uint32_t(2)); }));
if (less(side8_91807, Value(0.0), 0)) {
return ({ const Value t219371 = global(NM(50), SITE(137801)); ({ const Value t219372[] = {({ const Value t219373 = global(NM(50), SITE(137802)); ({ const Value t219374[] = {L5_91809}; invoke(t219373, NM(1616), SITE(137803), t219374, uint32_t(1)); }); }), made(SHAPE(2181), {Value(function(w15276, "s", 1, {}, 2)), side8_91807, (hall5_91808 ? get(q2_91806, NM(64), SITE(137804)) : ({ Value t219375 = get(q2_91806, NM(1753), SITE(137805)); add(t219375, get(q2_91806, NM(329), SITE(137806))); }))})}; invoke(t219371, NM(55), SITE(137807), t219372, uint32_t(2)); }); });
}
Value sum5_91810 = (hall5_91808 ? ({ Value t219376 = get(q2_91806, NM(60), SITE(137808)); add(t219376, get(q2_91806, NM(129), SITE(137809))); }) : Value((2.0 * num(get(q2_91806, NM(331), SITE(137810)))))); Value s2_91811 = Value(function(w15277, "s2", 1, {sum5_91810}, 2)); Value seed2_91812 = add(get(L5_91809, NM(516), SITE(137811)), Value(7.0));
if (hall5_91808) {
{
Value h4_91816 = ({ Obj* t219377 = object(2); copyInto(t219377, q2_91806); t219377->put(NM(516), seed2_91812); Value{t219377}; });
return ({ Obj* t219378 = object(11); copyInto(t219378, ({ const Value t219379[] = {w_91805, q2_91806}; call(G.hallPlace_3710, undefined, t219379, uint32_t(2)); })); t219378->put(NM(140), h4_91816); t219378->put(NM(80), add(TX(2091), seed2_91812)); t219378->put(NM(516), seed2_91812); t219378->put(NM(1733), get(L5_91809, NM(516), SITE(137812))); t219378->put(NM(271), side8_91807); t219378->put(NM(103), s2_91811); t219378->put(NM(57), get(q2_91806, NM(64), SITE(137813))); t219378->put(NM(611), Value(function(w15278, "ground", 1, {w_91805, s2_91811, q2_91806, sum5_91810}, 2))); t219378->put(NM(491), Value(function(w15279, "roof", 2, {h4_91816, w_91805}, 2))); t219378->put(NM(1314), Value(function(w15280, "may", 2, {h4_91816, w_91805}, 2))); Value{t219378}; });
}
}

return made(SHAPE(2182), {q2_91806, add(TX(392), seed2_91812), seed2_91812, get(L5_91809, NM(516), SITE(137814)), TX(273), side8_91807, s2_91811, ({ double t219380 = (60.0 - num(get(q2_91806, NM(1753), SITE(137815)))); add(Value(t219380), get(q2_91806, NM(329), SITE(137816))); }), Value(function(w15282, "a", 1, {q2_91806}, 2)), Value(function(w15283, "b", 1, {q2_91806}, 2)), Value(function(w15284, "ground", 1, {w_91805, s2_91811, q2_91806, sum5_91810}, 2)), Value(function(w15285, "may", 2, {q2_91806}, 2))});
}
// function 119551
Value w15325(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91980 = c.fn->held_()[0]; const Value K2_91979 = c.fn->held_()[1];   
Value s2_91981 = add(get(q2_91980, NM(129), SITE(138005)), Value(40.0));
{ double i_91982 = 0.0;
for (; (i_91982 < 1500.0); (i_91982 = (i_91982 + 1.0)), (void)(s2_91981 = add(s2_91981, Value(100.0)))) {
if (truthy(({ const Value t219775[] = {get(K2_91979, NM(515), SITE(138006)), s2_91981}; call(G.roofOver_3631, undefined, t219775, uint32_t(2)); }))) {
return add(add(TX(13639), Value(Jmax(1.0, Jround((({ Value t219776 = s2_91981; (num(t219776) - num(get(q2_91980, NM(129), SITE(138007)))); }) / 1000.0))))), TX(13640));
}
} }
return TX(2);
}
// function 120005
Value w15356(const Call& c) { (void)c;   const Value x_92109 = c.fn->held_()[0]; const double w_92110 = num(c.fn->held_()[1]);  Value __92112 = c[0]; Value e_92113 = c[1]; 
return listed({listed({Value((num(x_92109) - w_92110)), Value((0.6 + (num(e_92113) * 0.6)))}), listed({add(x_92109, Value(w_92110)), Value((0.6 + (num(e_92113) * 0.6)))})});
}
// glass 120494
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92348 = c[0]; Value i_92349 = c[1]; Value B14_92350 = c[2]; Value T6_92351 = c[3]; Value P15_92352 = c[4]; Value mat5_92353 = c[5]; 
const Value t220880 = K2_92348; needObject(t220880); Value L5_92354 = get(t220880, NM(207), SITE(138656)); Value c2_92355 = get(t220880, NM(186), SITE(138657)); Value sd_92356 = ({ const Value t220881 = get(i_92349, NM(516), SITE(138658)); truthy(t220881) ? t220881 : Value(1.0); }); Value WOOD8_92357 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t220882(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t220884[] = {sd_92356, Value(1.0)}; call(G.hash_268, undefined, t220884, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t220885[] = {sd_92356, Value(2.0)}; call(G.hash_268, undefined, t220885, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t220882.next();) { const Value t220883 = listOf(t220882.now()); Value x_92358 = element(t220883, 0.0); Value h4_92359 = element(t220883, 1.0); Value r4_92360 = element(t220883, 2.0);
{
(void)({ const Value t220886 = P15_92352; ({ const Value t220887[] = {listed({listed({listed({x_92358, Value(4.8)}), listed({add(x_92358, Value(0.1)), Value((num(h4_92359) - num(r4_92360)))})}), listed({listed({x_92358, Value(6.0)}), listed({Value((num(x_92358) - (num(r4_92360) * 0.5))), Value((num(h4_92359) - (num(r4_92360) * 0.7)))})}), listed({listed({x_92358, Value(6.3)}), listed({add(x_92358, Value((num(r4_92360) * 0.5))), Value((num(h4_92359) - (num(r4_92360) * 0.5)))})})}), ({ const Value t220888[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_92353, undefined, t220888, uint32_t(1)); }), Value((0.16 * num(get(P15_92352, NM(302), SITE(138659)))))}; invoke(t220886, NM(210), SITE(138660), t220887, uint32_t(3)); }); });
{ double e_92361 = 0.0;
for (; (e_92361 < 3.0); (e_92361 = (e_92361 + 1.0))) {
{
(void)({ const Value t220890 = c2_92355; invoke(t220890, NM(119), SITE(138661), nullptr, uint32_t(0)); });
{ double q2_92362 = 0.0;
for (; (q2_92362 < 6.0); (q2_92362 = (q2_92362 + 1.0))) {
{
double a2_92363 = ({ double t220892 = (q2_92362 * 1.05); (t220892 + e_92361); }); double R6_92364 = (num(r4_92360) * (0.42 + (0.16 * num(({ const Value t220893[] = {sd_92356, Value(q2_92362), Value(e_92361)}; call(G.hash_268, undefined, t220893, uint32_t(3)); }))))); Value u_92365 = add(x_92358, Value(((std::cos(a2_92363) * num(r4_92360)) * 0.72))); double v_92366 = ({ double t220894 = (num(h4_92359) - 0.3); (t220894 + ((std::sin(a2_92363) * num(r4_92360)) * 0.5)); });
(void)({ const Value t220895 = c2_92355; ({ const Value t220896[] = {({ Value t220899 = ({ const Value t220897 = P15_92352; ({ const Value t220898[] = {u_92365}; invoke(t220897, NM(481), SITE(138662), t220898, uint32_t(1)); }); }); add(t220899, Value((R6_92364 * num(get(P15_92352, NM(302), SITE(138663)))))); }), ({ const Value t220900 = P15_92352; ({ const Value t220901[] = {Value(v_92366)}; invoke(t220900, NM(485), SITE(138664), t220901, uint32_t(1)); }); })}; invoke(t220895, NM(326), SITE(138665), t220896, uint32_t(2)); }); });
(void)({ const Value t220902 = c2_92355; ({ const Value t220903[] = {({ const Value t220904 = P15_92352; ({ const Value t220905[] = {u_92365}; invoke(t220904, NM(481), SITE(138666), t220905, uint32_t(1)); }); }), ({ const Value t220906 = P15_92352; ({ const Value t220907[] = {Value(v_92366)}; invoke(t220906, NM(485), SITE(138667), t220907, uint32_t(1)); }); }), Value((R6_92364 * num(get(P15_92352, NM(302), SITE(138668))))), Value(0.0), Value(G.TAU52_3815)}; invoke(t220902, NM(275), SITE(138669), t220903, uint32_t(5)); }); });
}
} }
(void)({ const Value t220910 = ({ const Value t220908[] = {({ Value t220909 = G.LEAF4_3823; element(t220909, e_92361); })}; call(mat5_92353, undefined, t220908, uint32_t(1)); }); set(c2_92355, NM(27), t220910, SITE(138670)); t220910; });
(void)({ const Value t220911 = c2_92355; invoke(t220911, NM(204), SITE(138671), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t220912[] = {K2_92348, P15_92352, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_92356, mat5_92353, Value(34.0)}; call(G.leaves2_3830, undefined, t220912, uint32_t(9)); });
(void)({ const Value t220913 = P15_92352; ({ const Value t220914[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t220915[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_92353, undefined, t220915, uint32_t(1)); })}; invoke(t220913, NM(488), SITE(138672), t220914, uint32_t(5)); }); });
(void)({ const Value t220916 = T6_92351; ({ const Value t220917[] = {B14_92350}; invoke(t220916, NM(647), SITE(138673), t220917, uint32_t(1)); }); });
(void)({ const Value t220918 = P15_92352; ({ const Value t220919[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t220920[] = {WOOD8_92357}; call(mat5_92353, undefined, t220920, uint32_t(1)); })}; invoke(t220918, NM(488), SITE(138674), t220919, uint32_t(5)); }); });
(void)({ const Value t220921 = P15_92352; ({ const Value t220922[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t220921, NM(210), SITE(138675), t220922, uint32_t(3)); }); });
for (Walk t220923(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t220923.next();) { Value x_92367 = t220923.now();
(void)({ const Value t220924 = P15_92352; ({ const Value t220925[] = {Value((num(x_92367) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t220926[] = {({ const Value t220927 = WOOD8_92357; ({ const Value t220928[] = {Value(function(w15387, "", 1, {}, 2))}; invoke(t220927, NM(16), SITE(138676), t220928, uint32_t(1)); }); })}; call(mat5_92353, undefined, t220926, uint32_t(1)); })}; invoke(t220924, NM(488), SITE(138677), t220925, uint32_t(5)); }); });
}
{ double e_92369 = 0.0;
for (; (e_92369 < 7.0); (e_92369 = (e_92369 + 1.0))) {
(void)({ const Value t220930[] = {K2_92348, P15_92352, ({ double t220932 = ((-10.2) + (e_92369 * 3.4)); add(Value(t220932), ({ const Value t220931[] = {sd_92356, Value(e_92369), Value(6.0)}; call(G.hash_268, undefined, t220931, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t220933[] = {sd_92356, Value(e_92369), Value(7.0)}; call(G.hash_268, undefined, t220933, uint32_t(3)); }))))), add(sd_92356, Value(e_92369)), mat5_92353}; call(G.vine_3831, undefined, t220930, uint32_t(7)); });
} }
(void)({ const Value t220934 = P15_92352; ({ const Value t220935[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t220936[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92353, undefined, t220936, uint32_t(1)); })}; invoke(t220934, NM(488), SITE(138678), t220935, uint32_t(5)); }); });
(void)({ const Value t220937[] = {K2_92348, P15_92352, ({ const Value t220938[] = {i_92349, get(G.NAMES8_3827, NM(228), SITE(138679))}; call(G.pickOf2_3826, undefined, t220938, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t220939[] = {i_92349, listed({G.MINT_3820, G.AMBER2_3819, G.CYAN_3818}), Value(2.0)}; call(G.pickOf2_3826, undefined, t220939, uint32_t(3)); })}; call(G.neonText2_3199, undefined, t220937, uint32_t(7)); });
(void)({ const Value t220940 = P15_92352; ({ const Value t220941[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t220942[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_92353, undefined, t220942, uint32_t(1)); })}; invoke(t220940, NM(488), SITE(138680), t220941, uint32_t(5)); }); });
(void)({ const Value t220943[] = {K2_92348, P15_92352, TX(13653), Value(5.9), Value(3.6), Value(0.42), G.WARM22_3816}; call(G.neonText2_3199, undefined, t220943, uint32_t(7)); });
{ double e_92370 = 0.0;
for (; (e_92370 < 8.0); (e_92370 = (e_92370 + 1.0))) {
(void)({ const Value t220945 = P15_92352; ({ const Value t220946[] = {listed({listed({Value((10.4 + (e_92370 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_92370 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_92370 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_92370 * 0.8))), Value(2.7)})}), ({ const Value t220947[] = {(truthy(double(i32(e_92370) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T6_92351, NM(1089), SITE(138681)))}; call(mat5_92353, undefined, t220947, uint32_t(1)); })}; invoke(t220945, NM(487), SITE(138682), t220946, uint32_t(2)); }); });
} }
for (Walk t220948(listed({Value(10.5), Value(16.3)})); t220948.next();) { Value x_92371 = t220948.now();
(void)({ const Value t220949 = P15_92352; ({ const Value t220950[] = {x_92371, Value(0.0), Value(0.12), Value(3.5), ({ const Value t220951[] = {WOOD8_92357}; call(mat5_92353, undefined, t220951, uint32_t(1)); })}; invoke(t220949, NM(488), SITE(138683), t220950, uint32_t(5)); }); });
}
(void)({ const Value t220952 = P15_92352; ({ const Value t220953[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220954[] = {WOOD8_92357}; call(mat5_92353, undefined, t220954, uint32_t(1)); })}; invoke(t220952, NM(488), SITE(138684), t220953, uint32_t(5)); }); });
(void)({ const Value t220955 = P15_92352; ({ const Value t220956[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220957[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92353, undefined, t220957, uint32_t(1)); })}; invoke(t220955, NM(488), SITE(138685), t220956, uint32_t(5)); }); });
(void)({ const Value t220958 = P15_92352; ({ const Value t220959[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t220960[] = {WOOD8_92357}; call(mat5_92353, undefined, t220960, uint32_t(1)); })}; invoke(t220958, NM(488), SITE(138686), t220959, uint32_t(5)); }); });
(void)({ const Value t220961 = P15_92352; ({ const Value t220962[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t220963[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_92353, undefined, t220963, uint32_t(1)); })}; invoke(t220961, NM(488), SITE(138687), t220962, uint32_t(5)); }); });
(void)({ const Value t220964[] = {K2_92348, P15_92352, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_92356, Value(3.0)), mat5_92353, Value(14.0)}; call(G.leaves2_3830, undefined, t220964, uint32_t(9)); });
{
double x_92372 = (-13.6);
(void)({ const Value t220965 = P15_92352; ({ const Value t220966[] = {Value((x_92372 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t220967[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_92353, undefined, t220967, uint32_t(1)); })}; invoke(t220965, NM(488), SITE(138688), t220966, uint32_t(5)); }); });
(void)({ const Value t220970 = ({ const Value t220968 = K2_92348; ({ const Value t220969[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t220968, NM(479), SITE(138689), t220969, uint32_t(2)); }); }); set(c2_92355, NM(289), t220970, SITE(138690)); t220970; });
(void)({ const double t220971 = Jmax(1.0, (0.05 * num(get(P15_92352, NM(302), SITE(138691))))); set(c2_92355, NM(290), Value(t220971), SITE(138692)); t220971; });
(void)({ const Value t220972 = c2_92355; invoke(t220972, NM(119), SITE(138693), nullptr, uint32_t(0)); });
for (Walk t220973(listed({Value((-1.0)), Value(1.0)})); t220973.next();) { Value s2_92373 = t220973.now();
for (Walk t220974(listed({Value(0.5), Value(1.1)})); t220974.next();) { Value w_92374 = t220974.now();
{
(void)({ const Value t220975 = c2_92355; ({ const Value t220976[] = {({ const Value t220977 = P15_92352; ({ const Value t220978[] = {Value(x_92372)}; invoke(t220977, NM(481), SITE(138694), t220978, uint32_t(1)); }); }), ({ const Value t220979 = P15_92352; ({ const Value t220980[] = {Value(1.9)}; invoke(t220979, NM(485), SITE(138695), t220980, uint32_t(1)); }); })}; invoke(t220975, NM(326), SITE(138696), t220976, uint32_t(2)); }); });
(void)({ const Value t220981 = c2_92355; ({ const Value t220982[] = {({ const Value t220983 = P15_92352; ({ const Value t220984[] = {Value((x_92372 + ((num(s2_92373) * num(w_92374)) * 0.6)))}; invoke(t220983, NM(481), SITE(138697), t220984, uint32_t(1)); }); }), ({ const Value t220985 = P15_92352; ({ const Value t220986[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K2_92348, NM(507), SITE(138698))) * 5.0)), w_92374))))))}; invoke(t220985, NM(485), SITE(138699), t220986, uint32_t(1)); }); }), ({ const Value t220987 = P15_92352; ({ const Value t220988[] = {Value((x_92372 + (num(s2_92373) * num(w_92374))))}; invoke(t220987, NM(481), SITE(138700), t220988, uint32_t(1)); }); }), ({ const Value t220989 = P15_92352; ({ const Value t220990[] = {Value(0.6)}; invoke(t220989, NM(485), SITE(138701), t220990, uint32_t(1)); }); })}; invoke(t220981, NM(327), SITE(138702), t220982, uint32_t(4)); }); });
}
}
}
(void)({ const Value t220991 = c2_92355; invoke(t220991, NM(291), SITE(138703), nullptr, uint32_t(0)); });
}
(void)({ const Value t220992[] = {K2_92348, P15_92352, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM22_3816, Value(1.0), Value(1.5)}; call(G.lampRow_3256, undefined, t220992, uint32_t(6)); });
return undefined;
}
// deepdish 121221
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92574 = c[0]; Value i_92575 = c[1]; Value T6_92576 = c[2]; 
Value P15_92577 = ({ const Value t221409[] = {K2_92574, i_92575, T6_92576}; call(G.begin2_3860, undefined, t221409, uint32_t(3)); }); Value mat5_92578 = ({ const Value t221410[] = {K2_92574, T6_92576}; call(G.matOf_3877, undefined, t221410, uint32_t(2)); }); double R6_92579 = 95.0; const Value t221411 = K2_92574; needObject(t221411); Value c2_92580 = get(t221411, NM(186), SITE(138975)); Value L5_92581 = get(t221411, NM(207), SITE(138976));
(void)({ const Value t221412 = c2_92580; invoke(t221412, NM(119), SITE(138977), nullptr, uint32_t(0)); });
(void)({ const Value t221413 = c2_92580; ({ const Value t221414[] = {({ const Value t221415 = P15_92577; ({ const Value t221416[] = {Value(0.0)}; invoke(t221415, NM(481), SITE(138978), t221416, uint32_t(1)); }); }), ({ const Value t221417 = P15_92577; ({ const Value t221418[] = {Value(6.0)}; invoke(t221417, NM(485), SITE(138979), t221418, uint32_t(1)); }); }), Value(((R6_92579 * 1.12) * num(get(P15_92577, NM(302), SITE(138980))))), Value((14.0 * num(get(P15_92577, NM(302), SITE(138981))))), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t221413, NM(324), SITE(138982), t221414, uint32_t(7)); }); });
(void)({ const Value t221420 = ({ const Value t221419[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92578, undefined, t221419, uint32_t(1)); }); set(c2_92580, NM(27), t221420, SITE(138983)); t221420; });
(void)({ const Value t221421 = c2_92580; invoke(t221421, NM(204), SITE(138984), nullptr, uint32_t(0)); });
(void)({ const Value t221422 = c2_92580; invoke(t221422, NM(291), SITE(138985), nullptr, uint32_t(0)); });
(void)({ const Value t221423 = c2_92580; invoke(t221423, NM(119), SITE(138986), nullptr, uint32_t(0)); });
(void)({ const Value t221424 = c2_92580; ({ const Value t221425[] = {({ const Value t221426 = P15_92577; ({ const Value t221427[] = {Value(0.0)}; invoke(t221426, NM(481), SITE(138987), t221427, uint32_t(1)); }); }), ({ const Value t221428 = P15_92577; ({ const Value t221429[] = {Value(7.0)}; invoke(t221428, NM(485), SITE(138988), t221429, uint32_t(1)); }); }), Value((R6_92579 * num(get(P15_92577, NM(302), SITE(138989))))), Value((10.5 * num(get(P15_92577, NM(302), SITE(138990))))), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t221424, NM(324), SITE(138991), t221425, uint32_t(7)); }); });
(void)({ const Value t221431 = ({ const Value t221430[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92578, undefined, t221430, uint32_t(1)); }); set(c2_92580, NM(27), t221431, SITE(138992)); t221431; });
(void)({ const Value t221432 = c2_92580; invoke(t221432, NM(204), SITE(138993), nullptr, uint32_t(0)); });
(void)({ const Value t221433 = c2_92580; invoke(t221433, NM(291), SITE(138994), nullptr, uint32_t(0)); });
(void)({ const Value t221434 = c2_92580; invoke(t221434, NM(35), SITE(138995), nullptr, uint32_t(0)); });
(void)({ const Value t221435 = c2_92580; invoke(t221435, NM(121), SITE(138996), nullptr, uint32_t(0)); });
(void)({ const Value t221436 = c2_92580; const Value t221438 = get(t221436, NM(30), SITE(138997)); const double t221439 = (num(t221438) * 0.5); set(t221436, NM(30), Value(t221439), SITE(138998)); t221439; });
{ double e_92582 = 1.0;
for (; (e_92582 < 6.0); (e_92582 = (e_92582 + 1.0))) {
{
(void)({ const Value t221441 = c2_92580; invoke(t221441, NM(119), SITE(138999), nullptr, uint32_t(0)); });
(void)({ const Value t221442 = c2_92580; ({ const Value t221443[] = {({ const Value t221444 = P15_92577; ({ const Value t221445[] = {Value(0.0)}; invoke(t221444, NM(481), SITE(139000), t221445, uint32_t(1)); }); }), ({ const Value t221446 = P15_92577; ({ const Value t221447[] = {Value((7.0 - (e_92582 * 1.1)))}; invoke(t221446, NM(485), SITE(139001), t221447, uint32_t(1)); }); }), Value(({ double t221448 = (R6_92579 * num(get(P15_92577, NM(302), SITE(139002)))); (t221448 * (1.0 - (e_92582 * 0.17))); })), Value(({ double t221449 = (10.5 * num(get(P15_92577, NM(302), SITE(139003)))); (t221449 * (1.0 - (e_92582 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t221442, NM(324), SITE(139004), t221443, uint32_t(7)); }); });
(void)({ const Value t221450 = c2_92580; invoke(t221450, NM(291), SITE(139005), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221451 = P15_92577; ({ const Value t221452[] = {({ const Value t221453 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t221454[] = {Value(function(w15435, "", 1, {Value(R6_92579)}, 2))}; invoke(t221453, NM(16), SITE(139006), t221454, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t221451, NM(210), SITE(139007), t221452, uint32_t(3)); }); });
(void)({ const Value t221455 = c2_92580; invoke(t221455, NM(40), SITE(139008), nullptr, uint32_t(0)); });
for (Walk t221456(listed({Value(((-R6_92579) * 1.1)), Value((R6_92579 * 1.1)), Value(14.0)})); t221456.next();) { Value x_92584 = t221456.now();
(void)({ const Value t221457 = P15_92577; ({ const Value t221458[] = {f3745(P15_92577, x_92584, 3.0, 1.2, Value((equal(x_92584, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t221457, NM(210), SITE(139009), t221458, uint32_t(3)); }); });
}
(void)({ const Value t221459 = P15_92577; ({ const Value t221460[] = {listed({listed({listed({Value(((-R6_92579) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92579 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t221459, NM(210), SITE(139010), t221460, uint32_t(3)); }); });
(void)({ const Value t221461 = P15_92577; ({ const Value t221462[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t221463[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92578, undefined, t221463, uint32_t(1)); })}; invoke(t221461, NM(487), SITE(139011), t221462, uint32_t(2)); }); });
for (Walk t221464(listed({Value(((-R6_92579) * 1.1)), Value(14.0), Value((R6_92579 * 1.1))})); t221464.next();) { Value x_92585 = t221464.now();
(void)({ const Value t221465[] = {K2_92574, P15_92577, x_92585, Value((equal(x_92585, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92585}; call(G.blinker_3878, undefined, t221465, uint32_t(7)); });
}
(void)({ L5_92581; undefined; });
return undefined;
}
// post2 122280
Value f15546(double d_93190, Value P211_93188, Value x_93177, double s2_93184, double w_93185, double y_93187, Value col_93182) { 
return ({ const Value t222809 = P211_93188; ({ const Value t222810[] = {listed({listed({Value((num(add(x_93177, Value((d_93190 * s2_93184)))) - w_93185)), Value(0.0)}), listed({Value((num(add(x_93177, Value(((d_93190 * s2_93184) * 0.95)))) - (w_93185 * 0.84))), Value(y_93187)}), listed({add(add(x_93177, Value(((d_93190 * s2_93184) * 0.95))), Value((w_93185 * 0.84))), Value(y_93187)}), listed({add(add(x_93177, Value((d_93190 * s2_93184))), Value(w_93185)), Value(0.0)})}), col_93182}; invoke(t222809, NM(487), SITE(139780), t222810, uint32_t(2)); }); });
}
// function 122382
Value w15560(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_93285 = c.fn->held_()[0]; const Value wide4_93283 = c.fn->held_()[1]; const Value low9_93284 = c.fn->held_()[2];  Value s2_93286 = c[0]; 
Value m3_93287 = Value(array());

(void)f15561(0.0, 0.0, (0.06 * (num(({ const Value t222963[] = {s2_93286, Value(1.0)}; call(G.hash_268, undefined, t222963, uint32_t(2)); })) - 0.5)), low9_93284, 0.026, 4.0, m3_93287, rise_93285, wide4_93283, s2_93286);
Value g_93289 = ({ const Value t222964[] = {m3_93287}; call(G.many3_3205, undefined, t222964, uint32_t(1)); });
(void)({ const double t222965 = 0.0; set(g_93289, NM(56), Value(t222965), SITE(139835)); t222965; });
return g_93289;
}
// flank2 123016
Value w15599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93487 = c[0]; Value P15_93488 = c[1]; Value o_93489 = restArgs(c, 2); 
return ({ const Value t223323[] = {K2_93487, P15_93488, Value(function(w15600, "", 2, {o_93489}, 2))}; call(G.under5_2631, undefined, t223323, uint32_t(3)); });
}
// townhouse2 123711
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value l_93666 = restArgs(c, 0); 
return ({ Arr* t223543 = array(3); t223543->push(TX(13676)); t223543->push(G.townhouse__7944); spread(t223543, l_93666); const Value t223543r = call(G.whole_3984, undefined, t223543->a, uint32_t(t223543->n)); keep(t223543); t223543r; });
}
// lantern 124223
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93710 = c[0]; Value P15_93711 = c[1]; Value x_93712 = c[2]; Value t223602 = c[3]; if (t223602.undef()) t223602 = Value(1.9); Value h4_93713 = t223602; Value t223603 = c[4]; if (t223603.undef()) t223603 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93714 = t223603; 
Value f3_93715 = ({ const Value t223605 = ({ const Value t223604[] = {K2_93710}; call(G.near6_3193, undefined, t223604, uint32_t(1)); }); ({ const Value t223606[] = {q2_93714}; call(t223605, undefined, t223606, uint32_t(1)); }); }); double k_93716 = (num(h4_93713) / 1.9); Value n3_93717 = ({ const Value t223607[] = {K2_93710}; call(G.eve3_3926, undefined, t223607, uint32_t(1)); });
(void)({ const Value t223608 = P15_93711; ({ const Value t223609[] = {Value((num(x_93712) - (0.34 * k_93716))), Value(0.0), Value((0.68 * k_93716)), Value((0.2 * k_93716)), f3_93715}; invoke(t223608, NM(488), SITE(140120), t223609, uint32_t(5)); }); });
(void)({ const Value t223610 = P15_93711; ({ const Value t223611[] = {Value((num(x_93712) - (0.11 * k_93716))), Value((0.2 * k_93716)), Value((0.22 * k_93716)), Value((0.8 * k_93716)), f3_93715}; invoke(t223610, NM(488), SITE(140121), t223611, uint32_t(5)); }); });
(void)({ const Value t223612 = P15_93711; ({ const Value t223613[] = {Value((num(x_93712) - (0.28 * k_93716))), Value((1.0 * k_93716)), Value((0.56 * k_93716)), Value((0.14 * k_93716)), f3_93715}; invoke(t223612, NM(488), SITE(140122), t223613, uint32_t(5)); }); });
(void)({ const Value t223614 = P15_93711; ({ const Value t223615[] = {Value((num(x_93712) - (0.2 * k_93716))), Value((1.14 * k_93716)), Value((0.4 * k_93716)), Value((0.34 * k_93716)), ({ const Value t223616 = K2_93710; ({ const Value t223617[] = {({ const Value t223618 = K2_93710; ({ const Value t223619[] = {({ const Value t223620 = get(K2_93710, NM(207), SITE(140123)); ({ const Value t223621[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t223620, NM(193), SITE(140124), t223621, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93717}; invoke(t223618, NM(480), SITE(140125), t223619, uint32_t(3)); }); })}; invoke(t223616, NM(479), SITE(140126), t223617, uint32_t(1)); }); })}; invoke(t223614, NM(488), SITE(140127), t223615, uint32_t(5)); }); });
(void)({ const Value t223622 = P15_93711; ({ const Value t223623[] = {listed({listed({Value((num(x_93712) - (0.46 * k_93716))), Value((1.5 * k_93716))}), listed({Value((num(x_93712) - (0.34 * k_93716))), Value((1.5 * k_93716))}), listed({Value((num(x_93712) - (0.08 * k_93716))), Value((1.74 * k_93716))}), listed({x_93712, Value((1.94 * k_93716))}), listed({add(x_93712, Value((0.08 * k_93716))), Value((1.74 * k_93716))}), listed({add(x_93712, Value((0.34 * k_93716))), Value((1.5 * k_93716))}), listed({add(x_93712, Value((0.46 * k_93716))), Value((1.5 * k_93716))}), listed({add(x_93712, Value((0.42 * k_93716))), Value((1.44 * k_93716))}), listed({Value((num(x_93712) - (0.42 * k_93716))), Value((1.44 * k_93716))})}), f3_93715}; invoke(t223622, NM(487), SITE(140128), t223623, uint32_t(2)); }); });
if (less(n3_93717, Value(0.04), 1)) {
(void)({ const Value t223624[] = {K2_93710, ({ const Value t223625 = P15_93711; ({ const Value t223626[] = {x_93712}; invoke(t223625, NM(481), SITE(140129), t223626, uint32_t(1)); }); }), ({ const Value t223627 = P15_93711; ({ const Value t223628[] = {Value((1.3 * k_93716))}; invoke(t223627, NM(485), SITE(140130), t223628, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93711, NM(302), SITE(140131))))), G.WARM25_3907, Value((0.4 * num(n3_93717)))}; call(G.glow3_3197, undefined, t223624, uint32_t(6)); });
}
return undefined;
}
// lot2 124506
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93768 = c[0]; Value i_93769 = c[1]; Value x02_93770 = c[2]; Value x12_93771 = c[3]; Value z0_93772 = c[4]; Value z1_93773 = c[5]; Value q2_93774 = c[6]; 
const Value t223726 = K2_93768; needObject(t223726); Value c2_93775 = get(t223726, NM(186), SITE(140172)); double n3_93776 = 10.0;
(void)({ const Value t223727 = c2_93775; invoke(t223727, NM(119), SITE(140173), nullptr, uint32_t(0)); });
{ double e_93781 = 0.0;
for (; (e_93781 <= n3_93776); (e_93781 = (e_93781 + 1.0))) {
(void)({ const Value t223729 = c2_93775; const Value t223730 = element(t223729, (truthy(e_93781) ? TX(257) : TX(258))); ({ Arr* t223731 = array(1); spread(t223731, f15659(e_93781, z0_93772, i_93769, x02_93770, x12_93771, n3_93776, K2_93768)); const Value t223731r = call(t223730, t223729, t223731->a, uint32_t(t223731->n)); keep(t223731); t223731r; }); });
} }
{ double e_93782 = n3_93776;
for (; (e_93782 >= 0.0); (e_93782 = (e_93782 - 1.0))) {
(void)({ const Value t223733 = c2_93775; ({ Arr* t223734 = array(1); spread(t223734, f15659(e_93782, z1_93773, i_93769, x02_93770, x12_93771, n3_93776, K2_93768)); const Value t223734r = invoke(t223733, NM(276), SITE(140174), t223734->a, uint32_t(t223734->n)); keep(t223734); t223734r; }); });
} }
(void)({ const Value t223735 = c2_93775; invoke(t223735, NM(277), SITE(140175), nullptr, uint32_t(0)); });
(void)({ const Value t223739 = ({ const Value t223737 = ({ const Value t223736[] = {K2_93768}; call(G.near6_3193, undefined, t223736, uint32_t(1)); }); ({ const Value t223738[] = {q2_93774}; call(t223737, undefined, t223738, uint32_t(1)); }); }); set(c2_93775, NM(27), t223739, SITE(140176)); t223739; });
(void)({ const Value t223740 = c2_93775; invoke(t223740, NM(204), SITE(140177), nullptr, uint32_t(0)); });
return undefined;
}
// function 125880
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value __94374 = c[0]; Value e_94375 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94375) * G.TAU54_3905) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94375) * G.TAU54_3905) / 28.0)))))});
}
// stagehall 125898
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94380 = c[0]; Value i_94381 = c[1]; Value T6_94382 = c[2]; 
Value P15_94383 = ({ const Value t225511[] = {K2_94380, T6_94382}; call(G.at10_4034, undefined, t225511, uint32_t(2)); }); Value q2_94384 = ({ const Value t225512[] = {K2_94380}; call(G.near6_3193, undefined, t225512, uint32_t(1)); }); Value wood5_94385 = ({ const Value t225513[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_94384, undefined, t225513, uint32_t(1)); }); Value l_94386 = Value(array());
(void)({ const Value t225514[] = {K2_94380, P15_94383, ({ const Value t225515 = global(NM(122), SITE(141103)); ({ const Value t225516[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15736, "", 2, {T6_94382}, 2))}; invoke(t225515, NM(123), SITE(141104), t225516, uint32_t(2)); }); }), get(i_94381, NM(516), SITE(141105))}; call(G.trees_4039, undefined, t225514, uint32_t(4)); });
(void)({ const Value t225517 = P15_94383; ({ const Value t225518[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t225519[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_94384, undefined, t225519, uint32_t(1)); })}; invoke(t225517, NM(488), SITE(141106), t225518, uint32_t(5)); }); });
{ double e_94389 = 0.0;
for (; (e_94389 <= 9.0); (e_94389 = (e_94389 + 1.0))) {
(void)({ const Value t225521 = l_94386; ({ const Value t225522[] = {listed({listed({Value(((-18.0) + (e_94389 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_94389 * 4.0))), Value(13.0)})})}; invoke(t225521, NM(2), SITE(141107), t225522, uint32_t(1)); }); });
} }
for (Walk t225523(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t225523.next();) { Value y_94390 = t225523.now();
(void)({ const Value t225524 = l_94386; ({ const Value t225525[] = {listed({listed({Value((-18.0)), y_94390}), listed({Value(18.0), y_94390})})}; invoke(t225524, NM(2), SITE(141108), t225525, uint32_t(1)); }); });
}
(void)({ const Value t225526 = P15_94383; ({ const Value t225527[] = {l_94386, wood5_94385, Value(Jmax(1.3, (0.6 * num(get(P15_94383, NM(302), SITE(141109))))))}; invoke(t225526, NM(210), SITE(141110), t225527, uint32_t(3)); }); });
(void)({ const Value t225528 = P15_94383; ({ const Value t225529[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood5_94385}; invoke(t225528, NM(488), SITE(141111), t225529, uint32_t(5)); }); });
(void)({ const Value t225530 = P15_94383; ({ const Value t225531[] = {({ Arr* t225532 = array(2); t225532->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t225532, ({ const Value t225533 = global(NM(122), SITE(141112)); ({ const Value t225534[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w15737, "", 2, {}, 2))}; invoke(t225533, NM(123), SITE(141113), t225534, uint32_t(2)); }); })); Value{t225532}; }), wood5_94385, Value(1.2)}; invoke(t225530, NM(210), SITE(141114), t225531, uint32_t(3)); }); });
(void)({ const Value t225535 = get(K2_94380, NM(186), SITE(141115)); invoke(t225535, NM(35), SITE(141116), nullptr, uint32_t(0)); });
(void)({ const Value t225536 = get(K2_94380, NM(186), SITE(141117)); ({ const Value t225537[] = {Value(0.0), Value(((-13.4) * num(get(P15_94383, NM(302), SITE(141118)))))}; invoke(t225536, NM(187), SITE(141119), t225537, uint32_t(2)); }); });
(void)f3937(K2_94380, P15_94383, 0.0, 27.0, made(SHAPE(2223), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t225538 = get(K2_94380, NM(186), SITE(141120)); invoke(t225538, NM(40), SITE(141121), nullptr, uint32_t(0)); });
if (less(({ const Value t225539[] = {K2_94380}; call(G.eve3_3926, undefined, t225539, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225540[] = {K2_94380, P15_94383, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3931, undefined, t225540, uint32_t(8)); });
}
if (less(get(get(K2_94380, NM(207), SITE(141122)), NM(502), SITE(141123)), Value(0.3), 1)) {
{ double e_94393 = 0.0;
for (; (e_94393 < 8.0); (e_94393 = (e_94393 + 1.0))) {
(void)({ const Value t225542 = P15_94383; ({ const Value t225543[] = {listed({listed({listed({({ double t225546 = ((-16.0) + (e_94393 * 4.4)); add(Value(t225546), ({ const Value t225544 = T6_94382; ({ const Value t225545[] = {Value(e_94393)}; invoke(t225544, NM(61), SITE(141124), t225545, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t225549 = ((-16.0) + (e_94393 * 4.4)); add(Value(t225549), ({ const Value t225547 = T6_94382; ({ const Value t225548[] = {Value(e_94393)}; invoke(t225547, NM(61), SITE(141125), t225548, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t225550[] = {({ Value t225551 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t225551, Jmod(e_94393, 3.0)); })}; call(q2_94384, undefined, t225550, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_94383, NM(302), SITE(141126))))))}; invoke(t225542, NM(210), SITE(141127), t225543, uint32_t(3)); }); });
} }
}
return undefined;
}
// nobori 126962
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95054 = c[0]; Value q2_95055 = c[1]; Value T6_95056 = c[2]; 
Value P15_95057 = ({ const Value t227387[] = {K2_95054, T6_95056}; call(G.at11_4073, undefined, t227387, uint32_t(2)); }); double n3_95058 = (3.0 + double(i32((num(({ const Value t227388 = T6_95056; ({ const Value t227389[] = {Value(1.0)}; invoke(t227388, NM(61), SITE(142129), t227389, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_95059 = ({ Value t227393 = listed({listed({TX(13774), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t227390[] = {K2_95054}; call(G.dayOf2_3914, undefined, t227390, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t227391[] = {K2_95054}; call(G.dayOf2_3914, undefined, t227391, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(13775), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(13776), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(13777), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(13778), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(13779), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2403), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t227393, ({ const Value t227392[] = {get(q2_95055, NM(532), SITE(142130)), Value(6.0)}; call(G.mod2_3980, undefined, t227392, uint32_t(2)); })); });
{ double e_95060 = 0.0;
for (; (e_95060 < n3_95058); (e_95060 = (e_95060 + 1.0))) {
(void)({ double t227395 = ((e_95060 - (n3_95058 / 2.0)) * 1.5); Value t227396 = element(l_95059, 1.0); Value t227397 = element(l_95059, 0.0); f3987(K2_95054, P15_95057, t227395, 2.7, t227396, t227397, get(q2_95055, NM(532), SITE(142131))); });
} }
return undefined;
}
// foxshrine 127292
Value w15877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95305 = c[0]; Value q2_95306 = c[1]; Value T6_95307 = c[2]; 
Value P15_95308 = ({ const Value t228111[] = {K2_95305, T6_95307}; call(G.at11_4073, undefined, t228111, uint32_t(2)); });
(void)({ const Value t228112 = T6_95307; ({ const Value t228113[] = {get(T6_95307, NM(7), SITE(142554)), get(T6_95307, NM(8), SITE(142555)), Value(1.6)}; invoke(t228112, NM(239), SITE(142556), t228113, uint32_t(3)); }); });
{ double e_95310 = 3.0;
for (; (e_95310 >= 0.0); (e_95310 = (e_95310 - 1.0))) {
(void)({ const Value t228115[] = {K2_95305, P15_95308, Value(((-0.9) + (e_95310 * 0.62))), Value((2.5 - (e_95310 * 0.14))), G.VERM_3911, Value(object())}; call(G.torii_3937, undefined, t228115, uint32_t(6)); });
} }
(void)({ const Value t228116[] = {K2_95305, P15_95308, Value(2.6), Value(1.0)}; call(G.foxes_4060, undefined, t228116, uint32_t(4)); });
Value f3_95309 = ({ const Value t228117[] = {K2_95305}; call(G.near6_3193, undefined, t228117, uint32_t(1)); });
(void)({ const Value t228118 = P15_95308; ({ const Value t228119[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t228120[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_95309, undefined, t228120, uint32_t(1)); })}; invoke(t228118, NM(488), SITE(142557), t228119, uint32_t(5)); }); });
(void)({ const Value t228121 = P15_95308; ({ const Value t228122[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t228123[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_95309, undefined, t228123, uint32_t(1)); })}; invoke(t228121, NM(488), SITE(142558), t228122, uint32_t(5)); }); });
(void)({ const Value t228124 = P15_95308; ({ const Value t228125[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t228126[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_95309, undefined, t228126, uint32_t(1)); })}; invoke(t228124, NM(487), SITE(142559), t228125, uint32_t(2)); }); });
return undefined;
}
// eve4 127863
Value w15927(const Call& c) { (void)c;     Value e_95546 = c[0]; 
return Value(less(get(e_95546, NM(65), SITE(142875)), Value(0.3), 1));
}
// snow 127966
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value d_95663 = c[0]; 
Value l_95664 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_95665 = 1.0;
for (; ({ double t228807 = i_95665; less(Value(t228807), lengthOf(l_95664, SITE(142892)), 0); }); (i_95665 = (i_95665 + 1.0))) {
if (less(d_95663, element(element(l_95664, i_95665), 0.0), 2)) {
return ({ const Value t228808[] = {element(element(l_95664, (i_95665 - 1.0)), 1.0), element(element(l_95664, i_95665), 1.0), Value(({ double t228810 = (num(d_95663) - num(element(element(l_95664, (i_95665 - 1.0)), 0.0))); (t228810 / ({ Value t228809 = element(element(l_95664, i_95665), 0.0); (num(t228809) - num(element(element(l_95664, (i_95665 - 1.0)), 0.0))); })); }))}; call(G.mix3_265, undefined, t228808, uint32_t(3)); });
}
} }
return Value(320.0);
}
// lay_ 128813
Value w15992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95792 = c[0]; Value o_95793 = c[1]; 
double d_95794 = std::fabs(num(o_95793)); Value a2_95795 = ({ const Value t229200 = self; ({ const Value t229201[] = {s2_95792, Value(d_95794)}; invoke(t229200, NM(169), SITE(143137), t229201, uint32_t(2)); }); }); Value t_95796 = ({ const Value t229202 = self; ({ const Value t229203[] = {s2_95792, Value(d_95794), a2_95795}; invoke(t229202, NM(1184), SITE(143138), t229203, uint32_t(3)); }); }); double c2_95797 = std::cos(num(a2_95795)); double n3_95798 = std::sin(num(a2_95795));
return listed({Value(({ double t229204 = (c2_95797 * num(o_95793)); (t229204 + (n3_95798 * num(t_95796))); })), Value(({ double t229205 = (n3_95798 * num(o_95793)); (t229205 - (c2_95797 * num(t_95796))); }))});
}
// sheet3 135841
Value w16461(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98392 = ({ const Value t234054 = global(NM(5), SITE(145919)); ({ const Value t234055[] = {TX(19)}; invoke(t234054, NM(41), SITE(145920), t234055, uint32_t(1)); }); });
(void)({ const double t234057 = ({ const double t234056 = G.CELL16_4477; set(k_98392, NM(42), Value(t234056), SITE(145921)); t234056; }); set(k_98392, NM(29), Value(t234057), SITE(145922)); t234057; });
return ({ const Value t234058 = k_98392; ({ const Value t234059[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234058, NM(43), SITE(145923), t234059, uint32_t(2)); }); });
}
// add11 136041
Value f16489(Value d_98543, double i_98544, Value q2_98545, Value h4_98546, Value col_98547, double sway2_98548, Value w_98493, Value s2_98514, Value side8_98512, Value all6_98503, Value bay4_98530, Value cut3_98529, Value sc_98487, Value out10_98488, Box* p_98528) { Globals& G = *now_; if (missing(sway2_98548)) sway2_98548 = 1.0; 
if (!truthy(q2_98545)) {
return undefined;
}
Value e_98549 = f16488(d_98543, (num(({ const Value t234483[] = {get(w_98493, NM(516), SITE(146213)), Value((6100.0 + i_98544)), s2_98514, side8_98512}; call(G.hash_268, undefined, t234483, uint32_t(4)); })) - 0.5), bay4_98530, cut3_98529, side8_98512, sc_98487, s2_98514, out10_98488, p_98528);
if (truthy(e_98549)) {
(void)({ const Value t234484 = all6_98503; ({ const Value t234485[] = {listed({s2_98514, d_98543, e_98549, q2_98545, h4_98546, col_98547, Value(sway2_98548), Value(less(({ const Value t234486[] = {get(w_98493, NM(516), SITE(146214)), Value((6120.0 + i_98544)), s2_98514}; call(G.hash_268, undefined, t234486, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t234484, NM(2), SITE(146215), t234485, uint32_t(1)); }); });
}
return undefined;
}
// share7 136151
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value t_98614 = c[0]; Value s2_98615 = c[1]; 
double v_98616 = G.BORE_4493;
for (Walk t234523(get(t_98614, NM(102), SITE(146249))); t234523.next();) { Value h4_98617 = t234523.now();
(void)(v_98616 = ({ double t234529 = v_98616; Jmax(t234529, num(({ const Value t234524[] = {Value(G.BORE_4493), ({ Value t234525 = G.SHARE2_4492; element(t234525, get(h4_98617, NM(83), SITE(146250))); }), Value(({ Value t234528 = ({ const Value t234526[] = {Value((num(s2_98615) - num(get(h4_98617, NM(60), SITE(146251))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234526, uint32_t(3)); }); (num(t234528) * num(({ const Value t234527[] = {Value((num(get(h4_98617, NM(129), SITE(146252))) - num(s2_98615))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234527, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t234524, uint32_t(3)); }))); }));
}
return Value(v_98616);
}
// function 136179
Value w16504(const Call& c) { (void)c;   const Value a2_98622 = c.fn->held_()[0]; const Value b_98623 = c.fn->held_()[1];  Value h4_98633 = c[0]; 
return Value((({ Value t234575 = get(h4_98633, NM(129), SITE(146290)); less(t234575, Value((num(a2_98622) - 60.0)), 1); }) && ({ Value t234576 = get(h4_98633, NM(60), SITE(146291)); less(t234576, add(b_98623, Value(60.0)), 0); })));
}
// function 136654
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value d_99192 = c.fn->held_()[0];  Value side8_99235 = c[0]; Value s2_99236 = c[1]; Value z_99237 = c[2]; 
double h4_99238 = f16612(s2_99236, d_99192); Value c2_99239 = (less(side8_99235, Value(0.0), 0) ? get(d_99192, NM(1753), SITE(146798)) : Value((63.7 - num(get(d_99192, NM(1753), SITE(146799))))));
return ({ const Value t235512[] = {z_99237, Value((num(c2_99239) - h4_99238)), add(c2_99239, Value(h4_99238))}; call(G.clamp4_264, undefined, t235512, uint32_t(3)); });
}
// mine7 136670
bool f16621(Value X_99259, Value S03_99201, Value S110_99202) { 
return (less(X_99259, S03_99201, 3) && less(X_99259, S110_99202, 0));
}
// plate6 137297
Value f16758(double w_99925, double h4_99926, Value t_99927, Value k_99928) { 
return Value(function(w16759, "", 1, {Value(w_99925), Value(h4_99926), t_99927}, 2));
}
// function 137297
Value w16759(const Call& c) { (void)c;   const double w_99925 = num(c.fn->held_()[0]); const double h4_99926 = num(c.fn->held_()[1]); const Value t_99927 = c.fn->held_()[2];  Value B14_99929 = c[0]; 
(void)({ const Value t236443 = B14_99929; ({ const Value t236444[] = {Value(((-w_99925) / 2.0)), Value(0.0), Value(w_99925), Value(h4_99926), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t236443, NM(488), SITE(147608), t236444, uint32_t(6)); }); });
(void)({ const Value t236445 = B14_99929; ({ const Value t236446[] = {t_99927, Value(0.0), Value((h4_99926 * 0.27)), Value(Jmin((h4_99926 * 0.72), ((w_99925 * 1.9) / num(lengthOf(t_99927, SITE(147609)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t236445, NM(39), SITE(147610), t236446, uint32_t(5)); }); });
return undefined;
}
// pieces2 137842
Value w16794(const Call& c) { Globals& G = *now_; (void)c;     Value p_100101 = c[0]; 
(void)(p_100101 = ({ const Value t236671[] = {p_100101}; call(G.ccw_4523, undefined, t236671, uint32_t(1)); }));
return (truthy(({ const Value t236672[] = {p_100101}; call(G.convex_4524, undefined, t236672, uint32_t(1)); })) ? listed({p_100101}) : f4606(p_100101));
}
// toFro3 141116
Value w16936(const Call& c) { (void)c;     Value X_100518 = c[0]; 
double m3_100519 = Jmod((Jmod(num(X_100518), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100519 > 4000.0) ? (8000.0 - m3_100519) : m3_100519));
}
// free 141181
Value w16942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100534 = c[0]; 
(void)({ const Value t237736 = get(self, NM(537), SITE(148561)); ({ const Value t237737[] = {get(q2_100534, NM(104), SITE(148562))}; invoke(t237736, NM(710), SITE(148563), t237737, uint32_t(1)); }); });
if (truthy(get(q2_100534, NM(1816), SITE(148564)))) {
(void)({ const Value t237738 = get(self, NM(537), SITE(148565)); ({ const Value t237739[] = {get(q2_100534, NM(1816), SITE(148566))}; invoke(t237738, NM(710), SITE(148567), t237739, uint32_t(1)); }); });
}
(void)({ const Value t237740 = get(self, NM(537), SITE(148568)); ({ const Value t237741[] = {get(q2_100534, NM(670), SITE(148569))}; invoke(t237740, NM(710), SITE(148570), t237741, uint32_t(1)); }); });
(void)({ const Value t237742 = get(self, NM(537), SITE(148571)); ({ const Value t237743[] = {get(q2_100534, NM(2632), SITE(148572))}; invoke(t237742, NM(710), SITE(148573), t237743, uint32_t(1)); }); });
(void)({ const Value t237744 = get(self, NM(537), SITE(148574)); ({ const Value t237745[] = {get(q2_100534, NM(475), SITE(148575))}; invoke(t237744, NM(710), SITE(148576), t237745, uint32_t(1)); }); });
(void)({ const Value t237746 = get(self, NM(537), SITE(148577)); ({ const Value t237747[] = {get(q2_100534, NM(1059), SITE(148578))}; invoke(t237746, NM(710), SITE(148579), t237747, uint32_t(1)); }); });
(void)({ const Value t237748 = get(self, NM(537), SITE(148580)); ({ const Value t237749[] = {get(q2_100534, NM(54), SITE(148581))}; invoke(t237748, NM(710), SITE(148582), t237749, uint32_t(1)); }); });
for (Walk t237750(get(q2_100534, NM(637), SITE(148583))); t237750.next();) { Value i_100535 = t237750.now();
{
(void)({ const Value t237751 = get(self, NM(537), SITE(148584)); ({ const Value t237752[] = {get(i_100535, NM(302), SITE(148585))}; invoke(t237751, NM(710), SITE(148586), t237752, uint32_t(1)); }); });
(void)({ const Value t237753 = get(self, NM(537), SITE(148587)); ({ const Value t237754[] = {get(i_100535, NM(688), SITE(148588))}; invoke(t237753, NM(710), SITE(148589), t237754, uint32_t(1)); }); });
(void)({ const Value t237755 = get(self, NM(537), SITE(148590)); ({ const Value t237756[] = {get(i_100535, NM(494), SITE(148591))}; invoke(t237755, NM(710), SITE(148592), t237756, uint32_t(1)); }); });
(void)({ const Value t237757 = get(self, NM(537), SITE(148593)); ({ const Value t237758[] = {get(i_100535, NM(234), SITE(148594))}; invoke(t237757, NM(710), SITE(148595), t237758, uint32_t(1)); }); });
(void)({ Value t237760; t237760 = ({ const Value t237761 = get(i_100535, NM(778), SITE(148596)); if (t237761.none()) goto L237759; invoke(t237761, NM(710), SITE(148597), nullptr, uint32_t(0)); }); L237759: t237760; });
}
}
(void)({ Value t237763; t237763 = ({ const Value t237764 = get(self, NM(548), SITE(148598)); if (t237764.none()) goto L237762; ({ const Value t237765[] = {q2_100534}; invoke(t237764, NM(1149), SITE(148599), t237765, uint32_t(1)); }); }); L237762: t237763; });
(void)({ const bool t237766 = true; set(q2_100534, NM(1144), Value(t237766), SITE(148600)); t237766; });
return undefined;
}
// rises 141344
Value w16966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100652 = c[0]; Value side8_100653 = c[1]; Value o_100654 = c[2]; 
Value v_100655 = ({ const Value t238003 = self; ({ const Value t238004[] = {i_100652, side8_100653, o_100654}; invoke(t238003, NM(2319), SITE(148764), t238004, uint32_t(3)); }); });
if (equal(element(v_100655, 4.0), null)) {
{
Value a2_100656 = ({ const Value t238005 = self; ({ const Value t238006[] = {Value((num(i_100652) - 1.0)), side8_100653, o_100654}; invoke(t238005, NM(2319), SITE(148765), t238006, uint32_t(3)); }); }); Value b_100657 = ({ const Value t238007 = self; ({ const Value t238008[] = {add(i_100652, Value(1.0)), side8_100653, o_100654}; invoke(t238007, NM(2319), SITE(148766), t238008, uint32_t(3)); }); });
(void)({ const double t238018 = ({ double t238017 = std::fabs(({ Value t238013 = ({ const Value t238009 = self; ({ const Value t238010[] = {add(i_100652, Value(1.0)), side8_100653, o_100654}; invoke(t238009, NM(88), SITE(148767), t238010, uint32_t(3)); }); }); (num(t238013) - num(({ const Value t238011 = self; ({ const Value t238012[] = {Value((num(i_100652) - 1.0)), side8_100653, o_100654}; invoke(t238011, NM(88), SITE(148768), t238012, uint32_t(3)); }); }))); })); (t238017 / Jmax(20.0, ({ double t238016 = ({ Value t238014 = element(b_100657, 1.0); (num(t238014) - num(element(a2_100656, 1.0))); }); Jhypot(t238016, ({ Value t238015 = element(b_100657, 2.0); (num(t238015) - num(element(a2_100656, 2.0))); })); }))); }); put(v_100655, Value(4.0), Value(t238018)); t238018; });
}
}
return element(v_100655, 4.0);
}
// cuts 141772
Value w17019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101050 = c[0]; 
if (equal(({ const Value t238739 = self; ({ const Value t238740[] = {k_101050}; invoke(t238739, NM(2688), SITE(149325), t238740, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4728;
}
Value M7_101051 = ({ const Value t238742 = self; Value t238741 = get(t238742, NM(3498), SITE(149326)); if (!truthy(t238741)) { t238741 = construct(global(NM(653), SITE(149328)), nullptr, uint32_t(0)); set(t238742, NM(3498), t238741, SITE(149327)); } t238741; });
Value l_101052 = ({ const Value t238743 = M7_101051; ({ const Value t238744[] = {k_101050}; invoke(t238743, NM(75), SITE(149329), t238744, uint32_t(1)); }); });
if (!truthy(l_101052)) {
{
(void)(l_101052 = Value(array()));
{ double j_101053 = 0.0;
for (; (j_101053 < 10.0); (j_101053 = (j_101053 + 1.0))) {
{
double c2_101054 = 0.0;
{ double e_101056 = (-5.0);
for (; (e_101056 <= 15.0); (void)(e_101056 = (e_101056 + 5.0))) {
(void)(c2_101054 = ({ double t238751 = c2_101054; Jmax(t238751, std::fabs(num(get(({ const Value t238747 = get(self, NM(174), SITE(149330)); ({ const Value t238748[] = {Value(({ double t238750 = ({ double t238749 = (num(k_101050) * G.PIECE_4690); (t238749 + (j_101053 * 10.0)); }); (t238750 + e_101056); })), G.PT4_4727}; invoke(t238747, NM(81), SITE(149331), t238748, uint32_t(2)); }); }), NM(152), SITE(149332))))); }));
} }
Value n3_101055 = ({ const Value t238752[] = {Value(c2_101054)}; call(G.manyOf_4729, undefined, t238752, uint32_t(1)); });
{ double i_101057 = 0.0;
for (; less(Value(i_101057), n3_101055, 0); (i_101057 = (i_101057 + 1.0))) {
(void)({ const Value t238754 = l_101052; ({ const Value t238755[] = {Value(({ double t238756 = (j_101053 * 10.0); (t238756 + ((i_101057 * 10.0) / num(n3_101055))); }))}; invoke(t238754, NM(2), SITE(149333), t238755, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238757 = l_101052; ({ const Value t238758[] = {Value(G.PIECE_4690)}; invoke(t238757, NM(2), SITE(149334), t238758, uint32_t(1)); }); });
if (less(get(M7_101051, NM(111), SITE(149335)), Value(400.0), 1)) {
(void)({ const Value t238759 = M7_101051; invoke(t238759, NM(478), SITE(149336), nullptr, uint32_t(0)); });
}
(void)({ const Value t238760 = M7_101051; ({ const Value t238761[] = {k_101050, l_101052}; invoke(t238760, NM(76), SITE(149337), t238761, uint32_t(2)); }); });
}
}
return l_101052;
}
// function 141927
Value w17053(const Call& c) { (void)c;   const double NG_101090 = num(c.fn->held_()[0]); const Value col_101132 = c.fn->held_()[1]; const Value K2_101203 = c.fn->held_()[2]; const Value fine2_101062 = c.fn->held_()[3]; const Value D11_101061 = c.fn->held_()[4]; const Value side8_101130 = c.fn->held_()[5];  Value p_101215 = c[0]; Value i_101216 = c[1]; 
if ((less(i_101216, Value(3.0), 0) || less(i_101216, Value((NG_101090 - 3.0)), 1))) {
(void)f17049(p_101215, element(col_101132, i_101216), K2_101203, fine2_101062, D11_101061, side8_101130);
}
return undefined;
}
// col 142417
Value w17140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_101618 = c[0]; Value out10_101619 = c[1]; 
Value c2_101620 = ({ const Value t239977 = get(self, NM(174), SITE(150435)); ({ const Value t239978[] = {s2_101618, Value(object())}; invoke(t239977, NM(81), SITE(150436), t239978, uint32_t(2)); }); }); Value q2_101621 = ({ const Value t239979 = get(self, NM(4), SITE(150437)); ({ const Value t239980[] = {s2_101618}; invoke(t239979, NM(661), SITE(150438), t239980, uint32_t(1)); }); }); Value st6_101622 = ({ const Value t239981 = get(out10_101619, NM(100), SITE(150439)); ({ const Value t239982[] = {Value(function(w17141, "", 1, {s2_101618}, 2))}; invoke(t239981, NM(208), SITE(150440), t239982, uint32_t(1)); }); });
return ({ Obj* t239983 = object(11); t239983->put(NM(103), s2_101618); copyInto(t239983, ({ const Value t239984 = get(self, NM(174), SITE(150441)); ({ const Value t239985[] = {s2_101618, Value(object())}; invoke(t239984, NM(1197), SITE(150442), t239985, uint32_t(2)); }); })); t239983->put(NM(7), Value(({ Value t239986 = get(c2_101620, NM(7), SITE(150443)); (num(t239986) - num(get(out10_101619, NM(7), SITE(150444)))); }))); t239983->put(NM(8), Value(({ Value t239987 = get(c2_101620, NM(8), SITE(150445)); (num(t239987) - num(get(out10_101619, NM(8), SITE(150446)))); }))); t239983->put(NM(522), Value(({ Value t239988 = get(c2_101620, NM(522), SITE(150447)); (num(t239988) - num(get(out10_101619, NM(522), SITE(150448)))); }))); t239983->put(NM(186), Value(std::cos(num(get(c2_101620, NM(60), SITE(150449)))))); t239983->put(NM(126), Value(std::sin(num(get(c2_101620, NM(60), SITE(150450)))))); t239983->put(NM(552), get(c2_101620, NM(8), SITE(150451))); t239983->put(NM(768), Value((num(({ const Value t239989[] = {q2_101621}; call(G.farOf_299, undefined, t239989, uint32_t(1)); })) - 30.0))); t239983->put(NM(774), ({ double t239994 = (30.0 - num(({ const Value t239990[] = {q2_101621}; call(G.nearOf_298, undefined, t239990, uint32_t(1)); }))); add(Value(t239994), (truthy(st6_101622) ? ({ const Value t239991 = self; ({ const Value t239992[] = {st6_101622, s2_101618, Value((30.0 - num(({ const Value t239993[] = {q2_101621}; call(G.nearOf_298, undefined, t239993, uint32_t(1)); }))))}; invoke(t239991, NM(1533), SITE(150452), t239992, uint32_t(3)); }); }) : Value(0.0))); })); t239983->put(NM(770), Value((30.0 - num(({ const Value t239995[] = {q2_101621}; call(G.nearOf_298, undefined, t239995, uint32_t(1)); }))))); Value{t239983}; });
}
// fence 142422
Value w17142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101624 = c[0]; Value at19_101625 = c[1]; Value out10_101626 = c[2]; 
Value a2_101627 = get(out10_101626, NM(103), SITE(150458)); Value b_101628 = add(a2_101627, get(out10_101626, NM(85), SITE(150459))); Value E2_101629 = get(self, NM(271), SITE(150460)); Value WALL8_101630 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101632 = construct(global(NM(653), SITE(150461)), nullptr, uint32_t(0)); Value C7_101633 = Value(function(w17145, "C7", 1, {cols3_101632, out10_101626, self}, 2));
for (Walk t239998(listed({Value((-1.0)), Value(1.0)})); t239998.next();) { Value side8_101645 = t239998.now();
{
Value runs5_101646 = ({ Arr* t239999 = array(1); spread(t239999, ({ const Value t240000 = E2_101629; ({ const Value t240001[] = {Value((num(a2_101627) - 32.0)), add(b_101628, Value(32.0)), side8_101645}; invoke(t240000, NM(293), SITE(150462), t240001, uint32_t(3)); }); })); Value{t239999}; }); Value bri_101647 = ({ const Value t240002 = get(out10_101626, NM(100), SITE(150463)); ({ const Value t240003[] = {Value(function(w17147, "", 1, {}, 2))}; invoke(t240002, NM(70), SITE(150464), t240003, uint32_t(1)); }); }); Value steel_101648 = ({ const Value t240004 = runs5_101646; ({ const Value t240005[] = {Value(function(w17148, "", 1, {}, 2))}; invoke(t240004, NM(70), SITE(150465), t240005, uint32_t(1)); }); });
for (Walk t240006(bri_101647); t240006.next();) { Value i_101651 = t240006.now();
for (Walk t240007(listed({listed({get(i_101651, NM(103), SITE(150466)), Value((-1.0))}), listed({get(i_101651, NM(101), SITE(150467)), Value(1.0)})})); t240007.next();) { const Value t240008 = listOf(t240007.now()); Value s2_101652 = element(t240008, 0.0); Value d_101653 = element(t240008, 1.0);
{
Value f3_101654 = add(s2_101652, Value((num(d_101653) * 16.0)));
if (((!truthy(({ const Value t240009 = steel_101648; ({ const Value t240010[] = {Value(function(w17149, "", 1, {d_101653, s2_101652}, 2))}; invoke(t240009, NM(73), SITE(150468), t240010, uint32_t(1)); }); })) && !truthy(({ const Value t240011 = bri_101647; ({ const Value t240012[] = {Value(function(w17150, "", 1, {i_101651, s2_101652, f3_101654}, 2))}; invoke(t240011, NM(73), SITE(150469), t240012, uint32_t(1)); }); }))) && !truthy(({ const Value t240013 = get(out10_101626, NM(100), SITE(150470)); ({ const Value t240014[] = {Value(function(w17151, "", 1, {s2_101652, f3_101654}, 2))}; invoke(t240013, NM(73), SITE(150471), t240014, uint32_t(1)); }); })))) {
(void)({ const Value t240015 = runs5_101646; ({ const Value t240016[] = {made(SHAPE(2330), {Value(Jmin(num(s2_101652), num(f3_101654))), Value(Jmax(num(s2_101652), num(f3_101654))), Value(0.0), Value(1.0), Value(function(w17152, "up", 1, {s2_101652}, 2))})}; invoke(t240015, NM(2), SITE(150472), t240016, uint32_t(1)); }); });
}
}
}
}
for (Walk t240017(runs5_101646); t240017.next();) { Value g_101659 = t240017.now();
{
Box* ga_101660 = box(get(g_101659, NM(60), SITE(150473))); Box* gb_101661 = box(get(g_101659, NM(129), SITE(150474)));
Value to2_101662 = (equal(get(g_101659, NM(83), SITE(150477)), Value(2.0)) ? Value(array()) : ({ const Value t240018 = get(out10_101626, NM(100), SITE(150475)); ({ const Value t240019[] = {Value(function(w17153, "", 1, {}, 2))}; invoke(t240018, NM(70), SITE(150476), t240019, uint32_t(1)); }); }));
for (Walk t240020(to2_101662); t240020.next();) { Value i_101671 = t240020.now();
{
if ((({ Value t240021 = get(i_101671, NM(103), SITE(150478)); less(t240021, Value((num(gb_101661->v) - 1.0)), 3); }) && ({ Value t240022 = get(i_101671, NM(103), SITE(150479)); less(t240022, add(gb_101661->v, Value(32.0)), 0); }))) {
(void)(gb_101661->v = get(i_101671, NM(103), SITE(150480)));
}
if ((({ Value t240023 = get(i_101671, NM(101), SITE(150481)); less(t240023, add(ga_101660->v, Value(1.0)), 2); }) && ({ Value t240024 = get(i_101671, NM(101), SITE(150482)); less(t240024, Value((num(ga_101660->v) - 32.0)), 1); }))) {
(void)(ga_101660->v = get(i_101671, NM(101), SITE(150483)));
}
}
}
double x02_101663 = Jmax(num(ga_101660->v), num(a2_101627)); double x12_101664 = Jmin(num(gb_101661->v), num(b_101628));
if (((x12_101664 - x02_101663) < 0.5)) {
continue;
}
Value o_101666 = Value(function(w17155, "o", 1, {to2_101662, side8_101645, self}, 2)); Value l_101669 = f17146(x02_101663, x12_101664, (10.0 / num(({ const Value t240025 = self; ({ const Value t240026[] = {Value(std::floor((({ Value t240027 = get(out10_101626, NM(103), SITE(150484)); (num(t240027) / G.PIECE_4690); }) + 0.5)))}; invoke(t240025, NM(2688), SITE(150485), t240026, uint32_t(1)); }); }))));
if (equal(get(g_101659, NM(83), SITE(150486)), Value(2.0))) {
{
{ Box* X_101684 = box(Value((std::ceil(((x02_101663 + 0.9) / 5.0)) * 5.0)));
for (bool t240028 = false;; t240028 = true) { if (t240028) { X_101684 = box(X_101684->v); (void)(X_101684->v = add(X_101684->v, Value(5.0)));
 } if (!less(X_101684->v, Value(x12_101664), 0)) break;
if (((({ Value t240029 = add(X_101684->v, Value(1.7)); less(t240029, get(g_101659, NM(129), SITE(150487)), 0); }) && !truthy(({ const Value t240030 = bri_101647; ({ const Value t240031[] = {Value(function(w17158, "", 1, {Value(reinterpret_cast<uint64_t>(X_101684), 0)}, 2))}; invoke(t240030, NM(73), SITE(150488), t240031, uint32_t(1)); }); }))) && !truthy(({ const Value t240032 = runs5_101646; ({ const Value t240033[] = {Value(function(w17159, "", 1, {Value(reinterpret_cast<uint64_t>(X_101684), 0)}, 2))}; invoke(t240032, NM(73), SITE(150489), t240033, uint32_t(1)); }); })))) {
{
Value p_101687 = ({ const Value t240034[] = {X_101684->v}; call(C7_101633, undefined, t240034, uint32_t(1)); });
(void)({ const Value t240035 = self; ({ const Value t240036[] = {L5_101624, p_101687, at19_101625, ({ const Value t240037[] = {p_101687}; call(o_101666, undefined, t240037, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t240038 = self; ({ const Value t240039[] = {WALL8_101630, Value(0.6)}; invoke(t240038, NM(512), SITE(150490), t240039, uint32_t(2)); }); })}; invoke(t240035, NM(766), SITE(150491), t240036, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101688 = 0.0;
for (; ({ double t240041 = (i_101688 + 1.0); less(Value(t240041), lengthOf(l_101669, SITE(150492)), 0); }); (i_101688 = (i_101688 + 1.0))) {
{
Value A3_101689 = element(l_101669, i_101688); Value B14_101690 = element(l_101669, (i_101688 + 1.0));
if (equal(get(g_101659, NM(83), SITE(150493)), Value(1.0))) {
{
Value f3_101697 = Value(function(w17161, "f3", 1, {C7_101633, o_101666, self}, 2)); Value fa_101698 = ({ const Value t240042[] = {A3_101689}; call(f3_101697, undefined, t240042, uint32_t(1)); }); Value fb2_101699 = ({ const Value t240043[] = {B14_101690}; call(f3_101697, undefined, t240043, uint32_t(1)); });
if ((Jmin(num(fa_101698), num(fb2_101699)) < (-0.2))) {
(void)({ const Value t240044 = L5_101624; ({ const Value t240045[] = {f17157(A3_101689, 0.0, fa_101698, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17157(B14_101690, 0.0, fb2_101699, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17157(B14_101690, 0.0, Value((-0.1)), C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17157(A3_101689, 0.0, Value((-0.1)), C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662), f17143(WALL8_101630, 0.86), Value(3.0)}; invoke(t240044, NM(767), SITE(150494), t240045, uint32_t(6)); }); });
}
(void)f17160((-0.1), 0.78, f17143(WALL8_101630, 0.92), MISSING, MISSING, L5_101624, A3_101689, B14_101690, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662);
(void)f17160(0.78, 0.78, ({ const Value t240046 = self; ({ const Value t240047[] = {f17143(WALL8_101630, 1.06), Value(0.9)}; invoke(t240046, NM(512), SITE(150495), t240047, uint32_t(2)); }); }), 0.0, 0.42, L5_101624, A3_101689, B14_101690, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662);
(void)f17160(0.78, (-0.6), f17143(WALL8_101630, 0.7), 0.42, MISSING, L5_101624, A3_101689, B14_101690, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662);
}
} else {
{
(void)f17160(0.44, 0.74, G.STEEL11_4710, MISSING, MISSING, L5_101624, A3_101689, B14_101690, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662);
(void)f17160(0.74, 0.77, G.WHITE32_4712, MISSING, MISSING, L5_101624, A3_101689, B14_101690, C7_101633, at19_101625, o_101666, side8_101645, gb_101661, g_101659, ga_101660, to2_101662);
}
}
}
} }
if (!truthy(get(g_101659, NM(83), SITE(150496)))) {
{ double X_101702 = (std::ceil((x02_101663 / 5.0)) * 5.0);
for (; (X_101702 < x12_101664); (void)(X_101702 = (X_101702 + 5.0))) {
{
Value p_101703 = ({ const Value t240049[] = {Value(X_101702)}; call(C7_101633, undefined, t240049, uint32_t(1)); }); Value u_101704 = f17154(Value(X_101702), gb_101661, g_101659, ga_101660);
if (less(u_101704, Value(0.15), 1)) {
{
double b2_101705 = Jmin((-0.5), (num(({ const Value t240050 = self; ({ const Value t240051[] = {p_101703, ({ Value t240053 = ({ const Value t240052[] = {p_101703}; call(o_101666, undefined, t240052, uint32_t(1)); }); add(t240053, Value((num(side8_101645) * 0.06))); })}; invoke(t240050, NM(1934), SITE(150497), t240051, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t240054 = self; ({ const Value t240055[] = {L5_101624, p_101703, at19_101625, ({ Value t240057 = ({ const Value t240056[] = {p_101703}; call(o_101666, undefined, t240056, uint32_t(1)); }); add(t240057, Value((num(side8_101645) * 0.06))); }), Value(0.1), Value((((0.5 + f17156(Value(X_101702), g_101659, to2_101662)) * num(u_101704)) - b2_101705)), Value(0.1), G.POLE4_4711, Value(b2_101705)}; invoke(t240054, NM(766), SITE(150498), t240055, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t240058 = E2_101629; ({ const Value t240059[] = {add(a2_101627, Value(1.0))}; invoke(t240058, NM(1623), SITE(150499), t240059, uint32_t(1)); }); }))) {
{
Value ch2_101706 = ({ const Value t240060 = get(self, NM(4), SITE(150500)); ({ const Value t240061[] = {add(a2_101627, Value(1.0))}; invoke(t240060, NM(455), SITE(150501), t240061, uint32_t(1)); }); }); Value m3_101707 = (less(side8_101645, Value(0.0), 1) ? ({ Value t240062 = get(ch2_101706, NM(461), SITE(150502)); add(t240062, get(ch2_101706, NM(101), SITE(150503))); }) : Value(0.0)); Value l_101708 = (less(side8_101645, Value(0.0), 0) ? ({ const Value t240063 = get(self, NM(268), SITE(150504)); ({ const Value t240064[] = {a2_101627, b_101628}; invoke(t240063, NM(1815), SITE(150505), t240064, uint32_t(2)); }); }) : ({ const Value t240065 = get(self, NM(268), SITE(150506)); ({ const Value t240066[] = {Value((num(m3_101707) - num(b_101628))), Value((num(m3_101707) - num(a2_101627)))}; invoke(t240065, NM(1815), SITE(150507), t240066, uint32_t(2)); }); }));
for (Walk t240067(l_101708); t240067.next();) { Value q2_101709 = t240067.now();
{
Value X_101710 = (less(side8_101645, Value(0.0), 0) ? get(q2_101709, NM(103), SITE(150508)) : Value((num(m3_101707) - num(get(q2_101709, NM(103), SITE(150509))))));
if (truthy(({ const Value t240076 = ({ const Value t240073 = ({ const Value t240072 = ({ const Value t240071 = ({ const Value t240068 = get(q2_101709, NM(1508), SITE(150510)); truthy(t240068) ? t240068 : Value(less(get(q2_101709, NM(522), SITE(150511)), Value(46.0), 0)); }); truthy(t240071) ? t240071 : Value(!truthy(({ const Value t240069 = E2_101629; ({ const Value t240070[] = {get(q2_101709, NM(91), SITE(150512))}; invoke(t240069, NM(1514), SITE(150513), t240070, uint32_t(1)); }); }))); }); truthy(t240072) ? t240072 : Value(less(X_101710, a2_101627, 0)); }); truthy(t240073) ? t240073 : Value(less(X_101710, b_101628, 3)); }); truthy(t240076) ? t240076 : Value(!truthy(({ const Value t240074 = E2_101629; ({ const Value t240075[] = {X_101710, get(q2_101709, NM(522), SITE(150514)), side8_101645}; invoke(t240074, NM(1565), SITE(150515), t240075, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101711 = ({ const Value t240077 = self; ({ const Value t240078[] = {X_101710, out10_101626}; invoke(t240077, NM(178), SITE(150516), t240078, uint32_t(2)); }); }); Value e_101712 = (less(side8_101645, Value(0.0), 0) ? get(p_101711, NM(768), SITE(150517)) : get(p_101711, NM(770), SITE(150518))); double o1_101713 = (less(side8_101645, Value(0.0), 0) ? ((num(get(q2_101709, NM(522), SITE(150519))) - 30.0) + 2.0) : ((num(({ Value t240079 = get(p_101711, NM(774), SITE(150520)); add(t240079, get(q2_101709, NM(522), SITE(150521))); })) - 35.6) + 2.0)); Value col_101714 = ({ const Value t240080 = self; ({ const Value t240081[] = {({ const Value t240082[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t240083 = self; ({ const Value t240084[] = {X_101710, Value(56.0), Value(0.0), side8_101645}; invoke(t240083, NM(1792), SITE(150522), t240084, uint32_t(4)); }); }), NM(186), SITE(150523)), Value(0.4)}; call(G.mixc12_4709, undefined, t240082, uint32_t(3)); }), Value(0.6)}; invoke(t240080, NM(512), SITE(150524), t240081, uint32_t(2)); }); }); Value P15_101715 = Value(function(w17162, "P15", 2, {e_101712, X_101710, out10_101626, at19_101625, side8_101645, self}, 2));
{ double o_101720 = (num(e_101712) - 0.05);
for (; (o_101720 < o1_101713); (void)(o_101720 = (o_101720 + 2.5))) {
{
double u_101721 = Jmin(o1_101713, (o_101720 + 2.5));
for (Walk t240086(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t240086.next();) { const Value t240087 = listOf(t240086.now()); Value d0_101722 = element(t240087, 0.0); Value d1_101723 = element(t240087, 1.0);
{
Value s0_101724 = (less(side8_101645, Value(0.0), 0) ? d1_101723 : d0_101722); Value s1_101725 = (less(side8_101645, Value(0.0), 0) ? d0_101722 : d1_101723);
(void)({ const Value t240088 = L5_101624; ({ const Value t240089[] = {({ const Value t240090[] = {Value(o_101720), s0_101724}; call(P15_101715, undefined, t240090, uint32_t(2)); }), ({ const Value t240091[] = {Value(o_101720), s1_101725}; call(P15_101715, undefined, t240091, uint32_t(2)); }), ({ const Value t240092[] = {Value(u_101721), s1_101725}; call(P15_101715, undefined, t240092, uint32_t(2)); }), ({ const Value t240093[] = {Value(u_101721), s0_101724}; call(P15_101715, undefined, t240093, uint32_t(2)); }), col_101714, Value(0.0), listed({add(X_101710, d0_101722), Value(o_101720)}), listed({add(X_101710, d1_101723), Value(o_101720)}), listed({add(X_101710, d1_101723), Value(u_101721)}), listed({add(X_101710, d0_101722), Value(u_101721)})}; invoke(t240088, NM(767), SITE(150525), t240089, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t240094(({ const Value t240095 = E2_101629; ({ const Value t240096[] = {a2_101627, b_101628, side8_101645}; invoke(t240095, NM(1562), SITE(150526), t240096, uint32_t(3)); }); })); t240094.next();) { Value q2_101726 = t240094.now();
if (!truthy(get(q2_101726, NM(462), SITE(150527)))) {
{
Value l_101727 = ({ double t240097 = Jmax(num(a2_101627), num(get(q2_101726, NM(60), SITE(150528)))); f17146(t240097, Jmin(num(b_101628), num(get(q2_101726, NM(129), SITE(150529)))), 2.5); }); Value tar5_101730 = ({ const Value t240101 = get(({ const Value t240099 = ({ const Value t240098[] = {get(self, NM(4), SITE(150530))}; call(G.ageOf_1885, undefined, t240098, uint32_t(1)); }); ({ const Value t240100[] = {get(q2_101726, NM(103), SITE(150531))}; invoke(t240099, NM(256), SITE(150532), t240100, uint32_t(1)); }); }), NM(168), SITE(150533)); ({ const Value t240102[] = {Value(function(w17165, "", 1, {}, 2))}; invoke(t240101, NM(16), SITE(150534), t240102, uint32_t(1)); }); }); Value col_101731 = ({ const Value t240103 = self; ({ const Value t240104[] = {(truthy(get(q2_101726, NM(1512), SITE(150538))) ? tar5_101730 : ({ const Value t240105[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t240106 = self; ({ const Value t240107[] = {get(q2_101726, NM(103), SITE(150535)), Value(46.0), Value(0.0), side8_101645}; invoke(t240106, NM(1792), SITE(150536), t240107, uint32_t(4)); }); }), NM(186), SITE(150537)), Value(0.1)}; call(G.mixc12_4709, undefined, t240105, uint32_t(3)); })), Value(0.95)}; invoke(t240103, NM(512), SITE(150539), t240104, uint32_t(2)); }); });
{ double i_101735 = 0.0;
for (; ({ double t240109 = (i_101735 + 1.0); less(Value(t240109), lengthOf(l_101727, SITE(150540)), 0); }); (i_101735 = (i_101735 + 1.0))) {
{
Value A3_101736 = element(l_101727, i_101735); Value B14_101737 = element(l_101727, (i_101735 + 1.0)); bool j_101740 = less(side8_101645, Value(0.0), 0); double k0_101741 = double(j_101740); double k1_101742 = (1.0 - k0_101741);
(void)({ const Value t240110 = L5_101624; ({ const Value t240111[] = {(j_101740 ? f17166(A3_101736, 1.0, C7_101633, at19_101625, side8_101645, q2_101726) : f17166(A3_101736, 0.0, C7_101633, at19_101625, side8_101645, q2_101726)), (j_101740 ? f17166(A3_101736, 0.0, C7_101633, at19_101625, side8_101645, q2_101726) : f17166(A3_101736, 1.0, C7_101633, at19_101625, side8_101645, q2_101726)), (j_101740 ? f17166(B14_101737, 0.0, C7_101633, at19_101625, side8_101645, q2_101726) : f17166(B14_101737, 1.0, C7_101633, at19_101625, side8_101645, q2_101726)), (j_101740 ? f17166(B14_101737, 1.0, C7_101633, at19_101625, side8_101645, q2_101726) : f17166(B14_101737, 0.0, C7_101633, at19_101625, side8_101645, q2_101726)), col_101731, Value(0.0), f17167(A3_101736, k0_101741, side8_101645), f17167(A3_101736, k1_101742, side8_101645), f17167(B14_101737, k1_101742, side8_101645), f17167(B14_101737, k0_101741, side8_101645)}; invoke(t240110, NM(767), SITE(150541), t240111, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// C7 142423
Value w17145(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101632 = c.fn->held_()[0]; const Value out10_101626 = c.fn->held_()[1];  Value X_101638 = c[0]; 
Value p_101639 = ({ const Value t240114 = cols3_101632; ({ const Value t240115[] = {X_101638}; invoke(t240114, NM(75), SITE(150543), t240115, uint32_t(1)); }); });
if (!truthy(p_101639)) {
(void)({ const Value t240116 = cols3_101632; ({ const Value t240117[] = {X_101638, (p_101639 = ({ const Value t240118 = self; ({ const Value t240119[] = {X_101638, out10_101626}; invoke(t240118, NM(178), SITE(150544), t240119, uint32_t(2)); }); }))}; invoke(t240116, NM(76), SITE(150545), t240117, uint32_t(2)); }); });
}
return p_101639;
}
// function 142510
Value w17165(const Call& c) { (void)c;     Value v_101734 = c[0]; 
return Value((num(v_101734) * 0.94));
}
// clears 142774
Value w17202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102042 = c[0]; Value street9_102043 = c[1]; 
return Value((truthy(street9_102043) ? 2.6 : (truthy(({ const Value t240723 = get(self, NM(271), SITE(151097)); ({ const Value t240724[] = {get(i_102042, NM(481), SITE(151098)), get(i_102042, NM(271), SITE(151099))}; invoke(t240723, NM(740), SITE(151100), t240724, uint32_t(2)); }); })) ? 4.0 : (G.ROOM2_1509 + 0.6))));
}
// mixc13 143908
Value w17321(const Call& c) { (void)c;     Value a2_102814 = c[0]; Value b_102815 = c[1]; Value t_102816 = c[2]; 
return ({ const Value t242668 = a2_102814; ({ const Value t242669[] = {Value(function(w17322, "", 2, {b_102815, t_102816}, 2))}; invoke(t242668, NM(16), SITE(153320), t242669, uint32_t(1)); }); });
}
// air 145722
Value f17448(Value o_103291, Value F6_103289) { 
for (Keys t243474(F6_103289); t243474.next();) { Value k_103292 = t243474.now();
(void)({ const Value t243475 = element(F6_103289, k_103292); put(o_103291, k_103292, t243475); t243475; });
}
return o_103291;
}
Value w17448(const Call& c) { (void)c; const Value F6_103289 = c.fn->held_()[0]; return Value(f17448(c[0], F6_103289)); }
// car 145848
Value w17458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103334 = c[0]; 
(void)({ const Value t243652 = ({ const Value t243651 = self; Value t243650 = get(t243651, NM(1516), SITE(154096)); if (!truthy(t243650)) { t243650 = Value(array()); set(t243651, NM(1516), t243650, SITE(154097)); } t243650; }); ({ const Value t243653[] = {q2_103334}; invoke(t243652, NM(2), SITE(154098), t243653, uint32_t(1)); }); });
return undefined;
}
// bays 147061
Value w17587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104013 = c[0]; 
Value i_104014 = get(self, NM(81), SITE(155535));
return ({ double t245374 = (num(({ const Value t245372[] = {i_104014, add(get(i_104014, NM(103), SITE(155536)), x_104013)}; call(G.tar4_4461, undefined, t245372, uint32_t(2)); })) - 30.0); add(Value(t245374), ({ const Value t245373[] = {x_104013}; call(G.verge_2033, undefined, t245373, uint32_t(1)); })); });
}
// function 147985
Value w17626(const Call& c) { (void)c;   const Value o_104254 = c.fn->held_()[0];  Value p_104256 = c[0]; 
return listed({glue({TX(72), get(o_104254, NM(152), SITE(156070)), TX(115), get(p_104256, NM(126), SITE(156071)), get(p_104256, NM(186), SITE(156072)), (truthy(get(o_104254, NM(654), SITE(156073))) ? TX(246) : TX(2))}), made(SHAPE(2402), {get(o_104254, NM(152), SITE(156074)), Value(!!truthy(get(o_104254, NM(654), SITE(156075)))), ({ Obj* t245998 = object(1); copyInto(t245998, p_104256); Value{t245998}; })})});
}
// gl2 148923
Value w17695(const Call& c) { (void)c;     Value A3_104689 = c[0]; 
return ((less(({ Value t247145; t247145 = ({ const Value t247146 = get(get(A3_104689, NM(537), SITE(157105)), NM(3591), SITE(157106)); if (t247146.none()) goto L247144; get(t247146, NM(3588), SITE(157107)); }); L247144: t247145; }), Value(0.02), 1) && ({ Value t247147 = get(get(get(A3_104689, NM(537), SITE(157108)), NM(3591), SITE(157109)), NM(3587), SITE(157110)); !equal(t247147, get(get(get(A3_104689, NM(537), SITE(157111)), NM(3591), SITE(157112)), NM(66), SITE(157113))); })) ? get(get(get(A3_104689, NM(537), SITE(157102)), NM(3591), SITE(157103)), NM(3587), SITE(157104)) : null);
}
// function 149376
Value w17748(const Call& c) { (void)c;   const Value s2_104848 = c.fn->held_()[0];  Value q3_104976 = c[0]; 
return ({ const Value t248321 = ({ const bool t248320 = less((truthy(get(q3_104976, NM(212), SITE(158178))) ? ({ Value t248319 = get(q3_104976, NM(481), SITE(158175)); add(t248319, get(q3_104976, NM(322), SITE(158176))); }) : get(q3_104976, NM(481), SITE(158177))), s2_104848, 1); !t248320 ? Value(t248320) : get(q3_104976, NM(174), SITE(158179)); }); !truthy(t248321) ? t248321 : get(q3_104976, NM(302), SITE(158180)); });
}
// css 150164
Value w17839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105533 = c[0]; Value t249485 = c[1]; if (t249485.undef()) t249485 = Value(1.0); Value a2_105534 = t249485; 
Value v_105535 = (equal(Value(kindOf(q2_105533)), TX(495)) ? element(get(self, NM(152), SITE(159162)), q2_105533) : q2_105533);
if (!truthy(v_105535)) {
throw Thrown{({ const Value t249486[] = {add(TX(13925), q2_105533)}; call(global(NM(1619), SITE(159163)), undefined, t249486, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t249489 = ({ const Value t249487 = self; ({ const Value t249488[] = {v_105535}; invoke(t249487, NM(372), SITE(159164), t249488, uint32_t(1)); }); }); ({ const Value t249490[] = {Value(function(w17840, "", 1, {}, 2))}; invoke(t249489, NM(16), SITE(159165), t249490, uint32_t(1)); }); }), TX(1), a2_105534, TX(22)});
}
// add 150569
Value w17876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105725 = c[0]; Value w_105726 = c[1]; Value r4_105727 = c[2]; Value t250144 = c[3]; if (t250144.undef()) t250144 = Value(0.0); Value kind3_105728 = t250144; Value t250145 = c[4]; if (t250145.undef()) t250145 = Value(0.0); Value life_105729 = t250145; Value t250146 = c[5]; if (t250146.undef()) t250146 = Value(0.0); Value vu_105730 = t250146; Value t250147 = c[6]; if (t250147.undef()) t250147 = Value(0.0); Value vw_105731 = t250147; 
Value i_105732 = get(self, NM(126), SITE(159892));
if (({ Value t250148 = i_105732; less(t250148, Value(G.N5_4999), 3); })) {
{
if (less(r4_105727, Value(0.07), 0)) {
return undefined;
}
(void)(i_105732 = Value(std::floor(({ Value t250150 = ({ const Value t250149 = self; invoke(t250149, NM(1134), SITE(159893), nullptr, uint32_t(0)); }); (num(t250150) * G.N5_4999); }))));
}
} else {
({ const Value t250151 = self; const Value t250153 = get(t250151, NM(126), SITE(159894)); const double t250154 = (num(t250153) + 1.0); set(t250151, NM(126), Value(t250154), SITE(159895)); t250154; });
}
Value D11_105733 = get(self, NM(1084), SITE(159896)); double o_105734 = ({ Value t250155 = i_105732; (num(t250155) * G.S21_5000); });
(void)({ const Value t250156 = u_105725; put(D11_105733, Value(o_105734), t250156); t250156; });
(void)({ const Value t250157 = w_105726; put(D11_105733, Value((o_105734 + 1.0)), t250157); t250157; });
(void)({ const Value t250158 = r4_105727; put(D11_105733, Value((o_105734 + 2.0)), t250158); t250158; });
(void)({ const Value t250160 = ({ const Value t250159 = self; invoke(t250159, NM(1134), SITE(159897), nullptr, uint32_t(0)); }); put(D11_105733, Value((o_105734 + 3.0)), t250160); t250160; });
(void)({ const Value t250161 = vu_105730; put(D11_105733, Value((o_105734 + 4.0)), t250161); t250161; });
(void)({ const Value t250162 = vw_105731; put(D11_105733, Value((o_105734 + 5.0)), t250162); t250162; });
(void)({ const Value t250163 = life_105729; put(D11_105733, Value((o_105734 + 6.0)), t250163); t250163; });
(void)({ const Value t250164 = kind3_105728; put(D11_105733, Value((o_105734 + 7.0)), t250164); t250164; });
(void)({ Value t250166 = get(self, NM(584), SITE(159898)); ({ const double t250165 = (-999.0); put(t250166, Value((num(i_105732) * 4.0)), Value(t250165)); t250165; }); });
return undefined;
}
// clip 151960
Value w17978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106372 = c[0]; Value u_106373 = c[1]; 
Value K2_106374 = get(p_106372, NM(112), SITE(160780)); Value n3_106375 = lengthOf(K2_106374, SITE(160781));
double i_106376 = 0.0;
while ((({ double t251492 = i_106376; (t251492 < (num(n3_106375) - 2.0)); }) && less(get(element(K2_106374, (i_106376 + 1.0)), NM(174), SITE(160782)), u_106373, 2))) {
(i_106376 = (i_106376 + 1.0));
}
Value a2_106377 = element(K2_106374, i_106376); Value b_106378 = element(K2_106374, (i_106376 + 1.0)); double h4_106379 = ({ Value t251493 = get(b_106378, NM(174), SITE(160783)); (num(t251493) - num(get(a2_106377, NM(174), SITE(160784)))); }); Value f3_106380 = ({ const Value t251494[] = {Value(((num(u_106373) - num(get(a2_106377, NM(174), SITE(160785)))) / h4_106379))}; call(G.clamp20_5027, undefined, t251494, uint32_t(1)); }); Value z_106381 = element(K2_106374, (i_106376 - 1.0)); Value e_106382 = element(K2_106374, (i_106376 + 2.0)); double f22_106383 = (num(f3_106380) * num(f3_106380)); double f32_106384 = (f22_106383 * num(f3_106380));
{ double j_106385 = 0.0;
for (; (j_106385 < 15.0); (j_106385 = (j_106385 + 1.0))) {
{
Value v0_106386 = ({ Value t251496 = get(a2_106377, NM(296), SITE(160786)); element(t251496, j_106385); }); Value v1_106387 = ({ Value t251497 = get(b_106378, NM(296), SITE(160787)); element(t251497, j_106385); }); double d_106388 = ((num(v1_106387) - num(v0_106386)) / h4_106379);
double m0_106389 = 0.0; double m1_106390 = 0.0;
if (truthy(z_106381)) {
{
double q2_106392 = ({ double t251500 = (num(v0_106386) - num(({ Value t251498 = get(z_106381, NM(296), SITE(160788)); element(t251498, j_106385); }))); (t251500 / ({ Value t251499 = get(a2_106377, NM(174), SITE(160789)); (num(t251499) - num(get(z_106381, NM(174), SITE(160790)))); })); });
if (((q2_106392 * d_106388) > 0.0)) {
(void)(m0_106389 = (((2.0 * q2_106392) * d_106388) / (q2_106392 + d_106388)));
}
}
}
if (truthy(e_106382)) {
{
double q2_106393 = ({ double t251503 = (num(({ Value t251501 = get(e_106382, NM(296), SITE(160791)); element(t251501, j_106385); })) - num(v1_106387)); (t251503 / ({ Value t251502 = get(e_106382, NM(174), SITE(160792)); (num(t251502) - num(get(b_106378, NM(174), SITE(160793)))); })); });
if (((q2_106393 * d_106388) > 0.0)) {
(void)(m1_106390 = (((2.0 * q2_106393) * d_106388) / (q2_106393 + d_106388)));
}
}
}
double v_106391 = ({ double t251507 = ({ double t251506 = ({ double t251505 = ((((2.0 * f32_106384) - (3.0 * f22_106383)) + 1.0) * num(v0_106386)); (t251505 + ({ double t251504 = (num(add(Value((f32_106384 - (2.0 * f22_106383))), f3_106380)) * h4_106379); (t251504 * m0_106389); })); }); (t251506 + (((3.0 * f22_106383) - (2.0 * f32_106384)) * num(v1_106387))); }); (t251507 + (((f32_106384 - f22_106383) * h4_106379) * m1_106390)); });
if (({ double t251508 = j_106385; (t251508 < G.N6_5059); })) {
(void)({ Value t251510 = get(self, NM(126), SITE(160794)); ({ const double t251509 = v_106391; put(t251510, Value(j_106385), Value(t251509)); t251509; }); });
} else {
if ((j_106385 == 13.0)) {
(void)({ const Value t251511 = add(get(p_106372, NM(7), SITE(160795)), Value(v_106391)); set(self, NM(7), t251511, SITE(160796)); t251511; });
} else {
(void)({ const double t251512 = v_106391; set(self, NM(169), Value(t251512), SITE(160797)); t251512; });
}
}
}
} }
(void)({ Value t251514 = get(self, NM(126), SITE(160798)); ({ const double t251513 = 0.0; put(t251514, Value(G.N6_5059), Value(t251513)); t251513; }); });
if (truthy(get(p_106372, NM(177), SITE(160799)))) {
(void)({ const Value t251515 = get(self, NM(103), SITE(160800)); ({ const Value t251516[] = {get(self, NM(126), SITE(160801))}; invoke(t251515, NM(76), SITE(160802), t251516, uint32_t(1)); }); });
} else {
(void)({ const Value t251517 = self; ({ const Value t251518[] = {Value((num(u_106373) / 0.25))}; invoke(t251517, NM(658), SITE(160803), t251518, uint32_t(1)); }); });
}
(void)({ const Value t251519 = (less(f3_106380, Value(0.5), 0) ? get(a2_106377, NM(1964), SITE(160804)) : get(b_106378, NM(1964), SITE(160805))); set(self, NM(1964), t251519, SITE(160806)); t251519; });
return undefined;
}
// spin 153413
Value f18063(Value q2_106970, Value a2_106971, Value x_106954, Value ox_106962, Value k_106958, Value y_106963) { 
(void)({ const Value t253611 = x_106954; ({ const Value t253612[] = {add(ox_106962, Value((num(q2_106970) * num(k_106958)))), y_106963}; invoke(t253611, NM(187), SITE(162616), t253612, uint32_t(2)); }); });
(void)({ const Value t253613 = x_106954; ({ const Value t253614[] = {a2_106971}; invoke(t253613, NM(279), SITE(162617), t253614, uint32_t(1)); }); });
(void)({ const Value t253615 = x_106954; ({ const Value t253616[] = {Value(({ double t253617 = (-num(ox_106962)); (t253617 - (num(q2_106970) * num(k_106958))); })), Value((-num(y_106963)))}; invoke(t253615, NM(187), SITE(162618), t253616, uint32_t(2)); }); });
return undefined;
}
// Y 153954
double f18096(Value q2_107230, Value y_107223, Value k_107222) { 
return (num(y_107223) - (num(q2_107230) * num(k_107222)));
}
// function 154713
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value v_107759 = c[0]; 
return ({ const Value t255530[] = {add(v_107759, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp21_5100, undefined, t255530, uint32_t(3)); });
}
// row5 156001
Value w18261(const Call& c) { (void)c;     Value cars6_108301 = c[0]; Value by3_108302 = c[1]; 
return ({ const Value t257422 = f5397(cars6_108301, by3_108302); ({ const Value t257423[] = {Value(function(w18262, "", 1, {}, 2))}; invoke(t257422, NM(206), SITE(166265), t257423, uint32_t(1)); }); });
}
// function 156035
Value w18277(const Call& c) { Globals& G = *now_; (void)c;     Value p_108321 = c[0]; 
return Value(({ Value t257473 = get(p_108321, NM(80), SITE(166296)); equal(t257473, get(G.D8_5157, NM(219), SITE(166297))); }));
}
// function 156364
Value w18326(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108407 = c.fn->held_()[0];  Value inp_108437 = c[0]; 
Value k_108438 = get(get(inp_108437, NM(105), SITE(166721)), NM(152), SITE(166722)); double g_108439 = ((equal(element(k_108438, 0.0), TX(199)) && less(lengthOf(k_108438, SITE(166724)), Value(4.0), 0)) ? num(({ const Value t257889 = k_108438; ({ const Value t257890[] = {Value(1.0)}; invoke(t257889, NM(74), SITE(166723), t257890, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t257892 = ((g_108439 >= 0.0) ? ({ const Value t257891 = element(get(t_108407, NM(2068), SITE(166725)), g_108439); !t257891.none() ? t257891 : Value(1.0); }) : element(t_108407, k_108438)); set(inp_108437, NM(114), t257892, SITE(166726)); t257892; });
(void)({ const Value t257893 = Value(function(w18327, "", 0, {Value(g_108439), inp_108437, t_108407, k_108438, self}, 2)); set(inp_108437, NM(3905), t257893, SITE(166727)); t257893; });
return undefined;
}
// fresh3 157988
Value w18450(const Call& c) { (void)c;     Value f3_108887 = c[0]; 
return Value((less(f3_108887, Value(0.45), 0) ? 1.0 : (less(f3_108887, Value(0.75), 1) ? (-1.5) : (1.0 - ((num(f3_108887) - 0.45) / 0.12)))));
}
// C5 158379
Value w18472(const Call& c) { (void)c;     Value id_109131 = c[0]; Value name_109132 = c[1]; Value seed2_109133 = c[2]; Value s2_109134 = c[3]; Value len3_109135 = c[4]; Value hard_109136 = c[5]; Value shut3_109137 = c[6]; Value hour_109138 = c[7]; Value season5_109139 = c[8]; Value wx_109140 = c[9]; Value about2_109141 = c[10]; 
return made(SHAPE(2542), {id_109131, element(({ const Value t259778 = id_109131; ({ const Value t259779[] = {TX(114)}; invoke(t259778, NM(20), SITE(168491), t259779, uint32_t(1)); }); }), 0.0), ({ const Value t259780 = listed({TX(14281), TX(2626), TX(642)}); ({ const Value t259781[] = {element(({ const Value t259782 = id_109131; ({ const Value t259783[] = {TX(114)}; invoke(t259782, NM(20), SITE(168492), t259783, uint32_t(1)); }); }), 1.0)}; invoke(t259780, NM(229), SITE(168493), t259781, uint32_t(1)); }); }), name_109132, seed2_109133, s2_109134, len3_109135, add(s2_109134, len3_109135), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_109137)), hour_109138, season5_109139, wx_109140, hard_109136, about2_109141});
}
// btn 158848
Value f18535(Value v_109302, Value t_109303, Value main_109304) { 
return glue({TX(14331), (truthy(main_109304) ? TX(14332) : TX(2)), TX(14333), v_109302, TX(5098), t_109303, TX(5149)});
}
// function 159139
Value w18564(const Call& c) { (void)c;   const Value stay_109394 = c.fn->held_()[0];  const Value t260791 = listOf(c[0]); Value k2_109397 = element(t260791, 0.0); 
return ({ const Value t260792 = stay_109394; ({ const Value t260793[] = {k2_109397}; invoke(t260792, NM(84), SITE(169660), t260793, uint32_t(1)); }); });
}
// ease31 159627
Value f18590(Value v_109479, double to2_109480, double s2_109481, Value dt_109476) { 
return add(v_109479, Value(({ double t261300 = (to2_109480 - num(v_109479)); (t261300 * Jmin(1.0, (num(dt_109476) / s2_109481))); })));
}
// function 160174
Value w18752(const Call& c) { Globals& G = *now_; (void)c;     Value e_109798 = c[0]; 
return Value((({ Value t262751 = ({ Value t262748 = ({ const Value t262746[] = {e_109798, TX(2102)}; call(G.at16_5353, undefined, t262746, uint32_t(2)); }); add(t262748, Value((0.5 * num(({ const Value t262747[] = {e_109798, TX(14453), TX(11654), TX(14456), TX(14452)}; call(G.at16_5353, undefined, t262747, uint32_t(5)); }))))); }); (num(t262751) * num(({ Value t262750 = ({ Value t262749 = get(e_109798, NM(502), SITE(171237)); add(t262749, get(e_109798, NM(426), SITE(171238))); }); add(t262750, get(e_109798, NM(4081), SITE(171239))); }))); }) * 0.6));
}
// function 160498
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value e_110061 = c[0]; 
return Value(({ double t264421 = ({ double t264419 = ({ double t264418 = ({ Value t264415 = ({ const Value t264412 = e_110061; ({ const Value t264413[] = {Value(140.0), Value(215.0)}; invoke(t264412, NM(652), SITE(172073), t264413, uint32_t(2)); }); }); (num(t264415) * num(({ Value t264414 = get(e_110061, NM(426), SITE(172074)); add(t264414, get(e_110061, NM(549), SITE(172075))); }))); }); (t264418 * num(({ const Value t264416 = e_110061; ({ const Value t264417[] = {TX(179)}; invoke(t264416, NM(81), SITE(172076), t264417, uint32_t(1)); }); }))); }); (t264419 * double(less(get(e_110061, NM(140), SITE(172077)), Value(1400.0), 0))); }); (t264421 * num(({ const Value t264420[] = {get(e_110061, NM(608), SITE(172078)), Value(10.0), Value(15.0)}; call(G.up4_5373, undefined, t264420, uint32_t(3)); }))); }));
}
// C7 161450
Value w19141(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110534 = c[0]; Value w_110535 = c[1]; Value t266308 = c[2]; if (t266308.undef()) t266308 = Value((-9.0)); Value d_110536 = t266308; Value t266309 = c[3]; if (t266309.undef()) t266309 = Value(object()); Value o_110537 = t266309; 
return ({ const Value t266310 = self; ({ const Value t266311[] = {k_110534, w_110535, d_110536, ({ Obj* t266312 = object(3); t266312->put(NM(2342), TX(622)); t266312->put(NM(982), Value((-0.15))); copyInto(t266312, o_110537); Value{t266312}; })}; invoke(t266310, NM(4040), SITE(173790), t266311, uint32_t(4)); }); });
}
// function 162906
Value w19355(const Call& c) { (void)c;     Value x_111261 = c[0]; 
return (equal(Value(kindOf(x_111261)), TX(495)) ? add(TX(12240), x_111261) : x_111261);
}
// function 163021
Value w19365(const Call& c) { (void)c;   const Value d_111277 = c.fn->held_()[0];  Value n3_111278 = c[0]; Value q2_111279 = c[1]; 
return Value((((num(n3_111278) * num(element(get(d_111277, NM(0), SITE(175884)), q2_111279))) * M_PI) / 30000.0));
}
// marta 163225
Value w19380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111355 = c[0]; 
const Value t268907 = get(self, NM(296), SITE(176216)); needObject(t268907); Value k_111356 = get(t268907, NM(152), SITE(176217)); Value X_111357 = get(t268907, NM(481), SITE(176218)); Value g_111358 = get(get(self, NM(296), SITE(176219)), NM(8), SITE(176220)); Value m3_111359 = get(self, NM(1785), SITE(176221)); bool home2_111360 = (!truthy(lengthOf(get(m3_111359, NM(780), SITE(176222)), SITE(176223))) && !truthy(get(m3_111359, NM(762), SITE(176224)))); Value a2_111361 = ({ const Value t268908[] = {get(m3_111359, NM(7), SITE(176225))}; call(X_111357, undefined, t268908, uint32_t(1)); }); double y_111362 = (num(g_111358) - (truthy(get(m3_111359, NM(1964), SITE(176226))) ? 0.0 : (0.03 * num(k_111356)))); bool pad3_111363 = (equal(get(m3_111359, NM(361), SITE(176227)), TX(31)) && home2_111360); bool on14_111364 = less(get(self, NM(4097), SITE(176228)), Value(0.0), 1);
(void)({ double t268909 = (0.3 * num(k_111356)); double t268910 = Jmax(2.0, (0.06 * num(k_111356))); f2046(x_111355, a2_111361, Value(y_111362), Value(t268909), Value(t268910), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t268913 = (num(k_111356) * 0.98); f951(x_111355, a2_111361, Value(y_111362), Value(t268913), ({ Obj* t268911 = object(8); t268911->put(NM(361), (pad3_111363 ? TX(509) : (equal(get(m3_111359, NM(361), SITE(176230)), TX(4216)) ? TX(928) : get(m3_111359, NM(361), SITE(176229))))); t268911->put(NM(370), (truthy(lengthOf(get(m3_111359, NM(780), SITE(176232)), SITE(176233))) ? ({ const Value t268912 = get(m3_111359, NM(370), SITE(176231)); truthy(t268912) ? t268912 : Value((-1.0)); }) : Value((-1.0)))); t268911->put(NM(507), get(self, NM(507), SITE(176234))); t268911->put(NM(174), get(self, NM(507), SITE(176235))); copyInto(t268911, G.MARTA_5439); t268911->put(NM(913), Value((on14_111364 ? 2.0 : 1.0))); copyInto(t268911, (truthy(get(m3_111359, NM(762), SITE(176237))) ? made(SHAPE(2675), {get(m3_111359, NM(655), SITE(176236))}) : Value(0.0))); copyInto(t268911, (truthy(get(m3_111359, NM(84), SITE(176242))) ? made(SHAPE(185), {get(m3_111359, NM(84), SITE(176238)), (equal(get(m3_111359, NM(84), SITE(176239)), TX(4621)) ? TX(880) : TX(827))}) : (pad3_111363 ? made(SHAPE(2676), {TX(4621), TX(880), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_111359, NM(361), SITE(176241)), TX(4216)) ? made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_111359, NM(361), SITE(176240)), TX(1075)) ? made(SHAPE(185), {TX(1077), TX(2781)}) : Value(0.0)))))); Value{t268911}; })); });
return undefined;
}
// flat12 164873
Value w19540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_112343 = c[0]; 
return ({ const Value t271550[] = {({ const Value t271551 = self; ({ const Value t271552[] = {q2_112343}; invoke(t271551, NM(3186), SITE(178368), t271552, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t271550, uint32_t(1)); });
}
// laneZ 165002
Value w19554(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5446);
}
// word 165016
Value w19556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_112428 = get(self, NM(504), SITE(178434));
if (truthy(({ const bool t271664 = !truthy(h4_112428); t271664 ? Value(t271664) : get(self, NM(575), SITE(178435)); }))) {
return null;
}
return (less(get(h4_112428, NM(1393), SITE(178441)), Value(0.15), 1) ? TX(14627) : (less(get(h4_112428, NM(3188), SITE(178440)), Value(0.1), 1) ? TX(14628) : (less(get(h4_112428, NM(729), SITE(178439)), Value(0.3), 1) ? TX(14629) : (less(get(h4_112428, NM(1286), SITE(178438)), Value(0.1), 1) ? TX(14630) : (less(get(h4_112428, NM(1376), SITE(178437)), Value(0.02), 1) ? TX(12037) : (less(get(h4_112428, NM(505), SITE(178436)), Value((-4.0)), 0) ? TX(14631) : TX(14632)))))));
}
// clear 165841
Value w19626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272273 = ({ const bool t272272 = ({ const bool t272271 = ({ const bool t272270 = false; set(self, NM(1594), Value(t272270), SITE(179098)); t272270; }); set(self, NM(1576), Value(t272271), SITE(179099)); t272271; }); set(self, NM(1892), Value(t272272), SITE(179100)); t272272; }); set(self, NM(220), Value(t272273), SITE(179101)); t272273; });
(void)({ const double t272274 = 0.0; set(self, NM(129), Value(t272274), SITE(179102)); t272274; });
(void)({ const double t272275 = 0.0; set(self, NM(127), Value(t272275), SITE(179103)); t272275; });
(void)({ const Value t272276 = null; set(self, NM(1313), t272276, SITE(179104)); t272276; });
(void)({ const double t272277 = 0.0; set(self, NM(2680), Value(t272277), SITE(179105)); t272277; });
(void)({ const double t272278 = 0.05; set(self, NM(152), Value(t272278), SITE(179106)); t272278; });
(void)({ const double t272279 = 0.5; set(self, NM(2071), Value(t272279), SITE(179107)); t272279; });
(void)({ const double t272280 = 0.0; set(self, NM(1079), Value(t272280), SITE(179108)); t272280; });
(void)({ const double t272281 = 0.0; set(self, NM(174), Value(t272281), SITE(179109)); t272281; });
(void)({ const Value t272282 = null; set(self, NM(4199), t272282, SITE(179110)); t272282; });
(void)({ const bool t272284 = ({ const bool t272283 = false; set(self, NM(1953), Value(t272283), SITE(179111)); t272283; }); set(self, NM(1316), Value(t272284), SITE(179112)); t272284; });
(void)({ const double t272288 = ({ const double t272287 = ({ const double t272286 = ({ const double t272285 = 0.0; set(self, NM(1000), Value(t272285), SITE(179113)); t272285; }); set(self, NM(893), Value(t272286), SITE(179114)); t272286; }); set(self, NM(2025), Value(t272287), SITE(179115)); t272287; }); set(self, NM(1768), Value(t272288), SITE(179116)); t272288; });
(void)({ const bool t272290 = ({ const bool t272289 = false; set(self, NM(1164), Value(t272289), SITE(179117)); t272289; }); set(self, NM(3131), Value(t272290), SITE(179118)); t272290; });
(void)({ const Value t272291 = null; set(self, NM(407), t272291, SITE(179119)); t272291; });
return undefined;
}
// change 166603
Value w19678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value free4_112981 = c[0]; Value v_112982 = c[1]; 
Value W9_112983 = get(self, NM(150), SITE(180047));
(void)({ const Value t273271 = free4_112981; set(W9_112983, NM(710), t273271, SITE(180048)); t273271; });
(void)({ const Value t273272 = null; set(W9_112983, NM(610), t273272, SITE(180049)); t273272; });
(void)({ const double t273278 = ({ const double t273277 = ({ const double t273276 = ({ const double t273275 = ({ const double t273274 = ({ const double t273273 = 0.0; set(W9_112983, NM(1447), Value(t273273), SITE(180050)); t273273; }); set(W9_112983, NM(4), Value(t273274), SITE(180051)); t273274; }); set(W9_112983, NM(2077), Value(t273275), SITE(180052)); t273275; }); set(W9_112983, NM(394), Value(t273276), SITE(180053)); t273276; }); set(W9_112983, NM(268), Value(t273277), SITE(180054)); t273277; }); set(W9_112983, NM(125), Value(t273278), SITE(180055)); t273278; });
(void)({ const double t273279 = 1.0; set(W9_112983, NM(762), Value(t273279), SITE(180056)); t273279; });
(void)({ const bool t273280 = false; set(W9_112983, NM(245), Value(t273280), SITE(180057)); t273280; });
(void)({ const double t273282 = (truthy(({ const Value t273281 = free4_112981; !truthy(t273281) ? t273281 : Value((std::fabs(num(v_112982)) > 2.0)); })) ? (-std::atan2(num(get(W9_112983, NM(861), SITE(180058))), std::fabs(num(v_112982)))) : 0.0); set(W9_112983, NM(645), Value(t273282), SITE(180059)); t273282; });
(void)({ const double t273285 = (truthy(free4_112981) ? (num(v_112982) * num(({ const Value t273283 = self; ({ const Value t273284[] = {get(get(self, NM(3865), SITE(180060)), NM(1912), SITE(180061))}; invoke(t273283, NM(81), SITE(180062), t273284, uint32_t(1)); }); }))) : 0.0); set(W9_112983, NM(61), Value(t273285), SITE(180063)); t273285; });
(void)({ const Value t273286 = get(W9_112983, NM(645), SITE(180064)); set(W9_112983, NM(858), t273286, SITE(180065)); t273286; });
(void)({ const double t273287 = 0.0; set(get(self, NM(112), SITE(180066)), NM(7), Value(t273287), SITE(180067)); t273287; });
return undefined;
}
// function 168147
Value w19801(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113518 = c[0]; Value v2_113519 = c[1]; 
return ({ const Value t275565 = get(self, NM(3871), SITE(182481)); ({ const Value t275566[] = {TX(3010), made(SHAPE(1211), {k_113518, v2_113519})}; invoke(t275565, NM(2539), SITE(182482), t275566, uint32_t(2)); }); });
}
// function 168722
Value w19866(const Call& c) { (void)c;   const double tight2_113884 = num(c.fn->held_()[0]);  Value a2_113889 = c[0]; Value q2_113890 = c[1]; 
return add(a2_113889, Value(f19864(q2_113890, tight2_113884)));
}
// app 170135
Value w20018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t278408; t278408 = ({ const Value t278410 = ({ const Value t278409 = get(global(NM(421), SITE(185481)), NM(2812), SITE(185482)); if (t278409.none()) goto L278407; get(t278409, NM(2813), SITE(185483)); }); if (t278410.none()) goto L278407; get(t278410, NM(4311), SITE(185484)); }); L278407: t278408; });
}
// function 170261
Value w20029(const Call& c) { (void)c;      
return undefined;
}
// step 170794
Value w20054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114704 = c[0]; Value H7_114705 = c[1]; 
Value X_114706 = get(self, NM(1565), SITE(186171)); Value g_114707 = get(self, NM(127), SITE(186172)); double x_114708 = ({ Value t279121 = get(g_114707, NM(103), SITE(186173)); (num(t279121) - num(get(X_114706, NM(461), SITE(186174)))); }); Value k_114709 = ({ const Value t279122 = X_114706; ({ const Value t279123[] = {Value(x_114708)}; invoke(t279122, NM(152), SITE(186175), t279123, uint32_t(1)); }); });
if (!truthy(get(self, NM(833), SITE(186176)))) {
return undefined;
}
(void)f5540(self, dt_114704);
Value m3_114710 = get(H7_114705, NM(1072), SITE(186177)); double a2_114711 = ({ Value t279124 = get(self, NM(103), SITE(186178)); (num(t279124) - num(get(m3_114710, NM(103), SITE(186179)))); }); double b_114712 = ({ Value t279125 = get(g_114707, NM(103), SITE(186180)); (num(t279125) - num(get(m3_114710, NM(103), SITE(186181)))); });
if ((((a2_114711 * b_114712) < 0.0) && (std::fabs(b_114712) > ((num(({ Value t279126 = get(self, NM(85), SITE(186182)); add(t279126, get(m3_114710, NM(85), SITE(186183))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t279127 = get(g_114707, NM(103), SITE(186184)); set(self, NM(103), t279127, SITE(186185)); t279127; });
(void)({ const Value t279128 = get(g_114707, NM(8), SITE(186186)); set(self, NM(8), t279128, SITE(186187)); t279128; });
}
}
if (less(get(g_114707, NM(1245), SITE(186188)), Value(0.6), 1)) {
{
Value lim9_114713 = ({ const Value t279129 = X_114706; ({ const Value t279130[] = {get(self, NM(142), SITE(186189)), Value(x_114708)}; invoke(t279129, NM(267), SITE(186190), t279130, uint32_t(2)); }); });
if (less(get(g_114707, NM(296), SITE(186191)), lim9_114713, 1)) {
(void)({ const double t279132 = Jmax(num(lim9_114713), ({ Value t279131 = get(g_114707, NM(296), SITE(186192)); (num(t279131) - (7.0 * num(dt_114704))); })); set(g_114707, NM(296), Value(t279132), SITE(186193)); t279132; });
}
(void)({ const Value t279136 = ({ const Value t279133[] = {get(g_114707, NM(8), SITE(186194)), ({ Value t279134 = element(get(X_114706, NM(526), SITE(186195)), k_114709); add(t279134, Value((num(get(self, NM(4), SITE(186196))) / 2.0))); }), Value(({ Value t279135 = element(get(X_114706, NM(12), SITE(186197)), k_114709); (num(t279135) - (num(get(self, NM(4), SITE(186198))) / 2.0)); }))}; call(G.clamp4_264, undefined, t279133, uint32_t(3)); }); set(g_114707, NM(8), t279136, SITE(186199)); t279136; });
}
}
(void)({ const Value t279137 = get(self, NM(302), SITE(186200)); const Value t279139 = get(t279137, NM(0), SITE(186201)); const Value t279140 = add(t279139, Value(({ double t279143 = ({ Value t279141 = get(self, NM(4316), SITE(186202)); (num(t279141) - num(get(get(self, NM(302), SITE(186203)), NM(0), SITE(186204)))); }); (t279143 * num(({ const Value t279142[] = {dt_114704, Value(0.05)}; call(G.near12_5654, undefined, t279142, uint32_t(2)); }))); }))); set(t279137, NM(0), t279140, SITE(186205)); t279140; });
(void)({ const Value t279144 = self; const Value t279146 = get(t279144, NM(858), SITE(186206)); const Value t279147 = add(t279146, Value(({ double t279150 = ({ Value t279148 = get(self, NM(4317), SITE(186207)); (num(t279148) - num(get(self, NM(858), SITE(186208)))); }); (t279150 * num(({ const Value t279149[] = {dt_114704, Value(0.1)}; call(G.near12_5654, undefined, t279149, uint32_t(2)); }))); }))); set(t279144, NM(858), t279147, SITE(186209)); t279147; });
(void)({ const Value t279153 = ({ Value t279152 = get(self, NM(8), SITE(186210)); add(t279152, ({ const Value t279151[] = {Value((num(get(self, NM(861), SITE(186211))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t279151, uint32_t(3)); })); }); set(self, NM(809), t279153, SITE(186212)); t279153; });
(void)({ const double t279155 = (({ Value t279154 = get(self, NM(8), SITE(186213)); less(t279154, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(753), Value(t279155), SITE(186214)); t279155; });
return undefined;
}
// lines 172204
Value w20192(const Call& c) { Globals& G = *now_; (void)c;     Value x_115005 = c[0]; 
return ({ Arr* t279936 = array(10); t279936->push(listed({TX(2), TX(15204)})); t279936->push(listed({TX(3161), TX(15205), TX(14958)})); t279936->push(listed({TX(14952), TX(15206), TX(15043)})); t279936->push(listed({TX(3161), TX(15207), TX(14958)})); t279936->push(listed({TX(3160), TX(14963), TX(15208)})); t279936->push(listed({TX(2), TX(15209)})); t279936->push(listed({TX(15210), TX(15211), TX(15016)})); t279936->push(listed({TX(2), TX(15212), TX(15213)})); spread(t279936, (truthy(({ const Value t279939 = get(x_115005, NM(690), SITE(187222)); !truthy(t279939) ? t279939 : get(x_115005, NM(57), SITE(187223)); })) ? listed({listed({TX(2), glue({TX(15214), ({ const Value t279937[] = {get(x_115005, NM(690), SITE(187220))}; call(G.sec4_5693, undefined, t279937, uint32_t(1)); }), TX(15215), ({ const Value t279938[] = {get(x_115005, NM(57), SITE(187221))}; call(G.sec4_5693, undefined, t279938, uint32_t(1)); }), TX(15216)})})}) : Value(array()))); t279936->push(listed({TX(14952), TX(15217), TX(15218)})); Value{t279936}; });
}
// none 172380
Value w20249(const Call& c) { (void)c;      
return TX(15429);
}
// log 172472
Value w20279(const Call& c) { (void)c;     Value x_115084 = c[0]; Value k_115085 = c[1]; 
return element(made(SHAPE(2807), {TX(15561), TX(15562), TX(15563), TX(15564)}), k_115085);
}
// tease 172568
Value w20299(const Call& c) { (void)c;      
return TX(15640);
}
// function 172845
Value w20392(const Call& c) { (void)c;     Value x_115200 = c[0]; 
return Value(!truthy(({ Value t280095; t280095 = ({ const Value t280096 = get(x_115200, NM(116), SITE(187524)); if (t280096.none()) goto L280094; get(t280096, NM(2230), SITE(187525)); }); L280094: t280095; })));
}
// die 173642
Value w20470(const Call& c) { (void)c;     Value a2_115337 = c[0]; Value b_115338 = c[1]; Value c2_115339 = c[2]; 
double h4_115340 = double(i32(({ double t280277 = ({ double t280276 = (num(a2_115337) * 374761393.0); (t280276 + (num(b_115338) * 668265263.0)); }); (t280277 + (num(c2_115339) * 2147483647.0)); })) | i32(0.0));
(void)(h4_115340 = Jimul(({ double t280278 = h4_115340; double(i32(t280278) ^ i32(double(u32(h4_115340) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t280279 = h4_115340; double(i32(t280279) ^ i32(double(u32(h4_115340) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// total 173787
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value l_115435 = c[0]; 
return ({ const Value t280452[] = {({ const Value t280458 = ({ const Value t280456 = ({ const Value t280454 = ({ Arr* t280453 = array(1); spread(t280453, l_115435); Value{t280453}; }); ({ const Value t280455[] = {Value(function(w20514, "", 1, {}, 2))}; invoke(t280454, NM(70), SITE(187761), t280455, uint32_t(1)); }); }); ({ const Value t280457[] = {Value(function(w20515, "", 2, {}, 2))}; invoke(t280456, NM(78), SITE(187762), t280457, uint32_t(1)); }); }); ({ const Value t280459[] = {Value(0.0), Value(8.0)}; invoke(t280458, NM(74), SITE(187763), t280459, uint32_t(2)); }); })}; call(G.sum3_5737, undefined, t280452, uint32_t(1)); });
}
// wet5 174090
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115496 = c[0]; 
return ({ const bool t280608 = equal(get(q2_115496, NM(152), SITE(187853)), TX(775)); t280608 ? Value(t280608) : ({ const Value t280606 = G.OPEN6_5900; ({ const Value t280607[] = {get(q2_115496, NM(532), SITE(187854))}; invoke(t280606, NM(443), SITE(187855), t280607, uint32_t(1)); }); }); });
}
// function 174092
Value w20557(const Call& c) { (void)c;     Value q2_115501 = c[0]; 
return Value(equal(get(q2_115501, NM(152), SITE(187861)), TX(3356)));
}
// function 174543
Value w20702(const Call& c) { (void)c;   const Value c2_115682 = c.fn->held_()[0];  Value g_115685 = c[0]; 
return Value(({ Value t281052 = get(g_115685, NM(1146), SITE(188216)); !equal(t281052, get(c2_115682, NM(80), SITE(188217))); }));
}
// isThere 175369
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115953 = c[0]; Value q2_115954 = c[1]; Value car3_115955 = c[2]; 
return Value((((!!truthy(get(q2_115954, NM(1580), SITE(189014))) && ({ Value t282101 = ({ Value t282098; t282098 = ({ const Value t282099 = get(get(s2_115953, NM(2158), SITE(189015)), NM(2325), SITE(189016)); if (t282099.none()) goto L282097; get(t282099, NM(4), SITE(189017)); }); L282097: t282098; }); equal(t282101, ({ const Value t282100[] = {s2_115953}; call(G.stamp2_5852, undefined, t282100, uint32_t(1)); })); })) && ({ Value t282102 = get(get(get(s2_115953, NM(2158), SITE(189018)), NM(2325), SITE(189019)), NM(104), SITE(189020)); equal(t282102, get(q2_115954, NM(1580), SITE(189021))); })) && ({ Value t282103 = get(get(get(s2_115953, NM(2158), SITE(189022)), NM(2325), SITE(189023)), NM(1146), SITE(189024)); equal(t282103, get(car3_115955, NM(80), SITE(189025))); })));
}
// function 176455
Value w20889(const Call& c) { (void)c;     Value x_116160 = c[0]; 
return Value(!truthy(get(x_116160, NM(442), SITE(189848))));
}
// function 176466
Value w20902(const Call& c) { Globals& G = *now_; (void)c;     const Value t282954 = listOf(c[0]); Value k_116177 = element(t282954, 0.0); Value v_116178 = element(t282954, 1.0); 
return listed({({ const Value t282955[] = {k_116177}; call(G.cap3_5812, undefined, t282955, uint32_t(1)); }), ({ const Value t282956[] = {v_116178}; call(G.plus_5817, undefined, t282956, uint32_t(1)); })});
}
// function 176736
Value w21040(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_116426 = c.fn->held_()[0];  Value l_116428 = c[0]; 
return Value(equal(({ const Value t283888[] = {get(l_116428, NM(80), SITE(190908))}; call(G.landOf3_5885, undefined, t283888, uint32_t(1)); }), land2_116426));
}
// HIGH 177035
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_6031);
}
// function 178102
Value w21180(const Call& c) { (void)c;   const Value c2_116811 = c.fn->held_()[0];  Value p_116812 = c[0]; 
return ({ Value t284995 = get(c2_116811, NM(174), SITE(192178)); f6114(p_116812, t284995, get(c2_116811, NM(103), SITE(192179))); });
}
// function 179035
Value w21309(const Call& c) { (void)c;     Value c2_117085 = c[0]; 
return ({ const Value t285661 = get(get(c2_117085, NM(887), SITE(192622)), NM(197), SITE(192623)); ({ const Value t285662[] = {Value(function(w21310, "", 2, {c2_117085}, 2))}; invoke(t285661, NM(21), SITE(192624), t285662, uint32_t(1)); }); });
}
// hauled 179265
Value w21356(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117225 = c[0]; Value b_117226 = c[1]; 
return ({ const Value t285932 = ({ const Value t285931[] = {a2_117225, b_117226}; call(G.tugs_6062, undefined, t285931, uint32_t(2)); }); ({ const Value t285933[] = {Value(function(w21357, "", 1, {}, 2))}; invoke(t285932, NM(16), SITE(192870), t285933, uint32_t(1)); }); });
}
// function 179265
Value w21357(const Call& c) { (void)c;     Value q2_117227 = c[0]; 
return listed({q2_117227, TX(4816), Value((-4.0)), Value(0.5), add(q2_117227, Value(0.6))});
}
// function 179354
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117256 = c[0]; 
const Value t286024 = c2_117256; needObject(t286024); Value P15_117257 = get(t286024, NM(887), SITE(192931)); Value w_117258 = ({ const Value t286025[] = {TX(3160), get(P15_117257, NM(690), SITE(192932))}; construct(G.Way2_6065, t286025, uint32_t(2)); });
(void)({ const Value t286028 = ({ const Value t286026 = w_117258; ({ const Value t286027[] = {Value((-1.0))}; invoke(t286026, NM(169), SITE(192933), t286027, uint32_t(1)); }); }); ({ const Value t286029[] = {TX(117), Value(4.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286028, NM(1140), SITE(192934), t286029, uint32_t(3)); }); });
Value t0_117259 = get(w_117258, NM(174), SITE(192935));
(void)({ const Value t286036 = ({ const Value t286034 = ({ const Value t286032 = ({ const Value t286030 = w_117258; ({ const Value t286031[] = {TX(1384), Value(2.6), made(SHAPE(1041), {made(SHAPE(1065), {Value(0.3)})})}; invoke(t286030, NM(1140), SITE(192936), t286031, uint32_t(3)); }); }); ({ const Value t286033[] = {TX(117), Value(1.8), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t286032, NM(1140), SITE(192937), t286033, uint32_t(3)); }); }); ({ const Value t286035[] = {TX(1264), Value(1.4)}; invoke(t286034, NM(1140), SITE(192938), t286035, uint32_t(2)); }); }); invoke(t286036, NM(101), SITE(192939), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117258, NM(174), SITE(192940)), listed({listed({add(t0_117259, Value(0.7)), TX(3160), TX(16933)})}), listed({listed({Value(0.4), TX(4250), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_117259, Value(2.8)), TX(4250), Value(0.0), Value(0.1), add(t0_117259, Value(4.2))})}), Value(function(w21373, "at", 1, {w_117258, t0_117259, P15_117257}, 2))});
}
// function 180236
Value w21525(const Call& c) { (void)c;   Box* n3_117520 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_117521 = c[0]; 
return ({ const Value t286862 = p2_117521; ({ const Value t286863[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_117520->v)) & i32(1.0))) ? TX(17039) : TX(4290)), Value(0.017)}; invoke(t286862, NM(117), SITE(193545), t286863, uint32_t(3)); }); });
}
// at 180838
Value w21580(const Call& c) { (void)c;   const Value a2_117655 = c.fn->held_()[0];  Value t_117659 = c[0]; 
Value q2_117660 = ({ const Value t287212 = a2_117655; ({ const Value t287213[] = {t_117659}; invoke(t287212, NM(81), SITE(193839), t287213, uint32_t(1)); }); });
for (Walk t287214(({ const Value t287215 = get(q2_117660, NM(2426), SITE(193840)); truthy(t287215) ? t287215 : Value(array()); })); t287214.next();) { Value m3_117661 = t287214.now();
{
if ((equal(get(m3_117661, NM(425), SITE(193841)), TX(3637)) || equal(get(m3_117661, NM(425), SITE(193842)), TX(1402)))) {
(void)({ const Value t287216 = TX(4645); set(m3_117661, NM(425), t287216, SITE(193843)); t287216; });
}
}
}
return q2_117660;
}
// at 180923
Value w21601(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117717 = c.fn->held_()[0]; const Value t0_117718 = c.fn->held_()[1]; const Value x_117716 = c.fn->held_()[2];  Value t_117719 = c[0]; 
return made(SHAPE(2949), {({ const Value t287389 = w_117717; ({ const Value t287390[] = {t_117719}; invoke(t287389, NM(81), SITE(193957), t287390, uint32_t(1)); }); }), (truthy(({ const Value t287391[] = {t_117719, Value(0.5), add(t0_117718, Value(11.0))}; call(G.on6_6177, undefined, t287391, uint32_t(3)); })) ? listed({Value(function(w21602, "", 1, {x_117716}, 2))}) : Value(array()))});
}
// function 181418
Value w21688(const Call& c) { (void)c;   const double L5_117939 = num(c.fn->held_()[0]); const Value R6_117937 = c.fn->held_()[1];  Value p2_117943 = c[0]; 
{ double a2_117944 = (-0.3);
for (; (a2_117944 < L5_117939); (void)(a2_117944 = (a2_117944 + 0.7))) {
(void)({ const Value t288081 = p2_117943; ({ const Value t288082[] = {Value(a2_117944), Value((0.25 + (num(call(R6_117937, undefined, nullptr, uint32_t(0))) * 0.3))), Value(0.6), TX(17185), Value(0.0)}; invoke(t288081, NM(171), SITE(194379), t288082, uint32_t(5)); }); });
} }
(void)({ const Value t288083 = p2_117943; ({ const Value t288084[] = {Value(0.0), Value(0.0), Value(L5_117939), Value(0.45), TX(17186), Value(0.0)}; invoke(t288083, NM(61), SITE(194380), t288084, uint32_t(6)); }); });
{ double a2_117945 = 0.2;
for (; (a2_117945 < L5_117939); (void)(a2_117945 = (a2_117945 + 1.3))) {
(void)({ const Value t288086 = p2_117943; ({ const Value t288087[] = {Value(a2_117945), Value(0.3), Value(0.07), Value(0.62), TX(17187), Value(0.0)}; invoke(t288086, NM(61), SITE(194381), t288087, uint32_t(6)); }); });
} }
for (Walk t288088(listed({Value(0.5), Value(0.74)})); t288088.next();) { Value y_117946 = t288088.now();
(void)({ const Value t288089 = p2_117943; ({ const Value t288090[] = {listed({listed({Value(0.0), y_117946}), listed({Value(L5_117939), y_117946})}), TX(17139), Value(0.008)}; invoke(t288089, NM(117), SITE(194382), t288090, uint32_t(3)); }); });
}
(void)({ const Value t288091 = p2_117943; ({ const Value t288092[] = {Value((L5_117939 - 0.95)), Value(0.42), Value(function(w21689, "", 1, {}, 2))}; invoke(t288091, NM(638), SITE(194383), t288092, uint32_t(3)); }); });
return undefined;
}
// lean5 182409
Value w21776(const Call& c) { (void)c;     Value G23_118191 = c[0]; 
return (equal(get(G23_118191, NM(83), SITE(194657)), TX(775)) ? add(get(G23_118191, NM(2149), SITE(194648)), Value(0.5)) : Value((truthy(({ const Value t288569 = get(G23_118191, NM(148), SITE(194654)); !truthy(t288569) ? t288569 : ({ const Value t288568 = get(G23_118191, NM(1934), SITE(194655)); truthy(t288568) ? t288568 : Value(less(get(G23_118191, NM(2149), SITE(194656)), Value(0.4), 1)); }); })) ? (num(get(G23_118191, NM(394), SITE(194649))) - 0.2) : (truthy(get(G23_118191, NM(148), SITE(194653))) ? (num(get(G23_118191, NM(2149), SITE(194650))) - 0.55) : ({ double t288567 = (num(get(G23_118191, NM(166), SITE(194651))) - 0.15); Jmin(t288567, num(add(get(G23_118191, NM(2149), SITE(194652)), Value(0.62)))); })))));
}
// clutch 182703
Value w21792(const Call& c) { (void)c;     Value c2_118235 = c[0]; 
return f6597(c2_118235, TX(3007));
}
// long2 183041
Value w21802(const Call& c) { (void)c;     Value w_118251 = restArgs(c, 0); 
return ({ const Value t288628 = global(NM(14), SITE(194695)); ({ Arr* t288629 = array(1); spread(t288629, ({ const Value t288630 = w_118251; ({ const Value t288631[] = {Value(function(w21803, "", 1, {}, 2))}; invoke(t288630, NM(16), SITE(194696), t288631, uint32_t(1)); }); })); const Value t288629r = invoke(t288628, NM(130), SITE(194697), t288629->a, uint32_t(t288629->n)); keep(t288629); t288629r; }); });
}
// function 183106
Value w21826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118307 = c[0]; 
Value w_118308 = ({ const Value t288752[] = {TX(3159), get(get(c2_118307, NM(887), SITE(194791)), NM(690), SITE(194792))}; construct(G.Way2_6065, t288752, uint32_t(2)); });
(void)({ const Value t288759 = ({ const Value t288757 = ({ const Value t288755 = ({ const Value t288753 = w_118308; ({ const Value t288754[] = {Value(1.0)}; invoke(t288753, NM(169), SITE(194793), t288754, uint32_t(1)); }); }); ({ const Value t288756[] = {TX(1186), Value(6.4), made(SHAPE(182), {TX(635)})}; invoke(t288755, NM(1140), SITE(194794), t288756, uint32_t(3)); }); }); ({ const Value t288758[] = {TX(1240), Value(1.6)}; invoke(t288757, NM(1140), SITE(194795), t288758, uint32_t(2)); }); }); invoke(t288759, NM(101), SITE(194796), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118308, NM(174), SITE(194797)), listed({listed({Value(1.2), TX(3159), TX(635)})}), Value(array()), Value(function(w21827, "at", 1, {w_118308}, 2))});
}
// function 183281
Value w21880(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118464 = c[0]; 
const Value t289157 = c2_118464; needObject(t289157); Value P15_118465 = get(t289157, NM(887), SITE(195120)); Value k_118466 = ({ const Value t289158[] = {TX(1402), Value((num(get(P15_118465, NM(12), SITE(195121))) - 0.5))}; construct(G.Way2_6065, t289158, uint32_t(2)); }); Value h4_118467 = ({ const Value t289159[] = {TX(3161), get(P15_118465, NM(690), SITE(195122))}; construct(G.Way2_6065, t289159, uint32_t(2)); }); Value x_118468 = add(get(P15_118465, NM(254), SITE(195123)), Value(0.45));
(void)({ const Value t289168 = ({ const Value t289166 = ({ const Value t289164 = ({ const Value t289162 = ({ const Value t289160 = k_118466; ({ const Value t289161[] = {add(x_118468, Value(0.25)), Value(1.1)}; invoke(t289160, NM(1136), SITE(195124), t289161, uint32_t(2)); }); }); ({ const Value t289163[] = {Value((-1.0))}; invoke(t289162, NM(169), SITE(195125), t289163, uint32_t(1)); }); }); ({ const Value t289165[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.34), Value(0.18)})})})}; invoke(t289164, NM(1140), SITE(195126), t289165, uint32_t(3)); }); }); ({ const Value t289167[] = {get(P15_118465, NM(4414), SITE(195127)), Value(1.1), made(SHAPE(185), {TX(1077), TX(4219)})}; invoke(t289166, NM(1136), SITE(195128), t289167, uint32_t(3)); }); }); ({ const Value t289169[] = {Value(1.0)}; invoke(t289168, NM(169), SITE(195129), t289169, uint32_t(1)); }); });
Value t0_118469 = get(k_118466, NM(174), SITE(195130));
(void)({ const Value t289176 = ({ const Value t289174 = ({ const Value t289172 = ({ const Value t289170 = k_118466; ({ const Value t289171[] = {TX(4244), Value(3.2), made(SHAPE(2964), {TX(1077), TX(4219), made(SHAPE(3002), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t289170, NM(1140), SITE(195131), t289171, uint32_t(3)); }); }); ({ const Value t289173[] = {add(x_118468, Value(0.25)), Value(1.2), made(SHAPE(185), {TX(1077), TX(4219)})}; invoke(t289172, NM(1136), SITE(195132), t289173, uint32_t(3)); }); }); ({ const Value t289175[] = {Value((num(get(P15_118465, NM(12), SITE(195133))) - 0.5)), Value(1.2)}; invoke(t289174, NM(1136), SITE(195134), t289175, uint32_t(2)); }); }); ({ const Value t289177[] = {Value(1.0)}; invoke(t289176, NM(101), SITE(195135), t289177, uint32_t(1)); }); });
(void)({ const Value t289184 = ({ const Value t289182 = ({ const Value t289180 = ({ const Value t289178 = h4_118467; ({ const Value t289179[] = {Value((num(t0_118469) - 0.4))}; invoke(t289178, NM(1151), SITE(195136), t289179, uint32_t(1)); }); }); ({ const Value t289181[] = {Value((-1.0))}; invoke(t289180, NM(169), SITE(195137), t289181, uint32_t(1)); }); }); ({ const Value t289183[] = {TX(1212), Value(3.8)}; invoke(t289182, NM(1140), SITE(195138), t289183, uint32_t(2)); }); }); invoke(t289184, NM(101), SITE(195139), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(k_118466, NM(174), SITE(195140)), listed({listed({Value((num(t0_118469) - 0.2)), TX(1402), TX(17263)}), listed({add(t0_118469, Value(2.0)), TX(3161), TX(17264)})}), Value(array()), Value(function(w21881, "at", 1, {h4_118467, k_118466}, 2))});
}
// ctx 184355
Value w22037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3024), {get(self, NM(142), SITE(196444)), get(self, NM(678), SITE(196445)), get(get(self, NM(296), SITE(196446)), NM(126), SITE(196447)), ({ const Value t290579 = get(get(self, NM(780), SITE(196448)), NM(1232), SITE(196449)); truthy(t290579) ? t290579 : Value(0.0); }), get(get(self, NM(296), SITE(196450)), NM(1128), SITE(196451))});
}
// play 184869
Value w22145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value next3_119185 = c[0]; Value id_119186 = c[1]; Value room9_119187 = c[2]; Value act5_119188 = c[3]; Value o_119189 = c[4]; 
return ({ const Value t291623 = global(NM(50), SITE(197496)); ({ const Value t291624[] = {Value(function(w22146, "", 0, {room9_119187, next3_119185, id_119186, act5_119188, o_119189, self}, 2)), made(SHAPE(3041), {Value(num(id_119186)), room9_119187, act5_119188, o_119189})}; invoke(t291623, NM(55), SITE(197497), t291624, uint32_t(2)); }); });
}
// look5 185131
Value w22193(const Call& c) { Globals& G = *now_; (void)c;     Value P15_119320 = c[0]; Value G23_119321 = c[1]; Value t291931 = c[2]; if (t291931.undef()) t291931 = Value(1.32); Value more8_119322 = t291931; 
Value a2_119323 = add(({ const Value t291932[] = {P15_119320}; call(G.spot5_6378, undefined, t291932, uint32_t(1)); }), more8_119322); double w_119324 = ((num(a2_119323) - num(get(G23_119321, NM(394), SITE(197770)))) + 0.35);
return listed({Value((num(add(get(G23_119321, NM(394), SITE(197771)), a2_119323)) / 2.0)), Value(1.15), ({ const Value t291933[] = {Value((({ Value t291934 = get(P15_119320, NM(526), SITE(197772)); (num(t291934) - num(get(P15_119320, NM(12), SITE(197773)))); }) / w_119324)), Value(1.0), Value(1.4)}; call(G.clamp56_6364, undefined, t291933, uint32_t(3)); })});
}
// function 186206
Value w22351(const Call& c) { Globals& G = *now_; (void)c;   const double H7_119851 = num(c.fn->held_()[0]);  Value p2_119872 = c[0]; 
(void)({ const Value t293181 = p2_119872; ({ const Value t293182[] = {Value((H7_119851 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17523), G.INK17_6420, Value(0.0), Value(0.02)}; invoke(t293181, NM(61), SITE(198538), t293182, uint32_t(8)); }); });
(void)({ const Value t293183 = p2_119872; ({ const Value t293184[] = {listed({listed({Value((H7_119851 + 1.05)), Value(1.5)}), listed({Value((H7_119851 + 1.05)), Value(2.22)})}), TX(17524), Value(0.045)}; invoke(t293183, NM(117), SITE(198539), t293184, uint32_t(3)); }); });
(void)({ const Value t293185 = p2_119872; ({ const Value t293186[] = {glue({TX(89), Value((H7_119851 + 0.46)), TX(17525), Value((H7_119851 + 0.47)), TX(17526), Value((H7_119851 + 0.68)), TX(17527), Value((H7_119851 + 0.89)), TX(17526), Value((H7_119851 + 0.9)), TX(17528)}), TX(17529), Value(0.0)}; invoke(t293185, NM(473), SITE(198540), t293186, uint32_t(3)); }); });
(void)({ const Value t293187 = p2_119872; ({ const Value t293188[] = {Value((H7_119851 + 0.68)), Value(1.89), Value(0.1), TX(17529), Value(0.0)}; invoke(t293187, NM(171), SITE(198541), t293188, uint32_t(5)); }); });
return undefined;
}
// put 186512
Value w22391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120005 = c[0]; 
(void)({ const Value t293607 = made(SHAPE(3068), {get(d_120005, NM(2282), SITE(198819)), get(d_120005, NM(1318), SITE(198820)), get(d_120005, NM(2190), SITE(198821)), get(d_120005, NM(3758), SITE(198822))}); set(self, NM(473), t293607, SITE(198823)); t293607; });
(void)({ const Value t293608 = get(d_120005, NM(2394), SITE(198824)); set(self, NM(2394), t293608, SITE(198825)); t293608; });
for (Walk t293609(get(d_120005, NM(2394), SITE(198826))); t293609.next();) { Value s2_120006 = t293609.now();
(void)({ Value t293612 = ({ Value t293610 = get(self, NM(4446), SITE(198829)); element(t293610, get(s2_120006, NM(80), SITE(198830))); }); ({ const Value t293611 = glue({TX(14161), get(s2_120006, NM(91), SITE(198827)), TX(17597), get(s2_120006, NM(167), SITE(198828)), TX(17598)}); set(t293612, NM(108), t293611, SITE(198831)); t293611; }); });
}
(void)({ const Value t293614 = ({ const Value t293613 = null; set(self, NM(1294), t293613, SITE(198832)); t293613; }); set(self, NM(220), t293614, SITE(198833)); t293614; });
(void)({ const Value t293615 = null; set(self, NM(1435), t293615, SITE(198834)); t293615; });
(void)({ const double t293616 = 0.0; set(self, NM(174), Value(t293616), SITE(198835)); t293616; });
(void)({ const Value t293617 = Value(object()); set(self, NM(4011), t293617, SITE(198836)); t293617; });
(void)({ const bool t293618 = false; set(self, NM(563), Value(t293618), SITE(198837)); t293618; });
(void)({ const Value t293619 = null; set(self, NM(4452), t293619, SITE(198838)); t293619; });
(void)({ const Value t293620 = made(SHAPE(3067), {TX(17590), null, Value(1.0)}); set(self, NM(446), t293620, SITE(198839)); t293620; });
(void)({ const Value t293621 = made(SHAPE(3066), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1464), t293621, SITE(198840)); t293621; });
(void)({ const Value t293622 = Value(object()); set(self, NM(4453), t293622, SITE(198841)); t293622; });
(void)({ const Value t293623 = null; set(self, NM(1146), t293623, SITE(198842)); t293623; });
(void)({ const bool t293624 = true; set(self, NM(1398), Value(t293624), SITE(198843)); t293624; });
(void)({ const Value t293625 = self; invoke(t293625, NM(2184), SITE(198844), nullptr, uint32_t(0)); });
return undefined;
}
// skip 186580
Value w22398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(198905))) || ({ Value t293682 = get(self, NM(174), SITE(198906)); less(t293682, ({ Value t293681 = G.END_6486; element(t293681, get(self, NM(220), SITE(198907))); }), 3); }))) {
return undefined;
}
(void)({ Value t293684; t293684 = ({ const Value t293685 = get(get(self, NM(3871), SITE(198908)), NM(1122), SITE(198909)); if (t293685.none()) goto L293683; invoke(t293685, NM(4424), SITE(198910), nullptr, uint32_t(0)); }); L293683: t293684; });
(void)({ const Value t293687 = ({ Value t293686 = G.END_6486; element(t293686, get(self, NM(220), SITE(198911))); }); set(self, NM(174), t293687, SITE(198912)); t293687; });
(void)({ const double t293688 = 99.0; set(self, NM(4040), Value(t293688), SITE(198913)); t293688; });
if ((equal(get(self, NM(220), SITE(198914)), TX(3346)) && !truthy(get(self, NM(563), SITE(198915))))) {
{
(void)({ const bool t293689 = true; set(self, NM(563), Value(t293689), SITE(198916)); t293689; });
(void)({ const double t293690 = (G.START5_6448 + 0.4); set(self, NM(4452), Value(t293690), SITE(198917)); t293690; });
(void)({ const double t293691 = 6.0; set(self, NM(2377), Value(t293691), SITE(198918)); t293691; });
}
}
(void)({ const bool t293692 = true; set(self, NM(1398), Value(t293692), SITE(198919)); t293692; });
(void)({ const Value t293693 = self; invoke(t293693, NM(2184), SITE(198920), nullptr, uint32_t(0)); });
return undefined;
}
// function 186987
Value w22429(const Call& c) { (void)c;   const Value q2_120187 = c.fn->held_()[0]; const Value c2_120190 = c.fn->held_()[1];  Value p2_120204 = c[0]; 
return ({ const Value t294370 = q2_120187; ({ const Value t294371[] = {p2_120204, c2_120190}; invoke(t294370, NM(779), SITE(199629), t294371, uint32_t(2)); }); });
}
// function 187305
Value w22480(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_120457 = c[0]; 
return ({ const Value t294856 = self; ({ const Value t294857[] = {p2_120457, Value(true)}; invoke(t294856, NM(717), SITE(199948), t294857, uint32_t(2)); }); });
}
// function 187317
Value w22485(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_120462 = num(c.fn->held_()[0]); const double h4_120463 = num(c.fn->held_()[1]); const Value u_120460 = c.fn->held_()[2];  Value p_120497 = c[0]; 
(void)({ const Value t294897 = p_120497; ({ const Value t294898[] = {TX(17708), Value((((-w_120462) / 2.0) + 0.012)), Value(((h4_120463 / 2.0) - 0.036)), Value(0.036), TX(17709), TX(13)}; invoke(t294897, NM(174), SITE(199972), t294898, uint32_t(6)); }); });
(void)({ const Value t294899 = p_120497; ({ const Value t294900[] = {listed({listed({Value((((-w_120462) / 2.0) + 0.012)), Value(((h4_120463 / 2.0) - 0.043))}), listed({Value(((w_120462 / 2.0) - 0.012)), Value(((h4_120463 / 2.0) - 0.043))})}), TX(17514), Value(0.003)}; invoke(t294899, NM(117), SITE(199973), t294900, uint32_t(3)); }); });
(void)({ const Value t294901 = p_120497; ({ const Value t294902[] = {TX(17710), Value((((-w_120462) / 2.0) + 0.012)), Value(((h4_120463 / 2.0) - 0.065)), Value(0.0168), TX(17711), TX(13), Value(600.0)}; invoke(t294901, NM(174), SITE(199974), t294902, uint32_t(7)); }); });
{ double i_120498 = 0.0;
for (; (i_120498 < 6.0); (i_120498 = (i_120498 + 1.0))) {
(void)({ const Value t294904 = p_120497; ({ const Value t294905[] = {listed({listed({Value((((-w_120462) / 2.0) + 0.012)), Value((((h4_120463 / 2.0) - 0.078) - (i_120498 * 0.0105)))}), listed({Value((((w_120462 / 2.0) - 0.014) - (0.03 * num(({ const Value t294906[] = {Value(3.0), Value(i_120498)}; call(G.hash_268, undefined, t294906, uint32_t(2)); }))))), Value((((h4_120463 / 2.0) - 0.078) - (i_120498 * 0.0105)))})}), TX(17712), Value(0.0024)}; invoke(t294904, NM(117), SITE(199975), t294905, uint32_t(3)); }); });
} }
(void)({ const Value t294907 = p_120497; ({ const Value t294908[] = {listed({listed({Value((((-w_120462) / 2.0) + 0.02)), Value((((-h4_120463) / 2.0) + 0.024))}), listed({Value(((w_120462 / 2.0) - 0.02)), Value((((-h4_120463) / 2.0) + 0.024))})}), TX(17711), Value(0.0016)}; invoke(t294907, NM(117), SITE(199976), t294908, uint32_t(3)); }); });
(void)({ const Value t294909 = p_120497; ({ const Value t294910[] = {listed({listed({Value((((-w_120462) / 2.0) + 0.01)), Value((((-h4_120463) / 2.0) + 0.024))}), listed({Value((((-w_120462) / 2.0) + 0.016)), Value((((-h4_120463) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t294909, NM(117), SITE(199977), t294910, uint32_t(3)); }); });
(void)({ const Value t294911 = p_120497; ({ const Value t294912[] = {listed({listed({Value((((-w_120462) / 2.0) + 0.016)), Value((((-h4_120463) / 2.0) + 0.024))}), listed({Value((((-w_120462) / 2.0) + 0.01)), Value((((-h4_120463) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t294911, NM(117), SITE(199978), t294912, uint32_t(3)); }); });
(void)({ const Value t294913 = p_120497; ({ const Value t294914[] = {Value(0.004), Value((((-h4_120463) / 2.0) + 0.03)), Value(function(w22486, "", 1, {u_120460, self}, 2))}; invoke(t294913, NM(638), SITE(199979), t294914, uint32_t(3)); }); });
return undefined;
}
// skip 187490
Value w22510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1141), SITE(200037)))) {
return Value(false);
}
(void)({ Value t294997; t294997 = ({ const Value t294998 = get(get(self, NM(3871), SITE(200038)), NM(1122), SITE(200039)); if (t294998.none()) goto L294996; invoke(t294998, NM(4424), SITE(200040), nullptr, uint32_t(0)); }); L294996: t294997; });
(void)({ const Value t294999 = get(get(self, NM(887), SITE(200041)), NM(101), SITE(200042)); set(self, NM(174), t294999, SITE(200043)); t294999; });
(void)({ const bool t295000 = true; set(self, NM(1398), Value(t295000), SITE(200044)); t295000; });
(void)({ const Value t295001 = self; invoke(t295001, NM(1973), SITE(200045), nullptr, uint32_t(0)); });
return Value(true);
}
// function 187781
Value w22554(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_120692 = num(c.fn->held_()[0]); const double W9_120691 = num(c.fn->held_()[1]); const double r4_120693 = num(c.fn->held_()[2]); const Value q2_120683 = c.fn->held_()[3]; const Value tip2_120690 = c.fn->held_()[4]; const Value arm3_120684 = c.fn->held_()[5];  Value p5_120699 = c[0]; 
(void)({ const Value t295468 = p5_120699; ({ const Value t295469[] = {Value(0.0), Value(H7_120692), Value(W9_120691), Value(r4_120693), TX(17781), G.INK19_6502, Value(0.002)}; invoke(t295468, NM(472), SITE(200403), t295469, uint32_t(7)); }); });
double n3_120700 = Jmin(20.0, std::ceil((num(get(q2_120683, NM(1538), SITE(200404))) / 250.0)));
if (less(tip2_120690, Value(0.5), 0)) {
{
(void)({ const Value t295470 = get(p5_120699, NM(7), SITE(200405)); invoke(t295470, NM(35), SITE(200406), nullptr, uint32_t(0)); });
(void)({ const Value t295471 = get(p5_120699, NM(7), SITE(200407)); invoke(t295471, NM(119), SITE(200408), nullptr, uint32_t(0)); });
(void)({ const Value t295472 = get(p5_120699, NM(7), SITE(200409)); ({ const Value t295473[] = {Value((-0.2)), Value((H7_120692 - 0.004)), Value(0.4), Value(0.4)}; invoke(t295472, NM(120), SITE(200410), t295473, uint32_t(4)); }); });
(void)({ const Value t295474 = get(p5_120699, NM(7), SITE(200411)); ({ const Value t295475[] = {Value(0.0), Value(H7_120692), Value((W9_120691 - 0.003)), Value((r4_120693 - 0.002)), Value(0.0), Value(0.0), G.TAU85_6501}; invoke(t295474, NM(324), SITE(200412), t295475, uint32_t(7)); }); });
(void)({ const Value t295476 = get(p5_120699, NM(7), SITE(200413)); invoke(t295476, NM(121), SITE(200414), nullptr, uint32_t(0)); });
{ Box* i_120702 = box(Value(0.0));
for (bool t295477 = false;; t295477 = true) { if (t295477) { i_120702 = box(i_120702->v); (i_120702->v = Value((num(i_120702->v) + 1.0)));
 } if (!less(i_120702->v, Value(n3_120700), 0)) break;
(void)({ const Value t295478 = p5_120699; ({ const Value t295479[] = {Value(((num(({ const Value t295480[] = {Value(11.0), i_120702->v}; call(G.hash_268, undefined, t295480, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t295482 = ((H7_120692 + 0.016) + (0.03 * num(({ const Value t295481[] = {Value(12.0), i_120702->v}; call(G.hash_268, undefined, t295481, uint32_t(2)); })))); (t295482 + (0.0016 * num(i_120702->v))); })), Value(function(w22555, "", 1, {Value(reinterpret_cast<uint64_t>(i_120702), 0), self}, 2)), Value(((num(({ const Value t295483[] = {Value(13.0), i_120702->v}; call(G.hash_268, undefined, t295483, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t295478, NM(638), SITE(200415), t295479, uint32_t(4)); }); });
} }
if (truthy(arm3_120684)) {
(void)({ const Value t295484 = self; ({ const Value t295485[] = {p5_120699, arm3_120684, Value((-G.TIN6_6511))}; invoke(t295484, NM(1576), SITE(200416), t295485, uint32_t(3)); }); });
}
(void)({ const Value t295486 = get(p5_120699, NM(7), SITE(200417)); invoke(t295486, NM(40), SITE(200418), nullptr, uint32_t(0)); });
}
}
Value g_120701 = ({ const Value t295487 = p5_120699; ({ const Value t295488[] = {Value((-W9_120691)), Value(0.0), Value(W9_120691), Value(0.0), listed({Value(0.0), TX(17782)}), listed({Value(0.28), TX(17783)}), listed({Value(0.5), TX(17784)}), listed({Value(1.0), TX(17785)})}; invoke(t295487, NM(127), SITE(200419), t295488, uint32_t(8)); }); });
(void)({ const Value t295489 = get(p5_120699, NM(7), SITE(200420)); invoke(t295489, NM(119), SITE(200421), nullptr, uint32_t(0)); });
(void)({ const Value t295490 = get(p5_120699, NM(7), SITE(200422)); ({ const Value t295491[] = {Value((-W9_120691)), Value(H7_120692)}; invoke(t295490, NM(326), SITE(200423), t295491, uint32_t(2)); }); });
(void)({ const Value t295492 = get(p5_120699, NM(7), SITE(200424)); ({ const Value t295493[] = {Value(0.0), Value(H7_120692), Value(W9_120691), Value(r4_120693), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t295492, NM(324), SITE(200425), t295493, uint32_t(8)); }); });
(void)({ const Value t295494 = get(p5_120699, NM(7), SITE(200426)); ({ const Value t295495[] = {Value(W9_120691), Value(0.008)}; invoke(t295494, NM(276), SITE(200427), t295495, uint32_t(2)); }); });
(void)({ const Value t295496 = get(p5_120699, NM(7), SITE(200428)); ({ const Value t295497[] = {Value(0.0), Value(0.008), Value(W9_120691), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t295496, NM(324), SITE(200429), t295497, uint32_t(8)); }); });
(void)({ const Value t295498 = get(p5_120699, NM(7), SITE(200430)); invoke(t295498, NM(277), SITE(200431), nullptr, uint32_t(0)); });
(void)({ const Value t295499 = g_120701; set(get(p5_120699, NM(7), SITE(200432)), NM(27), t295499, SITE(200433)); t295499; });
(void)({ const Value t295500 = get(p5_120699, NM(7), SITE(200434)); invoke(t295500, NM(204), SITE(200435), nullptr, uint32_t(0)); });
(void)({ const Value t295501 = p5_120699; ({ const Value t295502[] = {Value(1.0), Value(0.002)}; invoke(t295501, NM(190), SITE(200436), t295502, uint32_t(2)); }); });
for (Walk t295503(listed({Value(0.016), Value((H7_120692 - 0.02))})); t295503.next();) { Value y_120704 = t295503.now();
(void)({ const Value t295504 = p5_120699; ({ const Value t295505[] = {listed({listed({Value(((-W9_120691) + 0.002)), y_120704}), listed({Value(((-W9_120691) * 0.5)), Value((num(y_120704) - 0.008))}), listed({Value(0.0), Value((num(y_120704) - 0.011))}), listed({Value((W9_120691 * 0.5)), Value((num(y_120704) - 0.008))}), listed({Value((W9_120691 - 0.002)), y_120704})}), TX(4162), Value(0.0032)}; invoke(t295504, NM(117), SITE(200437), t295505, uint32_t(3)); }); });
}
(void)({ const Value t295506 = p5_120699; ({ const Value t295507[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(4308), G.INK19_6502, Value(0.0013)}; invoke(t295506, NM(124), SITE(200438), t295507, uint32_t(4)); }); });
(void)({ const Value t295508[] = {p5_120699, TX(4396), Value((-0.05)), Value(0.048), Value(0.0162), TX(17698), Value(0.0024)}; call(G.hand3_6497, undefined, t295508, uint32_t(7)); });
(void)({ const Value t295509 = get(p5_120699, NM(7), SITE(200439)); invoke(t295509, NM(119), SITE(200440), nullptr, uint32_t(0)); });
(void)({ const Value t295510 = get(p5_120699, NM(7), SITE(200441)); ({ const Value t295511[] = {Value(0.0), Value(H7_120692), Value(W9_120691), Value(r4_120693), Value(0.0), Value(M_PI), G.TAU85_6501, Value(false)}; invoke(t295510, NM(324), SITE(200442), t295511, uint32_t(8)); }); });
(void)({ const Value t295512 = TX(17786); set(get(p5_120699, NM(7), SITE(200443)), NM(289), t295512, SITE(200444)); t295512; });
(void)({ const double t295513 = 0.003; set(get(p5_120699, NM(7), SITE(200445)), NM(290), Value(t295513), SITE(200446)); t295513; });
(void)({ const Value t295514 = get(p5_120699, NM(7), SITE(200447)); invoke(t295514, NM(291), SITE(200448), nullptr, uint32_t(0)); });
if (less(tip2_120690, Value(0.5), 3)) {
{
(void)({ const Value t295515 = p5_120699; ({ const Value t295516[] = {Value(0.0), Value(H7_120692), Value(W9_120691), Value(r4_120693), TX(17787), G.INK19_6502, Value(0.002)}; invoke(t295515, NM(472), SITE(200449), t295516, uint32_t(7)); }); });
(void)({ const Value t295517 = p5_120699; ({ const Value t295518[] = {Value(0.0), Value(H7_120692), Value((W9_120691 * 0.99)), Value(0.0), Value(0.0), G.INK19_6502, Value(0.001)}; invoke(t295517, NM(275), SITE(200450), t295518, uint32_t(7)); }); });
}
}
return undefined;
}
// doomshed 189360
Value w22787(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121501 = c[0]; 
bool T6_121502 = equal(get(q2_121501, NM(2161), SITE(201367)), TX(769)); const Value t297555 = listOf(({ const Value t297554 = ({ Value t297553 = made(SHAPE(3120), {listed({G.star_7603, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7605, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t297553, get(q2_121501, NM(2161), SITE(201368))); }); truthy(t297554) ? t297554 : listed({G.v10_8389, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_121503 = element(t297555, 0.0); Value y02_121504 = element(t297555, 1.0); Value big4_121505 = element(t297555, 2.0); Value bw_121506 = element(t297555, 3.0); Value bh_121507 = element(t297555, 4.0); double foot8_121508 = (equal(get(q2_121501, NM(2161), SITE(201369)), TX(2748)) ? 0.02 : 0.13);
return made(SHAPE(3121), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_121502 ? listed({listed({Value(0.6), TX(12013), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4710), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4710), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(926), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(926), Value((-5.0)), Value(0.6)})})), Value(function(w22788, "back", 3, {Value(T6_121502)}, 2)), Value(function(w22789, "live", 2, {q2_121501, Value(T6_121502), y02_121504, draw5_121503, big4_121505, Value(foot8_121508), bw_121506, bh_121507}, 2)), Value(function(w22795, "over", 1, {}, 2))});
}
// trees2 189921
Value w22844(const Call& c) { Globals& G = *now_; (void)c;     Value p_121688 = c[0]; Value w_121689 = c[1]; Value y_121690 = c[2]; Value t297965 = c[3]; if (t297965.undef()) t297965 = TX(18106); Value c2_121691 = t297965; Value t297966 = c[4]; if (t297966.undef()) t297966 = Value(16.0); Value n3_121692 = t297966; 
{ double i_121693 = 0.0;
for (; less(Value(i_121693), n3_121692, 0); (i_121693 = (i_121693 + 1.0))) {
{
double r4_121694 = (0.22 + (0.2 * num(({ const Value t297968[] = {Value(5.0), Value(i_121693)}; call(G.hash_268, undefined, t297968, uint32_t(2)); }))));
(void)({ const Value t297969 = p_121688; ({ const Value t297970[] = {Value(((({ double t297972 = (i_121693 + 0.5); (t297972 + (0.4 * (num(({ const Value t297971[] = {Value(6.0), Value(i_121693)}; call(G.hash_268, undefined, t297971, uint32_t(2)); })) - 0.5))); }) / num(n3_121692)) * num(w_121689))), add(y_121690, Value((r4_121694 * 0.7))), Value(r4_121694), c2_121691, Value(0.0)}; invoke(t297969, NM(171), SITE(201633), t297970, uint32_t(5)); }); });
}
} }
(void)({ const Value t297973 = p_121688; ({ const Value t297974[] = {Value((-0.1)), Value((num(y_121690) - 0.2)), add(w_121689, Value(0.2)), Value(0.32), c2_121691, Value(0.0)}; invoke(t297973, NM(61), SITE(201634), t297974, uint32_t(6)); }); });
return undefined;
}
// function 190126
Value w22883(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121865 = c[0]; 
return ({ const Value t298345[] = {p2_121865}; call(G.drum_2466, undefined, t298345, uint32_t(1)); });
}
// back 190175
Value w22891(const Call& c) { Globals& G = *now_; (void)c;     Value p_121881 = c[0]; Value w_121882 = c[1]; Value h4_121883 = c[2]; Value q2_121884 = c[3]; 
(void)({ const Value t298390[] = {p_121881, Value((-0.1)), add(w_121882, Value(0.2)), add(h4_121883, Value(0.2)), TX(18170)}; call(G.block7_6571, undefined, t298390, uint32_t(5)); });
for (Walk t298391(listed({Value(1.2), Value(3.4), Value(5.6)})); t298391.next();) { Value a2_121885 = t298391.now();
(void)({ const Value t298392 = p_121881; ({ const Value t298393[] = {a2_121885, Value(2.5), Value(1.2), Value(0.8), TX(18171), G.INK22_6604, Value(0.02)}; invoke(t298392, NM(61), SITE(201832), t298393, uint32_t(7)); }); });
}
(void)({ const Value t298394 = p_121881; ({ const Value t298395[] = {Value((-0.1)), Value((-2.0)), add(w_121882, Value(0.2)), Value(2.72), ({ const Value t298396 = p_121881; ({ const Value t298397[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18172)}), listed({Value(1.0), TX(18173)})}; invoke(t298396, NM(127), SITE(201833), t298397, uint32_t(6)); }); }), Value(0.0)}; invoke(t298394, NM(61), SITE(201834), t298395, uint32_t(6)); }); });
for (Walk t298398(G.UNDERSHEETS_6637); t298398.next();) { const Value t298399 = listOf(t298398.now()); Value i_121886 = element(t298399, 0.0); Value a2_121887 = element(t298399, 1.0); Value y_121888 = element(t298399, 2.0); Value s2_121889 = element(t298399, 3.0); Value al_121890 = element(t298399, 4.0);
(void)({ const Value t298400 = p_121881; ({ const Value t298401[] = {al_121890, Value(function(w22892, "", 0, {p_121881, a2_121887, y_121888, q2_121884, i_121886, s2_121889}, 2))}; invoke(t298400, NM(1200), SITE(201835), t298401, uint32_t(2)); }); });
}
(void)({ const Value t298402 = p_121881; ({ const Value t298403[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17834)}; invoke(t298402, NM(61), SITE(201836), t298403, uint32_t(5)); }); });
{ double i_121892 = 0.0;
for (; (i_121892 < 6.0); (i_121892 = (i_121892 + 1.0))) {
(void)({ const Value t298405 = p_121881; ({ const Value t298406[] = {Value((6.6 + (i_121892 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4833), Value(0.0)}; invoke(t298405, NM(61), SITE(201837), t298406, uint32_t(6)); }); });
} }
return undefined;
}
// railbroke 190751
Value w22994(const Call& c) { (void)c;      
return f6791(0.0);
}
// function 190805
Value w23001(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122139 = c.fn->held_()[0]; const Value go4_122141 = c.fn->held_()[1];  Value x_122143 = c[0]; Value k_122144 = c[1]; 
return ({ double t299270 = (num(k_122144) * 0.92); f1081(x_122143, TX(1562), Value(0.0), Value(0.0), Value(t299270), ({ Obj* t299268 = object(5); t299268->put(NM(507), t_122139); t299268->put(NM(370), Value((-1.0))); t299268->put(NM(168), Value(function(w23002, "tint", 1, {}, 2))); t299268->put(NM(80), Value(5.0)); copyInto(t299268, ((less(go4_122141, Value(0.0), 1) && less(go4_122141, Value(9.0), 0)) ? made(SHAPE(2675), {Value((num(go4_122141) * 2.6))}) : made(SHAPE(3165), {Value((0.4 * num(({ const Value t299269[] = {t_122139, Value(2.0), Value(3.0)}; call(G.st5_6506, undefined, t299269, uint32_t(3)); }))))}))); Value{t299268}; })); });
}
// over 191055
Value w23041(const Call& c) { Globals& G = *now_; (void)c;     Value p_122242 = c[0]; Value t_122243 = c[1]; 
(void)({ const Value t299599 = p_122242; ({ const Value t299600[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t299599, NM(470), SITE(202360), t299600, uint32_t(5)); }); });
(void)({ const Value t299601 = p_122242; ({ const Value t299602[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t299603[] = {Value((num(t_122243) * 2.0))}; call(G.sin12_6607, undefined, t299603, uint32_t(1)); })))))}; invoke(t299601, NM(470), SITE(202361), t299602, uint32_t(5)); }); });
return undefined;
}
// back 191066
Value w23043(const Call& c) { Globals& G = *now_; (void)c;     Value p_122245 = c[0]; Value w_122246 = c[1]; Value h4_122247 = c[2]; 
(void)({ const Value t299604[] = {p_122245, w_122246, h4_122247, listed({TX(18137), TX(18138)}), made(SHAPE(1422), {TX(18139)})}; call(G.room7_6633, undefined, t299604, uint32_t(5)); });
(void)({ const Value t299605[] = {p_122245, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18386), TX(18387)}; call(G.window_2_6631, undefined, t299605, uint32_t(7)); });
(void)({ const Value t299606 = p_122245; ({ const Value t299607[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t299608 = p_122245; ({ const Value t299609[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t299608, NM(127), SITE(202362), t299609, uint32_t(7)); }); }), G.INK22_6604, Value(0.05)}; invoke(t299606, NM(61), SITE(202363), t299607, uint32_t(7)); }); });
(void)({ const Value t299610 = p_122245; ({ const Value t299611[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4421), Value(0.0)}; invoke(t299610, NM(61), SITE(202364), t299611, uint32_t(6)); }); });
(void)({ const Value t299612 = p_122245; ({ const Value t299613[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6604, Value(0.003), Value(0.006)}; invoke(t299612, NM(61), SITE(202365), t299613, uint32_t(8)); }); });
return undefined;
}
// function 191546
Value w23136(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122548 = c[0]; 
return ({ const Value t300336 = p2_122548; ({ const Value t300337[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18510), G.INK22_6604, Value(0.0), Value(0.004)}; invoke(t300336, NM(61), SITE(202704), t300337, uint32_t(8)); }); });
}
// tick 191835
Value w23196(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122739 = c[0]; 
return ({ const Value t300782[] = {Value(0.56), Value(0.0), Value(function(w23197, "", 3, {}, 2)), made(SHAPE(3184), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1142), Value((-6.0)), Value(0.5)})}), Value(function(w23199, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300782, uint32_t(4)); });
}
// laughnear 191914
Value w23215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122790 = c[0]; 
return ({ const Value t300894[] = {Value(1.7), Value(0.0), Value(function(w23216, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w23217, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300894, uint32_t(4)); });
}
// over 191984
Value w23231(const Call& c) { Globals& G = *now_; (void)c;     Value p_122840 = c[0]; Value t_122841 = c[1]; Value q3_122842 = c[2]; 
for (Walk t301002(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t301002.next();) { const Value t301003 = listOf(t301002.now()); Value a2_122843 = element(t301003, 0.0); Value b_122844 = element(t301003, 1.0);
(void)({ const Value t301004 = p_122840; ({ const Value t301005[] = {a2_122843, Value((num(get(q3_122842, NM(552), SITE(203026))) * num(b_122844))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t301006[] = {Value((num(t_122841) * 13.0))}; call(G.sin12_6607, undefined, t301006, uint32_t(1)); })))))}; invoke(t301004, NM(470), SITE(203027), t301005, uint32_t(5)); }); });
}
return undefined;
}
// back 192675
Value w23351(const Call& c) { Globals& G = *now_; (void)c;     Value p_123229 = c[0]; Value w_123230 = c[1]; Value h4_123231 = c[2]; Value o_123232 = c[3]; 
for (Walk t302122(listed({listed({Value((num(w_123230) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_123230) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_123230) * 0.88)), Value(2.7), Value(2.1)})})); t302122.next();) { const Value t302123 = listOf(t302122.now()); Value a2_123233 = element(t302123, 0.0); Value t_123234 = element(t302123, 1.0); Value r4_123235 = element(t302123, 2.0);
{
(void)({ const Value t302124 = p_123229; ({ const Value t302125[] = {listed({listed({Value((num(a2_123233) - num(r4_123235))), Value(0.6)}), listed({Value((num(a2_123233) - (num(r4_123235) * 0.42))), Value((num(t_123234) * 0.62))}), listed({Value((num(a2_123233) - (num(r4_123235) * 0.2))), Value((num(t_123234) * 0.7))}), listed({a2_123233, t_123234}), listed({add(a2_123233, Value((num(r4_123235) * 0.24))), Value((num(t_123234) * 0.66))}), listed({add(a2_123233, Value((num(r4_123235) * 0.5))), Value((num(t_123234) * 0.55))}), listed({add(a2_123233, r4_123235), Value(0.6)})}), TX(18751), Value(0.0)}; invoke(t302124, NM(124), SITE(204078), t302125, uint32_t(3)); }); });
(void)({ const Value t302126 = p_123229; ({ const Value t302127[] = {listed({listed({a2_123233, t_123234}), listed({add(a2_123233, Value((num(r4_123235) * 0.24))), Value((num(t_123234) * 0.66))}), listed({add(a2_123233, Value((num(r4_123235) * 0.5))), Value((num(t_123234) * 0.55))}), listed({add(a2_123233, r4_123235), Value(0.6)}), listed({add(a2_123233, Value((0.1 * num(r4_123235)))), Value(0.6)})}), TX(18752), Value(0.0)}; invoke(t302126, NM(124), SITE(204079), t302127, uint32_t(3)); }); });
(void)({ const Value t302128 = p_123229; ({ const Value t302129[] = {listed({listed({Value((num(a2_123233) - (num(r4_123235) * 0.2))), Value((num(t_123234) * 0.7))}), listed({a2_123233, t_123234}), listed({add(a2_123233, Value((num(r4_123235) * 0.24))), Value((num(t_123234) * 0.66))}), listed({add(a2_123233, Value((num(r4_123235) * 0.1))), Value((num(t_123234) * 0.72))}), listed({add(a2_123233, Value(0.02)), Value((num(t_123234) * 0.66))}), listed({Value((num(a2_123233) - (num(r4_123235) * 0.1))), Value((num(t_123234) * 0.76))})}), TX(6040), Value(0.0)}; invoke(t302128, NM(124), SITE(204080), t302129, uint32_t(3)); }); });
}
}
(void)({ const Value t302130[] = {p_123229, w_123230, Value(0.5), Value(0.7), (equal(get(o_123232, NM(1468), SITE(204081)), Value(3.0)) ? TX(18753) : TX(18754)), Value(14.0), Value(9.0)}; call(G.ridge8_6717, undefined, t302130, uint32_t(7)); });
{ double i_123236 = 0.0;
for (; (i_123236 < 9.0); (i_123236 = (i_123236 + 1.0))) {
(void)({ const Value t302132[] = {p_123229, Value(({ double t302133 = (num(w_123230) * 0.46); (t302133 + (i_123236 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t302134[] = {Value(15.0), Value(i_123236)}; call(G.hash_268, undefined, t302134, uint32_t(2)); }))))), TX(18755)}; call(G.spruce_6721, undefined, t302132, uint32_t(5)); });
} }
(void)({ const Value t302135[] = {p_123229, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3235), {TX(18756)})}; call(G.steeple_6724, undefined, t302135, uint32_t(5)); });
(void)({ const Value t302136 = p_123229; ({ const Value t302137[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16975), TX(18738), Value(0.01)}; invoke(t302136, NM(61), SITE(204082), t302137, uint32_t(7)); }); });
(void)({ const Value t302138 = p_123229; ({ const Value t302139[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18756), TX(18740), Value(0.01)}; invoke(t302138, NM(124), SITE(204083), t302139, uint32_t(4)); }); });
return undefined;
}
// function 192721
Value w23357(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123258 = c.fn->held_()[0];  Value p2_123259 = c[0]; 
(void)({ const Value t302197 = p2_123259; ({ const Value t302198[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18778), TX(18779), Value(0.014)}; invoke(t302197, NM(124), SITE(204108), t302198, uint32_t(4)); }); });
(void)({ const Value t302199 = p2_123259; ({ const Value t302200[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4997), Value(0.0)}; invoke(t302199, NM(124), SITE(204109), t302200, uint32_t(3)); }); });
(void)({ const Value t302201 = p2_123259; ({ const Value t302202[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18780), TX(18779), Value(0.012)}; invoke(t302201, NM(61), SITE(204110), t302202, uint32_t(7)); }); });
{ double i_123260 = 0.0;
for (; (i_123260 < 6.0); (i_123260 = (i_123260 + 1.0))) {
(void)({ const Value t302204 = p2_123259; ({ const Value t302205[] = {Value(((-0.8) + (i_123260 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18120), Value(0.0)}; invoke(t302204, NM(61), SITE(204111), t302205, uint32_t(6)); }); });
} }
(void)({ const Value t302206 = p2_123259; ({ const Value t302207[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18778), TX(18779), Value(0.012)}; invoke(t302206, NM(61), SITE(204112), t302207, uint32_t(7)); }); });
(void)({ const Value t302208 = p2_123259; ({ const Value t302209[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18120), Value(0.0)}; invoke(t302208, NM(61), SITE(204113), t302209, uint32_t(6)); }); });
(void)({ const Value t302210 = p2_123259; ({ const Value t302211[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18781), TX(18779), Value(0.012)}; invoke(t302210, NM(61), SITE(204114), t302211, uint32_t(7)); }); });
(void)({ const Value t302212 = p2_123259; ({ const Value t302213[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1842), Value(0.02)}; invoke(t302212, NM(117), SITE(204115), t302213, uint32_t(3)); }); });
(void)({ const Value t302214 = p2_123259; ({ const Value t302215[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t302216[] = {Value((num(t_123258) * 4.0))}; call(G.sin13_6690, undefined, t302216, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18765), Value(0.0)}; invoke(t302214, NM(124), SITE(204116), t302215, uint32_t(3)); }); });
return undefined;
}
// nevada 192782
Value w23363(const Call& c) { Globals& G = *now_; (void)c;     Value p_123291 = c[0]; 
(void)({ const Value t302288 = p_123291; ({ const Value t302289[] = {Value((-0.13)), Value(0.0), Value(0.26), Value(0.34), TX(18765), G.INK23_6687, Value(0.008), Value(0.03)}; invoke(t302288, NM(61), SITE(204140), t302289, uint32_t(8)); }); });
(void)({ const Value t302290 = p_123291; ({ const Value t302291[] = {Value((-0.05)), Value(0.34), Value(0.16), Value(0.05), TX(4133), G.INK23_6687, Value(0.006)}; invoke(t302290, NM(61), SITE(204141), t302291, uint32_t(7)); }); });
(void)({ const Value t302292 = p_123291; ({ const Value t302293[] = {listed({listed({Value((-0.08)), Value(0.05)}), listed({Value(0.08), Value(0.27)})}), TX(4133), Value(0.016)}; invoke(t302292, NM(117), SITE(204142), t302293, uint32_t(3)); }); });
(void)({ const Value t302294 = p_123291; ({ const Value t302295[] = {listed({listed({Value((-0.08)), Value(0.27)}), listed({Value(0.08), Value(0.05)})}), TX(4133), Value(0.016)}; invoke(t302294, NM(117), SITE(204143), t302295, uint32_t(3)); }); });
return undefined;
}
// box 193817
Value w23566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123758 = c[0]; Value t303786 = c[1]; if (t303786.undef()) t303786 = get(g_123758, NM(2183), SITE(205406)); Value rows6_123759 = t303786; 
if (equal(get(g_123758, NM(83), SITE(205407)), TX(3224))) {
return ({ const Value t303787 = self; ({ const Value t303788[] = {g_123758}; invoke(t303787, NM(1687), SITE(205408), t303788, uint32_t(1)); }); });
}
return glue({TX(18940), (truthy(get(g_123758, NM(1459), SITE(205409))) ? TX(18941) : TX(2)), TX(5098), (truthy(get(g_123758, NM(107), SITE(205411))) ? glue({TX(18942), ({ const Value t303789[] = {get(g_123758, NM(107), SITE(205410))}; call(G.h3_6751, undefined, t303789, uint32_t(1)); }), TX(18943)}) : TX(2)), (truthy(get(g_123758, NM(39), SITE(205413))) ? glue({TX(2862), ({ const Value t303790[] = {get(g_123758, NM(39), SITE(205412))}; call(G.h3_6751, undefined, t303790, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t303793 = ({ const Value t303791 = rows6_123759; ({ const Value t303792[] = {Value(function(w23567, "", 1, {self}, 2))}; invoke(t303791, NM(16), SITE(205414), t303792, uint32_t(1)); }); }); ({ const Value t303794[] = {TX(2)}; invoke(t303793, NM(17), SITE(205415), t303794, uint32_t(1)); }); }), TX(2849)});
}
// function 193892
Value w23604(const Call& c) { (void)c;   Box* main_123830 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_123841 = c[0]; 
return Value(!equal(c2_123841, main_123830->v));
}
// set 194081
Value w23690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_124023 = c[0]; 
(void)({ const Value t304702 = get(self, NM(296), SITE(206315)); ({ const Value t304703[] = {o_124023}; invoke(t304702, NM(76), SITE(206316), t304703, uint32_t(1)); }); });
return undefined;
}
// function 194861
Value w23765(const Call& c) { Globals& G = *now_; (void)c;     Value e_124141 = c[0]; 
if (!truthy(call(G.ended_6840, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_124142 = !truthy(get(({ const Value t305233[] = {TX(5066)}; call(G.__6765, undefined, t305233, uint32_t(1)); }), NM(1167), SITE(206809)));
if (truthy(({ const bool t305236 = up6_124142; !t305236 ? Value(t305236) : ({ const Value t305234 = get(e_124141, NM(3890), SITE(206810)); ({ const Value t305235[] = {TX(19228)}; invoke(t305234, NM(2614), SITE(206811), t305235, uint32_t(1)); }); }); }))) {
{
(void)f6844(false, undefined);
(void)(G.swallow_6842 = ({ const Value t305237 = global(NM(218), SITE(206812)); invoke(t305237, NM(219), SITE(206813), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t305238 = get(e_124141, NM(3890), SITE(206814)); ({ const Value t305239[] = {TX(19229)}; invoke(t305238, NM(2614), SITE(206815), t305239, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_124143 = ({ const Value t305240 = get(e_124141, NM(3890), SITE(206816)); ({ const Value t305241[] = {TX(19230)}; invoke(t305240, NM(2614), SITE(206817), t305241, uint32_t(1)); }); });
if (truthy(({ const Value t305244 = pedal2_124143; !truthy(t305244) ? t305244 : Value((!up6_124142 || (({ Value t305243 = ({ const Value t305242 = global(NM(218), SITE(206818)); invoke(t305242, NM(219), SITE(206819), nullptr, uint32_t(0)); }); (num(t305243) - num(G.cardAt_6838)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6844(!up6_124142, Value(true));
(void)({ const Value t305245 = e_124141; invoke(t305245, NM(2574), SITE(206820), nullptr, uint32_t(0)); });
if (truthy(pedal2_124143)) {
(void)({ const Value t305246 = e_124141; invoke(t305246, NM(3912), SITE(206821), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6841 = ({ const Value t305247 = global(NM(218), SITE(206822)); invoke(t305247, NM(219), SITE(206823), nullptr, uint32_t(0)); }));
}
return undefined;
}
// by3 195085
bool f23782(double over25_124177, Value room9_124178, double m3_124174) { 
return (over25_124177 > Jmin(m3_124174, (num(room9_124178) / 2.0)));
}
// horn2 195404
Value w23821(const Call& c) { Globals& G = *now_; (void)c;     Value v_124219 = c[0]; 
if (equal(v_124219, G.honking_6915)) {
return undefined;
}
Value none2_124220 = ({ const Value t305616 = v_124219; !truthy(t305616) ? t305616 : ({ Value t305612; t305612 = ({ const Value t305614 = ({ const Value t305613 = G.hornBook_6917; if (t305613.none()) goto L305611; get(t305613, NM(1516), SITE(207208)); }); if (t305614.none()) goto L305611; element(t305614, ({ const Value t305615[] = {get(G.S43_6792, NM(532), SITE(207209))}; call(G.bodyOf_127, undefined, t305615, uint32_t(1)); })); }); L305611: t305612; }); });
if (truthy(({ Value t305618; t305618 = ({ const Value t305619 = none2_124220; if (t305619.none()) goto L305617; get(t305619, NM(39), SITE(207210)); }); L305617: t305618; }))) {
(void)({ const Value t305620[] = {get(none2_124220, NM(39), SITE(207211)), TX(2), Value(2200.0)}; call(G.say4_8494, undefined, t305620, uint32_t(3)); });
}
(void)(G.honking_6915 = v_124219);
(void)({ const Value t305621 = G.host4_6773; ({ const Value t305622[] = {TX(3010), made(SHAPE(1211), {Value(75.0), Value(num(v_124219))})}; invoke(t305621, NM(2539), SITE(207212), t305622, uint32_t(2)); }); });
(void)({ Value t305624; t305624 = ({ const Value t305625 = G.tour_7109; if (t305625.none()) goto L305623; const Value t305626 = get(t305625, NM(1023), SITE(207213)); if (t305626.none()) goto L305623; ({ const Value t305627[] = {v_124219}; call(t305626, t305625, t305627, uint32_t(1)); }); }); L305623: t305624; });
return undefined;
}
// atLine 195720
Value w23893(const Call& c) { Globals& G = *now_; (void)c;     Value e_124271 = c[0]; 
Value r4_124272 = (((equal(get(G.S43_6792, NM(545), SITE(207484)), TX(3063)) || equal(get(G.S43_6792, NM(545), SITE(207485)), TX(52))) && !truthy(({ const Value t305937 = e_124271; ({ const Value t305938[] = {TX(19260)}; invoke(t305937, NM(2614), SITE(207486), t305938, uint32_t(1)); }); }))) ? ({ const Value t305936 = ({ const Value t305935[] = {TX(5058)}; call(G.__6765, undefined, t305935, uint32_t(1)); }); invoke(t305936, NM(11), SITE(207483), nullptr, uint32_t(0)); }) : null);
(void)({ Value t305942 = get(e_124271, NM(22), SITE(207490)); ({ const Value t305941 = ({ const Value t305939 = get(get(e_124271, NM(22), SITE(207487)), NM(4515), SITE(207488)); ({ const Value t305940[] = {regex(TX(19261), "g"), TX(2)}; invoke(t305939, NM(1662), SITE(207489), t305940, uint32_t(2)); }); }); set(t305942, NM(4515), t305941, SITE(207491)); t305941; }); });
if (truthy(({ Value t305944; t305944 = ({ const Value t305945 = r4_124272; if (t305945.none()) goto L305943; get(t305945, NM(29), SITE(207492)); }); L305943: t305944; }))) {
{
(void)({ Value t305948 = get(e_124271, NM(22), SITE(207495)); ({ const Value t305947 = add(Value(Jround(num(({ Value t305946 = get(r4_124272, NM(12), SITE(207493)); add(t305946, Value((num(get(r4_124272, NM(29), SITE(207494))) / 2.0))); })))), TX(8)); set(t305948, NM(12), t305947, SITE(207496)); t305947; }); });
(void)({ const Value t305949 = TX(307); set(get(e_124271, NM(22), SITE(207497)), NM(13), t305949, SITE(207498)); t305949; });
(void)({ Value t305952 = get(e_124271, NM(22), SITE(207501)); ({ const Value t305951 = add(Value(Jround((({ Value t305950 = global(NM(10), SITE(207499)); (num(t305950) - num(get(r4_124272, NM(2096), SITE(207500)))); }) + 1.0))), TX(8)); set(t305952, NM(2096), t305951, SITE(207502)); t305951; }); });
}
}
return undefined;
}
// function 196197
Value w23980(const Call& c) { Globals& G = *now_; (void)c;     Value k_124414 = c[0]; 
return Value((!truthy(({ const Value t306450 = listed({TX(5130), TX(178), TX(968), TX(15435)}); ({ const Value t306451[] = {k_124414}; invoke(t306450, NM(443), SITE(207953), t306451, uint32_t(1)); }); })) && !(equal(k_124414, TX(307)) && !equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 196604
Value w24087(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7093 = Value(0.0));
if (equal(G.sheet9_7017, TX(4720))) {
(void)f6869(G.sheet9_7017, Value(true));
}
return undefined;
}
// tour 197018
Value w24129(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7109;
}
// newDriver 197033
Value w24154(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6829();
(void)({ const Value t307466 = G.drivers_5160; ({ const Value t307467[] = {TX(2)}; invoke(t307466, NM(307), SITE(208828), t307467, uint32_t(1)); }); });
(void)({ const Value t307468 = G.store4_5158; ({ const Value t307469[] = {TX(19737), Value(1.0)}; invoke(t307468, NM(76), SITE(208829), t307469, uint32_t(2)); }); });
(void)({ const Value t307470 = global(NM(2815), SITE(208830)); invoke(t307470, NM(4504), SITE(208831), nullptr, uint32_t(0)); });
return undefined;
}
// mine6 197185
Value w24174(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6875, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w16, "leafwork.js:27 function"},
{(const void*)w24, "leafwork.js:31 function"},
{(const void*)w31, "leafwork.js:53 function"},
{(const void*)w155, "carlines.js:78 function"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)f210, "bones.js:86 D11"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)f419, "germanykit.js:6 art"}, {(const void*)w419, "germanykit.js:6 art"},
{(const void*)f521, "germanydom.js:38 r4"},
{(const void*)f744, "road.js:192 laneEnds"}, {(const void*)w744, "road.js:192 laneEnds"},
{(const void*)w781, "road.js:240 orbit"},
{(const void*)f815, "groves.js:34 at19"},
{(const void*)w994, "figure.js:206 bottle"},
{(const void*)f1091, "fauna.js:159 at19"},
{(const void*)f1128, "fauna.js:287 wing4"},
{(const void*)f1181, "roadyard.js:36 hits"},
{(const void*)w1402, "stationlocal.js:81 function"},
{(const void*)w1561, "stationwild.js:19 function"},
{(const void*)g1718, "stationrest.js:56 function"}, {(const void*)w1718, "stationrest.js:56 function"},
{(const void*)g1780, "stationmoonrest.js:25 function"}, {(const void*)w1780, "stationmoonrest.js:25 function"},
{(const void*)g1787, "stationmoonrest.js:31 function"}, {(const void*)w1787, "stationmoonrest.js:31 function"},
{(const void*)f1966, "roadposts.js:5 drawPost"},
{(const void*)f2003, "clouds.js:223 level2"},
{(const void*)w2067, "shopwrecks.js:42 function"},
{(const void*)f2244, "light.js:107 up6"},
{(const void*)f2248, "light.js:115 q3"},
{(const void*)f2252, "light.js:125 mul3"},
{(const void*)f2278, "roadview.js:172 h4"},
{(const void*)f2287, "roadview.js:262 r4"},
{(const void*)f2349, "roadview.js:452 bushes"},
{(const void*)f2400, "roadview.js:534 trees4"}, {(const void*)w2400, "roadview.js:534 trees4"},
{(const void*)f2496, "roadview.js:733 tall2"},
{(const void*)f2544, "roadview.js:814 slew"},
{(const void*)w2553, "roadview.js:829 function"},
{(const void*)f2597, "roadview.js:202 onGround"}, {(const void*)w2597, "roadview.js:202 onGround"},
{(const void*)w2764, "alpsland.js:76 lit"},
{(const void*)w2777, "tow.js:10 function"},
{(const void*)f2844, "nevadaland.js:39 strata"},
{(const void*)f2867, "nevadaland.js:68 pinewood"},
{(const void*)w2922, "nevadaland.js:173 function"},
{(const void*)w3088, "africamarket.js:68 function"},
{(const void*)f3168, "asiaview.js:437 r4"}, {(const void*)w3168, "asiaview.js:437 r4"},
{(const void*)f3431, "moontown.js:149 flyers"},
{(const void*)w3490, "mooncity.js:107 function"},
{(const void*)f3817, "japantokyo.js:47 seen4"},
{(const void*)f3902, "japantokyo.js:193 r4"},
{(const void*)f3972, "japansights.js:44 tunnelmouth"}, {(const void*)w3972, "japansights.js:44 tunnelmouth"},
{(const void*)w3993, "japansights.js:83 function"},
{(const void*)w4133, "earth.js:47 function"},
{(const void*)f4208, "earth.js:114 face5"},
{(const void*)w4506, "mend.js:18 function"},
{(const void*)w4623, "form3.js:113 function"},
{(const void*)f4662, "form3.js:119 z"}, {(const void*)w4662, "form3.js:119 z"},
{(const void*)f4668, "form3.js:132 above2"},
{(const void*)w4689, "form3.js:138 function"},
{(const void*)w4697, "form3.js:173 function"},
{(const void*)f4715, "form3.js:199 e"},
{(const void*)f4775, "houses.js:56 T6"},
{(const void*)f4865, "meet.js:82 at19"},
{(const void*)f4879, "meet.js:103 paint4"},
{(const void*)w4890, "meet.js:122 function"},
{(const void*)f4938, "tokyo.js:14 arches2"},
{(const void*)w4954, "tokyo.js:35 function"},
{(const void*)f4956, "tokyo.js:40 poles2"},
{(const void*)f5150, "solid.js:74 X"},
{(const void*)w5175, "solid.js:82 function"},
{(const void*)f5183, "solid.js:87 at20"},
{(const void*)f5298, "moonview.js:32 put7"},
{(const void*)f5311, "pits.js:6 pits"},
{(const void*)f5340, "rear.js:68 show2"},
{(const void*)f5369, "scene.js:236 cog"},
{(const void*)w5471, "radio.js:25 function"},
{(const void*)w5473, "stage.js:14 function"},
{(const void*)w5569, "builder.js:76 function"},
{(const void*)f5602, "builder.js:14 here3"},
{(const void*)w5685, "story.js:568 function"},
{(const void*)f5731, "careerroad.js:27 read7"},
{(const void*)f5774, "career.js:190 pay2"}, {(const void*)w5774, "career.js:190 pay2"},
{(const void*)f5782, "career.js:258 on14"},
{(const void*)f5787, "career.js:285 entrants"},
{(const void*)w5828, "career.js:415 function"},
{(const void*)f5859, "career.js:520 job"},
{(const void*)w5889, "career.js:722 function"},
{(const void*)f5915, "career.js:763 p"},
{(const void*)w5974, "career.js:929 function"},
{(const void*)f6094, "shopcar.js:53 lift3"},
{(const void*)f6130, "shopunder.js:31 oil2"},
{(const void*)w6131, "shopunder.js:33 view"},
{(const void*)w6162, "shopollie.js:62 function"},
{(const void*)w6214, "shopollie.js:132 function"},
{(const void*)w6244, "shopdrive.js:36 function"},
{(const void*)w6256, "shopdrive.js:42 function"},
{(const void*)w6324, "shophome.js:68 function"},
{(const void*)w6338, "shophome.js:110 function"},
{(const void*)w6391, "shopshed.js:145 function"},
{(const void*)f6430, "shopshed.js:214 cooks"}, {(const void*)w6430, "shopshed.js:214 cooks"},
{(const void*)w6530, "shoppaint.js:12 at"},
{(const void*)w6545, "shoppaint.js:47 function"},
{(const void*)w6634, "shopacts.js:139 at"},
{(const void*)w6682, "shopdeal.js:27 function"},
{(const void*)f6788, "storynear.js:89 nail"},
{(const void*)w6813, "careerfield.js:16 function"},
{(const void*)w6826, "main.js:73 function"},
{(const void*)w7038, "draw.js:195 function"},
{(const void*)f7169, "dials2.js:16 pick7"},
{(const void*)w7181, "dials2.js:38 function"},
{(const void*)w7330, "dials2.js:417 max"},
{(const void*)w7334, "dials2.js:426 function"},
{(const void*)w7400, "dials.js:89 screw"},
{(const void*)w7431, "dials.js:140 ring"},
{(const void*)w7512, "dials.js:316 back"},
{(const void*)w7545, "dials.js:382 pos"},
{(const void*)w7560, "dials.js:405 function"},
{(const void*)w7574, "dials.js:414 live"},
{(const void*)w7726, "clocks.js:210 large"},
{(const void*)w7772, "clocks.js:268 function"},
{(const void*)w7996, "loads.js:12 function"},
{(const void*)w8068, "threewheel.js:60 rear"},
{(const void*)w8135, "traffic.js:135 face"},
{(const void*)w8234, "traffic.js:309 nose"},
{(const void*)w8340, "traffic.js:504 first"},
{(const void*)w8411, "traffic.js:633 first"},
{(const void*)w8442, "traffic.js:664 nose"},
{(const void*)w8475, "eight.js:80 dash"},
{(const void*)w8480, "eight.js:143 dash"},
{(const void*)w8538, "carlines.js:69 moveTo"},
{(const void*)w8541, "carlines.js:70 bezierCurveTo"},
{(const void*)w8706, "young.js:7 curve"},
{(const void*)w8760, "young.js:368 bonnet"},
{(const void*)w8763, "young.js:390 rear"},
{(const void*)w8797, "young.js:658 bonnet"},
{(const void*)w9066, "cars2.js:59 bonnet"},
{(const void*)w9413, "form.js:10 flush"},
{(const void*)w9423, "form.js:40 ellipse"},
{(const void*)w9443, "water.js:41 pick"},
{(const void*)w9465, "water.js:86 function"},
{(const void*)w9494, "germanyview.js:81 river"},
{(const void*)w9600, "germanydom.js:77 stationhall"},
{(const void*)w9653, "pumproofs.js:23 function"},
{(const void*)w9654, "pumproofs.js:24 nevada"},
{(const void*)w9774, "alpsview.js:40 alphut"},
{(const void*)f9781, "alpsview.js:47 H7"}, {(const void*)w9781, "alpsview.js:47 H7"},
{(const void*)w9786, "alpsview.js:59 peakcable"},
{(const void*)w9789, "alpsview.js:61 function"},
{(const void*)w9806, "alpsview.js:79 function"},
{(const void*)f9823, "alpsview.js:97 hill2"},
{(const void*)w9918, "germanysights.js:92 elevated"},
{(const void*)w9934, "germanysights.js:112 function"},
{(const void*)w9993, "germanyland.js:45 stacks"},
{(const void*)w10040, "germanyland.js:169 move"},
{(const void*)w10059, "germanyregions.js:7 autumn"},
{(const void*)w10092, "germanylittles.js:30 fishvan"},
{(const void*)w10127, "germanylittles.js:94 lookout"},
{(const void*)w10144, "germanylittles.js:118 scouts"},
{(const void*)w10175, "road.js:7 function"},
{(const void*)w10203, "groves.js:16 function"},
{(const void*)f10347, "townside.js:85 zn"},
{(const void*)w10393, "roadfine.js:45 function"},
{(const void*)w10431, "roadcars.js:80 skis"},
{(const void*)f10555, "roadclose.js:62 near14"},
{(const void*)w10624, "roadroom.js:68 function"},
{(const void*)w10647, "roadhand.js:50 y"},
{(const void*)w10689, "roadhand.js:184 function"},
{(const void*)w10698, "roadround.js:12 last"},
{(const void*)w10739, "traffic.js:19 constructor"},
{(const void*)w10766, "traffic.js:68 walls"},
{(const void*)w10798, "traffic.js:148 lead"},
{(const void*)w10830, "townlight.js:17 function"},
{(const void*)w10866, "roadage.js:78 function"},
{(const void*)w10871, "roadage.js:81 function"},
{(const void*)w10990, "figure.js:50 lie"},
{(const void*)w11014, "figure.js:74 up"},
{(const void*)w11289, "roadstop.js:121 function"},
{(const void*)w11311, "roadstop.js:141 function"},
{(const void*)w11395, "stationrest.js:37 function"},
{(const void*)w11584, "stationlife.js:136 function"},
{(const void*)w11617, "stationlife.js:177 function"},
{(const void*)w11696, "stationlife.js:260 bowl"},
{(const void*)w11739, "stationlife.js:267 kite"},
{(const void*)w11758, "roadsky.js:69 glider"},
{(const void*)w11824, "shopthings.js:1 basket"},
{(const void*)w11848, "shopthings.js:1 hoist"},
{(const void*)w11922, "cloudpaint.js:174 function"},
{(const void*)w11952, "clouds.js:85 function"},
{(const void*)w11993, "weather.js:58 constructor"},
{(const void*)w11997, "weather.js:73 then"},
{(const void*)w12103, "wild.js:107 held"},
{(const void*)f12158, "weatherview.js:83 band7"},
{(const void*)w12165, "weatherview.js:89 function"},
{(const void*)w12248, "shopthings.js:95 function"},
{(const void*)f12378, "cropforms.js:11 r4"},
{(const void*)w12446, "light.js:29 function"},
{(const void*)w12538, "roadview.js:151 function"},
{(const void*)w12636, "alpsvillage.js:7 out3"},
{(const void*)f12671, "alpsvillage.js:67 p"},
{(const void*)w12714, "alpsland.js:36 has"},
{(const void*)w12750, "alpsregions.js:16 species"},
{(const void*)w12816, "alpslittles.js:85 skirack"},
{(const void*)w12957, "nevadaview.js:260 sleeper"},
{(const void*)w12983, "nevadaview.js:282 function"},
{(const void*)w13044, "nevadaland.js:26 stem"},
{(const void*)w13092, "nevadaland.js:181 function"},
{(const void*)w13134, "nevadathird.js:4 dry2"},
{(const void*)w13201, "nevadasights.js:62 fountains"},
{(const void*)w13221, "nevadasights.js:81 function"},
{(const void*)w13256, "nevadasights.js:128 controltower"},
{(const void*)w13266, "nevadasights.js:135 smelter"},
{(const void*)w13267, "nevadasights.js:135 function"},
{(const void*)f13269, "nevadasights.js:137 y"},
{(const void*)w13281, "nevadasights.js:155 haybarn"},
{(const void*)w13392, "nevadalittles.js:125 beachchairs"},
{(const void*)f13498, "nevadacity.js:101 wing4"},
{(const void*)f13503, "nevadacity.js:110 h4"},
{(const void*)w13714, "africalittles.js:98 function"},
{(const void*)w13770, "africaview.js:55 function"},
{(const void*)w13857, "africamarket.js:13 function"},
{(const void*)w13888, "africamarket.js:37 function"},
{(const void*)w13914, "africamarket.js:83 function"},
{(const void*)w13934, "asiaview.js:30 rice"},
{(const void*)w13967, "asiaview.js:63 banj"},
{(const void*)w14172, "asiaplaces.js:187 glasshouses"},
{(const void*)w14200, "asiaplaces.js:212 function"},
{(const void*)w14285, "africaplaces.js:150 ksar"},
{(const void*)w14752, "floridaplaces.js:14 glass2"},
{(const void*)w14835, "floridaplaces.js:206 function"},
{(const void*)f14870, "floridaplaces.js:238 at19"},
{(const void*)w14920, "floridaplaces.js:292 function"},
{(const void*)w14924, "floridaplaces.js:300 S16"},
{(const void*)w14941, "floridacity.js:25 at"},
{(const void*)w14969, "florida.js:21 function"},
{(const void*)w15006, "florida.js:89 function"},
{(const void*)w15065, "moonplace.js:48 massifAt"},
{(const void*)w15091, "moonstamp.js:56 terrace"},
{(const void*)w15093, "moonstamp.js:58 drum"},
{(const void*)w15120, "moontown.js:9 function"},
{(const void*)w15122, "moontown.js:13 css4"},
{(const void*)w15148, "moontown.js:47 frontOf"},
{(const void*)w15153, "moontown.js:55 chess"},
{(const void*)w15215, "mooncity.js:5 hx5"},
{(const void*)w15265, "mooncity.js:127 ground"},
{(const void*)w15275, "mooncity.js:239 function"},
{(const void*)w15325, "moonlockview.js:62 function"},
{(const void*)w15356, "moonsights.js:15 function"},
{(const void*)w15386, "moonstation.js:48 glass"},
{(const void*)w15434, "dreamview.js:107 deepdish"},
{(const void*)f15546, "japankit.js:74 post2"},
{(const void*)w15560, "japankit.js:96 function"},
{(const void*)w15599, "japantokyo.js:21 flank2"},
{(const void*)w15635, "japantokyo.js:160 townhouse2"},
{(const void*)w15648, "japantowns.js:8 lantern"},
{(const void*)w15658, "japansights.js:7 lot2"},
{(const void*)w15732, "japanplaces.js:74 function"},
{(const void*)w15735, "japanplaces.js:76 stagehall"},
{(const void*)w15839, "japanlittles.js:96 nobori"},
{(const void*)w15877, "japanlittles.js:135 foxshrine"},
{(const void*)w15927, "japan.js:4 eve4"},
{(const void*)w15953, "japan.js:43 snow"},
{(const void*)w15992, "track.js:46 lay_"},
{(const void*)w16461, "close.js:4 sheet3"},
{(const void*)f16489, "close.js:28 add11"},
{(const void*)w16500, "moon.js:19 share7"},
{(const void*)w16504, "moon.js:23 function"},
{(const void*)w16614, "moon.js:128 function"},
{(const void*)f16621, "moon.js:130 mine7"},
{(const void*)f16758, "moon.js:235 plate6"},
{(const void*)w16759, "moon.js:235 function"},
{(const void*)w16794, "form3.js:93 pieces2"},
{(const void*)w16936, "scene.js:43 toFro3"},
{(const void*)w16942, "scene.js:47 free"},
{(const void*)w16966, "scene.js:86 rises"},
{(const void*)w17019, "scene.js:186 cuts"},
{(const void*)w17053, "scene.js:207 function"},
{(const void*)w17140, "scene.js:289 col"},
{(const void*)w17142, "scene.js:291 fence"},
{(const void*)w17145, "scene.js:292 C7"},
{(const void*)w17165, "scene.js:305 function"},
{(const void*)w17202, "scene.js:364 clears"},
{(const void*)w17321, "pen.js:14 mixc13"},
{(const void*)f17448, "maker.js:18 air"}, {(const void*)w17448, "maker.js:18 air"},
{(const void*)w17458, "maker.js:38 car"},
{(const void*)w17587, "yard.js:20 bays"},
{(const void*)w17626, "others.js:19 function"},
{(const void*)w17695, "view.js:4 gl2"},
{(const void*)w17748, "view.js:79 function"},
{(const void*)w17839, "cab.js:28 css"},
{(const void*)w17876, "glass.js:15 add"},
{(const void*)w17978, "scene.js:182 clip"},
{(const void*)f18063, "scene.js:558 spin"},
{(const void*)f18096, "scene.js:644 Y"},
{(const void*)w18148, "crash.js:122 function"},
{(const void*)w18261, "order.js:15 row5"},
{(const void*)w18277, "profile.js:12 function"},
{(const void*)w18326, "garage.js:64 function"},
{(const void*)w18450, "rivals.js:58 fresh3"},
{(const void*)w18472, "courses.js:13 C5"},
{(const void*)f18535, "evening.js:74 btn"},
{(const void*)w18564, "crowd.js:67 function"},
{(const void*)f18590, "crowd.js:203 ease31"},
{(const void*)w18752, "surroundlife.js:105 function"},
{(const void*)w19007, "surround.js:161 function"},
{(const void*)w19141, "station.js:93 C7"},
{(const void*)w19355, "announcer.js:126 function"},
{(const void*)w19365, "stage.js:24 function"},
{(const void*)w19380, "stage.js:68 marta"},
{(const void*)w19540, "venue.js:164 flat12"},
{(const void*)w19554, "venue.js:180 laneZ"},
{(const void*)w19556, "venue.js:184 word"},
{(const void*)w19626, "roadaid.js:11 clear"},
{(const void*)w19678, "reins.js:19 change"},
{(const void*)w19801, "tour.js:136 function"},
{(const void*)w19866, "tour.js:290 function"},
{(const void*)w20018, "rumble.js:8 app"},
{(const void*)w20029, "rumble.js:41 function"},
{(const void*)w20054, "fed.js:24 step"},
{(const void*)w20192, "story.js:169 lines"},
{(const void*)w20249, "story.js:272 none"},
{(const void*)w20279, "story.js:321 log"},
{(const void*)w20299, "story.js:353 tease"},
{(const void*)w20392, "story.js:516 function"},
{(const void*)w20470, "career.js:211 die"},
{(const void*)w20513, "career.js:289 total"},
{(const void*)w20552, "career.js:406 wet5"},
{(const void*)w20557, "career.js:408 function"},
{(const void*)w20702, "career.js:564 function"},
{(const void*)w20802, "career.js:707 isThere"},
{(const void*)w20889, "career.js:1008 function"},
{(const void*)w20902, "career.js:1014 function"},
{(const void*)w21040, "careerrun.js:51 function"},
{(const void*)w21082, "shoprudy.js:1 HIGH"},
{(const void*)w21180, "shopmarta.js:39 function"},
{(const void*)w21309, "shopollie.js:103 function"},
{(const void*)w21356, "shopollie.js:150 hauled"},
{(const void*)w21357, "shopollie.js:150 function"},
{(const void*)w21372, "shopollie.js:180 function"},
{(const void*)w21525, "shophome.js:36 function"},
{(const void*)w21580, "shophome.js:122 at"},
{(const void*)w21601, "shophome.js:135 at"},
{(const void*)w21688, "shopshed.js:83 function"},
{(const void*)w21776, "shopacts.js:43 lean5"},
{(const void*)w21792, "shopacts.js:170 clutch"},
{(const void*)w21802, "shoplife.js:16 long2"},
{(const void*)w21826, "shoplife.js:24 function"},
{(const void*)w21880, "shoplife.js:40 function"},
{(const void*)w22037, "shop.js:51 ctx"},
{(const void*)w22145, "shopview.js:40 play"},
{(const void*)w22193, "shopdeal.js:58 look5"},
{(const void*)w22351, "firstplaces.js:124 function"},
{(const void*)w22391, "firstevening.js:43 put"},
{(const void*)w22398, "firstevening.js:52 skip"},
{(const void*)w22429, "firstevening.js:128 function"},
{(const void*)w22480, "firstevening.js:182 function"},
{(const void*)w22485, "firstevening.js:186 function"},
{(const void*)w22510, "tin.js:45 skip"},
{(const void*)w22554, "tin.js:110 function"},
{(const void*)w22787, "weekcard.js:180 doomshed"},
{(const void*)w22844, "storyart.js:22 trees2"},
{(const void*)w22883, "storyart.js:60 function"},
{(const void*)w22891, "storyart.js:68 back"},
{(const void*)w22994, "storyart.js:125 railbroke"},
{(const void*)w23001, "storyart.js:131 function"},
{(const void*)w23041, "storyart.js:144 over"},
{(const void*)w23043, "storyart.js:145 back"},
{(const void*)w23136, "storyart.js:196 function"},
{(const void*)w23196, "storyart.js:217 tick"},
{(const void*)w23215, "storyart.js:224 laughnear"},
{(const void*)w23231, "storyart.js:229 over"},
{(const void*)w23351, "roadcards.js:33 back"},
{(const void*)w23357, "roadcards.js:37 function"},
{(const void*)w23363, "roadcards.js:45 nevada"},
{(const void*)w23566, "careerview.js:168 box"},
{(const void*)w23604, "careerview.js:206 function"},
{(const void*)w23690, "storyvoice.js:16 set"},
{(const void*)w23765, "main.js:183 function"},
{(const void*)f23782, "main.js:235 by3"},
{(const void*)w23821, "main.js:280 horn2"},
{(const void*)w23893, "main.js:320 atLine"},
{(const void*)w23980, "main.js:422 function"},
{(const void*)w24087, "main.js:501 function"},
{(const void*)w24129, "main.js:551 tour"},
{(const void*)w24154, "main.js:552 newDriver"},
{(const void*)w24174, "main.js:571 mine6"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
