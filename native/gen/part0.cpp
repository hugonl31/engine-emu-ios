#include "game.hpp"
// function 19245
Value w162(const Call& c) { (void)c;     Value l_9705 = c[0]; 
return Value(less(lengthOf(l_9705, SITE(1012)), Value(2.0), 1));
}
// function 23903
Value w289(const Call& c) { (void)c;     Value e_10726 = c[0]; 
return element(e_10726, 0.0);
}
// pen7 24065
Value f303(Value w_10830, Value al_10831, double u_10783, Value ctx_10757, Value base11_10785) { if (missing(al_10831)) al_10831 = Value(1.0); 
(void)({ const double t4322 = (num(w_10830) / u_10783); set(ctx_10757, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10785) * num(al_10831)); set(ctx_10757, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// beam 38123
Value w428(const Call& c) { (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11513 = num(c.fn->held_()[1]);  Value a2_11548 = c[0]; Value b_11549 = c[1]; Value d_11550 = c[2]; Value e_11551 = c[3]; Value w_11552 = c[4]; Value q2_11553 = c[5]; 
double l_11554 = ({ const double t6140 = ({ double t6139 = (num(d_11550) - num(a2_11548)); Jhypot(t6139, (num(e_11551) - num(b_11549))); }); truthy(t6140) ? t6140 : 1.0; }); double u_11555 = ((((num(e_11551) - num(b_11549)) / l_11554) * num(w_11552)) / 2.0); double v_11556 = ((((num(d_11550) - num(a2_11548)) / l_11554) * num(w_11552)) / 2.0);
(void)({ const Value t6141 = P15_11526->v; ({ const Value t6142[] = {listed({listed({Value((num(a2_11548) - u_11555)), add(b_11549, Value(v_11556))}), listed({Value((num(d_11550) - u_11555)), add(e_11551, Value(v_11556))}), listed({add(d_11550, Value(u_11555)), Value((num(e_11551) - v_11556))}), listed({add(a2_11548, Value(u_11555)), Value((num(b_11549) - v_11556))})}), q2_11553, Value(((m3_11513 * num(w_11552)) > 2.2))}; invoke(t6141, NM(487), SITE(3707), t6142, uint32_t(3)); }); });
return undefined;
}
// function 39828
Value w501(const Call& c) { (void)c;     Value v_12255 = c[0]; Value e_12256 = c[1]; 
return Value((num(v_12255) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12256))));
}
// done2 41845
Value f546(Value f3_12587, Value c2_12566, Value wall6_12573, Value fl_12572, Value css12_12567) { 
(void)({ const Value t8334 = c2_12566; invoke(t8334, NM(277), SITE(5103), nullptr, uint32_t(0)); });
(void)({ const Value t8335 = f3_12587; set(c2_12566, NM(27), t8335, SITE(5104)); t8335; });
(void)({ const Value t8336 = c2_12566; invoke(t8336, NM(204), SITE(5105), nullptr, uint32_t(0)); });
if ((equal(f3_12587, wall6_12573) && less(fl_12572, Value(0.01), 1))) {
{
(void)({ const Value t8338 = ({ const Value t8337[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12572)))}; call(css12_12567, undefined, t8337, uint32_t(2)); }); set(c2_12566, NM(27), t8338, SITE(5106)); t8338; });
(void)({ const Value t8339 = c2_12566; invoke(t8339, NM(204), SITE(5107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8340 = c2_12566; invoke(t8340, NM(291), SITE(5108), nullptr, uint32_t(0)); });
return undefined;
}
// seek 48039
Value f737(Value l_13654, double x_13655) { 
double a2_13656 = 0.0;
while ((({ double t10424 = (a2_13656 + 1.0); less(Value(t10424), lengthOf(l_13654, SITE(6415)), 0); }) && less(get(element(l_13654, (a2_13656 + 1.0)), NM(7), SITE(6416)), Value(x_13655), 2))) {
(a2_13656 = (a2_13656 + 1.0));
}
return element(l_13654, a2_13656);
}
// function 48597
Value w812(const Call& c) { (void)c;   const Value out10_13967 = c.fn->held_()[0];  Value p2_14025 = c[0]; Value o_14026 = c[1]; Value y2_14027 = c[2]; 
return f800(p2_14025, o_14026, (num(y2_14027) - num(get(p2_14025, NM(552), SITE(6747)))), out10_13967);
}
// carried2 51093
Value w898(const Call& c) { Globals& G = *now_; (void)c;     Value c2_14782 = c[0]; Value o_14783 = c[1]; const Value t12255 = listOf(c[2]); Value k_14784 = element(t12255, 0.0); Value x_14785 = element(t12255, 1.0); Value y_14786 = element(t12255, 2.0); Value i_14787 = c[3]; Value m3_14788 = c[4]; Value w_14789 = c[5]; Value T6_14790 = c[6]; 
Value q2_14791 = element(G.CARS_1680, k_14784); Value col_14792 = ({ Value t12258 = G.LOTS_1690; element(t12258, double(i32(({ Value t12257 = ({ const Value t12256[] = {add(Value((double(i32(num(get(o_14783, NM(80), SITE(7877)))) | i32(0.0)) * 9.0)), i_14787), Value(63.0)}; call(G.hashOf_1670, undefined, t12256, uint32_t(2)); }); (num(t12257) * num(lengthOf(G.LOTS_1690, SITE(7878)))); })) | i32(0.0))); });
(void)({ const Value t12259 = c2_14782; invoke(t12259, NM(35), SITE(7879), nullptr, uint32_t(0)); });
(void)({ const Value t12260 = c2_14782; ({ const Value t12261[] = {x_14785, y_14786}; invoke(t12260, NM(187), SITE(7880), t12261, uint32_t(2)); }); });
Value p_14793 = made(SHAPE(153), {k_14784, i_14787, Value(0.0)});
(void)f873(c2_14782, q2_14791, T6_14790, k_14784);
for (Walk t12262(get(q2_14791, NM(4), SITE(7881))); t12262.next();) { const Value t12263 = listOf(t12262.now()); Value a2_14794 = element(t12263, 0.0); Value r4_14795 = element(t12263, 1.0);
(void)f874(c2_14782, p_14793, q2_14791, a2_14794, r4_14795, m3_14788, w_14789, T6_14790, TX(710), Value(0.0));
}
(void)({ const Value t12265 = ({ const Value t12264[] = {col_14792}; call(T6_14790, undefined, t12264, uint32_t(1)); }); set(c2_14782, NM(27), t12265, SITE(7882)); t12265; });
(void)({ const Value t12266 = c2_14782; ({ const Value t12267[] = {get(q2_14791, NM(129), SITE(7883))}; invoke(t12266, NM(204), SITE(7884), t12267, uint32_t(1)); }); });
(void)({ const Value t12269 = ({ const Value t12268[] = {TX(696)}; call(T6_14790, undefined, t12268, uint32_t(1)); }); set(c2_14782, NM(289), t12269, SITE(7885)); t12269; });
(void)({ const double t12270 = (num(w_14789) * 0.7); set(c2_14782, NM(290), Value(t12270), SITE(7886)); t12270; });
(void)({ const Value t12271 = c2_14782; ({ const Value t12272[] = {get(q2_14791, NM(129), SITE(7887))}; invoke(t12271, NM(291), SITE(7888), t12272, uint32_t(1)); }); });
if (truthy(get(q2_14791, NM(127), SITE(7889)))) {
{
(void)({ const Value t12274 = ({ const Value t12273[] = {TX(711)}; call(T6_14790, undefined, t12273, uint32_t(1)); }); set(c2_14782, NM(27), t12274, SITE(7890)); t12274; });
(void)({ const Value t12275 = c2_14782; ({ const Value t12276[] = {get(q2_14791, NM(127), SITE(7891))}; invoke(t12275, NM(204), SITE(7892), t12276, uint32_t(1)); }); });
}
}
if (truthy(get(q2_14791, NM(268), SITE(7893)))) {
(void)f883(c2_14782, get(q2_14791, NM(268), SITE(7894)), T6_14790, TX(712), w_14789);
}
if (less(m3_14788, Value(8.0), 1)) {
(void)f876(c2_14782, q2_14791, T6_14790, p_14793);
}
(void)({ const Value t12277 = c2_14782; invoke(t12277, NM(40), SITE(7895), nullptr, uint32_t(0)); });
return undefined;
}
// driver 51823
Value f914(Value o_14926, Value k_14927, Value T6_14928, Value rnd5_14929) { Globals& G = *now_; 
Value c2_14930 = ({ const Value t12631 = ({ const Value t12630 = element(G.CAN_1714, k_14927); truthy(t12630) ? t12630 : ({ Value t12629 = G.CAN_1714; element(t12629, get(o_14926, NM(152), SITE(8191))); }); }); truthy(t12631) ? t12631 : get(G.CAN_1714, NM(849), SITE(8192)); }); Value heavy2_14931 = ({ const Value t12632 = G.HEAVY_1715; ({ const Value t12633[] = {k_14927}; invoke(t12632, NM(84), SITE(8193), t12633, uint32_t(1)); }); }); Value O2_14932 = (truthy(heavy2_14931) ? get(T6_14928, NM(850), SITE(8194)) : get(T6_14928, NM(159), SITE(8195))); double q2_14933 = Jmax((-2.2), num(({ const Value t12634[] = {rnd5_14929}; call(G.bell_1723, undefined, t12634, uint32_t(1)); })));
(void)({ const Value t12635 = element(c2_14930, 0.0); set(o_14926, NM(851), t12635, SITE(8196)); t12635; });
(void)({ const double t12636 = (num(element(c2_14930, 1.0)) / 3.6); set(o_14926, NM(13), Value(t12636), SITE(8197)); t12636; });
(void)({ const double t12642 = (num(({ const Value t12641 = ({ const Value t12640 = ({ Value t12638; t12638 = ({ const Value t12639 = get(T6_14928, NM(852), SITE(8198)); if (t12639.none()) goto L12637; element(t12639, k_14927); }); L12637: t12638; }); truthy(t12640) ? t12640 : element(G.CAP_1716, k_14927); }); truthy(t12641) ? t12641 : Value((num(element(c2_14930, 1.0)) * 0.97)); })) / 3.6); set(o_14926, NM(440), Value(t12642), SITE(8199)); t12642; });
(void)({ const Value t12643 = heavy2_14931; set(o_14926, NM(850), t12643, SITE(8200)); t12643; });
(void)({ const double t12646 = ({ Value t12645 = get(o_14926, NM(440), SITE(8201)); Jmin(num(t12645), (num(({ Value t12644 = element(c2_14930, 2.0); add(t12644, Value(((num(element(c2_14930, 3.0)) * ((q2_14933 > 0.0) ? 1.12 : 0.9)) * q2_14933))); })) / 3.6)); }); set(o_14926, NM(710), Value(t12646), SITE(8202)); t12646; });
if (truthy(({ const Value t12647 = get(T6_14928, NM(853), SITE(8203)); !truthy(t12647) ? t12647 : Value(!truthy(heavy2_14931)); }))) {
(void)({ const double t12650 = ({ Value t12649 = get(o_14926, NM(710), SITE(8204)); Jmax(num(t12649), ({ Value t12648 = get(o_14926, NM(440), SITE(8205)); Jmin(num(t12648), (num(get(T6_14928, NM(853), SITE(8206))) / 3.6)); })); }); set(o_14926, NM(710), Value(t12650), SITE(8207)); t12650; });
}
(void)({ const Value t12655 = ({ const Value t12651[] = {({ Value t12654 = element(O2_14932, 0.0); add(t12654, Value(({ Value t12653 = element(O2_14932, 1.0); (num(t12653) * num(({ const Value t12652[] = {rnd5_14929}; call(G.bell_1723, undefined, t12652, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14932, 2.0)}; call(G.clamp4_264, undefined, t12651, uint32_t(3)); }); set(o_14926, NM(159), t12655, SITE(8208)); t12655; });
(void)({ const double t12657 = (truthy(heavy2_14931) ? 1.0 : ({ double t12656 = (1.1 + Jmin(1.2, (num(get(o_14926, NM(851), SITE(8209))) / 220.0))); (t12656 + (0.3 * num(call(rnd5_14929, undefined, nullptr, uint32_t(0))))); })); set(o_14926, NM(854), Value(t12657), SITE(8210)); t12657; });
(void)({ const double t12658 = (truthy(heavy2_14931) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14929, undefined, nullptr, uint32_t(0)))))); set(o_14926, NM(855), Value(t12658), SITE(8211)); t12658; });
(void)({ const double t12659 = (truthy(heavy2_14931) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14929, undefined, nullptr, uint32_t(0)))))); set(o_14926, NM(856), Value(t12659), SITE(8212)); t12659; });
(void)({ const double t12660 = (truthy(heavy2_14931) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14929, undefined, nullptr, uint32_t(0)))))); set(o_14926, NM(359), Value(t12660), SITE(8213)); t12660; });
(void)({ const double t12661 = 4.6; set(o_14926, NM(271), Value(t12661), SITE(8214)); t12661; });
return o_14926;
}
// function 57643
Value w976(const Call& c) { (void)c;   const Value kit5_15354 = c.fn->held_()[0]; const Value o_15324 = c.fn->held_()[1]; const double R03_15367 = num(c.fn->held_()[2]); const Value skin4_15344 = c.fn->held_()[3]; const Value tint4_15329 = c.fn->held_()[4];   
return f981(kit5_15354, o_15324, R03_15367, skin4_15344, tint4_15329);
}
// sack 58268
Value w1073(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15485 = c.fn->held_()[0]; const Value S44_15493 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value w_15486 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4];   
(void)({ const Value t14467 = c2_15485; invoke(t14467, NM(119), SITE(9262), nullptr, uint32_t(0)); });
(void)({ const Value t14468 = c2_15485; ({ const Value t14469[] = {Value((num(element(S44_15493, 0.0)) - 0.2)), add(element(S44_15493, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1886)}; invoke(t14468, NM(324), SITE(9263), t14469, uint32_t(7)); }); });
(void)({ const Value t14471 = ({ const Value t14470[] = {TX(892)}; call(tint4_15488, undefined, t14470, uint32_t(1)); }); set(c2_15485, NM(27), t14471, SITE(9264)); t14471; });
(void)({ const Value t14472 = c2_15485; invoke(t14472, NM(204), SITE(9265), nullptr, uint32_t(0)); });
if (less(w_15486, Value(0.11), 0)) {
{
(void)({ const Value t14473 = line10_15489; set(c2_15485, NM(289), t14473, SITE(9266)); t14473; });
(void)({ const double t14474 = (0.8 * num(w_15486)); set(c2_15485, NM(290), Value(t14474), SITE(9267)); t14474; });
(void)({ const Value t14475 = c2_15485; invoke(t14475, NM(291), SITE(9268), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stay 63655
Value f1298(Value key7_17260, Value z_17261, double x02_17262, Value x12_17263, double up6_17264, Value draw5_17265, double side8_17266, Value box11_17244, Value out10_17245, Value c2_17236, Value K2_17234, Value i_17235, Value ink2_17243) { if (missing(side8_17266)) side8_17266 = 0.5; 
Value B14_17267 = ({ const Value t19839[] = {z_17261}; call(box11_17244, undefined, t19839, uint32_t(1)); }); double x_17268 = (num(add(Value(x02_17262), x12_17263)) / 2.0); double w_17269 = (((num(x12_17263) - x02_17262) / 2.0) + side8_17266);
if (truthy(({ const Value t19840 = B14_17267; ({ const Value t19841[] = {Value((x02_17262 - side8_17266)), add(x12_17263, Value(side8_17266))}; invoke(t19840, NM(1100), SITE(12640), t19841, uint32_t(2)); }); }))) {
(void)({ const Value t19842 = out10_17245; ({ const Value t19843[] = {listed({z_17261, Value(function(w1299, "", 0, {c2_17236, K2_17234, i_17235, key7_17260, B14_17267, Value(x_17268), Value(w_17269), Value(up6_17264), draw5_17265, ink2_17243, z_17261}, 2))})}; invoke(t19842, NM(2), SITE(12641), t19843, uint32_t(1)); }); });
}
return undefined;
}
// function 64378
Value w1381(const Call& c) { (void)c;     Value a2_17557 = c[0]; 
return ({ const Value t21000 = a2_17557; ({ const Value t21001[] = {TX(1416), Value(2.0)}; invoke(t21000, NM(1140), SITE(13263), t21001, uint32_t(2)); }); });
}
// function 64451
Value w1400(const Call& c) { (void)c;   const Value c2_17580 = c.fn->held_()[0];   
return ({ const Value t21167 = c2_17580; ({ const Value t21168[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21167, NM(529), SITE(13370), t21168, uint32_t(1)); }); });
}
// function 65080
Value w1508(const Call& c) { (void)c;     Value a2_17809 = c[0]; 
return ({ const Value t22513 = a2_17809; ({ const Value t22514[] = {Value(1.0)}; invoke(t22513, NM(143), SITE(14326), t22514, uint32_t(1)); }); });
}
// function 65186
Value w1520(const Call& c) { (void)c;   const Value S44_17841 = c.fn->held_()[0];   
return ({ const Value t22768 = S44_17841; ({ const Value t22769[] = {({ const Value t22770 = S44_17841; ({ const Value t22771[] = {TX(1138), TX(1129), TX(53), TX(1121)}; invoke(t22770, NM(1137), SITE(14485), t22771, uint32_t(4)); }); }), TX(13)}; invoke(t22768, NM(1138), SITE(14486), t22769, uint32_t(2)); }); });
}
// function 65799
Value w1611(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18022 = c.fn->held_()[0]; const Value n3_18026 = c.fn->held_()[1];  Value a2_18046 = c[0]; Value i_18047 = c[1]; 
(void)({ const bool t24245 = false; set(a2_18046, NM(1167), Value(t24245), SITE(15460)); t24245; });
(void)({ const double t24246 = (num(D11_18022) - (num(i_18047) * 0.6)); set(a2_18046, NM(7), Value(t24246), SITE(15461)); t24246; });
(void)({ const Value t24247 = get(G.Z_2173, NM(784), SITE(15462)); set(a2_18046, NM(522), t24247, SITE(15463)); t24247; });
(void)({ const Value t24249 = (truthy(({ const Value t24248 = i_18047; truthy(t24248) ? t24248 : Value(equal(n3_18026, Value(1.0))); })) ? TX(1598) : TX(1594)); set(a2_18046, NM(84), t24249, SITE(15464)); t24249; });
(void)({ const double t24250 = (-1.0); set(a2_18046, NM(370), Value(t24250), SITE(15465)); t24250; });
return undefined;
}
// function 66438
static Sleeper g1669(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18176 = c.fn->held_()[0]; const Value v_18173 = c.fn->held_()[1]; Box* i_18175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18172 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25447 = a2_18176; ({ const Value t25448[] = {Value(({ double t25449 = (num(get(v_18173, NM(7), SITE(16320))) - 3.2); (t25449 + (num(i_18175->v) * 0.95)); })), Value((num(get(v_18173, NM(271), SITE(16321))) - 0.1))}; invoke(t25447, NM(1136), SITE(16322), t25448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25450 = a2_18176; ({ const Value t25451[] = {({ const Value t25452 = S44_18172; ({ const Value t25453[] = {TX(1181), TX(1510), TX(1136), TX(1407)}; invoke(t25452, NM(1137), SITE(16323), t25453, uint32_t(4)); }); }), Value(3.0)}; invoke(t25450, NM(1140), SITE(16324), t25451, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25454 = a2_18176; ({ const Value t25455[] = {({ const Value t25456 = S44_18172; ({ const Value t25457[] = {TX(636), TX(635), TX(1125), TX(634)}; invoke(t25456, NM(1137), SITE(16325), t25457, uint32_t(4)); }); }), Value(14.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t25454, NM(1140), SITE(16326), t25455, uint32_t(3)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 66715
Value w1699(const Call& c) { (void)c;     Value N8_18253 = c[0]; Value P16_18254 = c[1]; 
return Value(true);
}
// function 67248
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18434 = c[0]; 
Value a2_18435 = ({ const Value t27088 = S44_18434; ({ const Value t27089[] = {TX(1134), ({ const Value t27090 = S44_18434; ({ const Value t27091[] = {TX(13), TX(9)}; invoke(t27090, NM(1137), SITE(17365), t27091, uint32_t(2)); }); })}; invoke(t27088, NM(1138), SITE(17366), t27089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27092 = a2_18435; ({ const Value t27093[] = {get(S44_18434, NM(7), SITE(17367)), get(S44_18434, NM(522), SITE(17368))}; invoke(t27092, NM(1136), SITE(17369), t27093, uint32_t(2)); }); })});
const Value t27095 = listOf(({ const Value t27094[] = {S44_18434}; call(G.snack_2181, undefined, t27094, uint32_t(1)); })); Value has10_18436 = element(t27095, 0.0); Value p_18437 = element(t27095, 1.0);
(void)(co_await Each{({ const Value t27096 = a2_18435; ({ const Value t27097[] = {p_18437, ({ const Value t27098 = S44_18434; ({ const Value t27099[] = {Value(8.0), Value(16.0)}; invoke(t27098, NM(126), SITE(17370), t27099, uint32_t(2)); }); }), made(SHAPE(185), {has10_18436, TX(1623)})}; invoke(t27096, NM(1140), SITE(17371), t27097, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27100[] = {S44_18434, a2_18435, ({ const Value t27101 = S44_18434; ({ const Value t27102[] = {Value(10.0), Value(25.0)}; invoke(t27101, NM(126), SITE(17372), t27102, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t27100, uint32_t(3)); })});
if (truthy(({ const Value t27103 = S44_18434; ({ const Value t27104[] = {Value(0.3)}; invoke(t27103, NM(124), SITE(17373), t27104, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27105[] = {S44_18434, a2_18435, Value(14.0)}; call(G.smoker_7540, undefined, t27105, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t27106 = a2_18435; invoke(t27106, NM(143), SITE(17374), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67470
Value w1784(const Call& c) { (void)c;   const Value l_18521 = c.fn->held_()[0]; const Value S44_18520 = c.fn->held_()[1];  Value a2_18522 = c[0]; Value i_18523 = c[1]; 
return ({ const Value t27543 = Value(function(w1785, "", 0, {a2_18522, i_18523, l_18521, S44_18520}, 0)); call(t27543, undefined, nullptr, uint32_t(0)); });
}
// function 69397
Value w1889(const Call& c) { (void)c;     Value a2_18837 = c[0]; Value i_18838 = c[1]; 
return ({ const Value t29513 = a2_18837; ({ const Value t29514[] = {(truthy(double(i32(num(i_18838)) & i32(1.0))) ? TX(1074) : TX(636)), Value(7.0), made(SHAPE(182), {(truthy(double(i32(num(i_18838)) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))})}; invoke(t29513, NM(1140), SITE(18937), t29514, uint32_t(3)); }); });
}
// function 69457
static Sleeper g1901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18862 = c.fn->held_()[0]; const Value b_18864 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29658 = S44_18862; ({ const Value t29659[] = {Value(1.6)}; invoke(t29658, NM(1079), SITE(19035), t29659, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29660 = b_18864; ({ const Value t29661[] = {Value((-1.0))}; invoke(t29660, NM(143), SITE(19036), t29661, uint32_t(1)); }); })});
co_return undefined;
}
Value w1901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69546
Value w1913(const Call& c) { (void)c;   const Value P15_18882 = c.fn->held_()[0]; const Value l_18884 = c.fn->held_()[1];  Value x_18898 = c[0]; Value q2_18899 = c[1]; 
if (less(f1912(add(Value(50.0), q2_18899), P15_18882), Value(0.16), 3)) {
(void)({ Value t29738 = add(x_18898, Value((1.6 * (num(f1912(add(Value(80.0), q2_18899), P15_18882)) - 0.5)))); f1911(TX(699), t29738, Value((27.2 - (1.2 * num(f1912(add(Value(90.0), q2_18899), P15_18882))))), 0.22, 0.2, undefined, l_18884); });
}
return undefined;
}
// wall6 69702
Value f1930(Value x_19027, Value z_19028, Value R6_19000, Value L5_18976) { Globals& G = *now_; 
return ({ const Value t29982 = ({ const Value t29980 = ({ const Value t29979 = ({ const Value t29978 = R6_19000; !truthy(t29978) ? t29978 : Value(less(z_19028, Value(24.42), 1)); }); !truthy(t29979) ? t29979 : Value(less(x_19027, add(get(R6_19000, NM(60), SITE(19261)), Value(0.05)), 1)); }); !truthy(t29980) ? t29980 : Value(less(x_19027, Value((num(get(R6_19000, NM(129), SITE(19262))) - 0.05)), 0)); }); !truthy(t29982) ? t29982 : Value(less(({ const Value t29981[] = {Value((num(x_19027) - num(get(get(L5_18976, NM(1145), SITE(19263)), NM(1083), SITE(19264)))))}; call(G.abs7_2192, undefined, t29981, uint32_t(1)); }), Value(0.9), 1)); });
}
// X 71413
Value f1942(double i_19095, Value g_19078, Value q2_19088) { Globals& G = *now_; 
return ({ Value t30255 = get(g_19078, NM(481), SITE(19555)); add(t30255, Value((truthy(get(q2_19088, NM(697), SITE(19558))) ? (({ double t30254 = (num(({ const Value t30253[] = {get(g_19078, NM(80), SITE(19556)), Value(i_19095)}; call(G.hash_268, undefined, t30253, uint32_t(2)); })) - 0.5); (t30254 * num(get(q2_19088, NM(697), SITE(19557)))); }) * 2.0) : 0.0))); });
}
// paint4 72741
Value f1967(Value col2_19299, Value dark5_19300, Value mixc18_19285, Value kind3_19274, Value L5_19286, double g_19279) { if (missing(dark5_19300)) dark5_19300 = Value(0.55); 
return ({ const Value t30811[] = {((equal(kind3_19274, TX(623)) || equal(kind3_19274, TX(626))) ? ({ const Value t30812 = L5_19286; ({ const Value t30813[] = {col2_19299}; invoke(t30812, NM(193), SITE(20123), t30813, uint32_t(1)); }); }) : col2_19299), get(L5_19286, NM(104), SITE(20124)), Value(((num(dark5_19300) * num(get(L5_19286, NM(65), SITE(20125)))) * (1.0 - Jmin(1.0, g_19279))))}; call(mixc18_19285, undefined, t30811, uint32_t(3)); });
}
Value w1967(const Call& c) { (void)c; const Value mixc18_19285 = c.fn->held_()[0]; const Value kind3_19274 = c.fn->held_()[1]; const Value L5_19286 = c.fn->held_()[2]; const double g_19279 = num(c.fn->held_()[3]); return Value(f1967(c[0], c[1], mixc18_19285, kind3_19274, L5_19286, g_19279)); }
// function 80314
Value w2176(const Call& c) { (void)c;   const Value M7_21298 = c.fn->held_()[0]; const Value f3_21386 = c.fn->held_()[1];  Value q2_21387 = c[0]; Value i_21388 = c[1]; 
return ({ const bool t34599 = less(i_21388, M7_21298, 2); !t34599 ? Value(t34599) : ({ const Value t34598[] = {q2_21387}; call(f3_21386, undefined, t34598, uint32_t(1)); }); });
}
// function 80376
Value w2213(const Call& c) { (void)c;   const Value Q6_21297 = c.fn->held_()[0];  Value i_21455 = c[0]; 
return Value(f2210(element(Q6_21297, i_21455)));
}
// r4 80814
Value f2242(double q3_21781, Value LT_21672, double j0_21774, double i0_21773, Value n3_21772) { Globals& G = *now_; 
return ({ const Value t35452[] = {element(LT_21672, (j0_21774 + q3_21781)), element(LT_21672, (i0_21773 + q3_21781)), n3_21772}; call(G.mix3_265, undefined, t35452, uint32_t(3)); });
}
// halo2 81398
Value f2269(Value K2_22074, Value x_22075, double y_22076, double r4_22077, Value col_22078, double a2_22079) { 
(void)(a2_22079 = ({ double t35793 = a2_22079; (t35793 * num(get(K2_22074, NM(1214), SITE(22810)))); }));
if (((a2_22079 < 0.012) || (r4_22077 < 2.0))) {
return undefined;
}
const Value t35794 = K2_22074; needObject(t35794); Value c2_22080 = get(t35794, NM(186), SITE(22811)); Value css12_22081 = get(t35794, NM(479), SITE(22812)); Value g_22082 = ({ const Value t35795 = c2_22080; ({ const Value t35796[] = {x_22075, Value(y_22076), Value(0.0), x_22075, Value(y_22076), Value(r4_22077)}; invoke(t35795, NM(44), SITE(22813), t35796, uint32_t(6)); }); });
(void)({ const Value t35797 = g_22082; ({ const Value t35798[] = {Value(0.0), ({ const Value t35799[] = {col_22078, Value(a2_22079)}; call(css12_22081, undefined, t35799, uint32_t(2)); })}; invoke(t35797, NM(45), SITE(22814), t35798, uint32_t(2)); }); });
(void)({ const Value t35800 = g_22082; ({ const Value t35801[] = {Value(0.16), ({ const Value t35802[] = {col_22078, Value((a2_22079 * 0.52))}; call(css12_22081, undefined, t35802, uint32_t(2)); })}; invoke(t35800, NM(45), SITE(22815), t35801, uint32_t(2)); }); });
(void)({ const Value t35803 = g_22082; ({ const Value t35804[] = {Value(0.45), ({ const Value t35805[] = {col_22078, Value((a2_22079 * 0.16))}; call(css12_22081, undefined, t35805, uint32_t(2)); })}; invoke(t35803, NM(45), SITE(22816), t35804, uint32_t(2)); }); });
(void)({ const Value t35806 = g_22082; ({ const Value t35807[] = {Value(1.0), ({ const Value t35808[] = {col_22078, Value(0.0)}; call(css12_22081, undefined, t35808, uint32_t(2)); })}; invoke(t35806, NM(45), SITE(22817), t35807, uint32_t(2)); }); });
(void)({ const Value t35809 = g_22082; set(c2_22080, NM(27), t35809, SITE(22818)); t35809; });
(void)({ const Value t35810 = c2_22080; ({ const Value t35811[] = {Value((num(x_22075) - r4_22077)), Value((y_22076 - r4_22077)), Value((r4_22077 * 2.0)), Value((r4_22077 * 2.0))}; invoke(t35810, NM(46), SITE(22819), t35811, uint32_t(4)); }); });
return undefined;
}
// drawRoad 82251
Value f2279(Value c2_22158_p, Value box11_22159, Value world_22160, Value st6_22161) { Globals& G = *now_; Box* c2_22158 = box(c2_22158_p); Box* rests_22162 = box();
Box* w_22163 = box();
Box* mo_22165 = box();
Box* own9_22166 = box();
Box* vel_22167 = box();
Box* v_22168 = box();
Box* dz_22171 = box();
Box* RG_22172 = box();
Box* time_22173 = box();
Box* gone__22174 = box();
Box* turn8_22175 = box();
Box* land2_22176 = box();
Box* len3_22177 = box();
Box* k_22178 = box();
Box* f3_22179 = box();
Box* s2_22181 = box();
Box* bored_22183 = box();
Box* here3_22186 = box();
Box* eye5_22187 = box();
Box* H0_22188 = box();
Box* carX_22189 = box();
Box* yh_22191 = box();
Box* bot_22192 = box();
Box* right2_22193 = box();
Box* PX_22194 = box();
Box* PY_22195 = box();
Box* view10_22196 = box();
Box* sky3_22197 = box();
Box* sunEl_22198 = box();
Box* sunD_22199 = box();
Box* sunX_22200 = box();
Box* behind6_22201 = box();
Box* facing_22203 = box();
Box* doy_22205 = box();
Box* autumn2_22206 = box();
Box* bare6_22207 = box();
Box* snow2_22208 = box();
Box* white2_22210 = box();
Box* ra_22211 = box();
Box* rb_22212 = box();
Box* rt_22213 = box();
Box* here__22214 = box();
Box* L5_22216 = box();
Box* WX_22217 = box();
Box* SUN2_22218 = box();
Box* SOFT11_22219 = box();
Box* CASTS_22220 = box();
Box* ROW8_22221 = box();
Box* onGround_22222 = box();
Box* bore2_22223 = box();
Box* need3_22224 = box();
Box* lampK_22226 = box();
Box* highK_22227 = box();
Box* stopK_22228 = box();
Box* lamps4_22229 = box();
Box* glare2_22233 = box();
Box* hour_22234 = box();
Box* thick_22235 = box();
Box* win3_22238 = box();
Box* now4_22241 = box();
Box* LEAFS2_22244 = box();
Box* GOLDS_22245 = box();
Box* snowy7_22248 = box();
Box* frost_22249 = box();
Box* dry6_22250 = box();
Box* ground8_22252 = box();
Box* rock3_22253 = box();
Box* pale2_22254 = box();
Box* line10_22255 = box();
Box* airy2_22257 = box();
Box* tone3_22259 = box();
Box* smear_22260 = box();
Box* SP_22261 = box();
Box* dew_22262 = box();
Box* big4_22263 = box();
Box* note2_22264 = box();
Box* kit__22266 = box();
Box* keep4_22270 = box();
Box* water5_22275 = box();
Box* inTunnel_22276 = box();
Box* seaNow_22284 = box();
Box* FARS2_22289 = box();
Box* motor_22290 = box();
Box* X0_22294 = box();
Box* X1_22295 = box();
Box* LIT6_22301 = box();
Box* near14_22310 = box();
Box* tunnels_22312 = box();
Box* stations_22313 = box();
Box* stop2_22314 = box();
Box* blocked_22316 = box();
Box* clearOf_22317 = box();
Box* Y_22326 = box();
Box* B14_22327 = box();
Box* hot3_22410 = box();
Box* long4_22412 = box();
Box* offAt_22413 = box();
Box* T6_22422 = box();
Box* out10_22423 = box();
Box* zMe_22424 = box();
Box* me_22425 = box();
Box* stage2_22435 = box();
Box* carY_22436 = box();
Box* myX_22437 = box();
Box* pitch_22438 = box();
Box* mine7_22442 = box();
Box* across4_22342 = box();
Box* lives_22379 = box();
Box* looks_22382 = box();
Box* folk4_22383 = box();
Box* stroll2_22384 = box();
Box* animal_22385 = box();
Box* herd_22387 = box();
Box* dust2_22388 = box();
Box* blinkOn_22389 = box();
Box* along4_22390 = box();
Box* board10_22416 = box();
Box* ride6_22429 = box();
Box* veh_22431 = box();
Box* headlamp_22433 = box();
across4_22342->v = Value(function(w2332, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 0));
Value forest_22349 = Value(function(w2345, "forest", 6, {world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(Y_22326), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(B14_22327), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(SP_22261), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(snowy7_22248), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 0));
Value fronts14_22362 = Value(function(w2386, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), world_22160, Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
Value trees4_22368 = Value(function(w2400, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), world_22160, Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(blocked_22316), 0), st6_22161, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22245), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(SUN2_22218), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(onGround_22222), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(CASTS_22220), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22244), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(sunD_22199), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(ROW8_22221), 0), Value(reinterpret_cast<uint64_t>(tunnels_22312), 0), Value(reinterpret_cast<uint64_t>(stations_22313), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(snowy7_22248), 0), Value(reinterpret_cast<uint64_t>(behind6_22201), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0)}, 0));
Value rested_22377 = Value(function(w2449, "rested", 3, {world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0)}, 0));
lives_22379->v = Value(function(w2454, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(rests_22162), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22244), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), st6_22161, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(gone__22174), 0), Value(reinterpret_cast<uint64_t>(snowy7_22248), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0)}, 0));
looks_22382->v = Value(function(w2463, "looks", 1, {world_22160, Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 0));
folk4_22383->v = Value(function(w2465, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
stroll2_22384->v = Value(function(w2467, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
animal_22385->v = Value(function(w2468, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
herd_22387->v = Value(function(w2472, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(note2_22264), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
dust2_22388->v = Value(function(w2474, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161}, 0));
blinkOn_22389->v = Value(function(w2475, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22173), 0)}, 0));
along4_22390->v = Value(function(w2476, "along4", 3, {}, 0));
Value rail4_22406 = Value(function(w2506, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 0));
Value posts3_22414 = Value(function(w2525, "posts3", 2, {Value(reinterpret_cast<uint64_t>(offAt_22413), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), world_22160, Value(reinterpret_cast<uint64_t>(blocked_22316), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(stop2_22314), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(hot3_22410), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(long4_22412), 0), Value(reinterpret_cast<uint64_t>(stage2_22435), 0), Value(reinterpret_cast<uint64_t>(tunnels_22312), 0), Value(reinterpret_cast<uint64_t>(stations_22313), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(highK_22227), 0)}, 0));
board10_22416->v = Value(function(w2530, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 0));
Value laneTxt_22417 = Value(function(w2531, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 0));
Value sign4_22418 = Value(function(w2532, "sign4", 2, {world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(board10_22416), 0), st6_22161, Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
ride6_22429->v = Value(function(w2545, "ride6", 2, {world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(bore2_22223), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(onGround_22222), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(eye5_22187), 0), Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(rests_22162), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0)}, 0));
veh_22431->v = Value(function(w2547, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(rests_22162), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), world_22160, Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 0));
headlamp_22433->v = Value(function(w2560, "headlamp", 8, {world_22160, Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 0));
Value self2_22443 = Value(function(w2562, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(highK_22227), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(zMe_22424), 0), world_22160, Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(me_22425), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(myX_22437), 0), Value(reinterpret_cast<uint64_t>(carY_22436), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(stopK_22228), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(bored_22183), 0), st6_22161, Value(reinterpret_cast<uint64_t>(T6_22422), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(pitch_22438), 0), Value(reinterpret_cast<uint64_t>(mine7_22442), 0), Value(reinterpret_cast<uint64_t>(out10_22423), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(bore2_22223), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(onGround_22222), 0), Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(eye5_22187), 0)}, 0));
const Value t35925 = box11_22159; needObject(t35925); w_22163->v = get(t35925, NM(4), SITE(22919)); Value h4_22164 = get(t35925, NM(140), SITE(22920)); mo_22165->v = (truthy(({ Value t35927; t35927 = ({ const Value t35928 = get(st6_22161, NM(1460), SITE(22922)); if (t35928.none()) goto L35926; get(t35928, NM(220), SITE(22923)); }); L35926: t35927; })) ? get(st6_22161, NM(1460), SITE(22921)) : null); own9_22166->v = get(st6_22161, NM(103), SITE(22924)); vel_22167->v = ({ const Value t35929 = get(st6_22161, NM(296), SITE(22925)); truthy(t35929) ? t35929 : Value(0.0); }); v_22168->v = Value(std::fabs(num(vel_22167->v))); Value off3_22169 = ({ const Value t35930 = get(st6_22161, NM(442), SITE(22926)); truthy(t35930) ? t35930 : Value(0.0); }); Value nearer_22170 = ({ const Value t35931 = get(st6_22161, NM(450), SITE(22927)); truthy(t35931) ? t35931 : Value(0.0); }); dz_22171->v = Value((num(add(off3_22169, (truthy(mo_22165->v) ? get(mo_22165->v, NM(158), SITE(22928)) : Value(0.0)))) - num(nearer_22170))); RG_22172->v = get(get(world_22160, NM(104), SITE(22929)), NM(649), SITE(22930)); time_22173->v = ({ const Value t35932 = get(st6_22161, NM(507), SITE(22931)); truthy(t35932) ? t35932 : Value(0.0); }); gone__22174->v = ({ const Value t35935 = ({ const Value t35934 = world_22160; Value t35933 = get(t35934, NM(1144), SITE(22932)); if (!truthy(t35933)) { t35933 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t35934, NM(1144), t35933, SITE(22933)); } t35933; }); ({ const Value t35936[] = {({ const Value t35937 = get(st6_22161, NM(507), SITE(22934)); truthy(t35937) ? t35937 : Value(0.0); })}; invoke(t35935, NM(428), SITE(22935), t35936, uint32_t(1)); }); }); turn8_22175->v = Value(function(w2589, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22174), 0)}, 2)); land2_22176->v = ({ const Value t35938 = global(NM(50), SITE(22936)); ({ const Value t35939[] = {({ const Value t35940[] = {world_22160}; call(G.landOf_2689, undefined, t35940, uint32_t(1)); }), made(SHAPE(425), {({ const Value t35941 = get(st6_22161, NM(507), SITE(22937)); truthy(t35941) ? t35941 : Value(0.0); })})}; invoke(t35938, NM(55), SITE(22938), t35939, uint32_t(2)); }); }); len3_22177->v = ({ const Value t35942 = get(st6_22161, NM(85), SITE(22939)); truthy(t35942) ? t35942 : Value(4.5); }); k_22178->v = Value(({ Value t35948 = ({ const Value t35946 = get(st6_22161, NM(188), SITE(22940)); truthy(t35946) ? t35946 : Value(({ Value t35944 = ({ const Value t35943[] = {Value((num(w_22163->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35943, uint32_t(3)); }); double t35945 = (num(h4_22164) / 11.5); Jmin(Jmin(num(t35944), t35945), ((num(w_22163->v) * 0.5) / num(len3_22177->v))); })); }); (num(t35948) * num(({ const Value t35947 = get(st6_22161, NM(1461), SITE(22941)); truthy(t35947) ? t35947 : Value(1.0); }))); })); f3_22179->v = Value((num(k_22178->v) * num(G.D5_2645))); double aim3_22180 = (num(({ Value t35949 = G.D5_2645; add(t35949, (truthy(mo_22165->v) ? get(mo_22165->v, NM(158), SITE(22942)) : Value(0.0))); })) - num(nearer_22170)); s2_22181->v = ({ double t35956 = ({ double t35954 = (num(own9_22166->v) - num((truthy(mo_22165->v) ? ({ Value t35952 = ({ const Value t35950 = mo_22165->v; ({ const Value t35951[] = {w_22163->v, Value((num(f3_22179->v) / aim3_22180))}; invoke(t35950, NM(1462), SITE(22943), t35951, uint32_t(2)); }); }); add(t35952, Value((num(get(mo_22165->v, NM(482), SITE(22944))) / num(k_22178->v)))); }) : Value(0.0)))); (t35954 + ((((0.5 - num(({ const Value t35953 = get(st6_22161, NM(81), SITE(22945)); truthy(t35953) ? t35953 : Value(0.34); }))) * num(w_22163->v)) * aim3_22180) / num(f3_22179->v))); }); add(Value(t35956), ({ const Value t35955 = get(st6_22161, NM(256), SITE(22946)); truthy(t35955) ? t35955 : Value(0.0); })); });
Value place9_22182 = ({ const Value t35957 = world_22160; ({ const Value t35958[] = {own9_22166->v, get(st6_22161, NM(174), SITE(22947))}; invoke(t35957, NM(81), SITE(22948), t35958, uint32_t(2)); }); }); bored_22183->v = get(place9_22182, NM(695), SITE(22949)); Value beside8_22184 = ({ const Value t35960 = bored_22183->v; !truthy(t35960) ? t35960 : (({ double t35959 = (num(own9_22166->v) - num(get(bored_22183->v, NM(103), SITE(22952)))); (t35959 < (num(get(bored_22183->v, NM(101), SITE(22953))) - num(own9_22166->v))); }) ? Value((num(get(bored_22183->v, NM(103), SITE(22950))) - 1.0)) : add(get(bored_22183->v, NM(101), SITE(22951)), Value(1.0))); }); Value deep4_22185 = ({ const Value t35964 = ({ const Value t35962 = bored_22183->v; !truthy(t35962) ? t35962 : Value((({ Value t35961 = get(st6_22161, NM(103), SITE(22954)); (num(t35961) - num(get(bored_22183->v, NM(103), SITE(22955)))); }) > 40.0)); }); !truthy(t35964) ? t35964 : Value((({ Value t35963 = get(bored_22183->v, NM(101), SITE(22956)); (num(t35963) - num(get(st6_22161, NM(103), SITE(22957)))); }) > 50.0)); }); here3_22186->v = (truthy(({ const Value t35970 = ({ const Value t35969 = ({ const Value t35968 = bored_22183->v; !truthy(t35968) ? t35968 : Value(!truthy(deep4_22185)); }); !truthy(t35969) ? t35969 : Value(!truthy(get(st6_22161, NM(1463), SITE(22960)))); }); !truthy(t35970) ? t35970 : Value(!truthy(get(bored_22183->v, NM(102), SITE(22961)))); })) ? ({ const Value t35965[] = {place9_22182, ({ const Value t35966 = world_22160; ({ const Value t35967[] = {beside8_22184, get(st6_22161, NM(174), SITE(22958))}; invoke(t35966, NM(81), SITE(22959), t35967, uint32_t(2)); }); })}; call(G.airOf_2711, undefined, t35965, uint32_t(2)); }) : place9_22182); eye5_22187->v = ({ const Value t35974 = ({ Value t35972; t35972 = ({ const Value t35973 = get(get(world_22160, NM(104), SITE(22962)), NM(1464), SITE(22963)); if (t35973.none()) goto L35971; get(t35973, NM(287), SITE(22964)); }); L35971: t35972; }); truthy(t35974) ? t35974 : get(G.CAM_2641, NM(287), SITE(22965)); }); H0_22188->v = ({ Value t35975 = add(get(here3_22186->v, NM(42), SITE(22966)), eye5_22187->v); add(t35975, Value((truthy(mo_22165->v) ? (num(get(mo_22165->v, NM(483), SITE(22967))) / num(k_22178->v)) : 0.0))); }); carX_22189->v = ({ Value t35978 = ({ Value t35976 = get(box11_22159, NM(7), SITE(22968)); add(t35976, Value((num(w_22163->v) / 2.0))); }); add(t35978, ({ const Value t35977 = get(st6_22161, NM(982), SITE(22969)); truthy(t35977) ? t35977 : Value(0.0); })); }); Value roadY_22190 = ({ Value t35984 = get(box11_22159, NM(8), SITE(22970)); add(t35984, Value((num(h4_22164) * num(({ const Value t35983 = ({ const Value t35982 = get(st6_22161, NM(433), SITE(22971)); truthy(t35982) ? t35982 : ({ Value t35980; t35980 = ({ const Value t35981 = get(get(world_22160, NM(104), SITE(22972)), NM(1464), SITE(22973)); if (t35981.none()) goto L35979; get(t35981, NM(433), SITE(22974)); }); L35979: t35980; }); }); truthy(t35983) ? t35983 : Value(0.8); }))))); }); yh_22191->v = Value((num(roadY_22190) - (num(k_22178->v) * num(eye5_22187->v)))); bot_22192->v = ({ Value t35986 = add(get(box11_22159, NM(8), SITE(22975)), h4_22164); add(t35986, ({ const Value t35985 = get(box11_22159, NM(394), SITE(22976)); truthy(t35985) ? t35985 : Value(0.0); })); }); right2_22193->v = add(get(box11_22159, NM(7), SITE(22977)), w_22163->v);
PX_22194->v = Value(function(w2590, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0)}, 2)); PY_22195->v = Value(function(w2591, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0)}, 2)); view10_22196->v = ({ const Value t35989 = get(st6_22161, NM(545), SITE(22978)); !t35989.none() ? t35989 : Value((num(({ const Value t35987 = world_22160; ({ const Value t35988[] = {s2_22181->v}; invoke(t35987, NM(669), SITE(22979), t35988, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22197->v = ({ const Value t35991 = (({ Value t35990 = get(st6_22161, NM(545), SITE(22980)); equal(t35990, ({ 0.0; undefined; })); }) ? G.swing_2627 : G.real_2628); ({ const Value t35992[] = {({ const Value t35993 = world_22160; ({ const Value t35994[] = {get(st6_22161, NM(174), SITE(22981))}; invoke(t35993, NM(544), SITE(22982), t35994, uint32_t(1)); }); }), view10_22196->v}; call(t35991, undefined, t35992, uint32_t(2)); }); }); sunEl_22198->v = Value(({ Value t35995 = get(get(sky3_22197->v, NM(501), SITE(22983)), NM(547), SITE(22984)); (num(t35995) / G.RAD8_2640); }));
sunD_22199->v = ({ const Value t35996 = Value(function(w2592, "", 1, {}, 2)); ({ const Value t35997[] = {Value((num(get(get(sky3_22197->v, NM(501), SITE(22985)), NM(550), SITE(22986))) - num(view10_22196->v)))}; call(t35996, undefined, t35997, uint32_t(1)); }); }); sunX_22200->v = ({ Value t36000 = ({ Value t35998 = get(box11_22159, NM(7), SITE(22987)); add(t35998, Value((num(w_22163->v) / 2.0))); }); add(t36000, Value((num(f3_22179->v) * num((truthy(get(st6_22161, NM(15), SITE(22988))) ? sunD_22199->v : Value(std::tan(num(({ const Value t35999[] = {sunD_22199->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t35999, uint32_t(3)); }))))))))); }); behind6_22201->v = ((std::fabs(num(sunD_22199->v)) > 1.57) ? ({ const Value t36001[] = {Value(std::fabs(std::sin(num(sunD_22199->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t36001, uint32_t(3)); }) : Value(1.0)); facing_22203->v = Value((1.0 - num(({ const Value t36002[] = {Value(std::fabs(num(sunD_22199->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t36002, uint32_t(3)); }))));
doy_22205->v = Value(Jmod(num(({ Value t36003 = get(world_22160, NM(576), SITE(22989)); add(t36003, Value((num(get(st6_22161, NM(174), SITE(22990))) / 24.0))); })), 365.0)); autumn2_22206->v = Value((truthy(get(get(world_22160, NM(104), SITE(22991)), NM(1465), SITE(22992))) ? 0.0 : ({ Value t36006 = ({ const Value t36004[] = {doy_22205->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t36004, uint32_t(3)); }); (num(t36006) * (1.0 - num(({ const Value t36005[] = {doy_22205->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t36005, uint32_t(3)); })))); }))); bare6_22207->v = Value((truthy(get(get(world_22160, NM(104), SITE(22993)), NM(1465), SITE(22994))) ? 0.0 : ({ Value t36009 = ({ const Value t36007[] = {doy_22205->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t36007, uint32_t(3)); }); Jmax(num(t36009), (1.0 - num(({ const Value t36008[] = {doy_22205->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t36008, uint32_t(3)); })))); })));
snow2_22208->v = ({ const Value t36010[] = {get(world_22160, NM(104), SITE(22995)), doy_22205->v}; call(G.snowAt_1420, undefined, t36010, uint32_t(2)); }); double cap5_22209 = Jmin(num(snow2_22208->v), num(({ const Value t36011 = get(get(world_22160, NM(104), SITE(22996)), NM(869), SITE(22997)); truthy(t36011) ? t36011 : Value(9000000000.0); }))); white2_22210->v = Value(({ double t36019 = ({ Value t36014 = ({ const Value t36012[] = {get(here3_22186->v, NM(42), SITE(22998)), Value((num(snow2_22208->v) - 160.0)), add(snow2_22208->v, Value(120.0))}; call(G.ease_267, undefined, t36012, uint32_t(3)); }); (num(t36014) * (1.0 - num(({ const Value t36013[] = {get(here3_22186->v, NM(608), SITE(22999)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t36013, uint32_t(3)); })))); }); Jmax(t36019, num(({ const Value t36018 = get(here3_22186->v, NM(1073), SITE(23000)); !t36018.none() ? t36018 : Value(({ Value t36017 = ({ const Value t36015[] = {get(here3_22186->v, NM(542), SITE(23001)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t36015, uint32_t(3)); }); (num(t36017) * num(({ const Value t36016[] = {Value((1.6 - num(get(here3_22186->v, NM(608), SITE(23002))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t36016, uint32_t(3)); }))); })); }))); }));
const Value t36022 = listOf(({ const Value t36020 = world_22160; ({ const Value t36021[] = {s2_22181->v}; invoke(t36020, NM(658), SITE(23003), t36021, uint32_t(1)); }); })); ra_22211->v = element(t36022, 0.0); rb_22212->v = element(t36022, 1.0); rt_22213->v = element(t36022, 2.0); here__22214->v = (truthy(bored_22183->v) ? ({ const Value t36023 = world_22160; ({ const Value t36024[] = {beside8_22184, get(st6_22161, NM(174), SITE(23004))}; invoke(t36023, NM(81), SITE(23005), t36024, uint32_t(2)); }); }) : here3_22186->v);
L5_22216->v = ({ const Value t36025 = get(land2_22176->v, NM(133), SITE(23006)); ({ const Value t36026[] = {made(SHAPE(426), {get(st6_22161, NM(15), SITE(23007)), sunEl_22198->v, ({ const Value t36027 = Value(function(w2596, "", 1, {}, 2)); ({ const Value t36028[] = {Value((num(get(get(sky3_22197->v, NM(501), SITE(23008)), NM(550), SITE(23009))) - num(view10_22196->v)))}; call(t36027, undefined, t36028, uint32_t(1)); }); }), ({ const Value t36029[] = {sky3_22197->v}; call(G.halfOf2_2629, undefined, t36029, uint32_t(1)); }), Value((less(get(get(sky3_22197->v, NM(548), SITE(23014)), NM(547), SITE(23015)), Value(0.0), 1) ? ({ Value t36031 = get(get(sky3_22197->v, NM(548), SITE(23010)), NM(66), SITE(23011)); (num(t36031) * num(({ const Value t36030[] = {get(get(sky3_22197->v, NM(548), SITE(23012)), NM(547), SITE(23013)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t36030, uint32_t(3)); }))); }) : 0.0)), get(st6_22161, NM(174), SITE(23016)), get(world_22160, NM(516), SITE(23017)), Value(({ Value t36037 = get(here__22214->v, NM(551), SITE(23018)); (num(t36037) * (1.0 - (0.5 * num(({ const Value t36032[] = {({ Value t36034; t36034 = ({ const Value t36036 = get(({ const Value t36035[] = {world_22160}; call(G.heavenOf_2357, undefined, t36035, uint32_t(1)); }), NM(329), SITE(23019)); if (t36036.none()) goto L36033; get(t36036, NM(60), SITE(23020)); }); L36033: t36034; })}; call(G.openOf_2321, undefined, t36032, uint32_t(1)); }))))); })), get(here__22214->v, NM(612), SITE(23021)), get(here__22214->v, NM(542), SITE(23022)), get(here__22214->v, NM(564), SITE(23023)), get(here__22214->v, NM(729), SITE(23024)), get(here__22214->v, NM(730), SITE(23025)), get(here__22214->v, NM(795), SITE(23026)), get(here__22214->v, NM(359), SITE(23027)), ({ const Value t36038[] = {here__22214->v}; call(G.heavyOf_2417, undefined, t36038, uint32_t(1)); }), (({ Value t36041 = get(here__22214->v, NM(1376), SITE(23030)); equal(t36041, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t36039[] = {Value(({ double t36040 = (num(get(here__22214->v, NM(1376), SITE(23028))) * 0.8); (t36040 + (num(get(here__22214->v, NM(1466), SITE(23029))) * 0.6)); }))}; call(G.clamp4_264, undefined, t36039, uint32_t(1)); })), get(here__22214->v, NM(1111), SITE(23031)), ({ const Value t36042[] = {world_22160, s2_22181->v, get(st6_22161, NM(174), SITE(23032)), Value((num(get(get(sky3_22197->v, NM(501), SITE(23033)), NM(550), SITE(23034))) - num(view10_22196->v))), sunEl_22198->v, here__22214->v}; call(G.spotOf_2687, undefined, t36042, uint32_t(6)); }), white2_22210->v, f2595(TX(486), RG_22172, ra_22211, rt_22213, rb_22212), f2595(TX(1801), RG_22172, ra_22211, rt_22213, rb_22212), Value(((num(w_22163->v) / 2.0) / num(f3_22179->v))), Value(((num(yh_22191->v) - num(get(box11_22159, NM(8), SITE(23035)))) / num(f3_22179->v))), (truthy(get(get(world_22160, NM(104), SITE(23041)), NM(683), SITE(23042))) ? ({ const Value t36043 = get(world_22160, NM(104), SITE(23036)); ({ const Value t36044[] = {ra_22211->v, rb_22212->v, rt_22213->v, s2_22181->v, world_22160, get(st6_22161, NM(174), SITE(23037))}; invoke(t36043, NM(683), SITE(23038), t36044, uint32_t(6)); }); }) : get(get(world_22160, NM(104), SITE(23039)), NM(189), SITE(23040)))})}; invoke(t36025, NM(75), SITE(23043), t36026, uint32_t(1)); }); }); WX_22217->v = f2052(world_22160, here3_22186->v, L5_22216->v, time_22173->v, s2_22181->v);
SUN2_22218->v = ({ Value t36046 = get(L5_22216->v, NM(234), SITE(23044)); f856(t36046, ({ const Value t36045[] = {Value(4.5), Value(7.5), get(L5_22216->v, NM(1447), SITE(23045))}; call(G.mix3_265, undefined, t36045, uint32_t(3)); })); }); SOFT11_22219->v = f851(here__22214->v, Value((truthy(get(get(world_22160, NM(104), SITE(23046)), NM(1074), SITE(23047))) ? 1.0 : 0.0))); CASTS_22220->v = Value(array()); ROW8_22221->v = Value(object()); onGround_22222->v = Value(function(w2597, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_22176), 0), world_22160}, 2));
bore2_22223->v = ({ const Value t36049 = ({ const Value t36047 = world_22160; ({ const Value t36048[] = {Value((num(own9_22166->v) - 40.0)), add(own9_22166->v, Value(4.0)), TX(61)}; invoke(t36047, NM(100), SITE(23048), t36048, uint32_t(3)); }); }); ({ const Value t36050[] = {Value(function(w2598, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22166), 0)}, 2)), Value(0.0)}; invoke(t36049, NM(132), SITE(23049), t36050, uint32_t(2)); }); }); need3_22224->v = Value(({ Value t36055 = ({ const Value t36051[] = {get(here3_22186->v, NM(542), SITE(23050)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t36051, uint32_t(3)); }); Value t36056 = ({ const Value t36052[] = {get(L5_22216->v, NM(1255), SITE(23051)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t36052, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t36055), num(t36056)), num(({ const Value t36053[] = {({ const Value t36054 = get(here3_22186->v, NM(564), SITE(23052)); truthy(t36054) ? t36054 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t36053, uint32_t(3)); }))), num(bore2_22223->v)); })); double auto3_22225 = Jmax(num(({ const Value t36057[] = {get(L5_22216->v, NM(577), SITE(23053)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2612, undefined, t36057, uint32_t(5)); })), num(need3_22224->v)); lampK_22226->v = (truthy(({ const Value t36061 = get(st6_22161, NM(197), SITE(23058)); !truthy(t36061) ? t36061 : Value(({ Value t36060 = get(get(st6_22161, NM(197), SITE(23059)), NM(433), SITE(23060)); !equal(t36060, ({ 0.0; undefined; })); })); })) ? ({ const Value t36058[] = {get(get(st6_22161, NM(197), SITE(23054)), NM(433), SITE(23055))}; call(G.clamp4_264, undefined, t36058, uint32_t(1)); }) : Value((({ Value t36059 = get(st6_22161, NM(98), SITE(23057)); equal(t36059, ({ 0.0; undefined; })); }) ? auto3_22225 : num(get(st6_22161, NM(98), SITE(23056)))))); highK_22227->v = ({ const Value t36062[] = {({ const Value t36066 = ({ Value t36064; t36064 = ({ const Value t36065 = get(st6_22161, NM(197), SITE(23061)); if (t36065.none()) goto L36063; get(t36065, NM(227), SITE(23062)); }); L36063: t36064; }); truthy(t36066) ? t36066 : Value(0.0); })}; call(G.clamp4_264, undefined, t36062, uint32_t(1)); }); stopK_22228->v = ({ const Value t36067[] = {({ const Value t36071 = ({ Value t36069; t36069 = ({ const Value t36070 = get(st6_22161, NM(197), SITE(23063)); if (t36070.none()) goto L36068; get(t36070, NM(392), SITE(23064)); }); L36068: t36069; }); truthy(t36071) ? t36071 : Value(0.0); })}; call(G.clamp4_264, undefined, t36067, uint32_t(1)); }); lamps4_22229->v = Value((less(lampK_22226->v, Value(0.02), 1) || less(highK_22227->v, Value(0.02), 1))); Value dim__22230 = ({ const Value t36074 = ({ const Value t36072 = world_22160; ({ const Value t36073[] = {Value((num(own9_22166->v) - 40.0)), add(own9_22166->v, Value(4.0)), TX(61)}; invoke(t36072, NM(100), SITE(23065), t36073, uint32_t(3)); }); }); ({ const Value t36075[] = {Value(function(w2599, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22166), 0)}, 2)), Value(0.0)}; invoke(t36074, NM(132), SITE(23066), t36075, uint32_t(2)); }); }); Value ground__22231 = ({ const Value t36076 = L5_22216->v; ({ const Value t36077[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t36076, NM(193), SITE(23067), t36077, uint32_t(1)); }); }); double beam__22232 = ({ Value t36081 = get(L5_22216->v, NM(489), SITE(23068)); Jmax(num(t36081), (0.72 * (1.0 - num(({ const Value t36078[] = {Value((num(({ Value t36080 = ({ Value t36079 = element(ground__22231, 0.0); add(t36079, element(ground__22231, 1.0)); }); add(t36080, element(ground__22231, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t36078, uint32_t(3)); }))))); }); glare2_22233->v = ({ const Value t36082[] = {Value(beam__22232), Value(Jmax(beam__22232, 0.4)), Value((num(bore2_22223->v) * num(dim__22230)))}; call(G.mix3_265, undefined, t36082, uint32_t(3)); }); hour_22234->v = Value(Jmod((Jmod(num(get(st6_22161, NM(174), SITE(23069))), 24.0) + 24.0), 24.0)); thick_22235->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22186->v, NM(730), SITE(23070))))) * 55.0)))); win3_22238->v = get(L5_22216->v, NM(154), SITE(23071));
(void)({ const Value t36083 = hour_22234->v; set(L5_22216->v, NM(633), t36083, SITE(23072)); t36083; });
(void)({ const Value t36088 = ({ const Value t36084[] = {get(get(world_22160, NM(104), SITE(23073)), NM(80), SITE(23074)), doy_22205->v, sunEl_22198->v, here3_22186->v, ({ const Value t36085[] = {({ const Value t36086 = get(element(RG_22172->v, ra_22211->v), NM(677), SITE(23075)); truthy(t36086) ? t36086 : Value(0.0); }), ({ const Value t36087 = get(element(RG_22172->v, rb_22212->v), NM(677), SITE(23076)); truthy(t36087) ? t36087 : Value(0.0); }), rt_22213->v}; call(G.mix3_265, undefined, t36085, uint32_t(3)); })}; call(G.lushOf_1596, undefined, t36084, uint32_t(5)); }); set(L5_22216->v, NM(1467), t36088, SITE(23077)); t36088; });

Value rill_22240 = ({ const Value t36093 = ({ Value t36090; t36090 = ({ const Value t36092 = ({ const Value t36091 = get(element(RG_22172->v, ra_22211->v), NM(676), SITE(23078)); truthy(t36091) ? t36091 : get(element(RG_22172->v, rb_22212->v), NM(676), SITE(23079)); }); if (t36092.none()) goto L36089; get(t36092, NM(677), SITE(23080)); }); L36089: t36090; }); truthy(t36093) ? t36093 : Value(0.0); }); now4_22241->v = Value(function(w2603, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_22205), 0)}, 2)); LEAFS2_22244->v = (truthy(get(get(world_22160, NM(104), SITE(23085)), NM(1468), SITE(23086))) ? ({ const Value t36094 = get(world_22160, NM(104), SITE(23081)); ({ const Value t36095[] = {get(land2_22176->v, NM(1077), SITE(23082)), doy_22205->v}; invoke(t36094, NM(1468), SITE(23083), t36095, uint32_t(2)); }); }) : get(land2_22176->v, NM(1077), SITE(23084))); GOLDS_22245->v = get(land2_22176->v, NM(1116), SITE(23087)); Value MATS_22246 = get(land2_22176->v, NM(484), SITE(23088)); Value SNOW2_22247 = ({ const Value t36096 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t36097[] = {Value(function(w2606, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2))}; invoke(t36096, NM(16), SITE(23089), t36097, uint32_t(1)); }); }); snowy7_22248->v = (less(white2_22210->v, Value(0.01), 1) ? ({ const Value t36098[] = {({ const Value t36099[] = {get(L5_22216->v, NM(104), SITE(23090)), SNOW2_22247, Value(({ double t36100 = (0.22 + (0.16 * num(get(L5_22216->v, NM(548), SITE(23091))))); (t36100 + (0.62 * num(get(L5_22216->v, NM(502), SITE(23092))))); }))}; call(G.mixc3_2577, undefined, t36099, uint32_t(3)); }), ({ const Value t36101[] = {get(L5_22216->v, NM(13), SITE(23093)), get(L5_22216->v, NM(506), SITE(23094)), Value(0.6)}; call(G.mixc3_2577, undefined, t36101, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22216->v, NM(502), SITE(23095))))))}; call(G.mixc3_2577, undefined, t36098, uint32_t(3)); }) : null); frost_22249->v = Value(function(w2607, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22248), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0)}, 2)); dry6_22250->v = Value(function(w2608, "dry6", 1, {world_22160, Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2));
Value hill2_22251 = (truthy(({ const Value t36107 = get(element(RG_22172->v, ra_22211->v), NM(1469), SITE(23101)); truthy(t36107) ? t36107 : get(element(RG_22172->v, rb_22212->v), NM(1469), SITE(23102)); })) ? f2607(f2602(({ const Value t36102 = L5_22216->v; ({ const Value t36103[] = {({ const Value t36104[] = {f2603(({ const Value t36105 = get(element(RG_22172->v, ra_22211->v), NM(1469), SITE(23096)); truthy(t36105) ? t36105 : get(element(RG_22172->v, ra_22211->v), NM(611), SITE(23097)); }), doy_22205), f2603(({ const Value t36106 = get(element(RG_22172->v, rb_22212->v), NM(1469), SITE(23098)); truthy(t36106) ? t36106 : get(element(RG_22172->v, rb_22212->v), NM(611), SITE(23099)); }), doy_22205), rt_22213->v}; call(G.mixc3_2577, undefined, t36104, uint32_t(3)); })}; invoke(t36102, NM(193), SITE(23100), t36103, uint32_t(1)); }); }), L5_22216), Value(0.7), snowy7_22248, white2_22210) : null); ground8_22252->v = f2607(f2602(({ const Value t36108 = L5_22216->v; ({ const Value t36109[] = {f2608(f2604(TX(1082), now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205), world_22160, bare6_22207, doy_22205, here3_22186)}; invoke(t36108, NM(193), SITE(23103), t36109, uint32_t(1)); }); }), L5_22216), Value(1.08), snowy7_22248, white2_22210); rock3_22253->v = f2607(({ const Value t36110 = L5_22216->v; ({ const Value t36111[] = {f2604(TX(1968), now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205)}; invoke(t36110, NM(193), SITE(23104), t36111, uint32_t(1)); }); }), Value(0.35), snowy7_22248, white2_22210); pale2_22254->v = ({ const Value t36112[] = {get(L5_22216->v, NM(49), SITE(23105)), G.WHITE10_2653, Value((0.12 * num(get(L5_22216->v, NM(502), SITE(23106)))))}; call(G.mixc3_2577, undefined, t36112, uint32_t(3)); }); line10_22255->v = ({ const Value t36113[] = {({ const Value t36114[] = {ground8_22252->v, ({ const Value t36115 = L5_22216->v; ({ const Value t36116[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t36115, NM(193), SITE(23107), t36116, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2577, undefined, t36114, uint32_t(3)); }), G.BLACK8_2656, Value(0.5)}; call(G.mixc3_2577, undefined, t36113, uint32_t(3)); }); Value line__22256 = (truthy(get(get(world_22160, NM(104), SITE(23108)), NM(1074), SITE(23109))) ? ({ const Value t36117[] = {line10_22255->v, pale2_22254->v, Value(0.42)}; call(G.mixc3_2577, undefined, t36117, uint32_t(3)); }) : line10_22255->v);
airy2_22257->v = Value(function(w2609, "airy2", 1, {st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); tone3_22259->v = Value(function(w2611, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)); smear_22260->v = Value((num(v_22168->v) * 0.03));
SP_22261->v = Value(G.STEP8_2647);
dew_22262->v = Value((truthy(get(here3_22186->v, NM(695), SITE(23111))) ? 0.0 : ({ double t36121 = (1.0 - num(f2595(TX(1969), RG_22172, ra_22211, rt_22213, rb_22212))); (t36121 * num(({ const Value t36118[] = {({ Value t36120 = f2265(made(SHAPE(427), {L5_22216->v, here3_22186->v, world_22160, st6_22161, RG_22172->v})); add(t36120, Value((0.8 * num(({ const Value t36119 = get(here3_22186->v, NM(1285), SITE(23110)); truthy(t36119) ? t36119 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t36118, uint32_t(1)); }))); })));
(void)({ const Value t36122 = land2_22176->v; ({ const Value t36123[] = {s2_22181->v}; invoke(t36122, NM(1470), SITE(23112), t36123, uint32_t(1)); }); });
if (!truthy(get(st6_22161, NM(1463), SITE(23113)))) {
(void)({ const Value t36124 = land2_22176->v; ({ const Value t36125[] = {f3_22179->v}; invoke(t36124, NM(188), SITE(23114), t36125, uint32_t(1)); }); });
}
(void)({ const Value t36126 = c2_22158->v; invoke(t36126, NM(35), SITE(23115), nullptr, uint32_t(0)); });
(void)({ const Value t36127 = c2_22158->v; invoke(t36127, NM(119), SITE(23116), nullptr, uint32_t(0)); });
(void)({ const Value t36128 = c2_22158->v; ({ const Value t36129[] = {get(box11_22159, NM(7), SITE(23117)), get(box11_22159, NM(8), SITE(23118)), w_22163->v, Value((num(bot_22192->v) - num(get(box11_22159, NM(8), SITE(23119)))))}; invoke(t36128, NM(120), SITE(23120), t36129, uint32_t(4)); }); });
(void)({ const Value t36130 = c2_22158->v; invoke(t36130, NM(121), SITE(23121), nullptr, uint32_t(0)); });
(void)({ const Value t36131 = TX(225); set(c2_22158->v, NM(303), t36131, SITE(23122)); t36131; });
(void)({ const Value t36132 = TX(241); set(c2_22158->v, NM(325), t36132, SITE(23123)); t36132; });
big4_22263->v = Value(function(w2612, "big4", 3, {st6_22161, Value(reinterpret_cast<uint64_t>(f3_22179), 0)}, 2));
note2_22264->v = null; Value CLOD2_22265 = null; kit__22266->v = null;

Value STILL2_22268 = (((!truthy(get(st6_22161, NM(1463), SITE(23126))) && (!truthy(get(st6_22161, NM(382), SITE(23127))) || equal(get(st6_22161, NM(382), SITE(23128)), TX(1970)))) && !truthy(get(st6_22161, NM(1398), SITE(23129)))) ? ({ const Value t36134 = land2_22176->v; Value t36133 = get(t36134, NM(1471), SITE(23124)); if (!truthy(t36133)) { t36133 = construct(G.Stills_2635, nullptr, uint32_t(0)); set(t36134, NM(1471), t36133, SITE(23125)); } t36133; }) : null);
if (truthy(STILL2_22268)) {
{
Value q2_24826 = ({ const Value t36135 = c2_22158->v; invoke(t36135, NM(471), SITE(23130), nullptr, uint32_t(0)); }); Value p_24827 = ({ const Value t36136 = L5_22216->v; ({ const Value t36137[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t36136, NM(193), SITE(23131), t36137, uint32_t(1)); }); });
(void)({ const Value t36138 = STILL2_22268; ({ const Value t36139[] = {(less(({ Value t36146; t36146 = ({ const Value t36147 = q2_24826; if (t36147.none()) goto L36145; get(t36147, NM(60), SITE(23135)); }); L36145: t36146; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t36140 = get(global(NM(421), SITE(23132)), NM(422), SITE(23133)); truthy(t36140) ? t36140 : Value(1.0); })))) : ({ const Value t36144 = ({ Value t36142; t36142 = ({ const Value t36143 = q2_24826; if (t36143.none()) goto L36141; get(t36143, NM(60), SITE(23134)); }); L36141: t36142; }); truthy(t36144) ? t36144 : Value(1.0); })), ({ Arr* t36148 = array(12); spread(t36148, p_24827); spread(t36148, get(L5_22216->v, NM(104), SITE(23136))); spread(t36148, get(L5_22216->v, NM(506), SITE(23137))); spread(t36148, get(L5_22216->v, NM(57), SITE(23138))); t36148->push(Value((num(get(L5_22216->v, NM(65), SITE(23139))) * 200.0))); t36148->push(Value((num(get(L5_22216->v, NM(1447), SITE(23140))) * 120.0))); t36148->push(Value((num(({ const Value t36149 = get(L5_22216->v, NM(271), SITE(23141)); truthy(t36149) ? t36149 : Value(0.0); })) * 50.0))); t36148->push(Value((num(white2_22210->v) * 200.0))); t36148->push(Value((num(hour_22234->v) * 100.0))); t36148->push(Value((num(get(L5_22216->v, NM(489), SITE(23142))) * 60.0))); t36148->push(Value((num(({ const Value t36150 = get(L5_22216->v, NM(1472), SITE(23143)); truthy(t36150) ? t36150 : Value(0.0); })) * 100.0))); t36148->push(Value((({ double t36151 = (num(sunX_22200->v) - num(carX_22189->v)); (t36151 * num(get(L5_22216->v, NM(1447), SITE(23144)))); }) * 0.1))); Value{t36148}; })}; invoke(t36138, NM(1293), SITE(23145), t36139, uint32_t(2)); }); });
}
}
Value still_2_22269 = Value(function(w2614, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2));
keep4_22270->v = Value(function(w2624, "keep4", 7, {STILL2_22268, Value(reinterpret_cast<uint64_t>(c2_22158), 0), still_2_22269, box11_22159, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2));
Value seaAt_22272 = Value(function(w2629, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_22176), 0), world_22160, Value(reinterpret_cast<uint64_t>(RG_22172), 0)}, 2));
Box* coasts_22273 = box(get(land2_22176->v, NM(1473), SITE(23146)));
if ((!truthy(coasts_22273->v) || (std::fabs((num(get(coasts_22273->v, NM(103), SITE(23147))) - num(s2_22181->v))) > 6000.0))) {
{
double S03_24874 = (std::floor((num(s2_22181->v) / 150.0)) * 150.0); Value l_24875 = Value(array()); Value gaps_24876 = Value(array()); bool first4_24877 = f2628(Value((S03_24874 - 42000.0)), world_22160, RG_22172);
bool was_24878 = first4_24877;
{ double q2_24879 = (S03_24874 - 41850.0);
for (; (q2_24879 <= (S03_24874 + 42000.0)); (void)(q2_24879 = (q2_24879 + 150.0))) {
{
bool on14_24880 = f2628(Value(q2_24879), world_22160, RG_22172);
if (!(on14_24880 == was_24878)) {
{
double a2_24881 = (q2_24879 - 150.0); double b_24882 = q2_24879;
{ double i_24883 = 0.0;
for (; (i_24883 < 8.0); (i_24883 = (i_24883 + 1.0))) {
{
double m3_24884 = (({ double t36154 = a2_24881; (t36154 + b_24882); }) / 2.0);
if (({ bool t36155 = f2628(Value(m3_24884), world_22160, RG_22172); (t36155 == was_24878); })) { (void)(a2_24881 = m3_24884);
 } else { (void)(b_24882 = m3_24884);
 }
}
} }
if (truthy(({ const Value t36158 = ({ const bool t36156 = on14_24880; !t36156 ? Value(t36156) : lengthOf(l_24875, SITE(23148)); }); !truthy(t36158) ? t36158 : Value((({ double t36157 = b_24882; (t36157 - num(element(l_24875, (num(lengthOf(l_24875, SITE(23149))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36159 = gaps_24876; ({ const Value t36160[] = {listed({Value((num(({ const Value t36161 = l_24875; invoke(t36161, NM(79), SITE(23150), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24882 + 2.0))})}; invoke(t36159, NM(2), SITE(23151), t36160, uint32_t(1)); }); });
} else {
(void)({ const Value t36162 = l_24875; ({ const Value t36163[] = {Value(b_24882)}; invoke(t36162, NM(2), SITE(23152), t36163, uint32_t(1)); }); });
}
(void)(was_24878 = on14_24880);
}
}
}
} }
(void)(coasts_22273->v = ({ const Value t36164 = made(SHAPE(428), {s2_22181->v, l_24875, gaps_24876}); set(land2_22176->v, NM(1473), t36164, SITE(23153)); t36164; }));
}
}

water5_22275->v = Value(false);
inTunnel_22276->v = ({ const bool t36165 = !equal(get(st6_22161, NM(382), SITE(23154)), TX(1720)); !t36165 ? Value(t36165) : deep4_22185; });
bool rowsOnly_22277 = equal(get(st6_22161, NM(382), SITE(23155)), TX(1971));
if (((!truthy(inTunnel_22276->v) && !truthy(get(st6_22161, NM(1463), SITE(23156)))) && !rowsOnly_22277)) {
{
Value g_24888 = undefined;
(void)({ Value t36168 = c2_22158->v; ({ const Value t36167 = ({ const Value t36166[] = {get(L5_22216->v, NM(506), SITE(23157))}; call(G.css2_2576, undefined, t36166, uint32_t(1)); }); set(t36168, NM(27), t36167, SITE(23158)); t36167; }); });
(void)({ const Value t36169 = c2_22158->v; ({ const Value t36170[] = {get(box11_22159, NM(7), SITE(23159)), Value((num(yh_22191->v) - 1.0)), w_22163->v, Value(((num(bot_22192->v) - num(yh_22191->v)) + 1.0))}; invoke(t36169, NM(46), SITE(23160), t36170, uint32_t(4)); }); });
(void)({ Value t36171 = c2_22158->v; Value t36172 = get(box11_22159, NM(7), SITE(23161)); Value t36173 = get(box11_22159, NM(8), SITE(23162)); double t36174 = (num(yh_22191->v) - num(get(box11_22159, NM(8), SITE(23163)))); f2264(t36171, L5_22216->v, t36172, t36173, w_22163->v, t36174, Value(equal(get(st6_22161, NM(382), SITE(23164)), TX(1720)))); });
Value cx_24889 = ({ Value t36175 = get(box11_22159, NM(7), SITE(23165)); add(t36175, Value((num(w_22163->v) * 0.5))); }); Value turn9_24890 = Value(function(w2631, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22196), 0), st6_22161, Value(reinterpret_cast<uint64_t>(w_22163), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), cx_24889, Value(reinterpret_cast<uint64_t>(yh_22191), 0)}, 2));
Value space2_24891 = ({ const Value t36176 = get(L5_22216->v, NM(1472), SITE(23166)); truthy(t36176) ? t36176 : Value(0.0); }); Value faint_24892 = ({ const Value t36177[] = {({ const Value t36178[] = {L5_22216->v}; call(G.limitMag_2619, undefined, t36178, uint32_t(1)); }), Value(7.0), space2_24891}; call(G.mix3_265, undefined, t36177, uint32_t(3)); }); double clear2_24893 = ({ double t36186 = (num(space2_24891) * num(({ const Value t36179[] = {Value(1.5), Value(0.42), get(L5_22216->v, NM(502), SITE(23167))}; call(G.mix3_265, undefined, t36179, uint32_t(3)); }))); Jmax(t36186, ({ double t36185 = ({ double t36183 = ({ double t36182 = ({ Value t36181 = get(L5_22216->v, NM(549), SITE(23168)); (num(t36181) * (1.0 - num(({ const Value t36180[] = {get(here3_22186->v, NM(551), SITE(23169)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36180, uint32_t(3)); })))); }); (t36182 * (1.0 - (0.6 * num(get(here3_22186->v, NM(612), SITE(23170)))))); }); (t36183 * (1.0 - (0.45 * num(get(L5_22216->v, NM(548), SITE(23171)))))); }); (t36185 * (1.0 - num(({ const Value t36184[] = {get(L5_22216->v, NM(1255), SITE(23172)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36184, uint32_t(3)); })))); })); });
if ((clear2_24893 > 0.01)) {
{
Value q2_24899 = ({ const Value t36188 = G.drawRoad_7638; Value t36187 = get(t36188, NM(544), SITE(23173)); if (!truthy(t36187)) { t36187 = made(SHAPE(429), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36188, NM(544), t36187, SITE(23174)); } t36187; }); Value at19_24900 = listed({get(sky3_22197->v, NM(748), SITE(23175)), view10_22196->v, w_22163->v, ({ Value t36189 = get(box11_22159, NM(7), SITE(23176)); add(t36189, Value((num(yh_22191->v) * 10000.0))); })});
if (truthy(({ const Value t36190 = at19_24900; ({ const Value t36191[] = {Value(function(w2632, "", 2, {q2_24899}, 2))}; invoke(t36190, NM(73), SITE(23177), t36191, uint32_t(1)); }); }))) {
{
(void)({ const Value t36192 = at19_24900; set(q2_24899, NM(81), t36192, SITE(23178)); t36192; });
(void)({ const double t36193 = 0.0; set(get(q2_24899, NM(117), SITE(23179)), NM(82), Value(t36193), SITE(23180)); t36193; });
for (Walk t36194(G.STARS_2662); t36194.next();) { const Value t36195 = listOf(t36194.now()); Value ra2_24903 = element(t36195, 0.0); Value de_24904 = element(t36195, 1.0); Value mag_24905 = element(t36195, 2.0);
{
Value a2_24906 = ({ const Value t36196[] = {Value(({ Value t36198 = get(sky3_22197->v, NM(748), SITE(23181)); (num(t36198) - ({ double t36197 = (num(ra2_24903) * 15.0); (t36197 * G.RAD8_2640); })); })), Value((num(de_24904) * G.RAD8_2640)), get(world_22160, NM(651), SITE(23182))}; call(G.altaz_1421, undefined, t36196, uint32_t(3)); });
if (less(get(a2_24906, NM(547), SITE(23183)), Value(0.02), 0)) {
continue;
}
Value p_24907 = ({ Value t36199 = get(a2_24906, NM(550), SITE(23184)); f2631(t36199, get(a2_24906, NM(547), SITE(23185)), view10_22196, st6_22161, w_22163, f3_22179, cx_24889, yh_22191); });
if (truthy(({ const Value t36204 = ({ const Value t36202 = ({ const Value t36201 = p_24907; !truthy(t36201) ? t36201 : Value(({ Value t36200 = element(p_24907, 0.0); less(t36200, get(box11_22159, NM(7), SITE(23186)), 1); })); }); !truthy(t36202) ? t36202 : Value(less(element(p_24907, 0.0), right2_22193->v, 0)); }); !truthy(t36204) ? t36204 : Value(({ Value t36203 = element(p_24907, 1.0); less(t36203, get(box11_22159, NM(8), SITE(23187)), 1); })); }))) {
(void)({ const Value t36205 = get(q2_24899, NM(117), SITE(23188)); ({ const Value t36206[] = {listed({element(p_24907, 0.0), element(p_24907, 1.0), Value(({ Value t36209 = ({ const Value t36207[] = {Value((1.06 - (num(mag_24905) * 0.155)))}; call(G.clamp4_264, undefined, t36207, uint32_t(1)); }); (num(t36209) * num(({ const Value t36208[] = {get(a2_24906, NM(547), SITE(23189)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36208, uint32_t(3)); }))); })), Value((less(mag_24905, Value(1.0), 0) ? 1.9 : (less(mag_24905, Value(2.3), 0) ? 1.5 : (less(mag_24905, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24905})}; invoke(t36205, NM(2), SITE(23190), t36206, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36210 = TX(1972); set(c2_22158->v, NM(27), t36210, SITE(23191)); t36210; });
for (Walk t36211(get(q2_24899, NM(117), SITE(23192))); t36211.next();) { const Value t36212 = listOf(t36211.now()); Value X_24908 = element(t36212, 0.0); Value Y2_24909 = element(t36212, 1.0); Value b_24910 = element(t36212, 2.0); Value r4_24911 = element(t36212, 3.0); Value mag_24912 = element(t36212, 4.0);
{
double a2_24913 = ({ double t36214 = (num(b_24910) * clear2_24893); (t36214 * num(({ const Value t36213[] = {Value(((num(faint_24892) - num(mag_24912)) / 1.6))}; call(G.clamp4_264, undefined, t36213, uint32_t(1)); }))); });
if ((a2_24913 < 0.02)) {
continue;
}
(void)({ const double t36215 = a2_24913; set(c2_22158->v, NM(30), Value(t36215), SITE(23193)); t36215; });
Value e_24914 = (truthy(space2_24891) ? Value((num(r4_24911) * 1.25)) : r4_24911);
(void)({ const Value t36216 = c2_22158->v; ({ const Value t36217[] = {Value((num(X_24908) - (num(e_24914) / 2.0))), Value((num(Y2_24909) - (num(e_24914) / 2.0))), e_24914, e_24914}; invoke(t36216, NM(46), SITE(23194), t36217, uint32_t(4)); }); });
}
}
(void)({ const double t36218 = 1.0; set(c2_22158->v, NM(30), Value(t36218), SITE(23195)); t36218; });
}
}

if (truthy(({ const bool t36219 = !truthy(get(get(world_22160, NM(104), SITE(23196)), NM(1074), SITE(23197))); !t36219 ? Value(t36219) : get(sky3_22197->v, NM(747), SITE(23198)); }))) {
for (Walk t36220(get(sky3_22197->v, NM(747), SITE(23199))); t36220.next();) { Value o_24934 = t36220.now();
{
if (less(get(o_24934, NM(547), SITE(23200)), Value(0.015), 0)) {
continue;
}
double a2_24935 = ({ double t36232 = ({ double t36230 = ({ double t36229 = ({ double t36227 = ({ double t36225 = (1.0 - (0.75 * num(({ const Value t36221[] = {sunEl_22198->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36221, uint32_t(3)); })))); (t36225 * num(({ const Value t36222[] = {Value((({ Value t36224 = ({ const Value t36223[] = {L5_22216->v}; call(G.limitMag_2619, undefined, t36223, uint32_t(1)); }); (num(t36224) - num(get(o_24934, NM(750), SITE(23201)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36222, uint32_t(1)); }))); }); (t36227 * (1.0 - num(({ const Value t36226[] = {get(here3_22186->v, NM(551), SITE(23202)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36226, uint32_t(3)); })))); }); (t36229 * (1.0 - num(({ const Value t36228[] = {get(L5_22216->v, NM(1255), SITE(23203)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36228, uint32_t(3)); })))); }); (t36230 * (1.0 - (0.5 * num(get(here3_22186->v, NM(612), SITE(23204)))))); }); (t36232 * num(({ const Value t36231[] = {get(o_24934, NM(547), SITE(23205)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36231, uint32_t(3)); }))); });
if ((a2_24935 < 0.03)) {
continue;
}
Value p_24936 = ({ Value t36233 = get(o_24934, NM(550), SITE(23206)); f2631(t36233, get(o_24934, NM(547), SITE(23207)), view10_22196, st6_22161, w_22163, f3_22179, cx_24889, yh_22191); });
if ((((!truthy(p_24936) || ({ Value t36234 = element(p_24936, 0.0); less(t36234, get(box11_22159, NM(7), SITE(23208)), 0); })) || less(element(p_24936, 0.0), right2_22193->v, 1)) || ({ Value t36235 = element(p_24936, 1.0); less(t36235, get(box11_22159, NM(8), SITE(23209)), 0); }))) {
continue;
}
Value r4_24937 = ({ const Value t36236[] = {Value((1.5 - (0.22 * num(get(o_24934, NM(750), SITE(23210)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36236, uint32_t(3)); });
if (less(get(o_24934, NM(750), SITE(23211)), Value((-1.5)), 0)) {
{
Value g2_24938 = ({ const Value t36237 = c2_22158->v; ({ const Value t36238[] = {element(p_24936, 0.0), element(p_24936, 1.0), Value(0.0), element(p_24936, 0.0), element(p_24936, 1.0), Value((num(r4_24937) * 5.0))}; invoke(t36237, NM(44), SITE(23212), t36238, uint32_t(6)); }); });
(void)({ const Value t36239 = g2_24938; ({ const Value t36240[] = {Value(0.0), ({ const Value t36241[] = {get(o_24934, NM(178), SITE(23213)), Value((0.34 * a2_24935))}; call(G.css2_2576, undefined, t36241, uint32_t(2)); })}; invoke(t36239, NM(45), SITE(23214), t36240, uint32_t(2)); }); });
(void)({ const Value t36242 = g2_24938; ({ const Value t36243[] = {Value(0.35), ({ const Value t36244[] = {get(o_24934, NM(178), SITE(23215)), Value((0.08 * a2_24935))}; call(G.css2_2576, undefined, t36244, uint32_t(2)); })}; invoke(t36242, NM(45), SITE(23216), t36243, uint32_t(2)); }); });
(void)({ const Value t36245 = g2_24938; ({ const Value t36246[] = {Value(1.0), ({ const Value t36247[] = {get(o_24934, NM(178), SITE(23217)), Value(0.0)}; call(G.css2_2576, undefined, t36247, uint32_t(2)); })}; invoke(t36245, NM(45), SITE(23218), t36246, uint32_t(2)); }); });
(void)({ const Value t36248 = g2_24938; set(c2_22158->v, NM(27), t36248, SITE(23219)); t36248; });
(void)({ const Value t36249 = c2_22158->v; ({ const Value t36250[] = {Value(({ Value t36251 = element(p_24936, 0.0); (num(t36251) - (num(r4_24937) * 5.0)); })), Value(({ Value t36252 = element(p_24936, 1.0); (num(t36252) - (num(r4_24937) * 5.0)); })), Value((num(r4_24937) * 10.0)), Value((num(r4_24937) * 10.0))}; invoke(t36249, NM(46), SITE(23220), t36250, uint32_t(4)); }); });
}
}
(void)({ Value t36255 = c2_22158->v; ({ const Value t36254 = ({ const Value t36253[] = {get(o_24934, NM(178), SITE(23221)), Value(a2_24935)}; call(G.css2_2576, undefined, t36253, uint32_t(2)); }); set(t36255, NM(27), t36254, SITE(23222)); t36254; }); });
(void)({ const Value t36256 = c2_22158->v; invoke(t36256, NM(119), SITE(23223), nullptr, uint32_t(0)); });
(void)({ const Value t36257 = c2_22158->v; ({ const Value t36258[] = {element(p_24936, 0.0), element(p_24936, 1.0), Value((num(r4_24937) * 0.62)), Value(0.0), Value(G.TAU35_2639)}; invoke(t36257, NM(275), SITE(23224), t36258, uint32_t(5)); }); });
(void)({ const Value t36259 = c2_22158->v; invoke(t36259, NM(204), SITE(23225), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22198->v, Value((-3.4)), 1)) {
(void)({ Value t36263 = get(sky3_22197->v, NM(501), SITE(23226)); f2633(t36263, ({ Value t36262 = ({ const Value t36260[] = {Value(5.5), Value(8.5), get(L5_22216->v, NM(874), SITE(23227))}; call(G.mix3_265, undefined, t36260, uint32_t(3)); }); (num(t36262) * num(({ const Value t36261[] = {Value(1.0), Value((num(k_22178->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36261, uint32_t(3)); }))); }), undefined, turn9_24890, box11_22159, k_22178, here3_22186, L5_22216, world_22160, sunEl_22198, c2_22158, view10_22196, st6_22161, w_22163, f3_22179, cx_24889, yh_22191, RG_22172, ra_22211, rt_22213, rb_22212); });
}
if (!truthy(get(get(world_22160, NM(104), SITE(23228)), NM(1074), SITE(23229)))) {
(void)f2633(get(sky3_22197->v, NM(548), SITE(23230)), 5.2, Value(true), turn9_24890, box11_22159, k_22178, here3_22186, L5_22216, world_22160, sunEl_22198, c2_22158, view10_22196, st6_22161, w_22163, f3_22179, cx_24889, yh_22191, RG_22172, ra_22211, rt_22213, rb_22212);
}
(void)f2280(world_22160, view10_22196, c2_22158, L5_22216, box11_22159, right2_22193, w_22163, yh_22191, f3_22179, dz_22171, s2_22181, st6_22161, time_22173, here__22214, sky3_22197, sunX_22200, sunEl_22198, carX_22189, here3_22186, k_22178, PX_22194, PY_22195, H0_22188);
(void)({ Value t36265 = made(SHAPE(430), {c2_22158->v, G.css2_2576, G.mixc3_2577, L5_22216->v, box11_22159, right2_22193->v, yh_22191->v, f3_22179->v, here3_22186->v, world_22160, st6_22161, time_22173->v, s2_22181->v, sky3_22197->v, view10_22196->v}); f1992(t36265, ({ const Value t36264[] = {world_22160}; call(G.heavenOf_2357, undefined, t36264, uint32_t(1)); })); });
(void)({ Value t36267; t36267 = ({ const Value t36268 = WX_22217->v; if (t36268.none()) goto L36266; ({ const Value t36269[] = {made(SHAPE(431), {c2_22158->v, box11_22159, right2_22193->v, f3_22179->v, s2_22181->v, st6_22161, G.css2_2576, G.mixc3_2577, L5_22216->v, yh_22191->v, here3_22186->v, PX_22194->v, line10_22255->v, G.WHITE10_2653})}; invoke(t36268, NM(544), SITE(23231), t36269, uint32_t(1)); }); }); L36266: t36267; });
(void)f2288(turn9_24890, clear2_24893, time_22173, world_22160, view10_22196, here3_22186, box11_22159, w_22163, f3_22179, st6_22161, yh_22191, L5_22216, c2_22158, h4_22164);
(void)({ Value t36271; t36271 = ({ const Value t36272 = get(world_22160, NM(104), SITE(23232)); const Value t36273 = get(t36272, NM(1474), SITE(23233)); if (t36273.none()) goto L36270; ({ const Value t36274[] = {made(SHAPE(432), {c2_22158->v, G.css2_2576, G.mixc3_2577, L5_22216->v, box11_22159, right2_22193->v, yh_22191->v, turn9_24890, sky3_22197->v, Value(clear2_24893), time_22173->v, here3_22186->v, world_22160, s2_22181->v, f3_22179->v, PX_22194->v, PY_22195->v, st6_22161})}; call(t36273, t36272, t36274, uint32_t(1)); }); }); L36270: t36271; });
(void)(water5_22275->v = Value(f2292(w_22163, f3_22179, seaAt_22272, s2_22181, world_22160, L5_22216, here3_22186, c2_22158, yh_22191, bot_22192, box11_22159, sunEl_22198, right2_22193, k_22178, pale2_22254, view10_22196, st6_22161, sky3_22197, PX_22194, PY_22195, dz_22171, time_22173, WX_22217, H0_22188, carX_22189)));
(void)f2290(turn9_24890, sky3_22197, here3_22186, L5_22216, sunEl_22198, world_22160, s2_22181, st6_22161, f3_22179, c2_22158);
Value bolt2_24895 = f2277(world_22160, land2_22176->v, time_22173->v, here3_22186->v);
if (truthy(bolt2_24895)) {
{
double lum2_24939 = ({ Value t36275 = get(bolt2_24895, NM(152), SITE(23234)); (num(t36275) * (1.0 - (num(get(bolt2_24895, NM(1458), SITE(23235))) / 11000.0))); });
(void)({ Value t36278 = c2_22158->v; ({ const Value t36277 = ({ const Value t36276[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24939))}; call(G.css2_2576, undefined, t36276, uint32_t(2)); }); set(t36278, NM(27), t36277, SITE(23236)); t36277; }); });
(void)({ const Value t36279 = c2_22158->v; ({ const Value t36280[] = {get(box11_22159, NM(7), SITE(23237)), get(box11_22159, NM(8), SITE(23238)), w_22163->v, h4_22164}; invoke(t36279, NM(46), SITE(23239), t36280, uint32_t(4)); }); });
if (less(get(bolt2_24895, NM(1458), SITE(23240)), Value(5200.0), 0)) {
{
Value X_24940 = ({ Value t36281 = get(box11_22159, NM(7), SITE(23241)); add(t36281, Value(((0.08 + (0.84 * num(get(bolt2_24895, NM(81), SITE(23242))))) * num(w_22163->v)))); }); Value Y2_24941 = get(box11_22159, NM(8), SITE(23243));
double foot8_24942 = (num(yh_22191->v) - 3.0);
(void)({ const Value t36282 = c2_22158->v; invoke(t36282, NM(119), SITE(23244), nullptr, uint32_t(0)); });
(void)({ const Value t36283 = c2_22158->v; ({ const Value t36284[] = {X_24940, Y2_24941}; invoke(t36283, NM(326), SITE(23245), t36284, uint32_t(2)); }); });
{ double i_24943 = 1.0;
for (; less(Y2_24941, Value(foot8_24942), 0); (i_24943 = (i_24943 + 1.0))) {
{
(void)(X_24940 = ({ Value t36287 = X_24940; add(t36287, Value(((num(({ const Value t36286[] = {get(world_22160, NM(516), SITE(23246)), Value(1310.0), get(bolt2_24895, NM(126), SITE(23247)), Value(i_24943)}; call(G.hash_268, undefined, t36286, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24941 = ({ Value t36289 = Y2_24941; add(t36289, Value((5.0 + (7.0 * num(({ const Value t36288[] = {get(world_22160, NM(516), SITE(23248)), Value(1311.0), get(bolt2_24895, NM(126), SITE(23249)), Value(i_24943)}; call(G.hash_268, undefined, t36288, uint32_t(4)); })))))); }));
(void)({ const Value t36290 = c2_22158->v; ({ const Value t36291[] = {X_24940, Value(Jmin(num(Y2_24941), foot8_24942))}; invoke(t36290, NM(276), SITE(23250), t36291, uint32_t(2)); }); });
if (less(({ const Value t36292[] = {get(world_22160, NM(516), SITE(23251)), Value(1312.0), get(bolt2_24895, NM(126), SITE(23252)), Value(i_24943)}; call(G.hash_268, undefined, t36292, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24944 = (less(({ const Value t36293[] = {get(world_22160, NM(516), SITE(23253)), Value(1313.0), get(bolt2_24895, NM(126), SITE(23254)), Value(i_24943)}; call(G.hash_268, undefined, t36293, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36294 = c2_22158->v; ({ const Value t36295[] = {add(X_24940, Value((d_24944 * 9.0))), add(Y2_24941, Value(7.0))}; invoke(t36294, NM(276), SITE(23255), t36295, uint32_t(2)); }); });
(void)({ const Value t36296 = c2_22158->v; ({ const Value t36297[] = {add(X_24940, Value((d_24944 * 13.0))), add(Y2_24941, Value(15.0))}; invoke(t36296, NM(276), SITE(23256), t36297, uint32_t(2)); }); });
(void)({ const Value t36298 = c2_22158->v; ({ const Value t36299[] = {X_24940, Y2_24941}; invoke(t36298, NM(326), SITE(23257), t36299, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36300 = TX(225); set(c2_22158->v, NM(303), t36300, SITE(23258)); t36300; });
(void)({ Value t36303 = c2_22158->v; ({ const Value t36302 = ({ const Value t36301[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24895, NM(152), SITE(23259)))))}; call(G.css2_2576, undefined, t36301, uint32_t(2)); }); set(t36303, NM(289), t36302, SITE(23260)); t36302; }); });
(void)({ const double t36304 = 4.0; set(c2_22158->v, NM(290), Value(t36304), SITE(23261)); t36304; });
(void)({ const Value t36305 = c2_22158->v; invoke(t36305, NM(291), SITE(23262), nullptr, uint32_t(0)); });
(void)({ Value t36308 = c2_22158->v; ({ const Value t36307 = ({ const Value t36306[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24895, NM(152), SITE(23263)))))}; call(G.css2_2576, undefined, t36306, uint32_t(2)); }); set(t36308, NM(289), t36307, SITE(23264)); t36307; }); });
(void)({ const double t36309 = 1.2; set(c2_22158->v, NM(290), Value(t36309), SITE(23265)); t36309; });
(void)({ const Value t36310 = c2_22158->v; invoke(t36310, NM(291), SITE(23266), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22161, NM(1463), SITE(23267))) && !rowsOnly_22277)) {
{
(void)({ Value t36313 = c2_22158->v; ({ const Value t36312 = ({ const Value t36311[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2576, undefined, t36311, uint32_t(1)); }); set(t36313, NM(27), t36312, SITE(23268)); t36312; }); });
(void)({ const Value t36314 = c2_22158->v; ({ const Value t36315[] = {get(box11_22159, NM(7), SITE(23269)), get(box11_22159, NM(8), SITE(23270)), w_22163->v, h4_22164}; invoke(t36314, NM(46), SITE(23271), t36315, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22161, NM(382), SITE(23272)), TX(1720))) {
{
(void)({ Value t36317; t36317 = ({ const Value t36318 = get(world_22160, NM(104), SITE(23273)); const Value t36319 = get(t36318, NM(1475), SITE(23274)); if (t36319.none()) goto L36316; ({ const Value t36320[] = {made(SHAPE(433), {c2_22158->v, G.css2_2576, G.mixc3_2577, L5_22216->v, here3_22186->v, yh_22191->v, box11_22159, world_22160, s2_22181->v})}; call(t36319, t36318, t36320, uint32_t(1)); }); }); L36316: t36317; });
(void)({ const Value t36321 = c2_22158->v; invoke(t36321, NM(40), SITE(23275), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22216->v, here3_22186->v, view10_22196->v, f3_22179->v, yh_22191->v});
}
}
seaNow_22284->v = Value((f2605(ra_22211->v, RG_22172) || (f2605(rb_22212->v, RG_22172) && less(rt_22213->v, Value(0.0), 1)))); Value lane3_22285 = ({ const Value t36322 = world_22160; ({ const Value t36323[] = {s2_22181->v}; invoke(t36322, NM(659), SITE(23276), t36323, uint32_t(1)); }); }); FARS2_22289->v = f2634(s2_22181->v, world_22160); motor_22290->v = Value(less(FARS2_22289->v, Value(41.0), 1));
Value DIRTY_22291 = ({ const Value t36325 = G.drawRoad_7638; Value t36324 = get(t36325, NM(1476), SITE(23277)); if (!truthy(t36324)) { t36324 = ({ const Value t36326[] = {Value(400.0)}; construct(global(NM(77), SITE(23279)), t36326, uint32_t(1)); }); set(t36325, NM(1476), t36324, SITE(23278)); } t36324; }); Value BLIND_22292 = ({ const Value t36328 = G.drawRoad_7638; Value t36327 = get(t36328, NM(1477), SITE(23280)); if (!truthy(t36327)) { t36327 = ({ const Value t36329[] = {Value(400.0)}; construct(global(NM(77), SITE(23282)), t36329, uint32_t(1)); }); set(t36328, NM(1477), t36327, SITE(23281)); } t36327; }); double dX_22293 = 1.6; X0_22294->v = Value((std::floor(((num(s2_22181->v) - (({ double t36330 = ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(23283)))) + 6.0); (t36330 * num(add(Value(G.MOST10_2651), dz_22171->v))); }) / num(f3_22179->v))) / dX_22293)) * dX_22293)); X1_22295->v = add(s2_22181->v, Value((({ double t36331 = ((num(right2_22193->v) - num(carX_22189->v)) + 6.0); (t36331 * num(add(Value(G.MOST10_2651), dz_22171->v))); }) / num(f3_22179->v)))); double M7_22296 = Jmin(398.0, std::ceil(((num(X1_22295->v) - num(X0_22294->v)) / dX_22293))); Value P15_22297 = ({ const Value t36333 = G.drawRoad_7638; Value t36332 = get(t36333, NM(124), SITE(23284)); if (!truthy(t36332)) { t36332 = ({ const Value t36334[] = {Value(400.0)}; construct(global(NM(205), SITE(23286)), t36334, uint32_t(1)); }); set(t36333, NM(124), t36332, SITE(23285)); } t36332; }); Value V5_22298 = ({ const Value t36336 = G.drawRoad_7638; Value t36335 = get(t36336, NM(296), SITE(23287)); if (!truthy(t36335)) { t36335 = ({ const Value t36337[] = {Value(400.0)}; construct(global(NM(205), SITE(23289)), t36337, uint32_t(1)); }); set(t36336, NM(296), t36335, SITE(23288)); } t36335; }); Value A3_22299 = ({ const Value t36339 = G.drawRoad_7638; Value t36338 = get(t36339, NM(1418), SITE(23290)); if (!truthy(t36338)) { t36338 = ({ const Value t36340[] = {Value(400.0)}; construct(global(NM(205), SITE(23292)), t36340, uint32_t(1)); }); set(t36339, NM(1418), t36338, SITE(23291)); } t36338; }); Value N__22300 = ({ const Value t36342 = G.drawRoad_7638; Value t36341 = get(t36342, NM(1478), SITE(23293)); if (!truthy(t36341)) { t36341 = ({ const Value t36343[] = {Value(400.0)}; construct(global(NM(205), SITE(23295)), t36343, uint32_t(1)); }); set(t36342, NM(1478), t36341, SITE(23294)); } t36341; });
LIT6_22301->v = Value((((!truthy(get(st6_22161, NM(1463), SITE(23298))) && less(get(L5_22216->v, NM(65), SITE(23299)), Value(0.05), 1)) && less(glare2_22233->v, Value(0.01), 1)) ? ({ double t36345 = (1.0 - (0.5 * num(get(L5_22216->v, NM(1255), SITE(23296))))); (t36345 * num(({ const Value t36344[] = {get(L5_22216->v, NM(65), SITE(23297)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36344, uint32_t(3)); }))); }) : 0.0));

Value Q__22307 = ({ const Value t36347 = G.drawRoad_7638; Value t36346 = get(t36347, NM(1479), SITE(23300)); if (!truthy(t36346)) { t36346 = Value(array()); set(t36347, NM(1479), t36346, SITE(23301)); } t36346; });
{ double i_24964 = 0.0;
for (; (i_24964 <= M7_22296); (i_24964 = (i_24964 + 1.0))) {
{
double X_24965 = num(add(X0_22294->v, Value((i_24964 * dX_22293)))); Value q2_24966 = ({ double t36352 = i_24964; ({ const Value t36351 = ({ const Value t36349 = world_22160; ({ const Value t36350[] = {Value(X_24965)}; invoke(t36349, NM(661), SITE(23302), t36350, uint32_t(1)); }); }); put(Q__22307, Value(t36352), t36351); t36351; }); });
(void)({ double t36356 = i_24964; ({ const Value t36355 = ({ const Value t36353 = world_22160; ({ const Value t36354[] = {Value(X_24965)}; invoke(t36353, NM(42), SITE(23303), t36354, uint32_t(1)); }); }); put(P15_22297, Value(t36356), t36355); t36355; }); });
(void)({ double t36360 = i_24964; ({ const Value t36359 = ({ const Value t36357 = land2_22176->v; ({ const Value t36358[] = {Value(X_24965), Value(30.0)}; invoke(t36357, NM(531), SITE(23304), t36358, uint32_t(2)); }); }); put(V5_22298, Value(t36360), t36359); t36359; }); });
(void)({ double t36363 = i_24964; ({ const Value t36362 = ({ const Value t36361[] = {q2_24966}; call(G.farOf_299, undefined, t36361, uint32_t(1)); }); put(A3_22299, Value(t36363), t36362); t36362; }); });
(void)({ double t36366 = i_24964; ({ const Value t36365 = ({ const Value t36364[] = {q2_24966}; call(G.nearOf_298, undefined, t36364, uint32_t(1)); }); put(N__22300, Value(t36366), t36365); t36365; }); });
}
} }
(void)({ const double t36367 = (M7_22296 + 1.0); set(Q__22307, NM(82), Value(t36367), SITE(23305)); t36367; });
Value FRONT5_22308 = add(element(A3_22299, double(i32(M7_22296) >> (u32(1.0) & 31))), Value(5.0));

(void)f2641(inTunnel_22276->v, L5_22216, c2_22158, st6_22161, w_22163);
near14_22310->v = ({ const Value t36368 = world_22160; ({ const Value t36369[] = {Value((num(X0_22294->v) - 2300.0)), add(X1_22295->v, Value(2300.0))}; invoke(t36368, NM(100), SITE(23306), t36369, uint32_t(2)); }); }); Value bridges_22311 = ({ const Value t36370 = near14_22310->v; ({ const Value t36371[] = {Value(function(w2642, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0)}, 2))}; invoke(t36370, NM(70), SITE(23307), t36371, uint32_t(1)); }); }); tunnels_22312->v = ({ const Value t36372 = near14_22310->v; ({ const Value t36373[] = {Value(function(w2643, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0)}, 2))}; invoke(t36372, NM(70), SITE(23308), t36373, uint32_t(1)); }); }); stations_22313->v = ({ const Value t36374 = near14_22310->v; ({ const Value t36375[] = {Value(function(w2644, "", 1, {}, 2))}; invoke(t36374, NM(70), SITE(23309), t36375, uint32_t(1)); }); }); stop2_22314->v = ({ const Value t36378 = ({ const Value t36376 = stations_22313->v; ({ const Value t36377[] = {Value(function(w2645, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0)}, 2))}; invoke(t36376, NM(208), SITE(23310), t36377, uint32_t(1)); }); }); truthy(t36378) ? t36378 : null; });
blocked_22316->v = Value(function(w2647, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22312), 0), Value(reinterpret_cast<uint64_t>(stations_22313), 0)}, 2)); clearOf_22317->v = Value(function(w2648, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near14_22310), 0)}, 2));
Value cuts2_22318 = (truthy(inTunnel_22276->v) ? Value(array()) : ({ const Value t36379 = land2_22176->v; ({ const Value t36380[] = {Value((num(X0_22294->v) - 20.0)), add(X1_22295->v, Value(20.0))}; invoke(t36379, NM(1480), SITE(23311), t36380, uint32_t(2)); }); }));
{
Value list5_24983 = get(land2_22176->v, NM(1481), SITE(23312));
for (Walk t36381(({ const Value t36382 = get(land2_22176->v, NM(589), SITE(23313)); truthy(t36382) ? t36382 : Value(array()); })); t36381.next();) { Value q2_24984 = t36381.now();
{
Value what_24985 = ({ const Value t36387 = ({ Value t36383 = G.VOICE2_2697; element(t36383, get(q2_24984, NM(91), SITE(23314))); }); truthy(t36387) ? t36387 : ({ Value t36385; t36385 = ({ const Value t36386 = get(get(world_22160, NM(104), SITE(23315)), NM(1482), SITE(23316)); if (t36386.none()) goto L36384; element(t36386, get(q2_24984, NM(91), SITE(23317))); }); L36384: t36385; }); });
if (((!truthy(what_24985) || (std::fabs((num(get(q2_24984, NM(103), SITE(23318))) - num(s2_22181->v))) > 85.0)) || less(get(L5_22216->v, NM(65), SITE(23319)), Value(0.6), 1))) {
continue;
}
Value t_24986 = ({ const Value t36388 = list5_24983; ({ const Value t36389[] = {get(q2_24984, NM(532), SITE(23320))}; invoke(t36388, NM(75), SITE(23321), t36389, uint32_t(1)); }); });
if (equal(t_24986, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24983, NM(111), SITE(23322)), Value(60.0), 1)) {
(void)({ const Value t36390 = list5_24983; invoke(t36390, NM(478), SITE(23323), nullptr, uint32_t(0)); });
}
(void)({ const Value t36391 = list5_24983; ({ const Value t36392[] = {get(q2_24984, NM(532), SITE(23324)), add(time_22173->v, Value((6.0 * num(({ const Value t36393[] = {get(q2_24984, NM(532), SITE(23325)), Value((num(time_22173->v) * 10.0))}; call(G.hash_268, undefined, t36393, uint32_t(2)); })))))}; invoke(t36391, NM(76), SITE(23326), t36392, uint32_t(2)); }); });
}
} else {
if (less(time_22173->v, t_24986, 1)) {
{
(void)({ const Value t36394 = list5_24983; ({ const Value t36395[] = {get(q2_24984, NM(532), SITE(23327)), ({ Value t36397 = add(time_22173->v, Value(3.0)); add(t36397, Value((14.0 * num(({ const Value t36396[] = {get(q2_24984, NM(532), SITE(23328)), Value((num(time_22173->v) * 10.0))}; call(G.hash_268, undefined, t36396, uint32_t(2)); }))))); })}; invoke(t36394, NM(76), SITE(23329), t36395, uint32_t(2)); }); });
if (less(lengthOf(get(land2_22176->v, NM(1457), SITE(23330)), SITE(23331)), Value(12.0), 0)) {
(void)({ const Value t36398 = get(land2_22176->v, NM(1457), SITE(23332)); ({ const Value t36399[] = {made(SHAPE(423), {what_24985, get(q2_24984, NM(522), SITE(23333)), ({ const Value t36400[] = {Value(((num(get(q2_24984, NM(103), SITE(23334))) - num(s2_22181->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36400, uint32_t(3)); })})}; invoke(t36398, NM(2), SITE(23335), t36399, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22320 = (truthy(({ const Value t36411 = inTunnel_22276->v; truthy(t36411) ? t36411 : get(get(world_22160, NM(104), SITE(23343)), NM(1074), SITE(23344)); })) ? Value(array()) : ({ const Value t36409 = ({ const Value t36403 = ({ const Value t36401 = get(land2_22176->v, NM(561), SITE(23336)); ({ const Value t36402[] = {Value((num(X0_22294->v) - 200.0)), add(X1_22295->v, Value(200.0))}; invoke(t36401, NM(100), SITE(23337), t36402, uint32_t(2)); }); }); ({ const Value t36404[] = {({ const Value t36407 = ({ const Value t36405 = get(land2_22176->v, NM(561), SITE(23338)); ({ const Value t36406[] = {Value((num(s2_22181->v) - 14000.0)), add(s2_22181->v, Value(14000.0))}; invoke(t36405, NM(100), SITE(23339), t36406, uint32_t(2)); }); }); ({ const Value t36408[] = {Value(function(w2650, "", 1, {}, 2))}; invoke(t36407, NM(70), SITE(23340), t36408, uint32_t(1)); }); })}; invoke(t36403, NM(358), SITE(23341), t36404, uint32_t(1)); }); }); ({ const Value t36410[] = {Value(function(w2651, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), box11_22159, Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(right2_22193), 0)}, 2))}; invoke(t36409, NM(70), SITE(23342), t36410, uint32_t(1)); }); }));
(void)({ const double t36412 = 0.0; set(get(land2_22176->v, NM(555), SITE(23345)), NM(82), Value(t36412), SITE(23346)); t36412; });
Value held6_22321 = ({ const Value t36416 = ({ const bool t36413 = !truthy(inTunnel_22276->v); !t36413 ? Value(t36413) : water5_22275->v; }); !truthy(t36416) ? t36416 : ({ const Value t36414 = listed({ra_22211->v, rb_22212->v}); ({ const Value t36415[] = {Value(function(w2652, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22172), 0)}, 2))}; invoke(t36414, NM(208), SITE(23347), t36415, uint32_t(1)); }); }); });
Value small11_22322 = ({ const Value t36417 = (truthy(inTunnel_22276->v) ? Value(array()) : f2450(s2_22181, world_22160, RG_22172, land2_22176, motor_22290, PX_22194, box11_22159, f3_22179, dz_22171, right2_22193, clearOf_22317, L5_22216, white2_22210, here3_22186, bare6_22207, autumn2_22206, sunEl_22198, doy_22205, rested_22377, carX_22189, near14_22310, cuts2_22318, rill_22240, seaNow_22284)); set(land2_22176->v, NM(589), t36417, SITE(23348)); t36417; }); Value air_22323 = ({ const Value t36418 = get(land2_22176->v, NM(732), SITE(23349)); ({ const Value t36419[] = {made(SHAPE(435), {s2_22181->v, vel_22167->v, time_22173->v, get(L5_22216->v, NM(65), SITE(23350)), get(here3_22186->v, NM(542), SITE(23351)), get(here3_22186->v, NM(505), SITE(23352)), H0_22188->v, Value(((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(23353)))) / num(f3_22179->v))), Value(((num(right2_22193->v) - num(carX_22189->v)) / num(f3_22179->v))), Value((1.0 - num(bare6_22207->v))), autumn2_22206->v})}; invoke(t36418, NM(655), SITE(23354), t36419, uint32_t(1)); }); }); Value things21_22324 = (truthy(({ const Value t36438 = inTunnel_22276->v; truthy(t36438) ? t36438 : Value(rowsOnly_22277); })) ? Value(array()) : ({ const Value t36436 = ({ const Value t36426 = ({ const Value t36424 = ({ const Value t36422 = ({ const Value t36420 = world_22160; ({ const Value t36421[] = {Value((num(s2_22181->v) - 9000.0)), add(s2_22181->v, Value(16000.0)), TX(587)}; invoke(t36420, NM(100), SITE(23355), t36421, uint32_t(3)); }); }); ({ const Value t36423[] = {Value(function(w2653, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(eye5_22187), 0)}, 2))}; invoke(t36422, NM(16), SITE(23356), t36423, uint32_t(1)); }); }); ({ const Value t36425[] = {Value(function(w2654, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22194), 0), world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0)}, 2))}; invoke(t36424, NM(70), SITE(23357), t36425, uint32_t(1)); }); }); ({ const Value t36427[] = {({ const Value t36428 = small11_22322; ({ const Value t36429[] = {Value(function(w2655, "", 1, {}, 2))}; invoke(t36428, NM(70), SITE(23358), t36429, uint32_t(1)); }); }), ({ const Value t36430 = air_22323; ({ const Value t36431[] = {made(SHAPE(436), {c2_22158->v, G.css2_2576, G.mixc3_2577, L5_22216->v, PX_22194->v, PY_22195->v, f3_22179->v, dz_22171->v, time_22173->v, here3_22186->v, line10_22255->v})}; invoke(t36430, NM(1484), SITE(23359), t36431, uint32_t(1)); }); }), (truthy(WX_22217->v) ? ({ const Value t36432 = WX_22217->v; ({ const Value t36433[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t36432, NM(1485), SITE(23360), t36433, uint32_t(1)); }); }) : Value(array())), ({ const Value t36434 = lakes2_22320; ({ const Value t36435[] = {Value(function(w2656, "", 1, {st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))}; invoke(t36434, NM(16), SITE(23361), t36435, uint32_t(1)); }); }), (truthy(held6_22321) ? listed({made(SHAPE(437), {Value(1490.0), Value(function(w2658, "draw", 0, {rill_22240, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))})}) : Value(array()))}; invoke(t36426, NM(358), SITE(23362), t36427, uint32_t(5)); }); }); ({ const Value t36437[] = {Value(function(w2659, "", 2, {}, 2))}; invoke(t36436, NM(78), SITE(23363), t36437, uint32_t(1)); }); }));
double nx_22325 = 0.0;
Y_22326->v = ({ const Value t36440 = G.drawRoad_7638; Value t36439 = get(t36440, NM(8), SITE(23364)); if (!truthy(t36439)) { t36439 = ({ const Value t36441[] = {Value(600.0)}; construct(global(NM(205), SITE(23366)), t36441, uint32_t(1)); }); set(t36440, NM(8), t36439, SITE(23365)); } t36439; }); B14_22327->v = ({ const Value t36443 = G.drawRoad_7638; Value t36442 = get(t36443, NM(129), SITE(23367)); if (!truthy(t36442)) { t36442 = ({ const Value t36444[] = {Value(600.0)}; construct(global(NM(205), SITE(23369)), t36444, uint32_t(1)); }); set(t36443, NM(129), t36442, SITE(23368)); } t36442; });
Value J4_22328 = ({ const Value t36446 = G.drawRoad_7638; Value t36445 = get(t36446, NM(580), SITE(23370)); if (!truthy(t36445)) { t36445 = ({ const Value t36447[] = {Value(600.0)}; construct(global(NM(77), SITE(23372)), t36447, uint32_t(1)); }); set(t36446, NM(580), t36445, SITE(23371)); } t36445; }); Value FAR17_22329 = ({ const Value t36449 = G.drawRoad_7638; Value t36448 = get(t36449, NM(57), SITE(23373)); if (!truthy(t36448)) { t36448 = ({ const Value t36450[] = {Value(600.0)}; construct(global(NM(205), SITE(23375)), t36450, uint32_t(1)); }); set(t36449, NM(57), t36448, SITE(23374)); } t36448; }); Value RIM3_22330 = ({ const Value t36452 = G.drawRoad_7638; Value t36451 = get(t36452, NM(68), SITE(23376)); if (!truthy(t36451)) { t36451 = ({ const Value t36453[] = {Value(600.0)}; construct(global(NM(205), SITE(23378)), t36453, uint32_t(1)); }); set(t36452, NM(68), t36451, SITE(23377)); } t36451; });


Value gone2_22333 = (truthy(get(get(world_22160, NM(104), SITE(23379)), NM(64), SITE(23380))) ? ({ const Value t36454[] = {f2595(TX(1973), RG_22172, ra_22211, rt_22213, rb_22212), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36454, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22161, NM(1463), SITE(23381)))) {
{
Value r4_25022 = ({ const Value t36455 = st6_22161; ({ const Value t36456[] = {({ Obj* t36457 = object(32); copyInto(t36457, f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); t36457->put(NM(104), land2_22176->v); t36457->put(NM(1485), things21_22324); t36457->put(NM(589), small11_22322); t36457->put(NM(1486), rested_22377); t36457->put(NM(1487), tunnels_22312->v); t36457->put(NM(694), bridges_22311); t36457->put(NM(1488), stations_22313->v); t36457->put(NM(1152), Value(function(w2662, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), MATS_22246, line__22256, Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), st6_22161, Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(gone__22174), 0), Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))); t36457->put(NM(1489), Value(function(w2663, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22162), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22244), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), st6_22161, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(gone__22174), 0), Value(reinterpret_cast<uint64_t>(snowy7_22248), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0)}, 2))); t36457->put(NM(626), sign4_22418); t36457->put(NM(1490), Value(function(w2664, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22416), 0), laneTxt_22417, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))); t36457->put(NM(475), trees4_22368); t36457->put(NM(1491), fronts14_22362); t36457->put(NM(1098), posts3_22414); t36457->put(NM(1492), G.SLOT_2686); t36457->put(NM(878), G.Z3_2646); t36457->put(NM(1493), land2_22176->v); t36457->put(NM(1494), CASTS_22220->v); t36457->put(NM(207), L5_22216->v); t36457->put(NM(372), tone3_22259->v); t36457->put(NM(1328), need3_22224->v); t36457->put(NM(1495), Value(auto3_22225)); t36457->put(NM(1496), highK_22227->v); t36457->put(NM(1497), LEAFS2_22244->v); t36457->put(NM(1498), GOLDS_22245->v); t36457->put(NM(1469), hill2_22251); t36457->put(NM(566), rock3_22253->v); t36457->put(NM(1408), seaNow_22284->v); t36457->put(NM(1409), rill_22240); t36457->put(NM(1111), snowy7_22248->v); t36457->put(NM(1499), Value(function(w2665, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(snowy7_22248), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0)}, 2))); Value{t36457}; })}; invoke(t36455, NM(1463), SITE(23382), t36456, uint32_t(1)); }); });
(void)f463();
(void)({ const Value t36458 = c2_22158->v; invoke(t36458, NM(40), SITE(23383), nullptr, uint32_t(0)); });
return r4_25022;
}
}

if ((!truthy(inTunnel_22276->v) || rowsOnly_22277)) {
{ Box* n3_25033 = box(Value(0.0));
for (bool t36459 = false;; t36459 = true) { if (t36459) { n3_25033 = box(n3_25033->v); (n3_25033->v = Value((num(n3_25033->v) + 1.0)));
 } if (!({ Value t36460 = n3_25033->v; less(t36460, lengthOf(G.Z3_2646, SITE(23384)), 0); })) break;
{
Value z_25034 = ({ Value t36461 = G.Z3_2646; element(t36461, n3_25033->v); }); double dx_25035 = ((G.STEP8_2647 * num(z_25034)) / num(f3_22179->v));
if ((rowsOnly_22277 && less(z_25034, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36462 = WX_22217->v; !truthy(t36462) ? t36462 : n3_25033->v; }))) {
(void)({ const Value t36463 = WX_22217->v; ({ const Value t36464[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), ({ Value t36465 = G.Z3_2646; element(t36465, (num(n3_25033->v) - 1.0)); }), z_25034}; invoke(t36463, NM(1500), SITE(23385), t36464, uint32_t(3)); }); });
}
(void)(SP_22261->v = Value(({ double t36466 = (G.STEP8_2647 * num(z_25034)); (t36466 / num(add(z_25034, dz_22171->v))); })));
double i0_25036 = (std::floor(((num(s2_22181->v) - ({ double t36467 = ((num(carX_22189->v) - num(get(box11_22159, NM(7), SITE(23386)))) / num(f3_22179->v)); (t36467 * num(add(z_25034, dz_22171->v))); })) / dx_25035)) - 1.0); double N8_25037 = (std::ceil((num(w_22163->v) / num(SP_22261->v))) + 4.0); Value col_25038 = (truthy(({ const Value t36473 = hill2_22251; !truthy(t36473) ? t36473 : ({ const Value t36472 = ({ const bool t36469 = less(z_25034, Value(3000.0), 1); t36469 ? Value(t36469) : ({ const Value t36468 = get(element(RG_22172->v, ra_22211->v), NM(1501), SITE(23387)); !truthy(t36468) ? t36468 : Value(less(z_25034, Value(800.0), 1)); }); }); truthy(t36472) ? t36472 : ({ const Value t36471 = ({ const Value t36470 = get(element(RG_22172->v, ra_22211->v), NM(1416), SITE(23388)); truthy(t36470) ? t36470 : get(element(RG_22172->v, rb_22212->v), NM(1416), SITE(23389)); }); !truthy(t36471) ? t36471 : Value(less(z_25034, Value(200.0), 1)); }); }); })) ? f2611(z_25034, hill2_22251, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186) : f2611(z_25034, undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186)); Value R6_25039 = ({ Value t36474 = get(land2_22176->v, NM(866), SITE(23390)); element(t36474, n3_25033->v); });
double wet7_25040 = 0.0; bool seen4_25041 = false; bool capped_25042 = false;
if (truthy(({ const Value t36475[] = {get(world_22160, NM(104), SITE(23391)), z_25034}; call(G.isMassif_1833, undefined, t36475, uint32_t(2)); }))) {
{
Value x03_25048 = f2590(Value((i0_25036 * dx_25035)), z_25034, carX_22189, s2_22181, f3_22179, dz_22171); Value r4_25049 = ({ Value t36476 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f926(t36476, num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, Y_22326->v); });
while ((({ double t36477 = nx_22325; less(Value(t36477), lengthOf(things21_22324, SITE(23392)), 0); }) && less(get(element(things21_22324, nx_22325), NM(522), SITE(23393)), z_25034, 3))) {
(void)f2302(element(things21_22324, ({ const double t36478 = nx_22325; nx_22325 = (t36478 + 1.0); t36478; })), f3_22179, dz_22171, PX_22194, PY_22195, world_22160, airy2_22257, tone3_22259, L5_22216, MATS_22246, line__22256, win3_22238, c2_22158, time_22173, bot_22192, big4_22263, here3_22186, land2_22176, turn8_22175, box11_22159, right2_22193, hour_22234, k_22178, rests_22162, carX_22189, s2_22181, st6_22161, yh_22191, H0_22188, ground8_22252, gone__22174, keep4_22270, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266, SOFT11_22219, LEAFS2_22244, WX_22217, note2_22264, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
(void)({ Value t36479 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t36480 = n3_25033->v; Value t36481 = SP_22261->v; f927(t36479, num(t36480), z_25034, r4_25049, i0_25036, N8_25037, x03_25048, num(t36481), Y_22326->v, add(bot_22192->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22320, SITE(23394)))) {
{
Value o_25050 = ({ const Value t36483 = ({ const Value t36486 = land2_22176->v; Value t36485 = get(t36486, NM(1316), SITE(23395)); if (!truthy(t36485)) { t36485 = Value(array()); set(t36486, NM(1316), t36485, SITE(23396)); } t36485; }); const Value t36484 = n3_25033->v; Value t36482 = element(t36483, t36484); if (!truthy(t36482)) { t36482 = made(SHAPE(438), {({ const Value t36487[] = {Value(600.0)}; construct(global(NM(205), SITE(23397)), t36487, uint32_t(1)); })}); put(t36483, t36484, t36482); } t36482; });
(void)({ const Value t36488 = z_25034; set(o_25050, NM(522), t36488, SITE(23398)); t36488; });
(void)({ const Value t36489 = x03_25048; set(o_25050, NM(321), t36489, SITE(23399)); t36489; });
(void)({ const Value t36490 = SP_22261->v; set(o_25050, NM(557), t36490, SITE(23400)); t36490; });
(void)({ const double t36491 = N8_25037; set(o_25050, NM(556), Value(t36491), SITE(23401)); t36491; });
(void)({ const double t36492 = i0_25036; set(o_25050, NM(558), Value(t36492), SITE(23402)); t36492; });
(void)({ const Value t36495 = f2611(z_25034, ({ const Value t36493 = L5_22216->v; ({ const Value t36494[] = {(less(z_25034, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36493, NM(193), SITE(23403), t36494, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); set(o_25050, NM(178), t36495, SITE(23404)); t36495; });
(void)({ const double t36496 = 0.0; set(o_25050, NM(500), Value(t36496), SITE(23405)); t36496; });
(void)({ const Value t36497 = get(o_25050, NM(485), SITE(23406)); ({ const Value t36498[] = {({ const Value t36499 = Y_22326->v; ({ const Value t36500[] = {Value(0.0), Value(N8_25037)}; invoke(t36499, NM(237), SITE(23407), t36500, uint32_t(2)); }); })}; invoke(t36497, NM(76), SITE(23408), t36498, uint32_t(1)); }); });
(void)({ const Value t36501 = get(land2_22176->v, NM(555), SITE(23409)); ({ const Value t36502[] = {o_25050}; invoke(t36501, NM(2), SITE(23410), t36502, uint32_t(1)); }); });
}
}
if (equal(n3_25033->v, Value(3.0))) {
{
(void)({ const Value t36503 = B14_22327->v; ({ const Value t36504[] = {add(bot_22192->v, Value(2.0)), Value(0.0), Value(N8_25037)}; invoke(t36503, NM(204), SITE(23411), t36504, uint32_t(3)); }); });
(void)f2377(num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, x03_25048, f3_22179, dz_22171, world_22160, land2_22176, B14_22327, Y_22326, PY_22195, water5_22275, seaAt_22272, rill_22240, win3_22238, airy2_22257, PX_22194, keep4_22270, c2_22158, tone3_22259, L5_22216, white2_22210, line10_22255, yh_22191, H0_22188, st6_22161, here3_22186, carX_22189, s2_22181, STILL2_22268, still_2_22269, box11_22159, ground8_22252, RG_22172, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
}
}
continue;
}
}
double under13_25043 = (truthy(rill_22240) ? (1.0 - num(({ const Value t36505[] = {Value((num(({ const Value t36506 = world_22160; ({ const Value t36507[] = {s2_22181->v}; invoke(t36506, NM(42), SITE(23412), t36507, uint32_t(1)); }); })) - num(rill_22240))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36505, uint32_t(3)); }))) : 0.0);
{ double i_25051 = 0.0;
for (; (i_25051 < N8_25037); (i_25051 = (i_25051 + 1.0))) {
{
Value q2_25052 = ({ const Value t36509 = land2_22176->v; ({ const Value t36510[] = {n3_25033->v, f3_22179->v, Value((i0_25036 + i_25051))}; invoke(t36509, NM(1502), SITE(23413), t36510, uint32_t(3)); }); }); Value H7_25053 = element(get(R6_25039, NM(140), SITE(23414)), q2_25052);
(void)({ double t36512 = i_25051; ({ const double t36511 = f2591(H7_25053, z_25034, yh_22191, H0_22188, f3_22179, dz_22171); put(Y_22326->v, Value(t36512), Value(t36511)); t36511; }); });
(void)({ double t36514 = i_25051; ({ const Value t36513 = add(bot_22192->v, Value(2.0)); put(B14_22327->v, Value(t36514), t36513); t36513; }); });
if (truthy(({ const Value t36517 = ({ const Value t36516 = ({ const Value t36515 = water5_22275->v; !truthy(t36515) ? t36515 : Value(less(z_25034, Value(200.0), 1)); }); !truthy(t36516) ? t36516 : lengthOf(get(coasts_22273->v, NM(117), SITE(23415)), SITE(23416)); }); !truthy(t36517) ? t36517 : Value(!f2629(Value(((i0_25036 + i_25051) * dx_25035)), land2_22176, world_22160, RG_22172)); }))) {
{
double o_25054 = ((i0_25036 + i_25051) * dx_25035); Value e_25055 = f2630(o_25054, s2_22181, coasts_22273);
if (!equal(e_25055, null)) {
(void)({ double t36524 = i_25051; ({ const double t36523 = ({ Value t36522 = element(Y_22326->v, i_25051); Jmax(num(t36522), ({ Value t36521 = add(bot_22192->v, Value(2.0)); Jmin(num(t36521), ({ Value t36520 = ({ const Value t36518 = rill_22240; truthy(t36518) ? t36518 : Value(0.0); }); f2591(t36520, Value(({ double t36519 = (num(z_25034) * (num(e_25055) - num(s2_22181->v))); (t36519 / (o_25054 - num(s2_22181->v))); })), yh_22191, H0_22188, f3_22179, dz_22171); })); })); }); put(B14_22327->v, Value(t36524), Value(t36523)); t36523; }); });
}
}
}
if (truthy(({ const Value t36527 = ({ const Value t36525 = water5_22275->v; !truthy(t36525) ? t36525 : Value(less(z_25034, Value(100.0), 1)); }); !truthy(t36527) ? t36527 : ({ const bool t36526 = (less(z_25034, Value(200.0), 1) && f2629(Value(((i0_25036 + i_25051) * dx_25035)), land2_22176, world_22160, RG_22172)); t36526 ? Value(t36526) : element(get(R6_25039, NM(699), SITE(23417)), q2_25052); }); }))) {
{
(void)({ double t36531 = i_25051; ({ const double t36530 = ({ Value t36529 = add(bot_22192->v, Value(2.0)); Jmin(num(t36529), ({ double t36528 = f2591((truthy(rill_22240) ? add(rill_22240, (truthy(WX_22217->v) ? get(WX_22217->v, NM(627), SITE(23418)) : Value(0.0))) : Value(0.0)), z_25034, yh_22191, H0_22188, f3_22179, dz_22171); Jmax(t36528, num(element(Y_22326->v, i_25051))); })); }); put(B14_22327->v, Value(t36531), Value(t36530)); t36530; }); });
(wet7_25040 = (wet7_25040 + 1.0));
}
}
if (truthy(element(get(R6_25039, NM(699), SITE(23419)), q2_25052))) {
{
(void)({ double t36534 = i_25051; ({ const double t36533 = ({ Value t36532 = add(bot_22192->v, Value(2.0)); Jmin(num(t36532), f2591((less(element(get(R6_25039, NM(699), SITE(23421)), q2_25052), Value(1.0), 1) ? add(rill_22240, (truthy(WX_22217->v) ? get(WX_22217->v, NM(627), SITE(23420)) : Value(0.0))) : Value(0.0)), z_25034, yh_22191, H0_22188, f3_22179, dz_22171)); }); put(B14_22327->v, Value(t36534), Value(t36533)); t36533; }); });
Value own10_25056 = element(Y_22326->v, i_25051);
if (({ Value t36535 = element(Y_22326->v, i_25051); less(t36535, element(B14_22327->v, i_25051), 1); })) {
(void)({ double t36537 = i_25051; ({ const Value t36536 = element(B14_22327->v, i_25051); put(Y_22326->v, Value(t36537), t36536); t36536; }); });
}
if (((under13_25043 > 0.0) && less(element(get(R6_25039, NM(699), SITE(23422)), q2_25052), Value(1.0), 1))) {
{
(void)({ double t36540 = i_25051; ({ const Value t36539 = ({ const Value t36538[] = {element(Y_22326->v, i_25051), own10_25056, Value(under13_25043)}; call(G.mix3_265, undefined, t36538, uint32_t(3)); }); put(Y_22326->v, Value(t36540), t36539); t36539; }); });
(void)({ double t36543 = i_25051; ({ const Value t36542 = ({ const Value t36541[] = {element(B14_22327->v, i_25051), add(bot_22192->v, Value(2.0)), Value(under13_25043)}; call(G.mix3_265, undefined, t36541, uint32_t(3)); }); put(B14_22327->v, Value(t36543), t36542); t36542; }); });
}
}
(wet7_25040 = (wet7_25040 + 1.0));
}
}
if (less(element(Y_22326->v, i_25051), bot_22192->v, 0)) {
(void)(seen4_25041 = true);
}
if (less(H7_25053, Value(cap5_22209), 1)) {
(void)(capped_25042 = true);
}
}
} }
(void)({ const Value t36544 = J4_22328; ({ const Value t36545[] = {Value(0.0), Value(0.0), Value(N8_25037)}; invoke(t36544, NM(204), SITE(23423), t36545, uint32_t(3)); }); });
(void)({ const Value t36546 = RIM3_22330; ({ const Value t36547[] = {Value(1000.0), Value(0.0), Value(N8_25037)}; invoke(t36546, NM(204), SITE(23424), t36547, uint32_t(3)); }); });
double close3_25044 = wet7_25040;
if ((!truthy(close3_25044) && less(z_25034, Value(8000.0), 0))) {
{
{ double q2_25057 = 3.0;
for (; ((q2_25057 <= 66.0) && !truthy(close3_25044)); (void)(q2_25057 = (q2_25057 + 7.0))) {
if (truthy(({ const Value t36555 = ({ Value t36551 = get(R6_25039, NM(699), SITE(23425)); element(t36551, ({ const Value t36549 = land2_22176->v; ({ const Value t36550[] = {n3_25033->v, f3_22179->v, Value((i0_25036 - q2_25057))}; invoke(t36549, NM(1502), SITE(23426), t36550, uint32_t(3)); }); })); }); truthy(t36555) ? t36555 : ({ Value t36554 = get(R6_25039, NM(699), SITE(23427)); element(t36554, ({ const Value t36552 = land2_22176->v; ({ const Value t36553[] = {n3_25033->v, f3_22179->v, Value(((i0_25036 + N8_25037) + q2_25057))}; invoke(t36552, NM(1502), SITE(23428), t36553, uint32_t(3)); }); })); }); }))) {
(void)(close3_25044 = 1.0);
}
} }
}
}
if (truthy(close3_25044)) {
{
Value lv_25058 = ({ const Value t36556 = rill_22240; truthy(t36556) ? t36556 : Value(0.0); }); double wl_25059 = f2591(lv_25058, z_25034, yh_22191, H0_22188, f3_22179, dz_22171); Value open11_25060 = Value(function(w2668, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(n3_25033), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(i0_25036), R6_25039, lv_25058}, 2));
(void)f2661(open11_25060, N8_25037, undefined, undefined, FAR17_22329);
{ double i_25063 = 0.0;
for (; (i_25063 < N8_25037); (i_25063 = (i_25063 + 1.0))) {
{
double hi_25064 = (wl_25059 - num(element(Y_22326->v, i_25063)));
if (((hi_25064 < 2.5) || less(element(FAR17_22329, i_25063), Value(1.0), 0))) {
continue;
}
double u_25065 = ({ double t36561 = ({ Value t36558 = element(FAR17_22329, i_25063); (num(t36558) * num(SP_22261->v)); }); (t36561 / ({ double t36560 = (58.0 * num(SP_22261->v)); Jmin(t36560, ((hi_25064 * (1.3 + (0.5 * num(({ const Value t36559[] = {get(world_22160, NM(516), SITE(23429)), add(Value(1713.0), n3_25033->v), Value(((i0_25036 + i_25063) / 9.0))}; call(G.noise_269, undefined, t36559, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_25065 < 1.0)) {
(void)({ const double t36562 = (wl_25059 - (hi_25064 * std::sqrt((1.0 - ((1.0 - u_25065) * (1.0 - u_25065)))))); put(Y_22326->v, Value(i_25063), Value(t36562)); t36562; });
}
}
} }
}
}
if (truthy(({ const double t36564 = close3_25044; !truthy(t36564) ? Value(t36564) : Value(less(z_25034, Value((truthy(({ const Value t36563 = water5_22275->v; !truthy(t36563) ? t36563 : Value(!truthy(rill_22240)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_25066 = f2591(({ const Value t36565 = rill_22240; truthy(t36565) ? t36565 : Value(0.0); }), z_25034, yh_22191, H0_22188, f3_22179, dz_22171);
(void)f2661(Value(function(w2669, "", 1, {R6_25039, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(n3_25033), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(i0_25036)}, 2)), N8_25037, undefined, undefined, FAR17_22329);
{ double i_25068 = 0.0;
for (; (i_25068 < N8_25037); (i_25068 = (i_25068 + 1.0))) {
if ((less(element(FAR17_22329, i_25068), Value(0.0), 1) && less(element(FAR17_22329, i_25068), Value(100000000.0), 0))) {
(void)({ double t36577 = i_25068; ({ const double t36576 = ({ Value t36575 = element(Y_22326->v, i_25068); Jmax(num(t36575), ({ Value t36574 = element(B14_22327->v, i_25068); Jmin(num(t36574), ({ double t36573 = (sea0_25066 + ({ double t36570 = ({ double t36568 = ({ Value t36567 = element(FAR17_22329, i_25068); (num(t36567) * num(SP_22261->v)); }); (t36568 * (less(z_25034, Value(80.0), 0) ? 1.2 : (less(z_25034, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36570 * (1.0 + (0.4 * num(({ const Value t36569[] = {get(world_22160, NM(516), SITE(23430)), add(Value(1711.0), n3_25033->v), Value(((i0_25036 + i_25068) / 5.0))}; call(G.noise_269, undefined, t36569, uint32_t(3)); }))))); })); (t36573 + ({ double t36572 = (num(bot_22192->v) - sea0_25066); (t36572 * Jmax(under13_25043, num(({ const Value t36571[] = {element(FAR17_22329, i_25068), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36571, uint32_t(3)); })))); })); })); })); }); put(B14_22327->v, Value(t36577), Value(t36576)); t36576; }); });
}
} }
}
}
if (truthy(({ const Value t36580 = ({ const Value t36579 = ({ const Value t36578 = water5_22275->v; !truthy(t36578) ? t36578 : Value(!truthy(rill_22240)); }); !truthy(t36579) ? t36579 : Value(less(z_25034, Value(200.0), 1)); }); !truthy(t36580) ? t36580 : Value(close3_25044); }))) {
{
Value z2_25069 = ({ Value t36581 = G.Z3_2646; element(t36581, add(n3_25033->v, Value(1.0))); }); Value R22_25070 = ({ Value t36582 = get(land2_22176->v, NM(866), SITE(23431)); element(t36582, add(n3_25033->v, Value(1.0))); }); double X2_25071 = ((G.STEP8_2647 * num(z2_25069)) / num(f3_22179->v)); double foot8_25072 = f2591(Value(0.0), z2_25069, yh_22191, H0_22188, f3_22179, dz_22171);
double e2_25073 = ((1000.0 / ({ Value t36583 = f2590(Value(1000.0), z2_25069, carX_22189, s2_22181, f3_22179, dz_22171); (num(t36583) - num(f2590(Value(0.0), z2_25069, carX_22189, s2_22181, f3_22179, dz_22171))); })) / X2_25071); double u2_25074 = (({ Value t36584 = f2590(Value((i0_25036 * dx_25035)), z_25034, carX_22189, s2_22181, f3_22179, dz_22171); (num(t36584) - num(f2590(Value(0.0), z2_25069, carX_22189, s2_22181, f3_22179, dz_22171))); }) * e2_25073); double q2_25075 = (num(SP_22261->v) * e2_25073); Value wetter_25078 = Value(function(w2672, "wetter", 1, {R6_25039, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(n3_25033), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(i0_25036), R22_25070, Value(u2_25074), Value(q2_25075)}, 2));

(void)f2661(wetter_25078, N8_25037, FAR17_22329, Value(function(w2674, "", 2, {R22_25070, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(n3_25033), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(u2_25074), Value(q2_25075)}, 2)), FAR17_22329);
(void)f2660(wetter_25078, N8_25037, Value(function(w2675, "", 2, {R6_25039, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(n3_25033), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(i0_25036), Value(u2_25074), Value(q2_25075)}, 2)), RIM3_22330);
{ double i_25091 = 0.0;
for (; (i_25091 < N8_25037); (i_25091 = (i_25091 + 1.0))) {
if ((!truthy(({ Value t36588 = get(R6_25039, NM(699), SITE(23432)); element(t36588, ({ const Value t36586 = land2_22176->v; ({ const Value t36587[] = {n3_25033->v, f3_22179->v, Value((i0_25036 + i_25091))}; invoke(t36586, NM(1502), SITE(23433), t36587, uint32_t(3)); }); })); })) && less(element(FAR17_22329, i_25091), Value(0.0), 1))) {
{
Value own11_25092 = element(B14_22327->v, i_25091); double to2_25093 = Jmin(foot8_25072, num(({ Value t36594 = add(own11_25092, Value(({ double t36591 = ({ Value t36589 = element(FAR17_22329, i_25091); (num(t36589) * num(SP_22261->v)); }); (t36591 * (0.2 + (0.08 * num(({ const Value t36590[] = {get(world_22160, NM(516), SITE(23434)), add(Value(1712.0), n3_25033->v), Value(((i0_25036 + i_25091) / 5.0))}; call(G.noise_269, undefined, t36590, uint32_t(3)); }))))); }))); add(t36594, Value(({ double t36593 = Jmax(0.0, (foot8_25072 - num(own11_25092))); (t36593 * num(({ const Value t36592[] = {element(FAR17_22329, i_25091), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36592, uint32_t(3)); }))); }))); })));
if (less(Value(to2_25093), add(own11_25092, Value((less(element(FAR17_22329, i_25091), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36595 = to2_25093; put(B14_22327->v, Value(i_25091), Value(t36595)); t36595; });
(void)({ const double t36596 = 1.0; put(J4_22328, Value(i_25091), Value(t36596)); t36596; });
}
}
}
}
} }
}
}
Value x02_25045 = f2590(Value((i0_25036 * dx_25035)), z_25034, carX_22189, s2_22181, f3_22179, dz_22171);
while ((({ double t36597 = nx_22325; less(Value(t36597), lengthOf(things21_22324, SITE(23435)), 0); }) && ({ Value t36600 = get(element(things21_22324, nx_22325), NM(522), SITE(23436)); less(t36600, (truthy(({ const bool t36599 = equal(z_25034, Value(53.0)); !t36599 ? Value(t36599) : ({ const Value t36598 = get(element(RG_22172->v, ra_22211->v), NM(462), SITE(23437)); truthy(t36598) ? t36598 : get(element(RG_22172->v, rb_22212->v), NM(462), SITE(23438)); }); })) ? Value(60.5) : z_25034), 3); }))) {
(void)f2302(element(things21_22324, ({ const double t36601 = nx_22325; nx_22325 = (t36601 + 1.0); t36601; })), f3_22179, dz_22171, PX_22194, PY_22195, world_22160, airy2_22257, tone3_22259, L5_22216, MATS_22246, line__22256, win3_22238, c2_22158, time_22173, bot_22192, big4_22263, here3_22186, land2_22176, turn8_22175, box11_22159, right2_22193, hour_22234, k_22178, rests_22162, carX_22189, s2_22181, st6_22161, yh_22191, H0_22188, ground8_22252, gone__22174, keep4_22270, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266, SOFT11_22219, LEAFS2_22244, WX_22217, note2_22264, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
if (truthy(({ const Value t36603 = ({ const Value t36602 = lengthOf(lakes2_22320, SITE(23439)); truthy(t36602) ? t36602 : held6_22321; }); !truthy(t36603) ? t36603 : Value(less(z_25034, Value(160.0), 1)); }))) {
{
Value o_25094 = ({ const Value t36605 = ({ const Value t36608 = land2_22176->v; Value t36607 = get(t36608, NM(1316), SITE(23440)); if (!truthy(t36607)) { t36607 = Value(array()); set(t36608, NM(1316), t36607, SITE(23441)); } t36607; }); const Value t36606 = n3_25033->v; Value t36604 = element(t36605, t36606); if (!truthy(t36604)) { t36604 = made(SHAPE(438), {({ const Value t36609[] = {Value(600.0)}; construct(global(NM(205), SITE(23442)), t36609, uint32_t(1)); })}); put(t36605, t36606, t36604); } t36604; });
(void)({ const Value t36610 = z_25034; set(o_25094, NM(522), t36610, SITE(23443)); t36610; });
(void)({ const Value t36611 = x02_25045; set(o_25094, NM(321), t36611, SITE(23444)); t36611; });
(void)({ const Value t36612 = SP_22261->v; set(o_25094, NM(557), t36612, SITE(23445)); t36612; });
(void)({ const double t36613 = N8_25037; set(o_25094, NM(556), Value(t36613), SITE(23446)); t36613; });
(void)({ const double t36614 = i0_25036; set(o_25094, NM(558), Value(t36614), SITE(23447)); t36614; });
(void)({ const Value t36615 = f2611(z_25034, ground8_22252->v, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); set(o_25094, NM(178), t36615, SITE(23448)); t36615; });
(void)({ const double t36620 = (less(z_25034, Value(1900.0), 0) ? (9.0 * num(({ const Value t36616[] = {Value(((num(({ const Value t36617[] = {({ const Value t36618 = get(element(RG_22172->v, ra_22211->v), NM(475), SITE(23449)); truthy(t36618) ? t36618 : Value(0.0); }), ({ const Value t36619 = get(element(RG_22172->v, rb_22212->v), NM(475), SITE(23450)); truthy(t36619) ? t36619 : Value(0.0); }), rt_22213->v}; call(G.mix3_265, undefined, t36617, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36616, uint32_t(1)); }))) : 0.0); set(o_25094, NM(500), Value(t36620), SITE(23451)); t36620; });
(void)({ const Value t36621 = get(o_25094, NM(485), SITE(23452)); ({ const Value t36622[] = {({ const Value t36623 = Y_22326->v; ({ const Value t36624[] = {Value(0.0), Value(N8_25037)}; invoke(t36623, NM(237), SITE(23453), t36624, uint32_t(2)); }); })}; invoke(t36621, NM(76), SITE(23454), t36622, uint32_t(1)); }); });
(void)({ const Value t36625 = get(land2_22176->v, NM(555), SITE(23455)); ({ const Value t36626[] = {o_25094}; invoke(t36625, NM(2), SITE(23456), t36626, uint32_t(1)); }); });
}
}
if (!seen4_25041) {
{
double low9_25095 = 1000000000.0;
{ double i_25096 = 0.0;
for (; (i_25096 < N8_25037); (i_25096 = (i_25096 + 1.0))) {
(void)(low9_25095 = ({ double t36628 = low9_25095; Jmin(t36628, num(element(Y_22326->v, i_25096))); }));
} }
if ((less(z_25034, Value(900.0), 2) && !rowsOnly_22277)) {
{
bool tall2_25097 = less(Value(({ double t36630 = low9_25095; (t36630 - ({ double t36629 = (34.0 * num(f3_22179->v)); (t36629 / num(add(z_25034, dz_22171->v))); })); })), bot_22192->v, 0);
if ((tall2_25097 && less(n3_25033->v, Value(8.0), 0))) {
(void)f2377(num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, x02_25045, f3_22179, dz_22171, world_22160, land2_22176, B14_22327, Y_22326, PY_22195, water5_22275, seaAt_22272, rill_22240, win3_22238, airy2_22257, PX_22194, keep4_22270, c2_22158, tone3_22259, L5_22216, white2_22210, line10_22255, yh_22191, H0_22188, st6_22161, here3_22186, carX_22189, s2_22181, STILL2_22268, still_2_22269, box11_22159, ground8_22252, RG_22172, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
}
(void)f2666(num(n3_25033->v), z_25034, x02_25045, N8_25037, !tall2_25097, undefined, c2_22158, Y_22326, SP_22261, bot_22192, ROW8_22221, st6_22161, trees4_22368, world_22160, RG_22172, ra_22211, rb_22212, fronts14_22362, f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, smear_22260, WX_22217, land2_22176, blocked_22316, PX_22194, PY_22195, bare6_22207, GOLDS_22245, L5_22216, SUN2_22218, SOFT11_22219, onGround_22222, seaNow_22284, CASTS_22220, LEAFS2_22244, doy_22205, autumn2_22206, tone3_22259, frost_22249, ground8_22252, mo_22165, airy2_22257, sunD_22199, white2_22210, line10_22255, yh_22191, H0_22188, tunnels_22312, stations_22313, here3_22186, snowy7_22248, behind6_22201, sunX_22200, w_22163, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, X0_22294, X1_22295, pale2_22254, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, sunEl_22198, snow2_22208, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, FARS2_22289, motor_22290, across4_22342, dry6_22250, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
}
}
continue;
}
}
if ((less(z_25034, Value(1500.0), 1) && less(gone2_22333, Value(0.0), 1))) {
{
if (less(gone2_22333, Value(0.99), 1)) {
continue;
}
(void)({ Value t36632 = c2_22158->v; ({ const double t36631 = (1.0 - num(gone2_22333)); set(t36632, NM(30), Value(t36631), SITE(23457)); t36631; }); });
}
}
(void)({ const Value t36633 = c2_22158->v; invoke(t36633, NM(119), SITE(23458), nullptr, uint32_t(0)); });
(void)({ const Value t36634 = c2_22158->v; ({ const Value t36635[] = {x02_25045, element(Y_22326->v, 0.0)}; invoke(t36634, NM(326), SITE(23459), t36635, uint32_t(2)); }); });
{ double i_25098 = 1.0;
for (; (i_25098 < N8_25037); (i_25098 = (i_25098 + 1.0))) {
(void)({ const Value t36637 = c2_22158->v; ({ const Value t36638[] = {add(x02_25045, Value(({ double t36639 = i_25098; (t36639 * num(SP_22261->v)); }))), element(Y_22326->v, i_25098)}; invoke(t36637, NM(276), SITE(23460), t36638, uint32_t(2)); }); });
} }
if (truthy(close3_25044)) {
{ double i_25099 = (N8_25037 - 1.0);
for (; (i_25099 >= 0.0); (i_25099 = (i_25099 - 1.0))) {
(void)({ const Value t36641 = c2_22158->v; ({ const Value t36642[] = {add(x02_25045, Value(({ double t36643 = i_25099; (t36643 * num(SP_22261->v)); }))), element(B14_22327->v, i_25099)}; invoke(t36641, NM(276), SITE(23461), t36642, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36644 = c2_22158->v; ({ const Value t36645[] = {add(x02_25045, Value((N8_25037 * num(SP_22261->v)))), add(bot_22192->v, Value(2.0))}; invoke(t36644, NM(276), SITE(23462), t36645, uint32_t(2)); }); });
(void)({ const Value t36646 = c2_22158->v; ({ const Value t36647[] = {x02_25045, add(bot_22192->v, Value(2.0))}; invoke(t36646, NM(276), SITE(23463), t36647, uint32_t(2)); }); });
}
}
(void)({ const Value t36648 = c2_22158->v; invoke(t36648, NM(277), SITE(23464), nullptr, uint32_t(0)); });
Value melt_25046 = ((less(z_25034, Value(20000.0), 1) && !rowsOnly_22277) ? f2595(TX(1974), RG_22172, ra_22211, rt_22213, rb_22212) : Value(0.0));
if (less(melt_25046, Value(0.01), 1)) {
{
Value q2_25100 = f2611(z_25034, undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186); double ya_25101 = f2591(Value(2545.0), z_25034, yh_22191, H0_22188, f3_22179, dz_22171); Value g_25102 = ({ const Value t36649 = c2_22158->v; ({ const Value t36650[] = {Value(0.0), Value((ya_25101 - (0.012 * num(f3_22179->v)))), Value(0.0), Value((ya_25101 + (0.02 * num(f3_22179->v))))}; invoke(t36649, NM(301), SITE(23465), t36650, uint32_t(4)); }); });
(void)({ const Value t36651 = g_25102; ({ const Value t36652[] = {Value(0.0), ({ const Value t36653[] = {q2_25100}; call(G.css2_2576, undefined, t36653, uint32_t(1)); })}; invoke(t36651, NM(45), SITE(23466), t36652, uint32_t(2)); }); });
(void)({ const Value t36654 = g_25102; ({ const Value t36655[] = {Value(0.375), ({ const Value t36656[] = {q2_25100, Value((1.0 - num(melt_25046)))}; call(G.css2_2576, undefined, t36656, uint32_t(2)); })}; invoke(t36654, NM(45), SITE(23467), t36655, uint32_t(2)); }); });
(void)({ const Value t36657 = g_25102; ({ const Value t36658[] = {Value(1.0), ({ const Value t36659[] = {q2_25100}; call(G.css2_2576, undefined, t36659, uint32_t(1)); })}; invoke(t36657, NM(45), SITE(23468), t36658, uint32_t(2)); }); });
(void)({ const Value t36660 = g_25102; set(c2_22158->v, NM(27), t36660, SITE(23469)); t36660; });
}
} else {
(void)({ Value t36666 = c2_22158->v; ({ const Value t36665 = ((less(z_25034, Value(400.0), 1) && (f2610(z_25034, airy2_22257, L5_22216, st6_22161, here3_22186) > 0.04)) ? f2332(z_25034, undefined, undefined, undefined, ground8_22252, c2_22158, box11_22159, right2_22193, L5_22216, w_22163, sunX_22200, airy2_22257, st6_22161, here3_22186) : (less(get(L5_22216->v, NM(874), SITE(23471)), Value(0.002), 1) ? f2332(z_25034, (truthy(({ const Value t36663 = hill2_22251; !truthy(t36663) ? t36663 : ({ const bool t36662 = less(z_25034, Value(3000.0), 1); t36662 ? Value(t36662) : ({ const Value t36661 = get(element(RG_22172->v, ra_22211->v), NM(1501), SITE(23470)); !truthy(t36661) ? t36661 : Value(less(z_25034, Value(800.0), 1)); }); }); })) ? hill2_22251 : ground8_22252->v), Value(true), undefined, ground8_22252, c2_22158, box11_22159, right2_22193, L5_22216, w_22163, sunX_22200, airy2_22257, st6_22161, here3_22186) : ({ const Value t36664[] = {col_25038}; call(G.css2_2576, undefined, t36664, uint32_t(1)); }))); set(t36666, NM(27), t36665, SITE(23472)); t36665; }); });
}
(void)({ const Value t36667 = c2_22158->v; invoke(t36667, NM(204), SITE(23473), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36671 = (less(z_25034, Value(1500.0), 0) && !truthy(get(get(world_22160, NM(104), SITE(23474)), NM(1074), SITE(23475)))); !t36671 ? Value(t36671) : ({ Value t36669; t36669 = ({ const Value t36670 = get(land2_22176->v, NM(1503), SITE(23476)); if (t36670.none()) goto L36668; lengthOf(t36670, SITE(23477)); }); L36668: t36669; }); }))) {
(void)f2315(num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, x02_25045, Y_22326->v, world_22160, land2_22176, FRONT5_22308, f3_22179, tone3_22259, frost_22249, L5_22216, c2_22158, SP_22261, dz_22171, PX_22194, PY_22195, box11_22159, right2_22193, sunD_22199, bot_22192, ground8_22252, rock3_22253, snowy7_22248, white2_22210, carX_22189, s2_22181, yh_22191, H0_22188, airy2_22257, st6_22161, here3_22186);
}
if ((capped_25042 && less(z_25034, Value(700.0), 1))) {
{
(void)({ const Value t36672 = c2_22158->v; invoke(t36672, NM(119), SITE(23478), nullptr, uint32_t(0)); });
(void)({ const Value t36673 = c2_22158->v; ({ const Value t36674[] = {x02_25045, element(Y_22326->v, 0.0)}; invoke(t36673, NM(326), SITE(23479), t36674, uint32_t(2)); }); });
{ double i_25103 = 1.0;
for (; (i_25103 < N8_25037); (i_25103 = (i_25103 + 1.0))) {
(void)({ const Value t36676 = c2_22158->v; ({ const Value t36677[] = {add(x02_25045, Value(({ double t36678 = i_25103; (t36678 * num(SP_22261->v)); }))), element(Y_22326->v, i_25103)}; invoke(t36676, NM(276), SITE(23480), t36677, uint32_t(2)); }); });
} }
{ double i_25104 = (N8_25037 - 1.0);
for (; (i_25104 >= 0.0); (i_25104 = (i_25104 - 1.0))) {
{
double j_25105 = (i0_25036 + i_25104); double ln_25106 = ({ double t36683 = f2591(Value((cap5_22209 + ({ double t36681 = (60.0 + ((12.0 * num(add(z_25034, dz_22171->v))) / num(f3_22179->v))); (t36681 * num(({ const Value t36680[] = {get(world_22160, NM(516), SITE(23481)), add(Value(730.0), n3_25033->v), Value((j_25105 / 9.0))}; call(G.noise_269, undefined, t36680, uint32_t(3)); }))); }))), z_25034, yh_22191, H0_22188, f3_22179, dz_22171); (t36683 + ((13.0 * (num(({ const Value t36682[] = {get(world_22160, NM(516), SITE(23482)), Value(731.0), Value(j_25105), n3_25033->v}; call(G.hash_268, undefined, t36682, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_25105) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36684 = c2_22158->v; ({ const Value t36685[] = {add(x02_25045, Value(({ double t36686 = i_25104; (t36686 * num(SP_22261->v)); }))), Value(({ Value t36687 = element(Y_22326->v, i_25104); Jmax(num(t36687), Jmin(ln_25106, num(element(B14_22327->v, i_25104)))); }))}; invoke(t36684, NM(276), SITE(23483), t36685, uint32_t(2)); }); });
}
} }
(void)({ Value t36693 = c2_22158->v; ({ const Value t36692 = ({ const Value t36688[] = {({ const Value t36689[] = {col_25038, ({ const Value t36690[] = {get(L5_22216->v, NM(49), SITE(23484)), G.WHITE10_2653, Value((0.25 + (0.5 * num(get(L5_22216->v, NM(502), SITE(23485))))))}; call(G.mixc3_2577, undefined, t36690, uint32_t(3)); }), Value(({ double t36691 = (0.26 + (0.34 * num(get(L5_22216->v, NM(502), SITE(23486))))); (t36691 * (1.0 - (f2609(z_25034, st6_22161, here3_22186) * 0.7))); }))}; call(G.mixc3_2577, undefined, t36689, uint32_t(3)); })}; call(G.css2_2576, undefined, t36688, uint32_t(1)); }); set(t36693, NM(27), t36692, SITE(23487)); t36692; }); });
(void)({ const Value t36694 = c2_22158->v; invoke(t36694, NM(204), SITE(23488), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36697 = ({ const bool t36696 = (less(z_25034, Value(200.0), 0) && less(z_25034, Value(60.0), 1)); !t36696 ? Value(t36696) : ({ Value t36695 = G.HEM_1489; element(t36695, get(get(world_22160, NM(104), SITE(23489)), NM(80), SITE(23490))); }); }); !truthy(t36697) ? t36697 : Value(!truthy(get(world_22160, NM(457), SITE(23491)))); }))) {
(void)f2347(z_25034, world_22160, land2_22176, f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, c2_22158, PX_22194, PY_22195, tone3_22259, frost_22249, L5_22216, yh_22191, H0_22188, snowy7_22248, white2_22210, ground8_22252, airy2_22257, st6_22161, here3_22186);
}
{
Value F_2_25107 = ({ const Value t36698 = get(element(RG_22172->v, ra_22211->v), NM(138), SITE(23492)); truthy(t36698) ? t36698 : get(element(RG_22172->v, rb_22212->v), NM(138), SITE(23493)); });
if (truthy(({ const Value t36699 = F_2_25107; !truthy(t36699) ? t36699 : Value(less(z_25034, Value(((less(get(element(RG_22172->v, ra_22211->v), NM(1115), SITE(23494)), Value(0.9), 1) && less(get(element(RG_22172->v, rb_22212->v), NM(1115), SITE(23495)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36700[] = {n3_25033->v, z_25034, Value(i0_25036), Value(N8_25037), x02_25045, (equal(Value(kindOf(element(F_2_25107, 2.0))), TX(505)) ? listed({element(F_2_25107, 0.0), element(F_2_25107, 1.0), f2603(element(F_2_25107, 2.0), doy_22205)}) : F_2_25107)}; call(forest_22349, undefined, t36700, uint32_t(6)); });
}
}
if (truthy(({ const Value t36702 = ({ const Value t36701 = get(element(RG_22172->v, ra_22211->v), NM(1504), SITE(23496)); truthy(t36701) ? t36701 : get(element(RG_22172->v, rb_22212->v), NM(1504), SITE(23497)); }); !truthy(t36702) ? t36702 : Value(less(z_25034, Value(700.0), 1)); }))) {
{
Value lim9_25108 = ({ const Value t36703 = get(element(RG_22172->v, ra_22211->v), NM(1504), SITE(23498)); truthy(t36703) ? t36703 : get(element(RG_22172->v, rb_22212->v), NM(1504), SITE(23499)); });
bool any2_25109 = false;
(void)({ const Value t36704 = c2_22158->v; invoke(t36704, NM(119), SITE(23500), nullptr, uint32_t(0)); });
(void)({ const Value t36705 = c2_22158->v; ({ const Value t36706[] = {x02_25045, element(Y_22326->v, 0.0)}; invoke(t36705, NM(326), SITE(23501), t36706, uint32_t(2)); }); });
{ double i_25110 = 1.0;
for (; (i_25110 < N8_25037); (i_25110 = (i_25110 + 1.0))) {
(void)({ const Value t36708 = c2_22158->v; ({ const Value t36709[] = {add(x02_25045, Value(({ double t36710 = i_25110; (t36710 * num(SP_22261->v)); }))), element(Y_22326->v, i_25110)}; invoke(t36708, NM(276), SITE(23502), t36709, uint32_t(2)); }); });
} }
{ double i_25111 = (N8_25037 - 1.0);
for (; (i_25111 >= 0.0); (i_25111 = (i_25111 - 1.0))) {
{
double j_25112 = (i0_25036 + i_25111); double y_25113 = f2591(({ Value t36714 = add(lim9_25108, Value((260.0 * num(({ const Value t36712[] = {get(world_22160, NM(516), SITE(23503)), add(Value(735.0), n3_25033->v), Value((j_25112 / 7.0))}; call(G.noise_269, undefined, t36712, uint32_t(3)); }))))); add(t36714, Value((60.0 * num(({ const Value t36713[] = {get(world_22160, NM(516), SITE(23504)), Value(736.0), Value(j_25112), n3_25033->v}; call(G.hash_268, undefined, t36713, uint32_t(4)); }))))); }), z_25034, yh_22191, H0_22188, f3_22179, dz_22171); double e_25114 = ({ Value t36715 = element(Y_22326->v, i_25111); Jmax(num(t36715), Jmin(y_25113, num(element(B14_22327->v, i_25111)))); });
if (less(Value(e_25114), add(element(Y_22326->v, i_25111), Value(1.0)), 1)) {
(void)(any2_25109 = true);
}
(void)({ const Value t36716 = c2_22158->v; ({ const Value t36717[] = {add(x02_25045, Value(({ double t36718 = i_25111; (t36718 * num(SP_22261->v)); }))), Value(e_25114)}; invoke(t36716, NM(276), SITE(23505), t36717, uint32_t(2)); }); });
}
} }
if (any2_25109) {
{
(void)({ Value t36723 = c2_22158->v; ({ const Value t36722 = ({ const Value t36719[] = {f2611(z_25034, ({ const Value t36720 = L5_22216->v; ({ const Value t36721[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36720, NM(193), SITE(23506), t36721, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), Value(0.8)}; call(G.css2_2576, undefined, t36719, uint32_t(2)); }); set(t36723, NM(27), t36722, SITE(23507)); t36722; }); });
(void)({ const Value t36724 = c2_22158->v; invoke(t36724, NM(204), SITE(23508), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_25034, Value(700.0), 1) && less(z_25034, Value(20000.0), 0))) {
{
Value k2_25115 = ({ const Value t36725[] = {f2595(TX(1098), RG_22172, ra_22211, rt_22213, rb_22212), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36725, uint32_t(3)); });
if (less(k2_25115, Value(0.01), 1)) {
(void)f2353(num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, x02_25045, col_25038, k2_25115, c2_22158, Y_22326, SP_22261, B14_22327, world_22160, airy2_22257, L5_22216, st6_22161, here3_22186);
}
}
}
if (truthy(({ const Value t36729 = ({ const Value t36727 = ({ const double t36726 = wet7_25040; !truthy(t36726) ? Value(t36726) : Value(!truthy(rill_22240)); }); !truthy(t36727) ? t36727 : Value(less(z_25034, Value(7600.0), 0)); }); !truthy(t36729) ? t36729 : Value(!truthy(({ const Value t36728 = get(element(RG_22172->v, ra_22211->v), NM(90), SITE(23509)); truthy(t36728) ? t36728 : get(element(RG_22172->v, rb_22212->v), NM(90), SITE(23510)); }))); }))) {
(void)f2355(num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, x02_25045, B14_22327, Y_22326, RIM3_22330, RG_22172, ra_22211, rb_22212, world_22160, c2_22158, SP_22261, airy2_22257, time_22173, L5_22216, f3_22179, dz_22171, tone3_22259, rock3_22253, J4_22328, ground8_22252, st6_22161, here3_22186);
}
if ((less(z_25034, Value(1000.0), 0) && less(get(L5_22216->v, NM(502), SITE(23511)), Value(0.001), 1))) {
(void)f2341(num(n3_25033->v), z_25034, i0_25036, N8_25037, x02_25045, dx_25035, FARS2_22289, world_22160, f3_22179, Y_22326, land2_22176, RG_22172, PX_22194, box11_22159, right2_22193, seaNow_22284, rill_22240, PY_22195, c2_22158, frost_22249, L5_22216, dry6_22250, now4_22241, doy_22205, across4_22342, tone3_22259, carX_22189, s2_22181, dz_22171, yh_22191, H0_22188, bare6_22207, here3_22186, snowy7_22248, white2_22210, ground8_22252, w_22163, sunX_22200, airy2_22257, st6_22161);
}
if (((less(z_25034, Value(300.0), 0) && !truthy(get(get(world_22160, NM(104), SITE(23512)), NM(1074), SITE(23513)))) && !truthy(inTunnel_22276->v))) {
(void)({ Value t36733 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t36734 = n3_25033->v; Value t36735 = ({ const Value t36731 = ({ Value t36730 = G.Z3_2646; element(t36730, add(n3_25033->v, Value(1.0))); }); !t36731.none() ? t36731 : add(FARS2_22289->v, Value(1.2)); }); f2113(t36733, num(t36734), z_25034, t36735, ({ Value t36732 = CLOD2_22265; if (!truthy(t36732)) { t36732 = f2333(RG_22172, rt_22213, ra_22211, rb_22212, world_22160, frost_22249, L5_22216, dry6_22250, now4_22241, bare6_22207, carX_22189, rill_22240, ground8_22252, rock3_22253, here3_22186, autumn2_22206, doy_22205, snowy7_22248, white2_22210); CLOD2_22265 = t36732; } t36732; })); });
}
if ((((less(white2_22210->v, Value(0.6), 1) && less(z_25034, Value(500.0), 0)) && less(z_25034, Value(60.0), 1)) && less(get(L5_22216->v, NM(502), SITE(23514)), Value(0.1), 1))) {
(void)f2334(num(n3_25033->v), z_25034, f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, c2_22158, world_22160, PY_22195, land2_22176, PX_22194, L5_22216, white2_22210, yh_22191, H0_22188);
}
if (truthy(get(get(world_22160, NM(104), SITE(23515)), NM(159), SITE(23516)))) {
{
if ((under13_25043 > 0.0)) {
{
double hi_25116 = (-1000000000.0);
double j0_25117 = Jround((num(s2_22181->v) / dx_25035));
{ double q2_25119 = (-140.0);
for (; (q2_25119 <= 140.0); (q2_25119 = (q2_25119 + 1.0))) {
(void)(hi_25116 = ({ double t36740 = hi_25116; Jmax(t36740, num(({ Value t36739 = get(R6_25039, NM(140), SITE(23517)); element(t36739, ({ const Value t36737 = land2_22176->v; ({ const Value t36738[] = {n3_25033->v, f3_22179->v, Value((j0_25117 + q2_25119))}; invoke(t36737, NM(1502), SITE(23518), t36738, uint32_t(3)); }); })); }))); }));
} }
double top3_25118 = ({ double t36741 = f2591(Value(hi_25116), z_25034, yh_22191, H0_22188, f3_22179, dz_22171); Jmin(t36741, f2591(rill_22240, z_25034, yh_22191, H0_22188, f3_22179, dz_22171)); });
(void)({ const Value t36742 = c2_22158->v; invoke(t36742, NM(35), SITE(23519), nullptr, uint32_t(0)); });
(void)({ const Value t36743 = c2_22158->v; invoke(t36743, NM(119), SITE(23520), nullptr, uint32_t(0)); });
(void)({ const Value t36744 = c2_22158->v; ({ const Value t36745[] = {get(box11_22159, NM(7), SITE(23521)), Value(top3_25118), w_22163->v, Value((num(add(bot_22192->v, Value(2.0))) - top3_25118))}; invoke(t36744, NM(120), SITE(23522), t36745, uint32_t(4)); }); });
(void)({ const Value t36746 = c2_22158->v; invoke(t36746, NM(121), SITE(23523), nullptr, uint32_t(0)); });
(void)({ const Value t36747 = c2_22158->v; const Value t36749 = get(t36747, NM(30), SITE(23524)); const double t36750 = (num(t36749) * (1.0 - under13_25043)); set(t36747, NM(30), Value(t36750), SITE(23525)); t36750; });
}
}
(void)({ const Value t36751 = get(world_22160, NM(104), SITE(23526)); ({ const Value t36752[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), n3_25033->v, z_25034, Value(i0_25036), Value(N8_25037), x02_25045, Value(dx_25035), SP_22261->v, Y_22326->v}; invoke(t36751, NM(159), SITE(23527), t36752, uint32_t(9)); }); });
if ((under13_25043 > 0.0)) {
(void)({ const Value t36753 = c2_22158->v; invoke(t36753, NM(40), SITE(23528), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36754 = c2_22158->v; invoke(t36754, NM(119), SITE(23529), nullptr, uint32_t(0)); });
bool pen7_25047 = false;
{ double i_25120 = 0.0;
for (; (i_25120 < N8_25037); (i_25120 = (i_25120 + 1.0))) {
{
if ((({ Value t36756 = element(Y_22326->v, i_25120); less(t36756, Value((num(element(B14_22327->v, i_25120)) - 0.3)), 0); }) && (less(z_25034, Value(500.0), 1) || less(({ const Value t36757[] = {get(world_22160, NM(516), SITE(23530)), add(Value(740.0), n3_25033->v), Value(((i0_25036 + i_25120) / 16.0))}; call(G.noise_269, undefined, t36757, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_25047) {
(void)({ const Value t36758 = c2_22158->v; ({ const Value t36759[] = {add(x02_25045, Value(({ double t36760 = i_25120; (t36760 * num(SP_22261->v)); }))), element(Y_22326->v, i_25120)}; invoke(t36758, NM(276), SITE(23531), t36759, uint32_t(2)); }); });
} else {
(void)({ const Value t36761 = c2_22158->v; ({ const Value t36762[] = {add(x02_25045, Value(({ double t36763 = i_25120; (t36763 * num(SP_22261->v)); }))), element(Y_22326->v, i_25120)}; invoke(t36761, NM(326), SITE(23532), t36762, uint32_t(2)); }); });
}
(void)(pen7_25047 = true);
}
} else {
(void)(pen7_25047 = false);
}
}
} }
(void)({ Value t36771 = c2_22158->v; ({ const Value t36770 = ({ Value t36768 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t36769 = ({ const Value t36764[] = {line10_22255->v, get(L5_22216->v, NM(506), SITE(23533)), Value((f2609(z_25034, st6_22161, here3_22186) * 0.8))}; call(G.mixc3_2577, undefined, t36764, uint32_t(3)); }); f2274(t36768, t36769, ({ const Value t36765[] = {Value(({ double t36767 = (less(z_25034, Value(100.0), 0) ? 0.14 : 0.2); (t36767 * (1.0 - num(({ const Value t36766[] = {z_25034, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36766, uint32_t(3)); })))); })), Value(0.5), get(L5_22216->v, NM(68), SITE(23534))}; call(G.mix3_265, undefined, t36765, uint32_t(3)); })); }); set(t36771, NM(289), t36770, SITE(23535)); t36770; }); });
(void)({ Value t36773 = c2_22158->v; ({ const double t36772 = (less(z_25034, Value(300.0), 0) ? 0.8 : 0.9); set(t36773, NM(290), Value(t36772), SITE(23536)); t36772; }); });
(void)({ const Value t36774 = c2_22158->v; invoke(t36774, NM(291), SITE(23537), nullptr, uint32_t(0)); });
if (less(gone2_22333, Value(0.0), 1)) {
(void)({ const double t36775 = 1.0; set(c2_22158->v, NM(30), Value(t36775), SITE(23538)); t36775; });
}
if (((rowsOnly_22277 && less(z_25034, Value(9000.0), 1)) && !truthy(get(get(world_22160, NM(104), SITE(23539)), NM(1074), SITE(23540))))) {
{
(void)({ const Value t36776 = c2_22158->v; invoke(t36776, NM(35), SITE(23541), nullptr, uint32_t(0)); });
(void)({ const Value t36777 = c2_22158->v; invoke(t36777, NM(119), SITE(23542), nullptr, uint32_t(0)); });
(void)({ const Value t36778 = c2_22158->v; ({ const Value t36779[] = {x02_25045, element(Y_22326->v, 0.0)}; invoke(t36778, NM(326), SITE(23543), t36779, uint32_t(2)); }); });
{ double i_25122 = 1.0;
for (; (i_25122 < N8_25037); (i_25122 = (i_25122 + 1.0))) {
(void)({ const Value t36781 = c2_22158->v; ({ const Value t36782[] = {add(x02_25045, Value(({ double t36783 = i_25122; (t36783 * num(SP_22261->v)); }))), element(Y_22326->v, i_25122)}; invoke(t36781, NM(276), SITE(23544), t36782, uint32_t(2)); }); });
} }
(void)({ const Value t36784 = c2_22158->v; ({ const Value t36785[] = {add(x02_25045, Value((N8_25037 * num(SP_22261->v)))), add(bot_22192->v, Value(2.0))}; invoke(t36784, NM(276), SITE(23545), t36785, uint32_t(2)); }); });
(void)({ const Value t36786 = c2_22158->v; ({ const Value t36787[] = {x02_25045, add(bot_22192->v, Value(2.0))}; invoke(t36786, NM(276), SITE(23546), t36787, uint32_t(2)); }); });
(void)({ const Value t36788 = c2_22158->v; invoke(t36788, NM(277), SITE(23547), nullptr, uint32_t(0)); });
(void)({ const Value t36789 = c2_22158->v; invoke(t36789, NM(121), SITE(23548), nullptr, uint32_t(0)); });
Value g_25121 = ({ const Value t36790 = c2_22158->v; ({ const Value t36791[] = {Value(0.0), Value((num(yh_22191->v) - (0.05 * num(f3_22179->v)))), Value(0.0), yh_22191->v}; invoke(t36790, NM(301), SITE(23549), t36791, uint32_t(4)); }); });
for (Walk t36792(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36792.next();) { const Value t36793 = listOf(t36792.now()); Value u_25123 = element(t36793, 0.0); Value a2_25124 = element(t36793, 1.0);
(void)({ const Value t36794 = g_25121; ({ const Value t36795[] = {u_25123, ({ const Value t36796[] = {get(L5_22216->v, NM(57), SITE(23550)), a2_25124}; call(G.css2_2576, undefined, t36796, uint32_t(2)); })}; invoke(t36794, NM(45), SITE(23551), t36795, uint32_t(2)); }); });
}
(void)({ const Value t36797 = g_25121; set(c2_22158->v, NM(27), t36797, SITE(23552)); t36797; });
(void)({ const Value t36798 = c2_22158->v; ({ const Value t36799[] = {get(box11_22159, NM(7), SITE(23553)), Value((num(yh_22191->v) - (0.05 * num(f3_22179->v)))), w_22163->v, Value(({ double t36800 = (num(add(bot_22192->v, Value(2.0))) - num(yh_22191->v)); (t36800 + (0.05 * num(f3_22179->v))); }))}; invoke(t36798, NM(46), SITE(23554), t36799, uint32_t(4)); }); });
(void)({ const Value t36801 = c2_22158->v; invoke(t36801, NM(40), SITE(23555), nullptr, uint32_t(0)); });
}
}
if (((less(z_25034, Value(150.0), 2) && less(z_25034, Value(60.0), 1)) && !truthy(inTunnel_22276->v))) {
(void)({ Value t36803 = ({ Value t36802 = G.Z3_2646; element(t36802, add(n3_25033->v, Value(1.0))); }); Value t36804 = Value(function(w2676, "", 1, {Value(reinterpret_cast<uint64_t>(land2_22176), 0), z_25034}, 2)); f2339(z_25034, t36803, t36804, Value(function(w2677, "", 1, {z_25034, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(n3_25033), 0), world_22160}, 2)), near14_22310, box11_22159, right2_22193, c2_22158, tone3_22259, line10_22255, L5_22216, airy2_22257, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, frost_22249, snowy7_22248, white2_22210, ground8_22252, st6_22161, here3_22186); });
}
if (truthy(({ const Value t36806 = ({ const Value t36805 = get(element(RG_22172->v, ra_22211->v), NM(719), SITE(23556)); !truthy(t36805) ? t36805 : Value(less(z_25034, Value(1000.0), 1)); }); !truthy(t36806) ? t36806 : Value(less(z_25034, Value(4000.0), 0)); }))) {
(void)f2360(num(n3_25033->v), z_25034, N8_25037, x02_25045, here3_22186, sunEl_22198, L5_22216, c2_22158, s2_22181, world_22160, PX_22194, SP_22261, Y_22326, time_22173, yh_22191, carX_22189, f3_22179, dz_22171);
}
if ((less(n3_25033->v, Value(3.0), 3) && less(n3_25033->v, Value(8.0), 0))) {
(void)f2377(num(n3_25033->v), z_25034, dx_25035, i0_25036, N8_25037, x02_25045, f3_22179, dz_22171, world_22160, land2_22176, B14_22327, Y_22326, PY_22195, water5_22275, seaAt_22272, rill_22240, win3_22238, airy2_22257, PX_22194, keep4_22270, c2_22158, tone3_22259, L5_22216, white2_22210, line10_22255, yh_22191, H0_22188, st6_22161, here3_22186, carX_22189, s2_22181, STILL2_22268, still_2_22269, box11_22159, ground8_22252, RG_22172, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
}
if ((less(n3_25033->v, Value(4.0), 3) && less(n3_25033->v, Value(11.0), 2))) {
(void)f2362(n3_25033->v, Y_22326->v, x02_25045, N8_25037, MISSING, SP_22261, world_22160, land2_22176, PX_22194, PY_22195, box11_22159, right2_22193, water5_22275, seaAt_22272, f3_22179, dz_22171, WX_22217, s2_22181, carX_22189, FRONT5_22308, c2_22158, tone3_22259, frost_22249, L5_22216, yh_22191, H0_22188, snowy7_22248, white2_22210, ground8_22252, RG_22172, airy2_22257, st6_22161, here3_22186);
}
(void)({ Value t36807 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); Value t36808 = n3_25033->v; f2266(t36807, num(t36808), z_25034, (num(dew_22262->v) * (1.0 - (wet7_25040 / N8_25037))), Y_22326->v, N8_25037); });
if (equal(z_25034, Value(260.0))) {
(void)f2330(1.0, inTunnel_22276, L5_22216, w_22163, yh_22191, here3_22186, sunX_22200, box11_22159, c2_22158, bot_22192);
}
if (equal(z_25034, Value(68.0))) {
(void)({ Value t36816 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2268(t36816, ({ double t36815 = ({ double t36814 = ({ double t36811 = (1.0 - (0.6 * num(f2595(TX(486), RG_22172, ra_22211, rt_22213, rb_22212)))); (t36811 * num(({ const Value t36809[] = {Value(((1.5 * num(({ const Value t36810[] = {get(element(RG_22172->v, ra_22211->v), NM(475), SITE(23557)), get(element(RG_22172->v, rb_22212->v), NM(475), SITE(23558)), rt_22213->v}; call(G.mix3_265, undefined, t36810, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36809, uint32_t(1)); }))); }); (t36814 * (1.0 - num(({ const Value t36812[] = {({ const Value t36813 = get(here3_22186->v, NM(564), SITE(23559)); truthy(t36813) ? t36813 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36812, uint32_t(3)); })))); }); (t36815 * (1.0 - num(f2595(TX(1801), RG_22172, ra_22211, rt_22213, rb_22212)))); })); });
}
(void)({ Value t36817 = n3_25033->v; f2666(num(t36817), z_25034, x02_25045, N8_25037, false, Value(function(w2678, "", 0, {world_22160, Value(reinterpret_cast<uint64_t>(n3_25033), 0), z_25034, Value(i0_25036), Value(N8_25037), x02_25045, Value(dx_25035), Value(reinterpret_cast<uint64_t>(SP_22261), 0), Value(reinterpret_cast<uint64_t>(Y_22326), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2)), c2_22158, Y_22326, SP_22261, bot_22192, ROW8_22221, st6_22161, trees4_22368, world_22160, RG_22172, ra_22211, rb_22212, fronts14_22362, f3_22179, dz_22171, s2_22181, carX_22189, box11_22159, right2_22193, smear_22260, WX_22217, land2_22176, blocked_22316, PX_22194, PY_22195, bare6_22207, GOLDS_22245, L5_22216, SUN2_22218, SOFT11_22219, onGround_22222, seaNow_22284, CASTS_22220, LEAFS2_22244, doy_22205, autumn2_22206, tone3_22259, frost_22249, ground8_22252, mo_22165, airy2_22257, sunD_22199, white2_22210, line10_22255, yh_22191, H0_22188, tunnels_22312, stations_22313, here3_22186, snowy7_22248, behind6_22201, sunX_22200, w_22163, keep4_22270, big4_22263, turn8_22175, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, X0_22294, X1_22295, pale2_22254, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, sunEl_22198, snow2_22208, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, FARS2_22289, motor_22290, across4_22342, dry6_22250, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
}
} }
}
if (((rowsOnly_22277 && !truthy(get(get(world_22160, NM(104), SITE(23560)), NM(865), SITE(23561)))) && !truthy(get(get(world_22160, NM(104), SITE(23562)), NM(1074), SITE(23563))))) {
{
Value g_25127 = ({ const Value t36818 = c2_22158->v; ({ const Value t36819[] = {Value(0.0), add(yh_22191->v, Value((0.004 * num(f3_22179->v)))), Value(0.0), add(yh_22191->v, Value((0.02 * num(f3_22179->v))))}; invoke(t36818, NM(301), SITE(23564), t36819, uint32_t(4)); }); }); Value q2_25128 = ({ const Value t36820[] = {f2611(Value(7500.0), undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(57), SITE(23565)), Value(0.35)}; call(G.mixc3_2577, undefined, t36820, uint32_t(3)); });
(void)({ const Value t36821 = g_25127; ({ const Value t36822[] = {Value(0.0), ({ const Value t36823[] = {q2_25128, Value(0.0)}; call(G.css2_2576, undefined, t36823, uint32_t(2)); })}; invoke(t36821, NM(45), SITE(23566), t36822, uint32_t(2)); }); });
(void)({ const Value t36824 = g_25127; ({ const Value t36825[] = {Value(1.0), ({ const Value t36826[] = {q2_25128}; call(G.css2_2576, undefined, t36826, uint32_t(1)); })}; invoke(t36824, NM(45), SITE(23567), t36825, uint32_t(2)); }); });
(void)({ const Value t36827 = g_25127; set(c2_22158->v, NM(27), t36827, SITE(23568)); t36827; });
(void)({ const Value t36828 = c2_22158->v; ({ const Value t36829[] = {get(box11_22159, NM(7), SITE(23569)), add(yh_22191->v, Value((0.004 * num(f3_22179->v)))), w_22163->v, Value((num(add(bot_22192->v, Value(2.0))) - num(yh_22191->v)))}; invoke(t36828, NM(46), SITE(23570), t36829, uint32_t(4)); }); });
}
}
if (rowsOnly_22277) {
{
(void)f463();
(void)({ const Value t36830 = c2_22158->v; invoke(t36830, NM(40), SITE(23571), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22216->v, here3_22186->v, view10_22196->v, f3_22179->v, yh_22191->v});
}
}
(void)f2330(0.3, inTunnel_22276, L5_22216, w_22163, yh_22191, here3_22186, sunX_22200, box11_22159, c2_22158, bot_22192);
if (truthy(({ const Value t36831 = get(element(RG_22172->v, ra_22211->v), NM(462), SITE(23572)); truthy(t36831) ? t36831 : get(element(RG_22172->v, rb_22212->v), NM(462), SITE(23573)); }))) {
(void)f2382(near14_22310, X1_22295, X0_22294, FARS2_22289, world_22160, dX_22293, M7_22296, P15_22297, along4_22390, frost_22249, L5_22216, c2_22158, PX_22194, PY_22195, smear_22260, line10_22255, box11_22159, right2_22193, tone3_22259, airy2_22257, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, snowy7_22248, white2_22210, ground8_22252, st6_22161, here3_22186);
}
while (({ double t36832 = nx_22325; less(Value(t36832), lengthOf(things21_22324, SITE(23574)), 0); })) {
(void)f2302(element(things21_22324, ({ const double t36833 = nx_22325; nx_22325 = (t36833 + 1.0); t36833; })), f3_22179, dz_22171, PX_22194, PY_22195, world_22160, airy2_22257, tone3_22259, L5_22216, MATS_22246, line__22256, win3_22238, c2_22158, time_22173, bot_22192, big4_22263, here3_22186, land2_22176, turn8_22175, box11_22159, right2_22193, hour_22234, k_22178, rests_22162, carX_22189, s2_22181, st6_22161, yh_22191, H0_22188, ground8_22252, gone__22174, keep4_22270, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, X0_22294, X1_22295, line10_22255, pale2_22254, white2_22210, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266, SOFT11_22219, LEAFS2_22244, WX_22217, note2_22264, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}

if (equal(get(st6_22161, NM(382), SITE(23575)), TX(1970))) {
{
(void)f463();
(void)({ const Value t36834 = c2_22158->v; invoke(t36834, NM(40), SITE(23576), nullptr, uint32_t(0)); });
return made(SHAPE(439), {L5_22216->v, here3_22186->v, view10_22196->v, f3_22179->v, yh_22191->v, f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)});
}
}
Value asphalt_22392 = f2336(frost_22249, L5_22216, snowy7_22248, white2_22210); Value edge8_22394 = Value(function(w2680, "edge8", 1, {Value(M7_22296), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(dX_22293), Value(reinterpret_cast<uint64_t>(PY_22195), 0), P15_22297, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2)); Value back6_22395 = Value(function(w2681, "back6", 1, {Value(M7_22296), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(dX_22293), Value(reinterpret_cast<uint64_t>(PY_22195), 0), P15_22297, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2));
Value solid__22396 = Value(array());
{
Value l_25141 = null;

{ double i_25144 = 0.0;
for (; (i_25144 <= M7_22296); (i_25144 = (i_25144 + 1.0))) {
if (f2682(i_25144, P15_22297, V5_22298)) {
{
if (!truthy(l_25141)) {
(void)({ const Value t36836 = solid__22396; ({ const Value t36837[] = {(l_25141 = Value(array()))}; invoke(t36836, NM(2), SITE(23577), t36837, uint32_t(1)); }); });
}
(void)({ const Value t36838 = l_25141; ({ const Value t36839[] = {Value(i_25144)}; invoke(t36838, NM(2), SITE(23578), t36839, uint32_t(1)); }); });
}
} else {
(void)(l_25141 = null);
}
} }
}
if (!truthy(inTunnel_22276->v)) {
for (Walk t36840(solid__22396); t36840.next();) { Value l_25145 = t36840.now();
{

(void)({ const Value t36841 = c2_22158->v; invoke(t36841, NM(119), SITE(23579), nullptr, uint32_t(0)); });
(void)({ const Value t36842 = l_25145; ({ const Value t36843[] = {Value(function(w2685, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(dX_22293), A3_22299, Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), world_22160, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), P15_22297, V5_22298, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t36842, NM(21), SITE(23580), t36843, uint32_t(1)); }); });
{ double k2_25155 = (num(lengthOf(l_25145, SITE(23581))) - 1.0);
for (; (k2_25155 >= 0.0); (k2_25155 = (k2_25155 - 1.0))) {
(void)({ const Value t36845 = c2_22158->v; ({ Arr* t36846 = array(1); spread(t36846, f2684(element(l_25145, k2_25155), V5_22298, N__22300, A3_22299, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); const Value t36846r = invoke(t36845, NM(276), SITE(23582), t36846->a, uint32_t(t36846->n)); keep(t36846); t36846r; }); });
} }
(void)({ const Value t36847 = c2_22158->v; invoke(t36847, NM(277), SITE(23583), nullptr, uint32_t(0)); });
(void)({ Value t36850 = c2_22158->v; ({ const Value t36849 = (less(get(L5_22216->v, NM(874), SITE(23584)), Value(0.002), 1) ? f2332(Value(53.0), ground8_22252->v, Value(true), undefined, ground8_22252, c2_22158, box11_22159, right2_22193, L5_22216, w_22163, sunX_22200, airy2_22257, st6_22161, here3_22186) : ({ const Value t36848[] = {ground8_22252->v}; call(G.css2_2576, undefined, t36848, uint32_t(1)); })); set(t36850, NM(27), t36849, SITE(23585)); t36849; }); });
(void)({ const Value t36851 = c2_22158->v; invoke(t36851, NM(204), SITE(23586), nullptr, uint32_t(0)); });
if (truthy(seaNow_22284->v)) {
{
(void)({ const Value t36852 = c2_22158->v; invoke(t36852, NM(119), SITE(23587), nullptr, uint32_t(0)); });
(void)({ const Value t36853 = l_25145; ({ const Value t36854[] = {Value(function(w2686, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(dX_22293), A3_22299, Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), world_22160, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), P15_22297, V5_22298, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t36853, NM(21), SITE(23588), t36854, uint32_t(1)); }); });
(void)({ Value t36858 = c2_22158->v; ({ const Value t36857 = ({ const Value t36855[] = {({ const Value t36856[] = {ground8_22252->v, G.BLACK8_2656, Value(0.3)}; call(G.mixc3_2577, undefined, t36856, uint32_t(3)); }), Value(0.45)}; call(G.css2_2576, undefined, t36855, uint32_t(2)); }); set(t36858, NM(289), t36857, SITE(23589)); t36857; }); });
(void)({ const double t36859 = 0.9; set(c2_22158->v, NM(290), Value(t36859), SITE(23590)); t36859; });
(void)({ const Value t36860 = c2_22158->v; invoke(t36860, NM(291), SITE(23591), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36861(cuts2_22318); t36861.next();) { Value q2_25158 = t36861.now();
(void)f2477(q2_25158, f3_22179, dz_22171, X0_22294, X1_22295, along4_22390, smear_22260, L5_22216, world_22160, RG_22172, frost_22249, PX_22194, PY_22195, c2_22158, LEAFS2_22244, ground8_22252, box11_22159, h4_22164, line10_22255, white2_22210, snowy7_22248, carX_22189, s2_22181, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, inTunnel_22276, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, pale2_22254, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, dry6_22250, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266);
}
if (!truthy(inTunnel_22276->v)) {
(void)({ Value t36863; t36863 = ({ const Value t36864 = mo_22165->v; if (t36864.none()) goto L36862; ({ const Value t36865[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t36864, NM(1076), SITE(23592), t36865, uint32_t(1)); }); }); L36862: t36863; });
}
for (Walk t36866(tunnels_22312->v); t36866.next();) { Value t_25159 = t36866.now();
if (truthy(get(t_25159, NM(102), SITE(23593)))) {
{
if (!truthy(({ const Value t36867 = get(world_22160, NM(104), SITE(23594)); ({ const Value t36868[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), t_25159}; invoke(t36867, NM(137), SITE(23595), t36868, uint32_t(2)); }); }))) {
(void)f2514(t_25159, world_22160, X0_22294, X1_22295, L5_22216, c2_22158, PX_22194, bot_22192, ground8_22252, PY_22195, s2_22181, pale2_22254, v_22168, smear_22260, k_22178, carX_22189, f3_22179, dz_22171, yh_22191, H0_22188, now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205);
}
(void)({ const Value t36869 = get(world_22160, NM(104), SITE(23596)); ({ const Value t36870[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), t_25159}; invoke(t36869, NM(1505), SITE(23597), t36870, uint32_t(2)); }); });
}
} else {
{
(void)f2641(Value(true), L5_22216, c2_22158, st6_22161, w_22163);
(void)f2514(t_25159, world_22160, X0_22294, X1_22295, L5_22216, c2_22158, PX_22194, bot_22192, ground8_22252, PY_22195, s2_22181, pale2_22254, v_22168, smear_22260, k_22178, carX_22189, f3_22179, dz_22171, yh_22191, H0_22188, now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205);
(void)f2641(inTunnel_22276->v, L5_22216, c2_22158, st6_22161, w_22163);
}
}
}
for (Walk t36871(near14_22310->v); t36871.next();) { Value g_25160 = t36871.now();
if (((equal(get(g_25160, NM(83), SITE(23598)), TX(62)) && less(Value((num(get(g_25160, NM(103), SITE(23599))) - 260.0)), X1_22295->v, 0)) && less(add(get(g_25160, NM(101), SITE(23600)), Value(260.0)), X0_22294->v, 1))) {
(void)({ Value t36873; t36873 = ({ const Value t36874 = get(world_22160, NM(104), SITE(23601)); const Value t36875 = get(t36874, NM(1506), SITE(23602)); if (t36875.none()) goto L36872; ({ const Value t36876[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), g_25160, Value(false)}; call(t36875, t36874, t36876, uint32_t(3)); }); }); L36872: t36873; });
}
}
(void)({ Value t36878; t36878 = ({ const Value t36879 = get(world_22160, NM(104), SITE(23603)); const Value t36880 = get(t36879, NM(1507), SITE(23604)); if (t36880.none()) goto L36877; ({ const Value t36881[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; call(t36880, t36879, t36881, uint32_t(1)); }); }); L36877: t36878; });
for (Walk t36882(small11_22322); t36882.next();) { Value q2_25161 = t36882.now();
if (truthy(({ const bool t36885 = !truthy(get(q2_25161, NM(1508), SITE(23605))); !t36885 ? Value(t36885) : ({ const bool t36884 = less(get(q2_25161, NM(522), SITE(23606)), Value(45.0), 2); t36884 ? Value(t36884) : ({ const Value t36883 = motor_22290->v; !truthy(t36883) ? t36883 : Value(less(get(q2_25161, NM(522), SITE(23607)), Value(56.0), 0)); }); }); }))) {
(void)f2455(q2_25161, rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
}
}
for (Walk t36886(stations_22313->v); t36886.next();) { Value i_25162 = t36886.now();
if ((less(({ Value t36887 = get(i_25162, NM(103), SITE(23608)); add(t36887, get(G.STOP_1423, NM(123), SITE(23609))); }), X0_22294->v, 1) && less(Value(({ Value t36888 = get(i_25162, NM(103), SITE(23610)); (num(t36888) - num(get(G.STOP_1423, NM(123), SITE(23611)))); })), X1_22295->v, 0))) {
(void)({ const bool t36889 = true; set(i_25162, NM(504), Value(t36889), SITE(23612)); t36889; });
} else {
(void)({ const bool t36890 = false; set(i_25162, NM(504), Value(t36890), SITE(23613)); t36890; });
}
}
(void)({ const Value t36891 = c2_22158->v; invoke(t36891, NM(119), SITE(23614), nullptr, uint32_t(0)); });
{
double zb_25163 = (Jmax(3.0, ({ double t36892 = (num(eye5_22187->v) * num(f3_22179->v)); (t36892 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); })) - num(dz_22171->v));
for (Walk t36893(solid__22396); t36893.next();) { Value l_25164 = t36893.now();
{
(void)({ const Value t36894 = l_25164; ({ const Value t36895[] = {Value(function(w2687, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(dX_22293), N__22300, Value(reinterpret_cast<uint64_t>(PY_22195), 0), P15_22297, V5_22298, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2))}; invoke(t36894, NM(21), SITE(23615), t36895, uint32_t(1)); }); });
Value a2_25165 = element(l_25164, 0.0); Value b_25166 = element(l_25164, (num(lengthOf(l_25164, SITE(23616))) - 1.0));
(void)({ const Value t36896 = c2_22158->v; ({ const Value t36897[] = {(equal(b_25166, Value(M7_22296)) ? add(right2_22193->v, Value(20.0)) : f2590(add(X0_22294->v, Value((num(b_25166) * dX_22293))), Value(zb_25163), carX_22189, s2_22181, f3_22179, dz_22171)), add(bot_22192->v, Value(2.0))}; invoke(t36896, NM(276), SITE(23617), t36897, uint32_t(2)); }); });
(void)({ const Value t36898 = c2_22158->v; ({ const Value t36899[] = {(truthy(a2_25165) ? f2590(add(X0_22294->v, Value((num(a2_25165) * dX_22293))), Value(zb_25163), carX_22189, s2_22181, f3_22179, dz_22171) : Value((num(get(box11_22159, NM(7), SITE(23618))) - 20.0))), add(bot_22192->v, Value(2.0))}; invoke(t36898, NM(276), SITE(23619), t36899, uint32_t(2)); }); });
(void)({ const Value t36900 = c2_22158->v; invoke(t36900, NM(277), SITE(23620), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36906 = c2_22158->v; ({ const Value t36905 = ({ const Value t36901[] = {(truthy(inTunnel_22276->v) ? ({ const Value t36902[] = {({ const Value t36903 = L5_22216->v; ({ const Value t36904[] = {f2604(TX(1968), now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205)}; invoke(t36903, NM(193), SITE(23621), t36904, uint32_t(1)); }); }), G.BLACK8_2656, Value(0.66)}; call(G.mixc3_2577, undefined, t36902, uint32_t(3)); }) : ground8_22252->v)}; call(G.css2_2576, undefined, t36901, uint32_t(1)); }); set(t36906, NM(27), t36905, SITE(23622)); t36905; }); });
(void)({ const Value t36907 = c2_22158->v; invoke(t36907, NM(204), SITE(23623), nullptr, uint32_t(0)); });
if ((less(get(L5_22216->v, NM(874), SITE(23624)), Value(0.02), 1) && !truthy(inTunnel_22276->v))) {
{
(void)({ Value t36910 = c2_22158->v; ({ const Value t36909 = ({ double t36908 = (0.15 - (0.01 * num(white2_22210->v))); f2331(t36908, (0.13 - (0.05 * num(white2_22210->v))), c2_22158, box11_22159, right2_22193, w_22163, sunX_22200, L5_22216); }); set(t36910, NM(27), t36909, SITE(23625)); t36909; }); });
(void)({ const Value t36911 = c2_22158->v; invoke(t36911, NM(204), SITE(23626), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36916 = ({ const Value t36915 = ({ Value t36913; t36913 = ({ const Value t36914 = get(land2_22176->v, NM(1503), SITE(23627)); if (t36914.none()) goto L36912; lengthOf(t36914, SITE(23628)); }); L36912: t36913; }); !truthy(t36915) ? t36915 : Value(!truthy(get(get(world_22160, NM(104), SITE(23629)), NM(1074), SITE(23630)))); }); !truthy(t36916) ? t36916 : Value(!truthy(inTunnel_22276->v)); }))) {
{
(void)f2304(world_22160, P15_22297, V5_22298, M7_22296, dX_22293, sunD_22199, FRONT5_22308, eye5_22187, f3_22179, bot_22192, yh_22191, dz_22171, X0_22294, PX_22194, PY_22195, ground8_22252, c2_22158, rock3_22253, carX_22189, s2_22181, H0_22188);
if (!truthy(seaNow_22284->v)) {
{
Value Y__25171 = ({ const Value t36918 = G.drawRoad_7638; Value t36917 = get(t36918, NM(1509), SITE(23631)); if (!truthy(t36917)) { t36917 = ({ const Value t36919[] = {Value(400.0)}; construct(global(NM(205), SITE(23633)), t36919, uint32_t(1)); }); set(t36918, NM(1509), t36917, SITE(23632)); } t36917; });
{ double i_25172 = 0.0;
for (; (i_25172 <= M7_22296); (i_25172 = (i_25172 + 1.0))) {
(void)({ double t36923 = i_25172; ({ const double t36922 = f2591(Value(({ Value t36921 = element(P15_22297, i_25172); (num(t36921) - num(element(V5_22298, i_25172))); })), FRONT5_22308, yh_22191, H0_22188, f3_22179, dz_22171); put(Y__25171, Value(t36923), Value(t36922)); t36922; }); });
} }
(void)({ Value t36925 = lengthOf(G.Z3_2646, SITE(23634)); Value t36926 = f2590(X0_22294->v, FRONT5_22308, carX_22189, s2_22181, f3_22179, dz_22171); f2362(t36925, Y__25171, t36926, (M7_22296 + 1.0), ({ double t36924 = (dX_22293 * num(f3_22179->v)); (t36924 / num(add(FRONT5_22308, dz_22171->v))); }), SP_22261, world_22160, land2_22176, PX_22194, PY_22195, box11_22159, right2_22193, water5_22275, seaAt_22272, f3_22179, dz_22171, WX_22217, s2_22181, carX_22189, FRONT5_22308, c2_22158, tone3_22259, frost_22249, L5_22216, yh_22191, H0_22188, snowy7_22248, white2_22210, ground8_22252, RG_22172, airy2_22257, st6_22161, here3_22186); });
}
}
}
}
for (Walk t36927(tunnels_22312->v); t36927.next();) { Value t_25173 = t36927.now();
{
double a2_25174 = Jmax(0.0, std::ceil((((num(get(t_25173, NM(103), SITE(23635))) - 4.0) - num(X0_22294->v)) / dX_22293))); double b_25175 = Jmin(M7_22296, std::floor(((num(add(get(t_25173, NM(101), SITE(23636)), Value(4.0))) - num(X0_22294->v)) / dX_22293)));
if ((b_25175 <= a2_25174)) {
continue;
}
double zb_25176 = (Jmax(4.0, ({ double t36928 = (num(eye5_22187->v) * num(f3_22179->v)); (t36928 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); })) - num(dz_22171->v)); double Xa_25177 = num(add(X0_22294->v, Value((a2_25174 * dX_22293)))); double Xb_25178 = num(add(X0_22294->v, Value((b_25175 * dX_22293)))); Value dark5_25179 = ({ const Value t36929[] = {({ const Value t36930 = L5_22216->v; ({ const Value t36931[] = {f2604(TX(1968), now4_22241, RG_22172, ra_22211, rb_22212, rt_22213, doy_22205)}; invoke(t36930, NM(193), SITE(23637), t36931, uint32_t(1)); }); }), G.BLACK8_2656, Value(0.66)}; call(G.mixc3_2577, undefined, t36929, uint32_t(3)); });
(void)({ const Value t36932 = c2_22158->v; invoke(t36932, NM(35), SITE(23638), nullptr, uint32_t(0)); });
(void)({ const Value t36933 = c2_22158->v; invoke(t36933, NM(119), SITE(23639), nullptr, uint32_t(0)); });
{ double i_25180 = a2_25174;
for (; (i_25180 <= b_25175); (i_25180 = (i_25180 + 1.0))) {
{
Value x_25181 = ({ Value t36935 = add(X0_22294->v, Value((i_25180 * dX_22293))); f2590(t36935, element(N__22300, i_25180), carX_22189, s2_22181, f3_22179, dz_22171); }); double y_25182 = ({ Value t36936 = add(element(P15_22297, i_25180), Value(0.02)); f2591(t36936, element(N__22300, i_25180), yh_22191, H0_22188, f3_22179, dz_22171); });
if ((i_25180 > a2_25174)) { (void)({ const Value t36937 = c2_22158->v; ({ const Value t36938[] = {x_25181, Value(y_25182)}; invoke(t36937, NM(276), SITE(23640), t36938, uint32_t(2)); }); });
 } else { (void)({ const Value t36939 = c2_22158->v; ({ const Value t36940[] = {x_25181, Value(y_25182)}; invoke(t36939, NM(326), SITE(23641), t36940, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36941 = c2_22158->v; ({ const Value t36942[] = {f2590(Value(Xb_25178), Value(zb_25176), carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t36941, NM(276), SITE(23642), t36942, uint32_t(2)); }); });
(void)({ const Value t36943 = c2_22158->v; ({ const Value t36944[] = {f2590(Value(Xa_25177), Value(zb_25176), carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t36943, NM(276), SITE(23643), t36944, uint32_t(2)); }); });
(void)({ const Value t36945 = c2_22158->v; invoke(t36945, NM(277), SITE(23644), nullptr, uint32_t(0)); });
(void)({ Value t36948 = c2_22158->v; ({ const Value t36947 = ({ const Value t36946[] = {dark5_25179}; call(G.css2_2576, undefined, t36946, uint32_t(1)); }); set(t36948, NM(27), t36947, SITE(23645)); t36947; }); });
(void)({ const Value t36949 = c2_22158->v; invoke(t36949, NM(204), SITE(23646), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22276->v)) {
{
(void)({ Value t36952 = c2_22158->v; ({ const Value t36951 = ({ const Value t36950[] = {line10_22255->v, Value(0.5)}; call(G.css2_2576, undefined, t36950, uint32_t(2)); }); set(t36952, NM(289), t36951, SITE(23647)); t36951; }); });
(void)({ const double t36953 = 1.0; set(c2_22158->v, NM(290), Value(t36953), SITE(23648)); t36953; });
(void)({ const Value t36954 = c2_22158->v; invoke(t36954, NM(291), SITE(23649), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36955 = c2_22158->v; invoke(t36955, NM(121), SITE(23650), nullptr, uint32_t(0)); });
(void)({ const Value t36956 = c2_22158->v; invoke(t36956, NM(119), SITE(23651), nullptr, uint32_t(0)); });
{ double j_25183 = 0.0;
for (; (j_25183 < 4.0); (j_25183 = (j_25183 + 1.0))) {
for (Walk t36958(listed({Value(0.0), Value(1.0)})); t36958.next();) { Value back__25184 = t36958.now();
{ double i_25185 = 0.0;
for (; (i_25185 <= 24.0); (i_25185 = (i_25185 + 1.0))) {
{
double u_25186 = (truthy(back__25184) ? (24.0 - i_25185) : i_25185); Value X_25187 = add(s2_22181->v, Value(({ double t36961 = (num(({ Value t36960 = get(box11_22159, NM(7), SITE(23652)); add(t36960, Value(((num(w_22163->v) * u_25186) / 24.0))); })) - num(carX_22189->v)); (t36961 / (num(f3_22179->v) / 26.0)); }))); double y_25188 = ({ double t36968 = ({ double t36966 = ({ double t36964 = (f2591(({ const Value t36962 = world_22160; ({ const Value t36963[] = {s2_22181->v}; invoke(t36962, NM(42), SITE(23653), t36963, uint32_t(1)); }); }), Value(26.0), yh_22191, H0_22188, f3_22179, dz_22171) + 26.0); (t36964 + (j_25183 * 52.0)); }); (t36966 + (22.0 * num(({ const Value t36965[] = {get(world_22160, NM(516), SITE(23654)), Value((655.0 + j_25183)), Value((num(X_25187) / 60.0))}; call(G.noise_269, undefined, t36965, uint32_t(3)); })))); }); (t36968 + (truthy(back__25184) ? (9.0 + (7.0 * num(({ const Value t36967[] = {get(world_22160, NM(516), SITE(23655)), Value((659.0 + j_25183)), Value((num(X_25187) / 34.0))}; call(G.noise_269, undefined, t36967, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36969 = c2_22158->v; const Value t36970 = element(t36969, (truthy(({ const double t36971 = i_25185; truthy(t36971) ? Value(t36971) : back__25184; })) ? TX(257) : TX(258))); ({ const Value t36972[] = {({ Value t36973 = get(box11_22159, NM(7), SITE(23656)); add(t36973, Value(((num(w_22163->v) * u_25186) / 24.0))); }), Value(y_25188)}; call(t36970, t36969, t36972, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36977 = c2_22158->v; ({ const Value t36976 = ({ const Value t36974[] = {({ const Value t36975[] = {dark5_25179, pale2_22254->v, Value(0.1)}; call(G.mixc3_2577, undefined, t36975, uint32_t(3)); })}; call(G.css2_2576, undefined, t36974, uint32_t(1)); }); set(t36977, NM(27), t36976, SITE(23657)); t36976; }); });
(void)({ const Value t36978 = c2_22158->v; invoke(t36978, NM(204), SITE(23658), nullptr, uint32_t(0)); });
(void)({ const Value t36979 = c2_22158->v; invoke(t36979, NM(40), SITE(23659), nullptr, uint32_t(0)); });
if (truthy(get(t_25173, NM(102), SITE(23660)))) {
(void)({ const Value t36980 = get(world_22160, NM(104), SITE(23661)); ({ const Value t36981[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), t_25173}; invoke(t36980, NM(902), SITE(23662), t36981, uint32_t(2)); }); });
}
}
}
for (Walk t36982(bridges_22311); t36982.next();) { Value b_25189 = t36982.now();
{
double n3_25190 = Jmax(1.0, Jround((num(get(b_25189, NM(85), SITE(23663))) / 42.0))); Value a2_25191 = ({ const Value t36983[] = {({ const Value t36984[] = {line10_22255->v, get(L5_22216->v, NM(104), SITE(23664)), Value(0.35)}; call(G.mixc3_2577, undefined, t36984, uint32_t(3)); })}; call(G.css2_2576, undefined, t36983, uint32_t(1)); });
(void)({ const Value t36985 = a2_25191; set(c2_22158->v, NM(289), t36985, SITE(23665)); t36985; });
(void)({ Value t36992 = c2_22158->v; ({ const Value t36991 = ({ const Value t36986[] = {({ const Value t36987[] = {({ const Value t36988 = L5_22216->v; ({ const Value t36989[] = {({ const Value t36990[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22216->v, NM(874), SITE(23666))}; call(G.mixc3_2577, undefined, t36990, uint32_t(3)); })}; invoke(t36988, NM(193), SITE(23667), t36989, uint32_t(1)); }); }), get(L5_22216->v, NM(104), SITE(23668)), Value(0.3)}; call(G.mixc3_2577, undefined, t36987, uint32_t(3)); })}; call(G.css2_2576, undefined, t36986, uint32_t(1)); }); set(t36992, NM(27), t36991, SITE(23669)); t36991; }); });
{ double i_25192 = 1.0;
for (; (i_25192 < n3_25190); (i_25192 = (i_25192 + 1.0))) {
{
Value X_25193 = ({ Value t36995 = get(b_25189, NM(103), SITE(23670)); add(t36995, Value((({ Value t36994 = get(b_25189, NM(85), SITE(23671)); (num(t36994) * i_25192); }) / n3_25190))); }); Value x_25194 = f2590(X_25193, Value(31.0), carX_22189, s2_22181, f3_22179, dz_22171); double W9_25195 = ({ double t36996 = (1.3 * num(f3_22179->v)); (t36996 / num(add(Value(31.0), dz_22171->v))); });
if ((less(x_25194, Value((num(get(box11_22159, NM(7), SITE(23672))) - 20.0)), 0) || less(x_25194, add(right2_22193->v, Value(20.0)), 1))) {
continue;
}
double y_25196 = f2591(Value((num(({ const Value t36997 = world_22160; ({ const Value t36998[] = {X_25193}; invoke(t36997, NM(42), SITE(23673), t36998, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22191, H0_22188, f3_22179, dz_22171);
(void)({ const Value t36999 = c2_22158->v; invoke(t36999, NM(119), SITE(23674), nullptr, uint32_t(0)); });
(void)({ const Value t37000 = c2_22158->v; ({ const Value t37001[] = {Value((num(x_25194) - (W9_25195 / 2.0))), Value(y_25196), Value(W9_25195), Value(((num(bot_22192->v) - y_25196) + 4.0))}; invoke(t37000, NM(120), SITE(23675), t37001, uint32_t(4)); }); });
(void)({ const Value t37002 = c2_22158->v; invoke(t37002, NM(204), SITE(23676), nullptr, uint32_t(0)); });
(void)({ const double t37003 = 0.8; set(c2_22158->v, NM(290), Value(t37003), SITE(23677)); t37003; });
(void)({ const Value t37004 = c2_22158->v; invoke(t37004, NM(291), SITE(23678), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t37005(stations_22313->v); t37005.next();) { Value i_25197 = t37005.now();
if (truthy(get(i_25197, NM(504), SITE(23679)))) {
(void)({ const Value t37006 = (equal(get(i_25197, NM(83), SITE(23680)), TX(55)) ? G.restBack_7512 : G.shopBack_7504); ({ const Value t37007[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), i_25197}; call(t37006, undefined, t37007, uint32_t(2)); }); });
}
}
Value tar__22397 = ({ const Value t37008[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), X0_22294->v, X1_22295->v}; call(G.baseOf_2564, undefined, t37008, uint32_t(3)); });
(void)({ const Value t37009 = c2_22158->v; invoke(t37009, NM(119), SITE(23681), nullptr, uint32_t(0)); });
(void)f2680(A3_22299, undefined, M7_22296, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)f2681(N__22300, undefined, M7_22296, c2_22158, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)({ const Value t37010 = c2_22158->v; invoke(t37010, NM(277), SITE(23682), nullptr, uint32_t(0)); });
(void)({ Value t37013 = c2_22158->v; ({ const Value t37012 = ({ const Value t37011[] = {tar__22397}; call(G.css2_2576, undefined, t37011, uint32_t(1)); }); set(t37013, NM(27), t37012, SITE(23683)); t37012; }); });
(void)({ const Value t37014 = c2_22158->v; invoke(t37014, NM(204), SITE(23684), nullptr, uint32_t(0)); });
Value RR__22398 = made(SHAPE(440), {A3_22299, N__22300, P15_22297, Q__22307, Value(M7_22296), Value(dX_22293), X0_22294->v, X1_22295->v, asphalt_22392, rail4_22406, inTunnel_22276->v, DIRTY_22291, BLIND_22292});
{
Value tops2_25198 = ({ const Value t37015 = world_22160; ({ const Value t37016[] = {X0_22294->v, X1_22295->v}; invoke(t37015, NM(663), SITE(23685), t37016, uint32_t(2)); }); });
{ double i_25199 = 0.0;
for (; (i_25199 <= M7_22296); (i_25199 = (i_25199 + 1.0))) {
{
double X_25200 = num(add(X0_22294->v, Value((i_25199 * dX_22293))));
(void)({ double t37021 = i_25199; ({ const double t37020 = (truthy(({ const Value t37018 = tops2_25198; ({ const Value t37019[] = {Value(function(w2688, "", 1, {Value(X_25200)}, 2))}; invoke(t37018, NM(73), SITE(23686), t37019, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22291, Value(t37021), Value(t37020)); t37020; }); });
(void)({ double t37025 = i_25199; ({ const double t37024 = (truthy(({ const Value t37022 = world_22160; ({ const Value t37023[] = {Value(X_25200)}; invoke(t37022, NM(662), SITE(23687), t37023, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22292, Value(t37025), Value(t37024)); t37024; }); });
}
} }
}
(void)({ const Value t37026[] = {Value(function(w2689, "", 0, {RR__22398, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))}; call(G.plain2_1077, undefined, t37026, uint32_t(1)); });
(void)({ const Value t37027 = c2_22158->v; invoke(t37027, NM(119), SITE(23688), nullptr, uint32_t(0)); });
(void)f2680(A3_22299, undefined, M7_22296, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, c2_22158, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)f2681(N__22300, undefined, M7_22296, c2_22158, PX_22194, X0_22294, dX_22293, PY_22195, P15_22297, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
(void)({ const Value t37028 = c2_22158->v; invoke(t37028, NM(277), SITE(23689), nullptr, uint32_t(0)); });
if ((less(get(L5_22216->v, NM(874), SITE(23690)), Value(0.02), 1) && !truthy(inTunnel_22276->v))) {
{
(void)({ Value t37030 = c2_22158->v; ({ const Value t37029 = f2331(0.17, 0.11, c2_22158, box11_22159, right2_22193, w_22163, sunX_22200, L5_22216); set(t37030, NM(27), t37029, SITE(23691)); t37029; }); });
(void)({ const Value t37031 = c2_22158->v; invoke(t37031, NM(204), SITE(23692), nullptr, uint32_t(0)); });
}
}
double soiled_22399 = (1.0 - ((0.85 * num(({ const Value t37032 = DIRTY_22291; ({ const Value t37033[] = {Value(function(w2690, "", 2, {}, 2)), Value(0.0)}; invoke(t37032, NM(132), SITE(23693), t37033, uint32_t(2)); }); }))) / (M7_22296 + 1.0)));
if (less(get(here3_22186->v, NM(729), SITE(23694)), Value(0.05), 1)) {
{
{
Value g_25204 = ({ const Value t37034 = c2_22158->v; ({ const Value t37035[] = {get(box11_22159, NM(7), SITE(23695)), Value(0.0), right2_22193->v, Value(0.0)}; invoke(t37034, NM(301), SITE(23696), t37035, uint32_t(4)); }); });
{ double i_25205 = 0.0;
for (; (i_25205 <= 4.0); (i_25205 = (i_25205 + 1.0))) {
(void)({ const Value t37037 = g_25204; ({ const Value t37038[] = {Value((i_25205 / 4.0)), ({ const Value t37039[] = {({ const Value t37040[] = {({ const Value t37041 = L5_22216->v; ({ const Value t37042[] = {Value((i_25205 / 4.0))}; invoke(t37041, NM(573), SITE(23697), t37042, uint32_t(1)); }); }), G.WHITE10_2653, Value(0.1)}; call(G.mixc3_2577, undefined, t37040, uint32_t(3)); }), Value(((0.28 * num(get(here3_22186->v, NM(729), SITE(23698)))) * soiled_22399))}; call(G.css2_2576, undefined, t37039, uint32_t(2)); })}; invoke(t37037, NM(45), SITE(23699), t37038, uint32_t(2)); }); });
} }
(void)({ const Value t37043 = g_25204; set(c2_22158->v, NM(27), t37043, SITE(23700)); t37043; });
}
(void)({ const Value t37044 = c2_22158->v; invoke(t37044, NM(204), SITE(23701), nullptr, uint32_t(0)); });
}
}
Value mark3_22400 = ({ const Value t37045[] = {get(L5_22216->v, NM(49), SITE(23702)), G.WHITE10_2653, Value((0.45 + (0.3 * num(get(L5_22216->v, NM(502), SITE(23703))))))}; call(G.mixc3_2577, undefined, t37045, uint32_t(3)); });
(void)({ const Value t37046[] = {Value(function(w2691, "", 0, {RR__22398, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))}; call(G.plain2_1077, undefined, t37046, uint32_t(1)); });
(void)({ Value t37048; t37048 = ({ const Value t37049 = get(world_22160, NM(104), SITE(23704)); const Value t37050 = get(t37049, NM(670), SITE(23705)); if (t37050.none()) goto L37047; ({ const Value t37051[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), made(SHAPE(441), {A3_22299, N__22300, Value(M7_22296), X0_22294->v, Value(dX_22293), P15_22297})}; call(t37050, t37049, t37051, uint32_t(2)); }); }); L37047: t37048; });
for (Walk t37052(bridges_22311); t37052.next();) { Value b_25206 = t37052.now();
{
Value a2_25207 = ({ const Value t37053[] = {Value(std::floor(((num(get(b_25206, NM(103), SITE(23706))) - num(X0_22294->v)) / dX_22293))), Value(0.0), Value(M7_22296)}; call(G.clamp4_264, undefined, t37053, uint32_t(3)); }); Value e_25208 = ({ const Value t37054[] = {Value(std::ceil(((num(get(b_25206, NM(101), SITE(23707))) - num(X0_22294->v)) / dX_22293))), Value(0.0), Value(M7_22296)}; call(G.clamp4_264, undefined, t37054, uint32_t(3)); });
(void)({ const Value t37055 = c2_22158->v; invoke(t37055, NM(119), SITE(23708), nullptr, uint32_t(0)); });
{ Value i_25209 = a2_25207;
for (; less(i_25209, e_25208, 2); (i_25209 = Value((num(i_25209) + 1.0)))) {
(void)({ const Value t37057 = c2_22158->v; ({ const Value t37058[] = {({ Value t37059 = add(X0_22294->v, Value((num(i_25209) * dX_22293))); f2590(t37059, element(N__22300, i_25209), carX_22189, s2_22181, f3_22179, dz_22171); }), Value(({ Value t37060 = element(P15_22297, i_25209); f2591(t37060, element(N__22300, i_25209), yh_22191, H0_22188, f3_22179, dz_22171); }))}; invoke(t37057, NM(276), SITE(23709), t37058, uint32_t(2)); }); });
} }
{ Value i_25210 = e_25208;
for (; less(i_25210, a2_25207, 3); (i_25210 = Value((num(i_25210) - 1.0)))) {
(void)({ const Value t37062 = c2_22158->v; ({ const Value t37063[] = {({ Value t37064 = add(X0_22294->v, Value((num(i_25210) * dX_22293))); f2590(t37064, element(N__22300, i_25210), carX_22189, s2_22181, f3_22179, dz_22171); }), Value(({ double t37065 = (num(element(P15_22297, i_25210)) - 1.5); f2591(Value(t37065), element(N__22300, i_25210), yh_22191, H0_22188, f3_22179, dz_22171); }))}; invoke(t37062, NM(276), SITE(23710), t37063, uint32_t(2)); }); });
} }
(void)({ const Value t37066 = c2_22158->v; invoke(t37066, NM(277), SITE(23711), nullptr, uint32_t(0)); });
(void)({ Value t37073 = c2_22158->v; ({ const Value t37072 = ({ const Value t37067[] = {({ const Value t37068[] = {({ const Value t37069 = L5_22216->v; ({ const Value t37070[] = {({ const Value t37071[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22216->v, NM(874), SITE(23712))}; call(G.mixc3_2577, undefined, t37071, uint32_t(3)); })}; invoke(t37069, NM(193), SITE(23713), t37070, uint32_t(1)); }); }), get(L5_22216->v, NM(104), SITE(23714)), Value(0.25)}; call(G.mixc3_2577, undefined, t37068, uint32_t(3)); })}; call(G.css2_2576, undefined, t37067, uint32_t(1)); }); set(t37073, NM(27), t37072, SITE(23715)); t37072; }); });
(void)({ const Value t37074 = c2_22158->v; invoke(t37074, NM(204), SITE(23716), nullptr, uint32_t(0)); });
(void)({ Value t37077 = c2_22158->v; ({ const Value t37076 = ({ const Value t37075[] = {line10_22255->v, Value(0.8)}; call(G.css2_2576, undefined, t37075, uint32_t(2)); }); set(t37077, NM(289), t37076, SITE(23717)); t37076; }); });
(void)({ const double t37078 = 0.9; set(c2_22158->v, NM(290), Value(t37078), SITE(23718)); t37078; });
(void)({ const Value t37079 = c2_22158->v; invoke(t37079, NM(291), SITE(23719), nullptr, uint32_t(0)); });
(void)({ Value t37080 = get(b_25206, NM(103), SITE(23720)); f2506(t37080, get(b_25206, NM(101), SITE(23721)), FARS2_22289->v, Value(1.1), Value(1.0), undefined, X0_22294, X1_22295, f3_22179, dz_22171, c2_22158, along4_22390, PX_22194, PY_22195, world_22160, L5_22216, pale2_22254, smear_22260, carX_22189, s2_22181, yh_22191, H0_22188); });
}
}
(void)({ Value t37082; t37082 = ({ const Value t37083 = mo_22165->v; if (t37083.none()) goto L37081; ({ const Value t37084[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37083, NM(670), SITE(23722), t37084, uint32_t(1)); }); }); L37081: t37082; });
if (!truthy(inTunnel_22276->v)) {
(void)({ Value t37086; t37086 = ({ const Value t37087 = get(world_22160, NM(104), SITE(23723)); const Value t37088 = get(t37087, NM(1512), SITE(23724)); if (t37088.none()) goto L37085; ({ const Value t37089[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; call(t37088, t37087, t37089, uint32_t(1)); }); }); L37085: t37086; });
}
if (truthy(({ const bool t37090 = (less(white2_22210->v, Value(0.35), 1) && !truthy(inTunnel_22276->v)); !t37090 ? Value(t37090) : get(get(world_22160, NM(104), SITE(23725)), NM(1513), SITE(23726)); }))) {
(void)f2483(FARS2_22289, f3_22179, dz_22171, world_22160, white2_22210, near14_22310, blocked_22316, bridges_22311, stop2_22314, L5_22216, c2_22158, PX_22194, PY_22195, X0_22294, X1_22295, tunnels_22312, stations_22313, carX_22189, s2_22181, yh_22191, H0_22188);
}
if (truthy(({ const bool t37091 = !truthy(inTunnel_22276->v); !t37091 ? Value(t37091) : lengthOf(CASTS_22220->v, SITE(23727)); }))) {
{
(void)({ const Value t37092 = Value(function(w2692, "", 0, {Value(M7_22296), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(dX_22293), A3_22299, Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), P15_22297, Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), box11_22159, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2)); set(ROW8_22221->v, NM(13), t37092, SITE(23728)); t37092; });
(void)f2388(lengthOf(G.Z3_2646, SITE(23729)), Value(40.0), CASTS_22220, c2_22158, ROW8_22221, smear_22260, f3_22179, dz_22171, L5_22216, SUN2_22218, SOFT11_22219, carX_22189, s2_22181, yh_22191, H0_22188);
}
}
(void)f2502(inTunnel_22276, land2_22176, X0_22294, X1_22295, along4_22390, c2_22158, PX_22194, PY_22195, world_22160, frost_22249, asphalt_22392, L5_22216, ground8_22252, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, snowy7_22248, white2_22210);
for (Walk t37093(small11_22322); t37093.next();) { Value q2_25216 = t37093.now();
if (truthy(get(q2_25216, NM(1508), SITE(23730)))) {
(void)f2455(q2_25216, rests_22162, f3_22179, dz_22171, PX_22194, PY_22195, world_22160, land2_22176, line10_22255, airy2_22257, tone3_22259, L5_22216, c2_22158, SOFT11_22219, herd_22387, time_22173, here3_22186, dust2_22388, veh_22431, turn8_22175, white2_22210, blinkOn_22389, folk4_22383, looks_22382, RG_22172, v_22168, s2_22181, frost_22249, LEAFS2_22244, stroll2_22384, st6_22161, carX_22189, yh_22191, H0_22188, keep4_22270, big4_22263, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, pale2_22254, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, lives_22379, animal_22385, headlamp_22433, near14_22310, clearOf_22317, kit__22266, WX_22217, note2_22264, gone__22174, snowy7_22248, mo_22165, need3_22224, LIT6_22301, facing_22203, w_22163);
} else {
if (truthy(({ const bool t37096 = less(get(q2_25216, NM(522), SITE(23731)), Value(45.0), 1); !t37096 ? Value(t37096) : ({ const Value t37094 = get(land2_22176->v, NM(271), SITE(23732)); ({ const Value t37095[] = {get(q2_25216, NM(91), SITE(23733))}; invoke(t37094, NM(1514), SITE(23734), t37095, uint32_t(1)); }); }); }))) {
(void)f2499(q2_25216, world_22160, land2_22176, PX_22194, PY_22195, L5_22216, ground8_22252, c2_22158, frost_22249, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, snowy7_22248, white2_22210);
}
}
}
(void)f2492(world_22160, land2_22176, X0_22294, X1_22295, rail4_22406, f3_22179, dz_22171, smear_22260, PX_22194, PY_22195, c2_22158, along4_22390, L5_22216, pale2_22254, carX_22189, s2_22181, yh_22191, H0_22188);
if (truthy(WX_22217->v)) {
(void)f2509(Value(function(w2693, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22217), 0), Q__22307, Value(M7_22296), edge8_22394, back6_22395, A3_22299, N__22300, P15_22297, Value(dX_22293), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), lane3_22285, asphalt_22392, Value(reinterpret_cast<uint64_t>(stop2_22314), 0), Value(reinterpret_cast<uint64_t>(blocked_22316), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), DIRTY_22291, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2)), inTunnel_22276, tunnels_22312, c2_22158, box11_22159, right2_22193, bot_22192, X0_22294, X1_22295, PX_22194, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
}
hot3_22410->v = Value(function(w2695, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(highK_22227), 0)}, 2));
long4_22412->v = ({ const Value t37097 = get(st6_22161, NM(85), SITE(23735)); truthy(t37097) ? t37097 : Value(4.5); }); offAt_22413->v = ({ const Value t37098 = Value(function(w2698, "", 0, {st6_22161, off3_22169, Value(reinterpret_cast<uint64_t>(land2_22176), 0), world_22160, Value(reinterpret_cast<uint64_t>(own9_22166), 0)}, 2)); call(t37098, undefined, nullptr, uint32_t(0)); });
for (Walk t37099(near14_22310->v); t37099.next();) { Value i_25228 = t37099.now();
if ((equal(get(i_25228, NM(83), SITE(23736)), TX(486)) && !truthy(get(i_25228, NM(459), SITE(23737))))) {
(void)f2300(i_25228, false, LIT6_22301, c2_22158, dz_22171, f3_22179, PX_22194, PY_22195, yh_22191, carX_22189, near14_22310, X0_22294, X1_22295, L5_22216, s2_22181, H0_22188, doy_22205, world_22160, now4_22241, RG_22172);
}
}
(void)f2525(Value(true), undefined, offAt_22413, X0_22294, X1_22295, world_22160, blocked_22316, land2_22176, stop2_22314, near14_22310, f3_22179, dz_22171, PX_22194, PY_22195, hot3_22410, smear_22260, mo_22165, own9_22166, long4_22412, stage2_22435, tunnels_22312, stations_22313, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, s2_22181, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266, carX_22189, highK_22227);
for (Walk t37100(near14_22310->v); t37100.next();) { Value i_25229 = t37100.now();
if ((equal(get(i_25229, NM(83), SITE(23738)), TX(486)) && !truthy(get(i_25229, NM(459), SITE(23739))))) {
(void)f2528(i_25229, near14_22310, X0_22294, X1_22295, f3_22179, dz_22171, smear_22260, PX_22194, PY_22195, world_22160, L5_22216, glare2_22233, thick_22235, line10_22255, c2_22158, mo_22165, carX_22189, s2_22181, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, box11_22159, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
}
for (Walk t37101(near14_22310->v); t37101.next();) { Value i_25230 = t37101.now();
(void)f2532(i_25230, hot3_22410->v, world_22160, f3_22179, dz_22171, PX_22194, box11_22159, right2_22193, L5_22216, c2_22158, near14_22310, board10_22416, st6_22161, PY_22195, line10_22255, pale2_22254, smear_22260, RG_22172, land2_22176, carX_22189, s2_22181, yh_22191, H0_22188, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
for (Walk t37102(({ double t37103 = (num(X0_22294->v) - 6.0); f794(world_22160, Value(t37103), add(X1_22295->v, Value(6.0))); })); t37102.next();) { Value i_25231 = t37102.now();
(void)f2532(i_25231, hot3_22410->v, world_22160, f3_22179, dz_22171, PX_22194, box11_22159, right2_22193, L5_22216, c2_22158, near14_22310, board10_22416, st6_22161, PY_22195, line10_22255, pale2_22254, smear_22260, RG_22172, land2_22176, carX_22189, s2_22181, yh_22191, H0_22188, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, bot_22192, X0_22294, X1_22295, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266);
}
for (Walk t37104(({ const Value t37105 = world_22160; ({ const Value t37106[] = {Value((num(X0_22294->v) - 30.0)), add(X1_22295->v, Value(440.0))}; invoke(t37105, NM(664), SITE(23740), t37106, uint32_t(2)); }); })); t37104.next();) { Value e_25232 = t37104.now();
if (less(get(e_25232, NM(370), SITE(23741)), Value(0.0), 1)) {
(void)({ Value t37107 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2237(t37107, e_25232, board10_22416->v, laneTxt_22417, f2636(get(e_25232, NM(103), SITE(23742)), world_22160, land2_22176)); });
}
}
(void)({ const Value t37108 = get(world_22160, NM(1515), SITE(23743)); ({ const Value t37109[] = {made(SHAPE(442), {Value((less(get(get(land2_22176->v, NM(843), SITE(23744)), NM(143), SITE(23745)), Value(0.5), 1) && less(get(get(land2_22176->v, NM(843), SITE(23746)), NM(1517), SITE(23747)), Value(2.0), 0))), own9_22166->v, vel_22167->v, time_22173->v, len3_22177->v, get(L5_22216->v, NM(65), SITE(23748)), here3_22186->v, doy_22205->v, get(get(land2_22176->v, NM(843), SITE(23749)), NM(117), SITE(23750)), get(land2_22176->v, NM(1455), SITE(23751))})}; invoke(t37108, NM(655), SITE(23752), t37109, uint32_t(1)); }); });
Value fuel2_22421 = get(st6_22161, NM(685), SITE(23753)); T6_22422->v = ({ const Value t37110 = get(land2_22176->v, NM(843), SITE(23754)); ({ const Value t37111[] = {made(SHAPE(443), {get(st6_22161, NM(83), SITE(23755)), own9_22166->v, vel_22167->v, time_22173->v, get(L5_22216->v, NM(65), SITE(23756)), ({ const Value t37112 = get(st6_22161, NM(843), SITE(23757)); !t37112.none() ? t37112 : Value(1.0); }), get(st6_22161, NM(677), SITE(23758)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_22169, Value(0.4), 1)), get(st6_22161, NM(1413), SITE(23759)), off3_22169, ({ const Value t37113 = get(st6_22161, NM(197), SITE(23760)); !truthy(t37113) ? t37113 : made(SHAPE(445), {lampK_22226->v, highK_22227->v}); }), get(st6_22161, NM(449), SITE(23761)), len3_22177->v, get(st6_22161, NM(174), SITE(23762)), get(st6_22161, NM(1519), SITE(23763)), made(SHAPE(446), {white2_22210->v, Value((less(doy_22205->v, Value(332.0), 1) && less(doy_22205->v, Value(359.0), 0)))}), get(st6_22161, NM(1520), SITE(23764)), get(st6_22161, NM(1521), SITE(23765)), get(st6_22161, NM(57), SITE(23766))})}; invoke(t37110, NM(655), SITE(23767), t37111, uint32_t(1)); }); }); out10_22423->v = get(T6_22422->v, NM(143), SITE(23768)); zMe_22424->v = Value((num(({ Value t37119 = G.D5_2645; add(t37119, Value(({ Value t37118 = ({ const Value t37114[] = {({ const Value t37115 = world_22160; ({ const Value t37116[] = {own9_22166->v}; invoke(t37115, NM(661), SITE(23769), t37116, uint32_t(1)); }); }), out10_22423->v}; call(G.oursAt_297, undefined, t37114, uint32_t(2)); }); (num(t37118) * (1.0 - num(({ const Value t37117[] = {off3_22169, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t37117, uint32_t(3)); })))); }))); })) - num(off3_22169))); me_22425->v = Value((num(f3_22179->v) / num(add(zMe_22424->v, dz_22171->v)))); Value laneZ2_22426 = Value(function(w2699, "laneZ2", 1, {world_22160}, 2));
stage2_22435->v = ({ const Value t37120 = get(T6_22422->v, NM(117), SITE(23770)); ({ const Value t37121[] = {Value(function(w2700, "", 1, {laneZ2_22426, Value(reinterpret_cast<uint64_t>(ride6_22429), 0), world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(mo_22165), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(need3_22224), 0), Value(reinterpret_cast<uint64_t>(bore2_22223), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22219), 0), Value(reinterpret_cast<uint64_t>(onGround_22222), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), Value(reinterpret_cast<uint64_t>(eye5_22187), 0), Value(reinterpret_cast<uint64_t>(note2_22264), 0), Value(reinterpret_cast<uint64_t>(rests_22162), 0), Value(reinterpret_cast<uint64_t>(LIT6_22301), 0), Value(reinterpret_cast<uint64_t>(facing_22203), 0), Value(reinterpret_cast<uint64_t>(w_22163), 0)}, 2))}; invoke(t37120, NM(16), SITE(23771), t37121, uint32_t(1)); }); });
(void)({ const Value t37122 = stage2_22435->v; ({ const Value t37123[] = {listed({Value((num(zMe_22424->v) - 0.01)), self2_22443})}; invoke(t37122, NM(2), SITE(23772), t37123, uint32_t(1)); }); });
{
Value i_25235 = ({ Value t37125; t37125 = ({ const Value t37126 = fuel2_22421; if (t37126.none()) goto L37124; get(t37126, NM(756), SITE(23773)); }); L37124: t37125; }); Value at19_25236 = (truthy(({ const Value t37127 = i_25235; !truthy(t37127) ? t37127 : Value((std::fabs((num(get(i_25235, NM(103), SITE(23774))) - num(own9_22166->v))) < 300.0)); })) ? i_25235 : null); Value here_2_25237 = ({ const bool t37129 = (!!truthy(at19_25236) && less(v_22168->v, Value(0.3), 0)); !t37129 ? Value(t37129) : ({ const Value t37128[] = {Value((num(own9_22166->v) - num(get(at19_25236, NM(103), SITE(23775))))), off3_22169}; call(G.inYard_2026, undefined, t37128, uint32_t(2)); }); }); Value id_25239 = get(get(world_22160, NM(104), SITE(23776)), NM(80), SITE(23777));
(void)({ const Value t37130 = get(land2_22176->v, NM(1524), SITE(23778)); ({ const Value t37131[] = {made(SHAPE(447), {own9_22166->v, vel_22167->v, get(st6_22161, NM(858), SITE(23779)), time_22173->v, fuel2_22421, len3_22177->v, off3_22169, here_2_25237, made(SHAPE(446), {white2_22210->v, Value((less(doy_22205->v, Value(332.0), 1) && less(doy_22205->v, Value(359.0), 0)))})})}; invoke(t37130, NM(655), SITE(23780), t37131, uint32_t(1)); }); });
(void)({ const Value t37132 = get(land2_22176->v, NM(1093), SITE(23781)); ({ const Value t37133[] = {made(SHAPE(448), {Value((num(s2_22181->v) - num(({ const Value t37137 = ({ Value t37135; t37135 = ({ const Value t37136 = at19_25236; if (t37136.none()) goto L37134; get(t37136, NM(103), SITE(23782)); }); L37134: t37135; }); truthy(t37137) ? t37137 : Value(0.0); })))), dz_22171->v, time_22173->v, v_22168->v, here_2_25237, listed({Value(f2702(get(box11_22159, NM(7), SITE(23783)), s2_22181, carX_22189, dz_22171, f3_22179, at19_25236)), Value(f2702(right2_22193->v, s2_22181, carX_22189, dz_22171, f3_22179, at19_25236))}), ({ const Value t37147 = at19_25236; !truthy(t37147) ? t37147 : (({ Value t37146 = ({ Value t37144; t37144 = ({ const Value t37145 = get(land2_22176->v, NM(1054), SITE(23792)); if (t37145.none()) goto L37143; get(t37145, NM(103), SITE(23793)); }); L37143: t37144; }); equal(t37146, get(at19_25236, NM(103), SITE(23794))); }) ? get(land2_22176->v, NM(1054), SITE(23784)) : ({ const Value t37142 = made(SHAPE(449), {get(at19_25236, NM(103), SITE(23785)), (equal(get(at19_25236, NM(83), SITE(23786)), TX(55)) ? TX(55) : TX(54)), get(at19_25236, NM(516), SITE(23787)), (equal(get(at19_25236, NM(83), SITE(23789)), TX(55)) ? get(G.WC_2129, NM(1083), SITE(23788)) : ({ const Value t37138[] = {world_22160, at19_25236}; call(G.doorOf_2116, undefined, t37138, uint32_t(2)); })), (equal(get(at19_25236, NM(83), SITE(23790)), TX(55)) ? null : ({ const Value t37139[] = {world_22160, at19_25236}; call(G.roomOf_2110, undefined, t37139, uint32_t(2)); })), ({ const Value t37140[] = {id_25239, at19_25236}; call(G.roofTop_2115, undefined, t37140, uint32_t(2)); }), ({ const Value t37141[] = {id_25239, at19_25236}; call(G.reachOf_1257, undefined, t37141, uint32_t(2)); })}); set(land2_22176->v, NM(1054), t37142, SITE(23791)); t37142; })); }), (truthy(({ const Value t37150 = at19_25236; !truthy(t37150) ? t37150 : ({ const bool t37149 = less(off3_22169, Value(8.0), 1); t37149 ? Value(t37149) : ({ const Value t37148[] = {Value((num(own9_22166->v) - num(get(at19_25236, NM(103), SITE(23796))))), off3_22169}; call(G.inYard_2026, undefined, t37148, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(own9_22166->v) - num(get(at19_25236, NM(103), SITE(23795))))), zMe_22424->v, len3_22177->v}) : null), made(SHAPE(451), {id_25239, Value((!!truthy(at19_25236) && !!truthy(({ Value t37152; t37152 = ({ const Value t37153 = get(world_22160, NM(104), SITE(23797)); const Value t37154 = get(t37153, NM(601), SITE(23798)); if (t37154.none()) goto L37151; ({ const Value t37155[] = {world_22160, get(at19_25236, NM(103), SITE(23799))}; call(t37154, t37153, t37155, uint32_t(2)); }); }); L37151: t37152; })))), (truthy(({ const Value t37159 = ({ const Value t37156 = get(get(world_22160, NM(104), SITE(23801)), NM(601), SITE(23802)); !truthy(t37156) ? t37156 : at19_25236; }); !truthy(t37159) ? t37159 : ({ const Value t37157 = get(world_22160, NM(104), SITE(23803)); ({ const Value t37158[] = {world_22160, get(at19_25236, NM(103), SITE(23804))}; invoke(t37157, NM(601), SITE(23805), t37158, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22186->v, NM(608), SITE(23800))), (less(get(here3_22186->v, NM(486), SITE(23807)), Value(0.1), 1) ? Value(0.0) : get(here3_22186->v, NM(542), SITE(23806))), Value((less(get(here3_22186->v, NM(486), SITE(23808)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22210->v, get(L5_22216->v, NM(65), SITE(23809)), Value(Jmod(num(get(st6_22161, NM(174), SITE(23810))), 24.0)), ({ const Value t37164 = ({ const Value t37163 = ({ Value t37161; t37161 = ({ const Value t37162 = get(here3_22186->v, NM(505), SITE(23811)); if (t37162.none()) goto L37160; get(t37162, NM(1119), SITE(23812)); }); L37160: t37161; }); !t37163.none() ? t37163 : get(here3_22186->v, NM(505), SITE(23813)); }); !t37164.none() ? t37164 : Value(3.0); }), ({ const Value t37165 = get(here3_22186->v, NM(1271), SITE(23814)); truthy(t37165) ? t37165 : Value(0.0); }), doy_22205->v, ({ const Value t37166 = get(st6_22161, NM(1162), SITE(23815)); truthy(t37166) ? t37166 : Value(0.0); }), Value(!!truthy(get(st6_22161, NM(1023), SITE(23816)))), get(L5_22216->v, NM(501), SITE(23817))})})}; invoke(t37132, NM(655), SITE(23818), t37133, uint32_t(1)); }); });
}
for (Walk t37167(stations_22313->v); t37167.next();) { Value i_25241 = t37167.now();
if (truthy(get(i_25241, NM(504), SITE(23819)))) {
{
Value q2_25242 = (truthy(({ const Value t37170 = ({ const Value t37168 = fuel2_22421; !truthy(t37168) ? t37168 : get(fuel2_22421, NM(756), SITE(23820)); }); !truthy(t37170) ? t37170 : Value((std::fabs(({ Value t37169 = get(get(fuel2_22421, NM(756), SITE(23821)), NM(103), SITE(23822)); (num(t37169) - num(get(i_25241, NM(103), SITE(23823)))); })) < 1.0)); })) ? fuel2_22421 : null);
(void)({ const Value t37171 = stage2_22435->v; ({ Arr* t37172 = array(3); spread(t37172, (equal(get(i_25241, NM(83), SITE(23829)), TX(55)) ? f1294(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), i_25241) : ({ Value t37177 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f1267(t37177, i_25241, q2_25242, (({ Value t37176 = ({ Value t37174; t37174 = ({ const Value t37175 = get(get(land2_22176->v, NM(1093), SITE(23825)), NM(1145), SITE(23826)); if (t37175.none()) goto L37173; get(t37175, NM(103), SITE(23827)); }); L37173: t37174; }); equal(t37176, get(i_25241, NM(103), SITE(23828))); }) ? get(land2_22176->v, NM(1093), SITE(23824)) : null)); }))); spread(t37172, ({ const Value t37178 = get(land2_22176->v, NM(1524), SITE(23830)); ({ const Value t37179[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), i_25241}; invoke(t37178, NM(1484), SITE(23831), t37179, uint32_t(2)); }); })); spread(t37172, (({ Value t37185 = ({ Value t37183; t37183 = ({ const Value t37184 = get(get(land2_22176->v, NM(1093), SITE(23834)), NM(1145), SITE(23835)); if (t37184.none()) goto L37182; get(t37184, NM(103), SITE(23836)); }); L37182: t37183; }); equal(t37185, get(i_25241, NM(103), SITE(23837))); }) ? ({ const Value t37180 = get(land2_22176->v, NM(1093), SITE(23832)); ({ const Value t37181[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37180, NM(1484), SITE(23833), t37181, uint32_t(1)); }); }) : Value(array()))); const Value t37172r = invoke(t37171, NM(2), SITE(23838), t37172->a, uint32_t(t37172->n)); keep(t37172); t37172r; }); });
if (truthy(q2_25242)) {
{
Value p_25243 = f1280(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), i_25241, q2_25242, own9_22166->v, len3_22177->v, undefined);
if (truthy(p_25243)) {
(void)({ const Value t37186 = stage2_22435->v; ({ const Value t37187[] = {p_25243}; invoke(t37186, NM(2), SITE(23839), t37187, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37188(near14_22310->v); t37188.next();) { Value g_25244 = t37188.now();
if (((equal(get(g_25244, NM(83), SITE(23840)), TX(62)) && less(get(g_25244, NM(103), SITE(23841)), X1_22295->v, 0)) && less(get(g_25244, NM(101), SITE(23842)), X0_22294->v, 1))) {
(void)({ const Value t37189 = stage2_22435->v; ({ const Value t37190[] = {listed({Value(27.4), Value(function(w2703, "", 0, {world_22160, g_25244, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))})}; invoke(t37189, NM(2), SITE(23843), t37190, uint32_t(1)); }); });
}
}
(void)({ const Value t37191 = stage2_22435->v; ({ Arr* t37192 = array(2); spread(t37192, ({ const Value t37193 = get(world_22160, NM(1515), SITE(23844)); ({ const Value t37194[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37193, NM(1484), SITE(23845), t37194, uint32_t(1)); }); })); spread(t37192, f831(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266))); const Value t37192r = invoke(t37191, NM(2), SITE(23846), t37192->a, uint32_t(t37192->n)); keep(t37192); t37192r; }); });
if (truthy(get(get(world_22160, NM(104), SITE(23847)), NM(1484), SITE(23848)))) {
(void)({ const Value t37195 = stage2_22435->v; ({ Arr* t37196 = array(1); spread(t37196, ({ const Value t37197 = get(world_22160, NM(104), SITE(23849)); ({ const Value t37198[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37197, NM(1484), SITE(23850), t37198, uint32_t(1)); }); })); const Value t37196r = invoke(t37195, NM(2), SITE(23851), t37196->a, uint32_t(t37196->n)); keep(t37196); t37196r; }); });
}
if (truthy(WX_22217->v)) {
(void)({ const Value t37199 = stage2_22435->v; ({ Arr* t37200 = array(1); spread(t37200, ({ const Value t37201 = WX_22217->v; ({ const Value t37202[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), made(SHAPE(452), {get(T6_22422->v, NM(117), SITE(23852)), laneZ2_22426, f2590(own9_22166->v, zMe_22424->v, carX_22189, s2_22181, f3_22179, dz_22171), me_22425->v, zMe_22424->v, len3_22177->v, lamps4_22229->v})}; invoke(t37201, NM(1484), SITE(23853), t37202, uint32_t(2)); }); })); const Value t37200r = invoke(t37199, NM(2), SITE(23854), t37200->a, uint32_t(t37200->n)); keep(t37200); t37200r; }); });
}
(void)({ const Value t37203 = stage2_22435->v; ({ Arr* t37204 = array(1); spread(t37204, f2232(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), time_22173->v)); const Value t37204r = invoke(t37203, NM(2), SITE(23855), t37204->a, uint32_t(t37204->n)); keep(t37204); t37204r; }); });
{
Value d_25245 = ({ const Value t37205[] = {world_22160}; call(G.dustOf_2548, undefined, t37205, uint32_t(1)); });
(void)({ const Value t37206 = d_25245; ({ const Value t37207[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), T6_22422->v, made(SHAPE(453), {own9_22166->v, vel_22167->v, zMe_22424->v, len3_22177->v, Value(less(off3_22169, Value(0.4), 1)), white2_22210->v, ({ const Value t37208 = get(st6_22161, NM(661), SITE(23856)); truthy(t37208) ? t37208 : Value(0.0); }), stopK_22228->v})}; invoke(t37206, NM(655), SITE(23857), t37207, uint32_t(3)); }); });
(void)({ const Value t37209 = stage2_22435->v; ({ Arr* t37210 = array(1); spread(t37210, ({ const Value t37211 = d_25245; ({ const Value t37212[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37211, NM(1484), SITE(23858), t37212, uint32_t(1)); }); })); const Value t37210r = invoke(t37209, NM(2), SITE(23859), t37210->a, uint32_t(t37210->n)); keep(t37210); t37210r; }); });
}
(void)f2525(Value(less(offAt_22413->v, Value(0.0), 0)), zMe_22424->v, offAt_22413, X0_22294, X1_22295, world_22160, blocked_22316, land2_22176, stop2_22314, near14_22310, f3_22179, dz_22171, PX_22194, PY_22195, hot3_22410, smear_22260, mo_22165, own9_22166, long4_22412, stage2_22435, tunnels_22312, stations_22313, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, s2_22181, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266, carX_22189, highK_22227);
if (less(offAt_22413->v, Value(0.0), 0)) {
{
for (Walk t37213(near14_22310->v); t37213.next();) { Value i_25246 = t37213.now();
if (((((equal(get(i_25246, NM(83), SITE(23860)), TX(614)) || equal(get(i_25246, NM(83), SITE(23861)), TX(594))) || equal(get(i_25246, NM(83), SITE(23862)), TX(369))) && (std::fabs((num(get(i_25246, NM(103), SITE(23863))) - num(own9_22166->v))) < 4.0)) && ({ Value t37214 = f2636(get(i_25246, NM(103), SITE(23864)), world_22160, land2_22176); less(t37214, Value((num(zMe_22424->v) - 0.9)), 0); }))) {
(void)({ const Value t37215 = stage2_22435->v; ({ const Value t37216[] = {listed({f2636(get(i_25246, NM(103), SITE(23865)), world_22160, land2_22176), Value(function(w2704, "", 0, {sign4_22418, i_25246, Value(reinterpret_cast<uint64_t>(hot3_22410), 0), world_22160, Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(board10_22416), 0), st6_22161, Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2))})}; invoke(t37215, NM(2), SITE(23866), t37216, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t37217 = stage2_22435->v; ({ const Value t37218[] = {Value(function(w2705, "", 2, {}, 2))}; invoke(t37217, NM(78), SITE(23867), t37218, uint32_t(1)); }); });
carY_22436->v = Value(f2591(get(here3_22186->v, NM(42), SITE(23868)), zMe_22424->v, yh_22191, H0_22188, f3_22179, dz_22171)); myX_22437->v = f2590(own9_22166->v, zMe_22424->v, carX_22189, s2_22181, f3_22179, dz_22171); pitch_22438->v = Value(std::atan((({ Value t37223 = ({ const Value t37219 = world_22160; ({ const Value t37220[] = {add(own9_22166->v, Value(1.3))}; invoke(t37219, NM(42), SITE(23869), t37220, uint32_t(1)); }); }); (num(t37223) - num(({ const Value t37221 = world_22160; ({ const Value t37222[] = {Value((num(own9_22166->v) - 1.3))}; invoke(t37221, NM(42), SITE(23870), t37222, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22160, own9_22166->v);
Value tones_22439 = Value(object()); double kin5_22440 = f60(world_22160, own9_22166->v); double myLamp_22441 = (truthy(kin5_22440) ? 0.0 : f2639(own9_22166->v, zMe_22424->v, LIT6_22301, near14_22310, L5_22216, doy_22205, world_22160, now4_22241, RG_22172)); mine7_22442->v = made(SHAPE(454), {Value(function(w2706, "tone", 1, {Value(kin5_22440), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(myLamp_22441), tones_22439, Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), st6_22161, Value(reinterpret_cast<uint64_t>(here3_22186), 0)}, 2)), f2546(own9_22166->v, myX_22437->v, off3_22169, world_22160, L5_22216, facing_22203, sunX_22200, w_22163, near14_22310), ({ const Value t37224[] = {({ const Value t37225[] = {({ const Value t37226[] = {({ const Value t37227[] = {get(G.C_30, NM(39), SITE(23871))}; call(G.hex5_2575, undefined, t37227, uint32_t(1)); }), get(L5_22216->v, NM(349), SITE(23872)), Value((0.38 * num(get(L5_22216->v, NM(68), SITE(23873)))))}; call(G.mixc3_2577, undefined, t37226, uint32_t(3)); }), ({ const Value t37228[] = {get(L5_22216->v, NM(104), SITE(23874)), G.BLACK8_2656, Value(0.2)}; call(G.mixc3_2577, undefined, t37228, uint32_t(3)); }), Value((0.6 * num(get(L5_22216->v, NM(65), SITE(23875)))))}; call(G.mixc3_2577, undefined, t37225, uint32_t(3)); })}; call(G.hexOf2_2638, undefined, t37224, uint32_t(1)); })});
if (truthy(get(st6_22161, NM(1528), SITE(23876)))) {
(void)({ const Value t37229 = st6_22161; ({ const Value t37230[] = {c2_22158->v, Value(function(w2707, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0)}, 2)), Value(function(w2708, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22442), 0)}, 2)), right2_22193->v}; invoke(t37229, NM(1528), SITE(23877), t37230, uint32_t(4)); }); });
}
for (Walk t37231(stage2_22435->v); t37231.next();) { Value p_25253 = t37231.now();
(void)({ const Value t37232 = p_25253; const Value t37233 = element(t37232, Value(1.0)); call(t37233, t37232, nullptr, uint32_t(0)); });
}
for (Walk t37234(get(T6_22422->v, NM(117), SITE(23878))); t37234.next();) { Value o_25254 = t37234.now();
if (truthy(({ const Value t37238 = ({ const Value t37237 = ({ const Value t37236 = ({ const bool t37235 = less(get(o_25254, NM(370), SITE(23879)), Value(0.0), 0); !t37235 ? Value(t37235) : get(o_25254, NM(399), SITE(23880)); }); !truthy(t37236) ? t37236 : get(o_25254, NM(1529), SITE(23881)); }); !truthy(t37237) ? t37237 : Value(less(get(o_25254, NM(103), SITE(23882)), own9_22166->v, 1)); }); !truthy(t37238) ? t37238 : Value((Jmod((num(time_22173->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25255 = f2699(o_25254, world_22160); Value x_25256 = f2590(get(o_25254, NM(103), SITE(23883)), z_25255, carX_22189, s2_22181, f3_22179, dz_22171); double d_25257 = (num(get(o_25254, NM(103), SITE(23884))) - num(own9_22166->v));
if ((less(x_25256, Value((num(right2_22193->v) - 6.0)), 0) || (d_25257 > 240.0))) {
continue;
}
(void)({ Value t37244 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); double t37245 = (num(right2_22193->v) - 3.0); double t37246 = (f2591(({ const Value t37239 = world_22160; ({ const Value t37240[] = {get(o_25254, NM(103), SITE(23885))}; invoke(t37239, NM(42), SITE(23886), t37240, uint32_t(1)); }); }), z_25255, yh_22191, H0_22188, f3_22179, dz_22171) - 6.0); double t37247 = (34.0 - (10.0 * num(({ const Value t37241[] = {Value((d_25257 / 240.0))}; call(G.clamp4_264, undefined, t37241, uint32_t(1)); })))); Value t37248 = G.LAMP4_2655; f2269(t37244, Value(t37245), t37246, t37247, t37248, ({ double t37243 = (0.75 - (0.4 * num(({ const Value t37242[] = {Value((d_25257 / 240.0))}; call(G.clamp4_264, undefined, t37242, uint32_t(1)); })))); (t37243 * (0.55 + (0.45 * num(get(L5_22216->v, NM(65), SITE(23887)))))); })); });
}
}
}
if (!truthy(inTunnel_22276->v)) {
{
Value l_25258 = Value(array());
{ Value X_25259 = X0_22294->v;
for (; less(lengthOf(l_25258, SITE(23888)), Value(4.0), 0); ) {
{
Value q2_25260 = ({ const Value t37250 = world_22160; ({ const Value t37251[] = {X_25259}; invoke(t37250, NM(455), SITE(23889), t37251, uint32_t(1)); }); });
(void)({ const Value t37252 = l_25258; ({ const Value t37253[] = {q2_25260}; invoke(t37252, NM(2), SITE(23890), t37253, uint32_t(1)); }); });
if ((less(get(q2_25260, NM(101), SITE(23891)), X1_22295->v, 3) || ({ Value t37254 = get(q2_25260, NM(101), SITE(23892)); less(t37254, X_25259, 2); }))) {
break;
}
(void)(X_25259 = add(get(q2_25260, NM(101), SITE(23893)), Value(0.01)));
}
} }
if (less(lengthOf(l_25258, SITE(23894)), Value(2.0), 0)) {
(void)f2569(get(({ const Value t37255 = world_22160; ({ const Value t37256[] = {s2_22181->v, Value(12.0)}; invoke(t37255, NM(81), SITE(23895), t37256, uint32_t(2)); }); }), NM(623), SITE(23896)), world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, near14_22310, smear_22260, RG_22172, stop2_22314, f3_22179, bot_22192, yh_22191, dz_22171, bare6_22207, white2_22210, rested_22377, N__22300, P15_22297, X1_22295, s2_22181, off3_22169, frost_22249, L5_22216, dry6_22250, now4_22241, ground8_22252, carX_22189, box11_22159, right2_22193, eye5_22187, c2_22158, PX_22194, PY_22195, WX_22217, pale2_22254, autumn2_22206, rock3_22253, line10_22255, LEAFS2_22244, stations_22313, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, land2_22176, v_22168, vel_22167, k_22178, H0_22188, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, snow2_22208, ra_22211, rb_22212, rt_22213, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266, snowy7_22248, LIT6_22301, rests_22162, SOFT11_22219, note2_22264, gone__22174, mo_22165, need3_22224, facing_22203, w_22163);
} else {
for (Walk t37257(l_25258); t37257.next();) { Value q2_25261 = t37257.now();
{
double zb_25262 = (Jmax(3.0, ({ double t37258 = (4.6 * num(f3_22179->v)); (t37258 / Jmax(1.0, (num(bot_22192->v) - num(yh_22191->v)))); })) - num(dz_22171->v)); Value zt_25263 = add(f2635(s2_22181->v, world_22160), Value(1.0)); Value a2_25265 = (equal(q2_25261, element(l_25258, 0.0)) ? Value((num(X0_22294->v) - 99.0)) : get(q2_25261, NM(461), SITE(23897))); Value b_25266 = (equal(q2_25261, element(l_25258, (num(lengthOf(l_25258, SITE(23899))) - 1.0))) ? add(X1_22295->v, Value(99.0)) : get(q2_25261, NM(101), SITE(23898)));
if (((({ Value t37259 = f2709(b_25266, zt_25263, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171); less(t37259, get(box11_22159, NM(7), SITE(23900)), 2); }) && ({ Value t37260 = f2709(b_25266, Value(zb_25262), PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171); less(t37260, get(box11_22159, NM(7), SITE(23901)), 2); })) || (less(f2709(a2_25265, zt_25263, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), right2_22193->v, 3) && less(f2709(a2_25265, Value(zb_25262), PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), right2_22193->v, 3)))) {
continue;
}
(void)({ const Value t37261 = c2_22158->v; invoke(t37261, NM(35), SITE(23902), nullptr, uint32_t(0)); });
(void)({ const Value t37262 = c2_22158->v; invoke(t37262, NM(119), SITE(23903), nullptr, uint32_t(0)); });
(void)({ const Value t37263 = c2_22158->v; ({ const Value t37264[] = {f2709(a2_25265, zt_25263, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), get(box11_22159, NM(8), SITE(23904))}; invoke(t37263, NM(326), SITE(23905), t37264, uint32_t(2)); }); });
(void)({ const Value t37265 = c2_22158->v; ({ const Value t37266[] = {f2709(b_25266, zt_25263, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), get(box11_22159, NM(8), SITE(23906))}; invoke(t37265, NM(276), SITE(23907), t37266, uint32_t(2)); }); });
(void)({ const Value t37267 = c2_22158->v; ({ const Value t37268[] = {f2709(b_25266, zt_25263, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), Value((f2591(({ const Value t37269 = world_22160; ({ const Value t37270[] = {s2_22181->v}; invoke(t37269, NM(42), SITE(23908), t37270, uint32_t(1)); }); }), zt_25263, yh_22191, H0_22188, f3_22179, dz_22171) - 14.0))}; invoke(t37267, NM(276), SITE(23909), t37268, uint32_t(2)); }); });
(void)({ const Value t37271 = c2_22158->v; ({ const Value t37272[] = {f2709(b_25266, Value(zb_25262), PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t37271, NM(276), SITE(23910), t37272, uint32_t(2)); }); });
(void)({ const Value t37273 = c2_22158->v; ({ const Value t37274[] = {f2709(a2_25265, Value(zb_25262), PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), add(bot_22192->v, Value(2.0))}; invoke(t37273, NM(276), SITE(23911), t37274, uint32_t(2)); }); });
(void)({ const Value t37275 = c2_22158->v; ({ const Value t37276[] = {f2709(a2_25265, zt_25263, PX_22194, box11_22159, right2_22193, carX_22189, s2_22181, f3_22179, dz_22171), Value((f2591(({ const Value t37277 = world_22160; ({ const Value t37278[] = {s2_22181->v}; invoke(t37277, NM(42), SITE(23912), t37278, uint32_t(1)); }); }), zt_25263, yh_22191, H0_22188, f3_22179, dz_22171) - 14.0))}; invoke(t37275, NM(276), SITE(23913), t37276, uint32_t(2)); }); });
(void)({ const Value t37279 = c2_22158->v; invoke(t37279, NM(277), SITE(23914), nullptr, uint32_t(0)); });
(void)({ const Value t37280 = c2_22158->v; invoke(t37280, NM(121), SITE(23915), nullptr, uint32_t(0)); });
(void)f2569(get(q2_25261, NM(199), SITE(23916)), world_22160, V5_22298, X0_22294, dX_22293, M7_22296, bridges_22311, tunnels_22312, near14_22310, smear_22260, RG_22172, stop2_22314, f3_22179, bot_22192, yh_22191, dz_22171, bare6_22207, white2_22210, rested_22377, N__22300, P15_22297, X1_22295, s2_22181, off3_22169, frost_22249, L5_22216, dry6_22250, now4_22241, ground8_22252, carX_22189, box11_22159, right2_22193, eye5_22187, c2_22158, PX_22194, PY_22195, WX_22217, pale2_22254, autumn2_22206, rock3_22253, line10_22255, LEAFS2_22244, stations_22313, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, land2_22176, v_22168, vel_22167, k_22178, H0_22188, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, snow2_22208, ra_22211, rb_22212, rt_22213, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266, snowy7_22248, LIT6_22301, rests_22162, SOFT11_22219, note2_22264, gone__22174, mo_22165, need3_22224, facing_22203, w_22163);
(void)({ const Value t37281 = c2_22158->v; invoke(t37281, NM(40), SITE(23917), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2525(Value(false), undefined, offAt_22413, X0_22294, X1_22295, world_22160, blocked_22316, land2_22176, stop2_22314, near14_22310, f3_22179, dz_22171, PX_22194, PY_22195, hot3_22410, smear_22260, mo_22165, own9_22166, long4_22412, stage2_22435, tunnels_22312, stations_22313, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, s2_22181, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, clearOf_22317, kit__22266, carX_22189, highK_22227);
if (truthy(mo_22165->v)) {
{
(void)({ const Value t37282 = mo_22165->v; ({ const Value t37283[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37282, NM(450), SITE(23918), t37283, uint32_t(1)); }); });
(void)({ const Value t37284 = mo_22165->v; ({ const Value t37285[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37284, NM(879), SITE(23919), t37285, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22276->v)) {
{
for (Walk t37286(stations_22313->v); t37286.next();) { Value i_25269 = t37286.now();
if ((std::fabs((num(get(i_25269, NM(103), SITE(23920))) - num(s2_22181->v))) < 400.0)) {
for (Walk t37287(({ const Value t37289[] = {i_25269}; call(G.yardLamps_2034, undefined, t37289, uint32_t(1)); })); t37287.next();) { const Value t37288 = t37287.now(); needObject(t37288); Value d_25270 = get(t37288, NM(780), SITE(23921)); Value z_25271 = get(t37288, NM(522), SITE(23922));
(void)({ Value t37291 = add(get(i_25269, NM(103), SITE(23923)), d_25270); Value t37292 = ({ const Value t37290[] = {get(L5_22216->v, NM(65), SITE(23924)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37290, uint32_t(3)); }); f2566(t37291, z_25271, 7.4, t37292, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22171, X0_22294, X1_22295, f3_22179, smear_22260, PX_22194, PY_22195, world_22160, line10_22255, c2_22158, box11_22159, glare2_22233, carX_22189, s2_22181, yh_22191, H0_22188, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, land2_22176, v_22168, vel_22167, k_22178, bot_22192, L5_22216, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); });
}
}
}
}
}
Value pools5_22447 = Value(array());
if (less(glare2_22233->v, Value(0.015), 1)) {
{
double far_2_25317 = ({ double t37295 = ({ double t37293 = (1.0 - (0.75 * num(get(L5_22216->v, NM(1255), SITE(23925))))); (t37293 * (1.0 - (0.5 * num(white2_22210->v)))); }); (t37295 * (1.0 - ({ double t37294 = (0.3 * num(LIT6_22301->v)); (t37294 * num(f2595(TX(486), RG_22172, ra_22211, rt_22213, rb_22212))); }))); });
if (truthy(lamps4_22229->v)) {
(void)({ Value t37299 = add(own9_22166->v, Value((num(len3_22177->v) * 0.47))); double t37300 = (((({ double t37297 = (less(off3_22169, Value(2.0), 1) ? 0.4 : 1.0); (t37297 * num(({ const Value t37296[] = {Value(4.4), Value(2.6), f2595(TX(486), RG_22172, ra_22211, rt_22213, rb_22212)}; call(G.mix3_265, undefined, t37296, uint32_t(3)); }))); }) * num(glare2_22233->v)) * Jmax(num(lampK_22226->v), num(highK_22227->v))) * far_2_25317); Value t37301 = ({ const Value t37298[] = {Value(80.0), Value(150.0), highK_22227->v}; call(G.mix3_265, undefined, t37298, uint32_t(3)); }); f2710(t37299, zMe_22424->v, Value(1.0), t37300, t37301, highK_22227->v, (less(len3_22177->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22171, f3_22179, PX_22194, PY_22195, world_22160, right2_22193, box11_22159, pools5_22447, c2_22158, yh_22191, white2_22210, L5_22216, carX_22189, RG_22172, here3_22186, edge8_22394, A3_22299, back6_22395, N__22300, bot_22192, s2_22181, H0_22188, ra_22211, rt_22213, rb_22212, M7_22296, X0_22294, dX_22293, P15_22297); });
}
double n3_25318 = 0.0;
for (Walk t37302(get(T6_22422->v, NM(117), SITE(23926))); t37302.next();) { Value o_25319 = t37302.now();
if ((((n3_25318 < 5.0) && (std::fabs((num(get(o_25319, NM(103), SITE(23927))) - num(s2_22181->v))) < 200.0)) && !(f2600(o_25319) || (less(get(o_25319, NM(174), SITE(23928)), Value(2.0), 1) && !truthy(get(o_25319, NM(1144), SITE(23929))))))) {
{
(n3_25318 = (n3_25318 + 1.0));
double b_25320 = ({ Value t37308 = f2601(o_25319, L5_22216, world_22160, need3_22224); (num(t37308) * num((equal(({ Value t37306; t37306 = ({ const Value t37307 = stop2_22314->v; if (t37307.none()) goto L37305; get(t37307, NM(83), SITE(23932)); }); L37305: t37306; }), TX(54)) ? ({ const Value t37303[] = {Value(std::fabs(({ double t37304 = (num(get(o_25319, NM(103), SITE(23930))) - 10.0); (t37304 - num(get(stop2_22314->v, NM(103), SITE(23931)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37303, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25320 > 0.02)) {
(void)({ Value t37311 = ({ Value t37310 = get(o_25319, NM(103), SITE(23933)); add(t37310, Value((({ Value t37309 = get(o_25319, NM(370), SITE(23934)); (num(t37309) * num(get(o_25319, NM(85), SITE(23935)))); }) * 0.47))); }); Value t37312 = f2699(o_25319, world_22160); Value t37313 = get(o_25319, NM(370), SITE(23936)); double t37314 = (((3.6 * num(glare2_22233->v)) * b_25320) * far_2_25317); f2710(t37311, t37312, t37313, t37314, Value(80.0), Value(0.0), (less(get(o_25319, NM(85), SITE(23937)), Value(2.6), 0) ? 0.0 : 0.55), dz_22171, f3_22179, PX_22194, PY_22195, world_22160, right2_22193, box11_22159, pools5_22447, c2_22158, yh_22191, white2_22210, L5_22216, carX_22189, RG_22172, here3_22186, edge8_22394, A3_22299, back6_22395, N__22300, bot_22192, s2_22181, H0_22188, ra_22211, rt_22213, rb_22212, M7_22296, X0_22294, dX_22293, P15_22297); });
}
}
}
}
}
}
if (truthy(WX_22217->v)) {
(void)f2509(Value(function(w2717, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22217), 0), Value(reinterpret_cast<uint64_t>(myX_22437), 0), Value(reinterpret_cast<uint64_t>(carY_22436), 0), Value(reinterpret_cast<uint64_t>(me_22425), 0), Value(reinterpret_cast<uint64_t>(zMe_22424), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), laneZ2_22426, Value(reinterpret_cast<uint64_t>(T6_22422), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(highK_22227), 0), st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2)), inTunnel_22276, tunnels_22312, c2_22158, box11_22159, right2_22193, bot_22192, X0_22294, X1_22295, PX_22194, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
} else {
if (less(get(here3_22186->v, NM(542), SITE(23938)), Value(0.02), 1)) {
{
double n3_25321 = Jround((((70.0 * num(get(here3_22186->v, NM(542), SITE(23939)))) * num(w_22163->v)) / 440.0)); double fall3_25322 = (truthy(get(here3_22186->v, NM(486), SITE(23940))) ? 1.4 : 6.5); Value rel_25323 = add(vel_22167->v, get(here3_22186->v, NM(505), SITE(23941))); double a2_25324 = (truthy(get(here3_22186->v, NM(486), SITE(23942))) ? 0.5 : 0.3);
(void)({ Value t37320 = c2_22158->v; ({ const Value t37319 = ({ Value t37318 = c2_22158->v; ({ const Value t37317 = ({ const Value t37315[] = {({ const Value t37316[] = {get(L5_22216->v, NM(49), SITE(23943)), G.WHITE10_2653, Value((truthy(get(here3_22186->v, NM(486), SITE(23944))) ? 0.7 : 0.35))}; call(G.mixc3_2577, undefined, t37316, uint32_t(3)); }), Value(a2_25324)}; call(G.css2_2576, undefined, t37315, uint32_t(2)); }); set(t37318, NM(289), t37317, SITE(23945)); t37317; }); }); set(t37320, NM(27), t37319, SITE(23946)); t37319; }); });
(void)({ Value t37322 = c2_22158->v; ({ const double t37321 = (truthy(get(here3_22186->v, NM(486), SITE(23947))) ? 1.3 : 0.8); set(t37322, NM(290), Value(t37321), SITE(23948)); t37321; }); });
(void)({ const Value t37323 = c2_22158->v; invoke(t37323, NM(119), SITE(23949), nullptr, uint32_t(0)); });
double expo_25325 = (truthy(get(here3_22186->v, NM(486), SITE(23950))) ? 0.012 : 0.028);
{ double i_25326 = 0.0;
for (; (i_25326 < n3_25321); (i_25326 = (i_25326 + 1.0))) {
{
double z_25327 = (14.0 + (70.0 * num(({ const Value t37325[] = {Value(12.0), Value(i_25326)}; call(G.hash_268, undefined, t37325, uint32_t(2)); })))); double m3_25328 = (num(f3_22179->v) / num(add(Value(z_25327), dz_22171->v))); double W9_25329 = ((num(w_22163->v) / m3_25328) + 6.0); double HH2_25330 = ((num(h4_22164) / m3_25328) + 4.0); double px3_25331 = Jmod((Jmod(({ double t37327 = (num(({ const Value t37326[] = {Value(13.0), Value(i_25326)}; call(G.hash_268, undefined, t37326, uint32_t(2)); })) * W9_25329); (t37327 - num(add(s2_22181->v, f2589(TX(1462), get(here3_22186->v, NM(505), SITE(23951)), gone__22174)))); }), W9_25329) + W9_25329), W9_25329); double py2_25332 = Jmod((Jmod(({ double t37331 = ({ double t37329 = (num(({ const Value t37328[] = {Value(14.0), Value(i_25326)}; call(G.hash_268, undefined, t37328, uint32_t(2)); })) * HH2_25330); (t37329 + (num(time_22173->v) * fall3_25322)); }); (t37331 + (truthy(get(here3_22186->v, NM(486), SITE(23952))) ? (std::sin(({ double t37330 = (num(time_22173->v) * 0.9); (t37330 + i_25326); })) * 0.4) : 0.0)); }), HH2_25330) + HH2_25330), HH2_25330); double x_25333 = (num(add(get(box11_22159, NM(7), SITE(23953)), Value((px3_25331 * m3_25328)))) - (3.0 * m3_25328)); double y_25334 = (num(add(get(box11_22159, NM(8), SITE(23954)), Value((py2_25332 * m3_25328)))) - (2.0 * m3_25328)); Value lx2_25335 = ({ const Value t37332[] = {Value(((num(rel_25323) * expo_25325) * m3_25328)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37332, uint32_t(3)); }); double ly2_25336 = Jmax(1.0, ((fall3_25322 * expo_25325) * m3_25328));
(void)({ const Value t37333 = c2_22158->v; ({ const Value t37334[] = {Value(x_25333), Value(y_25334)}; invoke(t37333, NM(326), SITE(23955), t37334, uint32_t(2)); }); });
(void)({ const Value t37335 = c2_22158->v; ({ const Value t37336[] = {add(Value(x_25333), lx2_25335), Value((y_25334 - ly2_25336))}; invoke(t37335, NM(276), SITE(23956), t37336, uint32_t(2)); }); });
}
} }
(void)({ const Value t37337 = c2_22158->v; invoke(t37337, NM(291), SITE(23957), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22160, NM(104), SITE(23958)), NM(1062), SITE(23959)))) {
(void)({ const Value t37338 = get(world_22160, NM(104), SITE(23960)); ({ const Value t37339[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)}; invoke(t37338, NM(1062), SITE(23961), t37339, uint32_t(1)); }); });
}
(void)({ Value t37344 = f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); f2273(t37344, (({ double t37343 = ({ Value t37342 = ({ const Value t37340 = get(land2_22176->v, NM(287), SITE(23962)); ({ const Value t37341[] = {Value(f60(world_22160, own9_22166->v)), own9_22166->v, time_22173->v}; invoke(t37340, NM(655), SITE(23963), t37341, uint32_t(3)); }); }); (num(t37342) * num(get(L5_22216->v, NM(502), SITE(23964)))); }); (t37343 * (1.0 - (0.3 * num(get(here3_22186->v, NM(551), SITE(23965)))))); }) * 0.6)); });
(void)f463();
(void)({ const Value t37345 = c2_22158->v; invoke(t37345, NM(40), SITE(23966), nullptr, uint32_t(0)); });
return made(SHAPE(455), {place9_22182, white2_22210->v, myX_22437->v, carY_22436->v, me_22425->v, out10_22423->v, get(mine7_22442->v, NM(66), SITE(23967)), L5_22216->v, Value(Jmax(num(lampK_22226->v), num(highK_22227->v))), Value(auto3_22225), get(mine7_22442->v, NM(372), SITE(23968)), get(mine7_22442->v, NM(190), SITE(23969))});
}
Value w2279(const Call& c) { (void)c;  return Value(f2279(c[0], c[1], c[2], c[3])); }
// function 82608
Value w2289(const Call& c) { Globals& G = *now_; (void)c;     Value d_22541 = c[0]; 
return Value((num(d_22541) - ({ double t37573 = G.TAU35_2639; (t37573 * Jround((num(d_22541) / G.TAU35_2639))); })));
}
// down5 83355
Value f2322(Value j_22814, double u_22815, double i0_22735, double dx_22734, Value way4_22786, Value from4_22741, Value world_22160, double n3_22732, Value x02_22737, Box* SP_22261, Box* PX_22194, Value z2_22749, Value Y2_22738, Box* PY_22195, Value R6_22742, Box* land2_22176, Box* f3_22179, Value z_22733, Value R22_22751, double dx2_22750, double G23_22793, Box* carX_22189, Box* s2_22181, Box* dz_22171, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double X_22816 = (num(add(Value(i0_22735), j_22814)) * dx_22734); Value own10_22817 = ({ const Value t38176[] = {Value(f2319(X_22816, j_22814, way4_22786, R6_22742, land2_22176, n3_22732, f3_22179, i0_22735, dx_22734, z_22733, z2_22749, R22_22751, dx2_22750, world_22160)), Value(0.12), Value((num(from4_22741) * 0.8))}; call(G.ease_267, undefined, t38176, uint32_t(3)); }); double k2_22818 = ({ double t38179 = ({ double t38177 = (u_22815 * num(own10_22817)); (t38177 * (0.62 + (0.38 * num(f2321(X_22816, G23_22793, way4_22786, R6_22742, land2_22176, n3_22732, f3_22179, dx_22734, z_22733, z2_22749, R22_22751, dx2_22750, world_22160))))); }); (t38179 * (1.0 + (0.22 * num(({ const Value t38178[] = {get(world_22160, NM(516), SITE(24413)), Value((1747.0 + n3_22732)), Value((X_22816 / 7.0))}; call(G.noise_269, undefined, t38178, uint32_t(3)); }))))); });
return listed({({ const Value t38180[] = {add(x02_22737, Value((num(j_22814) * num(SP_22261->v)))), f2590(Value(X_22816), z2_22749, carX_22189, s2_22181, f3_22179, dz_22171), Value(k2_22818)}; call(G.mix3_265, undefined, t38180, uint32_t(3)); }), ({ const Value t38181[] = {element(Y2_22738, j_22814), Value(({ Value t38182 = element(Y2_22738, j_22814); Jmax(num(t38182), f2591(f2316(X_22816, R22_22751, land2_22176, n3_22732, f3_22179, dx2_22750, world_22160), z2_22749, yh_22191, H0_22188, f3_22179, dz_22171)); })), Value(k2_22818)}; call(G.mix3_265, undefined, t38181, uint32_t(3)); })});
}
// function 84175
Value w2398(const Call& c) { (void)c;   const double u_23383 = num(c.fn->held_()[0]);  Value v2_23387 = c[0]; 
return Value((num(v2_23387) * u_23383));
}
// dim15 85298
Value f2469(Value q2_23966, Value a2_23967, Box* tone3_22259, Value z_23957, Box* L5_22216, Box* ground8_22252, Box* airy2_22257, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(a2_23967)) a2_23967 = Value(0.0); 
return ({ const Value t41163[] = {({ const Value t41164[] = {({ const Value t41165[] = {f2611(z_23957, ({ const Value t41166 = L5_22216->v; ({ const Value t41167[] = {({ const Value t41168[] = {q2_23966}; call(G.hex5_2575, undefined, t41168, uint32_t(1)); })}; invoke(t41166, NM(193), SITE(26109), t41167, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(26110)), Value((0.35 * num(get(L5_22216->v, NM(65), SITE(26111)))))}; call(G.mixc3_2577, undefined, t41165, uint32_t(3)); }), G.BLACK8_2656, a2_23967}; call(G.mixc3_2577, undefined, t41164, uint32_t(3)); })}; call(G.css2_2576, undefined, t41163, uint32_t(1)); });
}
Value w2469(const Call& c) { (void)c; Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23957 = c.fn->held_()[1]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22161 = c.fn->held_()[5]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2469(c[0], c[1], tone3_22259, z_23957, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); }
// function 85723
Value w2497(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_24114 = c.fn->held_()[2]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22160 = c.fn->held_()[4]; Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_24113 = c.fn->held_()[11]; const double m3_24117 = num(c.fn->held_()[12]);  Value X_24125 = c[0]; Value i_24126 = c[1]; 
const Value t41588 = listOf(f2495(X_24125, PX_22194, zf_24114, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); Value x_24127 = element(t41588, 0.0); Value y_24128 = element(t41588, 1.0);
(void)({ const Value t41589 = c2_22158->v; const Value t41590 = element(t41589, (truthy(i_24126) ? TX(257) : TX(258))); ({ const Value t41591[] = {x_24127, Value((num(y_24128) - f2496(X_24125, g_24113, m3_24117)))}; call(t41590, t41589, t41591, uint32_t(2)); }); });
return undefined;
}
// shines 86375
Value f2555(Value q2_24517, Value T_2_24502, Box* L5_22216, Value z_24484, Box* airy2_22257, Value st6_22161, Box* here3_22186, double kin6_24488, Box* tone3_22259, Value o_24483, double lit__24489, Box* ground8_22252) { Globals& G = *now_; 
Value b_24518 = f2551(q2_24517, L5_22216, z_24484, airy2_22257, st6_22161, here3_22186); Value l_24519 = listed({made(SHAPE(487), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t42632[] = {({ const Value t42633[] = {b_24518, f2551(f2550(TX(309), kin6_24488, tone3_22259, z_24484, L5_22216, o_24483, lit__24489, ground8_22252, airy2_22257, st6_22161, here3_22186), L5_22216, z_24484, airy2_22257, st6_22161, here3_22186), Value(0.55)}; call(G.mixc3_2577, undefined, t42633, uint32_t(3)); })}; call(G.css2_2576, undefined, t42632, uint32_t(1)); })})});
if (truthy(T_2_24502)) {
(void)({ const Value t42634 = l_24519; ({ const Value t42635[] = {made(SHAPE(488), {get(T_2_24502, NM(7), SITE(27010)), get(T_2_24502, NM(8), SITE(27011)), get(T_2_24502, NM(152), SITE(27012)), ({ const Value t42636[] = {({ const Value t42637[] = {b_24518, ({ const Value t42638[] = {get(T_2_24502, NM(186), SITE(27013))}; call(G.hex5_2575, undefined, t42638, uint32_t(1)); }), Value(0.55)}; call(G.mixc3_2577, undefined, t42637, uint32_t(3)); })}; call(G.css2_2576, undefined, t42636, uint32_t(1)); })})}; invoke(t42634, NM(2), SITE(27014), t42635, uint32_t(1)); }); });
}
return l_24519;
}
// signAt 82749
Value f2636(Value X_24947, Value world_22160, Box* land2_22176) { Globals& G = *now_; 
Value q2_24948 = ({ const Value t43498 = world_22160; ({ const Value t43499[] = {X_24947}; invoke(t43498, NM(661), SITE(27463), t43499, uint32_t(1)); }); });
return ({ Value t43504 = ({ const Value t43500[] = {q2_24948}; call(G.farOf_299, undefined, t43500, uint32_t(1)); }); add(t43504, ({ const Value t43501[] = {q2_24948, Value((-1.0)), ({ const Value t43502 = get(land2_22176->v, NM(271), SITE(27464)); ({ const Value t43503[] = {X_24947, Value((-1.0))}; invoke(t43502, NM(740), SITE(27465), t43503, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t43501, uint32_t(3)); })); });
}
// shoreFrom 82904
Value f2661(Value sea2_25014, double N8_25015, Value FAR__25016, Value edge9_25017, Value FAR17_22329) { if (missing(FAR__25016)) FAR__25016 = FAR17_22329; if (missing(edge9_25017)) edge9_25017 = null; 
double P16_25018 = 70.0;
Value d_25019 = Value(1000000000.0);
{ double i_25020 = (-P16_25018);
for (; (i_25020 < N8_25015); (i_25020 = (i_25020 + 1.0))) {
{
(void)(d_25019 = (truthy(({ const Value t43593[] = {Value(i_25020)}; call(sea2_25014, undefined, t43593, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43592 = d_25019; truthy(t43592) ? t43592 : Value(!truthy(edge9_25017)); })) ? add(d_25019, Value(1.0)) : ({ const Value t43591[] = {Value(i_25020), Value(1.0)}; call(edge9_25017, undefined, t43591, uint32_t(2)); }))));
if ((i_25020 >= 0.0)) {
(void)({ double t43595 = i_25020; ({ const Value t43594 = d_25019; put(FAR__25016, Value(t43595), t43594); t43594; }); });
}
}
} }
(void)(d_25019 = Value(1000000000.0));
{ double i_25021 = ((N8_25015 - 1.0) + P16_25018);
for (; (i_25021 >= 0.0); (i_25021 = (i_25021 - 1.0))) {
{
(void)(d_25019 = (truthy(({ const Value t43599[] = {Value(i_25021)}; call(sea2_25014, undefined, t43599, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t43598 = d_25019; truthy(t43598) ? t43598 : Value(!truthy(edge9_25017)); })) ? add(d_25019, Value(1.0)) : ({ const Value t43597[] = {Value(i_25021), Value((-1.0))}; call(edge9_25017, undefined, t43597, uint32_t(2)); }))));
if (((i_25021 < N8_25015) && ({ Value t43600 = d_25019; less(t43600, element(FAR__25016, i_25021), 0); }))) {
(void)({ double t43602 = i_25021; ({ const Value t43601 = d_25019; put(FAR__25016, Value(t43602), t43601); t43601; }); });
}
}
} }
return undefined;
}
// function 88689
Value w2767(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25588 = c.fn->held_()[0];  Value t_25601 = c[0]; 
return ({ const Value t44561[] = {world_25588, Value((num(({ Value t44562 = get(t_25601, NM(103), SITE(28276)); add(t44562, get(t_25601, NM(101), SITE(28277))); })) / 2.0))}; call(G.lookOf4_2786, undefined, t44561, uint32_t(2)); });
}
// joint2 89916
Value f2775(Value name_25638, Value front7_25639, Value tow_25640, Value can5_25641) { Globals& G = *now_; 
const Value t44574 = listOf(get(front7_25639, NM(418), SITE(28284))); Value x_25642 = element(t44574, 0.0); Value t_25643 = ({ Obj* t44575 = object(5); copyInto(t44575, tow_25640); t44575->put(NM(166), Value((num(get(tow_25640, NM(166), SITE(28285))) - num(x_25642)))); t44575->put(NM(158), Value((num(get(tow_25640, NM(158), SITE(28286))) - num(x_25642)))); t44575->put(NM(4), ({ const Value t44576 = get(tow_25640, NM(4), SITE(28287)); ({ const Value t44577[] = {Value(function(w2776, "", 1, {x_25642}, 2))}; invoke(t44576, NM(16), SITE(28288), t44577, uint32_t(1)); }); })); t44575->put(NM(394), listed({Value((num(element(get(tow_25640, NM(394), SITE(28289)), 0.0)) - num(x_25642))), element(get(tow_25640, NM(394), SITE(28290)), 1.0)})); Value{t44575}; });
for (Walk t44578(G.KEYS2_2836); t44578.next();) { Value k_25646 = t44578.now();
if (equal(Value(kindOf(element(t_25643, k_25646))), TX(495))) {
(void)({ const Value t44580 = ({ const Value t44579[] = {element(t_25643, k_25646), Value((-num(x_25642)))}; call(G.slide2_2835, undefined, t44579, uint32_t(2)); }); put(t_25643, k_25646, t44580); t44580; });
}
}
(void)({ const Value t44581[] = {front7_25639}; call(G.ready5_2837, undefined, t44581, uint32_t(1)); });
(void)({ const Value t44582[] = {t_25643}; call(G.ready5_2837, undefined, t44582, uint32_t(1)); });
(void)({ const Value t44584 = G.JOINT2_1683; const Value t44585 = name_25638; Value t44583 = element(t44584, t44585); if (!truthy(t44583)) { t44583 = Value(function(w2777, "", 0, {front7_25639, t_25643}, 2)); put(t44584, t44585, t44583); } t44583; });
if (truthy(can5_25641)) {
(void)({ const Value t44587 = G.CAN_1714; const Value t44588 = name_25638; Value t44586 = element(t44587, t44588); if (!truthy(t44586)) { t44586 = can5_25641; put(t44587, t44588, t44586); } t44586; });
}
return undefined;
}
// ok2 90454
bool f2806(double X_25860, Value K2_25820) { 
return less(({ const Value t45045 = get(K2_25820, NM(515), SITE(28603)); ({ const Value t45046[] = {Value(X_25860), Value(function(w2807, "", 1, {}, 2))}; invoke(t45045, NM(267), SITE(28604), t45046, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 90491
Value w2809(const Call& c) { (void)c;   const Value K2_25820 = c.fn->held_()[0]; const Value n3_25821 = c.fn->held_()[1]; const Value z_25822 = c.fn->held_()[2]; const Value i0_25823 = c.fn->held_()[3]; const Value N8_25824 = c.fn->held_()[4]; const Value x02_25825 = c.fn->held_()[5]; const Value dx_25826 = c.fn->held_()[6]; const Value SP_25827 = c.fn->held_()[7]; const Value Y_25828 = c.fn->held_()[8];   
return f2810(K2_25820, n3_25821, z_25822, i0_25823, N8_25824, x02_25825, dx_25826, SP_25827, Y_25828);
}
// function 92442
Value w2901(const Call& c) { (void)c;   const double a2_26511 = num(c.fn->held_()[0]); const double w_26512 = num(c.fn->held_()[1]);  Value K3_26531 = c[0]; Value P16_26532 = c[1]; 
(void)({ const Value t46345 = P16_26532; ({ const Value t46346[] = {Value(14.0), Value(function(w2902, "", 1, {Value(a2_26511), Value(w_26512), K3_26531}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46345, NM(197), SITE(29371), t46346, uint32_t(4)); }); });
(void)({ const Value t46347 = P16_26532; ({ const Value t46348[] = {Value((a2_26511 + (w_26512 / 2.0))), Value(3.0), Value((w_26512 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t46347, NM(498), SITE(29372), t46348, uint32_t(5)); }); });
return undefined;
}
// halo3 97256
Value f2964(Value K2_26965) { Globals& G = *now_; 
double v_26966 = ({ Value t47393 = get(get(K2_26965, NM(207), SITE(29912)), NM(65), SITE(29913)); (num(t47393) * num(({ const Value t47391 = get(K2_26965, NM(515), SITE(29914)); ({ const Value t47392[] = {get(K2_26965, NM(103), SITE(29915)), call(G.LIGHTS_3061, undefined, nullptr, uint32_t(0))}; invoke(t47391, NM(267), SITE(29916), t47392, uint32_t(2)); }); }))); });
if ((v_26966 < 0.03)) {
return undefined;
}
const Value t47394 = K2_26965; needObject(t47394); Value c2_26967 = get(t47394, NM(186), SITE(29917)); Value L5_26968 = get(t47394, NM(207), SITE(29918)); Value y_26969 = ({ const Value t47395 = K2_26965; ({ const Value t47396[] = {({ const Value t47397 = get(K2_26965, NM(515), SITE(29919)); ({ const Value t47398[] = {get(K2_26965, NM(103), SITE(29920))}; invoke(t47397, NM(42), SITE(29921), t47398, uint32_t(1)); }); }), Value(900.0)}; invoke(t47395, NM(524), SITE(29922), t47396, uint32_t(2)); }); }); double H7_26970 = (truthy(get(get(K2_26965, NM(488), SITE(29925)), NM(140), SITE(29926))) ? (num(get(get(K2_26965, NM(488), SITE(29923)), NM(140), SITE(29924))) * 0.42) : 340.0); Value g_26971 = ({ const Value t47399 = c2_26967; ({ const Value t47400[] = {Value(0.0), Value((num(y_26969) - H7_26970)), Value(0.0), y_26969}; invoke(t47399, NM(301), SITE(29927), t47400, uint32_t(4)); }); });
(void)({ const Value t47401 = g_26971; ({ const Value t47402[] = {Value(0.0), ({ const Value t47403 = K2_26965; ({ const Value t47404[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t47403, NM(479), SITE(29928), t47404, uint32_t(2)); }); })}; invoke(t47401, NM(45), SITE(29929), t47402, uint32_t(2)); }); });
(void)({ const Value t47405 = g_26971; ({ const Value t47406[] = {Value(0.55), ({ const Value t47407 = K2_26965; ({ const Value t47408[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_26966))}; invoke(t47407, NM(479), SITE(29930), t47408, uint32_t(2)); }); })}; invoke(t47405, NM(45), SITE(29931), t47406, uint32_t(2)); }); });
(void)({ const Value t47409 = g_26971; ({ const Value t47410[] = {Value(1.0), ({ const Value t47411 = K2_26965; ({ const Value t47412[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_26966))}; invoke(t47411, NM(479), SITE(29932), t47412, uint32_t(2)); }); })}; invoke(t47409, NM(45), SITE(29933), t47410, uint32_t(2)); }); });
(void)({ const Value t47413 = g_26971; set(c2_26967, NM(27), t47413, SITE(29934)); t47413; });
(void)({ const Value t47414 = c2_26967; ({ const Value t47415[] = {get(get(K2_26965, NM(488), SITE(29935)), NM(7), SITE(29936)), Value((num(y_26969) - H7_26970)), Value(({ Value t47416 = get(K2_26965, NM(526), SITE(29937)); (num(t47416) - num(get(get(K2_26965, NM(488), SITE(29938)), NM(7), SITE(29939)))); })), Value((H7_26970 + 4.0))}; invoke(t47414, NM(46), SITE(29940), t47415, uint32_t(4)); }); });
(void)({ L5_26968; undefined; });
return undefined;
}
// r4 101758
Value f3140(double e_28287, Value sd_28272, Value n3_28256, Box* i_28276) { Globals& G = *now_; 
return ({ const Value t50146[] = {sd_28272, Value(((1960.0 + (num(n3_28256) * 10.0)) + e_28287)), i_28276->v}; call(G.hash_268, undefined, t50146, uint32_t(3)); });
}
// ok2 103457
Value f3173(double X_28575, Value K2_28559) { Globals& G = *now_; 
return ({ const Value t50894 = ({ const Value t50891[] = {K2_28559, Value(X_28575)}; call(G.homeAt_996, undefined, t50891, uint32_t(2)); }); !truthy(t50894) ? t50894 : ({ const Value t50892 = K2_28559; ({ const Value t50893[] = {Value(X_28575), Value(14.0)}; invoke(t50892, NM(530), SITE(32040), t50893, uint32_t(2)); }); }); });
}
// t 117410
Value f3466(Value q2_31220, Value K2_31208) { 
return ({ const Value t56639 = K2_31208; ({ const Value t56640[] = {({ const Value t56641 = K2_31208; ({ const Value t56642[] = {({ const Value t56643 = get(K2_31208, NM(207), SITE(35386)); ({ const Value t56644[] = {q2_31220}; invoke(t56643, NM(193), SITE(35387), t56644, uint32_t(1)); }); }), get(get(K2_31208, NM(207), SITE(35388)), NM(104), SITE(35389)), Value(0.1)}; invoke(t56641, NM(480), SITE(35390), t56642, uint32_t(3)); }); })}; invoke(t56639, NM(479), SITE(35391), t56640, uint32_t(1)); }); });
}
// function 117824
Value w3524(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31468 = c.fn->held_()[0]; const double X_31473 = num(c.fn->held_()[1]); const Value r4_31472 = c.fn->held_()[2];   
return ({ const Value t57268 = U2_31468; ({ const Value t57269[] = {TX(2327), Value(X_31473), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57270[] = {Value(1.0)}; call(r4_31472, undefined, t57270, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3663, NM(1749), SITE(35742))}; invoke(t57268, NM(1152), SITE(35743), t57269, uint32_t(7)); }); });
}
// ripples 118286
Value f3568(Value K2_31783, Value Q6_31784) { Globals& G = *now_; 
if (truthy(get(K2_31783, NM(1728), SITE(36199)))) {
return undefined;
}
const Value t58115 = K2_31783; needObject(t58115); Value c2_31785 = get(t58115, NM(186), SITE(36200)); Value l_31786 = Value(array());
{ double i_31787 = 0.0;
for (; (i_31787 < 46.0); (i_31787 = (i_31787 + 1.0))) {
{
double z_31788 = (66.0 * Jpow(6.6, num(({ const Value t58117[] = {Value(9.0), Value(i_31787)}; call(G.hash_268, undefined, t58117, uint32_t(2)); })))); double G23_31789 = (z_31788 * 1.5); double n3_31790 = std::floor((num(({ Value t58119 = get(K2_31783, NM(103), SITE(36201)); add(t58119, Value(((num(({ const Value t58118[] = {Value(8.0), Value(i_31787)}; call(G.hash_268, undefined, t58118, uint32_t(2)); })) - 0.5) * G23_31789))); })) / G23_31789)); double X_31791 = ({ double t58124 = (num(({ Value t58122 = add(Value(n3_31790), ({ const Value t58120[] = {Value(7.0), Value(i_31787)}; call(G.hash_268, undefined, t58120, uint32_t(2)); })); add(t58122, Value(((num(({ const Value t58121[] = {Value(6.0), Value(i_31787), Value(n3_31790)}; call(G.hash_268, undefined, t58121, uint32_t(3)); })) - 0.5) * 0.5))); })) * G23_31789); (t58124 + ((std::sin(({ double t58123 = (num(get(K2_31783, NM(507), SITE(36202))) * 0.4); (t58123 + i_31787); })) * z_31788) * 0.01)); });
if ((less(Value(X_31791), add(({ const Value t58125 = Q6_31784; ({ const Value t58126[] = {Value(z_31788)}; invoke(t58125, NM(60), SITE(36203), t58126, uint32_t(1)); }); }), Value(6.0)), 0) || (X_31791 > (num(({ const Value t58127 = Q6_31784; ({ const Value t58128[] = {Value(z_31788)}; invoke(t58127, NM(129), SITE(36204), t58128, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t58129 = l_31786; ({ const Value t58130[] = {listed({({ const Value t58131 = K2_31783; ({ const Value t58132[] = {Value(X_31791), Value(z_31788)}; invoke(t58131, NM(523), SITE(36205), t58132, uint32_t(2)); }); }), ({ const Value t58133 = K2_31783; ({ const Value t58134[] = {Value(({ Value t58137 = ({ const Value t58135 = Q6_31784; ({ const Value t58136[] = {Value(X_31791)}; invoke(t58135, NM(611), SITE(36206), t58136, uint32_t(1)); }); }); (num(t58137) - G.DEEP2_3739); })), Value(z_31788)}; invoke(t58133, NM(524), SITE(36207), t58134, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t58138[] = {Value(5.0), Value(i_31787)}; call(G.hash_268, undefined, t58138, uint32_t(2)); })))))})}; invoke(t58129, NM(2), SITE(36208), t58130, uint32_t(1)); }); });
}
} }
(void)({ const Value t58143 = ({ const Value t58139 = K2_31783; ({ const Value t58140[] = {({ const Value t58141 = K2_31783; ({ const Value t58142[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM21_3646, Value((0.4 * num(get(get(K2_31783, NM(207), SITE(36209)), NM(65), SITE(36210)))))}; invoke(t58141, NM(480), SITE(36211), t58142, uint32_t(3)); }); }), Value(0.22)}; invoke(t58139, NM(479), SITE(36212), t58140, uint32_t(2)); }); }); set(c2_31785, NM(27), t58143, SITE(36213)); t58143; });
for (Walk t58144(l_31786); t58144.next();) { const Value t58145 = listOf(t58144.now()); Value x_31792 = element(t58145, 0.0); Value y_31793 = element(t58145, 1.0); Value w_31794 = element(t58145, 2.0);
(void)({ const Value t58146 = c2_31785; ({ const Value t58147[] = {Value((num(x_31792) - (num(w_31794) / 2.0))), y_31793, w_31794, Value(0.9)}; invoke(t58146, NM(46), SITE(36214), t58147, uint32_t(4)); }); });
}
return undefined;
}
// cut3 118583
Value f3597(Value p_32002, Value q2_32003, double near14_31989) { 
if ((less(element(p_32002, 1.0), Value(near14_31989), 0) && less(element(q2_32003, 1.0), Value(near14_31989), 0))) {
return null;
}
if ((less(element(p_32002, 1.0), Value(near14_31989), 3) && less(element(q2_32003, 1.0), Value(near14_31989), 3))) {
return listed({p_32002, q2_32003});
}
double u_32004 = ({ double t58757 = (near14_31989 - num(element(p_32002, 1.0))); (t58757 / ({ Value t58756 = element(q2_32003, 1.0); (num(t58756) - num(element(p_32002, 1.0))); })); }); Value m3_32005 = ({ const Value t58758 = p_32002; ({ const Value t58759[] = {Value(function(w3598, "", 2, {q2_32003, Value(u_32004)}, 2))}; invoke(t58758, NM(16), SITE(36618), t58759, uint32_t(1)); }); });
return (less(element(p_32002, 1.0), Value(near14_31989), 0) ? listed({m3_32005, q2_32003}) : listed({p_32002, m3_32005}));
}
// leg3 120737
Value f3709(Value q2_32842, Value B14_32829, Value x_32832, Value P15_32831) { 
(void)({ const Value t60404 = B14_32829; ({ const Value t60405[] = {listed({listed({listed({add(x_32832, Value((num(q2_32842) * 1.78))), Value(0.0)}), listed({add(x_32832, Value((num(q2_32842) * 1.8))), Value(1.5)}), listed({add(x_32832, Value((num(q2_32842) * 1.5))), Value(2.3)})}), listed({listed({add(x_32832, Value((num(q2_32842) * 1.8))), Value(1.5)}), listed({add(x_32832, Value((num(q2_32842) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32829, NM(302), SITE(37623)))))), Value(1.0), ({ const Value t60406[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32831, undefined, t60406, uint32_t(1)); })}; invoke(t60404, NM(210), SITE(37624), t60405, uint32_t(4)); }); });
(void)({ const Value t60407 = B14_32829; ({ const Value t60408[] = {Value((num(add(x_32832, Value((num(q2_32842) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60409[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32831, undefined, t60409, uint32_t(1)); })}; invoke(t60407, NM(120), SITE(37625), t60408, uint32_t(5)); }); });
return undefined;
}
// function 120933
Value w3724(const Call& c) { (void)c;     Value R7_32982 = c[0]; 
return Value((truthy(get(R7_32982, NM(462), SITE(37841))) ? 1.0 : 0.0));
}
// function 121485
Value w3749(const Call& c) { (void)c;   const Value x_33162 = c.fn->held_()[0]; const double C7_33174 = num(c.fn->held_()[1]); const double S44_33175 = num(c.fn->held_()[2]); const double R6_33164 = num(c.fn->held_()[3]); const double y_33163 = num(c.fn->held_()[4]);  const Value t61100 = listOf(c[0]); Value u_33177 = element(t61100, 0.0); Value v_33178 = element(t61100, 1.0); 
return listed({add(x_33162, Value((({ double t61101 = (num(u_33177) * C7_33174); (t61101 - (num(v_33178) * S44_33175)); }) * R6_33164))), Value((y_33163 + (({ double t61102 = (num(u_33177) * S44_33175); (t61102 + (num(v_33178) * C7_33174)); }) * R6_33164)))});
}
// rim4 122572
double f3770(Value r4_33298, Value far8_33272) { Globals& G = *now_; 
return ({ double t61333 = ({ Value t61331 = ({ Value t61329 = ({ const Value t61328[] = {r4_33298}; call(G.high2_3969, undefined, t61328, uint32_t(1)); }); add(t61329, Value(((less(r4_33298, Value((-0.4)), 1) && less(r4_33298, Value(0.4), 0)) ? ((70.0 * std::sin((num(r4_33298) * 21.0))) - 60.0) : 0.0))); }); (num(t61331) - ({ double t61330 = ((less(r4_33298, Value(1.9), 1) && less(r4_33298, Value(3.2), 0)) ? (210.0 * std::sin((((num(r4_33298) - 1.9) / 1.3) * M_PI))) : 0.0); (t61330 * (truthy(far8_33272) ? 0.0 : 1.0)); })); }); (t61333 + ((std::fabs(num(r4_33298)) > 0.5) ? (26.0 * num(({ const Value t61332[] = {Value(5.0), Value(3.0), Value((num(r4_33298) * 3.1))}; call(G.noise_269, undefined, t61332, uint32_t(3)); }))) : 0.0)); });
}
// high4 122828
Value f3794(double v_33527, Value R6_33498, Value land2_33492, Value n3_33479, Value K2_33478, Value i0_33481) { Globals& G = *now_; 
double j_33528 = std::floor(v_33527);
return ({ const Value t61900[] = {f3795(j_33528, R6_33498, land2_33492, n3_33479, K2_33478, i0_33481), f3795((j_33528 + 1.0), R6_33498, land2_33492, n3_33479, K2_33478, i0_33481), Value((v_33527 - j_33528))}; call(G.mix3_265, undefined, t61900, uint32_t(3)); });
}
// h4 122859
Value f3803(double e_33567, Value sd_33497, Value n3_33479, Box* i_33556, Box* q2_33554, Value H_3_33558) { Globals& G = *now_; 
return ({ const Value t61936 = H_3_33558; const Value t61937 = Value(((num(q2_33554->v) * 8.0) + e_33567)); Value t61935 = element(t61936, t61937); if (t61935.none()) { t61935 = ({ const Value t61938[] = {sd_33497, Value(((3590.0 + e_33567) + (num(n3_33479) * 7.0))), ({ double t61939 = (num(i_33556->v) * 5.0); add(Value(t61939), q2_33554->v); })}; call(G.hash_268, undefined, t61938, uint32_t(3)); }); put(t61936, t61937, t61935); } t61935; });
}
// function 129606
Value w4084(const Call& c) { (void)c;     Value R7_35785 = c[0]; 
return get(R7_35785, NM(454), SITE(41261));
}
// q2 129763
Value f4104(Value a2_35940, Value b__35941, Value c2_35942, Value d_35943, Value col_35944, Value L5_35914) { Globals& G = *now_; 
return ({ const Value t67458 = L5_35914; ({ const Value t67459[] = {a2_35940, b__35941, c2_35942, d_35943, col_35944, Value(3.0), G.DECK2_4205, G.DECK2_4205, G.DECK2_4205, G.DECK2_4205}; invoke(t67458, NM(767), SITE(41352), t67459, uint32_t(10)); }); });
}
// function 130176
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36334 = c[0]; 
return ({ const Value t68249[] = {sc_36257, get(e_36334, NM(1204), SITE(42037))}; call(G.R__4231, undefined, t68249, uint32_t(2)); });
}
// function 130574
Value w4259(const Call& c) { (void)c;   const double X_36927 = num(c.fn->held_()[0]);  Value q2_36943 = c[0]; 
return Value((std::fabs((X_36927 - num(get(q2_36943, NM(103), SITE(42707))))) < 150.0));
}
// mid0 132335
double f4403(Value p_38075) { 
return (num(({ double t71382 = (-num(get(p_38075, NM(768), SITE(44000)))); add(Value(t71382), get(p_38075, NM(774), SITE(44001))); })) / 2.0);
}
// function 134858
Value w4461(const Call& c) { (void)c;   const Value out10_38527 = c.fn->held_()[0]; const Value L5_38528 = c.fn->held_()[1]; const Value R6_38529 = c.fn->held_()[2];  Value i_38575 = c[0]; Value X_38576 = c[1]; Value h4_38577 = c[2]; 
if (less(({ const Value t71902[] = {Value(0.0)}; call(h4_38577, undefined, t71902, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71903 = out10_38527; ({ const Value t71904[] = {made(SHAPE(684), {listed({listed({X_38576, L5_38528}), listed({add(X_38576, Value(0.5)), add(Value((-3.0)), ({ const Value t71905[] = {Value(1.0)}; call(h4_38577, undefined, t71905, uint32_t(1)); }))}), listed({add(X_38576, Value(0.2)), R6_38529})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71903, NM(2), SITE(44227), t71904, uint32_t(1)); }); });
}
return undefined;
}
// of4 138499
Value f4730(Value s2_40327) { 
Value u_40328 = s2_40327;
while (truthy(get(u_40328, NM(176), SITE(46372)))) {
(void)(u_40328 = get(u_40328, NM(176), SITE(46373)));
}
return get(u_40328, NM(1318), SITE(46374));
}
// col 138636
Value f4757(Value x_40507, Value cols3_40501, Value sc_40492, Value mid6_40495, double sg_40497, Value out10_40494) { 
double k_40508 = Jround((num(x_40507) * 50.0));
Value p_40509 = ({ const Value t75009 = cols3_40501; ({ const Value t75010[] = {Value(k_40508)}; invoke(t75009, NM(75), SITE(46567), t75010, uint32_t(1)); }); });
if (!truthy(p_40509)) {
(void)({ const Value t75011 = cols3_40501; ({ const Value t75012[] = {Value(k_40508), (p_40509 = ({ const Value t75013 = sc_40492; ({ const Value t75014[] = {Value((num(mid6_40495) - (sg_40497 * num(x_40507)))), out10_40494}; invoke(t75013, NM(178), SITE(46568), t75014, uint32_t(2)); }); }))}; invoke(t75011, NM(76), SITE(46569), t75012, uint32_t(2)); }); });
}
return p_40509;
}
// aside2 139055
Value f4790(Value x_40719, double X_40720, Value y_40721, double k_40722, Value H7_40723, Value tint4_40724) { Globals& G = *now_; 
Value P15_40725 = get(H7_40723, NM(887), SITE(46941));
if (!truthy(P15_40725)) {
return undefined;
}
Value f3_40726 = get(H7_40723, NM(116), SITE(46942)); Value w_40727 = get(H7_40723, NM(603), SITE(46943)); double reach9_40728 = (equal(w_40727, TX(1796)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40725, NM(473), SITE(46944))) / 0.35)))) : (equal(w_40727, TX(1128)) ? 0.34 : (equal(w_40727, TX(2646)) ? 0.2 : (equal(w_40727, TX(272)) ? 0.44 : 0.06)))); Value up6_40729 = element(get(P15_40725, NM(140), SITE(46945)), 1.0);
(void)f951(x_40719, Value(X_40720), y_40721, Value(k_40722), made(SHAPE(713), {Value((equal(w_40727, TX(2647)) ? 1.0 : (-1.0))), TX(509), get(H7_40723, NM(174), SITE(46946)), ({ const Value t75451 = get(H7_40723, NM(784), SITE(46947)); truthy(t75451) ? t75451 : ({ 0.0; undefined; }); }), Value(!equal(w_40727, TX(2647))), (equal(w_40727, TX(2647)) ? null : made(SHAPE(714), {listed({Value(reach9_40728), (equal(w_40727, TX(1128)) ? Value((0.02 - (0.02 * num(element(get(P15_40725, NM(140), SITE(46948)), 0.0))))) : up6_40729)}), listed({Value((reach9_40728 + (equal(w_40727, TX(1128)) ? 0.02 : 0.04))), (equal(w_40727, TX(1128)) ? Value(((-0.05) - (num(element(get(P15_40725, NM(140), SITE(46949)), 0.0)) * 0.55))) : add(up6_40729, Value(0.03)))}), Value((equal(w_40727, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4563, G.LEGS7_4565, G.SKIN8_4566, TX(267), G.CAP2_4568, tint4_40724}));
(void)({ f3_40726; undefined; });
(void)({ G.ease7_4553; undefined; });
return undefined;
}
// function 144139
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42176 = c.fn->held_()[0]; const double k_42179 = num(c.fn->held_()[1]);  Value e_42183 = c[0]; Value j_42184 = c[1]; 
return ({ const Value t77803[] = {e_42183, element(get(r4_42176, NM(126), SITE(48368)), j_42184), Value(k_42179)}; call(G.mix3_265, undefined, t77803, uint32_t(3)); });
}
// function 144322
Value w5052(const Call& c) { (void)c;     Value v_42410 = c[0]; 
return v_42410;
}
// function 144364
Value w5061(const Call& c) { (void)c;   const Value K2_42415 = c.fn->held_()[0]; const double back6_42417 = num(c.fn->held_()[1]);  Value p2_42441 = c[0]; Value n4_42442 = c[1]; 
return ({ const Value t78171 = get(p2_42441, NM(4), SITE(48614)); ({ const Value t78172[] = {Value(function(w5062, "", 1, {n4_42442, K2_42415, Value(back6_42417)}, 2))}; invoke(t78171, NM(16), SITE(48615), t78172, uint32_t(1)); }); });
}
// f3 144420
Value f5077(double i2_42498, double H7_42470, Value top3_42473, double k_42468, Value d_42471, double W9_42469) { 
double y_42499 = Jround(((H7_42470 - 2.0) - (num(element(top3_42473, i2_42498)) * k_42468)));
return ({ Value t78263 = element(top3_42473, i2_42498); add(t78263, Value((({ double t78262 = (f5078(y_42499, H7_42470, d_42471, W9_42469, i2_42498) - 1.0); (t78262 + f5078((y_42499 - 1.0), H7_42470, d_42471, W9_42469, i2_42498)); }) / k_42468))); });
}
// uS 144712
Value f5115(Value x_42743, Value y_42744, double kS_42543, double S44_42535, double sideY_42544, double TT_42537) { 
return listed({Value((((3.0 * kS_42543) + (num(x_42743) * kS_42543)) / S44_42535)), Value((((sideY_42544 - 3.0) - (num(y_42744) * kS_42543)) / TT_42537))});
}
// function 144812
Value w5143(const Call& c) { (void)c;   const double tw_42545 = num(c.fn->held_()[0]); const double kE_42547 = num(c.fn->held_()[1]); const double S44_42535 = num(c.fn->held_()[2]); const double sideY_42544 = num(c.fn->held_()[3]); const double th2_42546 = num(c.fn->held_()[4]); const double TT_42537 = num(c.fn->held_()[5]);  Value p_42908 = c[0]; 
return ({ Value t79536 = element(p_42908, 0.0); f5116(t79536, element(p_42908, 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); });
}
// spot7 145236
Value f5235(Value k_43467, Value h5_43468, Value names6_43455, Value c2_42548, double S44_42535, double TT_42537) { 
Value i_43469 = ({ const Value t79840 = names6_43455; ({ const Value t79841[] = {Value(function(w5236, "", 1, {h5_43468}, 2))}; invoke(t79840, NM(686), SITE(49515), t79841, uint32_t(1)); }); });
if (less(i_43469, Value(0.0), 0)) {
{
(void)(i_43469 = lengthOf(names6_43455, SITE(49516)));
(void)({ const Value t79842 = names6_43455; ({ const Value t79843[] = {listed({h5_43468})}; invoke(t79842, NM(2), SITE(49517), t79843, uint32_t(1)); }); });
(void)({ const Value t79844 = h5_43468; set(c2_42548, NM(27), t79844, SITE(49518)); t79844; });
(void)({ const Value t79845 = c2_42548; ({ const Value t79846[] = {Value((78.0 + (num(i_43469) * 12.0))), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79845, NM(46), SITE(49519), t79846, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43469) * 12.0)) / S44_42535)), Value(((S44_42535 - 6.0) / TT_42537))});
}
// function 145321
Value w5265(const Call& c) { (void)c;     Value q2_43579 = c[0]; 
return Value(equal(get(q2_43579, NM(83), SITE(49553)), TX(144)));
}
// of 146156
Value w5284(const Call& c) { (void)c;   const Value span7_43675 = c.fn->held_()[0];  Value i_43676 = c[0]; 
Value n3_43677 = ({ const Value t80105[] = {i_43676}; call(span7_43675, undefined, t80105, uint32_t(1)); });
return (less(n3_43677, Value(1.0), 1) ? glue({TX(2763), n3_43677}) : TX(2));
}
// function 156164
Value w5414(const Call& c) { (void)c;   const Value el2_44670 = c.fn->held_()[0]; const Value i_44671 = c.fn->held_()[1]; const Value o_44672 = c.fn->held_()[2];   
return f5412(el2_44670, i_44671, o_44672);
}
// function 165511
Value w5518(const Call& c) { (void)c;   const double cs2_45462 = num(c.fn->held_()[0]); const double sn_45463 = num(c.fn->held_()[1]);  const Value t83708 = listOf(c[0]); Value p_45470 = element(t83708, 0.0); Value q2_45471 = element(t83708, 1.0); 
return listed({Value(({ double t83709 = (num(p_45470) * cs2_45462); (t83709 - (num(q2_45471) * sn_45463)); })), Value(({ double t83710 = (num(p_45470) * sn_45463); (t83710 + (num(q2_45471) * cs2_45462)); }))});
}
// function 171570
Value w5630(const Call& c) { (void)c;   const Value d_45946 = c.fn->held_()[0];  Value g_45950 = c[0]; 
return Value(({ Value t84729 = get(g_45950, NM(1146), SITE(53354)); !equal(t84729, get(d_45946, NM(80), SITE(53355))); }));
}
// function 174134
Value w5836(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46643 = c.fn->held_()[0];  Value k_46651 = c[0]; 
return Value(({ Value t86696 = get(element(G.CARS6_5749, k_46651), NM(2178), SITE(55140)); less(t86696, Value((num(t_46643) - 1.0)), 3); }));
}
// function 180524
Value w6319(const Call& c) { (void)c;     Value p3_48322 = c[0]; 
(void)({ const Value t91925 = p3_48322; ({ const Value t91926[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4569), Value(0.0)}; invoke(t91925, NM(61), SITE(59139), t91926, uint32_t(6)); }); });
(void)({ const Value t91927 = p3_48322; ({ const Value t91928[] = {TX(4589), Value(0.095), Value(0.19), Value(0.03), TX(4551)}; invoke(t91927, NM(174), SITE(59140), t91928, uint32_t(5)); }); });
(void)({ const Value t91929 = p3_48322; ({ const Value t91930[] = {TX(4590), Value(0.095), Value(0.13), Value(0.03), TX(4551)}; invoke(t91929, NM(174), SITE(59141), t91930, uint32_t(5)); }); });
(void)({ const Value t91931 = p3_48322; ({ const Value t91932[] = {TX(4591), Value(0.095), Value(0.09), Value(0.03), TX(4551)}; invoke(t91931, NM(174), SITE(59142), t91932, uint32_t(5)); }); });
(void)({ const Value t91933 = p3_48322; ({ const Value t91934[] = {TX(4592), Value(0.095), Value(0.05), Value(0.03), TX(4551)}; invoke(t91933, NM(174), SITE(59143), t91934, uint32_t(5)); }); });
return undefined;
}
// at 181580
Value w6370(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48472 = c.fn->held_()[0]; const Value y_48473 = c.fn->held_()[1]; const Value X_48471 = c.fn->held_()[2];  Value t_48475 = c[0]; 
Value u_48476 = ({ const Value t92355[] = {t_48475, Value(3.0), Value(4.2)}; call(G.S37_6224, undefined, t92355, uint32_t(3)); }); Value M7_48477 = listed({({ const Value t92356 = r4_48472; ({ const Value t92357[] = {t_48475}; invoke(t92356, NM(81), SITE(59363), t92357, uint32_t(1)); }); }), ({ const Value t92358 = y_48473; ({ const Value t92359[] = {t_48475}; invoke(t92358, NM(81), SITE(59364), t92359, uint32_t(1)); }); })});
if (truthy(({ const Value t92360[] = {t_48475, Value(3.0), Value(4.2)}; call(G.on7_6225, undefined, t92360, uint32_t(3)); }))) {
(void)({ Value t92363 = element(M7_48477, 0.0); Value t92364 = ({ const Value t92361[] = {add(X_48471, Value(0.75)), add(X_48471, Value(1.0)), u_48476}; call(G.mix24_6219, undefined, t92361, uint32_t(3)); }); Value t92365 = ({ const Value t92362[] = {Value(1.0), Value(0.95), u_48476}; call(G.mix24_6219, undefined, t92362, uint32_t(3)); }); f6116(t92363, t92364, t92365, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92366[] = {t_48475, Value(4.2), Value(10.6)}; call(G.on7_6225, undefined, t92366, uint32_t(3)); }))) {
(void)({ Value t92367 = element(M7_48477, 0.0); Value t92368 = add(X_48471, Value(1.02)); f6116(t92367, t92368, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92369[] = {t_48475, Value(10.7), Value(12.4)}; call(G.on7_6225, undefined, t92369, uint32_t(3)); }))) {
{
(void)({ const Value t92370 = TX(1473); set(element(M7_48477, 1.0), NM(361), t92370, SITE(59365)); t92370; });
(void)({ Value t92372 = element(M7_48477, 1.0); ({ const double t92371 = (num(t_48475) - 10.7); set(t92372, NM(174), Value(t92371), SITE(59366)); t92371; }); });
}
} else {
if (less(t_48475, Value(12.4), 1)) {
(void)({ const Value t92373 = TX(1445); set(element(M7_48477, 1.0), NM(361), t92373, SITE(59367)); t92373; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48477, listed({Value(function(w6371, "", 1, {X_48471}, 2))}), listed({Value(function(w6373, "", 1, {t_48475, X_48471, u_48476}, 2))})});
}
// at 181761
Value w6408(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48565 = num(c.fn->held_()[0]); const Value X_48564 = c.fn->held_()[1]; const Value G23_48563 = c.fn->held_()[2]; const Value d_48561 = c.fn->held_()[3]; const double x02_48566 = num(c.fn->held_()[4]);  Value t_48570 = c[0]; 
Value run9_48571 = ({ const Value t92623[] = {t_48570, Value(0.6), Value(dead2_48565)}; call(G.on7_6225, undefined, t92623, uint32_t(3)); }); double u_48572 = (truthy(run9_48571) ? 1.0 : 0.0); Value bad_48573 = ({ const Value t92624[] = {t_48570, Value((dead2_48565 - 1.4)), Value(dead2_48565)}; call(G.on7_6225, undefined, t92624, uint32_t(3)); }); double hop2_48574 = Jmax(0.0, (1.0 - (std::fabs((num(t_48570) - dead2_48565)) * 7.0))); Value y_48575 = ({ Value t92625 = listed({listed({Value(0.0), add(X_48564, Value(0.1)), TX(1212)}), listed({Value((dead2_48565 + 0.5)), add(X_48564, Value(0.1)), TX(509)}), listed({Value(11.0), add(X_48564, Value(0.1)), TX(1445)})}); f6115(t_48570, TX(3155), t92625, made(SHAPE(273), {Value((-1.0))})); }); Value z_48576 = ({ Value t92626 = listed({listed({Value(0.0), add(X_48564, Value(0.85)), TX(1239)}), listed({Value(3.4), add(X_48564, Value(0.85)), TX(1264)}), listed({Value((dead2_48565 - 0.5)), add(X_48564, Value(0.85)), TX(509)}), listed({Value((dead2_48565 + 0.7)), add(X_48564, Value(0.85)), TX(1385)}), listed({Value(11.0), add(X_48564, Value(0.85)), TX(1240)})}); f6115(t_48570, TX(3071), t92626, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1053), {made(SHAPE(1054), {({ const Value t92627[] = {t_48570, Value(6.0), Value(6.8)}; call(G.S37_6224, undefined, t92627, uint32_t(3)); }), run9_48571, Value(({ double t92628 = (u_48572 * (truthy(bad_48573) ? 0.018 : 0.006)); (t92628 * std::sin((num(t_48570) * (truthy(bad_48573) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48574))}), listed({z_48576, y_48575}), made(SHAPE(1055), {Value(({ Value t92631 = ({ const Value t92629[] = {t_48570, Value(1.6), Value(3.0)}; call(G.S37_6224, undefined, t92629, uint32_t(3)); }); (num(t92631) * (1.0 - num(({ const Value t92630[] = {t_48570, Value(11.0), Value(12.5)}; call(G.S37_6224, undefined, t92630, uint32_t(3)); })))); }))}), Value(function(w6409, "fx", 2, {t_48570, Value(dead2_48565), G23_48563, d_48561, bad_48573}, 2)), listed({Value(function(w6410, "", 1, {t_48570, Value(x02_48566)}, 2))})});
}
// function 182688
Value w6644(const Call& c) { (void)c;   const Value X_49419 = c.fn->held_()[0]; const double u_49433 = num(c.fn->held_()[1]); const double jack2_49434 = num(c.fn->held_()[2]); const double F6_49418 = num(c.fn->held_()[3]); const double y02_49420 = num(c.fn->held_()[4]); const double y12_49421 = num(c.fn->held_()[5]); const Value t_49427 = c.fn->held_()[6]; const Value y_49432 = c.fn->held_()[7]; const bool old3_49428 = truthy(c.fn->held_()[8]); const Value i1_49413 = c.fn->held_()[9]; const Value i2_49414 = c.fn->held_()[10]; const Value c2_49412 = c.fn->held_()[11]; const Value G23_49415 = c.fn->held_()[12];  Value p_49437 = c[0]; 
(void)({ const Value t94097 = p_49437; ({ const Value t94098[] = {add(add(X_49419, Value(u_49433)), Value(jack2_49434)), Value(F6_49418), Value(function(w6645, "", 1, {Value(jack2_49434), Value(y02_49420), Value(y12_49421), t_49427, y_49432, Value(F6_49418)}, 2))}; invoke(t94097, NM(638), SITE(60462), t94098, uint32_t(3)); }); });
(void)({ const Value t94099 = p_49437; ({ const Value t94100[] = {add(X_49419, Value(u_49433)), y_49432, Value(function(w6646, "", 1, {Value(old3_49428), i1_49413, i2_49414, c2_49412, G23_49415}, 2))}; invoke(t94099, NM(638), SITE(60463), t94100, uint32_t(3)); }); });
return undefined;
}
// function 184952
Value w6674(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49570 = c.fn->held_()[0]; const double x12_49571 = num(c.fn->held_()[1]); const Value G23_49563 = c.fn->held_()[2]; const Value R6_49568 = c.fn->held_()[3];  Value a2_49575 = c[0]; Value r4_49576 = c[1]; 
return listed({({ const Value t94348[] = {x02_49570, Value(x12_49571), Value(((num(a2_49575) - 0.3) / 2.4))}; call(G.mix29_6365, undefined, t94348, uint32_t(3)); }), Value((num(add(get(G23_49563, NM(813), SITE(60614)), r4_49576)) - num(R6_49568)))});
}
// function 185215
Value w6700(const Call& c) { (void)c;   const Value G23_49691 = c.fn->held_()[0]; const Value d_49689 = c.fn->held_()[1]; const Value t_49704 = c.fn->held_()[2];  Value p2_49713 = c[0]; 
return f6676(p2_49713, G23_49691, get(d_49689, NM(302), SITE(60853)), t_49704);
}
// function 185300
Value w6722(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49766 = c.fn->held_()[0];  Value l_49772 = c[0]; 
return ({ const Value t94755 = element(l_49772, 2.0); !truthy(t94755) ? t94755 : Value(!truthy(({ const Value t94754 = get(d_49766, NM(1520), SITE(60970)); !truthy(t94754) ? t94754 : Value(({ Value t94753 = element(l_49772, 1.0); equal(t94753, ({ const Value t94752[] = {get(d_49766, NM(647), SITE(60971))}; call(G.HOST_6355, undefined, t94752, uint32_t(1)); })); })); }))); });
}
// function 196038
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value k_50341 = c[0]; 
return listed({k_50341, element(get(G.S43_6792, NM(2548), SITE(62396)), k_50341)});
}
// getContext 10
Value w6935(const Call& c) { (void)c;      
return null;
}
// clamp 155
Value w6970(const Call& c) { (void)c;     Value x_50608 = c[0]; Value t98036 = c[1]; if (t98036.undef()) t98036 = Value(0.0); Value a2_50609 = t98036; Value t98037 = c[2]; if (t98037.undef()) t98037 = Value(1.0); Value b_50610 = t98037; 
return (less(x_50608, a2_50609, 0) ? a2_50609 : (less(x_50608, b_50610, 1) ? b_50610 : x_50608));
}
// function 464
Value w6991(const Call& c) { (void)c;   const Value d_50671 = c.fn->held_()[0];  Value k_50672 = c[0]; 
return ({ const Value t98372 = get(d_50671, NM(0), SITE(64691)); ({ const Value t98373[] = {Value(function(w6992, "", 3, {k_50672, d_50671}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98372, NM(132), SITE(64692), t98373, uint32_t(2)); }); });
}
// evened 468
Value w6993(const Call& c) { (void)c;     Box* l_50677 = box(c[0]); 
{ double n3_50678 = 0.0;
for (; (n3_50678 < 2.0); (n3_50678 = (n3_50678 + 1.0))) {
{
Value a2_50679 = l_50677->v;
(void)(l_50677->v = Value(array()));
(void)({ const Value t98375 = a2_50679; ({ const Value t98376[] = {Value(function(w6994, "", 2, {a2_50679, Value(reinterpret_cast<uint64_t>(l_50677), 0)}, 2))}; invoke(t98375, NM(21), SITE(64695), t98376, uint32_t(1)); }); });
}
} }
return l_50677->v;
}
// function 736
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50816 = c[0]; 
Value o_50817 = ({ Arr* t98669 = array(1); spread(t98669, c2_50816); Value{t98669}; });
(void)({ const Value t98674 = ({ const Value t98673 = ({ const Value t98672 = ({ Value t98670 = G.NAMES_88; element(t98670, element(c2_50816, 0.0)); }); truthy(t98672) ? t98672 : ({ Value t98671 = G.SIDE_116; element(t98671, element(c2_50816, 0.0)); }); }); truthy(t98673) ? t98673 : element(c2_50816, 1.0); }); put(o_50817, Value(1.0), t98674); t98674; });
return o_50817;
}
// figure 894
Value w7062(const Call& c) { Globals& G = *now_; (void)c;     Value x_50927 = c[0]; const Value t98900 = listOf(c[1]); Value name_50928 = element(t98900, 0.0); Value text2_50929 = element(t98900, 1.0); Value unit5_50930 = element(t98900, 2.0); Value c2_50931 = element(t98900, 3.0); Value most2_50932 = element(t98900, 4.0); Value l_50933 = c[2]; Value y_50934 = c[3]; Value t98901 = c[4]; if (t98901.undef()) t98901 = Value(19.0); Value fz_50935 = t98901; Value t98902 = c[5]; if (t98902.undef()) t98902 = TX(2923); Value grey2_50936 = t98902; 
(void)({ const Value t98903[] = {x_50927, name_50928, l_50933, Value(((num(y_50934) - (num(fz_50935) * 0.8)) - 3.5)), Value(12.0), grey2_50936}; call(G.label_60, undefined, t98903, uint32_t(6)); });
(void)({ const Value t98905 = ({ const Value t98904[] = {fz_50935, Value(600.0)}; call(G.F_31, undefined, t98904, uint32_t(2)); }); set(x_50927, NM(26), t98905, SITE(65133)); t98905; });
Value n3_50937 = get(({ const Value t98906 = x_50927; ({ const Value t98907[] = {TX(10)}; invoke(t98906, NM(28), SITE(65134), t98907, uint32_t(1)); }); }), NM(29), SITE(65135)); Value W9_50938 = ({ const Value t98910 = ({ Arr* t98908 = array(1); spread(t98908, Value(toStr(({ const Value t98909 = most2_50932; !t98909.none() ? t98909 : text2_50929; })))); Value{t98908}; }); ({ const Value t98911[] = {Value(function(w7063, "", 2, {n3_50937, x_50927}, 2)), Value(0.0)}; invoke(t98910, NM(132), SITE(65136), t98911, uint32_t(2)); }); });
(void)({ Value t98914 = add(l_50933, W9_50938); Value t98915 = ({ const Value t98912[] = {fz_50935, Value(600.0)}; call(G.F_31, undefined, t98912, uint32_t(2)); }); f4(x_50927, text2_50929, t98914, y_50934, t98915, ({ const Value t98913 = c2_50931; truthy(t98913) ? t98913 : get(G.C_30, NM(39), SITE(65137)); }), undefined); });
if (truthy(unit5_50930)) {
(void)({ const Value t98916[] = {x_50927, unit5_50930, add(add(l_50933, W9_50938), Value(3.0)), y_50934, Value(11.5), grey2_50936}; call(G.label_60, undefined, t98916, uint32_t(6)); });
}
return undefined;
}
// function 955
Value w7079(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50975 = c.fn->held_()[0]; const Value all6_50976 = c.fn->held_()[1];  Value k_50983 = c[0]; 
bool na_50984 = (equal(k_50983, TX(2681)) && equal(get(car3_50975, NM(2073), SITE(65244)), TX(1329))); Value c2_50985 = element(all6_50976, (equal(k_50983, TX(2681)) ? (na_50984 ? TX(1666) : TX(5228)) : k_50983));
if (!truthy(c2_50985)) {
return null;
}
Value o_50986 = ({ Arr* t99046 = array(1); spread(t99046, c2_50985); Value{t99046}; });
(void)({ const Value t99047 = (na_50984 ? TX(5400) : element(G.SIDE_116, k_50983)); put(o_50986, Value(1.0), t99047); t99047; });
return o_50986;
}
// function 967
Value w7084(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50996 = c[0]; Value b_50997 = c[1]; 
return Value(({ Value t99059 = ({ const Value t99055 = self; ({ const Value t99056[] = {a2_50996}; invoke(t99055, NM(81), SITE(65247), t99056, uint32_t(1)); }); }); (num(t99059) - num(({ const Value t99057 = self; ({ const Value t99058[] = {b_50997}; invoke(t99057, NM(81), SITE(65248), t99058, uint32_t(1)); }); }))); }));
}
// clear 1252
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99523(({ Arr* t99524 = array(4); spread(t99524, get(self, NM(112), SITE(65727))); t99524->push(TX(1666)); t99524->push(TX(199)); t99524->push(TX(5385)); Value{t99524}; })); t99523.next();) { Value k_51224 = t99523.now();
(void)({ Value t99527 = get(self, NM(2718), SITE(65730)); ({ const Value t99526 = ({ const Value t99525[] = {get(self, NM(126), SITE(65728))}; construct(global(NM(205), SITE(65729)), t99525, uint32_t(1)); }); put(t99527, k_51224, t99526); t99526; }); });
}
(void)({ const double t99528 = 0.0; set(self, NM(532), Value(t99528), SITE(65731)); t99528; });
return undefined;
}
// function 2208
Value w7218(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51778 = c.fn->held_()[0]; const Value N8_51783 = c.fn->held_()[1];  Value f3_51787 = c[0]; Value i_51788 = c[1]; 
return ({ const Value t100922 = p_51778; ({ const Value t100923[] = {element(element(get(self, NM(1262), SITE(66645)), i_51788), 0.0), element(element(get(self, NM(1262), SITE(66646)), i_51788), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_51787, N8_51783}; invoke(t100922, NM(2753), SITE(66647), t100923, uint32_t(7)); }); });
}
// live 3614
Value w7343(const Call& c) { (void)c;   const Value clamp66_51380 = c.fn->held_()[0]; const Value fuel2_51384 = c.fn->held_()[1]; const Value W0_51403 = c.fn->held_()[2]; const Value SOFT11_51396 = c.fn->held_()[3]; const Value clk2_51378 = c.fn->held_()[4]; const Value TOP17_51400 = c.fn->held_()[5]; const Value bodyOf3_51390 = c.fn->held_()[6]; const Value U2_51389 = c.fn->held_()[7];  Value p_52680 = c[0]; Value S44_52681 = c[1]; Value D11_52682 = c[2]; Value v_52683 = c[3]; 
Value t_52684 = get(v_52683, NM(174), SITE(67877)); Value f3_52685 = ({ const Value t103045[] = {({ const Value t103046[] = {t_52684, D11_52682}; call(fuel2_51384, undefined, t103046, uint32_t(2)); })}; call(clamp66_51380, undefined, t103045, uint32_t(1)); }); Value R6_52686 = TX(5675);
(void)({ const Value t103047 = p_52680; ({ const Value t103048[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52685)))), Value(5.8), Value((68.0 * num(f3_52685))), TX(6120)}; invoke(t103047, NM(120), SITE(67878), t103048, uint32_t(5)); }); });
(void)({ const Value t103049 = p_52680; ({ const Value t103050[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52685)))), Value(5.8), Value(1.6), TX(6121)}; invoke(t103049, NM(120), SITE(67879), t103050, uint32_t(5)); }); });
(void)({ const Value t103051 = p_52680; ({ const Value t103052[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6122), ({ const Value t103053 = get(v_52683, NM(220), SITE(67880)); !truthy(t103053) ? t103053 : Value(!truthy(get(t_52684, NM(2543), SITE(67881)))); }), TX(6113)}; invoke(t103051, NM(133), SITE(67882), t103052, uint32_t(6)); }); });
(void)f7160(p_52680, get(v_52683, NM(1119), SITE(67883)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51396);
(void)({ const Value t103054 = p_52680; ({ const Value t103055[] = {get(v_52683, NM(38), SITE(67884)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t103056 = v_52683; ({ const Value t103057[] = {W0_51403, TX(6123)}; invoke(t103056, NM(190), SITE(67885), t103057, uint32_t(2)); }); }), ({ Obj* t103058 = object(2); copyInto(t103058, SOFT11_51396); t103058->put(NM(1961), Value(18.0)); Value{t103058}; })}; invoke(t103054, NM(2747), SITE(67886), t103055, uint32_t(6)); }); });
for (Walk t103059(listed({listed({Value((-64.0)), ({ const Value t103061[] = {Value(((-132.0) + (264.0 * num(f7165(v_52683, f7162(D11_52682, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t103061, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t103062 = p_52680; ({ const Value t103063[] = {S44_52681, get(v_52683, NM(0), SITE(67887))}; invoke(t103062, NM(1510), SITE(67888), t103063, uint32_t(2)); }); }), Value(46.0)})})); t103059.next();) { const Value t103060 = listOf(t103059.now()); Value x_52687 = element(t103060, 0.0); Value w_52688 = element(t103060, 1.0); Value L5_52689 = element(t103060, 2.0);
{
(void)({ const Value t103064 = p_52680; ({ const Value t103065[] = {x_52687, Value(8.0), w_52688, TX(5537), L5_52689, Value(4.4), R6_52686, Value(12.0)}; invoke(t103064, NM(1520), SITE(67889), t103065, uint32_t(8)); }); });
(void)({ const Value t103066 = p_52680; ({ const Value t103067[] = {x_52687, Value(8.0), Value(7.4), TX(5777)}; invoke(t103066, NM(349), SITE(67890), t103067, uint32_t(4)); }); });
(void)({ const Value t103068 = p_52680; ({ const Value t103069[] = {x_52687, Value(8.0), Value(7.4), Value(1.0), TX(6123)}; invoke(t103068, NM(48), SITE(67891), t103069, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4591
Value w7384(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52940 = c.fn->held_()[1]; const Value py2_52941 = c.fn->held_()[2]; const Value h4_52942 = c.fn->held_()[3]; const Value on14_52943 = c.fn->held_()[4]; const Value o_52945 = c.fn->held_()[5];   
return ({ const Value t103558 = self; ({ const Value t103559[] = {s2_52939->v, px3_52940, py2_52941, h4_52942, on14_52943, null, o_52945}; invoke(t103558, NM(1051), SITE(68206), t103559, uint32_t(7)); }); });
}
// back 5027
Value w7451(const Call& c) { Globals& G = *now_; (void)c;     Value p_53277 = c[0]; Value S44_53278 = c[1]; 
(void)({ const Value t104117 = p_53277; ({ const Value t104118[] = {Value(0.0), Value(0.0), Value(100.0), TX(6165)}; invoke(t104117, NM(349), SITE(68599), t104118, uint32_t(4)); }); });
(void)({ const Value t104119 = p_53277; ({ const Value t104120[] = {Value(0.0), Value(0.0), Value(98.0), TX(376), TX(2928)}; invoke(t104119, NM(925), SITE(68600), t104120, uint32_t(5)); }); });
(void)({ const Value t104121 = p_53277; ({ const Value t104122[] = {S44_53278, get(S44_53278, NM(24), SITE(68601)), get(S44_53278, NM(130), SITE(68602)), Value(93.0), Value(5.0), TX(317)}; invoke(t104121, NM(1121), SITE(68603), t104122, uint32_t(6)); }); });
(void)({ const Value t104123 = p_53277; ({ const Value t104124[] = {S44_53278, Value(95.0), made(SHAPE(1035), {listed({TX(441), TX(6166), TX(6167)})})}; invoke(t104123, NM(2748), SITE(68604), t104124, uint32_t(3)); }); });
(void)({ const Value t104125 = p_53277; ({ const Value t104126[] = {S44_53278, Value(71.0), Value(13.0), TX(441), made(SHAPE(1298), {G.DIN_167, TX(317)})}; invoke(t104125, NM(2749), SITE(68605), t104126, uint32_t(5)); }); });
(void)({ const Value t104127 = p_53277; ({ const Value t104128[] = {add(TX(5796), get(S44_53278, NM(2750), SITE(68606))), Value(0.0), Value((-36.0)), Value(8.0), TX(6168)}; invoke(t104127, NM(440), SITE(68607), t104128, uint32_t(5)); }); });
return undefined;
}
// P 6823
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54069 = c[0]; Value r4_54070 = c[1]; Value now4_54071 = c[2]; 
double a2_54072 = (({ double t106827 = (num(r4_54070) - num(now4_54071)); (t106827 / num(get(S44_54069, NM(2770), SITE(70345)))); }) * 1.05);
return listed({Value(a2_54072), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106828[] = {Value(a2_54072), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106828, uint32_t(3)); }))))))});
}
// function 7186
Value w7646(const Call& c) { (void)c;     Value l_54263 = c[0]; 
return ({ Value t107382; t107382 = ({ const Value t107383 = l_54263; if (t107383.none()) goto L107381; lengthOf(t107383, SITE(70933)); }); L107381: t107382; });
}
// function 8002
Value w7730(const Call& c) { (void)c;     Value c2_54655 = c[0]; 
return Value(!truthy(get(c2_54655, NM(150), SITE(71591))));
}
// function 8264
Value w7774(const Call& c) { (void)c;     Value c2_54817 = c[0]; 
return ({ Arr* t108477 = array(4); spread(t108477, ({ const Value t108478 = get(c2_54817, NM(1288), SITE(71988)); truthy(t108478) ? t108478 : Value(array()); })); t108477->push(({ const Value t108479 = get(c2_54817, NM(178), SITE(71989)); truthy(t108479) ? t108479 : TX(2); })); t108477->push(({ const Value t108483 = ({ Value t108481; t108481 = ({ const Value t108482 = get(c2_54817, NM(154), SITE(71990)); if (t108482.none()) goto L108480; get(t108482, NM(178), SITE(71991)); }); L108480: t108481; }); truthy(t108483) ? t108483 : TX(2); })); spread(t108477, ({ const Value t108487 = ({ Value t108485; t108485 = ({ const Value t108486 = get(c2_54817, NM(2799), SITE(71992)); if (t108486.none()) goto L108484; get(t108486, NM(178), SITE(71993)); }); L108484: t108485; }); truthy(t108487) ? t108487 : Value(array()); })); Value{t108477}; });
}
// now 8578
Value w7804(const Call& c) { (void)c;      
return ({ const Value t109037 = global(NM(218), SITE(72540)); invoke(t109037, NM(219), SITE(72541), nullptr, uint32_t(0)); });
}
// function 8821
Value w7846(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_55137 = c.fn->held_()[0];  Value e_55141 = c[0]; 
if (((!equal(e_55141, Value(403.0)) && !equal(e_55141, Value(404.0))) && !equal(e_55141, Value(405.0)))) {
(void)({ const Value t109415 = get(self, NM(866), SITE(72909)); ({ Arr* t109416 = array(1); spread(t109416, ({ const Value t109417 = rows6_55137; ({ const Value t109418[] = {Value((-G.MOST_241))}; invoke(t109417, NM(74), SITE(72910), t109418, uint32_t(1)); }); })); const Value t109416r = invoke(t109415, NM(1190), SITE(72911), t109416->a, uint32_t(t109416->n)); keep(t109416); t109416r; }); });
}
({ const Value t109419 = self; const Value t109421 = get(t109419, NM(2808), SITE(72912)); const double t109422 = (num(t109421) + 1.0); set(t109419, NM(2808), Value(t109422), SITE(72913)); t109422; });
(void)({ const Value t109424 = ({ Value t109423 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109423, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2808), SITE(72914)))))))); }); set(self, NM(1079), t109424, SITE(72915)); t109424; });
return undefined;
}
// span 8897
Value w7854(const Call& c) { (void)c;     Value map_55154 = c[0]; Value from4_55155 = c[1]; Value to2_55156 = c[2]; Value size2_55157 = c[3]; Value f3_55158 = c[4]; 
double n3_55159 = 0.0; Value a2_55160 = Value(0.0);
{ double k_55161 = std::floor((num(from4_55155) / num(size2_55157)));
for (; ({ double t109474 = k_55161; (t109474 < std::floor((num(to2_55156) / num(size2_55157)))); }); (k_55161 = (k_55161 + 1.0))) {
{
(n3_55159 = (n3_55159 + 1.0));
Value q2_55162 = ({ const Value t109475 = map_55154; ({ const Value t109476[] = {Value(k_55161)}; invoke(t109475, NM(75), SITE(72969), t109476, uint32_t(1)); }); });
if (truthy(q2_55162)) {
(void)(a2_55160 = ({ Value t109478 = a2_55160; add(t109478, (truthy(f3_55158) ? ({ const Value t109477[] = {q2_55162}; call(f3_55158, undefined, t109477, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_55159) ? ({ Value t109479 = a2_55160; (num(t109479) / n3_55159); }) : 1.0));
}
// clamp4 9027
Value w7874(const Call& c) { (void)c;     Value x_55237 = c[0]; Value t109678 = c[1]; if (t109678.undef()) t109678 = Value(0.0); Value a2_55238 = t109678; Value t109679 = c[2]; if (t109679.undef()) t109679 = Value(1.0); Value b_55239 = t109679; 
return (less(x_55237, a2_55238, 0) ? a2_55238 : (less(x_55237, b_55239, 1) ? b_55239 : x_55237));
}
// farOf 9539
Value w7898(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55338 = c[0]; 
return ({ Value t109800 = ({ Value t109799 = ({ Value t109798 = ({ const Value t109796[] = {q2_55338}; call(G.base_295, undefined, t109796, uint32_t(1)); }); add(t109798, Value(({ double t109797 = G.LANE_288; (t109797 * (num(get(q2_55338, NM(302), SITE(73145))) - 1.0)); }))); }); add(t109799, Value(G.HALF_290)); }); add(t109800, get(q2_55338, NM(57), SITE(73146))); });
}
// function 10767
Value w8021(const Call& c) { (void)c;     Value v_56051 = c[0]; 
return Value((num(v_56051) * 0.7));
}
// nose 12794
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56586 = c[0]; 
(void)({ Value t113005 = ({ const Value t113004[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t113004, uint32_t(4)); }); f97(P15_56586, t113005, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113006 = P15_56586; ({ const Value t113007[] = {TX(143), ({ const Value t113008[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t113008, uint32_t(4)); })}; invoke(t113006, NM(133), SITE(74606), t113007, uint32_t(2)); }); });
Value d_56587 = ({ const Value t113009[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113009, uint32_t(7)); });
(void)({ const Value t113010[] = {P15_56586, d_56587, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t113010, uint32_t(4)); });
(void)({ const Value t113011[] = {P15_56586, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t113011, uint32_t(9)); });
(void)({ const Value t113012[] = {P15_56586, ({ const Value t113013[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t113013, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t113012, uint32_t(4)); });
(void)({ const Value t113014 = P15_56586; ({ const Value t113015[] = {({ const Value t113016[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t113016, uint32_t(4)); }), TX(70)}; invoke(t113014, NM(129), SITE(74607), t113015, uint32_t(2)); }); });
(void)f107(P15_56586, 72.0, 52.0, 4.0);
return undefined;
}
// lid 13098
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56644 = c[0]; 
(void)({ const Value t113395 = P15_56644; ({ const Value t113396[] = {({ const Value t113397[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113397, uint32_t(4)); }), TX(165)}; invoke(t113395, NM(116), SITE(74721), t113396, uint32_t(2)); }); });
(void)({ const Value t113398 = P15_56644; ({ const Value t113399[] = {({ const Value t113400[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113400, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113398, NM(116), SITE(74722), t113399, uint32_t(3)); }); });
return undefined;
}
// lamps 13926
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56771 = c[0]; 
(void)({ Value t114131 = ({ const Value t114130[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t114130, uint32_t(4)); }); f97(P16_56771, t114131, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114132 = P16_56771; ({ const Value t114133[] = {TX(143), ({ const Value t114134[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t114134, uint32_t(4)); })}; invoke(t114132, NM(133), SITE(74927), t114133, uint32_t(2)); }); });
(void)({ const Value t114135 = P16_56771; ({ const Value t114136[] = {({ const Value t114137[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t114137, uint32_t(3)); }), TX(70)}; invoke(t114135, NM(129), SITE(74928), t114136, uint32_t(2)); }); });
(void)f107(P16_56771, 76.0, 60.0, 4.0);
return undefined;
}
// rigbox 14372
Value w8305(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56864 = c[0]; Value more8_56865 = c[1]; 
return f109(({ Obj* t114578 = object(9); t114578->put(NM(152), Value(0.2)); t114578->put(NM(142), G.BOX_467); t114578->put(NM(174), G.DUAL_531); t114578->put(NM(138), Value(260.0)); t114578->put(NM(175), Value(80.0)); t114578->put(NM(176), Value(26.0)); t114578->put(NM(103), ({ const Value t114579[] = {Value(129.5), h4_56864, Value(114.0), Value(2.0)}; call(G.TR_526, undefined, t114579, uint32_t(4)); })); t114578->put(NM(166), Value(function(w8306, "nose", 1, {}, 0))); copyInto(t114578, more8_56865); Value{t114578}; }));
}
// lid 14839
Value w8350(const Call& c) { (void)c;     Value P15_56957 = c[0]; 
(void)({ const Value t115157 = P15_56957; ({ const Value t115158[] = {TX(7156), TX(165), Value(0.9)}; invoke(t115157, NM(116), SITE(75253), t115158, uint32_t(3)); }); });
return undefined;
}
// nose 15875
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57176 = c[0]; 
(void)({ const Value t116408[] = {P15_57176, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116408, uint32_t(5)); });
(void)({ Value t116409 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57176, t116409, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57177 = ({ const Value t116410[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116410, uint32_t(5)); });
(void)({ const Value t116411 = P15_57176; ({ const Value t116412[] = {d_57177, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116411, NM(116), SITE(75719), t116412, uint32_t(2)); }); });
(void)({ const Value t116413[] = {P15_57176, TX(117), ({ const Value t116414[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116414, uint32_t(5)); })}; call(G.strip_564, undefined, t116413, uint32_t(3)); });
(void)({ const Value t116415[] = {P15_57176, TX(143), ({ const Value t116416[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116416, uint32_t(5)); })}; call(G.strip_564, undefined, t116415, uint32_t(3)); });
(void)({ const Value t116417[] = {P15_57176, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7266, undefined, t116417, uint32_t(6)); });
(void)({ const Value t116418 = P15_57176; ({ const Value t116419[] = {({ const Value t116420[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116420, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116418, NM(116), SITE(75720), t116419, uint32_t(3)); }); });
(void)({ const Value t116421 = P15_57176; ({ const Value t116422[] = {({ const Value t116423[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116423, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116421, NM(116), SITE(75721), t116422, uint32_t(3)); }); });
return undefined;
}
// function 16032
Value w8436(const Call& c) { (void)c;   const Value P15_57207 = c.fn->held_()[0];   
return f132(P15_57207, 138.0, 150.0, 80.0);
}
// function 17248
Value w8502(const Call& c) { (void)c;   const Value k_57501 = c.fn->held_()[0];  Value p_57504 = c[0]; 
if (equal(p_57504, TX(247))) {
return p_57504;
}
Value h4_57505 = ({ const Value t118917 = p_57504; ({ const Value t118918[] = {TX(253)}; invoke(t118917, NM(202), SITE(76555), t118918, uint32_t(1)); }); }); const Value t118925 = listOf(({ const Value t118923 = ({ const Value t118921 = ({ const Value t118919 = p_57504; ({ const Value t118920[] = {TX(253), TX(2)}; invoke(t118919, NM(1662), SITE(76556), t118920, uint32_t(2)); }); }); ({ const Value t118922[] = {TX(1)}; invoke(t118921, NM(20), SITE(76557), t118922, uint32_t(1)); }); }); ({ const Value t118924[] = {global(NM(305), SITE(76558))}; invoke(t118923, NM(16), SITE(76559), t118924, uint32_t(1)); }); })); Value a2_57506 = element(t118925, 0.0); Value b_57507 = element(t118925, 1.0);
return glue({Value((num(a2_57506) * num(k_57501))), TX(1), b_57507, (truthy(h4_57505) ? TX(253) : TX(2))});
}
// p 19721
Value f8572(double a2_57926, double u_57927, Value l_57924) { Globals& G = *now_; 
return ({ const Value t121442[] = {({ const Value t121443[] = {get(l_57924, NM(252), SITE(77492)), get(l_57924, NM(265), SITE(77493)), Value(a2_57926)}; call(G.add_626, undefined, t121443, uint32_t(3)); }), get(l_57924, NM(266), SITE(77494)), Value(u_57927)}; call(G.add_626, undefined, t121442, uint32_t(3)); });
}
// face2 19995
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value x_57998 = c[0]; Value y_57999 = c[1]; 
return listed({listed({({ const Value t121565[] = {Value((num(x_57998) - 2.6)), add(y_57999, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121565, uint32_t(3)); }), ({ const Value t121566[] = {add(x_57998, Value(0.7)), add(y_57999, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121566, uint32_t(3)); })}), listed({({ const Value t121567[] = {add(x_57998, Value(1.0)), Value((num(y_57999) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121567, uint32_t(3)); }), ({ const Value t121568[] = {add(x_57998, Value(4.4)), Value((num(y_57999) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121568, uint32_t(3)); })}), listed({({ const Value t121569[] = {Value((num(x_57998) - 3.0)), Value((num(y_57999) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121569, uint32_t(3)); }), ({ const Value t121570[] = {Value((num(x_57998) - 2.6)), Value((num(y_57999) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121570, uint32_t(3)); })}), listed({({ const Value t121571[] = {add(x_57998, Value(6.6)), add(y_57999, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121571, uint32_t(3)); }), ({ const Value t121572[] = {add(x_57998, Value(9.4)), Value((num(y_57999) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121572, uint32_t(3)); })})});
}
// bonnet 25892
Value w8742(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58493 = c[0]; 
Value b_58494 = ({ const Value t123233[] = {TX(8356)}; call(G.shut_739, undefined, t123233, uint32_t(1)); });
(void)({ const Value t123234 = P15_58493; ({ const Value t123235[] = {b_58494, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123234, NM(127), SITE(78271), t123235, uint32_t(4)); }); });
(void)({ const Value t123236 = P15_58493; ({ const Value t123237[] = {({ const Value t123238[] = {TX(8357)}; call(G.run2_740, undefined, t123238, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123236, NM(117), SITE(78272), t123237, uint32_t(4)); }); });
(void)({ const Value t123239 = P15_58493; ({ const Value t123240[] = {({ const Value t123241[] = {TX(8358)}; call(G.run2_740, undefined, t123241, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123239, NM(117), SITE(78273), t123240, uint32_t(4)); }); });
(void)({ const Value t123242 = P15_58493; ({ const Value t123243[] = {({ const Value t123244[] = {TX(8359)}; call(G.run2_740, undefined, t123244, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123242, NM(117), SITE(78274), t123243, uint32_t(4)); }); });
for (Walk t123245(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t123245.next();) { Value y_58495 = t123245.now();
(void)({ const Value t123246 = P15_58493; ({ const Value t123247[] = {glue({TX(8360), y_58495, TX(8361)}), Value(0.45), TX(70), Value(0.8)}; invoke(t123246, NM(117), SITE(78275), t123247, uint32_t(4)); }); });
}
return undefined;
}
// function 27377
Value w8810(const Call& c) { (void)c;     Value v_58771 = c[0]; 
return element(v_58771, 0.0);
}
// bonnet 31955
Value w9026(const Call& c) { (void)c;     Value P15_59943 = c[0]; 
Value N8_59944 = TX(10276);
(void)({ const Value t133158 = P15_59943; ({ const Value t133159[] = {N8_59944, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133158, NM(127), SITE(81996), t133159, uint32_t(4)); }); });
(void)({ const Value t133160 = P15_59943; ({ const Value t133161[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t133160, NM(117), SITE(81997), t133161, uint32_t(4)); }); });
Value H7_59945 = TX(10278);
(void)({ const Value t133162 = P15_59943; ({ const Value t133163[] = {H7_59945, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133162, NM(127), SITE(81998), t133163, uint32_t(4)); }); });
(void)({ const Value t133164 = P15_59943; ({ const Value t133165[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t133164, NM(117), SITE(81999), t133165, uint32_t(4)); }); });
(void)({ const Value t133166 = P15_59943; ({ const Value t133167[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t133166, NM(116), SITE(82000), t133167, uint32_t(2)); }); });
{ double x_59946 = 16.0;
for (; (x_59946 < 37.0); (void)(x_59946 = (x_59946 + 1.6))) {
(void)({ const Value t133169 = P15_59943; ({ const Value t133170[] = {glue({TX(89), Value(x_59946), TX(10281), Value((26.0 + ((x_59946 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t133169, NM(117), SITE(82001), t133170, uint32_t(4)); }); });
} }
(void)({ const Value t133171 = P15_59943; ({ const Value t133172[] = {TX(10283), TX(70), Value(0.85)}; invoke(t133171, NM(116), SITE(82002), t133172, uint32_t(3)); }); });
return undefined;
}
// function 35802
Value w9267(const Call& c) { (void)c;   const double low9_61412 = num(c.fn->held_()[0]);  Value p_61423 = c[0]; 
return Value(less(element(p_61423, 1.0), Value(low9_61412), 0));
}
// sink 35803
Value w9269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61425 = c[0]; 
return Value(({ Value t140337 = ({ const Value t140335 = self; ({ const Value t140336[] = {u2_61425}; invoke(t140335, NM(13), SITE(84524), t140336, uint32_t(1)); }); }); (num(t140337) - (less(u2_61425, get(self, NM(2901), SITE(84525)), 0) ? 0.0 : 1.6)); }));
}
// before 36028
Value w9279(const Call& c) { (void)c;     Value D11_61459 = c[0]; Value P15_61460 = c[1]; Value far8_61461 = c[2]; 
if (truthy(far8_61461)) {
return undefined;
}
for (Walk t140542(listed({Value(8.4), Value((-11.4))})); t140542.next();) { Value v_61462 = t140542.now();
{
(void)({ const Value t140543 = P15_61460; ({ const Value t140544[] = {({ const Value t140545 = D11_61459; ({ const Value t140546[] = {listed({listed({Value(58.0), Value((num(v_61462) - 1.0))}), listed({Value(78.0), v_61462})}), Value(false)}; invoke(t140545, NM(124), SITE(84623), t140546, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140543, NM(117), SITE(84624), t140544, uint32_t(4)); }); });
(void)({ const Value t140547 = P15_61460; ({ const Value t140548[] = {({ const Value t140549 = D11_61459; ({ const Value t140550[] = {listed({listed({Value(58.0), Value((num(v_61462) - 1.0))}), listed({Value(78.0), v_61462})}), Value(false)}; invoke(t140549, NM(124), SITE(84625), t140550, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140547, NM(117), SITE(84626), t140548, uint32_t(4)); }); });
}
}
return undefined;
}
// door 36637
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61593 = c[0]; 
(void)({ const Value t141331 = D11_61593; ({ const Value t141332[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t141331, NM(117), SITE(84995), t141332, uint32_t(4)); }); });
Value I2_61594 = TX(11477);
(void)({ const Value t141333 = D11_61593; ({ const Value t141334[] = {I2_61594, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141333, NM(116), SITE(84996), t141334, uint32_t(2)); }); });
(void)({ const Value t141335 = D11_61593; ({ const Value t141336[] = {I2_61594, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141335, NM(127), SITE(84997), t141336, uint32_t(2)); }); });
(void)({ const Value t141337 = D11_61593; ({ const Value t141338[] = {I2_61594, Value(0.4), TX(70), Value(0.7)}; invoke(t141337, NM(48), SITE(84998), t141338, uint32_t(4)); }); });
(void)({ const Value t141339 = D11_61593; ({ const Value t141340[] = {({ const Value t141341 = D11_61593; ({ const Value t141342[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141341, NM(488), SITE(84999), t141342, uint32_t(5)); }); }), TX(70)}; invoke(t141339, NM(116), SITE(85000), t141340, uint32_t(2)); }); });
(void)({ const Value t141343 = D11_61593; ({ const Value t141344[] = {({ const Value t141345 = D11_61593; ({ const Value t141346[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141345, NM(488), SITE(85001), t141346, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141343, NM(116), SITE(85002), t141344, uint32_t(4)); }); });
(void)({ const Value t141347 = D11_61593; ({ const Value t141348[] = {TX(11478), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141347, NM(116), SITE(85003), t141348, uint32_t(4)); }); });
(void)({ const Value t141349 = D11_61593; ({ const Value t141350[] = {TX(11479), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141349, NM(117), SITE(85004), t141350, uint32_t(5)); }); });
for (Walk t141351(listed({Value(13.0), Value(17.0)})); t141351.next();) { Value b_61595 = t141351.now();
(void)({ const Value t141352 = D11_61593; ({ const Value t141353[] = {({ const Value t141354 = D11_61593; ({ const Value t141355[] = {b_61595, Value(19.8), add(b_61595, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141354, NM(488), SITE(85005), t141355, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141352, NM(116), SITE(85006), t141353, uint32_t(4)); }); });
}
(void)({ const Value t141356[] = {D11_61593, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141356, uint32_t(4)); });
return undefined;
}
// sill 37510
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61764 = c[0]; 
return Value(Jmax((-40.0), ({ double t142238 = G.HEAD_975; Jmin(t142238, num(({ const Value t142236 = self; ({ const Value t142237[] = {x_61764, Value(0.0)}; invoke(t142236, NM(159), SITE(85437), t142237, uint32_t(2)); }); }))); })));
}
// cell 38901
Value w9446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62053 = c[0]; 
Value b_62054 = ({ const Value t142686 = get(self, NM(1743), SITE(85802)); ({ const Value t142687[] = {i_62053}; invoke(t142686, NM(75), SITE(85803), t142687, uint32_t(1)); }); });
if (({ Value t142688 = b_62054; !equal(t142688, ({ 0.0; undefined; })); })) {
return b_62054;
}
Value w_62055 = get(self, NM(4), SITE(85804)); Value sd_62056 = get(w_62055, NM(516), SITE(85805)); Value RG_62058 = get(get(w_62055, NM(104), SITE(85806)), NM(649), SITE(85807));
(void)(b_62054 = null);
{ double t_62060 = 0.0;
for (; ((t_62060 < 7.0) && !truthy(b_62054)); (t_62060 = (t_62060 + 1.0))) {
{
double s2_62061 = ({ Value t142692 = ({ Value t142691 = add(i_62053, Value(0.2)); add(t142691, Value((0.6 * num(({ const Value t142690[] = {sd_62056, Value((2620.0 + t_62060)), i_62053}; call(G.hash_268, undefined, t142690, uint32_t(3)); }))))); }); (num(t142692) * G.CELL3_1080); }); const Value t142695 = listOf(({ const Value t142693 = w_62055; ({ const Value t142694[] = {Value(s2_62061)}; invoke(t142693, NM(658), SITE(85808), t142694, uint32_t(1)); }); })); Value ka_62062 = element(t142695, 0.0); Value kb_62063 = element(t142695, 1.0); Value u_62064 = element(t142695, 2.0); Value name_62065 = (less(u_62064, Value(0.5), 1) ? kb_62063 : ka_62062); Value T6_62066 = element(get(self, NM(1174), SITE(85809)), name_62065);
if ((!truthy(T6_62066) || ({ Value t142696 = f9447(0.0, sd_62056, i_62053); less(t142696, element(T6_62066, 0.0), 1); }))) {
continue;
}
(void)(b_62054 = ({ const Value t142697 = self; ({ const Value t142698[] = {Value(s2_62061), element(T6_62066, (1.0 + ({ double t142701 = ({ double t142700 = std::floor(({ Value t142699 = f9447(1.0, sd_62056, i_62053); (num(t142699) * (num(lengthOf(T6_62066, SITE(85810))) - 1.0)); })); (t142700 + double(i32(t_62060) >> (u32(1.0) & 31))); }); Jmod(t142701, (num(lengthOf(T6_62066, SITE(85811))) - 1.0)); }))), name_62065, i_62053, Value(t_62060)}; invoke(t142697, NM(222), SITE(85812), t142698, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1743), SITE(85813)), NM(111), SITE(85814)), Value(400.0), 1)) {
(void)({ const Value t142702 = get(self, NM(1743), SITE(85815)); invoke(t142702, NM(478), SITE(85816), nullptr, uint32_t(0)); });
}
(void)({ const Value t142703 = get(self, NM(1743), SITE(85817)); ({ const Value t142704[] = {i_62053, b_62054}; invoke(t142703, NM(76), SITE(85818), t142704, uint32_t(2)); }); });
return b_62054;
}
// near 39046
Value w9464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62168 = c[0]; Value b_62169 = c[1]; 
return ({ const Value t142914 = ({ const Value t142912 = self; ({ const Value t142913[] = {a2_62168, b_62169}; invoke(t142912, NM(100), SITE(86022), t142913, uint32_t(2)); }); }); ({ const Value t142915[] = {Value(function(w9465, "", 1, {}, 2))}; invoke(t142914, NM(73), SITE(86023), t142915, uint32_t(1)); }); });
}
// pane5 39322
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62211 = c[0]; Value h4_62212 = c[1]; 
return ({ const Value t142973 = K2_62211; ({ const Value t142974[] = {({ const Value t142975 = K2_62211; ({ const Value t142976[] = {({ const Value t142977 = K2_62211; ({ const Value t142978[] = {({ const Value t142979 = get(K2_62211, NM(207), SITE(86063)); ({ const Value t142980[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t142979, NM(193), SITE(86064), t142980, uint32_t(1)); }); }), get(get(K2_62211, NM(207), SITE(86065)), NM(104), SITE(86066)), Value(0.3)}; invoke(t142977, NM(480), SITE(86067), t142978, uint32_t(3)); }); }), G.WARM4_1099, Value((0.92 * num(({ const Value t142981 = get(K2_62211, NM(207), SITE(86068)); ({ const Value t142982[] = {h4_62212, Value(Jmod((num(h4_62212) * 7.31), 1.0))}; invoke(t142981, NM(154), SITE(86069), t142982, uint32_t(2)); }); }))))}; invoke(t142975, NM(480), SITE(86070), t142976, uint32_t(3)); }); })}; invoke(t142973, NM(479), SITE(86071), t142974, uint32_t(1)); }); });
}
// draw 40109
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62668 = c[0]; Value r4_62669 = c[1]; Value s2_62670 = c[2]; 
(void)({ const Value t144200 = P15_62668; ({ const Value t144201[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_1118}; invoke(t144200, NM(488), SITE(86824), t144201, uint32_t(5)); }); });
(void)({ const Value t144202 = P15_62668; ({ const Value t144203[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t144204 = P15_62668; ({ const Value t144205[] = {G.SLATE2_1124}; invoke(t144204, NM(491), SITE(86825), t144205, uint32_t(1)); }); })}; invoke(t144202, NM(487), SITE(86826), t144203, uint32_t(2)); }); });
(void)({ const Value t144206[] = {P15_62668, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_62670}; call(G.win_1128, undefined, t144206, uint32_t(8)); });
(void)({ const Value t144207[] = {P15_62668, Value(42.0), Value(8.0), Value(9.0), G.SAND_1118, G.SLATE2_1124, add(s2_62670, Value(1.0))}; call(G.apse_1131, undefined, t144207, uint32_t(7)); });
(void)({ const Value t144208 = P15_62668; ({ const Value t144209[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_1118}; invoke(t144208, NM(488), SITE(86827), t144209, uint32_t(5)); }); });
for (Walk t144210(listed({Value(12.0), Value(21.0)})); t144210.next();) { Value b_62671 = t144210.now();
(void)({ const Value t144211 = P15_62668; ({ const Value t144212[] = {listed({listed({listed({Value(0.0), b_62671}), listed({Value(17.0), b_62671})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_62668, NM(302), SITE(86828))))))}; invoke(t144211, NM(210), SITE(86829), t144212, uint32_t(3)); }); });
}
(void)({ const Value t144213 = P15_62668; ({ const Value t144214[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_62670, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144213, NM(495), SITE(86830), t144214, uint32_t(10)); }); });
(void)({ const Value t144215 = P15_62668; ({ const Value t144216[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_62670, Value(2.0)), made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t144215, NM(495), SITE(86831), t144216, uint32_t(10)); }); });
(void)({ const Value t144217 = P15_62668; ({ const Value t144218[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t144217, NM(488), SITE(86832), t144218, uint32_t(5)); }); });
(void)({ const Value t144219 = P15_62668; ({ const Value t144220[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t144221 = P15_62668; ({ const Value t144222[] = {G.SLATE2_1124}; invoke(t144221, NM(491), SITE(86833), t144222, uint32_t(1)); }); })}; invoke(t144219, NM(487), SITE(86834), t144220, uint32_t(2)); }); });
(void)({ const Value t144223 = P15_62668; ({ const Value t144224[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_1118}; invoke(t144223, NM(488), SITE(86835), t144224, uint32_t(5)); }); });
(void)({ const Value t144225[] = {P15_62668, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_1124, Value(0.3)}; call(G.tri_1127, undefined, t144225, uint32_t(7)); });
(void)({ const Value t144226[] = {P15_62668, Value(8.5), Value(46.6)}; call(G.cross2_1129, undefined, t144226, uint32_t(3)); });
return undefined;
}
// moneyAt 40954
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value w_63106 = c[0]; Value X_63107 = c[1]; Value p_63108 = c[2]; 
Value f3_63109 = ({ Value t145290 = G.MONEY_1193; element(t145290, ({ const Value t145289[] = {w_63106, X_63107}; call(G.peopleAt_1189, undefined, t145289, uint32_t(2)); })); });
return (truthy(f3_63109) ? ({ const Value t145291[] = {p_63108}; call(f3_63109, undefined, t145291, uint32_t(1)); }) : null);
}
// inIndia 41162
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value w_63170 = c[0]; Value i_63171 = c[1]; 
return Value((equal(get(get(w_63170, NM(104), SITE(87599)), NM(80), SITE(87600)), TX(527)) && equal(({ const Value t145405[] = {w_63170, get(i_63171, NM(103), SITE(87601))}; call(G.peopleAt_1189, undefined, t145405, uint32_t(2)); }), TX(1296))));
}
// below2 41305
Value w9703(const Call& c) { (void)c;     Value K2_63302 = c[0]; Value P15_63303 = c[1]; Value q2_63304 = c[2]; 
return ({ const Value t145692 = K2_63302; ({ const Value t145693[] = {({ const Value t145694 = K2_63302; ({ const Value t145695[] = {({ const Value t145696[] = {({ const Value t145697 = q2_63304; ({ const Value t145698[] = {Value(function(w9704, "", 1, {}, 2))}; invoke(t145697, NM(16), SITE(87800), t145698, uint32_t(1)); }); })}; call(P15_63303, undefined, t145696, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.42 * num(get(get(K2_63302, NM(207), SITE(87801)), NM(65), SITE(87802)))))}; invoke(t145694, NM(480), SITE(87803), t145695, uint32_t(3)); }); })}; invoke(t145692, NM(479), SITE(87804), t145693, uint32_t(1)); }); });
}
// lit8 41425
Value f9720(double n3_63395, Value K2_63382, Value P15_63386, Value L5_63393) { Globals& G = *now_; 
return ({ const Value t146058 = K2_63382; ({ const Value t146059[] = {({ const Value t146060 = K2_63382; ({ const Value t146061[] = {({ const Value t146062[] = {G.GLASS3_1265}; call(P15_63386, undefined, t146062, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146063 = L5_63393; ({ const Value t146064[] = {Value((0.2 + (0.3 * n3_63395))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146063, NM(220), SITE(87979), t146064, uint32_t(4)); }); }))))}; invoke(t146060, NM(480), SITE(87980), t146061, uint32_t(3)); }); })}; invoke(t146058, NM(479), SITE(87981), t146059, uint32_t(1)); }); });
}
// board10 41575
Value f9746(double y_63504, double h4_63505, Value q2_63506, Value P15_63477, Value K2_63474, Value L5_63478) { 
return ({ const Value t146367 = P15_63477; ({ const Value t146368[] = {Value((-3.7)), Value(y_63504), Value(7.4), Value(h4_63505), f9744(q2_63506, K2_63474, L5_63478)}; invoke(t146367, NM(488), SITE(88173), t146368, uint32_t(5)); }); });
}
// near2 41685
Value w9756(const Call& c) { (void)c;     Value K2_63531 = c[0]; 
return ({ const Value t146409 = global(NM(50), SITE(88193)); ({ const Value t146410[] = {Value(function(w9757, "", 1, {K2_63531}, 2)), made(SHAPE(587), {Value(function(w9758, "sun", 1, {K2_63531}, 2))})}; invoke(t146409, NM(55), SITE(88194), t146410, uint32_t(2)); }); });
}
// hayracks 46577
Value w10104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65779 = c[0]; Value q2_65780 = c[1]; Value T6_65781 = c[2]; 
Value P15_65782 = f419(K2_65779, T6_65781, undefined);
(void)({ const Value t152632 = P15_65782; ({ const Value t152633[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152632, NM(494), SITE(92333), t152633, uint32_t(8)); }); });
(void)({ const Value t152634 = P15_65782; ({ const Value t152635[] = {({ const Value t152636 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152637[] = {Value(function(w10105, "", 1, {}, 2))}; invoke(t152636, NM(16), SITE(92334), t152637, uint32_t(1)); }); }), get(P15_65782, NM(190), SITE(92335)), Value(0.6)}; invoke(t152634, NM(210), SITE(92336), t152635, uint32_t(3)); }); });
(void)({ const Value t152638 = P15_65782; ({ const Value t152639[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152638, NM(488), SITE(92337), t152639, uint32_t(5)); }); });
(void)({ const Value t152640 = P15_65782; ({ const Value t152641[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_65782, NM(190), SITE(92338)), Value(0.7)}; invoke(t152640, NM(210), SITE(92339), t152641, uint32_t(3)); }); });
if ((less(get(K2_65779, NM(559), SITE(92340)), Value(0.5), 1) || less(get(K2_65779, NM(294), SITE(92341)), Value(0.7), 1))) {
return undefined;
}
{ double e_65784 = 0.0;
for (; (e_65784 < 5.0); (e_65784 = (e_65784 + 1.0))) {
{
double a2_65785 = (e_65784 * 2.6);
(void)({ const Value t152643 = P15_65782; ({ const Value t152644[] = {listed({listed({Value((a2_65785 - 0.95)), Value(0.25)}), listed({Value((a2_65785 - 0.8)), Value(1.2)}), listed({Value((a2_65785 - 0.1)), Value(2.0)}), listed({Value((a2_65785 + 0.6)), Value(1.3)}), listed({Value((a2_65785 + 0.95)), Value(0.3)})}), ({ Value t152645 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t152645, double(i32(e_65784) & i32(1.0))); })}; invoke(t152643, NM(487), SITE(92342), t152644, uint32_t(2)); }); });
(void)({ const Value t152646 = P15_65782; ({ const Value t152647[] = {listed({listed({listed({Value(a2_65785), Value(0.0)}), listed({Value(a2_65785), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t152646, NM(210), SITE(92343), t152647, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152650 = ({ const Value t152648[] = {K2_65779}; call(G.out_1386, undefined, t152648, uint32_t(1)); }); !truthy(t152650) ? t152650 : ({ const Value t152649[] = {K2_65779}; call(G.warm3_1387, undefined, t152649, uint32_t(1)); }); }))) {
(void)({ const Value t152651[] = {K2_65779, q2_65780, Value(12.4), made(SHAPE(1575), {TX(1079), TX(1392), Value(2.0), TX(11759)})}; call(G.one4_1388, undefined, t152651, uint32_t(4)); });
}
return undefined;
}
// function 49618
Value w10310(const Call& c) { (void)c;     Value p_66727 = c[0]; 
return Value(equal(get(p_66727, NM(83), SITE(93677)), TX(11806)));
}
// band7 49724
Value f10330(Value a2_66848, Value b_66849, Value d0_66850, Value d1_66851, Value u0_66852, Value u1_66853, Value X0_66816, Value Xe_66817, Value c2_66805, Value zb_66798, Value edge8_66812, Value PX_66810, Value PY_66811, Value high4_66813, Value dX_66814, Value O2_66815) { if (missing(u0_66852)) u0_66852 = Value(0.0); if (missing(u1_66853)) u1_66853 = Value(0.0); 
(void)(a2_66848 = Value(Jmax(num(a2_66848), num(X0_66816))));
(void)(b_66849 = Value(Jmin(num(b_66849), num(Xe_66817))));
if ((({ Value t154954 = b_66849; (num(t154954) - num(a2_66848)); }) < 0.05)) {
return undefined;
}
(void)({ Value t154955 = a2_66848; f10328(t154955, b_66849, d0_66850, u0_66852, false, zb_66798, edge8_66812, c2_66805, PX_66810, PY_66811, high4_66813, dX_66814, X0_66816, O2_66815); });
(void)({ Value t154956 = b_66849; f10328(t154956, a2_66848, d1_66851, u1_66853, true, zb_66798, edge8_66812, c2_66805, PX_66810, PY_66811, high4_66813, dX_66814, X0_66816, O2_66815); });
(void)({ const Value t154957 = c2_66805; invoke(t154957, NM(277), SITE(93823), nullptr, uint32_t(0)); });
return undefined;
}
Value w10330(const Call& c) { (void)c; const Value X0_66816 = c.fn->held_()[0]; const Value Xe_66817 = c.fn->held_()[1]; const Value c2_66805 = c.fn->held_()[2]; const Value zb_66798 = c.fn->held_()[3]; const Value edge8_66812 = c.fn->held_()[4]; const Value PX_66810 = c.fn->held_()[5]; const Value PY_66811 = c.fn->held_()[6]; const Value high4_66813 = c.fn->held_()[7]; const Value dX_66814 = c.fn->held_()[8]; const Value O2_66815 = c.fn->held_()[9]; return Value(f10330(c[0], c[1], c[2], c[3], c[4], c[5], X0_66816, Xe_66817, c2_66805, zb_66798, edge8_66812, PX_66810, PY_66811, high4_66813, dX_66814, O2_66815)); }
// lushOf 50191
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value id_67043 = c[0]; Value doy_67044 = c[1]; Value el2_67045 = c[2]; Value here3_67046 = c[3]; Value t155184 = c[4]; if (t155184.undef()) t155184 = Value(0.0); Value up6_67047 = t155184; 
if ((!truthy(element(G.LANDS_1591, id_67043)) || less(el2_67045, Value(0.08), 0))) {
return G.NONE3_1595;
}
Value d_67048 = (less(doy_67044, Value(170.0), 0) ? Value((num(doy_67044) - (28.0 * num(({ const Value t155185[] = {up6_67047, Value(800.0), Value(1900.0)}; call(G.ease_267, undefined, t155185, uint32_t(3)); }))))) : doy_67044);
double i_67049 = 0.0;
while ((({ double t155186 = i_67049; (t155186 < (num(lengthOf(G.YEAR_1592, SITE(94035))) - 1.0)); }) && less(d_67048, element(({ Value t155187 = G.YEAR_1592; element(t155187, (i_67049 + 1.0)); }), 0.0), 3))) {
(i_67049 = (i_67049 + 1.0));
}
Value a2_67050 = ({ Value t155188 = G.YEAR_1592; element(t155188, i_67049); }); Value b_67051 = ({ Value t155190 = G.YEAR_1592; element(t155190, ({ double t155189 = (i_67049 + 1.0); Jmin(t155189, (num(lengthOf(G.YEAR_1592, SITE(94036))) - 1.0)); })); }); double t_67052 = ((less(d_67048, element(a2_67050, 0.0), 0) || equal(a2_67050, b_67051)) ? 0.0 : ({ double t155192 = (num(d_67048) - num(element(a2_67050, 0.0))); (t155192 / ({ Value t155191 = element(b_67051, 0.0); (num(t155191) - num(element(a2_67050, 0.0))); })); }));
Value wet7_67053 = ({ const Value t155193[] = {({ const Value t155194 = get(here3_67046, NM(542), SITE(94037)); truthy(t155194) ? t155194 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t155193, uint32_t(3)); }); double sun_67054 = ({ double t155199 = ({ Value t155198 = ({ const Value t155195[] = {el2_67045, Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t155195, uint32_t(3)); }); (num(t155198) * (1.0 - num(({ const Value t155196[] = {({ const Value t155197 = get(here3_67046, NM(551), SITE(94038)); truthy(t155197) ? t155197 : Value(0.0); }), Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t155196, uint32_t(3)); })))); }); (t155199 * (1.0 - num(wet7_67053))); }); double grey2_67055 = ({ double t155204 = ({ double t155202 = ((1.0 - sun_67054) * num(({ const Value t155200[] = {el2_67045, Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t155200, uint32_t(3)); }))); (t155202 * num(({ const Value t155201[] = {d_67048, Value(80.0), Value(120.0)}; call(G.ease_267, undefined, t155201, uint32_t(3)); }))); }); (t155204 * (1.0 - num(({ const Value t155203[] = {d_67048, Value(230.0), Value(310.0)}; call(G.ease_267, undefined, t155203, uint32_t(3)); })))); });
return ({ const Value t155205 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t155206[] = {Value(function(w10366, "", 1, {Value(sun_67054), a2_67050, b_67051, Value(t_67052), Value(grey2_67055), wet7_67053}, 2))}; invoke(t155205, NM(16), SITE(94039), t155206, uint32_t(1)); }); });
}
// box7 50728
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value more8_67198 = c[0]; 
return ({ Obj* t155421 = object(9); t155421->put(NM(166), Value(1.5)); t155421->put(NM(158), Value((-12.1))); t155421->put(NM(227), Value(4.0)); t155421->put(NM(129), TX(11813)); t155421->put(NM(823), G.UNDER2_1673); t155421->put(NM(117), TX(11814)); t155421->put(NM(4), G.BOG_1672); t155421->put(NM(394), listed({Value((-12.1)), Value(1.0)})); copyInto(t155421, more8_67198); Value{t155421}; });
}
// function 50729
Value w10415(const Call& c) { (void)c;     Value col_67199 = c[0]; Value n3_67200 = c[1]; 
return listed({({ const Value t155429 = ({ const Value t155427 = ({ const Value t155425 = ({ Arr* t155422 = array(1); spread(t155422, ({ const Value t155424 = ({ const Value t155423[] = {Value(12.0)}; call(global(NM(122), SITE(94127)), undefined, t155423, uint32_t(1)); }); invoke(t155424, NM(112), SITE(94128), nullptr, uint32_t(0)); })); Value{t155422}; }); ({ const Value t155426[] = {Value(function(w10416, "", 1, {n3_67200}, 2))}; invoke(t155425, NM(70), SITE(94129), t155426, uint32_t(1)); }); }); ({ const Value t155428[] = {Value(function(w10417, "", 1, {}, 2))}; invoke(t155427, NM(16), SITE(94130), t155428, uint32_t(1)); }); }); ({ const Value t155430[] = {TX(2)}; invoke(t155429, NM(17), SITE(94131), t155430, uint32_t(1)); }); }), col_67199});
}
// do 51621
Value w10467(const Call& c) { (void)c;     Value q2_67363 = c[0]; 
(void)({ const double t155883 = 0.7; set(q2_67363, NM(66), Value(t155883), SITE(94523)); t155883; });
return undefined;
}
// function 51647
Value w10473(const Call& c) { (void)c;     Value q2_67382 = c[0]; 
(void)({ const double t155911 = 0.9; set(q2_67382, NM(66), Value(t155911), SITE(94555)); t155911; });
return undefined;
}
// function 52079
Value w10502(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_67485 = c.fn->held_()[0];  Value o_67514 = c[0]; 
(void)({ const Value t156296 = self; ({ const Value t156297[] = {o_67514}; invoke(t156296, NM(904), SITE(94952), t156297, uint32_t(1)); }); });
(void)({ const Value t156298 = TX(763); set(o_67514, NM(765), t156298, SITE(94953)); t156298; });
(void)({ const bool t156299 = true; set(o_67514, NM(838), Value(t156299), SITE(94954)); t156299; });
(void)({ const Value t156300 = get(P15_67485, NM(838), SITE(94955)); set(o_67514, NM(1122), t156300, SITE(94956)); t156300; });
return undefined;
}
// function 52233
Value w10529(const Call& c) { (void)c;   const Value T6_67603 = c.fn->held_()[0];  Value a2_67614 = c[0]; Value b_67615 = c[1]; 
return Value(({ double t156590 = f10526(a2_67614, T6_67603); (t156590 - f10526(b_67615, T6_67603)); }));
}
// fresh 52273
Value w10532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156604 = null; set(self, NM(1254), t156604, SITE(95265)); t156604; });
(void)({ const Value t156605 = null; set(self, NM(3004), t156605, SITE(95266)); t156605; });
(void)({ const Value t156606 = null; set(self, NM(1850), t156606, SITE(95267)); t156606; });
(void)({ const double t156607 = 0.0; set(self, NM(1415), Value(t156607), SITE(95268)); t156607; });
(void)({ const Value t156608 = construct(global(NM(653), SITE(95269)), nullptr, uint32_t(0)); set(self, NM(2251), t156608, SITE(95270)); t156608; });
return undefined;
}
// function 52442
Value w10549(const Call& c) { (void)c;   const double u_67718 = num(c.fn->held_()[0]);  Value o2_67726 = c[0]; 
(void)({ const double t156861 = Jmax(num(get(o2_67726, NM(440), SITE(95583))), u_67718); set(o2_67726, NM(440), Value(t156861), SITE(95584)); t156861; });
return undefined;
}
// headon 53180
Value w10611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68076 = c[0]; Value z_68077 = c[1]; Value mid6_68078 = c[2]; 
Value T6_68079 = get(self, NM(807), SITE(96422));
if ((!equal(get(self, NM(382), SITE(96423)), o_68076) || ({ Value t157688 = add(z_68077, ({ const Value t157687[] = {o_68076}; call(G.halfOf_1757, undefined, t157687, uint32_t(1)); })); less(t157688, add(mid6_68078, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_68080 = add(({ double t157698 = Jmin(12.0, ({ double t157693 = Jmax(0.0, ({ double t157691 = ({ Value t157689 = get(o_68076, NM(103), SITE(96424)); (num(t157689) - num(get(T6_68079, NM(103), SITE(96425)))); }); (t157691 + (num(({ Value t157690 = get(o_68076, NM(85), SITE(96426)); add(t157690, get(T6_68079, NM(85), SITE(96427))); })) / 2.0)); })); (t157693 / Jmax(1.0, ({ Value t157692 = get(T6_68079, NM(296), SITE(96428)); (num(t157692) - num(get(o_68076, NM(296), SITE(96429)))); }))); })); add(Value(t157698), ({ const Value t157694 = self; ({ const Value t157695[] = {o_68076, Value((num(z_68077) - num(({ const Value t157696 = self; ({ const Value t157697[] = {o_68076}; invoke(t157696, NM(522), SITE(96430), t157697, uint32_t(1)); }); }))))}; invoke(t157694, NM(2758), SITE(96431), t157695, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t157699 = get(T6_68079, NM(117), SITE(96432)); ({ const Value t157700[] = {Value(function(w10612, "", 1, {o_68076, back6_68080}, 2))}; invoke(t157699, NM(73), SITE(96433), t157700, uint32_t(1)); }); });
}
// function 53259
Value w10623(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_68141 = c.fn->held_()[0]; const Value E2_68146 = c.fn->held_()[1];  Value e_68148 = c[0]; 
return Value((((({ Value t157834 = get(e_68148, NM(780), SITE(96541)); !equal(t157834, get(self, NM(807), SITE(96542))); }) && ({ Value t157835 = get(get(e_68148, NM(780), SITE(96543)), NM(370), SITE(96544)); !equal(t157835, get(o_68141, NM(370), SITE(96545))); })) && ({ Value t157836 = get(get(e_68148, NM(780), SITE(96546)), NM(3008), SITE(96547)); !equal(t157836, ({ 0.0; undefined; })); })) && (less(get(o_68141, NM(370), SITE(96554)), Value(0.0), 1) ? ({ double t157838 = (num(({ Value t157837 = get(e_68148, NM(60), SITE(96548)); add(t157837, get(e_68148, NM(129), SITE(96549))); })) / 2.0); less(Value(t157838), get(E2_68146, NM(58), SITE(96550)), 0); }) : ({ double t157840 = (num(({ Value t157839 = get(e_68148, NM(60), SITE(96551)); add(t157839, get(e_68148, NM(129), SITE(96552))); })) / 2.0); less(Value(t157840), get(E2_68146, NM(58), SITE(96553)), 1); }))));
}
// cap 53315
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_68175 = c[0]; 
Value T6_68176 = get(self, NM(807), SITE(96602)); Value q2_68177 = ({ const Value t157902 = get(T6_68176, NM(707), SITE(96603)); truthy(t157902) ? t157902 : ({ const Value t157900 = get(T6_68176, NM(4), SITE(96604)); ({ const Value t157901[] = {get(T6_68176, NM(103), SITE(96605))}; invoke(t157900, NM(661), SITE(96606), t157901, uint32_t(1)); }); }); }); Value h4_68178 = ({ const Value t157903[] = {T6_68176}; call(G.halfOf_1757, undefined, t157903, uint32_t(1)); });
return (truthy(({ const Value t157908 = get(self, NM(3043), SITE(96610)); truthy(t157908) ? t157908 : Value(!truthy(get(T6_68176, NM(518), SITE(96611)))); })) ? w_68175 : Value(Jmin(num(w_68175), ({ double t157907 = ((num(({ Value t157906 = add(Value(1.9), get(q2_68177, NM(57), SITE(96607))); add(t157906, ({ const Value t157904 = get(T6_68176, NM(518), SITE(96608)); ({ const Value t157905[] = {q2_68177, Value((-1.0)), Value((2.0 * num(h4_68178)))}; invoke(t157904, NM(450), SITE(96609), t157905, uint32_t(3)); }); })); })) - 0.08) - num(h4_68178)); (t157907 / G.LANE_288); }))));
}
// function 55662
Value w10809(const Call& c) { (void)c;   const Value s2_69219 = c.fn->held_()[0];  Value o_69247 = c[0]; 
return Value((!truthy(get(o_69247, NM(757), SITE(100998))) && ({ Value t161780 = get(o_69247, NM(103), SITE(100999)); less(t161780, add(s2_69219, Value(450.0)), 1); })));
}
// h4 56981
Value w10910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69817 = c.fn->held_()[0]; Box* e_69820 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69819 = c.fn->held_()[2]; const Value d_69818 = c.fn->held_()[3];  Value q2_69828 = c[0]; 
return ({ const Value t162814 = self; ({ const Value t162815[] = {add(Value(240.0), q2_69828), ({ const Value t162816[] = {X0_69817}; call(G.round7_1866, undefined, t162816, uint32_t(1)); }), Value(({ double t162818 = ({ double t162817 = (num(e_69820->v) * 4.0); (t162817 + (less(u_69819, Value(0.0), 1) ? 1.0 : 0.0)); }); (t162818 + (less(d_69818, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t162814, NM(140), SITE(101731), t162815, uint32_t(3)); }); });
}
// function 58337
Value w11084(const Call& c) { (void)c;   const Value q2_70213 = c.fn->held_()[0]; const Value k_70208 = c.fn->held_()[1];  Value v_70215 = c[0]; Value i_70216 = c[1]; 
return Value(Jround(num(add(v_70215, Value(((num(element(q2_70213, i_70216)) - num(v_70215)) * num(k_70208)))))));
}
// function 63246
Value w11297(const Call& c) { (void)c;   const Value but_71106 = c.fn->held_()[0]; const Value lane3_71103 = c.fn->held_()[1];  Value g_71116 = c[0]; 
return Value(((!equal(g_71116, but_71106) && equal(get(g_71116, NM(753), SITE(103446)), lane3_71103)) && !truthy(get(g_71116, NM(1144), SITE(103447)))));
}
// oddPet 64048
Value w11363(const Call& c) { (void)c;     Value kind3_71369 = c[0]; Value t166940 = c[1]; if (t166940.undef()) t166940 = Value(object()); Value o_71370 = t166940; 
return Value(function(w11364, "", 1, {o_71370, kind3_71369}, 0));
}
// function 65283
static Sleeper g11381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71419 = c.fn->held_()[0]; const Value S44_71417 = c.fn->held_()[1]; const Value p_71421 = c.fn->held_()[2]; const Value o_71420 = c.fn->held_()[3];  
while (truthy(({ const Value t167151 = ({ const bool t167150 = less(get(car3_71419, NM(7), SITE(104539)), Value(85.0), 0); !t167150 ? Value(t167150) : ({ const Value t167148 = get(get(get(S44_71417, NM(1093), SITE(104540)), NM(1524), SITE(104541)), NM(117), SITE(104542)); ({ const Value t167149[] = {get(car3_71419, NM(127), SITE(104543))}; invoke(t167148, NM(443), SITE(104544), t167149, uint32_t(1)); }); }); }); !truthy(t167151) ? t167151 : Value(!truthy(get(p_71421, NM(1144), SITE(104545)))); }))) {
{
(void)({ const Value t167154 = ({ Value t167153 = get(car3_71419, NM(7), SITE(104546)); add(t167153, ({ const Value t167152 = get(o_71420, NM(482), SITE(104547)); truthy(t167152) ? t167152 : Value(0.0); })); }); set(p_71421, NM(7), t167154, SITE(104548)); t167154; });
(void)({ const double t167155 = (num(get(car3_71419, NM(522), SITE(104549))) - 0.1); set(p_71421, NM(522), Value(t167155), SITE(104550)); t167155; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167156 = true; set(p_71421, NM(1144), Value(t167156), SITE(104551)); t167156; });
co_return undefined;
}
Value w11381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68147
static Sleeper g11415(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71499 = c.fn->held_()[0]; const Value c2_71500 = c.fn->held_()[1];  
while ((!truthy(get(a2_71499, NM(1144), SITE(104812))) && !truthy(get(a2_71499, NM(1167), SITE(104813))))) {
{
(void)({ const Value t167512 = ({ Value t167511 = get(a2_71499, NM(7), SITE(104814)); add(t167511, Value((num(get(a2_71499, NM(370), SITE(104815))) * 0.5))); }); set(c2_71500, NM(7), t167512, SITE(104816)); t167512; });
(void)({ const Value t167513 = get(a2_71499, NM(370), SITE(104817)); set(c2_71500, NM(370), t167513, SITE(104818)); t167513; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// own5 69613
Value w11503(const Call& c) { (void)c;     Value a2_71763 = c[0]; Value b_71764 = c[1]; 
return Value(({ Value t169404 = get(a2_71763, NM(857), SITE(106151)); equal(t169404, get(b_71764, NM(857), SITE(106152))); }));
}
// function 70354
Value w11579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(1145), SITE(106895))) ? Value(array()) : ({ const Value t170274 = ({ const Value t170272 = ({ const Value t170271 = self; invoke(t170271, NM(292), SITE(106892), nullptr, uint32_t(0)); }); ({ const Value t170273[] = {Value(function(w11580, "", 1, {}, 2))}; invoke(t170272, NM(70), SITE(106893), t170273, uint32_t(1)); }); }); ({ const Value t170275[] = {Value(function(w11581, "", 1, {self}, 2))}; invoke(t170274, NM(16), SITE(106894), t170275, uint32_t(1)); }); }));
}
// end 70478
Value w11593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72075 = c[0]; 
if (equal(S44_72075, get(self, NM(1892), SITE(107134)))) {
(void)({ const Value t170476 = null; set(self, NM(1892), t170476, SITE(107135)); t170476; });
}
for (Walk t170477(({ const Value t170478 = get(self, NM(1671), SITE(107136)); truthy(t170478) ? t170478 : Value(array()); })); t170477.next();) { Value t_72077 = t170477.now();
if (equal(get(t_72077, NM(1633), SITE(107137)), S44_72075)) {
(void)({ const Value t170479 = null; set(t_72077, NM(1633), t170479, SITE(107138)); t170479; });
}
}
Value i_72076 = ({ const Value t170480 = get(self, NM(3165), SITE(107139)); ({ const Value t170481[] = {S44_72075}; invoke(t170480, NM(229), SITE(107140), t170481, uint32_t(1)); }); });
if (less(i_72076, Value(0.0), 3)) {
(void)({ const Value t170482 = get(self, NM(3165), SITE(107141)); ({ const Value t170483[] = {i_72076, Value(1.0)}; invoke(t170482, NM(540), SITE(107142), t170483, uint32_t(2)); }); });
}
for (Walk t170484(get(S44_72075, NM(1516), SITE(107143))); t170484.next();) { Value g_72078 = t170484.now();
if (truthy(get(g_72078, NM(737), SITE(107144)))) {
{
(void)({ const bool t170485 = false; set(g_72078, NM(737), Value(t170485), SITE(107145)); t170485; });
(void)({ const Value t170488 = ({ const Value t170486[] = {({ const Value t170487 = get(g_72078, NM(101), SITE(107146)); !t170487.none() ? t170487 : Value(0.0); }), get(g_72078, NM(174), SITE(107147))}; call(G.min9_2210, undefined, t170486, uint32_t(2)); }); set(g_72078, NM(101), t170488, SITE(107148)); t170488; });
}
}
}
for (Walk t170489(({ Arr* t170490 = array(1); spread(t170490, get(self, NM(3162), SITE(107149))); Value{t170490}; })); t170489.next();) { Value q2_72079 = t170489.now();
if (equal(get(q2_72079, NM(2217), SITE(107150)), S44_72075)) {
(void)({ const Value t170491 = get(self, NM(3162), SITE(107151)); ({ const Value t170492[] = {q2_72079}; invoke(t170491, NM(115), SITE(107152), t170492, uint32_t(1)); }); });
}
}
(void)({ Value t170494; t170494 = ({ const Value t170495 = self; const Value t170496 = get(t170495, NM(2104), SITE(107153)); if (t170496.none()) goto L170493; ({ const Value t170497[] = {made(SHAPE(1799), {get(self, NM(174), SITE(107154)), get(get(S44_72075, NM(1112), SITE(107155)), NM(80), SITE(107156)), get(S44_72075, NM(174), SITE(107157))})}; call(t170496, t170495, t170497, uint32_t(1)); }); }); L170493: t170494; });
return undefined;
}
// function 70606
Value w11627(const Call& c) { (void)c;   const Value like_72139 = c.fn->held_()[0];  Value a2_72155 = c[0]; Value b_72156 = c[1]; 
return Value(({ Value t170731 = ({ const Value t170729[] = {a2_72155}; call(like_72139, undefined, t170729, uint32_t(1)); }); (num(t170731) - num(({ const Value t170730[] = {b_72156}; call(like_72139, undefined, t170730, uint32_t(1)); }))); }));
}
// block 70680
Value w11639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72215 = c[0]; Value z_72216 = c[1]; Value x02_72217 = c[2]; Value z0_72218 = c[3]; 
if (truthy(({ const Value t170847 = ({ const Value t170844 = get(self, NM(374), SITE(107517)); !truthy(t170844) ? t170844 : ({ const Value t170842 = self; ({ const Value t170843[] = {x_72215, z_72216}; invoke(t170842, NM(3164), SITE(107518), t170843, uint32_t(2)); }); }); }); !truthy(t170847) ? t170847 : Value(!truthy(({ const Value t170845 = self; ({ const Value t170846[] = {x02_72217, z0_72218}; invoke(t170845, NM(3164), SITE(107519), t170846, uint32_t(2)); }); }))); }))) {
return made(SHAPE(107), {({ const Value t170848[] = {get(self, NM(374), SITE(107520))}; call(G.abs8_2212, undefined, t170848, uint32_t(1)); })});
}
Value P15_72219 = get(get(self, NM(1145), SITE(107521)), NM(103), SITE(107522));
for (Walk t170849(get(get(self, NM(1524), SITE(107523)), NM(117), SITE(107524))); t170849.next();) { Value g_72224 = t170849.now();
{
Value l_72225 = ({ const Value t170856 = ({ Value t170851; t170851 = ({ const Value t170852 = get(g_72224, NM(610), SITE(107525)); if (t170852.none()) goto L170850; get(t170852, NM(117), SITE(107526)); }); L170850: t170851; }); truthy(t170856) ? t170856 : ({ Value t170854; t170854 = ({ const Value t170855 = get(g_72224, NM(1521), SITE(107527)); if (t170855.none()) goto L170853; get(t170855, NM(117), SITE(107528)); }); L170853: t170854; }); });
if (truthy(l_72225)) {
{

if (truthy(({ const Value t170857 = f11641(x_72215, z_72216, l_72225, P15_72219); !truthy(t170857) ? t170857 : Value(!truthy(f11641(x02_72217, z0_72218, l_72225, P15_72219))); }))) {
return g_72224;
}
}
}
}
}
for (Walk t170858(get(get(self, NM(1524), SITE(107529)), NM(117), SITE(107530))); t170858.next();) { Value g_72232 = t170858.now();
{
Value b_72233 = get(g_72232, NM(488), SITE(107531));
if ((!truthy(b_72233) || (less(({ const Value t170859[] = {get(g_72232, NM(296), SITE(107532))}; call(G.abs8_2212, undefined, t170859, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_72232, NM(858), SITE(107533)))))) {
continue;
}
Value n3_72235 = f11643(x_72215, z_72216, P15_72219, b_72233);
if ((less(n3_72235, Value(0.3), 0) && less(n3_72235, Value((num(f11643(x02_72217, z0_72218, P15_72219, b_72233)) - 0.0001)), 0))) {
return g_72232;
}
}
}
for (Walk t170860(get(get(self, NM(1524), SITE(107534)), NM(117), SITE(107535))); t170860.next();) { Value g_72240 = t170860.now();
if (truthy(({ const Value t170871 = f11640(g_72240, x_72215, z_72216, P15_72219); !truthy(t170871) ? t170871 : ({ const bool t170870 = !truthy(f11640(g_72240, x02_72217, z0_72218, P15_72219)); t170870 ? Value(t170870) : ({ const Value t170869 = ({ const Value t170861 = get(g_72240, NM(1144), SITE(107536)); truthy(t170861) ? t170861 : Value(less(get(g_72240, NM(174), SITE(107537)), Value(0.0), 0)); }); !truthy(t170869) ? t170869 : Value(({ Value t170868 = ({ const Value t170862[] = {Value(({ Value t170863 = add(x_72215, P15_72219); (num(t170863) - num(get(g_72240, NM(103), SITE(107538)))); })), Value((({ double t170864 = (30.0 - num(z_72216)); (t170864 - num(get(g_72240, NM(442), SITE(107539)))); }) * 2.0))}; call(G.hypot5_2213, undefined, t170862, uint32_t(2)); }); less(t170868, ({ const Value t170865[] = {Value(({ Value t170866 = add(x02_72217, P15_72219); (num(t170866) - num(get(g_72240, NM(103), SITE(107540)))); })), Value((({ double t170867 = (30.0 - num(z0_72218)); (t170867 - num(get(g_72240, NM(442), SITE(107541)))); }) * 2.0))}; call(G.hypot5_2213, undefined, t170865, uint32_t(2)); }), 0); })); }); }); }))) {
return g_72240;
}
}
return null;
}
// box 70864
Value w11677(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72334 = c.fn->held_()[0]; const Value X_72336 = c.fn->held_()[1]; const Value Y_72337 = c.fn->held_()[2]; const Value m3_72332 = c.fn->held_()[3]; const Value line10_72333 = c.fn->held_()[4]; const Value x_72330 = c.fn->held_()[5]; const Value d_72335 = c.fn->held_()[6]; const Value y_72331 = c.fn->held_()[7];  Value u_72340 = c[0]; Value v_72341 = c[1]; Value w_72342 = c[2]; Value h4_72343 = c[3]; Value col_72344 = c[4]; Value t171135 = c[5]; if (t171135.undef()) t171135 = Value(true); Value ink2_72345 = t171135; 
(void)({ const Value t171136 = c2_72334; invoke(t171136, NM(119), SITE(107747), nullptr, uint32_t(0)); });
(void)({ const Value t171137 = c2_72334; ({ const Value t171138[] = {({ const Value t171139[] = {f11675(u_72340, x_72330, m3_72332, d_72335), f11675(add(u_72340, w_72342), x_72330, m3_72332, d_72335)}; call(G.min9_2210, undefined, t171139, uint32_t(2)); }), Value(f11676(add(v_72341, h4_72343), y_72331, m3_72332)), Value((num(({ const Value t171140[] = {w_72342}; call(G.abs8_2212, undefined, t171140, uint32_t(1)); })) * num(m3_72332))), Value((num(h4_72343) * num(m3_72332)))}; invoke(t171137, NM(120), SITE(107748), t171138, uint32_t(4)); }); });
(void)({ const Value t171141 = col_72344; set(c2_72334, NM(27), t171141, SITE(107749)); t171141; });
(void)({ const Value t171142 = c2_72334; invoke(t171142, NM(204), SITE(107750), nullptr, uint32_t(0)); });
if (truthy(ink2_72345)) {
{
(void)({ const Value t171143 = line10_72333; set(c2_72334, NM(289), t171143, SITE(107751)); t171143; });
(void)({ const double t171144 = 0.8; set(c2_72334, NM(290), Value(t171144), SITE(107752)); t171144; });
(void)({ const Value t171145 = c2_72334; invoke(t171145, NM(291), SITE(107753), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72502
Value w11780(const Call& c) { (void)c;   const Value w_73052 = c.fn->held_()[0]; const double s2_73058 = num(c.fn->held_()[1]);  Value d_73061 = c[0]; 
Value q3_73062 = ({ const Value t172610 = w_73052; ({ const Value t172611[] = {add(Value(s2_73058), d_73061)}; invoke(t172610, NM(661), SITE(108687), t172611, uint32_t(1)); }); });
return Value(((equal(get(q3_73062, NM(126), SITE(108688)), Value(1.0)) && equal(get(q3_73062, NM(302), SITE(108689)), Value(1.0))) && less(get(q3_73062, NM(1430), SITE(108690)), Value(0.1), 0)));
}
// near14 72630
bool f11794(double c2_73156, Value q2_73136) { Globals& G = *now_; 
return (({ double t172822 = std::fabs((num(get(q2_73136, NM(522), SITE(108907))) - c2_73156)); (t172822 < G.CLEAR3_2263); }) || (equal(get(q2_73136, NM(1230), SITE(108908)), TX(1796)) && ({ double t172825 = ({ double t172823 = (num(get(q2_73136, NM(766), SITE(108909))) - c2_73156); (t172823 * (num(get(q2_73136, NM(522), SITE(108910))) - c2_73156)); }); (t172825 <= ({ double t172824 = G.CLEAR3_2263; (t172824 * std::fabs((num(get(q2_73136, NM(522), SITE(108911))) - c2_73156))); })); })));
}
// tileRow 73017
Value w11883(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G8_2279)) {
(void)({ const Value t172898 = ({ Value t172897 = G.going_2283; if (!truthy(t172897)) { t172897 = call(G.tiles_7569, undefined, nullptr, uint32_t(0)); G.going_2283 = t172897; } t172897; }); invoke(t172898, NM(113), SITE(108988), nullptr, uint32_t(0)); });
}
return undefined;
}
// tiles 76205
Value w12077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74490 = c[0]; Value e_74491 = c[1]; Value c2_74492 = c[2]; Value P15_74493 = c[3]; Value t_74494 = c[4]; 
(void)({ const Value t175982 = ({ const Value t175981[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_74493, undefined, t175981, uint32_t(1)); }); set(c2_74492, NM(27), t175982, SITE(111131)); t175982; });
{ double i_74495 = 0.0;
for (; (i_74495 < 5.0); (i_74495 = (i_74495 + 1.0))) {
{
(void)({ const Value t175984 = c2_74492; invoke(t175984, NM(35), SITE(111132), nullptr, uint32_t(0)); });
(void)({ const Value t175985 = c2_74492; ({ const Value t175986[] = {Value(({ double t175988 = ((-i_74495) * 0.9); (t175988 + (0.5 * std::sin(({ double t175987 = (num(t_74494) * 2.0); (t175987 + (i_74495 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t175989 = (num(t_74494) * 1.7); (t175989 + (i_74495 * 1.3)); }))))}; invoke(t175985, NM(187), SITE(111133), t175986, uint32_t(2)); }); });
(void)({ const Value t175990 = c2_74492; ({ const Value t175991[] = {Value(({ double t175992 = (num(t_74494) * (4.0 + i_74495)); (t175992 + i_74495); }))}; invoke(t175990, NM(279), SITE(111134), t175991, uint32_t(1)); }); });
(void)({ const Value t175993 = c2_74492; invoke(t175993, NM(119), SITE(111135), nullptr, uint32_t(0)); });
(void)({ const Value t175994 = c2_74492; ({ const Value t175995[] = {Value((-0.2)), Value((-0.06))}; invoke(t175994, NM(326), SITE(111136), t175995, uint32_t(2)); }); });
(void)({ const Value t175996 = c2_74492; ({ const Value t175997[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t175996, NM(327), SITE(111137), t175997, uint32_t(4)); }); });
(void)({ const Value t175998 = c2_74492; ({ const Value t175999[] = {Value(0.2), Value(0.02)}; invoke(t175998, NM(276), SITE(111138), t175999, uint32_t(2)); }); });
(void)({ const Value t176000 = c2_74492; ({ const Value t176001[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t176000, NM(327), SITE(111139), t176001, uint32_t(4)); }); });
(void)({ const Value t176002 = c2_74492; invoke(t176002, NM(277), SITE(111140), nullptr, uint32_t(0)); });
(void)({ const Value t176003 = c2_74492; invoke(t176003, NM(204), SITE(111141), nullptr, uint32_t(0)); });
(void)({ const Value t176004 = c2_74492; invoke(t176004, NM(40), SITE(111142), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 77223
Value w12167(const Call& c) { (void)c;   const Value R6_74979 = c.fn->held_()[0];  Value i_75037 = c[0]; 
return element(get(R6_74979, NM(1510), SITE(112410)), i_75037);
}
// d 77963
Value w12215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75758 = c[0]; Value f3_75759 = c[1]; Value t178655 = c[2]; if (t178655.undef()) t178655 = Value(1.0); Value s2_75760 = t178655; Value lw_75761 = c[3]; 
Value x_75762 = get(self, NM(7), SITE(113341)); Value q2_75763 = ({ const Value t178656[] = {d_75758}; call(G.P22_2426, undefined, t178656, uint32_t(1)); });
if (truthy(f3_75759)) {
{
(void)({ const Value t178657 = f3_75759; set(x_75762, NM(27), t178657, SITE(113342)); t178657; });
(void)({ const Value t178658 = x_75762; ({ const Value t178659[] = {q2_75763}; invoke(t178658, NM(204), SITE(113343), t178659, uint32_t(1)); }); });
}
}
if (truthy(s2_75760)) {
{
(void)({ const Value t178660 = (equal(s2_75760, Value(1.0)) ? G.INK4_2423 : s2_75760); set(x_75762, NM(289), t178660, SITE(113344)); t178660; });
(void)({ const Value t178663 = ({ const Value t178661 = self; ({ const Value t178662[] = {lw_75761}; invoke(t178661, NM(4), SITE(113345), t178662, uint32_t(1)); }); }); set(x_75762, NM(290), t178663, SITE(113346)); t178663; });
(void)({ const Value t178664 = x_75762; ({ const Value t178665[] = {q2_75763}; invoke(t178664, NM(291), SITE(113347), t178665, uint32_t(1)); }); });
}
}
return undefined;
}
// basket 78540
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value p_76005 = c[0]; Value t179395 = c[1]; if (t179395.undef()) t179395 = Value(object()); Value s2_76006 = t179395; 
(void)({ const Value t179396 = p_76005; ({ const Value t179397[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t179396, NM(239), SITE(113748), t179397, uint32_t(3)); }); });
(void)({ const Value t179398 = p_76005; ({ const Value t179399[] = {TX(12183), ({ const Value t179400 = p_76005; ({ const Value t179401[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12184)}), listed({Value(1.0), TX(12185)})}; invoke(t179400, NM(127), SITE(113749), t179401, uint32_t(6)); }); })}; invoke(t179398, NM(473), SITE(113750), t179399, uint32_t(2)); }); });
{ double n3_76007 = 0.0;
for (; (n3_76007 < 9.0); (n3_76007 = (n3_76007 + 1.0))) {
(void)({ const Value t179403 = p_76005; ({ const Value t179404[] = {listed({listed({Value((0.06 + (n3_76007 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_76007 * 0.078))), Value(0.15)})}), TX(12186), Value(0.01)}; invoke(t179403, NM(117), SITE(113751), t179404, uint32_t(3)); }); });
} }
(void)({ const Value t179405 = p_76005; ({ const Value t179406[] = {TX(12187), TX(12188), Value(0.0)}; invoke(t179405, NM(473), SITE(113752), t179406, uint32_t(3)); }); });
if (truthy(get(s2_76006, NM(488), SITE(113753)))) {
{
(void)({ const Value t179407 = p_76005; ({ const Value t179408[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2430, Value(0.025)}; invoke(t179407, NM(117), SITE(113754), t179408, uint32_t(3)); }); });
(void)({ const Value t179409 = p_76005; ({ const Value t179410[] = {Value(0.68), Value(0.66), Value(function(w12279, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t179409, NM(638), SITE(113755), t179410, uint32_t(4)); }); });
(void)({ const Value t179411 = p_76005; ({ const Value t179412[] = {TX(12189), Value(0.68), Value(0.665), Value(0.085), TX(12190)}; invoke(t179411, NM(174), SITE(113756), t179412, uint32_t(5)); }); });
(void)({ const Value t179413 = p_76005; ({ const Value t179414[] = {TX(4163), Value(0.68), Value(0.575), Value(0.085), TX(12190)}; invoke(t179413, NM(174), SITE(113757), t179414, uint32_t(5)); }); });
}
}
if (truthy(get(s2_76006, NM(626), SITE(113758)))) {
{
(void)({ const Value t179415 = p_76005; ({ const Value t179416[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2430, Value(0.025)}; invoke(t179415, NM(117), SITE(113759), t179416, uint32_t(3)); }); });
(void)({ const Value t179417 = p_76005; ({ const Value t179418[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12130)}; invoke(t179417, NM(61), SITE(113760), t179418, uint32_t(5)); }); });
(void)({ const Value t179419 = p_76005; ({ const Value t179420[] = {element(get(s2_76006, NM(626), SITE(113761)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3996)}; invoke(t179419, NM(174), SITE(113762), t179420, uint32_t(5)); }); });
(void)({ const Value t179421 = p_76005; ({ const Value t179422[] = {element(get(s2_76006, NM(626), SITE(113763)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4310)}; invoke(t179421, NM(174), SITE(113764), t179422, uint32_t(5)); }); });
}
}
return undefined;
}
// plan 78993
Value w12346(const Call& c) { (void)c;     Value i_76188 = c[0]; Value wide4_76189 = c[1]; Value G23_76190 = c[2]; 
return made(SHAPE(1876), {Value(array()), Value(object()), add(get(G23_76190, NM(186), SITE(113995)), Value(0.2)), Value((num(get(G23_76190, NM(394), SITE(113996))) - 0.5)), add(get(G23_76190, NM(166), SITE(113997)), Value(0.9)), add(get(G23_76190, NM(166), SITE(113998)), Value(1.4)), add(get(G23_76190, NM(166), SITE(113999)), Value(0.02))});
}
// river3 87124
Value w12563(const Call& c) { (void)c;     Value K2_77364 = c[0]; 
return ({ const Value t182151 = get(({ Value t182149 = get(K2_77364, NM(619), SITE(115426)); element(t182149, get(K2_77364, NM(620), SITE(115427))); }), NM(676), SITE(115428)); truthy(t182151) ? t182151 : get(({ Value t182150 = get(K2_77364, NM(619), SITE(115429)); element(t182150, get(K2_77364, NM(622), SITE(115430))); }), NM(676), SITE(115431)); });
}
// function 87477
Value w12593(const Call& c) { (void)c;   const Value x_77620 = c.fn->held_()[0];  Value q2_77622 = c[0]; 
return Value(equal(element(q2_77622, 0.0), x_77620));
}
// ink2 87823
Value f12619(Value q2_77856, Value css12_77840, Value K2_77834) { Globals& G = *now_; 
return ({ const Value t183537[] = {({ const Value t183538 = K2_77834; ({ const Value t183539[] = {({ const Value t183540 = get(K2_77834, NM(207), SITE(116258)); ({ const Value t183541[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t183540, NM(193), SITE(116259), t183541, uint32_t(1)); }); }), get(get(K2_77834, NM(207), SITE(116260)), NM(506), SITE(116261)), Value((0.5 * num(({ const Value t183542[] = {get(q2_77856, NM(302), SITE(116262)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t183542, uint32_t(3)); }))))}; invoke(t183538, NM(480), SITE(116263), t183539, uint32_t(3)); }); })}; call(css12_77840, undefined, t183537, uint32_t(1)); });
}
// function 87989
Value w12632(const Call& c) { (void)c;   const Value K2_77938 = c.fn->held_()[0]; const Value mat5_77944 = c.fn->held_()[1]; const Value css12_77940 = c.fn->held_()[2]; const Value mixc18_77941 = c.fn->held_()[3]; const Value z_77939 = c.fn->held_()[4]; const Value L5_77942 = c.fn->held_()[5]; const double dark5_77943 = num(c.fn->held_()[6]);  Value q2_77947 = c[0]; 
return (less(get(K2_77938, NM(559), SITE(116388)), Value(0.3), 1) ? f12631(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77940, mixc18_77941, K2_77938, z_77939, L5_77942, dark5_77943) : ({ const Value t183735[] = {({ const Value t183736[] = {({ const Value t183737 = K2_77938; ({ const Value t183738[] = {z_77939, ({ const Value t183739 = L5_77942; ({ const Value t183740[] = {q2_77947}; invoke(t183739, NM(624), SITE(116385), t183740, uint32_t(1)); }); })}; invoke(t183737, NM(372), SITE(116386), t183738, uint32_t(2)); }); }), get(L5_77942, NM(104), SITE(116387)), Value(dark5_77943)}; call(mixc18_77941, undefined, t183736, uint32_t(3)); })}; call(css12_77940, undefined, t183735, uint32_t(1)); }));
}
// snowy 87993
Value w12635(const Call& c) { (void)c;     Value K2_77953 = c[0]; 
return Value(less(get(K2_77953, NM(559), SITE(116401)), Value(0.4), 1));
}
// overlift 88239
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78091 = c[0]; Value i_78092 = c[1]; 
(void)({ const Value t184142[] = {K2_78091, i_78092, Value(100.0), Value(940.0)}; call(G.lift_2751, undefined, t184142, uint32_t(4)); });
return undefined;
}
// function 88552
Value w12721(const Call& c) { (void)c;   const Value c2_78282 = c.fn->held_()[0];   
return ({ const Value t184648 = c2_78282; invoke(t184648, NM(204), SITE(116933), nullptr, uint32_t(0)); });
}
// wineyard 89208
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78582 = c[0]; Value q2_78583 = c[1]; Value T6_78584 = c[2]; 
Value P15_78585 = f419(K2_78582, T6_78584, undefined);
(void)({ const Value t185052 = P15_78585; ({ const Value t185053[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t185052, NM(210), SITE(117216), t185053, uint32_t(3)); }); });
if (less(get(K2_78582, NM(294), SITE(117217)), Value(0.6), 0)) {
{ double e_78586 = 0.0;
for (; (e_78586 < 44.0); (e_78586 = (e_78586 + 1.0))) {
(void)({ const Value t185055 = P15_78585; ({ const Value t185056[] = {Value(((-3.7) + ((7.4 * num(({ double t185058 = e_78586; add(Value(t185058), ({ const Value t185057[] = {Value(e_78586), get(q2_78583, NM(532), SITE(117218))}; call(G.hash_268, undefined, t185057, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t185059[] = {Value(e_78586), Value(3.0)}; call(G.hash_268, undefined, t185059, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t185060[] = {Value(e_78586), Value(5.0)}; call(G.hash_268, undefined, t185060, uint32_t(2)); }))))), ({ const Value t185061 = K2_78582; ({ const Value t185062[] = {({ Value t185063 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t185063, Jmod(e_78586, 3.0)); }), ({ Value t185064 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t185064, Jmod(e_78586, 3.0)); }), get(K2_78582, NM(511), SITE(117219))}; invoke(t185061, NM(480), SITE(117220), t185062, uint32_t(3)); }); }), Value(false)}; invoke(t185055, NM(349), SITE(117221), t185056, uint32_t(5)); }); });
} }
}
(void)({ const Value t185065 = P15_78585; ({ const Value t185066[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t185065, NM(496), SITE(117222), t185066, uint32_t(5)); }); });
(void)({ const Value t185067 = P15_78585; ({ const Value t185068[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_78585, NM(190), SITE(117223)), Value(1.0)}; invoke(t185067, NM(210), SITE(117224), t185068, uint32_t(3)); }); });
(void)({ const Value t185069[] = {P15_78585, Value((-0.8)), Value(2.4)}; call(G.table4_2816, undefined, t185069, uint32_t(3)); });
if (truthy(({ const Value t185072 = ({ const Value t185071 = ({ const Value t185070[] = {K2_78582}; call(G.warm6_2812, undefined, t185070, uint32_t(1)); }); !truthy(t185071) ? t185071 : Value(less(get(get(K2_78582, NM(504), SITE(117225)), NM(542), SITE(117226)), Value(0.2), 0)); }); !truthy(t185072) ? t185072 : Value(less(get(get(K2_78582, NM(207), SITE(117227)), NM(577), SITE(117228)), Value((-10.0)), 1)); }))) {
{
{ double e_78587 = 0.0;
for (; (e_78587 < 4.0); (e_78587 = (e_78587 + 1.0))) {
(void)({ const Value t185074[] = {K2_78582, q2_78583, Value(((-1.2) + (e_78587 * 1.05))), made(SHAPE(1526), {TX(1323), TX(1500), Value(((e_78587 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_78587) & i32(1.0))) ? TX(1077) : ({ 0.0; undefined; }))}), Value(e_78587)}; call(G.one6_2814, undefined, t185074, uint32_t(5)); });
} }
}
}
(void)({ const Value t185075 = P15_78585; ({ const Value t185076[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_1031, Value(1.0), Value(0.5)}; invoke(t185075, NM(133), SITE(117229), t185076, uint32_t(6)); }); });
return undefined;
}
// flagthrower 89283
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78620 = c[0]; Value q2_78621 = c[1]; Value T6_78622 = c[2]; 
if (!truthy(({ const Value t185169[] = {K2_78620}; call(G.out4_2811, undefined, t185169, uint32_t(1)); }))) {
return undefined;
}
double u_78623 = (Jmod(num(get(K2_78620, NM(507), SITE(117290))), 4.2) / 4.2); double up6_78624 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_78623 * 1.3)) * M_PI))))); double t_78625 = (num(get(K2_78620, NM(507), SITE(117291))) * 7.0); Value P15_78626 = f419(K2_78620, T6_78622, undefined); double s2_78627 = 0.6;
(void)({ const Value t185170[] = {K2_78620, q2_78621, Value(0.0), made(SHAPE(1913), {TX(1416), Value(1.0), TX(11767), TX(12471)})}; call(G.one6_2814, undefined, t185170, uint32_t(4)); });

(void)({ const Value t185171 = P15_78626; ({ const Value t185172[] = {listed({f12793((-s2_78627), (-s2_78627), t_78625, up6_78624), f12793(s2_78627, (-s2_78627), t_78625, up6_78624), f12793(s2_78627, s2_78627, t_78625, up6_78624), f12793((-s2_78627), s2_78627, t_78625, up6_78624)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t185171, NM(487), SITE(117292), t185172, uint32_t(2)); }); });
(void)({ const Value t185173 = P15_78626; ({ const Value t185174[] = {listed({f12793((-0.13), (-0.4), t_78625, up6_78624), f12793(0.13, (-0.4), t_78625, up6_78624), f12793(0.13, 0.4, t_78625, up6_78624), f12793((-0.13), 0.4, t_78625, up6_78624)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185173, NM(487), SITE(117293), t185174, uint32_t(3)); }); });
(void)({ const Value t185175 = P15_78626; ({ const Value t185176[] = {listed({f12793((-0.4), (-0.13), t_78625, up6_78624), f12793(0.4, (-0.13), t_78625, up6_78624), f12793(0.4, 0.13, t_78625, up6_78624), f12793((-0.4), 0.13, t_78625, up6_78624)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t185175, NM(487), SITE(117294), t185176, uint32_t(3)); }); });
{ double e_78631 = 0.0;
for (; (e_78631 < 4.0); (e_78631 = (e_78631 + 1.0))) {
(void)({ const Value t185178[] = {K2_78620, q2_78621, Value((4.0 + e_78631)), made(SHAPE(273), {Value((-1.0))}), Value((e_78631 + 1.0))}; call(G.one6_2814, undefined, t185178, uint32_t(5)); });
} }
return undefined;
}
// roped 89341
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78656 = c[0]; Value q2_78657 = c[1]; Value T6_78658 = c[2]; 
if (!truthy(({ const Value t185229[] = {K2_78656}; call(G.out4_2811, undefined, t185229, uint32_t(1)); }))) {
return undefined;
}
Value g_78659 = ({ const Value t185230[] = {K2_78656, Value(60.0), Value(0.8), Value((num(({ const Value t185231 = T6_78658; ({ const Value t185232[] = {Value(1.0)}; invoke(t185231, NM(61), SITE(117323), t185232, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185230, uint32_t(4)); }); Value P15_78660 = f419(K2_78656, T6_78658, undefined); Value l_78661 = Value(array());
{ double e_78663 = 0.0;
for (; (e_78663 < 5.0); (e_78663 = (e_78663 + 1.0))) {
{
double X_78664 = ({ Value t185236 = ({ Value t185234 = get(q2_78657, NM(103), SITE(117324)); add(t185234, get(g_78659, NM(7), SITE(117325))); }); (num(t185236) - (({ Value t185235 = get(g_78659, NM(370), SITE(117326)); (num(t185235) * e_78663); }) * 2.6)); }); const Value t185239 = listOf(({ const Value t185237 = T6_78658; ({ const Value t185238[] = {Value(X_78664)}; invoke(t185237, NM(81), SITE(117327), t185238, uint32_t(1)); }); })); Value x_78665 = element(t185239, 0.0); Value y_78666 = element(t185239, 1.0);
(void)({ const Value t185240 = K2_78656; ({ const Value t185241[] = {Value(X_78664), get(q2_78657, NM(522), SITE(117328)), ({ Obj* t185242 = object(6); copyInto(t185242, ({ const Value t185243 = K2_78656; ({ const Value t185244[] = {({ Value t185245 = get(q2_78657, NM(532), SITE(117329)); add(t185245, Value(e_78663)); })}; invoke(t185243, NM(578), SITE(117330), t185244, uint32_t(1)); }); })); t185242->put(NM(784), Value(({ double t185246 = (num(get(g_78659, NM(762), SITE(117331))) * 4.4); (t185246 + e_78663); }))); t185242->put(NM(370), get(g_78659, NM(370), SITE(117332))); t185242->put(NM(84), TX(510)); t185242->put(NM(297), Value(1.0)); t185242->put(NM(597), ({ Value t185247 = listed({TX(12480), TX(12481), TX(12482)}); element(t185247, Jmod(e_78663, 3.0)); })); Value{t185242}; })}; invoke(t185240, NM(579), SITE(117333), t185241, uint32_t(3)); }); });
(void)({ const Value t185248 = l_78661; ({ const Value t185249[] = {listed({x_78665, Value((num(y_78666) - (0.95 * num(get(T6_78658, NM(302), SITE(117334))))))})}; invoke(t185248, NM(2), SITE(117335), t185249, uint32_t(1)); }); });
}
} }
const Value t185250 = K2_78656; needObject(t185250); Value c2_78662 = get(t185250, NM(186), SITE(117336));
(void)({ const Value t185251 = c2_78662; invoke(t185251, NM(119), SITE(117337), nullptr, uint32_t(0)); });
(void)({ const Value t185252 = l_78661; ({ const Value t185253[] = {Value(function(w12801, "", 2, {l_78661, c2_78662, T6_78658}, 2))}; invoke(t185252, NM(21), SITE(117338), t185253, uint32_t(1)); }); });
(void)({ const Value t185256 = ({ const Value t185254 = T6_78658; ({ const Value t185255[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t185254, NM(204), SITE(117339), t185255, uint32_t(1)); }); }); set(c2_78662, NM(289), t185256, SITE(117340)); t185256; });
(void)({ const double t185257 = 1.0; set(c2_78662, NM(290), Value(t185257), SITE(117341)); t185257; });
(void)({ const Value t185258 = c2_78662; invoke(t185258, NM(291), SITE(117342), nullptr, uint32_t(0)); });
(void)({ P15_78660; undefined; });
return undefined;
}
// bikers 89413
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78702 = c[0]; Value q2_78703 = c[1]; Value T6_78704 = c[2]; 
if (truthy(({ const bool t185316 = !truthy(({ const Value t185314[] = {K2_78702}; call(G.out4_2811, undefined, t185314, uint32_t(1)); })); t185316 ? Value(t185316) : ({ const Value t185315[] = {K2_78702}; call(G.snowy3_2813, undefined, t185315, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78705 = f419(K2_78702, T6_78704, undefined);
{ double e_78706 = 0.0;
for (; (e_78706 < 3.0); (e_78706 = (e_78706 + 1.0))) {
{
double a2_78707 = ((-4.0) + (e_78706 * 2.1));
for (Walk t185318(listed({Value((-0.55)), Value(0.55)})); t185318.next();) { Value b_78708 = t185318.now();
(void)({ const Value t185319 = P15_78705; ({ const Value t185320[] = {add(Value(a2_78707), b_78708), Value(0.37), Value(0.36), null}; invoke(t185319, NM(349), SITE(117378), t185320, uint32_t(4)); }); });
}
(void)({ const Value t185321 = P15_78705; ({ const Value t185322[] = {listed({listed({listed({Value((a2_78707 - 0.55)), Value(0.37)}), listed({Value((a2_78707 - 0.15)), Value(0.85)}), listed({Value((a2_78707 + 0.38)), Value(0.85)}), listed({Value(a2_78707), Value(0.4)}), listed({Value((a2_78707 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78707 + 0.55)), Value(0.37)}), listed({Value((a2_78707 + 0.36)), Value(1.02)}), listed({Value((a2_78707 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78707), Value(0.4)}), listed({Value((a2_78707 - 0.22)), Value(1.0)})})}), ({ Value t185323 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t185323, e_78706); }), Value(1.3)}; invoke(t185321, NM(210), SITE(117379), t185322, uint32_t(3)); }); });
(void)({ const Value t185324[] = {K2_78702, q2_78703, Value((a2_78707 + 0.1)), made(SHAPE(1906), {Value(1.0), Value(1.0), ({ Value t185325 = listed({TX(11695), TX(12481), TX(12462)}); element(t185325, e_78706); }), TX(510)}), Value(e_78706)}; call(G.one6_2814, undefined, t185324, uint32_t(5)); });
}
} }
(void)({ const Value t185326[] = {K2_78702, q2_78703, Value(3.0), made(SHAPE(1577), {TX(1079), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2814, undefined, t185326, uint32_t(5)); });
return undefined;
}
// species 89583
Value w12827(const Call& c) { (void)c;     Value r4_78785 = c[0]; Value d_78786 = c[1]; Value H7_78787 = c[2]; 
return (less(r4_78785, Value(0.45), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : (less(r4_78785, Value(0.58), 0) ? listed({TX(1984), Value(12.0), Value(22.0)}) : (less(r4_78785, Value(0.86), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// lights 91482
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79711 = c[0]; Value q2_79712 = c[1]; Value T6_79713 = c[2]; 
const Value t188150 = K2_79711; needObject(t188150); Value c2_79714 = get(t188150, NM(186), SITE(119132)); const Value t188151 = T6_79713; needObject(t188151); Value x_79715 = get(t188151, NM(7), SITE(119133)); Value y_79716 = get(t188151, NM(8), SITE(119134)); Value m3_79717 = get(t188151, NM(302), SITE(119135)); double t_79718 = Jmod(num(get(K2_79711, NM(507), SITE(119136))), 40.0); double n3_79719 = 3.0; Value go4_79720 = ({ const Value t188152[] = {Value(t_79718), Value(30.0), Value(31.2)}; call(G.ease_267, undefined, t188152, uint32_t(3)); }); double a2_79721 = ({ double t188155 = ({ Value t188153 = get(get(K2_79711, NM(207), SITE(119137)), NM(549), SITE(119138)); (num(t188153) * (1.0 - num(go4_79720))); }); (t188155 * num(({ const Value t188154[] = {Value(t_79718), Value(0.0), Value(4.0)}; call(G.ease_267, undefined, t188154, uint32_t(3)); }))); });
if ((a2_79721 < 0.02)) {
return undefined;
}
{ double j_79722 = 0.0;
for (; (j_79722 < n3_79719); (j_79722 = (j_79722 + 1.0))) {
{
Value X_79723 = ({ Value t188159 = ({ Value t188158 = add(x_79715, Value(((j_79722 - 1.0) * 13.0))); add(t188158, Value((5.0 * std::sin(({ double t188157 = (num(get(K2_79711, NM(507), SITE(119139))) * 0.4); (t188157 + j_79722); }))))); }); add(t188159, Value((num(go4_79720) * 300.0))); }); double Y_79724 = ({ double t188162 = ({ double t188161 = (num(y_79716) - 34.0); (t188161 - (8.0 * std::sin(({ double t188160 = (num(get(K2_79711, NM(507), SITE(119140))) * 0.3); (t188160 + (j_79722 * 2.0)); })))); }); (t188162 - (num(go4_79720) * 60.0)); });
(void)({ const Value t188163[] = {K2_79711, X_79723, Value(Y_79724), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_79721))}; call(G.glow2_2848, undefined, t188163, uint32_t(6)); });
(void)({ const Value t188166 = ({ const Value t188164 = K2_79711; ({ const Value t188165[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_79721)}; invoke(t188164, NM(479), SITE(119141), t188165, uint32_t(2)); }); }); set(c2_79714, NM(27), t188166, SITE(119142)); t188166; });
(void)({ const Value t188167 = c2_79714; invoke(t188167, NM(119), SITE(119143), nullptr, uint32_t(0)); });
(void)({ const Value t188168 = c2_79714; ({ const Value t188169[] = {X_79723, Value(Y_79724), Value(1.7), Value(0.0), Value(G.TAU36_2839)}; invoke(t188168, NM(275), SITE(119144), t188169, uint32_t(5)); }); });
(void)({ const Value t188170 = c2_79714; invoke(t188170, NM(204), SITE(119145), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_79717; undefined; });
return undefined;
}
// room 91726
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value i_79776 = c[0]; 
return (equal(({ const Value t188299[] = {TX(48), i_79776}; call(G.kindOf2_1242, undefined, t188299, uint32_t(2)); }), TX(530)) ? G.SWEPTROOM_2901 : made(SHAPE(1922), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// function 93933
Value w13178(const Call& c) { (void)c;     Value p_80421 = c[0]; Value q2_80422 = c[1]; 
return Value(({ Value t189390 = element(q2_80422, 1.0); (num(t189390) - num(element(p_80421, 1.0))); }));
}
// function 95086
Value w13284(const Call& c) { (void)c;   const Value K2_81108 = c.fn->held_()[0]; const Value i_81109 = c.fn->held_()[1];  Value X_81123 = c[0]; 
return ({ const Value t191436 = get(K2_81108, NM(104), SITE(121044)); ({ const Value t191437[] = {X_81123, Value((num(get(i_81109, NM(522), SITE(121045))) - 1.0))}; invoke(t191436, NM(81), SITE(121046), t191437, uint32_t(2)); }); });
}
// chair 95214
Value w13296(const Call& c) { (void)c;     Value K2_81178 = c[0]; Value X_81179 = c[1]; Value z_81180 = c[2]; Value d_81181 = c[3]; Value t191651 = c[4]; if (t191651.undef()) t191651 = Value(0.0); Value i_81182 = t191651; 
const Value t191652 = K2_81178; needObject(t191652); Value c2_81183 = get(t191652, NM(186), SITE(121176)); double m3_81184 = ({ Value t191653 = get(K2_81178, NM(116), SITE(121177)); (num(t191653) / num(add(z_81180, get(K2_81178, NM(517), SITE(121178))))); }); Value x_81185 = ({ const Value t191654 = K2_81178; ({ const Value t191655[] = {X_81179, z_81180}; invoke(t191654, NM(523), SITE(121179), t191655, uint32_t(2)); }); }); Value y_81186 = (less(z_81180, Value(52.0), 0) ? ({ const Value t191656 = K2_81178; ({ const Value t191657[] = {({ const Value t191658 = get(K2_81178, NM(515), SITE(121180)); ({ const Value t191659[] = {X_81179}; invoke(t191658, NM(42), SITE(121181), t191659, uint32_t(1)); }); }), z_81180}; invoke(t191656, NM(524), SITE(121182), t191657, uint32_t(2)); }); }) : add(({ const Value t191660 = K2_81178; ({ const Value t191661[] = {({ const Value t191662 = get(K2_81178, NM(104), SITE(121183)); ({ const Value t191663[] = {X_81179, z_81180}; invoke(t191662, NM(81), SITE(121184), t191663, uint32_t(2)); }); }), z_81180}; invoke(t191660, NM(524), SITE(121185), t191661, uint32_t(2)); }); }), Value(1.0))); Value q2_81187 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_81182))) & i32(3.0)));
(void)({ const Value t191664 = c2_81183; invoke(t191664, NM(35), SITE(121186), nullptr, uint32_t(0)); });
(void)({ const Value t191665 = TX(225); set(c2_81183, NM(325), t191665, SITE(121187)); t191665; });
(void)({ Value t191666 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f13297(t191666, Jmax(0.7, (0.035 * m3_81184)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81183, x_81185, d_81181, m3_81184, y_81186, K2_81178); });
(void)({ Value t191667 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f13297(t191667, Jmax(0.7, (0.035 * m3_81184)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_81183, x_81185, d_81181, m3_81184, y_81186, K2_81178); });
(void)f13297(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_81184)), q2_81187, c2_81183, x_81185, d_81181, m3_81184, y_81186, K2_81178);
(void)({ const Value t191668 = c2_81183; invoke(t191668, NM(40), SITE(121188), nullptr, uint32_t(0)); });
return undefined;
}
// L5 95215
Value f13297(Value l_81189, double w_81190, Value k_81191, Value c2_81183, Value x_81185, Value d_81181, double m3_81184, Value y_81186, Value K2_81178) { 
(void)({ const Value t191669 = c2_81183; invoke(t191669, NM(119), SITE(121189), nullptr, uint32_t(0)); });
(void)({ const Value t191670 = l_81189; ({ const Value t191671[] = {Value(function(w13298, "", 2, {c2_81183, x_81185, d_81181, Value(m3_81184), y_81186}, 2))}; invoke(t191670, NM(21), SITE(121190), t191671, uint32_t(1)); }); });
(void)({ const double t191672 = w_81190; set(c2_81183, NM(290), Value(t191672), SITE(121191)); t191672; });
(void)({ const Value t191677 = ({ const Value t191673 = K2_81178; ({ const Value t191674[] = {({ const Value t191675 = get(K2_81178, NM(207), SITE(121192)); ({ const Value t191676[] = {k_81191}; invoke(t191675, NM(193), SITE(121193), t191676, uint32_t(1)); }); })}; invoke(t191673, NM(479), SITE(121194), t191674, uint32_t(1)); }); }); set(c2_81183, NM(289), t191677, SITE(121195)); t191677; });
(void)({ const Value t191678 = c2_81183; invoke(t191678, NM(291), SITE(121196), nullptr, uint32_t(0)); });
return undefined;
}
// function 96498
Value w13458(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82045 = c.fn->held_()[0]; const Value a2_82041 = c.fn->held_()[1]; const Value d_82043 = c.fn->held_()[2]; const Value b_82042 = c.fn->held_()[3]; const Value e_82044 = c.fn->held_()[4]; const Value K3_82049 = c.fn->held_()[5]; const Value v_82048 = c.fn->held_()[6];  Value k_82051 = c[0]; 
double u_82052 = (num(add(k_82051, Value(0.5))) / num(n3_82045));
return listed({({ const Value t193686[] = {a2_82041, d_82043, Value(u_82052)}; call(G.mix3_265, undefined, t193686, uint32_t(3)); }), ({ const Value t193687[] = {b_82042, e_82044, Value(u_82052)}; call(G.mix3_265, undefined, t193687, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t193688 = (num(get(K3_82049, NM(507), SITE(122503))) * num(v_82048)); (t193688 - (num(k_82051) * 0.85)); })))))});
}
// camel 98005
Value w13573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195173[] = {Value(6.0), G.camel_3086}; call(G.set6_3075, undefined, t195173, uint32_t(2)); });
}
// window2 98034
Value w13599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82777 = c[0]; Value P15_82778 = c[1]; Value x_82779 = c[2]; Value y_82780 = c[3]; Value w_82781 = c[4]; Value h4_82782 = c[5]; Value col_82783 = c[6]; Value s2_82784 = c[7]; Value lit8_82785 = c[8]; Value line10_82786 = c[9]; 
(void)({ const Value t195209 = P15_82778; ({ const Value t195210[] = {x_82779, y_82780, w_82781, h4_82782, col_82783, line10_82786}; invoke(t195209, NM(488), SITE(123291), t195210, uint32_t(6)); }); });
double a2_82787 = (less(lit8_82785, Value(0.0), 1) ? (num(lit8_82785) * num(({ const Value t195211 = get(K2_82777, NM(207), SITE(123292)); ({ const Value t195212[] = {({ const Value t195213[] = {s2_82784, Value(773.0)}; call(G.hash_268, undefined, t195213, uint32_t(2)); }), ({ const Value t195214[] = {s2_82784, Value(774.0)}; call(G.hash_268, undefined, t195214, uint32_t(2)); })}; invoke(t195211, NM(154), SITE(123293), t195212, uint32_t(2)); }); }))) : 0.0);
if ((a2_82787 > 0.01)) {
(void)({ const Value t195215 = P15_82778; ({ const Value t195216[] = {x_82779, y_82780, w_82781, h4_82782, ({ const Value t195217 = K2_82777; ({ const Value t195218[] = {G.WARM13_3108, Value((0.92 * a2_82787))}; invoke(t195217, NM(479), SITE(123294), t195218, uint32_t(2)); }); }), Value(false)}; invoke(t195215, NM(488), SITE(123295), t195216, uint32_t(6)); }); });
}
return undefined;
}
// herd 99077
Value f13739(Value l_83480, Value T6_83475, Value K2_83473, Value i_83474) { 
return ({ const Value t196912 = l_83480; ({ const Value t196913[] = {Value(function(w13740, "", 2, {T6_83475, K2_83473, i_83474}, 2))}; invoke(t196912, NM(21), SITE(124355), t196913, uint32_t(1)); }); });
}
// shoreline 99755
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83867 = c[0]; Value i_83868 = c[1]; Value T6_83869 = c[2]; Value d_83870 = c[3]; 
Value z_83871 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t198226[] = {get(get(K2_83867, NM(515), SITE(125265)), NM(516), SITE(125266)), Value(620.0), Value((num(get(i_83868, NM(103), SITE(125267))) / 900.0))}; call(G.noise_269, undefined, t198226, uint32_t(3)); })))))), d_83870); double m3_83872 = ({ Value t198227 = get(K2_83867, NM(116), SITE(125268)); (num(t198227) / num(add(z_83871, get(K2_83867, NM(517), SITE(125269))))); });
return ({ Obj* t198228 = object(4); copyInto(t198228, T6_83869); t198228->put(NM(522), z_83871); t198228->put(NM(302), Value(m3_83872)); t198228->put(NM(481), ({ const Value t198229 = K2_83867; ({ const Value t198230[] = {get(i_83868, NM(103), SITE(125270)), z_83871}; invoke(t198229, NM(523), SITE(125271), t198230, uint32_t(2)); }); })); Value{t198228}; });
}
// look2 100032
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value i_83873 = c[0]; 
return ({ const Value t198231[] = {TX(487), i_83873}; call(G.kindOf2_1242, undefined, t198231, uint32_t(2)); });
}
// X 100166
double f13817(Value e_83953, Value i_83943, Value w_83945, double n3_83948) { 
return ({ double t198535 = (num(get(i_83943, NM(103), SITE(125458))) - num(w_83945)); (t198535 + (((2.0 * num(w_83945)) * num(e_83953)) / n3_83948)); });
}
// function 100384
Value w13854(const Call& c) { (void)c;   const Value P15_84052 = c.fn->held_()[0]; const Value S44_84051 = c.fn->held_()[1]; const Value mat5_84053 = c.fn->held_()[2];   

{ double e_84060 = 0.0;
for (; (e_84060 < 4.0); (e_84060 = (e_84060 + 1.0))) {
(void)({ double t198754 = ((-1.2) + (e_84060 * 0.8)); f13855(t198754, 1.2, 0.95, ((e_84060 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_84052, S44_84051, mat5_84053); });
} }
{ double e_84061 = 0.0;
for (; (e_84061 < 5.0); (e_84061 = (e_84061 + 1.0))) {
(void)({ double t198756 = ((-1.7) + (e_84061 * 0.82)); f13855(t198756, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_84061) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_84052, S44_84051, mat5_84053); });
} }
return undefined;
}
// function 100435
Value w13864(const Call& c) { (void)c;     Value v_84081 = c[0]; 
return Value((num(v_84081) * 0.88));
}
// text 100932
Value w13928(const Call& c) { (void)c;   const Value m3_84262 = c.fn->held_()[0]; const Value K2_84259 = c.fn->held_()[1]; const Value c2_84265 = c.fn->held_()[2]; const Value X_84266 = c.fn->held_()[3]; const Value Y_84267 = c.fn->held_()[4]; const Value x_84260 = c.fn->held_()[5]; const Value dir_84264 = c.fn->held_()[6]; const Value y_84261 = c.fn->held_()[7];  Value t_84296 = c[0]; Value a2_84297 = c[1]; Value b_84298 = c[2]; Value h4_84299 = c[3]; Value col_84300 = c[4]; Value t199489 = c[5]; if (t199489.undef()) t199489 = TX(11); Value al_84301 = t199489; Value t199490 = c[6]; if (t199490.undef()) t199490 = Value(700.0); Value w_84302 = t199490; 
if (((num(h4_84299) * num(m3_84262)) < 3.4)) {
return undefined;
}
(void)({ const Value t199493 = ({ const Value t199491 = K2_84259; ({ const Value t199492[] = {Value((num(h4_84299) * num(m3_84262))), w_84302}; invoke(t199491, NM(514), SITE(126039), t199492, uint32_t(2)); }); }); set(c2_84265, NM(26), t199493, SITE(126040)); t199493; });
(void)({ const Value t199494 = al_84301; set(c2_84265, NM(31), t199494, SITE(126041)); t199494; });
(void)({ const Value t199495 = col_84300; set(c2_84265, NM(27), t199495, SITE(126042)); t199495; });
(void)({ const Value t199496 = c2_84265; ({ const Value t199497[] = {t_84296, f13921(a2_84297, x_84260, m3_84262, dir_84264), Value(f13922(b_84298, y_84261, m3_84262))}; invoke(t199496, NM(33), SITE(126043), t199497, uint32_t(3)); }); });
(void)({ const Value t199498 = TX(13); set(c2_84265, NM(31), t199498, SITE(126044)); t199498; });
return undefined;
}
// graves 102163
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84827 = c[0]; Value i_84828 = c[1]; Value T6_84829 = c[2]; 
const Value t200521 = T6_84829; needObject(t200521); Value r4_84830 = get(t200521, NM(61), SITE(126564)); Value P15_84831 = ({ const Value t200522[] = {K2_84827, get(T6_84829, NM(481), SITE(126565)), add(get(T6_84829, NM(8), SITE(126566)), Value(1.0)), get(T6_84829, NM(302), SITE(126567)), get(T6_84829, NM(49), SITE(126568))}; call(G.pen5_3196, undefined, t200522, uint32_t(5)); });
(void)({ const double t200523 = 0.9; set(get(K2_84827, NM(186), SITE(126569)), NM(290), Value(t200523), SITE(126570)); t200523; });
{ double j_84832 = 0.0;
for (; (j_84832 < 9.0); (j_84832 = (j_84832 + 1.0))) {
{
Value a2_84833 = ({ double t200526 = ((j_84832 - 4.5) * 3.0); add(Value(t200526), ({ const Value t200525[] = {Value(j_84832)}; call(r4_84830, undefined, t200525, uint32_t(1)); })); }); double h4_84834 = (1.0 + (0.9 * num(({ const Value t200527[] = {Value((10.0 + j_84832))}; call(r4_84830, undefined, t200527, uint32_t(1)); })))); Value q2_84835 = ({ const Value t200528 = T6_84829; ({ const Value t200529[] = {({ Value t200531 = G.WASH_3244; element(t200531, double(i32((num(({ const Value t200530[] = {Value((20.0 + j_84832))}; call(r4_84830, undefined, t200530, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t200528, NM(484), SITE(126571), t200529, uint32_t(1)); }); });
(void)({ const Value t200532 = P15_84831; ({ const Value t200533[] = {a2_84833, Value(0.0), Value(1.8), Value(0.5), ({ const Value t200534 = T6_84829; ({ const Value t200535[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t200534, NM(484), SITE(126572), t200535, uint32_t(1)); }); })}; invoke(t200532, NM(488), SITE(126573), t200533, uint32_t(5)); }); });
(void)({ const Value t200536 = P15_84831; ({ const Value t200537[] = {add(a2_84833, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84834), q2_84835}; invoke(t200536, NM(488), SITE(126574), t200537, uint32_t(5)); }); });
(void)({ const Value t200538 = P15_84831; ({ const Value t200539[] = {listed({listed({a2_84833, Value((0.5 + h4_84834))}), listed({add(a2_84833, Value(0.3)), Value((0.6 + h4_84834)), add(a2_84833, Value(0.8)), Value((1.1 + h4_84834))}), listed({add(a2_84833, Value(1.4)), Value((0.6 + h4_84834)), add(a2_84833, Value(1.8)), Value((0.5 + h4_84834))})}), ({ const Value t200540 = T6_84829; ({ const Value t200541[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t200540, NM(484), SITE(126575), t200541, uint32_t(1)); }); })}; invoke(t200538, NM(722), SITE(126576), t200539, uint32_t(2)); }); });
}
} }
return undefined;
}
// r4 103505
Value f14109(Value n3_85661, Value i_85651) { Globals& G = *now_; 
return ({ const Value t203106[] = {get(i_85651, NM(516), SITE(128339)), n3_85661}; call(G.hash_268, undefined, t203106, uint32_t(2)); });
}
Value w14109(const Call& c) { (void)c; const Value i_85651 = c.fn->held_()[0]; return Value(f14109(c[0], i_85651)); }
// B4 105335
Value w14228(const Call& c) { (void)c;     Value w_86578 = c[0]; Value d_86579 = c[1]; Value h4_86580 = c[2]; Value m3_86581 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_86578, d_86579, h4_86580}), m3_86581});
}
// function 106470
Value w14314(const Call& c) { (void)c;     Value a2_87146 = c[0]; 
return listed({a2_87146, Value(4.0)});
}
// faded 106597
Value w14327(const Call& c) { (void)c;     Value K2_87221 = c[0]; Value a2_87222 = c[1]; Value f3_87223 = c[2]; 
Value g_87224 = get(get(K2_87221, NM(186), SITE(130986)), NM(30), SITE(130987));
(void)({ Value t207639 = get(K2_87221, NM(186), SITE(130988)); ({ const double t207638 = (num(g_87224) * num(a2_87222)); set(t207639, NM(30), Value(t207638), SITE(130989)); t207638; }); });
(void)call(f3_87223, undefined, nullptr, uint32_t(0));
(void)({ const Value t207640 = g_87224; set(get(K2_87221, NM(186), SITE(130990)), NM(30), t207640, SITE(130991)); t207640; });
return undefined;
}
// bootdancers 106820
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87401 = c[0]; Value q2_87402 = c[1]; Value T6_87403 = c[2]; 
double w_87404 = (num(get(K2_87401, NM(507), SITE(131317))) * 5.0);
{ double j_87405 = 0.0;
for (; (j_87405 < 5.0); (j_87405 = (j_87405 + 1.0))) {
{
Value X_87406 = ({ Value t208094 = get(q2_87402, NM(103), SITE(131318)); add(t208094, Value(((j_87405 - 2.0) * 1.3))); }); double up6_87407 = (Jmax(0.0, std::sin((w_87404 + ((truthy(double(i32(j_87405) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t208096 = listOf(({ const Value t208095[] = {K2_87401, X_87406, get(q2_87402, NM(522), SITE(131319))}; call(G.foot4_3247, undefined, t208095, uint32_t(3)); })); Value x_87408 = element(t208096, 0.0); Value y_87409 = element(t208096, 1.0); Value m3_87410 = element(t208096, 2.0); const Value t208097 = K2_87401; needObject(t208097); Value c2_87411 = get(t208097, NM(186), SITE(131320));
(void)({ const Value t208098 = c2_87411; invoke(t208098, NM(35), SITE(131321), nullptr, uint32_t(0)); });
(void)({ const Value t208099 = c2_87411; ({ const Value t208100[] = {Value(0.0), Value(((-up6_87407) * num(m3_87410)))}; invoke(t208099, NM(187), SITE(131322), t208100, uint32_t(2)); }); });
(void)({ const Value t208101 = K2_87401; ({ const Value t208102[] = {X_87406, get(q2_87402, NM(522), SITE(131323)), ({ Obj* t208103 = object(4); copyInto(t208103, ({ const Value t208104 = K2_87401; ({ const Value t208105[] = {({ Value t208106 = get(q2_87402, NM(532), SITE(131324)); add(t208106, Value(j_87405)); })}; invoke(t208104, NM(578), SITE(131325), t208105, uint32_t(1)); }); })); t208103->put(NM(588), ({ Value t208107 = listed({TX(13201), TX(13202)}); element(t208107, double(i32(num(get(q2_87402, NM(532), SITE(131326)))) & i32(1.0))); })); t208103->put(NM(361), ((std::sin((w_87404 * 0.5)) > 0.0) ? TX(1079) : TX(1416))); t208103->put(NM(370), Value(((std::sin((w_87404 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t208103}; })}; invoke(t208101, NM(579), SITE(131327), t208102, uint32_t(3)); }); });
Value P15_87412 = ({ const Value t208108[] = {K2_87401, x_87408, y_87409, m3_87410, get(T6_87403, NM(190), SITE(131328))}; call(G.pen5_3196, undefined, t208108, uint32_t(5)); });
(void)({ const Value t208109 = P15_87412; ({ const Value t208110[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208111 = T6_87403; ({ const Value t208112[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208111, NM(204), SITE(131329), t208112, uint32_t(1)); }); })}; invoke(t208109, NM(488), SITE(131330), t208110, uint32_t(5)); }); });
(void)({ const Value t208113 = P15_87412; ({ const Value t208114[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t208115 = T6_87403; ({ const Value t208116[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t208115, NM(204), SITE(131331), t208116, uint32_t(1)); }); })}; invoke(t208113, NM(488), SITE(131332), t208114, uint32_t(5)); }); });
(void)({ const Value t208117 = c2_87411; invoke(t208117, NM(40), SITE(131333), nullptr, uint32_t(0)); });
}
} }
{ double j_87413 = 0.0;
for (; (j_87413 < 4.0); (j_87413 = (j_87413 + 1.0))) {
(void)({ const Value t208119 = K2_87401; ({ const Value t208120[] = {({ Value t208122 = get(q2_87402, NM(103), SITE(131334)); add(t208122, Value(({ double t208121 = (truthy(double(i32(j_87413) & i32(1.0))) ? 1.0 : (-1.0)); (t208121 * (4.4 + (j_87413 * 0.5))); }))); }), get(q2_87402, NM(522), SITE(131335)), ({ Obj* t208123 = object(3); copyInto(t208123, ({ const Value t208124 = K2_87401; ({ const Value t208125[] = {({ Value t208126 = add(get(q2_87402, NM(532), SITE(131336)), Value(9.0)); add(t208126, Value(j_87413)); })}; invoke(t208124, NM(578), SITE(131337), t208125, uint32_t(1)); }); })); t208123->put(NM(370), Value((truthy(double(i32(j_87413) & i32(1.0))) ? (-1.0) : 1.0))); t208123->put(NM(84), ((j_87413 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t208123}; })}; invoke(t208119, NM(579), SITE(131338), t208120, uint32_t(3)); }); });
} }
return undefined;
}
// snowline 108034
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value d_87578 = c[0]; 
return Value(((less(d_87578, Value(150.0), 1) && less(d_87578, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t208283[] = {Value(std::fabs((num(d_87578) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t208283, uint32_t(3)); })))) : 9000.0));
}
// vulturemeal 111358
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89085 = c[0]; Value q2_89086 = c[1]; Value T6_89087 = c[2]; 
{ double j_89088 = 0.0;
for (; (j_89088 < 4.0); (j_89088 = (j_89088 + 1.0))) {
{
Value P15_89089 = ({ const Value t212495[] = {K2_89085, ({ Value t212497 = get(T6_89087, NM(7), SITE(133879)); add(t212497, Value(({ double t212496 = ((j_89088 - 1.5) * 0.8); (t212496 * num(get(T6_89087, NM(302), SITE(133880)))); }))); }), get(T6_89087, NM(8), SITE(133881)), get(T6_89087, NM(302), SITE(133882)), get(T6_89087, NM(190), SITE(133883)), Value((truthy(double(i32(j_89088) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3196, undefined, t212495, uint32_t(6)); }); double peck_89090 = (Jmax(0.0, std::sin(({ double t212498 = (num(get(K2_89085, NM(507), SITE(133884))) * 2.0); (t212498 + (j_89088 * 2.0)); }))) * 0.2);
(void)({ const Value t212499 = P15_89089; ({ const Value t212500[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_89090))})})}), ({ const Value t212501 = T6_89087; ({ const Value t212502[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t212501, NM(204), SITE(133885), t212502, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_89087, NM(302), SITE(133886))))))}; invoke(t212499, NM(210), SITE(133887), t212500, uint32_t(3)); }); });
(void)({ const Value t212503 = P15_89089; ({ const Value t212504[] = {Value(0.38), Value((0.52 - peck_89090)), Value(0.06), ({ const Value t212505 = T6_89087; ({ const Value t212506[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t212505, NM(204), SITE(133888), t212506, uint32_t(1)); }); }), Value(false)}; invoke(t212503, NM(349), SITE(133889), t212504, uint32_t(5)); }); });
(void)({ const Value t212507 = P15_89089; ({ const Value t212508[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_89090))}), listed({Value(0.52), Value((0.45 - peck_89090))})})}), ({ const Value t212509 = T6_89087; ({ const Value t212510[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t212509, NM(204), SITE(133890), t212510, uint32_t(1)); }); }), Value(1.1)}; invoke(t212507, NM(210), SITE(133891), t212508, uint32_t(3)); }); });
(void)({ const Value t212511 = P15_89089; ({ const Value t212512[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t212513 = T6_89087; ({ const Value t212514[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t212513, NM(204), SITE(133892), t212514, uint32_t(1)); }); })}; invoke(t212511, NM(722), SITE(133893), t212512, uint32_t(2)); }); });
(void)({ const Value t212515 = P15_89089; ({ const Value t212516[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_89087, NM(190), SITE(133894))}; invoke(t212515, NM(210), SITE(133895), t212516, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 113572
Value w14868(const Call& c) { (void)c;     Value __90146 = c[0]; Value e_90147 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_90147) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_90147) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_90147) * 0.5))), Value((-3.0))})});
}
// otters 113776
Value w14894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90295 = c[0]; Value q2_90296 = c[1]; Value T6_90297 = c[2]; 
Value lev_90298 = ({ const Value t216215[] = {K2_90295, get(q2_90296, NM(103), SITE(135937))}; call(G.levOf_3535, undefined, t216215, uint32_t(2)); }); Value P15_90299 = ({ const Value t216216[] = {K2_90295, get(T6_90297, NM(7), SITE(135938)), ({ const Value t216217 = K2_90295; ({ const Value t216218[] = {lev_90298, get(q2_90296, NM(522), SITE(135939))}; invoke(t216217, NM(524), SITE(135940), t216218, uint32_t(2)); }); }), get(T6_90297, NM(302), SITE(135941)), get(T6_90297, NM(190), SITE(135942))}; call(G.pen5_3196, undefined, t216216, uint32_t(5)); }); Value f3_90300 = get(T6_90297, NM(204), SITE(135943));
(void)({ const Value t216219 = P15_90299; ({ const Value t216220[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t216221[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_90300, undefined, t216221, uint32_t(1)); })}; invoke(t216219, NM(487), SITE(135944), t216220, uint32_t(2)); }); });
{ double e_90301 = 0.0;
for (; (e_90301 < 3.0); (e_90301 = (e_90301 + 1.0))) {
{
double w_90302 = ({ double t216223 = (num(get(K2_90295, NM(507), SITE(135945))) * 0.8); (t216223 + (e_90301 * 2.0)); }); double a2_90303 = (((-1.5) + (e_90301 * 1.4)) + (0.3 * std::sin(w_90302))); double up6_90304 = (0.1 * Jmax(0.0, std::sin((w_90302 * 1.7)))); double b_90305 = (0.3 + (e_90301 * 0.03)); double d_90306 = (truthy(double(i32(e_90301) & i32(1.0))) ? (-1.0) : 1.0); Value c0_90308 = ({ const Value t216224[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_90300, undefined, t216224, uint32_t(1)); });
(void)({ const Value t216225 = P15_90299; ({ const Value t216226[] = {listed({listed({Value(f14895((-0.5), a2_90303, d_90306)), Value(b_90305)}), listed({Value(f14895((-0.44), a2_90303, d_90306)), Value(((b_90305 + 0.3) + up6_90304)), Value(f14895(0.1, a2_90303, d_90306)), Value(((b_90305 + 0.3) + up6_90304))}), listed({Value(f14895(0.4, a2_90303, d_90306)), Value(((b_90305 + 0.5) + up6_90304)), Value(f14895(0.56, a2_90303, d_90306)), Value(((b_90305 + 0.4) + up6_90304))}), listed({Value(f14895(0.7, a2_90303, d_90306)), Value((b_90305 + 0.3)), Value(f14895(0.5, a2_90303, d_90306)), Value((b_90305 + 0.2))}), listed({Value(f14895(0.3, a2_90303, d_90306)), Value(b_90305)})}), c0_90308}; invoke(t216225, NM(722), SITE(135946), t216226, uint32_t(2)); }); });
(void)({ const Value t216227 = P15_90299; ({ const Value t216228[] = {listed({listed({listed({Value(f14895((-0.46), a2_90303, d_90306)), Value((b_90305 + 0.08))}), listed({Value(f14895((-1.0), a2_90303, d_90306)), Value((b_90305 - 0.04))})})}), c0_90308, Value(Jmax(1.2, (0.1 * num(get(P15_90299, NM(302), SITE(135947))))))}; invoke(t216227, NM(210), SITE(135948), t216228, uint32_t(3)); }); });
(void)({ const Value t216229 = P15_90299; ({ const Value t216230[] = {listed({listed({Value(f14895(0.4, a2_90303, d_90306)), Value(((b_90305 + 0.3) + up6_90304))}), listed({Value(f14895(0.66, a2_90303, d_90306)), Value(((b_90305 + 0.36) + up6_90304))}), listed({Value(f14895(0.52, a2_90303, d_90306)), Value((b_90305 + 0.18))})}), ({ const Value t216231[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_90300, undefined, t216231, uint32_t(1)); }), Value(false)}; invoke(t216229, NM(722), SITE(135949), t216230, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 114205
Value w14939(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_90552 = c.fn->held_()[0];  Value n3_90558 = c[0]; 
return ({ const Value t216905[] = {seed2_90552, n3_90558}; call(G.hash_268, undefined, t216905, uint32_t(2)); });
}
// L5 116011
double f15096(double u_91054, Value w_91045) { 
return ({ double t217757 = ((-num(w_91045)) / 2.0); (t217757 + ((num(w_91045) * 0.5) * Jpow(u_91054, 2.2))); });
}
// crates 116166
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91156 = c[0]; Value w_91157 = c[1]; Value h4_91158 = c[2]; Value sd_91159 = c[3]; 
double W9_91160 = 6.1; double H7_91161 = 2.6;
{ double x_91162 = ((-num(w_91157)) / 2.0); double i_91163 = 0.0;
for (; ({ double t217948 = x_91162; (t217948 < ((num(w_91157) / 2.0) - W9_91160)); }); (void)(x_91162 = (x_91162 + (W9_91160 + 0.3))), (i_91163 = (i_91163 + 1.0))) {
{
double n3_91164 = (1.0 + std::floor(((num(({ const Value t217949[] = {sd_91159, Value(i_91163)}; call(G.hash_268, undefined, t217949, uint32_t(2)); })) * num(h4_91158)) / H7_91161)));
{ double j_91165 = 0.0;
for (; (j_91165 < n3_91164); (j_91165 = (j_91165 + 1.0))) {
{
Value q2_91166 = ({ Value t217952 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t217952, double(i32((num(({ const Value t217951[] = {sd_91159, Value(i_91163), Value(j_91165)}; call(G.hash_268, undefined, t217951, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t217953 = B14_91156; ({ const Value t217954[] = {Value(x_91162), Value((j_91165 * H7_91161)), Value(W9_91160), Value((H7_91161 - 0.1)), q2_91166}; invoke(t217953, NM(488), SITE(136988), t217954, uint32_t(5)); }); });
{ double e_91167 = 1.0;
for (; (e_91167 < 5.0); (e_91167 = (e_91167 + 1.0))) {
(void)({ const Value t217956 = B14_91156; ({ const Value t217957[] = {listed({listed({Value(({ double t217958 = x_91162; (t217958 + ((e_91167 * W9_91160) / 5.0)); })), Value(((j_91165 * H7_91161) + 0.3))}), listed({Value(({ double t217959 = x_91162; (t217959 + ((e_91167 * W9_91160) / 5.0)); })), Value((((j_91165 * H7_91161) + H7_91161) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t217956, NM(49), SITE(136989), t217957, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// dusty 117866
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91787 = c[0]; Value P15_91788 = c[1]; Value x_91789 = c[2]; Value y_91790 = c[3]; Value r4_91791 = c[4]; Value m3_91792 = c[5]; Value k_91793 = c[6]; Value t219333 = c[7]; if (t219333.undef()) t219333 = Value(5.0); Value n3_91794 = t219333; 
({ const Value t219334 = G.fumes_3718; const Value t219336 = get(t219334, NM(126), SITE(137776)); const double t219337 = (num(t219336) + 1.0); set(t219334, NM(126), Value(t219337), SITE(137777)); t219337; });
{ double i_91795 = 0.0;
for (; less(Value(i_91795), n3_91794, 0); (i_91795 = (i_91795 + 1.0))) {
{
Value u_91796 = ({ Value t219340 = get(K2_91787, NM(507), SITE(137778)); double t219341 = i_91795; f379(t219340, 0.12, t219341, n3_91794, ({ const Value t219339[] = {k_91793, Value(9.0)}; call(G.hash_268, undefined, t219339, uint32_t(2)); })); });
(void)({ const Value t219342[] = {K2_91787, ({ const Value t219343 = P15_91788; ({ const Value t219344[] = {({ Value t219346 = add(x_91789, Value((((num(({ const Value t219345[] = {k_91793, Value(i_91795)}; call(G.hash_268, undefined, t219345, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91791)))); add(t219346, Value((num(u_91796) * 1.6))); })}; invoke(t219343, NM(481), SITE(137779), t219344, uint32_t(1)); }); }), ({ const Value t219347 = P15_91788; ({ const Value t219348[] = {add(y_91790, Value(((num(u_91796) * num(r4_91791)) * 1.6)))}; invoke(t219347, NM(485), SITE(137780), t219348, uint32_t(1)); }); }), Value((({ double t219349 = (num(r4_91791) * 0.5); (t219349 + (num(r4_91791) * num(u_91796))); }) * num(m3_91792))), ({ const Value t219350 = K2_91787; ({ const Value t219351[] = {({ const Value t219352 = get(K2_91787, NM(207), SITE(137781)); ({ const Value t219353[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t219352, NM(193), SITE(137782), t219353, uint32_t(1)); }); }), get(get(K2_91787, NM(207), SITE(137783)), NM(104), SITE(137784)), Value(0.15)}; invoke(t219350, NM(480), SITE(137785), t219351, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91796)))))}; call(G.glow3_3197, undefined, t219342, uint32_t(6)); });
}
} }
return undefined;
}
// b 118733
Value w15283(const Call& c) { (void)c;   const Value q2_91806 = c.fn->held_()[0];  Value z_91824 = c[0]; 
return Value((num(({ Value t219388 = get(q2_91806, NM(331), SITE(137826)); add(t219388, Value(f15281(z_91824, q2_91806))); })) - 14.0));
}
// get 118736
Value w15287(const Call& c) { Globals& G = *now_; (void)c;     Value t_91828 = c[0]; Value k_91829 = c[1]; 
return (equal(k_91829, get(global(NM(2530), SITE(137834)), NM(3350), SITE(137835))) ? Value(function(w15288, "", 0, {}, 2)) : G.NOTHING_3746);
}
// either2 120844
Value w15414(const Call& c) { (void)c;     Value K2_92508 = c[0]; Value k_92509 = c[1]; 
return ({ const Value t221293 = element(({ Value t221291 = get(K2_92508, NM(619), SITE(138892)); element(t221291, get(K2_92508, NM(620), SITE(138893))); }), k_92509); truthy(t221293) ? t221293 : element(({ Value t221292 = get(K2_92508, NM(619), SITE(138894)); element(t221292, get(K2_92508, NM(622), SITE(138895))); }), k_92509); });
}
// function 120876
Value w15421(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92519 = c.fn->held_()[0];  Value a2_92528 = c[0]; 
return ({ const Value t221321 = K2_92519; ({ const Value t221322[] = {G.BLACK20_3851, a2_92528}; invoke(t221321, NM(479), SITE(138925), t221322, uint32_t(2)); }); });
}
// g 121528
Value f15461(Value X__92797, Value K2_92777, Value q2_92778) { 
return ({ const Value t222024 = K2_92777; ({ const Value t222025[] = {(less(get(q2_92778, NM(522), SITE(139327)), Value(52.0), 0) ? ({ const Value t222026 = get(K2_92777, NM(515), SITE(139322)); ({ const Value t222027[] = {X__92797}; invoke(t222026, NM(42), SITE(139323), t222027, uint32_t(1)); }); }) : ({ const Value t222028 = get(K2_92777, NM(104), SITE(139324)); ({ const Value t222029[] = {X__92797, get(q2_92778, NM(522), SITE(139325))}; invoke(t222028, NM(81), SITE(139326), t222029, uint32_t(2)); }); })), get(q2_92778, NM(522), SITE(139328))}; invoke(t222024, NM(524), SITE(139329), t222025, uint32_t(2)); }); });
}
// function 123013
Value w15598(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93478 = c.fn->held_()[0];  Value K3_93486 = c[0]; 
return ({ const Value t223318[] = {K3_93486, ({ const Value t223319 = P15_93478; ({ const Value t223320[] = {Value(0.0)}; invoke(t223319, NM(481), SITE(139978), t223320, uint32_t(1)); }); }), ({ const Value t223321 = P15_93478; ({ const Value t223322[] = {Value(0.0)}; invoke(t223321, NM(485), SITE(139979), t223322, uint32_t(1)); }); }), get(P15_93478, NM(302), SITE(139980)), get(P15_93478, NM(190), SITE(139981))}; call(G.pen6_3917, undefined, t223318, uint32_t(5)); });
}
// alley 123687
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93644 = c[0]; Value P15_93645 = c[1]; Value r4_93646 = c[2]; Value i_93647 = c[3]; Value G23_93648 = c[4]; Value X_93649 = c[5]; 
Value u_93650 = ({ const Value t223527[] = {Value(1.0)}; call(r4_93646, undefined, t223527, uint32_t(1)); }); double n3_93651 = ((std::fabs(num(i_93647)) * 4.0) + 5.0);
if (less(u_93650, Value(0.06), 0)) {
{
(void)({ const Value t223528[] = {K2_93644, P15_93645, r4_93646, i_93647, G23_93648, X_93649}; call(G.cornershrineOr_4010, undefined, t223528, uint32_t(6)); });
return undefined;
}
}
if (less(u_93650, Value(0.3), 0)) {
(void)({ const Value t223529[] = {K2_93644, P15_93645, Value(0.3), Value((num(G23_93648) - 0.8)), Value(n3_93651), X_93649, Value((2.0 + double(i32((num(({ const Value t223530[] = {Value(2.0)}; call(r4_93646, undefined, t223530, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_4005, undefined, t223529, uint32_t(7)); });
} else {
if (less(u_93650, Value(0.6), 0)) {
(void)({ const Value t223531[] = {K2_93644, X_93649, G23_93648, Value(function(w15629, "", 0, {K2_93644, P15_93645, G23_93648, Value(n3_93651), X_93649}, 2)), Value(function(w15630, "", 0, {K2_93644, P15_93645, G23_93648, Value(n3_93651), X_93649}, 2))}; call(G.pair2_4008, undefined, t223531, uint32_t(5)); });
} else {
(void)({ const Value t223532[] = {K2_93644, X_93649, G23_93648, Value(function(w15631, "", 0, {K2_93644, P15_93645, G23_93648, Value(n3_93651), X_93649}, 2)), Value(function(w15632, "", 0, {K2_93644, P15_93645, G23_93648, Value(n3_93651), X_93649}, 2))}; call(G.pair2_4008, undefined, t223532, uint32_t(5)); });
}
}
return undefined;
}
// g 125467
Value f15698(Value u_94074, double dir_94072) { 
return listed({Value((dir_94072 * ({ double t224522 = ((-15.0) + (33.0 * num(u_94074))); (t224522 - ((7.0 * std::sin((num(u_94074) * 3.2))) * num(u_94074))); }))), Value(({ double t224523 = ((9.4 * num(u_94074)) * num(u_94074)); (t224523 + (1.2 * num(u_94074))); }))});
}
// solid2 126142
Value w15759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94565 = c[0]; Value X_94566 = c[1]; 
Value w_94567 = get(K2_94565, NM(515), SITE(141336)); Value R6_94568 = get(({ const Value t226005 = w_94567; ({ const Value t226006[] = {X_94566}; invoke(t226005, NM(81), SITE(141337), t226006, uint32_t(1)); }); }), NM(623), SITE(141338)); Value r4_94569 = element(get(get(w_94567, NM(104), SITE(141339)), NM(649), SITE(141340)), R6_94568);
if (truthy(({ const Value t226008 = ({ const bool t226007 = !truthy(r4_94569); t226007 ? Value(t226007) : get(r4_94569, NM(366), SITE(141341)); }); truthy(t226008) ? t226008 : Value(less(get(r4_94569, NM(659), SITE(141342)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94570 = (truthy(get(r4_94569, NM(3385), SITE(141346))) ? Value(1.0) : ({ const Value t226009 = get(r4_94569, NM(3384), SITE(141343)); !t226009.none() ? t226009 : Value((truthy(get(r4_94569, NM(462), SITE(141345))) ? 0.22 : (truthy(get(r4_94569, NM(1118), SITE(141344))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t226010[] = {get(w_94567, NM(516), SITE(141347)), Value(4801.0), Value(std::floor(((num(X_94566) / G.G11_4063) / 7.0)))}; call(G.hash_268, undefined, t226010, uint32_t(3)); }), p_94570, 0));
}
// higanbana 126716
Value w15812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94862 = c[0]; Value q2_94863 = c[1]; Value T6_94864 = c[2]; 
Value P15_94865 = ({ const Value t226811[] = {K2_94862, T6_94864}; call(G.at11_4073, undefined, t226811, uint32_t(2)); }); Value f3_94866 = ({ const Value t226812[] = {K2_94862}; call(G.near6_3193, undefined, t226812, uint32_t(1)); }); Value a2_94867 = ({ const Value t226813 = G.WHEN_3919; ({ const Value t226814[] = {({ const Value t226815[] = {K2_94862}; call(G.dayOf2_3914, undefined, t226815, uint32_t(1)); })}; invoke(t226813, NM(3369), SITE(141798), t226814, uint32_t(1)); }); }); Value red_94868 = ({ const Value t226816[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94866, undefined, t226816, uint32_t(1)); }); Value l_94869 = Value(array()); double n3_94870 = 46.0;
if (less(a2_94867, Value(0.05), 0)) {
return ({ const Value t226817 = P15_94865; ({ const Value t226818[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226819[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94866, undefined, t226819, uint32_t(1)); }), Value(1.0)}; invoke(t226817, NM(210), SITE(141799), t226818, uint32_t(3)); }); });
}
{ double e_94871 = 0.0;
for (; (e_94871 < n3_94870); (e_94871 = (e_94871 + 1.0))) {
(void)({ const Value t226821 = l_94869; ({ const Value t226822[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226824 = e_94871; add(Value(t226824), ({ const Value t226823[] = {get(q2_94863, NM(532), SITE(141800)), Value(e_94871)}; call(G.hash_268, undefined, t226823, uint32_t(2)); })); }))) / n3_94870))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226826 = e_94871; add(Value(t226826), ({ const Value t226825[] = {get(q2_94863, NM(532), SITE(141801)), Value(e_94871)}; call(G.hash_268, undefined, t226825, uint32_t(2)); })); }))) / n3_94870))), Value((0.4 + (0.12 * num(({ const Value t226827[] = {get(q2_94863, NM(532), SITE(141802)), Value(e_94871), Value(2.0)}; call(G.hash_268, undefined, t226827, uint32_t(3)); })))))})})}; invoke(t226821, NM(2), SITE(141803), t226822, uint32_t(1)); }); });
} }
(void)({ const Value t226828 = P15_94865; ({ const Value t226829[] = {l_94869, ({ const Value t226830[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94866, undefined, t226830, uint32_t(1)); }), Value(1.0)}; invoke(t226828, NM(210), SITE(141804), t226829, uint32_t(3)); }); });
for (Walk t226831(l_94869); t226831.next();) { const Value t226832 = listOf(t226831.now()); const Value t226833 = listOf(element(t226832, 0.0)); Value x_94872 = element(t226833, 0.0); const Value t226834 = listOf(element(t226832, 1.0)); Value y_94873 = element(t226834, 1.0);
{
(void)({ const Value t226835 = P15_94865; ({ const Value t226836[] = {listed({listed({Value((num(x_94872) - 0.15)), add(y_94873, Value(0.04))}), listed({Value((num(x_94872) - 0.1)), add(y_94873, Value(0.15))}), listed({x_94872, add(y_94873, Value(0.11))}), listed({add(x_94872, Value(0.1)), add(y_94873, Value(0.15))}), listed({add(x_94872, Value(0.15)), add(y_94873, Value(0.04))}), listed({x_94872, Value((num(y_94873) - 0.02))})}), red_94868, Value(false)}; invoke(t226835, NM(487), SITE(141805), t226836, uint32_t(3)); }); });
}
}
return undefined;
}
// function 126816
Value w15823(const Call& c) { (void)c;   const double n3_94948 = num(c.fn->held_()[0]); const Value K2_94945 = c.fn->held_()[1]; const Value q2_94946 = c.fn->held_()[2];  Value X_94949 = c[0]; Value d_94950 = c[1]; Value u_94951 = c[2]; 
{ double j_94952 = 0.0;
for (; (j_94952 < n3_94948); (j_94952 = (j_94952 + 1.0))) {
(void)({ const Value t227044 = K2_94945; ({ const Value t227045[] = {TX(13759), Value((num(X_94949) - ((num(d_94950) * j_94952) * 0.9))), get(q2_94946, NM(522), SITE(141934)), made(SHAPE(2226), {d_94950, Value(({ double t227046 = (num(u_94951) * 8.0); (t227046 + j_94952); })), TX(13760), TX(13761), Value((truthy(j_94952) ? 0.8 : 1.0))})}; invoke(t227044, NM(1161), SITE(141935), t227045, uint32_t(4)); }); });
} }
return undefined;
}
// hoshigaki 127399
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95391 = c[0]; Value q2_95392 = c[1]; Value T6_95393 = c[2]; 
Value P15_95394 = ({ const Value t228347[] = {K2_95391, T6_95393}; call(G.at11_4073, undefined, t228347, uint32_t(2)); }); Value f3_95395 = ({ const Value t228348[] = {K2_95391}; call(G.near6_3193, undefined, t228348, uint32_t(1)); });
for (Walk t228349(listed({Value((-2.4)), Value(2.4)})); t228349.next();) { Value a2_95396 = t228349.now();
(void)({ const Value t228350 = P15_95394; ({ const Value t228351[] = {listed({listed({listed({a2_95396, Value(0.0)}), listed({a2_95396, Value(2.6)})})}), ({ const Value t228352[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95395, undefined, t228352, uint32_t(1)); }), Value(1.8)}; invoke(t228350, NM(210), SITE(142679), t228351, uint32_t(3)); }); });
}
(void)({ const Value t228353 = P15_95394; ({ const Value t228354[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t228355[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95395, undefined, t228355, uint32_t(1)); }), Value(1.8)}; invoke(t228353, NM(210), SITE(142680), t228354, uint32_t(3)); }); });
{ double e_95397 = 0.0;
for (; (e_95397 < 11.0); (e_95397 = (e_95397 + 1.0))) {
{
double a2_95398 = ((-2.2) + (e_95397 * 0.44));
(void)({ const Value t228357 = P15_95394; ({ const Value t228358[] = {listed({listed({listed({Value(a2_95398), Value(2.5)}), listed({Value(a2_95398), Value(0.9)})})}), get(T6_95393, NM(190), SITE(142681)), Value(0.5)}; invoke(t228357, NM(210), SITE(142682), t228358, uint32_t(3)); }); });
{ double k_95399 = 0.0;
for (; (k_95399 < 5.0); (k_95399 = (k_95399 + 1.0))) {
(void)({ const Value t228360 = P15_95394; ({ const Value t228361[] = {Value(a2_95398), Value((2.2 - (k_95399 * 0.3))), Value(0.1), ({ const Value t228362[] = {({ const Value t228363[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t228364[] = {get(q2_95392, NM(532), SITE(142683)), Value(e_95397), Value(k_95399)}; call(G.hash_268, undefined, t228364, uint32_t(3)); })}; call(G.rgb9_3921, undefined, t228363, uint32_t(3)); })}; call(f3_95395, undefined, t228362, uint32_t(1)); }), Value(false)}; invoke(t228360, NM(349), SITE(142684), t228361, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 127894
Value w15941(const Call& c) { (void)c;     Value i_95598 = c[0]; 
return get(i_95598, NM(103), SITE(142891));
}
// species 127945
Value w15952(const Call& c) { (void)c;     Value r4_95662 = c[0]; 
return (less(r4_95662, Value(0.5), 0) ? listed({TX(2432), Value(8.0), Value(14.0)}) : (less(r4_95662, Value(0.8), 0) ? listed({TX(2445), Value(8.0), Value(14.0)}) : listed({TX(2446), Value(8.0), Value(13.0)})));
}
// back6 131269
Value f16162(Value x_96641, Value W9_96630) { Globals& G = *now_; 
return ({ const Value t230497[] = {Value(18.6), Value(16.2), Value(({ double t230499 = (num(x_96641) - num(get(W9_96630, NM(6), SITE(144034)))); (t230499 / ({ Value t230498 = get(W9_96630, NM(390), SITE(144035)); (num(t230498) - num(get(W9_96630, NM(6), SITE(144036)))); })); }))}; call(G.mix3_265, undefined, t230497, uint32_t(3)); });
}
// constructor 131708
Value w16191(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96780 = c[0]; 
(void)({ const Value t230621 = scene3_96780; set(self, NM(186), t230621, SITE(144081)); t230621; });
(void)({ const Value t230622 = construct(global(NM(653), SITE(144082)), nullptr, uint32_t(0)); set(self, NM(302), t230622, SITE(144083)); t230622; });
return self;
}
// r4 131890
Value f16221(Value n3_96969, Value i_96970, Value l_96961) { Globals& G = *now_; if (missing(i_96970)) i_96970 = Value(0.0); 
return ({ const Value t230929[] = {get(l_96961, NM(516), SITE(144328)), n3_96969, i_96970}; call(G.hash_268, undefined, t230929, uint32_t(3)); });
}
Value w16221(const Call& c) { (void)c; const Value l_96961 = c.fn->held_()[0]; return Value(f16221(c[0], c[1], l_96961)); }
// ridge7 135318
Value w16433(const Call& c) { Globals& G = *now_; (void)c;     Value sd_98321 = c[0]; Value k_98322 = c[1]; Value x_98323 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t233985[] = {sd_98321, k_98322, x_98323}; call(G.noise_269, undefined, t233985, uint32_t(3)); })))));
}
// bay3 135487
Value w16439(const Call& c) { Globals& G = *now_; (void)c;     Value d_98333 = c[0]; 
return ({ const Value t233991[] = {Value((66.0 - num(({ const Value t233992[] = {d_98333}; call(G.abs9_4455, undefined, t233992, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t233991, uint32_t(3)); });
}
// function 135922
Value w16473(const Call& c) { (void)c;   const Value c2_98431 = c.fn->held_()[0];  Value q2_98437 = c[0]; Value i_98438 = c[1]; 
return (truthy(i_98438) ? ({ const Value t234189 = c2_98431; ({ Arr* t234190 = array(1); spread(t234190, q2_98437); const Value t234190r = invoke(t234189, NM(276), SITE(146007), t234190->a, uint32_t(t234190->n)); keep(t234190); t234190r; }); }) : ({ const Value t234191 = c2_98431; ({ Arr* t234192 = array(1); spread(t234192, q2_98437); const Value t234192r = invoke(t234191, NM(326), SITE(146008), t234192->a, uint32_t(t234192->n)); keep(t234192); t234192r; }); }));
}
// see3 135954
Value f16476(Value q2_98452, Box* see3_98447, Box* W9_98446) { 
if (truthy(get(q2_98452, NM(51), SITE(146032)))) {
return ({ const Value t234220 = get(q2_98452, NM(51), SITE(146033)); ({ const Value t234221[] = {see3_98447->v}; invoke(t234220, NM(21), SITE(146034), t234221, uint32_t(1)); }); });
}
for (Walk t234222(q2_98452); t234222.next();) { Value p_98453 = t234222.now();
(void)(W9_98446->v = Value(({ Value t234223 = W9_98446->v; double t234224 = (std::fabs(num(element(p_98453, 0.0))) * 2.2); Jmax(Jmax(num(t234223), t234224), (num(element(p_98453, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16476(const Call& c) { (void)c; Box* see3_98447 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98446 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16476(c[0], see3_98447, W9_98446)); }
// near 136167
Value w16502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98622 = c[0]; Value b_98623 = c[1]; 
Value w_98624 = get(self, NM(4), SITE(146267)); Value T6_98625 = construct(global(NM(306), SITE(146268)), nullptr, uint32_t(0));
for (Walk t234545(listed({a2_98622, b_98623})); t234545.next();) { Value s2_98629 = t234545.now();
{
Value t2_98630 = get(({ const Value t234546 = w_98624; ({ const Value t234547[] = {s2_98629}; invoke(t234546, NM(455), SITE(146269), t234547, uint32_t(1)); }); }), NM(176), SITE(146270));
if (truthy(({ const Value t234551 = ({ const Value t234549 = t2_98630; !truthy(t234549) ? t234549 : Value(({ Value t234548 = get(t2_98630, NM(101), SITE(146271)); less(t234548, Value((num(a2_98622) - 60.0)), 1); })); }); !truthy(t234551) ? t234551 : Value(({ Value t234550 = get(t2_98630, NM(103), SITE(146272)); less(t234550, add(b_98623, Value(60.0)), 0); })); }))) {
(void)({ const Value t234552 = T6_98625; ({ const Value t234553[] = {t2_98630}; invoke(t234552, NM(307), SITE(146273), t234553, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98625, NM(111), SITE(146274)))) {
{
for (Walk t234554(({ const Value t234555 = w_98624; ({ const Value t234556[] = {Value((num(a2_98622) - 60.0)), add(b_98623, Value(60.0)), TX(61)}; invoke(t234555, NM(100), SITE(146275), t234556, uint32_t(3)); }); })); t234554.next();) { Value t2_98631 = t234554.now();
if ((({ Value t234557 = get(t2_98631, NM(101), SITE(146276)); less(t234557, Value((num(a2_98622) - 60.0)), 1); }) && ({ Value t234558 = get(t2_98631, NM(103), SITE(146277)); less(t234558, add(b_98623, Value(60.0)), 0); }))) {
(void)({ const Value t234559 = T6_98625; ({ const Value t234560[] = {({ const Value t234561 = self; ({ const Value t234562[] = {t2_98631}; invoke(t234561, NM(424), SITE(146278), t234562, uint32_t(1)); }); })}; invoke(t234559, NM(307), SITE(146279), t234560, uint32_t(1)); }); });
}
}
}
}
Value domes2_98626 = ({ const Value t234564 = ({ const Value t234563[] = {w_98624, Value((num(a2_98622) - 60.0)), add(b_98623, Value(60.0))}; call(G.domesNear_3639, undefined, t234563, uint32_t(3)); }); ({ const Value t234565[] = {Value(function(w16503, "", 1, {a2_98622, b_98623}, 2))}; invoke(t234564, NM(70), SITE(146280), t234565, uint32_t(1)); }); }); Value locks2_98627 = ({ const Value t234566[] = {w_98624, Value((num(a2_98622) - 20.0)), add(b_98623, Value(20.0))}; call(G.locksNear_3612, undefined, t234566, uint32_t(3)); });
if (((!truthy(get(T6_98625, NM(111), SITE(146281))) && !truthy(lengthOf(domes2_98626, SITE(146282)))) && !truthy(lengthOf(locks2_98627, SITE(146283))))) {
return null;
}
Value t_98628 = ({ const Value t234568 = element(({ Arr* t234567 = array(1); spread(t234567, T6_98625); Value{t234567}; }), 0.0); truthy(t234568) ? t234568 : null; });
return made(SHAPE(2281), {t_98628, (truthy(t_98628) ? ({ const Value t234569 = get(t_98628, NM(102), SITE(146284)); ({ const Value t234570[] = {Value(function(w16504, "", 1, {a2_98622, b_98623}, 2))}; invoke(t234569, NM(70), SITE(146285), t234570, uint32_t(1)); }); }) : Value(array())), domes2_98626, locks2_98627});
}
// function 136458
Value w16573(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_98921 = c.fn->held_()[0]; const Value F6_98926 = c.fn->held_()[1]; const Value s2_98950 = c.fn->held_()[2]; const Value side8_98947 = c.fn->held_()[3];  Value v_98951 = c[0]; 
return ({ const Value t235202 = self; ({ const Value t235203[] = {h4_98921, ({ const Value t235204[] = {s2_98950}; call(F6_98926, undefined, t235204, uint32_t(1)); }), Value((num(side8_98947) * num(({ const Value t235205 = v_98951; truthy(t235205) ? t235205 : Value(0.01); }))))}; invoke(t235202, NM(491), SITE(146649), t235203, uint32_t(3)); }); });
}
// E2 136523
Value f16584(Value q2_99055, Value pt_98927, Value o_99044, double R6_99045) { 
return Value(function(w16585, "", 2, {pt_98927, q2_99055, o_99044, Value(R6_99045)}, 2));
}
// function 136871
Value w16694(const Call& c) { (void)c;   const Value o_99563 = c.fn->held_()[0];  Value f3_99568 = c[0]; 
return add(({ const Value t235881[] = {f3_99568}; call(o_99563, undefined, t235881, uint32_t(1)); }), Value(1.15));
}
// w 137310
double f16765(Value m3_99963, double u0_99958, double u1_99959) { 
return (u0_99958 + (((u1_99959 - u0_99958) * num(add(m3_99963, Value(1.0)))) / 2.0));
}
// step 138945
Value w16852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_100200 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_100206 = c[0]; Value pos_100207 = c[1]; Value phase2_100208 = c[2]; 
if ((less(pos_100207, Value((num(get(self, NM(1313), SITE(147931))) - 3.0)), 0) || less(phase2_100208, get(self, NM(2875), SITE(147932)), 0))) {
(void)({ const Value t236857 = self; invoke(t236857, NM(1136), SITE(147933), nullptr, uint32_t(0)); });
}
(void)({ const Value t236858 = pos_100207; set(self, NM(1313), t236858, SITE(147934)); t236858; });
(void)({ const Value t236859 = phase2_100208; set(self, NM(2875), t236859, SITE(147935)); t236859; });
(void)({ const Value t236860 = self; const Value t236862 = get(t236860, NM(174), SITE(147936)); const Value t236863 = add(t236862, dt_100206); set(t236860, NM(174), t236863, SITE(147937)); t236863; });
Value what_100209 = ({ const Value t236865 = ({ const Value t236864[] = {pos_100207, phase2_100208}; call(G.call_4561, undefined, t236864, uint32_t(2)); }); set(self, NM(603), t236865, SITE(147938)); t236865; }); Value Q6_100211 = ({ const Value t236866 = _Helper_100200->v; ({ const Value t236867[] = {what_100209, get(self, NM(174), SITE(147939)), pos_100207}; invoke(t236866, NM(737), SITE(147940), t236867, uint32_t(3)); }); }); Value P15_100212 = ({ const Value t236869 = self; Value t236868 = get(t236869, NM(887), SITE(147941)); if (!truthy(t236868)) { t236868 = Q6_100211; set(t236869, NM(887), t236868, SITE(147942)); } t236868; });
(void)({ const Value t236870 = get(Q6_100211, NM(116), SITE(147943)); set(self, NM(116), t236870, SITE(147944)); t236870; });
(void)({ const Value t236876 = made(SHAPE(2301), {({ const Value t236871 = listed({Value(0.0), Value(1.0)}); ({ const Value t236872[] = {Value(function(w16854, "", 1, {P15_100212, Q6_100211, dt_100206}, 2))}; invoke(t236871, NM(16), SITE(147945), t236872, uint32_t(1)); }); }), ({ const Value t236873 = listed({Value(0.0), Value(1.0)}); ({ const Value t236874[] = {Value(function(w16855, "", 1, {P15_100212, Q6_100211, dt_100206}, 2))}; invoke(t236873, NM(16), SITE(147946), t236874, uint32_t(1)); }); }), ({ const Value t236875[] = {get(P15_100212, NM(473), SITE(147947)), get(Q6_100211, NM(473), SITE(147948)), Value(f16853(8.0, dt_100206))}; call(G.mix9_4552, undefined, t236875, uint32_t(3)); })}); set(self, NM(887), t236876, SITE(147949)); t236876; });
bool flee_100213 = less(pos_100207, Value((num(get(self, NM(103), SITE(147950))) - 1.9)), 1); double so_100214 = ((equal(what_100209, TX(2647)) || flee_100213) ? 2.75 : 1.5); double ss_100215 = Jmax(3.4, num(add(pos_100207, Value(2.9)))); Value mo_100216 = ({ const Value t236877[] = {Value((so_100214 - num(get(self, NM(171), SITE(147951))))), Value(((-1.5) * num(dt_100206))), Value(((flee_100213 ? 3.4 : 1.5) * num(dt_100206)))}; call(G.clamp13_4551, undefined, t236877, uint32_t(3)); }); Value ms_100217 = ({ const Value t236878[] = {Value((ss_100215 - num(get(self, NM(103), SITE(147952))))), Value(((-1.2) * num(dt_100206))), Value((1.8 * num(dt_100206)))}; call(G.clamp13_4551, undefined, t236878, uint32_t(3)); });
(void)({ const Value t236879 = self; const Value t236881 = get(t236879, NM(171), SITE(147953)); const Value t236882 = add(t236881, mo_100216); set(t236879, NM(171), t236882, SITE(147954)); t236882; });
(void)({ const Value t236883 = self; const Value t236885 = get(t236883, NM(103), SITE(147955)); const Value t236886 = add(t236885, ms_100217); set(t236883, NM(103), t236886, SITE(147956)); t236886; });
(void)({ const Value t236889 = (((std::fabs(num(mo_100216)) + std::fabs(num(ms_100217))) > (0.3 * num(dt_100206))) ? ({ Value t236888 = ({ const Value t236887 = get(self, NM(784), SITE(147957)); truthy(t236887) ? t236887 : Value(0.0); }); add(t236888, Value((num(dt_100206) * 8.5))); }) : Value(0.0)); set(self, NM(784), t236889, SITE(147958)); t236889; });
(void)({ const bool t236890 = (std::fabs(num(mo_100216)) > (0.3 * num(dt_100206))); set(self, NM(271), Value(t236890), SITE(147959)); t236890; });
return undefined;
}
// function 142074
Value w17076(const Call& c) { (void)c;   const Value X2_101327 = c.fn->held_()[0]; const Value r4_101328 = c.fn->held_()[1];  Value q2_101331 = c[0]; 
return Value((less(X2_101327, Value((num(get(q2_101331, NM(103), SITE(149982))) - num(r4_101328))), 1) && less(X2_101327, add(get(q2_101331, NM(101), SITE(149983)), r4_101328), 0)));
}
// function 143999
Value w17341(const Call& c) { (void)c;     Value n3_102892 = c[0]; 
return Value(Jround((num(n3_102892) * 0.92)));
}
// function 146065
Value w17484(const Call& c) { (void)c;   const Value o_103391 = c.fn->held_()[0];  Value p_103393 = c[0]; 
Value m3_103394 = ({ const Value t243985 = o_103391; ({ const Value t243986[] = {get(p_103393, NM(1890), SITE(154437))}; invoke(t243985, NM(75), SITE(154438), t243986, uint32_t(1)); }); }); Value t_103395 = ({ const Value t243987 = o_103391; ({ const Value t243988[] = {get(p_103393, NM(1442), SITE(154439))}; invoke(t243987, NM(75), SITE(154440), t243988, uint32_t(1)); }); });
(void)({ const Value t243989 = o_103391; ({ const Value t243990[] = {get(p_103393, NM(1890), SITE(154441))}; invoke(t243989, NM(115), SITE(154442), t243990, uint32_t(1)); }); });
(void)({ const Value t243991 = o_103391; ({ const Value t243992[] = {get(p_103393, NM(1442), SITE(154443))}; invoke(t243991, NM(115), SITE(154444), t243992, uint32_t(1)); }); });
return ({ Obj* t243993 = object(3); copyInto(t243993, p_103393); t243993->put(NM(1890), m3_103394); t243993->put(NM(1442), t_103395); Value{t243993}; });
}
// tunnel 146575
Value w17548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103691 = c[0]; 
Value w_103692 = get(self, NM(4), SITE(154912));
for (Walk t244551(listed({s2_103691, add(s2_103691, Value(700.0)), add(s2_103691, Value(1800.0)), add(s2_103691, Value(3200.0))})); t244551.next();) { Value q2_103693 = t244551.now();
{
Value t_103694 = get(({ const Value t244552 = w_103692; ({ const Value t244553[] = {q2_103693}; invoke(t244552, NM(455), SITE(154913), t244553, uint32_t(1)); }); }), NM(176), SITE(154914));
if (truthy(({ const Value t244557 = ({ const Value t244555 = t_103694; !truthy(t244555) ? t244555 : Value(({ Value t244554 = get(t_103694, NM(101), SITE(154915)); less(t244554, Value((num(s2_103691) - 60.0)), 1); })); }); !truthy(t244557) ? t244557 : Value(({ Value t244556 = get(t_103694, NM(103), SITE(154916)); less(t244556, add(s2_103691, Value(6400.0)), 0); })); }))) {
return t_103694;
}
}
}
return null;
}
// clamp15 147601
Value w17607(const Call& c) { (void)c;     Value x_104188 = c[0]; Value t245821 = c[1]; if (t245821.undef()) t245821 = Value(0.0); Value a2_104189 = t245821; Value t245822 = c[2]; if (t245822.undef()) t245822 = Value(1.0); Value b_104190 = t245822; 
return (less(x_104188, a2_104189, 0) ? a2_104189 : (less(x_104188, b_104190, 1) ? b_104190 : x_104188));
}
// bare6 148444
Value f17675(double X_104601, Value shut3_104593) { 
return ({ const Value t246968 = shut3_104593; ({ const Value t246969[] = {Value(function(w17676, "", 1, {Value(X_104601)}, 2))}; invoke(t246968, NM(73), SITE(156985), t246969, uint32_t(1)); }); });
}
// function 149672
Value w17781(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_105093 = c.fn->held_()[0]; const Value K2_105086 = c.fn->held_()[1]; const Value L5_105087 = c.fn->held_()[2]; const Value s2_105089 = c.fn->held_()[3]; const Value time_105092 = c.fn->held_()[4];   
return f5318(self, C7_105093, K2_105086, L5_105087, s2_105089, time_105092);
}
// function 156367
Value w18327(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108439 = num(c.fn->held_()[0]); const Value inp_108437 = c.fn->held_()[1]; const Value t_108407 = c.fn->held_()[2]; const Value k_108438 = c.fn->held_()[3];   
if ((g_108439 >= 0.0)) {
(void)({ Value t257895 = get(t_108407, NM(2068), SITE(166729)); ({ const double t257894 = num(get(inp_108437, NM(114), SITE(166728))); put(t257895, Value(g_108439), Value(t257894)); t257894; }); });
} else {
(void)({ const double t257896 = num(get(inp_108437, NM(114), SITE(166730))); put(t_108407, k_108438, Value(t257896)); t257896; });
}
(void)({ const Value t257897 = self; invoke(t257897, NM(35), SITE(166731), nullptr, uint32_t(0)); });
return undefined;
}
// function 156503
Value w18343(const Call& c) { Globals& G = *now_; (void)c;   const Value o_108482 = c.fn->held_()[0]; const Value s2_108480 = c.fn->held_()[1];  Value r4_108493 = c[0]; Value g_108494 = c[1]; 
return ({ const Value t258101[] = {add(TX(199), g_108494), glue({({ const Value t258102 = G.U_21; ({ const Value t258103[] = {Value(((((num(get(s2_108480, NM(2006), SITE(166960))) * M_PI) / 30.0) / num(r4_108493)) * 3.6))}; invoke(t258102, NM(296), SITE(166961), t258103, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166962))})}; call(o_108482, undefined, t258101, uint32_t(2)); });
}
// away 158440
Value w18481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168532)), NM(3951), SITE(168533));
}
// function 159663
Value w18597(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109512 = c[0]; Value b_109513 = c[1]; 
return Value(({ Value t261410 = ({ const Value t261407 = ({ Value t261406 = get(self, NM(3183), SITE(170214)); element(t261406, get(a2_109512, NM(80), SITE(170215))); }); !t261407.none() ? t261407 : Value((-99.0)); }); (num(t261410) - num(({ const Value t261409 = ({ Value t261408 = get(self, NM(3183), SITE(170216)); element(t261408, get(b_109513, NM(80), SITE(170217))); }); !t261409.none() ? t261409 : Value((-99.0)); }))); }));
}
// drop 159751
Value w18618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109572 = c[0]; Value t261592 = c[1]; if (t261592.undef()) t261592 = Value(0.4); Value s2_109573 = t261592; 
(void)({ const double t261594 = ({ Value t261593 = get(v_109572, NM(428), SITE(170426)); Jmin(num(t261593), num(add(get(self, NM(174), SITE(170427)), s2_109573))); }); set(v_109572, NM(428), Value(t261594), SITE(170428)); t261594; });
(void)({ const Value t261599 = ({ Arr* t261595 = array(2); spread(t261595, ({ const Value t261597 = ({ const Value t261596 = get(self, NM(1176), SITE(170429)); truthy(t261596) ? t261596 : Value(array()); }); ({ const Value t261598[] = {Value(function(w18619, "", 1, {v_109572, self}, 2))}; invoke(t261597, NM(70), SITE(170430), t261598, uint32_t(1)); }); })); t261595->push(v_109572); Value{t261595}; }); set(self, NM(1176), t261599, SITE(170431)); t261599; });
(void)({ Value t261601; t261601 = ({ const Value t261602 = self; const Value t261603 = get(t261602, NM(2104), SITE(170432)); if (t261603.none()) goto L261600; ({ const Value t261604[] = {made(SHAPE(2582), {get(self, NM(174), SITE(170433)), get(v_109572, NM(80), SITE(170434)), s2_109573})}; call(t261603, t261602, t261604, uint32_t(1)); }); }); L261600: t261601; });
Value g_109574 = get(v_109572, NM(881), SITE(170435));
if (truthy(g_109574)) {
{
Value c2_109577 = get(self, NM(2220), SITE(170436)); Value a2_109578 = get(c2_109577, NM(4043), SITE(170437));
{ try {
(void)({ const Value t261606 = get(g_109574, NM(881), SITE(170438)); ({ const Value t261607[] = {a2_109578}; invoke(t261606, NM(4044), SITE(170439), t261607, uint32_t(1)); }); });
(void)({ const Value t261608 = get(g_109574, NM(881), SITE(170440)); ({ const Value t261609[] = {Value(0.0), a2_109578, Value((num(s2_109573) / 4.0))}; invoke(t261608, NM(4045), SITE(170441), t261609, uint32_t(3)); }); });
(void)({ const Value t261610 = get(v_109572, NM(1071), SITE(170442)); ({ const Value t261611[] = {add(a2_109578, Value((num(s2_109573) * 1.2)))}; invoke(t261610, NM(1159), SITE(170443), t261611, uint32_t(1)); }); });
}
 catch (Thrown& t261605) { (void)t261605; 
} }
}
} else {
(void)({ const bool t261612 = true; set(v_109572, NM(2373), Value(t261612), SITE(170444)); t261612; });
}
Value i_109575 = ({ const Value t261613 = get(self, NM(1482), SITE(170445)); ({ const Value t261614[] = {v_109572}; invoke(t261613, NM(229), SITE(170446), t261614, uint32_t(1)); }); });
if (less(i_109575, Value(0.0), 3)) {
(void)({ const Value t261615 = get(self, NM(1482), SITE(170447)); ({ const Value t261616[] = {i_109575, Value(1.0)}; invoke(t261615, NM(540), SITE(170448), t261616, uint32_t(2)); }); });
}
return undefined;
}
// function 160141
Value w18721(const Call& c) { (void)c;     Value e_109767 = c[0]; 
return Value((({ double t262566 = ({ Value t262563 = ({ const Value t262560 = e_109767; ({ const Value t262561[] = {TX(2239), TX(14446), TX(486)}; invoke(t262560, NM(81), SITE(171148), t262561, uint32_t(3)); }); }); (num(t262563) * num(({ Value t262562 = get(e_109767, NM(549), SITE(171149)); add(t262562, Value((0.3 * num(get(e_109767, NM(426), SITE(171150)))))); }))); }); (t262566 * num(add(Value(0.4), ({ const Value t262564 = e_109767; ({ const Value t262565[] = {Value(30.0), Value(260.0)}; invoke(t262564, NM(652), SITE(171151), t262565, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160150
Value w18729(const Call& c) { (void)c;     Value e_109775 = c[0]; 
return Value((({ double t262622 = ({ double t262619 = ({ Value t262616 = ({ const Value t262612 = e_109775; ({ const Value t262613[] = {TX(24), TX(13078), TX(179), TX(600), TX(2102)}; invoke(t262612, NM(81), SITE(171172), t262613, uint32_t(5)); }); }); (num(t262616) * (truthy(({ const Value t262614 = e_109775; ({ const Value t262615[] = {TX(618)}; invoke(t262614, NM(81), SITE(171173), t262615, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262619 * num(({ const Value t262617 = e_109775; ({ const Value t262618[] = {Value((-1.0)), Value(4.0)}; invoke(t262617, NM(624), SITE(171174), t262618, uint32_t(2)); }); }))); }); (t262622 * num(add(Value(0.35), ({ const Value t262620 = e_109775; ({ const Value t262621[] = {Value(205.0), Value(335.0)}; invoke(t262620, NM(652), SITE(171175), t262621, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160314
Value w18875(const Call& c) { (void)c;     Value e_109924 = c[0]; 
return Value(1.0);
}
// cue 161658
Value w19163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110597 = c[0]; Value wait_110598 = c[1]; Value dB_110599 = c[2]; Value t266529 = c[3]; if (t266529.undef()) t266529 = Value(object()); const Value t266530 = t266529; needObject(t266530); Value t266531 = get(t266530, NM(982), SITE(174005)); if (t266531.undef()) t266531 = Value(0.0); Value pan3_110600 = t266531; Value t266532 = get(t266530, NM(57), SITE(174006)); if (t266532.undef()) t266532 = Value(0.0); Value far8_110601 = t266532; Value t266533 = get(t266530, NM(1723), SITE(174007)); if (t266533.undef()) t266533 = null; Value rate_110602 = t266533; Value t266534 = get(t266530, NM(2342), SITE(174008)); if (t266534.undef()) t266534 = TX(2); Value group8_110603 = t266534; Value t266535 = get(t266530, NM(4027), SITE(174009)); if (t266535.undef()) t266535 = Value(1.0); Value pri_110604 = t266535; Value t266536 = get(t266530, NM(473), SITE(174010)); if (t266536.undef()) t266536 = Value(0.0); Value d_110605 = t266536; Value t266537 = get(t266530, NM(683), SITE(174011)); if (t266537.undef()) t266537 = Value(0.0); Value bend4_110606 = t266537; Value t266538 = get(t266530, NM(2553), SITE(174012)); if (t266538.undef()) t266538 = Value(false); Value radio3_110607 = t266538; 
if ((!truthy(element(get(self, NM(3996), SITE(174013)), k_110597)) || less(get(self, NM(515), SITE(174014)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t266539 = get(self, NM(142), SITE(174015)); ({ const Value t266540[] = {made(SHAPE(2636), {k_110597, add(get(self, NM(174), SITE(174016)), wait_110598), dB_110599, ({ const Value t266541[] = {pan3_110600, Value((-1.0)), Value(1.0)}; call(G.lim5_5385, undefined, t266541, uint32_t(3)); }), far8_110601, ({ const Value t266543 = rate_110602; !t266543.none() ? t266543 : Value((0.985 + (0.03 * num(({ const Value t266542 = self; invoke(t266542, NM(1391), SITE(174017), nullptr, uint32_t(0)); }))))); }), group8_110603, pri_110604, d_110605, bend4_110606, radio3_110607})}; invoke(t266539, NM(2), SITE(174018), t266540, uint32_t(1)); }); });
if (truthy(({ const Value t266545 = ({ const Value t266544 = self; invoke(t266544, NM(4047), SITE(174019), nullptr, uint32_t(0)); }); !truthy(t266545) ? t266545 : Value(equal(get(get(get(self, NM(140), SITE(174020)), NM(2220), SITE(174021)), NM(754), SITE(174022)), TX(14432))); }))) {
(void)({ const Value t266546 = self; ({ const Value t266547[] = {k_110597}; invoke(t266546, NM(1329), SITE(174023), t266547, uint32_t(1)); }); });
}
return undefined;
}
// function 162134
Value w19206(const Call& c) { (void)c;   const Value g_110779 = c.fn->held_()[0]; const Value f3_110780 = c.fn->held_()[1]; const Value f22_110781 = c.fn->held_()[2]; const Value n3_110785 = c.fn->held_()[3]; Box* h4_110786 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t267249(listed({g_110779, f3_110780, f22_110781, n3_110785, h4_110786->v})); t267249.next();) { Value q2_110793 = t267249.now();
{ try {
(void)({ Value t267252; t267252 = ({ const Value t267253 = q2_110793; if (t267253.none()) goto L267251; invoke(t267253, NM(3903), SITE(174736), nullptr, uint32_t(0)); }); L267251: t267252; });
}
 catch (Thrown& t267250) { (void)t267250; 
} }
}
return undefined;
}
// function 162785
Value w19315(const Call& c) { (void)c;     Value w_111167 = c[0]; 
return Value(equal(Value(kindOf(w_111167)), TX(495)));
}
// function 162811
Value w19323(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_111161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_111179 = c[0]; 
return (equal(Value(kindOf(w_111179)), TX(1962)) ? w_111179 : (truthy(get(w_111179, NM(2090), SITE(175667))) ? ({ const Value t268372 = self; ({ const Value t268373[] = {who3_111161->v, w_111179}; invoke(t268372, NM(762), SITE(175665), t268373, uint32_t(2)); }); }) : ({ const Value t268374 = self; ({ const Value t268375[] = {who3_111161->v, w_111179}; invoke(t268374, NM(1137), SITE(175666), t268375, uint32_t(2)); }); })));
}
// function 163795
Value w19416(const Call& c) { (void)c;   const Value x_111606 = c.fn->held_()[0]; const Value m3_111630 = c.fn->held_()[1]; const double y2_111631 = num(c.fn->held_()[2]); const Value k_111608 = c.fn->held_()[3]; const double shake_111615 = num(c.fn->held_()[4]);   
(void)({ const Value t269721 = x_111606; invoke(t269721, NM(119), SITE(176822), nullptr, uint32_t(0)); });
(void)({ const Value t269722 = x_111606; ({ const Value t269723[] = {m3_111630, Value((y2_111631 - (0.34 * num(k_111608))))}; invoke(t269722, NM(326), SITE(176823), t269723, uint32_t(2)); }); });
(void)({ const Value t269724 = x_111606; ({ const Value t269725[] = {add(m3_111630, Value(shake_111615)), Value((-9.0))}; invoke(t269724, NM(276), SITE(176824), t269725, uint32_t(2)); }); });
return undefined;
}
// clamp30 165548
Value w19597(const Call& c) { (void)c;     Value x_112570 = c[0]; Value a2_112571 = c[1]; Value b_112572 = c[2]; 
return (less(x_112570, a2_112571, 0) ? a2_112571 : (less(x_112570, b_112572, 1) ? b_112572 : x_112570));
}
// ashore 166683
Value w19684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113014 = c[0]; 
if (truthy(({ const Value t273376 = ({ const bool t273373 = !truthy(get(self, NM(4207), SITE(180169))); t273373 ? Value(t273373) : ({ const Value t273372 = get(D11_113014, NM(638), SITE(180170)); !truthy(t273372) ? t273372 : Value(!((less(get(D11_113014, NM(473), SITE(180171)), Value(100.0), 1) && less(get(D11_113014, NM(456), SITE(180172)), Value(0.9), 0)) && (std::fabs(({ Value t273371 = get(D11_113014, NM(442), SITE(180173)); (num(t273371) - num(get(D11_113014, NM(456), SITE(180174)))); })) < 0.1))); }); }); truthy(t273376) ? t273376 : ({ const Value t273375 = ({ const bool t273374 = !truthy(get(D11_113014, NM(638), SITE(180175))); !t273374 ? Value(t273374) : get(D11_113014, NM(610), SITE(180176)); }); !truthy(t273375) ? t273375 : Value(!truthy(get(D11_113014, NM(1291), SITE(180177)))); }); }))) {
return undefined;
}
(void)({ const bool t273377 = false; set(self, NM(4207), Value(t273377), SITE(180178)); t273377; });
(void)({ const Value t273378 = made(SHAPE(2715), {Value((-num(get(D11_113014, NM(456), SITE(180179))))), Value((-num(get(D11_113014, NM(125), SITE(180180)))))}); set(self, NM(123), t273378, SITE(180181)); t273378; });
if (truthy(get(D11_113014, NM(638), SITE(180182)))) {
(void)({ const bool t273379 = false; set(D11_113014, NM(610), Value(t273379), SITE(180183)); t273379; });
}
(void)({ const bool t273380 = false; set(D11_113014, NM(638), Value(t273380), SITE(180184)); t273380; });
(void)({ const double t273384 = ({ const double t273383 = ({ const double t273382 = ({ const double t273381 = 0.0; set(D11_113014, NM(862), Value(t273381), SITE(180185)); t273381; }); set(D11_113014, NM(125), Value(t273382), SITE(180186)); t273382; }); set(D11_113014, NM(442), Value(t273383), SITE(180187)); t273383; }); set(D11_113014, NM(456), Value(t273384), SITE(180188)); t273384; });
return undefined;
}
// walk 167884
Value w19788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_113431 = c[0]; 
if (truthy(({ const bool t275053 = !truthy(get(self, NM(2598), SITE(181888))); t275053 ? Value(t275053) : get(self, NM(143), SITE(181889)); }))) {
return Value(false);
}
return ({ const Value t275054 = get(self, NM(1093), SITE(181890)); ({ const Value t275055[] = {kind3_113431}; invoke(t275054, NM(2602), SITE(181891), t275055, uint32_t(1)); }); });
}
// lay5 168600
Value w19847(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_113723 = c.fn->held_()[0]; const Value x_113697 = c.fn->held_()[1]; const double e_113724 = num(c.fn->held_()[2]); const Value inside13_113726 = c.fn->held_()[3]; Box* wedge2_113732 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_113722 = c.fn->held_()[5]; Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_113830 = c[0]; Value L5_113831 = c[1]; Value t276818 = c[2]; if (t276818.undef()) t276818 = l_113723; Value l12_113832 = t276818; 

if (less(l12_113832, l_113723, 1)) {
while ((less(lengthOf(L5_113831, SITE(184127)), Value(2.0), 1) && ({ Value t276821 = ({ const Value t276819 = L5_113831; ({ const Value t276820[] = {Value(function(w19849, "", 2, {x_113697}, 2)), Value((-9.0))}; invoke(t276819, NM(132), SITE(184128), t276820, uint32_t(2)); }); }); less(t276821, Value((e_113724 - num(l12_113832))), 1); }))) {
{
Value k_113843 = ({ const Value t276822 = L5_113831; ({ const Value t276823[] = {Value(function(w19850, "", 2, {}, 2))}; invoke(t276822, NM(686), SITE(184129), t276823, uint32_t(1)); }); });
(void)({ const Value t276824 = L5_113831; ({ const Value t276825[] = {(less(k_113843, Value(0.0), 1) ? k_113843 : Value(1.0)), Value(1.0)}; invoke(t276824, NM(540), SITE(184130), t276825, uint32_t(2)); }); });
}
}
}
Value W9_113834 = ({ const Value t276826 = L5_113831; ({ const Value t276827[] = {Value(function(w19851, "", 1, {x_113697}, 2))}; invoke(t276826, NM(16), SITE(184131), t276827, uint32_t(1)); }); }); double free4_113835 = ({ double t276830 = (e_113724 - num(l12_113832)); (t276830 - num(({ const Value t276828 = W9_113834; ({ const Value t276829[] = {Value(function(w19852, "", 2, {}, 2)), Value(0.0)}; invoke(t276828, NM(132), SITE(184132), t276829, uint32_t(2)); }); }))); }); double n3_113836 = (num(lengthOf(L5_113831, SITE(184133))) - 1.0); Value on14_113837 = Value(function(w19853, "on14", 1, {inside13_113726, y2_113830, self}, 2));
Box* X0_113838 = box(l12_113832); Box* done2_113839 = box(l12_113832);
(void)({ const Value t276831 = L5_113831; ({ const Value t276832[] = {Value(function(w19854, "", 2, {Value(reinterpret_cast<uint64_t>(X0_113838), 0), Value(n3_113836), on14_113837, W9_113834, Value(reinterpret_cast<uint64_t>(done2_113839), 0), Value(reinterpret_cast<uint64_t>(wedge2_113732), 0), inside13_113726, y2_113830, soft9_113722, x_113697, Value(e_113724), Value(reinterpret_cast<uint64_t>(pour_113739), 0), Value(reinterpret_cast<uint64_t>(fuel2_113740), 0), Value(reinterpret_cast<uint64_t>(level2_113742), 0), Value(free4_113835), self}, 2))}; invoke(t276831, NM(21), SITE(184134), t276832, uint32_t(1)); }); });
return undefined;
}
// rest 169438
Value w19949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t277558 = TX(770); set(self, NM(1230), t277558, SITE(184726)); t277558; });
(void)({ const double t277559 = 0.0; set(self, NM(174), Value(t277559), SITE(184727)); t277559; });
(void)({ const Value t277560 = self; ({ const Value t277561[] = {TX(770)}; invoke(t277560, NM(2356), SITE(184728), t277561, uint32_t(1)); }); });
(void)({ const bool t277564 = true; set(({ const Value t277562 = get(self, NM(547), SITE(184729)); ({ const Value t277563[] = {TX(14831)}; invoke(t277562, NM(2586), SITE(184730), t277563, uint32_t(1)); }); }), NM(1167), Value(t277564), SITE(184731)); t277564; });
(void)({ const bool t277567 = false; set(({ const Value t277565 = get(self, NM(547), SITE(184732)); ({ const Value t277566[] = {TX(14810)}; invoke(t277565, NM(2586), SITE(184733), t277566, uint32_t(1)); }); }), NM(1167), Value(t277567), SITE(184734)); t277567; });
(void)({ const Value t277570 = get(({ const Value t277568 = get(self, NM(547), SITE(184735)); ({ const Value t277569[] = {TX(14832)}; invoke(t277568, NM(2586), SITE(184736), t277569, uint32_t(1)); }); }), NM(18), SITE(184737)); ({ const Value t277571[] = {TX(5130)}; invoke(t277570, NM(2593), SITE(184738), t277571, uint32_t(1)); }); });
return undefined;
}
// at19 169710
double f19968(double a3_114349) { 
return (((a3_114349 - 90.0) * M_PI) / 180.0);
}
// code 169962
Value w20001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114433 = c.fn->held_()[0]; const Value p_114431 = c.fn->held_()[1];  Value c2_114439 = c[0]; 
return ({ const Value t278275 = ({ const Value t278274[] = {c2_114439}; call(G.codes_5615, undefined, t278274, uint32_t(1)); }); ({ const Value t278276[] = {Value(function(w20002, "", 1, {side8_114433, p_114431, self}, 2))}; invoke(t278275, NM(73), SITE(185357), t278276, uint32_t(1)); }); });
}
// function 170236
Value w20027(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_114528 = c[0]; 
return Value(({ Value t278534 = get(h4_114528, NM(129), SITE(185593)); less(t278534, get(self, NM(807), SITE(185594)), 1); }));
}
// wears2 170993
Value w20075(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114778 = c[0]; 
return (truthy(get(b_114778, NM(1614), SITE(186496))) ? get(b_114778, NM(1232), SITE(186492)) : ({ Value t279405 = get(self, NM(995), SITE(186493)); element(t279405, ({ const Value t279403 = get(self, NM(2181), SITE(186494)); ({ const Value t279404[] = {b_114778}; invoke(t279403, NM(229), SITE(186495), t279404, uint32_t(1)); }); })); }));
}
// yearDay 171375
Value w20100(const Call& c) { (void)c;     Value week2_114917 = c[0]; Value t279882 = c[1]; if (t279882.undef()) t279882 = Value(0.0); Value plus2_114918 = t279882; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t279883 = week2_114917; truthy(t279883) ? t279883 : Value(1.0); })) - 1.0))))), plus2_114918);
}
// then 172287
Value w20215(const Call& c) { (void)c;     Value x_115029 = c[0]; Value k_115030 = c[1]; 
return (equal(k_115030, TX(2652)) ? listed({listed({TX(2), TX(15351)})}) : (equal(k_115030, TX(2650)) ? listed({listed({TX(2), TX(15352)})}) : (equal(k_115030, TX(3493)) ? listed({listed({TX(2), TX(15353)})}) : listed({listed({TX(2), TX(15354)})}))));
}
// log 172624
Value w20312(const Call& c) { (void)c;     Value x_115123 = c[0]; Value k_115124 = c[1]; 
return (equal(k_115124, TX(2329)) ? TX(15690) : TX(15691));
}
// with 172633
Value w20314(const Call& c) { (void)c;      
return made(SHAPE(2809), {TX(15693)});
}
// then 172646
Value w20318(const Call& c) { Globals& G = *now_; (void)c;     Value x_115128 = c[0]; Value k_115129 = c[1]; 
return (equal(k_115129, TX(15728)) ? listed({listed({TX(15695), TX(15732), TX(15226)})}) : (equal(k_115129, TX(3143)) ? listed({listed({TX(15695), TX(15733), TX(15253)})}) : listed({listed({TX(2), (truthy(({ const Value t280040[] = {x_115128}; call(G.moved_5697, undefined, t280040, uint32_t(1)); })) ? TX(15734) : TX(15735))})})));
}
// function 172809
Value w20366(const Call& c) { Globals& G = *now_; (void)c;     Value x_115173 = c[0]; 
return ({ const Value t280070[] = {x_115173}; call(G.told2_5695, undefined, t280070, uint32_t(1)); });
}
// out7 172832
Value w20378(const Call& c) { (void)c;     Value x_115185 = c[0]; Value id_115186 = c[1]; 
return Value(({ Value t280077 = ({ const Value t280076 = ({ Value t280074; t280074 = ({ const Value t280075 = element(get(get(x_115185, NM(103), SITE(187501)), NM(2181), SITE(187502)), id_115186); if (t280075.none()) goto L280073; get(t280075, NM(143), SITE(187503)); }); L280073: t280074; }); truthy(t280076) ? t280076 : Value(0.0); }); less(t280077, get(x_115185, NM(1463), SITE(187504)), 1); }));
}
// function 173713
Value w20494(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115393 = c.fn->held_()[0];  Value d_115397 = c[0]; 
return Value(less(lengthOf(({ const Value t280394[] = {car3_115393, d_115397}; call(G.lastRuns_5845, undefined, t280394, uint32_t(2)); }), SITE(187717)), Value(1.0), 1));
}
// person5 173768
Value w20508(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115421 = c[0]; Value id_115422 = c[1]; 
return ({ const Value t280440 = ({ const Value t280434 = element(G.RIVALS_5802, id_115422); truthy(t280434) ? t280434 : ({ Value t280431; t280431 = ({ const Value t280433 = ({ const Value t280432 = get(s2_115421, NM(2255), SITE(187749)); if (t280432.none()) goto L280430; get(t280432, NM(1524), SITE(187750)); }); if (t280433.none()) goto L280430; element(t280433, id_115422); }); L280430: t280431; }); }); truthy(t280440) ? t280440 : ({ const Value t280438 = ({ const Value t280437 = ({ const Value t280435 = global(NM(50), SITE(187751)); ({ const Value t280436[] = {get(s2_115421, NM(2175), SITE(187752))}; invoke(t280435, NM(1419), SITE(187753), t280436, uint32_t(1)); }); }); invoke(t280437, NM(212), SITE(187754), nullptr, uint32_t(0)); }); ({ const Value t280439[] = {Value(function(w20509, "", 1, {id_115422}, 2))}; invoke(t280438, NM(208), SITE(187755), t280439, uint32_t(1)); }); }); });
}
// text 174264
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115556 = c[0]; 
return glue({({ const Value t280694[] = {({ const Value t280695[] = {r4_115556}; call(G.he_5810, undefined, t280695, uint32_t(1)); })}; call(G.cap3_5812, undefined, t280694, uint32_t(1)); }), TX(15957), ({ const Value t280696[] = {({ const Value t280697[] = {r4_115556}; call(G.he_5810, undefined, t280697, uint32_t(1)); })}; call(G.cap3_5812, undefined, t280696, uint32_t(1)); }), TX(15958)});
}
// text 174274
Value w20616(const Call& c) { (void)c;      
return TX(15977);
}
// title 174276
Value w20622(const Call& c) { (void)c;      
return TX(15980);
}
// gear 174702
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115744 = c[0]; Value k_115745 = c[1]; Value id_115746 = c[2]; 
(void)({ const Value t281308[] = {s2_115744}; call(G.free2_5926, undefined, t281308, uint32_t(1)); });
Value g_115747 = element(G.GEAR_5854, k_115745);
(void)({ const Value t281309[] = {s2_115744, get(g_115747, NM(718), SITE(188405))}; call(G.cash_5928, undefined, t281309, uint32_t(2)); });
if (equal(get(g_115747, NM(425), SITE(188406)), TX(3155))) {
{
(void)({ const Value t281310[] = {Value(!truthy(element(get(s2_115744, NM(38), SITE(188407)), k_115745))), TX(16080)}; call(G.need2_5925, undefined, t281310, uint32_t(2)); });
if (truthy(get(g_115747, NM(2188), SITE(188408)))) {
(void)({ const Value t281311[] = {s2_115744, get(g_115747, NM(2188), SITE(188409))}; call(G.evening_5927, undefined, t281311, uint32_t(2)); });
}
(void)({ const bool t281312 = true; put(get(s2_115744, NM(38), SITE(188410)), k_115745, Value(t281312)); t281312; });
}
} else {
{
Value c2_115748 = ({ const Value t281313[] = {s2_115744, id_115746}; call(G.own8_5853, undefined, t281313, uint32_t(2)); });
(void)({ const Value t281314[] = {({ const Value t281315 = c2_115748; !truthy(t281315) ? t281315 : Value(!truthy(element(get(c2_115748, NM(2074), SITE(188411)), k_115745))); }), TX(16081)}; call(G.need2_5925, undefined, t281314, uint32_t(2)); });
(void)({ const double t281316 = 1.0; put(get(c2_115748, NM(2074), SITE(188412)), k_115745, Value(t281316)); t281316; });
}
}
(void)f5774(s2_115744, Value((-num(get(g_115747, NM(718), SITE(188413))))), TX(16082));
if (equal(k_115745, TX(3360))) {
(void)({ const Value t281317[] = {s2_115744, TX(16083), TX(3062)}; call(G.note_5815, undefined, t281317, uint32_t(3)); });
}
return undefined;
}
// weekly 175226
Value w20784(const Call& c) { Globals& G = *now_; (void)c;     Value l_115921 = c[0]; 
return ({ const Value t282027 = get(l_115921, NM(2136), SITE(188959)); truthy(t282027) ? t282027 : ({ const Value t282026[] = {Value(Jround((num(get(l_115921, NM(1313), SITE(188960))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp42_5734, undefined, t282026, uint32_t(3)); }); });
}
// riskOf 175276
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115943 = c[0]; Value car3_115944 = c[1]; 
return ({ const Value t282071[] = {Value(Jmax(250.0, ({ double t282072 = f5778(car3_115944); (t282072 * (0.1 + (0.05 * num(get(s2_115943, NM(2286), SITE(189001)))))); })))}; call(G.round52_5739, undefined, t282071, uint32_t(1)); });
}
// noRoof 175368
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     Value i_115952 = c[0]; 
return ({ const Value t282096 = ({ const Value t282094 = ({ const Value t282088 = listed({TX(3356), TX(769)}); ({ const Value t282089[] = {({ Value t282091; t282091 = ({ const Value t282092 = element(G.CARS6_5749, i_115952); if (t282092.none()) goto L282090; get(t282092, NM(83), SITE(189012)); }); L282090: t282091; })}; invoke(t282088, NM(443), SITE(189013), t282089, uint32_t(1)); }); }); truthy(t282094) ? t282094 : Value(equal(({ const Value t282093[] = {i_115952}; call(G.bodyOf_127, undefined, t282093, uint32_t(1)); }), Value(15.0))); }); truthy(t282096) ? t282096 : Value(equal(({ const Value t282095[] = {i_115952}; call(G.bodyOf_127, undefined, t282095, uint32_t(1)); }), Value(22.0))); });
}
// dials 176218
Value w20823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116000 = c[0]; Value c2_116001 = c[1]; 
Value l_116002 = ({ const Value t282184[] = {c2_116001}; call(G.tuneLimits_5964, undefined, t282184, uint32_t(1)); }); Value o_116003 = Value(array());
for (Walk t282185(listed({listed({TX(4821), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(2916)}), listed({TX(5228), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5401)})})); t282185.next();) { const Value t282186 = listOf(t282185.now()); Value k_116004 = element(t282186, 0.0); Value list5_116005 = element(t282186, 1.0); Value name_116006 = element(t282186, 2.0);
if (({ Value t282187 = element(element(l_116002, k_116004), 1.0); less(t282187, Value((equal(k_116004, TX(4821)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t282188(list5_116005); t282188.next();) { Value v_116007 = t282188.now();
if (!equal(({ const Value t282192 = ({ Value t282190; t282190 = ({ const Value t282191 = get(c2_116001, NM(76), SITE(189101)); if (t282191.none()) goto L282189; element(t282191, k_116004); }); L282189: t282190; }); !t282192.none() ? t282192 : Value((equal(k_116004, TX(4821)) ? 0.0 : 1.0)); }), v_116007)) {
(void)({ const Value t282193 = o_116003; ({ const Value t282194[] = {({ const Value t282195[] = {glue({name_116006, TX(67), ((equal(k_116004, TX(4821)) && !truthy(v_116007)) ? TX(3561) : add(Value(Jround((num(v_116007) * 100.0))), TX(5114)))}), listed({TX(3010), get(c2_116001, NM(80), SITE(189102)), k_116004, v_116007}), made(SHAPE(852), {(equal(k_116004, TX(4821)) ? (less(v_116007, Value(0.2), 1) ? TX(16250) : (truthy(v_116007) ? TX(16251) : TX(2))) : (less(v_116007, Value(1.1), 1) ? TX(16252) : TX(2)))})}; call(G.ch_5995, undefined, t282195, uint32_t(3)); })}; invoke(t282193, NM(2), SITE(189103), t282194, uint32_t(1)); }); });
}
}
}
}
}
return o_116003;
}
// function 176277
Value w20830(const Call& c) { (void)c;     Value c2_116020 = c[0]; 
return get(c2_116020, NM(532), SITE(189130));
}
// function 176565
Value w20987(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116317 = c.fn->held_()[0];  Value v_116324 = c[0]; 
return ({ const Value t283652[] = {(less(v_116324, get(get(s2_116317, NM(2190), SITE(190621)), NM(12), SITE(190622)), 3) ? TX(16696) : glue({TX(16697), ({ const Value t283653[] = {v_116324}; call(G.money_5738, undefined, t283653, uint32_t(1)); })})), listed({TX(16698), v_116324}), made(SHAPE(2890), {v_116324, (less(v_116324, get(get(s2_116317, NM(2190), SITE(190623)), NM(12), SITE(190624)), 3) ? TX(16699) : TX(16700))})}; call(G.ch_5995, undefined, t283652, uint32_t(3)); });
}
// known 176618
Value w21008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116361 = c[0]; 
return ({ const Value t283698 = G.TALE_6007; ({ const Value t283699[] = {s2_116361}; invoke(t283698, NM(833), SITE(190666), t283699, uint32_t(1)); }); });
}
// function 177725
Value w21146(const Call& c) { (void)c;   const Value q2_116669 = c.fn->held_()[0]; const Value x_116661 = c.fn->held_()[1]; const Value v_116665 = c.fn->held_()[2]; const Value sc_116664 = c.fn->held_()[3]; const Value k_116666 = c.fn->held_()[4];  Value p_116670 = c[0]; Value n3_116671 = c[1]; 
return ({ const Value t284630 = ({ const Value t284623 = n3_116671; !truthy(t284623) ? t284623 : Value(less(n3_116671, Value((num(lengthOf(q2_116669, SITE(191854))) - 1.0)), 0)); }); !truthy(t284630) ? t284630 : ({ const Value t284624 = x_116661; ({ const Value t284625[] = {({ const Value t284626 = v_116665; ({ const Value t284627[] = {({ Value t284628 = element(p_116670, 0.0); add(t284628, get(sc_116664, NM(321), SITE(191855))); })}; invoke(t284626, NM(481), SITE(191856), t284627, uint32_t(1)); }); }), Value(({ Value t284629 = get(v_116665, NM(8), SITE(191857)); (num(t284629) - ((num(element(p_116670, 1.0)) - 0.035) * num(k_116666))); }))}; invoke(t284624, NM(276), SITE(191858), t284625, uint32_t(2)); }); }); });
}
// lathe 178269
Value w21234(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_6106;
}
// function 178918
Value w21292(const Call& c) { (void)c;   const Value c2_117036 = c.fn->held_()[0]; const Value near14_117032 = c.fn->held_()[1]; const Value R6_117037 = c.fn->held_()[2]; const double deck4_117035 = num(c.fn->held_()[3]);  Value p_117038 = c[0]; 
return ({ const Value t285533 = p_117038; ({ const Value t285534[] = {c2_117036, Value(0.0), Value(function(w21293, "", 1, {near14_117032, R6_117037, Value(deck4_117035)}, 2))}; invoke(t285533, NM(638), SITE(192531), t285534, uint32_t(3)); }); });
}
// function 179003
Value w21303(const Call& c) { (void)c;   const Value c2_117061 = c.fn->held_()[0];  Value p_117062 = c[0]; 
return ({ Value t285595 = get(c2_117061, NM(103), SITE(192560)); f6189(p_117062, 1.05, 1.5, t285595, get(c2_117061, NM(174), SITE(192561))); });
}
// at 179331
Value w21362(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117237 = c.fn->held_()[0]; const Value t0_117239 = c.fn->held_()[1]; const Value x_117238 = c.fn->held_()[2];  Value t_117240 = c[0]; 
return made(SHAPE(2940), {({ const Value t285959 = w_117237; ({ const Value t285960[] = {t_117240}; invoke(t285959, NM(81), SITE(192888), t285960, uint32_t(1)); }); }), made(SHAPE(2941), {Value(less(t_117240, t0_117239, 0)), ({ const Value t285961[] = {t_117240, t0_117239, add(t0_117239, Value(2.4))}; call(G.on5_6088, undefined, t285961, uint32_t(3)); })}), (truthy(({ const Value t285962[] = {t_117240, t0_117239, add(t0_117239, Value(2.4))}; call(G.on5_6088, undefined, t285962, uint32_t(3)); })) ? listed({Value(function(w21363, "", 1, {x_117238, t_117240}, 2))}) : Value(array()))});
}
// rest4 180837
Value w21576(const Call& c) { (void)c;      
return Value(0.0);
}
// function 180879
Value w21588(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117682 = c[0]; 
const Value t287270 = c2_117682; needObject(t287270); Value P15_117683 = get(t287270, NM(887), SITE(193875)); Value g_117684 = ({ const Value t287271[] = {TX(4645), ({ const Value t287272[] = {P15_117683}; call(G.door3_6215, undefined, t287272, uint32_t(1)); }), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t287271, uint32_t(3)); }); Value h4_117685 = ({ const Value t287273[] = {TX(3155), get(P15_117683, NM(690), SITE(193876))}; construct(G.Way2_6065, t287273, uint32_t(2)); }); double x_117686 = (num(get(P15_117683, NM(690), SITE(193877))) - 0.75);
(void)({ const Value t287276 = ({ const Value t287274 = g_117684; ({ const Value t287275[] = {Value(x_117686), Value(1.0)}; invoke(t287274, NM(1136), SITE(193878), t287275, uint32_t(2)); }); }); ({ const Value t287277[] = {Value(1.0)}; invoke(t287276, NM(169), SITE(193879), t287277, uint32_t(1)); }); });
Value t0_117687 = get(g_117684, NM(174), SITE(193880));
(void)({ const Value t287280 = ({ const Value t287278 = g_117684; ({ const Value t287279[] = {TX(928), Value(2.6)}; invoke(t287278, NM(1140), SITE(193881), t287279, uint32_t(2)); }); }); ({ const Value t287281[] = {TX(1212), Value(1.6)}; invoke(t287280, NM(1140), SITE(193882), t287281, uint32_t(2)); }); });
Value t1_117688 = get(g_117684, NM(174), SITE(193883));
(void)({ const Value t287285 = ({ const Value t287282 = g_117684; ({ const Value t287283[] = {({ const Value t287284[] = {P15_117683}; call(G.door3_6215, undefined, t287284, uint32_t(1)); }), Value(0.8), made(SHAPE(1041), {made(SHAPE(161), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t287282, NM(1136), SITE(193884), t287283, uint32_t(3)); }); }); ({ const Value t287286[] = {Value(1.0)}; invoke(t287285, NM(101), SITE(193885), t287286, uint32_t(1)); }); });
(void)({ const Value t287297 = ({ const Value t287295 = ({ const Value t287293 = ({ const Value t287291 = ({ const Value t287289 = ({ const Value t287287 = h4_117685; ({ const Value t287288[] = {Value((num(t0_117687) - 0.2))}; invoke(t287287, NM(1151), SITE(193886), t287288, uint32_t(1)); }); }); ({ const Value t287290[] = {Value((-1.0))}; invoke(t287289, NM(169), SITE(193887), t287290, uint32_t(1)); }); }); ({ const Value t287292[] = {TX(509), Value(2.6)}; invoke(t287291, NM(1140), SITE(193888), t287292, uint32_t(2)); }); }); ({ const Value t287294[] = {TX(1385), Value(1.6)}; invoke(t287293, NM(1140), SITE(193889), t287294, uint32_t(2)); }); }); ({ const Value t287296[] = {TX(1416), Value(1.4)}; invoke(t287295, NM(1140), SITE(193890), t287296, uint32_t(2)); }); }); invoke(t287297, NM(101), SITE(193891), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {({ const Value t287298[] = {g_117684, h4_117685}; call(G.longest_6066, undefined, t287298, uint32_t(2)); }), listed({listed({add(t0_117687, Value(0.2)), TX(4645), TX(17096)})}), listed({listed({t1_117688, TX(4247), Value((-10.0)), Value(0.3)})}), Value(function(w21589, "at", 1, {g_117684, h4_117685, t1_117688}, 2))});
}
// function 180994
Value w21630(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181742
Value w21750(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118097 = c[0]; 
(void)({ const Value t288439 = p2_118097; ({ const Value t288440[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(17220), G.INK14_6223, Value(0.08)}; invoke(t288439, NM(61), SITE(194573), t288440, uint32_t(7)); }); });
{ double a2_118098 = (-0.76);
for (; (a2_118098 < 0.8); (void)(a2_118098 = (a2_118098 + 0.09))) {
(void)({ const Value t288442 = p2_118097; ({ const Value t288443[] = {listed({listed({Value(a2_118098), Value((-0.38))}), listed({Value(a2_118098), Value(0.32)})}), TX(17221), Value(0.02)}; invoke(t288442, NM(117), SITE(194574), t288443, uint32_t(3)); }); });
} }
(void)({ const Value t288444 = p2_118097; ({ const Value t288445[] = {Value((-0.02)), Value((-0.02)), Value(function(w21751, "", 1, {}, 2)), Value(0.06)}; invoke(t288444, NM(638), SITE(194575), t288445, uint32_t(4)); }); });
(void)({ const Value t288446 = p2_118097; ({ const Value t288447[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4749), G.INK14_6223, Value(0.02)}; invoke(t288446, NM(61), SITE(194576), t288447, uint32_t(7)); }); });
return undefined;
}
// glitter 181752
Value w21752(const Call& c) { (void)c;     Value p_118101 = c[0]; Value x_118102 = c[1]; Value u_118103 = c[2]; Value t_118104 = c[3]; 
(void)({ const Value t288453 = p_118101; ({ const Value t288454[] = {glue({TX(89), Value((num(x_118102) - (0.16 * num(u_118103)))), TX(17211), x_118102, TX(67), Value(0.03), TX(67), add(x_118102, Value((0.2 * num(u_118103)))), TX(17211), add(x_118102, Value(0.05)), TX(17225), Value((num(x_118102) - (0.16 * num(u_118103)))), TX(17213)}), TX(4706), Value(0.0)}; invoke(t288453, NM(473), SITE(194579), t288454, uint32_t(3)); }); });
{ double n3_118105 = 0.0;
for (; (n3_118105 < 16.0); (n3_118105 = (n3_118105 + 1.0))) {
{
Value a2_118106 = add(x_118102, Value(((((Jmod((n3_118105 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_118103))));
if ((std::sin(({ double t288456 = (num(t_118104) * 3.0); (t288456 + (n3_118105 * 2.0)); })) > (-0.2))) {
(void)({ const Value t288457 = p_118101; ({ const Value t288458[] = {a2_118106, Value((0.012 + ((Jmod((n3_118105 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_118105) & i32(1.0))) ? TX(17226) : TX(4069)), Value(0.0)}; invoke(t288457, NM(171), SITE(194580), t288458, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// close2 182128
Value w21763(const Call& c) { (void)c;     Value G23_118142 = c[0]; 
return Value(({ double t288500 = (Jmax(3.9, num(get(G23_118142, NM(85), SITE(194597)))) + 4.5); (t288500 / (({ Value t288499 = get(G23_118142, NM(85), SITE(194598)); Jmax(num(t288499), (num(get(G23_118142, NM(227), SITE(194599))) * 1.72)); }) + 1.75)); }));
}
// function 182131
Value w21765(const Call& c) { (void)c;   const Value c2_118143 = c.fn->held_()[0];  Value n3_118144 = c[0]; 
return ({ const Value t288503[] = {({ const Value t288504 = c2_118143; ({ const Value t288505[] = {n3_118144, add(n3_118144, Value(2.0))}; invoke(t288504, NM(74), SITE(194602), t288505, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(194601)), undefined, t288503, uint32_t(2)); });
}
// function 183049
Value w21808(const Call& c) { (void)c;   const Value t_118261 = c.fn->held_()[0]; const Value a2_118255 = c.fn->held_()[1]; const Value x_118263 = c.fn->held_()[2]; const bool run9_118264 = truthy(c.fn->held_()[3]);  Value p_118265 = c[0]; 
if (less(t_118261, Value(6.9), 0)) {
(void)({ const Value t288643 = p_118265; ({ const Value t288644[] = {add(a2_118255, Value(0.09)), Value(0.0), Value(function(w21809, "", 1, {}, 2))}; invoke(t288643, NM(638), SITE(194706), t288644, uint32_t(3)); }); });
}
if (less(t_118261, Value(12.0), 0)) {
(void)({ const Value t288645 = p_118265; ({ const Value t288646[] = {x_118263, Value(0.0), Value(function(w21810, "", 1, {t_118261, Value(run9_118264)}, 2)), Value(0.0), Value((less(t_118261, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t288645, NM(638), SITE(194707), t288646, uint32_t(6)); }); });
}
return undefined;
}
// function 183051
Value w21810(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118261 = c.fn->held_()[0]; const bool run9_118264 = truthy(c.fn->held_()[1]);  Value p2_118267 = c[0]; 
(void)({ const Value t288649 = p2_118267; ({ const Value t288650[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t288649, NM(239), SITE(194709), t288650, uint32_t(3)); }); });
(void)({ const Value t288651[] = {p2_118267, made(SHAPE(2982), {t_118261, Value(run9_118264), Value(less(t_118261, Value(6.9), 1))})}; call(G.mouse_2479, undefined, t288651, uint32_t(2)); });
return undefined;
}
// function 183187
Value w21855(const Call& c) { (void)c;   const Value t_118385 = c.fn->held_()[0]; const Value t0_118383 = c.fn->held_()[1]; const double x_118381 = num(c.fn->held_()[2]);  Value p_118386 = c[0]; 
double u_118387 = std::fabs(std::sin(((num(t_118385) - num(t0_118383)) * 3.4)));
(void)({ const Value t288941 = p_118386; ({ const Value t288942[] = {listed({listed({Value((x_118381 + 0.14)), Value(1.9)}), listed({Value((x_118381 + 0.22)), Value((2.55 + (0.12 * u_118387)))})}), TX(2783), Value(0.028)}; invoke(t288941, NM(496), SITE(194956), t288942, uint32_t(3)); }); });
(void)({ const Value t288943 = p_118386; ({ const Value t288944[] = {listed({listed({Value((x_118381 + 0.14)), Value((2.55 + (0.12 * u_118387)))}), listed({Value((x_118381 + 0.32)), Value((2.55 + (0.12 * u_118387)))}), listed({Value((x_118381 + 0.3)), Value((2.72 + (0.12 * u_118387)))}), listed({Value((x_118381 + 0.16)), Value((2.72 + (0.12 * u_118387)))})}), TX(17249)}; invoke(t288943, NM(124), SITE(194957), t288944, uint32_t(2)); }); });
return undefined;
}
// function 183322
Value w21891(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_118502 = c.fn->held_()[0]; const double a2_118496 = num(c.fn->held_()[1]);  Value p_118503 = c[0]; 
bool low9_118504 = (equal(get(m3_118502, NM(361), SITE(195221)), TX(1238)) && ({ Value t289280 = get(m3_118502, NM(784), SITE(195222)); equal(t289280, ({ 0.0; undefined; })); })); Value hx7_118505 = ({ Value t289282 = get(m3_118502, NM(7), SITE(195223)); add(t289282, Value(((low9_118504 ? 0.3 : 0.02) * num(({ const Value t289281 = get(m3_118502, NM(370), SITE(195224)); truthy(t289281) ? t289281 : Value(1.0); }))))); }); double hy2_118506 = (low9_118504 ? 0.4 : 0.82);
(void)({ const Value t289283 = p_118503; ({ const Value t289284[] = {listed({listed({Value((a2_118496 + 0.02)), Value(0.34)}), listed({({ const Value t289285[] = {Value(a2_118496), hx7_118505, Value(0.5)}; call(G.mix27_6306, undefined, t289285, uint32_t(3)); }), Value(({ Value t289287 = ({ const Value t289286[] = {Value(0.34), Value(hy2_118506), Value(0.5)}; call(G.mix27_6306, undefined, t289286, uint32_t(3)); }); (num(t289287) - Jmin(0.05, ((num(hx7_118505) - a2_118496) * 0.02))); }))}), listed({hx7_118505, Value(hy2_118506)})}), TX(4221), Value(0.018)}; invoke(t289283, NM(117), SITE(195225), t289284, uint32_t(3)); }); });
(void)({ const Value t289288 = p_118503; ({ const Value t289289[] = {Value((num(hx7_118505) - 0.035)), Value((hy2_118506 - 0.03)), Value(0.07), Value(0.065), TX(2784), Value(1.0), Value(0.01)}; invoke(t289288, NM(61), SITE(195226), t289289, uint32_t(7)); }); });
(void)({ const Value t289290 = p_118503; ({ const Value t289291[] = {Value((a2_118496 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2784)}; invoke(t289290, NM(61), SITE(195227), t289291, uint32_t(5)); }); });
return undefined;
}
// loose2 184782
Value w22114(const Call& c) { (void)c;     Value c2_119134 = c[0]; 
return ({ const Value t291421 = ({ Value t291417; t291417 = lengthOf(({ const Value t291419 = ({ const Value t291418 = c2_119134; if (t291418.none()) goto L291416; get(t291418, NM(2147), SITE(197294)); }); if (t291419.none()) goto L291416; ({ const Value t291420[] = {Value(function(w22115, "", 1, {}, 2))}; invoke(t291419, NM(70), SITE(197295), t291420, uint32_t(1)); }); }), SITE(197296)); L291416: t291417; }); truthy(t291421) ? t291421 : Value(0.0); });
}
// floor8 184978
Value w22165(const Call& c) { Globals& G = *now_; (void)c;     Value p_119237 = c[0]; Value G23_119238 = c[1]; Value m3_119239 = c[2]; Value t291781 = c[3]; if (t291781.undef()) t291781 = Value(1.0); Value u_119240 = t291781; 
if (less(get(m3_119239, NM(2431), SITE(197651)), Value(0.05), 1)) {
{
double r4_119241 = (0.06 + (0.15 * num(get(m3_119239, NM(2431), SITE(197652)))));
(void)({ const Value t291782 = p_119237; ({ const Value t291783[] = {get(G23_119238, NM(2149), SITE(197653)), Value(0.012), Value((r4_119241 * num(u_119240))), Value(((0.02 * num(u_119240)) + 0.004)), TX(17338), Value(0.0)}; invoke(t291782, NM(472), SITE(197654), t291783, uint32_t(6)); }); });
(void)({ const Value t291784 = p_119237; ({ const Value t291785[] = {Value((num(get(G23_119238, NM(2149), SITE(197655))) - (r4_119241 * 0.3))), Value(0.018), Value((r4_119241 * 0.3)), Value(0.005), TX(17339), Value(0.0)}; invoke(t291784, NM(472), SITE(197656), t291785, uint32_t(6)); }); });
if (less(get(m3_119239, NM(2431), SITE(197657)), Value(0.4), 1)) {
(void)({ const Value t291786 = p_119237; ({ const Value t291787[] = {add(get(G23_119238, NM(2149), SITE(197658)), Value((r4_119241 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17340), Value(0.0)}; invoke(t291786, NM(472), SITE(197659), t291787, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_119239, NM(777), SITE(197660)))) {
{
Value x_119242 = (equal(get(G23_119238, NM(83), SITE(197663)), TX(775)) ? add(get(G23_119238, NM(2149), SITE(197661)), Value(0.1)) : Value((num(get(G23_119238, NM(166), SITE(197662))) - 0.42)));
(void)({ const Value t291788 = p_119237; ({ const Value t291789[] = {x_119242, Value(0.01), Value(0.19), Value(0.02), TX(17341), Value(0.0)}; invoke(t291788, NM(472), SITE(197664), t291789, uint32_t(6)); }); });
(void)({ const Value t291790 = p_119237; ({ const Value t291791[] = {add(x_119242, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17342), Value(0.0)}; invoke(t291790, NM(472), SITE(197665), t291791, uint32_t(6)); }); });
(void)({ const Value t291792 = p_119237; ({ const Value t291793[] = {Value((num(x_119242) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17343), Value(0.0)}; invoke(t291792, NM(472), SITE(197666), t291793, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119239, NM(38), SITE(197667)))) {
{
(void)({ const Value t291794 = p_119237; ({ const Value t291795[] = {get(G23_119238, NM(488), SITE(197668)), Value(0.01), Value(0.06), Value(0.011), TX(17344), Value(0.0)}; invoke(t291794, NM(472), SITE(197669), t291795, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119239, NM(1512), SITE(197670)))) {
for (Walk t291796(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t291796.next();) { const Value t291797 = listOf(t291796.now()); Value a2_119243 = element(t291797, 0.0); Value r4_119244 = element(t291797, 1.0);
(void)({ const Value t291798 = p_119237; ({ const Value t291799[] = {({ const Value t291800[] = {({ Value t291801 = get(get(G23_119238, NM(158), SITE(197671)), NM(7), SITE(197672)); add(t291801, get(get(G23_119238, NM(158), SITE(197673)), NM(61), SITE(197674))); }), Value(({ Value t291802 = get(get(G23_119238, NM(149), SITE(197675)), NM(7), SITE(197676)); (num(t291802) - num(get(get(G23_119238, NM(149), SITE(197677)), NM(61), SITE(197678)))); })), a2_119243}; call(G.mix29_6365, undefined, t291800, uint32_t(3)); }), Value(0.008), r4_119244, Value(0.008), TX(5527), Value(0.0)}; invoke(t291798, NM(472), SITE(197679), t291799, uint32_t(6)); }); });
}
}
if (truthy(get(m3_119239, NM(2056), SITE(197680)))) {
(void)({ const Value t291803 = p_119237; ({ const Value t291804[] = {Value((num(get(({ const Value t291805[] = {G23_119238}; call(G.pipe5_6371, undefined, t291805, uint32_t(1)); }), NM(7), SITE(197681))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17345), Value(0.0)}; invoke(t291803, NM(472), SITE(197682), t291804, uint32_t(6)); }); });
}
return undefined;
}
// step 185561
Value w22250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_119460 = c[0]; 
if (!truthy(({ const Value t292191 = self; invoke(t292191, NM(1293), SITE(197978), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_119461 = get(self, NM(563), SITE(197979)); Value a2_119462 = get(r4_119461, NM(125), SITE(197980));
(void)({ const Value t292192[] = {dt_119460}; call(superGet(HOMECLASS, NM(655), false, self), self, t292192, uint32_t(1)); });
if (truthy(({ const Value t292195 = ({ const Value t292193 = get(r4_119461, NM(1159), SITE(197981)); !truthy(t292193) ? t292193 : Value(less(a2_119462, get(r4_119461, NM(1159), SITE(197982)), 0)); }); !truthy(t292195) ? t292195 : Value(({ Value t292194 = get(r4_119461, NM(125), SITE(197983)); less(t292194, get(r4_119461, NM(1159), SITE(197984)), 3); })); }))) {
(void)({ Value t292197; t292197 = ({ const Value t292198 = get(self, NM(4040), SITE(197985)); const Value t292199 = get(t292198, NM(2001), SITE(197986)); if (t292199.none()) goto L292196; ({ const Value t292200[] = {Value(false)}; call(t292199, t292198, t292200, uint32_t(1)); }); }); L292196: t292197; });
}
return undefined;
}
// frame 185655
Value w22269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119488 = c[0]; 
if (truthy(({ const Value t292397 = ({ const bool t292392 = !truthy(get(self, NM(220), SITE(198140))); t292392 ? Value(t292392) : get(global(NM(5), SITE(198141)), NM(1167), SITE(198142)); }); truthy(t292397) ? t292397 : ({ Value t292394; t292394 = ({ const Value t292395 = get(self, NM(3871), SITE(198143)); const Value t292396 = get(t292395, NM(3170), SITE(198144)); if (t292396.none()) goto L292393; call(t292396, t292395, nullptr, uint32_t(0)); }); L292393: t292394; }); }))) {
return undefined;
}
Value w_119489 = ({ const Value t292399 = add(({ const Value t292398 = get(self, NM(1079), SITE(198145)); truthy(t292398) ? t292398 : Value(0.0); }), dt_119488); set(self, NM(1079), t292399, SITE(198146)); t292399; });
if (less(w_119489, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292400 = 0.0; set(self, NM(1079), Value(t292400), SITE(198147)); t292400; });
(void)({ const Value t292401 = get(self, NM(744), SITE(198148)); ({ const Value t292402[] = {w_119489}; invoke(t292401, NM(655), SITE(198149), t292402, uint32_t(1)); }); });
if (truthy(({ const Value t292403 = get(self, NM(220), SITE(198150)); !truthy(t292403) ? t292403 : get(get(self, NM(744), SITE(198151)), NM(563), SITE(198152)); }))) {
(void)({ const Value t292404 = get(self, NM(744), SITE(198153)); invoke(t292404, NM(451), SITE(198154), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185995
Value w22312(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119669 = c.fn->held_()[0]; const Value y_119705 = c.fn->held_()[1];  Value __119706 = c[0]; Value i_119707 = c[1]; 
return listed({({ const Value t292827[] = {element(b_119669, 0.0), element(b_119669, 1.0), Value((num(i_119707) / 23.0))}; call(G.mix31_6422, undefined, t292827, uint32_t(3)); }), add(y_119705, Value((0.05 * std::sin(num(add(Value((num(i_119707) * 1.3)), y_119705))))))});
}
// function 186504
Value w22389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t293601 = Value(object()); set(self, NM(4453), t293601, SITE(198816)); t293601; });
return undefined;
}
// long3 188233
Value w22604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120944 = c[0]; 
return lengthOf(({ Value t296054 = G.ART2_708; element(t296054, get(q2_120944, NM(532), SITE(200793))); }), SITE(200794));
}
// smoke5 188257
Value w22609(const Call& c) { Globals& G = *now_; (void)c;     Value p_120972 = c[0]; Value t_120973 = c[1]; Value a2_120974 = c[2]; Value y_120975 = c[3]; Value n3_120976 = c[4]; Value rate_120977 = c[5]; Value size2_120978 = c[6]; Value col_120979 = c[7]; Value al_120980 = c[8]; Value t296094 = c[9]; if (t296094.undef()) t296094 = Value(0.4); Value way4_120981 = t296094; Value t296095 = c[10]; if (t296095.undef()) t296095 = Value(0.5); Value up6_120982 = t296095; Value t296096 = c[11]; if (t296096.undef()) t296096 = Value(3.0); Value seed2_120983 = t296096; 
return ({ const Value t296097[] = {p_120972, a2_120974, y_120975, Value(function(w22610, "", 2, {n3_120976, t_120973, rate_120977, seed2_120983, way4_120981, up6_120982, size2_120978, col_120979, al_120980}, 2))}; call(G.px2_6431, undefined, t296097, uint32_t(4)); });
}
// live 188542
Value w22645(const Call& c) { Globals& G = *now_; (void)c;     Value p_121151 = c[0]; Value t_121152 = c[1]; 
bool dead2_121153 = less(t_121152, Value(1.9), 1); Value on14_121154 = ({ const Value t296541[] = {Value((1.0 - ((num(t_121152) - 1.9) * 6.0)))}; call(G.clamp63_6550, undefined, t296541, uint32_t(1)); }); double hit3_121155 = ({ double t296542 = (1.0 - (std::fabs((num(t_121152) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t296542), (1.0 - (std::fabs((num(t_121152) - 4.37)) * 9.0))); });
(void)({ const Value t296543[] = {p_121151, Value(3.95), TX(2776), made(SHAPE(3088), {t_121152, Value((-1.0)), (less(t_121152, Value(5.0), 0) ? TX(1399) : TX(1384)), (less(t_121152, Value(5.0), 0) ? Value(0.0) : TX(1142))})}; call(G.man2_6559, undefined, t296543, uint32_t(4)); });
(void)({ const Value t296544[] = {p_121151, Value(1.55), TX(17898), made(SHAPE(3089), {TX(4385), TX(17899), TX(16966), Value(1.0), TX(17900), TX(16965), G.L_6557, t_121152, TX(1079), (less(t_121152, Value(3.2), 0) ? made(SHAPE(1702), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t296545[] = {Value((num(t_121152) * 13.0))}; call(G.sin10_6554, undefined, t296545, uint32_t(1)); }))) * (dead2_121153 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_121152, Value(4.9), 0) ? made(SHAPE(1702), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_121155)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1702), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t296546[] = {Value((num(t_121152) * 9.0))}; call(G.sin10_6554, undefined, t296546, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_6559, undefined, t296544, uint32_t(4)); });
(void)({ const Value t296547 = p_121151; ({ const Value t296548[] = {Value(1.85), Value(0.0), Value(function(w22646, "", 1, {Value(dead2_121153), Value(hit3_121155), on14_121154}, 2))}; invoke(t296547, NM(638), SITE(200981), t296548, uint32_t(3)); }); });
if (dead2_121153) {
(void)({ const Value t296549[] = {p_121151, t_121152, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t296550[] = {Value(((num(t_121152) - 1.9) * 2.0))}; call(G.clamp63_6550, undefined, t296550, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_6566, undefined, t296549, uint32_t(11)); });
}
return undefined;
}
// function 189393
Value w22790(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121501 = c.fn->held_()[0]; const bool T6_121502 = truthy(c.fn->held_()[1]); const Value y02_121504 = c.fn->held_()[2]; const Value draw5_121503 = c.fn->held_()[3]; const Value big4_121505 = c.fn->held_()[4]; const Value t_121519 = c.fn->held_()[5]; const double foot8_121508 = num(c.fn->held_()[6]); const Value bw_121506 = c.fn->held_()[7]; const Value bh_121507 = c.fn->held_()[8];  Value p2_121520 = c[0]; 
(void)({ const Value t297603 = p2_121520; ({ const Value t297604[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t297603, NM(239), SITE(201383), t297604, uint32_t(3)); }); });
if (equal(get(q2_121501, NM(2161), SITE(201384)), TX(2748))) {
{
(void)({ const Value t297605 = p2_121520; ({ const Value t297606[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(18015)}; invoke(t297605, NM(124), SITE(201385), t297606, uint32_t(2)); }); });
(void)({ const Value t297607 = p2_121520; ({ const Value t297608[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(18015)}; invoke(t297607, NM(124), SITE(201386), t297608, uint32_t(2)); }); });
}
} else {
if (equal(get(q2_121501, NM(2161), SITE(201387)), TX(4700))) {
for (Walk t297609(listed({Value((-0.42)), Value(0.42)})); t297609.next();) { Value a2_121521 = t297609.now();
{
(void)({ const Value t297610 = p2_121520; ({ const Value t297611[] = {Value((num(a2_121521) - 0.33)), Value(0.0), Value(0.66), Value(0.15), TX(2711), G.INK21_6549, Value(0.06)}; invoke(t297610, NM(61), SITE(201388), t297611, uint32_t(7)); }); });
{ double i_121522 = 0.0;
for (; (i_121522 < 9.0); (i_121522 = (i_121522 + 1.0))) {
(void)({ const Value t297613 = p2_121520; ({ const Value t297614[] = {Value(({ double t297615 = (num(a2_121521) - 0.28); (t297615 + (i_121522 * 0.065)); })), Value(0.03), Value(0.012), Value(0.09), TX(18039), Value(0.0)}; invoke(t297613, NM(61), SITE(201389), t297614, uint32_t(6)); }); });
} }
}
}
} else {
{
for (Walk t297616(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t297616.next();) { Value a2_121523 = t297616.now();
(void)({ const Value t297617 = p2_121520; ({ const Value t297618[] = {a2_121523, Value(0.0), Value(0.14), Value(0.09), TX(18015)}; invoke(t297617, NM(61), SITE(201390), t297618, uint32_t(5)); }); });
}
(void)({ const Value t297619 = p2_121520; ({ const Value t297620[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(17158)}; invoke(t297619, NM(61), SITE(201391), t297620, uint32_t(5)); }); });
}
}
}
if (T6_121502) {
(void)({ const Value t297621 = p2_121520; ({ const Value t297622[] = {Value(0.0), Value(0.13), Value(function(w22791, "", 1, {}, 2))}; invoke(t297621, NM(638), SITE(201392), t297622, uint32_t(3)); }); });
} else {
{
(void)({ const Value t297623 = p2_121520; ({ const Value t297624[] = {Value(0.0), y02_121504, Value(function(w22792, "", 1, {draw5_121503}, 2)), Value(0.0), big4_121505}; invoke(t297623, NM(638), SITE(201393), t297624, uint32_t(5)); }); });
Value u_121525 = ({ const Value t297625[] = {Value(((num(t_121519) - 2.4) / 2.0))}; call(G.clamp63_6550, undefined, t297625, uint32_t(1)); });
if (less(u_121525, Value(1.0), 0)) {
(void)({ const Value t297626 = p2_121520; ({ const Value t297627[] = {Value(0.0), Value(foot8_121508), Value(function(w22793, "", 1, {bw_121506, bh_121507, u_121525, big4_121505, t_121519}, 2)), Value(0.0), big4_121505}; invoke(t297626, NM(638), SITE(201394), t297627, uint32_t(5)); }); });
} else {
(void)({ const Value t297628 = p2_121520; ({ const Value t297629[] = {Value(1.35), Value(0.0), Value(function(w22794, "", 1, {}, 2))}; invoke(t297628, NM(638), SITE(201395), t297629, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 189466
Value w22803(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121540 = c[0]; 
(void)({ const Value t297675 = p2_121540; ({ const Value t297676[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t297675, NM(239), SITE(201414), t297676, uint32_t(4)); }); });
(void)({ const Value t297677 = p2_121540; ({ const Value t297678[] = {Value(0.0), Value(0.0), Value(0.058), TX(4383), G.INK21_6549, Value(0.004)}; invoke(t297677, NM(171), SITE(201415), t297678, uint32_t(6)); }); });
(void)({ const Value t297679 = p2_121540; ({ const Value t297680[] = {Value(0.0), Value(0.0), Value(0.047), TX(18045), G.INK21_6549, Value(0.002)}; invoke(t297679, NM(171), SITE(201416), t297680, uint32_t(6)); }); });
(void)({ const Value t297681 = p2_121540; ({ const Value t297682[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4383), Value(0.013)}; invoke(t297681, NM(275), SITE(201417), t297682, uint32_t(7)); }); });
(void)({ const Value t297683 = p2_121540; ({ const Value t297684[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(18046), Value(0.004)}; invoke(t297683, NM(275), SITE(201418), t297684, uint32_t(7)); }); });
return undefined;
}
// shows3 189539
Value w22815(const Call& c) { Globals& G = *now_; (void)c;     Value k_121572 = c[0]; 
return Value((equal(k_121572, TX(3040)) || !!truthy(element(G.SHOW2_6585, k_121572))));
}
// lamp 189588
Value w22827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121605 = c[0]; Value more8_121606 = c[1]; 
Value E2_121607 = get(self, NM(679), SITE(201558)); Value y_121608 = ({ const Value t297844 = l_121605; ({ const Value t297845[] = {TX(20)}; invoke(t297844, NM(43), SITE(201559), t297845, uint32_t(1)); }); }); Value M7_121609 = get(self, NM(1424), SITE(201560));
(void)({ const Value t297846 = TX(493); set(y_121608, NM(468), t297846, SITE(201561)); t297846; });
(void)({ const Value t297847 = glue({TX(470), get(E2_121607, NM(1252), SITE(201562)), TX(22)}); set(y_121608, NM(27), t297847, SITE(201563)); t297847; });
(void)({ const Value t297848 = y_121608; ({ const Value t297849[] = {Value(0.0), Value(0.0), get(l_121605, NM(29), SITE(201564)), get(l_121605, NM(42), SITE(201565))}; invoke(t297848, NM(46), SITE(201566), t297849, uint32_t(4)); }); });
(void)({ const Value t297850 = TX(750); set(y_121608, NM(468), t297850, SITE(201567)); t297850; });
for (Walk t297851(({ Arr* t297853 = array(2); spread(t297853, ({ const Value t297854 = get(E2_121607, NM(197), SITE(201568)); truthy(t297854) ? t297854 : Value(array()); })); spread(t297853, more8_121606); Value{t297853}; })); t297851.next();) { const Value t297852 = listOf(t297851.now()); Value a2_121610 = element(t297852, 0.0); Value b_121611 = element(t297852, 1.0); Value r4_121612 = element(t297852, 2.0); Value q2_121613 = element(t297852, 3.0); Value c2_121614 = element(t297852, 4.0); Value al_121615 = element(t297852, 5.0);
(void)({ double t297856 = (num(a2_121610) * num(M7_121609)); double t297857 = ({ Value t297855 = get(self, NM(368), SITE(201569)); (num(t297855) - (num(b_121611) * num(M7_121609))); }); double t297858 = (num(r4_121612) * num(M7_121609)); f2046(y_121608, Value(t297856), Value(t297857), Value(t297858), Value((num(q2_121613) * num(M7_121609))), c2_121614, al_121615); });
}
return undefined;
}
// moth 189880
Value w22838(const Call& c) { Globals& G = *now_; (void)c;     Value p_121653 = c[0]; Value t_121654 = c[1]; Value a2_121655 = c[2]; Value b_121656 = c[3]; Value t297912 = c[4]; if (t297912.undef()) t297912 = Value(0.16); Value r4_121657 = t297912; Value t297913 = c[5]; if (t297913.undef()) t297913 = Value(1.0); Value k_121658 = t297913; 
double q2_121659 = (num(t_121654) * 2.1); Value x_121660 = add(a2_121655, Value((num(r4_121657) * num(({ Value t297916 = ({ const Value t297914[] = {Value(q2_121659)}; call(G.sin11_6589, undefined, t297914, uint32_t(1)); }); add(t297916, Value((0.35 * num(({ const Value t297915[] = {Value(((q2_121659 * 2.7) + 1.0))}; call(G.sin11_6589, undefined, t297915, uint32_t(1)); }))))); }))))); Value y_121661 = add(b_121656, Value(({ double t297920 = (num(r4_121657) * 0.7); (t297920 * num(({ Value t297919 = ({ const Value t297917[] = {Value((q2_121659 * 1.3))}; call(G.cos10_6590, undefined, t297917, uint32_t(1)); }); add(t297919, Value((0.3 * num(({ const Value t297918[] = {Value((q2_121659 * 3.1))}; call(G.sin11_6589, undefined, t297918, uint32_t(1)); }))))); }))); }))); double f3_121662 = (0.35 + (0.65 * num(({ const Value t297921[] = {({ const Value t297922[] = {Value((num(t_121654) * 31.0))}; call(G.sin11_6589, undefined, t297922, uint32_t(1)); })}; call(G.abs12_6591, undefined, t297921, uint32_t(1)); }))));
(void)({ const Value t297923 = p_121653; ({ const Value t297924[] = {x_121660, y_121661, Value(function(w22839, "", 1, {Value(f3_121662)}, 2)), Value((0.4 * num(({ const Value t297925[] = {Value((q2_121659 * 1.7))}; call(G.sin11_6589, undefined, t297925, uint32_t(1)); })))), k_121658}; invoke(t297923, NM(638), SITE(201618), t297924, uint32_t(5)); }); });
return undefined;
}
// function 190027
Value w22866(const Call& c) { (void)c;     Value p2_121799 = c[0]; 
(void)({ const Value t298149 = p2_121799; ({ const Value t298150[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18128), Value(0.02)}; invoke(t298149, NM(117), SITE(201709), t298150, uint32_t(3)); }); });
for (Walk t298151(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t298151.next();) { const Value t298152 = listOf(t298151.now()); Value x_121800 = element(t298152, 0.0); Value y_121801 = element(t298152, 1.0); Value d_121802 = element(t298152, 2.0);
(void)({ const Value t298153 = p2_121799; ({ const Value t298154[] = {listed({listed({x_121800, y_121801}), listed({add(x_121800, Value((num(d_121802) * 0.11))), add(y_121801, Value(0.05))}), listed({add(x_121800, Value((num(d_121802) * 0.05))), add(y_121801, Value(0.01))}), listed({add(x_121800, Value((num(d_121802) * 0.1))), Value((num(y_121801) - 0.01))})}), TX(18129)}; invoke(t298153, NM(124), SITE(201710), t298154, uint32_t(2)); }); });
}
(void)({ const Value t298155 = p2_121799; ({ const Value t298156[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18129)}; invoke(t298155, NM(171), SITE(201711), t298156, uint32_t(4)); }); });
(void)({ const Value t298157 = p2_121799; ({ const Value t298158[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18130)}; invoke(t298157, NM(124), SITE(201712), t298158, uint32_t(2)); }); });
return undefined;
}
// back 190139
Value w22885(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121866 = c.fn->held_()[0];  Value p_121867 = c[0]; Value w_121868 = c[1]; Value h4_121869 = c[2]; 
return ({ const Value t298346[] = {p_121867, w_121868, h4_121869, wet7_121866}; call(G.shed3_6635, undefined, t298346, uint32_t(4)); });
}
// function 190315
Value w22916(const Call& c) { Globals& G = *now_; (void)c;     Value p_121949 = c[0]; Value w_121950 = c[1]; Value h4_121951 = c[2]; 
(void)({ const Value t298561[] = {p_121949, w_121950, add(h4_121951, Value(0.1)), Value((-0.05))}; call(G.board9_6581, undefined, t298561, uint32_t(4)); });
(void)({ const Value t298562 = p_121949; ({ const Value t298563[] = {Value(0.2), Value(0.02), Value(function(w22917, "", 1, {}, 2)), Value(0.05)}; invoke(t298562, NM(638), SITE(201931), t298563, uint32_t(4)); }); });
(void)({ const Value t298564 = p_121949; ({ const Value t298565[] = {Value(0.1), Value(0.2), Value(function(w22918, "", 1, {}, 2))}; invoke(t298564, NM(638), SITE(201932), t298565, uint32_t(3)); }); });
(void)({ const Value t298566 = p_121949; ({ const Value t298567[] = {Value(0.075), Value(0.06), Value(function(w22919, "", 1, {}, 2)), Value(0.3)}; invoke(t298566, NM(638), SITE(201933), t298567, uint32_t(4)); }); });
return undefined;
}
// tower 190507
Value w22951(const Call& c) { (void)c;      
return made(SHAPE(3146), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4898), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5031), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22952, "back", 3, {}, 2)), Value(function(w22953, "live", 3, {}, 2)), Value(function(w22954, "over", 1, {}, 2))});
}
// lightout 190726
Value w22989(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22990, "back", 3, {}, 2)), Value(function(w22991, "live", 3, {}, 2)), Value(function(w22992, "over", 1, {}, 2))});
}
// function 191494
Value w23125(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122512 = c[0]; 
(void)({ const Value t300249 = p3_122512; ({ const Value t300250[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6604, Value(0.026)}; invoke(t300249, NM(275), SITE(202667), t300250, uint32_t(7)); }); });
(void)({ const Value t300251 = p3_122512; ({ const Value t300252[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18153), Value(0.018)}; invoke(t300251, NM(275), SITE(202668), t300252, uint32_t(7)); }); });
(void)({ const Value t300253 = p3_122512; ({ const Value t300254[] = {TX(18500), TX(18153), G.INK22_6604, Value(0.003)}; invoke(t300253, NM(473), SITE(202669), t300254, uint32_t(4)); }); });
(void)({ const Value t300255 = p3_122512; ({ const Value t300256[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18153), Value(0.026)}; invoke(t300255, NM(496), SITE(202670), t300256, uint32_t(3)); }); });
(void)({ const Value t300257 = p3_122512; ({ const Value t300258[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18501), G.INK22_6604, Value(0.002)}; invoke(t300257, NM(472), SITE(202671), t300258, uint32_t(7)); }); });
(void)({ const Value t300259 = p3_122512; ({ const Value t300260[] = {Value(0.0), Value(0.17), Value(0.013), TX(18501)}; invoke(t300259, NM(171), SITE(202672), t300260, uint32_t(4)); }); });
return undefined;
}
// bracket 191504
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122513 = c[0]; 
return ({ const Value t300261[] = {Value(0.74), Value(0.0), Value(function(w23127, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2110), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4247), Value((-16.0)), Value(0.5)})}), Value(function(w23128, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300261, uint32_t(4)); });
}
// function 191608
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122599 = c[0]; 
(void)({ const Value t300429 = p2_122599; ({ const Value t300430[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t300431 = p2_122599; ({ const Value t300432[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t300431, NM(127), SITE(202754), t300432, uint32_t(7)); }); }), G.INK22_6604, Value(0.002), Value(0.003)}; invoke(t300429, NM(61), SITE(202755), t300430, uint32_t(8)); }); });
{ double i_122600 = 0.0;
for (; (i_122600 < 110.0); (i_122600 = (i_122600 + 1.0))) {
(void)({ const Value t300434 = p2_122599; ({ const Value t300435[] = {listed({listed({Value((i_122600 * 0.01)), Value(0.06)}), listed({Value((i_122600 * 0.01)), Value((truthy(Jmod(i_122600, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t300434, NM(117), SITE(202756), t300435, uint32_t(3)); }); });
} }
{ double i_122601 = 0.0;
for (; (i_122601 < 44.0); (i_122601 = (i_122601 + 1.0))) {
(void)({ const Value t300437 = p2_122599; ({ const Value t300438[] = {listed({listed({Value((i_122601 * 0.0254)), Value(0.0)}), listed({Value((i_122601 * 0.0254)), Value((truthy(Jmod(i_122601, 12.0)) ? 0.009 : 0.02))})}), TX(4133), Value(0.0014)}; invoke(t300437, NM(117), SITE(202757), t300438, uint32_t(3)); }); });
} }
(void)({ const Value t300439 = p2_122599; ({ const Value t300440[] = {TX(18224), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t300439, NM(174), SITE(202758), t300440, uint32_t(5)); }); });
(void)({ const Value t300441 = p2_122599; ({ const Value t300442[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t300441, NM(174), SITE(202759), t300442, uint32_t(7)); }); });
(void)({ const Value t300443 = p2_122599; ({ const Value t300444[] = {TX(18521), Value(0.47), Value(0.006), Value(0.015), TX(4133)}; invoke(t300443, NM(174), SITE(202760), t300444, uint32_t(5)); }); });
(void)({ const Value t300445 = p2_122599; ({ const Value t300446[] = {TX(2996), Value(0.53), Value(0.006), Value(0.013), TX(4133), TX(11), Value(500.0)}; invoke(t300445, NM(174), SITE(202761), t300446, uint32_t(7)); }); });
return undefined;
}
// function 191914
Value w23216(const Call& c) { Globals& G = *now_; (void)c;     Value p_122791 = c[0]; Value w_122792 = c[1]; Value h4_122793 = c[2]; 
(void)({ const Value t300895[] = {p_122791, w_122792, h4_122793, made(SHAPE(3212), {Value(0.46), listed({TX(18596), TX(18597)}), listed({TX(18598), TX(18599)}), TX(18600), TX(18601), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6656, undefined, t300895, uint32_t(4)); });
(void)({ const Value t300896 = p_122791; ({ const Value t300897[] = {Value((-0.1)), Value((num(h4_122793) * 0.9)), add(w_122792, Value(0.2)), Value((num(h4_122793) * 0.2)), TX(18466), G.INK22_6604, Value(0.0), Value(0.005)}; invoke(t300896, NM(61), SITE(202964), t300897, uint32_t(8)); }); });
(void)({ const Value t300898 = p_122791; ({ const Value t300899[] = {listed({listed({Value(1.42), Value((num(h4_122793) * 0.9))}), listed({Value(1.52), Value((num(h4_122793) * 0.9))}), listed({Value(1.8), Value((num(h4_122793) * 0.24))}), listed({Value(1.7), Value((num(h4_122793) * 0.24))})}), TX(18466), G.INK22_6604, Value(0.005)}; invoke(t300898, NM(124), SITE(202965), t300899, uint32_t(4)); }); });
(void)({ const Value t300900 = p_122791; ({ const Value t300901[] = {Value((-0.1)), Value((num(h4_122793) * 0.86)), add(w_122792, Value(0.2)), Value((num(h4_122793) * 0.045)), TX(5879), Value(0.0)}; invoke(t300900, NM(61), SITE(202966), t300901, uint32_t(6)); }); });
return undefined;
}
// skip 192100
Value w23253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// ctx 193372
Value w23486(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303041 = G.tale_6008; ({ const Value t303042[] = {get(self, NM(103), SITE(204539))}; invoke(t303041, NM(2220), SITE(204540), t303042, uint32_t(1)); }); });
}
// closed 193382
Value w23491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t303054 = self; ({ const Value t303055[] = {TX(3167)}; invoke(t303054, NM(4483), SITE(204555), t303055, uint32_t(1)); }); });
return undefined;
}
// function 195273
Value w23803(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6859 = false);
(void)f6858(Value(false));
return undefined;
}
// sound 196221
Value w23990(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t306526[] = {({ const Value t306527[] = {TX(19460), f23991(listed({listed({TX(5324), TX(19461)}), listed({TX(195), TX(19462)}), listed({TX(14425), TX(19463)}), listed({TX(1195), TX(19464)})})), (truthy(({ const Value t306529 = G.more7_7025; ({ const Value t306530[] = {TX(19479)}; invoke(t306529, NM(84), SITE(208032), t306530, uint32_t(1)); }); })) ? f23991(listed({listed({TX(3246), TX(19446)}), listed({TX(3063), TX(19465)}), listed({TX(3303), TX(19466)}), listed({TX(2785), TX(19467)}), listed({TX(1245), TX(19468)}), listed({TX(3077), TX(19469)}), listed({TX(19470), TX(19471)}), listed({TX(4898), TX(19472)}), listed({TX(594), TX(19473)}), listed({TX(777), TX(19474)}), listed({TX(4092), TX(19475)}), listed({TX(19476), TX(19477)}), listed({TX(1592), TX(19478)})})) : ({ const Value t306528[] = {TX(19479), TX(19480)}; call(G.unfold_7041, undefined, t306528, uint32_t(2)); }))}; call(G.group7_7042, undefined, t306527, uint32_t(3)); }), ({ Value t306534 = ({ const Value t306531[] = {TX(19481), call(G.talks_7050, undefined, nullptr, uint32_t(0))}; call(G.group7_7042, undefined, t306531, uint32_t(2)); }); add(t306534, ({ const Value t306532[] = {TX(16513), ({ const Value t306533[] = {TX(19482), TX(19483), listed({TX(19303), TX(19304)}), get(G.S43_6792, NM(2557), SITE(208033)), TX(19484)}; call(G.ask_7039, undefined, t306533, uint32_t(5)); })}; call(G.group7_7042, undefined, t306532, uint32_t(2)); })); })}; call(G.cols2_7043, undefined, t306526, uint32_t(2)); })});
}
// way3 196254
Value w24014(const Call& c) { Globals& G = *now_; (void)c;     Value w_124463 = c[0]; 
return glue({TX(19619), w_124463, TX(19620), element(G.TURN4_7067, w_124463), TX(19621)});
}
// function 197370
Value w24199(const Call& c) { (void)c;     Value e_124660 = c[0]; 
return ({ const Value t307715 = get(e_124660, NM(2613), SITE(209044)); !truthy(t307715) ? t307715 : lengthOf(({ const Value t307714 = e_124660; invoke(t307714, NM(4535), SITE(209045), nullptr, uint32_t(0)); }), SITE(209046)); });
}
// function 197674
Value w24279(const Call& c) { (void)c;     Value q2_124732 = c[0]; 
return element(q2_124732, 0.0);
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w162, "carforms.js:384 function"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)w428, "germanykit.js:13 beam"},
{(const void*)w501, "germanyview.js:120 function"},
{(const void*)f546, "alpsview.js:27 done2"},
{(const void*)f737, "road.js:176 seek"},
{(const void*)w812, "gallery.js:21 function"},
{(const void*)w898, "roadcars.js:117 carried2"},
{(const void*)f914, "roaddrivers.js:72 driver"},
{(const void*)w976, "figure.js:174 function"},
{(const void*)w1073, "figure.js:215 sack"},
{(const void*)f1298, "restplace.js:41 stay"},
{(const void*)w1381, "stationlocal.js:70 function"},
{(const void*)w1400, "stationlocal.js:81 function"},
{(const void*)w1508, "stationlocal.js:149 function"},
{(const void*)w1520, "stationlocal.js:161 function"},
{(const void*)w1611, "stationwild.js:40 function"},
{(const void*)g1669, "stationwild.js:62 function"}, {(const void*)w1669, "stationwild.js:62 function"},
{(const void*)w1699, "stationrest.js:48 when"},
{(const void*)g1767, "stationrest.js:75 function"}, {(const void*)w1767, "stationrest.js:75 function"},
{(const void*)w1784, "stationmoonrest.js:30 function"},
{(const void*)w1889, "stationmoon.js:31 function"},
{(const void*)g1901, "stationmoon.js:34 function"}, {(const void*)w1901, "stationmoon.js:34 function"},
{(const void*)w1913, "stationway.js:22 function"},
{(const void*)f1930, "stationway.js:58 wall6"},
{(const void*)f1942, "roadsky.js:54 X"},
{(const void*)f1967, "roadposts.js:6 paint4"}, {(const void*)w1967, "roadposts.js:6 paint4"},
{(const void*)w2176, "roadpaint.js:66 function"},
{(const void*)w2213, "roadpaint.js:86 function"},
{(const void*)f2242, "light.js:86 r4"},
{(const void*)f2269, "lightview.js:26 halo2"},
{(const void*)f2279, "roadview.js:191 drawRoad"}, {(const void*)w2279, "roadview.js:191 drawRoad"},
{(const void*)w2289, "roadview.js:267 function"},
{(const void*)f2322, "roadview.js:397 down5"},
{(const void*)w2398, "roadview.js:531 function"},
{(const void*)f2469, "roadview.js:656 dim15"}, {(const void*)w2469, "roadview.js:656 dim15"},
{(const void*)w2497, "roadview.js:734 function"},
{(const void*)f2555, "roadview.js:831 shines"},
{(const void*)f2636, "roadview.js:293 signAt"},
{(const void*)f2661, "roadview.js:327 shoreFrom"},
{(const void*)w2767, "alpsland.js:78 function"},
{(const void*)f2775, "tow.js:8 joint2"},
{(const void*)f2806, "nevadaview.js:121 ok2"},
{(const void*)w2809, "nevadaview.js:125 function"},
{(const void*)w2901, "nevadaland.js:139 function"},
{(const void*)f2964, "nevadacity.js:148 halo3"},
{(const void*)f3140, "asiaview.js:182 r4"},
{(const void*)f3173, "asiaview.js:453 ok2"},
{(const void*)f3466, "mooncity.js:66 t"},
{(const void*)w3524, "mooncity.js:128 function"},
{(const void*)f3568, "mooncity.js:181 ripples"},
{(const void*)f3597, "mooncity.js:212 cut3"},
{(const void*)f3709, "moonrest.js:31 leg3"},
{(const void*)w3724, "dreamview.js:38 function"},
{(const void*)w3749, "dreamview.js:131 function"},
{(const void*)f3770, "japankit.js:127 rim4"},
{(const void*)f3794, "japankit.js:170 high4"},
{(const void*)f3803, "japankit.js:177 h4"},
{(const void*)w4084, "coarse.js:91 function"},
{(const void*)f4104, "bridges.js:30 q2"},
{(const void*)w4182, "earth.js:85 function"},
{(const void*)w4259, "gorge.js:82 function"},
{(const void*)f4403, "borewall.js:27 mid0"},
{(const void*)w4461, "sites.js:315 function"},
{(const void*)f4730, "houses.js:13 of4"},
{(const void*)f4757, "houses.js:41 col"},
{(const void*)f4790, "lineup.js:51 aside2"},
{(const void*)w5021, "skin.js:15 function"},
{(const void*)w5052, "skin.js:39 function"},
{(const void*)w5061, "solid.js:10 function"},
{(const void*)f5077, "solid.js:21 f3"},
{(const void*)f5115, "solid.js:59 uS"},
{(const void*)w5143, "solid.js:73 function"},
{(const void*)f5235, "solid.js:145 spot7"},
{(const void*)w5265, "solid.js:162 function"},
{(const void*)w5284, "rows.js:7 of"},
{(const void*)w5414, "garage.js:12 function"},
{(const void*)w5518, "board.js:131 function"},
{(const void*)w5630, "builder.js:41 function"},
{(const void*)w5836, "career.js:424 function"},
{(const void*)w6319, "shophome.js:64 function"},
{(const void*)w6370, "shopshed.js:128 at"},
{(const void*)w6408, "shopshed.js:184 at"},
{(const void*)w6644, "shopacts.js:162 function"},
{(const void*)w6674, "shopdeal.js:9 function"},
{(const void*)w6700, "shopdeal.js:91 function"},
{(const void*)w6722, "shopbig.js:12 function"},
{(const void*)w6867, "main.js:361 function"},
{(const void*)w6935, "shim.js:2 getContext"},
{(const void*)w6970, "draw.js:8 clamp"},
{(const void*)w6991, "draw.js:91 function"},
{(const void*)w6993, "draw.js:92 evened"},
{(const void*)w7035, "draw.js:193 function"},
{(const void*)w7062, "draw.js:238 figure"},
{(const void*)w7079, "draw.js:256 function"},
{(const void*)w7084, "draw.js:256 function"},
{(const void*)w7123, "draw.js:318 clear"},
{(const void*)w7218, "dials2.js:145 function"},
{(const void*)w7343, "dials2.js:449 live"},
{(const void*)w7384, "dials.js:73 function"},
{(const void*)w7451, "dials.js:161 back"},
{(const void*)w7615, "dials.js:458 P"},
{(const void*)w7646, "dials.js:551 function"},
{(const void*)w7730, "clocks.js:213 function"},
{(const void*)w7774, "clocks.js:273 function"},
{(const void*)w7804, "report.js:6 now"},
{(const void*)w7846, "report.js:47 function"},
{(const void*)w7854, "ready.js:8 span"},
{(const void*)w7874, "noise.js:2 clamp4"},
{(const void*)w7898, "roadshape.js:21 farOf"},
{(const void*)w8021, "loads.js:34 function"},
{(const void*)w8192, "traffic.js:254 nose"},
{(const void*)w8214, "traffic.js:283 lid"},
{(const void*)w8278, "traffic.js:406 lamps"},
{(const void*)w8305, "traffic.js:460 rigbox"},
{(const void*)w8350, "traffic.js:516 lid"},
{(const void*)w8423, "traffic.js:647 nose"},
{(const void*)w8436, "traffic.js:660 function"},
{(const void*)w8502, "eight.js:379 function"},
{(const void*)f8572, "bones.js:22 p"},
{(const void*)w8600, "dusk.js:21 face2"},
{(const void*)w8742, "young.js:170 bonnet"},
{(const void*)w8810, "bikes.js:13 function"},
{(const void*)w9026, "cars3.js:143 bonnet"},
{(const void*)w9267, "room.js:68 function"},
{(const void*)w9269, "room.js:69 sink"},
{(const void*)w9279, "young.js:45 before"},
{(const void*)w9321, "icons.js:10 door"},
{(const void*)w9365, "blades.js:37 sill"},
{(const void*)w9446, "water.js:46 cell"},
{(const void*)w9464, "water.js:86 near"},
{(const void*)w9480, "germanyview.js:7 pane5"},
{(const void*)w9544, "germanchurches.js:36 draw"},
{(const void*)w9636, "peoples.js:22 moneyAt"},
{(const void*)w9665, "pumproofs.js:35 inIndia"},
{(const void*)w9703, "germanystation.js:20 below2"},
{(const void*)f9720, "germanystation.js:58 lit8"},
{(const void*)f9746, "germanystation.js:100 board10"},
{(const void*)w9756, "alpsview.js:7 near2"},
{(const void*)w10104, "germanylittles.js:54 hayracks"},
{(const void*)w10310, "townside.js:32 function"},
{(const void*)f10330, "townside.js:61 band7"}, {(const void*)w10330, "townside.js:61 band7"},
{(const void*)w10365, "meadow.js:8 lushOf"},
{(const void*)w10414, "roadcars.js:8 box7"},
{(const void*)w10415, "roadcars.js:10 function"},
{(const void*)w10467, "roadhorn.js:62 do"},
{(const void*)w10473, "roadhorn.js:68 function"},
{(const void*)w10502, "roadfast.js:50 function"},
{(const void*)w10529, "roadfast.js:82 function"},
{(const void*)w10532, "roadclose.js:10 fresh"},
{(const void*)w10549, "roadclose.js:50 function"},
{(const void*)w10611, "roadroom.js:49 headon"},
{(const void*)w10623, "roadroom.js:68 function"},
{(const void*)w10633, "roadhand.js:19 cap"},
{(const void*)w10809, "traffic.js:183 function"},
{(const void*)w10910, "roadage.js:136 h4"},
{(const void*)w11084, "fauna.js:11 function"},
{(const void*)w11297, "roadstop.js:132 function"},
{(const void*)w11363, "stationlocal.js:30 oddPet"},
{(const void*)g11381, "stationwild.js:7 function"}, {(const void*)w11381, "stationwild.js:7 function"},
{(const void*)g11415, "stationplays.js:81 function"}, {(const void*)w11415, "stationplays.js:81 function"},
{(const void*)w11503, "stationway.js:34 own5"},
{(const void*)w11579, "stationlife.js:125 function"},
{(const void*)w11593, "stationlife.js:146 end"},
{(const void*)w11627, "stationlife.js:179 function"},
{(const void*)w11639, "stationlife.js:201 block"},
{(const void*)w11677, "stationlife.js:247 box"},
{(const void*)w11780, "roadherd.js:17 function"},
{(const void*)f11794, "roadherd.js:50 near14"},
{(const void*)w11883, "cloudpaint.js:16 tileRow"},
{(const void*)w12077, "wild.js:70 tiles"},
{(const void*)w12167, "weatherview.js:89 function"},
{(const void*)w12215, "shopthings.js:32 d"},
{(const void*)w12278, "shopthings.js:121 basket"},
{(const void*)w12346, "shopwrecks.js:107 plan"},
{(const void*)w12563, "alpssights.js:4 river3"},
{(const void*)w12593, "alpssights.js:46 function"},
{(const void*)f12619, "alpssights.js:92 ink2"},
{(const void*)w12632, "alpsvillage.js:5 function"},
{(const void*)w12635, "alpsvillage.js:7 snowy"},
{(const void*)w12666, "alpsvillage.js:65 overlift"},
{(const void*)w12721, "alpsland.js:42 function"},
{(const void*)w12785, "alpslittles.js:36 wineyard"},
{(const void*)w12792, "alpslittles.js:47 flagthrower"},
{(const void*)w12800, "alpslittles.js:58 roped"},
{(const void*)w12808, "alpslittles.js:70 bikers"},
{(const void*)w12827, "alps.js:29 species"},
{(const void*)w13001, "nevadaview.js:302 lights"},
{(const void*)w13013, "nevadaview.js:349 room"},
{(const void*)w13178, "nevadasights.js:36 function"},
{(const void*)w13284, "nevadasights.js:155 function"},
{(const void*)w13296, "nevadalittles.js:9 chair"},
{(const void*)f13297, "nevadalittles.js:9 L5"},
{(const void*)w13458, "nevadacity.js:11 function"},
{(const void*)w13573, "africaplants.js:35 camel"},
{(const void*)w13599, "africahouses.js:7 window2"},
{(const void*)f13739, "africaview.js:30 herd"},
{(const void*)w13801, "africaview.js:104 shoreline"},
{(const void*)w13802, "africaview.js:149 look2"},
{(const void*)f13817, "stalls.js:9 X"},
{(const void*)w13854, "africamarket.js:12 function"},
{(const void*)w13864, "africamarket.js:19 function"},
{(const void*)w13928, "asiaview.js:17 text"},
{(const void*)w14021, "asiaview.js:272 graves"},
{(const void*)f14109, "asiaview.js:461 r4"}, {(const void*)w14109, "asiaview.js:461 r4"},
{(const void*)w14228, "asiaplaces.js:258 B4"},
{(const void*)w14314, "africaplaces.js:182 function"},
{(const void*)w14327, "africaplaces.js:200 faded"},
{(const void*)w14353, "africaplaces.js:235 bootdancers"},
{(const void*)w14418, "africa.js:169 snowline"},
{(const void*)w14707, "floridaview.js:271 vulturemeal"},
{(const void*)w14868, "floridaplaces.js:235 function"},
{(const void*)w14894, "floridaplaces.js:262 otters"},
{(const void*)w14939, "floridacity.js:25 r"},
{(const void*)f15096, "moonstamp.js:60 L5"},
{(const void*)w15112, "moonstamp.js:76 crates"},
{(const void*)w15270, "mooncity.js:134 dusty"},
{(const void*)w15283, "mooncity.js:242 b"},
{(const void*)w15287, "mooncity.js:244 get"},
{(const void*)w15414, "dreamview.js:9 either2"},
{(const void*)w15421, "dreamview.js:23 function"},
{(const void*)f15461, "dreamview.js:141 g"},
{(const void*)w15598, "japantokyo.js:18 function"},
{(const void*)w15628, "japantokyo.js:156 alley"},
{(const void*)f15698, "japanplaces.js:40 g"},
{(const void*)w15759, "japanroad.js:6 solid2"},
{(const void*)w15812, "japanlittles.js:71 higanbana"},
{(const void*)w15823, "japanlittles.js:81 function"},
{(const void*)w15891, "japanlittles.js:149 hoshigaki"},
{(const void*)w15941, "japan.js:18 function"},
{(const void*)w15952, "japan.js:39 species"},
{(const void*)f16162, "roofs.js:74 back6"},
{(const void*)w16191, "rails.js:9 constructor"},
{(const void*)f16221, "rails.js:62 r4"}, {(const void*)w16221, "rails.js:62 r4"},
{(const void*)w16433, "canyon.js:10 ridge7"},
{(const void*)w16439, "stop.js:9 bay3"},
{(const void*)w16473, "close.js:17 function"},
{(const void*)f16476, "close.js:19 see3"}, {(const void*)w16476, "close.js:19 see3"},
{(const void*)w16502, "moon.js:23 near"},
{(const void*)w16573, "moon.js:91 function"},
{(const void*)f16584, "moon.js:101 E2"},
{(const void*)w16694, "moon.js:161 function"},
{(const void*)f16765, "moon.js:238 w"},
{(const void*)w16852, "lineup.js:34 step"},
{(const void*)w17076, "scene.js:224 function"},
{(const void*)w17341, "pen.js:37 function"},
{(const void*)w17484, "mirror.js:32 function"},
{(const void*)w17548, "moonview.js:52 tunnel"},
{(const void*)w17607, "rubber.js:5 clamp15"},
{(const void*)f17675, "rear.js:13 bare6"},
{(const void*)w17781, "view.js:123 function"},
{(const void*)w18327, "garage.js:65 function"},
{(const void*)w18343, "garage.js:85 function"},
{(const void*)w18481, "eveningroad.js:5 away"},
{(const void*)w18597, "crowd.js:217 function"},
{(const void*)w18618, "crowd.js:249 drop"},
{(const void*)w18721, "surroundlife.js:73 function"},
{(const void*)w18729, "surroundlife.js:82 function"},
{(const void*)w18875, "surroundlife.js:211 function"},
{(const void*)w19163, "station.js:138 cue"},
{(const void*)w19206, "station.js:213 function"},
{(const void*)w19315, "announcer.js:91 function"},
{(const void*)w19323, "announcer.js:98 function"},
{(const void*)w19416, "stage.js:144 function"},
{(const void*)w19597, "roaddock.js:11 clamp30"},
{(const void*)w19684, "reins.js:34 ashore"},
{(const void*)w19788, "tour.js:98 walk"},
{(const void*)w19847, "tour.js:260 lay5"},
{(const void*)w19949, "hello.js:48 rest"},
{(const void*)f19968, "hello.js:92 at19"},
{(const void*)w20001, "pad.js:56 code"},
{(const void*)w20027, "rumble.js:35 function"},
{(const void*)w20075, "heat.js:40 wears2"},
{(const void*)w20100, "yearday.js:2 yearDay"},
{(const void*)w20215, "story.js:221 then"},
{(const void*)w20312, "story.js:371 log"},
{(const void*)w20314, "story.js:376 with"},
{(const void*)w20318, "story.js:384 then"},
{(const void*)w20366, "story.js:479 function"},
{(const void*)w20378, "story.js:502 out7"},
{(const void*)w20494, "career.js:245 function"},
{(const void*)w20508, "career.js:276 person5"},
{(const void*)w20592, "career.js:487 text"},
{(const void*)w20616, "career.js:494 text"},
{(const void*)w20622, "career.js:496 title"},
{(const void*)w20715, "career.js:580 gear"},
{(const void*)w20784, "career.js:653 weekly"},
{(const void*)w20796, "career.js:676 riskOf"},
{(const void*)w20801, "career.js:706 noRoof"},
{(const void*)w20823, "career.js:896 dials"},
{(const void*)w20830, "career.js:914 function"},
{(const void*)w20987, "career.js:1056 function"},
{(const void*)w21008, "career.js:1075 known"},
{(const void*)w21146, "shopcar.js:11 function"},
{(const void*)w21234, "shopollie.js:1 lathe"},
{(const void*)w21292, "shopollie.js:84 function"},
{(const void*)w21303, "shopollie.js:100 function"},
{(const void*)w21362, "shopollie.js:177 at"},
{(const void*)w21576, "shophome.js:119 rest4"},
{(const void*)w21588, "shophome.js:131 function"},
{(const void*)w21630, "shophome.js:146 function"},
{(const void*)w21750, "shopshed.js:178 function"},
{(const void*)w21752, "shopshed.js:181 glitter"},
{(const void*)w21763, "shoppaint.js:6 close2"},
{(const void*)w21765, "shoppaint.js:8 function"},
{(const void*)w21808, "shoplife.js:20 function"},
{(const void*)w21810, "shoplife.js:20 function"},
{(const void*)w21855, "shoplife.js:32 function"},
{(const void*)w21891, "shoplife.js:44 function"},
{(const void*)w22114, "shopview.js:13 loose2"},
{(const void*)w22165, "shopdeal.js:19 floor8"},
{(const void*)w22250, "shopfilm.js:29 step"},
{(const void*)w22269, "shopfilm.js:46 frame"},
{(const void*)w22312, "firstplaces.js:73 function"},
{(const void*)w22389, "firstevening.js:40 function"},
{(const void*)w22604, "weekcard.js:27 long3"},
{(const void*)w22609, "weekcard.js:30 smoke5"},
{(const void*)w22645, "weekcard.js:82 live"},
{(const void*)w22790, "weekcard.js:182 function"},
{(const void*)w22803, "weekcard.js:189 function"},
{(const void*)w22815, "weekcard.js:197 shows3"},
{(const void*)w22827, "weekcard.js:212 lamp"},
{(const void*)w22838, "storynear.js:102 moth"},
{(const void*)w22866, "storyart.js:40 function"},
{(const void*)w22885, "storyart.js:63 back"},
{(const void*)w22916, "storyart.js:91 function"},
{(const void*)w22951, "storyart.js:103 tower"},
{(const void*)w22989, "storyart.js:123 lightout"},
{(const void*)w23125, "storyart.js:191 function"},
{(const void*)w23126, "storyart.js:193 bracket"},
{(const void*)w23152, "storyart.js:201 function"},
{(const void*)w23216, "storyart.js:224 function"},
{(const void*)w23253, "storyart.js:251 skip"},
{(const void*)w23486, "careerview.js:72 ctx"},
{(const void*)w23491, "careerview.js:72 closed"},
{(const void*)w23803, "main.js:268 function"},
{(const void*)w23990, "main.js:428 sound"},
{(const void*)w24014, "main.js:444 way3"},
{(const void*)w24199, "main.js:604 function"},
{(const void*)w24279, "main.js:644 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
