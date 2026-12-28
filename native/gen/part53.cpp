#include "game.hpp"
// stream 7260
Value f22(Value time_6303, double rate_6304, double j_6305, Value n3_6306, Value off3_6307) { Globals& G = *now_; if (missing(off3_6307)) off3_6307 = Value(0.0); 
double p_6308 = (num(time_6303) * rate_6304); double A3_6309 = Jmin((0.42 / num(n3_6306)), 0.15); double q2_6310 = ((j_6305 * 1.71) + (num(off3_6307) * 5.3));
return ({ const Value t176[] = {add(add(Value((p_6308 + (j_6305 / num(n3_6306)))), off3_6307), Value((A3_6309 * ((0.6 * std::sin(((p_6308 * 3.9) + (q2_6310 * 2.3)))) + (0.4 * std::sin((((p_6308 * 2.3) + (q2_6310 * 4.1)) + 1.0)))))))}; call(G.frac_200, undefined, t176, uint32_t(1)); });
}
// binoc 8409
Value w83(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t945 = (num(y_6529) - 0.02); f62(x_6528, Value(t945), 0.12, 0.06, ({ const Value t944[] = {TX(46)}; call(tint4_6520, undefined, t944, uint32_t(1)); }), undefined, area5_6523); });
}
// pistol 8463
Value w99(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t1004 = listed({listed({x_6528, Value((num(y_6529) - 0.05))}), listed({add(x_6528, Value(0.01)), add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.17)), add(y_6529, Value(0.03))})}); f63(t1004, 0.045, ({ const Value t1003[] = {TX(110)}; call(tint4_6520, undefined, t1003, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// function 9736
Value w224(const Call& c) { (void)c;     Value p_7134 = c[0]; Value i_7135 = c[1]; 
return listed({element(p_7134, 0.0), add(element(p_7134, 1.0), Value(0.004))});
}
// cover 10156
bool f261(Value K_7460, Value z_7461, Value i0_7462, Value N8_7463, Value x02_7464, Value dx_7465, Value SP_7466, Value Y_7467, Value col_7468, Value share6_7469, double al_7470) { Globals& G = *now_; if (missing(al_7470)) al_7470 = 1.0; 
const Value t2677 = K_7460; needObject(t2677); Value c2_7471 = get(t2677, NM(127), SITE(1559)); Value css11_7472 = get(t2677, NM(359), SITE(1560)); Value q2_7473 = ({ const Value t2678 = K_7460; ({ const Value t2679[] = {z_7461, ({ const Value t2680 = K_7460; ({ const Value t2681[] = {({ const Value t2682 = get(K_7460, NM(97), SITE(1561)); ({ const Value t2683[] = {col_7468}; invoke(t2682, NM(393), SITE(1562), t2683, uint32_t(1)); }); }), Value(0.8)}; invoke(t2680, NM(405), SITE(1563), t2681, uint32_t(2)); }); })}; invoke(t2678, NM(408), SITE(1564), t2679, uint32_t(2)); }); }); Value g_7474 = ({ const Value t2684 = c2_7471; ({ const Value t2685[] = {x02_7464, Value(0.0), add(x02_7464, Value(((num(N8_7463) - 1.0) * num(SP_7466)))), Value(0.0)}; invoke(t2684, NM(66), SITE(1565), t2685, uint32_t(4)); }); });
double any2_7475 = 0.0;
{ double e_7476 = 0.0;
for (; (e_7476 <= 12.0); (e_7476 = (e_7476 + 1.0))) {
{
Value v_7477 = ({ const Value t2687[] = {({ const Value t2688[] = {Value((num(add(i0_7462, Value(({ double t2689 = (e_7476 / 12.0); (t2689 * (num(N8_7463) - 1.0)); })))) * num(dx_7465)))}; call(share6_7469, undefined, t2688, uint32_t(1)); })}; call(G.clamp_24, undefined, t2687, uint32_t(1)); });
(void)(any2_7475 = Jmax(any2_7475, num(v_7477)));
(void)({ const Value t2690 = g_7474; ({ const Value t2691[] = {Value((e_7476 / 12.0)), ({ const Value t2692[] = {q2_7473, Value((num(v_7477) * al_7470))}; call(css11_7472, undefined, t2692, uint32_t(2)); })}; invoke(t2690, NM(68), SITE(1566), t2691, uint32_t(2)); }); });
}
} }
if ((any2_7475 < 0.01)) {
return false;
}
(void)({ const Value t2693 = c2_7471; invoke(t2693, NM(148), SITE(1567), nullptr, uint32_t(0)); });
{ double i_7478 = 0.0;
for (; less(Value(i_7478), N8_7463, 0); (i_7478 = (i_7478 + 1.0))) {
(void)({ const Value t2695 = c2_7471; ({ const Value t2696[] = {add(x02_7464, Value((i_7478 * num(SP_7466)))), element(Y_7467, i_7478)}; invoke(t2695, NM(62), SITE(1568), t2696, uint32_t(2)); }); });
} }
(void)({ const Value t2697 = c2_7471; ({ const Value t2698[] = {add(x02_7464, Value(((num(N8_7463) - 1.0) * num(SP_7466)))), add(get(K_7460, NM(417), SITE(1569)), Value(2.0))}; invoke(t2697, NM(62), SITE(1570), t2698, uint32_t(2)); }); });
(void)({ const Value t2699 = c2_7471; ({ const Value t2700[] = {x02_7464, add(get(K_7460, NM(417), SITE(1571)), Value(2.0))}; invoke(t2699, NM(62), SITE(1572), t2700, uint32_t(2)); }); });
(void)({ const Value t2701 = c2_7471; invoke(t2701, NM(158), SITE(1573), nullptr, uint32_t(0)); });
(void)({ const Value t2702 = g_7474; set(c2_7471, NM(49), t2702, SITE(1574)); t2702; });
(void)({ const Value t2703 = c2_7471; invoke(t2703, NM(74), SITE(1575), nullptr, uint32_t(0)); });
return true;
}
// at11 11156
Value f301(double e_7874, double d_7875, Box* a2_7865, double n3_7871, Value x02_7854, Value SP_7856, Value Y_7857, Value N8_7853, Value world_7860, Value i0_7852) { Globals& G = *now_; 
double u_7876 = ((e_7874 - num(a2_7865->v)) / n3_7871); double w_7877 = Jpow(Jmin(Jmin(1.0, (u_7876 * 5.0)), ((1.0 - u_7876) * 5.0)), 0.6);
return listed({add(x02_7854, Value((e_7874 * num(SP_7856)))), ({ Value t3424 = element(Y_7857, Jmin(e_7874, (num(N8_7853) - 1.0))); add(t3424, Value(((d_7875 * w_7877) * (1.0 + (0.3 * num(({ const Value t3423[] = {get(world_7860, NM(296), SITE(2087)), Value(1510.0), Value((num(add(i0_7852, Value(e_7874))) / 9.0))}; call(G.noise_29, undefined, t3423, uint32_t(3)); }))))))); })});
}
// lights3 18276
Value f440(Value out7_8892, Value put5_8893, Box* seed2_8541) { Globals& G = *now_; 
Value L2_8894 = get(out7_8892, NM(97), SITE(3456)); Value gap3_8895 = get(get(out7_8892, NM(96), SITE(3457)), NM(26), SITE(3458));
{ Box* x_8896 = box(Value((500.0 + (num(gap3_8895) * (0.3 + (0.5 * num(({ const Value t5645[] = {seed2_8541->v, Value(981.0), get(out7_8892, NM(1), SITE(3459))}; call(G.hash_28, undefined, t5645, uint32_t(3)); })))))))); double k_8897 = 0.0;
for (bool t5644 = false;; t5644 = true) { if (t5644) { x_8896 = box(x_8896->v); (k_8897 = (k_8897 + 1.0));
 } if (!({ Value t5646 = x_8896->v; less(t5646, Value((num(L2_8894) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t5647 = get(out7_8892, NM(555), SITE(3460)); ({ const Value t5648[] = {Value(function(w441, "", 1, {Value(reinterpret_cast<uint64_t>(x_8896), 0)}, 2))}; invoke(t5647, NM(8), SITE(3461), t5648, uint32_t(1)); }); }))) {
{
double long3_8899 = (62.0 + (24.0 * num(({ const Value t5649[] = {seed2_8541->v, Value(982.0), get(out7_8892, NM(1), SITE(3462))}; call(G.hash_28, undefined, t5649, uint32_t(3)); })))); double v_8900 = (num(({ const Value t5650 = get(get(out7_8892, NM(96), SITE(3463)), NM(595), SITE(3464)); truthy(t5650) ? t5650 : Value(13.0); })) * 0.95);
(void)({ const Value t5651[] = {TX(334), x_8896->v, made(SHAPE(60), {Value(k_8897), Value(long3_8899), Value((0.52 + (0.12 * num(({ const Value t5652[] = {seed2_8541->v, Value(983.0), get(out7_8892, NM(1), SITE(3465)), Value(k_8897)}; call(G.hash_28, undefined, t5652, uint32_t(4)); }))))), Value(({ double t5654 = (num(x_8896->v) / v_8900); (t5654 + (6.0 * (num(({ const Value t5653[] = {seed2_8541->v, Value(984.0), get(out7_8892, NM(1), SITE(3466)), Value(k_8897)}; call(G.hash_28, undefined, t5653, uint32_t(4)); })) - 0.5))); }))})}; call(put5_8893, undefined, t5651, uint32_t(3)); });
}
}
(void)(x_8896->v = ({ Value t5656 = x_8896->v; add(t5656, Value((num(gap3_8895) * (0.7 + (0.6 * num(({ const Value t5655[] = {seed2_8541->v, Value(985.0), get(out7_8892, NM(1), SITE(3467)), Value(k_8897)}; call(G.hash_28, undefined, t5655, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// sea 17903
Value f461(Value q2_8974, Box* REG_8544) { 
return f443(q2_8974, TX(337), REG_8544);
}
// tint4 24351
Value f641(Value v_10349, Value o_10263) { 
return (truthy(get(o_10263, NM(91), SITE(6300))) ? ({ const Value t9606 = o_10263; ({ const Value t9607[] = {v_10349}; invoke(t9606, NM(91), SITE(6299), t9607, uint32_t(1)); }); }) : v_10349);
}
// function 27064
Value w747(const Call& c) { (void)c;   const Value f3_11207 = c.fn->held_()[0]; const Value dz_11208 = c.fn->held_()[1]; const Value PX_11205 = c.fn->held_()[2]; const Value i_11199 = c.fn->held_()[3]; const Value PY_11206 = c.fn->held_()[4]; const Value K_11198 = c.fn->held_()[5]; const Value c2_11201 = c.fn->held_()[6]; const Value css11_11203 = c.fn->held_()[7]; const Value ink_11200 = c.fn->held_()[8]; const Value mixc12_11204 = c.fn->held_()[9]; const Value line8_11209 = c.fn->held_()[10]; const Value world_11202 = c.fn->held_()[11];  Value z_11212 = c[0]; 
double m3_11213 = (num(f3_11207) / num(add(z_11212, dz_11208)));
return made(SHAPE(87), {Value(m3_11213), z_11212, Value(function(w748, "X", 1, {PX_11205, i_11199, z_11212}, 2)), Value(function(w749, "Y", 1, {PY_11206, i_11199, z_11212, Value(m3_11213), world_11202}, 2)), Value(function(w750, "see", 2, {PX_11205, i_11199, z_11212, K_11198}, 2)), Value(function(w751, "rect", 5, {c2_11201, Value(m3_11213), css11_11203, ink_11200}, 0)), Value(function(w752, "poly", 2, {c2_11201, css11_11203, ink_11200}, 0)), Value(function(w754, "lines", 1, {c2_11201, css11_11203, mixc12_11204, line8_11209}, 0)), Value(function(w756, "disc", 4, {c2_11201, Value(m3_11213), css11_11203}, 0)), Value(function(w757, "text", 5, {K_11198, Value(m3_11213), c2_11201}, 0))});
}
// function 27773
Value w783(const Call& c) { (void)c;   const Value c2_11352 = c.fn->held_()[0];   
return ({ const Value t12593 = c2_11352; invoke(t12593, NM(74), SITE(8128), nullptr, uint32_t(0)); });
}
// function 28515
Value w869(const Call& c) { (void)c;   const Value S37_11704 = c.fn->held_()[0];  Value a2_11711 = c[0]; 
return ({ const Value t13779 = a2_11711; ({ const Value t13780[] = {TX(800), ({ const Value t13781 = S37_11704; ({ const Value t13782[] = {Value(6.0), Value(11.0)}; invoke(t13781, NM(304), SITE(8773), t13782, uint32_t(2)); }); })}; invoke(t13779, NM(899), SITE(8774), t13780, uint32_t(2)); }); });
}
// function 29220
static Sleeper g991(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_11955 = c.fn->held_()[0]; const Value s2_11954 = c.fn->held_()[1]; const Value S37_11953 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15294 = o_11955; ({ const Value t15295[] = {(less(s2_11954, Value(0.0), 1) ? Value((num(element(get(S37_11953, NM(433), SITE(9833)), 0.0)) - 3.0)) : add(element(get(S37_11953, NM(433), SITE(9834)), 1.0), Value(3.0))), get(S37_11953, NM(298), SITE(9835)), made(SHAPE(171), {Value(4.6)})}; invoke(t15294, NM(895), SITE(9836), t15295, uint32_t(3)); }); })});
(void)({ const bool t15296 = true; set(o_11955, NM(905), Value(t15296), SITE(9837)); t15296; });
co_return undefined;
}
Value w991(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g991(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29526
Value w1039(const Call& c) { (void)c;     Value a2_12061 = c[0]; 
return Value(({ const Value t16025 = a2_12061; const Value t16027 = get(t16025, NM(0), SITE(10270)); const double t16028 = (num(t16027) - 1.6); set(t16025, NM(0), Value(t16028), SITE(10271)); t16028; }));
}
// function 30197
static Sleeper g1116(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12240 = c[0]; 
Value a2_12241 = ({ const Value t17386 = S37_12240; ({ const Value t17387[] = {TX(700), TX(35)}; invoke(t17386, NM(897), SITE(11218), t17387, uint32_t(2)); }); }); Value b_12242 = ({ const Value t17388 = S37_12240; ({ const Value t17389[] = {({ const Value t17390 = S37_12240; ({ const Value t17391[] = {TX(684), TX(954)}; invoke(t17390, NM(896), SITE(11219), t17391, uint32_t(2)); }); }), TX(32)}; invoke(t17388, NM(897), SITE(11220), t17389, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17392 = S37_12240; ({ const Value t17393[] = {({ const Value t17394 = a2_12241; ({ const Value t17395[] = {Value((num(get(S37_12240, NM(0), SITE(11221))) - 0.6)), get(S37_12240, NM(298), SITE(11222))}; invoke(t17394, NM(895), SITE(11223), t17395, uint32_t(2)); }); }), ({ const Value t17396 = b_12242; ({ const Value t17397[] = {add(get(S37_12240, NM(0), SITE(11224)), Value(0.6)), get(S37_12240, NM(298), SITE(11225))}; invoke(t17396, NM(895), SITE(11226), t17397, uint32_t(2)); }); })}; invoke(t17392, NM(396), SITE(11227), t17393, uint32_t(2)); }); })});
(void)({ const Value t17398 = S37_12240; ({ const Value t17399[] = {TX(934), Value((-12.0)), a2_12241}; invoke(t17398, NM(879), SITE(11228), t17399, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17400 = S37_12240; ({ const Value t17401[] = {({ const Value t17402 = a2_12241; ({ const Value t17403[] = {TX(934), Value(4.0)}; invoke(t17402, NM(899), SITE(11229), t17403, uint32_t(2)); }); }), ({ const Value t17404 = b_12242; ({ const Value t17405[] = {TX(934), Value(4.0)}; invoke(t17404, NM(899), SITE(11230), t17405, uint32_t(2)); }); })}; invoke(t17400, NM(396), SITE(11231), t17401, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17406 = S37_12240; ({ const Value t17407[] = {({ const Value t17408 = a2_12241; ({ const Value t17409[] = {TX(1158), Value(1.0)}; invoke(t17408, NM(899), SITE(11232), t17409, uint32_t(2)); }); }), ({ const Value t17410 = b_12242; ({ const Value t17411[] = {TX(937), Value(1.0)}; invoke(t17410, NM(899), SITE(11233), t17411, uint32_t(2)); }); })}; invoke(t17406, NM(396), SITE(11234), t17407, uint32_t(2)); }); })});
{ double i_12244 = 0.0;
for (; (i_12244 < 3.0); (i_12244 = (i_12244 + 1.0))) {
{
(void)(co_await Each{({ const Value t17413 = S37_12240; ({ const Value t17414[] = {({ const Value t17415 = a2_12241; ({ const Value t17416[] = {(truthy(double(i32(i_12244) & i32(1.0))) ? TX(318) : TX(1159)), Value(1.1)}; invoke(t17415, NM(899), SITE(11235), t17416, uint32_t(2)); }); }), ({ const Value t17417 = b_12242; ({ const Value t17418[] = {(truthy(double(i32(i_12244) & i32(1.0))) ? TX(1159) : TX(318)), Value(1.1)}; invoke(t17417, NM(899), SITE(11236), t17418, uint32_t(2)); }); })}; invoke(t17413, NM(396), SITE(11237), t17414, uint32_t(2)); }); })});
(void)({ const Value t17419 = S37_12240; ({ const Value t17420[] = {TX(995), Value((-12.0)), a2_12241}; invoke(t17419, NM(879), SITE(11238), t17420, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17421 = S37_12240; ({ const Value t17422[] = {({ const Value t17423 = a2_12241; ({ const Value t17424[] = {TX(1016), Value(2.0)}; invoke(t17423, NM(899), SITE(11239), t17424, uint32_t(2)); }); }), ({ const Value t17425 = b_12242; ({ const Value t17426[] = {TX(1016), Value(2.0)}; invoke(t17425, NM(899), SITE(11240), t17426, uint32_t(2)); }); })}; invoke(t17421, NM(396), SITE(11241), t17422, uint32_t(2)); }); })});
Value w_12243 = ({ const Value t17427 = S37_12240; ({ const Value t17428[] = {TX(683), TX(32)}; invoke(t17427, NM(897), SITE(11242), t17428, uint32_t(2)); }); });
(void)({ const Value t17429 = TX(993); set(w_12243, NM(10), t17429, SITE(11243)); t17429; });
(void)(co_await Each{({ const Value t17430 = w_12243; ({ const Value t17431[] = {add(get(S37_12240, NM(0), SITE(11244)), Value(1.8)), get(S37_12240, NM(298), SITE(11245)), made(SHAPE(171), {Value(1.8)})}; invoke(t17430, NM(895), SITE(11246), t17431, uint32_t(3)); }); })});
(void)({ const double t17432 = (-1.0); set(w_12243, NM(121), Value(t17432), SITE(11247)); t17432; });
(void)({ const Value t17433 = S37_12240; ({ const Value t17434[] = {TX(214), add(get(S37_12240, NM(0), SITE(11248)), Value(1.3)), Value((num(get(S37_12240, NM(298), SITE(11249))) - 0.1)), made(SHAPE(173), {Value((-1.0))})}; invoke(t17433, NM(904), SITE(11250), t17434, uint32_t(4)); }); });
(void)({ const Value t17435 = S37_12240; ({ const Value t17436[] = {TX(994), Value((-8.0)), w_12243}; invoke(t17435, NM(879), SITE(11251), t17436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17437 = w_12243; ({ const Value t17438[] = {TX(946), Value(1.0)}; invoke(t17437, NM(899), SITE(11252), t17438, uint32_t(2)); }); })});
(void)({ const Value t17439 = S37_12240; ({ const Value t17440[] = {TX(1006), get(S37_12240, NM(0), SITE(11253)), get(S37_12240, NM(298), SITE(11254)), Value(120.0), made(SHAPE(186), {Value(0.9)})}; invoke(t17439, NM(910), SITE(11255), t17440, uint32_t(5)); }); });
(void)({ const Value t17442 = ({ const Value t17441 = TX(1160); set(b_12242, NM(94), t17441, SITE(11256)); t17441; }); set(a2_12241, NM(94), t17442, SITE(11257)); t17442; });
(void)(co_await Each{({ const Value t17443 = w_12243; ({ const Value t17444[] = {TX(934), Value(4.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t17443, NM(899), SITE(11258), t17444, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17445 = S37_12240; ({ const Value t17446[] = {({ const Value t17447 = a2_12241; ({ const Value t17448[] = {TX(719), Value(2.0)}; invoke(t17447, NM(899), SITE(11259), t17448, uint32_t(2)); }); }), ({ const Value t17449 = b_12242; ({ const Value t17450[] = {TX(719), Value(2.0)}; invoke(t17449, NM(899), SITE(11260), t17450, uint32_t(2)); }); })}; invoke(t17445, NM(396), SITE(11261), t17446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17451 = S37_12240; ({ const Value t17452[] = {({ const Value t17453 = a2_12241; ({ const Value t17454[] = {TX(1122), Value(2.0)}; invoke(t17453, NM(899), SITE(11262), t17454, uint32_t(2)); }); }), ({ const Value t17455 = b_12242; ({ const Value t17456[] = {TX(1122), Value(2.0)}; invoke(t17455, NM(899), SITE(11263), t17456, uint32_t(2)); }); })}; invoke(t17451, NM(396), SITE(11264), t17452, uint32_t(2)); }); })});
(void)({ const Value t17457 = S37_12240; ({ const Value t17458[] = {TX(743), Value((-16.0)), b_12242}; invoke(t17457, NM(879), SITE(11265), t17458, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17459 = S37_12240; ({ const Value t17460[] = {({ const Value t17461 = a2_12241; ({ const Value t17462[] = {Value((-1.0))}; invoke(t17461, NM(901), SITE(11266), t17462, uint32_t(1)); }); }), ({ const Value t17463 = b_12242; ({ const Value t17464[] = {Value(1.0)}; invoke(t17463, NM(901), SITE(11267), t17464, uint32_t(1)); }); }), ({ const Value t17465 = w_12243; ({ const Value t17466[] = {Value(1.0)}; invoke(t17465, NM(901), SITE(11268), t17466, uint32_t(1)); }); })}; invoke(t17459, NM(396), SITE(11269), t17460, uint32_t(3)); }); })});
co_return undefined;
}
Value w1116(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1116(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30630
static Sleeper g1165(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12333 = c.fn->held_()[0]; const Value k_12335 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18333 = S37_12333; ({ const Value t18334[] = {Value(1.6)}; invoke(t18333, NM(831), SITE(11906), t18334, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18335 = k_12335; ({ const Value t18336[] = {Value(1.0), made(SHAPE(171), {Value(1.2)})}; invoke(t18335, NM(901), SITE(11907), t18336, uint32_t(2)); }); })});
co_return undefined;
}
Value w1165(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1165(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30905
static Sleeper g1193(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12419 = c[0]; 
Value a2_12420 = ({ const Value t18799 = S37_12419; ({ const Value t18800[] = {({ const Value t18801 = S37_12419; ({ const Value t18802[] = {TX(700), TX(684), TX(897)}; invoke(t18801, NM(896), SITE(12171), t18802, uint32_t(3)); }); }), ({ const Value t18803 = S37_12419; ({ const Value t18804[] = {TX(35), TX(32)}; invoke(t18803, NM(896), SITE(12172), t18804, uint32_t(2)); }); })}; invoke(t18799, NM(897), SITE(12173), t18800, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18805 = a2_12420; ({ const Value t18806[] = {add(get(G.WC_921, NM(343), SITE(12174)), Value(0.85)), get(G.Z_961, NM(454), SITE(12175))}; invoke(t18805, NM(895), SITE(12176), t18806, uint32_t(2)); }); })});
(void)({ const double t18807 = (-1.0); set(a2_12420, NM(121), Value(t18807), SITE(12177)); t18807; });
(void)(co_await Each{({ const Value t18808 = a2_12420; ({ const Value t18809[] = {TX(318), Value(2.0)}; invoke(t18808, NM(899), SITE(12178), t18809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18810 = a2_12420; ({ const Value t18811[] = {TX(687), ({ const Value t18812 = S37_12419; ({ const Value t18813[] = {Value(7.0), Value(12.0)}; invoke(t18812, NM(304), SITE(12179), t18813, uint32_t(2)); }); }), made(SHAPE(94), {TX(775)})}; invoke(t18810, NM(899), SITE(12180), t18811, uint32_t(3)); }); })});
(void)({ const Value t18814 = S37_12419; ({ const Value t18815[] = {TX(994), Value((-26.0)), a2_12420}; invoke(t18814, NM(879), SITE(12181), t18815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18816 = a2_12420; ({ const Value t18817[] = {TX(799), Value(1.8)}; invoke(t18816, NM(899), SITE(12182), t18817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18818 = a2_12420; ({ const Value t18819[] = {TX(703), Value(1.6), made(SHAPE(94), {TX(792)})}; invoke(t18818, NM(899), SITE(12183), t18819, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18820 = a2_12420; invoke(t18820, NM(901), SITE(12184), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31747
Value w1294(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12715 = c.fn->held_()[0];  Value q2_12719 = c[0]; Value i_12720 = c[1]; 
return ({ const Value t20729[] = {S37_12715, q2_12719, Value(({ double t20730 = (num(get(q2_12719, NM(0), SITE(13402))) - 0.12); (t20730 - (num(i_12720) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_12720) * 0.01)))}; call(G.lob_5335, undefined, t20729, uint32_t(5)); });
}
// function 33292
Value w1341(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12903 = c[0]; 
return ({ const Value t21773 = a2_12903; ({ const Value t21774[] = {Value(1.0), G.slow2_971}; invoke(t21773, NM(901), SITE(14072), t21774, uint32_t(2)); }); });
}
// function 33484
Value w1367(const Call& c) { (void)c;     Value a2_12965 = c[0]; 
(void)({ const Value t22251 = ({ 0.0; undefined; }); set(a2_12965, NM(10), t22251, SITE(14404)); t22251; });
(void)({ const Value t22252 = a2_12965; const Value t22254 = get(t22252, NM(0), SITE(14405)); const double t22255 = (num(t22254) - 1.0); set(t22252, NM(0), Value(t22255), SITE(14406)); t22255; });
return undefined;
}
// tone 34907
Value w1425(const Call& c) { (void)c;   const Value tint4_13195 = c.fn->held_()[0];  Value v_13202 = c[0]; 
return ({ const Value t22898[] = {add(TX(1355), ({ const Value t22901 = ({ const Value t22899 = v_13202; ({ const Value t22900[] = {Value(function(w1426, "", 1, {}, 2))}; invoke(t22899, NM(41), SITE(14891), t22900, uint32_t(1)); }); }); ({ const Value t22902[] = {TX(26)}; invoke(t22901, NM(42), SITE(14892), t22902, uint32_t(1)); }); }))}; call(tint4_13195, undefined, t22898, uint32_t(1)); });
}
// head5 36207
Value f1435(Value f3_13318, Value c2_13261, Value q2_13267, double turn4_13286, double bob_13280) { 
return f1434(Value(function(w1436, "", 0, {c2_13261, q2_13267, Value(turn4_13286), f3_13318}, 2)), c2_13261, bob_13280);
}
// function 36285
Value w1443(const Call& c) { (void)c;   const double W6_13347 = num(c.fn->held_()[0]); const Value c2_13261 = c.fn->held_()[1]; const Value q2_13267 = c.fn->held_()[2]; const Value o_13266 = c.fn->held_()[3]; const Value wag_13273 = c.fn->held_()[4]; const bool moving_13274 = truthy(c.fn->held_()[5]); const double ph_13278 = num(c.fn->held_()[6]);   
(void)({ const double t23250 = W6_13347; set(c2_13261, NM(147), Value(t23250), SITE(15221)); t23250; });
(void)({ const Value t23251 = c2_13261; ({ const Value t23252[] = {get(q2_13267, NM(103), SITE(15222))}; invoke(t23251, NM(150), SITE(15223), t23252, uint32_t(1)); }); });
if (truthy(get(q2_13267, NM(356), SITE(15224)))) {
{
(void)f1438(0.0, q2_13267, o_13266, wag_13273, moving_13274, ph_13278, c2_13261);
(void)({ const double t23253 = W6_13347; set(c2_13261, NM(147), Value(t23253), SITE(15225)); t23253; });
(void)({ const Value t23254 = c2_13261; invoke(t23254, NM(150), SITE(15226), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13267, NM(982), SITE(15227)))) {
(void)({ const Value t23255 = c2_13261; ({ const Value t23256[] = {get(q2_13267, NM(982), SITE(15228))}; invoke(t23255, NM(150), SITE(15229), t23256, uint32_t(1)); }); });
}
if (truthy(({ const Value t23257 = get(q2_13267, NM(983), SITE(15230)); !truthy(t23257) ? t23257 : get(o_13266, NM(984), SITE(15231)); }))) {
(void)({ const Value t23258 = c2_13261; ({ const Value t23259[] = {get(q2_13267, NM(983), SITE(15232))}; invoke(t23258, NM(150), SITE(15233), t23259, uint32_t(1)); }); });
}
return undefined;
}
// limb6 36298
Value f1444(Value i_13349, Value l_13350, bool far6_13351, Value q2_13267, Value C3_13270, Value c2_13261, bool big3_13272) { 
Value f3_13352 = (truthy(get(q2_13267, NM(136), SITE(15238))) ? (far6_13351 ? get(C3_13270, NM(985), SITE(15234)) : get(C3_13270, NM(136), SITE(15235))) : (far6_13351 ? get(C3_13270, NM(82), SITE(15236)) : get(C3_13270, NM(101), SITE(15237))));
(void)f1433(l_13350, c2_13261);
(void)({ const Value t23260 = f3_13352; set(c2_13261, NM(49), t23260, SITE(15239)); t23260; });
(void)({ const Value t23261 = c2_13261; invoke(t23261, NM(74), SITE(15240), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23263 = ({ const Value t23262 = get(q2_13267, NM(986), SITE(15241)); truthy(t23262) ? t23262 : get(q2_13267, NM(987), SITE(15242)); }); truthy(t23263) ? t23263 : get(q2_13267, NM(816), SITE(15243)); }))) {
{
(void)({ const Value t23264 = c2_13261; invoke(t23264, NM(54), SITE(15244), nullptr, uint32_t(0)); });
(void)({ const Value t23265 = c2_13261; invoke(t23265, NM(414), SITE(15245), nullptr, uint32_t(0)); });
Value H5_13353 = element(element(get(q2_13267, NM(115), SITE(15246)), i_13349), 1.0);
if (truthy(get(q2_13267, NM(986), SITE(15247)))) {
{
(void)({ const Value t23266 = (far6_13351 ? get(C3_13270, NM(988), SITE(15248)) : element(C3_13270, element(get(q2_13267, NM(986), SITE(15249)), 0.0))); set(c2_13261, NM(49), t23266, SITE(15250)); t23266; });
(void)({ const Value t23267 = c2_13261; ({ const Value t23268[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H5_13353) * num(element(get(q2_13267, NM(986), SITE(15251)), 1.0))) + 0.1))}; invoke(t23267, NM(73), SITE(15252), t23268, uint32_t(4)); }); });
}
}
if (truthy(get(q2_13267, NM(987), SITE(15253)))) {
{
(void)({ const Value t23269 = get(C3_13270, NM(285), SITE(15254)); set(c2_13261, NM(49), t23269, SITE(15255)); t23269; });
(void)({ const Value t23270 = c2_13261; ({ const Value t23271[] = {Value((-3.0)), Value((num(H5_13353) * 0.42)), Value(6.0), Value((num(H5_13353) * 0.16))}; invoke(t23270, NM(73), SITE(15256), t23271, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t23272 = get(q2_13267, NM(816), SITE(15257)); !truthy(t23272) ? t23272 : Value(big3_13272); }))) {
{
(void)({ const Value t23273 = get(C3_13270, NM(285), SITE(15258)); set(c2_13261, NM(146), t23273, SITE(15259)); t23273; });
(void)({ const double t23274 = (num(get(q2_13267, NM(816), SITE(15260))) * 0.5); set(c2_13261, NM(147), Value(t23274), SITE(15261)); t23274; });
(void)({ const Value t23275 = c2_13261; invoke(t23275, NM(148), SITE(15262), nullptr, uint32_t(0)); });
{ Value h4_13354 = Value(0.08);
for (; ({ Value t23278 = h4_13354; less(t23278, Value((num(H5_13353) * 0.95)), 0); }); (void)(h4_13354 = ({ Value t23276 = h4_13354; add(t23276, get(q2_13267, NM(816), SITE(15263))); }))) {
{
(void)({ const Value t23279 = c2_13261; ({ const Value t23280[] = {Value((-3.0)), h4_13354}; invoke(t23279, NM(149), SITE(15264), t23280, uint32_t(2)); }); });
(void)({ const Value t23281 = c2_13261; ({ const Value t23282[] = {Value(3.0), h4_13354}; invoke(t23281, NM(62), SITE(15265), t23282, uint32_t(2)); }); });
}
} }
(void)({ const Value t23283 = c2_13261; invoke(t23283, NM(150), SITE(15266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t23284 = c2_13261; invoke(t23284, NM(61), SITE(15267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tone 36807
Value w1453(const Call& c) { (void)c;   const Value dark4_13413 = c.fn->held_()[0];   
return dark4_13413;
}
// function 36931
Value w1459(const Call& c) { (void)c;   const Value x_13432 = c.fn->held_()[0];  Value p_13436 = c[0]; 
return Value(less(element(p_13436, 0.0), x_13432, 0));
}
// function 41450
Value w1550(const Call& c) { (void)c;   const Value ax2_14272 = c.fn->held_()[0];  Value q2_14282 = c[0]; 
return ({ Obj* t25162 = object(2); copyInto(t25162, q2_14282); t25162->put(NM(702), f1549(get(q2_14282, NM(371), SITE(16494)), ax2_14272)); Value{t25162}; });
}
// crease 41763
Value f1589(Value q2_14482, double al_14483, Value lit6_14364, Value ctx_14329, Value lum2_14350, double u_14355, Value base9_14357, Value topL_14360, Value footL_14361, Value fill_14349, Value d_14336) { 
if ((!truthy(q2_14482) || !truthy(lengthOf(lit6_14364, SITE(17013))))) {
return undefined;
}
(void)({ const Value t25734 = TX(1508); set(ctx_14329, NM(146), t25734, SITE(17014)); t25734; });
(void)f1570(Value(1.0), Value((al_14483 * 0.8)), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25735 = ctx_14329; ({ const Value t25736[] = {q2_14482}; invoke(t25735, NM(150), SITE(17015), t25736, uint32_t(1)); }); });
(void)f1587(q2_14482, 0.9, (al_14483 * (less(lum2_14350, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14364, ctx_14329, u_14355, topL_14360, footL_14361, lum2_14350, fill_14349, d_14336, base9_14357);
return undefined;
}
// heap5 43096
double f1659(Value X_14962, Value sd_14759) { Globals& G = *now_; 
return ({ double t27216 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t27214[] = {sd_14759, Value(1080.0), Value((num(X_14962) / 4.3))}; call(G.noise_29, undefined, t27214, uint32_t(3)); }))))); (t27216 + (0.16 * Jmax(0.0, num(({ const Value t27215[] = {sd_14759, Value(1081.0), Value((num(X_14962) / 1.3))}; call(G.noise_29, undefined, t27215, uint32_t(3)); }))))); });
}
// function 44024
Value w1695(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15128 = c.fn->held_()[0]; const double l_15227 = num(c.fn->held_()[1]); const double n3_15223 = num(c.fn->held_()[2]);  Value X_15228 = c[0]; 
return Value(({ double t27626 = ({ Value t27625 = ({ const Value t27622[] = {({ const Value t27623 = world_15128; ({ const Value t27624[] = {X_15228}; invoke(t27623, NM(305), SITE(18304), t27624, uint32_t(1)); }); })}; call(G.base_38, undefined, t27622, uint32_t(1)); }); (num(t27625) - G.OURS_32); }); (t27626 + (G.LANE_31 * (l_15227 - n3_15223))); }));
}
// done2 44227
Value f1751(Box* l_15480, Value z0_15476, Value Q_15336, Value c2_15324, Value PX_15325, Value X02_15338, Value dX_15340, Value PY_15326, Value P14_15341, double a2_15478, Value z1_15477, double b_15479) { 
if (less(lengthOf(l_15480->v, SITE(18531)), Value(1.0), 1)) {
{
(void)({ const Value t27988 = l_15480->v; ({ const Value t27989[] = {Value(function(w1752, "", 2, {z0_15476, Q_15336, c2_15324, PX_15325, X02_15338, dX_15340, PY_15326, P14_15341, Value(a2_15478)}, 2))}; invoke(t27988, NM(12), SITE(18532), t27989, uint32_t(1)); }); });
for (Walk t27990(({ const Value t27991 = l_15480->v; invoke(t27991, NM(160), SITE(18533), nullptr, uint32_t(0)); })); t27990.next();) { Value i_15485 = t27990.now();
{
Value z_15486 = ({ const Value t27992[] = {element(Q_15336, i_15485)}; call(z1_15477, undefined, t27992, uint32_t(1)); });
(void)({ const Value t27993 = c2_15324; ({ const Value t27994[] = {({ const Value t27995[] = {add(X02_15338, Value((num(i_15485) * num(dX_15340)))), z_15486}; call(PX_15325, undefined, t27995, uint32_t(2)); }), ({ const Value t27996[] = {add(element(P14_15341, i_15485), Value(b_15479)), z_15486}; call(PY_15326, undefined, t27996, uint32_t(2)); })}; invoke(t27993, NM(62), SITE(18534), t27994, uint32_t(2)); }); });
}
}
(void)({ const Value t27997 = c2_15324; invoke(t27997, NM(158), SITE(18535), nullptr, uint32_t(0)); });
}
}
(void)(l_15480->v = Value(array()));
return undefined;
}
// top2 46220
double f1819(Value X_16550, double G14_16533, double zz_16531, Value H5_16512, Value z_16515, Value eye3_16534, Value land_16528) { Globals& G = *now_; 
double u_16551 = (num(X_16550) / G14_16533); double i_16552 = std::floor(u_16551); double t_16553 = (u_16551 - i_16552); double k2_16554 = ((t_16553 * t_16553) * (3.0 - (2.0 * t_16553)));
return ({ Value t29762 = ({ Value t29759 = add(add(({ const Value t29757[] = {f1818(i_16552, z_16515, H5_16512, land_16528, G14_16533, zz_16531), f1818((i_16552 + 1.0), z_16515, H5_16512, land_16528, G14_16533, zz_16531), Value(k2_16554)}; call(G.mix_25, undefined, t29757, uint32_t(3)); }), Value(34.0)), Value((zz_16531 * 0.008))); add(t29759, Value(((6.0 + (zz_16531 * 0.0012)) * num(({ const Value t29758[] = {get(H5_16512, NM(296), SITE(19464)), Value(3450.0), Value((num(X_16550) / 900.0)), z_16515}; call(G.noise_29, undefined, t29758, uint32_t(4)); }))))); }); Jmin(num(t29762), ({ double t29761 = ((num(eye3_16534) - 5.0) - (zz_16531 * 0.0035)); (t29761 + (400.0 * num(({ const Value t29760[] = {Value(zz_16531), Value(1100.0), Value(2600.0)}; call(G.ease_27, undefined, t29760, uint32_t(3)); })))); })); });
}
// fetchLive 46736
static Sleeper g1821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place7_16560 = c[0]; Value t29764 = c[1]; if (t29764.undef()) t29764 = get(global(NM(1088), SITE(19465)), NM(1221), SITE(19466)); Value get_16561 = t29764; 
{ bool t29767 = false; Value t29766; try {
Value u_16562 = glue({TX(1632), get(place7_16560, NM(509), SITE(19467)), TX(1633), get(place7_16560, NM(1222), SITE(19468)), TX(1634)}); Value stop2_16563 = construct(global(NM(1223), SITE(19469)), nullptr, uint32_t(0)); Value k_16564 = ({ const Value t29768[] = {Value(function(w1822, "", 0, {stop2_16563}, 2)), Value(8000.0)}; call(global(NM(1008), SITE(19470)), undefined, t29768, uint32_t(2)); }); Value r_16565 = (co_await Wait{({ const Value t29769[] = {u_16562, made(SHAPE(321), {get(stop2_16563, NM(1224), SITE(19471)), TX(1635), TX(1636)})}; call(get_16561, undefined, t29769, uint32_t(2)); })});
(void)({ const Value t29770[] = {k_16564}; call(global(NM(1227), SITE(19472)), undefined, t29770, uint32_t(1)); });
if (!truthy(get(r_16565, NM(1228), SITE(19473)))) {
co_return null;
}
Value d_16566 = (co_await Wait{({ const Value t29771 = r_16565; invoke(t29771, NM(1229), SITE(19474), nullptr, uint32_t(0)); })});
co_return f1824(d_16566);
}
 catch (Thrown& t29765) { t29767 = true; t29766 = t29765.v; } if (t29767) { 
co_return null;
} }
}
Value w1821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// find 46775
Value f1830(double a2_16598, double b_16599, Value world_16592, double day17_16593, double el2_16594) { 
if ((({ double t29818 = f1829(a2_16598, world_16592, day17_16593, el2_16594); (t29818 * f1829(b_16599, world_16592, day17_16593, el2_16594)); }) > 0.0)) {
return null;
}
bool up6_16600 = (f1829(b_16599, world_16592, day17_16593, el2_16594) > 0.0);
{ double i_16601 = 0.0;
for (; (i_16601 < 24.0); (i_16601 = (i_16601 + 1.0))) {
{
double m3_16602 = (({ double t29820 = a2_16598; (t29820 + b_16599); }) / 2.0);
if (((f1829(m3_16602, world_16592, day17_16593, el2_16594) > 0.0) == up6_16600)) {
(void)(b_16599 = m3_16602);
} else {
(void)(a2_16598 = m3_16602);
}
}
} }
return Value((({ double t29821 = a2_16598; (t29821 + b_16599); }) / 2.0));
}
// deg 50425
double f1884(Value Y2_17421, Box* yh_17196, Box* f3_17188) { Globals& G = *now_; 
return ({ double t32291 = std::atan(((num(yh_17196->v) - num(Y2_17421)) / num(f3_17188->v))); (t32291 / G.RAD7_1399); });
}
Value w1884(const Call& c) { (void)c; Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1884(c[0], yh_17196, f3_17188)); }
// sunk 52232
bool f1986(double X_18285, Value z_18286, Value world_17169, Box* land_17185) { Globals& G = *now_; 
Value e_18287 = get(G.CAM_1400, NM(781), SITE(22311));
return ({ double t34581 = ({ Value t34578 = add(({ const Value t34576 = world_17169; ({ const Value t34577[] = {Value(X_18285)}; invoke(t34576, NM(481), SITE(22312), t34577, uint32_t(1)); }); }), e_18287); (num(t34578) - ((num(e_18287) * num(add(z_18286, Value(1.0)))) / 52.0)); }); less(Value(t34581), add(({ const Value t34579 = land_17185->v; ({ const Value t34580[] = {Value(X_18285), z_18286}; invoke(t34579, NM(6), SITE(22313), t34580, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// w2 52948
double f2042(Value X_18642, Value q2_18637) { Globals& G = *now_; 
return ({ Value t35564 = get(G.BAY_809, NM(64), SITE(22884)); (num(t35564) * ({ Value t35563 = ({ const Value t35559[] = {X_18642, get(q2_18637, NM(80), SITE(22885)), ({ Value t35560 = get(q2_18637, NM(80), SITE(22886)); add(t35560, get(G.BAY_809, NM(100), SITE(22887))); })}; call(G.ease_27, undefined, t35559, uint32_t(3)); }); Jmin(num(t35563), (1.0 - num(({ const Value t35561[] = {X_18642, Value(({ Value t35562 = get(q2_18637, NM(343), SITE(22888)); (num(t35562) - num(get(G.BAY_809, NM(100), SITE(22889)))); })), get(q2_18637, NM(343), SITE(22890))}; call(G.ease_27, undefined, t35561, uint32_t(3)); })))); })); });
}
// zOf2 53632
double f2099(double e_19019, double z0_18995) { 
return ((e_19019 < 5.0) ? (z0_18995 - (e_19019 * 1.45)) : ((z0_18995 - 5.8) * Jpow(0.88, (e_19019 - 4.0))));
}
// function 53504
Value w2202(const Call& c) { (void)c;   const Value world_17169 = c.fn->held_()[0]; const Value g_19530 = c.fn->held_()[1]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17168 = c.fn->held_()[10]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17170 = c.fn->held_()[13]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ Value t37322; t37322 = ({ const Value t37323 = get(world_17169, NM(287), SITE(23912)); const Value t37324 = get(t37323, NM(1358), SITE(23913)); if (t37324.none()) goto L37321; ({ const Value t37325[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), g_19530, Value(true)}; call(t37324, t37323, t37325, uint32_t(3)); }); }); L37321: t37322; });
}
// function 55413
Value w2273(const Call& c) { (void)c;   const Value t_19991 = c.fn->held_()[0];  Value v_19992 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_19992) - 1.0) * num(t_19991)))));
}
// dress 58052
Value f2365(Value K_20824, Value o_20825, Value z_20826, Value H5_20827) { Globals& G = *now_; 
if (!truthy(({ const Value t39629 = G.DRESSED_1625; ({ const Value t39630[] = {get(o_20825, NM(88), SITE(25261))}; invoke(t39629, NM(10), SITE(25262), t39630, uint32_t(1)); }); }))) {
return undefined;
}
Value x_20828 = ({ const Value t39631 = K_20824; ({ const Value t39632[] = {get(o_20825, NM(283), SITE(25263)), z_20826}; invoke(t39631, NM(419), SITE(25264), t39632, uint32_t(2)); }); }); double m3_20829 = ({ Value t39633 = get(K_20824, NM(101), SITE(25265)); (num(t39633) / num(add(z_20826, get(K_20824, NM(409), SITE(25266))))); }); Value y_20830 = ({ const Value t39634 = K_20824; ({ const Value t39635[] = {({ const Value t39636[] = {get(o_20825, NM(283), SITE(25267))}; call(H5_20827, undefined, t39636, uint32_t(1)); }), z_20826}; invoke(t39634, NM(420), SITE(25268), t39635, uint32_t(2)); }); }); const Value t39637 = K_20824; needObject(t39637); Value c2_20831 = get(t39637, NM(127), SITE(25269)); Value L2_20832 = get(t39637, NM(97), SITE(25270)); Value time_20833 = get(t39637, NM(90), SITE(25271));
if (((less(x_20828, Value((num(get(get(K_20824, NM(259), SITE(25272)), NM(0), SITE(25273))) - (9.0 * m3_20829))), 0) || less(x_20828, add(get(K_20824, NM(422), SITE(25274)), Value((9.0 * m3_20829))), 1)) || (m3_20829 < 4.0))) {
return undefined;
}
double id_20834 = std::fabs(num(({ const Value t39638 = get(o_20825, NM(1), SITE(25275)); !t39638.none() ? t39638 : Value(Jround(num(get(o_20825, NM(283), SITE(25276))))); })));
(void)({ const Value t39639 = c2_20831; invoke(t39639, NM(54), SITE(25277), nullptr, uint32_t(0)); });
(void)({ const Value t39640 = c2_20831; ({ const Value t39641[] = {x_20828, y_20830}; invoke(t39640, NM(120), SITE(25278), t39641, uint32_t(2)); }); });
(void)({ const Value t39642 = c2_20831; ({ const Value t39643[] = {Value((-std::atan((({ Value t39646 = ({ const Value t39644[] = {add(get(o_20825, NM(283), SITE(25279)), Value(1.0))}; call(H5_20827, undefined, t39644, uint32_t(1)); }); (num(t39646) - num(({ const Value t39645[] = {Value((num(get(o_20825, NM(283), SITE(25280))) - 1.0))}; call(H5_20827, undefined, t39645, uint32_t(1)); }))); }) / 2.0))))}; invoke(t39642, NM(124), SITE(25281), t39643, uint32_t(1)); }); });
Value ink_20836 = ({ const Value t39647 = K_20824; ({ const Value t39648[] = {get(K_20824, NM(92), SITE(25282)), Value(0.85)}; invoke(t39647, NM(359), SITE(25283), t39648, uint32_t(2)); }); }); Value P14_20837 = ({ const Value t39649[] = {K_20824, Value(0.0), Value(0.0), Value(m3_20829), ink_20836, get(o_20825, NM(121), SITE(25284))}; call(G.pen3_1566, undefined, t39649, uint32_t(6)); }); Value on13_20839 = (truthy(get(o_20825, NM(829), SITE(25286))) ? Value(0.0) : get(L2_20832, NM(79), SITE(25285))); Value n1_20840 = ({ Value t39651 = G.NEON2_1561; element(t39651, ({ Value t39650 = G.COLS2_1562; element(t39650, double(i32((num(f2366(1.0, id_20834)) * 7.0)) | i32(0.0))); })); }); Value n22_20841 = ({ Value t39653 = G.NEON2_1561; element(t39653, ({ Value t39652 = G.COLS2_1562; element(t39652, double(i32((num(f2366(2.0, id_20834)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t39654 = 0.9; set(c2_20831, NM(147), Value(t39654), SITE(25287)); t39654; });

if ((equal(get(o_20825, NM(88), SITE(25288)), TX(1776)) || equal(get(o_20825, NM(88), SITE(25289)), TX(1734)))) {
{
Value A3_20849 = (equal(get(o_20825, NM(88), SITE(25290)), TX(1734)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2366(3.0, id_20834), Value(0.8), 0) && less(on13_20839, Value(0.15), 1))) {
{
(void)({ double t39656 = (({ Value t39655 = element(A3_20849, 1.0); (num(t39655) - num(element(A3_20849, 0.0))); }) * 0.7); f2368(t39656, n22_20841, (0.7 * num(on13_20839)), c2_20831, K_20824, m3_20829); });
(void)({ const Value t39657[] = {K_20824, P14_20837, listed({listed({listed({element(A3_20849, 0.0), element(A3_20849, 2.0)}), listed({element(A3_20849, 1.0), element(A3_20849, 2.0)})})}), n1_20840, Value(1.2), on13_20839}; call(G.tube3_1568, undefined, t39657, uint32_t(6)); });
(void)({ const Value t39658[] = {K_20824, P14_20837, listed({listed({listed({element(A3_20849, 0.0), element(A3_20849, 3.0)}), listed({element(A3_20849, 1.0), element(A3_20849, 3.0)})})}), n22_20841, Value(1.2), on13_20839}; call(G.tube3_1568, undefined, t39658, uint32_t(6)); });
}
}
if (less(on13_20839, Value(0.15), 1)) {
{ double e_20850 = 0.0;
for (; (e_20850 < 7.0); (e_20850 = (e_20850 + 1.0))) {
{
(void)({ const Value t39665 = ({ const Value t39660 = K_20824; ({ const Value t39661[] = {({ Value t39664 = G.NEON2_1561; element(t39664, ({ Value t39663 = G.COLS2_1562; element(t39663, Jmod(({ double t39662 = e_20850; (t39662 + std::floor((num(time_20833) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_20839)))}; invoke(t39660, NM(359), SITE(25291), t39661, uint32_t(2)); }); }); set(c2_20831, NM(49), t39665, SITE(25292)); t39665; });
(void)({ const Value t39666 = c2_20831; ({ const Value t39667[] = {Value((num(({ const Value t39668 = P14_20837; ({ const Value t39669[] = {({ const Value t39670[] = {element(A3_20849, 0.0), element(A3_20849, 1.0), Value((e_20850 / 6.0))}; call(G.mix_25, undefined, t39670, uint32_t(3)); })}; invoke(t39668, NM(300), SITE(25293), t39669, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t39671 = P14_20837; ({ const Value t39672[] = {add(element(A3_20849, 2.0), Value(0.1))}; invoke(t39671, NM(367), SITE(25294), t39672, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t39666, NM(73), SITE(25295), t39667, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_20825, NM(88), SITE(25296)), TX(1776))) {
{
(void)({ const Value t39673 = P14_20837; ({ const Value t39674[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t39675 = K_20824; ({ const Value t39676[] = {({ const Value t39677 = K_20824; ({ const Value t39678[] = {({ const Value t39679 = L2_20832; ({ const Value t39680[] = {n1_20840}; invoke(t39679, NM(393), SITE(25297), t39680, uint32_t(1)); }); }), G.BLACK7_1558, Value(0.25)}; invoke(t39677, NM(360), SITE(25298), t39678, uint32_t(3)); }); }), Value(0.9)}; invoke(t39675, NM(359), SITE(25299), t39676, uint32_t(2)); }); })}; invoke(t39673, NM(596), SITE(25300), t39674, uint32_t(3)); }); });
if (less(f2366(4.0, id_20834), Value(0.45), 0)) {
{
for (Walk t39681(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t39681.next();) { const Value t39682 = listOf(t39681.now()); Value a2_20851 = element(t39682, 0.0); Value w_20852 = element(t39682, 1.0); Value h4_20853 = element(t39682, 2.0); Value q2_20854 = element(t39682, 3.0);
(void)({ const Value t39683 = P14_20837; ({ const Value t39684[] = {a2_20851, Value(2.34), w_20852, h4_20853, f2367(q2_20854, MISSING, K_20824)}; invoke(t39683, NM(259), SITE(25301), t39684, uint32_t(5)); }); });
}
(void)({ const Value t39685 = P14_20837; ({ const Value t39686[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t39685, NM(372), SITE(25302), t39686, uint32_t(1)); }); });
}
} else {
if ((less(f2366(5.0, id_20834), Value(0.16), 0) && !truthy(get(o_20825, NM(829), SITE(25303))))) {
for (Walk t39687(listed({Value((-1.6)), Value((-0.7))})); t39687.next();) { Value a2_20855 = t39687.now();
{
(void)({ const Value t39688 = P14_20837; ({ const Value t39689[] = {listed({listed({Value((num(a2_20855) - 0.2)), Value(2.34)}), listed({Value((num(a2_20855) - 0.16)), Value(2.8)}), listed({add(a2_20855, Value(0.16)), Value(2.8)}), listed({add(a2_20855, Value(0.2)), Value(2.34)})}), f2367((less(a2_20855, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_20824)}; invoke(t39688, NM(129), SITE(25304), t39689, uint32_t(2)); }); });
(void)({ const Value t39690 = P14_20837; ({ const Value t39691[] = {a2_20855, Value(2.95), Value(0.12), f2367(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_20824)}; invoke(t39690, NM(130), SITE(25305), t39691, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_20825, NM(88), SITE(25306)), TX(1777))) {
{
(void)({ const Value t39692 = P14_20837; ({ const Value t39693[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2367(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_20824), Value(Jmax(1.2, (0.1 * m3_20829)))}; invoke(t39692, NM(372), SITE(25307), t39693, uint32_t(3)); }); });
(void)({ const Value t39694 = P14_20837; ({ const Value t39695[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2367(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_20824)}; invoke(t39694, NM(259), SITE(25308), t39695, uint32_t(5)); }); });
if ((less(f2366(1.0, id_20834), Value(0.4), 0) && !truthy(get(o_20825, NM(155), SITE(25309))))) {
{
(void)({ const Value t39696 = P14_20837; ({ const Value t39697[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2367(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_20824), Value(Jmax(2.0, (0.2 * m3_20829)))}; invoke(t39696, NM(372), SITE(25310), t39697, uint32_t(3)); }); });
(void)({ const Value t39698 = P14_20837; ({ const Value t39699[] = {Value((-2.82)), Value(2.02), Value(0.12), f2367(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_20824)}; invoke(t39698, NM(130), SITE(25311), t39699, uint32_t(4)); }); });
(void)({ const Value t39700 = P14_20837; ({ const Value t39701[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2367(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_20824), Value(Jmax(1.2, (0.09 * m3_20829)))}; invoke(t39700, NM(372), SITE(25312), t39701, uint32_t(3)); }); });
}
}
if (less(f2366(2.0, id_20834), Value(0.45), 0)) {
{ double e_20856 = 0.0;
for (; (e_20856 < 3.0); (e_20856 = (e_20856 + 1.0))) {
(void)({ const Value t39703 = P14_20837; ({ const Value t39704[] = {Value(((-2.3) + (e_20856 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t39705[] = {Value(id_20834), Value(e_20856)}; call(G.hash_28, undefined, t39705, uint32_t(2)); }))))), f2367(({ Value t39706 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(96.0), Value(130.0), Value(88.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t39706, e_20856); }), MISSING, K_20824)}; invoke(t39703, NM(259), SITE(25313), t39704, uint32_t(5)); }); });
} }
}
if (less(on13_20839, Value(0.15), 1)) {
{
(void)({ const Value t39707[] = {K_20824, P14_20837, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_20840, Value(1.2), on13_20839}; call(G.tube3_1568, undefined, t39707, uint32_t(6)); });
(void)({ const Value t39710 = ({ const Value t39708 = K_20824; ({ const Value t39709[] = {G.WARM7_1557, Value((0.2 * num(on13_20839)))}; invoke(t39708, NM(359), SITE(25314), t39709, uint32_t(2)); }); }); set(c2_20831, NM(49), t39710, SITE(25315)); t39710; });
(void)({ const Value t39711 = c2_20831; ({ const Value t39712[] = {Value(({ Value t39717 = ({ const Value t39713 = P14_20837; ({ const Value t39714[] = {Value((-2.5))}; invoke(t39713, NM(300), SITE(25316), t39714, uint32_t(1)); }); }); Jmin(num(t39717), num(({ const Value t39715 = P14_20837; ({ const Value t39716[] = {Value((-0.6))}; invoke(t39715, NM(300), SITE(25317), t39716, uint32_t(1)); }); }))); })), ({ const Value t39718 = P14_20837; ({ const Value t39719[] = {Value(2.05)}; invoke(t39718, NM(367), SITE(25318), t39719, uint32_t(1)); }); }), Value((1.9 * m3_20829)), Value(m3_20829)}; invoke(t39711, NM(73), SITE(25319), t39712, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_20825, NM(88), SITE(25320)), TX(1778))) {
{
(void)({ const Value t39720 = P14_20837; ({ const Value t39721[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2367(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_20824)}; invoke(t39720, NM(596), SITE(25321), t39721, uint32_t(3)); }); });
(void)({ const Value t39722 = P14_20837; ({ const Value t39723[] = {({ const Value t39724 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t39725[] = {Value(function(w2369, "", 1, {}, 2))}; invoke(t39724, NM(41), SITE(25322), t39725, uint32_t(1)); }); }), f2367(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_20824), Value(1.0)}; invoke(t39722, NM(372), SITE(25323), t39723, uint32_t(3)); }); });
if (less(on13_20839, Value(0.15), 1)) {
{
(void)({ const Value t39726[] = {K_20824, P14_20837, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_20840, Value(1.2), on13_20839}; call(G.tube3_1568, undefined, t39726, uint32_t(6)); });
(void)f2368(2.6, n22_20841, (0.6 * num(on13_20839)), c2_20831, K_20824, m3_20829);
}
}
}
} else {
if (equal(get(o_20825, NM(88), SITE(25324)), TX(1779))) {
{
Value q1_20858 = ({ Value t39727 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t39727, double(i32((num(f2366(1.0, id_20834)) * 4.0)) | i32(0.0))); });
(void)({ const Value t39728 = P14_20837; ({ const Value t39729[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2367(q1_20858, 0.15, K_20824), Value(Jmax(1.2, (0.13 * m3_20829)))}; invoke(t39728, NM(372), SITE(25325), t39729, uint32_t(3)); }); });
{ double e_20859 = 0.0;
for (; (e_20859 < 5.0); (e_20859 = (e_20859 + 1.0))) {
{
double a2_20860 = ((-3.6) + (e_20859 * 1.2));
(void)({ const Value t39731 = P14_20837; ({ const Value t39732[] = {listed({listed({Value((a2_20860 - 0.34)), Value(1.78)}), listed({Value(a2_20860), Value(2.16)}), listed({Value((a2_20860 + 0.34)), Value(1.78)}), listed({Value(a2_20860), Value(1.4)})}), f2367(({ Value t39733 = G.FRUIT2_1618; element(t39733, Jmod((id_20834 + e_20859), 5.0)); }), 0.15, K_20824), Value(false)}; invoke(t39731, NM(129), SITE(25326), t39732, uint32_t(3)); }); });
if ((m3_20829 > 8.0)) {
(void)({ const Value t39734 = P14_20837; ({ const Value t39735[] = {Value(a2_20860), Value(1.78), Value(0.1), f2367(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_20824), Value(false)}; invoke(t39734, NM(130), SITE(25327), t39735, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t39736 = P14_20837; ({ const Value t39737[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2367(q1_20858, 0.15, K_20824)}; invoke(t39736, NM(259), SITE(25328), t39737, uint32_t(5)); }); });
if (less(on13_20839, Value(0.15), 1)) {
{ double e_20861 = 0.0;
for (; (e_20861 < 5.0); (e_20861 = (e_20861 + 1.0))) {
{
(void)({ const Value t39742 = ({ const Value t39739 = K_20824; ({ const Value t39740[] = {({ Value t39741 = listed({get(G.NEON2_1561, NM(873), SITE(25329)), get(G.NEON2_1561, NM(278), SITE(25330)), get(G.NEON2_1561, NM(25), SITE(25331))}); element(t39741, Jmod(e_20861, 3.0)); }), on13_20839}; invoke(t39739, NM(359), SITE(25332), t39740, uint32_t(2)); }); }); set(c2_20831, NM(49), t39742, SITE(25333)); t39742; });
(void)({ const Value t39743 = c2_20831; ({ const Value t39744[] = {Value((num(({ const Value t39745 = P14_20837; ({ const Value t39746[] = {Value((2.4 + (e_20861 * 0.26)))}; invoke(t39745, NM(300), SITE(25334), t39746, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t39747 = P14_20837; ({ const Value t39748[] = {Value(3.02)}; invoke(t39747, NM(367), SITE(25335), t39748, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t39743, NM(73), SITE(25336), t39744, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_20825, NM(155), SITE(25337))) && !truthy(get(o_20825, NM(829), SITE(25338))))) {
{
Value k_20862 = f2366(6.0, id_20834);
if (less(k_20862, Value(0.16), 0)) {
{
(void)({ const Value t39749 = P14_20837; ({ const Value t39750[] = {Value((-0.44)), Value(1.46), Value(0.13), f2367(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_20824), Value(true)}; invoke(t39749, NM(130), SITE(25339), t39750, uint32_t(5)); }); });
(void)({ const Value t39751 = P14_20837; ({ const Value t39752[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2367((less(f2366(7.0, id_20834), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_20824)}; invoke(t39751, NM(129), SITE(25340), t39752, uint32_t(2)); }); });
(void)({ const Value t39753 = P14_20837; ({ const Value t39754[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2367(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_20824)}; invoke(t39753, NM(129), SITE(25341), t39754, uint32_t(2)); }); });
(void)({ const Value t39755 = P14_20837; ({ const Value t39756[] = {Value(0.34), Value(1.24), Value(0.11), f2367(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_20824), Value(true)}; invoke(t39755, NM(130), SITE(25342), t39756, uint32_t(5)); }); });
(void)({ const Value t39757 = P14_20837; ({ const Value t39758[] = {Value((-0.2)), Value(1.3), Value(0.1), f2367(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_20824), Value(true)}; invoke(t39757, NM(130), SITE(25343), t39758, uint32_t(5)); }); });
}
} else {
if (less(k_20862, Value(0.28), 0)) {
for (Walk t39759(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t39759.next();) { const Value t39760 = listOf(t39759.now()); Value a2_20863 = element(t39760, 0.0); Value b_20864 = element(t39760, 1.0); Value w_20865 = element(t39760, 2.0); Value h4_20866 = element(t39760, 3.0); Value q2_20867 = element(t39760, 4.0);
{
(void)({ const Value t39761 = P14_20837; ({ const Value t39762[] = {a2_20863, b_20864, w_20865, h4_20866, f2367(q2_20867, MISSING, K_20824)}; invoke(t39761, NM(259), SITE(25344), t39762, uint32_t(5)); }); });
(void)({ const Value t39763 = P14_20837; ({ const Value t39764[] = {listed({listed({listed({add(a2_20863, Value((num(w_20865) / 2.0))), b_20864}), listed({add(a2_20863, Value((num(w_20865) / 2.0))), add(b_20864, h4_20866)})})}), ({ const Value t39765 = K_20824; ({ const Value t39766[] = {G.BLACK7_1558, Value(0.4)}; invoke(t39765, NM(359), SITE(25345), t39766, uint32_t(2)); }); }), Value(0.7)}; invoke(t39763, NM(372), SITE(25346), t39764, uint32_t(3)); }); });
}
}
} else {
if (less(k_20862, Value(0.35), 0)) {
{
(void)({ const Value t39767 = P14_20837; ({ const Value t39768[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2367(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_20824)}; invoke(t39767, NM(259), SITE(25347), t39768, uint32_t(5)); }); });
(void)({ const Value t39769 = P14_20837; ({ const Value t39770[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t39771 = K_20824; ({ const Value t39772[] = {G.BLACK7_1558, Value(0.5)}; invoke(t39771, NM(359), SITE(25348), t39772, uint32_t(2)); }); }), Value(0.8)}; invoke(t39769, NM(372), SITE(25349), t39770, uint32_t(3)); }); });
}
} else {
if (less(k_20862, Value(0.43), 0)) {
{
(void)({ const Value t39773 = P14_20837; ({ const Value t39774[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2367(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_20824)}; invoke(t39773, NM(259), SITE(25350), t39774, uint32_t(5)); }); });
(void)({ const Value t39775 = P14_20837; ({ const Value t39776[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2367(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_20824)}; invoke(t39775, NM(596), SITE(25351), t39776, uint32_t(2)); }); });
(void)({ const Value t39777 = P14_20837; ({ const Value t39778[] = {({ const Value t39779 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t39780[] = {Value(function(w2370, "", 1, {}, 2))}; invoke(t39779, NM(41), SITE(25352), t39780, uint32_t(1)); }); }), f2367(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_20824), Value(1.0)}; invoke(t39777, NM(372), SITE(25353), t39778, uint32_t(3)); }); });
}
} else {
if (less(k_20862, Value(0.49), 0)) {
{
Value l_20870 = Value(array());
{ double e_20872 = 0.0;
for (; (e_20872 < 15.0); (e_20872 = (e_20872 + 1.0))) {
{
const Value t39782 = listOf(f2371(e_20872, id_20834, time_20833)); Value a2_20873 = element(t39782, 0.0); Value b_20874 = element(t39782, 1.0);
(void)({ const Value t39783 = l_20870; ({ const Value t39784[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_20873, Value((num(b_20874) - 0.16))})})}; invoke(t39783, NM(5), SITE(25354), t39784, uint32_t(1)); }); });
}
} }
(void)({ const Value t39785 = P14_20837; ({ const Value t39786[] = {l_20870, ink_20836, Value(0.5)}; invoke(t39785, NM(372), SITE(25355), t39786, uint32_t(3)); }); });
{ double e_20875 = 0.0;
for (; (e_20875 < 15.0); (e_20875 = (e_20875 + 1.0))) {
{
const Value t39788 = listOf(f2371(e_20875, id_20834, time_20833)); Value a2_20876 = element(t39788, 0.0); Value b_20877 = element(t39788, 1.0);
(void)({ const Value t39789 = P14_20837; ({ const Value t39790[] = {a2_20876, b_20877, Value(0.19), ({ const Value t39791 = K_20824; ({ const Value t39792[] = {({ const Value t39793 = K_20824; ({ const Value t39794[] = {({ const Value t39795 = L2_20832; ({ const Value t39796[] = {({ Value t39798 = G.NEON2_1561; element(t39798, ({ Value t39797 = G.COLS2_1562; element(t39797, Jmod(e_20875, 7.0)); })); })}; invoke(t39795, NM(393), SITE(25356), t39796, uint32_t(1)); }); }), G.BLACK7_1558, Value(0.1)}; invoke(t39793, NM(360), SITE(25357), t39794, uint32_t(3)); }); }), Value(0.95)}; invoke(t39791, NM(359), SITE(25358), t39792, uint32_t(2)); }); }), Value(true)}; invoke(t39789, NM(130), SITE(25359), t39790, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_20862, Value(0.58), 0)) {
{ double e_20878 = 0.0;
for (; (e_20878 < 12.0); (e_20878 = (e_20878 + 1.0))) {
{
double a2_20879 = ((-1.5) + (1.3 * num(({ const Value t39800[] = {Value(id_20834), Value(e_20878), Value(5.0)}; call(G.hash_28, undefined, t39800, uint32_t(3)); })))); double b_20880 = (0.62 + (0.75 * num(({ const Value t39801[] = {Value(id_20834), Value(e_20878), Value(6.0)}; call(G.hash_28, undefined, t39801, uint32_t(3)); }))));
(void)({ const Value t39802 = P14_20837; ({ const Value t39803[] = {listed({listed({Value(a2_20879), Value(b_20880)}), listed({Value((a2_20879 + 0.16)), Value((b_20880 + 0.3))}), listed({Value((a2_20879 + 0.34)), Value((b_20880 + 0.02))}), listed({Value((a2_20879 + 0.2)), Value((b_20880 + 0.1))})}), f2367((truthy(Jmod(e_20878, 3.0)) ? listed({Value(112.0), Value(156.0), Value(70.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_20824), Value(false)}; invoke(t39802, NM(129), SITE(25360), t39803, uint32_t(3)); }); });
}
} }
} else {
if (less(k_20862, Value(0.8), 0)) {
(void)({ const Value t39804[] = {K_20824, ({ const Value t39805 = P14_20837; ({ const Value t39806[] = {Value(0.06)}; invoke(t39805, NM(300), SITE(25361), t39806, uint32_t(1)); }); }), Value(0.0), Value(m3_20829), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone3_1607, undefined, t39804, uint32_t(7)); });
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t39807 = c2_20831; invoke(t39807, NM(61), SITE(25362), nullptr, uint32_t(0)); });
return undefined;
}
Value w2365(const Call& c) { (void)c;  return Value(f2365(c[0], c[1], c[2], c[3])); }
// function 59132
Value w2412(const Call& c) { (void)c;   const Value z_21179 = c.fn->held_()[0];  Value q2_21233 = c[0]; 
return listed({get(q2_21233, NM(283), SITE(25883)), Value((60.0 + (num(z_21179) * 0.14)))});
}
// function 59857
Value w2473(const Call& c) { (void)c;     Value v_21742 = c[0]; 
return Value((num(v_21742) * 0.9));
}
// rider3 61173
Value f2566(Value P14_22382, double roll4_22383, Value o_22384, Value tint4_22385, Value load_22386) { 

(void)f2567(M_PI, ({ const Value t43418[] = {get(o_22384, NM(115), SITE(27433))}; call(tint4_22385, undefined, t43418, uint32_t(1)); }), roll4_22383, P14_22382, tint4_22385);
(void)({ Value t43420; t43420 = ({ const Value t43421 = load_22386; if (t43421.none()) goto L43419; ({ const Value t43422[] = {P14_22382}; call(t43421, undefined, t43422, uint32_t(1)); }); }); L43419: t43420; });
(void)({ const Value t43423 = P14_22382; ({ const Value t43424[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t43425[] = {get(o_22384, NM(116), SITE(27434))}; call(tint4_22385, undefined, t43425, uint32_t(1)); })}; invoke(t43423, NM(129), SITE(27435), t43424, uint32_t(2)); }); });
(void)f2567(0.0, ({ const Value t43426[] = {get(o_22384, NM(115), SITE(27436))}; call(tint4_22385, undefined, t43426, uint32_t(1)); }), roll4_22383, P14_22382, tint4_22385);
(void)({ const Value t43427 = P14_22382; ({ const Value t43428[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t43429[] = {get(o_22384, NM(116), SITE(27437))}; call(tint4_22385, undefined, t43429, uint32_t(1)); }), Value((0.09 * num(get(P14_22382, NM(361), SITE(27438)))))}; invoke(t43427, NM(372), SITE(27439), t43428, uint32_t(3)); }); });
(void)({ const Value t43430 = P14_22382; ({ const Value t43431[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t43432[] = {get(o_22384, NM(118), SITE(27440))}; call(tint4_22385, undefined, t43432, uint32_t(1)); })}; invoke(t43430, NM(130), SITE(27441), t43431, uint32_t(4)); }); });
(void)({ const Value t43433 = P14_22382; ({ const Value t43434[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t43435[] = {({ const Value t43436 = get(o_22384, NM(167), SITE(27442)); truthy(t43436) ? t43436 : TX(1858); })}; call(tint4_22385, undefined, t43435, uint32_t(1)); }), Value(false)}; invoke(t43433, NM(129), SITE(27443), t43434, uint32_t(3)); }); });
return undefined;
}
// scene 62410
Value f2571(Value K_22433, Value Q_22434, Value U2_22435, Value what_22436, double X_22437, double z_22438, Value r_22439, Value i_22440, Value kiosk_22441) { Globals& G = *now_; 
double m3_22442 = ({ Value t43524 = get(K_22433, NM(101), SITE(27496)); (num(t43524) / num(add(Value(z_22438), get(K_22433, NM(409), SITE(27497))))); }); Value P14_22443 = ({ const Value t43525[] = {K_22433, ({ const Value t43526 = K_22433; ({ const Value t43527[] = {Value(X_22437), Value(z_22438)}; invoke(t43526, NM(419), SITE(27498), t43527, uint32_t(2)); }); }), ({ const Value t43528 = K_22433; ({ const Value t43529[] = {add(({ const Value t43530 = Q_22434; ({ const Value t43531[] = {Value(X_22437)}; invoke(t43530, NM(479), SITE(27499), t43531, uint32_t(1)); }); }), Value(0.3)), Value(z_22438)}; invoke(t43528, NM(420), SITE(27500), t43529, uint32_t(2)); }); }), Value(m3_22442), ({ const Value t43532 = K_22433; ({ const Value t43533[] = {({ const Value t43534 = K_22433; ({ const Value t43535[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_22433, NM(97), SITE(27501)), NM(79), SITE(27502))}; invoke(t43534, NM(360), SITE(27503), t43535, uint32_t(3)); }); }), Value(0.6)}; invoke(t43532, NM(359), SITE(27504), t43533, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t43525, uint32_t(5)); });
(void)({ const double t43536 = 0.8; set(get(K_22433, NM(127), SITE(27505)), NM(147), Value(t43536), SITE(27506)); t43536; });
Value col_22445 = Value(function(w2573, "col", 1, {K_22433}, 2));
Value E2_22446 = made(SHAPE(443), {K_22433, Q_22434, U2_22435, Value(X_22437), Value(z_22438), r_22439, i_22440, get(K_22433, NM(90), SITE(27507)), get(U2_22435, NM(900), SITE(27508)), Value((less(get(K_22433, NM(292), SITE(27509)), Value(6.8), 1) && less(get(K_22433, NM(292), SITE(27510)), Value(21.2), 0))), Value(m3_22442), P14_22443, col_22445, Value(function(w2575, "who", 2, {K_22433, Value(X_22437), Value(z_22438), Q_22434, i_22440}, 2)), Value(function(w2576, "fig", 3, {K_22433, Value(z_22438), Q_22434, i_22440}, 2)), Value(function(w2577, "put", 5, {U2_22435, Value(X_22437), Value(z_22438)}, 2)), Value(function(w2579, "tree", 5, {U2_22435, Value(X_22437), Value(z_22438)}, 2)), Value(function(w2580, "kiosk", 1, {U2_22435, Value(X_22437), Value(z_22438), kiosk_22441}, 2))});
(void)({ const Value t43537 = G.ITEMS_1849; const Value t43538 = element(t43537, what_22436); ({ const Value t43539[] = {E2_22446}; call(t43538, t43537, t43539, uint32_t(1)); }); });
return undefined;
}
// function 62911
Value w2625(const Call& c) { (void)c;     Value v_22845 = c[0]; 
return Value(((num(v_22845) * 0.5) + 127.0));
}
// function 63160
Value w2652(const Call& c) { (void)c;   const Value K_22856 = c.fn->held_()[0]; const Value Q_22857 = c.fn->held_()[1]; const double S37_22872 = num(c.fn->held_()[2]); const Value st4_22858 = c.fn->held_()[3];   
return f2620(K_22856, Q_22857, 45.2, (-1.25), 7.0, (0.55 * S37_22872), 2.0, st4_22858);
}
// bridge 63655
Value f2713(Value K_23302, Value Q_23303, double z_23304) { Globals& G = *now_; 
if (truthy(get(K_23302, NM(1539), SITE(28733)))) {
{
(void)({ const Value t45574 = K_23302; ({ const Value t45575[] = {TX(211), made(SHAPE(455), {Value(z_23304)})}; invoke(t45574, NM(1539), SITE(28734), t45575, uint32_t(2)); }); });
return undefined;
}
}
const Value t45576 = K_23302; needObject(t45576); Value c2_23305 = get(t45576, NM(127), SITE(28735)); Value f3_23306 = get(t45576, NM(101), SITE(28736)); Value dz_23307 = get(t45576, NM(409), SITE(28737)); Value time_23308 = get(t45576, NM(90), SITE(28738)); double m3_23309 = (num(f3_23306) / num(add(Value(z_23304), dz_23307))); const Value t45578 = listOf(({ const Value t45577[] = {K_23302, Value(z_23304), Value(90.0)}; call(G.span4_1859, undefined, t45577, uint32_t(3)); })); Value x02_23310 = element(t45578, 0.0); Value x12_23311 = element(t45578, 1.0); double a2_23312 = Jmax(num(x02_23310), num(({ const Value t45579 = Q_23303; ({ const Value t45580[] = {Value(z_23304)}; invoke(t45579, NM(80), SITE(28739), t45580, uint32_t(1)); }); }))); double b_23313 = Jmin(num(x12_23311), num(({ const Value t45581 = Q_23303; ({ const Value t45582[] = {Value(z_23304)}; invoke(t45581, NM(343), SITE(28740), t45582, uint32_t(1)); }); })));
if ((b_23313 <= a2_23312)) {
return undefined;
}
double S37_23314 = 150.0; double H5_23315 = 13.0; Value st4_23317 = ({ const Value t45583 = K_23302; ({ const Value t45584[] = {({ const Value t45585 = K_23302; ({ const Value t45586[] = {({ const Value t45587 = get(K_23302, NM(97), SITE(28741)); ({ const Value t45588[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t45587, NM(393), SITE(28742), t45588, uint32_t(1)); }); }), get(get(K_23302, NM(97), SITE(28743)), NM(287), SITE(28744)), Value(0.12)}; invoke(t45585, NM(360), SITE(28745), t45586, uint32_t(3)); }); })}; invoke(t45583, NM(359), SITE(28746), t45584, uint32_t(1)); }); }); Value ln_23318 = ({ const Value t45589 = K_23302; ({ const Value t45590[] = {get(K_23302, NM(92), SITE(28747)), Value(0.6)}; invoke(t45589, NM(359), SITE(28748), t45590, uint32_t(2)); }); });
(void)({ const Value t45591 = c2_23305; invoke(t45591, NM(148), SITE(28749), nullptr, uint32_t(0)); });
{ double i_23321 = std::floor((a2_23312 / S37_23314));
for (; (i_23321 <= std::ceil((b_23313 / S37_23314))); (i_23321 = (i_23321 + 1.0))) {
{
double X_23322 = (i_23321 * S37_23314);
if ((less(Value(X_23322), ({ const Value t45593 = Q_23303; ({ const Value t45594[] = {Value(z_23304)}; invoke(t45593, NM(80), SITE(28750), t45594, uint32_t(1)); }); }), 0) || less(Value(X_23322), ({ const Value t45595 = Q_23303; ({ const Value t45596[] = {Value(z_23304)}; invoke(t45595, NM(343), SITE(28751), t45596, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t45597 = c2_23305; ({ const Value t45598[] = {Value((num(({ const Value t45599 = K_23302; ({ const Value t45600[] = {Value(X_23322), Value(z_23304)}; invoke(t45599, NM(419), SITE(28752), t45600, uint32_t(2)); }); })) - (2.0 * m3_23309))), f2714(Value(X_23322), (-G.DEEP_1895), K_23302, Q_23303, z_23304)}; invoke(t45597, NM(149), SITE(28753), t45598, uint32_t(2)); }); });
(void)({ const Value t45601 = c2_23305; ({ const Value t45602[] = {Value((num(({ const Value t45603 = K_23302; ({ const Value t45604[] = {Value(X_23322), Value(z_23304)}; invoke(t45603, NM(419), SITE(28754), t45604, uint32_t(2)); }); })) - (0.8 * m3_23309))), f2714(Value(X_23322), 46.0, K_23302, Q_23303, z_23304)}; invoke(t45601, NM(62), SITE(28755), t45602, uint32_t(2)); }); });
(void)({ const Value t45605 = c2_23305; ({ const Value t45606[] = {add(({ const Value t45607 = K_23302; ({ const Value t45608[] = {Value(X_23322), Value(z_23304)}; invoke(t45607, NM(419), SITE(28756), t45608, uint32_t(2)); }); }), Value((0.8 * m3_23309))), f2714(Value(X_23322), 46.0, K_23302, Q_23303, z_23304)}; invoke(t45605, NM(62), SITE(28757), t45606, uint32_t(2)); }); });
(void)({ const Value t45609 = c2_23305; ({ const Value t45610[] = {add(({ const Value t45611 = K_23302; ({ const Value t45612[] = {Value(X_23322), Value(z_23304)}; invoke(t45611, NM(419), SITE(28758), t45612, uint32_t(2)); }); }), Value((2.0 * m3_23309))), f2714(Value(X_23322), (-G.DEEP_1895), K_23302, Q_23303, z_23304)}; invoke(t45609, NM(62), SITE(28759), t45610, uint32_t(2)); }); });
}
} }
(void)({ const Value t45613 = st4_23317; set(c2_23305, NM(49), t45613, SITE(28760)); t45613; });
(void)({ const Value t45614 = c2_23305; invoke(t45614, NM(74), SITE(28761), nullptr, uint32_t(0)); });
(void)({ const Value t45615 = ln_23318; set(c2_23305, NM(146), t45615, SITE(28762)); t45615; });
(void)({ const double t45616 = 0.8; set(c2_23305, NM(147), Value(t45616), SITE(28763)); t45616; });
(void)({ const Value t45617 = c2_23305; invoke(t45617, NM(150), SITE(28764), nullptr, uint32_t(0)); });
(void)({ const Value t45618 = c2_23305; invoke(t45618, NM(148), SITE(28765), nullptr, uint32_t(0)); });
{ double i_23323 = std::floor((a2_23312 / S37_23314));
for (; (i_23323 <= std::ceil((b_23313 / S37_23314))); (i_23323 = (i_23323 + 1.0))) {
{
double X_23324 = (i_23323 * S37_23314);
if ((less(Value(X_23324), ({ const Value t45620 = Q_23303; ({ const Value t45621[] = {Value(z_23304)}; invoke(t45620, NM(80), SITE(28766), t45621, uint32_t(1)); }); }), 0) || less(Value(X_23324), ({ const Value t45622 = Q_23303; ({ const Value t45623[] = {Value(z_23304)}; invoke(t45622, NM(343), SITE(28767), t45623, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_23325 = 1.0;
for (; (e_23325 < 8.0); (e_23325 = (e_23325 + 1.0))) {
for (Walk t45625(listed({Value((-1.0)), Value(1.0)})); t45625.next();) { Value s2_23326 = t45625.now();
{
Value p_23327 = ({ const Value t45626[] = {Value((X_23324 + (((num(s2_23326) * e_23325) * S37_23314) * 0.062))), ({ const Value t45627 = Q_23303; ({ const Value t45628[] = {Value(z_23304)}; invoke(t45627, NM(80), SITE(28768), t45628, uint32_t(1)); }); }), ({ const Value t45629 = Q_23303; ({ const Value t45630[] = {Value(z_23304)}; invoke(t45629, NM(343), SITE(28769), t45630, uint32_t(1)); }); })}; call(G.clamp_24, undefined, t45626, uint32_t(3)); });
(void)({ const Value t45631 = c2_23305; ({ const Value t45632[] = {({ const Value t45633 = K_23302; ({ const Value t45634[] = {Value(X_23324), Value(z_23304)}; invoke(t45633, NM(419), SITE(28770), t45634, uint32_t(2)); }); }), f2714(Value(X_23324), (45.0 - (e_23325 * 3.0)), K_23302, Q_23303, z_23304)}; invoke(t45631, NM(149), SITE(28771), t45632, uint32_t(2)); }); });
(void)({ const Value t45635 = c2_23305; ({ const Value t45636[] = {({ const Value t45637 = K_23302; ({ const Value t45638[] = {p_23327, Value(z_23304)}; invoke(t45637, NM(419), SITE(28772), t45638, uint32_t(2)); }); }), f2714(p_23327, H5_23315, K_23302, Q_23303, z_23304)}; invoke(t45635, NM(62), SITE(28773), t45636, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t45641 = ({ const Value t45639 = K_23302; ({ const Value t45640[] = {get(K_23302, NM(92), SITE(28774)), Value(0.45)}; invoke(t45639, NM(359), SITE(28775), t45640, uint32_t(2)); }); }); set(c2_23305, NM(146), t45641, SITE(28776)); t45641; });
(void)({ const Value t45642 = c2_23305; invoke(t45642, NM(150), SITE(28777), nullptr, uint32_t(0)); });
(void)({ const Value t45643 = c2_23305; invoke(t45643, NM(148), SITE(28778), nullptr, uint32_t(0)); });
(void)({ const Value t45644 = c2_23305; ({ const Value t45645[] = {({ const Value t45646 = K_23302; ({ const Value t45647[] = {Value(a2_23312), Value(z_23304)}; invoke(t45646, NM(419), SITE(28779), t45647, uint32_t(2)); }); }), f2714(Value(a2_23312), H5_23315, K_23302, Q_23303, z_23304)}; invoke(t45644, NM(149), SITE(28780), t45645, uint32_t(2)); }); });
(void)({ const Value t45648 = c2_23305; ({ const Value t45649[] = {({ const Value t45650 = K_23302; ({ const Value t45651[] = {Value(b_23313), Value(z_23304)}; invoke(t45650, NM(419), SITE(28781), t45651, uint32_t(2)); }); }), f2714(Value(b_23313), H5_23315, K_23302, Q_23303, z_23304)}; invoke(t45648, NM(62), SITE(28782), t45649, uint32_t(2)); }); });
(void)({ const Value t45652 = c2_23305; ({ const Value t45653[] = {({ const Value t45654 = K_23302; ({ const Value t45655[] = {Value(b_23313), Value(z_23304)}; invoke(t45654, NM(419), SITE(28783), t45655, uint32_t(2)); }); }), f2714(Value(b_23313), (H5_23315 - 2.0), K_23302, Q_23303, z_23304)}; invoke(t45652, NM(62), SITE(28784), t45653, uint32_t(2)); }); });
(void)({ const Value t45656 = c2_23305; ({ const Value t45657[] = {({ const Value t45658 = K_23302; ({ const Value t45659[] = {Value(a2_23312), Value(z_23304)}; invoke(t45658, NM(419), SITE(28785), t45659, uint32_t(2)); }); }), f2714(Value(a2_23312), (H5_23315 - 2.0), K_23302, Q_23303, z_23304)}; invoke(t45656, NM(62), SITE(28786), t45657, uint32_t(2)); }); });
(void)({ const Value t45660 = st4_23317; set(c2_23305, NM(49), t45660, SITE(28787)); t45660; });
(void)({ const Value t45661 = c2_23305; invoke(t45661, NM(74), SITE(28788), nullptr, uint32_t(0)); });
(void)({ const Value t45662 = ln_23318; set(c2_23305, NM(146), t45662, SITE(28789)); t45662; });
(void)({ const Value t45663 = c2_23305; invoke(t45663, NM(150), SITE(28790), nullptr, uint32_t(0)); });
(void)({ const Value t45666 = ({ const Value t45664 = K_23302; ({ const Value t45665[] = {G.WARM9_1802, Value(0.95)}; invoke(t45664, NM(359), SITE(28791), t45665, uint32_t(2)); }); }); set(c2_23305, NM(49), t45666, SITE(28792)); t45666; });
{ double X_23328 = (std::ceil((a2_23312 / 18.0)) * 18.0);
for (; (X_23328 < b_23313); (void)(X_23328 = (X_23328 + 18.0))) {
(void)({ const Value t45668 = c2_23305; ({ const Value t45669[] = {Value((num(({ const Value t45670 = K_23302; ({ const Value t45671[] = {Value(X_23328), Value(z_23304)}; invoke(t45670, NM(419), SITE(28793), t45671, uint32_t(2)); }); })) - 0.8)), f2714(Value(X_23328), (H5_23315 + 3.0), K_23302, Q_23303, z_23304), Value(1.6), Value(1.6)}; invoke(t45668, NM(73), SITE(28794), t45669, uint32_t(4)); }); });
} }
for (Walk t45672(listed({Value(1.0), Value((-1.0))})); t45672.next();) { Value d_23329 = t45672.now();
{
(void)({ const Value t45675 = ({ const Value t45673 = K_23302; ({ const Value t45674[] = {(less(d_23329, Value(0.0), 1) ? G.WHITE14_1856 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t45673, NM(359), SITE(28795), t45674, uint32_t(2)); }); }); set(c2_23305, NM(49), t45675, SITE(28796)); t45675; });
double off3_23330 = ((num(d_23329) * 13.0) * num(time_23308));
{ double i_23331 = std::floor(((a2_23312 - off3_23330) / 37.0));
for (; (i_23331 <= std::ceil(((b_23313 - off3_23330) / 37.0))); (i_23331 = (i_23331 + 1.0))) {
if (less(({ const Value t45677[] = {get(Q_23303, NM(296), SITE(28797)), add(Value(7640.0), d_23329), Value(i_23331)}; call(G.hash_28, undefined, t45677, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t45678 = c2_23305; ({ const Value t45679[] = {({ const Value t45680 = K_23302; ({ const Value t45681[] = {Value(((i_23331 * 37.0) + off3_23330)), Value(z_23304)}; invoke(t45680, NM(419), SITE(28798), t45681, uint32_t(2)); }); }), f2714(get(K_23302, NM(283), SITE(28799)), (H5_23315 + 0.6), K_23302, Q_23303, z_23304), Value(2.2), Value(1.4)}; invoke(t45678, NM(73), SITE(28800), t45679, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 64653
Value w2813(const Call& c) { Globals& G = *now_; (void)c;   const double q2_24009 = num(c.fn->held_()[0]); const double d_23996 = num(c.fn->held_()[1]); const Value m3_24007 = c.fn->held_()[2]; const double R3_24008 = num(c.fn->held_()[3]);  Value i_24011 = c[0]; 
double a2_24012 = ((q2_24009 + ((d_23996 > 0.0) ? 0.0 : M_PI)) + ((num(i_24011) * G.TAU38_1914) / 3.0));
return listed({add(element(m3_24007, 0.0), Value(((std::cos(a2_24012) * R3_24008) * 1.25))), add(element(m3_24007, 1.0), Value(((std::sin(a2_24012) * R3_24008) * 0.52)))});
}
// function 68794
Value w2950(const Call& c) { (void)c;   const Value l_24976 = c.fn->held_()[0];  Value a2_24992 = c[0]; Value b_24993 = c[1]; 
return Value(({ double t49456 = ({ Value t49454 = get(element(l_24976, b_24993), NM(32), SITE(31470)); (num(t49454) * num(get(element(l_24976, b_24993), NM(103), SITE(31471)))); }); (t49456 - ({ Value t49455 = get(element(l_24976, a2_24992), NM(32), SITE(31472)); (num(t49455) * num(get(element(l_24976, a2_24992), NM(103), SITE(31473)))); })); }));
}
// wall4 69186
Value f3017(Value q2_25302, Value x_25303, Value sx_25304, Value side7_25076, bool tall_25270, Box* B8_25073, Value s2_25061, Value U2_25051, Value c0_25045, Value c1_25046, Box* D9_25074, Box* win3_25271, Box* nc_25274, Box* y02_25272, Box* dy_25273, Box* ex_25068, Box* eb_25069, Value V3_25043, Box* at11_25067, Value card2_25040, double W6_25049, double T4_25050) { Globals& G = *now_; 
Value n3_25305 = f2996(sx_25304, 0.0, 0.0, ex_25068, eb_25069); Value col2_25306 = side7_25076;
if (tall_25270) {
{
Value uv_25307 = Value(function(w3018, "uv", 3, {Value(reinterpret_cast<uint64_t>(B8_25073), 0), s2_25061, U2_25051, sx_25304, c0_25045, c1_25046, card2_25040, Value(W6_25049), Value(T4_25050)}, 2)); double k_25308 = std::ceil(((num(D9_25074->v) / num(get(s2_25061, NM(32), SITE(31965)))) - 0.05));
if ((k_25308 < 2.0)) {
(void)f2999(q2_25302, G.SKIN5_2104, col2_25306, n3_25305, uv_25307, undefined, V3_25043, at11_25067);
} else {
{ double i_25313 = 0.0;
for (; (i_25313 < k_25308); (i_25313 = (i_25313 + 1.0))) {
{
Value b0_25314 = add(B8_25073->v, Value(((num(D9_25074->v) * i_25313) / k_25308))); Value b1_25315 = add(B8_25073->v, Value(((num(D9_25074->v) * (i_25313 + 1.0)) / k_25308))); Value ys_25316 = ({ const Value t50021 = q2_25302; ({ const Value t50022[] = {Value(function(w3019, "", 1, {}, 2))}; invoke(t50021, NM(41), SITE(31966), t50022, uint32_t(1)); }); }); double lo_25317 = num(({ const Value t50023 = global(NM(39), SITE(31967)); ({ Arr* t50024 = array(1); spread(t50024, ys_25316); const Value t50024r = invoke(t50023, NM(411), SITE(31968), t50024->a, uint32_t(t50024->n)); keep(t50024); t50024r; }); })); double hi_25318 = num(({ const Value t50025 = global(NM(39), SITE(31969)); ({ Arr* t50026 = array(1); spread(t50026, ys_25316); const Value t50026r = invoke(t50025, NM(412), SITE(31970), t50026->a, uint32_t(t50026->n)); keep(t50026); t50026r; }); }));
(void)({ Value t50027 = listed({listed({x_25303, Value(lo_25317), b0_25314}), listed({x_25303, Value(lo_25317), b1_25315}), listed({x_25303, Value(hi_25318), b1_25315}), listed({x_25303, Value(hi_25318), b0_25314})}); double t50028 = G.SKIN5_2104; f2999(t50027, t50028, col2_25306, n3_25305, Value(function(w3020, "", 3, {U2_25051, s2_25061, c0_25045, c1_25046, b0_25314, b1_25315, card2_25040, Value(W6_25049), Value(T4_25050)}, 2)), undefined, V3_25043, at11_25067); });
}
} }
}
}
} else {
(void)({ double t50029 = (truthy(win3_25271->v) ? G.WALL2_2105 : G.PLAIN4_2107); Value t50030 = Value(function(w3021, "", 3, {sx_25304, Value(reinterpret_cast<uint64_t>(B8_25073), 0), Value(reinterpret_cast<uint64_t>(D9_25074), 0), Value(reinterpret_cast<uint64_t>(nc_25274), 0), Value(reinterpret_cast<uint64_t>(y02_25272), 0), Value(reinterpret_cast<uint64_t>(dy_25273), 0)}, 2)); f2999(q2_25302, t50029, col2_25306, n3_25305, t50030, win3_25271->v, V3_25043, at11_25067); });
}
return undefined;
}
Value w3017(const Call& c) { (void)c; const Value side7_25076 = c.fn->held_()[0]; const bool tall_25270 = truthy(c.fn->held_()[1]); Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_25061 = c.fn->held_()[3]; const Value U2_25051 = c.fn->held_()[4]; const Value c0_25045 = c.fn->held_()[5]; const Value c1_25046 = c.fn->held_()[6]; Box* D9_25074 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* win3_25271 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* nc_25274 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* y02_25272 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dy_25273 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ex_25068 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* eb_25069 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value V3_25043 = c.fn->held_()[14]; Box* at11_25067 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value card2_25040 = c.fn->held_()[16]; const double W6_25049 = num(c.fn->held_()[17]); const double T4_25050 = num(c.fn->held_()[18]); return Value(f3017(c[0], c[1], c[2], side7_25076, tall_25270, B8_25073, s2_25061, U2_25051, c0_25045, c1_25046, D9_25074, win3_25271, nc_25274, y02_25272, dy_25273, ex_25068, eb_25069, V3_25043, at11_25067, card2_25040, W6_25049, T4_25050)); }
// of2 69522
Value f3063(Value s2_25564) { 
Value u_25565 = s2_25564;
while (truthy(get(u_25565, NM(1116), SITE(32294)))) {
(void)(u_25565 = get(u_25565, NM(1116), SITE(32295)));
}
return get(u_25565, NM(1600), SITE(32296));
}
// col 70244
Value f3136(Value X_25994, Value cache2_25958, Value sc_25951, Value S03_25955, Value out7_25953) { 
Value p_25995 = ({ const Value t51054 = cache2_25958; ({ const Value t51055[] = {X_25994}; invoke(t51054, NM(325), SITE(32650), t51055, uint32_t(1)); }); });
if (!truthy(p_25995)) {
(void)({ const Value t51056 = cache2_25958; ({ const Value t51057[] = {X_25994, (p_25995 = ({ const Value t51058 = sc_25951; ({ const Value t51059[] = {add(S03_25955, X_25994), out7_25953}; invoke(t51058, NM(368), SITE(32651), t51059, uint32_t(2)); }); }))}; invoke(t51056, NM(328), SITE(32652), t51057, uint32_t(2)); }); });
}
return p_25995;
}
// at11 70413
Value f3148(double X_26111, Value o_26112, double h4_26113, Value d_26114, Value mid6_26105, double ca_26103, double sa_26104) { 
double n3_26115 = std::exp((-Jpow(((num(o_26112) - num(mid6_26105)) / 1.7), 4.0))); double Q_26116 = (X_26111 + (num(d_26114) * n3_26115));
return listed({Value(((ca_26103 * num(o_26112)) + (sa_26104 * Q_26116))), Value(h4_26113), Value(((sa_26104 * num(o_26112)) - (ca_26103 * Q_26116)))});
}
// function 77489
Value w3290(const Call& c) { (void)c;     Value p_27089 = c[0]; Value q2_27090 = c[1]; 
return Value(({ Value t53072 = element(p_27089, 1.0); (num(t53072) - num(element(q2_27090, 1.0))); }));
}
// word3 85954
Value f3495(Value t_28538, double x_28539, double y_28540, double h4_28541, Value on13_28542, double ww_28543, Value P14_28518, Value K_28517, Value L2_28525) { Globals& G = *now_; 
return ({ const Value t56187 = P14_28518; ({ const Value t56188[] = {t_28538, Value(x_28539), Value(y_28540), Value(Jmin(h4_28541, ((ww_28543 / num(lengthOf(t_28538, SITE(35852)))) * 1.7))), ({ const Value t56189 = K_28517; ({ const Value t56190[] = {(f3494(on13_28542) ? ({ const Value t56191 = K_28517; ({ const Value t56192[] = {G.WHITE23_2670, G.WARM15_2669, Value((0.2 * num(get(L2_28525, NM(79), SITE(35853)))))}; invoke(t56191, NM(360), SITE(35854), t56192, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t56189, NM(359), SITE(35855), t56190, uint32_t(2)); }); })}; invoke(t56187, NM(60), SITE(35856), t56188, uint32_t(5)); }); });
}
// function 85969
Value w3499(const Call& c) { (void)c;   const Value w_28526 = c.fn->held_()[0];  Value a2_28554 = c[0]; 
return listed({listed({Value((num(a2_28554) * num(w_28526))), Value(0.1)}), listed({Value((num(a2_28554) * num(w_28526))), Value(3.05)})});
}
// shophouse 90811
Value f3614(Value K_29494, Value i_29495, Value X_29496, Value m3_29497) { Globals& G = *now_; 
Value sd_29498 = get(get(K_29494, NM(308), SITE(36938)), NM(296), SITE(36939)); double G14_29499 = 4.4; double b_29500 = std::floor((num(i_29495) / 5.0)); Value P14_29503 = ({ const Value t58157[] = {K_29494, ({ const Value t58158 = K_29494; ({ const Value t58159[] = {X_29496, Value(60.0)}; invoke(t58158, NM(419), SITE(36940), t58159, uint32_t(2)); }); }), add(({ const Value t58160 = K_29494; ({ const Value t58161[] = {({ const Value t58162 = get(K_29494, NM(308), SITE(36941)); ({ const Value t58163[] = {add(X_29496, Value(2.0))}; invoke(t58162, NM(481), SITE(36942), t58163, uint32_t(1)); }); }), Value(60.0)}; invoke(t58160, NM(420), SITE(36943), t58161, uint32_t(2)); }); }), Value(2.0)), m3_29497, ({ const Value t58164 = K_29494; ({ const Value t58165[] = {get(K_29494, NM(92), SITE(36944)), Value(0.7)}; invoke(t58164, NM(359), SITE(36945), t58165, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t58157, uint32_t(5)); }); Value mat5_29504 = ({ const Value t58166[] = {K_29494}; call(G.near6_1563, undefined, t58166, uint32_t(1)); }); const Value t58167 = K_29494; needObject(t58167); Value L2_29505 = get(t58167, NM(97), SITE(36946)); double fl_29506 = (2.0 + double(i32((num(f3615(1.0, sd_29498, b_29500)) * 2.6)) | i32(0.0))); bool old2_29507 = less(f3615(2.0, sd_29498, b_29500), Value(0.5), 0); double h4_29508 = 3.4; double top2_29509 = (3.9 + ((fl_29506 - 1.0) * h4_29508)); Value wall4_29510 = ({ const Value t58168[] = {(less(f3616(1.0, sd_29498, i_29495), Value(0.8), 0) ? ({ Value t58169 = (old2_29507 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t58169, double(i32((num(f3615(3.0, sd_29498, b_29500)) * 3.0)) | i32(0.0))); }) : ({ Value t58170 = G.WASH_1606; element(t58170, double(i32((num(f3616(2.0, sd_29498, i_29495)) * 8.0)) | i32(0.0))); }))}; call(mat5_29504, undefined, t58168, uint32_t(1)); }); Value trim_29511 = ({ const Value t58171[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29504, undefined, t58171, uint32_t(1)); }); Value t_29512 = get(K_29494, NM(292), SITE(36947)); bool open10_29513 = (less(t_29512, add(Value(5.6), f3616(3.0, sd_29498, i_29495)), 1) && less(t_29512, Value((20.4 + (2.4 * num(f3616(4.0, sd_29498, i_29495))))), 0)); Value dark4_29514 = ({ const Value t58172[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29504, undefined, t58172, uint32_t(1)); }); bool big3_29515 = less(m3_29497, Value(5.0), 1);
(void)({ const Value t58173 = P14_29503; ({ const Value t58174[] = {Value(0.0), Value(0.0), Value(G14_29499), Value(top2_29509), wall4_29510}; invoke(t58173, NM(259), SITE(36948), t58174, uint32_t(5)); }); });
if (old2_29507) {
{
(void)({ const Value t58175 = P14_29503; ({ const Value t58176[] = {listed({listed({Value((-0.2)), Value(top2_29509)}), listed({Value(0.1), Value((top2_29509 + 1.7))}), listed({Value((G14_29499 - 0.1)), Value((top2_29509 + 1.7))}), listed({Value((G14_29499 + 0.2)), Value(top2_29509)})}), ({ const Value t58177[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29504, undefined, t58177, uint32_t(1)); })}; invoke(t58175, NM(129), SITE(36949), t58176, uint32_t(2)); }); });
(void)({ const Value t58178 = P14_29503; ({ const Value t58179[] = {Value((-0.1)), Value((top2_29509 - 0.2)), Value((G14_29499 + 0.2)), Value(0.26), trim_29511}; invoke(t58178, NM(259), SITE(36950), t58179, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58180 = P14_29503; ({ const Value t58181[] = {Value((-0.05)), Value((top2_29509 - 0.1)), Value((G14_29499 + 0.1)), Value(0.9), trim_29511}; invoke(t58180, NM(259), SITE(36951), t58181, uint32_t(5)); }); });
if (less(f3616(5.0, sd_29498, i_29495), Value(0.4), 0)) {
{
(void)({ const Value t58182 = P14_29503; ({ const Value t58183[] = {Value(0.7), Value((top2_29509 + 0.8)), Value(2.4), Value(2.0), wall4_29510}; invoke(t58182, NM(259), SITE(36952), t58183, uint32_t(5)); }); });
(void)({ const Value t58184 = P14_29503; ({ const Value t58185[] = {listed({listed({Value(0.3), Value((top2_29509 + 2.7))}), listed({Value(0.3), Value((top2_29509 + 2.95))}), listed({Value(3.6), Value((top2_29509 + 3.3))}), listed({Value(3.6), Value((top2_29509 + 3.05))})}), ({ const Value t58186[] = {({ Value t58187 = G.TIN_1604; element(t58187, double(i32((num(f3616(6.0, sd_29498, i_29495)) * 5.0)) | i32(0.0))); })}; call(mat5_29504, undefined, t58186, uint32_t(1)); })}; invoke(t58184, NM(129), SITE(36953), t58185, uint32_t(2)); }); });
}
} else {
if (less(f3616(5.0, sd_29498, i_29495), Value(0.7), 0)) {
{
(void)({ const Value t58188 = P14_29503; ({ const Value t58189[] = {Value(2.9), Value((top2_29509 + 1.8)), Value(0.55), ({ const Value t58190[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29504, undefined, t58190, uint32_t(1)); })}; invoke(t58188, NM(130), SITE(36954), t58189, uint32_t(4)); }); });
(void)({ const Value t58191 = P14_29503; ({ const Value t58192[] = {Value(2.35), Value((top2_29509 + 0.8)), Value(1.1), Value(1.0), ({ const Value t58193[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29504, undefined, t58193, uint32_t(1)); })}; invoke(t58191, NM(259), SITE(36955), t58192, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29518 = 1.0;
for (; (f3_29518 < fl_29506); (f3_29518 = (f3_29518 + 1.0))) {
{
double y_29519 = (3.9 + ((f3_29518 - 1.0) * h4_29508));
if (old2_29507) {
{
for (Walk t58195(listed({Value(0.5), Value(2.5)})); t58195.next();) { Value a2_29520 = t58195.now();
{
(void)({ const Value t58196 = P14_29503; ({ const Value t58197[] = {listed({listed({a2_29520, Value((y_29519 + 0.5))}), listed({a2_29520, Value((y_29519 + 1.9))}), listed({a2_29520, Value((y_29519 + 2.5)), add(a2_29520, Value(0.7)), Value((y_29519 + 2.5))}), listed({add(a2_29520, Value(1.4)), Value((y_29519 + 2.5)), add(a2_29520, Value(1.4)), Value((y_29519 + 1.9))}), listed({add(a2_29520, Value(1.4)), Value((y_29519 + 0.5))})}), ({ const Value t58198[] = {K_29494, ({ const Value t58199[] = {i_29495, Value(f3_29518), Value(double(i32(num(a2_29520)) | i32(0.0)))}; call(G.hash_28, undefined, t58199, uint32_t(3)); })}; call(G.pane2_1565, undefined, t58198, uint32_t(2)); })}; invoke(t58196, NM(596), SITE(36956), t58197, uint32_t(2)); }); });
(void)({ const Value t58200 = P14_29503; ({ const Value t58201[] = {Value((num(a2_29520) - 0.34)), Value((y_29519 + 0.5)), Value(0.34), Value(1.5), ({ const Value t58202[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29504, undefined, t58202, uint32_t(1)); })}; invoke(t58200, NM(259), SITE(36957), t58201, uint32_t(5)); }); });
(void)({ const Value t58203 = P14_29503; ({ const Value t58204[] = {add(a2_29520, Value(1.4)), Value((y_29519 + 0.5)), Value(0.34), Value(1.5), ({ const Value t58205[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29504, undefined, t58205, uint32_t(1)); })}; invoke(t58203, NM(259), SITE(36958), t58204, uint32_t(5)); }); });
}
}
(void)({ const Value t58206 = P14_29503; ({ const Value t58207[] = {Value(0.0), Value((y_29519 - 0.12)), Value(G14_29499), Value(0.22), trim_29511}; invoke(t58206, NM(259), SITE(36959), t58207, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58208 = P14_29503; ({ const Value t58209[] = {Value(0.35), Value((y_29519 + 0.1)), Value((G14_29499 - 0.7)), Value(2.5), ({ const Value t58210[] = {K_29494, ({ const Value t58211[] = {i_29495, Value(f3_29518), Value(3.0)}; call(G.hash_28, undefined, t58211, uint32_t(3)); })}; call(G.pane2_1565, undefined, t58210, uint32_t(2)); })}; invoke(t58208, NM(259), SITE(36960), t58209, uint32_t(5)); }); });
(void)({ const Value t58212 = P14_29503; ({ const Value t58213[] = {listed({listed({listed({Value(1.6), Value((y_29519 + 0.1))}), listed({Value(1.6), Value((y_29519 + 2.6))})}), listed({listed({Value(2.9), Value((y_29519 + 0.1))}), listed({Value(2.9), Value((y_29519 + 2.6))})})}), dark4_29514, Value(1.0)}; invoke(t58212, NM(372), SITE(36961), t58213, uint32_t(3)); }); });
(void)({ const Value t58214 = P14_29503; ({ const Value t58215[] = {Value((-0.02)), Value((y_29519 - 0.15)), Value((G14_29499 + 0.04)), Value(0.25), trim_29511}; invoke(t58214, NM(259), SITE(36962), t58215, uint32_t(5)); }); });
Value l_29521 = listed({listed({listed({Value(0.0), Value((y_29519 + 1.0))}), listed({Value(G14_29499), Value((y_29519 + 1.0))})})});
if (big3_29515) {
{ double e_29522 = 0.0;
for (; (e_29522 < 8.0); (e_29522 = (e_29522 + 1.0))) {
(void)({ const Value t58217 = l_29521; ({ const Value t58218[] = {listed({listed({Value((0.2 + (e_29522 * 0.57))), Value((y_29519 + 0.1))}), listed({Value((0.2 + (e_29522 * 0.57))), Value((y_29519 + 1.0))})})}; invoke(t58217, NM(5), SITE(36963), t58218, uint32_t(1)); }); });
} }
}
(void)({ const Value t58219 = P14_29503; ({ const Value t58220[] = {l_29521, (less(f3616(7.0, sd_29498, i_29495), Value(0.5), 0) ? trim_29511 : dark4_29514), Value(0.9)}; invoke(t58219, NM(372), SITE(36964), t58220, uint32_t(3)); }); });
if (less(f3616((8.0 + f3_29518), sd_29498, i_29495), Value(0.4), 0)) {
(void)({ Value t58221 = made(SHAPE(546), {K_29494, P14_29503, mat5_29504, i_29495}); f3487(t58221, 2.0, (y_29519 + 2.2), 2.4, 4.0, G.CLOTHS_2673, 0.7); });
}
}
}
if (less(f3616((14.0 + f3_29518), sd_29498, i_29495), Value(0.35), 0)) {
(void)({ const Value t58222 = P14_29503; ({ const Value t58223[] = {Value((G14_29499 - 0.95)), Value((y_29519 + 0.2)), Value(0.75), Value(0.5), ({ const Value t58224[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29504, undefined, t58224, uint32_t(1)); })}; invoke(t58222, NM(259), SITE(36965), t58223, uint32_t(5)); }); });
}
}
} }
if (open10_29513) {
{
(void)({ const Value t58225 = P14_29503; ({ const Value t58226[] = {Value(0.2), Value(0.05), Value((G14_29499 - 0.4)), Value(2.9), ({ const Value t58227 = K_29494; ({ const Value t58228[] = {({ const Value t58229 = K_29494; ({ const Value t58230[] = {({ const Value t58231 = L2_29505; ({ const Value t58232[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t58231, NM(393), SITE(36966), t58232, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L2_29505, NM(79), SITE(36967)))))}; invoke(t58229, NM(360), SITE(36968), t58230, uint32_t(3)); }); })}; invoke(t58227, NM(359), SITE(36969), t58228, uint32_t(1)); }); })}; invoke(t58225, NM(259), SITE(36970), t58226, uint32_t(5)); }); });
double g_29523 = double(i32((num(f3616(20.0, sd_29498, i_29495)) * 3.0)) | i32(0.0));
{ double e_29524 = 0.0;
for (; (e_29524 < 5.0); (e_29524 = (e_29524 + 1.0))) {
if ((g_29523 == 0.0)) {
(void)({ const Value t58234 = P14_29503; ({ const Value t58235[] = {Value((0.4 + (e_29524 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t58236[] = {i_29495, Value(e_29524), Value(5.0)}; call(G.hash_28, undefined, t58236, uint32_t(3)); }))))), ({ const Value t58237[] = {({ Value t58238 = G.FRUITS_2807; element(t58238, Jmod(double(i32(num(add(Value((e_29524 * 3.0)), i_29495))) & i32(63.0)), 7.0)); })}; call(mat5_29504, undefined, t58237, uint32_t(1)); }), Value(false)}; invoke(t58234, NM(259), SITE(36971), t58235, uint32_t(6)); }); });
} else {
if ((g_29523 == 1.0)) {
(void)({ const Value t58239 = P14_29503; ({ const Value t58240[] = {listed({listed({listed({Value((0.5 + (e_29524 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29524 * 0.8))), Value(2.2)})})}), ({ const Value t58241[] = {({ Value t58242 = G.CLOTHS_2673; element(t58242, Jmod(double(i32(num(add(Value((e_29524 * 2.0)), i_29495))) & i32(63.0)), 10.0)); })}; call(mat5_29504, undefined, t58241, uint32_t(1)); }), Value((0.34 * num(m3_29497)))}; invoke(t58239, NM(372), SITE(36972), t58240, uint32_t(3)); }); });
} else {
if ((e_29524 < 3.0)) {
{
(void)({ const Value t58243 = P14_29503; ({ const Value t58244[] = {Value((0.6 + (e_29524 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t58245[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29504, undefined, t58245, uint32_t(1)); }), Value(false)}; invoke(t58243, NM(259), SITE(36973), t58244, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3616(21.0, sd_29498, i_29495), Value(0.6), 0)) {
(void)({ const Value t58246 = K_29494; ({ const Value t58247[] = {({ Value t58248 = add(X_29496, Value(1.2)); add(t58248, Value((2.0 * num(f3616(22.0, sd_29498, i_29495))))); }), Value(60.0), ({ Obj* t58249 = object(3); copyInto(t58249, ({ const Value t58250 = K_29494; ({ const Value t58251[] = {Value(double(i32(num(i_29495)) & i32(4095.0)))}; invoke(t58250, NM(466), SITE(36974), t58251, uint32_t(1)); }); })); t58249->put(NM(94), (less(f3616(23.0, sd_29498, i_29495), Value(0.5), 0) ? TX(877) : TX(208))); t58249->put(NM(121), Value((less(f3616(24.0, sd_29498, i_29495), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t58249}; })}; invoke(t58246, NM(312), SITE(36975), t58247, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t58252 = P14_29503; ({ const Value t58253[] = {Value(0.2), Value(0.05), Value((G14_29499 - 0.4)), Value(2.9), ({ const Value t58254[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29504, undefined, t58254, uint32_t(1)); })}; invoke(t58252, NM(259), SITE(36976), t58253, uint32_t(5)); }); });
if (big3_29515) {
(void)({ const Value t58255 = P14_29503; ({ const Value t58256[] = {({ const Value t58257 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t58258[] = {Value(function(w3617, "", 1, {Value(G14_29499)}, 2))}; invoke(t58257, NM(41), SITE(36977), t58258, uint32_t(1)); }); }), ({ const Value t58259 = K_29494; ({ const Value t58260[] = {G.BLACK15_2671, Value(0.2)}; invoke(t58259, NM(359), SITE(36978), t58260, uint32_t(2)); }); }), Value(0.6)}; invoke(t58255, NM(372), SITE(36979), t58256, uint32_t(3)); }); });
}
}
}
if (less(f3616(25.0, sd_29498, i_29495), Value(0.82), 0)) {
{
Value w_29526 = ({ Value t58261 = G.KHMER_2816; element(t58261, Jmod((Jmod((num(i_29495) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_29527 = ({ Value t58262 = G.TILE4_2808; element(t58262, double(i32((num(f3616(26.0, sd_29498, i_29495)) * 5.0)) | i32(0.0))); });
(void)({ const Value t58263 = P14_29503; ({ const Value t58264[] = {Value(0.1), Value(3.02), Value((G14_29499 - 0.2)), Value(1.24), ({ const Value t58265[] = {q22_29527}; call(mat5_29504, undefined, t58265, uint32_t(1)); })}; invoke(t58263, NM(259), SITE(36980), t58264, uint32_t(5)); }); });
(void)({ const Value t58266 = P14_29503; ({ const Value t58267[] = {element(w_29526, 0.0), Value((G14_29499 / 2.0)), Value(3.62), Value(0.56), ({ const Value t58268 = K_29494; ({ const Value t58269[] = {({ const Value t58270 = K_29494; ({ const Value t58271[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L2_29505, NM(79), SITE(36981))}; invoke(t58270, NM(360), SITE(36982), t58271, uint32_t(3)); }); }), Value(0.97)}; invoke(t58268, NM(359), SITE(36983), t58269, uint32_t(2)); }); })}; invoke(t58266, NM(60), SITE(36984), t58267, uint32_t(5)); }); });
if (less(m3_29497, Value(5.0), 1)) {
(void)({ const Value t58272 = P14_29503; ({ const Value t58273[] = {element(w_29526, 1.0), Value((G14_29499 / 2.0)), Value(3.14), Value(0.3), ({ const Value t58274 = K_29494; ({ const Value t58275[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t58274, NM(359), SITE(36985), t58275, uint32_t(2)); }); })}; invoke(t58272, NM(60), SITE(36986), t58273, uint32_t(5)); }); });
}
if ((less(f3616(27.0, sd_29498, i_29495), Value(0.4), 0) && less(get(L2_29505, NM(79), SITE(36987)), Value(0.02), 1))) {
(void)({ const Value t58276[] = {K_29494, P14_29503, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G14_29499 - 0.1)), Value(3.02)}), listed({Value((G14_29499 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t58278 = G.NEON2_1561; element(t58278, ({ Value t58277 = G.COLS2_1562; element(t58277, double(i32((num(f3616(28.0, sd_29498, i_29495)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open10_29513 ? 1.0 : 0.2))}; call(G.tube3_1568, undefined, t58276, uint32_t(6)); });
}
}
}
if (less(f3616(29.0, sd_29498, i_29495), Value(0.5), 0)) {
(void)({ const Value t58279 = P14_29503; ({ const Value t58280[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G14_29499 + 0.2)), Value(2.3)}), listed({Value((G14_29499 + 0.1)), Value(2.95)})}), ({ const Value t58281[] = {({ Value t58282 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t58282, double(i32((num(f3616(30.0, sd_29498, i_29495)) * 4.0)) | i32(0.0))); })}; call(mat5_29504, undefined, t58281, uint32_t(1)); })}; invoke(t58279, NM(129), SITE(36988), t58280, uint32_t(2)); }); });
}
if ((old2_29507 && less(f3616(31.0, sd_29498, i_29495), Value(0.3), 0))) {
(void)({ const Value t58283 = P14_29503; ({ const Value t58284[] = {({ const Value t58285[] = {Value(double(i32(num(i_29495)) & i32(255.0))), Value((G14_29499 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t58285, uint32_t(7)); }), ({ const Value t58286[] = {listed({Value(92.0), Value(128.0), Value(64.0)})}; call(mat5_29504, undefined, t58286, uint32_t(1)); })}; invoke(t58283, NM(129), SITE(36989), t58284, uint32_t(2)); }); });
}
return undefined;
}
// function 98594
Value w3769(const Call& c) { (void)c;   const double a2_30944 = num(c.fn->held_()[0]); const double w_30939 = num(c.fn->held_()[1]);  Value __30948 = c[0]; Value k_30949 = c[1]; 
return listed({listed({Value((a2_30944 + 0.2)), Value((0.4 + (num(k_30949) * 0.4)))}), listed({Value(((a2_30944 + w_30939) - 0.2)), Value((0.4 + (num(k_30949) * 0.4)))})});
}
// function 98918
Value w3791(const Call& c) { (void)c;   const Value a2_31183 = c.fn->held_()[0];  Value e_31186 = c[0]; 
return listed({listed({Value((num(a2_31183) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_31186)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_31183) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_31186)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// wing 103047
Value w3877(const Call& c) { (void)c;   const Value A3_31748 = c.fn->held_()[0];  Value v_31750 = c[0]; 
return Value((num(v_31750) - (num(get(A3_31748, NM(171), SITE(39668))) * 100.0)));
}
// face4 103412
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value open10_32070 = c.fn->held_()[0]; const Value E2_31837 = c.fn->held_()[1]; const Value len_31848 = c.fn->held_()[2]; const Value side7_31836 = c.fn->held_()[3]; Box* trim_31839 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value bay4_32056 = c.fn->held_()[5]; const Value Hd_31865 = c.fn->held_()[6]; const double zH_31867 = num(c.fn->held_()[7]); const Value uH_31872 = c.fn->held_()[8]; const Value pz_32067 = c.fn->held_()[9]; const Value py2_32068 = c.fn->held_()[10]; const Value V3_31884 = c.fn->held_()[11]; const double tw_31852 = num(c.fn->held_()[12]); const double kE_31854 = num(c.fn->held_()[13]); const double S37_31842 = num(c.fn->held_()[14]); const double sideY_31851 = num(c.fn->held_()[15]); const double th_31853 = num(c.fn->held_()[16]); const double TT_31844 = num(c.fn->held_()[17]); const double kS_31850 = num(c.fn->held_()[18]);  Value a2_32136 = c[0]; Value b_32137 = c[1]; Value c__32138 = c[2]; Value d_32139 = c[3]; Value na_32140 = c[4]; Value nb_32141 = c[5]; Value nc_32142 = c[6]; Value nd_32143 = c[7]; Value sx_32144 = c[8]; 
Value N8_32145 = ({ const Value t64419[] = {listed({({ Value t64422 = ({ Value t64421 = ({ Value t64420 = element(na_32140, 0.0); add(t64420, element(nb_32141, 0.0)); }); add(t64421, element(nc_32142, 0.0)); }); add(t64422, element(nd_32143, 0.0)); }), ({ Value t64425 = ({ Value t64424 = ({ Value t64423 = element(na_32140, 1.0); add(t64423, element(nb_32141, 1.0)); }); add(t64424, element(nc_32142, 1.0)); }); add(t64425, element(nd_32143, 1.0)); }), ({ Value t64428 = ({ Value t64427 = ({ Value t64426 = element(na_32140, 2.0); add(t64426, element(nb_32141, 2.0)); }); add(t64427, element(nc_32142, 2.0)); }); add(t64428, element(nd_32143, 2.0)); })})}; call(G.norm_3198, undefined, t64419, uint32_t(1)); }); double s2_32146 = std::fabs(num(element(N8_32145, 0.0))); double back5_32147 = (-num(element(N8_32145, 2.0))); Value fore2_32148 = element(N8_32145, 2.0); double y_32149 = (num(({ Value t64431 = ({ Value t64430 = ({ Value t64429 = element(a2_32136, 1.0); add(t64429, element(b_32137, 1.0)); }); add(t64430, element(c__32138, 1.0)); }); add(t64431, element(d_32139, 1.0)); })) / 4.0); Value free4_32150 = ({ const Value t64434 = ({ const Value t64432 = lengthOf(open10_32070, SITE(40181)); !truthy(t64432) ? t64432 : Value((s2_32146 > 0.35)); }); !truthy(t64434) ? t64434 : f3949((num(({ Value t64433 = element(a2_32136, 2.0); add(t64433, element(c__32138, 2.0)); })) / 2.0), y_32149, open10_32070); });
double k_32151 = 0.0; Value f3_32152 = undefined; double mode_32153 = 0.0;
double zm_32154 = (num(({ Value t64435 = element(a2_32136, 2.0); add(t64435, element(c__32138, 2.0)); })) / 2.0); Value g_32155 = get(E2_31837, NM(1692), SITE(40182)); double turn4_32156 = (truthy(({ const Value t64449 = ({ const Value t64448 = ({ const Value t64447 = ({ const Value t64446 = ({ const Value t64445 = g_32155; !truthy(t64445) ? t64445 : Value(less(Value(zm_32154), element(({ const Value t64443 = get(g_32155, NM(6), SITE(40186)); ({ const Value t64444[] = {Value((-1.0))}; invoke(t64443, NM(6), SITE(40187), t64444, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t64446) ? t64446 : Value(less(Value(y_32149), element(get(g_32155, NM(33), SITE(40188)), 0.0), 1)); }); !truthy(t64447) ? t64447 : Value(less(Value(y_32149), element(get(g_32155, NM(33), SITE(40189)), 1.0), 0)); }); !truthy(t64448) ? t64448 : Value(less(element(N8_32145, 1.0), Value(0.92), 0)); }); !truthy(t64449) ? t64449 : Value(less(fore2_32148, Value(0.5), 0)); })) ? ((({ double t64442 = std::fabs(({ Value t64440 = ({ const Value t64436[] = {get(g_32155, NM(6), SITE(40183)), Value(({ Value t64437 = element(a2_32136, 2.0); Jmax(num(t64437), num(element(c__32138, 2.0))); }))}; call(G.line4_3197, undefined, t64436, uint32_t(2)); }); (num(t64440) - num(({ const Value t64438[] = {get(g_32155, NM(6), SITE(40184)), Value(({ Value t64439 = element(a2_32136, 2.0); Jmin(num(t64439), num(element(c__32138, 2.0))); }))}; call(G.line4_3197, undefined, t64438, uint32_t(2)); }))); })); (t64442 > (std::fabs(({ Value t64441 = element(a2_32136, 2.0); (num(t64441) - num(element(c__32138, 2.0))); })) * 0.85)); }) || less(Value(zm_32154), element(element(get(g_32155, NM(6), SITE(40185)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn4_32156)) {
{
(void)(f3_32152 = ((turn4_32156 == 1.0) ? Value(function(w3952, "", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2)) : Value(function(w3953, "", 1, {Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2))));
(void)(mode_32153 = ((turn4_32156 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t64450 = free4_32150; !truthy(t64450) ? t64450 : Value((s2_32146 > Jmax(back5_32147, num(fore2_32148)))); }))) {
{
(void)(k_32151 = (({ Value t64451 = get(free4_32150, NM(0), SITE(40190)); less(t64451, Value((num(len_31848) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_32152 = Value(function(w3954, "f3", 0, {}, 2)));
}
} else {
if ((((s2_32146 > Jmax(back5_32147, num(fore2_32148))) && (s2_32146 > 0.35)) && !f3947((num(({ Value t64452 = element(a2_32136, 2.0); add(t64452, element(c__32138, 2.0)); })) / 2.0), y_32149, pz_32067, py2_32068))) {
(void)(f3_32152 = Value(function(w3955, "f3", 1, {Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2)));
} else {
if (less(Value(back5_32147), (less(Value(y_32149), add(({ const Value t64454 = get(E2_31837, NM(152), SITE(40192)); truthy(t64454) ? t64454 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t64453 = get(E2_31837, NM(109), SITE(40191)); truthy(t64453) ? t64453 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_32152 = Value(function(w3956, "f3", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2)));
(void)(mode_32153 = 1.0);
}
} else {
if ((less(fore2_32148, Value((less(Value(y_32149), add(({ const Value t64455 = get(E2_31837, NM(152), SITE(40193)); truthy(t64455) ? t64455 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_32148, Value((num(element(N8_32145, 1.0)) * 0.9)), 1) || less(Value(y_32149), add(({ const Value t64456 = get(E2_31837, NM(152), SITE(40194)); truthy(t64456) ? t64456 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_32152 = Value(function(w3957, "f3", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2)));
(void)(mode_32153 = 2.0);
}
} else {
{
(void)(k_32151 = (truthy(({ const Value t64463 = ({ const Value t64461 = get(side7_31836, NM(136), SITE(40197)); !truthy(t64461) ? t64461 : Value((y_32149 < (num(({ const Value t64460 = get(E2_31837, NM(152), SITE(40198)); truthy(t64460) ? t64460 : Value(90.0); })) * 0.62))); }); truthy(t64463) ? t64463 : Value(less(Value(y_32149), ({ const Value t64462 = get(E2_31837, NM(394), SITE(40199)); truthy(t64462) ? t64462 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t64459 = trim_31839->v; !truthy(t64459) ? t64459 : Value(less(Value(y_32149), ({ const Value t64458 = ({ const Value t64457 = get(E2_31837, NM(612), SITE(40195)); truthy(t64457) ? t64457 : get(E2_31837, NM(152), SITE(40196)); }); truthy(t64458) ? t64458 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32152 = Value(function(w3958, "f3", 0, {}, 2)));
if (truthy(({ const Value t64469 = ({ const Value t64466 = bay4_32056; !truthy(t64466) ? t64466 : Value(({ double t64465 = (num(({ Value t64464 = element(a2_32136, 2.0); add(t64464, element(c__32138, 2.0)); })) / 2.0); (t64465 > (num(element(bay4_32056, 0.0)) - 2.0)); })); }); !truthy(t64469) ? t64469 : Value(({ double t64468 = (num(({ Value t64467 = element(a2_32136, 2.0); add(t64467, element(c__32138, 2.0)); })) / 2.0); less(Value(t64468), element(bay4_32056, 1.0), 0); })); }))) {
(void)(k_32151 = 4.0);
}
if (truthy(({ const Value t64474 = ({ const Value t64470 = Hd_31865; !truthy(t64470) ? t64470 : Value((k_32151 < 3.0)); }); !truthy(t64474) ? t64474 : Value((({ Value t64471 = element(a2_32136, 2.0); Value t64472 = element(b_32137, 2.0); Value t64473 = element(c__32138, 2.0); Jmin(Jmin(Jmin(num(t64471), num(t64472)), num(t64473)), num(element(d_32139, 2.0))); }) > (zH_31867 - 4.0))); }))) {
{
(void)(k_32151 = (truthy(({ const Value t64476 = trim_31839->v; !truthy(t64476) ? t64476 : Value(less(Value(y_32149), ({ const Value t64475 = get(E2_31837, NM(612), SITE(40200)); truthy(t64475) ? t64475 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32152 = uH_31872);
}
}
}
}
}
}
}
}
(void)({ sx_32144; undefined; });
Value T4_32157 = listed({listed({a2_32136, na_32140}), listed({b_32137, nb_32141}), listed({c__32138, nc_32142}), listed({a2_32136, na_32140}), listed({c__32138, nc_32142}), listed({d_32139, nd_32143})});
for (Walk t64477((less(sx_32144, Value(0.0), 1) ? T4_32157 : ({ const Value t64479 = T4_32157; invoke(t64479, NM(160), SITE(40201), nullptr, uint32_t(0)); }))); t64477.next();) { const Value t64478 = listOf(t64477.now()); Value p_32163 = element(t64478, 0.0); Value q2_32164 = element(t64478, 1.0);
(void)({ Value t64481 = ({ const Value t64480[] = {p_32163}; call(f3_32152, undefined, t64480, uint32_t(1)); }); double t64482 = k_32151; f3934(p_32163, t64481, Value(t64482), mode_32153, q2_32164, V3_31884, len_31848); });
}
return undefined;
}
// function 103585
Value w4000(const Call& c) { (void)c;   const Value p_32325 = c.fn->held_()[0]; const Value a2_32333 = c.fn->held_()[1]; const double kS_31850 = num(c.fn->held_()[2]); const double S37_31842 = num(c.fn->held_()[3]); const double sideY_31851 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value v_32352 = c[0]; 
return (truthy(get(p_32325, NM(104), SITE(40258))) ? ({ Value t64627 = add(a2_32333, Value(3.0)); f3932(t64627, element(v_32352, 1.0), kS_31850, S37_31842, sideY_31851, TT_31844); }) : listed({Value(0.0), Value(0.0)}));
}
// back4 103689
Value f4015(Value p_32486, double tw_31852, double kE_31854, double S37_31842, double sideY_31851, double th_31853, double TT_31844) { 
return ({ Value t64669 = element(p_32486, 0.0); f3933(t64669, element(p_32486, 1.0), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
Value w4015(const Call& c) { (void)c; const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]); return Value(f4015(c[0], tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844)); }
// roofglass 108755
Value f4106(Value P14_32910) { Globals& G = *now_; 
Value d_32911 = TX(2355);
(void)({ const Value t65826 = P14_32910; ({ const Value t65827[] = {d_32911, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t65826, NM(101), SITE(40765), t65827, uint32_t(2)); }); });
(void)({ const Value t65828 = P14_32910; ({ const Value t65829[] = {d_32911, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t65828, NM(362), SITE(40766), t65829, uint32_t(4)); }); });
for (Walk t65830(listed({Value(0.0), Value(40.0), Value(80.0)})); t65830.next();) { Value x_32912 = t65830.now();
(void)({ const Value t65831 = P14_32910; ({ const Value t65832[] = {glue({TX(2295), Value((num(x_32912) * 1.2)), TX(2356), ({ const Value t65833[] = {Value((num(x_32912) * 0.95))}; call(G.N4_3201, undefined, t65833, uint32_t(1)); }), TX(2357)}), Value(2.4), TX(1368), Value(1.0)}; invoke(t65831, NM(1710), SITE(40767), t65832, uint32_t(4)); }); });
}
return undefined;
}
// function 125399
Value w4121(const Call& c) { (void)c;   const double s2_33008 = num(c.fn->held_()[0]);  const Value t66009 = listOf(c[0]); Value u_33017 = element(t66009, 0.0); Value v_33018 = element(t66009, 1.0); 
return listed({Value(((-num(u_33017)) * s2_33008)), v_33018});
}
// dim6 125831
Value f4132(Value c2_33070, Value k_33071) { 
return ({ const Value t66218 = c2_33070; ({ const Value t66219[] = {Value(function(w4133, "", 1, {k_33071}, 2))}; invoke(t66218, NM(41), SITE(41045), t66219, uint32_t(1)); }); });
}
// prop 128244
Value f4171(Value c2_33423, Value a2_33424, Value k_33425) { Globals& G = *now_; 
bool left_33426 = (equal(get(a2_33424, NM(10), SITE(41427)), TX(2510)) || equal(get(a2_33424, NM(10), SITE(41428)), TX(209))); Value x_33427 = (left_33426 ? get(a2_33424, NM(1156), SITE(41429)) : get(a2_33424, NM(1736), SITE(41430))); Value y_33428 = (left_33426 ? get(a2_33424, NM(1157), SITE(41431)) : get(a2_33424, NM(1732), SITE(41432))); double d_33429 = ((G.Fc_3853 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t66993 = (less(k_33425, Value(14.0), 0) ? 1.0 : 1.2); set(c2_33423, NM(147), Value(t66993), SITE(41433)); t66993; });
(void)({ const Value t66994 = get(get(a2_33424, NM(494), SITE(41434)), NM(92), SITE(41435)); set(c2_33423, NM(146), t66994, SITE(41436)); t66994; });
(void)({ const Value t66997 = ({ const Value t66996 = ({ Value t66995 = made(SHAPE(606), {TX(99), TX(99), get(get(a2_33424, NM(494), SITE(41437)), NM(183), SITE(41438)), TX(2515), TX(2516), TX(2517), TX(2518)}); element(t66995, get(a2_33424, NM(10), SITE(41439))); }); truthy(t66996) ? t66996 : TX(2519); }); set(c2_33423, NM(49), t66997, SITE(41440)); t66997; });
(void)({ const Value t66998 = c2_33423; invoke(t66998, NM(148), SITE(41441), nullptr, uint32_t(0)); });
if (equal(get(a2_33424, NM(10), SITE(41442)), TX(638))) {
{
(void)({ const Value t66999 = c2_33423; ({ const Value t67000[] = {Value((num(x_33427) - (0.045 * num(k_33425)))), Value((num(y_33428) - (0.1 * num(k_33425)))), Value((0.09 * num(k_33425))), Value((0.11 * num(k_33425)))}; invoke(t66999, NM(391), SITE(41443), t67000, uint32_t(4)); }); });
}
}
if (equal(get(a2_33424, NM(10), SITE(41444)), TX(2520))) {
(void)({ double t67001 = (num(y_33428) - (0.04 * num(k_33425))); f4170(c2_33423, x_33427, t67001, (0.12 * num(k_33425)), 0.3); });
}
if (equal(get(a2_33424, NM(10), SITE(41445)), TX(705))) {
{
double w_33430 = (0.28 * num(k_33425)); double h4_33431 = (0.33 * num(k_33425)); Value t_33432 = add(y_33428, Value((0.05 * num(k_33425))));
(void)({ const Value t67002 = c2_33423; ({ const Value t67003[] = {Value((num(x_33427) - (w_33430 * 0.5))), t_33432, Value(w_33430), Value(h4_33431)}; invoke(t67002, NM(391), SITE(41446), t67003, uint32_t(4)); }); });
(void)({ const Value t67004 = c2_33423; ({ const Value t67005[] = {Value((num(x_33427) - (w_33430 * 0.28))), t_33432}; invoke(t67004, NM(149), SITE(41447), t67005, uint32_t(2)); }); });
(void)({ const Value t67006 = c2_33423; ({ const Value t67007[] = {Value((num(x_33427) - (w_33430 * 0.2))), y_33428}; invoke(t67006, NM(62), SITE(41448), t67007, uint32_t(2)); }); });
(void)({ const Value t67008 = c2_33423; ({ const Value t67009[] = {add(x_33427, Value((w_33430 * 0.2))), y_33428}; invoke(t67008, NM(62), SITE(41449), t67009, uint32_t(2)); }); });
(void)({ const Value t67010 = c2_33423; ({ const Value t67011[] = {add(x_33427, Value((w_33430 * 0.28))), t_33432}; invoke(t67010, NM(62), SITE(41450), t67011, uint32_t(2)); }); });
(void)({ const Value t67012 = c2_33423; ({ const Value t67013[] = {Value((num(x_33427) - (w_33430 * 0.32))), add(t_33432, Value((h4_33431 * 0.22)))}; invoke(t67012, NM(149), SITE(41451), t67013, uint32_t(2)); }); });
(void)({ const Value t67014 = c2_33423; ({ const Value t67015[] = {add(x_33427, Value((w_33430 * 0.32))), add(t_33432, Value((h4_33431 * 0.8)))}; invoke(t67014, NM(62), SITE(41452), t67015, uint32_t(2)); }); });
(void)({ const Value t67016 = c2_33423; ({ const Value t67017[] = {add(x_33427, Value((w_33430 * 0.32))), add(t_33432, Value((h4_33431 * 0.22)))}; invoke(t67016, NM(149), SITE(41453), t67017, uint32_t(2)); }); });
(void)({ const Value t67018 = c2_33423; ({ const Value t67019[] = {Value((num(x_33427) - (w_33430 * 0.32))), add(t_33432, Value((h4_33431 * 0.8)))}; invoke(t67018, NM(62), SITE(41454), t67019, uint32_t(2)); }); });
}
}
if (equal(get(a2_33424, NM(10), SITE(41455)), TX(2510))) {
{
(void)({ const Value t67020 = c2_33423; ({ const Value t67021[] = {x_33427, add(y_33428, Value((0.11 * num(k_33425)))), Value((0.145 * num(k_33425))), Value(0.0), Value(G.TAU60_3798)}; invoke(t67020, NM(162), SITE(41456), t67021, uint32_t(5)); }); });
(void)({ const Value t67022 = c2_33423; ({ const Value t67023[] = {add(x_33427, Value(((d_33429 * 0.02) * num(k_33425)))), add(y_33428, Value((0.06 * num(k_33425))))}; invoke(t67022, NM(149), SITE(41457), t67023, uint32_t(2)); }); });
(void)({ const Value t67024 = c2_33423; ({ const Value t67025[] = {add(x_33427, Value(((d_33429 * 0.14) * num(k_33425)))), add(y_33428, Value((0.07 * num(k_33425))))}; invoke(t67024, NM(62), SITE(41458), t67025, uint32_t(2)); }); });
(void)({ const Value t67026 = c2_33423; ({ const Value t67027[] = {add(x_33427, Value(((d_33429 * 0.02) * num(k_33425)))), add(y_33428, Value((0.15 * num(k_33425))))}; invoke(t67026, NM(149), SITE(41459), t67027, uint32_t(2)); }); });
(void)({ const Value t67028 = c2_33423; ({ const Value t67029[] = {add(x_33427, Value(((d_33429 * 0.14) * num(k_33425)))), add(y_33428, Value((0.14 * num(k_33425))))}; invoke(t67028, NM(62), SITE(41460), t67029, uint32_t(2)); }); });
}
}
if (equal(get(a2_33424, NM(10), SITE(41461)), TX(209))) {
{
(void)({ const Value t67030 = c2_33423; ({ const Value t67031[] = {x_33427, add(y_33428, Value((0.15 * num(k_33425)))), Value((0.19 * num(k_33425))), Value(0.0), Value(G.TAU60_3798)}; invoke(t67030, NM(162), SITE(41462), t67031, uint32_t(5)); }); });
(void)({ const Value t67032 = c2_33423; ({ const Value t67033[] = {add(x_33427, Value((0.06 * num(k_33425)))), add(y_33428, Value((0.15 * num(k_33425))))}; invoke(t67032, NM(149), SITE(41463), t67033, uint32_t(2)); }); });
(void)({ const Value t67034 = c2_33423; ({ const Value t67035[] = {x_33427, add(y_33428, Value((0.15 * num(k_33425)))), Value((0.06 * num(k_33425))), Value(0.0), Value(G.TAU60_3798)}; invoke(t67034, NM(162), SITE(41464), t67035, uint32_t(5)); }); });
{ double n3_33433 = 0.0;
for (; (n3_33433 < 5.0); (n3_33433 = (n3_33433 + 1.0))) {
{
double e_33434 = ((({ double t67037 = n3_33433; (t67037 * G.TAU60_3798); }) / 5.0) + 0.3);
(void)({ const Value t67038 = c2_33423; ({ const Value t67039[] = {add(x_33427, Value(((std::cos(e_33434) * 0.06) * num(k_33425)))), add(y_33428, Value(((0.15 + (std::sin(e_33434) * 0.06)) * num(k_33425))))}; invoke(t67038, NM(149), SITE(41465), t67039, uint32_t(2)); }); });
(void)({ const Value t67040 = c2_33423; ({ const Value t67041[] = {add(x_33427, Value(((std::cos(e_33434) * 0.17) * num(k_33425)))), add(y_33428, Value(((0.15 + (std::sin(e_33434) * 0.17)) * num(k_33425))))}; invoke(t67040, NM(62), SITE(41466), t67041, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_33424, NM(10), SITE(41467)), TX(2521))) {
{
double X_33435 = (num(x_33427) - ((d_33429 * 0.22) * num(k_33425)));
(void)({ const Value t67042 = c2_33423; ({ const Value t67043[] = {Value((X_33435 - (0.08 * num(k_33425)))), Value((num(y_33428) - (0.02 * num(k_33425)))), Value((0.16 * num(k_33425))), Value((0.44 * num(k_33425))), Value((0.05 * num(k_33425)))}; invoke(t67042, NM(273), SITE(41468), t67043, uint32_t(5)); }); });
(void)({ const Value t67044 = c2_33423; ({ const Value t67045[] = {Value(X_33435), Value((num(y_33428) - (0.02 * num(k_33425))))}; invoke(t67044, NM(149), SITE(41469), t67045, uint32_t(2)); }); });
(void)({ const Value t67046 = c2_33423; ({ const Value t67047[] = {Value(X_33435), Value((num(y_33428) - (0.08 * num(k_33425))))}; invoke(t67046, NM(62), SITE(41470), t67047, uint32_t(2)); }); });
(void)({ const Value t67048 = c2_33423; ({ const Value t67049[] = {Value((X_33435 + ((d_33429 * 0.1) * num(k_33425)))), Value((num(y_33428) - (0.16 * num(k_33425)))), add(x_33427, Value(((d_33429 * 0.06) * num(k_33425)))), Value((num(y_33428) - (0.02 * num(k_33425))))}; invoke(t67048, NM(157), SITE(41471), t67049, uint32_t(4)); }); });
(void)({ const Value t67050 = c2_33423; ({ const Value t67051[] = {add(x_33427, Value(((d_33429 * 0.22) * num(k_33425)))), Value((num(y_33428) - (0.01 * num(k_33425))))}; invoke(t67050, NM(62), SITE(41472), t67051, uint32_t(2)); }); });
}
}
if (equal(get(a2_33424, NM(10), SITE(41473)), TX(641))) {
{
(void)({ const Value t67052 = c2_33423; ({ const Value t67053[] = {Value((num(x_33427) - ((d_33429 * 0.3) * num(k_33425)))), Value((num(y_33428) - (0.42 * num(k_33425))))}; invoke(t67052, NM(149), SITE(41474), t67053, uint32_t(2)); }); });
(void)({ const Value t67054 = c2_33423; ({ const Value t67055[] = {add(x_33427, Value(((d_33429 * 0.34) * num(k_33425)))), add(y_33428, Value((0.5 * num(k_33425))))}; invoke(t67054, NM(62), SITE(41475), t67055, uint32_t(2)); }); });
(void)({ const Value t67056 = c2_33423; ({ const Value t67057[] = {add(x_33427, Value(((d_33429 * 0.14) * num(k_33425)))), add(y_33428, Value((0.55 * num(k_33425))))}; invoke(t67056, NM(149), SITE(41476), t67057, uint32_t(2)); }); });
(void)({ const Value t67058 = c2_33423; ({ const Value t67059[] = {add(x_33427, Value(((d_33429 * 0.54) * num(k_33425)))), add(y_33428, Value((0.55 * num(k_33425))))}; invoke(t67058, NM(62), SITE(41477), t67059, uint32_t(2)); }); });
}
}
if (equal(get(a2_33424, NM(10), SITE(41478)), TX(216))) {
(void)({ const Value t67060 = c2_33423; ({ const Value t67061[] = {Value((num(x_33427) - (0.025 * num(k_33425)))), Value((num(y_33428) - (0.08 * num(k_33425)))), Value((0.05 * num(k_33425))), Value((0.14 * num(k_33425)))}; invoke(t67060, NM(391), SITE(41479), t67061, uint32_t(4)); }); });
}
if (!equal(get(a2_33424, NM(10), SITE(41480)), TX(641))) {
(void)({ const Value t67062 = c2_33423; invoke(t67062, NM(74), SITE(41481), nullptr, uint32_t(0)); });
}
(void)({ const Value t67063 = c2_33423; invoke(t67063, NM(150), SITE(41482), nullptr, uint32_t(0)); });
return undefined;
}
// function 140034
Value w4406(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34371 = c.fn->held_()[0];  Value id2_34382 = c[0]; 
return Value(({ Value t69193 = get(element(get(s2_34371, NM(1841), SITE(43285)), id2_34382), NM(901), SITE(43286)); less(t69193, ({ const Value t69192[] = {s2_34371}; call(G.stamp2_4217, undefined, t69192, uint32_t(1)); }), 2); }));
}
// function 140045
Value w4412(const Call& c) { (void)c;   const Value s2_34384 = c.fn->held_()[0];  Value id2_34396 = c[0]; 
return Value(!truthy(get(element(get(s2_34384, NM(1841), SITE(43346)), id2_34396), NM(1102), SITE(43347))));
}
// function 140053
Value w4413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34384 = c.fn->held_()[0];  Value i2_34400 = c[0]; 
return Value(({ Value t69261 = get(element(G.CARS3_4135, i2_34400), NM(1838), SITE(43348)); less(t69261, Value(Jmin(3.0, num(add(({ const Value t69260[] = {s2_34384}; call(G.tier_4264, undefined, t69260, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// seasonEnd 142069
Value f4538(Value s2_34874) { Globals& G = *now_; 
Value o_34875 = made(SHAPE(728), {get(s2_34874, NM(510), SITE(45332)), Value(array()), get(s2_34874, NM(1839), SITE(45333)), Value(array())});
for (Walk t71208(({ const Value t71209 = global(NM(2), SITE(45334)); ({ const Value t71210[] = {G.CLASSES_4161}; invoke(t71209, NM(557), SITE(45335), t71210, uint32_t(1)); }); })); t71208.next();) { Value c2_34877 = t71208.now();
{
Value l_34878 = f4395(s2_34874, c2_34877); Value k_34879 = ({ const Value t71211 = l_34878; ({ const Value t71212[] = {Value(function(w4539, "", 1, {}, 2))}; invoke(t71211, NM(614), SITE(45336), t71212, uint32_t(1)); }); });
if ((less(k_34879, Value(0.0), 3) && less(get(element(l_34878, k_34879), NM(1895), SITE(45337)), Value(16.0), 1))) {
{
(void)({ const Value t71213 = get(o_34875, NM(2012), SITE(45338)); ({ const Value t71214[] = {made(SHAPE(729), {c2_34877, lengthOf(({ const Value t71218 = ({ const Value t71215 = global(NM(2), SITE(45339)); ({ const Value t71216[] = {({ const Value t71217 = get(element(get(s2_34874, NM(1895), SITE(45340)), c2_34877), NM(1926), SITE(45341)); truthy(t71217) ? t71217 : Value(object()); })}; invoke(t71215, NM(1122), SITE(45342), t71216, uint32_t(1)); }); }); ({ const Value t71219[] = {global(NM(615), SITE(45343))}; invoke(t71218, NM(4), SITE(45344), t71219, uint32_t(1)); }); }), SITE(45345)), add(k_34879, Value(1.0)), get(element(l_34878, k_34879), NM(1895), SITE(45346)), get(element(l_34878, 0.0), NM(18), SITE(45347))})}; invoke(t71213, NM(5), SITE(45348), t71214, uint32_t(1)); }); });
if (equal(k_34879, Value(0.0))) {
{
(void)({ const Value t71220 = get(o_34875, NM(1829), SITE(45349)); ({ const Value t71221[] = {c2_34877}; invoke(t71220, NM(5), SITE(45350), t71221, uint32_t(1)); }); });
(void)({ const Value t71222 = get(s2_34874, NM(1902), SITE(45351)); ({ const Value t71223[] = {made(SHAPE(730), {get(s2_34874, NM(510), SITE(45352)), c2_34877})}; invoke(t71222, NM(5), SITE(45353), t71223, uint32_t(1)); }); });
if (!equal(c2_34877, TX(3296))) {
(void)({ Value t71227 = ({ const Value t71225 = get(s2_34874, NM(1815), SITE(45357)); Value t71224 = get(t71225, NM(104), SITE(45355)); if (!truthy(t71224)) { t71224 = Value(object()); set(t71225, NM(104), t71224, SITE(45356)); } t71224; }); ({ const Value t71226 = get(s2_34874, NM(510), SITE(45354)); put(t71227, c2_34877, t71226); t71226; }); });
}
(void)({ const Value t71228[] = {s2_34874, Value(10.0)}; call(G.known2_4195, undefined, t71228, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4162, k_34879))) {
(void)({ const Value t71232 = ({ Value t71231 = ({ const Value t71229 = get(o_34875, NM(2014), SITE(45358)); truthy(t71229) ? t71229 : Value(0.0); }); add(t71231, f4380(s2_34874, Value(({ Value t71230 = get(element(G.CLASSES_4161, c2_34877), NM(1829), SITE(45359)); (num(t71230) * num(element(G.FUND_4162, k_34879))); })), TX(2792), Value(false))); }); set(o_34875, NM(2014), t71232, SITE(45360)); t71232; });
}
}
}
}
}
(void)({ const Value t71236 = ({ const Value t71235 = ({ const Value t71233 = get(o_34875, NM(1829), SITE(45361)); ({ const Value t71234[] = {TX(3296)}; invoke(t71233, NM(401), SITE(45362), t71234, uint32_t(1)); }); }); !truthy(t71235) ? t71235 : Value(!truthy(get(get(s2_34874, NM(1815), SITE(45363)), NM(1708), SITE(45364)))); }); set(o_34875, NM(2015), t71236, SITE(45365)); t71236; });
if (truthy(get(o_34875, NM(2015), SITE(45366)))) {
(void)({ Value t71238 = get(s2_34874, NM(1815), SITE(45368)); ({ const Value t71237 = get(s2_34874, NM(510), SITE(45367)); set(t71238, NM(1708), t71237, SITE(45369)); t71237; }); });
}
(void)({ const Value t71241 = (truthy(lengthOf(get(o_34875, NM(2012), SITE(45372)), SITE(45373))) ? ({ const Value t71239 = get(o_34875, NM(2012), SITE(45370)); ({ const Value t71240[] = {Value(function(w4540, "", 1, {}, 2))}; invoke(t71239, NM(41), SITE(45371), t71240, uint32_t(1)); }); }) : listed({TX(3297)})); set(o_34875, NM(372), t71241, SITE(45374)); t71241; });
Value main_34876 = ({ const Value t71242 = get(o_34875, NM(2012), SITE(45375)); ({ const Value t71243[] = {Value(function(w4541, "", 1, {}, 2))}; invoke(t71242, NM(4), SITE(45376), t71243, uint32_t(1)); }); });
for (Walk t71244((truthy(lengthOf(main_34876, SITE(45379))) ? main_34876 : ({ const Value t71245 = get(o_34875, NM(2012), SITE(45377)); ({ const Value t71246[] = {Value(0.0), Value(1.0)}; invoke(t71245, NM(358), SITE(45378), t71246, uint32_t(2)); }); }))); t71244.next();) { Value p_34883 = t71244.now();
(void)({ const Value t71247[] = {s2_34874, glue({TX(3298), (equal(get(p_34883, NM(906), SITE(45386)), Value(1.0)) ? glue({get(({ Value t71248 = G.CLASSES_4161; element(t71248, get(p_34883, NM(1925), SITE(45380))); }), NM(18), SITE(45381)), TX(3299)}) : glue({({ const Value t71249[] = {({ const Value t71250[] = {get(p_34883, NM(906), SITE(45382))}; call(G.nth_4314, undefined, t71250, uint32_t(1)); })}; call(G.cap2_4188, undefined, t71249, uint32_t(1)); }), TX(3203), get(({ Value t71251 = G.CLASSES_4161; element(t71251, get(p_34883, NM(1925), SITE(45383))); }), NM(18), SITE(45384)), TX(2582), get(p_34883, NM(572), SITE(45385)), TX(3300)}))}), (equal(get(p_34883, NM(906), SITE(45387)), Value(1.0)) ? TX(2606) : TX(26))}; call(G.note_4191, undefined, t71247, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_34875, NM(2012), SITE(45388)), SITE(45389)))) {
(void)({ const Value t71252[] = {s2_34874, TX(3301)}; call(G.note_4191, undefined, t71252, uint32_t(2)); });
}
if (truthy(get(o_34875, NM(2015), SITE(45390)))) {
(void)({ const Value t71253[] = {s2_34874, TX(3302), TX(2606)}; call(G.note_4191, undefined, t71253, uint32_t(3)); });
}
if (f4542(s2_34874, o_34875)) {
(void)({ const Value t71254 = get(o_34875, NM(372), SITE(45391)); ({ const Value t71255[] = {glue({TX(3303), ({ const Value t71256[] = {Value(33.0)}; call(G.carName_4141, undefined, t71256, uint32_t(1)); }), TX(3304)})}; invoke(t71254, NM(5), SITE(45392), t71255, uint32_t(1)); }); });
}
(void)({ const Value t71257 = o_34875; set(s2_34874, NM(277), t71257, SITE(45393)); t71257; });
return undefined;
}
// function 142990
Value w4606(const Call& c) { (void)c;   const Value d_35069 = c.fn->held_()[0];  Value q2_35078 = c[0]; 
return Value((num(q2_35078) * (0.2 + (0.8 * num(d_35069)))));
}
// function 143275
Value w4665(const Call& c) { (void)c;     Value p2_35259 = c[0]; 
(void)({ const Value t72286 = p2_35259; ({ const Value t72287[] = {TX(3580), TX(3581)}; invoke(t72286, NM(285), SITE(46125), t72287, uint32_t(2)); }); });
return undefined;
}
// function 143778
Value w4688(const Call& c) { (void)c;   const Value s2_35353 = c.fn->held_()[0];  Value p2_35369 = c[0]; 
(void)({ const Value t72503 = p2_35369; ({ const Value t72504[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2516), Value(1.0), Value(0.02)}; invoke(t72503, NM(313), SITE(46309), t72504, uint32_t(7)); }); });
(void)({ const Value t72505 = p2_35369; ({ const Value t72506[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3619), Value(1.0), Value(0.02)}; invoke(t72505, NM(313), SITE(46310), t72506, uint32_t(7)); }); });
(void)({ const Value t72507 = p2_35369; ({ const Value t72508[] = {TX(3620), Value(0.31), Value(0.335), Value(0.066), TX(403)}; invoke(t72507, NM(89), SITE(46311), t72508, uint32_t(5)); }); });
(void)({ const Value t72509 = p2_35369; ({ const Value t72510[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2519), Value(1.0), Value(0.01)}; invoke(t72509, NM(313), SITE(46312), t72510, uint32_t(7)); }); });
(void)({ const Value t72511 = p2_35369; ({ const Value t72512[] = {Value(toStr(({ const Value t72513 = get(s2_35353, NM(2044), SITE(46313)); !t72513.none() ? t72513 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3621)}; invoke(t72511, NM(89), SITE(46314), t72512, uint32_t(5)); }); });
return undefined;
}
// cat 143908
Value f4696(Value p_35382, Value t_35383, Value s2_35384) { if (missing(s2_35384)) s2_35384 = Value(object()); 
Value f3_35385 = TX(3628); double tail3_35386 = (std::sin((num(t_35383) * 1.3)) * 0.05); bool blink2_35387 = (Jmod(num(t_35383), 5.3) < 0.15); Value up6_35388 = get(s2_35384, NM(2047), SITE(46340));
(void)({ const Value t72564 = p_35382; ({ const Value t72565[] = {glue({TX(3629), Value((0.37 + tail3_35386)), TX(3630), Value((0.36 + tail3_35386)), TX(3631), Value((0.33 + tail3_35386)), TX(3632)}), Value(0.0), f3_35385, Value(0.035)}; invoke(t72564, NM(285), SITE(46341), t72565, uint32_t(4)); }); });
(void)({ const Value t72566 = p_35382; ({ const Value t72567[] = {TX(3633), f3_35385}; invoke(t72566, NM(285), SITE(46342), t72567, uint32_t(2)); }); });
(void)({ const Value t72568 = p_35382; ({ const Value t72569[] = {TX(3634), f3_35385}; invoke(t72568, NM(285), SITE(46343), t72569, uint32_t(2)); }); });
(void)({ const Value t72570 = p_35382; ({ const Value t72571[] = {TX(3635), f3_35385, f3_35385, Value(0.008)}; invoke(t72570, NM(285), SITE(46344), t72571, uint32_t(4)); }); });
(void)({ const Value t72572 = p_35382; ({ const Value t72573[] = {TX(3636), TX(3637), Value(0.0)}; invoke(t72572, NM(285), SITE(46345), t72573, uint32_t(3)); }); });
for (Walk t72574(listed({Value(0.065), Value(0.13)})); t72574.next();) { Value a2_35389 = t72574.now();
if (blink2_35387) { (void)({ const Value t72575 = p_35382; ({ const Value t72576[] = {listed({listed({Value((num(a2_35389) - 0.014)), Value(0.2)}), listed({add(a2_35389, Value(0.014)), Value(0.2)})}), TX(2428), Value(0.006)}; invoke(t72575, NM(330), SITE(46346), t72576, uint32_t(3)); }); });
 } else { (void)({ const Value t72577 = p_35382; ({ const Value t72578[] = {a2_35389, Value(0.2), Value(0.015), Value((truthy(up6_35388) ? 0.018 : 0.012)), TX(3638), Value(0.0)}; invoke(t72577, NM(284), SITE(46347), t72578, uint32_t(6)); }); });
 }
}
(void)({ const Value t72579 = p_35382; ({ const Value t72580[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3639), Value(0.0)}; invoke(t72579, NM(702), SITE(46348), t72580, uint32_t(3)); }); });
return undefined;
}
Value w4696(const Call& c) { (void)c;  return Value(f4696(c[0], c[1], c[2])); }
// put5 144222
Value f4735(Value id_35539, double x_35540, double y_35541, Value on13_35542, Value more7_35543, Value W6_35536) { Globals& G = *now_; 
const Value t72812 = listOf(({ const Value t72811 = ({ const Value t72810 = ({ Value t72803; t72803 = ({ const Value t72804 = more7_35543; if (t72804.none()) goto L72802; get(t72804, NM(326), SITE(46481)); }); L72802: t72803; }); truthy(t72810) ? t72810 : ({ Value t72809 = G.SIZE5_4418; element(t72809, ({ const Value t72808 = ({ Value t72806; t72806 = ({ const Value t72807 = more7_35543; if (t72807.none()) goto L72805; get(t72807, NM(2026), SITE(46482)); }); L72805: t72806; }); truthy(t72808) ? t72808 : id_35539; })); }); }); truthy(t72811) ? t72811 : listed({Value(0.3), Value(0.3)}); })); Value w_35544 = element(t72812, 0.0); Value h5_35545 = element(t72812, 1.0);
(void)({ const Value t72813 = W6_35536; ({ const Value t72814[] = {({ Obj* t72815 = object(7); t72815->put(NM(1), id_35539); t72815->put(NM(0), Value(x_35540)); t72815->put(NM(33), Value(y_35541)); t72815->put(NM(32), w_35544); t72815->put(NM(103), h5_35545); t72815->put(NM(84), on13_35542); copyInto(t72815, more7_35543); Value{t72815}; })}; invoke(t72813, NM(5), SITE(46483), t72814, uint32_t(1)); }); });
return undefined;
}
// function 144496
Value w4746(const Call& c) { (void)c;   const Value r_35600 = c.fn->held_()[0];  Value p3_35603 = c[0]; 
return ({ const Value t72977 = p3_35603; ({ const Value t72978[] = {Value((-0.006)), Value((num(r_35600) - 0.004)), Value(0.012), Value(0.014), TX(3694), Value(0.0)}; invoke(t72977, NM(313), SITE(46570), t72978, uint32_t(6)); }); });
}
// function 144562
Value w4758(const Call& c) { (void)c;     Value p3_35632 = c[0]; 
(void)({ const Value t73072 = p3_35632; ({ const Value t73073[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3703)}; invoke(t73072, NM(313), SITE(46618), t73073, uint32_t(5)); }); });
(void)({ const Value t73074 = p3_35632; ({ const Value t73075[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3735), Value(0.0)}; invoke(t73074, NM(313), SITE(46619), t73075, uint32_t(6)); }); });
Value c2_35633 = TX(3736);
(void)({ const Value t73076 = p3_35632; ({ const Value t73077[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3737), Value(0.0)}; invoke(t73076, NM(313), SITE(46620), t73077, uint32_t(6)); }); });
(void)({ const Value t73078 = p3_35632; ({ const Value t73079[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_35633, Value(0.014)}; invoke(t73078, NM(330), SITE(46621), t73079, uint32_t(3)); }); });
(void)({ const Value t73080 = p3_35632; ({ const Value t73081[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_35633, Value(0.012)}; invoke(t73080, NM(330), SITE(46622), t73081, uint32_t(3)); }); });
for (Walk t73082(listed({Value((-0.09)), Value(0.09)})); t73082.next();) { Value a2_35634 = t73082.now();
(void)({ const Value t73083 = p3_35632; ({ const Value t73084[] = {listed({listed({a2_35634, Value((-0.11))}), listed({a2_35634, Value((-0.17))})}), c2_35633, Value(0.006)}; invoke(t73083, NM(330), SITE(46623), t73084, uint32_t(3)); }); });
}
(void)({ const Value t73085 = p3_35632; ({ const Value t73086[] = {TX(3738), c2_35633, Value(0.0)}; invoke(t73085, NM(285), SITE(46624), t73086, uint32_t(3)); }); });
(void)({ const Value t73087 = p3_35632; ({ const Value t73088[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_35633, Value(0.008)}; invoke(t73087, NM(133), SITE(46625), t73088, uint32_t(6)); }); });
(void)({ const Value t73089 = p3_35632; ({ const Value t73090[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_35633, Value(0.0)}; invoke(t73089, NM(133), SITE(46626), t73090, uint32_t(5)); }); });
(void)({ const Value t73091 = p3_35632; ({ const Value t73092[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3739), Value(0.02)}; invoke(t73091, NM(330), SITE(46627), t73092, uint32_t(3)); }); });
(void)({ const Value t73093 = p3_35632; ({ const Value t73094[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3739), Value(0.0)}; invoke(t73093, NM(133), SITE(46628), t73094, uint32_t(5)); }); });
return undefined;
}
// function 144996
Value w4797(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35713 = c.fn->held_()[0];  Value p4_35731 = c[0]; 
return ({ const Value t73335[] = {p4_35731, made(SHAPE(775), {t_35713, Value(1.0)})}; call(G.mouse_3754, undefined, t73335, uint32_t(2)); });
}
// roll4 147780
Value f5081(Value n3_36611, Value a2_36612, Value t_36613, Value X_36608, Value P14_36606) { Globals& G = *now_; 
Value u_36614 = ({ const Value t75648[] = {Value(((num(t_36613) - num(a2_36612)) / 5.6))}; call(G.clamp37_4552, undefined, t75648, uint32_t(1)); });
return listed({({ const Value t75649[] = {add(X_36608, Value(4.6)), Value((num(get(P14_36606, NM(37), SITE(48067))) - 0.8)), u_36614}; call(G.mix24_4551, undefined, t75649, uint32_t(3)); }), u_36614});
}
// at 148323
Value w5198(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37070 = c.fn->held_()[0]; const double sx_37071 = num(c.fn->held_()[1]); const Value y_37072 = c.fn->held_()[2]; const Value c2_37068 = c.fn->held_()[3];  Value t_37073 = c[0]; 
Value u_37074 = ({ const Value t76498[] = {t_37073, Value(0.7), Value(1.4)}; call(G.S21_4614, undefined, t76498, uint32_t(3)); }); Value hx7_37075 = ({ const Value t76499[] = {add(x02_37070, Value(0.42)), Value((sx_37071 + 0.04)), u_37074}; call(G.mix26_4610, undefined, t76499, uint32_t(3)); }); Value hy2_37076 = ({ const Value t76500[] = {Value(1.12), add(y_37072, Value(0.09)), u_37074}; call(G.mix26_4610, undefined, t76500, uint32_t(3)); }); Value m3_37077 = ({ Value t76501 = get(c2_37068, NM(886), SITE(48573)); Value t76502 = listed({listed({Value(0.0), x02_37070, TX(3792)}), listed({Value(1.55), x02_37070, TX(318), made(SHAPE(94), {TX(3642)})}), listed({Value(3.2), x02_37070, TX(3792)})}); f4697(t_37073, t76501, t76502, made(SHAPE(173), {Value(1.0)})); });
(void)({ const Value t76503 = made(SHAPE(889), {Value((less(t_37073, Value(1.55), 0) ? (0.5 * num(u_37074)) : (less(t_37073, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_37077, NM(99), t76503, SITE(48574)); t76503; });
if (less(t_37073, Value(1.55), 0)) {
(void)f4698(m3_37077, hx7_37075, hy2_37076, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37073, Value(3.2), 0)) {
(void)f4698(m3_37077, Value(sx_37071), ({ Value t76505 = add(y_37072, Value(0.14)); add(t76505, Value((0.03 * num(({ const Value t76504[] = {t_37073, Value(1.62)}; call(G.swing2_4391, undefined, t76504, uint32_t(2)); }))))); }), undefined);
} else {
(void)f4698(m3_37077, add(x02_37070, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(879), {made(SHAPE(890), {Value(({ Value t76508 = ({ const Value t76506[] = {t_37073, Value(0.06), Value(0.42)}; call(G.S21_4614, undefined, t76506, uint32_t(3)); }); (num(t76508) * (1.0 - num(({ const Value t76507[] = {t_37073, Value(3.45), Value(3.85)}; call(G.S21_4614, undefined, t76507, uint32_t(3)); })))); }))}), listed({m3_37077}), (less(t_37073, Value(3.6), 0) ? listed({Value(function(w5199, "", 1, {hx7_37075, hy2_37076, t_37073}, 2))}) : Value(array()))});
}
// function 148409
Value w5213(const Call& c) { (void)c;   const Value wx_37122 = c.fn->held_()[0]; const Value wy_37123 = c.fn->held_()[1]; const Value t_37125 = c.fn->held_()[2]; const Value wux_37128 = c.fn->held_()[3]; const Value arc2_37126 = c.fn->held_()[4]; const Value gx_37131 = c.fn->held_()[5];  Value p_37133 = c[0]; 
(void)({ const Value t76599 = p_37133; ({ const Value t76600[] = {Value((num(wx_37122) - 0.03)), Value((num(wy_37123) - 0.055)), Value(0.27), Value(0.1), (less(t_37125, Value(3.0), 0) ? TX(4240) : TX(4241)), Value(0.6), Value(0.01)}; invoke(t76599, NM(313), SITE(48629), t76600, uint32_t(7)); }); });
if (less(t_37125, Value(0.5), 1)) {
(void)({ const Value t76601 = p_37133; ({ const Value t76602[] = {listed({listed({Value((num(wx_37122) - 0.03)), add(wy_37123, Value(0.045))}), listed({wux_37128, add(wy_37123, Value(0.045))})}), (truthy(arc2_37126) ? TX(4242) : TX(4243)), Value(0.012)}; invoke(t76601, NM(330), SITE(48630), t76602, uint32_t(3)); }); });
}
if (less(t_37125, Value(3.4), 1)) {
(void)({ const Value t76603 = p_37133; ({ const Value t76604[] = {listed({listed({Value((num(wx_37122) - 0.03)), add(wy_37123, Value(0.045))}), listed({gx_37131, add(wy_37123, Value(0.045))})}), TX(2428), Value(0.014)}; invoke(t76603, NM(330), SITE(48631), t76604, uint32_t(3)); }); });
}
return undefined;
}
// function 148479
Value w5231(const Call& c) { (void)c;   const Value id_37201 = c.fn->held_()[0]; const Value q2_37205 = c.fn->held_()[1];  Value l_37207 = c[0]; 
return (equal(element(l_37207, 2.0), id_37201) ? listed({element(l_37207, 0.0), element(l_37207, 1.0), q2_37205}) : l_37207);
}
// idle4 149217
Value f5244(Value room7_37254, double t_37255, Value P14_37256, Value s2_37257) { Globals& G = *now_; if (missing(s2_37257)) s2_37257 = Value(object()); 
if (truthy(element(G.OWN9_4595, room7_37254))) {
return ({ const Value t76837 = ({ Value t76833; t76833 = ({ const Value t76834 = element(G.OWN9_4595, room7_37254); const Value t76835 = get(t76834, NM(1748), SITE(48762)); if (t76835.none()) goto L76832; ({ const Value t76836[] = {Value(t_37255), P14_37256, s2_37257}; call(t76835, t76834, t76836, uint32_t(3)); }); }); L76832: t76833; }); truthy(t76837) ? t76837 : null; });
}
Value l_37258 = (equal(room7_37254, TX(2705)) ? listed({listed({TX(686), made(SHAPE(97), {TX(638), TX(3565)})}), listed({TX(773)}), listed({TX(999)}), listed({TX(217)}), listed({TX(1065)}), listed({TX(208), made(SHAPE(94), {TX(792)})}), listed({TX(1230)})}) : listed({listed({TX(952)}), listed({TX(208), made(SHAPE(910), {TX(241), listed({Value(0.24), Value((-0.24))})})}), listed({TX(773)}), listed({TX(636), made(SHAPE(97), {TX(638), TX(2516)})}), listed({TX(484), made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(931), made(SHAPE(97), {TX(4026), TX(154)})})})); double q2_37259 = (t_37255 / 7.4); double i_37260 = std::floor(q2_37259); const Value t76840 = listOf(element(l_37258, ({ Value t76839 = add(Value((i_37260 * 3.0)), ({ const Value t76838 = get(s2_37257, NM(304), SITE(48763)); truthy(t76838) ? t76838 : Value(0.0); })); Jmod(num(t76839), num(lengthOf(l_37258, SITE(48764)))); }))); Value pose3_37261 = element(t76840, 0.0); Value o_37262 = element(t76840, 1.0);
return ({ Obj* t76841 = object(6); t76841->put(NM(886), room7_37254); t76841->put(NM(0), get(P14_37256, NM(562), SITE(48765))); t76841->put(NM(94), pose3_37261); t76841->put(NM(89), Value(((q2_37259 - i_37260) * 7.4))); t76841->put(NM(121), Value((equal(room7_37254, TX(2705)) ? 1.0 : (-1.0)))); copyInto(t76841, o_37262); Value{t76841}; });
}
// function 151235
Value w5343(const Call& c) { (void)c;   const Value c2_37685 = c.fn->held_()[0];  Value q2_37688 = c[0]; 
return Value(({ Value t77576 = get(q2_37688, NM(1), SITE(49372)); equal(t77576, ({ Value t77574; t77574 = ({ const Value t77575 = c2_37685; if (t77575.none()) goto L77573; get(t77575, NM(1), SITE(49373)); }); L77573: t77574; })); }));
}
// spray 156658
Value f5398(Value v_37890) { Globals& G = *now_; 
(void)(v_37890 = ({ const Value t78202 = v_37890; !truthy(t78202) ? t78202 : call(G.nosOn_4995, undefined, nullptr, uint32_t(0)); }));
if (({ Value t78203 = v_37890; equal(t78203, G.spraying_4997); })) {
return undefined;
}
(void)(G.spraying_4997 = v_37890);
(void)({ const Value t78204 = G.host3_4939; ({ const Value t78205[] = {TX(2552), made(SHAPE(946), {Value(11.0), Value(num(v_37890))})}; invoke(t78204, NM(2174), SITE(50047), t78205, uint32_t(2)); }); });
if (truthy(v_37890)) {
(void)({ const Value t78206[] = {Value(15.0)}; call(G.buzz_4986, undefined, t78206, uint32_t(1)); });
}
return undefined;
}
// function 362
Value w5501(const Call& c) { (void)c;   const Value v_38147 = c.fn->held_()[0];  const Value t79739 = listOf(c[0]); Value w_38151 = element(t79739, 0.0); Value g_38152 = element(t79739, 1.0); Value i_38153 = c[1]; 
return listed({w_38151, element(v_38147, i_38153), g_38152});
}
// classics 2045
Value w5690(const Call& c) { (void)c;     const Value t81776 = c[0]; needObject(t81776); Value clk2_39101 = get(t81776, NM(2417), SITE(53471)); Value mix38_39102 = get(t81776, NM(688), SITE(53472)); Value clamp50_39103 = get(t81776, NM(1456), SITE(53473)); Value oilP2_39104 = get(t81776, NM(2418), SITE(53474)); Value oilT2_39105 = get(t81776, NM(2179), SITE(53475)); Value water5_39106 = get(t81776, NM(1447), SITE(53476)); Value fuel2_39107 = get(t81776, NM(556), SITE(53477)); Value press3_39108 = get(t81776, NM(1978), SITE(53478)); Value volt2_39109 = get(t81776, NM(2419), SITE(53479)); Value num22_39110 = get(t81776, NM(2420), SITE(53480)); Value TAU83_39111 = get(t81776, NM(2421), SITE(53481)); Value U2_39112 = get(t81776, NM(833), SITE(53482)); 
Value DIN3_39113 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_39114 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_39115 = made(SHAPE(995), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_39116 = ({ Obj* t81777 = object(2); copyInto(t81777, SANS3_39114); t81777->put(NM(2422), Value(0.14)); Value{t81777}; }); Value ITAL_39117 = made(SHAPE(995), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_39118 = made(SHAPE(996), {Value(0.6), Value(0.13), Value(1.0), TX(51)}); Value WIDE12_39119 = made(SHAPE(995), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_39120 = made(SHAPE(997), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_39124 = TX(4741); double PI42_39125 = (M_PI / 4.0);

Value figured_39129 = Value(function(w5697, "figured", 6, {SANS3_39114, clk2_39101, mix38_39102, U2_39112}, 2));

return listed({made(SHAPE(998), {Value(1.5), TX(2984), TX(4742), made(SHAPE(999), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w5700, "back", 3, {DIN3_39113, U2_39112, figured_39129, LEAN0_39120}, 0)), Value(function(w5701, "live", 4, {fuel2_39107, oilP2_39104, water5_39106, num22_39110, clk2_39101, SOFT7_39118, clamp50_39103, U2_39112}, 0))}), made(SHAPE(1000), {Value(1.56), TX(2984), TX(4743), Value(function(w5703, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w5704, "bend", 1, {}, 2))}), Value(function(w5705, "back", 3, {LEAN4_39116}, 0)), Value(function(w5706, "live", 4, {clamp50_39103, press3_39108, U2_39112, oilT2_39105, oilP2_39104, water5_39106}, 0))}), made(SHAPE(1002), {Value(1.62), TX(2984), TX(4742), made(SHAPE(999), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4744), Value(function(w5708, "back", 3, {DIN3_39113, U2_39112, clk2_39101, figured_39129, LEAN0_39120}, 0)), Value(function(w5709, "live", 4, {fuel2_39107, water5_39106, DIN3_39113, num22_39110, U2_39112, clk2_39101, clamp50_39103}, 0))}), made(SHAPE(1003), {Value(1.46), TX(2984), TX(4745), TX(4742), Value(function(w5710, "max", 1, {}, 2)), made(SHAPE(999), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w5711, "back", 2, {ITAL_39117}, 0)), Value(function(w5713, "live", 4, {oilT2_39105, water5_39106, fuel2_39107, oilP2_39104, volt2_39109, ITAL_39117}, 0))}), made(SHAPE(998), {Value(1.5), TX(2984), TX(4743), made(SHAPE(999), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w5715, "back", 3, {TALL9_39115, U2_39112, figured_39129, LEAN0_39120}, 0)), Value(function(w5717, "live", 4, {press3_39108, oilP2_39104, water5_39106, fuel2_39107, clamp50_39103, TALL9_39115, num22_39110, clk2_39101, U2_39112}, 0))}), made(SHAPE(1004), {Value(1.66), TX(2984), TX(4742), made(SHAPE(999), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w5719, "back", 3, {ITAL_39117}, 0)), Value(function(w5721, "live", 4, {water5_39106, oilP2_39104, fuel2_39107, oilT2_39105, volt2_39109, num22_39110, ITAL_39117}, 0))}), made(SHAPE(1005), {Value(1.44), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w5723, "back", 2, {SOFT7_39118, clk2_39101}, 0)), Value(function(w5724, "live", 4, {fuel2_39107, clk2_39101, clamp50_39103, volt2_39109, SOFT7_39118}, 0))}), made(SHAPE(1006), {Value(1.62), TX(2984), TX(4746), made(SHAPE(999), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w5725, "back", 3, {DIN3_39113, U2_39112, clk2_39101, figured_39129, LEAN0_39120}, 0)), Value(function(w5726, "live", 4, {fuel2_39107, water5_39106, clk2_39101, clamp50_39103, num22_39110, DIN3_39113, U2_39112}, 0))}), made(SHAPE(1007), {Value(1.62), TX(2984), TX(4743), made(SHAPE(999), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4747)}), listed({Value(0.0), TX(4748)}), listed({Value(62.0), TX(4749)})}), Value(function(w5727, "back", 3, {SANS3_39114, U2_39112, clk2_39101, figured_39129, LEAN0_39120}, 0)), Value(function(w5729, "live", 4, {clk2_39101, clamp50_39103, water5_39106, fuel2_39107, oilP2_39104, oilT2_39105, volt2_39109, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1000), {Value(1.5), TX(2984), TX(2795), Value(function(w5731, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w5732, "back", 3, {TAU83_39111}, 0)), Value(function(w5733, "live", 4, {U2_39112, oilT2_39105, water5_39106, fuel2_39107, clamp50_39103, num22_39110}, 0))}), made(SHAPE(1008), {Value(1.56), TX(2984), TX(4743), Value(1000.0), made(SHAPE(999), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(4750), Value(function(w5735, "back", 3, {SANS3_39114, U2_39112, clk2_39101, figured_39129, LEAN0_39120}, 0)), Value(function(w5736, "live", 4, {clk2_39101, clamp50_39103, fuel2_39107, water5_39106, oilP2_39104, volt2_39109, U2_39112, num22_39110, SANS3_39114}, 0))}), made(SHAPE(1009), {Value(1.6), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w5737, "back", 3, {LEAN4_39116, U2_39112, clk2_39101, figured_39129, LEAN0_39120}, 0)), Value(function(w5739, "live", 4, {clk2_39101, clamp50_39103, water5_39106, fuel2_39107, LEAN4_39116, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1010), {Value(1.96), TX(2984), TX(4742), Value(function(w5740, "max", 0, {}, 2)), made(SHAPE(999), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(4751)}), listed({Value(154.0), Value((-44.0)), TX(4752)}), listed({Value(110.0), Value(22.0), TX(3546)}), listed({Value(154.0), Value(22.0), TX(4753)})}), Value(function(w5741, "back", 3, {TALL9_39115, TAU83_39111, U2_39112, figured_39129, LEAN0_39120}, 0)), Value(function(w5742, "live", 4, {fuel2_39107, water5_39106, oilP2_39104, clamp50_39103, TAU83_39111, clk2_39101, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4743), Value(100.0), Value(function(w5744, "max", 1, {}, 2)), made(SHAPE(999), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(4751)}), listed({Value(139.0), Value((-6.0)), TX(4754)}), listed({Value(139.0), Value(44.0), TX(3546)})}), Value(function(w5745, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5748, "live", 4, {fuel2_39107, water5_39106, oilP2_39104, clk2_39101, clamp50_39103, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1012), {Value(1.5), TX(2984), TX(4742), Value(function(w5750, "max", 0, {}, 2)), Value(100.0), made(SHAPE(999), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(4755)}), listed({Value((-62.0)), Value(76.0), TX(3546)}), listed({Value(62.0), Value(76.0), TX(4751)}), listed({Value(116.0), Value(76.0), TX(4756)})}), Value(function(w5751, "back", 3, {DIN3_39113, U2_39112, TAU83_39111, figured_39129, LEAN0_39120}, 0)), Value(function(w5752, "live", 4, {water5_39106, oilP2_39104, fuel2_39107, TAU83_39111, clk2_39101, SOFT7_39118, clamp50_39103, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(1000.0), Value(function(w5754, "max", 0, {}, 2)), made(SHAPE(999), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(4752), TX(943), TX(2001)}), listed({Value(125.0), Value(48.0), TX(4751), TX(2003), TX(2391)})}), Value(function(w5755, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5756, "live", 4, {water5_39106, fuel2_39107, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(2.0), TX(2984), TX(4746), Value(1000.0), Value(function(w5759, "max", 0, {}, 2)), made(SHAPE(999), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(2003), TX(2391), TX(4751)}), listed({Value((-112.0)), Value(4.0), TX(943), TX(2001), TX(4752)})}), Value(function(w5760, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5761, "live", 4, {fuel2_39107, water5_39106, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1013), {Value(1.46), TX(2073), listed({TX(4757), Value(9.0)}), TX(4746), Value(1000.0), made(SHAPE(999), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w5764, "back", 3, {DIN3_39113, clk2_39101}, 0)), Value(function(w5766, "live", 4, {num22_39110, U2_39112, DIN3_39113, fuel2_39107, water5_39106, clamp50_39103, clk2_39101}, 0))}), made(SHAPE(1014), {Value(1.8), TX(2984), TX(4746), Value(1000.0), Value(function(w5768, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w5769, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5771, "live", 4, {water5_39106, fuel2_39107, oilP2_39104, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1015), {Value(1.5), TX(2984), TX(2795), Value(1000.0), Value(function(w5774, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w5775, "back", 3, {LEAN4_39116}, 0)), Value(function(w5776, "live", 4, {water5_39106, fuel2_39107, clamp50_39103, LEAN4_39116, num22_39110, U2_39112}, 0))}), made(SHAPE(1015), {Value(1.7), TX(2984), TX(4742), Value(1000.0), Value(function(w5778, "max", 0, {}, 2)), made(SHAPE(999), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w5779, "back", 3, {clk2_39101, SANS3_39114, U2_39112}, 0)), Value(function(w5780, "live", 4, {SANS3_39114, clk2_39101, clamp50_39103}, 0))}), made(SHAPE(1016), {Value(1.68), TX(2984), TX(4746), Value(1000.0), Value(function(w5781, "max", 0, {}, 2)), made(SHAPE(999), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w5782, "back", 3, {figured_39129, U2_39112}, 0)), Value(function(w5783, "live", 4, {fuel2_39107, clamp50_39103, water5_39106, clk2_39101, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4746), Value(1000.0), Value(function(w5785, "max", 0, {}, 2)), made(SHAPE(999), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w5786, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5788, "live", 4, {oilT2_39105, volt2_39109, water5_39106, fuel2_39107, clk2_39101, clamp50_39103, SANS3_39114, U2_39112}, 0))}), made(SHAPE(1014), {Value(1.76), TX(2984), TX(4742), Value(1000.0), Value(function(w5790, "max", 0, {}, 2)), made(SHAPE(999), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w5791, "back", 3, {SANS3_39114, figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5792, "live", 4, {clk2_39101, clamp50_39103, fuel2_39107, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.94), TX(2984), TX(4746), Value(1000.0), Value(function(w5794, "max", 1, {}, 2)), made(SHAPE(999), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w5795, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5796, "live", 4, {water5_39106, fuel2_39107, oilP2_39104, volt2_39109, clk2_39101, clamp50_39103, press3_39108, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1017), {Value(1.82), TX(2984), TX(4742), Value(1000.0), Value(function(w5799, "max", 1, {}, 2)), made(SHAPE(999), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(4758), TX(4759)}), listed({Value((-44.0)), Value(12.0), TX(4760), TX(4755)}), listed({Value((-44.0)), Value(44.0), TX(4761), TX(3546)})}), Value(function(w5800, "back", 3, {U2_39112, clk2_39101, SANS3_39114}, 0)), Value(function(w5802, "live", 4, {water5_39106, clamp50_39103, clk2_39101}, 0))}), made(SHAPE(1015), {Value(1.74), TX(2984), TX(4742), Value(1000.0), Value(function(w5804, "max", 0, {}, 2)), made(SHAPE(999), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w5805, "back", 3, {clk2_39101, SANS3_39114, U2_39112}, 0)), Value(function(w5807, "live", 4, {clk2_39101, clamp50_39103}, 0))}), made(SHAPE(1011), {Value(1.92), TX(2984), TX(4746), Value(100.0), Value(function(w5809, "max", 0, {}, 2)), made(SHAPE(999), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3546), TX(3748), TX(4762), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(4755), TX(3748), TX(4763), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3546), TX(33), TX(4764), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(4765), TX(33), TX(4313), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(2003), TX(2391), Value(19.0)})}), Value(function(w5810, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5812, "live", 4, {oilT2_39105, water5_39106, oilP2_39104, clamp50_39103, press3_39108, fuel2_39107, clk2_39101, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.98), TX(2984), TX(4746), Value(100.0), Value(function(w5815, "max", 1, {}, 2)), made(SHAPE(999), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4749), TX(4764), TX(4766), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3546), TX(3748), TX(4762), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(4764), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(4755), TX(3748), TX(4763), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(4751), TX(2003), TX(2391), Value(25.0)})}), Value(function(w5816, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5818, "live", 4, {volt2_39109, oilT2_39105, oilP2_39104, water5_39106, fuel2_39107, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1010), {Value(1.98), TX(2984), TX(4746), Value(function(w5821, "max", 0, {}, 2)), made(SHAPE(999), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2805), TX(1713)}), listed({Value((-25.6)), Value(51.0), TX(2390), TX(4767)}), listed({Value(0.0), Value(51.0), TX(17), TX(4313)}), listed({Value(25.6), Value(51.0), TX(4754), TX(4763)}), listed({Value(150.0), Value((-23.0)), TX(4768), TX(4764)}), listed({Value(150.0), Value(37.0), TX(4769), TX(4770)})}), Value(function(w5822, "back", 3, {clk2_39101, U2_39112}, 0)), Value(function(w5825, "live", 4, {clamp50_39103, volt2_39109, fuel2_39107, water5_39106, clk2_39101, SANS3_39114, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.92), TX(2984), TX(4746), Value(1000.0), Value(function(w5827, "max", 1, {}, 2)), made(SHAPE(999), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3546), TX(33), TX(4764)}), listed({Value((-146.0)), Value(40.0), TX(4749), TX(4764), TX(4766)}), listed({Value(146.0), Value((-26.0)), TX(4752), TX(943), TX(2001)}), listed({Value(146.0), Value(40.0), TX(4751), TX(2003), TX(2391)})}), Value(function(w5828, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5829, "live", 4, {oilP2_39104, volt2_39109, water5_39106, fuel2_39107, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4746), Value(1000.0), Value(function(w5832, "max", 1, {}, 2)), made(SHAPE(999), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(2003), TX(2391)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(943), TX(2001)})}), Value(function(w5833, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5835, "live", 4, {fuel2_39107, water5_39106, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1010), {Value(1.72), TX(2984), TX(4746), Value(function(w5838, "max", 1, {}, 2)), made(SHAPE(999), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(2003), TX(2391)}), listed({Value(138.0), Value(34.0), TX(943), TX(2001)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(4771)})}), Value(function(w5839, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5841, "live", 4, {fuel2_39107, water5_39106, oilP2_39104, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(100.0), Value(function(w5844, "max", 1, {}, 2)), made(SHAPE(999), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w5845, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5847, "live", 4, {water5_39106, fuel2_39107, clk2_39101, clamp50_39103, SANS3_39114, U2_39112}, 0))}), made(SHAPE(1018), {Value(1.72), TX(2984), TX(4746), Value(100.0), made(SHAPE(999), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w5850, "back", 3, {figured_39129, U2_39112, clk2_39101}, 0)), Value(function(w5852, "live", 4, {oilP2_39104, fuel2_39107, oilT2_39105, water5_39106, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1011), {Value(1.9), TX(2984), TX(4743), Value(1000.0), Value(function(w5855, "max", 1, {}, 2)), made(SHAPE(999), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(4772), TX(4764), TX(2390)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(4773), TX(4774), TX(4775)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(4774), TX(33), TX(3546)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(2391), TX(2003), TX(4751)})}), Value(function(w5856, "back", 3, {clk2_39101}, 0)), Value(function(w5858, "live", 4, {volt2_39109, water5_39106, oilP2_39104, fuel2_39107, clk2_39101, clamp50_39103, U2_39112, SOFT7_39118}, 0))}), made(SHAPE(1011), {Value(1.86), TX(2984), TX(4746), Value(1000.0), Value(function(w5861, "max", 1, {}, 2)), made(SHAPE(999), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(2003), TX(2391), TX(4751)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(943), TX(2001), TX(4752)})}), Value(function(w5862, "back", 3, {clk2_39101, figured_39129, U2_39112}, 0)), Value(function(w5864, "live", 4, {fuel2_39107, water5_39106, clk2_39101, clamp50_39103, SANS3_39114, SOFT7_39118, U2_39112}, 0))}), made(SHAPE(1005), {Value(1.58), TX(2984), TX(4742), Value(1000.0), made(SHAPE(999), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w5867, "back", 3, {figured_39129, SOFT7_39118, U2_39112, Value(PI42_39125)}, 0)), Value(function(w5868, "live", 4, {clamp50_39103, fuel2_39107, W0_39124, SOFT7_39118, clk2_39101, U2_39112}, 0))})});
}
// function 3085
Value w5777(const Call& c) { (void)c;   const Value clamp50_39103 = c.fn->held_()[0]; const Value p_39697 = c.fn->held_()[1];  const Value t83322 = listOf(c[0]); Value x_39703 = element(t83322, 0.0); Value f3_39704 = element(t83322, 1.0); Value bad_39705 = element(t83322, 2.0); 
double h4_39706 = (72.0 * num(({ const Value t83323[] = {f3_39704}; call(clamp50_39103, undefined, t83323, uint32_t(1)); })));
(void)({ const Value t83324 = p_39697; ({ const Value t83325[] = {Value((num(x_39703) - 4.0)), Value((49.0 - h4_39706)), Value(8.0), Value(h4_39706), (truthy(bad_39705) ? TX(4989) : TX(5143))}; invoke(t83324, NM(391), SITE(54389), t83325, uint32_t(5)); }); });
return undefined;
}
// function 3814
Value w5840(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_40154 = c.fn->held_()[1]; const Value W6_40157 = c.fn->held_()[2]; const Value st4_40158 = c.fn->held_()[3];  const Value t84448 = listOf(c[0]); Value X_40161 = element(t84448, 0.0); Value y_40162 = element(t84448, 1.0); Value a2_40163 = element(t84448, 2.0); Value b_40164 = element(t84448, 3.0); Value i_40165 = c[1]; 
{ double k_40166 = 0.0;
for (; (k_40166 <= 4.0); (k_40166 = (k_40166 + 1.0))) {
{
Value w_40167 = ({ const Value t84450[] = {Value(((-56.0) + (k_40166 * 28.0)))}; call(clk2_39101, undefined, t84450, uint32_t(1)); }); double c2_40168 = std::cos(num(w_40167)); double s2_40169 = std::sin(num(w_40167));
(void)({ const Value t84451 = p_40154; ({ const Value t84452[] = {W6_40157, Value((truthy(Jmod(k_40166, 2.0)) ? 1.0 : 2.2)), add(X_40161, Value((c2_40168 * 22.0))), add(y_40162, Value((s2_40169 * 22.0))), add(X_40161, Value((c2_40168 * 17.0))), add(y_40162, Value((s2_40169 * 17.0)))}; invoke(t84451, NM(92), SITE(55021), t84452, uint32_t(6)); }); });
}
} }
(void)({ const Value t84453 = p_40154; ({ const Value t84454[] = {a2_40163, Value((num(X_40161) - 15.0)), Value((num(y_40162) - 3.0)), Value(6.4), W6_40157, st4_40158}; invoke(t84453, NM(2429), SITE(55022), t84454, uint32_t(6)); }); });
(void)({ const Value t84455 = p_40154; ({ const Value t84456[] = {b_40164, add(X_40161, Value(15.0)), Value((num(y_40162) - 3.0)), Value(6.4), W6_40157, st4_40158}; invoke(t84455, NM(2429), SITE(55023), t84456, uint32_t(6)); }); });
(void)({ const Value t84457 = p_40154; ({ const Value t84458[] = {element(listed({TX(4751), TX(4752), TX(3546)}), i_40165), X_40161, add(y_40162, Value(13.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(26.0)})}; invoke(t84457, NM(696), SITE(55024), t84458, uint32_t(6)); }); });
return undefined;
}
// live 3880
Value w5847(const Call& c) { (void)c; Value self = c.self;  const Value water5_39106 = c.fn->held_()[0]; const Value fuel2_39107 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value SANS3_39114 = c.fn->held_()[4]; const Value U2_39112 = c.fn->held_()[5];  Value p_40209 = c[0]; Value S37_40210 = c[1]; Value D9_40211 = c[2]; Value v_40212 = c[3]; 
Value t_40213 = get(v_40212, NM(89), SITE(55071)); Value N8_40214 = TX(5339); Value hub2_40215 = TX(3832);
(void)({ const Value t84545 = listed({({ const Value t84543[] = {t_40213}; call(water5_39106, undefined, t84543, uint32_t(1)); }), ({ const Value t84544[] = {t_40213, D9_40211}; call(fuel2_39107, undefined, t84544, uint32_t(2)); })}); ({ const Value t84546[] = {Value(function(w5848, "", 2, {p_40209, clk2_39101, clamp50_39103, N8_40214, hub2_40215, self}, 2))}; invoke(t84545, NM(12), SITE(55072), t84546, uint32_t(1)); }); });
(void)({ const Value t84552 = listed({listed({TX(5092), ({ const Value t84547 = get(v_40212, NM(84), SITE(55073)); !truthy(t84547) ? t84547 : Value(!truthy(get(t_40213, NM(2178), SITE(55074)))); })}), listed({TX(5092), ({ const Value t84550 = ({ const Value t84548 = get(v_40212, NM(84), SITE(55075)); !truthy(t84548) ? t84548 : get(t_40213, NM(2178), SITE(55076)); }); !truthy(t84550) ? t84550 : Value(less(({ const Value t84549 = get(t_40213, NM(2418), SITE(55077)); truthy(t84549) ? t84549 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84551 = get(v_40212, NM(84), SITE(55078)); !truthy(t84551) ? t84551 : Value(!!truthy(get(t_40213, NM(2444), SITE(55079)))); })}), listed({TX(5092), Value(!!truthy(get(t_40213, NM(657), SITE(55080))))})}); ({ const Value t84553[] = {Value(function(w5849, "", 2, {p_40209}, 2))}; invoke(t84552, NM(12), SITE(55081), t84553, uint32_t(1)); }); });
(void)({ const Value t84554 = p_40209; ({ const Value t84555[] = {get(v_40212, NM(57), SITE(55082)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_40212, NM(84), SITE(55083))) ? TX(5138) : TX(5340)), ({ Obj* t84556 = object(2); copyInto(t84556, SANS3_39114); t84556->put(NM(2399), Value(12.0)); Value{t84556}; })}; invoke(t84554, NM(2429), SITE(55084), t84555, uint32_t(6)); }); });
(void)({ const Value t84557 = p_40209; ({ const Value t84558[] = {get(v_40212, NM(876), SITE(55085)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_40212, NM(84), SITE(55086))) ? TX(5138) : TX(5340)), ({ Obj* t84559 = object(2); copyInto(t84559, SANS3_39114); t84559->put(NM(2399), Value(34.0)); Value{t84559}; })}; invoke(t84557, NM(2429), SITE(55087), t84558, uint32_t(6)); }); });
for (Walk t84560(listed({listed({Value((-56.0)), ({ const Value t84562[] = {Value(((-126.0) + (252.0 * num(f5696(v_40212, f5692(D9_40211), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84562, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t84563 = p_40209; ({ const Value t84564[] = {S37_40210, get(v_40212, NM(28), SITE(55088))}; invoke(t84563, NM(1361), SITE(55089), t84564, uint32_t(2)); }); })})})); t84560.next();) { const Value t84561 = listOf(t84560.now()); Value X_40223 = element(t84561, 0.0); Value w_40224 = element(t84561, 1.0);
{
(void)({ const Value t84565 = p_40209; ({ const Value t84566[] = {X_40223, Value((-6.0)), w_40224, TX(4826), Value(50.0), Value(3.2), N8_40214, Value(0.0)}; invoke(t84565, NM(657), SITE(55090), t84566, uint32_t(8)); }); });
(void)({ const Value t84567 = p_40209; ({ const Value t84568[] = {X_40223, Value((-6.0)), Value(7.0), hub2_40215}; invoke(t84567, NM(130), SITE(55091), t84568, uint32_t(4)); }); });
}
}
return undefined;
}
// doomOf 4639
Value w5874(const Call& c) { Globals& G = *now_; (void)c;     Value place7_40381 = c[0]; 
return ({ const Value t84935 = ({ const Value t84933 = ({ const Value t84931 = global(NM(2), SITE(55303)); ({ const Value t84932[] = {G.DOOMED_159}; invoke(t84931, NM(557), SITE(55304), t84932, uint32_t(1)); }); }); ({ const Value t84934[] = {Value(function(w5875, "", 1, {place7_40381}, 2))}; invoke(t84933, NM(469), SITE(55305), t84934, uint32_t(1)); }); }); truthy(t84935) ? t84935 : TX(26); });
}
// every 5075
Value w5916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_40692 = c[0]; Value pitch_40693 = c[1]; Value h4_40694 = c[2]; Value t85428 = c[3]; if (t85428.undef()) t85428 = Value(1.0); Value wide3_40695 = t85428; 
Value far6_40696 = lengthOf(Value(toStr(Value(Jround(({ Value t85429 = get(S37_40692, NM(412), SITE(55638)); (num(t85429) / num(get(S37_40692, NM(2432), SITE(55639)))); }))))), SITE(55640)); double need3_40697 = (({ double t85430 = (num(far6_40696) * num(wide3_40695)); (t85430 * Jmax(num(h4_40694), (7.0 / num(get(self, NM(88), SITE(55641)))))); }) * 1.06);
return ({ const Value t85433 = ({ const Value t85431 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t85432[] = {Value(function(w5917, "", 1, {pitch_40693, Value(need3_40697)}, 2))}; invoke(t85431, NM(469), SITE(55642), t85432, uint32_t(1)); }); }); truthy(t85433) ? t85433 : Value(10.0); });
}
// back 6488
Value w6035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41318 = c[0]; Value S37_41319 = c[1]; 
(void)({ const Value t87539 = p_41318; ({ const Value t87540[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(4857), TX(5142), Value(1.4)}; invoke(t87539, NM(402), SITE(56964), t87540, uint32_t(5)); }); });
(void)({ const Value t87541 = p_41318; ({ const Value t87542[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(5801), TX(5802)}; invoke(t87541, NM(259), SITE(56965), t87542, uint32_t(7)); }); });
(void)({ const Value t87543[] = {Value(46.0), Value(function(w6036, "", 2, {p_41318, S37_41319, self}, 2))}; call(G.rowOf_195, undefined, t87543, uint32_t(2)); });
Value x_41320 = get(p_41318, NM(0), SITE(56966));
(void)({ const Value t87544 = TX(4757); set(x_41320, NM(146), t87544, SITE(56967)); t87544; });
(void)({ const double t87545 = 1.8; set(x_41320, NM(147), Value(t87545), SITE(56968)); t87545; });
(void)({ const Value t87546 = x_41320; invoke(t87546, NM(148), SITE(56969), nullptr, uint32_t(0)); });
double R3_41321 = ({ Value t87547 = get(S37_41319, NM(278), SITE(56970)); (num(t87547) / num(get(S37_41319, NM(412), SITE(56971)))); });
(void)({ const Value t87548 = x_41320; ({ const Value t87549[] = {({ const Value t87550 = self; ({ const Value t87551[] = {Value(R3_41321)}; invoke(t87550, NM(300), SITE(56972), t87551, uint32_t(1)); }); }), Value(20.0)}; invoke(t87548, NM(149), SITE(56973), t87549, uint32_t(2)); }); });
{ double i_41326 = 0.0;
for (; (i_41326 <= 12.0); (i_41326 = (i_41326 + 1.0))) {
{
Value f3_41327 = ({ const Value t87553[] = {Value(R3_41321), Value(1.0), Value((i_41326 / 12.0))}; call(G.mix2_166, undefined, t87553, uint32_t(3)); });
(void)({ const Value t87554 = x_41320; ({ const Value t87555[] = {({ const Value t87556 = self; ({ const Value t87557[] = {f3_41327}; invoke(t87556, NM(300), SITE(56974), t87557, uint32_t(1)); }); }), Value((num(({ const Value t87558 = self; ({ const Value t87559[] = {f3_41327}; invoke(t87558, NM(807), SITE(56975), t87559, uint32_t(1)); }); })) - 3.0))}; invoke(t87554, NM(62), SITE(56976), t87555, uint32_t(2)); }); });
}
} }
(void)({ const Value t87560 = x_41320; ({ const Value t87561[] = {({ const Value t87562 = self; ({ const Value t87563[] = {Value(1.0)}; invoke(t87562, NM(300), SITE(56977), t87563, uint32_t(1)); }); }), Value(20.0)}; invoke(t87560, NM(62), SITE(56978), t87561, uint32_t(2)); }); });
(void)({ const Value t87564 = x_41320; invoke(t87564, NM(150), SITE(56979), nullptr, uint32_t(0)); });
double n3_41322 = ({ Value t87565 = get(S37_41319, NM(412), SITE(56980)); (num(t87565) / num(get(S37_41319, NM(2451), SITE(56981)))); }); Value e_41323 = ({ const Value t87566 = p_41318; ({ const Value t87567[] = {S37_41319, Value((260.0 / n3_41322)), Value(10.5)}; invoke(t87566, NM(426), SITE(56982), t87567, uint32_t(3)); }); });
{ Value i_41328 = Value(0.0);
for (; less(i_41328, Value(n3_41322), 2); (void)(i_41328 = add(i_41328, e_41323))) {
(void)({ const Value t87569 = p_41318; ({ const Value t87570[] = {Value(({ double t87572 = ({ Value t87571 = i_41328; (num(t87571) * num(get(S37_41319, NM(2451), SITE(56983)))); }); (t87572 / num(get(S37_41319, NM(2432), SITE(56984)))); })), ({ const Value t87573[] = {({ const Value t87574 = self; ({ const Value t87575[] = {Value((num(i_41328) / n3_41322))}; invoke(t87574, NM(300), SITE(56985), t87575, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp3_164, undefined, t87573, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t87577 = ({ Value t87576 = i_41328; (num(t87576) * num(get(S37_41319, NM(2451), SITE(56986)))); }); less(Value(t87577), get(S37_41319, NM(278), SITE(56987)), 3); }) ? TX(5803) : TX(5804)), ({ Obj* t87578 = object(2); copyInto(t87578, G.SQUARE_189); t87578->put(NM(89), Value(0.12)); Value{t87578}; })}; invoke(t87569, NM(2429), SITE(56988), t87570, uint32_t(6)); }); });
} }
(void)({ const Value t87579 = p_41318; ({ const Value t87580[] = {add(add(TX(4794), get(S37_41319, NM(2432), SITE(56989))), TX(4808)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(5805)}; invoke(t87579, NM(696), SITE(56990), t87580, uint32_t(5)); }); });
(void)({ const Value t87581 = p_41318; ({ const Value t87582[] = {TX(4751), Value(116.0), Value(48.0), Value(7.4), TX(5805), made(SHAPE(1032), {Value(6.0), Value(26.0)})}; invoke(t87581, NM(696), SITE(56991), t87582, uint32_t(6)); }); });
(void)({ const Value t87583 = p_41318; ({ const Value t87584[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(5806), Value(1.4)}; invoke(t87583, NM(259), SITE(56992), t87584, uint32_t(8)); }); });
(void)({ const Value t87585 = p_41318; ({ const Value t87586[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(5806), Value(1.4)}; invoke(t87585, NM(259), SITE(56993), t87586, uint32_t(8)); }); });
return undefined;
}
// setCar 7006
Value w6101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41573 = c[0]; Value t88307 = c[1]; if (t88307.undef()) t88307 = Value(1.0); Value limiter_41574 = t88307; 
(void)({ const Value t88308 = car3_41573; set(self, NM(907), t88308, SITE(57490)); t88308; });
(void)({ const Value t88309 = limiter_41574; set(self, NM(2459), t88309, SITE(57491)); t88309; });
Value D9_41575 = ({ const Value t88316 = (truthy(get(self, NM(297), SITE(57494))) ? G.PLAIN_192 : ({ const Value t88315 = ({ const Value t88314 = ({ const Value t88310 = G.EXTRA_196; ({ const Value t88311[] = {Value(function(w6102, "", 1, {self}, 2))}; invoke(t88310, NM(469), SITE(57492), t88311, uint32_t(1)); }); }); truthy(t88314) ? t88314 : ({ Value t88313 = G.DIALS_194; element(t88313, ({ const Value t88312[] = {get(car3_41573, NM(302), SITE(57493))}; call(G.bodyOf_155, undefined, t88312, uint32_t(1)); })); }); }); truthy(t88315) ? t88315 : G.PLAIN_192; })); set(self, NM(285), t88316, SITE(57495)); t88316; }); Value red_41576 = get(car3_41573, NM(1749), SITE(57496));
Value major_41577 = ({ const Value t88322 = ({ Value t88318; t88318 = ({ const Value t88319 = D9_41575; const Value t88320 = get(t88319, NM(2451), SITE(57497)); if (t88320.none()) goto L88317; ({ const Value t88321[] = {red_41576}; call(t88320, t88319, t88321, uint32_t(1)); }); }); L88317: t88318; }); truthy(t88322) ? t88322 : Value((less(red_41576, Value(12500.0), 1) ? 2000.0 : (less(red_41576, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_41578 = ({ const Value t88323 = get(D9_41575, NM(1752), SITE(57498)); truthy(t88323) ? t88323 : Value((less(red_41576, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_41579 = (truthy(({ const bool t88326 = ({ Value t88325 = ({ const Value t88324[] = {get(car3_41573, NM(302), SITE(57499))}; call(G.bodyOf_155, undefined, t88324, uint32_t(1)); }); !equal(t88325, get(car3_41573, NM(302), SITE(57500))); }); !t88326 ? Value(t88326) : Value(Jmod(num(major_41577), num(by2_41578))); })) ? Value(100.0) : by2_41578); Value max13_41580 = ({ const Value t88332 = ({ Value t88328; t88328 = ({ const Value t88329 = D9_41575; const Value t88330 = get(t88329, NM(412), SITE(57501)); if (t88330.none()) goto L88327; ({ const Value t88331[] = {red_41576, limiter_41574}; call(t88330, t88329, t88331, uint32_t(2)); }); }); L88327: t88328; }); truthy(t88332) ? t88332 : Value((std::ceil(((num(red_41576) * Jmax(1.1, (num(limiter_41574) * 1.05))) / num(major_41577))) * num(major_41577))); }); Value sc_41581 = ({ const Value t88333 = get(D9_41575, NM(1161), SITE(57502)); truthy(t88333) ? t88333 : Value(object()); });
(void)({ const Value t88341 = ({ Obj* t88334 = object(11); t88334->put(NM(0), Value(0.0)); t88334->put(NM(33), Value(0.0)); t88334->put(NM(313), Value(80.0)); t88334->put(NM(2425), Value((-130.0))); t88334->put(NM(2426), Value(130.0)); copyInto(t88334, sc_41581); t88334->put(NM(553), ({ const Value t88340 = ({ Value t88336; t88336 = ({ const Value t88337 = sc_41581; const Value t88338 = get(t88337, NM(553), SITE(57503)); if (t88338.none()) goto L88335; ({ const Value t88339[] = {red_41576}; call(t88338, t88337, t88339, uint32_t(1)); }); }); L88335: t88336; }); truthy(t88340) ? t88340 : null; })); t88334->put(NM(2451), major_41577); t88334->put(NM(2432), mult_41579); t88334->put(NM(412), max13_41580); t88334->put(NM(278), red_41576); Value{t88334}; }); set(self, NM(131), t88341, SITE(57504)); t88341; });
(void)({ const Value t88342 = max13_41580; set(self, NM(412), t88342, SITE(57505)); t88342; });
(void)({ const bool t88343 = true; set(get(self, NM(283), SITE(57506)), NM(2228), Value(t88343), SITE(57507)); t88343; });
(void)({ const double t88344 = 0.0; set(self, NM(535), Value(t88344), SITE(57508)); t88344; });
(void)({ const Value t88345 = get(self, NM(736), SITE(57509)); invoke(t88345, NM(327), SITE(57510), nullptr, uint32_t(0)); });
(void)({ const Value t88346 = get(self, NM(668), SITE(57511)); set(self, NM(440), t88346, SITE(57512)); t88346; });
(void)({ const Value t88347 = get(self, NM(297), SITE(57513)); set(self, NM(2460), t88347, SITE(57514)); t88347; });
return undefined;
}
// kiss 7839
Value w6241(const Call& c) { (void)c;      
return made(SHAPE(1115), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// pane 10676
Value w6385(const Call& c) { Globals& G = *now_; (void)c;     Value K_42357 = c[0]; Value h4_42358 = c[1]; 
return ({ const Value t89669 = K_42357; ({ const Value t89670[] = {({ const Value t89671 = K_42357; ({ const Value t89672[] = {({ const Value t89673 = K_42357; ({ const Value t89674[] = {({ const Value t89675 = get(K_42357, NM(97), SITE(58409)); ({ const Value t89676[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t89675, NM(393), SITE(58410), t89676, uint32_t(1)); }); }), get(get(K_42357, NM(97), SITE(58411)), NM(287), SITE(58412)), Value(0.3)}; invoke(t89673, NM(360), SITE(58413), t89674, uint32_t(3)); }); }), G.WARM3_373, Value((0.92 * num(({ const Value t89677 = get(K_42357, NM(97), SITE(58414)); ({ const Value t89678[] = {h4_42358, Value(Jmod((num(h4_42358) * 7.31), 1.0))}; invoke(t89677, NM(395), SITE(58415), t89678, uint32_t(2)); }); }))))}; invoke(t89671, NM(360), SITE(58416), t89672, uint32_t(3)); }); })}; invoke(t89669, NM(359), SITE(58417), t89670, uint32_t(1)); }); });
}
// function 11064
Value w6422(const Call& c) { (void)c;     Value q2_42669 = c[0]; 
return element(q2_42669, 1.0);
}
// refuge 12563
Value w6534(const Call& c) { Globals& G = *now_; (void)c;     Value K_43299 = c[0]; Value i_43300 = c[1]; Value T4_43301 = c[2]; 
const Value t92090 = K_43299; needObject(t92090); Value c2_43302 = get(t92090, NM(127), SITE(59956)); const Value t92091 = T4_43301; needObject(t92091); Value m3_43303 = get(t92091, NM(361), SITE(59957)); Value X_43304 = get(t92091, NM(300), SITE(59958)); Value y_43305 = get(t92091, NM(33), SITE(59959)); Value mat5_43306 = get(t92091, NM(366), SITE(59960)); double w_43307 = 17.0;
(void)({ const Value t92092 = get(T4_43301, NM(92), SITE(59961)); set(c2_43302, NM(146), t92092, SITE(59962)); t92092; });
(void)({ const double t92093 = 0.8; set(c2_43302, NM(147), Value(t92093), SITE(59963)); t92093; });

(void)({ Value t92095 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_43307), Value(0.0)}), listed({Value((w_43307 + 4.0)), Value((-4.0))})}); f6535(t92095, ({ const Value t92094[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_43306, undefined, t92094, uint32_t(1)); }), c2_43302, X_43304, m3_43303, y_43305); });
(void)({ Value t92097 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_43307), Value(7.5)}), listed({Value(w_43307), Value(0.0)})}); f6535(t92097, ({ const Value t92096[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_43306, undefined, t92096, uint32_t(1)); }), c2_43302, X_43304, m3_43303, y_43305); });
(void)({ Value t92100 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_43307 - 2.0)), Value(11.5)}), listed({Value((w_43307 + 1.0)), Value(7.3)})}); f6535(t92100, (less(get(K_43299, NM(445), SITE(59964)), Value(0.3), 1) ? ({ const Value t92098[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43306, undefined, t92098, uint32_t(1)); }) : ({ const Value t92099[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_43306, undefined, t92099, uint32_t(1)); })), c2_43302, X_43304, m3_43303, y_43305); });
{ double f3_43314 = 0.0;
for (; (f3_43314 < 2.0); (f3_43314 = (f3_43314 + 1.0))) {
{ double e_43315 = 0.0;
for (; (e_43315 < 6.0); (e_43315 = (e_43315 + 1.0))) {
{
(void)({ const Value t92114 = ({ const Value t92103 = K_43299; ({ const Value t92104[] = {({ const Value t92105[] = {K_43299, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t92106 = get(K_43299, NM(97), SITE(59965)); ({ const Value t92107[] = {({ const Value t92108 = T4_43301; ({ const Value t92109[] = {Value(4.0), Value(({ double t92110 = (e_43315 * 2.0); (t92110 + f3_43314); }))}; invoke(t92108, NM(313), SITE(59966), t92109, uint32_t(2)); }); }), ({ const Value t92111 = T4_43301; ({ const Value t92112[] = {Value(14.0), Value(({ double t92113 = (e_43315 * 2.0); (t92113 + f3_43314); }))}; invoke(t92111, NM(313), SITE(59967), t92112, uint32_t(2)); }); })}; invoke(t92106, NM(395), SITE(59968), t92107, uint32_t(2)); }); }))))}; call(G.lamp_459, undefined, t92105, uint32_t(3)); })}; invoke(t92103, NM(359), SITE(59969), t92104, uint32_t(1)); }); }); set(c2_43302, NM(49), t92114, SITE(59970)); t92114; });
(void)({ const Value t92115 = c2_43302; ({ const Value t92116[] = {add(X_43304, Value(((1.4 + (e_43315 * 2.7)) * num(m3_43303)))), Value((num(y_43305) - ((2.6 + (f3_43314 * 3.2)) * num(m3_43303)))), Value(Jmax(1.0, (1.1 * num(m3_43303)))), Value(Jmax(1.0, (1.3 * num(m3_43303))))}; invoke(t92115, NM(73), SITE(59971), t92116, uint32_t(4)); }); });
if (less(m3_43303, Value(1.0), 1)) {
{
(void)({ const Value t92118 = ({ const Value t92117[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_43306, undefined, t92117, uint32_t(1)); }); set(c2_43302, NM(49), t92118, SITE(59972)); t92118; });
(void)({ const Value t92119 = c2_43302; ({ const Value t92120[] = {add(X_43304, Value(((0.9 + (e_43315 * 2.7)) * num(m3_43303)))), Value((num(y_43305) - ((2.6 + (f3_43314 * 3.2)) * num(m3_43303)))), Value((0.45 * num(m3_43303))), Value((1.3 * num(m3_43303)))}; invoke(t92119, NM(73), SITE(59973), t92120, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t92122 = ({ const Value t92121[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_43306, undefined, t92121, uint32_t(1)); }); set(c2_43302, NM(49), t92122, SITE(59974)); t92122; });
if (less(m3_43303, Value(0.7), 1)) {
(void)({ const Value t92123 = c2_43302; ({ const Value t92124[] = {add(X_43304, Value((7.9 * num(m3_43303)))), Value((num(y_43305) - (2.3 * num(m3_43303)))), Value((1.3 * num(m3_43303))), Value((2.3 * num(m3_43303)))}; invoke(t92123, NM(73), SITE(59975), t92124, uint32_t(4)); }); });
}
(void)({ Value t92125 = add(X_43304, Value(((w_43307 + 2.5) * num(m3_43303)))); f326(K_43299, t92125, y_43305, Value(Jmax(num(m3_43303), 0.8)), 8.0, get(i_43300, NM(296), SITE(59976))); });
return undefined;
}
// sawmill 12789
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value K_43477 = c[0]; Value i_43478 = c[1]; Value T4_43479 = c[2]; 
const Value t92556 = K_43477; needObject(t92556); Value c2_43480 = get(t92556, NM(127), SITE(60281)); const Value t92557 = T4_43479; needObject(t92557); Value m3_43481 = get(t92557, NM(361), SITE(60282)); Value X_43482 = get(t92557, NM(300), SITE(60283)); Value y_43483 = get(t92557, NM(33), SITE(60284)); Value mat5_43484 = get(t92557, NM(366), SITE(60285));
(void)({ const Value t92558 = get(T4_43479, NM(92), SITE(60286)); set(c2_43480, NM(146), t92558, SITE(60287)); t92558; });
(void)({ const double t92559 = 0.8; set(c2_43480, NM(147), Value(t92559), SITE(60288)); t92559; });
(void)({ const Value t92560 = c2_43480; invoke(t92560, NM(148), SITE(60289), nullptr, uint32_t(0)); });
(void)({ const Value t92561 = c2_43480; ({ const Value t92562[] = {X_43482, Value((num(y_43483) - (5.0 * num(m3_43481)))), Value((24.0 * num(m3_43481))), Value((5.4 * num(m3_43481)))}; invoke(t92561, NM(391), SITE(60290), t92562, uint32_t(4)); }); });
(void)({ const Value t92564 = ({ const Value t92563[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_43484, undefined, t92563, uint32_t(1)); }); set(c2_43480, NM(49), t92564, SITE(60291)); t92564; });
(void)({ const Value t92565 = c2_43480; invoke(t92565, NM(74), SITE(60292), nullptr, uint32_t(0)); });
(void)({ const Value t92566 = c2_43480; invoke(t92566, NM(150), SITE(60293), nullptr, uint32_t(0)); });
(void)({ const Value t92567 = c2_43480; invoke(t92567, NM(148), SITE(60294), nullptr, uint32_t(0)); });
(void)({ const Value t92568 = c2_43480; ({ const Value t92569[] = {Value((num(X_43482) - num(m3_43481))), Value((num(y_43483) - (4.8 * num(m3_43481))))}; invoke(t92568, NM(149), SITE(60295), t92569, uint32_t(2)); }); });
(void)({ const Value t92570 = c2_43480; ({ const Value t92571[] = {add(X_43482, Value((2.0 * num(m3_43481)))), Value((num(y_43483) - (8.4 * num(m3_43481))))}; invoke(t92570, NM(62), SITE(60296), t92571, uint32_t(2)); }); });
(void)({ const Value t92572 = c2_43480; ({ const Value t92573[] = {add(X_43482, Value((22.0 * num(m3_43481)))), Value((num(y_43483) - (8.4 * num(m3_43481))))}; invoke(t92572, NM(62), SITE(60297), t92573, uint32_t(2)); }); });
(void)({ const Value t92574 = c2_43480; ({ const Value t92575[] = {add(X_43482, Value((25.0 * num(m3_43481)))), Value((num(y_43483) - (4.8 * num(m3_43481))))}; invoke(t92574, NM(62), SITE(60298), t92575, uint32_t(2)); }); });
(void)({ const Value t92576 = c2_43480; invoke(t92576, NM(158), SITE(60299), nullptr, uint32_t(0)); });
(void)({ const Value t92579 = (less(get(K_43477, NM(445), SITE(60300)), Value(0.3), 1) ? ({ const Value t92577[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43484, undefined, t92577, uint32_t(1)); }) : ({ const Value t92578[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_43484, undefined, t92578, uint32_t(1)); })); set(c2_43480, NM(49), t92579, SITE(60301)); t92579; });
(void)({ const Value t92580 = c2_43480; invoke(t92580, NM(74), SITE(60302), nullptr, uint32_t(0)); });
(void)({ const Value t92581 = c2_43480; invoke(t92581, NM(150), SITE(60303), nullptr, uint32_t(0)); });
(void)({ const Value t92583 = ({ const Value t92582[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_43484, undefined, t92582, uint32_t(1)); }); set(c2_43480, NM(49), t92583, SITE(60304)); t92583; });
(void)({ const Value t92584 = c2_43480; ({ const Value t92585[] = {add(X_43482, Value((3.0 * num(m3_43481)))), Value((num(y_43483) - (3.8 * num(m3_43481)))), Value((9.0 * num(m3_43481))), Value((4.0 * num(m3_43481)))}; invoke(t92584, NM(73), SITE(60305), t92585, uint32_t(4)); }); });
for (Walk t92586(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t92586.next();) { const Value t92587 = listOf(t92586.now()); Value a2_43485 = element(t92587, 0.0); Value n3_43486 = element(t92587, 1.0);
{ double b_43487 = 0.0;
for (; (b_43487 < 4.0); (b_43487 = (b_43487 + 1.0))) {
{ double e_43488 = 0.0;
for (; ({ double t92590 = e_43488; (t92590 < (num(n3_43486) - b_43487)); }); (e_43488 = (e_43488 + 1.0))) {
{
(void)({ const Value t92591 = c2_43480; invoke(t92591, NM(148), SITE(60306), nullptr, uint32_t(0)); });
(void)({ const Value t92592 = c2_43480; ({ const Value t92593[] = {add(X_43482, Value((num(add(a2_43485, Value((({ double t92594 = e_43488; (t92594 + (b_43487 / 2.0)); }) * 1.05)))) * num(m3_43481)))), Value((num(y_43483) - ((0.5 + (b_43487 * 0.9)) * num(m3_43481)))), Value((0.5 * num(m3_43481))), Value(0.0), Value(G.TAU12_450)}; invoke(t92592, NM(162), SITE(60307), t92593, uint32_t(5)); }); });
(void)({ const Value t92597 = ({ const Value t92595[] = {(truthy(double(i32(({ double t92596 = e_43488; (t92596 + b_43487); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_43484, undefined, t92595, uint32_t(1)); }); set(c2_43480, NM(49), t92597, SITE(60308)); t92597; });
(void)({ const Value t92598 = c2_43480; invoke(t92598, NM(74), SITE(60309), nullptr, uint32_t(0)); });
(void)({ const Value t92599 = c2_43480; invoke(t92599, NM(150), SITE(60310), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// dam 12934
Value w6573(const Call& c) { Globals& G = *now_; (void)c;     Value K_43560 = c[0]; Value i_43561 = c[1]; Value T4_43562 = c[2]; 
const Value t92762 = K_43560; needObject(t92762); Value c2_43563 = get(t92762, NM(127), SITE(60416)); Value css11_43564 = get(t92762, NM(359), SITE(60417)); Value L2_43565 = get(t92762, NM(97), SITE(60418)); const Value t92763 = T4_43562; needObject(t92763); Value m3_43566 = get(t92763, NM(361), SITE(60419)); Value X_43567 = get(t92763, NM(300), SITE(60420)); Value y_43568 = get(t92763, NM(33), SITE(60421)); double w_43569 = (95.0 + (60.0 * num(({ const Value t92764 = T4_43562; ({ const Value t92765[] = {Value(1.0)}; invoke(t92764, NM(313), SITE(60422), t92765, uint32_t(1)); }); })))); double h4_43570 = 62.0; double top2_43571 = (num(y_43568) - (h4_43570 * num(m3_43566)));

(void)({ const Value t92766 = c2_43563; invoke(t92766, NM(148), SITE(60423), nullptr, uint32_t(0)); });
(void)({ const Value t92767 = c2_43563; ({ const Value t92768[] = {Value((num(X_43567) - (w_43569 * num(m3_43566)))), Value(top2_43571)}; invoke(t92767, NM(149), SITE(60424), t92768, uint32_t(2)); }); });
(void)({ const Value t92769 = c2_43563; ({ const Value t92770[] = {X_43567, Value((top2_43571 + (5.0 * num(m3_43566)))), add(X_43567, Value((w_43569 * num(m3_43566)))), Value(top2_43571)}; invoke(t92769, NM(157), SITE(60425), t92770, uint32_t(4)); }); });
(void)({ const Value t92771 = c2_43563; ({ const Value t92772[] = {add(X_43567, Value(((w_43569 * 0.6) * num(m3_43566)))), add(y_43568, Value((6.0 * num(m3_43566))))}; invoke(t92771, NM(62), SITE(60426), t92772, uint32_t(2)); }); });
(void)({ const Value t92773 = c2_43563; ({ const Value t92774[] = {Value((num(X_43567) - ((w_43569 * 0.6) * num(m3_43566)))), add(y_43568, Value((6.0 * num(m3_43566))))}; invoke(t92773, NM(62), SITE(60427), t92774, uint32_t(2)); }); });
(void)({ const Value t92775 = c2_43563; invoke(t92775, NM(158), SITE(60428), nullptr, uint32_t(0)); });
(void)({ const Value t92778 = ({ const Value t92776 = T4_43562; ({ const Value t92777[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t92776, NM(366), SITE(60429), t92777, uint32_t(1)); }); }); set(c2_43563, NM(49), t92778, SITE(60430)); t92778; });
(void)({ const Value t92779 = c2_43563; invoke(t92779, NM(74), SITE(60431), nullptr, uint32_t(0)); });
(void)({ const Value t92780 = get(T4_43562, NM(92), SITE(60432)); set(c2_43563, NM(146), t92780, SITE(60433)); t92780; });
(void)({ const double t92781 = 0.8; set(c2_43563, NM(147), Value(t92781), SITE(60434)); t92781; });
(void)({ const Value t92782 = c2_43563; invoke(t92782, NM(150), SITE(60435), nullptr, uint32_t(0)); });
(void)({ const Value t92783 = c2_43563; invoke(t92783, NM(54), SITE(60436), nullptr, uint32_t(0)); });
(void)({ const double t92784 = 0.3; set(c2_43563, NM(72), Value(t92784), SITE(60437)); t92784; });
(void)({ const Value t92785 = c2_43563; invoke(t92785, NM(148), SITE(60438), nullptr, uint32_t(0)); });
{ double e_43577 = (-5.0);
for (; (e_43577 <= 5.0); (e_43577 = (e_43577 + 1.0))) {
{
(void)({ const Value t92787 = c2_43563; ({ const Value t92788[] = {add(X_43567, Value((((e_43577 * w_43569) * 0.17) * num(m3_43566)))), Value((top2_43571 + (3.0 * num(m3_43566))))}; invoke(t92787, NM(149), SITE(60439), t92788, uint32_t(2)); }); });
(void)({ const Value t92789 = c2_43563; ({ const Value t92790[] = {add(X_43567, Value((((e_43577 * w_43569) * 0.11) * num(m3_43566)))), add(y_43568, Value((4.0 * num(m3_43566))))}; invoke(t92789, NM(62), SITE(60440), t92790, uint32_t(2)); }); });
}
} }
(void)({ const Value t92791 = c2_43563; invoke(t92791, NM(150), SITE(60441), nullptr, uint32_t(0)); });
(void)({ const Value t92792 = c2_43563; invoke(t92792, NM(61), SITE(60442), nullptr, uint32_t(0)); });
(void)({ const Value t92796 = ({ const Value t92793[] = {({ const Value t92794 = K_43560; ({ const Value t92795[] = {get(L2_43565, NM(399), SITE(60443)), G.WHITE5_451, Value((0.3 + (0.5 * num(get(L2_43565, NM(389), SITE(60444))))))}; invoke(t92794, NM(360), SITE(60445), t92795, uint32_t(3)); }); }), Value(0.75)}; call(css11_43564, undefined, t92793, uint32_t(2)); }); set(c2_43563, NM(49), t92796, SITE(60446)); t92796; });
if (less(({ const Value t92797 = T4_43562; ({ const Value t92798[] = {Value(2.0)}; invoke(t92797, NM(313), SITE(60447), t92798, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t92799 = c2_43563; ({ const Value t92800[] = {Value((num(X_43567) - 1.0)), Value((top2_43571 + (3.0 * num(m3_43566)))), Value(2.2), Value((h4_43570 * num(m3_43566)))}; invoke(t92799, NM(73), SITE(60448), t92800, uint32_t(4)); }); });
}
(void)f6574((-1.0), c2_43563, X_43567, w_43569, m3_43566, y_43568, h4_43570, top2_43571, i_43561, K_43560, L2_43565, T4_43562, css11_43564);
(void)f6574(1.0, c2_43563, X_43567, w_43569, m3_43566, y_43568, h4_43570, top2_43571, i_43561, K_43560, L2_43565, T4_43562, css11_43564);
{ double e_43578 = (-6.0);
for (; (e_43578 <= 6.0); (e_43578 = (e_43578 + 1.0))) {
{
Value a2_43579 = ({ const Value t92802 = L2_43565; ({ const Value t92803[] = {Value(((e_43578 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t92802, NM(84), SITE(60449), t92803, uint32_t(4)); }); });
if (less(a2_43579, Value(0.01), 1)) {
(void)({ const Value t92805 = ({ const Value t92804[] = {G.WARM4_452, Value((0.8 * num(a2_43579)))}; call(css11_43564, undefined, t92804, uint32_t(2)); }); set(c2_43563, NM(49), t92805, SITE(60450)); t92805; });
(void)({ const Value t92806 = c2_43563; ({ const Value t92807[] = {add(X_43567, Value((((e_43578 * w_43569) * 0.15) * num(m3_43566)))), Value((top2_43571 - 1.5)), Value(1.2), Value(1.2)}; invoke(t92806, NM(73), SITE(60451), t92807, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// conveyor 14744
Value w6669(const Call& c) { Globals& G = *now_; (void)c;     Value K_44399 = c[0]; Value i_44400 = c[1]; Value T4_44401 = c[2]; 
Value P14_44402 = f228(K_44399, T4_44401, made(SHAPE(173), {Value((less(({ const Value t95525 = T4_44401; ({ const Value t95526[] = {Value(1.0)}; invoke(t95525, NM(313), SITE(62348), t95526, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_44403 = listed({Value(172.0), Value(170.0), Value(158.0)}); double n3_44405 = 26.0; double a0_44406 = (-250.0); double a1_44407 = 250.0; Value up6_44408 = Value(array()); Value lo_44409 = Value(array());
{ double e_44411 = 0.0;
for (; (e_44411 <= n3_44405); (e_44411 = (e_44411 + 1.0))) {
{
Value a2_44412 = ({ const Value t95528[] = {Value(a0_44406), Value(a1_44407), Value((e_44411 / n3_44405))}; call(G.mix_25, undefined, t95528, uint32_t(3)); });
(void)({ const Value t95529 = up6_44408; ({ const Value t95530[] = {listed({a2_44412, Value((f6670(a2_44412) + 11.0))})}; invoke(t95529, NM(5), SITE(62349), t95530, uint32_t(1)); }); });
(void)({ const Value t95531 = lo_44409; ({ const Value t95532[] = {listed({a2_44412, Value((f6670(a2_44412) - 3.0))})}; invoke(t95531, NM(5), SITE(62350), t95532, uint32_t(1)); }); });
}
} }
(void)({ const Value t95533 = P14_44402; ({ const Value t95534[] = {up6_44408, lo_44409, Value(40.0), q2_44403, Value(0.9)}; invoke(t95533, NM(382), SITE(62351), t95534, uint32_t(5)); }); });
(void)({ const Value t95535 = P14_44402; ({ const Value t95536[] = {listed({up6_44408, lo_44409, ({ const Value t95537 = up6_44408; ({ const Value t95538[] = {Value(function(w6671, "", 1, {}, 2))}; invoke(t95537, NM(41), SITE(62352), t95538, uint32_t(1)); }); })}), q2_44403, Value(Jmax(1.1, (2.0 * num(get(T4_44401, NM(361), SITE(62353))))))}; invoke(t95535, NM(372), SITE(62354), t95536, uint32_t(3)); }); });
for (Walk t95539(listed({Value((-140.0)), Value(110.0)})); t95539.next();) { Value a2_44415 = t95539.now();
{
(void)({ const Value t95540 = P14_44402; ({ const Value t95541[] = {listed({listed({Value((num(a2_44415) - 24.0)), Value(0.0)}), listed({Value((num(a2_44415) - 4.0)), Value((f6670(a2_44415) - 3.0))})}), listed({listed({add(a2_44415, Value(24.0)), Value(0.0)}), listed({add(a2_44415, Value(4.0)), Value((f6670(a2_44415) - 3.0))})}), Value(5.0), q2_44403, Value(1.2)}; invoke(t95540, NM(382), SITE(62355), t95541, uint32_t(5)); }); });
(void)({ const Value t95542 = P14_44402; ({ const Value t95543[] = {Value((num(a2_44415) - 30.0)), Value(0.0), Value(60.0), Value(6.0), listed({Value(92.0), Value(94.0), Value(94.0)})}; invoke(t95542, NM(259), SITE(62356), t95543, uint32_t(5)); }); });
}
}
(void)({ const Value t95544 = P14_44402; ({ const Value t95545[] = {Value(250.0), Value((f6670(Value(250.0)) + 2.0)), Value(330.0), Value(74.0), Value(4.0), q2_44403}; invoke(t95544, NM(373), SITE(62357), t95545, uint32_t(6)); }); });
(void)({ const Value t95546 = P14_44402; ({ const Value t95547[] = {Value((a0_44406 - 20.0)), Value((f6670(Value(a0_44406)) - 8.0)), Value(24.0), Value(20.0), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t95546, NM(259), SITE(62358), t95547, uint32_t(5)); }); });
(void)({ const Value t95548 = P14_44402; ({ const Value t95549[] = {Value((a0_44406 - 18.0)), Value((f6670(Value(a0_44406)) - 4.0)), Value(4.0), Value(3.0), Value(5.0), Value(5.0), Value(2.4), Value(2.0), get(i_44400, NM(296), SITE(62359)), made(SHAPE(435), {Value(1.0)})}; invoke(t95548, NM(380), SITE(62360), t95549, uint32_t(10)); }); });
(void)({ const Value t95550 = P14_44402; ({ const Value t95551[] = {listed({listed({Value(290.0), Value((-4.0))}), listed({Value(330.0), Value(50.0)}), listed({Value(380.0), Value((-4.0))})}), listed({Value(150.0), Value(134.0), Value(100.0)})}; invoke(t95550, NM(129), SITE(62361), t95551, uint32_t(2)); }); });
{ double e_44416 = 0.0;
for (; (e_44416 < 12.0); (e_44416 = (e_44416 + 1.0))) {
(void)({ const Value t95553 = P14_44402; ({ const Value t95554[] = {({ const Value t95555[] = {Value(a0_44406), Value(a1_44407), Value((e_44416 / 11.0))}; call(G.mix_25, undefined, t95555, uint32_t(3)); }), Value((f6670(({ const Value t95556[] = {Value(a0_44406), Value(a1_44407), Value((e_44416 / 11.0))}; call(G.mix_25, undefined, t95556, uint32_t(3)); })) + 12.0)), Value(1.6), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.95), Value(0.3)}; invoke(t95553, NM(383), SITE(62362), t95554, uint32_t(6)); }); });
} }
(void)({ const Value t95557 = P14_44402; ({ const Value t95558[] = {Value((-140.0)), Value(76.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95557, NM(383), SITE(62363), t95558, uint32_t(4)); }); });
return undefined;
}
// function 14772
Value w6674(const Call& c) { (void)c;   const double W6_44427 = num(c.fn->held_()[0]);  Value __44431 = c[0]; Value q2_44432 = c[1]; 
return listed({listed({Value(((-W6_44427) + ((num(q2_44432) * W6_44427) / 16.0))), Value(0.7)}), listed({Value((((-W6_44427) + 0.8) + ((num(q2_44432) * W6_44427) / 16.0))), Value(2.7)})});
}
// pit 15349
Value w6718(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44760 = c[0]; Value X_44761 = c[1]; 
return ({ const Value t96714[] = {({ const Value t96715[] = {sd_44760, Value(1680.0), Value((num(X_44761) / 2900.0))}; call(G.noise_29, undefined, t96715, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_27, undefined, t96714, uint32_t(3)); });
}
// function 15674
Value w6749(const Call& c) { Globals& G = *now_; (void)c;   const Value name_45007 = c.fn->held_()[0];  Value K_45008 = c[0]; Value l_45009 = c[1]; Value T4_45010 = c[2]; 
Value p_45011 = element(l_45009, 0.0);
if (less(({ const Value t97228 = get(K_45008, NM(287), SITE(63332)); ({ const Value t97229[] = {get(p_45011, NM(300), SITE(63333)), get(T4_45010, NM(298), SITE(63334))}; invoke(t97228, NM(567), SITE(63335), t97229, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G14_45012 = ({ Value t97230 = G.ROWG_499; element(t97230, add(name_45007, get(T4_45010, NM(298), SITE(63336)))); }); Value church2_45013 = ({ const Value t97233 = ({ const Value t97231 = G14_45012; !truthy(t97231) ? t97231 : Value(!truthy(get(K_45008, NM(1528), SITE(63337)))); }); !truthy(t97233) ? t97233 : ({ const Value t97232[] = {K_45008, get(T4_45010, NM(298), SITE(63338)), get(T4_45010, NM(362), SITE(63339)), G14_45012}; call(G.kindAt_416, undefined, t97232, uint32_t(4)); }); });
if (truthy(church2_45013)) {
{
Value w_45016 = get(element(G.CHURCH_409, church2_45013), NM(32), SITE(63340)); Value P15_45017 = f228(K_45008, made(SHAPE(33), {Value(({ Value t97235 = get(p_45011, NM(0), SITE(63341)); (num(t97235) - ({ double t97234 = (num(w_45016) / 2.0); (t97234 * num(get(T4_45010, NM(361), SITE(63342)))); })); })), get(p_45011, NM(33), SITE(63343)), get(T4_45010, NM(361), SITE(63344)), ({ const Value t97236[] = {K_45008, get(T4_45010, NM(298), SITE(63345))}; call(G.near22_501, undefined, t97236, uint32_t(2)); }), get(T4_45010, NM(365), SITE(63346)), get(T4_45010, NM(313), SITE(63347))}), undefined);
(void)({ const Value t97237 = element(G.CHURCH_409, church2_45013); ({ const Value t97238[] = {P15_45017, get(T4_45010, NM(313), SITE(63348)), Value(double(i32(num(get(T4_45010, NM(362), SITE(63349)))) & i32(4095.0)))}; invoke(t97237, NM(429), SITE(63350), t97238, uint32_t(3)); }); });
return undefined;
}
}
Value k_45014 = ({ Value t97244 = element(G.SET_498, name_45007); element(t97244, ({ Value t97243 = ({ double t97242 = ({ double t97241 = ({ double t97240 = (num(get(T4_45010, NM(362), SITE(63351))) * 5.0); (t97240 + double(i32((num(({ const Value t97239[] = {get(get(K_45008, NM(308), SITE(63352)), NM(296), SITE(63353)), add(Value(1790.0), get(T4_45010, NM(298), SITE(63354))), Value(double(i32((num(get(T4_45010, NM(362), SITE(63355))) / 11.0)) | i32(0.0)))}; call(G.hash_28, undefined, t97239, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t97241, num(lengthOf(element(G.SET_498, name_45007), SITE(63356)))); }); add(Value(t97242), lengthOf(element(G.SET_498, name_45007), SITE(63357))); }); Jmod(num(t97243), num(lengthOf(element(G.SET_498, name_45007), SITE(63358)))); })); }); Value P14_45015 = ({ Value t97248 = made(SHAPE(33), {get(p_45011, NM(0), SITE(63359)), get(p_45011, NM(33), SITE(63360)), get(T4_45010, NM(361), SITE(63361)), ({ const Value t97245[] = {K_45008, get(T4_45010, NM(298), SITE(63362))}; call(G.near22_501, undefined, t97245, uint32_t(2)); }), get(T4_45010, NM(365), SITE(63363)), get(T4_45010, NM(313), SITE(63364))}); f228(K_45008, t97248, made(SHAPE(173), {Value((less(({ const Value t97246 = T4_45010; ({ const Value t97247[] = {Value(9.0)}; invoke(t97246, NM(313), SITE(63365), t97247, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t97249 = get(T4_45010, NM(361), SITE(63366)); set(P14_45015, NM(361), t97249, SITE(63367)); t97249; });
(void)({ const Value t97250 = G.KIND3_497; const Value t97251 = element(t97250, k_45014); ({ const Value t97252[] = {P14_45015, get(T4_45010, NM(313), SITE(63368)), Value(double(i32(num(get(T4_45010, NM(362), SITE(63369)))) & i32(4095.0)))}; call(t97251, t97250, t97252, uint32_t(3)); }); });
return undefined;
}
// blossom 16184
Value w6794(const Call& c) { (void)c;     Value e_45198 = c[0]; 
return Value(less(get(e_45198, NM(1332), SITE(63606)), Value(0.3), 1));
}
// dusk 16184
Value w6798(const Call& c) { (void)c;     Value e_45202 = c[0]; 
return Value(less(get(e_45202, NM(79), SITE(63612)), Value(0.25), 1));
}
// pinkpipes 17096
Value w6861(const Call& c) { Globals& G = *now_; (void)c;     Value K_45508 = c[0]; Value q2_45509 = c[1]; Value T4_45510 = c[2]; 
Value P14_45511 = f228(K_45508, T4_45510, undefined); Value l_45512 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t98329 = P14_45511; ({ const Value t98330[] = {listed({l_45512}), get(T4_45510, NM(365), SITE(64061)), Value(Jmax(3.4, (0.5 * num(get(T4_45510, NM(361), SITE(64062))))))}; invoke(t98329, NM(372), SITE(64063), t98330, uint32_t(3)); }); });
(void)({ const Value t98331 = P14_45511; ({ const Value t98332[] = {listed({l_45512}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_45510, NM(361), SITE(64064))))))}; invoke(t98331, NM(372), SITE(64065), t98332, uint32_t(3)); }); });
for (Walk t98333(({ const Value t98335 = l_45512; ({ const Value t98336[] = {Value(1.0), Value((-1.0))}; invoke(t98335, NM(358), SITE(64066), t98336, uint32_t(2)); }); })); t98333.next();) { const Value t98334 = listOf(t98333.now()); Value a2_45513 = element(t98334, 0.0); Value b_45514 = element(t98334, 1.0);
(void)({ const Value t98337 = P14_45511; ({ const Value t98338[] = {a2_45513, b_45514, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t98337, NM(130), SITE(64067), t98338, uint32_t(4)); }); });
}
(void)({ const Value t98339 = P14_45511; ({ const Value t98340[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t98339, NM(259), SITE(64068), t98340, uint32_t(5)); }); });
(void)({ const Value t98341 = P14_45511; ({ const Value t98342[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t98341, NM(259), SITE(64069), t98342, uint32_t(5)); }); });
{ double e_45515 = 0.0;
for (; (e_45515 < 4.0); (e_45515 = (e_45515 + 1.0))) {
{
(void)({ const Value t98344 = P14_45511; ({ const Value t98345[] = {Value(((-4.0) + (e_45515 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_45515) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t98344, NM(259), SITE(64070), t98345, uint32_t(6)); }); });
(void)({ const Value t98346 = P14_45511; ({ const Value t98347[] = {listed({listed({listed({Value(((-3.9) + (e_45515 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_45515 * 1.5))), Value(0.7)})})}), get(P14_45511, NM(365), SITE(64071)), Value(0.9)}; invoke(t98346, NM(372), SITE(64072), t98347, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t98348[] = {K_45508}; call(G.out_539, undefined, t98348, uint32_t(1)); }))) {
(void)({ const Value t98349 = K_45508; ({ const Value t98350[] = {Value((num(get(q2_45509, NM(283), SITE(64073))) - 0.6)), get(q2_45509, NM(298), SITE(64074)), made(SHAPE(1176), {TX(6110), TX(6110), Value(4.0), TX(6114), TX(640), Value(1.0)})}; invoke(t98349, NM(312), SITE(64075), t98350, uint32_t(3)); }); });
}
return undefined;
}
// function 20627
Value w7060(const Call& c) { (void)c;   const double u_46328 = num(c.fn->held_()[0]);  Value o2_46336 = c[0]; 
(void)({ const double t100498 = Jmax(num(get(o2_46336, NM(696), SITE(65947))), u_46328); set(o2_46336, NM(696), Value(t100498), SITE(65948)); t100498; });
return undefined;
}
// claim 21100
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46591 = c[0]; Value t_46592 = c[1]; Value me_46593 = c[2]; Value W6_46594 = c[3]; 
Value l_46595 = ({ const Value t101060 = self; ({ const Value t101061[] = {o_46591, t_46592, me_46593, W6_46594}; invoke(t101060, NM(303), SITE(66501), t101061, uint32_t(4)); }); }); Value E2_46596 = ({ const Value t101062 = self; ({ const Value t101063[] = {o_46591, W6_46594}; invoke(t101062, NM(1133), SITE(66502), t101063, uint32_t(2)); }); }); Value wrong_46597 = ({ const Value t101064 = l_46595; ({ const Value t101065[] = {Value(function(w7106, "", 1, {o_46591, E2_46596, self}, 2))}; invoke(t101064, NM(4), SITE(66503), t101065, uint32_t(1)); }); });
for (Walk t101066(wrong_46597); t101066.next();) { Value e_46599 = t101066.now();
{
Value rest5_46600 = ({ const Value t101067 = l_46595; ({ const Value t101068[] = {Value(function(w7107, "", 1, {e_46599}, 2))}; invoke(t101067, NM(4), SITE(66504), t101068, uint32_t(1)); }); }); Value r_46601 = ({ const Value t101069 = self; ({ const Value t101070[] = {o_46591, t_46592, me_46593, W6_46594, rest5_46600}; invoke(t101069, NM(469), SITE(66505), t101070, uint32_t(5)); }); });
if (truthy(({ const Value t101072 = ({ const bool t101071 = !truthy(r_46601); t101071 ? Value(t101071) : get(r_46601, NM(2569), SITE(66506)); }); truthy(t101072) ? t101072 : Value(less(get(r_46601, NM(831), SITE(66507)), Value(0.0), 1)); }))) {
continue;
}
Value q2_46602 = get(e_46599, NM(659), SITE(66508)); Value h4_46603 = ({ const Value t101073[] = {o_46591}; call(G.halfOf_678, undefined, t101073, uint32_t(1)); }); Value L2_46604 = ({ const Value t101074 = self; ({ const Value t101075[] = {q2_46602, W6_46594, o_46591}; invoke(t101074, NM(956), SITE(66509), t101075, uint32_t(3)); }); }); Value u_46605 = ({ Value t101077; t101077 = ({ const Value t101078 = self; const Value t101079 = get(t101078, NM(2380), SITE(66510)); if (t101079.none()) goto L101076; ({ const Value t101080[] = {q2_46602}; call(t101079, t101078, t101080, uint32_t(1)); }); }); L101076: t101077; });
if (truthy(u_46605)) {
(void)({ const Value t101081 = L2_46604; ({ const Value t101082[] = {u_46605}; invoke(t101081, NM(5), SITE(66511), t101082, uint32_t(1)); }); });
}
Value m3_46606 = Value(function(w7108, "m3", 1, {r_46601, o_46591, h4_46603, self}, 2)); Value way2_46608 = ({ const Value t101093 = ({ const Value t101089 = ({ const Value t101083 = self; ({ const Value t101084[] = {q2_46602, get(e_46599, NM(1153), SITE(66512)), ({ const Value t101085[] = {Value(1.85)}; call(m3_46606, undefined, t101085, uint32_t(1)); }), W6_46594, f7109(Value(1.85), L2_46604, o_46591, m3_46606, e_46599, W6_46594)}; invoke(t101083, NM(469), SITE(66513), t101084, uint32_t(5)); }); }); truthy(t101089) ? t101089 : ({ const Value t101086 = self; ({ const Value t101087[] = {q2_46602, get(e_46599, NM(1153), SITE(66514)), ({ const Value t101088[] = {Value(1.6)}; call(m3_46606, undefined, t101088, uint32_t(1)); }), W6_46594, f7109(h4_46603, L2_46604, o_46591, m3_46606, e_46599, W6_46594)}; invoke(t101086, NM(13), SITE(66515), t101087, uint32_t(5)); }); }); }); truthy(t101093) ? t101093 : ({ const Value t101090 = self; ({ const Value t101091[] = {q2_46602, get(e_46599, NM(1153), SITE(66516)), ({ const Value t101092[] = {h4_46603}; call(m3_46606, undefined, t101092, uint32_t(1)); }), W6_46594, f7109(h4_46603, L2_46604, o_46591, m3_46606, e_46599, W6_46594)}; invoke(t101090, NM(13), SITE(66517), t101091, uint32_t(5)); }); }); });
if (truthy(({ const Value t101094 = way2_46608; !truthy(t101094) ? t101094 : Value(!less(get(way2_46608, NM(831), SITE(66518)), Value(0.0), 1)); }))) {
return ({ Obj* t101095 = object(4); copyInto(t101095, r_46601); t101095->put(NM(86), q2_46602); t101095->put(NM(618), get(way2_46608, NM(298), SITE(66519))); t101095->put(NM(1212), way2_46608); Value{t101095}; });
}
}
}
return null;
}
// up 26083
Value w7276(const Call& c) { Globals& G = *now_; (void)c;   const Value l_47642 = c.fn->held_()[0]; const Value A3_47640 = c.fn->held_()[1]; const Value r_47643 = c.fn->held_()[2]; const Value B8_47641 = c.fn->held_()[3];  Value X_47644 = c[0]; 
return ({ const Value t103915[] = {({ const Value t103916[] = {Value((({ double t103917 = (truthy(l_47642) ? (num(X_47644) - num(A3_47640)) : 99.0); Jmin(t103917, (truthy(r_47643) ? (num(B8_47641) - num(X_47644)) : 99.0)); }) / 9.0))}; call(G.clamp_24, undefined, t103916, uint32_t(1)); })}; call(G.S_26, undefined, t103915, uint32_t(1)); });
}
// into 26310
Value w7309(const Call& c) { Globals& G = *now_; (void)c;     Value len_47754 = c[0]; Value t104186 = c[1]; if (t104186.undef()) t104186 = Value(3.0); Value shift_47755 = t104186; 
Value k_47756 = add(add(Value(Jround((num(len_47754) * 5.0))), TX(335)), shift_47755);
Value n3_47757 = ({ const Value t104187 = G.into__859; ({ const Value t104188[] = {k_47756}; invoke(t104187, NM(325), SITE(69696), t104188, uint32_t(1)); }); });
if (({ Value t104189 = n3_47757; equal(t104189, ({ 0.0; undefined; })); })) {
{
(void)(n3_47757 = Value(99.0));
double w_47758 = (less(len_47754, Value(5.4), 0) ? 1.8 : (less(len_47754, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_47759 = listed({made(SHAPE(1282), {({ const Value t104190[] = {Value(0.0), get(G.STOP_570, NM(829), SITE(69697)), Value(4.6), Value(1.9)}; call(G.box3_851, undefined, t104190, uint32_t(4)); })})});
{ double s2_47760 = (-4.0);
for (; (s2_47760 < 14.0); (void)(s2_47760 = (s2_47760 + 0.25))) {
{
Value rec_47761 = Value(array()); Value q2_47762 = ({ Value t104192 = made(SHAPE(1283), {Value(s2_47760), add(get(G.STOP_570, NM(829), SITE(69698)), shift_47755), Value(0.0), len_47754, Value(0.0), Value(w_47758)}); Value t104193 = get(G.STOP_570, NM(829), SITE(69699)); f695(t104192, t104193, Value(0.0), T4_47759, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_47761, undefined); });
if (({ Value t104194 = get(q2_47762, NM(834), SITE(69700)); !equal(t104194, ({ 0.0; undefined; })); })) {
{
(void)(n3_47757 = Value(({ double t104195 = (num(get(rec_47761, NM(85), SITE(69701))) - 2.3); (t104195 - (num(len_47754) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t104196 = G.into__859; ({ const Value t104197[] = {k_47756, n3_47757}; invoke(t104196, NM(328), SITE(69702), t104197, uint32_t(2)); }); });
}
}
return n3_47757;
}
// opens 26337
Value w7311(const Call& c) { Globals& G = *now_; (void)c;     Value x_47767 = c[0]; Value len_47768 = c[1]; Value mid6_47769 = c[2]; Value things20_47770 = c[3]; 
return Value(!truthy(get(({ Value t104212 = made(SHAPE(1283), {x_47767, get(G.YARD_839, NM(1361), SITE(69709)), Value(0.0), len_47768, Value(0.0), Value(1.8)}); Value t104213 = get(G.YARD_839, NM(836), SITE(69710)); f695(t104212, t104213, mid6_47769, ({ Arr* t104209 = array(2); spread(t104209, things20_47770); t104209->push(made(SHAPE(1282), {({ const Value t104210[] = {add(({ Value t104211 = add(x_47767, Value((num(len_47768) / 2.0))); add(t104211, Value(G.KEEP3_841)); }), Value(2.25)), get(G.YARD_839, NM(1361), SITE(69711)), Value(4.5), Value(1.8)}; call(G.box3_851, undefined, t104210, uint32_t(4)); })})); Value{t104209}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(832), SITE(69712))));
}
// function 26509
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value u_47854 = c[0]; 
return made(SHAPE(175), {({ Value t104399 = get(u_47854, NM(0), SITE(69903)); add(t104399, Value((num(get(u_47854, NM(32), SITE(69904))) / 2.0))); }), get(G.IN_888, NM(107), SITE(69905)), get(u_47854, NM(88), SITE(69906))});
}
// laneZ 26988
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value d_47917 = c[0]; Value off3_47918 = c[1]; 
return Value((30.0 - num(({ const Value t104769[] = {d_47917, off3_47918}; call(G.lat_844, undefined, t104769, uint32_t(2)); }))));
}
// roofTop 27275
Value w7375(const Call& c) { (void)c;     Value id_47962 = c[0]; Value i_47963 = c[1]; Value front5_47964 = c[2]; 
return Value(function(w7376, "", 1, {front5_47964, id_47962, i_47963}, 2));
}
// function 32622
static Sleeper g7532(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_48496 = c.fn->held_()[0]; const Value S37_48492 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t107457 = d_48496; ({ const Value t107458[] = {add(element(get(S37_48492, NM(433), SITE(72391)), 1.0), Value(3.0)), get(S37_48492, NM(298), SITE(72392)), made(SHAPE(171), {Value(2.0)})}; invoke(t107457, NM(895), SITE(72393), t107458, uint32_t(3)); }); })});
(void)({ const bool t107459 = true; set(d_48496, NM(905), Value(t107459), SITE(72394)); t107459; });
co_return undefined;
}
Value w7532(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7532(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33030
static Sleeper g7578(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48619 = c[0]; 
Value v_48620 = (co_await Each{({ const Value t108297 = S37_48619; ({ const Value t108298[] = {made(SHAPE(178), {TX(943), (equal(get(get(S37_48619, NM(916), SITE(72969)), NM(287), SITE(72970)), TX(225)) ? TX(1297) : (equal(get(get(S37_48619, NM(916), SITE(72967)), NM(287), SITE(72968)), TX(226)) ? TX(1776) : TX(957))), Value((num(get(get(S37_48619, NM(906), SITE(72971)), NM(835), SITE(72972))) - 4.0))})}; invoke(t108297, NM(907), SITE(72973), t108298, uint32_t(1)); }); })});
if (!truthy(v_48620)) {
co_return undefined;
}
Value a2_48621 = ({ const Value t108299 = v_48620; ({ const Value t108300[] = {TX(690)}; invoke(t108299, NM(901), SITE(72974), t108300, uint32_t(1)); }); });
(void)({ const Value t108301 = S37_48619; ({ const Value t108302[] = {TX(1063), Value((-16.0)), a2_48621}; invoke(t108301, NM(879), SITE(72975), t108302, uint32_t(3)); }); });
{ double i_48622 = 0.0;
for (; ({ double t108306 = i_48622; less(Value(t108306), ({ const Value t108304 = S37_48619; ({ const Value t108305[] = {Value(2.0), Value(3.0)}; invoke(t108304, NM(896), SITE(72976), t108305, uint32_t(2)); }); }), 0); }); (i_48622 = (i_48622 + 1.0))) {
{
(void)(co_await Each{({ const Value t108307 = a2_48621; ({ const Value t108308[] = {Value((num(get(v_48620, NM(107), SITE(72977))) - 0.4)), get(v_48620, NM(301), SITE(72978))}; invoke(t108307, NM(895), SITE(72979), t108308, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108309 = a2_48621; ({ const Value t108310[] = {TX(318), Value(1.6), made(SHAPE(173), {Value(1.0)})}; invoke(t108309, NM(899), SITE(72980), t108310, uint32_t(3)); }); })});
(void)({ const Value t108313 = ({ const Value t108311 = S37_48619; ({ const Value t108312[] = {TX(387), TX(939), TX(6248)}; invoke(t108311, NM(896), SITE(72981), t108312, uint32_t(3)); }); }); set(a2_48621, NM(10), t108313, SITE(72982)); t108313; });
(void)({ const Value t108315 = ({ const Value t108314 = (equal(get(a2_48621, NM(10), SITE(72983)), TX(6248)) ? TX(1894) : TX(940)); set(a2_48621, NM(94), t108314, SITE(72984)); t108314; }); set(a2_48621, NM(574), t108315, SITE(72985)); t108315; });
(void)(co_await Each{({ const Value t108316 = a2_48621; ({ const Value t108317[] = {get(get(S37_48619, NM(906), SITE(72986)), NM(835), SITE(72987)), get(G.Z_961, NM(454), SITE(72988)), made(SHAPE(176), {Value(true), Value(1.0)})}; invoke(t108316, NM(895), SITE(72989), t108317, uint32_t(3)); }); })});
(void)({ const Value t108318 = ({ 0.0; undefined; }); set(a2_48621, NM(10), t108318, SITE(72990)); t108318; });
(void)({ const double t108319 = 0.0; set(a2_48621, NM(574), Value(t108319), SITE(72991)); t108319; });
(void)(co_await Each{({ const Value t108320 = a2_48621; ({ const Value t108321[] = {({ const Value t108322 = S37_48619; ({ const Value t108323[] = {Value(5.0), Value(9.0)}; invoke(t108322, NM(304), SITE(72992), t108323, uint32_t(2)); }); })}; invoke(t108320, NM(474), SITE(72993), t108321, uint32_t(1)); }); })});
if (truthy(({ const Value t108324 = S37_48619; ({ const Value t108325[] = {Value(0.3)}; invoke(t108324, NM(702), SITE(72994), t108325, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108326 = a2_48621; ({ const Value t108327[] = {TX(693), Value(2.4)}; invoke(t108326, NM(899), SITE(72995), t108327, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108328 = a2_48621; ({ const Value t108329[] = {TX(931), Value(3.0), made(SHAPE(94), {TX(704)})}; invoke(t108328, NM(899), SITE(72996), t108329, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108330 = v_48620; ({ const Value t108331[] = {a2_48621}; invoke(t108330, NM(908), SITE(72997), t108331, uint32_t(1)); }); })});
(void)({ const Value t108332 = v_48620; invoke(t108332, NM(909), SITE(72998), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t108333 = S37_48619; ({ const Value t108334[] = {Value(1.5)}; invoke(t108333, NM(831), SITE(72999), t108334, uint32_t(1)); }); })});
(void)({ const Value t108335 = v_48620; invoke(t108335, NM(910), SITE(73000), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33167
static Sleeper g7593(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48655 = c[0]; 
Value s2_48656 = ({ const Value t108577 = S37_48655; ({ const Value t108578[] = {TX(35), TX(32)}; invoke(t108577, NM(896), SITE(73164), t108578, uint32_t(2)); }); }); Value a2_48657 = ({ const Value t108579 = S37_48655; ({ const Value t108580[] = {({ const Value t108581 = S37_48655; ({ const Value t108582[] = {TX(923), TX(897), TX(684)}; invoke(t108581, NM(896), SITE(73165), t108582, uint32_t(3)); }); }), s2_48656}; invoke(t108579, NM(897), SITE(73166), t108580, uint32_t(2)); }); });
(void)({ const Value t108583 = TX(1161); set(a2_48657, NM(10), t108583, SITE(73167)); t108583; });
(void)({ const Value t108586 = ({ const Value t108584 = S37_48655; ({ const Value t108585[] = {TX(868), TX(55), TX(6245)}; invoke(t108584, NM(896), SITE(73168), t108585, uint32_t(3)); }); }); set(a2_48657, NM(159), t108586, SITE(73169)); t108586; });
(void)(co_await Each{({ const Value t108587 = a2_48657; ({ const Value t108588[] = {get(S37_48655, NM(0), SITE(73170)), get(S37_48655, NM(298), SITE(73171))}; invoke(t108587, NM(895), SITE(73172), t108588, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108589 = a2_48657; ({ const Value t108590[] = {TX(216), Value(6.0), made(SHAPE(94), {TX(216)})}; invoke(t108589, NM(899), SITE(73173), t108590, uint32_t(3)); }); })});
if (truthy(({ const Value t108591 = S37_48655; ({ const Value t108592[] = {Value(0.3)}; invoke(t108591, NM(702), SITE(73174), t108592, uint32_t(1)); }); }))) {
{
Value c2_48658 = ({ const Value t108593 = S37_48655; ({ const Value t108594[] = {TX(1161), add(get(S37_48655, NM(0), SITE(73175)), Value(0.4)), get(S37_48655, NM(298), SITE(73176))}; invoke(t108593, NM(904), SITE(73177), t108594, uint32_t(3)); }); });
(void)({ const Value t108595 = S37_48655; ({ const Value t108596[] = {TX(995), Value((-18.0)), c2_48658}; invoke(t108595, NM(879), SITE(73178), t108596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108597 = a2_48657; ({ const Value t108598[] = {TX(937), Value(1.6), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t108597, NM(899), SITE(73179), t108598, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108599 = a2_48657; ({ const Value t108600[] = {TX(800), Value(4.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t108599, NM(899), SITE(73180), t108600, uint32_t(3)); }); })});
(void)({ const bool t108601 = true; set(c2_48658, NM(905), Value(t108601), SITE(73181)); t108601; });
}
}
(void)(co_await Each{({ const Value t108602 = a2_48657; ({ const Value t108603[] = {Value((equal(s2_48656, TX(35)) ? 1.0 : (-1.0)))}; invoke(t108602, NM(901), SITE(73182), t108603, uint32_t(1)); }); })});
co_return undefined;
}
Value w7593(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7593(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 34613
Value w7698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_48996 = get(self, NM(1282), SITE(74192));
(void)({ const Value t109713 = self; Value t109712 = get(t109713, NM(609), SITE(74193)); if (!truthy(t109712)) { t109712 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_48996, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_48996, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_48996, undefined, nullptr, uint32_t(0))))))}); set(t109713, NM(609), t109712, SITE(74194)); } t109712; });
(void)({ const double t109714 = (5.0 + (12.0 * num(call(R3_48996, undefined, nullptr, uint32_t(0))))); set(self, NM(425), Value(t109714), SITE(74195)); t109714; });
(void)({ const Value t109715 = null; set(self, NM(1909), t109715, SITE(74196)); t109715; });
Value P14_48997 = get(self, NM(906), SITE(74197));
(void)({ const Value t109718 = (equal(get(P14_48997, NM(9), SITE(74199)), TX(18)) ? ({ const Value t109716 = G.TABLES_918; ({ const Value t109717[] = {Value(function(w7699, "", 1, {}, 2))}; invoke(t109716, NM(41), SITE(74198), t109717, uint32_t(1)); }); }) : Value(array())); set(self, NM(1664), t109718, SITE(74200)); t109718; });
if (truthy(get(P14_48997, NM(534), SITE(74201)))) {
{
(void)({ const Value t109721 = ({ const Value t109719[] = {self, get(P14_48997, NM(534), SITE(74202)), ({ const Value t109720 = get(P14_48997, NM(296), SITE(74203)); truthy(t109720) ? t109720 : Value(1.0); })}; construct(G.Room_890, t109719, uint32_t(3)); }); set(self, NM(534), t109721, SITE(74204)); t109721; });
Value S37_49000 = ({ const Value t109723 = ({ const Value t109722[] = {self, made(SHAPE(1336), {TX(1147), Value((-1.0)), Value(true)}), made(SHAPE(187), {get(P14_48997, NM(835), SITE(74205)), Value(24.0)})}; construct(G.Scene_1012, t109722, uint32_t(3)); }); set(self, NM(2647), t109723, SITE(74206)); t109723; });
(void)({ const Value t109724 = S37_49000; ({ const Value t109725[] = {({ const Value t109726 = get(self, NM(534), SITE(74207)); ({ const Value t109727[] = {S37_49000}; invoke(t109726, NM(1201), SITE(74208), t109727, uint32_t(1)); }); })}; invoke(t109724, NM(86), SITE(74209), t109725, uint32_t(1)); }); });
}
}
Value E2_48998 = get(self, NM(595), SITE(74210));
if (({ Value t109728 = call(R3_48996, undefined, nullptr, uint32_t(0)); less(t109728, Value((0.5 + (0.45 * num(E2_48998)))), 0); })) {
(void)({ const Value t109729 = self; invoke(t109729, NM(1286), SITE(74211), nullptr, uint32_t(0)); });
}
if (({ Value t109730 = call(R3_48996, undefined, nullptr, uint32_t(0)); less(t109730, Value(((0.4 * num(E2_48998)) - 0.1)), 0); })) {
(void)({ const Value t109731 = self; invoke(t109731, NM(1286), SITE(74212), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 34740
Value w7727(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49082 = c.fn->held_()[0]; const Value h4_49086 = c.fn->held_()[1]; const Value z_49083 = c.fn->held_()[2];  Value s2_49087 = c[0]; 
return Value(((!equal(get(s2_49087, NM(18), SITE(74436)), TX(1346)) && ({ Value t109963 = ({ const Value t109962[] = {Value((num(get(s2_49087, NM(0), SITE(74437))) - num(x_49082)))}; call(G.abs7_998, undefined, t109962, uint32_t(1)); }); less(t109963, add(get(s2_49087, NM(32), SITE(74438)), h4_49086), 0); })) && ({ Value t109965 = ({ const Value t109964[] = {Value((num(get(s2_49087, NM(298), SITE(74439))) - num(z_49083)))}; call(G.abs7_998, undefined, t109964, uint32_t(1)); }); less(t109965, add(get(s2_49087, NM(285), SITE(74440)), Value(0.22)), 0); })));
}
// draw 38163
Value w7922(const Call& c) { (void)c;     Value x_50199 = c[0]; Value w_50200 = c[1]; Value h4_50201 = c[2]; Value r_50202 = c[3]; 
double W6_50203 = 160.0; double H5_50204 = Jround(((160.0 * num(h4_50201)) / num(w_50200))); Value o_50205 = ({ const Value t112204 = x_50199; ({ const Value t112205[] = {Value(W6_50203), Value(H5_50204)}; invoke(t112204, NM(723), SITE(76032), t112205, uint32_t(2)); }); }); Value q2_50206 = ({ const Value t112206 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t112207[] = {Value(function(w7923, "", 0, {r_50202}, 2))}; invoke(t112206, NM(41), SITE(76033), t112207, uint32_t(1)); }); });
{ double j_50208 = 0.0;
for (; (j_50208 < H5_50204); (j_50208 = (j_50208 + 1.0))) {
{ double i_50209 = 0.0;
for (; (i_50209 < W6_50203); (i_50209 = (i_50209 + 1.0))) {
{
double u_50210 = (i_50209 / 26.0); double v_50211 = (j_50208 / 26.0);
for (Walk t112210(q2_50206); t112210.next();) { const Value t112211 = listOf(t112210.now()); Value a2_50215 = element(t112211, 0.0); Value b_50216 = element(t112211, 1.0); Value c3_50217 = element(t112211, 2.0); Value d_50218 = element(t112211, 3.0);
{
double U2_50219 = ({ double t112212 = u_50210; (t112212 + (0.8 * std::sin(num(add(Value(((v_50211 * num(c3_50217)) * 1.4)), a2_50215))))); });
(void)(v_50211 = ({ double t112213 = v_50211; (t112213 + (0.8 * std::sin(num(add(Value(((u_50210 * num(d_50218)) * 1.4)), b_50216))))); }));
(void)(u_50210 = U2_50219);
}
}
double t_50212 = ({ double t112214 = (u_50210 * 0.55); (t112214 + (v_50211 * 0.4)); }); double k_50213 = (({ double t112215 = (j_50208 * W6_50203); (t112215 + i_50209); }) * 4.0); double dark4_50214 = (0.62 + (0.2 * std::sin(v_50211)));
(void)({ const double t112216 = ((255.0 * dark4_50214) * (0.36 + (0.34 * std::cos((6.283 * t_50212))))); put(get(o_50205, NM(724), SITE(76034)), Value(k_50213), Value(t112216)); t112216; });
(void)({ const double t112217 = ((255.0 * dark4_50214) * (0.36 + (0.34 * std::cos((6.283 * (t_50212 + 0.33)))))); put(get(o_50205, NM(724), SITE(76035)), Value((k_50213 + 1.0)), Value(t112217)); t112217; });
(void)({ const double t112218 = ((255.0 * dark4_50214) * (0.45 + (0.36 * std::cos((6.283 * (t_50212 + 0.62)))))); put(get(o_50205, NM(724), SITE(76036)), Value((k_50213 + 2.0)), Value(t112218)); t112218; });
(void)({ const double t112219 = 255.0; put(get(o_50205, NM(724), SITE(76037)), Value((k_50213 + 3.0)), Value(t112219)); t112219; });
}
} }
} }
Value c2_50207 = ({ const Value t112220 = global(NM(30), SITE(76038)); ({ const Value t112221[] = {TX(453)}; invoke(t112220, NM(721), SITE(76039), t112221, uint32_t(1)); }); });
(void)({ const double t112222 = W6_50203; set(c2_50207, NM(51), Value(t112222), SITE(76040)); t112222; });
(void)({ const double t112223 = H5_50204; set(c2_50207, NM(481), Value(t112223), SITE(76041)); t112223; });
(void)({ const Value t112226 = ({ const Value t112224 = c2_50207; ({ const Value t112225[] = {TX(454)}; invoke(t112224, NM(722), SITE(76042), t112225, uint32_t(1)); }); }); ({ const Value t112227[] = {o_50205, Value(0.0), Value(0.0)}; invoke(t112226, NM(725), SITE(76043), t112227, uint32_t(3)); }); });
(void)({ const Value t112228 = TX(1502); set(x_50199, NM(1085), t112228, SITE(76044)); t112228; });
(void)({ const Value t112229 = x_50199; ({ const Value t112230[] = {c2_50207, Value(0.0), Value(0.0), w_50200, h4_50201}; invoke(t112229, NM(329), SITE(76045), t112230, uint32_t(5)); }); });
return undefined;
}
// moveTo 41332
Value w7966(const Call& c) { (void)c;   Box* ox_50395 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50396 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50391 = c.fn->held_()[2]; const Value B8_50393 = c.fn->held_()[3]; const Value P14_50394 = c.fn->held_()[4];  Value x_50412 = c[0]; Value y_50413 = c[1]; 
(void)({ Value t112632 = add(x_50412, ox_50395->v); f7965(t112632, add(y_50413, oy_50396->v), B8_50393, P14_50394); });
(void)({ const Value t112633 = p_50391; ({ const Value t112634[] = {add(x_50412, ox_50395->v), add(y_50413, oy_50396->v)}; invoke(t112633, NM(149), SITE(76230), t112634, uint32_t(2)); }); });
return undefined;
}
// on13 43641
Value f8079(Value a2_50844, Value b_50845, Value free4_50775, Value N8_50768) { 
Value k_50846 = ({ const Value t113500[] = {a2_50844, b_50845}; call(free4_50775, undefined, t113500, uint32_t(2)); });
return (truthy(({ const Value t113503 = ({ const Value t113502 = ({ const Value t113501 = k_50846; !truthy(t113501) ? t113501 : Value(less(get(k_50846, NM(1535), SITE(76853)), Value(0.0), 1)); }); !truthy(t113502) ? t113502 : Value(!equal(get(k_50846, NM(9), SITE(76854)), TX(5))); }); !truthy(t113503) ? t113503 : Value(!truthy(f8072(a2_50844, b_50845, 9.0, N8_50768))); })) ? k_50846 : null);
}
Value w8079(const Call& c) { (void)c; const Value free4_50775 = c.fn->held_()[0]; const Value N8_50768 = c.fn->held_()[1]; return Value(f8079(c[0], c[1], free4_50775, N8_50768)); }
// med 44746
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51286 = c[0]; Value seed2_51287 = c[1]; Value r_51288 = c[2]; 
Value l_51289 = Value(array()); double foot7_51290 = 0.07; double n3_51291 = (2.0 + double(i32((num(call(r_51288, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_51292 = double(i32((num(call(r_51288, undefined, nullptr, uint32_t(0))) * n3_51291)) | i32(0.0));
(void)({ const Value t114208[] = {l_51289, r_51288, Value((num(W6_51286) * 0.08)), Value((num(W6_51286) * 0.92)), Value(foot7_51290), ({ const Value t114209[] = {Value(0.12), Value(0.2)}; call(r_51288, undefined, t114209, uint32_t(2)); }), Value((std::ceil((num(W6_51286) * 6.0)) + 3.0))}; call(G.bank2_1229, undefined, t114208, uint32_t(7)); });
{ double i_51293 = 0.0;
for (; (i_51293 < n3_51291); (i_51293 = (i_51293 + 1.0))) {
{
double at11_51294 = (num(W6_51286) * (0.17 + ((0.66 * num(({ double t114212 = i_51293; add(Value(t114212), ({ const Value t114211[] = {Value(0.15), Value(0.85)}; call(r_51288, undefined, t114211, uint32_t(2)); })); }))) / n3_51291))); Value t_51295 = ((i_51293 == top2_51292) ? ({ const Value t114213[] = {Value(0.54), Value(0.69)}; call(r_51288, undefined, t114213, uint32_t(2)); }) : ({ const Value t114214[] = {Value(0.25), Value(0.5)}; call(r_51288, undefined, t114214, uint32_t(2)); })); double wa_51296 = ({ double t114216 = ((num(W6_51286) * num(({ const Value t114215[] = {Value(0.13), Value(0.24)}; call(r_51288, undefined, t114215, uint32_t(2)); }))) * std::sqrt((2.6 / n3_51291))); double t114217 = (num(W6_51286) * 0.28); Jmin(Jmin(t114216, t114217), (num(t_51295) * 2.2)); });
(void)({ Value t114222 = ({ const Value t114218[] = {W6_51286, Value(at11_51294), Value(wa_51296)}; call(G.within_1228, undefined, t114218, uint32_t(3)); }); Value t114223 = ({ const Value t114219[] = {Value(1.4), Value(2.3)}; call(r_51288, undefined, t114219, uint32_t(2)); }); Value t114224 = ({ const Value t114220[] = {Value((-0.25)), Value(0.04)}; call(r_51288, undefined, t114220, uint32_t(2)); }); f1780(l_51289, r_51288, t114222, Value(foot7_51290), t_51295, wa_51296, t114223, t114224, ({ const Value t114221[] = {Value((-0.05)), Value(0.08)}; call(r_51288, undefined, t114221, uint32_t(2)); })); });
}
} }
return listed({l_51289, made(SHAPE(1393), {Value(3.0), Value(6.0), Value(foot7_51290), Value(1.15)}), made(SHAPE(1392), {Value(foot7_51290), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 44960
Value w8170(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_51535 = c.fn->held_()[0]; const Value a2_51539 = c.fn->held_()[1]; const Value s2_51541 = c.fn->held_()[2]; const Value w_51540 = c.fn->held_()[3]; const Value ph_51537 = c.fn->held_()[4]; const Value old2_51542 = c.fn->held_()[5];  Value x_51543 = c[0]; Value y_51544 = c[1]; 
double u_51545 = (num(x_51543) / num(W6_51535)); double c2_51546 = ({ double t114555 = (0.5 + (((num(a2_51539) * (num(x_51543) - (num(W6_51535) / 2.0))) / num(W6_51535)) * 4.0)); (t114555 + (0.02 * num(({ const Value t114554[] = {add(Value((num(x_51543) * 0.1)), s2_51541), Value(0.3)}; call(G.fb_1219, undefined, t114554, uint32_t(2)); })))); }); double k_51547 = (num(w_51540) * num(({ const Value t114556[] = {Value(0.45), Value(1.2), Value(u_51545)}; call(G.mix_25, undefined, t114556, uint32_t(3)); }))); double v_51548 = ((num(y_51544) - c2_51546) / k_51547); Value t_51549 = ({ const Value t114557[] = {add(Value((num(x_51543) * 0.9)), s2_51541), Value(({ double t114558 = (num(y_51544) * 1.2); (t114558 + (num(ph_51537) * 0.01)); }))}; call(G.fb_1219, undefined, t114557, uint32_t(2)); }); double b_51550 = std::exp((((-v_51548) * v_51548) * ((v_51548 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1221 = ({ const Value t114559[] = {Value(({ double t114567 = ({ double t114563 = ({ double t114561 = (b_51550 * (1.0 + ((1.1 * num(old2_51542)) * num(t_51549)))); (t114561 * num(({ const Value t114560[] = {Value(u_51545), Value(0.0), Value(0.12)}; call(G.ease_27, undefined, t114560, uint32_t(3)); }))); }); (t114563 * (1.0 - num(({ const Value t114562[] = {Value(u_51545), Value(0.6), Value(1.0)}; call(G.ease_27, undefined, t114562, uint32_t(3)); })))); }); (t114567 * (1.0 - ({ double t114566 = (0.7 * num(old2_51542)); (t114566 * num(({ const Value t114564[] = {({ const Value t114565[] = {add(Value((num(x_51543) * 0.16)), s2_51541), Value(0.7)}; call(G.fb_1219, undefined, t114565, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_27, undefined, t114564, uint32_t(3)); }))); }))); }))}; call(G.clamp_24, undefined, t114559, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.15 * (1.0 - b_51550))));
return undefined;
}
// byHand 45690
Value w8214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51814 = c[0]; Value W6_51815 = c[1]; Value dt_51816 = c[2]; Value here3_51817 = c[3]; 
if ((equal(({ Value t114933; t114933 = ({ const Value t114934 = W6_51815; if (t114934.none()) goto L114932; get(t114934, NM(916), SITE(77184)); }); L114932: t114933; }), TX(6430)) && !truthy(kind3_51814))) {
{
Value e2_51825 = ({ const Value t114935[] = {Value(1.0), ({ const Value t114936[] = {get(get(W6_51815, NM(2674), SITE(77185)), NM(825), SITE(77186)), Value(0.0), Value(0.14)}; call(G.ease_27, undefined, t114936, uint32_t(3)); }), ({ const Value t114937 = get(W6_51815, NM(827), SITE(77187)); !t114937.none() ? t114937 : Value(1.0); })}; call(G.mix_25, undefined, t114935, uint32_t(3)); });
if (less(e2_51825, Value(1.0), 0)) {
for (Walk t114938(G.OF_1260); t114938.next();) { Value k_51826 = t114938.now();
(void)({ const Value t114939 = get(get(self, NM(96), SITE(77188)), NM(80), SITE(77189)); const Value t114940 = k_51826; const Value t114941 = element(t114939, t114940); const double t114942 = (num(t114941) * num(e2_51825)); put(t114939, t114940, Value(t114942)); t114942; });
}
}
}
}
Value q2_51818 = ({ const Value t114944 = self; Value t114943 = get(t114944, NM(657), SITE(77190)); if (!truthy(t114943)) { t114943 = made(SHAPE(1406), {Value(0.0), Value(object())}); set(t114944, NM(657), t114943, SITE(77191)); } t114943; }); bool first3_51819 = less(get(self, NM(304), SITE(77192)), Value(2.0), 0); double e_51820 = (first3_51819 ? 1.0 : (1.0 - std::exp(((-num(dt_51816)) / 1.6)))); Value to_51821 = (truthy(kind3_51814) ? element(G.SKIES_1258, kind3_51814) : null);
(void)({ const Value t114945 = q2_51818; const Value t114947 = get(t114945, NM(84), SITE(77193)); const Value t114948 = add(t114947, Value((({ double t114949 = (truthy(to_51821) ? 1.0 : 0.0); (t114949 - num(get(q2_51818, NM(84), SITE(77194)))); }) * e_51820))); set(t114945, NM(84), t114948, SITE(77195)); t114948; });
if (less(get(q2_51818, NM(84), SITE(77196)), Value(0.001), 0)) {
{
(void)({ const double t114950 = 0.0; set(q2_51818, NM(84), Value(t114950), SITE(77197)); t114950; });
(void)({ const Value t114951 = Value(object()); set(q2_51818, NM(80), t114951, SITE(77198)); t114951; });
return undefined;
}
}
Value size2_51822 = (truthy(({ const Value t114955 = ({ const Value t114954 = to_51821; !truthy(t114954) ? t114954 : Value(equal(get(W6_51815, NM(916), SITE(77202)), TX(6430))); }); !truthy(t114955) ? t114955 : Value(less(element(get(to_51821, NM(127), SITE(77203)), 0.0), Value(0.1), 1)); })) ? ({ const Value t114952[] = {Value((0.25 + ({ double t114953 = (0.75 * num(get(get(W6_51815, NM(2674), SITE(77199)), NM(825), SITE(77200)))); (t114953 / num(element(get(to_51821, NM(127), SITE(77201)), 0.0))); })))}; call(G.clamp_24, undefined, t114952, uint32_t(1)); }) : Value(1.0)); double on13_51823 = ({ double t114961 = ({ Value t114958 = get(q2_51818, NM(84), SITE(77204)); (num(t114958) * (1.0 - num(({ const Value t114956[] = {({ const Value t114957 = get(here3_51817, NM(293), SITE(77205)); truthy(t114957) ? t114957 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_27, undefined, t114956, uint32_t(3)); })))); }); (t114961 * (1.0 - num(({ const Value t114959[] = {({ const Value t114960 = get(here3_51817, NM(337), SITE(77206)); truthy(t114960) ? t114960 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_27, undefined, t114959, uint32_t(3)); })))); }); Value a2_51824 = get(get(self, NM(96), SITE(77207)), NM(80), SITE(77208));
for (Walk t114962(G.OF_1260); t114962.next();) { Value k_51827 = t114962.now();
{
if (truthy(to_51821)) {
(void)({ Value t114970 = get(q2_51818, NM(80), SITE(77212)); ({ const Value t114969 = ({ Value t114968 = ({ const Value t114963 = element(get(q2_51818, NM(80), SITE(77209)), k_51827); truthy(t114963) ? t114963 : Value(0.0); }); add(t114968, Value(({ double t114967 = ({ double t114966 = (num(({ const Value t114964 = element(to_51821, k_51827); truthy(t114964) ? t114964 : Value(0.0); })) * num(size2_51822)); (t114966 - num(({ const Value t114965 = element(get(q2_51818, NM(80), SITE(77210)), k_51827); truthy(t114965) ? t114965 : Value(0.0); }))); }); (t114967 * (less(get(q2_51818, NM(84), SITE(77211)), Value(0.02), 0) ? 1.0 : e_51820)); }))); }); put(t114970, k_51827, t114969); t114969; }); });
}
(void)({ const Value t114973 = ({ const Value t114971[] = {element(a2_51824, k_51827), ({ const Value t114972 = element(get(q2_51818, NM(80), SITE(77213)), k_51827); truthy(t114972) ? t114972 : Value(0.0); }), Value(on13_51823)}; call(G.mix_25, undefined, t114971, uint32_t(3)); }); put(a2_51824, k_51827, t114973); t114973; });
}
}
return undefined;
}
// fronts 48008
Value w8368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52684 = c[0]; 
const Value t117812 = K_52684; needObject(t117812); Value c2_52685 = get(t117812, NM(127), SITE(79747)); Value box10_52686 = get(t117812, NM(259), SITE(79748)); Value right_52687 = get(t117812, NM(422), SITE(79749)); Value f3_52688 = get(t117812, NM(101), SITE(79750)); Value s2_52689 = get(t117812, NM(283), SITE(79751)); Value st4_52690 = get(t117812, NM(310), SITE(79752)); Value css11_52691 = get(t117812, NM(359), SITE(79753)); Value mixc12_52692 = get(t117812, NM(360), SITE(79754)); Value L2_52693 = get(t117812, NM(97), SITE(79755)); Value yh_52694 = get(t117812, NM(705), SITE(79756)); Value here3_52695 = get(t117812, NM(309), SITE(79757)); double z_52696 = 9000.0; double clear_52697 = std::exp(((-6000.0) / num(get(here3_52695, NM(331), SITE(79758)))));
if ((clear_52697 < 0.04)) {
return undefined;
}
double dX_52698 = 300.0; double W6_52699 = ((dX_52698 * num(f3_52688)) / z_52696); Value dark4_52700 = ({ const Value t117813[] = {({ const Value t117814[] = {get(L2_52693, NM(38), SITE(79759)), get(L2_52693, NM(287), SITE(79760)), Value(0.55)}; call(mixc12_52692, undefined, t117814, uint32_t(3)); }), get(L2_52693, NM(399), SITE(79761)), Value(0.1)}; call(mixc12_52692, undefined, t117813, uint32_t(3)); }); Value low9_52701 = ({ const Value t117815[] = {get(L2_52693, NM(399), SITE(79762)), get(L2_52693, NM(287), SITE(79763)), Value(0.4)}; call(mixc12_52692, undefined, t117815, uint32_t(3)); }); Value own8_52702 = get(here3_52695, NM(293), SITE(79764)); double top2_52703 = ({ Value t117816 = get(box10_52686, NM(33), SITE(79765)); Jmax(num(t117816), (num(yh_52694) - 210.0)); });
bool any2_52704 = false;
Value l_52705 = Value(array()); Value c0_52706 = ({ const Value t117817 = K_52684; ({ const Value t117818[] = {s2_52689, Value(1000000000.0)}; invoke(t117817, NM(419), SITE(79766), t117818, uint32_t(2)); }); }); double i0_52707 = std::floor((num(add(s2_52689, Value(((((num(get(box10_52686, NM(0), SITE(79767))) - 60.0) - num(c0_52706)) * z_52696) / num(f3_52688))))) / dX_52698)); double many4_52708 = (std::ceil((((num(right_52687) - num(get(box10_52686, NM(0), SITE(79768)))) + 120.0) / W6_52699)) + 1.0);
{ double j_52716 = 0.0;
for (; (j_52716 < many4_52708); (j_52716 = (j_52716 + 1.0))) {
{
double X_52717 = ((i0_52707 + j_52716) * dX_52698); Value x_52718 = add(c0_52706, Value((((X_52717 - num(s2_52689)) * num(f3_52688)) / z_52696))); double u_52719 = (X_52717 / 400.0); double i_52720 = std::floor(u_52719); Value a2_52721 = ({ const Value t117820 = self; ({ const Value t117821[] = {Value((i_52720 * 400.0)), get(st4_52690, NM(89), SITE(79769))}; invoke(t117820, NM(2728), SITE(79770), t117821, uint32_t(2)); }); }); Value b_52722 = ({ const Value t117822 = self; ({ const Value t117823[] = {Value(((i_52720 * 400.0) + 400.0)), get(st4_52690, NM(89), SITE(79771))}; invoke(t117822, NM(2728), SITE(79772), t117823, uint32_t(2)); }); }); double q3_52723 = (u_52719 - i_52720); Value r_52724 = ({ const Value t117824[] = {element(a2_52721, 0.0), element(b_52722, 0.0), Value(q3_52723)}; call(G.mix_25, undefined, t117824, uint32_t(3)); }); double v_52725 = ({ double t117826 = (num(({ const Value t117825[] = {r_52724, Value(0.06), Value(0.75)}; call(G.ease_27, undefined, t117825, uint32_t(3)); })) * clear_52697); (t117826 * (1.0 - (0.6 * num(own8_52702)))); });
if ((v_52725 > 0.02)) {
(void)(any2_52704 = true);
}
(void)({ const Value t117827 = l_52705; ({ const Value t117828[] = {x_52718, Value((v_52725 * (0.72 + (0.28 * num(({ const Value t117829[] = {Value(7.0), Value(3.0), Value((X_52717 / 800.0))}; call(G.noise_29, undefined, t117829, uint32_t(3)); }))))))}; invoke(t117827, NM(5), SITE(79773), t117828, uint32_t(2)); }); });
}
} }
if (!any2_52704) {
return undefined;
}
if (!G.DOM9_1320) {
return undefined;
}
double n3_52709 = (num(lengthOf(l_52705, SITE(79774))) / 2.0); double H5_52710 = 48.0; Value q2_52711 = ({ const Value t117831 = self; Value t117830 = get(t117831, NM(2729), SITE(79775)); if (!truthy(t117830)) { t117830 = ({ const Value t117832 = global(NM(30), SITE(79777)); ({ const Value t117833[] = {TX(453)}; invoke(t117832, NM(721), SITE(79778), t117833, uint32_t(1)); }); }); set(t117831, NM(2729), t117830, SITE(79776)); } t117830; });
if ((!equal(get(q2_52711, NM(51), SITE(79779)), Value(n3_52709)) || !equal(get(q2_52711, NM(481), SITE(79780)), Value(H5_52710)))) {
{
(void)({ const double t117834 = n3_52709; set(q2_52711, NM(51), Value(t117834), SITE(79781)); t117834; });
(void)({ const double t117835 = H5_52710; set(q2_52711, NM(481), Value(t117835), SITE(79782)); t117835; });
}
}
Value d_52712 = ({ const Value t117836 = q2_52711; ({ const Value t117837[] = {TX(454)}; invoke(t117836, NM(722), SITE(79783), t117837, uint32_t(1)); }); }); Value e_52713 = ({ const Value t117838 = d_52712; ({ const Value t117839[] = {Value(0.0), Value(0.0), Value(0.0), Value(H5_52710)}; invoke(t117838, NM(66), SITE(79784), t117839, uint32_t(4)); }); });
(void)({ const Value t117840 = d_52712; ({ const Value t117841[] = {Value(0.0), Value(0.0), Value(n3_52709), Value(H5_52710)}; invoke(t117840, NM(1628), SITE(79785), t117841, uint32_t(4)); }); });
Value hang_52714 = ({ const Value t117842[] = {Value(({ double t117843 = ((top2_52703 + 20.0) - num(get(box10_52686, NM(33), SITE(79786)))); (t117843 / (num(yh_52694) - num(get(box10_52686, NM(33), SITE(79787))))); })), Value(0.0), Value(0.4)}; call(G.clamp_24, undefined, t117842, uint32_t(3)); });
(void)({ const Value t117844 = e_52713; ({ const Value t117845[] = {Value(0.0), ({ const Value t117846[] = {dark4_52700, Value(0.0)}; call(css11_52691, undefined, t117846, uint32_t(2)); })}; invoke(t117844, NM(68), SITE(79788), t117845, uint32_t(2)); }); });
(void)({ const Value t117847 = e_52713; ({ const Value t117848[] = {hang_52714, ({ const Value t117849[] = {dark4_52700, Value(0.0)}; call(css11_52691, undefined, t117849, uint32_t(2)); })}; invoke(t117847, NM(68), SITE(79789), t117848, uint32_t(2)); }); });
(void)({ const Value t117850 = e_52713; ({ const Value t117851[] = {add(hang_52714, Value(0.3)), ({ const Value t117852[] = {dark4_52700, Value(0.5)}; call(css11_52691, undefined, t117852, uint32_t(2)); })}; invoke(t117850, NM(68), SITE(79790), t117851, uint32_t(2)); }); });
(void)({ const Value t117853 = e_52713; ({ const Value t117854[] = {Value(0.84), ({ const Value t117855[] = {dark4_52700, Value(0.62)}; call(css11_52691, undefined, t117855, uint32_t(2)); })}; invoke(t117853, NM(68), SITE(79791), t117854, uint32_t(2)); }); });
(void)({ const Value t117856 = e_52713; ({ const Value t117857[] = {Value(1.0), ({ const Value t117858[] = {low9_52701, Value(0.5)}; call(css11_52691, undefined, t117858, uint32_t(2)); })}; invoke(t117856, NM(68), SITE(79792), t117857, uint32_t(2)); }); });
(void)({ const Value t117859 = e_52713; set(d_52712, NM(49), t117859, SITE(79793)); t117859; });
{ double i_52726 = 0.0;
for (; (i_52726 < n3_52709); (i_52726 = (i_52726 + 1.0))) {
if (less(element(l_52705, ((i_52726 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t117861 = Jmin(1.0, num(element(l_52705, ((i_52726 * 2.0) + 1.0)))); set(d_52712, NM(72), Value(t117861), SITE(79794)); t117861; });
(void)({ const Value t117862 = d_52712; ({ const Value t117863[] = {Value(i_52726), Value(0.0), Value(1.0), Value(H5_52710)}; invoke(t117862, NM(73), SITE(79795), t117863, uint32_t(4)); }); });
}
}
} }
(void)({ const double t117864 = 1.0; set(d_52712, NM(72), Value(t117864), SITE(79796)); t117864; });
(void)({ const Value t117865 = c2_52685; invoke(t117865, NM(54), SITE(79797), nullptr, uint32_t(0)); });
Value lean4_52715 = ({ const Value t117866[] = {Value(((-num(get(here3_52695, NM(398), SITE(79798)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_24, undefined, t117866, uint32_t(3)); });
(void)({ const Value t117867 = c2_52685; ({ const Value t117868[] = {Value(1.0), Value(0.0), Value((-num(lean4_52715))), Value(1.0), Value((num(lean4_52715) * num(yh_52694))), Value(0.0)}; invoke(t117867, NM(1469), SITE(79799), t117868, uint32_t(6)); }); });
(void)({ const Value t117869 = c2_52685; ({ const Value t117870[] = {q2_52711, element(l_52705, 0.0), get(box10_52686, NM(33), SITE(79800)), Value((n3_52709 * W6_52699)), Value((num(yh_52694) - num(get(box10_52686, NM(33), SITE(79801)))))}; invoke(t117869, NM(329), SITE(79802), t117870, uint32_t(5)); }); });
(void)({ const Value t117871 = c2_52685; invoke(t117871, NM(61), SITE(79803), nullptr, uint32_t(0)); });
return undefined;
}
// tintOf 48715
Value w8421(const Call& c) { (void)c;     Value a2_53450 = c[0]; Value b_53451 = c[1]; Value k_53452 = c[2]; 
double l_53453 = Jpow(({ double t119073 = (0.75 + (0.3963377774 * num(a2_53450))); (t119073 + (0.2158037573 * num(b_53451))); }), 3.0); double m3_53454 = Jpow(({ double t119074 = (0.75 - (0.1055613458 * num(a2_53450))); (t119074 - (0.0638541728 * num(b_53451))); }), 3.0); double s2_53455 = Jpow(({ double t119075 = (0.75 - (0.0894841775 * num(a2_53450))); (t119075 - (1.291485548 * num(b_53451))); }), 3.0); double r_53456 = Jmax(0.02, (((4.0767416621 * l_53453) - (3.3077115913 * m3_53454)) + (0.2309699292 * s2_53455))); double g_53457 = Jmax(0.02, ((((-1.2684380046) * l_53453) + (2.6097574011 * m3_53454)) - (0.3413193965 * s2_53455))); double c2_53458 = Jmax(0.02, ((((-0.0041960863) * l_53453) - (0.7034186147 * m3_53454)) + (1.707614701 * s2_53455))); double y_53459 = (((0.2126 * r_53456) + (0.7152 * g_53457)) + (0.0722 * c2_53458));
return listed({Value(Jpow((r_53456 / y_53459), num(k_53452))), Value(Jpow((g_53457 / y_53459), num(k_53452))), Value(Jpow((c2_53458 / y_53459), num(k_53452)))});
}
// function 50010
Value w8511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53921 = c[0]; 
return ({ const Value t120007[] = {s2_53921, Value(0.5)}; call(G.branches_1432, undefined, t120007, uint32_t(2)); });
}
// function 50041
Value w8519(const Call& c) { (void)c;   const Value w_53940 = c.fn->held_()[0];  Value a3_53947 = c[0]; Value b_53948 = c[1]; 
return ({ const Value t120106 = get(w_53940, NM(1370), SITE(81407)); ({ const Value t120107[] = {a3_53947, b_53948}; invoke(t120106, NM(2544), SITE(81408), t120107, uint32_t(2)); }); });
}
// function 54587
Value w8566(const Call& c) { (void)c;   const Value a2_54145 = c.fn->held_()[0]; const Value b_54146 = c.fn->held_()[1]; const Value out7_54147 = c.fn->held_()[2];  Value K_54148 = c[0]; 
for (Walk t120508(get(K_54148, NM(1148), SITE(81733))); t120508.next();) { Value q2_54149 = t120508.now();
if ((less(get(q2_54149, NM(283), SITE(81734)), a2_54145, 3) && less(get(q2_54149, NM(283), SITE(81735)), b_54146, 0))) {
(void)({ const Value t120509 = out7_54147; ({ const Value t120510[] = {q2_54149}; invoke(t120509, NM(5), SITE(81736), t120510, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// rise 55185
double f8622(double e_54440) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_54440 / 74.0), 2.0))));
}
// floorOf 55791
Value w8666(const Call& c) { (void)c;     Value K_54724 = c[0]; Value X_54725 = c[1]; Value z_54726 = c[2]; 
double h4_54727 = (-1000000000.0);
{ double e_54728 = (-3.0);
for (; (e_54728 <= 3.0); (e_54728 = (e_54728 + 1.0))) {
(void)(h4_54727 = ({ double t121440 = h4_54727; Jmax(t121440, num(({ const Value t121438 = get(K_54724, NM(287), SITE(82459)); ({ const Value t121439[] = {add(X_54725, Value((e_54728 * 60.0))), z_54726}; invoke(t121438, NM(6), SITE(82460), t121439, uint32_t(2)); }); }))); }));
} }
return Value(h4_54727);
}
// hourOf 58426
Value w8839(const Call& c) { (void)c;     Value K_56030 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_56030, NM(310), SITE(84819)), NM(89), SITE(84820))), 24.0) + 24.0), 24.0));
}
// function 58614
Value w8883(const Call& c) { (void)c;   const Value x_56213 = c.fn->held_()[0]; const Value R3_56214 = c.fn->held_()[1]; const Value k_56217 = c.fn->held_()[2]; const Value y_56215 = c.fn->held_()[3];  Value d_56219 = c[0]; 
return listed({listed({listed({Value(({ Value t125342 = add(x_56213, Value((num(d_56219) * num(R3_56214)))); (num(t125342) - (0.5 * num(k_56217))); })), Value((num(y_56215) - 0.1))}), listed({({ Value t125343 = add(x_56213, Value((num(d_56219) * num(R3_56214)))); add(t125343, Value((0.5 * num(k_56217)))); }), add(y_56215, Value((1.3 * num(k_56217))))})}), listed({listed({({ Value t125344 = add(x_56213, Value((num(d_56219) * num(R3_56214)))); add(t125344, Value((0.5 * num(k_56217)))); }), Value((num(y_56215) - 0.1))}), listed({Value(({ Value t125345 = add(x_56213, Value((num(d_56219) * num(R3_56214)))); (num(t125345) - (0.5 * num(k_56217))); })), add(y_56215, Value((1.3 * num(k_56217))))})})});
}
// put 60673
Value w9004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56788 = c[0]; Value y_56789 = c[1]; Value z_56790 = c[2]; Value cx_56791 = c[3]; Value cz_56792 = c[4]; Value q2_56793 = c[5]; Value h4_56794 = c[6]; Value col_56795 = c[7]; Value sway_56796 = c[8]; Value flip4_56797 = c[9]; 
double W6_56798 = ((num(get(q2_56793, NM(32), SITE(85465))) * num(h4_56794)) / 2.0); double H5_56799 = (num(get(q2_56793, NM(103), SITE(85466))) * num(h4_56794)); Value u0_56800 = ({ Value t126300 = get(q2_56793, NM(827), SITE(85467)); add(t126300, Value((truthy(flip4_56797) ? 0.1235 : 0.0015))); }); Value u1_56801 = ({ Value t126301 = get(q2_56793, NM(827), SITE(85468)); add(t126301, Value((truthy(flip4_56797) ? 0.0015 : 0.1235))); }); Value v0_56802 = add(get(q2_56793, NM(321), SITE(85469)), Value(0.1245)); Value v1_56803 = add(get(q2_56793, NM(321), SITE(85470)), Value(0.001)); Value V3_56804 = listed({listed({Value((-1.0)), Value(0.0), u0_56800, v0_56802}), listed({Value(1.0), Value(0.0), u1_56801, v0_56802}), listed({Value(1.0), Value(1.0), u1_56801, v1_56803}), listed({Value((-1.0)), Value(0.0), u0_56800, v0_56802}), listed({Value(1.0), Value(1.0), u1_56801, v1_56803}), listed({Value((-1.0)), Value(1.0), u0_56800, v1_56803})});
if (({ double t126302 = (num(add(get(self, NM(304), SITE(85471)), Value(6.0))) * 24.0); less(Value(t126302), get(get(self, NM(343), SITE(85472)), NM(2797), SITE(85473)), 1); })) {
return undefined;
}
for (Walk t126303(V3_56804); t126303.next();) { const Value t126304 = listOf(t126303.now()); Value a2_56805 = element(t126304, 0.0); Value b_56806 = element(t126304, 1.0); Value u_56807 = element(t126304, 2.0); Value v_56808 = element(t126304, 3.0);
{
double i_56809 = (num(get(self, NM(304), SITE(85474))) * 6.0); double j_56810 = ((num(get(self, NM(304), SITE(85475))) * 24.0) + 20.0);
(void)({ Value t126306 = get(self, NM(101), SITE(85476)); ({ const Value t126305 = add(x_56788, Value(((num(cx_56791) * num(a2_56805)) * W6_56798))); put(t126306, Value(i_56809), t126305); t126305; }); });
(void)({ Value t126308 = get(self, NM(101), SITE(85477)); ({ const Value t126307 = add(y_56789, Value((num(b_56806) * H5_56799))); put(t126308, Value((i_56809 + 1.0)), t126307); t126307; }); });
(void)({ Value t126310 = get(self, NM(101), SITE(85478)); ({ const Value t126309 = add(z_56790, Value(((num(cz_56792) * num(a2_56805)) * W6_56798))); put(t126310, Value((i_56809 + 2.0)), t126309); t126309; }); });
(void)({ const Value t126311 = u_56807; put(get(self, NM(101), SITE(85479)), Value((i_56809 + 3.0)), t126311); t126311; });
(void)({ const Value t126312 = v_56808; put(get(self, NM(101), SITE(85480)), Value((i_56809 + 4.0)), t126312); t126312; });
(void)({ Value t126315 = get(self, NM(827), SITE(85481)); ({ const Value t126314 = ({ const Value t126313[] = {element(col_56795, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t126313, uint32_t(3)); }); put(t126315, Value(j_56810), t126314); t126314; }); });
(void)({ Value t126318 = get(self, NM(827), SITE(85482)); ({ const Value t126317 = ({ const Value t126316[] = {element(col_56795, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t126316, uint32_t(3)); }); put(t126318, Value((j_56810 + 1.0)), t126317); t126317; }); });
(void)({ Value t126321 = get(self, NM(827), SITE(85483)); ({ const Value t126320 = ({ const Value t126319[] = {element(col_56795, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_24, undefined, t126319, uint32_t(3)); }); put(t126321, Value((j_56810 + 2.0)), t126320); t126320; }); });
(void)({ Value t126323 = get(self, NM(827), SITE(85484)); ({ const double t126322 = ((num(b_56806) * num(sway_56796)) * 255.0); put(t126323, Value((j_56810 + 3.0)), Value(t126322)); t126322; }); });
({ const Value t126324 = self; const Value t126326 = get(t126324, NM(304), SITE(85485)); const double t126327 = (num(t126326) + 1.0); set(t126324, NM(304), Value(t126327), SITE(85486)); t126327; });
}
}
return undefined;
}
// underAt 61104
Value w9045(const Call& c) { Globals& G = *now_; (void)c;     Value w_57004 = c[0]; Value s2_57005 = c[1]; 
Value t_57006 = get(({ const Value t126633[] = {w_57004, s2_57005}; call(G.chapter_1783, undefined, t126633, uint32_t(2)); }), NM(1116), SITE(85735));
return (truthy(({ const Value t126635 = ({ const Value t126634 = t_57006; !truthy(t126634) ? t126634 : Value(less(s2_57005, get(t_57006, NM(283), SITE(85736)), 3)); }); !truthy(t126635) ? t126635 : Value(less(s2_57005, get(t_57006, NM(85), SITE(85737)), 2)); })) ? t_57006 : null);
}
// hall 61584
Value w9104(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57303 = c[0]; Value w_57304 = c[1]; Value h4_57305 = c[2]; Value sd_57306 = c[3]; 
double n3_57307 = 4.0; double W6_57308 = (num(w_57304) / n3_57307);
(void)({ const Value t127159 = B8_57303; ({ const Value t127160[] = {Value(((-num(w_57304)) / 2.0)), Value(0.0), w_57304, Value((num(h4_57305) * 0.72)), ({ Value t127161 = G.STONE3_1809; element(t127161, Jmod(num(add(sd_57306, Value(3.0))), 5.0)); })}; invoke(t127159, NM(259), SITE(86013), t127160, uint32_t(5)); }); });
{ double i_57309 = 0.0;
for (; (i_57309 < n3_57307); (i_57309 = (i_57309 + 1.0))) {
{
double x_57310 = ({ double t127163 = ((-num(w_57304)) / 2.0); (t127163 + (i_57309 * W6_57308)); });
(void)({ const Value t127164 = B8_57303; ({ const Value t127165[] = {listed({listed({Value(x_57310), Value((num(h4_57305) * 0.72))}), listed({Value((x_57310 + (W6_57308 * 0.2))), h4_57305}), listed({Value((x_57310 + W6_57308)), Value((num(h4_57305) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t127164, NM(129), SITE(86014), t127165, uint32_t(2)); }); });
(void)({ const Value t127166 = B8_57303; ({ const Value t127167[] = {listed({listed({Value((x_57310 + 0.4)), Value((num(h4_57305) * 0.74))}), listed({Value((x_57310 + (W6_57308 * 0.2))), Value((num(h4_57305) * 0.97))}), listed({Value((x_57310 + (W6_57308 * 0.26))), Value((num(h4_57305) * 0.92))}), listed({Value((x_57310 + (W6_57308 * 0.1))), Value((num(h4_57305) * 0.74))})}), ({ const Value t127168 = B8_57303; ({ const Value t127169[] = {G.WARM9_1802, Value(0.9), Value(0.3)}; invoke(t127168, NM(84), SITE(86015), t127169, uint32_t(3)); }); }), Value(0.0)}; invoke(t127166, NM(129), SITE(86016), t127167, uint32_t(3)); }); });
}
} }
(void)({ const Value t127170 = B8_57303; ({ const Value t127171[] = {Value((((-num(w_57304)) / 2.0) + 1.0)), Value(((num(w_57304) / 2.0) - 1.0)), Value((num(h4_57305) * 0.4)), Value((num(h4_57305) * 0.66)), Value(4.0), Value((num(h4_57305) * 0.13)), Value(0.8), Value(0.6), sd_57306, Value(0.86)}; invoke(t127170, NM(1550), SITE(86017), t127171, uint32_t(10)); }); });
{ double i_57311 = 0.0;
for (; (i_57311 < 3.0); (i_57311 = (i_57311 + 1.0))) {
{
double x_57312 = ({ double t127173 = ((-num(w_57304)) * 0.36); (t127173 + ((i_57311 * num(w_57304)) * 0.3)); });
(void)({ const Value t127174 = B8_57303; ({ const Value t127175[] = {Value(x_57312), Value(0.0), Value((num(w_57304) * 0.16)), Value((num(h4_57305) * 0.3)), ({ const Value t127176 = B8_57303; ({ const Value t127177[] = {G.AMBER_1806, Value(0.8), Value(0.25)}; invoke(t127176, NM(84), SITE(86018), t127177, uint32_t(3)); }); }), Value(0.5)}; invoke(t127174, NM(259), SITE(86019), t127175, uint32_t(6)); }); });
}
} }
(void)({ const Value t127178 = B8_57303; ({ const Value t127179[] = {add(TX(6569), Value((1.0 + Jmod(num(sd_57306), 9.0)))), Value((num(w_57304) * 0.22)), Value((num(h4_57305) * 0.52)), Value((num(h4_57305) * 0.12)), G.WARM9_1802}; invoke(t127178, NM(60), SITE(86020), t127179, uint32_t(5)); }); });
return undefined;
}
// boat 62045
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57609 = c[0]; Value w_57610 = c[1]; Value h4_57611 = c[2]; Value sd_57612 = c[3]; 
Value q2_57613 = ({ Value t127852 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t127852, double(i32(num(sd_57612)) & i32(3.0))); });
(void)({ const Value t127853 = B8_57609; ({ const Value t127854[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_57613}; invoke(t127853, NM(129), SITE(86281), t127854, uint32_t(2)); }); });
(void)({ const Value t127855 = B8_57609; ({ const Value t127856[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE13_1822, Value(0.12)}; invoke(t127855, NM(92), SITE(86282), t127856, uint32_t(3)); }); });
(void)({ const Value t127857 = B8_57609; ({ const Value t127858[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST_1842, Value(0.11)}; invoke(t127857, NM(92), SITE(86283), t127858, uint32_t(3)); }); });
(void)({ const Value t127859 = B8_57609; ({ const Value t127860[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t127859, NM(129), SITE(86284), t127860, uint32_t(3)); }); });
return undefined;
}
// half5 62551
double f9227(Value z_57859, Value d_57857) { 
return std::sqrt(Jmax(0.0, ({ double t128411 = ({ Value t128410 = get(d_57857, NM(96), SITE(86682)); (num(t128410) * num(get(d_57857, NM(96), SITE(86683)))); }); (t128411 - Jpow((num(z_57859) - num(get(d_57857, NM(1567), SITE(86684)))), 2.0)); })));
}
// b 64178
Value w9277(const Call& c) { (void)c;   const Value q2_57971 = c.fn->held_()[0];  Value z_57989 = c[0]; 
return Value((num(({ Value t128641 = get(q2_57971, NM(1036), SITE(86866)); add(t128641, Value(f9275(z_57989, q2_57971))); })) - 14.0));
}
// function 66085
Value w9385(const Call& c) { (void)c;   const double R3_58561 = num(c.fn->held_()[0]);  Value u_58565 = c[0]; 
return listed({listed({Value((num(u_58565) * R3_58561)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// E2 67696
Value f9575(Value q2_59493, Value pt_59366, Value o_59482, double R3_59483) { 
return Value(function(w9576, "", 2, {pt_59366, q2_59493, o_59482, Value(R3_59483)}, 2));
}
// add9 67842
Value f9610(Value p_59690, Value q2_59691, double k2_59692) { 
return listed({({ Value t132576 = element(p_59690, 0.0); add(t132576, Value((num(element(q2_59691, 0.0)) * k2_59692))); }), ({ Value t132577 = element(p_59690, 1.0); add(t132577, Value((num(element(q2_59691, 1.0)) * k2_59692))); }), ({ Value t132578 = element(p_59690, 2.0); add(t132578, Value((num(element(q2_59691, 2.0)) * k2_59692))); })});
}
// cross2 68552
Value w9771(const Call& c) { (void)c;     Value a0_60474 = c[0]; Value a1_60475 = c[1]; Value b0_60476 = c[2]; Value b1_60477 = c[3]; 
return Value((Jmin(num(a1_60475), num(b1_60477)) - Jmax(num(a0_60474), num(b0_60476))));
}
// curled 68710
Value w9772(const Call& c) { Globals& G = *now_; (void)c;     Value r_60478 = c[0]; 
if ((((less(lengthOf(get(r_60478, NM(702), SITE(90023)), SITE(90024)), Value(8.0), 0) || ({ Value t133590 = get(r_60478, NM(103), SITE(90025)); less(t133590, Value((0.95 * num(get(r_60478, NM(32), SITE(90026))))), 1); })) || ({ Value t133591 = get(r_60478, NM(103), SITE(90027)); less(t133591, Value((0.22 * num(get(r_60478, NM(32), SITE(90028))))), 0); })) || ({ Value t133592 = get(r_60478, NM(38), SITE(90029)); less(t133592, Value((0.5 * num(get(r_60478, NM(565), SITE(90030))))), 1); }))) {
return Value(false);
}
Value p_60479 = ({ const Value t133593[] = {get(r_60478, NM(702), SITE(90031))}; call(G.ccw_2096, undefined, t133593, uint32_t(1)); }); Value b_60480 = ({ const Value t133594[] = {p_60479, ({ Value t133595 = get(r_60478, NM(728), SITE(90032)); add(t133595, Value((0.03 * num(get(r_60478, NM(103), SITE(90033)))))); })}; call(G.span5_2083, undefined, t133594, uint32_t(2)); });
if ((!truthy(b_60480) || ({ double t133597 = ({ Value t133596 = element(b_60480, 1.0); (num(t133596) - num(element(b_60480, 0.0))); }); (t133597 < (0.93 * num(get(r_60478, NM(32), SITE(90034))))); }))) {
return Value(false);
}
double n3_60481 = 0.0;
{ double i_60482 = 0.0;
for (; ({ double t133599 = i_60482; less(Value(t133599), lengthOf(p_60479, SITE(90035)), 0); }); (i_60482 = (i_60482 + 1.0))) {
{
Value a2_60483 = element(p_60479, i_60482); Value c2_60484 = element(p_60479, ({ double t133600 = (i_60482 + 1.0); Jmod(t133600, num(lengthOf(p_60479, SITE(90036)))); })); Value e_60485 = element(p_60479, ({ double t133601 = (i_60482 + 2.0); Jmod(t133601, num(lengthOf(p_60479, SITE(90037)))); })); Value u_60486 = listed({Value(({ Value t133602 = element(c2_60484, 0.0); (num(t133602) - num(element(a2_60483, 0.0))); })), Value(({ Value t133603 = element(c2_60484, 1.0); (num(t133603) - num(element(a2_60483, 1.0))); }))}); Value v_60487 = listed({Value(({ Value t133604 = element(e_60485, 0.0); (num(t133604) - num(element(c2_60484, 0.0))); })), Value(({ Value t133605 = element(e_60485, 1.0); (num(t133605) - num(element(c2_60484, 1.0))); }))});
if ((({ double t133615 = ({ double t133608 = ({ Value t133606 = element(u_60486, 0.0); (num(t133606) * num(element(v_60487, 1.0))); }); (t133608 - ({ Value t133607 = element(u_60486, 1.0); (num(t133607) * num(element(v_60487, 0.0))); })); }); (t133615 / ({ const double t133614 = ({ Value t133613 = ({ const Value t133609 = global(NM(39), SITE(90038)); ({ Arr* t133610 = array(1); spread(t133610, u_60486); const Value t133610r = invoke(t133609, NM(1596), SITE(90039), t133610->a, uint32_t(t133610->n)); keep(t133610); t133610r; }); }); (num(t133613) * num(({ const Value t133611 = global(NM(39), SITE(90040)); ({ Arr* t133612 = array(1); spread(t133612, v_60487); const Value t133612r = invoke(t133611, NM(1596), SITE(90041), t133612->a, uint32_t(t133612->n)); keep(t133612); t133612r; }); }))); }); truthy(t133614) ? t133614 : 1.0; })); }) < (-0.08))) {
(n3_60481 = (n3_60481 + 1.0));
}
}
} }
return Value((n3_60481 > 1.0));
}
// flow 70028
Value w9833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_60640 = c[0]; Value rate_60641 = c[1]; Value dt_60642 = c[2]; 
Value a2_60643 = get(self, NM(2531), SITE(90266));
(void)({ const Value t133890 = a2_60643; const Value t133891 = n3_60640; const Value t133892 = element(t133890, t133891); const Value t133893 = add(t133892, Value((num(rate_60641) * num(dt_60642)))); put(t133890, t133891, t133893); t133893; });
double k_60644 = double(i32(num(element(a2_60643, n3_60640))) | i32(0.0));
(void)({ const Value t133894 = a2_60643; const Value t133895 = n3_60640; const Value t133896 = element(t133894, t133895); const double t133897 = (num(t133896) - k_60644); put(t133894, t133895, Value(t133897)); t133897; });
return Value(Jmin(k_60644, 6.0));
}
// spark 70035
Value w9834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60645 = c[0]; Value y_60646 = c[1]; Value vx_60647 = c[2]; Value vy_60648 = c[3]; Value life_60649 = c[4]; 
Value s2_60650 = get(self, NM(965), SITE(90267)); double i_60651 = (num(get(self, NM(2845), SITE(90268))) * 6.0);
(void)({ const double t133899 = ({ Value t133898 = add(get(self, NM(2845), SITE(90269)), Value(1.0)); Jmod(num(t133898), G.NK_2142); }); set(self, NM(2845), Value(t133899), SITE(90270)); t133899; });
(void)({ const Value t133900 = x_60645; put(s2_60650, Value(i_60651), t133900); t133900; });
(void)({ const Value t133901 = y_60646; put(s2_60650, Value((i_60651 + 1.0)), t133901); t133901; });
(void)({ const Value t133902 = vx_60647; put(s2_60650, Value((i_60651 + 2.0)), t133902); t133902; });
(void)({ const Value t133903 = vy_60648; put(s2_60650, Value((i_60651 + 3.0)), t133903); t133903; });
(void)({ const Value t133904 = life_60649; put(s2_60650, Value((i_60651 + 4.0)), t133904); t133904; });
(void)({ const Value t133905 = life_60649; put(s2_60650, Value((i_60651 + 5.0)), t133905); t133905; });
return undefined;
}
// W6 70959
Value f9907(Value e_61036, Value a2_61030, Value b_61031, Value step3_60903) { 
return listed({({ double t134871 = Jmod(num(get(a2_61030, NM(283), SITE(91016))), 4000.0); add(Value(t134871), (equal(e_61036, b_61031) ? step3_60903 : Value(0.0))); }), Value((equal(e_61036, b_61031) ? (0.5 * num(get(b_61031, NM(744), SITE(91017)))) : (0.5 * num(get(a2_61030, NM(744), SITE(91018))))))});
}
// o 71194
Value w9957(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_61250 = c.fn->held_()[0];  Value p_61257 = c[0]; 
return Value((num(side7_61250) * num(({ Value t135383 = (less(side7_61250, Value(0.0), 0) ? get(p_61257, NM(1482), SITE(91421)) : get(p_61257, NM(1484), SITE(91422))); add(t135383, ({ const Value t135378[] = {({ const Value t135380 = p_61257; Value t135379 = get(t135380, NM(659), SITE(91423)); if (!truthy(t135379)) { t135379 = ({ const Value t135381 = get(self, NM(32), SITE(91425)); ({ const Value t135382[] = {get(p_61257, NM(283), SITE(91426))}; invoke(t135381, NM(305), SITE(91427), t135382, uint32_t(1)); }); }); set(t135380, NM(659), t135379, SITE(91424)); } t135379; }), side7_61250}; call(G.railOff_820, undefined, t135378, uint32_t(2)); })); }))));
}
// function 71304
Value w9978(const Call& c) { (void)c;   const double X_61416 = num(c.fn->held_()[0]);  Value q2_61417 = c[0]; 
return Value((less(Value(X_61416), get(q2_61417, NM(283), SITE(91687)), 1) && less(Value(X_61416), get(q2_61417, NM(85), SITE(91688)), 0)));
}
// function 71377
Value w9988(const Call& c) { (void)c;     Value p_61470 = c[0]; Value q2_61471 = c[1]; 
return Value(({ Value t135730 = element(p_61470, 0.0); (num(t135730) - num(element(q2_61471, 0.0))); }));
}
// land 71597
Value w10018(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_61649 = c.fn->held_()[0]; const Value sg_61652 = c.fn->held_()[1];  Value X_61668 = c[0]; Value o_61669 = c[1]; 
Value p_61670 = ({ const Value t136178 = self; ({ const Value t136179[] = {X_61668, out7_61649}; invoke(t136178, NM(368), SITE(92387), t136179, uint32_t(2)); }); });
return (({ double t136185 = (num(o_61669) * num(sg_61652)); less(Value(t136185), add((less(sg_61652, Value(0.0), 0) ? get(p_61670, NM(1482), SITE(92391)) : get(p_61670, NM(1601), SITE(92392))), Value(1.0)), 0); }) ? get(p_61670, NM(349), SITE(92388)) : ({ const Value t136180 = self; ({ const Value t136181[] = {({ Obj* t136182 = object(2); copyInto(t136182, p_61670); t136182->put(NM(283), X_61668); Value{t136182}; }), sg_61652, Value(std::fabs(num(o_61669))), ({ const Value t136183 = self; ({ const Value t136184[] = {p_61670, o_61669}; invoke(t136183, NM(2775), SITE(92389), t136184, uint32_t(2)); }); })}; invoke(t136180, NM(736), SITE(92390), t136181, uint32_t(4)); }); }));
}
// mixc7 71835
Value w10056(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61933 = c[0]; Value b_61934 = c[1]; Value t_61935 = c[2]; 
return listed({({ const Value t136624[] = {element(a2_61933, 0.0), element(b_61934, 0.0), t_61935}; call(G.mix_25, undefined, t136624, uint32_t(3)); }), ({ const Value t136625[] = {element(a2_61933, 1.0), element(b_61934, 1.0), t_61935}; call(G.mix_25, undefined, t136625, uint32_t(3)); }), ({ const Value t136626[] = {element(a2_61933, 2.0), element(b_61934, 2.0), t_61935}; call(G.mix_25, undefined, t136626, uint32_t(3)); })});
}
// H5 73840
Value f10232(double u_63183, Value K_63171, Value i_63172, double d_63174) { 
return add(add(({ const Value t139804 = get(K_63171, NM(287), SITE(94919)); ({ const Value t139805[] = {f10231(u_63183, i_63172, d_63174), Value(f10230(u_63183))}; invoke(t139804, NM(6), SITE(94920), t139805, uint32_t(2)); }); }), Value(1.2)), Value((2.6 * Jmax(0.0, std::sin((u_63183 * 21.0))))));
}
// function 74020
Value w10262(const Call& c) { Globals& G = *now_; (void)c;     Value P14_63321 = c[0]; Value p_63322 = c[1]; Value T4_63323 = c[2]; 
if (less(({ const Value t140009 = T4_63323; ({ const Value t140010[] = {Value(1.0)}; invoke(t140009, NM(313), SITE(95029), t140010, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t140011[] = {P14_63321, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_63322, NM(103), SITE(95030)))))), Value(double(i32(num(({ Value t140012 = get(p_63322, NM(302), SITE(95031)); add(t140012, get(T4_63323, NM(362), SITE(95032))); }))) & i32(15.0)))}; call(G.palm2_2257, undefined, t140011, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_63322, NM(302), SITE(95033)))) & i32(1.0)))) {
(void)({ const Value t140013[] = {P14_63321, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_63322, NM(103), SITE(95034)))))), get(p_63322, NM(302), SITE(95035))}; call(G.cypress_2256, undefined, t140013, uint32_t(5)); });
} else {
{
double h4_63324 = (2.2 + (0.8 * num(get(p_63322, NM(103), SITE(95036))))); double w_63325 = (1.5 + (0.5 * num(get(p_63322, NM(103), SITE(95037)))));
(void)({ const Value t140014 = P14_63321; ({ const Value t140015[] = {Value(0.0), Value((-0.1)), Value(h4_63324), TX(236), get(p_63322, NM(302), SITE(95038))}; invoke(t140014, NM(387), SITE(95039), t140015, uint32_t(5)); }); });
bool day17_63326 = (less(get(get(P14_63321, NM(965), SITE(95040)), NM(404), SITE(95041)), Value(0.6), 0) && less(get(get(P14_63321, NM(965), SITE(95042)), NM(445), SITE(95043)), Value(0.3), 0));
if (day17_63326) {
{ double e_63327 = 0.0;
for (; (e_63327 < 11.0); (e_63327 = (e_63327 + 1.0))) {
{
Value u_63328 = ({ const Value t140017[] = {Value(e_63327), get(p_63322, NM(302), SITE(95044)), get(T4_63323, NM(362), SITE(95045))}; call(G.hash_28, undefined, t140017, uint32_t(3)); }); Value v_63329 = ({ const Value t140018[] = {Value(e_63327), get(p_63322, NM(302), SITE(95046)), add(get(T4_63323, NM(362), SITE(95047)), Value(1.0))}; call(G.hash_28, undefined, t140018, uint32_t(3)); }); double t_63330 = (num(u_63328) * G.TAU8_338);
(void)({ const Value t140019 = P14_63321; ({ const Value t140020[] = {Value((((std::cos(t_63330) * w_63325) * 0.55) * std::sqrt(num(v_63329)))), Value(((h4_63324 * 0.56) + (((std::sin(t_63330) * h4_63324) * 0.3) * std::sqrt(num(v_63329))))), Value((0.17 + (0.07 * num(u_63328)))), ({ Value t140021 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t140021, double(i32(num(get(T4_63323, NM(362), SITE(95048)))) & i32(1.0))); }), Value(false)}; invoke(t140019, NM(130), SITE(95049), t140020, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// howl 76738
Value w10512(const Call& c) { (void)c;     Value K_64524 = c[0]; Value q2_64525 = c[1]; Value T4_64526 = c[2]; 
{ double j_64527 = 0.0;
for (; ({ double t143078 = j_64527; (t143078 < (1.0 + double(i32((num(({ const Value t143076 = T4_64526; ({ const Value t143077[] = {Value(1.0)}; invoke(t143076, NM(313), SITE(96955), t143077, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_64527 = (j_64527 + 1.0))) {
{
Value X_64528 = ({ Value t143079 = get(q2_64525, NM(283), SITE(96956)); add(t143079, Value((j_64527 * 5.0))); });
(void)({ const Value t143080 = K_64524; ({ const Value t143081[] = {TX(6945), X_64528, get(q2_64525, NM(298), SITE(96957)), made(SHAPE(1462), {Value((truthy(double(i32(j_64527) & i32(1.0))) ? (-1.0) : 1.0)), TX(6946)})}; invoke(t143080, NM(923), SITE(96958), t143081, uint32_t(4)); }); });
}
} }
return undefined;
}
// utah 77332
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64929 = c[0]; 
Value l_64930 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_64931 = 0.0;
for (; (e_64931 <= 16.0); (e_64931 = (e_64931 + 1.0))) {
{
double a2_64932 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_64931 / 16.0)))); double r_64933 = (0.8 + (0.3 * num(({ const Value t143963[] = {s2_64929, Value(e_64931)}; call(G.hash_28, undefined, t143963, uint32_t(2)); }))));
(void)({ const Value t143964 = l_64930; ({ const Value t143965[] = {listed({Value(((std::cos(a2_64932) * 0.42) * r_64933)), Value((0.52 + ((std::sin(a2_64932) * 0.48) * r_64933)))})}; invoke(t143964, NM(5), SITE(97495), t143965, uint32_t(1)); }); });
}
} }
(void)({ const Value t143966 = l_64930; ({ const Value t143967[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t143966, NM(5), SITE(97496), t143967, uint32_t(2)); }); });
return l_64930;
}
// lightLine 77660
Value w10603(const Call& c) { Globals& G = *now_; (void)c;     Value K_64972 = c[0]; Value P14_64973 = c[1]; Value l_64974 = c[2]; Value q2_64975 = c[3]; Value t144046 = c[4]; if (t144046.undef()) t144046 = Value(1.6); Value w_64976 = t144046; 
if (equal(Value(kindOf(q2_64975)), TX(1608))) {
return ({ ({ const bool t144048 = less(get(get(K_64972, NM(97), SITE(97517)), NM(79), SITE(97518)), Value(0.02), 0); t144048 ? Value(t144048) : ({ const Value t144047[] = {K_64972, P14_64973, Value(function(w10604, "", 2, {l_64974, q2_64975, w_64976}, 2))}; call(G.alive_1389, undefined, t144047, uint32_t(3)); }); }); undefined; });
}
Value d_64977 = get(get(K_64972, NM(97), SITE(97519)), NM(79), SITE(97520));
if (less(d_64977, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t144049 = P14_64973; ({ const Value t144050[] = {l_64974, ({ const Value t144051 = K_64972; ({ const Value t144052[] = {q2_64975, Value((0.24 * num(d_64977)))}; invoke(t144051, NM(359), SITE(97521), t144052, uint32_t(2)); }); }), Value((num(w_64976) * 3.0))}; invoke(t144049, NM(372), SITE(97522), t144050, uint32_t(3)); }); });
(void)({ const Value t144053 = P14_64973; ({ const Value t144054[] = {l_64974, ({ const Value t144055 = K_64972; ({ const Value t144056[] = {({ const Value t144057 = K_64972; ({ const Value t144058[] = {q2_64975, G.WHITE2_339, Value(0.3)}; invoke(t144057, NM(360), SITE(97523), t144058, uint32_t(3)); }); }), Value((0.92 * num(d_64977)))}; invoke(t144055, NM(359), SITE(97524), t144056, uint32_t(2)); }); }), w_64976}; invoke(t144053, NM(372), SITE(97525), t144054, uint32_t(3)); }); });
return undefined;
}
// regions6 78843
Value w10675(const Call& c) { Globals& G = *now_; (void)c;     Value R3_65169 = c[0]; Value plain11_65170 = c[1]; 
const Value t144340 = R3_65169; needObject(t144340); Value basin2_65171 = get(t144340, NM(2926), SITE(97728)); Value mojave_65172 = get(t144340, NM(2927), SITE(97729)); Value town2_65173 = get(t144340, NM(290), SITE(97730)); Value interstate_65174 = get(t144340, NM(2922), SITE(97731)); Value strip4_65175 = get(t144340, NM(1183), SITE(97732)); Value suburb_65176 = get(t144340, NM(1524), SITE(97733));
return made(SHAPE(1664), {({ Obj* t144341 = object(27); copyInto(t144341, interstate_65174); t144341->put(NM(18), TX(7191)); t144341->put(NM(537), Value(640.0)); t144341->put(NM(24), Value(9000.0)); t144341->put(NM(590), Value(30.0)); t144341->put(NM(512), listed({Value(700.0), Value(1100.0)})); t144341->put(NM(591), Value(3.0)); t144341->put(NM(412), Value(4.0)); t144341->put(NM(1046), Value(false)); t144341->put(NM(556), Value(12.0)); t144341->put(NM(1656), Value(3600.0)); t144341->put(NM(1725), get(G.SHAPE3_2430, NM(504), SITE(97734))); t144341->put(NM(479), listed({Value(170.0), Value(142.0), Value(106.0)})); t144341->put(NM(1355), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t144341->put(NM(1394), Value(0.16)); t144341->put(NM(868), Value(0.3)); t144341->put(NM(1329), Value(0.0)); t144341->put(NM(346), listed({listed({TX(7006), Value(0.5), Value(1.0), Value(0.12)})})); t144341->put(NM(425), Value(900.0)); t144341->put(NM(571), Value(1500.0)); t144341->put(NM(688), TX(313)); t144341->put(NM(564), listed({listed({TX(211), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t144341->put(NM(869), Value(function(w10676, "species", 1, {}, 2))); t144341->put(NM(570), listed({listed({TX(7192), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7060), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7193), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6564), Value(1700.0), Value(2700.0)}), listed({TX(7194), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7192), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7059), Value(80.0), Value(110.0), Value(1.0)})})); t144341->put(NM(605), listed({listed({TX(6323), Value(3.0)}), listed({TX(6324), Value(1.6)}), listed({TX(6742), Value(1.0)}), listed({TX(6003), Value(1.0)})})); t144341->put(NM(1148), listed({listed({TX(1689), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1676), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2503}), listed({TX(6968), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1691), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(978), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7195), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7196), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7197), Value(1.0), Value(0.0), Value(0.0)})})); t144341->put(NM(1411), listed({listed({TX(7129), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2500})})); Value{t144341}; }), ({ Obj* t144342 = object(14); copyInto(t144342, strip4_65175); t144342->put(NM(18), TX(7198)); t144342->put(NM(561), TX(15)); t144342->put(NM(2946), Value(true)); t144342->put(NM(678), Value(false)); t144342->put(NM(2021), Value(false)); t144342->put(NM(537), Value(610.0)); t144342->put(NM(552), Value(0.9)); t144342->put(NM(572), listed({Value(350.0), Value(600.0)})); t144342->put(NM(14), Value(1.7)); t144342->put(NM(1656), Value(480.0)); t144342->put(NM(570), listed({listed({TX(7199), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(301), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7200), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7201), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7199), Value(63.0), Value(68.0), Value(1.0)})})); t144342->put(NM(1148), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7047), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6011), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7049), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7050), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7051), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7052), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1691), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6968), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(635), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6730), Value(1.4), Value(0.0), Value(0.0)})})); t144342->put(NM(1411), listed({listed({TX(7054), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7053), Value(1.0), Value(0.0), Value(0.0)})})); Value{t144342}; }), ({ Obj* t144343 = object(52); copyInto(t144343, basin2_65171); t144343->put(NM(18), TX(7202)); t144343->put(NM(98), Value(0.2)); t144343->put(NM(594), Value(false)); t144343->put(NM(537), Value(G.RIM2_2489)); t144343->put(NM(24), Value(5200.0)); t144343->put(NM(590), Value(9.0)); t144343->put(NM(512), listed({Value(420.0), Value(640.0)})); t144343->put(NM(591), Value(2.0)); t144343->put(NM(412), Value(4.4)); t144343->put(NM(530), Value(60.0)); t144343->put(NM(531), Value(30.0)); t144343->put(NM(313), listed({Value(320.0), Value(1900.0)})); t144343->put(NM(552), Value(0.34)); t144343->put(NM(556), Value(16.0)); t144343->put(NM(398), Value(4.4)); t144343->put(NM(463), Value((-0.1))); t144343->put(NM(1443), Value(0.0)); t144343->put(NM(1652), TX(2049)); t144343->put(NM(1725), get(G.SHAPE4_2497, NM(353), SITE(97735))); t144343->put(NM(584), Value(72.0)); t144343->put(NM(857), TX(1610)); t144343->put(NM(577), Value(false)); t144343->put(NM(1387), Value(false)); t144343->put(NM(1403), Value(true)); t144343->put(NM(1046), Value(false)); t144343->put(NM(451), Value(false)); t144343->put(NM(538), Value(1500.0)); t144343->put(NM(536), made(SHAPE(961), {Value(600.0)})); t144343->put(NM(1402), Value(3600.0)); t144343->put(NM(578), Value(true)); t144343->put(NM(152), Value(0.0)); t144343->put(NM(1318), listed({Value(128.0), Value(118.0), Value(92.0)})); t144343->put(NM(479), listed({Value(156.0), Value(142.0), Value(108.0)})); t144343->put(NM(1355), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t144343->put(NM(1389), Value(0.0)); t144343->put(NM(452), listed({Value(206.0), Value(190.0), Value(160.0)})); t144343->put(NM(287), listed({Value(0.004), Value(60.0)})); t144343->put(NM(346), listed({listed({TX(1711), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7007), Value(0.3), Value(0.6), Value(0.05)})})); t144343->put(NM(868), Value(1.15)); t144343->put(NM(1394), Value(0.0)); t144343->put(NM(1329), Value(0.0)); t144343->put(NM(1386), listed({Value(170.0), Value(160.0), Value(108.0)})); t144343->put(NM(564), Value(array())); t144343->put(NM(869), Value(function(w10677, "species", 3, {}, 2))); t144343->put(NM(605), ({ const Value t144344 = listed({listed({TX(7039), Value(0.0)}), listed({TX(6742), Value(2.0)}), listed({TX(7021), Value(1.6)}), listed({TX(6003), Value(2.0)}), listed({TX(6324), Value(0.6)}), listed({TX(6002), Value(1.4)})}); ({ const Value t144345[] = {Value(1.0)}; invoke(t144344, NM(358), SITE(97736), t144345, uint32_t(1)); }); })); t144343->put(NM(570), listed({listed({TX(7203), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7204), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7203), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7205), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7203), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7206), Value(42.0), Value(43.0), Value(1.0)})})); t144343->put(NM(572), listed({Value(900.0), Value(1500.0)})); t144343->put(NM(425), Value(1100.0)); t144343->put(NM(571), Value(1300.0)); t144343->put(NM(1148), listed({listed({TX(7093), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2500}), listed({TX(7094), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7039), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2503}), listed({TX(635), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2503}), listed({TX(7157), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2503}), listed({TX(6730), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2500}), listed({TX(1691), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7000), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night3_2501}), listed({TX(7197), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2503}), listed({TX(7022), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2503})})); t144343->put(NM(1411), listed({listed({TX(7049), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2503})})); Value{t144343}; }), ({ Obj* t144346 = object(49); copyInto(t144346, mojave_65172); t144346->put(NM(18), TX(7207)); t144346->put(NM(98), Value(1.5)); t144346->put(NM(537), Value((G.RIVER_2490 + 5.4))); t144346->put(NM(24), Value(2400.0)); t144346->put(NM(590), Value(0.8)); t144346->put(NM(512), listed({Value(320.0), Value(460.0)})); t144346->put(NM(591), Value(1.6)); t144346->put(NM(412), Value(6.0)); t144346->put(NM(530), Value(50.0)); t144346->put(NM(531), Value(26.0)); t144346->put(NM(313), listed({Value(240.0), Value(1500.0)})); t144346->put(NM(552), Value(0.22)); t144346->put(NM(556), Value(20.0)); t144346->put(NM(398), Value(3.0)); t144346->put(NM(538), Value((G.RIVER_2490 + 4.5))); t144346->put(NM(463), Value((-0.5))); t144346->put(NM(536), made(SHAPE(961), {Value(G.RIVER_2490)})); t144346->put(NM(453), G.BANK4_2498); t144346->put(NM(1652), TX(2013)); t144346->put(NM(1725), get(G.SHAPE4_2497, NM(536), SITE(97737))); t144346->put(NM(584), Value(72.0)); t144346->put(NM(857), TX(1610)); t144346->put(NM(577), Value(false)); t144346->put(NM(1046), Value(false)); t144346->put(NM(451), Value(false)); t144346->put(NM(578), Value(true)); t144346->put(NM(564), Value(array())); t144346->put(NM(327), listed({Value(50.0), Value(220.0)})); t144346->put(NM(1443), Value(0.0)); t144346->put(NM(1318), listed({Value(160.0), Value(100.0), Value(78.0)})); t144346->put(NM(1403), Value(true)); t144346->put(NM(425), Value(1000.0)); t144346->put(NM(571), Value(1500.0)); t144346->put(NM(479), listed({Value(178.0), Value(128.0), Value(98.0)})); t144346->put(NM(1355), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t144346->put(NM(1389), Value(0.0)); t144346->put(NM(452), listed({Value(164.0), Value(96.0), Value(74.0)})); t144346->put(NM(287), listed({Value(0.01), Value(60.0)})); t144346->put(NM(346), listed({listed({TX(7006), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7008), Value(0.3), Value(0.7), Value(0.08)})})); t144346->put(NM(868), Value(0.5)); t144346->put(NM(1394), Value(0.0)); t144346->put(NM(1329), Value(0.1)); t144346->put(NM(1386), listed({Value(170.0), Value(150.0), Value(96.0)})); t144346->put(NM(869), Value(function(w10678, "species", 1, {}, 2))); t144346->put(NM(605), listed({listed({TX(6742), Value(2.0)}), listed({TX(7021), Value(1.4)}), listed({TX(6002), Value(2.0)}), listed({TX(6003), Value(1.0)})})); t144346->put(NM(570), listed({listed({TX(7208), Value(110.0), Value(130.0)}), listed({TX(7209), Value(43.0), Value(44.0)}), listed({TX(7208), Value(110.0), Value(130.0)}), listed({TX(7209), Value(43.0), Value(44.0)})})); t144346->put(NM(1148), listed({listed({TX(7210), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2500}), listed({TX(7019), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2500}), listed({TX(7038), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2503}), listed({TX(7080), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2500}), listed({TX(7033), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(635), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2503}), listed({TX(7018), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2502}), listed({TX(7000), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night3_2501}), listed({TX(1691), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(788), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2504})})); t144346->put(NM(1411), listed({listed({TX(7039), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2503})})); Value{t144346}; })});
}
// function 79728
Value w10752(const Call& c) { (void)c;   const double a2_65658 = num(c.fn->held_()[0]);  Value b_65659 = c[0]; 
return listed({listed({add(Value(a2_65658), b_65659), Value(0.4)}), listed({add(Value(a2_65658), b_65659), Value(4.0)})});
}
// pivot 80323
Value w10806(const Call& c) { Globals& G = *now_; (void)c;     Value K_66013 = c[0]; Value i_66014 = c[1]; Value T4_66015 = c[2]; 
Value P14_66016 = ({ const Value t146682[] = {K_66013, T4_66015, made(SHAPE(173), {Value((less(({ const Value t146683 = T4_66015; ({ const Value t146684[] = {Value(1.0)}; invoke(t146683, NM(313), SITE(99119), t146684, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146682, uint32_t(3)); }); double n3_66017 = 6.0; double W6_66018 = 26.0; bool wet__66019 = (less(get(get(K_66013, NM(309), SITE(99120)), NM(294), SITE(99121)), Value(4.0), 1) && less(get(({ const Value t146685 = get(K_66013, NM(308), SITE(99122)); ({ const Value t146686[] = {get(i_66014, NM(283), SITE(99123)), Value(12.0)}; invoke(t146685, NM(6), SITE(99124), t146686, uint32_t(2)); }); }), NM(294), SITE(99125)), Value(4.0), 1));
(void)({ const Value t146687 = P14_66016; ({ const Value t146688[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t146689 = K_66013; ({ const Value t146690[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t146689, NM(405), SITE(99126), t146690, uint32_t(2)); }); }), Value(false)}; invoke(t146687, NM(129), SITE(99127), t146688, uint32_t(3)); }); });
if (wet__66019) {
{ double e_66022 = 0.0;
for (; (e_66022 < (n3_66017 * 5.0)); (e_66022 = (e_66022 + 1.0))) {
{
double a2_66023 = ((-76.0) + ((e_66022 * W6_66018) / 5.0)); Value g_66024 = ({ const Value t146692 = get(K_66013, NM(127), SITE(99128)); ({ const Value t146693[] = {Value(0.0), ({ const Value t146694 = P14_66016; ({ const Value t146695[] = {Value(3.6)}; invoke(t146694, NM(367), SITE(99129), t146695, uint32_t(1)); }); }), Value(0.0), ({ const Value t146696 = P14_66016; ({ const Value t146697[] = {Value(0.0)}; invoke(t146696, NM(367), SITE(99130), t146697, uint32_t(1)); }); })}; invoke(t146692, NM(66), SITE(99131), t146693, uint32_t(4)); }); }); Value q2_66025 = ({ const Value t146698 = K_66013; ({ const Value t146699[] = {get(get(K_66013, NM(97), SITE(99132)), NM(287), SITE(99133)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_66013, NM(97), SITE(99134)), NM(389), SITE(99135))))))}; invoke(t146698, NM(360), SITE(99136), t146699, uint32_t(3)); }); }); double al_66026 = (0.16 + (0.05 * std::sin(({ double t146700 = (num(get(K_66013, NM(90), SITE(99137))) * 2.0); (t146700 + e_66022); }))));
(void)({ const Value t146701 = g_66024; ({ const Value t146702[] = {Value(0.0), ({ const Value t146703 = K_66013; ({ const Value t146704[] = {q2_66025, Value((al_66026 * 1.6))}; invoke(t146703, NM(359), SITE(99138), t146704, uint32_t(2)); }); })}; invoke(t146701, NM(68), SITE(99139), t146702, uint32_t(2)); }); });
(void)({ const Value t146705 = g_66024; ({ const Value t146706[] = {Value(1.0), ({ const Value t146707 = K_66013; ({ const Value t146708[] = {q2_66025, Value(0.0)}; invoke(t146707, NM(359), SITE(99140), t146708, uint32_t(2)); }); })}; invoke(t146705, NM(68), SITE(99141), t146706, uint32_t(2)); }); });
(void)({ const Value t146709 = P14_66016; ({ const Value t146710[] = {listed({listed({Value(a2_66023), Value(3.5)}), listed({Value((a2_66023 - 3.0)), Value(0.0)}), listed({Value((a2_66023 + 3.0)), Value(0.0)})})}; invoke(t146709, NM(371), SITE(99142), t146710, uint32_t(1)); }); });
(void)({ const Value t146711 = g_66024; set(get(K_66013, NM(127), SITE(99143)), NM(49), t146711, SITE(99144)); t146711; });
(void)({ const Value t146712 = get(K_66013, NM(127), SITE(99145)); invoke(t146712, NM(74), SITE(99146), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_66020 = Value(array()); Value low9_66021 = Value(array());
{ double e_66027 = 0.0;
for (; (e_66027 < n3_66017); (e_66027 = (e_66027 + 1.0))) {
{
double a2_66028 = ((-78.0) + (e_66027 * W6_66018)); Value l_66029 = Value(array());
{ double q2_66030 = 0.0;
for (; (q2_66030 <= 6.0); (q2_66030 = (q2_66030 + 1.0))) {
(void)({ const Value t146715 = l_66029; ({ const Value t146716[] = {listed({Value((a2_66028 + ((q2_66030 * W6_66018) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_66030) / 6.0)))))})}; invoke(t146715, NM(5), SITE(99147), t146716, uint32_t(1)); }); });
} }
(void)({ const Value t146717 = pipe6_66020; ({ const Value t146718[] = {l_66029}; invoke(t146717, NM(5), SITE(99148), t146718, uint32_t(1)); }); });
(void)({ const Value t146719 = low9_66021; ({ Arr* t146720 = array(2); t146720->push(listed({listed({Value(a2_66028), Value(3.6)}), listed({Value((a2_66028 + (W6_66018 * 0.3))), Value(3.0)}), listed({Value((a2_66028 + (W6_66018 * 0.7))), Value(3.0)}), listed({Value((a2_66028 + W6_66018)), Value(3.6)})})); spread(t146720, ({ const Value t146721 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t146722[] = {Value(function(w10807, "", 1, {Value(a2_66028), Value(W6_66018)}, 2))}; invoke(t146721, NM(41), SITE(99149), t146722, uint32_t(1)); }); })); const Value t146720r = invoke(t146719, NM(5), SITE(99150), t146720->a, uint32_t(t146720->n)); keep(t146720); t146720r; }); });
}
} }
(void)({ const Value t146723 = P14_66016; ({ const Value t146724[] = {low9_66021, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t146723, NM(372), SITE(99151), t146724, uint32_t(3)); }); });
(void)({ const Value t146725 = P14_66016; ({ const Value t146726[] = {pipe6_66020, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_66016, NM(361), SITE(99152))))))}; invoke(t146725, NM(372), SITE(99153), t146726, uint32_t(3)); }); });
{ double e_66032 = 0.0;
for (; (e_66032 <= n3_66017); (e_66032 = (e_66032 + 1.0))) {
{
double a2_66033 = ((-78.0) + (e_66032 * W6_66018));
(void)({ const Value t146728 = P14_66016; ({ const Value t146729[] = {listed({listed({listed({Value((a2_66033 - 1.9)), Value(0.7)}), listed({Value(a2_66033), Value(3.7)}), listed({Value((a2_66033 + 1.9)), Value(0.7)}), listed({Value((a2_66033 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t146728, NM(372), SITE(99154), t146729, uint32_t(3)); }); });
for (Walk t146730(listed({Value((-1.9)), Value(1.9)})); t146730.next();) { Value d_66034 = t146730.now();
(void)({ const Value t146731 = P14_66016; ({ const Value t146732[] = {add(Value(a2_66033), d_66034), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t146731, NM(130), SITE(99155), t146732, uint32_t(4)); }); });
}
(void)({ const Value t146733 = P14_66016; ({ const Value t146734[] = {Value(a2_66033), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_66032 == n3_66017) ? 0.9 : 0.0))}; invoke(t146733, NM(383), SITE(99156), t146734, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 80910
Value w10882(const Call& c) { (void)c;     Value a2_66427 = c[0]; 
return listed({listed({a2_66427, Value(1.02)}), listed({a2_66427, Value(1.36)})});
}
// c0 82014
Value f10996(Value P14_67100, Value q2_67102) { Globals& G = *now_; 
Value l_67107 = ({ const Value t149424[] = {Value(12.0), Value(function(w10997, "", 1, {}, 2))}; call(G.ring_2562, undefined, t149424, uint32_t(2)); });
(void)({ const Value t149425 = P14_67100; ({ const Value t149426[] = {listed({l_67107}), q2_67102, Value(Jmax(1.4, (1.2 * num(get(P14_67100, NM(361), SITE(100868))))))}; invoke(t149425, NM(372), SITE(100869), t149426, uint32_t(3)); }); });
return undefined;
}
// maize 83177
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67581 = c[0]; 
Value L2_67582 = Value(array());
{ double i_67583 = 0.0;
for (; (i_67583 < 6.0); (i_67583 = (i_67583 + 1.0))) {
{
double x_67584 = ({ double t150398 = ((i_67583 - 2.5) * 0.22); (t150398 + (0.06 * num(({ const Value t150397[] = {s2_67581, Value(i_67583)}; call(G.hash_28, undefined, t150397, uint32_t(2)); })))); }); double t_67585 = (0.82 + (0.18 * num(({ const Value t150399[] = {s2_67581, Value(i_67583), Value(2.0)}; call(G.hash_28, undefined, t150399, uint32_t(3)); }))));
(void)({ const Value t150400 = L2_67582; ({ const Value t150401[] = {({ const Value t150402[] = {Value(x_67584), Value(0.0), Value(x_67584), Value(t_67585), Value(0.014), Value(0.008)}; call(G.stick3_2588, undefined, t150402, uint32_t(6)); })}; invoke(t150400, NM(5), SITE(101393), t150401, uint32_t(1)); }); });
{ double e_67586 = 0.0;
for (; (e_67586 < 4.0); (e_67586 = (e_67586 + 1.0))) {
{
double y_67587 = (0.2 + (e_67586 * 0.17)); double d_67588 = (truthy(double(i32(({ double t150404 = e_67586; (t150404 + i_67583); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t150405 = L2_67582; ({ const Value t150406[] = {listed({listed({Value(x_67584), Value(y_67587)}), listed({Value((x_67584 + (d_67588 * 0.09))), Value((y_67587 + 0.12))}), listed({Value((x_67584 + (d_67588 * 0.19))), Value((y_67587 + 0.05))}), listed({Value((x_67584 + (d_67588 * 0.09))), Value((y_67587 + 0.07))})})}; invoke(t150405, NM(5), SITE(101394), t150406, uint32_t(1)); }); });
}
} }
(void)({ const Value t150407 = L2_67582; ({ const Value t150408[] = {listed({listed({Value((x_67584 - 0.02)), Value(t_67585)}), listed({Value((x_67584 - 0.04)), Value((t_67585 + 0.06))}), listed({Value(x_67584), Value((t_67585 + 0.1))}), listed({Value((x_67584 + 0.04)), Value((t_67585 + 0.05))})})}; invoke(t150407, NM(5), SITE(101395), t150408, uint32_t(1)); }); });
}
} }
return ({ const Value t150409[] = {({ const Value t150410[] = {L2_67582}; call(G.many3_2587, undefined, t150410, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far4_2591, undefined, t150409, uint32_t(2)); });
}
// function 83625
Value w11163(const Call& c) { (void)c;   const Value q2_67850 = c.fn->held_()[0]; const Value K_67849 = c.fn->held_()[1];  Value X12_67854 = c[0]; 
return (less(get(q2_67850, NM(298), SITE(101550)), Value(52.0), 0) ? ({ const Value t150765 = get(K_67849, NM(308), SITE(101545)); ({ const Value t150766[] = {X12_67854}; invoke(t150765, NM(481), SITE(101546), t150766, uint32_t(1)); }); }) : ({ const Value t150767 = get(K_67849, NM(287), SITE(101547)); ({ const Value t150768[] = {X12_67854, get(q2_67850, NM(298), SITE(101548))}; invoke(t150767, NM(6), SITE(101549), t150768, uint32_t(2)); }); }));
}
// function 83747
Value w11191(const Call& c) { (void)c;   const Value c2_67968 = c.fn->held_()[0];  const Value t151002 = listOf(c[0]); Value x_67977 = element(t151002, 0.0); Value y_67978 = element(t151002, 1.0); Value j_67979 = c[1]; 
return ({ const Value t151003 = c2_67968; const Value t151004 = element(t151003, (truthy(j_67979) ? TX(56) : TX(57))); ({ const Value t151005[] = {x_67977, y_67978}; call(t151004, t151003, t151005, uint32_t(2)); }); });
}
// sandtown 84864
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_68714 = c[0]; Value i_68715 = c[1]; Value T4_68716 = c[2]; 
if (!truthy(({ const Value t153415[] = {K_68714, i_68715, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t153415, uint32_t(4)); }))) {
return undefined;
}
Value sandc_68717 = ({ const Value t153416 = K_68714; ({ const Value t153417[] = {({ const Value t153418 = K_68714; ({ const Value t153419[] = {get(i_68715, NM(298), SITE(103313)), ({ const Value t153420 = get(K_68714, NM(97), SITE(103314)); ({ const Value t153421[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t153420, NM(393), SITE(103315), t153421, uint32_t(1)); }); })}; invoke(t153418, NM(408), SITE(103316), t153419, uint32_t(2)); }); })}; invoke(t153416, NM(359), SITE(103317), t153417, uint32_t(1)); }); });
{ double e_68718 = 0.0;
for (; (e_68718 < 4.0); (e_68718 = (e_68718 + 1.0))) {
{
Value P14_68719 = ({ const Value t153423[] = {K_68714, i_68715, T4_68716, Value(((-30.0) + (e_68718 * 17.0)))}; call(G.at5_2650, undefined, t153423, uint32_t(4)); }); double up6_68720 = Jmod(e_68718, 2.0); double w_68721 = (9.0 + (3.0 * num(({ const Value t153424 = T4_68716; ({ const Value t153425[] = {Value(e_68718)}; invoke(t153424, NM(313), SITE(103318), t153425, uint32_t(1)); }); })))); double h4_68722 = (3.6 + (up6_68720 * 3.2)); Value wall4_68723 = ({ const Value t153426 = T4_68716; ({ const Value t153427[] = {({ Value t153428 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t153428, e_68718); })}; invoke(t153426, NM(366), SITE(103319), t153427, uint32_t(1)); }); });
(void)({ const Value t153429 = P14_68719; ({ const Value t153430[] = {Value(0.0), Value(0.0), Value(w_68721), Value(h4_68722), wall4_68723}; invoke(t153429, NM(259), SITE(103320), t153430, uint32_t(5)); }); });
(void)({ const Value t153431 = P14_68719; ({ const Value t153432[] = {listed({listed({Value((-0.4)), Value(h4_68722)}), listed({Value((w_68721 * 0.24)), Value((h4_68722 + 2.4))}), listed({Value((w_68721 * 0.5)), Value((h4_68722 + 2.2))}), listed({Value((w_68721 * 0.56)), Value((h4_68722 + 1.1))}), listed({Value((w_68721 * 0.7)), Value((h4_68722 + 2.3))}), listed({Value((w_68721 + 0.4)), Value(h4_68722)})}), ({ const Value t153433 = T4_68716; ({ const Value t153434[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t153433, NM(366), SITE(103321), t153434, uint32_t(1)); }); })}; invoke(t153431, NM(129), SITE(103322), t153432, uint32_t(2)); }); });
{ double q2_68725 = 0.0;
for (; (q2_68725 < 3.0); (q2_68725 = (q2_68725 + 1.0))) {
{ double u_68726 = 0.0;
for (; (u_68726 <= up6_68720); (u_68726 = (u_68726 + 1.0))) {
(void)({ const Value t153437 = P14_68719; ({ const Value t153438[] = {Value((w_68721 * (0.12 + (0.3 * q2_68725)))), Value((1.2 + (u_68726 * 3.2))), Value(1.1), Value(1.6), ({ const Value t153439 = T4_68716; ({ const Value t153440[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t153439, NM(366), SITE(103323), t153440, uint32_t(1)); }); })}; invoke(t153437, NM(259), SITE(103324), t153438, uint32_t(5)); }); });
} }
} }
Value l_68724 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_68727 = 0.0;
for (; (q2_68727 <= 10.0); (q2_68727 = (q2_68727 + 1.0))) {
(void)({ const Value t153442 = l_68724; ({ const Value t153443[] = {listed({Value(((-3.0) + ((q2_68727 * (w_68721 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t153448 = ({ double t153446 = (1.2 + (1.3 * num(({ const Value t153444 = T4_68716; ({ const Value t153445[] = {Value((e_68718 + 20.0))}; invoke(t153444, NM(313), SITE(103325), t153445, uint32_t(1)); }); })))); (t153446 * Jpow(std::sin(((q2_68727 / 10.0) * M_PI)), 0.8)); }); (t153448 * (0.7 + (0.5 * std::sin(({ double t153447 = (q2_68727 * 0.9); (t153447 + e_68718); }))))); })))})}; invoke(t153442, NM(5), SITE(103326), t153443, uint32_t(1)); }); });
} }
(void)({ const Value t153449 = l_68724; ({ const Value t153450[] = {listed({Value((w_68721 + 2.0)), Value((-0.2))})}; invoke(t153449, NM(5), SITE(103327), t153450, uint32_t(1)); }); });
(void)({ const Value t153451 = P14_68719; ({ const Value t153452[] = {l_68724, sandc_68717, Value(false)}; invoke(t153451, NM(129), SITE(103328), t153452, uint32_t(3)); }); });
}
} }
return undefined;
}
// green2 84913
Value w11324(const Call& c) { (void)c;     Value K_68761 = c[0]; 
return ({ const Value t153537 = ({ Value t153531; t153531 = ({ const Value t153532 = get(get(K_68761, NM(308), SITE(103382)), NM(287), SITE(103383)); const Value t153533 = get(t153532, NM(2955), SITE(103384)); if (t153533.none()) goto L153530; ({ const Value t153534[] = {Value(Jmod(num(({ Value t153536 = ({ const Value t153535 = get(get(K_68761, NM(308), SITE(103385)), NM(464), SITE(103386)); !t153535.none() ? t153535 : Value(0.0); }); add(t153536, Value((num(get(get(K_68761, NM(310), SITE(103387)), NM(89), SITE(103388))) / 24.0))); })), 365.0))}; call(t153533, t153532, t153534, uint32_t(1)); }); }); L153530: t153531; }); !t153537.none() ? t153537 : Value(0.5); });
}
// cloth 85631
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68953 = c[0]; 
const Value t154054 = S37_68953; needObject(t154054); Value P14_68954 = get(t154054, NM(99), SITE(103708));
(void)({ const Value t154055 = P14_68954; ({ const Value t154056[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_68953, NM(714), SITE(103709)), get(S37_68953, NM(790), SITE(103710))}; invoke(t154055, NM(372), SITE(103711), t154056, uint32_t(3)); }); });
(void)({ const Value t154057 = S37_68953; ({ const Value t154058[] = {Value(function(w11384, "", 0, {S37_68953}, 2))}; invoke(t154057, NM(1012), SITE(103712), t154058, uint32_t(1)); }); });
(void)({ const Value t154059[] = {S37_68953, Value(2.6)}; call(G.seller_2687, undefined, t154059, uint32_t(2)); });
(void)({ const Value t154060[] = {S37_68953, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2688, undefined, t154060, uint32_t(2)); });
(void)({ const Value t154061 = S37_68953; ({ const Value t154062[] = {Value(0.0), Value(2.3)}; invoke(t154061, NM(1665), SITE(103713), t154062, uint32_t(2)); }); });
return undefined;
}
// function 85898
Value w11421(const Call& c) { (void)c;   const Value P14_69077 = c.fn->held_()[0]; const Value mat5_69078 = c.fn->held_()[1]; const Value S37_69076 = c.fn->held_()[2];   
(void)({ const Value t154485 = P14_69077; ({ const Value t154486[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t154487[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_69078, undefined, t154487, uint32_t(1)); })}; invoke(t154485, NM(129), SITE(103966), t154486, uint32_t(2)); }); });
if (truthy(get(S37_69076, NM(492), SITE(103967)))) {
(void)({ const Value t154488 = P14_69077; ({ const Value t154489[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t154490[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_69078, undefined, t154490, uint32_t(1)); }), Value(1.1)}; invoke(t154488, NM(372), SITE(103968), t154489, uint32_t(3)); }); });
}
return undefined;
}
// function 86041
Value w11436(const Call& c) { (void)c;   const Value K_69121 = c.fn->held_()[0]; const Value z_69124 = c.fn->held_()[1];  Value X_69128 = c[0]; 
return ({ const Value t154646 = get(K_69121, NM(287), SITE(104066)); ({ const Value t154647[] = {X_69128, Value((num(z_69124) - 0.8))}; invoke(t154646, NM(6), SITE(104067), t154647, uint32_t(2)); }); });
}
// function 86772
Value w11462(const Call& c) { (void)c;   const double b_69273 = num(c.fn->held_()[0]);  Value e_69274 = c[0]; 
return listed({listed({listed({Value((b_69273 + (num(e_69274) * 4.0))), Value(0.3)}), listed({Value((b_69273 + (num(e_69274) * 4.0))), Value(0.9)})}), listed({listed({Value(b_69273), Value((0.4 + (double(i32(num(e_69274)) & i32(1.0)) * 0.4)))}), listed({Value((b_69273 + 12.0)), Value((0.4 + (double(i32(num(e_69274)) & i32(1.0)) * 0.4)))})})});
}
// viewstalls 88524
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_70320 = c[0]; Value i_70321 = c[1]; Value T4_70322 = c[2]; 
const Value t157930 = T4_70322; needObject(t157930); Value r_70323 = get(t157930, NM(313), SITE(105977)); Value P14_70324 = ({ const Value t157931[] = {K_70320, T4_70322, ({ const Value t157932[] = {T4_70322}; call(G.flip_2745, undefined, t157932, uint32_t(1)); })}; call(G.P02_2742, undefined, t157931, uint32_t(3)); }); Value wood4_70325 = ({ const Value t157933 = T4_70322; ({ const Value t157934[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157933, NM(366), SITE(105978), t157934, uint32_t(1)); }); });
{ double e_70326 = 0.0;
for (; (e_70326 < 4.0); (e_70326 = (e_70326 + 1.0))) {
{
double a2_70327 = ((-20.0) + (e_70326 * 7.0)); Value q2_70328 = ({ const Value t157936 = T4_70322; ({ const Value t157937[] = {({ Value t157939 = G.STRONG_2621; element(t157939, Jmod(num(({ double t157938 = (e_70326 * 2.0); add(Value(t157938), get(i_70321, NM(296), SITE(105979))); })), 9.0)); })}; invoke(t157936, NM(366), SITE(105980), t157937, uint32_t(1)); }); });
(void)({ const Value t157940 = P14_70324; ({ const Value t157941[] = {listed({listed({listed({Value(a2_70327), Value(0.0)}), listed({Value(a2_70327), Value(2.7)})}), listed({listed({Value((a2_70327 + 5.4)), Value(0.0)}), listed({Value((a2_70327 + 5.4)), Value(2.5)})})}), wood4_70325, Value(Jmax(1.1, (0.14 * num(get(T4_70322, NM(361), SITE(105981))))))}; invoke(t157940, NM(372), SITE(105982), t157941, uint32_t(3)); }); });
(void)({ const Value t157942 = P14_70324; ({ const Value t157943[] = {listed({listed({Value((a2_70327 - 0.5)), Value(2.6)}), listed({Value((a2_70327 - 0.1)), Value(3.1)}), listed({Value((a2_70327 + 5.6)), Value(2.9)}), listed({Value((a2_70327 + 6.0)), Value(2.4)})}), ({ const Value t157944 = T4_70322; ({ const Value t157945[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157944, NM(366), SITE(105983), t157945, uint32_t(1)); }); })}; invoke(t157942, NM(129), SITE(105984), t157943, uint32_t(2)); }); });
{ double k_70329 = 0.0;
for (; (k_70329 < 5.0); (k_70329 = (k_70329 + 1.0))) {
(void)({ const Value t157947 = P14_70324; ({ const Value t157948[] = {Value(((a2_70327 + 0.3) + k_70329)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157949 = T4_70322; ({ const Value t157950[] = {({ Value t157953 = G.STRONG_2621; element(t157953, Jmod(num(({ double t157952 = ({ double t157951 = e_70326; (t157951 + k_70329); }); add(Value(t157952), get(i_70321, NM(296), SITE(105985))); })), 9.0)); })}; invoke(t157949, NM(366), SITE(105986), t157950, uint32_t(1)); }); }), Value(less(get(T4_70322, NM(361), SITE(105987)), Value(4.0), 1))}; invoke(t157947, NM(259), SITE(105988), t157948, uint32_t(6)); }); });
} }
(void)({ const Value t157954 = P14_70324; ({ const Value t157955[] = {Value((a2_70327 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70325}; invoke(t157954, NM(259), SITE(105989), t157955, uint32_t(5)); }); });
{ double k_70330 = 0.0;
for (; (k_70330 < 6.0); (k_70330 = (k_70330 + 1.0))) {
(void)({ const Value t157957 = P14_70324; ({ const Value t157958[] = {listed({listed({Value(((a2_70327 + 0.4) + (k_70330 * 0.8))), Value(0.9)}), listed({Value(((a2_70327 + 0.5) + (k_70330 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157959[] = {Value(({ double t157960 = k_70330; (t157960 + (e_70326 * 7.0)); }))}; call(r_70323, undefined, t157959, uint32_t(1)); })))))}), listed({Value(((a2_70327 + 0.8) + (k_70330 * 0.8))), Value(0.9)})}), ({ const Value t157961 = T4_70322; ({ const Value t157962[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157961, NM(366), SITE(105990), t157962, uint32_t(1)); }); }), Value(false)}; invoke(t157957, NM(129), SITE(105991), t157958, uint32_t(3)); }); });
} }
if (less(({ const Value t157963[] = {K_70320, ({ Value t157964 = get(i_70321, NM(296), SITE(105992)); add(t157964, Value(e_70326)); })}; call(G.day10_2613, undefined, t157963, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157965 = K_70320; ({ const Value t157966[] = {({ Value t157967 = get(i_70321, NM(283), SITE(105993)); add(t157967, Value((num(get(P14_70324, NM(121), SITE(105994))) * (a2_70327 + 2.6)))); }), Value((num(get(i_70321, NM(298), SITE(105995))) - 0.8)), ({ Obj* t157968 = object(3); copyInto(t157968, ({ const Value t157969 = K_70320; ({ const Value t157970[] = {({ Value t157971 = get(i_70321, NM(296), SITE(105996)); add(t157971, Value(e_70326)); })}; invoke(t157969, NM(466), SITE(105997), t157970, uint32_t(1)); }); })); t157968->put(NM(94), (truthy(double(i32(e_70326) & i32(1.0))) ? TX(970) : TX(208))); t157968->put(NM(121), Value((truthy(double(i32(e_70326) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157968}; })}; invoke(t157965, NM(312), SITE(105998), t157966, uint32_t(3)); }); });
}
(void)({ q2_70328; undefined; });
}
} }
(void)({ const Value t157972 = P14_70324; ({ const Value t157973[] = {({ Arr* t157974 = array(3); t157974->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157974->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157974, ({ const Value t157975 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157976[] = {Value(function(w11598, "", 1, {}, 2))}; invoke(t157975, NM(41), SITE(105999), t157976, uint32_t(1)); }); })); Value{t157974}; }), ({ const Value t157977 = T4_70322; ({ const Value t157978[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157977, NM(366), SITE(106000), t157978, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70322, NM(361), SITE(106001))))))}; invoke(t157972, NM(372), SITE(106002), t157973, uint32_t(3)); }); });
(void)({ const Value t157979 = P14_70324; ({ const Value t157980[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157981 = T4_70322; ({ const Value t157982[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157981, NM(366), SITE(106003), t157982, uint32_t(1)); }); })}; invoke(t157979, NM(259), SITE(106004), t157980, uint32_t(5)); }); });
(void)({ const Value t157983 = P14_70324; ({ const Value t157984[] = {TX(7517), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157985 = K_70320; ({ const Value t157986[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157985, NM(359), SITE(106005), t157986, uint32_t(2)); }); })}; invoke(t157983, NM(60), SITE(106006), t157984, uint32_t(5)); }); });
(void)({ const Value t157987 = P14_70324; ({ const Value t157988[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70325, Value(1.4)}; invoke(t157987, NM(372), SITE(106007), t157988, uint32_t(3)); }); });
if (less(({ const Value t157989[] = {K_70320, get(i_70321, NM(296), SITE(106008))}; call(G.day10_2613, undefined, t157989, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157990 = K_70320; ({ const Value t157991[] = {({ Value t157992 = get(i_70321, NM(283), SITE(106009)); add(t157992, Value((num(get(P14_70324, NM(121), SITE(106010))) * 12.0))); }), Value((num(get(i_70321, NM(298), SITE(106011))) - 0.6)), ({ Obj* t157993 = object(3); copyInto(t157993, ({ const Value t157994 = K_70320; ({ const Value t157995[] = {add(get(i_70321, NM(296), SITE(106012)), Value(11.0))}; invoke(t157994, NM(466), SITE(106013), t157995, uint32_t(1)); }); })); t157993->put(NM(10), TX(639)); t157993->put(NM(121), get(P14_70324, NM(121), SITE(106014))); Value{t157993}; })}; invoke(t157990, NM(312), SITE(106015), t157991, uint32_t(3)); }); });
(void)({ const Value t157996 = K_70320; ({ const Value t157997[] = {({ Value t157998 = get(i_70321, NM(283), SITE(106016)); add(t157998, Value((num(get(P14_70324, NM(121), SITE(106017))) * 13.4))); }), Value((num(get(i_70321, NM(298), SITE(106018))) - 0.6)), ({ Obj* t157999 = object(2); copyInto(t157999, ({ const Value t158000 = K_70320; ({ const Value t158001[] = {add(get(i_70321, NM(296), SITE(106019)), Value(12.0))}; invoke(t158000, NM(466), SITE(106020), t158001, uint32_t(1)); }); })); t157999->put(NM(121), get(P14_70324, NM(121), SITE(106021))); Value{t157999}; })}; invoke(t157996, NM(312), SITE(106022), t157997, uint32_t(3)); }); });
}
}
return undefined;
}
// claymosque 88707
Value w11615(const Call& c) { Globals& G = *now_; (void)c;     Value K_70462 = c[0]; Value i_70463 = c[1]; Value T4_70464 = c[2]; 
const Value t158403 = T4_70464; needObject(t158403); Value r_70465 = get(t158403, NM(313), SITE(106228)); Value P14_70466 = ({ const Value t158404[] = {K_70462, T4_70464, Value(1.0), Value(2.0)}; call(G.P02_2742, undefined, t158404, uint32_t(4)); }); Value q2_70467 = element(G.MUD_2759, 3.0); Value col_70468 = ({ const Value t158405 = T4_70464; ({ const Value t158406[] = {q2_70467}; invoke(t158405, NM(366), SITE(106229), t158406, uint32_t(1)); }); }); Value wood4_70469 = ({ const Value t158407 = T4_70464; ({ const Value t158408[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t158407, NM(366), SITE(106230), t158408, uint32_t(1)); }); }); Value l_70470 = Value(array());
(void)({ const Value t158409 = P14_70466; ({ const Value t158410[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t158411 = T4_70464; ({ const Value t158412[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t158411, NM(366), SITE(106231), t158412, uint32_t(1)); }); })}; invoke(t158409, NM(129), SITE(106232), t158410, uint32_t(2)); }); });
double w_70471 = 22.0;
(void)({ const Value t158413 = P14_70466; ({ const Value t158414[] = {Value((-w_70471)), Value(2.2), Value((2.0 * w_70471)), Value(8.0), col_70468}; invoke(t158413, NM(259), SITE(106233), t158414, uint32_t(5)); }); });
{ double e_70472 = 0.0;
for (; (e_70472 < 14.0); (e_70472 = (e_70472 + 1.0))) {
{
double a2_70473 = (((-w_70471) + 0.6) + (e_70472 * 3.3));
(void)({ const Value t158416 = P14_70466; ({ const Value t158417[] = {listed({listed({Value((a2_70473 - 0.7)), Value(2.2)}), listed({Value((a2_70473 - 0.5)), Value(9.0)}), listed({Value((a2_70473 - 0.5)), Value(11.6), Value(a2_70473), Value(12.2)}), listed({Value((a2_70473 + 0.5)), Value(11.6), Value((a2_70473 + 0.5)), Value(9.0)}), listed({Value((a2_70473 + 0.7)), Value(2.2)})}), col_70468}; invoke(t158416, NM(596), SITE(106234), t158417, uint32_t(2)); }); });
}
} }
for (Walk t158418(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t158418.next();) { const Value t158419 = listOf(t158418.now()); Value a2_70474 = element(t158419, 0.0); Value h4_70475 = element(t158419, 1.0); Value u_70476 = element(t158419, 2.0);
{
(void)({ const Value t158420 = P14_70466; ({ const Value t158421[] = {listed({listed({Value((num(a2_70474) - num(u_70476))), Value(2.2)}), listed({Value((num(a2_70474) - (num(u_70476) * 0.8))), Value((num(h4_70475) - 3.0))}), listed({Value((num(a2_70474) - (num(u_70476) * 0.7))), Value((num(h4_70475) - 1.4)), Value((num(a2_70474) - 0.3)), h4_70475}), listed({add(a2_70474, Value(0.3)), h4_70475}), listed({add(a2_70474, Value((num(u_70476) * 0.7))), Value((num(h4_70475) - 1.4)), add(a2_70474, Value((num(u_70476) * 0.8))), Value((num(h4_70475) - 3.0))}), listed({add(a2_70474, u_70476), Value(2.2)})}), col_70468}; invoke(t158420, NM(596), SITE(106235), t158421, uint32_t(2)); }); });
(void)({ const Value t158422 = P14_70466; ({ const Value t158423[] = {listed({listed({listed({a2_70474, h4_70475}), listed({a2_70474, add(h4_70475, Value(1.0))})})}), wood4_70469, Value(1.2)}; invoke(t158422, NM(372), SITE(106236), t158423, uint32_t(3)); }); });
(void)({ const Value t158424 = P14_70466; ({ const Value t158425[] = {a2_70474, add(h4_70475, Value(1.2)), Value(0.28), ({ const Value t158426 = T4_70464; ({ const Value t158427[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t158426, NM(366), SITE(106237), t158427, uint32_t(1)); }); })}; invoke(t158424, NM(130), SITE(106238), t158425, uint32_t(4)); }); });
{ double y_70477 = 0.0;
for (; (y_70477 < 4.0); (y_70477 = (y_70477 + 1.0))) {
for (Walk t158429(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t158429.next();) { Value d_70478 = t158429.now();
(void)({ const Value t158430 = l_70470; ({ const Value t158431[] = {listed({listed({Value((num(add(a2_70474, Value((num(d_70478) * num(u_70476))))) - 0.1)), Value((5.0 + (y_70477 * 2.5)))}), listed({add(add(a2_70474, Value((num(d_70478) * num(u_70476)))), Value(0.75)), Value((5.1 + (y_70477 * 2.5)))})})}; invoke(t158430, NM(5), SITE(106239), t158431, uint32_t(1)); }); });
}
} }
(void)({ const Value t158432 = P14_70466; ({ const Value t158433[] = {Value((num(a2_70474) - 0.3)), Value((num(h4_70475) - 3.6)), Value(0.6), Value(0.9), ({ const Value t158434[] = {K_70462, Value(0.5)}; call(G.shade7_2744, undefined, t158434, uint32_t(2)); })}; invoke(t158432, NM(259), SITE(106240), t158433, uint32_t(5)); }); });
(void)({ const Value t158435 = P14_70466; ({ const Value t158436[] = {Value((num(a2_70474) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_70469}; invoke(t158435, NM(259), SITE(106241), t158436, uint32_t(5)); }); });
}
}
{ double e_70479 = 0.0;
for (; (e_70479 < 11.0); (e_70479 = (e_70479 + 1.0))) {
if (!(Jmod(e_70479, 4.0) == 2.0)) {
(void)({ const Value t158438 = l_70470; ({ const Value t158439[] = {listed({listed({Value(((-19.0) + (e_70479 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_70479 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_70479 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_70479 * 3.7))), Value(9.1)})})}; invoke(t158438, NM(5), SITE(106242), t158439, uint32_t(2)); }); });
}
} }
(void)({ const Value t158440 = P14_70466; ({ const Value t158441[] = {l_70470, wood4_70469, Value(Jmax(1.0, (0.2 * num(get(T4_70464, NM(361), SITE(106243))))))}; invoke(t158440, NM(372), SITE(106244), t158441, uint32_t(3)); }); });
(void)({ const Value t158442[] = {K_70462, P14_70466, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2746, undefined, t158442, uint32_t(4)); });
(void)({ const Value t158443[] = {K_70462, ({ const Value t158444[] = {K_70462, get(i_70463, NM(296), SITE(106245))}; call(G.day10_2613, undefined, t158444, uint32_t(2)); }), Value(function(w11616, "", 0, {K_70462, i_70463}, 2))}; call(G.show_2615, undefined, t158443, uint32_t(3)); });
if (less(get(get(K_70462, NM(97), SITE(106246)), NM(79), SITE(106247)), Value(0.01), 1)) {
(void)({ const Value t158445[] = {K_70462, P14_70466, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2741, Value(1.0), Value(3.4)}; call(G.lampRow_1616, undefined, t158445, uint32_t(6)); });
}
(void)({ r_70465; undefined; });
return undefined;
}
// granaries 88734
Value w11617(const Call& c) { Globals& G = *now_; (void)c;     Value K_70481 = c[0]; Value i_70482 = c[1]; Value T4_70483 = c[2]; 
const Value t158452 = T4_70483; needObject(t158452); Value r_70484 = get(t158452, NM(313), SITE(106251)); Value P14_70485 = ({ const Value t158453[] = {K_70481, T4_70483, ({ const Value t158454[] = {T4_70483}; call(G.flip_2745, undefined, t158454, uint32_t(1)); })}; call(G.P02_2742, undefined, t158453, uint32_t(3)); }); Value hat3_70486 = ({ const Value t158455 = T4_70483; ({ const Value t158456[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t158455, NM(366), SITE(106252), t158456, uint32_t(1)); }); });
{ Box* e_70487 = box(Value(0.0));
for (bool t158457 = false;; t158457 = true) { if (t158457) { e_70487 = box(e_70487->v); (e_70487->v = Value((num(e_70487->v) + 1.0)));
 } if (!less(e_70487->v, Value(4.0), 0)) break;
{
Value Q_70488 = ({ const Value t158458[] = {K_70481, ({ const Value t158459 = P14_70485; ({ const Value t158460[] = {Value(((-26.0) + (num(e_70487->v) * 17.0)))}; invoke(t158459, NM(300), SITE(106253), t158460, uint32_t(1)); }); }), ({ const Value t158461 = P14_70485; ({ const Value t158462[] = {Value(0.0)}; invoke(t158461, NM(367), SITE(106254), t158462, uint32_t(1)); }); }), get(T4_70483, NM(361), SITE(106255)), get(T4_70483, NM(92), SITE(106256))}; call(G.pen3_1566, undefined, t158458, uint32_t(5)); });
(void)({ Value t158467 = get(T4_70483, NM(366), SITE(106257)); Value t158468 = Value(function(w11618, "", 1, {r_70484, Value(reinterpret_cast<uint64_t>(e_70487), 0)}, 2)); double t158469 = (7.0 + (2.0 * num(({ const Value t158463[] = {e_70487->v}; call(r_70484, undefined, t158463, uint32_t(1)); })))); Value t158470 = add(Value(3.0), ({ const Value t158464[] = {add(e_70487->v, Value(5.0))}; call(r_70484, undefined, t158464, uint32_t(1)); })); f3583(K_70481, Q_70488, t158467, t158468, Value(t158469), t158470, ({ Value t158466 = G.MUD_2759; element(t158466, double(i32((num(({ const Value t158465[] = {add(e_70487->v, Value(10.0))}; call(r_70484, undefined, t158465, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_70490 = 0.0;
for (; (e_70490 < 8.0); (e_70490 = (e_70490 + 1.0))) {
{
double a2_70491 = ({ double t158473 = ((-30.0) + (e_70490 * 8.4)); (t158473 + (2.0 * num(({ const Value t158472[] = {Value((e_70490 + 20.0))}; call(r_70484, undefined, t158472, uint32_t(1)); })))); }); double h4_70492 = (2.6 + (1.4 * num(({ const Value t158474[] = {Value((e_70490 + 30.0))}; call(r_70484, undefined, t158474, uint32_t(1)); })))); double w_70493 = (1.3 + (0.3 * num(({ const Value t158475[] = {Value((e_70490 + 40.0))}; call(r_70484, undefined, t158475, uint32_t(1)); }))));
(void)({ const Value t158476 = P14_70485; ({ const Value t158477[] = {listed({listed({listed({Value((a2_70491 - (w_70493 * 0.7))), Value(0.0)}), listed({Value((a2_70491 - (w_70493 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_70491 + (w_70493 * 0.7))), Value(0.0)}), listed({Value((a2_70491 + (w_70493 * 0.7))), Value(0.5)})})}), ({ const Value t158478 = T4_70483; ({ const Value t158479[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t158478, NM(366), SITE(106258), t158479, uint32_t(1)); }); }), Value(1.6)}; invoke(t158476, NM(372), SITE(106259), t158477, uint32_t(3)); }); });
(void)({ const Value t158480 = P14_70485; ({ const Value t158481[] = {listed({listed({Value((a2_70491 - w_70493)), Value(0.4)}), listed({Value((a2_70491 - (w_70493 * 1.15))), Value((h4_70492 * 0.7)), Value((a2_70491 - (w_70493 * 0.8))), Value(h4_70492)}), listed({Value((a2_70491 + (w_70493 * 0.8))), Value(h4_70492)}), listed({Value((a2_70491 + (w_70493 * 1.15))), Value((h4_70492 * 0.7)), Value((a2_70491 + w_70493)), Value(0.4)})}), ({ const Value t158482 = T4_70483; ({ const Value t158483[] = {({ Value t158485 = G.MUD_2759; element(t158485, double(i32((num(({ const Value t158484[] = {Value((e_70490 + 50.0))}; call(r_70484, undefined, t158484, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158482, NM(366), SITE(106260), t158483, uint32_t(1)); }); })}; invoke(t158480, NM(596), SITE(106261), t158481, uint32_t(2)); }); });
(void)({ const Value t158486 = P14_70485; ({ const Value t158487[] = {listed({listed({Value((a2_70491 - (w_70493 * 1.3))), Value((h4_70492 - 0.3))}), listed({Value(a2_70491), Value((h4_70492 + 2.1))}), listed({Value((a2_70491 + (w_70493 * 1.3))), Value((h4_70492 - 0.3))})}), hat3_70486}; invoke(t158486, NM(129), SITE(106262), t158487, uint32_t(2)); }); });
(void)({ const Value t158488 = P14_70485; ({ const Value t158489[] = {Value((a2_70491 - 0.25)), Value((h4_70492 * 0.6)), Value(0.5), Value(0.5), ({ const Value t158490[] = {K_70481, Value(0.5)}; call(G.shade7_2744, undefined, t158490, uint32_t(2)); })}; invoke(t158488, NM(259), SITE(106263), t158489, uint32_t(5)); }); });
}
} }
(void)({ Value t158492 = ({ Value t158491 = get(i_70482, NM(283), SITE(106264)); add(t158491, Value((num(get(P14_70485, NM(121), SITE(106265))) * 36.0))); }); Value t158493 = add(get(i_70482, NM(298), SITE(106266)), Value(1.0)); double t158494 = double(i32(num(get(i_70482, NM(296), SITE(106267)))) & i32(7.0)); f3420(K_70481, TX(54), t158492, t158493, Value(8.0), Value(t158494), get(T4_70483, NM(366), SITE(106268)), undefined, undefined); });
(void)({ const Value t158495[] = {K_70481, ({ const Value t158496[] = {K_70481, get(i_70482, NM(296), SITE(106269))}; call(G.day10_2613, undefined, t158496, uint32_t(2)); }), Value(function(w11619, "", 0, {K_70481, i_70482}, 2))}; call(G.show_2615, undefined, t158495, uint32_t(3)); });
return undefined;
}
// strawhat 88995
Value w11642(const Call& c) { (void)c;     Value K_70652 = c[0]; Value P14_70653 = c[1]; Value x_70654 = c[2]; Value y_70655 = c[3]; 

(void)({ const Value t159086 = P14_70653; ({ const Value t159087[] = {listed({listed({Value((num(x_70654) - 0.3)), y_70655}), listed({Value((num(x_70654) - 0.06)), add(y_70655, Value(0.26))}), listed({x_70654, add(y_70655, Value(0.4))}), listed({add(x_70654, Value(0.06)), add(y_70655, Value(0.26))}), listed({add(x_70654, Value(0.3)), y_70655})}), f11643(listed({Value(206.0), Value(176.0), Value(114.0)}), K_70652)}; invoke(t159086, NM(129), SITE(106650), t159087, uint32_t(2)); }); });
(void)({ const Value t159088 = P14_70653; ({ const Value t159089[] = {x_70654, add(y_70655, Value(0.42)), Value(0.05), f11643(listed({Value(150.0), Value(116.0), Value(72.0)}), K_70652), Value(false)}; invoke(t159088, NM(130), SITE(106651), t159089, uint32_t(5)); }); });
return undefined;
}
// fair 91063
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value e_71295 = c[0]; 
return ({ const Value t160559 = ({ const Value t160558[] = {e_71295}; call(G.day12_2835, undefined, t160558, uint32_t(1)); }); !truthy(t160559) ? t160559 : Value(less(get(get(e_71295, NM(309), SITE(107509)), NM(293), SITE(107510)), Value(0.15), 0)); });
}
// baldcypress 92029
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71504 = c[0]; 
Value bark2_71505 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71506 = listed({bark2_71505});
{ double i_71508 = 0.0;
for (; (i_71508 < 9.0); (i_71508 = (i_71508 + 1.0))) {
{
double y_71509 = (0.42 + ((0.5 * i_71508) / 8.0)); double d_71510 = (truthy(double(i32(i_71508) & i32(1.0))) ? 1.0 : (-1.0)); double w_71511 = ({ double t160815 = (0.17 - ((0.1 * i_71508) / 8.0)); (t160815 * (0.6 + (0.6 * num(({ const Value t160814[] = {s2_71504, Value(i_71508)}; call(G.hash_28, undefined, t160814, uint32_t(2)); }))))); });
(void)({ const Value t160816 = m3_71506; ({ const Value t160817[] = {({ const Value t160818[] = {Value(0.0), Value((y_71509 - 0.02)), Value((d_71510 * w_71511)), Value((y_71509 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick_1577, undefined, t160818, uint32_t(6)); })}; invoke(t160816, NM(5), SITE(107662), t160817, uint32_t(1)); }); });
(void)({ const Value t160819 = m3_71506; ({ const Value t160820[] = {({ const Value t160821[] = {Value(({ double t160822 = (num(s2_71504) * 9.0); (t160822 + i_71508); })), Value(((d_71510 * w_71511) * 0.8)), Value((y_71509 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob_1580, undefined, t160821, uint32_t(7)); })}; invoke(t160819, NM(5), SITE(107663), t160820, uint32_t(1)); }); });
if (less(({ const Value t160823[] = {s2_71504, Value(i_71508), Value(4.0)}; call(G.hash_28, undefined, t160823, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160824 = m3_71506; ({ const Value t160825[] = {listed({listed({Value((((d_71510 * w_71511) * 0.7) - 0.01)), Value((y_71509 + 0.01))}), listed({Value(((d_71510 * w_71511) * 0.7)), Value((y_71509 - 0.1))}), listed({Value((((d_71510 * w_71511) * 0.7) + 0.01)), Value((y_71509 + 0.01))})})}; invoke(t160824, NM(5), SITE(107664), t160825, uint32_t(1)); }); });
}
}
} }
for (Walk t160826(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160826.next();) { Value x_71512 = t160826.now();
(void)({ const Value t160827 = m3_71506; ({ const Value t160828[] = {listed({listed({Value((num(x_71512) - 0.012)), Value(0.0)}), listed({Value((num(x_71512) - 0.004)), Value(0.05)}), listed({add(x_71512, Value(0.005)), Value(0.05)}), listed({add(x_71512, Value(0.012)), Value(0.0)})})}; invoke(t160827, NM(5), SITE(107665), t160828, uint32_t(1)); }); });
}
Value g_71507 = ({ const Value t160829[] = {m3_71506}; call(G.many_1576, undefined, t160829, uint32_t(1)); });
(void)({ const Value t160830 = bark2_71505; set(g_71507, NM(356), t160830, SITE(107666)); t160830; });
(void)({ const double t160831 = 14.0; set(g_71507, NM(1400), Value(t160831), SITE(107667)); t160831; });
(void)({ const Value t160832 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71507, NM(449), t160832, SITE(107668)); t160832; });
return g_71507;
}
// f3 95240
Value f12114(Value q2_73080, bool s2_73081, Value mat5_73076) { 
return listed({({ const Value t165503[] = {q2_73080}; call(mat5_73076, undefined, t165503, uint32_t(1)); }), Value(s2_73081)});
}
// function 95397
Value w12125(const Call& c) { (void)c;     Value x_73173 = c[0]; 
return listed({listed({x_73173, Value(1.6)}), listed({x_73173, Value(4.6)})});
}
// D9 95664
double f12151(Value x_73380) { Globals& G = *now_; 
double a2_73381 = std::fabs(num(x_73380));
return ((a2_73381 < 183.0) ? 57.0 : ({ double t166511 = (57.0 * (1.0 - num(({ const Value t166509[] = {Value(a2_73381), Value(183.0), Value(2100.0)}; call(G.ease_27, undefined, t166509, uint32_t(3)); })))); (t166511 + (6.0 * num(({ const Value t166510[] = {Value(a2_73381), Value(1500.0), Value(2100.0)}; call(G.ease_27, undefined, t166510, uint32_t(3)); })))); }));
}
// waterfall 99254
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value K_74658 = c[0]; Value i_74659 = c[1]; Value T4_74660 = c[2]; 
Value P14_74661 = ({ const Value t169771[] = {K_74658, T4_74660}; call(G.at6_3053, undefined, t169771, uint32_t(2)); }); const Value t169772 = K_74658; needObject(t169772); Value c2_74662 = get(t169772, NM(127), SITE(112771)); Value L2_74663 = get(t169772, NM(97), SITE(112772)); Value q2_74664 = get(T4_74660, NM(366), SITE(112773)); double H5_74665 = (34.0 + (26.0 * num(({ const Value t169773 = T4_74660; ({ const Value t169774[] = {Value(1.0)}; invoke(t169773, NM(313), SITE(112774), t169774, uint32_t(1)); }); })))); double W6_74666 = (5.0 + (4.0 * num(({ const Value t169775 = T4_74660; ({ const Value t169776[] = {Value(2.0)}; invoke(t169775, NM(313), SITE(112775), t169776, uint32_t(1)); }); })))); Value white2_74667 = ({ const Value t169777 = K_74658; ({ const Value t169778[] = {({ const Value t169779 = K_74658; ({ const Value t169780[] = {get(i_74659, NM(298), SITE(112776)), ({ const Value t169781 = get(K_74658, NM(97), SITE(112777)); ({ const Value t169782[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t169781, NM(393), SITE(112778), t169782, uint32_t(1)); }); })}; invoke(t169779, NM(408), SITE(112779), t169780, uint32_t(2)); }); }), Value(0.92)}; invoke(t169777, NM(359), SITE(112780), t169778, uint32_t(2)); }); });
(void)({ const Value t169783 = P14_74661; ({ const Value t169784[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H5_74665 * 0.3)), Value((-40.0)), Value((H5_74665 * 0.62))}), listed({Value((-20.0)), Value((H5_74665 * 1.16)), Value((-4.0)), Value((H5_74665 * 1.12))}), listed({Value(16.0), Value((H5_74665 * 1.2)), Value(40.0), Value((H5_74665 * 0.6))}), listed({Value(54.0), Value((H5_74665 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t169785[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_74664, undefined, t169785, uint32_t(1)); })}; invoke(t169783, NM(596), SITE(112781), t169784, uint32_t(2)); }); });
{ double e_74669 = 0.0;
for (; (e_74669 < 26.0); (e_74669 = (e_74669 + 1.0))) {
{
double x_74670 = ((-66.0) + (e_74669 * 5.3));
if ((std::fabs(x_74670) > 17.0)) {
(void)({ const Value t169787[] = {K_74658, P14_74661, Value(x_74670), Value((10.0 + (7.0 * num(({ const Value t169788 = T4_74660; ({ const Value t169789[] = {Value((60.0 + e_74669))}; invoke(t169788, NM(313), SITE(112782), t169789, uint32_t(1)); }); }))))), (truthy(Jmod(e_74669, 3.0)) ? TX(2244) : TX(6529)), ({ const Value t169790[] = {({ Value t169791 = get(i_74659, NM(296), SITE(112783)); add(t169791, Value(e_74669)); }), Value(6.0)}; call(G.mod2_1706, undefined, t169790, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H5_74665 * 1.02) * std::exp((-Jpow((x_74670 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t169792 = T4_74660; ({ const Value t169793[] = {Value((90.0 + e_74669))}; invoke(t169792, NM(313), SITE(112784), t169793, uint32_t(1)); }); }))))))}; call(G.grow2_1693, undefined, t169787, uint32_t(8)); });
}
}
} }
(void)({ const Value t169794 = P14_74661; ({ const Value t169795[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H5_74665 * 0.4))}), listed({Value((-12.0)), Value((H5_74665 * 0.8))}), listed({Value((-6.0)), Value((H5_74665 + 3.0))}), listed({Value(7.0), Value((H5_74665 + 4.0))}), listed({Value(14.0), Value((H5_74665 * 0.82))}), listed({Value(17.0), Value((H5_74665 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t169796[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_74664, undefined, t169796, uint32_t(1)); })}; invoke(t169794, NM(129), SITE(112785), t169795, uint32_t(2)); }); });
(void)({ const Value t169797 = P14_74661; ({ const Value t169798[] = {listed({listed({listed({Value((-12.0)), Value((H5_74665 * 0.7))}), listed({Value((-9.0)), Value((H5_74665 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H5_74665 * 0.74))}), listed({Value(10.0), Value((H5_74665 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H5_74665 * 0.4))}), listed({Value((-12.0)), Value((H5_74665 * 0.2))})})}), ({ const Value t169799[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_74664, undefined, t169799, uint32_t(1)); }), Value(1.0)}; invoke(t169797, NM(372), SITE(112786), t169798, uint32_t(3)); }); });
(void)({ const Value t169800 = P14_74661; ({ const Value t169801[] = {listed({listed({Value(((-W6_74666) / 2.0)), Value(H5_74665)}), listed({Value((W6_74666 / 2.0)), Value(H5_74665)}), listed({Value((W6_74666 * 0.62)), Value((H5_74665 * 0.5))}), listed({Value((W6_74666 * 0.8)), Value(0.0)}), listed({Value(((-W6_74666) * 0.8)), Value(0.0)}), listed({Value(((-W6_74666) * 0.56)), Value((H5_74665 * 0.5))})}), white2_74667, Value(false)}; invoke(t169800, NM(129), SITE(112787), t169801, uint32_t(3)); }); });
Value l_74668 = Value(array());
{ double e_74671 = 0.0;
for (; (e_74671 < 16.0); (e_74671 = (e_74671 + 1.0))) {
{
Value u_74672 = ({ Value t169803 = get(K_74658, NM(90), SITE(112788)); double t169804 = e_74671; f22(t169803, 0.5, t169804, Value(16.0), get(i_74659, NM(296), SITE(112789))); }); double x_74673 = (((num(({ const Value t169805 = T4_74660; ({ const Value t169806[] = {Value((20.0 + e_74671))}; invoke(t169805, NM(313), SITE(112790), t169806, uint32_t(1)); }); })) - 0.5) * W6_74666) * 1.1);
(void)({ const Value t169807 = l_74668; ({ const Value t169808[] = {listed({listed({Value(x_74673), Value((H5_74665 * (1.0 - num(u_74672))))}), listed({Value((x_74673 * 1.05)), Value(Jmax(0.0, ((H5_74665 * (1.0 - num(u_74672))) - 4.0)))})})}; invoke(t169807, NM(5), SITE(112791), t169808, uint32_t(1)); }); });
}
} }
(void)({ const Value t169809 = P14_74661; ({ const Value t169810[] = {l_74668, ({ const Value t169811 = K_74658; ({ const Value t169812[] = {({ const Value t169813 = K_74658; ({ const Value t169814[] = {get(i_74659, NM(298), SITE(112792)), ({ const Value t169815 = get(K_74658, NM(97), SITE(112793)); ({ const Value t169816[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t169815, NM(393), SITE(112794), t169816, uint32_t(1)); }); })}; invoke(t169813, NM(408), SITE(112795), t169814, uint32_t(2)); }); }), Value(0.7)}; invoke(t169811, NM(359), SITE(112796), t169812, uint32_t(2)); }); }), Value(1.0)}; invoke(t169809, NM(372), SITE(112797), t169810, uint32_t(3)); }); });
(void)({ const Value t169817[] = {K_74658, P14_74661, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_74659, NM(296), SITE(112798))}; call(G.steam_1701, undefined, t169817, uint32_t(8)); });
{ double e_74674 = 0.0;
for (; (e_74674 < 10.0); (e_74674 = (e_74674 + 1.0))) {
{
double x_74675 = ((e_74674 < 5.0) ? ((-26.0) + (e_74674 * 4.0)) : (10.0 + ((e_74674 - 5.0) * 4.0)));
(void)({ const Value t169819[] = {K_74658, P14_74661, Value(x_74675), Value((8.0 + (6.0 * num(({ const Value t169820 = T4_74660; ({ const Value t169821[] = {Value((40.0 + e_74674))}; invoke(t169820, NM(313), SITE(112799), t169821, uint32_t(1)); }); }))))), (truthy(Jmod(e_74674, 3.0)) ? TX(2244) : TX(2207)), ({ const Value t169822[] = {({ Value t169823 = get(i_74659, NM(296), SITE(112800)); add(t169823, Value(e_74674)); }), Value(6.0)}; call(G.mod2_1706, undefined, t169822, uint32_t(2)); }), null, Value((H5_74665 * (0.1 + (0.72 * ((e_74674 < 5.0) ? (e_74674 / 5.0) : (1.0 - ((e_74674 - 5.0) / 5.0)))))))}; call(G.grow2_1693, undefined, t169819, uint32_t(8)); });
}
} }
if (less(({ const Value t169824 = T4_74660; ({ const Value t169825[] = {Value(5.0)}; invoke(t169824, NM(313), SITE(112801), t169825, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t169826[] = {K_74658, P14_74661, Value(((-W6_74666) - 6.0)), Value(4.0), G.VERM_1637, Value(object())}; call(G.torii_1663, undefined, t169826, uint32_t(6)); });
}
}
return undefined;
}
// seatorii 99478
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value K_74824 = c[0]; Value i_74825 = c[1]; Value T4_74826 = c[2]; 
Value P14_74827 = ({ const Value t170288[] = {K_74824, get(T4_74826, NM(300), SITE(113019)), ({ const Value t170289 = K_74824; ({ const Value t170290[] = {Value(0.0), get(i_74825, NM(298), SITE(113020))}; invoke(t170289, NM(420), SITE(113021), t170290, uint32_t(2)); }); }), get(T4_74826, NM(361), SITE(113022)), get(T4_74826, NM(92), SITE(113023))}; call(G.pen4_1643, undefined, t170288, uint32_t(5)); });
for (Walk t170291(listed({Value((-1.0)), Value(1.0)})); t170291.next();) { Value d_74828 = t170291.now();
(void)({ const Value t170292 = P14_74827; ({ const Value t170293[] = {listed({listed({listed({Value((num(d_74828) * 7.0)), Value(0.0)}), listed({Value((num(d_74828) * 6.1)), Value(6.0)})})}), ({ const Value t170294 = T4_74826; ({ const Value t170295[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t170294, NM(366), SITE(113024), t170295, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_74827, NM(361), SITE(113025))))))}; invoke(t170292, NM(372), SITE(113026), t170293, uint32_t(3)); }); });
}
(void)({ const Value t170296[] = {K_74824, P14_74827, Value(0.0), Value(16.0), G.VERM_1637, made(SHAPE(1844), {null, Value(1.0)})}; call(G.torii_1663, undefined, t170296, uint32_t(6)); });
(void)({ const Value t170297[] = {K_74824, P14_74827, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3075, undefined, t170297, uint32_t(4)); });
if (less(({ const Value t170298[] = {K_74824}; call(G.eve_1652, undefined, t170298, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t170299[] = {K_74824, P14_74827, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo3_1657, undefined, t170299, uint32_t(8)); });
}
return undefined;
}
// gassho 99756
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value K_75014 = c[0]; Value i_75015 = c[1]; Value T4_75016 = c[2]; 
Value P14_75017 = ({ const Value t170933[] = {K_75014, T4_75016}; call(G.at6_3053, undefined, t170933, uint32_t(2)); }); Value s2_75018 = get(i_75015, NM(296), SITE(113375));
for (Walk t170934(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t170934.next();) { const Value t170935 = listOf(t170934.now()); Value a2_75019 = element(t170935, 0.0); Value k_75020 = element(t170935, 1.0); Value e_75021 = element(t170935, 2.0);
(void)f3804(K_75014, P14_75017, a2_75019, k_75020, add(s2_75018, e_75021));
}
(void)({ const Value t170936[] = {K_75014, P14_75017, listed({listed({Value((-24.0)), Value(15.0), TX(2244)}), listed({Value(25.0), Value(17.0), TX(2244)}), listed({Value(9.0), Value(5.0), TX(2270)})}), s2_75018}; call(G.trees_3058, undefined, t170936, uint32_t(4)); });
return undefined;
}
// deliveryman 100625
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K_75592 = c[0]; Value q2_75593 = c[1]; Value T4_75594 = c[2]; 
(void)({ const Value t172468[] = {K_75592, get(q2_75593, NM(283), SITE(114226)), get(q2_75593, NM(298), SITE(114227)), get(q2_75593, NM(302), SITE(114228)), Value(36.0), Value(1.3), Value(object()), Value(function(w12537, "", 3, {K_75592, q2_75593, T4_75594}, 2))}; call(G.goes_3057, undefined, t172468, uint32_t(8)); });
return undefined;
}
// policebox 100635
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value K_75601 = c[0]; Value q2_75602 = c[1]; Value T4_75603 = c[2]; 
Value P14_75604 = ({ const Value t172500[] = {K_75601, T4_75603}; call(G.at7_3092, undefined, t172500, uint32_t(2)); }); Value f3_75605 = ({ const Value t172501[] = {K_75601}; call(G.near6_1563, undefined, t172501, uint32_t(1)); }); const Value t172502 = K_75601; needObject(t172502); Value L2_75606 = get(t172502, NM(97), SITE(114248));
(void)({ const Value t172503 = T4_75603; ({ const Value t172504[] = {get(T4_75603, NM(0), SITE(114249)), get(T4_75603, NM(33), SITE(114250)), Value(2.2)}; invoke(t172503, NM(82), SITE(114251), t172504, uint32_t(3)); }); });
(void)({ const Value t172505 = P14_75604; ({ const Value t172506[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t172507[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_75605, undefined, t172507, uint32_t(1)); })}; invoke(t172505, NM(259), SITE(114252), t172506, uint32_t(5)); }); });
(void)({ const Value t172508 = P14_75604; ({ const Value t172509[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t172510 = K_75601; ({ const Value t172511[] = {({ const Value t172512 = K_75601; ({ const Value t172513[] = {({ const Value t172514 = L2_75606; ({ const Value t172515[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t172514, NM(393), SITE(114253), t172515, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t172516[] = {K_75601}; call(G.eve_1652, undefined, t172516, uint32_t(1)); })))))}; invoke(t172512, NM(360), SITE(114254), t172513, uint32_t(3)); }); })}; invoke(t172510, NM(359), SITE(114255), t172511, uint32_t(1)); }); })}; invoke(t172508, NM(259), SITE(114256), t172509, uint32_t(5)); }); });
(void)({ const Value t172517 = P14_75604; ({ const Value t172518[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t172519 = K_75601; ({ const Value t172520[] = {({ const Value t172521 = K_75601; ({ const Value t172522[] = {({ const Value t172523 = L2_75606; ({ const Value t172524[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t172523, NM(393), SITE(114257), t172524, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t172525[] = {K_75601}; call(G.eve_1652, undefined, t172525, uint32_t(1)); })))))}; invoke(t172521, NM(360), SITE(114258), t172522, uint32_t(3)); }); })}; invoke(t172519, NM(359), SITE(114259), t172520, uint32_t(1)); }); })}; invoke(t172517, NM(259), SITE(114260), t172518, uint32_t(5)); }); });
(void)({ const Value t172526 = P14_75604; ({ const Value t172527[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t172528[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_75605, undefined, t172528, uint32_t(1)); })}; invoke(t172526, NM(259), SITE(114261), t172527, uint32_t(5)); }); });
(void)({ const Value t172529 = P14_75604; ({ const Value t172530[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t172531[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_75605, undefined, t172531, uint32_t(1)); })}; invoke(t172529, NM(259), SITE(114262), t172530, uint32_t(5)); }); });
(void)({ const Value t172532 = P14_75604; ({ const Value t172533[] = {TX(7961), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t172534[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_75605, undefined, t172534, uint32_t(1)); })}; invoke(t172532, NM(60), SITE(114263), t172533, uint32_t(5)); }); });
(void)({ const Value t172535 = P14_75604; ({ const Value t172536[] = {TX(7962), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t172537[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_75605, undefined, t172537, uint32_t(1)); })}; invoke(t172535, NM(60), SITE(114264), t172536, uint32_t(5)); }); });
(void)({ const Value t172538 = P14_75604; ({ const Value t172539[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t172540 = K_75601; ({ const Value t172541[] = {({ const Value t172542 = K_75601; ({ const Value t172543[] = {({ const Value t172544 = L2_75606; ({ const Value t172545[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t172544, NM(393), SITE(114265), t172545, uint32_t(1)); }); }), G.RED5_1636, Value((0.4 + (0.6 * num(({ const Value t172546[] = {K_75601}; call(G.eve_1652, undefined, t172546, uint32_t(1)); })))))}; invoke(t172542, NM(360), SITE(114266), t172543, uint32_t(3)); }); })}; invoke(t172540, NM(359), SITE(114267), t172541, uint32_t(1)); }); })}; invoke(t172538, NM(130), SITE(114268), t172539, uint32_t(4)); }); });
(void)({ const Value t172547[] = {K_75601, ({ const Value t172548 = P14_75604; ({ const Value t172549[] = {Value(0.2)}; invoke(t172548, NM(300), SITE(114269), t172549, uint32_t(1)); }); }), ({ const Value t172550 = P14_75604; ({ const Value t172551[] = {Value(2.66)}; invoke(t172550, NM(367), SITE(114270), t172551, uint32_t(1)); }); }), Value((1.6 * num(get(P14_75604, NM(361), SITE(114271))))), G.RED5_1636, Value((0.15 + (0.5 * num(({ const Value t172552[] = {K_75601}; call(G.eve_1652, undefined, t172552, uint32_t(1)); })))))}; call(G.glow_1567, undefined, t172547, uint32_t(6)); });
if (less(({ const Value t172553[] = {K_75601}; call(G.hourOf_1641, undefined, t172553, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t172554 = K_75601; ({ const Value t172555[] = {Value((num(get(q2_75602, NM(283), SITE(114272))) - 1.1)), Value((num(get(q2_75602, NM(298), SITE(114273))) - 0.3)), ({ Obj* t172556 = object(5); copyInto(t172556, ({ const Value t172557 = K_75601; ({ const Value t172558[] = {get(q2_75602, NM(302), SITE(114274))}; invoke(t172557, NM(466), SITE(114275), t172558, uint32_t(1)); }); })); t172556->put(NM(116), TX(7963)); t172556->put(NM(115), TX(7964)); t172556->put(NM(183), Value(1.0)); t172556->put(NM(168), TX(7964)); Value{t172556}; })}; invoke(t172554, NM(312), SITE(114276), t172555, uint32_t(3)); }); });
}
(void)({ const Value t172559 = P14_75604; ({ const Value t172560[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t172561[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_75605, undefined, t172561, uint32_t(1)); })}; invoke(t172559, NM(259), SITE(114277), t172560, uint32_t(5)); }); });
return undefined;
}
// function 100874
Value w12562(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75761 = c.fn->held_()[0]; const Value q2_75762 = c.fn->held_()[1]; const Value T4_75763 = c.fn->held_()[2];  Value X_75764 = c[0]; Value d_75765 = c[1]; Value u_75766 = c[2]; 
(void)({ const Value t173043 = K_75761; ({ const Value t173044[] = {X_75764, get(q2_75762, NM(298), SITE(114589)), ({ Obj* t173045 = object(5); copyInto(t173045, ({ const Value t173046 = K_75761; ({ const Value t173047[] = {get(q2_75762, NM(302), SITE(114590))}; invoke(t173046, NM(466), SITE(114591), t173047, uint32_t(1)); }); })); t173045->put(NM(116), TX(7984)); t173045->put(NM(115), TX(7984)); t173045->put(NM(121), d_75765); t173045->put(NM(93), ({ const Value t173048[] = {u_75766}; call(G.step2_3097, undefined, t173048, uint32_t(1)); })); Value{t173045}; })}; invoke(t173043, NM(312), SITE(114592), t173044, uint32_t(3)); }); });
Value P14_75767 = ({ const Value t173049[] = {K_75761, ({ const Value t173050 = K_75761; ({ const Value t173051[] = {X_75764, get(q2_75762, NM(298), SITE(114593))}; invoke(t173050, NM(419), SITE(114594), t173051, uint32_t(2)); }); }), ({ const Value t173052 = K_75761; ({ const Value t173053[] = {({ const Value t173054 = get(K_75761, NM(308), SITE(114595)); ({ const Value t173055[] = {X_75764}; invoke(t173054, NM(481), SITE(114596), t173055, uint32_t(1)); }); }), get(q2_75762, NM(298), SITE(114597))}; invoke(t173052, NM(420), SITE(114598), t173053, uint32_t(2)); }); }), get(T4_75763, NM(361), SITE(114599)), get(T4_75763, NM(365), SITE(114600)), d_75765}; call(G.pen4_1643, undefined, t173049, uint32_t(6)); });
(void)({ const Value t173056 = P14_75767; ({ const Value t173057[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t173059 = ({ const Value t173058[] = {K_75761}; call(G.near6_1563, undefined, t173058, uint32_t(1)); }); ({ const Value t173060[] = {({ Value t173062 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t173062, ({ const Value t173061[] = {get(q2_75762, NM(302), SITE(114601)), Value(3.0)}; call(G.mod2_1706, undefined, t173061, uint32_t(2)); })); })}; call(t173059, undefined, t173060, uint32_t(1)); }); })}; invoke(t173056, NM(596), SITE(114602), t173057, uint32_t(2)); }); });
(void)({ const Value t173063 = P14_75767; ({ const Value t173064[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T4_75763, NM(365), SITE(114603))}; invoke(t173063, NM(596), SITE(114604), t173064, uint32_t(3)); }); });
(void)({ const Value t173065 = P14_75767; ({ const Value t173066[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t173068 = ({ const Value t173067[] = {K_75761}; call(G.near6_1563, undefined, t173067, uint32_t(1)); }); ({ const Value t173069[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t173068, undefined, t173069, uint32_t(1)); }); })}; invoke(t173065, NM(129), SITE(114605), t173066, uint32_t(2)); }); });
return undefined;
}
// constructor 102312
Value w12673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_76238 = c[0]; Value world_76239 = c[1]; 
(void)({ const Value t174039 = gl_76238; set(self, NM(75), t174039, SITE(115055)); t174039; });
(void)({ const Value t174040 = world_76239; set(self, NM(32), t174040, SITE(115056)); t174040; });
(void)({ const Value t174045 = ({ const Value t174043 = ({ const Value t174041 = global(NM(30), SITE(115057)); ({ const Value t174042[] = {TX(453)}; invoke(t174041, NM(721), SITE(115058), t174042, uint32_t(1)); }); }); ({ const Value t174044[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t174043, NM(722), SITE(115059), t174044, uint32_t(2)); }); }); set(self, NM(127), t174045, SITE(115060)); t174045; });
(void)({ const Value t174046 = Value(array()); set(self, NM(88), t174046, SITE(115061)); t174046; });
(void)({ const double t174047 = 0.0; set(self, NM(2456), Value(t174047), SITE(115062)); t174047; });
return self;
}
// seat 103848
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76621 = c[0]; Value x_76622 = c[1]; Value y_76623 = c[2]; Value t174918 = c[3]; if (t174918.undef()) t174918 = Value(1.0); Value s2_76624 = t174918; Value t174919 = c[4]; if (t174919.undef()) t174919 = Value(0.45); Value a2_76625 = t174919; 
return ({ const Value t174920 = P14_76621; ({ const Value t174921[] = {({ const Value t174922[] = {listed({Value((num(x_76622) - (11.0 * num(s2_76624)))), Value((num(y_76623) - (14.0 * num(s2_76624)))), Value(3.0)}), listed({add(x_76622, Value((11.0 * num(s2_76624)))), Value((num(y_76623) - (14.0 * num(s2_76624)))), Value(3.0)}), listed({add(x_76622, Value((9.0 * num(s2_76624)))), add(y_76623, Value((7.0 * num(s2_76624)))), Value(5.0)}), listed({Value((num(x_76622) - (9.0 * num(s2_76624)))), add(y_76623, Value((7.0 * num(s2_76624)))), Value(5.0)})}; call(G.pp_3203, undefined, t174922, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_76625}; invoke(t174920, NM(343), SITE(115790), t174921, uint32_t(3)); }); });
}
// back 105101
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76855 = c[0]; 
(void)({ const Value t176097 = P14_76855; ({ const Value t176098[] = {({ const Value t176099[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3204, undefined, t176099, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.4)}; invoke(t176097, NM(330), SITE(116127), t176098, uint32_t(4)); }); });
(void)({ const Value t176100[] = {P14_76855, Value((-30.0)), Value(176.0), Value(40.0), TX(2318)}; call(G.spare_3250, undefined, t176100, uint32_t(5)); });
(void)({ const Value t176101[] = {P14_76855, ({ const Value t176102[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3204, undefined, t176102, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one5_3247, undefined, t176101, uint32_t(5)); });
(void)({ const Value t176103 = P14_76855; ({ const Value t176104[] = {({ const Value t176105[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3204, undefined, t176105, uint32_t(4)); }), TX(2349), Value(0.55)}; invoke(t176103, NM(101), SITE(116128), t176104, uint32_t(3)); }); });
(void)({ const Value t176106[] = {P14_76855, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3248, undefined, t176106, uint32_t(6)); });
(void)({ const Value t176107 = P14_76855; ({ const Value t176108[] = {({ const Value t176109[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3204, undefined, t176109, uint32_t(5)); }), TX(2304)}; invoke(t176107, NM(101), SITE(116129), t176108, uint32_t(2)); }); });
(void)({ const Value t176110 = P14_76855; ({ const Value t176111[] = {({ const Value t176112[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3204, undefined, t176112, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t176110, NM(362), SITE(116130), t176111, uint32_t(4)); }); });
(void)({ const Value t176113[] = {P14_76855, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8119), Value(false), Value(1.2), TX(2304)}; call(G.lam_5873, undefined, t176113, uint32_t(6)); });
(void)({ const Value t176114 = P14_76855; ({ const Value t176115[] = {({ const Value t176116[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3204, undefined, t176116, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t176114, NM(343), SITE(116131), t176115, uint32_t(2)); }); });
(void)({ const Value t176117[] = {P14_76855, Value(73.0), TX(1712)}; call(G.plate3_5877, undefined, t176117, uint32_t(3)); });
(void)({ const Value t176118 = P14_76855; ({ const Value t176119[] = {({ const Value t176120[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3204, undefined, t176120, uint32_t(5)); }), TX(22)}; invoke(t176118, NM(343), SITE(116132), t176119, uint32_t(2)); }); });
(void)({ const Value t176121[] = {P14_76855, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3219, undefined, t176121, uint32_t(4)); });
return undefined;
}
// nose 106385
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77055 = c[0]; 
(void)f4089(P14_77055, made(SHAPE(1877), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1457)}), Value(function(w12947, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t177363 = P14_77055; ({ const Value t177364[] = {TX(8185), Value(0.7), TX(2299), Value(0.6)}; invoke(t177363, NM(1710), SITE(116474), t177364, uint32_t(4)); }); });
(void)({ const Value t177365 = P14_77055; ({ const Value t177366[] = {TX(8186), Value(0.7), TX(2299), Value(0.6)}; invoke(t177365, NM(330), SITE(116475), t177366, uint32_t(4)); }); });
(void)({ const Value t177367 = P14_77055; ({ const Value t177368[] = {({ const Value t177369[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t177369, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.4), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t177367, NM(362), SITE(116476), t177368, uint32_t(4)); }); });
(void)({ const Value t177370 = P14_77055; ({ const Value t177371[] = {({ const Value t177372[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t177372, uint32_t(7)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t177370, NM(330), SITE(116477), t177371, uint32_t(4)); }); });
for (Walk t177373(listed({Value(82.0), Value(100.0)})); t177373.next();) { Value x_77057 = t177373.now();
(void)({ const Value t177374 = P14_77055; ({ const Value t177375[] = {({ const Value t177376[] = {Value((num(x_77057) - 5.0)), Value(370.0), add(x_77057, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3204, undefined, t177376, uint32_t(5)); }), TX(1437)}; invoke(t177374, NM(343), SITE(116478), t177375, uint32_t(2)); }); });
}
(void)({ const Value t177377 = P14_77055; ({ const Value t177378[] = {({ const Value t177379[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3204, undefined, t177379, uint32_t(5)); }), TX(1435), Value(0.6)}; invoke(t177377, NM(343), SITE(116479), t177378, uint32_t(3)); }); });
(void)({ const Value t177380 = P14_77055; ({ const Value t177381[] = {({ const Value t177382[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3204, undefined, t177382, uint32_t(5)); }), TX(1618), Value(0.7)}; invoke(t177380, NM(343), SITE(116480), t177381, uint32_t(3)); }); });
for (Walk t177383(listed({Value(52.0), Value(82.0)})); t177383.next();) { Value y_77058 = t177383.now();
(void)({ const Value t177384 = P14_77055; ({ const Value t177385[] = {({ const Value t177386[] = {Value(119.0), y_77058, Value(125.0), add(y_77058, Value(5.0)), Value(1.0)}; call(G.bx_3204, undefined, t177386, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t177384, NM(343), SITE(116481), t177385, uint32_t(3)); }); });
}
return undefined;
}
// lamps 106386
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77056 = c[0]; 
(void)({ const Value t177388 = ({ const Value t177387[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3289, undefined, t177387, uint32_t(5)); }); ({ const Value t177389[] = {P15_77056}; call(t177388, undefined, t177389, uint32_t(1)); }); });
(void)({ const Value t177390[] = {P15_77056, ({ const Value t177391[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_3206, undefined, t177391, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3229, undefined, t177390, uint32_t(4)); });
(void)({ const Value t177392[] = {P15_77056, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2318), Value(0.5), Value(1.4)}; call(G.slats_3228, undefined, t177392, uint32_t(9)); });
(void)({ const Value t177393 = P15_77056; ({ const Value t177394[] = {({ const Value t177395[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3205, undefined, t177395, uint32_t(3)); }), TX(1435)}; invoke(t177393, NM(343), SITE(116482), t177394, uint32_t(2)); }); });
(void)f4065(P15_77056, 84.0, 50.0, 4.6);
return undefined;
}
// back 107103
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77214 = c[0]; 
(void)({ const Value t178146[] = {P14_77214, TX(8231)}; call(G.line5_3227, undefined, t178146, uint32_t(2)); });
(void)({ const Value t178147 = P14_77214; ({ const Value t178148[] = {({ const Value t178149[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_3206, undefined, t178149, uint32_t(5)); }), TX(1427), Value(0.75)}; invoke(t178147, NM(101), SITE(116722), t178148, uint32_t(3)); }); });
(void)({ const Value t178150[] = {P14_77214, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8044), Value(true), Value(2.4)}; call(G.lam_5873, undefined, t178150, uint32_t(5)); });
(void)({ const Value t178151 = P14_77214; ({ const Value t178152[] = {TX(1432), ({ const Value t178153[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3204, undefined, t178153, uint32_t(5)); })}; invoke(t178151, NM(383), SITE(116723), t178152, uint32_t(2)); }); });
(void)({ const Value t178154 = P14_77214; ({ const Value t178155[] = {({ const Value t178156[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3204, undefined, t178156, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t178154, NM(101), SITE(116724), t178155, uint32_t(3)); }); });
return undefined;
}
// nose 108329
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77451 = c[0]; 
(void)({ const Value t179682[] = {P14_77451, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3326, undefined, t179682, uint32_t(5)); });
(void)({ Value t179683 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4073(P14_77451, t179683, TX(35), made(SHAPE(598), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t179684 = P14_77451; ({ const Value t179685[] = {TX(8333), Value(3.0), TX(1368), Value(1.0)}; invoke(t179684, NM(330), SITE(117236), t179685, uint32_t(4)); }); });
(void)({ Value t179687 = ({ const Value t179686[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3204, undefined, t179686, uint32_t(5)); }); f4053(P14_77451, t179687, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t179688 = P14_77451; ({ const Value t179689[] = {({ const Value t179690[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3205, undefined, t179690, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t179688, NM(1710), SITE(117237), t179689, uint32_t(4)); }); });
(void)({ const Value t179691 = P14_77451; ({ const Value t179692[] = {TX(1738), ({ const Value t179693[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3204, undefined, t179693, uint32_t(5)); })}; invoke(t179691, NM(383), SITE(117238), t179692, uint32_t(2)); }); });
(void)({ const Value t179694[] = {P14_77451, Value(82.0), Value(94.0), TX(2318), Value(102.0), Value(94.0)}; call(G.bump2_5876, undefined, t179694, uint32_t(6)); });
for (Walk t179695(listed({Value(30.0), Value(62.0)})); t179695.next();) { Value x_77452 = t179695.now();
{
(void)({ const Value t179696 = P14_77451; ({ const Value t179697[] = {({ const Value t179698[] = {Value((num(x_77452) - 7.0)), Value(288.0), add(x_77452, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3204, undefined, t179698, uint32_t(5)); }), TX(1435)}; invoke(t179696, NM(343), SITE(117239), t179697, uint32_t(2)); }); });
(void)({ const Value t179699 = P14_77451; ({ const Value t179700[] = {({ const Value t179701[] = {Value((num(x_77452) - 5.4)), Value(289.4), add(x_77452, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3204, undefined, t179701, uint32_t(5)); }), TX(1618)}; invoke(t179699, NM(343), SITE(117240), t179700, uint32_t(2)); }); });
}
}
return undefined;
}
// back 108735
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77523 = c[0]; 
for (Walk t180116(listed({Value(0.0), Value(46.0), Value(92.0)})); t180116.next();) { Value x_77524 = t180116.now();
{
Value d_77525 = ({ const Value t180117[] = {listed({Value((num(x_77524) - (truthy(x_77524) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_77524, Value(5.0)), Value(121.0)}), listed({Value(((num(x_77524) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t180118 = (num(x_77524) * 1.24); (t180118 - (truthy(x_77524) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3203, undefined, t180117, uint32_t(4)); });
(void)({ const Value t180119 = P14_77523; ({ const Value t180120[] = {d_77525, TX(1427)}; invoke(t180119, NM(343), SITE(117358), t180120, uint32_t(2)); }); });
(void)({ const Value t180121 = P14_77523; ({ const Value t180122[] = {glue({TX(2295), add(x_77524, Value(5.5)), TX(8191), ({ const Value t180123[] = {Value(((num(x_77524) * 1.24) + 5.5))}; call(G.N4_3201, undefined, t180123, uint32_t(1)); }), TX(8355)}), Value(0.8), TX(1435), Value(0.5)}; invoke(t180121, NM(1710), SITE(117359), t180122, uint32_t(4)); }); });
}
}
(void)({ const Value t180124 = P14_77523; ({ const Value t180125[] = {({ const Value t180126[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3204, undefined, t180126, uint32_t(5)); }), TX(1368)}; invoke(t180124, NM(101), SITE(117360), t180125, uint32_t(2)); }); });
(void)({ const Value t180127 = P14_77523; ({ const Value t180128[] = {({ const Value t180129[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3204, undefined, t180129, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t180127, NM(330), SITE(117361), t180128, uint32_t(4)); }); });
(void)({ const Value t180130 = P14_77523; ({ const Value t180131[] = {({ const Value t180132[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan_3206, undefined, t180132, uint32_t(5)); }), TX(1427)}; invoke(t180130, NM(101), SITE(117362), t180131, uint32_t(2)); }); });
(void)({ const Value t180133[] = {P14_77523, ({ const Value t180134[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_3203, undefined, t180134, uint32_t(4)); }), Value(function(w13129, "", 0, {P14_77523}, 2))}; call(G.inside7_3211, undefined, t180133, uint32_t(3)); });
(void)({ const Value t180135[] = {P14_77523, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_3326, undefined, t180135, uint32_t(5)); });
(void)({ const Value t180136[] = {P14_77523, Value(116.0), Value(92.0)}; call(G.moontail_3324, undefined, t180136, uint32_t(3)); });
return undefined;
}
// tan 111004
Value f13216(Value i_78107, Value shut3_78098, Value n3_78099, Value a2_78097) { 
Value p_78108 = f13214(i_78107, shut3_78098, a2_78097, n3_78099); Value u_78109 = f13214(Value((num(i_78107) - 1.0)), shut3_78098, a2_78097, n3_78099); Value v_78110 = f13214(add(i_78107, Value(1.0)), shut3_78098, a2_78097, n3_78099); double l_78111 = ({ double t184723 = f13215(p_78108, u_78109); (t184723 + f13215(v_78110, p_78108)); });
return (truthy(({ const Value t184726 = element(p_78108, 2.0); truthy(t184726) ? t184726 : Value((!truthy(shut3_78098) && (equal(i_78107, Value(0.0)) || equal(i_78107, Value((num(n3_78099) - 1.0)))))); })) ? null : listed({Value((({ Value t184724 = element(v_78110, 0.0); (num(t184724) - num(element(u_78109, 0.0))); }) / l_78111)), Value((({ Value t184725 = element(v_78110, 1.0); (num(t184725) - num(element(u_78109, 1.0))); }) / l_78111))}));
}
// bonnet 111579
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78364 = c[0]; 
Value b_78365 = ({ const Value t185861[] = {TX(9468)}; call(G.shut_3360, undefined, t185861, uint32_t(1)); });
(void)({ const Value t185862 = P14_78364; ({ const Value t185863[] = {b_78365, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t185862, NM(362), SITE(119334), t185863, uint32_t(4)); }); });
(void)({ const Value t185864 = P14_78364; ({ const Value t185865[] = {({ const Value t185866[] = {TX(9469)}; call(G.run4_3361, undefined, t185866, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185864, NM(330), SITE(119335), t185865, uint32_t(4)); }); });
(void)({ const Value t185867 = P14_78364; ({ const Value t185868[] = {({ const Value t185869[] = {TX(9470)}; call(G.run4_3361, undefined, t185869, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185867, NM(330), SITE(119336), t185868, uint32_t(4)); }); });
(void)({ const Value t185870 = P14_78364; ({ const Value t185871[] = {({ const Value t185872[] = {TX(9471)}; call(G.run4_3361, undefined, t185872, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t185870, NM(330), SITE(119337), t185871, uint32_t(4)); }); });
for (Walk t185873(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t185873.next();) { Value y_78366 = t185873.now();
(void)({ const Value t185874 = P14_78364; ({ const Value t185875[] = {glue({TX(9472), y_78366, TX(9473)}), Value(0.45), TX(1435), Value(0.8)}; invoke(t185874, NM(330), SITE(119338), t185875, uint32_t(4)); }); });
}
return undefined;
}
// front 119781
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80301 = c[0]; 
Value T4_80302 = ({ const Value t200876[] = {P14_80301}; call(G.top_3511, undefined, t200876, uint32_t(1)); }); Value S37_80303 = get(get(P14_80301, NM(133), SITE(124851)), NM(1034), SITE(124852));
(void)({ const Value t200877 = P14_80301; ({ const Value t200878[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t200877, NM(650), SITE(124853), t200878, uint32_t(3)); }); });
if (!truthy(get(get(P14_80301, NM(133), SITE(124854)), NM(955), SITE(124855)))) {
{
(void)({ const Value t200879 = P14_80301; ({ const Value t200880[] = {TX(12408), T4_80302}; invoke(t200879, NM(343), SITE(124856), t200880, uint32_t(2)); }); });
Value W6_80311 = TX(12409);
(void)({ const Value t200881 = P14_80301; ({ const Value t200882[] = {W6_80311, TX(1457)}; invoke(t200881, NM(101), SITE(124857), t200882, uint32_t(2)); }); });
(void)({ const Value t200883 = P14_80301; ({ const Value t200884[] = {W6_80311, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t200883, NM(362), SITE(124858), t200884, uint32_t(4)); }); });
}
}
Value H5_80304 = ({ const Value t200885[] = {TX(12410)}; call(G.half2_3358, undefined, t200885, uint32_t(1)); });
(void)({ const Value t200886 = P14_80301; ({ const Value t200887[] = {H5_80304, T4_80302}; invoke(t200886, NM(101), SITE(124859), t200887, uint32_t(2)); }); });
(void)({ const Value t200888 = P14_80301; ({ const Value t200889[] = {H5_80304, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.16)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t200888, NM(362), SITE(124860), t200889, uint32_t(4)); }); });
(void)({ const Value t200890 = P14_80301; ({ const Value t200891[] = {({ const Value t200892[] = {TX(12411)}; call(G.shut_3360, undefined, t200892, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t200890, NM(343), SITE(124861), t200891, uint32_t(2)); }); });
for (Walk t200893(listed({Value(66.0), Value(72.0), Value(78.0)})); t200893.next();) { Value x_80312 = t200893.now();
(void)({ const Value t200894 = P14_80301; ({ const Value t200895[] = {glue({TX(2295), x_80312, TX(12412)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t200894, NM(1710), SITE(124862), t200895, uint32_t(4)); }); });
}
Value B8_80305 = ({ const Value t200896[] = {TX(12413)}; call(G.half2_3358, undefined, t200896, uint32_t(1)); });
(void)({ const Value t200897 = P14_80301; ({ const Value t200898[] = {B8_80305, T4_80302}; invoke(t200897, NM(101), SITE(124863), t200898, uint32_t(2)); }); });
(void)({ const Value t200899 = P14_80301; ({ const Value t200900[] = {B8_80305, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(0.16), TX(1435), Value(0.1)}), listed({Value(0.4), TX(1435), Value(0.02)}), listed({Value(0.62), TX(1578), Value(0.12)}), listed({Value(0.66), TX(1435), Value(0.12)}), listed({Value(0.8), TX(1435), Value(0.03)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t200899, NM(362), SITE(124864), t200900, uint32_t(4)); }); });
(void)({ const Value t200901 = P14_80301; ({ const Value t200902[] = {B8_80305, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.07), TX(1435), Value(0.05)}), listed({Value(0.2), TX(1578), Value(0.05)}), listed({Value(0.36), TX(1435), Value(0.07)}), listed({Value(0.5), TX(1578), Value(0.05)}), listed({Value(0.64), TX(1435), Value(0.07)}), listed({Value(0.8), TX(1578), Value(0.05)}), listed({Value(0.93), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t200901, NM(1709), SITE(124865), t200902, uint32_t(4)); }); });
Value F6_80306 = ({ const Value t200903[] = {TX(12414)}; call(G.half2_3358, undefined, t200903, uint32_t(1)); }); Value g_80307 = ({ const Value t200904[] = {TX(12415)}; call(G.half2_3358, undefined, t200904, uint32_t(1)); });
(void)({ const Value t200905[] = {P14_80301, F6_80306, g_80307, Value(64.0), Value(94.0)}; call(G.pane5_3367, undefined, t200905, uint32_t(5)); });
(void)({ const Value t200906 = P14_80301; ({ const Value t200907[] = {({ const Value t200908[] = {TX(12416)}; call(G.shut_3360, undefined, t200908, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1578), Value(0.03)}), listed({Value(1.0), TX(1578), Value(0.13)})})}; invoke(t200906, NM(362), SITE(124866), t200907, uint32_t(4)); }); });
(void)({ const Value t200909 = P14_80301; ({ const Value t200910[] = {({ const Value t200911[] = {TX(12417)}; call(G.run4_3361, undefined, t200911, uint32_t(1)); }), Value(1.0), TX(1435), Value(0.95)}; invoke(t200909, NM(330), SITE(124867), t200910, uint32_t(4)); }); });
(void)({ const Value t200912 = P14_80301; ({ const Value t200913[] = {({ const Value t200914[] = {TX(12418)}; call(G.run4_3361, undefined, t200914, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t200912, NM(330), SITE(124868), t200913, uint32_t(4)); }); });
(void)({ const Value t200915 = P14_80301; ({ const Value t200916[] = {({ const Value t200917[] = {TX(12419)}; call(G.half2_3358, undefined, t200917, uint32_t(1)); }), T4_80302}; invoke(t200915, NM(101), SITE(124869), t200916, uint32_t(2)); }); });
(void)({ const Value t200918 = P14_80301; ({ const Value t200919[] = {({ const Value t200920[] = {TX(12419)}; call(G.half2_3358, undefined, t200920, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t200918, NM(362), SITE(124870), t200919, uint32_t(4)); }); });
(void)({ const Value t200921 = P14_80301; ({ const Value t200922[] = {({ const Value t200923[] = {TX(12420)}; call(G.shut_3360, undefined, t200923, uint32_t(1)); }), TX(1435), Value(0.82)}; invoke(t200921, NM(343), SITE(124871), t200922, uint32_t(3)); }); });
for (Walk t200924(listed({Value(1.0), Value((-1.0))})); t200924.next();) { Value s2_80313 = t200924.now();
{
(void)({ const Value t200925 = P14_80301; ({ const Value t200926[] = {({ const Value t200927[] = {glue({Value((num(s2_80313) * 58.0)), TX(12421), Value((num(s2_80313) * 66.0)), TX(12422), Value((num(s2_80313) * 60.0)), TX(12423), Value((num(s2_80313) * 58.0)), TX(12424), Value((num(s2_80313) * 50.0)), TX(12424), Value((num(s2_80313) * 50.0)), TX(12425)})}; call(G.shut_3360, undefined, t200927, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.02)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t200925, NM(362), SITE(124872), t200926, uint32_t(4)); }); });
}
}
(void)({ const Value t200928 = P14_80301; ({ const Value t200929[] = {({ const Value t200930[] = {TX(12426)}; call(G.run4_3361, undefined, t200930, uint32_t(1)); }), Value(0.45), TX(1435), Value(0.4)}; invoke(t200928, NM(330), SITE(124873), t200929, uint32_t(4)); }); });
Value C3_80308 = ({ const Value t200931[] = {TX(12427)}; call(G.shut_3360, undefined, t200931, uint32_t(1)); });
(void)({ const Value t200932 = P14_80301; ({ const Value t200933[] = {C3_80308, TX(1457)}; invoke(t200932, NM(343), SITE(124874), t200933, uint32_t(2)); }); });
(void)({ const Value t200934 = P14_80301; ({ const Value t200935[] = {C3_80308, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.4), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t200934, NM(1711), SITE(124875), t200935, uint32_t(4)); }); });
if (truthy(S37_80303)) {
{
(void)({ const Value t200936 = P14_80301; ({ const Value t200937[] = {({ const Value t200938[] = {TX(12428)}; call(G.run4_3361, undefined, t200938, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t200936, NM(1710), SITE(124876), t200937, uint32_t(3)); }); });
(void)({ const Value t200939 = P14_80301; ({ const Value t200940[] = {({ const Value t200941[] = {TX(12429)}; call(G.run4_3361, undefined, t200941, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t200939, NM(1710), SITE(124877), t200940, uint32_t(3)); }); });
(void)({ const Value t200942 = P14_80301; ({ const Value t200943[] = {({ const Value t200944[] = {TX(12430)}; call(G.run4_3361, undefined, t200944, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t200942, NM(1710), SITE(124878), t200943, uint32_t(3)); }); });
}
}
Value K_80309 = ({ const Value t200945[] = {TX(12431)}; call(G.shut_3360, undefined, t200945, uint32_t(1)); });
(void)({ const Value t200946 = P14_80301; ({ const Value t200947[] = {K_80309, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t200946, NM(343), SITE(124879), t200947, uint32_t(2)); }); });
(void)({ const Value t200948 = P14_80301; ({ const Value t200949[] = {K_80309, Value(0.5), TX(2299), Value(0.7)}; invoke(t200948, NM(1710), SITE(124880), t200949, uint32_t(4)); }); });
(void)({ const Value t200950 = P14_80301; ({ const Value t200951[] = {K_80309, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1578), Value(0.12)}), listed({Value(0.5), TX(1578), Value(0.0)})})}; invoke(t200950, NM(1711), SITE(124881), t200951, uint32_t(4)); }); });
Value L2_80310 = ({ const Value t200952[] = {TX(12432)}; call(G.shut_3360, undefined, t200952, uint32_t(1)); });
(void)({ const Value t200953 = P14_80301; ({ const Value t200954[] = {L2_80310, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t200953, NM(343), SITE(124882), t200954, uint32_t(2)); }); });
(void)({ const Value t200955 = P14_80301; ({ const Value t200956[] = {L2_80310, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t200955, NM(1711), SITE(124883), t200956, uint32_t(4)); }); });
for (Walk t200957(listed({Value(71.8), Value(87.0)})); t200957.next();) { Value x_80314 = t200957.now();
{
(void)({ const Value t200958 = P14_80301; ({ const Value t200959[] = {({ const Value t200960[] = {x_80314, Value(39.0), Value(7.0)}; call(G.ov2_3362, undefined, t200960, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t200958, NM(343), SITE(124884), t200959, uint32_t(2)); }); });
(void)({ const Value t200961 = P14_80301; ({ const Value t200962[] = {({ const Value t200963[] = {x_80314, Value(39.0), Value(6.4)}; call(G.ov2_3362, undefined, t200963, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t200961, NM(343), SITE(124885), t200962, uint32_t(2)); }); });
(void)({ const Value t200964 = P14_80301; ({ const Value t200965[] = {TX(318), ({ const Value t200966[] = {x_80314, Value(39.0), Value(5.9)}; call(G.ov2_3362, undefined, t200966, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t200964, NM(383), SITE(124886), t200965, uint32_t(3)); }); });
(void)({ const Value t200967 = P14_80301; ({ const Value t200968[] = {({ const Value t200969[] = {x_80314, Value(39.0), Value(5.9)}; call(G.ov2_3362, undefined, t200969, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t200967, NM(1711), SITE(124887), t200968, uint32_t(4)); }); });
(void)({ const Value t200970 = P14_80301; ({ const Value t200971[] = {glue({TX(2295), Value((num(x_80314) - 3.0)), TX(12433), x_80314, TX(12434), add(x_80314, Value(3.0)), TX(12435)}), Value(0.25), TX(2318), Value(0.5)}; invoke(t200970, NM(1710), SITE(124888), t200971, uint32_t(4)); }); });
}
}
(void)({ const Value t200972 = P14_80301; ({ const Value t200973[] = {TX(1738), ({ const Value t200974[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box5_3363, undefined, t200974, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t200972, NM(383), SITE(124889), t200973, uint32_t(3)); }); });
(void)({ const Value t200975 = P14_80301; ({ const Value t200976[] = {({ const Value t200977[] = {TX(12436)}; call(G.shut_3360, undefined, t200977, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t200975, NM(1711), SITE(124890), t200976, uint32_t(4)); }); });
(void)({ const Value t200978 = P14_80301; ({ const Value t200979[] = {L2_80310, Value(0.5), TX(1435), Value(0.85)}; invoke(t200978, NM(1710), SITE(124891), t200979, uint32_t(4)); }); });
(void)({ const Value t200980 = P14_80301; ({ const Value t200981[] = {({ const Value t200982[] = {TX(12437)}; call(G.half2_3358, undefined, t200982, uint32_t(1)); }), T4_80302}; invoke(t200980, NM(101), SITE(124892), t200981, uint32_t(2)); }); });
(void)({ const Value t200983 = P14_80301; ({ const Value t200984[] = {({ const Value t200985[] = {TX(12438)}; call(G.half2_3358, undefined, t200985, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t200983, NM(362), SITE(124893), t200984, uint32_t(4)); }); });
(void)({ const Value t200986 = P14_80301; ({ const Value t200987[] = {({ const Value t200988[] = {TX(12439)}; call(G.half2_3358, undefined, t200988, uint32_t(1)); }), TX(1435)}; invoke(t200986, NM(101), SITE(124894), t200987, uint32_t(2)); }); });
(void)({ const Value t200989 = P14_80301; ({ const Value t200990[] = {({ const Value t200991[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3362, undefined, t200991, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t200989, NM(101), SITE(124895), t200990, uint32_t(2)); }); });
(void)({ const Value t200992 = P14_80301; ({ const Value t200993[] = {({ const Value t200994[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3362, undefined, t200994, uint32_t(4)); }), TX(1435)}; invoke(t200992, NM(101), SITE(124896), t200993, uint32_t(2)); }); });
return undefined;
}
// front 120206
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80413 = c[0]; 
(void)({ const Value t201626 = P14_80413; ({ const Value t201627[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t201626, NM(650), SITE(125121), t201627, uint32_t(3)); }); });
if (!truthy(get(get(P14_80413, NM(133), SITE(125122)), NM(955), SITE(125123)))) {
{
(void)({ const Value t201628 = P14_80413; ({ const Value t201629[] = {({ const Value t201630[] = {TX(12546)}; call(G.run4_3361, undefined, t201630, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t201628, NM(330), SITE(125124), t201629, uint32_t(4)); }); });
(void)({ const Value t201631 = P14_80413; ({ const Value t201632[] = {({ const Value t201633[] = {TX(12547)}; call(G.run4_3361, undefined, t201633, uint32_t(1)); }), Value(0.9), TX(1578), Value(0.75)}; invoke(t201631, NM(330), SITE(125125), t201632, uint32_t(4)); }); });
}
}
Value B8_80414 = ({ const Value t201634[] = {G.E44_3517}; call(G.half2_3358, undefined, t201634, uint32_t(1)); });
(void)({ const Value t201635 = P14_80413; ({ const Value t201636[] = {B8_80414, TX(1457)}; invoke(t201635, NM(101), SITE(125126), t201636, uint32_t(2)); }); });
(void)({ const Value t201637 = P14_80413; ({ const Value t201638[] = {B8_80414, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(0.8), TX(1578), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201637, NM(362), SITE(125127), t201638, uint32_t(4)); }); });
(void)({ const Value t201639 = P14_80413; ({ const Value t201640[] = {B8_80414, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.2), TX(1435), Value(0.0)}), listed({Value(0.8), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t201639, NM(1709), SITE(125128), t201640, uint32_t(4)); }); });
(void)({ const Value t201641 = P14_80413; ({ const Value t201642[] = {({ const Value t201643[] = {TX(12565)}; call(G.half2_3358, undefined, t201643, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t201641, NM(101), SITE(125129), t201642, uint32_t(2)); }); });
if (!truthy(get(get(P14_80413, NM(133), SITE(125130)), NM(155), SITE(125131)))) {
{
(void)({ const Value t201644 = P14_80413; ({ const Value t201645[] = {({ const Value t201646[] = {TX(12566)}; call(G.half2_3358, undefined, t201646, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t201644, NM(101), SITE(125132), t201645, uint32_t(2)); }); });
Value H5_80419 = ({ const Value t201647[] = {TX(12567)}; call(G.half2_3358, undefined, t201647, uint32_t(1)); });
(void)({ const Value t201648 = P14_80413; ({ const Value t201649[] = {H5_80419, listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t201648, NM(101), SITE(125133), t201649, uint32_t(2)); }); });
(void)({ const Value t201650 = P14_80413; ({ const Value t201651[] = {H5_80419, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t201650, NM(362), SITE(125134), t201651, uint32_t(4)); }); });
(void)({ const Value t201652 = P14_80413; ({ const Value t201653[] = {({ const Value t201654[] = {TX(12568)}; call(G.half2_3358, undefined, t201654, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t201652, NM(101), SITE(125135), t201653, uint32_t(2)); }); });
(void)({ const Value t201655 = P14_80413; ({ const Value t201656[] = {({ const Value t201657[] = {TX(12569)}; call(G.half2_3358, undefined, t201657, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t201655, NM(101), SITE(125136), t201656, uint32_t(2)); }); });
(void)({ const Value t201658 = P14_80413; ({ const Value t201659[] = {({ const Value t201660[] = {TX(12569)}; call(G.half2_3358, undefined, t201660, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201658, NM(362), SITE(125137), t201659, uint32_t(4)); }); });
(void)({ const Value t201661 = P14_80413; ({ const Value t201662[] = {({ const Value t201663[] = {TX(12570)}; call(G.half2_3358, undefined, t201663, uint32_t(1)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t201661, NM(101), SITE(125138), t201662, uint32_t(2)); }); });
(void)({ const Value t201664 = P14_80413; ({ const Value t201665[] = {({ const Value t201666[] = {TX(12570)}; call(G.half2_3358, undefined, t201666, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t201664, NM(362), SITE(125139), t201665, uint32_t(4)); }); });
}
}
Value W6_80415 = ({ const Value t201667[] = {TX(12571)}; call(G.half2_3358, undefined, t201667, uint32_t(1)); });
(void)({ const Value t201668 = P14_80413; ({ const Value t201669[] = {W6_80415, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t201668, NM(101), SITE(125140), t201669, uint32_t(3)); }); });
(void)({ const Value t201670 = P14_80413; ({ const Value t201671[] = {W6_80415, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t201670, NM(362), SITE(125141), t201671, uint32_t(4)); }); });
(void)({ const Value t201672 = P14_80413; ({ const Value t201673[] = {({ const Value t201674[] = {TX(12572)}; call(G.run4_3361, undefined, t201674, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t201672, NM(330), SITE(125142), t201673, uint32_t(4)); }); });
for (Walk t201675(listed({Value(1.0), Value((-1.0))})); t201675.next();) { Value s2_80420 = t201675.now();
{
(void)({ const Value t201676 = P14_80413; ({ const Value t201677[] = {glue({TX(2295), Value((num(s2_80420) * 27.0)), TX(8141), Value((num(s2_80420) * 31.0)), TX(11097)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t201676, NM(330), SITE(125143), t201677, uint32_t(4)); }); });
(void)({ const Value t201678 = P14_80413; ({ const Value t201679[] = {({ const Value t201680[] = {Value((num(s2_80420) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3362, undefined, t201680, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t201678, NM(101), SITE(125144), t201679, uint32_t(2)); }); });
(void)({ const Value t201681 = P14_80413; ({ const Value t201682[] = {({ const Value t201683[] = {Value((num(s2_80420) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3362, undefined, t201683, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.5), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.7)})})}; invoke(t201681, NM(362), SITE(125145), t201682, uint32_t(4)); }); });
(void)({ const Value t201684 = P14_80413; ({ const Value t201685[] = {({ const Value t201686[] = {Value((num(s2_80420) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3362, undefined, t201686, uint32_t(4)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t201684, NM(330), SITE(125146), t201685, uint32_t(4)); }); });
}
}
for (Walk t201687(listed({Value(1.0), Value((-1.0))})); t201687.next();) { Value s2_80421 = t201687.now();
{
(void)({ const Value t201688[] = {P14_80413, Value((num(s2_80421) * 24.0)), Value(45.0), Value((num(s2_80421) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3519, undefined, t201688, uint32_t(6)); });
(void)({ const Value t201689[] = {P14_80413, Value((num(s2_80421) * 22.0)), Value(18.0), Value((num(s2_80421) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3519, undefined, t201689, uint32_t(6)); });
(void)({ const Value t201690[] = {P14_80413, Value((num(s2_80421) * 24.0)), Value(27.0), Value((num(s2_80421) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3519, undefined, t201690, uint32_t(6)); });
(void)({ const Value t201691[] = {P14_80413, Value((num(s2_80421) * 24.0)), Value(34.0), Value((num(s2_80421) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3519, undefined, t201691, uint32_t(6)); });
}
}
Value N8_80416 = ({ const Value t201692[] = {TX(12573)}; call(G.half2_3358, undefined, t201692, uint32_t(1)); });
(void)({ const Value t201693 = P14_80413; ({ const Value t201694[] = {N8_80416, TX(1457)}; invoke(t201693, NM(101), SITE(125147), t201694, uint32_t(2)); }); });
(void)({ const Value t201695 = P14_80413; ({ const Value t201696[] = {N8_80416, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.4), TX(1435), Value(0.08)}), listed({Value(0.7), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201695, NM(362), SITE(125148), t201696, uint32_t(4)); }); });
(void)({ const Value t201697 = P14_80413; ({ const Value t201698[] = {N8_80416, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.16), TX(1435), Value(0.1)}), listed({Value(0.32), TX(1578), Value(0.14)}), listed({Value(0.5), TX(1578), Value(0.0)}), listed({Value(0.68), TX(1578), Value(0.14)}), listed({Value(0.84), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t201697, NM(1709), SITE(125149), t201698, uint32_t(4)); }); });
(void)({ const Value t201699 = P14_80413; ({ const Value t201700[] = {N8_80416, Value(0.3), TX(1435), Value(0.5)}; invoke(t201699, NM(330), SITE(125150), t201700, uint32_t(4)); }); });
(void)({ const Value t201701 = P14_80413; ({ const Value t201702[] = {({ const Value t201703[] = {TX(12574)}; call(G.half2_3358, undefined, t201703, uint32_t(1)); }), ({ const Value t201704[] = {P14_80413}; call(G.T44_3518, undefined, t201704, uint32_t(1)); })}; invoke(t201701, NM(101), SITE(125151), t201702, uint32_t(2)); }); });
(void)({ const Value t201705 = P14_80413; ({ const Value t201706[] = {({ const Value t201707[] = {TX(12575)}; call(G.half2_3358, undefined, t201707, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t201705, NM(101), SITE(125152), t201706, uint32_t(2)); }); });
Value L2_80417 = ({ const Value t201708[] = {TX(12576)}; call(G.half2_3358, undefined, t201708, uint32_t(1)); });
(void)({ const Value t201709 = P14_80413; ({ const Value t201710[] = {L2_80417, ({ const Value t201711[] = {P14_80413}; call(G.T44_3518, undefined, t201711, uint32_t(1)); })}; invoke(t201709, NM(101), SITE(125153), t201710, uint32_t(2)); }); });
(void)({ const Value t201712 = P14_80413; ({ const Value t201713[] = {L2_80417, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.5), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t201712, NM(362), SITE(125154), t201713, uint32_t(4)); }); });
(void)({ const Value t201714 = P14_80413; ({ const Value t201715[] = {L2_80417, Value(0.3), TX(1435), Value(0.5)}; invoke(t201714, NM(330), SITE(125155), t201715, uint32_t(4)); }); });
Value M6_80418 = ({ const Value t201716[] = {TX(12577)}; call(G.half2_3358, undefined, t201716, uint32_t(1)); });
(void)({ const Value t201717 = P14_80413; ({ const Value t201718[] = {M6_80418, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t201717, NM(101), SITE(125156), t201718, uint32_t(2)); }); });
(void)({ const Value t201719 = P14_80413; ({ const Value t201720[] = {M6_80418, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1435), Value(1.0)})})}; invoke(t201719, NM(362), SITE(125157), t201720, uint32_t(4)); }); });
{ double x_80422 = (-18.0);
for (; (x_80422 <= 18.0); (void)(x_80422 = (x_80422 + 3.0))) {
(void)({ const Value t201722 = P14_80413; ({ const Value t201723[] = {glue({TX(2295), Value(x_80422), TX(12578)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t201722, NM(330), SITE(125158), t201723, uint32_t(4)); }); });
} }
(void)({ const Value t201724 = P14_80413; ({ const Value t201725[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t201724, NM(650), SITE(125159), t201725, uint32_t(3)); }); });
(void)({ const Value t201726 = P14_80413; ({ const Value t201727[] = {({ const Value t201728[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box5_3363, undefined, t201728, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t201726, NM(1711), SITE(125160), t201727, uint32_t(4)); }); });
{ double y_80423 = 5.0;
for (; (y_80423 < 58.0); (void)(y_80423 = (y_80423 + 4.2))) {
for (Walk t201730(listed({Value(67.6), Value(76.0)})); t201730.next();) { Value x_80424 = t201730.now();
(void)({ const Value t201731 = P14_80413; ({ const Value t201732[] = {glue({TX(2295), x_80424, TX(25), Value(y_80423), TX(12564)}), Value(0.7), TX(1435), Value(0.75)}; invoke(t201731, NM(1710), SITE(125161), t201732, uint32_t(4)); }); });
}
} }
return undefined;
}
// dim5 120341
Value w13601(const Call& c) { (void)c;     Value P14_80464 = c[0]; Value d_80465 = c[1]; Value w_80466 = c[2]; Value a2_80467 = c[3]; 
if (!truthy(get(get(P14_80464, NM(133), SITE(125202)), NM(498), SITE(125203)))) {
(void)({ const Value t201859 = P14_80464; ({ const Value t201860[] = {d_80465, w_80466, TX(1435), a2_80467}; invoke(t201859, NM(1710), SITE(125204), t201860, uint32_t(4)); }); });
}
return undefined;
}
// between4 120373
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value x02_80522 = c[0]; Value y02_80523 = c[1]; Value x12_80524 = c[2]; Value y12_80525 = c[3]; Value t201985 = c[4]; if (t201985.undef()) t201985 = Value(0.0); Value b_80526 = t201985; 
return get((G.lane2_3534 = made(SHAPE(1901), {x02_80522, x12_80524, y02_80523, y12_80525, b_80526, glue({({ const Value t201986[] = {x02_80522, y02_80523, x12_80524, y12_80525, b_80526}; call(G.two5_3533, undefined, t201986, uint32_t(5)); }), TX(2296), ({ const Value t201987[] = {Value((-num(x12_80524)))}; call(G.N5_3521, undefined, t201987, uint32_t(1)); }), TX(25), ({ const Value t201988[] = {y12_80525}; call(G.N5_3521, undefined, t201988, uint32_t(1)); }), TX(8021), ({ const Value t201989[] = {Value((((-num(add(x02_80522, x12_80524))) / 2.0) - num(b_80526)))}; call(G.N5_3521, undefined, t201989, uint32_t(1)); }), TX(25), ({ const Value t201990[] = {Value((num(add(y02_80523, y12_80525)) / 2.0))}; call(G.N5_3521, undefined, t201990, uint32_t(1)); }), TX(335), ({ const Value t201991[] = {Value((-num(x02_80522)))}; call(G.N5_3521, undefined, t201991, uint32_t(1)); }), TX(25), ({ const Value t201992[] = {y02_80523}; call(G.N5_3521, undefined, t201992, uint32_t(1)); }), TX(2297)})})), NM(285), SITE(125241));
}
// draw 120829
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80846 = c[0]; Value L2_80847 = c[1]; Value X_80848 = c[2]; 
const Value t202812 = listOf(({ const Value t202811[] = {P14_80846, L2_80847, X_80848, made(SHAPE(1903), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3525, undefined, t202811, uint32_t(4)); })); Value x_80849 = element(t202812, 0.0); Value y_80850 = element(t202812, 1.0);
if (truthy(get(get(P14_80846, NM(133), SITE(125349)), NM(498), SITE(125350)))) {
(void)({ const Value t202813[] = {P14_80846, Value(0.0), Value(0.0), Value(0.0), add(L2_80847, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing_3523, undefined, t202813, uint32_t(7)); });
} else {
(void)({ const Value t202814 = P14_80846; ({ const Value t202815[] = {glue({TX(12597), ({ const Value t202816[] = {add(y_80850, Value(4.0))}; call(G.N5_3521, undefined, t202816, uint32_t(1)); })}), Value(2.4), TX(1578), Value(0.22)}; invoke(t202814, NM(330), SITE(125351), t202815, uint32_t(4)); }); });
}
(void)({ const Value t202817[] = {P14_80846, ({ const Value t202818[] = {Value((num(x_80849) * 0.86)), Value(0.0), Value((num(x_80849) * 0.84)), Value((num(y_80850) - 14.0))}; call(G.two5_3533, undefined, t202818, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3527, undefined, t202817, uint32_t(4)); });
return undefined;
}
// function 121502
Value w13734(const Call& c) { (void)c;     Value i_81081 = c[0]; 
return Value(equal(get(i_81081, NM(9), SITE(126251)), TX(211)));
}
// function 121725
Value w13754(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81195 = c.fn->held_()[0]; const Value H5_81184 = c.fn->held_()[1];   
return ({ const Value t204067[] = {o_81195, H5_81184}; call(G.stands2_3569, undefined, t204067, uint32_t(2)); });
}
// function 121726
Value w13755(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_81200 = c.fn->held_()[0]; const Value o_81195 = c.fn->held_()[1]; const Value t_81186 = c.fn->held_()[2]; const Value s2_81183 = c.fn->held_()[3]; const Value v_81189 = c.fn->held_()[4];  Value p_81201 = c[0]; Value n3_81202 = c[1]; 
Value q2_81203 = ({ const Value t204068 = element(st4_81200, n3_81202); truthy(t204068) ? t204068 : element(st4_81200, 0.0); }); Value X_81204 = ({ Value t204070 = get(q2_81203, NM(300), SITE(126633)); add(t204070, Value((truthy(get(o_81195, NM(1373), SITE(126636))) ? 0.0 : ({ Value t204069 = get(o_81195, NM(121), SITE(126634)); (num(t204069) * num(get(p_81201, NM(658), SITE(126635)))); })))); }); Value at11_81205 = ({ const Value t204071 = t_81186; ({ const Value t204072[] = {X_81204, Value(object())}; invoke(t204071, NM(6), SITE(126637), t204072, uint32_t(2)); }); });
(void)({ const Value t204073 = get(self, NM(330), SITE(126638)); ({ const Value t204074[] = {made(SHAPE(1942), {o_81195, p_81201, n3_81202, Value((num(X_81204) - num(s2_81183))), ({ Value t204076 = get(at11_81205, NM(0), SITE(126639)); add(t204076, Value(({ double t204075 = std::cos(num(get(at11_81205, NM(80), SITE(126640)))); (t204075 * num(get(v_81189, NM(509), SITE(126641)))); }))); }), ({ Value t204078 = get(q2_81203, NM(103), SITE(126642)); add(t204078, Value(({ double t204077 = (num(X_81204) - num(get(q2_81203, NM(300), SITE(126643)))); (t204077 * std::tan(num(get(q2_81203, NM(80), SITE(126644))))); }))); }), ({ Value t204080 = get(at11_81205, NM(298), SITE(126645)); add(t204080, Value(({ double t204079 = std::sin(num(get(at11_81205, NM(80), SITE(126646)))); (t204079 * num(get(v_81189, NM(509), SITE(126647)))); }))); }), ({ Value t204081 = get(at11_81205, NM(80), SITE(126648)); add(t204081, Value((less(get(o_81195, NM(121), SITE(126649)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t204082 = get(q2_81203, NM(80), SITE(126650)); (num(t204082) * num(get(o_81195, NM(121), SITE(126651)))); })), Value(0.0)})}; invoke(t204073, NM(5), SITE(126652), t204074, uint32_t(1)); }); });
return undefined;
}
// cell 122784
Value w13875(const Call& c) { (void)c;     Value p_81893 = c[0]; Value x_81894 = c[1]; Value y_81895 = c[2]; Value h4_81896 = c[3]; Value c2_81897 = c[4]; Value w_81898 = c[5]; 
double q2_81899 = (num(h4_81896) / 2.0);
(void)({ const Value t205925 = c2_81897; set(get(p_81893, NM(0), SITE(128314)), NM(146), t205925, SITE(128315)); t205925; });
(void)({ const Value t205926 = w_81898; set(get(p_81893, NM(0), SITE(128316)), NM(147), t205926, SITE(128317)); t205926; });
(void)({ const Value t205927 = get(p_81893, NM(0), SITE(128318)); ({ const Value t205928[] = {Value((num(x_81894) - (q2_81899 * 0.9))), Value((num(y_81895) - (q2_81899 * 0.4))), Value((q2_81899 * 1.8)), Value((q2_81899 * 1.1))}; invoke(t205927, NM(475), SITE(128319), t205928, uint32_t(4)); }); });
for (Walk t205929(listed({Value((-1.0)), Value(1.0)})); t205929.next();) { Value m3_81900 = t205929.now();
{
(void)({ const Value t205930 = p_81893; ({ const Value t205931[] = {c2_81897, w_81898, add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.5))), Value((num(y_81895) - (q2_81899 * 0.4))), add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.5))), Value((num(y_81895) - (q2_81899 * 0.7)))}; invoke(t205930, NM(92), SITE(128320), t205931, uint32_t(6)); }); });
(void)({ const Value t205932 = p_81893; ({ const Value t205933[] = {c2_81897, w_81898, Value((num(add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.5)))) - (q2_81899 * 0.2))), add(y_81895, Value((q2_81899 * 0.15))), add(add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.5))), Value((q2_81899 * 0.2))), add(y_81895, Value((q2_81899 * 0.15)))}; invoke(t205932, NM(92), SITE(128321), t205933, uint32_t(6)); }); });
}
}
(void)({ const Value t205934 = p_81893; ({ const Value t205935[] = {c2_81897, w_81898, add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.05))), add(x_81894, Value((q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.35)))}; invoke(t205934, NM(92), SITE(128322), t205935, uint32_t(6)); }); });
return undefined;
}
// on 122899
Value w13886(const Call& c) { Globals& G = *now_; (void)c;     Value p_81961 = c[0]; Value v_81962 = c[1]; 
(void)({ const Value t206024[] = {p_81961, v_81962, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5477), TX(5474), Value(2.9)}; call(G.TEMPS_3617, undefined, t206024, uint32_t(8)); });
return undefined;
}
// function 123843
Value w13991(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207226 = listOf(c[0]); Value u_82539 = element(t207226, 0.0); Value v_82540 = element(t207226, 1.0); Value c2_82541 = element(t207226, 2.0); 
return listed({Value((num(u_82539) * num(get(self, NM(283), SITE(129447))))), v_82540, c2_82541});
}
// pillar 123867
Value w13997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_82560 = get(self, NM(659), SITE(129473)); Value P14_82561 = get(self, NM(99), SITE(129474)); const Value t207271 = listOf(get(q2_82560, NM(335), SITE(129475))); Value uf_82562 = element(t207271, 0.0); Value vf_82563 = element(t207271, 1.0); const Value t207272 = listOf(get(q2_82560, NM(38), SITE(129476))); Value ut_82564 = element(t207272, 0.0); Value vt_82565 = element(t207272, 1.0); const Value t207274 = listOf(({ const Value t207273 = get(q2_82560, NM(64), SITE(129477)); truthy(t207273) ? t207273 : listed({Value(9.0), Value(12.0)}); })); Value wf_82566 = element(t207274, 0.0); Value wt_82567 = element(t207274, 1.0); Value col_82568 = ({ const Value t207275 = get(q2_82560, NM(3142), SITE(129478)); truthy(t207275) ? t207275 : TX(1435); }); Value bow4_82569 = ({ const Value t207276 = get(q2_82560, NM(1706), SITE(129479)); truthy(t207276) ? t207276 : Value(0.0); }); double H5_82570 = (num(vt_82565) - num(vf_82563)); Value base9_82572 = Value(function(w13999, "base9", 1, {vf_82563, uf_82562, wf_82566, self}, 2)); Value sh2_82574 = Value(function(w14002, "sh2", 2, {self}, 2)); Value ln_82575 = Value(function(w14005, "ln", 1, {self}, 2));
Value fr_82576 = get(q2_82560, NM(394), SITE(129480)); Value body3_82577 = ({ const Value t207277[] = {f14000(0.0, undefined, base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570), f14000(1.0, undefined, base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570)}; call(sh2_82574, undefined, t207277, uint32_t(2)); });
(void)({ const Value t207278 = Value(function(w14007, "", 1, {uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, Value(H5_82570)}, 2)); set(self, NM(2413), t207278, SITE(129481)); t207278; });
if (truthy(fr_82576)) {
{
(void)({ const Value t207279 = P14_82561; ({ const Value t207280[] = {({ const Value t207281[] = {f14000(1.0, Value((-0.6)), base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570), f14000(1.0, element(fr_82576, 0.0), base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570)}; call(sh2_82574, undefined, t207281, uint32_t(2)); }), element(fr_82576, 1.0)}; invoke(t207279, NM(101), SITE(129482), t207280, uint32_t(2)); }); });
(void)({ const Value t207282 = P14_82561; ({ const Value t207283[] = {({ const Value t207284[] = {f14000(1.0, element(fr_82576, 0.0), base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570)}; call(ln_82575, undefined, t207284, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.95)}; invoke(t207282, NM(330), SITE(129483), t207283, uint32_t(4)); }); });
}
}
(void)({ const Value t207285 = P14_82561; ({ const Value t207286[] = {body3_82577, col_82568}; invoke(t207285, NM(101), SITE(129484), t207286, uint32_t(2)); }); });
(void)({ const Value t207287 = P14_82561; ({ const Value t207288[] = {body3_82577, Value((num(get(self, NM(283), SITE(129485))) * num(uf_82562))), Value(({ Value t207289 = get(self, NM(283), SITE(129486)); (num(t207289) * num(add(uf_82562, wf_82566))); })), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.35), TX(1435), Value(0.0)}), listed({Value(0.8), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.16)})})}; invoke(t207287, NM(1709), SITE(129487), t207288, uint32_t(4)); }); });
(void)({ const Value t207290 = P14_82561; ({ const Value t207291[] = {({ const Value t207292[] = {f14000(0.0, undefined, base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570)}; call(ln_82575, undefined, t207292, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.85)}; invoke(t207290, NM(330), SITE(129488), t207291, uint32_t(4)); }); });
(void)({ const Value t207293 = P14_82561; ({ const Value t207294[] = {({ const Value t207295[] = {f14000(1.0, undefined, base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570)}; call(ln_82575, undefined, t207295, uint32_t(1)); }), Value((truthy(fr_82576) ? 0.6 : 1.1)), TX(1435), Value(0.95)}; invoke(t207293, NM(330), SITE(129489), t207294, uint32_t(4)); }); });
if (!truthy(fr_82576)) {
(void)({ const Value t207296 = P14_82561; ({ const Value t207297[] = {({ const Value t207298[] = {f14000(1.0, Value(0.9), base9_82572, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570)}; call(ln_82575, undefined, t207298, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.35)}; invoke(t207296, NM(330), SITE(129490), t207297, uint32_t(4)); }); });
}
if (!equal(get(q2_82560, NM(825), SITE(129491)), Value(0.0))) {
{
Value a2_82594 = f13998(Value(0.0), 0.0, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570); Value b_82595 = f13998(Value(0.0), 1.0, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570); double t_82596 = (3.4 / H5_82570); Value c2_82597 = f13998(Value((t_82596 * 1.25)), 1.0, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570); Value d_82598 = f13998(Value(t_82596), 0.0, uf_82562, ut_82564, wf_82566, wt_82567, bow4_82569, vf_82563, H5_82570); Value l_82599 = ({ const Value t207299 = self; ({ const Value t207300[] = {listed({listed({Value((num(element(a2_82594, 0.0)) - 1.3)), Value((num(({ const Value t207301[] = {element(a2_82594, 0.0)}; call(base9_82572, undefined, t207301, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(b_82595, 0.0), Value(1.0)), Value((num(({ const Value t207302[] = {add(element(b_82595, 0.0), Value(1.0))}; call(base9_82572, undefined, t207302, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(c2_82597, 0.0), Value(0.1)), element(c2_82597, 1.0), Value(true)}), listed({element(d_82598, 0.0), element(d_82598, 1.0), Value(true)})})}; invoke(t207299, NM(702), SITE(129492), t207300, uint32_t(1)); }); });
(void)({ const Value t207303 = P14_82561; ({ const Value t207304[] = {l_82599, col_82568}; invoke(t207303, NM(101), SITE(129493), t207304, uint32_t(2)); }); });
(void)({ const Value t207305 = P14_82561; ({ const Value t207306[] = {l_82599, TX(1435), Value(0.2)}; invoke(t207305, NM(101), SITE(129494), t207306, uint32_t(3)); }); });
(void)({ const Value t207307 = P14_82561; ({ const Value t207308[] = {({ const Value t207309 = self; ({ const Value t207310[] = {listed({listed({element(d_82598, 0.0), element(d_82598, 1.0)}), listed({element(c2_82597, 0.0), element(c2_82597, 1.0)})}), Value(false)}; invoke(t207309, NM(702), SITE(129495), t207310, uint32_t(2)); }); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t207307, NM(330), SITE(129496), t207308, uint32_t(4)); }); });
(void)({ const Value t207311 = P14_82561; ({ const Value t207312[] = {({ const Value t207313 = self; ({ const Value t207314[] = {listed({listed({Value((num(element(a2_82594, 0.0)) - 1.3)), Value((num(({ const Value t207315[] = {element(a2_82594, 0.0)}; call(base9_82572, undefined, t207315, uint32_t(1)); })) - 0.2))}), listed({add(element(b_82595, 0.0), Value(1.0)), Value((num(({ const Value t207316[] = {add(element(b_82595, 0.0), Value(1.0))}; call(base9_82572, undefined, t207316, uint32_t(1)); })) - 0.2))})}), Value(false)}; invoke(t207313, NM(702), SITE(129497), t207314, uint32_t(2)); }); }), Value(0.6), TX(1435), Value(0.7)}; invoke(t207311, NM(330), SITE(129498), t207312, uint32_t(4)); }); });
}
}
return undefined;
}
// opener 124193
Value w14029(const Call& c) { (void)c;     Value D9_82697 = c[0]; Value b_82698 = c[1]; Value h4_82699 = c[2]; Value t207767 = c[3]; if (t207767.undef()) t207767 = TX(2336); Value col_82700 = t207767; Value t207768 = c[4]; if (t207768.undef()) t207768 = Value(9.0); Value w_82701 = t207768; 
(void)({ const Value t207769 = D9_82697; ({ const Value t207770[] = {({ const Value t207771 = D9_82697; ({ const Value t207772[] = {b_82698, h4_82699, add(b_82698, w_82701), add(h4_82699, Value(5.0)), Value(1.6)}; invoke(t207771, NM(259), SITE(129739), t207772, uint32_t(5)); }); }), TX(1435)}; invoke(t207769, NM(101), SITE(129740), t207770, uint32_t(2)); }); });
(void)({ const Value t207773 = D9_82697; ({ const Value t207774[] = {({ const Value t207775 = D9_82697; ({ const Value t207776[] = {add(b_82698, Value(1.2)), add(h4_82699, Value(1.0)), Value((num(add(b_82698, w_82701)) - 1.0)), add(h4_82699, Value(3.2)), Value(0.9)}; invoke(t207775, NM(259), SITE(129741), t207776, uint32_t(5)); }); }), col_82700, Value(1.0), Value(1.2)}; invoke(t207773, NM(101), SITE(129742), t207774, uint32_t(4)); }); });
(void)({ const Value t207777 = D9_82697; ({ const Value t207778[] = {listed({listed({add(b_82698, Value(1.6)), add(h4_82699, Value(1.3))}), listed({Value((num(add(b_82698, w_82701)) - 1.4)), add(h4_82699, Value(1.3))})}), Value(0.3), TX(1578), Value(0.4), Value(1.2)}; invoke(t207777, NM(330), SITE(129743), t207778, uint32_t(5)); }); });
return undefined;
}
// function 125651
Value w14136(const Call& c) { (void)c;     Value c2_83069 = c[0]; 
return get(c2_83069, NM(650), SITE(130814));
}
// chain 126009
Value w14190(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_3729;
}
// compressor 126012
Value w14193(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_3731;
}
// w 126140
Value w14242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83172 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t209841 = c[0]; if (t209841.undef()) t209841 = Value(0.0); Value m3_83189 = t209841; 
return Value(Jmax(num(m3_83189), ({ double t209842 = (0.9 / num(get(self, NM(88), SITE(130977)))); (t209842 / std::sqrt(num(get(_Pen_83172->v, NM(298), SITE(130978))))); })));
}
// function 126294
Value w14265(const Call& c) { (void)c;   const Value col_83308 = c.fn->held_()[0];  Value p2_83309 = c[0]; 
(void)({ const Value t209989 = p2_83309; ({ const Value t209990[] = {TX(13002), col_83308}; invoke(t209989, NM(285), SITE(131082), t209990, uint32_t(2)); }); });
(void)({ const Value t209991 = p2_83309; ({ const Value t209992[] = {Value(0.0), Value(0.022), Value(0.009), TX(13003), Value(0.4)}; invoke(t209991, NM(133), SITE(131083), t209992, uint32_t(5)); }); });
(void)({ const Value t209993 = p2_83309; ({ const Value t209994[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(13003), Value(0.4)}; invoke(t209993, NM(133), SITE(131084), t209994, uint32_t(5)); }); });
return undefined;
}
// lift 126918
Value w14342(const Call& c) { (void)c;      
return undefined;
}
// constructor 127368
Value w14393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211152 = Value(array()); set(self, NM(330), t211152, SITE(131716)); t211152; });
(void)({ const double t211153 = 0.0; set(self, NM(1735), Value(t211153), SITE(131717)); t211153; });
(void)({ const double t211154 = 0.0; set(self, NM(398), Value(t211154), SITE(131718)); t211154; });
(void)({ const double t211155 = 0.0; set(self, NM(831), Value(t211155), SITE(131719)); t211155; });
(void)({ const double t211156 = 0.0; set(self, NM(90), Value(t211156), SITE(131720)); t211156; });
(void)({ const double t211157 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(304), Value(t211157), SITE(131721)); t211157; });
return self;
}
// wall 129199
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84419 = c[0]; Value v_84420 = c[1]; Value p_84421 = c[2]; 
Value k_84422 = get(v_84420, NM(88), SITE(133493)); Value y_84423 = get(v_84420, NM(33), SITE(133494)); Value c2_84424 = get(self, NM(2003), SITE(133495)); bool soft9_84425 = (equal(get(self, NM(9), SITE(133496)), TX(1239)) || equal(get(self, NM(9), SITE(133497)), TX(3597))); Value push_84426 = (truthy(c2_84424) ? get(c2_84424, NM(362), SITE(133498)) : Value(0.0)); double deep4_84427 = (soft9_84425 ? 2.6 : 3.7); double most_84428 = (soft9_84425 ? 0.9 : 0.55); double squeeze2_84429 = Jmin(num(push_84426), (deep4_84427 * most_84428)); double slide3_84430 = (num(push_84426) - squeeze2_84429); Value X02_84431 = add(p_84421, Value((num(push_84426) * num(k_84422)))); Value X12_84432 = add(p_84421, Value(((deep4_84427 + slide3_84430) * num(k_84422)))); Value Tn_84433 = ({ const Value t213488 = get(self, NM(408), SITE(133499)); truthy(t213488) ? t213488 : Value(function(w14530, "", 1, {}, 2)); });
(void)({ const double t213489 = 1.0; set(x_84419, NM(147), Value(t213489), SITE(133500)); t213489; });
(void)({ const Value t213490 = x_84419; invoke(t213490, NM(54), SITE(133501), nullptr, uint32_t(0)); });
if (soft9_84425) {
{
double h4_84435 = (1.25 * num(k_84422)); double after_84436 = (truthy(c2_84424) ? ({ Value t213491 = get(c2_84424, NM(89), SITE(133502)); (num(t213491) - num(get(c2_84424, NM(807), SITE(133503)))); }) : 0.0); double dent_84437 = (truthy(c2_84424) ? ((num(add(push_84426, Value((0.25 * num(({ const Value t213492[] = {Value((num(get(c2_84424, NM(321), SITE(133504))) / 15.0))}; call(G.clamp18_3804, undefined, t213492, uint32_t(1)); })))))) * num(k_84422)) * ((after_84436 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_84436) * 2.2))))) : 0.0); double wob_84438 = (truthy(c2_84424) ? ((({ double t213493 = std::sin((num(get(c2_84424, NM(89), SITE(133505))) * 21.0)); (t213493 * std::exp(((-num(get(c2_84424, NM(89), SITE(133506)))) * 2.4))); }) * 0.07) * num(k_84422)) : 0.0);
(void)({ const Value t213495 = ({ const Value t213494[] = {TX(3619)}; call(Tn_84433, undefined, t213494, uint32_t(1)); }); set(x_84419, NM(49), t213495, SITE(133507)); t213495; });
(void)({ const Value t213497 = ({ const Value t213496 = get(self, NM(3238), SITE(133508)); truthy(t213496) ? t213496 : G.EDGE2_3842; }); set(x_84419, NM(146), t213497, SITE(133509)); t213497; });
(void)({ const double t213498 = 1.2; set(x_84419, NM(147), Value(t213498), SITE(133510)); t213498; });
(void)({ const Value t213499 = x_84419; invoke(t213499, NM(148), SITE(133511), nullptr, uint32_t(0)); });
(void)({ const Value t213500 = x_84419; ({ const Value t213501[] = {p_84421, y_84423}; invoke(t213500, NM(149), SITE(133512), t213501, uint32_t(2)); }); });
(void)({ const Value t213502 = x_84419; ({ const Value t213503[] = {Value(({ Value t213504 = add(p_84421, Value((dent_84437 * 0.7))); (num(t213504) - (0.1 * num(k_84422))); })), Value((num(y_84423) - (h4_84435 * 0.25))), add(p_84421, Value(dent_84437)), Value((num(y_84423) - (h4_84435 * 0.4))), add(p_84421, Value((dent_84437 * 0.85))), Value((num(y_84423) - (h4_84435 * 0.62)))}; invoke(t213502, NM(477), SITE(133513), t213503, uint32_t(6)); }); });
(void)({ const Value t213505 = x_84419; ({ const Value t213506[] = {add(p_84421, Value((dent_84437 * 0.2))), Value(((num(y_84423) - (h4_84435 * 1.04)) - wob_84438)), add(add(p_84421, Value((0.3 * num(k_84422)))), Value((dent_84437 * 0.1))), Value(((num(y_84423) - h4_84435) - wob_84438))}; invoke(t213505, NM(157), SITE(133514), t213506, uint32_t(4)); }); });
(void)({ const Value t213507 = x_84419; ({ const Value t213508[] = {add(p_84421, Value((deep4_84427 * num(k_84422)))), Value(((num(y_84423) - h4_84435) + wob_84438))}; invoke(t213507, NM(62), SITE(133515), t213508, uint32_t(2)); }); });
(void)({ const Value t213509 = x_84419; ({ const Value t213510[] = {add(p_84421, Value((deep4_84427 * num(k_84422)))), y_84423}; invoke(t213509, NM(62), SITE(133516), t213510, uint32_t(2)); }); });
(void)({ const Value t213511 = x_84419; invoke(t213511, NM(158), SITE(133517), nullptr, uint32_t(0)); });
(void)({ const Value t213512 = x_84419; invoke(t213512, NM(74), SITE(133518), nullptr, uint32_t(0)); });
(void)({ const Value t213513 = x_84419; invoke(t213513, NM(150), SITE(133519), nullptr, uint32_t(0)); });
(void)({ const double t213514 = 0.45; set(x_84419, NM(72), Value(t213514), SITE(133520)); t213514; });
(void)({ const Value t213515 = x_84419; invoke(t213515, NM(148), SITE(133521), nullptr, uint32_t(0)); });
{ double n3_84439 = 1.0;
for (; (n3_84439 < 4.0); (n3_84439 = (n3_84439 + 1.0))) {
{
Value q2_84440 = ({ Value t213518 = add(p_84421, Value((({ double t213517 = (deep4_84427 * num(k_84422)); (t213517 * n3_84439); }) / 4.0))); add(t213518, Value((dent_84437 * (1.0 - (n3_84439 / 4.0))))); });
(void)({ const Value t213519 = x_84419; ({ const Value t213520[] = {q2_84440, y_84423}; invoke(t213519, NM(149), SITE(133522), t213520, uint32_t(2)); }); });
(void)({ const Value t213521 = x_84419; ({ const Value t213522[] = {add(add(q2_84440, Value((0.05 * num(k_84422)))), Value(wob_84438)), Value((num(y_84423) - (h4_84435 * 0.5))), q2_84440, Value(((num(y_84423) - h4_84435) + (wob_84438 * 0.5)))}; invoke(t213521, NM(157), SITE(133523), t213522, uint32_t(4)); }); });
}
} }
(void)({ const Value t213523 = x_84419; invoke(t213523, NM(150), SITE(133524), nullptr, uint32_t(0)); });
}
} else {
{
double rows2_84441 = 6.0; double cw_84442 = ((num(X12_84432) - num(X02_84431)) / rows2_84441); double th_84443 = (0.205 * num(k_84422)); double bulge_84444 = (1.0 + ((0.25 * squeeze2_84429) / (deep4_84427 * most_84428))); Value ink_84445 = ({ const Value t213524 = get(self, NM(3238), SITE(133525)); truthy(t213524) ? t213524 : G.EDGE2_3842; }); Value PAINT3_84446 = listed({({ const Value t213525[] = {TX(13245)}; call(Tn_84433, undefined, t213525, uint32_t(1)); }), ({ const Value t213526[] = {TX(3619)}; call(Tn_84433, undefined, t213526, uint32_t(1)); })}); Value BLACK22_84447 = listed({({ const Value t213527[] = {TX(356)}; call(Tn_84433, undefined, t213527, uint32_t(1)); }), ({ const Value t213528[] = {TX(2513)}; call(Tn_84433, undefined, t213528, uint32_t(1)); }), ({ const Value t213529[] = {TX(5599)}; call(Tn_84433, undefined, t213529, uint32_t(1)); })});

(void)({ const Value t213530 = ink_84445; set(x_84419, NM(146), t213530, SITE(133526)); t213530; });
(void)({ const double t213531 = (less(k_84422, Value(17.0), 1) ? 0.9 : 0.6); set(x_84419, NM(147), Value(t213531), SITE(133527)); t213531; });
{ double r_84453 = 0.0;
for (; (r_84453 < rows2_84441); (r_84453 = (r_84453 + 1.0))) {
{ double n3_84454 = 0.0;
for (; (n3_84454 < 5.0); (n3_84454 = (n3_84454 + 1.0))) {
{
if (truthy(({ double t213534 = r_84453; f14531(t213534, n3_84454, c2_84424); }))) {
continue;
}
double s2_84455 = (truthy(c2_84424) ? (((std::sin(({ double t213535 = (r_84453 * 2.1); (t213535 + (n3_84454 * 1.7)); })) * 0.05) * squeeze2_84429) * num(k_84422)) : 0.0); Value a2_84456 = add(add(add(X02_84431, Value((r_84453 * cw_84442))), Value(s2_84455)), Value(0.5)); double b_84457 = (num(y_84423) - (((n3_84454 + 1.0) * th_84443) * bulge_84444)); double w_84458 = Jmax(2.0, (cw_84442 - 1.0)); double h4_84459 = Jmax(1.0, (th_84443 * bulge_84444));
if ((less(a2_84456, get(v_84420, NM(32), SITE(133528)), 1) || less(add(a2_84456, Value(w_84458)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t213537 = (truthy(r_84453) ? element(BLACK22_84447, Jmod(({ double t213536 = (r_84453 * 5.0); (t213536 + (n3_84454 * 7.0)); }), 3.0)) : element(PAINT3_84446, double(i32(n3_84454) & i32(1.0)))); set(x_84419, NM(49), t213537, SITE(133529)); t213537; });
(void)({ const Value t213538 = x_84419; invoke(t213538, NM(148), SITE(133530), nullptr, uint32_t(0)); });
if (less(k_84422, Value(12.0), 1)) {
(void)({ const Value t213539 = x_84419; ({ const Value t213540[] = {a2_84456, Value((b_84457 + 0.4)), Value(w_84458), Value((h4_84459 - 0.6)), Value((h4_84459 * 0.42))}; invoke(t213539, NM(273), SITE(133531), t213540, uint32_t(5)); }); });
} else {
(void)({ const Value t213541 = x_84419; ({ const Value t213542[] = {a2_84456, Value(b_84457), Value(w_84458), Value((h4_84459 - 0.5))}; invoke(t213541, NM(391), SITE(133532), t213542, uint32_t(4)); }); });
}
(void)({ const Value t213543 = x_84419; invoke(t213543, NM(74), SITE(133533), nullptr, uint32_t(0)); });
(void)({ const Value t213544 = x_84419; invoke(t213544, NM(150), SITE(133534), nullptr, uint32_t(0)); });
if (less(k_84422, Value(17.0), 1)) {
{
(void)({ const Value t213545 = (truthy(r_84453) ? TX(13246) : TX(13247)); set(x_84419, NM(49), t213545, SITE(133535)); t213545; });
(void)({ const Value t213546 = x_84419; ({ const Value t213547[] = {add(a2_84456, Value((h4_84459 * 0.4))), Value((b_84457 + (h4_84459 * 0.18))), Value((w_84458 - (h4_84459 * 0.8))), Value(Jmax(0.7, (h4_84459 * 0.12)))}; invoke(t213546, NM(73), SITE(133536), t213547, uint32_t(4)); }); });
(void)({ const Value t213548 = (truthy(r_84453) ? TX(13000) : TX(3842)); set(x_84419, NM(146), t213548, SITE(133537)); t213548; });
(void)({ const Value t213549 = x_84419; invoke(t213549, NM(148), SITE(133538), nullptr, uint32_t(0)); });
{ double q2_84460 = 1.0;
for (; (q2_84460 < 7.0); (q2_84460 = (q2_84460 + 1.0))) {
{
Value u_84461 = add(a2_84456, Value(((w_84458 * q2_84460) / 7.0)));
(void)({ const Value t213551 = x_84419; ({ const Value t213552[] = {u_84461, Value((b_84457 + (h4_84459 * 0.3)))}; invoke(t213551, NM(149), SITE(133539), t213552, uint32_t(2)); }); });
(void)({ const Value t213553 = x_84419; ({ const Value t213554[] = {add(u_84461, Value((((truthy(double(i32(q2_84460) & i32(1.0))) ? 1.0 : (-1.0)) * h4_84459) * 0.12))), Value((b_84457 + (h4_84459 * 0.72)))}; invoke(t213553, NM(62), SITE(133540), t213554, uint32_t(2)); }); });
}
} }
(void)({ const Value t213555 = x_84419; invoke(t213555, NM(150), SITE(133541), nullptr, uint32_t(0)); });
(void)({ const Value t213556 = ink_84445; set(x_84419, NM(146), t213556, SITE(133542)); t213556; });
}
}
}
} }
} }
double bend3_84449 = (truthy(c2_84424) ? (num(({ const Value t213557[] = {({ Value t213558 = get(c2_84424, NM(1738), SITE(133543)); add(t213558, Value((num(push_84426) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_3804, undefined, t213557, uint32_t(3)); })) * num(k_84422)) : 0.0);
(void)({ const Value t213560 = ({ const Value t213559 = TX(51); set(x_84419, NM(126), t213559, SITE(133544)); t213559; }); set(x_84419, NM(125), t213560, SITE(133545)); t213560; });
for (Walk t213561(listed({listed({ink_84445, Value(Jmax(3.0, (0.085 * num(k_84422))))}), listed({({ const Value t213563[] = {TX(3603)}; call(Tn_84433, undefined, t213563, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_84422))))})})); t213561.next();) { const Value t213562 = listOf(t213561.now()); Value col_84463 = element(t213562, 0.0); Value lw_84464 = element(t213562, 1.0);
{
(void)({ const Value t213564 = col_84463; set(x_84419, NM(146), t213564, SITE(133546)); t213564; });
(void)({ const Value t213565 = lw_84464; set(x_84419, NM(147), t213565, SITE(133547)); t213565; });
(void)({ const Value t213566 = x_84419; invoke(t213566, NM(148), SITE(133548), nullptr, uint32_t(0)); });
(void)({ const Value t213567 = x_84419; ({ const Value t213568[] = {Value((num(X02_84431) - (0.01 * num(k_84422)))), y_84423}; invoke(t213567, NM(149), SITE(133549), t213568, uint32_t(2)); }); });
(void)({ const Value t213569 = x_84419; ({ const Value t213570[] = {Value(f14532(4.0, X02_84431, k_84422, bend3_84449)), Value((num(y_84423) - (1.12 * num(k_84422))))}; invoke(t213569, NM(62), SITE(133550), t213570, uint32_t(2)); }); });
(void)({ const Value t213571 = x_84419; invoke(t213571, NM(150), SITE(133551), nullptr, uint32_t(0)); });
}
}
for (Walk t213572(listed({listed({ink_84445, Value(Jmax(3.0, (0.075 * num(k_84422))))}), listed({({ const Value t213574[] = {TX(13248)}; call(Tn_84433, undefined, t213574, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_84422))))})})); t213572.next();) { const Value t213573 = listOf(t213572.now()); Value col_84465 = element(t213573, 0.0); Value lw_84466 = element(t213573, 1.0);
{
(void)({ const Value t213575 = col_84465; set(x_84419, NM(146), t213575, SITE(133552)); t213575; });
(void)({ const Value t213576 = lw_84466; set(x_84419, NM(147), t213576, SITE(133553)); t213576; });
(void)({ const Value t213577 = x_84419; invoke(t213577, NM(148), SITE(133554), nullptr, uint32_t(0)); });
{ double i_84467 = 0.0;
for (; (i_84467 < 6.0); (void)(i_84467 = (i_84467 + 2.0))) {
{
double q2_84468 = ({ double t213579 = f14532(i_84467, X02_84431, k_84422, bend3_84449); (t213579 - (0.04 * num(k_84422))); }); double b_84469 = (num(y_84423) - (num(({ Value t213580 = G.RAILS_3872; element(t213580, i_84467); })) * num(k_84422))); double s2_84470 = (0.145 * num(k_84422));
(void)({ const Value t213581 = x_84419; ({ const Value t213582[] = {Value(q2_84468), Value((b_84469 + s2_84470))}; invoke(t213581, NM(149), SITE(133555), t213582, uint32_t(2)); }); });
(void)({ const Value t213583 = x_84419; ({ const Value t213584[] = {Value((q2_84468 - (0.075 * num(k_84422)))), Value((b_84469 + (s2_84470 * 0.55)))}; invoke(t213583, NM(62), SITE(133556), t213584, uint32_t(2)); }); });
(void)({ const Value t213585 = x_84419; ({ const Value t213586[] = {Value(q2_84468), Value(b_84469)}; invoke(t213585, NM(62), SITE(133557), t213586, uint32_t(2)); }); });
(void)({ const Value t213587 = x_84419; ({ const Value t213588[] = {Value((q2_84468 - (0.075 * num(k_84422)))), Value((b_84469 - (s2_84470 * 0.55)))}; invoke(t213587, NM(62), SITE(133558), t213588, uint32_t(2)); }); });
(void)({ const Value t213589 = x_84419; ({ const Value t213590[] = {Value(q2_84468), Value((b_84469 - s2_84470))}; invoke(t213589, NM(62), SITE(133559), t213590, uint32_t(2)); }); });
}
} }
(void)({ const Value t213591 = x_84419; invoke(t213591, NM(150), SITE(133560), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213592 = TX(678); set(x_84419, NM(126), t213592, SITE(133561)); t213592; });
(void)({ const Value t213593 = ink_84445; set(x_84419, NM(146), t213593, SITE(133562)); t213593; });
(void)({ const double t213594 = 1.1; set(x_84419, NM(147), Value(t213594), SITE(133563)); t213594; });
(void)({ const Value t213596 = ({ const Value t213595[] = {TX(1565)}; call(Tn_84433, undefined, t213595, uint32_t(1)); }); set(x_84419, NM(49), t213596, SITE(133564)); t213596; });
(void)({ const Value t213597 = x_84419; invoke(t213597, NM(148), SITE(133565), nullptr, uint32_t(0)); });
(void)({ const Value t213598 = x_84419; ({ const Value t213599[] = {X12_84432, y_84423}; invoke(t213598, NM(149), SITE(133566), t213599, uint32_t(2)); }); });
(void)({ const Value t213600 = x_84419; ({ const Value t213601[] = {add(X12_84432, Value((0.08 * num(k_84422)))), Value((num(y_84423) - (1.05 * num(k_84422))))}; invoke(t213600, NM(62), SITE(133567), t213601, uint32_t(2)); }); });
(void)({ const Value t213602 = x_84419; ({ const Value t213603[] = {add(X12_84432, Value((0.52 * num(k_84422)))), Value((num(y_84423) - (1.05 * num(k_84422))))}; invoke(t213602, NM(62), SITE(133568), t213603, uint32_t(2)); }); });
(void)({ const Value t213604 = x_84419; ({ const Value t213605[] = {add(X12_84432, Value((0.6 * num(k_84422)))), y_84423}; invoke(t213604, NM(62), SITE(133569), t213605, uint32_t(2)); }); });
(void)({ const Value t213606 = x_84419; invoke(t213606, NM(158), SITE(133570), nullptr, uint32_t(0)); });
(void)({ const Value t213607 = x_84419; invoke(t213607, NM(74), SITE(133571), nullptr, uint32_t(0)); });
(void)({ const Value t213608 = x_84419; invoke(t213608, NM(150), SITE(133572), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213609 = x_84419; invoke(t213609, NM(61), SITE(133573), nullptr, uint32_t(0)); });
return undefined;
}
// fold 129479
Value w14541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84554 = c[0]; Value ox_84555 = c[1]; Value y_84556 = c[2]; Value k_84557 = c[3]; Value c2_84558 = c[4]; Value o_84559 = c[5]; 
Value g_84560 = get(self, NM(2849), SITE(133829)); Value f3_84561 = get(c2_84558, NM(101), SITE(133830)); Value s2_84562 = get(c2_84558, NM(296), SITE(133831)); bool bus_84563 = equal(get(self, NM(9), SITE(133832)), TX(3598)); double split4_84564 = (bus_84563 ? 0.01 : ((num(get(g_84560, NM(2853), SITE(133833))) * 2.0) + 0.03)); Value H5_84565 = add(get(g_84560, NM(543), SITE(133834)), Value(1.2)); double wA_84566 = (({ Value t213840 = get(g_84560, NM(473), SITE(133835)); (num(t213840) - num(get(g_84560, NM(2853), SITE(133836)))); }) - 0.05); double wB_84567 = ({ Value t213842 = get(g_84560, NM(646), SITE(133837)); Jmin(num(t213842), num(add(({ Value t213841 = get(g_84560, NM(473), SITE(133838)); add(t213841, get(g_84560, NM(2853), SITE(133839))); }), Value(0.05)))); }); double cowl_84568 = (bus_84563 ? (num(get(g_84560, NM(646), SITE(133840))) - 0.75) : Jmax((wA_84566 - 0.4), ({ double t213843 = (num(get(g_84560, NM(646), SITE(133841))) - 1.9); (t213843 - (num(f3_84561) * 0.3)); }))); Value sev_84569 = ({ const Value t213844[] = {Value((num(f3_84561) / 0.8))}; call(G.clamp18_3804, undefined, t213844, uint32_t(1)); }); double room7_84570 = (num(get(g_84560, NM(646), SITE(133842))) - cowl_84568);
(void)({ const Value t213845 = x_84554; invoke(t213845, NM(54), SITE(133843), nullptr, uint32_t(0)); });
(void)({ const Value t213846 = x_84554; invoke(t213846, NM(148), SITE(133844), nullptr, uint32_t(0)); });
(void)({ const Value t213847 = x_84554; ({ const Value t213848[] = {add(ox_84555, Value(((num(get(g_84560, NM(171), SITE(133845))) - 1.0) * num(k_84557)))), Value((num(y_84556) - (num(H5_84565) * num(k_84557)))), Value(((((cowl_84568 - num(get(g_84560, NM(171), SITE(133846)))) + 1.0) * num(k_84557)) + 0.6)), Value(((num(H5_84565) * num(k_84557)) + 6.0))}; invoke(t213847, NM(391), SITE(133847), t213848, uint32_t(4)); }); });
(void)({ const Value t213849 = x_84554; invoke(t213849, NM(414), SITE(133848), nullptr, uint32_t(0)); });
(void)f1568(x_84554, get(self, NM(302), SITE(133849)), ox_84555, y_84556, k_84557, o_84559);
(void)({ const Value t213850 = x_84554; invoke(t213850, NM(61), SITE(133850), nullptr, uint32_t(0)); });
double W6_84571 = (room7_84570 / 4.0); double sum5_84572 = (4.0 + (0.35 * num(({ Value t213853 = ({ Value t213852 = ({ Value t213851 = element(s2_84562, 0.0); add(t213851, element(s2_84562, 1.0)); }); add(t213852, element(s2_84562, 2.0)); }); add(t213853, element(s2_84562, 3.0)); })))); double rise_84573 = (bus_84563 ? 0.3 : 1.0);
double a2_84574 = cowl_84568; double h0_84575 = 0.0;
{ double i_84581 = 0.0;
for (; (i_84581 < 4.0); (i_84581 = (i_84581 + 1.0))) {
{
double h1_84582 = ((((i_84581 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_84562, 4.0))))) : ((i_84581 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_84562, 5.0))))) : ((i_84581 == 2.0) ? 0.1 : (-0.12)))) * num(sev_84569)) * rise_84573); double b2_84583 = ((i_84581 == 3.0) ? (num(get(g_84560, NM(646), SITE(133851))) - num(f3_84561)) : ({ double t213855 = a2_84574; (t213855 + Jmax((0.08 * W6_84571), (W6_84571 - ((num(f3_84561) * (1.0 + (0.35 * num(element(s2_84562, i_84581))))) / sum5_84572)))); }));
(void)({ const Value t213856 = self; ({ const Value t213857[] = {x_84554, ox_84555, y_84556, k_84557, o_84559, Value((cowl_84568 + (i_84581 * W6_84571))), Value((cowl_84568 + ((i_84581 + 1.0) * W6_84571))), Value(a2_84574), Value(Jmax((a2_84574 + 0.02), b2_84583)), Value(split4_84564), H5_84565, Value(h0_84575), Value(h1_84582)}; invoke(t213856, NM(2882), SITE(133852), t213857, uint32_t(13)); }); });
(void)(a2_84574 = Jmax((a2_84574 + 0.02), b2_84583));
(void)(h0_84575 = h1_84582);
}
} }
if (bus_84563) {
return undefined;
}
double over18_84576 = Jmax(0.0, (num(get(g_84560, NM(646), SITE(133853))) - wB_84567)); double t1_84577 = Jmin(num(f3_84561), (over18_84576 * 0.72)); double t2_84578 = (num(f3_84561) - t1_84577); double A3_84579 = Jmax((cowl_84568 + 0.02), (wA_84566 - t2_84578)); double B8_84580 = (A3_84579 + ((wB_84567 - wA_84566) * 0.97));
(void)({ const Value t213858 = self; ({ const Value t213859[] = {x_84554, ox_84555, y_84556, k_84557, o_84559, Value(cowl_84568), Value(wA_84566), Value(cowl_84568), Value(A3_84579), Value(0.0), Value(split4_84564), Value(0.0), Value((0.02 * num(sev_84569)))}; invoke(t213858, NM(2882), SITE(133854), t213859, uint32_t(13)); }); });
(void)({ const Value t213860 = self; ({ const Value t213861[] = {x_84554, ox_84555, y_84556, k_84557, o_84559, Value(wB_84567), get(g_84560, NM(646), SITE(133855)), Value(B8_84580), Value(Jmax((B8_84580 + 0.03), (num(get(g_84560, NM(646), SITE(133856))) - num(f3_84561)))), Value(0.0), Value(split4_84564), Value(0.0), Value(((-0.05) * num(sev_84569)))}; invoke(t213860, NM(2882), SITE(133857), t213861, uint32_t(13)); }); });
(void)({ const Value t213862 = self; ({ const Value t213863[] = {x_84554, ox_84555, y_84556, k_84557, o_84559, Value(wA_84566), Value(wB_84567), Value(A3_84579), Value(B8_84580), Value(0.0), Value(split4_84564), Value(0.0), Value(0.0)}; invoke(t213862, NM(2882), SITE(133858), t213863, uint32_t(13)); }); });
return undefined;
}
// panelled 129647
Value w14548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84649 = c[0]; Value ox_84650 = c[1]; Value y_84651 = c[2]; Value k_84652 = c[3]; 
Value q2_84653 = get(self, NM(850), SITE(134066)); Value up6_84654 = get(q2_84653, NM(104), SITE(134067)); double a2_84655 = ({ double t214074 = ({ Value t214073 = get(self, NM(3186), SITE(134068)); (num(t214073) * (truthy(up6_84654) ? 58.0 : 64.0)); }); (t214074 * G.D5_3799); }); double C1_84656 = std::cos(a2_84655); double S110_84657 = std::sin(a2_84655); Value hx7_84658 = add(ox_84650, Value((num(get(q2_84653, NM(1736), SITE(134069))) * num(k_84652)))); double hy2_84659 = (num(y_84651) - ((truthy(up6_84654) ? (num(get(q2_84653, NM(152), SITE(134070))) - 0.12) : (num(({ Value t214075 = get(q2_84653, NM(642), SITE(134071)); add(t214075, get(q2_84653, NM(152), SITE(134072))); })) / 2.0)) * num(k_84652))); double g_84660 = (1.0 + (0.05 * S110_84657));
Box* m3_84661 = box(undefined);
if (truthy(up6_84654)) {
{
double s2_84667 = (0.82 + (0.18 * C1_84656));
(void)(m3_84661->v = listed({Value((C1_84656 * s2_84667)), Value((S110_84657 * s2_84667)), Value((-S110_84657)), Value(C1_84656), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_84661->v = listed({Value(C1_84656), Value(0.0), Value(0.0), Value(g_84660), Value(0.0), Value(0.0)}));
}
(void)({ Value t214078 = m3_84661->v; ({ const double t214077 = ({ double t214076 = (num(hx7_84658) - (num(element(m3_84661->v, 0.0)) * num(hx7_84658))); (t214076 - (num(element(m3_84661->v, 2.0)) * hy2_84659)); }); put(t214078, Value(4.0), Value(t214077)); t214077; }); });
(void)({ Value t214081 = m3_84661->v; ({ const double t214080 = ({ double t214079 = (hy2_84659 - (num(element(m3_84661->v, 1.0)) * num(hx7_84658))); (t214079 - (num(element(m3_84661->v, 3.0)) * hy2_84659)); }); put(t214081, Value(5.0), Value(t214080)); t214080; }); });
Value T4_84662 = Value(function(w14549, "T4", 1, {ox_84650, k_84652, y_84651, Value(reinterpret_cast<uint64_t>(m3_84661), 0)}, 2)); Value l_84663 = ({ const Value t214082 = get(q2_84653, NM(330), SITE(134073)); ({ const Value t214083[] = {T4_84662}; invoke(t214082, NM(41), SITE(134074), t214083, uint32_t(1)); }); }); Value r_84664 = ({ const Value t214084 = get(q2_84653, NM(313), SITE(134075)); ({ const Value t214085[] = {T4_84662}; invoke(t214084, NM(41), SITE(134076), t214085, uint32_t(1)); }); });
(void)({ const Value t214086 = x_84649; invoke(t214086, NM(54), SITE(134077), nullptr, uint32_t(0)); });
(void)({ const Value t214087 = TX(51); set(x_84649, NM(125), t214087, SITE(134078)); t214087; });
if (less(get(self, NM(922), SITE(134079)), Value(0.0), 1)) {
{
double f3_84673 = Jpow(Jmin(1.0, (num(get(self, NM(922), SITE(134080))) / 0.5)), 2.0); double z_84674 = (1.0 - (0.86 * f3_84673));
(void)({ const Value t214088 = x_84649; ({ const Value t214089[] = {Value((((-0.12) * f3_84673) * num(k_84652))), Value(({ double t214090 = (num(add(y_84651, Value((0.03 * num(k_84652))))) * (1.0 - z_84674)); (t214090 + (((num(get(q2_84653, NM(642), SITE(134081))) * num(k_84652)) * f3_84673) * z_84674)); }))}; invoke(t214088, NM(120), SITE(134082), t214089, uint32_t(2)); }); });
(void)({ const Value t214091 = x_84649; ({ const Value t214092[] = {Value(1.0), Value(z_84674)}; invoke(t214091, NM(122), SITE(134083), t214092, uint32_t(2)); }); });
}
}
if ((!truthy(up6_84654) && (S110_84657 > 0.1))) {
{
Value n3_84675 = ({ const Value t214093 = get(q2_84653, NM(330), SITE(134084)); ({ const Value t214094[] = {Value(function(w14551, "", 1, {q2_84653}, 2))}; invoke(t214093, NM(614), SITE(134085), t214094, uint32_t(1)); }); }); Value e_84676 = (less(n3_84675, Value(0.0), 0) ? lengthOf(l_84663, SITE(134086)) : n3_84675); double w_84677 = ((0.12 * S110_84657) * num(k_84652)); double f3_84678 = ((0.045 * S110_84657) * num(k_84652));
(void)({ const Value t214095 = x_84649; invoke(t214095, NM(148), SITE(134087), nullptr, uint32_t(0)); });
{ double i_84684 = 0.0;
for (; less(Value(i_84684), e_84676, 0); (i_84684 = (i_84684 + 1.0))) {
(void)({ const Value t214097 = x_84649; ({ const Value t214098[] = {element(element(l_84663, i_84684), 0.0), element(element(l_84663, i_84684), 1.0)}; invoke(t214097, NM(62), SITE(134088), t214098, uint32_t(2)); }); });
} }
{ Value i_84685 = e_84676;
for (; truthy(({ const double t214100 = num(i_84685); i_84685 = Value((t214100 - 1.0)); t214100; })); ) {
(void)({ const Value t214101 = x_84649; ({ const Value t214102[] = {Value((num(element(element(l_84663, i_84685), 0.0)) - w_84677)), element(element(l_84663, i_84685), 1.0)}; invoke(t214101, NM(62), SITE(134089), t214102, uint32_t(2)); }); });
} }
(void)({ const Value t214103 = x_84649; invoke(t214103, NM(158), SITE(134090), nullptr, uint32_t(0)); });
(void)({ const Value t214105 = ({ const Value t214104 = get(self, NM(999), SITE(134091)); truthy(t214104) ? t214104 : G.FILL2_3802; }); set(x_84649, NM(49), t214105, SITE(134092)); t214105; });
(void)({ const Value t214106 = x_84649; invoke(t214106, NM(74), SITE(134093), nullptr, uint32_t(0)); });
(void)({ const Value t214107 = TX(13258); set(x_84649, NM(49), t214107, SITE(134094)); t214107; });
(void)({ const Value t214108 = x_84649; invoke(t214108, NM(74), SITE(134095), nullptr, uint32_t(0)); });
(void)({ const Value t214110 = ({ const Value t214109 = self; invoke(t214109, NM(599), SITE(134096), nullptr, uint32_t(0)); }); set(x_84649, NM(146), t214110, SITE(134097)); t214110; });
(void)({ const double t214111 = 1.0; set(x_84649, NM(147), Value(t214111), SITE(134098)); t214111; });
(void)({ const Value t214112 = x_84649; invoke(t214112, NM(150), SITE(134099), nullptr, uint32_t(0)); });
if (less(e_84676, lengthOf(l_84663, SITE(134100)), 0)) {
{
(void)({ const Value t214113 = x_84649; invoke(t214113, NM(148), SITE(134101), nullptr, uint32_t(0)); });
{ double i_84686 = (num(e_84676) - 1.0);
for (; ({ double t214115 = i_84686; less(Value(t214115), lengthOf(l_84663, SITE(134102)), 0); }); (i_84686 = (i_84686 + 1.0))) {
(void)({ const Value t214116 = x_84649; ({ const Value t214117[] = {element(element(l_84663, i_84686), 0.0), element(element(l_84663, i_84686), 1.0)}; invoke(t214116, NM(62), SITE(134103), t214117, uint32_t(2)); }); });
} }
{ Value i_84687 = lengthOf(l_84663, SITE(134104));
for (; ({ double t214120 = ({ const double t214119 = num(i_84687); i_84687 = Value((t214119 - 1.0)); t214119; }); (t214120 > (num(e_84676) - 1.0)); }); ) {
(void)({ const Value t214121 = x_84649; ({ const Value t214122[] = {Value((num(element(element(l_84663, i_84687), 0.0)) - f3_84678)), element(element(l_84663, i_84687), 1.0)}; invoke(t214121, NM(62), SITE(134105), t214122, uint32_t(2)); }); });
} }
(void)({ const Value t214123 = x_84649; invoke(t214123, NM(158), SITE(134106), nullptr, uint32_t(0)); });
(void)({ const Value t214124 = TX(2519); set(x_84649, NM(49), t214124, SITE(134107)); t214124; });
(void)({ const Value t214125 = x_84649; invoke(t214125, NM(74), SITE(134108), nullptr, uint32_t(0)); });
(void)({ const Value t214126 = x_84649; invoke(t214126, NM(150), SITE(134109), nullptr, uint32_t(0)); });
}
}
Value lh_84679 = ({ const Value t214127[] = {get(q2_84653, NM(642), SITE(134110)), get(q2_84653, NM(152), SITE(134111)), Value(0.58)}; call(G.mix13_3805, undefined, t214127, uint32_t(3)); }); double li_84680 = Jmax(1.0, num(({ const Value t214128 = get(q2_84653, NM(330), SITE(134112)); ({ const Value t214129[] = {Value(function(w14552, "", 1, {lh_84679}, 2))}; invoke(t214128, NM(614), SITE(134113), t214129, uint32_t(1)); }); }))); Value lu_84681 = ({ const Value t214130[] = {Value(({ double t214133 = (num(lh_84679) - num(element(element(get(q2_84653, NM(330), SITE(134114)), (li_84680 - 1.0)), 1.0))); (t214133 / ({ const double t214132 = ({ Value t214131 = element(element(get(q2_84653, NM(330), SITE(134115)), li_84680), 1.0); (num(t214131) - num(element(element(get(q2_84653, NM(330), SITE(134116)), (li_84680 - 1.0)), 1.0))); }); truthy(t214132) ? t214132 : 1.0; })); }))}; call(G.clamp18_3804, undefined, t214130, uint32_t(1)); }); Value s2_84682 = listed({({ const Value t214134[] = {element(element(l_84663, (li_84680 - 1.0)), 0.0), element(element(l_84663, li_84680), 0.0), lu_84681}; call(G.mix13_3805, undefined, t214134, uint32_t(3)); }), ({ const Value t214135[] = {element(element(l_84663, (li_84680 - 1.0)), 1.0), element(element(l_84663, li_84680), 1.0), lu_84681}; call(G.mix13_3805, undefined, t214135, uint32_t(3)); })});
(void)({ const Value t214136 = TX(13259); set(x_84649, NM(49), t214136, SITE(134117)); t214136; });
(void)({ const Value t214137 = x_84649; ({ const Value t214138[] = {Value((num(element(s2_84682, 0.0)) - (w_84677 * 0.68))), Value(({ Value t214139 = element(s2_84682, 1.0); (num(t214139) - (0.045 * num(k_84652))); })), Value((w_84677 * 0.36)), Value((0.09 * num(k_84652)))}; invoke(t214137, NM(73), SITE(134118), t214138, uint32_t(4)); }); });
}
}
(void)({ const Value t214140 = x_84649; invoke(t214140, NM(54), SITE(134119), nullptr, uint32_t(0)); });
(void)f14550(x_84649, l_84663, r_84664);
(void)({ const Value t214141 = x_84649; invoke(t214141, NM(414), SITE(134120), nullptr, uint32_t(0)); });
(void)({ const Value t214142 = x_84649; ({ Arr* t214143 = array(1); spread(t214143, m3_84661->v); const Value t214143r = invoke(t214142, NM(1469), SITE(134121), t214143->a, uint32_t(t214143->n)); keep(t214143); t214143r; }); });
Value o_84666 = ({ Obj* t214144 = object(3); copyInto(t214144, get(self, NM(2159), SITE(134122))); t214144->put(NM(1080), Value(false)); t214144->put(NM(1067), Value(0.0)); Value{t214144}; });
(void)f1568(x_84649, get(self, NM(302), SITE(134123)), ox_84650, y_84651, k_84652, o_84666);
(void)({ const Value t214145 = x_84649; invoke(t214145, NM(61), SITE(134124), nullptr, uint32_t(0)); });
(void)f14550(x_84649, l_84663, r_84664);
(void)({ const Value t214146 = glue({TX(13260), Value((0.2 * S110_84657)), TX(43)}); set(x_84649, NM(49), t214146, SITE(134125)); t214146; });
(void)({ const Value t214147 = x_84649; invoke(t214147, NM(74), SITE(134126), nullptr, uint32_t(0)); });
(void)({ const Value t214149 = ({ const Value t214148 = self; invoke(t214148, NM(599), SITE(134127), nullptr, uint32_t(0)); }); set(x_84649, NM(146), t214149, SITE(134128)); t214149; });
(void)({ const double t214150 = 1.2; set(x_84649, NM(147), Value(t214150), SITE(134129)); t214150; });
(void)({ const Value t214151 = x_84649; invoke(t214151, NM(150), SITE(134130), nullptr, uint32_t(0)); });
(void)({ const Value t214152 = x_84649; invoke(t214152, NM(61), SITE(134131), nullptr, uint32_t(0)); });
return undefined;
}
// function 129750
Value w14558(const Call& c) { (void)c;   const Value n3_84705 = c.fn->held_()[0]; const Value x_84689 = c.fn->held_()[1]; const Value ox_84690 = c.fn->held_()[2]; const Value k_84692 = c.fn->held_()[3]; const Value y_84691 = c.fn->held_()[4];  Value p_84719 = c[0]; Value i_84720 = c[1]; 
return ({ const Value t214232 = ({ const Value t214229 = i_84720; !truthy(t214229) ? t214229 : Value(less(i_84720, Value((num(n3_84705) - 1.0)), 0)); }); !truthy(t214232) ? t214232 : ({ const Value t214230 = x_84689; ({ const Value t214231[] = {add(ox_84690, Value((num(element(p_84719, 0.0)) * num(k_84692)))), Value((num(y_84691) - ((num(element(p_84719, 1.0)) - 0.012) * num(k_84692))))}; invoke(t214230, NM(62), SITE(134188), t214231, uint32_t(2)); }); }); });
}
// sparks 130016
Value w14573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84819 = c[0]; Value v_84820 = c[1]; 
Value K_84821 = get(self, NM(965), SITE(134505)); Value k_84822 = get(v_84820, NM(88), SITE(134506)); Value y_84823 = get(v_84820, NM(33), SITE(134507));
double n3_84824 = 0.0; double mx_84825 = 0.0; double my_84826 = 0.0;
{ double i_84831 = 0.0;
for (; ({ double t214601 = i_84831; less(Value(t214601), lengthOf(K_84821, SITE(134508)), 0); }); (void)(i_84831 = (i_84831 + 6.0))) {
if (less(element(K_84821, (i_84831 + 4.0)), Value(0.0), 1)) {
{
double h4_84832 = ({ Value t214602 = element(K_84821, (i_84831 + 4.0)); (num(t214602) / num(element(K_84821, (i_84831 + 5.0)))); });
(void)(n3_84824 = (n3_84824 + h4_84832));
(void)(mx_84825 = ({ double t214603 = mx_84825; (t214603 + (num(element(K_84821, i_84831)) * h4_84832)); }));
(void)(my_84826 = ({ double t214604 = my_84826; (t214604 + (num(element(K_84821, (i_84831 + 1.0))) * h4_84832)); }));
}
}
} }
if (!truthy(n3_84824)) {
return undefined;
}
Value was_84827 = get(x_84819, NM(65), SITE(134509));
(void)({ const Value t214605 = TX(434); set(x_84819, NM(65), t214605, SITE(134510)); t214605; });
(void)({ const Value t214606 = TX(51); set(x_84819, NM(126), t214606, SITE(134511)); t214606; });
double R3_84828 = (Jmin(2.6, (0.5 + (n3_84824 * 0.06))) * num(k_84822)); Value X_84829 = ({ const Value t214607 = v_84820; ({ const Value t214608[] = {Value(({ double t214609 = mx_84825; (t214609 / n3_84824); }))}; invoke(t214607, NM(300), SITE(134512), t214608, uint32_t(1)); }); }); double Y_84830 = (num(y_84823) - (({ double t214610 = my_84826; (t214610 / n3_84824); }) * num(k_84822)));
if ((R3_84828 > 4.0)) {
{
Value g_84833 = ({ const Value t214611 = x_84819; ({ const Value t214612[] = {X_84829, Value(Y_84830), Value(0.0), X_84829, Value(Y_84830), Value(R3_84828)}; invoke(t214611, NM(282), SITE(134513), t214612, uint32_t(6)); }); }); double a2_84834 = Jmin(0.24, (n3_84824 * 0.012));
(void)({ const Value t214613 = g_84833; ({ const Value t214614[] = {Value(0.0), glue({TX(13272), ({ const Value t214615 = Value(a2_84834); ({ const Value t214616[] = {Value(3.0)}; invoke(t214615, NM(81), SITE(134514), t214616, uint32_t(1)); }); }), TX(43)})}; invoke(t214613, NM(68), SITE(134515), t214614, uint32_t(2)); }); });
(void)({ const Value t214617 = g_84833; ({ const Value t214618[] = {Value(0.4), glue({TX(13273), ({ const Value t214619 = Value((a2_84834 * 0.35)); ({ const Value t214620[] = {Value(3.0)}; invoke(t214619, NM(81), SITE(134516), t214620, uint32_t(1)); }); }), TX(43)})}; invoke(t214617, NM(68), SITE(134517), t214618, uint32_t(2)); }); });
(void)({ const Value t214621 = g_84833; ({ const Value t214622[] = {Value(1.0), TX(13274)}; invoke(t214621, NM(68), SITE(134518), t214622, uint32_t(2)); }); });
(void)({ const Value t214623 = g_84833; set(x_84819, NM(49), t214623, SITE(134519)); t214623; });
(void)({ const Value t214624 = x_84819; ({ const Value t214625[] = {Value((num(X_84829) - R3_84828)), Value((Y_84830 - R3_84828)), Value((2.0 * R3_84828)), Value((2.0 * R3_84828))}; invoke(t214624, NM(73), SITE(134520), t214625, uint32_t(4)); }); });
}
}
{ double c2_84835 = 0.0;
for (; (c2_84835 < 4.0); (c2_84835 = (c2_84835 + 1.0))) {
for (Walk t214627(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t214627.next();) { const Value t214628 = listOf(t214627.now()); Value part_84836 = element(t214628, 0.0); Value al_84837 = element(t214628, 1.0); Value w_84838 = element(t214628, 2.0);
{
(void)({ const Value t214630 = ({ Value t214629 = G.SPARK_3869; element(t214629, c2_84835); }); set(x_84819, NM(146), t214630, SITE(134521)); t214630; });
(void)({ const Value t214631 = al_84837; set(x_84819, NM(72), t214631, SITE(134522)); t214631; });
(void)({ const double t214633 = ({ double t214632 = (Jmax(0.5, (0.011 * num(k_84822))) * num(w_84838)); (t214632 * (1.0 - (0.1 * c2_84835))); }); set(x_84819, NM(147), Value(t214633), SITE(134523)); t214633; });
(void)({ const Value t214634 = x_84819; invoke(t214634, NM(148), SITE(134524), nullptr, uint32_t(0)); });
{ double i_84839 = 0.0;
for (; ({ double t214636 = i_84839; less(Value(t214636), lengthOf(K_84821, SITE(134525)), 0); }); (void)(i_84839 = (i_84839 + 6.0))) {
{
if ((!less(element(K_84821, (i_84839 + 4.0)), Value(0.0), 1) || ({ double t214638 = Jmin(3.0, double(i32(((1.0 - ({ Value t214637 = element(K_84821, (i_84839 + 4.0)); (num(t214637) / num(element(K_84821, (i_84839 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t214638 == c2_84835); }))) {
continue;
}
Value X2_84840 = ({ const Value t214639 = v_84820; ({ const Value t214640[] = {element(K_84821, i_84839)}; invoke(t214639, NM(300), SITE(134526), t214640, uint32_t(1)); }); }); double Y2_84841 = (num(y_84823) - (num(element(K_84821, (i_84839 + 1.0))) * num(k_84822))); double q2_84842 = (((0.007 + ((0.01 * Jmod(((i_84839 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_84822)) * num(part_84836));
(void)({ const Value t214641 = x_84819; ({ const Value t214642[] = {X2_84840, Value(Y2_84841)}; invoke(t214641, NM(149), SITE(134527), t214642, uint32_t(2)); }); });
(void)({ const Value t214643 = x_84819; ({ const Value t214644[] = {Value((num(X2_84840) - (({ Value t214645 = element(K_84821, (i_84839 + 2.0)); (num(t214645) - num(get(self, NM(321), SITE(134528)))); }) * q2_84842))), Value(Jmin(num(y_84823), (Y2_84841 + (num(element(K_84821, (i_84839 + 3.0))) * q2_84842))))}; invoke(t214643, NM(62), SITE(134529), t214644, uint32_t(2)); }); });
}
} }
(void)({ const Value t214646 = x_84819; invoke(t214646, NM(150), SITE(134530), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t214647 = 1.0; set(x_84819, NM(72), Value(t214647), SITE(134531)); t214647; });
(void)({ const Value t214648 = was_84827; set(x_84819, NM(65), t214648, SITE(134532)); t214648; });
return undefined;
}
// function 130216
Value w14592(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84912 = c.fn->held_()[0];  Value i_84916 = c[0]; 
return Value(((num(({ const Value t214912[] = {add(Value((num(n3_84912) * 7.0)), i_84916)}; call(G.rand_3888, undefined, t214912, uint32_t(1)); })) * 2.0) - 1.0));
}
// draw 131169
Value w14669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85473 = c[0]; Value rival_85474 = c[1]; Value dt_85475 = c[2]; 
(void)({ const Value t216253 = get(self, NM(283), SITE(136099)); ({ const Value t216254[] = {Value(!truthy(({ Value t216256; t216256 = ({ const Value t216257 = get(self, NM(1449), SITE(136100)); if (t216257.none()) goto L216255; get(t216257, NM(1631), SITE(136101)); }); L216255: t216256; })))}; invoke(t216253, NM(2273), SITE(136102), t216254, uint32_t(1)); }); });
{ Finally fin_216258([&] {
(void)({ const Value t216259 = get(self, NM(283), SITE(136103)); invoke(t216259, NM(85), SITE(136104), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t216260 = self; ({ const Value t216261[] = {t_85473, rival_85474, dt_85475}; invoke(t216260, NM(393), SITE(136105), t216261, uint32_t(3)); }); });
}
}
return undefined;
}
// write 131515
Value w14702(const Call& c) { (void)c;     Value k_85644 = c[0]; Value v_85645 = c[1]; 
{ try {
(void)({ const Value t216814 = global(NM(3288), SITE(136689)); ({ const Value t216815[] = {k_85644, ({ const Value t216816 = global(NM(2312), SITE(136690)); ({ const Value t216817[] = {v_85645}; invoke(t216816, NM(2313), SITE(136691), t216817, uint32_t(1)); }); })}; invoke(t216814, NM(3291), SITE(136692), t216815, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t216813) { (void)t216813; 
return Value(false);
} }
}
// function 131569
Value w14720(const Call& c) { (void)c;   const Value id_85668 = c.fn->held_()[0];  Value p_85670 = c[0]; 
return Value(!equal(get(p_85670, NM(1), SITE(136757)), id_85668));
}
// function 132961
Value w14869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_86097 = num(c.fn->held_()[0]); const Value g_86095 = c.fn->held_()[1]; const Value S37_86096 = c.fn->held_()[2];  Value c3_86100 = c[0]; 
return Value((((less(get(c3_86100, NM(1019), SITE(138512)), Value(top2_86097), 2) && (!truthy(element(element(G.KIND11_3953, g_86095), 3.0)) || (({ Value t218657 = get(c3_86100, NM(326), SITE(138513)); less(t218657, add(S37_86096, Value(1.0)), 2); }) && ({ Value t218658 = get(c3_86100, NM(326), SITE(138514)); less(t218658, Value((num(S37_86096) - 1.0)), 3); })))) && ({ double t218662 = ({ Value t218661 = get(self, NM(100), SITE(138515)); (num(t218661) - num(({ const Value t218660 = ({ Value t218659 = get(self, NM(2675), SITE(138516)); element(t218659, get(c3_86100, NM(1), SITE(138517))); }); !t218660.none() ? t218660 : Value((-99.0)); }))); }); (t218662 > G.AGAIN_3960); })) && !truthy(({ const Value t218664 = ({ const Value t218663 = element(get(self, NM(657), SITE(138518)), g_86095); truthy(t218663) ? t218663 : Value(array()); }); ({ const Value t218665[] = {get(c3_86100, NM(1), SITE(138519))}; invoke(t218664, NM(401), SITE(138520), t218665, uint32_t(1)); }); }))));
}
// function 133263
Value w14943(const Call& c) { Globals& G = *now_; (void)c;     Value e_86240 = c[0]; 
return Value((({ Value t219390 = ({ const Value t219387[] = {e_86240, TX(2018), TX(2017), TX(821)}; call(G.at9_3969, undefined, t219387, uint32_t(4)); }); (num(t219390) * num(({ const Value t219388 = e_86240; ({ const Value t219389[] = {Value(0.0), Value(5.0)}; invoke(t219388, NM(493), SITE(139061), t219389, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133401
Value w15070(const Call& c) { (void)c;     Value e_86367 = c[0]; 
return Value((equal(get(e_86367, NM(534), SITE(139486)), TX(1857)) ? 1.0 : (equal(get(e_86367, NM(534), SITE(139485)), TX(319)) ? 0.7 : 0.0)));
}
// function 133412
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value e_86382 = c[0]; 
return Value((({ double t220401 = ({ Value t220400 = ({ const Value t220398 = get(e_86382, NM(1565), SITE(139528)); truthy(t220398) ? t220398 : ({ const Value t220397[] = {e_86382, TX(1982), TX(13488)}; call(G.at9_3969, undefined, t220397, uint32_t(3)); }); }); (num(t220400) * num(({ const Value t220399[] = {get(e_86382, NM(398), SITE(139529)), Value(1.0), Value(4.0)}; call(G.up3_3967, undefined, t220399, uint32_t(3)); }))); }); (t220401 * double(less(get(e_86382, NM(294), SITE(139530)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133461
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value e_86417 = c[0]; 
return ({ const Value t220458 = ({ const Value t220457[] = {Value(18.0), Value(22.0)}; call(G.run6_3986, undefined, t220457, uint32_t(2)); }); ({ const Value t220459[] = {e_86417}; call(t220458, undefined, t220459, uint32_t(1)); }); });
}
// function 135273
Value w15443(const Call& c) { (void)c;   const Value t_87280 = c.fn->held_()[0];  Value s2_87281 = c[0]; 
return ({ const Value t224185 = s2_87281; ({ const Value t224186[] = {t_87280}; invoke(t224185, NM(921), SITE(142700), t224186, uint32_t(1)); }); });
}
// function 135862
Value w15543(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_87620 = c.fn->held_()[0];  Value x_87624 = c[0]; 
return (equal(Value(kindOf(x_87624)), TX(1608)) ? x_87624 : ({ Value t225078; t225078 = ({ const Value t225080 = ({ const Value t225079 = element(get(self, NM(321), SITE(143484)), who4_87620); if (t225079.none()) goto L225077; element(t225079, x_87624); }); if (t225080.none()) goto L225077; element(t225080, 0.0); }); L225077: t225078; }));
}
// clamp22 135870
Value w15546(const Call& c) { (void)c;     Value x_87627 = c[0]; Value t225082 = c[1]; if (t225082.undef()) t225082 = Value(0.0); Value a2_87628 = t225082; Value t225083 = c[2]; if (t225083.undef()) t225083 = Value(1.0); Value b_87629 = t225083; 
return (less(x_87627, a2_87628, 0) ? a2_87628 : (less(x_87627, b_87629, 1) ? b_87629 : x_87627));
}
// pts3 136533
Value f15587(Value l_87889) { Globals& G = *now_; 
return ({ const Value t225925 = ({ const Value t225923 = ({ const Value t225922[] = {l_87889}; call(G.evened_127, undefined, t225922, uint32_t(1)); }); ({ const Value t225924[] = {Value(function(w15588, "", 2, {}, 2))}; invoke(t225923, NM(41), SITE(144227), t225924, uint32_t(1)); }); }); ({ const Value t225926[] = {Value(function(w15589, "", 1, {}, 2))}; invoke(t225925, NM(4), SITE(144228), t225926, uint32_t(1)); }); });
}
// grade 137111
Value w15624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(463), SITE(144871))) ? 0.0 : ({ double t226669 = (1.0 + Jround((num(({ const Value t226666 = self; ({ const Value t226667[] = {Value(12.0)}; invoke(t226666, NM(14), SITE(144868), t226667, uint32_t(1)); }); })) * 12.0))); (t226669 + (100.0 * Jround((num(({ const Value t226668 = get(get(self, NM(309), SITE(144869)), NM(398), SITE(144870)); truthy(t226668) ? t226668 : Value(0.0); })) / 3.0)))); })));
}
// name 138644
Value w15780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_88817 = c[0]; 
if (!truthy(code_88817)) {
return TX(26);
}
if (truthy(({ const Value t228774 = code_88817; ({ const Value t228775[] = {TX(25)}; invoke(t228774, NM(401), SITE(147264), t228775, uint32_t(1)); }); }))) {
return ({ const Value t228779 = ({ const Value t228777 = ({ const Value t228776[] = {code_88817}; call(G.codes_4100, undefined, t228776, uint32_t(1)); }); ({ const Value t228778[] = {Value(function(w15781, "", 1, {self}, 2))}; invoke(t228777, NM(41), SITE(147265), t228778, uint32_t(1)); }); }); ({ const Value t228780[] = {TX(13785)}; invoke(t228779, NM(42), SITE(147266), t228780, uint32_t(1)); }); });
}
if (equal(element(code_88817, 0.0), TX(587))) {
return ({ const Value t228787 = ({ Value t228784 = ({ const Value t228781 = self; invoke(t228781, NM(3576), SITE(147267), nullptr, uint32_t(0)); }); element(t228784, num(({ const Value t228782 = code_88817; ({ const Value t228783[] = {Value(1.0)}; invoke(t228782, NM(358), SITE(147268), t228783, uint32_t(1)); }); }))); }); truthy(t228787) ? t228787 : glue({TX(13786), Value((num(({ const Value t228785 = code_88817; ({ const Value t228786[] = {Value(1.0)}; invoke(t228785, NM(358), SITE(147269), t228786, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_88818 = num(element(code_88817, 1.0)); Value d_88819 = element(code_88817, 2.0);
return (truthy(element(listed({TX(13791), TX(13791), TX(13792), TX(13792)}), n3_88818)) ? glue({((n3_88818 < 2.0) ? TX(13787) : TX(13788)), TX(13789), (truthy(Jmod(n3_88818, 2.0)) ? (equal(d_88819, TX(1384)) ? TX(801) : TX(2544)) : (equal(d_88819, TX(1384)) ? TX(35) : TX(32)))}) : glue({TX(13790), Value((n3_88818 + 1.0)), d_88819}));
}
// function 138720
Value w15793(const Call& c) { (void)c;     Value b_88852 = c[0]; Value i_88853 = c[1]; 
return (truthy(({ const Value t228917 = get(b_88852, NM(3546), SITE(147399)); truthy(t228917) ? t228917 : Value(less(get(b_88852, NM(610), SITE(147400)), Value(0.3), 1)); })) ? i_88853 : Value((-1.0)));
}
// function 138912
Value w15812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88910 = c[0]; 
return Value(({ Value t229098 = get(h4_88910, NM(343), SITE(147555)); less(t229098, get(self, NM(807), SITE(147556)), 1); }));
}
// useNames 139617
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value f3_88971 = c[0]; 
(void)(G.given_4142 = f3_88971);
return undefined;
}
// known2 139767
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89012 = c[0]; Value d_89013 = c[1]; 
(void)({ const Value t229254 = ({ const Value t229253[] = {add(get(s2_89012, NM(18), SITE(147643)), d_89013), Value(0.0), Value(100.0)}; call(G.clamp28_4120, undefined, t229253, uint32_t(3)); }); set(s2_89012, NM(18), t229254, SITE(147644)); t229254; });
return undefined;
}
// expected 139847
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89058 = c[0]; Value t229322 = c[1]; if (t229322.undef()) t229322 = Value(2.0); Value dist_89059 = t229322; 
Value l_89060 = ({ const Value t229323[] = {car3_89058, dist_89059}; call(G.lastRuns_4213, undefined, t229323, uint32_t(2)); });
if (less(lengthOf(l_89060, SITE(147712)), Value(2.0), 3)) {
return f15888(l_89060);
}
for (Walk t229324(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t229324.next();) { Value d_89066 = t229324.now();
if (!equal(d_89066, dist_89059)) {
{
Value o_89067 = ({ const Value t229325[] = {car3_89058, d_89066}; call(G.lastRuns_4213, undefined, t229325, uint32_t(2)); });
if (less(lengthOf(o_89067, SITE(147713)), Value(2.0), 3)) {
return Value((({ double t229329 = ({ Value t229327 = f15888(o_89067); (num(t229327) * num(element(get(({ Value t229326 = G.T3_4140; element(t229326, get(car3_89058, NM(302), SITE(147714))); }), NM(1774), SITE(147715)), dist_89059))); }); (t229329 / num(element(get(({ Value t229328 = G.T3_4140; element(t229328, get(car3_89058, NM(302), SITE(147716))); }), NM(1774), SITE(147717)), d_89066))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_89060, SITE(147718)))) {
return element(l_89060, 0.0);
}
double w_89062 = std::sin(({ double t229334 = ({ double t229332 = (num((equal(get(car3_89058, NM(1), SITE(147720)), TX(13809)) ? Value(7.0) : ({ const Value t229330 = get(car3_89058, NM(1), SITE(147719)); truthy(t229330) ? t229330 : Value(1.0); }))) * 12.9898); (t229332 + (num(lengthOf(({ const Value t229331[] = {car3_89058}; call(G.setting_4211, undefined, t229331, uint32_t(1)); }), SITE(147721))) * 4.1)); }); (t229334 + (num(({ const Value t229333 = get(car3_89058, NM(1811), SITE(147722)); truthy(t229333) ? t229333 : Value(1.0); })) * 31.0)); }));
return Value(({ double t229336 = f4384(car3_89058, dist_89059, undefined); (t229336 * (1.0 + ((0.01 + (0.02 * w_89062)) * (1.0 - (num(({ const Value t229335 = get(car3_89058, NM(1863), SITE(147723)); truthy(t229335) ? t229335 : Value(0.0); })) / 100.0))))); }));
}
// fuelBill 140016
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89145 = c[0]; Value car3_89146 = c[1]; Value km_89147 = c[2]; Value land_89148 = c[3]; 
return Value(Jround(({ double t229518 = ((num(km_89147) * num(({ const Value t229516[] = {get(car3_89146, NM(302), SITE(147834))}; call(G.thirst_4251, undefined, t229516, uint32_t(1)); }))) / 100.0); (t229518 * num(({ const Value t229517[] = {s2_89145, land_89148}; call(G.fuelPrice_4250, undefined, t229517, uint32_t(2)); }))); })));
}
// ok 140374
Value w16001(const Call& c) { (void)c;     Value s2_89212 = c[0]; 
return ({ const Value t229620 = get(s2_89212, NM(1371), SITE(147929)); ({ const Value t229621[] = {Value(function(w16002, "", 1, {s2_89212}, 2))}; invoke(t229620, NM(8), SITE(147930), t229621, uint32_t(1)); }); });
}
// need2 140491
Value w16035(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_89237 = c[0]; Value why_89238 = c[1]; 
return ({ const Value t229660 = ok2_89237; truthy(t229660) ? t229660 : ({ const Value t229659[] = {why_89238}; call(G.stop_4280, undefined, t229659, uint32_t(1)); }); });
}
// buyback 141223
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89497 = c[0]; 
Value e_89498 = get(s2_89497, NM(1899), SITE(148791));
(void)({ const Value t230764[] = {({ const bool t230768 = equal(({ Value t230766; t230766 = ({ const Value t230767 = e_89498; if (t230767.none()) goto L230765; get(t230767, NM(1622), SITE(148792)); }); L230765: t230766; }), TX(3085)); !t230768 ? Value(t230768) : get(e_89498, NM(1995), SITE(148793)); }), TX(14076)}; call(G.need2_4281, undefined, t230764, uint32_t(2)); });
(void)({ const Value t230769[] = {s2_89497, get(e_89498, NM(1959), SITE(148794))}; call(G.cash_4284, undefined, t230769, uint32_t(2)); });
(void)f4379(s2_89497, Value((-num(get(e_89498, NM(1959), SITE(148795))))), TX(3062));
(void)({ const bool t230770 = false; set(e_89498, NM(1995), Value(t230770), SITE(148796)); t230770; });
(void)({ const Value t230772 = ({ const Value t230771[] = {s2_89497, get(e_89498, NM(1967), SITE(148797))}; call(G.nameOf_4223, undefined, t230771, uint32_t(2)); }); set(e_89498, NM(1986), t230772, SITE(148798)); t230772; });
(void)({ const Value t230773 = get(e_89498, NM(1584), SITE(148799)); set(e_89498, NM(3625), t230773, SITE(148800)); t230773; });
(void)({ const Value t230775 = add(({ const Value t230774 = get(e_89498, NM(2287), SITE(148801)); truthy(t230774) ? t230774 : Value(0.0); }), Value(1.0)); set(e_89498, NM(2287), t230775, SITE(148802)); t230775; });
(void)({ const Value t230776 = get(e_89498, NM(1904), SITE(148803)); ({ const Value t230777[] = {TX(14077)}; invoke(t230776, NM(5), SITE(148804), t230777, uint32_t(1)); }); });
(void)({ const bool t230778 = true; set(e_89498, NM(1977), Value(t230778), SITE(148805)); t230778; });
(void)({ const Value t230779 = TX(3078); set(e_89498, NM(1622), t230779, SITE(148806)); t230779; });
(void)f4490(s2_89497);
return undefined;
}
// function 143396
Value w16417(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90094 = c.fn->held_()[0];  Value p2_90096 = c[0]; 
return ({ const Value t232779[] = {p2_90096, made(SHAPE(2326), {get(c2_90094, NM(89), SITE(151077)), ({ const Value t232780[] = {get(c2_90094, NM(89), SITE(151078)), get(c2_90094, NM(283), SITE(151079))}; call(G.pumping_4369, undefined, t232780, uint32_t(2)); }), ({ const Value t232781 = get(get(c2_90094, NM(283), SITE(151080)), NM(251), SITE(151081)); !t232781.none() ? t232781 : Value((0.35 + (0.5 * (Jmod(num(get(c2_90094, NM(89), SITE(151082))), 53.0) / 53.0)))); })})}; call(G.compressor_3731, undefined, t232779, uint32_t(2)); });
}
// function 144323
Value w16565(const Call& c) { Globals& G = *now_; (void)c;   const double R3_90430 = num(c.fn->held_()[0]);  Value p2_90432 = c[0]; 
(void)({ const Value t233622 = p2_90432; ({ const Value t233623[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(2404)}; invoke(t233622, NM(313), SITE(151830), t233623, uint32_t(5)); }); });
{ double e_90433 = 0.0;
for (; (e_90433 < 9.0); (e_90433 = (e_90433 + 1.0))) {
(void)({ const Value t233625 = p2_90432; ({ const Value t233626[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_90433 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_90433 * 0.024)))})}), TX(3721), Value(0.009)}; invoke(t233625, NM(330), SITE(151831), t233626, uint32_t(3)); }); });
} }
(void)({ const Value t233627 = p2_90432; ({ const Value t233628[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_90430)}), listed({Value((-0.07)), Value(R3_90430)})}), TX(14636)}; invoke(t233627, NM(702), SITE(151832), t233628, uint32_t(2)); }); });
for (Walk t233629(listed({Value((-0.048)), Value(0.048)})); t233629.next();) { Value q2_90434 = t233629.now();
{
(void)({ const Value t233630 = p2_90432; ({ const Value t233631[] = {listed({listed({Value((num(q2_90434) * 0.75)), Value(0.15)}), listed({q2_90434, Value(0.47)})}), TX(2428), Value(0.013)}; invoke(t233630, NM(381), SITE(151833), t233631, uint32_t(3)); }); });
(void)({ const Value t233632 = p2_90432; ({ const Value t233633[] = {Value((num(q2_90434) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(2397), Value(1.0), Value(0.012)}; invoke(t233632, NM(313), SITE(151834), t233633, uint32_t(7)); }); });
}
}
(void)({ const Value t233634 = p2_90432; ({ const Value t233635[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4430, Value(0.0)}; invoke(t233634, NM(313), SITE(151835), t233635, uint32_t(6)); }); });
return undefined;
}
// function 145159
Value w16678(const Call& c) { (void)c;   const double x_90748 = num(c.fn->held_()[0]);  Value p_90752 = c[0]; 
return ({ const Value t234403 = p_90752; ({ const Value t234404[] = {listed({listed({Value((x_90748 + 0.18)), Value(1.86)}), listed({Value((x_90748 + 0.34)), Value(3.35)})}), TX(3755), Value(0.026)}; invoke(t234403, NM(381), SITE(152399), t234404, uint32_t(3)); }); });
}
// idle 145258
Value w16724(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6049;
}
// extras2 145800
Value w16785(const Call& c) { (void)c;      
return undefined;
}
// function 146446
Value w16850(const Call& c) { (void)c;     Value c2_91075 = c[0]; 
double u_91076 = Jmod((num(get(c2_91075, NM(89), SITE(153088))) * 0.7), 1.0); Value q2_91077 = get(get(get(c2_91075, NM(99), SITE(153089)), NM(6), SITE(153090)), NM(3681), SITE(153091));
(void)({ const Value t235358 = get(c2_91075, NM(702), SITE(153092)); ({ const Value t235359[] = {({ const Value t235360 = c2_91075; ({ const Value t235361[] = {add(get(q2_91077, NM(0), SITE(153093)), Value(0.32))}; invoke(t235360, NM(300), SITE(153094), t235361, uint32_t(1)); }); }), Value(({ Value t235363 = get(get(c2_91075, NM(2067), SITE(153095)), NM(808), SITE(153096)); (num(t235363) - ({ double t235362 = (num(get(q2_91077, NM(33), SITE(153097))) - 0.32); (t235362 * num(get(get(c2_91075, NM(2067), SITE(153098)), NM(88), SITE(153099)))); })); })), Value(function(w16851, "", 1, {c2_91075, Value(u_91076)}, 2))}; invoke(t235358, NM(6), SITE(153100), t235359, uint32_t(3)); }); });
(void)({ const Value t235364 = get(c2_91075, NM(702), SITE(153101)); ({ const Value t235365[] = {({ const Value t235366 = c2_91075; ({ const Value t235367[] = {add(get(q2_91077, NM(0), SITE(153102)), Value(0.33))}; invoke(t235366, NM(300), SITE(153103), t235367, uint32_t(1)); }); }), Value(({ Value t235368 = get(get(c2_91075, NM(2067), SITE(153104)), NM(808), SITE(153105)); (num(t235368) - (0.85 * num(get(get(c2_91075, NM(2067), SITE(153106)), NM(88), SITE(153107))))); })), Value(function(w16852, "", 1, {Value(u_91076)}, 2))}; invoke(t235364, NM(6), SITE(153108), t235365, uint32_t(3)); }); });
return undefined;
}
// function 146473
Value w16859(const Call& c) { (void)c;   const Value c2_91089 = c.fn->held_()[0];  Value p_91090 = c[0]; 
(void)({ const Value t235406 = p_91090; ({ const Value t235407[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14878), Value(1.0), Value(0.02)}; invoke(t235406, NM(313), SITE(153136), t235407, uint32_t(7)); }); });
(void)({ const Value t235408 = p_91090; ({ const Value t235409[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_91089, NM(89), SITE(153137))), 8.0) < 0.14) ? TX(5803) : TX(14879)), Value(0.0)}; invoke(t235408, NM(133), SITE(153138), t235409, uint32_t(5)); }); });
return undefined;
}
// function 146610
Value w16873(const Call& c) { (void)c;     const Value t235510 = listOf(c[0]); Value t_91127 = element(t235510, 0.0); Value q2_91128 = element(t235510, 2.0); 
return listed({t_91127, TX(4050), q2_91128});
}
// function 146631
Value w16878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91137 = c[0]; 
const Value t235523 = c2_91137; needObject(t235523); Value P14_91138 = get(t235523, NM(99), SITE(153257)); double x_91139 = (num(get(P14_91138, NM(562), SITE(153258))) - 0.9); Value g_91140 = ({ const Value t235524[] = {TX(4050), ({ const Value t235525[] = {P14_91138}; call(G.door3_4547, undefined, t235525, uint32_t(1)); })}; construct(G.Way2_4397, t235524, uint32_t(2)); }); Value h4_91141 = ({ const Value t235526[] = {TX(2701), get(P14_91138, NM(562), SITE(153259))}; construct(G.Way2_4397, t235526, uint32_t(2)); });
(void)({ const Value t235529 = ({ const Value t235527 = g_91140; ({ const Value t235528[] = {Value(Jmax((x_91139 - 0.35), num(add(get(P14_91138, NM(37), SITE(153260)), Value(0.42))))), Value(0.8), made(SHAPE(793), {made(SHAPE(6), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t235527, NM(895), SITE(153261), t235528, uint32_t(3)); }); }); ({ const Value t235530[] = {Value(1.0)}; invoke(t235529, NM(117), SITE(153262), t235530, uint32_t(1)); }); });
Value t0_91142 = get(g_91140, NM(89), SITE(153263));
(void)({ const Value t235537 = ({ const Value t235535 = ({ const Value t235533 = ({ const Value t235531 = g_91140; ({ const Value t235532[] = {TX(215), Value(3.0)}; invoke(t235531, NM(899), SITE(153264), t235532, uint32_t(2)); }); }); ({ const Value t235534[] = {TX(773), Value(3.4)}; invoke(t235533, NM(899), SITE(153265), t235534, uint32_t(2)); }); }); ({ const Value t235536[] = {TX(203), Value(1.6)}; invoke(t235535, NM(899), SITE(153266), t235536, uint32_t(2)); }); }); ({ const Value t235538[] = {TX(827), Value(1.6)}; invoke(t235537, NM(899), SITE(153267), t235538, uint32_t(2)); }); });
Value t1_91143 = get(g_91140, NM(89), SITE(153268));
(void)({ const Value t235542 = ({ const Value t235539 = g_91140; ({ const Value t235540[] = {({ const Value t235541[] = {P14_91138}; call(G.door3_4547, undefined, t235541, uint32_t(1)); }), Value(1.0), made(SHAPE(793), {made(SHAPE(3), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t235539, NM(895), SITE(153269), t235540, uint32_t(3)); }); }); ({ const Value t235543[] = {Value(1.0)}; invoke(t235542, NM(85), SITE(153270), t235543, uint32_t(1)); }); });
(void)({ const Value t235556 = ({ const Value t235554 = ({ const Value t235552 = ({ const Value t235550 = ({ const Value t235548 = ({ const Value t235546 = ({ const Value t235544 = h4_91141; ({ const Value t235545[] = {Value((num(t0_91142) - 0.2))}; invoke(t235544, NM(912), SITE(153271), t235545, uint32_t(1)); }); }); ({ const Value t235547[] = {Value((-1.0))}; invoke(t235546, NM(117), SITE(153272), t235547, uint32_t(1)); }); }); ({ const Value t235549[] = {TX(952), Value(3.0)}; invoke(t235548, NM(899), SITE(153273), t235549, uint32_t(2)); }); }); ({ const Value t235551[] = {TX(318), Value(1.6)}; invoke(t235550, NM(899), SITE(153274), t235551, uint32_t(2)); }); }); ({ const Value t235553[] = {TX(938), Value(1.8)}; invoke(t235552, NM(899), SITE(153275), t235553, uint32_t(2)); }); }); ({ const Value t235555[] = {TX(773), Value(2.4)}; invoke(t235554, NM(899), SITE(153276), t235555, uint32_t(2)); }); }); invoke(t235556, NM(85), SITE(153277), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235557[] = {g_91140, h4_91141}; call(G.longest_4398, undefined, t235557, uint32_t(2)); }), listed({listed({add(t0_91142, Value(0.3)), TX(4050), TX(14892)}), listed({add(t0_91142, Value(6.8)), TX(4050), TX(14893)})}), listed({listed({add(t0_91142, Value(5.9)), TX(14894), Value(0.0), Value(0.2), add(t0_91142, Value(10.0))})}), Value(function(w16879, "at", 1, {g_91140, t0_91142, t1_91143, Value(x_91139), P14_91138, h4_91141}, 0))});
}
// things 146783
Value w16935(const Call& c) { (void)c;      
return Value(array());
}
// function 147220
Value w16985(const Call& c) { (void)c;     Value p_91424 = c[0]; 
return ({ const Value t236410 = p_91424; ({ const Value t236411[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t236410, NM(78), SITE(153812), t236411, uint32_t(6)); }); });
}
// what 147255
Value w16989(const Call& c) { (void)c;     Value p2_91447 = c[0]; 
return f4935(p2_91447, Value(object()));
}
// function 147412
Value w17033(const Call& c) { (void)c;     Value p3_91538 = c[0]; 
return f4935(p3_91538, made(SHAPE(2375), {Value(0.0)}));
}
// nutAt 148098
Value w17067(const Call& c) { Globals& G = *now_; (void)c;     Value n3_91650 = c[0]; Value t236857 = c[1]; if (t236857.undef()) t236857 = Value(0.054); Value r_91651 = t236857; 
return listed({Value((std::cos((((num(n3_91650) * num(G.TAU73_4613)) / 5.0) + 0.3)) * num(r_91651))), Value((std::sin((((num(n3_91650) * num(G.TAU73_4613)) / 5.0) + 0.3)) * num(r_91651)))});
}
// at 148844
Value w17106(const Call& c) { (void)c;   const Value w_91741 = c.fn->held_()[0]; const double way2_91740 = num(c.fn->held_()[1]); const Value t1_91742 = c.fn->held_()[2]; const Value P14_91739 = c.fn->held_()[3]; const Value c2_91738 = c.fn->held_()[4];  Value t_91743 = c[0]; 
Value m3_91744 = ({ const Value t236986 = w_91741; ({ const Value t236987[] = {t_91743}; invoke(t236986, NM(6), SITE(154148), t236987, uint32_t(1)); }); }); bool got_91745 = ((way2_91740 == 0.0) ? less(t_91743, add(t1_91742, Value(4.4)), 1) : ((way2_91740 == 1.0) ? less(t_91743, ({ Value t236989 = add(t1_91742, Value(5.4)); add(t236989, Value((({ Value t236988 = add(get(P14_91739, NM(313), SITE(154149)), Value(0.52)); (num(t236988) - num(get(P14_91739, NM(562), SITE(154150)))); }) / 1.15))); }), 1) : less(t_91743, ({ Value t236991 = add(t1_91742, Value(4.0)); add(t236991, Value((({ double t236990 = (num(get(P14_91739, NM(127), SITE(154151))) - 0.4); (t236990 - num(get(P14_91739, NM(562), SITE(154152)))); }) / 1.15))); }), 1)));
if (got_91745) {
(void)({ const Value t236992 = TX(1137); set(m3_91744, NM(10), t236992, SITE(154153)); t236992; });
}
return made(SHAPE(2341), {m3_91744, ({ Obj* t236993 = object(3); t236993->put(NM(3650), Value(((way2_91740 == 1.0) && less(t_91743, Value(5.0), 1)))); t236993->put(NM(3652), Value((((way2_91740 == 1.0) && less(t_91743, add(t1_91742, Value(5.0)), 1)) && less(t_91743, add(t1_91742, Value(12.0)), 0)))); copyInto(t236993, (((way2_91740 == 1.0) && !got_91745) ? made(SHAPE(749), {TX(527)}) : Value(0.0))); Value{t236993}; }), (((way2_91740 == 2.0) && !got_91745) ? listed({Value(function(w17107, "", 1, {P14_91739, c2_91738}, 2))}) : Value(array()))});
}
// function 148943
Value w17142(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91838 = c[0]; 
const Value t237200 = c2_91838; needObject(t237200); Value P14_91839 = get(t237200, NM(99), SITE(154338)); Value a2_91840 = get(P14_91839, NM(562), SITE(154339)); Value h4_91841 = ({ const Value t237201[] = {TX(2705), a2_91840}; construct(G.Way2_4397, t237201, uint32_t(2)); });
(void)({ const Value t237204 = ({ const Value t237202 = h4_91841; ({ const Value t237203[] = {add(a2_91840, Value(0.5)), Value(1.0), made(SHAPE(94), {TX(641)})}; invoke(t237202, NM(895), SITE(154340), t237203, uint32_t(3)); }); }); ({ const Value t237205[] = {Value((-1.0))}; invoke(t237204, NM(117), SITE(154341), t237205, uint32_t(1)); }); });
Value t0_91842 = get(h4_91841, NM(89), SITE(154342));
(void)({ const Value t237212 = ({ const Value t237210 = ({ const Value t237208 = ({ const Value t237206 = h4_91841; ({ const Value t237207[] = {TX(642), Value(4.4), made(SHAPE(94), {TX(641)})}; invoke(t237206, NM(899), SITE(154343), t237207, uint32_t(3)); }); }); ({ const Value t237209[] = {TX(773), Value(2.0)}; invoke(t237208, NM(899), SITE(154344), t237209, uint32_t(2)); }); }); ({ const Value t237211[] = {a2_91840}; invoke(t237210, NM(895), SITE(154345), t237211, uint32_t(1)); }); }); invoke(t237212, NM(85), SITE(154346), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(h4_91841, NM(89), SITE(154347)), listed({listed({Value(5.4), TX(2705), TX(15046)})}), ({ const Value t237213 = listed({Value(1.57), Value(3.67)}); ({ const Value t237214[] = {Value(function(w17143, "", 1, {t0_91842}, 2))}; invoke(t237213, NM(41), SITE(154348), t237214, uint32_t(1)); }); }), Value(function(w17144, "at", 1, {h4_91841, a2_91840, P14_91839}, 2))});
}
// settle 150131
Value w17333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_92346 = ({ const Value t238879 = get(self, NM(618), SITE(155857)); truthy(t238879) ? t238879 : made(SHAPE(2417), {Value(1.0), Value(({ const double t238877 = (num(get(get(self, NM(1313), SITE(155858)), NM(32), SITE(155859))) / 2.0); truthy(t238877) ? t238877 : 0.0; })), Value(({ const double t238878 = (num(get(get(self, NM(1313), SITE(155860)), NM(103), SITE(155861))) / 2.0); truthy(t238878) ? t238878 : 0.0; }))}); });
if (truthy(get(get(self, NM(1313), SITE(155862)), NM(32), SITE(155863)))) {
(void)({ const Value t238880 = global(NM(2), SITE(155864)); ({ const Value t238881[] = {get(self, NM(1313), SITE(155865)), made(SHAPE(2423), {get(g_92346, NM(298), SITE(155866)), get(g_92346, NM(0), SITE(155867)), get(g_92346, NM(33), SITE(155868)), Value(true)})}; invoke(t238880, NM(542), SITE(155869), t238881, uint32_t(2)); }); });
}
return undefined;
}
// function 150508
Value w17401(const Call& c) { (void)c;   const Value t_92575 = c.fn->held_()[0];  Value p2_92590 = c[0]; 
(void)({ const Value t239682 = p2_92590; ({ const Value t239683[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15115), Value(0.0)}; invoke(t239682, NM(284), SITE(156685), t239683, uint32_t(6)); }); });
(void)({ const Value t239684 = p2_92590; ({ const Value t239685[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t239684, NM(78), SITE(156686), t239685, uint32_t(5)); }); });
(void)({ const Value t239686 = p2_92590; ({ const Value t239687[] = {TX(15116), TX(15117)}; invoke(t239686, NM(285), SITE(156687), t239687, uint32_t(2)); }); });
(void)({ const Value t239688 = p2_92590; ({ const Value t239689[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15118), Value(0.0)}; invoke(t239688, NM(284), SITE(156688), t239689, uint32_t(6)); }); });
(void)({ const Value t239690 = p2_92590; ({ const Value t239691[] = {Value(0.055), Value(0.055), Value(0.018), TX(3482)}; invoke(t239690, NM(133), SITE(156689), t239691, uint32_t(4)); }); });
double f3_92591 = (std::sin((num(t_92575) * 13.0)) * 0.02);
(void)({ const Value t239692 = p2_92590; ({ const Value t239693[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_92591))})}), TX(15118), Value(0.02)}; invoke(t239692, NM(330), SITE(156690), t239693, uint32_t(3)); }); });
return undefined;
}
// job 150624
Value w17433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92635 = c[0]; Value was_92636 = c[1]; Value next3_92637 = c[2]; 
Value gone2_92638 = ({ const Value t239871 = get(was_92636, NM(1371), SITE(156853)); ({ const Value t239872[] = {Value(function(w17434, "", 1, {next3_92637}, 2))}; invoke(t239871, NM(469), SITE(156854), t239872, uint32_t(1)); }); }); Value m3_92639 = get(get(self, NM(474), SITE(156855)), NM(2340), SITE(156856));
if (truthy(({ const Value t239873 = gone2_92638; !truthy(t239873) ? t239873 : Value(!truthy(get(m3_92639, NM(572), SITE(156857)))); }))) {
{
(void)({ const Value t239875 = made(SHAPE(2441), {get(gone2_92638, NM(302), SITE(156858)), ({ const Value t239874[] = {gone2_92638}; call(G.coatOf_4204, undefined, t239874, uint32_t(1)); })}); set(m3_92639, NM(572), t239875, SITE(156859)); t239875; });
(void)({ const Value t239876 = get(self, NM(474), SITE(156860)); invoke(t239876, NM(54), SITE(156861), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t239883 = ({ const Value t239878 = ({ const bool t239877 = equal(element(a2_92635, 0.0), TX(1957)); !t239877 ? Value(t239877) : get(was_92636, NM(1900), SITE(156862)); }); !truthy(t239878) ? t239878 : Value(!truthy(get(get(was_92636, NM(1900), SITE(156863)), NM(527), SITE(156864)))); }); !truthy(t239883) ? t239883 : ({ Value t239880; t239880 = ({ const Value t239881 = get(get(was_92636, NM(1900), SITE(156865)), NM(1802), SITE(156866)); if (t239881.none()) goto L239879; ({ const Value t239882[] = {Value(function(w17436, "", 1, {}, 2))}; invoke(t239881, NM(8), SITE(156867), t239882, uint32_t(1)); }); }); L239879: t239880; }); }))) {
{
(void)({ const Value t239884 = (truthy(get(get(was_92636, NM(1900), SITE(156874)), NM(1989), SITE(156875))) ? TX(15132) : (truthy(get(get(was_92636, NM(1900), SITE(156872)), NM(1905), SITE(156873))) ? glue({get(get(was_92636, NM(1900), SITE(156868)), NM(1905), SITE(156869)), TX(15133), (less(get(get(was_92636, NM(1900), SITE(156870)), NM(1905), SITE(156871)), Value(1.0), 1) ? TX(7356) : TX(26))}) : TX(15134))); set(m3_92639, NM(1284), t239884, SITE(156876)); t239884; });
(void)({ const Value t239885 = get(self, NM(474), SITE(156877)); invoke(t239885, NM(54), SITE(156878), nullptr, uint32_t(0)); });
}
}
Value own8_92640 = ({ const Value t239886 = self; ({ const Value t239887[] = {a2_92635, was_92636, next3_92637}; invoke(t239886, NM(2059), SITE(156879), t239887, uint32_t(3)); }); });
if (!equal(own8_92640, ({ 0.0; undefined; }))) {
return own8_92640;
}
Value id_92641 = (equal(element(a2_92635, 0.0), TX(2520)) ? element(a2_92635, 2.0) : element(a2_92635, 1.0)); Value b_92642 = ({ const Value t239888 = get(was_92636, NM(1371), SITE(156880)); ({ const Value t239889[] = {Value(function(w17437, "", 1, {id_92641}, 2))}; invoke(t239888, NM(469), SITE(156881), t239889, uint32_t(1)); }); }); Value c2_92643 = ({ const Value t239890 = get(next3_92637, NM(1371), SITE(156882)); ({ const Value t239891[] = {Value(function(w17438, "", 1, {id_92641}, 2))}; invoke(t239890, NM(469), SITE(156883), t239891, uint32_t(1)); }); }); Value spare4_92644 = ({ const bool t239895 = equal(element(a2_92635, 0.0), TX(2686)); !t239895 ? Value(t239895) : ({ Value t239893; t239893 = ({ const Value t239894 = b_92642; if (t239894.none()) goto L239892; get(t239894, NM(1804), SITE(156884)); }); L239892: t239893; }); }); Value act5_92645 = (truthy(spare4_92644) ? f5236(listed({TX(640), id_92641, get(get(b_92642, NM(1804), SITE(156885)), NM(286), SITE(156886))})) : f5236(a2_92635));
if ((!truthy(act5_92645) || !truthy(c2_92643))) {
return null;
}
Value who4_92646 = (truthy(spare4_92644) ? TX(2701) : ({ const Value t239897 = ({ const Value t239896[] = {a2_92635}; call(G.whoFor_4633, undefined, t239896, uint32_t(1)); }); truthy(t239897) ? t239897 : null; })); Value room7_92647 = ({ const Value t239898 = self; ({ const Value t239899[] = {who4_92646}; invoke(t239898, NM(6), SITE(156887), t239899, uint32_t(1)); }); });
return ({ const Value t239900 = self; ({ const Value t239901[] = {next3_92637, id_92641, room7_92647, act5_92645, made(SHAPE(2442), {(equal(element(a2_92635, 0.0), TX(2520)) ? element(a2_92635, 1.0) : element(a2_92635, 2.0)), (equal(element(a2_92635, 0.0), TX(777)) ? ({ const Value t239902[] = {b_92642}; call(G.coatOf_4204, undefined, t239902, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_92635, 0.0), TX(4248)) ? Value(num(element(a2_92635, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_92646, TX(2701)) && !equal(({ const Value t239903[] = {room7_92647}; call(G.HOST_4687, undefined, t239903, uint32_t(1)); }), who4_92646)) ? who4_92646 : null), Value((equal(who4_92646, TX(2705)) && ({ Value t239906 = ({ const Value t239904[] = {c2_92643}; call(G.loose2_4693, undefined, t239904, uint32_t(1)); }); less(t239906, ({ const Value t239905[] = {b_92642}; call(G.loose2_4693, undefined, t239905, uint32_t(1)); }), 1); }))), Value(function(w17439, "engine", 1, {next3_92637, c2_92643, self}, 2))})}; invoke(t239900, NM(866), SITE(156888), t239901, uint32_t(5)); }); });
}
// done 150647
Value w17442(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t239931 = true; set(self, NM(1321), Value(t239931), SITE(156916)); t239931; });
(void)({ const Value t239932 = self; invoke(t239932, NM(1844), SITE(156917), nullptr, uint32_t(0)); });
return undefined;
}
// function 150882
Value w17482(const Call& c) { (void)c;   const Value c2_92760 = c.fn->held_()[0];  Value p_92774 = c[0]; 
Value G14_92775 = get(c2_92760, NM(540), SITE(157148));
for (Walk t240194(listed({get(G14_92775, NM(107), SITE(157149)), get(G14_92775, NM(473), SITE(157150))})); t240194.next();) { Value w_92776 = t240194.now();
{ double n3_92777 = 0.0;
for (; (n3_92777 < 22.0); (n3_92777 = (n3_92777 + 1.0))) {
{
double a2_92778 = ({ double t240198 = ({ Value t240196 = get(w_92776, NM(0), SITE(157151)); (num(t240196) - (num(get(w_92776, NM(313), SITE(157152))) * 1.15)); }); (t240198 + ((({ double t240197 = n3_92777; (t240197 * num(get(w_92776, NM(313), SITE(157153)))); }) * 2.3) / 21.0)); }); double h4_92779 = (0.1 + (0.16 * std::fabs(std::sin((n3_92777 * 7.3)))));
(void)({ const Value t240199 = p_92774; ({ const Value t240200[] = {listed({listed({Value(a2_92778), Value(0.0)}), listed({Value((a2_92778 + (0.03 * std::sin((n3_92777 * 5.0))))), Value(h4_92779)})}), (truthy(Jmod(n3_92777, 3.0)) ? TX(15163) : TX(15164)), Value(0.012)}; invoke(t240199, NM(330), SITE(157154), t240200, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// haggle 151022
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value d_92817 = c[0]; 
return made(SHAPE(2372), {({ Value t240249 = made(SHAPE(915), {TX(15170), TX(15171), TX(15172), TX(15173)}); element(t240249, get(d_92817, NM(85), SITE(157193))); }), listed({({ const Value t240250[] = {d_92817, Value(function(w17502, "", 1, {d_92817}, 2)), Value(15.6)}; call(G.scene2_4713, undefined, t240250, uint32_t(3)); })})});
}
// sec5 151120
Value w17516(const Call& c) { (void)c;     Value v_92854 = c[0]; 
return ({ const Value t240298 = Value(num(v_92854)); ({ const Value t240299[] = {Value(3.0)}; invoke(t240298, NM(81), SITE(157232), t240299, uint32_t(1)); }); });
}
// at10 151226
Value w17525(const Call& c) { (void)c;     Value d_92885 = c[0]; Value o_92886 = c[1]; 
return ({ Obj* t240380 = object(6); t240380->put(NM(302), get(d_92885, NM(302), SITE(157271))); t240380->put(NM(999), get(d_92885, NM(999), SITE(157272))); t240380->put(NM(1789), get(d_92885, NM(1789), SITE(157273))); t240380->put(NM(1319), get(d_92885, NM(1319), SITE(157274))); t240380->put(NM(534), TX(1928)); copyInto(t240380, o_92886); Value{t240380}; });
}
// play 151229
Value w17531(const Call& c) { (void)c;   const Value d_92890 = c.fn->held_()[0];  Value c2_92892 = c[0]; 
return f5325(c2_92892, d_92890);
}
// kept13 151454
Value w17566(const Call& c) { Globals& G = *now_; (void)c;     Value store5_92953 = c[0]; Value s2_92954 = c[1]; Value l_92955 = c[2]; 
return ({ const Value t240685 = ({ Value t240684 = ({ const Value t240681 = store5_92953; ({ const Value t240682[] = {TX(4334), Value(object())}; invoke(t240681, NM(325), SITE(157540), t240682, uint32_t(2)); }); }); element(t240684, ({ const Value t240683[] = {s2_92954, l_92955}; call(G.line7_4747, undefined, t240683, uint32_t(2)); })); }); truthy(t240685) ? t240685 : Value(array()); });
}
// tree4 151505
Value w17582(const Call& c) { (void)c;     Value p_93017 = c[0]; Value x_93018 = c[1]; Value y_93019 = c[2]; Value h4_93020 = c[3]; Value R3_93021 = c[4]; 
Box* arm3_93022 = box();
arm3_93022->v = Value(function(w17583, "arm3", 5, {p_93017, Value(reinterpret_cast<uint64_t>(arm3_93022), 0), R3_93021}, 2));
(void)({ const Value t240748[] = {x_93018, y_93019, Value((num(h4_93020) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_93020) * 0.032))}; call(arm3_93022->v, undefined, t240748, uint32_t(5)); });
return undefined;
}
// over 151570
Value w17591(const Call& c) { Globals& G = *now_; (void)c;     Value p_93058 = c[0]; Value c2_93059 = c[1]; 
(void)({ const Value t240838 = p_93058; ({ const Value t240839[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(15244), Value(0.0)}; invoke(t240838, NM(313), SITE(157603), t240839, uint32_t(6)); }); });
(void)({ const Value t240840 = p_93058; ({ const Value t240841[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(15245), Value(0.04)}; invoke(t240840, NM(330), SITE(157604), t240841, uint32_t(3)); }); });
if (truthy(get(c2_93059, NM(565), SITE(157605)))) {
{
(void)({ const Value t240842 = p_93058; ({ const Value t240843[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(15246), Value(0.0)}; invoke(t240842, NM(313), SITE(157606), t240843, uint32_t(6)); }); });
(void)({ const Value t240844 = p_93058; ({ const Value t240845[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(15245), Value(0.04)}; invoke(t240844, NM(330), SITE(157607), t240845, uint32_t(3)); }); });
}
}
(void)({ const Value t240846 = p_93058; ({ const Value t240847[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15247), Value(0.0)}; invoke(t240846, NM(284), SITE(157608), t240847, uint32_t(6)); }); });
(void)({ const Value t240848 = p_93058; ({ const Value t240849[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM22_4759, Value(0.42)}; invoke(t240848, NM(78), SITE(157609), t240849, uint32_t(5)); }); });
(void)({ const Value t240850 = p_93058; ({ const Value t240851[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM22_4759, Value(0.13), Value(2.2)}; invoke(t240850, NM(78), SITE(157610), t240851, uint32_t(6)); }); });
return undefined;
}
// function 151769
Value w17608(const Call& c) { Globals& G = *now_; (void)c;   const Value t_93169 = c.fn->held_()[0]; const double jolt_93176 = num(c.fn->held_()[1]); const Value car3_93172 = c.fn->held_()[2]; const Value c2_93168 = c.fn->held_()[3]; const double u_93173 = num(c.fn->held_()[4]); const Value T4_93170 = c.fn->held_()[5]; const Value L2_93171 = c.fn->held_()[6];  Value p2_93177 = c[0]; 
(void)({ const Value t241120 = p2_93177; ({ const Value t241121[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t241120, NM(82), SITE(157731), t241121, uint32_t(4)); }); });
double door4_93178 = ({ Value t241124 = ({ const Value t241122[] = {t_93169, Value(3.35), Value(3.75)}; call(G.st_4754, undefined, t241122, uint32_t(3)); }); (num(t241124) - num(({ const Value t241123[] = {t_93169, Value((G.SIT2_4776 + 0.1)), Value((G.SIT2_4776 + 0.35))}; call(G.st_4754, undefined, t241123, uint32_t(3)); }))); }); bool sat_93179 = less(t_93169, Value(G.SIT2_4776), 1);
(void)({ const Value t241125[] = {p2_93177, Value(0.0), Value(0.0), Value(function(w17609, "", 2, {Value(jolt_93176), car3_93172, Value(door4_93178), Value(sat_93179), c2_93168}, 2))}; call(G.px2_4761, undefined, t241125, uint32_t(4)); });
if (((u_93173 < 1.0) || less(t_93169, Value(G.PULL_4775), 1))) {
(void)({ const Value t241126[] = {p2_93177, Value((less(t_93169, Value(0.0), 2) ? 0.0 : u_93173)), T4_93170}; call(G.cloth3_4783, undefined, t241126, uint32_t(3)); });
}
(void)({ const Value t241127[] = {p2_93177, c2_93168, Value(false)}; call(G.hens_4786, undefined, t241127, uint32_t(3)); });
if ((less(t_93169, Value(G.SIT2_4776), 0) && less(L2_93171, Value(0.01), 1))) {
{
Value m3_93185 = undefined;
if (less(t_93169, Value(2.75), 0)) {
{
double x_93186 = ((-1.36) - (0.28 * u_93173));
(void)(m3_93185 = made(SHAPE(2461), {Value(x_93186), Value(1.0), (less(t_93169, Value(G.PULL_4775), 0) ? TX(208) : TX(938)), t_93169, Value((-0.04))}));
if ((u_93173 < 0.97)) {
(void)({ Value t241128 = m3_93185; f4698(t241128, Value(((-1.1) - (0.3 * u_93173))), Value(1.04), made(SHAPE(766), {Value(1.0)})); });
} else {
(void)({ const Value t241129 = TX(773); set(m3_93185, NM(94), t241129, SITE(157732)); t241129; });
}
}
} else {
(void)(m3_93185 = ({ Value t241130 = listed({listed({Value(2.75), Value((-1.64)), TX(208)}), listed({Value(3.95), Value(1.05), TX(208), made(SHAPE(173), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(208), made(SHAPE(173), {Value(1.0)})})}); f4697(t_93169, TX(2783), t241130, made(SHAPE(2462), {Value((-0.06))})); }));
}
if (less(t_93169, Value(3.95), 1)) {
{
Value q2_93187 = ({ const Value t241131[] = {t_93169, Value(3.95), Value(G.SIT2_4776)}; call(G.st_4754, undefined, t241131, uint32_t(3)); });
(void)(m3_93185 = made(SHAPE(2463), {Value((1.05 + (0.2 * num(q2_93187)))), Value(((-0.06) + (0.1 * num(q2_93187)))), Value(1.0), TX(208), made(SHAPE(2464), {({ const Value t241132[] = {Value(0.9), Value(0.62), q2_93187}; call(G.mix31_4752, undefined, t241132, uint32_t(3)); }), Value((0.45 * num(q2_93187))), listed({listed({Value((0.1 + (0.2 * num(q2_93187)))), Value((0.12 * num(q2_93187)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t241133[] = {p2_93177, m3_93185, G.UNCLE_4774, T4_93170}; call(G.who3_4763, undefined, t241133, uint32_t(4)); });
}
}
if (less(L2_93171, Value(1.0), 0)) {
{
(void)({ Value t241135 = get(p2_93177, NM(0), SITE(157733)); ({ const Value t241134 = glue({TX(15294), Value((0.93 * (1.0 - num(L2_93171)))), TX(43)}); set(t241135, NM(49), t241134, SITE(157734)); t241134; }); });
(void)({ const Value t241136 = get(p2_93177, NM(0), SITE(157735)); ({ const Value t241137[] = {Value(G.D0_4779), Value(G.FLOOR2_4782), Value(({ double t241138 = G.D1_4780; (t241138 - G.D0_4779); })), Value(({ double t241139 = G.DH_4781; (t241139 - G.FLOOR2_4782); }))}; invoke(t241136, NM(73), SITE(157736), t241137, uint32_t(4)); }); });
}
}
return undefined;
}
// shop2 152046
Value f17651(double a2_93351, double w_93352, double h4_93353, Value c2_93354, Value name_93355, Value d_93356, Value p_93347) { 
(void)({ const Value t241643 = p_93347; ({ const Value t241644[] = {Value(a2_93351), Value(0.12), Value(w_93352), Value(h4_93353), c2_93354}; invoke(t241643, NM(313), SITE(158029), t241644, uint32_t(5)); }); });
{ double y_93357 = 3.2;
for (; (y_93357 < (h4_93353 - 0.6)); (void)(y_93357 = (y_93357 + 1.5))) {
{ double q2_93358 = 0.5;
for (; (q2_93358 < (w_93352 - 0.8)); (void)(q2_93358 = (q2_93358 + 1.3))) {
{
(void)({ const Value t241647 = p_93347; ({ const Value t241648[] = {Value(((a2_93351 + q2_93358) - 0.06)), Value((y_93357 - 0.1)), Value(0.92), Value(0.08), TX(15379), Value(0.0)}; invoke(t241647, NM(313), SITE(158030), t241648, uint32_t(6)); }); });
(void)({ const Value t241649 = p_93347; ({ const Value t241650[] = {Value((a2_93351 + q2_93358)), Value(y_93357), Value(0.8), Value(1.05), TX(15233), TX(15388), Value(0.0), Value(0.03)}; invoke(t241649, NM(313), SITE(158031), t241650, uint32_t(8)); }); });
(void)({ const Value t241651 = p_93347; ({ const Value t241652[] = {listed({listed({Value(((a2_93351 + q2_93358) + 0.4)), Value(y_93357)}), listed({Value(((a2_93351 + q2_93358) + 0.4)), Value((y_93357 + 1.05))})}), TX(15371), Value(0.035)}; invoke(t241651, NM(330), SITE(158032), t241652, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t241653 = p_93347; ({ const Value t241654[] = {Value((a2_93351 + 0.25)), Value(2.35), Value((w_93352 - 0.5)), Value(0.42), d_93356}; invoke(t241653, NM(313), SITE(158033), t241654, uint32_t(5)); }); });
(void)({ const Value t241655 = p_93347; ({ const Value t241656[] = {name_93355, Value((a2_93351 + (w_93352 / 2.0))), Value(2.45), Value(0.27), TX(3708)}; invoke(t241655, NM(89), SITE(158034), t241656, uint32_t(5)); }); });
(void)({ const Value t241657 = p_93347; ({ const Value t241658[] = {Value((a2_93351 + 0.35)), Value(0.5), Value((w_93352 - 1.6)), Value(1.75), TX(15389)}; invoke(t241657, NM(313), SITE(158035), t241658, uint32_t(5)); }); });
{ double y_93359 = 0.62;
for (; (y_93359 < 2.2); (void)(y_93359 = (y_93359 + 0.13))) {
(void)({ const Value t241660 = p_93347; ({ const Value t241661[] = {listed({listed({Value((a2_93351 + 0.35)), Value(y_93359)}), listed({Value(((a2_93351 + w_93352) - 1.25)), Value(y_93359)})}), TX(15390), Value(0.016)}; invoke(t241660, NM(330), SITE(158036), t241661, uint32_t(3)); }); });
} }
(void)({ const Value t241662 = p_93347; ({ const Value t241663[] = {Value(((a2_93351 + w_93352) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(15391)}; invoke(t241662, NM(313), SITE(158037), t241663, uint32_t(5)); }); });
return undefined;
}
// st3 153103
Value w17782(const Call& c) { Globals& G = *now_; (void)c;     Value t_93959 = c[0]; Value a2_93960 = c[1]; Value b_93961 = c[2]; 
return ({ const Value t243182[] = {Value(({ double t243183 = (num(t_93959) - num(a2_93960)); (t243183 / (num(b_93961) - num(a2_93960))); }))}; call(G.ease24_4834, undefined, t243182, uint32_t(1)); });
}
// constructor 153200
Value w17794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_93983 = c[0]; Value name_93984 = c[1]; Value heard_93985 = c[2]; 
(void)({ const Value t243208 = app_93983; set(self, NM(3282), t243208, SITE(159347)); t243208; });
(void)({ const Value t243209 = heard_93985; set(self, NM(1784), t243209, SITE(159348)); t243209; });
Value b_93986 = ({ const Value t243212 = ({ const Value t243210 = global(NM(30), SITE(159349)); ({ const Value t243211[] = {TX(13329)}; invoke(t243210, NM(721), SITE(159350), t243211, uint32_t(1)); }); }); set(self, NM(259), t243212, SITE(159351)); t243212; });
(void)({ const Value t243213 = TX(13329); set(b_93986, NM(291), t243213, SITE(159352)); t243213; });
(void)({ const Value t243214 = name_93984; set(b_93986, NM(2209), t243214, SITE(159353)); t243214; });
(void)({ const Value t243215 = TX(15524); set(b_93986, NM(2214), t243215, SITE(159354)); t243215; });
(void)({ const Value t243216 = get(b_93986, NM(3295), SITE(159355)); set(self, NM(127), t243216, SITE(159356)); t243216; });
(void)({ const Value t243219 = ({ const Value t243217 = get(self, NM(127), SITE(159357)); ({ const Value t243218[] = {TX(454)}; invoke(t243217, NM(722), SITE(159358), t243218, uint32_t(1)); }); }); set(self, NM(0), t243219, SITE(159359)); t243219; });
(void)({ const double t243220 = 0.0; set(self, NM(89), Value(t243220), SITE(159360)); t243220; });
(void)({ Value t243222; t243222 = ({ const Value t243224 = ({ const Value t243223 = get(global(NM(1088), SITE(159361)), NM(30), SITE(159362)); if (t243223.none()) goto L243221; get(t243223, NM(3731), SITE(159363)); }); if (t243224.none()) goto L243221; const Value t243225 = get(t243224, NM(2215), SITE(159364)); if (t243225.none()) goto L243221; ({ const Value t243226[] = {TX(15127), Value(function(w17795, "", 0, {self}, 2))}; call(t243225, t243224, t243226, uint32_t(2)); }); }); L243221: t243222; });
return self;
}
// function 153806
Value w17876(const Call& c) { (void)c;     Value p3_94307 = c[0]; 
(void)({ const Value t244164 = p3_94307; ({ const Value t244165[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15247), Value(0.0)}; invoke(t244164, NM(284), SITE(160038), t244165, uint32_t(6)); }); });
(void)({ const Value t244166 = p3_94307; ({ const Value t244167[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t244166, NM(78), SITE(160039), t244167, uint32_t(5)); }); });
(void)({ const Value t244168 = p3_94307; ({ const Value t244169[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t244168, NM(78), SITE(160040), t244169, uint32_t(6)); }); });
return undefined;
}
// function 154194
Value w17927(const Call& c) { (void)c;     Value p2_94575 = c[0]; 
(void)({ const Value t244723 = p2_94575; ({ const Value t244724[] = {TX(15699), TX(13003)}; invoke(t244723, NM(285), SITE(160307), t244724, uint32_t(2)); }); });
(void)({ const Value t244725 = p2_94575; ({ const Value t244726[] = {TX(15700), TX(4844)}; invoke(t244725, NM(285), SITE(160308), t244726, uint32_t(2)); }); });
(void)({ const Value t244727 = p2_94575; ({ const Value t244728[] = {Value(0.0), Value(0.21), Value(0.165), TX(2464)}; invoke(t244727, NM(133), SITE(160309), t244728, uint32_t(4)); }); });
{ double i_94576 = 0.0;
for (; (i_94576 < 5.0); (i_94576 = (i_94576 + 1.0))) {
(void)({ const Value t244730 = p2_94575; ({ const Value t244731[] = {Value((std::cos((i_94576 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_94576 * 1.26)) * 0.09))), Value(0.026), TX(1500), Value(0.0)}; invoke(t244730, NM(133), SITE(160310), t244731, uint32_t(5)); }); });
} }
return undefined;
}
// function 154364
Value w17951(const Call& c) { (void)c;     Value p3_94631 = c[0]; 
return f4139(p3_94631, Value(0.0), Value(object()));
}
// function 155026
Value w18066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94922 = c[0]; 
(void)({ const Value t245717 = p2_94922; ({ const Value t245718[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15837), G.INK21_4878, Value(0.01)}; invoke(t245717, NM(313), SITE(160679), t245718, uint32_t(7)); }); });
(void)({ const Value t245719 = p2_94922; ({ const Value t245720[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3874), G.INK21_4878, Value(0.008)}; invoke(t245719, NM(313), SITE(160680), t245720, uint32_t(7)); }); });
return undefined;
}
// back 155080
Value w18075(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_94938 = truthy(c.fn->held_()[0]);  Value p_94945 = c[0]; Value w_94946 = c[1]; Value h4_94947 = c[2]; 
(void)({ const Value t245771 = p_94945; ({ const Value t245772[] = {Value((-0.1)), Value((-0.1)), add(w_94946, Value(0.2)), add(h4_94947, Value(0.2)), TX(15845), Value(0.0)}; invoke(t245771, NM(313), SITE(160701), t245772, uint32_t(6)); }); });
{ double a2_94948 = 0.0; double n3_94949 = 0.0;
for (; less(Value(a2_94948), w_94946, 0); (n3_94949 = (n3_94949 + 1.0))) {
{
double b_94950 = (0.15 + (num(({ const Value t245774[] = {Value(n3_94949), Value(1.0)}; call(G.hash_28, undefined, t245774, uint32_t(2)); })) * 0.06));
(void)({ const Value t245775 = p_94945; ({ const Value t245776[] = {Value(a2_94948), Value(0.0), Value((b_94950 - 0.008)), h4_94947, glue({TX(1967), Value(double(i32((92.0 + (num(({ const Value t245777[] = {Value(n3_94949), Value(2.0)}; call(G.hash_28, undefined, t245777, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t245778[] = {Value(n3_94949), Value(2.0)}; call(G.hash_28, undefined, t245778, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t245779[] = {Value(n3_94949), Value(2.0)}; call(G.hash_28, undefined, t245779, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(43)}), Value(0.0)}; invoke(t245775, NM(313), SITE(160702), t245776, uint32_t(6)); }); });
(void)(a2_94948 = (a2_94948 + b_94950));
}
} }
(void)({ const Value t245780 = p_94945; ({ const Value t245781[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_94947, TX(3720), Value(0.0)}; invoke(t245780, NM(313), SITE(160703), t245781, uint32_t(6)); }); });
for (Walk t245782(listed({Value(0.5), Value(1.5)})); t245782.next();) { Value y_94951 = t245782.now();
(void)({ const Value t245783 = p_94945; ({ const Value t245784[] = {Value((-0.1)), y_94951, add(w_94946, Value(0.2)), Value(0.08), TX(15846), Value(0.0)}; invoke(t245783, NM(313), SITE(160704), t245784, uint32_t(6)); }); });
}
if (T4_94938) {
{
(void)({ const Value t245785 = p_94945; ({ const Value t245786[] = {Value(0.25), Value(0.0), Value(1.5), h4_94947, TX(15847), G.INK21_4878}; invoke(t245785, NM(313), SITE(160705), t245786, uint32_t(6)); }); });
(void)({ const Value t245787 = p_94945; ({ const Value t245788[] = {Value(0.25), Value(0.7), Value(1.5), h4_94947, TX(15848), Value(0.0)}; invoke(t245787, NM(313), SITE(160706), t245788, uint32_t(6)); }); });
(void)({ const Value t245789 = p_94945; ({ const Value t245790[] = {Value(0.2), Value(0.0), Value(0.1), h4_94947, TX(13047)}; invoke(t245789, NM(313), SITE(160707), t245790, uint32_t(5)); }); });
(void)({ const Value t245791 = p_94945; ({ const Value t245792[] = {Value(1.72), Value(0.0), Value(0.1), h4_94947, TX(13047)}; invoke(t245791, NM(313), SITE(160708), t245792, uint32_t(5)); }); });
{ double i_94952 = 0.0;
for (; (i_94952 < 26.0); (i_94952 = (i_94952 + 1.0))) {
(void)({ const Value t245794 = p_94945; ({ const Value t245795[] = {listed({listed({Value((0.3 + (num(({ const Value t245796[] = {Value(i_94952), Value(3.0)}; call(G.hash_28, undefined, t245796, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t245797[] = {Value(i_94952), Value(3.0)}; call(G.hash_28, undefined, t245797, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t245798[] = {Value(i_94952), Value(4.0)}; call(G.hash_28, undefined, t245798, uint32_t(2)); })))))})}), TX(14921), Value(0.012)}; invoke(t245794, NM(330), SITE(160709), t245795, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245799 = p_94945; ({ const Value t245800[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(13047)}; invoke(t245799, NM(313), SITE(160710), t245800, uint32_t(5)); }); });
{ double i_94953 = 0.0;
for (; (i_94953 < 6.0); (i_94953 = (i_94953 + 1.0))) {
{
(void)({ const Value t245802 = p_94945; ({ const Value t245803[] = {Value((4.76 + (i_94953 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4051), G.INK21_4878, Value(0.01)}; invoke(t245802, NM(313), SITE(160711), t245803, uint32_t(7)); }); });
(void)({ const Value t245804 = p_94945; ({ const Value t245805[] = {Value((4.8 + (i_94953 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(14930), Value(0.0)}; invoke(t245804, NM(313), SITE(160712), t245805, uint32_t(6)); }); });
}
} }
(void)({ const Value t245806[] = {p_94945, w_94946, TX(15849), Value(0.06)}; call(G.tarmac2_4899, undefined, t245806, uint32_t(4)); });
return undefined;
}
// pic 155315
Value w18119(const Call& c) { Globals& G = *now_; (void)c;     Value g_95059 = c[0]; 
return glue({TX(15881), get(g_95059, NM(302), SITE(160919)), TX(13413), (truthy(get(g_95059, NM(1752), SITE(160922))) ? glue({TX(15882), ({ const Value t246086[] = {get(g_95059, NM(1752), SITE(160920))}; call(G.idOf_1102, undefined, t246086, uint32_t(1)); }), TX(15883)}) : glue({TX(15884), ({ const Value t246087 = get(g_95059, NM(999), SITE(160921)); !t246087.none() ? t246087 : Value(0.0); }), TX(15883)})), TX(15885)});
}
// function 155555
Value w18162(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t246493; t246493 = ({ const Value t246494 = get(self, NM(3282), SITE(161327)); const Value t246495 = get(t246494, NM(3760), SITE(161328)); if (t246495.none()) goto L246492; ({ const Value t246496[] = {Value(false)}; call(t246495, t246494, t246496, uint32_t(1)); }); }); L246492: t246493; });
}
// done 155649
Value w18172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_95131 = c.fn->held_()[0]; const Value extra2_95135 = c.fn->held_()[1];  Value r_95138 = c[0]; 
Value was_95139 = get(self, NM(283), SITE(161368));
(void)({ const Value t246532 = ({ const Value t246530[] = {get(self, NM(283), SITE(161369)), TX(4170), get(c2_95131, NM(527), SITE(161370)), ({ Obj* t246531 = object(2); copyInto(t246531, r_95138); copyInto(t246531, extra2_95135); Value{t246531}; })}; call(G.act2_5980, undefined, t246530, uint32_t(4)); }); set(self, NM(283), t246532, SITE(161371)); t246532; });
(void)({ const Value t246533 = self; ({ const Value t246534[] = {was_95139}; invoke(t246533, NM(1980), SITE(161372), t246534, uint32_t(1)); }); });
(void)({ const Value t246535 = self; ({ const Value t246536[] = {TX(4170), was_95139, get(self, NM(283), SITE(161373))}; invoke(t246535, NM(1102), SITE(161374), t246536, uint32_t(3)); }); });
(void)({ const Value t246537 = self; invoke(t246537, NM(54), SITE(161375), nullptr, uint32_t(0)); });
return undefined;
}
// function 155748
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95174 = c[0]; 
return Value((less(get(get(c2_95174, NM(1824), SITE(161606)), NM(37), SITE(161607)), Value(40.0), 1) && equal(get(({ Value t246703 = G.CARS3_4135; element(t246703, get(c2_95174, NM(302), SITE(161608))); }), NM(9), SITE(161609)), TX(2311))));
}
// function 155813
Value w18220(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95244 = c[0]; 
return ({ const Value t246942 = self; ({ const Value t246943[] = {c2_95244}; invoke(t246942, NM(1353), SITE(161852), t246943, uint32_t(1)); }); });
}
// function 157214
Value w18456(const Call& c) { (void)c;     Value l_95571 = c[0]; 
return get(l_95571, NM(18), SITE(163138));
}
// function 157916
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_5004, undefined, nullptr, uint32_t(0));
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f22, "flow.js:8 stream"},
{(const void*)w83, "figure.js:193 binoc"},
{(const void*)w99, "figure.js:196 pistol"},
{(const void*)w224, "leafwork.js:35 function"},
{(const void*)f261, "germanykit.js:59 cover"},
{(const void*)f301, "germanyview.js:113 at11"},
{(const void*)f440, "road.js:161 lights3"},
{(const void*)f461, "road.js:37 sea"},
{(const void*)f641, "fauna.js:275 tint4"},
{(const void*)w747, "roadstop.js:34 function"},
{(const void*)w783, "restplace.js:22 function"},
{(const void*)w869, "stationlocal.js:69 function"},
{(const void*)g991, "stationlocal.js:142 function"}, {(const void*)w991, "stationlocal.js:142 function"},
{(const void*)w1039, "stationwild.js:17 function"},
{(const void*)g1116, "stationwild.js:51 function"}, {(const void*)w1116, "stationwild.js:51 function"},
{(const void*)g1165, "stationwild.js:63 function"}, {(const void*)w1165, "stationwild.js:63 function"},
{(const void*)g1193, "stationrest.js:50 function"}, {(const void*)w1193, "stationrest.js:50 function"},
{(const void*)w1294, "stationmoonrest.js:40 function"},
{(const void*)w1341, "stationmoon.js:17 function"},
{(const void*)w1367, "stationmoon.js:30 function"},
{(const void*)w1425, "stationlife.js:231 tone"},
{(const void*)f1435, "africabeasts.js:95 head5"},
{(const void*)w1443, "africabeasts.js:102 function"},
{(const void*)f1444, "africabeasts.js:103 limb6"},
{(const void*)w1453, "roadherd.js:76 tone"},
{(const void*)w1459, "carlines.js:79 function"},
{(const void*)w1550, "carart.js:1296 function"},
{(const void*)f1589, "carart.js:1370 crease"},
{(const void*)f1659, "roadcut.js:50 heap5"},
{(const void*)w1695, "roadpaint.js:36 function"},
{(const void*)f1751, "roadpaint.js:82 done2"},
{(const void*)f1819, "clouds.js:257 top2"},
{(const void*)g1821, "weather.js:160 fetchLive"}, {(const void*)w1821, "weather.js:160 fetchLive"},
{(const void*)f1830, "weather.js:182 find"},
{(const void*)f1884, "roadview.js:203 deg"}, {(const void*)w1884, "roadview.js:203 deg"},
{(const void*)f1986, "roadview.js:452 sunk"},
{(const void*)f2042, "roadview.js:574 w2"},
{(const void*)f2099, "roadview.js:681 zOf2"},
{(const void*)w2202, "roadview.js:653 function"},
{(const void*)w2273, "mend.js:14 function"},
{(const void*)f2365, "asiaview.js:374 dress"}, {(const void*)w2365, "asiaview.js:374 dress"},
{(const void*)w2412, "japankit.js:168 function"},
{(const void*)w2473, "japantokyo.js:138 function"},
{(const void*)f2566, "rider.js:3 rider3"},
{(const void*)f2571, "moontown.js:136 scene"},
{(const void*)w2625, "mooncity.js:82 function"},
{(const void*)w2652, "mooncity.js:110 function"},
{(const void*)f2713, "mooncity.js:179 bridge"},
{(const void*)w2813, "moonsky.js:80 function"},
{(const void*)w2950, "form3.js:63 function"},
{(const void*)f3017, "form3.js:115 wall4"}, {(const void*)w3017, "form3.js:115 wall4"},
{(const void*)f3063, "houses.js:13 of2"},
{(const void*)f3136, "meet.js:16 col"},
{(const void*)f3148, "meet.js:55 at11"},
{(const void*)w3290, "nevadaland.js:59 function"},
{(const void*)f3495, "africamarket.js:64 word3"},
{(const void*)w3499, "africamarket.js:66 function"},
{(const void*)f3614, "asiabazaar.js:43 shophouse"},
{(const void*)w3769, "japansights.js:56 function"},
{(const void*)w3791, "japansights.js:90 function"},
{(const void*)w3877, "solid.js:8 wing"},
{(const void*)w3951, "solid.js:63 face4"},
{(const void*)w4000, "solid.js:86 function"},
{(const void*)f4015, "solid.js:110 back4"}, {(const void*)w4015, "solid.js:110 back4"},
{(const void*)f4106, "traffic.js:677 roofglass"},
{(const void*)w4121, "sides.js:10 function"},
{(const void*)f4132, "fork.js:14 dim6"},
{(const void*)f4171, "scene.js:237 prop"},
{(const void*)w4406, "career.js:329 function"},
{(const void*)w4412, "career.js:336 function"},
{(const void*)w4413, "career.js:337 function"},
{(const void*)f4538, "career.js:801 seasonEnd"},
{(const void*)w4606, "shopyard.js:7 function"},
{(const void*)w4665, "shoprudy.js:49 function"},
{(const void*)w4688, "shopmarta.js:20 function"},
{(const void*)f4696, "shopmarta.js:47 cat"}, {(const void*)w4696, "shopmarta.js:47 cat"},
{(const void*)f4735, "shopollie.js:16 put5"},
{(const void*)w4746, "shopollie.js:62 function"},
{(const void*)w4758, "shopollie.js:68 function"},
{(const void*)w4797, "shopollie.js:132 function"},
{(const void*)f5081, "shopshed.js:276 roll4"},
{(const void*)w5198, "shopacts.js:96 at"},
{(const void*)w5213, "shopacts.js:133 function"},
{(const void*)w5231, "shopacts.js:174 function"},
{(const void*)f5244, "shoplife.js:77 idle4"},
{(const void*)w5343, "shopbig.js:68 function"},
{(const void*)f5398, "main.js:195 spray"},
{(const void*)w5501, "ready.js:10 function"},
{(const void*)w5690, "dials2.js:3 classics"},
{(const void*)w5777, "dials2.js:221 function"},
{(const void*)w5840, "dials2.js:377 function"},
{(const void*)w5847, "dials2.js:391 live"},
{(const void*)w5874, "swaps.js:370 doomOf"},
{(const void*)w5916, "dials.js:100 every"},
{(const void*)w6035, "dials.js:357 back"},
{(const void*)w6101, "dials.js:428 setCar"},
{(const void*)w6241, "figure.js:95 kiss"},
{(const void*)w6385, "germanyview.js:7 pane"},
{(const void*)w6422, "germanyview.js:99 function"},
{(const void*)w6534, "alpsview.js:41 refuge"},
{(const void*)w6562, "alpsview.js:76 sawmill"},
{(const void*)w6573, "alpsview.js:89 dam"},
{(const void*)w6669, "germanysights.js:97 conveyor"},
{(const void*)w6674, "germanysights.js:99 function"},
{(const void*)w6718, "germanyland.js:7 pit"},
{(const void*)w6749, "germanyland.js:51 function"},
{(const void*)w6794, "germanyregions.js:7 blossom"},
{(const void*)w6798, "germanyregions.js:7 dusk"},
{(const void*)w6861, "germanylittles.js:80 pinkpipes"},
{(const void*)w7060, "roadclose.js:48 function"},
{(const void*)w7105, "roadroom.js:55 claim"},
{(const void*)w7276, "roadside.js:59 up"},
{(const void*)w7309, "roadyard.js:48 into"},
{(const void*)w7311, "roadyard.js:51 opens"},
{(const void*)w7345, "stationroom.js:26 function"},
{(const void*)w7365, "roadstop.js:11 laneZ"},
{(const void*)w7375, "roadstop.js:91 roofTop"},
{(const void*)g7532, "stationplays.js:90 function"}, {(const void*)w7532, "stationplays.js:90 function"},
{(const void*)g7578, "stationplays.js:116 function"}, {(const void*)w7578, "stationplays.js:116 function"},
{(const void*)g7593, "stationplays.js:126 function"}, {(const void*)w7593, "stationplays.js:126 function"},
{(const void*)w7698, "stationlife.js:156 start"},
{(const void*)w7727, "stationlife.js:187 function"},
{(const void*)w7922, "paint.js:76 draw"},
{(const void*)w7966, "carart.js:1267 moveTo"},
{(const void*)f8079, "roadage.js:100 on13"}, {(const void*)w8079, "roadage.js:100 on13"},
{(const void*)w8150, "cloudpaint.js:89 med"},
{(const void*)w8170, "cloudpaint.js:153 function"},
{(const void*)w8214, "clouds.js:123 byHand"},
{(const void*)w8368, "weatherview.js:67 fronts"},
{(const void*)w8421, "light.js:21 tintOf"},
{(const void*)w8511, "roadview.js:118 function"},
{(const void*)w8519, "roadview.js:124 function"},
{(const void*)w8566, "stamps.js:67 function"},
{(const void*)f8622, "rails.js:42 rise"},
{(const void*)w8666, "lap.js:16 floorOf"},
{(const void*)w8839, "japankit.js:7 hourOf"},
{(const void*)w8883, "japankit.js:71 function"},
{(const void*)w9004, "close.js:21 put"},
{(const void*)w9045, "moonplace.js:26 underAt"},
{(const void*)w9104, "moonstamp.js:74 hall"},
{(const void*)w9159, "moontown.js:65 boat"},
{(const void*)f9227, "mooncity.js:16 half5"},
{(const void*)w9277, "mooncity.js:242 b"},
{(const void*)w9385, "dreamview.js:105 function"},
{(const void*)f9575, "moon.js:89 E2"},
{(const void*)f9610, "moon.js:118 add9"},
{(const void*)w9771, "form3.js:12 cross2"},
{(const void*)w9772, "form3.js:40 curled"},
{(const void*)w9833, "loose.js:43 flow"},
{(const void*)w9834, "loose.js:44 spark"},
{(const void*)f9907, "scene.js:84 W6"},
{(const void*)w9957, "scene.js:128 o"},
{(const void*)w9978, "scene.js:154 function"},
{(const void*)w9988, "scene.js:166 function"},
{(const void*)w10018, "scene.js:205 land"},
{(const void*)w10056, "moonview.js:3 mixc7"},
{(const void*)f10232, "alpsvillage.js:67 H5"},
{(const void*)w10262, "alpsland.js:19 function"},
{(const void*)w10512, "nevadaview.js:267 howl"},
{(const void*)w10587, "nevadaland.js:30 utah"},
{(const void*)w10603, "nevadaland.js:98 lightLine"},
{(const void*)w10675, "nevadathird.js:5 regions6"},
{(const void*)w10752, "nevadasights.js:88 function"},
{(const void*)w10806, "nevadasights.js:153 pivot"},
{(const void*)w10882, "nevadalittles.js:80 function"},
{(const void*)f10996, "nevadacity.js:51 c0"},
{(const void*)w11082, "africaplants.js:22 maize"},
{(const void*)w11163, "africalittles.js:38 function"},
{(const void*)w11191, "africalittles.js:56 function"},
{(const void*)w11319, "africaview.js:76 sandtown"},
{(const void*)w11324, "africaview.js:82 green2"},
{(const void*)w11383, "africamarket.js:17 cloth"},
{(const void*)w11421, "africamarket.js:44 function"},
{(const void*)w11436, "africamarket.js:83 function"},
{(const void*)w11462, "asiaplaces.js:151 function"},
{(const void*)w11597, "africaplaces.js:140 viewstalls"},
{(const void*)w11615, "africaplaces.js:160 claymosque"},
{(const void*)w11617, "africaplaces.js:162 granaries"},
{(const void*)w11642, "africaplaces.js:194 strawhat"},
{(const void*)w11817, "asia.js:5 fair"},
{(const void*)w11877, "floridaview.js:24 baldcypress"},
{(const void*)f12114, "floridaplaces.js:167 f3"},
{(const void*)w12125, "floridaplaces.js:181 function"},
{(const void*)f12151, "floridaplaces.js:209 D9"},
{(const void*)w12404, "japanplaces.js:40 waterfall"},
{(const void*)w12420, "japanplaces.js:58 seatorii"},
{(const void*)w12447, "japanplaces.js:82 gassho"},
{(const void*)w12536, "japanlittles.js:91 deliveryman"},
{(const void*)w12538, "japanlittles.js:92 policebox"},
{(const void*)w12562, "japanlittles.js:117 function"},
{(const void*)w12673, "sky.js:9 constructor"},
{(const void*)w12760, "traffic.js:23 seat"},
{(const void*)w12845, "traffic.js:231 back"},
{(const void*)w12946, "traffic.js:402 nose"},
{(const void*)w12947, "traffic.js:402 lamps"},
{(const void*)w13006, "traffic.js:496 back"},
{(const void*)w13089, "traffic.js:639 nose"},
{(const void*)w13128, "traffic.js:675 back"},
{(const void*)f13216, "young.js:8 tan"},
{(const void*)w13261, "young.js:188 bonnet"},
{(const void*)w13584, "groupc.js:34 front"},
{(const void*)w13594, "groupc.js:170 front"},
{(const void*)w13601, "hoods.js:7 dim5"},
{(const void*)w13611, "hoods.js:22 between4"},
{(const void*)w13670, "hoods.js:103 draw"},
{(const void*)w13734, "sunmap.js:25 function"},
{(const void*)w13754, "others.js:53 function"},
{(const void*)w13755, "others.js:53 function"},
{(const void*)w13875, "clocks.js:37 cell"},
{(const void*)w13886, "clocks.js:71 on"},
{(const void*)w13991, "room.js:39 function"},
{(const void*)w13997, "room.js:47 pillar"},
{(const void*)w14029, "street.js:5 opener"},
{(const void*)w14136, "cab.js:52 function"},
{(const void*)w14190, "shopthings.js:1 chain"},
{(const void*)w14193, "shopthings.js:1 compressor"},
{(const void*)w14242, "shopthings.js:23 w"},
{(const void*)w14265, "shopthings.js:48 function"},
{(const void*)w14342, "shopwrecks.js:4 lift"},
{(const void*)w14393, "heat.js:8 constructor"},
{(const void*)w14529, "scene.js:518 wall"},
{(const void*)w14541, "scene.js:561 fold"},
{(const void*)w14548, "scene.js:587 panelled"},
{(const void*)w14558, "scene.js:598 function"},
{(const void*)w14573, "scene.js:644 sparks"},
{(const void*)w14592, "crash.js:33 function"},
{(const void*)w14669, "strip.js:35 draw"},
{(const void*)w14702, "profile.js:2 write"},
{(const void*)w14720, "profile.js:16 function"},
{(const void*)w14869, "crowd.js:264 function"},
{(const void*)w14943, "surroundlife.js:56 function"},
{(const void*)w15070, "surroundlife.js:191 function"},
{(const void*)w15085, "surroundlife.js:200 function"},
{(const void*)w15117, "surroundlife.js:212 function"},
{(const void*)w15443, "station.js:213 function"},
{(const void*)w15543, "announcer.js:87 function"},
{(const void*)w15546, "stage.js:4 clamp22"},
{(const void*)f15587, "stage.js:117 pts3"},
{(const void*)w15624, "venue.js:25 grade"},
{(const void*)w15780, "pad.js:23 name"},
{(const void*)w15793, "pad.js:40 function"},
{(const void*)w15812, "rumble.js:33 function"},
{(const void*)w15838, "career.js:77 useNames"},
{(const void*)w15865, "career.js:182 known2"},
{(const void*)w15887, "career.js:225 expected"},
{(const void*)w15936, "career.js:322 fuelBill"},
{(const void*)w16001, "career.js:458 ok"},
{(const void*)w16035, "career.js:505 need2"},
{(const void*)w16119, "career.js:587 buyback"},
{(const void*)w16417, "shoprudy.js:70 function"},
{(const void*)w16565, "shopollie.js:33 function"},
{(const void*)w16678, "shopollie.js:182 function"},
{(const void*)w16724, "shophome.js:1 idle"},
{(const void*)w16785, "shopdrive.js:69 extras2"},
{(const void*)w16850, "shophome.js:94 function"},
{(const void*)w16859, "shophome.js:97 function"},
{(const void*)w16873, "shophome.js:122 function"},
{(const void*)w16878, "shophome.js:130 function"},
{(const void*)w16935, "shopshed.js:5 things"},
{(const void*)w16985, "shopshed.js:85 function"},
{(const void*)w16989, "shopshed.js:94 what"},
{(const void*)w17033, "shopshed.js:156 function"},
{(const void*)w17067, "shopacts.js:9 nutAt"},
{(const void*)w17106, "shoplife.js:21 at"},
{(const void*)w17142, "shoplife.js:31 function"},
{(const void*)w17333, "shop.js:52 settle"},
{(const void*)w17401, "shop.js:113 function"},
{(const void*)w17433, "shopview.js:33 job"},
{(const void*)w17442, "shopview.js:40 done"},
{(const void*)w17482, "shopdeal.js:55 function"},
{(const void*)w17501, "shopdeal.js:105 haggle"},
{(const void*)w17516, "shopbig.js:38 sec5"},
{(const void*)w17525, "shopbig.js:59 at10"},
{(const void*)w17531, "shopbig.js:62 play"},
{(const void*)w17566, "shopfilm.js:60 kept13"},
{(const void*)w17582, "firstplaces.js:18 tree4"},
{(const void*)w17591, "firstplaces.js:37 over"},
{(const void*)w17608, "firstplaces.js:79 function"},
{(const void*)f17651, "firstplaces.js:144 shop2"},
{(const void*)w17782, "tin.js:7 st3"},
{(const void*)w17794, "tin.js:38 constructor"},
{(const void*)w17876, "lastweek.js:69 function"},
{(const void*)w17927, "weekcard.js:65 function"},
{(const void*)w17951, "weekcard.js:92 function"},
{(const void*)w18066, "weekcard.js:168 function"},
{(const void*)w18075, "weekcard.js:174 back"},
{(const void*)w18119, "careerview.js:8 pic"},
{(const void*)w18162, "careerview.js:104 function"},
{(const void*)w18172, "careerview.js:118 done"},
{(const void*)w18186, "careerview.js:138 function"},
{(const void*)w18220, "careerview.js:174 function"},
{(const void*)w18456, "main.js:291 function"},
{(const void*)w18623, "main.js:429 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
