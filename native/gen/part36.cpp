#include "game.hpp"
// num 403
Value f4(Value x_7441, Value text2_7442, Value right_7443, Value y_7444, Value font_7445, Value color_7446, Value align_7447) { if (missing(align_7447)) align_7447 = TX(9); 
(void)({ const Value t43 = font_7445; set(x_7441, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7446; set(x_7441, NM(25), t44, SITE(41)); t44; });
Value w_7448 = get(({ const Value t45 = x_7441; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7442 = Value(toStr(text2_7442)));

Value total2_7450 = Value(0.0);
for (Walk t47(text2_7442); t47.next();) { Value c2_7453 = t47.now();
(void)(total2_7450 = ({ Value t48 = total2_7450; add(t48, f5(c2_7453, w_7448, x_7441)); }));
}
Value p_7451 = (equal(align_7447, TX(9)) ? Value((num(right_7443) - num(total2_7450))) : (equal(align_7447, TX(11)) ? Value((num(right_7443) - (num(total2_7450) / 2.0))) : right_7443));
(void)({ const Value t49 = TX(11); set(x_7441, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7442); t50.next();) { Value c2_7454 = t50.now();
{
Value k_7455 = f5(c2_7454, w_7448, x_7441);
(void)({ const Value t51 = x_7441; ({ const Value t52[] = {c2_7454, ({ Value t53 = p_7451; add(t53, Value((num(k_7455) / 2.0))); }), y_7444}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7451 = add(p_7451, k_7455));
}
}
(void)({ const Value t54 = TX(12); set(x_7441, NM(28), t54, SITE(46)); t54; });
return total2_7450;
}
// function 17881
Value w296(const Call& c) { (void)c;   const double q2_9789 = num(c.fn->held_()[0]); const double v_9790 = num(c.fn->held_()[1]); const double b_9783 = num(c.fn->held_()[2]);  Value __9791 = c[0]; Value i_9792 = c[1]; 
return listed({listed({Value((q2_9789 + (((v_9790 - q2_9789) * num(add(i_9792, Value(0.5)))) / 5.0))), Value((b_9783 + 0.12))}), listed({Value((q2_9789 + (((v_9790 - q2_9789) * num(add(i_9792, Value(0.5)))) / 5.0))), Value((b_9783 + 0.78))})});
}
// r 25798
Value f533(double k_11188, Value sd_11180, Value n3_11181, Value i_11182) { Globals& G = *now_; 
return ({ const Value t7103[] = {sd_11180, Value(((1200.0 + (num(n3_11181) * 16.0)) + k_11188)), i_11182}; call(G.hash_228, undefined, t7103, uint32_t(3)); });
}
// function 26448
Value w559(const Call& c) { (void)c;   const Value c2_11404 = c.fn->held_()[0];  Value q2_11488 = c[0]; Value i_11489 = c[1]; 
return ({ const Value t7803 = c2_11404; const Value t7804 = element(t7803, (truthy(i_11489) ? TX(106) : TX(107))); ({ const Value t7805[] = {element(q2_11488, 0.0), element(q2_11488, 1.0)}; call(t7804, t7803, t7805, uint32_t(2)); }); });
}
// ext 26993
Value w607(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value area5_11575 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ double t8338 = (num(x_11580) - 0.07); f579(Value(t8338), Value((num(y_11581) - 0.4)), 0.14, 0.36, TX(409), undefined, area5_11575); });
(void)({ double t8339 = (num(x_11580) - 0.03); f579(Value(t8339), Value((num(y_11581) - 0.04)), 0.06, 0.06, TX(410), Value(false), area5_11575); });
(void)f580(listed({listed({x_11580, y_11581}), listed({add(x_11580, Value(0.1)), add(y_11581, Value(0.08))}), listed({add(x_11580, Value(0.22)), add(y_11581, Value(0.04))})}), 0.03, TX(410), line8_11573, c2_11569, w_11570);
return undefined;
}
// shovel 27002
Value w609(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ Value t8345 = listed({listed({Value((num(x_11580) - 0.06)), add(y_11581, Value(0.5))}), listed({add(x_11580, Value(0.18)), Value(0.22)})}); f580(t8345, 0.032, ({ const Value t8344[] = {TX(411)}; call(tint4_11572, undefined, t8344, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8346[] = {listed({listed({add(x_11580, Value(0.1)), Value(0.24)}), listed({add(x_11580, Value(0.25)), Value(0.26)}), listed({add(x_11580, Value(0.29)), Value(0.06)}), listed({add(x_11580, Value(0.2)), Value(0.0)}), listed({add(x_11580, Value(0.11)), Value(0.05)})}), ({ const Value t8347[] = {TX(85)}; call(tint4_11572, undefined, t8347, uint32_t(1)); })}; call(area5_11575, undefined, t8346, uint32_t(2)); });
return undefined;
}
// function 27920
Value w697(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11706 = num(c.fn->held_()[1]); const Value other2_11686 = c.fn->held_()[2]; const Value R4_11716 = c.fn->held_()[3]; const bool young2_11672 = truthy(c.fn->held_()[4]); const Value crest2_11730 = c.fn->held_()[5]; const Value C6_11723 = c.fn->held_()[6]; const bool fine_11676 = truthy(c.fn->held_()[7]); const double drop3_11708 = num(c.fn->held_()[8]); const bool near13_11677 = truthy(c.fn->held_()[9]); const Value N8_11728 = c.fn->held_()[10]; const Value ha_11729 = c.fn->held_()[11]; const double hs_11726 = num(c.fn->held_()[12]);   
(void)({ const Value t9505 = c2_11661->v; ({ const Value t9506[] = {Value(0.0), Value((-bob_11706))}; invoke(t9505, NM(195), SITE(6256), t9506, uint32_t(2)); }); });
(void)({ const Value t9507 = other2_11686; set(c2_11661->v, NM(25), t9507, SITE(6257)); t9507; });
Value chin_11911 = f693(0.27, (-0.09), N8_11728, ha_11729, hs_11726); Value thr_11912 = f693(0.06, (-0.15), N8_11728, ha_11729, hs_11726); Value top3_11913 = f693((-0.08), 0.14, N8_11728, ha_11729, hs_11726); Value S38_11914 = ({ const Value t9508 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9509[] = {Value(function(w698, "", 1, {R4_11716}, 2))}; invoke(t9508, NM(16), SITE(6258), t9509, uint32_t(1)); }); }); Value low9_11915 = ({ const Value t9510[] = {Value(0.05), Value((num(element(chin_11911, 1.0)) - 0.17))}; call(G.max3_1031, undefined, t9510, uint32_t(2)); }); double len2_11916 = (young2_11672 ? 0.05 : 0.085);
(void)({ const Value t9511 = c2_11661->v; invoke(t9511, NM(174), SITE(6259), nullptr, uint32_t(0)); });
(void)({ const Value t9512 = c2_11661->v; ({ const Value t9513[] = {Value(({ double t9514 = (num(element(crest2_11730, 2.0)) * 0.5); (t9514 + (num(element(top3_11913, 0.0)) * 0.5)); })), Value((({ double t9515 = (num(element(crest2_11730, 3.0)) * 0.5); (t9515 + (num(element(top3_11913, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9512, NM(181), SITE(6260), t9513, uint32_t(2)); }); });
(void)({ const Value t9516 = c2_11661->v; ({ const Value t9517[] = {element(top3_11913, 0.0), element(top3_11913, 1.0)}; invoke(t9516, NM(180), SITE(6261), t9517, uint32_t(2)); }); });
(void)({ const Value t9518 = c2_11661->v; ({ const Value t9519[] = {element(chin_11911, 0.0), element(chin_11911, 1.0)}; invoke(t9518, NM(180), SITE(6262), t9519, uint32_t(2)); }); });
(void)f694(listed({listed({element(chin_11911, 0.0), element(chin_11911, 1.0)}), listed({Value((num(element(chin_11911, 0.0)) - 0.035)), ({ const Value t9520[] = {element(chin_11911, 1.0), low9_11915, Value(0.6)}; call(G.mix3_225, undefined, t9520, uint32_t(3)); })}), listed({Value((num(element(chin_11911, 0.0)) - 0.085)), low9_11915}), listed({Value((num(({ const Value t9521[] = {element(chin_11911, 0.0), element(thr_11912, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t9521, uint32_t(3)); })) - 0.04)), add(low9_11915, Value(0.03))})}), len2_11916, 0.05, c2_11661);
Value p_11917 = listed({Value((num(({ const Value t9522[] = {element(chin_11911, 0.0), element(thr_11912, 0.0), Value(0.7)}; call(G.mix3_225, undefined, t9522, uint32_t(3)); })) - 0.04)), add(low9_11915, Value(0.03))});
(void)f694(listed({p_11917, listed({Value((num(element(C6_11723, 0.0)) - 0.05)), ({ const Value t9523[] = {Value(0.14), Value((num(element(C6_11723, 1.0)) - 0.07))}; call(G.max3_1031, undefined, t9523, uint32_t(2)); })}), element(S38_11914, 4.0)}), len2_11916, 0.065, c2_11661);
(void)f694(listed({element(S38_11914, 4.0), element(S38_11914, 3.0), element(S38_11914, 2.0), element(S38_11914, 1.0), element(S38_11914, 0.0)}), 0.055, 0.075, c2_11661);
(void)({ const Value t9524 = c2_11661->v; invoke(t9524, NM(179), SITE(6263), nullptr, uint32_t(0)); });
(void)({ const Value t9525 = c2_11661->v; invoke(t9525, NM(176), SITE(6264), nullptr, uint32_t(0)); });
if (!fine_11676) {
return ({ ({ const Value t9526 = c2_11661->v; ({ const Value t9527[] = {Value(0.0), Value(bob_11706)}; invoke(t9526, NM(195), SITE(6265), t9527, uint32_t(2)); }); }); undefined; });
}
Value g2_11918 = ({ const Value t9528 = c2_11661->v; ({ const Value t9529[] = {Value(0.0), Value((1.1 - drop3_11708)), Value(0.0), Value(0.2)}; invoke(t9528, NM(280), SITE(6266), t9529, uint32_t(4)); }); });
(void)({ const Value t9530 = g2_11918; ({ const Value t9531[] = {Value(0.0), TX(530)}; invoke(t9530, NM(43), SITE(6267), t9531, uint32_t(2)); }); });
(void)({ const Value t9532 = g2_11918; ({ const Value t9533[] = {Value(0.5), TX(531)}; invoke(t9532, NM(43), SITE(6268), t9533, uint32_t(2)); }); });
(void)({ const Value t9534 = g2_11918; ({ const Value t9535[] = {Value(1.0), TX(532)}; invoke(t9534, NM(43), SITE(6269), t9535, uint32_t(2)); }); });
(void)({ const Value t9536 = g2_11918; set(c2_11661->v, NM(25), t9536, SITE(6270)); t9536; });
(void)({ const Value t9537 = c2_11661->v; invoke(t9537, NM(176), SITE(6271), nullptr, uint32_t(0)); });
if (near13_11677) {
{
(void)({ const Value t9538 = c2_11661->v; invoke(t9538, NM(174), SITE(6272), nullptr, uint32_t(0)); });
{ double i_11920 = 0.0;
for (; (i_11920 < 22.0); (i_11920 = (i_11920 + 1.0))) {
{
Value u_11921 = ({ const Value t9540[] = {Value(i_11920), Value(91.0)}; call(G.hash_228, undefined, t9540, uint32_t(2)); }); Value v_11922 = ({ const Value t9541[] = {Value(i_11920), Value(92.0)}; call(G.hash_228, undefined, t9541, uint32_t(2)); }); Value X_11923 = ({ const Value t9542[] = {add(element(element(S38_11914, 2.0), 0.0), Value(0.06)), add(element(thr_11912, 0.0), Value(0.02)), u_11921}; call(G.mix3_225, undefined, t9542, uint32_t(3)); }); Value Y_11924 = ({ const Value t9543[] = {Value(({ double t9544 = (num(element(element(S38_11914, 1.0), 1.0)) - 0.02); (t9544 - (0.16 * num(u_11921))); })), ({ const Value t9545[] = {Value(0.2), Value((num(element(C6_11723, 1.0)) - 0.02))}; call(G.max3_1031, undefined, t9545, uint32_t(2)); }), v_11922}; call(G.mix3_225, undefined, t9543, uint32_t(3)); });
(void)({ const Value t9546 = c2_11661->v; ({ const Value t9547[] = {X_11923, Y_11924}; invoke(t9546, NM(181), SITE(6273), t9547, uint32_t(2)); }); });
(void)({ const Value t9548 = c2_11661->v; ({ const Value t9549[] = {Value((num(X_11923) - 0.014)), Value((num(Y_11924) - 0.03)), add(X_11923, Value(0.004)), Value((num(Y_11924) - 0.062))}; invoke(t9548, NM(227), SITE(6274), t9549, uint32_t(4)); }); });
}
} }
(void)({ const Value t9550 = TX(533); set(c2_11661->v, NM(173), t9550, SITE(6275)); t9550; });
(void)({ const double t9551 = 0.012; set(c2_11661->v, NM(177), Value(t9551), SITE(6276)); t9551; });
(void)({ const Value t9552 = c2_11661->v; invoke(t9552, NM(178), SITE(6277), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9553 = c2_11661->v; ({ const Value t9554[] = {Value(0.0), Value(bob_11706)}; invoke(t9553, NM(195), SITE(6278), t9554, uint32_t(2)); }); });
return undefined;
}
// function 28694
Value w718(const Call& c) { (void)c;   const Value o_12026 = c.fn->held_()[0];  Value v_12111 = c[0]; 
return (truthy(get(o_12026, NM(306), SITE(7047))) ? ({ const Value t10643 = o_12026; ({ const Value t10644[] = {v_12111}; invoke(t10643, NM(306), SITE(7046), t10644, uint32_t(1)); }); }) : v_12111);
}
// on 29193
Value w731(const Call& c) { (void)c;   Box* c2_12200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_12218 = c[0]; 
(void)(c2_12200->v = x2_12218);
return undefined;
}
// function 31176
Value w802(const Call& c) { (void)c;   const Value a2_12791 = c.fn->held_()[0]; const Value H6_12790 = c.fn->held_()[1];  Value __12817 = c[0]; Value e_12818 = c[1]; 
return listed({listed({add(a2_12791, Value((num(add(e_12818, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12791, Value((num(add(e_12818, Value(1.0))) * 1.4))), H6_12790})});
}
// trace3 31943
Value f842(Value z_13064, Value back5_13065, double n3_13053, Value XS_13052, Value c2_13039, Value PX_13044, Value PY_13045, Value world_13040) { 
{ double q2_13066 = 0.0;
for (; (q2_13066 <= n3_13053); (q2_13066 = (q2_13066 + 1.0))) {
{
Value X_13067 = element(XS_13052, (truthy(back5_13065) ? (n3_13053 - q2_13066) : q2_13066)); Value Z6_13068 = ({ const Value t13403[] = {X_13067}; call(z_13064, undefined, t13403, uint32_t(1)); });
(void)({ const Value t13404 = c2_13039; ({ const Value t13405[] = {({ const Value t13406[] = {X_13067, Z6_13068}; call(PX_13044, undefined, t13406, uint32_t(2)); }), ({ const Value t13407[] = {({ const Value t13408 = world_13040; ({ const Value t13409[] = {X_13067}; invoke(t13408, NM(40), SITE(8707), t13409, uint32_t(1)); }); }), Z6_13068}; call(PY_13045, undefined, t13407, uint32_t(2)); })}; invoke(t13404, NM(180), SITE(8708), t13405, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 32003
Value w849(const Call& c) { (void)c;   const Value c2_13094 = c.fn->held_()[0]; const Value PX_13097 = c.fn->held_()[1]; const Value X_13106 = c.fn->held_()[2]; const Value z_13104 = c.fn->held_()[3]; const Value PY_13098 = c.fn->held_()[4]; const Value world_13095 = c.fn->held_()[5];  const Value t13472 = listOf(c[0]); Value a2_13110 = element(t13472, 0.0); Value b_13111 = element(t13472, 1.0); Value q2_13112 = c[1]; 
return ({ const Value t13473 = c2_13094; const Value t13474 = element(t13473, (truthy(q2_13112) ? TX(106) : TX(107))); ({ Arr* t13475 = array(1); spread(t13475, f848(a2_13110, b_13111, PX_13097, X_13106, z_13104, PY_13098, world_13095)); const Value t13475r = call(t13474, t13473, t13475->a, uint32_t(t13475->n)); keep(t13475); t13475r; }); });
}
// tint4 32697
Value f882(Value q2_13283, Value K_13259) { Globals& G = *now_; 
return ({ const Value t13850 = K_13259; ({ const Value t13851[] = {({ const Value t13852 = K_13259; ({ const Value t13853[] = {({ const Value t13854 = K_13259; ({ const Value t13855[] = {({ const Value t13856 = get(K_13259, NM(186), SITE(9013)); ({ const Value t13857[] = {({ const Value t13858[] = {q2_13283}; call(G.hx3_1233, undefined, t13858, uint32_t(1)); })}; invoke(t13856, NM(282), SITE(9014), t13857, uint32_t(1)); }); }), get(get(K_13259, NM(186), SITE(9015)), NM(78), SITE(9016)), Value((0.25 * num(get(get(K_13259, NM(186), SITE(9017)), NM(218), SITE(9018)))))}; invoke(t13854, NM(249), SITE(9019), t13855, uint32_t(3)); }); }), ({ const Value t13859[] = {({ const Value t13860[] = {q2_13283}; call(G.hx3_1233, undefined, t13860, uint32_t(1)); })}; call(G.lampOn_1236, undefined, t13859, uint32_t(1)); }), Value((0.8 * num(get(get(K_13259, NM(186), SITE(9020)), NM(218), SITE(9021)))))}; invoke(t13852, NM(249), SITE(9022), t13853, uint32_t(3)); }); })}; invoke(t13850, NM(248), SITE(9023), t13851, uint32_t(1)); }); });
}
Value w882(const Call& c) { (void)c; const Value K_13259 = c.fn->held_()[0]; return Value(f882(c[0], K_13259)); }
// trace3 32736
Value f887(Value z_13316, Value back5_13317, double n3_13299, Value XS_13298, Value c2_13286, Value PX_13291, Value PY_13292, Value world_13287) { 
{ double q2_13318 = 0.0;
for (; (q2_13318 <= n3_13299); (q2_13318 = (q2_13318 + 1.0))) {
{
Value X_13319 = element(XS_13298, (truthy(back5_13317) ? (n3_13299 - q2_13318) : q2_13318));
(void)({ const Value t13957 = c2_13286; ({ Arr* t13958 = array(1); spread(t13958, f886(X_13319, ({ const Value t13959[] = {X_13319}; call(z_13316, undefined, t13959, uint32_t(1)); }), PX_13291, PY_13292, world_13287)); const Value t13958r = invoke(t13957, NM(180), SITE(9097), t13958->a, uint32_t(t13958->n)); keep(t13958); t13958r; }); });
}
} }
return undefined;
}
// function 33325
static Sleeper g942(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13581 = c[0]; 
Value o_13582 = ({ const Value t14714 = S37_13581; ({ const Value t14715[] = {({ const Value t14716 = S37_13581; ({ const Value t14717[] = {TX(39), TX(765), TX(714)}; invoke(t14716, NM(946), SITE(9455), t14717, uint32_t(3)); }); }), TX(12)}; invoke(t14714, NM(947), SITE(9456), t14715, uint32_t(2)); }); }); Value g_13583 = ({ const Value t14718 = S37_13581; ({ const Value t14719[] = {TX(739), o_13582, made(SHAPE(210), {Value(false)})}; invoke(t14718, NM(948), SITE(9457), t14719, uint32_t(3)); }); }); Value k_13584 = ({ const Value t14720 = listed({Value(0.0), Value(1.0)}); ({ const Value t14721[] = {Value(function(w943, "", 1, {S37_13581, o_13582}, 2))}; invoke(t14720, NM(16), SITE(9458), t14721, uint32_t(1)); }); });
(void)({ const bool t14722 = true; set(g_13583, NM(950), Value(t14722), SITE(9459)); t14722; });
(void)({ const double t14723 = (num(get(o_13582, NM(7), SITE(9460))) - 0.95); set(g_13583, NM(7), Value(t14723), SITE(9461)); t14723; });
(void)({ const Value t14724 = S37_13581; ({ const Value t14725[] = {TX(739), Value((-18.0)), g_13583}; invoke(t14724, NM(930), SITE(9462), t14725, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14726 = S37_13581; ({ Arr* t14727 = array(3); t14727->push(({ const Value t14728 = o_13582; ({ const Value t14729[] = {Value((num(get(S37_13581, NM(7), SITE(9463))) - 2.6)), add(get(S37_13581, NM(133), SITE(9464)), Value(0.25)), made(SHAPE(207), {Value(0.8)})}; invoke(t14728, NM(945), SITE(9465), t14729, uint32_t(3)); }); })); t14727->push(({ const Value t14730 = g_13583; ({ const Value t14731[] = {Value((num(get(S37_13581, NM(7), SITE(9466))) - 0.9)), get(S37_13581, NM(133), SITE(9467)), made(SHAPE(207), {Value(0.8)})}; invoke(t14730, NM(945), SITE(9468), t14731, uint32_t(3)); }); })); spread(t14727, ({ const Value t14732 = k_13584; ({ const Value t14733[] = {Value(function(w944, "", 2, {S37_13581}, 2))}; invoke(t14732, NM(16), SITE(9469), t14733, uint32_t(1)); }); })); const Value t14727r = invoke(t14726, NM(285), SITE(9470), t14727->a, uint32_t(t14727->n)); keep(t14727); t14727r; }); })});
(void)({ const double t14734 = 1.0; set(o_13582, NM(139), Value(t14734), SITE(9471)); t14734; });
(void)({ const Value t14735 = TX(807); set(o_13582, NM(476), t14735, SITE(9472)); t14735; });
(void)({ const Value t14736 = TX(807); set(o_13582, NM(138), t14736, SITE(9473)); t14736; });
(void)({ const double t14737 = 1.0; set(g_13583, NM(790), Value(t14737), SITE(9474)); t14737; });

(void)(co_await Each{({ const Value t14738 = S37_13581; ({ const Value t14739[] = {({ Value t14740 = element(k_13584, 0.0); f945(t14740, add(get(S37_13581, NM(7), SITE(9475)), Value(2.4)), S37_13581); }), ({ Value t14741 = element(k_13584, 1.0); f945(t14741, add(get(S37_13581, NM(7), SITE(9476)), Value(0.9)), S37_13581); }), ({ const Value t14742 = Value(function(w947, "", 0, {S37_13581, g_13583}, 0)); call(t14742, undefined, nullptr, uint32_t(0)); })}; invoke(t14738, NM(285), SITE(9477), t14739, uint32_t(3)); }); })});
(void)({ const double t14743 = 0.0; set(g_13583, NM(790), Value(t14743), SITE(9478)); t14743; });
(void)(co_await Each{({ const Value t14744 = o_13582; ({ const Value t14745[] = {TX(780), Value(1.4)}; invoke(t14744, NM(949), SITE(9479), t14745, uint32_t(2)); }); })});
(void)({ const double t14746 = 0.0; set(o_13582, NM(476), Value(t14746), SITE(9480)); t14746; });
(void)({ const Value t14747 = TX(65); set(o_13582, NM(138), t14747, SITE(9481)); t14747; });
(void)(co_await Each{({ const Value t14748 = S37_13581; ({ Arr* t14749 = array(2); t14749->push(({ const Value t14750 = o_13582; ({ const Value t14751[] = {Value(1.0), made(SHAPE(207), {Value(0.85)})}; invoke(t14750, NM(951), SITE(9482), t14751, uint32_t(2)); }); })); spread(t14749, ({ const Value t14753 = ({ Arr* t14752 = array(2); t14752->push(g_13583); spread(t14752, k_13584); Value{t14752}; }); ({ const Value t14754[] = {Value(function(w948, "", 2, {S37_13581}, 2))}; invoke(t14753, NM(16), SITE(9483), t14754, uint32_t(1)); }); })); const Value t14749r = invoke(t14748, NM(285), SITE(9484), t14749->a, uint32_t(t14749->n)); keep(t14749); t14749r; }); })});
co_return undefined;
}
Value w942(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g942(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33463
static Sleeper g964(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13630 = c[0]; 
Value l_13631 = ({ const Value t15039[] = {S37_13630, listed({TX(1000), TX(762), TX(715), TX(765)}), Value(3.0)}; call(G.group_1289, undefined, t15039, uint32_t(3)); }); Value b_13632 = ({ const Value t15040 = S37_13630; ({ const Value t15041[] = {TX(1001), get(S37_13630, NM(7), SITE(9670)), Value((num(get(S37_13630, NM(133), SITE(9671))) - 0.1))}; invoke(t15040, NM(954), SITE(9672), t15041, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15042 = S37_13630; ({ Arr* t15043 = array(1); spread(t15043, ({ const Value t15044 = l_13631; ({ const Value t15045[] = {Value(function(w965, "", 2, {S37_13630}, 2))}; invoke(t15044, NM(16), SITE(9673), t15045, uint32_t(1)); }); })); const Value t15043r = invoke(t15042, NM(285), SITE(9674), t15043->a, uint32_t(t15043->n)); keep(t15043); t15043r; }); })});
double at15_13633 = 0.0;
{ double i_13636 = 0.0;
for (; (i_13636 < 9.0); (i_13636 = (i_13636 + 1.0))) {
{
double to_13637 = Jmod(({ double t15049 = (at15_13633 + 1.0); (t15049 + (truthy(({ const Value t15047 = S37_13630; ({ const Value t15048[] = {Value(0.5)}; invoke(t15047, NM(236), SITE(9675), t15048, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_13638 = element(l_13631, at15_13633); Value q2_13639 = element(l_13631, to_13637);
(void)(co_await Each{({ const Value t15050 = p_13638; ({ const Value t15051[] = {({ Value t15053 = get(b_13632, NM(7), SITE(9676)); add(t15053, Value((({ Value t15052 = get(q2_13639, NM(7), SITE(9677)); less(t15052, get(p_13638, NM(7), SITE(9678)), 1); }) ? (-0.4) : 0.4))); }), get(S37_13630, NM(133), SITE(9679)), made(SHAPE(218), {Value(true)})}; invoke(t15050, NM(945), SITE(9680), t15051, uint32_t(3)); }); })});
(void)({ const double t15055 = (({ Value t15054 = get(q2_13639, NM(7), SITE(9681)); less(t15054, get(p_13638, NM(7), SITE(9682)), 1); }) ? 1.0 : (-1.0)); set(p_13638, NM(139), Value(t15055), SITE(9683)); t15055; });
(void)({ const Value t15056 = S37_13630; ({ const Value t15057[] = {TX(1001), Value((-20.0)), p_13638}; invoke(t15056, NM(930), SITE(9684), t15057, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15058 = p_13638; ({ const Value t15059[] = {TX(810), Value(0.5)}; invoke(t15058, NM(949), SITE(9685), t15059, uint32_t(2)); }); })});
Value x02_13640 = get(b_13632, NM(7), SITE(9686));
double t_13641 = 0.0;
while ((t_13641 < 1.0)) {
{
(void)(t_13641 = ({ double t15060 = t_13641; (t15060 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t15063 = add(x02_13640, Value(({ double t15062 = (({ Value t15061 = get(q2_13639, NM(7), SITE(9687)); (num(t15061) - (less(get(q2_13639, NM(7), SITE(9688)), x02_13640, 1) ? 0.4 : (-0.4))); }) - num(x02_13640)); (t15062 * Jmin(1.0, t_13641)); }))); set(b_13632, NM(7), t15063, SITE(9689)); t15063; });
(void)({ const double t15068 = Jmax(0.0, ({ double t15067 = ({ double t15066 = (num(({ const Value t15064 = S37_13630; ({ const Value t15065[] = {Value(0.9), Value(1.0)}; invoke(t15064, NM(140), SITE(9690), t15065, uint32_t(2)); }); })) * 2.2); (t15066 * t_13641); }); (t15067 * (1.0 - t_13641)); })); set(b_13632, NM(665), Value(t15068), SITE(9691)); t15068; });
}
}
(void)({ const double t15069 = 0.0; set(b_13632, NM(665), Value(t15069), SITE(9692)); t15069; });
(void)(at15_13633 = to_13637);
if (truthy(({ const Value t15070 = S37_13630; ({ const Value t15071[] = {Value(0.12)}; invoke(t15070, NM(236), SITE(9693), t15071, uint32_t(1)); }); }))) {
{
(void)({ const Value t15072 = S37_13630; ({ const Value t15073[] = {TX(836), Value((-18.0)), q2_13639}; invoke(t15072, NM(930), SITE(9694), t15073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15074 = q2_13639; ({ const Value t15075[] = {TX(836), Value(2.0)}; invoke(t15074, NM(949), SITE(9695), t15075, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t15076 = true; set(b_13632, NM(955), Value(t15076), SITE(9696)); t15076; });
(void)(co_await Each{({ const Value t15077 = S37_13630; ({ Arr* t15078 = array(1); spread(t15078, ({ const Value t15079 = l_13631; ({ const Value t15080[] = {Value(function(w966, "", 1, {}, 2))}; invoke(t15079, NM(16), SITE(9697), t15080, uint32_t(1)); }); })); const Value t15078r = invoke(t15077, NM(285), SITE(9698), t15078->a, uint32_t(t15078->n)); keep(t15078); t15078r; }); })});
co_return undefined;
}
Value w964(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g964(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33524
Value w976(const Call& c) { (void)c;   const Value d_13655 = c.fn->held_()[0]; const Value S37_13653 = c.fn->held_()[1];  Value a2_13657 = c[0]; Value i_13658 = c[1]; 
return ({ const Value t15178 = a2_13657; ({ const Value t15179[] = {({ Value t15180 = add(get(d_13655, NM(7), SITE(9763)), Value(0.8)); add(t15180, Value((num(i_13658) * 0.6))); }), get(S37_13653, NM(133), SITE(9764)), made(SHAPE(218), {Value(true)})}; invoke(t15178, NM(945), SITE(9765), t15179, uint32_t(3)); }); });
}
// function 33854
Value w1037(const Call& c) { (void)c;     Value a2_13775 = c[0]; 
return ({ const Value t15865 = a2_13775; ({ const Value t15866[] = {Value(1.0)}; invoke(t15865, NM(951), SITE(10232), t15866, uint32_t(1)); }); });
}
// function 34111
Value w1081(const Call& c) { (void)c;   const Value S37_13864 = c.fn->held_()[0];  Value d_13868 = c[0]; Value i_13869 = c[1]; 
return ({ const Value t16428 = d_13868; ({ const Value t16429[] = {Value(({ double t16430 = (num(get(S37_13864, NM(7), SITE(10638))) - 2.0); (t16430 + (num(i_13869) * 0.42)); })), get(d_13868, NM(133), SITE(10639)), made(SHAPE(207), {Value(0.8)})}; invoke(t16428, NM(945), SITE(10640), t16429, uint32_t(3)); }); });
}
// function 34849
static Sleeper g1186(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_14105 = c.fn->held_()[0]; const Value S37_14100 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18116 = o_14105; ({ const Value t18117[] = {add(get(S37_14100, NM(7), SITE(11745)), Value(2.0)), get(S37_14100, NM(133), SITE(11746))}; invoke(t18116, NM(945), SITE(11747), t18117, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18118 = o_14105; ({ const Value t18119[] = {TX(807), Value(2.0)}; invoke(t18118, NM(949), SITE(11748), t18119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18120 = o_14105; invoke(t18120, NM(951), SITE(11749), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1186(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1186(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35567
Value w1263(const Call& c) { (void)c;     Value m3_14273 = c[0]; 
(void)({ const double t19593 = 0.0; set(m3_14273, NM(665), Value(t19593), SITE(12802)); t19593; });
(void)({ const double t19594 = 0.0; set(m3_14273, NM(790), Value(t19594), SITE(12803)); t19594; });
(void)({ const Value t19595 = TX(1093); set(m3_14273, NM(973), t19595, SITE(12804)); t19595; });
return undefined;
}
// function 36139
Value w1339(const Call& c) { (void)c;   const Value b_14453 = c.fn->held_()[0];  Value a2_14463 = c[0]; Value i_14464 = c[1]; 
(void)({ Value t20726 = element(b_14453, i_14464); ({ const Value t20725 = ({ Value t20724 = get(a2_14463, NM(7), SITE(13493)); add(t20724, Value((num(get(a2_14463, NM(139), SITE(13494))) * 0.5))); }); set(t20726, NM(7), t20725, SITE(13495)); t20725; }); });
(void)({ Value t20728 = element(b_14453, i_14464); ({ const Value t20727 = get(a2_14463, NM(139), SITE(13496)); set(t20728, NM(139), t20727, SITE(13497)); t20727; }); });
return undefined;
}
// function 38582
Value w1493(const Call& c) { (void)c;     Value a2_14962 = c[0]; 
return ({ const Value t23789 = a2_14962; ({ const Value t23790[] = {TX(834), Value(3.0)}; invoke(t23789, NM(949), SITE(15501), t23790, uint32_t(2)); }); });
}
// clear2 38838
bool f1524(Value px3_15118, Value pz_15119, double t_15120, Value near13_15095, Value a2_15081) { Globals& G = *now_; 
for (Walk t24141(near13_15095); t24141.next();) { Value n3_15121 = t24141.now();
{
if (truthy(element(n3_15121, 6.0))) {
{
double ex_15125 = ({ Value t24143 = ({ const Value t24142[] = {Value((num(px3_15118) - num(element(n3_15121, 0.0))))}; call(G.abs6_1326, undefined, t24142, uint32_t(1)); }); (num(t24143) - num(element(n3_15121, 2.0))); }); double ez_15126 = ({ Value t24145 = ({ const Value t24144[] = {Value((num(pz_15119) - num(element(n3_15121, 1.0))))}; call(G.abs6_1326, undefined, t24144, uint32_t(1)); }); (num(t24145) - num(element(n3_15121, 3.0))); });
if (((ex_15125 < 0.0) && (ez_15126 < 0.0))) {
{
if ((equal(element(n3_15121, 6.0), Value(2.0)) && ({ Value t24154 = ({ const Value t24146[] = {Value(ex_15125), Value(ez_15126)}; call(G.max7_1328, undefined, t24146, uint32_t(2)); }); less(t24154, Value((num(({ const Value t24147[] = {Value(({ Value t24150 = ({ const Value t24148[] = {Value(({ Value t24149 = get(a2_15081, NM(7), SITE(15763)); (num(t24149) - num(element(n3_15121, 0.0))); }))}; call(G.abs6_1326, undefined, t24148, uint32_t(1)); }); (num(t24150) - num(element(n3_15121, 2.0))); })), Value(({ Value t24153 = ({ const Value t24151[] = {Value(({ Value t24152 = get(a2_15081, NM(133), SITE(15764)); (num(t24152) - num(element(n3_15121, 1.0))); }))}; call(G.abs6_1326, undefined, t24151, uint32_t(1)); }); (num(t24153) - num(element(n3_15121, 3.0))); }))}; call(G.max7_1328, undefined, t24147, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_15122 = ({ Value t24157 = element(n3_15121, 0.0); add(t24157, Value((truthy(element(n3_15121, 5.0)) ? ({ Value t24156 = element(element(n3_15121, 5.0), 0.0); (num(t24156) * num(({ const Value t24155[] = {Value(t_15120), Value(0.8)}; call(G.min7_1327, undefined, t24155, uint32_t(2)); }))); }) : 0.0))); }); Value oz_15123 = ({ Value t24160 = element(n3_15121, 1.0); add(t24160, Value((truthy(element(n3_15121, 5.0)) ? ({ Value t24159 = element(element(n3_15121, 5.0), 1.0); (num(t24159) * num(({ const Value t24158[] = {Value(t_15120), Value(0.8)}; call(G.min7_1327, undefined, t24158, uint32_t(2)); }))); }) : 0.0))); }); Value q2_15124 = ({ const Value t24161[] = {px3_15118, pz_15119, null, ox_15122, oz_15123, element(n3_15121, 2.0), element(n3_15121, 3.0)}; call(G.deep_1339, undefined, t24161, uint32_t(7)); });
if ((less(q2_15124, Value(1.0), 0) && !(less(element(n3_15121, 4.0), Value(1.0), 0) && less(q2_15124, Value((num(element(n3_15121, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 43746
Value w1612(const Call& c) { (void)c;     Value a2_15901 = c[0]; Value b_15902 = c[1]; 
return add(a2_15901, b_15902);
}
// opened 46394
Value f1642(Value st4_16157) { Globals& G = *now_; 
const Value t26383 = listOf(({ const Value t26381 = ({ const Value t26379 = st4_16157; ({ const Value t26380[] = {TX(1451)}; invoke(t26379, NM(20), SITE(17421), t26380, uint32_t(1)); }); }); ({ const Value t26382[] = {Value(function(w1643, "", 1, {}, 2))}; invoke(t26381, NM(16), SITE(17422), t26382, uint32_t(1)); }); })); Value holes2_16158 = element(t26383, 0.0); Value more7_16159 = tail(t26383, 1); const Value t26388 = listOf(({ const Value t26386 = ({ const Value t26384 = holes2_16158; ({ const Value t26385[] = {TX(1441)}; invoke(t26384, NM(20), SITE(17423), t26385, uint32_t(1)); }); }); ({ const Value t26387[] = {Value(function(w1644, "", 1, {}, 2))}; invoke(t26386, NM(16), SITE(17424), t26387, uint32_t(1)); }); })); Value head6_16160 = element(t26388, 0.0); Value L3_16161 = tail(t26388, 1); const Value t26393 = listOf(({ const Value t26391 = ({ const Value t26389 = head6_16160; ({ const Value t26390[] = {regex(TX(1442), "")}; invoke(t26389, NM(20), SITE(17425), t26390, uint32_t(1)); }); }); ({ const Value t26392[] = {global(NM(1073), SITE(17426))}; invoke(t26391, NM(16), SITE(17427), t26392, uint32_t(1)); }); })); Value n3_16162 = element(t26393, 0.0); Value t26394 = element(t26393, 1.0); if (t26394.undef()) t26394 = Value(0.0); Value turn5_16163 = t26394; Value p_16164 = construct(global(NM(386), SITE(17428)), nullptr, uint32_t(0)); Value q2_16165 = construct(global(NM(386), SITE(17429)), nullptr, uint32_t(0)); Value plate6_16166 = construct(global(NM(386), SITE(17430)), nullptr, uint32_t(0)); Value star3_16167 = Value(object());
for (Walk t26395(more7_16159); t26395.next();) { Value t_16170 = t26395.now();
{
const Value t26398 = listOf(({ const Value t26396 = t_16170; ({ const Value t26397[] = {regex(TX(1442), "")}; invoke(t26396, NM(20), SITE(17431), t26397, uint32_t(1)); }); })); Value k_16171 = element(t26398, 0.0); Value v_16172 = tail(t26398, 1);
(void)({ const Value t26403 = (equal(k_16171, TX(99)) ? ({ const Value t26399 = v_16172; ({ const Value t26400[] = {TX(220)}; invoke(t26399, NM(17), SITE(17432), t26400, uint32_t(1)); }); }) : ({ const Value t26401 = v_16172; ({ const Value t26402[] = {Value(function(w1645, "", 1, {}, 2))}; invoke(t26401, NM(16), SITE(17433), t26402, uint32_t(1)); }); })); put(star3_16167, k_16171, t26403); t26403; });
}
}
(void)({ const Value t26404 = plate6_16166; ({ const Value t26405[] = {Value(1.0), Value(0.0)}; invoke(t26404, NM(181), SITE(17434), t26405, uint32_t(2)); }); });
(void)({ const Value t26406 = plate6_16166; ({ const Value t26407[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU23_1470)}; invoke(t26406, NM(190), SITE(17435), t26407, uint32_t(5)); }); });
(void)({ const Value t26408 = plate6_16166; invoke(t26408, NM(179), SITE(17436), nullptr, uint32_t(0)); });
{ double i_16174 = 0.0;
for (; less(Value(i_16174), n3_16162, 0); (i_16174 = (i_16174 + 1.0))) {
{
double t_16175 = ({ double t26411 = (({ double t26410 = (-i_16174); (t26410 * G.TAU23_1470); }) / num(n3_16162)); (t26411 + ((num(turn5_16163) * G.TAU23_1470) / 360.0)); }); double c2_16176 = (std::cos(t_16175) / 100.0); double d_16177 = (std::sin(t_16175) / 100.0);
for (Walk t26412(listed({p_16164, plate6_16166})); t26412.next();) { Value o_16181 = t26412.now();
for (Walk t26413(L3_16161); t26413.next();) { Value l_16182 = t26413.now();
(void)({ Value t26414 = made(SHAPE(327), {Value(function(w1647, "moveTo", 2, {o_16181, Value(c2_16176), Value(d_16177)}, 2)), Value(function(w1648, "lineTo", 2, {o_16181, Value(c2_16176), Value(d_16177)}, 2)), Value(function(w1649, "bezierCurveTo", 6, {o_16181, Value(c2_16176), Value(d_16177)}, 2)), Value(function(w1650, "closePath", 0, {o_16181}, 2)), Value(function(w1651, "arc", 6, {o_16181, Value(t_16175), Value(c2_16176), Value(d_16177)}, 2))}); f1622(t26414, l_16182, Value(array()), undefined); });
}
}
(void)({ const Value t26415 = q2_16165; ({ Arr* t26416 = array(1); spread(t26416, f1646(Value(0.0), Value(15.0), c2_16176, d_16177)); const Value t26416r = invoke(t26415, NM(181), SITE(17437), t26416->a, uint32_t(t26416->n)); keep(t26416); t26416r; }); });
(void)({ const Value t26417 = q2_16165; ({ Arr* t26418 = array(1); spread(t26418, f1646(Value(0.0), Value(95.0), c2_16176, d_16177)); const Value t26418r = invoke(t26417, NM(180), SITE(17438), t26418->a, uint32_t(t26418->n)); keep(t26418); t26418r; }); });
}
} }
if (truthy(get(star3_16167, NM(901), SITE(17439)))) {
{
Value P15_16199 = ({ const Value t26421 = ({ const Value t26419 = get(star3_16167, NM(901), SITE(17440)); ({ const Value t26420[] = {regex(TX(1452), "g")}; invoke(t26419, NM(1075), SITE(17441), t26420, uint32_t(1)); }); }); ({ const Value t26422[] = {Value(function(w1652, "", 1, {}, 2))}; invoke(t26421, NM(16), SITE(17442), t26422, uint32_t(1)); }); }); Value M7_16200 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t26423 = construct(global(NM(386), SITE(17443)), nullptr, uint32_t(0)); set(star3_16167, NM(587), t26423, SITE(17444)); t26423; });
(void)({ const Value t26424 = construct(global(NM(386), SITE(17445)), nullptr, uint32_t(0)); set(star3_16167, NM(1095), t26424, SITE(17446)); t26424; });
{ double i_16202 = 0.0;
for (; less(Value(i_16202), n3_16162, 0); (i_16202 = (i_16202 + 1.0))) {
for (Walk t26426(listed({Value((-1.0)), Value(1.0)})); t26426.next();) { Value g_16203 = t26426.now();
{
double t_16204 = ({ double t26428 = (({ double t26427 = (-i_16202); (t26427 * G.TAU23_1470); }) / num(n3_16162)); (t26428 + ((num(turn5_16163) * G.TAU23_1470) / 360.0)); }); double c2_16205 = (std::cos(t_16204) / 100.0); double d_16206 = (std::sin(t_16204) / 100.0); Value f3_16207 = Value(function(w1653, "f3", 1, {g_16203, Value(c2_16205), Value(d_16206)}, 2));
(void)({ const Value t26429 = P15_16199; ({ const Value t26430[] = {Value(function(w1654, "", 2, {star3_16167, f3_16207}, 2))}; invoke(t26429, NM(21), SITE(17447), t26430, uint32_t(1)); }); });
(void)({ const Value t26431 = get(star3_16167, NM(587), SITE(17448)); invoke(t26431, NM(179), SITE(17449), nullptr, uint32_t(0)); });
(void)({ const Value t26433 = star3_16167; Value t26432 = get(t26433, NM(1096), SITE(17450)); if (!truthy(t26432)) { t26432 = construct(global(NM(386), SITE(17452)), nullptr, uint32_t(0)); set(t26433, NM(1096), t26432, SITE(17451)); } t26432; });
(void)({ const Value t26434 = get(star3_16167, NM(1096), SITE(17453)); ({ Arr* t26435 = array(1); spread(t26435, ({ const Value t26436[] = {element(P15_16199, 1.0)}; call(f3_16207, undefined, t26436, uint32_t(1)); })); const Value t26435r = invoke(t26434, NM(181), SITE(17454), t26435->a, uint32_t(t26435->n)); keep(t26435); t26435r; }); });
(void)({ const Value t26437 = get(star3_16167, NM(1096), SITE(17455)); ({ Arr* t26438 = array(1); spread(t26438, ({ const Value t26439[] = {element(P15_16199, 2.0)}; call(f3_16207, undefined, t26439, uint32_t(1)); })); const Value t26438r = invoke(t26437, NM(180), SITE(17456), t26438->a, uint32_t(t26438->n)); keep(t26438); t26438r; }); });
(void)({ const Value t26440 = get(star3_16167, NM(1096), SITE(17457)); ({ Arr* t26441 = array(1); spread(t26441, ({ const Value t26442[] = {element(P15_16199, 3.0)}; call(f3_16207, undefined, t26442, uint32_t(1)); })); const Value t26441r = invoke(t26440, NM(180), SITE(17458), t26441->a, uint32_t(t26441->n)); keep(t26441); t26441r; }); });
(void)({ const Value t26443 = get(star3_16167, NM(1096), SITE(17459)); ({ Arr* t26444 = array(1); spread(t26444, ({ const Value t26445[] = {element(P15_16199, 0.0)}; call(f3_16207, undefined, t26445, uint32_t(1)); })); const Value t26444r = invoke(t26443, NM(180), SITE(17460), t26444->a, uint32_t(t26444->n)); keep(t26444); t26444r; }); });
(void)({ const Value t26446 = get(star3_16167, NM(1095), SITE(17461)); ({ Arr* t26447 = array(1); spread(t26447, ({ const Value t26448[] = {element(M7_16200, 0.0)}; call(f3_16207, undefined, t26448, uint32_t(1)); })); const Value t26447r = invoke(t26446, NM(181), SITE(17462), t26447->a, uint32_t(t26447->n)); keep(t26447); t26447r; }); });
{ double k_16212 = 1.0;
for (; ({ double t26450 = k_16212; (t26450 < (num(lengthOf(M7_16200, SITE(17463))) - 1.0)); }); (k_16212 = (k_16212 + 1.0))) {
(void)({ const Value t26451 = get(star3_16167, NM(1095), SITE(17464)); ({ Arr* t26452 = array(2); spread(t26452, ({ const Value t26453[] = {element(M7_16200, k_16212)}; call(f3_16207, undefined, t26453, uint32_t(1)); })); spread(t26452, ({ const Value t26454[] = {listed({Value((num(({ Value t26455 = element(element(M7_16200, k_16212), 0.0); add(t26455, element(element(M7_16200, (k_16212 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t26456 = element(element(M7_16200, k_16212), 1.0); add(t26456, element(element(M7_16200, (k_16212 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_16207, undefined, t26454, uint32_t(1)); })); const Value t26452r = invoke(t26451, NM(227), SITE(17465), t26452->a, uint32_t(t26452->n)); keep(t26452); t26452r; }); });
} }
}
}
} }
}
}
return ({ const Value t26457 = global(NM(50), SITE(17466)); ({ const Value t26458[] = {listed({p_16164, q2_16165, Value(1.0), plate6_16166}), made(SHAPE(328), {star3_16167})}; invoke(t26457, NM(443), SITE(17467), t26458, uint32_t(2)); }); });
}
// ray 46430
Value f1656(Value P15_16220, double t_16221, double r0_16222, Value w0_16223, Value r12_16224, Value w1_16225) { 
double c2_16226 = std::cos(t_16221); double s2_16227 = std::sin(t_16221);
(void)({ const Value t26560 = P15_16220; ({ Arr* t26561 = array(1); spread(t26561, f1657(Value(r0_16222), w0_16223, c2_16226, s2_16227)); const Value t26561r = invoke(t26560, NM(181), SITE(17512), t26561->a, uint32_t(t26561->n)); keep(t26561); t26561r; }); });
(void)({ const Value t26562 = P15_16220; ({ Arr* t26563 = array(1); spread(t26563, f1657(r12_16224, w1_16225, c2_16226, s2_16227)); const Value t26563r = invoke(t26562, NM(180), SITE(17513), t26563->a, uint32_t(t26563->n)); keep(t26563); t26563r; }); });
return undefined;
}
// kits 47127
Value f1714(Value L3_16562, Value lv_16383, bool tiny_16394, Value o_16375, double fin2_16385, double fin_16384, bool bare6_16386, double W9_16395, Value ink_16389, Value ctx_16370, Value P15_16387, Value fill_16390, Value base10_16398, Value d_16377, Value tone3_16388, Value p_16378, Value inked2_16425, double u_16396, Value grey2_16409, Value edge5_16403, Value sun_16392, Value lum2_16391, Value topL_16401, Value footL_16402, Value rgb10_16408, Value night11_16423) { Globals& G = *now_; 
if (!truthy(L3_16562)) {
return undefined;
}
for (Walk t27446(L3_16562); t27446.next();) { Value q2_16563 = t27446.now();
{
if (truthy(({ const Value t27450 = ({ const bool t27448 = less(get(q2_16563, NM(1144), SITE(18251)), lv_16383, 1); t27448 ? Value(t27448) : ({ const bool t27447 = tiny_16394; !t27447 ? Value(t27447) : get(q2_16563, NM(1144), SITE(18252)); }); }); truthy(t27450) ? t27450 : ({ const Value t27449 = get(o_16375, NM(1145), SITE(18253)); !truthy(t27449) ? t27449 : get(q2_16563, NM(430), SITE(18254)); }); }))) {
continue;
}
double al_16564 = (equal(get(q2_16563, NM(1144), SITE(18256)), Value(2.0)) ? fin2_16385 : (truthy(get(q2_16563, NM(1144), SITE(18255))) ? fin_16384 : 1.0));
if ((al_16564 <= 0.0)) {
continue;
}
if (bare6_16386) {
{
(void)f1687(Value((W9_16395 * 0.8)), Value(0.8), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27451 = ink_16389; set(ctx_16370, NM(173), t27451, SITE(18257)); t27451; });
(void)({ const Value t27452 = ctx_16370; ({ const Value t27453[] = {get(q2_16563, NM(236), SITE(18258))}; invoke(t27452, NM(178), SITE(18259), t27453, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_16563, NM(4), SITE(18260)))) {
{
if (!truthy(P15_16387)) {
{
if (!truthy(({ const Value t27454 = regex(TX(1575), ""); ({ const Value t27455[] = {get(q2_16563, NM(1112), SITE(18261))}; invoke(t27454, NM(225), SITE(18262), t27455, uint32_t(1)); }); }))) {
(void)f1688(get(q2_16563, NM(236), SITE(18263)), fill_16390, Value((W9_16395 * 0.7)), Value((0.6 * al_16564)), base10_16398, ctx_16370, P15_16387, grey2_16409, edge5_16403, ink_16389, u_16396);
}
continue;
}
}
if (equal(get(q2_16563, NM(1112), SITE(18264)), TX(1493))) {
{
(void)f1703(get(q2_16563, NM(236), SITE(18265)), (W9_16395 * 0.8), (0.9 * al_16564), undefined, P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408);
continue;
}
}
if (equal(get(q2_16563, NM(1112), SITE(18266)), TX(1408))) {
{
(void)({ const double t27456 = (num(base10_16398) * al_16564); set(ctx_16370, NM(45), Value(t27456), SITE(18267)); t27456; });
(void)({ const Value t27457 = TX(1576); set(ctx_16370, NM(25), t27457, SITE(18268)); t27457; });
(void)({ const Value t27458 = ctx_16370; ({ const Value t27459[] = {get(q2_16563, NM(236), SITE(18269))}; invoke(t27458, NM(176), SITE(18270), t27459, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t27461 = ({ const bool t27460 = equal(element(get(q2_16563, NM(1112), SITE(18271)), 0.0), TX(1577)); !t27460 ? Value(t27460) : get(o_16375, NM(1064), SITE(18272)); }); !truthy(t27461) ? t27461 : get(d_16377, NM(286), SITE(18273)); }))) {
{
(void)({ const Value t27462 = ctx_16370; invoke(t27462, NM(31), SITE(18274), nullptr, uint32_t(0)); });
(void)({ const Value t27463 = base10_16398; set(ctx_16370, NM(45), t27463, SITE(18275)); t27463; });
(void)({ const Value t27467 = ({ const Value t27464[] = {({ const Value t27465 = get(q2_16563, NM(1112), SITE(18276)); ({ const Value t27466[] = {Value(1.0)}; invoke(t27465, NM(226), SITE(18277), t27466, uint32_t(1)); }); })}; call(tone3_16388, undefined, t27464, uint32_t(1)); }); set(ctx_16370, NM(25), t27467, SITE(18278)); t27467; });
(void)({ const Value t27468 = ctx_16370; ({ const Value t27469[] = {get(q2_16563, NM(236), SITE(18279))}; invoke(t27468, NM(176), SITE(18280), t27469, uint32_t(1)); }); });
(void)({ const Value t27470 = ctx_16370; ({ const Value t27471[] = {get(q2_16563, NM(236), SITE(18281))}; invoke(t27470, NM(305), SITE(18282), t27471, uint32_t(1)); }); });
Value m3_16569 = ({ Value t27472 = get(p_16378, NM(951), SITE(18283)); f1600(t27472, d_16377, Jmin(3.0, (1500.0 / num(get(d_16377, NM(58), SITE(18284))))), undefined, MISSING); });
if (truthy(m3_16569)) {
(void)f1699(m3_16569, 1.0, ctx_16370, base10_16398, o_16375, P15_16387, sun_16392, lum2_16391);
}
(void)({ const Value t27473 = ctx_16370; invoke(t27473, NM(38), SITE(18285), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_16563, NM(1112), SITE(18286)), 0.0), TX(1577))) {
{
(void)({ Value t27477 = get(q2_16563, NM(236), SITE(18287)); f1703(t27477, (W9_16395 * 0.5), (0.35 * al_16564), ({ const Value t27474[] = {({ const Value t27475 = get(q2_16563, NM(1112), SITE(18288)); ({ const Value t27476[] = {Value(1.0)}; invoke(t27475, NM(226), SITE(18289), t27476, uint32_t(1)); }); })}; call(tone3_16388, undefined, t27474, uint32_t(1)); }), P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408); });
continue;
}
}
if (equal(get(q2_16563, NM(1112), SITE(18290)), TX(1578))) {
{
if (truthy(get(P15_16387, NM(468), SITE(18291)))) {
(void)({ Value t27479 = get(q2_16563, NM(236), SITE(18292)); f1703(t27479, (W9_16395 * 0.8), (0.9 * al_16564), ({ const Value t27478[] = {get(P15_16387, NM(468), SITE(18293))}; call(tone3_16388, undefined, t27478, uint32_t(1)); }), P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408); });
}
continue;
}
}
if (equal(get(q2_16563, NM(1112), SITE(18294)), TX(1579))) {
{
(void)({ Value t27482 = get(q2_16563, NM(236), SITE(18295)); f1703(t27482, (W9_16395 * 0.8), (0.9 * al_16564), ({ const Value t27480[] = {({ const Value t27481 = get(P15_16387, NM(1086), SITE(18296)); truthy(t27481) ? t27481 : TX(240); })}; call(tone3_16388, undefined, t27480, uint32_t(1)); }), P15_16387, fill_16390, base10_16398, ctx_16370, o_16375, lv_16383, d_16377, edge5_16403, grey2_16409, ink_16389, u_16396, sun_16392, lum2_16391, topL_16401, footL_16402, rgb10_16408); });
continue;
}
}
(void)({ const double t27484 = ({ double t27483 = (num(base10_16398) * al_16564); (t27483 * (equal(get(q2_16563, NM(1112), SITE(18297)), TX(1580)) ? 0.62 : 1.0)); }); set(ctx_16370, NM(45), Value(t27484), SITE(18298)); t27484; });
(void)({ const Value t27485 = f1712(get(q2_16563, NM(1112), SITE(18299)), q2_16563, night11_16423, ctx_16370, tone3_16388); set(ctx_16370, NM(25), t27485, SITE(18300)); t27485; });
(void)({ const Value t27486 = ctx_16370; ({ const Value t27487[] = {get(q2_16563, NM(236), SITE(18301))}; invoke(t27486, NM(176), SITE(18302), t27487, uint32_t(1)); }); });
(void)({ double t27488 = (W9_16395 * (equal(get(q2_16563, NM(1144), SITE(18303)), Value(2.0)) ? 0.5 : 0.65)); f1687(Value(t27488), Value(((equal(get(q2_16563, NM(1144), SITE(18304)), Value(2.0)) ? 0.6 : 0.8) * al_16564)), u_16396, ctx_16370, base10_16398); });
(void)({ const Value t27491 = (truthy(({ const Value t27489 = regex(TX(1582), ""); ({ const Value t27490[] = {get(q2_16563, NM(1112), SITE(18305))}; invoke(t27489, NM(225), SITE(18306), t27490, uint32_t(1)); }); })) ? inked2_16425 : TX(1581)); set(ctx_16370, NM(173), t27491, SITE(18307)); t27491; });
(void)({ const Value t27492 = ctx_16370; ({ const Value t27493[] = {get(q2_16563, NM(236), SITE(18308))}; invoke(t27492, NM(178), SITE(18309), t27493, uint32_t(1)); }); });
continue;
}
}
double px4_16565 = (num(get(q2_16563, NM(4), SITE(18310))) * u_16396); Value dark5_16566 = ({ const Value t27494 = regex(TX(1582), ""); ({ const Value t27495[] = {get(q2_16563, NM(1112), SITE(18311))}; invoke(t27494, NM(225), SITE(18312), t27495, uint32_t(1)); }); }); Value T5_16567 = ({ const Value t27505 = ({ Value t27497; t27497 = ({ const Value t27499 = ({ Value t27498 = G.STUFF_1483; element(t27498, get(q2_16563, NM(1112), SITE(18313))); }); if (t27499.none()) goto L27496; element(t27499, 1.0); }); L27496: t27497; }); truthy(t27505) ? t27505 : (equal(get(q2_16563, NM(1112), SITE(18320)), TX(1493)) ? (truthy(P15_16387) ? listed({({ const Value t27500[] = {get(P15_16387, NM(154), SITE(18314)), TX(1545), Value(0.55)}; call(G.mix5_1502, undefined, t27500, uint32_t(3)); }), ({ const Value t27501[] = {get(P15_16387, NM(154), SITE(18315)), TX(1545), Value(0.12)}; call(G.mix5_1502, undefined, t27501, uint32_t(3)); }), ({ const Value t27502[] = {get(P15_16387, NM(154), SITE(18316)), TX(288), Value(0.4)}; call(G.mix5_1502, undefined, t27502, uint32_t(3)); })}) : null) : listed({({ const Value t27503[] = {get(q2_16563, NM(1112), SITE(18317)), TX(1545), Value(0.5)}; call(G.mix5_1502, undefined, t27503, uint32_t(3)); }), get(q2_16563, NM(1112), SITE(18318)), ({ const Value t27504[] = {get(q2_16563, NM(1112), SITE(18319)), TX(288), Value(0.45)}; call(G.mix5_1502, undefined, t27504, uint32_t(3)); })})); });
(void)({ const Value t27506 = (truthy(get(q2_16563, NM(15), SITE(18321))) ? TX(86) : TX(706)); set(ctx_16370, NM(172), t27506, SITE(18322)); t27506; });
(void)({ const double t27507 = (num(base10_16398) * al_16564); set(ctx_16370, NM(45), Value(t27507), SITE(18323)); t27507; });
if (!truthy(P15_16387)) {
{
if ((px4_16565 > 2.2)) {
{
(void)({ const Value t27508 = ink_16389; set(ctx_16370, NM(173), t27508, SITE(18324)); t27508; });
(void)({ const Value t27509 = get(q2_16563, NM(4), SITE(18325)); set(ctx_16370, NM(177), t27509, SITE(18326)); t27509; });
(void)({ const Value t27510 = ctx_16370; ({ const Value t27511[] = {get(q2_16563, NM(236), SITE(18327))}; invoke(t27510, NM(178), SITE(18328), t27511, uint32_t(1)); }); });
(void)({ const Value t27512 = fill_16390; set(ctx_16370, NM(173), t27512, SITE(18329)); t27512; });
(void)({ const double t27513 = (num(get(q2_16563, NM(4), SITE(18330))) - (1.2 / u_16396)); set(ctx_16370, NM(177), Value(t27513), SITE(18331)); t27513; });
(void)({ const Value t27514 = ctx_16370; ({ const Value t27515[] = {get(q2_16563, NM(236), SITE(18332))}; invoke(t27514, NM(178), SITE(18333), t27515, uint32_t(1)); }); });
}
} else {
{
(void)f1687(Value(0.8), Value((0.6 * al_16564)), u_16396, ctx_16370, base10_16398);
(void)({ const Value t27516 = ink_16389; set(ctx_16370, NM(173), t27516, SITE(18334)); t27516; });
(void)({ const Value t27517 = ctx_16370; ({ const Value t27518[] = {get(q2_16563, NM(236), SITE(18335))}; invoke(t27517, NM(178), SITE(18336), t27518, uint32_t(1)); }); });
}
}
(void)({ const Value t27519 = TX(86); set(ctx_16370, NM(172), t27519, SITE(18337)); t27519; });
continue;
}
}
if ((px4_16565 < 1.7)) {
{
(void)({ const Value t27521 = ({ const Value t27520[] = {element(T5_16567, 1.0)}; call(tone3_16388, undefined, t27520, uint32_t(1)); }); set(ctx_16370, NM(173), t27521, SITE(18338)); t27521; });
(void)({ const double t27522 = Jmax(num(get(q2_16563, NM(4), SITE(18339))), (0.55 / u_16396)); set(ctx_16370, NM(177), Value(t27522), SITE(18340)); t27522; });
(void)({ const Value t27523 = ctx_16370; ({ const Value t27524[] = {get(q2_16563, NM(236), SITE(18341))}; invoke(t27523, NM(178), SITE(18342), t27524, uint32_t(1)); }); });
(void)({ const Value t27525 = TX(86); set(ctx_16370, NM(172), t27525, SITE(18343)); t27525; });
continue;
}
}
(void)({ const Value t27527 = (truthy(dark5_16566) ? inked2_16425 : ({ const Value t27526[] = {TX(1543)}; call(tone3_16388, undefined, t27526, uint32_t(1)); })); set(ctx_16370, NM(173), t27527, SITE(18344)); t27527; });
(void)({ const Value t27528 = add(get(q2_16563, NM(4), SITE(18345)), Value(Jmin(0.5, (0.9 / u_16396)))); set(ctx_16370, NM(177), t27528, SITE(18346)); t27528; });
(void)({ const Value t27529 = ctx_16370; ({ const Value t27530[] = {get(q2_16563, NM(236), SITE(18347))}; invoke(t27529, NM(178), SITE(18348), t27530, uint32_t(1)); }); });
(void)({ const Value t27532 = ({ const Value t27531[] = {element(T5_16567, 0.0)}; call(tone3_16388, undefined, t27531, uint32_t(1)); }); set(ctx_16370, NM(173), t27532, SITE(18349)); t27532; });
(void)({ const Value t27533 = get(q2_16563, NM(4), SITE(18350)); set(ctx_16370, NM(177), t27533, SITE(18351)); t27533; });
(void)({ const Value t27534 = ctx_16370; ({ const Value t27535[] = {get(q2_16563, NM(236), SITE(18352))}; invoke(t27534, NM(178), SITE(18353), t27535, uint32_t(1)); }); });
double h4_16568 = (num(get(q2_16563, NM(4), SITE(18354))) * 0.13);
(void)({ const Value t27536 = ctx_16370; invoke(t27536, NM(31), SITE(18355), nullptr, uint32_t(0)); });
(void)({ const Value t27537 = ctx_16370; ({ const Value t27538[] = {Value((num(element(get(q2_16563, NM(140), SITE(18356)), 0.0)) * h4_16568)), Value((num(element(get(q2_16563, NM(140), SITE(18357)), 1.0)) * h4_16568))}; invoke(t27537, NM(195), SITE(18358), t27538, uint32_t(2)); }); });
(void)({ const Value t27540 = ({ const Value t27539[] = {element(T5_16567, 1.0)}; call(tone3_16388, undefined, t27539, uint32_t(1)); }); set(ctx_16370, NM(173), t27540, SITE(18359)); t27540; });
(void)({ const double t27541 = (num(get(q2_16563, NM(4), SITE(18360))) * 0.66); set(ctx_16370, NM(177), Value(t27541), SITE(18361)); t27541; });
(void)({ const Value t27542 = ctx_16370; ({ const Value t27543[] = {get(q2_16563, NM(236), SITE(18362))}; invoke(t27542, NM(178), SITE(18363), t27543, uint32_t(1)); }); });
if ((px4_16565 > 3.0)) {
{
(void)({ const Value t27544 = ctx_16370; ({ const Value t27545[] = {Value(((num(element(get(q2_16563, NM(140), SITE(18364)), 0.0)) * h4_16568) * 0.7)), Value(((num(element(get(q2_16563, NM(140), SITE(18365)), 1.0)) * h4_16568) * 0.7))}; invoke(t27544, NM(195), SITE(18366), t27545, uint32_t(2)); }); });
(void)({ const Value t27547 = ({ const Value t27546[] = {element(T5_16567, 2.0)}; call(tone3_16388, undefined, t27546, uint32_t(1)); }); set(ctx_16370, NM(173), t27547, SITE(18367)); t27547; });
(void)({ const double t27548 = (num(get(q2_16563, NM(4), SITE(18368))) * 0.24); set(ctx_16370, NM(177), Value(t27548), SITE(18369)); t27548; });
(void)({ const Value t27549 = ctx_16370; ({ const Value t27550[] = {get(q2_16563, NM(236), SITE(18370))}; invoke(t27549, NM(178), SITE(18371), t27550, uint32_t(1)); }); });
}
}
(void)({ const Value t27551 = ctx_16370; invoke(t27551, NM(38), SITE(18372), nullptr, uint32_t(0)); });
(void)({ const Value t27552 = TX(86); set(ctx_16370, NM(172), t27552, SITE(18373)); t27552; });
}
}
return undefined;
}
// grad 47546
Value f1727(Value S37_16663, Value R4_16664, Value ctx_16370, Value tone3_16388) { 
Value g_16665 = ({ const Value t27991 = ctx_16370; ({ const Value t27992[] = {Value(0.0), R4_16664, Value(0.0), Value((-num(R4_16664)))}; invoke(t27991, NM(280), SITE(18664), t27992, uint32_t(4)); }); });
(void)({ const Value t27993 = S37_16663; ({ const Value t27994[] = {Value(function(w1728, "", 2, {g_16665, S37_16663, tone3_16388}, 2))}; invoke(t27993, NM(21), SITE(18665), t27994, uint32_t(1)); }); });
return g_16665;
}
// heaps 48787
Value w1753(const Call& c) { Globals& G = *now_; (void)c;     Value W9_16816 = c[0]; Value o_16817 = c[1]; Value seed2_16818 = c[2]; Value ph_16819 = c[3]; const Value t28452 = c[4]; needObject(t28452); Value t28453 = get(t28452, NM(203), SITE(18966)); if (t28453.undef()) t28453 = Value(0.06); Value foot8_16820 = t28453; Value t28454 = get(t28452, NM(667), SITE(18967)); if (t28454.undef()) t28454 = Value(1.0); Value flat11_16821 = t28454; Value t28455 = get(t28452, NM(65), SITE(18968)); if (t28455.undef()) t28455 = Value(0.5); Value rough_16822 = t28455; Value t28456 = get(t28452, NM(882), SITE(18969)); if (t28456.undef()) t28456 = Value(0.3); Value soft9_16823 = t28456; Value t28457 = get(t28452, NM(858), SITE(18970)); if (t28457.undef()) t28457 = Value(2.2); Value fine_16824 = t28457; Value t28458 = get(t28452, NM(1157), SITE(18971)); if (t28458.undef()) t28458 = Value(0.1); Value wisp_16825 = t28458; Value t28459 = get(t28452, NM(218), SITE(18972)); if (t28459.undef()) t28459 = Value(0.55); Value dark5_16826 = t28459; Value t28460 = get(t28452, NM(444), SITE(18973)); if (t28460.undef()) t28460 = Value(1.0); Value high4_16827 = t28460; Value t28461 = get(t28452, NM(1158), SITE(18974)); if (t28461.undef()) t28461 = Value(0.3); Value melt_16828 = t28461; Value t28462 = get(t28452, NM(1159), SITE(18975)); if (t28462.undef()) t28462 = Value(0.1); Value fray_16829 = t28462; Value t28463 = get(t28452, NM(1109), SITE(18976)); if (t28463.undef()) t28463 = Value(1.0); Value bump3_16830 = t28463; Value t28464 = get(t28452, NM(1160), SITE(18977)); if (t28464.undef()) t28464 = Value(0.05); Value knit_16831 = t28464; 
Value ox_16832 = ({ const Value t28465[] = {seed2_16818, Value(1.0)}; call(G.hash_228, undefined, t28465, uint32_t(2)); }); Value oy_16833 = ({ Value t28467 = ({ const Value t28466[] = {seed2_16818, Value(2.0)}; call(G.hash_228, undefined, t28466, uint32_t(2)); }); add(t28467, Value((num(ph_16819) * 0.012))); }); Value near13_16834 = Value(array());
Box* row7_16835 = box(Value((-1.0)));
return Value(function(w1754, "", 2, {Value(reinterpret_cast<uint64_t>(row7_16835), 0), near13_16834, o_16817, flat11_16821, ox_16832, oy_16833, knit_16831, melt_16828, foot8_16820, fine_16824, rough_16822, wisp_16825, fray_16829, soft9_16823, bump3_16830, dark5_16826, high4_16827}, 2));
}
// Yb 54439
double f1855(Value e_18014, Value X_18015, Value q2_17948, double mid5_17974, Value dip2_17973, Value sd_17971) { Globals& G = *now_; 
return ({ double t30849 = ({ double t30846 = ({ double t30845 = (num(e_18014) * 1.35); (t30845 + (0.7 * num(({ const Value t30844[] = {get(q2_17948, NM(135), SITE(20156)), e_18014}; call(G.hash_228, undefined, t30844, uint32_t(2)); })))); }); (t30846 + ((num(X_18015) - mid5_17974) * num(dip2_17973))); }); (t30849 + (0.5 * num(({ const Value t30847[] = {sd_17971, Value(995.0), Value(({ double t30848 = (num(X_18015) / 14.0); (t30848 + (num(e_18014) * 0.3)); }))}; call(G.noise_229, undefined, t30847, uint32_t(3)); })))); });
}
// winter3 59132
Value f2160(Value l_20629, Value name_20630, Value z_20631, double blur3_20632, Box* tone3_19512, Box* L3_19469, Box* c2_19412, Box* WX_19470, Box* frost_19502, Box* ground5_19505, Box* snowy7_19501, Box* white2_19463, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
Value list5_20633 = ({ Value t36508 = G.SHAPES2_1921; element(t36508, (equal(name_20630, TX(1823)) ? TX(98) : (equal(name_20630, TX(1824)) ? TX(587) : TX(1794)))); }); Value wood4_20634 = ({ const Value t36509[] = {f2339(z_20631, ({ const Value t36510 = L3_19469->v; ({ const Value t36511[] = {(equal(name_20630, TX(1824)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t36510, NM(282), SITE(23497), t36511, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23498)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23499))))))}; call(G.mixc2_1816, undefined, t36509, uint32_t(3)); }); double soft9_20635 = (1.0 / (1.0 + (blur3_20632 / 10.0)));
for (Walk t36512(listed({Value(0.0), Value(1.0)})); t36512.next();) { Value pass2_20636 = t36512.now();
{
(void)({ const Value t36513 = c2_19412->v; invoke(t36513, NM(174), SITE(23500), nullptr, uint32_t(0)); });
double W9_20637 = 0.0;
{ double i_20638 = 0.0;
for (; ({ double t36515 = i_20638; less(Value(t36515), lengthOf(l_20629, SITE(23501)), 0); }); (void)(i_20638 = (i_20638 + 5.0))) {
{
Value X_20639 = element(l_20629, (i_20638 + 1.0)); Value Y2_20640 = element(l_20629, (i_20638 + 2.0)); Value T6_20641 = element(l_20629, (i_20638 + 3.0)); Value q2_20642 = element(list5_20633, ({ Value t36518 = ({ double t36517 = ({ Value t36516 = element(l_20629, (i_20638 + 4.0)); Jmod(num(t36516), num(lengthOf(list5_20633, SITE(23502)))); }); add(Value(t36517), lengthOf(list5_20633, SITE(23503))); }); Jmod(num(t36518), num(lengthOf(list5_20633, SITE(23504)))); })); double turn6_20643 = (truthy(double(i32(num(element(l_20629, (i_20638 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_20644 = (less(T6_20641, Value(34.0), 0) ? 1.0 : 0.0); double lean5_20645 = (truthy(WX_19470->v) ? (num(({ const Value t36519 = WX_19470->v; ({ const Value t36520[] = {X_20639, element(l_20629, (i_20638 + 4.0)), name_20630}; invoke(t36519, NM(454), SITE(23505), t36520, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_20637 = Jmax(W9_20637, num(T6_20641)));
for (Walk t36521(q2_20642); t36521.next();) { const Value t36522 = listOf(t36521.now()); Value a2_20646 = element(t36522, 0.0); Value b_20647 = element(t36522, 1.0); Value e_20648 = element(t36522, 2.0); Value g_20649 = element(t36522, 3.0); Value deep5_20650 = element(t36522, 4.0);
{
if ((!equal(Value((less(deep5_20650, Value(2.0), 1) ? 0.0 : 1.0)), pass2_20636) || less(deep5_20650, Value(cut3_20644), 0))) {
continue;
}
(void)({ const Value t36523 = c2_19412->v; ({ const Value t36524[] = {add(X_20639, Value((({ double t36525 = (num(a2_20646) * turn6_20643); (t36525 + ((lean5_20645 * num(b_20647)) * num(b_20647))); }) * num(T6_20641)))), Value((num(Y2_20640) - (num(b_20647) * num(T6_20641))))}; invoke(t36523, NM(181), SITE(23506), t36524, uint32_t(2)); }); });
(void)({ const Value t36526 = c2_19412->v; ({ const Value t36527[] = {add(X_20639, Value((({ double t36528 = (num(e_20648) * turn6_20643); (t36528 + ((lean5_20645 * num(g_20649)) * num(g_20649))); }) * num(T6_20641)))), Value((num(Y2_20640) - (num(g_20649) * num(T6_20641))))}; invoke(t36526, NM(180), SITE(23507), t36527, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36529 = TX(86); set(c2_19412->v, NM(172), t36529, SITE(23508)); t36529; });
(void)({ Value t36532 = c2_19412->v; ({ const Value t36531 = ({ const Value t36530[] = {(truthy(pass2_20636) ? f2335(wood4_20634, Value(0.18), snowy7_19501, white2_19463) : wood4_20634), Value(((truthy(pass2_20636) ? 0.66 : 0.95) * soft9_20635))}; call(G.css2_1815, undefined, t36530, uint32_t(2)); }); set(t36532, NM(173), t36531, SITE(23509)); t36531; }); });
(void)({ Value t36537 = c2_19412->v; ({ const Value t36536 = (truthy(pass2_20636) ? ({ const Value t36533[] = {Value((W9_20637 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_224, undefined, t36533, uint32_t(3)); }) : (equal(name_20630, TX(1824)) ? ({ const Value t36534[] = {Value((W9_20637 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_224, undefined, t36534, uint32_t(3)); }) : ({ const Value t36535[] = {Value((W9_20637 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_224, undefined, t36535, uint32_t(3)); }))); set(t36537, NM(177), t36536, SITE(23510)); t36536; }); });
(void)({ const Value t36538 = c2_19412->v; invoke(t36538, NM(178), SITE(23511), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36539 = TX(706); set(c2_19412->v, NM(172), t36539, SITE(23512)); t36539; });
return undefined;
}
// function 60331
Value w2221(const Call& c) { (void)c;   const double X_21150 = num(c.fn->held_()[0]);  Value i_21151 = c[0]; 
return Value(((equal(get(i_21151, NM(56), SITE(24439)), TX(56)) && less(Value(X_21150), get(i_21151, NM(77), SITE(24440)), 1)) && less(Value(X_21150), get(i_21151, NM(75), SITE(24441)), 0)));
}
// sign4 60757
Value f2265(Value i_21408, Value hot4_21409, Value world_19414, Box* f3_19433, Box* dz_19425, Box* PX_19448, Value box10_19413, Box* right_19447, Box* L3_19469, Box* c2_19412, Box* near13_19556, Box* board10_19654, Value st4_19415, Box* PY_19449, Box* line8_19508, Box* pale2_19507, Box* smear_19513, Box* RG_19426, Box* land2_19430, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
bool US3_21410 = equal(get(get(world_19414, NM(78), SITE(24790)), NM(1336), SITE(24791)), TX(350));
Value z_21411 = f2364(get(i_21408, NM(77), SITE(24792)), world_19414, land2_19430); double K_21412 = (num(f3_19433->v) / num(add(z_21411, dz_19425->v))); Value txt_21415 = Value(function(w2268, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2));
if (equal(get(i_21408, NM(56), SITE(24793)), TX(40))) {
for (Walk t38785(({ const Value t38786[] = {get(world_19414, NM(78), SITE(24794))}; call(G.boardsOf_778, undefined, t38786, uint32_t(1)); })); t38785.next();) { Value d_21427 = t38785.now();
{
Box* X_21428 = box(Value((({ Value t38787 = get(i_21408, NM(77), SITE(24795)); (num(t38787) - num(get(G.STOP_774, NM(125), SITE(24796)))); }) - num(d_21427))));
if (truthy(({ const Value t38788 = near13_19556->v; ({ const Value t38789[] = {Value(function(w2269, "", 1, {Value(reinterpret_cast<uint64_t>(X_21428), 0)}, 2))}; invoke(t38788, NM(55), SITE(24797), t38789, uint32_t(1)); }); }))) {
(void)(X_21428->v = Value((num(X_21428->v) - 26.0)));
}
if (!f2266(X_21428->v, MISSING, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425)) {
continue;
}
Value a2_21429 = f2267(X_21428->v, L3_19469, hot4_21409); bool last4_21430 = (equal(d_21427, Value(300.0)) && !truthy(({ const Value t38790[] = {get(world_19414, NM(78), SITE(24798))}; call(G.countsDown_777, undefined, t38790, uint32_t(1)); }))); double W9_21431 = (less(d_21427, Value(300.0), 1) ? 44.0 : (last4_21430 ? (US3_21410 ? 58.0 : 34.0) : 13.0)); const Value t38796 = listOf(({ Value t38794 = X_21428->v; Value t38795 = ({ const Value t38791[] = {({ const Value t38792[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_21429}; call(G.mixc2_1816, undefined, t38792, uint32_t(3)); })}; call(G.css2_1815, undefined, t38791, uint32_t(1)); }); f2263(t38794, z_21411, Value(1.5), Value(W9_21431), Value(((last4_21430 && US3_21410) ? 26.0 : 17.0)), t38795, ({ const Value t38793[] = {G.WHITE9_1891, Value((0.8 * num(a2_21429)))}; call(G.css2_1815, undefined, t38793, uint32_t(2)); }), undefined, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, smear_19513, line8_19508, c2_19412, carX_19443, s2_19435, yh_19445, H0_19442); })); Value x_21432 = element(t38796, 0.0); Value y_21433 = element(t38796, 1.0);
if (less(d_21427, Value(300.0), 1)) {
{
(void)f2272((num(x_21432) - 15.0), y_21433, a2_21429, c2_19412);
(void)({ Value t38798 = (equal(get(st4_19415, NM(890), SITE(24799)), TX(699)) ? add((equal(d_21427, Value(2000.0)) ? TX(1880) : TX(1881)), TX(1882)) : add(Value((num(d_21427) / 1000.0)), TX(1883))); Value t38799 = add(x_21432, Value(7.0)); Value t38800 = add(y_21433, Value(4.0)); f2268(t38798, t38799, t38800, ({ const Value t38797[] = {G.WHITE9_1891, a2_21429}; call(G.css2_1815, undefined, t38797, uint32_t(2)); }), Value(10.5), undefined, c2_19412); });
}
} else {
if (last4_21430) {
{
double h5_21435 = (US3_21410 ? (-5.0) : 0.0); Value q2_21436 = add(x_21432, Value((US3_21410 ? 10.0 : 7.0)));
(void)({ double t38801 = (US3_21410 ? (num(x_21432) - 9.0) : (num(x_21432) - 8.0)); f2272(t38801, add(y_21433, Value(h5_21435)), a2_21429, c2_19412); });
(void)({ Value t38804 = c2_19412->v; ({ const Value t38803 = ({ const Value t38802[] = {G.WHITE9_1891, a2_21429}; call(G.css2_1815, undefined, t38802, uint32_t(2)); }); set(t38804, NM(173), t38803, SITE(24800)); t38803; }); });
(void)({ const double t38805 = 1.8; set(c2_19412->v, NM(177), Value(t38805), SITE(24801)); t38805; });
(void)({ const Value t38806 = c2_19412->v; invoke(t38806, NM(174), SITE(24802), nullptr, uint32_t(0)); });
(void)({ const Value t38807 = c2_19412->v; ({ const Value t38808[] = {Value((num(q2_21436) - 4.0)), add(add(y_21433, Value(h5_21435)), Value(4.0))}; invoke(t38807, NM(181), SITE(24803), t38808, uint32_t(2)); }); });
(void)({ const Value t38809 = c2_19412->v; ({ const Value t38810[] = {add(q2_21436, Value(4.0)), Value((num(add(y_21433, Value(h5_21435))) - 4.0))}; invoke(t38809, NM(180), SITE(24804), t38810, uint32_t(2)); }); });
(void)({ const Value t38811 = c2_19412->v; ({ const Value t38812[] = {Value((num(q2_21436) - 1.5)), Value((num(add(y_21433, Value(h5_21435))) - 4.0))}; invoke(t38811, NM(181), SITE(24805), t38812, uint32_t(2)); }); });
(void)({ const Value t38813 = c2_19412->v; ({ const Value t38814[] = {add(q2_21436, Value(4.0)), Value((num(add(y_21433, Value(h5_21435))) - 4.0))}; invoke(t38813, NM(180), SITE(24806), t38814, uint32_t(2)); }); });
(void)({ const Value t38815 = c2_19412->v; ({ const Value t38816[] = {add(q2_21436, Value(4.0)), add(add(y_21433, Value(h5_21435)), Value(1.5))}; invoke(t38815, NM(180), SITE(24807), t38816, uint32_t(2)); }); });
(void)({ const Value t38817 = c2_19412->v; invoke(t38817, NM(178), SITE(24808), nullptr, uint32_t(0)); });
if (US3_21410) {
(void)({ Value t38819 = add(y_21433, Value(9.5)); f2268(TX(1884), x_21432, t38819, ({ const Value t38818[] = {G.WHITE9_1891, a2_21429}; call(G.css2_1815, undefined, t38818, uint32_t(2)); }), Value(9.5), undefined, c2_19412); });
}
}
} else {
{
(void)({ Value t38822 = c2_19412->v; ({ const Value t38821 = ({ const Value t38820[] = {G.WHITE9_1891, a2_21429}; call(G.css2_1815, undefined, t38820, uint32_t(2)); }); set(t38822, NM(173), t38821, SITE(24809)); t38821; }); });
(void)({ const double t38823 = 1.5; set(c2_19412->v, NM(177), Value(t38823), SITE(24810)); t38823; });
(void)({ const Value t38824 = c2_19412->v; invoke(t38824, NM(174), SITE(24811), nullptr, uint32_t(0)); });
{ double e_21437 = 0.0;
for (; ({ double t38826 = e_21437; (t38826 < (num(d_21427) / 100.0)); }); (e_21437 = (e_21437 + 1.0))) {
{
(void)({ const Value t38827 = c2_19412->v; ({ const Value t38828[] = {Value((num(x_21432) - 3.5)), Value(({ Value t38829 = add(y_21433, Value(5.0)); (num(t38829) - (e_21437 * 4.4)); }))}; invoke(t38827, NM(181), SITE(24812), t38828, uint32_t(2)); }); });
(void)({ const Value t38830 = c2_19412->v; ({ const Value t38831[] = {add(x_21432, Value(3.5)), Value(({ Value t38832 = add(y_21433, Value(2.0)); (num(t38832) - (e_21437 * 4.4)); }))}; invoke(t38830, NM(180), SITE(24813), t38831, uint32_t(2)); }); });
}
} }
(void)({ const Value t38833 = c2_19412->v; invoke(t38833, NM(178), SITE(24814), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t38834 = 1.0; set(c2_19412->v, NM(45), Value(t38834), SITE(24815)); t38834; });
}
}
}
if ((equal(get(i_21408, NM(56), SITE(24816)), TX(218)) && US3_21410)) {
{
if (!f2266(get(i_21408, NM(77), SITE(24817)), MISSING, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425)) {
return undefined;
}
Value a2_21438 = f2267(get(i_21408, NM(77), SITE(24818)), L3_19469, hot4_21409); Value n3_21439 = (equal(get(st4_19415, NM(890), SITE(24821)), TX(699)) ? Value((Jround(((num(get(i_21408, NM(182), SITE(24819))) / 1.609) / 5.0)) * 5.0)) : get(i_21408, NM(182), SITE(24820))); const Value t38838 = listOf(({ Value t38837 = get(i_21408, NM(77), SITE(24822)); f2263(t38837, z_21411, Value(1.9), Value(19.0), Value(24.0), ({ const Value t38835[] = {({ const Value t38836[] = {get(L3_19469->v, NM(78), SITE(24823)), G.WHITE9_1891, Value((0.82 * num(a2_21438)))}; call(G.mixc2_1816, undefined, t38836, uint32_t(3)); })}; call(G.css2_1815, undefined, t38835, uint32_t(1)); }), TX(1885), undefined, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, smear_19513, line8_19508, c2_19412, carX_19443, s2_19435, yh_19445, H0_19442); })); Value x_21440 = element(t38838, 0.0); Value y_21441 = element(t38838, 1.0);
(void)f2268(TX(1886), x_21440, Value((num(y_21441) - 5.4)), TX(1885), Value(5.0), Value(700.0), c2_19412);
(void)f2268(TX(1887), x_21440, Value((num(y_21441) - 0.6)), TX(1885), Value(5.0), Value(700.0), c2_19412);
(void)({ Value t38839 = add(y_21441, Value(9.4)); f2268(n3_21439, x_21440, t38839, TX(1885), Value((less(n3_21439, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_19412); });
(void)({ const double t38840 = 1.0; set(c2_19412->v, NM(45), Value(t38840), SITE(24824)); t38840; });
return undefined;
}
}
if ((equal(get(i_21408, NM(56), SITE(24825)), TX(218)) && f2266(get(i_21408, NM(77), SITE(24826)), MISSING, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425))) {
{
Value a2_21442 = f2267(get(i_21408, NM(77), SITE(24827)), L3_19469, hot4_21409); Value x_21443 = f2318(get(i_21408, NM(77), SITE(24828)), z_21411, carX_19443, s2_19435, f3_19433, dz_19425); double y_21444 = f2319(({ const Value t38841 = world_19414; ({ const Value t38842[] = {get(i_21408, NM(77), SITE(24829))}; invoke(t38841, NM(40), SITE(24830), t38842, uint32_t(1)); }); }), z_21411, yh_19445, H0_19442, f3_19433, dz_19425); double yy_21445 = (y_21444 - (2.5 * K_21412)); double R4_21446 = 8.6;
(void)({ Value t38846 = c2_19412->v; ({ const Value t38845 = ({ const Value t38843[] = {({ const Value t38844[] = {line8_19508->v, pale2_19507->v, Value(0.45)}; call(G.mixc2_1816, undefined, t38844, uint32_t(3)); }), Value(0.9)}; call(G.css2_1815, undefined, t38843, uint32_t(2)); }); set(t38846, NM(173), t38845, SITE(24831)); t38845; }); });
(void)({ const double t38847 = Jmax(1.4, (0.07 * K_21412)); set(c2_19412->v, NM(177), Value(t38847), SITE(24832)); t38847; });
(void)({ const Value t38848 = c2_19412->v; invoke(t38848, NM(174), SITE(24833), nullptr, uint32_t(0)); });
(void)({ const Value t38849 = c2_19412->v; ({ const Value t38850[] = {x_21443, Value(y_21444)}; invoke(t38849, NM(181), SITE(24834), t38850, uint32_t(2)); }); });
(void)({ const Value t38851 = c2_19412->v; ({ const Value t38852[] = {x_21443, Value((yy_21445 + R4_21446))}; invoke(t38851, NM(180), SITE(24835), t38852, uint32_t(2)); }); });
(void)({ const Value t38853 = c2_19412->v; invoke(t38853, NM(178), SITE(24836), nullptr, uint32_t(0)); });
(void)({ Value t38856 = c2_19412->v; ({ const double t38855 = (1.0 - (0.5 * num(({ const Value t38854[] = {Value(((num(smear_19513->v) * K_21412) / 30.0))}; call(G.clamp4_224, undefined, t38854, uint32_t(1)); })))); set(t38856, NM(45), Value(t38855), SITE(24837)); t38855; }); });
(void)({ const Value t38857 = c2_19412->v; invoke(t38857, NM(174), SITE(24838), nullptr, uint32_t(0)); });
(void)({ const Value t38858 = c2_19412->v; ({ const Value t38859[] = {x_21443, Value(yy_21445), Value(R4_21446), Value(0.0), Value(G.TAU34_1878)}; invoke(t38858, NM(190), SITE(24839), t38859, uint32_t(5)); }); });
(void)({ Value t38863 = c2_19412->v; ({ const Value t38862 = ({ const Value t38860[] = {({ const Value t38861[] = {get(L3_19469->v, NM(78), SITE(24840)), G.WHITE9_1891, Value((0.82 * num(a2_21442)))}; call(G.mixc2_1816, undefined, t38861, uint32_t(3)); })}; call(G.css2_1815, undefined, t38860, uint32_t(1)); }); set(t38863, NM(25), t38862, SITE(24841)); t38862; }); });
(void)({ const Value t38864 = c2_19412->v; invoke(t38864, NM(176), SITE(24842), nullptr, uint32_t(0)); });
if (truthy(get(i_21408, NM(182), SITE(24843)))) {
{
(void)({ Value t38868 = c2_19412->v; ({ const Value t38867 = ({ const Value t38865[] = {({ const Value t38866[] = {get(L3_19469->v, NM(78), SITE(24844)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_21442}; call(G.mixc2_1816, undefined, t38866, uint32_t(3)); })}; call(G.css2_1815, undefined, t38865, uint32_t(1)); }); set(t38868, NM(173), t38867, SITE(24845)); t38867; }); });
(void)({ const double t38869 = 2.2; set(c2_19412->v, NM(177), Value(t38869), SITE(24846)); t38869; });
(void)({ const Value t38870 = c2_19412->v; invoke(t38870, NM(174), SITE(24847), nullptr, uint32_t(0)); });
(void)({ const Value t38871 = c2_19412->v; ({ const Value t38872[] = {x_21443, Value(yy_21445), Value((R4_21446 - 1.2)), Value(0.0), Value(G.TAU34_1878)}; invoke(t38871, NM(190), SITE(24848), t38872, uint32_t(5)); }); });
(void)({ const Value t38873 = c2_19412->v; invoke(t38873, NM(178), SITE(24849), nullptr, uint32_t(0)); });
(void)({ Value t38876 = (equal(get(st4_19415, NM(890), SITE(24852)), TX(699)) ? Value((Jround(((num(get(i_21408, NM(182), SITE(24850))) / 1.609) / 5.0)) * 5.0)) : get(i_21408, NM(182), SITE(24851))); Value t38877 = ({ const Value t38874[] = {({ const Value t38875[] = {world_19414, get(i_21408, NM(77), SITE(24853))}; call(G.figureAt_928, undefined, t38875, uint32_t(2)); })}; call(G.css2_1815, undefined, t38874, uint32_t(1)); }); f2268(t38876, x_21443, Value((yy_21445 + 3.8)), t38877, Value((less(get(i_21408, NM(182), SITE(24854)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_19412); });
}
} else {
{
(void)({ const Value t38878 = TX(376); set(c2_19412->v, NM(173), t38878, SITE(24855)); t38878; });
(void)({ const double t38879 = 1.0; set(c2_19412->v, NM(177), Value(t38879), SITE(24856)); t38879; });
(void)({ const Value t38880 = c2_19412->v; invoke(t38880, NM(174), SITE(24857), nullptr, uint32_t(0)); });
for (Walk t38881(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t38881.next();) { Value q2_21447 = t38881.now();
{
(void)({ const Value t38882 = c2_19412->v; ({ const Value t38883[] = {add(Value((num(x_21443) - 5.0)), q2_21447), Value(((yy_21445 + 5.0) + (num(q2_21447) * 0.5)))}; invoke(t38882, NM(181), SITE(24858), t38883, uint32_t(2)); }); });
(void)({ const Value t38884 = c2_19412->v; ({ const Value t38885[] = {add(add(x_21443, Value(5.0)), q2_21447), Value(((yy_21445 - 5.0) + (num(q2_21447) * 0.5)))}; invoke(t38884, NM(180), SITE(24859), t38885, uint32_t(2)); }); });
}
}
(void)({ const Value t38886 = c2_19412->v; invoke(t38886, NM(178), SITE(24860), nullptr, uint32_t(0)); });
}
}
(void)({ const double t38887 = 1.0; set(c2_19412->v, NM(45), Value(t38887), SITE(24861)); t38887; });
}
}
if (equal(get(i_21408, NM(56), SITE(24862)), TX(356))) {
{
if (f2266(get(i_21408, NM(77), SITE(24863)), MISSING, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425)) {
(void)({ Value t38890 = f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); Value t38891 = f2318(get(i_21408, NM(77), SITE(24864)), z_21411, carX_19443, s2_19435, f3_19433, dz_19425); double t38892 = f2319(({ const Value t38888 = world_19414; ({ const Value t38889[] = {get(i_21408, NM(77), SITE(24865))}; invoke(t38888, NM(40), SITE(24866), t38889, uint32_t(1)); }); }), z_21411, yh_19445, H0_19442, f3_19433, dz_19425); Value t38893 = get(i_21408, NM(140), SITE(24867)); f1570(t38890, t38891, t38892, K_21412, t38893, f2267(get(i_21408, NM(77), SITE(24868)), L3_19469, hot4_21409), txt_21415); });
}
return undefined;
}
}

if (equal(get(i_21408, NM(56), SITE(24869)), TX(197))) {
(void)({ Value t38898 = get(i_21408, NM(77), SITE(24870)); Value t38899 = get(i_21408, NM(64), SITE(24871)); f2270(t38898, t38899, (equal(get(st4_19415, NM(890), SITE(24876)), TX(699)) ? add(({ const Value t38894 = Value(Jround((num(get(i_21408, NM(40), SITE(24872))) * 3.281))); ({ const Value t38895[] = {TX(1888)}; invoke(t38894, NM(1481), SITE(24873), t38895, uint32_t(1)); }); }), TX(1889)) : add(({ const Value t38896 = get(i_21408, NM(40), SITE(24874)); ({ const Value t38897[] = {TX(1888)}; invoke(t38896, NM(1481), SITE(24875), t38897, uint32_t(1)); }); }), TX(1809))), undefined, undefined, US3_21410, world_19414, c2_19412, board10_19654, z_21411, L3_19469, txt_21415, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425, hot4_21409, PY_19449, smear_19513, line8_19508, yh_19445, H0_19442); });
}
if (equal(get(i_21408, NM(56), SITE(24877)), TX(56))) {
(void)({ Value t38900 = get(i_21408, NM(77), SITE(24878)); f2270(t38900, get(i_21408, NM(64), SITE(24879)), null, Value(true), undefined, US3_21410, world_19414, c2_19412, board10_19654, z_21411, L3_19469, txt_21415, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425, hot4_21409, PY_19449, smear_19513, line8_19508, yh_19445, H0_19442); });
}
if (equal(get(i_21408, NM(56), SITE(24880)), TX(195))) {
(void)({ Value t38905 = get(i_21408, NM(77), SITE(24881)); Value t38906 = Value(toStr(get(i_21408, NM(140), SITE(24882)))); f2270(t38905, t38906, (equal(get(st4_19415, NM(890), SITE(24887)), TX(699)) ? add(({ const Value t38901 = Value(Jround((num(get(i_21408, NM(40), SITE(24883))) * 3.281))); ({ const Value t38902[] = {TX(1888)}; invoke(t38901, NM(1481), SITE(24884), t38902, uint32_t(1)); }); }), TX(1889)) : add(({ const Value t38903 = get(i_21408, NM(40), SITE(24885)); ({ const Value t38904[] = {TX(1888)}; invoke(t38903, NM(1481), SITE(24886), t38904, uint32_t(1)); }); }), TX(1809))), Value(false), Value(true), US3_21410, world_19414, c2_19412, board10_19654, z_21411, L3_19469, txt_21415, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425, hot4_21409, PY_19449, smear_19513, line8_19508, yh_19445, H0_19442); });
}
if (equal(get(i_21408, NM(56), SITE(24888)), TX(60))) {
(void)({ double t38907 = (num(get(i_21408, NM(77), SITE(24889))) - 45.0); f2270(Value(t38907), get(i_21408, NM(64), SITE(24890)), undefined, undefined, undefined, US3_21410, world_19414, c2_19412, board10_19654, z_21411, L3_19469, txt_21415, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425, hot4_21409, PY_19449, smear_19513, line8_19508, yh_19445, H0_19442); });
}
if (equal(get(i_21408, NM(56), SITE(24891)), TX(47))) {
(void)({ double t38912 = (num(get(i_21408, NM(77), SITE(24892))) - 130.0); Value t38913 = get(i_21408, NM(64), SITE(24893)); f2270(Value(t38912), t38913, (equal(get(st4_19415, NM(890), SITE(24900)), TX(699)) ? add(({ const Value t38908 = Value((num(get(i_21408, NM(58), SITE(24894))) / 1609.0)); ({ const Value t38909[] = {Value(1.0)}; invoke(t38908, NM(189), SITE(24895), t38909, uint32_t(1)); }); }), TX(1882)) : (less(get(i_21408, NM(58), SITE(24899)), Value(950.0), 1) ? add(({ const Value t38910 = Value((num(get(i_21408, NM(58), SITE(24896))) / 1000.0)); ({ const Value t38911[] = {Value(1.0)}; invoke(t38910, NM(189), SITE(24897), t38911, uint32_t(1)); }); }), TX(1883)) : add(Value((Jround((num(get(i_21408, NM(58), SITE(24898))) / 10.0)) * 10.0)), TX(1809)))), undefined, undefined, US3_21410, world_19414, c2_19412, board10_19654, z_21411, L3_19469, txt_21415, PX_19448, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425, hot4_21409, PY_19449, smear_19513, line8_19508, yh_19445, H0_19442); });
}
if (equal(get(i_21408, NM(56), SITE(24901)), TX(41))) {
for (Walk t38914(listed({Value(1000.0), Value(300.0)})); t38914.next();) { Value e_21462 = t38914.now();
{
double X_21463 = (({ Value t38915 = get(i_21408, NM(77), SITE(24902)); (num(t38915) - num(get(G.STOP_774, NM(125), SITE(24903)))); }) - num(e_21462));
if (!f2266(Value(X_21463), 90.0, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425)) {
continue;
}
Value q2_21464 = f2267(Value(X_21463), L3_19469, hot4_21409); Value t_21465 = (equal(e_21462, Value(1000.0)) ? (equal(get(st4_19415, NM(890), SITE(24904)), TX(699)) ? TX(1890) : TX(1891)) : (equal(get(st4_19415, NM(890), SITE(24905)), TX(699)) ? TX(1892) : TX(1893))); const Value t38920 = listOf(({ Value t38919 = ({ const Value t38916[] = {({ const Value t38917[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_21464}; call(G.mixc2_1816, undefined, t38917, uint32_t(3)); })}; call(G.css2_1815, undefined, t38916, uint32_t(1)); }); f2263(Value(X_21463), z_21411, Value(1.6), Value((US3_21410 ? 66.0 : 56.0)), Value((US3_21410 ? 26.0 : 17.0)), t38919, ({ const Value t38918[] = {G.WHITE9_1891, Value((0.7 * num(q2_21464)))}; call(G.css2_1815, undefined, t38918, uint32_t(2)); }), undefined, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, smear_19513, line8_19508, c2_19412, carX_19443, s2_19435, yh_19445, H0_19442); })); Value x_21466 = element(t38920, 0.0); Value y_21467 = element(t38920, 1.0);
if (US3_21410) {
{
(void)({ double t38922 = (num(y_21467) - 1.0); f2268(TX(1894), x_21466, Value(t38922), ({ const Value t38921[] = {G.WHITE9_1891, q2_21464}; call(G.css2_1815, undefined, t38921, uint32_t(2)); }), Value(10.5), undefined, c2_19412); });
(void)({ Value t38924 = add(y_21467, Value(9.5)); f2268(t_21465, x_21466, t38924, ({ const Value t38923[] = {G.WHITE9_1891, q2_21464}; call(G.css2_1815, undefined, t38923, uint32_t(2)); }), Value(9.5), undefined, c2_19412); });
}
} else {
{
(void)({ double t38926 = (num(x_21466) - 20.0); Value t38927 = add(y_21467, Value(4.8)); f2268(TX(1493), Value(t38926), t38927, ({ const Value t38925[] = {G.WHITE9_1891, q2_21464}; call(G.css2_1815, undefined, t38925, uint32_t(2)); }), Value(13.0), Value(700.0), c2_19412); });
(void)f2271((num(x_21466) - 6.0), y_21467, q2_21464, c2_19412);
(void)({ Value t38929 = add(x_21466, Value(14.0)); Value t38930 = add(y_21467, Value(4.0)); f2268(t_21465, t38929, t38930, ({ const Value t38928[] = {G.WHITE9_1891, q2_21464}; call(G.css2_1815, undefined, t38928, uint32_t(2)); }), Value(10.0), undefined, c2_19412); });
}
}
(void)({ const double t38931 = 1.0; set(c2_19412->v, NM(45), Value(t38931), SITE(24906)); t38931; });
}
}
}
if ((((equal(get(i_21408, NM(56), SITE(24907)), TX(41)) || equal(get(i_21408, NM(56), SITE(24908)), TX(198))) && f2266(Value((num(get(i_21408, NM(77), SITE(24909))) - 20.0)), MISSING, PX_19448, z_21411, box10_19413, right_19447, carX_19443, s2_19435, f3_19433, dz_19425)) && !truthy(get(element(RG_19426->v, get(({ const Value t38932 = world_19414; ({ const Value t38933[] = {get(i_21408, NM(77), SITE(24910))}; invoke(t38932, NM(112), SITE(24911), t38933, uint32_t(1)); }); }), NM(114), SITE(24912))), NM(153), SITE(24913))))) {
{
bool wide4_21468 = (US3_21410 && equal(get(i_21408, NM(56), SITE(24914)), TX(41))); const Value t38940 = listOf(({ double t38937 = (num(get(i_21408, NM(77), SITE(24915))) - 20.0); double t38938 = (equal(get(i_21408, NM(56), SITE(24916)), TX(41)) ? 2.9 : 1.5); Value t38939 = ({ const Value t38934[] = {({ const Value t38935[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2267(get(i_21408, NM(77), SITE(24917)), L3_19469, hot4_21409)}; call(G.mixc2_1816, undefined, t38935, uint32_t(3)); })}; call(G.css2_1815, undefined, t38934, uint32_t(1)); }); f2263(Value(t38937), z_21411, Value(t38938), Value((wide4_21468 ? 54.0 : 15.0)), Value(15.0), t38939, ({ const Value t38936[] = {G.WHITE9_1891, Value(0.7)}; call(G.css2_1815, undefined, t38936, uint32_t(2)); }), undefined, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, smear_19513, line8_19508, c2_19412, carX_19443, s2_19435, yh_19445, H0_19442); })); Value x_21469 = element(t38940, 0.0); Value y_21470 = element(t38940, 1.0);
if (equal(get(i_21408, NM(56), SITE(24918)), TX(41))) {
(void)({ Value t38942 = add(y_21470, Value((wide4_21468 ? 3.8 : 4.6))); f2268((wide4_21468 ? TX(1894) : TX(1493)), x_21469, t38942, ({ const Value t38941[] = {G.WHITE9_1891, Value(0.95)}; call(G.css2_1815, undefined, t38941, uint32_t(2)); }), Value((wide4_21468 ? 10.5 : 13.0)), undefined, c2_19412); });
} else {
{
(void)({ Value t38945 = c2_19412->v; ({ const Value t38944 = ({ const Value t38943[] = {G.WHITE9_1891, Value(0.95)}; call(G.css2_1815, undefined, t38943, uint32_t(2)); }); set(t38945, NM(173), t38944, SITE(24919)); t38944; }); });
(void)({ const double t38946 = 1.1; set(c2_19412->v, NM(177), Value(t38946), SITE(24920)); t38946; });
(void)({ const Value t38947 = c2_19412->v; invoke(t38947, NM(174), SITE(24921), nullptr, uint32_t(0)); });
(void)({ const Value t38948 = c2_19412->v; ({ const Value t38949[] = {Value((num(x_21469) - 5.0)), add(y_21470, Value(3.5))}; invoke(t38948, NM(181), SITE(24922), t38949, uint32_t(2)); }); });
(void)({ const Value t38950 = c2_19412->v; ({ const Value t38951[] = {Value((num(x_21469) - 1.5)), Value((num(y_21470) - 2.5))}; invoke(t38950, NM(180), SITE(24923), t38951, uint32_t(2)); }); });
(void)({ const Value t38952 = c2_19412->v; ({ const Value t38953[] = {add(x_21469, Value(1.0)), add(y_21470, Value(1.0))}; invoke(t38952, NM(180), SITE(24924), t38953, uint32_t(2)); }); });
(void)({ const Value t38954 = c2_19412->v; ({ const Value t38955[] = {add(x_21469, Value(2.8)), Value((num(y_21470) - 1.0))}; invoke(t38954, NM(180), SITE(24925), t38955, uint32_t(2)); }); });
(void)({ const Value t38956 = c2_19412->v; ({ const Value t38957[] = {add(x_21469, Value(5.4)), add(y_21470, Value(3.5))}; invoke(t38956, NM(180), SITE(24926), t38957, uint32_t(2)); }); });
(void)({ const Value t38958 = c2_19412->v; invoke(t38958, NM(178), SITE(24927), nullptr, uint32_t(0)); });
}
}
(void)({ const double t38959 = 1.0; set(c2_19412->v, NM(45), Value(t38959), SITE(24928)); t38959; });
}
}
return undefined;
}
Value w2265(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19413 = c.fn->held_()[4]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_19654 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19415 = c.fn->held_()[10]; Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2265(c[0], c[1], world_19414, f3_19433, dz_19425, PX_19448, box10_19413, right_19447, L3_19469, c2_19412, near13_19556, board10_19654, st4_19415, PY_19449, line8_19508, pale2_19507, smear_19513, RG_19426, land2_19430, carX_19443, s2_19435, yh_19445, H0_19442, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, clearOf_19563, kit__19519)); }
// paved3 61195
bool f2303(double X_21656, bool town2_21631, Value open__21632, Box* stop2_19560) { 
return (town2_21631 && !truthy(({ const Value t39872 = open__21632; !truthy(t39872) ? t39872 : Value(less(Value(std::fabs((X_21656 - num(get(stop2_19560->v, NM(77), SITE(25478)))))), open__21632, 0)); })));
}
// function 57738
Value w2365(const Call& c) { (void)c;   Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22005 = c[0]; 
return Value(((equal(get(i_22005, NM(56), SITE(25649)), TX(60)) && less(get(i_22005, NM(77), SITE(25650)), X12_19548->v, 0)) && less(get(i_22005, NM(75), SITE(25651)), X02_19547->v, 1)));
}
// clearOf 57743
bool f2371(Value X_22013, Value r_22014, Box* near13_19556) { 
for (Walk t40206(near13_19556->v); t40206.next();) { Value i_22015 = t40206.now();
if (((({ Value t40208 = get(i_22015, NM(75), SITE(25674)); !equal(t40208, ({ 0.0; undefined; })); }) && !equal(get(i_22015, NM(56), SITE(25675)), TX(56))) ? (less(X_22013, Value((num(get(i_22015, NM(77), SITE(25666))) - num(r_22014))), 1) && less(X_22013, add(get(i_22015, NM(75), SITE(25667)), r_22014), 0)) : (((!equal(get(i_22015, NM(56), SITE(25668)), TX(56)) && !equal(get(i_22015, NM(56), SITE(25669)), TX(194))) || less(Value(std::fabs((num(X_22013) - num(get(i_22015, NM(77), SITE(25670)))))), r_22014, 0)) && ({ double t40207 = std::fabs((num(X_22013) - num(get(i_22015, NM(77), SITE(25671))))); less(Value(t40207), ((equal(get(i_22015, NM(56), SITE(25672)), TX(40)) || equal(get(i_22015, NM(56), SITE(25673)), TX(41))) ? Value(90.0) : r_22014), 0); })))) {
return false;
}
}
return true;
}
Value w2371(const Call& c) { (void)c; Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2371(c[0], c[1], near13_19556)); }
// thing 57817
Value w2385(const Call& c) { (void)c;   Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19414 = c.fn->held_()[4]; Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value MATS_19499 = c.fn->held_()[8]; const Value line__19509 = c.fn->held_()[9]; Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_19413 = c.fn->held_()[18]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[23].b); const Value st4_19415 = c.fn->held_()[24]; Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__19428 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[82].b);  Value q2_22058 = c[0]; 
return f2167(q2_22058, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, airy2_19510, tone3_19512, L3_19469, MATS_19499, line__19509, win3_19491, c2_19412, time_19427, bot_19446, big3_19516, here3_19440, land2_19430, turn5_19429, box10_19413, right_19447, hour_19487, k_19432, carX_19443, s2_19435, st4_19415, yh_19445, H0_19442, ground5_19505, gone__19428, keep4_19523, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
}
// open11 57904
Value f2391(Value k2_22094, Box* land2_19430, Box* n3_22067, Box* f3_19433, double i0_22070, Value R4_22073, Value lv_22091) { 
Value q2_22095 = ({ const Value t40291 = land2_19430->v; ({ const Value t40292[] = {n3_22067->v, f3_19433->v, add(Value(i0_22070), k2_22094)}; invoke(t40291, NM(1404), SITE(25727), t40292, uint32_t(3)); }); });
return ({ const Value t40294 = element(get(R4_22073, NM(477), SITE(25728)), q2_22095); !truthy(t40294) ? t40294 : Value(({ Value t40293 = element(get(R4_22073, NM(197), SITE(25729)), q2_22095); less(t40293, add(lv_22091, Value(0.1)), 0); })); });
}
Value w2391(const Call& c) { (void)c; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_22067 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_22070 = num(c.fn->held_()[3]); const Value R4_22073 = c.fn->held_()[4]; const Value lv_22091 = c.fn->held_()[5]; return Value(f2391(c[0], land2_19430, n3_22067, f3_19433, i0_22070, R4_22073, lv_22091)); }
// end 61608
Value f2440(Value s2_22412, double D10_22370, Value H6_22375, double i0_22372, double R4_22371) { 
double q2_22413 = std::floor((num(s2_22412) / D10_22370)); double f3_22414 = ((num(s2_22412) / D10_22370) - q2_22413);
return ({ Value t40749 = f2439(q2_22413, H6_22375, i0_22372, R4_22371); add(t40749, Value((({ Value t40748 = f2439((q2_22413 + 1.0), H6_22375, i0_22372, R4_22371); (num(t40748) - num(f2439(q2_22413, H6_22375, i0_22372, R4_22371))); }) * f3_22414))); });
}
// function 62798
Value w2471(const Call& c) { (void)c;   const Value R4_22499 = c.fn->held_()[0]; Box* u_22519 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_22496 = c.fn->held_()[2]; const Value K_22493 = c.fn->held_()[3];  Value z_22520 = c[0]; Value n3_22521 = c[1]; 
Value X_22522 = ({ Value t41003 = ({ const Value t40998 = R4_22499; ({ const Value t40999[] = {z_22520}; invoke(t40998, NM(108), SITE(26271), t40999, uint32_t(1)); }); }); add(t41003, Value((({ Value t41002 = u_22519->v; (num(t41002) * num(({ const Value t41000 = R4_22499; ({ const Value t41001[] = {z_22520}; invoke(t41000, NM(4), SITE(26272), t41001, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t41004 = c2_22496; const Value t41005 = element(t41004, (truthy(n3_22521) ? TX(106) : TX(107))); ({ const Value t41006[] = {({ const Value t41007 = K_22493; ({ const Value t41008[] = {X_22522, z_22520}; invoke(t41007, NM(311), SITE(26273), t41008, uint32_t(2)); }); }), ({ const Value t41009 = K_22493; ({ const Value t41010[] = {({ const Value t41011 = get(K_22493, NM(78), SITE(26274)); ({ const Value t41012[] = {X_22522, z_22520}; invoke(t41011, NM(53), SITE(26275), t41012, uint32_t(2)); }); }), z_22520}; invoke(t41009, NM(312), SITE(26276), t41010, uint32_t(2)); }); })}; call(t41005, t41004, t41006, uint32_t(2)); }); });
return undefined;
}
// sash 66182
Value f2550(double a2_23052, double b_23053, double w_23054, double h4_23055, double u_23056, Value P15_23030, Value K_23029, Value r_23031, bool all6_23041) { Globals& G = *now_; 
(void)({ const Value t42142 = P15_23030; ({ const Value t42143[] = {Value(a2_23052), Value(b_23053), Value(w_23054), Value(h4_23055), ({ const Value t42144[] = {K_23029, ({ const Value t42145[] = {Value(u_23056)}; call(r_23031, undefined, t42145, uint32_t(1)); })}; call(G.pane2_2080, undefined, t42144, uint32_t(2)); })}; invoke(t42142, NM(107), SITE(26982), t42143, uint32_t(5)); }); });
if (all6_23041) {
(void)({ const Value t42146 = P15_23030; ({ const Value t42147[] = {listed({listed({listed({Value((a2_23052 + (w_23054 / 2.0))), Value(b_23053)}), listed({Value((a2_23052 + (w_23054 / 2.0))), Value((b_23053 + h4_23055))})}), listed({listed({Value(a2_23052), Value((b_23053 + (h4_23055 * 0.5)))}), listed({Value((a2_23052 + w_23054)), Value((b_23053 + (h4_23055 * 0.5)))})})}), ({ const Value t42148 = K_23029; ({ const Value t42149[] = {G.BLACK8_2076, Value(0.3)}; invoke(t42148, NM(248), SITE(26983), t42149, uint32_t(2)); }); }), Value(0.6)}; invoke(t42146, NM(261), SITE(26984), t42147, uint32_t(3)); }); });
}
return undefined;
}
// r 66737
Value f2587(double q3_23372, Value sd_23359, Box* g_23363, Value n3_23349) { Globals& G = *now_; 
return ({ const Value t42641[] = {sd_23359, Value((1830.0 + q3_23372)), g_23363->v, n3_23349}; call(G.hash_228, undefined, t42641, uint32_t(4)); });
}
// function 71685
Value w2669(const Call& c) { (void)c;   const double h4_23878 = num(c.fn->held_()[0]); const Value C6_23876 = c.fn->held_()[1];  Value K3_23884 = c[0]; Value P16_23885 = c[1]; 
return f2672(K3_23884, P16_23885, 13.0, h4_23878, C6_23876);
}
// h4 71859
double f2690(Value X_24014, Value K_23991) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t44126[] = {get(get(K_23991, NM(144), SITE(28214)), NM(131), SITE(28215)), Value(1931.0), Value((num(X_24014) / 300.0))}; call(G.noise_229, undefined, t44126, uint32_t(3)); }))));
}
// function 74279
Value w2747(const Call& c) { (void)c;     Value q2_24374 = c[0]; 
return element(q2_24374, 1.0);
}
// function 74751
Value w2770(const Call& c) { (void)c;   const Value area5_24620 = c.fn->held_()[0]; const Value P15_24616 = c.fn->held_()[1]; const double m3_24613 = num(c.fn->held_()[2]);  Value l_24625 = c[0]; Value f3_24626 = c[1]; Value t45407 = c[2]; if (t45407.undef()) t45407 = Value(true); Value s2_24627 = t45407; 
Value a2_24628 = Value(1000000000.0); Value b_24629 = Value((-1000000000.0)); Value c2_24630 = Value(1000000000.0); Value d_24631 = Value((-1000000000.0));
if (truthy(s2_24627)) {
for (Walk t45408(l_24625); t45408.next();) { Value p_24632 = t45408.now();
{
if (({ Value t45409 = element(p_24632, 0.0); less(t45409, a2_24628, 0); })) {
(void)(a2_24628 = element(p_24632, 0.0));
}
if (({ Value t45410 = element(p_24632, 0.0); less(t45410, b_24629, 1); })) {
(void)(b_24629 = element(p_24632, 0.0));
}
if (({ Value t45411 = element(p_24632, 1.0); less(t45411, c2_24630, 0); })) {
(void)(c2_24630 = element(p_24632, 1.0));
}
if (({ Value t45412 = element(p_24632, 1.0); less(t45412, d_24631, 1); })) {
(void)(d_24631 = element(p_24632, 1.0));
}
}
}
}
(void)({ const Value t45413 = area5_24620; ({ const Value t45414[] = {P15_24616, l_24625, f3_24626, ({ const Value t45418 = s2_24627; !truthy(t45418) ? t45418 : Value(((({ double t45417 = ({ Value t45415 = b_24629; (num(t45415) - num(a2_24628)); }); Jmax(t45417, ({ Value t45416 = d_24631; (num(t45416) - num(c2_24630)); })); }) * m3_24613) > 8.0)); })}; invoke(t45413, NM(241), SITE(29004), t45414, uint32_t(4)); }); });
return undefined;
}
// r 75373
Value f2802(Value e_24839, Value world_24826, Value n3_24825, Box* i_24834) { Globals& G = *now_; 
return ({ const Value t45820[] = {get(world_24826, NM(131), SITE(29251)), add(Value((2780.0 + (num(n3_24825) * 31.0))), e_24839), i_24834->v}; call(G.hash_228, undefined, t45820, uint32_t(3)); });
}
Value w2802(const Call& c) { (void)c; const Value world_24826 = c.fn->held_()[0]; const Value n3_24825 = c.fn->held_()[1]; Box* i_24834 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2802(c[0], world_24826, n3_24825, i_24834)); }
// under14 77713
Value f2874(double w_25418, Value col_25419, double a2_25420, Value c2_25403, Value K_25396, double m3_25401) { Globals& G = *now_; 
(void)({ const Value t47120 = c2_25403; invoke(t47120, NM(31), SITE(30025), nullptr, uint32_t(0)); });
(void)({ const Value t47121 = c2_25403; ({ const Value t47122[] = {Value(1.0), Value(0.22)}; invoke(t47121, NM(170), SITE(30026), t47122, uint32_t(2)); }); });
(void)({ const Value t47123[] = {K_25396, Value(0.0), Value(0.0), Value((w_25418 * m3_25401)), col_25419, Value(a2_25420)}; call(G.glow3_2430, undefined, t47123, uint32_t(6)); });
(void)({ const Value t47124 = c2_25403; invoke(t47124, NM(38), SITE(30027), nullptr, uint32_t(0)); });
return undefined;
}
// ranks 78235
Value f2896(Value K_25644, Value z_25645, Value i0_25646, Value N8_25647, Value x02_25648, Value dx_25649, Value SP_25650, Value Y_25651) { Globals& G = *now_; 
const Value t47532 = K_25644; needObject(t47532); Value c2_25652 = get(t47532, NM(154), SITE(30256)); Value L3_25653 = get(t47532, NM(186), SITE(30257)); Value css12_25654 = get(t47532, NM(248), SITE(30258)); Value mixc17_25655 = get(t47532, NM(249), SITE(30259)); Value tone3_25656 = get(t47532, NM(299), SITE(30260)); Value world_25657 = get(t47532, NM(144), SITE(30261)); Value PX_25658 = get(t47532, NM(311), SITE(30262)); Value PY_25659 = get(t47532, NM(312), SITE(30263)); Value sd_25660 = get(world_25657, NM(131), SITE(30264)); Value sets2_25661 = element(made(SHAPE(471), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_25645);

for (Walk t47533(sets2_25661); t47533.next();) { Value zz_25672 = t47533.now();
{
double m3_25673 = ({ Value t47534 = get(K_25644, NM(196), SITE(30265)); (num(t47534) / num(add(zz_25672, get(K_25644, NM(300), SITE(30266))))); }); double G17_25674 = 6.6; double a2_25675 = (std::floor((num(({ Value t47537 = get(K_25644, NM(77), SITE(30267)); add(t47537, Value((({ Value t47536 = get(get(K_25644, NM(107), SITE(30268)), NM(7), SITE(30269)); (num(t47536) - num(({ const Value t47535[] = {get(K_25644, NM(77), SITE(30270)), zz_25672}; call(PX_25658, undefined, t47535, uint32_t(2)); }))); }) / m3_25673))); })) / G17_25674)) - 1.0); double b_25676 = (std::ceil((num(({ Value t47540 = get(K_25644, NM(77), SITE(30271)); add(t47540, Value((({ Value t47539 = get(K_25644, NM(315), SITE(30272)); (num(t47539) - num(({ const Value t47538[] = {get(K_25644, NM(77), SITE(30273)), zz_25672}; call(PX_25658, undefined, t47538, uint32_t(2)); }))); }) / m3_25673))); })) / G17_25674)) + 1.0); Value crowns2_25677 = Value(array()); Value palms2_25678 = Value(array()); Value bark2_25679 = Value(array()); Value cups2_25680 = Value(array());
{ double i_25685 = a2_25675;
for (; (i_25685 <= b_25676); (i_25685 = (i_25685 + 1.0))) {
{
double X_25686 = ({ double t47542 = (i_25685 * G17_25674); (t47542 + Jmod((num(zz_25672) * 1.7), G17_25674)); });
if (!truthy(f2899(X_25686, world_25657, sd_25660, K_25644, z_25645))) {
continue;
}
Value x_25687 = ({ const Value t47543[] = {Value(X_25686), zz_25672}; call(PX_25658, undefined, t47543, uint32_t(2)); }); Value y_25688 = (equal(zz_25672, z_25645) ? f2897(X_25686, dx_25649, i0_25646, N8_25647, Y_25651) : ({ Value t47551 = f2897(X_25686, dx_25649, i0_25646, N8_25647, Y_25651); add(t47551, Value(({ Value t47550 = ({ const Value t47544[] = {({ const Value t47545 = get(K_25644, NM(144), SITE(30274)); ({ const Value t47546[] = {Value(X_25686)}; invoke(t47545, NM(40), SITE(30275), t47546, uint32_t(1)); }); }), zz_25672}; call(PY_25659, undefined, t47544, uint32_t(2)); }); (num(t47550) - num(({ const Value t47547[] = {({ const Value t47548 = get(K_25644, NM(144), SITE(30276)); ({ const Value t47549[] = {Value(X_25686)}; invoke(t47548, NM(40), SITE(30277), t47549, uint32_t(1)); }); }), z_25645}; call(PY_25659, undefined, t47547, uint32_t(2)); }))); }))); })); double k_25689 = f2898(X_25686, sd_25660); double t_25690 = (0.92 + (0.16 * num(({ const Value t47552[] = {sd_25660, Value(2322.0), Value(i_25685), Value(double(i32(num(zz_25672)) | i32(0.0)))}; call(G.hash_228, undefined, t47552, uint32_t(4)); }))));
(void)({ const Value t47553 = ((k_25689 == 1.0) ? crowns2_25677 : palms2_25678); ({ const Value t47554[] = {listed({x_25687, y_25688, Value(t_25690), Value(i_25685)})}; invoke(t47553, NM(2), SITE(30278), t47554, uint32_t(1)); }); });
if ((k_25689 == 1.0)) {
{
(void)({ const Value t47555 = bark2_25679; ({ const Value t47556[] = {listed({x_25687, y_25688, Value(t_25690)})}; invoke(t47555, NM(2), SITE(30279), t47556, uint32_t(1)); }); });
if (less(({ const Value t47557[] = {sd_25660, Value(2323.0), Value(i_25685)}; call(G.hash_228, undefined, t47557, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47558 = cups2_25680; ({ const Value t47559[] = {listed({x_25687, y_25688})}; invoke(t47558, NM(2), SITE(30280), t47559, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_25681 = ({ double t47560 = (equal(z_25645, Value(150.0)) ? 0.5 : (equal(z_25645, Value(95.0)) ? 0.3 : 0.12)); (t47560 + (0.3 * (1.0 - num(get(L3_25653, NM(278), SITE(30281)))))); }); Value leaf4_25682 = ({ const Value t47561[] = {({ const Value t47562[] = {({ const Value t47563[] = {z_25645, ({ const Value t47564 = L3_25653; ({ const Value t47565[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t47564, NM(282), SITE(30282), t47565, uint32_t(1)); }); })}; call(tone3_25656, undefined, t47563, uint32_t(2)); }), get(L3_25653, NM(78), SITE(30283)), Value(deep4_25681)}; call(mixc17_25655, undefined, t47562, uint32_t(3)); })}; call(css12_25654, undefined, t47561, uint32_t(1)); }); Value stem2_25683 = ({ const Value t47566[] = {({ const Value t47567[] = {({ const Value t47568[] = {z_25645, ({ const Value t47569 = L3_25653; ({ const Value t47570[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t47569, NM(282), SITE(30284), t47570, uint32_t(1)); }); })}; call(tone3_25656, undefined, t47568, uint32_t(2)); }), get(L3_25653, NM(78), SITE(30285)), Value(deep4_25681)}; call(mixc17_25655, undefined, t47567, uint32_t(3)); })}; call(css12_25654, undefined, t47566, uint32_t(1)); }); Value frondy_25684 = ({ const Value t47571[] = {({ const Value t47572[] = {({ const Value t47573[] = {z_25645, ({ const Value t47574 = L3_25653; ({ const Value t47575[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t47574, NM(282), SITE(30286), t47575, uint32_t(1)); }); })}; call(tone3_25656, undefined, t47573, uint32_t(2)); }), get(L3_25653, NM(78), SITE(30287)), Value(deep4_25681)}; call(mixc17_25655, undefined, t47572, uint32_t(3)); })}; call(css12_25654, undefined, t47571, uint32_t(1)); });
if (truthy(lengthOf(crowns2_25677, SITE(30288)))) {
{
(void)({ const Value t47576 = c2_25652; invoke(t47576, NM(174), SITE(30289), nullptr, uint32_t(0)); });
for (Walk t47577(bark2_25679); t47577.next();) { const Value t47578 = listOf(t47577.now()); Value x_25691 = element(t47578, 0.0); Value y_25692 = element(t47578, 1.0); Value t_25693 = element(t47578, 2.0);
{
(void)({ const Value t47579 = c2_25652; ({ const Value t47580[] = {Value((num(x_25691) - (0.17 * m3_25673))), add(y_25692, Value(1.0))}; invoke(t47579, NM(181), SITE(30290), t47580, uint32_t(2)); }); });
(void)({ const Value t47581 = c2_25652; ({ const Value t47582[] = {Value((num(x_25691) - (0.1 * m3_25673))), Value((num(y_25692) - ((9.0 * m3_25673) * num(t_25693))))}; invoke(t47581, NM(180), SITE(30291), t47582, uint32_t(2)); }); });
(void)({ const Value t47583 = c2_25652; ({ const Value t47584[] = {add(x_25691, Value((0.1 * m3_25673))), Value((num(y_25692) - ((9.0 * m3_25673) * num(t_25693))))}; invoke(t47583, NM(180), SITE(30292), t47584, uint32_t(2)); }); });
(void)({ const Value t47585 = c2_25652; ({ const Value t47586[] = {add(x_25691, Value((0.19 * m3_25673))), add(y_25692, Value(1.0))}; invoke(t47585, NM(180), SITE(30293), t47586, uint32_t(2)); }); });
(void)({ const Value t47587 = c2_25652; ({ const Value t47588[] = {x_25691, Value((num(y_25692) - (6.4 * m3_25673)))}; invoke(t47587, NM(181), SITE(30294), t47588, uint32_t(2)); }); });
(void)({ const Value t47589 = c2_25652; ({ const Value t47590[] = {Value((num(x_25691) - (1.7 * m3_25673))), Value((num(y_25692) - (9.6 * m3_25673)))}; invoke(t47589, NM(180), SITE(30295), t47590, uint32_t(2)); }); });
(void)({ const Value t47591 = c2_25652; ({ const Value t47592[] = {Value((num(x_25691) - (1.5 * m3_25673))), Value((num(y_25692) - (9.7 * m3_25673)))}; invoke(t47591, NM(180), SITE(30296), t47592, uint32_t(2)); }); });
(void)({ const Value t47593 = c2_25652; ({ const Value t47594[] = {add(x_25691, Value((0.1 * m3_25673))), Value((num(y_25692) - (6.8 * m3_25673)))}; invoke(t47593, NM(180), SITE(30297), t47594, uint32_t(2)); }); });
(void)({ const Value t47595 = c2_25652; ({ const Value t47596[] = {x_25691, Value((num(y_25692) - (6.9 * m3_25673)))}; invoke(t47595, NM(181), SITE(30298), t47596, uint32_t(2)); }); });
(void)({ const Value t47597 = c2_25652; ({ const Value t47598[] = {add(x_25691, Value((1.6 * m3_25673))), Value((num(y_25692) - (10.0 * m3_25673)))}; invoke(t47597, NM(180), SITE(30299), t47598, uint32_t(2)); }); });
(void)({ const Value t47599 = c2_25652; ({ const Value t47600[] = {add(x_25691, Value((1.8 * m3_25673))), Value((num(y_25692) - (9.9 * m3_25673)))}; invoke(t47599, NM(180), SITE(30300), t47600, uint32_t(2)); }); });
(void)({ const Value t47601 = c2_25652; ({ const Value t47602[] = {add(x_25691, Value((0.1 * m3_25673))), Value((num(y_25692) - (6.3 * m3_25673)))}; invoke(t47601, NM(180), SITE(30301), t47602, uint32_t(2)); }); });
}
}
(void)({ const Value t47603 = stem2_25683; set(c2_25652, NM(25), t47603, SITE(30302)); t47603; });
(void)({ const Value t47604 = c2_25652; invoke(t47604, NM(176), SITE(30303), nullptr, uint32_t(0)); });
(void)({ const Value t47605 = c2_25652; invoke(t47605, NM(174), SITE(30304), nullptr, uint32_t(0)); });
for (Walk t47606(crowns2_25677); t47606.next();) { const Value t47607 = listOf(t47606.now()); Value x_25694 = element(t47607, 0.0); Value y_25695 = element(t47607, 1.0); Value t_25696 = element(t47607, 2.0); Value i_25697 = element(t47607, 3.0);
{ double e_25698 = 0.0;
for (; (e_25698 < 5.0); (e_25698 = (e_25698 + 1.0))) {
{
Value px3_25699 = ({ Value t47610 = add(x_25694, Value((((e_25698 - 2.0) * 1.7) * m3_25673))); add(t47610, Value(((0.8 * m3_25673) * (num(({ const Value t47609[] = {sd_25660, i_25697, Value(e_25698)}; call(G.hash_228, undefined, t47609, uint32_t(3)); })) - 0.5)))); }); double py2_25700 = (num(y_25695) - ((({ double t47612 = (10.6 + (1.5 * (1.0 - (std::fabs((e_25698 - 2.0)) / 2.0)))); (t47612 + (0.8 * num(({ const Value t47611[] = {sd_25660, i_25697, Value(e_25698), Value(3.0)}; call(G.hash_228, undefined, t47611, uint32_t(4)); })))); }) * m3_25673) * num(t_25696))); double w_25701 = ((1.7 + (0.5 * num(({ const Value t47613[] = {sd_25660, i_25697, Value(e_25698), Value(5.0)}; call(G.hash_228, undefined, t47613, uint32_t(4)); })))) * m3_25673);
(void)({ const Value t47614 = c2_25652; ({ const Value t47615[] = {add(px3_25699, Value(w_25701)), Value(py2_25700)}; invoke(t47614, NM(181), SITE(30305), t47615, uint32_t(2)); }); });
(void)({ const Value t47616 = c2_25652; ({ const Value t47617[] = {px3_25699, Value(py2_25700), Value(w_25701), Value((1.45 * m3_25673)), Value(0.0), Value(0.0), Value(G.TAU41_2499)}; invoke(t47616, NM(175), SITE(30306), t47617, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47618 = leaf4_25682; set(c2_25652, NM(25), t47618, SITE(30307)); t47618; });
(void)({ const Value t47619 = c2_25652; invoke(t47619, NM(176), SITE(30308), nullptr, uint32_t(0)); });
if (less(z_25645, Value(150.0), 0)) {
{
(void)({ const Value t47620 = c2_25652; invoke(t47620, NM(174), SITE(30309), nullptr, uint32_t(0)); });
for (Walk t47621(crowns2_25677); t47621.next();) { const Value t47622 = listOf(t47621.now()); Value x_25702 = element(t47622, 0.0); Value y_25703 = element(t47622, 1.0); Value t_25704 = element(t47622, 2.0); Value i_25705 = element(t47622, 3.0);
{ double e_25706 = 0.0;
for (; (e_25706 < 5.0); (e_25706 = (e_25706 + 1.0))) {
{
Value px3_25707 = ({ Value t47625 = add(x_25702, Value((((e_25706 - 2.0) * 1.7) * m3_25673))); add(t47625, Value(((0.8 * m3_25673) * (num(({ const Value t47624[] = {sd_25660, i_25705, Value(e_25706)}; call(G.hash_228, undefined, t47624, uint32_t(3)); })) - 0.5)))); }); double py2_25708 = (num(y_25703) - ((({ double t47627 = (10.6 + (1.5 * (1.0 - (std::fabs((e_25706 - 2.0)) / 2.0)))); (t47627 + (0.8 * num(({ const Value t47626[] = {sd_25660, i_25705, Value(e_25706), Value(3.0)}; call(G.hash_228, undefined, t47626, uint32_t(4)); })))); }) * m3_25673) * num(t_25704))); double w_25709 = ((1.7 + (0.5 * num(({ const Value t47628[] = {sd_25660, i_25705, Value(e_25706), Value(5.0)}; call(G.hash_228, undefined, t47628, uint32_t(4)); })))) * m3_25673);
(void)({ const Value t47629 = c2_25652; ({ const Value t47630[] = {Value((num(px3_25707) - (w_25709 * 0.7))), Value((py2_25708 - (1.03 * m3_25673)))}; invoke(t47629, NM(181), SITE(30310), t47630, uint32_t(2)); }); });
(void)({ const Value t47631 = c2_25652; ({ const Value t47632[] = {px3_25707, Value(py2_25708), Value(w_25709), Value((1.45 * m3_25673)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t47631, NM(175), SITE(30311), t47632, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t47634 = ({ const Value t47633[] = {get(K_25644, NM(48), SITE(30312)), Value(0.3)}; call(css12_25654, undefined, t47633, uint32_t(2)); }); set(c2_25652, NM(173), t47634, SITE(30313)); t47634; });
(void)({ const double t47635 = 0.7; set(c2_25652, NM(177), Value(t47635), SITE(30314)); t47635; });
(void)({ const Value t47636 = c2_25652; invoke(t47636, NM(178), SITE(30315), nullptr, uint32_t(0)); });
}
}
if (equal(z_25645, Value(68.0))) {
{
(void)({ const Value t47637 = c2_25652; invoke(t47637, NM(174), SITE(30316), nullptr, uint32_t(0)); });
for (Walk t47638(cups2_25680); t47638.next();) { const Value t47639 = listOf(t47638.now()); Value x_25710 = element(t47639, 0.0); Value y_25711 = element(t47639, 1.0);
(void)({ const Value t47640 = c2_25652; ({ const Value t47641[] = {add(x_25710, Value((0.1 * m3_25673))), Value((num(y_25711) - (1.35 * m3_25673))), Value((0.26 * m3_25673)), Value((0.2 * m3_25673))}; invoke(t47640, NM(229), SITE(30317), t47641, uint32_t(4)); }); });
}
(void)({ const Value t47645 = ({ const Value t47642[] = {({ const Value t47643 = L3_25653; ({ const Value t47644[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t47643, NM(282), SITE(30318), t47644, uint32_t(1)); }); }), Value(0.9)}; call(css12_25654, undefined, t47642, uint32_t(2)); }); set(c2_25652, NM(25), t47645, SITE(30319)); t47645; });
(void)({ const Value t47646 = c2_25652; invoke(t47646, NM(176), SITE(30320), nullptr, uint32_t(0)); });
(void)({ const Value t47647 = c2_25652; invoke(t47647, NM(174), SITE(30321), nullptr, uint32_t(0)); });
for (Walk t47648(cups2_25680); t47648.next();) { const Value t47649 = listOf(t47648.now()); Value x_25712 = element(t47649, 0.0); Value y_25713 = element(t47649, 1.0);
{
(void)({ const Value t47650 = c2_25652; ({ const Value t47651[] = {Value((num(x_25712) - (0.14 * m3_25673))), Value((num(y_25713) - (1.9 * m3_25673)))}; invoke(t47650, NM(181), SITE(30322), t47651, uint32_t(2)); }); });
(void)({ const Value t47652 = c2_25652; ({ const Value t47653[] = {add(x_25712, Value((0.14 * m3_25673))), Value((num(y_25713) - (1.4 * m3_25673)))}; invoke(t47652, NM(180), SITE(30323), t47653, uint32_t(2)); }); });
}
}
(void)({ const Value t47657 = ({ const Value t47654[] = {({ const Value t47655 = L3_25653; ({ const Value t47656[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t47655, NM(282), SITE(30324), t47656, uint32_t(1)); }); }), Value(0.8)}; call(css12_25654, undefined, t47654, uint32_t(2)); }); set(c2_25652, NM(173), t47657, SITE(30325)); t47657; });
(void)({ const double t47658 = 0.9; set(c2_25652, NM(177), Value(t47658), SITE(30326)); t47658; });
(void)({ const Value t47659 = c2_25652; invoke(t47659, NM(178), SITE(30327), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_25678, SITE(30328)))) {
{
Value SH3_25714 = get(get(K_25644, NM(290), SITE(30329)), NM(1592), SITE(30330));
for (Walk t47660(palms2_25678); t47660.next();) { const Value t47661 = listOf(t47660.now()); Value x_25715 = element(t47661, 0.0); Value y_25716 = element(t47661, 1.0); Value t_25717 = element(t47661, 2.0); Value i_25718 = element(t47661, 3.0);
if (truthy(({ const double t47662 = Jmod(num(i_25718), 9.0); !truthy(t47662) ? Value(t47662) : Value((Jmod(num(add(i_25718, Value(double(i32(num(zz_25672)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_25719 = element(SH3_25714, Jmod((Jmod(num(i_25718), 6.0) + 6.0), 6.0)); Value q2_25720 = (truthy(({ const bool t47663 = less(z_25645, Value(68.0), 1); !t47663 ? Value(t47663) : get(g_25719, NM(580), SITE(30332)); })) ? get(g_25719, NM(580), SITE(30331)) : g_25719); double H6_25721 = ((10.4 * m3_25673) * num(t_25717));
(void)({ const Value t47664 = c2_25652; invoke(t47664, NM(174), SITE(30333), nullptr, uint32_t(0)); });
(void)({ const Value t47665 = K_25644; ({ const Value t47666[] = {c2_25652, q2_25720, x_25715, add(y_25716, Value(1.0)), Value(H6_25721)}; invoke(t47665, NM(293), SITE(30334), t47666, uint32_t(5)); }); });
(void)({ const Value t47667 = frondy_25684; set(c2_25652, NM(25), t47667, SITE(30335)); t47667; });
(void)({ const Value t47668 = c2_25652; invoke(t47668, NM(176), SITE(30336), nullptr, uint32_t(0)); });
(void)({ const Value t47670 = ({ const Value t47669[] = {get(K_25644, NM(48), SITE(30337)), Value((equal(z_25645, Value(68.0)) ? 0.34 : 0.16))}; call(css12_25654, undefined, t47669, uint32_t(2)); }); set(c2_25652, NM(173), t47670, SITE(30338)); t47670; });
(void)({ const double t47671 = 0.6; set(c2_25652, NM(177), Value(t47671), SITE(30339)); t47671; });
(void)({ const Value t47672 = c2_25652; invoke(t47672, NM(178), SITE(30340), nullptr, uint32_t(0)); });
if (truthy(get(g_25719, NM(224), SITE(30341)))) {
{
(void)({ const Value t47673 = c2_25652; invoke(t47673, NM(174), SITE(30342), nullptr, uint32_t(0)); });
(void)({ const Value t47674 = K_25644; ({ const Value t47675[] = {c2_25652, get(g_25719, NM(224), SITE(30343)), x_25715, add(y_25716, Value(1.0)), Value(H6_25721)}; invoke(t47674, NM(293), SITE(30344), t47675, uint32_t(5)); }); });
(void)({ const Value t47681 = ({ const Value t47676[] = {({ const Value t47677[] = {({ const Value t47678[] = {z_25645, ({ const Value t47679 = L3_25653; ({ const Value t47680[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t47679, NM(282), SITE(30345), t47680, uint32_t(1)); }); })}; call(tone3_25656, undefined, t47678, uint32_t(2)); }), get(L3_25653, NM(78), SITE(30346)), Value((deep4_25681 * 0.6))}; call(mixc17_25655, undefined, t47677, uint32_t(3)); })}; call(css12_25654, undefined, t47676, uint32_t(1)); }); set(c2_25652, NM(25), t47681, SITE(30347)); t47681; });
if (equal(z_25645, Value(68.0))) {
(void)({ const Value t47682 = c2_25652; invoke(t47682, NM(176), SITE(30348), nullptr, uint32_t(0)); });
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
return undefined;
}
// function 85374
Value w3016(const Call& c) { (void)c;   const Value c2_26855 = c.fn->held_()[0]; const Value P15_26847 = c.fn->held_()[1]; const Value a2_26848 = c.fn->held_()[2]; const Value h4_26849 = c.fn->held_()[3];  const Value t50047 = listOf(c[0]); Value x_26857 = element(t50047, 0.0); Value y_26858 = element(t50047, 1.0); Value i_26859 = c[1]; 
return ({ const Value t50048 = c2_26855; const Value t50049 = element(t50048, (truthy(i_26859) ? TX(106) : TX(107))); ({ const Value t50050[] = {({ const Value t50051 = P15_26847; ({ const Value t50052[] = {add(a2_26848, Value((num(x_26857) * num(h4_26849))))}; invoke(t50051, NM(108), SITE(31660), t50052, uint32_t(1)); }); }), ({ const Value t50053 = P15_26847; ({ const Value t50054[] = {Value((num(y_26858) * num(h4_26849)))}; invoke(t50053, NM(256), SITE(31661), t50054, uint32_t(1)); }); })}; call(t50049, t50048, t50050, uint32_t(2)); }); });
}
// function 86041
Value w3024(const Call& c) { Globals& G = *now_; (void)c;   const double id_26882 = num(c.fn->held_()[0]);  Value c2_26893 = c[0]; Value dim15_26894 = c[1]; Value put7_26895 = c[2]; 
(void)({ const Value t50137[] = {G.HULL_2714, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_26895, undefined, t50137, uint32_t(2)); });
(void)({ const Value t50138[] = {G.STRIPE_2715, element(G.SHADE_2669, Jmod(id_26882, 6.0)), Value(false)}; call(put7_26895, undefined, t50138, uint32_t(3)); });
return undefined;
}
// function 86801
Value w3070(const Call& c) { (void)c;   const double a2_27323 = num(c.fn->held_()[0]); const double b_27324 = num(c.fn->held_()[1]);  const Value t51082 = listOf(c[0]); Value x_27329 = element(t51082, 0.0); Value y_27330 = element(t51082, 1.0); 
return listed({Value(Jmin(num(x_27329), (a2_27323 + b_27324))), y_27330});
}
// after 93249
Value w3340(const Call& c) { Globals& G = *now_; (void)c;   const double v_29108 = num(c.fn->held_()[0]); const double d_29109 = num(c.fn->held_()[1]);  Value L3_29113 = c[0]; Value q2_29114 = c[1]; 
(void)({ const double t55406 = 1.0; set(L3_29113, NM(1373), Value(t55406), SITE(34867)); t55406; });
{
double up6_29117 = (num(({ const Value t55407[] = {get(q2_29114, NM(1647), SITE(34868)), Value((-0.9)), Value(1.0)}; call(G.ease_227, undefined, t55407, uint32_t(3)); })) * (1.0 - v_29108)); double e_29118 = ({ double t55408 = Jmax(num(get(q2_29114, NM(1647), SITE(34869))), 2.6); (t55408 * G.RAD8_2980); }); double len2_29119 = Jmin(16.0, (1.0 / std::tan(e_29118)));
(void)({ const Value t55411 = made(SHAPE(367), {Value(((-std::sin(num(({ const Value t55409 = get(q2_29114, NM(342), SITE(34870)); !t55409.none() ? t55409 : Value(1.4); })))) * len2_29119)), Value(((-std::cos(num(({ const Value t55410 = get(q2_29114, NM(342), SITE(34871)); !t55410.none() ? t55410 : Value(1.4); })))) * len2_29119)), Value(len2_29119), Value(0.95)}); set(L3_29113, NM(1065), t55411, SITE(34872)); t55411; });
(void)({ const double t55412 = up6_29117; set(L3_29113, NM(297), Value(t55412), SITE(34873)); t55412; });
(void)({ const double t55414 = (up6_29117 * (1.0 - num(({ const Value t55413[] = {get(q2_29114, NM(1647), SITE(34874)), Value(6.0), Value(46.0)}; call(G.ease_227, undefined, t55413, uint32_t(3)); })))); set(L3_29113, NM(468), Value(t55414), SITE(34875)); t55414; });
}
Value T5_29115 = get(L3_29113, NM(1344), SITE(34876));
{ double r_29120 = 0.0;
for (; ({ double t55416 = r_29120; less(Value(t55416), get(L3_29113, NM(1346), SITE(34877)), 0); }); (r_29120 = (r_29120 + 1.0))) {
{
Value c2_29121 = ({ const Value t55417[] = {Value(((1.0 - ({ double t55418 = r_29120; (t55418 / (num(get(L3_29113, NM(1346), SITE(34878))) - 1.0)); })) * 0.48))}; call(G.space_2984, undefined, t55417, uint32_t(1)); });
{ double k_29122 = 0.0;
for (; ({ double t55420 = k_29122; less(Value(t55420), get(L3_29113, NM(1345), SITE(34879)), 0); }); (k_29122 = (k_29122 + 1.0))) {
{
double o_29123 = (({ double t55422 = ({ double t55421 = r_29120; (t55421 * num(get(L3_29113, NM(1345), SITE(34880)))); }); (t55422 + k_29122); }) * 4.0);
(void)({ const Value t55423 = element(c2_29121, 0.0); put(T5_29115, Value(o_29123), t55423); t55423; });
(void)({ const Value t55424 = element(c2_29121, 1.0); put(T5_29115, Value((o_29123 + 1.0)), t55424); t55424; });
(void)({ const Value t55425 = element(c2_29121, 2.0); put(T5_29115, Value((o_29123 + 2.0)), t55425); t55425; });
}
} }
}
} }
(void)({ const Value t55427 = ({ const Value t55426[] = {Value(0.005)}; call(G.space_2984, undefined, t55426, uint32_t(1)); }); set(L3_29113, NM(289), t55427, SITE(34881)); t55427; });
(void)({ const Value t55429 = ({ const Value t55428[] = {Value(0.37)}; call(G.space_2984, undefined, t55428, uint32_t(1)); }); set(L3_29113, NM(13), t55429, SITE(34882)); t55429; });
(void)({ const Value t55431 = ({ const Value t55430[] = {Value(1.0)}; call(G.space_2984, undefined, t55430, uint32_t(1)); }); set(L3_29113, NM(499), t55431, SITE(34883)); t55431; });
(void)({ const Value t55432 = Value(function(w3341, "", 0, {}, 2)); set(L3_29113, NM(363), t55432, SITE(34884)); t55432; });
(void)({ const Value t55433 = Value(function(w3342, "", 2, {}, 2)); set(L3_29113, NM(336), t55433, SITE(34885)); t55433; });
Value cl_29116 = get(L3_29113, NM(201), SITE(34886));
(void)({ const Value t55434 = Value(function(w3343, "", 3, {cl_29116}, 2)); set(L3_29113, NM(201), t55434, SITE(34887)); t55434; });
(void)({ const double t55435 = 0.0; set(L3_29113, NM(649), Value(t55435), SITE(34888)); t55435; });
(void)({ const double t55436 = 0.0; set(L3_29113, NM(1349), Value(t55436), SITE(34889)); t55436; });
(void)({ const Value t55438 = ({ const Value t55437[] = {Value(0.01)}; call(G.space_2984, undefined, t55437, uint32_t(1)); }); set(L3_29113, NM(352), t55438, SITE(34890)); t55438; });
if (truthy(get(L3_29113, NM(1348), SITE(34891)))) {
(void)({ const Value t55439 = Value(function(w3345, "", 0, {}, 2)); set(L3_29113, NM(1348), t55439, SITE(34892)); t55439; });
}
(void)({ const Value t55440 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_29113, NM(246), t55440, SITE(34893)); t55440; });
(void)({ const Value t55442 = ({ const Value t55441[] = {get(L3_29113, NM(78), SITE(34894)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_29113, NM(278), SITE(34895))))) * (1.0 - v_29108)))}; call(G.mixc2_1816, undefined, t55441, uint32_t(3)); }); set(L3_29113, NM(78), t55442, SITE(34896)); t55442; });
if ((v_29108 > 0.0)) {
(void)({ const Value t55444 = ({ const Value t55443[] = {get(L3_29113, NM(78), SITE(34897)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_29108) * (1.0 - d_29109)))}; call(G.mixc2_1816, undefined, t55443, uint32_t(3)); }); set(L3_29113, NM(78), t55444, SITE(34898)); t55444; });
}
(void)({ const Value t55445 = L3_29113; const Value t55447 = get(t55445, NM(221), SITE(34899)); const double t55448 = (num(t55447) * 0.4); set(t55445, NM(221), Value(t55448), SITE(34900)); t55448; });
(void)({ const Value t55449 = L3_29113; const Value t55451 = get(t55449, NM(277), SITE(34901)); const double t55452 = (num(t55451) * (1.0 - v_29108)); set(t55449, NM(277), Value(t55452), SITE(34902)); t55452; });
(void)({ const Value t55453 = listed({Value(0.0), Value(0.0)}); set(L3_29113, NM(1232), t55453, SITE(34903)); t55453; });
return undefined;
}
// due 93291
Value f3346(Value seed2_29129, Value kind3_29130, Value time_29131) { Globals& G = *now_; 
Value q2_29132 = element(G.SKY2_2985, kind3_29130); Value k_29133 = element(G.NO_2986, kind3_29130); double n3_29134 = std::floor((num(time_29131) / num(get(q2_29132, NM(1648), SITE(34905))))); Value r_29135 = Value(function(w3347, "r", 1, {seed2_29129, k_29133, Value(n3_29134)}, 2));
if (({ Value t55465 = f3347(Value(0.0), seed2_29129, k_29133, n3_29134); less(t55465, get(q2_29132, NM(60), SITE(34906)), 1); })) {
return null;
}
Value last4_29136 = ({ Arr* t55466 = array(2); spread(t55466, get(q2_29132, NM(1297), SITE(34907))); t55466->push(f3347(Value(1.0), seed2_29129, k_29133, n3_29134)); const Value t55466r = call(G.mix3_225, undefined, t55466->a, uint32_t(t55466->n)); keep(t55466); t55466r; }); double t_29137 = ({ double t55468 = ((num(time_29131) - (n3_29134 * num(get(q2_29132, NM(1648), SITE(34908))))) - 4.0); (t55468 - ({ Value t55467 = f3347(Value(2.0), seed2_29129, k_29133, n3_29134); (num(t55467) * ((num(get(q2_29132, NM(1648), SITE(34909))) - num(last4_29136)) - 8.0)); })); });
return (((t_29137 < 0.0) || less(Value(t_29137), last4_29136, 1)) ? null : made(SHAPE(523), {Value(n3_29134), Value(t_29137), last4_29136, Value((t_29137 / num(last4_29136))), r_29135}));
}
// function 94295
Value w3396(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29647 = c.fn->held_()[0]; const double i_29648 = num(c.fn->held_()[1]);   
Value l_29649 = Value(array()); Value u_29650 = ({ const Value t56560[] = {q2_29647, Value(i_29648)}; call(G.role_3012, undefined, t56560, uint32_t(2)); }); double n3_29651 = (equal(u_29650, Value(3.0)) ? 5.0 : (equal(u_29650, Value(4.0)) ? 2.0 : 1.0)); Value a2_29652 = add(element(get(q2_29647, NM(1609), SITE(35531)), i_29648), Value(7.0)); double w_29653 = (({ Value t56561 = element(get(q2_29647, NM(1609), SITE(35532)), (i_29648 + 1.0)); (num(t56561) - num(element(get(q2_29647, NM(1609), SITE(35533)), i_29648))); }) - 14.0); double sd_29654 = ((num(({ const Value t56562[] = {q2_29647}; call(G.sum2_3024, undefined, t56562, uint32_t(1)); })) * 10.0) + i_29648);
{ Box* e_29655 = box(Value(0.0));
for (bool t56563 = false;; t56563 = true) { if (t56563) { e_29655 = box(e_29655->v); (e_29655->v = Value((num(e_29655->v) + 1.0)));
 } if (!less(e_29655->v, Value(n3_29651), 0)) break;
{
Value X_29657 = add(a2_29652, Value(((w_29653 * num(({ Value t56564 = add(e_29655->v, Value(0.2)); add(t56564, Value((0.6 * num(f3397(1.0, sd_29654, e_29655))))); }))) / n3_29651)));
(void)({ const Value t56565 = l_29649; ({ const Value t56566[] = {made(SHAPE(531), {X_29657, Value((37.1 + (0.4 * num(f3397(2.0, sd_29654, e_29655))))), Value(std::floor((num(f3397(3.0, sd_29654, e_29655)) * 1000000.0))), Value((less(f3397(4.0, sd_29654, e_29655), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_29650, Value(3.0), 0) || (equal(u_29650, Value(3.0)) && (Jmod(num(e_29655->v), 2.0) == 0.0)))), (equal(u_29650, Value(3.0)) ? ({ Value t56567 = listed({TX(62), TX(64), TX(807), TX(63), TX(62)}); element(t56567, e_29655->v); }) : ({ Value t56568 = listed({TX(977), TX(807), TX(511), TX(202)}); element(t56568, std::floor((4.0 * num(f3397(5.0, sd_29654, e_29655))))); })), Value((equal(u_29650, Value(3.0)) && equal(e_29655->v, Value(1.0)))), Value(equal(u_29650, Value(4.0)))})}; invoke(t56565, NM(2), SITE(35534), t56566, uint32_t(1)); }); });
if ((equal(u_29650, Value(3.0)) && equal(e_29655->v, Value(0.0)))) {
(void)({ const Value t56569 = l_29649; ({ const Value t56570[] = {made(SHAPE(532), {add(X_29657, Value(1.1)), Value(37.3), Value(std::floor((num(f3397(6.0, sd_29654, e_29655)) * 1000000.0))), Value((-1.0)), TX(62)})}; invoke(t56569, NM(2), SITE(35535), t56570, uint32_t(1)); }); });
}
if ((equal(u_29650, Value(3.0)) && equal(e_29655->v, Value(3.0)))) {
(void)({ const Value t56571 = l_29649; ({ const Value t56572[] = {made(SHAPE(533), {Value((num(X_29657) - 1.0)), Value(37.2), Value(std::floor((num(f3397(7.0, sd_29654, e_29655)) * 1000000.0))), Value(1.0), TX(64), Value(1.0)})}; invoke(t56571, NM(2), SITE(35536), t56572, uint32_t(1)); }); });
}
}
} }
return l_29649;
}
// function 96240
Value w3475(const Call& c) { (void)c;   const double x_30208 = num(c.fn->held_()[0]); const Value name_30194 = c.fn->held_()[1]; const double h4_30210 = num(c.fn->held_()[2]); const double y_30209 = num(c.fn->held_()[3]); const double post2_30211 = num(c.fn->held_()[4]);  Value d_30212 = c[0]; 
return listed({listed({Value((x_30208 + (((num(d_30212) * num(lengthOf(name_30194, SITE(36319)))) * h4_30210) * 0.24))), Value(((y_30209 - 0.35) - post2_30211))}), listed({Value((x_30208 + (((num(d_30212) * num(lengthOf(name_30194, SITE(36320)))) * h4_30210) * 0.24))), Value((y_30209 - 0.3))})});
}
// free4 98563
Value f3625(double p_31364, Value q2_31365, Value K_31345) { Globals& G = *now_; 
return ({ const Value t60522 = ({ const Value t60519 = ({ const Value t60512 = listed({TX(1958), TX(357), TX(2249), TX(2250), TX(2251), TX(1953)}); ({ const Value t60513[] = {({ Value t60515; t60515 = ({ const Value t60517 = ({ const Value t60516[] = {K_31345, Value(p_31364)}; call(G.lookAt2_3216, undefined, t60516, uint32_t(2)); }); if (t60517.none()) goto L60514; get(t60517, NM(116), SITE(37724)); }); L60514: t60515; })}; invoke(t60512, NM(292), SITE(37725), t60513, uint32_t(1)); }); }); !truthy(t60519) ? t60519 : ({ const Value t60518[] = {K_31345, q2_31365}; call(G.lookAt2_3216, undefined, t60518, uint32_t(2)); }); }); !truthy(t60522) ? t60522 : Value(!truthy(({ const Value t60520 = get(K_31345, NM(212), SITE(37726)); ({ const Value t60521[] = {Value(function(w3626, "", 1, {Value(p_31364), q2_31365}, 2))}; invoke(t60520, NM(55), SITE(37727), t60521, uint32_t(1)); }); }))); });
}
// area5 98567
Value f3629(Value l_31380, Value col_31381, Value c2_31347) { 
(void)({ const Value t60528 = c2_31347; invoke(t60528, NM(174), SITE(37737), nullptr, uint32_t(0)); });
(void)({ const Value t60529 = l_31380; ({ const Value t60530[] = {Value(function(w3630, "", 2, {c2_31347}, 2))}; invoke(t60529, NM(21), SITE(37738), t60530, uint32_t(1)); }); });
(void)({ const Value t60531 = c2_31347; invoke(t60531, NM(179), SITE(37739), nullptr, uint32_t(0)); });
(void)({ const Value t60532 = col_31381; set(c2_31347, NM(25), t60532, SITE(37740)); t60532; });
(void)({ const Value t60533 = c2_31347; invoke(t60533, NM(176), SITE(37741), nullptr, uint32_t(0)); });
return undefined;
}
// r 98911
Value f3665(double n3_31599, double s2_31590) { Globals& G = *now_; 
return ({ const Value t61069[] = {Value(s2_31590), Value(n3_31599), Value(65.0)}; call(G.hash_228, undefined, t61069, uint32_t(3)); });
}
// gasholder 99642
Value f3711(Value K_32046, Value i_32047, Value T5_32048) { Globals& G = *now_; 
Value P15_32049 = ({ const Value t62492[] = {K_32046, T5_32048}; call(G.at7_3266, undefined, t62492, uint32_t(2)); }); Value q2_32050 = get(T5_32048, NM(255), SITE(38671)); double side7_32051 = ((({ Value t62493 = get(K_32046, NM(650), SITE(38672)); !equal(t62493, ({ 0.0; undefined; })); }) && ({ Value t62496 = get(K_32046, NM(650), SITE(38673)); less(t62496, ({ const Value t62494 = P15_32049; ({ const Value t62495[] = {Value(0.0)}; invoke(t62494, NM(108), SITE(38674), t62495, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62497(listed({Value((-24.0)), Value(24.0)})); t62497.next();) { Value a2_32052 = t62497.now();
{
(void)({ const Value t62498 = P15_32049; ({ const Value t62499[] = {Value((num(a2_32052) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62500[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_32050, undefined, t62500, uint32_t(1)); })}; invoke(t62498, NM(107), SITE(38675), t62499, uint32_t(5)); }); });
(void)({ const Value t62501 = P15_32049; ({ const Value t62502[] = {a2_32052, Value(19.0), Value(16.0), ({ const Value t62503[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_32050, undefined, t62503, uint32_t(1)); })}; invoke(t62501, NM(246), SITE(38676), t62502, uint32_t(4)); }); });
(void)({ const Value t62504 = P15_32049; ({ const Value t62505[] = {({ const Value t62506 = global(NM(169), SITE(38677)); ({ const Value t62507[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3712, "", 2, {a2_32052}, 2))}; invoke(t62506, NM(125), SITE(38678), t62507, uint32_t(2)); }); }), ({ const Value t62508[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_32050, undefined, t62508, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_32049, NM(250), SITE(38679))))))}; invoke(t62504, NM(261), SITE(38680), t62505, uint32_t(3)); }); });
(void)({ const Value t62509 = P15_32049; ({ const Value t62510[] = {({ const Value t62513 = ({ const Value t62511 = listed({Value(1.0), Value(2.0)}); ({ const Value t62512[] = {Value(function(w3713, "", 1, {a2_32052}, 2))}; invoke(t62511, NM(16), SITE(38681), t62512, uint32_t(1)); }); }); ({ const Value t62514[] = {({ const Value t62515 = listed({Value(1.0), Value(2.0)}); ({ const Value t62516[] = {Value(function(w3714, "", 1, {a2_32052}, 2))}; invoke(t62515, NM(16), SITE(38682), t62516, uint32_t(1)); }); })}; invoke(t62513, NM(402), SITE(38683), t62514, uint32_t(1)); }); }), ({ const Value t62517[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_32050, undefined, t62517, uint32_t(1)); }), Value(1.0)}; invoke(t62509, NM(261), SITE(38684), t62510, uint32_t(3)); }); });
(void)({ const Value t62518 = P15_32049; ({ const Value t62519[] = {listed({listed({listed({Value((num(a2_32052) - 15.6)), Value(21.0)}), listed({Value((num(a2_32052) - 19.0)), Value(12.0)}), listed({Value((num(a2_32052) - 17.0)), Value(6.0)}), listed({Value((num(a2_32052) - 19.0)), Value(0.7)})})}), ({ const Value t62520[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_32050, undefined, t62520, uint32_t(1)); }), Value(1.4)}; invoke(t62518, NM(261), SITE(38685), t62519, uint32_t(3)); }); });
for (Walk t62521(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62521.next();) { const Value t62522 = listOf(t62521.now()); Value y_32057 = element(t62522, 0.0); Value r_32058 = element(t62522, 1.0);
(void)({ const Value t62523 = P15_32049; ({ const Value t62524[] = {listed({listed({Value((num(a2_32052) - num(r_32058))), y_32057}), listed({a2_32052, Value((num(y_32057) - 1.6)), add(a2_32052, r_32058), y_32057})}), null, ({ const Value t62525[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_32050, undefined, t62525, uint32_t(1)); })}; invoke(t62523, NM(501), SITE(38686), t62524, uint32_t(3)); }); });
}
(void)({ const Value t62526 = P15_32049; ({ const Value t62527[] = {listed({listed({add(a2_32052, Value((side7_32051 * 13.4))), Value(27.0)}), listed({add(a2_32052, Value((side7_32051 * 15.2))), Value(20.0), add(a2_32052, Value((side7_32051 * 12.0))), Value(9.0)}), listed({add(a2_32052, Value((side7_32051 * 11.4))), Value(19.0), add(a2_32052, Value((side7_32051 * 13.4))), Value(27.0)})}), ({ const Value t62528 = K_32046; ({ const Value t62529[] = {({ const Value t62530 = K_32046; ({ const Value t62531[] = {get(get(K_32046, NM(186), SITE(38687)), NM(289), SITE(38688)), G.WHITE24_3139, Value(0.3)}; invoke(t62530, NM(249), SITE(38689), t62531, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_32046, NM(186), SITE(38690)), NM(278), SITE(38691)))))}; invoke(t62528, NM(248), SITE(38692), t62529, uint32_t(2)); }); }), Value(false)}; invoke(t62526, NM(501), SITE(38693), t62527, uint32_t(3)); }); });
}
}
if (less(({ const Value t62532[] = {K_32046}; call(G.eve3_3159, undefined, t62532, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62533 = T5_32048; ({ const Value t62534[] = {({ const Value t62535 = P15_32049; ({ const Value t62536[] = {Value((-24.0))}; invoke(t62535, NM(108), SITE(38694), t62536, uint32_t(1)); }); }), ({ const Value t62537 = P15_32049; ({ const Value t62538[] = {Value(35.0)}; invoke(t62537, NM(256), SITE(38695), t62538, uint32_t(1)); }); }), Value(1.8), G.RED16_3143}; invoke(t62533, NM(219), SITE(38696), t62534, uint32_t(4)); }); });
(void)({ const Value t62539 = T5_32048; ({ const Value t62540[] = {({ const Value t62541 = P15_32049; ({ const Value t62542[] = {Value(24.0)}; invoke(t62541, NM(108), SITE(38697), t62542, uint32_t(1)); }); }), ({ const Value t62543 = P15_32049; ({ const Value t62544[] = {Value(35.0)}; invoke(t62543, NM(256), SITE(38698), t62544, uint32_t(1)); }); }), Value(1.8), G.RED16_3143}; invoke(t62539, NM(219), SITE(38699), t62540, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3711(const Call& c) { (void)c;  return Value(f3711(c[0], c[1], c[2])); }
// rock2 103733
Value f3772(Value sc_32502, Value L3_32503, Value out10_32504, double X_32505, double z_32506, Value side7_32507, double h4_32508, double wide4_32509, Value seed2_32510, bool sea_32511, Value put7_32512) { Globals& G = *now_; 
Value q2_32513 = ({ const Value t63449 = sc_32502; ({ const Value t63450[] = {Value(X_32505), out10_32504}; invoke(t63449, NM(188), SITE(39157), t63450, uint32_t(2)); }); }); double d0_32514 = ((z_32506 - 30.0) - num((less(side7_32507, Value(0.0), 0) ? get(q2_32513, NM(1688), SITE(39158)) : Value((-num(get(q2_32513, NM(1689), SITE(39159)))))))); Value y02_32515 = (sea_32511 ? Value(0.0) : ({ const Value t63451 = sc_32502; ({ const Value t63452[] = {q2_32513, side7_32507, add((less(side7_32507, Value(0.0), 0) ? get(q2_32513, NM(1688), SITE(39160)) : get(q2_32513, NM(1689), SITE(39161))), Value(d0_32514)), Value(X_32505)}; invoke(t63451, NM(1194), SITE(39162), t63452, uint32_t(4)); }); })); double M7_32517 = 9.0; double lean5_32518 = ((num(f3773(Value(2.0), undefined, seed2_32510)) - 0.5) * 0.3); Value R4_32519 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_32520 = ({ const Value t63453 = R4_32519; ({ const Value t63454[] = {Value(function(w3774, "", 2, {Value(M7_32517), Value(wide4_32509), Value(h4_32508), put7_32512, q2_32513, side7_32507, Value(d0_32514), y02_32515, Value(lean5_32518), seed2_32510}, 2))}; invoke(t63453, NM(16), SITE(39163), t63454, uint32_t(1)); }); });
Value green4_32521 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_32522 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_32523 = (sea_32511 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_32534 = box(Value(0.0));
for (bool t63455 = false;; t63455 = true) { if (t63455) { e_32534 = box(e_32534->v); (e_32534->v = Value((num(e_32534->v) + 1.0)));
 } if (!({ Value t63456 = e_32534->v; less(t63456, Value((num(lengthOf(R4_32519, SITE(39164))) - 1.0)), 0); })) break;
{ Box* i_32535 = box(Value(0.0));
for (bool t63457 = false;; t63457 = true) { if (t63457) { i_32535 = box(i_32535->v); (i_32535->v = Value((num(i_32535->v) + 1.0)));
 } if (!less(i_32535->v, Value(M7_32517), 0)) break;
{
double k_32536 = Jmod(num(add(i_32535->v, Value(1.0))), M7_32517); double t_32537 = ((num(add(i_32535->v, Value(0.5))) / M7_32517) * 6.2832); Value wall5_32538 = ((equal(e_32534->v, Value(1.0)) || equal(e_32534->v, Value(2.0))) ? ({ const Value t63458[] = {Value(({ double t63462 = ({ double t63461 = ({ double t63459 = (0.54 + (0.34 * std::sin((t_32537 + (6.28 * num(f3773(Value(20.0), undefined, seed2_32510))))))); (t63459 + (0.26 * std::sin(((2.0 * t_32537) + (6.28 * num(f3773(Value(21.0), undefined, seed2_32510))))))); }); (t63461 + (0.16 * (num(({ Value t63460 = add(Value(22.0), e_32534->v); f3773(t63460, i_32535->v, seed2_32510); })) - 0.5))); }); (t63462 - ((num(e_32534->v) - 1.0) * 0.17)); }))}; call(G.clamp4_224, undefined, t63458, uint32_t(1)); }) : Value((equal(e_32534->v, Value(3.0)) ? (0.1 * num(f3773(Value(26.0), i_32535->v, seed2_32510))) : 0.0))); bool bare6_32539 = less(wall5_32538, Value(0.5), 1); double sun_32540 = (0.84 + (0.22 * std::cos((((num(add(i_32535->v, Value(0.5))) / M7_32517) * 6.2832) + 1.9)))); Value c2_32541 = ({ const Value t63465 = (equal(e_32534->v, Value(0.0)) ? low9_32523 : ({ const Value t63463[] = {green4_32521, pale2_32522, ({ const Value t63464[] = {wall5_32538, Value(0.24), Value(0.62)}; call(G.ease_227, undefined, t63464, uint32_t(3)); })}; call(G.mixc5_3400, undefined, t63463, uint32_t(3)); })); ({ const Value t63466[] = {Value(function(w3776, "", 1, {Value(sun_32540), Value(reinterpret_cast<uint64_t>(e_32534), 0), Value(reinterpret_cast<uint64_t>(i_32535), 0), seed2_32510}, 2))}; invoke(t63465, NM(16), SITE(39165), t63466, uint32_t(1)); }); });
(void)({ const Value t63467 = L3_32503; ({ const Value t63468[] = {({ Value t63469 = element(P15_32520, e_32534->v); element(t63469, i_32535->v); }), element(element(P15_32520, e_32534->v), k_32536), element(element(P15_32520, add(e_32534->v, Value(1.0))), k_32536), ({ Value t63470 = element(P15_32520, add(e_32534->v, Value(1.0))); element(t63470, i_32535->v); }), c2_32541, Value((bare6_32539 ? 16.0 : 4.0)), ({ Value t63471 = i_32535->v; f3777(num(t63471), (h4_32508 * num(element(element(R4_32519, e_32534->v), 0.0))), wide4_32509, seed2_32510); }), ({ Value t63472 = add(i_32535->v, Value(1.0)); f3777(num(t63472), (h4_32508 * num(element(element(R4_32519, e_32534->v), 0.0))), wide4_32509, seed2_32510); }), ({ Value t63473 = add(i_32535->v, Value(1.0)); f3777(num(t63473), (h4_32508 * num(element(element(R4_32519, add(e_32534->v, Value(1.0))), 0.0))), wide4_32509, seed2_32510); }), ({ Value t63474 = i_32535->v; f3777(num(t63474), (h4_32508 * num(element(element(R4_32519, add(e_32534->v, Value(1.0))), 0.0))), wide4_32509, seed2_32510); })}; invoke(t63467, NM(1650), SITE(39166), t63468, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// mantle 104080
Value w3813(const Call& c) { Globals& G = *now_; (void)c;     Value sc_32934 = c[0]; Value out10_32935 = c[1]; Value S03_32936 = c[2]; Value S110_32937 = c[3]; Value all6_32938 = c[4]; const Value t64077 = c[5]; needObject(t64077); Value tun_32939 = get(t64077, NM(1700), SITE(39520)); Value bri_32940 = get(t64077, NM(1701), SITE(39521)); Value town2_32941 = get(t64077, NM(124), SITE(39522)); Value stops2_32942 = get(t64077, NM(1702), SITE(39523)); Value rl2_32943 = c[6]; 
Value w_32944 = get(sc_32934, NM(4), SITE(39524)); Value st4_32945 = get(sc_32934, NM(146), SITE(39525)); Value sd_32946 = get(w_32944, NM(131), SITE(39526)); Value land2_32947 = get(sc_32934, NM(78), SITE(39527)); Value keep4_32948 = ({ const Value t64086 = ({ const Value t64080 = ({ const Value t64079 = out10_32935; Value t64078 = get(t64079, NM(668), SITE(39528)); if (!truthy(t64078)) { t64078 = construct(global(NM(412), SITE(39530)), nullptr, uint32_t(0)); set(t64079, NM(668), t64078, SITE(39529)); } t64078; }); ({ const Value t64081[] = {S03_32936}; invoke(t64080, NM(191), SITE(39531), t64081, uint32_t(1)); }); }); truthy(t64086) ? t64086 : ({ const Value t64084 = ({ const Value t64082 = get(out10_32935, NM(668), SITE(39532)); ({ const Value t64083[] = {S03_32936, f3820(sc_32934, S03_32936, S110_32937)}; invoke(t64082, NM(194), SITE(39533), t64083, uint32_t(2)); }); }); ({ const Value t64085[] = {S03_32936}; invoke(t64084, NM(191), SITE(39534), t64085, uint32_t(1)); }); }); }); Value look7_32949 = ({ Value t64088 = (less(get(sc_32934, NM(347), SITE(39535)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t64088, ({ const Value t64087 = get(st4_32945, NM(1370), SITE(39536)); truthy(t64087) ? t64087 : TX(2); })); }); const Value t64091 = listOf(({ const Value t64089 = w_32944; ({ const Value t64090[] = {Value((num(add(S03_32936, S110_32937)) / 2.0))}; invoke(t64089, NM(416), SITE(39537), t64090, uint32_t(1)); }); })); Value ra_32950 = element(t64091, 0.0); Value rb_32951 = element(t64091, 1.0); Value rt_32952 = element(t64091, 2.0); bool hill2_32953 = (equal(get(get(w_32944, NM(78), SITE(39538)), NM(49), SITE(39539)), TX(74)) && !!truthy(get(({ Value t64092 = get(land2_32947, NM(389), SITE(39540)); element(t64092, (less(rt_32952, Value(0.5), 0) ? ra_32950 : rb_32951)); }), NM(1579), SITE(39541)))); Value kinds4_32954 = ({ Value t64093 = G.CROWNS_3423; element(t64093, (hill2_32953 ? TX(890) : get(get(w_32944, NM(78), SITE(39542)), NM(49), SITE(39543)))); });
{ Box* j_32955 = box(Value(0.0)); double d_32956 = 5.0;
for (bool t64095 = false;; t64095 = true) { if (t64095) { j_32955 = box(j_32955->v); (j_32955->v = Value((num(j_32955->v) + 1.0)));
(void)(d_32956 = ({ double t64094 = d_32956; (t64094 + (5.4 + (d_32956 * 0.042))); }));
 } if (!(d_32956 < 185.0)) break;
for (Walk t64096(listed({Value((-1.0)), Value(1.0)})); t64096.next();) { Value side7_32957 = t64096.now();
{
double G17_32958 = (5.6 + (d_32956 * 0.038));
{ Box* i_32959 = box(Value(std::ceil((num(S03_32936) / G17_32958))));
for (bool t64097 = false;; t64097 = true) { if (t64097) { i_32959 = box(i_32959->v); (i_32959->v = Value((num(i_32959->v) + 1.0)));
 } if (!less(Value((num(i_32959->v) * G17_32958)), S110_32937, 0)) break;
{
if (less(({ const Value t64098 = get(out10_32935, NM(1696), SITE(39544)); truthy(t64098) ? t64098 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_32960 = Value(function(w3814, "r", 1, {sd_32946, Value(reinterpret_cast<uint64_t>(i_32959), 0), Value(reinterpret_cast<uint64_t>(j_32955), 0), side7_32957}, 2)); double X_32961 = ({ double t64100 = (num(S110_32937) - 0.01); Jmin(t64100, (num(({ Value t64099 = i_32959->v; add(t64099, Value((0.9 * num(f3814(Value(0.0), sd_32946, i_32959, j_32955, side7_32957))))); })) * G17_32958)); });
if (truthy(({ const Value t64110 = ({ const Value t64106 = ({ const Value t64101 = tun_32939; ({ const Value t64102[] = {Value(function(w3815, "", 1, {Value(X_32961)}, 2))}; invoke(t64101, NM(55), SITE(39545), t64102, uint32_t(1)); }); }); truthy(t64106) ? t64106 : ({ const bool t64105 = less(side7_32957, Value(0.0), 1); !t64105 ? Value(t64105) : ({ const Value t64103 = stops2_32942; ({ const Value t64104[] = {Value(function(w3816, "", 1, {Value(X_32961)}, 2))}; invoke(t64103, NM(55), SITE(39546), t64104, uint32_t(1)); }); }); }); }); truthy(t64110) ? t64110 : ({ const bool t64109 = (d_32956 < 60.0); !t64109 ? Value(t64109) : ({ const Value t64107 = town2_32941; ({ const Value t64108[] = {Value(function(w3817, "", 1, {Value(X_32961)}, 2))}; invoke(t64107, NM(55), SITE(39547), t64108, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_32962 = ({ const Value t64111 = sc_32934; ({ const Value t64112[] = {Value(X_32961), out10_32935}; invoke(t64111, NM(188), SITE(39548), t64112, uint32_t(2)); }); }); double D10_32963 = ({ double t64113 = d_32956; (t64113 * (1.0 + (0.1 * (num(f3814(Value(1.0), sd_32946, i_32959, j_32955, side7_32957)) - 0.5)))); }); Value o_32964 = add((less(side7_32957, Value(0.0), 0) ? get(p_32962, NM(1688), SITE(39549)) : get(p_32962, NM(1689), SITE(39550))), Value(D10_32963)); Value z_32965 = ({ const Value t64114 = sc_32934; ({ const Value t64115[] = {p_32962, Value((num(side7_32957) * num(o_32964)))}; invoke(t64114, NM(1697), SITE(39551), t64115, uint32_t(2)); }); }); Value h4_32966 = ({ const Value t64116 = sc_32934; ({ const Value t64117[] = {p_32962, side7_32957, o_32964, Value(X_32961)}; invoke(t64116, NM(1194), SITE(39552), t64117, uint32_t(4)); }); }); double hx7_32967 = (num(({ const Value t64118 = sc_32934; ({ const Value t64119[] = {({ const Value t64120 = sc_32934; ({ const Value t64121[] = {Value((X_32961 + 3.0)), out10_32935}; invoke(t64120, NM(188), SITE(39553), t64121, uint32_t(2)); }); }), side7_32957, o_32964, Value((X_32961 + 3.0))}; invoke(t64118, NM(1194), SITE(39554), t64119, uint32_t(4)); }); })) - num(h4_32966)); double hd_32968 = (num(({ const Value t64122 = sc_32934; ({ const Value t64123[] = {p_32962, side7_32957, add(o_32964, Value(3.0)), Value(X_32961)}; invoke(t64122, NM(1194), SITE(39555), t64123, uint32_t(4)); }); })) - num(h4_32966)); double steep3_32969 = (Jhypot(hx7_32967, hd_32968) / 3.0);
if (truthy(({ const bool t64125 = ((steep3_32969 < 0.32) || (steep3_32969 > 2.4)); t64125 ? Value(t64125) : ({ const Value t64124[] = {keep4_32948, Value(X_32961), Value(D10_32963), side7_32957}; call(G.held3_3433, undefined, t64124, uint32_t(4)); }); }))) {
continue;
}
double k_32970 = f3765(sc_32934, Value(X_32961), z_32965, Value(D10_32963), Value(steep3_32969));
if (((k_32970 < 0.3) || ({ Value t64133 = f3814(Value(2.0), sd_32946, i_32959, j_32955, side7_32957); less(t64133, Value(({ double t64132 = ({ double t64129 = (0.94 * num(({ const Value t64126[] = {Value(k_32970), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t64126, uint32_t(3)); }))); (t64129 * num((hill2_32953 ? ({ const Value t64127[] = {Value(0.62), Value(0.16), ({ const Value t64128[] = {Value(steep3_32969), Value(0.65), Value(1.25)}; call(G.ease_227, undefined, t64128, uint32_t(3)); })}; call(G.mix3_225, undefined, t64127, uint32_t(3)); }) : Value(1.0)))); }); (t64132 * num(({ const Value t64130 = land2_32947; ({ const Value t64131[] = {Value(X_32961), z_32965}; invoke(t64130, NM(388), SITE(39556), t64131, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t64138 = less(({ const Value t64134 = land2_32947; ({ const Value t64135[] = {Value(X_32961), Value(((less(side7_32957, Value(0.0), 0) ? 36.0 : 49.0) + D10_32963)), side7_32957}; invoke(t64134, NM(321), SITE(39557), t64135, uint32_t(3)); }); }), Value(1.4), 1); !t64138 ? Value(t64138) : ({ const Value t64136 = bri_32940; ({ const Value t64137[] = {Value(function(w3818, "", 1, {Value(X_32961)}, 2))}; invoke(t64136, NM(55), SITE(39558), t64137, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t64148 = ({ const bool t64145 = !equal(({ const Value t64139 = sc_32934; ({ const Value t64140[] = {Value(X_32961), z_32965, h4_32966}; invoke(t64139, NM(1497), SITE(39559), t64140, uint32_t(3)); }); }), null); t64145 ? Value(t64145) : ({ const Value t64144 = ({ const bool t64141 = less(side7_32957, Value(0.0), 0); !t64141 ? Value(t64141) : lengthOf(rl2_32943, SITE(39560)); }); !truthy(t64144) ? t64144 : Value(less(({ const Value t64142 = get(sc_32934, NM(1096), SITE(39561)); ({ const Value t64143[] = {rl2_32943, Value(X_32961), add(Value(30.0), o_32964)}; invoke(t64142, NM(193), SITE(39562), t64143, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64148) ? t64148 : get(({ const Value t64146 = sc_32934; ({ const Value t64147[] = {Value(X_32961), z_32965, h4_32966, side7_32957}; invoke(t64146, NM(1693), SITE(39563), t64147, uint32_t(4)); }); }), NM(298), SITE(39564)); }))) {
continue;
}
double up6_32971 = (4.0 / steep3_32969); double uX_32972 = (X_32961 + (up6_32971 * hx7_32967)); bool deep4_32973 = (less(j_32955->v, Value(1.0), 1) && ({ Value t64154 = ({ const Value t64149 = sc_32934; ({ const Value t64150[] = {({ const Value t64151 = sc_32934; ({ const Value t64152[] = {Value(uX_32972), out10_32935}; invoke(t64151, NM(188), SITE(39565), t64152, uint32_t(2)); }); }), side7_32957, Value(({ double t64153 = (num(o_32964) - D10_32963); Jmax(t64153, num(add(o_32964, Value((up6_32971 * hd_32968))))); })), Value(uX_32972)}; invoke(t64149, NM(1194), SITE(39566), t64150, uint32_t(4)); }); }); less(t64154, add(h4_32966, Value(2.5)), 1); })); Value kind3_32974 = ({ const Value t64155[] = {sc_32934, Value(X_32961), z_32965, f3814(Value(12.0), sd_32946, i_32959, j_32955, side7_32957), kinds4_32954}; call(G.kindAt2_3432, undefined, t64155, uint32_t(5)); }); Value at15_32975 = ({ const Value t64156[] = {Value(D10_32963), Value((num(get(p_32962, NM(215), SITE(39567))) - num(h4_32966)))}; call(G.stood_3430, undefined, t64156, uint32_t(2)); }); Value name_32976 = ({ const Value t64157[] = {kind3_32974, at15_32975, ({ Value t64158 = G.LOW8_3426; element(t64158, (hill2_32953 ? TX(890) : get(get(w_32944, NM(78), SITE(39568)), NM(49), SITE(39569)))); }), Value(D10_32963), Value((num(get(p_32962, NM(215), SITE(39570))) - num(h4_32966)))}; call(G.young_3431, undefined, t64157, uint32_t(5)); });
{ Box* m3_32982 = box(Value(0.0));
for (bool t64159 = false;; t64159 = true) { if (t64159) { m3_32982 = box(m3_32982->v); (m3_32982->v = Value((num(m3_32982->v) + 1.0)));
 } if (!({ Value t64160 = m3_32982->v; less(t64160, Value(((less(at15_32975, Value(28.0), 0) && less(j_32955->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_32983 = (truthy(m3_32982->v) ? ({ const Value t64161[] = {Value((X_32961 + (((num(f3814(add(Value(20.0), m3_32982->v), sd_32946, i_32959, j_32955, side7_32957)) - 0.5) * 1.7) * G17_32958))), S03_32936, Value((num(S110_32937) - 0.01))}; call(G.clamp4_224, undefined, t64161, uint32_t(3)); }) : Value(X_32961)); Value o2_32984 = (truthy(m3_32982->v) ? Value(({ double t64162 = ((num(o_32964) - D10_32963) + 3.6); Jmax(t64162, num(add(o_32964, Value((((num(f3814(add(Value(24.0), m3_32982->v), sd_32946, i_32959, j_32955, side7_32957)) - 0.5) * 1.5) * G17_32958))))); })) : o_32964); Value p2_32985 = (truthy(m3_32982->v) ? ({ const Value t64163 = sc_32934; ({ const Value t64164[] = {X2_32983, out10_32935}; invoke(t64163, NM(188), SITE(39571), t64164, uint32_t(2)); }); }) : p_32962); Value h22_32986 = ({ const Value t64165 = sc_32934; ({ const Value t64166[] = {p2_32985, side7_32957, o2_32984, X2_32983}; invoke(t64165, NM(1699), SITE(39572), t64166, uint32_t(4)); }); });
if (equal(h22_32986, null)) {
continue;
}
if (truthy(({ const Value t64174 = m3_32982->v; !truthy(t64174) ? t64174 : ({ const Value t64173 = ({ const Value t64168 = ({ const Value t64167[] = {keep4_32948, X2_32983, Value(((num(o2_32984) - num(o_32964)) + D10_32963)), side7_32957}; call(G.held3_3433, undefined, t64167, uint32_t(4)); }); truthy(t64168) ? t64168 : Value((std::fabs((num(h22_32986) - num(h4_32966))) > 9.0)); }); truthy(t64173) ? t64173 : Value(!equal(({ const Value t64169 = sc_32934; ({ const Value t64170[] = {X2_32983, ({ const Value t64171 = sc_32934; ({ const Value t64172[] = {p2_32985, Value((num(side7_32957) * num(o2_32984)))}; invoke(t64171, NM(1697), SITE(39573), t64172, uint32_t(2)); }); }), h22_32986}; invoke(t64169, NM(1497), SITE(39574), t64170, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t64179 = (less(at15_32975, Value(12.0), 0) ? (1.3 + (1.3 * num(f3814(add(Value(5.0), m3_32982->v), sd_32946, i_32959, j_32955, side7_32957)))) : ({ Value t64176 = ({ const Value t64175[] = {name_32976, f3814(add(Value(5.0), m3_32982->v), sd_32946, i_32959, j_32955, side7_32957), Value(steep3_32969), at15_32975}; call(G.grown2_3428, undefined, t64175, uint32_t(4)); }); (num(t64176) * (truthy(m3_32982->v) ? 0.8 : 1.0)); })); Value t64180 = ({ const Value t64177[] = {name_32976, at15_32975}; call(G.below_3429, undefined, t64177, uint32_t(2)); }); Value t64181 = (truthy(m3_32982->v) ? Value(function(w3819, "", 1, {r_32960, Value(reinterpret_cast<uint64_t>(m3_32982), 0), sd_32946, Value(reinterpret_cast<uint64_t>(i_32959), 0), Value(reinterpret_cast<uint64_t>(j_32955), 0), side7_32957}, 2)) : r_32960); Value t64182 = ({ Value t64178 = i_32959->v; add(t64178, m3_32982->v); }); f3824(out10_32935, all6_32938, st4_32945, p2_32985, side7_32957, o2_32984, X2_32983, h22_32986, hx7_32967, hd_32968, name_32976, t64179, t64180, t64181, num(t64182), look7_32949, Value(0.0), Value((deep4_32973 || less(m3_32982->v, Value(0.0), 1)))); });
}
} }
}
} }
}
}
} }
return undefined;
}
// function 104539
Value w3896(const Call& c) { (void)c;   const Value o_33540 = c.fn->held_()[0];   
return get(o_33540, NM(477), SITE(40223));
}
// function 104634
Value w3934(const Call& c) { (void)c;     Value e_33628 = c[0]; 
return get(get(e_33628, NM(1016), SITE(40465)), NM(152), SITE(40466));
}
// Q5 105931
Value f4018(Value a2_34244, Value b_34245, Value c2_34246, Value d_34247, Value col_34248, Value L3_34199) { 
return ({ const Value t66303 = L3_34199; ({ const Value t66304[] = {a2_34244, b_34245, c2_34246, d_34247, col_34248, Value(3.0)}; invoke(t66303, NM(1650), SITE(41109), t66304, uint32_t(6)); }); });
}
// line8 108632
Value f4102(Value p_34960, double w_34961, double f3_34962, double z_34963, Value out10_34903) { 
return ({ const Value t67431 = out10_34903; ({ const Value t67432[] = {made(SHAPE(613), {p_34960, Value(w_34961), listed({Value(f3_34962), Value(f3_34962), Value(f3_34962)}), Value(z_34963)})}; invoke(t67431, NM(2), SITE(41624), t67432, uint32_t(1)); }); });
}
// function 108823
Value w4132(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value out10_34903 = c.fn->held_()[1];  Value i_35158 = c[0]; Value X_35159 = c[1]; Value h4_35160 = c[2]; 
if (less(({ const Value t67629[] = {Value(0.0)}; call(h4_35160, undefined, t67629, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t67634 = add(L3_34904, Value((9.0 * num(({ const Value t67630[] = {Value(1.0)}; call(h4_35160, undefined, t67630, uint32_t(1)); }))))); double t67635 = (1.5 + (3.0 * num(({ const Value t67631[] = {Value(2.0)}; call(h4_35160, undefined, t67631, uint32_t(1)); })))); double t67636 = (0.3 + (0.6 * num(({ const Value t67632[] = {Value(3.0)}; call(h4_35160, undefined, t67632, uint32_t(1)); })))); f4093(X_35159, t67634, t67635, t67636, (less(({ const Value t67633[] = {Value(4.0)}; call(h4_35160, undefined, t67633, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_34903); });
}
{ double k_35161 = 0.0;
for (; (k_35161 < 2.0); (k_35161 = (k_35161 + 1.0))) {
if (less(({ const Value t67638[] = {Value(5.0), Value(k_35161)}; call(h4_35160, undefined, t67638, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67641 = add(X_35159, Value((5.0 * num(({ const Value t67639[] = {Value(6.0), Value(k_35161)}; call(h4_35160, undefined, t67639, uint32_t(2)); }))))); Value t67642 = add(L3_34904, Value((9.6 * num(({ const Value t67640[] = {Value(7.0), Value(k_35161)}; call(h4_35160, undefined, t67640, uint32_t(2)); }))))); f4093(t67641, t67642, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_34903); });
}
} }
return undefined;
}
// way3 108962
Value f4156(double i_35293, double k_35294, Value X_35284) { 
Value a2_35295 = element(X_35284, i_35293); Value b_35296 = element(X_35284, k_35294);
if ((!truthy(a2_35295) || !truthy(b_35296))) {
return null;
}
double x_35297 = ({ Value t67856 = element(b_35296, 0.0); (num(t67856) - num(element(a2_35295, 0.0))); }); double z_35298 = ({ Value t67857 = element(b_35296, 2.0); (num(t67857) - num(element(a2_35295, 2.0))); }); double d_35299 = ({ const double t67858 = Jhypot(x_35297, z_35298); truthy(t67858) ? t67858 : 1.0; });
return listed({Value(((-z_35298) / d_35299)), Value((x_35297 / d_35299))});
}
// function 109010
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_35335 = c.fn->held_()[0];   
return ({ const Value t67872[] = {element(get(m3_35335, NM(196), SITE(41772)), 0.0)}; call(G.seamOn_3607, undefined, t67872, uint32_t(1)); });
}
// x 109421
double f4199(double q2_35750) { 
return ((-16.0) + (q2_35750 * 2.35));
}
// M7 112060
Value f4346(Value v_36606, Value card4_36530, double q2_36542, double k_36536) { 
return ({ Value t70188 = get(card4_36530, NM(237), SITE(43643)); add(t70188, Value(((num(v_36606) * q2_36542) / k_36536))); });
}
// blind 113467
Value w4453(const Call& c) { (void)c;      
return Value(false);
}
// under14 113563
Value f4461(double X_37282, Value S37_37260, Value sc_37242) { 
return f4480(get(S37_37260, NM(684), SITE(44623)), sc_37242);
}
// function 113591
Value w4465(const Call& c) { (void)c;   const Value y_37301 = c.fn->held_()[0]; const Value s2_37286 = c.fn->held_()[1]; const Value out10_37244 = c.fn->held_()[2]; const Value cache2_37249 = c.fn->held_()[3]; const Value sc_37242 = c.fn->held_()[4]; const Value S03_37246 = c.fn->held_()[5];  Value v_37303 = c[0]; 
return ({ Value t71666 = element(v_37303, 0.0); Value t71667 = f4463(element(v_37303, 2.0), s2_37286); f4477(t71666, t71667, add(element(v_37303, 1.0), y_37301), out10_37244, cache2_37249, sc_37242, S03_37246); });
}
// tone3 113843
Value f4499(Value q2_37573, Value K_37567, Value L3_37568) { Globals& G = *now_; 
return ({ const Value t71909 = K_37567; ({ const Value t71910[] = {({ const Value t71911 = K_37567; ({ const Value t71912[] = {({ const Value t71913 = L3_37568; ({ const Value t71914[] = {({ const Value t71915[] = {q2_37573}; call(G.hex3_1814, undefined, t71915, uint32_t(1)); })}; invoke(t71913, NM(282), SITE(44791), t71914, uint32_t(1)); }); }), get(L3_37568, NM(78), SITE(44792)), Value((0.3 * num(get(L3_37568, NM(218), SITE(44793)))))}; invoke(t71911, NM(249), SITE(44794), t71912, uint32_t(3)); }); })}; invoke(t71909, NM(248), SITE(44795), t71910, uint32_t(1)); }); });
}
Value w4499(const Call& c) { (void)c; const Value K_37567 = c.fn->held_()[0]; const Value L3_37568 = c.fn->held_()[1]; return Value(f4499(c[0], K_37567, L3_37568)); }
// function 114426
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const double M7_38082 = num(c.fn->held_()[0]); const Value k_38089 = c.fn->held_()[1]; const Value seed2_38081 = c.fn->held_()[2]; const double X_38076 = num(c.fn->held_()[3]); const double wide4_38079 = num(c.fn->held_()[4]); const double z_38077 = num(c.fn->held_()[5]); const double deep4_38083 = num(c.fn->held_()[6]); const Value side7_38078 = c.fn->held_()[7]; const Value c0_38085 = c.fn->held_()[8]; const Value u_38088 = c.fn->held_()[9]; const double H6_38080 = num(c.fn->held_()[10]); const Value e_38090 = c.fn->held_()[11]; const Value sc_38059 = c.fn->held_()[12]; const Value out10_38063 = c.fn->held_()[13];  Value __38091 = c[0]; Value i_38092 = c[1]; 
double g_38093 = ((num(i_38092) / M7_38082) * 6.2832); double b_38094 = (num(k_38089) * (0.86 + (0.28 * num(({ const Value t72786[] = {seed2_38081, Value(5.0), i_38092}; call(G.hash_228, undefined, t72786, uint32_t(3)); }))))); Value s2_38095 = f4588((X_38076 + ((wide4_38079 * b_38094) * std::cos(g_38093))), Value((z_38077 + ((deep4_38083 * b_38094) * std::sin(g_38093)))), side7_38078, sc_38059, out10_38063);
return ({ const Value t72787 = s2_38095; ({ const Value t72788[] = {({ Value t72792 = ({ const Value t72789[] = {Value((num(get(s2_38095, NM(197), SITE(45387))) - 0.4)), get(c0_38085, NM(197), SITE(45388)), u_38088}; call(G.mix3_225, undefined, t72789, uint32_t(3)); }); add(t72792, Value(({ double t72791 = (H6_38080 * num(u_38088)); (t72791 * (truthy(e_38090) ? (0.86 + (0.28 * num(({ const Value t72790[] = {seed2_38081, e_38090, i_38092}; call(G.hash_228, undefined, t72790, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t72787, NM(231), SITE(45389), t72788, uint32_t(1)); }); });
}
// function 117831
Value w4709(const Call& c) { (void)c;   const Value P05_38777 = c.fn->held_()[0];  Value a2_38788 = c[0]; Value i_38789 = c[1]; 
return Value(std::fabs((num(a2_38788) - num(element(P05_38777, i_38789)))));
}
// function 118093
Value w4776(const Call& c) { (void)c;   const Value q2_39090 = c.fn->held_()[0]; const Value nor_38851 = c.fn->held_()[1];  const Value t74628 = listOf(c[0]); Value a2_39099 = element(t74628, 0.0); Value b_39100 = element(t74628, 1.0); 
return ({ const Value t74629[] = {element(element(nor_38851, a2_39099), b_39100)}; call(q2_39090, undefined, t74629, uint32_t(1)); });
}
// b 118195
Value f4797(double e2_39274, double g2_39275, Value x02_39248, Value H6_39247, Value z0_39249, Value R4_39250) { 
const Value t74715 = listOf(f4795(e2_39274, g2_39275, R4_39250, x02_39248, H6_39247, z0_39249)); Value n4_39276 = element(t74715, 1.0);
return listed({listed({add(x02_39248, Value((num(element(n4_39276, 0.0)) * 19.0))), Value(({ double t74716 = (num(get(H6_39247, NM(8), SITE(46441))) - 29.0); (t74716 + (num(element(n4_39276, 1.0)) * 16.0)); })), Value(({ double t74717 = (num(z0_39249) - 2.0); (t74717 + (num(element(n4_39276, 2.0)) * 9.0)); }))}), n4_39276});
}
// function 118415
Value w4838(const Call& c) { (void)c;     Value v_39557 = c[0]; 
return Value((num(v_39557) / 255.0));
}
// stack2 120921
Value f4886(Value P15_39735, double o_39736) { Globals& G = *now_; if (missing(o_39736)) o_39736 = 0.0; 
(void)({ const Value t75418 = P15_39735; ({ const Value t75419[] = {({ const Value t75420[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3923, undefined, t75420, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t75418, NM(196), SITE(46760), t75419, uint32_t(2)); }); });
Value R4_39737 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t75421 = R4_39737; ({ const Value t75422[] = {Value(function(w4887, "", 2, {Value(o_39736), P15_39735}, 2))}; invoke(t75421, NM(21), SITE(46761), t75422, uint32_t(1)); }); });
return undefined;
}
// function 136710
Value w4950(const Call& c) { Globals& G = *now_; (void)c;   const double X_40095 = num(c.fn->held_()[0]);  Value q2_40101 = c[0]; 
return Value(({ double t76281 = std::fabs((num(get(q2_40101, NM(77), SITE(47175))) - X_40095)); (t76281 < (G.APART_351 + 8.0)); }));
}
// leg2 143119
Value f5009(Value c2_40681, Value a2_40682, double i_40683, Value tint4_40684) { Globals& G = *now_; 
Value cloth4_40685 = (({ Value t77380 = tint4_40684; equal(t77380, get(get(a2_40682, NM(116), SITE(47922)), NM(48), SITE(47923))); }) ? get(get(a2_40682, NM(116), SITE(47918)), NM(176), SITE(47919)) : get(get(a2_40682, NM(116), SITE(47920)), NM(352), SITE(47921)));
(void)(tint4_40684 = get(get(a2_40682, NM(116), SITE(47924)), NM(48), SITE(47925)));
Value s2_40686 = get(a2_40682, NM(77), SITE(47926)); double r_40687 = (truthy(i_40683) ? 1.0 : (-1.0)); double b_40688 = (3.0 + (i_40683 * 3.0)); Value f3_40689 = element(s2_40686, (b_40688 + 2.0)); double C1_40690 = std::cos(num(f3_40689)); double S110_40691 = std::sin(num(f3_40689)); double sp_40692 = (r_40687 * 0.1);
(void)({ Value t77381 = element(s2_40686, 0.0); Value t77382 = element(s2_40686, b_40688); Value t77383 = element(s2_40686, (b_40688 + 1.0)); double t77384 = G.TH_4545; f5006(Value(0.0), t77381, t77382, t77383, Value(t77384), Value(G.SH2_4546), Value(1.0)); });
(void)({ Value t77391 = ({ const Value t77385[] = {Value(0.0), Value((r_40687 * 0.08))}; call(G.fx_4580, undefined, t77385, uint32_t(2)); }); Value t77392 = ({ const Value t77386[] = {Value((num(element(s2_40686, 0.0)) - 0.02))}; call(G.fy_4581, undefined, t77386, uint32_t(1)); }); Value t77393 = ({ const Value t77387[] = {element(G.J3_4574, 0.0), Value(sp_40692)}; call(G.fx_4580, undefined, t77387, uint32_t(2)); }); Value t77394 = ({ const Value t77388[] = {element(G.J3_4574, 1.0)}; call(G.fy_4581, undefined, t77388, uint32_t(1)); }); Value t77395 = ({ const Value t77389[] = {element(G.J3_4574, 2.0), Value(sp_40692)}; call(G.fx_4580, undefined, t77389, uint32_t(2)); }); Value t77396 = ({ const Value t77390[] = {element(G.J3_4574, 3.0)}; call(G.fy_4581, undefined, t77390, uint32_t(1)); }); f5007(c2_40681, 0.125, t77391, t77392, t77393, t77394, t77395, t77396, tint4_40684, cloth4_40685); });
double q2_40693 = (G.AN_4547 * 0.55); Value bx2_40694 = add(({ Value t77397 = element(G.J3_4574, 2.0); add(t77397, Value((G.BALL_4556 * C1_40690))); }), Value((q2_40693 * S110_40691))); double by3_40695 = (num(({ Value t77398 = element(G.J3_4574, 3.0); add(t77398, Value((G.BALL_4556 * S110_40691))); })) - (q2_40693 * C1_40690)); Value bend3_40696 = ((less(f3_40689, Value((-0.05)), 0) && (by3_40695 < 0.07)) ? Value(0.0) : f3_40689);
(void)({ const Value t77399 = c2_40681; invoke(t77399, NM(174), SITE(47927), nullptr, uint32_t(0)); });
(void)({ const Value t77400 = c2_40681; ({ const Value t77401[] = {({ const Value t77402[] = {add(({ Value t77403 = element(G.J3_4574, 2.0); add(t77403, Value((G.HEEL_4552 * C1_40690))); }), Value((q2_40693 * S110_40691))), Value(sp_40692)}; call(G.fx_4580, undefined, t77402, uint32_t(2)); }), ({ const Value t77404[] = {Value((num(({ Value t77405 = element(G.J3_4574, 3.0); add(t77405, Value((G.HEEL_4552 * S110_40691))); })) - (q2_40693 * C1_40690)))}; call(G.fy_4581, undefined, t77404, uint32_t(1)); })}; invoke(t77400, NM(181), SITE(47928), t77401, uint32_t(2)); }); });
(void)({ const Value t77406 = c2_40681; ({ const Value t77407[] = {({ const Value t77408[] = {bx2_40694, Value((sp_40692 + (r_40687 * 0.02)))}; call(G.fx_4580, undefined, t77408, uint32_t(2)); }), ({ const Value t77409[] = {Value(by3_40695)}; call(G.fy_4581, undefined, t77409, uint32_t(1)); })}; invoke(t77406, NM(180), SITE(47929), t77407, uint32_t(2)); }); });
(void)({ const Value t77410 = c2_40681; ({ const Value t77411[] = {({ const Value t77412[] = {add(bx2_40694, Value((({ double t77413 = G.TOE_4553; (t77413 - G.BALL_4556); }) * std::cos(num(bend3_40696))))), Value((sp_40692 + (r_40687 * 0.03)))}; call(G.fx_4580, undefined, t77412, uint32_t(2)); }), ({ const Value t77414[] = {Value((by3_40695 + (({ double t77415 = G.TOE_4553; (t77415 - G.BALL_4556); }) * std::sin(num(bend3_40696)))))}; call(G.fy_4581, undefined, t77414, uint32_t(1)); })}; invoke(t77410, NM(180), SITE(47930), t77411, uint32_t(2)); }); });
(void)({ const double t77418 = ({ double t77417 = ({ double t77416 = (less(G.Fk_4577, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t77416, (0.075 * num(G.Fk_4577))); }); (t77417 + (less(G.Fk_4577, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_40681, NM(177), Value(t77418), SITE(47931)); t77418; });
(void)({ const Value t77419 = (less(G.Fk_4577, Value(14.0), 0) ? get(get(a2_40682, NM(116), SITE(47932)), NM(1792), SITE(47933)) : tint4_40684); set(c2_40681, NM(173), t77419, SITE(47934)); t77419; });
(void)({ const Value t77420 = c2_40681; invoke(t77420, NM(178), SITE(47935), nullptr, uint32_t(0)); });
if (less(G.Fk_4577, Value(14.0), 3)) {
{
(void)({ const double t77421 = (0.075 * num(G.Fk_4577)); set(c2_40681, NM(177), Value(t77421), SITE(47936)); t77421; });
(void)({ const Value t77422 = get(get(a2_40682, NM(116), SITE(47937)), NM(1792), SITE(47938)); set(c2_40681, NM(173), t77422, SITE(47939)); t77422; });
(void)({ const Value t77423 = c2_40681; invoke(t77423, NM(178), SITE(47940), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person4 143139
Value f5010(Value c2_40697, Value X_40698, Value ground5_40699, Value k_40700, Value a2_40701) { Globals& G = *now_; 
Value s2_40702 = get(a2_40701, NM(77), SITE(47941)); Value L3_40703 = get(a2_40701, NM(116), SITE(47942));
(void)(G.Fx_4575 = X_40698);
(void)(G.Fy_4576 = (num(ground5_40699) - (num(get(a2_40701, NM(8), SITE(47943))) * num(k_40700))));
(void)(G.Fk_4577 = k_40700);
(void)(G.Fc_4578 = std::cos(num(get(a2_40701, NM(674), SITE(47944)))));
(void)(G.Fs_4579 = std::sin(num(get(a2_40701, NM(674), SITE(47945)))));
double near13_40704 = ((G.Fc_4578 >= 0.0) ? 1.0 : 0.0); bool back5_40705 = (G.Fs_4579 < (-0.5)); bool thin2_40706 = less(k_40700, Value(14.0), 0); Value lean5_40707 = element(s2_40702, 1.0); double shx_40708 = (std::sin(num(lean5_40707)) * G.TR2_4550); Value shy_40709 = ({ Value t77424 = element(s2_40702, 0.0); add(t77424, Value((std::cos(num(lean5_40707)) * G.TR2_4550))); }); Value nod_40710 = ({ double t77425 = (num(lean5_40707) * 0.6); add(Value(t77425), element(s2_40702, 2.0)); }); double hx7_40711 = ((shx_40708 + (std::sin(num(lean5_40707)) * 0.1)) + (std::sin(num(nod_40710)) * 0.15)); Value hy2_40712 = add(add(shy_40709, Value(0.07)), Value((std::cos(num(nod_40710)) * 0.15))); Value far7_40713 = ((std::fabs(G.Fc_4578) < 0.5) ? get(L3_40703, NM(48), SITE(47946)) : TX(2665));
(void)({ const Value t77426 = c2_40697; invoke(t77426, NM(31), SITE(47947), nullptr, uint32_t(0)); });
(void)({ const Value t77428 = ({ const Value t77427 = TX(86); set(c2_40697, NM(171), t77427, SITE(47948)); t77427; }); set(c2_40697, NM(172), t77428, SITE(47949)); t77428; });
if (({ Value t77429 = get(a2_40701, NM(639), SITE(47950)); !equal(t77429, ({ 0.0; undefined; })); })) {
(void)({ const Value t77430 = c2_40697; const Value t77432 = get(t77430, NM(45), SITE(47951)); const double t77433 = (num(t77432) * num(get(a2_40701, NM(639), SITE(47952)))); set(t77430, NM(45), Value(t77433), SITE(47953)); t77433; });
}
(void)f5008(c2_40697, a2_40701, (1.0 - near13_40704), shx_40708, shy_40709, far7_40713);
if (back5_40705) {
(void)f5008(c2_40697, a2_40701, near13_40704, shx_40708, shy_40709, get(L3_40703, NM(48), SITE(47954)));
}
if (truthy(({ const Value t77434 = get(a2_40701, NM(57), SITE(47955)); !truthy(t77434) ? t77434 : Value((back5_40705 || ((equal(get(a2_40701, NM(57), SITE(47956)), TX(2666)) || equal(get(a2_40701, NM(57), SITE(47957)), TX(1459))) && (near13_40704 == 1.0)))); }))) {
(void)f5015(c2_40697, a2_40701, k_40700);
}
(void)f5009(c2_40697, a2_40701, (1.0 - near13_40704), far7_40713);
(void)f5009(c2_40697, a2_40701, near13_40704, get(L3_40703, NM(48), SITE(47958)));
(void)({ double t77441 = (0.17 + (0.12 * std::fabs(G.Fs_4579))); Value t77442 = ({ const Value t77435[] = {Value(0.0), Value(0.0)}; call(G.fx_4580, undefined, t77435, uint32_t(2)); }); Value t77443 = ({ const Value t77436[] = {add(element(s2_40702, 0.0), Value(0.02))}; call(G.fy_4581, undefined, t77436, uint32_t(1)); }); Value t77444 = ({ const Value t77437[] = {Value((shx_40708 * 0.5)), Value(0.0)}; call(G.fx_4580, undefined, t77437, uint32_t(2)); }); Value t77445 = ({ const Value t77438[] = {Value((num(add(element(s2_40702, 0.0), shy_40709)) / 2.0))}; call(G.fy_4581, undefined, t77438, uint32_t(1)); }); Value t77446 = ({ const Value t77439[] = {Value(shx_40708), Value(0.0)}; call(G.fx_4580, undefined, t77439, uint32_t(2)); }); Value t77447 = ({ const Value t77440[] = {Value((num(shy_40709) - 0.08))}; call(G.fy_4581, undefined, t77440, uint32_t(1)); }); Value t77448 = get(L3_40703, NM(48), SITE(47959)); f5007(c2_40697, t77441, t77442, t77443, t77444, t77445, t77446, t77447, t77448, get(L3_40703, NM(176), SITE(47960))); });
if ((equal(get(a2_40701, NM(110), SITE(47961)), TX(2667)) && !thin2_40706)) {
{
(void)({ const Value t77449 = get(L3_40703, NM(98), SITE(47962)); set(c2_40697, NM(173), t77449, SITE(47963)); t77449; });
(void)({ const double t77450 = Jmax(1.0, (0.045 * num(k_40700))); set(c2_40697, NM(177), Value(t77450), SITE(47964)); t77450; });
(void)({ const Value t77451 = c2_40697; invoke(t77451, NM(174), SITE(47965), nullptr, uint32_t(0)); });
(void)({ const Value t77452 = c2_40697; ({ const Value t77453[] = {({ const Value t77454[] = {Value(((shx_40708 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4580, undefined, t77454, uint32_t(2)); }), ({ const Value t77455[] = {add(element(s2_40702, 0.0), Value(0.27))}; call(G.fy_4581, undefined, t77455, uint32_t(1)); })}; invoke(t77452, NM(181), SITE(47966), t77453, uint32_t(2)); }); });
(void)({ const Value t77456 = c2_40697; ({ const Value t77457[] = {({ const Value t77458[] = {Value(((shx_40708 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4580, undefined, t77458, uint32_t(2)); }), ({ const Value t77459[] = {add(element(s2_40702, 0.0), Value(0.27))}; call(G.fy_4581, undefined, t77459, uint32_t(1)); })}; invoke(t77456, NM(180), SITE(47967), t77457, uint32_t(2)); }); });
(void)({ const Value t77460 = c2_40697; invoke(t77460, NM(178), SITE(47968), nullptr, uint32_t(0)); });
}
}
Value HX_40714 = ({ const Value t77461[] = {Value(hx7_40711), Value(0.0)}; call(G.fx_4580, undefined, t77461, uint32_t(2)); }); Value HY_40715 = ({ const Value t77462[] = {hy2_40712}; call(G.fy_4581, undefined, t77462, uint32_t(1)); }); double R4_40716 = ({ double t77463 = (less(k_40700, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t77463, ((truthy(get(a2_40701, NM(1076), SITE(47969))) ? 0.148 : 0.112) * num(k_40700))); });
(void)({ const double t77464 = (less(k_40700, Value(11.0), 0) ? 0.7 : (thin2_40706 ? 1.0 : 1.2)); set(c2_40697, NM(177), Value(t77464), SITE(47970)); t77464; });
(void)({ const Value t77465 = get(L3_40703, NM(48), SITE(47971)); set(c2_40697, NM(173), t77465, SITE(47972)); t77465; });
(void)({ const Value t77467 = (truthy(({ const Value t77466 = get(a2_40701, NM(1076), SITE(47975)); !truthy(t77466) ? t77466 : get(L3_40703, NM(1872), SITE(47976)); })) ? get(L3_40703, NM(98), SITE(47973)) : get(L3_40703, NM(84), SITE(47974))); set(c2_40697, NM(25), t77467, SITE(47977)); t77467; });
(void)({ const Value t77468 = c2_40697; invoke(t77468, NM(174), SITE(47978), nullptr, uint32_t(0)); });
(void)({ const Value t77469 = c2_40697; ({ const Value t77470[] = {HX_40714, HY_40715, Value(R4_40716), Value(0.0), Value(G.TAU63_4524)}; invoke(t77469, NM(190), SITE(47979), t77470, uint32_t(5)); }); });
(void)({ const Value t77471 = c2_40697; invoke(t77471, NM(176), SITE(47980), nullptr, uint32_t(0)); });
(void)({ const Value t77472 = c2_40697; invoke(t77472, NM(178), SITE(47981), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_40701, NM(1076), SITE(47982))) && !thin2_40706)) {
{
double d_40717 = ((G.Fc_4578 < 0.0) ? M_PI : 0.0); double open11_40718 = (back5_40705 ? 0.0 : ((std::fabs(G.Fc_4578) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t77473 = get(L3_40703, NM(156), SITE(47983)); set(c2_40697, NM(25), t77473, SITE(47984)); t77473; });
(void)({ const Value t77474 = c2_40697; invoke(t77474, NM(174), SITE(47985), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4578) > 0.5) && !back5_40705)) {
(void)({ const Value t77475 = c2_40697; ({ const Value t77476[] = {HX_40714, HY_40715, Value(R4_40716), Value((truthy(d_40717) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_40717) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t77475, NM(190), SITE(47986), t77476, uint32_t(5)); }); });
} else {
(void)({ const Value t77477 = c2_40697; ({ const Value t77478[] = {HX_40714, HY_40715, Value(R4_40716), Value((back5_40705 ? 0.0 : (M_PI + (0.25 * open11_40718)))), Value((back5_40705 ? G.TAU63_4524 : ((-0.25) * open11_40718)))}; invoke(t77477, NM(190), SITE(47987), t77478, uint32_t(5)); }); });
}
(void)({ const Value t77479 = c2_40697; invoke(t77479, NM(179), SITE(47988), nullptr, uint32_t(0)); });
(void)({ const Value t77480 = c2_40697; invoke(t77480, NM(176), SITE(47989), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t77482 = ({ const Value t77481 = get(a2_40701, NM(1076), SITE(47990)); !truthy(t77481) ? t77481 : Value(!thin2_40706); }); !truthy(t77482) ? t77482 : Value(!back5_40705); }))) {
{
(void)({ const Value t77483 = (truthy(get(L3_40703, NM(1872), SITE(47992))) ? TX(2668) : get(L3_40703, NM(98), SITE(47991))); set(c2_40697, NM(25), t77483, SITE(47993)); t77483; });
(void)({ const Value t77484 = get(L3_40703, NM(48), SITE(47994)); set(c2_40697, NM(173), t77484, SITE(47995)); t77484; });
(void)({ const double t77485 = 0.9; set(c2_40697, NM(177), Value(t77485), SITE(47996)); t77485; });
(void)({ const Value t77486 = c2_40697; invoke(t77486, NM(31), SITE(47997), nullptr, uint32_t(0)); });
(void)({ const Value t77487 = c2_40697; ({ const Value t77488[] = {HX_40714, HY_40715}; invoke(t77487, NM(195), SITE(47998), t77488, uint32_t(2)); }); });
double d_40719 = ((G.Fc_4578 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t77489 = c2_40697; ({ const Value t77490[] = {Value(({ double t77491 = (num(nod_40710) * d_40719); (t77491 * std::fabs(G.Fc_4578)); }))}; invoke(t77489, NM(583), SITE(47999), t77490, uint32_t(1)); }); });
(void)({ const Value t77492 = c2_40697; invoke(t77492, NM(174), SITE(48000), nullptr, uint32_t(0)); });
if (!truthy(get(L3_40703, NM(1872), SITE(48001)))) {
{
(void)({ const Value t77493 = c2_40697; ({ const Value t77494[] = {Value(0.0), Value(0.0), Value((R4_40716 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t77493, NM(190), SITE(48002), t77494, uint32_t(5)); }); });
(void)({ const Value t77495 = c2_40697; invoke(t77495, NM(176), SITE(48003), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4578) > 0.5)) {
{
(void)({ const Value t77496 = c2_40697; ({ const Value t77497[] = {Value(((d_40719 * R4_40716) * 0.28)), Value(((-R4_40716) * 0.36))}; invoke(t77496, NM(181), SITE(48004), t77497, uint32_t(2)); }); });
(void)({ const Value t77498 = c2_40697; ({ const Value t77499[] = {Value(((d_40719 * R4_40716) * 0.92)), Value(((-R4_40716) * 0.3))}; invoke(t77498, NM(180), SITE(48005), t77499, uint32_t(2)); }); });
(void)({ const Value t77500 = c2_40697; ({ const Value t77501[] = {Value(((d_40719 * R4_40716) * 0.96)), Value((R4_40716 * 0.2))}; invoke(t77500, NM(180), SITE(48006), t77501, uint32_t(2)); }); });
(void)({ const Value t77502 = c2_40697; ({ const Value t77503[] = {Value(((d_40719 * R4_40716) * 0.34)), Value((R4_40716 * 0.24))}; invoke(t77502, NM(180), SITE(48007), t77503, uint32_t(2)); }); });
}
} else {
(void)({ const Value t77504 = c2_40697; ({ const Value t77505[] = {Value((((-R4_40716) * 0.62) + ((G.Fc_4578 * R4_40716) * 0.3))), Value(((-R4_40716) * 0.36)), Value((R4_40716 * 1.24)), Value((R4_40716 * 0.56))}; invoke(t77504, NM(229), SITE(48008), t77505, uint32_t(4)); }); });
}
(void)({ const Value t77506 = c2_40697; invoke(t77506, NM(179), SITE(48009), nullptr, uint32_t(0)); });
(void)({ const Value t77507 = c2_40697; invoke(t77507, NM(176), SITE(48010), nullptr, uint32_t(0)); });
(void)({ const Value t77508 = c2_40697; invoke(t77508, NM(178), SITE(48011), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77509 = c2_40697; invoke(t77509, NM(38), SITE(48012), nullptr, uint32_t(0)); });
}
}
if (!back5_40705) {
{
(void)f5008(c2_40697, a2_40701, near13_40704, shx_40708, shy_40709, get(L3_40703, NM(48), SITE(48013)));
if ((std::fabs(G.Fc_4578) < 0.5)) {
(void)f5008(c2_40697, a2_40701, (1.0 - near13_40704), shx_40708, shy_40709, get(L3_40703, NM(48), SITE(48014)));
}
if (truthy(({ const Value t77510 = get(a2_40701, NM(57), SITE(48015)); !truthy(t77510) ? t77510 : Value(!((equal(get(a2_40701, NM(57), SITE(48016)), TX(2666)) || equal(get(a2_40701, NM(57), SITE(48017)), TX(1459))) && (near13_40704 == 1.0))); }))) {
(void)f5015(c2_40697, a2_40701, k_40700);
}
}
}
(void)({ const Value t77511 = c2_40697; invoke(t77511, NM(38), SITE(48018), nullptr, uint32_t(0)); });
return undefined;
}
Value w5010(const Call& c) { (void)c;  return Value(f5010(c[0], c[1], c[2], c[3], c[4])); }
// decide 158753
Value w5290(const Call& c) { (void)c;     Value me_41897 = c[0]; Value you_41898 = c[1]; Value t80136 = c[2]; if (t80136.undef()) t80136 = Value(object()); const Value t80137 = t80136; needObject(t80137); Value t80138 = get(t80137, NM(2116), SITE(50259)); if (t80138.undef()) t80138 = Value(false); Value bracket_41899 = t80138; Value t80139 = get(t80137, NM(953), SITE(50260)); if (t80139.undef()) t80139 = Value(0.0); Value lead_41900 = t80139; Value t80140 = get(t80137, NM(882), SITE(50261)); if (t80140.undef()) t80140 = Value(false); Value soft9_41901 = t80140; 
double w_41902 = (truthy(bracket_41899) ? ({ Value t80141 = get(me_41897, NM(2117), SITE(50262)); Jmax(num(t80141), num(get(you_41898, NM(2117), SITE(50263)))); }) : 0.0); double wa_41903 = (truthy(bracket_41899) ? (w_41902 - num(get(me_41897, NM(2117), SITE(50264)))) : Jmax(0.0, (-num(lead_41900)))); double wb_41904 = (truthy(bracket_41899) ? (w_41902 - num(get(you_41898, NM(2117), SITE(50265)))) : Jmax(0.0, num(lead_41900)));
if ((less(get(me_41897, NM(1496), SITE(50266)), Value(0.0), 0) || less(get(you_41898, NM(1496), SITE(50267)), Value(0.0), 0))) {
{
if ((less(get(me_41897, NM(1496), SITE(50268)), Value(0.0), 0) && less(get(you_41898, NM(1496), SITE(50269)), Value(0.0), 0))) {
return (({ Value t80144 = get(me_41897, NM(1496), SITE(50274)); less(t80144, get(you_41898, NM(1496), SITE(50275)), 1); }) ? f5292(true, TX(3081), ({ Value t80142 = get(me_41897, NM(1496), SITE(50270)); (num(t80142) - num(get(you_41898, NM(1496), SITE(50271)))); })) : f5292(false, TX(3081), ({ Value t80143 = get(me_41897, NM(1496), SITE(50272)); (num(t80143) - num(get(you_41898, NM(1496), SITE(50273)))); })));
}
return ({ bool t80146 = less(get(you_41898, NM(1496), SITE(50276)), Value(0.0), 0); f5292(t80146, TX(45), ({ Value t80145 = get(me_41897, NM(1496), SITE(50277)); Jmin(num(t80145), num(get(you_41898, NM(1496), SITE(50278)))); })); });
}
}
if (truthy(({ const Value t80147 = f5291(me_41897); truthy(t80147) ? t80147 : f5291(you_41898); }))) {
return f5292(!truthy(f5291(me_41897)), TX(3004), MISSING);
}
double gap3_41907 = ({ Value t80150 = ({ Value t80148 = add(Value(wb_41904), get(you_41898, NM(1496), SITE(50279))); add(t80148, get(you_41898, NM(2115), SITE(50280))); }); (num(t80150) - num(({ Value t80149 = add(Value(wa_41903), get(me_41897, NM(1496), SITE(50281))); add(t80149, get(me_41897, NM(2115), SITE(50282))); }))); });
if (truthy(({ const Value t80151 = bracket_41899; !truthy(t80151) ? t80151 : Value(!truthy(soft9_41901)); }))) {
{
double ba_41912 = ({ Value t80152 = get(me_41897, NM(2117), SITE(50283)); (num(t80152) - num(get(me_41897, NM(2115), SITE(50284)))); }); double bb_41913 = ({ Value t80153 = get(you_41898, NM(2117), SITE(50285)); (num(t80153) - num(get(you_41898, NM(2115), SITE(50286)))); });
if (((ba_41912 > 0.000001) && (bb_41913 > 0.000001))) {
return f5292((ba_41912 < bb_41913), TX(3082), (ba_41912 - bb_41913));
}
if ((ba_41912 > 0.000001)) {
return f5292(false, TX(3083), ba_41912);
}
if ((bb_41913 > 0.000001)) {
return f5292(true, TX(3083), bb_41913);
}
}
}
return f5292((gap3_41907 > 0.0), TX(553), gap3_41907);
}
// function 160316
Value w5383(const Call& c) { (void)c;   const Value s2_42219 = c.fn->held_()[0];  Value g_42225 = c[0]; 
return ({ const bool t81215 = !equal(g_42225, TX(3294)); t81215 ? Value(t81215) : ({ const Value t81213 = get(s2_42219, NM(1417), SITE(51177)); ({ const Value t81214[] = {Value(function(w5384, "", 1, {}, 2))}; invoke(t81213, NM(55), SITE(51178), t81214, uint32_t(1)); }); }); });
}
// function 160530
Value w5417(const Call& c) { (void)c;     Value x_42331 = c[0]; 
return get(x_42331, NM(196), SITE(51651));
}
// endWeek 161044
Value f5452(Value s2_42505) { Globals& G = *now_; 
if ((!truthy(get(s2_42505, NM(2089), SITE(52605))) && (Jmod(num(get(s2_42505, NM(1965), SITE(52606))), 2.0) == 0.0))) {
for (Walk t82516(({ const Value t82517 = global(NM(50), SITE(52607)); ({ const Value t82518[] = {G.CLASSES_4988}; invoke(t82517, NM(458), SITE(52608), t82518, uint32_t(1)); }); })); t82516.next();) { Value c2_42506 = t82516.now();
{
Value w_42507 = f5300(s2_42505, c2_42506);
if (truthy(({ const Value t82522 = ({ const bool t82520 = equal(c2_42506, ({ const Value t82519[] = {s2_42505}; call(G.classFor_5117, undefined, t82519, uint32_t(1)); })); !t82520 ? Value(t82520) : lengthOf(get(s2_42505, NM(1417), SITE(52609)), SITE(52610)); }); !truthy(t82522) ? t82522 : ({ const Value t82521[] = {s2_42505, Value(0.4)}; call(G.hit_4948, undefined, t82521, uint32_t(2)); }); }))) {
(void)({ const Value t82523[] = {s2_42505, glue({TX(3608), ({ const Value t82524[] = {s2_42505, w_42507}; call(G.nameOf_5061, undefined, t82524, uint32_t(2)); }), TX(3609), get(element(G.CLASSES_4988, c2_42506), NM(64), SITE(52611)), TX(2846)})}; call(G.note_5018, undefined, t82523, uint32_t(2)); });
}
}
}
}
(void)({ Value t82528 = get(s2_42505, NM(1990), SITE(52614)); ({ const Value t82527 = ({ const Value t82525[] = {Value((num(({ const Value t82526 = get(get(s2_42505, NM(1990), SITE(52612)), NM(1570), SITE(52613)); truthy(t82526) ? t82526 : Value(0.0); })) * 0.88))}; call(G.r2_4938, undefined, t82525, uint32_t(1)); }); set(t82528, NM(1570), t82527, SITE(52615)); t82527; }); });
(void)({ const Value t82529 = null; set(s2_42505, NM(2090), t82529, SITE(52616)); t82529; });
if (truthy(get(s2_42505, NM(2023), SITE(52617)))) {
{
double v_42508 = ({ Value t82531 = get(get(s2_42505, NM(2023), SITE(52618)), NM(12), SITE(52619)); Jmin(num(t82531), num(({ const Value t82530[] = {get(s2_42505, NM(2023), SITE(52620))}; call(G.weekly_5143, undefined, t82530, uint32_t(1)); }))); });
(void)({ const Value t82532 = get(s2_42505, NM(2023), SITE(52621)); const Value t82534 = get(t82532, NM(12), SITE(52622)); const double t82535 = (num(t82534) - v_42508); set(t82532, NM(12), Value(t82535), SITE(52623)); t82535; });
(void)f5281(s2_42505, Value((-v_42508)), TX(3068));
if (less(get(get(s2_42505, NM(2023), SITE(52624)), NM(12), SITE(52625)), Value(0.0), 2)) {
{
(void)({ const Value t82536 = null; set(s2_42505, NM(2023), t82536, SITE(52626)); t82536; });
(void)({ const Value t82537[] = {s2_42505, TX(3610), TX(2831)}; call(G.note_5018, undefined, t82537, uint32_t(3)); });
}
}
}
}
{
Value n3_42509 = lengthOf(({ const Value t82538 = get(s2_42505, NM(1417), SITE(52627)); ({ const Value t82539[] = {Value(function(w5453, "", 1, {}, 2))}; invoke(t82538, NM(52), SITE(52628), t82539, uint32_t(1)); }); }), SITE(52629));
if (less(n3_42509, Value(1.0), 1)) {
(void)f5281(s2_42505, Value(((-20.0) * (num(n3_42509) - 1.0))), TX(3611));
}
}
(void)({ const Value t82540[] = {s2_42505, Value((less(get(s2_42505, NM(64), SITE(52630)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_5022, undefined, t82540, uint32_t(2)); });
for (Keys t82541(get(s2_42505, NM(2014), SITE(52631))); t82541.next();) { Value id_42511 = t82541.now();
{
Value m3_42512 = element(get(s2_42505, NM(2014), SITE(52632)), id_42511); Value r_42513 = element(G.RIVALS_5005, id_42511);
(void)({ const double t82544 = ({ Value t82543 = get(r_42513, NM(2082), SITE(52633)); Jmin(num(t82543), num(({ Value t82542 = get(m3_42512, NM(2082), SITE(52634)); add(t82542, Value((num(get(r_42513, NM(2082), SITE(52635))) * 0.08))); }))); }); set(m3_42512, NM(2082), Value(t82544), SITE(52636)); t82544; });
double p_42514 = (equal(id_42511, TX(2497)) ? 0.1 : ((equal(id_42511, TX(3612)) || equal(id_42511, TX(3213))) ? 0.05 : 0.018));
if (truthy(({ const Value t82551 = ({ const bool t82548 = ({ Value t82546 = get(m3_42512, NM(951), SITE(52637)); less(t82546, ({ const Value t82545[] = {s2_42505}; call(G.stamp2_5055, undefined, t82545, uint32_t(1)); }), 2); }); !t82548 ? Value(t82548) : ({ const Value t82547[] = {s2_42505, Value(p_42514)}; call(G.hit_4948, undefined, t82547, uint32_t(2)); }); }); !truthy(t82551) ? t82551 : Value(!truthy(({ const Value t82549 = G.TALE_5208; ({ const Value t82550[] = {s2_42505, id_42511}; invoke(t82549, NM(2053), SITE(52638), t82550, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t82554 = ({ Value t82553 = add(({ const Value t82552[] = {s2_42505}; call(G.stamp2_5055, undefined, t82552, uint32_t(1)); }), Value(1.0)); add(t82553, Value(std::floor((f5269(s2_42505) * 3.0)))); }); set(m3_42512, NM(951), t82554, SITE(52639)); t82554; });
if (truthy(({ const bool t82557 = less(({ Value t82555 = get(m3_42512, NM(4), SITE(52640)); add(t82555, get(m3_42512, NM(198), SITE(52641))); }), Value(0.0), 1); !t82557 ? Value(t82557) : ({ const Value t82556[] = {s2_42505, Value(0.5)}; call(G.hit_4948, undefined, t82556, uint32_t(2)); }); }))) {
(void)({ const Value t82558[] = {s2_42505, ({ const Value t82559[] = {s2_42505, TX(3613), listed({glue({get(r_42513, NM(140), SITE(52642)), TX(3125), ({ const Value t82560[] = {get(r_42513, NM(135), SITE(52643))}; call(G.carName_4958, undefined, t82560, uint32_t(1)); }), TX(3614)}), glue({TX(3615), get(r_42513, NM(140), SITE(52644)), TX(3616)}), glue({get(r_42513, NM(140), SITE(52645)), TX(3617), ({ const Value t82561[] = {get(r_42513, NM(135), SITE(52646))}; call(G.carName_4958, undefined, t82561, uint32_t(1)); }), TX(3618)})})}; call(G.say3_4950, undefined, t82559, uint32_t(3)); })}; call(G.note_5018, undefined, t82558, uint32_t(2)); });
}
}
}
}
}
for (Walk t82562(({ Arr* t82563 = array(1); spread(t82563, get(s2_42505, NM(1417), SITE(52647))); Value{t82563}; })); t82562.next();) { Value c2_42515 = t82562.now();
if (truthy(({ const Value t82566 = get(c2_42515, NM(2022), SITE(52648)); !truthy(t82566) ? t82566 : Value(({ Value t82565 = get(c2_42515, NM(2022), SITE(52649)); less(t82565, ({ const Value t82564[] = {s2_42505}; call(G.stamp2_5055, undefined, t82564, uint32_t(1)); }), 2); })); }))) {
{
Value v_42516 = ({ const Value t82567[] = {c2_42515, ({ Arr* t82568 = array(2); t82568->push(s2_42505); spread(t82568, ({ const Value t82569[] = {c2_42515}; call(G.advert_5080, undefined, t82569, uint32_t(1)); })); const Value t82568r = call(G.between5_4947, undefined, t82568->a, uint32_t(t82568->n)); keep(t82568); t82568r; })}; call(G.ofWorth_5081, undefined, t82567, uint32_t(2)); });
(void)f5281(s2_42505, v_42516, TX(3291));
(void)({ const Value t82572 = ({ const Value t82570 = get(s2_42505, NM(1417), SITE(52650)); ({ const Value t82571[] = {Value(function(w5454, "", 1, {c2_42515}, 2))}; invoke(t82570, NM(52), SITE(52651), t82571, uint32_t(1)); }); }); set(s2_42505, NM(1417), t82572, SITE(52652)); t82572; });
(void)({ const Value t82573[] = {s2_42505, ({ const Value t82574[] = {s2_42505, TX(3619), listed({glue({TX(2983), ({ const Value t82575[] = {get(c2_42515, NM(135), SITE(52653))}; call(G.the_4962, undefined, t82575, uint32_t(1)); }), TX(3166), ({ const Value t82576[] = {v_42516}; call(G.money_4941, undefined, t82576, uint32_t(1)); }), TX(3620)}), glue({({ const Value t82577[] = {get(c2_42515, NM(135), SITE(52654))}; call(G.The_4963, undefined, t82577, uint32_t(1)); }), TX(3621), ({ const Value t82578[] = {v_42516}; call(G.money_4941, undefined, t82578, uint32_t(1)); }), TX(3622)}), glue({({ const Value t82579[] = {v_42516}; call(G.money_4941, undefined, t82579, uint32_t(1)); }), TX(3166), ({ const Value t82580[] = {get(c2_42515, NM(135), SITE(52655))}; call(G.the_4962, undefined, t82580, uint32_t(1)); }), TX(3623)})})}; call(G.say3_4950, undefined, t82574, uint32_t(3)); })}; call(G.note_5018, undefined, t82573, uint32_t(2)); });
}
}
}
(void)f5360(s2_42505, TX(2937), undefined);
(void)({ const Value t82581 = G.W8_5207; ({ const Value t82582[] = {s2_42505}; invoke(t82581, NM(1668), SITE(52656), t82582, uint32_t(1)); }); });
(void)({ const Value t82583 = G.TALE_5208; ({ const Value t82584[] = {s2_42505}; invoke(t82583, NM(1668), SITE(52657), t82584, uint32_t(1)); }); });
(void)({ const Value t82585 = null; set(s2_42505, NM(798), t82585, SITE(52658)); t82585; });
if (({ Value t82586 = get(s2_42505, NM(1965), SITE(52659)); less(t82586, Value(G.WEEKS_4935), 3); })) {
{
(void)f5455(s2_42505);
return undefined;
}
}
({ const Value t82587 = s2_42505; const Value t82589 = get(t82587, NM(1965), SITE(52660)); const double t82590 = (num(t82589) + 1.0); set(t82587, NM(1965), Value(t82590), SITE(52661)); t82590; });
(void)f5340(s2_42505);
return undefined;
}
// function 162287
Value w5547(const Call& c) { (void)c;     Value p2_42847 = c[0]; 
for (Walk t83593(listed({Value(0.15), Value(0.85)})); t83593.next();) { Value a2_42848 = t83593.now();
(void)({ const Value t83594 = p2_42847; ({ const Value t83595[] = {add(a2_42848, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1687), Value(0.02)}; invoke(t83594, NM(137), SITE(53452), t83595, uint32_t(6)); }); });
}
(void)({ const Value t83596 = p2_42847; ({ const Value t83597[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3866), Value(0.025)}; invoke(t83596, NM(198), SITE(53453), t83597, uint32_t(3)); }); });
(void)({ const Value t83598 = p2_42847; ({ const Value t83599[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3866), Value(0.025)}; invoke(t83598, NM(198), SITE(53454), t83599, uint32_t(3)); }); });
(void)({ const Value t83600 = p2_42847; ({ const Value t83601[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3866), Value(0.025)}; invoke(t83600, NM(198), SITE(53455), t83601, uint32_t(3)); }); });
return undefined;
}
// aim 163090
Value f5623(Value m3_43068, Value X_43069, Value Y_43070, Value o_43071) { Globals& G = *now_; if (missing(o_43071)) o_43071 = Value(object()); 
Value P15_43072 = ({ const Value t84079 = ({ const Value t84078 = ({ Value t84077 = G.POSES_1021; element(t84077, get(m3_43068, NM(138), SITE(53783))); }); truthy(t84078) ? t84078 : get(G.POSES_1021, NM(662), SITE(53784)); }); ({ const Value t84080[] = {({ const Value t84081 = get(m3_43068, NM(147), SITE(53785)); truthy(t84081) ? t84081 : Value(0.0); }), m3_43068}; call(t84079, undefined, t84080, uint32_t(2)); }); }); Value h4_43073 = ({ const Value t84082 = get(P15_43072, NM(197), SITE(53786)); !t84082.none() ? t84082 : Value(0.9); }); Value a2_43074 = ({ const Value t84083 = get(P15_43072, NM(669), SITE(53787)); truthy(t84083) ? t84083 : Value(0.0); }); double k_43075 = (equal(get(m3_43068, NM(936), SITE(53788)), TX(2931)) ? 0.98 : 1.0); Value sx_43076 = add(({ const Value t84084 = get(P15_43072, NM(7), SITE(53789)); truthy(t84084) ? t84084 : Value(0.0); }), Value((std::sin(num(a2_43074)) * 0.52))); Value sy_43077 = add(h4_43073, Value((std::cos(num(a2_43074)) * 0.52))); Value R4_43078 = listed({Value(((({ double t84086 = (num(X_43069) - num(get(m3_43068, NM(7), SITE(53790)))); (t84086 * num(({ const Value t84085 = get(m3_43068, NM(139), SITE(53791)); truthy(t84085) ? t84085 : Value(1.0); }))); }) / k_43075) - num(sx_43076))), Value((((num(Y_43070) - num(({ const Value t84087 = get(m3_43068, NM(8), SITE(53792)); truthy(t84087) ? t84087 : Value(0.0); }))) / k_43075) - num(sy_43077)))});
(void)({ const Value t84091 = ({ Obj* t84088 = object(3); copyInto(t84088, get(m3_43068, NM(663), SITE(53793))); t84088->put(NM(115), R4_43078); copyInto(t84088, (truthy(get(o_43071, NM(73), SITE(53795))) ? made(SHAPE(888), {listed({Value((num(element(R4_43078, 0.0)) - 0.05)), ({ Value t84090 = element(R4_43078, 1.0); add(t84090, ({ const Value t84089 = get(o_43071, NM(2249), SITE(53794)); !t84089.none() ? t84089 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t84088}; }); set(m3_43068, NM(663), t84091, SITE(53796)); t84091; });
return m3_43068;
}
// function 163879
Value w5705(const Call& c) { (void)c;   const Value t_43327 = c.fn->held_()[0]; const Value d_43328 = c.fn->held_()[1];  Value p3_43348 = c[0]; 
double pk_43349 = ((Jmod(num(t_43327), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_43327) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t84733 = p3_43348; ({ const Value t84734[] = {TX(4110), f5697(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43328), Value(0.0)}; invoke(t84733, NM(232), SITE(54113), t84734, uint32_t(3)); }); });
(void)({ const Value t84735 = p3_43348; ({ const Value t84736[] = {Value(0.065), Value((0.11 - pk_43349)), Value(0.024), f5697(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43328), Value(0.0)}; invoke(t84735, NM(137), SITE(54114), t84736, uint32_t(5)); }); });
(void)({ const Value t84737 = p3_43348; ({ const Value t84738[] = {Value(0.07), Value((0.135 - pk_43349)), Value(0.01), f5697(listed({Value(200.0), Value(44.0), Value(36.0)}), d_43328), Value(0.0)}; invoke(t84737, NM(137), SITE(54115), t84738, uint32_t(5)); }); });
for (Walk t84739(listed({Value((-0.01)), Value(0.02)})); t84739.next();) { Value a2_43350 = t84739.now();
(void)({ const Value t84740 = p3_43348; ({ const Value t84741[] = {listed({listed({a2_43350, Value(0.03)}), listed({a2_43350, Value((-0.01))})}), f5697(listed({Value(200.0), Value(150.0), Value(60.0)}), d_43328), Value(0.006)}; invoke(t84740, NM(198), SITE(54116), t84741, uint32_t(3)); }); });
}
return undefined;
}
// x 166865
double f5981(Value t_44218, double hit2_44214) { 
return (less(t_44218, Value(hit2_44214), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44218) / hit2_44214)), 1.5)) : 0.0);
}
// function 166876
Value w5990(const Call& c) { (void)c;     Value p4_44234 = c[0]; 
return f1822(p4_44234, undefined);
}
// passes 167046
Value f6036(Value G17_44360, double a2_44361, double b_44362, double c2_44363, double d_44364) { 
Value x02_44365 = get(G17_44360, NM(563), SITE(55625)); Value x12_44366 = get(G17_44360, NM(561), SITE(55626)); double go4_44367 = Jmin((num(get(G17_44360, NM(58), SITE(55627))) * 0.74), (2.35 * (b_44362 - a2_44361))); double top3_44368 = Jmin(({ Value t87359 = get(G17_44360, NM(444), SITE(55628)); (num(t87359) - (truthy(get(G17_44360, NM(87), SITE(55629))) ? 0.3 : 0.2)); }), 1.72); double low9_44369 = Jmax(num(add(get(G17_44360, NM(557), SITE(55630)), Value(0.16))), 0.5); double m3_44370 = ((top3_44368 + low9_44369) / 2.0); Value tall2_44371 = (less(get(G17_44360, NM(444), SITE(55632)), Value(2.1), 1) ? Value(2.0) : add(get(G17_44360, NM(444), SITE(55631)), Value(0.3))); Value from3_44372 = add(x02_44365, Value((equal(get(G17_44360, NM(56), SITE(55635)), TX(1339)) ? (num(get(G17_44360, NM(58), SITE(55633))) * 0.29) : ((num(get(G17_44360, NM(58), SITE(55634))) - go4_44367) * 0.1)))); double back5_44373 = (num(x12_44366) - (go4_44367 * 0.98));
return made(SHAPE(981), {Value(top3_44368), Value(low9_44369), Value(function(w6037, "at", 1, {Value(b_44362), Value(a2_44361), from3_44372, Value(go4_44367), Value(top3_44368), G17_44360, x02_44365, x12_44366, tall2_44371, Value(m3_44370), Value(c2_44363), Value(d_44364), Value(back5_44373), Value(low9_44369)}, 0))});
}
// function 167309
Value w6076(const Call& c) { (void)c;   const double R4_44577 = num(c.fn->held_()[0]);  Value p2_44589 = c[0]; 
return ({ const Value t87744 = p2_44589; ({ const Value t87745[] = {Value(0.0), Value(R4_44577), Value(0.4)}; invoke(t87744, NM(330), SITE(55872), t87745, uint32_t(3)); }); });
}
// function 167341
Value w6088(const Call& c) { (void)c;   const Value c2_44594 = c.fn->held_()[0];  Value p2_44621 = c[0]; 
(void)({ const Value t87790 = p2_44621; ({ const Value t87791[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_44594, NM(936), SITE(55896)), TX(2931)) ? TX(1712) : TX(3881))}; invoke(t87790, NM(236), SITE(55897), t87791, uint32_t(2)); }); });
(void)({ const Value t87792 = p2_44621; ({ const Value t87793[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4550)}; invoke(t87792, NM(152), SITE(55898), t87793, uint32_t(5)); }); });
(void)({ const Value t87794 = p2_44621; ({ const Value t87795[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3899), Value(0.0)}; invoke(t87794, NM(152), SITE(55899), t87795, uint32_t(6)); }); });
(void)({ const Value t87796 = p2_44621; ({ const Value t87797[] = {TX(3880), Value(0.005), Value((-0.115)), Value(0.055), TX(4043)}; invoke(t87796, NM(147), SITE(55900), t87797, uint32_t(5)); }); });
return undefined;
}
// function 167360
Value w6091(const Call& c) { Globals& G = *now_; (void)c;   const Value what_44625 = c.fn->held_()[0]; const Value ex_44627 = c.fn->held_()[1]; const Value t_44632 = c.fn->held_()[2]; const double out10_44633 = num(c.fn->held_()[3]); const bool big3_44630 = truthy(c.fn->held_()[4]); const Value hx7_44635 = c.fn->held_()[5]; const Value G17_44626 = c.fn->held_()[6]; const Value hy2_44636 = c.fn->held_()[7];  Value p_44637 = c[0]; 
if (equal(what_44625, TX(3973))) {
{
(void)({ const Value t87815 = p_44637; ({ const Value t87816[] = {Value((num(ex_44627) - 0.2)), Value(0.0), Value(function(w6092, "", 1, {t_44632}, 2))}; invoke(t87815, NM(447), SITE(55906), t87816, uint32_t(3)); }); });
if (truthy(({ const Value t87817[] = {t_44632, Value(1.0), Value(3.4)}; call(G.on8_5484, undefined, t87817, uint32_t(3)); }))) {
(void)({ const Value t87818 = p_44637; ({ const Value t87819[] = {listed({listed({add(ex_44627, Value(0.02)), Value(0.17)}), listed({add(ex_44627, Value(0.02)), Value(0.1)})}), TX(3978), Value(0.016)}; invoke(t87818, NM(198), SITE(55907), t87819, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_44633 <= 0.02)) {
return undefined;
}
if (big3_44630) {
{
(void)({ const Value t87820 = p_44637; ({ const Value t87821[] = {add(hx7_44635, Value((0.75 * num(({ const Value t87822[] = {t_44632, Value(2.0), Value(4.0)}; call(G.S21_5483, undefined, t87822, uint32_t(3)); }))))), Value(0.0), Value(function(w6093, "", 1, {G17_44626}, 2))}; invoke(t87820, NM(447), SITE(55908), t87821, uint32_t(3)); }); });
}
} else {
(void)({ const Value t87823 = p_44637; ({ const Value t87824[] = {hx7_44635, hy2_44636, Value(function(w6095, "", 1, {what_44625, t_44632}, 2))}; invoke(t87823, NM(447), SITE(55909), t87824, uint32_t(3)); }); });
}
return undefined;
}
// function 170128
Value w6206(const Call& c) { (void)c;   const Value g_45137 = c.fn->held_()[0]; const Value G17_45118 = c.fn->held_()[1]; const Value d_45116 = c.fn->held_()[2]; const Value t_45131 = c.fn->held_()[3];  Value p_45139 = c[0]; 
return ({ const Value t88695 = p_45139; ({ const Value t88696[] = {g_45137, Value(0.0), Value(function(w6207, "", 1, {G17_45118, d_45116, t_45131}, 2))}; invoke(t88695, NM(447), SITE(56504), t88696, uint32_t(3)); }); });
}
// function 170179
Value w6225(const Call& c) { (void)c;     Value q2_45191 = c[0]; 
return get(q2_45191, NM(147), SITE(56609));
}
// function 170590
Value w6276(const Call& c) { (void)c;   const Value f3_45372 = c.fn->held_()[0];  Value c3_45375 = c[0]; 
return Value(({ Value t89095 = get(c3_45375, NM(135), SITE(56831)); equal(t89095, get(get(f3_45372, NM(232), SITE(56832)), NM(135), SITE(56833))); }));
}
// function 174699
Value w6292(const Call& c) { (void)c;   const Value f3_45468 = c.fn->held_()[0]; const Value o_45467 = c.fn->held_()[1];  Value p4_45490 = c[0]; 
return f6284(p4_45490, f3_45468, o_45467);
}
// CRASH 176036
Value f6298(double held6_45525) { 
return made(SHAPE(1078), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(3980), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4457), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4758), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6299, "back", 3, {Value(held6_45525)}, 2)), Value(function(w6302, "live", 3, {Value(held6_45525)}, 2)), Value(function(w6304, "over", 1, {Value(held6_45525)}, 2))});
}
// back 176037
Value w6299(const Call& c) { Globals& G = *now_; (void)c;   const double held6_45525 = num(c.fn->held_()[0]);  Value p_45526 = c[0]; Value w_45527 = c[1]; Value h4_45528 = c[2]; 
(void)({ const Value t89463[] = {p_45526, w_45527, h4_45528, ({ Obj* t89464 = object(4); copyInto(t89464, G.NIGHTFIELD_5847); t89464->put(NM(2355), Value(1.0)); t89464->put(NM(2356), Value(0.8)); t89464->put(NM(2357), Value(0.22)); Value{t89464}; })}; call(G.strip3_5842, undefined, t89463, uint32_t(4)); });
if (truthy(held6_45525)) {
{
(void)({ const Value t89465[] = {p_45526, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5818, undefined, t89465, uint32_t(4)); });
(void)({ const Value t89466[] = {p_45526, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5818, undefined, t89466, uint32_t(4)); });
(void)({ const Value t89467 = p_45526; ({ const Value t89468[] = {TX(4759), ({ const Value t89469 = p_45526; ({ const Value t89470[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4760)}), listed({Value(0.45), TX(4761)}), listed({Value(1.0), TX(1676)})}; invoke(t89469, NM(251), SITE(57114), t89470, uint32_t(7)); }); })}; invoke(t89467, NM(232), SITE(57115), t89468, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t89471[] = {p_45526, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1079), {Value(1.0)})}; call(G.rail2_5818, undefined, t89471, uint32_t(5)); });
(void)({ const Value t89472[] = {p_45526, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1079), {Value(1.0)})}; call(G.rail2_5818, undefined, t89472, uint32_t(5)); });
(void)({ const Value t89473 = p_45526; ({ const Value t89474[] = {Value(1.7), Value(0.62), Value(function(w6300, "", 1, {}, 2)), Value((-0.55))}; invoke(t89473, NM(447), SITE(57116), t89474, uint32_t(4)); }); });
(void)({ const Value t89475 = p_45526; ({ const Value t89476[] = {Value(4.1), Value(0.62), Value(function(w6301, "", 1, {}, 2)), Value(0.5)}; invoke(t89475, NM(447), SITE(57117), t89476, uint32_t(4)); }); });
}
}
(void)({ const Value t89477[] = {p_45526, w_45527, Value(0.08), TX(4762), TX(4763), Value(80.0)}; call(G.grass2_5813, undefined, t89477, uint32_t(6)); });
return undefined;
}
// callCareer 180499
Value f6376(Value g_45744, Value i_45745, Value j_45746) { Globals& G = *now_; 
if (truthy(g_45744)) {
return ({ const Value t90475 = G.pa_5903; ({ const Value t90476[] = {({ const Value t90477 = element(G.CRANK_6174, g_45744); !t90477.none() ? t90477 : Value(1.0); }), Value(0.3), g_45744}; invoke(t90475, NM(994), SITE(58185), t90476, uint32_t(3)); }); });
}
if (looseEqual(i_45745, null)) {
return undefined;
}
(void)({ const Value t90478 = G.pa_5903; ({ const Value t90479[] = {Value(1.0), Value(0.4), TX(26), add(TX(2570), ({ const Value t90480[] = {i_45745}; call(G.engineOf_92, undefined, t90480, uint32_t(1)); }))}; invoke(t90478, NM(994), SITE(58186), t90479, uint32_t(4)); }); });
if (!looseEqual(j_45746, null)) {
(void)({ const Value t90481 = G.pa_5903; ({ const Value t90482[] = {Value(1.0), Value(0.3), TX(4845), add(TX(2570), ({ const Value t90483[] = {j_45746}; call(G.engineOf_92, undefined, t90483, uint32_t(1)); }))}; invoke(t90481, NM(994), SITE(58187), t90482, uint32_t(4)); }); });
}
return undefined;
}
Value w6376(const Call& c) { (void)c;  return Value(f6376(c[0], c[1], c[2])); }
// finer 182
Value w6446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_45927 = (truthy(get(self, NM(2501), SITE(59399))) ? get(self, NM(553), SITE(59397)) : get(self, NM(13), SITE(59398)));
return (truthy(get(self, NM(2500), SITE(59404))) ? cap4_45927 : Value(({ double t91547 = ({ double t91546 = Jmin(num(cap4_45927), num(get(self, NM(1574), SITE(59400)))); Jmax(t91546, (num(cap4_45927) * num(get(self, NM(158), SITE(59401))))); }); (t91547 * num((truthy(get(self, NM(2501), SITE(59403))) ? get(G.WARM_37, NM(158), SITE(59402)) : Value(1.0)))); })));
}
// X 947
double f6541(double i_46306, double a2_46290, double b_46291, Value w_46287) { 
return (((i_46306 - a2_46290) / ((b_46291 - 1.0) - a2_46290)) * num(w_46287));
}
// draw 982
Value w6548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46320 = c[0]; 
Value x_46321 = ({ const Value t92575 = get(self, NM(77), SITE(60401)); invoke(t92575, NM(1215), SITE(60402), nullptr, uint32_t(0)); });
if ((!truthy(x_46321) || !truthy(get(self, NM(2535), SITE(60403))))) {
return undefined;
}
const Value t92576 = get(self, NM(77), SITE(60404)); needObject(t92576); Value w_46322 = get(t92576, NM(4), SITE(60405)); Value h4_46323 = get(t92576, NM(197), SITE(60406)); double foot8_46324 = 16.0; double H6_46325 = ((num(h4_46323) - foot8_46324) / 2.0); Value X_46326 = Value(function(w6549, "X", 1, {w_46322, self}, 2)); Value hi_46327 = ({ const Value t92577 = get(self, NM(2368), SITE(60407)); truthy(t92577) ? t92577 : get(self, NM(2535), SITE(60408)); }); Value best2_46328 = ({ const Value t92582 = ({ Value t92579; t92579 = ({ const Value t92580 = get(self, NM(351), SITE(60409)); if (t92580.none()) goto L92578; get(t92580, NM(2070), SITE(60410)); }); L92578: t92579; }); truthy(t92582) ? t92582 : ({ const Value t92581[] = {hi_46327}; call(G.peaks_49, undefined, t92581, uint32_t(1)); }); }); Value key7_46329 = ({ const Value t92586 = ({ const Value t92584 = ({ const Value t92583 = best2_46328; invoke(t92583, NM(667), SITE(60411), nullptr, uint32_t(0)); }); ({ const Value t92585[] = {get(global(NM(14), SITE(60412)), NM(15), SITE(60413))}; invoke(t92584, NM(16), SITE(60414), t92585, uint32_t(1)); }); }); invoke(t92586, NM(17), SITE(60415), nullptr, uint32_t(0)); });
if (!equal(key7_46329, get(self, NM(208), SITE(60416)))) {
{
(void)({ const Value t92587 = key7_46329; set(self, NM(208), t92587, SITE(60417)); t92587; });
(void)({ const bool t92588 = true; set(get(self, NM(77), SITE(60418)), NM(2417), Value(t92588), SITE(60419)); t92588; });
}
}
(void)({ const Value t92589 = get(self, NM(77), SITE(60420)); ({ const Value t92590[] = {Value(function(w6550, "", 1, {X_46326, h4_46323, Value(foot8_46324), w_46322, Value(H6_46325), hi_46327, best2_46328, self}, 2))}; invoke(t92589, NM(2526), SITE(60421), t92590, uint32_t(1)); }); });
Value S37_46330 = get(self, NM(351), SITE(60422));
if (truthy(S37_46330)) {
for (Walk t92591(listed({listed({get(S37_46330, NM(1297), SITE(60423)), TX(5162), Value(1.4)}), listed({get(S37_46330, NM(2255), SITE(60424)), get(G.C_30, NM(37), SITE(60425)), Value(1.8)})})); t92591.next();) { const Value t92592 = listOf(t92591.now()); Value l_46354 = element(t92592, 0.0); Value c2_46355 = element(t92592, 1.0); Value lw_46356 = element(t92592, 2.0);
{ Box* k_46357 = box(Value(0.0));
for (bool t92593 = false;; t92593 = true) { if (t92593) { k_46357 = box(k_46357->v); (k_46357->v = Value((num(k_46357->v) + 1.0)));
 } if (!less(k_46357->v, Value(2.0), 0)) break;
{
double y02_46358 = (H6_46325 * num(add(k_46357->v, Value(1.0))));
(void)({ const Value t92594 = c2_46355; set(x_46321, NM(173), t92594, SITE(60426)); t92594; });
(void)({ const Value t92595 = lw_46356; set(x_46321, NM(177), t92595, SITE(60427)); t92595; });
(void)({ const Value t92596 = TX(86); set(x_46321, NM(171), t92596, SITE(60428)); t92596; });
(void)({ const Value t92597 = x_46321; invoke(t92597, NM(174), SITE(60429), nullptr, uint32_t(0)); });
Box* on13_46359 = box(Value(false));
(void)({ const Value t92599 = ({ const Value t92598[] = {l_46354}; call(G.evened_50, undefined, t92598, uint32_t(1)); }); ({ const Value t92600[] = {Value(function(w6557, "", 2, {Value(reinterpret_cast<uint64_t>(k_46357), 0), X_46326, Value(y02_46358), Value(H6_46325), Value(reinterpret_cast<uint64_t>(on13_46359), 0), x_46321, self}, 2))}; invoke(t92599, NM(21), SITE(60430), t92600, uint32_t(1)); }); });
(void)({ const Value t92601 = x_46321; invoke(t92601, NM(178), SITE(60431), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t92602 = t_46320; !truthy(t92602) ? t92602 : Value(less(get(t_46320, NM(0), SITE(60432)), Value(200.0), 1)); }))) {
(void)({ const Value t92603 = listed({Value(Jmax(0.0, num(get(t_46320, NM(1903), SITE(60433))))), Value(Jmax(0.0, num(get(t_46320, NM(1), SITE(60434)))))}); ({ const Value t92604[] = {Value(function(w6558, "", 2, {Value(H6_46325), w_46322, X_46326, t_46320, x_46321, self}, 2))}; invoke(t92603, NM(21), SITE(60435), t92604, uint32_t(1)); }); });
}
return undefined;
}
// back 3017
Value w6730(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47560 = c[0]; Value S37_47561 = c[1]; Value D10_47562 = c[2]; 
Value W9_47563 = TX(5769); Value st4_47564 = made(SHAPE(1130), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t95583 = p_47560; ({ const Value t95584[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t95585 = p_47560; ({ const Value t95586[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5624), TX(5641), TX(5770)}; invoke(t95585, NM(1092), SITE(62193), t95586, uint32_t(7)); }); }), TX(5679), Value(1.4)}; invoke(t95583, NM(293), SITE(62194), t95584, uint32_t(5)); }); });
(void)({ const Value t95587 = p_47560; ({ const Value t95588[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5213), TX(5203), Value(1.4)}; invoke(t95587, NM(107), SITE(62195), t95588, uint32_t(8)); }); });
(void)({ const Value t95589 = p_47560; ({ const Value t95590[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5205), TX(1592)}; invoke(t95589, NM(107), SITE(62196), t95590, uint32_t(7)); }); });
for (Walk t95591(listed({Value((-106.0)), Value(106.0)})); t95591.next();) { Value x_47565 = t95591.now();
(void)({ const Value t95592 = p_47560; ({ const Value t95593[] = {TX(5771), Value(1.0), x_47565, Value((-74.0)), x_47565, Value(64.0)}; invoke(t95592, NM(48), SITE(62197), t95593, uint32_t(6)); }); });
}
(void)({ const Value t95594 = p_47560; ({ const Value t95595[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(419), TX(5564), Value(0.9)}; invoke(t95594, NM(107), SITE(62198), t95595, uint32_t(8)); }); });
(void)({ const Value t95596[] = {p_47560, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t95597 = get(get(D10_47562, NM(957), SITE(62199)), NM(2367), SITE(62200)); truthy(t95597) ? t95597 : Value(0.0); }), Value(215.0), 1) ? f6567(D10_47562, TOP13_46419, bodyOf3_46409) : Value(220.0)), made(SHAPE(1192), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_47564, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_46427, undefined, t95596, uint32_t(6)); });
(void)({ const Value t95598 = p_47560; ({ const Value t95599[] = {get(U2_46408, NM(140), SITE(62201)), Value((-58.0)), Value(40.0), Value(7.4), W9_47563}; invoke(t95598, NM(103), SITE(62202), t95599, uint32_t(5)); }); });
(void)({ const Value t95600 = p_47560; ({ const Value t95601[] = {S37_47561, Value(52.0), made(SHAPE(1156), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_47563, W9_47563, W9_47563}), TX(5554)})}; invoke(t95600, NM(2566), SITE(62203), t95601, uint32_t(3)); }); });
(void)({ const Value t95602 = p_47560; ({ const Value t95603[] = {S37_47561, get(S37_47561, NM(1126), SITE(62204)), get(S37_47561, NM(303), SITE(62205)), Value(50.5), Value(3.4), TX(5772)}; invoke(t95602, NM(929), SITE(62206), t95603, uint32_t(6)); }); });
(void)({ const Value t95604 = p_47560; ({ const Value t95605[] = {S37_47561, Value(37.0), Value(9.4), W9_47563, made(SHAPE(1157), {st4_47564, TX(5773)})}; invoke(t95604, NM(2567), SITE(62207), t95605, uint32_t(5)); }); });
(void)({ const Value t95606 = p_47560; ({ const Value t95607[] = {add(TX(5313), get(S37_47561, NM(2568), SITE(62208))), Value(62.0), Value(40.0), Value(7.4), W9_47563}; invoke(t95606, NM(103), SITE(62209), t95607, uint32_t(5)); }); });
(void)({ const Value t95608 = get(self, NM(1182), SITE(62210)); ({ const Value t95609[] = {Value(function(w6731, "", 2, {clk2_46397, p_47560, W9_47563}, 2))}; invoke(t95608, NM(21), SITE(62211), t95609, uint32_t(1)); }); });
(void)({ const Value t95610 = p_47560; ({ const Value t95611[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4154)}; invoke(t95610, NM(107), SITE(62212), t95611, uint32_t(6)); }); });
(void)({ const Value t95612 = p_47560; ({ const Value t95613[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5774)}; invoke(t95612, NM(229), SITE(62213), t95613, uint32_t(5)); }); });
return undefined;
}
// function 3101
Value w6739(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value p_47619 = c.fn->held_()[2]; const Value N8_47624 = c.fn->held_()[3];  Value f3_47627 = c[0]; Value i_47628 = c[1]; 
const Value t95736 = listOf(element(get(self, NM(1182), SITE(62286)), i_47628)); Value X_47629 = element(t95736, 0.0); Value y_47630 = element(t95736, 1.0); Value d_47631 = element(t95736, 2.0); Value w_47632 = ({ const Value t95737[] = {Value((num(d_47631) * (134.0 - (88.0 * num(({ const Value t95738[] = {f3_47627, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95738, uint32_t(3)); }))))))}; call(clk2_46397, undefined, t95737, uint32_t(1)); }); double c2_47633 = std::cos(num(w_47632)); double s2_47634 = std::sin(num(w_47632));
(void)({ const Value t95739 = p_47619; ({ const Value t95740[] = {N8_47624, Value(1.9), add(X_47629, Value((c2_47633 * 17.0))), add(y_47630, Value((s2_47634 * 17.0))), add(X_47629, Value((c2_47633 * 31.5))), add(y_47630, Value((s2_47634 * 31.5)))}; invoke(t95739, NM(48), SITE(62287), t95740, uint32_t(6)); }); });
return undefined;
}
// seg 4009
Value w6776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47770 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_47848 = box(c[0]); Value px3_47849 = c[1]; Value py2_47850 = c[2]; Value h4_47851 = c[3]; Value on13_47852 = c[4]; Value ghost2_47853 = c[5]; Value t96130 = c[6]; if (t96130.undef()) t96130 = Value(object()); Value o_47854 = t96130; 
if (truthy(({ const Value t96131 = get(self, NM(2166), SITE(62526)); !truthy(t96131) ? t96131 : Value(equal(s2_47848->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(535), SITE(62527)))) {
(void)({ const Value t96132 = self; ({ const Value t96133[] = {s2_47848->v, px3_47849, py2_47850}; invoke(t96132, NM(2032), SITE(62528), t96133, uint32_t(3)); }); });
}
if (truthy(({ const Value t96135 = get(self, NM(119), SITE(62529)); !truthy(t96135) ? t96135 : ({ const Value t96134[] = {on13_47852}; call(G.bright_114, undefined, t96134, uint32_t(1)); }); }))) {
(void)({ const Value t96136 = get(self, NM(119), SITE(62530)); ({ const Value t96137[] = {Value(function(w6777, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47848), 0), px3_47849, py2_47850, h4_47851, on13_47852, o_47854, self}, 2))}; invoke(t96136, NM(2), SITE(62531), t96137, uint32_t(1)); }); });
}
Value x_47855 = get(self, NM(7), SITE(62532)); Value n3_47856 = ({ const Value t96138 = get(o_47854, NM(1635), SITE(62533)); truthy(t96138) ? t96138 : Value(0.0); }); Value sl_47857 = ({ const Value t96139 = get(o_47854, NM(2542), SITE(62534)); !t96139.none() ? t96139 : Value(0.1); });
(void)(s2_47848->v = Value(toStr(s2_47848->v)));
if (truthy(n3_47856)) {
(void)(s2_47848->v = ({ const Value t96140 = s2_47848->v; ({ const Value t96141[] = {n3_47856, TX(220)}; invoke(t96140, NM(1015), SITE(62535), t96141, uint32_t(2)); }); }));
}
double w_47858 = (num(h4_47851) * num(({ const Value t96142 = get(o_47854, NM(4), SITE(62536)); truthy(t96142) ? t96142 : Value(0.54); }))); double g_47859 = (num(h4_47851) * 0.2); double th2_47860 = (num(h4_47851) * num(({ const Value t96143 = get(o_47854, NM(147), SITE(62537)); truthy(t96143) ? t96143 : Value(0.13); }))); double W9_47861 = ((num(lengthOf(s2_47848->v, SITE(62538))) * (w_47858 + g_47859)) - g_47859); double sx_47862 = (truthy(get(o_47854, NM(2518), SITE(62540))) ? Jmin(1.0, ({ Value t96144 = get(o_47854, NM(2518), SITE(62539)); (num(t96144) / (W9_47861 + (num(h4_47851) * num(sl_47857)))); })) : 1.0); Value al_47863 = ({ const Value t96145 = get(o_47854, NM(287), SITE(62541)); truthy(t96145) ? t96145 : Value(0.0); });
(void)({ const Value t96146 = x_47855; invoke(t96146, NM(31), SITE(62542), nullptr, uint32_t(0)); });
(void)({ const Value t96147 = x_47855; ({ const Value t96148[] = {px3_47849, py2_47850}; invoke(t96147, NM(195), SITE(62543), t96148, uint32_t(2)); }); });
(void)({ const Value t96149 = x_47855; ({ const Value t96150[] = {Value(sx_47862), Value(1.0)}; invoke(t96149, NM(170), SITE(62544), t96150, uint32_t(2)); }); });
(void)({ const Value t96151 = x_47855; ({ const Value t96152[] = {Value(1.0), Value(0.0), Value((-num(sl_47857))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t96151, NM(1524), SITE(62545), t96152, uint32_t(6)); }); });
double p0_47864 = (truthy(al_47863) ? (less(al_47863, Value(0.0), 1) ? (-W9_47861) : 0.0) : ((-W9_47861) / 2.0));
(void)({ const Value t96153 = TX(706); set(x_47855, NM(172), t96153, SITE(62546)); t96153; });
(void)({ const double t96154 = th2_47860; set(x_47855, NM(177), Value(t96154), SITE(62547)); t96154; });
for (Walk t96155(listed({Value(0.0), Value(1.0)})); t96155.next();) { Value lit7_47865 = t96155.now();
{
Value col_47866 = (truthy(lit7_47865) ? on13_47852 : ghost2_47853);
if (!truthy(col_47866)) {
continue;
}
(void)({ const Value t96156 = col_47866; set(x_47855, NM(173), t96156, SITE(62548)); t96156; });
(void)({ const Value t96157 = x_47855; invoke(t96157, NM(174), SITE(62549), nullptr, uint32_t(0)); });
double p_47867 = p0_47864;
for (Walk t96158(s2_47848->v); t96158.next();) { Value ch2_47868 = t96158.now();
{
Value m3_47869 = ({ const Value t96159 = element(G.SEG_106, ch2_47868); !t96159.none() ? t96159 : Value(0.0); }); double t_47870 = (((-num(h4_47851)) / 2.0) + (th2_47860 / 2.0)); double b_47871 = ((num(h4_47851) / 2.0) - (th2_47860 / 2.0)); double l_47872 = (p_47867 + (th2_47860 / 2.0)); double r_47873 = ((p_47867 + w_47858) - (th2_47860 / 2.0)); double e_47874 = (th2_47860 * 0.58); Value z_47875 = listed({listed({Value(l_47872), Value(t_47870), Value(r_47873), Value(t_47870)}), listed({Value(r_47873), Value(t_47870), Value(r_47873), Value(0.0)}), listed({Value(r_47873), Value(0.0), Value(r_47873), Value(b_47871)}), listed({Value(l_47872), Value(b_47871), Value(r_47873), Value(b_47871)}), listed({Value(l_47872), Value(0.0), Value(l_47872), Value(b_47871)}), listed({Value(l_47872), Value(t_47870), Value(l_47872), Value(0.0)}), listed({Value(l_47872), Value(0.0), Value(r_47873), Value(0.0)})});
{ double i_47876 = 0.0;
for (; (i_47876 < 7.0); (i_47876 = (i_47876 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_47869)) >> (u32(i_47876) & 31))) & i32(1.0))), lit7_47865)) {
{
const Value t96161 = listOf(element(z_47875, i_47876)); Value ax2_47877 = element(t96161, 0.0); Value ay2_47878 = element(t96161, 1.0); Value bx2_47879 = element(t96161, 2.0); Value by3_47880 = element(t96161, 3.0); double dx_47881 = (equal(ax2_47877, bx2_47879) ? 0.0 : e_47874); double dy_47882 = (equal(ay2_47878, by3_47880) ? 0.0 : e_47874);
(void)({ const Value t96162 = x_47855; ({ const Value t96163[] = {add(ax2_47877, Value(dx_47881)), add(ay2_47878, Value(dy_47882))}; invoke(t96162, NM(181), SITE(62550), t96163, uint32_t(2)); }); });
(void)({ const Value t96164 = x_47855; ({ const Value t96165[] = {Value((num(bx2_47879) - dx_47881)), Value((num(by3_47880) - dy_47882))}; invoke(t96164, NM(180), SITE(62551), t96165, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t96166 = lit7_47865; !truthy(t96166) ? t96166 : Value(equal(ch2_47868, TX(16))); }))) {
{
(void)({ const Value t96167 = x_47855; ({ const Value t96168[] = {Value(((l_47872 + r_47873) / 2.0)), Value((e_47874 * 0.6))}; invoke(t96167, NM(181), SITE(62552), t96168, uint32_t(2)); }); });
(void)({ const Value t96169 = x_47855; ({ const Value t96170[] = {Value((r_47873 - (th2_47860 * 0.1))), Value((b_47871 + (th2_47860 / 2.0)))}; invoke(t96169, NM(180), SITE(62553), t96170, uint32_t(2)); }); });
}
}
(void)(p_47867 = (p_47867 + (w_47858 + g_47859)));
}
}
(void)({ const Value t96171 = x_47855; invoke(t96171, NM(178), SITE(62554), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_47854, NM(2589), SITE(62555)))) {
(void)({ Value t96173; t96173 = ({ const Value t96174 = _Pen_47770->v; const Value t96175 = get(t96174, NM(495), SITE(62556)); if (t96175.none()) goto L96172; ({ const Value t96176[] = {x_47855, ({ const Value t96177 = s2_47848->v; invoke(t96177, NM(1086), SITE(62557), nullptr, uint32_t(0)); }), Value((p0_47864 + (({ Value t96179 = lengthOf(s2_47848->v, SITE(62558)); (num(t96179) - num(lengthOf(({ const Value t96178 = s2_47848->v; invoke(t96178, NM(2590), SITE(62559), nullptr, uint32_t(0)); }), SITE(62560)))); }) * (w_47858 + g_47859)))), Value(((-num(h4_47851)) / 2.0)), Value(((num(lengthOf(({ const Value t96180 = s2_47848->v; invoke(t96180, NM(1086), SITE(62561), nullptr, uint32_t(0)); }), SITE(62562))) * (w_47858 + g_47859)) - g_47859)), h4_47851}; call(t96175, t96174, t96176, uint32_t(6)); }); }); L96172: t96173; });
}
(void)({ const Value t96181 = x_47855; invoke(t96181, NM(38), SITE(62563), nullptr, uint32_t(0)); });
return undefined;
}
// live 5582
Value w6926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48693 = c[0]; Value S37_48694 = c[1]; Value D10_48695 = c[2]; Value v_48696 = c[3]; 
Value t_48697 = get(v_48696, NM(147), SITE(63994)); Value V4_48698 = ({ const Value t98427 = self; ({ const Value t98428[] = {D10_48695}; invoke(t98427, NM(549), SITE(63995), t98428, uint32_t(1)); }); }); Value R4_48699 = TX(6148);
for (Walk t98429(listed({listed({Value((-74.0)), ({ const Value t98431[] = {t_48697}; call(G.water_120, undefined, t98431, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t98432[] = {t_48697, D10_48695}; call(G.fuel_121, undefined, t98432, uint32_t(2)); })})})); t98429.next();) { const Value t98430 = listOf(t98429.now()); Value m3_48700 = element(t98430, 0.0); Value f3_48701 = element(t98430, 1.0);
{
Value w_48702 = ({ const Value t98433[] = {Value((212.0 - (64.0 * num(({ const Value t98434[] = {f3_48701, Value((-0.02)), Value(1.02)}; call(G.clamp2_100, undefined, t98434, uint32_t(3)); })))))}; call(G.clk_101, undefined, t98433, uint32_t(1)); }); double c2_48703 = std::cos(num(w_48702)); double s2_48704 = std::sin(num(w_48702));
(void)({ const Value t98435 = p_48693; ({ const Value t98436[] = {R4_48699, Value(2.0), add(m3_48700, Value((c2_48703 * 59.0))), Value((s2_48704 * 59.0)), add(m3_48700, Value((c2_48703 * 51.0))), Value((s2_48704 * 51.0))}; invoke(t98435, NM(48), SITE(63996), t98436, uint32_t(6)); }); });
}
}
(void)({ const Value t98437 = p_48693; ({ const Value t98438[] = {get(v_48696, NM(35), SITE(63997)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t98439 = v_48696; ({ const Value t98440[] = {TX(6140), TX(1619)}; invoke(t98439, NM(254), SITE(63998), t98440, uint32_t(2)); }); }), made(SHAPE(1201), {Value(600.0), Value(26.0)})}; invoke(t98437, NM(37), SITE(63999), t98438, uint32_t(6)); }); });
(void)({ const Value t98441[] = {p_48693, get(v_48696, NM(927), SITE(64000)), Value(74.0), Value(27.0), Value(17.0), TX(6140), Value(34.0)}; call(G.num2_137, undefined, t98441, uint32_t(7)); });
(void)({ const Value t98447 = listed({listed({TX(5518), ({ const Value t98442 = get(v_48696, NM(126), SITE(64001)); !truthy(t98442) ? t98442 : Value(!truthy(get(t_48697, NM(2378), SITE(64002)))); })}), listed({TX(5518), ({ const Value t98445 = ({ const Value t98443 = get(v_48696, NM(126), SITE(64003)); !truthy(t98443) ? t98443 : get(t_48697, NM(2378), SITE(64004)); }); !truthy(t98445) ? t98445 : Value(less(({ const Value t98444 = get(t_48697, NM(2538), SITE(64005)); truthy(t98444) ? t98444 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t98446 = get(v_48696, NM(126), SITE(64006)); !truthy(t98446) ? t98446 : Value(!!truthy(get(t_48697, NM(2579), SITE(64007)))); })})}); ({ const Value t98448[] = {Value(function(w6927, "", 2, {p_48693}, 2))}; invoke(t98447, NM(21), SITE(64008), t98448, uint32_t(1)); }); });
for (Walk t98449(listed({listed({Value((-74.0)), ({ const Value t98451 = p_48693; ({ const Value t98452[] = {S37_48694, get(v_48696, NM(0), SITE(64009))}; invoke(t98451, NM(1411), SITE(64010), t98452, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t98453 = p_48693; ({ const Value t98454[] = {V4_48698, Value(({ Value t98455 = get(v_48696, NM(1891), SITE(64011)); (num(t98455) * num(get(G.U_21, NM(158), SITE(64012)))); }))}; invoke(t98453, NM(1411), SITE(64013), t98454, uint32_t(2)); }); })})})); t98449.next();) { const Value t98450 = listOf(t98449.now()); Value m3_48708 = element(t98450, 0.0); Value w_48709 = element(t98450, 1.0);
{
(void)({ const Value t98456 = p_48693; ({ const Value t98457[] = {m3_48708, Value(0.0), w_48709, TX(5223), Value(55.0), Value(3.6), R4_48699, Value(0.0)}; invoke(t98456, NM(579), SITE(64014), t98457, uint32_t(8)); }); });
(void)({ const Value t98458 = p_48693; ({ const Value t98459[] = {m3_48708, Value(0.0), Value(10.0), TX(5254)}; invoke(t98458, NM(246), SITE(64015), t98459, uint32_t(4)); }); });
(void)({ const Value t98460 = p_48693; ({ const Value t98461[] = {m3_48708, Value(0.0), Value(10.0), Value(0.9), TX(6149)}; invoke(t98460, NM(47), SITE(64016), t98461, uint32_t(5)); }); });
}
}
return undefined;
}
// function 5753
Value w6947(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double k_48776 = num(c.fn->held_()[0]); const Value p_48772 = c.fn->held_()[1];  Value i_48779 = c[0]; Value f3_48780 = c[1]; 
if (less(f3_48780, Value(k_48776), 2)) {
(void)({ const Value t98689 = self; ({ const Value t98690[] = {p_48772, f3_48780, TX(6198)}; invoke(t98689, NM(468), SITE(64177), t98690, uint32_t(3)); }); });
}
return undefined;
}
// function 5899
Value w6959(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_48829 = c.fn->held_()[0]; const Value S37_48830 = c.fn->held_()[1];  Value i_48835 = c[0]; Value f3_48836 = c[1]; 
return ({ const Value t98921 = self; ({ const Value t98922[] = {p_48829, f3_48836, (({ double t98923 = (num(f3_48836) * num(get(S37_48830, NM(303), SITE(64317)))); less(Value(t98923), get(S37_48830, NM(1126), SITE(64318)), 3); }) ? TX(6236) : TX(6237))}; invoke(t98921, NM(1626), SITE(64319), t98922, uint32_t(3)); }); });
}
// v 6947
Value w7080(const Call& c) { Globals& G = *now_; (void)c;     Value t_49375 = c[0]; 
return Value(({ double t100322 = std::fabs(num(({ const Value t100321 = get(t_49375, NM(1891), SITE(65540)); truthy(t100321) ? t100321 : Value(0.0); }))); (t100322 * num(get(G.U_21, NM(158), SITE(65541)))); }));
}
// lanesOf 8516
Value w7281(const Call& c) { (void)c;     Value q2_50205 = c[0]; Value dir_50206 = c[1]; 
return Value(std::floor(num(add((less(dir_50206, Value(0.0), 1) ? get(q2_50205, NM(140), SITE(67347)) : get(q2_50205, NM(250), SITE(67348))), Value(0.02)))));
}
// known 8537
Value w7282(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50207 = c[0]; 
if (truthy(get(land2_50207, NM(2693), SITE(67349)))) {
return undefined;
}
(void)({ const bool t102289 = true; set(land2_50207, NM(2693), Value(t102289), SITE(67350)); t102289; });
for (Walk t102290(({ const Value t102292 = global(NM(50), SITE(67351)); ({ const Value t102293[] = {({ const Value t102295 = ({ Value t102294 = G.TOWNS_248; element(t102294, get(land2_50207, NM(49), SITE(67352))); }); truthy(t102295) ? t102295 : Value(object()); })}; invoke(t102292, NM(51), SITE(67353), t102293, uint32_t(1)); }); })); t102290.next();) { const Value t102291 = listOf(t102290.now()); Value id_50208 = element(t102291, 0.0); Value q2_50209 = element(t102291, 1.0);
{
Value R4_50210 = ({ Value t102297; t102297 = ({ const Value t102298 = get(land2_50207, NM(408), SITE(67354)); if (t102298.none()) goto L102296; element(t102298, id_50208); }); L102296: t102297; });
if (!truthy(R4_50210)) {
continue;
}
(void)({ const Value t102300 = R4_50210; Value t102299 = get(t102300, NM(72), SITE(67355)); if (t102299.none()) { t102299 = get(q2_50209, NM(72), SITE(67357)); set(t102300, NM(72), t102299, SITE(67356)); } t102299; });
if (truthy(({ const Value t102301 = get(q2_50209, NM(2694), SITE(67358)); !truthy(t102301) ? t102301 : Value(!truthy(get(R4_50210, NM(423), SITE(67359)))); }))) {
(void)({ const Value t102303 = R4_50210; Value t102302 = get(t102303, NM(2694), SITE(67360)); if (t102302.none()) { t102302 = get(q2_50209, NM(2694), SITE(67362)); set(t102303, NM(2694), t102302, SITE(67361)); } t102302; });
}
}
}
return undefined;
}
// tracksOf 8641
Value w7288(const Call& c) { (void)c;     Value q2_50230 = c[0]; 
return Value((2.0 * ({ double t102332 = Jround(num(add(get(q2_50230, NM(140), SITE(67376)), Value(0.3)))); (t102332 + Jround(num(add(get(q2_50230, NM(250), SITE(67377)), Value(0.3))))); })));
}
// function 9171
Value w7327(const Call& c) { (void)c;   const Value q2_50623 = c.fn->held_()[0]; const double k_50622 = num(c.fn->held_()[1]);  Value v_50624 = c[0]; Value i_50625 = c[1]; 
double a2_50626 = ((num(element(q2_50623, i_50625)) / 255.0) * 0.8); double b_50627 = ((num(v_50624) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_50626 + ((b_50627 - a2_50626) * k_50622)) + 0.035) / 0.8)));
}
// ma 9207
Value w7346(const Call& c) { (void)c;     Value p_50657 = c[0]; 
return ({ const Value t103130 = Value((num(p_50657) * 7.56)); ({ const Value t103131[] = {Value(2.0)}; invoke(t103130, NM(189), SITE(68010), t103131, uint32_t(1)); }); });
}
// inside2 10167
Value w7408(const Call& c) { (void)c;     Value l_50861 = c[0]; Value x_50862 = c[1]; Value y_50863 = c[2]; 
bool q2_50864 = false;
{ double i_50865 = 0.0; double j_50866 = (num(lengthOf(l_50861, SITE(68220))) - 1.0);
for (; ({ double t103408 = i_50865; less(Value(t103408), lengthOf(l_50861, SITE(68221)), 0); }); (void)(j_50866 = ({ const double t103406 = i_50865; i_50865 = (t103406 + 1.0); t103406; }))) {
if ((({ bool t103409 = less(element(element(l_50861, i_50865), 1.0), y_50863, 1); !(t103409 == less(element(element(l_50861, j_50866), 1.0), y_50863, 1)); }) && less(x_50862, ({ double t103414 = ({ double t103413 = ({ double t103411 = ({ Value t103410 = element(element(l_50861, j_50866), 0.0); (num(t103410) - num(element(element(l_50861, i_50865), 0.0))); }); (t103411 * (num(y_50863) - num(element(element(l_50861, i_50865), 1.0)))); }); (t103413 / ({ Value t103412 = element(element(l_50861, j_50866), 1.0); (num(t103412) - num(element(element(l_50861, i_50865), 1.0))); })); }); add(Value(t103414), element(element(l_50861, i_50865), 0.0)); }), 0))) {
(void)(q2_50864 = !q2_50864);
}
} }
return Value(q2_50864);
}
// rotate 11220
Value w7445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51000 = c[0]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103600 = get(G.P2_434, NM(583), SITE(68338)); ({ const Value t103601[] = {self, a2_51000}; invoke(t103600, NM(241), SITE(68339), t103601, uint32_t(2)); }); });
return undefined;
}
// pick 11408
Value w7456(const Call& c) { (void)c;     Value r_51029 = c[0]; const Value t103639 = listOf(c[1]); Value a2_51030 = element(t103639, 0.0); Value b_51031 = element(t103639, 1.0); 
return add(a2_51030, Value(((num(b_51031) - num(a2_51030)) * num(r_51029))));
}
// has 12996
Value w7593(const Call& c) { (void)c;     Value R4_51811 = c[0]; 
return get(R4_51811, NM(2714), SITE(69654));
}
// h 13417
Value w7626(const Call& c) { (void)c;     Value o_52052 = c[0]; 
return Value((3.75 + ((17.4 - num(o_52052)) * 0.085)));
}
// function 13511
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value x_52102 = c[0]; 
return ({ Value t106311 = ({ const Value t106309 = G.SWEPT_604; ({ const Value t106310[] = {Value(Jmax(num(x_52102), (-11.5))), Value(15.7)}; invoke(t106309, NM(197), SITE(70167), t106310, uint32_t(2)); }); }); add(t106311, get(G.SWEPT_604, NM(221), SITE(70168))); });
}
// hex 13998
Value w7733(const Call& c) { (void)c;     Value s2_52442 = c[0]; 
return ({ const Value t107306 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107307[] = {Value(function(w7734, "", 1, {s2_52442}, 2))}; invoke(t107306, NM(16), SITE(70767), t107307, uint32_t(1)); }); });
}
// lamp 13999
Value w7735(const Call& c) { Globals& G = *now_; (void)c;     Value K_52444 = c[0]; Value off3_52445 = c[1]; Value a2_52446 = c[2]; Value t107311 = c[3]; if (t107311.undef()) t107311 = G.WARM7_639; Value col_52447 = t107311; 
return ({ const Value t107312 = K_52444; ({ const Value t107313[] = {({ const Value t107314 = get(K_52444, NM(186), SITE(70770)); ({ const Value t107315[] = {off3_52445}; invoke(t107314, NM(282), SITE(70771), t107315, uint32_t(1)); }); }), col_52447, a2_52446}; invoke(t107312, NM(249), SITE(70772), t107313, uint32_t(3)); }); });
}
// function 17642
Value w7995(const Call& c) { (void)c;   const Value k_54343 = c.fn->held_()[0];  Value R4_54347 = c[0]; 
return Value((truthy(element(R4_54347, k_54343)) ? 1.0 : 0.0));
}
// panes 17646
Value w7996(const Call& c) { (void)c;     Value c2_54348 = c[0]; Value walls2_54349 = c[1]; Value X_54350 = c[2]; Value Y_54351 = c[3]; Value m3_54352 = c[4]; Value dim15_54353 = c[5]; Value t112797 = c[6]; if (t112797.undef()) t112797 = Value(true); Value barns_54354 = t112797; 
Value pane9_54355 = Value(array()); Value gate3_54356 = Value(array());
(void)({ const Value t112798 = walls2_54349; ({ const Value t112799[] = {Value(function(w7997, "", 2, {barns_54354, gate3_54356, pane9_54355}, 2))}; invoke(t112798, NM(21), SITE(74409), t112799, uint32_t(1)); }); });
for (Walk t112800(listed({listed({pane9_54355, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_54356, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t112800.next();) { const Value t112801 = listOf(t112800.now()); Value l_54368 = element(t112801, 0.0); Value q2_54369 = element(t112801, 1.0);
{
(void)({ const Value t112802 = c2_54348; invoke(t112802, NM(174), SITE(74410), nullptr, uint32_t(0)); });
for (Walk t112803(l_54368); t112803.next();) { const Value t112804 = listOf(t112803.now()); Value a2_54370 = element(t112804, 0.0); Value b_54371 = element(t112804, 1.0); Value w_54372 = element(t112804, 2.0); Value H6_54373 = element(t112804, 3.0);
(void)({ const Value t112805 = c2_54348; ({ const Value t112806[] = {({ const Value t112807[] = {a2_54370}; call(X_54350, undefined, t112807, uint32_t(1)); }), ({ const Value t112808[] = {add(b_54371, H6_54373)}; call(Y_54351, undefined, t112808, uint32_t(1)); }), Value((num(w_54372) * num(m3_54352))), Value((num(H6_54373) * num(m3_54352)))}; invoke(t112805, NM(229), SITE(74411), t112806, uint32_t(4)); }); });
}
(void)({ const Value t112810 = ({ const Value t112809[] = {q2_54369}; call(dim15_54353, undefined, t112809, uint32_t(1)); }); set(c2_54348, NM(25), t112810, SITE(74412)); t112810; });
(void)({ const Value t112811 = c2_54348; invoke(t112811, NM(176), SITE(74413), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18305
Value w8039(const Call& c) { (void)c;     Value e_54492 = c[0]; 
return Value((less(get(e_54492, NM(348), SITE(74604)), Value(255.0), 1) && less(get(e_54492, NM(348), SITE(74605)), Value(290.0), 0)));
}
// function 19397
Value w8122(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54978 = c.fn->held_()[0];  Value doy_54979 = c[0]; 
double on13_54980 = ({ Value t114408 = ({ const Value t114406[] = {doy_54979, Value(208.0), Value(224.0)}; call(G.ease_227, undefined, t114406, uint32_t(3)); }); (num(t114408) * (1.0 - num(({ const Value t114407[] = {doy_54979, Value(248.0), Value(266.0)}; call(G.ease_227, undefined, t114407, uint32_t(3)); })))); }); Value late3_54981 = ({ const Value t114409[] = {doy_54979, Value(250.0), Value(280.0)}; call(G.ease_227, undefined, t114409, uint32_t(3)); }); Value a2_54982 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_54978); Value b_54983 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_54978); Value g_54984 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t114410 = a2_54982; ({ const Value t114411[] = {Value(function(w8123, "", 2, {g_54984, late3_54981, b_54983, Value(on13_54980)}, 2))}; invoke(t114410, NM(16), SITE(75457), t114411, uint32_t(1)); }); });
}
// snowAt 20472
Value w8149(const Call& c) { (void)c;     Value land2_55055 = c[0]; Value day17_55056 = c[1]; 
return (truthy(get(land2_55055, NM(258), SITE(75476))) ? ({ const Value t114496 = land2_55055; ({ const Value t114497[] = {day17_55056}; invoke(t114496, NM(258), SITE(75475), t114497, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_55056) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// pick2 21841
Value w8207(const Call& c) { (void)c;     Value list5_55254 = c[0]; Value r_55255 = c[1]; 
double a2_55256 = (num(r_55255) * num(({ const Value t114821 = list5_55254; ({ const Value t114822[] = {Value(function(w8208, "", 2, {}, 2)), Value(0.0)}; invoke(t114821, NM(459), SITE(75613), t114822, uint32_t(2)); }); })));
for (Walk t114823(list5_55254); t114823.next();) { Value e_55259 = t114823.now();
if (((a2_55256 = ({ double t114824 = a2_55256; (t114824 - num(element(e_55259, 1.0))); })) <= 0.0)) {
return e_55259;
}
}
return element(list5_55254, 0.0);
}
// function 24691
Value w8465(const Call& c) { (void)c;     Value e_56553 = c[0]; 
return element(e_56553, 4.0);
}
// walls 24835
Value w8480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56638 = c[0]; Value v_56639 = c[1]; Value t118622 = c[2]; if (t118622.undef()) t118622 = ({ const Value t118623 = get(self, NM(4), SITE(79586)); ({ const Value t118624[] = {s2_56638}; invoke(t118623, NM(141), SITE(79587), t118624, uint32_t(1)); }); }); Value q2_56640 = t118622; 
Value W9_56641 = get(self, NM(105), SITE(79588)); double d_56642 = (less(v_56639, Value(0.0), 0) ? (-1.0) : 1.0); double ahead3_56643 = (70.0 + (std::fabs(num(v_56639)) * 3.5));
bool near13_56644 = false;
{ double x_56648 = (-80.0);
for (; ((x_56648 <= ahead3_56643) && !near13_56644); (void)(x_56648 = (x_56648 + 10.0))) {
(void)(near13_56644 = !!truthy(get(({ const Value t118626 = W9_56641; ({ const Value t118627[] = {add(s2_56638, Value((d_56642 * x_56648)))}; invoke(t118626, NM(53), SITE(79589), t118627, uint32_t(1)); }); }), NM(471), SITE(79590))));
} }
if (!near13_56644) {
return null;
}
Value a2_56645 = ({ const Value t118628[] = {q2_56640}; call(G.nearOf_242, undefined, t118628, uint32_t(1)); }); Value b_56646 = ({ const Value t118629[] = {q2_56640}; call(G.farOf_243, undefined, t118629, uint32_t(1)); });
for (Walk t118630(listed({Value(12.0), Value(28.0), Value(std::fabs(num(v_56639))), Value((std::fabs(num(v_56639)) * 2.2))})); t118630.next();) { Value x_56649 = t118630.now();
{
Value p_56650 = ({ const Value t118631 = get(self, NM(4), SITE(79591)); ({ const Value t118632[] = {add(s2_56638, Value((d_56642 * num(x_56649))))}; invoke(t118631, NM(141), SITE(79592), t118632, uint32_t(1)); }); });
(void)(a2_56645 = Value(({ Value t118634 = a2_56645; Jmax(num(t118634), num(({ const Value t118633[] = {p_56650}; call(G.nearOf_242, undefined, t118633, uint32_t(1)); }))); })));
(void)(b_56646 = Value(({ Value t118636 = b_56646; Jmin(num(t118636), num(({ const Value t118635[] = {p_56650}; call(G.farOf_243, undefined, t118635, uint32_t(1)); }))); })));
}
}
Value h4_56647 = add(({ const Value t118637[] = {self}; call(G.halfOf_957, undefined, t118637, uint32_t(1)); }), Value(0.08));
return listed({Value(Jmin(0.0, ((-((30.0 - num(a2_56645)) - num(h4_56647))) / 2.4))), Value(Jmax(0.0, num(({ const Value t118638 = get(self, NM(579), SITE(79593)); ({ const Value t118639[] = {Value((((num(b_56646) - 30.0) - num(h4_56647)) / 3.7)), q2_56640}; invoke(t118638, NM(951), SITE(79594), t118639, uint32_t(2)); }); }))))});
}
// down 25690
Value w8520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56997 = c[0]; Value dt_56998 = c[1]; Value s2_56999 = c[2]; Value v_57000 = c[3]; const Value t120022 = c[4]; needObject(t120022); Value want_57001 = get(t120022, NM(2370), SITE(81324)); Value odd3_57002 = get(t120022, NM(2742), SITE(81325)); Value idler_57003 = get(t120022, NM(2743), SITE(81326)); Value inLane2_57004 = get(t120022, NM(2871), SITE(81327)); Value m3_57005 = get(t120022, NM(250), SITE(81328)); Value me_57006 = get(t120022, NM(872), SITE(81329)); Value q2_57007 = get(t120022, NM(581), SITE(81330)); 
if ((less(get(o_56997, NM(2866), SITE(81331)), Value(0.0), 1) && ({ Value t120024 = get(o_56997, NM(77), SITE(81332)); less(t120024, add(({ Value t120023 = add(s2_56999, me_57006); add(t120023, Value((num(get(o_56997, NM(58), SITE(81333))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t120028 = m3_57005; !truthy(t120028) ? t120028 : Value((std::fabs(({ Value t120027 = get(o_56997, NM(53), SITE(81334)); (num(t120027) - num(({ const Value t120025 = self; ({ const Value t120026[] = {o_56997, get(o_56997, NM(537), SITE(81335)), q2_57007}; invoke(t120025, NM(465), SITE(81336), t120026, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_57008 = less(get(o_56997, NM(139), SITE(81337)), Value(0.0), 1); Value B13_57009 = ({ const Value t120029 = self; ({ const Value t120030[] = {o_56997, (truthy(m3_57005) ? ({ const Value t120031 = self; ({ const Value t120032[] = {o_56997, Value((num(get(o_56997, NM(537), SITE(81338))) - 1.0)), q2_57007}; invoke(t120031, NM(465), SITE(81339), t120032, uint32_t(3)); }); }) : Value(0.0)), G.F2_989}; invoke(t120029, NM(116), SITE(81340), t120030, uint32_t(3)); }); });
bool clear2_57010 = (((({ Value t120035 = get(B13_57009, NM(376), SITE(81341)); less(t120035, Value(({ double t120034 = (9.0 + (0.35 * num(get(o_56997, NM(182), SITE(81342))))); (t120034 + (Jmax(0.0, ({ Value t120033 = get(o_56997, NM(182), SITE(81343)); (num(t120033) - num(get(B13_57009, NM(2852), SITE(81344)))); })) * 6.0)); })), 1); }) && ({ Value t120038 = get(B13_57009, NM(562), SITE(81345)); less(t120038, Value(({ double t120037 = (4.0 + (0.16 * num(get(o_56997, NM(182), SITE(81346))))); (t120037 + (Jmax(0.0, ({ Value t120036 = get(B13_57009, NM(2851), SITE(81347)); (num(t120036) - num(get(o_56997, NM(182), SITE(81348)))); })) * 3.0)); })), 1); })) && less(get(o_56997, NM(2359), SITE(81349)), Value(1.2), 1)) && ((!truthy(m3_57005) || less(want_57001, add(get(B13_57009, NM(2852), SITE(81350)), Value(1.5)), 0)) || ({ Value t120042 = get(B13_57009, NM(376), SITE(81351)); less(t120042, Value(({ double t120041 = (34.0 + (({ Value t120039 = get(o_56997, NM(182), SITE(81352)); (num(t120039) * num(get(o_56997, NM(318), SITE(81353)))); }) * 1.35)); (t120041 + (Jmax(0.0, ({ Value t120040 = get(o_56997, NM(182), SITE(81354)); (num(t120040) - num(get(B13_57009, NM(2852), SITE(81355)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t120045 = ({ const Value t120044 = ({ const bool t120043 = !clear2_57010; !t120043 ? Value(t120043) : m3_57005; }); !truthy(t120044) ? t120044 : Value(less(get(o_56997, NM(2359), SITE(81356)), Value(0.6), 1)); }); !truthy(t120045) ? t120045 : Value(!truthy(get(o_56997, NM(605), SITE(81357)))); }))) {
{
Value C6_57011 = ({ const Value t120046 = self; ({ const Value t120047[] = {o_56997, ({ const Value t120048 = self; ({ const Value t120049[] = {o_56997, get(o_56997, NM(537), SITE(81358)), q2_57007}; invoke(t120048, NM(465), SITE(81359), t120049, uint32_t(3)); }); }), G.F1_988}; invoke(t120046, NM(116), SITE(81360), t120047, uint32_t(3)); }); }); double behind6_57012 = (truthy(({ const Value t120053 = ({ const bool t120052 = ours3_57008; !t120052 ? Value(t120052) : inLane2_57004; }); !truthy(t120053) ? t120053 : Value(less(s2_56999, get(o_56997, NM(77), SITE(81364)), 0)); })) ? ({ double t120051 = ({ double t120050 = ((num(get(o_56997, NM(77), SITE(81361))) - num(s2_56999)) - num(me_57006)); (t120050 - (num(get(o_56997, NM(58), SITE(81362))) / 2.0)); }); (t120051 / Jmax(0.1, (num(v_57000) - num(get(o_56997, NM(182), SITE(81363)))))); }) : 99.0);
if (((((({ Value t120054 = get(C6_57011, NM(562), SITE(81365)); less(t120054, get(C6_57011, NM(872), SITE(81366)), 0); }) && (({ Value t120056 = get(C6_57011, NM(562), SITE(81367)); (num(t120056) / Jmax(0.1, ({ Value t120055 = get(C6_57011, NM(2851), SITE(81368)); (num(t120055) - num(get(o_56997, NM(182), SITE(81369)))); }))); }) < 6.0)) && ({ Value t120057 = get(C6_57011, NM(2851), SITE(81370)); less(t120057, add(get(o_56997, NM(182), SITE(81371)), Value(1.0)), 1); })) || ((behind6_57012 > 0.0) && less(Value(behind6_57012), (truthy(get(get(self, NM(579), SITE(81374)), NM(126), SITE(81375))) ? ({ const Value t120058 = get(self, NM(579), SITE(81372)); ({ const Value t120059[] = {o_56997}; invoke(t120058, NM(1668), SITE(81373), t120059, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_56997, NM(2754), SITE(81376)), Value(0.0), 1))) {
(void)(clear2_57010 = (({ Value t120062 = get(B13_57009, NM(376), SITE(81377)); less(t120062, Value(({ double t120061 = (6.0 + (0.22 * num(get(o_56997, NM(182), SITE(81378))))); (t120061 + (Jmax(0.0, ({ Value t120060 = get(o_56997, NM(182), SITE(81379)); (num(t120060) - num(get(B13_57009, NM(2852), SITE(81380)))); })) * 1.8)); })), 1); }) && ({ Value t120065 = get(B13_57009, NM(562), SITE(81381)); less(t120065, Value(({ double t120064 = (3.0 + (0.1 * num(get(o_56997, NM(182), SITE(81382))))); (t120064 + (Jmax(0.0, ({ Value t120063 = get(B13_57009, NM(2851), SITE(81383)); (num(t120063) - num(get(o_56997, NM(182), SITE(81384)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t120078 = ({ const Value t120073 = ({ const Value t120071 = ({ const Value t120070 = ({ const Value t120069 = ({ const Value t120068 = ({ const Value t120067 = ({ const bool t120066 = clear2_57010; !t120066 ? Value(t120066) : get(get(self, NM(579), SITE(81385)), NM(126), SITE(81386)); }); !truthy(t120067) ? t120067 : m3_57005; }); !truthy(t120068) ? t120068 : Value(ours3_57008); }); !truthy(t120069) ? t120069 : inLane2_57004; }); !truthy(t120070) ? t120070 : Value(less(s2_56999, get(o_56997, NM(77), SITE(81387)), 0)); }); !truthy(t120071) ? t120071 : Value(less(v_57000, get(o_56997, NM(182), SITE(81388)), 1)); }); !truthy(t120073) ? t120073 : Value((std::fabs(({ Value t120072 = get(get(self, NM(579), SITE(81389)), NM(537), SITE(81390)); (num(t120072) - num(get(o_56997, NM(537), SITE(81391)))); })) < 0.6)); }); !truthy(t120078) ? t120078 : ({ const Value t120074 = get(self, NM(579), SITE(81392)); ({ const Value t120075[] = {o_56997, Value(({ double t120077 = ({ double t120076 = ((num(get(o_56997, NM(77), SITE(81393))) - num(s2_56999)) - num(me_57006)); (t120076 - (num(get(o_56997, NM(58), SITE(81394))) / 2.0)); }); (t120077 / (num(v_57000) - num(get(o_56997, NM(182), SITE(81395))))); }))}; invoke(t120074, NM(1612), SITE(81396), t120075, uint32_t(2)); }); }); }))) {
(void)(clear2_57010 = false);
}
if (({ Value t120079 = get(B13_57009, NM(872), SITE(81397)); less(t120079, Value((3.0 + (Jmax(0.0, (num(v_57000) - num(get(o_56997, NM(182), SITE(81398))))) * 2.0))), 0); })) {
(void)(clear2_57010 = false);
}
if (truthy(({ const Value t120083 = ({ const Value t120082 = odd3_57002; !truthy(t120082) ? t120082 : Value(({ Value t120081 = get(o_56997, NM(77), SITE(81399)); less(t120081, ({ Value t120080 = add(s2_56999, Value(9.0)); add(t120080, Value((num(get(o_56997, NM(58), SITE(81400))) / 2.0))); }), 0); })); }); !truthy(t120083) ? t120083 : Value(((num(s2_56999) - num(get(o_56997, NM(77), SITE(81401)))) < 90.0)); }))) {
(void)(clear2_57010 = false);
}
if (truthy(({ const Value t120087 = ({ const Value t120085 = ({ const Value t120084 = idler_57003; !truthy(t120084) ? t120084 : Value(!truthy(odd3_57002)); }); !truthy(t120085) ? t120085 : Value(ours3_57008); }); !truthy(t120087) ? t120087 : Value(({ double t120086 = std::fabs((num(get(o_56997, NM(77), SITE(81402))) - num(s2_56999))); (t120086 < (14.0 + (num(get(o_56997, NM(58), SITE(81403))) / 2.0))); })); }))) {
(void)(clear2_57010 = false);
}
if (truthy(({ const Value t120088 = get(o_56997, NM(941), SITE(81404)); truthy(t120088) ? t120088 : Value(less(get(o_56997, NM(2755), SITE(81405)), Value(0.0), 1)); }))) {
(void)(clear2_57010 = false);
}
(void)({ const Value t120089 = o_56997; const Value t120091 = get(t120089, NM(2755), SITE(81406)); const double t120092 = (num(t120091) - num(dt_56998)); set(t120089, NM(2755), Value(t120092), SITE(81407)); t120092; });
if (clear2_57010) {
{
({ const Value t120093 = o_56997; const Value t120095 = get(t120093, NM(537), SITE(81408)); const double t120096 = (num(t120095) - 1.0); set(t120093, NM(537), Value(t120096), SITE(81409)); t120096; });
(void)({ const double t120097 = 0.0; set(o_56997, NM(2359), Value(t120097), SITE(81410)); t120097; });
}
}
}
return undefined;
}
// mid2 26119
Value w8532(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57070 = c[0]; Value b_57071 = c[1]; Value u_57072 = c[2]; 
return listed({({ const Value t120177[] = {element(a2_57070, 0.0), element(b_57071, 0.0), u_57072}; call(G.mix4_1015, undefined, t120177, uint32_t(3)); }), ({ const Value t120178[] = {element(a2_57070, 1.0), element(b_57071, 1.0), u_57072}; call(G.mix4_1015, undefined, t120178, uint32_t(3)); })});
}
// STRIDE 27439
Value w8674(const Call& c) { Globals& G = *now_; (void)c;     Value name_57302 = c[0]; Value run9_57303 = c[1]; Value t120589 = c[2]; if (t120589.undef()) t120589 = Value(1.0); Value k_57304 = t120589; 
Value q2_57305 = element(G.KIN_1059, name_57302);
if (!truthy(q2_57305)) {
return Value((truthy(element(G.GO_1064, name_57302)) ? (num(({ const Value t120590 = G.GO_1064; const Value t120591 = element(t120590, name_57302); ({ const Value t120592[] = {run9_57303}; call(t120591, t120590, t120592, uint32_t(1)); }); })) * num(k_57304)) : 0.0));
}
Value d_57306 = element(({ Value t120593 = G.GAITS_1061; element(t120593, (truthy(run9_57303) ? (truthy(get(q2_57305, NM(795), SITE(81582))) ? TX(495) : TX(496)) : TX(66))); }), 1.0);
return Value((({ double t120595 = ((2.0 * num(({ const Value t120594[] = {q2_57305, run9_57303, d_57306}; call(G.reach__1063, undefined, t120594, uint32_t(3)); }))) / num(d_57306)); (t120595 * num(get(q2_57305, NM(77), SITE(81583)))); }) * num(k_57304)));
}
// function 30924
Value w8818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57848 = c[0]; 
return Value(!truthy(({ const Value t121602 = ({ const Value t121601 = get(self, NM(896), SITE(82288)); invoke(t121601, NM(285), SITE(82289), nullptr, uint32_t(0)); }); ({ const Value t121603[] = {Value(function(w8819, "", 1, {q2_57848}, 2))}; invoke(t121602, NM(55), SITE(82290), t121603, uint32_t(1)); }); })));
}
// group3 36414
Value w9012(const Call& c) { (void)c;     Value S37_58662 = c[0]; Value who4_58663 = c[1]; Value n3_58664 = c[2]; Value t124619 = c[3]; if (t124619.undef()) t124619 = TX(12); Value from3_58665 = t124619; Value t124620 = c[4]; if (t124620.undef()) t124620 = Value(1.0); Value gap3_58666 = t124620; 
return ({ const Value t124621 = global(NM(169), SITE(84506)); ({ const Value t124622[] = {made(SHAPE(12), {n3_58664}), Value(function(w9013, "", 2, {S37_58662, who4_58663, from3_58665, gap3_58666}, 2))}; invoke(t124621, NM(125), SITE(84507), t124622, uint32_t(2)); }); });
}
// function 37829
static Sleeper g9069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58836 = c[0]; 
Value n3_58837 = ({ const Value t125903 = S37_58836; ({ const Value t125904[] = {Value(2.0), Value(3.0)}; invoke(t125903, NM(946), SITE(85422), t125904, uint32_t(2)); }); }); Value l_58838 = Value(array());
{ double i_58839 = 0.0;
for (; less(Value(i_58839), n3_58837, 0); (i_58839 = (i_58839 + 1.0))) {
{
Value a2_58840 = ({ const Value t125906 = S37_58836; ({ const Value t125907[] = {({ const Value t125908 = S37_58836; ({ const Value t125909[] = {TX(762), TX(943), TX(715)}; invoke(t125908, NM(946), SITE(85423), t125909, uint32_t(3)); }); }), TX(12)}; invoke(t125906, NM(947), SITE(85424), t125907, uint32_t(2)); }); });
(void)({ const Value t125910 = a2_58840; const Value t125912 = get(t125910, NM(7), SITE(85425)); const double t125913 = (num(t125912) - (i_58839 * 0.8)); set(t125910, NM(7), Value(t125913), SITE(85426)); t125913; });
(void)({ const Value t125914 = l_58838; ({ const Value t125915[] = {a2_58840}; invoke(t125914, NM(2), SITE(85427), t125915, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t125916 = S37_58836; ({ Arr* t125917 = array(1); spread(t125917, ({ const Value t125918 = l_58838; ({ const Value t125919[] = {Value(function(w9070, "", 2, {S37_58836}, 2))}; invoke(t125918, NM(16), SITE(85428), t125919, uint32_t(1)); }); })); const Value t125917r = invoke(t125916, NM(285), SITE(85429), t125917->a, uint32_t(t125917->n)); keep(t125917); t125917r; }); })});
(void)({ const Value t125920 = l_58838; ({ const Value t125921[] = {Value(function(w9071, "", 1, {}, 2))}; invoke(t125920, NM(21), SITE(85430), t125921, uint32_t(1)); }); });
{ double i_58844 = 0.0;
for (; (i_58844 < 3.0); (i_58844 = (i_58844 + 1.0))) {
{
(void)(co_await Each{({ const Value t125923 = S37_58836; ({ Arr* t125924 = array(2); t125924->push(({ const Value t125925 = element(l_58838, 0.0); ({ const Value t125926[] = {TX(1047), Value(2.6), made(SHAPE(118), {TX(63)})}; invoke(t125925, NM(949), SITE(85431), t125926, uint32_t(3)); }); })); spread(t125924, ({ const Value t125929 = ({ const Value t125927 = l_58838; ({ const Value t125928[] = {Value(1.0)}; invoke(t125927, NM(226), SITE(85432), t125928, uint32_t(1)); }); }); ({ const Value t125930[] = {Value(function(w9072, "", 1, {S37_58836}, 2))}; invoke(t125929, NM(16), SITE(85433), t125930, uint32_t(1)); }); })); const Value t125924r = invoke(t125923, NM(285), SITE(85434), t125924->a, uint32_t(t125924->n)); keep(t125924); t125924r; }); })});
if (truthy(({ const Value t125931 = S37_58836; ({ const Value t125932[] = {Value(0.5)}; invoke(t125931, NM(236), SITE(85435), t125932, uint32_t(1)); }); }))) {
(void)({ const Value t125933 = S37_58836; ({ const Value t125934[] = {TX(989), Value((-20.0)), element(l_58838, 0.0)}; invoke(t125933, NM(930), SITE(85436), t125934, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t125935 = element(l_58838, 0.0); ({ const Value t125936[] = {TX(63), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t125935, NM(949), SITE(85437), t125936, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125937 = S37_58836; ({ Arr* t125938 = array(1); spread(t125938, ({ const Value t125939 = l_58838; ({ const Value t125940[] = {Value(function(w9073, "", 1, {}, 2))}; invoke(t125939, NM(16), SITE(85438), t125940, uint32_t(1)); }); })); const Value t125938r = invoke(t125937, NM(285), SITE(85439), t125938->a, uint32_t(t125938->n)); keep(t125938); t125938r; }); })});
co_return undefined;
}
Value w9069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38022
static Sleeper g9094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58905 = c[0]; 
Value a2_58906 = ({ const Value t126291 = S37_58905; ({ const Value t126292[] = {TX(727)}; invoke(t126291, NM(947), SITE(85689), t126292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126293 = a2_58906; ({ const Value t126294[] = {get(S37_58905, NM(7), SITE(85690)), get(S37_58905, NM(133), SITE(85691))}; invoke(t126293, NM(945), SITE(85692), t126294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126295 = a2_58906; ({ const Value t126296[] = {TX(725), Value(6.0)}; invoke(t126295, NM(949), SITE(85693), t126296, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126297 = a2_58906; ({ const Value t126298[] = {TX(842), ({ const Value t126299 = S37_58905; ({ const Value t126300[] = {Value(6.0), Value(12.0)}; invoke(t126299, NM(140), SITE(85694), t126300, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(({ const Value t126303 = S37_58905; ({ const Value t126304[] = {Value(0.4)}; invoke(t126303, NM(236), SITE(85696), t126304, uint32_t(1)); }); })) ? TX(1068) : (truthy(({ const Value t126301 = S37_58905; ({ const Value t126302[] = {Value(0.5)}; invoke(t126301, NM(236), SITE(85695), t126302, uint32_t(1)); }); })) ? TX(793) : ({ 0.0; undefined; })))})}; invoke(t126297, NM(949), SITE(85697), t126298, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126305 = a2_58906; ({ const Value t126306[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(859)})}; invoke(t126305, NM(949), SITE(85698), t126306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126307 = a2_58906; invoke(t126307, NM(951), SITE(85699), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 39029
Value w9134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t126914 = ({ 0.0; undefined; }); set(self, NM(136), t126914, SITE(86169)); t126914; });
(void)({ const bool t126915 = false; set(self, NM(351), Value(t126915), SITE(86170)); t126915; });
(void)({ const Value t126916 = null; set(self, NM(1011), t126916, SITE(86171)); t126916; });
return undefined;
}
// outside 39649
Value w9210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t127828 = ({ const Value t127827 = self; invoke(t127827, NM(285), SITE(87009), nullptr, uint32_t(0)); }); ({ const Value t127829[] = {Value(function(w9211, "", 1, {}, 2))}; invoke(t127828, NM(52), SITE(87010), t127829, uint32_t(1)); }); }), SITE(87011));
}
// block 39828
Value w9254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59425 = c[0]; Value z_59426 = c[1]; Value x02_59427 = c[2]; Value z0_59428 = c[3]; 
if (truthy(({ const Value t128163 = ({ const Value t128160 = get(self, NM(553), SITE(87350)); !truthy(t128160) ? t128160 : ({ const Value t128158 = self; ({ const Value t128159[] = {x_59425, z_59426}; invoke(t128158, NM(2912), SITE(87351), t128159, uint32_t(2)); }); }); }); !truthy(t128163) ? t128163 : Value(!truthy(({ const Value t128161 = self; ({ const Value t128162[] = {x02_59427, z0_59428}; invoke(t128161, NM(2912), SITE(87352), t128162, uint32_t(2)); }); }))); }))) {
return made(SHAPE(67), {({ const Value t128164[] = {get(self, NM(553), SITE(87353))}; call(G.abs7_1346, undefined, t128164, uint32_t(1)); })});
}
Value P15_59429 = get(get(self, NM(956), SITE(87354)), NM(77), SITE(87355));
for (Walk t128165(get(get(self, NM(1425), SITE(87356)), NM(198), SITE(87357))); t128165.next();) { Value g_59434 = t128165.now();
{
Value l_59435 = ({ const Value t128172 = ({ Value t128167; t128167 = ({ const Value t128168 = get(g_59434, NM(380), SITE(87358)); if (t128168.none()) goto L128166; get(t128168, NM(198), SITE(87359)); }); L128166: t128167; }); truthy(t128172) ? t128172 : ({ Value t128170; t128170 = ({ const Value t128171 = get(g_59434, NM(1422), SITE(87360)); if (t128171.none()) goto L128169; get(t128171, NM(198), SITE(87361)); }); L128169: t128170; }); });
if (truthy(l_59435)) {
{

if (truthy(({ const Value t128173 = f9256(x_59425, z_59426, l_59435, P15_59429); !truthy(t128173) ? t128173 : Value(!truthy(f9256(x02_59427, z0_59428, l_59435, P15_59429))); }))) {
return g_59434;
}
}
}
}
}
for (Walk t128174(get(get(self, NM(1425), SITE(87362)), NM(198), SITE(87363))); t128174.next();) { Value g_59442 = t128174.now();
{
Value b_59443 = get(g_59442, NM(107), SITE(87364));
if ((!truthy(b_59443) || (less(({ const Value t128175[] = {get(g_59442, NM(182), SITE(87365))}; call(G.abs7_1346, undefined, t128175, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_59442, NM(632), SITE(87366)))))) {
continue;
}
Value n3_59445 = f9258(x_59425, z_59426, P15_59429, b_59443);
if ((less(n3_59445, Value(0.3), 0) && less(n3_59445, Value((num(f9258(x02_59427, z0_59428, P15_59429, b_59443)) - 0.0001)), 0))) {
return g_59442;
}
}
}
for (Walk t128176(get(get(self, NM(1425), SITE(87367)), NM(198), SITE(87368))); t128176.next();) { Value g_59450 = t128176.now();
if (truthy(({ const Value t128187 = f9255(g_59450, x_59425, z_59426, P15_59429); !truthy(t128187) ? t128187 : ({ const bool t128186 = !truthy(f9255(g_59450, x02_59427, z0_59428, P15_59429)); t128186 ? Value(t128186) : ({ const Value t128185 = ({ const Value t128177 = get(g_59450, NM(955), SITE(87369)); truthy(t128177) ? t128177 : Value(less(get(g_59450, NM(147), SITE(87370)), Value(0.0), 0)); }); !truthy(t128185) ? t128185 : Value(({ Value t128184 = ({ const Value t128178[] = {Value(({ Value t128179 = add(x_59425, P15_59429); (num(t128179) - num(get(g_59450, NM(77), SITE(87371)))); })), Value((({ double t128180 = (30.0 - num(z_59426)); (t128180 - num(get(g_59450, NM(879), SITE(87372)))); }) * 2.0))}; call(G.hypot5_1347, undefined, t128178, uint32_t(2)); }); less(t128184, ({ const Value t128181[] = {Value(({ Value t128182 = add(x02_59427, P15_59429); (num(t128182) - num(get(g_59450, NM(77), SITE(87373)))); })), Value((({ double t128183 = (30.0 - num(z0_59428)); (t128183 - num(get(g_59450, NM(879), SITE(87374)))); }) * 2.0))}; call(G.hypot5_1347, undefined, t128181, uint32_t(2)); }), 0); })); }); }); }))) {
return g_59450;
}
}
return null;
}
// puddle 40131
Value w9308(const Call& c) { Globals& G = *now_; (void)c;     Value K_59655 = c[0]; Value a2_59656 = c[1]; Value x_59657 = c[2]; Value y_59658 = c[3]; Value m3_59659 = c[4]; Value t_59660 = c[5]; 
double u_59661 = ({ Value t128621 = ({ const Value t128617[] = {Value((num(get(a2_59656, NM(147), SITE(87659))) / 4.0))}; call(G.clamp6_1350, undefined, t128617, uint32_t(1)); }); (num(t128621) * num(({ const Value t128618[] = {Value(((({ Value t128620 = ({ const Value t128619 = get(a2_59656, NM(962), SITE(87660)); !t128619.none() ? t128619 : Value(1000000000.0); }); (num(t128620) - num(get(K_59655, NM(148), SITE(87661)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp6_1350, undefined, t128618, uint32_t(1)); }))); }); Value P15_59662 = ({ const Value t128622[] = {K_59655, a2_59656, x_59657, y_59658, m3_59659}; call(G.pen2_1368, undefined, t128622, uint32_t(5)); });
(void)({ const Value t128623 = P15_59662; ({ const Value t128624[] = {Value(0.0), Value(0.0), Value((num(({ const Value t128625 = get(a2_59656, NM(192), SITE(87662)); truthy(t128625) ? t128625 : Value(0.35); })) * u_59661)), Value(0.035), ({ const Value t128626 = K_59655; ({ const Value t128627[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t128626, NM(248), SITE(87663), t128627, uint32_t(2)); }); })}; invoke(t128623, NM(263), SITE(87664), t128624, uint32_t(5)); }); });
return undefined;
}
// tyre 40249
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value K_59890 = c[0]; Value a2_59891 = c[1]; Value x_59892 = c[2]; Value y_59893 = c[3]; Value m3_59894 = c[4]; Value t_59895 = c[5]; Value line8_59896 = c[6]; 
Value P15_59897 = ({ const Value t128844[] = {K_59890, a2_59891, x_59892, y_59893, m3_59894, line8_59896}; call(G.pen2_1368, undefined, t128844, uint32_t(6)); });
(void)({ const Value t128845 = P15_59897; ({ const Value t128846[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t128847[] = {TX(477)}; call(t_59895, undefined, t128847, uint32_t(1)); })}; invoke(t128845, NM(246), SITE(87746), t128846, uint32_t(4)); }); });
(void)({ const Value t128848 = P15_59897; ({ const Value t128849[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t128850[] = {TX(85)}; call(t_59895, undefined, t128850, uint32_t(1)); }), Value(false)}; invoke(t128848, NM(246), SITE(87747), t128849, uint32_t(5)); }); });
return undefined;
}
// cart 40322
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value K_59956 = c[0]; Value a2_59957 = c[1]; Value x_59958 = c[2]; Value y_59959 = c[3]; Value m3_59960 = c[4]; Value t_59961 = c[5]; Value line8_59962 = c[6]; 
Value P15_59963 = ({ const Value t128975[] = {K_59956, a2_59957, x_59958, y_59959, m3_59960, line8_59962}; call(G.pen2_1368, undefined, t128975, uint32_t(6)); }); Value q2_59964 = ({ const Value t128976[] = {({ const Value t128977 = get(a2_59957, NM(165), SITE(87814)); truthy(t128977) ? t128977 : TX(885); })}; call(t_59961, undefined, t128976, uint32_t(1)); });
(void)({ const Value t128978[] = {P15_59963, t_59961, Value((-0.6)), Value(0.24)}; call(G.wheel3_1369, undefined, t128978, uint32_t(4)); });
(void)({ const Value t128979[] = {P15_59963, t_59961, Value(0.6), Value(0.24)}; call(G.wheel3_1369, undefined, t128979, uint32_t(4)); });
(void)({ const Value t128980 = P15_59963; ({ const Value t128981[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t128982[] = {TX(446)}; call(t_59961, undefined, t128982, uint32_t(1)); })}; invoke(t128980, NM(107), SITE(87815), t128981, uint32_t(5)); }); });
(void)({ const Value t128983 = P15_59963; ({ const Value t128984[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_59964, Value(false)}; invoke(t128983, NM(107), SITE(87816), t128984, uint32_t(6)); }); });
(void)({ const Value t128985 = P15_59963; ({ const Value t128986[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t128987[] = {TX(85)}; call(t_59961, undefined, t128987, uint32_t(1)); })}; invoke(t128985, NM(48), SITE(87817), t128986, uint32_t(2)); }); });
(void)({ const Value t128988 = P15_59963; ({ const Value t128989[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t128990[] = {TX(85)}; call(t_59961, undefined, t128990, uint32_t(1)); })}; invoke(t128988, NM(48), SITE(87818), t128989, uint32_t(2)); }); });
(void)({ const Value t128991 = P15_59963; ({ const Value t128992[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_59964}; invoke(t128991, NM(293), SITE(87819), t128992, uint32_t(2)); }); });
{ double i_59965 = 0.0;
for (; (i_59965 < 4.0); (i_59965 = (i_59965 + 1.0))) {
(void)({ const Value t128994 = P15_59963; ({ const Value t128995[] = {Value(((-0.92) + (i_59965 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t128996[] = {TX(1049)}; call(t_59961, undefined, t128996, uint32_t(1)); }), Value(false)}; invoke(t128994, NM(107), SITE(87820), t128995, uint32_t(6)); }); });
} }
{ double i_59966 = 0.0;
for (; (i_59966 < 6.0); (i_59966 = (i_59966 + 1.0))) {
(void)({ const Value t128998 = P15_59963; ({ const Value t128999[] = {Value(((-0.65) + (i_59966 * 0.22))), Value(1.0), Value(0.07), ({ const Value t129000[] = {(truthy(get(a2_59957, NM(939), SITE(87824))) ? ({ Value t129002 = get(a2_59957, NM(939), SITE(87821)); element(t129002, ({ double t129001 = i_59966; Jmod(t129001, num(lengthOf(get(a2_59957, NM(939), SITE(87822)), SITE(87823)))); })); }) : ({ Value t129003 = listed({TX(448), TX(450)}); element(t129003, double(i32(i_59966) & i32(1.0))); }))}; call(t_59961, undefined, t129000, uint32_t(1)); }), Value(false)}; invoke(t128998, NM(246), SITE(87825), t128999, uint32_t(5)); }); });
} }
if (truthy(get(a2_59957, NM(938), SITE(87826)))) {
{
(void)({ const Value t129004 = get(K_59956, NM(154), SITE(87827)); invoke(t129004, NM(31), SITE(87828), nullptr, uint32_t(0)); });
{ double i_59967 = 0.0;
for (; (i_59967 < 4.0); (i_59967 = (i_59967 + 1.0))) {
{
Value u_59968 = ({ Value t129006 = get(K_59956, NM(148), SITE(87829)); f60(t129006, 0.35, i_59967, Value(4.0), undefined); });
(void)({ Value t129008 = get(K_59956, NM(154), SITE(87830)); ({ const double t129007 = (0.28 * (1.0 - num(u_59968))); set(t129008, NM(45), Value(t129007), SITE(87831)); t129007; }); });
(void)({ const Value t129009 = P15_59963; ({ const Value t129010[] = {Value((0.1 + (0.15 * std::sin(({ double t129011 = (num(u_59968) * 6.0); (t129011 + i_59967); }))))), Value((1.1 + (num(u_59968) * 1.1))), Value((0.08 + (0.16 * num(u_59968)))), ({ const Value t129012[] = {TX(6902)}; call(t_59961, undefined, t129012, uint32_t(1)); }), Value(false)}; invoke(t129009, NM(246), SITE(87832), t129010, uint32_t(5)); }); });
}
} }
(void)({ const Value t129013 = get(K_59956, NM(154), SITE(87833)); invoke(t129013, NM(38), SITE(87834), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_59957, NM(37), SITE(87835)))) {
{
(void)({ Value t129019 = get(P15_59963, NM(154), SITE(87838)); ({ const Value t129018 = ({ const Value t129014 = K_59956; ({ const Value t129015[] = {({ const Value t129016[] = {Value(7.0), Value((num(({ const Value t129017[] = {get(a2_59957, NM(37), SITE(87836)), Value(1.5), Value(0.22)}; call(G.fitOf_316, undefined, t129017, uint32_t(3)); })) * num(m3_59960)))}; call(G.max8_1345, undefined, t129016, uint32_t(2)); }), Value(700.0)}; invoke(t129014, NM(298), SITE(87837), t129015, uint32_t(2)); }); }); set(t129019, NM(24), t129018, SITE(87839)); t129018; }); });
(void)({ const Value t129020 = TX(11); set(get(P15_59963, NM(154), SITE(87840)), NM(28), t129020, SITE(87841)); t129020; });
(void)({ Value t129023 = get(P15_59963, NM(154), SITE(87842)); ({ const Value t129022 = ({ const Value t129021[] = {TX(1026)}; call(t_59961, undefined, t129021, uint32_t(1)); }); set(t129023, NM(25), t129022, SITE(87843)); t129022; }); });
(void)({ const Value t129024 = get(P15_59963, NM(154), SITE(87844)); ({ const Value t129025[] = {get(a2_59957, NM(37), SITE(87845)), ({ const Value t129026 = P15_59963; ({ const Value t129027[] = {Value(0.0)}; invoke(t129026, NM(108), SITE(87846), t129027, uint32_t(1)); }); }), ({ const Value t129028 = P15_59963; ({ const Value t129029[] = {Value(0.62)}; invoke(t129028, NM(256), SITE(87847), t129029, uint32_t(1)); }); })}; invoke(t129024, NM(29), SITE(87848), t129025, uint32_t(3)); }); });
(void)({ const Value t129030 = TX(12); set(get(P15_59963, NM(154), SITE(87849)), NM(28), t129030, SITE(87850)); t129030; });
}
}
return undefined;
}
// ready3 41228
Value w9386(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60232 = c[0]; 
if (truthy(get(q2_60232, NM(1241), SITE(88446)))) {
return q2_60232;
}
if (equal(Value(kindOf(get(q2_60232, NM(815), SITE(88447)))), TX(104))) {
(void)({ const Value t129858 = ({ const Value t129856 = ({ const Value t129854 = ({ const Value t129852 = get(q2_60232, NM(815), SITE(88448)); ({ const Value t129853[] = {regex(TX(6911), "g")}; invoke(t129852, NM(1075), SITE(88449), t129853, uint32_t(1)); }); }); ({ const Value t129855[] = {Value(0.0), Value(2.0)}; invoke(t129854, NM(226), SITE(88450), t129855, uint32_t(2)); }); }); ({ const Value t129857[] = {global(NM(1073), SITE(88451))}; invoke(t129856, NM(16), SITE(88452), t129857, uint32_t(1)); }); }); set(q2_60232, NM(1032), t129858, SITE(88453)); t129858; });
}
for (Walk t129859(listed({TX(613), TX(563), TX(6912), TX(6913), TX(358), TX(6768), TX(6914), TX(6915), TX(6916), TX(1806), TX(6917), TX(6918)})); t129859.next();) { Value k_60233 = t129859.now();
if (equal(Value(kindOf(element(q2_60232, k_60233))), TX(104))) {
(void)({ const Value t129861 = ({ const Value t129860[] = {element(q2_60232, k_60233)}; call(G.P9_1380, undefined, t129860, uint32_t(1)); }); put(q2_60232, k_60233, t129861); t129861; });
}
}
if (truthy(get(q2_60232, NM(808), SITE(88454)))) {
(void)({ const Value t129863 = listed({({ const Value t129862[] = {element(get(q2_60232, NM(808), SITE(88455)), 0.0)}; call(G.P9_1380, undefined, t129862, uint32_t(1)); }), element(get(q2_60232, NM(808), SITE(88456)), 1.0)}); set(q2_60232, NM(808), t129863, SITE(88457)); t129863; });
}
if (truthy(get(q2_60232, NM(1040), SITE(88458)))) {
(void)({ const Value t129866 = ({ const Value t129864 = get(q2_60232, NM(1040), SITE(88459)); ({ const Value t129865[] = {Value(function(w9387, "", 1, {}, 2))}; invoke(t129864, NM(16), SITE(88460), t129865, uint32_t(1)); }); }); set(q2_60232, NM(1040), t129866, SITE(88461)); t129866; });
}
(void)({ const bool t129867 = true; set(q2_60232, NM(1241), Value(t129867), SITE(88462)); t129867; });
return q2_60232;
}
// soft 42120
Value w9429(const Call& c) { (void)c;     Value v_60434 = c[0]; 
(void)(v_60434 = (less(v_60434, Value(0.0), 0) ? Value(0.0) : (less(v_60434, Value(1.0), 1) ? Value(1.0) : v_60434)));
return Value(({ double t130244 = ({ Value t130243 = v_60434; (num(t130243) * num(v_60434)); }); (t130244 * (3.0 - (2.0 * num(v_60434)))); }));
}
// nums 43723
Value w9480(const Call& c) { (void)c;     Value t_60674 = c[0]; 
return ({ const Value t130698 = ({ const Value t130697 = ({ const Value t130695 = t_60674; ({ const Value t130696[] = {regex(TX(1452), "g")}; invoke(t130695, NM(1075), SITE(89055), t130696, uint32_t(1)); }); }); truthy(t130697) ? t130697 : Value(array()); }); ({ const Value t130699[] = {Value(function(w9481, "", 1, {}, 2))}; invoke(t130698, NM(16), SITE(89056), t130699, uint32_t(1)); }); });
}
// lineTo 46552
Value w9492(const Call& c) { (void)c;   Box* ox_60722 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_60723 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_60718 = c.fn->held_()[2]; const Value B13_60720 = c.fn->held_()[3]; const Value P15_60721 = c.fn->held_()[4];  Value x_60741 = c[0]; Value y_60742 = c[1]; 
(void)({ Value t130822 = add(x_60741, ox_60722->v); f9490(t130822, add(y_60742, oy_60723->v), B13_60720, P15_60721); });
(void)({ const Value t130823 = p_60718; ({ const Value t130824[] = {add(x_60741, ox_60722->v), add(y_60742, oy_60723->v)}; invoke(t130823, NM(180), SITE(89110), t130824, uint32_t(2)); }); });
return undefined;
}
// pen 48148
Value w9564(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_1764;
}
// can 48174
Value w9585(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1721;
}
// times 48252
Value w9631(const Call& c) { (void)c;     Value c2_60896 = c[0]; Value k_60897 = c[1]; 
return listed({Value((num(element(c2_60896, 0.0)) * num(k_60897))), Value((num(element(c2_60896, 1.0)) * num(k_60897))), Value((num(element(c2_60896, 2.0)) * num(k_60897)))});
}
// mouth 48576
Value w9709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_61233 = c[0]; Value S03_61234 = c[1]; Value line8_61235 = c[2]; Value area5_61236 = c[3]; 
Value w_61237 = get(self, NM(4), SITE(89622));
for (Walk t131816(get(N8_61233, NM(971), SITE(89623))); t131816.next();) { Value i_61238 = t131816.now();
for (Walk t131817(listed({Value((-1.0)), Value(1.0)})); t131817.next();) { Value d_61239 = t131817.now();
{
Value e_61240 = ({ Value t131818 = get(i_61238, NM(77), SITE(89624)); add(t131818, Value((num(d_61239) * num(get(G.STOP_774, NM(125), SITE(89625)))))); }); Value a2_61241 = ({ const Value t131819[] = {e_61240, Value((num(e_61240) - (num(d_61239) * 46.0)))}; call(G.min9_1530, undefined, t131819, uint32_t(2)); }); Value b_61242 = ({ const Value t131820[] = {e_61240, Value((num(e_61240) - (num(d_61239) * 46.0)))}; call(G.max9_1531, undefined, t131820, uint32_t(2)); });
if ((less(b_61242, S03_61234, 0) || less(a2_61241, add(S03_61234, Value(G.CELL7_1524)), 3))) {
continue;
}
Value p_61243 = Value(array());
{ Value X_61244 = ({ const Value t131822[] = {a2_61241, S03_61234}; call(G.max9_1531, undefined, t131822, uint32_t(2)); });
for (; ({ Value t131824 = X_61244; less(t131824, add(({ const Value t131823[] = {b_61242, add(S03_61234, Value(G.CELL7_1524))}; call(G.min9_1530, undefined, t131823, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_61244 = add(X_61244, Value(5.0)))) {
(void)({ const Value t131825 = p_61243; ({ const Value t131826[] = {listed({X_61244, Value((({ Value t131830 = ({ const Value t131827[] = {({ const Value t131828 = w_61237; ({ const Value t131829[] = {X_61244}; invoke(t131828, NM(141), SITE(89626), t131829, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131827, uint32_t(1)); }); (num(t131830) - G.OURS_233); }) + 0.1))})}; invoke(t131825, NM(2), SITE(89627), t131826, uint32_t(1)); }); });
} }
(void)({ const Value t131831[] = {p_61243, Value(0.07), Value(0.5)}; call(line8_61235, undefined, t131831, uint32_t(3)); });
for (Walk t131832(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t131832.next();) { Value u_61245 = t131832.now();
for (Walk t131833(listed({Value(0.0), Value(0.55)})); t131833.next();) { Value v_61246 = t131833.now();
{
Value q2_61247 = Value(array());
{ Value X_61248 = ({ const Value t131835[] = {Value((num(a2_61241) - 24.0)), S03_61234}; call(G.max9_1531, undefined, t131835, uint32_t(2)); });
for (; ({ Value t131837 = X_61248; less(t131837, add(({ const Value t131836[] = {add(b_61242, Value(24.0)), add(S03_61234, Value(G.CELL7_1524))}; call(G.min9_1530, undefined, t131836, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_61248 = add(X_61248, Value(5.0)))) {
{
double o_61249 = (num(u_61245) - ({ Value t131841 = ({ const Value t131838[] = {Value(({ double t131840 = ({ Value t131839 = X_61248; (num(t131839) - ((num(v_61246) * 12.0) * num(d_61239))); }); (t131840 - num(get(i_61238, NM(77), SITE(89628)))); }))}; call(G.slip_779, undefined, t131838, uint32_t(1)); }); (num(t131841) * num(get(G.STOP_774, NM(879), SITE(89629)))); }));
if (((o_61249 > (({ Value t131845 = ({ const Value t131842[] = {({ const Value t131843 = w_61237; ({ const Value t131844[] = {X_61248}; invoke(t131843, NM(141), SITE(89630), t131844, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131842, uint32_t(1)); }); (num(t131845) - G.OURS_233); }) + 0.15)) && less(({ const Value t131846[] = {Value(({ double t131848 = ({ Value t131847 = X_61248; (num(t131847) - ((num(v_61246) * 12.0) * num(d_61239))); }); (t131848 - num(get(i_61238, NM(77), SITE(89631)))); }))}; call(G.slip_779, undefined, t131846, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t131849 = q2_61247; ({ const Value t131850[] = {listed({X_61248, Value(o_61249)})}; invoke(t131849, NM(2), SITE(89632), t131850, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t131851[] = {q2_61247, Value(0.34), Value(0.9), made(SHAPE(1568), {Value(1.0)})}; call(line8_61235, undefined, t131851, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 48687
Value w9732(const Call& c) { (void)c;     Value m3_61362 = c[0]; 
return element(element(get(m3_61362, NM(236), SITE(89700)), 0.0), 0.0);
}
// con 49214
Value w9773(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61754 = c[0]; Value seed2_61755 = c[1]; Value ph_61756 = c[2]; 
Value r_61757 = ({ const Value t132583[] = {seed2_61755, Value(22.0)}; call(G.dice3_1568, undefined, t132583, uint32_t(2)); }); Value a2_61758 = ({ const Value t132584[] = {Value((-0.13)), Value(0.13)}; call(r_61757, undefined, t132584, uint32_t(2)); }); Value w_61759 = ({ const Value t132585[] = {Value(0.05), Value(0.13)}; call(r_61757, undefined, t132585, uint32_t(2)); }); Value s2_61760 = ({ const Value t132586[] = {Value(0.0), Value(9.0)}; call(r_61757, undefined, t132586, uint32_t(2)); }); Value old3_61761 = ({ const Value t132587[] = {Value(0.3), Value(1.0)}; call(r_61757, undefined, t132587, uint32_t(2)); });
return Value(function(w9774, "", 2, {W9_61754, a2_61758, s2_61760, w_61759, ph_61756, old3_61761}, 2));
}
// function 49258
Value w9782(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61823 = c.fn->held_()[0]; const Value s1_61824 = c.fn->held_()[1]; const Value ph_61817 = c.fn->held_()[2]; const double ca_61820 = num(c.fn->held_()[3]); const double sa_61821 = num(c.fn->held_()[4]); const Value k_61822 = c.fn->held_()[5];  Value U2_61825 = c[0]; Value Z6_61826 = c[1]; Value lod_61827 = c[2]; 
Value m3_61828 = ({ const Value t132650[] = {add(Value((num(U2_61825) * 0.14)), s0_61823), ({ Value t132651 = add(Value((num(Z6_61826) * 0.14)), s1_61824); add(t132651, Value((num(ph_61817) * 0.004))); })}; call(G.fb_1562, undefined, t132650, uint32_t(2)); }); Value n3_61829 = ({ const Value t132652[] = {add(Value((num(U2_61825) * 0.8)), s1_61824), Value((num(Z6_61826) * 0.8))}; call(G.fb_1562, undefined, t132652, uint32_t(2)); }); double x_61830 = ({ double t132655 = ({ double t132654 = ({ double t132653 = (num(U2_61825) * ca_61820); (t132653 + (num(Z6_61826) * sa_61821)); }); (t132654 + (0.11 * num(m3_61828))); }); (t132655 + (0.02 * num(n3_61829))); }); double y_61831 = ({ double t132657 = ({ double t132656 = ((-num(U2_61825)) * sa_61821); (t132656 + (num(Z6_61826) * ca_61820)); }); (t132657 + (0.11 * num(m3_61828))); }); Value g_61832 = ({ const Value t132658[] = {add(Value(((x_61830 * num(k_61822)) * 0.15)), s0_61823), add(Value(((y_61831 * num(k_61822)) * 0.105)), s1_61824)}; call(G.wo_1563, undefined, t132658, uint32_t(2)); }); Value big3_61833 = ({ const Value t132659[] = {({ Value t132661 = ({ const Value t132660[] = {add(add(Value((num(U2_61825) * 0.15)), s1_61824), Value(0.3)), add(Value((num(Z6_61826) * 0.15)), s0_61823)}; call(G.fb_1562, undefined, t132660, uint32_t(2)); }); add(t132661, Value((0.22 * num(n3_61829)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_227, undefined, t132659, uint32_t(3)); }); double q2_61834 = ({ double t132663 = ({ double t132662 = (num(g_61832) - 0.55); (t132662 + (0.2 * num(n3_61829))); }); (t132663 + (0.16 * (num(big3_61833) - 0.6))); });
(void)(G.A_1564 = Value((num(({ const Value t132664[] = {Value(0.5), ({ const Value t132665[] = {Value(q2_61834), Value(0.0), Value(0.24)}; call(G.ease_227, undefined, t132665, uint32_t(3)); }), lod_61827}; call(G.mix3_225, undefined, t132664, uint32_t(3)); })) * num(big3_61833))));
(void)(G.H2_1565 = Value((0.06 * q2_61834)));
(void)(G.O_1566 = Value((0.04 + ((0.62 * num(({ const Value t132666[] = {Value(q2_61834), Value(0.06), Value(0.46)}; call(G.ease_227, undefined, t132666, uint32_t(3)); }))) * num(lod_61827)))));
return undefined;
}
// function 49332
Value w9794(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61939 = c.fn->held_()[0]; const Value s1_61940 = c.fn->held_()[1]; const double sa_61937 = num(c.fn->held_()[2]); const double ca_61936 = num(c.fn->held_()[3]); const Value k_61938 = c.fn->held_()[4]; const Value s2_61932 = c.fn->held_()[5]; const Value ph_61933 = c.fn->held_()[6]; const double feather2_61941 = num(c.fn->held_()[7]);  Value U2_61942 = c[0]; Value Z6_61943 = c[1]; Value lod_61944 = c[2]; 
Value m3_61945 = ({ const Value t132780[] = {add(Value((num(U2_61942) * 0.1)), s0_61939), add(Value((num(Z6_61943) * 0.1)), s1_61940)}; call(G.fb_1562, undefined, t132780, uint32_t(2)); }); Value m22_61946 = ({ const Value t132781[] = {add(Value((num(U2_61942) * 0.5)), s1_61940), add(Value((num(Z6_61943) * 0.3)), s0_61939)}; call(G.fb_1562, undefined, t132781, uint32_t(2)); }); double y_61947 = ({ double t132782 = (num(U2_61942) * sa_61937); (t132782 + (num(Z6_61943) * ca_61936)); }); double x_61948 = (({ double t132784 = ({ double t132783 = (num(U2_61942) * ca_61936); (t132783 - (num(Z6_61943) * sa_61937)); }); (t132784 + (0.07 * num(m3_61945))); }) * num(k_61938));
double q2_61949 = 0.0;
{ double j_61950 = (-1.0);
for (; (j_61950 < 2.0); (j_61950 = (j_61950 + 1.0))) {
{
double i_61951 = (std::floor(x_61948) + j_61950); Value on13_61952 = ({ const Value t132786[] = {s2_61932, Value(31.0), Value(i_61951)}; call(G.hash_228, undefined, t132786, uint32_t(3)); });
if (less(on13_61952, Value(0.1), 0)) {
continue;
}
double e_61953 = (((x_61948 - i_61951) - 0.5) - (0.3 * (num(({ const Value t132787[] = {s2_61932, Value(33.0), Value(i_61951)}; call(G.hash_228, undefined, t132787, uint32_t(3)); })) - 0.5))); double wd_61954 = (0.13 + (0.15 * num(({ const Value t132788[] = {s2_61932, Value(32.0), Value(i_61951)}; call(G.hash_228, undefined, t132788, uint32_t(3)); })))); Value sh3_61955 = ({ Value t132791 = ({ const Value t132789[] = {Value((((y_61947 * 0.15) + (num(on13_61952) * 7.7)) + (0.12 * e_61953))), Value(({ double t132790 = (num(on13_61952) * 3.3); (t132790 + (num(ph_61933) * 0.003)); }))}; call(G.fb_1562, undefined, t132789, uint32_t(2)); }); add(t132791, Value((0.35 * num(m22_61946)))); }); Value bar3_61956 = ({ const Value t132792[] = {Value((((y_61947 + ((feather2_61941 * e_61953) * 0.7)) * 0.95) + (num(on13_61952) * 5.0))), add(Value((x_61948 * 0.1)), s1_61940)}; call(G.fb_1562, undefined, t132792, uint32_t(2)); }); Value th2_61957 = ({ const Value t132793[] = {add(Value(((y_61947 + ((feather2_61941 * e_61953) * 1.2)) * 2.3)), on13_61952), add(Value((e_61953 * 0.3)), s0_61939)}; call(G.fb_1562, undefined, t132793, uint32_t(2)); }); double v_61958 = ((e_61953 + (0.1 * num(m22_61946))) / wd_61954);
(void)(q2_61949 = ({ double t132799 = q2_61949; (t132799 + ({ double t132798 = (std::exp((((-v_61958) * v_61958) * 1.1)) * num(({ const Value t132794[] = {sh3_61955, Value((-0.55)), Value(0.12)}; call(G.ease_227, undefined, t132794, uint32_t(3)); }))); (t132798 * num(({ const Value t132795[] = {Value(({ double t132797 = (0.62 + (num(({ const Value t132796[] = {Value(0.15), Value(0.85), lod_61944}; call(G.mix3_225, undefined, t132796, uint32_t(3)); })) * num(bar3_61956))); (t132797 + ((0.6 * num(th2_61957)) * num(lod_61944))); }))}; call(G.clamp4_224, undefined, t132795, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1564 = Value((1.0 - std::exp(((-1.5) * q2_61949)))));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.2 * (1.0 - num(G.A_1564)))));
return undefined;
}
// news 50731
Value w9853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_62207 = c[0]; 
(void)({ const Value t133526 = d_62207; set(self, NM(818), t133526, SITE(90482)); t133526; });
if (({ Value t133527 = get(self, NM(2946), SITE(90483)); equal(t133527, Value(G.LIVE2_1627)); })) {
(void)({ const Value t133528 = self; ({ const Value t133529[] = {(truthy(d_62207) ? TX(7018) : TX(3267)), Value((truthy(get(self, NM(1299), SITE(90484))) ? 0.0 : 20.0))}; invoke(t133528, NM(380), SITE(90485), t133529, uint32_t(2)); }); });
}
return undefined;
}
// when 51235
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62401 = c[0]; 
return Value(({ Value t134331 = ({ const Value t134329[] = {get(q2_62401, NM(146), SITE(91183)), Value(0.22), Value(0.5)}; call(G.ease_227, undefined, t134329, uint32_t(3)); }); (num(t134331) * (1.0 - num(({ const Value t134330[] = {get(q2_62401, NM(146), SITE(91184)), Value(0.7), Value(0.9)}; call(G.ease_227, undefined, t134330, uint32_t(3)); })))); }));
}
// held 52390
Value w9981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62944 = c[0]; Value x_62945 = c[1]; Value y_62946 = c[2]; Value m3_62947 = c[3]; Value o_62948 = c[4]; 
(void)({ const Value t136016 = get(self, NM(1071), SITE(92542)); ({ const Value t136017[] = {K_62944, x_62945, y_62946, m3_62947, o_62948}; invoke(t136016, NM(1470), SITE(92543), t136017, uint32_t(5)); }); });
return undefined;
}
// mirror 52739
Value w10011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63268 = c[0]; Value front6_63269 = c[1]; Value rear2_63270 = c[2]; Value y_63271 = c[3]; Value m3_63272 = c[4]; 
const Value t136624 = K_63268; needObject(t136624); Value c2_63273 = get(t136624, NM(154), SITE(93071)); Value css12_63274 = get(t136624, NM(248), SITE(93072)); Value LAMP9_63275 = get(t136624, NM(1353), SITE(93073)); Value RED20_63276 = get(t136624, NM(1355), SITE(93074)); Value L3_63277 = get(t136624, NM(186), SITE(93075)); Value here3_63278 = get(t136624, NM(145), SITE(93076)); double a2_63279 = ({ double t136626 = (0.8 * num(({ const Value t136625[] = {Value((num(get(L3_63277, NM(218), SITE(93077))) * 1.2))}; call(G.clamp4_224, undefined, t136625, uint32_t(1)); }))); (t136626 * num(get(here3_63278, NM(508), SITE(93078)))); }); double h4_63280 = Jmin(9.0, (0.5 * num(m3_63272))); double wob_63281 = (std::sin(num(add(Value((num(get(K_63268, NM(148), SITE(93079))) * 9.0)), front6_63269))) * 0.5);
for (Walk t136627(listed({listed({front6_63269, LAMP9_63275, Value(0.8)}), listed({rear2_63270, RED20_63276, Value(0.75)})})); t136627.next();) { const Value t136628 = listOf(t136627.now()); Value x_63282 = element(t136628, 0.0); Value col_63283 = element(t136628, 1.0); Value k_63284 = element(t136628, 2.0);
{
Value g_63285 = ({ const Value t136629 = c2_63273; ({ const Value t136630[] = {Value(0.0), y_63271, Value(0.0), add(y_63271, Value(h4_63280))}; invoke(t136629, NM(280), SITE(93080), t136630, uint32_t(4)); }); });
(void)({ const Value t136631 = g_63285; ({ const Value t136632[] = {Value(0.0), ({ const Value t136633[] = {col_63283, Value((num(k_63284) * a2_63279))}; call(css12_63274, undefined, t136633, uint32_t(2)); })}; invoke(t136631, NM(43), SITE(93081), t136632, uint32_t(2)); }); });
(void)({ const Value t136634 = g_63285; ({ const Value t136635[] = {Value(1.0), ({ const Value t136636[] = {col_63283, Value(0.0)}; call(css12_63274, undefined, t136636, uint32_t(2)); })}; invoke(t136634, NM(43), SITE(93082), t136635, uint32_t(2)); }); });
(void)({ const Value t136637 = g_63285; set(c2_63273, NM(25), t136637, SITE(93083)); t136637; });
(void)({ const Value t136638 = c2_63273; ({ const Value t136639[] = {Value(((num(x_63282) - 0.9) + wob_63281)), y_63271, Value(1.8), Value(h4_63280)}; invoke(t136638, NM(44), SITE(93084), t136639, uint32_t(4)); }); });
(void)({ const double t136640 = 0.4; set(c2_63273, NM(45), Value(t136640), SITE(93085)); t136640; });
(void)({ const Value t136641 = c2_63273; ({ const Value t136642[] = {Value(((num(x_63282) - 2.6) + wob_63281)), y_63271, Value(5.2), Value((h4_63280 * 0.7))}; invoke(t136641, NM(44), SITE(93086), t136642, uint32_t(4)); }); });
(void)({ const double t136643 = 1.0; set(c2_63273, NM(45), Value(t136643), SITE(93087)); t136643; });
}
}
return undefined;
}
// stand2 53388
Value w10067(const Call& c) { Globals& G = *now_; (void)c;     Value p_63872 = c[0]; Value t137579 = c[1]; if (t137579.undef()) t137579 = Value(0.36); Value h4_63873 = t137579; 
(void)({ const Value t137580 = p_63872; ({ const Value t137581[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(7062)}; invoke(t137580, NM(236), SITE(93819), t137581, uint32_t(2)); }); });
(void)({ const Value t137582 = p_63872; ({ const Value t137583[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(7063), Value(0.0)}; invoke(t137582, NM(236), SITE(93820), t137583, uint32_t(3)); }); });
(void)({ const Value t137584 = p_63872; ({ const Value t137585[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_63873) - 0.2))), G.STEEL3_1685}; invoke(t137584, NM(152), SITE(93821), t137585, uint32_t(5)); }); });
(void)({ const Value t137586 = p_63872; ({ const Value t137587[] = {glue({TX(7075), h4_63873, TX(7076), Value((num(h4_63873) - 0.035)), TX(7077), h4_63873, TX(7078), Value((num(h4_63873) - 0.012)), TX(7079)}), TX(1687)}; invoke(t137586, NM(232), SITE(93822), t137587, uint32_t(2)); }); });
return undefined;
}
// radio 53762
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value p_63989 = c[0]; Value t138009 = c[1]; if (t138009.undef()) t138009 = Value(object()); Value s2_63990 = t138009; 
(void)({ const Value t138010 = p_63989; ({ const Value t138011[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK5_1690, Value(0.014)}; invoke(t138010, NM(190), SITE(94040), t138011, uint32_t(7)); }); });
(void)({ const Value t138012 = p_63989; ({ const Value t138013[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(7143), Value(0.008)}; invoke(t138012, NM(198), SITE(94041), t138013, uint32_t(3)); }); });
(void)({ const Value t138014 = p_63989; ({ const Value t138015[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t138016 = get(s2_63990, NM(154), SITE(94042)); truthy(t138016) ? t138016 : TX(7144); }), Value(1.0), Value(0.015)}; invoke(t138014, NM(152), SITE(94043), t138015, uint32_t(7)); }); });
(void)({ const Value t138017 = p_63989; ({ const Value t138018[] = {Value(0.085), Value(0.085), Value(0.062), TX(4378)}; invoke(t138017, NM(137), SITE(94044), t138018, uint32_t(4)); }); });
(void)({ const Value t138019 = p_63989; ({ const Value t138020[] = {Value(0.085), Value(0.085), Value(0.03), TX(7145), Value(0.0)}; invoke(t138019, NM(137), SITE(94045), t138020, uint32_t(5)); }); });
(void)({ const Value t138021 = p_63989; ({ const Value t138022[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_63990, NM(126), SITE(94046)), Value(false)) ? TX(7146) : TX(7147))}; invoke(t138021, NM(152), SITE(94047), t138022, uint32_t(5)); }); });
(void)({ const Value t138023 = p_63989; ({ const Value t138024[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t138025 = get(s2_63990, NM(2117), SITE(94048)); !t138025.none() ? t138025 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t138026 = get(s2_63990, NM(2117), SITE(94049)); !t138026.none() ? t138026 : Value(0.4); }))))), Value(0.143)})}), G.RED7_1691, Value(0.006)}; invoke(t138023, NM(198), SITE(94050), t138024, uint32_t(3)); }); });
for (Walk t138027(listed({Value(0.185), Value(0.235)})); t138027.next();) { Value a2_63991 = t138027.now();
(void)({ const Value t138028 = p_63989; ({ const Value t138029[] = {a2_63991, Value(0.06), Value(0.016), TX(7143)}; invoke(t138028, NM(137), SITE(94051), t138029, uint32_t(4)); }); });
}
return undefined;
}
// function 53973
Value w10145(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_64106 = c.fn->held_()[0]; const Value r_64103 = c.fn->held_()[1];  Value p2_64107 = c[0]; 
if (equal(n3_64106, Value(0.0))) {
(void)({ const Value t138368 = p2_64107; ({ const Value t138369[] = {({ const Value t138370[] = {r_64103}; call(G.hex2_1756, undefined, t138370, uint32_t(1)); }), TX(1712), G.INK5_1749, Value(0.003)}; invoke(t138368, NM(236), SITE(94239), t138369, uint32_t(4)); }); });
}
if (equal(n3_64106, Value(1.0))) {
{
(void)({ const Value t138371 = p2_64107; ({ const Value t138372[] = {Value(0.0), Value(0.0), r_64103, TX(1686), G.INK5_1749, Value(0.003)}; invoke(t138371, NM(137), SITE(94240), t138372, uint32_t(6)); }); });
(void)({ const Value t138373 = p2_64107; ({ const Value t138374[] = {({ const Value t138375[] = {Value((num(r_64103) * 0.48))}; call(G.hex2_1756, undefined, t138375, uint32_t(1)); }), TX(4390), Value(0.0)}; invoke(t138373, NM(236), SITE(94241), t138374, uint32_t(3)); }); });
}
}
if (equal(n3_64106, Value(2.0))) {
{
(void)({ const Value t138376 = p2_64107; ({ const Value t138377[] = {Value(0.0), Value(0.0), r_64103, TX(1711), G.INK5_1749, Value(0.003)}; invoke(t138376, NM(137), SITE(94242), t138377, uint32_t(6)); }); });
(void)({ const Value t138378 = p2_64107; ({ const Value t138379[] = {listed({listed({Value(((-num(r_64103)) * 0.7)), Value(((-num(r_64103)) * 0.3))}), listed({Value((num(r_64103) * 0.7)), Value((num(r_64103) * 0.3))})}), TX(4393), Value((num(r_64103) * 0.34))}; invoke(t138378, NM(198), SITE(94243), t138379, uint32_t(3)); }); });
}
}
if (equal(n3_64106, Value(3.0))) {
{
(void)({ const Value t138380 = p2_64107; ({ const Value t138381[] = {Value(0.0), Value(0.0), Value((num(r_64103) * 0.6)), TX(4391), G.INK5_1749, Value(0.003)}; invoke(t138380, NM(137), SITE(94244), t138381, uint32_t(6)); }); });
for (Walk t138382(listed({Value((-1.0)), Value(1.0)})); t138382.next();) { Value d_64108 = t138382.now();
(void)({ const Value t138383 = p2_64107; ({ const Value t138384[] = {Value(((num(d_64108) * num(r_64103)) * 1.12)), Value((num(r_64103) * 0.3)), Value((num(r_64103) * 0.7)), Value((num(r_64103) * 0.45)), TX(4392), G.INK5_1749, Value(0.003)}; invoke(t138383, NM(231), SITE(94245), t138384, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 54137
Value w10156(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_64123 = c.fn->held_()[0];  Value p4_64135 = c[0]; 
double y_64136 = (-num(get(G17_64123, NM(152), SITE(94263))));
(void)({ const Value t138419 = p4_64135; ({ const Value t138420[] = {glue({TX(7229), Value((y_64136 + 0.93)), TX(7230), Value((y_64136 + 0.985)), TX(7231), Value((y_64136 + 1.03)), TX(7232), Value((y_64136 + 1.032)), TX(7233), Value((y_64136 + 1.012)), TX(7234), Value((y_64136 + 1.0)), TX(7235), Value((y_64136 + 0.94)), TX(7236), Value((y_64136 + 0.83)), TX(7237), Value((y_64136 + 0.9)), TX(3739)}), TX(7238), G.INK5_1749, Value(0.01)}; invoke(t138419, NM(232), SITE(94264), t138420, uint32_t(4)); }); });
(void)({ const Value t138421 = p4_64135; ({ const Value t138422[] = {glue({TX(7239), Value((y_64136 + 1.012)), TX(7240), Value((y_64136 + 1.022)), TX(7241), Value((y_64136 + 1.021)), TX(7233), Value((y_64136 + 1.001)), TX(7242), Value((y_64136 + 0.994)), TX(7243), Value((y_64136 + 0.97))}), Value(0.0), TX(7244), Value(0.009)}; invoke(t138421, NM(232), SITE(94265), t138422, uint32_t(4)); }); });
for (Walk t138423(listed({Value(1.96), Value(2.04), Value(2.12)})); t138423.next();) { Value x_64137 = t138423.now();
(void)({ const Value t138424 = p4_64135; ({ const Value t138425[] = {listed({listed({x_64137, Value((y_64136 + 0.975))}), listed({add(x_64137, Value(0.05)), Value((y_64136 + 0.97))})}), TX(5575), Value(0.012)}; invoke(t138424, NM(198), SITE(94266), t138425, uint32_t(3)); }); });
}
return undefined;
}
// room2 62676
Value w10435(const Call& c) { (void)c;     Value K_65787 = c[0]; Value X_65788 = c[1]; Value wide4_65789 = c[2]; 
return ({ const Value t142145 = get(K_65787, NM(212), SITE(96564)); ({ const Value t142146[] = {Value(function(w10436, "", 1, {X_65788, wide4_65789}, 2))}; invoke(t142145, NM(55), SITE(96565), t142146, uint32_t(1)); }); });
}
// species 63450
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value r_66250 = c[0]; Value d_66251 = c[1]; Value H6_66252 = c[2]; 
return (less(r_66250, Value(0.5), 0) ? listed({TX(86), Value(8.0), Value(16.0)}) : (less(r_66250, Value(0.74), 0) ? (less(H6_66252, add(get(G.LEVEL4_2005, NM(1537), SITE(97209)), Value(110.0)), 1) ? listed({TX(109), Value(12.0), Value(22.0)}) : listed({TX(7441), Value(11.0), Value(19.0)})) : (less(r_66250, Value(0.84), 0) ? (less(H6_66252, add(get(G.LEVEL4_2005, NM(1537), SITE(97210)), Value(110.0)), 1) ? listed({TX(86), Value(7.0), Value(13.0)}) : listed({TX(110), Value(10.0), Value(16.0)})) : listed({TX(92), Value(1.2), Value(3.0)}))));
}
// P23 64547
Value w10638(const Call& c) { (void)c;     Value t_66651 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_66651 : ({ const Value t144041[] = {t_66651}; construct(global(NM(386), SITE(97743)), t144041, uint32_t(1)); }));
}
// post 65832
Value w10748(const Call& c) { (void)c;     Value K_67267 = c[0]; Value P15_67268 = c[1]; Value a2_67269 = c[2]; Value h4_67270 = c[3]; 
double w_67271 = Jmax((1.4 / num(get(P15_67268, NM(250), SITE(98853)))), 0.09);
(void)({ const Value t145857 = P15_67268; ({ const Value t145858[] = {Value((num(a2_67269) - (w_67271 / 2.0))), Value(0.0), Value(w_67271), h4_67270, ({ const Value t145859 = K_67267; ({ const Value t145860[] = {({ const Value t145861 = K_67267; ({ const Value t145862[] = {({ const Value t145863 = get(K_67267, NM(186), SITE(98854)); ({ const Value t145864[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t145863, NM(282), SITE(98855), t145864, uint32_t(1)); }); }), get(get(K_67267, NM(186), SITE(98856)), NM(78), SITE(98857)), Value(0.15)}; invoke(t145861, NM(249), SITE(98858), t145862, uint32_t(3)); }); })}; invoke(t145859, NM(248), SITE(98859), t145860, uint32_t(1)); }); })}; invoke(t145857, NM(107), SITE(98860), t145858, uint32_t(5)); }); });
return undefined;
}
// function 66986
Value w10859(const Call& c) { (void)c;   const Value busy3_67810 = c.fn->held_()[0];  Value q2_67821 = c[0]; Value i_67822 = c[1]; Value a2_67823 = c[2]; 
return Value((!truthy(({ const Value t147057 = busy3_67810; ({ const Value t147058[] = {Value(function(w10860, "", 1, {q2_67821}, 2))}; invoke(t147057, NM(55), SITE(99562), t147058, uint32_t(1)); }); })) && (!truthy(i_67822) || (({ Value t147059 = get(q2_67821, NM(77), SITE(99563)); (num(t147059) - num(get(element(a2_67823, (num(i_67822) - 1.0)), NM(77), SITE(99564)))); }) > 200.0))));
}
// balanced 68640
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_68313 = c[0]; Value i_68314 = c[1]; Value T5_68315 = c[2]; 
Value P15_68316 = ({ const Value t148026[] = {K_68313, T5_68315, made(SHAPE(209), {Value((less(({ const Value t148027 = T5_68315; ({ const Value t148028[] = {Value(1.0)}; invoke(t148027, NM(152), SITE(100125), t148028, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t148026, uint32_t(3)); }); Value R_2_68317 = ({ const Value t148035 = ({ Value t148030; t148030 = ({ const Value t148034 = ({ Value t148033 = get(K_68313, NM(389), SITE(100126)); element(t148033, get(({ const Value t148031 = get(K_68313, NM(144), SITE(100127)); ({ const Value t148032[] = {get(i_68314, NM(77), SITE(100128)), Value(12.0)}; invoke(t148031, NM(53), SITE(100129), t148032, uint32_t(2)); }); }), NM(393), SITE(100130))); }); if (t148034.none()) goto L148029; get(t148034, NM(354), SITE(100131)); }); L148029: t148030; }); truthy(t148035) ? t148035 : G.RED10_2235; }); Value q0_68318 = ({ const Value t148036 = K_68313; ({ const Value t148037[] = {R_2_68317, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t148036, NM(249), SITE(100132), t148037, uint32_t(3)); }); }); Value q1_68319 = ({ const Value t148038 = q0_68318; ({ const Value t148039[] = {Value(function(w10980, "", 1, {}, 2))}; invoke(t148038, NM(16), SITE(100133), t148039, uint32_t(1)); }); });
(void)({ const Value t148040[] = {K_68313, P15_68316, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_68318, Value(6.0), Value(0.3)}; call(G.beds_2245, undefined, t148040, uint32_t(6)); });
(void)({ const Value t148041 = P15_68316; ({ const Value t148042[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t148041, NM(265), SITE(100134), t148042, uint32_t(2)); }); });
(void)({ const Value t148043[] = {K_68313, P15_68316, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_68314, NM(131), SITE(100135)), q1_68319}; call(G.block3_2244, undefined, t148043, uint32_t(8)); });
{ double e_68321 = 0.0;
for (; (e_68321 < 3.0); (e_68321 = (e_68321 + 1.0))) {
(void)({ const Value t148045[] = {K_68313, P15_68316, ({ Value t148046 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t148046, e_68321); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t148047 = get(i_68314, NM(131), SITE(100136)); add(t148047, Value(e_68321)); }), q1_68319}; call(G.block3_2244, undefined, t148045, uint32_t(8)); });
} }
(void)({ const Value t148048[] = {K_68313, i_68314, Value((num(get(i_68314, NM(133), SITE(100137))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(235), {TX(665), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1015), Value((-1.0))})})})}; call(G.people3_2239, undefined, t148048, uint32_t(4)); });
return undefined;
}
// smelter 69424
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value K_68759 = c[0]; Value i_68760 = c[1]; Value T5_68761 = c[2]; 
Value g_68762 = ({ const Value t149369 = K_68759; ({ const Value t149370[] = {Value(0.62), get(T5_68761, NM(250), SITE(100975))}; invoke(t149369, NM(30), SITE(100976), t149370, uint32_t(2)); }); }); Value P15_68763 = ({ const Value t149371[] = {K_68759, T5_68761, made(SHAPE(1321), {g_68762, Value((less(({ const Value t149372 = T5_68761; ({ const Value t149373[] = {Value(1.0)}; invoke(t149372, NM(152), SITE(100977), t149373, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149371, uint32_t(3)); });
(void)({ const Value t149374 = P15_68763; ({ const Value t149375[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t149374, NM(260), SITE(100978), t149375, uint32_t(2)); }); });
(void)({ const Value t149376 = P15_68763; ({ const Value t149377[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t149376, NM(270), SITE(100979), t149377, uint32_t(6)); }); });
for (Walk t149378(listed({Value(104.0), Value(122.0), Value(138.0)})); t149378.next();) { Value b_68764 = t149378.now();
(void)({ const Value t149379 = P15_68763; ({ const Value t149380[] = {listed({listed({listed({Value((45.4 + ((num(b_68764) - 104.0) * 0.02))), b_68764}), listed({Value(55.0), b_68764})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P15_68763, NM(250), SITE(100980))))))}; invoke(t149379, NM(261), SITE(100981), t149380, uint32_t(3)); }); });
}
(void)({ const Value t149381 = P15_68763; ({ const Value t149382[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t149381, NM(272), SITE(100982), t149382, uint32_t(4)); }); });
(void)({ const Value t149383 = P15_68763; ({ const Value t149384[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t149383, NM(272), SITE(100983), t149384, uint32_t(4)); }); });
(void)({ const Value t149385 = P15_68763; ({ const Value t149386[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t149385, NM(275), SITE(100984), t149386, uint32_t(7)); }); });
for (Walk t149387(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2237}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2238}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2237})})); t149387.next();) { const Value t149388 = listOf(t149387.now()); Value a2_68765 = element(t149388, 0.0); Value w_68766 = element(t149388, 1.0); Value h4_68767 = element(t149388, 2.0); Value q2_68768 = element(t149388, 3.0);
{
(void)({ const Value t149389 = P15_68763; ({ const Value t149390[] = {a2_68765, Value((-10.0)), w_68766, add(h4_68767, Value(10.0)), q2_68768}; invoke(t149389, NM(107), SITE(100985), t149390, uint32_t(5)); }); });
(void)({ const Value t149391 = P15_68763; ({ const Value t149392[] = {listed({listed({Value((num(a2_68765) - 1.0)), h4_68767}), listed({add(a2_68765, Value((num(w_68766) / 2.0))), add(h4_68767, Value((num(w_68766) * 0.16)))}), listed({add(add(a2_68765, w_68766), Value(1.0)), h4_68767})}), ({ const Value t149393 = q2_68768; ({ const Value t149394[] = {Value(function(w11048, "", 1, {}, 2))}; invoke(t149393, NM(16), SITE(100986), t149394, uint32_t(1)); }); })}; invoke(t149391, NM(260), SITE(100987), t149392, uint32_t(2)); }); });
(void)({ const Value t149395 = P15_68763; ({ const Value t149396[] = {add(a2_68765, Value((num(w_68766) * 0.7))), Value(0.0), Value((num(w_68766) * 0.3)), h4_68767, Value(0.14)}; invoke(t149395, NM(266), SITE(100988), t149396, uint32_t(5)); }); });
(void)({ const Value t149397 = P15_68763; ({ const Value t149398[] = {add(a2_68765, Value(2.0)), Value((num(h4_68767) * 0.4)), Value(double(i32((num(w_68766) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_68767) * 0.24)), Value(2.6), Value(2.4), add(get(i_68760, NM(131), SITE(100989)), a2_68765), made(SHAPE(458), {Value(0.9)})}; invoke(t149397, NM(269), SITE(100990), t149398, uint32_t(10)); }); });
}
}
(void)({ const Value t149399 = P15_68763; ({ const Value t149400[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t149399, NM(271), SITE(100991), t149400, uint32_t(5)); }); });
{ double e_68770 = 0.0;
for (; (e_68770 < 7.0); (e_68770 = (e_68770 + 1.0))) {
(void)({ const Value t149402 = P15_68763; ({ const Value t149403[] = {Value(((-34.0) + (e_68770 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t149402, NM(272), SITE(100992), t149403, uint32_t(4)); }); });
} }
(void)({ const Value t149404 = P15_68763; ({ const Value t149405[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t149404, NM(274), SITE(100993), t149405, uint32_t(5)); }); });
return undefined;
}
// haybarn 69594
Value w11062(const Call& c) { Globals& G = *now_; (void)c;     Value K_68873 = c[0]; Value i_68874 = c[1]; Value T5_68875 = c[2]; 
Value P15_68876 = ({ const Value t149702[] = {K_68873, T5_68875, made(SHAPE(209), {Value((less(({ const Value t149703 = T5_68875; ({ const Value t149704[] = {Value(1.0)}; invoke(t149703, NM(152), SITE(101148), t149704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149702, uint32_t(3)); }); double h4_68877 = (truthy(Jmod(num(get(i_68874, NM(131), SITE(101149))), 3.0)) ? 7.0 : 5.0);

(void)f11063((-15.0), 0.0, 24.0, h4_68877, P15_68876);
(void)({ const Value t149705 = P15_68876; ({ const Value t149706[] = {({ const Value t149709 = ({ const Value t149707 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t149708[] = {Value(0.0), Value(4.0)}; invoke(t149707, NM(226), SITE(101150), t149708, uint32_t(2)); }); }); ({ const Value t149710[] = {Value(function(w11064, "", 1, {}, 2))}; invoke(t149709, NM(16), SITE(101151), t149710, uint32_t(1)); }); }), get(P15_68876, NM(254), SITE(101152)), Value(1.6)}; invoke(t149705, NM(261), SITE(101153), t149706, uint32_t(3)); }); });
(void)({ const Value t149711 = P15_68876; ({ const Value t149712[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t149713 = P15_68876; ({ const Value t149714[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t149713, NM(264), SITE(101154), t149714, uint32_t(1)); }); })}; invoke(t149711, NM(260), SITE(101155), t149712, uint32_t(2)); }); });
(void)f11063(16.0, 0.0, 14.4, 4.8, P15_68876);
(void)({ const Value t149715 = P15_68876; ({ const Value t149716[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t149715, NM(260), SITE(101156), t149716, uint32_t(2)); }); });
{ double e_68887 = 0.0;
for (; (e_68887 < 5.0); (e_68887 = (e_68887 + 1.0))) {
(void)({ const Value t149718 = P15_68876; ({ const Value t149719[] = {Value(((-26.0) + (e_68887 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t149718, NM(246), SITE(101157), t149719, uint32_t(4)); }); });
} }
(void)({ const Value t149720 = K_68873; ({ const Value t149721[] = {made(SHAPE(460), {TX(1338), add(get(i_68874, NM(77), SITE(101158)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t149722 = G.PAINT_2243; element(t149722, Jmod(num(get(i_68874, NM(131), SITE(101159))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68874, NM(133), SITE(101160))) - 1.0)), Value(function(w11065, "", 1, {K_68873, i_68874}, 2))}; invoke(t149720, NM(1501), SITE(101161), t149721, uint32_t(3)); }); });
(void)({ const Value t149723[] = {K_68873, i_68874, Value((num(get(i_68874, NM(133), SITE(101162))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1701), {TX(666), Value(2.0), Value(1.0)})})})}; call(G.people3_2239, undefined, t149723, uint32_t(4)); });
return undefined;
}
// ropeteam 69968
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value K_69146 = c[0]; Value q2_69147 = c[1]; Value T5_69148 = c[2]; 
Value P15_69149 = f128(K_69146, T5_69148, undefined);
(void)({ const Value t150371 = P15_69149; ({ const Value t150372[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t150371, NM(260), SITE(101625), t150372, uint32_t(2)); }); });
(void)({ const Value t150373 = P15_69149; ({ const Value t150374[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t150373, NM(265), SITE(101626), t150374, uint32_t(2)); }); });
(void)({ const Value t150375 = P15_69149; ({ const Value t150376[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t150375, NM(261), SITE(101627), t150376, uint32_t(3)); }); });
double b_69150 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t150377 = (num(get(K_69146, NM(148), SITE(101628))) * 0.1); add(Value(t150377), get(q2_69147, NM(135), SITE(101629))); })))))));
(void)({ const Value t150378 = P15_69149; ({ const Value t150379[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_69150 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t150378, NM(261), SITE(101630), t150379, uint32_t(3)); }); });
(void)({ const Value t150380[] = {K_69146, get(q2_69147, NM(133), SITE(101631)), ({ const Value t150381 = P15_69149; ({ const Value t150382[] = {Value((-1.6))}; invoke(t150381, NM(108), SITE(101632), t150382, uint32_t(1)); }); }), ({ const Value t150383 = P15_69149; ({ const Value t150384[] = {Value((b_69150 - 0.85))}; invoke(t150383, NM(256), SITE(101633), t150384, uint32_t(1)); }); }), Value(((num(get(q2_69147, NM(135), SITE(101634))) * 3.0) + 9.0)), made(SHAPE(1707), {Value(1.0), TX(7871), TX(7872), Value(4.0), TX(7873), made(SHAPE(1423), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_69146, NM(148), SITE(101635))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2260, undefined, t150380, uint32_t(6)); });
(void)({ const Value t150385[] = {K_69146, q2_69147, Value((-3.8)), made(SHAPE(1338), {TX(666), Value(1.0), Value(4.0), TX(2173)})}; call(G.one4_2259, undefined, t150385, uint32_t(4)); });
(void)({ const Value t150386[] = {K_69146, q2_69147, Value(5.8), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one4_2259, undefined, t150386, uint32_t(5)); });
return undefined;
}
// muletrain 70060
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value K_69205 = c[0]; Value q2_69206 = c[1]; Value T5_69207 = c[2]; 
Value g_69208 = ({ const Value t150479[] = {K_69205, Value(130.0), Value(1.3), Value((num(({ const Value t150480 = T5_69207; ({ const Value t150481[] = {Value(1.0)}; invoke(t150480, NM(152), SITE(101684), t150481, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150479, uint32_t(4)); }); Value P15_69209 = f128(K_69205, T5_69207, undefined);
{ double e_69210 = 0.0;
for (; (e_69210 < 5.0); (e_69210 = (e_69210 + 1.0))) {
{
double X_69211 = ({ Value t150485 = ({ Value t150483 = get(q2_69206, NM(77), SITE(101685)); add(t150483, get(g_69208, NM(7), SITE(101686))); }); (num(t150485) - (({ Value t150484 = get(g_69208, NM(139), SITE(101687)); (num(t150484) * e_69210); }) * 3.1)); }); const Value t150488 = listOf(({ const Value t150486 = T5_69207; ({ const Value t150487[] = {Value(X_69211)}; invoke(t150486, NM(53), SITE(101688), t150487, uint32_t(1)); }); })); Value x_69212 = element(t150488, 0.0); Value y_69213 = element(t150488, 1.0); Value Q5_69214 = ({ Value t150490 = ({ Obj* t150489 = object(3); copyInto(t150489, T5_69207); t150489->put(NM(7), x_69212); t150489->put(NM(8), y_69213); Value{t150489}; }); f128(K_69205, t150490, made(SHAPE(209), {get(g_69208, NM(139), SITE(101689))})); });
(void)({ const Value t150491 = K_69205; ({ const Value t150492[] = {TX(816), Value(X_69211), get(q2_69206, NM(133), SITE(101690)), made(SHAPE(1713), {get(g_69208, NM(139), SITE(101691)), Value(({ double t150493 = (num(get(K_69205, NM(148), SITE(101692))) * 3.0); (t150493 + e_69210); })), Value(1.05), ({ Value t150494 = listed({TX(7882), TX(7526), TX(7883), TX(7884), TX(7885)}); element(t150494, e_69210); })})}; invoke(t150491, NM(973), SITE(101693), t150492, uint32_t(4)); }); });
if (truthy(e_69210)) {
{
(void)({ const Value t150495 = Q5_69214; ({ const Value t150496[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t150497 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t150497, double(i32(e_69210) & i32(1.0))); })}; invoke(t150495, NM(107), SITE(101694), t150496, uint32_t(5)); }); });
(void)({ const Value t150498 = Q5_69214; ({ const Value t150499[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t150498, NM(261), SITE(101695), t150499, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t150500 = Q5_69214; ({ const Value t150501[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T5_69207, NM(250), SITE(101696))))))}; invoke(t150500, NM(261), SITE(101697), t150501, uint32_t(3)); }); });
(void)({ const Value t150502 = Q5_69214; ({ const Value t150503[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_69207, NM(250), SITE(101698))))))}; invoke(t150502, NM(261), SITE(101699), t150503, uint32_t(3)); }); });
(void)({ const Value t150504 = Q5_69214; ({ const Value t150505[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t150504, NM(246), SITE(101700), t150505, uint32_t(5)); }); });
(void)({ const Value t150506 = Q5_69214; ({ const Value t150507[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t150506, NM(260), SITE(101701), t150507, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// ranger 70746
Value w11201(const Call& c) { Globals& G = *now_; (void)c;     Value K_69611 = c[0]; Value q2_69612 = c[1]; Value T5_69613 = c[2]; 
(void)({ const Value t151499[] = {K_69611, q2_69612, Value((-4.6)), TX(2098), Value(4.9), TX(2139)}; call(G.lying2_2264, undefined, t151499, uint32_t(6)); });
(void)({ const Value t151500[] = {K_69611, q2_69612, Value(0.2), made(SHAPE(1748), {Value(1.0), Value(2.0), TX(7945), TX(7946), TX(7947), TX(666)})}; call(G.one4_2259, undefined, t151500, uint32_t(4)); });
{ double e_69614 = 0.0;
for (; (e_69614 < 4.0); (e_69614 = (e_69614 + 1.0))) {
(void)({ const Value t151502[] = {K_69611, q2_69612, Value((2.0 + (e_69614 * 0.9))), made(SHAPE(1721), {Value((-1.0)), Value((((e_69614 == 1.0) || (e_69614 == 3.0)) ? 0.7 : 1.0)), ((e_69614 == 2.0) ? TX(665) : ({ 0.0; undefined; }))}), Value((e_69614 + 1.0))}; call(G.one4_2259, undefined, t151502, uint32_t(5)); });
} }
return undefined;
}
// irrigator 70839
Value w11214(const Call& c) { Globals& G = *now_; (void)c;     Value K_69686 = c[0]; Value q2_69687 = c[1]; Value T5_69688 = c[2]; 
Value P15_69689 = f128(K_69686, T5_69688, undefined);
(void)({ const Value t151667[] = {K_69686, P15_69689, Value((-7.6)), Value(7.6), get(q2_69687, NM(135), SITE(102399))}; call(G.creek_2262, undefined, t151667, uint32_t(5)); });
{ double e_69690 = 0.0;
for (; (e_69690 < 8.0); (e_69690 = (e_69690 + 1.0))) {
(void)({ const Value t151669 = P15_69689; ({ const Value t151670[] = {listed({listed({listed({Value(((-5.6) + (e_69690 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_69690 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_69690 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_69690 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t151669, NM(261), SITE(102400), t151670, uint32_t(3)); }); });
} }
if (truthy(({ const Value t151671[] = {K_69686}; call(G.out5_2256, undefined, t151671, uint32_t(1)); }))) {
(void)({ const Value t151672[] = {K_69686, q2_69687, Value(1.0), made(SHAPE(1751), {TX(666), Value((-1.0)), TX(667), Value(2.0), TX(6676), TX(7956)})}; call(G.one4_2259, undefined, t151672, uint32_t(4)); });
}
return undefined;
}
// rimpoint 71466
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_70087 = c[0]; Value i_70088 = c[1]; Value T5_70089 = c[2]; 
Value P15_70090 = ({ const Value t152798[] = {K_70087, ({ const Value t152799[] = {K_70087, i_70088, T5_70089}; call(G.atRoad_2277, undefined, t152799, uint32_t(3)); })}; call(G.kit4_2275, undefined, t152798, uint32_t(2)); });
for (Walk t152800(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t152800.next();) { const Value t152801 = listOf(t152800.now()); Value a2_70091 = element(t152801, 0.0); Value h4_70092 = element(t152801, 1.0); Value n3_70093 = element(t152801, 2.0);
(void)({ const Value t152802 = P15_70090; ({ const Value t152803[] = {a2_70091, Value((-0.2)), h4_70092, TX(113), n3_70093}; invoke(t152802, NM(276), SITE(103093), t152803, uint32_t(5)); }); });
}
(void)({ const Value t152804 = P15_70090; ({ const Value t152805[] = {({ Arr* t152806 = array(5); t152806->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t152806->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t152806->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t152806->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t152806, ({ const Value t152807 = global(NM(169), SITE(103094)); ({ const Value t152808[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11274, "", 2, {}, 2))}; invoke(t152807, NM(125), SITE(103095), t152808, uint32_t(2)); }); })); Value{t152806}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_70090, NM(250), SITE(103096))))))}; invoke(t152804, NM(261), SITE(103097), t152805, uint32_t(3)); }); });
(void)({ const Value t152809 = P15_70090; ({ const Value t152810[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t152809, NM(261), SITE(103098), t152810, uint32_t(3)); }); });
(void)({ const Value t152811 = P15_70090; ({ const Value t152812[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t152811, NM(260), SITE(103099), t152812, uint32_t(2)); }); });
(void)({ const Value t152813 = P15_70090; ({ const Value t152814[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t152813, NM(260), SITE(103100), t152814, uint32_t(2)); }); });
(void)({ const Value t152815 = P15_70090; ({ const Value t152816[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_70090, NM(254), SITE(103101)), Value(1.2)}; invoke(t152815, NM(261), SITE(103102), t152816, uint32_t(3)); }); });
(void)({ const Value t152817[] = {K_70087, i_70088, Value((num(get(i_70088, NM(133), SITE(103103))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-2.4)), made(SHAPE(1335), {Value(1.0), TX(65)})}), listed({Value(0.6), made(SHAPE(1335), {Value((-1.0)), TX(1015)})}), listed({Value(4.6), made(SHAPE(1335), {Value(1.0), TX(666)})}), listed({Value(7.4), made(SHAPE(1645), {Value(1.0), Value(2.0), TX(7945)})}), listed({Value(8.3), made(SHAPE(1692), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2278, undefined, t152817, uint32_t(4)); });
return undefined;
}
// function 71614
Value w11287(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70173 = c.fn->held_()[0]; const Value i_70174 = c.fn->held_()[1];  const Value t153082 = listOf(c[0]); Value d_70184 = element(t153082, 0.0); Value o_70185 = element(t153082, 1.0); Value e_70186 = c[1]; 
if (equal(get(o_70185, NM(138), SITE(103270)), TX(921))) {
(void)({ const Value t153083[] = {K_70173, add(get(i_70174, NM(77), SITE(103271)), d_70184), Value((num(get(i_70174, NM(133), SITE(103272))) - 0.6)), get(o_70185, NM(139), SITE(103273)), e_70186}; call(G.chair_2253, undefined, t153083, uint32_t(5)); });
}
(void)({ const Value t153084 = K_70173; ({ const Value t153085[] = {add(get(i_70174, NM(77), SITE(103274)), d_70184), Value((num(get(i_70174, NM(133), SITE(103275))) - 0.6)), ({ Obj* t153086 = object(2); copyInto(t153086, ({ const Value t153087 = K_70173; ({ const Value t153088[] = {add(get(i_70174, NM(131), SITE(103276)), e_70186)}; invoke(t153087, NM(368), SITE(103277), t153088, uint32_t(1)); }); })); copyInto(t153086, o_70185); Value{t153086}; })}; invoke(t153084, NM(151), SITE(103278), t153085, uint32_t(3)); }); });
return undefined;
}
// dryDay 71888
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value e_70217 = c[0]; 
return ({ const Value t153137 = ({ const Value t153136[] = {e_70217}; call(G.day9_2295, undefined, t153136, uint32_t(1)); }); !truthy(t153137) ? t153137 : Value(less(get(get(e_70217, NM(145), SITE(103331)), NM(128), SITE(103332)), Value(0.1), 0)); });
}
// cushion 72314
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70285 = c[0]; Value x_70286 = c[1]; Value y_70287 = c[2]; Value rx_70288 = c[3]; Value ry_70289 = c[4]; Value t153194 = c[5]; if (t153194.undef()) t153194 = Value(9.0); Value n3_70290 = t153194; 
Value l_70291 = listed({listed({Value((num(x_70286) - num(rx_70288))), y_70287})});
{ double e_70292 = 0.0;
for (; less(Value(e_70292), n3_70290, 2); (e_70292 = (e_70292 + 1.0))) {
{
double u_70293 = (e_70292 / num(n3_70290)); double a2_70294 = (M_PI * (1.0 - u_70293));
(void)({ const Value t153196 = l_70291; ({ const Value t153197[] = {listed({add(x_70286, Value(({ double t153199 = (std::cos(a2_70294) * num(rx_70288)); (t153199 * (0.94 + (0.1 * num(({ const Value t153198[] = {s2_70285, Value(e_70292)}; call(G.hash_228, undefined, t153198, uint32_t(2)); }))))); }))), add(y_70287, Value(({ double t153201 = (Jpow(std::sin(a2_70294), 0.7) * num(ry_70289)); (t153201 * (0.8 + (0.34 * num(({ const Value t153200[] = {s2_70285, Value(e_70292), Value(2.0)}; call(G.hash_228, undefined, t153200, uint32_t(3)); }))))); })))})}; invoke(t153196, NM(2), SITE(103349), t153197, uint32_t(1)); }); });
}
} }
(void)({ const Value t153202 = l_70291; ({ const Value t153203[] = {listed({add(x_70286, rx_70288), y_70287})}; invoke(t153202, NM(2), SITE(103350), t153203, uint32_t(1)); }); });
{ double e_70295 = 1.0;
for (; (e_70295 < 6.0); (e_70295 = (e_70295 + 1.0))) {
(void)({ const Value t153205 = l_70291; ({ const Value t153206[] = {listed({Value(({ Value t153208 = add(x_70286, rx_70288); (num(t153208) - (({ double t153207 = (2.0 * num(rx_70288)); (t153207 * e_70295); }) / 6.0)); })), Value((num(y_70287) - ({ double t153210 = (num(ry_70289) * 0.22); (t153210 * num(({ const Value t153209[] = {s2_70285, Value(e_70295), Value(3.0)}; call(G.hash_228, undefined, t153209, uint32_t(3)); }))); })))})}; invoke(t153205, NM(2), SITE(103351), t153206, uint32_t(1)); }); });
} }
return l_70291;
}
// h4 72475
Value f11343(double n4_70464, Value s2_70458) { Globals& G = *now_; 
return ({ const Value t153432[] = {s2_70458, Value(n4_70464)}; call(G.hash_228, undefined, t153432, uint32_t(2)); });
}
// floor5 72553
Value w11378(const Call& c) { (void)c;     Value K_70523 = c[0]; Value X_70524 = c[1]; Value z_70525 = c[2]; 
return ({ Value t153508 = ({ const Value t153502 = K_70523; ({ const Value t153503[] = {(less(z_70525, Value(52.0), 0) ? ({ const Value t153504 = get(K_70523, NM(144), SITE(103416)); ({ const Value t153505[] = {X_70524}; invoke(t153504, NM(40), SITE(103417), t153505, uint32_t(1)); }); }) : ({ const Value t153506 = get(K_70523, NM(78), SITE(103418)); ({ const Value t153507[] = {X_70524, z_70525}; invoke(t153506, NM(53), SITE(103419), t153507, uint32_t(2)); }); })), z_70525}; invoke(t153502, NM(312), SITE(103420), t153503, uint32_t(2)); }); }); add(t153508, Value((less(z_70525, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// jackal 72942
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value K_70738 = c[0]; Value q2_70739 = c[1]; Value T5_70740 = c[2]; 
(void)f2714(K_70738, q2_70739, T5_70740, TX(8025), ({ const Value t153829[] = {T5_70740, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2353, undefined, t153829, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// function 74719
Value w11603(const Call& c) { (void)c;   const Value K_71694 = c.fn->held_()[0]; const Value c2_71700 = c.fn->held_()[1]; const Value i_71695 = c.fn->held_()[2];  Value X_71713 = c[0]; Value z_71714 = c[1]; Value o_71715 = c[2]; 
return f11602(X_71713, z_71714, Value(function(w11604, "", 0, {K_71694, X_71713, z_71714, o_71715}, 2)), c2_71700, K_71694, i_71695);
}
// streetAll 74742
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value land2_71750 = c[0]; Value t156909 = c[1]; if (t156909.undef()) t156909 = TX(2); Value own9_71751 = t156909; 
(void)(own9_71751 = ({ const Value t156910 = own9_71751; ({ const Value t156911[] = {TX(220)}; invoke(t156910, NM(20), SITE(105652), t156911, uint32_t(1)); }); }));
for (Walk t156912(({ const Value t156914 = global(NM(50), SITE(105653)); ({ const Value t156915[] = {get(land2_71750, NM(1385), SITE(105654))}; invoke(t156914, NM(51), SITE(105655), t156915, uint32_t(1)); }); })); t156912.next();) { const Value t156913 = listOf(t156912.now()); Value k_71752 = element(t156913, 0.0); Value f3_71753 = element(t156913, 1.0);
{
Value b_71754 = ({ Value t156917; t156917 = ({ const Value t156918 = get(land2_71750, NM(1004), SITE(105656)); if (t156918.none()) goto L156916; element(t156918, k_71752); }); L156916: t156917; }); Value w_71755 = ({ const Value t156923 = ({ Value t156920; t156920 = ({ const Value t156922 = ({ const Value t156921 = b_71754; if (t156921.none()) goto L156919; get(t156921, NM(192), SITE(105657)); }); if (t156922.none()) goto L156919; element(t156922, 0.0); }); L156919: t156920; }); truthy(t156923) ? t156923 : Value(0.0); }); Value heap5_71756 = ({ const Value t156929 = ({ const Value t156926 = ({ const Value t156925 = ({ const Value t156924 = b_71754; !truthy(t156924) ? t156924 : Value(less(w_71755, Value(7.0), 1)); }); !truthy(t156925) ? t156925 : Value(less(w_71755, Value(130.0), 0)); }); !truthy(t156926) ? t156926 : Value(!equal(get(b_71754, NM(53), SITE(105658)), Value((-1.0)))); }); !truthy(t156929) ? t156929 : Value(!truthy(({ const Value t156927 = own9_71751; ({ const Value t156928[] = {k_71752}; invoke(t156927, NM(292), SITE(105659), t156928, uint32_t(1)); }); }))); });
(void)({ Value t156940 = get(land2_71750, NM(1385), SITE(105662)); ({ const Value t156939 = ({ const Value t156930[] = {f3_71753, ({ const Value t156935 = ({ Value t156932; t156932 = ({ const Value t156933 = b_71754; if (t156933.none()) goto L156931; get(t156933, NM(203), SITE(105660)); }); L156931: t156932; }); truthy(t156935) ? t156935 : Value(((num(({ const Value t156934 = w_71755; truthy(t156934) ? t156934 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t156937; t156937 = ({ const Value t156938 = b_71754; if (t156938.none()) goto L156936; get(t156938, NM(438), SITE(105661)); }); L156936: t156937; }))), Value(function(w11620, "", 0, {heap5_71756, land2_71750, k_71752}, 2))}; call(G.onStreet_2395, undefined, t156930, uint32_t(4)); }); put(t156940, k_71752, t156939); t156939; }); });
}
}
return undefined;
}
// oranges 75170
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71912 = c[0]; 
const Value t157446 = S37_71912; needObject(t157446); Value P15_71913 = get(t157446, NM(663), SITE(105951)); Value mat5_71914 = get(t157446, NM(255), SITE(105952));
(void)({ const Value t157447 = P15_71913; ({ const Value t157448[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t157449[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_71914, undefined, t157449, uint32_t(1)); })}; invoke(t157447, NM(107), SITE(105953), t157448, uint32_t(5)); }); });
for (Walk t157450(listed({Value((-1.1)), Value(0.9)})); t157450.next();) { Value a2_71915 = t157450.now();
{
(void)({ const Value t157451 = P15_71913; ({ const Value t157452[] = {a2_71915, Value(0.36), Value(0.36), get(S37_71912, NM(254), SITE(105954)), Value(false)}; invoke(t157451, NM(246), SITE(105955), t157452, uint32_t(5)); }); });
(void)({ const Value t157453 = P15_71913; ({ const Value t157454[] = {a2_71915, Value(0.36), Value(0.28), ({ const Value t157455[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_71914, undefined, t157455, uint32_t(1)); }), Value(false)}; invoke(t157453, NM(246), SITE(105956), t157454, uint32_t(5)); }); });
}
}
(void)({ const Value t157456 = P15_71913; ({ const Value t157457[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_71912, NM(651), SITE(105957)), get(S37_71912, NM(573), SITE(105958))}; invoke(t157456, NM(261), SITE(105959), t157457, uint32_t(3)); }); });
(void)({ const Value t157458 = S37_71912; ({ const Value t157459[] = {Value(function(w11672, "", 0, {S37_71912}, 2))}; invoke(t157458, NM(1064), SITE(105960), t157459, uint32_t(1)); }); });
(void)({ const Value t157460[] = {S37_71912, listed({Value((-0.6))})}; call(G.buyers_2408, undefined, t157460, uint32_t(2)); });
(void)({ const Value t157461[] = {S37_71912, Value(0.0), ({ const Value t157462 = S37_71912; ({ const Value t157463[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157462, NM(946), SITE(105961), t157463, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.5)})}; call(G.sunshade_6628, undefined, t157461, uint32_t(4)); });
(void)({ const Value t157464 = S37_71912; ({ const Value t157465[] = {Value(0.0), Value(2.0)}; invoke(t157464, NM(1572), SITE(105962), t157465, uint32_t(2)); }); });
return undefined;
}
// glow3 75466
Value w11707(const Call& c) { (void)c;     Value K_72036 = c[0]; Value x_72037 = c[1]; Value y_72038 = c[2]; Value r_72039 = c[3]; Value col_72040 = c[4]; Value a2_72041 = c[5]; 
if ((less(a2_72041, Value(0.02), 0) || less(r_72039, Value(1.0), 0))) {
return undefined;
}
const Value t157779 = K_72036; needObject(t157779); Value c2_72042 = get(t157779, NM(154), SITE(106164)); Value g_72043 = ({ const Value t157780 = c2_72042; ({ const Value t157781[] = {x_72037, y_72038, Value(0.0), x_72037, y_72038, r_72039}; invoke(t157780, NM(42), SITE(106165), t157781, uint32_t(6)); }); });
(void)({ const Value t157782 = g_72043; ({ const Value t157783[] = {Value(0.0), ({ const Value t157784 = K_72036; ({ const Value t157785[] = {col_72040, a2_72041}; invoke(t157784, NM(248), SITE(106166), t157785, uint32_t(2)); }); })}; invoke(t157782, NM(43), SITE(106167), t157783, uint32_t(2)); }); });
(void)({ const Value t157786 = g_72043; ({ const Value t157787[] = {Value(0.4), ({ const Value t157788 = K_72036; ({ const Value t157789[] = {col_72040, Value((num(a2_72041) * 0.34))}; invoke(t157788, NM(248), SITE(106168), t157789, uint32_t(2)); }); })}; invoke(t157786, NM(43), SITE(106169), t157787, uint32_t(2)); }); });
(void)({ const Value t157790 = g_72043; ({ const Value t157791[] = {Value(1.0), ({ const Value t157792 = K_72036; ({ const Value t157793[] = {col_72040, Value(0.0)}; invoke(t157792, NM(248), SITE(106170), t157793, uint32_t(2)); }); })}; invoke(t157790, NM(43), SITE(106171), t157791, uint32_t(2)); }); });
(void)({ const Value t157794 = g_72043; set(c2_72042, NM(25), t157794, SITE(106172)); t157794; });
(void)({ const Value t157795 = c2_72042; ({ const Value t157796[] = {Value((num(x_72037) - num(r_72039))), Value((num(y_72038) - num(r_72039))), Value((num(r_72039) * 2.0)), Value((num(r_72039) * 2.0))}; invoke(t157795, NM(44), SITE(106173), t157796, uint32_t(4)); }); });
return undefined;
}
// taro 75662
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72206 = c[0]; 
Value m3_72207 = Value(array()); double n3_72208 = 5.0;
{ double i_72209 = 0.0;
for (; (i_72209 < n3_72208); (i_72209 = (i_72209 + 1.0))) {
{
double u_72210 = (((i_72209 / (n3_72208 - 1.0)) * 2.0) - 1.0); double y_72211 = (0.5 + ((0.42 * num(({ const Value t158062[] = {s2_72206, Value(i_72209)}; call(G.hash_228, undefined, t158062, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_72210))))); double x_72212 = (u_72210 * 0.52); double d_72213 = ((u_72210 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t158063 = m3_72207; ({ const Value t158064[] = {({ const Value t158065[] = {Value(0.0), Value(0.0), Value((x_72212 * 0.9)), Value(y_72211), Value(0.014), Value(0.01)}; call(G.stick3_2440, undefined, t158065, uint32_t(6)); })}; invoke(t158063, NM(2), SITE(106275), t158064, uint32_t(1)); }); });
(void)({ const Value t158066 = m3_72207; ({ const Value t158067[] = {listed({listed({Value((x_72212 - (0.02 * d_72213))), Value((y_72211 + 0.1))}), listed({Value((x_72212 + (0.13 * d_72213))), Value((y_72211 + 0.11))}), listed({Value((x_72212 + (0.27 * d_72213))), Value((y_72211 - 0.04))}), listed({Value((x_72212 + (0.33 * d_72213))), Value((y_72211 - 0.24))}), listed({Value((x_72212 + (0.16 * d_72213))), Value((y_72211 - 0.14))}), listed({Value((x_72212 - (0.02 * d_72213))), Value((y_72211 - 0.1))}), listed({Value((x_72212 + (0.01 * d_72213))), Value(y_72211)})})}; invoke(t158066, NM(2), SITE(106276), t158067, uint32_t(1)); }); });
}
} }
return ({ const Value t158068[] = {m3_72207}; call(G.many3_2439, undefined, t158068, uint32_t(1)); });
}
// shrinerock 76956
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72723 = c[0]; Value i_72724 = c[1]; Value T5_72725 = c[2]; 
Value P15_72726 = ({ const Value t159534[] = {K_72723, get(T5_72725, NM(108), SITE(107199)), add(get(T5_72725, NM(8), SITE(107200)), Value(2.0)), get(T5_72725, NM(250), SITE(107201)), get(T5_72725, NM(48), SITE(107202))}; call(G.pen5_2429, undefined, t159534, uint32_t(5)); }); const Value t159535 = T5_72725; needObject(t159535); Value r_72727 = get(t159535, NM(152), SITE(107203)); const Value t159536 = K_72723; needObject(t159536); Value c2_72728 = get(t159536, NM(154), SITE(107204));
(void)({ const double t159537 = 0.9; set(c2_72728, NM(177), Value(t159537), SITE(107205)); t159537; });
(void)({ const Value t159538 = P15_72726; ({ const Value t159539[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t159540 = T5_72725; ({ const Value t159541[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t159540, NM(255), SITE(107206), t159541, uint32_t(1)); }); })}; invoke(t159538, NM(260), SITE(107207), t159539, uint32_t(2)); }); });
(void)({ const Value t159542 = P15_72726; ({ const Value t159543[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t159544 = K_72723; ({ const Value t159545[] = {G.BLACK11_2421, Value(0.3)}; invoke(t159544, NM(248), SITE(107208), t159545, uint32_t(2)); }); }), Value(0.9)}; invoke(t159542, NM(261), SITE(107209), t159543, uint32_t(3)); }); });
Value Q5_72729 = ({ const Value t159546[] = {K_72723, ({ const Value t159547 = P15_72726; ({ const Value t159548[] = {Value((-1.0))}; invoke(t159547, NM(108), SITE(107210), t159548, uint32_t(1)); }); }), ({ const Value t159549 = P15_72726; ({ const Value t159550[] = {Value(5.2)}; invoke(t159549, NM(256), SITE(107211), t159550, uint32_t(1)); }); }), get(T5_72725, NM(250), SITE(107212)), get(T5_72725, NM(48), SITE(107213))}; call(G.pen5_2429, undefined, t159546, uint32_t(5)); });
(void)({ const Value t159551 = Q5_72729; ({ const Value t159552[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t159553 = T5_72725; ({ const Value t159554[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t159553, NM(255), SITE(107214), t159554, uint32_t(1)); }); })}; invoke(t159551, NM(107), SITE(107215), t159552, uint32_t(5)); }); });
(void)({ const Value t159555 = Q5_72729; ({ const Value t159556[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t159557[] = {K_72723, Value(0.05), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t159557, uint32_t(3)); })}; invoke(t159555, NM(107), SITE(107216), t159556, uint32_t(5)); }); });
(void)({ const Value t159558 = Q5_72729; ({ const Value t159559[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t159560 = T5_72725; ({ const Value t159561[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t159560, NM(255), SITE(107217), t159561, uint32_t(1)); }); })}; invoke(t159558, NM(501), SITE(107218), t159559, uint32_t(2)); }); });
(void)({ const Value t159562[] = {K_72723, Q5_72729, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2424, NM(1126), SITE(107219)), Value(1.0), Value(1.6)}; call(G.lampRow_2484, undefined, t159562, uint32_t(6)); });
(void)({ const Value t159563 = Q5_72729; ({ const Value t159564[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T5_72725, NM(48), SITE(107220)), Value(0.8)}; invoke(t159563, NM(261), SITE(107221), t159564, uint32_t(3)); }); });
for (Walk t159565(listed({Value((-2.9)), Value(2.9)})); t159565.next();) { Value d_72730 = t159565.now();
(void)({ const Value t159566 = Q5_72729; ({ const Value t159567[] = {d_72730, Value(1.6), Value(0.24), ({ const Value t159568 = T5_72725; ({ const Value t159569[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t159568, NM(255), SITE(107222), t159569, uint32_t(1)); }); })}; invoke(t159566, NM(246), SITE(107223), t159567, uint32_t(4)); }); });
}
{ double e_72731 = 0.0;
for (; (e_72731 < 4.0); (e_72731 = (e_72731 + 1.0))) {
{
Value u_72732 = ({ Value t159571 = get(K_72723, NM(148), SITE(107224)); f60(t159571, 0.16, e_72731, Value(4.0), undefined); });
(void)({ Value t159580 = ({ const Value t159572 = Q5_72729; ({ const Value t159573[] = {Value((0.6 + (std::sin(({ double t159574 = (num(u_72732) * 7.0); (t159574 + e_72731); })) * 0.4)))}; invoke(t159572, NM(108), SITE(107225), t159573, uint32_t(1)); }); }); Value t159581 = ({ const Value t159575 = Q5_72729; ({ const Value t159576[] = {Value((0.8 + (num(u_72732) * 5.0)))}; invoke(t159575, NM(256), SITE(107226), t159576, uint32_t(1)); }); }); double t159582 = ({ double t159577 = (0.12 + (num(u_72732) * 0.6)); (t159577 * num(get(T5_72725, NM(250), SITE(107227)))); }); Value t159583 = ({ const Value t159578 = K_72723; ({ const Value t159579[] = {get(get(K_72723, NM(186), SITE(107228)), NM(289), SITE(107229)), G.WHITE13_2419, Value(0.3)}; invoke(t159578, NM(249), SITE(107230), t159579, uint32_t(3)); }); }); double t159584 = (0.38 * (1.0 - num(u_72732))); f68(c2_72728, t159580, t159581, t159582, t159583, Value(t159584), Value(e_72731)); });
}
} }
(void)({ const Value t159585 = P15_72726; ({ const Value t159586[] = {({ const Value t159587[] = {get(i_72724, NM(131), SITE(107231)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2443, undefined, t159587, uint32_t(7)); }), ({ const Value t159588 = T5_72725; ({ const Value t159589[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t159588, NM(255), SITE(107232), t159589, uint32_t(1)); }); })}; invoke(t159585, NM(260), SITE(107233), t159586, uint32_t(2)); }); });
(void)({ const Value t159590 = P15_72726; ({ const Value t159591[] = {({ const Value t159592[] = {add(get(i_72724, NM(131), SITE(107234)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2443, undefined, t159592, uint32_t(7)); }), ({ const Value t159593 = T5_72725; ({ const Value t159594[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t159593, NM(255), SITE(107235), t159594, uint32_t(1)); }); })}; invoke(t159590, NM(260), SITE(107236), t159591, uint32_t(2)); }); });
(void)({ r_72727; undefined; });
return undefined;
}
// pupils 77326
Value w11836(const Call& c) { Globals& G = *now_; (void)c;     Value K_72993 = c[0]; Value q2_72994 = c[1]; Value T5_72995 = c[2]; 
double dir_72996 = (less(({ const Value t160385 = T5_72995; ({ const Value t160386[] = {Value(3.0)}; invoke(t160385, NM(152), SITE(107766), t160386, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_72997 = (Jmod(({ double t160389 = (num(get(K_72993, NM(148), SITE(107767))) * 2.6); (t160389 + (num(({ const Value t160387 = T5_72995; ({ const Value t160388[] = {Value(1.0)}; invoke(t160387, NM(152), SITE(107768), t160388, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_72998 = (3.0 + double(i32((num(({ const Value t160390 = T5_72995; ({ const Value t160391[] = {Value(2.0)}; invoke(t160390, NM(152), SITE(107769), t160391, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_72999 = double(i32((num(({ const Value t160392 = T5_72995; ({ const Value t160393[] = {Value(5.0)}; invoke(t160392, NM(152), SITE(107770), t160393, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_73000 = 0.0;
for (; (j_73000 < n3_72998); (j_73000 = (j_73000 + 1.0))) {
{
Value X_73001 = ({ Value t160397 = ({ Value t160395 = add(get(q2_72994, NM(77), SITE(107771)), Value((dir_72996 * u_72997))); add(t160395, Value((j_73000 * 2.3))); }); add(t160397, Value((0.4 * std::sin(({ double t160396 = (num(get(K_72993, NM(148), SITE(107772))) * 0.4); (t160396 + j_73000); }))))); }); Value z_73002 = ({ Value t160398 = get(q2_72994, NM(133), SITE(107773)); add(t160398, Value((double(i32(j_73000) & i32(1.0)) * 0.5))); });
(void)({ const Value t160399 = K_72993; ({ const Value t160400[] = {made(SHAPE(1823), {TX(2016), X_73001, Value(dir_72996), Value(2.6), Value(1.8), ({ Value t160401 = G.BIKES_2487; element(t160401, Jmod((k_72999 + j_73000), 7.0)); }), TX(7850), Value(u_72997), Value(1.0), Value(1.0)}), z_73002, get(get(K_72993, NM(144), SITE(107774)), NM(40), SITE(107775))}; invoke(t160399, NM(1501), SITE(107776), t160400, uint32_t(3)); }); });
const Value t160403 = listOf(({ const Value t160402[] = {K_72993, X_73001, z_73002}; call(G.foot4_2475, undefined, t160402, uint32_t(3)); })); Value x_73003 = element(t160403, 0.0); Value y_73004 = element(t160403, 1.0); Value m3_73005 = element(t160403, 2.0); Value P15_73006 = ({ const Value t160404[] = {K_72993, x_73003, y_73004, m3_73005, get(T5_72995, NM(254), SITE(107777)), Value(dir_72996)}; call(G.pen5_2429, undefined, t160404, uint32_t(6)); }); double fl_73007 = (0.1 * std::sin(({ double t160405 = (num(get(K_72993, NM(148), SITE(107778))) * 7.0); (t160405 + j_73000); })));
if (less(m3_73005, Value(4.0), 1)) {
{
(void)({ const Value t160406 = P15_73006; ({ const Value t160407[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_73007))}), listed({Value((-0.86)), Value((0.5 + fl_73007))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t160408 = T5_72995; ({ const Value t160409[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t160408, NM(176), SITE(107779), t160409, uint32_t(1)); }); })}; invoke(t160406, NM(260), SITE(107780), t160407, uint32_t(2)); }); });
if ((Jmod(j_73000, 2.0) == 0.0)) {
(void)({ const Value t160410[] = {K_72993, add(x_73003, Value(((0.1 * num(m3_73005)) * dir_72996))), y_73004, m3_73005, Value(1.72), Value(0.24)}; call(G.cone4_2474, undefined, t160410, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// ricedry 77429
Value w11844(const Call& c) { Globals& G = *now_; (void)c;     Value K_73083 = c[0]; Value q2_73084 = c[1]; Value T5_73085 = c[2]; 
double z_73086 = (num(get(K_73083, NM(1498), SITE(107929))) - 0.2); const Value t160622 = K_73083; needObject(t160622); Value c2_73087 = get(t160622, NM(154), SITE(107930)); Value css12_73088 = get(t160622, NM(248), SITE(107931)); double w_73089 = (7.0 + (5.0 * num(({ const Value t160623 = T5_73085; ({ const Value t160624[] = {Value(1.0)}; invoke(t160623, NM(152), SITE(107932), t160624, uint32_t(1)); }); })))); double a2_73090 = (num(get(q2_73084, NM(77), SITE(107933))) - w_73089); Value b_73091 = add(get(q2_73084, NM(77), SITE(107934)), Value(w_73089));
(void)({ const Value t160625 = c2_73087; invoke(t160625, NM(174), SITE(107935), nullptr, uint32_t(0)); });
{ double e_73094 = 0.0;
for (; (e_73094 <= 10.0); (e_73094 = (e_73094 + 1.0))) {
{
Value X_73095 = ({ const Value t160627[] = {Value(a2_73090), b_73091, Value((e_73094 / 10.0))}; call(G.mix3_225, undefined, t160627, uint32_t(3)); });
(void)({ const Value t160628 = c2_73087; ({ const Value t160629[] = {({ const Value t160630 = K_73083; ({ const Value t160631[] = {X_73095, Value((z_73086 + 2.2))}; invoke(t160630, NM(311), SITE(107936), t160631, uint32_t(2)); }); }), ({ const Value t160632 = K_73083; ({ const Value t160633[] = {f11845(X_73095, K_73083), Value((z_73086 + 2.2))}; invoke(t160632, NM(312), SITE(107937), t160633, uint32_t(2)); }); })}; invoke(t160628, NM(180), SITE(107938), t160629, uint32_t(2)); }); });
}
} }
{ double e_73096 = 10.0;
for (; (e_73096 >= 0.0); (e_73096 = (e_73096 - 1.0))) {
{
Value X_73097 = ({ const Value t160635[] = {Value(a2_73090), b_73091, Value((e_73096 / 10.0))}; call(G.mix3_225, undefined, t160635, uint32_t(3)); });
(void)({ const Value t160636 = c2_73087; ({ const Value t160637[] = {({ const Value t160638 = K_73083; ({ const Value t160639[] = {X_73097, Value(z_73086)}; invoke(t160638, NM(311), SITE(107939), t160639, uint32_t(2)); }); }), ({ const Value t160640 = K_73083; ({ const Value t160641[] = {f11845(X_73097, K_73083), Value(z_73086)}; invoke(t160640, NM(312), SITE(107940), t160641, uint32_t(2)); }); })}; invoke(t160636, NM(180), SITE(107941), t160637, uint32_t(2)); }); });
}
} }
(void)({ const Value t160642 = c2_73087; invoke(t160642, NM(179), SITE(107942), nullptr, uint32_t(0)); });
(void)({ const Value t160648 = ({ const Value t160643[] = {({ const Value t160644 = K_73083; ({ const Value t160645[] = {({ const Value t160646 = get(K_73083, NM(186), SITE(107943)); ({ const Value t160647[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t160646, NM(282), SITE(107944), t160647, uint32_t(1)); }); }), get(get(K_73083, NM(186), SITE(107945)), NM(78), SITE(107946)), Value(0.08)}; invoke(t160644, NM(249), SITE(107947), t160645, uint32_t(3)); }); })}; call(css12_73088, undefined, t160643, uint32_t(1)); }); set(c2_73087, NM(25), t160648, SITE(107948)); t160648; });
(void)({ const Value t160649 = c2_73087; invoke(t160649, NM(176), SITE(107949), nullptr, uint32_t(0)); });
(void)({ const Value t160651 = ({ const Value t160650[] = {get(K_73083, NM(48), SITE(107950)), Value(0.4)}; call(css12_73088, undefined, t160650, uint32_t(2)); }); set(c2_73087, NM(173), t160651, SITE(107951)); t160651; });
(void)({ const double t160652 = 0.8; set(c2_73087, NM(177), Value(t160652), SITE(107952)); t160652; });
(void)({ const Value t160653 = c2_73087; invoke(t160653, NM(178), SITE(107953), nullptr, uint32_t(0)); });
(void)({ const Value t160654 = c2_73087; invoke(t160654, NM(174), SITE(107954), nullptr, uint32_t(0)); });
{ double e_73098 = 1.0;
for (; (e_73098 < 6.0); (e_73098 = (e_73098 + 1.0))) {
{
double zz_73099 = (z_73086 + ((2.2 * e_73098) / 6.0));
(void)({ const Value t160656 = c2_73087; ({ const Value t160657[] = {({ const Value t160658 = K_73083; ({ const Value t160659[] = {Value((a2_73090 + 0.4)), Value(zz_73099)}; invoke(t160658, NM(311), SITE(107955), t160659, uint32_t(2)); }); }), ({ const Value t160660 = K_73083; ({ const Value t160661[] = {f11845(Value(a2_73090), K_73083), Value(zz_73099)}; invoke(t160660, NM(312), SITE(107956), t160661, uint32_t(2)); }); })}; invoke(t160656, NM(181), SITE(107957), t160657, uint32_t(2)); }); });
(void)({ const Value t160662 = c2_73087; ({ const Value t160663[] = {({ const Value t160664 = K_73083; ({ const Value t160665[] = {Value((num(b_73091) - 0.4)), Value(zz_73099)}; invoke(t160664, NM(311), SITE(107958), t160665, uint32_t(2)); }); }), ({ const Value t160666 = K_73083; ({ const Value t160667[] = {f11845(b_73091, K_73083), Value(zz_73099)}; invoke(t160666, NM(312), SITE(107959), t160667, uint32_t(2)); }); })}; invoke(t160662, NM(180), SITE(107960), t160663, uint32_t(2)); }); });
}
} }
(void)({ const Value t160671 = ({ const Value t160668[] = {({ const Value t160669 = get(K_73083, NM(186), SITE(107961)); ({ const Value t160670[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t160669, NM(282), SITE(107962), t160670, uint32_t(1)); }); }), Value(0.5)}; call(css12_73088, undefined, t160668, uint32_t(2)); }); set(c2_73087, NM(173), t160671, SITE(107963)); t160671; });
(void)({ const double t160672 = 0.7; set(c2_73087, NM(177), Value(t160672), SITE(107964)); t160672; });
(void)({ const Value t160673 = c2_73087; invoke(t160673, NM(178), SITE(107965), nullptr, uint32_t(0)); });
(void)({ const Value t160674[] = {K_73083, ({ Value t160675 = get(q2_73084, NM(77), SITE(107966)); add(t160675, Value(((w_73089 - 1.0) * std::sin((num(get(K_73083, NM(148), SITE(107967))) * 0.08))))); }), Value((z_73086 + 1.4)), get(q2_73084, NM(135), SITE(107968)), made(SHAPE(1827), {Value((num(get(K_73083, NM(148), SITE(107969))) * 1.8)), Value(((std::cos((num(get(K_73083, NM(148), SITE(107970))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(667)})}; call(G.farmer_2477, undefined, t160674, uint32_t(5)); });
return undefined;
}
// shade5 78079
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_73356 = c[0]; Value a2_73357 = c[1]; 
return ({ const Value t161387 = K_73356; ({ const Value t161388[] = {G.BLACK12_2502, a2_73357}; invoke(t161387, NM(248), SITE(108499), t161388, uint32_t(2)); }); });
}
// B4 79799
Value w11993(const Call& c) { (void)c;     Value w_74248 = c[0]; Value d_74249 = c[1]; Value h4_74250 = c[2]; Value m3_74251 = restArgs(c, 3); 
return made(SHAPE(1835), {listed({w_74248, d_74249, h4_74250}), m3_74251});
}
// green2 81310
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value d_75088 = c[0]; 
return (less(d_75088, Value(105.0), 0) ? Value(1.0) : (less(d_75088, Value(170.0), 0) ? Value((1.0 - num(({ const Value t166346[] = {d_75088, Value(105.0), Value(170.0)}; call(G.ease_227, undefined, t166346, uint32_t(3)); })))) : ({ const Value t166347[] = {d_75088, Value(322.0), Value(362.0)}; call(G.ease_227, undefined, t166347, uint32_t(3)); })));
}
// r 83083
Value f12255(double n3_75507, Value sd_75489, Box* e_75504) { Globals& G = *now_; 
return ({ const Value t167285[] = {sd_75489, add(Value(300.0), e_75504->v), Value(n3_75507)}; call(G.hash_228, undefined, t167285, uint32_t(3)); });
}
// small6 83997
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value K_75651 = c[0]; Value T5_75652 = c[1]; 
(void)({ const double t167441 = 0.9; set(get(K_75651, NM(154), SITE(112016)), NM(177), Value(t167441), SITE(112017)); t167441; });
return ({ const Value t167442[] = {K_75651, get(T5_75652, NM(7), SITE(112018)), get(T5_75652, NM(8), SITE(112019)), get(T5_75652, NM(250), SITE(112020)), get(T5_75652, NM(254), SITE(112021))}; call(G.pen5_2429, undefined, t167442, uint32_t(5)); });
}
// capelight 84652
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value K_75888 = c[0]; Value i_75889 = c[1]; Value T5_75890 = c[2]; 
const Value t167933 = T5_75890; needObject(t167933); Value r_75891 = get(t167933, NM(152), SITE(112270)); Value P15_75892 = ({ const Value t167934[] = {K_75888, i_75889, T5_75890}; call(G.begin_2673, undefined, t167934, uint32_t(3)); }); const Value t167935 = K_75888; needObject(t167935); Value c2_75893 = get(t167935, NM(154), SITE(112271)); Value L3_75894 = get(t167935, NM(186), SITE(112272)); Value time_75895 = get(t167935, NM(148), SITE(112273)); Value mat5_75896 = ({ const Value t167936[] = {K_75888}; call(G.near6_2426, undefined, t167936, uint32_t(1)); }); double H6_75897 = 34.0; double red_75899 = double(i32(num(get(i_75889, NM(131), SITE(112274)))) & i32(1.0)); Value dark5_75900 = ({ const Value t167937[] = {(truthy(red_75899) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_75896, undefined, t167937, uint32_t(1)); }); Value l_75901 = Value(array());
(void)({ const Value t167938 = P15_75892; ({ const Value t167939[] = {listed({listed({Value((-num(f12365(0.0, H6_75897)))), Value(0.0)}), listed({Value((-num(f12365(H6_75897, H6_75897)))), Value(H6_75897)}), listed({f12365(H6_75897, H6_75897), Value(H6_75897)}), listed({f12365(0.0, H6_75897), Value(0.0)})}), ({ const Value t167940[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_75896, undefined, t167940, uint32_t(1)); })}; invoke(t167938, NM(260), SITE(112275), t167939, uint32_t(2)); }); });
{ double e_75903 = 0.0;
for (; (e_75903 < 5.0); (e_75903 = (e_75903 + 1.0))) {
{
double y_75904 = ((e_75903 * H6_75897) / 5.0); Value q2_75905 = Value(array());
{ double v_75906 = 0.0;
for (; (v_75906 <= 8.0); (v_75906 = (v_75906 + 1.0))) {
{
double u_75907 = (((v_75906 / 8.0) * 2.0) - 1.0); double y12_75908 = (y_75904 + ((((std::asin(u_75907) / M_PI) + 0.5) * H6_75897) / 5.0));
(void)({ const Value t167943 = q2_75905; ({ const Value t167944[] = {listed({Value((num(f12365(y12_75908, H6_75897)) * u_75907)), Value(y12_75908)})}; invoke(t167943, NM(2), SITE(112276), t167944, uint32_t(1)); }); });
}
} }
{ double v_75909 = 8.0;
for (; (v_75909 >= 0.0); (v_75909 = (v_75909 - 1.0))) {
{
double u_75910 = (((v_75909 / 8.0) * 2.0) - 1.0); double y12_75911 = Jmin(H6_75897, ((y_75904 + ((((std::asin(u_75910) / M_PI) + 0.5) * H6_75897) / 5.0)) + (H6_75897 / 10.0)));
(void)({ const Value t167946 = q2_75905; ({ const Value t167947[] = {listed({Value((num(f12365(y12_75911, H6_75897)) * u_75910)), Value(y12_75911)})}; invoke(t167946, NM(2), SITE(112277), t167947, uint32_t(1)); }); });
}
} }
(void)({ const Value t167948 = l_75901; ({ const Value t167949[] = {q2_75905}; invoke(t167948, NM(2), SITE(112278), t167949, uint32_t(1)); }); });
}
} }
for (Walk t167950(l_75901); t167950.next();) { Value q2_75912 = t167950.now();
(void)({ const Value t167951 = P15_75892; ({ const Value t167952[] = {q2_75912, dark5_75900, Value(false)}; invoke(t167951, NM(260), SITE(112279), t167952, uint32_t(3)); }); });
}
(void)({ const Value t167953 = P15_75892; ({ const Value t167954[] = {listed({listed({listed({Value((-num(f12365(0.0, H6_75897)))), Value(0.0)}), listed({Value((-num(f12365(H6_75897, H6_75897)))), Value(H6_75897)})}), listed({listed({f12365(0.0, H6_75897), Value(0.0)}), listed({f12365(H6_75897, H6_75897), Value(H6_75897)})})})}; invoke(t167953, NM(261), SITE(112280), t167954, uint32_t(1)); }); });
(void)({ const Value t167955 = P15_75892; ({ const Value t167956[] = {Value((-3.0)), Value(H6_75897), Value(6.0), Value(0.5), dark5_75900}; invoke(t167955, NM(107), SITE(112281), t167956, uint32_t(5)); }); });
(void)({ const Value t167957 = P15_75892; ({ const Value t167958[] = {({ Arr* t167959 = array(2); t167959->push(listed({listed({Value((-3.0)), Value((H6_75897 + 1.4))}), listed({Value(3.0), Value((H6_75897 + 1.4))})})); spread(t167959, ({ const Value t167960 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t167961[] = {Value(function(w12366, "", 1, {Value(H6_75897)}, 2))}; invoke(t167960, NM(16), SITE(112282), t167961, uint32_t(1)); }); })); Value{t167959}; })}; invoke(t167957, NM(261), SITE(112283), t167958, uint32_t(1)); }); });
(void)({ const Value t167962 = P15_75892; ({ const Value t167963[] = {Value((-1.5)), Value((H6_75897 + 0.5)), Value(3.0), Value(2.8), ({ const Value t167964 = K_75888; ({ const Value t167965[] = {({ const Value t167966 = K_75888; ({ const Value t167967[] = {({ const Value t167968 = L3_75894; ({ const Value t167969[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t167968, NM(282), SITE(112284), t167969, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_75894, NM(218), SITE(112285)))))}; invoke(t167966, NM(249), SITE(112286), t167967, uint32_t(3)); }); })}; invoke(t167964, NM(248), SITE(112287), t167965, uint32_t(1)); }); })}; invoke(t167962, NM(107), SITE(112288), t167963, uint32_t(5)); }); });
(void)({ const Value t167970 = P15_75892; ({ const Value t167971[] = {listed({listed({Value((-2.0)), Value((H6_75897 + 3.2))}), listed({Value(0.0), Value((H6_75897 + 5.2))}), listed({Value(2.0), Value((H6_75897 + 3.2))})}), dark5_75900}; invoke(t167970, NM(260), SITE(112289), t167971, uint32_t(2)); }); });
(void)({ const Value t167972 = P15_75892; ({ const Value t167973[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t167974[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_75896, undefined, t167974, uint32_t(1)); })}; invoke(t167972, NM(107), SITE(112290), t167973, uint32_t(5)); }); });
(void)({ const Value t167975 = P15_75892; ({ const Value t167976[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t167977[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_75896, undefined, t167977, uint32_t(1)); })}; invoke(t167975, NM(260), SITE(112291), t167976, uint32_t(2)); }); });
(void)({ const Value t167978 = P15_75892; ({ const Value t167979[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t167980[] = {K_75888, ({ const Value t167981[] = {Value(1.0)}; call(r_75891, undefined, t167981, uint32_t(1)); })}; call(G.pane3_2428, undefined, t167980, uint32_t(2)); })}; invoke(t167978, NM(107), SITE(112292), t167979, uint32_t(5)); }); });
(void)({ const Value t167982 = P15_75892; ({ const Value t167983[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t167984[] = {K_75888, ({ const Value t167985[] = {Value(2.0)}; call(r_75891, undefined, t167985, uint32_t(1)); })}; call(G.pane3_2428, undefined, t167984, uint32_t(2)); })}; invoke(t167982, NM(107), SITE(112293), t167983, uint32_t(5)); }); });
(void)({ const Value t167986 = P15_75892; ({ const Value t167987[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t167988[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_75896, undefined, t167988, uint32_t(1)); })}; invoke(t167986, NM(107), SITE(112294), t167987, uint32_t(5)); }); });
for (Walk t167989(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t167989.next();) { const Value t167990 = listOf(t167989.now()); Value x_75914 = element(t167990, 0.0); Value h4_75915 = element(t167990, 1.0);
(void)({ double t167992 = double(i32(num(add(get(i_75889, NM(131), SITE(112295)), x_75914))) | i32(0.0)); f3015(K_75888, P15_75892, x_75914, h4_75915, Value(t167992), ({ const Value t167991[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_75896, undefined, t167991, uint32_t(1)); }), undefined); });
}
if (less(get(L3_75894, NM(218), SITE(112296)), Value(0.05), 1)) {
{
Value t_75916 = ({ double t167993 = (num(time_75895) * 0.52); add(Value(t167993), get(i_75889, NM(131), SITE(112297))); }); Value a2_75917 = get(L3_75894, NM(218), SITE(112298));
for (Walk t167994(listed({Value(0.0), Value(M_PI)})); t167994.next();) { Value d_75918 = t167994.now();
{
double u_75919 = std::cos(num(add(t_75916, d_75918))); double v_75920 = std::sin(num(add(t_75916, d_75918))); Value x_75921 = ({ const Value t167995 = P15_75892; ({ const Value t167996[] = {Value(0.0)}; invoke(t167995, NM(108), SITE(112299), t167996, uint32_t(1)); }); }); Value y_75922 = ({ const Value t167997 = P15_75892; ({ const Value t167998[] = {Value((H6_75897 + 1.9))}; invoke(t167997, NM(256), SITE(112300), t167998, uint32_t(1)); }); }); double L22_75923 = (260.0 * std::fabs(u_75919));
if (((v_75920 < (-0.05)) && (std::fabs(u_75919) < 0.4))) {
continue;
}
Value g_75924 = ({ const Value t167999 = c2_75893; ({ const Value t168000[] = {x_75921, y_75922, add(x_75921, Value((Jsign(u_75919) * L22_75923))), y_75922}; invoke(t167999, NM(280), SITE(112301), t168000, uint32_t(4)); }); });
(void)({ const Value t168001 = g_75924; ({ const Value t168002[] = {Value(0.0), ({ const Value t168003 = K_75888; ({ const Value t168004[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_75917)))}; invoke(t168003, NM(248), SITE(112302), t168004, uint32_t(2)); }); })}; invoke(t168001, NM(43), SITE(112303), t168002, uint32_t(2)); }); });
(void)({ const Value t168005 = g_75924; ({ const Value t168006[] = {Value(1.0), ({ const Value t168007 = K_75888; ({ const Value t168008[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t168007, NM(248), SITE(112304), t168008, uint32_t(2)); }); })}; invoke(t168005, NM(43), SITE(112305), t168006, uint32_t(2)); }); });
(void)({ const Value t168009 = g_75924; set(c2_75893, NM(25), t168009, SITE(112306)); t168009; });
(void)({ const Value t168010 = c2_75893; invoke(t168010, NM(174), SITE(112307), nullptr, uint32_t(0)); });
(void)({ const Value t168011 = c2_75893; ({ const Value t168012[] = {x_75921, y_75922}; invoke(t168011, NM(181), SITE(112308), t168012, uint32_t(2)); }); });
(void)({ const Value t168013 = c2_75893; ({ const Value t168014[] = {add(x_75921, Value((Jsign(u_75919) * L22_75923))), Value(((num(y_75922) - 5.0) - (12.0 * std::fabs(u_75919))))}; invoke(t168013, NM(180), SITE(112309), t168014, uint32_t(2)); }); });
(void)({ const Value t168015 = c2_75893; ({ const Value t168016[] = {add(x_75921, Value((Jsign(u_75919) * L22_75923))), add(add(y_75922, Value(5.0)), Value((12.0 * std::fabs(u_75919))))}; invoke(t168015, NM(180), SITE(112310), t168016, uint32_t(2)); }); });
(void)({ const Value t168017 = c2_75893; invoke(t168017, NM(179), SITE(112311), nullptr, uint32_t(0)); });
(void)({ const Value t168018 = c2_75893; invoke(t168018, NM(176), SITE(112312), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t168019[] = {K_75888, ({ const Value t168020 = P15_75892; ({ const Value t168021[] = {Value(0.0)}; invoke(t168020, NM(108), SITE(112313), t168021, uint32_t(1)); }); }), ({ const Value t168022 = P15_75892; ({ const Value t168023[] = {Value((H6_75897 + 1.9))}; invoke(t168022, NM(256), SITE(112314), t168023, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_75916))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_75916, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_75917)))}; call(G.glow3_2430, undefined, t168019, uint32_t(6)); });
}
}
return undefined;
}
// function 85594
Value w12440(const Call& c) { (void)c;   const Value K_76565 = c.fn->held_()[0]; const Value q2_76566 = c.fn->held_()[1];  Value X_76569 = c[0]; 
return ({ const Value t170157 = get(K_76565, NM(78), SITE(113591)); ({ const Value t170158[] = {X_76569, get(q2_76566, NM(133), SITE(113592))}; invoke(t170157, NM(53), SITE(113593), t170158, uint32_t(2)); }); });
}
// man4 85727
Value f12457(double a2_76678, double b_76679, Value col_76680, Value P15_76675, Value f3_76676, double m3_76674) { 
(void)({ const Value t170459 = P15_76675; ({ const Value t170460[] = {listed({listed({listed({Value(a2_76678), Value(b_76679)}), listed({Value(a2_76678), Value((b_76679 + 0.8))})})}), ({ const Value t170461[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_76676, undefined, t170461, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_76674)))}; invoke(t170459, NM(261), SITE(113817), t170460, uint32_t(3)); }); });
(void)({ const Value t170462 = P15_76675; ({ const Value t170463[] = {listed({listed({listed({Value(a2_76678), Value((b_76679 + 0.8))}), listed({Value((a2_76678 + 0.05)), Value((b_76679 + 1.4))})})}), ({ const Value t170464[] = {col_76680}; call(f3_76676, undefined, t170464, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_76674)))}; invoke(t170462, NM(261), SITE(113818), t170463, uint32_t(3)); }); });
(void)({ const Value t170465 = P15_76675; ({ const Value t170466[] = {Value((a2_76678 + 0.06)), Value((b_76679 + 1.62)), Value(0.15), ({ const Value t170467[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_76676, undefined, t170467, uint32_t(1)); }), Value(false)}; invoke(t170465, NM(246), SITE(113819), t170466, uint32_t(5)); }); });
(void)({ const Value t170468 = P15_76675; ({ const Value t170469[] = {Value((a2_76678 - 0.16)), Value((b_76679 + 1.7)), Value(0.5), Value(0.08), ({ const Value t170470[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_76676, undefined, t170470, uint32_t(1)); }), Value(false)}; invoke(t170468, NM(107), SITE(113820), t170469, uint32_t(6)); }); });
return undefined;
}
// room 86225
Value w12498(const Call& c) { (void)c;      
return made(SHAPE(1832), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(684)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// coffeewindow 88333
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value K_78053 = c[0]; Value q2_78054 = c[1]; Value T5_78055 = c[2]; 
Value P15_78056 = ({ const Value t174613[] = {K_78053, T5_78055}; call(G.S0_2779, undefined, t174613, uint32_t(2)); }); Value f3_78057 = get(T5_78055, NM(176), SITE(116161));
(void)({ const Value t174614 = P15_78056; ({ const Value t174615[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t174616[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_78057, undefined, t174616, uint32_t(1)); })}; invoke(t174614, NM(107), SITE(116162), t174615, uint32_t(5)); }); });
(void)({ const Value t174617 = P15_78056; ({ const Value t174618[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t174619 = K_78053; ({ const Value t174620[] = {({ const Value t174621 = K_78053; ({ const Value t174622[] = {({ const Value t174623 = get(K_78053, NM(186), SITE(116163)); ({ const Value t174624[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t174623, NM(282), SITE(116164), t174624, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_78053, NM(186), SITE(116165)), NM(218), SITE(116166)))))}; invoke(t174621, NM(249), SITE(116167), t174622, uint32_t(3)); }); })}; invoke(t174619, NM(248), SITE(116168), t174620, uint32_t(1)); }); })}; invoke(t174617, NM(107), SITE(116169), t174618, uint32_t(5)); }); });
(void)({ const Value t174625 = P15_78056; ({ const Value t174626[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t174627[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_78057, undefined, t174627, uint32_t(1)); })}; invoke(t174625, NM(107), SITE(116170), t174626, uint32_t(5)); }); });
(void)({ const Value t174628 = P15_78056; ({ const Value t174629[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t174630[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_78057, undefined, t174630, uint32_t(1)); })}; invoke(t174628, NM(260), SITE(116171), t174629, uint32_t(2)); }); });
(void)({ const Value t174631 = P15_78056; ({ const Value t174632[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t174633[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_78057, undefined, t174633, uint32_t(1)); }), Value(1.2)}; invoke(t174631, NM(261), SITE(116172), t174632, uint32_t(3)); }); });
(void)({ const Value t174634 = P15_78056; ({ const Value t174635[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t174636[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_78057, undefined, t174636, uint32_t(1)); })}; invoke(t174634, NM(107), SITE(116173), t174635, uint32_t(5)); }); });
(void)({ const Value t174637 = P15_78056; ({ const Value t174638[] = {TX(8482), Value(0.0), Value(3.12), Value(0.42), ({ const Value t174639[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_78057, undefined, t174639, uint32_t(1)); })}; invoke(t174637, NM(37), SITE(116174), t174638, uint32_t(5)); }); });
(void)({ const Value t174640[] = {K_78053, P15_78056, Value(0.4), Value(1.1), ({ const Value t174641[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_78057, undefined, t174641, uint32_t(1)); }), ({ const Value t174642[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_78057, undefined, t174642, uint32_t(1)); })}; call(G.body_2747, undefined, t174640, uint32_t(6)); });
{ double e_78058 = 0.0;
for (; (e_78058 < 3.0); (e_78058 = (e_78058 + 1.0))) {
(void)({ const Value t174644 = P15_78056; ({ const Value t174645[] = {Value(((-1.4) + (e_78058 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t174646[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_78057, undefined, t174646, uint32_t(1)); }), Value(false)}; invoke(t174644, NM(107), SITE(116175), t174645, uint32_t(6)); }); });
} }
{ double e_78059 = 0.0;
for (; (e_78059 < 4.0); (e_78059 = (e_78059 + 1.0))) {
(void)({ const Value t174648 = K_78053; ({ const Value t174649[] = {({ Value t174651 = get(q2_78054, NM(77), SITE(116176)); add(t174651, ({ Value t174650 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t174650, e_78059); })); }), Value((num(get(q2_78054, NM(133), SITE(116177))) - 0.4)), ({ Obj* t174652 = object(6); copyInto(t174652, ({ const Value t174653 = K_78053; ({ const Value t174654[] = {({ Value t174655 = get(q2_78054, NM(135), SITE(116178)); add(t174655, Value(e_78059)); })}; invoke(t174653, NM(368), SITE(116179), t174654, uint32_t(1)); }); })); t174652->put(NM(139), ({ Value t174656 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t174656, e_78059); })); t174652->put(NM(138), ((e_78059 == 1.0) ? TX(1015) : TX(65))); t174652->put(NM(57), ((e_78059 == 2.0) ? TX(664) : ({ 0.0; undefined; }))); t174652->put(NM(98), Value(double(i32(e_78059) & i32(1.0)))); t174652->put(NM(99), TX(8483)); Value{t174652}; })}; invoke(t174648, NM(151), SITE(116180), t174649, uint32_t(3)); }); });
} }
if (less(({ const Value t174657 = T5_78055; ({ const Value t174658[] = {Value(5.0)}; invoke(t174657, NM(152), SITE(116181), t174658, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t174659 = K_78053; ({ const Value t174660[] = {add(get(q2_78054, NM(77), SITE(116182)), Value(5.0)), get(q2_78054, NM(133), SITE(116183)), ({ Obj* t174661 = object(4); copyInto(t174661, ({ const Value t174662 = K_78053; ({ const Value t174663[] = {add(get(q2_78054, NM(135), SITE(116184)), Value(7.0))}; invoke(t174662, NM(368), SITE(116185), t174663, uint32_t(1)); }); })); t174661->put(NM(138), TX(921)); t174661->put(NM(567), TX(985)); t174661->put(NM(139), Value((-1.0))); Value{t174661}; })}; invoke(t174659, NM(151), SITE(116186), t174660, uint32_t(3)); }); });
for (Walk t174664(listed({Value(4.3), Value(4.62)})); t174664.next();) { Value a2_78060 = t174664.now();
(void)({ const Value t174665 = P15_78056; ({ const Value t174666[] = {listed({listed({a2_78060, Value(0.3)}), listed({Value((num(a2_78060) - 0.03)), Value(0.72)}), listed({add(a2_78060, Value(0.29)), Value(0.72)}), listed({add(a2_78060, Value(0.26)), Value(0.3)})}), ({ const Value t174667[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_78057, undefined, t174667, uint32_t(1)); })}; invoke(t174665, NM(260), SITE(116187), t174666, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 88916
Value w12734(const Call& c) { Globals& G = *now_; (void)c;     Value e_78354 = c[0]; 
return ({ const Value t175385 = ({ const Value t175384[] = {e_78354}; call(G.night6_2813, undefined, t175384, uint32_t(1)); }); !truthy(t175385) ? t175385 : Value(less(get(get(e_78354, NM(145), SITE(116587)), NM(128), SITE(116588)), Value(0.05), 0)); });
}
// lock 89825
Value w12791(const Call& c) { (void)c;     Value id_78433 = c[0]; Value gates_78434 = c[1]; Value side7_78435 = c[2]; Value kind3_78436 = c[3]; Value name_78437 = c[4]; Value t175458 = c[5]; if (t175458.undef()) t175458 = Value(object()); Value o_78438 = t175458; 
return ({ Obj* t175459 = object(9); t175459->put(NM(49), id_78433); t175459->put(NM(120), Value((num(element(gates_78434, 0.0)) - 3.0))); t175459->put(NM(121), add(({ const Value t175460 = gates_78434; ({ const Value t175461[] = {Value((-1.0))}; invoke(t175460, NM(53), SITE(116682), t175461, uint32_t(1)); }); }), Value(3.0))); t175459->put(NM(1609), gates_78434); t175459->put(NM(109), side7_78435); t175459->put(NM(1610), Value((num(lengthOf(gates_78434, SITE(116683))) - 1.0))); t175459->put(NM(56), kind3_78436); t175459->put(NM(64), name_78437); copyInto(t175459, o_78438); Value{t175459}; });
}
// function 90133
Value w12812(const Call& c) { (void)c;     Value i_78508 = c[0]; 
return Value(equal(get(i_78508, NM(56), SITE(116783)), TX(56)));
}
// line 90284
Value w12839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_78607 = c[0]; Value v_78608 = c[1]; Value t175739 = c[2]; if (t175739.undef()) t175739 = Value(0.0); Value w_78609 = t175739; Value t175740 = c[3]; if (t175740.undef()) t175740 = Value(1.0); Value a2_78610 = t175740; 
(void)({ const Value t175741 = self; ({ const Value t175742[] = {l_78607}; invoke(t175741, NM(259), SITE(116902), t175742, uint32_t(1)); }); });
if (truthy(v_78608)) {
(void)({ Value t175748 = get(self, NM(154), SITE(116906)); ({ const Value t175747 = (!truthy(({ const Value t175745 = global(NM(169), SITE(116904)); ({ const Value t175746[] = {v_78608}; invoke(t175745, NM(1492), SITE(116905), t175746, uint32_t(1)); }); })) ? v_78608 : ({ const Value t175743 = self; ({ const Value t175744[] = {v_78608, a2_78610}; invoke(t175743, NM(581), SITE(116903), t175744, uint32_t(2)); }); })); set(t175748, NM(173), t175747, SITE(116907)); t175747; }); });
} else {
(void)({ const Value t175749 = self; ({ const Value t175750[] = {(equal(a2_78610, Value(1.0)) ? Value(0.34) : a2_78610)}; invoke(t175749, NM(254), SITE(116908), t175750, uint32_t(1)); }); });
}
(void)({ Value t175752 = get(self, NM(154), SITE(116910)); ({ const double t175751 = Jmax(num(w_78609), (0.8 * num(get(self, NM(1869), SITE(116909))))); set(t175752, NM(177), Value(t175751), SITE(116911)); t175751; }); });
(void)({ const Value t175753 = get(self, NM(154), SITE(116912)); invoke(t175753, NM(178), SITE(116913), nullptr, uint32_t(0)); });
return undefined;
}
// tree 90687
Value w12880(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78878 = c[0]; Value w_78879 = c[1]; Value h4_78880 = c[2]; Value sd_78881 = c[3]; 
double k_78883 = Jmod(num(sd_78881), 3.0); Value tr_78884 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t176239 = B13_78878; ({ const Value t176240[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f12881(1.0, sd_78881)) - 0.5)) * num(w_78879))), Value((num(h4_78880) * 0.5))})}), tr_78884, Value((num(h4_78880) * 0.045))}; invoke(t176239, NM(48), SITE(117115), t176240, uint32_t(3)); }); });
if ((k_78883 == 2.0)) {
{
{ double i_78886 = 0.0;
for (; (i_78886 < 7.0); (i_78886 = (i_78886 + 1.0))) {
{
double y_78887 = (num(h4_78880) * (0.2 + (0.11 * i_78886))); double W9_78888 = ({ double t176242 = (num(w_78879) * 0.42); (t176242 * (1.0 - (i_78886 / 8.0))); });
(void)({ const Value t176243 = B13_78878; ({ const Value t176244[] = {listed({listed({Value((-W9_78888)), Value(y_78887)}), listed({Value(((-W9_78888) * 0.3)), Value((y_78887 + (num(h4_78880) * 0.2)))}), listed({Value((W9_78888 * 0.3)), Value((y_78887 + (num(h4_78880) * 0.2)))}), listed({Value(W9_78888), Value(y_78887)})}), element(G.LEAFS_2883, 2.0), Value(0.16)}; invoke(t176243, NM(260), SITE(117116), t176244, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t176245(listed({Value((-0.2)), Value(0.22)})); t176245.next();) { Value x_78889 = t176245.now();
(void)({ const Value t176246 = B13_78878; ({ const Value t176247[] = {listed({listed({Value(0.0), Value((num(h4_78880) * 0.34))}), listed({Value((num(x_78889) * num(w_78879))), Value((num(h4_78880) * 0.6))})}), tr_78884, Value((num(h4_78880) * 0.025))}; invoke(t176246, NM(48), SITE(117117), t176247, uint32_t(3)); }); });
}
{ double e_78890 = 0.0;
for (; (e_78890 < 3.0); (e_78890 = (e_78890 + 1.0))) {
{
Value c2_78891 = get(B13_78878, NM(154), SITE(117118));
(void)({ const Value t176249 = c2_78891; invoke(t176249, NM(174), SITE(117119), nullptr, uint32_t(0)); });
{ double i_78892 = 0.0;
for (; (i_78892 < 9.0); (i_78892 = (i_78892 + 1.0))) {
{
double a2_78893 = ({ double t176251 = (i_78892 / 9.0); (t176251 * G.TAU46_2873); }); double R4_78894 = (num(w_78879) * (0.13 + (0.07 * num(f12881(({ double t176252 = i_78892; (t176252 + (e_78890 * 9.0)); }), sd_78881))))); double X_78895 = ({ double t176254 = ({ double t176253 = (std::cos(a2_78893) * num(w_78879)); (t176253 * (0.27 - (0.06 * e_78890))); }); (t176254 + (((e_78890 - 1.0) * 0.04) * num(w_78879))); }); double Y_78896 = ({ double t176256 = (num(h4_78880) * (0.66 + (0.03 * e_78890))); (t176256 + ({ double t176255 = (std::sin(a2_78893) * num(h4_78880)); (t176255 * (0.19 - (0.05 * e_78890))); })); });
(void)({ const Value t176257 = c2_78891; ({ const Value t176258[] = {Value((X_78895 + R4_78894)), Value(Y_78896)}; invoke(t176257, NM(181), SITE(117120), t176258, uint32_t(2)); }); });
(void)({ const Value t176259 = c2_78891; ({ const Value t176260[] = {Value(X_78895), Value(Y_78896), Value(R4_78894), Value(0.0), Value(G.TAU46_2873)}; invoke(t176259, NM(190), SITE(117121), t176260, uint32_t(5)); }); });
}
} }
(void)({ const Value t176265 = ({ const Value t176261 = B13_78878; ({ const Value t176262[] = {({ const Value t176263[] = {({ Value t176264 = G.LEAFS_2883; element(t176264, double(i32(num(add(sd_78881, Value(k_78883)))) & i32(3.0))); }), (truthy(e_78890) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_78890) ? (0.1 * e_78890) : 0.3))}; call(G.mixc3_2876, undefined, t176263, uint32_t(3)); })}; invoke(t176261, NM(581), SITE(117122), t176262, uint32_t(1)); }); }); set(c2_78891, NM(25), t176265, SITE(117123)); t176265; });
(void)({ const Value t176266 = c2_78891; invoke(t176266, NM(176), SITE(117124), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// port 93784
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79587 = c[0]; Value w_79588 = c[1]; Value h4_79589 = c[2]; Value sd_79590 = c[3]; 
Value col_79591 = G.HULL2_3017;
(void)({ const Value t177774 = B13_79587; ({ const Value t177775[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3018, Value(0.3)}; invoke(t177774, NM(107), SITE(118022), t177775, uint32_t(6)); }); });
for (Walk t177776(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3002 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3002 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3002 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3002 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3002 - 4.75))})})); t177776.next();) { const Value t177777 = listOf(t177776.now()); Value x_79592 = element(t177777, 0.0); Value y_79593 = element(t177777, 1.0); Value W9_79594 = element(t177777, 2.0); Value h__79595 = element(t177777, 3.0);
(void)({ const Value t177778 = B13_79587; ({ const Value t177779[] = {x_79592, y_79593, W9_79594, h__79595, col_79591, Value(0.0)}; invoke(t177778, NM(107), SITE(118023), t177779, uint32_t(6)); }); });
}
for (Walk t177780(listed({Value((-5.1)), Value(0.5)})); t177780.next();) { Value x_79596 = t177780.now();
{
for (Walk t177781(listed({listed({x_79596, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_79596, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_79596, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_79596, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t177781.next();) { const Value t177782 = listOf(t177781.now()); Value px3_79597 = element(t177782, 0.0); Value py2_79598 = element(t177782, 1.0); Value sx_79599 = element(t177782, 2.0); Value sy_79600 = element(t177782, 3.0);
(void)({ const Value t177783 = B13_79587; ({ const Value t177784[] = {listed({listed({px3_79597, py2_79598}), listed({add(px3_79597, Value((num(sx_79599) * 0.7))), py2_79598}), listed({px3_79597, py2_79598, px3_79597, add(py2_79598, Value((num(sy_79600) * 0.7)))})}), col_79591, Value(0.0)}; invoke(t177783, NM(260), SITE(118024), t177784, uint32_t(3)); }); });
}
(void)({ const Value t177785 = B13_79587; ({ const Value t177786[] = {listed({listed({add(x_79596, Value(0.7)), Value(1.75)}), listed({add(x_79596, Value(3.9)), Value(1.75)}), listed({add(x_79596, Value(4.6)), Value(1.75), add(x_79596, Value(4.6)), Value(2.45)}), listed({add(x_79596, Value(4.6)), Value(4.05)}), listed({add(x_79596, Value(4.6)), Value(4.75), add(x_79596, Value(3.9)), Value(4.75)}), listed({add(x_79596, Value(0.7)), Value(4.75)}), listed({x_79596, Value(4.75), x_79596, Value(4.05)}), listed({x_79596, Value(2.45)}), listed({x_79596, Value(1.75), add(x_79596, Value(0.7)), Value(1.75)})}), TX(8629), Value(0.75)}; invoke(t177785, NM(260), SITE(118025), t177786, uint32_t(3)); }); });
(void)({ const Value t177787 = B13_79587; ({ const Value t177788[] = {listed({listed({add(x_79596, Value(0.5)), Value(2.2)}), listed({add(x_79596, Value(2.1)), Value(4.5)})}), G.WHITE20_3004, Value(0.1), Value(0.16)}; invoke(t177787, NM(48), SITE(118026), t177788, uint32_t(4)); }); });
(void)({ const Value t177789 = B13_79587; ({ const Value t177790[] = {listed({listed({add(x_79596, Value(1.0)), Value(2.1)}), listed({add(x_79596, Value(2.7)), Value(4.6)})}), G.WHITE20_3004, Value(0.22), Value(0.1)}; invoke(t177789, NM(48), SITE(118027), t177790, uint32_t(4)); }); });
{ double e_79601 = 0.0;
for (; (e_79601 < 9.0); (e_79601 = (e_79601 + 1.0))) {
{
(void)({ const Value t177792 = B13_79587; ({ const Value t177793[] = {({ Value t177794 = add(x_79596, Value(0.25)); add(t177794, Value((e_79601 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t177792, NM(246), SITE(118028), t177793, uint32_t(4)); }); });
(void)({ const Value t177795 = B13_79587; ({ const Value t177796[] = {({ Value t177797 = add(x_79596, Value(0.25)); add(t177797, Value((e_79601 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t177795, NM(246), SITE(118029), t177796, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177798[] = {B13_79587, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3019, undefined, t177798, uint32_t(4)); });
(void)({ const Value t177799[] = {B13_79587, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3015, undefined, t177799, uint32_t(2)); });
(void)({ sd_79590; undefined; });
return undefined;
}
// function 94030
Value w13087(const Call& c) { (void)c;   const Value v_79658 = c.fn->held_()[0];  Value i_79659 = c[0]; 
return ({ const Value t177987[] = {({ const Value t177988 = v_79658; ({ const Value t177989[] = {i_79659, add(i_79659, Value(2.0))}; invoke(t177988, NM(226), SITE(118110), t177989, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(118109)), undefined, t177987, uint32_t(2)); });
}
// function 95801
Value w13203(const Call& c) { (void)c;   const double W9_80288 = num(c.fn->held_()[0]);  Value __80293 = c[0]; Value e_80294 = c[1]; 
double x_80295 = ((-W9_80288) + (((2.0 * W9_80288) * num(e_80294)) / 30.0));
return listed({Value(x_80295), Value(f13202(x_80295, W9_80288))});
}
// N33 96344
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80600 = c[0]; Value k_80601 = c[1]; Value X_80602 = c[2]; Value a2_80603 = c[3]; Value b_80604 = c[4]; Value c2_80605 = c[5]; 
return Value(({ double t180582 = ({ double t180580 = (num(({ const Value t180578[] = {sd_80600, k_80601, Value((num(X_80602) / num(a2_80603)))}; call(G.noise_229, undefined, t180578, uint32_t(3)); })) * 0.6); (t180580 + (num(({ const Value t180579[] = {sd_80600, add(k_80601, Value(40.0)), Value((num(X_80602) / num(b_80604)))}; call(G.noise_229, undefined, t180579, uint32_t(3)); })) * 0.27)); }); (t180582 + (num(({ const Value t180581[] = {sd_80600, add(k_80601, Value(80.0)), Value((num(X_80602) / num(c2_80605)))}; call(G.noise_229, undefined, t180581, uint32_t(3)); })) * 0.13)); }));
}
// yukata 96637
Value w13280(const Call& c) { (void)c;     Value d_80695 = c[0]; 
return Value((less(d_80695, Value(182.0), 1) && less(d_80695, Value(246.0), 0)));
}
// panes4 96740
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K_80777 = c[0]; Value P15_80778 = c[1]; Value a2_80779 = c[2]; Value b_80780 = c[3]; Value w_80781 = c[4]; Value h4_80782 = c[5]; Value cols2_80783 = c[6]; Value rows4_80784 = c[7]; Value seed2_80785 = c[8]; Value t180859 = c[9]; if (t180859.undef()) t180859 = Value(object()); Value o_80786 = t180859; 
const Value t180860 = K_80777; needObject(t180860); Value c2_80787 = get(t180860, NM(154), SITE(119803)); Value L3_80788 = get(t180860, NM(186), SITE(119804)); Value q2_80789 = Value(object()); double ww_80790 = (num(w_80781) / num(cols2_80783)); double hh_80791 = (num(h4_80782) / num(rows4_80784)); double W9_80792 = ({ double t180862 = (ww_80790 * num(({ const Value t180861 = get(o_80786, NM(4), SITE(119805)); truthy(t180861) ? t180861 : Value(0.66); }))); (t180862 * num(get(P15_80778, NM(250), SITE(119806)))); }); double H6_80793 = ({ double t180864 = (hh_80791 * num(({ const Value t180863 = get(o_80786, NM(197), SITE(119807)); truthy(t180863) ? t180863 : Value(0.52); }))); (t180864 * num(get(P15_80778, NM(250), SITE(119808)))); });
if (((W9_80792 < 0.6) || (H6_80793 < 0.5))) {
return undefined;
}
{ double e_80796 = 0.0;
for (; less(Value(e_80796), rows4_80784, 0); (e_80796 = (e_80796 + 1.0))) {
{ double k_80797 = 0.0;
for (; less(Value(k_80797), cols2_80783, 0); (k_80797 = (k_80797 + 1.0))) {
{
Value v_80798 = ({ const Value t180867[] = {seed2_80785, Value(((e_80796 * 31.0) + 7.0)), Value(k_80797)}; call(G.hash_228, undefined, t180867, uint32_t(3)); }); double g_80799 = std::floor((num(v_80798) * 6.0));
(void)({ const Value t180871 = ({ const Value t180869 = q2_80789; const Value t180870 = Value(g_80799); Value t180868 = element(t180869, t180870); if (!truthy(t180868)) { t180868 = Value(array()); put(t180869, t180870, t180868); } t180868; }); ({ const Value t180872[] = {Value((num(({ const Value t180873 = P15_80778; ({ const Value t180874[] = {add(a2_80779, Value((ww_80790 * (k_80797 + 0.5))))}; invoke(t180873, NM(108), SITE(119809), t180874, uint32_t(1)); }); })) - (W9_80792 / 2.0))), ({ const Value t180875 = P15_80778; ({ const Value t180876[] = {add(b_80780, Value((hh_80791 * ({ double t180878 = (e_80796 + 0.5); (t180878 + (num(({ const Value t180877 = get(o_80786, NM(197), SITE(119810)); truthy(t180877) ? t180877 : Value(0.52); })) / 2.0)); }))))}; invoke(t180875, NM(256), SITE(119811), t180876, uint32_t(1)); }); })}; invoke(t180871, NM(2), SITE(119812), t180872, uint32_t(2)); }); });
}
} }
} }
Value dark5_80794 = ({ const Value t180879 = get(o_80786, NM(218), SITE(119813)); truthy(t180879) ? t180879 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_80795 = ({ const Value t180880 = get(o_80786, NM(1668), SITE(119814)); !t180880.none() ? t180880 : Value(0.5); });
for (Keys t180881(q2_80789); t180881.next();) { Value g_80800 = t180881.now();
{
Value on13_80801 = ({ const Value t180882[] = {K_80777, Value(((num(g_80800) + 0.5) / 6.0)), Value((0.1 + (num(late3_80795) * (0.2 + (0.13 * num(g_80800))))))}; call(G.windows2_3160, undefined, t180882, uint32_t(3)); });
(void)({ const Value t180883 = c2_80787; invoke(t180883, NM(174), SITE(119815), nullptr, uint32_t(0)); });
{ double i_80802 = 0.0;
for (; ({ double t180885 = i_80802; less(Value(t180885), lengthOf(element(q2_80789, g_80800), SITE(119816)), 0); }); (void)(i_80802 = (i_80802 + 2.0))) {
(void)({ const Value t180886 = c2_80787; ({ const Value t180887[] = {({ Value t180888 = element(q2_80789, g_80800); element(t180888, i_80802); }), ({ Value t180889 = element(q2_80789, g_80800); element(t180889, (i_80802 + 1.0)); }), Value(W9_80792), Value(H6_80793)}; invoke(t180886, NM(229), SITE(119817), t180887, uint32_t(4)); }); });
} }
(void)({ const Value t180900 = ({ const Value t180890 = K_80777; ({ const Value t180891[] = {({ const Value t180892 = K_80777; ({ const Value t180893[] = {({ const Value t180894 = K_80777; ({ const Value t180895[] = {({ const Value t180896 = L3_80788; ({ const Value t180897[] = {dark5_80794}; invoke(t180896, NM(282), SITE(119818), t180897, uint32_t(1)); }); }), get(L3_80788, NM(289), SITE(119819)), ({ Value t180899 = ({ const Value t180898 = get(o_80786, NM(336), SITE(119820)); !t180898.none() ? t180898 : Value(0.2); }); add(t180899, Value((0.06 * num(g_80800)))); })}; invoke(t180894, NM(249), SITE(119821), t180895, uint32_t(3)); }); }), ((Jmod(num(g_80800), 3.0) == 1.0) ? G.COOL5_3141 : (looseEqual(g_80800, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3140)), Value((0.92 * num(on13_80801)))}; invoke(t180892, NM(249), SITE(119822), t180893, uint32_t(3)); }); })}; invoke(t180890, NM(248), SITE(119823), t180891, uint32_t(1)); }); }); set(c2_80787, NM(25), t180900, SITE(119824)); t180900; });
(void)({ const Value t180901[] = {Value(function(w13301, "", 0, {c2_80787}, 2))}; call(G.plain_468, undefined, t180901, uint32_t(1)); });
}
}
return undefined;
}
// matsu 96861
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80921 = c[0]; 
double b_80922 = ((num(({ const Value t181125[] = {s2_80921, Value(1.0)}; call(G.hash_228, undefined, t181125, uint32_t(2)); })) - 0.5) * 0.5); Value m3_80924 = Value(array()); Value bark2_80925 = Value(array());
{ double i_80929 = 0.0;
for (; (i_80929 <= 8.0); (i_80929 = (i_80929 + 1.0))) {
(void)({ const Value t181127 = bark2_80925; ({ const Value t181128[] = {listed({Value(({ double t181129 = f13318(((i_80929 / 8.0) * 0.86), b_80922, s2_80921); (t181129 - (0.03 * (1.0 - (i_80929 / 11.0)))); })), Value(((i_80929 / 8.0) * 0.86))})}; invoke(t181127, NM(2), SITE(119929), t181128, uint32_t(1)); }); });
} }
{ double i_80930 = 8.0;
for (; (i_80930 >= 0.0); (i_80930 = (i_80930 - 1.0))) {
(void)({ const Value t181131 = bark2_80925; ({ const Value t181132[] = {listed({Value(({ double t181133 = f13318(((i_80930 / 8.0) * 0.86), b_80922, s2_80921); (t181133 + (0.03 * (1.0 - (i_80930 / 11.0)))); })), Value(((i_80930 / 8.0) * 0.86))})}; invoke(t181131, NM(2), SITE(119930), t181132, uint32_t(1)); }); });
} }
(void)({ const Value t181134 = m3_80924; ({ const Value t181135[] = {bark2_80925}; invoke(t181134, NM(2), SITE(119931), t181135, uint32_t(1)); }); });
double n3_80926 = 6.0;
{ double i_80931 = 0.0;
for (; (i_80931 < n3_80926); (i_80931 = (i_80931 + 1.0))) {
{
double u_80932 = (0.4 + ((0.56 * i_80931) / (n3_80926 - 1.0))); double d_80933 = (truthy(double(i32(i_80931) & i32(1.0))) ? 1.0 : (-1.0)); double w_80934 = ((0.27 * (1.15 - u_80932)) + 0.1); double x_80935 = ({ double t181137 = f13318((u_80932 * 0.86), b_80922, s2_80921); (t181137 + (((d_80933 * w_80934) * 0.72) * ((i_80931 == (n3_80926 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t181138 = m3_80924; ({ const Value t181139[] = {({ const Value t181140[] = {Value(f13318((u_80932 * 0.8), b_80922, s2_80921)), Value((u_80932 * 0.8)), Value(x_80935), Value((u_80932 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2440, undefined, t181140, uint32_t(6)); }), ({ const Value t181141[] = {Value(({ double t181142 = (num(s2_80921) * 11.0); (t181142 + i_80931); })), Value(x_80935), Value((u_80932 * 0.97)), Value(w_80934), Value((0.05 + (0.016 * num(({ const Value t181143[] = {s2_80921, Value(i_80931)}; call(G.hash_228, undefined, t181143, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2443, undefined, t181141, uint32_t(7)); }), ({ const Value t181144[] = {Value(({ double t181145 = (num(s2_80921) * 5.0); (t181145 + i_80931); })), Value((x_80935 + ((d_80933 * w_80934) * 0.2))), Value(((u_80932 * 0.97) + 0.035)), Value((w_80934 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2443, undefined, t181144, uint32_t(7)); })}; invoke(t181138, NM(2), SITE(119932), t181139, uint32_t(3)); }); });
}
} }
Value g_80927 = ({ const Value t181146[] = {m3_80924}; call(G.many3_2439, undefined, t181146, uint32_t(1)); });
(void)({ const Value t181147 = bark2_80925; set(g_80927, NM(224), t181147, SITE(119933)); t181147; });
(void)({ const double t181148 = 20.0; set(g_80927, NM(1446), Value(t181148), SITE(119934)); t181148; });
(void)({ const Value t181149 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f13318(0.3, b_80922, s2_80921) - 0.02)), Value(0.3)}), listed({Value((f13318(0.4, b_80922, s2_80921) - 0.34)), Value(0.42)}), listed({Value((f13318(0.6, b_80922, s2_80921) - 0.1)), Value(0.56)}), listed({Value((f13318(0.6, b_80922, s2_80921) - 0.26)), Value(0.68)}), listed({Value((f13318(0.8, b_80922, s2_80921) - 0.2)), Value(0.88)}), listed({Value(f13318(0.86, b_80922, s2_80921)), Value(1.0)}), listed({Value((f13318(0.8, b_80922, s2_80921) + 0.22)), Value(0.86)}), listed({Value((f13318(0.7, b_80922, s2_80921) + 0.06)), Value(0.72)}), listed({Value((f13318(0.6, b_80922, s2_80921) + 0.32)), Value(0.6)}), listed({Value((f13318(0.4, b_80922, s2_80921) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_80927, NM(352), t181149, SITE(119935)); t181149; });
return g_80927;
}
// office 98060
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value l_81286 = restArgs(c, 0); 
return ({ Arr* t181712 = array(3); t181712->push(TX(8676)); t181712->push(G.office__6856); spread(t181712, l_81286); const Value t181712r = call(G.whole_3217, undefined, t181712->a, uint32_t(t181712->n)); keep(t181712); t181712r; });
}
// reflect 100587
Value w13511(const Call& c) { (void)c;     Value K_82179 = c[0]; Value P15_82180 = c[1]; Value l_82181 = c[2]; Value q2_82182 = c[3]; Value t184095 = c[4]; if (t184095.undef()) t184095 = Value(0.42); Value al_82183 = t184095; 
const Value t184096 = K_82179; needObject(t184096); Value c2_82184 = get(t184096, NM(154), SITE(121385));
(void)({ const Value t184097 = c2_82184; invoke(t184097, NM(31), SITE(121386), nullptr, uint32_t(0)); });
(void)({ const Value t184104 = ({ const Value t184098 = K_82179; ({ const Value t184099[] = {({ const Value t184100 = K_82179; ({ const Value t184101[] = {({ const Value t184102 = get(K_82179, NM(186), SITE(121387)); ({ const Value t184103[] = {q2_82182}; invoke(t184102, NM(282), SITE(121388), t184103, uint32_t(1)); }); }), get(get(K_82179, NM(186), SITE(121389)), NM(289), SITE(121390)), Value(0.35)}; invoke(t184100, NM(249), SITE(121391), t184101, uint32_t(3)); }); }), al_82183}; invoke(t184098, NM(248), SITE(121392), t184099, uint32_t(2)); }); }); set(c2_82184, NM(25), t184104, SITE(121393)); t184104; });
(void)({ const Value t184105 = c2_82184; invoke(t184105, NM(174), SITE(121394), nullptr, uint32_t(0)); });
for (Walk t184106(l_82181); t184106.next();) { const Value t184107 = listOf(t184106.now()); Value a2_82185 = element(t184107, 0.0); Value w_82186 = element(t184107, 1.0); Value h4_82187 = element(t184107, 2.0);
{ double e_82188 = 0.0;
for (; (e_82188 < 7.0); (e_82188 = (e_82188 + 1.0))) {
{
double y_82189 = (({ double t184109 = ((-num(h4_82187)) * 0.5); (t184109 * (e_82188 + 0.4)); }) / 7.0); Value x_82190 = add(a2_82185, Value(({ double t184111 = (0.22 * num(w_82186)); (t184111 * std::sin(({ double t184110 = (num(get(K_82179, NM(148), SITE(121395))) * 1.1); (t184110 + (e_82188 * 1.9)); }))); }))); double W9_82191 = (num(w_82186) * (1.0 - (e_82188 * 0.08)));
(void)({ const Value t184112 = c2_82184; ({ const Value t184113[] = {({ const Value t184114 = P15_82180; ({ const Value t184115[] = {Value((num(x_82190) - (W9_82191 / 2.0)))}; invoke(t184114, NM(108), SITE(121396), t184115, uint32_t(1)); }); }), ({ const Value t184116 = P15_82180; ({ const Value t184117[] = {Value(y_82189)}; invoke(t184116, NM(256), SITE(121397), t184117, uint32_t(1)); }); }), Value((W9_82191 * num(get(P15_82180, NM(250), SITE(121398))))), Value(Jmax(0.7, ({ double t184118 = (num(h4_82187) * 0.042); (t184118 * num(get(P15_82180, NM(250), SITE(121399)))); })))}; invoke(t184112, NM(229), SITE(121400), t184113, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t184119 = c2_82184; invoke(t184119, NM(176), SITE(121401), nullptr, uint32_t(0)); });
(void)({ const Value t184120 = c2_82184; invoke(t184120, NM(38), SITE(121402), nullptr, uint32_t(0)); });
return undefined;
}
// posts 100687
Value w13522(const Call& c) { (void)c;     Value K_82260 = c[0]; Value a2_82261 = c[1]; Value b_82262 = c[2]; Value z_82263 = c[3]; Value S37_82264 = c[4]; Value h0_82265 = c[5]; Value h1_82266 = c[6]; Value col_82267 = c[7]; Value w_82268 = c[8]; 
const Value t184250 = K_82260; needObject(t184250); Value c2_82269 = get(t184250, NM(154), SITE(121473)); Value PX_82270 = get(t184250, NM(311), SITE(121474)); Value PY_82271 = get(t184250, NM(312), SITE(121475)); Value world_82272 = get(t184250, NM(144), SITE(121476));
(void)({ const Value t184251 = c2_82269; invoke(t184251, NM(174), SITE(121477), nullptr, uint32_t(0)); });
{ Value X_82273 = Value((std::ceil((num(a2_82261) / num(S37_82264))) * num(S37_82264)));
for (; less(X_82273, b_82262, 2); (void)(X_82273 = add(X_82273, S37_82264))) {
{
Value x_82274 = ({ const Value t184253[] = {X_82273, z_82263}; call(PX_82270, undefined, t184253, uint32_t(2)); });
(void)({ const Value t184254 = c2_82269; ({ const Value t184255[] = {x_82274, ({ const Value t184256[] = {add(({ const Value t184257 = world_82272; ({ const Value t184258[] = {X_82273}; invoke(t184257, NM(40), SITE(121478), t184258, uint32_t(1)); }); }), h0_82265), z_82263}; call(PY_82271, undefined, t184256, uint32_t(2)); })}; invoke(t184254, NM(181), SITE(121479), t184255, uint32_t(2)); }); });
(void)({ const Value t184259 = c2_82269; ({ const Value t184260[] = {x_82274, ({ const Value t184261[] = {add(({ const Value t184262 = world_82272; ({ const Value t184263[] = {X_82273}; invoke(t184262, NM(40), SITE(121480), t184263, uint32_t(1)); }); }), h1_82266), z_82263}; call(PY_82271, undefined, t184261, uint32_t(2)); })}; invoke(t184259, NM(180), SITE(121481), t184260, uint32_t(2)); }); });
}
} }
(void)({ const Value t184264 = col_82267; set(c2_82269, NM(173), t184264, SITE(121482)); t184264; });
(void)({ const Value t184265 = w_82268; set(c2_82269, NM(177), t184265, SITE(121483)); t184265; });
(void)({ const Value t184266 = c2_82269; invoke(t184266, NM(178), SITE(121484), nullptr, uint32_t(0)); });
return undefined;
}
// pumpAt 102019
Value w13660(const Call& c) { Globals& G = *now_; (void)c;     Value K_83108 = c[0]; Value i_83109 = c[1]; Value B13_83110 = c[2]; Value T5_83111 = c[3]; Value x_83112 = c[4]; Value on13_83113 = c[5]; Value at15_83114 = c[6]; 
Value P15_83115 = ({ const Value t186651[] = {K_83108, ({ const Value t186652 = B13_83110; ({ const Value t186653[] = {x_83112}; invoke(t186652, NM(108), SITE(122835), t186653, uint32_t(1)); }); }), ({ const Value t186654 = B13_83110; ({ const Value t186655[] = {Value(0.0), x_83112}; invoke(t186654, NM(256), SITE(122836), t186655, uint32_t(2)); }); }), get(B13_83110, NM(250), SITE(122837)), get(T5_83111, NM(254), SITE(122838))}; call(G.pen6_3150, undefined, t186651, uint32_t(5)); }); double y_83116 = 4.86; double sw_83117 = (0.03 * std::sin(num(add(Value((num(get(K_83108, NM(148), SITE(122839))) * 1.1)), x_83112)))); double low9_83118 = (truthy(at15_83114) ? 1.25 : 2.2);
(void)({ const Value t186656 = P15_83115; ({ const Value t186657[] = {Value((-1.1)), Value((y_83116 - 0.42)), Value(2.2), Value(0.46), ({ const Value t186658 = K_83108; ({ const Value t186659[] = {({ const Value t186660 = K_83108; ({ const Value t186661[] = {({ const Value t186662 = T5_83111; ({ const Value t186663[] = {get(T5_83111, NM(892), SITE(122840))}; invoke(t186662, NM(663), SITE(122841), t186663, uint32_t(1)); }); }), get(T5_83111, NM(892), SITE(122842)), Value((0.8 * num(({ const Value t186664[] = {K_83108}; call(G.eve3_3159, undefined, t186664, uint32_t(1)); }))))}; invoke(t186660, NM(249), SITE(122843), t186661, uint32_t(3)); }); })}; invoke(t186658, NM(248), SITE(122844), t186659, uint32_t(1)); }); })}; invoke(t186656, NM(107), SITE(122845), t186657, uint32_t(5)); }); });
(void)({ const Value t186665 = G.HOSE_3333; ({ const Value t186666[] = {Value(function(w13661, "", 2, {at15_83114, Value(low9_83118), P15_83115, Value(y_83116), Value(sw_83117), K_83108, T5_83111}, 2))}; invoke(t186665, NM(21), SITE(122846), t186666, uint32_t(1)); }); });
return undefined;
}
// function 102022
Value w13661(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_83114 = c.fn->held_()[0]; const double low9_83118 = num(c.fn->held_()[1]); const Value P15_83115 = c.fn->held_()[2]; const double y_83116 = num(c.fn->held_()[3]); const double sw_83117 = num(c.fn->held_()[4]); const Value K_83108 = c.fn->held_()[5]; const Value T5_83111 = c.fn->held_()[6];  Value q2_83119 = c[0]; Value e_83120 = c[1]; 
double a2_83121 = ((-0.4) + (num(e_83120) * 0.4)); double d_83122 = (truthy(({ const bool t186667 = equal(e_83120, Value(1.0)); !t186667 ? Value(t186667) : at15_83114; })) ? low9_83118 : (2.2 + (0.1 * num(e_83120))));
(void)({ const Value t186668 = P15_83115; ({ const Value t186669[] = {listed({listed({Value(a2_83121), Value((y_83116 - 0.42))}), listed({Value((a2_83121 + (sw_83117 * 2.0))), ({ const Value t186670[] = {Value(y_83116), Value(d_83122), Value(0.5)}; call(G.mix3_225, undefined, t186670, uint32_t(3)); }), Value((a2_83121 + sw_83117)), Value((d_83122 + 0.3))})}), null, ({ const Value t186671 = K_83108; ({ const Value t186672[] = {({ const Value t186673 = T5_83111; ({ const Value t186674[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t186673, NM(663), SITE(122847), t186674, uint32_t(1)); }); })}; invoke(t186671, NM(248), SITE(122848), t186672, uint32_t(1)); }); })}; invoke(t186668, NM(501), SITE(122849), t186669, uint32_t(3)); }); });
(void)({ const Value t186675 = P15_83115; ({ const Value t186676[] = {Value(((a2_83121 - 0.06) + sw_83117)), Value(d_83122), Value(0.12), Value(0.32), ({ const Value t186677 = K_83108; ({ const Value t186678[] = {({ const Value t186679 = T5_83111; ({ const Value t186680[] = {q2_83119}; invoke(t186679, NM(663), SITE(122850), t186680, uint32_t(1)); }); })}; invoke(t186677, NM(248), SITE(122851), t186678, uint32_t(1)); }); })}; invoke(t186675, NM(107), SITE(122852), t186676, uint32_t(5)); }); });
(void)({ const Value t186681 = P15_83115; ({ const Value t186682[] = {listed({listed({listed({Value((a2_83121 + sw_83117)), Value(d_83122)}), listed({Value(((a2_83121 + 0.13) + sw_83117)), Value((d_83122 - 0.16))})})}), ({ const Value t186683 = K_83108; ({ const Value t186684[] = {({ const Value t186685 = T5_83111; ({ const Value t186686[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t186685, NM(663), SITE(122853), t186686, uint32_t(1)); }); })}; invoke(t186683, NM(248), SITE(122854), t186684, uint32_t(1)); }); }), Value(1.4)}; invoke(t186681, NM(261), SITE(122855), t186682, uint32_t(3)); }); });
return undefined;
}
// S13 102127
Value w13676(const Call& c) { (void)c;     Value w_83192 = c[0]; Value d_83193 = c[1]; Value h4_83194 = c[2]; Value at15_83195 = c[3]; Value m3_83196 = restArgs(c, 4); 
return made(SHAPE(1836), {listed({w_83192, d_83193, h4_83194}), at15_83195, m3_83196});
}
// behind 102297
Value w13679(const Call& c) { (void)c;     Value K_83199 = c[0]; 
(void)f3666(K_83199);
(void)f3636(K_83199, undefined);
(void)f3729(K_83199);
(void)f3741(K_83199);
return undefined;
}
// grow 103073
Value w13732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83352 = c[0]; 
while (less(get(self, NM(140), SITE(123023)), n3_83352, 2)) {
{
if (({ Value t187048 = ({ Value t187047 = get(self, NM(137), SITE(123024)); add(t187047, get(self, NM(140), SITE(123025))); }); less(t187048, lengthOf(get(self, NM(108), SITE(123026)), SITE(123027)), 3); })) {
(void)({ const Value t187049 = self; ({ const Value t187050[] = {Value(0.0), Value((G.BLOCK2_3384 * 4.0))}; invoke(t187049, NM(435), SITE(123028), t187050, uint32_t(2)); }); });
}
Value i_83353 = ({ Value t187051 = get(self, NM(137), SITE(123029)); add(t187051, get(self, NM(140), SITE(123030))); }); Value s2_83354 = ({ Value t187053 = get(self, NM(123), SITE(123031)); add(t187053, Value(({ Value t187052 = get(self, NM(140), SITE(123032)); (num(t187052) * G.STEP9_3383); }))); }); Value a0_83355 = ({ Value t187054 = get(self, NM(1411), SITE(123033)); element(t187054, (num(i_83353) - 1.0)); }); Value want_83356 = ({ const Value t187055 = self; ({ const Value t187056[] = {s2_83354}; invoke(t187055, NM(3146), SITE(123034), t187056, uint32_t(1)); }); }); Value was_83357 = ({ const Value t187057 = self; ({ const Value t187058[] = {Value((num(s2_83354) - G.STEP9_3383))}; invoke(t187057, NM(3146), SITE(123035), t187058, uint32_t(1)); }); }); Value k_83358 = ({ const Value t187059[] = {({ double t187062 = ({ double t187060 = (num(want_83356) - num(was_83357)); (t187060 / G.STEP9_3383); }); add(Value(t187062), ({ const Value t187061[] = {Value(((num(want_83356) - num(a0_83355)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_224, undefined, t187061, uint32_t(3)); })); }), Value((-G.BEND2_3386)), Value(G.BEND2_3386)}; call(G.clamp4_224, undefined, t187059, uint32_t(3)); }); Value k1_83359 = ({ Value t187066 = ({ Value t187063 = get(self, NM(1016), SITE(123036)); element(t187063, (num(i_83353) - 1.0)); }); add(t187066, ({ const Value t187064[] = {Value((num(k_83358) - num(({ Value t187065 = get(self, NM(1016), SITE(123037)); element(t187065, (num(i_83353) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3383)), Value((0.000022 * G.STEP9_3383))}; call(G.clamp4_224, undefined, t187064, uint32_t(3)); })); }); Value a2_83360 = add(a0_83355, Value((num(k1_83359) * G.STEP9_3383)));
(void)({ const Value t187067 = k1_83359; put(get(self, NM(1016), SITE(123038)), i_83353, t187067); t187067; });
(void)({ const Value t187068 = a2_83360; put(get(self, NM(1411), SITE(123039)), i_83353, t187068); t187068; });
(void)({ Value t187073 = get(self, NM(108), SITE(123041)); ({ const Value t187072 = ({ Value t187071 = ({ Value t187069 = get(self, NM(108), SITE(123040)); element(t187069, (num(i_83353) - 1.0)); }); add(t187071, Value(({ double t187070 = std::sin((num(add(a2_83360, a0_83355)) / 2.0)); (t187070 * G.STEP9_3383); }))); }); put(t187073, i_83353, t187072); t187072; }); });
(void)({ Value t187078 = get(self, NM(653), SITE(123043)); ({ const double t187077 = ({ Value t187076 = ({ Value t187074 = get(self, NM(653), SITE(123042)); element(t187074, (num(i_83353) - 1.0)); }); (num(t187076) - ({ double t187075 = std::cos((num(add(a2_83360, a0_83355)) / 2.0)); (t187075 * G.STEP9_3383); })); }); put(t187078, i_83353, Value(t187077)); t187077; }); });
({ const Value t187079 = self; const Value t187081 = get(t187079, NM(140), SITE(123044)); const double t187082 = (num(t187081) + 1.0); set(t187079, NM(140), Value(t187082), SITE(123045)); t187082; });
}
}
return undefined;
}
// atanh 103184
Value w13743(const Call& c) { (void)c;     Value x_83418 = c[0]; 
return Value((0.5 * std::log(({ Value t187200 = add(Value(1.0), x_83418); (num(t187200) / (1.0 - num(x_83418))); }))));
}
// bedOf 104375
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83727 = c[0]; Value C6_83728 = c[1]; 
Value R4_83729 = ({ const Value t187678 = get(C6_83728, NM(354), SITE(123554)); truthy(t187678) ? t187678 : G.STONE5_3451; });
return ((equal(get(get(get(sc_83727, NM(4), SITE(123558)), NM(78), SITE(123559)), NM(49), SITE(123560)), TX(34)) && !truthy(get(sc_83727, NM(340), SITE(123561)))) ? ({ const Value t187679[] = {({ const Value t187680[] = {get(C6_83728, NM(154), SITE(123555)), Value(0.87)}; call(G.dim3_3450, undefined, t187680, uint32_t(2)); }), R4_83729, Value((0.85 * num(({ const Value t187681[] = {Value(({ Value t187682 = element(get(C6_83728, NM(154), SITE(123556)), 0.0); (num(t187682) / Jmax(1.0, num(element(get(C6_83728, NM(154), SITE(123557)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_227, undefined, t187681, uint32_t(3)); }))))}; call(G.mixc6_3449, undefined, t187679, uint32_t(3)); }) : R4_83729);
}
// S_2 104513
Value w13832(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83751 = c[0]; Value K_83752 = c[1]; 
return ({ const Value t187725 = K_83752; Value t187724 = get(t187725, NM(631), SITE(123604)); if (t187724.none()) { t187724 = ({ const Value t187726 = sc_83751; ({ const Value t187727[] = {({ const Value t187728[] = {({ const Value t187729[] = {get(K_83752, NM(154), SITE(123606)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_83752, NM(1313), SITE(123607))}; call(G.mixc6_3449, undefined, t187729, uint32_t(3)); }), Value(({ Value t187732 = get(K_83752, NM(576), SITE(123608)); (num(t187732) * (1.0 - (0.12 * num(({ const Value t187730[] = {({ Value t187731 = get(K_83752, NM(1091), SITE(123609)); add(t187731, get(K_83752, NM(1313), SITE(123610))); }), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t187730, uint32_t(3)); }))))); }))}; call(G.dim3_3450, undefined, t187728, uint32_t(2)); })}; invoke(t187726, NM(296), SITE(123611), t187727, uint32_t(1)); }); }); set(t187725, NM(631), t187724, SITE(123605)); } t187724; });
}
// peak3 104850
Value f13847(Value p_83877, Value q2_83878, Value r_83879, Value c2_83880, Value L3_83858) { 
return ({ const Value t187908 = L3_83858; ({ const Value t187909[] = {p_83877, q2_83878, r_83879, r_83879, c2_83880, Value(3.0)}; invoke(t187908, NM(1650), SITE(123665), t187909, uint32_t(6)); }); });
}
// wall 106700
Value w13967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84610 = c[0]; Value X12_84611 = c[1]; Value y02_84612 = c[2]; Value y12_84613 = c[3]; Value d_84614 = c[4]; Value c2_84615 = c[5]; Value k_84616 = c[6]; 
(void)({ const Value t188969 = self; ({ const Value t188970[] = {listed({listed({X02_84610, y02_84612, d_84614}), listed({X12_84611, y02_84612, d_84614}), listed({X12_84611, y12_84613, d_84614}), listed({X02_84610, y12_84613, d_84614})}), c2_84615, k_84616}; invoke(t188969, NM(674), SITE(124296), t188970, uint32_t(3)); }); });
return undefined;
}
// function 110690
Value w14421(const Call& c) { (void)c;   const Value s2_87125 = c.fn->held_()[0];  Value p_87132 = c[0]; Value q2_87133 = c[1]; 
return Value(({ Value t193838 = ({ const Value t193834 = p_87132; ({ const Value t193835[] = {s2_87125}; invoke(t193834, NM(352), SITE(127027), t193835, uint32_t(1)); }); }); (num(t193838) - num(({ const Value t193836 = q2_87133; ({ const Value t193837[] = {s2_87125}; invoke(t193836, NM(352), SITE(127028), t193837, uint32_t(1)); }); }))); }));
}
// roam 112463
Value w14540(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7049;
}
// colours 115019
Value w14686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88243 = c[0]; Value z_88244 = c[1]; Value h4_88245 = c[2]; Value side7_88246 = c[3]; Value s0_88247 = c[4]; 
Value w_88248 = get(self, NM(4), SITE(128872)); const Value t196113 = listOf(({ const Value t196111 = w_88248; ({ const Value t196112[] = {X_88243}; invoke(t196111, NM(416), SITE(128873), t196112, uint32_t(1)); }); })); Value a2_88249 = element(t196113, 0.0); Value b_88250 = element(t196113, 1.0); Value t_88251 = element(t196113, 2.0); Value R4_88252 = ({ Value t196114 = get(get(self, NM(78), SITE(128874)), NM(389), SITE(128875)); element(t196114, (less(t_88251, Value(0.5), 0) ? a2_88249 : b_88250)); }); Value both_88253 = Value(function(w14687, "both", 1, {a2_88249, t_88251, b_88250, self}, 2));
Value c2_88254 = undefined;
if (truthy(get(self, NM(340), SITE(128876)))) {
{
Value A3_88263 = element(get(get(self, NM(78), SITE(128877)), NM(389), SITE(128878)), a2_88249); Value B13_88264 = element(get(get(self, NM(78), SITE(128879)), NM(389), SITE(128880)), b_88250); double d2_88265 = ({ double t196119 = (1.0 + (0.07 * num(({ const Value t196115[] = {get(w_88248, NM(131), SITE(128881)), Value(22.0), Value((num(X_88243) / 52.0)), Value((num(z_88244) / 60.0))}; call(G.noise2_230, undefined, t196115, uint32_t(4)); })))); (t196119 + ({ double t196118 = (0.035 * (1.0 - num(({ const Value t196116[] = {z_88244, Value(90.0), Value(260.0)}; call(G.ease_227, undefined, t196116, uint32_t(3)); })))); (t196118 * num(({ const Value t196117[] = {get(w_88248, NM(131), SITE(128882)), Value(23.0), Value((num(X_88243) / 17.0)), Value((num(z_88244) / 19.0))}; call(G.noise2_230, undefined, t196117, uint32_t(4)); }))); })); });
Value g_88266 = ({ const Value t196120[] = {({ const Value t196121 = self; ({ const Value t196122[] = {get(A3_88263, NM(381), SITE(128883))}; invoke(t196121, NM(966), SITE(128884), t196122, uint32_t(1)); }); }), ({ const Value t196123 = self; ({ const Value t196124[] = {get(B13_88264, NM(381), SITE(128885))}; invoke(t196123, NM(966), SITE(128886), t196124, uint32_t(1)); }); }), t_88251}; call(G.mixc11_3868, undefined, t196120, uint32_t(3)); }); Value r_88267 = ({ const Value t196125[] = {({ const Value t196128 = ({ const Value t196126 = self; ({ const Value t196127[] = {get(A3_88263, NM(354), SITE(128887))}; invoke(t196126, NM(966), SITE(128888), t196127, uint32_t(1)); }); }); truthy(t196128) ? t196128 : G.ROCK3_3873; }), ({ const Value t196131 = ({ const Value t196129 = self; ({ const Value t196130[] = {get(B13_88264, NM(354), SITE(128889))}; invoke(t196129, NM(966), SITE(128890), t196130, uint32_t(1)); }); }); truthy(t196131) ? t196131 : G.ROCK3_3873; }), t_88251}; call(G.mixc11_3868, undefined, t196125, uint32_t(3)); }); double q2_88268 = ({ Value t196136 = ({ Value t196133 = ({ Value t196132 = element(r_88267, 0.0); add(t196132, element(r_88267, 1.0)); }); add(t196133, element(r_88267, 2.0)); }); (num(t196136) / num(({ Value t196135 = ({ Value t196134 = element(g_88266, 0.0); add(t196134, element(g_88266, 1.0)); }); add(t196135, element(g_88266, 2.0)); }))); });
return made(SHAPE(2051), {({ const Value t196137 = g_88266; ({ const Value t196138[] = {Value(function(w14688, "", 1, {Value(d2_88265)}, 2))}; invoke(t196137, NM(16), SITE(128891), t196138, uint32_t(1)); }); }), ({ const Value t196139 = g_88266; ({ const Value t196140[] = {Value(function(w14689, "", 1, {Value(q2_88268)}, 2))}; invoke(t196139, NM(16), SITE(128892), t196140, uint32_t(1)); }); }), ({ Value t196141 = get(get(self, NM(78), SITE(128893)), NM(389), SITE(128894)); element(t196141, (less(t_88251, Value(0.5), 0) ? a2_88249 : b_88250)); })});
}
}
Value over22_88255 = ({ const Value t196142[] = {w_88248, X_88243}; call(G.over17_3540, undefined, t196142, uint32_t(2)); }); Value F6_88256 = ((less(z_88244, Value(57.0), 1) && !truthy(({ const Value t196148 = over22_88255; !truthy(t196148) ? t196148 : Value(less(z_88244, Value(280.0), 0)); }))) ? (truthy(({ const Value t196147 = get(R4_88252, NM(1594), SITE(128899)); !truthy(t196147) ? t196147 : Value(!truthy(get(R4_88252, NM(477), SITE(128900)))); })) ? ((less(z_88244, Value(1300.0), 0) && !truthy(get(w_88248, NM(117), SITE(128896)))) ? ({ const Value t196143 = self; ({ const Value t196144[] = {X_88243, z_88244, side7_88246}; invoke(t196143, NM(1782), SITE(128895), t196144, uint32_t(3)); }); }) : null) : (!truthy(get(R4_88252, NM(124), SITE(128898))) ? ({ const Value t196145 = self; ({ const Value t196146[] = {f3782(self, X_88243, z_88244, side7_88246), X_88243, z_88244, side7_88246}; invoke(t196145, NM(118), SITE(128897), t196146, uint32_t(4)); }); }) : null)) : null);
(void)(c2_88254 = (truthy(F6_88256) ? ({ const Value t196149[] = {({ const Value t196150 = self; ({ const Value t196151[] = {({ const Value t196152[] = {TX(670)}; call(both_88253, undefined, t196152, uint32_t(1)); })}; invoke(t196150, NM(365), SITE(128901), t196151, uint32_t(1)); }); }), get(F6_88256, NM(154), SITE(128902)), ({ const Value t196153 = get(F6_88256, NM(1687), SITE(128903)); truthy(t196153) ? t196153 : Value(0.85); })}; call(G.mixc11_3868, undefined, t196149, uint32_t(3)); }) : ({ const Value t196154 = self; ({ const Value t196155[] = {({ const Value t196156[] = {TX(670)}; call(both_88253, undefined, t196156, uint32_t(1)); })}; invoke(t196154, NM(365), SITE(128904), t196155, uint32_t(1)); }); })));
(void)(c2_88254 = ({ const Value t196157[] = {get(get(w_88248, NM(78), SITE(128905)), NM(49), SITE(128906)), c2_88254, get(self, NM(348), SITE(128907)), h4_88245}; call(G.straw_789, undefined, t196157, uint32_t(4)); }));
double d_88257 = ({ double t196163 = (1.0 + ({ double t196159 = (less(z_88244, Value(57.0), 0) ? 0.03 : 0.06); (t196159 * num(({ const Value t196158[] = {get(w_88248, NM(131), SITE(128908)), Value(22.0), Value((num(X_88243) / (40.0 + (num(z_88244) * 0.12)))), Value((num(z_88244) / (36.0 + (num(z_88244) * 0.16))))}; call(G.noise2_230, undefined, t196158, uint32_t(4)); }))); })); (t196163 + ({ double t196162 = (0.025 * (1.0 - num(({ const Value t196160[] = {z_88244, Value(90.0), Value(260.0)}; call(G.ease_227, undefined, t196160, uint32_t(3)); })))); (t196162 * num(({ const Value t196161[] = {get(w_88248, NM(131), SITE(128909)), Value(23.0), Value((num(X_88243) / 15.0)), Value((num(z_88244) / 17.0))}; call(G.noise2_230, undefined, t196161, uint32_t(4)); }))); })); });
Value far7_88258 = (truthy(get(R4_88252, NM(1371), SITE(128912))) ? ({ Arr* t196164 = array(2); t196164->push(z_88244); spread(t196164, (truthy(get(R4_88252, NM(1316), SITE(128911))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R4_88252, NM(1402), SITE(128910))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t196164r = call(G.ease_227, undefined, t196164->a, uint32_t(t196164->n)); keep(t196164); t196164r; }) : Value(0.0));
if (less(far7_88258, Value(0.0), 1)) {
(void)(c2_88254 = ({ const Value t196165[] = {c2_88254, ({ const Value t196166[] = {TX(672)}; call(both_88253, undefined, t196166, uint32_t(1)); }), far7_88258}; call(G.mixc11_3868, undefined, t196165, uint32_t(3)); }));
}
(void)(c2_88254 = listed({Value((num(element(c2_88254, 0.0)) * d_88257)), Value((num(element(c2_88254, 1.0)) * d_88257)), Value((num(element(c2_88254, 2.0)) * d_88257))}));
Value rock3_88259 = ({ const Value t196167[] = {TX(1811)}; call(both_88253, undefined, t196167, uint32_t(1)); });
return made(SHAPE(2052), {c2_88254, rock3_88259, R4_88252, over22_88255, F6_88256, ({ Value t196169; t196169 = ({ const Value t196170 = F6_88256; if (t196170.none()) goto L196168; get(t196170, NM(508), SITE(128913)); }); L196168: t196169; }), ({ Value t196172; t196172 = ({ const Value t196173 = F6_88256; if (t196173.none()) goto L196171; get(t196173, NM(641), SITE(128914)); }); L196171: t196172; }), ({ Value t196175; t196175 = ({ const Value t196176 = F6_88256; if (t196176.none()) goto L196174; get(t196176, NM(656), SITE(128915)); }); L196174: t196175; }), ({ Value t196178; t196178 = ({ const Value t196179 = F6_88256; if (t196179.none()) goto L196177; get(t196179, NM(793), SITE(128916)); }); L196177: t196178; })});
}
// function 115718
Value w14829(const Call& c) { (void)c;     Value i_88926 = c[0]; 
return Value(equal(get(i_88926, NM(56), SITE(130161)), TX(60)));
}
// function 115931
Value w14866(const Call& c) { (void)c;   const Value X_89218 = c.fn->held_()[0]; const Value r_89219 = c.fn->held_()[1];  Value q2_89220 = c[0]; 
return Value((less(X_89218, Value((num(get(q2_89220, NM(77), SITE(130642))) - num(r_89219))), 1) && less(X_89218, add(get(q2_89220, NM(75), SITE(130643)), r_89219), 0)));
}
// function 116414
Value w14923(const Call& c) { (void)c;   const double k_89591 = num(c.fn->held_()[0]);  Value v_89592 = c[0]; 
return Value((num(v_89592) * k_89591));
}
// line 117141
Value w15000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_90062 = c[0]; Value w_90063 = c[1]; Value col_90064 = c[2]; Value a2_90065 = c[3]; 
Value c2_90066 = get(self, NM(154), SITE(132847));
(void)({ const Value t200033 = w_90063; set(c2_90066, NM(177), t200033, SITE(132848)); t200033; });
(void)({ const Value t200036 = ({ const Value t200034 = self; ({ const Value t200035[] = {col_90064, a2_90065}; invoke(t200034, NM(248), SITE(132849), t200035, uint32_t(2)); }); }); set(c2_90066, NM(173), t200036, SITE(132850)); t200036; });
(void)({ const Value t200037 = c2_90066; ({ const Value t200038[] = {p_90062}; invoke(t200037, NM(178), SITE(132851), t200038, uint32_t(1)); }); });
return undefined;
}
// nose 118987
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90365 = c[0]; 
(void)({ const Value t200719 = P15_90365; ({ const Value t200720[] = {TX(8979), Value(2.6), TX(1477), Value(1.0)}; invoke(t200719, NM(1855), SITE(133122), t200720, uint32_t(4)); }); });
(void)f4855(P15_90365, TX(8980), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t200721 = P15_90365; ({ const Value t200722[] = {TX(1905), ({ const Value t200723[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3924, undefined, t200723, uint32_t(4)); })}; invoke(t200721, NM(272), SITE(133123), t200722, uint32_t(2)); }); });
(void)({ const Value t200724[] = {P15_90365, ({ const Value t200725[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3925, undefined, t200725, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3948, undefined, t200724, uint32_t(4)); });
(void)({ const Value t200726 = P15_90365; ({ const Value t200727[] = {({ const Value t200728[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3924, undefined, t200728, uint32_t(4)); }), TX(1477)}; invoke(t200726, NM(121), SITE(133124), t200727, uint32_t(2)); }); });
(void)f4867(P15_90365, 62.0, 32.0, 3.4);
return undefined;
}
// lid 119445
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90460 = c[0]; 
(void)({ const Value t201129 = P15_90460; ({ const Value t201130[] = {({ const Value t201131[] = {Value((-115.0)), Value(112.0), Value(115.0), Value(130.0)}; call(G.bx_3923, undefined, t201131, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t201129, NM(196), SITE(133251), t201130, uint32_t(3)); }); });
(void)({ const Value t201132 = P15_90460; ({ const Value t201133[] = {({ const Value t201134[] = {Value((-115.0)), Value(134.0), Value(115.0), Value(137.0)}; call(G.bx_3923, undefined, t201134, uint32_t(4)); }), TX(2607), Value(0.6)}; invoke(t201132, NM(196), SITE(133252), t201133, uint32_t(3)); }); });
return undefined;
}
// function 123496
Value w15436(const Call& c) { (void)c;     Value v_91210 = c[0]; 
return Value((std::fabs(num(get(v_91210, NM(7), SITE(134631)))) > 0.01));
}
// dash 123809
Value w15452(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91294 = c[0]; 
(void)({ const Value t206305 = P15_91294; ({ const Value t206306[] = {({ const Value t206307[] = {TX(9428)}; call(G.s_4052, undefined, t206307, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t206305, NM(196), SITE(134847), t206306, uint32_t(2)); }); });
(void)({ const Value t206308 = P15_91294; ({ const Value t206309[] = {({ const Value t206310[] = {TX(9429)}; call(G.s_4052, undefined, t206310, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t206308, NM(251), SITE(134848), t206309, uint32_t(4)); }); });
(void)({ const Value t206311 = P15_91294; ({ const Value t206312[] = {({ const Value t206313[] = {TX(9430)}; call(G.s_4052, undefined, t206313, uint32_t(1)); }), TX(2594)}; invoke(t206311, NM(196), SITE(134849), t206312, uint32_t(2)); }); });
(void)({ const Value t206314 = P15_91294; ({ const Value t206315[] = {({ const Value t206316[] = {TX(9430)}; call(G.s_4052, undefined, t206316, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t206314, NM(251), SITE(134850), t206315, uint32_t(4)); }); });
(void)({ const Value t206317 = P15_91294; ({ const Value t206318[] = {({ const Value t206319[] = {TX(9431)}; call(G.s_4052, undefined, t206319, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t206317, NM(198), SITE(134851), t206318, uint32_t(4)); }); });
(void)({ const Value t206320 = P15_91294; ({ const Value t206321[] = {({ const Value t206322[] = {TX(9432)}; call(G.s_4052, undefined, t206322, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t206320, NM(198), SITE(134852), t206321, uint32_t(4)); }); });
(void)({ const Value t206323 = P15_91294; ({ const Value t206324[] = {({ const Value t206325[] = {TX(9433)}; call(G.s_4052, undefined, t206325, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t206323, NM(196), SITE(134853), t206324, uint32_t(2)); }); });
(void)({ const Value t206326 = P15_91294; ({ const Value t206327[] = {({ const Value t206328[] = {TX(9434)}; call(G.s_4052, undefined, t206328, uint32_t(1)); }), TX(1477)}; invoke(t206326, NM(196), SITE(134854), t206327, uint32_t(2)); }); });
{ double y_91296 = (-23.4);
for (; (y_91296 > (-36.0)); (void)(y_91296 = (y_91296 - 2.1))) {
(void)({ const Value t206330 = P15_91294; ({ const Value t206331[] = {glue({TX(9435), Value(y_91296), TX(2547), Value((45.0 + (((-23.0) - y_91296) * 0.24))), TX(1), Value((y_91296 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t206330, NM(198), SITE(134855), t206331, uint32_t(4)); }); });
} }
(void)({ const Value t206332 = P15_91294; ({ const Value t206333[] = {({ const Value t206334[] = {TX(9436)}; call(G.s_4052, undefined, t206334, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t206332, NM(196), SITE(134856), t206333, uint32_t(2)); }); });
(void)({ const Value t206335 = P15_91294; ({ const Value t206336[] = {({ const Value t206337[] = {TX(9437)}; call(G.s_4052, undefined, t206337, uint32_t(1)); }), TX(1477)}; invoke(t206335, NM(196), SITE(134857), t206336, uint32_t(2)); }); });
{ double q2_91297 = 0.0;
for (; (q2_91297 < 4.0); (q2_91297 = (q2_91297 + 1.0))) {
(void)({ const Value t206339 = P15_91294; ({ const Value t206340[] = {glue({TX(1694), Value((69.8 - (q2_91297 * 0.7))), TX(1), Value(((-40.0) - (q2_91297 * 1.9))), TX(2547), Value((76.0 - (q2_91297 * 1.5))), TX(1), Value(((-40.4) - (q2_91297 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t206339, NM(198), SITE(134858), t206340, uint32_t(4)); }); });
} }
(void)({ const Value t206341 = P15_91294; ({ const Value t206342[] = {({ const Value t206343[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4055, undefined, t206343, uint32_t(3)); }), TX(1477)}; invoke(t206341, NM(196), SITE(134859), t206342, uint32_t(2)); }); });
(void)({ const Value t206344 = P15_91294; ({ const Value t206345[] = {({ const Value t206346[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4055, undefined, t206346, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t206344, NM(198), SITE(134860), t206345, uint32_t(4)); }); });
(void)({ const Value t206347 = P15_91294; ({ const Value t206348[] = {({ const Value t206349[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring4_4055, undefined, t206349, uint32_t(3)); }), TX(1477)}; invoke(t206347, NM(196), SITE(134861), t206348, uint32_t(2)); }); });
Value H6_91295 = ({ const Value t206350[] = {TX(9438)}; call(G.m_4053, undefined, t206350, uint32_t(1)); });
(void)({ const Value t206351 = P15_91294; ({ const Value t206352[] = {H6_91295, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t206351, NM(196), SITE(134862), t206352, uint32_t(2)); }); });
(void)({ const Value t206353 = P15_91294; ({ const Value t206354[] = {({ const Value t206355[] = {TX(9439)}; call(G.s_4052, undefined, t206355, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t206353, NM(198), SITE(134863), t206354, uint32_t(4)); }); });
(void)({ const Value t206356 = P15_91294; ({ const Value t206357[] = {({ const Value t206358[] = {TX(9440)}; call(G.s_4052, undefined, t206358, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t206356, NM(1855), SITE(134864), t206357, uint32_t(4)); }); });
(void)({ const Value t206359 = P15_91294; ({ const Value t206360[] = {({ const Value t206361[] = {TX(9441)}; call(G.s_4052, undefined, t206361, uint32_t(1)); }), TX(1477)}; invoke(t206359, NM(121), SITE(134865), t206360, uint32_t(2)); }); });
(void)({ const Value t206362 = P15_91294; ({ const Value t206363[] = {({ const Value t206364[] = {TX(9442)}; call(G.s_4052, undefined, t206364, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t206362, NM(121), SITE(134866), t206363, uint32_t(2)); }); });
(void)({ const Value t206365 = P15_91294; ({ const Value t206366[] = {({ const Value t206367[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring4_4055, undefined, t206367, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t206365, NM(196), SITE(134867), t206366, uint32_t(2)); }); });
(void)({ const Value t206368 = P15_91294; ({ const Value t206369[] = {({ const Value t206370[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring4_4055, undefined, t206370, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t206368, NM(198), SITE(134868), t206369, uint32_t(4)); }); });
(void)({ const Value t206371 = P15_91294; ({ const Value t206372[] = {({ const Value t206373[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring4_4055, undefined, t206373, uint32_t(3)); }), TX(1477)}; invoke(t206371, NM(196), SITE(134869), t206372, uint32_t(2)); }); });
(void)({ const Value t206374 = P15_91294; ({ const Value t206375[] = {({ const Value t206376[] = {TX(9443)}; call(G.s_4052, undefined, t206376, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t206374, NM(196), SITE(134870), t206375, uint32_t(2)); }); });
(void)({ const Value t206377 = P15_91294; ({ const Value t206378[] = {({ const Value t206379[] = {TX(9444)}; call(G.s_4052, undefined, t206379, uint32_t(1)); }), TX(1477)}; invoke(t206377, NM(196), SITE(134871), t206378, uint32_t(2)); }); });
{ double y_91298 = (-27.0);
for (; (y_91298 > (-36.6)); (void)(y_91298 = (y_91298 - 2.1))) {
(void)({ const Value t206381 = P15_91294; ({ const Value t206382[] = {glue({TX(9445), Value(y_91298), TX(9446), Value((y_91298 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t206381, NM(198), SITE(134872), t206382, uint32_t(4)); }); });
} }
(void)({ const Value t206383 = P15_91294; ({ const Value t206384[] = {({ const Value t206385[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4056, undefined, t206385, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206383, NM(196), SITE(134873), t206384, uint32_t(2)); }); });
(void)({ const Value t206386 = P15_91294; ({ const Value t206387[] = {({ const Value t206388[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4056, undefined, t206388, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t206386, NM(198), SITE(134874), t206387, uint32_t(4)); }); });
for (Walk t206389(listed({Value((-42.6)), Value((-33.6))})); t206389.next();) { Value x_91299 = t206389.now();
{
(void)({ const Value t206390 = P15_91294; ({ const Value t206391[] = {({ const Value t206392[] = {x_91299, Value((-47.0)), Value(3.0)}; call(G.ring4_4055, undefined, t206392, uint32_t(3)); }), TX(1477)}; invoke(t206390, NM(196), SITE(134875), t206391, uint32_t(2)); }); });
(void)({ const Value t206393 = P15_91294; ({ const Value t206394[] = {({ const Value t206395[] = {x_91299, Value((-47.0)), Value(3.0)}; call(G.ring4_4055, undefined, t206395, uint32_t(3)); }), Value(0.45), TX(2594), Value(0.7)}; invoke(t206393, NM(198), SITE(134876), t206394, uint32_t(4)); }); });
}
}
(void)({ const Value t206396 = P15_91294; ({ const Value t206397[] = {({ const Value t206398[] = {TX(9447)}; call(G.s_4052, undefined, t206398, uint32_t(1)); }), TX(1477)}; invoke(t206396, NM(196), SITE(134877), t206397, uint32_t(2)); }); });
(void)({ const Value t206399 = P15_91294; ({ const Value t206400[] = {({ const Value t206401[] = {TX(9448)}; call(G.s_4052, undefined, t206401, uint32_t(1)); }), TX(1477)}; invoke(t206399, NM(196), SITE(134878), t206400, uint32_t(2)); }); });
(void)({ const Value t206402 = P15_91294; ({ const Value t206403[] = {({ const Value t206404[] = {TX(9449)}; call(G.s_4052, undefined, t206404, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t206402, NM(196), SITE(134879), t206403, uint32_t(2)); }); });
return undefined;
}
// draw 127872
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92284 = c[0]; 
for (Walk t214650(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t214650.next();) { const Value t214651 = listOf(t214650.now()); Value x_92285 = element(t214651, 0.0); Value y_92286 = element(t214651, 1.0);
(void)({ const Value t214652 = P15_92284; ({ const Value t214653[] = {({ const Value t214654[] = {glue({x_92285, TX(1), y_92286, TX(11007)})}; call(G.run4_4080, undefined, t214654, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t214652, NM(1855), SITE(137676), t214653, uint32_t(4)); }); });
}
(void)({ const Value t214655[] = {P15_92284, ({ const Value t214656[] = {TX(11008)}; call(G.run4_4080, undefined, t214656, uint32_t(1)); }), Value(2.8), TX(2576)}; call(G.tube6_4103, undefined, t214655, uint32_t(4)); });
(void)({ const Value t214657 = P15_92284; ({ const Value t214658[] = {TX(11009), Value(2.0), TX(1477), Value(0.8)}; invoke(t214657, NM(198), SITE(137677), t214658, uint32_t(4)); }); });
(void)({ const Value t214659 = P15_92284; ({ const Value t214660[] = {TX(11009), Value(1.5), TX(2576), Value(1.0)}; invoke(t214659, NM(198), SITE(137678), t214660, uint32_t(4)); }); });
(void)({ const Value t214661[] = {P15_92284, ({ const Value t214662[] = {TX(11010)}; call(G.run4_4080, undefined, t214662, uint32_t(1)); }), Value(1.2), TX(2576), Value(0.4)}; call(G.tube6_4103, undefined, t214661, uint32_t(5)); });
(void)({ const Value t214663 = P15_92284; ({ const Value t214664[] = {({ const Value t214665[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_4082, undefined, t214665, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t214663, NM(121), SITE(137679), t214664, uint32_t(2)); }); });
(void)({ const Value t214666 = P15_92284; ({ const Value t214667[] = {({ const Value t214668[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_4081, undefined, t214668, uint32_t(3)); }), TX(45)}; invoke(t214666, NM(121), SITE(137680), t214667, uint32_t(2)); }); });
(void)({ const Value t214669[] = {P15_92284, TX(11011), Value(5.2), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214669, uint32_t(5)); });
{ double x_92287 = 41.0;
for (; (x_92287 < 57.0); (void)(x_92287 = (x_92287 + 2.0))) {
(void)({ const Value t214671 = P15_92284; ({ const Value t214672[] = {glue({TX(1694), Value(x_92287), TX(1), ({ const Value t214673[] = {Value((6.2 - ((x_92287 - 39.0) * 0.21)))}; call(G.R_4073, undefined, t214673, uint32_t(1)); }), TX(11012)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t214671, NM(1855), SITE(137681), t214672, uint32_t(4)); }); });
} }
return undefined;
}
// rear 134781
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94051 = c[0]; 
Value B13_94052 = ({ const Value t226849[] = {G.E44_4240}; call(G.half2_4077, undefined, t226849, uint32_t(1)); });
(void)({ const Value t226850 = P15_94051; ({ const Value t226851[] = {B13_94052, TX(1499)}; invoke(t226850, NM(196), SITE(142297), t226851, uint32_t(2)); }); });
(void)({ const Value t226852 = P15_94051; ({ const Value t226853[] = {B13_94052, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.12)}), listed({Value(0.8), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226852, NM(251), SITE(142298), t226853, uint32_t(4)); }); });
(void)({ const Value t226854 = P15_94051; ({ const Value t226855[] = {({ const Value t226856[] = {TX(13424)}; call(G.run4_4080, undefined, t226856, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t226854, NM(1855), SITE(142299), t226855, uint32_t(4)); }); });
if (!truthy(get(get(P15_94051, NM(137), SITE(142300)), NM(569), SITE(142301)))) {
{
(void)({ const Value t226857 = P15_94051; ({ const Value t226858[] = {({ const Value t226859[] = {TX(13425)}; call(G.half2_4077, undefined, t226859, uint32_t(1)); }), ({ const Value t226860[] = {P15_94051}; call(G.CLOTH7_4245, undefined, t226860, uint32_t(1)); })}; invoke(t226857, NM(196), SITE(142302), t226858, uint32_t(2)); }); });
(void)({ const Value t226861 = P15_94051; ({ const Value t226862[] = {({ const Value t226863[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_4081, undefined, t226863, uint32_t(4)); }), G.HELM3_4244}; invoke(t226861, NM(196), SITE(142303), t226862, uint32_t(2)); }); });
(void)({ const Value t226864 = P15_94051; ({ const Value t226865[] = {({ const Value t226866[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_4081, undefined, t226866, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t226864, NM(251), SITE(142304), t226865, uint32_t(4)); }); });
}
}
(void)({ const Value t226867 = P15_94051; ({ const Value t226868[] = {({ const Value t226869[] = {TX(13426)}; call(G.half2_4077, undefined, t226869, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226867, NM(196), SITE(142305), t226868, uint32_t(2)); }); });
if (!truthy(get(get(P15_94051, NM(137), SITE(142306)), NM(1006), SITE(142307)))) {
{
(void)({ const Value t226870 = P15_94051; ({ const Value t226871[] = {({ const Value t226872[] = {TX(13427)}; call(G.run4_4080, undefined, t226872, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t226870, NM(198), SITE(142308), t226871, uint32_t(4)); }); });
(void)({ const Value t226873 = P15_94051; ({ const Value t226874[] = {({ const Value t226875[] = {TX(13428)}; call(G.run4_4080, undefined, t226875, uint32_t(1)); }), Value(0.9), TX(1628), Value(0.75)}; invoke(t226873, NM(198), SITE(142309), t226874, uint32_t(4)); }); });
}
}
(void)({ const Value t226876 = P15_94051; ({ const Value t226877[] = {({ const Value t226878[] = {TX(13429)}; call(G.half2_4077, undefined, t226878, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t226876, NM(196), SITE(142310), t226877, uint32_t(2)); }); });
for (Walk t226879(listed({Value(1.0), Value((-1.0))})); t226879.next();) { Value s2_94055 = t226879.now();
{
Value c2_94056 = ({ const Value t226880[] = {glue({Value((num(s2_94055) * 13.0)), TX(13430), Value((num(s2_94055) * 25.4)), TX(13431), Value((num(s2_94055) * 30.6)), TX(13430), Value((num(s2_94055) * 18.6)), TX(13432)})}; call(G.shut_4079, undefined, t226880, uint32_t(1)); });
(void)({ const Value t226881 = P15_94051; ({ const Value t226882[] = {c2_94056, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t226881, NM(196), SITE(142311), t226882, uint32_t(2)); }); });
(void)({ const Value t226883 = P15_94051; ({ const Value t226884[] = {c2_94056, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t226883, NM(251), SITE(142312), t226884, uint32_t(4)); }); });
(void)({ const Value t226885 = P15_94051; ({ const Value t226886[] = {c2_94056, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t226885, NM(198), SITE(142313), t226886, uint32_t(4)); }); });
for (Walk t226887(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t226887.next();) { const Value t226888 = listOf(t226887.now()); Value x_94057 = element(t226888, 0.0); Value y_94058 = element(t226888, 1.0);
(void)({ const Value t226889 = P15_94051; ({ const Value t226890[] = {({ const Value t226891[] = {Value((num(s2_94055) * num(x_94057))), y_94058, Value(0.7)}; call(G.ov2_4081, undefined, t226891, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t226889, NM(196), SITE(142314), t226890, uint32_t(2)); }); });
}
(void)({ const Value t226892 = P15_94051; ({ const Value t226893[] = {({ const Value t226894[] = {Value((num(s2_94055) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_4081, undefined, t226894, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t226892, NM(196), SITE(142315), t226893, uint32_t(2)); }); });
(void)({ const Value t226895 = P15_94051; ({ const Value t226896[] = {({ const Value t226897[] = {Value((num(s2_94055) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_4081, undefined, t226897, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t226895, NM(196), SITE(142316), t226896, uint32_t(2)); }); });
(void)({ const Value t226898 = P15_94051; ({ const Value t226899[] = {({ const Value t226900[] = {Value((num(s2_94055) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_4081, undefined, t226900, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t226898, NM(198), SITE(142317), t226899, uint32_t(4)); }); });
(void)({ const Value t226901 = P15_94051; ({ const Value t226902[] = {({ const Value t226903[] = {Value(((num(s2_94055) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box6_4082, undefined, t226903, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t226901, NM(251), SITE(142318), t226902, uint32_t(4)); }); });
}
}
for (Walk t226904(listed({Value(1.0), Value((-1.0))})); t226904.next();) { Value s2_94059 = t226904.now();
{
(void)({ const Value t226905 = P15_94051; ({ const Value t226906[] = {glue({TX(1694), Value((num(s2_94059) * 34.0)), TX(13433), Value((num(s2_94059) * 43.0)), TX(13434)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t226905, NM(1855), SITE(142319), t226906, uint32_t(4)); }); });
{ double i_94060 = 0.0;
for (; (i_94060 < 7.0); (i_94060 = (i_94060 + 1.0))) {
(void)({ const Value t226908 = P15_94051; ({ const Value t226909[] = {glue({TX(1694), Value((num(s2_94059) * (31.4 + (i_94060 * 1.35)))), TX(1), Value((47.4 - (i_94060 * 3.9))), TX(2547), Value((num(s2_94059) * (39.0 + (i_94060 * 1.35)))), TX(1), Value((49.0 - (i_94060 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t226908, NM(1855), SITE(142320), t226909, uint32_t(4)); }); });
} }
(void)({ const Value t226910[] = {P15_94051, Value((num(s2_94059) * 12.0)), Value(54.0), Value((num(s2_94059) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_4242, undefined, t226910, uint32_t(6)); });
(void)({ const Value t226911[] = {P15_94051, Value((num(s2_94059) * 15.0)), Value(33.0), Value((num(s2_94059) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_4242, undefined, t226911, uint32_t(6)); });
(void)({ const Value t226912 = P15_94051; ({ const Value t226913[] = {({ const Value t226914[] = {Value((num(s2_94059) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_4081, undefined, t226914, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226912, NM(121), SITE(142321), t226913, uint32_t(2)); }); });
(void)({ const Value t226915 = P15_94051; ({ const Value t226916[] = {({ const Value t226917[] = {Value((num(s2_94059) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_4081, undefined, t226917, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226915, NM(121), SITE(142322), t226916, uint32_t(2)); }); });
(void)({ const Value t226918[] = {P15_94051, Value((num(s2_94059) * 12.0)), Value(17.0), Value((num(s2_94059) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_4242, undefined, t226918, uint32_t(6)); });
(void)({ const Value t226919[] = {P15_94051, Value((num(s2_94059) * 14.0)), Value(24.0), Value((num(s2_94059) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_4242, undefined, t226919, uint32_t(6)); });
(void)({ const Value t226920[] = {P15_94051, Value((num(s2_94059) * 57.0)), Value(53.0), Value((num(s2_94059) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_4242, undefined, t226920, uint32_t(6)); });
}
}
Value G17_94053 = ({ const Value t226921[] = {TX(13435)}; call(G.half2_4077, undefined, t226921, uint32_t(1)); });
(void)({ const Value t226922 = P15_94051; ({ const Value t226923[] = {G17_94053, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t226922, NM(196), SITE(142323), t226923, uint32_t(2)); }); });
(void)({ const Value t226924 = P15_94051; ({ const Value t226925[] = {G17_94053, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226924, NM(251), SITE(142324), t226925, uint32_t(4)); }); });
(void)({ const Value t226926 = P15_94051; ({ const Value t226927[] = {G17_94053, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.45)})})}; invoke(t226926, NM(1854), SITE(142325), t226927, uint32_t(4)); }); });
(void)({ const Value t226928 = P15_94051; ({ const Value t226929[] = {G17_94053, Value(0.5), TX(1477), Value(0.8)}; invoke(t226928, NM(198), SITE(142326), t226929, uint32_t(4)); }); });
for (Walk t226930(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t226930.next();) { Value x_94061 = t226930.now();
(void)({ const Value t226931 = P15_94051; ({ const Value t226932[] = {glue({TX(1694), x_94061, TX(13436)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t226931, NM(1855), SITE(142327), t226932, uint32_t(4)); }); });
}
for (Walk t226933(listed({Value(23.6), Value(31.0), Value(38.6)})); t226933.next();) { Value y_94062 = t226933.now();
(void)({ const Value t226934 = P15_94051; ({ const Value t226935[] = {glue({TX(13437), y_94062, TX(13438)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t226934, NM(1855), SITE(142328), t226935, uint32_t(4)); }); });
}
for (Walk t226936(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t226936.next();) { const Value t226937 = listOf(t226936.now()); Value x_94063 = element(t226937, 0.0); Value y_94064 = element(t226937, 1.0);
(void)({ const Value t226938 = P15_94051; ({ const Value t226939[] = {({ const Value t226940[] = {x_94063, y_94064, Value(0.9)}; call(G.ov2_4081, undefined, t226940, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t226938, NM(196), SITE(142329), t226939, uint32_t(2)); }); });
}
Value C6_94054 = ({ const Value t226941[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box6_4082, undefined, t226941, uint32_t(5)); });
(void)({ const Value t226942 = P15_94051; ({ const Value t226943[] = {C6_94054, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t226942, NM(196), SITE(142330), t226943, uint32_t(2)); }); });
(void)({ const Value t226944 = P15_94051; ({ const Value t226945[] = {C6_94054, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.7), TX(1477), Value(0.0)})})}; invoke(t226944, NM(251), SITE(142331), t226945, uint32_t(4)); }); });
(void)({ const Value t226946 = P15_94051; ({ const Value t226947[] = {C6_94054, Value(0.4), TX(1477), Value(0.6)}; invoke(t226946, NM(198), SITE(142332), t226947, uint32_t(4)); }); });
(void)({ const Value t226948 = P15_94051; ({ const Value t226949[] = {TX(13439), Value(1.0), TX(1477), Value(0.85)}; invoke(t226948, NM(1855), SITE(142333), t226949, uint32_t(4)); }); });
(void)({ const Value t226950 = P15_94051; ({ const Value t226951[] = {({ const Value t226952[] = {TX(13440)}; call(G.run4_4080, undefined, t226952, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t226950, NM(198), SITE(142334), t226951, uint32_t(4)); }); });
(void)({ const Value t226953 = P15_94051; ({ const Value t226954[] = {({ const Value t226955[] = {TX(13441)}; call(G.run4_4080, undefined, t226955, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t226953, NM(198), SITE(142335), t226954, uint32_t(4)); }); });
(void)({ const Value t226956 = P15_94051; ({ const Value t226957[] = {({ const Value t226958[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_4081, undefined, t226958, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226956, NM(196), SITE(142336), t226957, uint32_t(2)); }); });
(void)({ const Value t226959 = P15_94051; ({ const Value t226960[] = {TX(1475), ({ const Value t226961[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_4081, undefined, t226961, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t226959, NM(272), SITE(142337), t226960, uint32_t(3)); }); });
if (!truthy(get(get(P15_94051, NM(137), SITE(142338)), NM(1006), SITE(142339)))) {
for (Walk t226962(listed({Value(1.0), Value((-1.0))})); t226962.next();) { Value s2_94065 = t226962.now();
{
(void)({ const Value t226963 = P15_94051; ({ const Value t226964[] = {glue({TX(1694), Value((num(s2_94065) * 14.0)), TX(13442), Value((num(s2_94065) * 24.0)), TX(13443)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t226963, NM(1855), SITE(142340), t226964, uint32_t(4)); }); });
(void)({ const Value t226965 = P15_94051; ({ const Value t226966[] = {glue({TX(1694), Value((num(s2_94065) * 13.4)), TX(13444), Value((num(s2_94065) * 23.0)), TX(13443)}), Value(1.4), TX(1628), Value(0.5)}; invoke(t226965, NM(1855), SITE(142341), t226966, uint32_t(4)); }); });
}
}
}
(void)({ const Value t226967 = P15_94051; ({ const Value t226968[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t226967, NM(772), SITE(142342), t226968, uint32_t(3)); }); });
(void)({ const Value t226969 = P15_94051; ({ const Value t226970[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t226969, NM(568), SITE(142343), t226970, uint32_t(3)); }); });
(void)({ const Value t226971 = P15_94051; ({ const Value t226972[] = {({ const Value t226973[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box6_4082, undefined, t226973, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t226971, NM(1856), SITE(142344), t226972, uint32_t(4)); }); });
{ double y_94066 = 5.0;
for (; (y_94066 < 68.0); (void)(y_94066 = (y_94066 + 4.2))) {
for (Walk t226975(listed({Value(66.0), Value(74.4), Value(82.8)})); t226975.next();) { Value x_94067 = t226975.now();
(void)({ const Value t226976 = P15_94051; ({ const Value t226977[] = {glue({TX(1694), x_94067, TX(1), Value(y_94066), TX(13445)}), Value(0.7), TX(1477), Value(0.75)}; invoke(t226976, NM(1855), SITE(142345), t226977, uint32_t(4)); }); });
}
} }
return undefined;
}
// N5 134975
Value w15902(const Call& c) { (void)c;     Value v_94102 = c[0]; 
return Value(num(({ const Value t227200 = v_94102; ({ const Value t227201[] = {Value(2.0)}; invoke(t227200, NM(189), SITE(142423), t227201, uint32_t(1)); }); })));
}
// slits 135042
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94186 = c[0]; Value x_94187 = c[1]; Value y02_94188 = c[2]; Value y12_94189 = c[3]; Value w_94190 = c[4]; Value n3_94191 = c[5]; Value t227351 = c[6]; if (t227351.undef()) t227351 = Value(true); Value both_94192 = t227351; Value t227352 = c[7]; if (t227352.undef()) t227352 = Value(0.0); Value slant_94193 = t227352; 
double k_94194 = (((num(y12_94189) - num(y02_94188)) / num(n3_94191)) * 0.52);
{ double i_94195 = 0.0;
for (; less(Value(i_94195), n3_94191, 0); (i_94195 = (i_94195 + 1.0))) {
{
Value y_94196 = add(y02_94188, Value(({ double t227355 = ({ double t227354 = (num(y12_94189) - num(y02_94188)); (t227354 * i_94195); }); (t227355 / Jmax(1.0, (num(n3_94191) - 1.0))); })));
(void)({ const Value t227356[] = {P15_94186, listed({listed({Value((num(x_94187) - num(w_94190))), y_94196}), listed({add(x_94187, w_94190), add(y_94196, slant_94193)}), listed({Value((num(add(x_94187, w_94190)) - 0.8)), add(add(y_94196, slant_94193), Value(k_94194))}), listed({Value(((num(x_94187) - num(w_94190)) + 0.8)), add(y_94196, Value(k_94194))})}), made(SHAPE(2136), {Value(!truthy(both_94192)), Value(Jmin(1.5, (k_94194 * 0.8))), Value(0.5)})}; call(G.hole3_4255, undefined, t227356, uint32_t(3)); });
if (truthy(get(get(P15_94186, NM(137), SITE(142493)), NM(398), SITE(142494)))) {
(void)({ const Value t227357 = P15_94186; const Value t227358 = element(t227357, (truthy(both_94192) ? TX(8938) : TX(2421))); ({ const Value t227359[] = {glue({TX(1694), ({ const Value t227360[] = {Value(((num(x_94187) - num(w_94190)) + 0.8))}; call(G.N5_4247, undefined, t227360, uint32_t(1)); }), TX(1), ({ const Value t227361[] = {add(add(y_94196, Value(k_94194)), Value(0.5))}; call(G.N5_4247, undefined, t227361, uint32_t(1)); }), TX(2547), ({ const Value t227362[] = {Value((num(add(x_94187, w_94190)) - 0.8))}; call(G.N5_4247, undefined, t227362, uint32_t(1)); }), TX(1), ({ const Value t227363[] = {add(add(add(y_94196, slant_94193), Value(k_94194)), Value(0.5))}; call(G.N5_4247, undefined, t227363, uint32_t(1)); })}), Value(Jmin(1.0, (k_94194 * 0.4))), TX(1409), Value(0.8)}; call(t227358, t227357, t227359, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 135654
Value w16013(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94633 = c.fn->held_()[0]; Box* u_94640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_94634 = c.fn->held_()[2]; const Value n3_94636 = c.fn->held_()[3];  Value p_94642 = c[0]; Value i_94643 = c[1]; 
Value d_94644 = ({ const Value t228332[] = {({ const Value t228333[] = {element(l_94633, ({ double t228334 = (num(lengthOf(l_94633, SITE(142706))) - 1.0); Jmin(t228334, num(add(i_94643, Value(1.0)))); })), element(l_94633, Jmax(0.0, (num(i_94643) - 1.0)))}; call(G.sub_4271, undefined, t228333, uint32_t(2)); })}; call(G.unit_4274, undefined, t228332, uint32_t(1)); });
(void)(u_94640->v = ({ const Value t228335[] = {(truthy(u_94640->v) ? ({ const Value t228336[] = {u_94640->v, ({ const Value t228337 = d_94644; ({ const Value t228338[] = {Value(function(w16014, "", 1, {Value(reinterpret_cast<uint64_t>(u_94640), 0), d_94644}, 2))}; invoke(t228337, NM(16), SITE(142707), t228338, uint32_t(1)); }); })}; call(G.sub_4271, undefined, t228336, uint32_t(2)); }) : ((std::fabs(num(element(d_94644, 1.0))) < 0.8) ? ({ const Value t228339[] = {d_94644, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_4273, undefined, t228339, uint32_t(2)); }) : ({ const Value t228340[] = {d_94644, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_4273, undefined, t228340, uint32_t(2)); })))}; call(G.unit_4274, undefined, t228335, uint32_t(1)); }));
Value w_94645 = ({ const Value t228341[] = {d_94644, u_94640->v}; call(G.cross4_4273, undefined, t228341, uint32_t(2)); }); Value q2_94646 = (truthy(({ const Value t228342 = global(NM(169), SITE(142708)); ({ const Value t228343[] = {r_94634}; invoke(t228342, NM(1492), SITE(142709), t228343, uint32_t(1)); }); })) ? element(r_94634, i_94643) : r_94634);
return made(SHAPE(2163), {p_94642, d_94644, q2_94646, ({ const Value t228344 = global(NM(169), SITE(142710)); ({ const Value t228345[] = {made(SHAPE(12), {n3_94636}), Value(function(w16015, "", 2, {n3_94636, Value(reinterpret_cast<uint64_t>(u_94640), 0), w_94645}, 2))}; invoke(t228344, NM(125), SITE(142711), t228345, uint32_t(2)); }); })});
}
// function 135656
Value w16014(const Call& c) { Globals& G = *now_; (void)c;   Box* u_94640 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value d_94644 = c.fn->held_()[1];  Value v_94647 = c[0]; 
return Value((num(v_94647) * num(({ const Value t228346[] = {u_94640->v, d_94644}; call(G.dot2_4272, undefined, t228346, uint32_t(2)); }))));
}
// bx2 135736
Value f16036(double x02_94751, double x12_94752, double y02_94753, double y12_94754, double u0_94755, double u1_94756, Value col_94757, Value s2_94740, double y_94743) { 
return ({ const Value t228482 = s2_94740; ({ const Value t228483[] = {Value(x02_94751), Value(x12_94752), Value((y_94743 + y02_94753)), Value((y_94743 + y12_94754)), Value(f16035(Value(u1_94756))), Value(f16035(Value(u0_94755))), col_94757}; invoke(t228482, NM(107), SITE(142758), t228483, uint32_t(7)); }); });
}
// Ride 136435
Value w16111(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4625;
}
// constructor 136445
Value w16115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94980 = c[0]; 
(void)({ const Value t229155 = gl_94980; set(self, NM(327), t229155, SITE(143483)); t229155; });
(void)({ const Value t229156 = construct(global(NM(412), SITE(143484)), nullptr, uint32_t(0)); set(self, NM(581), t229156, SITE(143485)); t229156; });
(void)({ const Value t229157 = Value(array()); set(self, NM(488), t229157, SITE(143486)); t229157; });
(void)({ const Value t229162 = ({ const Value t229160 = ({ const Value t229158 = global(NM(5), SITE(143487)); ({ const Value t229159[] = {TX(18)}; invoke(t229158, NM(39), SITE(143488), t229159, uint32_t(1)); }); }); ({ const Value t229161[] = {TX(19)}; invoke(t229160, NM(41), SITE(143489), t229161, uint32_t(1)); }); }); set(self, NM(154), t229162, SITE(143490)); t229162; });
(void)({ const Value t229164 = ({ const Value t229163[] = {Value(30.0)}; construct(global(NM(528), SITE(143491)), t229163, uint32_t(1)); }); set(self, NM(232), t229164, SITE(143492)); t229164; });
(void)({ const double t229165 = 0.0; set(self, NM(140), Value(t229165), SITE(143493)); t229165; });
return self;
}
// THROW 137393
Value w16204(const Call& c) { (void)c;     Value attr_95639 = c[0]; Value body3_95640 = c[1]; Value cut3_95641 = c[2]; 
return listed({glue({TX(13521), attr_95639, TX(13527), body3_95640, TX(13528)}), glue({TX(13529), cut3_95641, TX(13530)})});
}
// function 138905
Value w16303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_96198 = c[0]; 
return ({ const Value t232168 = get(self, NM(1721), SITE(146035)); ({ const Value t232169[] = {({ Obj* t232170 = object(2); copyInto(t232170, q2_96198); t232170->put(NM(146), ({ const Value t232171 = self; ({ const Value t232172[] = {get(q2_96198, NM(146), SITE(146036))}; invoke(t232171, NM(1099), SITE(146037), t232172, uint32_t(1)); }); })); Value{t232170}; })}; invoke(t232168, NM(3336), SITE(146038), t232169, uint32_t(1)); }); });
}
// w 139443
double f16362(double i_96489, Value L3_96477) { 
return Jmin(1.0, num(({ const Value t233268 = L3_96477; ({ const Value t233269[] = {Value(((i_96489 + 0.5) / 6.0)), Value(0.55)}; invoke(t233268, NM(284), SITE(147022), t233269, uint32_t(2)); }); })));
}
// function 139771
Value w16391(const Call& c) { (void)c;     Value a2_96738 = c[0]; Value b_96739 = c[1]; 
return Value(({ Value t233872 = element(a2_96738, 0.0); (num(t233872) - num(element(b_96739, 0.0))); }));
}
// door 140278
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97107 = c[0]; 
(void)({ const Value t234675 = D10_97107; ({ const Value t234676[] = {({ const Value t234677 = D10_97107; ({ const Value t234678[] = {Value(0.0), Value(60.0)}; invoke(t234677, NM(1196), SITE(148012), t234678, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.7), TX(1477), Value(0.46)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234675, NM(251), SITE(148013), t234676, uint32_t(2)); }); });
Value I2_97108 = TX(13601);
(void)({ const Value t234679 = D10_97107; ({ const Value t234680[] = {I2_97108, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t234679, NM(196), SITE(148014), t234680, uint32_t(2)); }); });
(void)({ const Value t234681 = D10_97107; ({ const Value t234682[] = {I2_97108, listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.04)})})}; invoke(t234681, NM(251), SITE(148015), t234682, uint32_t(2)); }); });
(void)({ const Value t234683 = D10_97107; ({ const Value t234684[] = {I2_97108, Value(0.5), TX(1477), Value(0.8)}; invoke(t234683, NM(47), SITE(148016), t234684, uint32_t(4)); }); });
(void)({ const Value t234685 = D10_97107; ({ const Value t234686[] = {TX(13602), Value(0.5), TX(1477), Value(0.7)}; invoke(t234685, NM(198), SITE(148017), t234686, uint32_t(4)); }); });
(void)({ const Value t234687 = D10_97107; ({ const Value t234688[] = {TX(13603), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t234687, NM(198), SITE(148018), t234688, uint32_t(4)); }); });
(void)({ const Value t234689 = D10_97107; ({ const Value t234690[] = {({ const Value t234691 = D10_97107; ({ const Value t234692[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t234691, NM(15), SITE(148019), t234692, uint32_t(3)); }); }), TX(2576), Value(1.0), Value(1.0)}; invoke(t234689, NM(196), SITE(148020), t234690, uint32_t(4)); }); });
(void)({ const Value t234693 = D10_97107; ({ const Value t234694[] = {TX(13604), Value(1.3), TX(2576), Value(1.0), Value(2.5)}; invoke(t234693, NM(198), SITE(148021), t234694, uint32_t(5)); }); });
(void)({ const Value t234695[] = {D10_97107, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4454, undefined, t234695, uint32_t(5)); });
(void)({ const Value t234696 = D10_97107; ({ const Value t234697[] = {TX(13605), Value(1.6), TX(1477), Value(1.0), Value(4.0)}; invoke(t234696, NM(198), SITE(148022), t234697, uint32_t(5)); }); });
(void)({ const Value t234698 = D10_97107; ({ const Value t234699[] = {({ const Value t234700 = D10_97107; ({ const Value t234701[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t234700, NM(107), SITE(148023), t234701, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t234698, NM(196), SITE(148024), t234699, uint32_t(2)); }); });
(void)({ const Value t234702 = D10_97107; ({ const Value t234703[] = {TX(13606), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t234702, NM(198), SITE(148025), t234703, uint32_t(4)); }); });
return undefined;
}
// sheet6 141613
Value w16539(const Call& c) { (void)c;      
return ({ const Value t236309 = global(NM(5), SITE(148797)); ({ const Value t236310[] = {TX(18)}; invoke(t236309, NM(39), SITE(148798), t236310, uint32_t(1)); }); });
}
// cut3 141642
double f16547(Value m4_97389, Value L3_97384, Value half5_97379) { 
double n3_97390 = 0.0;
for (Walk t236360(L3_97384); t236360.next();) { Value q2_97391 = t236360.now();
for (Walk t236361(listed({Value(((num(m4_97389) - num(half5_97379)) - 0.8)), add(add(m4_97389, half5_97379), Value(0.8))})); t236361.next();) { Value e_97392 = t236361.now();
if ((({ Value t236362 = element(q2_97391, 0.0); less(t236362, Value((num(e_97392) - 0.15)), 0); }) && ({ Value t236363 = element(q2_97391, 1.0); less(t236363, add(e_97392, Value(0.15)), 1); }))) {
(n3_97390 = (n3_97390 + 1.0));
}
}
}
return n3_97390;
}
// chip 142494
Value w16624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97746 = c[0]; Value from3_97747 = c[1]; const Value t237278 = c[2]; needObject(t237278); Value px3_97748 = get(t237278, NM(1869), SITE(149696)); Value py2_97749 = get(t237278, NM(3478), SITE(149697)); Value k_97750 = get(t237278, NM(158), SITE(149698)); Value span7_97751 = get(t237278, NM(183), SITE(149699)); Value D10_97752 = get(t237278, NM(887), SITE(149700)); Value X02_97753 = get(t237278, NM(142), SITE(149701)); Value Y02_97754 = get(t237278, NM(3479), SITE(149702)); Value W9_97755 = get(t237278, NM(799), SITE(149703)); Value H6_97756 = get(t237278, NM(215), SITE(149704)); Value calm2_97757 = get(t237278, NM(789), SITE(149705)); Value ex_97758 = get(t237278, NM(1776), SITE(149706)); Value ey_97759 = get(t237278, NM(3480), SITE(149707)); 
Value F6_97760 = get(x_97746, NM(298), SITE(149708));
Value t_97761 = null;
for (Walk t237279(get(self, NM(198), SITE(149709))); t237279.next();) { Value q2_97762 = t237279.now();
{
double u_97763 = ({ Value t237280 = get(q2_97762, NM(1164), SITE(149710)); (num(t237280) / num(get(q2_97762, NM(896), SITE(149711)))); }); double a2_97764 = (({ double t237281 = (std::sin((M_PI * Jmin(1.0, (((u_97763 * 1.6) > 1.0) ? (0.5 + ((u_97763 - 0.625) / 0.75)) : (u_97763 * 0.8))))) * num(get(q2_97762, NM(1420), SITE(149712)))); (t237281 * num(get(self, NM(82), SITE(149713)))); }) * num(calm2_97757)); double up6_97765 = ({ Value t237282 = get(q2_97762, NM(1164), SITE(149714)); (num(t237282) * num(get(q2_97762, NM(397), SITE(149715)))); }); double tall2_97766 = (Jmin(num(get(q2_97762, NM(1029), SITE(149716))), (0.12 + (up6_97765 * 1.25))) * num(k_97750));
if (((a2_97764 < 0.03) || (tall2_97766 < 5.0))) {
continue;
}
double lean5_97767 = ((-(0.05 + (0.09 * num(get(self, NM(288), SITE(149717)))))) * num(k_97750)); Value base10_97768 = add(px3_97748, Value(((num(get(q2_97762, NM(53), SITE(149718))) * num(span7_97751)) * num(k_97750))));
(void)({ lean5_97767; undefined; });
double w_97769 = std::ceil((((num(get(q2_97762, NM(314), SITE(149719))) * 3.4) * num(k_97750)) * num(D10_97752))); double h4_97770 = std::ceil((tall2_97766 * num(D10_97752))); double x02_97771 = Jround((num(add(Value((num(base10_97768) * num(D10_97752))), ex_97758)) - (w_97769 / 2.0))); double y02_97772 = Jround((num(add(Value((num(py2_97749) * num(D10_97752))), ey_97759)) - h4_97770)); double sl_97773 = Jmax(2.0, (2.0 * num(D10_97752))); double n3_97774 = (std::ceil((h4_97770 / sl_97773)) + 1.0); Value R4_97775 = ({ const Value t237284 = self; Value t237283 = get(t237284, NM(641), SITE(149720)); if (!truthy(t237283)) { t237283 = Value(array()); set(t237284, NM(641), t237283, SITE(149721)); } t237283; });
(void)({ Value t237285 = t_97761; if (!truthy(t237285)) { t237285 = (truthy(from3_97747) ? ({ const Value t237286 = F6_97760; ({ const Value t237287[] = {from3_97747}; invoke(t237286, NM(3481), SITE(149722), t237287, uint32_t(1)); }); }) : ({ const Value t237288 = F6_97760; ({ const Value t237289[] = {x_97746, X02_97753, Y02_97754, W9_97755, H6_97756}; invoke(t237288, NM(3482), SITE(149723), t237289, uint32_t(5)); }); })); t_97761 = t237285; } t237285; });
(void)({ const double t237290 = (n3_97774 * 3.0); set(R4_97775, NM(54), Value(t237290), SITE(149724)); t237290; });
{ double i_97776 = 0.0;
for (; (i_97776 < n3_97774); (i_97776 = (i_97776 + 1.0))) {
{
double j_97777 = Jmin(h4_97770, (i_97776 * sl_97773)); double m3_97778 = (((h4_97770 - j_97777) / num(D10_97752)) / num(k_97750)); double f3_97779 = (1.0 - (j_97777 / h4_97770)); double amp_97780 = ((((num(D10_97752) * num(k_97750)) * 0.034) * a2_97764) * (1.0 - (0.45 * f3_97779)));
(void)({ const double t237292 = j_97777; put(R4_97775, Value((i_97776 * 3.0)), Value(t237292)); t237292; });
(void)({ double t237297 = ((i_97776 * 3.0) + 1.0); ({ const double t237296 = (amp_97780 * num(({ Value t237295 = ({ const Value t237293[] = {Value(((m3_97778 * 6.0) - (up6_97765 * 6.0))), get(q2_97762, NM(77), SITE(149725))}; call(G.noise3_4518, undefined, t237293, uint32_t(2)); }); add(t237295, Value((0.3 * num(({ const Value t237294[] = {Value(((m3_97778 * 13.0) - (up6_97765 * 12.0))), add(get(q2_97762, NM(77), SITE(149726)), Value(3.0))}; call(G.noise3_4518, undefined, t237294, uint32_t(2)); }))))); }))); put(R4_97775, Value(t237297), Value(t237296)); t237296; }); });
(void)({ double t237300 = ((i_97776 * 3.0) + 2.0); ({ const double t237299 = ((amp_97780 * 0.4) * num(({ const Value t237298[] = {Value(((m3_97778 * 7.0) - (up6_97765 * 8.0))), add(get(q2_97762, NM(77), SITE(149727)), Value(5.0))}; call(G.noise3_4518, undefined, t237298, uint32_t(2)); }))); put(R4_97775, Value(t237300), Value(t237299)); t237299; }); });
}
} }
(void)({ const Value t237301 = F6_97760; ({ const Value t237302[] = {x_97746, t_97761, (truthy(from3_97747) ? Value(0.0) : X02_97753), (truthy(from3_97747) ? Value(0.0) : Y02_97754), Value(x02_97771), Value(y02_97772), Value(w_97769), R4_97775, Value((((0.02 * num(k_97750)) * num(D10_97752)) * a2_97764)), G.SOFT6_4519}; invoke(t237301, NM(454), SITE(149728), t237302, uint32_t(10)); }); });
}
}
return undefined;
}
// skip 143475
Value w16705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t237996 = self; invoke(t237996, NM(2479), SITE(150141), nullptr, uint32_t(0)); });
Value c2_98042 = get(self, NM(1366), SITE(150142));
(void)({ const double t237997 = 1.0; set(c2_98042, NM(1363), Value(t237997), SITE(150143)); t237997; });
(void)({ const double t237998 = 0.36; set(c2_98042, NM(53), Value(t237998), SITE(150144)); t237998; });
(void)({ const double t237999 = 0.0; set(c2_98042, NM(879), Value(t237999), SITE(150145)); t237999; });
(void)({ const Value t238000 = get(self, NM(561), SITE(150146)); set(c2_98042, NM(3488), t238000, SITE(150147)); t238000; });
return undefined;
}
// x0 143492
Value w16708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t238004 = ({ Value t238002 = ({ Value t238001 = get(self, NM(561), SITE(150163)); add(t238001, get(self, NM(252), SITE(150164))); }); add(t238002, (truthy(get(self, NM(2158), SITE(150167))) ? get(get(self, NM(2158), SITE(150165)), NM(1474), SITE(150166)) : Value(0.0))); }); (num(t238004) - num((truthy(get(get(self, NM(3220), SITE(150175)), NM(798), SITE(150176))) ? ({ const Value t238003[] = {get(get(self, NM(3220), SITE(150168)), NM(476), SITE(150169)), get(get(self, NM(3220), SITE(150170)), NM(561), SITE(150171)), get(self, NM(1031), SITE(150172))}; call(G.mix13_4530, undefined, t238003, uint32_t(3)); }) : get(get(self, NM(3220), SITE(150173)), NM(561), SITE(150174))))); }));
}
// place 143497
Value w16709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98044 = c[0]; Value y_98045 = c[1]; 
Value g_98046 = get(self, NM(3220), SITE(150177)); double a2_98047 = ({ Value t238005 = get(g_98046, NM(798), SITE(150178)); (num(t238005) * (1.0 - num(get(self, NM(1031), SITE(150179))))); });
if (!truthy(a2_98047)) {
{
(void)({ const Value t238006 = x_98044; set(self, NM(1869), t238006, SITE(150180)); t238006; });
(void)({ const Value t238007 = y_98045; set(self, NM(3478), t238007, SITE(150181)); t238007; });
return undefined;
}
}
double C1_98048 = std::cos(a2_98047); double S110_98049 = std::sin(a2_98047);
(void)({ const double t238009 = ({ double t238008 = (num(x_98044) * C1_98048); (t238008 - ((num(y_98045) - num(get(g_98046, NM(152), SITE(150182)))) * S110_98049)); }); set(self, NM(1869), Value(t238009), SITE(150183)); t238009; });
(void)({ const Value t238012 = ({ Value t238011 = ({ Value t238010 = get(g_98046, NM(152), SITE(150184)); add(t238010, Value(((num(y_98045) - num(get(g_98046, NM(152), SITE(150185)))) * C1_98048))); }); add(t238011, Value((num(x_98044) * S110_98049))); }); set(self, NM(3478), t238012, SITE(150186)); t238012; });
return undefined;
}
// getUp 143679
Value w16721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_98133 = c[0]; 
return listed({({ const Value t238323[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4547), Value(34.0)}), listed({Value(0.44), Value(G.AN_4547), Value(6.0)}), TX(13842), TX(13842), Value(180.0)}; call(G.key3_4573, undefined, t238323, uint32_t(10)); }), ({ const Value t238324[] = {Value((0.45 / num(w_98133))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4547), Value(0.0)}), listed({Value(0.3), Value(G.AN_4547), Value(0.0)}), TX(13838), TX(13842), Value(180.0)}; call(G.key3_4573, undefined, t238324, uint32_t(10)); }), ({ const Value t238325[] = {Value((1.0 / num(w_98133))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4547), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13838), TX(13838), Value(180.0)}; call(G.key3_4573, undefined, t238325, uint32_t(10)); }), ({ const Value t238326[] = {Value((1.6 / num(w_98133))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4547), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13838), TX(13839), Value(180.0)}; call(G.key3_4573, undefined, t238326, uint32_t(10)); }), ({ const Value t238327[] = {Value((2.1 / num(w_98133))), Value((-0.4)), Value(G.STAND2_4551), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4547), Value(0.0)}), listed({Value(0.0), Value(G.AN_4547), Value(0.0)}), TX(2153), TX(2153), Value(180.0)}; call(G.key3_4573, undefined, t238327, uint32_t(10)); })});
}
// canopy 144130
Value w16755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98389 = c[0]; Value dt_98390 = c[1]; Value v_98391 = c[2]; 
Value c2_98392 = get(self, NM(1824), SITE(151214));
if (!truthy(c2_98392)) {
return undefined;
}
(void)({ const Value t239376 = c2_98392; const Value t239378 = get(t239376, NM(147), SITE(151215)); const Value t239379 = add(t239378, dt_98390); set(t239376, NM(147), t239379, SITE(151216)); t239379; });
if (truthy(get(c2_98392, NM(2152), SITE(151217)))) {
{
(void)({ const Value t239380 = c2_98392; const Value t239382 = get(t239380, NM(2701), SITE(151218)); const double t239383 = (num(t239382) - ({ Value t239384 = get(c2_98392, NM(2701), SITE(151219)); (num(t239384) * Jmin(1.0, (num(dt_98390) * 1.6))); })); set(t239380, NM(2701), Value(t239383), SITE(151220)); t239383; });
(void)({ const Value t239385 = c2_98392; const Value t239387 = get(t239385, NM(635), SITE(151221)); const Value t239388 = add(t239387, Value((({ double t239389 = ((-G.G14_4526) * 0.22); (t239389 - (num(get(c2_98392, NM(635), SITE(151222))) * 0.9)); }) * num(dt_98390)))); set(t239385, NM(635), t239388, SITE(151223)); t239388; });
(void)({ const Value t239390 = c2_98392; const Value t239392 = get(t239390, NM(7), SITE(151224)); const Value t239393 = add(t239392, Value((num(({ Value t239394 = get(c2_98392, NM(2701), SITE(151225)); add(t239394, Value((num(get(self, NM(288), SITE(151226))) * 0.6))); })) * num(dt_98390)))); set(t239390, NM(7), t239393, SITE(151227)); t239393; });
(void)({ const double t239396 = Jmax(0.12, num(({ Value t239395 = get(c2_98392, NM(8), SITE(151228)); add(t239395, Value((num(get(c2_98392, NM(635), SITE(151229))) * num(dt_98390)))); }))); set(c2_98392, NM(8), Value(t239396), SITE(151230)); t239396; });
(void)({ const Value t239397 = c2_98392; const Value t239399 = get(t239397, NM(120), SITE(151231)); const Value t239400 = add(t239399, Value((num(dt_98390) * (less(get(c2_98392, NM(8), SITE(151232)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t239397, NM(120), t239400, SITE(151233)); t239400; });
return undefined;
}
}
double want_98393 = (truthy(get(self, NM(2045), SITE(151235))) ? 0.0 : ({ Value t239403 = ({ const Value t239401[] = {Value((num(get(c2_98392, NM(147), SITE(151234))) / 0.55))}; call(G.ease9_4531, undefined, t239401, uint32_t(1)); }); (num(t239403) * num(({ const Value t239402[] = {Value(((num(v_98391) - 4.0) / 7.0))}; call(G.clamp19_4529, undefined, t239402, uint32_t(1)); }))); })); double W9_98394 = 2.3; double size2_98395 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t239404 = get(get(self, NM(3493), SITE(151236)), NM(2497), SITE(151237)); truthy(t239404) ? t239404 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_98396 = add(get(get(get(self, NM(3220), SITE(151238)), NM(1824), SITE(151239)), NM(8), SITE(151240)), Value(0.1));
(void)({ const Value t239405 = c2_98392; const Value t239407 = get(t239405, NM(542), SITE(151241)); const Value t239408 = add(t239407, Value(({ double t239409 = (want_98393 - num(get(c2_98392, NM(542), SITE(151242)))); (t239409 * Jmin(1.0, (num(dt_98390) * (less(Value(want_98393), get(c2_98392, NM(542), SITE(151243)), 1) ? 14.0 : 2.2)))); }))); set(t239405, NM(542), t239408, SITE(151244)); t239408; });
(void)({ const Value t239410 = c2_98392; const Value t239412 = get(t239410, NM(3518), SITE(151245)); const Value t239413 = add(t239412, Value((({ double t239418 = ({ double t239414 = (((-num(get(c2_98392, NM(120), SITE(151246)))) * W9_98394) * W9_98394); (t239414 - (num(get(c2_98392, NM(3518), SITE(151247))) * 0.35)); }); (t239418 + ({ double t239417 = ({ double t239416 = (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 7.0); (t239416 * num(({ const Value t239415[] = {Value((num(v_98391) / 30.0))}; call(G.clamp19_4529, undefined, t239415, uint32_t(1)); }))); }); (t239417 * num(get(c2_98392, NM(542), SITE(151248)))); })); }) * num(dt_98390)))); set(t239410, NM(3518), t239413, SITE(151249)); t239413; });
(void)({ const Value t239421 = ({ const Value t239419[] = {({ Value t239420 = get(c2_98392, NM(120), SITE(151250)); add(t239420, Value((num(get(c2_98392, NM(3518), SITE(151251))) * num(dt_98390)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4529, undefined, t239419, uint32_t(3)); }); set(c2_98392, NM(120), t239421, SITE(151252)); t239421; });
(void)({ const double t239422 = (size2_98395 / 2.0); set(c2_98392, NM(152), Value(t239422), SITE(151253)); t239422; });
bool down5_98397 = (less(get(c2_98392, NM(542), SITE(151254)), Value(0.35), 0) && less(get(c2_98392, NM(147), SITE(151255)), Value(0.6), 1));
(void)({ const double t239424 = Jmin((3.2 + (size2_98395 * 2.2)), (0.5 + ({ Value t239423 = get(c2_98392, NM(147), SITE(151256)); (num(t239423) * Jmax(8.0, (num(v_98391) * 0.7))); }))); set(c2_98392, NM(232), Value(t239424), SITE(151257)); t239424; });
(void)({ const double t239431 = (down5_98397 ? Jmax(0.1, ({ Value t239425 = get(c2_98392, NM(197), SITE(151258)); (num(t239425) - (num(dt_98390) * 1.1)); })) : ({ double t239430 = ((({ Value t239426 = get(c2_98392, NM(152), SITE(151259)); (num(t239426) * num(get(c2_98392, NM(542), SITE(151260)))); }) * 0.9) + 0.05); Jmax(t239430, num(({ const Value t239427[] = {get(c2_98392, NM(197), SITE(151261)), ({ Value t239429 = add(y02_98396, Value(0.25)); add(t239429, Value(({ double t239428 = std::sin(num(get(c2_98392, NM(120), SITE(151262)))); (t239428 * num(get(c2_98392, NM(232), SITE(151263)))); }))); }), Value(Jmin(1.0, (num(dt_98390) * 9.0)))}; call(G.mix13_4530, undefined, t239427, uint32_t(3)); }))); })); set(c2_98392, NM(197), Value(t239431), SITE(151264)); t239431; });
return undefined;
}
// thick 144821
double f16786(Value i_98745, Value n3_98739) { 
return (0.022 + ({ double t240338 = (0.05 * Jmin(1.0, (num(i_98745) / 3.0))); (t240338 * Jmin(1.0, ((((num(n3_98739) - 1.0) - num(i_98745)) / 1.5) + 0.4))); }));
}
// cheer 144866
Value w16792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_98764 = get(self, NM(2922), SITE(152181));
return (truthy(f3_98764) ? made(SHAPE(2269), {Value(({ Value t240359 = ({ const Value t240357[] = {Value((num(get(f3_98764, NM(147), SITE(152182))) * 3.0))}; call(G.ease9_4531, undefined, t240357, uint32_t(1)); }); (num(t240359) * (1.0 - num(({ const Value t240358[] = {Value(((num(get(f3_98764, NM(147), SITE(152183))) * 3.0) - 11.0))}; call(G.ease9_4531, undefined, t240358, uint32_t(1)); })))); })), Value((equal(get(f3_98764, NM(56), SITE(152185)), TX(1015)) ? std::sin((({ Value t240360 = get(f3_98764, NM(147), SITE(152184)); (num(t240360) * G.TAU63_4524); }) * 1.6)) : 0.0)), Value((equal(get(f3_98764, NM(56), SITE(152187)), TX(13845)) ? (std::sin((({ Value t240361 = get(f3_98764, NM(147), SITE(152186)); (num(t240361) * G.TAU63_4524); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_98764, NM(56), SITE(152188)), TX(13845)))}) : null);
}
// function 145821
Value w16858(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_99367 = num(c.fn->held_()[0]); const double H6_99368 = num(c.fn->held_()[1]); const double m3_99366 = num(c.fn->held_()[2]); const Value f3_99365 = c.fn->held_()[3]; const Value time_99363 = c.fn->held_()[4];  Value c2_99369 = c[0]; 
return ({ double t241867 = (num(({ const Value t241864 = get(get(self, NM(527), SITE(153466)), NM(288), SITE(153467)); truthy(t241864) ? t241864 : Value(0.0); })) * 0.2); f4415(c2_99369, Value((W9_99367 / 2.0)), (H6_99368 - 4.0), Value(m3_99366), f3_99365, time_99363, t241867, 0.0, ({ const Value t241866 = ({ const Value t241865 = get(get(self, NM(527), SITE(153468)), NM(182), SITE(153469)); !t241865.none() ? t241865 : get(self, NM(927), SITE(153470)); }); !t241866.none() ? t241866 : Value(0.0); })); });
}
// clamp21 145975
Value w16866(const Call& c) { (void)c;     Value x_99388 = c[0]; Value t241896 = c[1]; if (t241896.undef()) t241896 = Value(0.0); Value a2_99389 = t241896; Value t241897 = c[2]; if (t241897.undef()) t241897 = Value(1.0); Value b_99390 = t241897; 
return (less(x_99388, a2_99389, 0) ? a2_99389 : (less(x_99388, b_99390, 1) ? b_99390 : x_99388));
}
// speaks 146228
Value w16903(const Call& c) { (void)c;      
Value c2_99528 = ({ const Value t242320 = global(NM(5), SITE(153984)); ({ const Value t242321[] = {TX(13902)}; invoke(t242320, NM(2425), SITE(153985), t242321, uint32_t(1)); }); });
return Value((!truthy(get(c2_99528, NM(979), SITE(153986))) && !!truthy(get(c2_99528, NM(2373), SITE(153987)))));
}
// write 146974
Value w16968(const Call& c) { (void)c;     Value k_99834 = c[0]; Value v_99835 = c[1]; 
{ try {
(void)({ const Value t243403 = global(NM(3614), SITE(155061)); ({ const Value t243404[] = {k_99834, ({ const Value t243405 = global(NM(2653), SITE(155062)); ({ const Value t243406[] = {v_99835}; invoke(t243405, NM(2654), SITE(155063), t243406, uint32_t(1)); }); })}; invoke(t243403, NM(3617), SITE(155064), t243404, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t243402) { (void)t243402; 
return Value(false);
} }
}
// function 148406
Value w17128(const Call& c) { (void)c;   const Value v3_100263 = c.fn->held_()[0];  Value o_100264 = c[0]; 
return Value(equal(element(o_100264, 0.0), v3_100263));
}
// function 148801
Value w17218(const Call& c) { (void)c;     Value e_100448 = c[0]; 
return Value(({ double t246031 = (({ double t246030 = ({ Value t246027 = ({ const Value t246023 = e_100448; ({ const Value t246024[] = {TX(1879), TX(56), TX(212), TX(14127)}; invoke(t246023, NM(53), SITE(157447), t246024, uint32_t(4)); }); }); (num(t246027) * num(({ const Value t246025 = e_100448; ({ const Value t246026[] = {Value((-1.0)), Value(4.0)}; invoke(t246025, NM(394), SITE(157448), t246026, uint32_t(2)); }); }))); }); (t246030 * num(({ const Value t246028 = e_100448; ({ const Value t246029[] = {Value(275.0), Value(112.0)}; invoke(t246028, NM(411), SITE(157449), t246029, uint32_t(2)); }); }))); }) * 0.8); (t246031 * double(less(get(e_100448, NM(197), SITE(157450)), Value(1900.0), 0))); }));
}
// function 148905
Value w17313(const Call& c) { Globals& G = *now_; (void)c;     Value e_100543 = c[0]; 
return Value(({ Value t246710 = ({ const Value t246707 = e_100543; ({ const Value t246708[] = {TX(14164), Value(1600.0)}; invoke(t246707, NM(2254), SITE(157758), t246708, uint32_t(2)); }); }); (num(t246710) * num(({ const Value t246709[] = {e_100543}; call(G.work_4717, undefined, t246709, uint32_t(1)); }))); }));
}
// function 148921
Value w17329(const Call& c) { Globals& G = *now_; (void)c;     Value e_100559 = c[0]; 
return Value((({ Value t246842 = ({ const Value t246839[] = {e_100559, TX(14144), TX(8259), TX(1950), TX(14146), TX(7659)}; call(G.at13_4714, undefined, t246839, uint32_t(6)); }); (num(t246842) * num(({ Value t246841 = ({ Value t246840 = get(e_100559, NM(278), SITE(157814)); add(t246840, get(e_100559, NM(3740), SITE(157815))); }); add(t246841, Value((0.5 * num(get(e_100559, NM(3739), SITE(157816)))))); }))); }) * 0.7));
}
// function 149124
Value w17469(const Call& c) { (void)c;     Value e_100707 = c[0]; 
return Value(({ double t247638 = ({ Value t247635 = add(({ const Value t247632 = e_100707; ({ const Value t247633[] = {Value(2000.0)}; invoke(t247632, NM(212), SITE(158227), t247633, uint32_t(1)); }); }), Value(0.06)); (num(t247635) * ({ double t247634 = (0.5 + (0.6 * num(get(e_100707, NM(3740), SITE(158228))))); (t247634 + (0.7 * num(get(e_100707, NM(341), SITE(158229))))); })); }); (t247638 * (truthy(({ const Value t247636 = e_100707; ({ const Value t247637[] = {TX(1794)}; invoke(t247636, NM(53), SITE(158230), t247637, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// far7 149399
Value w17563(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_100862 = c[0]; 
return Value(({ double t248526 = std::fabs(({ Value t248525 = get(r_100862, NM(7), SITE(158860)); (num(t248525) - num(get(self, NM(1806), SITE(158861)))); })); (t248526 > Jmax(420.0, (num(element(element(get(r_100862, NM(549), SITE(158862)), 2.0), 1.0)) * 2.2))); }));
}
// function 151046
Value w17745(const Call& c) { (void)c;   const Value style_101609 = c.fn->held_()[0]; const Value m3_101605 = c.fn->held_()[1];  Value k_101612 = c[0]; 
return made(SHAPE(2404), {k_101612, style_101609, get(element(m3_101605, k_101612), NM(1531), SITE(161396))});
}
// function 151062
Value w17749(const Call& c) { (void)c;   const double t_101618 = num(c.fn->held_()[0]);  Value q3_101620 = c[0]; 
return Value(less(get(q3_101620, NM(53), SITE(161411)), Value(t_101618), 2));
}
// function 151504
Value w17841(const Call& c) { (void)c;     Value a2_101891 = c[0]; Value c2_101892 = c[1]; 
return add(a2_101891, get(c2_101892, NM(58), SITE(162059)));
}
// clouds 153109
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_102615 = c[0]; 
const Value t254248 = K_102615; needObject(t254248); Value c2_102616 = get(t254248, NM(154), SITE(163996)); Value box10_102617 = get(t254248, NM(107), SITE(163997)); Value right_102618 = get(t254248, NM(315), SITE(163998)); Value L3_102619 = get(t254248, NM(186), SITE(163999)); Value yh_102620 = get(t254248, NM(642), SITE(164000)); Value here3_102621 = get(t254248, NM(145), SITE(164001)); double H6_102622 = (num(yh_102620) - num(get(box10_102617, NM(8), SITE(164002)))); double n3_102623 = 9.0; Value body3_102624 = ({ const Value t254249[] = {({ const Value t254250[] = {get(L3_102619, NM(289), SITE(164003)), get(L3_102619, NM(13), SITE(164004)), Value(0.35)}; call(G.mixc2_1816, undefined, t254250, uint32_t(3)); }), G.WHITE32_4804, Value((0.3 * num(get(L3_102619, NM(278), SITE(164005)))))}; call(G.mixc2_1816, undefined, t254249, uint32_t(3)); }); double a2_102625 = ({ double t254253 = (0.55 * num(({ const Value t254251[] = {get(here3_102621, NM(201), SITE(164006)), Value(0.02), Value(0.5)}; call(G.ease_227, undefined, t254251, uint32_t(3)); }))); (t254253 * (1.0 - (0.6 * num(({ const Value t254252[] = {get(here3_102621, NM(201), SITE(164007)), Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t254252, uint32_t(3)); }))))); });
if ((a2_102625 < 0.02)) {
return undefined;
}
{ double i_102626 = 0.0;
for (; (i_102626 < n3_102623); (i_102626 = (i_102626 + 1.0))) {
{
if (({ Value t254256 = ({ const Value t254255[] = {Value(5.0), Value(31.0), Value(i_102626)}; call(G.hash_228, undefined, t254255, uint32_t(3)); }); less(t254256, add(Value(0.25), get(here3_102621, NM(201), SITE(164008))), 1); })) {
continue;
}
double G17_102627 = (num(get(box10_102617, NM(4), SITE(164009))) * 1.9); double sp_102628 = (0.4 + (0.6 * num(({ const Value t254257[] = {Value(5.0), Value(32.0), Value(i_102626)}; call(G.hash_228, undefined, t254257, uint32_t(3)); })))); Value x_102629 = ({ double t254266 = ({ double t254265 = Jmod((Jmod(({ double t254264 = ({ double t254263 = (num(({ const Value t254258[] = {Value(5.0), Value(33.0), Value(i_102626)}; call(G.hash_228, undefined, t254258, uint32_t(3)); })) * G17_102627); (t254263 + (num(({ const Value t254261 = ({ const Value t254260 = self; Value t254259 = get(t254260, NM(955), SITE(164010)); if (!truthy(t254259)) { t254259 = construct(G.Gone_363, nullptr, uint32_t(0)); set(t254260, NM(955), t254259, SITE(164011)); } t254259; }); ({ const Value t254262[] = {TX(1321), Value((num(get(here3_102621, NM(334), SITE(164012))) * 0.5))}; invoke(t254261, NM(380), SITE(164013), t254262, uint32_t(2)); }); })) * sp_102628)); }); (t254264 - ((num(get(K_102615, NM(77), SITE(164014))) * 0.02) * sp_102628)); }), G17_102627) + G17_102627), G17_102627); (t254265 - (num(get(box10_102617, NM(4), SITE(164015))) * 0.45)); }); add(Value(t254266), get(box10_102617, NM(7), SITE(164016))); }); Value y_102630 = ({ Value t254268 = get(box10_102617, NM(8), SITE(164017)); add(t254268, Value((H6_102622 * (0.12 + (0.6 * num(({ const Value t254267[] = {Value(5.0), Value(34.0), Value(i_102626)}; call(G.hash_228, undefined, t254267, uint32_t(3)); }))))))); }); double r_102631 = ({ Value t254270 = get(box10_102617, NM(4), SITE(164018)); (num(t254270) * (0.09 + (0.13 * num(({ const Value t254269[] = {Value(5.0), Value(35.0), Value(i_102626)}; call(G.hash_228, undefined, t254269, uint32_t(3)); }))))); });
{ double e_102632 = 0.0;
for (; (e_102632 < 5.0); (e_102632 = (e_102632 + 1.0))) {
{
Value q2_102633 = ({ const Value t254272[] = {Value(i_102626), Value(36.0), Value(e_102632)}; call(G.hash_228, undefined, t254272, uint32_t(3)); });
(void)({ Value t254273 = add(x_102629, Value((((e_102632 - 2.0) * r_102631) * 0.5))); double t254274 = (num(y_102630) - ((r_102631 * 0.1) * num(q2_102633))); double t254275 = (r_102631 * (0.45 + (0.4 * num(q2_102633)))); double t254276 = (r_102631 * (0.1 + (0.1 * num(q2_102633)))); f1813(c2_102616, t254273, Value(t254274), Value(t254275), Value(t254276), body3_102624, Value((a2_102625 * (0.5 + (0.4 * num(q2_102633)))))); });
}
} }
}
} }
(void)({ right_102618; undefined; });
return undefined;
}
// marks 153547
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_103014 = c[0]; Value k_103015 = c[1]; 
Value K_103016 = get(self, NM(1016), SITE(164653));
if ((!truthy(({ Value t255042; t255042 = ({ const Value t255043 = K_103016; if (t255043.none()) goto L255041; get(t255043, NM(439), SITE(164654)); }); L255041: t255042; })) || less(get(get(K_103016, NM(145), SITE(164655)), NM(2970), SITE(164656)), Value(0.5), 1))) {
return undefined;
}
const Value t255044 = K_103016; needObject(t255044); Value c2_103017 = get(t255044, NM(154), SITE(164657)); Value box10_103018 = get(t255044, NM(107), SITE(164658)); Value right_103019 = get(t255044, NM(315), SITE(164659)); Value s2_103020 = get(t255044, NM(77), SITE(164660)); Value L3_103021 = get(t255044, NM(186), SITE(164661)); Value S37_103022 = get(t255044, NM(1797), SITE(164662)); double y02_103023 = (num(element(get(K_103016, NM(439), SITE(164663)), 0.0)) - 3.0); Value y12_103024 = element(get(K_103016, NM(439), SITE(164664)), 1.0); Value near13_103026 = ({ const Value t255045 = get(self, NM(212), SITE(164665)); !t255045.none() ? t255045 : Value((y02_103023 + 60.0)); }); Value far7_103027 = ({ const Value t255046 = get(self, NM(352), SITE(164666)); !t255046.none() ? t255046 : Value((y02_103023 + 14.0)); }); double edge5_103028 = Jmin(num(y12_103024), num(add(near13_103026, Value(((3.25 * (num(near13_103026) - num(far7_103027))) / 3.7))))); Value pale2_103029 = (equal(get(S37_103022, NM(66), SITE(164667)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink_103030 = Value(function(w18051, "ink", 1, {L3_103021, K_103016}, 2)); Value flat11_103031 = Value(function(w18052, "flat11", 1, {self}, 2));
(void)({ const Value t255047 = c2_103017; invoke(t255047, NM(31), SITE(164668), nullptr, uint32_t(0)); });
(void)({ const Value t255048 = c2_103017; const Value t255050 = get(t255048, NM(45), SITE(164669)); const double t255051 = (num(t255050) * 0.86); set(t255048, NM(45), Value(t255051), SITE(164670)); t255051; });
if ((!equal(get(S37_103022, NM(503), SITE(164671)), TX(499)) && !equal(get(S37_103022, NM(503), SITE(164672)), TX(2453)))) {
{
if (f18053(Value((-0.4)), Value(0.1), box10_103018, right_103019, K_103016, s2_103020, k_103015)) {
{
(void)({ const Value t255053 = ({ const Value t255052[] = {pale2_103029}; call(flat11_103031, undefined, t255052, uint32_t(1)); }); set(c2_103017, NM(25), t255053, SITE(164673)); t255053; });
(void)({ const Value t255054 = c2_103017; ({ const Value t255055[] = {f18050(Value((-0.09)), box10_103018, K_103016, s2_103020, k_103015), Value(y02_103023), Value(Jmax(2.0, (0.18 * num(k_103015)))), Value((edge5_103028 - y02_103023))}; invoke(t255054, NM(44), SITE(164674), t255055, uint32_t(4)); }); });
(void)({ const Value t255056 = c2_103017; const Value t255058 = get(t255056, NM(45), SITE(164675)); const double t255059 = (num(t255058) * 0.8); set(t255056, NM(45), Value(t255059), SITE(164676)); t255059; });
(void)({ const Value t255060 = c2_103017; ({ const Value t255061[] = {f18050(Value((-0.33)), box10_103018, K_103016, s2_103020, k_103015), Value(y02_103023), Value(Jmax(1.0, (0.06 * num(k_103015)))), Value((edge5_103028 - y02_103023))}; invoke(t255060, NM(44), SITE(164677), t255061, uint32_t(4)); }); });
(void)({ const Value t255062 = c2_103017; const Value t255064 = get(t255062, NM(45), SITE(164678)); const double t255065 = (num(t255064) / 0.8); set(t255062, NM(45), Value(t255065), SITE(164679)); t255065; });
}
}
if (f18053(finish2_103014, add(finish2_103014, Value(1.7)), box10_103018, right_103019, K_103016, s2_103020, k_103015)) {
{ double i_103042 = 0.0;
for (; (i_103042 < 16.0); (i_103042 = (i_103042 + 1.0))) {
for (Walk t255067(listed({Value(0.0), Value(1.0)})); t255067.next();) { Value j_103043 = t255067.now();
{
double a2_103044 = (y02_103023 + (((edge5_103028 - y02_103023) * i_103042) / 16.0));
(void)({ const Value t255069 = ({ const Value t255068[] = {(truthy(double(i32(num(add(Value(i_103042), j_103043))) & i32(1.0))) ? pale2_103029 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat11_103031, undefined, t255068, uint32_t(1)); }); set(c2_103017, NM(25), t255069, SITE(164680)); t255069; });
(void)({ const Value t255070 = c2_103017; ({ const Value t255071[] = {f18050(add(finish2_103014, Value((num(j_103043) * 0.8))), box10_103018, K_103016, s2_103020, k_103015), Value(a2_103044), Value(((0.8 * num(k_103015)) + 0.5)), Value((((edge5_103028 - y02_103023) / 16.0) + 0.5))}; invoke(t255070, NM(44), SITE(164681), t255071, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t255072 = c2_103017; invoke(t255072, NM(38), SITE(164682), nullptr, uint32_t(0)); });
if (less(get(c2_103017, NM(45), SITE(164683)), Value(0.98), 1)) {
{
double m4_103046 = (num(k_103015) * 0.62);
for (Walk t255073(({ const Value t255074 = get(self, NM(126), SITE(164684)); truthy(t255074) ? t255074 : Value(array()); })); t255073.next();) { Value f3_103048 = t255073.now();
{
if (!({ double t255075 = (num(element(element(get(f3_103048, NM(236), SITE(164685)), 0.0), 0.0)) - 1.0); f18053(Value(t255075), add(element(element(get(f3_103048, NM(236), SITE(164686)), 2.0), 0.0), Value(1.0)), box10_103018, right_103019, K_103016, s2_103020, k_103015); })) {
continue;
}
Value base10_103049 = ({ const Value t255076[] = {f18054(((-7.15) - num(element(get(f3_103048, NM(251), SITE(164687)), 1.0))), far7_103027, y02_103023, near13_103026), Value(y02_103023), y12_103024}; call(G.clamp4_224, undefined, t255076, uint32_t(3)); });
(void)({ const Value t255079 = ({ const Value t255077 = self; ({ const Value t255078[] = {get(f3_103048, NM(154), SITE(164688)), get(f3_103048, NM(158), SITE(164689)), get(f3_103048, NM(147), SITE(164690))}; invoke(t255077, NM(299), SITE(164691), t255078, uint32_t(3)); }); }); set(c2_103017, NM(25), t255079, SITE(164692)); t255079; });
(void)({ const Value t255080 = c2_103017; invoke(t255080, NM(174), SITE(164693), nullptr, uint32_t(0)); });
if (truthy(get(f3_103048, NM(137), SITE(164694)))) {
{
double r_103050 = (({ Value t255081 = element(element(get(f3_103048, NM(236), SITE(164695)), 1.0), 0.0); (num(t255081) - num(element(element(get(f3_103048, NM(236), SITE(164696)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t255082 = c2_103017; ({ const Value t255083[] = {f18050(add(element(element(get(f3_103048, NM(236), SITE(164697)), 0.0), 0.0), Value(r_103050)), box10_103018, K_103016, s2_103020, k_103015), Value(({ double t255085 = (num(base10_103049) - (num(add(element(element(get(f3_103048, NM(236), SITE(164698)), 0.0), 1.0), Value(r_103050))) * m4_103046)); (t255085 + ((({ Value t255084 = element(get(f3_103048, NM(251), SITE(164699)), 1.0); (num(t255084) - num(get(f3_103048, NM(232), SITE(164700)))); }) * m4_103046) * 0.25)); })), Value(Jmax(0.3, (r_103050 * m4_103046))), Value(0.0), Value(G.TAU67_4803)}; invoke(t255082, NM(190), SITE(164701), t255083, uint32_t(5)); }); });
(void)({ const Value t255086 = c2_103017; invoke(t255086, NM(176), SITE(164702), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t255087 = get(f3_103048, NM(236), SITE(164703)); ({ const Value t255088[] = {Value(function(w18055, "", 2, {base10_103049, Value(m4_103046), f3_103048, c2_103017, box10_103018, K_103016, s2_103020, k_103015}, 2))}; invoke(t255087, NM(21), SITE(164704), t255088, uint32_t(1)); }); });
(void)({ const Value t255089 = c2_103017; invoke(t255089, NM(176), SITE(164705), nullptr, uint32_t(0)); });
}
}
if (({ double t255090 = (G.TREE4_4813 - 1.0); f18053(Value(t255090), Value((G.TREE4_4813 + 1.0)), box10_103018, right_103019, K_103016, s2_103020, k_103015); })) {
(void)({ const Value t255091 = self; ({ const Value t255092[] = {f18050(Value(G.TREE4_4813), box10_103018, K_103016, s2_103020, k_103015), f18054((-1.85), far7_103027, y02_103023, near13_103026), Value((num(k_103015) * 0.8)), ink_103030, S37_103022}; invoke(t255091, NM(3861), SITE(164706), t255092, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t255094 = get(S37_103022, NM(264), SITE(164707)); truthy(t255094) ? t255094 : Value(!({ double t255093 = (num(finish2_103014) - 6.0); f18053(Value(t255093), add(finish2_103014, Value(6.0)), box10_103018, right_103019, K_103016, s2_103020, k_103015); })); }))) {
return undefined;
}
double foot8_103033 = y02_103023; double m3_103034 = (num(k_103015) * 0.6);
if (truthy(get(S37_103022, NM(579), SITE(164708)))) {
{
Value bam_103064 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_103065 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t255095(listed({Value(0.0), Value(0.13)})); t255095.next();) { Value e_103066 = t255095.now();
(void)({ Value t255097 = listed({listed({Value((num(e_103066) - 0.05)), Value(0.0)}), listed({add(e_103066, Value(0.05)), Value(0.0)}), listed({add(e_103066, Value(0.09)), Value(5.3)}), listed({e_103066, Value(5.3)})}); f18057(t255097, ({ const Value t255096[] = {bam_103064, Value((truthy(e_103066) ? 0.84 : 1.0))}; call(G.dim14_4812, undefined, t255096, uint32_t(2)); }), ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015); });
}
(void)({ Value t255098 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18057(t255098, listed({Value(218.0), Value(212.0), Value(196.0)}), ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015); });
(void)({ Value t255099 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f18057(t255099, listed({Value(44.0), Value(46.0), Value(48.0)}), ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015); });
{ double i_103067 = 0.0;
for (; (i_103067 < 26.0); (i_103067 = (i_103067 + 1.0))) {
{
const Value t255102 = listOf(({ double t255101 = (0.06 + (0.1 * std::sin((i_103067 * 1.1)))); f18056(Value(t255101), Value((0.5 + (i_103067 * 0.16))), finish2_103014, m3_103034, foot8_103033, box10_103018, K_103016, s2_103020, k_103015); })); Value x_103068 = element(t255102, 0.0); Value y_103069 = element(t255102, 1.0);
(void)({ const Value t255103 = f18051(element(gold2_103065, (truthy(Jmod(i_103067, 4.0)) ? 0.0 : 1.0)), L3_103021, K_103016); set(c2_103017, NM(25), t255103, SITE(164709)); t255103; });
(void)({ const Value t255104 = c2_103017; invoke(t255104, NM(174), SITE(164710), nullptr, uint32_t(0)); });
(void)({ const Value t255105 = c2_103017; ({ const Value t255106[] = {x_103068, y_103069, Value(Jmax(1.0, (0.1 * m3_103034))), Value(0.0), Value(G.TAU67_4803)}; invoke(t255105, NM(190), SITE(164711), t255106, uint32_t(5)); }); });
(void)({ const Value t255107 = c2_103017; invoke(t255107, NM(176), SITE(164712), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_103070 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f18057(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_103070, ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015);
(void)({ Value t255109 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f18057(t255109, ({ const Value t255108[] = {steel_103070, Value(0.8)}; call(G.dim14_4812, undefined, t255108, uint32_t(2)); }), ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015); });
(void)({ Value t255110 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f18057(t255110, listed({Value(30.0), Value(33.0), Value(36.0)}), ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015); });
{ double j_103071 = 0.0;
for (; (j_103071 < 3.0); (j_103071 = (j_103071 + 1.0))) {
(void)({ Value t255112 = listed({listed({Value(((-0.34) + (double(i32(j_103071) & i32(1.0)) * 0.34))), Value((5.9 + (j_103071 * 0.43)))}), listed({Value((double(i32(j_103071) & i32(1.0)) * 0.34)), Value((5.9 + (j_103071 * 0.43)))}), listed({Value((double(i32(j_103071) & i32(1.0)) * 0.34)), Value((6.33 + (j_103071 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_103071) & i32(1.0)) * 0.34))), Value((6.33 + (j_103071 * 0.43)))})}); f18057(t255112, listed({Value(228.0), Value(230.0), Value(228.0)}), ink_103030, c2_103017, L3_103021, K_103016, finish2_103014, m3_103034, foot8_103033, box10_103018, s2_103020, k_103015); });
} }
}
}
return undefined;
}
// step 153757
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t255295 = c[0]; needObject(t255295); Value s2_103141 = get(t255295, NM(77), SITE(164879)); Value v_103142 = get(t255295, NM(182), SITE(164880)); Value dt_103143 = get(t255295, NM(2468), SITE(164881)); Value t255296 = get(t255295, NM(518), SITE(164882)); if (t255296.undef()) t255296 = Value(0.92); Value hold4_103144 = t255296; Value t255297 = get(t255295, NM(535), SITE(164883)); if (t255297.undef()) t255297 = Value(false); Value ask2_103145 = t255297; Value t255298 = get(t255295, NM(579), SITE(164884)); if (t255298.undef()) t255298 = Value(1.0); Value hand7_103146 = t255298; Value t255299 = get(t255295, NM(435), SITE(164885)); if (t255299.undef()) t255299 = Value(0.0); Value room8_103147 = t255299; Value t255300 = get(t255295, NM(536), SITE(164886)); if (t255300.undef()) t255300 = Value(60.0); Value tank3_103148 = t255300; Value t255301 = get(t255295, NM(1047), SITE(164887)); if (t255301.undef()) t255301 = Value(1.0); Value mode_103149 = t255301; Value t255302 = get(t255295, NM(468), SITE(164888)); if (t255302.undef()) t255302 = Value(false); Value low9_103150 = t255302; Value t255303 = get(t255295, NM(58), SITE(164889)); if (t255303.undef()) t255303 = Value(4.5); Value len2_103151 = t255303; Value t255304 = get(t255295, NM(1385), SITE(164890)); if (t255304.undef()) t255304 = Value(array()); Value things21_103152 = t255304; 
Value w_103153 = get(self, NM(4), SITE(164891)); Value tap_103154 = ({ const Value t255305 = ask2_103145; !truthy(t255305) ? t255305 : Value(!truthy(get(self, NM(1226), SITE(164892)))); }); Value span7_103155 = ({ const Value t255309 = ({ const Value t255306 = w_103153; ({ const Value t255307[] = {Value((num(s2_103141) - 1600.0)), ({ Value t255308 = add(s2_103141, get(G.FUEL_781, NM(396), SITE(164893))); add(t255308, get(G.STOP_774, NM(125), SITE(164894))); })}; invoke(t255306, NM(74), SITE(164895), t255307, uint32_t(2)); }); }); ({ const Value t255310[] = {Value(function(w18076, "", 1, {}, 2))}; invoke(t255309, NM(52), SITE(164896), t255310, uint32_t(1)); }); });
(void)({ const Value t255311 = ask2_103145; set(self, NM(1226), t255311, SITE(164897)); t255311; });
Value ahead3_103156 = ({ const Value t255316 = element(({ const Value t255314 = ({ const Value t255312 = span7_103155; ({ const Value t255313[] = {Value(function(w18077, "", 1, {s2_103141}, 2))}; invoke(t255312, NM(52), SITE(164898), t255313, uint32_t(1)); }); }); ({ const Value t255315[] = {Value(function(w18078, "", 2, {}, 2))}; invoke(t255314, NM(67), SITE(164899), t255315, uint32_t(1)); }); }), 0.0); truthy(t255316) ? t255316 : null; }); Value behind6_103157 = ({ const Value t255322 = ({ const Value t255321 = ({ const Value t255319 = ({ const Value t255317 = span7_103155; ({ const Value t255318[] = {Value(function(w18079, "", 1, {s2_103141}, 2))}; invoke(t255317, NM(52), SITE(164900), t255318, uint32_t(1)); }); }); ({ const Value t255320[] = {Value(function(w18080, "", 2, {}, 2))}; invoke(t255319, NM(67), SITE(164901), t255320, uint32_t(1)); }); }); invoke(t255321, NM(217), SITE(164902), nullptr, uint32_t(0)); }); truthy(t255322) ? t255322 : null; }); Value here3_103158 = ({ const Value t255325 = ({ const Value t255323 = span7_103155; ({ const Value t255324[] = {Value(function(w18081, "", 1, {s2_103141}, 2))}; invoke(t255323, NM(370), SITE(164903), t255324, uint32_t(1)); }); }); truthy(t255325) ? t255325 : null; });
Value back5_103159 = (truthy(({ const Value t255331 = ({ const Value t255328 = ({ const Value t255327 = ({ const Value t255326 = tap_103154; !truthy(t255326) ? t255326 : Value(less(v_103142, Value(0.3), 0)); }); !truthy(t255327) ? t255327 : behind6_103157; }); !truthy(t255328) ? t255328 : Value(((num(s2_103141) - num(get(behind6_103157, NM(77), SITE(164904)))) < 1500.0)); }); !truthy(t255331) ? t255331 : Value(!truthy(({ const Value t255330 = ahead3_103156; !truthy(t255330) ? t255330 : Value(({ double t255329 = (num(get(ahead3_103156, NM(77), SITE(164905))) - num(s2_103141)); (t255329 < (num(s2_103141) - num(get(behind6_103157, NM(77), SITE(164906))))); })); }))); })) ? behind6_103157 : null);
Value i_103160 = ({ const Value t255341 = ({ const Value t255334 = ({ const Value t255333 = here3_103158; truthy(t255333) ? t255333 : ({ const bool t255332 = less(v_103142, Value((-0.3)), 0); !t255332 ? Value(t255332) : behind6_103157; }); }); truthy(t255334) ? t255334 : back5_103159; }); truthy(t255341) ? t255341 : (truthy(({ const Value t255340 = ({ const Value t255338 = ({ const Value t255335 = behind6_103157; !truthy(t255335) ? t255335 : Value(equal(behind6_103157, get(self, NM(1297), SITE(164907)))); }); !truthy(t255338) ? t255338 : ({ const Value t255337 = get(self, NM(380), SITE(164908)); truthy(t255337) ? t255337 : ({ const Value t255336 = low9_103150; !truthy(t255336) ? t255336 : Value(equal(get(behind6_103157, NM(56), SITE(164909)), TX(40))); }); }); }); !truthy(t255340) ? t255340 : Value(({ double t255339 = (num(s2_103141) - num(get(behind6_103157, NM(77), SITE(164910)))); (t255339 < (truthy(ahead3_103156) ? 500.0 : 1500.0)); })); })) ? behind6_103157 : ahead3_103156); });
if (truthy(({ const Value t255342 = i_103160; !truthy(t255342) ? t255342 : Value(!equal(i_103160, get(self, NM(1297), SITE(164911)))); }))) {
{
(void)({ const Value t255343 = i_103160; set(self, NM(1297), t255343, SITE(164912)); t255343; });
(void)({ const Value t255348 = ({ const Value t255347 = ({ const bool t255345 = less(v_103142, Value((-0.3)), 0); !t255345 ? Value(t255345) : ({ const Value t255344 = get(self, NM(380), SITE(164913)); truthy(t255344) ? t255344 : get(self, NM(2934), SITE(164914)); }); }); truthy(t255347) ? t255347 : Value(({ Value t255346 = get(self, NM(514), SITE(164915)); equal(t255346, get(i_103160, NM(56), SITE(164916))); })); }); set(self, NM(380), t255348, SITE(164917)); t255348; });
(void)({ const bool t255349 = false; set(self, NM(2934), Value(t255349), SITE(164918)); t255349; });
if (truthy(get(self, NM(380), SITE(164919)))) {
(void)({ const Value t255350 = null; set(self, NM(514), t255350, SITE(164920)); t255350; });
}
}
}
if (equal(({ Value t255352; t255352 = ({ const Value t255353 = i_103160; if (t255353.none()) goto L255351; get(t255353, NM(56), SITE(164921)); }); L255351: t255352; }), TX(41))) {
(void)(mode_103149 = Value(1.0));
}
if (!truthy(i_103160)) {
{
if (truthy(tap_103154)) {
(void)({ const Value t255354 = null; set(self, NM(514), t255354, SITE(164922)); t255354; });
}
(void)({ const bool t255355 = false; set(self, NM(447), Value(t255355), SITE(164923)); t255355; });
(void)({ const Value t255356 = self; ({ const Value t255357[] = {Value(0.0), v_103142, dt_103143, hold4_103144, s2_103141, Value(false)}; invoke(t255356, NM(1219), SITE(164924), t255357, uint32_t(6)); }); });
(void)({ const bool t255358 = false; set(self, NM(380), Value(t255358), SITE(164925)); t255358; });
return ({ const Value t255359 = made(SHAPE(2454), {TX(226), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(457), t255359, SITE(164926)); t255359; });
}
}
double d_103161 = (num(s2_103141) - num(get(i_103160, NM(77), SITE(164927)))); double a2_103162 = std::fabs(d_103161); double gate3_103163 = (-Jmax(95.0, ({ double t255360 = (num(get(G.STOP_774, NM(125), SITE(164928))) - 12.0); Jmin(t255360, (26.0 + (num(v_103142) * 2.6))); })));
if (truthy(({ const Value t255361 = tap_103154; !truthy(t255361) ? t255361 : Value(!truthy(get(self, NM(447), SITE(164929)))); }))) {
{
if (truthy(({ const Value t255364 = ({ const Value t255363 = ({ const bool t255362 = !truthy(get(self, NM(380), SITE(164930))); !t255362 ? Value(t255362) : get(self, NM(514), SITE(164931)); }); !truthy(t255363) ? t255363 : Value((d_103161 > gate3_103163)); }); !truthy(t255364) ? t255364 : Value(less(v_103142, Value(1.0), 1)); }))) {
(void)({ const Value t255365 = null; set(self, NM(514), t255365, SITE(164932)); t255365; });
} else {
{
(void)({ const bool t255366 = !truthy(get(self, NM(380), SITE(164933))); set(self, NM(380), Value(t255366), SITE(164934)); t255366; });
(void)({ const Value t255367 = null; set(self, NM(514), t255367, SITE(164935)); t255367; });
if (truthy(({ const Value t255369 = ({ const Value t255368 = get(self, NM(380), SITE(164936)); !truthy(t255368) ? t255368 : Value(less(v_103142, Value(1.0), 1)); }); !truthy(t255369) ? t255369 : Value((d_103161 > gate3_103163)); }))) {
(void)({ const Value t255370 = self; invoke(t255370, NM(433), SITE(164937), nullptr, uint32_t(0)); });
}
}
}
if (!truthy(get(self, NM(514), SITE(164938)))) {
(void)({ const bool t255371 = false; set(self, NM(2934), Value(t255371), SITE(164939)); t255371; });
}
}
}
if (truthy(({ const Value t255374 = ({ const Value t255373 = ({ const Value t255372 = get(self, NM(380), SITE(164940)); !truthy(t255372) ? t255372 : Value(!truthy(get(self, NM(447), SITE(164941)))); }); !truthy(t255373) ? t255373 : Value(less(v_103142, Value(1.0), 1)); }); !truthy(t255374) ? t255374 : Value((d_103161 > gate3_103163)); }))) {
(void)({ const Value t255375 = self; invoke(t255375, NM(433), SITE(164942), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t255376 = get(self, NM(2934), SITE(164943)); !truthy(t255376) ? t255376 : Value(less(v_103142, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t255377 = true; set(self, NM(380), Value(t255377), SITE(164944)); t255377; });
(void)({ const bool t255378 = false; set(self, NM(2934), Value(t255378), SITE(164945)); t255378; });
(void)({ const Value t255379 = null; set(self, NM(514), t255379, SITE(164946)); t255379; });
}
}
if (truthy(get(self, NM(447), SITE(164947)))) {
(void)({ const Value t255380 = null; set(self, NM(514), t255380, SITE(164948)); t255380; });
}
Value wants_103164 = ({ const Value t255381 = get(self, NM(380), SITE(164949)); truthy(t255381) ? t255381 : get(self, NM(2934), SITE(164950)); });
if (less(Value(a2_103162), get(G.STOP_774, NM(125), SITE(164951)), 1)) {
{
if (truthy(({ const Value t255382 = get(self, NM(447), SITE(164952)); !truthy(t255382) ? t255382 : Value(less(v_103142, Value(0.0), 1)); }))) {
(void)({ const bool t255383 = false; set(self, NM(380), Value(t255383), SITE(164953)); t255383; });
}
(void)({ const bool t255384 = false; set(self, NM(447), Value(t255384), SITE(164954)); t255384; });
}
} else {
if (!truthy(get(self, NM(447), SITE(164955)))) {
{
if (((less(v_103142, Value(0.0), 1) && (d_103161 < gate3_103163)) && !truthy(get(self, NM(1213), SITE(164956))))) {
{
if (truthy(({ const Value t255387 = get(self, NM(380), SITE(164957)); truthy(t255387) ? t255387 : ({ const Value t255386 = ({ const Value t255385 = mode_103149; !truthy(t255385) ? t255385 : Value(less(v_103142, Value(8.0), 0)); }); !truthy(t255386) ? t255386 : Value((d_103161 > (-180.0))); }); }))) {
(void)({ const bool t255388 = true; set(self, NM(447), Value(t255388), SITE(164958)); t255388; });
}
}
} else {
if (truthy(({ const bool t255391 = (less(v_103142, Value(0.0), 0) && (d_103161 > 95.0)); !t255391 ? Value(t255391) : ({ const Value t255390 = wants_103164; truthy(t255390) ? t255390 : ({ const Value t255389 = low9_103150; !truthy(t255389) ? t255389 : Value(equal(get(i_103160, NM(56), SITE(164959)), TX(40))); }); }); }))) {
(void)({ const bool t255392 = true; set(self, NM(447), Value(t255392), SITE(164960)); t255392; });
}
}
}
}
}
if (truthy(({ const Value t255394 = ({ const Value t255393 = get(self, NM(447), SITE(164961)); !truthy(t255393) ? t255393 : Value((d_103161 > (num(get(G.STOP_774, NM(125), SITE(164962))) - 8.0))); }); !truthy(t255394) ? t255394 : Value(less(v_103142, Value(0.0), 1)); }))) {
{
(void)({ const bool t255395 = false; set(self, NM(380), Value(t255395), SITE(164963)); t255395; });
}
}
(void)({ const Value t255396 = self; ({ const Value t255397[] = {Value(d_103161), v_103142, dt_103143, hold4_103144, s2_103141, ({ const Value t255401 = get(self, NM(447), SITE(164964)); truthy(t255401) ? t255401 : ({ const Value t255400 = ({ const Value t255399 = ({ const Value t255398 = get(self, NM(380), SITE(164965)); !truthy(t255398) ? t255398 : Value(!truthy(get(self, NM(1213), SITE(164966)))); }); !truthy(t255399) ? t255399 : Value(less(v_103142, Value(0.0), 1)); }); !truthy(t255400) ? t255400 : Value((d_103161 < gate3_103163)); }); })}; invoke(t255396, NM(1219), SITE(164967), t255397, uint32_t(6)); }); });
(void)({ const Value t255402 = self; ({ const Value t255403[] = {s2_103141, v_103142, dt_103143, Value(d_103161), len2_103151, things21_103152, get(i_103160, NM(56), SITE(164968))}; invoke(t255402, NM(2815), SITE(164969), t255403, uint32_t(7)); }); });
double near13_103165 = (truthy(({ const Value t255404 = get(self, NM(447), SITE(164971)); truthy(t255404) ? t255404 : Value((a2_103162 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_103162 - 20.0)) / 230.0))) * (truthy(get(self, NM(447), SITE(164970))) ? 1.0 : 0.6)) : 0.0); Value out10_103166 = made(SHAPE(2454), {TX(226), Value(0.0), Value(near13_103165), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_103160, NM(77), SITE(164972))) - num(s2_103141))), i_103160});
(void)({ const Value t255405 = out10_103166; set(self, NM(457), t255405, SITE(164973)); t255405; });
if (equal(mode_103149, Value(0.0))) {
{
Value at15_103176 = ({ const bool t255406 = less(Value(std::fabs(num(v_103142))), get(G.FUEL_781, NM(541), SITE(164974)), 0); !t255406 ? Value(t255406) : get(self, NM(447), SITE(164975)); });
(void)({ const Value t255407 = (truthy(at15_103176) ? add(get(self, NM(147), SITE(164976)), dt_103143) : Value(0.0)); set(self, NM(147), t255407, SITE(164977)); t255407; });
Value f3_103177 = ({ const Value t255408[] = {w_103153, Value((num(s2_103141) - (num(v_103142) * num(dt_103143)))), s2_103141, dt_103143, made(SHAPE(2455), {({ const Value t255409 = at15_103176; !truthy(t255409) ? t255409 : Value(less(get(self, NM(147), SITE(164978)), Value(0.7), 1)); }), room8_103147, tank3_103148})}; call(G.fuelStop_6323, undefined, t255408, uint32_t(5)); });
(void)({ const Value t255413 = (truthy(({ const Value t255412 = get(self, NM(447), SITE(164981)); !truthy(t255412) ? t255412 : Value((d_103161 < (-num(get(G.FUEL_781, NM(537), SITE(164982)))))); })) ? TX(2793) : (truthy(({ const Value t255411 = ({ const Value t255410 = wants_103164; !truthy(t255410) ? t255410 : Value(!truthy(get(self, NM(447), SITE(164980)))); }); !truthy(t255411) ? t255411 : Value((d_103161 > gate3_103163)); })) ? TX(14086) : get(f3_103177, NM(538), SITE(164979)))); set(out10_103166, NM(538), t255413, SITE(164983)); t255413; });
(void)({ const Value t255414 = get(f3_103177, NM(539), SITE(164984)); set(out10_103166, NM(539), t255414, SITE(164985)); t255414; });
(void)({ const bool t255415 = less(get(f3_103177, NM(539), SITE(164986)), Value(0.0), 1); set(out10_103166, NM(3788), Value(t255415), SITE(164987)); t255415; });
if (!equal(get(f3_103177, NM(538), SITE(164988)), TX(226))) {
(void)({ const Value t255416 = get(f3_103177, NM(12), SITE(164989)); set(out10_103166, NM(12), t255416, SITE(164990)); t255416; });
}
(void)({ const Value t255420 = (truthy(({ const bool t255419 = (equal(get(out10_103166, NM(538), SITE(164993)), TX(228)) || equal(get(out10_103166, NM(538), SITE(164994)), TX(229))); t255419 ? Value(t255419) : ({ const Value t255418 = ({ const Value t255417 = get(self, NM(380), SITE(164995)); !truthy(t255417) ? t255417 : Value(!truthy(get(self, NM(447), SITE(164996)))); }); !truthy(t255418) ? t255418 : Value((d_103161 < (-num(get(G.STOP_774, NM(125), SITE(164997)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_774, NM(125), SITE(164991)))) - d_103161))) : get(f3_103177, NM(12), SITE(164992))); set(out10_103166, NM(3862), t255420, SITE(164998)); t255420; });
(void)({ const Value t255421 = get(f3_103177, NM(543), SITE(164999)); set(out10_103166, NM(543), t255421, SITE(165000)); t255421; });
if (truthy(get(f3_103177, NM(540), SITE(165001)))) {
(void)({ const Value t255422 = get(f3_103177, NM(540), SITE(165002)); set(out10_103166, NM(540), t255422, SITE(165003)); t255422; });
}
return out10_103166;
}
}
if (truthy(({ const Value t255423 = get(self, NM(447), SITE(165004)); !truthy(t255423) ? t255423 : Value(equal(get(i_103160, NM(56), SITE(165005)), TX(41))); }))) {
{
(void)({ const double t255424 = 0.0; set(out10_103166, NM(914), Value(t255424), SITE(165006)); t255424; });
{ double q2_103178 = 1.0;
for (; ({ double t255426 = q2_103178; less(Value(t255426), get(G.STOP_774, NM(904), SITE(165007)), 0); }); (q2_103178 = (q2_103178 + 1.0))) {
if (({ double t255429 = std::fabs((num(({ const Value t255427[] = {i_103160, Value(q2_103178)}; call(G.dockAt_780, undefined, t255427, uint32_t(2)); })) - num(s2_103141))); (t255429 < std::fabs((num(({ const Value t255428[] = {i_103160, get(out10_103166, NM(914), SITE(165008))}; call(G.dockAt_780, undefined, t255428, uint32_t(2)); })) - num(s2_103141)))); })) {
(void)({ const double t255430 = q2_103178; set(out10_103166, NM(914), Value(t255430), SITE(165009)); t255430; });
}
} }
(void)({ const Value t255431 = ((d_103161 < (-num(get(G.STOP_774, NM(522), SITE(165013))))) ? TX(2793) : (less(Value(d_103161), get(G.STOP_774, NM(522), SITE(165012)), 1) ? TX(4767) : ((((std::fabs(num(v_103142)) < 0.3) && less(Value(std::fabs(d_103161)), get(G.REST4_4818, NM(212), SITE(165010)), 2)) && less(get(self, NM(879), SITE(165011)), Value(12.0), 1)) ? TX(41) : TX(26)))); set(out10_103166, NM(538), t255431, SITE(165014)); t255431; });
(void)({ const double t255432 = ((d_103161 < (-num(get(G.REST4_4818, NM(212), SITE(165018))))) ? ((-num(get(G.REST4_4818, NM(212), SITE(165015)))) - d_103161) : (less(Value(d_103161), get(G.REST4_4818, NM(212), SITE(165017)), 1) ? (num(get(G.REST4_4818, NM(212), SITE(165016))) - d_103161) : 0.0)); set(out10_103166, NM(3862), Value(t255432), SITE(165019)); t255432; });
return out10_103166;
}
}
if (truthy(get(self, NM(447), SITE(165020)))) {
{
double n3_103179 = (-1.0); double best2_103180 = 1000000000.0;
{ double q2_103183 = 0.0;
for (; ({ double t255434 = q2_103183; less(Value(t255434), get(G.STOP_774, NM(904), SITE(165021)), 0); }); (q2_103183 = (q2_103183 + 1.0))) {
{
double e_103184 = (num(({ const Value t255435[] = {i_103160, Value(q2_103183)}; call(G.dockAt_780, undefined, t255435, uint32_t(2)); })) - num(s2_103141));
if (((e_103184 > (-num(get(G.STOP_774, NM(212), SITE(165022))))) && (e_103184 < best2_103180))) {
{
(void)(best2_103180 = e_103184);
(void)(n3_103179 = q2_103183);
}
}
}
} }
if ((n3_103179 < 0.0)) {
{
(void)(n3_103179 = (num(get(G.STOP_774, NM(904), SITE(165023))) - 1.0));
(void)(best2_103180 = (num(({ const Value t255436[] = {i_103160, Value(n3_103179)}; call(G.dockAt_780, undefined, t255436, uint32_t(2)); })) - num(s2_103141)));
}
}
(void)({ const double t255437 = n3_103179; set(out10_103166, NM(914), Value(t255437), SITE(165024)); t255437; });
(void)({ const double t255438 = best2_103180; set(out10_103166, NM(3862), Value(t255438), SITE(165025)); t255438; });
bool still12_103181 = (std::fabs(num(v_103142)) < 0.15); bool on13_103182 = ((still12_103181 && ({ double t255439 = std::fabs(best2_103180); less(Value(t255439), get(G.STOP_774, NM(212), SITE(165026)), 2); })) && (std::fabs(({ Value t255440 = get(self, NM(879), SITE(165027)); (num(t255440) - num(get(G.STOP_774, NM(879), SITE(165028)))); })) < 0.7));
(void)({ const Value t255441 = ((d_103161 < (-num(get(G.STOP_774, NM(522), SITE(165030))))) ? TX(2793) : (less(Value(d_103161), get(G.STOP_774, NM(522), SITE(165029)), 1) ? TX(4767) : TX(26))); set(out10_103166, NM(538), t255441, SITE(165031)); t255441; });
if (on13_103182) {
{
(void)({ const Value t255442 = (less(hand7_103146, Value(0.5), 1) ? (less(room8_103147, Value(0.05), 0) ? TX(697) : TX(696)) : TX(695)); set(out10_103166, NM(538), t255442, SITE(165032)); t255442; });
(void)({ const Value t255443 = (less(hand7_103146, Value(0.5), 1) ? add(get(self, NM(147), SITE(165033)), dt_103143) : Value(0.0)); set(self, NM(147), t255443, SITE(165034)); t255443; });
if ((equal(get(out10_103166, NM(538), SITE(165035)), TX(696)) && ({ Value t255444 = get(self, NM(147), SITE(165036)); less(t255444, get(G.STOP_774, NM(959), SITE(165037)), 1); }))) {
{
(void)({ const double t255445 = Jmin(num(room8_103147), (num(get(G.FUEL_781, NM(975), SITE(165038))) * num(dt_103143))); set(out10_103166, NM(539), Value(t255445), SITE(165039)); t255445; });
(void)({ const bool t255446 = true; set(out10_103166, NM(3788), Value(t255446), SITE(165040)); t255446; });
(void)({ const double t255448 = ({ Value t255447 = get(out10_103166, NM(539), SITE(165041)); (num(t255447) * num(get(i_103160, NM(496), SITE(165042)))); }); set(out10_103166, NM(543), Value(t255448), SITE(165043)); t255448; });
}
}
}
} else {
(void)({ const double t255449 = 0.0; set(self, NM(147), Value(t255449), SITE(165044)); t255449; });
}
return out10_103166;
}
}
(void)({ const double t255450 = 0.0; set(self, NM(147), Value(t255450), SITE(165045)); t255450; });
double to_103167 = ((-num(get(G.STOP_774, NM(125), SITE(165046)))) - d_103161);
if (((d_103161 > gate3_103163) && (d_103161 < 1500.0))) {
{
(void)({ const Value t255452 = (truthy(({ const bool t255451 = (d_103161 > 0.0); t255451 ? Value(t255451) : wants_103164; })) ? TX(14086) : TX(226)); set(out10_103166, NM(538), t255452, SITE(165047)); t255452; });
(void)({ const double t255453 = (d_103161 - gate3_103163); set(out10_103166, NM(3862), Value(t255453), SITE(165048)); t255453; });
if ((((d_103161 > 0.0) && (!truthy(low9_103150) || equal(get(i_103160, NM(56), SITE(165049)), TX(41)))) && !truthy(wants_103164))) {
(void)({ const Value t255454 = TX(226); set(out10_103166, NM(538), t255454, SITE(165050)); t255454; });
}
}
} else {
if (less(Value(to_103167), (equal(get(i_103160, NM(56), SITE(165053)), TX(41)) ? get(G.REST4_4818, NM(396), SITE(165051)) : get(G.FUEL_781, NM(396), SITE(165052))), 0)) {
{
(void)({ const Value t255455 = (less(Value(to_103167), get(G.FUEL_781, NM(388), SITE(165054)), 0) ? TX(228) : TX(229)); set(out10_103166, NM(538), t255455, SITE(165055)); t255455; });
(void)({ const double t255456 = Jmax(0.0, to_103167); set(out10_103166, NM(3862), Value(t255456), SITE(165056)); t255456; });
}
}
}
return out10_103166;
}
// save 154428
Value w18123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_103390 = c[0]; 
if (truthy(get(self, NM(465), SITE(165709)))) {
return undefined;
}
Value t_103391 = ({ const Value t256139 = global(NM(1058), SITE(165710)); invoke(t256139, NM(966), SITE(165711), nullptr, uint32_t(0)); });
if ((!truthy(now4_103390) && ((num(t_103391) - num(({ const Value t256140 = get(self, NM(3649), SITE(165712)); truthy(t256140) ? t256140 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t256141 = t_103391; set(self, NM(3649), t256141, SITE(165713)); t256141; });
(void)({ const Value t256145 = made(SHAPE(2461), {(truthy(get(self, NM(144), SITE(165717))) ? get(self, NM(131), SITE(165714)) : get(get(self, NM(668), SITE(165715)), NM(131), SITE(165716))), Value(Jround(num(get(self, NM(1806), SITE(165718))))), Value(Jround(num(get(self, NM(2628), SITE(165719))))), (truthy(({ const Value t256144 = get(self, NM(144), SITE(165725)); truthy(t256144) ? t256144 : Value(looseEqual(get(get(self, NM(668), SITE(165726)), NM(77), SITE(165727)), null)); })) ? ({ const Value t256143 = get(({ Value t256142 = G.LANDS2_3382; element(t256142, get(get(self, NM(194), SITE(165720)), NM(78), SITE(165721))); }), NM(16), SITE(165722)); truthy(t256143) ? t256143 : Value(1.0); }) : get(get(self, NM(668), SITE(165723)), NM(16), SITE(165724)))}); set(self, NM(668), t256145, SITE(165728)); t256145; });
(void)({ const Value t256147 = ({ Obj* t256146 = object(2); copyInto(t256146, (truthy(get(get(self, NM(1403), SITE(165731)), NM(131), SITE(165732))) ? made(SHAPE(2462), {get(self, NM(1403), SITE(165729))}) : get(self, NM(1403), SITE(165730)))); { const Name k_ = nameOf(get(self, NM(49), SITE(165733))); t256146->put(k_, get(self, NM(668), SITE(165734))); } Value{t256146}; }); set(self, NM(1403), t256147, SITE(165735)); t256147; });
(void)({ const Value t256148 = get(get(self, NM(3602), SITE(165736)), NM(1543), SITE(165737)); ({ const Value t256149[] = {TX(14325), get(self, NM(1403), SITE(165738))}; invoke(t256148, NM(194), SITE(165739), t256149, uint32_t(2)); }); });
if (truthy(({ const Value t256150 = get(self, NM(2301), SITE(165740)); !truthy(t256150) ? t256150 : Value(!looseEqual(get(self, NM(127), SITE(165741)), null)); }))) {
(void)({ const Value t256151 = get(get(self, NM(3602), SITE(165742)), NM(1543), SITE(165743)); ({ const Value t256152[] = {TX(14331), made(SHAPE(2463), {({ const Value t256153 = global(NM(529), SITE(165744)); invoke(t256153, NM(966), SITE(165745), nullptr, uint32_t(0)); }), get(self, NM(278), SITE(165746)), Value((Jround((Jmod(num(get(self, NM(127), SITE(165747))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(194), SITE(165748)), NM(426), SITE(165749)), get(get(self, NM(2301), SITE(165750)), NM(966), SITE(165751))})}; invoke(t256151, NM(194), SITE(165752), t256152, uint32_t(2)); }); });
}
return undefined;
}
// open 154468
Value w18128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(144), SITE(165823)))) {
{
(void)({ const Value t256190 = ({ const Value t256189 = get(get(self, NM(668), SITE(165824)), NM(131), SITE(165825)); !t256189.none() ? t256189 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(131), t256190, SITE(165826)); t256190; });
(void)({ const Value t256203 = ({ const Value t256202 = ({ Value t256192; t256192 = ({ const Value t256193 = get(self, NM(937), SITE(165827)); if (t256193.none()) goto L256191; get(t256193, NM(278), SITE(165828)); }); L256191: t256192; }); !t256202.none() ? t256202 : (equal(get(get(self, NM(194), SITE(165835)), NM(1370), SITE(165836)), Value(5.0)) ? ({ const Value t256195 = self; Value t256194 = get(t256195, NM(932), SITE(165829)); if (t256194.none()) { t256194 = ({ const Value t256199 = ({ Value t256197; t256197 = ({ const Value t256198 = get(self, NM(562), SITE(165831)); if (t256198.none()) goto L256196; get(t256198, NM(278), SITE(165832)); }); L256196: t256197; }); truthy(t256199) ? t256199 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t256195, NM(932), t256194, SITE(165830)); } t256194; }) : ({ const Value t256201 = ({ Value t256200 = G.DAY2_4857; element(t256200, get(get(self, NM(194), SITE(165833)), NM(1370), SITE(165834))); }); truthy(t256201) ? t256201 : call(G.today_4859, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(278), t256203, SITE(165837)); t256203; });
(void)({ const Value t256206 = ({ Value t256205 = get(self, NM(131), SITE(165838)); f311(t256205, made(SHAPE(2468), {get(self, NM(278), SITE(165839)), ({ Value t256204 = G.LANDS2_3382; element(t256204, get(get(self, NM(194), SITE(165840)), NM(78), SITE(165841))); })})); }); set(self, NM(144), t256206, SITE(165842)); t256206; });
Value map_103398 = ({ const Value t256208 = get(({ Value t256207 = G.LANDS2_3382; element(t256207, get(get(self, NM(194), SITE(165843)), NM(78), SITE(165844))); }), NM(16), SITE(165845)); truthy(t256208) ? t256208 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(668), SITE(165846)), NM(77), SITE(165847)), null) && !equal(({ const Value t256209 = get(get(self, NM(668), SITE(165848)), NM(16), SITE(165849)); truthy(t256209) ? t256209 : Value(1.0); }), map_103398))) {
(void)({ const double t256211 = ({ Value t256210 = get(self, NM(144), SITE(165850)); f307(t256210, get(self, NM(1806), SITE(165851))); }); set(self, NM(1806), Value(t256211), SITE(165852)); t256211; });
}
(void)({ const Value t256213 = ({ const Value t256212[] = {get(self, NM(144), SITE(165853))}; construct(G.Dock_4821, t256212, uint32_t(1)); }); set(self, NM(914), t256213, SITE(165854)); t256213; });
(void)({ const Value t256214 = self; ({ const Value t256215[] = {Value(true)}; invoke(t256214, NM(31), SITE(165855), t256215, uint32_t(1)); }); });
}
}
if (({ Value t256219 = ({ Value t256217; t256217 = ({ const Value t256218 = get(self, NM(2301), SITE(165856)); if (t256218.none()) goto L256216; get(t256218, NM(144), SITE(165857)); }); L256216: t256217; }); !equal(t256219, get(self, NM(144), SITE(165858))); })) {
{
(void)({ const Value t256222 = ({ const Value t256220[] = {({ Obj* t256221 = object(4); t256221->put(NM(144), get(self, NM(144), SITE(165859))); t256221->put(NM(2946), get(get(self, NM(194), SITE(165860)), NM(426), SITE(165861))); t256221->put(NM(119), get(self, NM(194), SITE(165862))); copyInto(t256221, (truthy(get(self, NM(937), SITE(165865))) ? made(SHAPE(2469), {get(get(self, NM(937), SITE(165863)), NM(1295), SITE(165864))}) : Value(object()))); Value{t256221}; })}; construct(G.Weather_1651, t256220, uint32_t(1)); }); set(self, NM(2301), t256222, SITE(165866)); t256222; });
if (truthy(({ const Value t256227 = ({ Value t256224; t256224 = ({ const Value t256225 = get(self, NM(562), SITE(165867)); if (t256225.none()) goto L256223; get(t256225, NM(966), SITE(165868)); }); L256223: t256224; }); !truthy(t256227) ? t256227 : Value(({ Value t256226 = get(get(self, NM(562), SITE(165869)), NM(426), SITE(165870)); equal(t256226, get(get(self, NM(194), SITE(165871)), NM(426), SITE(165872))); })); }))) {
(void)({ const Value t256228 = get(self, NM(2301), SITE(165873)); ({ const Value t256229[] = {get(get(self, NM(562), SITE(165874)), NM(966), SITE(165875)), Value(0.0)}; invoke(t256228, NM(380), SITE(165876), t256229, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(194), SITE(165877)), NM(426), SITE(165878)), Value(2.0))) {
{
(void)({ Value t256233 = get(self, NM(2301), SITE(165883)); ({ const Value t256232 = get(({ const Value t256230 = get(self, NM(144), SITE(165879)); ({ const Value t256231[] = {get(self, NM(1806), SITE(165880)), Value(12.0)}; invoke(t256230, NM(53), SITE(165881), t256231, uint32_t(2)); }); }), NM(129), SITE(165882)); set(t256233, NM(2499), t256232, SITE(165884)); t256232; }); });
(void)({ const Value t256234 = get(self, NM(2301), SITE(165885)); ({ const Value t256235[] = {Value(2.0), Value(true)}; invoke(t256234, NM(466), SITE(165886), t256235, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256236 = self; invoke(t256236, NM(1244), SITE(165887), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256237 = get(self, NM(2301), SITE(165888)); ({ const Value t256238[] = {get(self, NM(194), SITE(165889))}; invoke(t256237, NM(1786), SITE(165890), t256238, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(127), SITE(165891)), null) && !looseEqual(({ Value t256240; t256240 = ({ const Value t256241 = get(self, NM(562), SITE(165892)); if (t256241.none()) goto L256239; get(t256241, NM(127), SITE(165893)); }); L256239: t256240; }), null))) {
(void)({ const Value t256242 = get(get(self, NM(562), SITE(165894)), NM(127), SITE(165895)); set(self, NM(127), t256242, SITE(165896)); t256242; });
}
(void)({ const Value t256243 = null; set(self, NM(562), t256243, SITE(165897)); t256243; });
if (looseEqual(get(self, NM(127), SITE(165898)), null)) {
(void)({ const Value t256246 = ({ const Value t256244[] = {get(self, NM(144), SITE(165899)), get(get(self, NM(194), SITE(165900)), NM(127), SITE(165901)), made(SHAPE(2470), {(({ Value t256245 = get(get(self, NM(194), SITE(165905)), NM(426), SITE(165906)); equal(t256245, Value(G.LIVE2_1627)); }) ? f1804(get(get(get(self, NM(2301), SITE(165902)), NM(956), SITE(165903)), NM(2949), SITE(165904)), undefined) : null)})}; call(G.startAt_6515, undefined, t256244, uint32_t(3)); }); set(self, NM(127), t256246, SITE(165907)); t256246; });
}
return undefined;
}
// slope 154500
Value w18131(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103401 = c[0]; 
Value q2_103402 = get(self, NM(789), SITE(165914)); double dt_103403 = (truthy(q2_103402) ? ({ Value t256252 = get(self, NM(148), SITE(165915)); (num(t256252) - num(get(q2_103402, NM(147), SITE(165916)))); }) : 9.0);
if ((((!truthy(q2_103402) || (dt_103403 < 0.0)) || (dt_103403 > 2.0)) || (std::fabs((num(g_103401) - num(get(q2_103402, NM(251), SITE(165917))))) > 6.0))) {
return get(({ const Value t256253 = made(SHAPE(2471), {g_103401, get(self, NM(148), SITE(165918)), g_103401, get(self, NM(148), SITE(165919))}); set(self, NM(789), t256253, SITE(165920)); t256253; }), NM(344), SITE(165921));
}
(void)({ const Value t256254 = q2_103402; const Value t256256 = get(t256254, NM(251), SITE(165922)); const Value t256257 = add(t256256, Value(((num(g_103401) - num(get(q2_103402, NM(251), SITE(165923)))) * (1.0 - std::exp(((-dt_103403) / 0.5)))))); set(t256254, NM(251), t256257, SITE(165924)); t256257; });
(void)({ const Value t256258 = get(self, NM(148), SITE(165925)); set(q2_103402, NM(147), t256258, SITE(165926)); t256258; });
if ((({ Value t256259 = get(self, NM(148), SITE(165927)); (num(t256259) - num(get(q2_103402, NM(53), SITE(165928)))); }) > 0.5)) {
{
(void)({ const Value t256260 = get(self, NM(148), SITE(165929)); set(q2_103402, NM(53), t256260, SITE(165930)); t256260; });
if ((std::fabs(({ Value t256261 = get(q2_103402, NM(251), SITE(165931)); (num(t256261) - num(get(q2_103402, NM(344), SITE(165932)))); })) > 0.07)) {
(void)({ const Value t256262 = get(q2_103402, NM(251), SITE(165933)); set(q2_103402, NM(344), t256262, SITE(165934)); t256262; });
}
}
}
return get(q2_103402, NM(344), SITE(165935));
}
// function 155770
Value w18273(const Call& c) { (void)c;     Value v_104012 = c[0]; 
return element(v_104012, 0.0);
}
// learn 156307
Value w18325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_104245 = c[0]; 
(void)({ const Value t258734 = done2_104245; set(self, NM(881), t258734, SITE(168553)); t258734; });
(void)({ const Value t258735 = null; set(self, NM(113), t258735, SITE(168554)); t258735; });
return undefined;
}
// none 157457
Value w18445(const Call& c) { (void)c;      
return TX(14838);
}
// tease 157662
Value w18514(const Call& c) { (void)c;      
return TX(15088);
}
// function 158631
Value w18708(const Call& c) { (void)c;   const Value f3_104732 = c.fn->held_()[0];  Value x_104733 = c[0]; 
return Value(equal(get(x_104733, NM(196), SITE(169340)), f3_104732));
}
// function 158850
Value w18784(const Call& c) { (void)c;     Value q2_104885 = c[0]; 
return Value(!truthy(({ const Value t259728 = regex(TX(15562), ""); ({ const Value t259729[] = {get(q2_104885, NM(879), SITE(169541))}; invoke(t259728, NM(225), SITE(169542), t259729, uint32_t(1)); }); })));
}
// classFor 159212
Value w18826(const Call& c) { (void)c;     Value s2_104950 = c[0]; 
Value c2_104951 = ({ const Value t259865 = element(({ const Value t259863 = ({ const Value t259861 = ({ const Value t259859 = get(s2_104950, NM(1417), SITE(169639)); ({ const Value t259860[] = {Value(function(w18827, "", 1, {}, 2))}; invoke(t259859, NM(52), SITE(169640), t259860, uint32_t(1)); }); }); ({ const Value t259862[] = {Value(function(w18828, "", 1, {}, 2))}; invoke(t259861, NM(16), SITE(169641), t259862, uint32_t(1)); }); }); ({ const Value t259864[] = {Value(function(w18829, "", 2, {}, 2))}; invoke(t259863, NM(67), SITE(169642), t259864, uint32_t(1)); }); }), 0.0); !t259865.none() ? t259865 : Value(15.0); });
return (less(c2_104951, Value(11.6), 0) ? TX(3624) : (less(c2_104951, Value(13.6), 0) ? TX(3380) : TX(15581)));
}
// b 159269
Value w18849(const Call& c) { Globals& G = *now_; (void)c;     Value r_104970 = c[0]; 
return listed({add(TX(15594), ({ const Value t259888[] = {r_104970}; call(G.him_5012, undefined, t259888, uint32_t(1)); })), TX(15595)});
}
// testdrive 159430
Value w18923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105032 = c[0]; Value id_105033 = c[1]; 
(void)({ const Value t260011[] = {s2_105032}; call(G.free2_5129, undefined, t260011, uint32_t(1)); });
Value l_105034 = ({ const Value t260012 = get(s2_105032, NM(1782), SITE(169768)); ({ const Value t260013[] = {Value(function(w18924, "", 1, {id_105033}, 2))}; invoke(t260012, NM(370), SITE(169769), t260013, uint32_t(1)); }); });
(void)({ const Value t260014[] = {({ const Value t260015 = l_105034; !truthy(t260015) ? t260015 : Value(!truthy(get(l_105034, NM(2143), SITE(169770)))); }), TX(15632)}; call(G.need2_5128, undefined, t260014, uint32_t(2)); });
(void)({ const Value t260016[] = {s2_105032}; call(G.evening_5130, undefined, t260016, uint32_t(1)); });
(void)({ const Value t260017 = G.A2_5132; ({ const Value t260018[] = {s2_105032, id_105033}; invoke(t260017, NM(2032), SITE(169771), t260018, uint32_t(2)); }); });
(void)({ const bool t260019 = true; set(l_105034, NM(2143), Value(t260019), SITE(169772)); t260019; });
(void)({ const Value t260027 = ({ Arr* t260020 = array(1); spread(t260020, ({ const Value t260021[] = {({ Arr* t260022 = array(2); spread(t260022, get(l_105034, NM(1960), SITE(169773))); spread(t260022, ({ const Value t260025 = ({ const Value t260023 = get(get(l_105034, NM(957), SITE(169774)), NM(1976), SITE(169775)); ({ const Value t260024[] = {Value(function(w18925, "", 1, {}, 2))}; invoke(t260023, NM(52), SITE(169776), t260024, uint32_t(1)); }); }); ({ const Value t260026[] = {Value(function(w18926, "", 1, {}, 2))}; invoke(t260025, NM(16), SITE(169777), t260026, uint32_t(1)); }); })); Value{t260022}; })}; construct(global(NM(472), SITE(169778)), t260021, uint32_t(1)); })); Value{t260020}; }); set(l_105034, NM(1960), t260027, SITE(169779)); t260027; });
return undefined;
}
// function 161361
Value w19103(const Call& c) { (void)c;   const Value s2_105469 = c.fn->held_()[0]; const Value x_105487 = c.fn->held_()[1];  Value r_105488 = c[0]; 
return f5386(s2_105469, get(x_105487, NM(158), SITE(171113)), r_105488);
}
// after 161581
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105747 = c[0]; Value id_105748 = c[1]; Value k_105749 = c[2]; 
return ({ const Value t262843 = G.TALE_5208; ({ const Value t262844[] = {s2_105747, id_105748, k_105749}; invoke(t262843, NM(1351), SITE(172348), t262844, uint32_t(3)); }); });
}
// function 162534
Value w19345(const Call& c) { (void)c;     Value c2_105988 = c[0]; 
return ({ const Value t263535 = c2_105988; ({ const Value t263536[] = {TX(3823), Value(function(w19346, "", 1, {c2_105988}, 2))}; invoke(t263535, NM(2272), SITE(173210), t263536, uint32_t(2)); }); });
}
// function 162536
Value w19349(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105991 = c.fn->held_()[0];  Value p_105992 = c[0]; 
(void)({ const Value t263544[] = {p_105992, (truthy(get(get(c2_105991, NM(77), SITE(173219)), NM(396), SITE(173220))) ? made(SHAPE(1462), {Value(1.0)}) : made(SHAPE(1234), {listed({TX(16408), TX(16409)})}))}; call(G.basket_1733, undefined, t263544, uint32_t(2)); });
if (!truthy(get(get(c2_105991, NM(77), SITE(173221)), NM(4004), SITE(173222)))) {
(void)({ const Value t263545 = p_105992; ({ const Value t263546[] = {Value(0.02), Value(0.1), Value(function(w19350, "", 1, {c2_105991}, 2))}; invoke(t263545, NM(447), SITE(173223), t263546, uint32_t(3)); }); });
}
(void)({ const Value t263547 = p_105992; ({ const Value t263548[] = {TX(16410), TX(16411)}; invoke(t263547, NM(232), SITE(173224), t263548, uint32_t(2)); }); });
if (truthy(get(get(c2_105991, NM(77), SITE(173225)), NM(499), SITE(173226)))) {
{ Box* n3_105994 = box(Value(0.0));
for (bool t263549 = false;; t263549 = true) { if (t263549) { n3_105994 = box(n3_105994->v); (n3_105994->v = Value((num(n3_105994->v) + 1.0)));
 } if (!less(n3_105994->v, Value(34.0), 0)) break;
{
double q2_105995 = Jmod((num(n3_105994->v) * 0.618), 1.0); double u_105996 = Jmod(((num(n3_105994->v) * 0.377) + 0.1), 1.0); double e_105997 = (0.2 + ((0.5 * q2_105995) * q2_105995));
(void)({ const Value t263550 = p_105992; ({ const Value t263551[] = {Value((0.5 + (0.4 * u_105996))), Value(function(w19351, "", 1, {Value(e_105997), Value(u_105996), Value(q2_105995), Value(reinterpret_cast<uint64_t>(n3_105994), 0), c2_105991}, 2))}; invoke(t263550, NM(1012), SITE(173227), t263551, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_105991, NM(77), SITE(173228)), NM(4004), SITE(173229))) && !truthy(get(get(c2_105991, NM(77), SITE(173230)), NM(4005), SITE(173231))))) {
{
double f3_105999 = Jmod((num(get(c2_105991, NM(147), SITE(173232))) * 0.45), 1.0);
if ((Jmod(num(get(c2_105991, NM(147), SITE(173233))), 14.0) < 11.0)) {
(void)({ const Value t263552 = p_105992; ({ const Value t263553[] = {TX(1445), Value((0.74 + (f3_105999 * 0.1))), Value((0.24 + (f3_105999 * 0.25))), Value((0.09 + (f3_105999 * 0.05))), glue({TX(16412), Value((0.8 * (1.0 - f3_105999))), TX(21)})}; invoke(t263552, NM(147), SITE(173234), t263553, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 162977
Value w19395(const Call& c) { (void)c;     Value c2_106163 = c[0]; 
return ({ const Value t264003 = c2_106163; ({ const Value t264004[] = {TX(681), Value(function(w19396, "", 1, {c2_106163}, 2))}; invoke(t264003, NM(2272), SITE(173667), t264004, uint32_t(2)); }); });
}
// end 163145
Value w19433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_106246 = c[0]; 
(void)({ const Value t264177 = get(self, NM(158), SITE(173853)); ({ const Value t264178[] = {listed({get(self, NM(147), SITE(173854)), get(self, NM(7), SITE(173855)), TX(65), made(SHAPE(2635), {get(self, NM(139), SITE(173856)), gone2_106246})})}; invoke(t264177, NM(2), SITE(173857), t264178, uint32_t(1)); }); });
return self;
}
// answer 163173
Value w19449(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5336;
}
// parked 163789
Value w19511(const Call& c) { (void)c;     Value p_106379 = c[0]; Value V4_106380 = c[1]; Value P15_106381 = c[2]; 
return ({ const Value t264534 = p_106379; ({ const Value t264535[] = {({ const Value t264536 = V4_106380; ({ const Value t264537[] = {get(P15_106381, NM(154), SITE(174049))}; invoke(t264536, NM(108), SITE(174050), t264537, uint32_t(1)); }); }), Value(({ Value t264538 = get(V4_106380, NM(8), SITE(174051)); (num(t264538) - (0.32 * num(get(V4_106380, NM(158), SITE(174052))))); })), Value(function(w19512, "", 1, {P15_106381}, 2))}; invoke(t264534, NM(53), SITE(174053), t264535, uint32_t(3)); }); });
}
// css10 163865
Value w19525(const Call& c) { (void)c;     Value c2_106424 = c[0]; Value t264656 = c[1]; if (t264656.undef()) t264656 = Value(1.0); Value a2_106425 = t264656; 
return glue({TX(89), element(c2_106424, 0.0), TX(1), element(c2_106424, 1.0), TX(1), element(c2_106424, 2.0), TX(1), a2_106425, TX(21)});
}
// function 164037
Value w19562(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_106513 = c.fn->held_()[0]; const Value t_106515 = c.fn->held_()[1]; const Value pull2_106516 = c.fn->held_()[2]; const Value side7_106517 = c.fn->held_()[3];  Value p2_106519 = c[0]; 
(void)({ const Value t264876 = p2_106519; ({ const Value t264877[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3886)}; invoke(t264876, NM(137), SITE(174320), t264877, uint32_t(4)); }); });
(void)({ const Value t264878 = p2_106519; ({ const Value t264879[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4023)}; invoke(t264878, NM(137), SITE(174321), t264879, uint32_t(4)); }); });
double L3_106520 = (G.BEAM2_5296 - num(hook_106513));
(void)({ const Value t264880[] = {p2_106519, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_106520 - 0.06))))})}; call(G.chain_1711, undefined, t264880, uint32_t(3)); });
(void)({ const Value t264881 = p2_106519; ({ const Value t264882[] = {Value(0.0), Value((-L3_106520)), Value(0.035), Value((-2.4)), Value(1.6), TX(7068), Value(0.018)}; invoke(t264881, NM(190), SITE(174322), t264882, uint32_t(7)); }); });
double H6_106521 = (G.BEAM2_5296 - 1.02); double j_106522 = Jmod(((num(t_106515) * 1.2) * num(pull2_106516)), 0.09);
for (Walk t264883((truthy(pull2_106516) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t264883.next();) { Value q2_106523 = t264883.now();
{ double n3_106524 = 0.0;
for (; (n3_106524 < std::floor(((H6_106521 - 0.25) / 0.045))); (n3_106524 = (n3_106524 + 1.0))) {
(void)({ const Value t264885 = p2_106519; ({ const Value t264886[] = {Value((num(side7_106517) * num(q2_106523))), Value(({ double t264887 = ((-0.24) - (n3_106524 * 0.045)); (t264887 - Jmod((less(q2_106523, Value(0.1), 1) ? j_106522 : (0.045 - j_106522)), 0.045)); })), Value(0.011), Value(0.0), TX(7164), Value(0.005)}; invoke(t264885, NM(137), SITE(174323), t264886, uint32_t(6)); }); });
} }
}
(void)({ const Value t264888 = p2_106519; ({ const Value t264889[] = {Value((num(side7_106517) * 0.1)), Value(((-H6_106521) + 0.01)), Value(0.03), Value(M_PI), G.TAU72_5282, TX(7164), Value(0.008)}; invoke(t264888, NM(190), SITE(174324), t264889, uint32_t(7)); }); });
return undefined;
}
// function 164325
Value w19617(const Call& c) { (void)c;   const Value P15_106662 = c.fn->held_()[0]; const Value t_106665 = c.fn->held_()[1];  Value p_106666 = c[0]; 
return ({ const Value t265224 = p_106666; ({ const Value t265225[] = {add(get(P15_106662, NM(465), SITE(174581)), Value(0.36)), Value(1.5), Value(function(w19618, "", 1, {t_106665}, 2))}; invoke(t265224, NM(447), SITE(174582), t265225, uint32_t(3)); }); });
}
// function 164370
Value w19631(const Call& c) { (void)c;     Value c2_106696 = c[0]; 
return Value((less(get(c2_106696, NM(127), SITE(174663)), Value(1.0), 3) && less(get(c2_106696, NM(127), SITE(174664)), Value(4.0), 0)));
}
// function 165095
Value w19742(const Call& c) { (void)c;   const Value p_106869 = c.fn->held_()[0];  Value y_106871 = c[0]; Value z_106872 = c[1]; Value n3_106873 = c[2]; 
(void)({ const Value t265823 = p_106869; ({ const Value t265824[] = {Value(0.03), y_106871, Value(0.62), Value((num(z_106872) - 0.02)), TX(4220), TX(1550), Value(0.006)}; invoke(t265823, NM(152), SITE(175049), t265824, uint32_t(7)); }); });
(void)({ const Value t265825 = p_106869; ({ const Value t265826[] = {Value(0.06), Value((num(add(y_106871, z_106872)) - 0.05)), Value(0.56), Value(0.014), TX(1712), Value(0.0)}; invoke(t265825, NM(152), SITE(175050), t265826, uint32_t(6)); }); });
(void)({ const Value t265827 = p_106869; ({ const Value t265828[] = {({ Value t265829 = listed({TX(16660), TX(16661), TX(16662), TX(16663), TX(16664)}); element(t265829, (4.0 - num(n3_106873))); }), Value(0.34), add(y_106871, Value(0.02)), Value(0.034), TX(16665)}; invoke(t265827, NM(147), SITE(175051), t265828, uint32_t(5)); }); });
return add(y_106871, z_106872);
}
// function 165587
Value w19780(const Call& c) { (void)c;     Value c2_106970 = c[0]; 
double u_106971 = Jmod((num(get(c2_106970, NM(147), SITE(175231))) * 0.7), 1.0); Value q2_106972 = get(get(get(c2_106970, NM(663), SITE(175232)), NM(53), SITE(175233)), NM(4035), SITE(175234));
(void)({ const Value t266123 = get(c2_106970, NM(236), SITE(175235)); ({ const Value t266124[] = {({ const Value t266125 = c2_106970; ({ const Value t266126[] = {add(get(q2_106972, NM(7), SITE(175236)), Value(0.32))}; invoke(t266125, NM(108), SITE(175237), t266126, uint32_t(1)); }); }), Value(({ Value t266128 = get(get(c2_106970, NM(549), SITE(175238)), NM(113), SITE(175239)); (num(t266128) - ({ double t266127 = (num(get(q2_106972, NM(8), SITE(175240))) - 0.32); (t266127 * num(get(get(c2_106970, NM(549), SITE(175241)), NM(158), SITE(175242)))); })); })), Value(function(w19781, "", 1, {c2_106970, Value(u_106971)}, 2))}; invoke(t266123, NM(53), SITE(175243), t266124, uint32_t(3)); }); });
(void)({ const Value t266129 = get(c2_106970, NM(236), SITE(175244)); ({ const Value t266130[] = {({ const Value t266131 = c2_106970; ({ const Value t266132[] = {add(get(q2_106972, NM(7), SITE(175245)), Value(0.33))}; invoke(t266131, NM(108), SITE(175246), t266132, uint32_t(1)); }); }), Value(({ Value t266133 = get(get(c2_106970, NM(549), SITE(175247)), NM(113), SITE(175248)); (num(t266133) - (0.85 * num(get(get(c2_106970, NM(549), SITE(175249)), NM(158), SITE(175250))))); })), Value(function(w19782, "", 1, {Value(u_106971)}, 2))}; invoke(t266129, NM(53), SITE(175251), t266130, uint32_t(3)); }); });
return undefined;
}
// rng6 165921
Value w19860(const Call& c) { (void)c;     Box* s2_107150 = box(c[0]); 
return Value(function(w19861, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107150), 0)}, 2));
}
// function 166053
Value w19871(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_107176 = c.fn->held_()[0]; const double L3_107175 = num(c.fn->held_()[1]); const Value R4_107173 = c.fn->held_()[2]; const bool truck3_107178 = truthy(c.fn->held_()[3]); const Value day17_107177 = c.fn->held_()[4]; const Value shop2_107166 = c.fn->held_()[5];  Value p2_107181 = c[0]; 
double W9_107182 = (num(E2_107176) - L3_107175);
{ double a2_107183 = 0.0; double n3_107184 = 0.0;
for (; (a2_107183 < W9_107182); (n3_107184 = (n3_107184 + 1.0))) {
{
double b_107185 = (0.15 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_107178 && (a2_107183 > 0.3)) && (a2_107183 < 1.95))) {
(void)({ const Value t266734 = p2_107181; ({ const Value t266735[] = {Value(a2_107183), Value(0.0), Value(Jmin((b_107185 - 0.008), (W9_107182 - a2_107183))), Value(2.72), glue({TX(2448), Value(double(i32((62.0 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266734, NM(152), SITE(175682), t266735, uint32_t(6)); }); });
} else {
if ((a2_107183 < 1.95)) {
(void)({ const Value t266736 = p2_107181; ({ const Value t266737[] = {Value(a2_107183), Value(2.32), Value(Jmin(b_107185, (1.95 - a2_107183))), Value(0.4), TX(7104), Value(0.0)}; invoke(t266736, NM(152), SITE(175683), t266737, uint32_t(6)); }); });
}
}
{ double e_107186 = 0.0;
for (; (e_107186 < 3.0); (e_107186 = (e_107186 + 1.0))) {
if (!((truck3_107178 && (a2_107183 > 0.3)) && (a2_107183 < 1.95))) {
(void)({ const Value t266739 = p2_107181; ({ const Value t266740[] = {listed({listed({Value(({ double t266741 = a2_107183; (t266741 + (b_107185 * num(call(R4_107173, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t266742 = a2_107183; (t266742 + (b_107185 * num(call(R4_107173, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16757), Value(0.006)}; invoke(t266739, NM(198), SITE(175684), t266740, uint32_t(3)); }); });
}
} }
(void)(a2_107183 = (a2_107183 + b_107185));
}
} }
for (Walk t266743(listed({Value(0.55), Value(1.95)})); t266743.next();) { Value y_107187 = t266743.now();
(void)({ const Value t266744 = p2_107181; ({ const Value t266745[] = {Value((truck3_107178 ? 1.95 : 0.0)), y_107187, Value((truck3_107178 ? (W9_107182 - 1.95) : W9_107182)), Value(0.07), TX(16758), Value(0.0)}; invoke(t266744, NM(152), SITE(175685), t266745, uint32_t(6)); }); });
}
(void)({ const Value t266746 = p2_107181; ({ const Value t266747[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_107182 + 0.35)), Value(2.6)}), listed({Value((W9_107182 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16759), Value(0.0)}; invoke(t266746, NM(236), SITE(175686), t266747, uint32_t(3)); }); });
{ double a2_107188 = (-0.3);
for (; (a2_107188 < (W9_107182 + 0.3)); (void)(a2_107188 = (a2_107188 + 0.09))) {
(void)({ const Value t266749 = p2_107181; ({ const Value t266750[] = {listed({listed({Value(a2_107188), Value(2.6)}), listed({({ const Value t266751[] = {Value(a2_107188), Value((W9_107182 / 2.0)), Value(0.06)}; call(G.mix25_5420, undefined, t266751, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_107188, 0.18) < 0.09) ? TX(16760) : TX(3811)), Value(0.02)}; invoke(t266749, NM(198), SITE(175687), t266750, uint32_t(3)); }); });
} }
(void)({ const Value t266752 = p2_107181; ({ const Value t266753[] = {Value((-0.35)), Value(2.55), Value((W9_107182 + 0.7)), Value(0.1), TX(7104)}; invoke(t266752, NM(152), SITE(175688), t266753, uint32_t(5)); }); });
(void)({ const Value t266754 = p2_107181; ({ const Value t266755[] = {Value(0.0), Value(3.5), Value(W9_107182), Value(3.0), TX(16750), Value(0.0)}; invoke(t266754, NM(152), SITE(175689), t266755, uint32_t(6)); }); });
if (truck3_107178) {
{
(void)({ const Value t266756 = p2_107181; ({ const Value t266757[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7104)}; invoke(t266756, NM(152), SITE(175690), t266757, uint32_t(5)); }); });
(void)({ const Value t266758 = p2_107181; ({ const Value t266759[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7104)}; invoke(t266758, NM(152), SITE(175691), t266759, uint32_t(5)); }); });
(void)({ const Value t266760 = p2_107181; ({ const Value t266761[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_107177, Value(0.5), 1) ? TX(16761) : TX(16762)), Value(0.0)}; invoke(t266760, NM(152), SITE(175692), t266761, uint32_t(6)); }); });
{ double n3_107189 = 0.0;
for (; (n3_107189 < 40.0); (n3_107189 = (n3_107189 + 1.0))) {
{
double a2_107190 = (0.3 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t266763 = p2_107181; ({ const Value t266764[] = {listed({listed({Value(a2_107190), Value(0.4)}), listed({Value((a2_107190 + (0.05 * (num(call(R4_107173, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_107177, Value(0.5), 1) ? TX(16763) : TX(16764)), Value(0.012)}; invoke(t266763, NM(198), SITE(175693), t266764, uint32_t(3)); }); });
}
} }
(void)({ const Value t266765 = p2_107181; ({ const Value t266766[] = {Value(1.2), Value(0.5), Value(function(w19872, "", 1, {day17_107177}, 2))}; invoke(t266765, NM(447), SITE(175694), t266766, uint32_t(3)); }); });
for (Walk t266767(listed({Value(0.62), Value(1.5)})); t266767.next();) { Value y_107192 = t266767.now();
for (Walk t266768(listed({Value(0.24)})); t266768.next();) { Value a2_107193 = t266768.now();
(void)({ const Value t266769 = p2_107181; ({ const Value t266770[] = {Value((num(a2_107193) - 0.02)), y_107192, Value(0.05), Value(0.12), TX(1676), Value(0.0)}; invoke(t266769, NM(152), SITE(175695), t266770, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t266771 = p2_107181; ({ const Value t266772[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4028), G.INK14_5424, Value(0.02)}; invoke(t266771, NM(152), SITE(175696), t266772, uint32_t(7)); }); });
{ double a2_107194 = 0.24;
for (; (a2_107194 < 1.7); (void)(a2_107194 = (a2_107194 + 0.24))) {
(void)({ const Value t266774 = p2_107181; ({ const Value t266775[] = {Value(a2_107194), Value(0.02), Value(0.22), Value(2.16), glue({TX(2448), Value(double(i32((78.0 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R4_107173, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t266774, NM(152), SITE(175697), t266775, uint32_t(6)); }); });
} }
(void)({ const Value t266776 = p2_107181; ({ const Value t266777[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3863), Value(0.1)}; invoke(t266776, NM(198), SITE(175698), t266777, uint32_t(3)); }); });
for (Walk t266778(listed({Value(0.35), Value(1.85)})); t266778.next();) { Value y_107195 = t266778.now();
(void)({ const Value t266779 = p2_107181; ({ const Value t266780[] = {Value(0.24), y_107195, Value(1.46), Value(0.1), TX(3863), Value(0.0)}; invoke(t266779, NM(152), SITE(175699), t266780, uint32_t(6)); }); });
}
(void)({ const Value t266781 = p2_107181; ({ const Value t266782[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1676)}; invoke(t266781, NM(152), SITE(175700), t266782, uint32_t(5)); }); });
}
}
(void)({ const Value t266783 = p2_107181; ({ const Value t266784[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7105)}; invoke(t266783, NM(152), SITE(175701), t266784, uint32_t(5)); }); });
{ Box* n3_107196 = box(Value(0.0));
for (bool t266785 = false;; t266785 = true) { if (t266785) { n3_107196 = box(n3_107196->v); (n3_107196->v = Value((num(n3_107196->v) + 1.0)));
 } if (!less(n3_107196->v, Value(7.0), 0)) break;
(void)({ const Value t266786 = p2_107181; ({ const Value t266787[] = {Value((2.36 + (num(n3_107196->v) * 0.235))), Value(1.66), Value(function(w19873, "", 1, {Value(reinterpret_cast<uint64_t>(n3_107196), 0)}, 2))}; invoke(t266786, NM(447), SITE(175702), t266787, uint32_t(3)); }); });
} }
{ Box* n3_107198 = box(Value(0.0));
for (bool t266788 = false;; t266788 = true) { if (t266788) { n3_107198 = box(n3_107198->v); (n3_107198->v = Value((num(n3_107198->v) + 1.0)));
 } if (!less(n3_107198->v, Value(5.0), 0)) break;
(void)({ const Value t266789 = p2_107181; ({ const Value t266790[] = {Value((2.34 + (num(n3_107198->v) * 0.24))), Value(1.28), Value(function(w19874, "", 1, {Value(reinterpret_cast<uint64_t>(n3_107198), 0)}, 2))}; invoke(t266789, NM(447), SITE(175703), t266790, uint32_t(3)); }); });
} }
(void)({ const Value t266791 = p2_107181; ({ const Value t266792[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7105)}; invoke(t266791, NM(152), SITE(175704), t266792, uint32_t(5)); }); });
if ((({ Value t266793 = get(p2_107181, NM(158), SITE(175705)); (num(t266793) * num(get(G.Pen2_1684, NM(133), SITE(175706)))); }) > 90.0)) {
(void)({ const Value t266794 = p2_107181; ({ const Value t266795[] = {TX(16765), Value(2.95), Value(1.19), Value(0.05), TX(4402)}; invoke(t266794, NM(147), SITE(175707), t266795, uint32_t(5)); }); });
}
(void)({ const Value t266796 = p2_107181; ({ const Value t266797[] = {Value(4.35), Value(2.08), Value(function(w19875, "", 1, {shop2_107166, Value(truck3_107178)}, 2))}; invoke(t266796, NM(447), SITE(175708), t266797, uint32_t(3)); }); });
(void)({ const Value t266798 = p2_107181; ({ const Value t266799[] = {Value(4.2), Value(0.3), Value(function(w19876, "", 1, {}, 2))}; invoke(t266798, NM(447), SITE(175709), t266799, uint32_t(3)); }); });
return undefined;
}
// function 166095
Value w19874(const Call& c) { (void)c;   Box* n3_107198 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_107199 = c[0]; 
(void)({ const Value t266815 = p3_107199; ({ const Value t266816[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4381)}; invoke(t266815, NM(152), SITE(175717), t266816, uint32_t(5)); }); });
(void)({ const Value t266817 = p3_107199; ({ const Value t266818[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16772), Value(0.0)}; invoke(t266817, NM(152), SITE(175718), t266818, uint32_t(6)); }); });
(void)({ const Value t266819 = p3_107199; ({ const Value t266820[] = {Value(0.016), Value(0.027), Value(0.01), TX(1748), Value(0.0)}; invoke(t266819, NM(137), SITE(175719), t266820, uint32_t(5)); }); });
(void)({ const Value t266821 = p3_107199; ({ const Value t266822[] = {glue({TX(16773)}), Value(0.0), ({ Value t266823 = listed({TX(1727), TX(1785), TX(1786)}); element(t266823, Jmod(num(n3_107198->v), 3.0)); }), Value(0.008)}; invoke(t266821, NM(232), SITE(175720), t266822, uint32_t(4)); }); });
return undefined;
}
// function 166208
Value w19891(const Call& c) { (void)c;   const Value c2_107231 = c.fn->held_()[0]; const double a2_107232 = num(c.fn->held_()[1]);  Value p_107233 = c[0]; 
return ({ const Value t266956 = p_107233; ({ const Value t266957[] = {Value(0.0), Value(0.0), Value(function(w19892, "", 1, {c2_107231}, 2)), Value(a2_107232)}; invoke(t266956, NM(447), SITE(175800), t266957, uint32_t(4)); }); });
}
// function 166287
Value w19904(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_107274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_107277 = c[0]; 
(void)({ const Value t267076 = p_107277; ({ const Value t267077[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t267078 = listed({TX(4182), TX(1681), TX(3895), TX(4183), TX(1789)}); element(t267078, Jmod(num(n3_107274->v), 5.0)); }), G.INK14_5424, Value(0.06)}; invoke(t267076, NM(152), SITE(175891), t267077, uint32_t(7)); }); });
(void)({ const Value t267079 = p_107277; ({ const Value t267080[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t267081 = listed({TX(4184), TX(4185), TX(3877)}); element(t267081, Jmod(num(n3_107274->v), 3.0)); }), G.INK14_5424, Value(0.01)}; invoke(t267079, NM(137), SITE(175892), t267080, uint32_t(6)); }); });
(void)({ const Value t267082 = p_107277; ({ const Value t267083[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t267084 = listed({TX(6201), TX(16820), TX(4360)}); element(t267084, Jmod(num(n3_107274->v), 3.0)); }), Value(0.06)}; invoke(t267082, NM(190), SITE(175893), t267083, uint32_t(7)); }); });
if (equal(n3_107274->v, Value(4.0))) {
(void)({ const Value t267085 = p_107277; ({ const Value t267086[] = {Value(0.02), Value(0.54), Value(function(w19905, "", 1, {}, 2))}; invoke(t267085, NM(447), SITE(175894), t267086, uint32_t(3)); }); });
}
return undefined;
}
// on7 167040
Value w19986(const Call& c) { (void)c;     Value t_107504 = c[0]; Value a2_107505 = c[1]; Value b_107506 = c[2]; 
return Value((less(t_107504, a2_107505, 3) && less(t_107504, b_107506, 0)));
}
// at 168233
Value w20114(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107863 = c.fn->held_()[0]; const Value t0_107864 = c.fn->held_()[1]; const Value t1_107865 = c.fn->held_()[2]; const double a2_107861 = num(c.fn->held_()[3]);  Value t_107866 = c[0]; 
Value m3_107867 = ({ const Value t268340 = k_107863; ({ const Value t268341[] = {t_107866}; invoke(t268340, NM(53), SITE(176773), t268341, uint32_t(1)); }); });
return made(SHAPE(898), {listed({m3_107867}), (truthy(({ const Value t268343 = ({ const Value t268342[] = {t_107866, Value((num(t0_107864) - 0.5)), add(t1_107865, Value(2.6))}; call(G.on9_5511, undefined, t268342, uint32_t(3)); }); !truthy(t268343) ? t268343 : m3_107867; })) ? listed({Value(function(w20115, "", 1, {m3_107867, Value(a2_107861)}, 2))}) : Value(array()))});
}
// function 168294
Value w20132(const Call& c) { (void)c;     Value q2_107920 = c[0]; 
return listed({q2_107920, TX(3975), Value((-3.0)), Value(0.15)});
}
// function 168965
Value w20224(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1382), SITE(177542)), NM(192), SITE(177543)))) {
{
(void)({ const Value t269187[] = {get(self, NM(2140), SITE(177545))}; call(global(NM(2391), SITE(177544)), undefined, t269187, uint32_t(1)); });
(void)({ const Value t269188 = null; set(self, NM(2140), t269188, SITE(177546)); t269188; });
}
} else {
if ((!truthy(get(self, NM(2055), SITE(177547))) || (({ Value t269189 = get(get(self, NM(2055), SITE(177548)), NM(3701), SITE(177549)); (num(t269189) - num(get(self, NM(847), SITE(177550)))); }) > 0.4))) {
(void)({ const Value t269190 = self; invoke(t269190, NM(4055), SITE(177551), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169676
Value w20337(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108471 = c.fn->held_()[0];  Value p2_108498 = c[0]; 
(void)({ const Value t270477 = p2_108498; ({ const Value t270478[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t270477, NM(329), SITE(178846), t270478, uint32_t(6)); }); });
(void)({ const Value t270479[] = {p2_108498, made(SHAPE(2738), {t_108471, Value(1.0), Value(1.0)})}; call(G.robot_1738, undefined, t270479, uint32_t(2)); });
return undefined;
}
// function 171024
Value w20557(const Call& c) { Globals& G = *now_; (void)c;   const Value l_109162 = c.fn->held_()[0]; const Value c2_109161 = c.fn->held_()[1];  Value a2_109168 = c[0]; Value n3_109169 = c[1]; 
return add(a2_109168, (truthy(n3_109169) ? Value(({ double t272056 = ({ Value t272054 = get(element(l_109162, n3_109169), NM(250), SITE(179979)); (num(t272054) - num(get(element(l_109162, (num(n3_109169) - 1.0)), NM(250), SITE(179980)))); }); (t272056 * num(({ const Value t272055[] = {get(c2_109161, NM(147), SITE(179981)), Value((num(element(G.LOTS3_5659, n3_109169)) - 0.75)), add(element(G.LOTS3_5659, n3_109169), Value(0.35))}; call(G.st_5625, undefined, t272055, uint32_t(3)); }))); })) : get(element(l_109162, 0.0), NM(250), SITE(179982))));
}
// cam 171197
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109256 = c[0]; 
return made(SHAPE(224), {Value((truthy(get(c2_109256, NM(468), SITE(180172))) ? 0.0 : ({ double t272351 = (1.1 * num(({ const Value t272349[] = {get(c2_109256, NM(147), SITE(180170)), Value(3.4), Value(G.STOP2_5665)}; call(G.st_5625, undefined, t272349, uint32_t(3)); }))); (t272351 * (1.0 - num(({ const Value t272350[] = {get(c2_109256, NM(147), SITE(180171)), Value((G.GO4_5667 + 0.4)), Value((G.OFF2_5668 - 0.4))}; call(G.st_5625, undefined, t272350, uint32_t(3)); })))); }))), Value(1.0)});
}
// skip 171498
Value w20622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(126), SITE(180462))) || ({ Value t272752 = get(self, NM(147), SITE(180463)); less(t272752, ({ Value t272751 = G.END_5687; element(t272751, get(self, NM(126), SITE(180464))); }), 3); }))) {
return undefined;
}
(void)({ Value t272754; t272754 = ({ const Value t272755 = get(get(self, NM(3602), SITE(180465)), NM(930), SITE(180466)); if (t272755.none()) goto L272753; invoke(t272755, NM(4055), SITE(180467), nullptr, uint32_t(0)); }); L272753: t272754; });
(void)({ const Value t272757 = ({ Value t272756 = G.END_5687; element(t272756, get(self, NM(126), SITE(180468))); }); set(self, NM(147), t272757, SITE(180469)); t272757; });
(void)({ const double t272758 = 99.0; set(self, NM(3698), Value(t272758), SITE(180470)); t272758; });
if ((equal(get(self, NM(126), SITE(180471)), TX(3059)) && !truthy(get(self, NM(351), SITE(180472))))) {
{
(void)({ const bool t272759 = true; set(self, NM(351), Value(t272759), SITE(180473)); t272759; });
(void)({ const double t272760 = (G.START4_5649 + 0.4); set(self, NM(4087), Value(t272760), SITE(180474)); t272760; });
(void)({ const double t272761 = 6.0; set(self, NM(2199), Value(t272761), SITE(180475)); t272761; });
}
}
(void)({ const bool t272762 = true; set(self, NM(1299), Value(t272762), SITE(180476)); t272762; });
(void)({ const Value t272763 = self; invoke(t272763, NM(2017), SITE(180477), nullptr, uint32_t(0)); });
return undefined;
}
// him2 173652
Value f20906(bool back5_110597, Value p_110591, Value t_110592, double r_110596, double l_110595) { Globals& G = *now_; 
if (back5_110597) {
(void)({ const Value t275817 = p_110591; ({ const Value t275818[] = {Value(0.0), Value(0.12), Value(function(w20907, "", 1, {t_110592, Value(r_110596), Value(l_110595)}, 2))}; invoke(t275817, NM(447), SITE(182628), t275818, uint32_t(3)); }); });
} else {
(void)({ const Value t275819[] = {p_110591, t_110592, TX(4616), listed({listed({Value(0.0), Value(l_110595)}), listed({Value(2.6), Value(r_110596)}), listed({Value(2.7), Value(r_110596)})}), Value(object())}; call(G.walk4_5761, undefined, t275819, uint32_t(5)); });
}
return undefined;
}
// car3 173923
Value f20949(Value q2_110705, Value p_110706, double a2_110708) { Globals& G = *now_; 
return ({ const Value t276111 = get(q2_110705, NM(1785), SITE(182756)); truthy(t276111) ? t276111 : ({ const Value t276110[] = {p_110706, get(q2_110705, NM(872), SITE(182757)), Value(a2_110708)}; call(G.auto_5764, undefined, t276110, uint32_t(3)); }); });
}
// function 173925
Value w20950(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110707 = c.fn->held_()[0]; const bool up6_110709 = truthy(c.fn->held_()[1]);  Value p2_110712 = c[0]; 
(void)({ const Value t276112 = p2_110712; ({ const Value t276113[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t276112, NM(330), SITE(182758), t276113, uint32_t(4)); }); });
bool sits_110713 = (less(t_110707, Value(4.3), 1) && less(t_110707, Value(7.0), 0));
if (sits_110713) {
(void)({ const Value t276114 = p2_110712; ({ const Value t276115[] = {Value(0.62), Value(0.03), Value(function(w20951, "", 1, {t_110707}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t276116[] = {Value(0.62), Value(1.0), Value(({ Value t276119 = ({ const Value t276117[] = {t_110707, Value(4.3), Value(4.6)}; call(G.st3_5707, undefined, t276117, uint32_t(3)); }); (num(t276119) * (1.0 - num(({ const Value t276118[] = {t_110707, Value(6.75), Value(7.0)}; call(G.st3_5707, undefined, t276118, uint32_t(3)); })))); }))}; call(G.mix38_5752, undefined, t276116, uint32_t(3)); }))))}; invoke(t276114, NM(447), SITE(182759), t276115, uint32_t(6)); }); });
} else {
(void)({ const Value t276120[] = {p2_110712, made(SHAPE(2812), {t_110707, (up6_110709 ? TX(835) : Value(0.0)), Value((up6_110709 ? 1.0 : 0.0)), Value(((up6_110709 || (less(t_110707, Value(7.4), 1) && less(t_110707, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_110709 ? 1.0 : 0.0)), Value((less(t_110707, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t276121[] = {Value((num(t_110707) * 2.4))}; call(G.sin9_5755, undefined, t276121, uint32_t(1)); })))) : (up6_110709 ? 0.0 : (0.35 * (1.0 - num(({ const Value t276122[] = {t_110707, Value(8.4), Value(9.2)}; call(G.st3_5707, undefined, t276122, uint32_t(3)); })))))))})}; call(G.dog_1734, undefined, t276120, uint32_t(2)); });
}
return undefined;
}
// w 174893
double f21078(double u_111108, Value t_111105) { Globals& G = *now_; 
return ((0.11 * u_111108) * num(({ const Value t277134[] = {Value(((num(t_111105) * 4.2) - (u_111108 * 3.4)))}; call(G.sin11_5808, undefined, t277134, uint32_t(1)); })));
}
// back 175488
Value w21187(const Call& c) { Globals& G = *now_; (void)c;     Value p_111412 = c[0]; Value w_111413 = c[1]; Value h4_111414 = c[2]; 
(void)({ const Value t278014[] = {p_111412, w_111413, h4_111414, made(SHAPE(2852), {listed({TX(17918), TX(17919)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5842, undefined, t278014, uint32_t(4)); });
(void)({ const Value t278015[] = {p_111412, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1079), {Value(1.0)})}; call(G.rail2_5818, undefined, t278015, uint32_t(5)); });
(void)({ const Value t278016[] = {p_111412, w_111413, Value(0.02), TX(17920), TX(17921), Value(90.0)}; call(G.grass2_5813, undefined, t278016, uint32_t(6)); });
return undefined;
}
// function 175542
Value w21194(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111429 = c.fn->held_()[0];  Value p2_111430 = c[0]; 
return ({ const Value t278102[] = {p2_111430, made(SHAPE(919), {(less(a2_111429, Value(1.5), 0) ? TX(3899) : TX(17475))})}; call(G.mug_1720, undefined, t278102, uint32_t(2)); });
}
// function 175750
Value w21233(const Call& c) { (void)c;     Value p2_111523 = c[0]; 
(void)({ const Value t278381 = p2_111523; ({ const Value t278382[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17064)}; invoke(t278381, NM(152), SITE(183790), t278382, uint32_t(5)); }); });
(void)({ const Value t278383 = p2_111523; ({ const Value t278384[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17064)}; invoke(t278383, NM(152), SITE(183791), t278384, uint32_t(5)); }); });
return undefined;
}
// dusk 175873
Value w21253(const Call& c) { (void)c;     Value q2_111569 = c[0]; 
Value e_111570 = ({ Value t278533; t278533 = ({ const Value t278536 = ({ const Value t278535 = ({ const Value t278534 = get(q2_111569, NM(317), SITE(183858)); if (t278534.none()) goto L278532; get(t278534, NM(77), SITE(183859)); }); if (t278535.none()) goto L278532; get(t278535, NM(2047), SITE(183860)); }); if (t278536.none()) goto L278532; get(t278536, NM(75), SITE(183861)); }); L278532: t278533; });
return made(SHAPE(2877), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4634), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4767), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18008), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w21254, "back", 3, {e_111570}, 2)), Value(function(w21255, "live", 3, {e_111570}, 2)), Value(function(w21257, "over", 1, {}, 2))});
}
// salt 175925
Value w21258(const Call& c) { (void)c;      
return made(SHAPE(2882), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(4767), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21259, "back", 3, {}, 2)), Value(function(w21260, "live", 3, {}, 2))});
}
// FAR13 176104
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value p_111646 = c[0]; Value w_111647 = c[1]; Value h4_111648 = c[2]; Value t278760 = c[3]; if (t278760.undef()) t278760 = Value(object()); Value o_111649 = t278760; 
double y_111650 = (num(h4_111648) * num(({ const Value t278761 = get(o_111649, NM(8), SITE(183960)); !t278761.none() ? t278761 : Value(0.4); }))); Value k_111651 = ({ const Value t278762 = get(o_111649, NM(158), SITE(183961)); truthy(t278762) ? t278762 : Value(0.36); });
(void)({ Arr* t278763 = array(4); t278763->push(p_111646); t278763->push(w_111647); t278763->push(h4_111648); spread(t278763, ({ const Value t278764 = get(o_111649, NM(336), SITE(183962)); truthy(t278764) ? t278764 : listed({TX(17822), TX(17823)}); })); const Value t278763r = call(G.night10_5769, undefined, t278763->a, uint32_t(t278763->n)); keep(t278763); t278763r; });
if (truthy(get(o_111649, NM(2355), SITE(183963)))) {
(void)({ const Value t278765[] = {p_111646, w_111647, h4_111648, Value((y_111650 + 0.3)), get(o_111649, NM(2355), SITE(183964))}; call(G.stars_5817, undefined, t278765, uint32_t(5)); });
}
if (truthy(get(o_111649, NM(277), SITE(183965)))) {
(void)({ const Value t278766 = p_111646; ({ const Value t278767[] = {Value((num(element(get(o_111649, NM(277), SITE(183966)), 0.0)) * num(w_111647))), add(Value(y_111650), element(get(o_111649, NM(277), SITE(183967)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t278766, NM(329), SITE(183968), t278767, uint32_t(5)); }); });
}
(void)({ const Value t278768 = p_111646; ({ const Value t278769[] = {Value(0.0), Value(y_111650), Value(function(w21281, "", 1, {w_111647, k_111651, o_111649}, 2)), Value(0.0), k_111651}; invoke(t278768, NM(447), SITE(183969), t278769, uint32_t(5)); }); });
(void)({ const Value t278770 = p_111646; ({ const Value t278771[] = {Value((-0.1)), Value((-0.2)), add(w_111647, Value(0.2)), Value((y_111650 + 0.22)), ({ const Value t278772 = get(o_111649, NM(352), SITE(183970)); truthy(t278772) ? t278772 : TX(17483); }), Value(0.0)}; invoke(t278770, NM(152), SITE(183971), t278771, uint32_t(6)); }); });
if (!equal(get(o_111649, NM(428), SITE(183972)), Value(0.0))) {
{
(void)({ const Value t278773 = p_111646; ({ const Value t278774[] = {listed({listed({Value((-0.1)), Value((y_111650 - 0.05))}), listed({add(w_111647, Value(0.1)), Value((y_111650 - 0.02))}), listed({add(w_111647, Value(0.1)), Value((y_111650 - 0.2))}), listed({Value((-0.1)), Value((y_111650 - 0.3))})}), ({ const Value t278775 = get(o_111649, NM(428), SITE(183973)); truthy(t278775) ? t278775 : TX(17824); }), Value(0.0)}; invoke(t278773, NM(236), SITE(183974), t278774, uint32_t(3)); }); });
(void)({ const Value t278776 = p_111646; ({ const Value t278777[] = {listed({listed({Value((-0.1)), Value((y_111650 - 0.05))}), listed({add(w_111647, Value(0.1)), Value((y_111650 - 0.02))})}), TX(17825), Value(0.008)}; invoke(t278776, NM(198), SITE(183975), t278777, uint32_t(3)); }); });
}
}
return undefined;
}
// live 176194
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value p_111724 = c[0]; Value t_111725 = c[1]; Value q3_111726 = c[2]; 
double y_111727 = (num(get(q3_111726, NM(215), SITE(184034))) * 0.36); double g_111728 = (equal(get(q3_111726, NM(946), SITE(184035)), TX(8895)) ? (num(({ const Value t278910[] = {q3_111726, t_111725}; call(G.now3_5854, undefined, t278910, uint32_t(2)); })) - 1.0) : (Jmod(num(t_111725), 11.0) - 4.0)); bool turn5_111729 = (equal(get(q3_111726, NM(946), SITE(184036)), TX(14630)) && less(({ const Value t278911[] = {q3_111726, t_111725}; call(G.now3_5854, undefined, t278911, uint32_t(2)); }), Value(0.5), 1));
if (((g_111728 > 0.0) && (g_111728 < 1.2))) {
(void)({ const Value t278912 = p_111724; ({ const Value t278913[] = {({ const Value t278914[] = {Value((-1.0)), Value(3.2), Value((g_111728 / 1.2))}; call(G.mix39_5807, undefined, t278914, uint32_t(3)); }), Value((y_111727 - 0.2)), Value(function(w21302, "", 1, {t_111725}, 2)), Value(0.0), Value(1.0)}; invoke(t278912, NM(447), SITE(184037), t278913, uint32_t(5)); }); });
}
(void)({ Value t278918 = ({ const Value t278915[] = {q3_111726, Value(1.25)}; call(G.pit2_5852, undefined, t278915, uint32_t(2)); }); f6285(p_111724, TX(2499), (turn5_111729 ? 0.8 : 0.62), t278918, 1.25, made(SHAPE(2886), {t_111725, TX(4734), Value((turn5_111729 ? (-1.0) : 1.0)), (turn5_111729 ? TX(4572) : TX(2)), Value((turn5_111729 ? 1.2 : 0.0)), ({ const Value t278916 = q3_111726; ({ const Value t278917[] = {TX(2499), t_111725}; invoke(t278916, NM(2343), SITE(184038), t278917, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t278919 = p_111724; ({ const Value t278920[] = {Value(0.0), Value(0.0), Value(function(w21303, "", 1, {}, 2))}; invoke(t278919, NM(447), SITE(184039), t278920, uint32_t(3)); }); });
return undefined;
}
// function 176361
Value w21338(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111846 = c[0]; 
(void)({ const Value t279226 = p3_111846; ({ const Value t279227[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17380), G.INK22_5805, Value(0.003)}; invoke(t279226, NM(231), SITE(184179), t279227, uint32_t(7)); }); });
(void)({ const Value t279228 = p3_111846; ({ const Value t279229[] = {TX(18129), TX(17380), G.INK22_5805, Value(0.003)}; invoke(t279228, NM(232), SITE(184180), t279229, uint32_t(4)); }); });
(void)({ const Value t279230 = p3_111846; ({ const Value t279231[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3765), Value(0.0)}; invoke(t279230, NM(152), SITE(184181), t279231, uint32_t(6)); }); });
return undefined;
}
// inUnits 177348
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value t_112378 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(581), SITE(185219)), NM(927), SITE(185220)), 0.0), Value(1.0))) {
(void)(t_112378 = ({ const Value t280715 = t_112378; ({ const Value t280716[] = {regex(TX(18300), "g"), Value(function(w21524, "", 2, {}, 2))}; invoke(t280715, NM(1561), SITE(185221), t280716, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(581), SITE(185222)), NM(428), SITE(185223)), 0.0), Value(1.0))) {
(void)(t_112378 = ({ const Value t280719 = ({ const Value t280717 = t_112378; ({ const Value t280718[] = {regex(TX(18301), "g"), Value(function(w21525, "", 2, {}, 2))}; invoke(t280717, NM(1561), SITE(185224), t280718, uint32_t(2)); }); }); ({ const Value t280720[] = {regex(TX(18302), "g"), Value(function(w21526, "", 2, {}, 2))}; invoke(t280719, NM(1561), SITE(185225), t280720, uint32_t(2)); }); }));
}
return t_112378;
}
// purse 177804
Value w21586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_112480 = get(self, NM(77), SITE(185902));
return glue({TX(18346), (less(get(s2_112480, NM(1950), SITE(185903)), Value(0.0), 0) ? TX(18319) : TX(2)), TX(4839), ({ const Value t281319[] = {get(s2_112480, NM(1950), SITE(185904))}; call(G.___5882, undefined, t281319, uint32_t(1)); }), TX(18347), get(s2_112480, NM(2021), SITE(185905)), TX(18348), ({ const Value t281322 = ({ const Value t281320 = global(NM(169), SITE(185906)); ({ const Value t281321[] = {made(SHAPE(12), {Value(G.EVENINGS_4936)}), Value(function(w21587, "", 2, {s2_112480}, 2))}; invoke(t281320, NM(125), SITE(185907), t281321, uint32_t(2)); }); }); ({ const Value t281323[] = {TX(2)}; invoke(t281322, NM(17), SITE(185908), t281323, uint32_t(1)); }); }), TX(18349)});
}
// function 177812
Value w21590(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112485 = c.fn->held_()[0];  Value c2_112496 = c[0]; 
return ({ const Value t281378 = get(e_112485, NM(37), SITE(185970)); ({ const Value t281379[] = {({ const Value t281380[] = {get(c2_112496, NM(135), SITE(185971))}; call(G.ours2_4961, undefined, t281380, uint32_t(1)); })}; invoke(t281378, NM(292), SITE(185972), t281379, uint32_t(1)); }); });
}
// function 177883
Value w21627(const Call& c) { (void)c;   const Value car3_112567 = c.fn->held_()[0];  Value c2_112577 = c[0]; 
return Value(!equal(c2_112577, car3_112567));
}
// function 177925
Value w21651(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_112625 = c[0]; 
return glue({TX(18417), Value((num(({ const Value t281846 = get(self, NM(74), SITE(186422)); ({ const Value t281847[] = {c2_112625}; invoke(t281846, NM(2), SITE(186423), t281847, uint32_t(1)); }); })) - 1.0)), TX(14044), (truthy(get(c2_112625, NM(879), SITE(186424))) ? TX(14045) : TX(2)), TX(14051), ({ const Value t281848[] = {get(c2_112625, NM(2017), SITE(186425))}; call(G.h3_5881, undefined, t281848, uint32_t(1)); }), (truthy(({ const Value t281850[] = {c2_112625}; call(G.sum4_5884, undefined, t281850, uint32_t(1)); })) ? glue({TX(18292), ({ const Value t281849[] = {c2_112625}; call(G.sum4_5884, undefined, t281849, uint32_t(1)); }), TX(18279)}) : TX(2)), TX(4882)});
}
// plain 178045
Value w21715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112769 = c[0]; 
Value s2_112770 = get(self, NM(77), SITE(186791)); Value out10_112771 = listed({({ const Value t282200 = self; invoke(t282200, NM(2136), SITE(186792), nullptr, uint32_t(0)); })}); Value main_112772 = ({ const Value t282203 = ({ const Value t282201 = get(v_112769, NM(2019), SITE(186793)); ({ const Value t282202[] = {Value(function(w21716, "", 1, {}, 2))}; invoke(t282201, NM(490), SITE(186794), t282202, uint32_t(1)); }); }); ({ const Value t282204[] = {Value(function(w21717, "", 1, {}, 2))}; invoke(t282203, NM(370), SITE(186795), t282204, uint32_t(1)); }); });
Value shop2_112773 = ({ const Value t282209 = ({ const Value t282205 = G.ShopView_5563; ({ const Value t282206[] = {v_112769}; invoke(t282205, NM(4132), SITE(186796), t282206, uint32_t(1)); }); }); !truthy(t282209) ? t282209 : ({ const Value t282207 = get(self, NM(377), SITE(186797)); ({ const Value t282208[] = {s2_112770, element(get(self, NM(53), SITE(186798)), 1.0), get(get(get(self, NM(377), SITE(186799)), NM(107), SITE(186800)), NM(1917), SITE(186801))}; invoke(t282207, NM(466), SITE(186802), t282208, uint32_t(3)); }); }); });
if (truthy(shop2_112773)) {
{
(void)({ const Value t282210 = out10_112771; ({ const Value t282211[] = {({ const Value t282212 = get(self, NM(377), SITE(186803)); invoke(t282212, NM(1610), SITE(186804), nullptr, uint32_t(0)); })}; invoke(t282210, NM(2), SITE(186805), t282211, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(377), SITE(186806)), NM(1005), SITE(186807)))) {
(void)({ const Value t282213 = out10_112771; ({ const Value t282214[] = {({ const Value t282215 = self; ({ const Value t282216[] = {v_112769}; invoke(t282215, NM(145), SITE(186808), t282216, uint32_t(1)); }); })}; invoke(t282213, NM(2), SITE(186809), t282214, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_112769, NM(135), SITE(186810)), null)) {
(void)({ const Value t282217 = out10_112771; ({ const Value t282218[] = {glue({TX(18572), ({ const Value t282219[] = {v_112769}; call(G.pic2_5874, undefined, t282219, uint32_t(1)); }), TX(2740)})}; invoke(t282217, NM(2), SITE(186811), t282218, uint32_t(1)); }); });
}
}
if (equal(get(v_112769, NM(2018), SITE(186812)), TX(3068))) {
(void)({ const Value t282220 = out10_112771; ({ const Value t282221[] = {({ const Value t282222 = self; ({ const Value t282223[] = {glue({TX(18573), get(s2_112770, NM(1950), SITE(186813)), TX(220), ({ Value t282225; t282225 = ({ const Value t282226 = get(s2_112770, NM(2023), SITE(186814)); if (t282226.none()) goto L282224; get(t282226, NM(12), SITE(186815)); }); L282224: t282225; })}), Value(array())}; invoke(t282222, NM(893), SITE(186816), t282223, uint32_t(2)); }); })}; invoke(t282220, NM(2), SITE(186817), t282221, uint32_t(1)); }); });
}
if (truthy(({ const Value t282227 = get(v_112769, NM(37), SITE(186818)); !truthy(t282227) ? t282227 : Value(!equal(get(v_112769, NM(2018), SITE(186819)), TX(2832))); }))) {
(void)({ const Value t282228 = out10_112771; ({ const Value t282229[] = {glue({TX(18414), ({ const Value t282230[] = {get(v_112769, NM(37), SITE(186820))}; call(G.h3_5881, undefined, t282230, uint32_t(1)); }), TX(2695)})}; invoke(t282228, NM(2), SITE(186821), t282229, uint32_t(1)); }); });
}
if (truthy(({ const Value t282231 = get(v_112769, NM(2036), SITE(186822)); !truthy(t282231) ? t282231 : Value(equal(get(v_112769, NM(2018), SITE(186823)), TX(2832))); }))) {
(void)({ const Value t282232 = out10_112771; ({ const Value t282233[] = {({ const Value t282234 = self; ({ const Value t282235[] = {get(v_112769, NM(2036), SITE(186824))}; invoke(t282234, NM(2036), SITE(186825), t282235, uint32_t(1)); }); })}; invoke(t282232, NM(2), SITE(186826), t282233, uint32_t(1)); }); });
}
if (truthy(({ const Value t282239 = ({ Value t282237; t282237 = ({ const Value t282238 = get(v_112769, NM(1897), SITE(186827)); if (t282238.none()) goto L282236; lengthOf(t282238, SITE(186828)); }); L282236: t282237; }); !truthy(t282239) ? t282239 : Value(!truthy(get(v_112769, NM(3985), SITE(186829)))); }))) {
(void)({ const Value t282240 = out10_112771; ({ const Value t282241[] = {({ const Value t282242 = self; ({ const Value t282243[] = {({ const Value t282244 = get(v_112769, NM(1897), SITE(186830)); ({ const Value t282245[] = {Value(function(w21718, "", 1, {}, 2))}; invoke(t282244, NM(52), SITE(186831), t282245, uint32_t(1)); }); })}; invoke(t282242, NM(1897), SITE(186832), t282243, uint32_t(1)); }); })}; invoke(t282240, NM(2), SITE(186833), t282241, uint32_t(1)); }); });
}
if (truthy(({ const Value t282246 = get(v_112769, NM(2028), SITE(186834)); !truthy(t282246) ? t282246 : Value(!looseEqual(get(v_112769, NM(2029), SITE(186835)), null)); }))) {
(void)({ const Value t282247 = out10_112771; ({ const Value t282248[] = {(({ Value t282253 = get(self, NM(126), SITE(186841)); equal(t282253, get(v_112769, NM(2029), SITE(186842))); }) ? glue({TX(18574), ({ const Value t282249 = global(NM(2653), SITE(186836)); ({ const Value t282250[] = {get(self, NM(53), SITE(186837))}; invoke(t282249, NM(2654), SITE(186838), t282250, uint32_t(1)); }); }), TX(18575)}) : glue({TX(18576), get(v_112769, NM(2029), SITE(186839)), TX(18577), ({ const Value t282251[] = {({ const Value t282252 = get(v_112769, NM(2030), SITE(186840)); truthy(t282252) ? t282252 : TX(2); })}; call(G.h3_5881, undefined, t282251, uint32_t(1)); }), TX(18578)}))}; invoke(t282247, NM(2), SITE(186843), t282248, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_112769, NM(2029), SITE(186844)), null) && !equal(({ Value t282255; t282255 = ({ const Value t282256 = get(self, NM(3602), SITE(186845)); const Value t282257 = get(t282256, NM(2423), SITE(186846)); if (t282257.none()) goto L282254; call(t282257, t282256, nullptr, uint32_t(0)); }); L282254: t282255; }), Value(0.0)))) {
(void)({ const Value t282258 = out10_112771; ({ const Value t282259[] = {TX(18579)}; invoke(t282258, NM(2), SITE(186847), t282259, uint32_t(1)); }); });
}
(void)({ const Value t282260 = get(v_112769, NM(2019), SITE(186848)); ({ const Value t282261[] = {Value(function(w21719, "", 2, {out10_112771, main_112772, v_112769, self}, 2))}; invoke(t282260, NM(21), SITE(186849), t282261, uint32_t(1)); }); });
if (truthy(({ const bool t282262 = equal(get(v_112769, NM(2018), SITE(186850)), TX(2832)); !t282262 ? Value(t282262) : lengthOf(get(v_112769, NM(1967), SITE(186851)), SITE(186852)); }))) {
(void)({ const Value t282263 = out10_112771; ({ const Value t282264[] = {glue({TX(18580), ({ const Value t282265 = self; ({ const Value t282266[] = {get(v_112769, NM(1967), SITE(186853))}; invoke(t282265, NM(2639), SITE(186854), t282266, uint32_t(1)); }); })})}; invoke(t282263, NM(2), SITE(186855), t282264, uint32_t(1)); }); });
}
if (equal(get(v_112769, NM(2018), SITE(186856)), TX(3068))) {
(void)({ const Value t282267 = out10_112771; ({ const Value t282268[] = {glue({TX(18581), (equal(get(self, NM(316), SITE(186857)), TX(4969)) ? TX(14677) : TX(2)), TX(18582), (equal(get(self, NM(316), SITE(186858)), TX(4969)) ? TX(18366) : TX(18583)), TX(18584)})}; invoke(t282267, NM(2), SITE(186859), t282268, uint32_t(1)); }); });
}
return made(SHAPE(2949), {get(v_112769, NM(2002), SITE(186860)), get(v_112769, NM(1541), SITE(186861)), get(v_112769, NM(1361), SITE(186862)), ({ const Value t282269 = get(v_112769, NM(562), SITE(186863)); truthy(t282269) ? t282269 : listed({TX(2937)}); }), ({ const Value t282270 = out10_112771; ({ const Value t282271[] = {TX(2)}; invoke(t282270, NM(17), SITE(186864), t282271, uint32_t(1)); }); }), shop2_112773, (truthy(main_112772) ? ({ const Value t282272 = self; ({ const Value t282273[] = {main_112772, get(main_112772, NM(495), SITE(186865))}; invoke(t282272, NM(2025), SITE(186866), t282273, uint32_t(2)); }); }) : TX(2))});
}
// function 179189
Value w21830(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t283134 = G.byUp_6000; !truthy(t283134) ? Value(t283134) : Value(equal(get(get(G.host3_5902, NM(966), SITE(187689)), NM(35), SITE(187690)), Value(0.0))); }))) {
{
(void)(G.footOnly_5997 = Value(true));
(void)({ const Value t283135 = G.host3_5902; ({ const Value t283136[] = {TX(4930), made(SHAPE(67), {Value(1.0)})}; invoke(t283135, NM(2374), SITE(187691), t283136, uint32_t(2)); }); });
}
}
return undefined;
}
// function 179575
Value w21905(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113000 = c.fn->held_()[0];   
(void)(G.woke_6086 = ({ const Value t283422 = global(NM(1058), SITE(187953)); invoke(t283422, NM(966), SITE(187954), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t283425 = equal(q2_113000, TX(13919)); !t283425 ? Value(t283425) : ({ const Value t283423 = get(G.body2_5895, NM(18), SITE(187955)); ({ const Value t283424[] = {TX(4795)}; invoke(t283423, NM(2401), SITE(187956), t283424, uint32_t(1)); }); }); }))) {
(void)call(G.peek_6087, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// voices 180520
Value w22107(const Call& c) { Globals& G = *now_; (void)c;     Value room8_113231 = c[0]; 
return ({ const Value t284487 = get(G.S36_5921, NM(2393), SITE(188971)); !truthy(t284487) ? t284487 : ({ const Value t284485 = G.voice2_5531; ({ const Value t284486[] = {get(G.host3_5902, NM(2055), SITE(188972)), room8_113231}; invoke(t284485, NM(597), SITE(188973), t284486, uint32_t(2)); }); }); });
}
// find 180633
Value w22129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284603 = G.pad2_6192; invoke(t284603, NM(370), SITE(189050), nullptr, uint32_t(0)); });
}
// pedal 180635
Value w22130(const Call& c) { Globals& G = *now_; (void)c;     Value n3_113250 = c[0]; Value v_113251 = c[1]; 
return ({ const Value t284604 = (equal(n3_113250, TX(4858)) ? G.setGas_5979 : (equal(n3_113250, TX(4933)) ? G.setBrake_5980 : (equal(n3_113250, TX(2774)) ? Value(function(w22131, "", 1, {}, 2)) : G.pull_6033))); ({ const Value t284605[] = {v_113251}; call(t284604, undefined, t284605, uint32_t(1)); }); });
}
// function 180667
Value w22151(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6103, undefined, nullptr, uint32_t(0));
}
// ask2 181486
Value f22194(Box* t0_113303, Box* every2_113305, Box* id_113304, Box* ask2_113306) { Globals& G = *now_; 
Value n3_113307 = ({ const Value t284813 = global(NM(1058), SITE(189285)); invoke(t284813, NM(966), SITE(189286), nullptr, uint32_t(0)); }); double dt_113308 = Jmin(0.1, ((num(n3_113307) - num(t0_113303->v)) / 1000.0));
(void)(t0_113303->v = n3_113307);
if (truthy(({ const Value t284814 = get(G.S36_5921, NM(957), SITE(189287)); !truthy(t284814) ? t284814 : Value(!truthy(get(global(NM(5), SITE(189288)), NM(979), SITE(189289)))); }))) {
{
(void)({ const Value t284815 = G.pad2_6192; ({ const Value t284816[] = {Value(dt_113308)}; invoke(t284815, NM(4163), SITE(189290), t284816, uint32_t(1)); }); });
if (truthy(get(G.pad2_6192, NM(126), SITE(189291)))) {
{
(void)call(G.footwork_6152, undefined, nullptr, uint32_t(0));
(void)({ Value t284820 = G.rum_6191; ({ const Value t284819 = ({ const Value t284818 = ({ Value t284817 = G.POWER2_4900; element(t284817, get(get(G.S36_5921, NM(2416), SITE(189292)), NM(3378), SITE(189293))); }); !t284818.none() ? t284818 : Value(1.0); }); set(t284820, NM(1420), t284819, SITE(189294)); t284819; }); });
bool road6_113310 = equal(get(G.S36_5921, NM(1047), SITE(189295)), TX(2832));
(void)({ const Value t284821 = G.rum_6191; ({ const Value t284822[] = {get(G.host3_5902, NM(966), SITE(189296)), Value(dt_113308), made(SHAPE(2974), {({ const Value t284825 = get(G.S36_5921, NM(2393), SITE(189297)); !truthy(t284825) ? t284825 : ({ const Value t284823 = listed({TX(2832), TX(38), TX(2243)}); ({ const Value t284824[] = {get(G.S36_5921, NM(337), SITE(189298))}; invoke(t284823, NM(292), SITE(189299), t284824, uint32_t(1)); }); }); }), (road6_113310 ? get(G.tour_6167, NM(2036), SITE(189300)) : null)})}; invoke(t284821, NM(413), SITE(189301), t284822, uint32_t(3)); }); });
if (truthy(({ const bool t284826 = road6_113310; !t284826 ? Value(t284826) : get(G.tour_6167, NM(2036), SITE(189302)); }))) {
(void)({ const bool t284827 = false; set(get(G.tour_6167, NM(2036), SITE(189303)), NM(308), Value(t284827), SITE(189304)); t284827; });
}
}
}
}
}
double e_113309 = (truthy(({ const Value t284828 = get(G.pad2_6192, NM(126), SITE(189305)); !truthy(t284828) ? t284828 : Value(!truthy(get(global(NM(5), SITE(189306)), NM(979), SITE(189307)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_113309), every2_113305->v)) {
{
(void)({ const Value t284829[] = {id_113304->v}; call(global(NM(2391), SITE(189308)), undefined, t284829, uint32_t(1)); });
(void)(id_113304->v = ({ const Value t284830[] = {ask2_113306->v, (every2_113305->v = Value(e_113309))}; call(global(NM(2394), SITE(189309)), undefined, t284830, uint32_t(2)); }));
}
}
return undefined;
}
Value w22194(const Call& c) { (void)c; Box* t0_113303 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_113305 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_113304 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_113306 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f22194(t0_113303, every2_113305, id_113304, ask2_113306)); }
// function 181557
Value w22202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284850 = G.tour_6167; invoke(t284850, NM(526), SITE(189327), nullptr, uint32_t(0)); });
}
// onmessage 181660
static Sleeper g22213(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_113326 = c[0]; 
Value d_113327 = get(e_113326, NM(659), SITE(189386)); double id_113328 = (G.job2_6237 = (G.job2_6237 + 1.0)); Value rpm_113329 = ({ const Value t284912[] = {get(d_113327, NM(1925), SITE(189387)), get(d_113327, NM(1906), SITE(189388)), get(get(d_113327, NM(2180), SITE(189389)), NM(1907), SITE(189390))}; call(G.dynoGrid_23, undefined, t284912, uint32_t(3)); });
(void)({ const Value t284913[] = {get(d_113327, NM(135), SITE(189392)), get(get(d_113327, NM(2180), SITE(189393)), NM(1978), SITE(189394)), get(get(d_113327, NM(2180), SITE(189395)), NM(1907), SITE(189396))}; call(global(NM(4169), SITE(189391)), undefined, t284913, uint32_t(3)); });
Value out10_113330 = made(SHAPE(2976), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_113331 = 0.0;
for (; ({ double t284915 = k_113331; less(Value(t284915), lengthOf(rpm_113329, SITE(189397)), 0); }); (k_113331 = (k_113331 + 1.0))) {
{
Value p_113332 = ({ const Value t284916[] = {element(rpm_113329, k_113331), Value((truthy(k_113331) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4170), SITE(189398)), undefined, t284916, uint32_t(3)); });
(void)({ const Value t284917 = get(out10_113330, NM(0), SITE(189399)); ({ const Value t284918[] = {Value(Jround(num(element(rpm_113329, k_113331))))}; invoke(t284917, NM(2), SITE(189400), t284918, uint32_t(1)); }); });
(void)({ const Value t284919 = get(out10_113330, NM(1), SITE(189401)); ({ const Value t284920[] = {element(p_113332, 0.0)}; invoke(t284919, NM(2), SITE(189402), t284920, uint32_t(1)); }); });
(void)({ const Value t284921 = get(out10_113330, NM(1978), SITE(189403)); ({ const Value t284922[] = {element(p_113332, 1.0)}; invoke(t284921, NM(2), SITE(189404), t284922, uint32_t(1)); }); });
(void)({ const Value t284923 = get(out10_113330, NM(2366), SITE(189405)); ({ const Value t284924[] = {element(p_113332, 2.0)}; invoke(t284923, NM(2), SITE(189406), t284924, uint32_t(1)); }); });
(void)({ const Value t284925[] = {made(SHAPE(2977), {get(d_113327, NM(208), SITE(189408)), get(d_113327, NM(135), SITE(189409)), out10_113330, Value(({ double t284926 = k_113331; (t284926 == (num(lengthOf(rpm_113329, SITE(189410))) - 1.0)); }))})}; call(global(NM(2640), SITE(189407)), undefined, t284925, uint32_t(1)); });
(void)(co_await Wait{({ const Value t284927[] = {Value(function(w22214, "", 1, {}, 2))}; construct(global(NM(3011), SITE(189411)), t284927, uint32_t(1)); })});
if (!(id_113328 == G.job2_6237)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w22213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)w296, "germanyland.js:128 function"},
{(const void*)f533, "massif.js:7 r"},
{(const void*)w559, "figure.js:157 function"},
{(const void*)w607, "figure.js:209 ext"},
{(const void*)w609, "figure.js:210 shovel"},
{(const void*)w697, "fauna.js:188 function"},
{(const void*)w718, "fauna.js:275 function"},
{(const void*)w731, "wildkin.js:16 on"},
{(const void*)w802, "stationroom.js:81 function"},
{(const void*)f842, "roadstop.js:16 trace3"},
{(const void*)w849, "roadstop.js:29 function"},
{(const void*)f882, "roadstop.js:193 tint4"}, {(const void*)w882, "roadstop.js:193 tint4"},
{(const void*)f887, "restplace.js:23 trace3"},
{(const void*)g942, "stationlocal.js:53 function"}, {(const void*)w942, "stationlocal.js:53 function"},
{(const void*)g964, "stationlocal.js:62 function"}, {(const void*)w964, "stationlocal.js:62 function"},
{(const void*)w976, "stationlocal.js:70 function"},
{(const void*)w1037, "stationlocal.js:110 function"},
{(const void*)w1081, "stationlocal.js:134 function"},
{(const void*)g1186, "stationwild.js:31 function"}, {(const void*)w1186, "stationwild.js:31 function"},
{(const void*)w1263, "stationwild.js:61 function"},
{(const void*)w1339, "stationrest.js:63 function"},
{(const void*)w1493, "stationmoon.js:33 function"},
{(const void*)f1524, "stationway.js:56 clear2"},
{(const void*)w1612, "carpipes.js:25 function"},
{(const void*)f1642, "carart.js:1233 opened"},
{(const void*)f1656, "carart.js:1243 ray"},
{(const void*)f1714, "carart.js:1398 kits"},
{(const void*)f1727, "carart.js:1431 grad"},
{(const void*)w1753, "cloudpaint.js:28 heaps"},
{(const void*)f1855, "roadcut.js:22 Yb"},
{(const void*)f2160, "roadview.js:510 winter3"},
{(const void*)w2221, "roadview.js:662 function"},
{(const void*)f2265, "roadview.js:723 sign4"}, {(const void*)w2265, "roadview.js:723 sign4"},
{(const void*)f2303, "roadview.js:807 paved3"},
{(const void*)w2365, "roadview.js:295 function"},
{(const void*)f2371, "roadview.js:296 clearOf"}, {(const void*)w2371, "roadview.js:296 clearOf"},
{(const void*)w2385, "roadview.js:313 thing"},
{(const void*)f2391, "roadview.js:324 open11"}, {(const void*)w2391, "roadview.js:324 open11"},
{(const void*)f2440, "roadview.js:866 end"},
{(const void*)w2471, "alpsvillage.js:37 function"},
{(const void*)f2550, "nevadaview.js:318 sash"},
{(const void*)f2587, "nevadaland.js:71 r"},
{(const void*)w2669, "nevadacity.js:132 function"},
{(const void*)f2690, "nevadacity.js:160 h4"},
{(const void*)w2747, "africaview.js:109 function"},
{(const void*)w2770, "stalls.js:27 function"},
{(const void*)f2802, "africamarket.js:90 r"}, {(const void*)w2802, "africamarket.js:90 r"},
{(const void*)f2874, "asiaview.js:387 under14"},
{(const void*)f2896, "asiaplaces.js:57 ranks"},
{(const void*)w3016, "floridaview.js:217 function"},
{(const void*)w3024, "floridaview.js:306 function"},
{(const void*)w3070, "floridaplaces.js:96 function"},
{(const void*)w3340, "moonsky.js:12 after"},
{(const void*)f3346, "moonsky.js:24 due"},
{(const void*)w3396, "moonlockview.js:107 function"},
{(const void*)w3475, "dreamview.js:174 function"},
{(const void*)f3625, "japantokyo.js:216 free4"},
{(const void*)f3629, "japantokyo.js:217 area5"},
{(const void*)f3665, "japantowns.js:35 r"},
{(const void*)f3711, "japansights.js:90 gasholder"}, {(const void*)w3711, "japansights.js:90 gasholder"},
{(const void*)f3772, "coarse.js:50 rock2"},
{(const void*)w3813, "gorge.js:53 mantle"},
{(const void*)w3896, "earth.js:59 function"},
{(const void*)w3934, "earth.js:79 function"},
{(const void*)f4018, "portal.js:34 Q5"},
{(const void*)f4102, "sites.js:317 line8"},
{(const void*)w4132, "sites.js:351 function"},
{(const void*)f4156, "mend.js:23 way3"},
{(const void*)w4161, "mend.js:27 function"},
{(const void*)f4199, "stop.js:55 x"},
{(const void*)f4346, "form3.js:194 M7"},
{(const void*)w4453, "meet.js:10 blind"},
{(const void*)f4461, "meet.js:39 under14"},
{(const void*)w4465, "meet.js:42 function"},
{(const void*)f4499, "meet.js:98 tone3"}, {(const void*)w4499, "meet.js:98 tone3"},
{(const void*)w4582, "wetland.js:24 function"},
{(const void*)w4709, "solid.js:53 function"},
{(const void*)w4776, "solid.js:83 function"},
{(const void*)f4797, "solid.js:109 b"},
{(const void*)w4838, "solid.js:152 function"},
{(const void*)f4886, "traffic.js:376 stack2"},
{(const void*)w4950, "moonview.js:39 function"},
{(const void*)f5009, "scene.js:210 leg2"},
{(const void*)f5010, "scene.js:215 person4"}, {(const void*)w5010, "scene.js:215 person4"},
{(const void*)w5290, "career.js:265 decide"},
{(const void*)w5383, "career.js:690 function"},
{(const void*)w5417, "career.js:747 function"},
{(const void*)f5452, "career.js:863 endWeek"},
{(const void*)w5547, "shoprudy.js:25 function"},
{(const void*)f5623, "shopway.js:9 aim"},
{(const void*)w5705, "shopollie.js:93 function"},
{(const void*)f5981, "shopshed.js:258 x"},
{(const void*)w5990, "shopshed.js:263 function"},
{(const void*)f6036, "shoppaint.js:10 passes"},
{(const void*)w6076, "shopacts.js:39 function"},
{(const void*)w6088, "shopacts.js:48 function"},
{(const void*)w6091, "shopacts.js:56 function"},
{(const void*)w6206, "shopdeal.js:91 function"},
{(const void*)w6225, "shopdeal.js:115 function"},
{(const void*)w6276, "shopfilm.js:52 function"},
{(const void*)w6292, "storynear.js:75 function"},
{(const void*)f6298, "storyart.js:152 CRASH"},
{(const void*)w6299, "storyart.js:152 back"},
{(const void*)f6376, "main.js:478 callCareer"}, {(const void*)w6376, "main.js:478 callCareer"},
{(const void*)w6446, "draw.js:16 finer"},
{(const void*)f6541, "draw.js:241 X"},
{(const void*)w6548, "draw.js:253 draw"},
{(const void*)w6730, "dials2.js:406 back"},
{(const void*)w6739, "dials2.js:426 function"},
{(const void*)w6776, "dials.js:57 seg"},
{(const void*)w6926, "dials.js:351 live"},
{(const void*)w6947, "dials.js:383 function"},
{(const void*)w6959, "dials.js:405 function"},
{(const void*)w7080, "clocks.js:23 v"},
{(const void*)w7281, "roadshape.js:22 lanesOf"},
{(const void*)w7282, "roadshape.js:37 known"},
{(const void*)w7288, "roadshape.js:78 tracksOf"},
{(const void*)w7327, "shelter.js:16 function"},
{(const void*)w7346, "peoples.js:19 ma"},
{(const void*)w7408, "leafwork.js:11 inside2"},
{(const void*)w7445, "form.js:43 rotate"},
{(const void*)w7456, "water.js:41 pick"},
{(const void*)w7593, "germanydom.js:45 has"},
{(const void*)w7626, "slabs.js:14 h"},
{(const void*)w7655, "pumproofs.js:39 function"},
{(const void*)w7733, "alpsview.js:7 hex"},
{(const void*)w7735, "alpsview.js:7 lamp"},
{(const void*)w7995, "germanyland.js:71 function"},
{(const void*)w7996, "germanyland.js:77 panes"},
{(const void*)w8039, "germanyregions.js:29 function"},
{(const void*)w8122, "europe.js:14 function"},
{(const void*)w8149, "road.js:223 snowAt"},
{(const void*)w8207, "roadcars.js:176 pick2"},
{(const void*)w8465, "traffic.js:28 function"},
{(const void*)w8480, "traffic.js:61 walls"},
{(const void*)w8520, "traffic.js:231 down"},
{(const void*)w8532, "figure.js:6 mid2"},
{(const void*)w8674, "fauna.js:110 STRIDE"},
{(const void*)w8818, "stationroom.js:26 function"},
{(const void*)w9012, "stationmoonrest.js:7 group3"},
{(const void*)g9069, "stationplays.js:107 function"}, {(const void*)w9069, "stationplays.js:107 function"},
{(const void*)g9094, "stationplays.js:119 function"}, {(const void*)w9094, "stationplays.js:119 function"},
{(const void*)w9134, "stationlife.js:47 still"},
{(const void*)w9210, "stationlife.js:149 outside"},
{(const void*)w9254, "stationlife.js:201 block"},
{(const void*)w9308, "stationlife.js:259 puddle"},
{(const void*)w9337, "stationlife.js:263 tyre"},
{(const void*)w9345, "stationlife.js:266 cart"},
{(const void*)w9386, "africabeasts.js:78 ready3"},
{(const void*)w9429, "carlines.js:74 soft"},
{(const void*)w9480, "carpipes.js:18 nums"},
{(const void*)w9492, "carart.js:1268 lineTo"},
{(const void*)w9564, "shopwrecks.js:1 pen"},
{(const void*)w9585, "shopthings.js:1 can"},
{(const void*)w9631, "roadage.js:40 times"},
{(const void*)w9709, "roadage.js:132 mouth"},
{(const void*)w9732, "roadage.js:157 function"},
{(const void*)w9773, "cloudpaint.js:153 con"},
{(const void*)w9782, "cloudpaint.js:165 function"},
{(const void*)w9794, "cloudpaint.js:180 function"},
{(const void*)w9853, "weather.js:96 news"},
{(const void*)w9879, "wild.js:10 when"},
{(const void*)w9981, "weatherview.js:57 held"},
{(const void*)w10011, "weatherview.js:116 mirror"},
{(const void*)w10067, "shopthings.js:58 stand2"},
{(const void*)w10098, "shopthings.js:113 radio"},
{(const void*)w10145, "shopwrecks.js:8 function"},
{(const void*)w10156, "shopwrecks.js:67 function"},
{(const void*)w10435, "alpsvillage.js:13 room2"},
{(const void*)w10542, "alpsregions.js:14 species"},
{(const void*)w10638, "tow.js:4 P23"},
{(const void*)w10748, "nevadaview.js:259 post"},
{(const void*)w10859, "nevadaland.js:125 function"},
{(const void*)w10979, "nevadasights.js:55 balanced"},
{(const void*)w11047, "nevadasights.js:135 smelter"},
{(const void*)w11062, "nevadasights.js:155 haybarn"},
{(const void*)w11114, "nevadalittles.js:50 ropeteam"},
{(const void*)w11128, "nevadalittles.js:68 muletrain"},
{(const void*)w11201, "nevadalittles.js:155 ranger"},
{(const void*)w11214, "nevadalittles.js:171 irrigator"},
{(const void*)w11273, "nevadacity.js:88 rimpoint"},
{(const void*)w11287, "nevadacity.js:115 function"},
{(const void*)w11297, "nevada.js:4 dryDay"},
{(const void*)w11318, "africaplants.js:7 cushion"},
{(const void*)f11343, "africaplants.js:28 h4"},
{(const void*)w11378, "africahouses.js:10 floor5"},
{(const void*)w11426, "africalittles.js:44 jackal"},
{(const void*)w11603, "stalls.js:18 function"},
{(const void*)w11619, "stalls.js:24 streetAll"},
{(const void*)w11671, "africamarket.js:41 oranges"},
{(const void*)w11707, "asiaview.js:18 glow3"},
{(const void*)w11731, "asiaview.js:50 taro"},
{(const void*)w11806, "asiaview.js:292 shrinerock"},
{(const void*)w11836, "asiaview.js:332 pupils"},
{(const void*)w11844, "asiaview.js:347 ricedry"},
{(const void*)w11882, "asiaplaces.js:7 shade5"},
{(const void*)w11993, "asiaplaces.js:260 B4"},
{(const void*)w12119, "africa.js:7 green2"},
{(const void*)f12255, "asiabazaar.js:77 r"},
{(const void*)w12316, "floridaview.js:12 small6"},
{(const void*)w12364, "floridaview.js:147 capelight"},
{(const void*)w12440, "floridaview.js:241 function"},
{(const void*)f12457, "floridaview.js:257 man4"},
{(const void*)w12498, "floridaview.js:352 room"},
{(const void*)w12668, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12734, "florida.js:21 function"},
{(const void*)w12791, "moonlock.js:13 lock"},
{(const void*)w12812, "moonplace.js:17 function"},
{(const void*)w12839, "moonstamp.js:17 line"},
{(const void*)w12880, "moonstamp.js:82 tree"},
{(const void*)w13075, "moonlockview.js:23 port"},
{(const void*)w13087, "moonlockview.js:60 function"},
{(const void*)w13203, "dreamview.js:111 function"},
{(const void*)w13248, "dream.js:6 N33"},
{(const void*)w13280, "japankit.js:16 yukata"},
{(const void*)w13300, "japankit.js:53 panes4"},
{(const void*)w13317, "japankit.js:91 matsu"},
{(const void*)w13379, "japantokyo.js:137 office"},
{(const void*)w13511, "japanplaces.js:96 reflect"},
{(const void*)w13522, "japanroad.js:13 posts"},
{(const void*)w13660, "japancars.js:36 pumpAt"},
{(const void*)w13661, "japancars.js:36 function"},
{(const void*)w13676, "japanview.js:23 S13"},
{(const void*)w13679, "japanview.js:37 behind"},
{(const void*)w13732, "track.js:10 grow"},
{(const void*)w13743, "track.js:41 atanh"},
{(const void*)w13825, "earth.js:15 bedOf"},
{(const void*)w13832, "earth.js:44 S_2"},
{(const void*)f13847, "roofs.js:28 peak3"},
{(const void*)w13967, "sites.js:24 wall"},
{(const void*)w14421, "moon.js:174 function"},
{(const void*)w14540, "meet.js:1 roam"},
{(const void*)w14686, "scene.js:134 colours"},
{(const void*)w14829, "scene.js:259 function"},
{(const void*)w14866, "scene.js:306 function"},
{(const void*)w14923, "scene.js:382 function"},
{(const void*)w15000, "pen.js:26 line"},
{(const void*)w15085, "traffic.js:106 nose"},
{(const void*)w15121, "traffic.js:185 lid"},
{(const void*)w15436, "eight.js:13 function"},
{(const void*)w15452, "eight.js:143 dash"},
{(const void*)w15613, "young.js:721 draw"},
{(const void*)w15897, "groupc.js:150 rear"},
{(const void*)w15902, "hoods.js:5 N5"},
{(const void*)w15916, "hoods.js:22 slits"},
{(const void*)w16013, "out.js:29 function"},
{(const void*)w16014, "out.js:29 function"},
{(const void*)f16036, "out.js:60 bx2"},
{(const void*)w16111, "ride.js:1 Ride"},
{(const void*)w16115, "herd.js:8 constructor"},
{(const void*)w16204, "gl.js:64 THROW"},
{(const void*)w16303, "view.js:7 function"},
{(const void*)f16362, "view.js:88 w"},
{(const void*)w16391, "view.js:155 function"},
{(const void*)w16461, "young.js:39 door"},
{(const void*)w16539, "cab.js:6 sheet6"},
{(const void*)f16547, "cab.js:14 cut3"},
{(const void*)w16624, "heat.js:35 chip"},
{(const void*)w16705, "scene.js:286 skip"},
{(const void*)w16708, "scene.js:290 x0"},
{(const void*)w16709, "scene.js:292 place"},
{(const void*)w16721, "scene.js:354 getUp"},
{(const void*)w16755, "scene.js:490 canopy"},
{(const void*)f16786, "scene.js:612 thick"},
{(const void*)w16792, "scene.js:621 cheer"},
{(const void*)w16858, "crash.js:120 function"},
{(const void*)w16866, "ride.js:6 clamp21"},
{(const void*)w16903, "strip.js:4 speaks"},
{(const void*)w16968, "profile.js:2 write"},
{(const void*)w17128, "crowd.js:244 function"},
{(const void*)w17218, "surroundlife.js:57 function"},
{(const void*)w17313, "surroundlife.js:158 function"},
{(const void*)w17329, "surroundlife.js:174 function"},
{(const void*)w17469, "surround.js:110 function"},
{(const void*)w17563, "surround.js:216 far7"},
{(const void*)w17745, "radio.js:34 function"},
{(const void*)w17749, "radio.js:38 function"},
{(const void*)w17841, "announcer.js:103 function"},
{(const void*)w17991, "venue.js:93 clouds"},
{(const void*)w18049, "venue.js:163 marks"},
{(const void*)w18075, "roaddock.js:22 step"},
{(const void*)w18123, "tour.js:32 save"},
{(const void*)w18128, "tour.js:42 open"},
{(const void*)w18131, "tour.js:49 slope"},
{(const void*)w18273, "hello.js:35 function"},
{(const void*)w18325, "pad.js:38 learn"},
{(const void*)w18445, "story.js:164 none"},
{(const void*)w18514, "story.js:285 tease"},
{(const void*)w18708, "career.js:202 function"},
{(const void*)w18784, "career.js:320 function"},
{(const void*)w18826, "career.js:464 classFor"},
{(const void*)w18849, "career.js:489 b"},
{(const void*)w18923, "career.js:553 testdrive"},
{(const void*)w19103, "career.js:966 function"},
{(const void*)w19239, "career.js:1065 after"},
{(const void*)w19345, "shoprudy.js:70 function"},
{(const void*)w19349, "shoprudy.js:71 function"},
{(const void*)w19395, "shopmarta.js:35 function"},
{(const void*)w19433, "shopway.js:25 end"},
{(const void*)w19449, "shopollie.js:1 answer"},
{(const void*)w19511, "shopollie.js:81 parked"},
{(const void*)w19525, "shopollie.js:87 css10"},
{(const void*)w19562, "shopollie.js:116 function"},
{(const void*)w19617, "shopollie.js:184 function"},
{(const void*)w19631, "shopollie.js:191 function"},
{(const void*)w19742, "shophome.js:31 function"},
{(const void*)w19780, "shophome.js:94 function"},
{(const void*)w19860, "shopshed.js:5 rng6"},
{(const void*)w19871, "shopshed.js:43 function"},
{(const void*)w19874, "shopshed.js:49 function"},
{(const void*)w19891, "shopshed.js:57 function"},
{(const void*)w19904, "shopshed.js:72 function"},
{(const void*)w19986, "shoppaint.js:5 on7"},
{(const void*)w20114, "shoplife.js:44 at"},
{(const void*)w20132, "shoplife.js:49 function"},
{(const void*)w20224, "shopsound.js:58 function"},
{(const void*)w20337, "shop.js:117 function"},
{(const void*)w20557, "firstplaces.js:106 function"},
{(const void*)w20581, "firstplaces.js:142 cam"},
{(const void*)w20622, "firstevening.js:52 skip"},
{(const void*)f20906, "weekcard.js:111 him2"},
{(const void*)f20949, "weekcard.js:138 car3"},
{(const void*)w20950, "weekcard.js:138 function"},
{(const void*)f21078, "storyart.js:32 w"},
{(const void*)w21187, "storyart.js:110 back"},
{(const void*)w21194, "storyart.js:115 function"},
{(const void*)w21233, "storyart.js:131 function"},
{(const void*)w21253, "storyart.js:140 dusk"},
{(const void*)w21258, "storyart.js:142 salt"},
{(const void*)w21280, "storyart.js:159 FAR13"},
{(const void*)w21301, "storyart.js:173 live"},
{(const void*)w21338, "storyart.js:188 function"},
{(const void*)w21523, "careerview.js:12 inUnits"},
{(const void*)w21586, "careerview.js:137 purse"},
{(const void*)w21590, "careerview.js:140 function"},
{(const void*)w21627, "careerview.js:180 function"},
{(const void*)w21651, "careerview.js:198 function"},
{(const void*)w21715, "careerview.js:262 plain"},
{(const void*)w21830, "main.js:254 function"},
{(const void*)w21905, "main.js:300 function"},
{(const void*)w22107, "main.js:480 voices"},
{(const void*)w22129, "main.js:500 find"},
{(const void*)w22130, "main.js:501 pedal"},
{(const void*)w22151, "main.js:502 function"},
{(const void*)f22194, "main.js:667 ask2"}, {(const void*)w22194, "main.js:667 ask2"},
{(const void*)w22202, "main.js:672 function"},
{(const void*)g22213, "dyno.worker.js:4 onmessage"}, {(const void*)w22213, "dyno.worker.js:4 onmessage"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
