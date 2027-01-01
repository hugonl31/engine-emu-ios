#include "game.hpp"
// done 11863
Value f182() { Globals& G = *now_; 
if (!truthy(G.c_480)) {
return Value(0.0);
}
if (equal(get(G.c_480, NM(339), SITE(1317)), Value(true))) {
{
(void)(G.n_487 = ({ const Value t1995 = global(NM(342), SITE(1318)); ({ const Value t1996[] = {G.c_480}; invoke(t1995, NM(76), SITE(1319), t1996, uint32_t(1)); }); }));
(void)(G.c_480 = null);
return G.n_487;
}
}
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
for (Walk t1997(G.NAMES2_479); t1997.next();) { Value k_9466 = t1997.now();
(void)eraseAt(G.c_480, k_9466);
}
(void)(G.c_480 = null);
return G.n_487;
}
// at18 12382
double f205(double b_9749, double H6_9734, double rise_9735, Value w_9731) { 
return ((b_9749 <= H6_9734) ? 0.0 : ((((b_9749 - H6_9734) / rise_9735) * num(w_9731)) / 2.0));
}
// function 15349
Value w265(const Call& c) { (void)c;      
return Value(0.0);
}
// heartIn 18494
Value f311(Value K2_10589, Value t_10590) { Globals& G = *now_; 
for (Walk t4432(({ const Value t4433[] = {get(K2_10589, NM(150), SITE(2817)), t_10590}; call(G.heartsOf_766, undefined, t4433, uint32_t(2)); })); t4432.next();) { Value q2_10591 = t4432.now();
{
double m3_10592 = ({ Value t4435 = get(K2_10589, NM(202), SITE(2818)); (num(t4435) / num(({ Value t4434 = get(q2_10591, NM(139), SITE(2819)); add(t4434, get(K2_10589, NM(314), SITE(2820))); }))); }); Value x_10593 = ({ const Value t4436 = K2_10589; ({ const Value t4437[] = {get(q2_10591, NM(78), SITE(2821)), get(q2_10591, NM(139), SITE(2822))}; invoke(t4436, NM(323), SITE(2823), t4437, uint32_t(2)); }); }); double w_10594 = ((num(get(({ Value t4438 = G.CHURCH_570; element(t4438, get(q2_10591, NM(57), SITE(2824))); }), NM(4), SITE(2825))) / 2.0) * m3_10592);
if ((({ double t4439 = (num(x_10593) - w_10594); less(Value(t4439), add(get(K2_10589, NM(327), SITE(2826)), Value(40.0)), 0); }) && ({ Value t4440 = add(x_10593, Value(w_10594)); less(t4440, Value(((num(get(get(K2_10589, NM(113), SITE(2827)), NM(7), SITE(2828))) - 40.0) - (24.0 * m3_10592))), 1); }))) {
(void)f312(K2_10589, q2_10591, made(SHAPE(42), {x_10593, add(({ const Value t4441 = K2_10589; ({ const Value t4442[] = {({ const Value t4443 = get(K2_10589, NM(79), SITE(2829)); ({ const Value t4444[] = {Value((num(get(q2_10591, NM(78), SITE(2830))) - 10.0)), get(q2_10591, NM(139), SITE(2831))}; invoke(t4443, NM(54), SITE(2832), t4444, uint32_t(2)); }); }), get(q2_10591, NM(139), SITE(2833))}; invoke(t4441, NM(324), SITE(2834), t4442, uint32_t(2)); }); }), Value(1.0)), Value(m3_10592)}));
}
}
}
return undefined;
}
// function 20699
Value w365(const Call& c) { (void)c;   Box* a2_10977 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10980 = c[0]; 
return Value((({ Value t5273 = add(a2_10977->v, Value(900.0)); less(t5273, element(t_10980, 0.0), 1); }) && ({ double t5274 = (num(a2_10977->v) - 900.0); less(Value(t5274), element(t_10980, 1.0), 0); })));
}
// function 22533
Value w542(const Call& c) { (void)c;     Value q2_11836 = c[0]; 
return element(q2_11836, 1.0);
}
// function 22636
Value w545(const Call& c) { (void)c;   const Value key7_11875 = c.fn->held_()[0];  Value q2_11880 = c[0]; 
return Value(equal(get(q2_11880, NM(214), SITE(4084)), key7_11875));
}
// spline 26186
Value f611(Value p_12414, Value q2_12415, Value ring7_12416) { Globals& G = *now_; 
double n3_12417 = (num(lengthOf(q2_12415, SITE(4634))) - 1.0); Value h4_12418 = Value(array());
{ double i_12419 = 0.0;
for (; (i_12419 < n3_12417); (i_12419 = (i_12419 + 1.0))) {
(void)({ const Value t7342 = h4_12418; ({ const Value t7343[] = {Value(({ const double t7347 = Jpow(({ double t7346 = ({ Value t7344 = get(element(q2_12415, (i_12419 + 1.0)), NM(7), SITE(4635)); (num(t7344) - num(get(element(q2_12415, i_12419), NM(7), SITE(4636)))); }); Jhypot(t7346, ({ Value t7345 = get(element(q2_12415, (i_12419 + 1.0)), NM(8), SITE(4637)); (num(t7345) - num(get(element(q2_12415, i_12419), NM(8), SITE(4638)))); })); }), 0.7); truthy(t7347) ? t7347 : 0.000001; }))}; invoke(t7342, NM(2), SITE(4639), t7343, uint32_t(1)); }); });
} }
if (truthy(ring7_12416)) {
{
double k_12420 = Jmin(3.0, n3_12417); Value a2_12421 = Value(array());
{ double i_12422 = (-k_12420);
for (; (i_12422 <= (n3_12417 + k_12420)); (i_12422 = (i_12422 + 1.0))) {
(void)({ const Value t7349 = a2_12421; ({ const Value t7350[] = {element(q2_12415, Jmod((i_12422 + (n3_12417 * 4.0)), n3_12417))}; invoke(t7349, NM(2), SITE(4640), t7350, uint32_t(1)); }); });
} }
(void)({ const Value t7351 = G.spline_7018; ({ const Value t7352[] = {p_12414, a2_12421, Value(k_12420), Value((n3_12417 + k_12420))}; invoke(t7351, NM(399), SITE(4641), t7352, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t7353 = G.spline_7018; ({ const Value t7354[] = {p_12414, q2_12415, Value(0.0), Value(n3_12417), h4_12418}; invoke(t7353, NM(399), SITE(4642), t7354, uint32_t(5)); }); });
return undefined;
}
Value w611(const Call& c) { (void)c;  return Value(f611(c[0], c[1], c[2])); }
// function 26742
Value w668(const Call& c) { (void)c;     Value p_12815 = c[0]; 
return element(p_12815, 1.0);
}
// function 27486
Value w711(const Call& c) { (void)c;   const Value z_13091 = c.fn->held_()[0]; const Value tone3_12850 = c.fn->held_()[1];  const Value t9282 = listOf(c[0]); Value t_13092 = element(t9282, 0.0); Value h4_13093 = element(t9282, 1.0); 
return ({ const Value t9283 = z_13091; ({ const Value t9284[] = {t_13092, ({ const Value t9285[] = {h4_13093}; call(tone3_12850, undefined, t9285, uint32_t(1)); })}; invoke(t9283, NM(45), SITE(6099), t9284, uint32_t(2)); }); });
}
// limbs2 36352
Value f973(Box* c2_14292, Value nearLegs_14375, Value leg3_14351, Value lc_14382) { 
(void)({ const Value t13594 = c2_14292->v; invoke(t13594, NM(180), SITE(8931), nullptr, uint32_t(0)); });
(void)({ const Value t13595 = nearLegs_14375; ({ const Value t13596[] = {leg3_14351}; invoke(t13595, NM(21), SITE(8932), t13596, uint32_t(1)); }); });
(void)({ const Value t13597 = lc_14382; set(c2_14292->v, NM(27), t13597, SITE(8933)); t13597; });
(void)({ const Value t13598 = c2_14292->v; invoke(t13598, NM(182), SITE(8934), nullptr, uint32_t(0)); });
return undefined;
}
// function 39648
Value w1079(const Call& c) { (void)c;   const Value x_15485 = c.fn->held_()[0]; const double y02_15495 = num(c.fn->held_()[1]); const double h4_15496 = num(c.fn->held_()[2]); const bool till2_15494 = truthy(c.fn->held_()[3]); const Value w_15486 = c.fn->held_()[4];  Value e_15498 = c[0]; 
return listed({listed({x_15485, Value((y02_15495 + ((num(e_15498) * h4_15496) / (till2_15494 ? 4.0 : 5.0))))}), listed({add(x_15485, w_15486), Value((y02_15495 + ((num(e_15498) * h4_15496) / (till2_15494 ? 4.0 : 5.0))))})});
}
// function 40318
Value w1105(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_15661 = c.fn->held_()[0]; const Value filling_15660 = c.fn->held_()[1]; const Value K2_15655 = c.fn->held_()[2]; const double n3_15659 = num(c.fn->held_()[3]); const Value B13_15656 = c.fn->held_()[4]; const double x_15658 = num(c.fn->held_()[5]);  Value u_15662 = c[0]; Value e_15663 = c[1]; 
Value c2_15664 = ({ const Value t17325[] = {element(G.DRUMS_614, e_15663)}; call(P15_15661, undefined, t17325, uint32_t(1)); }); double lv_15665 = (truthy(filling_15660) ? (0.5 + (0.45 * std::sin(({ double t17326 = (num(get(K2_15655, NM(154), SITE(11258))) * 0.8); (t17326 + (num(e_15663) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t17327[] = {Value(n3_15659), e_15663, Value(7.0)}; call(G.hash_264, undefined, t17327, uint32_t(3)); })))));
(void)({ const Value t17328 = B13_15656; ({ const Value t17329[] = {Value((num(add(Value(x_15658), u_15662)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_15664}; invoke(t17328, NM(245), SITE(11259), t17329, uint32_t(5)); }); });
(void)({ const Value t17330 = B13_15656; ({ const Value t17331[] = {({ const Value t17332[] = {Value((num(add(Value(x_15658), u_15662)) - 0.32)), add(add(Value(x_15658), u_15662), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows2_1523, undefined, t17332, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t17330, NM(276), SITE(11260), t17331, uint32_t(3)); }); });
(void)({ const Value t17333 = B13_15656; ({ const Value t17334[] = {Value((num(add(Value(x_15658), u_15662)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t17335 = K2_15655; ({ const Value t17336[] = {({ const Value t17337[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_15661, undefined, t17337, uint32_t(1)); }), Value(0.8)}; invoke(t17335, NM(263), SITE(11261), t17336, uint32_t(2)); }); })}; invoke(t17333, NM(245), SITE(11262), t17334, uint32_t(5)); }); });
(void)({ const Value t17338 = B13_15656; ({ const Value t17339[] = {Value((num(add(Value(x_15658), u_15662)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_15665))), ({ const Value t17340 = K2_15655; ({ const Value t17341[] = {({ const Value t17342 = K2_15655; ({ const Value t17343[] = {({ const Value t17344[] = {(truthy(e_15663) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_15661, undefined, t17344, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_15655, NM(192), SITE(11263)), NM(224), SITE(11264)))))}; invoke(t17342, NM(264), SITE(11265), t17343, uint32_t(3)); }); })}; invoke(t17340, NM(263), SITE(11266), t17341, uint32_t(1)); }); }), Value(false)}; invoke(t17338, NM(245), SITE(11267), t17339, uint32_t(6)); }); });
(void)({ const Value t17345 = B13_15656; ({ const Value t17346[] = {Value((num(add(Value(x_15658), u_15662)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t17347[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_15661, undefined, t17347, uint32_t(1)); })}; invoke(t17345, NM(245), SITE(11268), t17346, uint32_t(5)); }); });
return undefined;
}
// function 42379
Value w1322(const Call& c) { (void)c;   const Value S37_16439 = c.fn->held_()[0];  Value i_16444 = c[0]; 
return ({ const Value t20140 = S37_16439; ({ const Value t20141[] = {TX(1288), add(get(S37_16439, NM(7), SITE(13054)), Value(0.9)), Value(({ Value t20142 = get(S37_16439, NM(139), SITE(13055)); (num(t20142) - (0.02 * num(i_16444))); })), made(SHAPE(282), {Value((num(i_16444) * 0.36)), TX(1391)})}; invoke(t20140, NM(719), SITE(13056), t20141, uint32_t(4)); }); });
}
// function 42382
Value w1323(const Call& c) { (void)c;   const Value S37_16439 = c.fn->held_()[0]; const Value T6_16441 = c.fn->held_()[1];  Value i_16445 = c[0]; 
return ({ const Value t20143 = S37_16439; ({ const Value t20144[] = {element(T6_16441, 0.0), null, made(SHAPE(275), {({ Value t20145 = add(get(S37_16439, NM(7), SITE(13057)), Value(1.2)); add(t20145, Value((num(i_16445) * 0.3))); }), Value((num(get(S37_16439, NM(139), SITE(13058))) - 0.06))})}; invoke(t20143, NM(1092), SITE(13059), t20144, uint32_t(3)); }); });
}
// function 42647
static Sleeper g1374(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16544 = c[0]; 
Value v_16545 = (co_await Each{({ const Value t20695 = S37_16544; ({ const Value t20696[] = {made(SHAPE(266), {TX(1291), TX(1408), Value((num(({ const Value t20697 = get(get(S37_16544, NM(1098), SITE(13448)), NM(1034), SITE(13449)); !t20697.none() ? t20697 : Value(0.0); })) - 5.0))})}; invoke(t20695, NM(1099), SITE(13450), t20696, uint32_t(1)); }); })});
if (!truthy(v_16545)) {
co_return undefined;
}
(void)({ const Value t20698 = S37_16544; ({ const Value t20699[] = {TX(1409), Value((-14.0)), v_16545}; invoke(t20698, NM(1075), SITE(13451), t20699, uint32_t(3)); }); });
Value l_16546 = Value(array());
{ Box* i_16547 = box(Value(0.0));
for (bool t20700 = false;; t20700 = true) { if (t20700) { i_16547 = box(i_16547->v); (i_16547->v = Value((num(i_16547->v) + 1.0)));
 } if (!less(i_16547->v, Value(6.0), 0)) break;
{
(void)({ const Value t20701 = l_16546; ({ const Value t20702[] = {({ const Value t20703 = v_16545; ({ const Value t20704[] = {({ const Value t20705 = S37_16544; ({ const Value t20706[] = {TX(1023), TX(1246), TX(1246), TX(1069), TX(40)}; invoke(t20705, NM(1090), SITE(13452), t20706, uint32_t(5)); }); }), Value((0.4 + (num(i_16547->v) * 0.15)))}; invoke(t20703, NM(590), SITE(13453), t20704, uint32_t(2)); }); })}; invoke(t20701, NM(2), SITE(13454), t20702, uint32_t(1)); }); });
Value a2_16548 = element(l_16546, i_16547->v);
(void)({ const Value t20707 = S37_16544; ({ const Value t20708[] = {({ const Value t20709 = Value(function(w1375, "", 0, {a2_16548, v_16545, Value(reinterpret_cast<uint64_t>(i_16547), 0), S37_16544}, 0)); call(t20709, undefined, nullptr, uint32_t(0)); })}; invoke(t20707, NM(343), SITE(13455), t20708, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20710 = S37_16544; ({ const Value t20711[] = {Value(0.9)}; invoke(t20710, NM(1030), SITE(13456), t20711, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t20712 = S37_16544; ({ const Value t20713[] = {Value(24.0)}; invoke(t20712, NM(1030), SITE(13457), t20713, uint32_t(1)); }); })});
(void)({ const Value t20714 = S37_16544; ({ const Value t20715[] = {TX(1410), Value((-14.0)), v_16545}; invoke(t20714, NM(1075), SITE(13458), t20715, uint32_t(3)); }); });
for (Walk t20716(l_16546); t20716.next();) { Value a2_16549 = t20716.now();
(void)({ const Value t20717 = S37_16544; ({ const Value t20718[] = {({ const Value t20719 = v_16545; ({ const Value t20720[] = {a2_16549, Value(0.6)}; invoke(t20719, NM(1100), SITE(13459), t20720, uint32_t(2)); }); })}; invoke(t20717, NM(343), SITE(13460), t20718, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20721 = S37_16544; ({ const Value t20722[] = {Value(function(w1376, "", 0, {l_16546}, 2)), Value(60.0)}; invoke(t20721, NM(1104), SITE(13461), t20722, uint32_t(2)); }); })});
(void)({ const Value t20723 = v_16545; invoke(t20723, NM(1101), SITE(13462), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20724 = S37_16544; ({ const Value t20725[] = {Value(1.4)}; invoke(t20724, NM(1030), SITE(13463), t20725, uint32_t(1)); }); })});
(void)({ const Value t20726 = v_16545; invoke(t20726, NM(1102), SITE(13464), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43149
static Sleeper g1442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16705 = c[0]; 
Value v_16706 = (co_await Each{({ const Value t21866 = S37_16705; ({ const Value t21867[] = {made(SHAPE(306), {TX(1465)})}; invoke(t21866, NM(1099), SITE(14180), t21867, uint32_t(1)); }); })});
if (!truthy(v_16706)) {
co_return undefined;
}
Value a2_16707 = ({ const Value t21868 = v_16706; ({ const Value t21869[] = {TX(1035)}; invoke(t21868, NM(590), SITE(14181), t21869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21870 = a2_16707; ({ const Value t21871[] = {({ const Value t21872 = S37_16705; ({ const Value t21873[] = {Value(8.0), Value(14.0)}; invoke(t21872, NM(146), SITE(14182), t21873, uint32_t(2)); }); })}; invoke(t21870, NM(388), SITE(14183), t21871, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21874 = a2_16707; ({ const Value t21875[] = {add(get(v_16706, NM(7), SITE(14184)), Value(0.3)), get(v_16706, NM(115), SITE(14185))}; invoke(t21874, NM(1089), SITE(14186), t21875, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21876 = a2_16707; ({ const Value t21877[] = {TX(1287), Value(2.0)}; invoke(t21876, NM(1093), SITE(14187), t21877, uint32_t(2)); }); })});
(void)({ const Value t21878 = S37_16705; ({ const Value t21879[] = {TX(1342), Value((-18.0)), a2_16707}; invoke(t21878, NM(1075), SITE(14188), t21879, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21880 = a2_16707; ({ const Value t21881[] = {TX(1346), Value(2.0)}; invoke(t21880, NM(1093), SITE(14189), t21881, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21882 = a2_16707; ({ const Value t21883[] = {TX(1286), Value(2.0)}; invoke(t21882, NM(1093), SITE(14190), t21883, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21884 = a2_16707; ({ const Value t21885[] = {TX(216), Value(3.0)}; invoke(t21884, NM(1093), SITE(14191), t21885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21886 = a2_16707; ({ const Value t21887[] = {TX(1087), Value(8.0), made(SHAPE(169), {TX(68)})}; invoke(t21886, NM(1093), SITE(14192), t21887, uint32_t(3)); }); })});
Value b_16708 = ({ const Value t21888 = S37_16705; ({ const Value t21889[] = {TX(1345), ({ const Value t21890 = S37_16705; ({ const Value t21891[] = {TX(13), TX(9)}; invoke(t21890, NM(1090), SITE(14193), t21891, uint32_t(2)); }); })}; invoke(t21888, NM(1091), SITE(14194), t21889, uint32_t(2)); }); });
(void)({ const Value t21892 = TX(1483); set(b_16708, NM(58), t21892, SITE(14195)); t21892; });
(void)(co_await Each{({ const Value t21893 = b_16708; ({ const Value t21894[] = {add(get(v_16706, NM(7), SITE(14196)), Value(1.2)), get(v_16706, NM(115), SITE(14197))}; invoke(t21893, NM(1089), SITE(14198), t21894, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21895 = S37_16705; ({ const Value t21896[] = {({ const Value t21897 = b_16708; ({ const Value t21898[] = {TX(216), Value(7.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t21897, NM(1093), SITE(14199), t21898, uint32_t(3)); }); }), ({ const Value t21899 = a2_16707; ({ const Value t21900[] = {TX(369), Value(7.0)}; invoke(t21899, NM(1093), SITE(14200), t21900, uint32_t(2)); }); })}; invoke(t21895, NM(300), SITE(14201), t21896, uint32_t(2)); }); })});
(void)({ const Value t21901 = S37_16705; ({ const Value t21902[] = {TX(1484), Value((-14.0)), v_16706}; invoke(t21901, NM(1075), SITE(14202), t21902, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21903 = S37_16705; ({ const Value t21904[] = {({ const Value t21905 = a2_16707; ({ const Value t21906[] = {TX(1140), Value(2.0)}; invoke(t21905, NM(1093), SITE(14203), t21906, uint32_t(2)); }); }), ({ const Value t21907 = b_16708; ({ const Value t21908[] = {TX(1165), Value(2.0)}; invoke(t21907, NM(1093), SITE(14204), t21908, uint32_t(2)); }); })}; invoke(t21903, NM(300), SITE(14205), t21904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21909 = S37_16705; ({ const Value t21910[] = {({ const Value t21911 = a2_16707; ({ const Value t21912[] = {TX(1468), Value(1.6)}; invoke(t21911, NM(1093), SITE(14206), t21912, uint32_t(2)); }); }), ({ const Value t21913 = b_16708; ({ const Value t21914[] = {TX(1468), Value(1.6)}; invoke(t21913, NM(1093), SITE(14207), t21914, uint32_t(2)); }); })}; invoke(t21909, NM(300), SITE(14208), t21910, uint32_t(2)); }); })});
(void)({ const Value t21915 = S37_16705; ({ const Value t21916[] = {({ const Value t21917 = b_16708; invoke(t21917, NM(590), SITE(14209), nullptr, uint32_t(0)); })}; invoke(t21915, NM(343), SITE(14210), t21916, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21918 = v_16706; ({ const Value t21919[] = {a2_16707}; invoke(t21918, NM(1100), SITE(14211), t21919, uint32_t(1)); }); })});
(void)({ const Value t21920 = v_16706; invoke(t21920, NM(1101), SITE(14212), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21921 = S37_16705; ({ const Value t21922[] = {Value(1.4)}; invoke(t21921, NM(1030), SITE(14213), t21922, uint32_t(1)); }); })});
(void)({ const Value t21923 = v_16706; invoke(t21923, NM(1102), SITE(14214), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44802
static Sleeper g1631(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17166 = c.fn->held_()[0]; const Value S37_17158 = c.fn->held_()[1]; const Value i_17167 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t25257 = a2_17166; ({ const Value t25258[] = {Value(({ Value t25259 = add(get(S37_17158, NM(7), SITE(16478)), Value(3.0)); (num(t25259) - (num(i_17167) * 0.8)); })), get(a2_17166, NM(139), SITE(16479)), made(SHAPE(258), {Value(0.8)})}; invoke(t25257, NM(1089), SITE(16480), t25258, uint32_t(3)); }); })});
(void)({ const double t25260 = 1.0; set(a2_17166, NM(950), Value(t25260), SITE(16481)); t25260; });
(void)(co_await Each{({ const Value t25261 = S37_17158; ({ const Value t25262[] = {({ const Value t25263 = S37_17158; ({ const Value t25264[] = {Value(12.0), Value(20.0)}; invoke(t25263, NM(146), SITE(16482), t25264, uint32_t(2)); }); })}; invoke(t25261, NM(1030), SITE(16483), t25262, uint32_t(1)); }); })});
(void)({ const double t25265 = 0.0; set(a2_17166, NM(950), Value(t25265), SITE(16484)); t25265; });
(void)(co_await Each{({ const Value t25266 = a2_17166; ({ const Value t25267[] = {Value(1.0), made(SHAPE(258), {Value(0.8)})}; invoke(t25266, NM(590), SITE(16485), t25267, uint32_t(2)); }); })});
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 45318
static Sleeper g1685(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17345 = c[0]; Value d_17346 = c[1]; Value t26337 = c[2]; if (t26337.undef()) t26337 = ({ const Value t26338 = S37_17345; ({ const Value t26339[] = {Value(0.4)}; invoke(t26338, NM(254), SITE(17160), t26339, uint32_t(1)); }); }); Value girl_17347 = t26337; 
(void)({ const bool t26340 = true; set(d_17346, NM(1094), Value(t26340), SITE(17161)); t26340; });
if (truthy(girl_17347)) {
(void)({ const double t26341 = 0.8; set(d_17346, NM(951), Value(t26341), SITE(17162)); t26341; });
} else {
(void)({ const bool t26342 = true; set(d_17346, NM(1140), Value(t26342), SITE(17163)); t26342; });
}
(void)({ const Value t26343 = S37_17345; ({ const Value t26344[] = {TX(1561), Value((-30.0)), d_17346, Value(0.4)}; invoke(t26343, NM(1075), SITE(17164), t26344, uint32_t(4)); }); });
Value secs2_17348 = ({ const Value t26345 = S37_17345; ({ const Value t26346[] = {Value(2.2), Value(5.0)}; invoke(t26345, NM(146), SITE(17165), t26346, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26347 = S37_17345; ({ const Value t26348[] = {Value((num(secs2_17348) * 0.4))}; invoke(t26347, NM(1030), SITE(17166), t26348, uint32_t(1)); }); })});
(void)({ const Value t26349 = S37_17345; ({ const Value t26350[] = {TX(1353), Value(({ Value t26351 = get(d_17346, NM(7), SITE(17167)); (num(t26351) - (num(get(d_17346, NM(145), SITE(17168))) * 0.3)); })), add(get(d_17346, NM(139), SITE(17169)), Value(0.05)), Value(90.0), made(SHAPE(274), {({ const Value t26352 = S37_17345; ({ const Value t26353[] = {Value(0.18), Value(0.4)}; invoke(t26352, NM(146), SITE(17170), t26353, uint32_t(2)); }); })})}; invoke(t26349, NM(1102), SITE(17171), t26350, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t26354 = S37_17345; ({ const Value t26355[] = {Value((num(secs2_17348) * 0.6))}; invoke(t26354, NM(1030), SITE(17172), t26355, uint32_t(1)); }); })});
(void)({ const double t26356 = 0.0; set(d_17346, NM(951), Value(t26356), SITE(17173)); t26356; });
(void)({ const bool t26357 = false; set(d_17346, NM(1140), Value(t26357), SITE(17174)); t26357; });
(void)({ const bool t26358 = false; set(d_17346, NM(1094), Value(t26358), SITE(17175)); t26358; });
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46695
static Sleeper g1707(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17465 = c[0]; 
const Value t27022 = listOf(({ const Value t27021[] = {S37_17465, TX(1023), Value(2.0)}; call(G.group5_1620, undefined, t27021, uint32_t(3)); })); Value a2_17466 = element(t27022, 0.0); Value b_17467 = element(t27022, 1.0); Value t_17468 = ({ const Value t27023 = S37_17465; ({ const Value t27024[] = {TX(1674), Value((num(get(S37_17465, NM(7), SITE(17609))) - 1.8)), get(S37_17465, NM(139), SITE(17610))}; invoke(t27023, NM(719), SITE(17611), t27024, uint32_t(3)); }); });
(void)({ const bool t27025 = true; set(t_17468, NM(1120), Value(t27025), SITE(17612)); t27025; });
(void)(co_await Each{({ const Value t27026 = a2_17466; ({ const Value t27027[] = {Value((num(get(S37_17465, NM(7), SITE(17613))) - 2.2)), get(S37_17465, NM(139), SITE(17614)), G.slow3_1619}; invoke(t27026, NM(1089), SITE(17615), t27027, uint32_t(3)); }); })});
(void)({ const bool t27028 = false; set(t_17468, NM(1120), Value(t27028), SITE(17616)); t27028; });
(void)({ const double t27029 = 1.0; set(a2_17466, NM(145), Value(t27029), SITE(17617)); t27029; });
(void)({ const Value t27030 = TX(1293); set(b_17467, NM(58), t27030, SITE(17618)); t27030; });
(void)({ const Value t27031 = S37_17465; ({ const Value t27032[] = {({ const Value t27033 = b_17467; ({ const Value t27034[] = {add(get(S37_17465, NM(7), SITE(17619)), Value(2.4)), get(S37_17465, NM(139), SITE(17620)), G.slow3_1619}; invoke(t27033, NM(1089), SITE(17621), t27034, uint32_t(3)); }); })}; invoke(t27031, NM(343), SITE(17622), t27032, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27035 = a2_17466; ({ const Value t27036[] = {TX(216), Value(5.0)}; invoke(t27035, NM(1093), SITE(17623), t27036, uint32_t(2)); }); })});
(void)({ const double t27037 = (-1.0); set(b_17467, NM(145), Value(t27037), SITE(17624)); t27037; });
{ double i_17469 = 0.0;
for (; ({ double t27041 = i_17469; less(Value(t27041), ({ const Value t27039 = S37_17465; ({ const Value t27040[] = {Value(2.0), Value(3.0)}; invoke(t27039, NM(1090), SITE(17625), t27040, uint32_t(2)); }); }), 0); }); (i_17469 = (i_17469 + 1.0))) {
{
(void)(co_await Each{({ const Value t27042 = S37_17465; ({ const Value t27043[] = {({ const Value t27044 = a2_17466; ({ const Value t27045[] = {TX(1318), ({ const Value t27046 = S37_17465; ({ const Value t27047[] = {Value(3.0), Value(5.0)}; invoke(t27046, NM(146), SITE(17626), t27047, uint32_t(2)); }); })}; invoke(t27044, NM(1093), SITE(17627), t27045, uint32_t(2)); }); }), ({ const Value t27048 = b_17467; ({ const Value t27049[] = {TX(1279), Value(4.0), made(SHAPE(169), {TX(1293)})}; invoke(t27048, NM(1093), SITE(17628), t27049, uint32_t(3)); }); })}; invoke(t27042, NM(300), SITE(17629), t27043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27050 = a2_17466; ({ const Value t27051[] = {({ const Value t27052 = S37_17465; ({ const Value t27053[] = {TX(1317), TX(828)}; invoke(t27052, NM(1090), SITE(17630), t27053, uint32_t(2)); }); }), Value(1.4)}; invoke(t27050, NM(1093), SITE(17631), t27051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27054 = b_17467; ({ const Value t27055[] = {({ Value t27058 = get(b_17467, NM(7), SITE(17632)); add(t27058, ({ const Value t27056 = S37_17465; ({ const Value t27057[] = {Value((-0.5)), Value(0.6)}; invoke(t27056, NM(146), SITE(17633), t27057, uint32_t(2)); }); })); }), get(S37_17465, NM(139), SITE(17634)), G.slow3_1619}; invoke(t27054, NM(1089), SITE(17635), t27055, uint32_t(3)); }); })});
(void)({ const double t27059 = (-1.0); set(b_17467, NM(145), Value(t27059), SITE(17636)); t27059; });
}
} }
(void)(co_await Each{({ const Value t27060 = a2_17466; ({ const Value t27061[] = {TX(1280), Value(4.0), made(SHAPE(169), {TX(1043)})}; invoke(t27060, NM(1093), SITE(17637), t27061, uint32_t(3)); }); })});
(void)({ const bool t27062 = true; set(t_17468, NM(1097), Value(t27062), SITE(17638)); t27062; });
(void)(co_await Each{({ const Value t27063 = S37_17465; ({ const Value t27064[] = {({ const Value t27065 = a2_17466; ({ const Value t27066[] = {Value(1.0), G.slow3_1619}; invoke(t27065, NM(590), SITE(17639), t27066, uint32_t(2)); }); }), ({ const Value t27067 = b_17467; ({ const Value t27068[] = {Value(1.0), G.slow3_1619}; invoke(t27067, NM(590), SITE(17640), t27068, uint32_t(2)); }); })}; invoke(t27063, NM(300), SITE(17641), t27064, uint32_t(2)); }); })});
co_return undefined;
}
Value w1707(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1707(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 53992
Value f1912(Value kind3_19224, double n3_19225, Value hues_19226, Value o_19227, Value l_19200) { 
if ((n3_19225 >= 0.6)) {
(void)({ const Value t30995 = l_19200; ({ const Value t30996[] = {({ Obj* t30997 = object(10); t30997->put(NM(57), kind3_19224); t30997->put(NM(146), Value(n3_19225)); t30997->put(NM(1352), hues_19226); t30997->put(NM(198), Value(0.035)); t30997->put(NM(471), Value(2.4)); t30997->put(NM(432), Value(0.28)); t30997->put(NM(431), Value(0.62)); t30997->put(NM(61), Value(0.0)); t30997->put(NM(562), Value(false)); copyInto(t30997, o_19227); Value{t30997}; })}; invoke(t30995, NM(2), SITE(20360), t30996, uint32_t(1)); }); });
}
return undefined;
}
// function 57606
Value w1987(const Call& c) { (void)c;   const Value o_19620 = c.fn->held_()[0]; const Value c2_19621 = c.fn->held_()[1];  Value p_19754 = c[0]; Value x_19755 = c[1]; Value y_19756 = c[2]; Value k_19757 = c[3]; 
if ((equal(get(p_19754, NM(164), SITE(20900)), TX(261)) || equal(get(p_19754, NM(164), SITE(20901)), TX(185)))) {
(void)f1986(p_19754, x_19755, y_19756, k_19757, false, o_19620, c2_19621);
}
return undefined;
}
// function 58046
Value w2006(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_19857 = c.fn->held_()[0]; const double s0_19858 = num(c.fn->held_()[1]); const Value c2_19780 = c.fn->held_()[2]; const Value PX_19781 = c.fn->held_()[3]; const Value PY_19782 = c.fn->held_()[4]; const Value H6_19790 = c.fn->held_()[5];  const Value t32368 = listOf(c[0]); Value x_19859 = element(t32368, 0.0); Value o_19860 = element(t32368, 1.0); Value i_19861 = c[1]; 
Value X_19862 = add(x_19859, Value((({ double t32370 = (num(x_19859) - num(get(m3_19857, NM(126), SITE(21159)))); (t32370 < (({ Value t32369 = get(m3_19857, NM(127), SITE(21160)); (num(t32369) - num(get(m3_19857, NM(126), SITE(21161)))); }) / 2.0)); }) ? (-s0_19858) : s0_19858))); Value z_19863 = add(Value(G.OURS_269), o_19860);
(void)({ const Value t32371 = c2_19780; const Value t32372 = element(t32371, (truthy(i_19861) ? TX(116) : TX(117))); ({ const Value t32373[] = {({ const Value t32374[] = {X_19862, z_19863}; call(PX_19781, undefined, t32374, uint32_t(2)); }), ({ const Value t32375[] = {({ const Value t32376[] = {X_19862}; call(H6_19790, undefined, t32376, uint32_t(1)); }), z_19863}; call(PY_19782, undefined, t32375, uint32_t(2)); })}; call(t32372, t32371, t32373, uint32_t(2)); }); });
return undefined;
}
// laneSign 58533
Value f2098(Value K2_20304, Value e_20305, Value board10_20306, Value txt_20307, Value z_20308) { Globals& G = *now_; 
const Value t32979 = K2_20304; needObject(t32979); Value c2_20309 = get(t32979, NM(160), SITE(21557)); Value css12_20310 = get(t32979, NM(263), SITE(21558)); Value mixc17_20311 = get(t32979, NM(264), SITE(21559)); Value L5_20312 = get(t32979, NM(192), SITE(21560)); Value WHITE36_20313 = get(t32979, NM(1187), SITE(21561)); Value PX_20314 = get(t32979, NM(323), SITE(21562)); Value box11_20315 = get(t32979, NM(113), SITE(21563)); Value right2_20316 = get(t32979, NM(327), SITE(21564)); bool US3_20317 = equal(get(get(get(K2_20304, NM(150), SITE(21565)), NM(79), SITE(21566)), NM(1390), SITE(21567)), TX(659)); double A3_20318 = ({ Value t32980 = get(e_20305, NM(131), SITE(21568)); Jmax(num(t32980), num(get(e_20305, NM(543), SITE(21569)))); }); bool less2_20319 = ({ Value t32981 = get(e_20305, NM(543), SITE(21570)); less(t32981, get(e_20305, NM(131), SITE(21571)), 0); }); bool miles_20320 = equal(get(get(K2_20304, NM(152), SITE(21572)), NM(1038), SITE(21573)), TX(1009));
for (Walk t32982((less2_20319 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t32982.next();) { Value d_20321 = t32982.now();
{
double X_20322 = (num(get(e_20305, NM(78), SITE(21574))) - num(d_20321)); Value x_20323 = ({ const Value t32983[] = {Value(X_20322), z_20308}; call(PX_20314, undefined, t32983, uint32_t(2)); });
if ((less(x_20323, Value((num(get(box11_20315, NM(7), SITE(21575))) - 60.0)), 0) || less(x_20323, add(right2_20316, Value(60.0)), 1))) {
continue;
}
Value lum2_20324 = ({ const Value t32984[] = {Value(({ double t32986 = (0.55 + (0.45 * (1.0 - num(get(L5_20312, NM(352), SITE(21576)))))); (t32986 + (0.4 * num(({ const Value t32985 = get(K2_20304, NM(1391), SITE(21577)); truthy(t32985) ? t32985 : Value(0.0); })))); }))}; call(G.clamp11_2004, undefined, t32984, uint32_t(1)); }); const Value t32992 = listOf(({ const Value t32987[] = {Value(X_20322), z_20308, Value(1.8), Value((US3_20317 ? 12.0 : 28.0)), Value((US3_20317 ? 12.0 : 34.0)), ({ const Value t32988[] = {(US3_20317 ? ({ const Value t32989[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_20324}; call(mixc17_20311, undefined, t32989, uint32_t(3)); }) : ({ const Value t32990[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_20324}; call(mixc17_20311, undefined, t32990, uint32_t(3)); }))}; call(css12_20310, undefined, t32988, uint32_t(1)); }), ({ const Value t32991[] = {(US3_20317 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_20313), Value(0.85)}; call(css12_20310, undefined, t32991, uint32_t(2)); })}; call(board10_20306, undefined, t32987, uint32_t(7)); })); Value cx_20325 = element(t32992, 0.0); Value cy_20326 = element(t32992, 1.0); Value ink2_20327 = ({ const Value t32993[] = {(US3_20317 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_20313), Value(0.95)}; call(css12_20310, undefined, t32993, uint32_t(2)); }); double w_20328 = (US3_20317 ? 5.0 : 6.0); double top3_20329 = (num(cy_20326) - (US3_20317 ? 9.0 : 13.0)); Value bot_20330 = add(cy_20326, Value((US3_20317 ? 9.0 : 7.0)));
if (US3_20317) {
{
(void)({ const Value t32994 = c2_20309; invoke(t32994, NM(180), SITE(21578), nullptr, uint32_t(0)); });
for (Walk t32995(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t32995.next();) { const Value t32996 = listOf(t32995.now()); Value i_20331 = element(t32996, 0.0); Value j_20332 = element(t32996, 1.0);
(void)({ const Value t32997 = c2_20309; ({ const Value t32998[] = {add(cx_20325, Value((num(i_20331) * 17.5))), add(cy_20326, Value((num(j_20332) * 17.5)))}; invoke(t32997, NM(186), SITE(21579), t32998, uint32_t(2)); }); });
}
(void)({ const Value t32999 = c2_20309; invoke(t32999, NM(185), SITE(21580), nullptr, uint32_t(0)); });
(void)({ const Value t33002 = ({ const Value t33000[] = {({ const Value t33001[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_20324}; call(mixc17_20311, undefined, t33001, uint32_t(3)); })}; call(css12_20310, undefined, t33000, uint32_t(1)); }); set(c2_20309, NM(27), t33002, SITE(21581)); t33002; });
(void)({ const Value t33003 = c2_20309; invoke(t33003, NM(182), SITE(21582), nullptr, uint32_t(0)); });
(void)({ const Value t33005 = ({ const Value t33004[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_20310, undefined, t33004, uint32_t(2)); }); set(c2_20309, NM(179), t33005, SITE(21583)); t33005; });
(void)({ const double t33006 = 1.0; set(c2_20309, NM(183), Value(t33006), SITE(21584)); t33006; });
(void)({ const Value t33007 = c2_20309; invoke(t33007, NM(184), SITE(21585), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33008 = ink2_20327; set(c2_20309, NM(179), t33008, SITE(21586)); t33008; });
(void)({ const double t33009 = 1.7; set(c2_20309, NM(183), Value(t33009), SITE(21587)); t33009; });
(void)({ const Value t33010 = c2_20309; invoke(t33010, NM(180), SITE(21588), nullptr, uint32_t(0)); });
{ double l_20333 = 0.0;
for (; (l_20333 < A3_20318); (l_20333 = (l_20333 + 1.0))) {
{
Value x02_20334 = add(cx_20325, Value(((l_20333 - ((A3_20318 - 1.0) / 2.0)) * w_20328))); bool gone2_20335 = (l_20333 == 0.0);
if (!gone2_20335) {
{
(void)({ const Value t33012 = c2_20309; ({ const Value t33013[] = {x02_20334, bot_20330}; invoke(t33012, NM(187), SITE(21589), t33013, uint32_t(2)); }); });
(void)({ const Value t33014 = c2_20309; ({ const Value t33015[] = {x02_20334, Value(top3_20329)}; invoke(t33014, NM(186), SITE(21590), t33015, uint32_t(2)); }); });
(void)({ const Value t33016 = c2_20309; ({ const Value t33017[] = {Value((num(x02_20334) - 2.0)), Value((top3_20329 + 3.0))}; invoke(t33016, NM(187), SITE(21591), t33017, uint32_t(2)); }); });
(void)({ const Value t33018 = c2_20309; ({ const Value t33019[] = {x02_20334, Value(top3_20329)}; invoke(t33018, NM(186), SITE(21592), t33019, uint32_t(2)); }); });
(void)({ const Value t33020 = c2_20309; ({ const Value t33021[] = {add(x02_20334, Value(2.0)), Value((top3_20329 + 3.0))}; invoke(t33020, NM(186), SITE(21593), t33021, uint32_t(2)); }); });
}
} else {
if (less2_20319) {
{
(void)({ const Value t33022 = c2_20309; ({ const Value t33023[] = {x02_20334, bot_20330}; invoke(t33022, NM(187), SITE(21594), t33023, uint32_t(2)); }); });
(void)({ const Value t33024 = c2_20309; ({ const Value t33025[] = {x02_20334, cy_20326}; invoke(t33024, NM(186), SITE(21595), t33025, uint32_t(2)); }); });
(void)({ const Value t33026 = c2_20309; ({ const Value t33027[] = {add(x02_20334, Value((w_20328 * 0.8))), Value((num(cy_20326) - 4.0))}; invoke(t33026, NM(186), SITE(21596), t33027, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33028 = c2_20309; ({ const Value t33029[] = {add(x02_20334, Value((w_20328 * 0.8))), Value((num(bot_20330) - 3.0))}; invoke(t33028, NM(187), SITE(21597), t33029, uint32_t(2)); }); });
(void)({ const Value t33030 = c2_20309; ({ const Value t33031[] = {x02_20334, cy_20326}; invoke(t33030, NM(186), SITE(21598), t33031, uint32_t(2)); }); });
(void)({ const Value t33032 = c2_20309; ({ const Value t33033[] = {x02_20334, Value(top3_20329)}; invoke(t33032, NM(186), SITE(21599), t33033, uint32_t(2)); }); });
(void)({ const Value t33034 = c2_20309; ({ const Value t33035[] = {Value((num(x02_20334) - 2.0)), Value((top3_20329 + 3.0))}; invoke(t33034, NM(187), SITE(21600), t33035, uint32_t(2)); }); });
(void)({ const Value t33036 = c2_20309; ({ const Value t33037[] = {x02_20334, Value(top3_20329)}; invoke(t33036, NM(186), SITE(21601), t33037, uint32_t(2)); }); });
(void)({ const Value t33038 = c2_20309; ({ const Value t33039[] = {add(x02_20334, Value(2.0)), Value((top3_20329 + 3.0))}; invoke(t33038, NM(186), SITE(21602), t33039, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t33040 = c2_20309; invoke(t33040, NM(184), SITE(21603), nullptr, uint32_t(0)); });
if (!US3_20317) {
(void)({ const Value t33041[] = {(less2_20319 ? (miles_20320 ? (equal(d_20321, Value(400.0)) ? TX(1865) : TX(1866)) : add(d_20321, TX(1867))) : TX(2)), cx_20325, add(cy_20326, Value(14.4)), ({ const Value t33042[] = {WHITE36_20313, Value(0.95)}; call(css12_20310, undefined, t33042, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_20307, undefined, t33041, uint32_t(6)); });
}
(void)({ const double t33043 = 1.0; set(c2_20309, NM(30), Value(t33043), SITE(21604)); t33043; });
}
}
return undefined;
}
// paintSky 59100
Value f2125(Value c2_20675, Value L5_20676, Value x_20677, Value y_20678, Value w_20679, double h4_20680, Value fine2_20681) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_20682 = ({ const Value t33755 = G.cans_2068; ({ const Value t33756[] = {get(L5_20676, NM(1397), SITE(21737))}; invoke(t33755, NM(197), SITE(21738), t33756, uint32_t(1)); }); });
if (!truthy(k_20682)) {
(void)({ const Value t33757 = G.cans_2068; ({ const Value t33758[] = {get(L5_20676, NM(1397), SITE(21739)), (k_20682 = Value(object()))}; invoke(t33757, NM(200), SITE(21740), t33758, uint32_t(2)); }); });
}
double W9_20683 = (truthy(fine2_20681) ? Jmax(1.0, Jround(num(w_20679))) : (G.TX_2054 * 6.0)); double H6_20684 = (truthy(fine2_20681) ? Jmax(1.0, Jround(h4_20680)) : (G.TY_2055 * 6.0));
Value q2_20685 = (truthy(fine2_20681) ? get(k_20682, NM(631), SITE(21741)) : get(k_20682, NM(93), SITE(21742)));
if (((!truthy(q2_20685) || !equal(get(q2_20685, NM(957), SITE(21743)), Value(W9_20683))) || !equal(get(q2_20685, NM(221), SITE(21744)), Value(H6_20684)))) {
{
const Value t33759 = f1858(Value(W9_20683), Value(H6_20684), undefined, undefined); needObject(t33759); Value el2_20687 = get(t33759, NM(866), SITE(21745)); Value g_20688 = get(t33759, NM(266), SITE(21746));
(void)(q2_20685 = made(SHAPE(403), {el2_20687, g_20688, Value(W9_20683), Value(H6_20684), ({ const Value t33760 = g_20688; ({ const Value t33761[] = {Value(W9_20683), Value(H6_20684)}; invoke(t33760, NM(829), SITE(21747), t33761, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_20681)) {
(void)({ Value t33763 = k_20682; ({ const Value t33762 = q2_20685; set(t33763, NM(631), t33762, SITE(21748)); t33762; }); });
} else {
(void)({ Value t33765 = k_20682; ({ const Value t33764 = q2_20685; set(t33765, NM(93), t33764, SITE(21749)); t33764; }); });
}
}
}
if (!truthy(get(q2_20685, NM(1211), SITE(21750)))) {
return undefined;
}
if ((({ Value t33766 = get(q2_20685, NM(146), SITE(21751)); !equal(t33766, get(L5_20676, NM(146), SITE(21752))); }) || ({ Value t33767 = get(L5_20676, NM(146), SITE(21753)); equal(t33767, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t33769 = q2_20685; ({ const Value t33768 = get(L5_20676, NM(146), SITE(21754)); set(t33769, NM(146), t33768, SITE(21755)); t33768; }); });
(void)({ Value t33770 = get(L5_20676, NM(1397), SITE(21756)); f2123(t33770, get(get(q2_20685, NM(1211), SITE(21757)), NM(596), SITE(21758)), W9_20683, H6_20684); });
if (truthy(get(q2_20685, NM(355), SITE(21759)))) {
(void)({ const Value t33771 = ({ Value t33775 = get(q2_20685, NM(350), SITE(21764)); f1858(Value(W9_20683), Value(H6_20684), t33775, get(q2_20685, NM(266), SITE(21765))); }); const Value t33772 = t33771; needObject(t33772); ({ const Value t33773 = get(t33772, NM(866), SITE(21760)); set(q2_20685, NM(350), t33773, SITE(21761)); t33773; }); ({ const Value t33774 = get(t33772, NM(266), SITE(21762)); set(q2_20685, NM(266), t33774, SITE(21763)); t33774; }); t33771; });
}
(void)({ const bool t33776 = true; set(q2_20685, NM(355), Value(t33776), SITE(21766)); t33776; });
(void)({ const Value t33777 = get(q2_20685, NM(266), SITE(21767)); ({ const Value t33778[] = {get(q2_20685, NM(1211), SITE(21768)), Value(0.0), Value(0.0)}; invoke(t33777, NM(602), SITE(21769), t33778, uint32_t(3)); }); });
}
}
(void)({ const bool t33779 = true; set(c2_20675, NM(1217), Value(t33779), SITE(21770)); t33779; });
if (truthy(fine2_20681)) {
{
(void)({ const Value t33780 = c2_20675; ({ const Value t33781[] = {get(q2_20685, NM(350), SITE(21771)), x_20677, y_20678, w_20679, Value(h4_20680)}; invoke(t33780, NM(47), SITE(21772), t33781, uint32_t(5)); }); });
return undefined;
}
}
Value n3_20686 = ({ const bool t33783 = equal(get(c2_20675, NM(30), SITE(21773)), Value(1.0)); !t33783 ? Value(t33783) : ({ const Value t33782[] = {c2_20675}; call(G.speck_2070, undefined, t33782, uint32_t(1)); }); });
if (truthy(n3_20686)) {
{
Value m3_20689 = ({ Value t33785; t33785 = ({ const Value t33786 = c2_20675; const Value t33787 = get(t33786, NM(246), SITE(21774)); if (t33787.none()) goto L33784; call(t33787, t33786, nullptr, uint32_t(0)); }); L33784: t33785; });
if (truthy(({ const Value t33791 = ({ Value t33789; t33789 = ({ const Value t33790 = m3_20689; if (t33790.none()) goto L33788; get(t33790, NM(126), SITE(21775)); }); L33788: t33789; }); !truthy(t33791) ? t33791 : get(n3_20686, NM(577), SITE(21776)); }))) {
(void)({ const Value t33792 = n3_20686; ({ const Value t33793[] = {made(SHAPE(404), {Value((1.0 / num(get(m3_20689, NM(126), SITE(21777))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_20689, NM(248), SITE(21778))))), Value(0.0), Value(0.0)})}; invoke(t33792, NM(577), SITE(21779), t33793, uint32_t(1)); }); });
}
(void)({ const Value t33794 = n3_20686; set(c2_20675, NM(27), t33794, SITE(21780)); t33794; });
(void)({ const Value t33795 = c2_20675; ({ const Value t33796[] = {x_20677, y_20678, w_20679, Value(h4_20680)}; invoke(t33795, NM(46), SITE(21781), t33796, uint32_t(4)); }); });
(void)({ const double t33797 = (254.0 / 255.0); set(c2_20675, NM(30), Value(t33797), SITE(21782)); t33797; });
}
}
(void)({ const Value t33798 = c2_20675; ({ const Value t33799[] = {get(q2_20685, NM(350), SITE(21783)), Value(0.5), Value(0.5), Value((W9_20683 - 1.0)), Value((H6_20684 - 1.0)), x_20677, y_20678, w_20679, Value(h4_20680)}; invoke(t33798, NM(47), SITE(21784), t33799, uint32_t(9)); }); });
if (truthy(n3_20686)) {
(void)({ const double t33800 = 1.0; set(c2_20675, NM(30), Value(t33800), SITE(21785)); t33800; });
}
return undefined;
}
// halo2 59379
Value f2130(Value K2_20786, Value x_20787, double y_20788, double r_20789, Value col_20790, double a2_20791) { 
(void)(a2_20791 = ({ double t33919 = a2_20791; (t33919 * num(get(K2_20786, NM(1167), SITE(21895)))); }));
if (((a2_20791 < 0.012) || (r_20789 < 2.0))) {
return undefined;
}
const Value t33920 = K2_20786; needObject(t33920); Value c2_20792 = get(t33920, NM(160), SITE(21896)); Value css12_20793 = get(t33920, NM(263), SITE(21897)); Value g_20794 = ({ const Value t33921 = c2_20792; ({ const Value t33922[] = {x_20787, Value(y_20788), Value(0.0), x_20787, Value(y_20788), Value(r_20789)}; invoke(t33921, NM(44), SITE(21898), t33922, uint32_t(6)); }); });
(void)({ const Value t33923 = g_20794; ({ const Value t33924[] = {Value(0.0), ({ const Value t33925[] = {col_20790, Value(a2_20791)}; call(css12_20793, undefined, t33925, uint32_t(2)); })}; invoke(t33923, NM(45), SITE(21899), t33924, uint32_t(2)); }); });
(void)({ const Value t33926 = g_20794; ({ const Value t33927[] = {Value(0.16), ({ const Value t33928[] = {col_20790, Value((a2_20791 * 0.52))}; call(css12_20793, undefined, t33928, uint32_t(2)); })}; invoke(t33926, NM(45), SITE(21900), t33927, uint32_t(2)); }); });
(void)({ const Value t33929 = g_20794; ({ const Value t33930[] = {Value(0.45), ({ const Value t33931[] = {col_20790, Value((a2_20791 * 0.16))}; call(css12_20793, undefined, t33931, uint32_t(2)); })}; invoke(t33929, NM(45), SITE(21901), t33930, uint32_t(2)); }); });
(void)({ const Value t33932 = g_20794; ({ const Value t33933[] = {Value(1.0), ({ const Value t33934[] = {col_20790, Value(0.0)}; call(css12_20793, undefined, t33934, uint32_t(2)); })}; invoke(t33932, NM(45), SITE(21902), t33933, uint32_t(2)); }); });
(void)({ const Value t33935 = g_20794; set(c2_20792, NM(27), t33935, SITE(21903)); t33935; });
(void)({ const Value t33936 = c2_20792; ({ const Value t33937[] = {Value((num(x_20787) - r_20789)), Value((y_20788 - r_20789)), Value((r_20789 * 2.0)), Value((r_20789 * 2.0))}; invoke(t33936, NM(46), SITE(21904), t33937, uint32_t(4)); }); });
return undefined;
}
// rimmed 59440
Value f2135(Value K2_20843, Value ink2_20844, Value a2_20845) { Globals& G = *now_; 
const Value t34013 = K2_20843; needObject(t34013); Value c2_20846 = get(t34013, NM(160), SITE(21961)); Value L5_20847 = get(t34013, NM(192), SITE(21962)); Value css12_20848 = get(t34013, NM(263), SITE(21963)); Value mixc17_20849 = get(t34013, NM(264), SITE(21964)); Value box11_20850 = get(t34013, NM(113), SITE(21965)); Value right2_20851 = get(t34013, NM(327), SITE(21966));
if (less(get(L5_20847, NM(227), SITE(21967)), Value(0.02), 0)) {
return ({ const Value t34014[] = {ink2_20844, a2_20845}; call(css12_20848, undefined, t34014, uint32_t(2)); });
}
Value g_20852 = ({ const Value t34015 = c2_20846; ({ const Value t34016[] = {get(box11_20850, NM(7), SITE(21968)), Value(0.0), right2_20851, Value(0.0)}; invoke(t34015, NM(295), SITE(21969), t34016, uint32_t(4)); }); }); Value S37_20853 = get(L5_20847, NM(115), SITE(21970));
{ double i_20854 = 0.0;
for (; (i_20854 <= 2.0); (i_20854 = (i_20854 + 1.0))) {
(void)({ const Value t34018 = g_20852; ({ const Value t34019[] = {Value((i_20854 / 2.0)), ({ const Value t34020[] = {({ const Value t34021[] = {ink2_20844, get(L5_20847, NM(262), SITE(21971)), Value(({ Value t34024 = get(L5_20847, NM(227), SITE(21972)); (num(t34024) * num(({ const Value t34022[] = {Value((0.35 + ({ double t34023 = (0.45 * num(S37_20853)); (t34023 * (i_20854 - 1.0)); })))}; call(G.clamp4_260, undefined, t34022, uint32_t(1)); }))); }))}; call(mixc17_20849, undefined, t34021, uint32_t(3)); }), a2_20845}; call(css12_20848, undefined, t34020, uint32_t(2)); })}; invoke(t34018, NM(45), SITE(21973), t34019, uint32_t(2)); }); });
} }
return g_20852;
}
// h4 59493
Value f2141(double e_20904, double n3_20856) { Globals& G = *now_; 
return ({ const Value t34145[] = {Value(411.0), Value(n3_20856), Value(e_20904)}; call(G.hash_264, undefined, t34145, uint32_t(3)); });
}
// glider 61590
Value f2156(Value K2_21015, Value X_21016, double d_21017) { Globals& G = *now_; 
(void)({ const Value t34259 = K2_21015; ({ const Value t34260[] = {add(X_21016, Value(3.0)), Value(d_21017)}; invoke(t34259, NM(54), SITE(22093), t34260, uint32_t(2)); }); });
Value c2_21018 = get(G.C2_2107, NM(358), SITE(22094));
(void)({ const Value t34261 = K2_21015; ({ const Value t34262[] = {listed({listed({X_21016, Value(0.7), Value(d_21017)}), listed({add(X_21016, Value(2.6)), Value(0.5), Value(d_21017)}), listed({add(X_21016, Value(2.6)), Value(1.35), Value(d_21017)}), listed({add(X_21016, Value(0.5)), Value(1.15), Value(d_21017)})}), c2_21018}; invoke(t34261, NM(838), SITE(22095), t34262, uint32_t(2)); }); });
(void)({ const Value t34263 = K2_21015; ({ const Value t34264[] = {listed({listed({add(X_21016, Value(2.6)), Value(0.5), Value(d_21017)}), listed({add(X_21016, Value(7.0)), Value(0.95), Value(d_21017)}), listed({add(X_21016, Value(7.0)), Value(1.2), Value(d_21017)}), listed({add(X_21016, Value(2.6)), Value(1.35), Value(d_21017)})}), ({ const Value t34265[] = {c2_21018, Value(0.94)}; call(G.dim_2106, undefined, t34265, uint32_t(2)); })}; invoke(t34263, NM(838), SITE(22096), t34264, uint32_t(2)); }); });
(void)({ const Value t34266 = K2_21015; ({ const Value t34267[] = {listed({listed({add(X_21016, Value(6.4)), Value(1.1), Value(d_21017)}), listed({add(X_21016, Value(7.0)), Value(1.1), Value(d_21017)}), listed({add(X_21016, Value(7.1)), Value(2.3), Value(d_21017)}), listed({add(X_21016, Value(6.6)), Value(2.3), Value(d_21017)})}), ({ const Value t34268[] = {c2_21018, Value(0.9)}; call(G.dim_2106, undefined, t34268, uint32_t(2)); })}; invoke(t34266, NM(838), SITE(22097), t34267, uint32_t(2)); }); });
(void)({ const Value t34269 = K2_21015; ({ const Value t34270[] = {add(X_21016, Value(6.3)), add(X_21016, Value(7.2)), Value(2.25), Value(2.33), Value((d_21017 - 0.8)), c2_21018}; invoke(t34269, NM(367), SITE(22098), t34270, uint32_t(6)); }); });
(void)({ const Value t34271 = K2_21015; ({ const Value t34272[] = {add(X_21016, Value(1.0)), add(X_21016, Value(2.4)), Value(0.98), Value(1.3), Value((d_21017 - 0.02)), get(G.C2_2107, NM(296), SITE(22099))}; invoke(t34271, NM(367), SITE(22100), t34272, uint32_t(6)); }); });
(void)({ const Value t34273 = K2_21015; ({ const Value t34274[] = {add(X_21016, Value(2.2)), add(X_21016, Value(3.0)), Value((d_21017 - 5.5)), Value((d_21017 + 6.0)), Value(1.75), Value(1.4), ({ const Value t34275[] = {c2_21018, Value(1.04)}; call(G.dim_2106, undefined, t34275, uint32_t(2)); })}; invoke(t34273, NM(462), SITE(22101), t34274, uint32_t(7)); }); });
(void)({ const Value t34276 = K2_21015; ({ const Value t34277[] = {add(X_21016, Value(1.9)), Value(0.25), Value(0.25), Value((d_21017 - 0.02)), get(G.C2_2107, NM(939), SITE(22102))}; invoke(t34276, NM(262), SITE(22103), t34277, uint32_t(5)); }); });
return undefined;
}
// room2 61959
Value f2204(Value w_21330, Value g_21331, Value s2_21332) { Globals& G = *now_; 
Value q2_21333 = ({ const Value t34730 = w_21330; ({ const Value t34731[] = {s2_21332}; invoke(t34730, NM(147), SITE(22210), t34731, uint32_t(1)); }); }); double l_21334 = (truthy(({ const Value t34736 = get(g_21331, NM(410), SITE(22212)); !truthy(t34736) ? t34736 : Value(less(get(q2_21333, NM(544), SITE(22213)), Value(0.5), 0)); })) ? ({ double t34733 = G.OURS_269; (t34733 - num(({ const Value t34732[] = {q2_21333}; call(G.farOf_279, undefined, t34732, uint32_t(1)); }))); }) : ({ double t34735 = (-G.HALF_270); (t34735 - ({ double t34734 = G.LANE_268; (t34734 * (num(get(q2_21333, NM(146), SITE(22211))) - 1.0)); })); })); Value r_21335 = ({ double t34737 = G.HALF_270; add(Value(t34737), get(q2_21333, NM(421), SITE(22214))); }); bool apart4_21336 = (!truthy(get(g_21331, NM(410), SITE(22215))) || less(get(q2_21333, NM(544), SITE(22216)), Value(0.5), 1));
return made(SHAPE(415), {Value(l_21334), r_21335, Value((l_21334 - (apart4_21336 ? 0.45 : 0.8))), add(r_21335, Value(0.8)), Value((num(add(Value((l_21334 + 0.2)), r_21335)) / 2.0)), Value(apart4_21336)});
}
// cliffsides 63971
Value f2276(double n3_22186, Value z_22187, double dx_22188, double i0_22189, double N9_22190, Value x02_22191, Value Y2_22192, Value world_21663, Box* land2_21679, Value FRONT4_21804, Box* f3_21682, Box* tone3_21761, Box* frost_21751, Box* L5_21718, Box* c2_21661, Box* SP_21763, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value box11_21662, Box* right2_21696, Box* sunX_21703, Box* w_21666, Box* bot_21695, Box* ground7_21754, Box* rock3_21755, Box* snowy7_21750, Box* white2_21712, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Box* airy2_21759, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
(void)({ const double t37113 = n3_22186; set(G.ROCK_2161, NM(146), Value(t37113), SITE(23793)); t37113; });
(void)({ Value t37115 = G.ROCK_2161; ({ const Value t37114 = Value(array()); set(t37115, NM(204), t37114, SITE(23794)); t37114; }); });
Value id_22193 = get(get(world_21663, NM(79), SITE(23795)), NM(50), SITE(23796)); bool dry7_22194 = equal(id_22193, TX(35)); Value from3_22195 = ({ const Value t37116 = element(G.STEEP__2157, id_22193); truthy(t37116) ? t37116 : Value(0.84); }); Value R5_22196 = element(get(land2_21679->v, NM(813), SITE(23797)), n3_22186); double gap3_22197 = Jmax(1.0, Jround((15.0 / dx_22188))); bool wet__22198 = (equal(id_22193, TX(79)) || equal(id_22193, TX(146))); Value warm__22199 = f2264(id_22193, rock3_21755, ground7_21754);
for (Walk t37117(get(land2_21679->v, NM(1490), SITE(23798))); t37117.next();) { Value b_22200 = t37117.now();
{
if (truthy(({ const Value t37118 = get(b_22200, NM(399), SITE(23799)); truthy(t37118) ? t37118 : Value(less(get(b_22200, NM(489), SITE(23800)), Value((dry7_22194 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22201 = Jmax(1.0, (std::ceil((({ double t37119 = (num(get(b_22200, NM(78), SITE(23801))) - 60.0); (t37119 - (num(z_22187) * 0.16)); }) / dx_22188)) - i0_22189)); double e_22202 = Jmin((N9_22190 - 2.0), (std::floor((num(({ Value t37120 = add(get(b_22200, NM(76), SITE(23802)), Value(60.0)); add(t37120, Value((num(z_22187) * 0.16))); })) / dx_22188)) - i0_22189));
if ((e_22202 <= a2_22201)) {
continue;
}
Value z2_22203 = (less(Value((n3_22186 + 1.0)), lengthOf(G.Z3_2159, SITE(23803)), 0) ? element(G.Z3_2159, (n3_22186 + 1.0)) : FRONT4_21804); double dx2_22204 = ((G.STEP7_2160 * num(z2_22203)) / num(f3_21682->v)); Value R22_22205 = (less(Value((n3_22186 + 1.0)), lengthOf(G.Z3_2159, SITE(23805)), 0) ? element(get(land2_21679->v, NM(813), SITE(23804)), (n3_22186 + 1.0)) : null);
if ((equal(id_22193, TX(43)) && less(get(b_22200, NM(489), SITE(23806)), Value(18.0), 1))) {
{
Value scrub2_22208 = ({ const Value t37121[] = {f2549(z_22187, f2545(({ const Value t37122 = L5_21718->v; ({ const Value t37123[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37122, NM(297), SITE(23807), t37123, uint32_t(1)); }); }), Value(0.7), snowy7_21750, white2_21712), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t37121, uint32_t(1)); });
double from__22209 = (-1.0);
{ double i_22210 = a2_22201;
for (; (i_22210 <= (e_22202 + 1.0)); (i_22210 = (i_22210 + 1.0))) {
{
bool in__22211 = ((i_22210 <= e_22202) && less(({ const Value t37125 = land2_21679->v; ({ const Value t37126[] = {Value(((i0_22189 + i_22210) * dx_22188)), z_22187}; invoke(t37125, NM(333), SITE(23808), t37126, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22211 && (from__22209 < 0.0))) {
(void)(from__22209 = i_22210);
}
if ((!in__22211 && (from__22209 >= 0.0))) {
{
if ((({ double t37127 = i_22210; (t37127 - from__22209); }) > 1.0)) {
{
(void)({ const Value t37128 = c2_21661->v; invoke(t37128, NM(180), SITE(23809), nullptr, uint32_t(0)); });
{ double j_22212 = from__22209;
for (; ({ double t37130 = j_22212; (t37130 < i_22210); }); (j_22212 = (j_22212 + 1.0))) {
{
double X_22213 = ((i0_22189 + j_22212) * dx_22188);
(void)({ const Value t37131 = c2_21661->v; ({ const Value t37132[] = {add(x02_22191, Value(({ double t37133 = j_22212; (t37133 * num(SP_21763->v)); }))), Value(({ Value t37143 = element(Y2_22192, j_22212); (num(t37143) - (less(z_22187, Value(700.0), 0) ? ({ double t37142 = ({ double t37138 = (num(f3_21682->v) / num(add(z_22187, dz_21674->v))); (t37138 * num(({ const Value t37134[] = {Value((({ double t37137 = ({ double t37135 = j_22212; (t37135 - from__22209); }); Jmin(t37137, ({ double t37136 = (i_22210 - 1.0); (t37136 - j_22212); })); }) * dx_22188)), Value(0.0), Value(5.0)}; call(G.ease_263, undefined, t37134, uint32_t(3)); }))); }); (t37142 * Jmax(0.0, ({ double t37141 = (1.3 + (2.2 * num(({ const Value t37139[] = {get(world_21663, NM(137), SITE(23810)), Value((1754.0 + n3_22186)), Value((X_22213 / 6.5))}; call(G.noise_265, undefined, t37139, uint32_t(3)); })))); (t37141 + (1.1 * num(({ const Value t37140[] = {get(world_21663, NM(137), SITE(23811)), Value((1755.0 + n3_22186)), Value((X_22213 / 1.7))}; call(G.noise_265, undefined, t37140, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t37131, NM(186), SITE(23812), t37132, uint32_t(2)); }); });
}
} }
{ double j_22214 = (i_22210 - 1.0);
for (; ({ double t37145 = j_22214; (t37145 >= from__22209); }); (j_22214 = (j_22214 - 1.0))) {
{
double X_22215 = ((i0_22189 + j_22214) * dx_22188);
(void)({ const Value t37146 = c2_21661->v; ({ const Value t37147[] = {f2528(Value(X_22215), z2_22203, carX_21692, s2_21684, f3_21682, dz_21674), Value((({ Value t37148 = element(Y2_22192, j_22214); Jmax(num(t37148), f2529(f2277(X_22215, R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663), z2_22203, yh_21694, H0_21691, f3_21682, dz_21674)); }) + 1.0))}; invoke(t37146, NM(186), SITE(23813), t37147, uint32_t(2)); }); });
}
} }
(void)({ const Value t37149 = c2_21661->v; invoke(t37149, NM(185), SITE(23814), nullptr, uint32_t(0)); });
(void)({ const Value t37150 = scrub2_22208; set(c2_21661->v, NM(27), t37150, SITE(23815)); t37150; });
(void)({ const Value t37151 = c2_21661->v; invoke(t37151, NM(182), SITE(23816), nullptr, uint32_t(0)); });
}
}
(void)(from__22209 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22187, Value(300.0), 0) && (equal(id_22193, TX(43)) || equal(id_22193, TX(36)))) && less(get(b_22200, NM(489), SITE(23817)), Value(18.0), 1))) {
{
double G21_22216 = 3.2; double m3_22217 = (num(f3_21682->v) / num(add(z_22187, dz_21674->v))); Value bushes_22218 = Value(array()); Value blocks4_22219 = Value(array());
{ Box* q2_22221 = box(Value(std::floor((((i0_22189 + a2_22201) * dx_22188) / G21_22216))));
for (bool t37152 = false;; t37152 = true) { if (t37152) { q2_22221 = box(q2_22221->v); (q2_22221->v = Value((num(q2_22221->v) + 1.0)));
 } if (!((num(q2_22221->v) * G21_22216) < ((i0_22189 + e_22202) * dx_22188))) break;
{ Box* k2_22222 = box(Value(0.0));
for (bool t37153 = false;; t37153 = true) { if (t37153) { k2_22222 = box(k2_22222->v); (k2_22222->v = Value((num(k2_22222->v) + 1.0)));
 } if (!less(k2_22222->v, Value(2.0), 0)) break;
{
Value h5_22223 = Value(function(w2278, "h5", 1, {world_21663, Value(n3_22186), Value(reinterpret_cast<uint64_t>(k2_22222), 0), Value(reinterpret_cast<uint64_t>(q2_22221), 0)}, 2)); double X_22224 = (num(({ Value t37154 = q2_22221->v; add(t37154, f2278(Value(0.0), world_21663, n3_22186, k2_22222, q2_22221)); })) * G21_22216); Value r_22225 = f2278(Value(1.0), world_21663, n3_22186, k2_22222, q2_22221);
if ((less(r_22225, Value(0.62), 1) || ({ Value t37157 = ({ const Value t37155 = land2_21679->v; ({ const Value t37156[] = {Value(X_22224), z_22187}; invoke(t37155, NM(333), SITE(23818), t37156, uint32_t(2)); }); }); less(t37157, Value((num(get(b_22200, NM(489), SITE(23819))) * 0.6)), 0); }))) {
continue;
}
double y12_22226 = f2529(({ Value t37160 = get(R5_22196, NM(203), SITE(23820)); element(t37160, ({ const Value t37158 = land2_21679->v; ({ const Value t37159[] = {Value(n3_22186), f3_21682->v, Value(Jround((X_22224 / dx_22188)))}; invoke(t37158, NM(1436), SITE(23821), t37159, uint32_t(3)); }); })); }), z_22187, yh_21694, H0_21691, f3_21682, dz_21674); double y2_22227 = f2529(f2277(X_22224, R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663), z2_22203, yh_21694, H0_21691, f3_21682, dz_21674); Value u_22228 = (truthy(k2_22222->v) ? f2278(Value(2.0), world_21663, n3_22186, k2_22222, q2_22221) : Value((0.1 * num(f2278(Value(2.0), world_21663, n3_22186, k2_22222, q2_22221))))); Value x_22229 = ({ const Value t37161[] = {f2528(Value(X_22224), z_22187, carX_21692, s2_21684, f3_21682, dz_21674), f2528(Value(X_22224), z2_22203, carX_21692, s2_21684, f3_21682, dz_21674), u_22228}; call(G.mix3_261, undefined, t37161, uint32_t(3)); }); Value y_22230 = ({ const Value t37162[] = {Value(y12_22226), Value(Jmax(y12_22226, y2_22227)), u_22228}; call(G.mix3_261, undefined, t37162, uint32_t(3)); }); Value M8_22231 = ({ const Value t37163[] = {Value(m3_22217), Value((num(f3_21682->v) / num(add(z2_22203, dz_21674->v)))), u_22228}; call(G.mix3_261, undefined, t37163, uint32_t(3)); });
if (((({ double t37167 = (y12_22226 - f2529(({ Value t37166 = get(R5_22196, NM(203), SITE(23822)); element(t37166, ({ const Value t37164 = land2_21679->v; ({ const Value t37165[] = {Value(n3_22186), f3_21682->v, Value(Jround(((X_22224 + 5.0) / dx_22188)))}; invoke(t37164, NM(1436), SITE(23823), t37165, uint32_t(3)); }); })); }), z_22187, yh_21694, H0_21691, f3_21682, dz_21674)); (t37167 > (6.0 * num(M8_22231))); }) || less(x_22229, Value((num(get(box11_21662, NM(7), SITE(23824))) - 20.0)), 0)) || less(x_22229, add(right2_21696->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t37168 = (less(r_22225, Value(0.44), 0) ? bushes_22218 : blocks4_22219); ({ const Value t37169[] = {listed({x_22229, y_22230, Value(((less(r_22225, Value(0.44), 0) ? (0.7 + (1.1 * num(f2278(Value(3.0), world_21663, n3_22186, k2_22222, q2_22221)))) : (0.4 + ({ double t37170 = (0.9 * num(f2278(Value(3.0), world_21663, n3_22186, k2_22222, q2_22221))); (t37170 * num(f2278(Value(3.0), world_21663, n3_22186, k2_22222, q2_22221))); }))) * num(M8_22231))), h5_22223})}; invoke(t37168, NM(2), SITE(23825), t37169, uint32_t(1)); }); });
}
} }
} }

(void)f2279(bushes_22218, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_21661, tone3_21761, z_22187, frost_21751, L5_21718, snowy7_21750, white2_21712, ground7_21754, airy2_21759, st6_21664, here3_21689);
(void)f2279(blocks4_22219, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_21661, tone3_21761, z_22187, frost_21751, L5_21718, snowy7_21750, white2_21712, ground7_21754, airy2_21759, st6_21664, here3_21689);
}
}
for (Walk t37171(listed({Value((-1.0)), Value(1.0)})); t37171.next();) { Value way4_22240 = t37171.now();
{
Value runs5_22241 = Value(array());
double run9_22243 = (-1.0); double last4_22244 = (-1.0);
{ double i_22260 = a2_22201;
for (; (i_22260 <= (e_22202 + 1.0)); (i_22260 = (i_22260 + 1.0))) {
{
double X_22261 = ((i0_22189 + i_22260) * dx_22188); double k2_22262 = ((i_22260 > e_22202) ? 0.0 : f2280(X_22261, Value(i_22260), way4_22240, R5_22196, land2_21679, n3_22186, f3_21682, i0_22189, dx_22188, z_22187, z2_22203, R22_22205, dx2_22204, world_21663));
if ((((i_22260 <= e_22202) && less(Value(k2_22262), add(from3_22195, Value((0.3 * num(({ const Value t37173[] = {get(world_21663, NM(137), SITE(23826)), Value((1744.0 + n3_22186)), Value((X_22261 / 9.0))}; call(G.noise_265, undefined, t37173, uint32_t(3)); }))))), 1)) && (less(({ const Value t37174 = land2_21679->v; ({ const Value t37175[] = {Value(X_22261), z_22187}; invoke(t37174, NM(333), SITE(23827), t37175, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t37176 = land2_21679->v; ({ const Value t37177[] = {Value(X_22261), z2_22203}; invoke(t37176, NM(333), SITE(23828), t37177, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22243 < 0.0)) {
(void)(run9_22243 = i_22260);
}
(void)(last4_22244 = i_22260);
}
} else {
if (((run9_22243 >= 0.0) && ((i_22260 > e_22202) || (({ double t37178 = i_22260; (t37178 - last4_22244); }) > gap3_22197)))) {
{
if (({ double t37180 = (({ double t37179 = last4_22244; (t37179 - run9_22243); }) * dx_22188); (t37180 > (equal(id_22193, TX(43)) ? 4.0 : 14.0)); })) {
(void)({ const Value t37181 = runs5_22241; ({ const Value t37182[] = {listed({Value(run9_22243), Value(last4_22244)})}; invoke(t37181, NM(2), SITE(23829), t37182, uint32_t(1)); }); });
}
(void)(run9_22243 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22241, SITE(23830)))) {
continue;
}
double lit8_22245 = (((num(way4_22240) * ({ double t37183 = (num(sunX_21703->v) - num(get(box11_21662, NM(7), SITE(23831)))); (t37183 - (num(w_21666->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86);
double G21_22247 = 6.0;
double M_2_22250 = (num(f3_21682->v) / num(add(z_22187, dz_21674->v))); bool rough_22251 = (less(z_22187, Value(300.0), 0) && (equal(id_22193, TX(43)) || equal(id_22193, TX(36))));

{ double e__22298 = (num(lengthOf(runs5_22241, SITE(23832))) - 1.0);
for (; (e__22298 >= 0.0); (e__22298 = (e__22298 - 1.0))) {
{
const Value t37185 = listOf(element(runs5_22241, e__22298)); Value p_22299 = element(t37185, 0.0); Value q2_22300 = element(t37185, 1.0); Value o_22301 = Value(array());
{ Value j_22304 = p_22299;
for (; less(j_22304, q2_22300, 2); (j_22304 = Value((num(j_22304) + 1.0)))) {
(void)({ const Value t37187 = o_22301; ({ const Value t37188[] = {listed({add(x02_22191, Value(({ Value t37189 = j_22304; (num(t37189) * num(SP_21763->v)); }))), element(Y2_22192, j_22304)})}; invoke(t37187, NM(2), SITE(23833), t37188, uint32_t(1)); }); });
} }
{ Value j_22305 = q2_22300;
for (; less(j_22305, p_22299, 3); (j_22305 = Value((num(j_22305) - 1.0)))) {
(void)({ const Value t37191 = o_22301; ({ const Value t37192[] = {f2283(j_22305, 1.0, i0_22189, dx_22188, way4_22240, from3_22195, world_21663, n3_22186, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R5_22196, land2_21679, f3_21682, z_22187, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691)}; invoke(t37191, NM(2), SITE(23834), t37192, uint32_t(1)); }); });
} }
double area5_22302 = 0.0; double len__22303 = 0.0;
{ double i_22306 = 0.0; double j_22307 = (num(lengthOf(o_22301, SITE(23835))) - 1.0);
for (; ({ double t37195 = i_22306; less(Value(t37195), lengthOf(o_22301, SITE(23836)), 0); }); (void)(j_22307 = ({ const double t37193 = i_22306; i_22306 = (t37193 + 1.0); t37193; }))) {
{
(void)(area5_22302 = ({ double t37199 = area5_22302; (t37199 + ({ double t37198 = ({ Value t37196 = element(element(o_22301, j_22307), 0.0); (num(t37196) * num(element(element(o_22301, i_22306), 1.0))); }); (t37198 - ({ Value t37197 = element(element(o_22301, i_22306), 0.0); (num(t37197) * num(element(element(o_22301, j_22307), 1.0))); })); })); }));
(void)(len__22303 = ({ double t37203 = len__22303; (t37203 + ({ double t37202 = ({ Value t37200 = element(element(o_22301, i_22306), 0.0); (num(t37200) - num(element(element(o_22301, j_22307), 0.0))); }); Jhypot(t37202, ({ Value t37201 = element(element(o_22301, i_22306), 1.0); (num(t37201) - num(element(element(o_22301, j_22307), 1.0))); })); })); }));
}
} }
if (({ double t37204 = std::fabs(area5_22302); (t37204 < (4.0 * len__22303)); })) {
{
(void)({ const Value t37205 = runs5_22241; ({ const Value t37206[] = {Value(e__22298), Value(1.0)}; invoke(t37205, NM(344), SITE(23837), t37206, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t37207 = get(G.ROCK_2161, NM(204), SITE(23838)); ({ const Value t37208[] = {o_22301}; invoke(t37207, NM(2), SITE(23839), t37208, uint32_t(1)); }); });
}
} }
double lip_22254 = ((n3_22186 == (num(lengthOf(G.Z3_2159, SITE(23840))) - 1.0)) ? 0.05 : 0.0);
if (rough_22251) {
{
(void)f2285(lip_22254, 1.03, 2.2, c2_21661, runs5_22241, x02_22191, SP_21763, Y2_22192, land2_21679, i0_22189, dx_22188, z_22187, M_2_22250, world_21663, n3_22186, way4_22240, from3_22195, PX_21697, z2_22203, PY_21698, R5_22196, f3_21682, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691, bot_21695);
(void)({ Value t37215 = c2_21661->v; ({ const Value t37214 = ({ const Value t37209[] = {f2549(z_22187, ({ const Value t37212 = ({ const Value t37210[] = {({ const Value t37211[] = {warm__22199, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_2024, undefined, t37211, uint32_t(3)); }), ground7_21754->v, Value(0.25)}; call(G.mixc2_2024, undefined, t37210, uint32_t(3)); }); ({ const Value t37213[] = {Value(function(w2287, "", 1, {Value(lit8_22245)}, 2))}; invoke(t37212, NM(16), SITE(23841), t37213, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t37209, uint32_t(1)); }); set(t37215, NM(27), t37214, SITE(23842)); t37214; }); });
(void)({ const Value t37216 = c2_21661->v; invoke(t37216, NM(182), SITE(23843), nullptr, uint32_t(0)); });
}
}
(void)f2285(lip_22254, 1.0, (rough_22251 ? 0.8 : 0.0), c2_21661, runs5_22241, x02_22191, SP_21763, Y2_22192, land2_21679, i0_22189, dx_22188, z_22187, M_2_22250, world_21663, n3_22186, way4_22240, from3_22195, PX_21697, z2_22203, PY_21698, R5_22196, f3_21682, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691, bot_21695);
(void)({ Value t37221 = c2_21661->v; ({ const Value t37220 = ({ const Value t37217[] = {f2549(z_22187, ({ const Value t37218 = warm__22199; ({ const Value t37219[] = {Value(function(w2288, "", 1, {Value(lit8_22245)}, 2))}; invoke(t37218, NM(16), SITE(23844), t37219, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)}; call(G.css2_2023, undefined, t37217, uint32_t(1)); }); set(t37221, NM(27), t37220, SITE(23845)); t37220; }); });
(void)({ const Value t37222 = c2_21661->v; invoke(t37222, NM(182), SITE(23846), nullptr, uint32_t(0)); });
(void)f2285(0.74, 1.12, MISSING, c2_21661, runs5_22241, x02_22191, SP_21763, Y2_22192, land2_21679, i0_22189, dx_22188, z_22187, M_2_22250, world_21663, n3_22186, way4_22240, from3_22195, PX_21697, z2_22203, PY_21698, R5_22196, f3_21682, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691, bot_21695);
(void)({ Value t37228 = c2_21661->v; ({ const Value t37227 = ({ const Value t37223[] = {f2549(z_22187, ({ const Value t37225 = ({ const Value t37224[] = {warm__22199, (wet__22198 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground7_21754->v), Value((wet__22198 ? 0.5 : 0.3))}; call(G.mixc2_2024, undefined, t37224, uint32_t(3)); }); ({ const Value t37226[] = {Value(function(w2289, "", 2, {Value(lit8_22245), Value(wet__22198)}, 2))}; invoke(t37225, NM(16), SITE(23847), t37226, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), Value(0.7)}; call(G.css2_2023, undefined, t37223, uint32_t(2)); }); set(t37228, NM(27), t37227, SITE(23848)); t37227; }); });
if (!rough_22251) {
(void)({ const Value t37229 = c2_21661->v; invoke(t37229, NM(182), SITE(23849), nullptr, uint32_t(0)); });
}
if (less(z_22187, Value(600.0), 0)) {
{
(void)({ const Value t37230 = c2_21661->v; invoke(t37230, NM(180), SITE(23850), nullptr, uint32_t(0)); });
for (Walk t37231(runs5_22241); t37231.next();) { const Value t37232 = listOf(t37231.now()); Value p_22312 = element(t37232, 0.0); Value q2_22313 = element(t37232, 1.0);
{ Value j_22314 = p_22312;
for (; less(j_22314, q2_22313, 2); (j_22314 = Value((num(j_22314) + 1.0)))) {
{
Value h5_22315 = ({ const Value t37234[] = {get(world_21663, NM(137), SITE(23851)), Value((1746.0 + n3_22186)), add(Value(i0_22189), j_22314)}; call(G.hash_264, undefined, t37234, uint32_t(3)); });
if (less(h5_22315, Value(0.16), 1)) {
continue;
}
Value x_22316 = add(x02_22191, Value(({ Value t37235 = j_22314; (num(t37235) * num(SP_21763->v)); }))); Value y_22317 = ({ Value t37236 = element(Y2_22192, j_22314); add(t37236, Value((60.0 * num(h5_22315)))); }); Value foot_2_22318 = f2283(j_22314, 0.9, i0_22189, dx_22188, way4_22240, from3_22195, world_21663, n3_22186, x02_22191, SP_21763, PX_21697, z2_22203, Y2_22192, PY_21698, R5_22196, land2_21679, f3_21682, z_22187, R22_22205, dx2_22204, G21_22247, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691); double t_22319 = ({ double t37237 = (14.0 + (260.0 * num(h5_22315))); Jmin(t37237, (num(element(foot_2_22318, 1.0)) - num(y_22317))); });
if (((t_22319 < 12.0) || (((num(way4_22240) * (num(element(foot_2_22318, 0.0)) - num(x_22316))) < 0.0) && (std::fabs((num(element(foot_2_22318, 0.0)) - num(x_22316))) > t_22319)))) {
continue;
}
(void)({ const Value t37238 = c2_21661->v; ({ const Value t37239[] = {x_22316, y_22317}; invoke(t37238, NM(187), SITE(23852), t37239, uint32_t(2)); }); });
(void)({ const Value t37240 = c2_21661->v; ({ const Value t37241[] = {({ Value t37242 = add(x_22316, Value(((num(way4_22240) * t_22319) * 0.1))); add(t37242, Value(f2281(j_22314, world_21663, n3_22186))); }), add(y_22317, Value((t_22319 * 0.55)))}; invoke(t37240, NM(186), SITE(23853), t37241, uint32_t(2)); }); });
(void)({ const Value t37243 = c2_21661->v; ({ const Value t37244[] = {add(x_22316, Value(((num(way4_22240) * t_22319) * 0.16))), add(y_22317, Value(t_22319))}; invoke(t37243, NM(186), SITE(23854), t37244, uint32_t(2)); }); });
}
} }
}
(void)({ Value t37249 = c2_21661->v; ({ const Value t37248 = ({ const Value t37245[] = {f2549(z_22187, ({ const Value t37246 = warm__22199; ({ const Value t37247[] = {Value(function(w2290, "", 1, {Value(lit8_22245)}, 2))}; invoke(t37246, NM(16), SITE(23855), t37247, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), Value(0.7)}; call(G.css2_2023, undefined, t37245, uint32_t(2)); }); set(t37249, NM(179), t37248, SITE(23856)); t37248; }); });
(void)({ const double t37250 = 1.0; set(c2_21661->v, NM(183), Value(t37250), SITE(23857)); t37250; });
(void)({ const Value t37251 = c2_21661->v; invoke(t37251, NM(184), SITE(23858), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// end2 64406
Value f2319(Value q2_22546, double mid5_22521, Box* land2_21679, Value b_22519, Box* PX_21697, Box* PY_21698, Value world_21663, Value FRONT4_21804, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
Value z_22547 = f2316(q2_22546, FRONT4_21804); Value lz_22548 = (less(q2_22546, lengthOf(G.Z3_2159, SITE(24164)), 0) ? z_22547 : Value(30.0)); Value X_22549 = add(Value(mid5_22521), ({ const Value t37901 = land2_21679->v; ({ const Value t37902[] = {b_22519, lz_22548, Value(0.0)}; invoke(t37901, NM(605), SITE(24165), t37902, uint32_t(3)); }); }));
return (({ Value t37912 = ({ const Value t37910 = land2_21679->v; ({ const Value t37911[] = {X_22549, lz_22548}; invoke(t37910, NM(333), SITE(24169), t37911, uint32_t(2)); }); }); less(t37912, Value((num(get(b_22519, NM(489), SITE(24170))) * 0.45)), 0); }) ? null : listed({f2528(X_22549, z_22547, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add((equal(lz_22548, z_22547) ? element(({ const Value t37903 = land2_21679->v; ({ const Value t37904[] = {X_22549, z_22547, add(Value(700.0), q2_22546)}; invoke(t37903, NM(42), SITE(24166), t37904, uint32_t(3)); }); }), 0.0) : Value(({ Value t37909 = ({ const Value t37905 = world_21663; ({ const Value t37906[] = {X_22549}; invoke(t37905, NM(42), SITE(24167), t37906, uint32_t(1)); }); }); (num(t37909) - num(({ const Value t37907 = land2_21679->v; ({ const Value t37908[] = {X_22549, Value(30.0)}; invoke(t37907, NM(333), SITE(24168), t37908, uint32_t(2)); }); }))); }))), Value(0.5)), z_22547, yh_21694, H0_21691, f3_21682, dz_21674))}));
}
// function 64802
Value w2350(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38567 = c2_21661->v; invoke(t38567, NM(182), SITE(24573), nullptr, uint32_t(0)); });
}
// rope3 67233
Value f2520(Value u_24034, double W9_24035, Value col_24036, double al_24037, Box* c2_21661, double n3_24032, Value xa_24028, Value xb_24029, Box* PX_21697, double z_23897, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value world_21663, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
(void)({ const Value t42071 = c2_21661->v; invoke(t42071, NM(180), SITE(26637), nullptr, uint32_t(0)); });
{ double i_24038 = 0.0;
for (; (i_24038 <= n3_24032); (i_24038 = (i_24038 + 1.0))) {
{
Value X_24039 = add(xa_24028, Value((({ double t42073 = (num(xb_24029) - num(xa_24028)); (t42073 * i_24038); }) / n3_24032)));
(void)({ const Value t42074 = c2_21661->v; const Value t42075 = element(t42074, (truthy(i_24038) ? TX(116) : TX(117))); ({ const Value t42076[] = {f2528(X_24039, Value(z_23897), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(Value(f2519(X_24039, world_21663)), u_24034), Value(z_23897), yh_21694, H0_21691, f3_21682, dz_21674))}; call(t42075, t42074, t42076, uint32_t(2)); }); });
}
} }
(void)({ Value t42079 = c2_21661->v; ({ const Value t42078 = ({ const Value t42077[] = {col_24036, Value(al_24037)}; call(G.css2_2023, undefined, t42077, uint32_t(2)); }); set(t42079, NM(179), t42078, SITE(26638)); t42078; }); });
(void)({ const double t42080 = W9_24035; set(c2_21661->v, NM(183), Value(t42080), SITE(26639)); t42080; });
(void)({ const Value t42081 = c2_21661->v; invoke(t42081, NM(184), SITE(26640), nullptr, uint32_t(0)); });
return undefined;
}
// function 63039
Value w2534(const Call& c) { Globals& G = *now_; (void)c;     Value d_24102 = c[0]; 
return Value((num(d_24102) - ({ double t42120 = G.TAU35_2153; (t42120 * Jround((num(d_24102) / G.TAU35_2153))); })));
}
// laneSign 63625
Value w2597(const Call& c) { (void)c;   Box* board10_21903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_21904 = c.fn->held_()[1]; const Value st6_21664 = c.fn->held_()[2]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box11_21662 = c.fn->held_()[11]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_21663 = c.fn->held_()[13]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_24310 = c[0]; 
return ({ Value t42447 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f2098(t42447, e_24310, board10_21903->v, laneTxt_21904, f2574(get(e_24310, NM(78), SITE(26853)), world_21663, land2_21679)); });
}
// own10 63731
Value f2603(Value k2_24363, Value R5_24323, Box* land2_21679, Box* n3_24317, Box* f3_21682, double i0_24320) { 
return ({ Value t42475 = get(R5_24323, NM(497), SITE(26875)); element(t42475, ({ const Value t42473 = land2_21679->v; ({ const Value t42474[] = {n3_24317->v, f3_21682->v, add(Value(i0_24320), k2_24363)}; invoke(t42473, NM(1436), SITE(26876), t42474, uint32_t(3)); }); })); });
}
// function 66909
Value w2637(const Call& c) { (void)c;     Value a2_24525 = c[0]; Value b_24526 = c[1]; 
return Value(({ Value t42562 = element(b_24526, 0.0); (num(t42562) - num(element(a2_24525, 0.0))); }));
}
// function 67370
Value w2647(const Call& c) { (void)c;   const Value T7_24565 = c.fn->held_()[0]; const double y_24557 = num(c.fn->held_()[1]); const double up6_24567 = num(c.fn->held_()[2]);  Value a2_24589 = c[0]; 
return ({ const Value t42683 = listed({get(T7_24565, NM(257), SITE(27032)), get(T7_24565, NM(258), SITE(27033))}); ({ const Value t42684[] = {Value(function(w2648, "", 1, {Value(y_24557), Value(up6_24567), a2_24589}, 2))}; invoke(t42683, NM(16), SITE(27034), t42684, uint32_t(1)); }); });
}
// X 67445
Value f2653(Value s2_24670, Value x_24616, double a2_24621, Value b_24622, Value w_24618) { 
return add(x_24616, Value((({ double t42944 = (num(s2_24670) - a2_24621); (t42944 / (num(b_24622) - a2_24621)); }) * num(w_24618))));
}
// function 69200
Value w2699(const Call& c) { Globals& G = *now_; (void)c;   const Value world_24863 = c.fn->held_()[0];  Value t_24876 = c[0]; 
return ({ const Value t43392[] = {world_24863, Value((num(({ Value t43393 = get(t_24876, NM(78), SITE(27572)); add(t43393, get(t_24876, NM(76), SITE(27573))); })) / 2.0))}; call(G.lookOf4_2298, undefined, t43392, uint32_t(2)); });
}
// outline5 70712
Value f2720(Value c2_24949, Value Q6_24962, Value o_24948, Value y_24945) { 
(void)({ const Value t43619 = c2_24949; invoke(t43619, NM(180), SITE(27726), nullptr, uint32_t(0)); });
(void)({ const Value t43620 = Q6_24962; ({ const Value t43621[] = {Value(function(w2721, "", 2, {c2_24949}, 2))}; invoke(t43620, NM(21), SITE(27727), t43621, uint32_t(1)); }); });
(void)({ const Value t43622 = c2_24949; ({ const Value t43623[] = {({ Value t43627 = element(({ const Value t43624 = Q6_24962; ({ const Value t43625[] = {Value((-1.0))}; invoke(t43624, NM(54), SITE(27728), t43625, uint32_t(1)); }); }), 0.0); add(t43627, ({ const Value t43626 = get(o_24948, NM(736), SITE(27729)); truthy(t43626) ? t43626 : Value(0.0); })); }), ({ Value t43629 = add(y_24945, Value(5.0)); add(t43629, ({ const Value t43628 = get(o_24948, NM(736), SITE(27730)); truthy(t43628) ? t43628 : Value(0.0); })); })}; invoke(t43622, NM(186), SITE(27731), t43623, uint32_t(2)); }); });
(void)({ const Value t43630 = c2_24949; ({ const Value t43631[] = {Value(({ Value t43633 = element(element(Q6_24962, 0.0), 0.0); (num(t43633) - num(({ const Value t43632 = get(o_24948, NM(736), SITE(27732)); truthy(t43632) ? t43632 : Value(0.0); }))); })), ({ Value t43635 = add(y_24945, Value(5.0)); add(t43635, ({ const Value t43634 = get(o_24948, NM(736), SITE(27733)); truthy(t43634) ? t43634 : Value(0.0); })); })}; invoke(t43630, NM(186), SITE(27734), t43631, uint32_t(2)); }); });
(void)({ const Value t43636 = c2_24949; invoke(t43636, NM(185), SITE(27735), nullptr, uint32_t(0)); });
return undefined;
}
// over8 70891
Value f2728(Value K2_25093, Value n3_25094, Value z_25095, Value i0_25096, Value N9_25097, Value x02_25098, Value dx_25099, Value SP_25100, Value Y_25101) { Globals& G = *now_; 
Value A3_25102 = ({ Value t43774 = get(K2_25093, NM(400), SITE(27809)); element(t43774, get(K2_25093, NM(401), SITE(27810))); }); Value B13_25103 = ({ Value t43775 = get(K2_25093, NM(400), SITE(27811)); element(t43775, get(K2_25093, NM(403), SITE(27812))); }); const Value t43776 = K2_25093; needObject(t43776); Value c2_25104 = get(t43776, NM(160), SITE(27813)); Value css12_25105 = get(t43776, NM(263), SITE(27814)); Value mixc17_25106 = get(t43776, NM(264), SITE(27815)); Value L5_25107 = get(t43776, NM(192), SITE(27816));
Value steep3_25108 = (less(z_25095, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t43780 = less(z_25095, Value(90.0), 1); !t43780 ? Value(t43780) : ({ const Value t43779 = get(A3_25102, NM(1489), SITE(27820)); truthy(t43779) ? t43779 : get(B13_25103, NM(1489), SITE(27821)); }); })) ? ({ const Value t43777 = get(K2_25093, NM(150), SITE(27817)); ({ const Value t43778[] = {get(K2_25093, NM(78), SITE(27818)), Value(function(w2729, "", 1, {}, 2))}; invoke(t43777, NM(329), SITE(27819), t43778, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_25095, Value(800.0), 1)) {
(void)f2730(Value(function(w2731, "", 0, {K2_25093, n3_25094, z_25095, i0_25096, N9_25097, x02_25098, SP_25100, Y_25101}, 2)), steep3_25108, c2_25104);
}
if (truthy(({ const Value t43782 = element(G.ROW3_2387, z_25095); !truthy(t43782) ? t43782 : ({ const Value t43781 = get(A3_25102, NM(1620), SITE(27822)); truthy(t43781) ? t43781 : get(B13_25103, NM(1620), SITE(27823)); }); }))) {
(void)f2722(K2_25093, n3_25094, z_25095, i0_25096, N9_25097, x02_25098, dx_25099, SP_25100, Y_25101);
}
if (truthy(({ const bool t43784 = equal(z_25095, Value(1800.0)); !t43784 ? Value(t43784) : ({ const Value t43783 = get(A3_25102, NM(364), SITE(27824)); truthy(t43783) ? t43783 : get(B13_25103, NM(364), SITE(27825)); }); }))) {
{
(void)({ const Value t43785 = c2_25104; invoke(t43785, NM(180), SITE(27826), nullptr, uint32_t(0)); });
bool any2_25113 = false;
double G21_25114 = 9000.0; Value sd_25115 = get(get(K2_25093, NM(150), SITE(27827)), NM(137), SITE(27828));
{ double i_25116 = (std::floor(((num(i0_25096) * num(dx_25099)) / G21_25114)) - 1.0);
for (; ({ double t43787 = i_25116; (t43787 <= std::ceil(((num(add(i0_25096, N9_25097)) * num(dx_25099)) / G21_25114))); }); (i_25116 = (i_25116 + 1.0))) {
{
double X_25117 = ((i_25116 + 0.5) * G21_25114);
if ((less(({ const Value t43788[] = {sd_25115, Value(1801.0), Value(i_25116)}; call(G.hash_264, undefined, t43788, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t43789 = get(K2_25093, NM(150), SITE(27829)); ({ const Value t43790[] = {Value(X_25117), Value(function(w2732, "", 1, {}, 2))}; invoke(t43789, NM(329), SITE(27830), t43790, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25118 = (2600.0 + (1800.0 * num(({ const Value t43791[] = {sd_25115, Value(1802.0), Value(i_25116)}; call(G.hash_264, undefined, t43791, uint32_t(3)); })))); Value xa_25119 = ({ const Value t43792 = K2_25093; ({ const Value t43793[] = {Value((X_25117 - (w_25118 / 2.0))), z_25095}; invoke(t43792, NM(323), SITE(27831), t43793, uint32_t(2)); }); }); Value xb_25120 = ({ const Value t43794 = K2_25093; ({ const Value t43795[] = {Value((X_25117 + (w_25118 / 2.0))), z_25095}; invoke(t43794, NM(323), SITE(27832), t43795, uint32_t(2)); }); });
if ((less(xb_25120, get(get(K2_25093, NM(113), SITE(27833)), NM(7), SITE(27834)), 0) || less(xa_25119, get(K2_25093, NM(327), SITE(27835)), 1))) {
continue;
}

{ double e_25124 = 0.0;
for (; (e_25124 <= 16.0); (e_25124 = (e_25124 + 1.0))) {
{
Value x_25125 = ({ const Value t43797[] = {xa_25119, xb_25120, Value((e_25124 / 16.0))}; call(G.mix3_261, undefined, t43797, uint32_t(3)); });
(void)({ const Value t43798 = c2_25104; const Value t43799 = element(t43798, (truthy(e_25124) ? TX(116) : TX(117))); ({ const Value t43800[] = {x_25125, Value((({ Value t43801 = f2733(x_25125, Y_25101, x02_25098, SP_25100, N9_25097); Jmax(num(t43801), num(add(get(K2_25093, NM(814), SITE(27836)), Value(1.0)))); }) + 1.2))}; call(t43799, t43798, t43800, uint32_t(2)); }); });
}
} }
(void)({ const Value t43802 = c2_25104; ({ const Value t43803[] = {Value((num(xb_25120) - 14.0)), add(get(K2_25093, NM(814), SITE(27837)), Value(9.0))}; invoke(t43802, NM(186), SITE(27838), t43803, uint32_t(2)); }); });
(void)({ const Value t43804 = c2_25104; ({ const Value t43805[] = {add(xa_25119, Value(22.0)), add(get(K2_25093, NM(814), SITE(27839)), Value(9.0))}; invoke(t43804, NM(186), SITE(27840), t43805, uint32_t(2)); }); });
(void)({ const Value t43806 = c2_25104; invoke(t43806, NM(185), SITE(27841), nullptr, uint32_t(0)); });
(void)(any2_25113 = true);
}
} }
if (any2_25113) {
{
(void)({ const Value t43812 = ({ const Value t43807[] = {({ const Value t43808[] = {get(L5_25107, NM(79), SITE(27842)), ({ const Value t43809 = L5_25107; ({ const Value t43810[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t43809, NM(297), SITE(27843), t43810, uint32_t(1)); }); }), Value(({ double t43811 = (0.3 + (0.12 * num(get(L5_25107, NM(351), SITE(27844))))); (t43811 + (0.62 * num(get(L5_25107, NM(293), SITE(27845))))); }))}; call(mixc17_25106, undefined, t43808, uint32_t(3)); }), Value(0.82)}; call(css12_25105, undefined, t43807, uint32_t(2)); }); set(c2_25104, NM(27), t43812, SITE(27846)); t43812; });
(void)({ const Value t43813 = c2_25104; invoke(t43813, NM(182), SITE(27847), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t43815 = equal(z_25095, Value(260.0)); !t43815 ? Value(t43815) : ({ const Value t43814 = get(A3_25102, NM(664), SITE(27848)); truthy(t43814) ? t43814 : get(B13_25103, NM(664), SITE(27849)); }); }))) {
{
double m3_25126 = ({ Value t43816 = get(K2_25093, NM(202), SITE(27850)); (num(t43816) / num(add(z_25095, get(K2_25093, NM(314), SITE(27851))))); });
(void)({ const Value t43817 = c2_25104; invoke(t43817, NM(180), SITE(27852), nullptr, uint32_t(0)); });
Box* pen__25128 = box(Value(false));

(void)f2736((-0.6), pen__25128, N9_25097, i0_25096, dx_25099, c2_25104, x02_25098, SP_25100, Y_25101, m3_25126, K2_25093);
(void)({ const Value t43823 = ({ const Value t43818[] = {({ const Value t43819 = K2_25093; ({ const Value t43820[] = {z_25095, ({ const Value t43821 = L5_25107; ({ const Value t43822[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t43821, NM(297), SITE(27853), t43822, uint32_t(1)); }); })}; invoke(t43819, NM(313), SITE(27854), t43820, uint32_t(2)); }); }), Value(0.9)}; call(css12_25105, undefined, t43818, uint32_t(2)); }); set(c2_25104, NM(179), t43823, SITE(27855)); t43823; });
(void)({ const double t43824 = Jmax(1.6, (1.7 * m3_25126)); set(c2_25104, NM(183), Value(t43824), SITE(27856)); t43824; });
(void)({ const Value t43825 = c2_25104; invoke(t43825, NM(184), SITE(27857), nullptr, uint32_t(0)); });
(void)({ const Value t43826 = c2_25104; invoke(t43826, NM(180), SITE(27858), nullptr, uint32_t(0)); });
(void)f2736(0.45, pen__25128, N9_25097, i0_25096, dx_25099, c2_25104, x02_25098, SP_25100, Y_25101, m3_25126, K2_25093);
(void)({ const Value t43829 = ({ const Value t43827[] = {({ const Value t43828[] = {get(K2_25093, NM(49), SITE(27859)), get(L5_25107, NM(303), SITE(27860)), Value(0.3)}; call(mixc17_25106, undefined, t43828, uint32_t(3)); }), Value(0.7)}; call(css12_25105, undefined, t43827, uint32_t(2)); }); set(c2_25104, NM(179), t43829, SITE(27861)); t43829; });
(void)({ const double t43830 = 0.8; set(c2_25104, NM(183), Value(t43830), SITE(27862)); t43830; });
(void)({ const Value t43831 = c2_25104; invoke(t43831, NM(184), SITE(27863), nullptr, uint32_t(0)); });
(void)({ const Value t43832 = c2_25104; invoke(t43832, NM(180), SITE(27864), nullptr, uint32_t(0)); });
{ double i_25134 = std::floor(((num(i0_25096) * num(dx_25099)) / 48.0));
for (; ({ double t43834 = i_25134; (t43834 < ((num(add(i0_25096, N9_25097)) * num(dx_25099)) / 48.0)); }); (i_25134 = (i_25134 + 1.0))) {
{
double X_25135 = (i_25134 * 48.0);
if (!f2734(X_25135, K2_25093)) {
continue;
}
Value x_25136 = ({ const Value t43835 = K2_25093; ({ const Value t43836[] = {Value(X_25135), z_25095}; invoke(t43835, NM(323), SITE(27865), t43836, uint32_t(2)); }); }); Value y_25137 = element(Y_25101, ({ const Value t43837[] = {Value(Jround(((num(x_25136) - num(x02_25098)) / num(SP_25100)))), Value(0.0), Value((num(N9_25097) - 1.0))}; call(G.clamp4_260, undefined, t43837, uint32_t(3)); }));
(void)({ const Value t43838 = c2_25104; ({ const Value t43839[] = {x_25136, y_25137}; invoke(t43838, NM(187), SITE(27866), t43839, uint32_t(2)); }); });
(void)({ const Value t43840 = c2_25104; ({ const Value t43841[] = {x_25136, Value((num(y_25137) - (6.4 * m3_25126)))}; invoke(t43840, NM(186), SITE(27867), t43841, uint32_t(2)); }); });
(void)({ const Value t43842 = c2_25104; ({ const Value t43843[] = {Value((num(x_25136) - (1.2 * m3_25126))), Value((num(y_25137) - (5.9 * m3_25126)))}; invoke(t43842, NM(187), SITE(27868), t43843, uint32_t(2)); }); });
(void)({ const Value t43844 = c2_25104; ({ const Value t43845[] = {add(x_25136, Value((1.2 * m3_25126))), Value((num(y_25137) - (5.9 * m3_25126)))}; invoke(t43844, NM(186), SITE(27869), t43845, uint32_t(2)); }); });
}
} }
(void)({ const Value t43848 = ({ const Value t43846[] = {({ const Value t43847[] = {get(K2_25093, NM(49), SITE(27870)), get(L5_25107, NM(303), SITE(27871)), Value(0.35)}; call(mixc17_25106, undefined, t43847, uint32_t(3)); }), Value(0.55)}; call(css12_25105, undefined, t43846, uint32_t(2)); }); set(c2_25104, NM(179), t43848, SITE(27872)); t43848; });
(void)({ const double t43849 = 0.8; set(c2_25104, NM(183), Value(t43849), SITE(27873)); t43849; });
(void)({ const Value t43850 = c2_25104; invoke(t43850, NM(184), SITE(27874), nullptr, uint32_t(0)); });
}
}
if (((less(z_25095, Value(900.0), 0) && less(z_25095, Value(90.0), 1)) && less(get(L5_25107, NM(293), SITE(27875)), Value(0.05), 1))) {
(void)f2730(Value(function(w2737, "", 0, {K2_25093, n3_25094, z_25095, i0_25096, N9_25097, x02_25098, dx_25099, SP_25100, Y_25101}, 2)), steep3_25108, c2_25104);
}
if (truthy(({ const Value t43857 = ({ const Value t43856 = ({ const Value t43854 = ({ const Value t43853 = ({ const Value t43852 = ({ const bool t43851 = equal(z_25095, Value(68.0)); !t43851 ? Value(t43851) : get(A3_25102, NM(518), SITE(27876)); }); !truthy(t43852) ? t43852 : Value(!truthy(get(A3_25102, NM(130), SITE(27877)))); }); !truthy(t43853) ? t43853 : Value(!truthy(get(A3_25102, NM(461), SITE(27878)))); }); !truthy(t43854) ? t43854 : Value(!truthy(get(A3_25102, NM(464), SITE(27879)))); }); !truthy(t43856) ? t43856 : Value(!truthy(get(({ Value t43855 = get(K2_25093, NM(400), SITE(27880)); element(t43855, get(K2_25093, NM(403), SITE(27881))); }), NM(464), SITE(27882)))); }); !truthy(t43857) ? t43857 : Value(!truthy(get(K2_25093, NM(458), SITE(27883)))); }))) {
(void)f2743(K2_25093, Y_25101, i0_25096, N9_25097, x02_25098, dx_25099, SP_25100);
}
return undefined;
}
Value w2728(const Call& c) { (void)c;  return Value(f2728(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 80131
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_26556 = c.fn->held_()[0]; const Value P15_26578 = c.fn->held_()[1]; const double X_26575 = num(c.fn->held_()[2]); const double z_26567 = num(c.fn->held_()[3]); Box* i_26574 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t47010 = get(K2_26556, NM(160), SITE(29748)); invoke(t47010, NM(35), SITE(29749), nullptr, uint32_t(0)); });
(void)({ const Value t47011 = get(K2_26556, NM(160), SITE(29750)); ({ const Value t47012[] = {Value(0.0), Value(({ Value t47016 = ({ const Value t47013 = P15_26578; ({ const Value t47014[] = {Value(0.0)}; invoke(t47013, NM(271), SITE(29751), t47014, uint32_t(1)); }); }); (num(t47016) - num(({ const Value t47015[] = {K2_26556, Value((X_26575 + 6.0)), Value((z_26567 - 1.0))}; call(G.floor5_2623, undefined, t47015, uint32_t(3)); }))); }))}; invoke(t47011, NM(201), SITE(29752), t47012, uint32_t(2)); }); });
{ double j_26581 = 0.0;
for (; (j_26581 < 3.0); (j_26581 = (j_26581 + 1.0))) {
(void)({ const Value t47018 = K2_26556; ({ const Value t47019[] = {Value(((X_26575 + 4.0) + (j_26581 * 1.7))), Value((z_26567 - 1.0)), ({ Obj* t47020 = object(4); copyInto(t47020, ({ const Value t47021 = K2_26556; ({ const Value t47022[] = {({ Value t47023 = i_26574->v; add(t47023, Value(j_26581)); })}; invoke(t47021, NM(379), SITE(29753), t47022, uint32_t(1)); }); })); t47020->put(NM(144), TX(1224)); t47020->put(NM(756), TX(1288)); t47020->put(NM(145), Value((truthy(j_26581) ? (-1.0) : 1.0))); Value{t47020}; })}; invoke(t47018, NM(157), SITE(29754), t47019, uint32_t(3)); }); });
} }
(void)({ const Value t47024 = get(K2_26556, NM(160), SITE(29755)); invoke(t47024, NM(40), SITE(29756), nullptr, uint32_t(0)); });
return undefined;
}
// isTea 81824
bool f3038(double X_27255, bool tea2_27239, Value world_27233) { 
return (tea2_27239 && less(({ const Value t48369 = world_27233; ({ const Value t48370[] = {Value(X_27255), Value(function(w3039, "", 1, {}, 2))}; invoke(t48369, NM(329), SITE(30601), t48370, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 84163
Value w3114(const Call& c) { (void)c;   const Value css12_27931 = c.fn->held_()[0]; const Value mixc17_27932 = c.fn->held_()[1]; const Value tone3_27933 = c.fn->held_()[2]; const Value z_27922 = c.fn->held_()[3]; const Value L5_27930 = c.fn->held_()[4];  Value q2_27939 = c[0]; 
return ({ const Value t49826[] = {({ const Value t49827[] = {({ const Value t49828[] = {z_27922, ({ const Value t49829 = L5_27930; ({ const Value t49830[] = {q2_27939}; invoke(t49829, NM(297), SITE(31466), t49830, uint32_t(1)); }); })}; call(tone3_27933, undefined, t49828, uint32_t(2)); }), get(L5_27930, NM(79), SITE(31467)), Value((0.1 + (0.42 * (1.0 - num(get(L5_27930, NM(293), SITE(31468)))))))}; call(mixc17_27932, undefined, t49827, uint32_t(3)); })}; call(css12_27931, undefined, t49826, uint32_t(1)); });
}
// cityblock 86066
Value f3178(Value K2_28531, Value P15_28532, Value r_28533, Value mat5_28534, Value i_28535, Value W9_28536, Value X_28537) { Globals& G = *now_; 
const Value t51077 = K2_28531; needObject(t51077); Value L5_28538 = get(t51077, NM(192), SITE(32089)); Value c2_28539 = get(t51077, NM(160), SITE(32090)); Value town2_28540 = ({ const Value t51078 = get(K2_28531, NM(218), SITE(32091)); ({ const Value t51079[] = {Value(function(w3179, "", 1, {X_28537}, 2))}; invoke(t51078, NM(381), SITE(32092), t51079, uint32_t(1)); }); }); Value named_28541 = (truthy(town2_28540) ? ({ const Value t51081 = ({ const Value t51080[] = {get(K2_28531, NM(150), SITE(32093)), town2_28540, W9_28536, Value(5.0), Value(6.0)}; call(G.once_438, undefined, t51080, uint32_t(5)); }); ({ const Value t51082[] = {i_28535}; invoke(t51081, NM(383), SITE(32094), t51082, uint32_t(1)); }); }) : Value((-1.0))); Value u_28542 = (equal(named_28541, Value(4.0)) ? Value(0.6) : (less(named_28541, Value(0.0), 3) ? Value(0.1) : ({ const Value t51083[] = {Value(function(w3180, "", 1, {K2_28531}, 2)), i_28535}; call(G.lot_2843, undefined, t51083, uint32_t(2)); }))); double w_28543 = (num(W9_28536) - 2.4);

if (less(u_28542, Value(0.28), 0)) {
{
double fl_28568 = (9.0 + double(i32((num(({ const Value t51084[] = {Value(2.0)}; call(r_28533, undefined, t51084, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_28569 = (3.4 + (fl_28568 * 3.3)); Value wall6_28570 = ({ const Value t51085[] = {({ Value t51087 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t51087, double(i32((num(({ const Value t51086[] = {Value(3.0)}; call(r_28533, undefined, t51086, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51085, uint32_t(1)); });
(void)({ const Value t51088 = P15_28532; ({ const Value t51089[] = {Value(0.0), Value(0.0), Value(w_28543), Value(h4_28569), wall6_28570}; invoke(t51088, NM(113), SITE(32095), t51089, uint32_t(5)); }); });
(void)f3182(0.0, w_28543, 4.0, i_28535, P15_28532, K2_28531, L5_28538, mat5_28534);
(void)f3181(0.4, 3.6, (w_28543 - 0.8), (h4_28569 - 4.0), 7.0, fl_28568, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_28535, c2_28539, P15_28532, K2_28531, L5_28538);
if (less(named_28541, Value(0.0), 3)) {
{
(void)({ const Value t51090 = P15_28532; ({ const Value t51091[] = {Value((w_28543 * 0.3)), Value(h4_28569), Value((w_28543 * 0.4)), Value(2.6), wall6_28570}; invoke(t51090, NM(113), SITE(32096), t51091, uint32_t(5)); }); });
(void)({ const Value t51092 = P15_28532; ({ const Value t51093[] = {Value((w_28543 * 0.1)), Value((h4_28569 + 2.6)), Value((w_28543 * 0.8)), Value(2.4), ({ const Value t51094[] = {({ Value t51096 = G.STRONG_2621; element(t51096, double(i32((num(({ const Value t51095[] = {Value(5.0)}; call(r_28533, undefined, t51095, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51094, uint32_t(1)); })}; invoke(t51092, NM(113), SITE(32097), t51093, uint32_t(5)); }); });
(void)({ const Value t51097 = P15_28532; ({ const Value t51098[] = {element(listed({TX(2164), TX(2165), TX(2166), TX(2167)}), named_28541), Value((w_28543 / 2.0)), Value((h4_28569 + 3.1)), Value(1.5), ({ const Value t51099 = K2_28531; ({ const Value t51100[] = {G.WHITE17_2816, Value(0.95)}; invoke(t51099, NM(263), SITE(32098), t51100, uint32_t(2)); }); })}; invoke(t51097, NM(39), SITE(32099), t51098, uint32_t(5)); }); });
if (less(get(L5_28538, NM(224), SITE(32100)), Value(0.01), 1)) {
(void)({ const Value t51101[] = {K2_28531, ({ const Value t51102 = P15_28532; ({ const Value t51103[] = {Value((w_28543 / 2.0))}; invoke(t51102, NM(114), SITE(32101), t51103, uint32_t(1)); }); }), ({ const Value t51104 = P15_28532; ({ const Value t51105[] = {Value((h4_28569 + 3.8))}; invoke(t51104, NM(271), SITE(32102), t51105, uint32_t(1)); }); }), Value((9.0 * num(get(P15_28532, NM(265), SITE(32103))))), G.WARM16_2817, Value((0.3 * num(get(L5_28538, NM(224), SITE(32104)))))}; call(G.glow3_2708, undefined, t51101, uint32_t(6)); });
}
}
} else {
(void)({ const Value t51106 = P15_28532; ({ const Value t51107[] = {listed({listed({listed({Value((w_28543 / 2.0)), Value(h4_28569)}), listed({Value((w_28543 / 2.0)), Value((h4_28569 + 9.0))})})}), ({ const Value t51108[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28534, undefined, t51108, uint32_t(1)); }), Value(1.2)}; invoke(t51106, NM(276), SITE(32105), t51107, uint32_t(3)); }); });
}
}
} else {
if (less(u_28542, Value(0.46), 0)) {
{
double h4_28571 = (46.0 + (40.0 * num(({ const Value t51109[] = {Value(2.0)}; call(r_28533, undefined, t51109, uint32_t(1)); })))); Value glass3_28572 = ({ const Value t51110[] = {({ Value t51112 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t51112, double(i32((num(({ const Value t51111[] = {Value(3.0)}; call(r_28533, undefined, t51111, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51110, uint32_t(1)); });
(void)({ const Value t51113 = P15_28532; ({ const Value t51114[] = {Value((-0.6)), Value(0.0), Value((w_28543 + 1.2)), Value(5.0), ({ const Value t51115[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_28534, undefined, t51115, uint32_t(1)); })}; invoke(t51113, NM(113), SITE(32106), t51114, uint32_t(5)); }); });
(void)f3182((-0.4), (w_28543 + 0.8), 3.0, i_28535, P15_28532, K2_28531, L5_28538, mat5_28534);
(void)({ const Value t51116 = P15_28532; ({ const Value t51117[] = {(less(({ const Value t51118[] = {Value(4.0)}; call(r_28533, undefined, t51118, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_28571)}), listed({Value((w_28543 * 0.55)), Value((h4_28571 + 5.0))}), listed({Value((w_28543 - 1.0)), Value(h4_28571)}), listed({Value((w_28543 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_28571)}), listed({Value((w_28543 - 1.0)), Value((h4_28571 + 7.0))}), listed({Value((w_28543 - 1.0)), Value(5.0)})})), glass3_28572}; invoke(t51116, NM(275), SITE(32107), t51117, uint32_t(2)); }); });
(void)f3181(1.4, 5.4, (w_28543 - 2.8), (h4_28571 - 7.0), 6.0, double(i32((h4_28571 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_28535, c2_28539, P15_28532, K2_28531, L5_28538);
(void)({ const Value t51119 = P15_28532; ({ const Value t51120[] = {({ const Value t51121 = global(NM(175), SITE(32108)); ({ const Value t51122[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3183, "", 2, {Value(w_28543), Value(h4_28571)}, 2))}; invoke(t51121, NM(131), SITE(32109), t51122, uint32_t(2)); }); }), ({ const Value t51123 = K2_28531; ({ const Value t51124[] = {get(K2_28531, NM(49), SITE(32110)), Value(0.22)}; invoke(t51123, NM(263), SITE(32111), t51124, uint32_t(2)); }); }), Value(0.7)}; invoke(t51119, NM(276), SITE(32112), t51120, uint32_t(3)); }); });
}
} else {
if (less(u_28542, Value(0.66), 0)) {
{
Value wall6_28575 = ({ const Value t51125[] = {({ Value t51127 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t51127, double(i32((num(({ const Value t51126[] = {Value(2.0)}; call(r_28533, undefined, t51126, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51125, uint32_t(1)); }); Value rim4_28576 = ({ const Value t51128[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_28534, undefined, t51128, uint32_t(1)); }); double h4_28577 = 13.4;
(void)({ const Value t51129 = P15_28532; ({ const Value t51130[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_28577)}), listed({Value((w_28543 - 3.0)), Value(h4_28577)}), listed({Value(w_28543), Value(h4_28577), Value(w_28543), Value((h4_28577 - 3.0))}), listed({Value(w_28543), Value(0.0)})}), wall6_28575}; invoke(t51129, NM(522), SITE(32113), t51130, uint32_t(2)); }); });
(void)f3182(0.0, w_28543, 4.0, i_28535, P15_28532, K2_28531, L5_28538, mat5_28534);
{ double f3_28578 = 1.0;
for (; (f3_28578 < 4.0); (f3_28578 = (f3_28578 + 1.0))) {
{
(void)({ const Value t51132 = P15_28532; ({ const Value t51133[] = {Value((-0.3)), Value(((f3_28578 * 3.3) + 0.2)), Value((w_28543 + 0.5)), Value(0.4), rim4_28576, Value(false)}; invoke(t51132, NM(113), SITE(32114), t51133, uint32_t(6)); }); });
(void)({ double t51134 = ((f3_28578 * 3.3) + 0.8); Value t51135 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3181(0.6, t51134, (w_28543 - 1.4), 2.5, 7.0, 1.0, t51135, (20.0 + f3_28578), i_28535, c2_28539, P15_28532, K2_28531, L5_28538); });
}
} }
(void)({ const Value t51136 = P15_28532; ({ const Value t51137[] = {Value((w_28543 * 0.36)), Value(h4_28577), Value((w_28543 * 0.22)), Value(3.4), wall6_28575}; invoke(t51136, NM(113), SITE(32115), t51137, uint32_t(5)); }); });
(void)({ const Value t51138 = P15_28532; ({ const Value t51139[] = {listed({listed({listed({Value((w_28543 * 0.47)), Value((h4_28577 + 3.4))}), listed({Value((w_28543 * 0.47)), Value((h4_28577 + 7.0))})})}), ({ const Value t51140[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_28534, undefined, t51140, uint32_t(1)); }), Value(1.2)}; invoke(t51138, NM(276), SITE(32116), t51139, uint32_t(3)); }); });
if (equal(named_28541, Value(4.0))) {
(void)({ const Value t51141 = P15_28532; ({ const Value t51142[] = {TX(2168), Value((w_28543 * 0.47)), Value((h4_28577 + 1.0)), Value(1.0), ({ const Value t51143 = K2_28531; ({ const Value t51144[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t51143, NM(263), SITE(32117), t51144, uint32_t(2)); }); })}; invoke(t51141, NM(39), SITE(32118), t51142, uint32_t(5)); }); });
}
}
} else {
if (less(u_28542, Value(0.82), 0)) {
{
{ double e_28579 = 0.0;
for (; (e_28579 < 3.0); (e_28579 = (e_28579 + 1.0))) {
{
double a2_28580 = (e_28579 * 7.2); Value q2_28581 = ({ Value t51147 = G.STRONG_2621; element(t51147, double(i32((num(({ const Value t51146[] = {Value((10.0 + e_28579))}; call(r_28533, undefined, t51146, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t51148 = P15_28532; ({ const Value t51149[] = {Value(a2_28580), Value(0.1), Value(6.2), Value(2.6), ({ const Value t51150[] = {q2_28581}; call(mat5_28534, undefined, t51150, uint32_t(1)); })}; invoke(t51148, NM(113), SITE(32119), t51149, uint32_t(5)); }); });
if (less(get(P15_28532, NM(265), SITE(32120)), Value(4.0), 1)) {
(void)({ const Value t51151 = P15_28532; ({ const Value t51152[] = {({ const Value t51153 = global(NM(175), SITE(32121)); ({ const Value t51154[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3184, "", 2, {Value(a2_28580)}, 2))}; invoke(t51153, NM(131), SITE(32122), t51154, uint32_t(2)); }); }), ({ const Value t51155[] = {K2_28531, Value(0.13)}; call(G.shade7_2823, undefined, t51155, uint32_t(2)); }), Value(0.6)}; invoke(t51151, NM(276), SITE(32123), t51152, uint32_t(3)); }); });
}
(void)({ const Value t51156 = P15_28532; ({ const Value t51157[] = {Value((a2_28580 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t51158 = K2_28531; ({ const Value t51159[] = {({ const Value t51160 = K2_28531; ({ const Value t51161[] = {({ const Value t51162 = L5_28538; ({ const Value t51163[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t51162, NM(297), SITE(32124), t51163, uint32_t(1)); }); }), G.WARM16_2817, Value((0.75 * num(get(L5_28538, NM(224), SITE(32125)))))}; invoke(t51160, NM(264), SITE(32126), t51161, uint32_t(3)); }); })}; invoke(t51158, NM(263), SITE(32127), t51159, uint32_t(1)); }); })}; invoke(t51156, NM(113), SITE(32128), t51157, uint32_t(5)); }); });
(void)({ const Value t51164 = P15_28532; ({ const Value t51165[] = {listed({listed({Value((a2_28580 + 0.3)), Value(2.2)}), listed({Value(a2_28580), Value(2.9)}), listed({Value((a2_28580 + 3.9)), Value(2.9)}), listed({Value((a2_28580 + 3.7)), Value(2.2)})}), ({ const Value t51166[] = {({ Value t51168 = G.STRONG_2621; element(t51168, double(i32((num(({ const Value t51167[] = {Value((20.0 + e_28579))}; call(r_28533, undefined, t51167, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51166, uint32_t(1)); })}; invoke(t51164, NM(275), SITE(32129), t51165, uint32_t(2)); }); });
(void)({ const Value t51169 = P15_28532; ({ const Value t51170[] = {Value((a2_28580 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t51171[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_28534, undefined, t51171, uint32_t(1)); })}; invoke(t51169, NM(113), SITE(32130), t51170, uint32_t(5)); }); });
(void)({ const Value t51172 = P15_28532; ({ const Value t51173[] = {({ Value t51174 = listed({TX(2169), TX(2170), TX(2171), TX(2172), TX(2173), TX(2174)}); element(t51174, Jmod(double(i32(num(add(i_28535, Value(e_28579)))) & i32(255.0)), 6.0)); }), Value((a2_28580 + 3.1)), Value(2.82), Value(0.5), ({ const Value t51175 = K2_28531; ({ const Value t51176[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t51175, NM(263), SITE(32131), t51176, uint32_t(2)); }); })}; invoke(t51172, NM(39), SITE(32132), t51173, uint32_t(5)); }); });
if ((less(({ const Value t51177[] = {Value((30.0 + e_28579))}; call(r_28533, undefined, t51177, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t51178[] = {K2_28531, add(i_28535, Value(e_28579))}; call(G.day10_2613, undefined, t51178, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t51179 = K2_28531; ({ const Value t51180[] = {add(add(X_28537, Value(a2_28580)), Value(1.8)), Value(60.0), ({ Obj* t51181 = object(2); copyInto(t51181, ({ const Value t51182 = K2_28531; ({ const Value t51183[] = {add(i_28535, Value(e_28579))}; invoke(t51182, NM(379), SITE(32133), t51183, uint32_t(1)); }); })); t51181->put(NM(145), Value((truthy(double(i32(e_28579) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t51181}; })}; invoke(t51179, NM(157), SITE(32134), t51180, uint32_t(3)); }); });
}
}
} }
(void)({ Value t51186 = add(add(X_28537, Value(w_28543)), Value(0.6)); Value t51187 = ({ 0.0; undefined; }); f2923(K2_28531, TX(2121), t51186, Value(61.0), Value(8.0), i_28535, mat5_28534, t51187, ({ const Value t51184 = P15_28532; ({ const Value t51185[] = {Value(0.0)}; invoke(t51184, NM(271), SITE(32135), t51185, uint32_t(1)); }); })); });
}
} else {
if (less(u_28542, Value(0.93), 0)) {
{
double fl_28584 = (5.0 + double(i32((num(({ const Value t51188[] = {Value(2.0)}; call(r_28533, undefined, t51188, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_28585 = ({ const Value t51189[] = {({ Value t51191 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t51191, double(i32((num(({ const Value t51190[] = {Value(3.0)}; call(r_28533, undefined, t51190, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51189, uint32_t(1)); });
(void)({ const Value t51192 = P15_28532; ({ const Value t51193[] = {Value(0.0), Value(0.0), Value(w_28543), Value(((fl_28584 * 3.0) + 0.4)), wall6_28585}; invoke(t51192, NM(113), SITE(32136), t51193, uint32_t(5)); }); });
(void)f3181(0.5, 0.4, (w_28543 - 1.0), (fl_28584 * 3.0), 6.0, fl_28584, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_28535, c2_28539, P15_28532, K2_28531, L5_28538);
{ double f3_28586 = 0.0;
for (; (f3_28586 < fl_28584); (f3_28586 = (f3_28586 + 1.0))) {
{
(void)({ const Value t51195 = P15_28532; ({ const Value t51196[] = {Value(0.4), Value(((f3_28586 * 3.0) + 0.3)), Value((w_28543 * 0.4)), Value(0.9), ({ const Value t51197[] = {({ Value t51199 = G.STRONG_2621; element(t51199, double(i32((num(({ const Value t51198[] = {Value(4.0)}; call(r_28533, undefined, t51198, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51197, uint32_t(1)); }), Value(less(get(P15_28532, NM(265), SITE(32137)), Value(4.0), 1))}; invoke(t51195, NM(113), SITE(32138), t51196, uint32_t(6)); }); });
(void)({ const Value t51200 = P15_28532; ({ const Value t51201[] = {Value((w_28543 * 0.56)), Value(((f3_28586 * 3.0) + 0.3)), Value((w_28543 * 0.4)), Value(0.9), ({ const Value t51202[] = {({ Value t51204 = G.STRONG_2621; element(t51204, double(i32((num(({ const Value t51203[] = {Value(4.0)}; call(r_28533, undefined, t51203, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_28534, undefined, t51202, uint32_t(1)); }), Value(less(get(P15_28532, NM(265), SITE(32139)), Value(4.0), 1))}; invoke(t51200, NM(113), SITE(32140), t51201, uint32_t(6)); }); });
}
} }
{ double e_28587 = 0.0;
for (; (e_28587 < 4.0); (e_28587 = (e_28587 + 1.0))) {
(void)({ const Value t51206 = P15_28532; ({ const Value t51207[] = {listed({listed({listed({Value((w_28543 * (0.1 + (0.24 * e_28587)))), Value(((fl_28584 * 3.0) + 0.4))}), listed({Value((w_28543 * (0.1 + (0.24 * e_28587)))), Value(((fl_28584 * 3.0) + 1.6))})})}), ({ const Value t51208[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_28534, undefined, t51208, uint32_t(1)); }), Value(1.0)}; invoke(t51206, NM(276), SITE(32141), t51207, uint32_t(3)); }); });
} }
}
} else {
for (Walk t51209(listed({Value(4.0), Value(12.0), Value(19.0)})); t51209.next();) { Value a2_28588 = t51209.now();
(void)({ Value t51213 = (equal(a2_28588, Value(12.0)) ? TX(2121) : TX(2122)); Value t51214 = add(X_28537, a2_28588); double t51215 = (8.0 + (2.0 * num(({ const Value t51210[] = {a2_28588}; call(r_28533, undefined, t51210, uint32_t(1)); })))); Value t51216 = add(i_28535, a2_28588); Value t51217 = ({ 0.0; undefined; }); f2923(K2_28531, t51213, t51214, Value(61.0), Value(t51215), t51216, mat5_28534, t51217, ({ const Value t51211 = P15_28532; ({ const Value t51212[] = {Value(0.0)}; invoke(t51211, NM(271), SITE(32142), t51212, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3178(const Call& c) { (void)c;  return Value(f3178(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// tree3 91206
Value f3226(Value K2_29045, Value P15_29046, Value a2_29047, Value h4_29048, Value s2_29049, Value col_29050, Value kind3_29051) { Globals& G = *now_; if (missing(kind3_29051)) kind3_29051 = TX(2186); 
Value g_29052 = element(({ const Value t52112 = G.TREES_2987; const Value t52113 = kind3_29051; Value t52111 = element(t52112, t52113); if (!truthy(t52111)) { t52111 = ({ const Value t52114 = G.shapes6_2971; const Value t52115 = element(t52114, kind3_29051); call(t52115, t52114, nullptr, uint32_t(0)); }); put(t52112, t52113, t52111); } t52111; }), Jmod(std::fabs(num(s2_29049)), 4.0)); Value l_29053 = ({ const Value t52117 = ({ const bool t52116 = ((num(get(P15_29046, NM(265), SITE(32714))) * num(h4_29048)) < 62.0); !t52116 ? Value(t52116) : get(g_29052, NM(433), SITE(32715)); }); truthy(t52117) ? t52117 : g_29052; }); const Value t52118 = K2_29045; needObject(t52118); Value c2_29054 = get(t52118, NM(160), SITE(32716));
(void)({ const Value t52119 = c2_29054; invoke(t52119, NM(180), SITE(32717), nullptr, uint32_t(0)); });
for (Walk t52120(get(l_29053, NM(229), SITE(32718))); t52120.next();) { Value q2_29055 = t52120.now();
(void)({ const Value t52121 = q2_29055; ({ const Value t52122[] = {Value(function(w3227, "", 2, {c2_29054, P15_29046, a2_29047, h4_29048}, 2))}; invoke(t52121, NM(21), SITE(32719), t52122, uint32_t(1)); }); });
}
(void)({ const Value t52123 = col_29050; set(c2_29054, NM(27), t52123, SITE(32720)); t52123; });
(void)({ const Value t52124 = c2_29054; invoke(t52124, NM(182), SITE(32721), nullptr, uint32_t(0)); });
if (truthy(get(g_29052, NM(230), SITE(32722)))) {
{
(void)({ const Value t52125 = c2_29054; invoke(t52125, NM(180), SITE(32723), nullptr, uint32_t(0)); });
(void)({ const Value t52126 = get(g_29052, NM(230), SITE(32724)); ({ const Value t52127[] = {Value(function(w3228, "", 2, {c2_29054, P15_29046, a2_29047, h4_29048}, 2))}; invoke(t52126, NM(21), SITE(32725), t52127, uint32_t(1)); }); });
(void)({ const Value t52134 = ({ const Value t52128 = K2_29045; ({ const Value t52129[] = {({ const Value t52130 = K2_29045; ({ const Value t52131[] = {({ const Value t52132 = get(K2_29045, NM(192), SITE(32726)); ({ const Value t52133[] = {(equal(kind3_29051, TX(2187)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t52132, NM(297), SITE(32727), t52133, uint32_t(1)); }); }), get(get(K2_29045, NM(192), SITE(32728)), NM(79), SITE(32729)), Value(0.14)}; invoke(t52130, NM(264), SITE(32730), t52131, uint32_t(3)); }); })}; invoke(t52128, NM(263), SITE(32731), t52129, uint32_t(1)); }); }); set(c2_29054, NM(27), t52134, SITE(32732)); t52134; });
(void)({ const Value t52135 = c2_29054; invoke(t52135, NM(182), SITE(32733), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29046, NM(265), SITE(32734))) * num(h4_29048)) > 40.0) && !equal(kind3_29051, TX(2188)))) {
{
(void)({ const Value t52136 = c2_29054; invoke(t52136, NM(180), SITE(32735), nullptr, uint32_t(0)); });
for (Walk t52137(get(l_29053, NM(229), SITE(32736))); t52137.next();) { Value q2_29062 = t52137.now();
(void)({ const Value t52138 = q2_29062; ({ const Value t52139[] = {Value(function(w3229, "", 2, {c2_29054, P15_29046, a2_29047, h4_29048}, 2))}; invoke(t52138, NM(21), SITE(32737), t52139, uint32_t(1)); }); });
}
(void)({ const Value t52142 = ({ const Value t52140 = K2_29045; ({ const Value t52141[] = {get(K2_29045, NM(49), SITE(32738)), Value(0.28)}; invoke(t52140, NM(263), SITE(32739), t52141, uint32_t(2)); }); }); set(c2_29054, NM(179), t52142, SITE(32740)); t52142; });
(void)({ const double t52143 = 0.8; set(c2_29054, NM(183), Value(t52143), SITE(32741)); t52143; });
(void)({ const Value t52144 = c2_29054; invoke(t52144, NM(184), SITE(32742), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 92036
Value w3258(const Call& c) { (void)c;   const double y_29244 = num(c.fn->held_()[0]); const double w_29225 = num(c.fn->held_()[1]);  Value x_29248 = c[0]; 
return listed({listed({listed({x_29248, Value((y_29244 + 2.3))}), listed({add(x_29248, Value(0.5)), Value((y_29244 + 2.8))})}), listed({listed({add(x_29248, Value(((w_29225 + 1.0) / 4.0))), Value((y_29244 + 2.3))}), listed({Value((num(add(x_29248, Value(((w_29225 + 1.0) / 4.0)))) - 0.5)), Value((y_29244 + 2.8))})})});
}
// function 95639
Value w3311(const Call& c) { Globals& G = *now_; (void)c;   const Value t_29782 = c.fn->held_()[0]; const Value X_29780 = c.fn->held_()[1]; const Value back6_29785 = c.fn->held_()[2];  Value g_29803 = c[0]; 
double q2_29804 = (num(t_29782) - num(get(g_29803, NM(153), SITE(33631))));
return Value(((({ double t53937 = (num(get(g_29803, NM(8), SITE(33632))) * q2_29804); (t53937 - (((G.G10_3109 / 2.0) * q2_29804) * q2_29804)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t53938 = get(g_29803, NM(114), SITE(33633)); add(t53938, Value((num(get(g_29803, NM(7), SITE(33634))) * q2_29804))); })) - num(X_29780)))), back6_29785, 0)));
}
// function 95838
Value w3329(const Call& c) { (void)c;   Box* S37_29836 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_29920 = c[0]; Value __29921 = c[1]; Value k_29922 = c[2]; 
return add(a2_29920, Value((f3327(k_29922, S37_29836) ? 1.0 : 0.0)));
}
// id 97283
double f3342(Value k_30035, Value Q6_30022, Value i_30028) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t54488[] = {get(Q6_30022, NM(137), SITE(34063)), add(Value(7950.0), k_30035), i_30028}; call(G.hash_264, undefined, t54488, uint32_t(3)); }))));
}
// function 97901
Value w3405(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_30445 = c.fn->held_()[0]; const Value own9_30487 = c.fn->held_()[1]; const double sd_30486 = num(c.fn->held_()[2]); const Value i_30482 = c.fn->held_()[3];  Value B13_30489 = c[0]; 
return ({ const Value t55585 = G.FRONT2_3193; const Value t55586 = element(t55585, get(Q6_30445, NM(1215), SITE(34790))); ({ const Value t55587[] = {B13_30489, Value(14.4), get(own9_30487, NM(203), SITE(34791)), Value(sd_30486), i_30482}; call(t55586, t55585, t55587, uint32_t(5)); }); });
}
// function 98036
Value w3427(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; Box* e_30555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_30451 = c.fn->held_()[3];   
return ({ double t55666 = (40.0 + (num(e_30555->v) * 0.7)); double t55667 = (3.0 + (num(e_30555->v) * 0.35)); double t55668 = (0.7 * num(busy3_30451)); Value t55669 = add(Value(10.0), e_30555->v); f3390(K2_30444, Q6_30445, t55666, t55667, 34.0, t55668, num(t55669), made(SHAPE(548), {Value(true), Value(0.4), Value(0.0), Value(function(w3428, "look", 1, {}, 2))})); });
}
// function 98886
Value w3514(const Call& c) { Globals& G = *now_; (void)c;   const Value d_31130 = c.fn->held_()[0];   
Value l_31149 = Value(array());
{ double i_31150 = 0.0;
for (; ({ double t57317 = i_31150; (t57317 <= G.NU_3253); }); (i_31150 = (i_31150 + 1.0))) {
{
double u_31151 = ({ double t57319 = ({ double t57318 = i_31150; (t57318 / G.NU_3253); }); (t57319 * G.TAU49_3209); }); Value row8_31152 = Value(array());
{ double j_31153 = 0.0;
for (; ({ double t57321 = j_31153; (t57321 <= G.NV2_3254); }); (j_31153 = (j_31153 + 1.0))) {
{
double e_31154 = ((Jpow(({ double t57322 = j_31153; (t57322 / G.NV2_3254); }), 0.86) * M_PI) / 2.0); double r_31155 = std::cos(e_31154);
(void)({ const Value t57323 = row8_31152; ({ const Value t57324[] = {listed({({ Value t57325 = get(d_31130, NM(654), SITE(35798)); add(t57325, Value(((num(get(d_31130, NM(121), SITE(35799))) * r_31155) * std::cos(u_31151)))); }), ({ Value t57326 = get(d_31130, NM(1727), SITE(35800)); add(t57326, Value(((num(get(d_31130, NM(121), SITE(35801))) * r_31155) * std::sin(u_31151)))); }), Value((num(get(d_31130, NM(471), SITE(35802))) * std::sin(e_31154))), Value(((r_31155 * std::cos(u_31151)) / num(get(d_31130, NM(121), SITE(35803))))), Value(((r_31155 * std::sin(u_31151)) / num(get(d_31130, NM(121), SITE(35804))))), Value((std::sin(e_31154) / num(get(d_31130, NM(471), SITE(35805)))))})}; invoke(t57323, NM(2), SITE(35806), t57324, uint32_t(1)); }); });
}
} }
(void)({ const Value t57327 = l_31149; ({ const Value t57328[] = {row8_31152}; invoke(t57327, NM(2), SITE(35807), t57328, uint32_t(1)); }); });
}
} }
return l_31149;
}
// function 99011
Value w3532(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31238 = c.fn->held_()[1];  Value B13_31254 = c[0]; 
return ({ const Value t57438 = G.TOWER3_3173; ({ const Value t57439[] = {B13_31254, Value(2.0), Value(1.4), Value(f3530(6.0, i_31243, Q6_31238))}; invoke(t57438, NM(1726), SITE(35902), t57439, uint32_t(4)); }); });
}
// picture2 99139
Value f3560(Value E2_31342, Value key7_31343, double w_31344, double h4_31345, Value draw4_31346) { Globals& G = *now_; 
Value q2_31347 = ({ const Value t57579 = G.pics2_3268; ({ const Value t57580[] = {key7_31343}; invoke(t57579, NM(197), SITE(36007), t57580, uint32_t(1)); }); });
if (!truthy(q2_31347)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3268, NM(198), SITE(36008)), Value(14.0), 1)) {
(void)({ const Value t57581 = G.pics2_3268; ({ const Value t57582[] = {get(({ const Value t57584 = ({ const Value t57583 = G.pics2_3268; invoke(t57583, NM(479), SITE(36009), nullptr, uint32_t(0)); }); invoke(t57584, NM(535), SITE(36010), nullptr, uint32_t(0)); }), NM(536), SITE(36011))}; invoke(t57581, NM(537), SITE(36012), t57582, uint32_t(1)); }); });
}
double D10_31348 = Jmin(3.0, Jmax(1.0, num(({ const Value t57585 = get(global(NM(728), SITE(36013)), NM(729), SITE(36014)); truthy(t57585) ? t57585 : Value(1.0); })))); Value el2_31349 = ({ const Value t57586 = global(NM(5), SITE(36015)); ({ const Value t57587[] = {TX(19)}; invoke(t57586, NM(41), SITE(36016), t57587, uint32_t(1)); }); });
(void)({ const double t57588 = std::ceil((w_31344 * D10_31348)); set(el2_31349, NM(29), Value(t57588), SITE(36017)); t57588; });
(void)({ const double t57589 = std::ceil((h4_31345 * D10_31348)); set(el2_31349, NM(42), Value(t57589), SITE(36018)); t57589; });
Value g_31350 = ({ const Value t57590 = el2_31349; ({ const Value t57591[] = {TX(20)}; invoke(t57590, NM(43), SITE(36019), t57591, uint32_t(1)); }); });
if (!truthy(g_31350)) {
return null;
}
(void)({ const Value t57592 = g_31350; ({ const Value t57593[] = {Value(D10_31348), Value(D10_31348)}; invoke(t57592, NM(176), SITE(36020), t57593, uint32_t(2)); }); });
(void)({ const Value t57594 = g_31350; ({ const Value t57595[] = {Value((w_31344 / 2.0)), Value((h4_31345 / 2.0))}; invoke(t57594, NM(201), SITE(36021), t57595, uint32_t(2)); }); });
(void)({ const Value t57596 = TX(91); set(g_31350, NM(177), t57596, SITE(36022)); t57596; });
(void)({ const Value t57597[] = {g_31350}; call(draw4_31346, undefined, t57597, uint32_t(1)); });
(void)({ const Value t57598 = G.pics2_3268; ({ const Value t57599[] = {key7_31343, (q2_31347 = el2_31349)}; invoke(t57598, NM(200), SITE(36023), t57599, uint32_t(2)); }); });
}
}
return q2_31347;
}
// function 100016
Value w3594(const Call& c) { (void)c;   const Value K2_31763 = c.fn->held_()[0]; const Value q2_31767 = c.fn->held_()[1]; const Value S37_31768 = c.fn->held_()[2]; Box* k_31769 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3603(K2_31763, q2_31767, S37_31768, num(k_31769->v));
}
// glassdome 101438
Value f3660(Value K2_32253, Value P15_32254, Value x_32255, Value R5_32256, Value o_32257) { Globals& G = *now_; if (missing(o_32257)) o_32257 = Value(object()); 
const Value t59517 = K2_32253; needObject(t59517); Value c2_32258 = get(t59517, NM(160), SITE(37183)); Value L5_32259 = get(t59517, NM(192), SITE(37184)); Value mat5_32260 = get(o_32257, NM(270), SITE(37185)); Value seed2_32261 = ({ const Value t59518 = get(o_32257, NM(137), SITE(37186)); truthy(t59518) ? t59518 : Value(1.0); }); Value h4_32262 = ({ const Value t59519 = get(o_32257, NM(203), SITE(37187)); truthy(t59519) ? t59519 : Value(0.62); }); Value n3_32263 = get(L5_32259, NM(224), SITE(37188)); Value inside12_32264 = ({ const Value t59520 = K2_32253; ({ const Value t59521[] = {({ const Value t59522 = K2_32253; ({ const Value t59523[] = {({ const Value t59524 = mat5_32260; ({ const Value t59525[] = {({ const Value t59526 = get(o_32257, NM(419), SITE(37189)); truthy(t59526) ? t59526 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t59524, NM(1731), SITE(37190), t59525, uint32_t(1)); }); }), ({ const Value t59527 = get(o_32257, NM(240), SITE(37191)); truthy(t59527) ? t59527 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_32263)))}; invoke(t59522, NM(264), SITE(37192), t59523, uint32_t(3)); }); })}; invoke(t59520, NM(263), SITE(37193), t59521, uint32_t(1)); }); });
if (less(n3_32263, Value(0.02), 1)) {
(void)({ const Value t59528[] = {K2_32253, ({ const Value t59529 = P15_32254; ({ const Value t59530[] = {x_32255}; invoke(t59529, NM(114), SITE(37194), t59530, uint32_t(1)); }); }), ({ const Value t59531 = P15_32254; ({ const Value t59532[] = {Value((num(R5_32256) * 0.2))}; invoke(t59531, NM(271), SITE(37195), t59532, uint32_t(1)); }); }), Value(((num(R5_32256) * num(get(P15_32254, NM(265), SITE(37196)))) * 1.7)), ({ const Value t59533 = get(o_32257, NM(240), SITE(37197)); truthy(t59533) ? t59533 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_32263)))}; call(G.glow3_2708, undefined, t59528, uint32_t(6)); });
}
Value line10_32266 = ({ const Value t59534 = global(NM(175), SITE(37198)); ({ const Value t59535[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w3662, "", 2, {x_32255, R5_32256, h4_32262}, 2))}; invoke(t59534, NM(131), SITE(37199), t59535, uint32_t(2)); }); });
(void)({ const Value t59536 = P15_32254; ({ const Value t59537[] = {line10_32266, inside12_32264, Value(false)}; invoke(t59536, NM(275), SITE(37200), t59537, uint32_t(3)); }); });
if (((num(get(P15_32254, NM(265), SITE(37201))) * num(R5_32256)) > 12.0)) {
{
(void)({ const Value t59545 = ({ const Value t59538 = K2_32253; ({ const Value t59539[] = {({ const Value t59540 = K2_32253; ({ const Value t59541[] = {({ const Value t59542 = mat5_32260; ({ const Value t59543[] = {({ const Value t59544 = get(o_32257, NM(1028), SITE(37202)); truthy(t59544) ? t59544 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t59542, NM(1731), SITE(37203), t59543, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_32263)))}; invoke(t59540, NM(264), SITE(37204), t59541, uint32_t(3)); }); })}; invoke(t59538, NM(263), SITE(37205), t59539, uint32_t(1)); }); }); set(c2_32258, NM(27), t59545, SITE(37206)); t59545; });
(void)({ const Value t59546 = c2_32258; invoke(t59546, NM(180), SITE(37207), nullptr, uint32_t(0)); });
{ double i_32272 = 0.0;
for (; (i_32272 < 13.0); (i_32272 = (i_32272 + 1.0))) {
{
double u_32273 = ((((i_32272 + 0.5) / 13.0) * 1.8) - 0.9); double r_32274 = (num(R5_32256) * (0.07 + (0.1 * num(({ const Value t59548[] = {seed2_32261, Value(i_32272)}; call(G.hash_264, undefined, t59548, uint32_t(2)); }))))); double y_32275 = ({ double t59550 = (f3661(u_32273, R5_32256, h4_32262) - r_32274); Jmin(t59550, Jmax(r_32274, (num(R5_32256) * (0.06 + (0.22 * num(({ const Value t59549[] = {seed2_32261, Value(i_32272), Value(2.0)}; call(G.hash_264, undefined, t59549, uint32_t(3)); }))))))); });
if ((y_32275 < (r_32274 * 0.9))) {
continue;
}
(void)({ const Value t59551 = c2_32258; ({ const Value t59552[] = {({ const Value t59553 = P15_32254; ({ const Value t59554[] = {add(add(x_32255, Value((u_32273 * num(R5_32256)))), Value(r_32274))}; invoke(t59553, NM(114), SITE(37208), t59554, uint32_t(1)); }); }), ({ const Value t59555 = P15_32254; ({ const Value t59556[] = {Value(y_32275)}; invoke(t59555, NM(271), SITE(37209), t59556, uint32_t(1)); }); })}; invoke(t59551, NM(187), SITE(37210), t59552, uint32_t(2)); }); });
(void)({ const Value t59557 = c2_32258; ({ const Value t59558[] = {({ const Value t59559 = P15_32254; ({ const Value t59560[] = {add(x_32255, Value((u_32273 * num(R5_32256))))}; invoke(t59559, NM(114), SITE(37211), t59560, uint32_t(1)); }); }), ({ const Value t59561 = P15_32254; ({ const Value t59562[] = {Value(y_32275)}; invoke(t59561, NM(271), SITE(37212), t59562, uint32_t(1)); }); }), Value((r_32274 * num(get(P15_32254, NM(265), SITE(37213))))), Value(0.0), Value(G.TAU53_3358)}; invoke(t59557, NM(196), SITE(37214), t59558, uint32_t(5)); }); });
(void)({ const Value t59563 = c2_32258; ({ const Value t59564[] = {Value((num(({ const Value t59565 = P15_32254; ({ const Value t59566[] = {add(x_32255, Value((u_32273 * num(R5_32256))))}; invoke(t59565, NM(114), SITE(37215), t59566, uint32_t(1)); }); })) - 0.5)), ({ const Value t59567 = P15_32254; ({ const Value t59568[] = {Value(y_32275)}; invoke(t59567, NM(271), SITE(37216), t59568, uint32_t(1)); }); }), Value(1.0), Value((y_32275 * num(get(P15_32254, NM(265), SITE(37217)))))}; invoke(t59563, NM(245), SITE(37218), t59564, uint32_t(4)); }); });
}
} }
(void)({ const Value t59569 = c2_32258; invoke(t59569, NM(182), SITE(37219), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59570 = P15_32254; ({ const Value t59571[] = {listed({line10_32266}), null, Value(1.1)}; invoke(t59570, NM(276), SITE(37220), t59571, uint32_t(3)); }); });
Value ribs3_32267 = Value(array());
for (Walk t59572(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t59572.next();) { Value u_32276 = t59572.now();
(void)({ const Value t59573 = ribs3_32267; ({ const Value t59574[] = {({ const Value t59575 = global(NM(175), SITE(37221)); ({ const Value t59576[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3663, "", 2, {x_32255, u_32276, R5_32256, h4_32262}, 2))}; invoke(t59575, NM(131), SITE(37222), t59576, uint32_t(2)); }); })}; invoke(t59573, NM(2), SITE(37223), t59574, uint32_t(1)); }); });
}
for (Walk t59577(listed({Value(0.36), Value(0.7)})); t59577.next();) { Value v_32280 = t59577.now();
(void)({ const Value t59578 = ribs3_32267; ({ const Value t59579[] = {listed({listed({Value((num(x_32255) - (num(R5_32256) * std::cos((num(v_32280) * 1.2))))), Value(({ double t59580 = (num(R5_32256) * num(h4_32262)); (t59580 * std::sin((num(v_32280) * 1.2))); }))}), listed({add(x_32255, Value((num(R5_32256) * std::cos((num(v_32280) * 1.2))))), Value(({ double t59581 = (num(R5_32256) * num(h4_32262)); (t59581 * std::sin((num(v_32280) * 1.2))); }))})})}; invoke(t59578, NM(2), SITE(37224), t59579, uint32_t(1)); }); });
}
(void)({ const Value t59582 = c2_32258; const Value t59584 = get(t59582, NM(30), SITE(37225)); const double t59585 = (num(t59584) * 0.6); set(t59582, NM(30), Value(t59585), SITE(37226)); t59585; });
(void)({ const Value t59586 = P15_32254; ({ const Value t59587[] = {ribs3_32267, null, Value(0.7)}; invoke(t59586, NM(276), SITE(37227), t59587, uint32_t(3)); }); });
(void)({ const Value t59588 = c2_32258; const Value t59590 = get(t59588, NM(30), SITE(37228)); const double t59591 = (num(t59590) / 0.6); set(t59588, NM(30), Value(t59591), SITE(37229)); t59591; });
(void)({ const Value t59592 = P15_32254; ({ const Value t59593[] = {Value((num(x_32255) - (num(R5_32256) * 1.04))), Value((-0.3)), Value((num(R5_32256) * 2.08)), Value(Jmax(0.6, (num(R5_32256) * 0.06))), ({ const Value t59594[] = {({ const Value t59595 = get(o_32257, NM(209), SITE(37230)); truthy(t59595) ? t59595 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_32260, undefined, t59594, uint32_t(1)); })}; invoke(t59592, NM(113), SITE(37231), t59593, uint32_t(5)); }); });
return undefined;
}
// function 103062
Value w3706(const Call& c) { (void)c;   const Value N9_32554 = c.fn->held_()[0]; const Value c2_32559 = c.fn->held_()[1]; const Value x02_32555 = c.fn->held_()[2]; const Value SP_32557 = c.fn->held_()[3]; const Value Y_32558 = c.fn->held_()[4]; const Value H22_32571 = c.fn->held_()[5]; const Value css12_32561 = c.fn->held_()[6]; const Value col_32576 = c.fn->held_()[7]; const Value here3_32573 = c.fn->held_()[8];  Value l_32597 = c[0]; 
Value a2_32598 = element(l_32597, 0.0); Value b_32599 = element(l_32597, (num(lengthOf(l_32597, SITE(37605))) - 1.0)); Value A3_32600 = ({ const Value t60225 = a2_32598; !truthy(t60225) ? t60225 : f3705(a2_32598, Value((num(a2_32598) - 1.0)), 2.5, here3_32573, H22_32571, Y_32558, x02_32555, SP_32557); }); Value B13_32601 = ({ const bool t60226 = less(b_32599, Value((num(N9_32554) - 1.0)), 0); !t60226 ? Value(t60226) : f3705(b_32599, add(b_32599, Value(1.0)), 2.5, here3_32573, H22_32571, Y_32558, x02_32555, SP_32557); });
(void)({ const Value t60227 = c2_32559; invoke(t60227, NM(180), SITE(37606), nullptr, uint32_t(0)); });
if (truthy(A3_32600)) {
(void)({ const Value t60228 = c2_32559; ({ const Value t60229[] = {element(A3_32600, 0.0), element(A3_32600, 1.0)}; invoke(t60228, NM(186), SITE(37607), t60229, uint32_t(2)); }); });
}
for (Walk t60230(l_32597); t60230.next();) { Value i_32602 = t60230.now();
(void)({ const Value t60231 = c2_32559; ({ const Value t60232[] = {add(x02_32555, Value((num(i_32602) * num(SP_32557)))), element(Y_32558, i_32602)}; invoke(t60231, NM(186), SITE(37608), t60232, uint32_t(2)); }); });
}
if (truthy(B13_32601)) {
{
(void)({ const Value t60233 = c2_32559; ({ const Value t60234[] = {element(B13_32601, 0.0), element(B13_32601, 1.0)}; invoke(t60233, NM(186), SITE(37609), t60234, uint32_t(2)); }); });
(void)({ const Value t60235 = c2_32559; ({ const Value t60236[] = {element(B13_32601, 0.0), add(element(B13_32601, 2.0), Value(1.0))}; invoke(t60235, NM(186), SITE(37610), t60236, uint32_t(2)); }); });
}
}
{ double e_32603 = (num(lengthOf(l_32597, SITE(37611))) - 1.0);
for (; (e_32603 >= 0.0); (e_32603 = (e_32603 - 1.0))) {
(void)({ const Value t60238 = c2_32559; ({ const Value t60239[] = {add(x02_32555, Value((num(element(l_32597, e_32603)) * num(SP_32557)))), add(element(H22_32571, element(l_32597, e_32603)), Value(1.0))}; invoke(t60238, NM(186), SITE(37612), t60239, uint32_t(2)); }); });
} }
if (truthy(A3_32600)) {
(void)({ const Value t60240 = c2_32559; ({ const Value t60241[] = {element(A3_32600, 0.0), add(element(A3_32600, 2.0), Value(1.0))}; invoke(t60240, NM(186), SITE(37613), t60241, uint32_t(2)); }); });
}
(void)({ const Value t60242 = c2_32559; invoke(t60242, NM(185), SITE(37614), nullptr, uint32_t(0)); });
(void)({ const Value t60244 = ({ const Value t60243[] = {col_32576}; call(css12_32561, undefined, t60243, uint32_t(1)); }); set(c2_32559, NM(27), t60244, SITE(37615)); t60244; });
(void)({ const Value t60245 = c2_32559; invoke(t60245, NM(182), SITE(37616), nullptr, uint32_t(0)); });
return undefined;
}
// function 103831
Value w3776(const Call& c) { (void)c;     Value v_33175 = c[0]; 
return Value((num(v_33175) * 0.9));
}
// function 104056
Value w3804(const Call& c) { (void)c;   const Value K2_33299 = c.fn->held_()[0];  Value q2_33308 = c[0]; 
return ({ const Value t61914 = get(K2_33299, NM(150), SITE(38448)); ({ const Value t61915[] = {q2_33308}; invoke(t61914, NM(42), SITE(38449), t61915, uint32_t(1)); }); });
}
// function 104206
Value w3823(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33403 = c.fn->held_()[0];  Value X_33440 = c[0]; 
return ({ const Value t62296[] = {K2_33403, X_33440}; call(G.lookAt2_3493, undefined, t62296, uint32_t(2)); });
}
// function 104445
Value w3847(const Call& c) { (void)c;   const Value q2_33631 = c.fn->held_()[0];  Value e_33632 = c[0]; 
return ({ const Value t62690 = q2_33631; ({ const Value t62691[] = {e_33632}; invoke(t62690, NM(306), SITE(38854), t62691, uint32_t(1)); }); });
}
// posthouse 104676
Value f3870(Value K2_33752, Value P15_33753, double a2_33754, double w_33755, double s2_33756, Value X_33757) { Globals& G = *now_; 
Value f3_33758 = ({ const Value t62983[] = {K2_33752}; call(G.near6_2704, undefined, t62983, uint32_t(1)); }); Value wood5_33760 = ({ const Value t62984[] = {({ Value t62985 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t62985, double(i32((num(f3871(1.0, s2_33756)) * 3.0)) | i32(0.0))); })}; call(f3_33758, undefined, t62984, uint32_t(1)); }); Value t_33761 = ({ const Value t62986[] = {K2_33752}; call(G.hourOf_3425, undefined, t62986, uint32_t(1)); }); bool open11_33762 = (less(t_33761, Value(7.5), 1) && less(t_33761, Value(20.0), 0)); double y12_33763 = 2.75; double y2_33764 = 5.3;
(void)({ const Value t62987 = P15_33753; ({ const Value t62988[] = {Value((a2_33754 + 0.3)), Value(0.0), Value((w_33755 - 0.6)), Value(y12_33763), ({ const Value t62989[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_33758, undefined, t62989, uint32_t(1)); })}; invoke(t62987, NM(113), SITE(39027), t62988, uint32_t(5)); }); });
(void)({ const Value t62990[] = {K2_33752, P15_33753, Value((a2_33754 + 0.5)), Value(0.3), Value((w_33755 * 0.4)), Value(2.05), wood5_33760, Value(s2_33756)}; call(G.lattice2_3536, undefined, t62990, uint32_t(8)); });
if ((open11_33762 && less(f3871(2.0, s2_33756), Value(0.7), 0))) {
{
(void)({ const Value t62991 = P15_33753; ({ const Value t62992[] = {Value((a2_33754 + (w_33755 * 0.5))), Value(0.1), Value((w_33755 * 0.4)), Value(2.2), ({ const Value t62993 = K2_33752; ({ const Value t62994[] = {({ const Value t62995 = K2_33752; ({ const Value t62996[] = {({ const Value t62997 = get(K2_33752, NM(192), SITE(39028)); ({ const Value t62998[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t62997, NM(297), SITE(39029), t62998, uint32_t(1)); }); }), G.WARM24_3417, Value(((0.8 * num(({ const Value t62999[] = {K2_33752}; call(G.eve3_3436, undefined, t62999, uint32_t(1)); }))) + 0.1))}; invoke(t62995, NM(264), SITE(39030), t62996, uint32_t(3)); }); })}; invoke(t62993, NM(263), SITE(39031), t62994, uint32_t(1)); }); })}; invoke(t62991, NM(113), SITE(39032), t62992, uint32_t(5)); }); });
{ double e_33767 = 0.0;
for (; (e_33767 < 4.0); (e_33767 = (e_33767 + 1.0))) {
(void)({ const Value t63001 = P15_33753; ({ const Value t63002[] = {Value(((a2_33754 + (w_33755 * 0.52)) + ((e_33767 * w_33755) * 0.09))), Value(0.1), Value((w_33755 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t63003[] = {Value(s2_33756), Value(e_33767)}; call(G.hash_264, undefined, t63003, uint32_t(2)); }))))), ({ const Value t63004[] = {({ Value t63005 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t63005, e_33767); })}; call(f3_33758, undefined, t63004, uint32_t(1)); }), Value(false)}; invoke(t63001, NM(113), SITE(39033), t63002, uint32_t(6)); }); });
} }
(void)({ const Value t63006[] = {K2_33752, P15_33753, Value((a2_33754 + (w_33755 * 0.5))), Value(2.4), Value((w_33755 * 0.4)), Value(0.7), ({ Value t63007 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t63007, double(i32((num(f3871(3.0, s2_33756)) * 3.0)) | i32(0.0))); }), ({ const Value t63008[] = {listed({TX(2350), TX(2408), TX(2407), TX(2409), TX(2410), TX(2411)}), Value(s2_33756)}; call(G.turnOf_3488, undefined, t63008, uint32_t(2)); })}; call(G.noren_3450, undefined, t63006, uint32_t(8)); });
}
} else {
(void)({ const Value t63009[] = {K2_33752, P15_33753, Value((a2_33754 + (w_33755 * 0.5))), Value(0.3), Value((w_33755 * 0.4)), Value(2.05), Value(5.0), Value(s2_33756), wood5_33760}; call(G.shoji_3535, undefined, t63009, uint32_t(9)); });
}
(void)({ const Value t63010 = P15_33753; ({ const Value t63011[] = {Value((a2_33754 - 0.1)), Value(y12_33763), Value((w_33755 + 0.2)), Value((y2_33764 - y12_33763)), ({ const Value t63012[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_33758, undefined, t63012, uint32_t(1)); })}; invoke(t63010, NM(113), SITE(39034), t63011, uint32_t(5)); }); });
(void)({ const Value t63013 = P15_33753; ({ const Value t63014[] = {Value((a2_33754 - 0.2)), Value((y12_33763 - 0.1)), Value((w_33755 + 0.4)), Value(0.24), wood5_33760}; invoke(t63013, NM(113), SITE(39035), t63014, uint32_t(5)); }); });
(void)({ const Value t63015[] = {K2_33752, P15_33753, Value((a2_33754 + 0.2)), Value((y12_33763 + 0.5)), Value((w_33755 - 0.4)), Value(1.35), wood5_33760, Value((s2_33756 + 3.0)), Value(0.22)}; call(G.lattice2_3536, undefined, t63015, uint32_t(9)); });
(void)({ const Value t63016 = P15_33753; ({ const Value t63017[] = {listed({listed({listed({Value((a2_33754 - 0.15)), Value((y12_33763 + 0.55))}), listed({Value(((a2_33754 + w_33755) + 0.15)), Value((y12_33763 + 0.55))})})}), wood5_33760, Value(1.6)}; invoke(t63016, NM(276), SITE(39036), t63017, uint32_t(3)); }); });
Value top3_33765 = ({ const Value t63018[] = {({ const Value t63019 = K2_33752; ({ const Value t63020[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3871(5.0, s2_33756), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t63019, NM(264), SITE(39037), t63020, uint32_t(3)); }); })}; call(f3_33758, undefined, t63018, uint32_t(1)); });
(void)({ const Value t63021[] = {K2_33752, P15_33753, Value((a2_33754 + (w_33755 / 2.0))), Value(w_33755), Value(y2_33764), Value(1.8), top3_33765, made(SHAPE(621), {TX(190), Value(0.7), Value(0.5), Value(false)})}; call(G.roof2_3445, undefined, t63021, uint32_t(8)); });
if ((less(f3871(5.0, s2_33756), Value(0.5), 0) && less(get(P15_33753, NM(265), SITE(39038)), Value(4.0), 1))) {
{ double e_33768 = 0.0;
for (; (e_33768 < 10.0); (e_33768 = (e_33768 + 1.0))) {
(void)({ const Value t63023 = P15_33753; ({ const Value t63024[] = {({ const Value t63025[] = {Value((s2_33756 + e_33768)), Value((a2_33754 + (w_33755 * (0.06 + (0.098 * e_33768))))), Value(((y2_33764 + 0.45) + (0.62 * double(i32(e_33768) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_2721, undefined, t63025, uint32_t(7)); }), ({ const Value t63026[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_33758, undefined, t63026, uint32_t(1)); }), Value(false)}; invoke(t63023, NM(275), SITE(39039), t63024, uint32_t(3)); }); });
} }
}
if (less(f3871(6.0, s2_33756), Value(0.8), 0)) {
{
(void)({ const Value t63027 = P15_33753; ({ const Value t63028[] = {Value((a2_33754 + (w_33755 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t63029 = K2_33752; ({ const Value t63030[] = {({ const Value t63031 = K2_33752; ({ const Value t63032[] = {({ const Value t63033 = get(K2_33752, NM(192), SITE(39040)); ({ const Value t63034[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t63033, NM(297), SITE(39041), t63034, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t63035[] = {K2_33752}; call(G.eve3_3436, undefined, t63035, uint32_t(1)); })}; invoke(t63031, NM(264), SITE(39042), t63032, uint32_t(3)); }); })}; invoke(t63029, NM(263), SITE(39043), t63030, uint32_t(1)); }); })}; invoke(t63027, NM(113), SITE(39044), t63028, uint32_t(5)); }); });
(void)({ const Value t63036[] = {K2_33752, P15_33753, ({ const Value t63037[] = {listed({TX(2412), TX(2408), TX(2413)}), f3871(7.0, s2_33756)}; call(G.pickOf3_3491, undefined, t63037, uint32_t(2)); }), Value(((a2_33754 + (w_33755 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t63038 = K2_33752; ({ const Value t63039[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t63038, NM(263), SITE(39045), t63039, uint32_t(1)); }); })}; call(G.down2_3435, undefined, t63036, uint32_t(7)); });
if (less(({ const Value t63040[] = {K2_33752}; call(G.eve3_3436, undefined, t63040, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t63041[] = {K2_33752, ({ const Value t63042 = P15_33753; ({ const Value t63043[] = {Value((a2_33754 + (w_33755 * 0.48)))}; invoke(t63042, NM(114), SITE(39046), t63043, uint32_t(1)); }); }), ({ const Value t63044 = P15_33753; ({ const Value t63045[] = {Value(1.9)}; invoke(t63044, NM(271), SITE(39047), t63045, uint32_t(1)); }); }), Value((2.4 * num(get(P15_33753, NM(265), SITE(39048))))), G.WARM24_3417, Value((0.45 * num(({ const Value t63046[] = {K2_33752}; call(G.eve3_3436, undefined, t63046, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t63041, uint32_t(6)); });
}
}
}
if (less(f3871(8.0, s2_33756), Value(0.3), 0)) {
{
(void)({ const Value t63047 = P15_33753; ({ const Value t63048[] = {Value((a2_33754 + (w_33755 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t63049[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_33758, undefined, t63049, uint32_t(1)); })}; invoke(t63047, NM(113), SITE(39049), t63048, uint32_t(5)); }); });
{ double e_33769 = 0.0;
for (; (e_33769 < 4.0); (e_33769 = (e_33769 + 1.0))) {
(void)({ const Value t63051 = P15_33753; ({ const Value t63052[] = {({ const Value t63053[] = {Value(((s2_33756 * 3.0) + e_33769)), Value((((a2_33754 + (w_33755 * 0.1)) + 0.2) + (e_33769 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_2721, undefined, t63053, uint32_t(7)); }), ({ const Value t63054[] = {(truthy(double(i32(e_33769) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_33758, undefined, t63054, uint32_t(1)); }), Value(false)}; invoke(t63051, NM(275), SITE(39050), t63052, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// templegate 105134
Value f3901(Value K2_34011, Value i_34012, Value T6_34013) { Globals& G = *now_; 
Value P15_34014 = ({ const Value t63784[] = {K2_34011, T6_34013}; call(G.at9_3543, undefined, t63784, uint32_t(2)); }); Value f3_34015 = ({ const Value t63785[] = {K2_34011}; call(G.near6_2704, undefined, t63785, uint32_t(1)); }); Value s2_34016 = get(i_34012, NM(137), SITE(39339));
(void)({ const Value t63786[] = {K2_34011, P15_34014, listed({listed({Value((-13.0)), Value(12.0), TX(2461)}), listed({Value(12.0), Value(14.0), TX(2461)}), listed({Value((-18.0)), Value(9.0), TX(2425)}), listed({Value(18.0), Value(12.0), TX(2461)}), listed({Value(9.0), Value(7.0), TX(2425)})}), s2_34016}; call(G.trees_3548, undefined, t63786, uint32_t(4)); });
for (Walk t63787(listed({Value((-1.0)), Value(1.0)})); t63787.next();) { Value d_34017 = t63787.now();
{
(void)({ const Value t63788 = P15_34014; ({ const Value t63789[] = {Value(((num(d_34017) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t63790[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34015, undefined, t63790, uint32_t(1)); })}; invoke(t63788, NM(113), SITE(39340), t63789, uint32_t(5)); }); });
(void)({ const Value t63791 = P15_34014; ({ const Value t63792[] = {listed({listed({Value(((num(d_34017) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34017) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34017) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34017) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t63793[] = {element(G.TILE5_3531, 1.0)}; call(f3_34015, undefined, t63793, uint32_t(1)); })}; invoke(t63791, NM(275), SITE(39341), t63792, uint32_t(2)); }); });
}
}
(void)({ double t63798 = (9.0 + (3.0 * num(({ const Value t63794 = T6_34013; ({ const Value t63795[] = {Value(1.0)}; invoke(t63794, NM(158), SITE(39342), t63795, uint32_t(1)); }); })))); f3861(K2_34011, P15_34014, 0.0, t63798, made(SHAPE(630), {s2_34016, ({ Value t63797 = listed({TX(2462), TX(2463), TX(2464)}); element(t63797, ({ const Value t63796[] = {s2_34016, Value(3.0)}; call(G.mod2_3490, undefined, t63796, uint32_t(2)); })); })})); });
for (Walk t63799(listed({Value((-1.0)), Value(1.0)})); t63799.next();) { Value d_34018 = t63799.now();
(void)({ const Value t63800[] = {K2_34011, P15_34014, Value((num(d_34018) * 8.0)), Value(2.0)}; call(G.lantern_3537, undefined, t63800, uint32_t(4)); });
}
(void)G.komainu_3538;
return undefined;
}
Value w3901(const Call& c) { (void)c;  return Value(f3901(c[0], c[1], c[2])); }
// r 105475
Value f3927(double n3_34268, Value s2_34261) { Globals& G = *now_; 
return ({ const Value t64669[] = {s2_34261, Value(n3_34268), Value(85.0)}; call(G.hash_264, undefined, t64669, uint32_t(3)); });
}
// face7 111112
Value f4184(Value l_36099, double d_36100, Value c3_36101, Value e_36095, Value a2_36081, Value dock_36078, Value L5_36076) { Globals& G = *now_; 
double o_36102 = ({ double t67750 = G.P13_3773; (t67750 + (num(e_36095) * d_36100)); }); Value g_36103 = ({ const Value t67751 = l_36099; ({ const Value t67752[] = {Value(function(w4185, "", 1, {a2_36081, dock_36078, Value(o_36102)}, 2))}; invoke(t67751, NM(16), SITE(41803), t67752, uint32_t(1)); }); });
(void)({ const Value t67753 = L5_36076; ({ Arr* t67754 = array(3); spread(t67754, (less(e_36095, Value(0.0), 0) ? listed({element(g_36103, 1.0), element(g_36103, 0.0), element(g_36103, 3.0), element(g_36103, 2.0)}) : g_36103)); t67754->push(c3_36101); t67754->push(Value(3.0)); const Value t67754r = invoke(t67753, NM(1437), SITE(41804), t67754->a, uint32_t(t67754->n)); keep(t67754); t67754r; }); });
return undefined;
}
// function 111491
Value w4214(const Call& c) { (void)c;   const Value lo_36295 = c.fn->held_()[0];  Value p2_36323 = c[0]; 
return Value((f4206(p2_36323) - 1.3));
}
// mid5 112318
double f4268(Value p_36801) { 
return (num(({ double t68987 = (-num(get(p_36801, NM(1764), SITE(42435)))); add(Value(t68987), get(p_36801, NM(1765), SITE(42436))); })) / 2.0);
}
// go4 115069
Value f4384(Value s2_37758) { 
if (truthy(get(s2_37758, NM(1833), SITE(43774)))) {
return get(s2_37758, NM(1833), SITE(43775));
}
Value u_37759 = get(s2_37758, NM(1048), SITE(43776)); Value d_37760 = (truthy(u_37759) ? (equal(get(u_37759, NM(1825), SITE(43778)), TX(2519)) ? f4384(u_37759) : get(u_37759, NM(127), SITE(43777))) : Value(0.0));
(void)({ const Value t70673 = ({ const Value t70672 = d_37760; truthy(t70672) ? t70672 : Value(1e-9); }); set(s2_37758, NM(1833), t70673, SITE(43779)); t70673; });
(void)({ const Value t70674 = s2_37758; const Value t70676 = get(t70674, NM(127), SITE(43780)); const Value t70677 = add(t70676, d_37760); set(t70674, NM(127), t70677, SITE(43781)); t70677; });
return get(s2_37758, NM(1833), SITE(43782));
}
// function 115271
Value w4421(const Call& c) { (void)c;   const Value z_37902 = c.fn->held_()[0]; const double ha_37913 = num(c.fn->held_()[1]); const double hb_37914 = num(c.fn->held_()[2]); const Value a2_37911 = c.fn->held_()[3]; const Value b_37912 = c.fn->held_()[4];  Value v_37924 = c[0]; 
return listed({element(v_37924, 0.0), element(v_37924, 1.0), Value((num(z_37902) - num(f4420(element(v_37924, 0.0), ha_37913, hb_37914, a2_37911, b_37912))))});
}
// spread3 115540
Value f4488(Value free4_38210, Value T6_38211) { 
{ bool go4_38247 = true;
for (; go4_38247; ) {
{
(void)(go4_38247 = false);
for (Walk t71412(free4_38210); t71412.next();) { Value p_38248 = t71412.now();
if (truthy(({ const bool t71417 = !truthy(get(p_38248, NM(1292), SITE(44374))); !t71417 ? Value(t71417) : ({ const Value t71415 = ({ const Value t71413 = T6_38211; ({ const Value t71414[] = {p_38248}; invoke(t71413, NM(197), SITE(44375), t71414, uint32_t(1)); }); }); ({ const Value t71416[] = {Value(function(w4489, "", 1, {p_38248}, 2))}; invoke(t71415, NM(56), SITE(44376), t71416, uint32_t(1)); }); }); }))) {
(void)({ const bool t71418 = (go4_38247 = true); set(p_38248, NM(1292), Value(t71418), SITE(44377)); t71418; });
}
}
}
} }
return undefined;
}
// land2 115836
Value f4516(Value x_38474, Value b_38475, Value swim2_38420, Value sc_38415, Value out10_38417, Value X_38440, Value ex_38446, Value eb_38447, Value Z6_38441, Value i_38416, Value sg_38423, double cs2_38432, double sn_38433) { 
if (!equal(swim2_38420, ({ 0.0; undefined; }))) {
return swim2_38420;
}
return ({ const Value t71750 = sc_38415; ({ const Value t71751[] = {out10_38417, ({ Value t71752 = add(X_38440, Value((num(element(ex_38446, 0.0)) * num(x_38474)))); add(t71752, Value((num(element(eb_38447, 0.0)) * num(b_38475)))); }), ({ Value t71753 = add(Z6_38441, Value((num(element(ex_38446, 1.0)) * num(x_38474)))); add(t71753, Value((num(element(eb_38447, 1.0)) * num(b_38475)))); }), ({ Value t71754 = get(i_38416, NM(114), SITE(44637)); add(t71754, Value(f4514(x_38474, b_38475, sg_38423, cs2_38432, sn_38433))); })}; invoke(t71750, NM(466), SITE(44638), t71751, uint32_t(4)); }); });
}
// body 115877
Value w4524(const Call& c) { (void)c;   const Value at18_38514 = c.fn->held_()[0]; const Value ex_38512 = c.fn->held_()[1]; const Value eb_38513 = c.fn->held_()[2]; const Value H6_38504 = c.fn->held_()[3];  Value s2_38518 = c[0]; 
return made(SHAPE(676), {at18_38514, ex_38512, eb_38513, get(H6_38504, NM(365), SITE(44658)), Value((truthy(({ const Value t71784 = ({ const Value t71783 = get(s2_38518, NM(1048), SITE(44659)); truthy(t71783) ? t71783 : Value(equal(get(s2_38518, NM(1825), SITE(44660)), TX(2518))); }); truthy(t71784) ? t71784 : Value(equal(get(s2_38518, NM(1825), SITE(44661)), TX(2249))); })) ? 0.0 : 8.0))});
}
// at 115925
Value w4534(const Call& c) { (void)c;   const Value at18_38533 = c.fn->held_()[0]; const Value y02_38567 = c.fn->held_()[1]; const Value out10_38523 = c.fn->held_()[2]; const Value off3_38525 = c.fn->held_()[3]; const Value sg_38529 = c.fn->held_()[4]; const Value cols3_38531 = c.fn->held_()[5]; const Value sc_38521 = c.fn->held_()[6]; const Value M7_38530 = c.fn->held_()[7];  Value x_38570 = c[0]; Value y_38571 = c[1]; Value b_38572 = c[2]; 
Value q2_38573 = f4528(x_38570, b_38572, off3_38525, sg_38529, cols3_38531, sc_38521, M7_38530, out10_38523);
return listed({element(q2_38573, 0.0), add(Value((num(y02_38567) - num(get(out10_38523, NM(8), SITE(44720))))), y_38571), element(q2_38573, 1.0)});
}
// function 115985
Value w4547(const Call& c) { (void)c;   const double n3_38632 = num(c.fn->held_()[0]); const double more8_38644 = num(c.fn->held_()[1]); const double cx_38633 = num(c.fn->held_()[2]); const Value at18_38629 = c.fn->held_()[3]; const Value f3_38628 = c.fn->held_()[4]; const double y_38645 = num(c.fn->held_()[5]); const double cb_38634 = num(c.fn->held_()[6]);  Value __38646 = c[0]; Value e_38647 = c[1]; 
double a2_38648 = (((num(e_38647) / n3_38632) * M_PI) * 2.0); double c2_38649 = std::cos(a2_38648); double s2_38650 = std::sin(a2_38648); double w_38651 = ((more8_38644 + (2.6 * std::sin(((a2_38648 * 3.0) + cx_38633)))) + (1.5 * std::sin(((a2_38648 * 7.0) + 1.0))));
return ({ const Value t71913[] = {Value((cx_38633 + ((Jsign(c2_38649) * Jpow(std::fabs(c2_38649), 0.6)) * ((({ Value t71914 = get(f3_38628, NM(256), SITE(44788)); (num(t71914) - num(get(f3_38628, NM(255), SITE(44789)))); }) / 2.0) + w_38651)))), Value(y_38645), Value((cb_38634 + ((Jsign(s2_38650) * Jpow(std::fabs(s2_38650), 0.6)) * ((({ Value t71915 = get(f3_38628, NM(1828), SITE(44790)); (num(t71915) - num(get(f3_38628, NM(1827), SITE(44791)))); }) / 2.0) + w_38651))))}; call(at18_38629, undefined, t71913, uint32_t(3)); });
}
// lanesEach 117088
Value w4607(const Call& c) { (void)c;      
return Value(2.0);
}
// paint 117468
Value w4656(const Call& c) { (void)c;   const Value q2_39357 = c.fn->held_()[0]; const Value K2_39350 = c.fn->held_()[1]; const Value X_39360 = c.fn->held_()[2]; const Value A3_39348 = c.fn->held_()[3]; const Value tone3_39355 = c.fn->held_()[4]; const Value line10_39354 = c.fn->held_()[5]; const Value st6_39349 = c.fn->held_()[6];   
double z_39363 = (30.0 - num(get(q2_39357, NM(143), SITE(45714))));
(void)({ Value t73379 = get(K2_39350, NM(160), SITE(45715)); Value t73380 = ({ const Value t73371 = K2_39350; ({ const Value t73372[] = {X_39360, Value(z_39363)}; invoke(t73371, NM(323), SITE(45716), t73372, uint32_t(2)); }); }); Value t73381 = ({ const Value t73373 = K2_39350; ({ const Value t73374[] = {({ const Value t73375 = get(A3_39348, NM(4), SITE(45717)); ({ const Value t73376[] = {X_39360}; invoke(t73375, NM(42), SITE(45718), t73376, uint32_t(1)); }); }), Value(z_39363)}; invoke(t73373, NM(324), SITE(45719), t73374, uint32_t(2)); }); }); double t73382 = ({ Value t73378 = get(K2_39350, NM(202), SITE(45720)); (num(t73378) / num(add(Value(z_39363), ({ const Value t73377 = get(K2_39350, NM(314), SITE(45721)); truthy(t73377) ? t73377 : Value(0.0); })))); }); f4593(t73379, t73380, t73381, Value(t73382), q2_39357, tone3_39355, line10_39354, get(st6_39349, NM(154), SITE(45722))); });
return undefined;
}
// function 118016
Value w4751(const Call& c) { Globals& G = *now_; (void)c;   const Value k_39939 = c.fn->held_()[0]; const Value mid5_39930 = c.fn->held_()[1]; const double at0_39932 = num(c.fn->held_()[2]); const Value side8_39922 = c.fn->held_()[3]; const double z_39921 = num(c.fn->held_()[4]);  const Value t74265 = listOf(c[0]); Value p_39943 = element(t74265, 0.0); Value u_39944 = element(t74265, 1.0); Value v_39945 = element(t74265, 2.0); 
return listed({(equal(k_39939, Value(1.0)) ? p_39943 : ({ const Value t74266 = p_39943; ({ const Value t74267[] = {Value(function(w4752, "", 2, {mid5_39930, k_39939}, 2))}; invoke(t74266, NM(16), SITE(46309), t74267, uint32_t(1)); }); })), listed({({ const Value t74268[] = {Value(at0_39932), u_39944, k_39939}; call(G.mix3_261, undefined, t74268, uint32_t(3)); }), ({ const Value t74269[] = {Value((num(side8_39922) * z_39921)), v_39945, k_39939}; call(G.mix3_261, undefined, t74269, uint32_t(3)); })})});
}
// dice6 118058
double f4755(double X_39980, Value side8_39975, Value sd_39851, Value n3_39977, Value free4_39849, Value sc_39843, Value z_39976, Value w_39850) { Globals& G = *now_; 
double j_39981 = (std::floor((X_39980 / 260.0)) + (less(side8_39975, Value(0.0), 1) ? G.OTHER3_4112 : 0.0));
return ((((less(({ const Value t74275[] = {sd_39851, add(Value(1773.0), n3_39977), Value(j_39981)}; call(G.hash_264, undefined, t74275, uint32_t(3)); }), Value(0.9), 1) || less(f4740(Value(X_39980), TX(2201), w_39850), Value(0.6), 0)) || !truthy(({ const Value t74276[] = {Value(X_39980), Value(24.0)}; call(free4_39849, undefined, t74276, uint32_t(2)); }))) || less(({ const Value t74277 = get(sc_39843, NM(79), SITE(46310)); ({ const Value t74278[] = {Value(X_39980), z_39976}; invoke(t74277, NM(333), SITE(46311), t74278, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t74274[] = {sd_39851, add(Value(1770.0), n3_39977), Value(j_39981)}; call(G.hash_264, undefined, t74274, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 121127
Value w4767(const Call& c) { (void)c;   const Value f3_40030 = c.fn->held_()[0];  Value q2_40034 = c[0]; 
return ({ const Value t74323[] = {get(q2_40034, NM(254), SITE(46336))}; call(f3_40030, undefined, t74323, uint32_t(1)); });
}
// at18 121202
Value f4787(Value z_40144, double d_40145, Value y02_40139, Value y12_40140, Value trim__40074, Value two10_40059, Value body__40073, Value D10_40068, Value A3_40052, Value high4_40051, Value S37_40050) { 
Value o_40147 = f4788(0.6, y02_40139, y12_40140, z_40144, d_40145, trim__40074, two10_40059, body__40073, D10_40068, A3_40052, high4_40051, S37_40050);
return f4782((({ Value t74595 = lengthOf(({ const Value t74593 = o_40147; ({ const Value t74594[] = {Value(function(w4790, "", 1, {}, 2))}; invoke(t74593, NM(53), SITE(46469), t74594, uint32_t(1)); }); }), SITE(46470)); less(t74595, Value((num(lengthOf(o_40147, SITE(46471))) * 0.3)), 1); }) ? o_40147 : f4788(0.16, y02_40139, y12_40140, z_40144, d_40145, trim__40074, two10_40059, body__40073, D10_40068, A3_40052, high4_40051, S37_40050)), 2.0);
}
// ustail 125701
Value f5070(Value P15_41683, Value top3_41684, double w_41685) { Globals& G = *now_; if (missing(w_41685)) w_41685 = 124.0; 
(void)({ const Value t77205 = P15_41683; ({ const Value t77206[] = {({ const Value t77207[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_41684) - 12.0)), Value(1.0)}; call(G.bx3_4223, undefined, t77207, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t77205, NM(127), SITE(47853), t77206, uint32_t(2)); }); });
(void)({ const Value t77208 = P15_41683; ({ const Value t77209[] = {({ const Value t77210[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_41684) - 12.0)), Value(1.0)}; call(G.bx3_4223, undefined, t77210, uint32_t(5)); }), Value(0.5), TX(246), Value(0.8)}; invoke(t77208, NM(579), SITE(47854), t77209, uint32_t(4)); }); });
(void)({ const Value t77211 = P15_41683; ({ const Value t77212[] = {({ const Value t77213[] = {Value(50.0), Value(50.0), Value(57.0), top3_41684}; call(G.bx3_4223, undefined, t77213, uint32_t(4)); }), TX(2656)}; invoke(t77211, NM(127), SITE(47855), t77212, uint32_t(2)); }); });
(void)({ const Value t77214[] = {P15_41683, Value((num(top3_41684) - 14.0)), Value(w_41685), TX(2656)}; call(G.deck3_4307, undefined, t77214, uint32_t(4)); });
Value d_41686 = ({ const Value t77215[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_4223, undefined, t77215, uint32_t(5)); });
(void)({ const Value t77216 = P15_41683; ({ const Value t77217[] = {d_41686, TX(2655)}; invoke(t77216, NM(202), SITE(47856), t77217, uint32_t(2)); }); });
(void)({ const Value t77218 = P15_41683; ({ const Value t77219[] = {d_41686, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.15)})})}; invoke(t77218, NM(266), SITE(47857), t77219, uint32_t(4)); }); });
{ double x_41687 = 0.0;
for (; (x_41687 < 108.0); (void)(x_41687 = (x_41687 + 30.0))) {
{
(void)({ const Value t77221 = P15_41683; ({ const Value t77222[] = {({ const Value t77223[] = {Value(({ double t77224 = x_41687; (t77224 + (truthy(x_41687) ? 0.0 : 1.0)); })), Value(48.4), Value((x_41687 + 15.0)), Value(54.6)}; call(G.bx3_4223, undefined, t77223, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t77221, NM(127), SITE(47858), t77222, uint32_t(2)); }); });
(void)({ const Value t77225 = P15_41683; ({ const Value t77226[] = {({ const Value t77227[] = {Value((x_41687 + 15.0)), Value(48.4), Value(Jmin((x_41687 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_4223, undefined, t77227, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t77225, NM(127), SITE(47859), t77226, uint32_t(2)); }); });
}
} }
(void)({ const Value t77228 = P15_41683; ({ const Value t77229[] = {({ const Value t77230[] = {Value(62.0), Value((num(top3_41684) - 28.0)), Value(122.0), Value((num(top3_41684) - 12.0)), Value(2.0)}; call(G.bx3_4223, undefined, t77230, uint32_t(5)); }), TX(2634)}; invoke(t77228, NM(127), SITE(47860), t77229, uint32_t(2)); }); });
for (Walk t77231(listed({listed({TX(47), Value(112.0)}), listed({TX(1999), Value(94.0)}), listed({TX(2648), Value(76.0)})})); t77231.next();) { const Value t77232 = listOf(t77231.now()); Value k_41688 = element(t77232, 0.0); Value x_41689 = element(t77232, 1.0);
{
(void)({ const Value t77233 = P15_41683; ({ const Value t77234[] = {k_41688, ({ const Value t77235[] = {x_41689, Value((num(top3_41684) - 20.0)), Value(6.0)}; call(G.ov3_4224, undefined, t77235, uint32_t(3)); })}; invoke(t77233, NM(287), SITE(47861), t77234, uint32_t(2)); }); });
(void)({ const Value t77236 = P15_41683; ({ const Value t77237[] = {({ const Value t77238[] = {x_41689, Value((num(top3_41684) - 20.0)), Value(6.4)}; call(G.ov3_4224, undefined, t77238, uint32_t(3)); }), Value(0.9), TX(246), Value(0.8)}; invoke(t77236, NM(579), SITE(47862), t77237, uint32_t(4)); }); });
}
}
for (Walk t77239(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t77239.next();) { Value x_41690 = t77239.now();
(void)({ const Value t77240 = P15_41683; ({ const Value t77241[] = {({ const Value t77242[] = {Value((num(x_41690) - 4.0)), Value((num(top3_41684) - 9.0)), add(x_41690, Value(4.0)), Value((num(top3_41684) - 5.0)), Value(1.0)}; call(G.bx3_4223, undefined, t77242, uint32_t(5)); }), TX(46)}; invoke(t77240, NM(202), SITE(47863), t77241, uint32_t(2)); }); });
}
(void)({ const Value t77243 = P15_41683; ({ const Value t77244[] = {Value((-34.0)), Value((num(top3_41684) - 22.0)), Value(30.5), Value(14.0)}; invoke(t77243, NM(670), SITE(47864), t77244, uint32_t(4)); }); });
return undefined;
}
// hays 126327
Value f5076(Value P15_41721) { Globals& G = *now_; 
for (Walk t77379(listed({listed({Value(176.0), listed({Value(57.0)})}), listed({Value(266.0), listed({Value(54.0)})})})); t77379.next();) { const Value t77380 = listOf(t77379.now()); Value y_41722 = element(t77380, 0.0); Value xs_41723 = element(t77380, 1.0);
for (Walk t77381(xs_41723); t77381.next();) { Value x_41724 = t77381.now();
for (Walk t77382(listed({Value((-1.0)), Value(1.0)})); t77382.next();) { Value s2_41725 = t77382.now();
{
double r_41726 = (less(y_41722, Value(200.0), 1) ? 46.0 : 58.0); double X_41727 = (num(s2_41725) * num(x_41724)); Value e_41728 = ({ const Value t77383[] = {Value(X_41727), Value((less(y_41722, Value(200.0), 1) ? 264.0 : 170.0)), Value(r_41726), Value((less(y_41722, Value(200.0), 1) ? 46.0 : 58.0))}; call(G.ov3_4224, undefined, t77383, uint32_t(4)); }); double Y_41729 = (less(y_41722, Value(200.0), 1) ? 264.0 : 170.0);
(void)({ const Value t77384 = P15_41721; ({ const Value t77385[] = {e_41728, listed({Value(186.0), Value(152.0), Value(86.0)})}; invoke(t77384, NM(202), SITE(47914), t77385, uint32_t(2)); }); });
{ double i_41730 = 1.0;
for (; (i_41730 < 8.0); (i_41730 = (i_41730 + 1.0))) {
(void)({ const Value t77387 = P15_41721; ({ const Value t77388[] = {({ const Value t77389[] = {Value((X_41727 + (1.4 * std::sin((i_41730 * 2.0))))), Value((Y_41729 + (1.2 * std::cos((i_41730 * 3.0))))), Value(((r_41726 * i_41730) / 8.0))}; call(G.ov3_4224, undefined, t77389, uint32_t(3)); }), Value(1.0), (truthy(double(i32(i_41730) & i32(1.0))) ? listed({Value(142.0), Value(110.0), Value(56.0)}) : listed({Value(212.0), Value(180.0), Value(112.0)})), Value(0.7)}; invoke(t77387, NM(204), SITE(47915), t77388, uint32_t(4)); }); });
} }
{ double i_41731 = 0.0;
for (; (i_41731 < 34.0); (i_41731 = (i_41731 + 1.0))) {
{
Value a2_41732 = add(Value((i_41731 * 2.4)), y_41722); double q2_41733 = ((r_41726 * std::sqrt(((i_41731 + 1.0) / 35.0))) * 0.96);
(void)({ const Value t77391 = P15_41721; ({ const Value t77392[] = {glue({TX(264), ({ const Value t77393[] = {Value((X_41727 + (q2_41733 * std::cos(num(a2_41732)))))}; call(G.N4_4220, undefined, t77393, uint32_t(1)); }), TX(1), ({ const Value t77394[] = {Value((Y_41729 + (q2_41733 * std::sin(num(a2_41732)))))}; call(G.N4_4220, undefined, t77394, uint32_t(1)); }), TX(2675), ({ const Value t77395[] = {Value((5.0 * std::sin((num(a2_41732) * 3.0))))}; call(G.N4_4220, undefined, t77395, uint32_t(1)); }), TX(1), ({ const Value t77396[] = {Value((4.0 * std::cos((num(a2_41732) * 5.0))))}; call(G.N4_4220, undefined, t77396, uint32_t(1)); })}), Value(0.7), (truthy(Jmod(i_41731, 3.0)) ? listed({Value(218.0), Value(188.0), Value(124.0)}) : listed({Value(128.0), Value(98.0), Value(50.0)})), Value(0.7)}; invoke(t77391, NM(204), SITE(47916), t77392, uint32_t(4)); }); });
}
} }
(void)({ const Value t77397 = P15_41721; ({ const Value t77398[] = {e_41728, Value((Y_41729 - r_41726)), Value((Y_41729 + r_41726)), listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(0.5), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t77397, NM(266), SITE(47917), t77398, uint32_t(4)); }); });
(void)({ const Value t77399 = P15_41721; ({ const Value t77400[] = {e_41728, Value(0.7), listed({Value(80.0), Value(60.0), Value(30.0)}), Value(0.7)}; invoke(t77399, NM(204), SITE(47918), t77400, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t77401 = P15_41721; ({ const Value t77402[] = {TX(2676), Value(2.2), listed({Value(196.0), Value(116.0), Value(40.0)}), Value(1.0)}; invoke(t77401, NM(579), SITE(47919), t77402, uint32_t(4)); }); });
return undefined;
}
// rearOf 142729
Value f5139(Value A3_42210, Value K2_42211, Value s2_42212, Value st6_42213) { Globals& G = *now_; 
Value w_42214 = get(A3_42210, NM(4), SITE(48480)); Value T6_42215 = get(get(A3_42210, NM(1148), SITE(48481)), NM(571), SITE(48482));
if (truthy(({ const Value t78315 = ({ const Value t78311 = get(w_42214, NM(123), SITE(48483)); truthy(t78311) ? t78311 : get(w_42214, NM(1856), SITE(48484)); }); truthy(t78315) ? t78315 : Value(!truthy(({ Value t78313; t78313 = ({ const Value t78314 = T6_42215; if (t78314.none()) goto L78312; get(t78314, NM(204), SITE(48485)); }); L78312: t78313; }))); }))) {
return null;
}
Value q2_42216 = ({ const Value t78316 = w_42214; ({ const Value t78317[] = {Value((num(s2_42212) - 6.0))}; invoke(t78316, NM(147), SITE(48486), t78317, uint32_t(1)); }); }); Value t_42217 = get(A3_42210, NM(1443), SITE(48487)); Value me_42218 = ({ const Value t78318 = t_42217; ({ const Value t78319[] = {s2_42212, Value(object())}; invoke(t78318, NM(54), SITE(48488), t78319, uint32_t(2)); }); }); double sn_42219 = std::sin(num(get(me_42218, NM(126), SITE(48489)))); double cs2_42220 = std::cos(num(get(me_42218, NM(126), SITE(48490)))); Value kind3_42221 = get(({ const Value t78320 = w_42214; ({ const Value t78321[] = {s2_42212, get(st6_42213, NM(153), SITE(48491))}; invoke(t78320, NM(54), SITE(48492), t78321, uint32_t(2)); }); }), NM(456), SITE(48493)); Value M7_42222 = f780(w_42214, s2_42212); double z_42223 = ({ Value t78326 = add(Value(30.0), ({ const Value t78322[] = {({ const Value t78323 = w_42214; ({ const Value t78324[] = {s2_42212}; invoke(t78323, NM(147), SITE(48494), t78324, uint32_t(1)); }); }), get(T6_42215, NM(590), SITE(48495))}; call(G.oursAt_277, undefined, t78322, uint32_t(2)); })); (num(t78326) - num(({ const Value t78325 = get(st6_42213, NM(742), SITE(48496)); truthy(t78325) ? t78325 : Value(0.0); }))); }); Value L5_42224 = get(K2_42211, NM(192), SITE(48497));
Value R5_42225 = G.out6_4740;
{ double i_42234 = 0.0;
for (; ({ double t78328 = i_42234; less(Value(t78328), lengthOf(G.AT3_4722, SITE(48498)), 0); }); (i_42234 = (i_42234 + 1.0))) {
{
Value p_42235 = ({ const Value t78329 = t_42217; ({ const Value t78330[] = {Value((num(s2_42212) - num(({ Value t78331 = G.AT3_4722; element(t78331, i_42234); })))), G.Q5_4724}; invoke(t78329, NM(54), SITE(48499), t78330, uint32_t(2)); }); }); double dx_42236 = ({ Value t78332 = get(p_42235, NM(7), SITE(48500)); (num(t78332) - num(get(me_42218, NM(7), SITE(48501)))); }); double dz_42237 = ({ Value t78333 = get(p_42235, NM(139), SITE(48502)); (num(t78333) - num(get(me_42218, NM(139), SITE(48503)))); });
(void)({ Value t78335 = get(R5_42225, NM(7), SITE(48504)); ({ const double t78334 = ((dx_42236 * cs2_42220) + (dz_42237 * sn_42219)); put(t78335, Value(i_42234), Value(t78334)); t78334; }); });
(void)({ Value t78338 = get(R5_42225, NM(8), SITE(48507)); double t78339 = i_42234; ({ const double t78337 = ({ Value t78336 = get(p_42235, NM(8), SITE(48505)); (num(t78336) - num(get(me_42218, NM(8), SITE(48506)))); }); put(t78338, Value(t78339), Value(t78337)); t78337; }); });
}
} }
Value b_42226 = get(R5_42225, NM(1016), SITE(48508));
(void)({ const double t78340 = 0.0; set(b_42226, NM(55), Value(t78340), SITE(48509)); t78340; });
double n3_42228 = std::floor(num(add(get(q2_42216, NM(146), SITE(48510)), Value(0.02)))); double m3_42229 = std::floor(num(add(get(q2_42216, NM(265), SITE(48511)), Value(0.02)))); double mid5_42230 = ({ double t78342 = ({ double t78341 = G.OURS_269; (t78341 + (G.LANE_268 * (n3_42228 - 1.0))); }); (t78342 + G.HALF5_4723); });
(void)f5140(Value((({ double t78343 = G.OURS_269; (t78343 - G.HALF5_4723); }) + 0.15)), 0.0, MISSING, b_42226, z_42223);
(void)f5140(Value((num(({ Value t78346 = ({ Value t78345 = ({ const Value t78344[] = {q2_42216}; call(G.base_275, undefined, t78344, uint32_t(1)); }); add(t78345, Value((G.LANE_268 * (m3_42229 - 1.0)))); }); add(t78346, Value(G.HALF5_4723)); })) - 0.15)), 0.0, MISSING, b_42226, z_42223);
{ double i_42241 = 1.0;
for (; (i_42241 < n3_42228); (i_42241 = (i_42241 + 1.0))) {
(void)f5140(Value(({ double t78350 = ({ double t78349 = G.OURS_269; (t78349 + ({ double t78348 = G.LANE_268; (t78348 * i_42241); })); }); (t78350 - G.HALF5_4723); })), 1.0, MISSING, b_42226, z_42223);
} }
{ double i_42242 = 1.0;
for (; (i_42242 < m3_42229); (i_42242 = (i_42242 + 1.0))) {
(void)f5140(Value(({ Value t78355 = ({ Value t78354 = ({ const Value t78352[] = {q2_42216}; call(G.base_275, undefined, t78352, uint32_t(1)); }); add(t78354, Value(({ double t78353 = G.LANE_268; (t78353 * i_42242); }))); }); (num(t78355) - G.HALF5_4723); })), 1.0, MISSING, b_42226, z_42223);
} }
if (less(get(q2_42216, NM(1385), SITE(48512)), Value(1.2), 1)) {
{
(void)f5140(Value((mid5_42230 - 0.1)), 0.0, MISSING, b_42226, z_42223);
(void)f5140(add(add(Value(mid5_42230), get(q2_42216, NM(1385), SITE(48513))), Value(0.1)), 0.0, MISSING, b_42226, z_42223);
}
} else {
(void)({ double t78356 = (mid5_42230 + (num(get(q2_42216, NM(1385), SITE(48514))) / 2.0)); f5140(Value(t78356), (((n3_42228 > 1.0) || less(get(q2_42216, NM(1385), SITE(48515)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_42226, z_42223); });
}
(void)({ Value t78359 = get(R5_42225, NM(111), SITE(48516)); ({ const double t78358 = (z_42223 - num(({ const Value t78357[] = {q2_42216}; call(G.nearOf_278, undefined, t78357, uint32_t(1)); }))); put(t78359, Value(0.0), Value(t78358)); t78358; }); });
(void)({ Value t78362 = get(R5_42225, NM(111), SITE(48517)); ({ const double t78361 = (z_42223 - num(({ const Value t78360[] = {q2_42216}; call(G.farOf_279, undefined, t78360, uint32_t(1)); }))); put(t78362, Value(1.0), Value(t78361)); t78361; }); });
(void)({ const double t78364 = std::fabs(num(({ const Value t78363 = get(st6_42213, NM(188), SITE(48518)); truthy(t78363) ? t78363 : Value(0.0); }))); set(R5_42225, NM(188), Value(t78364), SITE(48519)); t78364; });
(void)({ const Value t78365 = s2_42212; set(R5_42225, NM(78), t78365, SITE(48520)); t78365; });
(void)({ const Value t78366 = ((n3_42228 > 1.0) ? get(M7_42222, NM(558), SITE(48521)) : get(M7_42222, NM(433), SITE(48522))); set(R5_42225, NM(1123), t78366, SITE(48523)); t78366; });
(void)({ const double t78367 = (truthy(get(A3_42210, NM(12), SITE(48524))) ? (-1.0) : 1.0); set(R5_42225, NM(1508), Value(t78367), SITE(48525)); t78367; });
(void)({ const Value t78369 = ({ const Value t78368 = get(L5_42224, NM(224), SITE(48526)); truthy(t78368) ? t78368 : Value(0.0); }); set(R5_42225, NM(224), t78369, SITE(48527)); t78369; });
(void)({ const Value t78372 = (less(get(K2_42211, NM(358), SITE(48529)), Value(0.5), 1) ? null : ({ const Value t78370 = L5_42224; ({ const Value t78371[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t78370, NM(297), SITE(48528), t78371, uint32_t(1)); }); })); set(R5_42225, NM(297), t78372, SITE(48530)); t78372; });
(void)({ Value t78373 = get(get(A3_42210, NM(1148), SITE(48531)), NM(115), SITE(48532)); f5129(A3_42210, st6_42213, s2_42212, t78373, get(R5_42225, NM(1177), SITE(48533))); });
(void)({ const Value t78375 = ({ const Value t78374[] = {w_42214, s2_42212, A3_42210}; call(G.beside5_4739, undefined, t78374, uint32_t(3)); }); set(R5_42225, NM(1612), t78375, SITE(48534)); t78375; });
Value by3_42231 = get(R5_42225, NM(1612), SITE(48535));
(void)({ const Value t78379 = (truthy(({ const Value t78378 = get(by3_42231, NM(1159), SITE(48538)); !truthy(t78378) ? t78378 : lengthOf(get(by3_42231, NM(117), SITE(48539)), SITE(48540)); })) ? ({ const Value t78376 = get(by3_42231, NM(1159), SITE(48536)); ({ const Value t78377[] = {Value(function(w5141, "", 1, {L5_42224}, 2))}; invoke(t78376, NM(16), SITE(48537), t78377, uint32_t(1)); }); }) : null); set(R5_42225, NM(1953), t78379, SITE(48541)); t78379; });
(void)({ const Value t78383 = ({ const Value t78382 = get(R5_42225, NM(1953), SITE(48542)); !truthy(t78382) ? t78382 : ({ const Value t78380 = L5_42224; ({ const Value t78381[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t78380, NM(297), SITE(48543), t78381, uint32_t(1)); }); }); }); set(R5_42225, NM(1714), t78383, SITE(48544)); t78383; });
(void)({ const Value t78386 = (truthy(lengthOf(get(by3_42231, NM(250), SITE(48547)), SITE(48548))) ? ({ const Value t78384 = L5_42224; ({ const Value t78385[] = {get(by3_42231, NM(72), SITE(48545))}; invoke(t78384, NM(297), SITE(48546), t78385, uint32_t(1)); }); }) : null); set(R5_42225, NM(72), t78386, SITE(48549)); t78386; });
Value l_42232 = get(R5_42225, NM(1503), SITE(48550));
(void)({ const double t78387 = 0.0; set(l_42232, NM(55), Value(t78387), SITE(48551)); t78387; });
for (Walk t78388(get(T6_42215, NM(204), SITE(48552))); t78388.next();) { Value o_42244 = t78388.now();
{
if (truthy(get(o_42244, NM(562), SITE(48553)))) {
continue;
}
double d_42245 = (({ double t78389 = (num(s2_42212) - num(get(o_42244, NM(78), SITE(48554)))); (t78389 - (num(get(o_42244, NM(59), SITE(48555))) / 2.0)); }) + 0.8);
if (((d_42245 < 1.6) || (d_42245 > G.SEEN6_4725))) {
continue;
}
(void)({ const Value t78390 = l_42232; ({ const Value t78391[] = {made(SHAPE(758), {Value(d_42245), Value((z_42223 - num(({ const Value t78392 = w_42214; ({ const Value t78393[] = {get(o_42244, NM(78), SITE(48556)), get(o_42244, NM(54), SITE(48557)), get(o_42244, NM(145), SITE(48558))}; invoke(t78392, NM(139), SITE(48559), t78393, uint32_t(3)); }); })))), ({ const Value t78394[] = {o_42244}; call(G.tall_4727, undefined, t78394, uint32_t(1)); }), (truthy(({ const Value t78396[] = {o_42244}; call(G.slim3_4728, undefined, t78396, uint32_t(1)); })) ? Value(0.36) : ({ const Value t78395[] = {o_42244}; call(G.halfOf_1216, undefined, t78395, uint32_t(1)); })), ({ const Value t78397 = L5_42224; ({ const Value t78398[] = {({ const Value t78399[] = {({ const Value t78403 = ({ Value t78401; t78401 = ({ const Value t78402 = get(o_42244, NM(1185), SITE(48560)); if (t78402.none()) goto L78400; get(t78402, NM(160), SITE(48561)); }); L78400: t78401; }); truthy(t78403) ? t78403 : get(o_42244, NM(297), SITE(48562)); })}; call(G.hex9_4726, undefined, t78399, uint32_t(1)); })}; invoke(t78397, NM(297), SITE(48563), t78398, uint32_t(1)); }); }), Value(less(get(o_42244, NM(145), SITE(48564)), Value(0.0), 1)), ({ const Value t78404 = get(o_42244, NM(704), SITE(48565)); truthy(t78404) ? t78404 : Value(0.0); }), ({ const Value t78405[] = {o_42244}; call(G.slim3_4728, undefined, t78405, uint32_t(1)); }), (truthy(({ const Value t78408 = ({ const Value t78407 = get(o_42244, NM(407), SITE(48567)); !truthy(t78407) ? t78407 : Value(({ Value t78406 = get(o_42244, NM(1954), SITE(48568)); !equal(t78406, ({ 0.0; undefined; })); })); }); !truthy(t78408) ? t78408 : Value((Jmod((num(get(o_42244, NM(1954), SITE(48569))) * 1.5), 1.0) < 0.5)); })) ? get(o_42244, NM(407), SITE(48566)) : Value(0.0))})}; invoke(t78390, NM(2), SITE(48570), t78391, uint32_t(1)); }); });
}
}
Value u_42233 = get(R5_42225, NM(857), SITE(48571));
(void)({ const double t78409 = 0.0; set(u_42233, NM(55), Value(t78409), SITE(48572)); t78409; });
for (Walk t78410(get(({ const Value t78411[] = {w_42214}; call(G.dustOf_1995, undefined, t78411, uint32_t(1)); }), NM(204), SITE(48573))); t78410.next();) { Value p_42246 = t78410.now();
if ((equal(get(p_42246, NM(57), SITE(48574)), TX(2727)) && less(get(p_42246, NM(158), SITE(48575)), Value(0.4), 1))) {
{
double d_42247 = (num(s2_42212) - num(get(p_42246, NM(114), SITE(48576))));
if (((d_42247 > 3.0) && (d_42247 < 60.0))) {
(void)({ const Value t78412 = u_42233; ({ const Value t78413[] = {made(SHAPE(759), {Value(d_42247), Value((z_42223 - num(get(p_42246, NM(139), SITE(48577))))), Value(({ Value t78414 = get(p_42246, NM(203), SITE(48578)); Jmax(num(t78414), (num(get(p_42246, NM(158), SITE(48579))) * 0.55)); })), get(p_42246, NM(158), SITE(48580)), get(p_42246, NM(146), SITE(48581)), ({ const Value t78415 = get(p_42246, NM(160), SITE(48582)); truthy(t78415) ? t78415 : get(p_42246, NM(194), SITE(48583)); }), Value(({ Value t78417 = get(p_42246, NM(164), SITE(48584)); (num(t78417) * Jpow((1.0 - ({ Value t78416 = get(p_42246, NM(153), SITE(48585)); (num(t78416) / num(get(p_42246, NM(76), SITE(48586)))); })), 1.2)); }))})}; invoke(t78412, NM(2), SITE(48587), t78413, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_42233, SITE(48588)), Value(16.0), 1)) {
{
(void)({ const Value t78418 = u_42233; ({ const Value t78419[] = {Value(function(w5142, "", 2, {}, 2))}; invoke(t78418, NM(68), SITE(48589), t78419, uint32_t(1)); }); });
(void)({ const double t78420 = 16.0; set(u_42233, NM(55), Value(t78420), SITE(48590)); t78420; });
}
}
(void)({ const Value t78421 = u_42233; ({ const Value t78422[] = {Value(function(w5143, "", 2, {}, 2))}; invoke(t78421, NM(68), SITE(48591), t78422, uint32_t(1)); }); });
(void)({ const Value t78423 = l_42232; ({ const Value t78424[] = {Value(function(w5144, "", 2, {}, 2))}; invoke(t78423, NM(68), SITE(48592), t78424, uint32_t(1)); }); });
if (less(lengthOf(l_42232, SITE(48593)), Value(6.0), 1)) {
(void)({ const Value t78425 = l_42232; ({ const Value t78426[] = {Value(0.0), Value((num(lengthOf(l_42232, SITE(48594))) - 6.0))}; invoke(t78425, NM(344), SITE(48595), t78426, uint32_t(2)); }); });
}
(void)({ const Value t78427 = null; set(R5_42225, NM(1955), t78427, SITE(48596)); t78427; });
for (Walk t78428(({ const Value t78429 = w_42214; ({ const Value t78430[] = {Value((num(s2_42212) - 4.0)), add(s2_42212, Value(4.0)), TX(48)}; invoke(t78429, NM(75), SITE(48597), t78430, uint32_t(3)); }); })); t78428.next();) { Value t2_42254 = t78428.now();
if (((!truthy(get(t2_42254, NM(77), SITE(48598))) && less(s2_42212, get(t2_42254, NM(78), SITE(48599)), 1)) && less(s2_42212, get(t2_42254, NM(76), SITE(48600)), 0))) {
{
Value c2_42255 = ({ const Value t78431[] = {w_42214, t2_42254}; call(G.kitOf2_368, undefined, t78431, uint32_t(2)); }); Value k_42256 = (({ Value t78432 = element(get(c2_42255, NM(242), SITE(48601)), 0.0); less(t78432, add(element(get(c2_42255, NM(242), SITE(48602)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t78441 = made(SHAPE(760), {get(t2_42254, NM(78), SITE(48603)), Value((num(s2_42212) - num(get(t2_42254, NM(78), SITE(48604))))), f5145(listed({Value(44.0), Value(43.0), Value(41.0)}), k_42256), f5145((truthy(get(c2_42255, NM(1185), SITE(48607))) ? ({ const Value t78433 = get(c2_42255, NM(1185), SITE(48605)); ({ const Value t78434[] = {Value(function(w5147, "", 1, {}, 2))}; invoke(t78433, NM(16), SITE(48606), t78434, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_42256), f5145(listed({Value(38.0), Value(37.0), Value(34.0)}), k_42256), (truthy(get(c2_42255, NM(49), SITE(48610))) ? f5145(({ const Value t78435 = get(c2_42255, NM(49), SITE(48608)); ({ const Value t78436[] = {Value(function(w5148, "", 1, {}, 2))}; invoke(t78435, NM(16), SITE(48609), t78436, uint32_t(1)); }); }), k_42256) : null), get(c2_42255, NM(242), SITE(48611)), f5145(listed({Value(58.0), Value(58.0), Value(56.0)}), k_42256), ({ const Value t78437 = L5_42224; ({ const Value t78438[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t78437, NM(297), SITE(48612), t78438, uint32_t(1)); }); }), Value(((z_42223 - num(({ const Value t78439[] = {q2_42216}; call(G.nearOf_278, undefined, t78439, uint32_t(1)); }))) + 1.0)), Value(((z_42223 - num(({ const Value t78440[] = {q2_42216}; call(G.farOf_279, undefined, t78440, uint32_t(1)); }))) - 1.0))}); set(R5_42225, NM(1955), t78441, SITE(48613)); t78441; });
}
}
}
(void)({ const Value t78444 = ({ const Value t78442 = L5_42224; ({ const Value t78443[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t78442, NM(297), SITE(48614), t78443, uint32_t(1)); }); }); set(R5_42225, NM(296), t78444, SITE(48615)); t78444; });
(void)({ const Value t78447 = ({ const Value t78445 = L5_42224; ({ const Value t78446[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t78445, NM(297), SITE(48616), t78446, uint32_t(1)); }); }); set(R5_42225, NM(1048), t78447, SITE(48617)); t78447; });
return R5_42225;
}
// band7 142894
Value f5151(Value c2_42278, double h0_42279, double h1_42280, Value x_42263, Value T6_42269, double far8_42271, Value X_42265, Value Y_42266, double F7_42267) { Globals& G = *now_; 
(void)({ const Value t78493 = ({ const Value t78492[] = {c2_42278}; call(G.css6_4742, undefined, t78492, uint32_t(1)); }); set(x_42263, NM(27), t78493, SITE(48662)); t78493; });
for (Walk t78494(listed({get(T6_42269, NM(204), SITE(48663)), get(T6_42269, NM(158), SITE(48664))})); t78494.next();) { Value e_42281 = t78494.now();
{
(void)({ const Value t78495 = x_42263; invoke(t78495, NM(180), SITE(48665), nullptr, uint32_t(0)); });
{ double i_42282 = 0.0;
for (; ({ double t78497 = i_42282; less(Value(t78497), lengthOf(G.AT3_4722, SITE(48666)), 0); }); (i_42282 = (i_42282 + 1.0))) {
{
double d_42283 = Jmin(far8_42271, num(({ Value t78498 = G.AT3_4722; element(t78498, i_42282); })));
(void)({ const Value t78499 = x_42263; const Value t78500 = element(t78499, (truthy(i_42282) ? TX(116) : TX(117))); ({ const Value t78501[] = {({ const Value t78502[] = {e_42281, Value(d_42283)}; call(X_42265, undefined, t78502, uint32_t(2)); }), f5150(d_42283, h0_42279, Y_42266, F7_42267)}; call(t78500, t78499, t78501, uint32_t(2)); }); });
}
} }
{ Value i_42284 = lengthOf(G.AT3_4722, SITE(48667));
for (; truthy(({ const double t78504 = num(i_42284); i_42284 = Value((t78504 - 1.0)); t78504; })); ) {
{
double d_42285 = Jmin(far8_42271, num(({ Value t78505 = G.AT3_4722; element(t78505, i_42284); })));
(void)({ const Value t78506 = x_42263; ({ const Value t78507[] = {({ const Value t78508[] = {e_42281, Value(d_42285)}; call(X_42265, undefined, t78508, uint32_t(2)); }), f5150(d_42285, h1_42280, Y_42266, F7_42267)}; invoke(t78506, NM(186), SITE(48668), t78507, uint32_t(2)); }); });
}
} }
(void)({ const Value t78509 = x_42263; invoke(t78509, NM(185), SITE(48669), nullptr, uint32_t(0)); });
(void)({ const Value t78510 = x_42263; invoke(t78510, NM(182), SITE(48670), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 142945
Value f5155(Value lat2_42313, Value d_42314, Value G21_42305, double F7_42306, double hand7_42301, Value R5_42298, double off3_42308) { Globals& G = *now_; 
return ({ Value t78723 = get(G21_42305, NM(7), SITE(48843)); add(t78723, Value(((F7_42306 * ((hand7_42301 * num(add(lat2_42313, ({ const Value t78722[] = {R5_42298, get(R5_42298, NM(7), SITE(48844)), d_42314}; call(G.lay3_4743, undefined, t78722, uint32_t(3)); })))) - off3_42308)) / num(d_42314)))); });
}
Value w5155(const Call& c) { (void)c; const Value G21_42305 = c.fn->held_()[0]; const double F7_42306 = num(c.fn->held_()[1]); const double hand7_42301 = num(c.fn->held_()[2]); const Value R5_42298 = c.fn->held_()[3]; const double off3_42308 = num(c.fn->held_()[4]); return Value(f5155(c[0], c[1], G21_42305, F7_42306, hand7_42301, R5_42298, off3_42308)); }
// function 150131
Value w5204(const Call& c) { (void)c;   const Value x_42726 = c.fn->held_()[0]; const Value P15_42741 = c.fn->held_()[1];  Value p_42760 = c[0]; Value n3_42761 = c[1]; 
return ({ const Value t79509 = x_42726; const Value t79510 = element(t79509, (truthy(n3_42761) ? TX(116) : TX(117))); ({ Arr* t79511 = array(1); spread(t79511, ({ Arr* t79512 = array(1); spread(t79512, p_42760); const Value t79512r = call(P15_42741, undefined, t79512->a, uint32_t(t79512->n)); keep(t79512); t79512r; })); const Value t79511r = call(t79510, t79509, t79511->a, uint32_t(t79511->n)); keep(t79511); t79511r; }); });
}
// answer3 164969
Value f5383(Value s2_43878, Value q2_43879, Value yes_43880, Box* stamp3_43753, Box* note2_43746, Box* a2_43767, Box* own9_43754, Box* cash3_43748, Box* pay3_43747, Box* worth3_43780, Box* bodily_43801, Box* show4_43782, Box* money2_43773, Box* between6_43757, Box* known5_43751, Box* OWNED2_43800, Box* makeCar2_43768, Box* pick7_43758, Box* carName2_43763, Box* low9_43772, Box* FAULTS2_43743) { Globals& G = *now_; 
if (equal(get(q2_43879, NM(164), SITE(50850)), TX(3002))) {
{
if (truthy(yes_43880)) {
(void)f5416(s2_43878, get(q2_43879, NM(702), SITE(50851)), MISSING);
} else {
(void)({ Value t81386 = ({ const Value t81384 = get(s2_43878, NM(2102), SITE(50854)); Value t81383 = get(t81384, NM(2113), SITE(50852)); if (!truthy(t81383)) { t81383 = Value(object()); set(t81384, NM(2113), t81383, SITE(50853)); } t81383; }); Value t81387 = get(q2_43879, NM(702), SITE(50855)); ({ const Value t81385 = add(({ const Value t81382[] = {s2_43878}; call(stamp3_43753->v, undefined, t81382, uint32_t(1)); }), Value(7.0)); put(t81386, t81387, t81385); t81385; }); });
}
if (truthy(yes_43880)) {
(void)({ const Value t81388[] = {s2_43878, glue({TX(3003), ({ const Value t81389[] = {get(({ Value t81390 = G.KITS_126; element(t81390, get(q2_43879, NM(702), SITE(50856))); }), NM(6), SITE(50857))}; call(a2_43767->v, undefined, t81389, uint32_t(1)); }), TX(2919), get(({ Value t81391 = G.KITS_126; element(t81391, get(q2_43879, NM(702), SITE(50858))); }), NM(101), SITE(50859)), TX(3004)})}; call(note2_43746->v, undefined, t81388, uint32_t(2)); });
}
return undefined;
}
}
Value d_43881 = get(get(s2_43878, NM(2102), SITE(50860)), NM(2105), SITE(50861));
if (!truthy(d_43881)) {
return undefined;
}
Value D10_43882 = ({ Value t81392 = G.DOOMED_127; element(t81392, get(d_43881, NM(164), SITE(50862))); });
if (truthy(({ const bool t81393 = equal(get(q2_43879, NM(164), SITE(50863)), TX(3005)); !t81393 ? Value(t81393) : yes_43880; }))) {
{
(void)({ const Value t81394 = TX(3006); set(d_43881, NM(1600), t81394, SITE(50864)); t81394; });
(void)({ const Value t81395 = made(SHAPE(811), {TX(3007), get(d_43881, NM(164), SITE(50865)), TX(3008), get(D10_43882, NM(2114), SITE(50866)), listed({TX(3009), TX(3010)}), listed({TX(3011), TX(3012)})}); set(s2_43878, NM(603), t81395, SITE(50867)); t81395; });
return undefined;
}
}
if (truthy(({ const bool t81396 = equal(get(q2_43879, NM(164), SITE(50868)), TX(3007)); !t81396 ? Value(t81396) : yes_43880; }))) {
{
Value c2_43883 = ({ const Value t81397[] = {s2_43878, get(d_43881, NM(50), SITE(50869))}; call(own9_43754->v, undefined, t81397, uint32_t(2)); });
(void)({ const Value t81398[] = {s2_43878, get(D10_43882, NM(517), SITE(50870))}; call(cash3_43748->v, undefined, t81398, uint32_t(2)); });
(void)({ const Value t81399[] = {s2_43878, Value((-num(get(D10_43882, NM(517), SITE(50871))))), TX(3013)}; call(pay3_43747->v, undefined, t81399, uint32_t(3)); });
(void)f5435(c2_43883, bodily_43801, OWNED2_43800, FAULTS2_43743);
(void)({ const Value t81401 = ({ const Value t81400[] = {c2_43883}; call(worth3_43780->v, undefined, t81400, uint32_t(1)); }); set(c2_43883, NM(741), t81401, SITE(50872)); t81401; });
(void)({ const Value t81402 = global(NM(51), SITE(50873)); ({ const Value t81403[] = {c2_43883, made(SHAPE(812), {get(D10_43882, NM(1098), SITE(50874)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_43883, NM(1975), SITE(50875))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_43881, NM(164), SITE(50876)), add(({ const Value t81404[] = {s2_43878}; call(stamp3_43753->v, undefined, t81404, uint32_t(1)); }), Value(1.0)), get(D10_43882, NM(694), SITE(50877))})}; invoke(t81402, NM(470), SITE(50878), t81403, uint32_t(2)); }); });
(void)({ const Value t81407 = ({ const Value t81405 = get(c2_43883, NM(2090), SITE(50879)); ({ const Value t81406[] = {bodily_43801->v}; invoke(t81405, NM(53), SITE(50880), t81406, uint32_t(1)); }); }); set(c2_43883, NM(2090), t81407, SITE(50881)); t81407; });
(void)eraseName(c2_43883, NM(200));
(void)eraseName(get(c2_43883, NM(751), SITE(50882)), NM(2043));
(void)({ const Value t81410 = ({ const Value t81408 = get(s2_43878, NM(2110), SITE(50883)); ({ const Value t81409[] = {Value(function(w5384, "", 1, {c2_43883}, 2))}; invoke(t81408, NM(53), SITE(50884), t81409, uint32_t(1)); }); }); set(s2_43878, NM(2110), t81410, SITE(50885)); t81410; });
(void)({ const Value t81411 = TX(363); set(d_43881, NM(1600), t81411, SITE(50886)); t81411; });
(void)({ const Value t81412[] = {s2_43878, TX(3014), get(D10_43882, NM(6), SITE(50887)), get(D10_43882, NM(65), SITE(50888)), listed({TX(1467), TX(3015), TX(3016)}), Value(6.0), Value(true)}; call(show4_43782->v, undefined, t81412, uint32_t(7)); });
(void)({ const Value t81413[] = {s2_43878, glue({TX(3017), ({ const Value t81414[] = {get(D10_43882, NM(517), SITE(50889))}; call(money2_43773->v, undefined, t81414, uint32_t(1)); }), TX(3018), get(D10_43882, NM(101), SITE(50890)), TX(3019)})}; call(note2_43746->v, undefined, t81413, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_43879, NM(164), SITE(50891)), TX(3020))) {
{
(void)({ Value t81415 = get(d_43881, NM(164), SITE(50892)); f5380(s2_43878, t81415, get(d_43881, NM(50), SITE(50893)), own9_43754, makeCar2_43768, between6_43757, pick7_43758, worth3_43780, stamp3_43753, note2_43746, carName2_43763, low9_43772); });
return undefined;
}
}
(void)({ const Value t81416 = TX(3021); set(d_43881, NM(1600), t81416, SITE(50894)); t81416; });
(void)({ const Value t81420 = ({ Value t81419 = add(({ const Value t81417[] = {s2_43878}; call(stamp3_43753->v, undefined, t81417, uint32_t(1)); }), Value(3.0)); add(t81419, Value(std::floor(num(({ const Value t81418[] = {s2_43878, Value(0.0), Value(3.0)}; call(between6_43757->v, undefined, t81418, uint32_t(3)); }))))); }); set(d_43881, NM(54), t81420, SITE(50895)); t81420; });
(void)({ const Value t81421[] = {s2_43878, Value(0.5)}; call(known5_43751->v, undefined, t81421, uint32_t(2)); });
(void)({ const Value t81422[] = {s2_43878, glue({TX(3022), get(D10_43882, NM(101), SITE(50896)), TX(3023)}), TX(3024)}; call(note2_43746->v, undefined, t81422, uint32_t(3)); });
return undefined;
}
Value w5383(const Call& c) { (void)c; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_43767 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_43780 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_43782 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_43757 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_43751 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_43800 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_43768 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_43758 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_43763 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_43772 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5383(c[0], c[1], c[2], stamp3_43753, note2_43746, a2_43767, own9_43754, cash3_43748, pay3_43747, worth3_43780, bodily_43801, show4_43782, money2_43773, between6_43757, known5_43751, OWNED2_43800, makeCar2_43768, pick7_43758, carName2_43763, low9_43772, FAULTS2_43743)); }
// put7 164671
Value f5415(Value s2_43986, Value k_43987, Value x_43988) { 
(void)({ Value t81729 = ({ const Value t81727 = s2_43986; Value t81726 = get(t81727, NM(683), SITE(51236)); if (!truthy(t81726)) { t81726 = Value(object()); set(t81727, NM(683), t81726, SITE(51237)); } t81726; }); ({ const Value t81728 = ({ Arr* t81724 = array(2); spread(t81724, ({ const Value t81725 = element(get(s2_43986, NM(683), SITE(51235)), k_43987); truthy(t81725) ? t81725 : Value(array()); })); t81724->push(x_43988); Value{t81724}; }); put(t81729, k_43987, t81728); t81728; }); });
return undefined;
}
// function 166089
Value w5492(const Call& c) { (void)c;     Value q2_44191 = c[0]; 
return (equal(q2_44191, TX(3209)) ? listed({TX(3209), TX(672)}) : listed({q2_44191}));
}
// function 166434
Value w5559(const Call& c) { (void)c;   const Value c2_44413 = c.fn->held_()[0];  Value f3_44443 = c[0]; 
return Value(less(element(c2_44413, f3_44443), Value(0.0), 2));
}
// function 166512
Value w5573(const Call& c) { (void)c;   const Value D10_44301 = c.fn->held_()[0]; const Value the2_44319 = c.fn->held_()[1];  Value x_44474 = c[0]; 
return ({ const Value t82870 = D10_44301; ({ const Value t82871[] = {glue({TX(3295), ({ const Value t82872[] = {get(x_44474, NM(141), SITE(52325))}; call(the2_44319, undefined, t82872, uint32_t(1)); })}), listed({TX(3260), get(x_44474, NM(50), SITE(52326))})}; invoke(t82870, NM(1089), SITE(52327), t82871, uint32_t(2)); }); });
}
// function 166637
Value w5584(const Call& c) { Globals& G = *now_; (void)c;     Value c2_44505 = c[0]; 
return ({ const Value t82965[] = {get(c2_44505, NM(141), SITE(52448))}; call(G.kitOf_128, undefined, t82965, uint32_t(1)); });
}
// needs 166937
Value f5595(Value s2_44559, Value car3_44560, Value et_44561, Value trap_44562, Value mine6_44563) { Globals& G = *now_; if (missing(mine6_44563)) mine6_44563 = Value(true); 
Value c2_44564 = ({ Value t83186 = G.CARS6_5463; element(t83186, get(car3_44560, NM(141), SITE(52604))); }); bool bike3_44565 = equal(get(c2_44564, NM(57), SITE(52605)), TX(675)); Value y_44566 = get(c2_44564, NM(438), SITE(52606)); Value out10_44567 = Value(array());
if (bike3_44565) {
(void)f5596(TX(3321), s2_44559, out10_44567);
}
if (less(et_44561, Value(14.0), 0)) {
(void)f5596(TX(2747), s2_44559, out10_44567);
}
if ((less(et_44561, Value(10.0), 0) || less(trap_44562, Value(217.3), 1))) {
(void)f5596(TX(3322), s2_44559, out10_44567);
}
if (((bike3_44565 || equal(get(c2_44564, NM(57), SITE(52607)), TX(1517))) || equal(get(c2_44564, NM(57), SITE(52608)), TX(669)))) {
return out10_44567;
}
bool spared_44570 = (((less(y_44566, Value(2014.0), 3) && less(et_44561, Value(9.0), 3)) && less(trap_44562, Value(240.0), 2)) || ((less(y_44566, Value(2008.0), 3) && less(et_44561, Value(10.0), 3)) && less(trap_44562, Value(217.3), 2)));
if ((equal(get(get(car3_44560, NM(1422), SITE(52609)), NM(57), SITE(52610)), TX(3323)) && less(et_44561, Value(14.0), 0))) {
(void)f5597(TX(3324), mine6_44563, car3_44560, out10_44567);
}
if (!spared_44570) {
{
if (less(et_44561, Value(12.0), 0)) {
(void)f5597(TX(3325), mine6_44563, car3_44560, out10_44567);
}
if ((less(et_44561, Value(10.0), 0) || less(trap_44562, Value(217.3), 1))) {
(void)f5597(TX(3326), mine6_44563, car3_44560, out10_44567);
} else {
if ((less(et_44561, Value(11.5), 0) && !truthy(get(get(car3_44560, NM(2001), SITE(52611)), NM(2250), SITE(52612))))) {
(void)f5597(TX(3327), mine6_44563, car3_44560, out10_44567);
}
}
}
}
if (less(trap_44562, Value(240.0), 1)) {
(void)f5597(TX(3328), mine6_44563, car3_44560, out10_44567);
}
return out10_44567;
}
Value w5595(const Call& c) { (void)c;  return Value(f5595(c[0], c[1], c[2], c[3], c[4])); }
// function 167113
Value w5619(const Call& c) { (void)c;   const Value s2_44645 = c.fn->held_()[0]; const Value now4_44647 = c.fn->held_()[1];  Value id_44652 = c[0]; 
return Value(less(get(element(get(s2_44645, NM(2125), SITE(52780)), id_44652), NM(590), SITE(52781)), now4_44647, 2));
}
// page 170247
Value f5828(Value p_45332, Value m3_45333, Value o_45334) { Globals& G = *now_; if (missing(o_45334)) o_45334 = Value(object()); 
const Value t86215 = listOf(element(G.PAGES2_5734, m3_45333)); Value i_45335 = element(t86215, 0.0); Value coat3_45336 = element(t86215, 1.0); Value words2_45337 = element(t86215, 2.0); Value A3_45338 = element(G.ART_1027, i_45335); double S37_45339 = ({ double t86216 = (0.33 / num(lengthOf(A3_45338, SITE(55568)))); Jmin(t86216, (0.17 / num(get(A3_45338, NM(42), SITE(55569))))); }); double W9_45340 = 0.374; double H6_45341 = 0.285; double x02_45342 = 0.023; double y02_45343 = 0.3;
(void)({ const Value t86217 = p_45332; ({ const Value t86218[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3957)}; invoke(t86217, NM(158), SITE(55570), t86218, uint32_t(5)); }); });
{ double n4_45347 = 0.0;
for (; (n4_45347 < 9.0); (n4_45347 = (n4_45347 + 1.0))) {
(void)({ const Value t86220 = p_45332; ({ const Value t86221[] = {Value((0.05 + (n4_45347 * 0.04))), Value(0.607), Value(0.006), TX(1747), Value(0.0)}; invoke(t86220, NM(143), SITE(55571), t86221, uint32_t(5)); }); });
} }
(void)({ const Value t86222 = p_45332; ({ const Value t86223[] = {Value(0.21), Value(0.632), Value(0.009), TX(1807)}; invoke(t86222, NM(143), SITE(55572), t86223, uint32_t(4)); }); });
(void)({ const Value t86224 = p_45332; ({ const Value t86225[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), Value(function(w5829, "", 1, {A3_45338, Value(x02_45342), Value(W9_45340), Value(S37_45339), Value(y02_45343), Value(H6_45341), i_45335, coat3_45336, m3_45333}, 2))}; invoke(t86224, NM(317), SITE(55573), t86225, uint32_t(5)); }); });
(void)({ const Value t86226 = p_45332; ({ const Value t86227[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(H6_45341), Value(0.0), TX(3958), Value(0.0), Value(0.003)}; invoke(t86226, NM(158), SITE(55574), t86227, uint32_t(8)); }); });
(void)({ const Value t86228 = p_45332; ({ const Value t86229[] = {add(TX(3959), ({ const Value t86230 = element(G.MONTHS_5733, m3_45333); invoke(t86230, NM(1670), SITE(55575), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3960)}; invoke(t86228, NM(153), SITE(55576), t86229, uint32_t(5)); }); });
(void)({ const Value t86231 = p_45332; ({ const Value t86232[] = {words2_45337, Value(0.21), Value(0.222), Value(0.0235), TX(3961), TX(11), Value(500.0)}; invoke(t86231, NM(153), SITE(55577), t86232, uint32_t(7)); }); });
Value n3_45344 = element(G.DAYS_5735, m3_45333); double first4_45345 = Jmod(num(add(({ const Value t86235 = ({ const Value t86233[] = {({ const Value t86234 = get(o_45334, NM(438), SITE(55578)); truthy(t86234) ? t86234 : Value(2026.0); }), m3_45333, Value(1.0)}; construct(global(NM(550), SITE(55579)), t86233, uint32_t(3)); }); invoke(t86235, NM(2356), SITE(55580), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_45346 = ({ const Value t86236 = get(o_45334, NM(293), SITE(55581)); truthy(t86236) ? t86236 : Value(12.0); });
{ double d_45401 = 1.0;
for (; less(Value(d_45401), n3_45344, 2); (d_45401 = (d_45401 + 1.0))) {
{
double q2_45402 = ((d_45401 + first4_45345) - 1.0); double a2_45403 = (0.057 + (Jmod(q2_45402, 7.0) * 0.051)); double b_45404 = (0.178 - (double(i32((q2_45402 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t86238 = p_45332; ({ const Value t86239[] = {Value(toStr(Value(d_45401))), Value(a2_45403), Value(b_45404), Value(0.022), ((Jmod(q2_45402, 7.0) == 6.0) ? TX(3962) : TX(3963)), TX(11), Value(600.0)}; invoke(t86238, NM(153), SITE(55582), t86239, uint32_t(7)); }); });
if (less(Value(d_45401), t_45346, 0)) {
(void)({ const Value t86240 = p_45332; ({ const Value t86241[] = {listed({listed({Value((a2_45403 - 0.012)), Value((b_45404 - 0.001))}), listed({Value((a2_45403 + 0.012)), Value((b_45404 + 0.016))})}), TX(3964), Value(0.0025)}; invoke(t86240, NM(204), SITE(55583), t86241, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 172920
Value w6072(const Call& c) { (void)c;   const Value dim15_46179 = c.fn->held_()[0];  Value p2_46263 = c[0]; 
(void)({ const Value t88413 = p2_46263; ({ const Value t88414[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t88413, NM(341), SITE(56828), t88414, uint32_t(3)); }); });
(void)({ const Value t88415 = p2_46263; ({ const Value t88416[] = {Value(0.08), Value(0.0), Value(function(w6073, "", 1, {dim15_46179}, 2)), Value((-0.14))}; invoke(t88415, NM(419), SITE(56829), t88416, uint32_t(4)); }); });
return undefined;
}
// x 174853
double f6209(double t_46628, double run9_46620, double t1_46619) { Globals& G = *now_; 
return ((-run9_46620) * ({ double t89699 = (1.0 - (num(({ const Value t89697[] = {Value(t_46628), Value(0.0), Value(t1_46619)}; call(G.S19_5938, undefined, t89697, uint32_t(3)); })) * 0.25)); (t89699 - (0.75 * num(({ const Value t89698[] = {Value((t_46628 / t1_46619))}; call(G.clamp48_5934, undefined, t89698, uint32_t(1)); })))); }));
}
// view 175044
Value w6247(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_46755 = c.fn->held_()[0]; const double mid5_46759 = num(c.fn->held_()[1]);  Value t_46763 = c[0]; 
return (truthy(({ const Value t89883[] = {t_46763, Value(8.6), Value(10.6)}; call(G.on6_5939, undefined, t89883, uint32_t(3)); })) ? listed({add(get(G21_46755, NM(752), SITE(57630)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_46759), Value(1.1), ({ const Value t89881[] = {Value(1.2), Value(1.32), ({ const Value t89882[] = {t_46763, Value(4.0), Value(5.4)}; call(G.S19_5938, undefined, t89882, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89881, uint32_t(3)); })}));
}
// function 175224
Value w6317(const Call& c) { (void)c;   const Value X_46950 = c.fn->held_()[0]; const bool second4_46959 = truthy(c.fn->held_()[1]); const double s2_46960 = num(c.fn->held_()[2]); const Value t_46958 = c.fn->held_()[3];  Value p_46971 = c[0]; 
return ({ const Value t90219 = p_46971; ({ const Value t90220[] = {X_46950, Value((-0.14)), Value(function(w6318, "", 1, {Value(second4_46959), Value(s2_46960), t_46958}, 2))}; invoke(t90219, NM(419), SITE(57871), t90220, uint32_t(3)); }); });
}
// function 175404
Value w6355(const Call& c) { (void)c;   const double dy_47081 = num(c.fn->held_()[0]); const Value run9_47086 = c.fn->held_()[1]; const Value G21_47071 = c.fn->held_()[2]; const Value drip2_47080 = c.fn->held_()[3]; const Value deep4_47088 = c.fn->held_()[4]; const Value lit8_47089 = c.fn->held_()[5];  Value p_47105 = c[0]; 
for (Walk t90489(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t90489.next();) { const Value t90490 = listOf(t90489.now()); Value dx_47106 = element(t90490, 0.0); Value l_47107 = element(t90490, 1.0); Value w_47108 = element(t90490, 2.0);
{
double y_47109 = (dy_47081 - ({ double t90491 = (num(l_47107) * num(run9_47086)); (t90491 * (truthy(get(G21_47071, NM(93), SITE(58066))) ? 0.36 : 1.0)); }));
(void)({ const Value t90492 = p_47105; ({ const Value t90493[] = {listed({listed({add(drip2_47080, dx_47106), Value(dy_47081)}), listed({add(drip2_47080, dx_47106), Value(y_47109)})}), deep4_47088, w_47108}; invoke(t90492, NM(204), SITE(58067), t90493, uint32_t(3)); }); });
(void)({ const Value t90494 = p_47105; ({ const Value t90495[] = {add(drip2_47080, dx_47106), Value(y_47109), Value((num(w_47108) * 0.95)), deep4_47088, Value(0.0)}; invoke(t90494, NM(143), SITE(58068), t90495, uint32_t(5)); }); });
(void)({ const Value t90496 = p_47105; ({ const Value t90497[] = {Value(({ Value t90498 = add(drip2_47080, dx_47106); (num(t90498) - (num(w_47108) * 0.3)); })), Value((y_47109 + (num(w_47108) * 0.2))), Value((num(w_47108) * 0.3)), lit8_47089, Value(0.0)}; invoke(t90496, NM(143), SITE(58069), t90497, uint32_t(5)); }); });
}
}
return undefined;
}
// visit2 176625
Value f6474(Value mem_47578, Value room9_47579, Value q2_47580) { Globals& G = *now_; 
Value n3_47581 = ({ Value t91343 = ({ const Value t91341 = mem_47578; Value t91340 = get(t91341, NM(2444), SITE(58535)); if (!truthy(t91340)) { t91340 = Value(object()); set(t91341, NM(2444), t91340, SITE(58536)); } t91340; }); ({ const Value t91342 = add(({ const Value t91339 = element(get(mem_47578, NM(2444), SITE(58534)), room9_47579); truthy(t91339) ? t91339 : Value(0.0); }), Value(1.0)); put(t91343, room9_47579, t91342); t91342; }); }); Value R5_47582 = ({ const Value t91344[] = {({ Value t91349 = ({ double t91346 = (num(n3_47581) * 7.0); add(Value(t91346), ({ const Value t91345 = element(made(SHAPE(1124), {Value(3.0), Value(5.0), Value(11.0)}), room9_47579); truthy(t91345) ? t91345 : Value(0.0); })); }); add(t91349, Value((num(({ const Value t91348 = mem_47578; Value t91347 = get(t91348, NM(137), SITE(58537)); if (!truthy(t91347)) { t91347 = Value(1.0); set(t91348, NM(137), t91347, SITE(58538)); } t91347; })) * 101.0))); })}; call(G.seeded_6033, undefined, t91344, uint32_t(1)); }); Value told5_47583 = ({ const Value t91351 = mem_47578; Value t91350 = get(t91351, NM(2156), SITE(58539)); if (!truthy(t91350)) { t91350 = Value(object()); set(t91351, NM(2156), t91350, SITE(58540)); } t91350; }); Value rare4_47584 = ({ const Value t91353 = mem_47578; Value t91352 = get(t91353, NM(1542), SITE(58541)); if (!truthy(t91352)) { t91352 = Value(object()); set(t91353, NM(1542), t91352, SITE(58542)); } t91352; }); Value said2_47585 = ({ const Value t91355 = mem_47578; Value t91354 = get(t91355, NM(2198), SITE(58543)); if (!truthy(t91354)) { t91354 = Value(object()); set(t91355, NM(2198), t91354, SITE(58544)); } t91354; }); Value may_47586 = ({ const Value t91356 = element(G.ROOMS3_6028, room9_47579); ({ const Value t91357[] = {Value(function(w6475, "", 1, {n3_47581, told5_47583, q2_47580}, 2))}; invoke(t91356, NM(53), SITE(58545), t91357, uint32_t(1)); }); }); Value stories_47587 = Value(array());
while (truthy(({ const bool t91358 = less(lengthOf(stories_47587, SITE(58546)), Value(2.0), 0); !t91358 ? Value(t91358) : lengthOf(may_47586, SITE(58547)); }))) {
(void)({ const Value t91359 = stories_47587; ({ Arr* t91360 = array(1); spread(t91360, ({ const Value t91361 = may_47586; ({ const Value t91362[] = {Value(double(i32(({ Value t91363 = call(R5_47582, undefined, nullptr, uint32_t(0)); (num(t91363) * num(lengthOf(may_47586, SITE(58548)))); })) | i32(0.0))), Value(1.0)}; invoke(t91361, NM(344), SITE(58549), t91362, uint32_t(2)); }); })); const Value t91360r = invoke(t91359, NM(2), SITE(58550), t91360->a, uint32_t(t91360->n)); keep(t91360); t91360r; }); });
}
for (Walk t91364(stories_47587); t91364.next();) { Value k_47591 = t91364.now();
(void)({ const Value t91365 = n3_47581; put(told5_47583, k_47591, t91365); t91365; });
}
Value found2_47588 = null;
Value at18_47589 = ({ const Value t91368 = ({ const Value t91366 = global(NM(51), SITE(58551)); ({ const Value t91367[] = {G.RARE5_6029}; invoke(t91366, NM(479), SITE(58552), t91367, uint32_t(1)); }); }); ({ const Value t91369[] = {Value(function(w6476, "", 1, {room9_47579}, 2))}; invoke(t91368, NM(53), SITE(58553), t91369, uint32_t(1)); }); });
for (Walk t91370(at18_47589); t91370.next();) { Value k_47593 = t91370.now();
{
Value p_47594 = call(R5_47582, undefined, nullptr, uint32_t(0));
double long4_47595 = (num(n3_47581) - num(({ const Value t91371 = element(rare4_47584, k_47593); !t91371.none() ? t91371 : Value(0.0); })));
if (truthy(({ const bool t91376 = ((!truthy(found2_47588) && less(p_47594, Value((num(element(element(G.RARE5_6029, k_47593), 1.0)) * (1.0 + (Jmax(0.0, (long4_47595 - 90.0)) / 45.0)))), 0)) && ((num(n3_47581) - num(({ const Value t91372 = element(rare4_47584, k_47593); !t91372.none() ? t91372 : Value((-99.0)); }))) >= 40.0)); !t91376 ? Value(t91376) : ({ const Value t91373 = element(G.RARE5_6029, k_47593); const Value t91374 = element(t91373, Value(2.0)); ({ const Value t91375[] = {q2_47580}; call(t91374, t91373, t91375, uint32_t(1)); }); }); }))) {
{
(void)(found2_47588 = k_47593);
(void)({ const Value t91377 = n3_47581; put(rare4_47584, k_47593, t91377); t91377; });
}
}
}
}
return made(SHAPE(1125), {n3_47581, room9_47579, stories_47587, found2_47588, f6470(said2_47585, ({ const Value t91381 = ({ Value t91379; t91379 = ({ const Value t91380 = element(G.OWN9_5977, room9_47579); if (t91380.none()) goto L91378; get(t91380, NM(1469), SITE(58554)); }); L91378: t91379; }); truthy(t91381) ? t91381 : room9_47579; }), TX(4809), n3_47581, R5_47582), R5_47582, Value((truthy(get(q2_47580, NM(2408), SITE(58559))) ? (equal(({ const Value t91382 = get(q2_47580, NM(2408), SITE(58555)); invoke(t91382, NM(2447), SITE(58556), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t91383 = get(q2_47580, NM(2408), SITE(58557)); invoke(t91383, NM(2448), SITE(58558), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t91384 = listed({TX(3600), TX(4699), TX(4694)}); element(t91384, Jmod(num(n3_47581), 3.0)); })});
}
// function 178498
Value w6535(const Call& c) { (void)c;   const Value said2_47871 = c.fn->held_()[0]; const Value d_47869 = c.fn->held_()[1];  const Value t91906 = listOf(c[0]); Value t_47872 = element(t91906, 0.0); Value w_47873 = element(t91906, 1.0); Value when2_47874 = element(t91906, 2.0); 
return listed({t_47872, w_47873, ({ Value t91907 = get(d_47869, NM(1454), SITE(58993)); f6470(said2_47871, w_47873, when2_47874, t91907, Value(function(w6536, "", 0, {}, 2))); })});
}
// function 182979
Value w6599(const Call& c) { (void)c;   const Value f3_48144 = c.fn->held_()[0]; const Value o_48143 = c.fn->held_()[1]; const Value old3_48148 = c.fn->held_()[2]; const double sway2_48153 = num(c.fn->held_()[3]);  Value p3_48165 = c[0]; 
return ({ const Value t92490 = p3_48165; ({ const Value t92491[] = {Value(0.0), Value(0.0), Value(function(w6600, "", 1, {f3_48144, o_48143}, 2)), Value((({ double t92493 = (-num(({ const Value t92492 = get(o_48143, NM(807), SITE(59467)); truthy(t92492) ? t92492 : Value(0.0); }))); (t92493 - (0.05 * num(old3_48148))); }) + sway2_48153)), Value(0.245), Value(0.245)}; invoke(t92490, NM(419), SITE(59468), t92491, uint32_t(6)); }); });
}
// ourCar 185625
Value f6616(Value sim_48224, Value info_48225, Value body3_48226) { Globals& G = *now_; 
Value b_48227 = ({ const Value t92609[] = {get(sim_48224, NM(141), SITE(59516))}; call(G.bodyOf_123, undefined, t92609, uint32_t(1)); }); double up6_48229 = (truthy(({ const Value t92613 = ({ const Value t92612 = ({ const bool t92611 = !equal(b_48227, get(sim_48224, NM(141), SITE(59517))); !t92611 ? Value(t92611) : body3_48226; }); !truthy(t92612) ? t92612 : f6617(body3_48226); }); !truthy(t92613) ? t92613 : f6617(info_48225); })) ? ({ Value t92610 = f6617(info_48225); (num(t92610) / num(f6617(body3_48226))); }) : 1.0);
return made(SHAPE(1175), {b_48227, ({ const Value t92620 = ({ Value t92615; t92615 = ({ const Value t92616 = get(info_48225, NM(1230), SITE(59518)); if (t92616.none()) goto L92614; get(t92616, NM(2482), SITE(59519)); }); L92614: t92615; }); truthy(t92620) ? t92620 : ({ Value t92618; t92618 = ({ const Value t92619 = f5352(b_48227); if (t92619.none()) goto L92617; get(t92619, NM(1978), SITE(59520)); }); L92617: t92618; }); }), Value((Jround(((({ Value t92625 = get(sim_48224, NM(1506), SITE(59521)); (num(t92625) * num(({ const Value t92624 = ({ Value t92622; t92622 = ({ const Value t92623 = get(sim_48224, NM(200), SITE(59522)); if (t92623.none()) goto L92621; get(t92623, NM(2043), SITE(59523)); }); L92621: t92622; }); truthy(t92624) ? t92624 : Value(1.0); }))); }) * up6_48229) * 1000.0)) / 1000.0)), get(sim_48224, NM(65), SITE(59524))});
}
// rebuild 187564
Value f6645() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_6506, NM(156), SITE(59774)), get(G.S36_6506, NM(141), SITE(59775)));
(void)({ const Value t92851 = G.store4_4979; ({ const Value t92852[] = {TX(5016), get(G.S36_6506, NM(156), SITE(59776))}; invoke(t92851, NM(200), SITE(59777), t92852, uint32_t(2)); }); });
(void)({ Value t92855 = G.S36_6506; ({ const Value t92854 = ({ const Value t92853 = global(NM(585), SITE(59778)); invoke(t92853, NM(586), SITE(59779), nullptr, uint32_t(0)); }); set(t92855, NM(2501), t92854, SITE(59780)); t92854; }); });
(void)({ const Value t92856 = G.host4_6487; ({ const Value t92857[] = {TX(3482)}; invoke(t92856, NM(2494), SITE(59781), t92857, uint32_t(1)); }); });
return undefined;
}
// hints 190500
Value f6710() { Globals& G = *now_; 
(void)f6709();
(void)({ const Value t93853 = get(G.body2_6480, NM(18), SITE(60864)); ({ const Value t93854[] = {TX(5161), Value(!!truthy(get(G.pad2_6847, NM(132), SITE(60865))))}; invoke(t93853, NM(19), SITE(60866), t93854, uint32_t(2)); }); });
for (Walk t93855(listed({listed({TX(5162), TX(376)}), listed({TX(5067), TX(5076)}), listed({TX(5068), TX(5163)}), listed({TX(5164), TX(5006)}), listed({TX(5156), TX(41)}), listed({TX(5145), (equal(get(G.S36_6506, NM(1183), SITE(60871)), TX(3025)) ? (truthy(get(get(G.pad2_6847, NM(16), SITE(60867)), NM(2563), SITE(60868))) ? TX(5165) : TX(5166)) : (truthy(get(get(G.pad2_6847, NM(16), SITE(60869)), NM(2500), SITE(60870))) ? TX(5167) : TX(5006)))}), listed({TX(5168), TX(4892)}), listed({TX(5169), TX(4843)}), listed({TX(5170), TX(677)}), listed({TX(5171), TX(1685)}), listed({TX(5172), TX(5173)}), listed({TX(5125), TX(234)}), listed({TX(5174), TX(5127)}), listed({TX(5175), TX(5128)}), listed({TX(5118), TX(60)})})); t93855.next();) { const Value t93856 = listOf(t93855.now()); Value q2_48494 = element(t93856, 0.0); Value a2_48495 = element(t93856, 1.0);
{
Value n3_48496 = (truthy(get(G.pad2_6847, NM(132), SITE(60874))) ? ({ const Value t93857 = G.pad2_6847; ({ const Value t93858[] = {element(({ const Value t93859[] = {element(get(G.pad2_6847, NM(16), SITE(60872)), a2_48495)}; call(G.codes_5299, undefined, t93859, uint32_t(1)); }), 0.0)}; invoke(t93857, NM(65), SITE(60873), t93858, uint32_t(1)); }); }) : TX(2));
Value s2_48497 = ({ const Value t93860 = n3_48496; ({ const Value t93861[] = {regex(TX(5176), ""), TX(5177)}; invoke(t93860, NM(1642), SITE(60875), t93861, uint32_t(2)); }); });
{
Value m3_48500 = (equal(q2_48494, TX(5178)) ? TX(2) : n3_48496);
(void)({ const Value t93863 = get(({ const Value t93862[] = {q2_48494}; call(G.__6479, undefined, t93862, uint32_t(1)); }), NM(18), SITE(60876)); ({ const Value t93864[] = {TX(5179), Value(!!truthy(m3_48500))}; invoke(t93863, NM(19), SITE(60877), t93864, uint32_t(2)); }); });
}
bool small11_48498 = (equal(q2_48494, TX(5170)) || equal(q2_48494, TX(5171))); Value w_48499 = (small11_48498 ? ({ const Value t93865 = s2_48497; ({ const Value t93866[] = {regex(TX(5180), "")}; invoke(t93865, NM(641), SITE(60878), t93866, uint32_t(1)); }); }) : null);
(void)({ Value t93869 = get(({ const Value t93867[] = {q2_48494}; call(G.__6479, undefined, t93867, uint32_t(1)); }), NM(80), SITE(60880)); ({ const Value t93868 = (!small11_48498 ? n3_48496 : (truthy(w_48499) ? element(w_48499, 1.0) : (less(lengthOf(s2_48497, SITE(60879)), Value(4.0), 1) ? TX(2) : s2_48497))); set(t93869, NM(928), t93868, SITE(60881)); t93868; }); });
if (small11_48498) {
{
(void)({ const Value t93871 = get(({ const Value t93870[] = {q2_48494}; call(G.__6479, undefined, t93870, uint32_t(1)); }), NM(18), SITE(60882)); ({ const Value t93872[] = {TX(5181), Value(!!truthy(w_48499))}; invoke(t93871, NM(19), SITE(60883), t93872, uint32_t(2)); }); });
Value b_48501 = ({ const Value t93873[] = {add(q2_48494, TX(5182))}; call(G.__6479, undefined, t93873, uint32_t(1)); }); Value t_48502 = (truthy(w_48499) ? element(w_48499, 2.0) : TX(2));
if (!equal(get(get(b_48501, NM(80), SITE(60884)), NM(4), SITE(60885)), t_48502)) {
{
(void)({ const Value t93874 = t_48502; set(get(b_48501, NM(80), SITE(60886)), NM(4), t93874, SITE(60887)); t93874; });
(void)({ const Value t93876 = (truthy(t_48502) ? ({ const Value t93875[] = {t_48502}; call(G.way3_6763, undefined, t93875, uint32_t(1)); }) : TX(2)); set(b_48501, NM(83), t93876, SITE(60888)); t93876; });
}
}
}
}
}
}
return undefined;
}
// back 89
Value w6769(const Call& c) { (void)c; Value self = c.self;    Value kind3_48652 = c[0]; Value v_48653 = c[1]; 
const Value t94903 = listOf(element(get(self, NM(763), SITE(62075)), kind3_48652)); Value k_48654 = element(t94903, 0.0); Value t94904 = element(t94903, 2.0); if (t94904.undef()) t94904 = Value(0.0); Value p_48655 = t94904;
return Value(((num(v_48653) - num(p_48655)) / num(k_48654)));
}
// function 576
Value w6819(const Call& c) { (void)c;     Value i_48815 = c[0]; 
return get(i_48815, NM(160), SITE(62580));
}
// function 749
Value w6847(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48889 = c.fn->held_()[0]; const Value calm2_48890 = c.fn->held_()[1];  Value c2_48898 = c[0]; 
return ({ const Value t95610[] = {c2_48898, t_48889, calm2_48890}; call(G.value_102, undefined, t95610, uint32_t(3)); });
}
// function 1065
Value w6904(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49086 = c.fn->held_()[0]; const Value G21_49067 = c.fn->held_()[1]; const double cw_49136 = num(c.fn->held_()[2]); const Value h4_49065 = c.fn->held_()[3]; const Value Q6_49075 = c.fn->held_()[4]; const double fz_49139 = num(c.fn->held_()[5]); const Value grey2_49071 = c.fn->held_()[6];  Value q2_49141 = c[0]; Value i_49142 = c[1]; 
return ({ const Value t96091[] = {x_49086, q2_49141, ({ Value t96092 = get(G21_49067, NM(7), SITE(63228)); add(t96092, Value((num(i_49142) * cw_49136))); }), Value((num(h4_49065) - (truthy(get(G21_49067, NM(2015), SITE(63229))) ? (48.0 - (num(i_49142) * 30.0)) : 19.0))), Value((truthy(({ const Value t96093 = Q6_49075; !truthy(t96093) ? t96093 : Value(!truthy(i_49142)); })) ? (truthy(get(G21_49067, NM(2015), SITE(63230))) ? 20.0 : 26.0) : fz_49139)), grey2_49071}; call(G.figure_101, undefined, t96091, uint32_t(6)); });
}
// function 1203
Value w6921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at18_49229 = c.fn->held_()[0]; const double ch2_49225 = num(c.fn->held_()[1]); const Value t_49203 = c.fn->held_()[2]; const Value cw_49215 = c.fn->held_()[3]; const Value x_49202 = c.fn->held_()[4]; const Value B13_49204 = c.fn->held_()[5]; const Value fz_49226 = c.fn->held_()[6]; const Value desk_49210 = c.fn->held_()[7]; const Value grey2_49230 = c.fn->held_()[8];  const Value t96325 = listOf(c[0]); Value k_49251 = element(t96325, 0.0); Value name_49252 = element(t96325, 1.0); Value unit5_49253 = element(t96325, 2.0); Value dec_49254 = element(t96325, 3.0); Value top3_49255 = element(t96325, 4.0); Value warn_49256 = element(t96325, 5.0); Value alarm_49257 = element(t96325, 6.0); Value t96326 = element(t96325, 7.0); if (t96326.undef()) t96326 = Value(0.0); Value lowest_49258 = t96326; Value t96327 = element(t96325, 8.0); if (t96327.undef()) t96327 = Value(1.0); Value mul_49259 = t96327; Value t96328 = element(t96325, 9.0); if (t96328.undef()) t96328 = Value(0.0); Value plus2_49260 = t96328; Value i_49261 = c[1]; 
const Value t96330 = listOf(({ const Value t96329[] = {i_49261}; call(at18_49229, undefined, t96329, uint32_t(1)); })); Value px3_49262 = element(t96330, 0.0); Value py2_49263 = element(t96330, 1.0); double y_49264 = (num(add(py2_49263, Value(ch2_49225))) - 6.0); Value v_49265 = add(Value((num(({ const Value t96331 = element(t_49203, k_49251); !t96331.none() ? t96331 : Value(0.0); })) * num(mul_49259))), plus2_49260); double p_49267 = f6922(v_49265, lowest_49258, top3_49255, cw_49215); double z_49268 = f6922((less(lowest_49258, Value(0.0), 0) ? Value(0.0) : lowest_49258), lowest_49258, top3_49255, cw_49215); Value c2_49269 = (truthy(({ const Value t96335 = ({ const bool t96333 = equal(k_49251, TX(5344)); !t96333 ? Value(t96333) : get(G.EYE_109, NM(440), SITE(63438)); }); !truthy(t96335) ? t96335 : ({ const Value t96334[] = {t_49203, get(self, NM(1099), SITE(63439))}; call(G.thirsty_88, undefined, t96334, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(63437)) : ({ const Value t96332[] = {k_49251, v_49265, warn_49256, alarm_49257}; call(G.worry_115, undefined, t96332, uint32_t(4)); }));
if (less(({ const Value t96339 = (truthy(({ const Value t96337 = G.RUN_87; ({ const Value t96338[] = {k_49251}; invoke(t96337, NM(306), SITE(63440), t96338, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t96336[] = {c2_49269}; call(G.still_111, undefined, t96336, uint32_t(1)); })); set(x_49202, NM(30), t96339, SITE(63441)); t96339; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t96340[] = {x_49202, name_49252, px3_49262, Value(((y_49264 - 5.0) - (truthy(B13_49204) ? (num(fz_49226) * 1.02) : (truthy(desk_49210) ? ((num(fz_49226) * 0.72) + 6.0) : (num(fz_49226) * 0.85))))), Value((truthy(desk_49210) ? 12.5 : 11.5)), grey2_49230}; call(G.label_59, undefined, t96340, uint32_t(6)); });
(void)({ const Value t96342 = ({ const Value t96341[] = {Value(10.5)}; call(G.F_31, undefined, t96341, uint32_t(1)); }); set(x_49202, NM(26), t96342, SITE(63442)); t96342; });
(void)({ const Value t96343[] = {x_49202, unit5_49253, add(px3_49262, cw_49215), Value((y_49264 - 4.5)), Value((truthy(desk_49210) ? 11.5 : 10.5)), grey2_49230, TX(9)}; call(G.label_59, undefined, t96343, uint32_t(7)); });
(void)({ Value t96348 = ({ const Value t96344[] = {({ const Value t96345 = get(self, NM(949), SITE(63443)); ({ const Value t96346[] = {k_49251, v_49265, Value((num(top3_49255) - num(lowest_49258))), dec_49254}; invoke(t96345, NM(54), SITE(63444), t96346, uint32_t(4)); }); }), dec_49254}; call(G.fix_32, undefined, t96344, uint32_t(2)); }); Value t96349 = ({ const Value t96347[] = {fz_49226, Value(600.0)}; call(G.F_31, undefined, t96347, uint32_t(2)); }); f4(x_49202, t96348, px3_49262, Value((y_49264 - 4.5)), t96349, (equal(c2_49269, get(G.C_30, NM(581), SITE(63446))) ? get(G.C_30, NM(39), SITE(63445)) : c2_49269), TX(13)); });
(void)({ const Value t96350 = TX(5383); set(x_49202, NM(27), t96350, SITE(63447)); t96350; });
(void)({ const Value t96351 = x_49202; ({ const Value t96352[] = {px3_49262, Value(y_49264), cw_49215, Value(2.0)}; invoke(t96351, NM(46), SITE(63448), t96352, uint32_t(4)); }); });
(void)({ const Value t96353 = c2_49269; set(x_49202, NM(27), t96353, SITE(63449)); t96353; });
(void)({ const Value t96354 = x_49202; ({ const Value t96355[] = {add(px3_49262, Value(Jmin(p_49267, z_49268))), Value(y_49264), Value(std::fabs((p_49267 - z_49268))), Value(2.0)}; invoke(t96354, NM(46), SITE(63450), t96355, uint32_t(4)); }); });
(void)({ const Value t96356 = get(G.C_30, NM(39), SITE(63451)); set(x_49202, NM(27), t96356, SITE(63452)); t96356; });
(void)({ const Value t96357 = x_49202; ({ const Value t96358[] = {Value((num(add(px3_49262, Value(p_49267))) - 1.0)), Value((y_49264 - 1.5)), Value(2.0), Value(5.0)}; invoke(t96357, NM(46), SITE(63453), t96358, uint32_t(4)); }); });
return undefined;
}
// back 1816
Value w6999(const Call& c) { (void)c;   const Value SOFT10_49444 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1];  Value p_49657 = c[0]; Value S37_49658 = c[1]; 
(void)({ const Value t97208 = p_49657; ({ const Value t97209[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t97210 = p_49657; ({ const Value t97211[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5591), TX(5592), TX(5593)}; invoke(t97210, NM(658), SITE(64056), t97211, uint32_t(7)); }); }), TX(5594), Value(1.2)}; invoke(t97208, NM(113), SITE(64057), t97209, uint32_t(8)); }); });
(void)({ const Value t97212 = p_49657; ({ const Value t97213[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4331)}; invoke(t97212, NM(113), SITE(64058), t97213, uint32_t(6)); }); });
{ double i_49659 = 0.0;
for (; (i_49659 < 16.0); (i_49659 = (i_49659 + 1.0))) {
(void)({ const Value t97215 = p_49657; ({ const Value t97216[] = {Value((66.0 + (i_49659 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5594)}; invoke(t97215, NM(113), SITE(64059), t97216, uint32_t(6)); }); });
} }
(void)({ const Value t97217 = p_49657; ({ const Value t97218[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t97219 = p_49657; ({ const Value t97220[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5595), TX(5596), TX(5597)}; invoke(t97219, NM(658), SITE(64060), t97220, uint32_t(7)); }); }), TX(5598), Value(1.4)}; invoke(t97217, NM(307), SITE(64061), t97218, uint32_t(5)); }); });
(void)({ const Value t97221 = p_49657; ({ const Value t97222[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5599)}; invoke(t97221, NM(262), SITE(64062), t97222, uint32_t(4)); }); });
(void)({ const Value t97223 = p_49657; ({ const Value t97224[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5600), TX(5601)}; invoke(t97223, NM(873), SITE(64063), t97224, uint32_t(5)); }); });
(void)({ const Value t97225 = p_49657; ({ const Value t97226[] = {S37_49658, Value(68.0), made(SHAPE(1258), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5602), TX(5602), TX(5603)}), TX(5604)})}; invoke(t97225, NM(2688), SITE(64064), t97226, uint32_t(3)); }); });
(void)({ const Value t97227 = p_49657; ({ const Value t97228[] = {S37_49658, get(S37_49658, NM(24), SITE(64065)), get(S37_49658, NM(251), SITE(64066)), Value(69.0), Value(2.6), TX(5604)}; invoke(t97227, NM(1074), SITE(64067), t97228, uint32_t(6)); }); });
(void)({ const Value t97229 = p_49657; ({ const Value t97230[] = {S37_49658, Value(49.0), Value(14.0), TX(5602), made(SHAPE(1259), {SOFT10_49444, TX(5604)})}; invoke(t97229, NM(2689), SITE(64068), t97230, uint32_t(5)); }); });
(void)({ const Value t97231 = p_49657; ({ const Value t97232[] = {add(TX(5562), get(S37_49658, NM(2690), SITE(64069))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5605)}; invoke(t97231, NM(109), SITE(64070), t97232, uint32_t(5)); }); });
(void)({ const Value t97233 = p_49657; ({ const Value t97234[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t97235 = p_49657; ({ const Value t97236[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5595), TX(5606)}; invoke(t97235, NM(658), SITE(64071), t97236, uint32_t(6)); }); }), TX(5598), Value(1.2)}; invoke(t97233, NM(113), SITE(64072), t97234, uint32_t(8)); }); });
(void)({ const Value t97237 = p_49657; ({ const Value t97238[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5600), TX(5598)}; invoke(t97237, NM(113), SITE(64073), t97238, uint32_t(7)); }); });
{ double i_49660 = 0.0;
for (; (i_49660 <= 4.0); (i_49660 = (i_49660 + 1.0))) {
(void)({ const Value t97240 = p_49657; ({ const Value t97241[] = {((i_49660 == 4.0) ? TX(5604) : TX(5602)), Value(1.4), Value(80.0), Value(((-64.0) + (i_49660 * 19.0))), Value(87.0), Value(((-64.0) + (i_49660 * 19.0)))}; invoke(t97240, NM(49), SITE(64074), t97241, uint32_t(6)); }); });
} }
(void)({ const Value t97242 = p_49657; ({ const Value t97243[] = {TX(5567), Value(87.0), Value(22.0), Value(7.0), TX(5607), made(SHAPE(1272), {Value(5.6), Value(28.0)})}; invoke(t97242, NM(109), SITE(64075), t97243, uint32_t(6)); }); });
(void)({ const Value t97244 = p_49657; ({ const Value t97245[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5600), TX(5598)}; invoke(t97244, NM(113), SITE(64076), t97245, uint32_t(7)); }); });
(void)({ const Value t97246 = p_49657; ({ const Value t97247[] = {TX(5544), Value(114.0), Value((-21.0)), Value(7.0), TX(5607), made(SHAPE(1272), {Value(5.6), Value(24.0)})}; invoke(t97246, NM(109), SITE(64077), t97247, uint32_t(6)); }); });
{ double i_49661 = 0.0;
for (; (i_49661 < 3.0); (i_49661 = (i_49661 + 1.0))) {
{
Value a2_49662 = ({ const Value t97249[] = {Value(((-38.0) + (i_49661 * 38.0)))}; call(clk2_49426, undefined, t97249, uint32_t(1)); });
(void)({ const Value t97250 = p_49657; ({ const Value t97251[] = {TX(5602), Value(1.4), Value((114.0 + (std::cos(num(a2_49662)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_49662)) * 26.0))), Value((114.0 + (std::cos(num(a2_49662)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_49662)) * 20.0)))}; invoke(t97250, NM(49), SITE(64078), t97251, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 2320
Value w7030(const Call& c) { (void)c;      
return Value(9000.0);
}
// max 3342
Value w7120(const Call& c) { (void)c;     Value r_50556 = c[0]; 
return Value((std::ceil(((num(r_50556) * 1.05) / 1000.0)) * 1000.0));
}
// up 5585
Value w7293(const Call& c) { (void)c;     Value f3_51553 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_51553) * 1.5)))));
}
// back 6028
Value w7326(const Call& c) { (void)c; Value self = c.self;    Value p_51757 = c[0]; Value S37_51758 = c[1]; 
Value x_51759 = get(p_51757, NM(7), SITE(67311));
(void)({ const Value t102538 = p_51757; ({ const Value t102539[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t102538, NM(113), SITE(67312), t102539, uint32_t(6)); }); });
(void)({ const Value t102540 = p_51757; ({ const Value t102541[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t102540, NM(2714), SITE(67313), t102541, uint32_t(5)); }); });
(void)({ const Value t102542 = p_51757; ({ const Value t102543[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6206), Value(1.4)}; invoke(t102542, NM(113), SITE(67314), t102543, uint32_t(8)); }); });
for (Walk t102544(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t102544.next();) { const Value t102545 = listOf(t102544.now()); Value a2_51761 = element(t102545, 0.0); Value b_51762 = element(t102545, 1.0);
(void)({ const Value t102546 = p_51757; ({ const Value t102547[] = {a2_51761, b_51762, Value(4.4), Value((num(a2_51761) * num(b_51762)))}; invoke(t102546, NM(2699), SITE(67315), t102547, uint32_t(4)); }); });
}

(void)f7327(113.0, TX(5478), TX(6420), x_51759);
(void)({ const Value t102548 = x_51759; invoke(t102548, NM(35), SITE(67316), nullptr, uint32_t(0)); });
(void)({ const Value t102549 = x_51759; ({ const Value t102550[] = {Value(0.0), Value(2.0)}; invoke(t102549, NM(201), SITE(67317), t102550, uint32_t(2)); }); });
(void)({ const Value t102551 = x_51759; ({ const Value t102552[] = {Value(0.94), Value(0.94)}; invoke(t102551, NM(176), SITE(67318), t102552, uint32_t(2)); }); });
(void)f7327(113.0, ({ const Value t102553 = p_51757; ({ const Value t102554[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6421), TX(6422)}; invoke(t102553, NM(658), SITE(67319), t102554, uint32_t(6)); }); }), undefined, x_51759);
(void)({ const Value t102555 = x_51759; invoke(t102555, NM(40), SITE(67320), nullptr, uint32_t(0)); });
(void)({ const Value t102556 = self; ({ const Value t102557[] = {p_51757, S37_51758, Value(function(w7328, "", 0, {}, 2))}; invoke(t102556, NM(196), SITE(67321), t102557, uint32_t(3)); }); });
(void)({ const Value t102558 = p_51757; ({ const Value t102559[] = {S37_51758, get(S37_51758, NM(24), SITE(67322)), get(S37_51758, NM(251), SITE(67323)), Value(98.6), Value(2.0), TX(6423)}; invoke(t102558, NM(1074), SITE(67324), t102559, uint32_t(6)); }); });
(void)({ const Value t102560 = p_51757; ({ const Value t102561[] = {S37_51758, Value(67.0), Value(14.0), TX(6423), made(SHAPE(1328), {made(SHAPE(1232), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t102562 = get(S37_51758, NM(251), SITE(67325)); (num(t102562) / num(get(S37_51758, NM(2710), SITE(67326)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t102560, NM(2689), SITE(67327), t102561, uint32_t(5)); }); });
for (Walk t102563(listed({Value((-1.0)), Value(1.0)})); t102563.next();) { Value m3_51766 = t102563.now();
(void)({ const Value t102564 = p_51757; ({ const Value t102565[] = {TX(6423), Value(1.2), Value((num(m3_51766) * 25.0)), Value(12.0), Value((num(m3_51766) * 25.0)), Value(47.0)}; invoke(t102564, NM(49), SITE(67328), t102565, uint32_t(6)); }); });
}
(void)({ const Value t102566 = p_51757; ({ const Value t102567[] = {TX(6423), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t102566, NM(49), SITE(67329), t102567, uint32_t(6)); }); });
(void)({ const Value t102568 = p_51757; ({ const Value t102569[] = {TX(6424), Value((-86.0)), Value(60.5), Value(8.0), TX(6423), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t102568, NM(109), SITE(67330), t102569, uint32_t(6)); }); });
(void)({ const Value t102570 = p_51757; ({ const Value t102571[] = {TX(6425), Value(20.0), Value(60.5), Value(8.0), TX(6423), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t102570, NM(109), SITE(67331), t102571, uint32_t(6)); }); });
for (Walk t102572(listed({listed({Value((-93.0)), TX(6426)}), listed({Value((-31.0)), TX(6427)}), listed({Value(31.0), TX(6428)}), listed({Value(93.0), TX(6429)})})); t102572.next();) { const Value t102573 = listOf(t102572.now()); Value px3_51767 = element(t102573, 0.0); Value s2_51768 = element(t102573, 1.0);
{
(void)({ const Value t102574 = p_51757; ({ const Value t102575[] = {Value((num(px3_51767) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6430)}; invoke(t102574, NM(113), SITE(67332), t102575, uint32_t(6)); }); });
(void)({ const double t102576 = 0.9; set(get(p_51757, NM(7), SITE(67333)), NM(30), Value(t102576), SITE(67334)); t102576; });
(void)({ const Value t102577 = p_51757; ({ const Value t102578[] = {s2_51768, px3_51767, Value(87.8), Value(8.0), TX(6431), made(SHAPE(1293), {TX(5913), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t102577, NM(109), SITE(67335), t102578, uint32_t(6)); }); });
(void)({ const double t102579 = 1.0; set(get(p_51757, NM(7), SITE(67336)), NM(30), Value(t102579), SITE(67337)); t102579; });
}
}
return undefined;
}
// q2 6173
Value w7347(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51830 = c.fn->held_()[0];  Value i_51836 = c[0]; Value f3_51837 = c[1]; 
return ({ const Value t102756 = p_51830; ({ Arr* t102757 = array(5); spread(t102757, element(get(self, NM(221), SITE(67467)), i_51836)); t102757->push(Value((-120.0))); t102757->push(Value(120.0)); t102757->push(f3_51837); t102757->push(TX(5918)); const Value t102757r = invoke(t102756, NM(2693), SITE(67468), t102757->a, uint32_t(t102757->n)); keep(t102757); t102757r; }); });
}
// function 7962
Value w7551(const Call& c) { (void)c;     Value c2_52743 = c[0]; 
return ({ const bool t104938 = (equal(get(c2_52743, NM(164), SITE(69401)), TX(6675)) || equal(get(c2_52743, NM(164), SITE(69402)), TX(6676))); t104938 ? Value(t104938) : get(c2_52743, NM(2712), SITE(69403)); });
}
// workOf 10853
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value name_53976 = c[0]; Value sh3_53977 = c[1]; 
Value w_53978 = ({ const Value t107547 = G.store_447; ({ const Value t107548[] = {sh3_53977}; invoke(t107547, NM(197), SITE(71624), t107548, uint32_t(1)); }); });
if (({ Value t107549 = w_53978; equal(t107549, ({ 0.0; undefined; })); })) {
{
double s2_53979 = 0.0;
Value l_53980 = (truthy(get(sh3_53977, NM(229), SITE(71627))) ? ({ const Value t107550 = get(sh3_53977, NM(229), SITE(71625)); ({ const Value t107551[] = {Value((-1.0))}; invoke(t107550, NM(54), SITE(71626), t107551, uint32_t(1)); }); }) : sh3_53977);
for (Walk t107552(l_53980); t107552.next();) { Value p_53981 = t107552.now();
(void)(s2_53979 = Jmod(({ double t107554 = ({ double t107553 = (s2_53979 * 31.0); (t107553 + std::fabs(double(i32((num(element(p_53981, 0.0)) * 997.0)) | i32(0.0)))); }); (t107554 + double(i32((num(element(p_53981, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t107555 = G.store_447; ({ const Value t107556[] = {sh3_53977, (w_53978 = ({ Value t107559 = ({ const Value t107557 = name_53976; ({ const Value t107558[] = {regex(TX(6755), ""), TX(2)}; invoke(t107557, NM(1642), SITE(71628), t107558, uint32_t(2)); }); }); f88(t107559, sh3_53977, s2_53979); }))}; invoke(t107555, NM(200), SITE(71629), t107556, uint32_t(2)); }); });
}
}
return w_53978;
}
// toFro 11400
Value w7827(const Call& c) { (void)c;     Value K2_54007 = c[0]; Value reach9_54008 = c[1]; Value speed_54009 = c[2]; Value t107600 = c[3]; if (t107600.undef()) t107600 = Value(0.0); Value ph_54010 = t107600; 
double T6_54011 = ((num(reach9_54008) * 2.0) / num(speed_54009)); double u_54012 = Jmod(num(add(Value((num(get(K2_54007, NM(154), SITE(71656))) / T6_54011)), ph_54010)), 2.0); double go4_54013 = ((u_54012 < 1.0) ? u_54012 : (2.0 - u_54012));
return made(SHAPE(1380), {Value((((go4_54013 - 0.5) * 2.0) * num(reach9_54008))), Value(((u_54012 < 1.0) ? 1.0 : (-1.0))), Value(((go4_54013 * num(reach9_54008)) * 2.0))});
}
// X 12353
Value f7893(Value a2_54262, Value x_54254, Value m3_54256, Value dir_54258) { 
return add(x_54254, Value(((num(a2_54262) * num(m3_54256)) * num(dir_54258))));
}
Value w7893(const Call& c) { (void)c; const Value x_54254 = c.fn->held_()[0]; const Value m3_54256 = c.fn->held_()[1]; const Value dir_54258 = c.fn->held_()[2]; return Value(f7893(c[0], x_54254, m3_54256, dir_54258)); }
// r 12703
Value w7929(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54507 = c.fn->held_()[0]; Box* i_54543 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_54547 = c[0]; 
return ({ const Value t108882[] = {get(get(K2_54507, NM(150), SITE(72600)), NM(137), SITE(72601)), add(Value(1480.0), e_54547), i_54543->v}; call(G.hash_264, undefined, t108882, uint32_t(3)); });
}
// paintChurch 13232
Value w7968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54758 = c[0]; Value kind3_54759 = c[1]; Value G21_54760 = c[2]; Value r_54761 = c[3]; Value seed2_54762 = c[4]; 
return ({ const Value t109361 = P15_54758; ({ const Value t109362[] = {Value(Jmax(0.0, ((num(G21_54760) - num(get(element(G.CHURCH_570, kind3_54759), NM(4), SITE(72843)))) / 2.0))), Value(function(w7969, "", 0, {kind3_54759, P15_54758, r_54761, seed2_54762}, 2))}; invoke(t109361, NM(272), SITE(72844), t109362, uint32_t(2)); }); });
}
// h 13999
Value w8039(const Call& c) { (void)c;     Value o_55159 = c[0]; 
return Value((4.45 + ((18.6 - num(o_55159)) * 0.052)));
}
// function 14236
Value w8101(const Call& c) { (void)c;   const Value box11_55346 = c.fn->held_()[0]; const Value W9_55347 = c.fn->held_()[1];  const Value t110842 = listOf(c[0]); Value x_55357 = element(t110842, 0.0); Value o_55358 = element(t110842, 1.0); 
Value b_55359 = ({ const Value t110843[] = {add(o_55358, Value(6.4))}; call(box11_55346, undefined, t110843, uint32_t(1)); }); Value y_55360 = ({ const Value t110844 = W9_55347; ({ const Value t110845[] = {o_55358}; invoke(t110844, NM(203), SITE(73835), t110845, uint32_t(1)); }); });
return listed({({ const Value t110846 = b_55359; ({ const Value t110847[] = {x_55357}; invoke(t110846, NM(114), SITE(73836), t110847, uint32_t(1)); }); }), ({ const Value t110848 = b_55359; ({ const Value t110849[] = {y_55360}; invoke(t110848, NM(271), SITE(73837), t110849, uint32_t(1)); }); }), ({ const Value t110850 = b_55359; ({ const Value t110851[] = {add(y_55360, get(W9_55347, NM(153), SITE(73838)))}; invoke(t110850, NM(271), SITE(73839), t110851, uint32_t(1)); }); }), ({ const Value t110852 = b_55359; ({ const Value t110853[] = {add(y_55360, Value(0.09))}; invoke(t110852, NM(271), SITE(73840), t110853, uint32_t(1)); }); }), ({ const Value t110854 = b_55359; ({ const Value t110855[] = {add(y_55360, Value(0.19))}; invoke(t110854, NM(271), SITE(73841), t110855, uint32_t(1)); }); })});
}
// furnace 16621
Value w8273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56438 = c[0]; Value i_56439 = c[1]; Value T6_56440 = c[2]; 
Value P15_56441 = f139(K2_56438, T6_56440, made(SHAPE(1420), {Value((less(({ const Value t114052 = T6_56440; ({ const Value t114053[] = {Value(1.0)}; invoke(t114052, NM(158), SITE(76098), t114053, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_56442 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_56443 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t114054(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t114054.next();) { const Value t114055 = listOf(t114054.now()); Value a2_56444 = element(t114055, 0.0); Value h4_56445 = element(t114055, 1.0);
(void)({ const Value t114056 = P15_56441; ({ const Value t114057[] = {a2_56444, Value(0.0), Value(6.4), h4_56445, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t114056, NM(285), SITE(76099), t114057, uint32_t(6)); }); });
}
for (Walk t114058(listed({Value((-44.0)), Value(14.0)})); t114058.next();) { Value a2_56446 = t114058.now();
{
{ double e_56447 = 0.0;
for (; (e_56447 < 3.0); (e_56447 = (e_56447 + 1.0))) {
{
(void)({ const Value t114060 = P15_56441; ({ const Value t114061[] = {Value(({ double t114062 = (num(a2_56446) - 15.0); (t114062 + (e_56447 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_56442}; invoke(t114060, NM(285), SITE(76100), t114061, uint32_t(5)); }); });
(void)({ const Value t114063 = P15_56441; ({ const Value t114064[] = {listed({listed({Value(({ double t114065 = (num(a2_56446) - 15.0); (t114065 + (e_56447 * 8.4)); })), Value(31.0)}), listed({Value(({ double t114066 = (num(a2_56446) - 13.4); (t114066 + (e_56447 * 8.4)); })), Value(34.6)}), listed({Value(({ double t114067 = (num(a2_56446) - 9.4); (t114067 + (e_56447 * 8.4)); })), Value(34.6)}), listed({Value(({ double t114068 = (num(a2_56446) - 7.8); (t114068 + (e_56447 * 8.4)); })), Value(31.0)})}), rust2_56442}; invoke(t114063, NM(275), SITE(76101), t114064, uint32_t(2)); }); });
}
} }
(void)({ const Value t114069 = P15_56441; ({ const Value t114070[] = {listed({listed({add(a2_56446, Value(14.0)), Value(0.0)}), listed({add(a2_56446, Value(12.0)), Value(13.0)}), listed({add(a2_56446, Value(14.4)), Value(34.0)}), listed({add(a2_56446, Value(24.6)), Value(34.0)}), listed({add(a2_56446, Value(27.0)), Value(13.0)}), listed({add(a2_56446, Value(25.0)), Value(0.0)})}), dark5_56443}; invoke(t114069, NM(275), SITE(76102), t114070, uint32_t(2)); }); });
(void)({ const Value t114071 = P15_56441; ({ const Value t114072[] = {listed({listed({add(a2_56446, Value(11.0)), Value(0.0)}), listed({add(a2_56446, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_56446, Value(28.0)), Value(0.0)}), listed({add(a2_56446, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t114071, NM(286), SITE(76103), t114072, uint32_t(5)); }); });
(void)({ const Value t114073 = P15_56441; ({ const Value t114074[] = {listed({listed({listed({add(a2_56446, Value(9.0)), Value(58.0)}), listed({add(a2_56446, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_56446, Value(9.0)), Value(38.0)}), listed({add(a2_56446, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_56446, Value(15.0)), Value(34.0)}), listed({add(a2_56446, Value(15.0)), Value(66.0)}), listed({add(a2_56446, Value(24.0)), Value(66.0)}), listed({add(a2_56446, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_56446, Value(24.0)), Value(66.0)}), listed({Value((num(a2_56446) - 18.0)), Value(38.0)}), listed({Value((num(a2_56446) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_56440, NM(265), SITE(76104))))))}; invoke(t114073, NM(276), SITE(76105), t114074, uint32_t(3)); }); });
(void)({ const Value t114075 = P15_56441; ({ const Value t114076[] = {add(a2_56446, Value(13.0)), Value(48.0), Value((num(a2_56446) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t114075, NM(277), SITE(76106), t114076, uint32_t(6)); }); });
}
}
(void)({ const Value t114077 = P15_56441; ({ const Value t114078[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_468}; invoke(t114077, NM(113), SITE(76107), t114078, uint32_t(5)); }); });
(void)({ const Value t114079 = P15_56441; ({ const Value t114080[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_56439, NM(137), SITE(76108))}; invoke(t114079, NM(284), SITE(76109), t114080, uint32_t(9)); }); });
(void)({ const Value t114081 = P15_56441; ({ const Value t114082[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_468}; invoke(t114081, NM(113), SITE(76110), t114082, uint32_t(5)); }); });
(void)({ const Value t114083 = P15_56441; ({ const Value t114084[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_56440, NM(265), SITE(76111))))))}; invoke(t114083, NM(276), SITE(76112), t114084, uint32_t(3)); }); });
for (Walk t114085(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t114085.next();) { const Value t114086 = listOf(t114085.now()); Value a2_56448 = element(t114086, 0.0); Value b_56449 = element(t114086, 1.0); Value q2_56450 = element(t114086, 2.0);
(void)({ const Value t114087 = P15_56441; ({ const Value t114088[] = {a2_56448, b_56449, Value(34.0), q2_56450, Value(0.5), Value(0.3)}; invoke(t114087, NM(289), SITE(76113), t114088, uint32_t(6)); }); });
}
return undefined;
}
// bastion 17221
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56783 = c[0]; Value i_56784 = c[1]; Value T6_56785 = c[2]; 
Value P15_56786 = f139(K2_56783, T6_56785, made(SHAPE(1428), {Value((num(({ const Value t115125 = K2_56783; ({ const Value t115126[] = {Value(0.9), get(T6_56785, NM(265), SITE(76740))}; invoke(t115125, NM(34), SITE(76741), t115126, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t115127 = T6_56785; ({ const Value t115128[] = {Value(1.0)}; invoke(t115127, NM(158), SITE(76742), t115128, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_56787 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f8310((-62.0), 26.0, 66.0, 3.0, P15_56786, rock3_56787, K2_56783);
(void)f8310(54.0, 24.0, 58.0, 4.0, P15_56786, rock3_56787, K2_56783);
(void)f8310(84.0, 18.0, 38.0, 6.0, P15_56786, rock3_56787, K2_56783);
(void)({ const Value t115129 = P15_56786; ({ const Value t115130[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t115129, NM(113), SITE(76743), t115130, uint32_t(5)); }); });
{ double e_56800 = 0.0;
for (; (e_56800 < 6.0); (e_56800 = (e_56800 + 1.0))) {
{
double a2_56801 = ((-40.0) + (e_56800 * 13.4));
(void)({ const Value t115132 = P15_56786; ({ const Value t115133[] = {listed({listed({Value(a2_56801), Value(32.0)}), listed({Value(a2_56801), Value(35.0)}), listed({Value((a2_56801 + 2.0)), Value(38.6)}), listed({Value((a2_56801 + 4.5)), Value(39.6)}), listed({Value((a2_56801 + 7.0)), Value(38.6)}), listed({Value((a2_56801 + 9.0)), Value(35.0)}), listed({Value((a2_56801 + 9.0)), Value(32.0)})}), ({ const Value t115134 = K2_56783; ({ const Value t115135[] = {({ const Value t115136 = K2_56783; ({ const Value t115137[] = {({ const Value t115138 = K2_56783; ({ const Value t115139[] = {get(i_56784, NM(139), SITE(76744))}; invoke(t115138, NM(313), SITE(76745), t115139, uint32_t(1)); }); }), get(get(K2_56783, NM(192), SITE(76746)), NM(79), SITE(76747)), Value(0.55)}; invoke(t115136, NM(264), SITE(76748), t115137, uint32_t(3)); }); })}; invoke(t115134, NM(263), SITE(76749), t115135, uint32_t(1)); }); }), Value(false)}; invoke(t115132, NM(275), SITE(76750), t115133, uint32_t(3)); }); });
(void)({ const Value t115140 = P15_56786; ({ const Value t115141[] = {Value((a2_56801 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t115140, NM(113), SITE(76751), t115141, uint32_t(5)); }); });
}
} }
(void)({ const Value t115142 = P15_56786; ({ const Value t115143[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t115142, NM(113), SITE(76752), t115143, uint32_t(5)); }); });
(void)({ const Value t115144 = P15_56786; ({ const Value t115145[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t115144, NM(113), SITE(76753), t115145, uint32_t(5)); }); });
if (less(get(get(K2_56783, NM(192), SITE(76754)), NM(378), SITE(76755)), Value((-2.0)), 1)) {
{ double e_56802 = 0.0;
for (; (e_56802 < 9.0); (e_56802 = (e_56802 + 1.0))) {
(void)({ const Value t115147 = P15_56786; ({ const Value t115148[] = {Value(({ double t115150 = ((-40.0) + (e_56802 * 9.0)); (t115150 + (4.0 * std::sin(({ double t115149 = (num(get(K2_56783, NM(154), SITE(76756))) * 0.06); (t115149 + (e_56802 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t115151 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t115151, Jmod(e_56802, 3.0)); }), Value(false)}; invoke(t115147, NM(113), SITE(76757), t115148, uint32_t(6)); }); });
} }
}
(void)f8310((-34.0), 15.0, 27.0, 8.0, P15_56786, rock3_56787, K2_56783);
(void)f8310(20.0, 13.0, 22.0, 9.0, P15_56786, rock3_56787, K2_56783);
(void)f8310((-104.0), 28.0, 44.0, 11.0, P15_56786, rock3_56787, K2_56783);
(void)f8310(116.0, 26.0, 40.0, 12.0, P15_56786, rock3_56787, K2_56783);
(void)({ const Value t115152[] = {K2_56783, P15_56786, Value(150.0), Value(17.0), get(i_56784, NM(137), SITE(76758))}; call(G.skirt_721, undefined, t115152, uint32_t(5)); });
return undefined;
}
// function 17718
Value w8342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57060 = c[0]; Value i_57061 = c[1]; Value T6_57062 = c[2]; 
Value P15_57063 = f139(K2_57060, T6_57062, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t116080 = T6_57062; ({ const Value t116081[] = {Value(1.0)}; invoke(t116080, NM(158), SITE(77317), t116081, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_57064 = (less(({ const Value t116082 = T6_57062; ({ const Value t116083[] = {Value(2.0)}; invoke(t116082, NM(158), SITE(77318), t116083, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_468 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t116084(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t116086 = T6_57062; ({ const Value t116087[] = {Value(3.0)}; invoke(t116086, NM(158), SITE(77319), t116087, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t116088 = T6_57062; ({ const Value t116089[] = {Value(4.0)}; invoke(t116088, NM(158), SITE(77320), t116089, uint32_t(1)); }); }))))), Value(5.6)})})); t116084.next();) { const Value t116085 = listOf(t116084.now()); Value a2_57065 = element(t116085, 0.0); Value h4_57066 = element(t116085, 1.0); Value w_57067 = element(t116085, 2.0);
{
(void)({ const Value t116090 = P15_57063; ({ const Value t116091[] = {Value((num(a2_57065) - (num(w_57067) / 2.0))), Value(0.0), w_57067, h4_57066, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_57067) * 0.62))}; invoke(t116090, NM(285), SITE(77321), t116091, uint32_t(6)); }); });
(void)({ const Value t116092 = P15_57063; ({ const Value t116093[] = {Value((num(a2_57065) - (num(w_57067) * 0.33))), Value((num(h4_57066) - 3.0)), Value((num(w_57067) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t116092, NM(113), SITE(77322), t116093, uint32_t(6)); }); });
(void)({ const Value t116094 = P15_57063; ({ const Value t116095[] = {a2_57065, add(h4_57066, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t116094, NM(287), SITE(77323), t116095, uint32_t(6)); }); });
}
}
(void)({ const Value t116096 = P15_57063; ({ const Value t116097[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t116098 = T6_57062; ({ const Value t116099[] = {Value(4.0)}; invoke(t116098, NM(158), SITE(77324), t116099, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t116096, NM(290), SITE(77325), t116097, uint32_t(7)); }); });
for (Walk t116100(listed({Value(30.0), Value(38.0)})); t116100.next();) { Value a2_57068 = t116100.now();
{
(void)({ const Value t116101 = P15_57063; ({ const Value t116102[] = {a2_57068, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t116101, NM(285), SITE(77326), t116102, uint32_t(5)); }); });
(void)({ const Value t116103 = P15_57063; ({ const Value t116104[] = {add(a2_57068, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t116103, NM(278), SITE(77327), t116104, uint32_t(5)); }); });
}
}
{ double e_57069 = 0.0;
for (; (e_57069 < 6.0); (e_57069 = (e_57069 + 1.0))) {
{
double a2_57070 = ((-62.0) + (e_57069 * 11.4));
(void)({ const Value t116106 = P15_57063; ({ const Value t116107[] = {listed({listed({Value(a2_57070), Value(9.6)}), listed({Value(a2_57070), Value(15.0)}), listed({Value((a2_57070 + 11.4)), Value(9.6)})}), ({ const Value t116108 = P15_57063; ({ const Value t116109[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t116108, NM(279), SITE(77328), t116109, uint32_t(1)); }); })}; invoke(t116106, NM(275), SITE(77329), t116107, uint32_t(2)); }); });
(void)({ const Value t116110 = P15_57063; ({ const Value t116111[] = {Value((a2_57070 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t116110, NM(113), SITE(77330), t116111, uint32_t(6)); }); });
}
} }
(void)({ const Value t116112 = P15_57063; ({ const Value t116113[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_57064}; invoke(t116112, NM(113), SITE(77331), t116113, uint32_t(5)); }); });
(void)({ const Value t116114 = P15_57063; ({ const Value t116115[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_57061, NM(137), SITE(77332)), made(SHAPE(1389), {Value(0.95)})}; invoke(t116114, NM(284), SITE(77333), t116115, uint32_t(10)); }); });
(void)({ const Value t116116 = P15_57063; ({ const Value t116117[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t116116, NM(113), SITE(77334), t116117, uint32_t(5)); }); });
(void)({ const Value t116118 = P15_57063; ({ const Value t116119[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_57064}; invoke(t116118, NM(113), SITE(77335), t116119, uint32_t(5)); }); });
(void)({ const Value t116120 = P15_57063; ({ const Value t116121[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t116120, NM(113), SITE(77336), t116121, uint32_t(5)); }); });
(void)({ const Value t116122 = P15_57063; ({ const Value t116123[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_57061, NM(137), SITE(77337)), Value(2.0))}; invoke(t116122, NM(284), SITE(77338), t116123, uint32_t(9)); }); });
(void)({ const Value t116124 = P15_57063; ({ const Value t116125[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_57062, NM(265), SITE(77339))))))}; invoke(t116124, NM(276), SITE(77340), t116125, uint32_t(3)); }); });
(void)({ const Value t116126 = P15_57063; ({ const Value t116127[] = {({ const Value t116128 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t116129[] = {Value(function(w8343, "", 1, {}, 2))}; invoke(t116128, NM(16), SITE(77341), t116129, uint32_t(1)); }); }), get(P15_57063, NM(269), SITE(77342)), Value(0.6)}; invoke(t116126, NM(276), SITE(77343), t116127, uint32_t(3)); }); });
for (Walk t116130(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t116130.next();) { Value a2_57072 = t116130.now();
(void)({ const Value t116131 = P15_57063; ({ const Value t116132[] = {a2_57072, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t116131, NM(287), SITE(77344), t116132, uint32_t(5)); }); });
}
return undefined;
}
// share 17795
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57115 = c[0]; Value X_57116 = c[1]; Value z_57117 = c[2]; 
return ({ const Value t116252[] = {sd_57115, X_57116, z_57117}; call(G.mesa_732, undefined, t116252, uint32_t(3)); });
}
// function 19866
Value w8524(const Call& c) { (void)c;     Value h4_58047 = c[0]; 
return ({ const Value t118439[] = {h4_58047, Value(16.0)}; call(global(NM(722), SITE(78800)), undefined, t118439, uint32_t(2)); });
}
// function 22977
Value w8638(const Call& c) { (void)c;     Value l_58439 = c[0]; 
return ({ const Value t119055 = l_58439; ({ const Value t119056[] = {Value(function(w8639, "", 1, {}, 2))}; invoke(t119055, NM(16), SITE(79042), t119056, uint32_t(1)); }); });
}
// function 23097
Value w8654(const Call& c) { (void)c;   const Value g_58547 = c.fn->held_()[0];  const Value t119216 = listOf(c[0]); Value c2_58548 = element(t119216, 0.0); Value p_58549 = element(t119216, 1.0); 
return ({ const Value t119217 = g_58547; ({ const Value t119218[] = {p_58549, c2_58548}; invoke(t119217, NM(45), SITE(79121), t119218, uint32_t(2)); }); });
}
// two3 23235
Value w8676(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58622 = c[0]; Value b_58623 = c[1]; Value p_58624 = c[2]; Value q2_58625 = c[3]; Value pole2_58626 = c[4]; 
Value D10_58627 = ({ const Value t119360[] = {({ const Value t119361[] = {b_58623, a2_58622}; call(G.sub_946, undefined, t119361, uint32_t(2)); })}; call(G.len_948, undefined, t119360, uint32_t(1)); }); double d_58628 = Jmin(num(D10_58627), (num(add(p_58624, q2_58625)) * 0.9995)); Value e_58629 = ({ const Value t119362[] = {({ const Value t119363[] = {b_58623, a2_58622}; call(G.sub_946, undefined, t119363, uint32_t(2)); })}; call(G.unit_949, undefined, t119362, uint32_t(1)); }); double u_58630 = ((({ double t119364 = (num(p_58624) * num(p_58624)); (t119364 - (num(q2_58625) * num(q2_58625))); }) + (d_58628 * d_58628)) / (2.0 * d_58628)); double v_58631 = std::sqrt(Jmax(0.0, ((num(p_58624) * num(p_58624)) - (u_58630 * u_58630)))); Value n3_58632 = ({ const Value t119365[] = {({ const Value t119366[] = {pole2_58626, e_58629, Value((-num(({ const Value t119367[] = {pole2_58626, e_58629}; call(G.dot_947, undefined, t119367, uint32_t(2)); }))))}; call(G.add_945, undefined, t119366, uint32_t(3)); })}; call(G.unit_949, undefined, t119365, uint32_t(1)); });
return made(SHAPE(1469), {({ const Value t119368[] = {({ const Value t119369[] = {a2_58622, e_58629, Value(u_58630)}; call(G.add_945, undefined, t119369, uint32_t(3)); }), n3_58632, Value(v_58631)}; call(G.add_945, undefined, t119368, uint32_t(3)); }), ({ const Value t119370[] = {a2_58622, e_58629, Value(d_58628)}; call(G.add_945, undefined, t119370, uint32_t(3)); }), Value((num(D10_58627) / num(add(p_58624, q2_58625))))});
}
// at3 23261
Value w8679(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58647 = c[0]; Value b_58648 = c[1]; Value t_58649 = c[2]; 
return ({ const Value t119384[] = {a2_58647, ({ const Value t119385[] = {b_58648, a2_58647}; call(G.sub_946, undefined, t119385, uint32_t(2)); }), t_58649}; call(G.add_945, undefined, t119384, uint32_t(3)); });
}
// split 23635
Value w8737(const Call& c) { (void)c;     Value t_58789 = c[0]; 
return ({ const Value t119672 = ({ const Value t119670 = ({ const Value t119668 = ({ const Value t119665 = Value(array()); ({ const Value t119666[] = {({ const Value t119667 = t_58789; truthy(t119667) ? t119667 : Value(array()); })}; invoke(t119665, NM(413), SITE(79385), t119666, uint32_t(1)); }); }); ({ const Value t119669[] = {Value(function(w8738, "", 1, {}, 2))}; invoke(t119668, NM(510), SITE(79386), t119669, uint32_t(1)); }); }); ({ const Value t119671[] = {Value(function(w8739, "", 1, {}, 2))}; invoke(t119670, NM(16), SITE(79387), t119671, uint32_t(1)); }); }); ({ const Value t119673[] = {global(NM(540), SITE(79388))}; invoke(t119672, NM(53), SITE(79389), t119673, uint32_t(1)); }); });
}
// at18 28349
Value f8823(Value v_59029, Value x_59026, Value y_59027) { 
return listed({({ Value t120203 = element(v_59029, 0.0); add(t120203, Value((num(x_59026) * 100.0))); }), ({ Value t120204 = element(v_59029, 1.0); add(t120204, Value((num(y_59027) * 100.0))); }), element(v_59029, 2.0)});
}
// classOf 29211
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value o_59178 = c[0]; 
return ({ const Value t120498 = ({ Value t120497 = G.CLASS_1129; element(t120497, get(o_59178, NM(164), SITE(79835))); }); truthy(t120498) ? t120498 : (less(get(o_59178, NM(59), SITE(79837)), Value(9.0), 1) ? TX(669) : (less(get(o_59178, NM(59), SITE(79836)), Value(2.6), 0) ? TX(675) : TX(2649))); });
}
// ours 30862
Value w9025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_59804 = c[0]; 
Value T6_59805 = get(self, NM(571), SITE(81683)); Value H6_59806 = get(T6_59805, NM(1508), SITE(81684));
if (truthy(get(H6_59806, NM(132), SITE(81685)))) {
{
Value a2_59807 = get(H6_59806, NM(1443), SITE(81686));
return Value(({ double t122219 = (-G.LANE3_1208); (t122219 * num(element(a2_59807, ({ double t122218 = (num(lengthOf(a2_59807, SITE(81687))) - 1.0); Jmin(t122218, Jmax(0.0, Jround((num(t_59804) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t122220[] = {get(T6_59805, NM(505), SITE(81688)), ({ Value t122222 = get(T6_59805, NM(590), SITE(81689)); add(t122222, ({ const Value t122221[] = {Value((num(get(T6_59805, NM(1570), SITE(81690))) * num(t_59804))), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t122221, uint32_t(3)); })); })}; call(G.oursAt_277, undefined, t122220, uint32_t(2)); }))));
}
// lean 31202
Value w9059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60037 = c[0]; Value t_60038 = c[1]; Value me_60039 = c[2]; Value W9_60040 = c[3]; Value wild3_60041 = c[4]; 
Value T6_60042 = get(self, NM(571), SITE(82125)); Value near14_60043 = ({ const Value t122686 = ({ const Value t122684 = get(T6_60042, NM(204), SITE(82126)); ({ const Value t122685[] = {Value(function(w9060, "", 1, {o_60037}, 2))}; invoke(t122684, NM(53), SITE(82127), t122685, uint32_t(1)); }); }); ({ const Value t122687[] = {Value(function(w9061, "", 2, {o_60037}, 2))}; invoke(t122686, NM(68), SITE(82128), t122687, uint32_t(1)); }); });
for (Walk t122688(near14_60043); t122688.next();) { Value q2_60047 = t122688.now();
{
Value E2_60048 = ({ const Value t122689 = self; ({ const Value t122690[] = {q2_60047, Value(2.0)}; invoke(t122689, NM(1383), SITE(82129), t122690, uint32_t(2)); }); }); Value h4_60049 = ({ const Value t122691[] = {q2_60047}; call(G.halfOf_1216, undefined, t122691, uint32_t(1)); }); Value z0_60050 = ({ const Value t122692 = self; ({ const Value t122693[] = {q2_60047}; invoke(t122692, NM(139), SITE(82130), t122693, uint32_t(1)); }); }); double side8_60051 = (less(z0_60050, ({ const Value t122694 = self; ({ const Value t122695[] = {o_60037}; invoke(t122694, NM(139), SITE(82131), t122695, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_60052 = equal(Value(side8_60051), get(o_60037, NM(145), SITE(82132)));
if (truthy(({ const Value t122696 = wild3_60041; !truthy(t122696) ? t122696 : Value(!out10_60052); }))) {
continue;
}
for (Walk t122697((truthy(wild3_60041) ? listed({({ const Value t122698 = self; ({ const Value t122699[] = {q2_60047, Value(side8_60051)}; invoke(t122698, NM(208), SITE(82133), t122699, uint32_t(2)); }); })}) : (out10_60052 ? listed({((side8_60051 > 0.0) ? add(add(get(E2_60048, NM(432), SITE(82134)), h4_60049), Value(0.05)) : Value(((num(get(E2_60048, NM(431), SITE(82135))) - num(h4_60049)) - 0.05)))}) : (truthy(get(E2_60048, NM(544), SITE(82139))) ? listed({({ Value t122700 = get(E2_60048, NM(433), SITE(82136)); add(t122700, Value((side8_60051 * num(h4_60049)))); })}) : listed({({ Value t122701 = get(E2_60048, NM(433), SITE(82137)); add(t122701, Value((side8_60051 * num(h4_60049)))); }), Value(({ Value t122702 = get(E2_60048, NM(433), SITE(82138)); (num(t122702) - (side8_60051 * num(add(h4_60049, Value(0.2))))); }))}))))); t122697.next();) { Value to2_60053 = t122697.now();
{
if (((side8_60051 > 0.0) ? ((num(z0_60050) - num(to2_60053)) < 0.3) : ((num(to2_60053) - num(z0_60050)) < 0.3))) {
continue;
}
if (truthy(({ const Value t122705 = ({ const Value t122703 = self; ({ const Value t122704[] = {q2_60047, Value(2.4), o_60037}; invoke(t122703, NM(1148), SITE(82140), t122704, uint32_t(3)); }); }); ({ const Value t122706[] = {Value(function(w9062, "", 1, {z0_60050, to2_60053, h4_60049}, 2))}; invoke(t122705, NM(56), SITE(82141), t122706, uint32_t(1)); }); }))) {
continue;
}
Value u_60054 = ({ Value t122708; t122708 = ({ const Value t122709 = self; const Value t122710 = get(t122709, NM(2620), SITE(82142)); if (t122710.none()) goto L122707; ({ const Value t122711[] = {q2_60047}; call(t122710, t122709, t122711, uint32_t(1)); }); }); L122707: t122708; });
if (truthy(({ const Value t122715 = ({ const Value t122713 = u_60054; !truthy(t122713) ? t122713 : Value(({ Value t122712 = get(u_60054, NM(127), SITE(82143)); less(t122712, Value((Jmin(num(z0_60050), num(to2_60053)) - num(h4_60049))), 1); })); }); !truthy(t122715) ? t122715 : Value(({ Value t122714 = get(u_60054, NM(126), SITE(82144)); less(t122714, add(Value(Jmax(num(z0_60050), num(to2_60053))), h4_60049), 0); })); }))) {
continue;
}
(void)({ const Value t122716 = to2_60053; set(q2_60047, NM(272), t122716, SITE(82145)); t122716; });
Value r_60055 = ({ const Value t122717 = self; ({ const Value t122718[] = {o_60037, t_60038, me_60039, W9_60040}; invoke(t122717, NM(381), SITE(82146), t122718, uint32_t(4)); }); });
(void)({ const Value t122719 = ({ 0.0; undefined; }); set(q2_60047, NM(272), t122719, SITE(82147)); t122719; });
if (truthy(({ const Value t122720 = r_60055; !truthy(t122720) ? t122720 : Value(!less(get(r_60055, NM(1030), SITE(82148)), Value(0.0), 1)); }))) {
return ({ Obj* t122721 = object(3); copyInto(t122721, r_60055); t122721->put(NM(343), q2_60047); t122721->put(NM(543), to2_60053); Value{t122721}; });
}
}
}
}
}
return null;
}
// fresh 32234
Value w9136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t124187 = null; set(self, NM(731), t124187, SITE(83669)); t124187; });
(void)({ const bool t124188 = false; set(self, NM(1745), Value(t124188), SITE(83670)); t124188; });
(void)({ const Value t124189 = made(SHAPE(1548), {Value(0.0), Value(0.0)}); set(self, NM(1940), t124189, SITE(83671)); t124189; });
return undefined;
}
// ask 32556
Value w9159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60698 = c[0]; 
Value T6_60699 = get(self, NM(571), SITE(84182)); Value E2_60700 = add(({ Value t124698 = ({ Value t124697 = get(T6_60699, NM(78), SITE(84183)); add(t124697, Value((num(get(T6_60699, NM(59), SITE(84184))) / 2.0))); }); add(t124698, get(o_60698, NM(59), SITE(84185))); }), Value(8.0));
if (truthy(({ const Value t124703 = get(o_60698, NM(2378), SITE(84186)); !truthy(t124703) ? t124703 : Value(({ Value t124702 = get(T6_60699, NM(154), SITE(84187)); less(t124702, add(({ Value t124700; t124700 = ({ const Value t124701 = get(get(o_60698, NM(2378), SITE(84188)), NM(2973), SITE(84189)); if (t124701.none()) goto L124699; get(t124701, NM(1042), SITE(84190)); }); L124699: t124700; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_60701 = null;
for (Walk t124704(get(T6_60699, NM(204), SITE(84191))); t124704.next();) { Value q2_60702 = t124704.now();
if ((((((((less(get(q2_60702, NM(145), SITE(84192)), Value(0.0), 0) && !truthy(get(q2_60702, NM(562), SITE(84193)))) && !truthy(get(q2_60702, NM(780), SITE(84194)))) && ({ Value t124705 = get(q2_60702, NM(2912), SITE(84195)); equal(t124705, ({ 0.0; undefined; })); })) && ({ Value t124706 = get(o_60698, NM(2984), SITE(84196)); less(t124706, Value((less(get(q2_60702, NM(188), SITE(84197)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t124709 = (({ Value t124707 = get(q2_60702, NM(78), SITE(84198)); (num(t124707) - (num(get(q2_60702, NM(59), SITE(84199))) / 2.0)); }) - num(E2_60700)); (t124709 > ((({ Value t124708 = get(q2_60702, NM(188), SITE(84200)); (num(t124708) * num(get(q2_60702, NM(188), SITE(84201)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_60702, NM(78), SITE(84202))) - num(E2_60700)) < 160.0)) && (!truthy(x_60701) || ({ Value t124710 = get(q2_60702, NM(78), SITE(84203)); less(t124710, get(x_60701, NM(78), SITE(84204)), 0); })))) {
(void)(x_60701 = q2_60702);
}
}
if (truthy(({ const bool t124711 = !truthy(x_60701); t124711 ? Value(t124711) : lengthOf(get(T6_60699, NM(2991), SITE(84205)), SITE(84206)); }))) {
return undefined;
}
(void)({ const Value t124712 = x_60701; set(o_60698, NM(2378), t124712, SITE(84207)); t124712; });
(void)({ Value t124715 = x_60701; ({ const Value t124714 = made(SHAPE(1550), {E2_60700, ({ Value t124713 = add(get(T6_60699, NM(154), SITE(84208)), Value(16.0)); add(t124713, Value((num(get(x_60701, NM(188), SITE(84209))) * 0.5))); }), o_60698}); set(t124715, NM(2973), t124714, SITE(84210)); t124714; }); });
(void)({ const double t124716 = 0.8; set(x_60701, NM(225), Value(t124716), SITE(84211)); t124716; });
return undefined;
}
// back_ 33073
Value w9213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60917 = c[0]; 
return ({ Value t125344 = ({ Value t125342 = ({ Value t125341 = get(self, NM(78), SITE(84856)); add(t125341, Value((num(({ Value t125340 = get(self, NM(59), SITE(84857)); add(t125340, get(o_60917, NM(59), SITE(84858))); })) / 2.0))); }); add(t125342, Value(G.CLEAR2_1276)); }); add(t125344, Value((truthy(({ const Value t125343[] = {o_60917}; call(G.two2_856, undefined, t125343, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// wait 34452
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value t_61362 = c[0]; 
return made(SHAPE(1564), {Value((0.03 * num(({ const Value t126942[] = {Value((num(t_61362) * 0.5))}; call(G.sin2_1299, undefined, t126942, uint32_t(1)); })))), Value((0.03 * num(({ const Value t126943[] = {Value((num(t_61362) * 0.35))}; call(G.sin2_1299, undefined, t126943, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1313, Value((0.12 * num(({ const Value t126944[] = {Value((num(t_61362) * 0.4))}; call(G.sin2_1299, undefined, t126944, uint32_t(1)); }))))});
}
// step 39308
Value w9559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62168 = c[0]; 
Value D10_62169 = get(get(self, NM(254), SITE(87782)), NM(1035), SITE(87783)); Value near14_62170 = (truthy(get(get(self, NM(1044), SITE(87790)), NM(1088), SITE(87791))) ? ({ const Value t128448 = ({ const Value t128447 = get(self, NM(1044), SITE(87784)); invoke(t128447, NM(300), SITE(87785), nullptr, uint32_t(0)); }); ({ const Value t128449[] = {Value(function(w9560, "", 1, {}, 2))}; invoke(t128448, NM(56), SITE(87786), t128449, uint32_t(1)); }); }) : ({ const Value t128451 = ({ const Value t128450 = get(self, NM(1044), SITE(87787)); invoke(t128450, NM(300), SITE(87788), nullptr, uint32_t(0)); }); ({ const Value t128452[] = {Value(function(w9561, "", 1, {D10_62169}, 2))}; invoke(t128451, NM(56), SITE(87789), t128452, uint32_t(1)); }); }));
(void)({ const Value t128455 = ({ const Value t128453[] = {({ Value t128454 = get(self, NM(399), SITE(87792)); add(t128454, Value((truthy(near14_62170) ? (num(dt_62168) / 0.45) : ((-num(dt_62168)) / 0.7)))); })}; call(G.clamp6_1510, undefined, t128453, uint32_t(1)); }); set(self, NM(399), t128455, SITE(87793)); t128455; });
(void)({ const Value t128458 = ({ const Value t128456 = get(self, NM(763), SITE(87794)); ({ const Value t128457[] = {Value(function(w9562, "", 1, {}, 2))}; invoke(t128456, NM(53), SITE(87795), t128457, uint32_t(1)); }); }); set(self, NM(763), t128458, SITE(87796)); t128458; });
if (truthy(({ Value t128460; t128460 = ({ const Value t128461 = get(self, NM(3037), SITE(87797)); if (t128461.none()) goto L128459; get(t128461, NM(1097), SITE(87798)); }); L128459: t128460; }))) {
(void)({ const Value t128462 = null; set(self, NM(3037), t128462, SITE(87799)); t128462; });
}
(void)({ const Value t128465 = ({ const Value t128463 = get(self, NM(1127), SITE(87800)); ({ const Value t128464[] = {Value(function(w9563, "", 1, {}, 2))}; invoke(t128463, NM(16), SITE(87801), t128464, uint32_t(1)); }); }); set(self, NM(1127), t128465, SITE(87802)); t128465; });
(void)({ const Value t128468 = ({ const Value t128466[] = {Value(0.0), Value((num(({ const Value t128467 = get(self, NM(3038), SITE(87803)); truthy(t128467) ? t128467 : Value(0.0); })) - num(dt_62168)))}; call(G.max6_1504, undefined, t128466, uint32_t(2)); }); set(self, NM(3038), t128468, SITE(87804)); t128468; });
return undefined;
}
// part3 39946
Value f9600(double a2_62350, double b_62351, double y02_62352, double y12_62353, Value c2_62354, Value B13_62322, Value x_62344, double w_62338, Value P15_62324, double t_62339, Value n3_62346) { 
return ({ const Value t129153 = B13_62322; ({ const Value t129154[] = {listed({listed({add(x_62344, Value((w_62338 * a2_62350))), Value((y02_62352 + f9599(a2_62350, t_62339, n3_62346)))}), listed({add(x_62344, Value((w_62338 * b_62351))), Value((y02_62352 + f9599(b_62351, t_62339, n3_62346)))}), listed({add(x_62344, Value((w_62338 * b_62351))), Value((y12_62353 + f9599(b_62351, t_62339, n3_62346)))}), listed({add(x_62344, Value((w_62338 * a2_62350))), Value((y12_62353 + f9599(a2_62350, t_62339, n3_62346)))})}), ({ const Value t129155[] = {c2_62354}; call(P15_62324, undefined, t129155, uint32_t(1)); }), Value(false)}; invoke(t129153, NM(307), SITE(88284), t129154, uint32_t(3)); }); });
}
// move 40852
Value w9678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_62707 = c[0]; Value i_62708 = c[1]; Value st6_62709 = c[2]; Value f3_62710 = c[3]; Value dt_62711 = c[4]; Value n3_62712 = c[5]; Value walkers4_62713 = c[6]; 
if (truthy(({ const Value t130306 = get(g_62707, NM(3043), SITE(89012)); truthy(t130306) ? t130306 : Value(!truthy(dt_62711)); }))) {
return undefined;
}
double hot3_62714 = (truthy(get(g_62707, NM(1117), SITE(89013))) ? 2.6 : 1.0); bool still12_62715 = (less(get(g_62707, NM(153), SITE(89014)), Value(0.0), 3) && !truthy(get(g_62707, NM(1097), SITE(89015)))); double d_62716 = ({ Value t130307 = get(g_62707, NM(78), SITE(89016)); (num(t130307) - num(get(i_62708, NM(78), SITE(89017)))); }); bool rest5_62717 = equal(get(i_62708, NM(57), SITE(89018)), TX(42)); Value home2_62718 = (rest5_62717 ? TX(17) : get(g_62707, NM(485), SITE(89019)));
if (still12_62715) {
{
(void)({ const Value t130308 = g_62707; const Value t130310 = get(t130308, NM(153), SITE(89020)); const Value t130311 = add(t130310, dt_62711); set(t130308, NM(153), t130311, SITE(89021)); t130311; });
(void)({ const bool t130312 = (!truthy(get(g_62707, NM(1128), SITE(89022))) && less(get(g_62707, NM(153), SITE(89023)), Value(0.8), 1)); set(g_62707, NM(757), Value(t130312), SITE(89024)); t130312; });
if ((!truthy(get(g_62707, NM(539), SITE(89025))) && ({ Value t130313 = get(g_62707, NM(153), SITE(89026)); less(t130313, get(g_62707, NM(76), SITE(89027)), 1); }))) {
{
(void)({ const bool t130314 = true; set(g_62707, NM(1097), Value(t130314), SITE(89028)); t130314; });
(void)({ const bool t130315 = false; set(g_62707, NM(757), Value(t130315), SITE(89029)); t130315; });
(void)({ const double t130319 = ({ const double t130318 = ({ const double t130317 = ({ const double t130316 = 0.0; set(g_62707, NM(1029), Value(t130316), SITE(89030)); t130316; }); set(g_62707, NM(1832), Value(t130317), SITE(89031)); t130317; }); set(g_62707, NM(3046), Value(t130318), SITE(89032)); t130318; }); set(g_62707, NM(1030), Value(t130319), SITE(89033)); t130319; });
}
}
(void)({ const double t130320 = 0.0; set(g_62707, NM(188), Value(t130320), SITE(89034)); t130320; });
(void)({ const double t130321 = (less(get(g_62707, NM(153), SITE(89035)), Value(0.8), 0) ? 1.0 : 0.0); set(g_62707, NM(704), Value(t130321), SITE(89036)); t130321; });
(void)({ const bool t130322 = false; set(g_62707, NM(407), Value(t130322), SITE(89037)); t130322; });
return undefined;
}
}
Value bodies7_62719 = ({ Arr* t130323 = array(1); spread(t130323, get(self, NM(945), SITE(89038))); Value{t130323}; }); Value own9_62720 = Value(array());
double ahead3_62721 = 1000000000.0;
for (Walk t130324(get(self, NM(204), SITE(89039))); t130324.next();) { Value q2_62737 = t130324.now();
{
if (equal(q2_62737, g_62707)) {
continue;
}
Value same_62738 = ({ const bool t130325 = ((std::fabs(d_62716) > 60.0) && !truthy(get(q2_62737, NM(3043), SITE(89040)))); !t130325 ? Value(t130325) : ((d_62716 > 0.0) ? get(q2_62737, NM(1097), SITE(89041)) : Value((!truthy(get(q2_62737, NM(1097), SITE(89042))) && less(get(q2_62737, NM(153), SITE(89043)), Value(0.0), 0)))); }); bool first4_62739 = (({ Value t130326 = get(q2_62737, NM(78), SITE(89044)); less(t130326, get(g_62707, NM(78), SITE(89045)), 1); }) || (({ Value t130327 = get(q2_62737, NM(78), SITE(89046)); equal(t130327, get(g_62707, NM(78), SITE(89047))); }) && ({ Value t130328 = get(q2_62737, NM(137), SITE(89048)); less(t130328, get(g_62707, NM(137), SITE(89049)), 1); })));
if (truthy(({ const Value t130329 = same_62738; !truthy(t130329) ? t130329 : Value(first4_62739); }))) {
(void)(ahead3_62721 = ({ double t130333 = ahead3_62721; Jmin(t130333, (({ double t130332 = ({ Value t130330 = get(q2_62737, NM(78), SITE(89050)); (num(t130330) - num(get(g_62707, NM(78), SITE(89051)))); }); (t130332 - (num(({ Value t130331 = get(q2_62737, NM(59), SITE(89052)); add(t130331, get(g_62707, NM(59), SITE(89053))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t130335 = ({ const Value t130334 = same_62738; !truthy(t130334) ? t130334 : Value(!first4_62739); }); !truthy(t130335) ? t130335 : Value(!less(get(g_62707, NM(694), SITE(89054)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t130336 = bodies7_62719; ({ const Value t130337[] = {q2_62737}; invoke(t130336, NM(2), SITE(89055), t130337, uint32_t(1)); }); });
if (truthy(get(q2_62737, NM(391), SITE(89056)))) {
for (Walk t130338(get(get(q2_62737, NM(391), SITE(89057)), NM(204), SITE(89058))); t130338.next();) { Value e_62740 = t130338.now();
(void)({ const Value t130339 = own9_62720; ({ const Value t130340[] = {e_62740}; invoke(t130339, NM(2), SITE(89059), t130340, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1023), SITE(89060)))) {
(void)({ const Value t130341 = bodies7_62719; ({ const Value t130342[] = {get(self, NM(1023), SITE(89061))}; invoke(t130341, NM(2), SITE(89062), t130342, uint32_t(1)); }); });
}
Value all6_62722 = ({ Arr* t130343 = array(2); spread(t130343, bodies7_62719); spread(t130343, walkers4_62713); Value{t130343}; }); Value U2_62723 = ({ Value t130344 = G.YARD_1457; element(t130344, get(g_62707, NM(543), SITE(89063))); }); bool straight3_62724 = ((!truthy(get(g_62707, NM(391), SITE(89064))) && (std::fabs((num(get(g_62707, NM(742), SITE(89065))) - num(U2_62723))) < 0.21)) && (std::fabs(num(get(g_62707, NM(805), SITE(89066)))) < 0.065)); Value goal_62725 = (truthy(get(g_62707, NM(1097), SITE(89070))) ? add(({ Value t130345 = get(i_62708, NM(78), SITE(89067)); add(t130345, get(G.STOP_824, NM(131), SITE(89068))); }), Value(300.0)) : get(g_62707, NM(1085), SITE(89069))); double near14_62726 = Jmax(0.0, (num(goal_62725) - num(get(g_62707, NM(78), SITE(89071)))));
if (less(get(g_62707, NM(694), SITE(89072)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t130346 = self; ({ const Value t130347[] = {g_62707, i_62708, all6_62722, Value(0.7)}; invoke(t130346, NM(1494), SITE(89073), t130347, uint32_t(4)); }); }))) {
{
(void)({ const double t130348 = 0.0; set(g_62707, NM(694), Value(t130348), SITE(89074)); t130348; });
(void)({ const double t130349 = 0.0; set(g_62707, NM(188), Value(t130349), SITE(89075)); t130349; });
(void)({ const double t130350 = 0.3; set(g_62707, NM(3047), Value(t130350), SITE(89076)); t130350; });
}
} else {
{
(void)({ const double t130353 = ({ double t130352 = ({ Value t130351 = get(g_62707, NM(188), SITE(89077)); (num(t130351) - (1.2 * num(dt_62711))); }); Jmax(Jmax((-1.1), t130352), (-std::sqrt(((2.0 * 0.9) * num(get(g_62707, NM(694), SITE(89078))))))); }); set(g_62707, NM(188), Value(t130353), SITE(89079)); t130353; });
double q2_62741 = (num(get(g_62707, NM(188), SITE(89080))) * num(dt_62711));
(void)({ const Value t130354 = g_62707; const Value t130356 = get(t130354, NM(694), SITE(89081)); const Value t130357 = add(t130356, Value(q2_62741)); set(t130354, NM(694), t130357, SITE(89082)); t130357; });
(void)({ const double t130358 = 0.0; set(g_62707, NM(704), Value(t130358), SITE(89083)); t130358; });
if (!truthy(({ const Value t130359 = self; ({ const Value t130360[] = {g_62707, get(g_62707, NM(742), SITE(89084)), Value(q2_62741), Value(1.0), i_62708, all6_62722, dt_62711}; invoke(t130359, NM(486), SITE(89085), t130360, uint32_t(7)); }); }))) {
{
(void)({ const double t130361 = 0.0; set(g_62707, NM(694), Value(t130361), SITE(89086)); t130361; });
(void)({ const double t130362 = 0.0; set(g_62707, NM(188), Value(t130362), SITE(89087)); t130362; });
(void)({ const double t130363 = 0.4; set(g_62707, NM(3047), Value(t130363), SITE(89088)); t130363; });
return undefined;
}
}
if (less(get(g_62707, NM(694), SITE(89089)), Value(0.03), 0)) {
{
(void)({ const double t130364 = 0.0; set(g_62707, NM(694), Value(t130364), SITE(89090)); t130364; });
(void)({ const double t130365 = 0.0; set(g_62707, NM(188), Value(t130365), SITE(89091)); t130365; });
(void)({ const double t130366 = 0.0; set(g_62707, NM(3047), Value(t130366), SITE(89092)); t130366; });
}
}
return undefined;
}
}
}
}
Value p_62727 = (truthy(get(g_62707, NM(391), SITE(89101))) ? ({ Value t130367 = get(i_62708, NM(78), SITE(89093)); f1049(g_62707, U2_62723, t130367, all6_62722, Value(9.0), 0.0, get(get(g_62707, NM(391), SITE(89094)), NM(2015), SITE(89095)), null, Value(true)); }) : (straight3_62724 ? ({ Value t130371 = get(i_62708, NM(78), SITE(89096)); Value t130372 = ({ Arr* t130368 = array(3); spread(t130368, bodies7_62719); spread(t130368, own9_62720); spread(t130368, walkers4_62713); Value{t130368}; }); Value t130373 = ({ const Value t130369[] = {Value(((({ Value t130370 = get(g_62707, NM(188), SITE(89097)); (num(t130370) * num(get(g_62707, NM(188), SITE(89098)))); }) / (3.0 * hot3_62714)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_260, undefined, t130369, uint32_t(3)); }); Value t130374 = ({ 0.0; undefined; }); f1049(g_62707, U2_62723, t130371, t130372, t130373, 0.0, t130374, null, Value(less(get(g_62707, NM(1029), SITE(89099)), Value(3.0), 1))); }) : made(SHAPE(1631), {Value(0.0), ({ const Value t130375 = get(g_62707, NM(1031), SITE(89100)); truthy(t130375) ? t130375 : null; })})));
Value hit3_62728 = get(p_62727, NM(1031), SITE(89102)); Value stands5_62729 = ({ const Value t130377 = hit3_62728; !truthy(t130377) ? t130377 : Value((std::fabs(num(({ const Value t130376 = get(hit3_62728, NM(188), SITE(89103)); truthy(t130376) ? t130376 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t130378 = get(p_62727, NM(508), SITE(89104)); set(g_62707, NM(508), t130378, SITE(89105)); t130378; });
(void)({ const Value t130379 = hit3_62728; set(g_62707, NM(1031), t130379, SITE(89106)); t130379; });
(void)({ const Value t130384 = (truthy(({ const bool t130383 = !straight3_62724; t130383 ? Value(t130383) : ({ const Value t130382 = ({ const Value t130381 = hit3_62728; !truthy(t130381) ? t130381 : Value(less(get(p_62727, NM(508), SITE(89108)), Value(Jmin(near14_62726, 26.0)), 0)); }); !truthy(t130382) ? t130382 : stands5_62729; }); })) ? add(({ const Value t130380 = get(g_62707, NM(1832), SITE(89107)); truthy(t130380) ? t130380 : Value(0.0); }), dt_62711) : Value(0.0)); set(g_62707, NM(1832), t130384, SITE(89109)); t130384; });
(void)({ const double t130386 = (num(({ const Value t130385 = get(g_62707, NM(3047), SITE(89110)); truthy(t130385) ? t130385 : Value(0.0); })) - num(dt_62711)); set(g_62707, NM(3047), Value(t130386), SITE(89111)); t130386; });
if ((less(get(g_62707, NM(1832), SITE(89112)), Value(0.1), 1) && less(get(g_62707, NM(188), SITE(89113)), Value(0.5), 0))) {
{
(void)({ const Value t130388 = add(({ const Value t130387 = get(g_62707, NM(1029), SITE(89114)); truthy(t130387) ? t130387 : Value(0.0); }), dt_62711); set(g_62707, NM(1029), t130388, SITE(89115)); t130388; });
(void)({ const Value t130390 = g_62707; Value t130389 = get(t130390, NM(3048), SITE(89116)); if (t130389.none()) { t130389 = get(g_62707, NM(574), SITE(89118)); set(t130390, NM(3048), t130389, SITE(89117)); } t130389; });
}
} else {
if ((({ Value t130391 = get(g_62707, NM(3048), SITE(89119)); equal(t130391, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t130392 = get(g_62707, NM(574), SITE(89120)); (num(t130392) - num(get(g_62707, NM(3048), SITE(89121)))); })) > 3.0))) {
{
(void)({ const double t130393 = 0.0; set(g_62707, NM(1029), Value(t130393), SITE(89122)); t130393; });
(void)({ const Value t130394 = ({ 0.0; undefined; }); set(g_62707, NM(3048), t130394, SITE(89123)); t130394; });
}
}
}
if (truthy(get(g_62707, NM(391), SITE(89124)))) {
{
if (truthy(({ const Value t130400 = ({ const Value t130396 = ({ const bool t130395 = less(get(g_62707, NM(188), SITE(89125)), Value(0.05), 0); !t130395 ? Value(t130395) : stands5_62729; }); !truthy(t130396) ? t130396 : Value(!truthy(get(hit3_62728, NM(581), SITE(89126)))); }); !truthy(t130400) ? t130400 : Value(less(({ Value t130399 = get(g_62707, NM(391), SITE(89129)); ({ const Value t130398 = add(({ const Value t130397 = get(get(g_62707, NM(391), SITE(89127)), NM(1554), SITE(89128)); truthy(t130397) ? t130397 : Value(0.0); }), dt_62711); set(t130399, NM(1554), t130398, SITE(89130)); t130398; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t130401 = null; set(g_62707, NM(391), t130401, SITE(89131)); t130401; });
(void)({ const double t130402 = 0.0; set(g_62707, NM(3047), Value(t130402), SITE(89132)); t130402; });
}
}
}
} else {
if (((less(get(g_62707, NM(3047), SITE(89133)), Value(0.0), 2) && less(get(g_62707, NM(188), SITE(89134)), Value(3.4), 0)) && (std::fabs(d_62716) < 170.0))) {
{
(void)({ const double t130403 = 0.2; set(g_62707, NM(3047), Value(t130403), SITE(89135)); t130403; });
(void)({ const Value t130404 = null; set(g_62707, NM(1509), t130404, SITE(89136)); t130404; });
Value solid3_62742 = ({ Arr* t130405 = array(2); spread(t130405, bodies7_62719); spread(t130405, own9_62720); Value{t130405}; }); Value l_62743 = (rest5_62717 ? listed({TX(17), TX(264)}) : (equal(get(g_62707, NM(485), SITE(89139)), TX(7128)) ? listed({TX(7128), TX(479)}) : ((equal(get(g_62707, NM(485), SITE(89137)), TX(1291)) && !truthy(get(g_62707, NM(1097), SITE(89138)))) ? listed({TX(1291)}) : listed({TX(1465), TX(1291)}))));
if (truthy(({ const Value t130408 = ({ const Value t130407 = ({ const bool t130406 = (std::fabs(d_62716) > (num(get(G.STOP_824, NM(543), SITE(89140))) - 20.0)); !t130406 ? Value(t130406) : get(g_62707, NM(1097), SITE(89141)); }); !truthy(t130407) ? t130407 : Value(!rest5_62717); }); truthy(t130408) ? t130408 : Value((rest5_62717 && (d_62716 > 30.0))); }))) {
(void)({ const Value t130409 = l_62743; ({ const Value t130410[] = {TX(7128), TX(479)}; invoke(t130409, NM(2), SITE(89142), t130410, uint32_t(2)); }); });
}
if ((less(get(g_62707, NM(3046), SITE(89143)), Value(11.0), 1) && (equal(get(g_62707, NM(485), SITE(89144)), TX(7128)) || (std::fabs(d_62716) > (num(get(G.STOP_824, NM(543), SITE(89145))) - 20.0))))) {
(void)({ const bool t130411 = true; set(g_62707, NM(208), Value(t130411), SITE(89146)); t130411; });
}
if (truthy(get(g_62707, NM(208), SITE(89147)))) {
(void)({ const Value t130412 = l_62743; ({ const Value t130413[] = {TX(1752), TX(7180)}; invoke(t130412, NM(2), SITE(89148), t130413, uint32_t(2)); }); });
}

Box* plan9_62745 = box(null);
double far_2_62746 = Jmax(24.0, (3.5 * num(get(g_62707, NM(59), SITE(89149)))));
if ((!truthy(get(g_62707, NM(1097), SITE(89150))) && !equal(get(g_62707, NM(543), SITE(89151)), home2_62718))) {
{
Value q2_62753 = f9679(home2_62718, 40.0, 0.0, undefined, g_62707, i_62708, solid3_62742);
if (truthy(({ const Value t130420 = ({ const Value t130415 = q2_62753; !truthy(t130415) ? t130415 : Value(({ Value t130414 = get(get(q2_62753, NM(204), SITE(89152)), NM(76), SITE(89153)); less(t130414, add(get(g_62707, NM(1085), SITE(89154)), Value(1.2)), 2); })); }); !truthy(t130420) ? t130420 : Value(!truthy(({ const Value t130419 = get(q2_62753, NM(1031), SITE(89155)); !truthy(t130419) ? t130419 : Value(({ Value t130418 = get(q2_62753, NM(508), SITE(89156)); less(t130418, Value(({ double t130417 = ({ Value t130416 = get(g_62707, NM(1085), SITE(89157)); Jmax(num(t130416), num(get(get(q2_62753, NM(204), SITE(89158)), NM(76), SITE(89159)))); }); (t130417 - num(get(g_62707, NM(78), SITE(89160)))); })), 0); })); }))); }))) {
{
(void)(plan9_62745->v = q2_62753);
(void)({ Value t130423 = plan9_62745->v; ({ const double t130422 = ({ Value t130421 = get(g_62707, NM(1085), SITE(89161)); Jmax(num(t130421), num(add(get(get(q2_62753, NM(204), SITE(89162)), NM(76), SITE(89163)), Value(0.1)))); }); set(t130423, NM(1085), Value(t130422), SITE(89164)); t130422; }); });
}
}
}
}
if ((!truthy(plan9_62745->v) && ((!straight3_62724 || less(get(g_62707, NM(1832), SITE(89165)), Value(0.5), 1)) || less(get(g_62707, NM(3046), SITE(89166)), Value(3.0), 1)))) {
{
Value tights_62755 = (less(get(g_62707, NM(1029), SITE(89168)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t130424[] = {get(g_62707, NM(59), SITE(89167))}; call(G.tight_1474, undefined, t130424, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_62756 = (truthy(({ const bool t130428 = less(get(g_62707, NM(188), SITE(89169)), Value(0.1), 0); !t130428 ? Value(t130428) : ({ const Value t130427 = ({ const Value t130426 = ({ const Value t130425 = get(g_62707, NM(1097), SITE(89170)); truthy(t130425) ? t130425 : Value(!straight3_62724); }); truthy(t130426) ? t130426 : Value(!equal(get(g_62707, NM(543), SITE(89171)), home2_62718)); }); truthy(t130427) ? t130427 : Value(less(get(g_62707, NM(1832), SITE(89172)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_62758 = box(Value(0.0));
for (bool t130429 = false;; t130429 = true) { if (t130429) { r_62758 = box(r_62758->v); (void)(r_62758->v = add(r_62758->v, Value(0.4)));
 } if (!(less(r_62758->v, Value(reach9_62756), 0) && !truthy(plan9_62745->v))) break;
{
if (truthy(({ const Value t130432 = r_62758->v; !truthy(t130432) ? t130432 : Value(!truthy(({ const Value t130430 = self; ({ const Value t130431[] = {g_62707, i_62708, all6_62722, add(r_62758->v, Value(0.5))}; invoke(t130430, NM(1494), SITE(89173), t130431, uint32_t(4)); }); }))); }))) {
{
Value q2_62759 = ({ const bool t130435 = (less(r_62758->v, Value(2.0), 0) && less(get(g_62707, NM(1029), SITE(89174)), Value(8.0), 1)); !t130435 ? Value(t130435) : ({ const Value t130433 = get(self, NM(204), SITE(89175)); ({ const Value t130434[] = {Value(function(w9681, "", 1, {g_62707, i_62708, Value(reinterpret_cast<uint64_t>(r_62758), 0), self}, 2))}; invoke(t130433, NM(381), SITE(89176), t130434, uint32_t(1)); }); }); });
if (truthy(({ const Value t130441 = q2_62759; !truthy(t130441) ? t130441 : ({ const Value t130436 = self; ({ const Value t130437[] = {q2_62759, i_62708, ({ Arr* t130438 = array(4); spread(t130438, get(self, NM(945), SITE(89177))); spread(t130438, ({ const Value t130439 = get(self, NM(204), SITE(89178)); ({ const Value t130440[] = {Value(function(w9682, "", 1, {q2_62759}, 2))}; invoke(t130439, NM(53), SITE(89179), t130440, uint32_t(1)); }); })); spread(t130438, walkers4_62713); spread(t130438, (truthy(get(self, NM(1023), SITE(89181))) ? listed({get(self, NM(1023), SITE(89180))}) : Value(array()))); Value{t130438}; }), Value(2.2)}; invoke(t130436, NM(1494), SITE(89182), t130437, uint32_t(4)); }); }); }))) {
{
(void)({ const double t130442 = 1.7; set(q2_62759, NM(694), Value(t130442), SITE(89183)); t130442; });
(void)({ const double t130443 = 0.0; set(q2_62759, NM(188), Value(t130443), SITE(89184)); t130443; });
}
}
break;
}
}
for (Walk t130444(({ const Value t130445[] = {l_62743}; construct(global(NM(492), SITE(89185)), t130445, uint32_t(1)); })); t130444.next();) { Value V5_62762 = t130444.now();
{
if ((equal(V5_62762, get(g_62707, NM(543), SITE(89186))) && straight3_62724)) {
continue;
}
for (Walk t130446(tights_62755); t130446.next();) { Value T6_62763 = t130446.now();
if (!truthy(plan9_62745->v)) {
{
Value q2_62764 = f9679(V5_62762, far_2_62746, num(r_62758->v), T6_62763, g_62707, i_62708, solid3_62742);
if (truthy(({ const Value t130450 = ({ const Value t130447 = q2_62764; !truthy(t130447) ? t130447 : Value(f9680(q2_62764, hit3_62728, g_62707)); }); !truthy(t130450) ? t130450 : ({ const Value t130448 = self; ({ const Value t130449[] = {g_62707, element(G.YARD_1457, V5_62762)}; invoke(t130448, NM(330), SITE(89187), t130449, uint32_t(2)); }); }); }))) {
(void)(plan9_62745->v = q2_62764);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_62745->v) && !straight3_62724)) {
{
for (Walk t130451(({ const Value t130452[] = {l_62743}; construct(global(NM(492), SITE(89188)), t130452, uint32_t(1)); })); t130451.next();) { Value V5_62765 = t130451.now();
if (!truthy(plan9_62745->v)) {
{
Value q2_62766 = f9679(V5_62765, far_2_62746, 0.0, undefined, g_62707, i_62708, solid3_62742);
if (truthy(({ const Value t130458 = ({ const Value t130455 = q2_62766; !truthy(t130455) ? t130455 : Value((!truthy(get(q2_62766, NM(1031), SITE(89189))) || ({ Value t130454 = get(q2_62766, NM(508), SITE(89190)); less(t130454, add(({ Value t130453 = get(q2_62766, NM(1033), SITE(89191)); add(t130453, Value(G.KEEP4_1459)); }), Value(0.6)), 1); }))); }); !truthy(t130458) ? t130458 : ({ const Value t130456 = self; ({ const Value t130457[] = {g_62707, element(G.YARD_1457, V5_62765)}; invoke(t130456, NM(330), SITE(89192), t130457, uint32_t(2)); }); }); }))) {
(void)(plan9_62745->v = q2_62766);
}
}
}
}
}
}
}
}
if (truthy(plan9_62745->v)) {
{
Value on13_62767 = ({ const Value t130459 = walkers4_62713; ({ const Value t130460[] = {Value(function(w9683, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_62745), 0), g_62707}, 2))}; invoke(t130459, NM(53), SITE(89193), t130460, uint32_t(1)); }); });
for (Walk t130461(on13_62767); t130461.next();) { Value t_62770 = t130461.now();
(void)({ Value t130463; t130463 = ({ const Value t130464 = self; const Value t130465 = get(t130464, NM(2417), SITE(89194)); if (t130465.none()) goto L130462; ({ const Value t130466[] = {get(t_62770, NM(126), SITE(89195)), Value((30.0 - num(({ const Value t130467[] = {Value(d_62716), ({ Value t130468 = G.YARD_1457; element(t130468, get(plan9_62745->v, NM(543), SITE(89196))); })}; call(G.lat_1465, undefined, t130467, uint32_t(2)); })))), Value(0.2), Value(less(get(g_62707, NM(1029), SITE(89197)), Value(6.0), 1)), Value((30.0 - num(({ const Value t130469[] = {Value(d_62716), get(g_62707, NM(742), SITE(89198))}; call(G.lat_1465, undefined, t130469, uint32_t(2)); }))))}; call(t130465, t130464, t130466, uint32_t(5)); }); }); L130462: t130463; });
}
if (truthy(({ const Value t130470 = lengthOf(on13_62767, SITE(89199)); !truthy(t130470) ? t130470 : Value(less(get(g_62707, NM(1029), SITE(89200)), Value(15.0), 0)); }))) {
{
(void)({ const Value t130471 = plan9_62745->v; set(g_62707, NM(1509), t130471, SITE(89201)); t130471; });
(void)({ const Value t130472 = element(on13_62767, 0.0); set(g_62707, NM(2349), t130472, SITE(89202)); t130472; });
}
} else {
if (truthy(get(plan9_62745->v, NM(694), SITE(89203)))) {
(void)({ const Value t130473 = get(plan9_62745->v, NM(694), SITE(89204)); set(g_62707, NM(694), t130473, SITE(89205)); t130473; });
} else {
{
(void)({ const Value t130474 = made(SHAPE(1632), {get(plan9_62745->v, NM(204), SITE(89206)), get(plan9_62745->v, NM(2015), SITE(89207)), get(g_62707, NM(574), SITE(89208))}); set(g_62707, NM(391), t130474, SITE(89209)); t130474; });
(void)({ const Value t130475 = get(plan9_62745->v, NM(543), SITE(89210)); set(g_62707, NM(543), t130475, SITE(89211)); t130475; });
if (truthy(get(plan9_62745->v, NM(1085), SITE(89212)))) {
(void)({ const Value t130476 = get(plan9_62745->v, NM(1085), SITE(89213)); set(g_62707, NM(1085), t130476, SITE(89214)); t130476; });
}
(void)({ const double t130477 = 0.0; set(g_62707, NM(1832), Value(t130477), SITE(89215)); t130477; });
(void)({ const double t130478 = 0.0; set(g_62707, NM(1029), Value(t130478), SITE(89216)); t130478; });
(void)({ const Value t130479 = ({ 0.0; undefined; }); set(g_62707, NM(3048), t130479, SITE(89217)); t130479; });
(void)(p_62727 = ({ Value t130481 = ({ Value t130480 = G.YARD_1457; element(t130480, get(g_62707, NM(543), SITE(89218))); }); Value t130482 = get(i_62708, NM(78), SITE(89219)); f1049(g_62707, t130481, t130482, all6_62722, Value(9.0), 0.0, get(plan9_62745->v, NM(2015), SITE(89220)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_62730 = (!truthy(get(p_62727, NM(1031), SITE(89237))) ? 0.0 : (truthy(get(get(p_62727, NM(1031), SITE(89235)), NM(581), SITE(89236))) ? 0.6 : (truthy(({ const Value t130490 = get(g_62707, NM(391), SITE(89232)); truthy(t130490) ? t130490 : get(get(p_62727, NM(1031), SITE(89233)), NM(367), SITE(89234)); })) ? 0.1 : (truthy(({ const Value t130489 = ({ const bool t130487 = less(get(get(p_62727, NM(1031), SITE(89224)), NM(153), SITE(89225)), Value(0.0), 3); t130487 ? Value(t130487) : get(get(p_62727, NM(1031), SITE(89226)), NM(1023), SITE(89227)); }); truthy(t130489) ? t130489 : Value((!truthy(get(get(p_62727, NM(1031), SITE(89228)), NM(391), SITE(89229))) && (std::fabs(num(({ const Value t130488 = get(get(p_62727, NM(1031), SITE(89230)), NM(188), SITE(89231)); truthy(t130488) ? t130488 : Value(0.0); }))) < 0.3))); })) ? ({ double t130486 = ({ double t130485 = ({ double t130484 = G.KEEP4_1459; Jmax(t130484, num(add(({ const Value t130483[] = {get(g_62707, NM(59), SITE(89221))}; call(G.need_1483, undefined, t130483, uint32_t(1)); }), Value(0.1)))); }); (t130485 + (truthy(get(g_62707, NM(1097), SITE(89222))) ? 0.5 : 0.0)); }); (t130486 + ((std::fabs(d_62716) > 60.0) ? (0.7 * num(get(g_62707, NM(59), SITE(89223)))) : 0.0)); }) : 1.6))));
double left_62731 = ({ double t130492 = (truthy(({ const Value t130491 = get(g_62707, NM(391), SITE(89238)); truthy(t130491) ? t130491 : Value(!equal(get(g_62707, NM(543), SITE(89239)), home2_62718)); })) ? 1000000000.0 : near14_62726); double t130493 = (num(get(p_62727, NM(508), SITE(89240))) - keep4_62730); Jmin(Jmin(t130492, t130493), ahead3_62721); });
if (truthy(({ const Value t130498 = ({ const Value t130497 = ({ const Value t130496 = ({ const Value t130495 = ({ const Value t130494 = get(g_62707, NM(1097), SITE(89241)); !truthy(t130494) ? t130494 : Value(!truthy(get(g_62707, NM(391), SITE(89242)))); }); !truthy(t130495) ? t130495 : Value(less(get(g_62707, NM(188), SITE(89243)), Value(0.1), 0)); }); !truthy(t130496) ? t130496 : stands5_62729; }); !truthy(t130497) ? t130497 : Value(!truthy(get(hit3_62728, NM(581), SITE(89244)))); }); !truthy(t130498) ? t130498 : Value((left_62731 < 2.0)); }))) {
(void)(left_62731 = 0.0);
}
if (truthy(({ const bool t130501 = !truthy(get(g_62707, NM(391), SITE(89245))); !t130501 ? Value(t130501) : ({ const bool t130500 = !straight3_62724; t130500 ? Value(t130500) : ({ const Value t130499 = get(g_62707, NM(1509), SITE(89246)); !truthy(t130499) ? t130499 : stands5_62729; }); }); }))) {
(void)(left_62731 = 0.0);
}
if (truthy(({ const Value t130505 = ({ const Value t130502 = get(g_62707, NM(1097), SITE(89247)); !truthy(t130502) ? t130502 : Value((d_62716 > 120.0)); }); !truthy(t130505) ? t130505 : Value(equal(({ const Value t130503 = self; ({ const Value t130504[] = {g_62707, i_62708, dt_62711}; invoke(t130503, NM(3026), SITE(89248), t130504, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_62731 = ({ double t130515 = left_62731; Jmin(t130515, ({ double t130514 = ({ Value t130513 = add(get(i_62708, NM(78), SITE(89249)), Value(152.0)); Jmin(num(t130513), (truthy(({ const Value t130512 = ({ const Value t130510 = get(self, NM(1023), SITE(89256)); !truthy(t130510) ? t130510 : Value(({ Value t130509 = get(get(self, NM(1023), SITE(89257)), NM(78), SITE(89258)); less(t130509, add(get(i_62708, NM(78), SITE(89259)), Value(100.0)), 1); })); }); !truthy(t130512) ? t130512 : Value(({ Value t130511 = get(get(self, NM(1023), SITE(89260)), NM(78), SITE(89261)); less(t130511, get(g_62707, NM(78), SITE(89262)), 1); })); })) ? (({ double t130508 = ({ Value t130507 = get(get(self, NM(1023), SITE(89250)), NM(78), SITE(89251)); (num(t130507) - (num(({ Value t130506 = get(get(self, NM(1023), SITE(89252)), NM(59), SITE(89253)); add(t130506, get(g_62707, NM(59), SITE(89254))); })) / 2.0)); }); (t130508 - (1.3 * num(get(g_62707, NM(59), SITE(89255))))); }) - 3.0) : 1000000000000.0)); }); (t130514 - num(get(g_62707, NM(78), SITE(89263)))); })); }));
}
Value slow5_62732 = ({ const Value t130520 = ({ const Value t130516 = get(g_62707, NM(391), SITE(89264)); truthy(t130516) ? t130516 : Value((!truthy(get(g_62707, NM(1097), SITE(89265))) && !equal(get(g_62707, NM(543), SITE(89266)), home2_62718))); }); truthy(t130520) ? t130520 : ({ const Value t130519 = ({ const Value t130518 = ({ const Value t130517 = hit3_62728; !truthy(t130517) ? t130517 : stands5_62729; }); !truthy(t130518) ? t130518 : Value(!truthy(get(hit3_62728, NM(581), SITE(89267)))); }); !truthy(t130519) ? t130519 : Value((d_62716 > (-num(get(G.STOP_824, NM(543), SITE(89268)))))); }); }); double top3_62733 = ({ double t130526 = (truthy(({ const bool t130524 = (d_62716 < (-num(get(G.STOP_824, NM(543), SITE(89271))))); t130524 ? Value(t130524) : ({ const Value t130523 = get(g_62707, NM(1097), SITE(89272)); !truthy(t130523) ? t130523 : Value((d_62716 > 20.0)); }); })) ? ({ double t130522 = (truthy(({ const Value t130521 = get(g_62707, NM(1097), SITE(89269)); !truthy(t130521) ? t130521 : Value((d_62716 > 150.0)); })) ? 24.0 : 15.0); (t130522 * (truthy(get(g_62707, NM(1117), SITE(89270))) ? 1.7 : 1.0)); }) : (5.5 * hot3_62714)); double t130527 = (truthy(({ const Value t130525 = slow5_62732; !truthy(t130525) ? t130525 : Value((std::fabs(d_62716) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_62707, NM(59), SITE(89273))))) : 99.0); Jmin(Jmin(t130526, t130527), std::sqrt((((2.0 * 1.6) * hot3_62714) * Jmax(0.0, left_62731)))); }); Value was_62734 = get(g_62707, NM(188), SITE(89274));
(void)({ const double t130533 = Jmax(0.0, num(({ Value t130532 = get(g_62707, NM(188), SITE(89275)); add(t130532, ({ const Value t130528[] = {Value((top3_62733 - num(get(g_62707, NM(188), SITE(89276))))), Value((((-(({ Value t130530 = get(p_62727, NM(508), SITE(89277)); less(t130530, Value((1.0 + (({ Value t130529 = get(g_62707, NM(188), SITE(89278)); (num(t130529) * num(get(g_62707, NM(188), SITE(89279)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_62714) * num(dt_62711))), Value((((truthy(({ const Value t130531 = get(g_62707, NM(1097), SITE(89280)); !truthy(t130531) ? t130531 : Value((d_62716 > 150.0)); })) ? 2.6 : 1.7) * hot3_62714) * num(dt_62711)))}; call(G.clamp4_260, undefined, t130528, uint32_t(3)); })); }))); set(g_62707, NM(188), Value(t130533), SITE(89281)); t130533; });
if ((left_62731 < 0.05)) {
(void)({ const double t130534 = 0.0; set(g_62707, NM(188), Value(t130534), SITE(89282)); t130534; });
}
double go4_62735 = ({ double t130535 = (num(get(g_62707, NM(188), SITE(89283))) * num(dt_62711)); Jmin(t130535, Jmax(0.0, num(get(p_62727, NM(508), SITE(89284))))); });
if (((go4_62735 > 0.0) && !truthy(({ const Value t130536 = self; ({ const Value t130537[] = {g_62707, ({ Value t130538 = G.YARD_1457; element(t130538, get(g_62707, NM(543), SITE(89285))); }), Value(go4_62735), get(g_62707, NM(188), SITE(89286)), i_62708, all6_62722, dt_62711}; invoke(t130536, NM(486), SITE(89287), t130537, uint32_t(7)); }); })))) {
(void)({ const double t130539 = 0.0; set(g_62707, NM(188), Value(t130539), SITE(89288)); t130539; });
}
(void)({ const double t130541 = ((({ Value t130540 = get(g_62707, NM(188), SITE(89289)); less(t130540, Value((num(was_62734) - (0.4 * num(dt_62711)))), 0); }) || (!truthy(get(g_62707, NM(1097), SITE(89290))) && less(get(g_62707, NM(188), SITE(89291)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_62707, NM(704), Value(t130541), SITE(89292)); t130541; });
(void)({ const Value t130545 = ({ const Value t130544 = ({ const bool t130543 = (d_62716 < ((-num(get(G.STOP_824, NM(543), SITE(89293)))) - 20.0)); t130543 ? Value(t130543) : ({ const Value t130542 = get(g_62707, NM(1097), SITE(89294)); !truthy(t130542) ? t130542 : Value(less(Value(d_62716), get(G.STOP_824, NM(543), SITE(89295)), 1)); }); }); truthy(t130544) ? t130544 : Value(!!truthy(get(g_62707, NM(391), SITE(89296)))); }); set(g_62707, NM(407), t130545, SITE(89297)); t130545; });
if (truthy(get(g_62707, NM(391), SITE(89298)))) {
{
double gone2_62771 = ({ Value t130546 = get(g_62707, NM(574), SITE(89299)); (num(t130546) - num(get(get(g_62707, NM(391), SITE(89300)), NM(131), SITE(89301)))); });
(void)({ Value t130550 = get(g_62707, NM(391), SITE(89305)); ({ const Value t130549 = ({ const Value t130547 = get(get(g_62707, NM(391), SITE(89302)), NM(204), SITE(89303)); ({ const Value t130548[] = {Value(function(w9685, "", 1, {Value(gone2_62771)}, 2))}; invoke(t130547, NM(53), SITE(89304), t130548, uint32_t(1)); }); }); set(t130550, NM(204), t130549, SITE(89306)); t130549; }); });
if (truthy(({ const Value t130551[] = {Value(({ Value t130553 = get(g_62707, NM(742), SITE(89307)); (num(t130553) - num(({ Value t130552 = G.YARD_1457; element(t130552, get(g_62707, NM(543), SITE(89308))); }))); })), get(g_62707, NM(805), SITE(89309))}; call(G.inLane_1479, undefined, t130551, uint32_t(2)); }))) {
(void)({ const Value t130554 = null; set(g_62707, NM(391), t130554, SITE(89310)); t130554; });
}
}
}
bool waits_62736 = less(get(g_62707, NM(188), SITE(89311)), Value(0.1), 0);
(void)({ const Value t130556 = (waits_62736 ? add(({ const Value t130555 = get(g_62707, NM(1030), SITE(89312)); truthy(t130555) ? t130555 : Value(0.0); }), dt_62711) : Value(0.0)); set(g_62707, NM(1030), t130556, SITE(89313)); t130556; });
(void)({ const Value t130565 = (truthy(({ const bool t130564 = waits_62736; !t130564 ? Value(t130564) : ({ Value t130562; t130562 = ({ const Value t130563 = get(p_62727, NM(1031), SITE(89317)); if (t130563.none()) goto L130561; get(t130563, NM(1023), SITE(89318)); }); L130561: t130562; }); })) ? add(({ const Value t130557 = get(g_62707, NM(3046), SITE(89314)); truthy(t130557) ? t130557 : Value(0.0); }), dt_62711) : (waits_62736 ? ({ const Value t130558 = get(g_62707, NM(3046), SITE(89315)); truthy(t130558) ? t130558 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t130560 = ({ const Value t130559 = get(g_62707, NM(3046), SITE(89316)); truthy(t130559) ? t130559 : Value(0.0); }); (num(t130560) - (num(dt_62711) * 0.5)); }))))); set(g_62707, NM(3046), t130565, SITE(89319)); t130565; });
if (truthy(({ const Value t130577 = ({ const Value t130576 = ({ const Value t130574 = ({ const Value t130570 = ({ const Value t130569 = ({ Value t130567; t130567 = ({ const Value t130568 = get(p_62727, NM(1031), SITE(89320)); if (t130568.none()) goto L130566; get(t130568, NM(1023), SITE(89321)); }); L130566: t130567; }); !truthy(t130569) ? t130569 : Value(waits_62736); }); !truthy(t130570) ? t130570 : Value(!truthy(get(g_62707, NM(3049), SITE(89322)))); }); !truthy(t130574) ? t130574 : Value(({ Value t130573 = get(g_62707, NM(3046), SITE(89323)); less(t130573, ({ const Value t130572 = ({ Value t130571 = G.PATIENCE2_1556; element(t130571, get(get(get(self, NM(4), SITE(89324)), NM(79), SITE(89325)), NM(50), SITE(89326))); }); truthy(t130572) ? t130572 : Value(4.0); }), 1); })); }); !truthy(t130576) ? t130576 : Value(({ Value t130575 = get(self, NM(154), SITE(89327)); less(t130575, get(self, NM(2298), SITE(89328)), 1); })); }); !truthy(t130577) ? t130577 : Value((std::fabs(num(get(get(self, NM(1023), SITE(89329)), NM(188), SITE(89330)))) < 0.5)); }))) {
{
if (!equal(({ Value t130579; t130579 = ({ const Value t130580 = self; const Value t130581 = get(t130580, NM(972), SITE(89331)); if (t130581.none()) goto L130578; ({ const Value t130582[] = {g_62707, Value((30.0 - num(({ const Value t130583[] = {Value(d_62716), get(g_62707, NM(742), SITE(89332))}; call(G.lat_1465, undefined, t130583, uint32_t(2)); }))))}; call(t130581, t130580, t130582, uint32_t(2)); }); }); L130578: t130579; }), Value(false))) {
{
(void)({ const bool t130584 = true; set(g_62707, NM(3049), Value(t130584), SITE(89333)); t130584; });
(void)({ const Value t130585 = add(get(self, NM(154), SITE(89334)), Value(9.0)); set(self, NM(2298), t130585, SITE(89335)); t130585; });
}
}
}
}
if (waits_62736) {
{
for (Walk t130586(walkers4_62713); t130586.next();) { Value t_62773 = t130586.now();
if (({ Value t130587 = get(g_62707, NM(113), SITE(89336)); f1047(t130587, get(t_62773, NM(113), SITE(89337)), Value((-0.1)), undefined); })) {
(void)({ Value t130589; t130589 = ({ const Value t130590 = self; const Value t130591 = get(t130590, NM(2417), SITE(89338)); if (t130591.none()) goto L130588; ({ const Value t130592[] = {get(t_62773, NM(126), SITE(89339)), Value((30.0 - num(({ const Value t130593[] = {Value(d_62716), get(g_62707, NM(742), SITE(89340))}; call(G.lat_1465, undefined, t130593, uint32_t(2)); })))), dt_62711, Value(true)}; call(t130591, t130590, t130592, uint32_t(4)); }); }); L130588: t130589; });
}
}
if (truthy(({ const Value t130599 = ({ const Value t130598 = ({ Value t130595; t130595 = ({ const Value t130596 = get(p_62727, NM(1031), SITE(89341)); if (t130596.none()) goto L130594; get(t130596, NM(581), SITE(89342)); }); L130594: t130595; }); !truthy(t130598) ? t130598 : Value(({ Value t130597 = get(g_62707, NM(1030), SITE(89343)); less(t130597, Value((truthy(get(g_62707, NM(391), SITE(89344))) ? 0.3 : 2.5)), 1); })); }); !truthy(t130599) ? t130599 : get(get(p_62727, NM(1031), SITE(89345)), NM(126), SITE(89346)); }))) {
(void)({ Value t130601; t130601 = ({ const Value t130602 = self; const Value t130603 = get(t130602, NM(2417), SITE(89347)); if (t130603.none()) goto L130600; ({ const Value t130604[] = {get(get(p_62727, NM(1031), SITE(89348)), NM(126), SITE(89349)), Value((30.0 - num(({ const Value t130605[] = {Value(d_62716), ({ Value t130606 = G.YARD_1457; element(t130606, get(g_62707, NM(543), SITE(89350))); })}; call(G.lat_1465, undefined, t130605, uint32_t(2)); })))), dt_62711, Value(less(get(g_62707, NM(1029), SITE(89351)), Value(8.0), 1)), Value((30.0 - num(({ const Value t130607[] = {Value(d_62716), get(g_62707, NM(742), SITE(89352))}; call(G.lat_1465, undefined, t130607, uint32_t(2)); }))))}; call(t130603, t130602, t130604, uint32_t(5)); }); }); L130600: t130601; });
}
}
}
if ((!truthy(get(g_62707, NM(1097), SITE(89353))) && !truthy(get(g_62707, NM(391), SITE(89354))))) {
{
bool row8_62774 = (equal(get(g_62707, NM(543), SITE(89355)), home2_62718) && straight3_62724);
if (((row8_62774 && less(get(g_62707, NM(188), SITE(89356)), Value(0.05), 0)) && (({ Value t130608 = get(g_62707, NM(1085), SITE(89357)); (num(t130608) - num(get(g_62707, NM(78), SITE(89358)))); }) < 0.4))) {
{
(void)({ const double t130609 = 0.0; set(g_62707, NM(153), Value(t130609), SITE(89359)); t130609; });
(void)({ const bool t130610 = false; set(g_62707, NM(1117), Value(t130610), SITE(89360)); t130610; });
(void)({ const double t130611 = 0.0; set(g_62707, NM(1030), Value(t130611), SITE(89361)); t130611; });
}
} else {
if ((!equal(get(g_62707, NM(558), SITE(89362)), TX(1291)) && ((!equal(get(g_62707, NM(543), SITE(89363)), home2_62718) && (near14_62726 < 2.5)) || less(get(g_62707, NM(1030), SITE(89364)), Value(3.0), 1)))) {
{
Value q2_62776 = ({ const Value t130612 = self; ({ const Value t130613[] = {get(g_62707, NM(558), SITE(89365)), get(g_62707, NM(59), SITE(89366)), Value(true), g_62707}; invoke(t130612, NM(3045), SITE(89367), t130613, uint32_t(4)); }); });
if ((row8_62774 && (std::fabs(({ Value t130614 = get(g_62707, NM(1085), SITE(89368)); (num(t130614) - num(get(g_62707, NM(78), SITE(89369)))); })) < 2.4))) {
(void)({ const Value t130615 = get(g_62707, NM(78), SITE(89370)); set(g_62707, NM(1085), t130615, SITE(89371)); t130615; });
} else {
if (truthy(({ const Value t130622 = ({ const Value t130620 = q2_62776; !truthy(t130620) ? t130620 : Value(({ Value t130619 = get(q2_62776, NM(1085), SITE(89372)); less(t130619, ({ Value t130618 = get(g_62707, NM(78), SITE(89373)); add(t130618, (row8_62774 ? Value((-0.3)) : ({ Value t130617 = get(g_62707, NM(59), SITE(89374)); add(t130617, ({ const Value t130616[] = {get(g_62707, NM(59), SITE(89375))}; call(G.into_1481, undefined, t130616, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t130622) ? t130622 : Value((std::fabs(({ Value t130621 = get(q2_62776, NM(1085), SITE(89376)); (num(t130621) - num(get(g_62707, NM(1085), SITE(89377)))); })) > 0.3)); }))) {
{
(void)({ const Value t130623 = get(q2_62776, NM(1085), SITE(89378)); set(g_62707, NM(1085), t130623, SITE(89379)); t130623; });
(void)({ const Value t130624 = get(q2_62776, NM(1060), SITE(89380)); set(g_62707, NM(1060), t130624, SITE(89381)); t130624; });
}
} else {
if ((!equal(get(g_62707, NM(543), SITE(89382)), home2_62718) || less(get(g_62707, NM(1030), SITE(89383)), Value(25.0), 1))) {
(void)f9686(g_62707);
}
}
}
}
} else {
if ((equal(get(g_62707, NM(558), SITE(89384)), TX(1291)) && less(get(g_62707, NM(1030), SITE(89385)), Value(25.0), 1))) {
(void)({ const Value t130625 = get(g_62707, NM(78), SITE(89386)); set(g_62707, NM(1085), t130625, SITE(89387)); t130625; });
}
}
}
(void)({ const bool t130626 = false; set(g_62707, NM(757), Value(t130626), SITE(89388)); t130626; });
}
}
if (({ Value t130628 = get(g_62707, NM(78), SITE(89389)); less(t130628, add(({ Value t130627 = get(i_62708, NM(78), SITE(89390)); add(t130627, get(G.STOP_824, NM(131), SITE(89391))); }), Value(90.0)), 1); })) {
(void)({ const Value t130629 = get(self, NM(204), SITE(89392)); ({ const Value t130630[] = {n3_62712, Value(1.0)}; invoke(t130629, NM(344), SITE(89393), t130630, uint32_t(2)); }); });
}
return undefined;
}
// function 41074
Value w9693(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62808 = c.fn->held_()[0]; const Value K2_62807 = c.fn->held_()[1];  Value g_62809 = c[0]; 
Value z_62810 = ({ const Value t130711[] = {Value(({ Value t130712 = get(g_62809, NM(78), SITE(89492)); (num(t130712) - num(get(i_62808, NM(78), SITE(89493)))); })), get(g_62809, NM(742), SITE(89494))}; call(G.laneZ_1535, undefined, t130711, uint32_t(2)); }); double k_62811 = std::cos(num(({ const Value t130713 = get(g_62809, NM(805), SITE(89495)); truthy(t130713) ? t130713 : Value(0.0); })));
(void)({ const double t130718 = ({ Value t130717 = ({ const Value t130714[] = {Value(((20.0 - std::fabs(({ Value t130715 = get(g_62809, NM(78), SITE(89496)); (num(t130715) - num(get(i_62808, NM(78), SITE(89497)))); }))) / 6.0))}; call(G.clamp4_260, undefined, t130714, uint32_t(1)); }); (num(t130717) * num(({ const Value t130716[] = {Value(((num(get(g_62809, NM(742), SITE(89498))) - 3.0) / 5.0))}; call(G.clamp4_260, undefined, t130716, uint32_t(1)); }))); }); set(g_62809, NM(240), Value(t130718), SITE(89499)); t130718; });
Value ride6_62812 = ((k_62811 > 0.998) ? Value(function(w9694, "", 0, {K2_62807, g_62809, z_62810}, 2)) : Value(function(w9695, "", 0, {K2_62807, g_62809, z_62810, Value(k_62811)}, 2)));
return listed({z_62810, (truthy(get(g_62809, NM(3043), SITE(89500))) ? Value(function(w9696, "", 0, {K2_62807, g_62809, z_62810}, 2)) : ride6_62812)});
}
// function 41529
Value w9718(const Call& c) { (void)c;   const Value S37_62887 = c.fn->held_()[0];  Value q2_62893 = c[0]; 
return ((equal(get(get(S37_62887, NM(586), SITE(89711)), NM(79), SITE(89712)), TX(35)) && (std::fabs(num(q2_62893)) < 5.0)) ? Value(({ double t131006 = (less(q2_62893, Value(0.0), 0) ? (-1.0) : 1.0); (t131006 * num(({ const Value t131004 = S37_62887; ({ const Value t131005[] = {Value(5.5), Value(10.0)}; invoke(t131004, NM(146), SITE(89710), t131005, uint32_t(2)); }); }))); })) : q2_62893);
}
// function 45845
Value w9788(const Call& c) { (void)c;   const Value buy2_63087 = c.fn->held_()[0];   
return get(buy2_63087, NM(1033), SITE(90469));
}
// wide 48153
Value w9977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t134860 = get(self, NM(3067), SITE(92724)); ({ const Value t134861[] = {Value(function(w9978, "", 1, {}, 2))}; invoke(t134860, NM(56), SITE(92725), t134861, uint32_t(1)); }); });
}
// function 48154
Value w9978(const Call& c) { (void)c;     Value S37_63674 = c[0]; 
return get(S37_63674, NM(326), SITE(92726));
}
// hit3 48246
Value f10005(Value g_63771, Value u_63772, Value w_63773, Value P15_63769) { Globals& G = *now_; 
return ({ const Value t135109[] = {g_63771, add(u_63772, P15_63769), w_63773, Value(((num(({ const Value t135110[] = {g_63771}; call(G.width_1471, undefined, t135110, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_63771, NM(1029), SITE(92987)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1662, undefined, t135109, uint32_t(5)); });
}
// courier 48511
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63952 = c[0]; Value a2_63953 = c[1]; Value x_63954 = c[2]; Value y_63955 = c[3]; Value m3_63956 = c[4]; Value t_63957 = c[5]; Value line10_63958 = c[6]; 
Value P15_63959 = ({ const Value t135469[] = {K2_63952, a2_63953, x_63954, y_63955, m3_63956, line10_63958}; call(G.pen2_1668, undefined, t135469, uint32_t(6)); });
(void)({ const Value t135470 = P15_63959; ({ const Value t135471[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(7237)}; invoke(t135470, NM(278), SITE(93246), t135471, uint32_t(5)); }); });
for (Walk t135472(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t135472.next();) { Value q2_63960 = t135472.now();
(void)({ const Value t135473[] = {P15_63959, t_63957, q2_63960, Value(0.12)}; call(G.wheel3_1669, undefined, t135473, uint32_t(4)); });
}
(void)({ const Value t135474 = P15_63959; ({ const Value t135475[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t135476[] = {({ const Value t135477 = get(a2_63953, NM(171), SITE(93247)); truthy(t135477) ? t135477 : TX(7238); })}; call(t_63957, undefined, t135476, uint32_t(1)); })}; invoke(t135474, NM(307), SITE(93248), t135475, uint32_t(2)); }); });
(void)({ const Value t135478 = P15_63959; ({ const Value t135479[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t135480[] = {TX(7239)}; call(t_63957, undefined, t135480, uint32_t(1)); })}; invoke(t135478, NM(307), SITE(93249), t135479, uint32_t(2)); }); });
(void)({ const Value t135481 = P15_63959; ({ const Value t135482[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t135483[] = {TX(7240)}; call(t_63957, undefined, t135483, uint32_t(1)); }), Value(0.05)}; invoke(t135481, NM(49), SITE(93250), t135482, uint32_t(3)); }); });
(void)({ const Value t135484 = P15_63959; ({ const Value t135485[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_63958, Value(0.014)}; invoke(t135484, NM(49), SITE(93251), t135485, uint32_t(3)); }); });
(void)({ const Value t135486 = P15_63959; ({ const Value t135487[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t135488[] = {TX(1404)}; call(t_63957, undefined, t135488, uint32_t(1)); })}; invoke(t135486, NM(307), SITE(93252), t135487, uint32_t(2)); }); });
(void)({ const Value t135489 = P15_63959; ({ const Value t135490[] = {Value(0.4), Value(0.36), Value(0.03), TX(7241), Value(false)}; invoke(t135489, NM(262), SITE(93253), t135490, uint32_t(5)); }); });
return undefined;
}
// sack 50449
Value w10179(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1970;
}
// function 51697
Value w10412(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_65815 = c.fn->held_()[0]; const Value s1_65816 = c.fn->held_()[1]; const Value ph_65809 = c.fn->held_()[2]; const double ca_65812 = num(c.fn->held_()[3]); const double sa_65813 = num(c.fn->held_()[4]); const Value k_65814 = c.fn->held_()[5]; const Value s2_65808 = c.fn->held_()[6];  Value U2_65817 = c[0]; Value Z6_65818 = c[1]; Value lod_65819 = c[2]; 
Value m3_65820 = ({ const Value t138837[] = {add(Value((num(U2_65817) * 0.12)), s0_65815), ({ Value t138838 = add(Value((num(Z6_65818) * 0.12)), s1_65816); add(t138838, Value((num(ph_65809) * 0.003))); })}; call(G.fb_1746, undefined, t138837, uint32_t(2)); }); Value n3_65821 = ({ const Value t138839[] = {add(Value((num(U2_65817) * 0.5)), s1_65816), Value((num(Z6_65818) * 0.5))}; call(G.fb_1746, undefined, t138839, uint32_t(2)); }); double X_65822 = (({ double t138842 = ({ double t138841 = ({ double t138840 = (num(U2_65817) * ca_65812); (t138840 + (num(Z6_65818) * sa_65813)); }); (t138841 + (0.16 * num(m3_65820))); }); (t138842 + (0.06 * num(n3_65821))); }) * num(k_65814)); double Y_65823 = (({ double t138844 = (({ double t138843 = ((-num(U2_65817)) * sa_65813); (t138843 + (num(Z6_65818) * ca_65812)); }) * 0.62); (t138844 + (0.16 * num(m3_65820))); }) * num(k_65814));
double best2_65824 = 0.0; double foot8_65825 = 9.0;
double i_65826 = std::floor(X_65822); double j_65827 = std::floor(Y_65823);
{ double e_65829 = (-1.0);
for (; (e_65829 < 2.0); (e_65829 = (e_65829 + 1.0))) {
{ double q2_65830 = (-1.0);
for (; (q2_65830 < 2.0); (q2_65830 = (q2_65830 + 1.0))) {
{
double cx_65831 = ({ double t138848 = ((i_65826 + q2_65830) + 0.5); (t138848 + (0.62 * (num(({ const Value t138847[] = {s2_65808, Value(41.0), Value((i_65826 + q2_65830)), Value((j_65827 + e_65829))}; call(G.hash_264, undefined, t138847, uint32_t(4)); })) - 0.5))); }); double cy_65832 = ({ double t138850 = ((j_65827 + e_65829) + 0.5); (t138850 + (0.62 * (num(({ const Value t138849[] = {s2_65808, Value(42.0), Value((i_65826 + q2_65830)), Value((j_65827 + e_65829))}; call(G.hash_264, undefined, t138849, uint32_t(4)); })) - 0.5))); }); double R5_65833 = (0.46 + (0.22 * num(({ const Value t138851[] = {s2_65808, Value(43.0), Value((i_65826 + q2_65830)), Value((j_65827 + e_65829))}; call(G.hash_264, undefined, t138851, uint32_t(4)); })))); double d_65834 = ((Jpow((X_65822 - cx_65831), 2.0) + Jpow((Y_65823 - cy_65832), 2.0)) / (R5_65833 * R5_65833));
if ((d_65834 < foot8_65825)) {
(void)(foot8_65825 = d_65834);
}
double h4_65835 = (1.0 - d_65834);
if ((h4_65835 > 0.0)) {
(void)(best2_65824 = Jmax(best2_65824, (R5_65833 * std::sqrt(h4_65835))));
}
}
} }
} }
Value thick_65828 = ({ const Value t138852[] = {({ Value t138854 = ({ const Value t138853[] = {add(Value((num(U2_65817) * 0.1)), s1_65816), add(Value((num(Z6_65818) * 0.1)), s0_65815)}; call(G.fb_1746, undefined, t138853, uint32_t(2)); }); add(t138854, Value((0.3 * num(n3_65821)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_263, undefined, t138852, uint32_t(3)); });
(void)(G.A_1748 = ({ const Value t138855[] = {Value((num(thick_65828) * (0.86 + (0.2 * num(m3_65820)))))}; call(G.clamp4_260, undefined, t138855, uint32_t(1)); }));
(void)(G.H2_1749 = Value((((0.42 * best2_65824) * num(lod_65819)) * num(thick_65828))));
(void)(G.O_1750 = ({ const Value t138856[] = {Value(({ double t138859 = ({ double t138858 = (0.3 + ((0.42 * num(({ const Value t138857[] = {Value(foot8_65825), Value(0.45), Value(1.5)}; call(G.ease_263, undefined, t138857, uint32_t(3)); }))) * num(lod_65819))); (t138858 - (0.16 * best2_65824)); }); (t138859 + (0.3 * num(m3_65820))); }))}; call(G.clamp4_260, undefined, t138856, uint32_t(1)); }));
return undefined;
}
// function 53380
Value w10483(const Call& c) { (void)c;     Value a2_66201 = c[0]; Value e_66202 = c[1]; 
return add(a2_66201, element(e_66202, 1.0));
}
// LANDSCAPE 54038
Value w10535(const Call& c) { (void)c;     Value l_66453 = c[0]; 
return ({ const Value t140778 = ({ Value t140777 = made(SHAPE(1745), {TX(36), TX(36), TX(1700), TX(1700), TX(1700)}); element(t140777, get(l_66453, NM(50), SITE(96657))); }); truthy(t140778) ? t140778 : TX(2594); });
}
// herd 55196
Value w10628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67002 = c[0]; 
return ({ const Value t142472 = get(self, NM(604), SITE(98028)); ({ const Value t142473[] = {o_67002}; invoke(t142472, NM(1557), SITE(98029), t142473, uint32_t(1)); }); });
}
// function 56963
Value w10796(const Call& c) { (void)c;   const Value s2_68181 = c.fn->held_()[0];  Value p2_68183 = c[0]; 
return f1938(p2_68183, s2_68181);
}
// curve2 58657
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value X_68733 = c[0]; Value Y_68734 = c[1]; Value x_68735 = c[2]; 
Value i_68736 = ({ const Value t145928[] = {X_68733, x_68735, G.W4_2038}; call(G.near4_2037, undefined, t145928, uint32_t(3)); }); Value n3_68737 = lengthOf(element(Y_68734, 0.0), SITE(100460)); Value out10_68738 = ({ const Value t145930 = ({ const Value t145929[] = {n3_68737}; construct(global(NM(175), SITE(100461)), t145929, uint32_t(1)); }); ({ const Value t145931[] = {Value(0.0)}; invoke(t145930, NM(182), SITE(100462), t145931, uint32_t(1)); }); });
{ double k_68739 = 0.0;
for (; (k_68739 < 4.0); (k_68739 = (k_68739 + 1.0))) {
{
Value w_68740 = ({ Value t145933 = G.W4_2038; element(t145933, k_68739); }); double j_68741 = ({ double t145934 = (num(i_68736) - 1.0); (t145934 + k_68739); });
if (truthy(w_68740)) {
{ double e_68742 = 0.0;
for (; less(Value(e_68742), n3_68737, 0); (e_68742 = (e_68742 + 1.0))) {
(void)({ const Value t145936 = out10_68738; const Value t145937 = Value(e_68742); const Value t145938 = element(t145936, t145937); const Value t145939 = add(t145938, Value((num(w_68740) * num(({ Value t145940 = element(Y_68734, j_68741); element(t145940, e_68742); }))))); put(t145936, t145937, t145939); t145939; });
} }
}
}
} }
return out10_68738;
}
// function 60072
Value w10995(const Call& c) { (void)c;     Value q2_69172 = c[0]; 
return element(q2_69172, 2.0);
}
// bus 60276
Value w11011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69329 = c[0]; Value d_69330 = c[1]; Value c2_69331 = c[2]; Value t147103 = c[3]; if (t147103.undef()) t147103 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_69332 = t147103; Value t147104 = c[4]; if (t147104.undef()) t147104 = Value(9.0); Value people9_69333 = t147104; 
(void)({ const Value t147105 = self; ({ const Value t147106[] = {add(X_69329, Value(4.0)), d_69330}; invoke(t147105, NM(54), SITE(101085), t147106, uint32_t(2)); }); });
double L5_69334 = 8.6; Value D10_69335 = add(d_69330, Value(2.3));
(void)({ const Value t147107 = self; ({ const Value t147108[] = {X_69329, add(X_69329, Value(L5_69334)), d_69330, D10_69335, Value(0.5), Value(2.85), c2_69331}; invoke(t147107, NM(113), SITE(101086), t147108, uint32_t(7)); }); });
(void)({ const Value t147109 = self; ({ const Value t147110[] = {X_69329, add(X_69329, Value(L5_69334)), Value(1.25), Value(1.42), Value((num(d_69330) - 0.015)), trim_69332}; invoke(t147109, NM(367), SITE(101087), t147110, uint32_t(6)); }); });
(void)({ const Value t147111 = self; ({ const Value t147112[] = {X_69329, add(X_69329, Value(L5_69334)), Value(2.5), Value(2.7), Value((num(d_69330) - 0.015)), ({ const Value t147113[] = {trim_69332, Value(0.92)}; call(G.dim_2106, undefined, t147113, uint32_t(2)); })}; invoke(t147111, NM(367), SITE(101088), t147112, uint32_t(6)); }); });
{ double i_69336 = 0.0;
for (; (i_69336 < 7.0); (i_69336 = (i_69336 + 1.0))) {
(void)({ const Value t147115 = self; ({ const Value t147116[] = {({ Value t147117 = add(X_69329, Value(0.4)); add(t147117, Value((i_69336 * 1.02))); }), ({ Value t147118 = add(X_69329, Value(1.26)); add(t147118, Value((i_69336 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_69330) - 0.02)), ((Jmod(i_69336, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_2107, NM(296), SITE(101089)))}; invoke(t147115, NM(367), SITE(101090), t147116, uint32_t(6)); }); });
} }
(void)({ const Value t147119 = self; ({ const Value t147120[] = {Value((num(add(X_69329, Value(L5_69334))) - 1.0)), Value((num(add(X_69329, Value(L5_69334))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_69330) - 0.025)), ({ const Value t147121[] = {c2_69331, Value(0.72)}; call(G.dim_2106, undefined, t147121, uint32_t(2)); })}; invoke(t147119, NM(367), SITE(101091), t147120, uint32_t(6)); }); });
(void)({ const Value t147122 = self; ({ const Value t147123[] = {Value((num(X_69329) - 0.015)), add(d_69330, Value(0.15)), Value((num(D10_69335) - 0.15)), Value(1.5), Value(2.45), ({ const Value t147124[] = {get(G.C2_2107, NM(296), SITE(101092)), Value(0.9)}; call(G.dim_2106, undefined, t147124, uint32_t(2)); })}; invoke(t147122, NM(115), SITE(101093), t147123, uint32_t(6)); }); });
(void)({ const Value t147125 = self; ({ const Value t147126[] = {Value((num(X_69329) - 0.02)), add(d_69330, Value(0.1)), add(d_69330, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t147125, NM(115), SITE(101094), t147126, uint32_t(6)); }); });
(void)({ const Value t147127 = self; ({ const Value t147128[] = {Value((num(X_69329) - 0.02)), Value((num(D10_69335) - 0.4)), Value((num(D10_69335) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t147127, NM(115), SITE(101095), t147128, uint32_t(6)); }); });
(void)({ const Value t147129 = self; ({ const Value t147130[] = {add(add(X_69329, Value(L5_69334)), Value(0.015)), add(d_69330, Value(0.12)), Value((num(D10_69335) - 0.12)), Value(1.4), Value(2.5), get(G.C2_2107, NM(296), SITE(101096))}; invoke(t147129, NM(115), SITE(101097), t147130, uint32_t(6)); }); });
(void)({ const Value t147131 = self; ({ const Value t147132[] = {listed({add(X_69329, Value(1.7)), Value((num(add(X_69329, Value(L5_69334))) - 2.0))}), Value((num(d_69330) - 0.03)), Value(0.5)}; invoke(t147131, NM(1543), SITE(101098), t147132, uint32_t(3)); }); });
(void)({ const Value t147133 = self; ({ const Value t147134[] = {add(X_69329, Value(1.2)), d_69330, add(d_69330, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_2107, NM(939), SITE(101099))}; invoke(t147133, NM(115), SITE(101100), t147134, uint32_t(6)); }); });
(void)({ const Value t147135 = self; ({ const Value t147136[] = {X_69329, add(X_69329, Value(L5_69334)), d_69330, D10_69335, Value(2.86), Value(2.86), ({ const Value t147137[] = {c2_69331, Value(1.05)}; call(G.dim_2106, undefined, t147137, uint32_t(2)); })}; invoke(t147135, NM(462), SITE(101101), t147136, uint32_t(7)); }); });
for (Walk t147138(listed({add(d_69330, Value(0.1)), Value((num(D10_69335) - 0.1))})); t147138.next();) { Value e_69337 = t147138.now();
{
(void)({ const Value t147139 = self; ({ const Value t147140[] = {add(X_69329, Value(0.2)), Value(3.2), e_69337, Value((num(add(X_69329, Value(L5_69334))) - 0.4)), Value(3.2), e_69337, Value(0.04), get(G.C2_2107, NM(1426), SITE(101102))}; invoke(t147139, NM(778), SITE(101103), t147140, uint32_t(8)); }); });
{ double i_69338 = 0.0;
for (; (i_69338 < 6.0); (i_69338 = (i_69338 + 1.0))) {
(void)({ const Value t147142 = self; ({ const Value t147143[] = {({ Value t147144 = add(X_69329, Value(0.3)); add(t147144, Value((i_69338 * 1.55))); }), e_69337, Value(2.86), Value(3.22), Value(0.035), get(G.C2_2107, NM(1426), SITE(101104))}; invoke(t147142, NM(498), SITE(101105), t147143, uint32_t(6)); }); });
} }
}
}
for (Walk t147145(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t147145.next();) { const Value t147146 = listOf(t147145.now()); Value e_69339 = element(t147146, 0.0); Value w_69340 = element(t147146, 1.0); Value h4_69341 = element(t147146, 2.0); Value q2_69342 = element(t147146, 3.0);
(void)({ const Value t147147 = self; ({ const Value t147148[] = {add(X_69329, e_69339), add(add(X_69329, e_69339), w_69340), add(d_69330, Value(1.0)), add(d_69330, Value(1.7)), Value(2.86), add(Value(2.86), h4_69341), q2_69342}; invoke(t147147, NM(113), SITE(101106), t147148, uint32_t(7)); }); });
}
{ double i_69343 = 0.0;
for (; less(Value(i_69343), people9_69333, 0); (i_69343 = (i_69343 + 1.0))) {
(void)({ const Value t147150 = self; ({ const Value t147151[] = {({ Value t147152 = add(X_69329, Value(0.55)); add(t147152, Value((i_69343 * 0.86))); }), add(d_69330, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t147150, NM(1424), SITE(101107), t147151, uint32_t(4)); }); });
} }
for (Walk t147153(listed({add(X_69329, Value(0.5)), add(X_69329, Value(0.85))})); t147153.next();) { Value q2_69344 = t147153.now();
(void)({ const Value t147154 = self; ({ const Value t147155[] = {q2_69344, add(D10_69335, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_2107, NM(1426), SITE(101108))}; invoke(t147154, NM(498), SITE(101109), t147155, uint32_t(6)); }); });
}
return undefined;
}
// function 61250
Value w11099(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value lime_69821 = c.fn->held_()[1];  Value a2_69874 = c[0]; 
(void)({ const Value t148729 = K2_69815; ({ const Value t148730[] = {add(a2_69874, Value(1.0)), Value(3.6)}; invoke(t148729, NM(54), SITE(101864), t148730, uint32_t(2)); }); });
(void)({ const Value t148731 = K2_69815; ({ const Value t148732[] = {a2_69874, add(a2_69874, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t148733[] = {lime_69821, Value(0.92)}; call(G.dim_2106, undefined, t148733, uint32_t(2)); })}; invoke(t148731, NM(113), SITE(101865), t148732, uint32_t(7)); }); });
for (Walk t148734(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t148734.next();) { const Value t148735 = listOf(t148734.now()); Value f3_69875 = element(t148735, 0.0); Value e_69876 = element(t148735, 1.0);
(void)({ const Value t148736 = K2_69815; ({ const Value t148737[] = {add(a2_69874, f3_69875), e_69876, Value(0.0), Value(0.52), Value(0.08), get(G.C2_2107, NM(823), SITE(101866))}; invoke(t148736, NM(498), SITE(101867), t148737, uint32_t(6)); }); });
}
(void)({ const Value t148738 = K2_69815; ({ const Value t148739[] = {add(a2_69874, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t148738, NM(1424), SITE(101868), t148739, uint32_t(5)); }); });
(void)({ const Value t148740 = K2_69815; ({ const Value t148741[] = {add(a2_69874, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t148740, NM(1424), SITE(101869), t148741, uint32_t(5)); }); });
(void)({ const Value t148742 = K2_69815; ({ const Value t148743[] = {add(a2_69874, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t148742, NM(1858), SITE(101870), t148743, uint32_t(4)); }); });
return undefined;
}
// one9 61662
Value f11114(double a2_69967, double l_69968, double w_69969) { 
double s2_69970 = std::sin(a2_69967); double c2_69971 = std::cos(a2_69967);
return ({ const Value t149020 = listed({listed({Value((-0.16)), Value((-w_69969))}), listed({Value((-0.16)), Value(w_69969)}), listed({Value(l_69968), Value((w_69969 * 0.6))}), listed({Value(l_69968), Value(((-w_69969) * 0.6))})}); ({ const Value t149021[] = {Value(function(w11115, "", 1, {Value(s2_69970), Value(c2_69971)}, 2))}; invoke(t149020, NM(16), SITE(102036), t149021, uint32_t(1)); }); });
}
// room3 68523
Value w11274(const Call& c) { (void)c;     Value K2_71075 = c[0]; Value X_71076 = c[1]; Value wide4_71077 = c[2]; 
return ({ const Value t151677 = get(K2_71075, NM(218), SITE(103634)); ({ const Value t151678[] = {Value(function(w11275, "", 1, {X_71076, wide4_71077}, 2))}; invoke(t151677, NM(56), SITE(103635), t151678, uint32_t(1)); }); });
}
// between2 69279
Value w11378(const Call& c) { (void)c;     Value a2_71527 = c[0]; Value b_71528 = c[1]; Value u_71529 = c[2]; 
return ({ const Value t152694 = a2_71527; ({ const Value t152695[] = {Value(function(w11379, "", 2, {b_71528, u_71529}, 2))}; invoke(t152694, NM(16), SITE(104256), t152695, uint32_t(1)); }); });
}
// flagthrower 69794
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71721 = c[0]; Value q2_71722 = c[1]; Value T6_71723 = c[2]; 
if (!truthy(({ const Value t153067[] = {K2_71721}; call(G.out4_2323, undefined, t153067, uint32_t(1)); }))) {
return undefined;
}
double u_71724 = (Jmod(num(get(K2_71721, NM(154), SITE(104497))), 4.2) / 4.2); double up6_71725 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_71724 * 1.3)) * M_PI))))); double t_71726 = (num(get(K2_71721, NM(154), SITE(104498))) * 7.0); Value P15_71727 = f139(K2_71721, T6_71723, undefined); double s2_71728 = 0.6;
(void)({ const Value t153068[] = {K2_71721, q2_71722, Value(0.0), made(SHAPE(1823), {TX(1317), Value(1.0), TX(6929), TX(7783)})}; call(G.one3_2326, undefined, t153068, uint32_t(4)); });

(void)({ const Value t153069 = P15_71727; ({ const Value t153070[] = {listed({f11427((-s2_71728), (-s2_71728), t_71726, up6_71725), f11427(s2_71728, (-s2_71728), t_71726, up6_71725), f11427(s2_71728, s2_71728, t_71726, up6_71725), f11427((-s2_71728), s2_71728, t_71726, up6_71725)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t153069, NM(275), SITE(104499), t153070, uint32_t(2)); }); });
(void)({ const Value t153071 = P15_71727; ({ const Value t153072[] = {listed({f11427((-0.13), (-0.4), t_71726, up6_71725), f11427(0.13, (-0.4), t_71726, up6_71725), f11427(0.13, 0.4, t_71726, up6_71725), f11427((-0.13), 0.4, t_71726, up6_71725)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t153071, NM(275), SITE(104500), t153072, uint32_t(3)); }); });
(void)({ const Value t153073 = P15_71727; ({ const Value t153074[] = {listed({f11427((-0.4), (-0.13), t_71726, up6_71725), f11427(0.4, (-0.13), t_71726, up6_71725), f11427(0.4, 0.13, t_71726, up6_71725), f11427((-0.4), 0.13, t_71726, up6_71725)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t153073, NM(275), SITE(104501), t153074, uint32_t(3)); }); });
{ double e_71732 = 0.0;
for (; (e_71732 < 4.0); (e_71732 = (e_71732 + 1.0))) {
(void)({ const Value t153076[] = {K2_71721, q2_71722, Value((4.0 + e_71732)), made(SHAPE(260), {Value((-1.0))}), Value((e_71732 + 1.0))}; call(G.one3_2326, undefined, t153076, uint32_t(5)); });
} }
return undefined;
}
// function 70303
Value w11471(const Call& c) { (void)c;   const Value h4_71899 = c.fn->held_()[0]; const Value s2_71901 = c.fn->held_()[1];  Value e_71906 = c[0]; 
double u_71907 = ({ double t153427 = (0.3 + (0.15 * num(e_71906))); (t153427 + (0.05 * num(({ const Value t153426[] = {s2_71901, add(Value(20.0), e_71906)}; call(h4_71899, undefined, t153426, uint32_t(2)); })))); }); double w_71908 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_71907)))))); double d_71909 = (less(({ const Value t153428[] = {s2_71901, add(Value(30.0), e_71906)}; call(h4_71899, undefined, t153428, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_71908) * d_71909)), Value((u_71907 - 0.04))}), listed({Value((((-w_71908) * 0.7) * d_71909)), Value((u_71907 + 0.03))}), listed({Value(((w_71908 * 0.5) * d_71909)), Value((u_71907 + 0.045))}), listed({Value(((w_71908 * 0.1) * d_71909)), Value(u_71907)})});
}
// text 70503
Value w11497(const Call& c) { (void)c;   const Value m3_71968 = c.fn->held_()[0]; const Value K2_71965 = c.fn->held_()[1]; const Value c2_71971 = c.fn->held_()[2]; const Value X_71972 = c.fn->held_()[3]; const Value Y_71973 = c.fn->held_()[4]; const Value x_71966 = c.fn->held_()[5]; const Value dir_71970 = c.fn->held_()[6]; const Value y_71967 = c.fn->held_()[7];  Value t_71997 = c[0]; Value a2_71998 = c[1]; Value b_71999 = c[2]; Value h4_72000 = c[3]; Value col_72001 = c[4]; Value t153666 = c[5]; if (t153666.undef()) t153666 = TX(11); Value al_72002 = t153666; Value t153667 = c[6]; if (t153667.undef()) t153667 = Value(700.0); Value w_72003 = t153667; 
if (((num(h4_72000) * num(m3_71968)) < 3.4)) {
return undefined;
}
(void)({ const Value t153670 = ({ const Value t153668 = K2_71965; ({ const Value t153669[] = {Value((num(h4_72000) * num(m3_71968))), w_72003}; invoke(t153668, NM(312), SITE(104866), t153669, uint32_t(2)); }); }); set(c2_71971, NM(26), t153670, SITE(104867)); t153670; });
(void)({ const Value t153671 = al_72002; set(c2_71971, NM(31), t153671, SITE(104868)); t153671; });
(void)({ const Value t153672 = col_72001; set(c2_71971, NM(27), t153672, SITE(104869)); t153672; });
(void)({ const Value t153673 = c2_71971; ({ const Value t153674[] = {t_71997, f11491(a2_71998, x_71966, m3_71968, dir_71970), Value(f11492(b_71999, y_71967, m3_71968))}; invoke(t153673, NM(33), SITE(104870), t153674, uint32_t(3)); }); });
(void)({ const Value t153675 = TX(13); set(c2_71971, NM(31), t153675, SITE(104871)); t153675; });
return undefined;
}
// function 71115
Value w11541(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72187 = c.fn->held_()[0]; const Value i_72188 = c.fn->held_()[1]; const Value r_72190 = c.fn->held_()[2];   
return ({ const Value t154037[] = {K2_72187, i_72188, Value((-0.6)), Value((num(get(i_72188, NM(139), SITE(105035))) - 5.0)), Value(Jmod(num(get(i_72188, NM(137), SITE(105036))), 97.0)), made(SHAPE(623), {(less(({ const Value t154038[] = {Value(7.0)}; call(r_72190, undefined, t154038, uint32_t(1)); }), Value(0.5), 0) ? TX(68) : TX(70))})}; call(G.people2_2393, undefined, t154037, uint32_t(6)); });
}
// blob 72321
Value w11671(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72977 = c[0]; Value x_72978 = c[1]; Value y_72979 = c[2]; Value rx_72980 = c[3]; Value ry_72981 = c[4]; Value t156390 = c[5]; if (t156390.undef()) t156390 = Value(11.0); Value n3_72982 = t156390; Value t156391 = c[6]; if (t156391.undef()) t156391 = Value(0.84); Value k0_72983 = t156391; 
Value l_72984 = Value(array());
{ double e_72985 = 0.0;
for (; less(Value(e_72985), n3_72982, 0); (e_72985 = (e_72985 + 1.0))) {
{
double a2_72986 = ({ double t156393 = (e_72985 / num(n3_72982)); (t156393 * G.TAU7_464); }); double r_72987 = ({ Value t156395 = (truthy(double(i32(e_72985) & i32(1.0))) ? k0_72983 : Value(1.06)); (num(t156395) * (0.92 + (0.16 * num(({ const Value t156394[] = {s2_72977, Value(e_72985), n3_72982}; call(G.hash_264, undefined, t156394, uint32_t(3)); }))))); });
(void)({ const Value t156396 = l_72984; ({ const Value t156397[] = {listed({add(x_72978, Value(((std::cos(a2_72986) * num(rx_72980)) * r_72987))), add(y_72979, Value(((std::sin(a2_72986) * num(ry_72981)) * r_72987)))})}; invoke(t156396, NM(2), SITE(106547), t156397, uint32_t(1)); }); });
}
} }
return l_72984;
}
// species 73267
Value w11736(const Call& c) { (void)c;     Value r_73202 = c[0]; 
return (less(r_73202, Value(0.4), 0) ? listed({TX(8121), Value(2.2), Value(5.0)}) : (less(r_73202, Value(0.66), 0) ? listed({TX(1974), Value(0.4), Value(1.1)}) : (less(r_73202, Value(0.8), 0) ? listed({TX(8122), Value(7.0), Value(13.0)}) : listed({TX(124), Value(0.7), Value(3.0)}))));
}
// hoodoos 74451
Value w11816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73572 = c[0]; Value i_73573 = c[1]; Value T6_73574 = c[2]; 
Value P15_73575 = ({ const Value t157491[] = {K2_73572, T6_73574}; call(G.kit3_2511, undefined, t157491, uint32_t(2)); }); Value s2_73576 = get(i_73573, NM(137), SITE(107157)); double n3_73577 = 11.0;
(void)({ const Value t157492 = P15_73575; ({ const Value t157493[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t157494 = K2_73572; ({ const Value t157495[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t157494, NM(310), SITE(107158), t157495, uint32_t(2)); }); })}; invoke(t157492, NM(275), SITE(107159), t157493, uint32_t(2)); }); });
Value l_73578 = ({ const Value t157498 = ({ const Value t157496 = global(NM(175), SITE(107160)); ({ const Value t157497[] = {made(SHAPE(12), {Value(n3_73577)}), Value(function(w11817, "", 2, {s2_73576}, 2))}; invoke(t157496, NM(131), SITE(107161), t157497, uint32_t(2)); }); }); ({ const Value t157499[] = {Value(function(w11818, "", 2, {}, 2))}; invoke(t157498, NM(68), SITE(107162), t157499, uint32_t(1)); }); });
for (Walk t157500(l_73578); t157500.next();) { const Value t157501 = listOf(t157500.now()); Value a2_73583 = element(t157501, 0.0); Value h4_73584 = element(t157501, 1.0); Value w_73585 = element(t157501, 2.0); Value e_73586 = element(t157501, 3.0);
{
Value L5_73587 = Value(array()); Value R5_73588 = Value(array()); double k_73589 = 6.0;
{ double q2_73590 = 0.0;
for (; (q2_73590 <= k_73589); (q2_73590 = (q2_73590 + 1.0))) {
{
double u_73591 = (q2_73590 / k_73589); double t_73592 = (num(w_73585) * ((0.62 - (0.26 * u_73591)) + (0.16 * std::sin(num(add(Value((q2_73590 * 2.3)), e_73586))))));
(void)({ const Value t157503 = L5_73587; ({ const Value t157504[] = {listed({Value((num(a2_73583) - t_73592)), Value((num(h4_73584) * u_73591))})}; invoke(t157503, NM(2), SITE(107163), t157504, uint32_t(1)); }); });
(void)({ const Value t157505 = R5_73588; ({ const Value t157506[] = {listed({add(a2_73583, Value(t_73592)), Value((num(h4_73584) * u_73591))})}; invoke(t157505, NM(2), SITE(107164), t157506, uint32_t(1)); }); });
}
} }
(void)({ const Value t157507[] = {K2_73572, P15_73575, ({ Arr* t157508 = array(2); spread(t157508, L5_73587); spread(t157508, ({ const Value t157509 = R5_73588; invoke(t157509, NM(222), SITE(107165), nullptr, uint32_t(0)); })); Value{t157508}; }), ({ Value t157510 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t157510, Jmod(num(e_73586), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2523, undefined, t157507, uint32_t(6)); });
(void)({ const Value t157511 = P15_73575; ({ const Value t157512[] = {listed({listed({add(a2_73583, Value((num(w_73585) * 0.1))), Value(0.0)}), listed({add(a2_73583, Value((num(w_73585) * 0.1))), h4_73584}), listed({add(a2_73583, Value((num(w_73585) * 0.36))), h4_73584}), listed({add(a2_73583, Value((num(w_73585) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t157511, NM(280), SITE(107166), t157512, uint32_t(2)); }); });
(void)({ const Value t157513 = P15_73575; ({ const Value t157514[] = {listed({listed({Value((num(a2_73583) - (num(w_73585) * 0.7))), h4_73584}), listed({Value((num(a2_73583) - (num(w_73585) * 0.6))), add(h4_73584, Value((num(w_73585) * 0.5)))}), listed({a2_73583, add(h4_73584, Value((num(w_73585) * 0.74)))}), listed({add(a2_73583, Value((num(w_73585) * 0.66))), add(h4_73584, Value((num(w_73585) * 0.46)))}), listed({add(a2_73583, Value((num(w_73585) * 0.74))), h4_73584})}), ({ const Value t157515 = K2_73572; ({ const Value t157516[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t157515, NM(310), SITE(107167), t157516, uint32_t(2)); }); })}; invoke(t157513, NM(275), SITE(107168), t157514, uint32_t(2)); }); });
}
}
return undefined;
}
// slotgate 74468
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73593 = c[0]; Value i_73594 = c[1]; Value T6_73595 = c[2]; 
Value P15_73596 = ({ const Value t157523[] = {K2_73593, T6_73595, made(SHAPE(260), {Value((less(({ const Value t157524 = T6_73595; ({ const Value t157525[] = {Value(1.0)}; invoke(t157524, NM(158), SITE(107169), t157525, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157523, uint32_t(3)); }); Value s2_73597 = get(i_73594, NM(137), SITE(107170)); Value top3_73598 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_73599 = 0.0;
for (; (e_73599 <= 26.0); (e_73599 = (e_73599 + 1.0))) {
{
double u_73600 = (e_73599 / 26.0);
(void)({ const Value t157527 = top3_73598; ({ const Value t157528[] = {listed({Value(((-62.0) + (124.0 * u_73600))), Value(({ double t157535 = ({ double t157533 = ({ double t157531 = ({ double t157529 = (11.0 + (3.0 * std::sin(num(add(Value((u_73600 * 7.0)), s2_73597))))); (t157529 + (2.4 * std::sin(((u_73600 * 17.0) + (num(s2_73597) * 2.0))))); }); (t157531 * num(({ const Value t157530[] = {Value(u_73600), Value(0.0), Value(0.16)}; call(G.ease_263, undefined, t157530, uint32_t(3)); }))); }); (t157533 * (1.0 - num(({ const Value t157532[] = {Value(u_73600), Value(0.8), Value(1.0)}; call(G.ease_263, undefined, t157532, uint32_t(3)); })))); }); (t157535 + (1.1 * num(({ const Value t157534[] = {s2_73597, Value(e_73599)}; call(G.hash_264, undefined, t157534, uint32_t(2)); })))); }))})}; invoke(t157527, NM(2), SITE(107171), t157528, uint32_t(1)); }); });
}
} }
(void)({ const Value t157536 = top3_73598; ({ const Value t157537[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t157536, NM(2), SITE(107172), t157537, uint32_t(1)); }); });
(void)({ const Value t157538[] = {K2_73593, P15_73596, top3_73598, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2523, undefined, t157538, uint32_t(6)); });
(void)({ const Value t157539 = get(K2_73593, NM(160), SITE(107173)); invoke(t157539, NM(35), SITE(107174), nullptr, uint32_t(0)); });
(void)({ const Value t157540 = P15_73596; ({ const Value t157541[] = {({ const Value t157542 = top3_73598; ({ const Value t157543[] = {Value(function(w11820, "", 1, {}, 2))}; invoke(t157542, NM(16), SITE(107175), t157543, uint32_t(1)); }); })}; invoke(t157540, NM(274), SITE(107176), t157541, uint32_t(1)); }); });
(void)({ const Value t157544 = get(K2_73593, NM(160), SITE(107177)); invoke(t157544, NM(317), SITE(107178), nullptr, uint32_t(0)); });
(void)({ const Value t157545 = P15_73596; ({ const Value t157546[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t157545, NM(275), SITE(107179), t157546, uint32_t(3)); }); });
(void)({ const Value t157547 = P15_73596; ({ const Value t157548[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t157549 = K2_73593; ({ const Value t157550[] = {({ const Value t157551 = get(K2_73593, NM(192), SITE(107180)); ({ const Value t157552[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t157551, NM(297), SITE(107181), t157552, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_73593, NM(192), SITE(107182)), NM(293), SITE(107183))))))}; invoke(t157549, NM(263), SITE(107184), t157550, uint32_t(2)); }); }), Value(false)}; invoke(t157547, NM(275), SITE(107185), t157548, uint32_t(3)); }); });
(void)({ const Value t157553 = get(K2_73593, NM(160), SITE(107186)); invoke(t157553, NM(40), SITE(107187), nullptr, uint32_t(0)); });
(void)({ const Value t157554[] = {K2_73593, i_73594, Value((num(get(i_73594, NM(139), SITE(107188))) - 1.0)), listed({listed({Value((-17.0)), TX(1639), TX(7913)}), listed({Value((-24.0)), TX(1639), TX(7913)}), listed({Value(16.0), TX(6867), TX(8152)})})}; call(G.cars2_2518, undefined, t157554, uint32_t(4)); });
(void)({ const Value t157555[] = {K2_73593, i_73594, Value((num(get(i_73594, NM(139), SITE(107189))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(286), {TX(978), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1860), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(264), {Value(1.0), TX(81)})}), listed({Value(2.6), made(SHAPE(1859), {TX(1317), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(260), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1861), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2517, undefined, t157555, uint32_t(4)); });
(void)({ const Value t157556 = P15_73596; ({ const Value t157557[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t157556, NM(113), SITE(107190), t157557, uint32_t(5)); }); });
(void)({ const Value t157558 = P15_73596; ({ const Value t157559[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t157558, NM(113), SITE(107191), t157559, uint32_t(5)); }); });
(void)({ const Value t157560 = P15_73596; ({ const Value t157561[] = {TX(8153), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t157560, NM(39), SITE(107192), t157561, uint32_t(4)); }); });
return undefined;
}
// balanced 74510
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73615 = c[0]; Value i_73616 = c[1]; Value T6_73617 = c[2]; 
Value P15_73618 = ({ const Value t157592[] = {K2_73615, T6_73617, made(SHAPE(260), {Value((less(({ const Value t157593 = T6_73617; ({ const Value t157594[] = {Value(1.0)}; invoke(t157593, NM(158), SITE(107206), t157594, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157592, uint32_t(3)); }); Value R_2_73619 = ({ const Value t157601 = ({ Value t157596; t157596 = ({ const Value t157600 = ({ Value t157599 = get(K2_73615, NM(400), SITE(107207)); element(t157599, get(({ const Value t157597 = get(K2_73615, NM(150), SITE(107208)); ({ const Value t157598[] = {get(i_73616, NM(78), SITE(107209)), Value(12.0)}; invoke(t157597, NM(54), SITE(107210), t157598, uint32_t(2)); }); }), NM(404), SITE(107211))); }); if (t157600.none()) goto L157595; get(t157600, NM(365), SITE(107212)); }); L157595: t157596; }); truthy(t157601) ? t157601 : G.RED10_2513; }); Value q0_73620 = ({ const Value t157602 = K2_73615; ({ const Value t157603[] = {R_2_73619, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t157602, NM(264), SITE(107213), t157603, uint32_t(3)); }); }); Value q1_73621 = ({ const Value t157604 = q0_73620; ({ const Value t157605[] = {Value(function(w11823, "", 1, {}, 2))}; invoke(t157604, NM(16), SITE(107214), t157605, uint32_t(1)); }); });
(void)({ const Value t157606[] = {K2_73615, P15_73618, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_73620, Value(6.0), Value(0.3)}; call(G.beds_2523, undefined, t157606, uint32_t(6)); });
(void)({ const Value t157607 = P15_73618; ({ const Value t157608[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t157607, NM(280), SITE(107215), t157608, uint32_t(2)); }); });
(void)({ const Value t157609[] = {K2_73615, P15_73618, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_73616, NM(137), SITE(107216)), q1_73621}; call(G.block3_2522, undefined, t157609, uint32_t(8)); });
{ double e_73623 = 0.0;
for (; (e_73623 < 3.0); (e_73623 = (e_73623 + 1.0))) {
(void)({ const Value t157611[] = {K2_73615, P15_73618, ({ Value t157612 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t157612, e_73623); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t157613 = get(i_73616, NM(137), SITE(107217)); add(t157613, Value(e_73623)); }), q1_73621}; call(G.block3_2522, undefined, t157611, uint32_t(8)); });
} }
(void)({ const Value t157614[] = {K2_73615, i_73616, Value((num(get(i_73616, NM(139), SITE(107218))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(286), {TX(978), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1317), Value((-1.0))})})})}; call(G.people3_2517, undefined, t157614, uint32_t(4)); });
return undefined;
}
// tradepost 74519
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73624 = c[0]; Value i_73625 = c[1]; Value T6_73626 = c[2]; 
Value P15_73627 = ({ const Value t157615[] = {K2_73624, T6_73626}; call(G.kit3_2511, undefined, t157615, uint32_t(2)); }); Value Q6_73628 = ({ const Value t157616[] = {K2_73624, get(T6_73626, NM(114), SITE(107219)), get(T6_73626, NM(8), SITE(107220)), get(T6_73626, NM(265), SITE(107221)), get(T6_73626, NM(49), SITE(107222))}; call(G.pen4_2359, undefined, t157616, uint32_t(5)); }); Value log_73629 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t157617 = P15_73627; ({ const Value t157618[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_73629}; invoke(t157617, NM(113), SITE(107223), t157618, uint32_t(5)); }); });
(void)({ const Value t157619 = P15_73627; ({ const Value t157620[] = {({ const Value t157621 = global(NM(175), SITE(107224)); ({ const Value t157622[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11825, "", 2, {}, 2))}; invoke(t157621, NM(131), SITE(107225), t157622, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t157619, NM(276), SITE(107226), t157620, uint32_t(3)); }); });
(void)({ const Value t157623 = P15_73627; ({ const Value t157624[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t157623, NM(113), SITE(107227), t157624, uint32_t(5)); }); });
(void)({ const Value t157625 = P15_73627; ({ const Value t157626[] = {({ Value t157627 = listed({TX(7160), TX(8154), TX(8155)}); element(t157627, Jmod(num(get(i_73625, NM(137), SITE(107228))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t157625, NM(39), SITE(107229), t157626, uint32_t(5)); }); });
(void)({ const Value t157628 = P15_73627; ({ const Value t157629[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_73625, NM(137), SITE(107230)), made(SHAPE(500), {Value(1.0)})}; invoke(t157628, NM(284), SITE(107231), t157629, uint32_t(10)); }); });
(void)({ const Value t157630 = P15_73627; ({ const Value t157631[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_73625, NM(137), SITE(107232)), Value(1.0)), made(SHAPE(500), {Value(1.0)})}; invoke(t157630, NM(284), SITE(107233), t157631, uint32_t(10)); }); });
(void)({ const Value t157632 = P15_73627; ({ const Value t157633[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t157632, NM(113), SITE(107234), t157633, uint32_t(5)); }); });
(void)({ const Value t157634 = P15_73627; ({ const Value t157635[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t157634, NM(275), SITE(107235), t157635, uint32_t(2)); }); });
(void)({ const Value t157636 = P15_73627; ({ const Value t157637[] = {({ const Value t157638 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t157639[] = {Value(function(w11826, "", 1, {}, 2))}; invoke(t157638, NM(16), SITE(107236), t157639, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_73627, NM(265), SITE(107237))))))}; invoke(t157636, NM(276), SITE(107238), t157637, uint32_t(3)); }); });
(void)({ const Value t157640 = P15_73627; ({ const Value t157641[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t157640, NM(276), SITE(107239), t157641, uint32_t(3)); }); });
if (less(get(get(K2_73624, NM(151), SITE(107240)), NM(134), SITE(107241)), Value(0.2), 0)) {
{ double e_73633 = 0.0;
for (; (e_73633 < 4.0); (e_73633 = (e_73633 + 1.0))) {
{
double a2_73634 = ((-11.6) + (e_73633 * 2.5));
(void)({ const Value t157643 = P15_73627; ({ const Value t157644[] = {Value(a2_73634), Value(0.3), Value(1.8), Value(0.9), ({ Value t157645 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t157645, e_73633); })}; invoke(t157643, NM(113), SITE(107242), t157644, uint32_t(5)); }); });
(void)({ const Value t157646 = P15_73627; ({ const Value t157647[] = {Value(a2_73634), Value(0.65), Value(1.8), Value(0.2), ({ Value t157648 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t157648, e_73633); }), Value(false)}; invoke(t157646, NM(113), SITE(107243), t157647, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t157649 = P15_73627; ({ const Value t157650[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_73627, NM(269), SITE(107244)), Value(1.8)}; invoke(t157649, NM(276), SITE(107245), t157650, uint32_t(3)); }); });
(void)({ const Value t157651 = P15_73627; ({ const Value t157652[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t157651, NM(275), SITE(107246), t157652, uint32_t(2)); }); });
(void)({ const Value t157653[] = {K2_73624, Q6_73628, TX(8156), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2356, NM(1069), SITE(107247)), ({ const Value t157654[] = {K2_73624, get(i_73625, NM(137), SITE(107248))}; call(G.flick_2363, undefined, t157654, uint32_t(2)); })}; call(G.neonText_2362, undefined, t157653, uint32_t(8)); });
(void)({ const Value t157655 = P15_73627; ({ const Value t157656[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t157655, NM(275), SITE(107249), t157656, uint32_t(2)); }); });
(void)({ const Value t157657 = P15_73627; ({ const Value t157658[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t157657, NM(276), SITE(107250), t157658, uint32_t(3)); }); });
(void)({ const Value t157659[] = {K2_73624, i_73625, Value((num(get(i_73625, NM(139), SITE(107251))) - 1.0)), listed({listed({Value((-22.0)), TX(2196), element(G.PAINT2_2521, 4.0)}), listed({Value(9.0), TX(657), TX(8157), Value(1.0), Value(7.0)})})}; call(G.cars2_2518, undefined, t157659, uint32_t(4)); });
(void)({ const Value t157660[] = {K2_73624, i_73625, Value((num(get(i_73625, NM(139), SITE(107252))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1455), {Value(2.0), TX(7814), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(264), {Value(1.0), TX(977)})})})}; call(G.people3_2517, undefined, t157660, uint32_t(4)); });
return undefined;
}
// function 74872
Value w11854(const Call& c) { (void)c;     Value v_73820 = c[0]; 
return Value((num(v_73820) * 0.5));
}
// petroglyphs 75893
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74484 = c[0]; Value q2_74485 = c[1]; Value T6_74486 = c[2]; 
Value P15_74487 = f139(K2_74484, T6_74486, undefined);
(void)({ const Value t159996 = P15_74487; ({ const Value t159997[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t159996, NM(275), SITE(108733), t159997, uint32_t(2)); }); });
Value c2_74488 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_74489 = Jmax(1.0, (0.09 * num(get(T6_74486, NM(265), SITE(108734)))));
(void)({ const Value t159998 = P15_74487; ({ const Value t159999[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_74488, Value(w_74489)}; invoke(t159998, NM(276), SITE(108735), t159999, uint32_t(3)); }); });
Value s2_74490 = Value(array());
{ double e_74491 = 0.0;
for (; (e_74491 < 18.0); (e_74491 = (e_74491 + 1.0))) {
(void)({ const Value t160001 = s2_74490; ({ const Value t160002[] = {listed({Value((0.1 + (({ double t160003 = std::cos((e_74491 * 0.62)); (t160003 * e_74491); }) * 0.035))), Value((2.1 + (({ double t160004 = std::sin((e_74491 * 0.62)); (t160004 * e_74491); }) * 0.035)))})}; invoke(t160001, NM(2), SITE(108736), t160002, uint32_t(1)); }); });
} }
(void)({ const Value t160005 = P15_74487; ({ const Value t160006[] = {listed({s2_74490}), c2_74488, Value(w_74489)}; invoke(t160005, NM(276), SITE(108737), t160006, uint32_t(3)); }); });
if (truthy(({ const Value t160007[] = {K2_74484}; call(G.out5_2534, undefined, t160007, uint32_t(1)); }))) {
(void)({ const Value t160008[] = {K2_74484, q2_74485, Value((-5.0)), made(SHAPE(286), {TX(978), Value(1.0)})}; call(G.one4_2537, undefined, t160008, uint32_t(4)); });
}
return undefined;
}
// function 76650
Value w12052(const Call& c) { (void)c;   const Value K2_74942 = c.fn->held_()[0]; const Value q2_74943 = c.fn->held_()[1];  Value X12_74951 = c[0]; 
return ({ const Value t161140 = get(K2_74942, NM(79), SITE(109425)); ({ const Value t161141[] = {X12_74951, get(q2_74943, NM(139), SITE(109426))}; invoke(t161140, NM(54), SITE(109427), t161141, uint32_t(2)); }); });
}
// oldtractors 76788
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75046 = c[0]; Value q2_75047 = c[1]; Value T6_75048 = c[2]; 
Value g_75049 = ({ const Value t161401[] = {K2_75046, Value(110.0), Value(3.4), Value((num(({ const Value t161402 = T6_75048; ({ const Value t161403[] = {Value(1.0)}; invoke(t161402, NM(158), SITE(109594), t161403, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t161401, uint32_t(4)); }); Value d_75050 = ({ const Value t161404 = get(g_75049, NM(145), SITE(109595)); truthy(t161404) ? t161404 : Value(1.0); });
{ double e_75051 = 0.0;
for (; (e_75051 < 4.0); (e_75051 = (e_75051 + 1.0))) {
{
double X_75052 = ({ Value t161407 = ({ Value t161406 = get(q2_75047, NM(78), SITE(109596)); add(t161406, get(g_75049, NM(7), SITE(109597))); }); (num(t161407) - ((num(d_75050) * e_75051) * 5.4)); }); const Value t161410 = listOf(({ const Value t161408 = T6_75048; ({ const Value t161409[] = {Value(X_75052)}; invoke(t161408, NM(54), SITE(109598), t161409, uint32_t(1)); }); })); Value x_75053 = element(t161410, 0.0); Value y_75054 = element(t161410, 1.0);
(void)({ const Value t161411 = G.small4_2552; ({ const Value t161412[] = {K2_75046, ({ Obj* t161413 = object(2); copyInto(t161413, q2_75047); t161413->put(NM(141), ({ Value t161414 = get(q2_75047, NM(141), SITE(109599)); add(t161414, Value(e_75051)); })); Value{t161413}; }), ({ Obj* t161415 = object(4); copyInto(t161415, T6_75048); t161415->put(NM(7), x_75053); t161415->put(NM(8), y_75054); t161415->put(NM(158), Value(function(w12069, "r", 0, {d_75050}, 2))); Value{t161415}; })}; invoke(t161411, NM(3257), SITE(109600), t161412, uint32_t(3)); }); });
(void)({ const Value t161416 = get(K2_75046, NM(160), SITE(109601)); invoke(t161416, NM(35), SITE(109602), nullptr, uint32_t(0)); });
(void)({ const Value t161417 = get(K2_75046, NM(160), SITE(109603)); ({ const Value t161418[] = {Value(0.0), Value(((-0.72) * num(get(T6_75048, NM(265), SITE(109604)))))}; invoke(t161417, NM(201), SITE(109605), t161418, uint32_t(2)); }); });
(void)({ const Value t161419 = K2_75046; ({ const Value t161420[] = {Value((X_75052 - (0.72 * num(d_75050)))), get(q2_75047, NM(139), SITE(109606)), ({ Obj* t161421 = object(5); copyInto(t161421, ({ const Value t161422 = K2_75046; ({ const Value t161423[] = {({ Value t161424 = get(q2_75047, NM(141), SITE(109607)); add(t161424, Value(e_75051)); })}; invoke(t161422, NM(379), SITE(109608), t161423, uint32_t(1)); }); })); t161421->put(NM(144), TX(1224)); t161421->put(NM(145), d_75050); t161421->put(NM(104), Value(2.0)); t161421->put(NM(164), Value(0.96)); Value{t161421}; })}; invoke(t161419, NM(157), SITE(109609), t161420, uint32_t(3)); }); });
(void)({ const Value t161425 = get(K2_75046, NM(160), SITE(109610)); invoke(t161425, NM(40), SITE(109611), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 77928
Value w12150(const Call& c) { (void)c;     Value r_75558 = c[0]; 
return (less(r_75558, Value(0.66), 0) ? listed({TX(1974), Value(0.4), Value(1.1)}) : (less(r_75558, Value(0.84), 0) ? listed({TX(8121), Value(2.0), Value(4.4)}) : listed({TX(124), Value(0.6), Value(2.2)})));
}
// goats 78627
Value w12234(const Call& c) { (void)c;     Value c2_75903 = c[0]; Value a2_75904 = c[1]; Value b_75905 = c[2]; Value y_75906 = c[3]; 
{ double i_75907 = 0.0;
for (; (i_75907 < 4.0); (i_75907 = (i_75907 + 1.0))) {
{
Value x_75908 = ({ Value t163166 = add(a2_75904, Value(0.25)); add(t163166, Value((({ double t163165 = ((num(b_75905) - num(a2_75904)) - 0.5); (t163165 * i_75907); }) / 3.0))); }); double d_75909 = (truthy(double(i32(i_75907) & i32(1.0))) ? (-1.0) : 1.0); Value h4_75910 = ({ Value t163167 = add(y_75906, Value(0.3)); add(t163167, Value((0.06 * Jmod(i_75907, 3.0)))); });
(void)({ const Value t163168 = c2_75903; ({ const Value t163169[] = {Value((num(x_75908) - (0.2 * d_75909))), y_75906}; invoke(t163168, NM(187), SITE(110536), t163169, uint32_t(2)); }); });
(void)({ const Value t163170 = c2_75903; ({ const Value t163171[] = {Value((num(x_75908) - (0.2 * d_75909))), Value((num(h4_75910) - 0.06))}; invoke(t163170, NM(186), SITE(110537), t163171, uint32_t(2)); }); });
(void)({ const Value t163172 = c2_75903; ({ const Value t163173[] = {add(x_75908, Value((0.1 * d_75909))), h4_75910}; invoke(t163172, NM(186), SITE(110538), t163173, uint32_t(2)); }); });
(void)({ const Value t163174 = c2_75903; ({ const Value t163175[] = {add(x_75908, Value((0.16 * d_75909))), add(h4_75910, Value(0.22))}; invoke(t163174, NM(186), SITE(110539), t163175, uint32_t(2)); }); });
(void)({ const Value t163176 = c2_75903; ({ const Value t163177[] = {add(x_75908, Value((0.1 * d_75909))), add(h4_75910, Value(0.42))}; invoke(t163176, NM(186), SITE(110540), t163177, uint32_t(2)); }); });
(void)({ const Value t163178 = c2_75903; ({ const Value t163179[] = {add(x_75908, Value((0.2 * d_75909))), add(h4_75910, Value(0.26))}; invoke(t163178, NM(186), SITE(110541), t163179, uint32_t(2)); }); });
(void)({ const Value t163180 = c2_75903; ({ const Value t163181[] = {add(x_75908, Value((0.38 * d_75909))), add(h4_75910, Value(0.14))}; invoke(t163180, NM(186), SITE(110542), t163181, uint32_t(2)); }); });
(void)({ const Value t163182 = c2_75903; ({ const Value t163183[] = {add(x_75908, Value((0.36 * d_75909))), add(h4_75910, Value(0.06))}; invoke(t163182, NM(186), SITE(110543), t163183, uint32_t(2)); }); });
(void)({ const Value t163184 = c2_75903; ({ const Value t163185[] = {add(x_75908, Value((0.24 * d_75909))), add(h4_75910, Value(0.06))}; invoke(t163184, NM(186), SITE(110544), t163185, uint32_t(2)); }); });
(void)({ const Value t163186 = c2_75903; ({ const Value t163187[] = {add(x_75908, Value((0.2 * d_75909))), y_75906}; invoke(t163186, NM(186), SITE(110545), t163187, uint32_t(2)); }); });
(void)({ const Value t163188 = c2_75903; invoke(t163188, NM(185), SITE(110546), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// hippos 79660
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76666 = c[0]; Value i_76667 = c[1]; Value T6_76668 = c[2]; 
if (!truthy(({ const Value t165220[] = {K2_76666, i_76667, Value((-30.0)), Value(34.0)}; call(G.wide2_2651, undefined, t165220, uint32_t(4)); }))) {
return undefined;
}
Value y_76669 = ({ const Value t165221 = K2_76666; ({ const Value t165222[] = {Value(G.RIVER2_2659), get(i_76667, NM(139), SITE(111860))}; invoke(t165221, NM(324), SITE(111861), t165222, uint32_t(2)); }); }); Value P15_76670 = ({ const Value t165223[] = {K2_76666, get(T6_76668, NM(114), SITE(111862)), y_76669, get(T6_76668, NM(265), SITE(111863)), get(T6_76668, NM(49), SITE(111864))}; call(G.pen4_2359, undefined, t165223, uint32_t(5)); }); Value skin4_76671 = ({ const Value t165224 = T6_76668; ({ const Value t165225[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t165224, NM(270), SITE(111865), t165225, uint32_t(1)); }); }); Value rose_76672 = ({ const Value t165226 = T6_76668; ({ const Value t165227[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t165226, NM(270), SITE(111866), t165227, uint32_t(1)); }); });
{ double j_76673 = 0.0;
for (; (j_76673 < 8.0); (j_76673 = (j_76673 + 1.0))) {
{
double x_76674 = ({ double t165231 = ((-20.0) + (j_76673 * 5.2)); (t165231 + (2.0 * num(({ const Value t165229 = T6_76668; ({ const Value t165230[] = {Value((10.0 + j_76673))}; invoke(t165229, NM(158), SITE(111867), t165230, uint32_t(1)); }); })))); }); double t_76675 = ({ double t165234 = (num(get(K2_76666, NM(154), SITE(111868))) * 0.11); (t165234 + (num(({ const Value t165232 = T6_76668; ({ const Value t165233[] = {Value((20.0 + j_76673))}; invoke(t165232, NM(158), SITE(111869), t165233, uint32_t(1)); }); })) * 9.0)); }); bool dive_76676 = (std::sin(t_76675) > 0.86); double d_76677 = (less(({ const Value t165235 = T6_76668; ({ const Value t165236[] = {Value((30.0 + j_76673))}; invoke(t165235, NM(158), SITE(111870), t165236, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_76678 = (std::sin(((t_76675 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t165237[] = {K2_76666, ({ const Value t165238 = P15_76670; ({ const Value t165239[] = {Value(x_76674)}; invoke(t165238, NM(114), SITE(111871), t165239, uint32_t(1)); }); }), add(y_76669, Value(1.0)), Value((1.8 * num(get(T6_76668, NM(265), SITE(111872))))), Value(2.0)}; call(G.ripple_2657, undefined, t165237, uint32_t(5)); });
if (dive_76676) {
continue;
}
(void)({ const Value t165240 = P15_76670; ({ const Value t165241[] = {listed({listed({Value((x_76674 - (1.5 * d_76677))), Value(0.0)}), listed({Value((x_76674 - (1.2 * d_76677))), Value(0.45)}), listed({Value((x_76674 - (0.3 * d_76677))), Value(0.55)}), listed({Value((x_76674 + (0.4 * d_76677))), Value(0.34)}), listed({Value((x_76674 + (0.6 * d_76677))), Value(0.0)})}), skin4_76671}; invoke(t165240, NM(275), SITE(111873), t165241, uint32_t(2)); }); });
if (yawn_76678) {
{
(void)({ const Value t165242 = P15_76670; ({ const Value t165243[] = {listed({listed({Value((x_76674 + (0.5 * d_76677))), Value(0.1)}), listed({Value((x_76674 + (0.6 * d_76677))), Value(0.7)}), listed({Value((x_76674 + (1.4 * d_76677))), Value(1.5)}), listed({Value((x_76674 + (1.65 * d_76677))), Value(1.3)}), listed({Value((x_76674 + (1.1 * d_76677))), Value(0.5)}), listed({Value((x_76674 + (1.7 * d_76677))), Value(0.3)}), listed({Value((x_76674 + (1.6 * d_76677))), Value(0.0)})}), skin4_76671}; invoke(t165242, NM(275), SITE(111874), t165243, uint32_t(2)); }); });
(void)({ const Value t165244 = P15_76670; ({ const Value t165245[] = {listed({listed({Value((x_76674 + (0.8 * d_76677))), Value(0.45)}), listed({Value((x_76674 + (1.35 * d_76677))), Value(1.2)}), listed({Value((x_76674 + (1.1 * d_76677))), Value(0.5)}), listed({Value((x_76674 + (1.5 * d_76677))), Value(0.3)})}), rose_76672, Value(false)}; invoke(t165244, NM(275), SITE(111875), t165245, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165246 = P15_76670; ({ const Value t165247[] = {listed({listed({Value((x_76674 + (0.5 * d_76677))), Value(0.0)}), listed({Value((x_76674 + (0.55 * d_76677))), Value(0.5)}), listed({Value((x_76674 + (0.7 * d_76677))), Value(0.62)}), listed({Value((x_76674 + (1.0 * d_76677))), Value(0.52)}), listed({Value((x_76674 + (1.6 * d_76677))), Value(0.42)}), listed({Value((x_76674 + (1.75 * d_76677))), Value(0.2)}), listed({Value((x_76674 + (1.7 * d_76677))), Value(0.0)})}), skin4_76671}; invoke(t165246, NM(275), SITE(111876), t165247, uint32_t(2)); }); });
}
(void)({ const Value t165248 = P15_76670; ({ const Value t165249[] = {Value((x_76674 + (0.62 * d_76677))), Value(0.64), Value(0.09), skin4_76671, Value(true)}; invoke(t165248, NM(262), SITE(111877), t165249, uint32_t(5)); }); });
if ((std::sin((t_76675 * 2.3)) > 0.9)) {
{
(void)({ Value t165253 = get(K2_76666, NM(160), SITE(111879)); ({ const Value t165252 = ({ const Value t165250 = K2_76666; ({ const Value t165251[] = {G.WHITE13_2618, Value(0.5)}; invoke(t165250, NM(263), SITE(111878), t165251, uint32_t(2)); }); }); set(t165253, NM(27), t165252, SITE(111880)); t165252; }); });
{ double e_76679 = 0.0;
for (; (e_76679 < 5.0); (e_76679 = (e_76679 + 1.0))) {
{
(void)({ const Value t165255 = get(K2_76666, NM(160), SITE(111881)); invoke(t165255, NM(180), SITE(111882), nullptr, uint32_t(0)); });
(void)({ const Value t165256 = get(K2_76666, NM(160), SITE(111883)); ({ const Value t165257[] = {({ const Value t165258 = P15_76670; ({ const Value t165259[] = {Value((x_76674 + ((1.7 + ({ double t165261 = (0.2 * e_76679); (t165261 * num(({ const Value t165260[] = {Value(j_76673), Value(e_76679)}; call(G.hash_264, undefined, t165260, uint32_t(2)); }))); })) * d_76677)))}; invoke(t165258, NM(114), SITE(111884), t165259, uint32_t(1)); }); }), ({ const Value t165262 = P15_76670; ({ const Value t165263[] = {Value((0.5 + (0.3 * e_76679)))}; invoke(t165262, NM(271), SITE(111885), t165263, uint32_t(1)); }); }), Value((0.16 * num(get(T6_76668, NM(265), SITE(111886))))), Value(0.0), Value(G.TAU39_2617)}; invoke(t165256, NM(196), SITE(111887), t165257, uint32_t(5)); }); });
(void)({ const Value t165264 = get(K2_76666, NM(160), SITE(111888)); invoke(t165264, NM(182), SITE(111889), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t165265 = K2_76666; ({ const Value t165266[] = {TX(8345), Value((num(get(i_76667, NM(78), SITE(111890))) - 14.6)), get(i_76667, NM(139), SITE(111891)), made(SHAPE(1093), {Value(1.0), Value((num(y_76669) - (0.5 * num(get(T6_76668, NM(265), SITE(111892))))))})}; invoke(t165265, NM(1114), SITE(111893), t165266, uint32_t(4)); }); });
return undefined;
}
// function 80559
Value w12444(const Call& c) { (void)c;   const Value K2_77013 = c.fn->held_()[0]; const Value i_77014 = c.fn->held_()[1]; const Value T6_77015 = c.fn->held_()[2]; const Value w_77016 = c.fn->held_()[3]; const double n3_77019 = num(c.fn->held_()[4]);  Value __77025 = c[0]; Value e_77026 = c[1]; 
return Value(({ Value t166411 = ({ const Value t166407 = K2_77013; ({ const Value t166408[] = {({ const Value t166409 = get(K2_77013, NM(79), SITE(112666)); ({ const Value t166410[] = {Value(f12443(e_77026, i_77014, w_77016, n3_77019)), get(i_77014, NM(139), SITE(112667))}; invoke(t166409, NM(54), SITE(112668), t166410, uint32_t(2)); }); }), get(i_77014, NM(139), SITE(112669))}; invoke(t166407, NM(324), SITE(112670), t166408, uint32_t(2)); }); }); (num(t166411) - num(get(T6_77015, NM(8), SITE(112671)))); }));
}
// put7 81481
Value f12577(double n3_77524, double w_77525, double y_77526, double rx_77527, double ry_77528, double k_77529, Value m3_77519, Value s2_77517, double lean5_77518) { Globals& G = *now_; 
{ double i_77530 = 0.0;
for (; (i_77530 < n3_77524); (i_77530 = (i_77530 + 1.0))) {
{
double u_77531 = ((n3_77524 > 1.0) ? ((((i_77530 + 0.5) / n3_77524) * 2.0) - 1.0) : 0.0);
(void)({ const Value t167619 = m3_77519; ({ const Value t167620[] = {({ const Value t167621[] = {Value((({ double t167622 = (num(s2_77517) * 11.0); (t167622 + i_77530); }) + k_77529)), Value((((u_77531 * w_77525) + (lean5_77518 * (y_77526 - 0.3))) + (0.05 * (num(({ const Value t167623[] = {s2_77517, Value(i_77530), Value(k_77529)}; call(G.hash_264, undefined, t167623, uint32_t(3)); })) - 0.5)))), Value(((y_77526 + (0.1 * (num(({ const Value t167624[] = {s2_77517, Value(i_77530), Value((k_77529 + 1.0))}; call(G.hash_264, undefined, t167624, uint32_t(3)); })) - 0.5))) - ((0.07 * u_77531) * u_77531))), Value((rx_77527 * (0.8 + (0.4 * num(({ const Value t167625[] = {s2_77517, Value(i_77530), Value((k_77529 + 2.0))}; call(G.hash_264, undefined, t167625, uint32_t(3)); })))))), Value((ry_77528 * (0.85 + (0.3 * num(({ const Value t167626[] = {s2_77517, Value(i_77530), Value((k_77529 + 3.0))}; call(G.hash_264, undefined, t167626, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2721, undefined, t167621, uint32_t(7)); })}; invoke(t167619, NM(2), SITE(113356), t167620, uint32_t(1)); }); });
}
} }
return undefined;
}
// washing 82266
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77682 = c[0]; Value P15_77683 = c[1]; Value a2_77684 = c[2]; Value b_77685 = c[3]; Value h4_77686 = c[4]; Value seed2_77687 = c[5]; Value fill_77688 = c[6]; 
double n3_77689 = Jmax(3.0, double(i32(((num(b_77685) - num(a2_77684)) / 0.8)) | i32(0.0)));
(void)({ const Value t167918 = P15_77683; ({ const Value t167919[] = {listed({listed({listed({a2_77684, Value(0.0)}), listed({a2_77684, h4_77686})}), listed({listed({b_77685, Value(0.0)}), listed({b_77685, h4_77686})}), listed({listed({a2_77684, h4_77686}), listed({Value((num(add(a2_77684, b_77685)) / 2.0)), Value((num(h4_77686) - 0.2))}), listed({b_77685, h4_77686})})})}; invoke(t167918, NM(276), SITE(113505), t167919, uint32_t(1)); }); });
if (less(get(get(K2_77682, NM(151), SITE(113506)), NM(134), SITE(113507)), Value(0.3), 1)) {
return undefined;
}
{ double e_77690 = 0.0;
for (; (e_77690 < n3_77689); (e_77690 = (e_77690 + 1.0))) {
{
Value x_77691 = ({ Value t167922 = add(a2_77684, Value(0.4)); add(t167922, Value((({ double t167921 = ((num(b_77685) - num(a2_77684)) - 0.8); (t167921 * e_77690); }) / n3_77689))); }); double s2_77692 = (0.06 * std::sin(({ double t167923 = (num(get(K2_77682, NM(154), SITE(113508))) * 1.7); (t167923 + e_77690); })));
(void)({ const Value t167924 = P15_77683; ({ const Value t167925[] = {listed({listed({x_77691, Value((num(h4_77686) - 0.12))}), listed({add(x_77691, Value(0.5)), Value((num(h4_77686) - 0.12))}), listed({add(add(x_77691, Value(0.5)), Value(s2_77692)), Value(({ double t167927 = (num(h4_77686) - 0.8); (t167927 - (0.3 * num(({ const Value t167926[] = {seed2_77687, Value(e_77690)}; call(G.hash_264, undefined, t167926, uint32_t(2)); })))); }))}), listed({add(x_77691, Value(s2_77692)), Value(({ double t167929 = (num(h4_77686) - 0.8); (t167929 - (0.3 * num(({ const Value t167928[] = {seed2_77687, Value(e_77690)}; call(G.hash_264, undefined, t167928, uint32_t(2)); })))); }))})}), ({ const Value t167930[] = {({ Value t167932 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t167932, double(i32((num(({ const Value t167931[] = {seed2_77687, Value(e_77690), Value(3.0)}; call(G.hash_264, undefined, t167931, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_77688, undefined, t167930, uint32_t(1)); })}; invoke(t167924, NM(275), SITE(113509), t167925, uint32_t(2)); }); });
}
} }
return undefined;
}
// shade6 83914
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78704 = c[0]; Value a2_78705 = c[1]; 
return ({ const Value t170988 = K2_78704; ({ const Value t170989[] = {G.BLACK13_2781, a2_78705}; invoke(t170988, NM(263), SITE(115591), t170989, uint32_t(2)); }); });
}
// dhowyard 86664
Value w12917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80088 = c[0]; Value i_80089 = c[1]; Value T6_80090 = c[2]; 
Value P15_80091 = ({ const Value t174912[] = {K2_80088, T6_80090, ({ const Value t174913[] = {T6_80090}; call(G.flip_2824, undefined, t174913, uint32_t(1)); }), Value(2.0)}; call(G.P02_2821, undefined, t174912, uint32_t(4)); }); Value wood5_80092 = ({ const Value t174914 = T6_80090; ({ const Value t174915[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t174914, NM(270), SITE(117860), t174915, uint32_t(1)); }); }); Value rib_80093 = ({ const Value t174916 = T6_80090; ({ const Value t174917[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t174916, NM(270), SITE(117861), t174917, uint32_t(1)); }); });
(void)({ const Value t174918 = P15_80091; ({ const Value t174919[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_80092}; invoke(t174918, NM(522), SITE(117862), t174919, uint32_t(2)); }); });
(void)({ const Value t174920 = P15_80091; ({ const Value t174921[] = {({ const Value t174922 = global(NM(175), SITE(117863)); ({ const Value t174923[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12918, "", 2, {}, 2))}; invoke(t174922, NM(131), SITE(117864), t174923, uint32_t(2)); }); }), rib_80093, Value(Jmax(1.2, (0.2 * num(get(T6_80090, NM(265), SITE(117865))))))}; invoke(t174920, NM(276), SITE(117866), t174921, uint32_t(3)); }); });
(void)({ const Value t174924 = P15_80091; ({ const Value t174925[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t174926[] = {K2_80088, Value(0.24)}; call(G.shade7_2823, undefined, t174926, uint32_t(2)); }), Value(0.8)}; invoke(t174924, NM(276), SITE(117867), t174925, uint32_t(3)); }); });
(void)({ const Value t174927 = P15_80091; ({ const Value t174928[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t174929 = T6_80090; ({ const Value t174930[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t174929, NM(270), SITE(117868), t174930, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_80090, NM(265), SITE(117869))))))}; invoke(t174927, NM(276), SITE(117870), t174928, uint32_t(3)); }); });
(void)({ const Value t174931[] = {K2_80088, ({ const Value t174932[] = {K2_80088, get(i_80089, NM(137), SITE(117871))}; call(G.day10_2613, undefined, t174932, uint32_t(2)); }), Value(function(w12919, "", 0, {K2_80088, i_80089}, 2))}; call(G.show_2615, undefined, t174931, uint32_t(3)); });
(void)({ Value t174933 = add(get(i_80089, NM(78), SITE(117872)), Value(17.0)); Value t174934 = add(get(i_80089, NM(139), SITE(117873)), Value(1.0)); f2923(K2_80088, TX(2186), t174933, t174934, Value(11.0), Value(2.0), get(T6_80090, NM(270), SITE(117874)), undefined, undefined); });
(void)({ double t174935 = (num(get(i_80089, NM(78), SITE(117875))) - 15.0); Value t174936 = add(get(i_80089, NM(139), SITE(117876)), Value(1.0)); f2923(K2_80088, TX(2186), Value(t174935), t174936, Value(9.0), Value(4.0), get(T6_80090, NM(270), SITE(117877)), undefined, undefined); });
(void)({ const Value t174937 = P15_80091; ({ const Value t174938[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_80093, Value(Jmax(1.4, (0.3 * num(get(T6_80090, NM(265), SITE(117878))))))}; invoke(t174937, NM(276), SITE(117879), t174938, uint32_t(3)); }); });
return undefined;
}
// berghouse 86824
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80198 = c[0]; Value i_80199 = c[1]; Value T6_80200 = c[2]; 
Value P15_80201 = ({ const Value t175309[] = {K2_80198, T6_80200, ({ const Value t175310[] = {T6_80200}; call(G.flip_2824, undefined, t175310, uint32_t(1)); })}; call(G.P02_2821, undefined, t175309, uint32_t(3)); }); const Value t175311 = T6_80200; needObject(t175311); Value r_80202 = get(t175311, NM(158), SITE(118098)); Value st6_80203 = ({ const Value t175312 = T6_80200; ({ const Value t175313[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t175312, NM(270), SITE(118099), t175313, uint32_t(1)); }); }); Value roof6_80204 = ({ const Value t175314 = T6_80200; ({ const Value t175315[] = {({ Value t175317 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t175317, double(i32((num(({ const Value t175316[] = {Value(2.0)}; call(r_80202, undefined, t175316, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t175314, NM(270), SITE(118100), t175315, uint32_t(1)); }); });
(void)({ const Value t175318 = P15_80201; ({ const Value t175319[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st6_80203}; invoke(t175318, NM(113), SITE(118101), t175319, uint32_t(5)); }); });
(void)({ const Value t175320 = P15_80201; ({ const Value t175321[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof6_80204}; invoke(t175320, NM(275), SITE(118102), t175321, uint32_t(2)); }); });
for (Walk t175322(listed({Value((-7.5)), Value(7.5)})); t175322.next();) { Value a2_80205 = t175322.now();
{
(void)({ const Value t175323 = P15_80201; ({ const Value t175324[] = {listed({listed({Value((num(a2_80205) - 3.0)), Value(0.0)}), listed({Value((num(a2_80205) - 3.0)), Value(3.6)}), listed({a2_80205, Value(6.6)}), listed({add(a2_80205, Value(3.0)), Value(3.6)}), listed({add(a2_80205, Value(3.0)), Value(0.0)})}), st6_80203}; invoke(t175323, NM(275), SITE(118103), t175324, uint32_t(2)); }); });
(void)({ const Value t175325 = P15_80201; ({ const Value t175326[] = {listed({listed({listed({Value((num(a2_80205) - 3.5)), Value(3.2)}), listed({a2_80205, Value(6.9)}), listed({add(a2_80205, Value(3.5)), Value(3.2)})})}), roof6_80204, Value(Jmax(1.4, (0.4 * num(get(T6_80200, NM(265), SITE(118104))))))}; invoke(t175325, NM(276), SITE(118105), t175326, uint32_t(3)); }); });
(void)({ const Value t175327 = P15_80201; ({ const Value t175328[] = {Value((num(a2_80205) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t175329[] = {K2_80198, ({ const Value t175330[] = {add(a2_80205, Value(20.0))}; call(r_80202, undefined, t175330, uint32_t(1)); })}; call(G.pane3_2706, undefined, t175329, uint32_t(2)); })}; invoke(t175327, NM(113), SITE(118106), t175328, uint32_t(5)); }); });
}
}
(void)({ const Value t175331 = P15_80201; ({ const Value t175332[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof6_80204}; invoke(t175331, NM(275), SITE(118107), t175332, uint32_t(2)); }); });
(void)({ const Value t175333 = P15_80201; ({ const Value t175334[] = {({ const Value t175335 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t175336[] = {Value(function(w12934, "", 1, {}, 2))}; invoke(t175335, NM(16), SITE(118108), t175336, uint32_t(1)); }); }), ({ const Value t175337 = T6_80200; ({ const Value t175338[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t175337, NM(270), SITE(118109), t175338, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_80200, NM(265), SITE(118110))))))}; invoke(t175333, NM(276), SITE(118111), t175334, uint32_t(3)); }); });
(void)({ const Value t175339 = P15_80201; ({ const Value t175340[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t175341 = T6_80200; ({ const Value t175342[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t175341, NM(270), SITE(118112), t175342, uint32_t(1)); }); })}; invoke(t175339, NM(113), SITE(118113), t175340, uint32_t(5)); }); });
(void)({ const Value t175343 = P15_80201; ({ const Value t175344[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t175345[] = {K2_80198, ({ const Value t175346[] = {Value(5.0)}; call(r_80202, undefined, t175346, uint32_t(1)); })}; call(G.pane3_2706, undefined, t175345, uint32_t(2)); })}; invoke(t175343, NM(113), SITE(118114), t175344, uint32_t(5)); }); });
(void)({ const Value t175347 = P15_80201; ({ const Value t175348[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st6_80203}; invoke(t175347, NM(113), SITE(118115), t175348, uint32_t(5)); }); });
(void)({ const Value t175349[] = {K2_80198, P15_80201, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2626, undefined, t175349, uint32_t(6)); });
for (Walk t175350(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t175350.next();) { Value a2_80207 = t175350.now();
(void)({ Value t175353 = ({ Value t175351 = get(i_80199, NM(78), SITE(118116)); add(t175351, Value((num(get(P15_80201, NM(145), SITE(118117))) * num(a2_80207)))); }); Value t175354 = add(get(i_80199, NM(139), SITE(118118)), Value(1.0)); double t175355 = (12.0 + (3.0 * num(({ const Value t175352[] = {add(a2_80207, Value(60.0))}; call(r_80202, undefined, t175352, uint32_t(1)); })))); double t175356 = double(i32(num(a2_80207)) & i32(7.0)); f2923(K2_80198, TX(8398), t175353, t175354, Value(t175355), Value(t175356), get(T6_80200, NM(270), SITE(118119)), undefined, undefined); });
}
if (less(get(get(K2_80198, NM(192), SITE(118120)), NM(224), SITE(118121)), Value(0.01), 1)) {
(void)({ const Value t175357[] = {K2_80198, P15_80201, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2817, Value(1.0), Value(3.4)}; call(G.lampRow_2763, undefined, t175357, uint32_t(6)); });
}
return undefined;
}
// species 87912
Value w13019(const Call& c) { (void)c;     Value r_80579 = c[0]; 
return (less(r_80579, Value(0.56), 0) ? listed({TX(8531), Value(1.0), Value(2.6)}) : (less(r_80579, Value(0.7), 0) ? listed({TX(8388), Value(1.2), Value(2.6)}) : (less(r_80579, Value(0.84), 0) ? listed({TX(97), Value(0.8), Value(1.8)}) : listed({TX(124), Value(0.6), Value(2.0)}))));
}
// function 88671
Value w13071(const Call& c) { (void)c;   const Value S37_80703 = c.fn->held_()[0]; const double d_80706 = num(c.fn->held_()[1]);   
(void)f2988(S37_80703, (d_80706 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_80703, NM(141), SITE(118795)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t176478 = S37_80703; ({ const Value t176479[] = {Value((d_80706 * 2.9)), made(SHAPE(1979), {Value((-0.2)), Value((-d_80706)), TX(68)})}; invoke(t176478, NM(157), SITE(118796), t176479, uint32_t(2)); }); });
return undefined;
}
// th 89005
Value w13129(const Call& c) { (void)c;     Value k_80945 = c[0]; 
return listed({(equal(k_80945, TX(187)) ? listed({TX(8584), TX(8585), TX(8586), TX(8587)}) : (equal(k_80945, TX(2124)) ? listed({TX(8588), TX(8589), TX(8590)}) : listed({TX(8591), TX(8590), TX(8587), TX(8592)}))), listed({TX(8593), TX(8594), TX(8595), TX(8596), TX(8597), TX(8598)})});
}
// mangrove 89934
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81088 = c[0]; 
Value m3_81089 = Value(array());
{ double i_81091 = 0.0;
for (; (i_81091 < 7.0); (i_81091 = (i_81091 + 1.0))) {
{
double u_81092 = (((i_81091 / 6.0) * 2.0) - 1.0);
(void)({ const Value t177175 = m3_81089; ({ const Value t177176[] = {({ const Value t177177[] = {Value(({ double t177178 = (num(s2_81088) * 7.0); (t177178 + i_81091); })), Value((u_81092 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_81092 * u_81092)))) + (0.06 * num(({ const Value t177179[] = {s2_81088, Value(i_81091)}; call(G.hash_264, undefined, t177179, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2721, undefined, t177177, uint32_t(7)); })}; invoke(t177175, NM(2), SITE(119185), t177176, uint32_t(1)); }); });
}
} }
(void)({ const Value t177180 = m3_81089; ({ const Value t177181[] = {({ const Value t177182[] = {Value((num(s2_81088) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2721, undefined, t177182, uint32_t(7)); })}; invoke(t177180, NM(2), SITE(119186), t177181, uint32_t(1)); }); });
{ double i_81093 = 0.0;
for (; (i_81093 < 9.0); (i_81093 = (i_81093 + 1.0))) {
{
double x_81094 = ((((i_81093 / 8.0) * 2.0) - 1.0) * 0.6); double k_81095 = (0.06 * (num(({ const Value t177184[] = {s2_81088, Value(i_81093), Value(2.0)}; call(G.hash_264, undefined, t177184, uint32_t(3)); })) - 0.5));
(void)({ const Value t177185 = m3_81089; ({ const Value t177186[] = {listed({listed({Value((x_81094 * 0.7)), Value(0.5)}), listed({Value(((x_81094 * 0.95) + k_81095)), Value(0.24)}), listed({Value(((x_81094 * 1.05) + k_81095)), Value(0.0)}), listed({Value((((x_81094 * 1.05) + k_81095) + 0.022)), Value(0.0)}), listed({Value((((x_81094 * 0.95) + k_81095) + 0.024)), Value(0.25)}), listed({Value(((x_81094 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t177185, NM(2), SITE(119187), t177186, uint32_t(1)); }); });
}
} }
Value g_81090 = ({ const Value t177187[] = {m3_81089}; call(G.many3_2717, undefined, t177187, uint32_t(1)); });
(void)({ const double t177188 = 12.0; set(g_81090, NM(1532), Value(t177188), SITE(119188)); t177188; });
(void)({ const Value t177189 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_81090, NM(363), t177189, SITE(119189)); t177189; });
return g_81090;
}
// add5 90006
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value name_81131 = c[0]; Value q2_81132 = c[1]; Value can5_81133 = c[2]; 
for (Walk t177257(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t177257.next();) { Value k_81134 = t177257.now();
if (equal(Value(kindOf(element(q2_81132, k_81134))), TX(112))) {
(void)({ const Value t177259 = ({ const Value t177258[] = {element(q2_81132, k_81134)}; call(G.P27_2944, undefined, t177258, uint32_t(1)); }); put(q2_81132, k_81134, t177259); t177259; });
}
}
(void)({ const Value t177261 = G.CARS_1108; const Value t177262 = name_81131; Value t177260 = element(t177261, t177262); if (!truthy(t177260)) { t177260 = q2_81132; put(t177261, t177262, t177260); } t177260; });
(void)({ const Value t177264 = G.CAN_1142; const Value t177265 = name_81131; Value t177263 = element(t177264, t177265); if (!truthy(t177263)) { t177263 = can5_81133; put(t177264, t177265, t177263); } t177263; });
return undefined;
}
// biglobster 90754
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81460 = c[0]; Value i_81461 = c[1]; Value T6_81462 = c[2]; 
Value P15_81463 = ({ const Value t178172[] = {K2_81460, i_81461, T6_81462}; call(G.begin_2952, undefined, t178172, uint32_t(3)); }); Value mat5_81464 = ({ const Value t178173[] = {K2_81460}; call(G.near6_2704, undefined, t178173, uint32_t(1)); }); Value red_81465 = ({ const Value t178174[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_81464, undefined, t178174, uint32_t(1)); }); Value dk_81466 = ({ const Value t178175[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_81464, undefined, t178175, uint32_t(1)); }); const Value t178176 = K2_81460; needObject(t178176); Value L5_81467 = get(t178176, NM(192), SITE(119736));
(void)({ const Value t178177 = P15_81463; ({ const Value t178178[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t178179[] = {element(G.PASTEL_2945, 2.0)}; call(mat5_81464, undefined, t178179, uint32_t(1)); })}; invoke(t178177, NM(113), SITE(119737), t178178, uint32_t(5)); }); });
(void)({ const Value t178180 = P15_81463; ({ const Value t178181[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t178182[] = {element(G.TIN4_2950, 0.0)}; call(mat5_81464, undefined, t178182, uint32_t(1)); })}; invoke(t178180, NM(275), SITE(119738), t178181, uint32_t(2)); }); });
(void)({ const Value t178183 = P15_81463; ({ const Value t178184[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t178185[] = {K2_81460, Value(0.2)}; call(G.pane3_2706, undefined, t178185, uint32_t(2)); })}; invoke(t178183, NM(113), SITE(119739), t178184, uint32_t(5)); }); });
(void)({ const Value t178186 = P15_81463; ({ const Value t178187[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t178188[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_81464, undefined, t178188, uint32_t(1)); })}; invoke(t178186, NM(113), SITE(119740), t178187, uint32_t(5)); }); });
(void)({ const Value t178189 = P15_81463; ({ const Value t178190[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t178191[] = {K2_81460, Value(0.6)}; call(G.pane3_2706, undefined, t178191, uint32_t(2)); })}; invoke(t178189, NM(113), SITE(119741), t178190, uint32_t(5)); }); });
(void)({ const Value t178192 = P15_81463; ({ const Value t178193[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t178194[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_81464, undefined, t178194, uint32_t(1)); })}; invoke(t178192, NM(113), SITE(119742), t178193, uint32_t(5)); }); });
(void)({ const Value t178195 = P15_81463; ({ const Value t178196[] = {TX(8675), Value(12.5), Value(3.08), Value(0.5), ({ const Value t178197 = K2_81460; ({ const Value t178198[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t178197, NM(263), SITE(119743), t178198, uint32_t(1)); }); })}; invoke(t178195, NM(39), SITE(119744), t178196, uint32_t(5)); }); });
(void)({ const Value t178199 = P15_81463; ({ const Value t178200[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t178201[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_81464, undefined, t178201, uint32_t(1)); })}; invoke(t178199, NM(113), SITE(119745), t178200, uint32_t(5)); }); });
(void)({ const Value t178202 = P15_81463; ({ const Value t178203[] = {({ const Value t178204 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t178205[] = {Value(function(w13236, "", 1, {}, 2))}; invoke(t178204, NM(510), SITE(119746), t178205, uint32_t(1)); }); }), dk_81466, Value(Jmax(1.4, (0.2 * num(get(P15_81463, NM(265), SITE(119747))))))}; invoke(t178202, NM(276), SITE(119748), t178203, uint32_t(3)); }); });
(void)({ const Value t178206 = P15_81463; ({ const Value t178207[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_81465}; invoke(t178206, NM(522), SITE(119749), t178207, uint32_t(2)); }); });
(void)({ const Value t178208 = P15_81463; ({ const Value t178209[] = {({ const Value t178210 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t178211[] = {Value(function(w13237, "", 1, {}, 2))}; invoke(t178210, NM(16), SITE(119750), t178211, uint32_t(1)); }); }), ({ const Value t178212 = K2_81460; ({ const Value t178213[] = {G.BLACK15_2943, Value(0.35)}; invoke(t178212, NM(263), SITE(119751), t178213, uint32_t(2)); }); }), Value(1.0)}; invoke(t178208, NM(276), SITE(119752), t178209, uint32_t(3)); }); });
(void)({ const Value t178214 = P15_81463; ({ const Value t178215[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_81465}; invoke(t178214, NM(275), SITE(119753), t178215, uint32_t(2)); }); });
(void)({ const Value t178216 = P15_81463; ({ const Value t178217[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_81465}; invoke(t178216, NM(275), SITE(119754), t178217, uint32_t(2)); }); });
(void)({ const Value t178218 = P15_81463; ({ const Value t178219[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_81466, Value(1.2)}; invoke(t178218, NM(276), SITE(119755), t178219, uint32_t(3)); }); });
(void)({ const Value t178220 = P15_81463; ({ const Value t178221[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_81465}; invoke(t178220, NM(275), SITE(119756), t178221, uint32_t(2)); }); });
(void)({ const Value t178222 = P15_81463; ({ const Value t178223[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t178224 = K2_81460; ({ const Value t178225[] = {G.BLACK15_2943, Value(0.3)}; invoke(t178224, NM(263), SITE(119757), t178225, uint32_t(2)); }); }), Value(0.8)}; invoke(t178222, NM(276), SITE(119758), t178223, uint32_t(3)); }); });
(void)({ const Value t178226 = P15_81463; ({ const Value t178227[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t178228 = K2_81460; ({ const Value t178229[] = {G.BLACK15_2943}; invoke(t178228, NM(263), SITE(119759), t178229, uint32_t(1)); }); }), Value(false)}; invoke(t178226, NM(262), SITE(119760), t178227, uint32_t(5)); }); });
for (Walk t178230(listed({Value((-13.0)), Value(22.0)})); t178230.next();) { Value x_81470 = t178230.now();
(void)({ double t178232 = double(i32(num(add(get(i_81461, NM(137), SITE(119761)), x_81470))) | i32(0.0)); f3226(K2_81460, P15_81463, x_81470, Value(8.4), Value(t178232), ({ const Value t178231[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_81464, undefined, t178231, uint32_t(1)); }), undefined); });
}
(void)({ const Value t178233[] = {K2_81460, P15_81463, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM17_2942, Value(1.0), Value(1.6)}; call(G.lampRow_2763, undefined, t178233, uint32_t(6)); });
if (less(get(L5_81467, NM(224), SITE(119762)), Value(0.6), 0)) {
(void)({ const Value t178234 = K2_81460; ({ const Value t178235[] = {Value((num(get(i_81461, NM(78), SITE(119763))) - 3.0)), Value((num(get(i_81461, NM(139), SITE(119764))) - 2.4)), ({ Obj* t178236 = object(3); copyInto(t178236, ({ const Value t178237 = K2_81460; ({ const Value t178238[] = {get(i_81461, NM(137), SITE(119765))}; invoke(t178237, NM(379), SITE(119766), t178238, uint32_t(1)); }); })); t178236->put(NM(58), TX(978)); t178236->put(NM(145), Value(1.0)); Value{t178236}; })}; invoke(t178234, NM(157), SITE(119767), t178235, uint32_t(3)); }); });
}
return undefined;
}
// r 91001
Value f13256(double e_81611, Value i_81598, Box* j_81604) { Globals& G = *now_; 
return ({ const Value t178882[] = {get(i_81598, NM(137), SITE(120171)), j_81604->v, Value(e_81611)}; call(G.hash_264, undefined, t178882, uint32_t(3)); });
}
// bridgefishers 91502
Value w13301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81979 = c[0]; Value q2_81980 = c[1]; Value T6_81981 = c[2]; 
{ double j_81982 = 0.0;
for (; (j_81982 < 3.0); (j_81982 = (j_81982 + 1.0))) {
{
double a2_81983 = ((-3.0) + (j_81982 * 3.0)); Value P15_81984 = ({ const Value t179909[] = {K2_81979, T6_81981}; call(G.small6_2953, undefined, t179909, uint32_t(2)); });
(void)({ const Value t179910 = K2_81979; ({ const Value t179911[] = {add(get(q2_81980, NM(78), SITE(120799)), Value(a2_81983)), get(q2_81980, NM(139), SITE(120800)), ({ Obj* t179912 = object(4); copyInto(t179912, ({ const Value t179913 = K2_81979; ({ const Value t179914[] = {({ Value t179915 = get(q2_81980, NM(141), SITE(120801)); add(t179915, Value(j_81982)); })}; invoke(t179913, NM(379), SITE(120802), t179914, uint32_t(1)); }); })); t179912->put(NM(104), Value((truthy(double(i32(j_81982) & i32(1.0))) ? 2.0 : 1.0))); t179912->put(NM(105), TX(8408)); t179912->put(NM(144), ((j_81982 == 1.0) ? TX(1224) : TX(70))); Value{t179912}; })}; invoke(t179910, NM(157), SITE(120803), t179911, uint32_t(3)); }); });
double Y_81985 = ((j_81982 == 1.0) ? (-0.4) : 0.0); Value tip2_81986 = listed({({ const Value t179916 = P15_81984; ({ const Value t179917[] = {Value((a2_81983 + 1.5))}; invoke(t179916, NM(114), SITE(120804), t179917, uint32_t(1)); }); }), ({ const Value t179918 = P15_81984; ({ const Value t179919[] = {Value((2.9 + Y_81985))}; invoke(t179918, NM(271), SITE(120805), t179919, uint32_t(1)); }); })}); Value far8_81987 = listed({({ const Value t179920 = K2_81979; ({ const Value t179921[] = {add(add(get(q2_81980, NM(78), SITE(120806)), Value(a2_81983)), Value(3.4)), Value(104.0)}; invoke(t179920, NM(323), SITE(120807), t179921, uint32_t(2)); }); }), ({ const Value t179922 = K2_81979; ({ const Value t179923[] = {Value(0.0), Value(104.0)}; invoke(t179922, NM(324), SITE(120808), t179923, uint32_t(2)); }); })});
(void)({ const Value t179924 = P15_81984; ({ const Value t179925[] = {listed({listed({listed({Value((a2_81983 + 0.22)), Value((1.0 + Y_81985))}), listed({Value((a2_81983 + 1.5)), Value((2.9 + Y_81985))})})}), ({ const Value t179926 = K2_81979; ({ const Value t179927[] = {get(K2_81979, NM(49), SITE(120809)), Value(0.8)}; invoke(t179926, NM(263), SITE(120810), t179927, uint32_t(2)); }); }), Value(0.9)}; invoke(t179924, NM(276), SITE(120811), t179925, uint32_t(3)); }); });
(void)({ Value t179931 = get(K2_81979, NM(160), SITE(120814)); ({ const Value t179930 = ({ const Value t179928 = K2_81979; ({ const Value t179929[] = {get(K2_81979, NM(49), SITE(120812)), Value(0.45)}; invoke(t179928, NM(263), SITE(120813), t179929, uint32_t(2)); }); }); set(t179931, NM(179), t179930, SITE(120815)); t179930; }); });
(void)({ const double t179932 = 0.6; set(get(K2_81979, NM(160), SITE(120816)), NM(183), Value(t179932), SITE(120817)); t179932; });
(void)({ const Value t179933 = get(K2_81979, NM(160), SITE(120818)); invoke(t179933, NM(180), SITE(120819), nullptr, uint32_t(0)); });
(void)({ const Value t179934 = get(K2_81979, NM(160), SITE(120820)); ({ Arr* t179935 = array(1); spread(t179935, tip2_81986); const Value t179935r = invoke(t179934, NM(187), SITE(120821), t179935->a, uint32_t(t179935->n)); keep(t179935); t179935r; }); });
(void)({ const Value t179936 = get(K2_81979, NM(160), SITE(120822)); ({ Arr* t179937 = array(3); t179937->push(({ Value t179939 = element(tip2_81986, 0.0); add(t179939, Value((({ Value t179938 = element(far8_81987, 0.0); (num(t179938) - num(element(tip2_81986, 0.0))); }) * 0.7))); })); t179937->push(element(tip2_81986, 1.0)); spread(t179937, far8_81987); const Value t179937r = invoke(t179936, NM(243), SITE(120823), t179937->a, uint32_t(t179937->n)); keep(t179937); t179937r; }); });
(void)({ const Value t179940 = get(K2_81979, NM(160), SITE(120824)); invoke(t179940, NM(184), SITE(120825), nullptr, uint32_t(0)); });
(void)({ const Value t179941 = P15_81984; ({ const Value t179942[] = {Value((a2_81983 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t179943 = T6_81981; ({ const Value t179944[] = {({ Value t179946 = G.SHADE_2948; element(t179946, Jmod(num(({ double t179945 = j_81982; add(Value(t179945), get(q2_81980, NM(141), SITE(120826))); })), 6.0)); })}; invoke(t179943, NM(182), SITE(120827), t179944, uint32_t(1)); }); })}; invoke(t179941, NM(113), SITE(120828), t179942, uint32_t(5)); }); });
}
} }
return undefined;
}
// day13 92231
Value w13362(const Call& c) { (void)c;     Value K2_82316 = c[0]; 
return Value((less(get(get(K2_82316, NM(152), SITE(121533)), NM(153), SITE(121534)), Value(8.0), 1) && less(get(get(K2_82316, NM(152), SITE(121535)), NM(153), SITE(121536)), Value(19.0), 0)));
}
// function 93258
Value w13423(const Call& c) { (void)c;   const Value K2_82717 = c.fn->held_()[0]; const Value i_82718 = c.fn->held_()[1];  Value X_82733 = c[0]; 
return ({ const Value t182099 = get(K2_82717, NM(79), SITE(122113)); ({ const Value t182100[] = {X_82733, get(i_82718, NM(139), SITE(122114))}; invoke(t182099, NM(54), SITE(122115), t182100, uint32_t(2)); }); });
}
// function 93540
Value w13447(const Call& c) { (void)c;   const double H6_82928 = num(c.fn->held_()[0]);  Value __82933 = c[0]; Value e_82934 = c[1]; 
return listed({listed({f13445((num(e_82934) * 5.0), H6_82928), Value((num(e_82934) * 5.0))}), listed({Value((-num(f13445(((num(e_82934) * 5.0) + 5.0), H6_82928)))), Value(((num(e_82934) * 5.0) + 5.0))})});
}
// manateesign 94081
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83319 = c[0]; Value q2_83320 = c[1]; Value T6_83321 = c[2]; 
Value P15_83322 = ({ const Value t184013[] = {K2_83319, T6_83321}; call(G.S0_3058, undefined, t184013, uint32_t(2)); }); Value f3_83323 = get(T6_83321, NM(182), SITE(123127));
(void)({ const Value t184014 = P15_83322; ({ const Value t184015[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t184016[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_83323, undefined, t184016, uint32_t(1)); }), Value(1.7)}; invoke(t184014, NM(276), SITE(123128), t184015, uint32_t(3)); }); });
(void)({ const Value t184017 = P15_83322; ({ const Value t184018[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t184019[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_83323, undefined, t184019, uint32_t(1)); })}; invoke(t184017, NM(113), SITE(123129), t184018, uint32_t(5)); }); });
(void)({ const Value t184020 = P15_83322; ({ const Value t184021[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t184022[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_83323, undefined, t184022, uint32_t(1)); }), Value(false)}; invoke(t184020, NM(113), SITE(123130), t184021, uint32_t(6)); }); });
(void)({ const Value t184023 = P15_83322; ({ const Value t184024[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t184025[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_83323, undefined, t184025, uint32_t(1)); })}; invoke(t184023, NM(522), SITE(123131), t184024, uint32_t(2)); }); });
(void)({ const Value t184026 = P15_83322; ({ const Value t184027[] = {TX(7458), Value(0.0), Value(1.66), Value(0.46), ({ const Value t184028 = K2_83319; ({ const Value t184029[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t184028, NM(263), SITE(123132), t184029, uint32_t(1)); }); })}; invoke(t184026, NM(39), SITE(123133), t184027, uint32_t(5)); }); });
if (truthy(({ const Value t184030[] = {K2_83319}; call(G.day13_3021, undefined, t184030, uint32_t(1)); }))) {
(void)({ const Value t184031 = K2_83319; ({ const Value t184032[] = {add(get(q2_83320, NM(78), SITE(123134)), Value(2.0)), get(q2_83320, NM(139), SITE(123135)), ({ Obj* t184033 = object(3); copyInto(t184033, ({ const Value t184034 = K2_83319; ({ const Value t184035[] = {get(q2_83320, NM(141), SITE(123136))}; invoke(t184034, NM(379), SITE(123137), t184035, uint32_t(1)); }); })); t184033->put(NM(145), Value(1.0)); t184033->put(NM(58), TX(978)); Value{t184033}; })}; invoke(t184031, NM(157), SITE(123138), t184032, uint32_t(3)); }); });
}
return undefined;
}
// mareandfoal 94271
Value w13529(const Call& c) { (void)c;     Value K2_83470 = c[0]; Value q2_83471 = c[1]; Value T6_83472 = c[2]; 
double d_83473 = (less(({ const Value t184464 = T6_83472; ({ const Value t184465[] = {Value(1.0)}; invoke(t184464, NM(158), SITE(123382), t184465, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_83474 = ({ Value t184466 = listed({TX(7824), TX(7825), TX(8690), TX(2227)}); element(t184466, Jmod(double(i32(num(get(q2_83471, NM(141), SITE(123383)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t184467 = K2_83470; ({ const Value t184468[] = {TX(1335), get(q2_83471, NM(78), SITE(123384)), get(q2_83471, NM(139), SITE(123385)), made(SHAPE(1839), {Value(d_83473), Value(((std::sin((num(get(K2_83470, NM(154), SITE(123386))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_83474, TX(925), get(K2_83470, NM(154), SITE(123387))})}; invoke(t184467, NM(1114), SITE(123388), t184468, uint32_t(4)); }); });
(void)({ const Value t184469 = K2_83470; ({ const Value t184470[] = {TX(1335), add(get(q2_83471, NM(78), SITE(123389)), Value((2.8 * d_83473))), Value((num(get(q2_83471, NM(139), SITE(123390))) - 0.6)), made(SHAPE(2045), {Value((-d_83473)), Value(0.0), Value(0.56), TX(8808), TX(8809), Value((num(get(K2_83470, NM(154), SITE(123391))) * 2.0))})}; invoke(t184469, NM(1114), SITE(123392), t184470, uint32_t(4)); }); });
if (less(({ const Value t184471 = T6_83472; ({ const Value t184472[] = {Value(3.0)}; invoke(t184471, NM(158), SITE(123393), t184472, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t184473 = K2_83470; ({ const Value t184474[] = {TX(1335), Value((num(get(q2_83471, NM(78), SITE(123394))) - (6.0 * d_83473))), add(get(q2_83471, NM(139), SITE(123395)), Value(5.0)), made(SHAPE(1839), {Value(d_83473), Value(1.0), TX(743), TX(841), add(get(K2_83470, NM(154), SITE(123396)), Value(2.0))})}; invoke(t184473, NM(1114), SITE(123397), t184474, uint32_t(4)); }); });
}
return undefined;
}
// r 94510
Value f13550(double n3_83576, Value K2_83567, Value i_83569) { Globals& G = *now_; 
return ({ const Value t184707[] = {get(get(K2_83567, NM(150), SITE(123527)), NM(137), SITE(123528)), Value((2720.0 + n3_83576)), i_83569}; call(G.hash_264, undefined, t184707, uint32_t(3)); });
}
// function 94652
Value w13567(const Call& c) { (void)c;   const double a2_83639 = num(c.fn->held_()[0]);  Value __83645 = c[0]; Value e_83646 = c[1]; 
return listed({listed({Value(((a2_83639 + 6.5) + (num(e_83646) * 6.5))), Value(4.0)}), listed({Value(((a2_83639 + 6.5) + (num(e_83646) * 6.5))), Value(31.0)})});
}
// function 94712
Value w13572(const Call& c) { (void)c;     Value e_83654 = c[0]; 
return Value(less(get(get(e_83654, NM(151), SITE(123667)), NM(134), SITE(123668)), Value(0.3), 0));
}
// airNow 96009
Value w13672(const Call& c) { Globals& G = *now_; (void)c;     Value w_83887 = c[0]; Value s2_83888 = c[1]; 
return f3313(w_83887, s2_83888, G.airAt_3142);
}
// lampOf 96011
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value w_83889 = c[0]; Value s2_83890 = c[1]; 
Value t_83891 = get(({ const Value t185228[] = {w_83889, s2_83890}; call(G.chapter_3137, undefined, t185228, uint32_t(2)); }), NM(1048), SITE(123916));
if (!truthy(t_83891)) {
return Value(0.0);
}
double v_83892 = 0.1;
for (Walk t185229(get(t_83891, NM(77), SITE(123917))); t185229.next();) { Value h4_83893 = t185229.now();
(void)(v_83892 = ({ double t185235 = v_83892; Jmax(t185235, num(({ const Value t185230[] = {Value(0.1), ({ Value t185231 = G.LAMP6_3145; element(t185231, get(h4_83893, NM(57), SITE(123918))); }), Value(({ Value t185234 = ({ const Value t185232[] = {Value((num(s2_83890) - num(get(h4_83893, NM(126), SITE(123919))))), Value((-30.0)), Value(170.0)}; call(G.ease_263, undefined, t185232, uint32_t(3)); }); (num(t185234) * num(({ const Value t185233[] = {Value((num(get(h4_83893, NM(127), SITE(123920))) - num(s2_83890))), Value((-30.0)), Value(170.0)}; call(G.ease_263, undefined, t185233, uint32_t(3)); }))); }))}; call(G.mix3_261, undefined, t185230, uint32_t(3)); }))); }));
}
return Value(v_83892);
}
// depthAt 96018
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value w_83894 = c[0]; Value s2_83895 = c[1]; 
Value t_83896 = get(({ const Value t185236[] = {w_83894, s2_83895}; call(G.chapter_3137, undefined, t185236, uint32_t(2)); }), NM(1048), SITE(123921));
return Value((truthy(t_83896) ? ({ Value t185239 = ({ const Value t185237[] = {Value((num(s2_83895) - num(get(t_83896, NM(78), SITE(123922))))), Value(45.0), Value(190.0)}; call(G.ease_263, undefined, t185237, uint32_t(3)); }); (num(t185239) * num(({ const Value t185238[] = {Value((num(get(t_83896, NM(76), SITE(123923))) - num(s2_83895))), Value(55.0), Value(190.0)}; call(G.ease_263, undefined, t185238, uint32_t(3)); }))); }) : 0.0));
}
// apply 99051
Value w13904(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3256;
}
// PX 100178
Value w13945(const Call& c) { (void)c;   const Value X_85044 = c.fn->held_()[0]; const Value S37_85043 = c.fn->held_()[1];  Value x_85046 = c[0]; 
return Value(((num(x_85046) - num(X_85044)) * num(S37_85043)));
}
// rocks 102082
Value w14091(const Call& c) { (void)c;     Value q2_85937 = c[0]; 
return ({ const Value t190174 = global(NM(51), SITE(126782)); ({ const Value t190175[] = {({ const Value t190176[] = {Value(6.0), Value(function(w14092, "", 1, {}, 2))}; call(q2_85937, undefined, t190176, uint32_t(2)); }), made(SHAPE(986), {Value(true)})}; invoke(t190174, NM(470), SITE(126783), t190175, uint32_t(2)); }); });
}
// wisteria 102421
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value d_86040 = c[0]; 
return ({ const Value t190298[] = {d_86040, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3428, undefined, t190298, uint32_t(5)); });
}
// halo4 102507
Value w14147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86100 = c[0]; Value P15_86101 = c[1]; Value a2_86102 = c[2]; Value b_86103 = c[3]; Value w_86104 = c[4]; Value h4_86105 = c[5]; Value q2_86106 = c[6]; Value al_86107 = c[7]; 
double n3_86108 = (num(({ const Value t190417[] = {K2_86100}; call(G.eve3_3436, undefined, t190417, uint32_t(1)); })) * num(al_86107));
if ((n3_86108 < 0.03)) {
return undefined;
}
const Value t190418 = K2_86100; needObject(t190418); Value c2_86109 = get(t190418, NM(160), SITE(126872)); double r_86110 = (Jmax(num(w_86104), num(h4_86105)) * num(get(P15_86101, NM(265), SITE(126873))));
if ((r_86110 < 7.0)) {
return undefined;
}
(void)({ const Value t190419 = c2_86109; invoke(t190419, NM(35), SITE(126874), nullptr, uint32_t(0)); });
(void)({ const Value t190420 = c2_86109; ({ const Value t190421[] = {({ const Value t190422 = P15_86101; ({ const Value t190423[] = {add(a2_86102, Value((num(w_86104) / 2.0)))}; invoke(t190422, NM(114), SITE(126875), t190423, uint32_t(1)); }); }), ({ const Value t190424 = P15_86101; ({ const Value t190425[] = {add(b_86103, Value((num(h4_86105) / 2.0)))}; invoke(t190424, NM(271), SITE(126876), t190425, uint32_t(1)); }); })}; invoke(t190420, NM(201), SITE(126877), t190421, uint32_t(2)); }); });
(void)({ const Value t190426 = c2_86109; ({ const Value t190427[] = {Value((less(w_86104, h4_86105, 3) ? 1.0 : Jmax(0.35, ((num(w_86104) / num(h4_86105)) * 1.6)))), Value((less(w_86104, h4_86105, 3) ? Jmax(0.35, ((num(h4_86105) / num(w_86104)) * 1.6)) : 1.0))}; invoke(t190426, NM(176), SITE(126878), t190427, uint32_t(2)); }); });
(void)({ const Value t190428[] = {K2_86100, Value((r_86110 * 0.85)), q2_86106, Value(n3_86108)}; call(G.soft6_3440, undefined, t190428, uint32_t(4)); });
(void)({ const Value t190429 = c2_86109; invoke(t190429, NM(40), SITE(126879), nullptr, uint32_t(0)); });
return undefined;
}
// flank2 103310
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86514 = c[0]; Value P15_86515 = c[1]; Value o_86516 = restArgs(c, 2); 
return ({ const Value t191142[] = {K2_86514, P15_86515, Value(function(w14213, "", 2, {o_86516}, 2))}; call(G.under4_2078, undefined, t191142, uint32_t(3)); });
}
// tetra 106376
Value w14361(const Call& c) { (void)c;     Value P15_87526 = c[0]; Value a2_87527 = c[1]; Value b_87528 = c[2]; Value q2_87529 = c[3]; Value t193695 = c[4]; if (t193695.undef()) t193695 = Value(1.0); Value k_87530 = t193695; 
(void)({ const Value t193696 = P15_87526; ({ const Value t193697[] = {listed({listed({Value((num(a2_87527) - (1.0 * num(k_87530)))), b_87528}), listed({Value((num(a2_87527) - (0.55 * num(k_87530)))), add(b_87528, Value((0.15 * num(k_87530))))}), listed({Value((num(a2_87527) - (0.25 * num(k_87530)))), add(b_87528, Value((0.8 * num(k_87530))))}), listed({Value((num(a2_87527) - (0.28 * num(k_87530)))), add(b_87528, Value((1.6 * num(k_87530))))}), listed({add(a2_87527, Value((0.28 * num(k_87530)))), add(b_87528, Value((1.6 * num(k_87530))))}), listed({add(a2_87527, Value((0.25 * num(k_87530)))), add(b_87528, Value((0.8 * num(k_87530))))}), listed({add(a2_87527, Value((0.55 * num(k_87530)))), add(b_87528, Value((0.15 * num(k_87530))))}), listed({add(a2_87527, Value((1.0 * num(k_87530)))), b_87528}), listed({add(a2_87527, Value((0.8 * num(k_87530)))), Value((num(b_87528) - (0.4 * num(k_87530))))}), listed({a2_87527, add(b_87528, Value((0.1 * num(k_87530))))}), listed({Value((num(a2_87527) - (0.8 * num(k_87530)))), Value((num(b_87528) - (0.4 * num(k_87530))))})}), q2_87529}; invoke(t193696, NM(275), SITE(128479), t193697, uint32_t(2)); }); });
return undefined;
}
// function 107293
Value w14460(const Call& c) { (void)c;   const Value K2_88140 = c.fn->held_()[0]; const Value q2_88141 = c.fn->held_()[1];  Value X_88143 = c[0]; Value d_88144 = c[1]; Value u_88145 = c[2]; 
return ({ const Value t195394 = K2_88140; ({ const Value t195395[] = {X_88143, get(q2_88141, NM(139), SITE(129462)), ({ Obj* t195396 = object(6); copyInto(t195396, ({ const Value t195397 = K2_88140; ({ const Value t195398[] = {get(q2_88141, NM(141), SITE(129463))}; invoke(t195397, NM(379), SITE(129464), t195398, uint32_t(1)); }); })); t195396->put(NM(362), Value(1.0)); t195396->put(NM(98), TX(7783)); t195396->put(NM(92), ({ Value t195399 = listed({TX(9112), TX(9113), TX(9114)}); element(t195399, double(i32(Jmod(num(get(q2_88141, NM(141), SITE(129465))), 3.0)) | i32(0.0))); })); t195396->put(NM(145), d_88144); t195396->put(NM(142), Value(((num(u_88145) / 1.1) * M_PI))); Value{t195396}; })}; invoke(t195394, NM(157), SITE(129466), t195395, uint32_t(3)); }); });
}
// during 108103
Value w14538(const Call& c) { (void)c;     Value a2_88558 = c[0]; Value b_88559 = c[1]; Value t196486 = c[2]; if (t196486.undef()) t196486 = Value(function(w14539, "f3", 0, {}, 2)); Value f3_88560 = t196486; 
return Value(function(w14540, "", 1, {a2_88558, b_88559, f3_88560}, 2));
}
// e 110925
Value f14738(Value v_89480) { 
return listed({Value((num(element(v_89480, 0.0)) * 1.004)), Value((num(element(v_89480, 1.0)) - 0.02))});
}
// f3 110989
Value f14750(double x02_89575, double y02_89576, double x12_89577, double y12_89578, Value c2_89579, double d_89580, Value L5_89525, Value a2_89527, double s2_89540, double o_89541, Value g_89542) { Globals& G = *now_; if (missing(d_89580)) d_89580 = 0.0; 
(void)({ const Value t198144 = L5_89525; ({ const Value t198145[] = {({ const Value t198146[] = {Value((s2_89540 - d_89580)), Value((o_89541 + x02_89575)), add(g_89542, Value(y02_89576))}; call(a2_89527, undefined, t198146, uint32_t(3)); }), ({ const Value t198147[] = {Value((s2_89540 - d_89580)), Value((o_89541 + x12_89577)), add(g_89542, Value(y02_89576))}; call(a2_89527, undefined, t198147, uint32_t(3)); }), ({ const Value t198148[] = {Value((s2_89540 - d_89580)), Value((o_89541 + x12_89577)), add(g_89542, Value(y12_89578))}; call(a2_89527, undefined, t198148, uint32_t(3)); }), ({ const Value t198149[] = {Value((s2_89540 - d_89580)), Value((o_89541 + x02_89575)), add(g_89542, Value(y12_89578))}; call(a2_89527, undefined, t198149, uint32_t(3)); }), c2_89579, Value(3.0)}; invoke(t198144, NM(1437), SITE(131136), t198145, uint32_t(6)); }); });
(void)({ const Value t198150 = L5_89525; ({ const Value t198151[] = {({ const Value t198152[] = {Value(((s2_89540 + 0.2) + d_89580)), Value((o_89541 + x12_89577)), add(g_89542, Value(y02_89576))}; call(a2_89527, undefined, t198152, uint32_t(3)); }), ({ const Value t198153[] = {Value(((s2_89540 + 0.2) + d_89580)), Value((o_89541 + x02_89575)), add(g_89542, Value(y02_89576))}; call(a2_89527, undefined, t198153, uint32_t(3)); }), ({ const Value t198154[] = {Value(((s2_89540 + 0.2) + d_89580)), Value((o_89541 + x02_89575)), add(g_89542, Value(y12_89578))}; call(a2_89527, undefined, t198154, uint32_t(3)); }), ({ const Value t198155[] = {Value(((s2_89540 + 0.2) + d_89580)), Value((o_89541 + x12_89577)), add(g_89542, Value(y12_89578))}; call(a2_89527, undefined, t198155, uint32_t(3)); }), ({ const Value t198156[] = {c2_89579, Value(0.7)}; call(G.dim5_3774, undefined, t198156, uint32_t(2)); }), Value(3.0)}; invoke(t198150, NM(1437), SITE(131137), t198151, uint32_t(6)); }); });
return undefined;
}
// pt 111750
Value f14827(Value u_90017, Value y_90018, Value v_90019, Value m3_89995, Value U2_89993, Value V5_89994) { 
return listed({({ Value t198806 = ({ Value t198805 = element(m3_89995, 0.0); add(t198805, Value((num(element(U2_89993, 0.0)) * num(u_90017)))); }); add(t198806, Value((num(element(V5_89994, 0.0)) * num(v_90019)))); }), add(({ Value t198807 = element(m3_89995, 1.0); add(t198807, Value((num(element(U2_89993, 1.0)) * num(u_90017)))); }), y_90018), ({ Value t198809 = ({ Value t198808 = element(m3_89995, 2.0); add(t198808, Value((num(element(U2_89993, 2.0)) * num(u_90017)))); }); add(t198809, Value((num(element(V5_89994, 2.0)) * num(v_90019)))); })});
}
// glowed 113653
Value f14968(Value f3_90687, Value q2_90688, Value fine2_90675) { Globals& G = *now_; 
return ({ const Value t199855[] = {q2_90688, Value(({ double t199856 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_90687, NM(78), SITE(132311))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t199856 + (truthy(fine2_90675) ? 0.0 : 0.1)); }))}; call(G.dim10_3932, undefined, t199855, uint32_t(2)); });
}
// function 113868
Value w15022(const Call& c) { (void)c;   const Value r0_90949 = c.fn->held_()[0];  Value f3_90969 = c[0]; 
return add(f15012(f3_90969), Value(0.06));
}
// Q6 113904
Value f15027(Value x02_91011, Value x12_91012, double y02_91013, double y12_91014, Value col_91015, Value L5_90933, Value pt_90935, Value p_91008, Value s2_91009) { Globals& G = *now_; 
return ({ const Value t200335 = L5_90933; ({ const Value t200336[] = {({ const Value t200337[] = {p_91008, x02_91011, Value(y02_91013)}; call(pt_90935, undefined, t200337, uint32_t(3)); }), ({ const Value t200338[] = {p_91008, x12_91012, Value(y02_91013)}; call(pt_90935, undefined, t200338, uint32_t(3)); }), ({ const Value t200339[] = {p_91008, x12_91012, Value(y12_91014)}; call(pt_90935, undefined, t200339, uint32_t(3)); }), ({ const Value t200340[] = {p_91008, x02_91011, Value(y12_91014)}; call(pt_90935, undefined, t200340, uint32_t(3)); }), ({ const Value t200341[] = {col_91015, s2_91009}; call(G.dim10_3932, undefined, t200341, uint32_t(2)); }), Value(18.0)}; invoke(t200335, NM(1437), SITE(132499), t200336, uint32_t(6)); }); });
}
// half6 113951
double f15035(Value s2_91085, Value d_91045) { 
return std::sqrt(Jmax(0.0, ({ double t200434 = Jpow((num(get(d_91045, NM(121), SITE(132562))) - 3.0), 2.0); (t200434 - Jpow((num(s2_91085) - num(get(d_91045, NM(654), SITE(132563)))), 2.0)); })));
}
// function 114136
Value w15100(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0];  Value f3_91370 = c[0]; 
return add(({ const Value t200768[] = {f3_91370}; call(o_91365, undefined, t200768, uint32_t(1)); }), Value(3.0));
}
// quad2 114568
Value f15176(Value p_91752, Value q2_91753, Value r_91754, Value w_91755, Value F7_91737) { 
for (Walk t201345(listed({p_91752, q2_91753, r_91754, p_91752, r_91754, w_91755})); t201345.next();) { Value e2_91756 = t201345.now();
(void)({ Arr* t201346 = array(1); spread(t201346, e2_91756); const Value t201346r = call(F7_91737, undefined, t201346->a, uint32_t(t201346->n)); keep(t201346); t201346r; });
}
return undefined;
}
// lit32 114877
Value w15206(const Call& c) { (void)c;     Value L5_91900 = c[0]; Value r_91901 = c[1]; 
double n3_91902 = 0.0;
for (Walk t201492(L5_91900); t201492.next();) { Value q2_91903 = t201492.now();
if (((((((((!equal(q2_91903, r_91901) && ({ Value t201493 = get(q2_91903, NM(255), SITE(133454)); less(t201493, get(r_91901, NM(255), SITE(133455)), 1); })) && ({ Value t201494 = get(q2_91903, NM(256), SITE(133456)); less(t201494, get(r_91901, NM(256), SITE(133457)), 0); })) && ({ Value t201495 = get(q2_91903, NM(257), SITE(133458)); less(t201495, add(get(r_91901, NM(257), SITE(133459)), Value(0.3)), 1); })) && ({ Value t201496 = get(q2_91903, NM(258), SITE(133460)); less(t201496, get(r_91901, NM(258), SITE(133461)), 0); })) && less(get(q2_91903, NM(4), SITE(133462)), Value(0.5), 1)) && less(get(q2_91903, NM(4), SITE(133463)), Value(3.0), 0)) && less(get(q2_91903, NM(203), SITE(133464)), Value(0.7), 1)) && less(get(q2_91903, NM(203), SITE(133465)), Value(3.0), 0))) {
(n3_91902 = (n3_91902 + 1.0));
}
}
return Value(n3_91902);
}
// data 115177
Value w15221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t201641[] = {get(self, NM(127), SITE(133585)), Value(0.0), Value((num(get(self, NM(146), SITE(133586))) * 32.0))}; construct(global(NM(1199), SITE(133587)), t201641, uint32_t(3)); });
}
// LANE 116068
Value w15246(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4060;
}
// function 116928
Value w15310(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_92227 = c.fn->held_()[0]; const Value stands5_92230 = c.fn->held_()[1]; const Value B13_92241 = c.fn->held_()[2]; const Value t_92228 = c.fn->held_()[3];  Value q2_92242 = c[0]; Value i_92243 = c[1]; 
return ({ const Value t202327 = l_92227; ({ const Value t202328[] = {({ const Value t202329[] = {q2_92242, ({ const Value t202331 = ({ Value t202330 = get(self, NM(2732), SITE(134034)); element(t202330, get(B13_92241, NM(65), SITE(134035))); }); truthy(t202331) ? t202331 : Value(1.0); }), made(SHAPE(2195), {i_92243, Value(0.0), (equal(get(q2_92242, NM(164), SITE(134038)), TX(1046)) ? ({ const Value t202332[] = {Value(std::sin(num(({ double t202333 = (num(t_92228) * 0.2); add(Value(t202333), get(q2_92242, NM(50), SITE(134036))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_263, undefined, t202332, uint32_t(3)); }) : (equal(get(q2_92242, NM(164), SITE(134037)), TX(1463)) ? ({ const Value t202334[] = {Value(std::sin((num(t_92228) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t202334, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_92242, NM(164), SITE(134039)), TX(869)) ? 1.0 : 0.0)), (truthy(get(q2_92242, NM(3385), SITE(134040))) ? TX(69) : ({ 0.0; undefined; })), Value((equal(get(q2_92242, NM(164), SITE(134044)), TX(1046)) ? (truthy(double(i32(num(get(q2_92242, NM(50), SITE(134041)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t202336 = ({ Value t202335 = get(self, NM(2732), SITE(134042)); element(t202335, get(B13_92241, NM(65), SITE(134043))); }); truthy(t202336) ? t202336 : Value(1.0); })))))})}; call(stands5_92230, undefined, t202329, uint32_t(3)); })}; invoke(t202327, NM(2), SITE(134045), t202328, uint32_t(1)); }); });
}
// quad 118153
Value w15351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92349 = c[0]; Value b_92350 = c[1]; Value c2_92351 = c[2]; Value d_92352 = c[3]; Value col_92353 = c[4]; Value t202541 = c[5]; if (t202541.undef()) t202541 = Value(3.0); Value k_92354 = t202541; Value t202542 = c[6]; if (t202542.undef()) t202542 = G.Z22_4150; Value wa_92355 = t202542; Value t202543 = c[7]; if (t202543.undef()) t202543 = G.Z22_4150; Value wb_92356 = t202543; Value t202544 = c[8]; if (t202544.undef()) t202544 = G.Z22_4150; Value wc2_92357 = t202544; Value t202545 = c[9]; if (t202545.undef()) t202545 = G.Z22_4150; Value wd_92358 = t202545; Value t202546 = c[10]; if (t202546.undef()) t202546 = col_92353; Value c22_92359 = t202546; 
(void)({ const Value t202547 = self; ({ Arr* t202548 = array(4); t202548->push(a2_92349); t202548->push(col_92353); t202548->push(k_92354); spread(t202548, wa_92355); const Value t202548r = invoke(t202547, NM(486), SITE(134201), t202548->a, uint32_t(t202548->n)); keep(t202548); t202548r; }); });
(void)({ const Value t202549 = self; ({ Arr* t202550 = array(4); t202550->push(b_92350); t202550->push(col_92353); t202550->push(k_92354); spread(t202550, wb_92356); const Value t202550r = invoke(t202549, NM(486), SITE(134202), t202550->a, uint32_t(t202550->n)); keep(t202550); t202550r; }); });
(void)({ const Value t202551 = self; ({ Arr* t202552 = array(4); t202552->push(c2_92351); t202552->push(c22_92359); t202552->push(k_92354); spread(t202552, wc2_92357); const Value t202552r = invoke(t202551, NM(486), SITE(134203), t202552->a, uint32_t(t202552->n)); keep(t202552); t202552r; }); });
(void)({ const Value t202553 = self; ({ Arr* t202554 = array(4); t202554->push(a2_92349); t202554->push(col_92353); t202554->push(k_92354); spread(t202554, wa_92355); const Value t202554r = invoke(t202553, NM(486), SITE(134204), t202554->a, uint32_t(t202554->n)); keep(t202554); t202554r; }); });
(void)({ const Value t202555 = self; ({ Arr* t202556 = array(4); t202556->push(c2_92351); t202556->push(c22_92359); t202556->push(k_92354); spread(t202556, wc2_92357); const Value t202556r = invoke(t202555, NM(486), SITE(134205), t202556->a, uint32_t(t202556->n)); keep(t202556); t202556r; }); });
(void)({ const Value t202557 = self; ({ Arr* t202558 = array(4); t202558->push(d_92352); t202558->push(c22_92359); t202558->push(k_92354); spread(t202558, wd_92358); const Value t202558r = invoke(t202557, NM(486), SITE(134206), t202558->a, uint32_t(t202558->n)); keep(t202558); t202558r; }); });
return undefined;
}
// manyOf 118175
Value w15355(const Call& c) { (void)c;     Value c2_92365 = c[0]; 
return Value((less(c2_92365, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_92365, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// under 118284
Value w15368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92399 = c[0]; Value z_92400 = c[1]; Value side8_92401 = c[2]; Value h4_92402 = c[3]; 
Value b_92403 = ({ const bool t202721 = less(z_92400, Value(60.0), 0); !t202721 ? Value(t202721) : ({ const Value t202720[] = {get(self, NM(4), SITE(134378)), X_92399}; call(G.at11_3739, undefined, t202720, uint32_t(2)); }); }); Value v_92404 = (((less(z_92400, Value(53.0), 0) && !truthy(get(self, NM(351), SITE(134381)))) && !truthy(get(get(get(self, NM(4), SITE(134382)), NM(79), SITE(134383)), NM(159), SITE(134384)))) ? ({ const Value t202722 = get(self, NM(79), SITE(134379)); ({ const Value t202723[] = {X_92399, z_92400, side8_92401}; invoke(t202722, NM(333), SITE(134380), t202723, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_92403) && !less(v_92404, Value(0.02), 1))) {
return h4_92402;
}
Value H6_92405 = ({ const Value t202724 = get(self, NM(4), SITE(134385)); ({ const Value t202725[] = {X_92399}; invoke(t202724, NM(42), SITE(134386), t202725, uint32_t(1)); }); });
if (less(z_92400, Value(53.0), 0)) {
(void)(h4_92402 = Value(({ Value t202737 = ({ const Value t202726[] = {Value((num(H6_92405) - 0.06)), ({ Value t202733 = (less(side8_92401, Value(0.0), 0) ? ({ const Value t202727 = self; ({ const Value t202728[] = {X_92399, Value(53.0)}; invoke(t202727, NM(3395), SITE(134387), t202728, uint32_t(2)); }); }) : ({ const Value t202729 = self; ({ const Value t202730[] = {X_92399, Value(53.0)}; invoke(t202729, NM(3396), SITE(134388), t202730, uint32_t(2)); }); })); add(t202733, ({ const Value t202731 = get(self, NM(79), SITE(134389)); ({ const Value t202732[] = {X_92399, Value(53.0), side8_92401}; invoke(t202731, NM(333), SITE(134390), t202732, uint32_t(3)); }); })); }), ({ const Value t202734[] = {Value(((num(z_92400) - 45.0) / 8.0))}; call(G.clamp4_260, undefined, t202734, uint32_t(1)); })}; call(G.mix3_261, undefined, t202726, uint32_t(3)); }); (num(t202737) - num((truthy(b_92403) ? ({ const Value t202735 = get(self, NM(79), SITE(134391)); ({ const Value t202736[] = {X_92399, z_92400, side8_92401}; invoke(t202735, NM(333), SITE(134392), t202736, uint32_t(3)); }); }) : v_92404))); })));
}
if (!truthy(b_92403)) {
return h4_92402;
}
return Value(({ Value t202743 = h4_92402; Jmin(num(t202743), ({ double t202742 = (num(H6_92405) - ({ Value t202738 = get(self, NM(4), SITE(134393)); f4047(t202738, get(self, NM(79), SITE(134394)), X_92399, z_92400, side8_92401); })); (t202742 + (1.25 * Jmax(0.0, ((num(z_92400) - num((less(side8_92401, Value(0.0), 0) ? ({ const Value t202739[] = {({ const Value t202740 = get(self, NM(4), SITE(134395)); ({ const Value t202741[] = {X_92399}; invoke(t202740, NM(147), SITE(134396), t202741, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t202739, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// function 118851
Value w15450(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92952 = c.fn->held_()[0];  Value i_92953 = c[0]; 
return Value(({ double t204093 = std::fabs((num(s2_92952) - num(get(i_92953, NM(78), SITE(135497))))); less(Value(t204093), add(get(G.STOP_824, NM(131), SITE(135498)), Value(40.0)), 0); }));
}
// m3 119356
Value f15541(Value q2_93355, Value e_93353) { Globals& G = *now_; 
return add(add(Value((((-({ double t204774 = ({ double t204773 = G.LANE_268; (t204773 * num(get(get(q2_93355, NM(763), SITE(136096)), NM(146), SITE(136097)))); }); (t204774 + (num(get(get(q2_93355, NM(763), SITE(136098)), NM(1385), SITE(136099))) / 2.0)); })) + 1.85) - 0.0)), e_93353), Value(0.0));
}
// function 119387
Value w15544(const Call& c) { (void)c;   const Value L5_93327 = c.fn->held_()[0]; const Value R03_93339 = c.fn->held_()[1]; const Value p_93362 = c.fn->held_()[2]; const Value col_93365 = c.fn->held_()[3];  Value A3_93395 = c[0]; Value B13_93396 = c[1]; Value C7_93397 = c[2]; Value D10_93398 = c[3]; 
return ({ const Value t204785 = L5_93327; ({ const Value t204786[] = {({ Arr* t204787 = array(2); t204787->push(p_93362); spread(t204787, A3_93395); const Value t204787r = call(R03_93339, undefined, t204787->a, uint32_t(t204787->n)); keep(t204787); t204787r; }), ({ Arr* t204788 = array(2); t204788->push(p_93362); spread(t204788, B13_93396); const Value t204788r = call(R03_93339, undefined, t204788->a, uint32_t(t204788->n)); keep(t204788); t204788r; }), ({ Arr* t204789 = array(2); t204789->push(p_93362); spread(t204789, C7_93397); const Value t204789r = call(R03_93339, undefined, t204789->a, uint32_t(t204789->n)); keep(t204789); t204789r; }), ({ Arr* t204790 = array(2); t204790->push(p_93362); spread(t204790, D10_93398); const Value t204790r = call(R03_93339, undefined, t204790->a, uint32_t(t204790->n)); keep(t204790); t204790r; }), col_93365, Value(3.0)}; invoke(t204785, NM(1437), SITE(136103), t204786, uint32_t(6)); }); });
}
// W9 120173
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value X_94158 = c[0]; Value o_94159 = c[1]; 
return listed({({ const Value t206289[] = {X_94158}; call(G.toFro3_4154, undefined, t206289, uint32_t(1)); }), o_94159});
}
// function 120370
Value w15689(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_94406 = c[0]; 
return ({ const Value t206644 = self; ({ const Value t206645[] = {k_94406}; invoke(t206644, NM(2443), SITE(138061), t206645, uint32_t(1)); }); });
}
// great2 120470
Value w15698(const Call& c) { (void)c;     Value e_94443 = c[0]; 
return Value((equal(get(e_94443, NM(57), SITE(138255)), TX(1701)) || equal(get(e_94443, NM(57), SITE(138256)), TX(1706))));
}
// soft7 120472
Value w15700(const Call& c) { (void)c;     Value u_94445 = c[0]; 
(void)(u_94445 = Value(Jmax(0.0, Jmin(1.0, num(u_94445)))));
return Value(({ double t206822 = ({ Value t206821 = u_94445; (num(t206821) * num(u_94445)); }); (t206822 * (3.0 - (2.0 * num(u_94445)))); }));
}
// constructor 120918
Value w15735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_94628 = c[0]; Value t207469 = c[1]; if (t207469.undef()) t207469 = Value(object()); Value o_94629 = t207469; 
(void)({ const Value t207470 = c2_94628; set(self, NM(160), t207470, SITE(138973)); t207470; });
(void)({ const Value t207471 = o_94629; set(self, NM(143), t207471, SITE(138974)); t207471; });
(void)({ const bool t207472 = false; set(self, NM(240), Value(t207472), SITE(138975)); t207472; });
(void)({ const bool t207473 = false; set(self, NM(1228), Value(t207473), SITE(138976)); t207473; });
(void)({ const Value t207474 = null; set(self, NM(90), t207474, SITE(138977)); t207474; });
Value b_94630 = ({ const Value t207475 = get(o_94629, NM(6), SITE(138978)); truthy(t207475) ? t207475 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t207482 = ({ Obj* t207476 = object(7); copyInto(t207476, G.INKS_4176); t207476->put(NM(6), b_94630); t207476->put(NM(652), ({ const Value t207477 = get(o_94629, NM(652), SITE(138979)); truthy(t207477) ? t207477 : get(G.INKS_4176, NM(3480), SITE(138980)); })); t207476->put(NM(159), ({ const Value t207478[] = {b_94630, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_4175, undefined, t207478, uint32_t(3)); })); t207476->put(NM(224), ({ const Value t207479[] = {b_94630, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_4175, undefined, t207479, uint32_t(3)); })); t207476->put(NM(242), ({ const Value t207480[] = {b_94630, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_4175, undefined, t207480, uint32_t(3)); })); t207476->put(NM(269), ({ const Value t207481[] = {b_94630, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_4175, undefined, t207481, uint32_t(3)); })); Value{t207476}; }); set(self, NM(164), t207482, SITE(138981)); t207482; });
(void)({ const Value t207484 = ({ const Value t207483 = TX(91); set(c2_94628, NM(178), t207483, SITE(138982)); t207483; }); set(c2_94628, NM(177), t207484, SITE(138983)); t207484; });
return self;
}
// function 121002
Value w15753(const Call& c) { (void)c;     Value n3_94698 = c[0]; 
return Value((num(n3_94698) * 0.86));
}
// function 122557
Value w15812(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94961 = c.fn->held_()[0];  Value s2_94969 = c[0]; 
return ({ const Value t207976[] = {K2_94961, Value((-40.0)), Value(34.0), Value((less(s2_94969, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_94969, Value(0.0), 1) ? 63.0 : (-58.0))), TX(403)}; call(G.box5_4210, undefined, t207976, uint32_t(8)); });
}
// built 122680
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95008 = c[0]; 
(void)({ const Value t208111 = K2_95008; ({ const Value t208112[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t208111, NM(1809), SITE(139289), t208112, uint32_t(3)); }); });
for (Walk t208113(listed({Value(75.0), Value(200.0)})); t208113.next();) { Value x_95009 = t208113.now();
(void)({ const Value t208114[] = {K2_95008, x_95009, Value(30.0), Value(0.0), Value(9.0), TX(9232)}; call(G.roll4_4213, undefined, t208114, uint32_t(6)); });
}
(void)({ const Value t208115[] = {Value(function(w15828, "", 1, {K2_95008}, 2))}; call(G.both_4212, undefined, t208115, uint32_t(1)); });
(void)({ const Value t208116 = K2_95008; ({ const Value t208117[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(403), Value(8.0), Value(1.0), Value(0.3)}; invoke(t208116, NM(285), SITE(139290), t208117, uint32_t(5)); }); });
(void)({ const Value t208118[] = {K2_95008, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(9233)}; call(G.box5_4210, undefined, t208118, uint32_t(8)); });
(void)({ const Value t208119 = K2_95008; ({ const Value t208120[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_4195, Value(8.0), Value(1.0), Value(0.1)}; invoke(t208119, NM(285), SITE(139291), t208120, uint32_t(5)); }); });
(void)({ const Value t208121 = K2_95008; ({ const Value t208122[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(403), Value(12.0), Value(2.0), Value(0.4)}; invoke(t208121, NM(285), SITE(139292), t208122, uint32_t(5)); }); });
(void)({ const Value t208123 = K2_95008; ({ const Value t208124[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK13_4196, Value(10.0), Value(1.0), Value(0.4)}; invoke(t208123, NM(285), SITE(139293), t208124, uint32_t(5)); }); });
(void)({ const Value t208125 = K2_95008; ({ const Value t208126[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(403), Value(10.0), Value(1.0), Value(0.4)}; invoke(t208125, NM(285), SITE(139294), t208126, uint32_t(5)); }); });
(void)({ const Value t208127[] = {K2_95008, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK13_4196}; call(G.rod2_4211, undefined, t208127, uint32_t(5)); });
(void)({ const Value t208128[] = {K2_95008, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK13_4196}; call(G.rod2_4211, undefined, t208128, uint32_t(5)); });
(void)({ const Value t208129 = K2_95008; ({ const Value t208130[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_4195, Value(14.0), Value(1.0), Value(0.1)}; invoke(t208129, NM(285), SITE(139295), t208130, uint32_t(5)); }); });
(void)({ const Value t208131 = K2_95008; ({ const Value t208132[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(1013), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t208131, NM(1913), SITE(139296), t208132, uint32_t(3)); }); });
(void)({ const Value t208133[] = {Value(function(w15829, "", 1, {K2_95008}, 2))}; call(G.both_4212, undefined, t208133, uint32_t(1)); });
(void)({ const Value t208134[] = {Value(function(w15830, "", 1, {K2_95008}, 2))}; call(G.both_4212, undefined, t208134, uint32_t(1)); });
(void)({ const Value t208135[] = {K2_95008, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK13_4196}; call(G.rod2_4211, undefined, t208135, uint32_t(5)); });
(void)({ const Value t208136[] = {Value(function(w15831, "", 1, {K2_95008}, 2))}; call(G.both_4212, undefined, t208136, uint32_t(1)); });
(void)({ const Value t208137[] = {K2_95008, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR2_4200}; call(G.box5_4210, undefined, t208137, uint32_t(8)); });
(void)({ const Value t208138[] = {Value(function(w15832, "", 1, {K2_95008}, 2))}; call(G.both_4212, undefined, t208138, uint32_t(1)); });
(void)({ const Value t208139[] = {K2_95008, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(403)}; call(G.box5_4210, undefined, t208139, uint32_t(8)); });
(void)({ const Value t208140 = K2_95008; ({ const Value t208141[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(279), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t208140, NM(1913), SITE(139297), t208141, uint32_t(3)); }); });
(void)({ const Value t208142[] = {K2_95008, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(403)}; call(G.box5_4210, undefined, t208142, uint32_t(8)); });
for (Walk t208143(listed({Value((-116.0)), Value(14.0)})); t208143.next();) { Value x_95017 = t208143.now();
{
(void)({ const Value t208144[] = {K2_95008, Value((num(x_95017) - 20.0)), Value(50.0), Value((-57.0)), add(x_95017, Value(20.0)), Value(70.0), Value(57.0), G.DARK13_4196}; call(G.box5_4210, undefined, t208144, uint32_t(8)); });
(void)({ const Value t208145 = K2_95008; ({ const Value t208146[] = {listed({listed({x_95017, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_95017, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED18_4198, Value(10.0), Value(1.0), Value(0.1)}; invoke(t208145, NM(285), SITE(139298), t208146, uint32_t(5)); }); });
}
}
(void)({ const Value t208147 = K2_95008; ({ const Value t208148[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED18_4198, Value(12.0), Value(1.0), Value(0.4)}; invoke(t208147, NM(285), SITE(139299), t208148, uint32_t(5)); }); });
(void)({ const Value t208149 = K2_95008; ({ const Value t208150[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED18_4198, Value(12.0), Value(1.0), Value(0.4)}; invoke(t208149, NM(285), SITE(139300), t208150, uint32_t(5)); }); });
(void)({ const Value t208151[] = {Value(function(w15833, "", 1, {K2_95008}, 2))}; call(G.both_4212, undefined, t208151, uint32_t(1)); });
(void)({ const Value t208152[] = {K2_95008, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(403), Value(9.0), G.GOLD5_4199}; call(G.roof4_4215, undefined, t208152, uint32_t(9)); });
(void)({ const Value t208153[] = {K2_95008, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_4195, Value(8.0)}; call(G.rod2_4211, undefined, t208153, uint32_t(6)); });
return undefined;
}
// function 122723
Value w15833(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95008 = c.fn->held_()[0];  Value s2_95018 = c[0]; 
for (Walk t208167(listed({Value((-171.0)), Value((-98.0)), Value((-30.0)), Value(38.0)})); t208167.next();) { Value x_95019 = t208167.now();
(void)({ const Value t208168[] = {K2_95008, listed({x_95019, Value(92.0), Value((num(s2_95018) * 60.0))}), listed({x_95019, Value(194.0), Value((num(s2_95018) * 60.0))}), Value(1.9), G.GOLD5_4199}; call(G.rod2_4211, undefined, t208168, uint32_t(5)); });
}
(void)({ const Value t208169[] = {K2_95008, listed({Value((-171.0)), Value(122.0), Value((num(s2_95018) * 60.0))}), listed({Value((-98.0)), Value(122.0), Value((num(s2_95018) * 60.0))}), Value(1.5), G.GOLD5_4199}; call(G.rod2_4211, undefined, t208169, uint32_t(5)); });
(void)({ const Value t208170[] = {K2_95008, listed({Value((-30.0)), Value(122.0), Value((num(s2_95018) * 60.0))}), listed({Value(38.0), Value(122.0), Value((num(s2_95018) * 60.0))}), Value(1.5), G.GOLD5_4199}; call(G.rod2_4211, undefined, t208170, uint32_t(5)); });
return undefined;
}
// seat 122803
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95089 = c[0]; Value x_95090 = c[1]; Value y_95091 = c[2]; Value t208295 = c[3]; if (t208295.undef()) t208295 = Value(1.0); Value s2_95092 = t208295; Value t208296 = c[4]; if (t208296.undef()) t208296 = Value(0.45); Value a2_95093 = t208296; 
return ({ const Value t208297 = P15_95089; ({ const Value t208298[] = {({ const Value t208299[] = {listed({Value((num(x_95090) - (11.0 * num(s2_95092)))), Value((num(y_95091) - (14.0 * num(s2_95092)))), Value(3.0)}), listed({add(x_95090, Value((11.0 * num(s2_95092)))), Value((num(y_95091) - (14.0 * num(s2_95092)))), Value(3.0)}), listed({add(x_95090, Value((9.0 * num(s2_95092)))), add(y_95091, Value((7.0 * num(s2_95092)))), Value(5.0)}), listed({Value((num(x_95090) - (9.0 * num(s2_95092)))), add(y_95091, Value((7.0 * num(s2_95092)))), Value(5.0)})}; call(G.pp_4222, undefined, t208299, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_95093}; invoke(t208297, NM(127), SITE(139333), t208298, uint32_t(3)); }); });
}
// nose 123736
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95267 = c[0]; 
(void)({ const Value t209063 = P15_95267; ({ const Value t209064[] = {({ const Value t209065[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx3_4223, undefined, t209065, uint32_t(4)); }), TX(246), Value(0.28)}; invoke(t209063, NM(202), SITE(139568), t209064, uint32_t(3)); }); });
Value c2_95268 = ({ const Value t209066[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4222, undefined, t209066, uint32_t(8)); });
(void)({ const Value t209067 = P15_95267; ({ const Value t209068[] = {c2_95268, TX(403)}; invoke(t209067, NM(202), SITE(139569), t209068, uint32_t(2)); }); });
(void)({ const Value t209069 = P15_95267; ({ const Value t209070[] = {c2_95268, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(0.3), G.SH_4231, Value(0.0)})})}; invoke(t209069, NM(266), SITE(139570), t209070, uint32_t(4)); }); });
(void)({ const Value t209071 = P15_95267; ({ const Value t209072[] = {c2_95268, Value(0.6), TX(2629), Value(0.6)}; invoke(t209071, NM(204), SITE(139571), t209072, uint32_t(4)); }); });
Value a2_95269 = ({ const Value t209073[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4225, undefined, t209073, uint32_t(7)); });
(void)({ const Value t209074 = P15_95267; ({ const Value t209075[] = {a2_95269, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(371)}), listed({Value(0.14), TX(403)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t209074, NM(266), SITE(139572), t209075, uint32_t(4)); }); });
(void)({ const Value t209076 = P15_95267; ({ const Value t209077[] = {({ const Value t209078[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_4225, undefined, t209078, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(1.0), TX(246), Value(0.25)})})}; invoke(t209076, NM(266), SITE(139573), t209077, uint32_t(4)); }); });
(void)({ const Value t209079 = P15_95267; ({ const Value t209080[] = {a2_95269, Value(0.5), TX(2629), Value(0.5)}; invoke(t209079, NM(204), SITE(139574), t209080, uint32_t(4)); }); });
(void)({ const Value t209081[] = {P15_95267, ({ const Value t209082[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx3_4223, undefined, t209082, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_4266, undefined, t209081, uint32_t(5)); });
(void)f5051(P15_95267, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t209083 = P15_95267; ({ const Value t209084[] = {({ const Value t209085[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4225, undefined, t209085, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t209083, NM(266), SITE(139575), t209084, uint32_t(4)); }); });
(void)({ const Value t209086[] = {P15_95267, Value(90.0)}; call(G.vanface_4276, undefined, t209086, uint32_t(2)); });
(void)({ const Value t209087[] = {P15_95267, ({ const Value t209088[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t209088, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4248, undefined, t209087, uint32_t(4)); });
(void)({ const Value t209089[] = {P15_95267, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2656), Value(0.8), Value(1.6)}; call(G.slats_4247, undefined, t209089, uint32_t(9)); });
(void)({ const Value t209090[] = {P15_95267, Value(38.0), Value(70.0), TX(2634), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7766, undefined, t209090, uint32_t(7)); });
(void)({ const Value t209091[] = {P15_95267, Value(56.0), TX(2650)}; call(G.plate5_7767, undefined, t209091, uint32_t(3)); });
(void)({ const Value t209092 = P15_95267; ({ const Value t209093[] = {({ const Value t209094[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx3_4223, undefined, t209094, uint32_t(5)); }), TX(380)}; invoke(t209092, NM(127), SITE(139576), t209093, uint32_t(2)); }); });
return undefined;
}
// nose 124180
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95337 = c[0]; 
(void)({ Value t209615 = ({ const Value t209614[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_4222, undefined, t209614, uint32_t(4)); }); f5033(P15_95337, t209615, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t209616 = P15_95337; ({ const Value t209617[] = {TX(1999), ({ const Value t209618[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_4222, undefined, t209618, uint32_t(4)); })}; invoke(t209616, NM(287), SITE(139717), t209617, uint32_t(2)); }); });
Value d_95338 = ({ const Value t209619[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t209619, uint32_t(7)); });
(void)({ const Value t209620[] = {P15_95337, d_95338, Value(72.0), Value(86.0)}; call(G.hole2_4248, undefined, t209620, uint32_t(4)); });
(void)({ const Value t209621[] = {P15_95337, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2672), Value(0.7), Value(1.6)}; call(G.slats_4247, undefined, t209621, uint32_t(9)); });
(void)({ const Value t209622 = P15_95337; ({ const Value t209623[] = {({ const Value t209624[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_4224, undefined, t209624, uint32_t(4)); }), TX(246)}; invoke(t209622, NM(127), SITE(139718), t209623, uint32_t(2)); }); });
(void)f5043(P15_95337, 66.0, 42.0, 3.8);
return undefined;
}
// nose 126918
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95855 = c[0]; 
(void)({ Value t212662 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f5051(P15_95855, t212662, made(SHAPE(745), {Value(0.0), Value(2.6)})); });
Value d_95856 = ({ const Value t212663[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_4225, undefined, t212663, uint32_t(7)); });
(void)({ const Value t212664 = P15_95855; ({ const Value t212665[] = {d_95856, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t212664, NM(202), SITE(140727), t212665, uint32_t(2)); }); });
(void)({ const Value t212666[] = {P15_95855, TX(216), ({ const Value t212667[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx3_4223, undefined, t212667, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212666, uint32_t(3)); });
(void)({ const Value t212668[] = {P15_95855, TX(1999), ({ const Value t212669[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx3_4223, undefined, t212669, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212668, uint32_t(3)); });
(void)({ const Value t212670[] = {P15_95855, Value(25.0), Value(48.0), TX(2656), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7766, undefined, t212670, uint32_t(7)); });
(void)({ const Value t212671 = P15_95855; ({ const Value t212672[] = {({ const Value t212673[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx3_4223, undefined, t212673, uint32_t(5)); }), TX(2685)}; invoke(t212671, NM(202), SITE(140728), t212672, uint32_t(2)); }); });
(void)({ const Value t212674 = P15_95855; ({ const Value t212675[] = {({ const Value t212676[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov3_4224, undefined, t212676, uint32_t(3)); }), TX(2634)}; invoke(t212674, NM(202), SITE(140729), t212675, uint32_t(2)); }); });
(void)({ const Value t212677 = P15_95855; ({ const Value t212678[] = {({ const Value t212679[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov3_4224, undefined, t212679, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t212677, NM(202), SITE(140730), t212678, uint32_t(2)); }); });
return undefined;
}
// bonnet 127825
Value w16231(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96052 = c[0]; 
Value d_96053 = ({ const Value t213689[] = {TX(9625)}; call(G.s_4354, undefined, t213689, uint32_t(1)); });
(void)({ const Value t213690 = P15_96052; ({ const Value t213691[] = {d_96053}; invoke(t213690, NM(202), SITE(141040), t213691, uint32_t(1)); }); });
(void)({ const Value t213692 = P15_96052; ({ const Value t213693[] = {d_96053, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(371), Value(0.6)}), listed({Value(0.6), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t213692, NM(266), SITE(141041), t213693, uint32_t(4)); }); });
(void)({ const Value t213694 = P15_96052; ({ const Value t213695[] = {({ const Value t213696[] = {TX(9626)}; call(G.s_4354, undefined, t213696, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t213694, NM(204), SITE(141042), t213695, uint32_t(4)); }); });
(void)({ const Value t213697 = P15_96052; ({ const Value t213698[] = {({ const Value t213699[] = {TX(9627)}; call(G.s_4354, undefined, t213699, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t213697, NM(204), SITE(141043), t213698, uint32_t(4)); }); });
return undefined;
}
// draw 129065
Value w16269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96335 = c[0]; 
(void)({ const Value t216329 = P15_96335; ({ const Value t216330[] = {({ const Value t216331[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring4_4357, undefined, t216331, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t216329, NM(204), SITE(141951), t216330, uint32_t(4)); }); });
(void)({ const Value t216332 = P15_96335; ({ const Value t216333[] = {({ const Value t216334[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring4_4357, undefined, t216334, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t216332, NM(204), SITE(141952), t216333, uint32_t(4)); }); });
(void)({ const Value t216335 = P15_96335; ({ const Value t216336[] = {({ const Value t216337[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring4_4357, undefined, t216337, uint32_t(3)); }), Value(0.3), TX(246), Value(0.7)}; invoke(t216335, NM(204), SITE(141953), t216336, uint32_t(4)); }); });
for (Walk t216338(listed({Value(30.0), Value(150.0), Value(270.0)})); t216338.next();) { Value a2_96336 = t216338.now();
{
double v_96337 = ((num(a2_96336) * M_PI) / 180.0); double c2_96338 = std::cos(v_96337); double t_96339 = std::sin(v_96337);
Value d_96341 = ({ const Value t216339[] = {glue({f16270(4.0, 2.9, c2_96338, t_96339), TX(235), f16270(18.6, 2.0, c2_96338, t_96339), TX(235), f16270(18.6, (-2.0), c2_96338, t_96339), TX(235), f16270(4.0, (-2.9), c2_96338, t_96339), TX(9901)})}; call(G.s_4354, undefined, t216339, uint32_t(1)); });
(void)({ const Value t216340 = P15_96335; ({ const Value t216341[] = {d_96341, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t216340, NM(202), SITE(141954), t216341, uint32_t(2)); }); });
(void)({ const Value t216342 = P15_96335; ({ const Value t216343[] = {d_96341, Value(0.3), TX(246), Value(0.6)}; invoke(t216342, NM(204), SITE(141955), t216343, uint32_t(4)); }); });
for (Walk t216344(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t216344.next();) { const Value t216345 = listOf(t216344.now()); Value r_96344 = element(t216345, 0.0); Value o_96345 = element(t216345, 1.0);
(void)({ const Value t216346 = P15_96335; ({ const Value t216347[] = {({ const Value t216348[] = {Value((c2_96338 * num(r_96344))), Value((t_96339 * num(r_96344))), o_96345}; call(G.ring4_4357, undefined, t216348, uint32_t(3)); }), TX(246)}; invoke(t216346, NM(202), SITE(141956), t216347, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216349 = P15_96335; ({ const Value t216350[] = {({ const Value t216351[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4357, undefined, t216351, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t216349, NM(202), SITE(141957), t216350, uint32_t(2)); }); });
(void)({ const Value t216352 = P15_96335; ({ const Value t216353[] = {({ const Value t216354[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4357, undefined, t216354, uint32_t(3)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t216352, NM(204), SITE(141958), t216353, uint32_t(4)); }); });
{ double i_96346 = 0.0;
for (; (i_96346 < 6.0); (i_96346 = (i_96346 + 1.0))) {
(void)({ const Value t216356 = P15_96335; ({ const Value t216357[] = {({ const Value t216358[] = {Value((std::cos((i_96346 * 1.047)) * 4.4)), Value((std::sin((i_96346 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring4_4357, undefined, t216358, uint32_t(3)); }), TX(246)}; invoke(t216356, NM(202), SITE(141959), t216357, uint32_t(2)); }); });
} }
(void)({ const Value t216359 = P15_96335; ({ const Value t216360[] = {({ const Value t216361[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring4_4357, undefined, t216361, uint32_t(3)); }), TX(246)}; invoke(t216359, NM(202), SITE(141960), t216360, uint32_t(2)); }); });
(void)({ const Value t216362 = P15_96335; ({ const Value t216363[] = {({ const Value t216364[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring4_4357, undefined, t216364, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t216362, NM(204), SITE(141961), t216363, uint32_t(4)); }); });
return undefined;
}
// cut2 132246
Value w16407(const Call& c) { (void)c;     Value d_97116 = c[0]; 
Value t_97117 = ({ const Value t222674 = d_97116; ({ const Value t222675[] = {regex(TX(11318), "g")}; invoke(t222674, NM(641), SITE(144078), t222675, uint32_t(1)); }); }); Value out10_97118 = Value(array());
Value c2_97119 = TX(264); Value p_97120 = Value(array());
for (Walk t222676(t_97117); t222676.next();) { Value q2_97121 = t222676.now();
{
if (truthy(({ const Value t222677 = regex(TX(11319), ""); ({ const Value t222678[] = {q2_97121}; invoke(t222677, NM(231), SITE(144079), t222678, uint32_t(1)); }); }))) {
{
(void)(c2_97119 = q2_97121);
continue;
}
}
(void)({ const Value t222679 = p_97120; ({ const Value t222680[] = {Value(num(q2_97121))}; invoke(t222679, NM(2), SITE(144080), t222680, uint32_t(1)); }); });
if (({ Value t222682 = lengthOf(p_97120, SITE(144081)); equal(t222682, ({ Value t222681 = made(SHAPE(2277), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t222681, c2_97119); })); })) {
{
(void)({ const Value t222683 = out10_97118; ({ const Value t222684[] = {listed({c2_97119, p_97120})}; invoke(t222683, NM(2), SITE(144082), t222684, uint32_t(1)); }); });
(void)(p_97120 = Value(array()));
if (equal(c2_97119, TX(264))) {
(void)(c2_97119 = TX(2035));
}
}
}
}
}
return out10_97118;
}
// front 135461
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97939 = c[0]; 
(void)({ const Value t228125 = P15_97939; ({ const Value t228126[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t228125, NM(754), SITE(146232), t228126, uint32_t(3)); }); });
(void)({ const Value t228127 = P15_97939; ({ const Value t228128[] = {TX(12440), TX(246)}; invoke(t228127, NM(202), SITE(146233), t228128, uint32_t(2)); }); });
Value O2_97940 = ({ const Value t228129[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_4462, undefined, t228129, uint32_t(1)); });
(void)({ const Value t228130[] = {P15_97939, O2_97940, Value(90.75), Value(131.5), made(SHAPE(2279), {Value(0.45), Value(0.3)})}; call(G.shell3_4466, undefined, t228130, uint32_t(5)); });
(void)({ const Value t228131[] = {P15_97939, ({ const Value t228132[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_4462, undefined, t228132, uint32_t(1)); }), ({ const Value t228133[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4462, undefined, t228133, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane8_4467, undefined, t228131, uint32_t(5)); });
(void)({ const Value t228134 = P15_97939; ({ const Value t228135[] = {TX(12441), Value(1.0), TX(246)}; invoke(t228134, NM(204), SITE(146234), t228135, uint32_t(3)); }); });
(void)({ const Value t228136 = P15_97939; ({ const Value t228137[] = {TX(12442), Value(1.0), TX(246)}; invoke(t228136, NM(204), SITE(146235), t228137, uint32_t(3)); }); });
(void)({ const Value t228138 = P15_97939; ({ const Value t228139[] = {({ const Value t228140[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4462, undefined, t228140, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(293), Value(0.75)}), listed({Value(0.45), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.15)})})}; invoke(t228138, NM(266), SITE(146236), t228139, uint32_t(4)); }); });
(void)({ const Value t228141[] = {P15_97939, TX(12443), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.6)}), listed({Value(1.0), TX(371), Value(0.35)})})}; call(G.side5_4470, undefined, t228141, uint32_t(5)); });
for (Walk t228142(listed({Value(1.0)})); t228142.next();) { Value x_97946 = t228142.now();
(void)({ const Value t228143 = P15_97939; ({ const Value t228144[] = {TX(12444), Value(0.5), TX(371), Value(0.7)}; invoke(t228143, NM(579), SITE(146237), t228144, uint32_t(4)); }); });
}
(void)({ const Value t228145 = P15_97939; ({ const Value t228146[] = {TX(12445), Value(0.95), TX(246), Value(0.85)}; invoke(t228145, NM(204), SITE(146238), t228146, uint32_t(4)); }); });
(void)({ const Value t228147 = P15_97939; ({ const Value t228148[] = {TX(12446), Value(0.6), TX(246), Value(0.75)}; invoke(t228147, NM(579), SITE(146239), t228148, uint32_t(4)); }); });
(void)({ const Value t228149 = P15_97939; ({ const Value t228150[] = {TX(12447), Value(0.4), TX(2629), Value(0.55)}; invoke(t228149, NM(579), SITE(146240), t228150, uint32_t(4)); }); });
(void)({ const Value t228151[] = {P15_97939, TX(12448), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.35), TX(293), Value(0.5)}), listed({Value(0.7), TX(371), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.4)})})}; call(G.side5_4470, undefined, t228151, uint32_t(5)); });
Value L5_97941 = TX(12449);
(void)({ const Value t228152 = P15_97939; ({ const Value t228153[] = {TX(12450), TX(293), Value(0.45)}; invoke(t228152, NM(127), SITE(146241), t228153, uint32_t(3)); }); });
(void)({ const Value t228154 = P15_97939; ({ const Value t228155[] = {TX(12451), Value(0.4), TX(371), Value(0.5)}; invoke(t228154, NM(579), SITE(146242), t228155, uint32_t(4)); }); });
(void)({ const Value t228156 = P15_97939; ({ const Value t228157[] = {L5_97941, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t228156, NM(127), SITE(146243), t228157, uint32_t(2)); }); });
Value i_97942 = TX(12452);
(void)({ const Value t228158 = P15_97939; ({ const Value t228159[] = {i_97942, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t228158, NM(127), SITE(146244), t228159, uint32_t(2)); }); });
(void)({ const Value t228160 = P15_97939; ({ const Value t228161[] = {i_97942, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t228160, NM(1923), SITE(146245), t228161, uint32_t(4)); }); });
(void)({ const Value t228162 = P15_97939; ({ const Value t228163[] = {TX(12453), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t228162, NM(127), SITE(146246), t228163, uint32_t(2)); }); });
(void)({ const Value t228164 = P15_97939; ({ const Value t228165[] = {({ const Value t228166[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4464, undefined, t228166, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228164, NM(127), SITE(146247), t228165, uint32_t(2)); }); });
(void)({ const Value t228167 = P15_97939; ({ const Value t228168[] = {({ const Value t228169[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_4464, undefined, t228169, uint32_t(5)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t228167, NM(579), SITE(146248), t228168, uint32_t(4)); }); });
(void)({ const Value t228170 = P15_97939; ({ const Value t228171[] = {({ const Value t228172[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_4465, undefined, t228172, uint32_t(3)); }), TX(246)}; invoke(t228170, NM(127), SITE(146249), t228171, uint32_t(2)); }); });
(void)({ const Value t228173 = P15_97939; ({ const Value t228174[] = {TX(216), ({ const Value t228175[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_4465, undefined, t228175, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t228173, NM(287), SITE(146250), t228174, uint32_t(3)); }); });
if (!truthy(({ const Value t228176[] = {P15_97939, TX(216)}; call(G.on2_4468, undefined, t228176, uint32_t(2)); }))) {
(void)({ const Value t228177 = P15_97939; ({ const Value t228178[] = {({ const Value t228179[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_4465, undefined, t228179, uint32_t(3)); }), TX(267), Value(0.7)}; invoke(t228177, NM(127), SITE(146251), t228178, uint32_t(3)); }); });
}
(void)({ const Value t228180 = P15_97939; ({ const Value t228181[] = {TX(9215), ({ const Value t228182[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_4465, undefined, t228182, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t228180, NM(287), SITE(146252), t228181, uint32_t(3)); }); });
(void)({ const Value t228183 = P15_97939; ({ const Value t228184[] = {({ const Value t228185[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_4465, undefined, t228185, uint32_t(3)); }), TX(246), Value(0.5)}; invoke(t228183, NM(127), SITE(146253), t228184, uint32_t(3)); }); });
(void)({ const Value t228186 = P15_97939; ({ const Value t228187[] = {TX(1999), TX(12454), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t228186, NM(287), SITE(146254), t228187, uint32_t(3)); }); });
for (Walk t228188(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t228188.next();) { Value x_97947 = t228188.now();
(void)({ const Value t228189 = P15_97939; ({ const Value t228190[] = {glue({TX(264), x_97947, TX(11352), add(x_97947, Value(0.6)), TX(12455)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t228189, NM(579), SITE(146255), t228190, uint32_t(4)); }); });
}
(void)({ const Value t228191 = P15_97939; ({ const Value t228192[] = {TX(12456), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t228191, NM(579), SITE(146256), t228192, uint32_t(4)); }); });
(void)({ const Value t228193 = P15_97939; ({ const Value t228194[] = {TX(12457), TX(267), Value(0.22)}; invoke(t228193, NM(127), SITE(146257), t228194, uint32_t(3)); }); });
(void)({ const Value t228195 = P15_97939; ({ const Value t228196[] = {L5_97941, Value(0.5), TX(246), Value(0.85)}; invoke(t228195, NM(579), SITE(146258), t228196, uint32_t(4)); }); });
(void)({ const Value t228197 = P15_97939; ({ const Value t228198[] = {({ const Value t228199[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_4462, undefined, t228199, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.45), TX(293), Value(0.25)}), listed({Value(0.8), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.0)})})}; invoke(t228197, NM(266), SITE(146259), t228198, uint32_t(4)); }); });
(void)({ const Value t228200 = P15_97939; ({ const Value t228201[] = {TX(12458), TX(371), Value(0.55)}; invoke(t228200, NM(127), SITE(146260), t228201, uint32_t(3)); }); });
(void)({ const Value t228202 = P15_97939; ({ const Value t228203[] = {TX(12458), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.3)})})}; invoke(t228202, NM(1923), SITE(146261), t228203, uint32_t(4)); }); });
(void)({ const Value t228204 = P15_97939; ({ const Value t228205[] = {TX(12459), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t228204, NM(579), SITE(146262), t228205, uint32_t(4)); }); });
Value e_97943 = TX(12460);
(void)({ const Value t228206 = P15_97939; ({ const Value t228207[] = {e_97943, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(371), Value(0.05)}), listed({Value(0.8), TX(371), Value(0.3)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; invoke(t228206, NM(266), SITE(146263), t228207, uint32_t(4)); }); });
(void)({ const Value t228208 = P15_97939; ({ const Value t228209[] = {TX(12461), Value(0.4), TX(2629), Value(0.5)}; invoke(t228208, NM(579), SITE(146264), t228209, uint32_t(4)); }); });
Value m3_97944 = TX(12462);
(void)({ const Value t228210 = P15_97939; ({ const Value t228211[] = {m3_97944, TX(246)}; invoke(t228210, NM(202), SITE(146265), t228211, uint32_t(2)); }); });
for (Walk t228212(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t228212.next();) { const Value t228213 = listOf(t228212.now()); Value y_97948 = element(t228213, 0.0); Value x_97949 = element(t228213, 1.0);
(void)({ const Value t228214 = P15_97939; ({ const Value t228215[] = {glue({TX(264), Value((-num(x_97949))), TX(1), add(y_97948, Value(0.4)), TX(12463), Value((num(y_97948) - 0.4)), TX(9411), Value((num(y_97948) - 0.4)), TX(235), x_97949, TX(1), add(y_97948, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t228214, NM(204), SITE(146266), t228215, uint32_t(4)); }); });
}
(void)({ const Value t228216 = P15_97939; ({ const Value t228217[] = {TX(12464), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t228216, NM(579), SITE(146267), t228217, uint32_t(4)); }); });
(void)({ const Value t228218 = P15_97939; ({ const Value t228219[] = {TX(12465), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t228218, NM(579), SITE(146268), t228219, uint32_t(4)); }); });
(void)({ const Value t228220 = P15_97939; ({ const Value t228221[] = {m3_97944, Value(0.5), TX(246), Value(0.8)}; invoke(t228220, NM(204), SITE(146269), t228221, uint32_t(4)); }); });
Value b_97945 = TX(12466);
(void)({ const Value t228222 = P15_97939; ({ const Value t228223[] = {b_97945, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.6), TX(293), Value(0.6)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t228222, NM(266), SITE(146270), t228223, uint32_t(4)); }); });
(void)({ const Value t228224 = P15_97939; ({ const Value t228225[] = {TX(12467), Value(0.35), TX(2629), Value(0.4)}; invoke(t228224, NM(204), SITE(146271), t228225, uint32_t(4)); }); });
(void)({ const Value t228226 = P15_97939; ({ const Value t228227[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t228226, NM(670), SITE(146272), t228227, uint32_t(4)); }); });
return undefined;
}
// g 135756
Value f16574(double d_98060) { Globals& G = *now_; 
return ({ const Value t228608[] = {glue({TX(2651), Value((61.0 - d_98060)), TX(12503), Value((61.4 - d_98060)), TX(2652), Value((88.0 + d_98060)), TX(1), Value((61.5 - d_98060)), TX(235), Value((90.0 + d_98060)), TX(1), Value((62.6 - d_98060)), TX(235), Value((90.6 + d_98060)), TX(12535), Value((90.4 + d_98060)), TX(12536), Value((90.0 + d_98060)), TX(1), Value((78.6 + d_98060)), TX(235), Value((88.0 + d_98060)), TX(1), Value((79.6 + d_98060)), TX(12506), Value((79.8 + d_98060)), TX(12537), Value((80.6 + d_98060)), TX(9411), Value((80.8 + d_98060)), TX(2680), Value((80.8 + d_98060))})}; call(G.sym_4430, undefined, t228608, uint32_t(1)); });
}
// strip6 136604
Value f16600(double y02_98285, double y12_98286) { 
Value d_98287 = glue({TX(264), ({ const Value t230080 = f16599(y02_98285, 0.0); ({ const Value t230081[] = {Value(1.0)}; invoke(t230080, NM(195), SITE(147006), t230081, uint32_t(1)); }); }), TX(1), Value(y02_98285)});
{ double y_98288 = y02_98285;
for (; (y_98288 <= (y12_98286 + 0.01)); (void)(y_98288 = (y_98288 + ((y12_98286 - y02_98285) / 4.0)))) {
(void)(d_98287 = ({ Value t230087 = d_98287; add(t230087, glue({TX(245), ({ const Value t230083 = f16599(y_98288, 1.0); ({ const Value t230084[] = {Value(1.0)}; invoke(t230083, NM(195), SITE(147007), t230084, uint32_t(1)); }); }), TX(1), ({ const Value t230085 = Value(y_98288); ({ const Value t230086[] = {Value(1.0)}; invoke(t230085, NM(195), SITE(147008), t230086, uint32_t(1)); }); })})); }));
} }
{ double y_98289 = y12_98286;
for (; (y_98289 >= (y02_98285 - 0.01)); (void)(y_98289 = (y_98289 - ((y12_98286 - y02_98285) / 4.0)))) {
(void)(d_98287 = ({ Value t230093 = d_98287; add(t230093, glue({TX(245), ({ const Value t230089 = f16599(y_98289, 0.0); ({ const Value t230090[] = {Value(1.0)}; invoke(t230089, NM(195), SITE(147009), t230090, uint32_t(1)); }); }), TX(1), ({ const Value t230091 = Value(y_98289); ({ const Value t230092[] = {Value(1.0)}; invoke(t230091, NM(195), SITE(147010), t230092, uint32_t(1)); }); })})); }));
} }
return add(d_98287, TX(266));
}
// bonnet 138253
Value w16655(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98663 = c[0]; 
Value d_98664 = ({ const Value t233157[] = {TX(13417)}; call(G.shut_4381, undefined, t233157, uint32_t(1)); });
(void)({ const Value t233158 = P15_98663; ({ const Value t233159[] = {d_98664}; invoke(t233158, NM(202), SITE(148099), t233159, uint32_t(1)); }); });
(void)({ const Value t233160 = P15_98663; ({ const Value t233161[] = {d_98664, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t233160, NM(266), SITE(148100), t233161, uint32_t(4)); }); });
(void)({ const Value t233162 = P15_98663; ({ const Value t233163[] = {({ const Value t233164[] = {TX(13418)}; call(G.run4_4382, undefined, t233164, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t233162, NM(204), SITE(148101), t233163, uint32_t(4)); }); });
(void)({ const Value t233165 = P15_98663; ({ const Value t233166[] = {({ const Value t233167[] = {TX(13419)}; call(G.run4_4382, undefined, t233167, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.6)}; invoke(t233165, NM(204), SITE(148102), t233166, uint32_t(4)); }); });
return undefined;
}
// rear 138533
Value w16675(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98742 = c[0]; 
Value T6_98743 = ({ const Value t233692[] = {P15_98742}; call(G.top2_4536, undefined, t233692, uint32_t(1)); });
(void)({ const Value t233693 = P15_98742; ({ const Value t233694[] = {({ const Value t233695[] = {TX(13496)}; call(G.half2_4379, undefined, t233695, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t233693, NM(202), SITE(148290), t233694, uint32_t(2)); }); });
(void)({ const Value t233696 = P15_98742; ({ const Value t233697[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t233696, NM(754), SITE(148291), t233697, uint32_t(3)); }); });
for (Walk t233698(listed({Value(1.0), Value((-1.0))})); t233698.next();) { Value s2_98747 = t233698.now();
{
Value d_98748 = ({ const Value t233699[] = {glue({Value((num(s2_98747) * 15.0)), TX(13497), Value((num(s2_98747) * 20.0)), TX(13498), Value((num(s2_98747) * 58.0)), TX(9582), Value((num(s2_98747) * 60.0)), TX(13499)})}; call(G.shut_4381, undefined, t233699, uint32_t(1)); });
(void)({ const Value t233700 = P15_98742; ({ const Value t233701[] = {d_98748, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t233700, NM(266), SITE(148292), t233701, uint32_t(4)); }); });
}
}
(void)({ const Value t233702 = P15_98742; ({ const Value t233703[] = {TX(13500), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t233702, NM(579), SITE(148293), t233703, uint32_t(4)); }); });
(void)({ const Value t233704 = P15_98742; ({ const Value t233705[] = {TX(13501), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t233704, NM(579), SITE(148294), t233705, uint32_t(4)); }); });
Value G21_98744 = ({ const Value t233706[] = {TX(13502)}; call(G.half2_4379, undefined, t233706, uint32_t(1)); });
(void)({ const Value t233707 = P15_98742; ({ const Value t233708[] = {G21_98744, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t233707, NM(202), SITE(148295), t233708, uint32_t(2)); }); });
(void)({ const Value t233709 = P15_98742; ({ const Value t233710[] = {G21_98744, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.6), TX(246), Value(0.12)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t233709, NM(266), SITE(148296), t233710, uint32_t(4)); }); });
(void)({ const Value t233711 = P15_98742; ({ const Value t233712[] = {G21_98744, Value(0.5), TX(246), Value(0.8)}; invoke(t233711, NM(204), SITE(148297), t233712, uint32_t(4)); }); });
(void)({ const Value t233713 = P15_98742; ({ const Value t233714[] = {({ const Value t233715[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov4_4383, undefined, t233715, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t233713, NM(202), SITE(148298), t233714, uint32_t(2)); }); });
(void)({ const Value t233716 = P15_98742; ({ const Value t233717[] = {({ const Value t233718[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov4_4383, undefined, t233718, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t233716, NM(204), SITE(148299), t233717, uint32_t(4)); }); });
(void)({ const Value t233719 = P15_98742; ({ const Value t233720[] = {TX(13503), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t233719, NM(579), SITE(148300), t233720, uint32_t(4)); }); });
(void)({ const Value t233721 = P15_98742; ({ const Value t233722[] = {TX(13504), Value(0.5), TX(267), Value(0.3)}; invoke(t233721, NM(579), SITE(148301), t233722, uint32_t(4)); }); });
(void)({ const Value t233723 = P15_98742; ({ const Value t233724[] = {TX(13505), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t233723, NM(579), SITE(148302), t233724, uint32_t(4)); }); });
(void)({ const Value t233725 = P15_98742; ({ const Value t233726[] = {({ const Value t233727[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box7_4384, undefined, t233727, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t233725, NM(202), SITE(148303), t233726, uint32_t(2)); }); });
(void)({ const Value t233728 = P15_98742; ({ const Value t233729[] = {TX(13506), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t233728, NM(127), SITE(148304), t233729, uint32_t(2)); }); });
(void)({ const Value t233730 = P15_98742; ({ const Value t233731[] = {({ const Value t233732[] = {TX(13507)}; call(G.shut_4381, undefined, t233732, uint32_t(1)); }), TX(403)}; invoke(t233730, NM(127), SITE(148305), t233731, uint32_t(2)); }); });
(void)({ const Value t233733 = P15_98742; ({ const Value t233734[] = {({ const Value t233735[] = {TX(13507)}; call(G.shut_4381, undefined, t233735, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.6), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.05)})})}; invoke(t233733, NM(1923), SITE(148306), t233734, uint32_t(4)); }); });
(void)({ const Value t233736 = P15_98742; ({ const Value t233737[] = {({ const Value t233738[] = {TX(13508)}; call(G.run4_4382, undefined, t233738, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t233736, NM(579), SITE(148307), t233737, uint32_t(4)); }); });
(void)({ const Value t233739 = P15_98742; ({ const Value t233740[] = {({ const Value t233741[] = {TX(13509)}; call(G.shut_4381, undefined, t233741, uint32_t(1)); }), TX(403), Value(0.42)}; invoke(t233739, NM(127), SITE(148308), t233740, uint32_t(3)); }); });
Value D10_98745 = ({ const Value t233742[] = {TX(13510)}; call(G.half2_4379, undefined, t233742, uint32_t(1)); });
(void)({ const Value t233743 = P15_98742; ({ const Value t233744[] = {D10_98745, T6_98743}; invoke(t233743, NM(202), SITE(148309), t233744, uint32_t(2)); }); });
(void)({ const Value t233745 = P15_98742; ({ const Value t233746[] = {D10_98745, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.18), TX(246), Value(0.08)}), listed({Value(0.5), TX(246), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.32)})})}; invoke(t233745, NM(266), SITE(148310), t233746, uint32_t(4)); }); });
(void)({ const Value t233747 = P15_98742; ({ const Value t233748[] = {D10_98745, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(246), Value(0.34)}), listed({Value(0.16), TX(246), Value(0.04)}), listed({Value(0.3), TX(246), Value(0.14)}), listed({Value(0.42), TX(267), Value(0.04)}), listed({Value(0.5), TX(267), Value(0.1)}), listed({Value(0.58), TX(267), Value(0.04)}), listed({Value(0.7), TX(246), Value(0.14)}), listed({Value(0.84), TX(246), Value(0.04)}), listed({Value(1.0), TX(246), Value(0.34)})})}; invoke(t233747, NM(1922), SITE(148311), t233748, uint32_t(4)); }); });
(void)({ const Value t233749 = P15_98742; ({ const Value t233750[] = {({ const Value t233751[] = {TX(13511)}; call(G.run4_4382, undefined, t233751, uint32_t(1)); }), Value(0.4), TX(246), Value(0.45)}; invoke(t233749, NM(204), SITE(148312), t233750, uint32_t(4)); }); });
(void)({ const Value t233752 = P15_98742; ({ const Value t233753[] = {({ const Value t233754[] = {TX(13512)}; call(G.run4_4382, undefined, t233754, uint32_t(1)); }), Value(0.4), TX(246), Value(0.45)}; invoke(t233752, NM(204), SITE(148313), t233753, uint32_t(4)); }); });
(void)({ const Value t233755 = P15_98742; ({ const Value t233756[] = {({ const Value t233757[] = {TX(13513)}; call(G.shut_4381, undefined, t233757, uint32_t(1)); }), TX(246), Value(0.5)}; invoke(t233755, NM(127), SITE(148314), t233756, uint32_t(3)); }); });
Value L5_98746 = ({ const Value t233758[] = {TX(13514)}; call(G.half2_4379, undefined, t233758, uint32_t(1)); });
(void)({ const Value t233759 = P15_98742; ({ const Value t233760[] = {L5_98746, T6_98743}; invoke(t233759, NM(202), SITE(148315), t233760, uint32_t(2)); }); });
(void)({ const Value t233761 = P15_98742; ({ const Value t233762[] = {L5_98746, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.06)})})}; invoke(t233761, NM(266), SITE(148316), t233762, uint32_t(4)); }); });
(void)({ const Value t233763 = P15_98742; ({ const Value t233764[] = {({ const Value t233765[] = {TX(13515)}; call(G.half2_4379, undefined, t233765, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t233763, NM(202), SITE(148317), t233764, uint32_t(2)); }); });
(void)({ const Value t233766 = P15_98742; ({ const Value t233767[] = {({ const Value t233768[] = {TX(13515)}; call(G.half2_4379, undefined, t233768, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(267), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t233766, NM(266), SITE(148318), t233767, uint32_t(4)); }); });
{ double x_98749 = 5.0;
for (; (x_98749 < 86.0); (void)(x_98749 = (x_98749 + 10.0))) {
(void)({ const Value t233770 = P15_98742; ({ const Value t233771[] = {({ const Value t233772[] = {Value(x_98749), Value(63.0), Value(0.5)}; call(G.ov4_4383, undefined, t233772, uint32_t(3)); }), TX(246), Value(0.7)}; invoke(t233770, NM(127), SITE(148319), t233771, uint32_t(3)); }); });
} }
(void)({ const Value t233773 = P15_98742; ({ const Value t233774[] = {({ const Value t233775[] = {TX(13515)}; call(G.half2_4379, undefined, t233775, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t233773, NM(204), SITE(148320), t233774, uint32_t(4)); }); });
(void)({ const Value t233776 = P15_98742; ({ const Value t233777[] = {({ const Value t233778[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box7_4384, undefined, t233778, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t233776, NM(127), SITE(148321), t233777, uint32_t(2)); }); });
(void)({ const Value t233779 = P15_98742; ({ const Value t233780[] = {TX(1999), ({ const Value t233781[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box7_4384, undefined, t233781, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t233779, NM(287), SITE(148322), t233780, uint32_t(3)); }); });
(void)({ const Value t233782 = P15_98742; ({ const Value t233783[] = {TX(47), ({ const Value t233784[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box7_4384, undefined, t233784, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t233782, NM(287), SITE(148323), t233783, uint32_t(3)); }); });
(void)({ const Value t233785 = P15_98742; ({ const Value t233786[] = {({ const Value t233787[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box7_4384, undefined, t233787, uint32_t(5)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t233785, NM(579), SITE(148324), t233786, uint32_t(4)); }); });
(void)({ const Value t233788 = P15_98742; ({ const Value t233789[] = {({ const Value t233790[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov4_4383, undefined, t233790, uint32_t(3)); }), TX(246)}; invoke(t233788, NM(202), SITE(148325), t233789, uint32_t(2)); }); });
(void)({ const Value t233791 = P15_98742; ({ const Value t233792[] = {TX(1702), ({ const Value t233793[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov4_4383, undefined, t233793, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t233791, NM(287), SITE(148326), t233792, uint32_t(3)); }); });
if (!truthy(get(get(P15_98742, NM(143), SITE(148327)), NM(1147), SITE(148328)))) {
{
(void)({ const Value t233794 = P15_98742; ({ const Value t233795[] = {TX(13516), T6_98743}; invoke(t233794, NM(127), SITE(148329), t233795, uint32_t(2)); }); });
(void)({ const Value t233796 = P15_98742; ({ const Value t233797[] = {TX(13516), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t233796, NM(1923), SITE(148330), t233797, uint32_t(4)); }); });
(void)({ const Value t233798 = P15_98742; ({ const Value t233799[] = {TX(13517), TX(403)}; invoke(t233798, NM(127), SITE(148331), t233799, uint32_t(2)); }); });
(void)({ const Value t233800 = P15_98742; ({ const Value t233801[] = {TX(13518), Value(2.4), TX(246)}; invoke(t233800, NM(579), SITE(148332), t233801, uint32_t(3)); }); });
(void)({ const Value t233802 = P15_98742; ({ const Value t233803[] = {TX(13519), Value(1.1), TX(246)}; invoke(t233802, NM(579), SITE(148333), t233803, uint32_t(3)); }); });
Value W9_98750 = TX(13520);
(void)({ const Value t233804 = P15_98742; ({ const Value t233805[] = {W9_98750, TX(403)}; invoke(t233804, NM(202), SITE(148334), t233805, uint32_t(2)); }); });
(void)({ const Value t233806 = P15_98742; ({ const Value t233807[] = {W9_98750, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.6), TX(371), Value(0.5)}), listed({Value(0.86), TX(371), Value(0.1)}), listed({Value(0.94), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t233806, NM(266), SITE(148335), t233807, uint32_t(4)); }); });
(void)({ const Value t233808 = P15_98742; ({ const Value t233809[] = {W9_98750, Value(0.4), TX(2629), Value(0.7)}; invoke(t233808, NM(204), SITE(148336), t233809, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 139457
Value w16740(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99170 = c[0]; Value L5_99171 = c[1]; Value X_99172 = c[2]; 
const Value t235351 = listOf(({ const Value t235350[] = {P15_99170, L5_99171, X_99172, made(SHAPE(2286), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_4553, undefined, t235350, uint32_t(4)); })); Value x_99173 = element(t235351, 0.0); Value y_99174 = element(t235351, 1.0);
(void)({ const Value t235352[] = {P15_99170, ({ const Value t235353[] = {Value((num(x_99173) * 0.66)), Value(0.0), Value((num(x_99173) * 0.6)), Value((num(y_99174) - 8.0))}; call(G.two8_4562, undefined, t235353, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_4555, undefined, t235352, uint32_t(4)); });
(void)({ const Value t235354[] = {P15_99170, Value((num(x_99173) * 0.66)), Value((num(x_99173) * 0.6)), Value(0.0), Value((num(y_99174) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_4550, undefined, t235354, uint32_t(7)); });
(void)({ const Value t235355[] = {P15_99170, Value((num(x_99173) * 0.33)), Value((num(x_99173) * 0.31)), Value((num(L5_99171) * 0.22)), Value((num(L5_99171) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2294), {Value(14.0), Value(12.0)})}; call(G.swell_4550, undefined, t235355, uint32_t(8)); });
if (!truthy(get(get(P15_99170, NM(143), SITE(148804)), NM(409), SITE(148805)))) {
(void)({ const Value t235356[] = {P15_99170, ({ const Value t235357[] = {Value((num(x_99173) * 0.33)), Value((num(L5_99171) * 0.22)), Value((num(x_99173) * 0.31)), Value((num(L5_99171) * 0.8))}; call(G.between4_4564, undefined, t235357, uint32_t(4)); }), Value(0.0), y_99174, Value(0.13)}; call(G.raise_4556, undefined, t235356, uint32_t(5)); });
}
double a2_99175 = (num(x_99173) * 0.2); double b_99176 = (num(L5_99171) * 0.42); double c2_99177 = (num(L5_99171) * 0.64);
(void)({ const Value t235358[] = {P15_99170, listed({listed({Value((-a2_99175)), Value(b_99176)}), listed({Value(a2_99175), Value(b_99176)}), listed({Value(a2_99175), Value(c2_99177)}), listed({Value((-a2_99175)), Value(c2_99177)})}), made(SHAPE(2302), {Value(1.0), Value(2.2)})}; call(G.hole3_4557, undefined, t235358, uint32_t(3)); });
{ double i_99178 = 1.0;
for (; (i_99178 < 7.0); (i_99178 = (i_99178 + 1.0))) {
{
double e_99179 = (b_99176 + (((c2_99177 - b_99176) * i_99178) / 7.0));
(void)({ const Value t235360 = P15_99170; ({ const Value t235361[] = {glue({TX(264), ({ const Value t235362[] = {Value(((-a2_99175) + 0.6))}; call(G.N5_4549, undefined, t235362, uint32_t(1)); }), TX(1), ({ const Value t235363[] = {Value(e_99179)}; call(G.N5_4549, undefined, t235363, uint32_t(1)); }), TX(245), ({ const Value t235364[] = {Value((a2_99175 - 0.6))}; call(G.N5_4549, undefined, t235364, uint32_t(1)); }), TX(1), ({ const Value t235365[] = {Value(e_99179)}; call(G.N5_4549, undefined, t235365, uint32_t(1)); })}), Value(1.3), TX(2634), Value(1.0)}; invoke(t235360, NM(204), SITE(148806), t235361, uint32_t(4)); }); });
(void)({ const Value t235366 = P15_99170; ({ const Value t235367[] = {glue({TX(264), ({ const Value t235368[] = {Value(((-a2_99175) + 0.6))}; call(G.N5_4549, undefined, t235368, uint32_t(1)); }), TX(1), ({ const Value t235369[] = {Value((e_99179 + 0.5))}; call(G.N5_4549, undefined, t235369, uint32_t(1)); }), TX(245), ({ const Value t235370[] = {Value((a2_99175 - 0.6))}; call(G.N5_4549, undefined, t235370, uint32_t(1)); }), TX(1), ({ const Value t235371[] = {Value((e_99179 + 0.5))}; call(G.N5_4549, undefined, t235371, uint32_t(1)); })}), Value(0.35), TX(2656), Value(0.8)}; invoke(t235366, NM(204), SITE(148807), t235367, uint32_t(4)); }); });
}
} }
(void)({ const Value t235372 = P15_99170; ({ const Value t235373[] = {({ const Value t235374[] = {Value(((-num(x_99173)) * 0.74)), Value(1.0), Value((num(x_99173) * 0.74)), Value(4.4), Value(1.0)}; call(G.box9_4559, undefined, t235374, uint32_t(5)); }), TX(246), Value(0.92)}; invoke(t235372, NM(202), SITE(148808), t235373, uint32_t(3)); }); });
return undefined;
}
// function 140134
Value w16857(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_99655 = c[0]; 
return Value((!truthy(({ const Value t236337 = get(i_99655, NM(1844), SITE(149344)); !truthy(t236337) ? t236337 : Value(!truthy(get(i_99655, NM(1033), SITE(149345)))); })) && ({ Value t236338 = get(i_99655, NM(114), SITE(149346)); less(t236338, Value((num(get(get(self, NM(763), SITE(149347)), NM(78), SITE(149348))) - 55.0)), 1); })));
}
// paintSky 140174
Value w16862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99668 = c[0]; 
(void)({ const Value t236366 = self; ({ const Value t236367[] = {TX(1622), get(q2_99668, NM(146), SITE(149393)), ({ const Value t236368 = get(self, NM(347), SITE(149394)); ({ const Value t236369[] = {q2_99668}; invoke(t236368, NM(297), SITE(149395), t236369, uint32_t(1)); }); })}; invoke(t236366, NM(1135), SITE(149396), t236367, uint32_t(3)); }); });
(void)({ const Value t236370 = get(self, NM(339), SITE(149397)); invoke(t236370, NM(757), SITE(149398), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 140212
Value w16868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_99676 = c[0]; Value world_99677 = c[1]; Value t236386 = c[2]; if (t236386.undef()) t236386 = Value(object()); const Value t236387 = t236386; needObject(t236387); Value t236388 = get(t236387, NM(3505), SITE(149407)); if (t236388.undef()) t236388 = Value(false); Value local2_99678 = t236388; 
(void)({ const Value t236389 = gl_99676; set(self, NM(339), t236389, SITE(149408)); t236389; });
(void)({ const Value t236390 = world_99677; set(self, NM(4), t236390, SITE(149409)); t236390; });
(void)({ const Value t236391 = construct(global(NM(439), SITE(149410)), nullptr, uint32_t(0)); set(self, NM(143), t236391, SITE(149411)); t236391; });
(void)({ const Value t236392 = Value(array()); set(self, NM(763), t236392, SITE(149412)); t236392; });
(void)({ const Value t236393 = Value(array()); set(self, NM(1745), t236393, SITE(149413)); t236393; });
(void)({ const Value t236394 = construct(global(NM(439), SITE(149414)), nullptr, uint32_t(0)); set(self, NM(1503), t236394, SITE(149415)); t236394; });
(void)({ const Value t236395 = construct(global(NM(439), SITE(149416)), nullptr, uint32_t(0)); set(self, NM(218), t236395, SITE(149417)); t236395; });
(void)({ const Value t236396 = construct(global(NM(439), SITE(149418)), nullptr, uint32_t(0)); set(self, NM(326), t236396, SITE(149419)); t236396; });
(void)({ const Value t236397 = construct(global(NM(439), SITE(149420)), nullptr, uint32_t(0)); set(self, NM(823), t236397, SITE(149421)); t236397; });
(void)({ const Value t236398 = construct(global(NM(439), SITE(149422)), nullptr, uint32_t(0)); set(self, NM(363), t236398, SITE(149423)); t236398; });
(void)({ const double t236399 = 0.0; set(self, NM(1941), Value(t236399), SITE(149424)); t236399; });
(void)({ const Value t236400 = null; set(self, NM(2806), t236400, SITE(149425)); t236400; });
(void)({ const Value t236401 = null; set(self, NM(347), t236401, SITE(149426)); t236401; });
(void)({ const Value t236402 = made(SHAPE(482), {Value(function(w16869, "get", 1, {self}, 2))}); set(self, NM(1397), t236402, SITE(149427)); t236402; });
(void)({ const double t236403 = 0.0; set(self, NM(3506), Value(t236403), SITE(149428)); t236403; });
Value set8_99679 = made(SHAPE(2326), {get(world_99677, NM(137), SITE(149429)), get(get(world_99677, NM(79), SITE(149430)), NM(50), SITE(149431)), get(world_99677, NM(377), SITE(149432)), get(world_99677, NM(438), SITE(149433)), get(world_99677, NM(123), SITE(149434)), get(world_99677, NM(440), SITE(149435)), ({ const Value t236405 = get(world_99677, NM(1435), SITE(149436)); !truthy(t236405) ? t236405 : ({ Obj* t236404 = object(1); copyInto(t236404, get(world_99677, NM(1435), SITE(149437))); Value{t236404}; }); }), get(world_99677, NM(3324), SITE(149438))});
if (((!truthy(local2_99678) && !equal(Value(kindOf(globalOr(NM(3502)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2021)))), TX(0)))) {
{ try {
(void)({ const Value t236407[] = {G.tired_4596}; call(global(NM(1291), SITE(149439)), undefined, t236407, uint32_t(1)); });
(void)({ const Value t236409 = ({ const Value t236408 = G.spare2_4593; truthy(t236408) ? t236408 : call(G.born_4592, undefined, nullptr, uint32_t(0)); }); set(self, NM(164), t236409, SITE(149440)); t236409; });
(void)(G.spare2_4593 = null);
(void)({ const double t236410 = (G.calls_4595 = (G.calls_4595 + 1.0)); set(set8_99679, NM(146), Value(t236410), SITE(149441)); t236410; });
(void)({ const Value t236411[] = {get(self, NM(164), SITE(149442)), get(set8_99679, NM(146), SITE(149443)), get(self, NM(763), SITE(149444))}; call(G.hear_4597, undefined, t236411, uint32_t(3)); });
(void)({ Value t236413 = get(self, NM(164), SITE(149445)); ({ const Value t236412 = Value(function(w16870, "", 1, {self}, 2)); set(t236413, NM(3507), t236412, SITE(149446)); t236412; }); });
(void)({ const Value t236414 = get(self, NM(164), SITE(149447)); ({ const Value t236415[] = {made(SHAPE(1133), {set8_99679})}; invoke(t236414, NM(2759), SITE(149448), t236415, uint32_t(1)); }); });
(void)({ const Value t236417 = ({ const Value t236416 = G.spare22_4594; truthy(t236416) ? t236416 : call(G.born_4592, undefined, nullptr, uint32_t(0)); }); set(self, NM(614), t236417, SITE(149449)); t236417; });
(void)(G.spare22_4594 = null);
(void)({ const Value t236418[] = {get(self, NM(614), SITE(149450)), get(set8_99679, NM(146), SITE(149451)), get(self, NM(763), SITE(149452)), Value(true)}; call(G.hear_4597, undefined, t236418, uint32_t(4)); });
(void)({ Value t236420 = get(self, NM(614), SITE(149453)); ({ const Value t236419 = Value(function(w16871, "", 0, {self}, 2)); set(t236420, NM(3507), t236419, SITE(149454)); t236419; }); });
(void)({ const Value t236421 = get(self, NM(614), SITE(149455)); ({ const Value t236422[] = {made(SHAPE(1133), {({ Obj* t236423 = object(2); copyInto(t236423, set8_99679); t236423->put(NM(347), Value(true)); Value{t236423}; })})}; invoke(t236421, NM(2759), SITE(149456), t236422, uint32_t(1)); }); });
}
 catch (Thrown& t236406) { (void)t236406; 
(void)({ Value t236425; t236425 = ({ const Value t236426 = get(self, NM(614), SITE(149457)); if (t236426.none()) goto L236424; invoke(t236426, NM(3504), SITE(149458), nullptr, uint32_t(0)); }); L236424: t236425; });
(void)({ const Value t236427 = null; set(self, NM(614), t236427, SITE(149459)); t236427; });
if (truthy(({ const Value t236428 = get(self, NM(164), SITE(149460)); !truthy(t236428) ? t236428 : Value(!truthy(get(self, NM(763), SITE(149461)))); }))) {
(void)({ const Value t236429 = null; set(self, NM(164), t236429, SITE(149462)); t236429; });
}
} }
}
if (!truthy(get(self, NM(164), SITE(149463)))) {
(void)({ const Value t236430 = self; invoke(t236430, NM(485), SITE(149464), nullptr, uint32_t(0)); });
}
return self;
}
// spotOf 141346
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100333 = c[0]; 
bool far8_100334 = less(get(a2_100333, NM(139), SITE(150773)), Value(22.7), 1);
if (equal(get(get(self, NM(54), SITE(150774)), NM(57), SITE(150775)), TX(42))) {
return (far8_100334 ? listed({get(a2_100333, NM(7), SITE(150776)), ((({ Value t238033 = get(a2_100333, NM(7), SITE(150780)); less(t238033, Value((num(get(G.WC_1563, NM(126), SITE(150781))) - 0.1)), 1); }) && ({ Value t238034 = get(a2_100333, NM(7), SITE(150782)); less(t238034, add(get(G.WC_1563, NM(127), SITE(150783)), Value(0.1)), 0); })) ? ({ const Value t238032[] = {get(a2_100333, NM(139), SITE(150777)), Value((num(get(G.WC_1563, NM(139), SITE(150778))) - 0.35))}; call(G.min11_4640, undefined, t238032, uint32_t(2)); }) : get(a2_100333, NM(139), SITE(150779)))}) : listed({get(a2_100333, NM(7), SITE(150784)), Value((30.0 - num(get(a2_100333, NM(139), SITE(150785)))))}));
}
return (far8_100334 ? listed({Value((-num(get(a2_100333, NM(7), SITE(150786))))), ({ const Value t238035[] = {Value((G.SHOP3_3904 - 0.35)), add(get(a2_100333, NM(139), SITE(150787)), Value(2.9))}; call(G.min11_4640, undefined, t238035, uint32_t(2)); })}) : listed({get(a2_100333, NM(7), SITE(150788)), ({ const Value t238036[] = {Value((G.SHOP3_3904 - 0.35)), Value(({ double t238044 = (30.0 - num(get(a2_100333, NM(139), SITE(150789)))); (t238044 + ({ Value t238043 = ({ const Value t238037 = self; ({ const Value t238038[] = {get(a2_100333, NM(7), SITE(150790))}; invoke(t238037, NM(1541), SITE(150791), t238038, uint32_t(1)); }); }); (num(t238043) * num(({ const Value t238039[] = {Value(1.0), ({ const Value t238040[] = {Value(0.0), Value((({ Value t238042 = add(({ const Value t238041[] = {get(a2_100333, NM(7), SITE(150792))}; call(G.verge_1468, undefined, t238041, uint32_t(1)); }), Value(1.6)); (num(t238042) - num(get(a2_100333, NM(139), SITE(150793)))); }) / 1.6))}; call(G.max11_4641, undefined, t238040, uint32_t(2)); })}; call(G.min11_4640, undefined, t238039, uint32_t(2)); }))); })); }))}; call(G.min11_4640, undefined, t238036, uint32_t(2)); })}));
}
// H6 142353
Value f17032(Value X_100640, Value w_100631) { 
return ({ const Value t239073 = w_100631; ({ const Value t239074[] = {X_100640}; invoke(t239073, NM(42), SITE(151707), t239074, uint32_t(1)); }); });
}
Value w17032(const Call& c) { (void)c; const Value w_100631 = c.fn->held_()[0]; return Value(f17032(c[0], w_100631)); }
// function 142559
Value w17059(const Call& c) { (void)c;   const double day17_100812 = num(c.fn->held_()[0]);  Value v_100820 = c[0]; 
return Value((num(v_100820) * (0.62 + (0.38 * day17_100812))));
}
// glassOf 142794
Value w17076(const Call& c) { (void)c;     Value G21_100934 = c[0]; 
Value p_100935 = ({ const Value t239613[] = {({ const Value t239614 = get(G21_100934, NM(248), SITE(152220)); truthy(t239614) ? t239614 : get(G21_100934, NM(329), SITE(152221)); })}; construct(global(NM(397), SITE(152222)), t239613, uint32_t(1)); });
if (truthy(get(G21_100934, NM(248), SITE(152223)))) {
return p_100935;
}
Value m3_100936 = construct(global(NM(397), SITE(152224)), nullptr, uint32_t(0));
(void)({ const Value t239615 = m3_100936; ({ const Value t239616[] = {p_100935, ({ const Value t239617[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3562), SITE(152225)), t239617, uint32_t(1)); })}; invoke(t239615, NM(692), SITE(152226), t239616, uint32_t(2)); }); });
return m3_100936;
}
// function 143119
Value w17090(const Call& c) { Globals& G = *now_; (void)c;     Value o_101003 = c[0]; 
return ({ const Value t239784[] = {o_101003, Value(0.7)}; call(G.put5_4747, undefined, t239784, uint32_t(2)); });
}
// mix11 144203
Value w17207(const Call& c) { (void)c;     Value a2_101718 = c[0]; Value b_101719 = c[1]; Value t_101720 = c[2]; 
return add(a2_101718, Value(((num(b_101719) - num(a2_101718)) * num(t_101720))));
}
// speaker4 145636
Value w17330(const Call& c) { (void)c;     Value D10_102203 = c[0]; Value b_102204 = c[1]; Value h4_102205 = c[2]; Value r_102206 = c[3]; Value t243846 = c[4]; if (t243846.undef()) t243846 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_102207 = t243846; 
(void)({ const Value t243847 = D10_102203; ({ const Value t243848[] = {({ const Value t243849 = D10_102203; ({ const Value t243850[] = {b_102204, h4_102205, r_102206}; invoke(t243849, NM(15), SITE(155148), t243850, uint32_t(3)); }); }), col_102207}; invoke(t243847, NM(202), SITE(155149), t243848, uint32_t(2)); }); });
(void)({ const Value t243851 = D10_102203; ({ const Value t243852[] = {({ const Value t243853 = D10_102203; ({ const Value t243854[] = {b_102204, h4_102205, r_102206}; invoke(t243853, NM(15), SITE(155150), t243854, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t243851, NM(48), SITE(155151), t243852, uint32_t(4)); }); });
(void)({ const Value t243855 = D10_102203; ({ const Value t243856[] = {({ const Value t243857 = D10_102203; ({ const Value t243858[] = {b_102204, h4_102205, Value((num(r_102206) * 0.72))}; invoke(t243857, NM(15), SITE(155152), t243858, uint32_t(3)); }); }), Value(0.3), TX(246), Value(0.8)}; invoke(t243855, NM(48), SITE(155153), t243856, uint32_t(4)); }); });
return undefined;
}
// blank2 145935
Value w17346(const Call& c) { Globals& G = *now_; (void)c;     Value el2_102259 = c[0]; 
Value c2_102260 = ({ const Value t244187 = el2_102259; ({ const Value t244188[] = {TX(20), G.LIVE4_4795}; invoke(t244187, NM(43), SITE(155323), t244188, uint32_t(2)); }); });
(void)({ const Value t244189 = c2_102260; invoke(t244189, NM(35), SITE(155324), nullptr, uint32_t(0)); });
(void)({ const Value t244190 = c2_102260; ({ const Value t244191[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244190, NM(577), SITE(155325), t244191, uint32_t(6)); }); });
(void)({ const Value t244192 = c2_102260; ({ const Value t244193[] = {Value(0.0), Value(0.0), get(el2_102259, NM(29), SITE(155326)), get(el2_102259, NM(42), SITE(155327))}; invoke(t244192, NM(1880), SITE(155328), t244193, uint32_t(4)); }); });
return c2_102260;
}
// seatOf2 146040
Value w17370(const Call& c) { (void)c;     Value P15_102325 = c[0]; Value i_102326 = c[1]; 
Value h4_102327 = element(made(SHAPE(2382), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_102326);
if (!truthy(h4_102327)) {
return undefined;
}
const Value t244276 = listOf(h4_102327); Value w_102328 = element(t244276, 0.0); Value y_102329 = element(t244276, 1.0);
(void)({ const Value t244277 = P15_102325; ({ const Value t244278[] = {glue({TX(264), Value((-num(w_102328))), TX(1), y_102329, TX(2652), Value(((-num(w_102328)) * 0.6)), TX(1), add(y_102329, Value(1.6)), TX(235), Value((num(w_102328) * 0.6)), TX(1), add(y_102329, Value(1.6)), TX(235), w_102328, TX(1), y_102329, TX(245), add(w_102328, Value(3.0)), TX(14058), Value(((-num(w_102328)) - 3.0)), TX(14059)}), y_102329, Value((num(y_102329) - 14.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t244277, NM(266), SITE(155392), t244278, uint32_t(4)); }); });
return undefined;
}
// draw 146769
Value w17429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102604 = c[0]; Value px3_102605 = c[1]; Value py2_102606 = c[2]; Value k_102607 = c[3]; Value span7_102608 = c[4]; Value t245080 = c[5]; if (t245080.undef()) t245080 = null; Value from3_102609 = t245080; 
if ((((!G.DOM10_4833 || !truthy(lengthOf(get(self, NM(204), SITE(156155)), SITE(156156)))) || less(get(self, NM(88), SITE(156157)), Value(0.05), 0)) || less(k_102607, Value(9.0), 0))) {
return undefined;
}
double calm2_102610 = (1.0 - num(({ const Value t245081[] = {get(self, NM(302), SITE(156158)), Value(3.0), Value(9.0)}; call(G.ease9_4835, undefined, t245081, uint32_t(3)); })));
if ((calm2_102610 <= 0.02)) {
return undefined;
}
Value M7_102611 = ({ const Value t245082 = x_102604; invoke(t245082, NM(246), SITE(156159), nullptr, uint32_t(0)); }); Value D10_102612 = get(M7_102611, NM(126), SITE(156160)); Value cv_102613 = get(x_102604, NM(1419), SITE(156161));
if ((!less(D10_102612, Value(0.0), 1) || (std::fabs(num(get(M7_102611, NM(127), SITE(156162)))) > 0.01))) {
return undefined;
}
double L5_102614 = (num(add(span7_102608, Value(0.75))) * num(k_102607)); double T6_102615 = (1.5 * num(k_102607)); double X02_102616 = Jmax(0.0, std::floor(num(({ double t245083 = ((num(px3_102605) - L5_102614) * num(D10_102612)); add(Value(t245083), get(M7_102611, NM(247), SITE(156163))); })))); double Y02_102617 = Jmax(0.0, std::floor(num(({ double t245084 = ((num(py2_102606) - T6_102615) * num(D10_102612)); add(Value(t245084), get(M7_102611, NM(202), SITE(156164))); })))); double W9_102618 = (({ Value t245086 = get(cv_102613, NM(29), SITE(156165)); Jmin(num(t245086), std::ceil(num(({ double t245085 = (num(add(px3_102605, Value(L5_102614))) * num(D10_102612)); add(Value(t245085), get(M7_102611, NM(247), SITE(156166))); })))); }) - X02_102616); double H6_102619 = (({ Value t245088 = get(cv_102613, NM(42), SITE(156167)); Jmin(num(t245088), std::ceil(num(({ double t245087 = (num(py2_102606) * num(D10_102612)); add(Value(t245087), get(M7_102611, NM(202), SITE(156168))); })))); }) - Y02_102617);
if (((W9_102618 < 8.0) || (H6_102619 < 8.0))) {
return undefined;
}
if (equal(get(x_102604, NM(339), SITE(156169)), Value(true))) {
return ({ const Value t245089 = self; ({ const Value t245090[] = {x_102604, from3_102609, made(SHAPE(2388), {px3_102605, py2_102606, k_102607, span7_102608, D10_102612, Value(X02_102616), Value(Y02_102617), Value(W9_102618), Value(H6_102619), Value(calm2_102610), get(M7_102611, NM(247), SITE(156170)), get(M7_102611, NM(202), SITE(156171))})}; invoke(t245089, NM(2593), SITE(156172), t245090, uint32_t(3)); }); });
}
if (truthy(get(x_102604, NM(975), SITE(156173)))) {
return undefined;
}
double ox_102620 = X02_102616; double oy_102621 = Y02_102617; Value src_102622 = from3_102609;
if (!truthy(src_102622)) {
{
(void)(ox_102620 = (oy_102621 = 0.0));
(void)(src_102622 = (G.shot_4839 = ({ const Value t245091[] = {G.shot_4839, Value(W9_102618), Value(H6_102619)}; call(G.paper_4841, undefined, t245091, uint32_t(3)); })));
Value g_102623 = ({ const Value t245092 = G.shot_4839; ({ const Value t245093[] = {TX(20)}; invoke(t245092, NM(43), SITE(156174), t245093, uint32_t(1)); }); });
(void)({ const Value t245094 = TX(2522); set(g_102623, NM(238), t245094, SITE(156175)); t245094; });
(void)({ const Value t245095 = g_102623; ({ const Value t245096[] = {cv_102613, Value(X02_102616), Value(Y02_102617), Value(W9_102618), Value(H6_102619), Value(0.0), Value(0.0), Value(W9_102618), Value(H6_102619)}; invoke(t245095, NM(47), SITE(156176), t245096, uint32_t(9)); }); });
}
}
for (Walk t245097(get(self, NM(204), SITE(156177))); t245097.next();) { Value q2_102624 = t245097.now();
{
double u_102625 = ({ Value t245098 = get(q2_102624, NM(1198), SITE(156178)); (num(t245098) / num(get(q2_102624, NM(1044), SITE(156179)))); }); double a2_102626 = (({ double t245099 = (std::sin((M_PI * Jmin(1.0, (((u_102625 * 1.6) > 1.0) ? (0.5 + ((u_102625 - 0.625) / 0.75)) : (u_102625 * 0.8))))) * num(get(q2_102624, NM(1506), SITE(156180)))); (t245099 * num(get(self, NM(88), SITE(156181)))); }) * calm2_102610); double up6_102627 = ({ Value t245100 = get(q2_102624, NM(1198), SITE(156182)); (num(t245100) * num(get(q2_102624, NM(408), SITE(156183)))); }); double tall2_102628 = (Jmin(num(get(q2_102624, NM(589), SITE(156184))), (0.12 + (up6_102627 * 1.25))) * num(k_102607));
if (((a2_102626 < 0.03) || (tall2_102628 < 5.0))) {
continue;
}
double lean5_102629 = ((-(0.05 + (0.09 * num(get(self, NM(302), SITE(156185)))))) * num(k_102607)); Value base11_102630 = add(px3_102605, Value(((num(get(q2_102624, NM(54), SITE(156186))) * num(span7_102608)) * num(k_102607))));
double w_102631 = std::ceil((((num(get(q2_102624, NM(326), SITE(156187))) * 3.4) * num(k_102607)) * num(D10_102612))); double h4_102632 = std::ceil((tall2_102628 * num(D10_102612))); double x02_102633 = Jround(((num(({ double t245101 = (num(base11_102630) * num(D10_102612)); add(Value(t245101), get(M7_102611, NM(247), SITE(156188))); })) - X02_102616) - (w_102631 / 2.0))); double y02_102634 = Jround(((num(({ double t245102 = (num(py2_102606) * num(D10_102612)); add(Value(t245102), get(M7_102611, NM(202), SITE(156189))); })) - Y02_102617) - h4_102632)); double sl_102635 = Jmax(1.0, Jround(num(D10_102612)));
(void)(G.cell_4840 = ({ const Value t245103[] = {G.cell_4840, Value(w_102631), Value(h4_102632)}; call(G.paper_4841, undefined, t245103, uint32_t(3)); }));
Value c2_102636 = ({ const Value t245104 = G.cell_4840; ({ const Value t245105[] = {TX(20)}; invoke(t245104, NM(43), SITE(156190), t245105, uint32_t(1)); }); });
(void)({ const Value t245106 = TX(110); set(c2_102636, NM(238), t245106, SITE(156191)); t245106; });
(void)({ const Value t245107 = c2_102636; ({ const Value t245108[] = {Value(0.0), Value(0.0), Value(w_102631), Value(h4_102632)}; invoke(t245107, NM(1880), SITE(156192), t245108, uint32_t(4)); }); });
{ double j_102638 = 0.0;
for (; (j_102638 < h4_102632); (void)(j_102638 = (j_102638 + sl_102635))) {
{
double m3_102639 = (((h4_102632 - j_102638) / num(D10_102612)) / num(k_102607)); double f3_102640 = (1.0 - (j_102638 / h4_102632)); double amp_102641 = ((((num(D10_102612) * num(k_102607)) * 0.034) * a2_102626) * (1.0 - (0.45 * f3_102640))); double dx_102642 = (amp_102641 * num(({ Value t245112 = ({ const Value t245110[] = {Value(((m3_102639 * 6.0) - (up6_102627 * 6.0))), get(q2_102624, NM(78), SITE(156193))}; call(G.noise3_4837, undefined, t245110, uint32_t(2)); }); add(t245112, Value((0.3 * num(({ const Value t245111[] = {Value(((m3_102639 * 13.0) - (up6_102627 * 12.0))), add(get(q2_102624, NM(78), SITE(156194)), Value(3.0))}; call(G.noise3_4837, undefined, t245111, uint32_t(2)); }))))); }))); double dy_102643 = ((amp_102641 * 0.4) * num(({ const Value t245113[] = {Value(((m3_102639 * 7.0) - (up6_102627 * 8.0))), add(get(q2_102624, NM(78), SITE(156195)), Value(5.0))}; call(G.noise3_4837, undefined, t245113, uint32_t(2)); }))); Value sx_102644 = ({ const Value t245114[] = {Value((x02_102633 + dx_102642)), Value(0.0), Value((W9_102618 - 1.0))}; call(G.clamp18_4834, undefined, t245114, uint32_t(3)); }); Value sy_102645 = ({ const Value t245115[] = {Value(((y02_102634 + j_102638) + dy_102643)), Value(0.0), Value((H6_102619 - sl_102635))}; call(G.clamp18_4834, undefined, t245115, uint32_t(3)); }); double sw_102646 = Jmin(w_102631, (W9_102618 - num(sx_102644)));
if ((sw_102646 > 1.0)) {
(void)({ const Value t245116 = c2_102636; ({ const Value t245117[] = {src_102622, add(Value(ox_102620), sx_102644), add(Value(oy_102621), sy_102645), Value(sw_102646), Value(sl_102635), Value(0.0), Value(j_102638), Value(sw_102646), Value(sl_102635)}; invoke(t245116, NM(47), SITE(156196), t245117, uint32_t(9)); }); });
}
}
} }
{
double b_102647 = (((0.02 * num(k_102607)) * num(D10_102612)) * a2_102626);
(void)({ const double t245118 = 0.5; set(c2_102636, NM(30), Value(t245118), SITE(156197)); t245118; });
(void)({ const Value t245119 = c2_102636; ({ const Value t245120[] = {G.cell_4840, Value(0.0), Value(0.0), Value(w_102631), Value(h4_102632), Value(b_102647), Value(((-b_102647) * 0.6)), Value(w_102631), Value(h4_102632)}; invoke(t245119, NM(47), SITE(156198), t245120, uint32_t(9)); }); });
(void)({ const double t245121 = 0.33; set(c2_102636, NM(30), Value(t245121), SITE(156199)); t245121; });
(void)({ const Value t245122 = c2_102636; ({ const Value t245123[] = {G.cell_4840, Value(0.0), Value(0.0), Value(w_102631), Value(h4_102632), Value((-b_102647)), Value((b_102647 * 0.6)), Value(w_102631), Value(h4_102632)}; invoke(t245122, NM(47), SITE(156200), t245123, uint32_t(9)); }); });
(void)({ const double t245124 = 1.0; set(c2_102636, NM(30), Value(t245124), SITE(156201)); t245124; });
}
(void)({ const Value t245125 = TX(2011); set(c2_102636, NM(238), t245125, SITE(156202)); t245125; });
Value G21_102637 = ({ const Value t245126 = c2_102636; ({ const Value t245127[] = {Value(0.0), Value(0.0), Value(w_102631), Value(0.0)}; invoke(t245126, NM(295), SITE(156203), t245127, uint32_t(4)); }); });
(void)({ const Value t245128 = G21_102637; ({ const Value t245129[] = {Value(0.0), TX(397)}; invoke(t245128, NM(45), SITE(156204), t245129, uint32_t(2)); }); });
(void)({ const Value t245130 = G21_102637; ({ const Value t245131[] = {Value(0.3), TX(14065)}; invoke(t245130, NM(45), SITE(156205), t245131, uint32_t(2)); }); });
(void)({ const Value t245132 = G21_102637; ({ const Value t245133[] = {Value(0.7), TX(14065)}; invoke(t245132, NM(45), SITE(156206), t245133, uint32_t(2)); }); });
(void)({ const Value t245134 = G21_102637; ({ const Value t245135[] = {Value(1.0), TX(397)}; invoke(t245134, NM(45), SITE(156207), t245135, uint32_t(2)); }); });
(void)({ const Value t245136 = G21_102637; set(c2_102636, NM(27), t245136, SITE(156208)); t245136; });
(void)({ const Value t245137 = c2_102636; ({ const Value t245138[] = {Value(0.0), Value(0.0), Value(w_102631), Value(h4_102632)}; invoke(t245137, NM(46), SITE(156209), t245138, uint32_t(4)); }); });
(void)(G21_102637 = ({ const Value t245139 = c2_102636; ({ const Value t245140[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_102632)}; invoke(t245139, NM(295), SITE(156210), t245140, uint32_t(4)); }); }));
(void)({ const Value t245141 = G21_102637; ({ const Value t245142[] = {Value(0.0), TX(397)}; invoke(t245141, NM(45), SITE(156211), t245142, uint32_t(2)); }); });
(void)({ const Value t245143 = G21_102637; ({ const Value t245144[] = {Value(0.35), TX(2847)}; invoke(t245143, NM(45), SITE(156212), t245144, uint32_t(2)); }); });
(void)({ const Value t245145 = G21_102637; ({ const Value t245146[] = {Value(0.9), TX(15)}; invoke(t245145, NM(45), SITE(156213), t245146, uint32_t(2)); }); });
(void)({ const Value t245147 = G21_102637; ({ const Value t245148[] = {Value(1.0), TX(397)}; invoke(t245147, NM(45), SITE(156214), t245148, uint32_t(2)); }); });
(void)({ const Value t245149 = G21_102637; set(c2_102636, NM(27), t245149, SITE(156215)); t245149; });
(void)({ const Value t245150 = c2_102636; ({ const Value t245151[] = {Value(0.0), Value(0.0), Value(w_102631), Value(h4_102632)}; invoke(t245150, NM(46), SITE(156216), t245151, uint32_t(4)); }); });
(void)({ const Value t245152 = x_102604; ({ const Value t245153[] = {G.cell_4840, Value(0.0), Value(0.0), Value(w_102631), Value(h4_102632), Value((((X02_102616 + x02_102633) - num(get(M7_102611, NM(247), SITE(156217)))) / num(D10_102612))), Value((((Y02_102617 + y02_102634) - num(get(M7_102611, NM(202), SITE(156218)))) / num(D10_102612))), Value((w_102631 / num(D10_102612))), Value((h4_102632 / num(D10_102612)))}; invoke(t245152, NM(47), SITE(156219), t245153, uint32_t(9)); }); });
}
}
return undefined;
}
// function 147701
Value w17497(const Call& c) { (void)c;   const double up6_102912 = num(c.fn->held_()[0]);  Value v_102915 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_102915) * up6_102912))) | i32(0.0)));
}
// towing 148479
Value w17555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103287 = c[0]; 
Value g_103288 = get(self, NM(3379), SITE(157784)); Value m3_103289 = get(self, NM(1424), SITE(157785));
if (!truthy(get(self, NM(2215), SITE(157786)))) {
{
if (((({ Value t247278 = get(m3_103289, NM(7), SITE(157787)); less(t247278, Value((num(({ Value t247277 = get(self, NM(255), SITE(157788)); add(t247277, get(g_103288, NM(703), SITE(157789))); })) - 6.0)), 1); }) || less(get(self, NM(1282), SITE(157790)), Value(0.02), 1)) || equal(get(self, NM(57), SITE(157791)), TX(144)))) {
return undefined;
}
(void)({ const Value t247280 = made(SHAPE(2416), {Value(0.0), Value((num(({ Value t247279 = get(self, NM(255), SITE(157792)); add(t247279, get(g_103288, NM(703), SITE(157793))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2215), t247280, SITE(157794)); t247280; });
}
}
Value r_103290 = get(self, NM(2215), SITE(157795)); double gap3_103291 = ({ double t247282 = (num(({ Value t247281 = get(self, NM(255), SITE(157796)); add(t247281, get(g_103288, NM(703), SITE(157797))); })) - 0.55); (t247282 - num(get(r_103290, NM(7), SITE(157798)))); });
(void)({ const Value t247283 = r_103290; const Value t247285 = get(t247283, NM(153), SITE(157799)); const Value t247286 = add(t247285, dt_103287); set(t247283, NM(153), t247286, SITE(157800)); t247286; });
(void)({ const Value t247287 = r_103290; const Value t247289 = get(t247287, NM(160), SITE(157801)); const Value t247290 = add(t247289, dt_103287); set(t247287, NM(160), t247290, SITE(157802)); t247290; });
if (equal(get(r_103290, NM(78), SITE(157803)), Value(0.0))) {
{
(void)({ const Value t247291 = r_103290; const Value t247293 = get(t247291, NM(188), SITE(157804)); const Value t247294 = add(t247293, ({ const Value t247295[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_103291)))) - num(get(r_103290, NM(188), SITE(157805))))), Value(((-3.0) * num(dt_103287))), Value((1.4 * num(dt_103287)))}; call(G.clamp19_4848, undefined, t247295, uint32_t(3)); })); set(t247291, NM(188), t247294, SITE(157806)); t247294; });
if (((gap3_103291 < 0.03) || (less(get(r_103290, NM(188), SITE(157807)), Value(0.02), 0) && less(get(r_103290, NM(153), SITE(157808)), Value(3.0), 1)))) {
{
(void)({ const double t247296 = 1.0; set(r_103290, NM(78), Value(t247296), SITE(157809)); t247296; });
(void)({ const double t247298 = ({ const double t247297 = 0.0; set(r_103290, NM(188), Value(t247297), SITE(157810)); t247297; }); set(r_103290, NM(160), Value(t247298), SITE(157811)); t247298; });
}
}
}
} else {
if (equal(get(r_103290, NM(78), SITE(157812)), Value(1.0))) {
{
(void)({ const Value t247300 = ({ const Value t247299[] = {Value((num(get(r_103290, NM(160), SITE(157813))) / 1.4))}; call(G.ease10_4850, undefined, t247299, uint32_t(1)); }); set(r_103290, NM(3730), t247300, SITE(157814)); t247300; });
if (less(get(r_103290, NM(160), SITE(157815)), Value(1.8), 1)) {
{
(void)({ const double t247301 = 2.0; set(r_103290, NM(78), Value(t247301), SITE(157816)); t247301; });
(void)({ const double t247302 = 0.0; set(r_103290, NM(160), Value(t247302), SITE(157817)); t247302; });
}
}
}
} else {
if (equal(get(r_103290, NM(78), SITE(157818)), Value(2.0))) {
{
(void)({ const Value t247304 = ({ const Value t247303[] = {Value((num(get(r_103290, NM(160), SITE(157819))) / 2.2))}; call(G.ease10_4850, undefined, t247303, uint32_t(1)); }); set(r_103290, NM(614), t247304, SITE(157820)); t247304; });
if (less(get(r_103290, NM(160), SITE(157821)), Value(2.8), 1)) {
(void)({ const double t247305 = 3.0; set(r_103290, NM(78), Value(t247305), SITE(157822)); t247305; });
}
}
} else {
{
(void)({ const double t247307 = Jmax((-6.0), ({ Value t247306 = get(r_103290, NM(188), SITE(157823)); (num(t247306) - (0.7 * num(dt_103287))); })); set(r_103290, NM(188), Value(t247307), SITE(157824)); t247307; });
(void)({ const Value t247308 = r_103290; const Value t247310 = get(t247308, NM(1558), SITE(157825)); const Value t247311 = add(t247310, Value((num(get(r_103290, NM(188), SITE(157826))) * num(dt_103287)))); set(t247308, NM(1558), t247311, SITE(157827)); t247311; });
}
}
}
}
(void)({ const Value t247312 = r_103290; const Value t247314 = get(t247312, NM(7), SITE(157828)); const Value t247315 = add(t247314, Value((num(get(r_103290, NM(188), SITE(157829))) * num(dt_103287)))); set(t247312, NM(7), t247315, SITE(157830)); t247315; });
(void)({ const Value t247316 = r_103290; const Value t247318 = get(t247316, NM(4), SITE(157831)); const Value t247319 = add(t247318, Value(((num(get(r_103290, NM(188), SITE(157832))) * num(dt_103287)) / 0.42))); set(t247316, NM(4), t247319, SITE(157833)); t247319; });
return undefined;
}
// has7 151292
Value w17746(const Call& c) { Globals& G = *now_; (void)c;     Value i_104711 = c[0]; 
return Value(!!truthy(element(G.BOOK_4952, i_104711)));
}
// function 151309
Value w17754(const Call& c) { (void)c;     Value c2_104719 = c[0]; 
return Value(equal(get(get(c2_104719, NM(1230), SITE(161739)), NM(3789), SITE(161740)), Value(6.0)));
}
// add 151370
Value w17781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_104749 = c[0]; 
double id_104750 = ({ const Value t251426 = G.D8_4978; const double t251428 = num(get(t251426, NM(535), SITE(161792))); const double t251429 = (t251428 + 1.0); set(t251426, NM(535), Value(t251429), SITE(161793)); t251428; }); Value from3_104751 = ({ const Value t251430[] = {get(G.D8_4978, NM(586), SITE(161794))}; call(G.pre_4974, undefined, t251430, uint32_t(1)); }); Value n3_104752 = ({ const Value t251435 = ({ const Value t251433 = ({ const Value t251432 = ({ const Value t251431 = name_104749; truthy(t251431) ? t251431 : TX(2); }); invoke(t251432, NM(652), SITE(161795), nullptr, uint32_t(0)); }); ({ const Value t251434[] = {Value(0.0), Value(18.0)}; invoke(t251433, NM(232), SITE(161796), t251434, uint32_t(2)); }); }); truthy(t251435) ? t251435 : glue({TX(14170), Value((id_104750 + 1.0))}); });
for (Walk t251436(G.TAKE_4977); t251436.next();) { Value k_104753 = t251436.now();
{
Value v_104754 = ({ const Value t251437 = global(NM(3790), SITE(161797)); ({ const Value t251438[] = {add(from3_104751, k_104753)}; invoke(t251437, NM(3791), SITE(161798), t251438, uint32_t(1)); }); });
if (!looseEqual(v_104754, null)) {
(void)({ const Value t251439 = global(NM(3790), SITE(161799)); ({ const Value t251440[] = {add(({ const Value t251441[] = {Value(id_104750)}; call(G.pre_4974, undefined, t251441, uint32_t(1)); }), k_104753), v_104754}; invoke(t251439, NM(3793), SITE(161800), t251440, uint32_t(2)); }); });
}
}
}
(void)({ const Value t251442 = get(G.D8_4978, NM(75), SITE(161801)); ({ const Value t251443[] = {made(SHAPE(2462), {Value(id_104750), n3_104752, ({ const Value t251444 = global(NM(550), SITE(161802)); invoke(t251444, NM(586), SITE(161803), nullptr, uint32_t(0)); })})}; invoke(t251442, NM(2), SITE(161804), t251443, uint32_t(1)); }); });
(void)({ const double t251445 = id_104750; set(G.D8_4978, NM(586), Value(t251445), SITE(161805)); t251445; });
(void)({ const Value t251446 = self; invoke(t251446, NM(35), SITE(161806), nullptr, uint32_t(0)); });
return Value(id_104750);
}
// car 151643
Value w17812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t251648 = get(self, NM(3778), SITE(162016)); ({ const Value t251649[] = {get(self, NM(141), SITE(162017)), TX(39)}; invoke(t251648, NM(3805), SITE(162018), t251649, uint32_t(2)); }); });
}
// btn 152228
Value f17884(Value v_105019, Value t_105020, Value main_105021) { 
return glue({TX(14374), (truthy(main_105021) ? TX(14375) : TX(2)), TX(14376), v_105019, TX(5058), t_105020, TX(5108)});
}
// expect 152411
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105084 = c[0]; 
return ({ const bool t252467 = ({ Value t252465 = get(c2_105084, NM(2814), SITE(162965)); less(t252465, Value(G.RUN5_5032), 0); }); !t252467 ? Value(t252467) : Value(({ Value t252466 = get(get(get(c2_105084, NM(586), SITE(162966)), NM(2196), SITE(162967)), NM(1101), SITE(162968)); double(i32(num(t252466)) | i32(num(get(get(c2_105084, NM(586), SITE(162969)), NM(2208), SITE(162970))))); })); });
}
// watch 152900
Value w17937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105172 = c[0]; Value dt_105173 = c[1]; Value gap3_105174 = c[2]; Value ph_105175 = c[3]; Value n3_105176 = c[4]; 
if (!truthy(get(n3_105176, NM(151), SITE(163519)))) {
{
if ((!equal(ph_105175, Value(G.READY2_5030)) && (({ Value t253057 = get(self, NM(153), SITE(163520)); (num(t253057) - num(get(n3_105176, NM(2481), SITE(163521)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t253058 = true; set(n3_105176, NM(151), Value(t253058), SITE(163522)); t253058; });
}
}
if ((equal(ph_105175, Value(G.READY2_5030)) && ({ Value t253059 = get(self, NM(2814), SITE(163523)); less(t253059, Value(G.TREE3_5031), 1); }))) {
{
(void)({ const Value t253060 = self; invoke(t253060, NM(1737), SITE(163524), nullptr, uint32_t(0)); });
(void)({ const double t253064 = ({ Value t253063 = get(self, NM(3875), SITE(163525)); Jmax(num(t253063), num(({ Value t253062 = add(get(self, NM(153), SITE(163526)), Value(5.0)); add(t253062, Value((6.0 * num(({ const Value t253061 = self; invoke(t253061, NM(1347), SITE(163527), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3875), Value(t253064), SITE(163528)); t253064; });
}
}
if (truthy(({ const Value t253067 = ({ const bool t253065 = equal(ph_105175, Value(G.READY2_5030)); !t253065 ? Value(t253065) : get(self, NM(3879), SITE(163529)); }); !truthy(t253067) ? t253067 : Value((({ Value t253066 = get(self, NM(153), SITE(163530)); (num(t253066) - num(get(n3_105176, NM(2481), SITE(163531)))); }) > 1.2)); }))) {
(void)({ const Value t253068 = self; invoke(t253068, NM(762), SITE(163532), nullptr, uint32_t(0)); });
}
if (equal(ph_105175, Value(G.READY2_5030))) {
{
Value on13_105177 = ({ const Value t253069 = self; ({ const Value t253070[] = {t_105172, dt_105173, Value(function(w17938, "", 0, {n3_105176, self}, 2))}; invoke(t253069, NM(290), SITE(163533), t253070, uint32_t(3)); }); });
if (truthy(on13_105177)) {
{
(void)({ const Value t253071 = self; ({ const Value t253072[] = {Value((num(dt_105173) * 0.12))}; invoke(t253071, NM(3595), SITE(163534), t253072, uint32_t(1)); }); });
if ((less(get(n3_105176, NM(1394), SITE(163535)), Value(4.5), 1) && !truthy(get(n3_105176, NM(96), SITE(163536))))) {
{
(void)({ const bool t253073 = true; set(n3_105176, NM(96), Value(t253073), SITE(163537)); t253073; });
(void)({ const Value t253074 = self; ({ const Value t253075[] = {Value((0.3 + (num(get(self, NM(604), SITE(163538))) * 0.6))), Value(1.0), listed({TX(1140), TX(677), TX(14413), TX(1140)}), made(SHAPE(2480), {Value(0.6)})}; invoke(t253074, NM(3882), SITE(163539), t253075, uint32_t(4)); }); });
(void)({ const Value t253076 = self; ({ const Value t253077[] = {Value(0.3), Value(1.0), listed({TX(14424), TX(14428)}), made(SHAPE(2482), {Value(1.2)})}; invoke(t253076, NM(3882), SITE(163540), t253077, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t253080 = ({ const Value t253079 = ({ const Value t253078 = get(n3_105176, NM(2208), SITE(163541)); !truthy(t253078) ? t253078 : Value(!truthy(on13_105177)); }); !truthy(t253079) ? t253079 : Value(equal(get(n3_105176, NM(1394), SITE(163542)), Value(0.0))); }); !truthy(t253080) ? t253080 : Value(!truthy(get(n3_105176, NM(200), SITE(163543)))); }))) {
{
(void)({ const bool t253081 = true; set(n3_105176, NM(200), Value(t253081), SITE(163544)); t253081; });
(void)({ const Value t253082 = self; ({ const Value t253083[] = {Value(0.3), Value(1.0), TX(14429), made(SHAPE(2482), {add(Value(0.6), ({ const Value t253084 = self; invoke(t253084, NM(1347), SITE(163545), nullptr, uint32_t(0)); }))})}; invoke(t253082, NM(3882), SITE(163546), t253083, uint32_t(4)); }); });
}
}
if (({ Value t253085 = get(self, NM(153), SITE(163547)); less(t253085, get(self, NM(3875), SITE(163548)), 1); })) {
(void)({ const Value t253086 = self; ({ const Value t253087[] = {t_105172}; invoke(t253086, NM(3905), SITE(163549), t253087, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t253089 = ({ Value t253088 = get(self, NM(3875), SITE(163550)); Jmax(num(t253088), num(add(get(self, NM(153), SITE(163551)), Value(7.0)))); }); set(self, NM(3875), Value(t253089), SITE(163552)); t253089; });
}
if (equal(ph_105175, Value(G.RUN5_5032))) {
{
Value k_105178 = ({ const Value t253090[] = {Value(({ Value t253092 = ({ const Value t253091 = get(t_105172, NM(1864), SITE(163553)); truthy(t253091) ? t253091 : Value(0.0); }); (num(t253092) / num(get(self, NM(1808), SITE(163554)))); }))}; call(G.lim2_5046, undefined, t253090, uint32_t(1)); }); bool close3_105179 = (!looseEqual(gap3_105174, null) && (std::fabs(num(gap3_105174)) < 7.0));
(void)({ const double t253096 = ({ Value t253095 = get(self, NM(3868), SITE(163555)); Jmax(num(t253095), ({ double t253094 = (0.25 + ({ double t253093 = (0.3 * num(k_105178)); (t253093 * num(get(self, NM(3880), SITE(163556)))); })); (t253094 + (close3_105179 ? (0.4 * num(k_105178)) : 0.0)); })); }); set(self, NM(3868), Value(t253096), SITE(163557)); t253096; });
if (truthy(({ const Value t253099 = ({ const Value t253098 = get(n3_105176, NM(3884), SITE(163558)); !truthy(t253098) ? t253098 : Value((({ Value t253097 = get(self, NM(153), SITE(163559)); (num(t253097) - num(get(n3_105176, NM(3884), SITE(163560)))); }) > 0.9)); }); !truthy(t253099) ? t253099 : Value(!truthy(get(n3_105176, NM(12), SITE(163561)))); }))) {
{
(void)({ const bool t253100 = true; set(n3_105176, NM(12), Value(t253100), SITE(163562)); t253100; });
Value g_105180 = ({ const Value t253101 = get(t_105172, NM(266), SITE(163563)); truthy(t253101) ? t253101 : Value(0.0); });
if (less(({ const Value t253102 = get(t_105172, NM(1959), SITE(163564)); truthy(t253102) ? t253102 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t253103 = self; ({ const Value t253104[] = {Value(0.6), Value(1.0), listed({TX(14417), TX(1083), TX(14414)}), made(SHAPE(2480), {Value(0.2)})}; invoke(t253103, NM(3882), SITE(163565), t253104, uint32_t(4)); }); });
} else {
if ((({ Value t253106 = ({ const Value t253105 = get(t_105172, NM(2728), SITE(163566)); truthy(t253105) ? t253105 : Value(0.0); }); (num(t253106) - num(get(t_105172, NM(1959), SITE(163567)))); }) > 35.0)) {
(void)({ const Value t253107 = self; ({ const Value t253108[] = {Value(0.4), Value(1.0), listed({TX(14414), TX(1140)}), made(SHAPE(2480), {Value(0.35)})}; invoke(t253107, NM(3882), SITE(163568), t253108, uint32_t(4)); }); });
} else {
if (less(g_105180, Value(0.55), 1)) {
(void)({ const Value t253109 = self; ({ const Value t253110[] = {Value((0.35 + (0.3 * num(get(self, NM(3880), SITE(163569)))))), Value(1.0), listed({TX(1140), TX(1576), TX(14413)}), made(SHAPE(2480), {Value(0.3)})}; invoke(t253109, NM(3882), SITE(163570), t253110, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_105174, null) && less(get(t_105172, NM(1864), SITE(163571)), Value(40.0), 1))) {
{
double s2_105181 = (less(gap3_105174, Value(1.5), 1) ? 1.0 : (less(gap3_105174, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t253111 = s2_105181; !truthy(t253111) ? Value(t253111) : Value(!equal(Value(s2_105181), get(n3_105176, NM(1096), SITE(163572)))); }))) {
{
if (truthy(({ const Value t253115 = ({ const Value t253112 = get(n3_105176, NM(1096), SITE(163573)); !truthy(t253112) ? t253112 : Value(less(get(n3_105176, NM(1501), SITE(163574)), Value(3.0), 0)); }); !truthy(t253115) ? t253115 : Value((({ Value t253114 = get(self, NM(153), SITE(163575)); (num(t253114) - num(({ const Value t253113 = get(n3_105176, NM(3906), SITE(163576)); truthy(t253113) ? t253113 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t253116 = n3_105176; const Value t253118 = get(t253116, NM(1501), SITE(163577)); const double t253119 = (num(t253118) + 1.0); set(t253116, NM(1501), Value(t253119), SITE(163578)); t253119; });
(void)({ const Value t253120 = get(self, NM(153), SITE(163579)); set(n3_105176, NM(3906), t253120, SITE(163580)); t253120; });
(void)({ const Value t253121 = self; ({ const Value t253122[] = {Value(0.25)}; invoke(t253121, NM(3595), SITE(163581), t253122, uint32_t(1)); }); });
(void)({ const Value t253123 = self; ({ const Value t253124[] = {Value(0.7), Value(1.0), ((s2_105181 > 0.0) ? listed({TX(1140), TX(14414)}) : listed({TX(14414), TX(1140)})), made(SHAPE(2480), {Value(0.55)})}; invoke(t253123, NM(3882), SITE(163582), t253124, uint32_t(4)); }); });
(void)({ const Value t253125 = self; ({ const Value t253126[] = {Value(0.2), Value(1.0), ((s2_105181 > 0.0) ? listed({TX(14424), TX(2865)}) : TX(2865)), made(SHAPE(2482), {Value(0.8)})}; invoke(t253125, NM(3882), SITE(163583), t253126, uint32_t(4)); }); });
}
}
(void)({ const double t253127 = s2_105181; set(n3_105176, NM(1096), Value(t253127), SITE(163584)); t253127; });
}
}
}
}
if (((close3_105179 && less(k_105178, Value(0.72), 1)) && !truthy(get(n3_105176, NM(1524), SITE(163585))))) {
{
(void)({ const bool t253128 = true; set(n3_105176, NM(1524), Value(t253128), SITE(163586)); t253128; });
(void)({ const Value t253129 = self; ({ const Value t253130[] = {Value(0.7), Value(1.0), TX(1140), made(SHAPE(2480), {Value(0.7)})}; invoke(t253129, NM(3882), SITE(163587), t253130, uint32_t(4)); }); });
(void)({ const Value t253131 = self; ({ const Value t253132[] = {Value(0.4), Value(1.0), TX(2865), made(SHAPE(2482), {Value(0.4)})}; invoke(t253131, NM(3882), SITE(163588), t253132, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t253135 = ({ const Value t253133 = get(n3_105176, NM(520), SITE(163589)); !truthy(t253133) ? t253133 : Value(!truthy(get(n3_105176, NM(3896), SITE(163590)))); }); !truthy(t253135) ? t253135 : Value((({ Value t253134 = get(self, NM(153), SITE(163591)); (num(t253134) - num(get(n3_105176, NM(520), SITE(163592)))); }) > 0.6)); }))) {
(void)({ const Value t253136 = self; ({ const Value t253137[] = {Value(object())}; invoke(t253136, NM(3890), SITE(163593), t253137, uint32_t(1)); }); });
}
if (truthy(({ const Value t253139 = ({ const bool t253138 = equal(ph_105175, Value(G.SHUT_5033)); !t253138 ? Value(t253138) : get(self, NM(2516), SITE(163594)); }); !truthy(t253139) ? t253139 : Value(!truthy(get(n3_105176, NM(218), SITE(163595)))); }))) {
{
double left_105182 = ({ Value t253141 = get(self, NM(2516), SITE(163596)); (num(t253141) - num(({ const Value t253140 = get(t_105172, NM(1864), SITE(163597)); truthy(t253140) ? t253140 : Value(0.0); }))); }); double v_105183 = (num(({ const Value t253142 = get(t_105172, NM(1959), SITE(163598)); truthy(t253142) ? t253142 : Value(0.0); })) / 3.6);
if ((((left_105182 > 0.0) && (v_105183 > 14.0)) && (((v_105183 * v_105183) / (2.0 * left_105182)) > 11.0))) {
{
(void)({ const bool t253143 = true; set(n3_105176, NM(218), Value(t253143), SITE(163599)); t253143; });
(void)({ const Value t253144 = self; ({ const Value t253145[] = {Value(2.0), TX(1344), made(SHAPE(2481), {Value(0.7), Value(true)})}; invoke(t253144, NM(2960), SITE(163600), t253145, uint32_t(3)); }); });
(void)({ const Value t253146 = self; ({ const Value t253147[] = {Value(0.5), Value(2.0), TX(14420), made(SHAPE(2482), {Value(0.9)})}; invoke(t253146, NM(3882), SITE(163601), t253147, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t253149 = get(n3_105176, NM(1282), SITE(163602)); !truthy(t253149) ? t253149 : Value(less(({ const Value t253148 = get(t_105172, NM(1282), SITE(163603)); truthy(t253148) ? t253148 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t253150 = true; set(n3_105176, NM(3886), Value(t253150), SITE(163604)); t253150; });
}
if (truthy(({ const Value t253154 = ({ const Value t253152 = ({ const bool t253151 = less(ph_105175, Value(G.DONE_5034), 3); !t253151 ? Value(t253151) : get(n3_105176, NM(1282), SITE(163605)); }); !truthy(t253152) ? t253152 : get(n3_105176, NM(3886), SITE(163606)); }); !truthy(t253154) ? t253154 : Value(less(({ const Value t253153 = get(t_105172, NM(1282), SITE(163607)); truthy(t253153) ? t253153 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t253155 = self; invoke(t253155, NM(2583), SITE(163608), nullptr, uint32_t(0)); });
}
(void)({ const Value t253156 = self; invoke(t253156, NM(3907), SITE(163609), nullptr, uint32_t(0)); });
if (truthy(({ const Value t253158 = get(n3_105176, NM(3897), SITE(163610)); !truthy(t253158) ? t253158 : Value(({ Value t253157 = get(self, NM(153), SITE(163611)); less(t253157, get(n3_105176, NM(3897), SITE(163612)), 3); })); }))) {
(void)({ const Value t253159 = self; ({ const Value t253160[] = {made(SHAPE(2489), {Value(true)})}; invoke(t253159, NM(3892), SITE(163613), t253160, uint32_t(1)); }); });
}
return undefined;
}
// function 153062
Value w17952(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t253351 = listOf(c[0]); Value s2_105234 = element(t253351, 0.0); Value n3_105235 = element(t253351, 1.0); 
return Value(less(lengthOf(({ const Value t253352 = get(self, NM(3867), SITE(163758)); ({ const Value t253353[] = {Value(function(w17953, "", 1, {s2_105234, self}, 2))}; invoke(t253352, NM(53), SITE(163759), t253353, uint32_t(1)); }); }), SITE(163760)), n3_105235, 3));
}
// function 153495
Value w18058(const Call& c) { (void)c;     Value e_105468 = c[0]; 
return Value((({ double t254396 = ({ Value t254393 = ({ Value t254390 = ({ const Value t254386 = e_105468; ({ const Value t254387[] = {TX(61)}; invoke(t254386, NM(54), SITE(164628), t254387, uint32_t(1)); }); }); add(t254390, Value((0.4 * num(({ const Value t254388 = e_105468; ({ const Value t254389[] = {Value(600.0)}; invoke(t254388, NM(218), SITE(164629), t254389, uint32_t(1)); }); }))))); }); (num(t254393) * num(({ const Value t254391 = e_105468; ({ const Value t254392[] = {Value((-1.0)), Value(4.0)}; invoke(t254391, NM(405), SITE(164630), t254392, uint32_t(2)); }); }))); }); (t254396 * num(add(Value(0.35), ({ const Value t254394 = e_105468; ({ const Value t254395[] = {Value(45.0), Value(215.0)}; invoke(t254394, NM(438), SITE(164631), t254395, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153532
Value w18092(const Call& c) { Globals& G = *now_; (void)c;     Value e_105502 = c[0]; 
return Value((({ Value t254614 = ({ const Value t254611[] = {e_105502, TX(14459)}; call(G.at15_5054, undefined, t254611, uint32_t(2)); }); (num(t254614) * num(({ const Value t254612 = e_105502; ({ const Value t254613[] = {Value(0.0), Value(5.0)}; invoke(t254612, NM(405), SITE(164731), t254613, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153541
Value w18100(const Call& c) { Globals& G = *now_; (void)c;     Value e_105510 = c[0]; 
return Value((({ double t254661 = ({ Value t254658 = ({ const Value t254655[] = {e_105510, TX(14460), TX(14458), TX(211), TX(14461)}; call(G.at15_5054, undefined, t254655, uint32_t(5)); }); (num(t254658) * num(({ Value t254657 = ({ Value t254656 = get(e_105510, NM(352), SITE(164757)); add(t254656, Value((0.7 * num(get(e_105510, NM(732), SITE(164758)))))); }); add(t254657, Value((truthy(get(e_105510, NM(1404), SITE(164760))) ? (0.4 * num(get(e_105510, NM(293), SITE(164759)))) : 0.0))); }))); }); (t254661 * num(({ const Value t254659 = e_105510; ({ const Value t254660[] = {Value(95.0), Value(300.0)}; invoke(t254659, NM(438), SITE(164761), t254660, uint32_t(2)); }); }))); }) * 0.9));
}
// function 153597
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value e_105561 = c[0]; 
return Value((({ double t255060 = ({ double t255057 = ({ Value t255054 = ({ Value t255053 = ({ const Value t255050 = e_105561; ({ const Value t255051[] = {Value(2200.0)}; invoke(t255050, NM(218), SITE(164930), t255051, uint32_t(1)); }); }); add(t255053, Value((0.3 * num(({ const Value t255052[] = {e_105561, TX(2048), TX(2049)}; call(G.at15_5054, undefined, t255052, uint32_t(3)); }))))); }); (num(t255054) * ((!equal(get(e_105561, NM(79), SITE(164931)), TX(35)) && equal(get(e_105561, NM(2079), SITE(164932)), Value(0.0))) ? 0.0 : 1.0)); }); (t255057 * num(({ const Value t255055 = e_105561; ({ const Value t255056[] = {Value(4.0), Value(10.0)}; invoke(t255055, NM(405), SITE(164933), t255056, uint32_t(2)); }); }))); }); (t255060 * num(({ const Value t255058 = e_105561; ({ const Value t255059[] = {Value(265.0), Value(112.0)}; invoke(t255058, NM(438), SITE(164934), t255059, uint32_t(2)); }); }))); }) * 0.35));
}
// function 153742
Value w18236(const Call& c) { (void)c;     Value e_105654 = c[0]; 
return Value((({ double t255473 = ({ Value t255470 = ({ const Value t255466 = e_105654; ({ const Value t255467[] = {TX(1996), TX(666), TX(61), TX(14439)}; invoke(t255466, NM(54), SITE(165127), t255467, uint32_t(4)); }); }); (num(t255470) * num(({ const Value t255468 = e_105654; ({ const Value t255469[] = {Value((-3.0)), Value(3.0)}; invoke(t255468, NM(405), SITE(165128), t255469, uint32_t(2)); }); }))); }); (t255473 * num(({ const Value t255471 = e_105654; ({ const Value t255472[] = {Value(60.0), Value(190.0)}; invoke(t255471, NM(438), SITE(165129), t255472, uint32_t(2)); }); }))); }) * 1.3));
}
// function 153864
Value w18351(const Call& c) { (void)c;     Value e_105769 = c[0]; 
return Value((({ Value t256279 = ({ Value t256277 = ({ const Value t256273 = e_105769; ({ const Value t256274[] = {TX(237)}; invoke(t256273, NM(54), SITE(165569), t256274, uint32_t(1)); }); }); add(t256277, Value((0.8 * num(({ const Value t256275 = e_105769; ({ const Value t256276[] = {TX(14439)}; invoke(t256275, NM(54), SITE(165570), t256276, uint32_t(1)); }); }))))); }); (num(t256279) * num(({ Value t256278 = get(e_105769, NM(293), SITE(165571)); add(t256278, Value((0.4 * num(get(e_105769, NM(732), SITE(165572)))))); }))); }) * 0.5));
}
// function 153872
Value w18372(const Call& c) { Globals& G = *now_; (void)c;     Value e_105790 = c[0]; 
return Value(({ double t256448 = ({ double t256446 = ({ Value t256443 = ({ Value t256440 = get(e_105790, NM(352), SITE(165658)); add(t256440, Value((0.6 * num(get(e_105790, NM(732), SITE(165659)))))); }); (num(t256443) * num(({ const Value t256441 = e_105790; ({ const Value t256442[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t256441, NM(438), SITE(165660), t256442, uint32_t(3)); }); }))); }); (t256446 * num(({ const Value t256444 = e_105790; ({ const Value t256445[] = {TX(3617), TX(218), TX(66)}; invoke(t256444, NM(54), SITE(165661), t256445, uint32_t(3)); }); }))); }); (t256448 * num(({ const Value t256447[] = {get(e_105790, NM(135), SITE(165662)), Value(10.0), Value(16.0)}; call(G.up4_5074, undefined, t256447, uint32_t(3)); }))); }));
}
// function 154458
Value w18449(const Call& c) { (void)c;     Value a2_106080 = c[0]; Value b_106081 = c[1]; 
return Value(({ Value t257594 = get(b_106081, NM(3974), SITE(166719)); (num(t257594) - num(get(a2_106080, NM(3974), SITE(166720)))); }));
}
// noise 154714
Value w18482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t257992 = c[0]; if (t257992.undef()) t257992 = Value(object()); const Value t257993 = t257992; needObject(t257993); Value what_106192 = get(t257993, NM(116), SITE(167103)); Value t257994 = get(t257993, NM(1431), SITE(167104)); if (t257994.undef()) t257994 = Value(40.0); Value dist_106193 = t257994; Value t257995 = get(t257993, NM(930), SITE(167105)); if (t257995.undef()) t257995 = Value(0.0); Value pan3_106194 = t257995; Value t257996 = get(t257993, NM(465), SITE(167106)); if (t257996.undef()) t257996 = Value(1.0); Value level2_106195 = t257996; 
if (truthy(({ const Value t258000 = ({ const bool t257999 = (!truthy(get(self, NM(2056), SITE(167107))) || !truthy(what_106192)); t257999 ? Value(t257999) : ({ const Value t257997 = G.NOT_MINE_5099; ({ const Value t257998[] = {what_106192}; invoke(t257997, NM(58), SITE(167108), t257998, uint32_t(1)); }); }); }); truthy(t258000) ? t258000 : get(self, NM(1088), SITE(167109)); }))) {
return Value(false);
}
if (equal(what_106192, TX(7324))) {
{
(void)({ const Value t258003 = ({ const Value t258001[] = {Value(({ const double t258002 = num(level2_106195); truthy(t258002) ? t258002 : 0.0; }))}; call(G.lim5_5086, undefined, t258001, uint32_t(1)); }); set(self, NM(134), t258003, SITE(167110)); t258003; });
(void)({ const Value t258004 = get(self, NM(153), SITE(167111)); set(self, NM(3156), t258004, SITE(167112)); t258004; });
return Value(true);
}
}
if (truthy(({ const bool t258005 = equal(what_106192, TX(1907)); !t258005 ? Value(t258005) : get(self, NM(1846), SITE(167113)); }))) {
{
(void)({ const Value t258006 = get(self, NM(3992), SITE(167114)); ({ const Value t258007[] = {Value((Jmax(80.0, num(dist_106193)) / G.SOUND_5089))}; invoke(t258006, NM(1226), SITE(167115), t258007, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_106192, TX(1907))) {
{
double d_106201 = Jmax(80.0, num(dist_106193)); Value k2_106202 = ((d_106201 < 900.0) ? TX(14532) : ((d_106201 < 2600.0) ? ({ Value t258009 = listed({TX(14533), TX(14534)}); element(t258009, double(i32((num(({ const Value t258008 = self; invoke(t258008, NM(1347), SITE(167116), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t258011 = listed({TX(14534), TX(14535)}); element(t258011, double(i32((num(({ const Value t258010 = self; invoke(t258010, NM(1347), SITE(167117), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_106201 > 16000.0) || ({ Value t258013 = get(self, NM(153), SITE(167118)); less(t258013, ({ const Value t258012 = get(get(self, NM(496), SITE(167119)), NM(1226), SITE(167120)); !t258012.none() ? t258012 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t258015 = get(self, NM(496), SITE(167122)); ({ const Value t258014 = add(get(self, NM(153), SITE(167121)), Value(3.0)); set(t258015, NM(1226), t258014, SITE(167123)); t258014; }); });
(void)({ const Value t258016 = get(self, NM(3992), SITE(167124)); ({ const Value t258017[] = {Value((d_106201 / G.SOUND_5089))}; invoke(t258016, NM(1226), SITE(167125), t258017, uint32_t(1)); }); });
(void)({ const Value t258018 = self; ({ const Value t258019[] = {k2_106202, Value((d_106201 / G.SOUND_5089)), Value((1.0 - (13.0 * std::log10((d_106201 / 300.0))))), made(SHAPE(2540), {Value((num(pan3_106194) * 0.5)), ({ const Value t258020[] = {Value((d_106201 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5086, undefined, t258020, uint32_t(3)); }), Value(2.0)})}; invoke(t258018, NM(3908), SITE(167126), t258019, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_106196 = element(G.SAYS2_5096, what_106192);
if ((!truthy(q2_106196) || ({ Value t258022 = get(self, NM(153), SITE(167127)); less(t258022, ({ const Value t258021 = element(get(self, NM(496), SITE(167128)), what_106192); !t258021.none() ? t258021 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_106197 = ({ const Value t258023[] = {Value((1.15 - Jpow((num(get(self, NM(1959), SITE(167129))) / 95.0), 1.4)))}; call(G.lim5_5086, undefined, t258023, uint32_t(1)); });
if (less(by3_106197, Value(0.08), 0)) {
return Value(false);
}
Value all6_106198 = ({ const Value t258024 = element(q2_106196, 0.0); ({ const Value t258025[] = {Value(function(w18483, "", 1, {self}, 2))}; invoke(t258024, NM(510), SITE(167130), t258025, uint32_t(1)); }); }); Value L5_106199 = ({ const Value t258026 = all6_106198; ({ const Value t258027[] = {Value(function(w18484, "", 1, {all6_106198, what_106192, self}, 2))}; invoke(t258026, NM(53), SITE(167131), t258027, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_106199, SITE(167132)))) {
return Value(false);
}
Value k_106200 = element(L5_106199, double(i32(({ Value t258029 = ({ const Value t258028 = self; invoke(t258028, NM(1347), SITE(167133), nullptr, uint32_t(0)); }); (num(t258029) * num(lengthOf(L5_106199, SITE(167134)))); })) | i32(0.0)));
(void)({ const Value t258032 = k_106200; put(({ const Value t258031 = self; Value t258030 = get(t258031, NM(2074), SITE(167135)); if (!truthy(t258030)) { t258030 = Value(object()); set(t258031, NM(2074), t258030, SITE(167136)); } t258030; }), what_106192, t258032); t258032; });
(void)({ Value t258037 = get(self, NM(496), SITE(167139)); ({ const Value t258036 = ({ Value t258035 = get(self, NM(153), SITE(167137)); add(t258035, Value(({ Value t258034 = element(q2_106196, 2.0); (num(t258034) * (0.8 + (0.6 * num(({ const Value t258033 = self; invoke(t258033, NM(1347), SITE(167138), nullptr, uint32_t(0)); }))))); }))); }); put(t258037, what_106192, t258036); t258036; }); });
(void)({ const Value t258038 = self; ({ const Value t258039[] = {k_106200, Value((0.05 + (0.2 * num(({ const Value t258040 = self; invoke(t258040, NM(1347), SITE(167140), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_106196, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_106193)) / 10.0)))) + (20.0 * std::log10(num(by3_106197))))), made(SHAPE(2541), {pan3_106194, dist_106193, Value((equal(what_106192, TX(7330)) ? 1.0 : 0.0)), Value(({ Value t258043 = ({ const Value t258041 = element(q2_106196, 3.0); truthy(t258041) ? t258041 : Value(1.0); }); (num(t258043) * (0.96 + (0.08 * num(({ const Value t258042 = self; invoke(t258042, NM(1347), SITE(167141), nullptr, uint32_t(0)); }))))); }))})}; invoke(t258038, NM(3908), SITE(167142), t258039, uint32_t(4)); }); });
return Value(true);
}
// C7 154924
Value w18498(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_106260 = num(c.fn->held_()[0]);  Value k_106270 = c[0]; Value w_106271 = c[1]; Value d_106272 = c[2]; 
return ({ const Value t258306 = self; ({ const Value t258307[] = {k_106270, w_106271, Value((num(d_106272) - 3.0)), made(SHAPE(2547), {Value(side8_106260), Value(0.3), TX(3600)})}; invoke(t258306, NM(3908), SITE(167386), t258307, uint32_t(4)); }); });
}
// clock 157376
Value w18776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107414 = c[0]; 
const Value t261866 = listOf(get(self, NM(2254), SITE(170490))); Value a2_107415 = element(t261866, 0.0); Value b_107416 = element(t261866, 1.0); Value r_107417 = element(t261866, 2.0);
if (less(r_107417, Value(5.0), 0)) {
return undefined;
}
Value d_107418 = construct(global(NM(550), SITE(170491)), nullptr, uint32_t(0)); Value m3_107419 = ({ Value t261869 = ({ const Value t261867 = d_107418; invoke(t261867, NM(1346), SITE(170492), nullptr, uint32_t(0)); }); add(t261869, Value((num(({ const Value t261868 = d_107418; invoke(t261868, NM(4049), SITE(170493), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_107420 = ({ double t261871 = Jmod(num(({ const Value t261870 = d_107418; invoke(t261870, NM(1345), SITE(170494), nullptr, uint32_t(0)); })), 12.0); (t261871 + (num(m3_107419) / 60.0)); });
(void)({ const Value t261872 = x_107414; invoke(t261872, NM(180), SITE(170495), nullptr, uint32_t(0)); });
(void)({ const Value t261873 = x_107414; ({ const Value t261874[] = {a2_107415, b_107416, r_107417, Value(0.0), Value(G.TAU65_5130)}; invoke(t261873, NM(196), SITE(170496), t261874, uint32_t(5)); }); });
(void)({ const Value t261875 = TX(6142); set(x_107414, NM(27), t261875, SITE(170497)); t261875; });
(void)({ const Value t261876 = x_107414; invoke(t261876, NM(182), SITE(170498), nullptr, uint32_t(0)); });
(void)({ const Value t261877 = G.INK8_5132; set(x_107414, NM(179), t261877, SITE(170499)); t261877; });
(void)({ const double t261878 = 1.5; set(x_107414, NM(183), Value(t261878), SITE(170500)); t261878; });
(void)({ const Value t261879 = x_107414; invoke(t261879, NM(184), SITE(170501), nullptr, uint32_t(0)); });
(void)({ const double t261880 = 0.8; set(x_107414, NM(183), Value(t261880), SITE(170502)); t261880; });
(void)({ const Value t261881 = x_107414; invoke(t261881, NM(180), SITE(170503), nullptr, uint32_t(0)); });
{ double n3_107426 = 0.0;
for (; (n3_107426 < 12.0); (n3_107426 = (n3_107426 + 1.0))) {
{
double u_107427 = (({ double t261883 = n3_107426; (t261883 * G.TAU65_5130); }) / 12.0);
(void)({ const Value t261884 = x_107414; ({ const Value t261885[] = {add(a2_107415, Value(((std::cos(u_107427) * num(r_107417)) * 0.78))), add(b_107416, Value(((std::sin(u_107427) * num(r_107417)) * 0.78)))}; invoke(t261884, NM(187), SITE(170504), t261885, uint32_t(2)); }); });
(void)({ const Value t261886 = x_107414; ({ const Value t261887[] = {add(a2_107415, Value(((std::cos(u_107427) * num(r_107417)) * 0.9))), add(b_107416, Value(((std::sin(u_107427) * num(r_107417)) * 0.9)))}; invoke(t261886, NM(186), SITE(170505), t261887, uint32_t(2)); }); });
}
} }
(void)({ const Value t261888 = x_107414; invoke(t261888, NM(184), SITE(170506), nullptr, uint32_t(0)); });
(void)f18777((h4_107420 / 12.0), 0.48, 1.5, undefined, x_107414, a2_107415, b_107416, r_107417);
(void)f18777((num(m3_107419) / 60.0), 0.72, 1.1, undefined, x_107414, a2_107415, b_107416, r_107417);
(void)({ double t261890 = (num(({ const Value t261889 = d_107418; invoke(t261889, NM(4049), SITE(170507), nullptr, uint32_t(0)); })) / 60.0); f18777(t261890, 0.76, 0.6, G.RED21_5137, x_107414, a2_107415, b_107416, r_107417); });
return undefined;
}
// q_ 157881
double f18836(Value v_107720) { 
return (Jround((num(v_107720) / 10.0)) * 10.0);
}
Value w18836(const Call& c) { (void)c;  return Value(f18836(c[0])); }
// hz 157987
Value f18855(Value d_107828, Value here3_107791) { Globals& G = *now_; 
return ({ const Value t263083[] = {Value((1.0 - std::exp(({ double t263084 = ((-3.912) * num(add(Value(G.Z02_5151), d_107828))); (t263084 / num(get(here3_107791, NM(205), SITE(171564)))); }))))}; call(G.clamp4_260, undefined, t263083, uint32_t(1)); });
}
Value w18855(const Call& c) { (void)c; const Value here3_107791 = c.fn->held_()[0]; return Value(f18855(c[0], here3_107791)); }
// storeys 158099
Value w18870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_107917 = c[0]; Value PY_107918 = c[1]; Value m3_107919 = c[2]; Value foot8_107920 = c[3]; 
const Value t263118 = get(self, NM(1157), SITE(171581)); needObject(t263118); Value c2_107921 = get(t263118, NM(160), SITE(171582)); Value box11_107922 = get(t263118, NM(113), SITE(171583)); Value right2_107923 = get(t263118, NM(327), SITE(171584)); Value L5_107924 = get(t263118, NM(192), SITE(171585)); Value s2_107925 = get(t263118, NM(78), SITE(171586)); Value H6_107926 = get(get(G.SITES_2121, NM(2292), SITE(171587)), NM(279), SITE(171588)); Value top3_107927 = ({ const Value t263119[] = {H6_107926, Value(0.0)}; call(PY_107918, undefined, t263119, uint32_t(2)); }); double up6_107928 = (3.3 * num(m3_107919)); double slab3_107929 = (0.42 * num(m3_107919)); double D10_107930 = (26.0 * num(m3_107919)); Value x02_107931 = ({ const Value t263120[] = {Value(((std::floor((num(s2_107925) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_107917, undefined, t263120, uint32_t(2)); }); double P82_107932 = ({ Value t263123 = ({ const Value t263121[] = {Value(8.0), Value(6.0)}; call(PX_107917, undefined, t263121, uint32_t(2)); }); (num(t263123) - num(({ const Value t263122[] = {Value(0.0), Value(6.0)}; call(PX_107917, undefined, t263122, uint32_t(2)); }))); });
{ double i_107933 = 0.0; Value y_107934 = top3_107927;
for (; (({ Value t263125 = y_107934; less(t263125, Value((num(get(box11_107922, NM(8), SITE(171589))) - up6_107928)), 1); }) && (i_107933 < 9.0)); (i_107933 = (i_107933 + 1.0)), (void)(y_107934 = Value((num(y_107934) - up6_107928)))) {
{
double k_107935 = Jpow(0.62, (i_107933 + 1.0));
(void)({ const Value t263130 = ({ const Value t263126[] = {({ const Value t263127[] = {get(L5_107924, NM(13), SITE(171590)), ({ const Value t263128 = L5_107924; ({ const Value t263129[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t263128, NM(297), SITE(171591), t263129, uint32_t(1)); }); }), Value(k_107935)}; call(G.mixc2_2024, undefined, t263127, uint32_t(3)); })}; call(G.css2_2023, undefined, t263126, uint32_t(1)); }); set(c2_107921, NM(27), t263130, SITE(171592)); t263130; });
(void)({ const Value t263131 = c2_107921; ({ const Value t263132[] = {get(box11_107922, NM(7), SITE(171593)), Value((num(y_107934) - up6_107928)), get(box11_107922, NM(4), SITE(171594)), Value(((up6_107928 - slab3_107929) + 1.0))}; invoke(t263131, NM(46), SITE(171595), t263132, uint32_t(4)); }); });
Value lamp8_107936 = ({ const Value t263133[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_107935) + 0.12))}; call(G.css2_2023, undefined, t263133, uint32_t(2)); }); Value far8_107937 = ({ const Value t263134[] = {({ const Value t263135[] = {get(L5_107924, NM(13), SITE(171596)), ({ const Value t263136 = L5_107924; ({ const Value t263137[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t263136, NM(297), SITE(171597), t263137, uint32_t(1)); }); }), Value(k_107935)}; call(G.mixc2_2024, undefined, t263135, uint32_t(3)); })}; call(G.css2_2023, undefined, t263134, uint32_t(1)); }); Value car3_107938 = ({ const Value t263138[] = {({ const Value t263139[] = {get(L5_107924, NM(13), SITE(171598)), ({ const Value t263140 = L5_107924; ({ const Value t263141[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t263140, NM(297), SITE(171599), t263141, uint32_t(1)); }); }), Value(k_107935)}; call(G.mixc2_2024, undefined, t263139, uint32_t(3)); })}; call(G.css2_2023, undefined, t263138, uint32_t(1)); });
(void)({ D10_107930; undefined; });
{ double n3_107939 = 0.0;
for (; (n3_107939 < 24.0); (n3_107939 = (n3_107939 + 1.0))) {
{
Value x_107940 = add(x02_107931, Value((n3_107939 * P82_107932))); double id_107941 = ({ double t263143 = (std::floor((num(s2_107925) / 8.0)) - 10.0); (t263143 + n3_107939); });
if ((less(x_107940, add(right2_107923, Value(P82_107932)), 1) || less(x_107940, Value((num(get(box11_107922, NM(7), SITE(171600))) - P82_107932)), 0))) {
continue;
}
(void)({ const Value t263144 = far8_107937; set(c2_107921, NM(27), t263144, SITE(171601)); t263144; });
(void)({ const Value t263145 = c2_107921; ({ const Value t263146[] = {x_107940, Value((num(y_107934) - up6_107928)), Value((0.5 * num(m3_107919))), Value((up6_107928 - slab3_107929))}; invoke(t263145, NM(46), SITE(171602), t263146, uint32_t(4)); }); });
if (less(({ const Value t263147[] = {Value(83.0), Value(i_107933), Value(id_107941)}; call(G.hash_264, undefined, t263147, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t263148 = lamp8_107936; set(c2_107921, NM(27), t263148, SITE(171603)); t263148; });
(void)({ const Value t263149 = c2_107921; ({ const Value t263150[] = {Value(({ Value t263151 = add(x_107940, Value((P82_107932 * 0.5))); (num(t263151) - (1.1 * num(m3_107919))); })), Value(({ double t263152 = (num(y_107934) - up6_107928); (t263152 + (0.16 * num(m3_107919))); })), Value((2.2 * num(m3_107919))), Value(Jmax(1.0, (0.09 * num(m3_107919))))}; invoke(t263149, NM(46), SITE(171604), t263150, uint32_t(4)); }); });
}
}
(void)({ const Value t263153 = car3_107938; set(c2_107921, NM(27), t263153, SITE(171605)); t263153; });
{ double e_107942 = 0.0;
for (; (e_107942 < 3.0); (e_107942 = (e_107942 + 1.0))) {
if (less(({ const Value t263155[] = {Value(84.0), Value(i_107933), Value(id_107941), Value(e_107942)}; call(G.hash_264, undefined, t263155, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_107943 = add(x_107940, Value((({ double t263156 = (((0.9 + (e_107942 * 2.05)) * num(m3_107919)) * P82_107932); (t263156 / (8.0 * num(m3_107919))); }) * 1.02))); double w_107944 = (((1.5 * P82_107932) / 8.0) / 1.0); double g_107945 = (num(y_107934) - slab3_107929);
(void)({ const Value t263157 = c2_107921; invoke(t263157, NM(180), SITE(171606), nullptr, uint32_t(0)); });
(void)({ const Value t263158 = c2_107921; ({ const Value t263159[] = {q2_107943, Value((g_107945 - (0.1 * num(m3_107919))))}; invoke(t263158, NM(187), SITE(171607), t263159, uint32_t(2)); }); });
(void)({ const Value t263160 = c2_107921; ({ const Value t263161[] = {q2_107943, Value((g_107945 - (0.72 * num(m3_107919))))}; invoke(t263160, NM(186), SITE(171608), t263161, uint32_t(2)); }); });
(void)({ const Value t263162 = c2_107921; ({ const Value t263163[] = {add(q2_107943, Value((w_107944 * 0.14))), Value((g_107945 - (0.8 * num(m3_107919))))}; invoke(t263162, NM(186), SITE(171609), t263163, uint32_t(2)); }); });
(void)({ const Value t263164 = c2_107921; ({ const Value t263165[] = {add(q2_107943, Value((w_107944 * 0.24))), Value((g_107945 - (1.36 * num(m3_107919))))}; invoke(t263164, NM(186), SITE(171610), t263165, uint32_t(2)); }); });
(void)({ const Value t263166 = c2_107921; ({ const Value t263167[] = {add(q2_107943, Value((w_107944 * 0.76))), Value((g_107945 - (1.36 * num(m3_107919))))}; invoke(t263166, NM(186), SITE(171611), t263167, uint32_t(2)); }); });
(void)({ const Value t263168 = c2_107921; ({ const Value t263169[] = {add(q2_107943, Value((w_107944 * 0.86))), Value((g_107945 - (0.8 * num(m3_107919))))}; invoke(t263168, NM(186), SITE(171612), t263169, uint32_t(2)); }); });
(void)({ const Value t263170 = c2_107921; ({ const Value t263171[] = {add(q2_107943, Value(w_107944)), Value((g_107945 - (0.72 * num(m3_107919))))}; invoke(t263170, NM(186), SITE(171613), t263171, uint32_t(2)); }); });
(void)({ const Value t263172 = c2_107921; ({ const Value t263173[] = {add(q2_107943, Value(w_107944)), Value((g_107945 - (0.1 * num(m3_107919))))}; invoke(t263172, NM(186), SITE(171614), t263173, uint32_t(2)); }); });
(void)({ const Value t263174 = c2_107921; invoke(t263174, NM(182), SITE(171615), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t263180 = ({ const Value t263175[] = {({ const Value t263176 = L5_107924; ({ const Value t263177[] = {({ const Value t263178 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t263179[] = {Value(function(w18871, "", 1, {Value(k_107935)}, 2))}; invoke(t263178, NM(16), SITE(171616), t263179, uint32_t(1)); }); })}; invoke(t263176, NM(297), SITE(171617), t263177, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t263175, uint32_t(1)); }); set(c2_107921, NM(27), t263180, SITE(171618)); t263180; });
(void)({ const Value t263181 = c2_107921; ({ const Value t263182[] = {get(box11_107922, NM(7), SITE(171619)), Value((num(y_107934) - slab3_107929)), get(box11_107922, NM(4), SITE(171620)), Value(slab3_107929)}; invoke(t263181, NM(46), SITE(171621), t263182, uint32_t(4)); }); });
(void)({ const Value t263188 = ({ const Value t263183[] = {({ const Value t263184 = L5_107924; ({ const Value t263185[] = {({ const Value t263186 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t263187[] = {Value(function(w18872, "", 1, {Value(k_107935)}, 2))}; invoke(t263186, NM(16), SITE(171622), t263187, uint32_t(1)); }); })}; invoke(t263184, NM(297), SITE(171623), t263185, uint32_t(1)); }); })}; call(G.css2_2023, undefined, t263183, uint32_t(1)); }); set(c2_107921, NM(27), t263188, SITE(171624)); t263188; });
(void)({ const Value t263189 = c2_107921; ({ const Value t263190[] = {get(box11_107922, NM(7), SITE(171625)), Value((num(y_107934) - (slab3_107929 * 0.16))), get(box11_107922, NM(4), SITE(171626)), Value((slab3_107929 * 0.16))}; invoke(t263189, NM(46), SITE(171627), t263190, uint32_t(4)); }); });
}
} }
return undefined;
}
// past 159293
Value w18985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108464 = c[0]; Value v_108465 = c[1]; Value dt_108466 = c[2]; Value d_108467 = c[3]; Value len3_108468 = c[4]; Value things21_108469 = c[5]; Value kind3_108470 = c[6]; Value t264388 = c[7]; if (t264388.undef()) t264388 = Value(array()); Value folk4_108471 = t264388; 
if (truthy(get(self, NM(419), SITE(172740)))) {
(void)({ const double t264389 = (num(s2_108464) - num(d_108467)); set(self, NM(433), Value(t264389), SITE(172741)); t264389; });
} else {
(void)(d_108467 = Value((num(s2_108464) - num(get(self, NM(433), SITE(172742))))));
}
double pump_108472 = 0.0;
if (equal(kind3_108470, TX(41))) {
{
(void)(pump_108472 = 99.0);
{ double q2_108474 = 0.0;
for (; ({ double t264391 = q2_108474; less(Value(t264391), get(G.STOP_824, NM(1051), SITE(172743)), 0); }); (q2_108474 = (q2_108474 + 1.0))) {
{
double e_108475 = (num(({ const Value t264392[] = {made(SHAPE(502), {Value((num(s2_108464) - num(d_108467)))}), Value(q2_108474)}; call(G.dockAt_830, undefined, t264392, uint32_t(2)); })) - num(s2_108464));
if (((e_108475 > (-0.6)) && (e_108475 < pump_108472))) {
(void)(pump_108472 = e_108475);
}
}
} }
}
} else {
(void)(pump_108472 = (-9.0));
}
Value x_108473 = ({ const Value t264393 = get(self, NM(2417), SITE(172744)); ({ const Value t264394[] = {made(SHAPE(2620), {s2_108464, v_108465, dt_108466, len3_108468, d_108467, (truthy(get(self, NM(419), SITE(172745))) ? things21_108469 : Value(array())), Value(pump_108472), get(self, NM(419), SITE(172746)), kind3_108470, (truthy(({ const Value t264400 = get(self, NM(419), SITE(172750)); !truthy(t264400) ? t264400 : get(get(self, NM(2417), SITE(172751)), NM(2137), SITE(172752)); })) ? ({ const Value t264395 = self; ({ const Value t264396[] = {kind3_108470, Value((num(s2_108464) - num(d_108467))), Value(std::fabs(({ Value t264399 = get(self, NM(119), SITE(172747)); (num(t264399) - ({ Value t264398 = ({ const Value t264397[] = {d_108467}; call(G.slip_829, undefined, t264397, uint32_t(1)); }); (num(t264398) * num(get(G.STOP_824, NM(742), SITE(172748)))); })); })))}; invoke(t264395, NM(1953), SITE(172749), t264396, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(419), SITE(172753))) ? folk4_108471 : Value(array()))})}; invoke(t264393, NM(441), SITE(172754), t264394, uint32_t(1)); }); });
(void)({ const Value t264404 = (less(x_108473, Value(0.0), 0) ? Value(({ Value t264401 = get(self, NM(119), SITE(172755)); (num(t264401) * (1.0 + (num(x_108473) / num(get(G.STOP_824, NM(742), SITE(172756)))))); })) : ({ Value t264403 = get(self, NM(119), SITE(172757)); add(t264403, Value((num(x_108473) * num(({ const Value t264402[] = {d_108467}; call(G.beside_1464, undefined, t264402, uint32_t(1)); }))))); })); set(self, NM(742), t264404, SITE(172758)); t264404; });
(void)({ const Value t264405 = self; ({ const Value t264406[] = {s2_108464, d_108467}; invoke(t264405, NM(208), SITE(172759), t264406, uint32_t(2)); }); });
return undefined;
}
// function 160467
Value w19075(const Call& c) { (void)c;     Value a2_108915 = c[0]; Value b_108916 = c[1]; 
return Value(({ Value t266002 = get(a2_108915, NM(78), SITE(174286)); (num(t266002) - num(get(b_108916, NM(78), SITE(174287)))); }));
}
// three 160683
Value w19094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(get(self, NM(200), SITE(174655)), NM(1428), SITE(174656))) && !truthy(get(self, NM(3772), SITE(174657)))) && !truthy(get(self, NM(1745), SITE(174658)))));
}
// function 161033
Value w19125(const Call& c) { (void)c;   const Value o_109064 = c.fn->held_()[0];  Value q3_109065 = c[0]; Value i2_109066 = c[1]; 
return Value((std::fabs((num(q3_109065) - num(({ const Value t266841 = element(o_109064, i2_109066); !t266841.none() ? t266841 : Value((-1.0)); })))) > 0.004));
}
// low 161210
Value w19144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_109140 = c[0]; Value w_109141 = c[1]; Value y_109142 = c[2]; Value H6_109143 = c[3]; 
Value B13_109144 = get(get(global(NM(5), SITE(175710)), NM(6), SITE(175711)), NM(18), SITE(175712)); Value on13_109145 = ({ const Value t267104 = ({ const Value t267103 = get(f3_109140, NM(326), SITE(175713)); !truthy(t267103) ? t267103 : Value(equal(get(get(self, NM(200), SITE(175714)), NM(442), SITE(175715)), Value(1.0))); }); !truthy(t267104) ? t267104 : Value(less(get(G.HUD_70, NM(249), SITE(175716)), Value(2.0), 0)); }); double end2_109146 = (truthy(get(f3_109140, NM(399), SITE(175719))) ? (num(get(f3_109140, NM(433), SITE(175717))) - 12.0) : (num(get(f3_109140, NM(204), SITE(175718))) - 22.0)); Value cab3_109147 = ({ const Value t267105 = B13_109144; ({ const Value t267106[] = {TX(5078)}; invoke(t267105, NM(2520), SITE(175720), t267106, uint32_t(1)); }); }); double h4_109148 = (truthy(get(self, NM(1428), SITE(175721))) ? 44.0 : 40.0); double top3_109149 = ((num(y_109142) - (truthy(get(self, NM(2495), SITE(175729))) ? (truthy(({ const Value t267107 = self; ({ const Value t267108[] = {f3_109140}; invoke(t267107, NM(2493), SITE(175723), t267108, uint32_t(1)); }); })) ? (truthy(get(G.HUD_70, NM(249), SITE(175722))) ? 76.0 : 118.0) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t267109 = self; ({ const Value t267110[] = {f3_109140}; invoke(t267109, NM(2493), SITE(175724), t267110, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t267112 = self; ({ const Value t267113[] = {f3_109140}; invoke(t267112, NM(2493), SITE(175728), t267113, uint32_t(1)); }); })) ? (truthy(get(G.HUD_70, NM(249), SITE(175725))) ? 64.0 : 98.0) : (truthy(({ const Value t267111 = get(f3_109140, NM(399), SITE(175727)); !truthy(t267111) ? t267111 : Value(!truthy(cab3_109147)); })) ? 33.0 : ((!truthy(get(G.HUD_70, NM(249), SITE(175726))) && !truthy(cab3_109147)) ? 31.0 : 15.0)))))) - h4_109148);
if (!truthy(get(f3_109140, NM(326), SITE(175730)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_109150 = ({ const Value t267119 = cab3_109147; !truthy(t267119) ? t267119 : Value(!!truthy(({ Value t267115; t267115 = ({ const Value t267116 = get(self, NM(1582), SITE(175731)); if (t267116.none()) goto L267114; ({ const Value t267117[] = {get(f3_109140, NM(204), SITE(175732)), Value((num(y_109142) - 14.0)), Value((num(({ Value t267118 = get(f3_109140, NM(204), SITE(175733)); add(t267118, Value(G.BIG_64)); })) - 4.0)), add(y_109142, Value(18.0))}; invoke(t267116, NM(1048), SITE(175734), t267117, uint32_t(4)); }); }); L267114: t267115; }))); }); double over24_109151 = (num(y_109142) - (truthy(get(self, NM(4117), SITE(175743))) ? Jmax(52.0, (truthy(({ const Value t267120 = self; ({ const Value t267121[] = {f3_109140}; invoke(t267120, NM(2493), SITE(175735), t267121, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2495), SITE(175742))) ? (truthy(({ const Value t267122 = self; ({ const Value t267123[] = {f3_109140}; invoke(t267122, NM(2493), SITE(175737), t267123, uint32_t(1)); }); })) ? (truthy(get(G.HUD_70, NM(249), SITE(175736))) ? 74.0 : 116.0) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t267125 = self; ({ const Value t267126[] = {f3_109140}; invoke(t267125, NM(2493), SITE(175741), t267126, uint32_t(1)); }); })) ? (truthy(get(G.HUD_70, NM(249), SITE(175738))) ? 62.0 : 96.0) : (truthy(({ const Value t267124 = get(f3_109140, NM(399), SITE(175740)); !truthy(t267124) ? t267124 : Value(!truthy(cab3_109147)); })) ? 31.0 : ((!truthy(get(G.HUD_70, NM(249), SITE(175739))) && !truthy(cab3_109147)) ? 29.0 : (truthy(own9_109150) ? 54.0 : 18.0))))))));
double e_109152 = (num(w_109141) - num(get(f3_109140, NM(158), SITE(175744)))); Value l_109153 = (truthy(cab3_109147) ? ({ const Value t267130 = ({ Value t267128; t267128 = ({ const Value t267129 = get(f3_109140, NM(4118), SITE(175745)); if (t267129.none()) goto L267127; get(t267129, NM(12), SITE(175746)); }); L267127: t267128; }); !t267130.none() ? t267130 : get(f3_109140, NM(204), SITE(175747)); }) : get(f3_109140, NM(204), SITE(175748)));
const Value t267134 = listOf((truthy(({ const Value t267133 = cab3_109147; !truthy(t267133) ? t267133 : get(self, NM(1582), SITE(175751)); })) ? ({ const Value t267131 = get(self, NM(1582), SITE(175749)); ({ const Value t267132[] = {made(SHAPE(606), {w_109141, H6_109143})}; invoke(t267131, NM(2321), SITE(175750), t267132, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_109154 = element(t267134, 0.0); Value b_109155 = element(t267134, 1.0); double left_109156 = (Jmin((num(a2_109154) - 12.0), end2_109146) - num(l_109153)); double right2_109157 = (e_109152 - ({ Value t267135 = (truthy(get(f3_109140, NM(399), SITE(175753))) ? get(f3_109140, NM(204), SITE(175752)) : Value((num(w_109141) * 0.66))); Jmax(num(t267135), num(add(b_109155, Value(12.0)))); })); bool R5_109158 = ((left_109156 < 76.0) || ((left_109156 < 130.0) && (right2_109157 > (left_109156 * 1.25))));
Value side8_109159 = (truthy(get(f3_109140, NM(399), SITE(175755))) ? get(f3_109140, NM(204), SITE(175754)) : Value((num(w_109141) * 0.66))); Value from3_109160 = side8_109159; Value x_109161 = (truthy(cab3_109147) ? (R5_109158 ? Value(Jmax(num(side8_109159), num(add(b_109155, Value(12.0))))) : l_109153) : from3_109160); double W9_109162 = ((truthy(({ const Value t267136 = cab3_109147; !truthy(t267136) ? t267136 : Value(!R5_109158); })) ? Jmin((num(a2_109154) - 12.0), end2_109146) : e_109152) - num(x_109161));
(void)({ const Value t267150 = (less(get(G.HUD_70, NM(249), SITE(175766)), Value(2.0), 1) ? (truthy(get(f3_109140, NM(399), SITE(175760))) ? ({ const Value t267137 = self; ({ const Value t267138[] = {get(f3_109140, NM(204), SITE(175756)), Value(e_109152), Value((num(H6_109143) - 12.0)), get(f3_109140, NM(433), SITE(175757))}; invoke(t267137, NM(49), SITE(175758), t267138, uint32_t(4)); }); }) : made(SHAPE(2453), {Value((num(w_109141) * 0.25)), Value((num(w_109141) * 0.5)), Value((num(H6_109143) - num(get(f3_109140, NM(1135), SITE(175759)))))})) : ({ const Value t267139 = self; ({ const Value t267140[] = {(truthy(({ const Value t267143 = ({ const Value t267141 = self; ({ const Value t267142[] = {f3_109140}; invoke(t267141, NM(2493), SITE(175762), t267142, uint32_t(1)); }); }); !truthy(t267143) ? t267143 : Value(less(w_109141, Value(900.0), 0)); })) ? Value((num(w_109141) * (less(w_109141, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_109140, NM(204), SITE(175761))), Value((truthy(({ const bool t267148 = less(w_109141, Value(700.0), 0); !t267148 ? Value(t267148) : ({ const Value t267147 = cab3_109147; truthy(t267147) ? t267147 : ({ const Value t267146 = ({ const Value t267144 = self; ({ const Value t267145[] = {f3_109140}; invoke(t267144, NM(2493), SITE(175763), t267145, uint32_t(1)); }); }); !truthy(t267146) ? t267146 : Value(!truthy(get(G.HUD_70, NM(249), SITE(175764)))); }); }); })) ? (e_109152 - 42.0) : e_109152)), Value((truthy(({ const Value t267149 = on13_109145; !truthy(t267149) ? t267149 : Value((!truthy(cab3_109147) || R5_109158)); })) ? (top3_109149 - 2.0) : over24_109151))}; invoke(t267139, NM(2867), SITE(175765), t267140, uint32_t(3)); }); })); set(self, NM(1005), t267150, SITE(175767)); t267150; });
if (truthy(({ const Value t267156 = ({ const Value t267155 = ({ const bool t267152 = less(get(G.HUD_70, NM(249), SITE(175768)), Value(3.0), 0); !t267152 ? Value(t267152) : ({ const Value t267151 = on13_109145; truthy(t267151) ? t267151 : Value(!truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t267155) ? t267155 : ({ const Value t267153 = self; ({ const Value t267154[] = {f3_109140}; invoke(t267153, NM(2493), SITE(175769), t267154, uint32_t(1)); }); }); }); !truthy(t267156) ? t267156 : get(self, NM(1582), SITE(175770)); }))) {
{
double r_109163 = ((e_109152 - (truthy(get(self, NM(2495), SITE(175772))) ? 166.0 : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? ({ double t267157 = (num(w_109141) * 0.35); (t267157 - num(get(f3_109140, NM(158), SITE(175771)))); }) : 134.0))) - 14.0); double W22_109164 = (r_109163 - num(get(f3_109140, NM(204), SITE(175773)))); double y2_109165 = (((num(H6_109143) - num(get(f3_109140, NM(1135), SITE(175774)))) - h4_109148) + 3.0);
if ((W22_109164 >= 150.0)) {
{
double x2_109166 = (num(get(f3_109140, NM(204), SITE(175775))) - 26.0);
double e2_109167 = (truthy(({ const Value t267158 = call(G.few_81, undefined, nullptr, uint32_t(0)); !truthy(t267158) ? t267158 : Value(!truthy(get(self, NM(2495), SITE(175776)))); })) ? e_109152 : r_109163);
(void)({ const Value t267159 = made(SHAPE(2454), {Value(x2_109166), Value((e2_109167 - x2_109166)), Value((truthy(on13_109145) ? (y2_109165 - 2.0) : ((num(H6_109143) - num(get(f3_109140, NM(1135), SITE(175777)))) - 2.0))), Value((e2_109167 - x2_109166))}); set(self, NM(1005), t267159, SITE(175778)); t267159; });
(void)({ Value t267160 = get(self, NM(1005), SITE(175779)); f2(t267160, get(get(self, NM(78), SITE(175780)), NM(350), SITE(175781))); });
return (truthy(on13_109145) ? made(SHAPE(2146), {get(f3_109140, NM(204), SITE(175782)), Value(y2_109165), Value(W22_109164), Value(h4_109148)}) : null);
}
}
}
}
(void)({ Value t267161 = get(self, NM(1005), SITE(175783)); f2(t267161, get(get(self, NM(78), SITE(175784)), NM(350), SITE(175785))); });
return (truthy(on13_109145) ? made(SHAPE(2146), {x_109161, Value((truthy(({ const Value t267165 = cab3_109147; !truthy(t267165) ? t267165 : Value(!R5_109158); })) ? (truthy(({ const Value t267164 = get(G.HUD_70, NM(249), SITE(175791)); truthy(t267164) ? t267164 : Value(!truthy(get(f3_109140, NM(4118), SITE(175792)))); })) ? ({ double t267162 = (((num(H6_109143) - num(get(f3_109140, NM(1135), SITE(175786)))) - h4_109148) + 3.0); (t267162 - (truthy(get(f3_109140, NM(619), SITE(175787))) ? 42.0 : 0.0)); }) : ((({ Value t267163 = get(get(f3_109140, NM(4118), SITE(175788)), NM(2022), SITE(175789)); (num(t267163) - (truthy(get(f3_109140, NM(399), SITE(175790))) ? 80.0 : 114.0)); }) - h4_109148) + 4.0)) : top3_109149)), Value(W9_109162), Value(h4_109148)}) : null);
}
// function 161676
Value w19202(const Call& c) { (void)c;   const double air_109470 = num(c.fn->held_()[0]); const Value x_109233 = c.fn->held_()[1];  Value s2_109476 = c[0]; Value q2_109477 = c[1]; 
return add(add(s2_109476, f19200(q2_109477, x_109233)), Value(air_109470));
}
// square 162019
Value w19228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109567 = c[0]; Value o_109568 = c[1]; 
Value B13_109569 = get(self, NM(1109), SITE(177168)); Value Q6_109570 = get(c2_109567, NM(763), SITE(177169)); Value px3_109571 = get(c2_109567, NM(1934), SITE(177170)); Value S37_109572 = get(c2_109567, NM(1165), SITE(177171));
(void)({ const Value t268395 = B13_109569; ({ const Value t268396[] = {Value(0.0)}; invoke(t268395, NM(182), SITE(177172), t268396, uint32_t(1)); }); });
(void)({ const Value t268397 = c2_109567; const Value t268399 = get(t268397, NM(1269), SITE(177173)); const Value t268400 = add(t268399, ({ const Value t268401 = self; ({ const Value t268402[] = {({ const Value t268403 = self; ({ const Value t268404[] = {get(c2_109567, NM(4138), SITE(177174))}; invoke(t268403, NM(1335), SITE(177175), t268404, uint32_t(1)); }); })}; invoke(t268401, NM(639), SITE(177176), t268402, uint32_t(1)); }); })); set(t268397, NM(1269), t268400, SITE(177177)); t268400; });
(void)({ const double t268406 = ({ Value t268405 = get(c2_109567, NM(1269), SITE(177178)); (num(t268405) * num(element(Q6_109570, 0.0))); }); put(B13_109569, Value(0.0), Value(t268406)); t268406; });
double last4_109573 = 0.0;
{ double k_109574 = 1.0;
for (; (k_109574 < 64.0); (k_109574 = (k_109574 + 1.0))) {
{
Value v_109575 = ({ const Value t268408 = self; ({ const Value t268409[] = {get(c2_109567, NM(3082), SITE(177179))}; invoke(t268408, NM(1335), SITE(177180), t268409, uint32_t(1)); }); }); double r_109576 = double(i32(num(v_109575)) >> (u32(4.0) & 31)); double s2_109577 = double(i32(num(v_109575)) & i32(15.0));
if (!truthy(s2_109577)) {
{
if ((r_109576 < 15.0)) {
break;
}
(void)(k_109574 = (k_109574 + 15.0));
continue;
}
}
(void)(k_109574 = (k_109574 + r_109576));
Value z_109578 = ({ Value t268410 = G.ZIG_5276; element(t268410, double(i32(k_109574) & i32(63.0))); });
(void)({ const double t268414 = ({ Value t268413 = ({ const Value t268411 = self; ({ const Value t268412[] = {Value(s2_109577)}; invoke(t268411, NM(639), SITE(177181), t268412, uint32_t(1)); }); }); (num(t268413) * num(element(Q6_109570, z_109578))); }); put(B13_109569, z_109578, Value(t268414)); t268414; });
(void)(last4_109573 = k_109574);
}
} }
if (!truthy(last4_109573)) {
{
double v_109579 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_109569, 0.0), Value(128.0))))));
{ double y_109580 = 0.0;
for (; (y_109580 < 8.0); (y_109580 = (y_109580 + 1.0))) {
{ double x_109581 = 0.0;
for (; (x_109581 < 8.0); (x_109581 = (x_109581 + 1.0))) {
(void)({ const double t268418 = v_109579; put(px3_109571, ({ Value t268417 = add(o_109568, Value((y_109580 * num(S37_109572)))); add(t268417, Value(x_109581)); }), Value(t268418)); t268418; });
} }
} }
return undefined;
}
}
{ double i_109582 = 0.0;
for (; (i_109582 < 8.0); (i_109582 = (i_109582 + 1.0))) {
(void)({ const Value t268420 = self; ({ const Value t268421[] = {B13_109569, Value(i_109582), Value(8.0)}; invoke(t268420, NM(71), SITE(177182), t268421, uint32_t(3)); }); });
} }
{ double y_109583 = 0.0;
for (; (y_109583 < 8.0); (y_109583 = (y_109583 + 1.0))) {
{
(void)({ const Value t268423 = self; ({ const Value t268424[] = {B13_109569, Value((y_109583 * 8.0)), Value(1.0)}; invoke(t268423, NM(71), SITE(177183), t268424, uint32_t(3)); }); });
{ double x_109584 = 0.0;
for (; (x_109584 < 8.0); (x_109584 = (x_109584 + 1.0))) {
(void)({ Value t268429 = ({ Value t268427 = add(o_109568, Value((y_109583 * num(S37_109572)))); add(t268427, Value(x_109584)); }); ({ const double t268428 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_109569, ({ double t268426 = (y_109583 * 8.0); (t268426 + x_109584); })), Value(128.0)))))); put(px3_109571, t268429, Value(t268428)); t268428; }); });
} }
}
} }
return undefined;
}
// clamp34 162700
Value w19296(const Call& c) { (void)c;     Value x_109912 = c[0]; 
return (less(x_109912, Value(0.0), 0) ? Value(0.0) : (less(x_109912, Value(1.0), 1) ? Value(1.0) : x_109912));
}
// on13 162987
Value f19337(double a2_110012, double b_110013, Box* s2_110006, Box* w_110007) { 
(void)(s2_110006->v = Value(Jmax(num(s2_110006->v), a2_110012)));
(void)(w_110007->v = Value(Jmax(num(w_110007->v), b_110013)));
return undefined;
}
// function 163051
Value w19340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_110033 = c[0]; 
return Value(({ Value t269618 = get(h4_110033, NM(127), SITE(178237)); less(t269618, get(self, NM(571), SITE(178238)), 1); }));
}
// torque 163611
Value w19370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_110132 = c[0]; 
Value q2_110133 = get(self, NM(763), SITE(178384)); Value x_110134 = ({ const Value t269861[] = {Value((num(r_110132) / num(get(q2_110133, NM(441), SITE(178385))))), Value(0.0), Value((G.GRID2_5346 - 0.001))}; call(G.clamp37_5345, undefined, t269861, uint32_t(3)); }); double k_110135 = double(i32(num(x_110134)) | i32(0.0));
return ({ Value t269864 = element(get(q2_110133, NM(2040), SITE(178386)), k_110135); add(t269864, Value(({ double t269863 = ({ Value t269862 = element(get(q2_110133, NM(2040), SITE(178387)), (k_110135 + 1.0)); (num(t269862) - num(element(get(q2_110133, NM(2040), SITE(178388)), k_110135))); }); (t269863 * (num(x_110134) - k_110135)); }))); });
}
// cap2 165152
Value w19434(const Call& c) { (void)c;     Value t_110606 = c[0]; 
return ({ Value t271156 = ({ const Value t271153 = element(t_110606, 0.0); invoke(t271153, NM(1670), SITE(179837), nullptr, uint32_t(0)); }); add(t271156, ({ const Value t271154 = t_110606; ({ const Value t271155[] = {Value(1.0)}; invoke(t271154, NM(232), SITE(179838), t271155, uint32_t(1)); }); })); });
}
// with 165361
Value w19498(const Call& c) { (void)c;      
return made(SHAPE(2711), {TX(15137)});
}
// ask 165538
Value w19551(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14070), TX(15382), TX(15383)}), listed({TX(9178), TX(15384), TX(15385)})})});
}
// then 165676
Value w19599(const Call& c) { (void)c;     Value x_110751 = c[0]; Value k_110752 = c[1]; 
return (equal(k_110752, TX(3201)) ? listed({listed({TX(3122), TX(15544), TX(1870)})}) : (equal(k_110752, TX(3200)) ? listed({listed({TX(2555), TX(15545), TX(2195)}), listed({TX(15107), TX(15546), TX(15547)})}) : (equal(k_110752, TX(1884)) ? listed({listed({TX(2555), TX(15548), TX(216)}), listed({TX(15107), TX(15549), TX(15550)})}) : listed({listed({TX(2555), TX(15551), TX(14956)}), listed({TX(2), TX(15552)})}))));
}
// lines 165907
Value w19653(const Call& c) { Globals& G = *now_; (void)c;     Value x_110820 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_110820, NM(202), SITE(180099)), NM(2154), SITE(180100)), TX(3196)) ? TX(15782) : (truthy(({ const Value t271304[] = {x_110820}; call(G.told2_5409, undefined, t271304, uint32_t(1)); })) ? TX(15783) : TX(15784)))}), listed({TX(3197), TX(15785), TX(15786)}), listed({TX(2), (truthy(get(get(x_110820, NM(202), SITE(180101)), NM(4195), SITE(180102))) ? TX(15787) : TX(15788))}), listed({TX(2584), (equal(get(get(x_110820, NM(202), SITE(180105)), NM(4195), SITE(180106)), TX(3956)) ? TX(15789) : (equal(get(get(x_110820, NM(202), SITE(180103)), NM(4195), SITE(180104)), TX(15460)) ? TX(15790) : TX(15791))), TX(15792)})});
}
// then 165930
Value w19661(const Call& c) { (void)c;     Value x_110828 = c[0]; Value k_110829 = c[1]; 
return (equal(k_110829, TX(3194)) ? listed({listed({TX(342), TX(15365)}), listed({TX(2), TX(15820)}), listed({TX(2557), TX(15821), TX(15126)}), listed({TX(2), (truthy(get(get(x_110828, NM(202), SITE(180134)), NM(287), SITE(180135))) ? TX(15822) : (equal(get(get(get(x_110828, NM(78), SITE(180131)), NM(2156), SITE(180132)), NM(76), SITE(180133)), TX(3201)) ? TX(15823) : TX(15824)))}), listed({TX(2557), (truthy(get(get(x_110828, NM(202), SITE(180139)), NM(287), SITE(180140))) ? TX(15825) : (equal(get(get(get(x_110828, NM(78), SITE(180136)), NM(2156), SITE(180137)), NM(76), SITE(180138)), TX(3201)) ? TX(15826) : TX(15827))), TX(14085)}), listed({TX(2557), TX(15277), TX(15828)}), listed({TX(342), TX(364)}), listed({TX(2), TX(15829)})}) : (equal(k_110829, TX(2586)) ? listed({listed({TX(2557), TX(15830), TX(15126)}), listed({TX(2), TX(15831)})}) : (equal(k_110829, TX(8984)) ? listed({listed({TX(2557), TX(15832), TX(14085)})}) : listed({listed({TX(2557), TX(15833), TX(14085)}), listed({TX(2), TX(15834)})}))));
}
// function 166047
Value w19707(const Call& c) { Globals& G = *now_; (void)c;     Value x_110864 = c[0]; 
return ({ const Value t271339 = ({ const Value t271337[] = {x_110864}; call(G.told2_5409, undefined, t271337, uint32_t(1)); }); truthy(t271339) ? t271339 : ({ const Value t271338[] = {x_110864}; call(G.open8_5423, undefined, t271338, uint32_t(1)); }); });
}
// lineId 166265
Value w19718(const Call& c) { (void)c;     Value scene3_110875 = c[0]; Value who3_110876 = c[1]; Value text2_110877 = c[2]; 
double h4_110878 = 7.0;
for (Walk t271353(add(who3_110876, text2_110877)); t271353.next();) { Value c2_110879 = t271353.now();
(void)(h4_110878 = double(u32(num(({ double t271356 = (h4_110878 * 31.0); add(Value(t271356), ({ const Value t271354 = c2_110879; ({ const Value t271355[] = {Value(0.0)}; invoke(t271354, NM(172), SITE(180222), t271355, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_110875, TX(2852), who3_110876, TX(2852), ({ const Value t271357 = Value(h4_110878); ({ const Value t271358[] = {Value(36.0)}; invoke(t271357, NM(1155), SITE(180223), t271358, uint32_t(1)); }); })});
}
// advert 167046
Value w19854(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111133 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t271761[] = {car3_111133}; call(G.told3_5589, undefined, t271761, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t271762[] = {car3_111133}; call(G.told3_5589, undefined, t271762, uint32_t(1)); })))))});
}
// function 167418
Value w19907(const Call& c) { (void)c;     Value x_111217 = c[0]; Value y_111218 = c[1]; 
return Value((num(x_111217) - num(y_111218)));
}
// text 167484
Value w19953(const Call& c) { (void)c;      
return TX(15978);
}
// function 168219
Value w20068(const Call& c) { (void)c;     Value x_111506 = c[0]; 
return Value(!truthy(get(x_111506, NM(774), SITE(181446))));
}
// function 170801
Value w20437(const Call& c) { (void)c;   const Value c2_112283 = c.fn->held_()[0];  Value p_112284 = c[0]; 
(void)({ const Value t275687 = p_112284; ({ const Value t275688[] = {Value(0.041), Value(0.0), Value(function(w20438, "", 1, {}, 2))}; invoke(t275687, NM(419), SITE(184320), t275688, uint32_t(3)); }); });
{ double n3_112286 = 0.0;
for (; (n3_112286 < 3.0); (n3_112286 = (n3_112286 + 1.0))) {
{
Value f3_112287 = ({ Value t275690 = get(c2_112283, NM(153), SITE(184321)); f61(t275690, 0.32, n3_112286, Value(3.0), undefined); });
(void)({ const Value t275691 = p_112284; ({ const Value t275692[] = {Value((0.041 + (0.025 * std::sin(({ double t275694 = ({ double t275693 = (num(get(c2_112283, NM(153), SITE(184322))) * 1.6); (t275693 + (n3_112286 * 2.0)); }); (t275694 + (num(f3_112287) * 3.0)); }))))), Value((0.11 + (num(f3_112287) * 0.34))), Value((0.025 + (num(f3_112287) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_112287) * M_PI))))}; invoke(t275691, NM(240), SITE(184323), t275692, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 170853
Value w20453(const Call& c) { (void)c;     Value c2_112319 = c[0]; 
double u_112320 = Jmod(num(get(c2_112319, NM(153), SITE(184417))), 3.4); Value a2_112321 = add(element(get(get(c2_112319, NM(832), SITE(184418)), NM(402), SITE(184419)), 0.0), Value((3.3 * 0.28))); Value k_112322 = get(get(c2_112319, NM(570), SITE(184420)), NM(164), SITE(184421));
if (!truthy(({ Value t275762; t275762 = ({ const Value t275763 = get(get(c2_112319, NM(78), SITE(184422)), NM(1099), SITE(184423)); if (t275763.none()) goto L275761; get(t275763, NM(4245), SITE(184424)); }); L275761: t275762; }))) {
(void)({ const Value t275764 = get(c2_112319, NM(254), SITE(184425)); ({ const Value t275765[] = {({ const Value t275766 = c2_112319; ({ const Value t275767[] = {a2_112321}; invoke(t275766, NM(114), SITE(184426), t275767, uint32_t(1)); }); }), get(get(c2_112319, NM(570), SITE(184427)), NM(8), SITE(184428)), Value(function(w20454, "", 1, {Value(u_112320)}, 2))}; invoke(t275764, NM(54), SITE(184429), t275765, uint32_t(3)); }); });
}
return undefined;
}
// lifting 171344
Value w20511(const Call& c) { (void)c;     Value p_112505 = c[0]; Value G21_112506 = c[1]; Value up6_112507 = c[2]; Value near14_112508 = c[3]; 
return f5909(p_112505, G21_112506, up6_112507, near14_112508);
}
// under10 171787
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value p_112643 = c[0]; Value t276600 = c[1]; if (t276600.undef()) t276600 = Value(object()); Value s2_112644 = t276600; 
(void)({ const Value t276601 = p_112643; ({ const Value t276602[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t276601, NM(341), SITE(185115), t276602, uint32_t(3)); }); });
(void)({ const Value t276603 = p_112643; ({ const Value t276604[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(7387)}; invoke(t276603, NM(158), SITE(185116), t276604, uint32_t(5)); }); });
for (Walk t276605(listed({Value(0.12), Value(0.62)})); t276605.next();) { Value a2_112646 = t276605.now();
(void)({ const Value t276606 = p_112643; ({ const Value t276607[] = {a2_112646, Value(0.05), Value(0.05), G.IRON_5815}; invoke(t276606, NM(143), SITE(185117), t276607, uint32_t(4)); }); });
}
Value c2_112645 = ({ const Value t276608 = get(s2_112644, NM(160), SITE(185118)); truthy(t276608) ? t276608 : TX(16840); });
(void)({ const Value t276609 = p_112643; ({ const Value t276610[] = {TX(16841), ({ const Value t276611 = p_112643; ({ const Value t276612[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16842)}), listed({Value(1.0), c2_112645})}; invoke(t276611, NM(266), SITE(185119), t276612, uint32_t(6)); }); })}; invoke(t276609, NM(248), SITE(185120), t276610, uint32_t(2)); }); });
(void)({ const Value t276613[] = {p_112643, listed({TX(16843), TX(16844), TX(16845)})}; call(G.folds_5824, undefined, t276613, uint32_t(2)); });
if (truthy(get(s2_112644, NM(1929), SITE(185121)))) {
(void)({ const Value t276614 = p_112643; ({ const Value t276615[] = {Value(0.4), Value(0.4), Value(function(w20597, "", 1, {s2_112644}, 2)), Value((-0.05))}; invoke(t276614, NM(419), SITE(185122), t276615, uint32_t(4)); }); });
}
return undefined;
}
// at 172428
Value w20669(const Call& c) { (void)c;   const Value a2_112867 = c.fn->held_()[0]; const Value more8_112868 = c.fn->held_()[1];  Value t_112872 = c[0]; 
Value q2_112873 = ({ const Value t277141 = a2_112867; ({ const Value t277142[] = {t_112872}; invoke(t277141, NM(54), SITE(185536), t277142, uint32_t(1)); }); });
for (Walk t277143(({ const Value t277144 = get(q2_112873, NM(2376), SITE(185537)); truthy(t277144) ? t277144 : Value(array()); })); t277143.next();) { Value m3_112874 = t277143.now();
{
if (equal(get(m3_112874, NM(731), SITE(185538)), TX(3123))) {
(void)({ const Value t277145 = TX(3122); set(m3_112874, NM(731), t277145, SITE(185539)); t277145; });
}
if (equal(get(m3_112874, NM(731), SITE(185540)), TX(1303))) {
(void)({ const Value t277146 = TX(3600); set(m3_112874, NM(731), t277146, SITE(185541)); t277146; });
}
}
}
return ({ Obj* t277147 = object(2); copyInto(t277147, q2_112873); copyInto(t277147, more8_112868); Value{t277147}; });
}
// function 172464
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112899 = c.fn->held_()[0]; const Value x_112897 = c.fn->held_()[1]; const Value a2_112898 = c.fn->held_()[2];  Value p_112900 = c[0]; 
double y_112901 = (1.42 + (0.24 * std::sin((num(t_112899) * 7.0))));
(void)({ const Value t277167[] = {p_112900, listed({x_112897, Value((G.BEAM2_5809 - 0.24))}), listed({a2_112898, Value(y_112901)})}; call(G.chain_1914, undefined, t277167, uint32_t(3)); });
(void)({ const Value t277168[] = {p_112900, listed({a2_112898, Value(y_112901)}), listed({add(a2_112898, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_112899) * 7.0)))))})}; call(G.chain_1914, undefined, t277168, uint32_t(3)); });
return undefined;
}
// function 172547
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112921 = c[0]; 
const Value t277230 = c2_112921; needObject(t277230); Value P15_112922 = get(t277230, NM(832), SITE(185589)); Value w_112923 = ({ const Value t277231[] = {TX(3122), get(P15_112922, NM(485), SITE(185590))}; construct(G.Way2_5779, t277231, uint32_t(2)); });
(void)({ const Value t277254 = ({ const Value t277252 = ({ const Value t277250 = ({ const Value t277248 = ({ const Value t277246 = ({ const Value t277244 = ({ const Value t277242 = ({ const Value t277240 = ({ const Value t277238 = ({ const Value t277236 = ({ const Value t277234 = ({ const Value t277232 = w_112923; ({ const Value t277233[] = {Value((-1.0))}; invoke(t277232, NM(838), SITE(185591), t277233, uint32_t(1)); }); }); ({ const Value t277235[] = {TX(216), Value(1.6)}; invoke(t277234, NM(1093), SITE(185592), t277235, uint32_t(2)); }); }); ({ const Value t277237[] = {Value(1.0)}; invoke(t277236, NM(838), SITE(185593), t277237, uint32_t(1)); }); }); ({ const Value t277239[] = {TX(1346), Value(1.2)}; invoke(t277238, NM(1093), SITE(185594), t277239, uint32_t(2)); }); }); ({ const Value t277241[] = {Value((num(get(P15_112922, NM(160), SITE(185595))) - 0.8)), Value(1.0)}; invoke(t277240, NM(1089), SITE(185596), t277241, uint32_t(2)); }); }); ({ const Value t277243[] = {Value(1.0)}; invoke(t277242, NM(838), SITE(185597), t277243, uint32_t(1)); }); }); ({ const Value t277245[] = {TX(1138), Value(1.8)}; invoke(t277244, NM(1093), SITE(185598), t277245, uint32_t(2)); }); }); ({ const Value t277247[] = {TX(1286), Value(1.4)}; invoke(t277246, NM(1093), SITE(185599), t277247, uint32_t(2)); }); }); ({ const Value t277249[] = {TX(1346), Value(1.2)}; invoke(t277248, NM(1093), SITE(185600), t277249, uint32_t(2)); }); }); ({ const Value t277251[] = {TX(1141), Value(1.6)}; invoke(t277250, NM(1093), SITE(185601), t277251, uint32_t(2)); }); }); ({ const Value t277253[] = {get(P15_112922, NM(485), SITE(185602)), Value(1.0)}; invoke(t277252, NM(1089), SITE(185603), t277253, uint32_t(2)); }); }); invoke(t277254, NM(76), SITE(185604), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112923, NM(153), SITE(185605)), listed({listed({Value((num(get(w_112923, NM(153), SITE(185606))) - 5.6)), TX(3122), TX(16922)})}), Value(array()), Value(function(w20691, "at", 1, {w_112923}, 2))});
}
// function 173235
Value w20817(const Call& c) { (void)c;   Box* s2_113125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_113125->v = Value(Jmod((num(s2_113125->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// mowed 173459
Value w20848(const Call& c) { (void)c;     Value p_113200 = c[0]; Value t_113201 = c[1]; Value run9_113202 = c[2]; 
(void)({ const Value t278123 = p_113200; ({ const Value t278124[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t278123, NM(341), SITE(186241), t278124, uint32_t(3)); }); });
double j_113203 = (truthy(run9_113202) ? (std::sin((num(t_113201) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t278125 = p_113200; ({ const Value t278126[] = {Value(0.0), Value(j_113203), Value(function(w20849, "", 1, {}, 2))}; invoke(t278125, NM(419), SITE(186242), t278126, uint32_t(3)); }); });
return undefined;
}
// outside4 173780
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value p_113208 = c[0]; Value w_113209 = c[1]; Value h4_113210 = c[2]; Value s2_113211 = c[3]; Value t_113212 = c[4]; 
Value d_113213 = ({ const Value t278144[] = {({ const Value t278145 = get(s2_113211, NM(133), SITE(186257)); !t278145.none() ? t278145 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t278144, uint32_t(1)); }); Value wet7_113214 = ({ const Value t278146 = get(s2_113211, NM(529), SITE(186258)); truthy(t278146) ? t278146 : Value(0.0); }); Value up6_113216 = ({ const Value t278147[] = {({ const Value t278148[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_113213}; call(G.mixc16_5873, undefined, t278148, uint32_t(3)); }), ({ const Value t278149 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t278150[] = {Value(function(w20854, "", 1, {d_113213}, 2))}; invoke(t278149, NM(16), SITE(186259), t278150, uint32_t(1)); }); }), Value((truthy(wet7_113214) ? 0.7 : 0.0))}; call(G.mixc16_5873, undefined, t278147, uint32_t(3)); });
(void)({ const Value t278151 = p_113208; ({ const Value t278152[] = {Value(0.0), Value(0.0), w_113209, h4_113210, Value(function(w20855, "", 1, {w_113209, h4_113210, up6_113216, d_113213, wet7_113214, s2_113211, t_113212}, 2))}; invoke(t278151, NM(317), SITE(186260), t278152, uint32_t(5)); }); });
(void)({ const Value t278153 = p_113208; ({ const Value t278154[] = {Value(((num(w_113209) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_113210, TX(4510), Value(0.0)}; invoke(t278153, NM(158), SITE(186261), t278154, uint32_t(6)); }); });
(void)({ const Value t278155 = p_113208; ({ const Value t278156[] = {listed({listed({Value(0.05), Value((num(h4_113210) * 0.92))}), listed({Value(0.2), Value((num(h4_113210) * 0.5))})}), TX(5698), Value(0.03)}; invoke(t278155, NM(204), SITE(186262), t278156, uint32_t(3)); }); });
(void)({ const Value t278157 = p_113208; ({ const Value t278158[] = {glue({TX(4332), h4_113210, TX(1733), Value((num(h4_113210) * 0.5)), TX(17044), Value((num(h4_113210) * 0.7)), TX(17045), h4_113210, TX(3972)}), TX(17046), Value(0.0)}; invoke(t278157, NM(248), SITE(186263), t278158, uint32_t(3)); }); });
return undefined;
}
// function 174189
Value w20947(const Call& c) { (void)c;      
return Value(1.0);
}
// plan 174598
Value w21003(const Call& c) { (void)c;     Value i_113593 = c[0]; Value wide4_113594 = c[1]; Value G21_113595 = c[2]; 
return made(SHAPE(1761), {Value(array()), Value(object()), get(G21_113595, NM(160), SITE(187022)), Value((num(get(G21_113595, NM(160), SITE(187023))) - 2.2)), add(get(G21_113595, NM(160), SITE(187024)), Value(2.2)), Value((num(get(G21_113595, NM(160), SITE(187025))) - 2.6)), Value((num(get(G21_113595, NM(160), SITE(187026))) - 1.35))});
}
// shed 174745
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value d_113713 = c[0]; 
return made(SHAPE(2879), {TX(3008), listed({({ Obj* t279561 = object(6); copyInto(t279561, d_113713); t279561->put(NM(430), TX(4726)); t279561->put(NM(141), Value(19.0)); t279561->put(NM(2105), get(d_113713, NM(164), SITE(187181))); t279561->put(NM(133), Value((truthy(({ const Value t279562[] = {d_113713}; call(G.kin4_5942, undefined, t279562, uint32_t(1)); })) ? 17.0 : 19.6))); t279561->put(NM(1065), ({ Value t279563 = made(SHAPE(1018), {G.shedV10_8006, G.shedTruck_8007, G.shedStar_8008, G.shedBlown_8009}); element(t279563, get(d_113713, NM(164), SITE(187182))); })); Value{t279561}; })})});
}
// nuts 175526
Value w21094(const Call& c) { Globals& G = *now_; (void)c;     Value p_113851 = c[0]; Value x_113852 = c[1]; Value y_113853 = c[2]; Value t_113854 = c[3]; Value t279792 = c[4]; if (t279792.undef()) t279792 = Value(0.054); Value r_113855 = t279792; Value one9_113856 = c[5]; 
if (truthy(one9_113856)) {
{
if (less(t_113854, Value(0.8), 0)) {
(void)({ const Value t279793 = p_113851; ({ const Value t279794[] = {x_113852, y_113853, Value(0.02), TX(4033), Value(0.8)}; invoke(t279793, NM(143), SITE(187322), t279794, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_113857 = 0.0;
for (; (n3_113857 < 5.0); (n3_113857 = (n3_113857 + 1.0))) {
if (less(t_113854, Value(({ double t279796 = (n3_113857 + 1.0); (t279796 * G.NUT_5998); })), 0)) {
{
double a2_113858 = ((({ double t279797 = n3_113857; (t279797 * num(G.TAU77_5995)); }) / 5.0) + 0.3);
(void)({ const Value t279798 = p_113851; ({ const Value t279799[] = {add(x_113852, Value((std::cos(a2_113858) * num(r_113855)))), add(y_113853, Value((std::sin(a2_113858) * num(r_113855)))), Value(0.012), TX(4033), Value(0.6)}; invoke(t279798, NM(143), SITE(187323), t279799, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// where 176244
Value f21125(Value t_113928, double hole5_113925, Value a2_113924) { Globals& G = *now_; 
return ({ const Value t279866[] = {Value(hole5_113925), a2_113924, (less(t_113928, Value(4.0), 0) ? ({ const Value t279867[] = {Value((num(t_113928) / 4.0))}; call(G.clamp51_6019, undefined, t279867, uint32_t(1)); }) : Value((less(t_113928, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t279868[] = {Value(((num(t_113928) - 7.0) / 5.0))}; call(G.clamp51_6019, undefined, t279868, uint32_t(1)); }))))))}; call(G.mix28_6020, undefined, t279866, uint32_t(3)); });
}
// function 176487
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114140 = c[0]; 
const Value t280422 = c2_114140; needObject(t280422); Value P15_114141 = get(t280422, NM(832), SITE(187820)); Value x_114142 = add(get(get(get(P15_114141, NM(54), SITE(187821)), NM(4280), SITE(187822)), NM(7), SITE(187823)), Value(0.2)); Value w_114143 = ({ const Value t280423[] = {TX(3123), get(P15_114141, NM(485), SITE(187824)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280423, uint32_t(3)); });
(void)({ const Value t280436 = ({ const Value t280434 = ({ const Value t280432 = ({ const Value t280430 = ({ const Value t280428 = ({ const Value t280426 = ({ const Value t280424 = w_114143; ({ const Value t280425[] = {x_114142, Value(1.0)}; invoke(t280424, NM(1089), SITE(187825), t280425, uint32_t(2)); }); }); ({ const Value t280427[] = {Value((-1.0))}; invoke(t280426, NM(838), SITE(187826), t280427, uint32_t(1)); }); }); ({ const Value t280429[] = {TX(1113), Value(1.2), made(SHAPE(996), {Value(1.0)})}; invoke(t280428, NM(1093), SITE(187827), t280429, uint32_t(3)); }); }); ({ const Value t280431[] = {TX(376), Value(1.8), made(SHAPE(1009), {made(SHAPE(1568), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t280430, NM(1093), SITE(187828), t280431, uint32_t(3)); }); }); ({ const Value t280433[] = {TX(1113), Value(1.6)}; invoke(t280432, NM(1093), SITE(187829), t280433, uint32_t(2)); }); }); ({ const Value t280435[] = {get(P15_114141, NM(485), SITE(187830)), Value(1.0)}; invoke(t280434, NM(1089), SITE(187831), t280435, uint32_t(2)); }); }); invoke(t280436, NM(76), SITE(187832), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114143, NM(153), SITE(187833)), listed({listed({Value(3.2), TX(3123), TX(17255)})}), Value(array()), Value(function(w21203, "at", 1, {w_114143}, 2))});
}
// story2 176646
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value id_114246 = c[0]; Value c2_114247 = c[1]; 
return ({ Obj* t280639 = object(2); t280639->put(NM(50), id_114246); copyInto(t280639, ({ const Value t280640 = element(G.STORIES3_6027, id_114246); const Value t280641 = element(t280640, Value(1.0)); ({ const Value t280642[] = {c2_114247}; call(t280641, t280640, t280642, uint32_t(1)); }); })); Value{t280639}; });
}
// gain 176724
Value w21260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t280675 = ({ double t280674 = Jpow(num(get(self, NM(465), SITE(188034))), 1.5); (t280674 * num(get(self, NM(2505), SITE(188035)))); }); (t280675 * G.LEVEL10_6035); }));
}
// layer 177720
Value f21390(Value n3_114655, Value a2_114634, Value live3_114644, Value run9_114623, bool marta_114633, Value c2_114645) { 
if (!truthy(get(a2_114634, NM(2161), SITE(189703)))) {
{
for (Keys t282394(live3_114644); t282394.next();) { Value id_114656 = t282394.now();
if ((equal(element(element(live3_114644, id_114656), 0.0), n3_114655) && !truthy(({ const Value t282396 = ({ const Value t282395 = run9_114623; !truthy(t282395) ? t282395 : Value(marta_114633); }); !truthy(t282396) ? t282396 : Value(equal(id_114656, TX(17299))); })))) {
(void)({ const Value t282397 = element(live3_114644, id_114656); const Value t282398 = element(t282397, Value(1.0)); ({ const Value t282399[] = {c2_114645}; call(t282398, t282397, t282399, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 177832
Value w21408(const Call& c) { (void)c;   const Value f3_114707 = c.fn->held_()[0];  Value p2_114708 = c[0]; 
return ({ const Value t282437 = p2_114708; ({ const Value t282438[] = {TX(341), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_114707)))), glue({TX(17066), Value((1.0 - num(f3_114707))), TX(22)})}; invoke(t282437, NM(153), SITE(189742), t282438, uint32_t(5)); }); });
}
// function 177845
Value w21410(const Call& c) { (void)c;   const Value S37_114651 = c.fn->held_()[0];  Value m4_114713 = c[0]; 
return ({ const bool t282443 = ({ Value t282439 = get(m4_114713, NM(731), SITE(189744)); equal(t282439, get(S37_114651, NM(731), SITE(189745))); }); t282443 ? Value(t282443) : ({ const bool t282442 = equal(get(S37_114651, NM(731), SITE(189746)), TX(3600)); !t282442 ? Value(t282442) : ({ const Value t282440 = regex(TX(17300), ""); ({ const Value t282441[] = {get(m4_114713, NM(731), SITE(189747))}; invoke(t282440, NM(231), SITE(189748), t282441, uint32_t(1)); }); }); }); });
}
// sound 178785
Value w21575(const Call& c) { (void)c;   const Value snd_115140 = c.fn->held_()[0];  Value q2_115142 = restArgs(c, 0); 
return ({ Value t283469; t283469 = ({ const Value t283470 = snd_115140; if (t283470.none()) goto L283468; ({ Arr* t283471 = array(1); spread(t283471, q2_115142); const Value t283471r = invoke(t283470, NM(1065), SITE(190694), t283471->a, uint32_t(t283471->n)); keep(t283471); t283471r; }); }); L283468: t283469; });
}
// function 180478
Value w21792(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_116074 = num(c.fn->held_()[0]); const double mouth2_116077 = num(c.fn->held_()[1]);  Value p2_116104 = c[0]; 
(void)({ const Value t286058 = p2_116104; ({ const Value t286059[] = {Value(0.002), Value((((h4_116074 / 2.0) - 0.026) + (0.012 * mouth2_116077))), Value(function(w21793, "", 1, {self}, 2)), Value(0.02)}; invoke(t286058, NM(419), SITE(192612), t286059, uint32_t(4)); }); });
return undefined;
}
// wall 180755
Value w21837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116229 = c[0]; Value b_116230 = c[1]; Value d_116231 = c[2]; 
Value k_116232 = get(self, NM(164), SITE(192802));
(void)({ const Value t286305 = TX(17597); set(x_116229, NM(27), t286305, SITE(192803)); t286305; });
(void)({ const Value t286306 = x_116229; ({ const Value t286307[] = {Value(0.0), Value(0.0), get(b_116230, NM(29), SITE(192804)), get(b_116230, NM(42), SITE(192805))}; invoke(t286306, NM(46), SITE(192806), t286307, uint32_t(4)); }); });
{ double a2_116233 = 0.0;
for (; (a2_116233 < 1.0); (void)(a2_116233 = (a2_116233 + 0.06))) {
{
(void)({ const Value t286309 = TX(17709); set(x_116229, NM(27), t286309, SITE(192807)); t286309; });
(void)({ const Value t286310 = x_116229; ({ const Value t286311[] = {Value((a2_116233 * num(k_116232))), Value(0.0), Value((0.028 * num(k_116232))), get(b_116230, NM(42), SITE(192808))}; invoke(t286310, NM(46), SITE(192809), t286311, uint32_t(4)); }); });
}
} }
{ double i_116234 = 0.0;
for (; (i_116234 < 260.0); (i_116234 = (i_116234 + 1.0))) {
{
(void)({ const Value t286313 = (truthy(Jmod(i_116234, 2.0)) ? TX(17710) : TX(17711)); set(x_116229, NM(27), t286313, SITE(192810)); t286313; });
(void)({ const Value t286314 = x_116229; ({ const Value t286315[] = {Value(({ Value t286317 = ({ const Value t286316[] = {Value(1.0), Value(i_116234)}; call(G.hash_264, undefined, t286316, uint32_t(2)); }); (num(t286317) * num(get(b_116230, NM(29), SITE(192811)))); })), Value(({ Value t286319 = ({ const Value t286318[] = {Value(2.0), Value(i_116234)}; call(G.hash_264, undefined, t286318, uint32_t(2)); }); (num(t286319) * num(get(b_116230, NM(42), SITE(192812)))); })), Value(((2.0 + (4.0 * num(({ const Value t286320[] = {Value(3.0), Value(i_116234)}; call(G.hash_264, undefined, t286320, uint32_t(2)); })))) * num(d_116231))), Value((1.1 * num(d_116231)))}; invoke(t286314, NM(46), SITE(192813), t286315, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 180959
Value w21865(const Call& c) { (void)c;     Value p2_116342 = c[0]; 
return ({ const Value t286658 = p2_116342; ({ const Value t286659[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t286658, NM(341), SITE(193057), t286659, uint32_t(4)); }); });
}
// function 182296
Value w22060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117060 = c[0]; 
(void)({ const Value t288400 = p2_117060; ({ const Value t288401[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t288400, NM(341), SITE(193918), t288401, uint32_t(3)); }); });
(void)({ const Value t288402[] = {p2_117060, Value(1.0)}; call(G.lying_1896, undefined, t288402, uint32_t(2)); });
return undefined;
}
// function 182338
Value w22070(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117074 = c[0]; 
(void)({ const Value t288468 = p2_117074; ({ const Value t288469[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t288468, NM(341), SITE(193940), t288469, uint32_t(3)); }); });
(void)({ const Value t288470 = p2_117074; ({ const Value t288471[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1789), Value(0.035)}; invoke(t288470, NM(204), SITE(193941), t288471, uint32_t(3)); }); });
(void)({ const Value t288472 = p2_117074; ({ const Value t288473[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1789)}; invoke(t288472, NM(158), SITE(193942), t288473, uint32_t(5)); }); });
(void)({ const Value t288474 = p2_117074; ({ const Value t288475[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17093), G.INK21_6263, Value(0.02)}; invoke(t288474, NM(158), SITE(193943), t288475, uint32_t(7)); }); });
return undefined;
}
// back 183452
Value w22222(const Call& c) { Globals& G = *now_; (void)c;     Value p_117585 = c[0]; Value w_117586 = c[1]; Value h4_117587 = c[2]; 
(void)({ const Value t289708[] = {p_117585, w_117586, h4_117587, listed({TX(18174), TX(18175)}), made(SHAPE(3041), {TX(18127)})}; call(G.room7_6347, undefined, t289708, uint32_t(5)); });
(void)({ const Value t289709[] = {p_117585, Value((-0.1)), add(w_117586, Value(0.2)), Value(1.0), TX(18175), Value(0.2)}; call(G.planks3_6294, undefined, t289709, uint32_t(6)); });
(void)({ const Value t289710 = p_117585; ({ const Value t289711[] = {Value((-0.1)), Value(0.98), add(w_117586, Value(0.2)), Value(0.05), TX(18127)}; invoke(t289710, NM(158), SITE(194565), t289711, uint32_t(5)); }); });
(void)({ const Value t289712 = p_117585; ({ const Value t289713[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t289714 = p_117585; ({ const Value t289715[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(18176)}), listed({Value(1.0), TX(18177)})}; invoke(t289714, NM(266), SITE(194566), t289715, uint32_t(6)); }); }), TX(18127), Value(0.0), Value(0.07)}; invoke(t289712, NM(158), SITE(194567), t289713, uint32_t(8)); }); });
for (Walk t289716(listed({Value(1.48), Value(2.62)})); t289716.next();) { Value a2_117588 = t289716.now();
(void)({ const Value t289717 = p_117585; ({ const Value t289718[] = {a2_117588, Value(1.2), Value(0.06), Value(1.1), TX(18127), Value(0.0)}; invoke(t289717, NM(158), SITE(194568), t289718, uint32_t(6)); }); });
}
{ double i_117589 = 0.0;
for (; (i_117589 < 9.0); (i_117589 = (i_117589 + 1.0))) {
(void)({ const Value t289720 = p_117585; ({ const Value t289721[] = {Value((0.6 + (i_117589 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t289722[] = {Value(i_117589)}; call(G.sin11_6321, undefined, t289722, uint32_t(1)); }))))), Value(0.022), TX(4391), Value(0.0)}; invoke(t289720, NM(143), SITE(194569), t289721, uint32_t(5)); }); });
} }
(void)({ const Value t289723 = p_117585; ({ const Value t289724[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(18178), Value(0.0)}; invoke(t289723, NM(158), SITE(194570), t289724, uint32_t(6)); }); });
(void)({ const Value t289725[] = {p_117585, Value(0.9), Value(2.3)}; call(G.table9_6344, undefined, t289725, uint32_t(3)); });
(void)({ const Value t289726 = p_117585; ({ const Value t289727[] = {Value(1.2), Value(0.74), Value(function(w22223, "", 1, {}, 2))}; invoke(t289726, NM(419), SITE(194571), t289727, uint32_t(3)); }); });
(void)({ const Value t289728 = p_117585; ({ const Value t289729[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1780)}; invoke(t289728, NM(158), SITE(194572), t289729, uint32_t(5)); }); });
(void)({ const Value t289730 = p_117585; ({ const Value t289731[] = {Value(4.06), Value(1.0), Value(0.03), TX(17365)}; invoke(t289730, NM(143), SITE(194573), t289731, uint32_t(4)); }); });
(void)({ const Value t289732 = p_117585; ({ const Value t289733[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(18114)}; invoke(t289732, NM(158), SITE(194574), t289733, uint32_t(5)); }); });
(void)({ const Value t289734 = p_117585; ({ const Value t289735[] = {TX(18179), Value(4.37), Value(1.62), Value(0.1), TX(17723)}; invoke(t289734, NM(153), SITE(194575), t289735, uint32_t(5)); }); });
(void)({ const Value t289736 = p_117585; ({ const Value t289737[] = {TX(18180), Value(4.37), Value(1.5), Value(0.075), TX(4097)}; invoke(t289736, NM(153), SITE(194576), t289737, uint32_t(5)); }); });
return undefined;
}
// function 183564
Value w22244(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117638 = c[0]; 
(void)({ const Value t289881 = p2_117638; ({ const Value t289882[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17412), G.INK22_6318, Value(0.002), Value(0.0015)}; invoke(t289881, NM(158), SITE(194647), t289882, uint32_t(8)); }); });
(void)({ const Value t289883[] = {p2_117638, TX(18205), Value(0.02), Value(0.155), Value(0.016), TX(18186)}; call(G.hand5_6362, undefined, t289883, uint32_t(6)); });
{ double i_117639 = 0.0;
for (; (i_117639 < 5.0); (i_117639 = (i_117639 + 1.0))) {
(void)({ const Value t289885 = p2_117638; ({ const Value t289886[] = {Value(0.02), Value((0.125 - (i_117639 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t289887[] = {Value(i_117639), Value(1.0)}; call(G.hash_264, undefined, t289887, uint32_t(2)); }))))), Value(0.003), TX(18206), Value(0.0)}; invoke(t289885, NM(158), SITE(194648), t289886, uint32_t(6)); }); });
} }
(void)({ const Value t289888[] = {p2_117638, Value(0.15), Value(0.178), TX(17821)}; call(G.magnet_6363, undefined, t289888, uint32_t(4)); });
return undefined;
}
// function 183670
Value w22261(const Call& c) { (void)c;   const Value q3_117679 = c.fn->held_()[0]; const Value t_117678 = c.fn->held_()[1];  Value p2_117680 = c[0]; 
return ({ const Value t290053 = q3_117679; ({ const Value t290054[] = {p2_117680, t_117678, TX(2555), Value(3.05), made(SHAPE(3050), {TX(69), Value((truthy(({ const Value t290055 = q3_117679; ({ const Value t290056[] = {TX(14942)}; invoke(t290055, NM(58), SITE(194712), t290056, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t290053, NM(2149), SITE(194713), t290054, uint32_t(6)); }); });
}
// function 184275
Value w22368(const Call& c) { Globals& G = *now_; (void)c;   const Value i_117926 = c.fn->held_()[0]; const Value C7_117922 = c.fn->held_()[1];  Value p2_117927 = c[0]; 
(void)({ const Value t290897 = p2_117927; ({ const Value t290898[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_117926), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_117922, i_117926), G.INK22_6318, Value((truthy(Jmod(num(i_117926), 2.0)) ? 0.06 : 0.01))}; invoke(t290897, NM(158), SITE(195065), t290898, uint32_t(7)); }); });
if ((Jmod(num(i_117926), 3.0) == 0.0)) {
for (Walk t290899(listed({Value((-0.09)), Value(0.06)})); t290899.next();) { Value x_117928 = t290899.now();
(void)({ const Value t290900 = p2_117927; ({ const Value t290901[] = {x_117928, Value(0.5), Value(0.04), Value(0.4), TX(18384), Value(0.0)}; invoke(t290900, NM(158), SITE(195066), t290901, uint32_t(6)); }); });
}
}
return undefined;
}
// function 184744
Value w22456(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118217 = c[0]; 
return ({ const Value t291569 = p2_118217; ({ const Value t291570[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(18502), G.INK22_6318, Value(0.0), Value(0.004)}; invoke(t291569, NM(158), SITE(195381), t291570, uint32_t(8)); }); });
}
// is 185312
Value w22576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_118568 = c[0]; Value id_118569 = c[1]; 
return Value((equal(get(self, NM(65), SITE(195828)), name_118568) && equal(({ Value t292410; t292410 = ({ const Value t292411 = get(self, NM(248), SITE(195829)); if (t292411.none()) goto L292409; get(t292411, NM(50), SITE(195830)); }); L292409: t292410; }), id_118569)));
}
// all 185552
Value w22605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_118664 = 0.0;
(void)({ const bool t292779 = true; set(self, NM(803), Value(t292779), SITE(196215)); t292779; });
while (truthy(({ const Value t292781 = lengthOf(get(self, NM(276), SITE(196216)), SITE(196217)); !truthy(t292781) ? t292781 : Value((({ const double t292780 = n3_118664; n3_118664 = (t292780 + 1.0); t292780; }) < 60.0)); }))) {
{
Value told5_118665 = get(self, NM(2196), SITE(196218));
(void)({ const Value t292782 = self; invoke(t292782, NM(535), SITE(196219), nullptr, uint32_t(0)); });
if (!equal(told5_118665, get(self, NM(2196), SITE(196220)))) {
break;
}
}
}
(void)({ const bool t292783 = false; set(self, NM(803), Value(t292783), SITE(196221)); t292783; });
(void)({ Value t292785; t292785 = ({ const Value t292786 = get(get(self, NM(3778), SITE(196222)), NM(2348), SITE(196223)); if (t292786.none()) goto L292784; invoke(t292786, NM(1112), SITE(196224), nullptr, uint32_t(0)); }); L292784: t292785; });
return undefined;
}
// field 185698
Value w22629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118712 = c[0]; 
Value e_118713 = get(s2_118712, NM(2200), SITE(196389)); Value car3_118714 = ({ const Value t292942 = get(s2_118712, NM(1503), SITE(196390)); ({ const Value t292943[] = {Value(function(w22630, "", 1, {e_118713}, 2))}; invoke(t292942, NM(381), SITE(196391), t292943, uint32_t(1)); }); }); Value key7_118715 = ({ const Value t292944 = listed({get(s2_118712, NM(137), SITE(196392)), get(e_118713, NM(137), SITE(196393)), get(e_118713, NM(50), SITE(196394)), get(car3_118714, NM(50), SITE(196395)), get(s2_118712, NM(465), SITE(196396))}); invoke(t292944, NM(17), SITE(196397), nullptr, uint32_t(0)); });
if (equal(({ Value t292946; t292946 = ({ const Value t292947 = get(self, NM(586), SITE(196398)); if (t292947.none()) goto L292945; get(t292947, NM(214), SITE(196399)); }); L292945: t292946; }), key7_118715)) {
return get(self, NM(586), SITE(196400));
}
Value q2_118716 = ({ const Value t292948 = self; ({ const Value t292949[] = {get(e_118713, NM(50), SITE(196401))}; invoke(t292948, NM(1805), SITE(196402), t292949, uint32_t(1)); }); }); Value me_118717 = ({ const Value t292950 = self; ({ const Value t292951[] = {car3_118714}; invoke(t292950, NM(1023), SITE(196403), t292951, uint32_t(1)); }); }); Value picks_118718 = ({ Value t292953 = get(q2_118716, NM(1443), SITE(196404)); Value t292954 = get(s2_118712, NM(465), SITE(196405)); f6618(me_118717, t292953, e_118713, t292954, ({ const Value t292952 = self; invoke(t292952, NM(4344), SITE(196406), nullptr, uint32_t(0)); })); });
Box* n3_118719 = box(Value(0.0));
Value mine6_118720 = ({ const Value t292961 = ({ const Value t292955[] = {get(me_118717, NM(141), SITE(196407)), (truthy(({ const Value t292958 = regex(TX(6690), ""); ({ const Value t292959[] = {Value(toStr(({ const Value t292960[] = {car3_118714}; call(G.coatOf2_5542, undefined, t292960, uint32_t(1)); })))}; invoke(t292958, NM(231), SITE(196408), t292959, uint32_t(1)); }); })) ? Value(num(({ const Value t292956[] = {car3_118714}; call(G.coatOf2_5542, undefined, t292956, uint32_t(1)); }))) : ({ const Value t292957[] = {car3_118714}; call(G.coatOf2_5542, undefined, t292957, uint32_t(1)); }))}; call(G.paintOf_930, undefined, t292955, uint32_t(2)); }); truthy(t292961) ? t292961 : made(SHAPE(1003), {TX(18638)}); }); Value l_118721 = ({ Value t292964 = ({ const Value t292962 = picks_118718; ({ const Value t292963[] = {Value(function(w22631, "", 1, {}, 2))}; invoke(t292962, NM(16), SITE(196409), t292963, uint32_t(1)); }); }); f5359(t292964, mine6_118720, Value(function(w22632, "", 0, {e_118713, Value(reinterpret_cast<uint64_t>(n3_118719), 0)}, 2))); });
(void)({ const Value t292965 = picks_118718; ({ const Value t292966[] = {Value(function(w22633, "", 2, {l_118721}, 2))}; invoke(t292965, NM(21), SITE(196410), t292966, uint32_t(1)); }); });
return ({ const Value t292968 = made(SHAPE(3133), {key7_118715, me_118717, picks_118718, l_118721, ({ const Value t292967[] = {me_118717, get(q2_118716, NM(1443), SITE(196411))}; call(G.timeFor_6389, undefined, t292967, uint32_t(2)); })}); set(self, NM(586), t292968, SITE(196412)); t292968; });
}
// palm6 185829
Value w22666(const Call& c) { Globals& G = *now_; (void)c;     Value p_118861 = c[0]; Value a2_118862 = c[1]; Value y_118863 = c[2]; Value s2_118864 = c[3]; Value t293288 = c[4]; if (t293288.undef()) t293288 = Value(0.0); Value t_118865 = t293288; 
(void)({ const Value t293289 = p_118861; ({ const Value t293290[] = {listed({listed({a2_118862, y_118863}), listed({add(a2_118862, Value((0.05 * num(s2_118864)))), add(y_118863, Value((0.9 * num(s2_118864))))}), listed({add(a2_118862, Value((0.16 * num(s2_118864)))), add(y_118863, Value((1.9 * num(s2_118864))))})}), TX(18146), Value((0.075 * num(s2_118864)))}; invoke(t293289, NM(285), SITE(196730), t293290, uint32_t(3)); }); });
{ double i_118866 = 0.0;
for (; (i_118866 < 8.0); (i_118866 = (i_118866 + 1.0))) {
{
double q2_118867 = ((-0.5) + (i_118866 * 0.58)); double l_118868 = (0.78 * num(s2_118864)); Value x_118869 = add(a2_118862, Value((0.16 * num(s2_118864)))); Value b_118870 = add(y_118863, Value((1.9 * num(s2_118864)))); double dx_118871 = (num(({ const Value t293292[] = {Value(q2_118867)}; call(G.cos11_6405, undefined, t293292, uint32_t(1)); })) * l_118868); double up6_118872 = ((num(({ const Value t293293[] = {Value(q2_118867)}; call(G.sin12_6404, undefined, t293293, uint32_t(1)); })) * l_118868) * 0.5);
(void)({ const Value t293294 = p_118861; ({ const Value t293295[] = {listed({listed({x_118869, b_118870}), listed({add(x_118869, Value((dx_118871 * 0.5))), ({ Value t293296 = add(b_118870, Value((up6_118872 * 0.9))); add(t293296, Value((0.16 * num(s2_118864)))); })}), listed({add(x_118869, Value(dx_118871)), Value(({ double t293299 = ({ Value t293297 = add(b_118870, Value((up6_118872 * 0.5))); (num(t293297) - (0.2 * num(s2_118864))); }); (t293299 + (0.02 * num(({ const Value t293298[] = {add(t_118865, Value(i_118866))}; call(G.sin12_6404, undefined, t293298, uint32_t(1)); })))); }))}), listed({add(x_118869, Value((dx_118871 * 0.5))), ({ Value t293300 = add(b_118870, Value((up6_118872 * 0.9))); add(t293300, Value((0.02 * num(s2_118864)))); })})}), (truthy(Jmod(i_118866, 2.0)) ? TX(18723) : TX(18724)), TX(18725), Value(0.008)}; invoke(t293294, NM(254), SITE(196731), t293295, uint32_t(4)); }); });
}
} }
(void)({ const Value t293301 = p_118861; ({ const Value t293302[] = {add(a2_118862, Value((0.16 * num(s2_118864)))), add(y_118863, Value((1.86 * num(s2_118864)))), Value((0.05 * num(s2_118864))), TX(18726), Value(0.0)}; invoke(t293301, NM(143), SITE(196732), t293302, uint32_t(5)); }); });
return undefined;
}
// live 186412
Value w22769(const Call& c) { Globals& G = *now_; (void)c;     Value p_119209 = c[0]; Value t_119210 = c[1]; 
(void)({ const Value t294054 = p_119209; ({ const Value t294055[] = {listed({listed({Value(3.7), Value(5.0)}), listed({Value(3.7), Value(2.62)})}), TX(5866), Value(0.015)}; invoke(t294054, NM(204), SITE(197034), t294055, uint32_t(3)); }); });
(void)({ const Value t294056 = p_119209; ({ const Value t294057[] = {listed({listed({Value(3.45), Value(2.46)}), listed({Value(3.95), Value(2.46)}), listed({Value(3.82), Value(2.64)}), listed({Value(3.58), Value(2.64)})}), TX(18143), G.INK23_6401, Value(0.012)}; invoke(t294056, NM(254), SITE(197035), t294057, uint32_t(4)); }); });
(void)({ const Value t294058[] = {p_119209, Value(5.0), TX(3117), made(SHAPE(3006), {t_119210, Value((-1.0)), (less(t_119210, Value(2.4), 0) ? TX(1113) : (less(t_119210, Value(4.6), 0) ? TX(1346) : TX(4962)))})}; call(G.man2_6273, undefined, t294058, uint32_t(4)); });
(void)({ const Value t294059 = p_119209; ({ const Value t294060[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.85), Value(1.5)})}), TX(17906), Value(0.04)}; invoke(t294059, NM(285), SITE(197036), t294060, uint32_t(3)); }); });
(void)({ const Value t294061 = p_119209; ({ const Value t294062[] = {listed({listed({Value(6.4), Value(0.0)}), listed({Value(6.8), Value(0.0)}), listed({Value(6.68), Value(0.28)}), listed({Value(6.54), Value(0.28)})}), TX(4126)}; invoke(t294061, NM(254), SITE(197037), t294062, uint32_t(2)); }); });
return undefined;
}
// function 186585
Value w22812(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_119265 = c.fn->held_()[0];   
return ({ const bool t294285 = !truthy(get(el2_119265, NM(1120), SITE(197230))); !t294285 ? Value(t294285) : ({ const Value t294284 = self; invoke(t294284, NM(4140), SITE(197231), nullptr, uint32_t(0)); }); });
}
// function 186995
Value w22878(const Call& c) { (void)c;     Value o_119412 = c[0]; const Value t294980 = listOf(c[1]); Value k_119413 = element(t294980, 0.0); Value v_119414 = element(t294980, 1.0); 
return ({ ({ const Value t294982 = add(({ const Value t294981 = element(o_119412, k_119413); truthy(t294981) ? t294981 : Value(0.0); }), v_119414); put(o_119412, k_119413, t294982); t294982; }); (o_119412); });
}
// function 187193
Value w22972(const Call& c) { (void)c;     Value c2_119631 = c[0]; 
return get(c2_119631, NM(2135), SITE(198729));
}
// function 187222
Value w22994(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119671 = c[0]; 
return ({ const Value t295774 = self; ({ const Value t295775[] = {c2_119671}; invoke(t295774, NM(1436), SITE(198846), t295775, uint32_t(1)); }); });
}
// far7 188158
Value w23086(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t296546 = element(G.FULL3_6560, 0.0); Jmax(num(t296546), num(({ const Value t296540 = global(NM(14), SITE(199543)); ({ Arr* t296541 = array(2); t296541->push(element(G.FULL3_6560, 1.0)); spread(t296541, ({ const Value t296544 = listed({({ const Value t296542[] = {TX(5067)}; call(G.__6479, undefined, t296542, uint32_t(1)); }), ({ const Value t296543[] = {TX(5068)}; call(G.__6479, undefined, t296543, uint32_t(1)); })}); ({ const Value t296545[] = {Value(function(w23087, "", 1, {}, 2))}; invoke(t296544, NM(16), SITE(199544), t296545, uint32_t(1)); }); })); const Value t296541r = invoke(t296540, NM(252), SITE(199545), t296541->a, uint32_t(t296541->n)); keep(t296541); t296541r; }); }))); }));
}
// function 188817
Value w23194(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_119914 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_119915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_119916 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_119917 = c[0]; 
(void)(x02_119914->v = get(e_119917, NM(2526), SITE(200041)));
(void)(y02_119915->v = get(e_119917, NM(2527), SITE(200042)));
(void)(t0_119916->v = ({ const Value t297042[] = {e_119917}; call(G.fingerTime_50, undefined, t297042, uint32_t(1)); }));
return undefined;
}
// function 189028
Value w23224(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycBox_6692, undefined, nullptr, uint32_t(0));
(void)({ const Value t297198[] = {({ const Value t297201 = ({ Value t297199 = G.BOXES4_6697; element(t297199, get(call(G.ruled2_6584, undefined, nullptr, uint32_t(0)), NM(113), SITE(200215))); }); truthy(t297201) ? t297201 : ({ Value t297200 = G.AUTOS_6698; element(t297200, get(call(G.ruled2_6584, undefined, nullptr, uint32_t(0)), NM(1483), SITE(200216))); }); })}; call(G.spellOut_6699, undefined, t297198, uint32_t(1)); });
return undefined;
}
// noteOf 189160
Value w23240(const Call& c) { Globals& G = *now_; (void)c;     Value k_119956 = c[0]; Value note2_119957 = c[1]; 
return (truthy(note2_119957) ? glue({TX(19276), k_119956, TX(14267), (truthy(({ const Value t297248 = G.shown2_6715; ({ const Value t297249[] = {k_119956}; invoke(t297248, NM(58), SITE(200259), t297249, uint32_t(1)); }); })) ? TX(2) : TX(6731)), TX(14272), note2_119957, TX(2927)}) : TX(2));
}
// function 189289
Value w23316(const Call& c) { (void)c;     Value a2_120094 = c[0]; 
return listed({element(a2_120094, 0.0), element(a2_120094, 1.0)});
}
// tel 190032
Value w23439(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6487, NM(586), SITE(201254));
}
// safely 191015
Value w23576(const Call& c) { Globals& G = *now_; (void)c;     Value f3_120361 = c[0]; 
{ try {
(void)call(f3_120361, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t298963) { (void)t298963; Value e_120362 = t298963.v;
(void)({ const Value t298964 = G.report_243; ({ const Value t298965[] = {TX(19782), ({ const Value t298966 = get(e_120362, NM(1599), SITE(201696)); truthy(t298966) ? t298966 : e_120362; })}; invoke(t298964, NM(2772), SITE(201697), t298965, uint32_t(2)); }); });
if (!truthy(({ const Value t298967 = G.told4_6876; ({ const Value t298968[] = {get(e_120362, NM(2771), SITE(201698))}; invoke(t298967, NM(58), SITE(201699), t298968, uint32_t(1)); }); }))) {
{
(void)({ const Value t298969 = G.told4_6876; ({ const Value t298970[] = {get(e_120362, NM(2771), SITE(201700))}; invoke(t298969, NM(241), SITE(201701), t298970, uint32_t(1)); }); });
(void)({ const Value t298971 = global(NM(2462), SITE(201702)); ({ const Value t298972[] = {({ const Value t298973 = get(e_120362, NM(1599), SITE(201703)); truthy(t298973) ? t298973 : e_120362; })}; invoke(t298971, NM(2773), SITE(201704), t298972, uint32_t(1)); }); });
}
}
for (Walk t298974(listed({G.tour_6800, G.strip5_6498, G.stage_6499})); t298974.next();) { Value q2_120363 = t298974.now();
{ double i_120364 = 0.0;
for (; (i_120364 < 40.0); (i_120364 = (i_120364 + 1.0))) {
(void)({ Value t298977; t298977 = ({ const Value t298979 = ({ const Value t298978 = get(q2_120363, NM(78), SITE(201705)); if (t298978.none()) goto L298976; get(t298978, NM(7), SITE(201706)); }); if (t298979.none()) goto L298976; const Value t298980 = get(t298979, NM(40), SITE(201707)); if (t298980.none()) goto L298976; call(t298980, t298979, nullptr, uint32_t(0)); }); L298976: t298977; });
} }
}
} }
return undefined;
}
// function 191458
Value w23616(const Call& c) { (void)c;     Value w_120403 = c[0]; 
Value f3_120404 = ({ const Value t299149[] = {TX(19788), glue({TX(19789), ({ const Value t299150[] = {add(add(TX(19790), w_120403), TX(19791)), TX(13736)}; construct(global(NM(3501), SITE(201891)), t299150, uint32_t(2)); }), TX(22)}), made(SHAPE(3213), {w_120403})}; construct(global(NM(4411), SITE(201892)), t299149, uint32_t(3)); });
(void)({ const Value t299151 = get(global(NM(4410), SITE(201893)), NM(4312), SITE(201894)); ({ const Value t299152[] = {f3_120404}; invoke(t299151, NM(241), SITE(201895), t299152, uint32_t(1)); }); });
return ({ const Value t299153 = f3_120404; invoke(t299153, NM(775), SITE(201896), nullptr, uint32_t(0)); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f182, "form.js:56 done"},
{(const void*)f205, "germanyview.js:13 at18"},
{(const void*)w265, "alpsview.js:116 function"},
{(const void*)f311, "germanyland.js:141 heartIn"},
{(const void*)w365, "road.js:130 function"},
{(const void*)w542, "carforms.js:393 function"},
{(const void*)w545, "bodylight.js:19 function"},
{(const void*)f611, "carart.js:1160 spline"}, {(const void*)w611, "carart.js:1160 spline"},
{(const void*)w668, "carart.js:1300 function"},
{(const void*)w711, "carart.js:1426 function"},
{(const void*)f973, "fauna.js:196 limbs2"},
{(const void*)w1079, "stationroom.js:89 function"},
{(const void*)w1105, "stationkinds.js:159 function"},
{(const void*)w1322, "stationlocal.js:124 function"},
{(const void*)w1323, "stationlocal.js:124 function"},
{(const void*)g1374, "stationlocal.js:151 function"}, {(const void*)w1374, "stationlocal.js:151 function"},
{(const void*)g1442, "stationwild.js:27 function"}, {(const void*)w1442, "stationwild.js:27 function"},
{(const void*)g1631, "stationrest.js:74 function"}, {(const void*)w1631, "stationrest.js:74 function"},
{(const void*)g1685, "stationplays.js:24 pee"}, {(const void*)w1685, "stationplays.js:24 pee"},
{(const void*)g1707, "stationmoon.js:15 function"}, {(const void*)w1707, "stationmoon.js:15 function"},
{(const void*)f1912, "drift.js:11 put7"},
{(const void*)w1987, "groundwork.js:25 function"},
{(const void*)w2006, "roadpaint.js:30 function"},
{(const void*)f2098, "roadpaint.js:118 laneSign"},
{(const void*)f2125, "light.js:176 paintSky"},
{(const void*)f2130, "lightview.js:26 halo2"},
{(const void*)f2135, "lightview.js:38 rimmed"},
{(const void*)f2141, "fans.js:31 h4"},
{(const void*)f2156, "sites.js:292 glider"},
{(const void*)f2204, "gate.js:10 room2"},
{(const void*)f2276, "roadview.js:371 cliffsides"},
{(const void*)f2319, "roadview.js:429 end2"},
{(const void*)w2350, "roadview.js:491 function"},
{(const void*)f2520, "roadview.js:824 rope3"},
{(const void*)w2534, "roadview.js:198 function"},
{(const void*)w2597, "roadview.js:313 laneSign"},
{(const void*)f2603, "roadview.js:326 own10"},
{(const void*)w2637, "roadview.js:776 function"},
{(const void*)w2647, "roadview.js:847 function"},
{(const void*)f2653, "roadview.js:870 X"},
{(const void*)w2699, "alpsland.js:78 function"},
{(const void*)f2720, "nevadaview.js:78 outline5"},
{(const void*)f2728, "nevadaview.js:110 over8"}, {(const void*)w2728, "nevadaview.js:110 over8"},
{(const void*)w2953, "africaview.js:97 function"},
{(const void*)f3038, "asiaview.js:129 isTea"},
{(const void*)w3114, "asiaplaces.js:70 function"},
{(const void*)f3178, "africaplaces.js:96 cityblock"}, {(const void*)w3178, "africaplaces.js:96 cityblock"},
{(const void*)f3226, "floridaview.js:217 tree3"},
{(const void*)w3258, "floridaview.js:346 function"},
{(const void*)w3311, "grains.js:13 function"},
{(const void*)w3329, "moonlock.js:61 function"},
{(const void*)f3342, "moontown.js:139 id"},
{(const void*)w3405, "mooncity.js:97 function"},
{(const void*)w3427, "mooncity.js:111 function"},
{(const void*)w3514, "mooncity.js:211 function"},
{(const void*)w3532, "mooncity.js:231 function"},
{(const void*)f3560, "moonsky.js:30 picture2"},
{(const void*)w3594, "moonlockview.js:89 function"},
{(const void*)f3660, "dreamview.js:88 glassdome"},
{(const void*)w3706, "japankit.js:157 function"},
{(const void*)w3776, "japantokyo.js:135 function"},
{(const void*)w3804, "japantokyo.js:167 function"},
{(const void*)w3823, "japantokyo.js:197 function"},
{(const void*)w3847, "japantokyo.js:231 function"},
{(const void*)f3870, "japantowns.js:31 posthouse"},
{(const void*)f3901, "japansights.js:59 templegate"}, {(const void*)w3901, "japansights.js:59 templegate"},
{(const void*)f3927, "japanplaces.js:9 r"},
{(const void*)f4184, "roofs.js:106 face7"},
{(const void*)w4214, "gallery.js:17 function"},
{(const void*)f4268, "borewall.js:52 mid5"},
{(const void*)f4384, "form3.js:84 go4"},
{(const void*)w4421, "form3.js:153 function"},
{(const void*)f4488, "form3.js:179 spread3"},
{(const void*)f4516, "houses.js:19 land2"},
{(const void*)w4524, "houses.js:28 body"},
{(const void*)w4534, "houses.js:36 at"},
{(const void*)w4547, "houses.js:47 function"},
{(const void*)w4607, "meet.js:10 lanesEach"},
{(const void*)w4656, "meet.js:99 paint"},
{(const void*)w4751, "wetland.js:17 function"},
{(const void*)f4755, "wetland.js:26 dice6"},
{(const void*)w4767, "skin.js:15 function"},
{(const void*)f4787, "skin.js:26 at18"},
{(const void*)f5070, "traffic.js:442 ustail"},
{(const void*)f5076, "traffic.js:523 hays"},
{(const void*)f5139, "rear.js:19 rearOf"},
{(const void*)f5151, "rear.js:51 band7"},
{(const void*)f5155, "rear.js:60 X"}, {(const void*)w5155, "rear.js:60 X"},
{(const void*)w5204, "crash.js:132 function"},
{(const void*)f5383, "builder.js:72 answer3"}, {(const void*)w5383, "builder.js:72 answer3"},
{(const void*)f5415, "builder.js:14 put7"},
{(const void*)w5492, "story.js:542 function"},
{(const void*)w5559, "careerroad.js:53 function"},
{(const void*)w5573, "careerroad.js:68 function"},
{(const void*)w5584, "career.js:76 function"},
{(const void*)f5595, "career.js:255 needs"}, {(const void*)w5595, "career.js:255 needs"},
{(const void*)w5619, "career.js:358 function"},
{(const void*)f5828, "shopcal.js:7 page"},
{(const void*)w6072, "shopdrive.js:42 function"},
{(const void*)f6209, "shopshed.js:163 x"},
{(const void*)w6247, "shopshed.js:216 view"},
{(const void*)w6317, "shopshed.js:280 function"},
{(const void*)w6355, "shoppaint.js:36 function"},
{(const void*)f6474, "shoplife.js:71 visit2"},
{(const void*)w6535, "shopbig.js:12 function"},
{(const void*)w6599, "storynear.js:75 function"},
{(const void*)f6616, "careerfield.js:9 ourCar"},
{(const void*)f6645, "main.js:81 rebuild"},
{(const void*)f6710, "main.js:602 hints"},
{(const void*)w6769, "units.js:25 back"},
{(const void*)w6819, "draw.js:132 function"},
{(const void*)w6847, "draw.js:199 function"},
{(const void*)w6904, "draw.js:283 function"},
{(const void*)w6921, "draw.js:303 function"},
{(const void*)w6999, "dials2.js:75 back"},
{(const void*)w7030, "dials2.js:175 max"},
{(const void*)w7120, "dials2.js:392 max"},
{(const void*)w7293, "dials.js:288 up"},
{(const void*)w7326, "dials.js:363 back"},
{(const void*)w7347, "dials.js:390 q2"},
{(const void*)w7551, "clocks.js:229 function"},
{(const void*)w7817, "leafwork.js:51 workOf"},
{(const void*)w7827, "germanykit.js:42 toFro"},
{(const void*)f7893, "germanyview.js:6 X"}, {(const void*)w7893, "germanyview.js:6 X"},
{(const void*)w7929, "germanyview.js:89 r"},
{(const void*)w7968, "germanchurches.js:54 paintChurch"},
{(const void*)w8039, "pumproofs.js:16 h"},
{(const void*)w8101, "germanystation.js:37 function"},
{(const void*)w8273, "germanysights.js:26 furnace"},
{(const void*)w8309, "germanysights.js:102 bastion"},
{(const void*)w8342, "germanysights.js:169 function"},
{(const void*)w8354, "germanyland.js:11 share"},
{(const void*)w8524, "germanylittles.js:111 function"},
{(const void*)w8638, "paint.js:69 function"},
{(const void*)w8654, "paint.js:82 function"},
{(const void*)w8676, "bones.js:7 two3"},
{(const void*)w8679, "bones.js:19 at3"},
{(const void*)w8737, "carvents.js:37 split"},
{(const void*)f8823, "roadfine.js:40 at18"},
{(const void*)w8884, "roadhorn.js:10 classOf"},
{(const void*)w9025, "roadsolid.js:49 ours"},
{(const void*)w9059, "roadroom.js:61 lean"},
{(const void*)w9136, "roadround.js:8 fresh"},
{(const void*)w9159, "roadpast.js:56 ask"},
{(const void*)w9213, "traffic.js:82 back_"},
{(const void*)w9270, "figure.js:11 wait"},
{(const void*)w9559, "stationroom.js:24 step"},
{(const void*)f9600, "stationkinds.js:57 part3"},
{(const void*)w9678, "roadstop.js:148 move"},
{(const void*)w9693, "roadstop.js:189 function"},
{(const void*)w9718, "stationlocal.js:17 function"},
{(const void*)w9788, "stationplays.js:87 function"},
{(const void*)w9977, "stationlife.js:174 wide"},
{(const void*)w9978, "stationlife.js:174 function"},
{(const void*)f10005, "stationlife.js:201 hit3"},
{(const void*)w10053, "stationlife.js:254 courier"},
{(const void*)w10179, "shopwrecks.js:1 sack"},
{(const void*)w10412, "cloudpaint.js:188 function"},
{(const void*)w10483, "weather.js:84 function"},
{(const void*)w10535, "wild.js:23 LANDSCAPE"},
{(const void*)w10628, "weatherview.js:64 herd"},
{(const void*)w10796, "shopwrecks.js:62 function"},
{(const void*)w10904, "light.js:27 curve2"},
{(const void*)w10995, "sites.js:71 function"},
{(const void*)w11011, "sites.js:98 bus"},
{(const void*)w11099, "sites.js:231 function"},
{(const void*)f11114, "sites.js:306 one9"},
{(const void*)w11274, "alpsvillage.js:13 room3"},
{(const void*)w11378, "alpsregions.js:7 between2"},
{(const void*)w11426, "alpslittles.js:47 flagthrower"},
{(const void*)w11471, "alps.js:65 function"},
{(const void*)w11497, "nevadaview.js:17 text"},
{(const void*)w11541, "nevadaview.js:160 function"},
{(const void*)w11671, "nevadaland.js:26 blob"},
{(const void*)w11736, "nevadaregions.js:22 species"},
{(const void*)w11816, "nevadasights.js:49 hoodoos"},
{(const void*)w11819, "nevadasights.js:51 slotgate"},
{(const void*)w11822, "nevadasights.js:55 balanced"},
{(const void*)w11824, "nevadasights.js:57 tradepost"},
{(const void*)w11854, "nevadasights.js:90 function"},
{(const void*)w11966, "nevadalittles.js:60 petroglyphs"},
{(const void*)w12052, "nevadalittles.js:161 function"},
{(const void*)w12068, "nevadalittles.js:181 oldtractors"},
{(const void*)w12150, "nevada.js:37 species"},
{(const void*)w12234, "africahouses.js:57 goats"},
{(const void*)w12390, "africaview.js:50 hippos"},
{(const void*)w12444, "stalls.js:9 function"},
{(const void*)f12577, "asiaview.js:47 put7"},
{(const void*)w12621, "asiaview.js:208 washing"},
{(const void*)w12732, "asiaplaces.js:7 shade6"},
{(const void*)w12917, "africaplaces.js:172 dhowyard"},
{(const void*)w12933, "africaplaces.js:188 berghouse"},
{(const void*)w13019, "africa.js:120 species"},
{(const void*)w13071, "asiabazaar.js:34 function"},
{(const void*)w13129, "asia.js:32 th"},
{(const void*)w13179, "floridaview.js:25 mangrove"},
{(const void*)w13196, "floridaview.js:46 add5"},
{(const void*)w13235, "floridaview.js:176 biglobster"},
{(const void*)f13256, "floridaview.js:199 r"},
{(const void*)w13301, "floridaview.js:251 bridgefishers"},
{(const void*)w13362, "floridaplaces.js:9 day13"},
{(const void*)w13423, "floridaplaces.js:179 function"},
{(const void*)w13447, "floridaplaces.js:206 function"},
{(const void*)w13507, "floridaplaces.js:260 manateesign"},
{(const void*)w13529, "floridaplaces.js:286 mareandfoal"},
{(const void*)f13550, "floridacity.js:23 r"},
{(const void*)w13567, "floridacity.js:52 function"},
{(const void*)w13572, "floridacity.js:60 function"},
{(const void*)w13672, "moonplace.js:35 airNow"},
{(const void*)w13673, "moonplace.js:39 lampOf"},
{(const void*)w13674, "moonplace.js:40 depthAt"},
{(const void*)w13904, "mooncity.js:244 apply"},
{(const void*)w13945, "moonlockview.js:118 PX"},
{(const void*)w14091, "dreamview.js:188 rocks"},
{(const void*)w14124, "japankit.js:15 wisteria"},
{(const void*)w14147, "japankit.js:48 halo4"},
{(const void*)w14212, "japantokyo.js:21 flank2"},
{(const void*)w14361, "japanplaces.js:94 tetra"},
{(const void*)w14460, "japanlittles.js:107 function"},
{(const void*)w14538, "japan.js:5 during"},
{(const void*)f14738, "roofs.js:47 e"},
{(const void*)f14750, "roofs.js:70 f3"},
{(const void*)f14827, "rails.js:74 pt"},
{(const void*)f14968, "moon.js:69 glowed"},
{(const void*)w15022, "moon.js:114 function"},
{(const void*)f15027, "moon.js:117 Q6"},
{(const void*)f15035, "moon.js:127 half6"},
{(const void*)w15100, "moon.js:158 function"},
{(const void*)f15176, "moon.js:224 quad2"},
{(const void*)w15206, "form3.js:44 lit32"},
{(const void*)w15221, "form3.js:97 data"},
{(const void*)w15246, "meet.js:1 LANE"},
{(const void*)w15310, "cast.js:35 function"},
{(const void*)w15351, "scene.js:32 quad"},
{(const void*)w15355, "scene.js:36 manyOf"},
{(const void*)w15368, "scene.js:50 under"},
{(const void*)w15450, "scene.js:185 function"},
{(const void*)f15541, "scene.js:267 m3"},
{(const void*)w15544, "scene.js:271 function"},
{(const void*)w15660, "scene.js:412 W9"},
{(const void*)w15689, "scene.js:453 function"},
{(const void*)w15698, "sky.js:7 great2"},
{(const void*)w15700, "sky.js:8 soft7"},
{(const void*)w15735, "pen.js:22 constructor"},
{(const void*)w15753, "pen.js:38 function"},
{(const void*)w15812, "threewheel.js:38 function"},
{(const void*)w15827, "threewheel.js:62 built"},
{(const void*)w15833, "threewheel.js:71 function"},
{(const void*)w15851, "traffic.js:22 seat"},
{(const void*)w15918, "traffic.js:187 nose"},
{(const void*)w15947, "traffic.js:250 nose"},
{(const void*)w16145, "traffic.js:598 nose"},
{(const void*)w16231, "eight.js:79 bonnet"},
{(const void*)w16269, "eight.js:507 draw"},
{(const void*)w16407, "street.js:3 cut2"},
{(const void*)w16552, "icons.js:686 front"},
{(const void*)f16574, "cars3.js:69 g"},
{(const void*)f16600, "cars3.js:292 strip6"},
{(const void*)w16655, "cars2.js:372 bonnet"},
{(const void*)w16675, "groupc.js:18 rear"},
{(const void*)w16740, "hoods.js:79 draw"},
{(const void*)w16857, "maker.js:31 function"},
{(const void*)w16862, "maker.js:40 paintSky"},
{(const void*)w16868, "mirror.js:10 constructor"},
{(const void*)w16985, "yard.js:16 spotOf"},
{(const void*)f17032, "others.js:38 H6"}, {(const void*)w17032, "others.js:38 H6"},
{(const void*)w17059, "fall.js:14 function"},
{(const void*)w17076, "rear.js:32 glassOf"},
{(const void*)w17090, "hall.js:10 function"},
{(const void*)w17207, "room.js:9 mix11"},
{(const void*)w17330, "cars2.js:2 speaker4"},
{(const void*)w17346, "cab.js:6 blank2"},
{(const void*)w17370, "cab.js:35 seatOf2"},
{(const void*)w17429, "heat.js:17 draw"},
{(const void*)w17497, "scene.js:258 function"},
{(const void*)w17555, "scene.js:495 towing"},
{(const void*)w17746, "carbook.js:15 has7"},
{(const void*)w17754, "order.js:4 function"},
{(const void*)w17781, "profile.js:15 add"},
{(const void*)w17812, "garage.js:43 car"},
{(const void*)f17884, "evening.js:49 btn"},
{(const void*)w17901, "crowd.js:28 expect"},
{(const void*)w17937, "crowd.js:174 watch"},
{(const void*)w17952, "crowd.js:227 function"},
{(const void*)w18058, "surroundlife.js:58 function"},
{(const void*)w18092, "surroundlife.js:94 function"},
{(const void*)w18100, "surroundlife.js:102 function"},
{(const void*)w18151, "surroundlife.js:157 function"},
{(const void*)w18236, "surround.js:36 function"},
{(const void*)w18351, "surround.js:156 function"},
{(const void*)w18372, "surround.js:165 function"},
{(const void*)w18449, "surround.js:286 function"},
{(const void*)w18482, "station.js:72 noise"},
{(const void*)w18498, "station.js:112 C7"},
{(const void*)w18776, "stage.js:164 clock"},
{(const void*)f18836, "venue.js:107 q_"}, {(const void*)w18836, "venue.js:107 q_"},
{(const void*)f18855, "venue.js:121 hz"}, {(const void*)w18855, "venue.js:121 hz"},
{(const void*)w18870, "venue.js:143 storeys"},
{(const void*)w18985, "roaddock.js:66 past"},
{(const void*)w19075, "tour.js:27 function"},
{(const void*)w19094, "tour.js:62 three"},
{(const void*)w19125, "tour.js:127 function"},
{(const void*)w19144, "tour.js:190 low"},
{(const void*)w19202, "tour.js:295 function"},
{(const void*)w19228, "jpg.js:35 square"},
{(const void*)w19296, "pad.js:23 clamp34"},
{(const void*)f19337, "rumble.js:17 on13"},
{(const void*)w19340, "rumble.js:35 function"},
{(const void*)w19370, "pace.js:25 torque"},
{(const void*)w19434, "story.js:22 cap2"},
{(const void*)w19498, "story.js:140 with"},
{(const void*)w19551, "story.js:245 ask"},
{(const void*)w19599, "story.js:319 then"},
{(const void*)w19653, "story.js:411 lines"},
{(const void*)w19661, "story.js:423 then"},
{(const void*)w19707, "story.js:509 function"},
{(const void*)w19718, "story.js:592 lineId"},
{(const void*)w19854, "career.js:315 advert"},
{(const void*)w19907, "career.js:464 function"},
{(const void*)w19953, "career.js:496 text"},
{(const void*)w20068, "career.js:613 function"},
{(const void*)w20437, "shoprudy.js:68 function"},
{(const void*)w20453, "shoprudy.js:74 function"},
{(const void*)w20511, "shopmarta.js:48 lifting"},
{(const void*)w20596, "shopollie.js:39 under10"},
{(const void*)w20669, "shopollie.js:137 at"},
{(const void*)w20679, "shopollie.js:151 function"},
{(const void*)w20690, "shopollie.js:179 function"},
{(const void*)w20817, "shophome.js:5 function"},
{(const void*)w20848, "shophome.js:39 mowed"},
{(const void*)w20851, "shophome.js:76 outside4"},
{(const void*)w20947, "shophome.js:146 function"},
{(const void*)w21003, "shopshed.js:80 plan"},
{(const void*)w21040, "shopshed.js:112 shed"},
{(const void*)w21094, "shopacts.js:10 nuts"},
{(const void*)f21125, "shoplife.js:20 where"},
{(const void*)w21202, "shoplife.js:41 function"},
{(const void*)w21254, "shoplife.js:81 story2"},
{(const void*)w21260, "shopvoice.js:34 gain"},
{(const void*)f21390, "shop.js:83 layer"},
{(const void*)w21408, "shop.js:96 function"},
{(const void*)w21410, "shop.js:98 function"},
{(const void*)w21575, "shopfilm.js:37 sound"},
{(const void*)w21792, "firstevening.js:179 function"},
{(const void*)w21837, "tin.js:55 wall"},
{(const void*)w21865, "tin.js:104 function"},
{(const void*)w22060, "weekcard.js:147 function"},
{(const void*)w22070, "weekcard.js:151 function"},
{(const void*)w22222, "storyart.js:78 back"},
{(const void*)w22244, "storyart.js:93 function"},
{(const void*)w22261, "storyart.js:100 function"},
{(const void*)w22368, "storyart.js:147 function"},
{(const void*)w22456, "storyart.js:196 function"},
{(const void*)w22576, "storyart.js:255 is"},
{(const void*)w22605, "storyview.js:54 all"},
{(const void*)w22629, "roadpages.js:27 field"},
{(const void*)w22666, "roadcards.js:27 palm6"},
{(const void*)w22769, "roadcards.js:107 live"},
{(const void*)w22812, "careerview.js:72 function"},
{(const void*)w22878, "careerview.js:157 function"},
{(const void*)w22972, "careerview.js:263 function"},
{(const void*)w22994, "careerview.js:272 function"},
{(const void*)w23086, "main.js:209 far7"},
{(const void*)w23194, "main.js:304 function"},
{(const void*)w23224, "main.js:333 function"},
{(const void*)w23240, "main.js:365 noteOf"},
{(const void*)w23316, "main.js:419 function"},
{(const void*)w23439, "main.js:531 tel"},
{(const void*)w23576, "main.js:714 safely"},
{(const void*)w23616, "makerwork.js:6 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
