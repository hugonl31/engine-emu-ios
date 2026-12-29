#include "game.hpp"
// apart 7452
Value f25(Value l_6819) { Globals& G = *now_; 
(void)({ const Value t232 = l_6819; ({ const Value t233[] = {Value(function(w26, "", 2, {}, 2))}; invoke(t232, NM(21), SITE(189), t233, uint32_t(1)); }); });
for (Walk t234(l_6819); t234.next();) { Value p_6822 = t234.now();
(void)({ const Value t235 = get(p_6822, NM(88), SITE(190)); set(p_6822, NM(89), t235, SITE(191)); t235; });
}
{ double k_6823 = 0.0;
for (; (k_6823 < 3.0); (k_6823 = (k_6823 + 1.0))) {
{ double i_6824 = 0.0;
for (; ({ double t238 = i_6824; less(Value(t238), lengthOf(l_6819, SITE(192)), 0); }); (i_6824 = (i_6824 + 1.0))) {
{ double j_6825 = (i_6824 + 1.0);
for (; (({ double t240 = j_6825; less(Value(t240), lengthOf(l_6819, SITE(193)), 0); }) && ({ double t242 = ({ Value t241 = get(element(l_6819, j_6825), NM(90), SITE(194)); (num(t241) - num(get(element(l_6819, i_6824), NM(90), SITE(195)))); }); (t242 < G.SOON_224); })); (j_6825 = (j_6825 + 1.0))) {
{
Value p_6826 = element(l_6819, i_6824); Value q2_6827 = element(l_6819, j_6825);
if ((({ Value t243 = get(p_6826, NM(91), SITE(196)); !equal(t243, get(q2_6827, NM(91), SITE(197))); }) || ({ double t244 = std::floor(num(get(p_6826, NM(92), SITE(198)))); (t244 == std::floor(num(get(q2_6827, NM(92), SITE(199))))); }))) {
continue;
}
double e_6828 = ({ Value t245 = get(q2_6827, NM(89), SITE(200)); (num(t245) - num(get(p_6826, NM(89), SITE(201)))); }); double g_6829 = ((std::fabs(e_6828) > 0.000001) ? Jsign(e_6828) : (({ Value t246 = get(p_6826, NM(92), SITE(202)); less(t246, get(q2_6827, NM(92), SITE(203)), 0); }) ? 1.0 : (-1.0))); double d_6830 = (({ Value t247 = get(q2_6827, NM(88), SITE(204)); (num(t247) - num(get(p_6826, NM(88), SITE(205)))); }) * g_6829); double need3_6831 = ({ double t251 = G.ROOM_223; (t251 * num(({ const Value t248[] = {Value(({ double t250 = G.SOON_224; (t250 - std::fabs(({ Value t249 = get(q2_6827, NM(90), SITE(206)); (num(t249) - num(get(p_6826, NM(90), SITE(207)))); }))); })), Value(0.0), Value((G.SOON_224 - 0.6))}; call(G.ease_28, undefined, t248, uint32_t(3)); }))); });
if ((d_6830 >= need3_6831)) {
continue;
}
double m3_6832 = ((need3_6831 - d_6830) * g_6829); double a2_6833 = (({ Value t253 = get(p_6826, NM(93), SITE(209)); equal(t253, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t252 = get(q2_6827, NM(93), SITE(208)); equal(t252, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t254 = p_6826; const Value t256 = get(t254, NM(88), SITE(210)); const double t257 = (num(t256) - (m3_6832 * a2_6833)); set(t254, NM(88), Value(t257), SITE(211)); t257; });
(void)({ const Value t258 = p_6826; const Value t260 = get(t258, NM(94), SITE(212)); const double t261 = (num(t260) - ((num(get(p_6826, NM(91), SITE(213))) * m3_6832) * a2_6833)); set(t258, NM(94), Value(t261), SITE(214)); t261; });
(void)({ const Value t262 = q2_6827; const Value t264 = get(t262, NM(88), SITE(215)); const Value t265 = add(t264, Value((m3_6832 * (1.0 - a2_6833)))); set(t262, NM(88), t265, SITE(216)); t265; });
(void)({ const Value t266 = q2_6827; const Value t268 = get(t266, NM(94), SITE(217)); const Value t269 = add(t268, Value(((num(get(q2_6827, NM(91), SITE(218))) * m3_6832) * (1.0 - a2_6833)))); set(t266, NM(94), t269, SITE(219)); t269; });
}
} }
} }
} }
return l_6819;
}
// function 8230
Value w88(const Call& c) { (void)c;     Value p_7304 = c[0]; Value i_7305 = c[1]; 
return listed({element(p_7304, 0.0), add(element(p_7304, 1.0), Value(0.004))});
}
// X 8313
Value f93(Value a2_7384, Value x_7372, Box* ox_7382, double m3_7370, Value dir_7371) { 
return add(x_7372, Value(((num(add(a2_7384, ox_7382->v)) * m3_7370) * num(dir_7371))));
}
Value w93(const Call& c) { (void)c; const Value x_7372 = c.fn->held_()[0]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7370 = num(c.fn->held_()[2]); const Value dir_7371 = c.fn->held_()[3]; return Value(f93(c[0], x_7372, ox_7382, m3_7370, dir_7371)); }
// at14 10022
Value f171(double e_8087, double d_8088, bool cut3_8083, Box* a2_8075, bool on13_8084, Box* i_8080, Value x02_8064, Value SP_8066, Value Y_8067, Value N8_8063, Value world_8070, Value i0_8062) { Globals& G = *now_; 
double w_8089 = Jpow(({ double t2234 = (cut3_8083 ? 1.0 : ((e_8087 - num(a2_8075->v)) / 8.0)); Jmin(Jmin(1.0, t2234), (on13_8084 ? 1.0 : ((num(i_8080->v) - e_8087) / 8.0))); }), 0.6);
return listed({add(x02_8064, Value((e_8087 * num(SP_8066)))), ({ Value t2236 = element(Y_8067, Jmin(e_8087, (num(N8_8063) - 1.0))); add(t2236, Value(((d_8088 * w_8089) * (1.0 + (0.3 * num(({ const Value t2235[] = {get(world_8070, NM(86), SITE(1500)), Value(1510.0), Value((num(add(i0_8062, Value(e_8087))) / 9.0))}; call(G.noise_30, undefined, t2235, uint32_t(3)); }))))))); })});
}
// function 10505
Value w185(const Call& c) { (void)c;   const double mid6_8181 = num(c.fn->held_()[0]); const double o_8182 = num(c.fn->held_()[1]); const double b_8183 = num(c.fn->held_()[2]);  Value d_8196 = c[0]; 
return listed({Value((mid6_8181 + ((num(d_8196) * o_8182) * 0.56))), Value(b_8183), Value((o_8182 * 0.13)), Value(15.0)});
}
// trend 16963
Value w273(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8923 = c.fn->held_()[0]; const Value Ha_8924 = c.fn->held_()[1]; const Value Hb_8925 = c.fn->held_()[2]; const double bulge_8997 = num(c.fn->held_()[3]);  Value x2_8998 = c[0]; 
double u_8999 = (num(x2_8998) / num(L3_8923));
return add(({ const Value t4491[] = {Ha_8924, Hb_8925, ({ const Value t4492[] = {Value(u_8999)}; call(G.S_27, undefined, t4492, uint32_t(1)); })}; call(G.mix_26, undefined, t4491, uint32_t(3)); }), Value((((bulge_8997 * u_8999) * (1.0 - u_8999)) * 2.0)));
}
// function 17271
Value w316(const Call& c) { (void)c;     Value z_9189 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9189, 0.0)))), element(z_9189, 2.0)});
}
// function 16893
Value w333(const Call& c) { Globals& G = *now_; (void)c;   Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9251 = c.fn->held_()[1];  const Value t4767 = listOf(c[0]); Value km_9257 = element(t4767, 1.0); Value i_9258 = c[1]; 
return Value((num(km_9257) * num(({ const Value t4768[] = {Value(0.78), Value(1.28), ({ const Value t4769[] = {seed2_8851->v, Value(21.0), j_9251, i_9258}; call(G.hash_29, undefined, t4769, uint32_t(4)); })}; call(G.mix_26, undefined, t4768, uint32_t(3)); }))));
}
// on13 18053
Value f437(Value w2_9733, Value o_9734) { if (missing(o_9734)) o_9734 = Value(0.0); 
Value x_9735 = (less(lengthOf(w2_9733, SITE(3580)), Value(1.0), 1) ? ({ const Value t5536 = w2_9733; ({ const Value t5537[] = {Value(function(w438, "", 1, {o_9734}, 2))}; invoke(t5536, NM(41), SITE(3579), t5537, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5541 = ({ Value t5539; t5539 = ({ const Value t5540 = element(w2_9733, 0.0); if (t5540.none()) goto L5538; element(t5540, 0.0); }); L5538: t5539; }); !t5541.none() ? t5541 : Value(0.0); }), o_9734)) - 0.6)), add(add(({ const Value t5545 = ({ Value t5543; t5543 = ({ const Value t5544 = element(w2_9733, 0.0); if (t5544.none()) goto L5542; element(t5544, 0.0); }); L5542: t5543; }); !t5545.none() ? t5545 : Value(0.0); }), o_9734), Value(0.6))}));
return listed({({ const Value t5546 = global(NM(39), SITE(3581)); ({ Arr* t5547 = array(1); spread(t5547, x_9735); const Value t5547r = invoke(t5546, NM(259), SITE(3582), t5547->a, uint32_t(t5547->n)); keep(t5547); t5547r; }); }), ({ const Value t5548 = global(NM(39), SITE(3583)); ({ Arr* t5549 = array(1); spread(t5549, x_9735); const Value t5549r = invoke(t5548, NM(260), SITE(3584), t5549->a, uint32_t(t5549->n)); keep(t5549); t5549r; }); })});
}
// jerry 23222
Value w607(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value tint4_10392 = c.fn->held_()[1]; const Value area5_10395 = c.fn->held_()[2];   
(void)({ double t7765 = (num(element(S37_10397, 0.0)) - 0.16); Value t7766 = add(element(S37_10397, 1.0), Value(0.33)); f515(Value(t7765), t7766, 0.36, 0.36, ({ const Value t7764[] = {TX(429)}; call(tint4_10392, undefined, t7764, uint32_t(1)); }), undefined, area5_10395); });
return undefined;
}
// mane 23879
Value f629(bool far6_10716, Value other2_10499, Box* c2_10474, Value farLegs_10556, Value nearLegs_10557, bool young_10485, double bob_10519, Value eat_10513, double tilt2_10524, double drop3_10521, bool fine_10489, bool near13_10490, Value R3_10529, Value crest2_10543, Value C5_10536, Value N8_10541, Value ha_10542, double hs_10539) { Globals& G = *now_; 
(void)({ Value t8596 = c2_10474->v; ({ const Value t8595 = ({ const Value t8594[] = {other2_10499, TX(446), Value((far6_10716 ? 0.34 : 0.0))}; call(G.blend2_743, undefined, t8594, uint32_t(3)); }); set(t8596, NM(49), t8595, SITE(5564)); t8595; }); });
for (Walk t8597((far6_10716 ? farLegs_10556 : nearLegs_10557)); t8597.next();) { Value l_10717 = t8597.now();
if (!truthy(get(l_10717, NM(765), SITE(5565)))) {
{
const Value t8598 = listOf(listed({element(get(l_10717, NM(584), SITE(5566)), 0.0), element(get(l_10717, NM(584), SITE(5567)), 1.0), element(get(l_10717, NM(584), SITE(5568)), 2.0)})); Value a2_10718 = element(t8598, 0.0); Value b_10719 = element(t8598, 1.0); Value k2_10720 = element(t8598, 2.0); Value x2_10721 = ({ const Value t8599[] = {element(k2_10720, 0.0), element(element(get(l_10717, NM(584), SITE(5569)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8599, uint32_t(3)); }); Value y2_10722 = ({ const Value t8600[] = {element(k2_10720, 1.0), element(element(get(l_10717, NM(584), SITE(5570)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8600, uint32_t(3)); }); double w_10723 = (young_10485 ? 0.7 : 1.0);
(void)({ const Value t8601 = c2_10474->v; invoke(t8601, NM(141), SITE(5571), nullptr, uint32_t(0)); });
(void)({ const Value t8602 = c2_10474->v; ({ const Value t8603[] = {element(a2_10718, 0.0), add(element(a2_10718, 1.0), Value(0.16))}; invoke(t8602, NM(148), SITE(5572), t8603, uint32_t(2)); }); });
(void)({ const Value t8604 = c2_10474->v; ({ const Value t8605[] = {Value((num(element(a2_10718, 0.0)) - 0.13)), add(element(a2_10718, 1.0), Value(0.12)), Value((num(element(b_10719, 0.0)) - (0.13 * w_10723))), element(b_10719, 1.0), Value((num(x2_10721) - (0.08 * w_10723))), add(y2_10722, Value(0.03))}; invoke(t8604, NM(340), SITE(5573), t8605, uint32_t(6)); }); });
(void)f627(listed({listed({Value((num(x2_10721) - (0.08 * w_10723))), add(y2_10722, Value(0.03))}), listed({add(x2_10721, Value((0.075 * w_10723))), add(y2_10722, Value(0.03))})}), (0.07 * w_10723), 0.05, c2_10474);
(void)({ const Value t8606 = c2_10474->v; ({ const Value t8607[] = {add(element(b_10719, 0.0), Value((0.13 * w_10723))), element(b_10719, 1.0), add(element(a2_10718, 0.0), Value(0.13)), add(element(a2_10718, 1.0), Value(0.12)), element(a2_10718, 0.0), add(element(a2_10718, 1.0), Value(0.16))}; invoke(t8606, NM(340), SITE(5574), t8607, uint32_t(6)); }); });
(void)({ const Value t8608 = c2_10474->v; invoke(t8608, NM(146), SITE(5575), nullptr, uint32_t(0)); });
(void)({ const Value t8609 = c2_10474->v; invoke(t8609, NM(143), SITE(5576), nullptr, uint32_t(0)); });
}
}
}
if (far6_10716) {
return undefined;
}
(void)({ const Value t8610 = c2_10474->v; invoke(t8610, NM(54), SITE(5577), nullptr, uint32_t(0)); });
(void)({ const Value t8611 = c2_10474->v; ({ const Value t8612[] = {Value(0.0), Value(bob_10519)}; invoke(t8611, NM(165), SITE(5578), t8612, uint32_t(2)); }); });
(void)({ const Value t8613[] = {c2_10474->v, glue({TX(477), other2_10499, TX(478), ({ const Value t8614 = eat_10513; ({ const Value t8615[] = {Value(3.0)}; invoke(t8614, NM(157), SITE(5579), t8615, uint32_t(1)); }); }), TX(478), ({ const Value t8616 = Value(tilt2_10524); ({ const Value t8617[] = {Value(3.0)}; invoke(t8616, NM(157), SITE(5580), t8617, uint32_t(1)); }); }), TX(478), ({ const Value t8618 = Value(drop3_10521); ({ const Value t8619[] = {Value(2.0)}; invoke(t8618, NM(157), SITE(5581), t8619, uint32_t(1)); }); }), TX(478), Value(young_10485), Value(fine_10489), Value(near13_10490)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f639(Value(function(w630, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), Value(bob_10519), other2_10499, R3_10529, Value(young_10485), crest2_10543, C5_10536, Value(fine_10489), Value(drop3_10521), Value(near13_10490), N8_10541, ha_10542, Value(hs_10539)}, 2)), c2_10474)}; call(G.still3_749, undefined, t8613, uint32_t(4)); });
(void)({ const Value t8620 = c2_10474->v; invoke(t8620, NM(61), SITE(5582), nullptr, uint32_t(0)); });
return undefined;
}
// neck 25326
Value f674(Box* c2_11044, double walks_11050, double bob_11069, Value eat_11060, Box* N8_11073, Value B12_11064) { Globals& G = *now_; 
(void)({ const Value t10389 = c2_11044->v; invoke(t10389, NM(141), SITE(6652), nullptr, uint32_t(0)); });
if (truthy(walks_11050)) {
(void)({ Value t10392 = c2_11044->v; Value t10393 = listed({listed({Value(0.12), Value((0.37 + bob_11069))}), listed({Value(0.215), add(({ const Value t10390[] = {Value(0.42), Value(0.34), eat_11060}; call(G.mix_26, undefined, t10390, uint32_t(3)); }), Value(bob_11069))}), listed({add(element(N8_11073->v, 0.0), Value(0.012)), Value(({ Value t10391 = add(element(N8_11073->v, 1.0), Value(0.06)); (num(t10391) - (0.05 * num(eat_11060))); }))})}); f609(t10392, t10393, listed({Value(0.05), Value((0.072 * num(B12_11064))), Value(0.058)})); });
} else {
(void)({ Value t10394 = c2_11044->v; Value t10395 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_11073->v, 0.0), Value(0.004)), add(element(N8_11073->v, 1.0), Value(0.07))})}); f609(t10394, t10395, listed({Value(0.07), Value((0.08 * num(B12_11064))), Value(0.064)})); });
}
return undefined;
}
// near13 26837
bool f720(Value v_11543, double r_11544, Value p_11532) { Globals& G = *now_; 
return less(({ const Value t11672[] = {Value((num(v_11543) - num(get(p_11532, NM(844), SITE(7491)))))}; call(G.abs5_905, undefined, t11672, uint32_t(1)); }), Value(r_11544), 0);
}
// function 28762
static Sleeper g861(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12266 = c[0]; 
Value v_12267 = (co_await Each{({ const Value t13645 = S37_12266; ({ const Value t13646[] = {made(SHAPE(182), {TX(923), TX(306), Value((num(({ const Value t13647 = get(get(S37_12266, NM(911), SITE(8650)), NM(841), SITE(8651)); !t13647.none() ? t13647 : Value(0.0); })) - 5.0))})}; invoke(t13645, NM(912), SITE(8652), t13646, uint32_t(1)); }); })});
if (!truthy(v_12267)) {
co_return undefined;
}
Value a2_12268 = ({ const Value t13648 = v_12267; ({ const Value t13649[] = {TX(663)}; invoke(t13648, NM(906), SITE(8653), t13649, uint32_t(1)); }); }); Value b_12269 = ({ const Value t13650 = v_12267; ({ const Value t13651[] = {TX(877), Value(0.8)}; invoke(t13650, NM(906), SITE(8654), t13651, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13652 = S37_12266; ({ const Value t13653[] = {({ const Value t13654 = a2_12268; ({ const Value t13655[] = {Value((num(get(v_12267, NM(513), SITE(8655))) - 0.7)), get(v_12267, NM(91), SITE(8656))}; invoke(t13654, NM(900), SITE(8657), t13655, uint32_t(2)); }); }), ({ const Value t13656 = b_12269; ({ const Value t13657[] = {add(get(v_12267, NM(336), SITE(8658)), Value(0.8)), get(v_12267, NM(91), SITE(8659))}; invoke(t13656, NM(900), SITE(8660), t13657, uint32_t(2)); }); })}; invoke(t13652, NM(240), SITE(8661), t13653, uint32_t(2)); }); })});
(void)({ const double t13658 = 1.0; set(a2_12268, NM(96), Value(t13658), SITE(8662)); t13658; });
(void)({ const double t13659 = (-1.0); set(b_12269, NM(96), Value(t13659), SITE(8663)); t13659; });
(void)(co_await Each{({ const Value t13660 = S37_12266; ({ const Value t13661[] = {({ const Value t13662 = a2_12268; ({ const Value t13663[] = {TX(780), Value(6.0)}; invoke(t13662, NM(904), SITE(8664), t13663, uint32_t(2)); }); }), ({ const Value t13664 = b_12269; ({ const Value t13665[] = {TX(683), Value(6.0), made(SHAPE(98), {TX(772)})}; invoke(t13664, NM(904), SITE(8665), t13665, uint32_t(3)); }); })}; invoke(t13660, NM(240), SITE(8666), t13661, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13666 = S37_12266; ({ const Value t13667[] = {({ const Value t13668 = a2_12268; ({ const Value t13669[] = {TX(753), Value(3.0)}; invoke(t13668, NM(904), SITE(8667), t13669, uint32_t(2)); }); }), ({ const Value t13670 = b_12269; ({ const Value t13671[] = {TX(460), Value(3.0)}; invoke(t13670, NM(904), SITE(8668), t13671, uint32_t(2)); }); })}; invoke(t13666, NM(240), SITE(8669), t13667, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13672 = a2_12268; ({ const Value t13673[] = {TX(173), Value(4.0)}; invoke(t13672, NM(904), SITE(8670), t13673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13674[] = {S37_12266, a2_12268, b_12269, Value(8.0)}; call(G.chat_5743, undefined, t13674, uint32_t(4)); })});
(void)(co_await Each{({ const Value t13675 = S37_12266; ({ const Value t13676[] = {({ const Value t13677 = v_12267; ({ const Value t13678[] = {a2_12268}; invoke(t13677, NM(913), SITE(8671), t13678, uint32_t(1)); }); }), ({ const Value t13679 = v_12267; ({ const Value t13680[] = {b_12269, Value(0.6)}; invoke(t13679, NM(913), SITE(8672), t13680, uint32_t(2)); }); })}; invoke(t13675, NM(240), SITE(8673), t13676, uint32_t(2)); }); })});
(void)({ const Value t13681 = v_12267; invoke(t13681, NM(914), SITE(8674), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13682 = S37_12266; ({ const Value t13683[] = {Value(1.5)}; invoke(t13682, NM(837), SITE(8675), t13683, uint32_t(1)); }); })});
(void)({ const Value t13684 = v_12267; invoke(t13684, NM(915), SITE(8676), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28866
static Sleeper g878(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12310 = c[0]; 
Value v_12311 = (co_await Each{({ const Value t13886 = S37_12310; ({ const Value t13887[] = {made(SHAPE(186), {TX(923), TX(937), Value((num(({ const Value t13888 = get(get(S37_12310, NM(911), SITE(8813)), NM(841), SITE(8814)); !t13888.none() ? t13888 : Value(0.0); })) - 5.0)), TX(938), TX(939)})}; invoke(t13886, NM(912), SITE(8815), t13887, uint32_t(1)); }); })});
if (!truthy(v_12311)) {
co_return undefined;
}
(void)({ const Value t13889 = S37_12310; ({ const Value t13890[] = {TX(940), Value((-14.0)), v_12311}; invoke(t13889, NM(884), SITE(8816), t13890, uint32_t(3)); }); });
Value l_12312 = ({ const Value t13891[] = {S37_12310, listed({TX(935), TX(712), TX(935), TX(877)}), ({ const Value t13892 = S37_12310; ({ const Value t13893[] = {Value(3.0), Value(4.0)}; invoke(t13892, NM(901), SITE(8817), t13893, uint32_t(2)); }); }), TX(32), Value(0.8)}; call(G.group_969, undefined, t13891, uint32_t(5)); });
(void)(co_await Each{({ const Value t13894 = S37_12310; ({ Arr* t13895 = array(1); spread(t13895, ({ const Value t13896 = l_12312; ({ const Value t13897[] = {Value(function(w879, "", 2, {v_12311, S37_12310}, 2))}; invoke(t13896, NM(41), SITE(8818), t13897, uint32_t(1)); }); })); const Value t13895r = invoke(t13894, NM(240), SITE(8819), t13895->a, uint32_t(t13895->n)); keep(t13895); t13895r; }); })});
(void)({ const Value t13898 = l_12312; ({ const Value t13899[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t13898, NM(12), SITE(8820), t13899, uint32_t(1)); }); });
for (Walk t13900(l_12312); t13900.next();) { Value a2_12316 = t13900.now();
{
(void)(co_await Each{({ const Value t13901 = a2_12316; ({ const Value t13902[] = {({ const Value t13903 = S37_12310; ({ const Value t13904[] = {TX(941), TX(460), TX(50)}; invoke(t13903, NM(901), SITE(8821), t13904, uint32_t(3)); }); }), ({ const Value t13905 = S37_12310; ({ const Value t13906[] = {Value(2.0), Value(3.0)}; invoke(t13905, NM(97), SITE(8822), t13906, uint32_t(2)); }); })}; invoke(t13901, NM(904), SITE(8823), t13902, uint32_t(2)); }); })});
(void)({ const Value t13907 = S37_12310; ({ const Value t13908[] = {TX(942), Value((-24.0)), a2_12316}; invoke(t13907, NM(884), SITE(8824), t13908, uint32_t(3)); }); });
(void)({ const Value t13909 = TX(537); set(a2_12316, NM(10), t13909, SITE(8825)); t13909; });
(void)({ const Value t13912 = ({ const Value t13910 = S37_12310; ({ const Value t13911[] = {TX(341), TX(943), TX(944), TX(945)}; invoke(t13910, NM(901), SITE(8826), t13911, uint32_t(4)); }); }); set(a2_12316, NM(131), t13912, SITE(8827)); t13912; });
(void)({ const Value t13913 = S37_12310; ({ const Value t13914[] = {({ const Value t13915 = Value(function(w881, "", 0, {a2_12316, S37_12310}, 0)); call(t13915, undefined, nullptr, uint32_t(0)); })}; invoke(t13913, NM(291), SITE(8828), t13914, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t13916 = S37_12310; ({ const Value t13917[] = {Value(function(w882, "", 0, {S37_12310}, 2)), Value(40.0)}; invoke(t13916, NM(917), SITE(8829), t13917, uint32_t(2)); }); })});
(void)({ const Value t13918 = v_12311; invoke(t13918, NM(914), SITE(8830), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t13919 = S37_12310; ({ const Value t13920[] = {Value(1.0)}; invoke(t13919, NM(837), SITE(8831), t13920, uint32_t(1)); }); })});
(void)({ const Value t13921 = v_12311; invoke(t13921, NM(915), SITE(8832), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w878(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g878(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29006
static Sleeper g912(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12369 = c[0]; 
Value o_12370 = ({ const Value t14197 = S37_12369; ({ const Value t14198[] = {TX(750), TX(35)}; invoke(t14197, NM(902), SITE(9019), t14198, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14199 = o_12370; ({ const Value t14200[] = {Value((num(get(S37_12369, NM(0), SITE(9020))) - 2.0)), get(S37_12369, NM(88), SITE(9021))}; invoke(t14199, NM(900), SITE(9022), t14200, uint32_t(2)); }); })});
(void)({ const double t14201 = 1.0; set(o_12370, NM(96), Value(t14201), SITE(9023)); t14201; });
Value c2_12371 = ({ const Value t14202 = S37_12369; ({ const Value t14203[] = {TX(537), add(get(S37_12369, NM(0), SITE(9024)), Value(1.4)), get(S37_12369, NM(88), SITE(9025))}; invoke(t14202, NM(909), SITE(9026), t14203, uint32_t(3)); }); });
{ double i_12372 = 0.0;
for (; (i_12372 < 3.0); (i_12372 = (i_12372 + 1.0))) {
{
(void)(co_await Each{({ const Value t14205 = o_12370; ({ const Value t14206[] = {TX(950), Value(3.0), made(SHAPE(98), {TX(671)})}; invoke(t14205, NM(904), SITE(9027), t14206, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14207 = o_12370; ({ const Value t14208[] = {TX(926), Value(1.2), made(SHAPE(98), {TX(671)})}; invoke(t14207, NM(904), SITE(9028), t14208, uint32_t(3)); }); })});
if ((i_12372 == 2.0)) {
{
(void)({ const Value t14209 = S37_12369; ({ const Value t14210[] = {TX(782), Value((-20.0)), o_12370}; invoke(t14209, NM(884), SITE(9029), t14210, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14211 = o_12370; ({ const Value t14212[] = {TX(782), Value(2.0)}; invoke(t14211, NM(904), SITE(9030), t14212, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t14213 = o_12370; ({ const Value t14214[] = {TX(917), Value(1.3)}; invoke(t14213, NM(904), SITE(9031), t14214, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t14215 = true; set(c2_12371, NM(910), Value(t14215), SITE(9032)); t14215; });
(void)(co_await Each{({ const Value t14216 = o_12370; ({ const Value t14217[] = {Value((-1.0))}; invoke(t14216, NM(906), SITE(9033), t14217, uint32_t(1)); }); })});
co_return undefined;
}
Value w912(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g912(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29081
Value w926(const Call& c) { (void)c;   const Value S37_12394 = c.fn->held_()[0];  Value b_12397 = c[0]; Value i_12398 = c[1]; 
return ({ const Value t14391 = b_12397; ({ const Value t14392[] = {({ Value t14393 = add(get(S37_12394, NM(0), SITE(9138)), Value(1.2)); add(t14393, Value((num(i_12398) * 0.7))); }), get(S37_12394, NM(88), SITE(9139)), made(SHAPE(185), {Value(true)})}; invoke(t14391, NM(900), SITE(9140), t14392, uint32_t(3)); }); });
}
// function 30287
Value w1107(const Call& c) { (void)c;     Value r_12789 = c[0]; 
return Value(({ const bool t17065 = true; set(r_12789, NM(910), Value(t17065), SITE(10957)); t17065; }));
}
// function 30336
static Sleeper g1119(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12790 = c.fn->held_()[0]; const Value i_12815 = c.fn->held_()[1]; const Value a2_12814 = c.fn->held_()[2]; const Value D9_12792 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17270 = S37_12790; ({ const Value t17271[] = {Value((num(i_12815) * 0.5))}; invoke(t17270, NM(837), SITE(11095), t17271, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17272 = a2_12814; ({ const Value t17273[] = {Value((num(D9_12792) - (num(i_12815) * 0.6))), get(G.Z_987, NM(93), SITE(11096)), made(SHAPE(185), {Value(true)})}; invoke(t17272, NM(900), SITE(11097), t17273, uint32_t(3)); }); })});
co_return undefined;
}
Value w1119(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1119(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32091
static Sleeper g1307(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13315 = c[0]; 
Value a2_13316 = ({ const Value t20811 = S37_13315; ({ const Value t20812[] = {({ const Value t20813 = S37_13315; ({ const Value t20814[] = {TX(663), TX(680), TX(709), TX(877)}; invoke(t20813, NM(901), SITE(13428), t20814, uint32_t(4)); }); }), ({ const Value t20815 = S37_13315; ({ const Value t20816[] = {TX(35), TX(32)}; invoke(t20815, NM(901), SITE(13429), t20816, uint32_t(2)); }); })}; invoke(t20811, NM(902), SITE(13430), t20812, uint32_t(2)); }); });
(void)({ const Value t20817 = ({ 0.0; undefined; }); set(a2_13316, NM(10), t20817, SITE(13431)); t20817; });
(void)(co_await Each{({ const Value t20818 = a2_13316; ({ const Value t20819[] = {get(S37_13315, NM(0), SITE(13432)), get(S37_13315, NM(88), SITE(13433)), G.slow_981}; invoke(t20818, NM(900), SITE(13434), t20819, uint32_t(3)); }); })});
Value b_13317 = ({ const Value t20820 = S37_13315; ({ const Value t20821[] = {TX(930), get(S37_13315, NM(0), SITE(13435)), add(get(S37_13315, NM(88), SITE(13436)), Value(0.1)), made(SHAPE(183), {({ const Value t20822 = S37_13315; ({ const Value t20823[] = {TX(1270), TX(340), TX(1271)}; invoke(t20822, NM(901), SITE(13437), t20823, uint32_t(3)); }); })})}; invoke(t20820, NM(909), SITE(13438), t20821, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20824 = a2_13316; ({ const Value t20825[] = {TX(173), Value(1.8)}; invoke(t20824, NM(904), SITE(13439), t20825, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20826 = a2_13316; ({ const Value t20827[] = {TX(620), Value(5.0)}; invoke(t20826, NM(904), SITE(13440), t20827, uint32_t(2)); }); })});
Value t0_13318 = get(S37_13315, NM(104), SITE(13441)); Value T4_13319 = ({ const Value t20828 = S37_13315; ({ const Value t20829[] = {Value(30.0), Value(60.0)}; invoke(t20828, NM(97), SITE(13442), t20829, uint32_t(2)); }); });
while (less(Value((num(get(S37_13315, NM(104), SITE(13443))) - num(t0_13318))), T4_13319, 0)) {
(void)(co_await Each{({ const Value t20830 = a2_13316; ({ const Value t20831[] = {TX(1207), Value(8.0)}; invoke(t20830, NM(904), SITE(13444), t20831, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20832 = a2_13316; ({ const Value t20833[] = {TX(620), Value(3.0)}; invoke(t20832, NM(904), SITE(13445), t20833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20834 = a2_13316; ({ const Value t20835[] = {TX(721), Value(3.3)}; invoke(t20834, NM(904), SITE(13446), t20835, uint32_t(2)); }); })});
(void)({ const bool t20836 = true; set(b_13317, NM(910), Value(t20836), SITE(13447)); t20836; });
(void)(co_await Each{({ const Value t20837 = a2_13316; ({ const Value t20838[] = {Value(0.0), G.slow_981}; invoke(t20837, NM(906), SITE(13448), t20838, uint32_t(2)); }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32387
Value w1335(const Call& c) { (void)c;   const Value more7_13407 = c.fn->held_()[0];   
return ({ const Value t21369 = more7_13407; ({ const Value t21370[] = {Value(function(w1336, "", 1, {}, 2))}; invoke(t21369, NM(276), SITE(13803), t21370, uint32_t(1)); }); });
}
// function 33678
Value w1360(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13518 = c[0]; 
return ({ const Value t21976 = a2_13518; ({ const Value t21977[] = {Value(1.0), G.slow2_997}; invoke(t21976, NM(906), SITE(14174), t21977, uint32_t(2)); }); });
}
// function 33889
Value w1390(const Call& c) { (void)c;     Value a2_13587 = c[0]; 
return ({ const Value t22464 = a2_13587; ({ const Value t22465[] = {TX(722), Value(2.0)}; invoke(t22464, NM(904), SITE(14514), t22465, uint32_t(2)); }); });
}
// function 38918
Value w1515(const Call& c) { (void)c;     Value a2_14477 = c[0]; Value b_14478 = c[1]; 
return add(a2_14477, b_14478);
}
// put6 38984
Value f1521(double dy_14518, double w_14519, Value col_14520, double a2_14521, Value A3_14507, Value c2_14505, Value tone3_14508, Value l_14511, Value n3_14513) { if (missing(a2_14521)) a2_14521 = 1.0; 
(void)({ const double t24671 = (num(A3_14507) * a2_14521); set(c2_14505, NM(163), Value(t24671), SITE(16164)); t24671; });
(void)({ const Value t24673 = ({ const Value t24672[] = {col_14520}; call(tone3_14508, undefined, t24672, uint32_t(1)); }); set(c2_14505, NM(140), t24673, SITE(16165)); t24673; });
(void)({ const double t24674 = w_14519; set(c2_14505, NM(144), Value(t24674), SITE(16166)); t24674; });
(void)f1520(dy_14518, c2_14505, l_14511, n3_14513);
(void)({ const Value t24675 = c2_14505; invoke(t24675, NM(145), SITE(16167), nullptr, uint32_t(0)); });
return undefined;
}
// curve7 41413
Value f1529(Value pts3_14603, Value loop2_14604, Value go4_14553, Value p_14543) { 
Value n3_14605 = lengthOf(pts3_14603, SITE(16280));
if (!truthy(n3_14605)) {
return undefined;
}
Value m3_14607 = (truthy(loop2_14604) ? n3_14605 : Value((num(n3_14605) - 1.0)));

Value s2_14609 = element(pts3_14603, 0.0);
if (truthy(({ const Value t24813 = loop2_14604; !truthy(t24813) ? t24813 : get(s2_14609, NM(108), SITE(16281)); }))) {
{
Value e_14617 = f1530((num(n3_14605) - 1.0), loop2_14604, pts3_14603, n3_14605); double f3_14618 = ({ double t24816 = ({ Value t24814 = get(s2_14609, NM(33), SITE(16282)); (num(t24814) - num(get(e_14617, NM(33), SITE(16283)))); }); std::atan2(t24816, ({ Value t24815 = get(s2_14609, NM(0), SITE(16284)); (num(t24815) - num(get(e_14617, NM(0), SITE(16285)))); })); }); double g_14619 = (({ double t24819 = ({ Value t24817 = get(f1530(1.0, loop2_14604, pts3_14603, n3_14605), NM(33), SITE(16286)); (num(t24817) - num(get(s2_14609, NM(33), SITE(16287)))); }); std::atan2(t24819, ({ Value t24818 = get(f1530(1.0, loop2_14604, pts3_14603, n3_14605), NM(0), SITE(16288)); (num(t24818) - num(get(s2_14609, NM(0), SITE(16289)))); })); }) - f3_14618);
(void)({ Arr* t24820 = array(1); spread(t24820, ({ Value t24829 = f1530(1.0, loop2_14604, pts3_14603, n3_14605); f1531(s2_14609, t24829, ({ double t24827 = (num(get(s2_14609, NM(108), SITE(16290))) * std::fabs(std::tan((std::atan2(std::sin(g_14619), std::cos(g_14619)) / 2.0)))); double t24828 = (0.5 * ({ double t24823 = ({ Value t24821 = get(f1530(1.0, loop2_14604, pts3_14603, n3_14605), NM(0), SITE(16291)); (num(t24821) - num(get(s2_14609, NM(0), SITE(16292)))); }); Jhypot(t24823, ({ Value t24822 = get(f1530(1.0, loop2_14604, pts3_14603, n3_14605), NM(33), SITE(16293)); (num(t24822) - num(get(s2_14609, NM(33), SITE(16294)))); })); })); Jmin(Jmin(t24827, t24828), (0.5 * ({ double t24826 = ({ Value t24824 = get(e_14617, NM(0), SITE(16295)); (num(t24824) - num(get(s2_14609, NM(0), SITE(16296)))); }); Jhypot(t24826, ({ Value t24825 = get(e_14617, NM(33), SITE(16297)); (num(t24825) - num(get(s2_14609, NM(33), SITE(16298)))); })); }))); })); })); const Value t24820r = call(go4_14553, undefined, t24820->a, uint32_t(t24820->n)); keep(t24820); t24820r; });
}
} else {
(void)({ const Value t24830[] = {get(s2_14609, NM(0), SITE(16299)), get(s2_14609, NM(33), SITE(16300))}; call(go4_14553, undefined, t24830, uint32_t(2)); });
}
double i_14610 = 0.0;
if (truthy(({ const Value t24834 = ({ const Value t24831 = loop2_14604; !truthy(t24831) ? t24831 : Value(!truthy(get(s2_14609, NM(110), SITE(16301)))); }); !truthy(t24834) ? t24834 : Value(!truthy(({ const Value t24832 = pts3_14603; ({ const Value t24833[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24832, NM(8), SITE(16302), t24833, uint32_t(1)); }); }))); }))) {
{
(void)f1522(p_14543, ({ Arr* t24835 = array(2); spread(t24835, pts3_14603); t24835->push(s2_14609); Value{t24835}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24836 = loop2_14604; !truthy(t24836) ? t24836 : Value(!truthy(get(s2_14609, NM(110), SITE(16303)))); }))) {
{
while (!truthy(get(element(pts3_14603, i_14610), NM(110), SITE(16304)))) {
(i_14610 = (i_14610 + 1.0));
}
(void)({ const Value t24837 = p_14543; ({ const Value t24838[] = {get(element(pts3_14603, i_14610), NM(0), SITE(16305)), get(element(pts3_14603, i_14610), NM(33), SITE(16306))}; invoke(t24837, NM(148), SITE(16307), t24838, uint32_t(2)); }); });
}
}
{ Value e_14621 = add(Value(i_14610), m3_14607);
for (; less(Value(i_14610), e_14621, 0); ) {
{
Value a2_14622 = f1530(i_14610, loop2_14604, pts3_14603, n3_14605); Value b_14623 = f1530((i_14610 + 1.0), loop2_14604, pts3_14603, n3_14605); Value nxt_14624 = (truthy(({ const Value t24840 = loop2_14604; truthy(t24840) ? t24840 : Value(less(Value((i_14610 + 2.0)), n3_14605, 0)); })) ? f1530((i_14610 + 2.0), loop2_14604, pts3_14603, n3_14605) : null);
if (truthy(get(b_14623, NM(76), SITE(16308)))) {
{
(void)f1523(p_14543, a2_14622, b_14623);
(i_14610 = (i_14610 + 1.0));
continue;
}
}
if (truthy(({ const Value t24841 = get(a2_14622, NM(110), SITE(16309)); !truthy(t24841) ? t24841 : get(b_14623, NM(110), SITE(16310)); }))) {
{
if (truthy(({ const Value t24842 = get(b_14623, NM(108), SITE(16311)); !truthy(t24842) ? t24842 : nxt_14624; }))) {
{
double f3_14626 = ({ double t24845 = ({ Value t24843 = get(b_14623, NM(33), SITE(16312)); (num(t24843) - num(get(a2_14622, NM(33), SITE(16313)))); }); std::atan2(t24845, ({ Value t24844 = get(b_14623, NM(0), SITE(16314)); (num(t24844) - num(get(a2_14622, NM(0), SITE(16315)))); })); });
double g_14627 = (({ double t24848 = ({ Value t24846 = get(nxt_14624, NM(33), SITE(16316)); (num(t24846) - num(get(b_14623, NM(33), SITE(16317)))); }); std::atan2(t24848, ({ Value t24847 = get(nxt_14624, NM(0), SITE(16318)); (num(t24847) - num(get(b_14623, NM(0), SITE(16319)))); })); }) - f3_14626);
(void)(g_14627 = ({ double t24849 = std::sin(g_14627); std::atan2(t24849, std::cos(g_14627)); }));
double m4_14628 = ({ double t24857 = ({ Value t24850 = get(b_14623, NM(108), SITE(16320)); (num(t24850) * std::fabs(std::tan((g_14627 / 2.0)))); }); double t24858 = (0.5 * ({ double t24853 = ({ Value t24851 = get(b_14623, NM(0), SITE(16321)); (num(t24851) - num(get(a2_14622, NM(0), SITE(16322)))); }); Jhypot(t24853, ({ Value t24852 = get(b_14623, NM(33), SITE(16323)); (num(t24852) - num(get(a2_14622, NM(33), SITE(16324)))); })); })); Jmin(Jmin(t24857, t24858), (0.5 * ({ double t24856 = ({ Value t24854 = get(nxt_14624, NM(0), SITE(16325)); (num(t24854) - num(get(b_14623, NM(0), SITE(16326)))); }); Jhypot(t24856, ({ Value t24855 = get(nxt_14624, NM(33), SITE(16327)); (num(t24855) - num(get(b_14623, NM(33), SITE(16328)))); })); }))); }); const Value t24859 = listOf(f1531(b_14623, a2_14622, m4_14628)); Value x_14629 = element(t24859, 0.0); Value y_14630 = element(t24859, 1.0); const Value t24860 = listOf(f1531(b_14623, nxt_14624, m4_14628)); Value u_14631 = element(t24860, 0.0); Value v_14632 = element(t24860, 1.0);
(void)({ const Value t24861 = p_14543; ({ const Value t24862[] = {x_14629, y_14630}; invoke(t24861, NM(147), SITE(16329), t24862, uint32_t(2)); }); });
(void)({ Value t24863 = made(SHAPE(73), {x_14629, y_14630}); f1523(p_14543, t24863, made(SHAPE(293), {u_14631, v_14632, Value(std::tan((g_14627 / 4.0)))})); });
}
} else {
(void)({ const Value t24864 = p_14543; ({ const Value t24865[] = {get(b_14623, NM(0), SITE(16330)), get(b_14623, NM(33), SITE(16331))}; invoke(t24864, NM(147), SITE(16332), t24865, uint32_t(2)); }); });
}
(i_14610 = (i_14610 + 1.0));
continue;
}
}
Value run10_14625 = listed({a2_14622});
do {
(void)({ const Value t24866 = run10_14625; ({ const Value t24867[] = {f1530((i_14610 = (i_14610 + 1.0)), loop2_14604, pts3_14603, n3_14605)}; invoke(t24866, NM(5), SITE(16333), t24867, uint32_t(1)); }); });
} while ((less(Value(i_14610), e_14621, 0) && !truthy(get(f1530(i_14610, loop2_14604, pts3_14603, n3_14605), NM(110), SITE(16334)))));
(void)f1522(p_14543, run10_14625, undefined);
}
} }
return undefined;
}
// mean 44633
double f1668(double i_15792, double j_15793, double r__15745, Value Q_15744) { Globals& G = *now_; 
double a3_15794 = Jmax(0.0, (i_15792 - r__15745)); double b_15795 = Jmin(G.GW_1246, ((i_15792 + r__15745) + 1.0)); double e_15796 = Jmax(0.0, (j_15793 - r__15745)); double g_15797 = Jmin(G.GH_1247, ((j_15793 + r__15745) + 1.0)); double W_2_15798 = (G.GW_1246 + 1.0);
return (num(({ double t27854 = ({ double t27853 = ({ Value t27852 = element(Q_15744, ((g_15797 * W_2_15798) + b_15795)); (num(t27852) - num(element(Q_15744, ((e_15796 * W_2_15798) + b_15795)))); }); (t27853 - num(element(Q_15744, ((g_15797 * W_2_15798) + a3_15794)))); }); add(Value(t27854), element(Q_15744, ((e_15796 * W_2_15798) + a3_15794))); })) / ((b_15795 - a3_15794) * (g_15797 - e_15796)));
}
// plane 49157
Value f1736(Value p_16466, Value s2_16467) { Globals& G = *now_; if (missing(s2_16467)) s2_16467 = Value(object()); 
(void)({ const Value t29027 = p_16466; ({ const Value t29028[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29027, NM(289), SITE(18901), t29028, uint32_t(3)); }); });
(void)({ const Value t29029 = p_16466; ({ const Value t29030[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29031 = p_16466; ({ const Value t29032[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1642)}), listed({Value(0.42), TX(1704)}), listed({Value(0.5), G.NAVY_1407}), listed({Value(1.0), TX(1705)})}; invoke(t29031, NM(201), SITE(18902), t29032, uint32_t(8)); }); })}; invoke(t29029, NM(584), SITE(18903), t29030, uint32_t(2)); }); });
(void)({ const Value t29033 = p_16466; ({ const Value t29034[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1407}; invoke(t29033, NM(584), SITE(18904), t29034, uint32_t(2)); }); });
(void)({ const Value t29035 = p_16466; ({ const Value t29036[] = {TX(1706), TX(1707), G.INK4_1401, Value(0.03)}; invoke(t29035, NM(768), SITE(18905), t29036, uint32_t(4)); }); });
(void)({ const Value t29037 = p_16466; ({ const Value t29038[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1708), Value(0.04)}; invoke(t29037, NM(168), SITE(18906), t29038, uint32_t(3)); }); });
(void)({ const Value t29039 = p_16466; ({ const Value t29040[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1708), Value(0.04)}; invoke(t29039, NM(168), SITE(18907), t29040, uint32_t(3)); }); });
if (truthy(get(s2_16467, NM(350), SITE(18908)))) {
(void)({ const Value t29041 = p_16466; ({ const Value t29042[] = {TX(1709), TX(1710), G.INK4_1401, Value(0.02)}; invoke(t29041, NM(768), SITE(18909), t29042, uint32_t(4)); }); });
}
if (!truthy(get(s2_16467, NM(248), SITE(18910)))) {
{
(void)({ const Value t29043 = p_16466; ({ const Value t29044[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29045 = p_16466; ({ const Value t29046[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1711)}), listed({Value(0.5), TX(1712)}), listed({Value(1.0), TX(1713)})}; invoke(t29045, NM(201), SITE(18911), t29046, uint32_t(7)); }); }), G.INK4_1401, Value(0.16)}; invoke(t29043, NM(108), SITE(18912), t29044, uint32_t(7)); }); });
(void)({ const Value t29047 = p_16466; ({ const Value t29048[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(204), G.INK4_1401, Value(0.05)}; invoke(t29047, NM(108), SITE(18913), t29048, uint32_t(7)); }); });
(void)({ const Value t29049 = p_16466; ({ const Value t29050[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1618), Value(0.0)}; invoke(t29049, NM(108), SITE(18914), t29050, uint32_t(6)); }); });
{ double n3_16468 = 0.0;
for (; (n3_16468 < 5.0); (n3_16468 = (n3_16468 + 1.0))) {
(void)({ const Value t29052 = p_16466; ({ const Value t29053[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_16468 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_16468 * 0.24)))})}), TX(1714), Value(0.008)}; invoke(t29052, NM(168), SITE(18915), t29053, uint32_t(3)); }); });
} }
(void)({ const Value t29054 = p_16466; ({ const Value t29055[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1639)}; invoke(t29054, NM(599), SITE(18916), t29055, uint32_t(5)); }); });
for (Walk t29056(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29056.next();) { const Value t29057 = listOf(t29056.now()); Value a2_16469 = element(t29057, 0.0); Value b_16470 = element(t29057, 1.0); Value c2_16471 = element(t29057, 2.0);
(void)({ const Value t29058 = p_16466; ({ const Value t29059[] = {glue({TX(1715), Value((0.75 + ((num(a2_16469) * num(b_16470)) * 0.5))), TX(190), Value((num(c2_16471) * 0.3)), TX(190), Value((0.75 + ((num(a2_16469) * num(b_16470)) * 0.62))), TX(1508), c2_16471, TX(190), Value((0.75 + ((num(a2_16469) * num(b_16470)) * 0.7))), TX(190), Value((num(c2_16471) - 0.08)), TX(190), Value((0.75 + ((num(a2_16469) * num(b_16470)) * 0.62))), TX(1508), Value((num(c2_16471) * 0.4)), TX(190), Value((0.75 + ((num(a2_16469) * num(b_16470)) * 0.45))), TX(1716)}), TX(1618), G.INK4_1401, Value(0.008)}; invoke(t29058, NM(768), SITE(18917), t29059, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29060 = p_16466; ({ const Value t29061[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1656)}; invoke(t29060, NM(584), SITE(18918), t29061, uint32_t(2)); }); });
for (Walk t29062(listed({listed({Value(0.4), TX(1659)}), listed({Value(0.75), TX(1717)}), listed({Value(1.05), TX(1718)}), listed({Value(0.95), TX(1693)})})); t29062.next();) { const Value t29063 = listOf(t29062.now()); Value y_16472 = element(t29063, 0.0); Value c2_16473 = element(t29063, 1.0);
(void)({ const Value t29064 = p_16466; ({ const Value t29065[] = {glue({TX(1719), y_16472, TX(1720)}), Value(0.0), c2_16473, Value(0.022)}; invoke(t29064, NM(768), SITE(18919), t29065, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29066 = p_16466; ({ const Value t29067[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1712)}; invoke(t29066, NM(584), SITE(18920), t29067, uint32_t(2)); }); });
(void)({ const Value t29068 = p_16466; ({ const Value t29069[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1711)}; invoke(t29068, NM(584), SITE(18921), t29069, uint32_t(2)); }); });
(void)({ const Value t29070 = p_16466; ({ const Value t29071[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1721), Value(0.0)}; invoke(t29070, NM(94), SITE(18922), t29071, uint32_t(5)); }); });
(void)({ const Value t29072 = p_16466; ({ const Value t29073[] = {TX(1722), Value((-5.3)), Value(0.72), Value(0.42), TX(1723)}; invoke(t29072, NM(104), SITE(18923), t29073, uint32_t(5)); }); });
(void)({ const Value t29074 = p_16466; ({ const Value t29075[] = {TX(1724), Value((-3.2)), Value(1.24), Value(0.12), TX(1721)}; invoke(t29074, NM(104), SITE(18924), t29075, uint32_t(5)); }); });
return undefined;
}
Value w1736(const Call& c) { (void)c;  return Value(f1736(c[0], c[1])); }
// cone 51265
Value f1914(Value K_17831, Value x_17832, double y02_17833, double y12_17834, double w0_17835, double w1_17836, Value col_17837, double a2_17838) { 
if ((a2_17838 < 0.008)) {
return undefined;
}
const Value t31388 = K_17831; needObject(t31388); Value c2_17839 = get(t31388, NM(110), SITE(20180)); Value css11_17840 = get(t31388, NM(198), SITE(20181)); Value g_17841 = ({ const Value t31389 = c2_17839; ({ const Value t31390[] = {Value(0.0), Value(y02_17833), Value(0.0), Value(y12_17834)}; invoke(t31389, NM(233), SITE(20182), t31390, uint32_t(4)); }); });
double q2_17842 = ((a2_17838 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31391 = g_17841; ({ const Value t31392[] = {Value(0.0), ({ const Value t31393[] = {col_17837, Value(((a2_17838 * 0.42) * q2_17842))}; call(css11_17840, undefined, t31393, uint32_t(2)); })}; invoke(t31391, NM(234), SITE(20183), t31392, uint32_t(2)); }); });
(void)({ const Value t31394 = g_17841; ({ const Value t31395[] = {Value(0.45), ({ const Value t31396[] = {col_17837, Value(((a2_17838 * 0.26) * q2_17842))}; call(css11_17840, undefined, t31396, uint32_t(2)); })}; invoke(t31394, NM(234), SITE(20184), t31395, uint32_t(2)); }); });
(void)({ const Value t31397 = g_17841; ({ const Value t31398[] = {Value(1.0), ({ const Value t31399[] = {col_17837, Value(((a2_17838 * 0.14) * q2_17842))}; call(css11_17840, undefined, t31399, uint32_t(2)); })}; invoke(t31397, NM(234), SITE(20185), t31398, uint32_t(2)); }); });
(void)({ const Value t31400 = g_17841; set(c2_17839, NM(49), t31400, SITE(20186)); t31400; });
double n3_17843 = ((a2_17838 > 0.04) ? 7.0 : 3.0);
{ double i_17844 = 1.0;
for (; (i_17844 <= n3_17843); (i_17844 = (i_17844 + 1.0))) {
{
double e_17845 = (i_17844 / n3_17843);
(void)({ const Value t31402 = c2_17839; invoke(t31402, NM(141), SITE(20187), nullptr, uint32_t(0)); });
(void)({ const Value t31403 = c2_17839; ({ const Value t31404[] = {Value((num(x_17832) - w0_17835)), Value(y02_17833)}; invoke(t31403, NM(148), SITE(20188), t31404, uint32_t(2)); }); });
(void)({ const Value t31405 = c2_17839; ({ const Value t31406[] = {add(x_17832, Value(w0_17835)), Value(y02_17833)}; invoke(t31405, NM(147), SITE(20189), t31406, uint32_t(2)); }); });
(void)({ const Value t31407 = c2_17839; ({ const Value t31408[] = {add(x_17832, Value((w1_17836 * e_17845))), Value(y12_17834)}; invoke(t31407, NM(147), SITE(20190), t31408, uint32_t(2)); }); });
(void)({ const Value t31409 = c2_17839; ({ const Value t31410[] = {Value((num(x_17832) - (w1_17836 * e_17845))), Value(y12_17834)}; invoke(t31409, NM(147), SITE(20191), t31410, uint32_t(2)); }); });
(void)({ const Value t31411 = c2_17839; invoke(t31411, NM(143), SITE(20192), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lay2 53303
Value f1979(Value n3_18639, Value z_18640, Box* CASTS_17972, Box* c2_17911, Box* ROW6_17973, Box* L3_17968, Box* SUN2_17970, Box* SOFT7_17971, Box* PX_17947, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17972->v, SITE(21916)))) {
return undefined;
}
Value next3_18641 = ({ const Value t34045 = ({ Value t34044 = G.Z3_1538; element(t34044, add(n3_18639, Value(1.0))); }); !t34045.none() ? t34045 : Value((-1000000000.0)); }); Value far6_18642 = ({ const Value t34046 = CASTS_17972->v; ({ const Value t34047[] = {Value(function(w1980, "", 1, {}, 2))}; invoke(t34046, NM(8), SITE(21917), t34047, uint32_t(1)); }); });
if (truthy(far6_18642)) {
{
(void)({ const Value t34048 = c2_17911->v; invoke(t34048, NM(54), SITE(21918), nullptr, uint32_t(0)); });
(void)({ const Value t34049 = c2_17911->v; invoke(t34049, NM(141), SITE(21919), nullptr, uint32_t(0)); });
Value T5_18646 = get(ROW6_17973->v, NM(38), SITE(21920));
(void)call(T5_18646, undefined, nullptr, uint32_t(0));
(void)({ const Value t34050 = c2_17911->v; invoke(t34050, NM(262), SITE(21921), nullptr, uint32_t(0)); });
}
}
Value N8_18643 = ({ const Value t34051 = CASTS_17972->v; ({ const Value t34052[] = {Value(function(w1981, "", 2, {}, 2)), Value(1.0)}; invoke(t34051, NM(478), SITE(21922), t34052, uint32_t(2)); }); });
(void)({ Value t34066 = c2_17911->v; ({ const Value t34065 = ({ const Value t34053[] = {({ const Value t34054[] = {({ const Value t34055[] = {G.BLACK7_1547, G.SKYDARK_1548, get(L3_17968->v, NM(231), SITE(21923))}; call(G.mixc_1469, undefined, t34055, uint32_t(3)); }), get(L3_17968->v, NM(63), SITE(21924)), Value((0.3 * num(get(L3_17968->v, NM(1308), SITE(21925)))))}; call(G.mixc_1469, undefined, t34054, uint32_t(3)); }), ({ const Value t34056[] = {Value(({ double t34064 = ({ double t34063 = ({ double t34059 = (0.3 + (0.16 * num(get(L3_17968->v, NM(1308), SITE(21926))))); (t34059 * ({ double t34058 = (0.8 * num(get(L3_17968->v, NM(1308), SITE(21927)))); Jmax(t34058, ({ double t34057 = (num(get(L3_17968->v, NM(230), SITE(21928))) * 1.5); Jmin(t34057, (0.25 + (0.75 * num(get(L3_17968->v, NM(230), SITE(21929)))))); })); })); }); (t34063 * num(({ const Value t34060[] = {Value(0.62), Value(1.0), Value(({ Value t34062 = get(SUN2_17970->v, NM(168), SITE(21930)); (num(t34062) / num(({ const Value t34061 = get(get(L3_17968->v, NM(1017), SITE(21931)), NM(11), SITE(21932)); truthy(t34061) ? t34061 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t34060, uint32_t(3)); }))); }); (t34064 * num(get(SOFT7_17971->v, NM(174), SITE(21933)))); })), N8_18643}; call(G.each_254, undefined, t34056, uint32_t(2)); })}; call(G.css_1468, undefined, t34053, uint32_t(2)); }); set(t34066, NM(49), t34065, SITE(21934)); t34065; }); });
{ double e_18649 = 0.0;
for (; less(Value(e_18649), N8_18643, 0); (e_18649 = (e_18649 + 1.0))) {
{
(void)({ const Value t34068 = c2_17911->v; invoke(t34068, NM(141), SITE(21935), nullptr, uint32_t(0)); });
for (Walk t34069(CASTS_17972->v); t34069.next();) { Value o_18650 = t34069.now();
{
Value q2_18651 = ({ Value t34071 = get(o_18650, NM(185), SITE(21936)); element(t34071, (equal(N8_18643, lengthOf(get(o_18650, NM(185), SITE(21939)), SITE(21940))) ? e_18649 : double(i32((({ double t34070 = e_18649; (t34070 * num(lengthOf(get(o_18650, NM(185), SITE(21937)), SITE(21938)))); }) / num(N8_18643))) | i32(0.0)))); });
{ double i_18652 = 0.0;
for (; ({ double t34073 = i_18652; less(Value(t34073), lengthOf(q2_18651, SITE(21941)), 0); }); (void)(i_18652 = (i_18652 + 3.0))) {
{
Value x_18653 = ({ Value t34074 = element(q2_18651, i_18652); f2154(t34074, element(q2_18651, (i_18652 + 2.0)), carX_17942, s2_17934, f3_17932, dz_17924); }); double y_18654 = (({ Value t34075 = element(q2_18651, (i_18652 + 1.0)); f2155(t34075, element(q2_18651, (i_18652 + 2.0)), yh_17944, H0_17941, f3_17932, dz_17924); }) + 0.8);
if (truthy(i_18652)) { (void)({ const Value t34076 = c2_17911->v; ({ const Value t34077[] = {x_18653, Value(y_18654)}; invoke(t34076, NM(147), SITE(21942), t34077, uint32_t(2)); }); });
 } else { (void)({ const Value t34078 = c2_17911->v; ({ const Value t34079[] = {x_18653, Value(y_18654)}; invoke(t34078, NM(148), SITE(21943), t34079, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34080 = c2_17911->v; invoke(t34080, NM(146), SITE(21944), nullptr, uint32_t(0)); });
(void)({ const Value t34081 = n3_18639; set(o_18650, NM(1364), t34081, SITE(21945)); t34081; });
}
}
(void)({ const Value t34082 = c2_17911->v; invoke(t34082, NM(143), SITE(21946), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_18642)) {
(void)({ const Value t34083 = c2_17911->v; invoke(t34083, NM(61), SITE(21947), nullptr, uint32_t(0)); });
}
double k2_18644 = 0.0;
for (Walk t34084(CASTS_17972->v); t34084.next();) { Value q2_18655 = t34084.now();
if (less(get(q2_18655, NM(65), SITE(21948)), next3_18641, 0)) {
(void)({ const Value t34086 = q2_18655; put(CASTS_17972->v, Value(({ const double t34085 = k2_18644; k2_18644 = (t34085 + 1.0); t34085; })), t34086); t34086; });
}
}
(void)({ const double t34087 = k2_18644; set(CASTS_17972->v, NM(7), Value(t34087), SITE(21949)); t34087; });
return undefined;
}
// function 59397
Value w2364(const Call& c) { (void)c;   const Value c2_21007 = c.fn->held_()[0];  Value p_21029 = c[0]; Value i_21030 = c[1]; 
return ({ const Value t39563 = c2_21007; const Value t39564 = element(t39563, (truthy(i_21030) ? TX(89) : TX(90))); ({ const Value t39565[] = {element(p_21029, 0.0), element(p_21029, 1.0)}; call(t39564, t39563, t39565, uint32_t(2)); }); });
}
// piece2 62064
Value f2465(double a3_21733, double b_21734, Value K_21707, Value D9_21728, double sh3_21729, Value z_21709, double m3_21724, Value sd_21723, Value i0_21710, Value dx_21713, Value on13_21725, Value css11_21718, Value c2_21717, Value x02_21712, Value SP_21714, Value Y_21715, double st4_21726, Value tone3_21722, Value L3_21720, Value mixc14_21719, Value n3_21708) { Globals& G = *now_; 
double X02_21736 = (num(add(i0_21710, Value(a3_21733))) * num(dx_21713)); double X12_21737 = (num(add(i0_21710, Value(b_21734))) * num(dx_21713)); Value w0_21738 = ({ const Value t41020[] = {Value(X02_21736)}; call(on13_21725, undefined, t41020, uint32_t(1)); }); Value w1_21739 = ({ const Value t41021[] = {Value(X12_21737)}; call(on13_21725, undefined, t41021, uint32_t(1)); }); bool whole2_21740 = (less(w0_21738, Value(0.98), 1) && less(w1_21739, Value(0.98), 1));
double hi_21742 = 1000000000.0;
{ double i_21753 = a3_21733;
for (; (i_21753 <= b_21734); (i_21753 = (i_21753 + 1.0))) {
(void)(hi_21742 = ({ double t41023 = hi_21742; Jmin(t41023, num(element(Y_21715, i_21753))); }));
} }
(void)({ const Value t41024 = c2_21717; invoke(t41024, NM(54), SITE(26207), nullptr, uint32_t(0)); });
(void)({ const Value t41025 = c2_21717; invoke(t41025, NM(141), SITE(26208), nullptr, uint32_t(0)); });
(void)({ const Value t41026 = c2_21717; ({ const Value t41027[] = {add(x02_21712, Value((a3_21733 * num(SP_21714)))), element(Y_21715, a3_21733)}; invoke(t41026, NM(148), SITE(26209), t41027, uint32_t(2)); }); });
{ double i_21754 = (a3_21733 + 1.0);
for (; (i_21754 <= b_21734); (i_21754 = (i_21754 + 1.0))) {
(void)({ const Value t41029 = c2_21717; ({ const Value t41030[] = {add(x02_21712, Value((i_21754 * num(SP_21714)))), element(Y_21715, i_21754)}; invoke(t41029, NM(147), SITE(26210), t41030, uint32_t(2)); }); });
} }
(void)({ const Value t41031 = c2_21717; ({ const Value t41032[] = {add(x02_21712, Value((b_21734 * num(SP_21714)))), add(get(K_21707, NM(266), SITE(26211)), Value(4.0))}; invoke(t41031, NM(147), SITE(26212), t41032, uint32_t(2)); }); });
(void)({ const Value t41033 = c2_21717; ({ const Value t41034[] = {add(x02_21712, Value((a3_21733 * num(SP_21714)))), add(get(K_21707, NM(266), SITE(26213)), Value(4.0))}; invoke(t41033, NM(147), SITE(26214), t41034, uint32_t(2)); }); });
(void)({ const Value t41035 = c2_21717; invoke(t41035, NM(146), SITE(26215), nullptr, uint32_t(0)); });
(void)({ const Value t41036 = c2_21717; invoke(t41036, NM(262), SITE(26216), nullptr, uint32_t(0)); });
{ double e_21755 = 0.0;
for (; ({ double t41038 = e_21755; less(Value(t41038), lengthOf(G.LAYERS2_1854, SITE(26217)), 0); }); (e_21755 = (e_21755 + 1.0))) {
{
const Value t41040 = listOf(({ Value t41039 = G.LAYERS2_1854; element(t41039, e_21755); })); Value h4_21756 = element(t41040, 0.0); Value q2_21757 = element(t41040, 1.0); Value h1_21758 = ({ const Value t41045 = ({ Value t41042; t41042 = ({ const Value t41044 = ({ Value t41043 = G.LAYERS2_1854; element(t41043, (e_21755 + 1.0)); }); if (t41044.none()) goto L41041; element(t41044, 0.0); }); L41041: t41042; }); !t41045.none() ? t41045 : Value(0.0); }); Value y02_21759 = ({ const Value t41046 = K_21707; ({ const Value t41047[] = {add(h4_21756, D9_21728), z_21709}; invoke(t41046, NM(269), SITE(26218), t41047, uint32_t(2)); }); }); Value y12_21760 = ({ const Value t41048 = K_21707; ({ const Value t41049[] = {add(h1_21758, D9_21728), z_21709}; invoke(t41048, NM(269), SITE(26219), t41049, uint32_t(2)); }); });
if (((less(y12_21760, Value((hi_21742 - 6.0)), 0) && ({ double t41050 = e_21755; (t41050 < (num(lengthOf(G.LAYERS2_1854, SITE(26220))) - 1.0)); })) || less(y02_21759, add(get(K_21707, NM(266), SITE(26221)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t41051 = c2_21717; invoke(t41051, NM(141), SITE(26222), nullptr, uint32_t(0)); });
{ double i_21761 = a3_21733;
for (; (i_21761 <= (b_21734 + st4_21726)); (void)(i_21761 = (i_21761 + st4_21726))) {
{
double p_21762 = Jmin(i_21761, b_21734);
(void)({ const Value t41053 = c2_21717; ({ const Value t41054[] = {add(x02_21712, Value((p_21762 * num(SP_21714)))), (truthy(e_21755) ? f2466(p_21762, h4_21756, K_21707, D9_21728, sh3_21729, z_21709, m3_21724, sd_21723, i0_21710, dx_21713) : Value((hi_21742 - 4.0)))}; invoke(t41053, NM(147), SITE(26223), t41054, uint32_t(2)); }); });
}
} }
(void)({ const Value t41055 = c2_21717; ({ const Value t41056[] = {add(x02_21712, Value((b_21734 * num(SP_21714)))), add(get(K_21707, NM(266), SITE(26224)), Value(6.0))}; invoke(t41055, NM(147), SITE(26225), t41056, uint32_t(2)); }); });
(void)({ const Value t41057 = c2_21717; ({ const Value t41058[] = {add(x02_21712, Value((a3_21733 * num(SP_21714)))), add(get(K_21707, NM(266), SITE(26226)), Value(6.0))}; invoke(t41057, NM(147), SITE(26227), t41058, uint32_t(2)); }); });
(void)({ const Value t41059 = c2_21717; invoke(t41059, NM(146), SITE(26228), nullptr, uint32_t(0)); });
(void)({ const Value t41066 = f2467(({ const Value t41060[] = {z_21709, ({ const Value t41061 = K_21707; ({ const Value t41062[] = {({ const Value t41063 = L3_21720; ({ const Value t41064[] = {q2_21757}; invoke(t41063, NM(237), SITE(26229), t41064, uint32_t(1)); }); }), Value((truthy(element(({ Value t41065 = G.LAYERS2_1854; element(t41065, e_21755); }), 2.0)) ? 0.22 : 0.85))}; invoke(t41061, NM(253), SITE(26230), t41062, uint32_t(2)); }); })}; call(tone3_21722, undefined, t41060, uint32_t(2)); }), MISSING, whole2_21740, css11_21718, c2_21717, x02_21712, a3_21733, SP_21714, b_21734, on13_21725, X02_21736, X12_21737); set(c2_21717, NM(49), t41066, SITE(26231)); t41066; });
(void)({ const Value t41067[] = {Value(function(w2468, "", 0, {c2_21717}, 2))}; call(G.row_319, undefined, t41067, uint32_t(1)); });
if (truthy(({ const bool t41069 = ((num(y12_21760) - num(y02_21759)) > 7.0); !t41069 ? Value(t41069) : element(({ Value t41068 = G.LAYERS2_1854; element(t41068, e_21755); }), 2.0); }))) {
{
(void)({ const Value t41070 = c2_21717; invoke(t41070, NM(141), SITE(26232), nullptr, uint32_t(0)); });
for (Walk t41071(listed({Value(0.36), Value(0.7)})); t41071.next();) { Value v_21763 = t41071.now();
{
bool pen7_21764 = false;
{ double i_21765 = a3_21733;
for (; (i_21765 <= (b_21734 + st4_21726)); (void)(i_21765 = (i_21765 + st4_21726))) {
{
double p_21766 = Jmin(i_21765, b_21734);
if (less(({ const Value t41073[] = {sd_21723, Value(({ double t41074 = (1720.0 + e_21755); (t41074 + (num(v_21763) * 10.0)); })), Value(({ double t41075 = (num(add(i0_21710, Value(p_21766))) * num(dx_21713)); (t41075 / (num(z_21709) * 0.06)); }))}; call(G.noise_30, undefined, t41073, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_21764 = false);
continue;
}
}
Value x_21767 = add(x02_21712, Value((p_21766 * num(SP_21714)))); Value y_21768 = ({ const Value t41076[] = {f2466(p_21766, h4_21756, K_21707, D9_21728, sh3_21729, z_21709, m3_21724, sd_21723, i0_21710, dx_21713), y12_21760, v_21763}; call(G.mix_26, undefined, t41076, uint32_t(3)); });
if (pen7_21764) { (void)({ const Value t41077 = c2_21717; ({ const Value t41078[] = {x_21767, y_21768}; invoke(t41077, NM(147), SITE(26233), t41078, uint32_t(2)); }); });
 } else { (void)({ const Value t41079 = c2_21717; ({ const Value t41080[] = {x_21767, y_21768}; invoke(t41079, NM(148), SITE(26234), t41080, uint32_t(2)); }); });
 }
(void)(pen7_21764 = true);
}
} }
}
}
(void)({ const Value t41088 = ({ Value t41087 = ({ const Value t41081[] = {({ const Value t41082[] = {z_21709, ({ const Value t41083 = L3_21720; ({ const Value t41084[] = {q2_21757}; invoke(t41083, NM(237), SITE(26235), t41084, uint32_t(1)); }); })}; call(tone3_21722, undefined, t41082, uint32_t(2)); }), G.BLACK2_277, Value(0.34)}; call(mixc14_21719, undefined, t41081, uint32_t(3)); }); f2467(t41087, (0.34 * (1.0 - num(({ const Value t41085 = K_21707; ({ const Value t41086[] = {z_21709}; invoke(t41085, NM(264), SITE(26236), t41086, uint32_t(1)); }); })))), whole2_21740, css11_21718, c2_21717, x02_21712, a3_21733, SP_21714, b_21734, on13_21725, X02_21736, X12_21737); }); set(c2_21717, NM(140), t41088, SITE(26237)); t41088; });
(void)({ const double t41089 = 0.8; set(c2_21717, NM(144), Value(t41089), SITE(26238)); t41089; });
(void)({ const Value t41090 = c2_21717; invoke(t41090, NM(145), SITE(26239), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_21743 = ({ const Value t41092 = ({ const Value t41091[] = {K_21707}; call(G.sunSide_1757, undefined, t41091, uint32_t(1)); }); truthy(t41092) ? t41092 : Value(1.0); }); double day17_21744 = (0.25 + (0.75 * num(get(L3_21720, NM(231), SITE(26240))))); double hard_21745 = ({ double t41095 = (1.0 - (0.6 * num(({ const Value t41093 = K_21707; ({ const Value t41094[] = {z_21709}; invoke(t41093, NM(264), SITE(26241), t41094, uint32_t(1)); }); })))); (t41095 * (0.35 + (0.65 * num(get(L3_21720, NM(254), SITE(26242)))))); }); Value bound2_21746 = ({ const Value t41096 = G.LAYERS2_1854; ({ const Value t41097[] = {Value(function(w2469, "", 2, {}, 2))}; invoke(t41096, NM(41), SITE(26243), t41097, uint32_t(1)); }); });
(void)({ bound2_21746; undefined; });
for (Walk t41098(listed({listed({Value(((num(z_21709) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_277}), listed({Value(((num(z_21709) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_277}), listed({Value(((num(z_21709) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41098.next();) { const Value t41099 = listOf(t41098.now()); Value w_21771 = element(t41099, 0.0); Value k_21772 = element(t41099, 1.0); Value al_21773 = element(t41099, 2.0); Value col_21774 = element(t41099, 3.0);
{
if (((num(w_21771) * m3_21724) < 3.0)) {
continue;
}

(void)({ const Value t41100 = c2_21717; invoke(t41100, NM(141), SITE(26244), nullptr, uint32_t(0)); });
double p0_21776 = (-1.0);

{ double i_21780 = a3_21733;
for (; (i_21780 <= (b_21734 + 1.0)); (i_21780 = (i_21780 + 1.0))) {
{
bool q2_21781 = ((i_21780 <= b_21734) && (f2471(i_21780, i0_21710, dx_21713, w_21771, sun_21743, k_21772, sd_21723, n3_21708) > 0.16));
if ((q2_21781 && (p0_21776 < 0.0))) {
(void)(p0_21776 = i_21780);
}
if ((q2_21781 || (p0_21776 < 0.0))) {
continue;
}
Value xa_21782 = add(x02_21712, Value((p0_21776 * num(SP_21714)))); Value xb_21783 = add(x02_21712, Value(((i_21780 - 1.0) * num(SP_21714)))); Value r_21784 = ({ const Value t41102[] = {sd_21723, Value(1738.0), add(i0_21710, Value(p0_21776))}; call(G.hash_29, undefined, t41102, uint32_t(3)); }); Value r22_21785 = ({ const Value t41103[] = {sd_21723, Value(1739.0), add(i0_21710, Value(p0_21776))}; call(G.hash_29, undefined, t41103, uint32_t(3)); }); double len_21786 = ({ double t41104 = (((num(z_21709) * 0.05) + 26.0) * m3_21724); (t41104 * (0.5 + ((1.3 * num(r_21784)) * num(r_21784)))); }); double W8_21787 = (num(xb_21783) - num(xa_21782)); double up6_21788 = (len_21786 * (less(w_21771, Value(((num(z_21709) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_21785))));
if ((W8_21787 > 1.0)) {
{
(void)({ const Value t41105 = c2_21717; ({ const Value t41106[] = {xa_21782, Value(((num(element(Y_21715, p0_21776)) - 1.0) + up6_21788))}; invoke(t41105, NM(148), SITE(26245), t41106, uint32_t(2)); }); });
(void)({ const Value t41107 = c2_21717; ({ const Value t41108[] = {xb_21783, Value(((num(element(Y_21715, (i_21780 - 1.0))) - 1.0) + up6_21788))}; invoke(t41107, NM(147), SITE(26246), t41108, uint32_t(2)); }); });
(void)({ const Value t41109 = c2_21717; ({ const Value t41110[] = {add(xb_21783, Value(((W8_21787 * 0.22) * num(sun_21743)))), add(add(element(Y_21715, (i_21780 - 1.0)), Value(up6_21788)), Value((len_21786 * 0.42)))}; invoke(t41109, NM(147), SITE(26247), t41110, uint32_t(2)); }); });
(void)({ const Value t41111 = c2_21717; ({ const Value t41112[] = {Value((num(xb_21783) - (W8_21787 * 0.1))), ({ Value t41113 = add(element(Y_21715, (i_21780 - 1.0)), Value(up6_21788)); add(t41113, Value((len_21786 * (0.7 + (0.3 * num(r22_21785)))))); })}; invoke(t41111, NM(147), SITE(26248), t41112, uint32_t(2)); }); });
(void)({ const Value t41114 = c2_21717; ({ const Value t41115[] = {Value(({ double t41116 = (num(add(xa_21782, xb_21783)) / 2.0); (t41116 + ((W8_21787 * 0.3) * (num(r22_21785) - 0.5))); })), add(add(element(Y_21715, p0_21776), Value(up6_21788)), Value((len_21786 * 1.12)))}; invoke(t41114, NM(147), SITE(26249), t41115, uint32_t(2)); }); });
(void)({ const Value t41117 = c2_21717; ({ const Value t41118[] = {add(xa_21782, Value((W8_21787 * 0.06))), ({ Value t41119 = add(element(Y_21715, p0_21776), Value(up6_21788)); add(t41119, Value((len_21786 * (0.6 + (0.3 * num(r_21784)))))); })}; invoke(t41117, NM(147), SITE(26250), t41118, uint32_t(2)); }); });
(void)({ const Value t41120 = c2_21717; invoke(t41120, NM(146), SITE(26251), nullptr, uint32_t(0)); });
}
}
(void)(p0_21776 = (-1.0));
}
} }
(void)({ const Value t41122 = f2467(col_21774, ({ double t41121 = (num(al_21773) * day17_21744); (t41121 * (truthy(k_21772) ? (hard_21745 * num(get(L3_21720, NM(231), SITE(26252)))) : (0.4 + (0.6 * hard_21745)))); }), whole2_21740, css11_21718, c2_21717, x02_21712, a3_21733, SP_21714, b_21734, on13_21725, X02_21736, X12_21737); set(c2_21717, NM(49), t41122, SITE(26253)); t41122; });
(void)({ const Value t41123 = c2_21717; invoke(t41123, NM(143), SITE(26254), nullptr, uint32_t(0)); });
}
}
if (less(z_21709, Value(5000.0), 0)) {
{
(void)({ const Value t41124 = c2_21717; invoke(t41124, NM(141), SITE(26255), nullptr, uint32_t(0)); });
double G15_21789 = ((num(z_21709) * 0.012) + 3.0);
{ double j_21790 = std::floor((X02_21736 / G15_21789));
for (; (j_21790 < (X12_21737 / G15_21789)); (j_21790 = (j_21790 + 1.0))) {
{
Value r_21791 = ({ const Value t41126[] = {sd_21723, add(Value(1741.0), n3_21708), Value(j_21790)}; call(G.hash_29, undefined, t41126, uint32_t(3)); });
if (less(r_21791, Value(0.7), 1)) {
continue;
}
double X_21792 = (num(add(Value(j_21790), r_21791)) * G15_21789); double i_21793 = Jround(((X_21792 / num(dx_21713)) - num(i0_21710))); Value e_21794 = ({ Value t41128 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t41128, double(i32((num(({ const Value t41127[] = {sd_21723, add(Value(1742.0), n3_21708), Value(j_21790)}; call(G.hash_29, undefined, t41127, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_21793 <= a3_21733) || (i_21793 >= b_21734))) {
continue;
}
double y02_21795 = ({ Value t41129 = element(Y_21715, i_21793); Jmax(num(t41129), num(f2466(i_21793, element(element(G.LAYERS2_1854, e_21794), 0.0), K_21707, D9_21728, sh3_21729, z_21709, m3_21724, sd_21723, i0_21710, dx_21713))); }); Value y12_21796 = ({ const Value t41130 = K_21707; ({ const Value t41131[] = {add(element(({ Value t41132 = G.LAYERS2_1854; element(t41132, add(e_21794, Value(1.0))); }), 0.0), D9_21728), z_21709}; invoke(t41130, NM(269), SITE(26256), t41131, uint32_t(2)); }); });
if (((num(y12_21796) - y02_21795) < 5.0)) {
continue;
}
Value x_21797 = add(x02_21712, Value((i_21793 * num(SP_21714))));
(void)({ const Value t41133 = c2_21717; ({ const Value t41134[] = {x_21797, Value((y02_21795 + 1.0))}; invoke(t41133, NM(148), SITE(26257), t41134, uint32_t(2)); }); });
(void)({ const Value t41135 = c2_21717; ({ const Value t41136[] = {add(x_21797, Value(((num(r_21791) - 0.35) * 3.0))), ({ const Value t41137[] = {Value(y02_21795), y12_21796, Value((0.5 + (0.4 * num(r_21791))))}; call(G.mix_26, undefined, t41137, uint32_t(3)); })}; invoke(t41135, NM(147), SITE(26258), t41136, uint32_t(2)); }); });
}
} }
(void)({ const Value t41139 = f2467(({ const Value t41138[] = {get(L3_21720, NM(63), SITE(26259)), G.BLACK2_277, Value(0.3)}; call(mixc14_21719, undefined, t41138, uint32_t(3)); }), (0.3 * day17_21744), whole2_21740, css11_21718, c2_21717, x02_21712, a3_21733, SP_21714, b_21734, on13_21725, X02_21736, X12_21737); set(c2_21717, NM(140), t41139, SITE(26260)); t41139; });
(void)({ const double t41140 = 0.8; set(c2_21717, NM(144), Value(t41140), SITE(26261)); t41140; });
(void)({ const Value t41141 = c2_21717; invoke(t41141, NM(145), SITE(26262), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41142 = c2_21717; invoke(t41142, NM(61), SITE(26263), nullptr, uint32_t(0)); });
return undefined;
}
// function 67007
Value w2539(const Call& c) { (void)c;   const Value K_22256 = c.fn->held_()[0]; const Value load_22261 = c.fn->held_()[1];  Value P15_22267 = c[0]; 
(void)({ const Value t42231 = P15_22267; ({ const Value t42232[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K_22256, NM(205), SITE(26951)), Value(1.4)}; invoke(t42231, NM(213), SITE(26952), t42232, uint32_t(3)); }); });
(void)({ const Value t42233[] = {P15_22267}; call(load_22261, undefined, t42233, uint32_t(1)); });
return undefined;
}
// r 68416
Value f2559(Value n3_22367, Value world_22345, Box* i_22362) { Globals& G = *now_; 
return ({ const Value t42492[] = {get(world_22345, NM(86), SITE(27092)), add(Value(2200.0), n3_22367), i_22362->v}; call(G.hash_29, undefined, t42492, uint32_t(3)); });
}
Value w2559(const Call& c) { (void)c; const Value world_22345 = c.fn->held_()[0]; Box* i_22362 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2559(c[0], world_22345, i_22362)); }
// karst 70015
Value f2642(Value K_23005, Value n3_23006, Value z_23007, Value i0_23008, Value N8_23009, Value x02_23010, Value dx_23011, Value SP_23012, Value Y_23013, bool isles2_23014, Value stacks2_23015) { Globals& G = *now_; 
const Value t43742 = listOf((truthy(stacks2_23015) ? element(G.STACKS_2112, z_23007) : element(G.KARST_2110, z_23007))); Value G15_23016 = element(t43742, 0.0); Value p_23017 = element(t43742, 1.0); Value lo_23018 = element(t43742, 2.0); Value hi_23019 = element(t43742, 3.0); Value sd_23020 = get(get(K_23005, NM(101), SITE(27898)), NM(86), SITE(27899)); double m3_23021 = ({ Value t43743 = get(K_23005, NM(166), SITE(27900)); (num(t43743) / num(add(z_23007, get(K_23005, NM(257), SITE(27901))))); }); Value sun_23022 = ({ const Value t43744[] = {K_23005}; call(G.sunSide2_2083, undefined, t43744, uint32_t(1)); }); Value l_23023 = Value(array());
{ Box* i_23024 = box(Value((std::floor(((num(i0_23008) * num(dx_23011)) / num(G15_23016))) - 1.0)));
for (bool t43745 = false;; t43745 = true) { if (t43745) { i_23024 = box(i_23024->v); (i_23024->v = Value((num(i_23024->v) + 1.0)));
 } if (!({ Value t43746 = i_23024->v; less(t43746, Value((std::ceil(((num(add(i0_23008, N8_23009)) * num(dx_23011)) / num(G15_23016))) + 1.0)), 2); })) break;
{
Value r_23025 = Value(function(w2643, "r", 1, {sd_23020, n3_23006, Value(reinterpret_cast<uint64_t>(i_23024), 0)}, 2)); double X_23026 = (num(({ Value t43747 = add(i_23024->v, Value(0.1)); add(t43747, Value((0.8 * num(f2643(Value(1.0), sd_23020, n3_23006, i_23024))))); })) * num(G15_23016)); Value a2_23027 = ({ const Value t43748 = get(K_23005, NM(101), SITE(27902)); ({ const Value t43749[] = {Value(X_23026), Value(function(w2644, "", 1, {stacks2_23015, Value(isles2_23014)}, 2))}; invoke(t43748, NM(274), SITE(27903), t43749, uint32_t(2)); }); });
if (((less(f2643(Value(0.0), sd_23020, n3_23006, i_23024), p_23017, 1) || less(a2_23027, Value((truthy(stacks2_23015) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23015) ? less(({ const Value t43750[] = {sd_23020, Value(1911.0), add(Value((X_23026 / 2100.0)), z_23007)}; call(G.noise_30, undefined, t43750, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t43751[] = {sd_23020, Value(X_23026), (isles2_23014 ? Value(0.62) : a2_23027)}; call(G.towering_2111, undefined, t43751, uint32_t(3)); }))))) {
continue;
}
double h4_23028 = ((num(({ const Value t43752[] = {lo_23018, hi_23019, Value(Jpow(num(f2643(Value(3.0), sd_23020, n3_23006, i_23024)), 1.5))}; call(G.mix_26, undefined, t43752, uint32_t(3)); })) * m3_23021) * (isles2_23014 ? 0.8 : 1.0)); Value x_23029 = ({ const Value t43753 = K_23005; ({ const Value t43754[] = {Value(X_23026), z_23007}; invoke(t43753, NM(268), SITE(27904), t43754, uint32_t(2)); }); }); Value y_23030 = (isles2_23014 ? add(({ const Value t43755 = K_23005; ({ const Value t43756[] = {Value(0.0), z_23007}; invoke(t43755, NM(269), SITE(27905), t43756, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23013, ({ const Value t43757[] = {Value(Jround(((num(x_23029) - num(x02_23010)) / num(SP_23012)))), Value(0.0), Value((num(N8_23009) - 1.0))}; call(G.clamp_25, undefined, t43757, uint32_t(3)); })), Value(1.6)));
if ((less(x_23029, Value((num(get(get(K_23005, NM(212), SITE(27906)), NM(0), SITE(27907))) - (h4_23028 * 1.5))), 0) || less(x_23029, add(get(K_23005, NM(272), SITE(27908)), Value((h4_23028 * 1.5))), 1))) {
continue;
}
(void)({ const Value t43758 = l_23023; ({ const Value t43759[] = {listed({x_23029, y_23030, Value(h4_23028), i_23024->v, r_23025})}; invoke(t43758, NM(5), SITE(27909), t43759, uint32_t(1)); }); });
if (less(f2643(Value(6.0), sd_23020, n3_23006, i_23024), Value(0.5), 0)) {
(void)({ const Value t43760 = l_23023; ({ const Value t43761[] = {listed({add(x_23029, Value(({ double t43762 = (h4_23028 * (less(f2643(Value(7.0), sd_23020, n3_23006, i_23024), Value(0.5), 0) ? (-1.0) : 1.0)); (t43762 * (0.5 + (0.3 * num(f2643(Value(8.0), sd_23020, n3_23006, i_23024))))); }))), y_23030, Value((h4_23028 * (0.42 + (0.3 * num(f2643(Value(9.0), sd_23020, n3_23006, i_23024)))))), add(i_23024->v, Value(5000.0)), r_23025})}; invoke(t43760, NM(5), SITE(27910), t43761, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t43763 = l_23023; ({ const Value t43764[] = {Value(function(w2645, "", 2, {}, 2))}; invoke(t43763, NM(21), SITE(27911), t43764, uint32_t(1)); }); });
for (Walk t43765(l_23023); t43765.next();) { const Value t43766 = listOf(t43765.now()); Value x_23035 = element(t43766, 0.0); Value y_23036 = element(t43766, 1.0); Value h4_23037 = element(t43766, 2.0); Value i_23038 = element(t43766, 3.0); Value r_23039 = element(t43766, 4.0);
{
(void)({ double t43769 = (num(h4_23037) * num(({ const Value t43767[] = {Value(0.55), Value(1.25), ({ const Value t43768[] = {i_23038, Value(4.0)}; call(G.hash_29, undefined, t43768, uint32_t(2)); })}; call(G.mix_26, undefined, t43767, uint32_t(3)); }))); f2636(K_23005, x_23035, y_23036, t43769, h4_23037, made(SHAPE(439), {add(Value((num(i_23038) * 31.0)), n3_23006), z_23007, sun_23022, Value(isles2_23014)})); });
if (isles2_23014) {
{
(void)({ Value t43775 = get(K_23005, NM(110), SITE(27918)); ({ const Value t43774 = ({ const Value t43770 = K_23005; ({ const Value t43771[] = {({ const Value t43772 = K_23005; ({ const Value t43773[] = {get(get(K_23005, NM(154), SITE(27912)), NM(204), SITE(27913)), G.WHITE12_2069, Value((0.5 * num(get(get(K_23005, NM(154), SITE(27914)), NM(231), SITE(27915)))))}; invoke(t43772, NM(199), SITE(27916), t43773, uint32_t(3)); }); }), Value(0.35)}; invoke(t43770, NM(198), SITE(27917), t43771, uint32_t(2)); }); }); set(t43775, NM(49), t43774, SITE(27919)); t43774; }); });
(void)({ const Value t43776 = get(K_23005, NM(110), SITE(27920)); ({ const Value t43777[] = {Value((num(x_23035) - (num(h4_23037) * 0.5))), y_23036, h4_23037, Value(0.9)}; invoke(t43776, NM(243), SITE(27921), t43777, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 74300
Value w2789(const Call& c) { (void)c;   const double w_24360 = num(c.fn->held_()[0]); const double h4_24388 = num(c.fn->held_()[1]);  Value __24390 = c[0]; Value e_24391 = c[1]; 
return listed({listed({Value((1.0 + (((w_24360 - 2.0) * num(add(e_24391, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_24360 - 2.0) * num(add(e_24391, Value(1.0)))) / 6.0))), Value(h4_24388)})});
}
// oldbridge 78328
Value f2816(Value K_24632) { Globals& G = *now_; 
const Value t47246 = K_24632; needObject(t47246); Value c2_24633 = get(t47246, NM(110), SITE(29829)); Value css11_24634 = get(t47246, NM(198), SITE(29830)); Value mixc14_24635 = get(t47246, NM(199), SITE(29831)); Value L3_24636 = get(t47246, NM(154), SITE(29832)); Value PX_24637 = get(t47246, NM(268), SITE(29833)); Value PY_24638 = get(t47246, NM(269), SITE(29834)); Value f3_24639 = get(t47246, NM(166), SITE(29835)); Value dz_24640 = get(t47246, NM(257), SITE(29836)); Value box10_24641 = get(t47246, NM(212), SITE(29837)); Value right_24642 = get(t47246, NM(272), SITE(29838)); double z_24643 = 104.0; double m3_24644 = (num(f3_24639) / num(add(Value(z_24643), dz_24640))); double deck4_24645 = 4.6; double G15_24646 = 13.0; Value near__24647 = ({ const Value t47247 = get(K_24632, NM(183), SITE(29839)); ({ const Value t47248[] = {Value(function(w2817, "", 1, {}, 2))}; invoke(t47247, NM(4), SITE(29840), t47248, uint32_t(1)); }); });
if (!truthy(lengthOf(near__24647, SITE(29841)))) {
return undefined;
}
for (Walk t47249(near__24647); t47249.next();) { Value b_24649 = t47249.now();
{
double a0_24650 = ({ Value t47253 = add(get(b_24649, NM(64), SITE(29842)), Value(40.0)); Jmax(num(t47253), (num(({ Value t47252 = get(K_24632, NM(64), SITE(29843)); add(t47252, Value((({ Value t47251 = get(box10_24641, NM(0), SITE(29844)); (num(t47251) - num(({ const Value t47250[] = {get(K_24632, NM(64), SITE(29845)), Value(z_24643)}; call(PX_24637, undefined, t47250, uint32_t(2)); }))); }) / m3_24644))); })) - 20.0)); }); double b0_24651 = ({ double t47256 = (num(get(b_24649, NM(65), SITE(29846))) - 40.0); Jmin(t47256, num(add(({ Value t47255 = get(K_24632, NM(64), SITE(29847)); add(t47255, Value(((num(right_24642) - num(({ const Value t47254[] = {get(K_24632, NM(64), SITE(29848)), Value(z_24643)}; call(PX_24637, undefined, t47254, uint32_t(2)); }))) / m3_24644))); }), Value(20.0)))); });
if ((b0_24651 <= a0_24650)) {
continue;
}
Value gone2_24652 = ({ Value t47259 = get(b_24649, NM(64), SITE(29849)); add(t47259, Value(({ Value t47258 = get(b_24649, NM(11), SITE(29850)); (num(t47258) * (0.38 + (0.24 * num(({ const Value t47257[] = {Value(double(i32(num(get(b_24649, NM(64), SITE(29851)))) | i32(0.0))), Value(9.0)}; call(G.hash_29, undefined, t47257, uint32_t(2)); }))))); }))); }); Value col_24654 = ({ const Value t47260 = K_24632; ({ const Value t47261[] = {Value(z_24643), ({ const Value t47262 = L3_24636; ({ const Value t47263[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t47262, NM(237), SITE(29852), t47263, uint32_t(1)); }); })}; invoke(t47260, NM(256), SITE(29853), t47261, uint32_t(2)); }); }); Value y_24655 = ({ const Value t47264[] = {Value(deck4_24645), Value(z_24643)}; call(PY_24638, undefined, t47264, uint32_t(2)); }); Value y02_24656 = ({ const Value t47265[] = {Value(0.0), Value(z_24643)}; call(PY_24638, undefined, t47265, uint32_t(2)); });
(void)({ const Value t47266 = c2_24633; invoke(t47266, NM(141), SITE(29854), nullptr, uint32_t(0)); });
{ double i_24658 = std::floor((a0_24650 / G15_24646));
for (; (i_24658 <= (b0_24651 / G15_24646)); (i_24658 = (i_24658 + 1.0))) {
{
double X_24659 = (i_24658 * G15_24646);
if ((less(Value(X_24659), add(get(b_24649, NM(64), SITE(29855)), Value(40.0)), 0) || (X_24659 > (num(get(b_24649, NM(65), SITE(29856))) - 40.0)))) {
continue;
}
Value x_24660 = ({ const Value t47268[] = {Value(X_24659), Value(z_24643)}; call(PX_24637, undefined, t47268, uint32_t(2)); }); double w_24661 = (1.5 * m3_24644);
if (!f2818(X_24659, gone2_24652, G15_24646)) {
(void)({ const Value t47269 = c2_24633; ({ const Value t47270[] = {Value((num(x_24660) - (w_24661 / 2.0))), add(y_24655, Value((0.9 * m3_24644))), Value(w_24661), Value(((num(y02_24656) - num(y_24655)) - (0.9 * m3_24644)))}; invoke(t47269, NM(235), SITE(29857), t47270, uint32_t(4)); }); });
} else {
(void)({ const Value t47271 = c2_24633; ({ const Value t47272[] = {Value((num(x_24660) - (w_24661 / 2.0))), add(y_24655, Value((2.6 * m3_24644))), Value(w_24661), Value(((num(y02_24656) - num(y_24655)) - (2.6 * m3_24644)))}; invoke(t47271, NM(235), SITE(29858), t47272, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t47275 = ({ const Value t47273[] = {({ const Value t47274[] = {col_24654, G.BLACK14_2307, Value(0.22)}; call(mixc14_24635, undefined, t47274, uint32_t(3)); })}; call(css11_24634, undefined, t47273, uint32_t(1)); }); set(c2_24633, NM(49), t47275, SITE(29859)); t47275; });
(void)({ const Value t47276 = c2_24633; invoke(t47276, NM(143), SITE(29860), nullptr, uint32_t(0)); });
(void)({ const Value t47278 = ({ const Value t47277[] = {get(K_24632, NM(204), SITE(29861)), Value(0.5)}; call(css11_24634, undefined, t47277, uint32_t(2)); }); set(c2_24633, NM(140), t47278, SITE(29862)); t47278; });
(void)({ const double t47279 = 0.8; set(c2_24633, NM(144), Value(t47279), SITE(29863)); t47279; });
(void)({ const Value t47280 = c2_24633; invoke(t47280, NM(145), SITE(29864), nullptr, uint32_t(0)); });
(void)({ const Value t47281 = c2_24633; invoke(t47281, NM(141), SITE(29865), nullptr, uint32_t(0)); });
for (Walk t47282(listed({listed({Value(a0_24650), Value(Jmin(b0_24651, (num(gone2_24652) - (G15_24646 * 1.5))))}), listed({Value(Jmax(a0_24650, num(add(gone2_24652, Value((G15_24646 * 1.5)))))), Value(b0_24651)})})); t47282.next();) { const Value t47283 = listOf(t47282.now()); Value p_24662 = element(t47283, 0.0); Value q2_24663 = element(t47283, 1.0);
if (less(q2_24663, p_24662, 1)) {
(void)({ const Value t47284 = c2_24633; ({ const Value t47285[] = {({ const Value t47286[] = {p_24662, Value(z_24643)}; call(PX_24637, undefined, t47286, uint32_t(2)); }), y_24655, Value(((num(q2_24663) - num(p_24662)) * m3_24644)), Value((1.0 * m3_24644))}; invoke(t47284, NM(235), SITE(29866), t47285, uint32_t(4)); }); });
}
}
(void)({ const Value t47288 = ({ const Value t47287[] = {col_24654}; call(css11_24634, undefined, t47287, uint32_t(1)); }); set(c2_24633, NM(49), t47288, SITE(29867)); t47288; });
(void)({ const Value t47289 = c2_24633; invoke(t47289, NM(143), SITE(29868), nullptr, uint32_t(0)); });
(void)({ const Value t47290 = c2_24633; invoke(t47290, NM(145), SITE(29869), nullptr, uint32_t(0)); });
(void)({ const Value t47291 = c2_24633; invoke(t47291, NM(141), SITE(29870), nullptr, uint32_t(0)); });
{ double i_24664 = std::floor((a0_24650 / 6.5));
for (; (i_24664 <= (b0_24651 / 6.5)); (i_24664 = (i_24664 + 1.0))) {
{
double X_24665 = (i_24664 * 6.5);
if ((((f2818(X_24665, gone2_24652, G15_24646) || f2818((X_24665 + 6.5), gone2_24652, G15_24646)) || less(Value(X_24665), add(get(b_24649, NM(64), SITE(29871)), Value(40.0)), 0)) || (X_24665 > (num(get(b_24649, NM(65), SITE(29872))) - 46.0)))) {
continue;
}
Value x_24666 = ({ const Value t47293[] = {Value(X_24665), Value(z_24643)}; call(PX_24637, undefined, t47293, uint32_t(2)); }); Value x2_24667 = ({ const Value t47294[] = {Value((X_24665 + 6.5)), Value(z_24643)}; call(PX_24637, undefined, t47294, uint32_t(2)); });
(void)({ const Value t47295 = c2_24633; ({ const Value t47296[] = {x_24666, y_24655}; invoke(t47295, NM(148), SITE(29873), t47296, uint32_t(2)); }); });
(void)({ const Value t47297 = c2_24633; ({ const Value t47298[] = {x_24666, Value((num(y_24655) - (1.1 * m3_24644)))}; invoke(t47297, NM(147), SITE(29874), t47298, uint32_t(2)); }); });
(void)({ const Value t47299 = c2_24633; ({ const Value t47300[] = {x_24666, Value((num(y_24655) - (1.0 * m3_24644)))}; invoke(t47299, NM(148), SITE(29875), t47300, uint32_t(2)); }); });
(void)({ const Value t47301 = c2_24633; ({ const Value t47302[] = {x2_24667, Value((num(y_24655) - (1.0 * m3_24644)))}; invoke(t47301, NM(147), SITE(29876), t47302, uint32_t(2)); }); });
(void)({ const Value t47303 = c2_24633; ({ const Value t47304[] = {x_24666, Value((num(y_24655) - (0.55 * m3_24644)))}; invoke(t47303, NM(148), SITE(29877), t47304, uint32_t(2)); }); });
(void)({ const Value t47305 = c2_24633; ({ const Value t47306[] = {x2_24667, Value((num(y_24655) - (0.55 * m3_24644)))}; invoke(t47305, NM(147), SITE(29878), t47306, uint32_t(2)); }); });
}
} }
(void)({ const Value t47311 = ({ const Value t47307[] = {({ const Value t47308[] = {({ const Value t47309 = L3_24636; ({ const Value t47310[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t47309, NM(237), SITE(29879), t47310, uint32_t(1)); }); }), get(L3_24636, NM(204), SITE(29880)), Value(0.3)}; call(mixc14_24635, undefined, t47308, uint32_t(3)); }), Value(0.75)}; call(css11_24634, undefined, t47307, uint32_t(2)); }); set(c2_24633, NM(140), t47311, SITE(29881)); t47311; });
(void)({ const double t47312 = 0.9; set(c2_24633, NM(144), Value(t47312), SITE(29882)); t47312; });
(void)({ const Value t47313 = c2_24633; invoke(t47313, NM(145), SITE(29883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 80868
Value w2891(const Call& c) { (void)c;   const double x_25377 = num(c.fn->held_()[0]);  Value __25378 = c[0]; Value e_25379 = c[1]; 
return listed({listed({Value(((x_25377 - 0.7) + (num(e_25379) * 0.35))), Value(0.1)}), listed({Value(((x_25377 - 0.7) + (num(e_25379) * 0.35))), Value(2.7)})});
}
// function 86223
Value w3034(const Call& c) { (void)c;     Value p_26368 = c[0]; Value q2_26369 = c[1]; 
return Value(({ Value t51173 = element(q2_26369, 0.0); (num(t51173) - num(element(p_26368, 0.0))); }));
}
// r 86766
Value f3090(double n3_26746, Value Q_26732, Value z_26733, Box* i_26739) { Globals& G = *now_; 
return ({ const Value t52190[] = {get(Q_26732, NM(86), SITE(32761)), Value((7650.0 + n3_26746)), z_26733, i_26739->v}; call(G.hash_29, undefined, t52190, uint32_t(4)); });
}
// y 86867
Value f3099(Value X_26817, Value K_26803, Value Q_26804, double z_26805) { 
return ({ const Value t52409 = K_26803; ({ const Value t52410[] = {add(({ const Value t52411 = Q_26804; ({ const Value t52412[] = {X_26817}; invoke(t52411, NM(342), SITE(32896), t52412, uint32_t(1)); }); }), Value(0.4)), Value(z_26805)}; invoke(t52409, NM(269), SITE(32897), t52410, uint32_t(2)); }); });
}
// bent 87265
Value f3153(double v_27117, double d_27118, double g_27119) { Globals& G = *now_; if (missing(g_27119)) g_27119 = 0.0; 
Value sun_27120 = ({ const Value t52994[] = {Value((-5.2)), ({ const Value t52995[] = {Value(2.4), Value(17.0), Value(g_27119)}; call(G.mix_26, undefined, t52995, uint32_t(3)); }), Value(d_27118)}; call(G.mix_26, undefined, t52994, uint32_t(3)); });
return made(SHAPE(492), {Value(function(w3154, "before", 1, {sun_27120, Value(v_27117)}, 2)), Value(function(w3155, "after", 2, {Value(v_27117), Value(d_27118)}, 0))});
}
// G15 88330
Value f3216(Value X_27679, Value K_27669) { 
return ({ const Value t54249 = get(K_27669, NM(101), SITE(34063)); ({ const Value t54250[] = {X_27679}; invoke(t54249, NM(344), SITE(34064), t54250, uint32_t(1)); }); });
}
// door4 90241
Value f3289(double x_28202, double y_28203, Value P14_28178, Value dark4_28189, Value warm14_28191, Value L3_28184, Value K_28177) { Globals& G = *now_; if (missing(y_28203)) y_28203 = 0.0; 
(void)({ const Value t55366 = P14_28178; ({ const Value t55367[] = {Value((x_28202 - 1.2)), Value(y_28203), Value(2.4), Value(2.9), dark4_28189}; invoke(t55366, NM(212), SITE(34765), t55367, uint32_t(5)); }); });
(void)({ const Value t55368 = P14_28178; ({ const Value t55369[] = {Value((x_28202 - 0.8)), Value((y_28203 + 0.1)), Value(1.6), Value(2.4), warm14_28191}; invoke(t55368, NM(212), SITE(34766), t55369, uint32_t(5)); }); });
if (less(get(L3_28184, NM(189), SITE(34767)), Value(0.02), 1)) {
(void)({ const Value t55370[] = {K_28177, ({ const Value t55371 = P14_28178; ({ const Value t55372[] = {Value(x_28202)}; invoke(t55371, NM(90), SITE(34768), t55372, uint32_t(1)); }); }), ({ const Value t55373 = P14_28178; ({ const Value t55374[] = {Value((y_28203 + 1.6))}; invoke(t55373, NM(207), SITE(34769), t55374, uint32_t(1)); }); }), Value((3.4 * num(get(P14_28178, NM(200), SITE(34770))))), G.WARM20_2726, Value((0.5 * num(get(L3_28184, NM(189), SITE(34771)))))}; call(G.glow2_2080, undefined, t55370, uint32_t(6)); });
}
return undefined;
}
// h4 91336
Value f3320(double e_28491, Value R3_28459, Value land_28453, Value n3_28440, Value K_28439, Value i0_28442) { 
return ({ Value t56006 = get(R3_28459, NM(167), SITE(35143)); element(t56006, ({ const Value t56004 = land_28453; ({ const Value t56005[] = {n3_28440, get(K_28439, NM(166), SITE(35144)), add(i0_28442, Value(e_28491))}; invoke(t56004, NM(1364), SITE(35145), t56005, uint32_t(3)); }); })); });
}
// function 92010
Value w3377(const Call& c) { (void)c;   const Value a2_28906 = c.fn->held_()[0]; const Value w_28907 = c.fn->held_()[1]; const double top2_28918 = num(c.fn->held_()[2]);  Value v_28959 = c[0]; 
return listed({listed({add(a2_28906, Value((num(w_28907) * num(v_28959)))), Value(top2_28918)}), listed({add(a2_28906, Value((num(w_28907) * num(v_28959)))), Value((top2_28918 + 1.3))})});
}
// function 92025
Value w3381(const Call& c) { (void)c;     Value v_28980 = c[0]; 
return Value((num(v_28980) * 0.9));
}
// function 93308
Value w3504(const Call& c) { (void)c;   const double a2_29802 = num(c.fn->held_()[0]); const double w_29797 = num(c.fn->held_()[1]);  Value __29806 = c[0]; Value k_29807 = c[1]; 
return listed({listed({Value((a2_29802 + 0.2)), Value((0.4 + (num(k_29807) * 0.4)))}), listed({Value(((a2_29802 + w_29797) - 0.2)), Value((0.4 + (num(k_29807) * 0.4)))})});
}
// arc 97235
Value w3575(const Call& c) { (void)c; Value self = c.self;  Box* NEW_30332 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_30323 = c.fn->held_()[1];  Value x_30384 = c[0]; Value y_30385 = c[1]; Value r_30386 = c[2]; Value a2_30387 = c[3]; Value b_30388 = c[4]; Value q2_30389 = c[5]; 
(void)({ const Value t60877 = get(get(NEW_30332->v, NM(142), SITE(37560)), NM(81), SITE(37561)); ({ const Value t60878[] = {self, x_30384, y_30385, r_30386, r_30386, Value(0.0), a2_30387, b_30388, q2_30389}; invoke(t60877, NM(280), SITE(37562), t60878, uint32_t(9)); }); });
(void)({ const Value t60879 = get(own8_30323, NM(158), SITE(37563)); ({ const Value t60880[] = {self, x_30384, y_30385, r_30386, a2_30387, b_30388, q2_30389}; invoke(t60879, NM(280), SITE(37564), t60880, uint32_t(7)); }); });
return undefined;
}
// mouth 98539
Value f3647(Value sc_30905, Value L3_30906, Value out9_30907, Value t_30908, Value m3_30909, Value dir_30910) { Globals& G = *now_; 
Value w_30911 = get(sc_30905, NM(30), SITE(37882)); Value B12_30912 = ({ const Value t61522[] = {w_30911, t_30908}; call(G.styleOf_3102, undefined, t61522, uint32_t(2)); }); Value C5_30913 = construct(global(NM(375), SITE(37883)), nullptr, uint32_t(0)); Value P14_30915 = f3648(Value(0.0), C5_30913, sc_30905, m3_30909, dir_30910, out9_30907); double sd_30916 = double(i32(Jround(num(m3_30909))) & i32(1023.0)); Value wall4_30917 = ({ const Value t61523 = sc_30905; ({ const Value t61524[] = {get(B12_30912, NM(317), SITE(37884))}; invoke(t61523, NM(921), SITE(37885), t61524, uint32_t(1)); }); }); Value at14_30918 = Value(function(w3649, "at14", 2, {P14_30915, out9_30907, C5_30913, sc_30905, m3_30909, dir_30910}, 2));
Value A3_30922 = f3645(P14_30915); double l_30923 = (({ double t61525 = (-num(get(P14_30915, NM(1647), SITE(37886)))); (t61525 - G.WING_3087); }) - 0.9); Value r_30924 = add(({ Value t61526 = get(P14_30915, NM(1648), SITE(37887)); add(t61526, Value(G.WING_3087)); }), Value(0.9)); double mid6_30925 = (num(add(Value(l_30923), r_30924)) / 2.0); double wide4_30926 = (num(r_30924) - l_30923);
double half5_30928 = ((num(({ Value t61527 = get(P14_30915, NM(1647), SITE(37888)); add(t61527, get(P14_30915, NM(1648), SITE(37889))); })) / 2.0) + 1.0); double am_30929 = (num(({ double t61528 = (-num(get(P14_30915, NM(1647), SITE(37890)))); add(Value(t61528), get(P14_30915, NM(1648), SITE(37891))); })) / 2.0); double SPRING_30930 = 2.75; double side__30931 = (half5_30928 + (num(get(B12_30912, NM(1652), SITE(37892))) * 0.5));
double top2_30932 = (G.TOP5_3089 + 0.75); Value rows3_30933 = Value(array());
{ Value y_30957 = Value(0.0);
for (; less(y_30957, Value((top2_30932 - 0.02)), 0); (void)(y_30957 = ({ Value t61529 = y_30957; add(t61529, get(B12_30912, NM(1653), SITE(37893))); }))) {
(void)({ const Value t61531 = rows3_30933; ({ const Value t61532[] = {listed({y_30957, Value(Jmin(top2_30932, num(({ Value t61533 = y_30957; add(t61533, get(B12_30912, NM(1653), SITE(37894))); }))))})}; invoke(t61531, NM(5), SITE(37895), t61532, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows3_30933, SITE(37896)), Value(1.0), 1) && ({ double t61535 = ({ Value t61534 = element(element(rows3_30933, (num(lengthOf(rows3_30933, SITE(37897))) - 1.0)), 1.0); (num(t61534) - num(element(element(rows3_30933, (num(lengthOf(rows3_30933, SITE(37898))) - 1.0)), 0.0))); }); (t61535 < (num(get(B12_30912, NM(1653), SITE(37899))) * 0.4)); }))) {
{
(void)({ const double t61536 = top2_30932; put(element(rows3_30933, (num(lengthOf(rows3_30933, SITE(37900))) - 2.0)), Value(1.0), Value(t61536)); t61536; });
(void)({ const Value t61537 = rows3_30933; invoke(t61537, NM(188), SITE(37901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61538 = rows3_30933; ({ const Value t61539[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t61538, NM(956), SITE(37902), t61539, uint32_t(1)); }); });
(void)({ const Value t61540 = rows3_30933; ({ const Value t61541[] = {Value(function(w3654, "", 2, {B12_30912, at14_30918, wall4_30917, Value(l_30923), r_30924, Value(am_30929), Value(side__30931), Value(SPRING_30930), Value(sd_30916), L3_30906}, 2))}; invoke(t61540, NM(12), SITE(37903), t61541, uint32_t(1)); }); });
if (truthy(get(B12_30912, NM(602), SITE(37904)))) {
{
double h4_30978 = Jmin((wide4_30926 * 0.3), 5.0);
(void)({ Value t61546 = ({ const Value t61542[] = {Value((mid6_30925 - h4_30978)), Value(top2_30932)}; call(at14_30918, undefined, t61542, uint32_t(2)); }); Value t61547 = ({ const Value t61543[] = {Value((mid6_30925 + h4_30978)), Value(top2_30932)}; call(at14_30918, undefined, t61543, uint32_t(2)); }); Value t61548 = ({ const Value t61544[] = {Value((mid6_30925 + h4_30978)), Value((top2_30932 + 0.7))}; call(at14_30918, undefined, t61544, uint32_t(2)); }); Value t61549 = ({ const Value t61545[] = {Value((mid6_30925 - h4_30978)), Value((top2_30932 + 0.7))}; call(at14_30918, undefined, t61545, uint32_t(2)); }); f3652(t61546, t61547, t61548, t61549, f3651(wall4_30917, Value(90.0), 0.0, 9.0, B12_30912, sd_30916), L3_30906); });
}
}
double N8_30934 = (num(lengthOf(A3_30922, SITE(37905))) - 1.0); double ef_30936 = ((-0.45) - num(get(B12_30912, NM(906), SITE(37906))));
{ double i_30989 = 0.0;
for (; (i_30989 < N8_30934); (i_30989 = (i_30989 + 1.0))) {
{
const Value t61551 = listOf(element(A3_30922, i_30989)); Value x02_30990 = element(t61551, 0.0); Value y02_30991 = element(t61551, 1.0); const Value t61552 = listOf(element(A3_30922, (i_30989 + 1.0))); Value x12_30992 = element(t61552, 0.0); Value y12_30993 = element(t61552, 1.0); double parts3_30994 = (((i_30989 == 0.0) || (i_30989 == (N8_30934 - 1.0))) ? 3.0 : 1.0);
{ double k_30995 = 0.0;
for (; (k_30995 < parts3_30994); (k_30995 = (k_30995 + 1.0))) {
{
double u0_30996 = (k_30995 / parts3_30994); double u1_30997 = ((k_30995 + 1.0) / parts3_30994); Value a2_30998 = listed({({ const Value t61554[] = {x02_30990, x12_30992, Value(u0_30996)}; call(G.mix_26, undefined, t61554, uint32_t(3)); }), ({ const Value t61555[] = {y02_30991, y12_30993, Value(u0_30996)}; call(G.mix_26, undefined, t61555, uint32_t(3)); })}); Value b_30999 = listed({({ const Value t61556[] = {x02_30990, x12_30992, Value(u1_30997)}; call(G.mix_26, undefined, t61556, uint32_t(3)); }), ({ const Value t61557[] = {y02_30991, y12_30993, Value(u1_30997)}; call(G.mix_26, undefined, t61557, uint32_t(3)); })}); Value oa_31000 = ((parts3_30994 > 1.0) ? listed({({ Value t61559 = element(a2_30998, 0.0); add(t61559, Value(({ double t61558 = (truthy(i_30989) ? 1.0 : (-1.0)); (t61558 * num(get(B12_30912, NM(1652), SITE(37907)))); }))); }), element(a2_30998, 1.0)}) : ({ double t61560 = i_30989; f3657(t61560, get(B12_30912, NM(1652), SITE(37908)), A3_30922, am_30929, half5_30928); })); Value ob_31001 = ((parts3_30994 > 1.0) ? listed({({ Value t61562 = element(b_30999, 0.0); add(t61562, Value(({ double t61561 = (truthy(i_30989) ? 1.0 : (-1.0)); (t61561 * num(get(B12_30912, NM(1652), SITE(37909)))); }))); }), element(b_30999, 1.0)}) : ({ double t61563 = (i_30989 + 1.0); f3657(t61563, get(B12_30912, NM(1652), SITE(37910)), A3_30922, am_30929, half5_30928); })); Value c2_31002 = ({ Value t61567 = ({ const Value t61564 = sc_30905; ({ const Value t61565[] = {get(B12_30912, NM(313), SITE(37911))}; invoke(t61564, NM(921), SITE(37912), t61565, uint32_t(1)); }); }); double t61568 = (60.0 + i_30989); double t61569 = k_30995; f3651(t61567, Value(t61568), t61569, (num(({ Value t61566 = element(a2_30998, 1.0); add(t61566, element(b_30999, 1.0)); })) / 2.0), B12_30912, sd_30916); });
(void)({ Value t61574 = ({ Arr* t61570 = array(2); spread(t61570, a2_30998); t61570->push(Value(ef_30936)); const Value t61570r = call(at14_30918, undefined, t61570->a, uint32_t(t61570->n)); keep(t61570); t61570r; }); Value t61575 = ({ Arr* t61571 = array(2); spread(t61571, b_30999); t61571->push(Value(ef_30936)); const Value t61571r = call(at14_30918, undefined, t61571->a, uint32_t(t61571->n)); keep(t61571); t61571r; }); Value t61576 = ({ Arr* t61572 = array(2); spread(t61572, ob_31001); t61572->push(Value(ef_30936)); const Value t61572r = call(at14_30918, undefined, t61572->a, uint32_t(t61572->n)); keep(t61572); t61572r; }); f3652(t61574, t61575, t61576, ({ Arr* t61573 = array(2); spread(t61573, oa_31000); t61573->push(Value(ef_30936)); const Value t61573r = call(at14_30918, undefined, t61573->a, uint32_t(t61573->n)); keep(t61573); t61573r; }), c2_31002, L3_30906); });
(void)({ Value t61582 = ({ Arr* t61577 = array(2); spread(t61577, oa_31000); t61577->push(Value(ef_30936)); const Value t61577r = call(at14_30918, undefined, t61577->a, uint32_t(t61577->n)); keep(t61577); t61577r; }); Value t61583 = ({ Arr* t61578 = array(2); spread(t61578, ob_31001); t61578->push(Value(ef_30936)); const Value t61578r = call(at14_30918, undefined, t61578->a, uint32_t(t61578->n)); keep(t61578); t61578r; }); Value t61584 = ({ Arr* t61579 = array(1); spread(t61579, ob_31001); const Value t61579r = call(at14_30918, undefined, t61579->a, uint32_t(t61579->n)); keep(t61579); t61579r; }); Value t61585 = ({ Arr* t61580 = array(1); spread(t61580, oa_31000); const Value t61580r = call(at14_30918, undefined, t61580->a, uint32_t(t61580->n)); keep(t61580); t61580r; }); f3652(t61582, t61583, t61584, t61585, ({ const Value t61581[] = {c2_31002, Value(((i_30989 < (N8_30934 / 2.0)) ? 0.92 : 0.74))}; call(G.dim3_3094, undefined, t61581, uint32_t(2)); }), L3_30906); });
(void)({ const Value t61586 = L3_30906; ({ const Value t61587[] = {({ Arr* t61588 = array(2); spread(t61588, a2_30998); t61588->push(Value(ef_30936)); const Value t61588r = call(at14_30918, undefined, t61588->a, uint32_t(t61588->n)); keep(t61588); t61588r; }), ({ Arr* t61589 = array(2); spread(t61589, b_30999); t61589->push(Value(ef_30936)); const Value t61589r = call(at14_30918, undefined, t61589->a, uint32_t(t61589->n)); keep(t61589); t61589r; }), ({ Arr* t61590 = array(2); spread(t61590, b_30999); t61590->push(Value(0.02)); const Value t61590r = call(at14_30918, undefined, t61590->a, uint32_t(t61590->n)); keep(t61590); t61590r; }), ({ Arr* t61591 = array(2); spread(t61591, a2_30998); t61591->push(Value(0.02)); const Value t61591r = call(at14_30918, undefined, t61591->a, uint32_t(t61591->n)); keep(t61591); t61591r; }), ({ const Value t61592[] = {c2_31002, Value((0.55 + (0.1 * double(((i_30989 < 2.0) || (i_30989 > (N8_30934 - 3.0)))))))}; call(G.dim3_3094, undefined, t61592, uint32_t(2)); }), Value(3.0)}; invoke(t61586, NM(1606), SITE(37913), t61587, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B12_30912, NM(179), SITE(37914)))) {
{
double g_31003 = 0.55; double y_31004 = 5.7;
(void)({ Value t61600 = ({ const Value t61593[] = {Value((am_30929 - (g_31003 * 0.8))), Value((y_31004 - 0.12)), Value((ef_30936 - 0.08))}; call(at14_30918, undefined, t61593, uint32_t(3)); }); Value t61601 = ({ const Value t61594[] = {Value((am_30929 + (g_31003 * 0.8))), Value((y_31004 - 0.12)), Value((ef_30936 - 0.08))}; call(at14_30918, undefined, t61594, uint32_t(3)); }); Value t61602 = ({ const Value t61595[] = {Value((am_30929 + (g_31003 * 1.2))), add(add(Value(y_31004), get(B12_30912, NM(1652), SITE(37915))), Value(0.3)), Value((ef_30936 - 0.08))}; call(at14_30918, undefined, t61595, uint32_t(3)); }); Value t61603 = ({ const Value t61596[] = {Value((am_30929 - (g_31003 * 1.2))), add(add(Value(y_31004), get(B12_30912, NM(1652), SITE(37916))), Value(0.3)), Value((ef_30936 - 0.08))}; call(at14_30918, undefined, t61596, uint32_t(3)); }); f3652(t61600, t61601, t61602, t61603, ({ const Value t61597[] = {({ const Value t61598 = sc_30905; ({ const Value t61599[] = {get(B12_30912, NM(313), SITE(37917))}; invoke(t61598, NM(921), SITE(37918), t61599, uint32_t(1)); }); }), Value(1.06)}; call(G.dim3_3094, undefined, t61597, uint32_t(2)); }), L3_30906); });
}
}
if (truthy(get(B12_30912, NM(547), SITE(37919)))) {
{
double y_31005 = 6.55; double g_31006 = Jmin(1.7, (half5_30928 * 0.4));
(void)({ Value t61608 = ({ const Value t61604[] = {Value((am_30929 - g_31006)), Value(y_31005), Value((-0.5))}; call(at14_30918, undefined, t61604, uint32_t(3)); }); Value t61609 = ({ const Value t61605[] = {Value((am_30929 + g_31006)), Value(y_31005), Value((-0.5))}; call(at14_30918, undefined, t61605, uint32_t(3)); }); Value t61610 = ({ const Value t61606[] = {Value((am_30929 + g_31006)), Value((y_31005 + 0.85)), Value((-0.5))}; call(at14_30918, undefined, t61606, uint32_t(3)); }); Value t61611 = ({ const Value t61607[] = {Value((am_30929 - g_31006)), Value((y_31005 + 0.85)), Value((-0.5))}; call(at14_30918, undefined, t61607, uint32_t(3)); }); f3652(t61608, t61609, t61610, t61611, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_30906); });
(void)({ Value t61616 = ({ const Value t61612[] = {Value(((am_30929 - g_31006) + 0.1)), Value((y_31005 + 0.1)), Value((-0.52))}; call(at14_30918, undefined, t61612, uint32_t(3)); }); Value t61617 = ({ const Value t61613[] = {Value(((am_30929 + g_31006) - 0.1)), Value((y_31005 + 0.1)), Value((-0.52))}; call(at14_30918, undefined, t61613, uint32_t(3)); }); Value t61618 = ({ const Value t61614[] = {Value(((am_30929 + g_31006) - 0.1)), Value((y_31005 + 0.75)), Value((-0.52))}; call(at14_30918, undefined, t61614, uint32_t(3)); }); Value t61619 = ({ const Value t61615[] = {Value(((am_30929 - g_31006) + 0.1)), Value((y_31005 + 0.75)), Value((-0.52))}; call(at14_30918, undefined, t61615, uint32_t(3)); }); f3652(t61616, t61617, t61618, t61619, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_30906); });
}
}
Value cap4_30937 = ({ const Value t61620 = sc_30905; ({ const Value t61621[] = {get(B12_30912, NM(570), SITE(37920))}; invoke(t61620, NM(921), SITE(37921), t61621, uint32_t(1)); }); });
if (truthy(get(B12_30912, NM(602), SITE(37922)))) {
{
double h4_31014 = Jmin((wide4_30926 * 0.3), 5.0);
(void)f3658((l_30923 - 0.15), Value((mid6_30925 - h4_31014)), top2_30932, 0.34, cap4_30937, MISSING, MISSING, at14_30918, sc_30905, L3_30906);
(void)f3658((mid6_30925 + h4_31014), add(r_30924, Value(0.15)), top2_30932, 0.34, cap4_30937, MISSING, MISSING, at14_30918, sc_30905, L3_30906);
(void)f3658(((mid6_30925 - h4_31014) - 0.15), Value(((mid6_30925 + h4_31014) + 0.15)), (top2_30932 + 0.7), 0.34, cap4_30937, MISSING, MISSING, at14_30918, sc_30905, L3_30906);
}
} else {
(void)f3658((l_30923 - 0.15), add(r_30924, Value(0.15)), top2_30932, 0.36, cap4_30937, MISSING, MISSING, at14_30918, sc_30905, L3_30906);
}
(void)({ Value t61627 = ({ const Value t61622[] = {Value(l_30923), Value((top2_30932 - 0.32)), Value((-0.47))}; call(at14_30918, undefined, t61622, uint32_t(3)); }); Value t61628 = ({ const Value t61623[] = {r_30924, Value((top2_30932 - 0.32)), Value((-0.47))}; call(at14_30918, undefined, t61623, uint32_t(3)); }); Value t61629 = ({ const Value t61624[] = {r_30924, Value(top2_30932), Value((-0.47))}; call(at14_30918, undefined, t61624, uint32_t(3)); }); Value t61630 = ({ const Value t61625[] = {Value(l_30923), Value(top2_30932), Value((-0.47))}; call(at14_30918, undefined, t61625, uint32_t(3)); }); f3652(t61627, t61628, t61629, t61630, ({ const Value t61626[] = {wall4_30917, Value(0.72)}; call(G.dim3_3094, undefined, t61626, uint32_t(2)); }), L3_30906); });
for (Walk t61631(listed({listed({Value(l_30923), Value(0.8)}), listed({r_30924, Value(0.72)})})); t61631.next();) { const Value t61632 = listOf(t61631.now()); Value x_31015 = element(t61632, 0.0); Value k_31016 = element(t61632, 1.0);
(void)({ Value t61638 = ({ const Value t61633[] = {x_31015, Value((-1.2)), Value(0.6)}; call(at14_30918, undefined, t61633, uint32_t(3)); }); Value t61639 = ({ const Value t61634[] = {x_31015, Value((-1.2))}; call(at14_30918, undefined, t61634, uint32_t(2)); }); Value t61640 = ({ const Value t61635[] = {x_31015, Value(top2_30932)}; call(at14_30918, undefined, t61635, uint32_t(2)); }); Value t61641 = ({ const Value t61636[] = {x_31015, Value(top2_30932), Value(0.6)}; call(at14_30918, undefined, t61636, uint32_t(3)); }); f3652(t61638, t61639, t61640, t61641, ({ const Value t61637[] = {wall4_30917, k_31016}; call(G.dim3_3094, undefined, t61637, uint32_t(2)); }), L3_30906); });
}
Value E2_30939 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3088))});
for (Walk t61642(listed({Value((-1.0)), Value(1.0)})); t61642.next();) { Value side7_31017 = t61642.now();
{
double shade8_31020 = (less(side7_31017, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_31030 = 0.0;
for (; ({ double t61644 = (i_31030 + 1.0); less(Value(t61644), lengthOf(E2_30939, SITE(37923)), 0); }); (i_31030 = (i_31030 + 1.0))) {
{
Value a2_31031 = f3659(element(E2_30939, i_31030), side7_31017, w_30911, C5_30913, sc_30905, m3_30909, dir_30910, out9_30907); Value b_31032 = f3659(element(E2_30939, (i_31030 + 1.0)), side7_31017, w_30911, C5_30913, sc_30905, m3_30909, dir_30910, out9_30907); double H6_31033 = ({ Value t61645 = get(a2_31031, NM(167), SITE(37924)); Jmax(num(t61645), num(get(b_31032, NM(167), SITE(37925)))); }); double n3_31034 = (less(get(B12_30912, NM(872), SITE(37926)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_31035 = 0.0;
for (; (k_31035 < n3_31034); (k_31035 = (k_31035 + 1.0))) {
{
double u_31036 = (k_31035 / n3_31034); double v_31037 = ((k_31035 + 1.0) / n3_31034);
Value y_31039 = Value((-0.6)); double j_31040 = 0.0;
while (less(y_31039, Value(H6_31033), 0)) {
{
Value y12_31046 = (less(y_31039, Value(0.0), 0) ? Value(0.0) : ({ Value t61647 = y_31039; add(t61647, get(B12_30912, NM(1653), SITE(37927))); })); Value ha_31047 = ({ const Value t61648[] = {get(a2_31031, NM(167), SITE(37928)), get(b_31032, NM(167), SITE(37929)), Value(u_31036)}; call(G.mix_26, undefined, t61648, uint32_t(3)); }); Value hb_31048 = ({ const Value t61649[] = {get(a2_31031, NM(167), SITE(37930)), get(b_31032, NM(167), SITE(37931)), Value(v_31037)}; call(G.mix_26, undefined, t61649, uint32_t(3)); });
if (less(y_31039, Value(Jmax(num(ha_31047), num(hb_31048))), 0)) {
(void)({ Value t61655 = f3663(u_31036, y_31039, ha_31047, a2_31031, b_31032, side7_31017, out9_30907); Value t61656 = f3663(v_31037, y_31039, hb_31048, a2_31031, b_31032, side7_31017, out9_30907); Value t61657 = f3663(v_31037, y12_31046, hb_31048, a2_31031, b_31032, side7_31017, out9_30907); Value t61658 = f3663(u_31036, y12_31046, ha_31047, a2_31031, b_31032, side7_31017, out9_30907); f3652(t61655, t61656, t61657, t61658, ({ const Value t61650[] = {({ double t61653 = (120.0 + j_31040); double t61654 = ({ double t61652 = ({ double t61651 = (i_31030 * 2.0); (t61651 + k_31035); }); (t61652 + (less(side7_31017, Value(0.0), 1) ? 50.0 : 0.0)); }); f3651(wall4_30917, Value(t61653), t61654, Jmax(0.0, num(y_31039)), B12_30912, sd_30916); }), Value(shade8_31020)}; call(G.dim3_3094, undefined, t61650, uint32_t(2)); }), L3_30906); });
}
(void)(y_31039 = y12_31046);
(j_31040 = (j_31040 + 1.0));
}
}
}
} }
(void)({ Value t61660 = f3660(a2_31031, get(a2_31031, NM(167), SITE(37932)), (-0.1), side7_31017, out9_30907); Value t61661 = f3660(b_31032, get(b_31032, NM(167), SITE(37933)), (-0.1), side7_31017, out9_30907); Value t61662 = f3660(b_31032, add(get(b_31032, NM(167), SITE(37934)), Value(0.2)), (-0.1), side7_31017, out9_30907); Value t61663 = f3660(a2_31031, add(get(a2_31031, NM(167), SITE(37935)), Value(0.2)), (-0.1), side7_31017, out9_30907); f3652(t61660, t61661, t61662, t61663, ({ const Value t61659[] = {cap4_30937, Value((shade8_31020 + 0.06))}; call(G.dim3_3094, undefined, t61659, uint32_t(2)); }), L3_30906); });
(void)({ Value t61667 = f3660(a2_31031, add(get(a2_31031, NM(167), SITE(37936)), Value(0.2)), (-0.1), side7_31017, out9_30907); Value t61668 = f3660(b_31032, add(get(b_31032, NM(167), SITE(37937)), Value(0.2)), (-0.1), side7_31017, out9_30907); Value t61669 = f3660(b_31032, add(get(b_31032, NM(167), SITE(37938)), Value(0.2)), 0.5, side7_31017, out9_30907); Value t61670 = f3660(a2_31031, add(get(a2_31031, NM(167), SITE(37939)), Value(0.2)), 0.5, side7_31017, out9_30907); f3652(t61667, t61668, t61669, t61670, ({ const Value t61664 = sc_30905; ({ const Value t61665[] = {({ const Value t61666[] = {cap4_30937, Value(1.04)}; call(G.dim3_3094, undefined, t61666, uint32_t(2)); })}; invoke(t61664, NM(253), SITE(37940), t61665, uint32_t(1)); }); }), L3_30906); });
(void)({ Value t61672 = f3660(a2_31031, add(get(a2_31031, NM(167), SITE(37941)), Value(0.2)), 0.5, side7_31017, out9_30907); Value t61673 = f3660(b_31032, add(get(b_31032, NM(167), SITE(37942)), Value(0.2)), 0.5, side7_31017, out9_30907); Value t61674 = f3660(b_31032, Value((num(get(b_31032, NM(167), SITE(37943))) - 0.8)), 0.5, side7_31017, out9_30907); Value t61675 = f3660(a2_31031, Value((num(get(a2_31031, NM(167), SITE(37944))) - 0.8)), 0.5, side7_31017, out9_30907); f3652(t61672, t61673, t61674, t61675, ({ const Value t61671[] = {wall4_30917, Value(0.7)}; call(G.dim3_3094, undefined, t61671, uint32_t(2)); }), L3_30906); });
}
} }
Value z_31021 = f3659(Value((-G.RUN2_3088)), side7_31017, w_30911, C5_30913, sc_30905, m3_30909, dir_30910, out9_30907);
(void)({ Value t61677 = f3660(z_31021, Value((-0.6)), (-0.1), side7_31017, out9_30907); Value t61678 = f3660(z_31021, Value((-0.6)), 0.5, side7_31017, out9_30907); Value t61679 = f3660(z_31021, add(get(z_31021, NM(167), SITE(37945)), Value(0.2)), 0.5, side7_31017, out9_30907); Value t61680 = f3660(z_31021, add(get(z_31021, NM(167), SITE(37946)), Value(0.2)), (-0.1), side7_31017, out9_30907); f3652(t61677, t61678, t61679, t61680, ({ const Value t61676[] = {wall4_30917, Value(0.95)}; call(G.dim3_3094, undefined, t61676, uint32_t(2)); }), L3_30906); });
}
}
(void)({ G.clamp_25; undefined; });
(void)({ G.mixc5_3095; undefined; });
(void)({ G.nearOf_42; undefined; });
(void)({ G.farOf_43; undefined; });
return undefined;
}
// stream4 98765
Value f3679(Value sc_31186, Value L3_31187, Value out9_31188, Value col_31189, Value bank6_31190) { Globals& G = *now_; 
Value w_31191 = get(sc_31186, NM(30), SITE(38049));
for (Walk t61951(({ const Value t61952 = w_31191; ({ const Value t61953[] = {Value((num(get(out9_31188, NM(64), SITE(38050))) - 700.0)), add(({ Value t61954 = get(out9_31188, NM(64), SITE(38051)); add(t61954, get(out9_31188, NM(11), SITE(38052))); }), Value(700.0)), TX(44)}; invoke(t61952, NM(73), SITE(38053), t61953, uint32_t(3)); }); })); t61951.next();) { Value b_31192 = t61951.now();
{
if (truthy(({ const Value t61956 = ({ const bool t61955 = less(get(b_31192, NM(430), SITE(38054)), Value(15.0), 0); t61955 ? Value(t61955) : get(b_31192, NM(350), SITE(38055)); }); truthy(t61956) ? t61956 : get(get(w_31191, NM(63), SITE(38056)), NM(829), SITE(38057)); }))) {
continue;
}
bool dry6_31193 = (equal(get(get(w_31191, NM(63), SITE(38058)), NM(1), SITE(38059)), TX(41)) || equal(get(get(w_31191, NM(63), SITE(38060)), NM(1), SITE(38061)), TX(11))); Value bed3_31194 = (dry6_31193 ? ({ const Value t61959 = ({ const Value t61957[] = {Value((num(({ Value t61958 = get(b_31192, NM(64), SITE(38062)); add(t61958, get(b_31192, NM(65), SITE(38063))); })) / 2.0))}; call(bank6_31190, undefined, t61957, uint32_t(1)); }); ({ const Value t61960[] = {Value(function(w3680, "", 2, {}, 2))}; invoke(t61959, NM(41), SITE(38064), t61960, uint32_t(1)); }); }) : col_31189); double c0_31195 = (num(({ Value t61961 = get(b_31192, NM(64), SITE(38065)); add(t61961, get(b_31192, NM(65), SITE(38066))); })) / 2.0); double turn5_31196 = (less(({ const Value t61962[] = {Value(double(i32(num(get(b_31192, NM(64), SITE(38067)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t61962, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_31200 = listed({Value(38.0)});
while (less(element(Z6_31200, (num(lengthOf(Z6_31200, SITE(38068))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t61963 = Z6_31200; ({ const Value t61964[] = {Value((num(element(Z6_31200, (num(lengthOf(Z6_31200, SITE(38069))) - 1.0))) * 1.09))}; invoke(t61963, NM(5), SITE(38070), t61964, uint32_t(1)); }); });
}
for (Walk t61965(listed({Value((-1.0)), Value(1.0)})); t61965.next();) { Value side7_31213 = t61965.now();
{
Value last3_31214 = null;
{ Box* i_31215 = box(Value(0.0));
for (bool t61966 = false;; t61966 = true) { if (t61966) { i_31215 = box(i_31215->v); (i_31215->v = Value((num(i_31215->v) + 1.0)));
 } if (!({ Value t61967 = i_31215->v; less(t61967, lengthOf(Z6_31200, SITE(38071)), 0); })) break;
{
Value z_31216 = element(Z6_31200, i_31215->v); Value X_31217 = f3682(z_31216, side7_31213, c0_31195, sc_31186, b_31192, turn5_31196);
if (({ Value t61970 = ({ const Value t61968 = get(sc_31186, NM(63), SITE(38072)); ({ const Value t61969[] = {X_31217, z_31216, side7_31213}; invoke(t61968, NM(278), SITE(38073), t61969, uint32_t(3)); }); }); less(t61970, Value((num(get(b_31192, NM(430), SITE(38074))) * 0.45)), 0); })) {
break;
}
if (({ double t61972 = std::fabs(({ double t61971 = (num(X_31217) - num(get(out9_31188, NM(64), SITE(38075)))); (t61971 - (num(get(out9_31188, NM(11), SITE(38076))) / 2.0)); })); (t61972 > ((num(get(out9_31188, NM(11), SITE(38077))) / 2.0) + 60.0)); })) {
{
(void)(last3_31214 = null);
continue;
}
}
Value q2_31218 = ({ const Value t61973 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t61974[] = {Value(function(w3684, "", 1, {X_31217, z_31216, side7_31213, sc_31186, out9_31188}, 2))}; invoke(t61973, NM(41), SITE(38078), t61974, uint32_t(1)); }); }); Value n3_31219 = (({ Value t61977 = add(i_31215->v, Value(1.0)); less(t61977, lengthOf(Z6_31200, SITE(38080)), 0); }) ? ({ const Value t61975 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t61976[] = {Value(function(w3685, "", 1, {z_31216, Z6_31200, Value(reinterpret_cast<uint64_t>(i_31215), 0), side7_31213, Value(c0_31195), sc_31186, b_31192, Value(turn5_31196), out9_31188}, 2))}; invoke(t61975, NM(41), SITE(38079), t61976, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t61978 = sc_31186; ({ const Value t61979[] = {X_31217, z_31216, get(element(q2_31218, 1.0), NM(167), SITE(38081))}; invoke(t61978, NM(1451), SITE(38082), t61979, uint32_t(3)); }); }), null)) {
{
(void)(last3_31214 = null);
continue;
}
}
double y_31220 = (({ Value t61990 = ({ const Value t61980 = global(NM(39), SITE(38083)); ({ Arr* t61981 = array(2); spread(t61981, ({ const Value t61982 = q2_31218; ({ const Value t61983[] = {Value(function(w3686, "", 1, {}, 2))}; invoke(t61982, NM(41), SITE(38084), t61983, uint32_t(1)); }); })); spread(t61981, ({ const Value t61984 = n3_31219; ({ const Value t61985[] = {Value(function(w3687, "", 1, {}, 2))}; invoke(t61984, NM(41), SITE(38085), t61985, uint32_t(1)); }); })); const Value t61981r = invoke(t61980, NM(260), SITE(38086), t61981->a, uint32_t(t61981->n)); keep(t61981); t61981r; }); }); Jmin(num(t61990), num(add(({ const Value t61986 = global(NM(39), SITE(38087)); ({ Arr* t61987 = array(1); spread(t61987, ({ const Value t61988 = q2_31218; ({ const Value t61989[] = {Value(function(w3688, "", 1, {}, 2))}; invoke(t61988, NM(41), SITE(38088), t61989, uint32_t(1)); }); })); const Value t61987r = invoke(t61986, NM(259), SITE(38089), t61987->a, uint32_t(t61987->n)); keep(t61987); t61987r; }); }), Value(3.0)))); }) + 0.2); Value now4_31222 = made(SHAPE(573), {X_31217, Value(y_31220), f3689(element(q2_31218, 1.0), y_31220, out9_31188), f3689(element(q2_31218, 2.0), y_31220, out9_31188), ({ Value t61991 = element(q2_31218, 0.0); f3689(t61991, (num(get(element(q2_31218, 0.0), NM(167), SITE(38090))) - 0.6), out9_31188); }), ({ Value t61992 = element(q2_31218, 3.0); f3689(t61992, (num(get(element(q2_31218, 3.0), NM(167), SITE(38091))) - 0.6), out9_31188); })});
if (truthy(({ const Value t61995 = ({ const Value t61993 = last3_31214; !truthy(t61993) ? t61993 : Value(less(X_31217, get(out9_31188, NM(64), SITE(38092)), 3)); }); !truthy(t61995) ? t61995 : Value(less(X_31217, ({ Value t61994 = get(out9_31188, NM(64), SITE(38093)); add(t61994, get(out9_31188, NM(11), SITE(38094))); }), 0)); }))) {
{

(void)({ const Value t61996 = L3_31187; ({ const Value t61997[] = {get(last3_31214, NM(168), SITE(38095)), get(last3_31214, NM(108), SITE(38096)), get(now4_31222, NM(108), SITE(38097)), get(now4_31222, NM(168), SITE(38098)), bed3_31194, Value((dry6_31193 ? 0.0 : 1.0)), f3690(0.0, X_31217, z_31216), f3690(8.0, X_31217, z_31216), listed({Value((Jmod(num(X_31217), 4000.0) + 8.0)), add(z_31216, Value(9.0))}), listed({Value(Jmod(num(X_31217), 4000.0)), add(z_31216, Value(9.0))})}; invoke(t61996, NM(1606), SITE(38099), t61997, uint32_t(10)); }); });
Value g_31231 = ({ const Value t61998[] = {X_31217}; call(bank6_31190, undefined, t61998, uint32_t(1)); });
(void)({ const Value t61999 = L3_31187; ({ const Value t62000[] = {get(last3_31214, NM(1077), SITE(38100)), get(last3_31214, NM(168), SITE(38101)), get(now4_31222, NM(168), SITE(38102)), get(now4_31222, NM(1077), SITE(38103)), ({ const Value t62001[] = {g_31231, Value(0.92)}; call(G.dim4_3111, undefined, t62001, uint32_t(2)); }), Value(0.0), f3690(0.0, X_31217, z_31216), f3690(5.0, X_31217, z_31216), f3690(5.0, X_31217, z_31216), f3690(0.0, X_31217, z_31216)}; invoke(t61999, NM(1606), SITE(38104), t62000, uint32_t(10)); }); });
(void)({ const Value t62002 = L3_31187; ({ const Value t62003[] = {get(last3_31214, NM(108), SITE(38105)), get(last3_31214, NM(1655), SITE(38106)), get(now4_31222, NM(1655), SITE(38107)), get(now4_31222, NM(108), SITE(38108)), g_31231, Value(0.0), f3690(0.0, X_31217, z_31216), f3690(5.0, X_31217, z_31216), f3690(5.0, X_31217, z_31216), f3690(0.0, X_31217, z_31216)}; invoke(t62002, NM(1606), SITE(38109), t62003, uint32_t(10)); }); });
}
}
(void)(last3_31214 = now4_31222);
}
} }
}
}
}
}
return undefined;
}
// x 101197
double f3746(double k_31645) { 
return ((0.13 * std::sin((k_31645 * 1.7))) - 0.05);
}
// function 103765
Value w3867(const Call& c) { (void)c;     Value a2_32426 = c[0]; Value b_32427 = c[1]; 
return Value((num(a2_32426) - num(b_32427)));
}
// function 103843
Value w3892(const Call& c) { (void)c;   const Value xs_32510 = c.fn->held_()[0];  Value x_32524 = c[0]; Value i_32525 = c[1]; 
return Value((truthy(i_32525) ? (num(x_32524) - num(element(xs_32510, (num(i_32525) - 1.0)))) : 0.0));
}
// b0 103941
Value f3915(Value q2_32629) { 
return (truthy(get(q2_32629, NM(200), SITE(39857))) ? get(get(q2_32629, NM(200), SITE(39853)), NM(76), SITE(39854)) : get(get(q2_32629, NM(64), SITE(39855)), NM(76), SITE(39856)));
}
// function 106135
Value w4126(const Call& c) { (void)c;   const Value near13_33959 = c.fn->held_()[0]; const Value hh_33958 = c.fn->held_()[1]; const double H6_33942 = num(c.fn->held_()[2]); const Value a0_33954 = c.fn->held_()[3]; const Value b0_33955 = c.fn->held_()[4];  Value p_33980 = c[0]; 
return Value((f4119(p_33980, hh_33958, H6_33942, a0_33954, b0_33955) - 0.3));
}
// out9 108678
Value f4240(Value q2_34605, Value sec7_34601) { 
return add(add(TX(1626), ({ const Value t67672 = ({ const Value t67670 = ({ Arr* t67663 = array(2); spread(t67663, ({ const Value t67664 = sec7_34601; ({ const Value t67665[] = {Value(function(w4241, "", 1, {}, 2))}; invoke(t67664, NM(41), SITE(41927), t67665, uint32_t(1)); }); })); spread(t67663, ({ const Value t67668 = ({ const Value t67667 = ({ const Value t67666 = sec7_34601; invoke(t67666, NM(197), SITE(41928), nullptr, uint32_t(0)); }); invoke(t67667, NM(187), SITE(41929), nullptr, uint32_t(0)); }); ({ const Value t67669[] = {Value(function(w4242, "", 1, {}, 2))}; invoke(t67668, NM(41), SITE(41930), t67669, uint32_t(1)); }); })); Value{t67663}; }); ({ const Value t67671[] = {Value(function(w4243, "", 1, {}, 2))}; invoke(t67670, NM(41), SITE(41931), t67671, uint32_t(1)); }); }); ({ const Value t67673[] = {TX(2481)}; invoke(t67672, NM(42), SITE(41932), t67673, uint32_t(1)); }); })), TX(2482));
}
// face4 108967
Value w4292(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_34853 = c.fn->held_()[0]; const Value E2_34614 = c.fn->held_()[1]; const Value len_34625 = c.fn->held_()[2]; const Value big3_34617 = c.fn->held_()[3]; const Value side7_34613 = c.fn->held_()[4]; Box* trim_34616 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_34839 = c.fn->held_()[6]; const Value Hd_34642 = c.fn->held_()[7]; const double zH_34644 = num(c.fn->held_()[8]); const Value uH_34649 = c.fn->held_()[9]; const Value put6_34663 = c.fn->held_()[10]; const Value pz_34850 = c.fn->held_()[11]; const Value py2_34851 = c.fn->held_()[12]; const Value V3_34662 = c.fn->held_()[13]; const double tw_34629 = num(c.fn->held_()[14]); const double kE_34631 = num(c.fn->held_()[15]); const double S37_34619 = num(c.fn->held_()[16]); const double sideY_34628 = num(c.fn->held_()[17]); const double th_34630 = num(c.fn->held_()[18]); const double TT_34621 = num(c.fn->held_()[19]); const double kS_34627 = num(c.fn->held_()[20]);  Value a2_34919 = c[0]; Value b_34920 = c[1]; Value c__34921 = c[2]; Value d_34922 = c[3]; Value na_34923 = c[4]; Value nb_34924 = c[5]; Value nc_34925 = c[6]; Value nd_34926 = c[7]; Value sx_34927 = c[8]; 
Value N8_34928 = ({ const Value t68551[] = {listed({({ Value t68554 = ({ Value t68553 = ({ Value t68552 = element(na_34923, 0.0); add(t68552, element(nb_34924, 0.0)); }); add(t68553, element(nc_34925, 0.0)); }); add(t68554, element(nd_34926, 0.0)); }), ({ Value t68557 = ({ Value t68556 = ({ Value t68555 = element(na_34923, 1.0); add(t68555, element(nb_34924, 1.0)); }); add(t68556, element(nc_34925, 1.0)); }); add(t68557, element(nd_34926, 1.0)); }), ({ Value t68560 = ({ Value t68559 = ({ Value t68558 = element(na_34923, 2.0); add(t68558, element(nb_34924, 2.0)); }); add(t68559, element(nc_34925, 2.0)); }); add(t68560, element(nd_34926, 2.0)); })})}; call(G.norm_3445, undefined, t68551, uint32_t(1)); }); double s2_34929 = std::fabs(num(element(N8_34928, 0.0))); double back5_34930 = (-num(element(N8_34928, 2.0))); Value fore2_34931 = element(N8_34928, 2.0); double y_34932 = (num(({ Value t68563 = ({ Value t68562 = ({ Value t68561 = element(a2_34919, 1.0); add(t68561, element(b_34920, 1.0)); }); add(t68562, element(c__34921, 1.0)); }); add(t68563, element(d_34922, 1.0)); })) / 4.0); Value free4_34933 = ({ const Value t68566 = ({ const Value t68564 = lengthOf(open11_34853, SITE(42404)); !truthy(t68564) ? t68564 : Value((s2_34929 > 0.35)); }); !truthy(t68566) ? t68566 : f4290((num(({ Value t68565 = element(a2_34919, 2.0); add(t68565, element(c__34921, 2.0)); })) / 2.0), y_34932, open11_34853); });
double k_34934 = 0.0; Value f3_34935 = undefined; double mode_34936 = 0.0;
double zm_34937 = (num(({ Value t68567 = element(a2_34919, 2.0); add(t68567, element(c__34921, 2.0)); })) / 2.0); Value g_34938 = get(E2_34614, NM(1757), SITE(42405)); double turn5_34939 = (truthy(({ const Value t68581 = ({ const Value t68580 = ({ const Value t68579 = ({ const Value t68578 = ({ const Value t68577 = g_34938; !truthy(t68577) ? t68577 : Value(less(Value(zm_34937), element(({ const Value t68575 = get(g_34938, NM(6), SITE(42409)); ({ const Value t68576[] = {Value((-1.0))}; invoke(t68575, NM(6), SITE(42410), t68576, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t68578) ? t68578 : Value(less(Value(y_34932), element(get(g_34938, NM(33), SITE(42411)), 0.0), 1)); }); !truthy(t68579) ? t68579 : Value(less(Value(y_34932), element(get(g_34938, NM(33), SITE(42412)), 1.0), 0)); }); !truthy(t68580) ? t68580 : Value(less(element(N8_34928, 1.0), Value(0.92), 0)); }); !truthy(t68581) ? t68581 : Value(less(fore2_34931, Value(0.5), 0)); })) ? ((({ double t68574 = std::fabs(({ Value t68572 = ({ const Value t68568[] = {get(g_34938, NM(6), SITE(42406)), Value(({ Value t68569 = element(a2_34919, 2.0); Jmax(num(t68569), num(element(c__34921, 2.0))); }))}; call(G.line4_3444, undefined, t68568, uint32_t(2)); }); (num(t68572) - num(({ const Value t68570[] = {get(g_34938, NM(6), SITE(42407)), Value(({ Value t68571 = element(a2_34919, 2.0); Jmin(num(t68571), num(element(c__34921, 2.0))); }))}; call(G.line4_3444, undefined, t68570, uint32_t(2)); }))); })); (t68574 > (std::fabs(({ Value t68573 = element(a2_34919, 2.0); (num(t68573) - num(element(c__34921, 2.0))); })) * 0.85)); }) || less(Value(zm_34937), element(element(get(g_34938, NM(6), SITE(42408)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_34939)) {
{
(void)(f3_34935 = ((turn5_34939 == 1.0) ? Value(function(w4293, "", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2)) : Value(function(w4294, "", 1, {Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2))));
(void)(mode_34936 = ((turn5_34939 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t68582 = free4_34933; !truthy(t68582) ? t68582 : Value((s2_34929 > Jmax(back5_34930, num(fore2_34931)))); }))) {
{
(void)(k_34934 = (({ Value t68583 = get(free4_34933, NM(0), SITE(42413)); less(t68583, Value((num(len_34625) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_34935 = Value(function(w4295, "f3", 0, {}, 2)));
}
} else {
if ((((s2_34929 > Jmax(back5_34930, num(fore2_34931))) && (s2_34929 > (truthy(({ const Value t68584 = big3_34617; !truthy(t68584) ? t68584 : lengthOf(open11_34853, SITE(42414)); })) ? 0.62 : 0.35))) && !f4288((num(({ Value t68585 = element(a2_34919, 2.0); add(t68585, element(c__34921, 2.0)); })) / 2.0), y_34932, pz_34850, py2_34851))) {
(void)(f3_34935 = Value(function(w4296, "f3", 1, {Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2)));
} else {
if (less(Value(back5_34930), (less(Value(y_34932), add(({ const Value t68587 = get(E2_34614, NM(636), SITE(42416)); truthy(t68587) ? t68587 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t68586 = get(E2_34614, NM(620), SITE(42415)); truthy(t68586) ? t68586 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_34935 = Value(function(w4297, "f3", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2)));
(void)(mode_34936 = 1.0);
}
} else {
if ((less(fore2_34931, Value((less(Value(y_34932), add(({ const Value t68588 = get(E2_34614, NM(636), SITE(42417)); truthy(t68588) ? t68588 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_34931, Value((num(element(N8_34928, 1.0)) * 0.9)), 1) || less(Value(y_34932), add(({ const Value t68589 = get(E2_34614, NM(636), SITE(42418)); truthy(t68589) ? t68589 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_34935 = Value(function(w4298, "f3", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2)));
(void)(mode_34936 = 2.0);
}
} else {
{
(void)(k_34934 = (truthy(({ const Value t68596 = ({ const Value t68594 = get(side7_34613, NM(248), SITE(42421)); !truthy(t68594) ? t68594 : Value((y_34932 < (num(({ const Value t68593 = get(E2_34614, NM(636), SITE(42422)); truthy(t68593) ? t68593 : Value(90.0); })) * 0.62))); }); truthy(t68596) ? t68596 : Value(less(Value(y_34932), ({ const Value t68595 = get(E2_34614, NM(238), SITE(42423)); truthy(t68595) ? t68595 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t68592 = trim_34616->v; !truthy(t68592) ? t68592 : Value(less(Value(y_34932), ({ const Value t68591 = ({ const Value t68590 = get(E2_34614, NM(477), SITE(42419)); truthy(t68590) ? t68590 : get(E2_34614, NM(636), SITE(42420)); }); truthy(t68591) ? t68591 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_34935 = Value(function(w4299, "f3", 0, {}, 2)));
if (truthy(({ const Value t68602 = ({ const Value t68599 = bay4_34839; !truthy(t68599) ? t68599 : Value(({ double t68598 = (num(({ Value t68597 = element(a2_34919, 2.0); add(t68597, element(c__34921, 2.0)); })) / 2.0); (t68598 > (num(element(bay4_34839, 0.0)) - 2.0)); })); }); !truthy(t68602) ? t68602 : Value(({ double t68601 = (num(({ Value t68600 = element(a2_34919, 2.0); add(t68600, element(c__34921, 2.0)); })) / 2.0); less(Value(t68601), element(bay4_34839, 1.0), 0); })); }))) {
(void)(k_34934 = 4.0);
}
if (truthy(({ const Value t68607 = ({ const Value t68603 = Hd_34642; !truthy(t68603) ? t68603 : Value((k_34934 < 3.0)); }); !truthy(t68607) ? t68607 : Value((({ Value t68604 = element(a2_34919, 2.0); Value t68605 = element(b_34920, 2.0); Value t68606 = element(c__34921, 2.0); Jmin(Jmin(Jmin(num(t68604), num(t68605)), num(t68606)), num(element(d_34922, 2.0))); }) > (zH_34644 - 4.0))); }))) {
{
(void)(k_34934 = (truthy(({ const Value t68609 = trim_34616->v; !truthy(t68609) ? t68609 : Value(less(Value(y_34932), ({ const Value t68608 = get(E2_34614, NM(477), SITE(42424)); truthy(t68608) ? t68608 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_34935 = uH_34649);
}
}
}
}
}
}
}
}
(void)({ sx_34927; undefined; });
Value T4_34940 = listed({listed({a2_34919, na_34923}), listed({b_34920, nb_34924}), listed({c__34921, nc_34925}), listed({a2_34919, na_34923}), listed({c__34921, nc_34925}), listed({d_34922, nd_34926})});
for (Walk t68610((less(sx_34927, Value(0.0), 1) ? T4_34940 : ({ const Value t68612 = T4_34940; invoke(t68612, NM(187), SITE(42425), nullptr, uint32_t(0)); }))); t68610.next();) { const Value t68611 = listOf(t68610.now()); Value p_34946 = element(t68611, 0.0); Value q2_34947 = element(t68611, 1.0);
(void)({ Value t68614 = ({ const Value t68613[] = {p_34946}; call(f3_34935, undefined, t68613, uint32_t(1)); }); double t68615 = k_34934; f4275(p_34946, t68614, Value(t68615), Value(mode_34936), q2_34947, V3_34662, len_34625); });
}
return undefined;
}
// order3 141313
Value f4595(Value songs_36630, Value rnd5_36632) { Globals& G = *now_; 
Value left_36638 = ({ const Value t71618[] = {songs_36630, rnd5_36632}; call(G.mix15_4255, undefined, t71618, uint32_t(2)); }); Value out9_36639 = Value(array());
while (truthy(lengthOf(left_36638, SITE(43933)))) {
{
Value n3_36640 = Value(object()); Value was_36641 = ({ const Value t71619 = out9_36639; ({ const Value t71620[] = {Value((-1.0))}; invoke(t71619, NM(6), SITE(43934), t71620, uint32_t(1)); }); });
for (Walk t71621(left_36638); t71621.next();) { Value q3_36645 = t71621.now();
(void)({ Value t71624 = get(q3_36645, NM(46), SITE(43936)); ({ const Value t71623 = add(({ const Value t71622 = element(n3_36640, get(q3_36645, NM(46), SITE(43935))); truthy(t71622) ? t71622 : Value(0.0); }), Value(1.0)); put(n3_36640, t71624, t71623); t71623; }); });
}
Value must_36642 = ({ const Value t71625 = left_36638; ({ const Value t71626[] = {Value(function(w4596, "", 1, {n3_36640, left_36638}, 2))}; invoke(t71625, NM(4), SITE(43937), t71626, uint32_t(1)); }); }); Value free4_36643 = ({ const Value t71627 = (truthy(lengthOf(must_36642, SITE(43938))) ? must_36642 : left_36638); ({ const Value t71628[] = {Value(function(w4597, "", 1, {was_36641}, 2))}; invoke(t71627, NM(4), SITE(43939), t71628, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_36643, SITE(43940)))) {
return null;
}
Value q2_36644 = ({ const Value t71631 = ({ const Value t71629 = free4_36643; ({ const Value t71630[] = {Value(function(w4598, "", 1, {was_36641}, 2))}; invoke(t71629, NM(332), SITE(43941), t71630, uint32_t(1)); }); }); !t71631.none() ? t71631 : element(free4_36643, 0.0); });
(void)({ const Value t71632 = out9_36639; ({ const Value t71633[] = {element(({ const Value t71634 = left_36638; ({ const Value t71635[] = {({ const Value t71636 = left_36638; ({ const Value t71637[] = {q2_36644}; invoke(t71636, NM(334), SITE(43942), t71637, uint32_t(1)); }); }), Value(1.0)}; invoke(t71634, NM(292), SITE(43943), t71635, uint32_t(2)); }); }), 0.0)}; invoke(t71632, NM(5), SITE(43944), t71633, uint32_t(1)); }); });
}
}
return ((({ Value t71640 = get(element(out9_36639, 0.0), NM(46), SITE(43945)); equal(t71640, get(({ const Value t71638 = out9_36639; ({ const Value t71639[] = {Value((-1.0))}; invoke(t71638, NM(6), SITE(43946), t71639, uint32_t(1)); }); }), NM(46), SITE(43947))); }) && less(lengthOf(out9_36639, SITE(43948)), Value(1.0), 1)) ? null : out9_36639);
}
// function 141911
Value w4607(const Call& c) { (void)c;   const Value x_36665 = c.fn->held_()[0]; const Value l_36676 = c.fn->held_()[1]; const double W8_36674 = num(c.fn->held_()[2]); const double y_36677 = num(c.fn->held_()[3]);  Value s2_36682 = c[0]; Value n3_36683 = c[1]; 
return ({ const Value t71713 = x_36665; ({ const Value t71714[] = {s2_36682, add(l_36676, Value((W8_36674 / 2.0))), Value(((y_36677 + 15.0) + (num(n3_36683) * 14.0)))}; invoke(t71713, NM(53), SITE(43997), t71714, uint32_t(3)); }); });
}
// over21 146249
Value f4630(Value s2_36859, Value k_36860) { 
(void)({ const Value t71916 = ({ const Value t71915 = get(s2_36859, NM(1875), SITE(44260)); Value t71914 = get(t71915, NM(1881), SITE(44258)); if (!truthy(t71914)) { t71914 = Value(array()); set(t71915, NM(1881), t71914, SITE(44259)); } t71914; }); ({ const Value t71917[] = {k_36860}; invoke(t71916, NM(5), SITE(44261), t71917, uint32_t(1)); }); });
(void)({ const Value t71918 = null; set(get(s2_36859, NM(1875), SITE(44262)), NM(1878), t71918, SITE(44263)); t71918; });
return undefined;
}
// function 146103
Value w4697(const Call& c) { (void)c;   Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_37051 = c[0]; 
return ({ const Value t72465 = listed({TX(2650), TX(2651)}); ({ const Value t72466[] = {get(element(FAULTS2_36736->v, f4_37051), NM(1759), SITE(44836))}; invoke(t72465, NM(249), SITE(44837), t72466, uint32_t(1)); }); });
}
// function 146363
Value w4728(const Call& c) { (void)c;   const Value keep4_37125 = c.fn->held_()[0]; Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_37123 = c.fn->held_()[2]; const Value at14_37124 = c.fn->held_()[3];  Value x_37126 = c[0]; 
return made(SHAPE(716), {(truthy(({ const bool t72704 = equal(get(x_37126, NM(1), SITE(45039)), TX(242)); !t72704 ? Value(t72704) : keep4_37125; })) ? get(get(x_37126, NM(619), SITE(45036)), NM(18), SITE(45037)) : get(x_37126, NM(18), SITE(45038))), get(x_37126, NM(60), SITE(45040)), (truthy(({ const Value t72714 = ({ const bool t72713 = equal(get(x_37126, NM(1), SITE(45053)), TX(242)); !t72713 ? Value(t72713) : keep4_37125; }); !truthy(t72714) ? t72714 : Value(!truthy(get(get(x_37126, NM(619), SITE(45054)), NM(1908), SITE(45055)))); })) ? TX(26) : ({ const Value t72711 = ({ const Value t72709 = listed({(truthy(get((truthy(({ const bool t72707 = equal(get(x_37126, NM(1), SITE(45045)), TX(242)); !t72707 ? Value(t72707) : keep4_37125; })) ? get(x_37126, NM(619), SITE(45044)) : x_37126), NM(457), SITE(45046))) ? ({ const Value t72705[] = {get((truthy(({ const bool t72706 = equal(get(x_37126, NM(1), SITE(45042)), TX(242)); !t72706 ? Value(t72706) : keep4_37125; })) ? get(x_37126, NM(619), SITE(45041)) : x_37126), NM(457), SITE(45043))}; call(money2_36766->v, undefined, t72705, uint32_t(1)); }) : TX(26)), f4726(get((truthy(({ const bool t72708 = equal(get(x_37126, NM(1), SITE(45048)), TX(242)); !t72708 ? Value(t72708) : keep4_37125; })) ? get(x_37126, NM(619), SITE(45047)) : x_37126), NM(1908), SITE(45049)))}); ({ const Value t72710[] = {global(NM(481), SITE(45050))}; invoke(t72709, NM(4), SITE(45051), t72710, uint32_t(1)); }); }); ({ const Value t72712[] = {TX(2756)}; invoke(t72711, NM(42), SITE(45052), t72712, uint32_t(1)); }); })), ({ const Value t72715 = done2_37123; ({ const Value t72716[] = {get(x_37126, NM(1), SITE(45056))}; invoke(t72715, NM(249), SITE(45057), t72716, uint32_t(1)); }); }), Value(equal(get(x_37126, NM(1), SITE(45058)), at14_37124))});
}
// simOf 149677
Value f4914(Value s2_37781, Value car3_37782) { Globals& G = *now_; 
Value c2_37783 = ({ Value t74735 = G.CARS4_4412; element(t74735, get(car3_37782, NM(92), SITE(46893))); }); Value t_37784 = ({ Value t74736 = G.TYRES2_4426; element(t74736, get(get(car3_37782, NM(1669), SITE(46894)), NM(9), SITE(46895))); }); Value o_37785 = ({ Value t74741 = G.TYRES2_4426; element(t74741, ({ const Value t74740 = ({ Value t74738; t74738 = ({ const Value t74739 = c2_37783; if (t74739.none()) goto L74737; get(t74739, NM(74), SITE(46896)); }); L74737: t74738; }); truthy(t74740) ? t74740 : TX(2930); })); }); Value f3_37786 = get(car3_37782, NM(1861), SITE(46897));
return made(SHAPE(779), {get(car3_37782, NM(92), SITE(46898)), ({ const Value t74742[] = {get(car3_37782, NM(92), SITE(46899)), ({ const Value t74749 = ({ const Value t74746 = get(car3_37782, NM(1901), SITE(46900)); truthy(t74746) ? t74746 : ({ Value t74744; t74744 = ({ const Value t74745 = get(s2_37781, NM(1985), SITE(46901)); if (t74745.none()) goto L74743; get(t74745, NM(14), SITE(46902)); }); L74743: t74744; }); }); truthy(t74749) ? t74749 : Value(!truthy(({ const Value t74747 = get(s2_37781, NM(1376), SITE(46903)); ({ const Value t74748[] = {Value(function(w4915, "", 1, {car3_37782}, 2))}; invoke(t74747, NM(8), SITE(46904), t74748, uint32_t(1)); }); }))); })}; call(G.ours2_4421, undefined, t74742, uint32_t(2)); }), ({ const Value t74750[] = {car3_37782}; call(G.coatOf_4481, undefined, t74750, uint32_t(1)); }), ({ const Value t74751[] = {car3_37782}; call(G.hornOf_4516, undefined, t74751, uint32_t(1)); }), ({ const Value t74752 = get(car3_37782, NM(420), SITE(46905)); !t74752.none() ? t74752 : null; }), Value(Jround(num(get(car3_37782, NM(1840), SITE(46906))))), Value(Jround(num(get(car3_37782, NM(1860), SITE(46907))))), Value((less(get(car3_37782, NM(1870), SITE(46908)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_37782, NM(1669), SITE(46909)), NM(37), SITE(46910))))), Value(Jround(num(get(car3_37782, NM(1868), SITE(46911))))), ({ const Value t74753[] = {Value(({ double t74761 = ({ double t74756 = (1.0 - (0.06 * (1.0 - (num(get(car3_37782, NM(1840), SITE(46912))) / 100.0)))); (t74756 * num(({ const Value t74754 = f3_37786; ({ const Value t74755[] = {Value(function(w4916, "", 2, {}, 2)), Value(1.0)}; invoke(t74754, NM(478), SITE(46913), t74755, uint32_t(2)); }); }))); }); (t74761 / Jpow(({ Value t74760 = ({ const Value t74757[] = {car3_37782}; call(G.mixPace_4486, undefined, t74757, uint32_t(1)); }); (num(t74760) * (1.0 - ({ double t74759 = G.TRIM2_4523; (t74759 * num(({ const Value t74758 = get(car3_37782, NM(1038), SITE(46914)); truthy(t74758) ? t74758 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4399, undefined, t74753, uint32_t(1)); }), Value((truthy(({ const Value t74762[] = {car3_37782, TX(2655)}; call(G.has6_4473, undefined, t74762, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_37782, NM(1868), SITE(46915)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_37782, NM(562), SITE(46920))) ? (truthy(get(get(car3_37782, NM(562), SITE(46918)), NM(1197), SITE(46919))) ? get(get(car3_37782, NM(562), SITE(46916)), NM(117), SITE(46917)) : TX(3209)) : TX(3210)), ({ const Value t74763[] = {Value(({ double t74766 = ({ double t74765 = ({ Value t74764 = get(t_37784, NM(623), SITE(46921)); (num(t74764) / num(get(o_37785, NM(623), SITE(46922)))); }); (t74765 * (less(get(get(car3_37782, NM(1669), SITE(46923)), NM(37), SITE(46924)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t74766 * (truthy(get(get(car3_37782, NM(511), SITE(46925)), NM(271), SITE(46926))) ? 1.06 : 1.0)); }))}; call(G.r3_4399, undefined, t74763, uint32_t(1)); }), Value((less(get(get(car3_37782, NM(1669), SITE(46927)), NM(37), SITE(46928)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t74775 = get(get(car3_37782, NM(1669), SITE(46932)), NM(9), SITE(46933)); equal(t74775, ({ const Value t74774 = ({ Value t74772; t74772 = ({ const Value t74773 = c2_37783; if (t74773.none()) goto L74771; get(t74773, NM(74), SITE(46934)); }); L74771: t74772; }); truthy(t74774) ? t74774 : TX(2930); })); }) ? Value(0.0) : ({ Value t74770 = made(SHAPE(780), {Value((equal(({ Value t74768; t74768 = ({ const Value t74769 = c2_37783; if (t74769.none()) goto L74767; get(t74769, NM(74), SITE(46929)); }); L74767: t74768; }), TX(2917)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t74770, get(get(car3_37782, NM(1669), SITE(46930)), NM(9), SITE(46931))); })), Value((truthy(get(get(car3_37782, NM(511), SITE(46935)), NM(271), SITE(46936))) ? 1.2 : 1.0)), ({ const Value t74776[] = {Value(({ double t74778 = ({ Value t74777 = get(t_37784, NM(38), SITE(46937)); (num(t74777) / num(get(o_37785, NM(38), SITE(46938)))); }); (t74778 * (truthy(get(get(car3_37782, NM(511), SITE(46939)), NM(271), SITE(46940))) ? 0.98 : 1.0)); }))}; call(G.r3_4399, undefined, t74776, uint32_t(1)); }), get(t_37784, NM(488), SITE(46941)), ({ const Value t74779 = f3_37786; ({ const Value t74780[] = {Value(function(w4917, "", 1, {}, 2))}; invoke(t74779, NM(41), SITE(46942), t74780, uint32_t(1)); }); }), ({ const Value t74781[] = {car3_37782}; call(G.setting_4488, undefined, t74781, uint32_t(1)); }), ({ Obj* t74782 = object(4); t74782->put(NM(2001), Value(0.0)); t74782->put(NM(1863), Value(1.0)); copyInto(t74782, get(car3_37782, NM(162), SITE(46943))); copyInto(t74782, (less(get(car3_37782, NM(656), SITE(46944)), Value(0.0), 1) ? Value(object()) : made(SHAPE(781), {Value(0.0)}))); Value{t74782}; }), ({ Value t74783 = made(SHAPE(782), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t74783, get(get(car3_37782, NM(1669), SITE(46945)), NM(9), SITE(46946))); }), made(SHAPE(783), {Value((truthy(({ const Value t74784[] = {car3_37782, TX(2929)}; call(G.has6_4473, undefined, t74784, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_37782, NM(1840), SITE(46947)))) : Jround(num(get(car3_37782, NM(1840), SITE(46948))))))}), ({ const Value t74785[] = {car3_37782}; call(G.tuneLimits_4601, undefined, t74785, uint32_t(1)); })});
}
Value w4914(const Call& c) { (void)c;  return Value(f4914(c[0], c[1])); }
// function 150079
Value w4938(const Call& c) { (void)c;     Value x_37910 = c[0]; 
return get(x_37910, NM(2002), SITE(47734));
}
// function 150106
Value w4941(const Call& c) { (void)c;     Value x_37917 = c[0]; 
return ({ const Value t75482 = regex(TX(3375), ""); ({ const Value t75483[] = {x_37917}; invoke(t75482, NM(196), SITE(47737), t75483, uint32_t(1)); }); });
}
// wreck 151269
Value w5034(const Call& c) { Globals& G = *now_; (void)c;     Value p_38217 = c[0]; Value x_38218 = c[1]; Value y_38219 = c[2]; Value k_38220 = c[3]; const Value t76468 = listOf(c[4]); Value i_38221 = element(t76468, 0.0); Value coat3_38222 = element(t76468, 1.0); Value u_38223 = element(t76468, 2.0); Value hollow_38224 = c[5]; 
Value A3_38225 = element(G.ART_1168, i_38221); Value n3_38226 = lengthOf(get(A3_38225, NM(557), SITE(48559)), SITE(48560)); Value off3_38227 = (less(u_38223, Value(0.25), 1) ? (less(u_38223, Value(0.5), 1) ? ({ const Value t76469 = get(A3_38225, NM(557), SITE(48561)); ({ const Value t76470[] = {Value(function(w5035, "", 2, {}, 2))}; invoke(t76469, NM(41), SITE(48562), t76470, uint32_t(1)); }); }) : listed({Value((num(n3_38226) - 1.0))})) : null);
(void)({ const Value t76471 = p_38217; ({ const Value t76472[] = {i_38221, x_38218, y_38219, k_38220, made(SHAPE(816), {coat3_38222, Value(1.0), off3_38227, hollow_38224})}; invoke(t76471, NM(912), SITE(48563), t76472, uint32_t(5)); }); });
if (truthy(off3_38227)) {
for (Walk t76473(off3_38227); t76473.next();) { Value q2_38230 = t76473.now();
(void)({ const Value t76474 = p_38217; ({ const Value t76475[] = {Value((num(add(x_38218, Value((num(get(element(get(A3_38225, NM(557), SITE(48564)), q2_38230), NM(0), SITE(48565))) * num(k_38220))))) - 0.02)), y_38219, Value(0.04), Value(((num(get(element(get(A3_38225, NM(557), SITE(48566)), q2_38230), NM(33), SITE(48567))) * num(k_38220)) * 0.8)), TX(3634), Value(0.0)}; invoke(t76474, NM(108), SITE(48568), t76475, uint32_t(6)); }); });
}
}
if (less(u_38223, Value(0.75), 1)) {
(void)({ const Value t76476 = p_38217; ({ const Value t76477[] = {add(x_38218, Value((0.1 * num(k_38220)))), add(y_38219, Value((0.3 * num(k_38220)))), Value((0.5 * num(k_38220))), Value((0.5 * num(k_38220))), TX(3635), Value(0.0)}; invoke(t76476, NM(108), SITE(48569), t76477, uint32_t(6)); }); });
}
return undefined;
}
// still5 151322
Value f5039(Value x_38249, Value V3_38250, Value P14_38251, Value s2_38252) { Globals& G = *now_; 
const Value t76505 = V3_38250; needObject(t76505); Value k_38253 = get(t76505, NM(117), SITE(48586)); Value X_38254 = get(t76505, NM(90), SITE(48587)); Value g_38255 = get(t76505, NM(33), SITE(48588)); Value w_38256 = get(t76505, NM(30), SITE(48589)); Value h4_38257 = get(t76505, NM(167), SITE(48590)); Value B12_38258 = get(V3_38250, NM(67), SITE(48591)); Value p_38259 = ({ const Value t76506[] = {x_38249, k_38253}; construct(G.Pen2_1336, t76506, uint32_t(2)); }); Value R3_38260 = ({ const Value t76507[] = {Value(11.0)}; call(G.rng2_4659, undefined, t76507, uint32_t(1)); }); double top2_38261 = ({ double t76508 = (num(g_38255) - (0.42 * num(k_38253))); (t76508 - (G.HIGH4_4657 * num(k_38253))); }); double y02_38262 = Jmax(0.0, top2_38261);
Value G15_38263 = undefined;
(void)({ const Value t76509 = TX(3660); set(x_38249, NM(49), t76509, SITE(48592)); t76509; });
(void)({ const Value t76510 = x_38249; ({ const Value t76511[] = {Value(0.0), Value(0.0), w_38256, B12_38258}; invoke(t76510, NM(243), SITE(48593), t76511, uint32_t(4)); }); });
double bh_38264 = (0.075 * num(k_38253)); double bw_38265 = (0.25 * num(k_38253)); double rows3_38266 = std::ceil(((num(B12_38258) - y02_38262) / bh_38264));
{ double r_38269 = 0.0;
for (; (r_38269 < rows3_38266); (r_38269 = (r_38269 + 1.0))) {
{ double q2_38270 = (-1.0);
for (; ({ double t76514 = (q2_38270 * bw_38265); less(Value(t76514), add(w_38256, Value(bw_38265)), 0); }); (q2_38270 = (q2_38270 + 1.0))) {
{
double a2_38271 = ({ double t76515 = (q2_38270 * bw_38265); (t76515 + (truthy(double(i32(r_38269) & i32(1.0))) ? (bw_38265 / 2.0) : 0.0)); }); double b_38272 = (num(B12_38258) - ((r_38269 + 1.0) * bh_38264)); Value u_38273 = call(R3_38260, undefined, nullptr, uint32_t(0)); bool low9_38274 = ((r_38269 * 0.075) < 1.24);
(void)({ const Value t76516 = (low9_38274 ? glue({TX(2389), Value(double(i32((52.0 + (num(u_38273) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_38273) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_38273) * 12.0))) | i32(0.0))), TX(76)}) : glue({TX(2389), Value(double(i32((104.0 + (num(u_38273) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_38273) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_38273) * 16.0))) | i32(0.0))), TX(76)})); set(x_38249, NM(49), t76516, SITE(48594)); t76516; });
(void)({ const Value t76517 = x_38249; ({ const Value t76518[] = {Value((a2_38271 + 0.5)), Value((b_38272 + 0.5)), Value((bw_38265 - 1.0)), Value((bh_38264 - 1.0))}; invoke(t76517, NM(243), SITE(48595), t76518, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t76519 = TX(3661); set(x_38249, NM(49), t76519, SITE(48596)); t76519; });
(void)({ const Value t76520 = x_38249; ({ const Value t76521[] = {Value(0.0), Value((num(B12_38258) - (1.24 * num(k_38253)))), w_38256, Value(Jmax(1.0, (0.012 * num(k_38253))))}; invoke(t76520, NM(243), SITE(48597), t76521, uint32_t(4)); }); });
(void)(G15_38263 = ({ const Value t76522 = x_38249; ({ const Value t76523[] = {Value(0.0), Value(y02_38262), Value(0.0), B12_38258}; invoke(t76522, NM(233), SITE(48598), t76523, uint32_t(4)); }); }));
(void)({ const Value t76524 = G15_38263; ({ const Value t76525[] = {Value(0.0), TX(3662)}; invoke(t76524, NM(234), SITE(48599), t76525, uint32_t(2)); }); });
(void)({ const Value t76526 = G15_38263; ({ const Value t76527[] = {Value(0.35), TX(3663)}; invoke(t76526, NM(234), SITE(48600), t76527, uint32_t(2)); }); });
(void)({ const Value t76528 = G15_38263; ({ const Value t76529[] = {Value(0.8), TX(3664)}; invoke(t76528, NM(234), SITE(48601), t76529, uint32_t(2)); }); });
(void)({ const Value t76530 = G15_38263; ({ const Value t76531[] = {Value(1.0), TX(3665)}; invoke(t76530, NM(234), SITE(48602), t76531, uint32_t(2)); }); });
(void)({ const Value t76532 = G15_38263; set(x_38249, NM(49), t76532, SITE(48603)); t76532; });
(void)({ const Value t76533 = x_38249; ({ const Value t76534[] = {Value(0.0), Value(y02_38262), w_38256, Value((num(B12_38258) - y02_38262))}; invoke(t76533, NM(243), SITE(48604), t76534, uint32_t(4)); }); });
{ double n3_38275 = 0.0;
for (; (n3_38275 < 7.0); (n3_38275 = (n3_38275 + 1.0))) {
{
double a2_38276 = (num(call(R3_38260, undefined, nullptr, uint32_t(0))) * num(w_38256)); double z_38277 = ((0.04 + (num(call(R3_38260, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_38253));
(void)(G15_38263 = ({ const Value t76536 = x_38249; ({ const Value t76537[] = {Value(0.0), Value(y02_38262), Value(0.0), Value((y02_38262 + (num(add(Value(1.0), call(R3_38260, undefined, nullptr, uint32_t(0)))) * num(k_38253))))}; invoke(t76536, NM(233), SITE(48605), t76537, uint32_t(4)); }); }));
(void)({ const Value t76538 = G15_38263; ({ const Value t76539[] = {Value(0.0), TX(3666)}; invoke(t76538, NM(234), SITE(48606), t76539, uint32_t(2)); }); });
(void)({ const Value t76540 = G15_38263; ({ const Value t76541[] = {Value(1.0), TX(3667)}; invoke(t76540, NM(234), SITE(48607), t76541, uint32_t(2)); }); });
(void)({ const Value t76542 = G15_38263; set(x_38249, NM(49), t76542, SITE(48608)); t76542; });
(void)({ const Value t76543 = x_38249; ({ const Value t76544[] = {Value(a2_38276), Value(y02_38262), Value(z_38277), Value((2.2 * num(k_38253)))}; invoke(t76543, NM(243), SITE(48609), t76544, uint32_t(4)); }); });
}
} }
if ((top2_38261 > 0.0)) {
{
(void)({ const Value t76545 = TX(3668); set(x_38249, NM(49), t76545, SITE(48610)); t76545; });
(void)({ const Value t76546 = x_38249; ({ const Value t76547[] = {Value(0.0), Value(0.0), w_38256, Value(top2_38261)}; invoke(t76546, NM(243), SITE(48611), t76547, uint32_t(4)); }); });
(void)({ const Value t76548 = p_38259; ({ const Value t76549[] = {Value(0.0), Value(top2_38261), Value(function(w5040, "", 1, {w_38256, k_38253, Value(top2_38261), X_38254, P14_38251}, 2))}; invoke(t76548, NM(6), SITE(48612), t76549, uint32_t(3)); }); });
if ((top2_38261 > (0.5 * num(k_38253)))) {
{
(void)({ const Value t76550 = p_38259; ({ const Value t76551[] = {({ const Value t76552[] = {Value((num(get(P14_38251, NM(110), SITE(48613))) - 1.7))}; call(X_38254, undefined, t76552, uint32_t(1)); }), Value((top2_38261 - (0.1 * num(k_38253)))), Value(function(w5041, "", 1, {}, 2))}; invoke(t76550, NM(6), SITE(48614), t76551, uint32_t(3)); }); });
(void)({ const Value t76553 = p_38259; ({ const Value t76554[] = {({ const Value t76555[] = {add(get(P14_38251, NM(110), SITE(48615)), Value(0.7))}; call(X_38254, undefined, t76555, uint32_t(1)); }), Value((top2_38261 - (0.1 * num(k_38253)))), Value(function(w5042, "", 1, {}, 2))}; invoke(t76553, NM(6), SITE(48616), t76554, uint32_t(3)); }); });
}
}
}
}
(void)(G15_38263 = ({ const Value t76556 = x_38249; ({ const Value t76557[] = {Value(0.0), B12_38258, Value(0.0), g_38255}; invoke(t76556, NM(233), SITE(48617), t76557, uint32_t(4)); }); }));
(void)({ const Value t76558 = G15_38263; ({ const Value t76559[] = {Value(0.0), TX(3669)}; invoke(t76558, NM(234), SITE(48618), t76559, uint32_t(2)); }); });
(void)({ const Value t76560 = G15_38263; ({ const Value t76561[] = {Value(1.0), TX(3670)}; invoke(t76560, NM(234), SITE(48619), t76561, uint32_t(2)); }); });
(void)({ const Value t76562 = G15_38263; set(x_38249, NM(49), t76562, SITE(48620)); t76562; });
(void)({ const Value t76563 = x_38249; ({ const Value t76564[] = {Value(0.0), B12_38258, w_38256, Value((num(g_38255) - num(B12_38258)))}; invoke(t76563, NM(243), SITE(48621), t76564, uint32_t(4)); }); });
for (Walk t76565(listed({listed({add(get(P14_38251, NM(110), SITE(48622)), Value(0.7)), Value(0.34)}), listed({add(get(P14_38251, NM(168), SITE(48623)), Value(0.3)), Value(0.2)}), listed({add(get(P14_38251, NM(108), SITE(48624)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_38251, NM(110), SITE(48625))) - 1.3)), Value(0.18)})})); t76565.next();) { const Value t76566 = listOf(t76565.now()); Value a2_38285 = element(t76566, 0.0); Value r_38286 = element(t76566, 1.0);
{
(void)({ const Value t76567 = TX(3671); set(x_38249, NM(49), t76567, SITE(48626)); t76567; });
(void)({ const Value t76568 = x_38249; invoke(t76568, NM(141), SITE(48627), nullptr, uint32_t(0)); });
(void)({ const Value t76569 = x_38249; ({ const Value t76570[] = {({ const Value t76571[] = {a2_38285}; call(X_38254, undefined, t76571, uint32_t(1)); }), Value((num(g_38255) - (0.17 * num(k_38253)))), Value((num(r_38286) * num(k_38253))), Value((0.055 * num(k_38253))), Value(0.0), Value(0.0), G.TAU68_4651}; invoke(t76569, NM(142), SITE(48628), t76570, uint32_t(7)); }); });
(void)({ const Value t76572 = x_38249; ({ const Value t76573[] = {({ Value t76575 = ({ const Value t76574[] = {a2_38285}; call(X_38254, undefined, t76574, uint32_t(1)); }); add(t76575, Value(((num(r_38286) * 0.7) * num(k_38253)))); }), Value((num(g_38255) - (0.13 * num(k_38253)))), Value(((num(r_38286) * 0.5) * num(k_38253))), Value((0.035 * num(k_38253))), Value(0.0), Value(0.0), G.TAU68_4651}; invoke(t76572, NM(142), SITE(48629), t76573, uint32_t(7)); }); });
(void)({ const Value t76576 = x_38249; invoke(t76576, NM(143), SITE(48630), nullptr, uint32_t(0)); });
(void)({ const Value t76577 = TX(3672); set(x_38249, NM(140), t76577, SITE(48631)); t76577; });
(void)({ const double t76578 = 1.0; set(x_38249, NM(144), Value(t76578), SITE(48632)); t76578; });
(void)({ const Value t76579 = x_38249; invoke(t76579, NM(141), SITE(48633), nullptr, uint32_t(0)); });
(void)({ const Value t76580 = x_38249; ({ const Value t76581[] = {Value(({ Value t76583 = ({ const Value t76582[] = {a2_38285}; call(X_38254, undefined, t76582, uint32_t(1)); }); (num(t76583) - ((num(r_38286) * 0.15) * num(k_38253))); })), Value((num(g_38255) - (0.175 * num(k_38253)))), Value(((num(r_38286) * 0.6) * num(k_38253))), Value((0.03 * num(k_38253))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t76580, NM(142), SITE(48634), t76581, uint32_t(7)); }); });
(void)({ const Value t76584 = x_38249; invoke(t76584, NM(145), SITE(48635), nullptr, uint32_t(0)); });
}
}
(void)f5081(x_38249, V3_38250, P14_38251, s2_38252, p_38259, R3_38260);

(void)f5044(TX(3642), Value(function(w5045, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3641), Value(function(w5046, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3643), Value(function(w5047, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3644), Value(function(w5051, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3648), Value(function(w5052, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(138), Value(function(w5055, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3645), Value(function(w5056, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3646), Value(function(w5057, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3651), Value(function(w5058, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
if (!equal(get(s2_38252, NM(2112), SITE(48636)), TX(3673))) {
(void)f5044(TX(3650), Value(function(w5059, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
}
(void)f5044(TX(3656), Value(function(w5060, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3658), Value(function(w5061, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(678), Value(function(w5063, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(1797), Value(function(w5064, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3637), G.vice_1366, undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3638), Value(function(w5065, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3640), Value(function(w5066, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(800), Value(function(w5067, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(2136), Value(function(w5068, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3657), Value(function(w5070, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3659), Value(function(w5072, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3655), Value(function(w5073, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
(void)f5044(TX(3639), Value(function(w5075, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
if (truthy(({ Value t76586; t76586 = ({ const Value t76587 = get(s2_38252, NM(2113), SITE(48637)); if (t76587.none()) goto L76585; get(t76587, NM(1104), SITE(48638)); }); L76585: t76586; }))) {
(void)f5044(TX(3639), Value(function(w5077, "", 1, {}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
}
(void)f5044(TX(3654), Value(function(w5079, "", 1, {s2_38252}, 2)), undefined, p_38259, X_38254, B12_38258, k_38253, P14_38251);
return undefined;
}
Value w5039(const Call& c) { (void)c;  return Value(f5039(c[0], c[1], c[2], c[3])); }
// function 151996
Value w5107(const Call& c) { (void)c;   const Value P14_38454 = c.fn->held_()[0];  Value p2_38470 = c[0]; 
return ({ const Value t76989 = p2_38470; ({ const Value t76990[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_38454, NM(6), SITE(48920)), NM(508), SITE(48921)), NM(30), SITE(48922)), Value(0.1)), Value(0.05), TX(3764)}; invoke(t76989, NM(108), SITE(48923), t76990, uint32_t(5)); }); });
}
// function 155558
Value w5366(const Call& c) { (void)c;     Value p2_39329 = c[0]; 
return f5349(p2_39329, undefined);
}
// view 155657
Value w5397(const Call& c) { Globals& G = *now_; (void)c;   const double t1_39379 = num(c.fn->held_()[0]); const Value P14_39377 = c.fn->held_()[1];  Value t_39391 = c[0]; 
return (less(t_39391, Value(t1_39379), 0) ? listed({({ const Value t79635[] = {Value((num(get(P14_39377, NM(110), SITE(50295))) - 1.4)), Value((num(get(P14_39377, NM(110), SITE(50296))) - 0.3)), ({ const Value t79636[] = {t_39391, Value(2.0), Value(t1_39379)}; call(G.S19_4850, undefined, t79636, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79635, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_39377, NM(110), SITE(50297))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 155693
Value w5405(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39417 = c.fn->held_()[0]; const Value t0_39408 = c.fn->held_()[1]; const Value G15_39403 = c.fn->held_()[2]; const Value c3_39411 = c.fn->held_()[3]; const double hx7_39414 = num(c.fn->held_()[4]); const double hy2_39415 = num(c.fn->held_()[5]); const Value l_39413 = c.fn->held_()[6]; const Value c22_39410 = c.fn->held_()[7]; const Value d_39401 = c.fn->held_()[8];  Value p_39419 = c[0]; 
if (less(t_39417, add(t0_39408, Value(0.8)), 0)) {
(void)({ const Value t79692[] = {p_39419, G15_39403}; call(G.wiper_4869, undefined, t79692, uint32_t(2)); });
}
if (truthy(({ const Value t79693[] = {t_39417, add(t0_39408, Value(0.9)), c3_39411}; call(G.on6_4851, undefined, t79693, uint32_t(3)); }))) {
(void)({ const Value t79694 = p_39419; ({ const Value t79695[] = {Value(hx7_39414), Value(hy2_39415), Value(function(w5406, "", 1, {l_39413}, 2))}; invoke(t79694, NM(410), SITE(50348), t79695, uint32_t(3)); }); });
}
if (truthy(({ const Value t79697 = ({ const Value t79696[] = {t_39417, c22_39410, c3_39411}; call(G.on6_4851, undefined, t79696, uint32_t(3)); }); !truthy(t79697) ? t79697 : Value(!equal(get(d_39401, NM(117), SITE(50349)), TX(2555))); }))) {
if (equal(get(d_39401, NM(117), SITE(50350)), TX(1276))) { (void)({ const Value t79698[] = {p_39419, get(G15_39403, NM(110), SITE(50351)), Value(1.3)}; call(G.backseat_4880, undefined, t79698, uint32_t(3)); });
 } else { (void)({ const Value t79699[] = {p_39419, get(G15_39403, NM(110), SITE(50352)), Value(1.3), Value(equal(get(d_39401, NM(117), SITE(50353)), TX(4250)))}; call(G.onseat_4879, undefined, t79699, uint32_t(4)); });
 }
}
return undefined;
}
// folds2 155766
Value f5413(Value c2_39445, Value d_39446) { 
const Value t79731 = c2_39445; needObject(t79731); Value P14_39447 = get(t79731, NM(614), SITE(50365)); Value G15_39448 = get(t79731, NM(404), SITE(50366)); Value X_39449 = add(get(G15_39448, NM(512), SITE(50367)), Value(0.42)); double t0_39450 = 5.0; double t1_39451 = 6.5; double len_39452 = 15.4; Value f3_39453 = get(G15_39448, NM(336), SITE(50368)); double mid6_39454 = (num(add(add(get(G15_39448, NM(514), SITE(50369)), X_39449), Value(1.05))) / 2.0);
return made(SHAPE(874), {Value(len_39452), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_39452 - 0.1)), Value(function(w5414, "view", 1, {Value(mid6_39454), f3_39453}, 2)), listed({listed({Value(1.4), TX(2675), TX(4257)}), listed({Value(9.0), TX(2675), TX(4258)})}), listed({listed({Value(0.8), TX(4259), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4259), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4259), Value(1.0), Value(0.3)}), listed({Value((t0_39450 - 0.3)), TX(4260), Value(6.0), Value(0.7), Value(t1_39451)}), listed({Value(t1_39451), TX(4261), Value(3.0), Value(0.7)}), listed({Value((t1_39451 + 0.01)), TX(3793), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1006), Value(0.0), Value(0.3)})}), Value(function(w5415, "at", 1, {Value(t0_39450), Value(t1_39451), X_39449, G15_39448, d_39446, f3_39453}, 0))});
}
Value w5413(const Call& c) { (void)c;  return Value(f5413(c[0], c[1])); }
// function 155952
Value w5482(const Call& c) { (void)c;   const bool second2_39658 = truthy(c.fn->held_()[0]); const Value lx2_39662 = c.fn->held_()[1]; const Value t_39656 = c.fn->held_()[2]; const Value up6_39660 = c.fn->held_()[3]; const bool off3_39661 = truthy(c.fn->held_()[4]); const Value P14_39647 = c.fn->held_()[5];  Value p_39667 = c[0]; 
if (second2_39658) {
{
(void)({ const Value t80051 = p_39667; ({ const Value t80052[] = {lx2_39662, Value(0.0), Value(function(w5483, "", 1, {t_39656, up6_39660, Value(off3_39661)}, 2))}; invoke(t80051, NM(410), SITE(50620), t80052, uint32_t(3)); }); });
(void)({ const Value t80053 = p_39667; ({ const Value t80054[] = {Value((num(get(P14_39647, NM(110), SITE(50621))) - 1.55)), Value(0.0), Value(function(w5486, "", 1, {}, 2))}; invoke(t80053, NM(410), SITE(50622), t80054, uint32_t(3)); }); });
(void)({ const Value t80055 = p_39667; ({ const Value t80056[] = {Value((num(get(P14_39647, NM(110), SITE(50623))) - 2.35)), Value(0.0), Value(function(w5487, "", 1, {}, 2))}; invoke(t80055, NM(410), SITE(50624), t80056, uint32_t(3)); }); });
}
}
return undefined;
}
// mostly 156030
Value f5511(Value c2_39741, Value d_39742) { 
const Value t80178 = c2_39741; needObject(t80178); Value P14_39743 = get(t80178, NM(614), SITE(50708)); Value G15_39744 = get(t80178, NM(404), SITE(50709)); bool v_39745 = !equal(get(d_39742, NM(117), SITE(50710)), TX(1276)); Value X_39746 = add(get(P14_39743, NM(108), SITE(50711)), Value(0.15)); double len_39747 = 11.2;
return made(SHAPE(865), {Value(len_39747), (v_39745 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5512, "view", 1, {Value(v_39745), X_39746}, 2)), ({ Arr* t80179 = array(3); t80179->push(listed({Value(0.4), TX(2675), TX(4295)})); spread(t80179, (v_39745 ? listed({listed({Value(4.5), TX(2675), TX(4296)})}) : Value(array()))); t80179->push(listed({Value((v_39745 ? 8.0 : 5.0)), TX(2694), TX(4297)})); Value{t80179}; }), listed({listed({Value(3.6), TX(942), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(942), Value(2.0), Value(0.6)})}), Value(function(w5513, "at", 1, {X_39746, Value(v_39745), d_39742, G15_39744}, 0))});
}
// function 158944
Value w5675(const Call& c) { (void)c;   const Value cx_40429 = c.fn->held_()[0]; const Value cy_40430 = c.fn->held_()[1];  Value a2_40436 = c[0]; Value r_40437 = c[1]; 
return listed({add(cx_40429, Value((std::cos(num(a2_40436)) * num(r_40437)))), add(cy_40430, Value((std::sin(num(a2_40436)) * num(r_40437))))});
}
// start2 159290
Value f5721(Value c2_40629, Value d_40630) { Globals& G = *now_; 
Value a2_40631 = f5649(TX(2641), ({ Obj* t81830 = object(8); copyInto(t81830, c2_40629); t81830->put(NM(891), ({ const Value t81831[] = {get(d_40630, NM(398), SITE(51800))}; call(G.HOST_4981, undefined, t81831, uint32_t(1)); })); t81830->put(NM(398), get(d_40630, NM(398), SITE(51801))); t81830->put(NM(1003), get(d_40630, NM(1003), SITE(51802))); t81830->put(NM(2140), get(d_40630, NM(2140), SITE(51803))); t81830->put(NM(2141), get(d_40630, NM(2141), SITE(51804))); t81830->put(NM(321), Value(1.0)); t81830->put(NM(527), get(d_40630, NM(527), SITE(51805))); Value{t81830}; })); Value said_40632 = Value(object());
return ({ Obj* t81832 = object(4); copyInto(t81832, a2_40631); t81832->put(NM(527), get(d_40630, NM(527), SITE(51806))); t81832->put(NM(213), ({ const Value t81835 = ({ const Value t81833 = get(a2_40631, NM(213), SITE(51807)); ({ const Value t81834[] = {Value(function(w5722, "", 1, {said_40632, d_40630}, 2))}; invoke(t81833, NM(41), SITE(51808), t81834, uint32_t(1)); }); }); ({ const Value t81836[] = {Value(function(w5724, "", 1, {d_40630}, 2))}; invoke(t81835, NM(4), SITE(51809), t81836, uint32_t(1)); }); })); t81832->put(NM(926), Value((num(get(a2_40631, NM(11), SITE(51810))) - 0.05))); Value{t81832}; });
}
// fields 928
Value w6013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_41673 = c[0]; 
Value q2_41674 = ({ const Value t85218[] = {Value(std::fabs(num(get(K_41673, NM(150), SITE(55109))))), Value(9.0), Value(40.0)}; call(G.ease_28, undefined, t85218, uint32_t(3)); });
if ((!truthy(get(self, NM(1437), SITE(55110))) || less(q2_41674, Value(0.02), 0))) {
return undefined;
}
const Value t85219 = K_41673; needObject(t85219); Value c2_41675 = get(t85219, NM(110), SITE(55111)); Value f3_41676 = get(t85219, NM(166), SITE(55112)); Value dz_41677 = get(t85219, NM(257), SITE(55113)); Value PX_41678 = get(t85219, NM(268), SITE(55114)); Value PY_41679 = get(t85219, NM(269), SITE(55115)); Value world_41680 = get(t85219, NM(101), SITE(55116)); Value s2_41681 = get(t85219, NM(64), SITE(55117)); Value L3_41682 = get(t85219, NM(154), SITE(55118)); Value css11_41683 = get(t85219, NM(198), SITE(55119)); Value mixc14_41684 = get(t85219, NM(199), SITE(55120)); Value right_41685 = get(t85219, NM(272), SITE(55121)); Value box10_41686 = get(t85219, NM(212), SITE(55122)); Value here3_41687 = get(t85219, NM(102), SITE(55123)); Value R3_41688 = ({ Value t85220 = get(K_41673, NM(351), SITE(55124)); element(t85220, get(here3_41687, NM(355), SITE(55125))); });
if (truthy(({ const Value t85222 = get(R3_41688, NM(79), SITE(55126)); truthy(t85222) ? t85222 : ({ const Value t85221 = get(K_41673, NM(1451), SITE(55127)); !truthy(t85221) ? t85221 : Value(less(get(L3_41682, NM(231), SITE(55128)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_41689 = ({ const Value t85223 = K_41673; ({ const Value t85224[] = {({ const Value t85225 = L3_41682; ({ const Value t85226[] = {({ const Value t85227 = K_41673; ({ const Value t85228[] = {({ const Value t85231 = ({ const Value t85229 = K_41673; ({ const Value t85230[] = {get(R3_41688, NM(1390), SITE(55129))}; invoke(t85229, NM(921), SITE(55130), t85230, uint32_t(1)); }); }); truthy(t85231) ? t85231 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t85227, NM(326), SITE(55131), t85228, uint32_t(1)); }); })}; invoke(t85225, NM(237), SITE(55132), t85226, uint32_t(1)); }); })}; invoke(t85223, NM(253), SITE(55133), t85224, uint32_t(1)); }); }); double sm_41690 = (std::fabs(num(get(K_41673, NM(150), SITE(55134)))) * 0.034); Value z0_41691 = add(get(K_41673, NM(1452), SITE(55135)), Value(2.2)); Value cx_41692 = ({ const Value t85232[] = {s2_41681, Value(1000000000.0)}; call(PX_41678, undefined, t85232, uint32_t(2)); });
for (Walk t85233(listed({Value(0.0), Value(1.0)})); t85233.next();) { Value two6_41693 = t85233.now();
{
(void)({ const Value t85234 = c2_41675; invoke(t85234, NM(141), SITE(55136), nullptr, uint32_t(0)); });
{ Value e_41694 = two6_41693;
for (; less(e_41694, Value(8.0), 0); (void)(e_41694 = add(e_41694, Value(2.0)))) {
{
Value z_41695 = ({ Value t85237 = add(z0_41691, Value((num(e_41694) * 1.9))); add(t85237, Value((({ Value t85236 = e_41694; (num(t85236) * num(e_41694)); }) * 0.12))); }); double gap3_41696 = (5.3 + (num(e_41694) * 0.9)); double k_41697 = (num(add(z_41695, dz_41677)) / num(f3_41676)); double a2_41698 = (num(s2_41681) - ((num(cx_41692) - num(get(box10_41686, NM(0), SITE(55137)))) * k_41697)); Value b_41699 = add(s2_41681, Value(((num(right_41685) - num(cx_41692)) * k_41697)));
{ double i_41700 = (std::floor(((a2_41698 - sm_41690) / gap3_41696)) - 1.0);
for (; ({ double t85239 = (i_41700 * gap3_41696); less(Value(t85239), add(b_41699, Value(sm_41690)), 0); }); (i_41700 = (i_41700 + 1.0))) {
{
Value r_41701 = ({ const Value t85240[] = {get(world_41680, NM(86), SITE(55138)), add(Value(1580.0), e_41694), Value(i_41700)}; call(G.hash_29, undefined, t85240, uint32_t(3)); });
if (less(r_41701, Value(0.66), 1)) {
continue;
}
double X_41702 = (({ double t85241 = i_41700; (t85241 + (num(r_41701) / 0.66)); }) * gap3_41696); double l_41703 = (0.3 + (sm_41690 * (0.5 + (0.8 * num(({ const Value t85242[] = {get(world_41680, NM(86), SITE(55139)), add(Value(1590.0), e_41694), Value(i_41700)}; call(G.hash_29, undefined, t85242, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_41700, 5.0)) && !truthy(({ const Value t85243 = self; ({ const Value t85244[] = {K_41673, Value(X_41702)}; invoke(t85243, NM(350), SITE(55140), t85244, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t85245 = c2_41675; ({ const Value t85246[] = {({ const Value t85247[] = {Value((X_41702 - l_41703)), z_41695}; call(PX_41678, undefined, t85247, uint32_t(2)); }), ({ const Value t85248[] = {({ const Value t85249 = world_41680; ({ const Value t85250[] = {Value((X_41702 - l_41703))}; invoke(t85249, NM(344), SITE(55141), t85250, uint32_t(1)); }); }), z_41695}; call(PY_41679, undefined, t85248, uint32_t(2)); })}; invoke(t85245, NM(148), SITE(55142), t85246, uint32_t(2)); }); });
(void)({ const Value t85251 = c2_41675; ({ const Value t85252[] = {({ const Value t85253[] = {Value((X_41702 + l_41703)), z_41695}; call(PX_41678, undefined, t85253, uint32_t(2)); }), ({ const Value t85254[] = {({ const Value t85255 = world_41680; ({ const Value t85256[] = {Value((X_41702 + l_41703))}; invoke(t85255, NM(344), SITE(55143), t85256, uint32_t(1)); }); }), z_41695}; call(PY_41679, undefined, t85254, uint32_t(2)); })}; invoke(t85251, NM(147), SITE(55144), t85252, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t85261 = ({ const Value t85257[] = {(truthy(two6_41693) ? ({ const Value t85258[] = {leaf4_41689, G.WHITE_66, Value((0.16 * num(get(L3_41682, NM(231), SITE(55145)))))}; call(mixc14_41684, undefined, t85258, uint32_t(3)); }) : ({ const Value t85259[] = {leaf4_41689, G.BLACK_65, Value(0.45)}; call(mixc14_41684, undefined, t85259, uint32_t(3)); })), Value(({ double t85260 = ((truthy(two6_41693) ? 0.34 : 0.5) * num(q2_41674)); (t85260 * (0.35 + (0.65 * num(get(L3_41682, NM(231), SITE(55146)))))); }))}; call(css11_41683, undefined, t85257, uint32_t(2)); }); set(c2_41675, NM(140), t85261, SITE(55147)); t85261; });
(void)({ const double t85262 = 1.2; set(c2_41675, NM(144), Value(t85262), SITE(55148)); t85262; });
(void)({ const Value t85263 = c2_41675; invoke(t85263, NM(145), SITE(55149), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// setCar 1892
Value w6117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_42234 = c[0]; 
(void)({ const Value t86432 = car3_42234; set(self, NM(912), t86432, SITE(56220)); t86432; });
(void)({ const double t86433 = 40.0; set(self, NM(38), Value(t86433), SITE(56221)); t86433; });
(void)({ const bool t86434 = true; set(get(self, NM(64), SITE(56222)), NM(2320), Value(t86434), SITE(56223)); t86434; });
return undefined;
}
// function 2008
Value w6138(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_42274 = num(c.fn->held_()[0]); const Value w_42271 = c.fn->held_()[1]; const Value X_42275 = c.fn->held_()[2]; const Value t_42269 = c.fn->held_()[3]; const Value x_42270 = c.fn->held_()[4];  Value v_42315 = c[0]; Value k_42316 = c[1]; 
double y02_42317 = (H6_42274 * num(add(k_42316, Value(1.0)))); double py2_42318 = (y02_42317 - (num(({ const Value t86619[] = {Value((num(v_42315) / num(element(get(self, NM(38), SITE(56374)), k_42316))))}; call(G.clamp2_118, undefined, t86619, uint32_t(1)); })) * (H6_42274 - 20.0))); double px3_42319 = Jmin(num(w_42271), num(({ const Value t86620[] = {get(t_42269, NM(28), SITE(56375))}; call(X_42275, undefined, t86620, uint32_t(1)); })));
(void)({ const Value t86621 = TX(2409); set(x_42270, NM(140), t86621, SITE(56376)); t86621; });
(void)({ const double t86622 = 1.0; set(x_42270, NM(144), Value(t86622), SITE(56377)); t86622; });
(void)({ const Value t86623 = x_42270; invoke(t86623, NM(141), SITE(56378), nullptr, uint32_t(0)); });
(void)({ const Value t86624 = x_42270; ({ const Value t86625[] = {Value(px3_42319), Value(y02_42317)}; invoke(t86624, NM(148), SITE(56379), t86625, uint32_t(2)); }); });
(void)({ const Value t86626 = x_42270; ({ const Value t86627[] = {Value(px3_42319), Value(py2_42318)}; invoke(t86626, NM(147), SITE(56380), t86627, uint32_t(2)); }); });
(void)({ const Value t86628 = x_42270; invoke(t86628, NM(145), SITE(56381), nullptr, uint32_t(0)); });
(void)({ const Value t86629 = get(G.C_114, NM(60), SITE(56382)); set(x_42270, NM(49), t86629, SITE(56383)); t86629; });
(void)({ const Value t86630 = x_42270; invoke(t86630, NM(141), SITE(56384), nullptr, uint32_t(0)); });
(void)({ const Value t86631 = x_42270; ({ const Value t86632[] = {Value(px3_42319), Value(py2_42318), Value(3.5), Value(0.0), Value(G.TAU2_117)}; invoke(t86631, NM(158), SITE(56385), t86632, uint32_t(5)); }); });
(void)({ const Value t86633 = x_42270; invoke(t86633, NM(143), SITE(56386), nullptr, uint32_t(0)); });
return undefined;
}
// drums 2065
Value f6146(Value p_42378, Value s2_42379, Value x_42380, Value y_42381, double h4_42382, double n3_42383, Value ink_42384, Value bed3_42385, Value SOFT7_42365) { if (missing(ink_42384)) ink_42384 = TX(5026); if (missing(bed3_42385)) bed3_42385 = TX(5027); 
(void)(s2_42379 = ({ const Value t86676 = Value(toStr(s2_42379)); ({ const Value t86677[] = {Value(n3_42383), TX(190)}; invoke(t86676, NM(969), SITE(56429), t86677, uint32_t(2)); }); }));
double w_42386 = (h4_42382 * 0.82); double W8_42387 = (n3_42383 * w_42386);
(void)({ const Value t86678 = p_42378; ({ const Value t86679[] = {Value(((num(x_42380) - (W8_42387 / 2.0)) - 2.0)), Value((num(y_42381) - (h4_42382 * 0.68))), Value((W8_42387 + 4.0)), Value((h4_42382 * 1.36)), Value(2.0), TX(5028), TX(5029)}; invoke(t86678, NM(212), SITE(56430), t86679, uint32_t(7)); }); });
{ double i_42388 = 0.0;
for (; (i_42388 < n3_42383); (i_42388 = (i_42388 + 1.0))) {
{
double l_42389 = ({ double t86681 = (num(x_42380) - (W8_42387 / 2.0)); (t86681 + (i_42388 * w_42386)); });
(void)({ const Value t86682 = p_42378; ({ const Value t86683[] = {Value((l_42389 + 0.6)), Value((num(y_42381) - (h4_42382 * 0.62))), Value((w_42386 - 1.2)), Value((h4_42382 * 1.24)), bed3_42385}; invoke(t86682, NM(235), SITE(56431), t86683, uint32_t(5)); }); });
(void)({ const Value t86684 = p_42378; ({ const Value t86685[] = {Value((l_42389 + 0.6)), Value((num(y_42381) - (h4_42382 * 0.62))), Value((w_42386 - 1.2)), Value((h4_42382 * 0.22)), TX(1474)}; invoke(t86684, NM(235), SITE(56432), t86685, uint32_t(5)); }); });
(void)({ const Value t86686 = p_42378; ({ const Value t86687[] = {Value((l_42389 + 0.6)), add(y_42381, Value((h4_42382 * 0.4))), Value((w_42386 - 1.2)), Value((h4_42382 * 0.22)), TX(1474)}; invoke(t86686, NM(235), SITE(56433), t86687, uint32_t(5)); }); });
if (!equal(({ Value t86688 = s2_42379; element(t86688, i_42388); }), TX(190))) {
(void)({ const Value t86689 = p_42378; ({ const Value t86690[] = {({ Value t86691 = s2_42379; element(t86691, i_42388); }), Value((l_42389 + (w_42386 / 2.0))), y_42381, Value((h4_42382 * 0.8)), ink_42384, SOFT7_42365}; invoke(t86689, NM(2521), SITE(56434), t86690, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 3552
Value w6268(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_43221 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value N8_43226 = c.fn->held_()[3]; const Value hub2_43227 = c.fn->held_()[4];  Value f3_43228 = c[0]; Value i_43229 = c[1]; 
const Value t88942 = listOf(element(get(self, NM(1136), SITE(57742)), i_43229)); Value X_43230 = element(t88942, 0.0); Value y_43231 = element(t88942, 1.0); Value r_43232 = element(t88942, 5.0); double q2_43233 = (num(r_43232) / 26.0);
(void)({ const Value t88943 = p_43221; ({ const Value t88944[] = {X_43230, y_43231, ({ const Value t88945[] = {Value(((-120.0) + (240.0 * num(({ const Value t88946[] = {f3_43228, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t88946, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88945, uint32_t(1)); }), TX(5047), Value((22.0 * q2_43233)), Value(1.8), N8_43226, Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t88943, NM(527), SITE(57743), t88944, uint32_t(9)); }); });
(void)({ const Value t88947 = p_43221; ({ const Value t88948[] = {X_43230, y_43231, Value((5.0 * q2_43233)), hub2_43227}; invoke(t88947, NM(215), SITE(57744), t88948, uint32_t(4)); }); });
(void)({ const Value t88949 = p_43221; ({ const Value t88950[] = {X_43230, y_43231, Value((5.0 * q2_43233)), Value(0.7), TX(5525)}; invoke(t88949, NM(313), SITE(57745), t88950, uint32_t(5)); }); });
return undefined;
}
// steel 5017
Value w6357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43844 = c[0]; Value py2_43845 = c[1]; Value r_43846 = c[2]; 
Value g_43847 = ({ const Value t90141 = get(self, NM(0), SITE(58461)); ({ const Value t90142[] = {px3_43844, Value((num(py2_43845) - num(r_43846))), px3_43844, add(py2_43845, r_43846)}; invoke(t90141, NM(233), SITE(58462), t90142, uint32_t(4)); }); });
(void)({ const Value t90143 = listed({listed({Value(0.0), TX(5250)}), listed({Value(0.5), TX(213)}), listed({Value(1.0), TX(3964)})}); ({ const Value t90144[] = {Value(function(w6358, "", 1, {g_43847}, 2))}; invoke(t90143, NM(12), SITE(58463), t90144, uint32_t(1)); }); });
return g_43847;
}
// back 5453
Value w6404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44094 = c[0]; Value S37_44095 = c[1]; Value D9_44096 = c[2]; 
Value x_44097 = get(p_44094, NM(0), SITE(58883)); Value W8_44098 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t90784 = p_44094; ({ const Value t90785[] = {W8_44098, Value(13.0)}; invoke(t90784, NM(210), SITE(58884), t90785, uint32_t(2)); }); });
(void)({ const Value t90786 = p_44094; ({ const Value t90787[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t90786, NM(2544), SITE(58885), t90787, uint32_t(5)); }); });
(void)({ const Value t90788 = p_44094; ({ const Value t90789[] = {W8_44098, Value(13.0)}; invoke(t90788, NM(210), SITE(58886), t90789, uint32_t(2)); }); });
(void)({ const Value t90790 = TX(1619); set(x_44097, NM(140), t90790, SITE(58887)); t90790; });
(void)({ const double t90791 = 1.6; set(x_44097, NM(144), Value(t90791), SITE(58888)); t90791; });
(void)({ const Value t90792 = x_44097; invoke(t90792, NM(145), SITE(58889), nullptr, uint32_t(0)); });
for (Walk t90793(listed({Value((-1.0)), Value(1.0)})); t90793.next();) { Value m3_44099 = t90793.now();
(void)({ const Value t90794 = p_44094; ({ const Value t90795[] = {listed({Value((num(m3_44099) * 104.0)), Value((-84.0)), Value((num(m3_44099) * 127.0)), Value((-72.0)), Value((num(m3_44099) * 130.0)), Value((-22.0)), Value((num(m3_44099) * 111.0)), Value(4.0), Value((num(m3_44099) * 101.0)), Value((-8.0))}), Value(8.0), TX(5307), TX(5729), Value(1.0)}; invoke(t90794, NM(250), SITE(58890), t90795, uint32_t(5)); }); });
}
(void)({ const Value t90796 = p_44094; ({ const Value t90797[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(5054), TX(5730)}; invoke(t90796, NM(212), SITE(58891), t90797, uint32_t(7)); }); });
(void)({ const Value t90798 = p_44094; ({ const Value t90799[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5299), TX(5393), Value(1.2)}; invoke(t90798, NM(212), SITE(58892), t90799, uint32_t(8)); }); });
(void)({ const Value t90800 = p_44094; ({ const Value t90801[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t90802 = p_44094; ({ const Value t90803[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5731), TX(5732)}; invoke(t90802, NM(1044), SITE(58893), t90803, uint32_t(6)); }); })}; invoke(t90800, NM(212), SITE(58894), t90801, uint32_t(6)); }); });
{ double i_44100 = 0.0;
for (; (i_44100 < 44.0); (i_44100 = (i_44100 + 1.0))) {
(void)({ const Value t90805 = p_44094; ({ const Value t90806[] = {({ const Value t90807 = self; ({ const Value t90808[] = {Value((i_44100 / 44.0))}; invoke(t90807, NM(90), SITE(58895), t90808, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5733)}; invoke(t90805, NM(235), SITE(58896), t90806, uint32_t(5)); }); });
} }
{ Value v_44101 = Value(0.0);
for (; ({ Value t90811 = v_44101; less(t90811, get(S37_44095, NM(260), SITE(58898)), 2); }); (void)(v_44101 = ({ Value t90809 = v_44101; add(t90809, get(S37_44095, NM(2542), SITE(58897))); }))) {
if ((({ double t90814 = ({ Value t90812 = v_44101; (num(t90812) / num(get(S37_44095, NM(2542), SITE(58899)))); }); Jmod(t90814, ((({ Value t90813 = get(S37_44095, NM(260), SITE(58900)); (num(t90813) / num(get(S37_44095, NM(2542), SITE(58901)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t90815 = p_44094; ({ const Value t90816[] = {Value(toStr(Value(({ Value t90817 = v_44101; (num(t90817) / num(get(S37_44095, NM(2524), SITE(58902)))); })))), ({ const Value t90818[] = {({ const Value t90819 = self; ({ const Value t90820[] = {Value(({ Value t90821 = v_44101; (num(t90821) / num(get(S37_44095, NM(260), SITE(58903)))); }))}; invoke(t90819, NM(90), SITE(58904), t90820, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_170, undefined, t90818, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5389), made(SHAPE(1152), {Value(700.0), TX(5486)})}; invoke(t90815, NM(60), SITE(58905), t90816, uint32_t(6)); }); });
}
} }
(void)({ const Value t90822 = p_44094; ({ const Value t90823[] = {({ const Value t90825 = ({ const Value t90824 = D9_44096; invoke(t90824, NM(2530), SITE(58906), nullptr, uint32_t(0)); }); invoke(t90825, NM(1543), SITE(58907), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5389), made(SHAPE(1152), {Value(700.0), TX(5486)})}; invoke(t90822, NM(60), SITE(58908), t90823, uint32_t(6)); }); });
(void)({ const Value t90826 = p_44094; ({ const Value t90827[] = {TX(5042), Value(55.0), Value(21.0), Value(7.6), TX(5389), made(SHAPE(1152), {Value(700.0), TX(5486)})}; invoke(t90826, NM(60), SITE(58909), t90827, uint32_t(6)); }); });
for (Walk t90828(listed({listed({Value((-72.0)), Value(57.0), TX(5734)}), listed({Value((-37.0)), Value(65.0), TX(5735)}), listed({Value(0.0), Value(68.0), TX(5736)}), listed({Value(37.0), Value(65.0), TX(5737)}), listed({Value(72.0), Value(57.0), TX(5738)})})); t90828.next();) { const Value t90829 = listOf(t90828.now()); Value px3_44102 = element(t90829, 0.0); Value py2_44103 = element(t90829, 1.0); Value c2_44104 = element(t90829, 2.0);
{
(void)({ const Value t90830 = p_44094; ({ const Value t90831[] = {px3_44102, py2_44103, Value(12.4), TX(5054)}; invoke(t90830, NM(215), SITE(58910), t90831, uint32_t(4)); }); });
{ double i_44105 = 0.0;
for (; (i_44105 < 9.0); (i_44105 = (i_44105 + 1.0))) {
{
Value a2_44106 = ({ const Value t90833[] = {Value(((-120.0) + (i_44105 * 30.0)))}; call(G.clk_171, undefined, t90833, uint32_t(1)); });
(void)({ const Value t90834 = p_44094; ({ const Value t90835[] = {TX(5739), Value(1.0), add(px3_44102, Value((std::cos(num(a2_44106)) * 10.4))), add(py2_44103, Value((std::sin(num(a2_44106)) * 10.4))), add(px3_44102, Value((std::cos(num(a2_44106)) * 12.6))), add(py2_44103, Value((std::sin(num(a2_44106)) * 12.6)))}; invoke(t90834, NM(204), SITE(58911), t90835, uint32_t(6)); }); });
}
} }
(void)({ const Value t90836 = p_44094; ({ const Value t90837[] = {px3_44102, py2_44103, Value(7.8), c2_44104}; invoke(t90836, NM(215), SITE(58912), t90837, uint32_t(4)); }); });
(void)({ const Value t90838 = p_44094; ({ const Value t90839[] = {Value((num(px3_44102) - 1.3)), Value((num(py2_44103) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5356)}; invoke(t90838, NM(212), SITE(58913), t90839, uint32_t(6)); }); });
}
}
return undefined;
}
// k 5504
Value f6409(double cx_44121, double cy_44122, double r_44123, double a0_44124, double a1_44125, double n3_44126, Value red_44127, Value p_44118) { Globals& G = *now_; 
(void)({ const Value t90891 = p_44118; ({ const Value t90892[] = {Value(cx_44121), Value(cy_44122), Value(r_44123), TX(5028)}; invoke(t90891, NM(215), SITE(58950), t90892, uint32_t(4)); }); });
(void)({ const Value t90893 = p_44118; ({ const Value t90894[] = {Value(cx_44121), Value(cy_44122), Value((r_44123 - 0.8)), Value(1.2), TX(5393)}; invoke(t90893, NM(313), SITE(58951), t90894, uint32_t(5)); }); });
(void)({ const Value t90895 = p_44118; ({ const Value t90896[] = {Value(cx_44121), Value(cy_44122), Value((r_44123 - 3.4)), TX(5314), TX(5209)}; invoke(t90895, NM(663), SITE(58952), t90896, uint32_t(5)); }); });
{ double i_44128 = 0.0;
for (; (i_44128 <= n3_44126); (i_44128 = (i_44128 + 1.0))) {
{
Value a2_44129 = ({ const Value t90898[] = {({ const Value t90899[] = {Value(a0_44124), Value(a1_44125), Value((i_44128 / n3_44126))}; call(G.mix2_172, undefined, t90899, uint32_t(3)); })}; call(G.clk_171, undefined, t90898, uint32_t(1)); }); double c2_44130 = std::cos(num(a2_44129)); double q2_44131 = std::sin(num(a2_44129)); double l_44132 = (truthy(Jmod(i_44128, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t90900 = p_44118; ({ const Value t90901[] = {(truthy(({ const Value t90902 = red_44127; !truthy(t90902) ? t90902 : Value((i_44128 >= (n3_44126 - 1.0))); })) ? TX(5156) : TX(5753)), Value((truthy(Jmod(i_44128, 2.0)) ? 1.3 : 2.4)), Value((cx_44121 + (c2_44130 * (r_44123 - 5.0)))), Value((cy_44122 + (q2_44131 * (r_44123 - 5.0)))), Value((cx_44121 + (c2_44130 * ((r_44123 - 5.0) - l_44132)))), Value((cy_44122 + (q2_44131 * ((r_44123 - 5.0) - l_44132))))}; invoke(t90900, NM(204), SITE(58953), t90901, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 5673
Value w6417(const Call& c) { Globals& G = *now_; (void)c;     Value p_44188 = c[0]; Value S37_44189 = c[1]; 
(void)({ const Value t91128 = p_44188; ({ const Value t91129[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5804), TX(5805), Value(1.4)}; invoke(t91128, NM(250), SITE(59084), t91129, uint32_t(5)); }); });
for (Walk t91130(listed({Value((-1.0)), Value(1.0)})); t91130.next();) { Value m3_44190 = t91130.now();
{
(void)({ const Value t91131 = p_44188; ({ const Value t91132[] = {Value((num(m3_44190) * 84.0)), Value(40.0), Value(50.0), ({ const Value t91133 = p_44188; ({ const Value t91134[] = {Value((num(m3_44190) * 84.0)), Value(40.0), Value(50.0)}; invoke(t91133, NM(1029), SITE(59085), t91134, uint32_t(3)); }); })}; invoke(t91131, NM(215), SITE(59086), t91132, uint32_t(4)); }); });
(void)({ const Value t91135 = p_44188; ({ const Value t91136[] = {Value((num(m3_44190) * 84.0)), Value(40.0), Value(46.0), TX(5806)}; invoke(t91135, NM(215), SITE(59087), t91136, uint32_t(4)); }); });
{ double i_44191 = 0.0;
for (; (i_44191 <= 8.0); (i_44191 = (i_44191 + 1.0))) {
{
Value a2_44192 = ({ const Value t91138[] = {Value((less(m3_44190, Value(0.0), 1) ? (28.0 + (i_44191 * 16.5)) : (332.0 - (i_44191 * 16.5))))}; call(G.clk_171, undefined, t91138, uint32_t(1)); }); double c2_44193 = std::cos(num(a2_44192)); double s2_44194 = std::sin(num(a2_44192));
(void)({ const Value t91139 = p_44188; ({ const Value t91140[] = {TX(5487), Value((truthy(Jmod(i_44191, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_44190) * 84.0) + (c2_44193 * 43.0))), Value((40.0 + (s2_44194 * 43.0))), Value(({ double t91141 = (num(m3_44190) * 84.0); (t91141 + (c2_44193 * (truthy(Jmod(i_44191, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_44194 * (truthy(Jmod(i_44191, 2.0)) ? 38.0 : 35.0))))}; invoke(t91139, NM(204), SITE(59088), t91140, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t91142 = p_44188; ({ const Value t91143[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t91144 = p_44188; ({ const Value t91145[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t91144, NM(1029), SITE(59089), t91145, uint32_t(3)); }); })}; invoke(t91142, NM(215), SITE(59090), t91143, uint32_t(4)); }); });
(void)({ const Value t91146 = p_44188; ({ const Value t91147[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5807)}; invoke(t91146, NM(215), SITE(59091), t91147, uint32_t(4)); }); });
(void)({ const Value t91148 = p_44188; ({ const Value t91149[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5808), TX(5806)}; invoke(t91148, NM(663), SITE(59092), t91149, uint32_t(5)); }); });
(void)({ const Value t91150 = p_44188; ({ const Value t91151[] = {S37_44189, get(S37_44189, NM(1080), SITE(59093)), get(S37_44189, NM(260), SITE(59094)), Value(80.0), Value(6.0), TX(5809)}; invoke(t91150, NM(883), SITE(59095), t91151, uint32_t(6)); }); });
(void)({ const Value t91152 = p_44188; ({ const Value t91153[] = {S37_44189, Value(83.0), made(SHAPE(1108), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5810), TX(5810), TX(5811)})})}; invoke(t91152, NM(2522), SITE(59096), t91153, uint32_t(3)); }); });
(void)({ const Value t91154 = p_44188; ({ const Value t91155[] = {S37_44189, Value(58.0), Value(15.0), TX(5810), made(SHAPE(1106), {({ Obj* t91156 = object(3); copyInto(t91156, G.SANS_192); t91156->put(NM(104), Value(0.16)); t91156->put(NM(2515), Value(0.14)); Value{t91156}; }), TX(5099)})}; invoke(t91154, NM(2523), SITE(59097), t91155, uint32_t(5)); }); });
(void)({ const Value t91157 = p_44188; ({ const Value t91158[] = {add(add(TX(5764), get(S37_44189, NM(2524), SITE(59098))), TX(4953)), Value(0.0), Value(22.0), Value(8.0), TX(5812), made(SHAPE(1039), {Value(1.0)})}; invoke(t91157, NM(570), SITE(59099), t91158, uint32_t(6)); }); });
(void)({ const Value t91159 = p_44188; ({ const Value t91160[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5813), TX(5814)}; invoke(t91159, NM(212), SITE(59100), t91160, uint32_t(7)); }); });
return undefined;
}
// live 5790
Value w6422(const Call& c) { Globals& G = *now_; (void)c;     Value p_44220 = c[0]; Value S37_44221 = c[1]; Value D9_44222 = c[2]; Value v_44223 = c[3]; 
for (Walk t91320(listed({listed({Value((-35.0)), TX(5846), Value(less(get(get(v_44223, NM(104), SITE(59203)), NM(2511), SITE(59204)), Value(0.7), 0))}), listed({Value(35.0), TX(5847), Value(equal(get(v_44223, NM(57), SITE(59205)), TX(39)))})})); t91320.next();) { const Value t91321 = listOf(t91320.now()); Value px3_44224 = element(t91321, 0.0); Value c2_44225 = element(t91321, 1.0); Value on13_44226 = element(t91321, 2.0);
(void)({ const Value t91322 = p_44220; ({ const Value t91323[] = {px3_44224, Value(74.0), Value(6.0), c2_44225, ({ const Value t91324 = get(v_44223, NM(81), SITE(59206)); !truthy(t91324) ? t91324 : on13_44226; }), TX(3963)}; invoke(t91322, NM(225), SITE(59207), t91323, uint32_t(6)); }); });
}
(void)({ const Value t91325 = p_44220; ({ const Value t91326[] = {get(v_44223, NM(57), SITE(59208)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t91327 = v_44223; ({ const Value t91328[] = {TX(5840), TX(5848)}; invoke(t91327, NM(205), SITE(59209), t91328, uint32_t(2)); }); }), ({ Obj* t91329 = object(3); copyInto(t91329, G.DECO_188); t91329->put(NM(30), Value(0.6)); t91329->put(NM(2493), Value(14.0)); Value{t91329}; })}; invoke(t91325, NM(2521), SITE(59210), t91326, uint32_t(6)); }); });
(void)({ const Value t91330 = p_44220; ({ const Value t91331[] = {get(v_44223, NM(881), SITE(59211)), Value(10.5), Value(19.5), Value(12.0), TX(5840), ({ Obj* t91332 = object(4); copyInto(t91332, G.DECO_188); t91332->put(NM(30), Value(0.6)); t91332->put(NM(275), Value(0.34)); t91332->put(NM(2493), Value(29.0)); Value{t91332}; })}; invoke(t91330, NM(2521), SITE(59212), t91331, uint32_t(6)); }); });
(void)({ const Value t91333 = p_44220; ({ const Value t91334[] = {get(v_44223, NM(2530), SITE(59213)), Value(0.0), Value(35.0), Value(6.0), TX(5840), made(SHAPE(1111), {Value(1.0), Value(30.0)})}; invoke(t91333, NM(60), SITE(59214), t91334, uint32_t(6)); }); });
(void)({ const Value t91335 = p_44220; ({ const Value t91336[] = {Value(0.0), Value((-23.0)), ({ const Value t91337 = p_44220; ({ const Value t91338[] = {S37_44221, get(v_44223, NM(28), SITE(59215))}; invoke(t91337, NM(1370), SITE(59216), t91338, uint32_t(2)); }); }), TX(5644), Value(63.0), Value(6.4), TX(3879), Value(14.0)}; invoke(t91335, NM(527), SITE(59217), t91336, uint32_t(8)); }); });
(void)({ const Value t91339 = p_44220; ({ const Value t91340[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t91341 = p_44220; ({ const Value t91342[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t91341, NM(1029), SITE(59218), t91342, uint32_t(3)); }); })}; invoke(t91339, NM(215), SITE(59219), t91340, uint32_t(4)); }); });
return undefined;
}
// pos 5825
Value w6426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44234 = c[0]; Value r_44235 = c[1]; 
Value f3_44236 = ({ const Value t91383[] = {Value((num(r_44235) / num(get(S37_44234, NM(260), SITE(59245)))))}; call(G.clamp3_170, undefined, t91383, uint32_t(1)); });
return listed({({ const Value t91384 = self; ({ const Value t91385[] = {f3_44236}; invoke(t91384, NM(90), SITE(59246), t91385, uint32_t(1)); }); }), ({ Value t91389 = add(({ const Value t91386 = self; ({ const Value t91387[] = {f3_44236}; invoke(t91386, NM(38), SITE(59247), t91387, uint32_t(1)); }); }), Value(12.0)); add(t91389, Value((9.0 * num(({ const Value t91388[] = {Value((num(f3_44236) * 3.0))}; call(G.clamp3_170, undefined, t91388, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// front 6031
Value w6443(const Call& c) { (void)c;     Value p_44325 = c[0]; Value S37_44326 = c[1]; 
Value a2_44327 = ({ const Value t91696 = p_44325; ({ const Value t91697[] = {S37_44326, get(S37_44326, NM(1080), SITE(59438))}; invoke(t91696, NM(1370), SITE(59439), t91697, uint32_t(2)); }); }); double c2_44328 = std::cos(num(a2_44327)); double s2_44329 = std::sin(num(a2_44327));
(void)({ const Value t91698 = p_44325; ({ const Value t91699[] = {TX(5899), Value(3.4), Value((c2_44328 * 75.0)), Value(((-11.0) + (s2_44329 * 75.0))), Value((c2_44328 * 86.0)), Value(((-11.0) + (s2_44329 * 86.0)))}; invoke(t91698, NM(204), SITE(59440), t91699, uint32_t(6)); }); });
return undefined;
}
// function 7471
Value w6583(const Call& c) { (void)c;     Value i_45011 = c[0]; 
return Value(equal(get(i_45011, NM(9), SITE(60885)), TX(40)));
}
// shape2 10438
Value w6770(const Call& c) { Globals& G = *now_; (void)c;     Value X_45923 = c[0]; Value z_45924 = c[1]; Value base9_45925 = c[2]; Value k_45926 = c[3]; Value sd_45927 = c[4]; Value w_45928 = c[5]; 
Value B12_45929 = ({ const Value t95615[] = {w_45928, X_45923}; call(G.far2_359, undefined, t95615, uint32_t(2)); }); Value q2_45930 = ({ const Value t95616[] = {sd_45927, add(Value(1440.0), k_45926), Value((num(X_45923) / ((num(z_45924) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t95616, uint32_t(3)); }); double up6_45931 = Jmax(0.0, ((num(base9_45925) - G.LEVEL_392) - 5.0));
if (less(z_45924, Value(62.0), 0)) {
return Value((num(base9_45925) - 0.5));
}
if (less(z_45924, Value(80.0), 0)) {
return Value((up6_45931 + ({ double t95617 = (G.LEVEL_392 + 1.4); Jmax(t95617, (Jmin(num(base9_45925), (G.LEVEL_392 + 5.0)) - 2.2)); })));
}
if (less(z_45924, B12_45929, 0)) {
return Value(((up6_45931 + G.LEVEL_392) - 4.0));
}
if (less(z_45924, Value(1000.0), 0)) {
return Value(({ double t95618 = ((up6_45931 + G.LEVEL_392) + 4.0); (t95618 + (0.4 * num(q2_45930))); }));
}
return Value(({ double t95622 = ({ double t95621 = ((up6_45931 + G.LEVEL_392) + 7.0); (t95621 + ({ double t95620 = (less(z_45924, Value(3000.0), 1) ? 34.0 : 7.0); (t95620 * num(add(Value(0.5), ({ const Value t95619[] = {sd_45927, add(Value(1441.0), k_45926), Value((num(X_45923) / ((num(z_45924) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t95619, uint32_t(3)); })))); })); }); (t95622 + (2.0 * num(q2_45930))); }));
}
// q2 11460
Value f6844(Value l_46382, Value f3_46383, Value c2_46367, Value X_46371, Value m3_46370, Value y_46372) { 
(void)({ const Value t96790 = c2_46367; invoke(t96790, NM(141), SITE(62987), nullptr, uint32_t(0)); });
(void)({ const Value t96791 = l_46382; ({ const Value t96792[] = {Value(function(w6845, "", 2, {c2_46367, X_46371, m3_46370, y_46372}, 2))}; invoke(t96791, NM(12), SITE(62988), t96792, uint32_t(1)); }); });
(void)({ const Value t96793 = c2_46367; invoke(t96793, NM(146), SITE(62989), nullptr, uint32_t(0)); });
(void)({ const Value t96794 = f3_46383; set(c2_46367, NM(49), t96794, SITE(62990)); t96794; });
(void)({ const Value t96795 = c2_46367; invoke(t96795, NM(143), SITE(62991), nullptr, uint32_t(0)); });
(void)({ const Value t96796 = c2_46367; invoke(t96796, NM(145), SITE(62992), nullptr, uint32_t(0)); });
return undefined;
}
// panes 14745
Value w7079(const Call& c) { (void)c;     Value c2_48145 = c[0]; Value walls2_48146 = c[1]; Value X_48147 = c[2]; Value Y_48148 = c[3]; Value m3_48149 = c[4]; Value dim11_48150 = c[5]; Value t101965 = c[6]; if (t101965.undef()) t101965 = Value(true); Value barns_48151 = t101965; 
Value pane9_48152 = Value(array()); Value gate3_48153 = Value(array());
(void)({ const Value t101966 = walls2_48146; ({ const Value t101967[] = {Value(function(w7080, "", 2, {barns_48151, gate3_48153, pane9_48152}, 2))}; invoke(t101966, NM(12), SITE(66402), t101967, uint32_t(1)); }); });
for (Walk t101968(listed({listed({pane9_48152, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_48153, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t101968.next();) { const Value t101969 = listOf(t101968.now()); Value l_48165 = element(t101969, 0.0); Value q2_48166 = element(t101969, 1.0);
{
(void)({ const Value t101970 = c2_48145; invoke(t101970, NM(141), SITE(66403), nullptr, uint32_t(0)); });
for (Walk t101971(l_48165); t101971.next();) { const Value t101972 = listOf(t101971.now()); Value a2_48167 = element(t101972, 0.0); Value b_48168 = element(t101972, 1.0); Value w_48169 = element(t101972, 2.0); Value H6_48170 = element(t101972, 3.0);
(void)({ const Value t101973 = c2_48145; ({ const Value t101974[] = {({ const Value t101975[] = {a2_48167}; call(X_48147, undefined, t101975, uint32_t(1)); }), ({ const Value t101976[] = {add(b_48168, H6_48170)}; call(Y_48148, undefined, t101976, uint32_t(1)); }), Value((num(w_48169) * num(m3_48149))), Value((num(H6_48170) * num(m3_48149)))}; invoke(t101973, NM(235), SITE(66404), t101974, uint32_t(4)); }); });
}
(void)({ const Value t101978 = ({ const Value t101977[] = {q2_48166}; call(dim11_48150, undefined, t101977, uint32_t(1)); }); set(c2_48145, NM(49), t101978, SITE(66405)); t101978; });
(void)({ const Value t101979 = c2_48145; invoke(t101979, NM(143), SITE(66406), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// a2 14880
double f7084(Value q2_48188, Value sd_48183, Value n3_48185) { Globals& G = *now_; 
return double(i32((num(({ const Value t102007[] = {sd_48183, Value(1752.0), q2_48188}; call(G.hash_29, undefined, t102007, uint32_t(3)); })) * num(n3_48185))) | i32(0.0));
}
// whitegate 15878
Value w7150(const Call& c) { Globals& G = *now_; (void)c;     Value K_48427 = c[0]; Value q2_48428 = c[1]; Value T4_48429 = c[2]; 
Value P14_48430 = f92(K_48427, T4_48429, undefined); Value w_48431 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_48432 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t102553(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t102553.next();) { Value a2_48433 = t102553.now();
(void)({ const Value t102554 = P14_48430; ({ const Value t102555[] = {Value((num(a2_48433) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_48433, Value(2.4)) || equal(a2_48433, Value((-2.6)))) ? 4.0 : 3.4)), w_48431}; invoke(t102554, NM(212), SITE(66800), t102555, uint32_t(5)); }); });
}
(void)({ const Value t102556 = P14_48430; ({ const Value t102557[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_48431}; invoke(t102556, NM(211), SITE(66801), t102557, uint32_t(2)); }); });
(void)({ const Value t102558 = P14_48430; ({ const Value t102559[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_48432}; invoke(t102558, NM(212), SITE(66802), t102559, uint32_t(5)); }); });
(void)({ const Value t102560 = P14_48430; ({ const Value t102561[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_48432}; invoke(t102560, NM(212), SITE(66803), t102561, uint32_t(5)); }); });
(void)({ const Value t102562 = P14_48430; ({ const Value t102563[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_48431, Value(1.2)}; invoke(t102562, NM(213), SITE(66804), t102563, uint32_t(3)); }); });
(void)({ const Value t102564 = P14_48430; ({ const Value t102565[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t102564, NM(215), SITE(66805), t102565, uint32_t(4)); }); });
if (less(get(K_48427, NM(248), SITE(66806)), Value(0.4), 0)) {
(void)({ const Value t102566[] = {P14_48430, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_529, undefined, t102566, uint32_t(7)); });
(void)({ const Value t102567[] = {P14_48430, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_529, undefined, t102567, uint32_t(7)); });
}
return undefined;
}
// function 16279
Value w7185(const Call& c) { (void)c;     Value a2_48674 = c[0]; 
return listed({listed({a2_48674, Value(0.0)}), listed({a2_48674, Value(1.1)})});
}
// constructor 18658
Value w7273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_48963 = c[0]; 
(void)({ const Value t103851 = traffic_48963; set(self, NM(811), t103851, SITE(67556)); t103851; });
(void)({ const Value t103852 = get(get(traffic_48963, NM(811), SITE(67557)), NM(2583), SITE(67558)); set(self, NM(1136), t103852, SITE(67559)); t103852; });
(void)({ const Value t103853 = TX(26); set(self, NM(1253), t103853, SITE(67560)); t103853; });
(void)({ const double t103854 = 0.0; set(self, NM(2052), Value(t103854), SITE(67561)); t103854; });
(void)({ const double t103855 = 0.0; set(self, NM(1961), Value(t103855), SITE(67562)); t103855; });
(void)({ const double t103856 = 0.0; set(self, NM(2134), Value(t103856), SITE(67563)); t103856; });
(void)({ const double t103857 = 0.0; set(self, NM(479), Value(t103857), SITE(67564)); t103857; });
(void)({ const Value t103858 = Value(array()); set(self, NM(1896), t103858, SITE(67565)); t103858; });
(void)({ const Value t103859 = Value(object()); set(self, NM(2224), t103859, SITE(67566)); t103859; });
(void)({ const Value t103862 = ({ const Value t103861 = ({ const Value t103860 = null; set(self, NM(2584), t103860, SITE(67567)); t103860; }); set(self, NM(2585), t103861, SITE(67568)); t103861; }); set(self, NM(2586), t103862, SITE(67569)); t103862; });
return self;
}
// bell 19029
Value w7298(const Call& c) { (void)c;     Value r_49057 = c[0]; 
Value q2_49058 = Value(0.0);
{ double i_49059 = 0.0;
for (; (i_49059 < 4.0); (i_49059 = (i_49059 + 1.0))) {
(void)(q2_49058 = ({ Value t104170 = q2_49058; add(t104170, call(r_49057, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_49058) - 2.0) * 1.732));
}
// others 20193
Value w7415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49634 = c[0]; Value W8_49635 = c[1]; Value but_49636 = c[2]; 
Value T4_49637 = get(self, NM(811), SITE(69528)); Value out9_49638 = Value(array());
for (Walk t105669(get(T4_49637, NM(168), SITE(69529))); t105669.next();) { Value q2_49639 = t105669.now();
{
if ((equal(q2_49639, o_49634) || equal(q2_49639, but_49636))) {
continue;
}
double d_49640 = ({ Value t105670 = get(q2_49639, NM(64), SITE(69530)); (num(t105670) - num(get(o_49634, NM(64), SITE(69531)))); });
if ((std::fabs(d_49640) > (40.0 + (num(({ Value t105671 = get(q2_49639, NM(150), SITE(69532)); add(t105671, get(o_49634, NM(150), SITE(69533))); })) * num(W8_49635))))) {
continue;
}
Value m3_49641 = ({ const Value t105672 = self; ({ const Value t105673[] = {o_49634, q2_49639, W8_49635}; invoke(t105672, NM(71), SITE(69534), t105673, uint32_t(3)); }); });
if (!truthy(m3_49641)) {
continue;
}
if (((({ Value t105674 = get(q2_49639, NM(96), SITE(69535)); equal(t105674, get(o_49634, NM(96), SITE(69536))); }) && !truthy(get(q2_49639, NM(502), SITE(69537)))) && less(element(m3_49641, 0.0), Value(0.0), 1))) {
{
double u_49645 = std::fabs(({ Value t105675 = get(q2_49639, NM(150), SITE(69538)); (num(t105675) - num(get(o_49634, NM(150), SITE(69539)))); }));
if (less(element(m3_49641, 0.0), Value((0.7 + (u_49645 / 9.0))), 1)) {
continue;
}
}
}
Value h4_49642 = ({ const Value t105676[] = {q2_49639}; call(G.halfOf_675, undefined, t105676, uint32_t(1)); }); Value z0_49643 = ({ const Value t105679 = get(q2_49639, NM(208), SITE(69540)); !t105679.none() ? t105679 : ({ const Value t105677 = get(T4_49637, NM(30), SITE(69541)); ({ const Value t105678[] = {get(q2_49639, NM(64), SITE(69542)), get(q2_49639, NM(6), SITE(69543)), get(q2_49639, NM(96), SITE(69544))}; invoke(t105677, NM(88), SITE(69545), t105678, uint32_t(3)); }); }); }); Value z1_49644 = ({ const Value t105684 = get(q2_49639, NM(208), SITE(69546)); !t105684.none() ? t105684 : (truthy(({ const Value t105683 = get(q2_49639, NM(502), SITE(69552)); truthy(t105683) ? t105683 : Value(({ Value t105682 = get(q2_49639, NM(484), SITE(69553)); equal(t105682, ({ 0.0; undefined; })); })); })) ? z0_49643 : ({ const Value t105680 = get(T4_49637, NM(30), SITE(69547)); ({ const Value t105681[] = {get(q2_49639, NM(64), SITE(69548)), get(q2_49639, NM(484), SITE(69549)), get(q2_49639, NM(96), SITE(69550))}; invoke(t105680, NM(88), SITE(69551), t105681, uint32_t(3)); }); })); });
(void)({ const Value t105685 = out9_49638; ({ const Value t105686[] = {made(SHAPE(1296), {q2_49639, Value((Jmin(num(z0_49643), num(z1_49644)) - num(h4_49642))), add(Value(Jmax(num(z0_49643), num(z1_49644))), h4_49642), element(m3_49641, 0.0), element(m3_49641, 1.0)})}; invoke(t105685, NM(5), SITE(69554), t105686, uint32_t(1)); }); });
}
}
return out9_49638;
}
// function 21753
Value w7514(const Call& c) { (void)c;   const Value m3_50366 = c.fn->held_()[0]; const Value o_50355 = c.fn->held_()[1];  Value h4_50377 = c[0]; 
return Value(((!truthy(({ const Value t108030 = get(h4_50377, NM(241), SITE(72231)); !truthy(t108030) ? t108030 : m3_50366; })) && (({ double t108032 = ({ Value t108031 = get(h4_50377, NM(64), SITE(72232)); (num(t108031) - num(get(o_50355, NM(64), SITE(72233)))); }); (t108032 * num(get(o_50355, NM(96), SITE(72234)))); }) > (-20.0))) && (({ double t108034 = ({ Value t108033 = get(h4_50377, NM(64), SITE(72235)); (num(t108033) - num(get(o_50355, NM(64), SITE(72236)))); }); (t108034 * num(get(o_50355, NM(96), SITE(72237)))); }) < 330.0)));
}
// crouch 22271
Value w7554(const Call& c) { Globals& G = *now_; (void)c;     Value t_50495 = c[0]; 
return made(SHAPE(1327), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t108264[] = {Value((num(t_50495) * 5.0))}; call(G.sin2_709, undefined, t108264, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// slap 22400
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value t_50584 = c[0]; 
Value u_50585 = ({ const Value t108412[] = {t_50584, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_720, undefined, t108412, uint32_t(4)); });
return made(SHAPE(1321), {({ const Value t108413[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_50585}; call(G.mid2_721, undefined, t108413, uint32_t(3)); }), ({ const Value t108414[] = {G.E_723, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_50585)))}; call(G.mid2_721, undefined, t108414, uint32_t(3)); }), Value((0.1 * num(u_50585)))});
}
// offer 22432
Value w7650(const Call& c) { (void)c;     Value t_50607 = c[0]; 
return made(SHAPE(1358), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// ridge 25982
Value w7710(const Call& c) { (void)c;     Value s2_50867 = c[0]; Value high4_50868 = c[1]; 
Value n3_50869 = ({ const Value t108884 = ({ const Value t108883 = ({ const Value t108881 = s2_50867; ({ const Value t108882[] = {regex(TX(6440), "g")}; invoke(t108881, NM(1027), SITE(72636), t108882, uint32_t(1)); }); }); truthy(t108883) ? t108883 : Value(array()); }); ({ const Value t108885[] = {global(NM(1025), SITE(72637))}; invoke(t108884, NM(41), SITE(72638), t108885, uint32_t(1)); }); });
double y_50870 = 0.0;
{ double i_50871 = 0.0;
for (; ({ double t108887 = (i_50871 + 1.0); less(Value(t108887), lengthOf(n3_50869, SITE(72639)), 0); }); (void)(i_50871 = (i_50871 + 2.0))) {
if ((({ Value t108888 = element(n3_50869, i_50871); less(t108888, Value(((-0.5) * num(high4_50868))), 1); }) && ({ Value t108889 = element(n3_50869, i_50871); less(t108889, Value((0.12 * num(high4_50868))), 0); }))) {
(void)(y_50870 = ({ double t108890 = y_50870; Jmax(t108890, num(element(n3_50869, (i_50871 + 1.0)))); }));
}
} }
return Value(y_50870);
}
// function 26535
Value w7756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_51075 = c[0]; 
return ({ const Value t109301 = ({ const Value t109299 = get(self, NM(1415), SITE(72936)); ({ const Value t109300[] = {element(q2_51075, 0.0)}; invoke(t109299, NM(10), SITE(72937), t109300, uint32_t(1)); }); }); !truthy(t109301) ? t109301 : Value(!truthy(element(q2_51075, 2.0))); });
}
// clamp01 26764
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value x_51174 = c[0]; 
return ({ const Value t109487[] = {Value(0.0), ({ const Value t109488[] = {Value(1.0), x_51174}; call(G.min5_858, undefined, t109488, uint32_t(2)); })}; call(G.max5_859, undefined, t109487, uint32_t(2)); });
}
// lid 28330
Value w7904(const Call& c) { Globals& G = *now_; (void)c;     Value B12_51578 = c[0]; Value look7_51579 = c[1]; Value P14_51580 = c[2]; Value a2_51581 = c[3]; Value b_51582 = c[4]; Value y_51583 = c[5]; Value h4_51584 = c[6]; 
Value col_51585 = ({ const Value t111007[] = {get(look7_51579, NM(217), SITE(74470))}; call(P14_51580, undefined, t111007, uint32_t(1)); });
if (equal(get(look7_51579, NM(9), SITE(74471)), TX(150))) {
{
(void)({ const Value t111008 = B12_51578; ({ const Value t111009[] = {Value((num(a2_51581) - 0.4)), y_51583, Value(((num(b_51582) - num(a2_51581)) + 0.8)), Value(0.34), col_51585}; invoke(t111008, NM(235), SITE(74472), t111009, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_51579, NM(9), SITE(74473)), TX(658))) {
{
(void)({ const Value t111010 = B12_51578; ({ const Value t111011[] = {listed({listed({Value((num(a2_51581) - 0.6)), Value((num(y_51583) - 0.18))}), listed({add(a2_51581, Value(0.5)), add(y_51583, Value((num(h4_51584) * 0.9)))}), listed({Value((num(add(a2_51581, b_51582)) / 2.0)), add(y_51583, Value((num(h4_51584) * 1.15)))}), listed({Value((num(b_51582) - 0.5)), add(y_51583, Value((num(h4_51584) * 0.9)))}), listed({add(b_51582, Value(0.6)), Value((num(y_51583) - 0.18))})}), col_51585}; invoke(t111010, NM(250), SITE(74474), t111011, uint32_t(2)); }); });
Value l2_51587 = Value(array());
{ double q2_51588 = 0.0;
for (; (q2_51588 < 11.0); (q2_51588 = (q2_51588 + 1.0))) {
{
double u_51589 = (q2_51588 / 10.0);
(void)({ const Value t111013 = l2_51587; ({ const Value t111014[] = {listed({listed({Value(({ double t111015 = (num(a2_51581) - 0.4); (t111015 + (((num(b_51582) - num(a2_51581)) + 0.8) * u_51589)); })), Value((num(y_51583) - 0.12))}), listed({({ const Value t111016[] = {add(a2_51581, Value(0.7)), Value((num(b_51582) - 0.7)), Value(u_51589)}; call(G.mix_26, undefined, t111016, uint32_t(3)); }), add(y_51583, Value((num(h4_51584) * 0.85)))})})}; invoke(t111013, NM(5), SITE(74475), t111014, uint32_t(1)); }); });
}
} }
(void)({ const Value t111017 = B12_51578; ({ const Value t111018[] = {l2_51587, Value(0.7), Value(0.35)}; invoke(t111017, NM(213), SITE(74476), t111018, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_51579, NM(9), SITE(74477)), TX(618))) {
{
(void)({ const Value t111019 = B12_51578; ({ const Value t111020[] = {listed({listed({Value((num(a2_51581) - 0.8)), add(y_51583, Value(0.16))}), listed({Value((num(a2_51581) - 0.3)), y_51583}), listed({add(b_51582, Value(0.3)), y_51583}), listed({add(b_51582, Value(0.8)), add(y_51583, Value(0.16))}), listed({Value((num(b_51582) - 0.5)), add(y_51583, h4_51584)}), listed({add(a2_51581, Value(0.5)), add(y_51583, h4_51584)})}), col_51585}; invoke(t111019, NM(250), SITE(74478), t111020, uint32_t(2)); }); });
(void)({ const Value t111021 = B12_51578; ({ const Value t111022[] = {add(a2_51581, Value(0.4)), Value((num(add(y_51583, h4_51584)) - 0.06)), Value(((num(b_51582) - num(a2_51581)) - 0.8)), Value(0.14), ({ const Value t111023[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_51580, undefined, t111023, uint32_t(1)); })}; invoke(t111021, NM(235), SITE(74479), t111022, uint32_t(5)); }); });
}
} else {
(void)({ const Value t111024 = B12_51578; ({ const Value t111025[] = {listed({listed({Value((num(a2_51581) - 0.5)), y_51583}), listed({add(a2_51581, Value(0.2)), add(y_51583, h4_51584)}), listed({Value((num(b_51582) - 0.2)), add(y_51583, h4_51584)}), listed({add(b_51582, Value(0.5)), y_51583})}), col_51585}; invoke(t111024, NM(250), SITE(74480), t111025, uint32_t(2)); }); });
}
Value l_51586 = Value(array());
{ double q2_51590 = 1.0;
for (; (q2_51590 < 4.0); (q2_51590 = (q2_51590 + 1.0))) {
(void)({ const Value t111027 = l_51586; ({ const Value t111028[] = {listed({listed({Value((num(a2_51581) - 0.3)), add(y_51583, Value(((num(h4_51584) * q2_51590) / 4.0)))}), listed({add(b_51582, Value(0.3)), add(y_51583, Value(((num(h4_51584) * q2_51590) / 4.0)))})})}; invoke(t111027, NM(5), SITE(74481), t111028, uint32_t(1)); }); });
} }
(void)({ const Value t111029 = B12_51578; ({ const Value t111030[] = {l_51586, Value(0.7), Value(0.3)}; invoke(t111029, NM(213), SITE(74482), t111030, uint32_t(3)); }); });
if ((less(get(look7_51579, NM(209), SITE(74483)), Value(0.25), 1) && equal(get(look7_51579, NM(9), SITE(74484)), TX(146)))) {
{
double s2_51591 = (0.3 * num(get(look7_51579, NM(209), SITE(74485))));
(void)({ const Value t111031 = B12_51578; ({ const Value t111032[] = {listed({listed({Value((num(a2_51581) - 0.42)), add(y_51583, Value(0.16))}), listed({add(a2_51581, Value(0.16)), add(y_51583, h4_51584)}), listed({add(a2_51581, Value(0.3)), add(add(y_51583, h4_51584), Value(s2_51591))}), listed({Value((num(b_51582) - 0.3)), add(add(y_51583, h4_51584), Value(s2_51591))}), listed({Value((num(b_51582) - 0.16)), add(y_51583, h4_51584)}), listed({add(b_51582, Value(0.42)), add(y_51583, Value(0.16))}), listed({add(b_51582, Value(0.1)), add(y_51583, Value(0.3))}), listed({({ const Value t111033[] = {a2_51581, b_51582, Value(0.7)}; call(G.mix_26, undefined, t111033, uint32_t(3)); }), add(y_51583, Value(0.2))}), listed({({ const Value t111034[] = {a2_51581, b_51582, Value(0.45)}; call(G.mix_26, undefined, t111034, uint32_t(3)); }), add(y_51583, Value(0.36))}), listed({({ const Value t111035[] = {a2_51581, b_51582, Value(0.2)}; call(G.mix_26, undefined, t111035, uint32_t(3)); }), add(y_51583, Value(0.22))})}), get(look7_51579, NM(870), SITE(74486))}; invoke(t111031, NM(250), SITE(74487), t111032, uint32_t(2)); }); });
}
}
return undefined;
}
// function 32886
static Sleeper g7992(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51846 = c[0]; 
Value s2_51847 = ({ const Value t112386 = S37_51846; ({ const Value t112387[] = {TX(35), TX(32)}; invoke(t112386, NM(901), SITE(75483), t112387, uint32_t(2)); }); }); Value a2_51848 = ({ const Value t112388 = S37_51846; ({ const Value t112389[] = {({ const Value t112390 = S37_51846; ({ const Value t112391[] = {TX(663), TX(877), TX(16)}; invoke(t112390, NM(901), SITE(75484), t112391, uint32_t(3)); }); }), s2_51847}; invoke(t112388, NM(902), SITE(75485), t112389, uint32_t(2)); }); }); Value b_51849 = ({ const Value t112392 = S37_51846; ({ const Value t112393[] = {TX(1217), get(a2_51848, NM(0), SITE(75486)), add(get(S37_51846, NM(88), SITE(75487)), Value(0.08)), made(SHAPE(251), {({ const Value t112394 = S37_51846; ({ const Value t112395[] = {TX(420), TX(931), TX(70), TX(826)}; invoke(t112394, NM(901), SITE(75488), t112395, uint32_t(4)); }); }), ({ const Value t112396 = S37_51846; ({ const Value t112397[] = {Value(0.4)}; invoke(t112396, NM(584), SITE(75489), t112397, uint32_t(1)); }); })})}; invoke(t112392, NM(909), SITE(75490), t112393, uint32_t(4)); }); });
(void)({ const double t112398 = 4.0; set(a2_51848, NM(125), Value(t112398), SITE(75491)); t112398; });
(void)({ const Value t112401 = ({ const Value t112399 = S37_51846; ({ const Value t112400[] = {TX(70), TX(420)}; invoke(t112399, NM(901), SITE(75492), t112400, uint32_t(2)); }); }); set(a2_51848, NM(126), t112401, SITE(75493)); t112401; });
(void)({ const double t112402 = 1.0; set(a2_51848, NM(123), Value(t112402), SITE(75494)); t112402; });
Value roll4_51850 = Value(function(w7993, "roll4", 2, {a2_51848, b_51849, S37_51846}, 0));
if (truthy(({ const Value t112403 = S37_51846; ({ const Value t112404[] = {Value(0.3)}; invoke(t112403, NM(584), SITE(75495), t112404, uint32_t(1)); }); }))) {
(void)({ const Value t112405 = S37_51846; ({ const Value t112406[] = {TX(940), Value((-20.0)), a2_51848}; invoke(t112405, NM(884), SITE(75496), t112406, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t112407[] = {get(S37_51846, NM(0), SITE(75497))}; call(roll4_51850, undefined, t112407, uint32_t(1)); })});
(void)({ const double t112408 = 0.0; set(a2_51848, NM(438), Value(t112408), SITE(75498)); t112408; });
(void)(co_await Each{({ const Value t112409 = a2_51848; ({ const Value t112410[] = {TX(50), Value(1.0)}; invoke(t112409, NM(904), SITE(75499), t112410, uint32_t(2)); }); })});
(void)({ const Value t112411 = a2_51848; const Value t112413 = get(t112411, NM(0), SITE(75500)); const Value t112414 = add(t112413, Value(0.5)); set(t112411, NM(0), t112414, SITE(75501)); t112414; });
(void)(co_await Each{({ const Value t112415 = a2_51848; ({ const Value t112416[] = {TX(665), ({ const Value t112417 = S37_51846; ({ const Value t112418[] = {Value(6.0), Value(10.0)}; invoke(t112417, NM(97), SITE(75502), t112418, uint32_t(2)); }); }), made(SHAPE(98), {TX(805)})}; invoke(t112415, NM(904), SITE(75503), t112416, uint32_t(3)); }); })});
if (truthy(({ const Value t112419 = S37_51846; ({ const Value t112420[] = {Value(0.4)}; invoke(t112419, NM(584), SITE(75504), t112420, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112421 = a2_51848; ({ const Value t112422[] = {TX(1106), ({ const Value t112423 = S37_51846; ({ const Value t112424[] = {Value(5.0), Value(12.0)}; invoke(t112423, NM(97), SITE(75505), t112424, uint32_t(2)); }); }), made(SHAPE(204), {TX(1117), Value((-1.0))})}; invoke(t112421, NM(904), SITE(75506), t112422, uint32_t(3)); }); })});
(void)({ const Value t112425 = S37_51846; ({ const Value t112426[] = {TX(2086), Value((-26.0)), a2_51848}; invoke(t112425, NM(884), SITE(75507), t112426, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t112427 = S37_51846; ({ const Value t112428[] = {Value(0.3)}; invoke(t112427, NM(584), SITE(75508), t112428, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t112429 = a2_51848; ({ const Value t112430[] = {TX(666), Value(7.0), made(SHAPE(98), {TX(1027)})}; invoke(t112429, NM(904), SITE(75509), t112430, uint32_t(3)); }); })});
}
(void)({ const Value t112431 = get(b_51849, NM(0), SITE(75510)); set(a2_51848, NM(0), t112431, SITE(75511)); t112431; });
(void)(co_await Each{({ const Value t112432[] = {(equal(s2_51847, TX(35)) ? add(element(get(S37_51846, NM(296), SITE(75512)), 1.0), Value(3.0)) : Value((num(element(get(S37_51846, NM(296), SITE(75513)), 0.0)) - 3.0)))}; call(roll4_51850, undefined, t112432, uint32_t(1)); })});
co_return undefined;
}
Value w7992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33383
static Sleeper g8042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51985 = c[0]; 
Value a2_51986 = ({ const Value t113428 = S37_51985; ({ const Value t113429[] = {TX(978), ({ const Value t113430 = S37_51985; ({ const Value t113431[] = {TX(35), TX(32)}; invoke(t113430, NM(901), SITE(76206), t113431, uint32_t(2)); }); })}; invoke(t113428, NM(902), SITE(76207), t113429, uint32_t(2)); }); });
(void)({ const Value t113432 = TX(500); set(a2_51986, NM(10), t113432, SITE(76208)); t113432; });
(void)(co_await Each{({ const Value t113433 = a2_51986; ({ const Value t113434[] = {Value((num(get(S37_51985, NM(0), SITE(76209))) - 1.0)), get(S37_51985, NM(88), SITE(76210))}; invoke(t113433, NM(900), SITE(76211), t113434, uint32_t(2)); }); })});
Value t_51987 = ({ const Value t113435 = S37_51985; ({ const Value t113436[] = {TX(6485), add(get(S37_51985, NM(0), SITE(76212)), Value(0.4)), get(S37_51985, NM(88), SITE(76213))}; invoke(t113435, NM(909), SITE(76214), t113436, uint32_t(3)); }); });
(void)({ const Value t113437 = ({ 0.0; undefined; }); set(a2_51986, NM(10), t113437, SITE(76215)); t113437; });
{ double i_51988 = 0.0;
for (; (i_51988 < 4.0); (i_51988 = (i_51988 + 1.0))) {
{
(void)(co_await Each{({ const Value t113439 = a2_51986; ({ const Value t113440[] = {TX(1106), ({ const Value t113441 = S37_51985; ({ const Value t113442[] = {Value(4.0), Value(7.0)}; invoke(t113441, NM(97), SITE(76216), t113442, uint32_t(2)); }); }), made(SHAPE(204), {TX(1117), Value(1.0)})}; invoke(t113439, NM(904), SITE(76217), t113440, uint32_t(3)); }); })});
(void)({ const Value t113443 = S37_51985; ({ const Value t113444[] = {({ const Value t113445 = S37_51985; ({ const Value t113446[] = {TX(3794), TX(2086), TX(2766), TX(1201)}; invoke(t113445, NM(901), SITE(76218), t113446, uint32_t(4)); }); }), Value((-20.0)), a2_51986}; invoke(t113443, NM(884), SITE(76219), t113444, uint32_t(3)); }); });
if (truthy(({ const Value t113447 = S37_51985; ({ const Value t113448[] = {Value(0.3)}; invoke(t113447, NM(584), SITE(76220), t113448, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t113449 = a2_51986; ({ const Value t113450[] = {TX(673), Value(2.5)}; invoke(t113449, NM(904), SITE(76221), t113450, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t113451 = a2_51986; ({ const Value t113452[] = {TX(779), Value(1.4)}; invoke(t113451, NM(904), SITE(76222), t113452, uint32_t(2)); }); })});
(void)({ const bool t113453 = true; set(t_51987, NM(910), Value(t113453), SITE(76223)); t113453; });
(void)({ const Value t113454 = TX(6485); set(a2_51986, NM(10), t113454, SITE(76224)); t113454; });
(void)({ const Value t113455 = TX(910); set(a2_51986, NM(438), t113455, SITE(76225)); t113455; });
(void)(co_await Each{({ const Value t113456 = a2_51986; invoke(t113456, NM(906), SITE(76226), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33522
static Sleeper g8057(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_52023 = c[0]; 
Value s2_52024 = ({ const Value t113719 = S37_52023; ({ const Value t113720[] = {TX(35), TX(32)}; invoke(t113719, NM(901), SITE(76408), t113720, uint32_t(2)); }); }); Value a2_52025 = ({ const Value t113721 = S37_52023; ({ const Value t113722[] = {TX(898), s2_52024}; invoke(t113721, NM(902), SITE(76409), t113722, uint32_t(2)); }); });
(void)({ const Value t113723 = TX(6488); set(a2_52025, NM(10), t113723, SITE(76410)); t113723; });
(void)({ const Value t113725 = ({ const Value t113724 = TX(910); set(a2_52025, NM(95), t113724, SITE(76411)); t113724; }); set(a2_52025, NM(438), t113725, SITE(76412)); t113725; });
(void)(co_await Each{({ const Value t113726 = a2_52025; ({ const Value t113727[] = {get(S37_52023, NM(0), SITE(76413)), get(S37_52023, NM(88), SITE(76414)), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t113726, NM(900), SITE(76415), t113727, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113728 = a2_52025; ({ const Value t113729[] = {TX(910), Value(3.0)}; invoke(t113728, NM(904), SITE(76416), t113729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113730 = a2_52025; ({ const Value t113731[] = {TX(910), Value(3.0), made(SHAPE(177), {Value((-num(get(a2_52025, NM(96), SITE(76417)))))})}; invoke(t113730, NM(904), SITE(76418), t113731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t113732 = a2_52025; ({ const Value t113733[] = {Value((equal(s2_52024, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t113732, NM(906), SITE(76419), t113733, uint32_t(2)); }); })});
co_return undefined;
}
Value w8057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 34860
Value w8144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52320 = c[0]; 
Value dt_52321 = ({ const Value t114719[] = {Value(({ Value t114721 = get(st4_52320, NM(105), SITE(77253)); (num(t114721) - num(({ const Value t114720 = get(self, NM(105), SITE(77254)); !t114720.none() ? t114720 : get(st4_52320, NM(105), SITE(77255)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp5_1028, undefined, t114719, uint32_t(3)); });
(void)({ const Value t114722 = get(st4_52320, NM(105), SITE(77256)); set(self, NM(105), t114722, SITE(77257)); t114722; });
(void)({ const Value t114723 = get(st4_52320, NM(911), SITE(77258)); set(self, NM(911), t114723, SITE(77259)); t114723; });
(void)({ const Value t114725 = ({ const Value t114724 = get(st4_52320, NM(921), SITE(77260)); truthy(t114724) ? t114724 : get(self, NM(921), SITE(77261)); }); set(self, NM(921), t114725, SITE(77262)); t114725; });
Value far6_52322 = ({ const Value t114726 = get(st4_52320, NM(296), SITE(77263)); !truthy(t114726) ? t114726 : Value((less(element(get(st4_52320, NM(296), SITE(77264)), 0.0), Value(45.0), 1) || less(element(get(st4_52320, NM(296), SITE(77265)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_52320, NM(296), SITE(77266)))) {
(void)({ const Value t114729 = (truthy(({ const bool t114728 = ({ Value t114727 = get(st4_52320, NM(785), SITE(77269)); equal(t114727, ({ 0.0; undefined; })); }); t114728 ? Value(t114728) : far6_52322; })) ? null : made(SHAPE(1414), {get(st4_52320, NM(785), SITE(77267)), get(st4_52320, NM(257), SITE(77268))})); set(self, NM(785), t114729, SITE(77270)); t114729; });
}
(void)({ const Value t114730 = (truthy(far6_52322) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_52320, NM(296), SITE(77271))); set(self, NM(296), t114730, SITE(77272)); t114730; });
(void)({ const Value t114733 = (truthy(({ const Value t114732 = get(st4_52320, NM(827), SITE(77274)); !truthy(t114732) ? t114732 : Value(less(({ const Value t114731[] = {get(get(st4_52320, NM(827), SITE(77275)), NM(0), SITE(77276))}; call(G.abs7_1024, undefined, t114731, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_52320, NM(827), SITE(77273)) : null); set(self, NM(827), t114733, SITE(77277)); t114733; });
if (!truthy(get(st4_52320, NM(911), SITE(77278)))) {
{
if (truthy(({ const Value t114734 = lengthOf(get(self, NM(2730), SITE(77279)), SITE(77280)); truthy(t114734) ? t114734 : lengthOf(get(self, NM(37), SITE(77281)), SITE(77282)); }))) {
(void)({ const Value t114735 = self; invoke(t114735, NM(161), SITE(77283), nullptr, uint32_t(0)); });
}
(void)({ const Value t114736 = null; set(self, NM(1182), t114736, SITE(77284)); t114736; });
return undefined;
}
}
if (({ Value t114737 = get(self, NM(1182), SITE(77285)); !equal(t114737, get(get(st4_52320, NM(911), SITE(77286)), NM(64), SITE(77287))); })) {
{
(void)({ const Value t114738 = self; invoke(t114738, NM(161), SITE(77288), nullptr, uint32_t(0)); });
(void)({ const Value t114739 = get(get(st4_52320, NM(911), SITE(77289)), NM(64), SITE(77290)); set(self, NM(1182), t114739, SITE(77291)); t114739; });
(void)({ const double t114740 = 0.0; set(self, NM(2731), Value(t114740), SITE(77292)); t114740; });
(void)({ const Value t114741 = self; invoke(t114741, NM(914), SITE(77293), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_52321)) {
return undefined;
}
(void)({ const Value t114742 = self; const Value t114744 = get(t114742, NM(104), SITE(77294)); const Value t114745 = add(t114744, dt_52321); set(t114742, NM(104), t114745, SITE(77295)); t114745; });
if (truthy(get(st4_52320, NM(102), SITE(77296)))) {
(void)({ const Value t114746 = self; const Value t114748 = get(t114746, NM(2731), SITE(77297)); const Value t114749 = add(t114748, dt_52321); set(t114746, NM(2731), t114749, SITE(77298)); t114749; });
} else {
if (less(({ const Value t114750[] = {get(st4_52320, NM(150), SITE(77299))}; call(G.abs7_1024, undefined, t114750, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t114752 = ({ const Value t114751[] = {Value(0.0), Value((num(get(self, NM(2731), SITE(77300))) - num(dt_52321)))}; call(G.max8_1023, undefined, t114751, uint32_t(2)); }); set(self, NM(2731), t114752, SITE(77301)); t114752; });
}
}
for (Walk t114753(get(get(self, NM(1383), SITE(77302)), NM(168), SITE(77303))); t114753.next();) { Value g_52323 = t114753.now();
if (truthy(({ const Value t114754 = get(g_52323, NM(1255), SITE(77304)); !truthy(t114754) ? t114754 : Value(less(get(g_52323, NM(104), SITE(77305)), Value(0.8), 3)); }))) {
{
(void)({ const bool t114755 = false; set(g_52323, NM(1255), Value(t114755), SITE(77306)); t114755; });
(void)({ const Value t114759 = ({ const Value t114756[] = {({ const Value t114757 = get(self, NM(275), SITE(77307)); truthy(t114757) ? t114757 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t114758 = self; invoke(t114758, NM(1251), SITE(77308), nullptr, uint32_t(0)); })))))}; call(G.max8_1023, undefined, t114756, uint32_t(2)); }); set(self, NM(275), t114759, SITE(77309)); t114759; });
Value S37_52324 = ({ const Value t114760[] = {self, made(SHAPE(1415), {TX(6513), Value(0.0), Value(true)}), made(SHAPE(191), {Value(({ Value t114761 = get(g_52323, NM(64), SITE(77310)); (num(t114761) - num(get(get(st4_52320, NM(911), SITE(77311)), NM(64), SITE(77312)))); })), Value((30.0 - num(get(g_52323, NM(835), SITE(77313)))))})}; construct(G.Scene_1038, t114760, uint32_t(3)); });
(void)({ const Value t114762 = get(S37_52324, NM(1376), SITE(77314)); ({ const Value t114763[] = {g_52323}; invoke(t114762, NM(5), SITE(77315), t114763, uint32_t(1)); }); });
(void)({ const Value t114764 = S37_52324; set(g_52323, NM(1939), t114764, SITE(77316)); t114764; });
(void)({ const Value t114765 = self; ({ const Value t114766[] = {S37_52324, ({ const Value t114767[] = {S37_52324, ({ const Value t114768 = S37_52324; ({ const Value t114769[] = {g_52323}; invoke(t114768, NM(2727), SITE(77317), t114769, uint32_t(1)); }); })}; call(G.visit_5744, undefined, t114767, uint32_t(2)); })}; invoke(t114765, NM(311), SITE(77318), t114766, uint32_t(2)); }); });
}
}
}
{ Value i_52325 = lengthOf(get(self, NM(2730), SITE(77319)), SITE(77320));
for (; truthy(({ const double t114771 = num(i_52325); i_52325 = Value((t114771 - 1.0)); t114771; })); ) {
{
Value S37_52326 = ({ Value t114772 = get(self, NM(2730), SITE(77321)); element(t114772, i_52325); });
Value on13_52327 = undefined;
{ try {
(void)(on13_52327 = ({ const Value t114774 = S37_52326; ({ const Value t114775[] = {dt_52321}; invoke(t114774, NM(376), SITE(77322), t114775, uint32_t(1)); }); }));
}
 catch (Thrown& t114773) { (void)t114773; Value e_52328 = t114773.v;
(void)(on13_52327 = Value(false));
if (truthy(get(self, NM(2732), SITE(77323)))) {
throw Thrown{({ const Value t114776 = global(NM(2), SITE(77324)); ({ const Value t114777[] = {e_52328, made(SHAPE(1416), {get(get(S37_52326, NM(871), SITE(77325)), NM(1), SITE(77326))})}; invoke(t114776, NM(406), SITE(77327), t114777, uint32_t(2)); }); })};
}
(void)({ const Value t114778 = global(NM(2228), SITE(77328)); ({ const Value t114779[] = {TX(6514), get(get(S37_52326, NM(871), SITE(77329)), NM(1), SITE(77330)), e_52328}; invoke(t114778, NM(58), SITE(77331), t114779, uint32_t(3)); }); });
} }
if (!truthy(on13_52327)) {
(void)({ const Value t114780 = self; ({ const Value t114781[] = {S37_52326}; invoke(t114780, NM(65), SITE(77332), t114781, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(398), SITE(77333)))) {
{
(void)({ const Value t114782 = get(self, NM(398), SITE(77334)); ({ const Value t114783[] = {dt_52321}; invoke(t114782, NM(376), SITE(77335), t114783, uint32_t(1)); }); });
{ try {
(void)({ const Value t114785 = get(self, NM(2733), SITE(77336)); ({ const Value t114786[] = {dt_52321}; invoke(t114785, NM(376), SITE(77337), t114786, uint32_t(1)); }); });
}
 catch (Thrown& t114784) { (void)t114784; Value e_52329 = t114784.v;
if (truthy(get(self, NM(2732), SITE(77338)))) {
throw Thrown{({ const Value t114787 = global(NM(2), SITE(77339)); ({ const Value t114788[] = {e_52329, made(SHAPE(1416), {TX(1127)})}; invoke(t114787, NM(406), SITE(77340), t114788, uint32_t(2)); }); })};
}
(void)({ const Value t114789 = global(NM(2228), SITE(77341)); ({ const Value t114790[] = {TX(1127), e_52329}; invoke(t114789, NM(58), SITE(77342), t114790, uint32_t(2)); }); });
(void)({ const Value t114792 = ({ const Value t114791 = null; set(self, NM(398), t114791, SITE(77343)); t114791; }); set(self, NM(2733), t114792, SITE(77344)); t114792; });
} }
}
}
(void)({ const Value t114795 = ({ const Value t114793 = get(self, NM(37), SITE(77345)); ({ const Value t114794[] = {Value(function(w8145, "", 1, {self}, 2))}; invoke(t114793, NM(4), SITE(77346), t114794, uint32_t(1)); }); }); set(self, NM(37), t114795, SITE(77347)); t114795; });
(void)({ const bool t114796 = false; set(get(self, NM(1383), SITE(77348)), NM(450), Value(t114796), SITE(77349)); t114796; });
if (truthy(({ const Value t114797 = get(st4_52320, NM(102), SITE(77350)); !truthy(t114797) ? t114797 : Value(less(get(self, NM(2731), SITE(77351)), Value(1.5), 1)); }))) {
(void)({ const Value t114798 = self; ({ const Value t114799[] = {dt_52321}; invoke(t114798, NM(1309), SITE(77352), t114799, uint32_t(1)); }); });
}
for (Walk t114800(get(self, NM(2730), SITE(77353))); t114800.next();) { Value S37_52331 = t114800.now();
for (Walk t114801(get(S37_52331, NM(168), SITE(77354))); t114801.next();) { Value a2_52332 = t114801.now();
if (!truthy(get(a2_52332, NM(2734), SITE(77355)))) {
{
(void)({ const double t114802 = 1.0; set(a2_52332, NM(2734), Value(t114802), SITE(77356)); t114802; });
if (truthy(({ const Value t114804 = ({ const Value t114803 = get(a2_52332, NM(918), SITE(77357)); truthy(t114803) ? t114803 : get(a2_52332, NM(410), SITE(77358)); }); truthy(t114804) ? t114804 : get(a2_52332, NM(933), SITE(77359)); }))) {
continue;
}
double sg_52333 = (({ Value t114806 = get(a2_52332, NM(0), SITE(77360)); less(t114806, Value((num(({ Value t114805 = element(get(self, NM(296), SITE(77361)), 0.0); add(t114805, element(get(self, NM(296), SITE(77362)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_52334 = 0.0;
for (; truthy(({ const bool t114810 = (n3_52334 < 20.0); !t114810 ? Value(t114810) : ({ const Value t114808 = get(get(self, NM(1383), SITE(77363)), NM(168), SITE(77364)); ({ const Value t114809[] = {Value(function(w8146, "", 1, {a2_52332, self}, 2))}; invoke(t114808, NM(8), SITE(77365), t114809, uint32_t(1)); }); }); })); (n3_52334 = (n3_52334 + 1.0))) {
(void)({ const Value t114811 = a2_52332; const Value t114813 = get(t114811, NM(0), SITE(77366)); const Value t114814 = add(t114813, Value((sg_52333 * 0.5))); set(t114811, NM(0), t114814, SITE(77367)); t114814; });
} }
}
}
}
}
return undefined;
}
// start 34999
Value w8165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_52372 = get(self, NM(1251), SITE(77487));
(void)({ const Value t114925 = self; Value t114924 = get(t114925, NM(474), SITE(77488)); if (!truthy(t114924)) { t114924 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_52372, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_52372, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_52372, undefined, nullptr, uint32_t(0))))))}); set(t114925, NM(474), t114924, SITE(77489)); } t114924; });
(void)({ const double t114926 = (5.0 + (12.0 * num(call(R3_52372, undefined, nullptr, uint32_t(0))))); set(self, NM(275), Value(t114926), SITE(77490)); t114926; });
(void)({ const Value t114927 = null; set(self, NM(1992), t114927, SITE(77491)); t114927; });
Value P14_52373 = get(self, NM(911), SITE(77492));
(void)({ const Value t114930 = (equal(get(P14_52373, NM(9), SITE(77494)), TX(18)) ? ({ const Value t114928 = G.TABLES_942; ({ const Value t114929[] = {Value(function(w8166, "", 1, {}, 2))}; invoke(t114928, NM(41), SITE(77493), t114929, uint32_t(1)); }); }) : Value(array())); set(self, NM(1526), t114930, SITE(77495)); t114930; });
if (truthy(get(P14_52373, NM(398), SITE(77496)))) {
{
(void)({ const Value t114933 = ({ const Value t114931[] = {self, get(P14_52373, NM(398), SITE(77497)), ({ const Value t114932 = get(P14_52373, NM(86), SITE(77498)); truthy(t114932) ? t114932 : Value(1.0); })}; construct(G.Room_914, t114931, uint32_t(3)); }); set(self, NM(398), t114933, SITE(77499)); t114933; });
Value S37_52376 = ({ const Value t114935 = ({ const Value t114934[] = {self, made(SHAPE(1421), {TX(1127), Value((-1.0)), Value(true)}), made(SHAPE(191), {get(P14_52373, NM(841), SITE(77500)), Value(24.0)})}; construct(G.Scene_1038, t114934, uint32_t(3)); }); set(self, NM(2733), t114935, SITE(77501)); t114935; });
(void)({ const Value t114936 = S37_52376; ({ const Value t114937[] = {({ const Value t114938 = get(self, NM(398), SITE(77502)); ({ const Value t114939[] = {S37_52376}; invoke(t114938, NM(1170), SITE(77503), t114939, uint32_t(1)); }); })}; invoke(t114936, NM(291), SITE(77504), t114937, uint32_t(1)); }); });
}
}
Value E2_52374 = get(self, NM(460), SITE(77505));
if (({ Value t114940 = call(R3_52372, undefined, nullptr, uint32_t(0)); less(t114940, Value((0.5 + (0.45 * num(E2_52374)))), 0); })) {
(void)({ const Value t114941 = self; invoke(t114941, NM(1298), SITE(77506), nullptr, uint32_t(0)); });
}
if (({ Value t114942 = call(R3_52372, undefined, nullptr, uint32_t(0)); less(t114942, Value(((0.4 * num(E2_52374)) - 0.1)), 0); })) {
(void)({ const Value t114943 = self; invoke(t114943, NM(1298), SITE(77507), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 35005
Value w8166(const Call& c) { (void)c;     Value x_52375 = c[0]; 
return made(SHAPE(1422), {x_52375, null});
}
// on13 35147
Value f8200(Value a2_52497, Value b_52498, Value l_52495, Value P14_52489) { 
return ({ const Value t115225 = l_52495; ({ const Value t115226[] = {Value(function(w8201, "", 1, {a2_52497, P14_52489, b_52498}, 2))}; invoke(t115225, NM(8), SITE(77793), t115226, uint32_t(1)); }); });
}
// packet 35394
Value w8245(const Call& c) { Globals& G = *now_; (void)c;     Value K_52653 = c[0]; Value a2_52654 = c[1]; Value x_52655 = c[2]; Value y_52656 = c[3]; Value m3_52657 = c[4]; Value t_52658 = c[5]; Value line8_52659 = c[6]; 
Value P14_52660 = ({ const Value t115560[] = {K_52653, a2_52654, x_52655, y_52656, m3_52657, line8_52659}; call(G.pen2_1046, undefined, t115560, uint32_t(6)); });
(void)({ const Value t115561 = P14_52660; ({ const Value t115562[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t115563[] = {({ const Value t115564 = get(a2_52654, NM(131), SITE(78044)); truthy(t115564) ? t115564 : TX(1263); })}; call(t_52658, undefined, t115563, uint32_t(1)); })}; invoke(t115561, NM(212), SITE(78045), t115562, uint32_t(5)); }); });
(void)({ const Value t115565 = P14_52660; ({ const Value t115566[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t115567[] = {TX(331)}; call(t_52658, undefined, t115567, uint32_t(1)); }), Value(false)}; invoke(t115565, NM(212), SITE(78046), t115566, uint32_t(6)); }); });
(void)({ const Value t115568 = P14_52660; ({ const Value t115569[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t115570[] = {TX(331)}; call(t_52658, undefined, t115570, uint32_t(1)); }), Value(0.014)}; invoke(t115568, NM(204), SITE(78047), t115569, uint32_t(3)); }); });
return undefined;
}
// stream 35448
Value w8253(const Call& c) { Globals& G = *now_; (void)c;     Value K_52723 = c[0]; Value a2_52724 = c[1]; Value x_52725 = c[2]; Value y_52726 = c[3]; Value m3_52727 = c[4]; Value t_52728 = c[5]; 
Value P14_52729 = ({ const Value t115663[] = {K_52723, a2_52724, x_52725, y_52726, m3_52727}; call(G.pen2_1046, undefined, t115663, uint32_t(5)); });
(void)({ const Value t115664 = P14_52729; ({ const Value t115665[] = {listed({listed({Value(0.0), ({ const Value t115666 = get(a2_52724, NM(167), SITE(78082)); truthy(t115666) ? t115666 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t115667 = get(a2_52724, NM(167), SITE(78083)); truthy(t115667) ? t115667 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t115668 = K_52723; ({ const Value t115669[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t115668, NM(198), SITE(78084), t115669, uint32_t(2)); }); }), Value(0.012)}; invoke(t115664, NM(204), SITE(78085), t115665, uint32_t(3)); }); });
return undefined;
}
// bowl 35458
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value K_52739 = c[0]; Value a2_52740 = c[1]; Value x_52741 = c[2]; Value y_52742 = c[3]; Value m3_52743 = c[4]; Value t_52744 = c[5]; Value line8_52745 = c[6]; 
Value P14_52746 = ({ const Value t115681[] = {K_52739, a2_52740, x_52741, y_52742, m3_52743, line8_52745}; call(G.pen2_1046, undefined, t115681, uint32_t(6)); });
(void)({ const Value t115682 = P14_52746; ({ const Value t115683[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t115684[] = {({ const Value t115685 = get(a2_52740, NM(131), SITE(78090)); truthy(t115685) ? t115685 : TX(6540); })}; call(t_52744, undefined, t115684, uint32_t(1)); })}; invoke(t115682, NM(250), SITE(78091), t115683, uint32_t(2)); }); });
return undefined;
}
// basin 35527
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value K_52880 = c[0]; Value a2_52881 = c[1]; Value x_52882 = c[2]; Value y_52883 = c[3]; Value m3_52884 = c[4]; Value t_52885 = c[5]; Value line8_52886 = c[6]; 
return ({ const Value t115814 = ({ const Value t115813[] = {K_52880, a2_52881, x_52882, y_52883, m3_52884, line8_52886}; call(G.pen2_1046, undefined, t115813, uint32_t(6)); }); ({ const Value t115815[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t115816[] = {TX(1234)}; call(t_52885, undefined, t115816, uint32_t(1)); })}; invoke(t115814, NM(250), SITE(78142), t115815, uint32_t(2)); }); });
}
// frisbee 35753
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value K_53127 = c[0]; Value a2_53128 = c[1]; Value x_53129 = c[2]; Value y_53130 = c[3]; Value m3_53131 = c[4]; Value t_53132 = c[5]; 
return ({ const Value t116212 = ({ const Value t116211[] = {K_53127, a2_53128, x_53129, y_53130, m3_53131}; call(G.pen2_1046, undefined, t116211, uint32_t(5)); }); ({ const Value t116213[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t116214[] = {TX(953)}; call(t_53132, undefined, t116214, uint32_t(1)); })}; invoke(t116212, NM(216), SITE(78358), t116213, uint32_t(5)); }); });
}
// f3 41926
Value f8457(Value c2_53850) { 
return (equal(element(c2_53850, 0.0), TX(1332)) ? ({ const Value t117964 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t117965[] = {Value(function(w8458, "", 1, {c2_53850}, 2))}; invoke(t117964, NM(41), SITE(79616), t117965, uint32_t(1)); }); }) : ({ const Value t117970 = ({ const Value t117968 = ({ const Value t117966 = c2_53850; ({ const Value t117967[] = {regex(TX(6427), "g")}; invoke(t117966, NM(1027), SITE(79617), t117967, uint32_t(1)); }); }); ({ const Value t117969[] = {Value(0.0), Value(3.0)}; invoke(t117968, NM(197), SITE(79618), t117969, uint32_t(2)); }); }); ({ const Value t117971[] = {global(NM(1025), SITE(79619))}; invoke(t117970, NM(41), SITE(79620), t117971, uint32_t(1)); }); }));
}
// function 43469
Value w8586(const Call& c) { (void)c;   const Value o_54004 = c.fn->held_()[0];   
return Value((num(o_54004) - 0.3));
}
// function 47092
Value w8861(const Call& c) { (void)c;   const Value c2_55666 = c.fn->held_()[0];  Value p_55738 = c[0]; Value i_55739 = c[1]; 
return ({ const Value t122499 = c2_55666; const Value t122500 = element(t122499, (truthy(i_55739) ? TX(89) : TX(90))); ({ const Value t122501[] = {element(p_55738, 0.0), element(p_55738, 1.0)}; call(t122500, t122499, t122501, uint32_t(2)); }); });
}
// fronts 47355
Value w8882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55871 = c[0]; 
const Value t122733 = K_55871; needObject(t122733); Value c2_55872 = get(t122733, NM(110), SITE(82785)); Value box10_55873 = get(t122733, NM(212), SITE(82786)); Value right_55874 = get(t122733, NM(272), SITE(82787)); Value f3_55875 = get(t122733, NM(166), SITE(82788)); Value s2_55876 = get(t122733, NM(64), SITE(82789)); Value st4_55877 = get(t122733, NM(103), SITE(82790)); Value css11_55878 = get(t122733, NM(198), SITE(82791)); Value mixc14_55879 = get(t122733, NM(199), SITE(82792)); Value L3_55880 = get(t122733, NM(154), SITE(82793)); Value yh_55881 = get(t122733, NM(587), SITE(82794)); Value here3_55882 = get(t122733, NM(102), SITE(82795)); double z_55883 = 9000.0; double clear2_55884 = std::exp(((-6000.0) / num(get(here3_55882, NM(169), SITE(82796)))));
if ((clear2_55884 < 0.04)) {
return undefined;
}
double dX_55885 = 300.0; double W8_55886 = ((dX_55885 * num(f3_55875)) / z_55883); Value dark4_55887 = ({ const Value t122734[] = {({ const Value t122735[] = {get(L3_55880, NM(38), SITE(82797)), get(L3_55880, NM(63), SITE(82798)), Value(0.55)}; call(mixc14_55879, undefined, t122735, uint32_t(3)); }), get(L3_55880, NM(246), SITE(82799)), Value(0.1)}; call(mixc14_55879, undefined, t122734, uint32_t(3)); }); Value low9_55888 = ({ const Value t122736[] = {get(L3_55880, NM(246), SITE(82800)), get(L3_55880, NM(63), SITE(82801)), Value(0.4)}; call(mixc14_55879, undefined, t122736, uint32_t(3)); }); Value own8_55889 = get(here3_55882, NM(83), SITE(82802)); double top2_55890 = ({ Value t122737 = get(box10_55873, NM(33), SITE(82803)); Jmax(num(t122737), (num(yh_55881) - 210.0)); });
bool any2_55891 = false;
Value l_55892 = Value(array()); Value c0_55893 = ({ const Value t122738 = K_55871; ({ const Value t122739[] = {s2_55876, Value(1000000000.0)}; invoke(t122738, NM(268), SITE(82804), t122739, uint32_t(2)); }); }); double i0_55894 = std::floor((num(add(s2_55876, Value(((((num(get(box10_55873, NM(0), SITE(82805))) - 60.0) - num(c0_55893)) * z_55883) / num(f3_55875))))) / dX_55885)); double many4_55895 = (std::ceil((((num(right_55874) - num(get(box10_55873, NM(0), SITE(82806)))) + 120.0) / W8_55886)) + 1.0);
{ double j_55903 = 0.0;
for (; (j_55903 < many4_55895); (j_55903 = (j_55903 + 1.0))) {
{
double X_55904 = ((i0_55894 + j_55903) * dX_55885); Value x_55905 = add(c0_55893, Value((((X_55904 - num(s2_55876)) * num(f3_55875)) / z_55883))); double u_55906 = (X_55904 / 400.0); double i_55907 = std::floor(u_55906); Value a2_55908 = ({ const Value t122741 = self; ({ const Value t122742[] = {Value((i_55907 * 400.0)), get(st4_55877, NM(104), SITE(82807))}; invoke(t122741, NM(2811), SITE(82808), t122742, uint32_t(2)); }); }); Value b_55909 = ({ const Value t122743 = self; ({ const Value t122744[] = {Value(((i_55907 * 400.0) + 400.0)), get(st4_55877, NM(104), SITE(82809))}; invoke(t122743, NM(2811), SITE(82810), t122744, uint32_t(2)); }); }); double q3_55910 = (u_55906 - i_55907); Value r_55911 = ({ const Value t122745[] = {element(a2_55908, 0.0), element(b_55909, 0.0), Value(q3_55910)}; call(G.mix_26, undefined, t122745, uint32_t(3)); }); double v_55912 = ({ double t122747 = (num(({ const Value t122746[] = {r_55911, Value(0.06), Value(0.75)}; call(G.ease_28, undefined, t122746, uint32_t(3)); })) * clear2_55884); (t122747 * (1.0 - (0.6 * num(own8_55889)))); });
if ((v_55912 > 0.02)) {
(void)(any2_55891 = true);
}
(void)({ const Value t122748 = l_55892; ({ const Value t122749[] = {x_55905, Value((v_55912 * (0.72 + (0.28 * num(({ const Value t122750[] = {Value(7.0), Value(3.0), Value((X_55904 / 800.0))}; call(G.noise_30, undefined, t122750, uint32_t(3)); }))))))}; invoke(t122748, NM(5), SITE(82811), t122749, uint32_t(2)); }); });
}
} }
if (!any2_55891) {
return undefined;
}
if (!G.DOM9_1321) {
return undefined;
}
double n3_55896 = (num(lengthOf(l_55892, SITE(82812))) / 2.0); double H6_55897 = 48.0; Value q2_55898 = ({ const Value t122752 = self; Value t122751 = get(t122752, NM(2812), SITE(82813)); if (!truthy(t122751)) { t122751 = ({ const Value t122753 = global(NM(31), SITE(82815)); ({ const Value t122754[] = {TX(310)}; invoke(t122753, NM(604), SITE(82816), t122754, uint32_t(1)); }); }); set(t122752, NM(2812), t122751, SITE(82814)); } t122751; });
if ((!equal(get(q2_55898, NM(51), SITE(82817)), Value(n3_55896)) || !equal(get(q2_55898, NM(344), SITE(82818)), Value(H6_55897)))) {
{
(void)({ const double t122755 = n3_55896; set(q2_55898, NM(51), Value(t122755), SITE(82819)); t122755; });
(void)({ const double t122756 = H6_55897; set(q2_55898, NM(344), Value(t122756), SITE(82820)); t122756; });
}
}
Value d_55899 = ({ const Value t122757 = q2_55898; ({ const Value t122758[] = {TX(311)}; invoke(t122757, NM(605), SITE(82821), t122758, uint32_t(1)); }); }); Value e_55900 = ({ const Value t122759 = d_55899; ({ const Value t122760[] = {Value(0.0), Value(0.0), Value(0.0), Value(H6_55897)}; invoke(t122759, NM(233), SITE(82822), t122760, uint32_t(4)); }); });
(void)({ const Value t122761 = d_55899; ({ const Value t122762[] = {Value(0.0), Value(0.0), Value(n3_55896), Value(H6_55897)}; invoke(t122761, NM(1746), SITE(82823), t122762, uint32_t(4)); }); });
Value hang2_55901 = ({ const Value t122763[] = {Value(({ double t122764 = ((top2_55890 + 20.0) - num(get(box10_55873, NM(33), SITE(82824)))); (t122764 / (num(yh_55881) - num(get(box10_55873, NM(33), SITE(82825))))); })), Value(0.0), Value(0.4)}; call(G.clamp_25, undefined, t122763, uint32_t(3)); });
(void)({ const Value t122765 = e_55900; ({ const Value t122766[] = {Value(0.0), ({ const Value t122767[] = {dark4_55887, Value(0.0)}; call(css11_55878, undefined, t122767, uint32_t(2)); })}; invoke(t122765, NM(234), SITE(82826), t122766, uint32_t(2)); }); });
(void)({ const Value t122768 = e_55900; ({ const Value t122769[] = {hang2_55901, ({ const Value t122770[] = {dark4_55887, Value(0.0)}; call(css11_55878, undefined, t122770, uint32_t(2)); })}; invoke(t122768, NM(234), SITE(82827), t122769, uint32_t(2)); }); });
(void)({ const Value t122771 = e_55900; ({ const Value t122772[] = {add(hang2_55901, Value(0.3)), ({ const Value t122773[] = {dark4_55887, Value(0.5)}; call(css11_55878, undefined, t122773, uint32_t(2)); })}; invoke(t122771, NM(234), SITE(82828), t122772, uint32_t(2)); }); });
(void)({ const Value t122774 = e_55900; ({ const Value t122775[] = {Value(0.84), ({ const Value t122776[] = {dark4_55887, Value(0.62)}; call(css11_55878, undefined, t122776, uint32_t(2)); })}; invoke(t122774, NM(234), SITE(82829), t122775, uint32_t(2)); }); });
(void)({ const Value t122777 = e_55900; ({ const Value t122778[] = {Value(1.0), ({ const Value t122779[] = {low9_55888, Value(0.5)}; call(css11_55878, undefined, t122779, uint32_t(2)); })}; invoke(t122777, NM(234), SITE(82830), t122778, uint32_t(2)); }); });
(void)({ const Value t122780 = e_55900; set(d_55899, NM(49), t122780, SITE(82831)); t122780; });
{ double i_55913 = 0.0;
for (; (i_55913 < n3_55896); (i_55913 = (i_55913 + 1.0))) {
if (less(element(l_55892, ((i_55913 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t122782 = Jmin(1.0, num(element(l_55892, ((i_55913 * 2.0) + 1.0)))); set(d_55899, NM(163), Value(t122782), SITE(82832)); t122782; });
(void)({ const Value t122783 = d_55899; ({ const Value t122784[] = {Value(i_55913), Value(0.0), Value(1.0), Value(H6_55897)}; invoke(t122783, NM(243), SITE(82833), t122784, uint32_t(4)); }); });
}
}
} }
(void)({ const double t122785 = 1.0; set(d_55899, NM(163), Value(t122785), SITE(82834)); t122785; });
(void)({ const Value t122786 = c2_55872; invoke(t122786, NM(54), SITE(82835), nullptr, uint32_t(0)); });
Value lean5_55902 = ({ const Value t122787[] = {Value(((-num(get(here3_55882, NM(245), SITE(82836)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_25, undefined, t122787, uint32_t(3)); });
(void)({ const Value t122788 = c2_55872; ({ const Value t122789[] = {Value(1.0), Value(0.0), Value((-num(lean5_55902))), Value(1.0), Value((num(lean5_55902) * num(yh_55881))), Value(0.0)}; invoke(t122788, NM(1478), SITE(82837), t122789, uint32_t(6)); }); });
(void)({ const Value t122790 = c2_55872; ({ const Value t122791[] = {q2_55898, element(l_55892, 0.0), get(box10_55873, NM(33), SITE(82838)), Value((n3_55896 * W8_55886)), Value((num(yh_55881) - num(get(box10_55873, NM(33), SITE(82839)))))}; invoke(t122790, NM(164), SITE(82840), t122791, uint32_t(5)); }); });
(void)({ const Value t122792 = c2_55872; invoke(t122792, NM(61), SITE(82841), nullptr, uint32_t(0)); });
return undefined;
}
// function 47460
Value w8891(const Call& c) { (void)c;   const Value R3_55915 = c.fn->held_()[0];  Value i_55968 = c[0]; 
return Value((num(element(get(R3_55915, NM(1370), SITE(82983)), i_55968)) - 0.1));
}
// function 48571
Value w8985(const Call& c) { (void)c;   const Value s2_56839 = c.fn->held_()[0]; const Value p_56838 = c.fn->held_()[1];  Value n3_56842 = c[0]; Value i_56843 = c[1]; 
double X_56844 = (0.1 + (num(i_56843) * 0.083)); double L3_56845 = (0.11 + (num(n3_56842) * 0.0078));
if ((equal(n3_56842, Value(10.0)) && !truthy(get(s2_56839, NM(2114), SITE(84144))))) {
{
(void)({ const Value t124535 = get(p_56838, NM(0), SITE(84145)); ({ const Value t124536[] = {listed({Value(0.018), Value(0.014)})}; invoke(t124535, NM(1106), SITE(84146), t124536, uint32_t(1)); }); });
(void)({ const Value t124537 = p_56838; ({ const Value t124538[] = {listed({listed({Value((X_56844 - 0.025)), Value((0.7 - L3_56845))}), listed({Value((X_56844 - 0.025)), Value(0.72)}), listed({Value((X_56844 + 0.025)), Value(0.72)}), listed({Value((X_56844 + 0.025)), Value((0.7 - L3_56845))}), listed({Value((X_56844 - 0.025)), Value((0.7 - L3_56845))})}), TX(3898), Value(0.007)}; invoke(t124537, NM(168), SITE(84147), t124538, uint32_t(3)); }); });
(void)({ const Value t124539 = get(p_56838, NM(0), SITE(84148)); ({ const Value t124540[] = {Value(array())}; invoke(t124539, NM(1106), SITE(84149), t124540, uint32_t(1)); }); });
}
} else {
(void)({ const Value t124541 = p_56838; ({ const Value t124542[] = {Value(X_56844), Value((0.7 - L3_56845)), Value(function(w8986, "", 1, {Value(L3_56845), n3_56842}, 2))}; invoke(t124541, NM(410), SITE(84150), t124542, uint32_t(3)); }); });
}
(void)({ const Value t124543 = p_56838; ({ const Value t124544[] = {Value(toStr(n3_56842)), Value(X_56844), Value(0.33), Value(0.035), (equal(n3_56842, Value(10.0)) ? TX(6750) : TX(3895)), TX(34), Value(600.0)}; invoke(t124543, NM(104), SITE(84151), t124544, uint32_t(7)); }); });
return undefined;
}
// function 49089
Value w9061(const Call& c) { Globals& G = *now_; (void)c;   const Value o_57056 = c.fn->held_()[0];  Value p3_57058 = c[0]; 
return ({ const Value t125143[] = {p3_57058, o_57056}; call(G.hung_1412, undefined, t125143, uint32_t(2)); });
}
// function 49715
Value w9098(const Call& c) { (void)c;   Box* seed2_57164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_57164->v = Value(({ Value t125375 = seed2_57164->v; double(i32(num(t125375)) ^ i32(double(int32_t(u32(num(seed2_57164->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_57164->v = Value(({ Value t125376 = seed2_57164->v; double(i32(num(t125376)) ^ i32(double(u32(num(seed2_57164->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_57164->v = Value(({ Value t125377 = seed2_57164->v; double(i32(num(t125377)) ^ i32(double(int32_t(u32(num(seed2_57164->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_57164->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// hex4 57068
Value w9343(const Call& c) { (void)c;     Value s2_58666 = c[0]; 
return ({ const Value t128794 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128795[] = {Value(function(w9344, "", 1, {s2_58666}, 2))}; invoke(t128794, NM(41), SITE(86769), t128795, uint32_t(1)); }); });
}
// strip 57388
Value w9385(const Call& c) { (void)c;     Value K_58858 = c[0]; Value l_58859 = c[1]; Value T4_58860 = c[2]; 
const Value t129238 = K_58858; needObject(t129238); Value c2_58861 = get(t129238, NM(110), SITE(87031)); double h4_58862 = (1.9 * num(get(T4_58860, NM(200), SITE(87032)))); double full_58863 = (1.0 - (0.8 * num(get(K_58858, NM(248), SITE(87033)))));
(void)({ const Value t129239 = c2_58861; invoke(t129239, NM(141), SITE(87034), nullptr, uint32_t(0)); });
(void)({ const Value t129240 = l_58859; ({ const Value t129241[] = {Value(function(w9386, "", 2, {c2_58861, Value(h4_58862), Value(full_58863)}, 2))}; invoke(t129240, NM(12), SITE(87035), t129241, uint32_t(1)); }); });
for (Walk t129242(({ const Value t129244 = ({ const Value t129243 = l_58859; invoke(t129243, NM(197), SITE(87036), nullptr, uint32_t(0)); }); invoke(t129244, NM(187), SITE(87037), nullptr, uint32_t(0)); })); t129242.next();) { Value p_58866 = t129242.now();
(void)({ const Value t129245 = c2_58861; ({ const Value t129246[] = {get(p_58866, NM(0), SITE(87038)), Value((num(get(p_58866, NM(33), SITE(87039))) - (0.25 * h4_58862)))}; invoke(t129245, NM(147), SITE(87040), t129246, uint32_t(2)); }); });
}
(void)({ const Value t129247 = c2_58861; invoke(t129247, NM(146), SITE(87041), nullptr, uint32_t(0)); });
(void)({ const Value t129260 = ({ const Value t129248 = K_58858; ({ const Value t129249[] = {({ const Value t129250 = K_58858; ({ const Value t129251[] = {get(T4_58860, NM(88), SITE(87042)), ({ const Value t129252 = K_58858; ({ const Value t129253[] = {({ const Value t129254 = get(K_58858, NM(154), SITE(87043)); ({ const Value t129255[] = {({ const Value t129256 = K_58858; ({ const Value t129257[] = {({ Value t129259 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t129259, ({ double t129258 = Jmod(num(get(T4_58860, NM(201), SITE(87044))), 3.0); (t129258 + ((Jmod(num(get(T4_58860, NM(201), SITE(87045))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_58858, NM(252), SITE(87046))}; invoke(t129256, NM(199), SITE(87047), t129257, uint32_t(3)); }); })}; invoke(t129254, NM(237), SITE(87048), t129255, uint32_t(1)); }); }), Value(0.5)}; invoke(t129252, NM(253), SITE(87049), t129253, uint32_t(2)); }); })}; invoke(t129250, NM(256), SITE(87050), t129251, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_58863)))}; invoke(t129248, NM(198), SITE(87051), t129249, uint32_t(2)); }); }); set(c2_58861, NM(49), t129260, SITE(87052)); t129260; });
(void)({ const Value t129261 = c2_58861; invoke(t129261, NM(143), SITE(87053), nullptr, uint32_t(0)); });
(void)({ const Value t129262 = c2_58861; invoke(t129262, NM(141), SITE(87054), nullptr, uint32_t(0)); });
for (Walk t129263(l_58859); t129263.next();) { Value p_58867 = t129263.now();
{
(void)({ const Value t129264 = c2_58861; ({ const Value t129265[] = {get(p_58867, NM(0), SITE(87055)), get(p_58867, NM(33), SITE(87056))}; invoke(t129264, NM(148), SITE(87057), t129265, uint32_t(2)); }); });
(void)({ const Value t129266 = c2_58861; ({ const Value t129267[] = {get(p_58867, NM(0), SITE(87058)), Value((num(get(p_58867, NM(33), SITE(87059))) - h4_58862))}; invoke(t129266, NM(147), SITE(87060), t129267, uint32_t(2)); }); });
}
}
(void)({ const Value t129270 = ({ const Value t129268 = T4_58860; ({ const Value t129269[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t129268, NM(143), SITE(87061), t129269, uint32_t(1)); }); }); set(c2_58861, NM(140), t129270, SITE(87062)); t129270; });
(void)({ const double t129271 = 0.7; set(c2_58861, NM(144), Value(t129271), SITE(87063)); t129271; });
(void)({ const Value t129272 = c2_58861; invoke(t129272, NM(145), SITE(87064), nullptr, uint32_t(0)); });
return undefined;
}
// X 58853
Value f9533(Value a2_59440, Value x_59432, Value m3_59434, Value dir_59436) { 
return add(x_59432, Value(((num(a2_59440) * num(m3_59434)) * num(dir_59436))));
}
Value w9533(const Call& c) { (void)c; const Value x_59432 = c.fn->held_()[0]; const Value m3_59434 = c.fn->held_()[1]; const Value dir_59436 = c.fn->held_()[2]; return Value(f9533(c[0], x_59432, m3_59434, dir_59436)); }
// longhorns 60118
Value w9635(const Call& c) { (void)c;     Value K_60047 = c[0]; Value q2_60048 = c[1]; Value T4_60049 = c[2]; 
(void)({ const Value t132295 = K_60047; ({ const Value t132296[] = {q2_60048, TX(1146), made(SHAPE(1192), {Value(double(i32((3.0 + (num(({ const Value t132297 = T4_60049; ({ const Value t132298[] = {Value(1.0)}; invoke(t132297, NM(108), SITE(88932), t132298, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7180), TX(7181)}), listed({TX(7182), TX(7183)}), listed({TX(7184), TX(7185)}), listed({TX(7186), TX(7187)})})})}; invoke(t132295, NM(1430), SITE(88933), t132296, uint32_t(3)); }); });
return undefined;
}
// nap 60177
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_60110 = c[0]; Value q2_60111 = c[1]; Value T4_60112 = c[2]; 
Value P14_60113 = ({ const Value t132423[] = {K_60110, q2_60111, T4_60112}; call(G.straight_1768, undefined, t132423, uint32_t(3)); });
(void)({ const Value t132424 = T4_60112; ({ const Value t132425[] = {get(T4_60112, NM(0), SITE(89033)), get(T4_60112, NM(33), SITE(89034)), Value(0.9)}; invoke(t132424, NM(289), SITE(89035), t132425, uint32_t(3)); }); });
(void)({ const Value t132426[] = {K_60110, P14_60113, Value((-0.3)), Value(Jmod(num(get(q2_60111, NM(92), SITE(89036))), 71.0))}; call(G.sleeper_1772, undefined, t132426, uint32_t(4)); });
if (less(({ const Value t132427 = T4_60112; ({ const Value t132428[] = {Value(3.0)}; invoke(t132427, NM(108), SITE(89037), t132428, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t132429[] = {K_60110, P14_60113, Value(2.0), get(q2_60111, NM(92), SITE(89038))}; call(G.lyingDog_1773, undefined, t132429, uint32_t(4)); });
}
if (less(({ const Value t132430 = T4_60112; ({ const Value t132431[] = {Value(4.0)}; invoke(t132430, NM(108), SITE(89039), t132431, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t132432 = P14_60113; ({ const Value t132433[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t132434 = T4_60112; ({ const Value t132435[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t132434, NM(143), SITE(89040), t132435, uint32_t(1)); }); })}; invoke(t132432, NM(211), SITE(89041), t132433, uint32_t(2)); }); });
(void)({ const Value t132436 = P14_60113; ({ const Value t132437[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T4_60112, NM(205), SITE(89042)), Value(0.8)}; invoke(t132436, NM(213), SITE(89043), t132437, uint32_t(3)); }); });
(void)({ const Value t132438 = P14_60113; ({ const Value t132439[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t132440 = T4_60112; ({ const Value t132441[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t132440, NM(143), SITE(89044), t132441, uint32_t(1)); }); })}; invoke(t132438, NM(212), SITE(89045), t132439, uint32_t(5)); }); });
}
}
return undefined;
}
// wagons 60357
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value K_60254 = c[0]; Value q2_60255 = c[1]; Value T4_60256 = c[2]; 
{ double j_60257 = 0.0;
for (; (j_60257 < 3.0); (j_60257 = (j_60257 + 1.0))) {
{
Value X_60258 = ({ Value t132854 = ({ Value t132853 = get(q2_60255, NM(64), SITE(89311)); add(t132853, Value((j_60257 * 9.0))); }); add(t132854, Value((3.0 * std::sin((num(get(K_60254, NM(105), SITE(89312))) * 0.01))))); }); const Value t132857 = listOf(({ const Value t132855 = T4_60256; ({ const Value t132856[] = {X_60258}; invoke(t132855, NM(6), SITE(89313), t132856, uint32_t(1)); }); })); Value x_60259 = element(t132857, 0.0); Value y_60260 = element(t132857, 1.0); Value P14_60261 = ({ const Value t132858[] = {K_60254, x_60259, y_60260, get(T4_60256, NM(200), SITE(89314)), get(T4_60256, NM(205), SITE(89315))}; call(G.pen4_1731, undefined, t132858, uint32_t(5)); });
(void)({ const Value t132859 = P14_60261; ({ const Value t132860[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t132861 = T4_60256; ({ const Value t132862[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t132861, NM(143), SITE(89316), t132862, uint32_t(1)); }); })}; invoke(t132859, NM(211), SITE(89317), t132860, uint32_t(2)); }); });
(void)({ const Value t132863 = P14_60261; ({ const Value t132864[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t132865 = T4_60256; ({ const Value t132866[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t132865, NM(143), SITE(89318), t132866, uint32_t(1)); }); })}; invoke(t132863, NM(211), SITE(89319), t132864, uint32_t(2)); }); });
(void)({ const Value t132867 = P14_60261; ({ const Value t132868[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t132869 = K_60254; ({ const Value t132870[] = {G.BLACK8_1726, Value(0.25)}; invoke(t132869, NM(198), SITE(89320), t132870, uint32_t(2)); }); }), Value(0.8)}; invoke(t132867, NM(213), SITE(89321), t132868, uint32_t(3)); }); });
for (Walk t132871(listed({Value((-1.3)), Value(1.2)})); t132871.next();) { Value a2_60262 = t132871.now();
{
(void)({ const Value t132872 = P14_60261; ({ const Value t132873[] = {a2_60262, Value(0.6), Value(0.6), null, Value(true)}; invoke(t132872, NM(215), SITE(89322), t132873, uint32_t(5)); }); });
(void)({ const Value t132874 = P14_60261; ({ const Value t132875[] = {({ const Value t132876 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t132877[] = {Value(function(w9671, "", 1, {a2_60262}, 2))}; invoke(t132876, NM(41), SITE(89323), t132877, uint32_t(1)); }); }), get(T4_60256, NM(205), SITE(89324)), Value(0.7)}; invoke(t132874, NM(213), SITE(89325), t132875, uint32_t(3)); }); });
}
}
(void)({ const Value t132878 = K_60254; ({ const Value t132879[] = {TX(968), add(X_60258, Value(3.9)), get(q2_60255, NM(88), SITE(89326)), made(SHAPE(1565), {Value(1.0), Value((truthy(j_60257) ? 1.0 : 0.0)), TX(7165), TX(561), ({ Value t132880 = get(K_60254, NM(105), SITE(89327)); add(t132880, Value(j_60257)); })})}; invoke(t132878, NM(928), SITE(89328), t132879, uint32_t(4)); }); });
(void)({ const Value t132881 = P14_60261; ({ const Value t132882[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t132883 = T4_60256; ({ const Value t132884[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t132883, NM(143), SITE(89329), t132884, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_60256, NM(200), SITE(89330))))))}; invoke(t132881, NM(213), SITE(89331), t132882, uint32_t(3)); }); });
}
} }
(void)({ const Value t132885 = K_60254; ({ const Value t132886[] = {Value((num(get(q2_60255, NM(64), SITE(89332))) - 4.0)), Value((num(get(q2_60255, NM(88), SITE(89333))) - 1.0)), ({ Obj* t132887 = object(2); copyInto(t132887, ({ const Value t132888[] = {K_60254, Value(Jmod(num(get(q2_60255, NM(92), SITE(89334))), 50.0))}; call(G.cowboy_1770, undefined, t132888, uint32_t(2)); })); t132887->put(NM(95), TX(950)); Value{t132887}; })}; invoke(t132885, NM(107), SITE(89335), t132886, uint32_t(3)); }); });
return undefined;
}
// has4 60683
Value w9703(const Call& c) { (void)c;     Value K_60415 = c[0]; Value k_60416 = c[1]; 
return ({ const Value t133153 = element(({ Value t133151 = get(K_60415, NM(351), SITE(89468)); element(t133151, get(K_60415, NM(352), SITE(89469))); }), k_60416); truthy(t133153) ? t133153 : element(({ Value t133152 = get(K_60415, NM(351), SITE(89470)); element(t133152, get(K_60415, NM(354), SITE(89471))); }), k_60416); });
}
// function 63155
Value w9886(const Call& c) { (void)c;   const double a2_61227 = num(c.fn->held_()[0]);  Value b_61228 = c[0]; 
return listed({listed({add(Value(a2_61227), b_61228), Value(0.4)}), listed({add(Value(a2_61227), b_61228), Value(4.0)})});
}
// sailcart 64040
Value w9984(const Call& c) { Globals& G = *now_; (void)c;     Value K_61816 = c[0]; Value q2_61817 = c[1]; Value T4_61818 = c[2]; 
Value g_61819 = ({ const Value t136481[] = {K_61816, Value(240.0), Value((9.0 + (num(({ const Value t136482 = get(get(K_61816, NM(102), SITE(91485)), NM(293), SITE(91486)); truthy(t136482) ? t136482 : Value(3.0); })) * 0.6))), Value((num(({ const Value t136483 = T4_61818; ({ const Value t136484[] = {Value(1.0)}; invoke(t136483, NM(108), SITE(91487), t136484, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t136481, uint32_t(4)); }); const Value t136488 = listOf(({ const Value t136485 = T4_61818; ({ const Value t136486[] = {({ Value t136487 = get(q2_61817, NM(64), SITE(91488)); add(t136487, get(g_61819, NM(0), SITE(91489))); })}; invoke(t136485, NM(6), SITE(91490), t136486, uint32_t(1)); }); })); Value x_61820 = element(t136488, 0.0); Value y_61821 = element(t136488, 1.0); Value P14_61822 = ({ Value t136491 = ({ Obj* t136489 = object(3); copyInto(t136489, T4_61818); t136489->put(NM(0), x_61820); t136489->put(NM(33), y_61821); Value{t136489}; }); f92(K_61816, t136491, made(SHAPE(177), {({ const Value t136490 = get(g_61819, NM(96), SITE(91491)); truthy(t136490) ? t136490 : Value(1.0); })})); });
(void)({ const Value t136492 = T4_61818; ({ const Value t136493[] = {x_61820, y_61821, Value(1.8)}; invoke(t136492, NM(289), SITE(91492), t136493, uint32_t(3)); }); });
(void)({ const Value t136494 = P14_61822; ({ const Value t136495[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_61822, NM(205), SITE(91493)), Value(1.3)}; invoke(t136494, NM(213), SITE(91494), t136495, uint32_t(3)); }); });
(void)({ const Value t136496 = P14_61822; ({ const Value t136497[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t136498 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t136498, Jmod(std::fabs(num(get(q2_61817, NM(92), SITE(91495)))), 3.0)); })}; invoke(t136496, NM(211), SITE(91496), t136497, uint32_t(2)); }); });
(void)({ const Value t136499 = P14_61822; ({ const Value t136500[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136499, NM(215), SITE(91497), t136500, uint32_t(4)); }); });
(void)({ const Value t136501 = P14_61822; ({ const Value t136502[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136501, NM(215), SITE(91498), t136502, uint32_t(4)); }); });
(void)({ const Value t136503 = K_61816; ({ const Value t136504[] = {({ Value t136505 = get(q2_61817, NM(64), SITE(91499)); add(t136505, get(g_61819, NM(0), SITE(91500))); }), get(q2_61817, NM(88), SITE(91501)), ({ Obj* t136506 = object(5); copyInto(t136506, ({ const Value t136507 = K_61816; ({ const Value t136508[] = {get(q2_61817, NM(92), SITE(91502))}; invoke(t136507, NM(330), SITE(91503), t136508, uint32_t(1)); }); })); t136506->put(NM(95), TX(857)); t136506->put(NM(96), ({ const Value t136509 = get(g_61819, NM(96), SITE(91504)); truthy(t136509) ? t136509 : Value(1.0); })); t136506->put(NM(125), Value(4.0)); t136506->put(NM(126), TX(6285)); Value{t136506}; })}; invoke(t136503, NM(107), SITE(91505), t136504, uint32_t(3)); }); });
return undefined;
}
// kayaks 64676
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value K_62192 = c[0]; Value q2_62193 = c[1]; Value T4_62194 = c[2]; 
if (!truthy(({ const Value t137438[] = {K_62192, q2_62193}; call(G.byWater_1901, undefined, t137438, uint32_t(2)); }))) {
return undefined;
}
Value P14_62195 = f92(K_62192, T4_62194, undefined);
{ double e_62196 = 0.0;
for (; (e_62196 < 4.0); (e_62196 = (e_62196 + 1.0))) {
(void)({ const Value t137440 = P14_62195; ({ const Value t137441[] = {listed({listed({Value(((-4.0) + (e_62196 * 0.2))), Value((0.1 + (e_62196 * 0.3)))}), listed({Value(((-3.4) + (e_62196 * 0.2))), Value((0.36 + (e_62196 * 0.3)))}), listed({Value((1.0 + (e_62196 * 0.2))), Value((0.36 + (e_62196 * 0.3)))}), listed({Value((1.8 + (e_62196 * 0.2))), Value((0.12 + (e_62196 * 0.3)))}), listed({Value(((-1.0) + (e_62196 * 0.2))), Value((0.02 + (e_62196 * 0.3)))})}), ({ Value t137442 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t137442, e_62196); })}; invoke(t137440, NM(211), SITE(92092), t137441, uint32_t(2)); }); });
} }
(void)({ const Value t137443[] = {P14_62195, TX(7565), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_1912, undefined, t137443, uint32_t(7)); });
if (truthy(({ const Value t137444[] = {K_62192}; call(G.out5_1903, undefined, t137444, uint32_t(1)); }))) {
{
(void)({ const Value t137445[] = {K_62192, q2_62193, Value(2.6), made(SHAPE(1246), {Value(1.0), TX(616)})}; call(G.one4_1906, undefined, t137445, uint32_t(4)); });
(void)({ const Value t137446[] = {K_62192, q2_62193, Value(6.4), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t137446, uint32_t(5)); });
}
}
return undefined;
}
// ring 65214
Value w10122(const Call& c) { (void)c;     Value n3_62566 = c[0]; Value f3_62567 = c[1]; 
return ({ const Value t138287 = global(NM(136), SITE(92626)); ({ const Value t138288[] = {made(SHAPE(10), {add(n3_62566, Value(1.0))}), Value(function(w10123, "", 2, {f3_62567, n3_62566}, 2))}; invoke(t138287, NM(80), SITE(92627), t138288, uint32_t(2)); }); });
}
// lightball 65281
Value w10126(const Call& c) { Globals& G = *now_; (void)c;     Value K_62605 = c[0]; Value i_62606 = c[1]; Value T4_62607 = c[2]; 
Value P14_62608 = ({ const Value t138405[] = {K_62605, T4_62607}; call(G.kit4_1922, undefined, t138405, uint32_t(2)); }); Value c2_62609 = get(K_62605, NM(110), SITE(92697)); double R3_62610 = 78.0; double h4_62611 = 34.0; Value d_62612 = get(get(K_62605, NM(154), SITE(92698)), NM(189), SITE(92699)); Value L3_62613 = get(K_62605, NM(154), SITE(92700)); Value x_62614 = ({ const Value t138406 = P14_62608; ({ const Value t138407[] = {Value(0.0)}; invoke(t138406, NM(90), SITE(92701), t138407, uint32_t(1)); }); }); Value y_62615 = ({ const Value t138408 = P14_62608; ({ const Value t138409[] = {Value(h4_62611)}; invoke(t138408, NM(207), SITE(92702), t138409, uint32_t(1)); }); }); double r_62616 = (R3_62610 * num(get(P14_62608, NM(200), SITE(92703)))); double lum2_62617 = (0.5 + (0.5 * num(d_62612))); double u_62618 = ({ double t138410 = (num(get(K_62605, NM(105), SITE(92704))) / 14.0); (t138410 + Jmod(num(get(i_62606, NM(86), SITE(92705))), 5.0)); }); double e0_62619 = std::floor(u_62618); Value f3_62620 = ({ const Value t138411[] = {Value((u_62618 - e0_62619)), Value(0.78), Value(1.0)}; call(G.ease_28, undefined, t138411, uint32_t(3)); });
(void)({ const Value t138412 = P14_62608; ({ const Value t138413[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t138412, NM(212), SITE(92706), t138413, uint32_t(5)); }); });
(void)({ const Value t138414 = P14_62608; ({ const Value t138415[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_62606, NM(86), SITE(92707)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t138414, NM(222), SITE(92708), t138415, uint32_t(10)); }); });
if (less(d_62612, Value(0.02), 1)) {
(void)({ const Value t138416[] = {K_62605, x_62614, Value((num(y_62615) - (r_62616 * 0.1))), Value((r_62616 * 1.9)), ({ const Value t138417[] = {K_62605, Value(Jmod(num(get(i_62606, NM(86), SITE(92709))), 7.0)), Value(14.0)}; call(G.hue_1815, undefined, t138417, uint32_t(3)); }), Value((0.3 * num(d_62612)))}; call(G.glow_1732, undefined, t138416, uint32_t(6)); });
}
(void)({ const Value t138418 = c2_62609; invoke(t138418, NM(54), SITE(92710), nullptr, uint32_t(0)); });
(void)({ const Value t138419 = c2_62609; invoke(t138419, NM(141), SITE(92711), nullptr, uint32_t(0)); });
(void)({ const Value t138420 = c2_62609; ({ const Value t138421[] = {Value(((num(x_62614) - r_62616) - 2.0)), Value(((num(y_62615) - r_62616) - 2.0)), Value(((2.0 * r_62616) + 4.0)), Value(((r_62616 + 2.0) + (32.0 * num(get(P14_62608, NM(200), SITE(92712))))))}; invoke(t138420, NM(235), SITE(92713), t138421, uint32_t(4)); }); });
(void)({ const Value t138422 = c2_62609; invoke(t138422, NM(262), SITE(92714), nullptr, uint32_t(0)); });
(void)({ const Value t138423 = c2_62609; invoke(t138423, NM(141), SITE(92715), nullptr, uint32_t(0)); });
(void)({ const Value t138424 = c2_62609; ({ const Value t138425[] = {x_62614, y_62615, Value(r_62616), Value(0.0), Value(G.TAU6_274)}; invoke(t138424, NM(158), SITE(92716), t138425, uint32_t(5)); }); });
(void)({ const Value t138434 = ({ const Value t138426 = K_62605; ({ const Value t138427[] = {({ const Value t138428 = K_62605; ({ const Value t138429[] = {({ const Value t138430 = K_62605; ({ const Value t138431[] = {get(i_62606, NM(88), SITE(92717)), ({ const Value t138432 = L3_62613; ({ const Value t138433[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t138432, NM(237), SITE(92718), t138433, uint32_t(1)); }); })}; invoke(t138430, NM(256), SITE(92719), t138431, uint32_t(2)); }); }), get(L3_62613, NM(246), SITE(92720)), Value(0.1)}; invoke(t138428, NM(199), SITE(92721), t138429, uint32_t(3)); }); })}; invoke(t138426, NM(198), SITE(92722), t138427, uint32_t(1)); }); }); set(c2_62609, NM(49), t138434, SITE(92723)); t138434; });
(void)({ const Value t138435 = c2_62609; invoke(t138435, NM(143), SITE(92724), nullptr, uint32_t(0)); });
(void)({ const Value t138436 = c2_62609; invoke(t138436, NM(262), SITE(92725), nullptr, uint32_t(0)); });
(void)({ const Value t138437 = TX(72); set(c2_62609, NM(138), t138437, SITE(92726)); t138437; });
for (Walk t138438((less(f3_62620, Value(0.0), 1) ? listed({listed({Value(e0_62619), Value(1.0)}), listed({Value((e0_62619 + 1.0)), f3_62620})}) : listed({listed({Value(e0_62619), Value(1.0)})}))); t138438.next();) { const Value t138439 = listOf(t138438.now()); Value k_62660 = element(t138439, 0.0); Value al_62661 = element(t138439, 1.0);
{
(void)({ const double t138440 = (num(al_62661) * lum2_62617); set(c2_62609, NM(163), Value(t138440), SITE(92727)); t138440; });
(void)f10127(Jmod((Jmod(num(k_62660), 6.0) + 6.0), 6.0), K_62605, c2_62609, x_62614, r_62616, y_62615, i_62606, L3_62613, d_62612);
}
}
(void)({ const double t138441 = 1.0; set(c2_62609, NM(163), Value(t138441), SITE(92728)); t138441; });
Value g_62622 = ({ const Value t138442 = c2_62609; ({ const Value t138443[] = {Value((num(x_62614) - (r_62616 * 0.3))), Value((num(y_62615) - (r_62616 * 0.35))), Value((r_62616 * 0.2)), x_62614, y_62615, Value(r_62616)}; invoke(t138442, NM(244), SITE(92729), t138443, uint32_t(6)); }); });
(void)({ const Value t138444 = g_62622; ({ const Value t138445[] = {Value(0.0), ({ const Value t138446 = K_62605; ({ const Value t138447[] = {G.WHITE2_275, Value((0.1 * num(get(L3_62613, NM(231), SITE(92730)))))}; invoke(t138446, NM(198), SITE(92731), t138447, uint32_t(2)); }); })}; invoke(t138444, NM(234), SITE(92732), t138445, uint32_t(2)); }); });
(void)({ const Value t138448 = g_62622; ({ const Value t138449[] = {Value(0.7), ({ const Value t138450 = K_62605; ({ const Value t138451[] = {G.BLACK2_277, Value(0.0)}; invoke(t138450, NM(198), SITE(92733), t138451, uint32_t(2)); }); })}; invoke(t138448, NM(234), SITE(92734), t138449, uint32_t(2)); }); });
(void)({ const Value t138452 = g_62622; ({ const Value t138453[] = {Value(1.0), ({ const Value t138454 = K_62605; ({ const Value t138455[] = {G.BLACK2_277, Value(0.42)}; invoke(t138454, NM(198), SITE(92735), t138455, uint32_t(2)); }); })}; invoke(t138452, NM(234), SITE(92736), t138453, uint32_t(2)); }); });
(void)({ const Value t138456 = g_62622; set(c2_62609, NM(49), t138456, SITE(92737)); t138456; });
(void)({ const Value t138457 = c2_62609; ({ const Value t138458[] = {Value((num(x_62614) - r_62616)), Value((num(y_62615) - r_62616)), Value((2.0 * r_62616)), Value((2.0 * r_62616))}; invoke(t138457, NM(243), SITE(92738), t138458, uint32_t(4)); }); });
if ((r_62616 > 60.0)) {
{
(void)({ const Value t138461 = ({ const Value t138459 = K_62605; ({ const Value t138460[] = {G.BLACK2_277, Value(0.16)}; invoke(t138459, NM(198), SITE(92739), t138460, uint32_t(2)); }); }); set(c2_62609, NM(140), t138461, SITE(92740)); t138461; });
(void)({ const double t138462 = 0.7; set(c2_62609, NM(144), Value(t138462), SITE(92741)); t138462; });
(void)({ const Value t138463 = c2_62609; invoke(t138463, NM(141), SITE(92742), nullptr, uint32_t(0)); });
{ double e_62662 = 1.0;
for (; (e_62662 < 6.0); (e_62662 = (e_62662 + 1.0))) {
{
(void)({ const Value t138465 = c2_62609; ({ const Value t138466[] = {add(x_62614, Value((r_62616 * std::cos((e_62662 * 0.52))))), y_62615}; invoke(t138465, NM(148), SITE(92743), t138466, uint32_t(2)); }); });
(void)({ const Value t138467 = c2_62609; ({ const Value t138468[] = {x_62614, y_62615, Value(std::fabs((r_62616 * std::cos((e_62662 * 0.52))))), Value(r_62616), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t138467, NM(142), SITE(92744), t138468, uint32_t(7)); }); });
}
} }
{ double e_62663 = (-4.0);
for (; (e_62663 < 5.0); (e_62663 = (e_62663 + 1.0))) {
{
double q2_62664 = (std::sqrt((1.0 - Jpow((e_62663 / 5.0), 2.0))) * r_62616);
(void)({ const Value t138470 = c2_62609; ({ const Value t138471[] = {Value((num(x_62614) - q2_62664)), Value((num(y_62615) - ((e_62663 / 5.0) * r_62616)))}; invoke(t138470, NM(148), SITE(92745), t138471, uint32_t(2)); }); });
(void)({ const Value t138472 = c2_62609; ({ const Value t138473[] = {add(x_62614, Value(q2_62664)), Value((num(y_62615) - ((e_62663 / 5.0) * r_62616)))}; invoke(t138472, NM(147), SITE(92746), t138473, uint32_t(2)); }); });
}
} }
(void)({ const Value t138474 = c2_62609; invoke(t138474, NM(145), SITE(92747), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138475 = c2_62609; invoke(t138475, NM(61), SITE(92748), nullptr, uint32_t(0)); });
(void)({ const Value t138476 = c2_62609; invoke(t138476, NM(141), SITE(92749), nullptr, uint32_t(0)); });
(void)({ const Value t138477 = c2_62609; ({ const Value t138478[] = {x_62614, y_62615, Value(r_62616), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t138477, NM(158), SITE(92750), t138478, uint32_t(5)); }); });
(void)({ const Value t138483 = ({ const Value t138479 = K_62605; ({ const Value t138480[] = {({ const Value t138481 = K_62605; ({ const Value t138482[] = {get(L3_62613, NM(63), SITE(92751)), get(L3_62613, NM(246), SITE(92752)), Value(0.4)}; invoke(t138481, NM(199), SITE(92753), t138482, uint32_t(3)); }); }), Value(0.7)}; invoke(t138479, NM(198), SITE(92754), t138480, uint32_t(2)); }); }); set(c2_62609, NM(140), t138483, SITE(92755)); t138483; });
(void)({ const double t138484 = 1.0; set(c2_62609, NM(144), Value(t138484), SITE(92756)); t138484; });
(void)({ const Value t138485 = c2_62609; invoke(t138485, NM(145), SITE(92757), nullptr, uint32_t(0)); });
for (Walk t138486(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t138486.next();) { Value a2_62665 = t138486.now();
(void)({ const Value t138487[] = {P14_62608, a2_62665, Value(0.0), Value((11.0 + double(i32(num(a2_62665)) & i32(3.0)))), Value(double(i32(num(a2_62665)) & i32(15.0)))}; call(G.palm_1614, undefined, t138487, uint32_t(5)); });
}
return undefined;
}
// mulecorral 65721
Value w10160(const Call& c) { Globals& G = *now_; (void)c;     Value K_62865 = c[0]; Value i_62866 = c[1]; Value T4_62867 = c[2]; 
Value P14_62868 = ({ const Value t139231[] = {K_62865, ({ const Value t139232[] = {K_62865, i_62866, T4_62867}; call(G.atRoad_1924, undefined, t139232, uint32_t(3)); })}; call(G.kit4_1922, undefined, t139231, uint32_t(2)); });
(void)({ const Value t139233 = P14_62868; ({ const Value t139234[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t139233, NM(212), SITE(93168), t139234, uint32_t(5)); }); });
(void)({ const Value t139235 = P14_62868; ({ const Value t139236[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t139237 = P14_62868; ({ const Value t139238[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t139237, NM(217), SITE(93169), t139238, uint32_t(1)); }); })}; invoke(t139235, NM(211), SITE(93170), t139236, uint32_t(2)); }); });
(void)({ const Value t139239 = P14_62868; ({ const Value t139240[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t139239, NM(212), SITE(93171), t139240, uint32_t(5)); }); });
Value l_62869 = Value(array());
for (Walk t139241(listed({Value(0.5), Value(1.0), Value(1.45)})); t139241.next();) { Value b_62870 = t139241.now();
(void)({ const Value t139242 = l_62869; ({ const Value t139243[] = {listed({listed({Value((-10.0)), b_62870}), listed({Value(16.0), b_62870})})}; invoke(t139242, NM(5), SITE(93172), t139243, uint32_t(1)); }); });
}
{ double e_62871 = 0.0;
for (; (e_62871 < 11.0); (e_62871 = (e_62871 + 1.0))) {
(void)({ const Value t139245 = l_62869; ({ const Value t139246[] = {listed({listed({Value(((-10.0) + (e_62871 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_62871 * 2.6))), Value(1.6)})})}; invoke(t139245, NM(5), SITE(93173), t139246, uint32_t(1)); }); });
} }
{ double e_62872 = 0.0;
for (; (e_62872 < 7.0); (e_62872 = (e_62872 + 1.0))) {
{
Value h4_62873 = ({ const Value t139248[] = {get(i_62866, NM(86), SITE(93174)), Value(e_62872)}; call(G.hash_29, undefined, t139248, uint32_t(2)); });
(void)({ const Value t139249 = K_62865; ({ const Value t139250[] = {TX(762), add(Value(({ double t139251 = (num(get(i_62866, NM(64), SITE(93175))) - 7.0); (t139251 + (e_62872 * 3.1)); })), h4_62873), Value((num(get(i_62866, NM(88), SITE(93176))) - 0.1)), made(SHAPE(1651), {Value((less(h4_62873, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t139252[] = {Value(std::sin(({ double t139253 = (num(get(K_62865, NM(105), SITE(93177))) * 0.15); (t139253 + (e_62872 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t139252, uint32_t(3)); }), ({ Value t139254 = get(K_62865, NM(105), SITE(93178)); add(t139254, Value(e_62872)); }), ({ Value t139255 = listed({TX(7511), TX(7628), TX(6240), TX(7172)}); element(t139255, double(i32((num(h4_62873) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t139249, NM(928), SITE(93179), t139250, uint32_t(4)); }); });
}
} }
(void)({ const Value t139256 = P14_62868; ({ const Value t139257[] = {l_62869, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_62868, NM(200), SITE(93180))))))}; invoke(t139256, NM(213), SITE(93181), t139257, uint32_t(3)); }); });
{ double e_62874 = 0.0;
for (; (e_62874 < 4.0); (e_62874 = (e_62874 + 1.0))) {
(void)({ const Value t139259 = P14_62868; ({ const Value t139260[] = {listed({listed({Value(((-9.0) + (e_62874 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_62874 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_62874 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_62874 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_62874 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t139259, NM(211), SITE(93182), t139260, uint32_t(2)); }); });
} }
(void)({ const Value t139261 = P14_62868; ({ const Value t139262[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t139261, NM(212), SITE(93183), t139262, uint32_t(5)); }); });
(void)({ const Value t139263[] = {K_62865, i_62866, Value((num(get(i_62866, NM(88), SITE(93184))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1543), {Value(1.0), Value(2.0), TX(7629), TX(616)})}), listed({Value(8.0), made(SHAPE(1540), {Value((-1.0)), Value(2.0), TX(7528)})}), listed({Value(12.0), made(SHAPE(1587), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_1925, undefined, t139263, uint32_t(4)); });
(void)({ const Value t139264 = P14_62868; ({ const Value t139265[] = {Value(22.0), Value(0.0), Value(5.0), TX(96), Value(3.0)}; invoke(t139264, NM(229), SITE(93185), t139265, uint32_t(5)); }); });
return undefined;
}
// h4 66521
Value f10203(double n4_63056, Value s2_63041) { Globals& G = *now_; 
return ({ const Value t139575[] = {s2_63041, Value(n4_63056)}; call(G.hash_29, undefined, t139575, uint32_t(2)); });
}
// bare2 66689
Value w10228(const Call& c) { (void)c;     Value l_63227 = c[0]; 
(void)({ const bool t139747 = true; set(l_63227, NM(248), Value(t139747), SITE(93400)); t139747; });
return l_63227;
}
// straight2 66959
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value K_63319 = c[0]; Value q2_63320 = c[1]; Value T4_63321 = c[2]; 
return ({ const Value t139918[] = {K_63319, get(T4_63321, NM(0), SITE(93466)), get(T4_63321, NM(33), SITE(93467)), get(T4_63321, NM(200), SITE(93468)), get(T4_63321, NM(205), SITE(93469))}; call(G.pen4_1731, undefined, t139918, uint32_t(5)); });
}
// herd 67763
Value f10397(Value l_63946, Value T4_63941, Value K_63939, Value i_63940) { 
return ({ const Value t141489 = l_63946; ({ const Value t141490[] = {Value(function(w10398, "", 2, {T4_63941, K_63939, i_63940}, 2))}; invoke(t141489, NM(12), SITE(94471), t141490, uint32_t(1)); }); });
}
// waterfall 68127
Value w10438(const Call& c) { Globals& G = *now_; (void)c;     Value K_64172 = c[0]; Value i_64173 = c[1]; Value T4_64174 = c[2]; 
if (!truthy(({ const Value t142293[] = {K_64172, i_64173, Value((-130.0)), Value(130.0)}; call(G.wide2_2020, undefined, t142293, uint32_t(4)); }))) {
return undefined;
}
const Value t142294 = K_64172; needObject(t142294); Value c2_64175 = get(t142294, NM(110), SITE(95070)); Value L3_64176 = get(t142294, NM(154), SITE(95071)); Value css11_64177 = get(t142294, NM(198), SITE(95072)); const Value t142295 = T4_64174; needObject(t142295); Value m3_64178 = get(t142295, NM(200), SITE(95073)); Value X_64179 = get(t142295, NM(90), SITE(95074)); Value r_64180 = get(t142295, NM(108), SITE(95075)); double y_64181 = ({ Value t142299 = get(T4_64174, NM(33), SITE(95076)); Jmin(num(t142299), num(({ const Value t142296 = K_64172; ({ const Value t142297[] = {Value(({ Value t142298 = get(K_64172, NM(588), SITE(95077)); (num(t142298) - (0.11 * num(get(i_64173, NM(88), SITE(95078))))); })), get(i_64173, NM(88), SITE(95079))}; invoke(t142296, NM(269), SITE(95080), t142297, uint32_t(2)); }); }))); }); double h4_64182 = (70.0 + (70.0 * num(({ const Value t142300[] = {Value(1.0)}; call(r_64180, undefined, t142300, uint32_t(1)); })))); double w_64183 = (90.0 + (50.0 * num(({ const Value t142301[] = {Value(2.0)}; call(r_64180, undefined, t142301, uint32_t(1)); })))); double full_64184 = (0.4 + (0.6 * num(({ const Value t142302[] = {K_64172}; call(G.green_2029, undefined, t142302, uint32_t(1)); })))); double n3_64186 = 18.0;
(void)({ const Value t142303 = c2_64175; invoke(t142303, NM(141), SITE(95081), nullptr, uint32_t(0)); });
{ double e_64191 = 0.0;
for (; (e_64191 <= n3_64186); (e_64191 = (e_64191 + 1.0))) {
{
double a2_64192 = (((e_64191 / n3_64186) * 2.0) - 1.0);
(void)({ const Value t142305 = c2_64175; ({ const Value t142306[] = {add(X_64179, Value((((a2_64192 * w_64183) * ((std::fabs(a2_64192) > 0.98) ? 1.22 : 1.0)) * num(m3_64178)))), Value((y_64181 - (((std::fabs(a2_64192) > 0.98) ? 0.0 : f10439(a2_64192, h4_64182, i_64173)) * num(m3_64178))))}; invoke(t142305, NM(147), SITE(95082), t142306, uint32_t(2)); }); });
}
} }
(void)({ const Value t142307 = c2_64175; ({ const Value t142308[] = {add(X_64179, Value(((w_64183 * 1.5) * num(m3_64178)))), Value((y_64181 + (40.0 * num(m3_64178))))}; invoke(t142307, NM(147), SITE(95083), t142308, uint32_t(2)); }); });
(void)({ const Value t142309 = c2_64175; ({ const Value t142310[] = {Value((num(X_64179) - ((w_64183 * 1.5) * num(m3_64178)))), Value((y_64181 + (40.0 * num(m3_64178))))}; invoke(t142309, NM(147), SITE(95084), t142310, uint32_t(2)); }); });
(void)({ const Value t142311 = c2_64175; invoke(t142311, NM(146), SITE(95085), nullptr, uint32_t(0)); });
(void)({ const Value t142317 = ({ const Value t142312 = T4_64174; ({ const Value t142313[] = {({ const Value t142314 = K_64172; ({ const Value t142315[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t142316[] = {K_64172}; call(G.green_2029, undefined, t142316, uint32_t(1)); }))))}; invoke(t142314, NM(199), SITE(95086), t142315, uint32_t(3)); }); })}; invoke(t142312, NM(206), SITE(95087), t142313, uint32_t(1)); }); }); set(c2_64175, NM(49), t142317, SITE(95088)); t142317; });
(void)({ const Value t142318 = c2_64175; invoke(t142318, NM(143), SITE(95089), nullptr, uint32_t(0)); });
(void)({ const Value t142319 = c2_64175; invoke(t142319, NM(54), SITE(95090), nullptr, uint32_t(0)); });
(void)({ const Value t142320 = c2_64175; invoke(t142320, NM(262), SITE(95091), nullptr, uint32_t(0)); });
{ double q2_64193 = 0.0;
for (; (q2_64193 < 5.0); (q2_64193 = (q2_64193 + 1.0))) {
{
(void)({ const Value t142322 = c2_64175; invoke(t142322, NM(141), SITE(95092), nullptr, uint32_t(0)); });
double b_64194 = (0.16 + (q2_64193 * 0.2));
{ double e_64195 = 0.0;
for (; (e_64195 <= n3_64186); (e_64195 = (e_64195 + 1.0))) {
{
double a2_64196 = (((e_64195 / n3_64186) * 2.0) - 1.0);
(void)({ const Value t142324 = c2_64175; const Value t142325 = element(t142324, (truthy(e_64195) ? TX(89) : TX(90))); ({ const Value t142326[] = {add(X_64179, Value((((a2_64196 * w_64183) * 1.3) * num(m3_64178)))), Value((y_64181 - (({ double t142329 = (f10439(a2_64196, h4_64182, i_64173) * b_64194); (t142329 + (2.0 * num(({ const Value t142327[] = {({ Value t142328 = get(i_64173, NM(86), SITE(95093)); add(t142328, Value(q2_64193)); }), Value(9.0), Value((a2_64196 * 8.0))}; call(G.noise_30, undefined, t142327, uint32_t(3)); })))); }) * num(m3_64178))))}; call(t142325, t142324, t142326, uint32_t(2)); }); });
}
} }
(void)({ const Value t142331 = ({ const Value t142330[] = {G.BLACK9_1989, Value(0.16)}; call(css11_64177, undefined, t142330, uint32_t(2)); }); set(c2_64175, NM(140), t142331, SITE(95094)); t142331; });
(void)({ const double t142332 = (((truthy(double(i32(q2_64193) & i32(1.0))) ? 3.0 : 7.0) * num(m3_64178)) + 0.5); set(c2_64175, NM(144), Value(t142332), SITE(95095)); t142332; });
(void)({ const Value t142333 = c2_64175; invoke(t142333, NM(145), SITE(95096), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t142334 = c2_64175; invoke(t142334, NM(61), SITE(95097), nullptr, uint32_t(0)); });
(void)({ const Value t142335 = c2_64175; invoke(t142335, NM(141), SITE(95098), nullptr, uint32_t(0)); });
{ double e_64197 = 0.0;
for (; (e_64197 <= 26.0); (e_64197 = (e_64197 + 1.0))) {
{
double a2_64198 = (((e_64197 / 26.0) * 2.0) - 1.0);
(void)({ const Value t142337 = c2_64175; ({ const Value t142338[] = {add(X_64179, Value((((a2_64198 * w_64183) * 1.5) * num(m3_64178)))), Value((y_64181 - (((18.0 + (9.0 * num(({ const Value t142339[] = {get(i_64173, NM(86), SITE(95099)), Value(e_64197)}; call(G.hash_29, undefined, t142339, uint32_t(2)); })))) * (1.0 - (a2_64198 * a2_64198))) * num(m3_64178))))}; invoke(t142337, NM(147), SITE(95100), t142338, uint32_t(2)); }); });
}
} }
(void)({ const Value t142340 = c2_64175; ({ const Value t142341[] = {add(X_64179, Value(((w_64183 * 3.4) * num(m3_64178)))), Value((y_64181 + (40.0 * num(m3_64178))))}; invoke(t142340, NM(147), SITE(95101), t142341, uint32_t(2)); }); });
(void)({ const Value t142342 = c2_64175; ({ const Value t142343[] = {add(X_64179, Value(((w_64183 * 5.0) * num(m3_64178)))), Value((y_64181 + (90.0 * num(m3_64178))))}; invoke(t142342, NM(147), SITE(95102), t142343, uint32_t(2)); }); });
(void)({ const Value t142344 = c2_64175; ({ const Value t142345[] = {Value((num(X_64179) - ((w_64183 * 5.0) * num(m3_64178)))), Value((y_64181 + (90.0 * num(m3_64178))))}; invoke(t142344, NM(147), SITE(95103), t142345, uint32_t(2)); }); });
(void)({ const Value t142346 = c2_64175; ({ const Value t142347[] = {Value((num(X_64179) - ((w_64183 * 3.4) * num(m3_64178)))), Value((y_64181 + (40.0 * num(m3_64178))))}; invoke(t142346, NM(147), SITE(95104), t142347, uint32_t(2)); }); });
(void)({ const Value t142348 = c2_64175; invoke(t142348, NM(146), SITE(95105), nullptr, uint32_t(0)); });
(void)({ const Value t142354 = ({ const Value t142349 = T4_64174; ({ const Value t142350[] = {({ const Value t142351 = K_64172; ({ const Value t142352[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t142353[] = {K_64172}; call(G.green_2029, undefined, t142353, uint32_t(1)); })))))}; invoke(t142351, NM(199), SITE(95106), t142352, uint32_t(3)); }); })}; invoke(t142349, NM(206), SITE(95107), t142350, uint32_t(1)); }); }); set(c2_64175, NM(49), t142354, SITE(95108)); t142354; });
(void)({ const Value t142355 = c2_64175; invoke(t142355, NM(143), SITE(95109), nullptr, uint32_t(0)); });
double H6_64187 = f10439(0.0, h4_64182, i_64173); Value white2_64188 = ({ const Value t142356[] = {({ const Value t142357 = K_64172; ({ const Value t142358[] = {({ const Value t142359 = K_64172; ({ const Value t142360[] = {get(L3_64176, NM(246), SITE(95110)), get(L3_64176, NM(63), SITE(95111)), Value(0.4)}; invoke(t142359, NM(199), SITE(95112), t142360, uint32_t(3)); }); }), G.WHITE10_1987, Value((0.06 + (0.81 * num(get(L3_64176, NM(231), SITE(95113))))))}; invoke(t142357, NM(199), SITE(95114), t142358, uint32_t(3)); }); }), Value(0.92)}; call(css11_64177, undefined, t142356, uint32_t(2)); }); double W8_64189 = Jmax(1.3, ((4.0 * num(m3_64178)) * full_64184));
(void)({ const Value t142361 = TX(72); set(c2_64175, NM(139), t142361, SITE(95115)); t142361; });
(void)({ const Value t142362 = white2_64188; set(c2_64175, NM(140), t142362, SITE(95116)); t142362; });
(void)({ const double t142363 = W8_64189; set(c2_64175, NM(144), Value(t142363), SITE(95117)); t142363; });
(void)({ const Value t142364 = c2_64175; invoke(t142364, NM(141), SITE(95118), nullptr, uint32_t(0)); });
(void)({ const Value t142365 = c2_64175; ({ const Value t142366[] = {X_64179, Value((y_64181 - (H6_64187 * num(m3_64178))))}; invoke(t142365, NM(148), SITE(95119), t142366, uint32_t(2)); }); });
(void)({ const Value t142367 = c2_64175; ({ const Value t142368[] = {add(X_64179, Value((0.8 * num(m3_64178)))), Value((y_64181 - (14.0 * num(m3_64178))))}; invoke(t142367, NM(147), SITE(95120), t142368, uint32_t(2)); }); });
(void)({ const Value t142369 = c2_64175; invoke(t142369, NM(145), SITE(95121), nullptr, uint32_t(0)); });
(void)({ const double t142370 = (W8_64189 * 0.45); set(c2_64175, NM(144), Value(t142370), SITE(95122)); t142370; });
(void)({ const Value t142374 = ({ const Value t142371[] = {({ const Value t142372 = K_64172; ({ const Value t142373[] = {get(L3_64176, NM(246), SITE(95123)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t142372, NM(199), SITE(95124), t142373, uint32_t(3)); }); }), Value(0.7)}; call(css11_64177, undefined, t142371, uint32_t(2)); }); set(c2_64175, NM(140), t142374, SITE(95125)); t142374; });
(void)({ const Value t142375 = c2_64175; ({ const Value t142376[] = {listed({Value(4.0), Value(6.0)})}; invoke(t142375, NM(1106), SITE(95126), t142376, uint32_t(1)); }); });
(void)({ const double t142377 = ((-num(get(K_64172, NM(105), SITE(95127)))) * 22.0); set(c2_64175, NM(2896), Value(t142377), SITE(95128)); t142377; });
(void)({ const Value t142378 = c2_64175; invoke(t142378, NM(141), SITE(95129), nullptr, uint32_t(0)); });
(void)({ const Value t142379 = c2_64175; ({ const Value t142380[] = {X_64179, Value((y_64181 - (H6_64187 * num(m3_64178))))}; invoke(t142379, NM(148), SITE(95130), t142380, uint32_t(2)); }); });
(void)({ const Value t142381 = c2_64175; ({ const Value t142382[] = {add(X_64179, Value((0.8 * num(m3_64178)))), Value((y_64181 - (14.0 * num(m3_64178))))}; invoke(t142381, NM(147), SITE(95131), t142382, uint32_t(2)); }); });
(void)({ const Value t142383 = c2_64175; invoke(t142383, NM(145), SITE(95132), nullptr, uint32_t(0)); });
(void)({ const Value t142384 = c2_64175; ({ const Value t142385[] = {Value(array())}; invoke(t142384, NM(1106), SITE(95133), t142385, uint32_t(1)); }); });
(void)({ const Value t142386 = TX(657); set(c2_64175, NM(139), t142386, SITE(95134)); t142386; });
{ double e_64199 = 0.0;
for (; (e_64199 < 7.0); (e_64199 = (e_64199 + 1.0))) {
{
Value u_64200 = ({ Value t142388 = get(K_64172, NM(105), SITE(95135)); f47(t142388, 0.12, e_64199, Value(7.0), undefined); });
(void)({ const Value t142392 = ({ const Value t142389[] = {({ const Value t142390 = K_64172; ({ const Value t142391[] = {get(L3_64176, NM(246), SITE(95136)), G.WHITE10_1987, Value((0.06 + (0.54 * num(get(L3_64176, NM(231), SITE(95137))))))}; invoke(t142390, NM(199), SITE(95138), t142391, uint32_t(3)); }); }), Value(((0.22 * full_64184) * (1.0 - num(u_64200))))}; call(css11_64177, undefined, t142389, uint32_t(2)); }); set(c2_64175, NM(49), t142392, SITE(95139)); t142392; });
(void)({ const Value t142393 = c2_64175; invoke(t142393, NM(141), SITE(95140), nullptr, uint32_t(0)); });
(void)({ const Value t142394 = c2_64175; ({ const Value t142395[] = {add(X_64179, Value((((e_64199 - 3.0) * 4.0) * num(m3_64178)))), Value((y_64181 - ((12.0 + (num(u_64200) * 24.0)) * num(m3_64178)))), Value(((5.0 + (8.0 * num(u_64200))) * num(m3_64178))), Value(0.0), Value(G.TAU36_1986)}; invoke(t142394, NM(158), SITE(95141), t142395, uint32_t(5)); }); });
(void)({ const Value t142396 = c2_64175; invoke(t142396, NM(143), SITE(95142), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tuft2 69031
Value w10507(const Call& c) { (void)c;     Value S37_64495 = c[0]; Value x_64496 = c[1]; Value y_64497 = c[2]; 
return ({ const Value t143225 = get(S37_64495, NM(614), SITE(95655)); ({ const Value t143226[] = {listed({listed({Value((num(x_64496) - 0.16)), y_64497}), listed({Value((num(x_64496) - 0.3)), add(y_64497, Value(0.3))}), listed({Value((num(x_64496) - 0.08)), add(y_64497, Value(0.22))}), listed({x_64496, add(y_64497, Value(0.42))}), listed({add(x_64496, Value(0.1)), add(y_64497, Value(0.22))}), listed({add(x_64496, Value(0.3)), add(y_64497, Value(0.3))}), listed({add(x_64496, Value(0.16)), y_64497})}), ({ const Value t143227 = S37_64495; ({ const Value t143228[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t143227, NM(206), SITE(95656), t143228, uint32_t(1)); }); }), Value(false)}; invoke(t143225, NM(211), SITE(95657), t143226, uint32_t(3)); }); });
}
// r 69478
Value w10567(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64673 = c.fn->held_()[0]; Box* e_64684 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_64685 = c[0]; 
return ({ const Value t143870[] = {get(i_64673, NM(86), SITE(96027)), n3_64685, e_64684->v}; call(G.hash_29, undefined, t143870, uint32_t(3)); });
}
// disc 69591
Value w10584(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_64717 = c.fn->held_()[0]; const Value X_64718 = c.fn->held_()[1]; const Value Y_64719 = c.fn->held_()[2]; const Value m3_64714 = c.fn->held_()[3]; const Value ink_64715 = c.fn->held_()[4]; const Value x_64712 = c.fn->held_()[5]; const Value dir_64716 = c.fn->held_()[6]; const Value y_64713 = c.fn->held_()[7];  Value a2_64743 = c[0]; Value b_64744 = c[1]; Value r_64745 = c[2]; Value f3_64746 = c[3]; Value s2_64747 = c[4]; 
(void)({ const Value t143990 = c2_64717; invoke(t143990, NM(141), SITE(96113), nullptr, uint32_t(0)); });
(void)({ const Value t143991 = c2_64717; ({ const Value t143992[] = {f10578(a2_64743, x_64712, m3_64714, dir_64716), Value(f10579(b_64744, y_64713, m3_64714)), Value(std::fabs((num(r_64745) * num(m3_64714)))), Value(0.0), Value(G.TAU38_2068)}; invoke(t143991, NM(158), SITE(96114), t143992, uint32_t(5)); }); });
if (truthy(f3_64746)) {
{
(void)({ const Value t143993 = f3_64746; set(c2_64717, NM(49), t143993, SITE(96115)); t143993; });
(void)({ const Value t143994 = c2_64717; invoke(t143994, NM(143), SITE(96116), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_64747)) {
{
(void)({ const Value t143995 = ink_64715; set(c2_64717, NM(140), t143995, SITE(96117)); t143995; });
(void)({ const Value t143996 = c2_64717; invoke(t143996, NM(145), SITE(96118), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// taro 69801
Value w10609(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64918 = c[0]; 
Value m3_64919 = Value(array()); double n3_64920 = 5.0;
{ double i_64921 = 0.0;
for (; (i_64921 < n3_64920); (i_64921 = (i_64921 + 1.0))) {
{
double u_64922 = (((i_64921 / (n3_64920 - 1.0)) * 2.0) - 1.0); double y_64923 = (0.5 + ((0.42 * num(({ const Value t144283[] = {s2_64918, Value(i_64921)}; call(G.hash_29, undefined, t144283, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_64922))))); double x_64924 = (u_64922 * 0.52); double d_64925 = ((u_64922 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t144284 = m3_64919; ({ const Value t144285[] = {({ const Value t144286[] = {Value(0.0), Value(0.0), Value((x_64924 * 0.9)), Value(y_64923), Value(0.014), Value(0.01)}; call(G.stick3_2090, undefined, t144286, uint32_t(6)); })}; invoke(t144284, NM(5), SITE(96231), t144285, uint32_t(1)); }); });
(void)({ const Value t144287 = m3_64919; ({ const Value t144288[] = {listed({listed({Value((x_64924 - (0.02 * d_64925))), Value((y_64923 + 0.1))}), listed({Value((x_64924 + (0.13 * d_64925))), Value((y_64923 + 0.11))}), listed({Value((x_64924 + (0.27 * d_64925))), Value((y_64923 - 0.04))}), listed({Value((x_64924 + (0.33 * d_64925))), Value((y_64923 - 0.24))}), listed({Value((x_64924 + (0.16 * d_64925))), Value((y_64923 - 0.14))}), listed({Value((x_64924 - (0.02 * d_64925))), Value((y_64923 - 0.1))}), listed({Value((x_64924 + (0.01 * d_64925))), Value(y_64923)})})}; invoke(t144287, NM(5), SITE(96232), t144288, uint32_t(1)); }); });
}
} }
return ({ const Value t144289[] = {m3_64919}; call(G.many3_2089, undefined, t144289, uint32_t(1)); });
}
// sheen 69847
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_64942 = c[0]; 
const Value t144331 = K_64942; needObject(t144331); Value c2_64943 = get(t144331, NM(110), SITE(96238)); Value L3_64944 = get(t144331, NM(154), SITE(96239)); Value css11_64945 = get(t144331, NM(198), SITE(96240)); Value mixc14_64946 = get(t144331, NM(199), SITE(96241));
if (truthy(get(K_64942, NM(2899), SITE(96242)))) {
return get(K_64942, NM(2899), SITE(96243));
}
double w_64947 = ({ Value t144332 = get(K_64942, NM(272), SITE(96244)); (num(t144332) - num(get(get(K_64942, NM(212), SITE(96245)), NM(0), SITE(96246)))); }); Value o_64948 = (less(get(get(get(K_64942, NM(295), SITE(96255)), NM(230), SITE(96256)), NM(298), SITE(96257)), Value((-0.03)), 1) ? get(get(K_64942, NM(295), SITE(96247)), NM(230), SITE(96248)) : ((less(get(get(get(K_64942, NM(295), SITE(96251)), NM(299), SITE(96252)), NM(298), SITE(96253)), Value(0.0), 1) && less(get(L3_64944, NM(300), SITE(96254)), Value(0.4), 1)) ? get(get(K_64942, NM(295), SITE(96249)), NM(299), SITE(96250)) : null)); Value base9_64949 = ({ const Value t144333[] = {({ const Value t144334[] = {get(L3_64944, NM(246), SITE(96258)), get(L3_64944, NM(38), SITE(96259)), Value(0.3)}; call(mixc14_64946, undefined, t144334, uint32_t(3)); }), ({ const Value t144335 = L3_64944; ({ const Value t144336[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t144335, NM(237), SITE(96260), t144336, uint32_t(1)); }); }), Value(0.16)}; call(mixc14_64946, undefined, t144333, uint32_t(3)); });
double d_64950 = (truthy(o_64948) ? ({ Value t144339 = get(o_64948, NM(301), SITE(96261)); (num(t144339) - (num(({ const Value t144337 = get(K_64942, NM(101), SITE(96262)); ({ const Value t144338[] = {get(K_64942, NM(64), SITE(96263))}; invoke(t144337, NM(390), SITE(96264), t144338, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_64950 = ({ double t144342 = d_64950; (t144342 - ({ double t144341 = G.TAU38_2068; (t144341 * Jround(({ double t144340 = d_64950; (t144340 / G.TAU38_2068); }))); })); }));
if ((std::fabs(d_64950) > 1.2)) {
return ({ const Value t144344 = ({ const Value t144343[] = {base9_64949}; call(css11_64945, undefined, t144343, uint32_t(1)); }); set(K_64942, NM(2899), t144344, SITE(96265)); t144344; });
}
Value x_64951 = ({ Value t144347 = add(get(get(K_64942, NM(212), SITE(96266)), NM(0), SITE(96267)), Value((w_64947 / 2.0))); add(t144347, Value(({ Value t144346 = get(K_64942, NM(166), SITE(96268)); (num(t144346) * std::tan(num(({ const Value t144345[] = {Value(d_64950), Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t144345, uint32_t(3)); })))); }))); }); Value g_64952 = ({ const Value t144348 = c2_64943; ({ const Value t144349[] = {Value((num(x_64951) - 170.0)), Value(0.0), add(x_64951, Value(170.0)), Value(0.0)}; invoke(t144348, NM(233), SITE(96269), t144349, uint32_t(4)); }); }); double a2_64953 = ({ double t144350 = (1.0 - (0.9 * num(get(get(K_64942, NM(102), SITE(96270)), NM(171), SITE(96271))))); (t144350 * (equal(o_64948, get(get(K_64942, NM(295), SITE(96274)), NM(230), SITE(96275))) ? (0.3 + (0.6 * num(get(L3_64944, NM(1300), SITE(96272))))) : (0.4 * num(get(o_64948, NM(190), SITE(96273)))))); }); Value hot3_64954 = (equal(o_64948, get(get(K_64942, NM(295), SITE(96278)), NM(230), SITE(96279))) ? ({ const Value t144351[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_64944, NM(288), SITE(96276)), get(L3_64944, NM(1300), SITE(96277))}; call(mixc14_64946, undefined, t144351, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t144352 = g_64952; ({ const Value t144353[] = {Value(0.0), ({ const Value t144354[] = {base9_64949}; call(css11_64945, undefined, t144354, uint32_t(1)); })}; invoke(t144352, NM(234), SITE(96280), t144353, uint32_t(2)); }); });
(void)({ const Value t144355 = g_64952; ({ const Value t144356[] = {Value(0.36), ({ const Value t144357[] = {({ const Value t144358[] = {base9_64949, hot3_64954, Value((a2_64953 * 0.3))}; call(mixc14_64946, undefined, t144358, uint32_t(3)); })}; call(css11_64945, undefined, t144357, uint32_t(1)); })}; invoke(t144355, NM(234), SITE(96281), t144356, uint32_t(2)); }); });
(void)({ const Value t144359 = g_64952; ({ const Value t144360[] = {Value(0.5), ({ const Value t144361[] = {({ const Value t144362[] = {base9_64949, hot3_64954, Value(a2_64953)}; call(mixc14_64946, undefined, t144362, uint32_t(3)); })}; call(css11_64945, undefined, t144361, uint32_t(1)); })}; invoke(t144359, NM(234), SITE(96282), t144360, uint32_t(2)); }); });
(void)({ const Value t144363 = g_64952; ({ const Value t144364[] = {Value(0.64), ({ const Value t144365[] = {({ const Value t144366[] = {base9_64949, hot3_64954, Value((a2_64953 * 0.3))}; call(mixc14_64946, undefined, t144366, uint32_t(3)); })}; call(css11_64945, undefined, t144365, uint32_t(1)); })}; invoke(t144363, NM(234), SITE(96283), t144364, uint32_t(2)); }); });
(void)({ const Value t144367 = g_64952; ({ const Value t144368[] = {Value(1.0), ({ const Value t144369[] = {base9_64949}; call(css11_64945, undefined, t144369, uint32_t(1)); })}; invoke(t144367, NM(234), SITE(96284), t144368, uint32_t(2)); }); });
return ({ const Value t144370 = g_64952; set(K_64942, NM(2899), t144370, SITE(96285)); t144370; });
}
// egrets 71471
Value w10703(const Call& c) { (void)c;     Value K_65709 = c[0]; Value q2_65710 = c[1]; Value T4_65711 = c[2]; 
double n3_65712 = (4.0 + double(i32((num(({ const Value t146640 = T4_65711; ({ const Value t146641[] = {Value(1.0)}; invoke(t146640, NM(108), SITE(97763), t146641, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_65713 = 0.0;
for (; (j_65713 < n3_65712); (j_65713 = (j_65713 + 1.0))) {
(void)({ const Value t146643 = K_65709; ({ const Value t146644[] = {TX(7783), ({ Value t146647 = get(q2_65710, NM(64), SITE(97764)); add(t146647, Value(((num(({ const Value t146645 = T4_65711; ({ const Value t146646[] = {Value((3.0 + j_65713))}; invoke(t146645, NM(108), SITE(97765), t146646, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t146650 = get(q2_65710, NM(88), SITE(97766)); (num(t146650) - (2.0 * num(({ const Value t146648 = T4_65711; ({ const Value t146649[] = {Value((14.0 + j_65713))}; invoke(t146648, NM(108), SITE(97767), t146649, uint32_t(1)); }); })))); })), made(SHAPE(1213), {Value((less(({ const Value t146651 = T4_65711; ({ const Value t146652[] = {Value((20.0 + j_65713))}; invoke(t146651, NM(108), SITE(97768), t146652, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7789), ((std::sin(({ double t146653 = (num(get(K_65709, NM(105), SITE(97770))) * 0.3); (t146653 + (j_65713 * 2.0)); })) > 0.7) ? Value((num(get(K_65709, NM(105), SITE(97769))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t146643, NM(928), SITE(97771), t146644, uint32_t(4)); }); });
} }
return undefined;
}
// silk 72480
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_66095 = c[0]; Value P14_66096 = c[1]; Value a2_66097 = c[2]; Value b_66098 = c[3]; Value q2_66099 = c[4]; Value t147612 = c[5]; if (t147612.undef()) t147612 = Value(0.3); Value s2_66100 = t147612; 
const Value t147613 = K_66095; needObject(t147613); Value c2_66101 = get(t147613, NM(110), SITE(98452)); Value x_66102 = ({ const Value t147614 = P14_66096; ({ const Value t147615[] = {a2_66097}; invoke(t147614, NM(90), SITE(98453), t147615, uint32_t(1)); }); }); Value y_66103 = ({ Value t147619 = ({ const Value t147616 = P14_66096; ({ const Value t147617[] = {b_66098}; invoke(t147616, NM(207), SITE(98454), t147617, uint32_t(1)); }); }); add(t147619, Value((0.5 * std::sin(({ double t147618 = (num(get(K_66095, NM(105), SITE(98455))) * 1.3); (t147618 + (num(a2_66097) * 2.0)); }))))); }); Value n3_66104 = get(get(K_66095, NM(154), SITE(98456)), NM(189), SITE(98457));
if (less(n3_66104, Value(0.02), 1)) {
(void)({ const Value t147620[] = {K_66095, x_66102, y_66103, Value((1.3 * num(get(P14_66096, NM(200), SITE(98458))))), q2_66099, Value((0.4 * num(n3_66104)))}; call(G.glow2_2080, undefined, t147620, uint32_t(6)); });
}
(void)({ const Value t147621 = c2_66101; invoke(t147621, NM(141), SITE(98459), nullptr, uint32_t(0)); });
(void)({ const Value t147622 = c2_66101; ({ const Value t147623[] = {x_66102, y_66103, Value(({ double t147624 = (num(s2_66100) * 0.82); (t147624 * num(get(P14_66096, NM(200), SITE(98460)))); })), Value((num(s2_66100) * num(get(P14_66096, NM(200), SITE(98461))))), Value(0.0), Value(0.0), Value(G.TAU39_2144)}; invoke(t147622, NM(142), SITE(98462), t147623, uint32_t(7)); }); });
(void)({ const Value t147633 = ({ const Value t147625 = K_66095; ({ const Value t147626[] = {({ const Value t147627 = K_66095; ({ const Value t147628[] = {({ const Value t147629 = get(K_66095, NM(154), SITE(98463)); ({ const Value t147630[] = {q2_66099}; invoke(t147629, NM(237), SITE(98464), t147630, uint32_t(1)); }); }), ({ const Value t147631 = K_66095; ({ const Value t147632[] = {q2_66099, G.WHITE13_2145, Value(0.25)}; invoke(t147631, NM(199), SITE(98465), t147632, uint32_t(3)); }); }), n3_66104}; invoke(t147627, NM(199), SITE(98466), t147628, uint32_t(3)); }); }), Value(0.96)}; invoke(t147625, NM(198), SITE(98467), t147626, uint32_t(2)); }); }); set(c2_66101, NM(49), t147633, SITE(98468)); t147633; });
(void)({ const Value t147634 = c2_66101; invoke(t147634, NM(143), SITE(98469), nullptr, uint32_t(0)); });
if (less(get(P14_66096, NM(200), SITE(98470)), Value(5.0), 1)) {
{
(void)({ const Value t147635 = get(P14_66096, NM(205), SITE(98471)); set(c2_66101, NM(140), t147635, SITE(98472)); t147635; });
(void)({ const Value t147636 = c2_66101; invoke(t147636, NM(145), SITE(98473), nullptr, uint32_t(0)); });
(void)({ const Value t147637 = P14_66096; ({ const Value t147638[] = {listed({listed({listed({a2_66097, Value((num(b_66098) - num(s2_66100)))}), listed({a2_66097, Value(((num(b_66098) - num(s2_66100)) - 0.28))})})}), ({ const Value t147639 = K_66095; ({ const Value t147640[] = {({ const Value t147641 = get(K_66095, NM(154), SITE(98474)); ({ const Value t147642[] = {q2_66099}; invoke(t147641, NM(237), SITE(98475), t147642, uint32_t(1)); }); })}; invoke(t147639, NM(198), SITE(98476), t147640, uint32_t(1)); }); }), Value(0.8)}; invoke(t147637, NM(213), SITE(98477), t147638, uint32_t(3)); }); });
}
}
return undefined;
}
// function 72818
Value w10765(const Call& c) { (void)c;   const Value K_66117 = c.fn->held_()[0];  Value q2_66120 = c[0]; 
return Value(((equal(get(q2_66120, NM(9), SITE(98491)), TX(40)) && ({ double t147668 = (num(get(q2_66120, NM(64), SITE(98492))) - 700.0); less(Value(t147668), get(K_66117, NM(64), SITE(98493)), 0); })) && ({ Value t147669 = add(get(q2_66120, NM(65), SITE(98494)), Value(700.0)); less(t147669, get(K_66117, NM(64), SITE(98495)), 1); })));
}
// function 72996
Value w10778(const Call& c) { (void)c;   const double a2_66241 = num(c.fn->held_()[0]);  Value q2_66242 = c[0]; 
return listed({listed({add(Value(a2_66241), q2_66242), Value(3.9)}), listed({add(Value(a2_66241), q2_66242), Value(5.6)})});
}
// P02 73929
Value w10855(const Call& c) { Globals& G = *now_; (void)c;     Value K_66905 = c[0]; Value T4_66906 = c[1]; Value t150108 = c[2]; if (t150108.undef()) t150108 = Value(1.0); Value dir_66907 = t150108; Value t150109 = c[3]; if (t150109.undef()) t150109 = Value(1.0); Value up6_66908 = t150109; 
(void)({ const double t150110 = 0.9; set(get(K_66905, NM(110), SITE(99977)), NM(144), Value(t150110), SITE(99978)); t150110; });
return ({ const Value t150111[] = {K_66905, get(T4_66906, NM(90), SITE(99979)), add(get(T4_66906, NM(33), SITE(99980)), up6_66908), get(T4_66906, NM(200), SITE(99981)), get(T4_66906, NM(204), SITE(99982)), dir_66907}; call(G.pen5_2079, undefined, t150111, uint32_t(6)); });
}
// date 73942
Value w10862(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150135[] = {Value(6.0), ({ const Value t150136[] = {Value(function(w10863, "", 1, {}, 2))}; call(G.mid3_2104, undefined, t150136, uint32_t(1)); })}; call(G.set6_2087, undefined, t150135, uint32_t(2)); });
}
// function 76663
Value w11052(const Call& c) { (void)c;   const Value S37_67910 = c.fn->held_()[0];  Value x_67912 = c[0]; Value e_67913 = c[1]; 
if (less(({ const Value t152633 = S37_67910; ({ const Value t152634[] = {add(Value(80.0), e_67913)}; invoke(t152633, NM(108), SITE(101420), t152634, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t152635 = S37_67910; ({ const Value t152636[] = {x_67912, made(SHAPE(1749), {Value((1.0 + (0.3 * num(e_67913)))), Value((less(({ const Value t152637 = S37_67910; ({ const Value t152638[] = {add(Value(84.0), e_67913)}; invoke(t152637, NM(108), SITE(101421), t152638, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t152639 = S37_67910; ({ const Value t152640[] = {add(Value(88.0), e_67913)}; invoke(t152639, NM(108), SITE(101422), t152640, uint32_t(1)); }); }), Value(0.8), 1) ? TX(49) : TX(51)), (less(({ const Value t152641 = S37_67910; ({ const Value t152642[] = {add(Value(92.0), e_67913)}; invoke(t152641, NM(108), SITE(101423), t152642, uint32_t(1)); }); }), Value(0.3), 0) ? TX(316) : ({ 0.0; undefined; }))}), add(Value(9.0), e_67913)}; invoke(t152635, NM(107), SITE(101424), t152636, uint32_t(3)); }); });
}
return undefined;
}
// eve2 77143
Value w11123(const Call& c) { (void)c;     Value e_68165 = c[0]; 
return Value(less(get(e_68165, NM(189), SITE(101851)), Value(0.3), 1));
}
// Y 78649
Value w11214(const Call& c) { (void)c;   const Value y_68512 = c.fn->held_()[0];   
return y_68512;
}
// g 79199
double f11261(double u_68910) { 
return (std::sin((((u_68910 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// skater 79613
Value w11292(const Call& c) { Globals& G = *now_; (void)c;     Value K_69191 = c[0]; Value q2_69192 = c[1]; Value T4_69193 = c[2]; 
const Value t156239 = T4_69193; needObject(t156239); Value r_69194 = get(t156239, NM(108), SITE(103493)); Value m3_69195 = get(t156239, NM(200), SITE(103494)); const Value t156243 = listOf(({ const Value t156240[] = {({ Value t156242 = get(K_69191, NM(105), SITE(103495)); add(t156242, Value((num(({ const Value t156241[] = {Value(2.0)}; call(r_69194, undefined, t156241, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_2349, undefined, t156240, uint32_t(3)); })); Value at14_69196 = element(t156243, 0.0); Value dir_69197 = element(t156243, 1.0); Value X_69198 = add(get(q2_69192, NM(64), SITE(103496)), at14_69196); const Value t156245 = listOf(({ const Value t156244[] = {K_69191, X_69198, get(q2_69192, NM(88), SITE(103497))}; call(G.foot4_2121, undefined, t156244, uint32_t(3)); })); Value x_69199 = element(t156245, 0.0); Value y_69200 = element(t156245, 1.0); Value P14_69201 = ({ const Value t156246[] = {K_69191, x_69199, y_69200, m3_69195, get(T4_69193, NM(205), SITE(103498)), dir_69197}; call(G.pen5_2079, undefined, t156246, uint32_t(6)); }); double s2_69202 = std::sin(num(({ double t156247 = (num(get(K_69191, NM(105), SITE(103499))) * 3.4); add(Value(t156247), get(q2_69192, NM(92), SITE(103500))); }))); double k_69203 = double(i32(double(u32(num(get(q2_69192, NM(92), SITE(103501)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_69204 = (Jmax(0.0, s2_69202) * 0.1);
if ((less(x_69199, Value((num(get(get(K_69191, NM(212), SITE(103502)), NM(0), SITE(103503))) - 40.0)), 0) || less(x_69199, add(get(K_69191, NM(272), SITE(103504)), Value(40.0)), 1))) {
return undefined;
}
Value F6_69205 = listed({listed({Value((0.12 + (0.3 * s2_69202))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_69202))), Value(up6_69204)})});
(void)({ const Value t156248[] = {K_69191, X_69198, get(q2_69192, NM(88), SITE(103505)), Value(k_69203), made(SHAPE(1758), {dir_69197, Value(0.0), Value(1.0), element(listed({TX(8010), TX(8011), TX(8012), TX(7789), TX(8013), TX(8014), TX(8011), TX(8015)}), k_69203), TX(8016), TX(6369), Value(4.0), (truthy(double(i32(k_69203) & i32(1.0))) ? TX(2082) : TX(8016)), Value(0.1), made(SHAPE(1355), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_69202))), Value(((-0.34) + (0.1 * std::fabs(s2_69202))))}), listed({Value((0.06 + (0.3 * s2_69202))), Value(((-0.36) + (0.1 * std::fabs(s2_69202))))}), F6_69205})})}; call(G.swim_2323, undefined, t156248, uint32_t(5)); });
for (Walk t156249(F6_69205); t156249.next();) { const Value t156250 = listOf(t156249.now()); Value a2_69206 = element(t156250, 0.0); Value b_69207 = element(t156250, 1.0);
{
(void)({ const Value t156251 = P14_69201; ({ const Value t156252[] = {Value((num(a2_69206) - 0.07)), add(Value(0.05), b_69207), Value(0.26), Value(0.05), ({ const Value t156253 = T4_69193; ({ const Value t156254[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t156253, NM(143), SITE(103506), t156254, uint32_t(1)); }); })}; invoke(t156251, NM(212), SITE(103507), t156252, uint32_t(5)); }); });
for (Walk t156255(listed({Value(0.0), Value(0.13)})); t156255.next();) { Value w_69208 = t156255.now();
(void)({ const Value t156256 = P14_69201; ({ const Value t156257[] = {add(a2_69206, w_69208), add(Value(0.05), b_69207), Value(0.045), ({ const Value t156258 = T4_69193; ({ const Value t156259[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t156258, NM(143), SITE(103508), t156259, uint32_t(1)); }); }), Value(false)}; invoke(t156256, NM(215), SITE(103509), t156257, uint32_t(5)); }); });
}
}
}
return undefined;
}
// swamp 80513
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value X_69713 = c[0]; Value z_69714 = c[1]; Value base9_69715 = c[2]; Value k_69716 = c[3]; Value sd_69717 = c[4]; 
double up6_69718 = Jmax(0.0, (num(base9_69715) - 5.5)); Value q2_69719 = ({ const Value t157636[] = {sd_69717, add(Value(1440.0), k_69716), Value((num(X_69713) / ((num(z_69714) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t157636, uint32_t(3)); });
return Value((less(z_69714, Value(57.0), 0) ? ((G.SWAMP_2401 + up6_69718) + 0.65) : ((less(z_69714, Value(70.0), 0) && less(({ const Value t157640[] = {sd_69717, X_69713}; call(G.slough_2405, undefined, t157640, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2401 + up6_69718) - 0.5) : ({ double t157639 = (({ double t157638 = G.SWAMP_2401; (t157638 + (up6_69718 * num(({ const Value t157637[] = {z_69714, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t157637, uint32_t(3)); })))); }) + 0.74); (t157639 + (0.4 * num(q2_69719))); }))));
}
// function 81227
Value w11406(const Call& c) { (void)c;   const double y_69886 = num(c.fn->held_()[0]);  Value x_69887 = c[0]; 
return listed({listed({x_69887, Value(y_69886)}), listed({x_69887, Value((y_69886 + 3.0))})});
}
// oysterdock 81519
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value K_70057 = c[0]; Value i_70058 = c[1]; Value T4_70059 = c[2]; 
Value F6_70060 = ({ const Value t158710[] = {K_70057, i_70058, T4_70059}; call(G.float_2318, undefined, t158710, uint32_t(3)); }); Value P14_70061 = ({ const Value t158711[] = {K_70057, ({ const Value t158712 = F6_70060; ({ const Value t158713[] = {Value(0.0)}; invoke(t158712, NM(90), SITE(104998), t158713, uint32_t(1)); }); }), ({ const Value t158714 = F6_70060; ({ const Value t158715[] = {Value(1.2)}; invoke(t158714, NM(207), SITE(104999), t158715, uint32_t(1)); }); }), get(F6_70060, NM(200), SITE(105000)), get(T4_70059, NM(204), SITE(105001))}; call(G.pen5_2079, undefined, t158711, uint32_t(5)); }); const Value t158716 = T4_70059; needObject(t158716); Value mat5_70062 = get(t158716, NM(206), SITE(105002)); Value r_70063 = get(t158716, NM(108), SITE(105003)); Value wood4_70064 = ({ const Value t158717[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_70062, undefined, t158717, uint32_t(1)); }); Value Q_70065 = ({ const Value t158718[] = {K_70057, i_70058, T4_70059, add(get(i_70058, NM(88), SITE(105004)), Value(6.0))}; call(G.float_2318, undefined, t158718, uint32_t(4)); });
(void)({ const Value t158719 = P14_70061; ({ const Value t158720[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_70064}; invoke(t158719, NM(212), SITE(105005), t158720, uint32_t(5)); }); });
(void)({ const Value t158721 = P14_70061; ({ const Value t158722[] = {({ const Value t158723[] = {P14_70061, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2420, undefined, t158723, uint32_t(6)); }), wood4_70064, Value(Jmax(1.3, (0.24 * num(get(P14_70061, NM(200), SITE(105006))))))}; invoke(t158721, NM(213), SITE(105007), t158722, uint32_t(3)); }); });
(void)({ const Value t158724[] = {K_70057, P14_70061, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t158725[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_70062, undefined, t158725, uint32_t(1)); }), ({ const Value t158726[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_70062, undefined, t158726, uint32_t(1)); }), Value(double(i32(num(get(i_70058, NM(86), SITE(105008)))) & i32(1023.0))), made(SHAPE(1768), {Value(3.0), Value(2.0)})}; call(G.cabin_2419, undefined, t158724, uint32_t(10)); });
(void)({ const Value t158727 = P14_70061; ({ const Value t158728[] = {({ Value t158729 = listed({TX(8076), TX(8077), TX(8078)}); element(t158729, Jmod(num(get(i_70058, NM(86), SITE(105009))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t158730[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_70062, undefined, t158730, uint32_t(1)); })}; invoke(t158727, NM(60), SITE(105010), t158728, uint32_t(5)); }); });
(void)({ const Value t158731 = P14_70061; ({ const Value t158732[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t158733[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_70062, undefined, t158733, uint32_t(1)); })}; invoke(t158731, NM(211), SITE(105011), t158732, uint32_t(2)); }); });
{ double e_70066 = 0.0;
for (; (e_70066 < 14.0); (e_70066 = (e_70066 + 1.0))) {
(void)({ const Value t158735 = P14_70061; ({ const Value t158736[] = {Value(((-2.6) + (7.0 * num(({ const Value t158737[] = {Value(e_70066)}; call(r_70063, undefined, t158737, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t158738[] = {Value((e_70066 + 20.0))}; call(r_70063, undefined, t158738, uint32_t(1)); }))))), Value(0.2), ({ const Value t158739[] = {(truthy(double(i32(e_70066) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_70062, undefined, t158739, uint32_t(1)); }), Value(false)}; invoke(t158735, NM(215), SITE(105012), t158736, uint32_t(5)); }); });
} }
{ double e_70067 = 0.0;
for (; (e_70067 < 3.0); (e_70067 = (e_70067 + 1.0))) {
{
double x_70068 = (10.0 + (e_70067 * 9.0)); double b_70069 = (0.06 * std::sin(num(({ Value t158741 = get(K_70057, NM(105), SITE(105013)); add(t158741, Value((e_70067 * 2.0))); })))); Value B12_70070 = ({ const Value t158742[] = {K_70057, ({ const Value t158743 = Q_70065; ({ const Value t158744[] = {Value(0.0)}; invoke(t158743, NM(90), SITE(105014), t158744, uint32_t(1)); }); }), ({ const Value t158745 = Q_70065; ({ const Value t158746[] = {Value(b_70069)}; invoke(t158745, NM(207), SITE(105015), t158746, uint32_t(1)); }); }), get(Q_70065, NM(200), SITE(105016)), get(Q_70065, NM(205), SITE(105017))}; call(G.pen5_2079, undefined, t158742, uint32_t(5)); });
(void)({ const Value t158747[] = {K_70057, B12_70070, Value(x_70068), Value(6.6), ({ const Value t158748[] = {(truthy(double(i32(e_70067) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_70062, undefined, t158748, uint32_t(1)); }), made(SHAPE(485), {Value(0.6)})}; call(G.boat2_2303, undefined, t158747, uint32_t(6)); });
(void)({ const Value t158749 = B12_70070; ({ const Value t158750[] = {Value((x_70068 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t158751[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_70062, undefined, t158751, uint32_t(1)); })}; invoke(t158749, NM(212), SITE(105018), t158750, uint32_t(5)); }); });
if (truthy(({ const bool t158753 = !(e_70067 == 1.0); !t158753 ? Value(t158753) : ({ const Value t158752[] = {K_70057}; call(G.day13_2385, undefined, t158752, uint32_t(1)); }); }))) {
{
(void)({ const Value t158754[] = {K_70057, B12_70070, Value((x_70068 - 1.6)), Value(0.7), ({ const Value t158755[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_70062, undefined, t158755, uint32_t(1)); }), ({ const Value t158756[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_70062, undefined, t158756, uint32_t(1)); }), Value(0.0)}; call(G.body_2390, undefined, t158754, uint32_t(7)); });
double s2_70071 = (0.4 * std::sin(({ double t158757 = (num(get(K_70057, NM(105), SITE(105019))) * 1.4); (t158757 + e_70067); })));
(void)({ const Value t158758 = B12_70070; ({ const Value t158759[] = {listed({listed({listed({Value((x_70068 - 1.5)), Value(1.6)}), listed({Value((x_70068 - 4.6)), Value(((-0.3) + (s2_70071 * 0.2)))})}), listed({listed({Value((x_70068 - 1.7)), Value((3.6 + s2_70071))}), listed({Value((x_70068 - 3.9)), Value((-0.3))})})}), ({ const Value t158760[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_70062, undefined, t158760, uint32_t(1)); }), Value(1.2)}; invoke(t158758, NM(213), SITE(105020), t158759, uint32_t(3)); }); });
}
} else {
(void)({ const Value t158761 = B12_70070; ({ const Value t158762[] = {listed({listed({listed({Value((x_70068 - 3.0)), Value(1.0)}), listed({Value((x_70068 + 1.0)), Value(3.4)})})}), ({ const Value t158763[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_70062, undefined, t158763, uint32_t(1)); }), Value(1.2)}; invoke(t158761, NM(213), SITE(105021), t158762, uint32_t(3)); }); });
}
}
} }
for (Walk t158764(listed({Value(7.0), Value(13.0)})); t158764.next();) { Value a2_70072 = t158764.now();
(void)({ const Value t158765 = K_70057; ({ const Value t158766[] = {TX(793), add(get(i_70058, NM(64), SITE(105022)), a2_70072), get(i_70058, NM(88), SITE(105023)), made(SHAPE(1754), {({ const Value t158767 = P14_70061; ({ const Value t158768[] = {Value(1.05)}; invoke(t158767, NM(207), SITE(105024), t158768, uint32_t(1)); }); }), Value(1.0), TX(8027)})}; invoke(t158765, NM(928), SITE(105025), t158766, uint32_t(4)); }); });
}
(void)({ const Value t158769[] = {K_70057, P14_70061, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158769, uint32_t(6)); });
return undefined;
}
// function 83086
Value w11594(const Call& c) { (void)c;     Value e_71003 = c[0]; 
return Value(less(get(get(e_71003, NM(102), SITE(106522)), NM(83), SITE(106523)), Value(0.3), 0));
}
// function 83801
Value w11639(const Call& c) { (void)c;     Value p_71065 = c[0]; 
return add(({ const Value t161561 = Value((std::floor((num(p_71065) * 190.0)) / 100.0)); ({ const Value t161562[] = {Value(2.0)}; invoke(t161561, NM(157), SITE(106606), t161562, uint32_t(1)); }); }), TX(36));
}
// r 84532
Value f11716(double i_71391, Value sd_71386) { Globals& G = *now_; 
return ({ const Value t162111[] = {sd_71386, Value(5.0), Value(i_71391)}; call(G.hash_29, undefined, t162111, uint32_t(3)); });
}
// bikes 85273
Value w11807(const Call& c) { (void)c;     Value E2_71872 = c[0]; 
{ double k_71873 = 0.0;
for (; (k_71873 < 6.0); (k_71873 = (k_71873 + 1.0))) {
{
if (less(({ const Value t163196 = E2_71872; ({ const Value t163197[] = {Value((5.0 + k_71873))}; invoke(t163196, NM(108), SITE(107471), t163197, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_71874 = ((-2.4) + (k_71873 * 0.9)); Value q2_71875 = ({ const Value t163198 = E2_71872; ({ const Value t163199[] = {({ Value t163201 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t163201, double(i32(num(({ double t163200 = k_71873; add(Value(t163200), get(E2_71872, NM(92), SITE(107472))); }))) & i32(3.0))); })}; invoke(t163198, NM(156), SITE(107473), t163199, uint32_t(1)); }); }); Value P14_71876 = get(E2_71872, NM(614), SITE(107474));
for (Walk t163202(listed({Value((-0.34)), Value(0.34)})); t163202.next();) { Value e_71877 = t163202.now();
(void)({ const Value t163203 = P14_71876; ({ const Value t163204[] = {add(Value(x_71874), e_71877), Value(0.33), Value(0.32), null, Value(true)}; invoke(t163203, NM(215), SITE(107475), t163204, uint32_t(5)); }); });
}
(void)({ const Value t163205 = P14_71876; ({ const Value t163206[] = {listed({listed({listed({Value((x_71874 - 0.34)), Value(0.33)}), listed({Value((x_71874 - 0.12)), Value(0.8)}), listed({Value((x_71874 + 0.24)), Value(0.82)}), listed({Value(x_71874), Value(0.33)}), listed({Value((x_71874 - 0.12)), Value(0.8)})}), listed({listed({Value((x_71874 + 0.34)), Value(0.33)}), listed({Value((x_71874 + 0.22)), Value(0.98)}), listed({Value((x_71874 + 0.36)), Value(1.0)})})}), q2_71875, Value(Jmax(1.0, (0.05 * num(get(E2_71872, NM(200), SITE(107476))))))}; invoke(t163205, NM(213), SITE(107477), t163206, uint32_t(3)); }); });
}
} }
return undefined;
}
// class 85281
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71878 = c[0]; 
if ((!truthy(get(E2_71878, NM(231), SITE(107478))) || less(get(E2_71878, NM(905), SITE(107479)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t163207 = E2_71878; ({ const Value t163208[] = {Value(1.0), Value((-2.2)), made(SHAPE(1785), {TX(460), Value(1.0), Value(0.0)})}; invoke(t163207, NM(891), SITE(107480), t163208, uint32_t(3)); }); });
{ double k_71879 = 0.0;
for (; (k_71879 < 6.0); (k_71879 = (k_71879 + 1.0))) {
(void)({ const Value t163210[] = {E2_71878, Value((2.0 + k_71879)), Value(((-0.8) + (k_71879 * 0.62))), made(SHAPE(1795), {({ Value t163211 = listed({TX(50), TX(781), TX(48), TX(50), TX(781), TX(911)}); element(t163211, k_71879); }), Value((-1.0)), TX(828)})}; call(G.kid2_2566, undefined, t163210, uint32_t(4)); });
} }
return undefined;
}
// sun 85395
Value w11820(const Call& c) { (void)c;     Value E2_71931 = c[0]; 
(void)({ const Value t163346 = E2_71931; ({ const Value t163347[] = {TX(1037), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_71931, NM(92), SITE(107581)))), 3.0))}; invoke(t163346, NM(427), SITE(107582), t163347, uint32_t(6)); }); });
if ((!truthy(get(E2_71931, NM(231), SITE(107583))) || less(get(E2_71931, NM(905), SITE(107584)), Value(0.3), 0))) {
return undefined;
}
for (Walk t163348(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t163348.next();) { const Value t163349 = listOf(t163348.now()); Value k_71932 = element(t163349, 0.0); Value x_71933 = element(t163349, 1.0);
{
(void)({ const Value t163350 = get(E2_71931, NM(614), SITE(107585)); ({ const Value t163351[] = {Value((num(x_71933) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t163352 = E2_71931; ({ const Value t163353[] = {({ Value t163354 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t163354, ((Jmod(num(add(k_71932, get(E2_71931, NM(92), SITE(107587)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_71932, get(E2_71931, NM(92), SITE(107586)))), 3.0))); })}; invoke(t163352, NM(156), SITE(107588), t163353, uint32_t(1)); }); }), Value(false)}; invoke(t163350, NM(212), SITE(107589), t163351, uint32_t(6)); }); });
(void)({ const Value t163355 = E2_71931; ({ const Value t163356[] = {k_71932, x_71933, made(SHAPE(1807), {(truthy(double(i32(num(k_71932)) & i32(1.0))) ? TX(933) : TX(916)), Value(1.0), Value(1.0), Value(1.0), ({ Value t163357 = listed({TX(2116), TX(8225), TX(6529)}); element(t163357, Jmod(std::fabs(num(get(E2_71931, NM(92), SITE(107590)))), 3.0)); }), ({ Value t163358 = listed({TX(2116), TX(8225), TX(6529)}); element(t163358, Jmod(std::fabs(num(add(get(E2_71931, NM(92), SITE(107591)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_71932)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t163355, NM(891), SITE(107592), t163356, uint32_t(3)); }); });
}
}
return undefined;
}
// P14 86312
Value f11876(Value q2_72099, Value B12_72095) { 
return (truthy(get(B12_72095, NM(97), SITE(107805))) ? listed({Value(((num(element(q2_72099, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_72099, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_72099, 2.0)) * 0.34) + 14.0))}) : q2_72099);
}
Value w11876(const Call& c) { (void)c; const Value B12_72095 = c.fn->held_()[0]; return Value(f11876(c[0], B12_72095)); }
// pumps 87818
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72245 = c[0]; Value w_72246 = c[1]; Value h4_72247 = c[2]; Value sd_72248 = c[3]; 
(void)({ const Value t163910[] = {B12_72245, G.HULL2_2660, G.DADO_2661}; call(G.base5_2659, undefined, t163910, uint32_t(3)); });
(void)({ const Value t163911 = B12_72245; ({ const Value t163912[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t163913 = B12_72245; ({ const Value t163914[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t163913, NM(81), SITE(107961), t163914, uint32_t(3)); }); }), Value(0.7)}; invoke(t163911, NM(212), SITE(107962), t163912, uint32_t(6)); }); });
for (Walk t163915(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t163915.next();) { Value x_72249 = t163915.now();
{
(void)({ const Value t163916 = B12_72245; ({ const Value t163917[] = {listed({listed({Value((num(x_72249) - 1.2)), Value(1.5)}), listed({Value((num(x_72249) - 1.2)), Value(2.6)}), listed({Value((num(x_72249) - 1.2)), Value(3.4), x_72249, Value(3.4)}), listed({add(x_72249, Value(1.2)), Value(3.4), add(x_72249, Value(1.2)), Value(2.6)}), listed({add(x_72249, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t163916, NM(211), SITE(107963), t163917, uint32_t(3)); }); });
(void)({ const Value t163918 = B12_72245; ({ const Value t163919[] = {x_72249, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t163918, NM(215), SITE(107964), t163919, uint32_t(5)); }); });
(void)({ const Value t163920 = B12_72245; ({ const Value t163921[] = {x_72249, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t163920, NM(215), SITE(107965), t163921, uint32_t(4)); }); });
(void)({ const Value t163922 = B12_72245; ({ const Value t163923[] = {listed({listed({x_72249, Value(3.4)}), listed({x_72249, Value(4.3)}), listed({add(x_72249, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t163922, NM(204), SITE(107966), t163923, uint32_t(3)); }); });
}
}
for (Walk t163924(listed({Value((-1.7)), Value(1.7)})); t163924.next();) { Value x_72250 = t163924.now();
(void)({ const Value t163925 = B12_72245; ({ const Value t163926[] = {listed({listed({x_72250, Value(1.5)}), listed({x_72250, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t163925, NM(204), SITE(107967), t163926, uint32_t(3)); }); });
}
(void)({ const Value t163927 = B12_72245; ({ const Value t163928[] = {TX(8240), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t163927, NM(60), SITE(107968), t163928, uint32_t(5)); }); });
(void)({ const Value t163929[] = {B12_72245, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2662, undefined, t163929, uint32_t(4)); });
(void)({ const Value t163930[] = {B12_72245, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2658, undefined, t163930, uint32_t(2)); });
(void)({ sd_72248; undefined; });
return undefined;
}
// leaves 88912
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_72599 = c[0]; Value P14_72600 = c[1]; Value x02_72601 = c[2]; Value x12_72602 = c[3]; Value y_72603 = c[4]; Value h4_72604 = c[5]; Value sd_72605 = c[6]; Value mat5_72606 = c[7]; Value t164918 = c[8]; if (t164918.undef()) t164918 = Value(0.0); Value n3_72607 = t164918; 
const Value t164919 = K_72599; needObject(t164919); Value c2_72608 = get(t164919, NM(110), SITE(108550));
(void)({ Value t164920 = n3_72607; if (!truthy(t164920)) { t164920 = Value(Jround((((num(x12_72602) - num(x02_72601)) / num(h4_72604)) * 1.7))); n3_72607 = t164920; } t164920; });
{ double e_72609 = 0.0;
for (; (e_72609 < 3.0); (e_72609 = (e_72609 + 1.0))) {
{
(void)({ const Value t164922 = c2_72608; invoke(t164922, NM(141), SITE(108551), nullptr, uint32_t(0)); });
{ double i_72610 = e_72609;
for (; ({ double t164924 = i_72610; less(Value(t164924), n3_72607, 0); }); (void)(i_72610 = (i_72610 + 3.0))) {
{
Value X_72611 = ({ const Value t164925[] = {x02_72601, x12_72602, Value(({ double t164928 = ({ double t164927 = i_72610; (t164927 + (0.5 * num(({ const Value t164926[] = {sd_72605, Value(i_72610)}; call(G.hash_29, undefined, t164926, uint32_t(2)); })))); }); (t164928 / num(n3_72607)); }))}; call(G.mix_26, undefined, t164925, uint32_t(3)); }); double r_72612 = (num(h4_72604) * (0.4 + (0.35 * num(({ const Value t164929[] = {sd_72605, Value(i_72610), Value(1.0)}; call(G.hash_29, undefined, t164929, uint32_t(3)); }))))); Value Y_72613 = ({ Value t164932 = add(y_72603, Value((r_72612 * 0.55))); add(t164932, Value(({ double t164931 = (num(h4_72604) * 0.5); (t164931 * num(({ const Value t164930[] = {sd_72605, Value(i_72610), Value(2.0)}; call(G.hash_29, undefined, t164930, uint32_t(3)); }))); }))); });
(void)({ const Value t164933 = c2_72608; ({ const Value t164934[] = {({ Value t164937 = ({ const Value t164935 = P14_72600; ({ const Value t164936[] = {X_72611}; invoke(t164935, NM(90), SITE(108552), t164936, uint32_t(1)); }); }); add(t164937, Value((r_72612 * num(get(P14_72600, NM(200), SITE(108553)))))); }), ({ const Value t164938 = P14_72600; ({ const Value t164939[] = {Y_72613}; invoke(t164938, NM(207), SITE(108554), t164939, uint32_t(1)); }); })}; invoke(t164933, NM(148), SITE(108555), t164934, uint32_t(2)); }); });
(void)({ const Value t164940 = c2_72608; ({ const Value t164941[] = {({ const Value t164942 = P14_72600; ({ const Value t164943[] = {X_72611}; invoke(t164942, NM(90), SITE(108556), t164943, uint32_t(1)); }); }), ({ const Value t164944 = P14_72600; ({ const Value t164945[] = {Y_72613}; invoke(t164944, NM(207), SITE(108557), t164945, uint32_t(1)); }); }), Value((r_72612 * num(get(P14_72600, NM(200), SITE(108558))))), Value(0.0), Value(G.TAU50_2692)}; invoke(t164940, NM(158), SITE(108559), t164941, uint32_t(5)); }); });
}
} }
(void)({ const Value t164948 = ({ const Value t164946[] = {({ Value t164947 = G.LEAF4_2700; element(t164947, e_72609); })}; call(mat5_72606, undefined, t164946, uint32_t(1)); }); set(c2_72608, NM(49), t164948, SITE(108560)); t164948; });
(void)({ const Value t164949 = c2_72608; invoke(t164949, NM(143), SITE(108561), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shop 89174
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_72758 = c[0]; Value i_72759 = c[1]; Value B12_72760 = c[2]; Value T4_72761 = c[3]; 
(void)({ const double t165501 = 1.0; set(get(K_72758, NM(110), SITE(108846)), NM(144), Value(t165501), SITE(108847)); t165501; });
Value P14_72762 = ({ const Value t165502[] = {K_72758, ({ const Value t165503 = B12_72760; ({ const Value t165504[] = {Value(0.0)}; invoke(t165503, NM(90), SITE(108848), t165504, uint32_t(1)); }); }), ({ const Value t165505 = B12_72760; ({ const Value t165506[] = {Value(0.0)}; invoke(t165505, NM(207), SITE(108849), t165506, uint32_t(1)); }); }), get(B12_72760, NM(200), SITE(108850)), get(T4_72761, NM(205), SITE(108851))}; call(G.pen5_2079, undefined, t165502, uint32_t(5)); }); Value mat5_72763 = Value(function(w12013, "mat5", 1, {K_72758, T4_72761}, 2));
(void)({ const Value t165507 = Value(function(w12014, "", 1, {T4_72761}, 2)); set(mat5_72763, NM(1611), t165507, SITE(108852)); t165507; });
(void)({ const Value t165508 = G.SHOP_2709; const Value t165509 = element(t165508, ({ const Value t165510[] = {i_72759}; call(G.kindOf5_2702, undefined, t165510, uint32_t(1)); })); ({ const Value t165511[] = {K_72758, i_72759, B12_72760, T4_72761, P14_72762, mat5_72763}; call(t165509, t165508, t165511, uint32_t(6)); }); });
return undefined;
}
// matOf 89684
Value w12043(const Call& c) { (void)c;     Value K_72866 = c[0]; Value T4_72867 = c[1]; 
Value f3_72868 = Value(function(w12044, "f3", 1, {T4_72867}, 2));
(void)({ const Value t165663 = Value(function(w12045, "", 1, {K_72866}, 2)); set(f3_72868, NM(1611), t165663, SITE(108966)); t165663; });
return f3_72868;
}
// H6 89801
double f12055(double x_72935, double W8_72931) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t165902[] = {Value(x_72935), Value(((-W8_72931) * 0.2)), Value(W8_72931)}; call(G.ease_28, undefined, t165902, uint32_t(3)); })), 1.6)));
}
// soft6 90687
Value w12147(const Call& c) { Globals& G = *now_; (void)c;     Value K_73376 = c[0]; Value r_73377 = c[1]; Value q2_73378 = c[2]; Value a2_73379 = c[3]; 
Value key7_73380 = ({ const Value t166879 = ({ const Value t166877 = q2_73378; ({ const Value t166878[] = {Value(function(w12148, "", 1, {}, 2))}; invoke(t166877, NM(41), SITE(109673), t166878, uint32_t(1)); }); }); invoke(t166879, NM(42), SITE(109674), nullptr, uint32_t(0)); });
Value t_73381 = ({ const Value t166880 = G.SOFT2_2805; ({ const Value t166881[] = {key7_73380}; invoke(t166880, NM(159), SITE(109675), t166881, uint32_t(1)); }); });
if (({ Value t166882 = t_73381; equal(t166882, ({ 0.0; undefined; })); })) {
{
(void)(t_73381 = null);
Value o_73385 = (equal(Value(kindOf(globalOr(NM(31)))), TX(24)) ? null : ({ const Value t166883 = global(NM(31), SITE(109676)); ({ const Value t166884[] = {TX(310)}; invoke(t166883, NM(604), SITE(109677), t166884, uint32_t(1)); }); }));
if (truthy(o_73385)) {
{
(void)({ const double t166886 = ({ const double t166885 = 48.0; set(o_73385, NM(344), Value(t166885), SITE(109678)); t166885; }); set(o_73385, NM(51), Value(t166886), SITE(109679)); t166886; });
Value g2_73386 = ({ Value t166888; t166888 = ({ const Value t166889 = o_73385; const Value t166890 = get(t166889, NM(605), SITE(109680)); if (t166890.none()) goto L166887; ({ const Value t166891[] = {TX(311)}; call(t166890, t166889, t166891, uint32_t(1)); }); }); L166887: t166888; }); Value l_73387 = ({ Value t166893; t166893 = ({ const Value t166894 = g2_73386; if (t166894.none()) goto L166892; const Value t166895 = get(t166894, NM(244), SITE(109681)); if (t166895.none()) goto L166892; ({ const Value t166896[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t166895, t166894, t166896, uint32_t(6)); }); }); L166892: t166893; });
if (truthy(({ const Value t166900 = ({ Value t166898; t166898 = ({ const Value t166899 = l_73387; if (t166899.none()) goto L166897; get(t166899, NM(234), SITE(109682)); }); L166897: t166898; }); !truthy(t166900) ? t166900 : get(get(K_73376, NM(110), SITE(109683)), NM(2831), SITE(109684)); }))) {
{
for (Walk t166901(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t166901.next();) { const Value t166902 = listOf(t166901.now()); Value u_73388 = element(t166902, 0.0); Value v_73389 = element(t166902, 1.0);
(void)({ const Value t166903 = l_73387; ({ const Value t166904[] = {u_73388, ({ const Value t166905 = K_73376; ({ const Value t166906[] = {q2_73378, v_73389}; invoke(t166905, NM(198), SITE(109685), t166906, uint32_t(2)); }); })}; invoke(t166903, NM(234), SITE(109686), t166904, uint32_t(2)); }); });
}
(void)({ const Value t166907 = l_73387; set(g2_73386, NM(49), t166907, SITE(109687)); t166907; });
(void)({ const Value t166908 = g2_73386; ({ const Value t166909[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t166908, NM(243), SITE(109688), t166909, uint32_t(4)); }); });
(void)(t_73381 = o_73385);
}
}
}
}
if (less(get(G.SOFT2_2805, NM(160), SITE(109689)), Value(60.0), 1)) {
(void)({ const Value t166910 = G.SOFT2_2805; invoke(t166910, NM(161), SITE(109690), nullptr, uint32_t(0)); });
}
(void)({ const Value t166911 = G.SOFT2_2805; ({ const Value t166912[] = {key7_73380, t_73381}; invoke(t166911, NM(162), SITE(109691), t166912, uint32_t(2)); }); });
}
}
if (!truthy(t_73381)) {
return ({ const Value t166913[] = {K_73376, Value(0.0), Value(0.0), r_73377, q2_73378, a2_73379}; call(G.glow2_2080, undefined, t166913, uint32_t(6)); });
}
const Value t166914 = K_73376; needObject(t166914); Value c2_73382 = get(t166914, NM(110), SITE(109692)); Value g_73383 = get(c2_73382, NM(163), SITE(109693));
(void)({ const double t166915 = (num(g_73383) * Jmin(1.0, num(a2_73379))); set(c2_73382, NM(163), Value(t166915), SITE(109694)); t166915; });
(void)({ const Value t166916 = c2_73382; ({ const Value t166917[] = {t_73381, Value((-num(r_73377))), Value((-num(r_73377))), Value((2.0 * num(r_73377))), Value((2.0 * num(r_73377)))}; invoke(t166916, NM(164), SITE(109695), t166917, uint32_t(5)); }); });
(void)({ const Value t166918 = g_73383; set(c2_73382, NM(163), t166918, SITE(109696)); t166918; });
return undefined;
}
// treeOf 90979
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value k_73670 = c[0]; Value s2_73671 = c[1]; 
return ({ const Value t167381 = ({ Value t167379 = ({ const Value t167378 = ({ const Value t167376 = ({ Value t167371; t167371 = ({ const Value t167372 = G.POOL3_2836; if (t167372.none()) goto L167370; element(t167372, k_73670); }); L167370: t167371; }); truthy(t167376) ? t167376 : ({ Value t167374; t167374 = ({ const Value t167375 = element(G.HELD_2835, k_73670); if (t167375.none()) goto L167373; element(t167375, 0.0); }); L167373: t167374; }); }); truthy(t167378) ? t167378 : ({ const Value t167377[] = {Value(1.0), G.sugi_2818}; call(G.set6_2087, undefined, t167377, uint32_t(2)); }); }); element(t167379, Jmod(num(s2_73671), 6.0)); }); truthy(t167381) ? t167381 : element(({ const Value t167380[] = {Value(1.0), G.sugi_2818}; call(G.set6_2087, undefined, t167380, uint32_t(2)); }), 0.0); });
}
// function 91057
Value w12198(const Call& c) { (void)c;   const Value k_73729 = c.fn->held_()[0]; const Value RG_73720 = c.fn->held_()[1];  Value e_73730 = c[0]; 
return ({ const bool t167531 = equal(element(e_73730, 0.0), k_73729); !t167531 ? Value(t167531) : ({ Value t167529; t167529 = ({ const Value t167530 = element(RG_73720, k_73729); if (t167530.none()) goto L167528; get(t167530, NM(2943), SITE(109955)); }); L167528: t167529; }); });
}
// r 91538
Value f12218(double e_73829, double k_73830, double n3_73831) { Globals& G = *now_; 
return ({ const Value t167688[] = {Value((777.0 + n3_73831)), Value(e_73829), Value(k_73830)}; call(G.hash_29, undefined, t167688, uint32_t(3)); });
}
// function 92733
Value w12261(const Call& c) { (void)c;   const Value x_74023 = c.fn->held_()[0]; const Value w_74024 = c.fn->held_()[1]; const double W8_74033 = num(c.fn->held_()[2]); const Value b_74025 = c.fn->held_()[3]; const Value h4_74026 = c.fn->held_()[4];  Value __74039 = c[0]; Value e_74040 = c[1]; 
return listed({listed({Value(({ double t167946 = (num(x_74023) - (num(w_74024) / 2.0)); (t167946 + (num(e_74040) * W8_74033)); })), b_74025}), listed({Value(({ double t167947 = (num(x_74023) - (num(w_74024) / 2.0)); (t167947 + (num(e_74040) * W8_74033)); })), add(b_74025, h4_74026)})});
}
// footbridge 94011
Value w12313(const Call& c) { Globals& G = *now_; (void)c;     Value K_74416 = c[0]; Value i_74417 = c[1]; Value T4_74418 = c[2]; 
Value P14_74419 = ({ const Value t168900[] = {K_74416, T4_74418}; call(G.at6_2908, undefined, t168900, uint32_t(2)); }); Value q2_74420 = get(T4_74418, NM(206), SITE(110647)); double w_74421 = 46.0;
Value deck4_74423 = Value(array()); Value top2_74424 = Value(array()); Value l_74425 = Value(array());
{ double e_74427 = 0.0;
for (; (e_74427 <= 16.0); (e_74427 = (e_74427 + 1.0))) {
{
double u_74428 = (e_74427 / 16.0);
(void)({ const Value t168902 = deck4_74423; ({ const Value t168903[] = {listed({Value(((-w_74421) + ((2.0 * w_74421) * u_74428))), Value(f12314(u_74428, K_74416))})}; invoke(t168902, NM(5), SITE(110648), t168903, uint32_t(1)); }); });
(void)({ const Value t168904 = top2_74424; ({ const Value t168905[] = {listed({Value(((-w_74421) + ((2.0 * w_74421) * u_74428))), Value((22.0 - (11.4 * std::sin((u_74428 * M_PI)))))})}; invoke(t168904, NM(5), SITE(110649), t168905, uint32_t(1)); }); });
(void)({ const Value t168906 = l_74425; ({ const Value t168907[] = {listed({element(deck4_74423, e_74427), element(top2_74424, e_74427)})}; invoke(t168906, NM(5), SITE(110650), t168907, uint32_t(1)); }); });
}
} }
for (Walk t168908(listed({Value((-w_74421)), Value(w_74421)})); t168908.next();) { Value a2_74429 = t168908.now();
{
(void)({ const Value t168909 = P14_74419; ({ const Value t168910[] = {Value((num(a2_74429) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t168911[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_74420, undefined, t168911, uint32_t(1)); })}; invoke(t168909, NM(212), SITE(110651), t168910, uint32_t(5)); }); });
(void)({ const Value t168912 = P14_74419; ({ const Value t168913[] = {listed({listed({Value((num(a2_74429) - ((14.0 * Jsign(num(a2_74429))) * (-1.0)))), Value((-8.0))}), listed({add(a2_74429, Value(((14.0 * Jsign(num(a2_74429))) * (-0.2)))), Value(13.0)}), listed({add(a2_74429, Value((Jsign(num(a2_74429)) * 26.0))), Value(18.0)}), listed({add(a2_74429, Value((Jsign(num(a2_74429)) * 30.0))), Value((-8.0))})}), ({ const Value t168914[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_74420, undefined, t168914, uint32_t(1)); })}; invoke(t168912, NM(211), SITE(110652), t168913, uint32_t(2)); }); });
(void)({ const Value t168915[] = {K_74416, P14_74419, add(a2_74429, Value((Jsign(num(a2_74429)) * 12.0))), Value(13.0), TX(2278), Value(1.0), null, Value(12.0)}; call(G.grow2_2843, undefined, t168915, uint32_t(8)); });
(void)({ const Value t168916[] = {K_74416, P14_74419, add(a2_74429, Value((Jsign(num(a2_74429)) * 20.0))), Value(17.0), TX(2315), Value(2.0), null, Value(14.0)}; call(G.grow2_2843, undefined, t168916, uint32_t(8)); });
}
}
(void)({ const Value t168917 = P14_74419; ({ const Value t168918[] = {l_74425, get(T4_74418, NM(204), SITE(110653)), Value(0.7)}; invoke(t168917, NM(213), SITE(110654), t168918, uint32_t(3)); }); });
(void)({ const Value t168919 = P14_74419; ({ const Value t168920[] = {listed({top2_74424}), ({ const Value t168921[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_74420, undefined, t168921, uint32_t(1)); }), Value(1.4)}; invoke(t168919, NM(213), SITE(110655), t168920, uint32_t(3)); }); });
(void)({ const Value t168922 = P14_74419; ({ const Value t168923[] = {listed({deck4_74423}), ({ const Value t168924[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_74420, undefined, t168924, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_74419, NM(200), SITE(110656))))))}; invoke(t168922, NM(213), SITE(110657), t168923, uint32_t(3)); }); });
if (less(get(get(K_74416, NM(154), SITE(110658)), NM(231), SITE(110659)), Value(0.3), 1)) {
{ double e_74430 = 0.0;
for (; (e_74430 < 2.0); (e_74430 = (e_74430 + 1.0))) {
{
double u_74431 = Jmod(num(({ double t168929 = ({ double t168926 = (num(get(K_74416, NM(105), SITE(110660))) * 0.012); (t168926 + (e_74430 * 0.37)); }); add(Value(t168929), ({ const Value t168927 = T4_74418; ({ const Value t168928[] = {Value(3.0)}; invoke(t168927, NM(108), SITE(110661), t168928, uint32_t(1)); }); })); })), 1.0); double x_74432 = ((-w_74421) + ((2.0 * w_74421) * u_74431)); Value k_74433 = ({ const Value t168930 = K_74416; ({ const Value t168931[] = {({ Value t168932 = get(i_74417, NM(86), SITE(110662)); add(t168932, Value(e_74430)); })}; invoke(t168930, NM(330), SITE(110663), t168931, uint32_t(1)); }); }); double a2_74434 = Jmin(Jmin(1.0, (u_74431 * 12.0)), ((1.0 - u_74431) * 12.0));
(void)({ const Value t168933 = P14_74419; ({ const Value t168934[] = {listed({listed({listed({Value(x_74432), Value((f12314(u_74431, K_74416) + 0.4))}), listed({Value(x_74432), Value((f12314(u_74431, K_74416) + 1.6))})})}), ({ const Value t168935 = K_74416; ({ const Value t168936[] = {({ const Value t168937 = K_74416; ({ const Value t168938[] = {get(k_74433, NM(112), SITE(110664))}; invoke(t168937, NM(1453), SITE(110665), t168938, uint32_t(1)); }); }), Value(a2_74434)}; invoke(t168935, NM(198), SITE(110666), t168936, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_74419, NM(200), SITE(110667))))))}; invoke(t168933, NM(213), SITE(110668), t168934, uint32_t(3)); }); });
(void)({ const Value t168939 = P14_74419; ({ const Value t168940[] = {Value(x_74432), Value((f12314(u_74431, K_74416) + 1.9)), Value(0.2), ({ const Value t168941 = K_74416; ({ const Value t168942[] = {({ const Value t168943 = K_74416; ({ const Value t168944[] = {get(k_74433, NM(114), SITE(110669))}; invoke(t168943, NM(1453), SITE(110670), t168944, uint32_t(1)); }); }), Value(a2_74434)}; invoke(t168941, NM(198), SITE(110671), t168942, uint32_t(2)); }); }), Value(false)}; invoke(t168939, NM(215), SITE(110672), t168940, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// add7 94788
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value o_74903 = c[0]; 
for (Keys t170344(o_74903); t170344.next();) { Value k_74904 = t170344.now();
(void)({ const Value t170346 = G.BEASTS_813; const Value t170347 = k_74904; Value t170345 = element(t170346, t170347); if (!truthy(t170345)) { t170345 = ({ const Value t170348[] = {element(o_74903, k_74904)}; call(G.P28_2944, undefined, t170348, uint32_t(1)); }); put(t170346, t170347, t170345); } t170345; });
}
return undefined;
}
// function 96072
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value K_75797 = c[0]; Value X_75798 = c[1]; 
double m3_75799 = ({ Value t172922 = get(K_75797, NM(166), SITE(112853)); (num(t172922) / num(add(Value(62.0), get(K_75797, NM(257), SITE(112854))))); }); Value P14_75800 = ({ const Value t172923[] = {K_75797, ({ const Value t172924 = K_75797; ({ const Value t172925[] = {X_75798, Value(62.0)}; invoke(t172924, NM(268), SITE(112855), t172925, uint32_t(2)); }); }), ({ const Value t172926 = K_75797; ({ const Value t172927[] = {({ const Value t172928 = get(K_75797, NM(101), SITE(112856)); ({ const Value t172929[] = {X_75798}; invoke(t172928, NM(344), SITE(112857), t172929, uint32_t(1)); }); }), Value(62.0)}; invoke(t172926, NM(269), SITE(112858), t172927, uint32_t(2)); }); }), Value(m3_75799)}; call(G.pen6_2793, undefined, t172923, uint32_t(4)); });
(void)({ const double t172930 = 0.9; set(get(K_75797, NM(110), SITE(112859)), NM(144), Value(t172930), SITE(112860)); t172930; });
(void)f3461(K_75797, P14_75800, 0.0, 28.0, made(SHAPE(554), {Value(1.0), TX(2299)}));
return undefined;
}
// near 97118
Value w12586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76013 = c[0]; 
if ((less(s2_76013, add(({ Value t173232 = get(self, NM(78), SITE(113011)); add(t173232, Value(({ Value t173231 = get(self, NM(97), SITE(113012)); (num(t173231) * G.STEP9_3024); }))); }), Value(3000.0)), 1) || less(s2_76013, Value((num(({ Value t173234 = get(self, NM(78), SITE(113013)); add(t173234, Value(({ Value t173233 = get(self, NM(200), SITE(113014)); (num(t173233) * G.STEP9_3024); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t173235 = self; ({ const Value t173236[] = {Value((num(s2_76013) - 1200.0))}; invoke(t173235, NM(2958), SITE(113015), t173236, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// scaffold 99687
Value w12770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77070 = c[0]; Value w_77071 = c[1]; Value d_77072 = c[2]; Value t174986 = c[3]; if (t174986.undef()) t174986 = Value(2.0); Value levels_77073 = t174986; 
(void)({ const Value t174987 = self; ({ const Value t174988[] = {add(X_77070, Value((num(w_77071) / 2.0))), d_77072}; invoke(t174987, NM(6), SITE(114121), t174988, uint32_t(2)); }); });
Value bam_77074 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_77075 = std::ceil((num(w_77071) / 2.2)); double H6_77076 = ((num(levels_77073) * 1.75) + 1.1);
for (Walk t174989(listed({d_77072, add(d_77072, Value(1.3))})); t174989.next();) { Value e_77077 = t174989.now();
{ double i_77078 = 0.0;
for (; (i_77078 <= n3_77075); (i_77078 = (i_77078 + 1.0))) {
{
Value x_77079 = add(X_77070, Value(((i_77078 * num(w_77071)) / n3_77075)));
(void)({ const Value t174991 = self; ({ const Value t174992[] = {x_77079, e_77077, Value(0.0), Value((H6_77076 + (0.25 * std::sin(num(add(Value((i_77078 * 5.3)), e_77077)))))), Value(0.085), ({ const Value t174993[] = {bam_77074, Value((equal(e_77077, d_77072) ? 1.0 : 0.84))}; call(G.dim5_3137, undefined, t174993, uint32_t(2)); })}; invoke(t174991, NM(440), SITE(114122), t174992, uint32_t(6)); }); });
}
} }
}
{ double l_77080 = 0.0;
for (; less(Value(l_77080), levels_77073, 0); (l_77080 = (l_77080 + 1.0))) {
{
double y_77081 = (1.75 + (l_77080 * 1.75));
for (Walk t174995(listed({Value((num(d_77072) - 0.05)), add(d_77072, Value(1.35))})); t174995.next();) { Value e_77082 = t174995.now();
{
(void)({ const Value t174996 = self; ({ const Value t174997[] = {Value((num(X_77070) - 0.4)), Value((y_77081 - 0.12)), e_77082, add(add(X_77070, w_77071), Value(0.35)), Value((y_77081 - 0.08)), e_77082, Value(0.08), ({ const Value t174998[] = {bam_77074, Value(0.94)}; call(G.dim5_3137, undefined, t174998, uint32_t(2)); })}; invoke(t174996, NM(550), SITE(114123), t174997, uint32_t(8)); }); });
(void)({ const Value t174999 = self; ({ const Value t175000[] = {Value((num(X_77070) - 0.3)), Value((y_77081 + 0.82)), e_77082, add(add(X_77070, w_77071), Value(0.4)), Value((y_77081 + 0.86)), e_77082, Value(0.07), ({ const Value t175001[] = {bam_77074, Value(0.9)}; call(G.dim5_3137, undefined, t175001, uint32_t(2)); })}; invoke(t174999, NM(550), SITE(114124), t175000, uint32_t(8)); }); });
}
}
(void)({ const Value t175002 = self; ({ const Value t175003[] = {Value((num(X_77070) - 0.1)), add(add(X_77070, w_77071), Value(0.1)), add(d_77072, Value(0.05)), add(d_77072, Value(1.2)), Value((y_77081 - 0.04)), Value((y_77081 + 0.03)), ({ const Value t175004[] = {get(G.C2_3138, NM(596), SITE(114125)), Value((1.0 + (0.1 * l_77080)))}; call(G.dim5_3137, undefined, t175004, uint32_t(2)); })}; invoke(t175002, NM(212), SITE(114126), t175003, uint32_t(7)); }); });
{ Value x_77083 = add(X_77070, Value(0.4));
for (; ({ Value t175006 = x_77083; less(t175006, Value((num(add(X_77070, w_77071)) - 0.2)), 0); }); (void)(x_77083 = add(x_77083, Value(0.78)))) {
if (less(({ const Value t175007 = self; invoke(t175007, NM(108), SITE(114127), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t175008 = self; ({ const Value t175009[] = {x_77083, add(d_77072, Value(0.5)), Value((y_77081 + 0.04)), Value((less(({ const Value t175010 = self; invoke(t175010, NM(108), SITE(114128), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t175008, NM(1639), SITE(114129), t175009, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t175011 = self; ({ const Value t175012[] = {X_77070, Value(0.2), Value((num(d_77072) - 0.07)), add(X_77070, Value((num(w_77071) * 0.5))), Value((H6_77076 - 0.9)), Value((num(d_77072) - 0.07)), Value(0.07), ({ const Value t175013[] = {bam_77074, Value(0.96)}; call(G.dim5_3137, undefined, t175013, uint32_t(2)); })}; invoke(t175011, NM(550), SITE(114130), t175012, uint32_t(8)); }); });
return undefined;
}
// horns 99736
Value w12774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77099 = c[0]; Value d_77100 = c[1]; Value t175055 = c[2]; if (t175055.undef()) t175055 = Value(4.6); Value h4_77101 = t175055; Value t175056 = c[3]; if (t175056.undef()) t175056 = Value(2.0); Value n3_77102 = t175056; 
(void)({ const Value t175057 = self; ({ const Value t175058[] = {X_77099, d_77100}; invoke(t175057, NM(6), SITE(114154), t175058, uint32_t(2)); }); });
(void)({ const Value t175059 = self; ({ const Value t175060[] = {X_77099, d_77100, Value(0.0), h4_77101, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t175059, NM(440), SITE(114155), t175060, uint32_t(6)); }); });
{ double i_77103 = 0.0;
for (; less(Value(i_77103), n3_77102, 0); (i_77103 = (i_77103 + 1.0))) {
{
double e_77104 = (truthy(double(i32(i_77103) & i32(1.0))) ? 1.0 : (-1.0)); double y_77105 = ({ double t175062 = (num(h4_77101) - 0.35); (t175062 - (i_77103 * 0.42)); });
(void)({ const Value t175063 = self; ({ const Value t175064[] = {listed({listed({X_77099, Value((y_77105 - 0.09)), d_77100}), listed({add(X_77099, Value((e_77104 * 0.75))), Value((y_77105 - 0.34)), Value((num(d_77100) - 0.35))}), listed({add(X_77099, Value((e_77104 * 0.75))), Value((y_77105 + 0.34)), Value((num(d_77100) - 0.35))}), listed({X_77099, Value((y_77105 + 0.09)), d_77100})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t175063, NM(625), SITE(114156), t175064, uint32_t(2)); }); });
(void)({ const Value t175065 = self; ({ const Value t175066[] = {add(X_77099, Value((e_77104 * 0.76))), Value(y_77105), Value(0.35), Value((num(d_77100) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t175065, NM(215), SITE(114157), t175066, uint32_t(5)); }); });
if (truthy(get(self, NM(1674), SITE(114158)))) {
(void)({ const Value t175067 = self; ({ const Value t175068[] = {add(X_77099, Value((e_77104 * 0.77))), Value((num(d_77100) - 0.7)), Value((num(d_77100) - 0.02)), Value((y_77105 - 0.33)), Value((y_77105 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t175067, NM(91), SITE(114159), t175068, uint32_t(6)); }); });
}
(void)({ const Value t175069 = self; ({ const Value t175070[] = {Value((num(add(X_77099, Value((e_77104 * 0.02)))) - 0.1)), add(add(X_77099, Value((e_77104 * 0.02))), Value(0.1)), Value((num(d_77100) - 0.1)), add(d_77100, Value(0.1)), Value((y_77105 - 0.14)), Value((y_77105 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t175069, NM(212), SITE(114160), t175070, uint32_t(7)); }); });
}
} }
return undefined;
}
// tyres 99811
Value w12779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77143 = c[0]; Value d_77144 = c[1]; Value t175172 = c[2]; if (t175172.undef()) t175172 = Value(4.0); Value n3_77145 = t175172; 
(void)({ const Value t175173 = self; ({ const Value t175174[] = {X_77143, d_77144}; invoke(t175173, NM(6), SITE(114213), t175174, uint32_t(2)); }); });
{ double i_77146 = 0.0;
for (; less(Value(i_77146), n3_77145, 0); (i_77146 = (i_77146 + 1.0))) {
(void)({ const Value t175176 = self; ({ const Value t175177[] = {X_77143, add(X_77143, Value(0.62)), d_77144, add(d_77144, Value(0.62)), Value((i_77146 * 0.21)), Value(((i_77146 * 0.21) + 0.19)), ({ const Value t175178[] = {get(G.C2_3138, NM(729), SITE(114214)), Value((1.0 + (0.25 * double(i32(i_77146) & i32(1.0)))))}; call(G.dim5_3137, undefined, t175178, uint32_t(2)); })}; invoke(t175176, NM(212), SITE(114215), t175177, uint32_t(7)); }); });
} }
return undefined;
}
// rail 99914
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K_77227 = c[0]; Value a2_77228 = c[1]; Value b_77229 = c[2]; 
{ double X_77230 = (std::ceil((num(a2_77228) / 4.0)) * 4.0);
for (; less(Value(X_77230), b_77229, 0); (void)(X_77230 = (X_77230 + 4.0))) {
(void)({ const Value t175327 = K_77227; ({ const Value t175328[] = {Value(X_77230), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t175329[] = {get(G.C2_3138, NM(1672), SITE(114275)), Value(0.8)}; call(G.dim5_3137, undefined, t175329, uint32_t(2)); })}; invoke(t175327, NM(440), SITE(114276), t175328, uint32_t(6)); }); });
} }
(void)({ const Value t175330 = K_77227; ({ const Value t175331[] = {a2_77228, b_77229, Value(0.46), Value(0.62), Value(0.04), ({ const Value t175332[] = {get(G.C2_3138, NM(1672), SITE(114277)), Value(1.04)}; call(G.dim5_3137, undefined, t175332, uint32_t(2)); })}; invoke(t175330, NM(317), SITE(114278), t175331, uint32_t(6)); }); });
(void)({ const Value t175333 = K_77227; ({ const Value t175334[] = {a2_77228, b_77229, Value(0.62), Value(0.66), Value(0.06), ({ const Value t175335[] = {get(G.C2_3138, NM(1672), SITE(114279)), Value(0.72)}; call(G.dim5_3137, undefined, t175335, uint32_t(2)); })}; invoke(t175333, NM(317), SITE(114280), t175334, uint32_t(6)); }); });
(void)({ const Value t175336 = K_77227; ({ const Value t175337[] = {a2_77228, b_77229, Value(0.66), Value(0.82), Value(0.04), ({ const Value t175338[] = {get(G.C2_3138, NM(1672), SITE(114281)), Value(1.12)}; call(G.dim5_3137, undefined, t175338, uint32_t(2)); })}; invoke(t175336, NM(317), SITE(114282), t175337, uint32_t(6)); }); });
return undefined;
}
// tar4 101533
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value i_77759 = c[0]; Value s2_77760 = c[1]; 
double d_77761 = (num(s2_77760) - num(get(i_77759, NM(64), SITE(115147))));
return Value(({ double t176987 = (30.0 - num(({ const Value t176985[] = {Value(d_77761)}; call(G.verge_871, undefined, t176985, uint32_t(1)); }))); (t176987 + (equal(get(i_77759, NM(9), SITE(115148)), TX(17)) ? (5.4 * num(({ const Value t176986[] = {Value(d_77761)}; call(G.bay3_3188, undefined, t176986, uint32_t(1)); }))) : 0.0)); }));
}
// band5 102176
Value f12966(Value l_78121, Value oa_78122, Value ua_78123, Value ob_78124, Value ub_78125, Value col_78126, Value k_78127, Value F6_78103, Value L3_78094, Value pt_78105, Value W8_78106, Value cache2_78102, Value sc_78093, Value out9_78095, Value S03_78100) { 
{ double i_78128 = 0.0;
for (; ({ double t177640 = (i_78128 + 1.0); less(Value(t177640), lengthOf(l_78121, SITE(115680)), 0); }); (i_78128 = (i_78128 + 1.0))) {
{
Value a2_78129 = f12963(element(l_78121, i_78128), cache2_78102, sc_78093, out9_78095); Value b_78130 = f12963(element(l_78121, (i_78128 + 1.0)), cache2_78102, sc_78093, out9_78095); Value c2_78132 = (equal(Value(kindOf(col_78126)), TX(98)) ? ({ const Value t177641[] = {a2_78129, b_78130}; call(col_78126, undefined, t177641, uint32_t(2)); }) : col_78126);
if (!truthy(c2_78132)) {
continue;
}
Value va_78133 = ({ Value t177642 = f12967(oa_78122, a2_78129); add(t177642, Value((num(f12967(ua_78123, a2_78129)) * 0.7))); }); Value vb_78134 = ({ Value t177643 = f12967(ob_78124, a2_78129); add(t177643, Value((num(f12967(ub_78125, a2_78129)) * 0.7))); });
(void)({ const Value t177644 = L3_78094; ({ const Value t177645[] = {({ Value t177646 = f12967(oa_78122, a2_78129); f12964(a2_78129, t177646, f12967(ua_78123, a2_78129), out9_78095); }), ({ Value t177647 = f12967(oa_78122, b_78130); f12964(b_78130, t177647, f12967(ua_78123, b_78130), out9_78095); }), ({ Value t177648 = f12967(ob_78124, b_78130); f12964(b_78130, t177648, f12967(ub_78125, b_78130), out9_78095); }), ({ Value t177649 = f12967(ob_78124, a2_78129); f12964(a2_78129, t177649, f12967(ub_78125, a2_78129), out9_78095); }), c2_78132, k_78127, f12965(a2_78129, va_78133, S03_78100), f12965(b_78130, va_78133, S03_78100), f12965(b_78130, vb_78134, S03_78100), f12965(a2_78129, vb_78134, S03_78100)}; invoke(t177644, NM(1606), SITE(115681), t177645, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w12966(const Call& c) { (void)c; const Value F6_78103 = c.fn->held_()[0]; const Value L3_78094 = c.fn->held_()[1]; const Value pt_78105 = c.fn->held_()[2]; const Value W8_78106 = c.fn->held_()[3]; const Value cache2_78102 = c.fn->held_()[4]; const Value sc_78093 = c.fn->held_()[5]; const Value out9_78095 = c.fn->held_()[6]; const Value S03_78100 = c.fn->held_()[7]; return Value(f12966(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_78103, L3_78094, pt_78105, W8_78106, cache2_78102, sc_78093, out9_78095, S03_78100)); }
// function 102252
Value w12991(const Call& c) { (void)c;     Value f3_78224 = c[0]; 
return Value(((-num(get(f3_78224, NM(1647), SITE(115748)))) - 0.5));
}
// hall 102293
Value w13008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_78023 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_78259 = c[0]; Value t_78260 = c[1]; Value h4_78261 = c[2]; Value a2_78262 = c[3]; Value b_78263 = c[4]; 
const Value t177812 = k_78259; needObject(t177812); Value sc_78264 = get(t177812, NM(1128), SITE(115760)); Value L3_78265 = get(t177812, NM(154), SITE(115761)); Value F6_78266 = get(t177812, NM(255), SITE(115762)); Value pt_78267 = get(t177812, NM(3014), SITE(115763)); Value band5_78268 = get(t177812, NM(542), SITE(115764)); Value across2_78269 = get(t177812, NM(98), SITE(115765)); Value line8_78270 = get(t177812, NM(204), SITE(115766)); Value fine_78271 = get(t177812, NM(813), SITE(115767)); Value out9_78272 = get(t177812, NM(906), SITE(115768)); Value W8_78273 = get(t177812, NM(749), SITE(115769)); Value w_78274 = get(self, NM(30), SITE(115770)); Value base9_78275 = ({ Value t177813 = G.STONE5_3216; element(t177813, get(h4_78261, NM(9), SITE(115771))); }); Value ends4_78276 = Value(array());
for (Walk t177814((truthy(fine_78271) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t177814.next();) { Value e_78282 = t177814.now();
(void)({ const Value t177815 = ends4_78276; ({ const Value t177816[] = {add(get(h4_78261, NM(75), SITE(115772)), e_78282), Value((num(get(h4_78261, NM(76), SITE(115773))) - num(e_78282)))}; invoke(t177815, NM(5), SITE(115774), t177816, uint32_t(2)); }); });
}
Value l_78277 = ({ const Value t177817[] = {a2_78262, b_78263, Value((truthy(fine_78271) ? 10.0 : 40.0)), ends4_78276}; call(line8_78270, undefined, t177817, uint32_t(4)); }); double last3_78278 = (num(get(h4_78261, NM(109), SITE(115775))) - 30.0); Value lats_78279 = ({ const Value t177820 = ({ const Value t177818 = G.LATS_3222; ({ const Value t177819[] = {Value(function(w13009, "", 1, {Value(last3_78278)}, 2))}; invoke(t177818, NM(4), SITE(115776), t177819, uint32_t(1)); }); }); ({ const Value t177821[] = {Value(last3_78278)}; invoke(t177820, NM(366), SITE(115777), t177821, uint32_t(1)); }); }); Value stops2_78280 = ({ const Value t177822 = get(out9_78272, NM(73), SITE(115778)); ({ const Value t177823[] = {Value(function(w13010, "", 1, {}, 2))}; invoke(t177822, NM(4), SITE(115779), t177823, uint32_t(1)); }); }); Value stopNear_78281 = Value(function(w13011, "stopNear", 1, {stops2_78280}, 2));
for (Walk t177824(listed({Value((-1.0)), Value(1.0)})); t177824.next();) { Value side7_78287 = t177824.now();
{
Value R3_78288 = ({ const Value t177825 = l_78277; ({ const Value t177826[] = {Value(function(w13013, "", 1, {lats_78279, h4_78261, F6_78266, side7_78287, self}, 2))}; invoke(t177825, NM(41), SITE(115780), t177826, uint32_t(1)); }); }); Value C5_78289 = ({ const Value t177827 = l_78277; ({ const Value t177828[] = {Value(function(w13015, "", 2, {lats_78279, R3_78288, l_78277, h4_78261, side7_78287, base9_78275}, 2))}; invoke(t177827, NM(41), SITE(115781), t177828, uint32_t(1)); }); });
{ double i_78302 = 0.0;
for (; ({ double t177830 = (i_78302 + 1.0); less(Value(t177830), lengthOf(l_78277, SITE(115782)), 0); }); (i_78302 = (i_78302 + 1.0))) {
{
Value f3_78303 = ({ const Value t177831[] = {element(l_78277, i_78302)}; call(F6_78266, undefined, t177831, uint32_t(1)); }); Value g_78304 = ({ const Value t177832[] = {element(l_78277, (i_78302 + 1.0))}; call(F6_78266, undefined, t177832, uint32_t(1)); });
{ double j_78308 = 0.0;
for (; ({ double t177834 = (j_78308 + 1.0); less(Value(t177834), lengthOf(lats_78279, SITE(115783)), 0); }); (j_78308 = (j_78308 + 1.0))) {
{
double o2_78309 = (num(side7_78287) * num(element(lats_78279, j_78308))); double q2_78310 = (num(side7_78287) * num(element(lats_78279, (j_78308 + 1.0))));
if ((((less(({ Value t177835 = element(R3_78288, i_78302); element(t177835, j_78308); }), Value((-1.0)), 0) && less(({ Value t177836 = element(R3_78288, (i_78302 + 1.0)); element(t177836, j_78308); }), Value((-1.0)), 0)) && less(({ Value t177837 = element(R3_78288, i_78302); element(t177837, (j_78308 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t177838 = element(R3_78288, (i_78302 + 1.0)); element(t177838, (j_78308 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_78311 = ({ const Value t177839[] = {f3_78303, Value(o2_78309), ({ Value t177840 = element(R3_78288, i_78302); element(t177840, j_78308); })}; call(pt_78267, undefined, t177839, uint32_t(3)); }); Value B12_78312 = ({ const Value t177841[] = {g_78304, Value(o2_78309), ({ Value t177842 = element(R3_78288, (i_78302 + 1.0)); element(t177842, j_78308); })}; call(pt_78267, undefined, t177841, uint32_t(3)); }); Value D9_78313 = ({ const Value t177843[] = {g_78304, Value(q2_78310), ({ Value t177844 = element(R3_78288, (i_78302 + 1.0)); element(t177844, (j_78308 + 1.0)); })}; call(pt_78267, undefined, t177843, uint32_t(3)); }); Value E2_78314 = ({ const Value t177845[] = {f3_78303, Value(q2_78310), ({ Value t177846 = element(R3_78288, i_78302); element(t177846, (j_78308 + 1.0)); })}; call(pt_78267, undefined, t177845, uint32_t(3)); }); Value wa_78316 = f13017(f3_78303, o2_78309, ({ Value t177847 = element(R3_78288, i_78302); element(t177847, j_78308); }), W8_78273); Value wb_78317 = f13017(g_78304, o2_78309, ({ Value t177848 = element(R3_78288, (i_78302 + 1.0)); element(t177848, j_78308); }), W8_78273); Value wc2_78318 = f13017(g_78304, q2_78310, ({ Value t177849 = element(R3_78288, (i_78302 + 1.0)); element(t177849, (j_78308 + 1.0)); }), W8_78273); Value wd_78319 = f13017(f3_78303, q2_78310, ({ Value t177850 = element(R3_78288, i_78302); element(t177850, (j_78308 + 1.0)); }), W8_78273);
(void)({ const Value t177851 = L3_78265; ({ Arr* t177852 = array(4); t177852->push(A3_78311); t177852->push(({ Value t177853 = element(C5_78289, i_78302); element(t177853, j_78308); })); t177852->push(Value(16.0)); spread(t177852, wa_78316); const Value t177852r = invoke(t177851, NM(427), SITE(115784), t177852->a, uint32_t(t177852->n)); keep(t177852); t177852r; }); });
(void)({ const Value t177854 = L3_78265; ({ Arr* t177855 = array(4); t177855->push(B12_78312); t177855->push(({ Value t177856 = element(C5_78289, (i_78302 + 1.0)); element(t177856, j_78308); })); t177855->push(Value(16.0)); spread(t177855, wb_78317); const Value t177855r = invoke(t177854, NM(427), SITE(115785), t177855->a, uint32_t(t177855->n)); keep(t177855); t177855r; }); });
(void)({ const Value t177857 = L3_78265; ({ Arr* t177858 = array(4); t177858->push(D9_78313); t177858->push(({ Value t177859 = element(C5_78289, (i_78302 + 1.0)); element(t177859, (j_78308 + 1.0)); })); t177858->push(Value(16.0)); spread(t177858, wc2_78318); const Value t177858r = invoke(t177857, NM(427), SITE(115786), t177858->a, uint32_t(t177858->n)); keep(t177858); t177858r; }); });
(void)({ const Value t177860 = L3_78265; ({ Arr* t177861 = array(4); t177861->push(A3_78311); t177861->push(({ Value t177862 = element(C5_78289, i_78302); element(t177862, j_78308); })); t177861->push(Value(16.0)); spread(t177861, wa_78316); const Value t177861r = invoke(t177860, NM(427), SITE(115787), t177861->a, uint32_t(t177861->n)); keep(t177861); t177861r; }); });
(void)({ const Value t177863 = L3_78265; ({ Arr* t177864 = array(4); t177864->push(D9_78313); t177864->push(({ Value t177865 = element(C5_78289, (i_78302 + 1.0)); element(t177865, (j_78308 + 1.0)); })); t177864->push(Value(16.0)); spread(t177864, wc2_78318); const Value t177864r = invoke(t177863, NM(427), SITE(115788), t177864->a, uint32_t(t177864->n)); keep(t177864); t177864r; }); });
(void)({ const Value t177866 = L3_78265; ({ Arr* t177867 = array(4); t177867->push(E2_78314); t177867->push(({ Value t177868 = element(C5_78289, i_78302); element(t177868, (j_78308 + 1.0)); })); t177867->push(Value(16.0)); spread(t177867, wd_78319); const Value t177867r = invoke(t177866, NM(427), SITE(115789), t177867->a, uint32_t(t177867->n)); keep(t177867); t177867r; }); });
}
} }
double o_78305 = (num(side7_78287) * last3_78278); Value r0_78306 = ({ const Value t177869 = element(R3_78288, i_78302); ({ const Value t177870[] = {Value((-1.0))}; invoke(t177869, NM(6), SITE(115790), t177870, uint32_t(1)); }); }); Value r12_78307 = ({ const Value t177871 = element(R3_78288, (i_78302 + 1.0)); ({ const Value t177872[] = {Value((-1.0))}; invoke(t177871, NM(6), SITE(115791), t177872, uint32_t(1)); }); });
if ((less(r0_78306, Value(0.0), 1) || less(r12_78307, Value(0.0), 1))) {
{ double e_78324 = 0.0;
for (; (e_78324 < 3.0); (e_78324 = (e_78324 + 1.0))) {
{
double u0_78325 = (e_78324 / 3.0); double u1_78326 = ((e_78324 + 1.0) / 3.0); Value q2_78328 = ({ const Value t177874[] = {base9_78275, Value((0.62 + (0.12 * e_78324)))}; call(G.dim6_3212, undefined, t177874, uint32_t(2)); });
(void)({ const Value t177875 = L3_78265; ({ const Value t177876[] = {({ const Value t177877[] = {f3_78303, Value(o_78305), f13018(r0_78306, u0_78325)}; call(pt_78267, undefined, t177877, uint32_t(3)); }), ({ const Value t177878[] = {g_78304, Value(o_78305), f13018(r12_78307, u0_78325)}; call(pt_78267, undefined, t177878, uint32_t(3)); }), ({ const Value t177879[] = {g_78304, Value(o_78305), f13018(r12_78307, u1_78326)}; call(pt_78267, undefined, t177879, uint32_t(3)); }), ({ const Value t177880[] = {f3_78303, Value(o_78305), f13018(r0_78306, u1_78326)}; call(pt_78267, undefined, t177880, uint32_t(3)); }), q2_78328, Value(16.0), ({ const Value t177881[] = {f3_78303, f13018(r0_78306, u0_78325)}; call(W8_78273, undefined, t177881, uint32_t(2)); }), ({ const Value t177882[] = {g_78304, f13018(r12_78307, u0_78325)}; call(W8_78273, undefined, t177882, uint32_t(2)); }), ({ const Value t177883[] = {g_78304, f13018(r12_78307, u1_78326)}; call(W8_78273, undefined, t177883, uint32_t(2)); }), ({ const Value t177884[] = {f3_78303, f13018(r0_78306, u1_78326)}; call(W8_78273, undefined, t177884, uint32_t(2)); })}; invoke(t177875, NM(1606), SITE(115792), t177876, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t177885(listed({get(h4_78261, NM(75), SITE(115793)), get(h4_78261, NM(76), SITE(115794))})); t177885.next();) { Value s2_78331 = t177885.now();
if ((less(s2_78331, get(k_78259, NM(3015), SITE(115795)), 3) && less(s2_78331, get(k_78259, NM(3016), SITE(115796)), 0))) {
{
Value f3_78332 = ({ const Value t177886[] = {s2_78331}; call(F6_78266, undefined, t177886, uint32_t(1)); }); Value P14_78333 = ({ const Value t177887 = _Moon_78023->v; ({ const Value t177888[] = {f3_78332}; invoke(t177887, NM(3019), SITE(115797), t177888, uint32_t(1)); }); }); Value O2_78334 = ({ const Value t177894 = ({ Arr* t177889 = array(20); t177889->push(Value((-80.0))); t177889->push(Value((-60.0))); t177889->push(Value((-45.0))); t177889->push(Value((-34.0))); t177889->push(Value((-26.0))); t177889->push(Value((-19.0))); t177889->push(Value((-14.0))); t177889->push(Value((-10.5))); spread(t177889, ({ const Value t177892 = ({ const Value t177890 = P14_78333; ({ const Value t177891[] = {Value(1.0), Value(5.0)}; invoke(t177890, NM(197), SITE(115798), t177891, uint32_t(2)); }); }); ({ const Value t177893[] = {Value(function(w13019, "", 1, {}, 2))}; invoke(t177892, NM(41), SITE(115799), t177893, uint32_t(1)); }); })); t177889->push(element(element(P14_78333, 0.0), 0.0)); t177889->push(element(element(P14_78333, 5.0), 0.0)); t177889->push(Value(6.5)); t177889->push(Value(10.5)); t177889->push(Value(14.0)); t177889->push(Value(19.0)); t177889->push(Value(26.0)); t177889->push(Value(34.0)); t177889->push(Value(45.0)); t177889->push(Value(60.0)); t177889->push(Value(80.0)); Value{t177889}; }); ({ const Value t177895[] = {Value(function(w13020, "", 2, {}, 2))}; invoke(t177894, NM(21), SITE(115800), t177895, uint32_t(1)); }); });
{ double i_78344 = 0.0;
for (; ({ double t177897 = (i_78344 + 1.0); less(Value(t177897), lengthOf(O2_78334, SITE(115801)), 0); }); (i_78344 = (i_78344 + 1.0))) {
{
Value p_78345 = element(O2_78334, i_78344); Value q2_78346 = element(O2_78334, (i_78344 + 1.0));
if (((num(q2_78346) - num(p_78345)) < 0.02)) {
continue;
}
double m3_78347 = (num(add(p_78345, q2_78346)) / 2.0); bool inn_78348 = (less(Value(m3_78347), element(element(P14_78333, 0.0), 0.0), 1) && less(Value(m3_78347), element(element(P14_78333, 5.0), 0.0), 0)); Value y02_78349 = (inn_78348 ? f13021(add(p_78345, Value(0.001)), P14_78333) : Value((-0.4))); Value y12_78350 = (inn_78348 ? f13021(Value((num(q2_78346) - 0.001)), P14_78333) : Value((-0.4)));
double T03_78351 = Jmax(num(y02_78349), num(add(({ const Value t177898 = self; ({ const Value t177899[] = {h4_78261, f3_78332, p_78345}; invoke(t177898, NM(217), SITE(115802), t177899, uint32_t(3)); }); }), Value(0.5)))); double T1_78352 = Jmax(num(y12_78350), num(add(({ const Value t177900 = self; ({ const Value t177901[] = {h4_78261, f3_78332, q2_78346}; invoke(t177900, NM(217), SITE(115803), t177901, uint32_t(3)); }); }), Value(0.5)))); double into2_78353 = (equal(s2_78331, get(h4_78261, NM(75), SITE(115804))) ? 1.0 : (-1.0)); double N8_78355 = ((({ double t177902 = (T03_78351 - num(y02_78349)); Jmax(t177902, (T1_78352 - num(y12_78350))); }) > 6.0) ? (truthy(fine_78271) ? 6.0 : 2.0) : 1.0);
{ double e_78363 = 0.0;
for (; (e_78363 < N8_78355); (e_78363 = (e_78363 + 1.0))) {
{
Value A3_78364 = f13022(p_78345, y02_78349, T03_78351, (e_78363 / N8_78355), h4_78261, into2_78353, F6_78266, s2_78331, pt_78267); Value B12_78365 = f13022(q2_78346, y12_78350, T1_78352, (e_78363 / N8_78355), h4_78261, into2_78353, F6_78266, s2_78331, pt_78267); Value C5_78366 = f13022(q2_78346, y12_78350, T1_78352, ((e_78363 + 1.0) / N8_78355), h4_78261, into2_78353, F6_78266, s2_78331, pt_78267); Value D9_78367 = f13022(p_78345, y02_78349, T03_78351, ((e_78363 + 1.0) / N8_78355), h4_78261, into2_78353, F6_78266, s2_78331, pt_78267); Value sh3_78368 = ({ const Value t177904[] = {Value(({ double t177912 = (0.74 + ((0.05 * ({ double t177908 = ({ double t177907 = ({ Value t177906 = ({ Value t177905 = element(B12_78365, 2.0); add(t177905, element(C5_78366, 2.0)); }); (num(t177906) - num(element(A3_78364, 2.0))); }); (t177907 - num(element(D9_78367, 2.0))); }); (t177908 / Jmax(1.5, (num(q2_78346) - num(p_78345)))); })) * 2.0)); (t177912 + ((0.1 * ({ double t177911 = ({ Value t177910 = ({ Value t177909 = element(A3_78364, 2.0); add(t177909, element(B12_78365, 2.0)); }); (num(t177910) - num(element(C5_78366, 2.0))); }); (t177911 - num(element(D9_78367, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t177904, uint32_t(3)); });
(void)({ const Value t177913 = L3_78265; ({ const Value t177914[] = {element(A3_78364, 0.0), element(B12_78365, 0.0), element(C5_78366, 0.0), element(D9_78367, 0.0), ({ const Value t177915[] = {base9_78275, sh3_78368}; call(G.dim6_3212, undefined, t177915, uint32_t(2)); }), Value(16.0), element(A3_78364, 1.0), element(B12_78365, 1.0), element(C5_78366, 1.0), element(D9_78367, 1.0)}; invoke(t177913, NM(1606), SITE(115805), t177914, uint32_t(10)); }); });
}
} }
}
} }
double d_78336 = (equal(s2_78331, get(h4_78261, NM(75), SITE(115806))) ? 0.6 : (-0.6)); Value g_78337 = ({ const Value t177916[] = {add(s2_78331, Value(d_78336))}; call(F6_78266, undefined, t177916, uint32_t(1)); });
{ double i_78371 = 0.0;
for (; (i_78371 < 5.0); (i_78371 = (i_78371 + 1.0))) {
{
(void)({ const Value t177918 = L3_78265; ({ const Value t177919[] = {({ Arr* t177920 = array(2); t177920->push(g_78337); spread(t177920, element(P14_78333, i_78371)); const Value t177920r = call(pt_78267, undefined, t177920->a, uint32_t(t177920->n)); keep(t177920); t177920r; }), ({ Arr* t177921 = array(2); t177921->push(g_78337); spread(t177921, element(P14_78333, (i_78371 + 1.0))); const Value t177921r = call(pt_78267, undefined, t177921->a, uint32_t(t177921->n)); keep(t177921); t177921r; }), ({ Arr* t177922 = array(2); t177922->push(g_78337); spread(t177922, ({ Value t177923 = element(P14_78333, (i_78371 + 1.0)); f13023(t177923, (i_78371 + 1.0)); })); const Value t177922r = call(pt_78267, undefined, t177922->a, uint32_t(t177922->n)); keep(t177922); t177922r; }), ({ Arr* t177924 = array(2); t177924->push(g_78337); spread(t177924, ({ Value t177925 = element(P14_78333, i_78371); f13023(t177925, i_78371); })); const Value t177924r = call(pt_78267, undefined, t177924->a, uint32_t(t177924->n)); keep(t177924); t177924r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t177918, NM(1606), SITE(115807), t177919, uint32_t(6)); }); });
(void)({ const Value t177926 = L3_78265; ({ const Value t177927[] = {({ Arr* t177928 = array(2); t177928->push(g_78337); spread(t177928, element(P14_78333, i_78371)); const Value t177928r = call(pt_78267, undefined, t177928->a, uint32_t(t177928->n)); keep(t177928); t177928r; }), ({ Arr* t177929 = array(2); t177929->push(g_78337); spread(t177929, element(P14_78333, (i_78371 + 1.0))); const Value t177929r = call(pt_78267, undefined, t177929->a, uint32_t(t177929->n)); keep(t177929); t177929r; }), ({ Arr* t177930 = array(2); t177930->push(f3_78332); spread(t177930, element(P14_78333, (i_78371 + 1.0))); const Value t177930r = call(pt_78267, undefined, t177930->a, uint32_t(t177930->n)); keep(t177930); t177930r; }), ({ Arr* t177931 = array(2); t177931->push(f3_78332); spread(t177931, element(P14_78333, i_78371)); const Value t177931r = call(pt_78267, undefined, t177931->a, uint32_t(t177931->n)); keep(t177931); t177931r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t177926, NM(1606), SITE(115808), t177927, uint32_t(6)); }); });
(void)({ const Value t177932 = L3_78265; ({ const Value t177933[] = {({ Arr* t177934 = array(2); t177934->push(g_78337); spread(t177934, ({ Value t177935 = element(P14_78333, i_78371); f13023(t177935, i_78371); })); const Value t177934r = call(pt_78267, undefined, t177934->a, uint32_t(t177934->n)); keep(t177934); t177934r; }), ({ Arr* t177936 = array(2); t177936->push(g_78337); spread(t177936, ({ Value t177937 = element(P14_78333, (i_78371 + 1.0)); f13023(t177937, (i_78371 + 1.0)); })); const Value t177936r = call(pt_78267, undefined, t177936->a, uint32_t(t177936->n)); keep(t177936); t177936r; }), ({ Arr* t177938 = array(2); t177938->push(f3_78332); spread(t177938, ({ Value t177939 = element(P14_78333, (i_78371 + 1.0)); f13023(t177939, (i_78371 + 1.0)); })); const Value t177938r = call(pt_78267, undefined, t177938->a, uint32_t(t177938->n)); keep(t177938); t177938r; }), ({ Arr* t177940 = array(2); t177940->push(f3_78332); spread(t177940, ({ Value t177941 = element(P14_78333, i_78371); f13023(t177941, i_78371); })); const Value t177940r = call(pt_78267, undefined, t177940->a, uint32_t(t177940->n)); keep(t177940); t177940r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t177932, NM(1606), SITE(115809), t177933, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t177942 = self; ({ const Value t177943[] = {k_78259, l_78277, ({ const Value t177944[] = {made(SHAPE(1578), {w_78274}), ({ const Value t177945[] = {w_78274, h4_78261, Value((-1.0))}; call(G.place32_2619, undefined, t177945, uint32_t(3)); })}; call(G.lookAt_2621, undefined, t177944, uint32_t(2)); }), ({ Value t177946 = G.FLOOR_3220; element(t177946, get(h4_78261, NM(9), SITE(115810))); }), get(h4_78261, NM(109), SITE(115811)), Value(8.0), stopNear_78281}; invoke(t177942, NM(342), SITE(115812), t177943, uint32_t(7)); }); });
(void)({ const Value t177947 = self; ({ const Value t177948[] = {k_78259, h4_78261, a2_78262, b_78263, Value(8.0), stopNear_78281}; invoke(t177947, NM(3020), SITE(115813), t177948, uint32_t(6)); }); });
for (Walk t177949(listed({Value((-1.0)), Value(1.0)})); t177949.next();) { Value side7_78372 = t177949.now();
for (Walk t177950(({ Value t177952 = G.LAMPS3_3221; element(t177952, get(h4_78261, NM(9), SITE(115814))); })); t177950.next();) { const Value t177951 = listOf(t177950.now()); Value z_78373 = element(t177951, 0.0); Value cell3_78374 = element(t177951, 1.0); Value part_78375 = element(t177951, 2.0);
{
Value Q_78376 = ({ const Value t177953[] = {w_78274, h4_78261, side7_78372}; call(G.place32_2619, undefined, t177953, uint32_t(3)); });
{ double i_78377 = (std::floor((num(a2_78262) / num(cell3_78374))) - 1.0);
for (; less(Value((i_78377 * num(cell3_78374))), b_78263, 0); (i_78377 = (i_78377 + 1.0))) {
{
double s0_78378 = ({ double t177955 = (i_78377 * num(cell3_78374)); (t177955 + Jmod((num(z_78373) * 7.0), num(cell3_78374))); }); double s1_78379 = (s0_78378 + (num(cell3_78374) * num(part_78375)));
if (((less(Value(s0_78378), a2_78262, 0) || less(Value(s0_78378), b_78263, 3)) || less(Value(s1_78379), get(h4_78261, NM(76), SITE(115815)), 1))) {
continue;
}
Value f3_78380 = ({ const Value t177956[] = {Value(s0_78378)}; call(F6_78266, undefined, t177956, uint32_t(1)); }); Value g_78381 = ({ const Value t177957[] = {Value(s1_78379)}; call(F6_78266, undefined, t177957, uint32_t(1)); }); Value m3_78382 = ({ const Value t177958[] = {Value(((s0_78378 + s1_78379) / 2.0))}; call(F6_78266, undefined, t177958, uint32_t(1)); }); Value o_78383 = Value(function(w13024, "o", 1, {side7_78372, z_78373, self}, 2)); double R3_78384 = (({ Value t177968 = ({ const Value t177959 = self; ({ const Value t177960[] = {h4_78261, f3_78380, ({ const Value t177961[] = {f3_78380}; call(o_78383, undefined, t177961, uint32_t(1)); })}; invoke(t177959, NM(217), SITE(115816), t177960, uint32_t(3)); }); }); Value t177969 = ({ const Value t177962 = self; ({ const Value t177963[] = {h4_78261, g_78381, ({ const Value t177964[] = {g_78381}; call(o_78383, undefined, t177964, uint32_t(1)); })}; invoke(t177962, NM(217), SITE(115817), t177963, uint32_t(3)); }); }); Jmin(Jmin(num(t177968), num(t177969)), num(({ const Value t177965 = self; ({ const Value t177966[] = {h4_78261, m3_78382, ({ const Value t177967[] = {m3_78382}; call(o_78383, undefined, t177967, uint32_t(1)); })}; invoke(t177965, NM(217), SITE(115818), t177966, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_78384 < 24.0)) {
continue;
}
(void)({ Q_78376; undefined; });
double wd_78385 = (1.5 + (num(z_78373) * 0.004)); double dn_78386 = 0.5; Value A3_78388 = f13025(f3_78380, pt_78267, o_78383, R3_78384); Value B12_78389 = f13025(g_78381, pt_78267, o_78383, R3_78384);
(void)({ const Value t177970 = L3_78265; ({ const Value t177971[] = {({ const Value t177972[] = {Value((-wd_78385)), Value(0.0)}; call(A3_78388, undefined, t177972, uint32_t(2)); }), ({ const Value t177973[] = {Value(wd_78385), Value(0.0)}; call(A3_78388, undefined, t177973, uint32_t(2)); }), ({ const Value t177974[] = {Value(wd_78385), Value(0.0)}; call(B12_78389, undefined, t177974, uint32_t(2)); }), ({ const Value t177975[] = {Value((-wd_78385)), Value(0.0)}; call(B12_78389, undefined, t177975, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t177970, NM(1606), SITE(115819), t177971, uint32_t(6)); }); });
(void)({ const Value t177976 = L3_78265; ({ const Value t177977[] = {({ const Value t177978[] = {Value((-wd_78385)), Value(0.0)}; call(A3_78388, undefined, t177978, uint32_t(2)); }), ({ const Value t177979[] = {Value(wd_78385), Value(0.0)}; call(A3_78388, undefined, t177979, uint32_t(2)); }), ({ const Value t177980[] = {Value(wd_78385), Value(dn_78386)}; call(A3_78388, undefined, t177980, uint32_t(2)); }), ({ const Value t177981[] = {Value((-wd_78385)), Value(dn_78386)}; call(A3_78388, undefined, t177981, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t177976, NM(1606), SITE(115820), t177977, uint32_t(6)); }); });
for (Walk t177982(listed({Value((-1.0)), Value(1.0)})); t177982.next();) { Value e_78397 = t177982.now();
(void)({ const Value t177983 = L3_78265; ({ const Value t177984[] = {({ const Value t177985[] = {Value((num(e_78397) * wd_78385)), Value(0.0)}; call(A3_78388, undefined, t177985, uint32_t(2)); }), ({ const Value t177986[] = {Value((num(e_78397) * wd_78385)), Value(0.0)}; call(B12_78389, undefined, t177986, uint32_t(2)); }), ({ const Value t177987[] = {Value((num(e_78397) * wd_78385)), Value(dn_78386)}; call(B12_78389, undefined, t177987, uint32_t(2)); }), ({ const Value t177988[] = {Value((num(e_78397) * wd_78385)), Value(dn_78386)}; call(A3_78388, undefined, t177988, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t177983, NM(1606), SITE(115821), t177984, uint32_t(6)); }); });
}
(void)({ const Value t177989 = L3_78265; ({ const Value t177990[] = {({ const Value t177991[] = {Value(((-wd_78385) - 0.5)), Value(dn_78386)}; call(A3_78388, undefined, t177991, uint32_t(2)); }), ({ const Value t177992[] = {Value((wd_78385 + 0.5)), Value(dn_78386)}; call(A3_78388, undefined, t177992, uint32_t(2)); }), ({ const Value t177993[] = {Value((wd_78385 + 0.5)), Value(dn_78386)}; call(B12_78389, undefined, t177993, uint32_t(2)); }), ({ const Value t177994[] = {Value(((-wd_78385) - 0.5)), Value(dn_78386)}; call(B12_78389, undefined, t177994, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t177989, NM(1606), SITE(115822), t177990, uint32_t(6)); }); });
for (Walk t177995(listed({listed({f3_78380, Value(0.0)}), listed({g_78381, Value(0.0)})})); t177995.next();) { const Value t177996 = listOf(t177995.now()); Value q2_78398 = element(t177996, 0.0); Value e_78399 = element(t177996, 1.0);
(void)({ const Value t177997 = L3_78265; ({ const Value t177998[] = {({ const Value t177999[] = {q2_78398, Value((num(({ const Value t178000[] = {q2_78398}; call(o_78383, undefined, t178000, uint32_t(1)); })) - 0.15)), Value(R3_78384)}; call(pt_78267, undefined, t177999, uint32_t(3)); }), ({ const Value t178001[] = {q2_78398, add(({ const Value t178002[] = {q2_78398}; call(o_78383, undefined, t178002, uint32_t(1)); }), Value(0.15)), Value(R3_78384)}; call(pt_78267, undefined, t178001, uint32_t(3)); }), ({ const Value t178003[] = {q2_78398, add(({ const Value t178004[] = {q2_78398}; call(o_78383, undefined, t178004, uint32_t(1)); }), Value(0.15)), Value((R3_78384 + 12.0))}; call(pt_78267, undefined, t178003, uint32_t(3)); }), ({ const Value t178005[] = {q2_78398, Value((num(({ const Value t178006[] = {q2_78398}; call(o_78383, undefined, t178006, uint32_t(1)); })) - 0.15)), Value((R3_78384 + 12.0))}; call(pt_78267, undefined, t178005, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t177997, NM(1606), SITE(115823), t177998, uint32_t(6)); }); });
}
double D9_78390 = (26.0 + (num(z_78373) * 0.06)); Value col_78391 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_78392 = (D9_78390 * 0.24);
(void)({ const Value t178007 = self; ({ const Value t178008[] = {({ const Value t178009[] = {Value(0.0), Value(0.0)}; call(A3_78388, undefined, t178009, uint32_t(2)); }), ({ const Value t178010[] = {Value(0.0), Value(0.0)}; call(B12_78389, undefined, t178010, uint32_t(2)); }), ({ const Value t178011 = f13025(g_78381, pt_78267, o_78383, R3_78384); ({ const Value t178012[] = {Value(0.0), Value((-D9_78390))}; call(t178011, undefined, t178012, uint32_t(2)); }); }), ({ const Value t178013 = f13025(f3_78380, pt_78267, o_78383, R3_78384); ({ const Value t178014[] = {Value(0.0), Value((-D9_78390))}; call(t178013, undefined, t178014, uint32_t(2)); }); }), col_78391, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t178007, NM(817), SITE(115824), t178008, uint32_t(9)); }); });
for (Walk t178015(listed({A3_78388, B12_78389})); t178015.next();) { Value q2_78400 = t178015.now();
(void)({ const Value t178016 = self; ({ const Value t178017[] = {({ const Value t178018[] = {Value((-wd_78385)), Value(0.0)}; call(q2_78400, undefined, t178018, uint32_t(2)); }), ({ const Value t178019[] = {Value(wd_78385), Value(0.0)}; call(q2_78400, undefined, t178019, uint32_t(2)); }), ({ const Value t178020[] = {Value((wd_78385 + X_78392)), Value((-D9_78390))}; call(q2_78400, undefined, t178020, uint32_t(2)); }), ({ const Value t178021[] = {Value(((-wd_78385) - X_78392)), Value((-D9_78390))}; call(q2_78400, undefined, t178021, uint32_t(2)); }), col_78391, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t178016, NM(817), SITE(115825), t178017, uint32_t(9)); }); });
}
if (truthy(fine_78271)) {
(void)({ const Value t178022 = get(out9_78272, NM(226), SITE(115826)); ({ const Value t178023[] = {made(SHAPE(1919), {({ const Value t178024 = f13025(m3_78382, pt_78267, o_78383, R3_78384); ({ const Value t178025[] = {Value(0.0), Value((-1.0))}; call(t178024, undefined, t178025, uint32_t(2)); }); }), Value((13.0 + (num(z_78373) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t178022, NM(5), SITE(115827), t178023, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t178026 = self; ({ const Value t178027[] = {k_78259, h4_78261, l_78277, a2_78262, b_78263, Value(11.0)}; invoke(t178026, NM(74), SITE(115828), t178027, uint32_t(6)); }); });
return undefined;
}
// function 102653
Value w13105(const Call& c) { (void)c;   const Value h4_78808 = c.fn->held_()[0];  Value s2_78823 = c[0]; 
return Value((less(s2_78823, add(get(h4_78808, NM(75), SITE(116176)), Value(18.0)), 1) && less(s2_78823, Value((num(get(h4_78808, NM(76), SITE(116177))) - 18.0)), 0)));
}
// drop 102872
Value w13166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(104), SITE(116427)))) {
(void)({ const Value t178931 = get(get(self, NM(1284), SITE(116428)), NM(286), SITE(116429)); ({ const Value t178932[] = {get(self, NM(104), SITE(116430))}; invoke(t178931, NM(910), SITE(116431), t178932, uint32_t(1)); }); });
}
(void)({ const Value t178933 = null; set(self, NM(104), t178933, SITE(116432)); t178933; });
return undefined;
}
// inside8 103207
Value w13216(const Call& c) { (void)c;     Value p_79364 = c[0]; Value x_79365 = c[1]; Value y_79366 = c[2]; 
bool q2_79367 = false;
{ double i_79368 = 0.0; double j_79369 = (num(lengthOf(p_79364, SITE(116854))) - 1.0);
for (; ({ double t179348 = i_79368; less(Value(t179348), lengthOf(p_79364, SITE(116855)), 0); }); (void)(j_79369 = ({ const double t179346 = i_79368; i_79368 = (t179346 + 1.0); t179346; }))) {
if ((({ bool t179349 = less(element(element(p_79364, i_79368), 1.0), y_79366, 1); !(t179349 == less(element(element(p_79364, j_79369), 1.0), y_79366, 1)); }) && less(x_79365, ({ double t179354 = ({ double t179353 = ({ double t179351 = ({ Value t179350 = element(element(p_79364, j_79369), 0.0); (num(t179350) - num(element(element(p_79364, i_79368), 0.0))); }); (t179351 * (num(y_79366) - num(element(element(p_79364, i_79368), 1.0)))); }); (t179353 / ({ Value t179352 = element(element(p_79364, j_79369), 1.0); (num(t179352) - num(element(element(p_79364, i_79368), 1.0))); })); }); add(Value(t179354), element(element(p_79364, i_79368), 0.0)); }), 0))) {
(void)(q2_79367 = !q2_79367);
}
} }
return Value(q2_79367);
}
// canopy2 105875
Value w13324(const Call& c) { (void)c;      
Value c2_79706 = ({ const Value t180200 = global(NM(31), SITE(117411)); ({ const Value t180201[] = {TX(310)}; invoke(t180200, NM(604), SITE(117412), t180201, uint32_t(1)); }); });
(void)({ const double t180203 = ({ const double t180202 = 256.0; set(c2_79706, NM(344), Value(t180202), SITE(117413)); t180202; }); set(c2_79706, NM(51), Value(t180203), SITE(117414)); t180203; });
Value x_79707 = ({ const Value t180204 = c2_79706; ({ const Value t180205[] = {TX(311)}; invoke(t180204, NM(605), SITE(117415), t180205, uint32_t(1)); }); }); double n3_79708 = 12.0;
{ double i_79710 = 0.0;
for (; (i_79710 < n3_79708); (i_79710 = (i_79710 + 1.0))) {
{
double a2_79711 = (((i_79710 / n3_79708) * M_PI) * 2.0); double b_79712 = ((((i_79710 + 1.0) / n3_79708) * M_PI) * 2.0);
(void)({ const Value t180207 = x_79707; invoke(t180207, NM(141), SITE(117416), nullptr, uint32_t(0)); });
(void)({ const Value t180208 = x_79707; ({ const Value t180209[] = {Value((128.0 + (std::cos(a2_79711) * 14.0))), Value((128.0 + (std::sin(a2_79711) * 14.0)))}; invoke(t180208, NM(148), SITE(117417), t180209, uint32_t(2)); }); });
(void)({ const Value t180210 = x_79707; ({ const Value t180211[] = {Value((128.0 + (std::cos(a2_79711) * 118.0))), Value((128.0 + (std::sin(a2_79711) * 118.0)))}; invoke(t180210, NM(147), SITE(117418), t180211, uint32_t(2)); }); });
double e_79713 = ((a2_79711 + b_79712) / 2.0);
(void)({ const Value t180212 = x_79707; ({ const Value t180213[] = {Value((128.0 + (std::cos(e_79713) * 110.0))), Value((128.0 + (std::sin(e_79713) * 110.0))), Value((128.0 + (std::cos(b_79712) * 118.0))), Value((128.0 + (std::sin(b_79712) * 118.0)))}; invoke(t180212, NM(329), SITE(117419), t180213, uint32_t(4)); }); });
(void)({ const Value t180214 = x_79707; ({ const Value t180215[] = {Value((128.0 + (std::cos(b_79712) * 14.0))), Value((128.0 + (std::sin(b_79712) * 14.0)))}; invoke(t180214, NM(147), SITE(117420), t180215, uint32_t(2)); }); });
(void)({ const Value t180216 = x_79707; invoke(t180216, NM(146), SITE(117421), nullptr, uint32_t(0)); });
(void)({ const Value t180217 = (truthy(double(i32(i_79710) & i32(1.0))) ? TX(8524) : TX(8525)); set(x_79707, NM(49), t180217, SITE(117422)); t180217; });
(void)({ const Value t180218 = x_79707; invoke(t180218, NM(143), SITE(117423), nullptr, uint32_t(0)); });
(void)({ const Value t180219 = TX(8526); set(x_79707, NM(140), t180219, SITE(117424)); t180219; });
(void)({ const double t180220 = 2.0; set(x_79707, NM(144), Value(t180220), SITE(117425)); t180220; });
(void)({ const Value t180221 = x_79707; invoke(t180221, NM(145), SITE(117426), nullptr, uint32_t(0)); });
}
} }
Value g_79709 = ({ const Value t180222 = x_79707; ({ const Value t180223[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t180222, NM(244), SITE(117427), t180223, uint32_t(6)); }); });
(void)({ const Value t180224 = g_79709; ({ const Value t180225[] = {Value(0.0), TX(1434)}; invoke(t180224, NM(234), SITE(117428), t180225, uint32_t(2)); }); });
(void)({ const Value t180226 = g_79709; ({ const Value t180227[] = {Value(1.0), TX(8527)}; invoke(t180226, NM(234), SITE(117429), t180227, uint32_t(2)); }); });
(void)({ const Value t180228 = TX(8528); set(x_79707, NM(281), t180228, SITE(117430)); t180228; });
(void)({ const Value t180229 = g_79709; set(x_79707, NM(49), t180229, SITE(117431)); t180229; });
(void)({ const Value t180230 = x_79707; ({ const Value t180231[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t180230, NM(243), SITE(117432), t180231, uint32_t(4)); }); });
(void)({ const Value t180232 = TX(99); set(x_79707, NM(281), t180232, SITE(117433)); t180232; });
(void)({ const Value t180233 = TX(8529); set(x_79707, NM(49), t180233, SITE(117434)); t180233; });
(void)({ const Value t180234 = x_79707; ({ const Value t180235[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t180234, NM(243), SITE(117435), t180235, uint32_t(4)); }); });
return c2_79706;
}
// florida 106183
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K_79751 = c[0]; Value n3_79752 = c[1]; Value l_79753 = restArgs(c, 2); 
return ({ Arr* t180267 = array(2); t180267->push(K_79751); spread(t180267, l_79753); const Value t180267r = call(G.skyline3_5956, undefined, t180267->a, uint32_t(t180267->n)); keep(t180267); t180267r; });
}
// ditch 106261
Value w13346(const Call& c) { (void)c;     Value w_79767 = c[0]; Value X_79768 = c[1]; 
return Value(((equal(get(get(w_79767, NM(63), SITE(117488)), NM(1), SITE(117489)), TX(10)) && !truthy(get(w_79767, NM(71), SITE(117490)))) && (less(({ const Value t180278 = w_79767; ({ const Value t180279[] = {X_79768, Value(function(w13347, "", 1, {}, 2))}; invoke(t180278, NM(274), SITE(117491), t180279, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t180280 = w_79767; ({ const Value t180281[] = {X_79768, Value(function(w13348, "", 1, {}, 2))}; invoke(t180280, NM(274), SITE(117492), t180281, uint32_t(2)); }); }), Value(0.6), 1))));
}
// right 106531
Value w13372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79849 = c[0]; Value z_79850 = c[1]; 
Value h4_79851 = ({ const Value t180543 = self; ({ const Value t180544[] = {X_79849, z_79850}; invoke(t180543, NM(3056), SITE(117726), t180544, uint32_t(2)); }); });
return (truthy(get(get(self, NM(30), SITE(117728)), NM(71), SITE(117729))) ? ({ const Value t180545 = self; ({ const Value t180546[] = {X_79849, Value((num(z_79850) - 45.0)), h4_79851}; invoke(t180545, NM(3053), SITE(117727), t180546, uint32_t(3)); }); }) : h4_79851);
}
// leafy 106643
Value w13390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_79964 = c[0]; Value z_79965 = c[1]; Value side7_79966 = c[2]; 
if (((equal(get(get(get(self, NM(30), SITE(117855)), NM(63), SITE(117856)), NM(1), SITE(117857)), TX(644)) || equal(get(get(get(self, NM(30), SITE(117858)), NM(63), SITE(117859)), NM(1), SITE(117860)), TX(19))) && less(({ const Value t180722 = get(self, NM(30), SITE(117861)); ({ const Value t180723[] = {X_79964, Value(function(w13391, "", 1, {}, 2))}; invoke(t180722, NM(274), SITE(117862), t180723, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3600(self, X_79964, z_79965, side7_79966);
}
const Value t180726 = listOf(({ const Value t180724 = get(self, NM(30), SITE(117863)); ({ const Value t180725[] = {X_79964}; invoke(t180724, NM(379), SITE(117864), t180725, uint32_t(1)); }); })); Value a2_79967 = element(t180726, 0.0); Value b_79968 = element(t180726, 1.0); Value t_79969 = element(t180726, 2.0); Value A3_79970 = get(element(get(get(self, NM(63), SITE(117865)), NM(351), SITE(117866)), a2_79967), NM(636), SITE(117867)); Value B12_79971 = get(element(get(get(self, NM(63), SITE(117868)), NM(351), SITE(117869)), b_79968), NM(636), SITE(117870)); Value F6_79972 = (less(t_79969, Value(0.5), 0) ? ({ const Value t180727 = A3_79970; truthy(t180727) ? t180727 : B12_79971; }) : ({ const Value t180728 = B12_79971; truthy(t180728) ? t180728 : A3_79970; }));
return (truthy(F6_79972) ? ({ const Value t180729 = self; ({ const Value t180730[] = {element(F6_79972, 2.0)}; invoke(t180729, NM(921), SITE(117871), t180730, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 106674
Value w13410(const Call& c) { (void)c;     Value g_80042 = c[0]; 
return Value(less(get(g_80042, NM(88), SITE(118255)), Value(420.0), 2));
}
// function 106806
Value w13429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_79981 = c.fn->held_()[0]; const Value sm_80083 = c.fn->held_()[1]; const double s0_80089 = num(c.fn->held_()[2]); const double S03_79983 = num(c.fn->held_()[3]); const Value LG_80003 = c.fn->held_()[4]; Box* i_80074 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_80137 = c[0]; 
return listed({Value((({ double t181219 = ((({ Value t181218 = ({ const Value t181212[] = {get(get(w_79981, NM(63), SITE(118359)), NM(1), SITE(118360)), ({ Value t181214; t181214 = ({ const Value t181217 = element(({ const Value t181215 = get(self, NM(63), SITE(118361)); ({ const Value t181216[] = {Value((num(sm_80083) - 1.0)), add(sm_80083, Value(1.0))}; invoke(t181215, NM(1340), SITE(118362), t181216, uint32_t(2)); }); }), 0.0); if (t181217.none()) goto L181213; get(t181217, NM(9), SITE(118363)); }); L181213: t181214; })}; call(G.soilOf2_1436, undefined, t181212, uint32_t(2)); }); !equal(t181218, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_80089); (t181219 - num(get(e_80137, NM(64), SITE(118364)))); }) + S03_79983)), Value(({ Value t181220 = get(e_80137, NM(167), SITE(118365)); (num(t181220) - num(get(element(LG_80003, i_80074->v), NM(186), SITE(118366)))); }))});
}
// function 107389
Value w13552(const Call& c) { (void)c;   const Value i_80774 = c.fn->held_()[0];  Value K_80809 = c[0]; 
return (truthy(get(i_80774, NM(498), SITE(119726))) ? ({ const Value t182555 = K_80809; ({ const Value t182556[] = {get(i_80774, NM(92), SITE(119722))}; invoke(t182555, NM(1350), SITE(119723), t182556, uint32_t(1)); }); }) : ({ const Value t182557 = K_80809; ({ const Value t182558[] = {get(i_80774, NM(92), SITE(119724)), Value(function(w13553, "", 0, {}, 2))}; invoke(t182557, NM(359), SITE(119725), t182558, uint32_t(2)); }); }));
}
// wall4 107653
Value f13590(Value a3_81073, Value b_81074, Value ha_81075, Value hb_81076, Value V3_81052, Value lean5_81047) { 
for (Walk t182894(listed({listed({a3_81073, Value(0.0)}), listed({b_81074, Value(0.0)}), listed({b_81074, hb_81076}), listed({a3_81073, Value(0.0)}), listed({b_81074, hb_81076}), listed({a3_81073, ha_81075})})); t182894.next();) { const Value t182895 = listOf(t182894.now()); Value q2_81077 = element(t182895, 0.0); Value y_81078 = element(t182895, 1.0);
(void)({ const Value t182896 = V3_81052; ({ Arr* t182897 = array(6); spread(t182897, q2_81077); t182897->push(Value((-1.0))); t182897->push(Value((-1.0))); t182897->push(Value(0.0)); t182897->push(y_81078); spread(t182897, lean5_81047); const Value t182897r = invoke(t182896, NM(5), SITE(120068), t182897->a, uint32_t(t182897->n)); keep(t182897); t182897r; }); });
}
return undefined;
}
// need3 109342
double f13684(double q2_81532, Value b2_81533, Value h4_81525, Value y02_81527) { 
double a3_81534 = (-9.0);
{ double i_81535 = 3.0;
for (; ({ double t184000 = i_81535; less(Value(t184000), lengthOf(get(h4_81525, NM(383), SITE(121143)), SITE(121144)), 0); }); (i_81535 = (i_81535 + 1.0))) {
(void)(a3_81534 = ({ double t184003 = a3_81534; Jmax(t184003, (num(({ double t184002 = (q2_81532 * num(add(Value((i_81535 * 0.05)), b2_81533))); add(Value(t184002), ({ Value t184001 = get(h4_81525, NM(383), SITE(121145)); element(t184001, i_81535); })); })) - num(y02_81527))); }));
} }
return a3_81534;
}
// nose 110371
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81801 = c[0]; 
(void)({ const Value t184903 = P14_81801; ({ const Value t184904[] = {({ const Value t184905[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3451, undefined, t184905, uint32_t(4)); }), TX(1415), Value(0.28)}; invoke(t184903, NM(166), SITE(121404), t184904, uint32_t(3)); }); });
Value c2_81802 = ({ const Value t184906[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3450, undefined, t184906, uint32_t(8)); });
(void)({ const Value t184907 = P14_81801; ({ const Value t184908[] = {c2_81802, TX(1437)}; invoke(t184907, NM(166), SITE(121405), t184908, uint32_t(2)); }); });
(void)({ const Value t184909 = P14_81801; ({ const Value t184910[] = {c2_81802, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3459, Value(0.5)}), listed({Value(0.3), G.SH_3459, Value(0.0)})})}; invoke(t184909, NM(201), SITE(121406), t184910, uint32_t(4)); }); });
(void)({ const Value t184911 = P14_81801; ({ const Value t184912[] = {c2_81802, Value(0.6), TX(2484), Value(0.6)}; invoke(t184911, NM(168), SITE(121407), t184912, uint32_t(4)); }); });
Value a2_81803 = ({ const Value t184913[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3453, undefined, t184913, uint32_t(7)); });
(void)({ const Value t184914 = P14_81801; ({ const Value t184915[] = {a2_81803, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.14), TX(1437)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t184914, NM(201), SITE(121408), t184915, uint32_t(4)); }); });
(void)({ const Value t184916 = P14_81801; ({ const Value t184917[] = {({ const Value t184918[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3453, undefined, t184918, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(1.0), TX(1415), Value(0.25)})})}; invoke(t184916, NM(201), SITE(121409), t184917, uint32_t(4)); }); });
(void)({ const Value t184919 = P14_81801; ({ const Value t184920[] = {a2_81803, Value(0.5), TX(2484), Value(0.5)}; invoke(t184919, NM(168), SITE(121410), t184920, uint32_t(4)); }); });
(void)({ const Value t184921[] = {P14_81801, ({ const Value t184922[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3451, undefined, t184922, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3494, undefined, t184921, uint32_t(5)); });
(void)({ Value t184923 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4418(P14_81801, t184923, TX(35), made(SHAPE(1993), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t184924 = P14_81801; ({ const Value t184925[] = {({ const Value t184926[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3453, undefined, t184926, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.5), TX(1346), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t184924, NM(201), SITE(121411), t184925, uint32_t(4)); }); });
(void)({ const Value t184927[] = {P14_81801, Value(90.0)}; call(G.vanface_3504, undefined, t184927, uint32_t(2)); });
(void)({ const Value t184928[] = {P14_81801, ({ const Value t184929[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184929, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3476, undefined, t184928, uint32_t(4)); });
(void)({ const Value t184930[] = {P14_81801, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2503), Value(0.8), Value(1.6)}; call(G.slats_3475, undefined, t184930, uint32_t(9)); });
(void)({ const Value t184931[] = {P14_81801, Value(38.0), Value(70.0), TX(2489), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6335, undefined, t184931, uint32_t(7)); });
(void)({ const Value t184932[] = {P14_81801, Value(56.0), TX(1813)}; call(G.plate4_6336, undefined, t184932, uint32_t(3)); });
(void)({ const Value t184933 = P14_81801; ({ const Value t184934[] = {({ const Value t184935[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3451, undefined, t184935, uint32_t(5)); }), TX(1417)}; invoke(t184933, NM(76), SITE(121412), t184934, uint32_t(2)); }); });
return undefined;
}
// back 110576
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81844 = c[0]; 
(void)({ const Value t185150 = P14_81844; ({ const Value t185151[] = {({ const Value t185152[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3451, undefined, t185152, uint32_t(4)); }), TX(1415), Value(0.35)}; invoke(t185150, NM(166), SITE(121468), t185151, uint32_t(3)); }); });
(void)({ const Value t185153[] = {P14_81844, ({ const Value t185154[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3453, undefined, t185154, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3494, undefined, t185153, uint32_t(5)); });
(void)({ const Value t185155 = P14_81844; ({ const Value t185156[] = {({ const Value t185157[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3453, undefined, t185157, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t185155, NM(166), SITE(121469), t185156, uint32_t(3)); }); });
(void)({ const Value t185158[] = {P14_81844, ({ const Value t185159[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3451, undefined, t185159, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3494, undefined, t185158, uint32_t(5)); });
(void)({ const Value t185160[] = {P14_81844, ({ const Value t185161[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3451, undefined, t185161, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3494, undefined, t185160, uint32_t(5)); });
(void)({ const Value t185162 = P14_81844; ({ const Value t185163[] = {({ const Value t185164[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3451, undefined, t185164, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t185162, NM(168), SITE(121470), t185163, uint32_t(4)); }); });
(void)({ const Value t185165 = P14_81844; ({ const Value t185166[] = {({ const Value t185167[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3451, undefined, t185167, uint32_t(5)); }), TX(2489)}; invoke(t185165, NM(166), SITE(121471), t185166, uint32_t(2)); }); });
(void)({ const Value t185168[] = {P14_81844, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8632), Value(true), Value(1.4)}; call(G.lam_6332, undefined, t185168, uint32_t(5)); });
(void)({ const Value t185169[] = {P14_81844, Value(34.0), Value(47.0), TX(2503), Value(73.0), Value(64.0)}; call(G.bump2_6335, undefined, t185169, uint32_t(6)); });
(void)({ const Value t185170 = P14_81844; ({ const Value t185171[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t185170, NM(547), SITE(121472), t185171, uint32_t(4)); }); });
(void)({ const Value t185172 = P14_81844; ({ const Value t185173[] = {({ const Value t185174[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3451, undefined, t185174, uint32_t(5)); }), G.KEI_3470}; invoke(t185172, NM(166), SITE(121473), t185173, uint32_t(2)); }); });
(void)({ const Value t185175 = P14_81844; ({ const Value t185176[] = {TX(1412), ({ const Value t185177[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3451, undefined, t185177, uint32_t(5)); })}; invoke(t185175, NM(225), SITE(121474), t185176, uint32_t(2)); }); });
return undefined;
}
// function 110739
Value w13795(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81864 = c.fn->held_()[0];   
for (Walk t185416(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t185416.next();) { Value x_81866 = t185416.now();
(void)({ const Value t185417 = P14_81864; ({ const Value t185418[] = {({ const Value t185419[] = {x_81866, Value(210.0), add(x_81866, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3451, undefined, t185419, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t185417, NM(166), SITE(121542), t185418, uint32_t(3)); }); });
}
return undefined;
}
// nose 111018
Value w13817(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81910 = c[0]; 
Value s2_81911 = ({ const Value t185676[] = {P14_81910, made(SHAPE(649), {TX(32)})}; call(G.drv_3463, undefined, t185676, uint32_t(2)); });
(void)({ const Value t185677 = P14_81910; ({ const Value t185678[] = {({ const Value t185679[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3453, undefined, t185679, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t185677, NM(201), SITE(121615), t185678, uint32_t(4)); }); });
(void)({ const Value t185680 = P14_81910; ({ const Value t185681[] = {({ const Value t185682[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_3453, undefined, t185682, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.7)}; invoke(t185680, NM(168), SITE(121616), t185681, uint32_t(4)); }); });
(void)({ const Value t185683[] = {P14_81910, ({ const Value t185684[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3451, undefined, t185684, uint32_t(4)); }), Value(function(w13818, "", 0, {P14_81910, s2_81911}, 2))}; call(G.inside9_3458, undefined, t185683, uint32_t(3)); });
(void)({ const Value t185685 = P14_81910; ({ const Value t185686[] = {({ const Value t185687[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3453, undefined, t185687, uint32_t(5)); }), Value(2.4), TX(2489), Value(1.0)}; invoke(t185685, NM(168), SITE(121617), t185686, uint32_t(4)); }); });
(void)({ const Value t185688 = P14_81910; ({ const Value t185689[] = {({ const Value t185690[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_3453, undefined, t185690, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t185688, NM(166), SITE(121618), t185689, uint32_t(3)); }); });
Value g_81912 = ({ const Value t185691[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3451, undefined, t185691, uint32_t(5)); });
(void)({ const Value t185692[] = {P14_81910, g_81912, Value(78.0), Value(112.0)}; call(G.hole2_3476, undefined, t185692, uint32_t(4)); });
(void)({ const Value t185693[] = {P14_81910, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2503), Value(0.8), Value(1.6)}; call(G.slats_3475, undefined, t185693, uint32_t(9)); });
(void)f4397(P14_81910, TX(173), Value(54.0), 96.0, 9.4, TX(2489), undefined);
(void)({ const Value t185694[] = {P14_81910, Value(77.0), Value(4.0), listed({listed({TX(1839), Value(102.0)})})}; call(G.discs_3513, undefined, t185694, uint32_t(4)); });
(void)({ const Value t185695 = P14_81910; ({ const Value t185696[] = {({ const Value t185697[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3451, undefined, t185697, uint32_t(5)); }), TX(2489)}; invoke(t185695, NM(166), SITE(121619), t185696, uint32_t(2)); }); });
(void)({ const Value t185698 = P14_81910; ({ const Value t185699[] = {({ const Value t185700[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3451, undefined, t185700, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t185698, NM(201), SITE(121620), t185699, uint32_t(4)); }); });
(void)({ const Value t185701 = P14_81910; ({ const Value t185702[] = {TX(8667), Value(3.4), TX(2489), Value(1.0)}; invoke(t185701, NM(168), SITE(121621), t185702, uint32_t(4)); }); });
(void)({ const Value t185703 = P14_81910; ({ const Value t185704[] = {({ const Value t185705[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3452, undefined, t185705, uint32_t(3)); }), TX(2489)}; invoke(t185703, NM(76), SITE(121622), t185704, uint32_t(2)); }); });
(void)({ const Value t185706 = P14_81910; ({ const Value t185707[] = {({ const Value t185708[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3452, undefined, t185708, uint32_t(3)); }), TX(1579), Value(0.8)}; invoke(t185706, NM(76), SITE(121623), t185707, uint32_t(3)); }); });
(void)({ const Value t185709[] = {P14_81910, Value(58.0), TX(1813)}; call(G.plate4_6336, undefined, t185709, uint32_t(3)); });
(void)({ const Value t185710[] = {P14_81910, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2489)}; call(G.ears2_3467, undefined, t185710, uint32_t(6)); });
return undefined;
}
// function 111242
Value w13837(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81947 = c.fn->held_()[0];   
for (Walk t186008(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t186008.next();) { Value x_81949 = t186008.now();
(void)({ const Value t186009 = P14_81947; ({ const Value t186010[] = {({ const Value t186011[] = {Value((num(x_81949) - 15.0)), Value(120.0), add(x_81949, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3451, undefined, t186011, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t186009, NM(166), SITE(121708), t186010, uint32_t(3)); }); });
}
(void)({ const Value t186012 = P14_81947; ({ const Value t186013[] = {({ const Value t186014[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3451, undefined, t186014, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t186012, NM(166), SITE(121709), t186013, uint32_t(3)); }); });
return undefined;
}
// keip 111330
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81964 = c[0]; Value y_81965 = c[1]; Value t186132 = c[2]; if (t186132.undef()) t186132 = Value(0.0); Value x_81966 = t186132; 
return ({ const Value t186133[] = {P14_81964, y_81965, TX(2500), x_81966, G.KEI_3470}; call(G.plate4_6336, undefined, t186133, uint32_t(5)); });
}
// first 112296
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82121 = c[0]; Value back4_82122 = c[1]; 
if (!truthy(back4_82122)) {
{
Value v_82123 = ({ const Value t186937[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3450, undefined, t186937, uint32_t(6)); });
(void)({ const Value t186938 = P14_82121; ({ const Value t186939[] = {v_82123, TX(1414)}; invoke(t186938, NM(166), SITE(121980), t186939, uint32_t(2)); }); });
(void)({ const Value t186940 = P14_82121; ({ const Value t186941[] = {v_82123, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.3), TX(1558), Value(0.5)}), listed({Value(0.5), TX(1415), Value(0.25)}), listed({Value(0.75), TX(1558), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t186940, NM(201), SITE(121981), t186941, uint32_t(4)); }); });
(void)({ const Value t186942 = P14_82121; ({ const Value t186943[] = {v_82123, Value(0.8), TX(1415), Value(0.6)}; invoke(t186942, NM(168), SITE(121982), t186943, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 112799
Value w13959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82230 = c[0]; 
(void)({ Value t187499 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f4418(P14_82230, t187499, TX(35), made(SHAPE(2013), {Value(0.01), Value(218.0), Value(1.05), Value(0.0), Value(0.0), Value(2.6)})); });
(void)({ const Value t187500 = P14_82230; ({ const Value t187501[] = {TX(8760), Value(1.4), TX(1415), Value(0.9)}; invoke(t187500, NM(168), SITE(122153), t187501, uint32_t(4)); }); });
(void)({ const Value t187502 = P14_82230; ({ const Value t187503[] = {({ const Value t187504[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx_3451, undefined, t187504, uint32_t(5)); }), TX(1415)}; invoke(t187502, NM(76), SITE(122154), t187503, uint32_t(2)); }); });
(void)({ const Value t187505 = P14_82230; ({ const Value t187506[] = {({ const Value t187507[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx_3451, undefined, t187507, uint32_t(5)); }), TX(1579), Value(0.8)}; invoke(t187505, NM(76), SITE(122155), t187506, uint32_t(3)); }); });
(void)f4443(P14_82230);
(void)f4442(P14_82230, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t187508 = P14_82230; ({ const Value t187509[] = {({ const Value t187510[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx_3451, undefined, t187510, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t187508, NM(166), SITE(122156), t187509, uint32_t(2)); }); });
(void)({ const Value t187511 = P14_82230; ({ const Value t187512[] = {({ const Value t187513[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx_3451, undefined, t187513, uint32_t(5)); }), TX(1437)}; invoke(t187511, NM(76), SITE(122157), t187512, uint32_t(2)); }); });
Value h4_82231 = ({ const Value t187514[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_3450, undefined, t187514, uint32_t(6)); });
(void)({ const Value t187515 = P14_82230; ({ const Value t187516[] = {h4_82231, TX(1437)}; invoke(t187515, NM(166), SITE(122158), t187516, uint32_t(2)); }); });
(void)({ const Value t187517 = P14_82230; ({ const Value t187518[] = {h4_82231, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.4), G.SH_3459, Value(0.0)}), listed({Value(0.8), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t187517, NM(201), SITE(122159), t187518, uint32_t(4)); }); });
(void)({ const Value t187519 = P14_82230; ({ const Value t187520[] = {h4_82231, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(0.2), G.SH_3459, Value(0.0)}), listed({Value(0.8), G.SH_3459, Value(0.0)}), listed({Value(1.0), G.SH_3459, Value(0.4)})})}; invoke(t187519, NM(1774), SITE(122160), t187520, uint32_t(4)); }); });
(void)({ const Value t187521 = P14_82230; ({ const Value t187522[] = {h4_82231, Value(0.6), TX(2484), Value(0.7)}; invoke(t187521, NM(168), SITE(122161), t187522, uint32_t(4)); }); });
Value g_82232 = ({ const Value t187523[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan2_3453, undefined, t187523, uint32_t(5)); });
(void)({ const Value t187524[] = {P14_82230, g_82232, Value(82.0), Value(144.0)}; call(G.hole2_3476, undefined, t187524, uint32_t(4)); });
(void)({ const Value t187525[] = {P14_82230, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(2503), Value(0.6), Value(0.9)}; call(G.slats_3475, undefined, t187525, uint32_t(9)); });
(void)({ const Value t187526 = P14_82230; ({ const Value t187527[] = {g_82232, Value(0.7), TX(1415), Value(0.7)}; invoke(t187526, NM(168), SITE(122162), t187527, uint32_t(4)); }); });
(void)f4398(P14_82230, ({ const Value t187528[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_3450, undefined, t187528, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t187529 = P14_82230; ({ const Value t187530[] = {TX(1839), ({ const Value t187531[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx_3451, undefined, t187531, uint32_t(5)); })}; invoke(t187529, NM(225), SITE(122163), t187530, uint32_t(2)); }); });
Value w_82233 = ({ const Value t187532[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx_3451, undefined, t187532, uint32_t(5)); });
(void)({ const Value t187533 = P14_82230; ({ const Value t187534[] = {w_82233, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t187533, NM(166), SITE(122164), t187534, uint32_t(2)); }); });
{ double x_82234 = (-24.0);
for (; (x_82234 < 30.0); (void)(x_82234 = (x_82234 + 8.0))) {
(void)({ const Value t187536 = P14_82230; ({ const Value t187537[] = {glue({TX(1626), Value(x_82234), TX(8761), Value(x_82234), TX(8762)}), Value(0.9), TX(1415), Value(0.6)}; invoke(t187536, NM(168), SITE(122165), t187537, uint32_t(4)); }); });
} }
(void)({ const Value t187538 = P14_82230; ({ const Value t187539[] = {w_82233, Value(0.6), TX(1415), Value(0.7)}; invoke(t187538, NM(168), SITE(122166), t187539, uint32_t(4)); }); });
(void)({ const Value t187540 = P14_82230; ({ const Value t187541[] = {({ const Value t187542[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx_3451, undefined, t187542, uint32_t(5)); }), TX(2489)}; invoke(t187540, NM(166), SITE(122167), t187541, uint32_t(2)); }); });
(void)({ const Value t187543 = P14_82230; ({ const Value t187544[] = {({ const Value t187545[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx_3451, undefined, t187545, uint32_t(5)); }), TX(2503)}; invoke(t187543, NM(166), SITE(122168), t187544, uint32_t(2)); }); });
(void)({ const Value t187546[] = {P14_82230, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_3496, undefined, t187546, uint32_t(7)); });
return undefined;
}
// nose 113626
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82395 = c[0]; 
(void)({ Value t188640 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4418(P14_82395, t188640, TX(35), made(SHAPE(651), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_82396 = ({ const Value t188641[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan2_3453, undefined, t188641, uint32_t(7)); });
(void)({ const Value t188642 = P14_82395; ({ const Value t188643[] = {d_82396, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t188642, NM(166), SITE(122552), t188643, uint32_t(2)); }); });
(void)({ const Value t188644[] = {P14_82395, TX(173), ({ const Value t188645[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3451, undefined, t188645, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188644, uint32_t(3)); });
(void)({ const Value t188646[] = {P14_82395, TX(1839), ({ const Value t188647[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3451, undefined, t188647, uint32_t(5)); })}; call(G.strip2_3568, undefined, t188646, uint32_t(3)); });
(void)({ const Value t188648[] = {P14_82395, Value(25.0), Value(48.0), TX(2503), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6335, undefined, t188648, uint32_t(7)); });
(void)({ const Value t188649 = P14_82395; ({ const Value t188650[] = {({ const Value t188651[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3451, undefined, t188651, uint32_t(5)); }), TX(2534)}; invoke(t188649, NM(166), SITE(122553), t188650, uint32_t(2)); }); });
(void)({ const Value t188652 = P14_82395; ({ const Value t188653[] = {({ const Value t188654[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3452, undefined, t188654, uint32_t(3)); }), TX(2489)}; invoke(t188652, NM(166), SITE(122554), t188653, uint32_t(2)); }); });
(void)({ const Value t188655 = P14_82395; ({ const Value t188656[] = {({ const Value t188657[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3452, undefined, t188657, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t188655, NM(166), SITE(122555), t188656, uint32_t(2)); }); });
return undefined;
}
// rear 114427
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82572 = c[0]; 
Value B12_82573 = ({ const Value t189420[] = {G.S02_3587, TX(8879)}; call(G.hull4_3582, undefined, t189420, uint32_t(2)); });
(void)({ const Value t189421 = P14_82572; ({ const Value t189422[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t189421, NM(518), SITE(122779), t189422, uint32_t(3)); }); });
(void)({ const Value t189423 = P14_82572; ({ const Value t189424[] = {({ const Value t189425[] = {TX(8880)}; call(G.m_3581, undefined, t189425, uint32_t(1)); }), TX(1415)}; invoke(t189423, NM(166), SITE(122780), t189424, uint32_t(2)); }); });
(void)({ const Value t189426 = P14_82572; ({ const Value t189427[] = {B12_82573}; invoke(t189426, NM(166), SITE(122781), t189427, uint32_t(1)); }); });
(void)({ const Value t189428[] = {P14_82572, B12_82573, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round10_3585, undefined, t189428, uint32_t(6)); });
(void)({ const Value t189429 = P14_82572; ({ const Value t189430[] = {({ const Value t189431[] = {TX(8881)}; call(G.m_3581, undefined, t189431, uint32_t(1)); }), TX(1415)}; invoke(t189429, NM(166), SITE(122782), t189430, uint32_t(2)); }); });
(void)({ const Value t189432 = P14_82572; ({ const Value t189433[] = {({ const Value t189434[] = {TX(8882)}; call(G.m_3581, undefined, t189434, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t189432, NM(201), SITE(122783), t189433, uint32_t(4)); }); });
(void)({ const Value t189435 = P14_82572; ({ const Value t189436[] = {({ const Value t189437[] = {TX(8883)}; call(G.s_3580, undefined, t189437, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1346), Value(0.06)}), listed({Value(0.7), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t189435, NM(1776), SITE(122784), t189436, uint32_t(4)); }); });
(void)({ const Value t189438 = P14_82572; ({ const Value t189439[] = {({ const Value t189440[] = {TX(8884)}; call(G.s_3580, undefined, t189440, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t189438, NM(1775), SITE(122785), t189439, uint32_t(4)); }); });
(void)({ const Value t189441 = P14_82572; ({ const Value t189442[] = {({ const Value t189443[] = {TX(8885)}; call(G.s_3580, undefined, t189443, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.18)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t189441, NM(1776), SITE(122786), t189442, uint32_t(4)); }); });
(void)({ const Value t189444 = P14_82572; ({ const Value t189445[] = {({ const Value t189446[] = {TX(8886)}; call(G.m_3581, undefined, t189446, uint32_t(1)); }), TX(1437)}; invoke(t189444, NM(166), SITE(122787), t189445, uint32_t(2)); }); });
(void)({ const Value t189447 = P14_82572; ({ const Value t189448[] = {({ const Value t189449[] = {TX(8886)}; call(G.m_3581, undefined, t189449, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.45), TX(1407), Value(0.15)}), listed({Value(0.7), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t189447, NM(201), SITE(122788), t189448, uint32_t(4)); }); });
(void)({ const Value t189450 = P14_82572; ({ const Value t189451[] = {({ const Value t189452[] = {TX(8887)}; call(G.m_3581, undefined, t189452, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.7)})})}; invoke(t189450, NM(201), SITE(122789), t189451, uint32_t(4)); }); });
(void)({ const Value t189453 = P14_82572; ({ const Value t189454[] = {({ const Value t189455[] = {TX(8888)}; call(G.s_3580, undefined, t189455, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.75)}; invoke(t189453, NM(168), SITE(122790), t189454, uint32_t(4)); }); });
Value H6_82574 = ({ const Value t189456[] = {TX(8889)}; call(G.m_3581, undefined, t189456, uint32_t(1)); });
(void)({ const Value t189457 = P14_82572; ({ const Value t189458[] = {H6_82574, TX(1407), Value(0.5)}; invoke(t189457, NM(166), SITE(122791), t189458, uint32_t(3)); }); });
(void)({ const Value t189459 = P14_82572; ({ const Value t189460[] = {H6_82574, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1749), Value(0.15)}), listed({Value(0.3), TX(1407), Value(0.0)}), listed({Value(0.75), TX(1749), Value(0.25)}), listed({Value(1.0), TX(1749), Value(0.8)})})}; invoke(t189459, NM(201), SITE(122792), t189460, uint32_t(4)); }); });
(void)({ const Value t189461[] = {P14_82572, B12_82573, Value(74.0), Value(81.0), TX(1346), Value(0.22)}; call(G.band3_3586, undefined, t189461, uint32_t(6)); });
(void)({ const Value t189462 = P14_82572; ({ const Value t189463[] = {({ const Value t189464[] = {TX(8890)}; call(G.s_3580, undefined, t189464, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.55)}; invoke(t189462, NM(1775), SITE(122793), t189463, uint32_t(4)); }); });
(void)({ const Value t189465 = P14_82572; ({ const Value t189466[] = {TX(8891), Value(0.5), TX(2484), Value(0.8)}; invoke(t189465, NM(168), SITE(122794), t189466, uint32_t(4)); }); });
(void)({ const Value t189467 = P14_82572; ({ const Value t189468[] = {TX(8892), Value(0.4), TX(2484), Value(0.7)}; invoke(t189467, NM(1775), SITE(122795), t189468, uint32_t(4)); }); });
(void)({ const Value t189469 = P14_82572; ({ const Value t189470[] = {({ const Value t189471[] = {TX(8893)}; call(G.s_3580, undefined, t189471, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t189469, NM(1775), SITE(122796), t189470, uint32_t(4)); }); });
for (Walk t189472(listed({TX(8894), TX(8895)})); t189472.next();) { Value L3_82576 = t189472.now();
{
(void)({ const Value t189473 = P14_82572; ({ const Value t189474[] = {({ const Value t189475[] = {L3_82576}; call(G.s_3580, undefined, t189475, uint32_t(1)); }), TX(2521)}; invoke(t189473, NM(76), SITE(122797), t189474, uint32_t(2)); }); });
(void)({ const Value t189476 = P14_82572; ({ const Value t189477[] = {({ const Value t189478[] = {L3_82576}; call(G.s_3580, undefined, t189478, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t189476, NM(1775), SITE(122798), t189477, uint32_t(4)); }); });
}
}
for (Walk t189479(listed({TX(8896), TX(8897)})); t189479.next();) { Value L3_82577 = t189479.now();
{
(void)({ const Value t189480 = P14_82572; ({ const Value t189481[] = {TX(23), ({ const Value t189482[] = {L3_82577}; call(G.s_3580, undefined, t189482, uint32_t(1)); })}; invoke(t189480, NM(225), SITE(122799), t189481, uint32_t(2)); }); });
(void)({ const Value t189483 = P14_82572; ({ const Value t189484[] = {({ const Value t189485[] = {L3_82577}; call(G.s_3580, undefined, t189485, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8564), Value(0.85)}), listed({Value(0.35), TX(8564), Value(0.2)}), listed({Value(0.8), TX(8564), Value(0.0)}), listed({Value(1.0), TX(8564), Value(0.6)})})}; invoke(t189483, NM(1776), SITE(122800), t189484, uint32_t(4)); }); });
}
}
for (Walk t189486(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t189486.next();) { const Value t189487 = listOf(t189486.now()); Value a2_82578 = element(t189487, 0.0); Value b_82579 = element(t189487, 1.0);
(void)({ const Value t189488 = P14_82572; ({ const Value t189489[] = {glue({TX(1626), a2_82578, TX(8898), add(a2_82578, Value(1.2)), TX(8899), add(a2_82578, Value(3.4)), TX(8900), Value((num(add(a2_82578, b_82579)) / 2.0)), TX(8901), Value((num(b_82579) - 3.4)), TX(8900), Value((num(b_82579) - 1.2)), TX(8899), b_82579, TX(8902)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t189488, NM(1775), SITE(122801), t189489, uint32_t(4)); }); });
}
(void)({ const Value t189490 = P14_82572; ({ const Value t189491[] = {TX(1412), ({ const Value t189492[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_3584, undefined, t189492, uint32_t(5)); }), TX(8564)}; invoke(t189490, NM(225), SITE(122802), t189491, uint32_t(3)); }); });
(void)({ const Value t189493 = P14_82572; ({ const Value t189494[] = {({ const Value t189495[] = {TX(8903)}; call(G.m_3581, undefined, t189495, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.7), TX(1407), Value(0.35)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t189493, NM(201), SITE(122803), t189494, uint32_t(4)); }); });
(void)({ const Value t189496 = P14_82572; ({ const Value t189497[] = {TX(8904), Value(0.4), TX(2484), Value(0.7)}; invoke(t189496, NM(168), SITE(122804), t189497, uint32_t(4)); }); });
(void)({ const Value t189498 = P14_82572; ({ const Value t189499[] = {TX(8905), Value(0.35), TX(2484), Value(0.4)}; invoke(t189498, NM(1775), SITE(122805), t189499, uint32_t(4)); }); });
(void)({ const Value t189500 = P14_82572; ({ const Value t189501[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t189500, NM(547), SITE(122806), t189501, uint32_t(4)); }); });
(void)({ const Value t189502 = P14_82572; ({ const Value t189503[] = {({ const Value t189504[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_3584, undefined, t189504, uint32_t(5)); }), TX(1415)}; invoke(t189502, NM(76), SITE(122807), t189503, uint32_t(2)); }); });
(void)({ const Value t189505 = P14_82572; ({ const Value t189506[] = {TX(2514), ({ const Value t189507[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_3584, undefined, t189507, uint32_t(5)); })}; invoke(t189505, NM(225), SITE(122808), t189506, uint32_t(2)); }); });
(void)({ const Value t189508 = P14_82572; ({ const Value t189509[] = {({ const Value t189510[] = {TX(8906)}; call(G.s_3580, undefined, t189510, uint32_t(1)); }), TX(8564)}; invoke(t189508, NM(76), SITE(122809), t189509, uint32_t(2)); }); });
(void)({ const Value t189511 = P14_82572; ({ const Value t189512[] = {({ const Value t189513[] = {TX(8906)}; call(G.s_3580, undefined, t189513, uint32_t(1)); }), Value(0.25), TX(2484), Value(0.6)}; invoke(t189511, NM(1775), SITE(122810), t189512, uint32_t(4)); }); });
(void)({ const Value t189514[] = {P14_82572, B12_82573, Value(50.0), Value(58.0), TX(1346), Value(0.22)}; call(G.band3_3586, undefined, t189514, uint32_t(6)); });
(void)({ const Value t189515 = P14_82572; ({ const Value t189516[] = {({ const Value t189517[] = {TX(8907)}; call(G.s_3580, undefined, t189517, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t189515, NM(168), SITE(122811), t189516, uint32_t(4)); }); });
Value D9_82575 = ({ const Value t189518[] = {TX(8908)}; call(G.m_3581, undefined, t189518, uint32_t(1)); });
(void)({ const Value t189519 = P14_82572; ({ const Value t189520[] = {D9_82575, TX(2489)}; invoke(t189519, NM(166), SITE(122812), t189520, uint32_t(2)); }); });
(void)({ const Value t189521 = P14_82572; ({ const Value t189522[] = {D9_82575, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t189521, NM(201), SITE(122813), t189522, uint32_t(4)); }); });
(void)({ const Value t189523 = P14_82572; ({ const Value t189524[] = {({ const Value t189525[] = {TX(8909)}; call(G.m_3581, undefined, t189525, uint32_t(1)); }), TX(1415)}; invoke(t189523, NM(166), SITE(122814), t189524, uint32_t(2)); }); });
{ double x_82580 = 1.5;
for (; (x_82580 < 77.0); (void)(x_82580 = (x_82580 + 2.6))) {
(void)({ const Value t189527 = P14_82572; ({ const Value t189528[] = {glue({TX(1626), Value(x_82580), TX(25), Value((43.8 - (x_82580 * 0.012))), TX(2481), Value(x_82580), TX(25), Value((46.6 - (x_82580 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t189527, NM(1775), SITE(122815), t189528, uint32_t(4)); }); });
} }
(void)({ const Value t189529 = P14_82572; ({ const Value t189530[] = {({ const Value t189531[] = {TX(8910)}; call(G.s_3580, undefined, t189531, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t189529, NM(168), SITE(122816), t189530, uint32_t(4)); }); });
for (Walk t189532(listed({Value(15.0), Value(44.0)})); t189532.next();) { Value x_82581 = t189532.now();
{
(void)({ const Value t189533 = P14_82572; ({ const Value t189534[] = {({ const Value t189535[] = {glue({Value((num(x_82581) - 1.1)), TX(8911), add(x_82581, Value(1.1)), TX(8911), add(x_82581, Value(0.4)), TX(8912), Value((num(x_82581) - 1.6)), TX(8913)})}; call(G.s_3580, undefined, t189535, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t189533, NM(76), SITE(122817), t189534, uint32_t(2)); }); });
(void)({ const Value t189536 = P14_82572; ({ const Value t189537[] = {glue({TX(1626), add(x_82581, Value(1.1)), TX(8836), add(x_82581, Value(0.4)), TX(8914)}), Value(0.5), TX(1415), Value(0.8)}; invoke(t189536, NM(1775), SITE(122818), t189537, uint32_t(4)); }); });
}
}
(void)({ const Value t189538 = P14_82572; ({ const Value t189539[] = {({ const Value t189540[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring3_3583, undefined, t189540, uint32_t(4)); }), TX(1415)}; invoke(t189538, NM(76), SITE(122819), t189539, uint32_t(2)); }); });
(void)({ const Value t189541 = P14_82572; ({ const Value t189542[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t189541, NM(722), SITE(122820), t189542, uint32_t(3)); }); });
(void)({ const Value t189543 = P14_82572; ({ const Value t189544[] = {({ const Value t189545[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring3_3583, undefined, t189545, uint32_t(3)); }), Value(0.9), TX(1414), Value(0.95)}; invoke(t189543, NM(1775), SITE(122821), t189544, uint32_t(4)); }); });
(void)({ const Value t189546 = P14_82572; ({ const Value t189547[] = {({ const Value t189548[] = {TX(8915)}; call(G.s_3580, undefined, t189548, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t189546, NM(1775), SITE(122822), t189547, uint32_t(4)); }); });
return undefined;
}
// front 116367
Value w14148(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83040 = c[0]; 
Value B12_83041 = ({ const Value t193451[] = {G.S42_3597, TX(9705)}; call(G.hull4_3582, undefined, t193451, uint32_t(2)); });
(void)({ const Value t193452 = P14_83040; ({ const Value t193453[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t193452, NM(518), SITE(124178), t193453, uint32_t(3)); }); });
(void)({ const Value t193454 = P14_83040; ({ const Value t193455[] = {({ const Value t193456[] = {TX(9706)}; call(G.m_3581, undefined, t193456, uint32_t(1)); }), TX(1415)}; invoke(t193454, NM(166), SITE(124179), t193455, uint32_t(2)); }); });
(void)({ const Value t193457 = P14_83040; ({ const Value t193458[] = {B12_83041}; invoke(t193457, NM(166), SITE(124180), t193458, uint32_t(1)); }); });
(void)({ const Value t193459[] = {P14_83040, B12_83041, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3585, undefined, t193459, uint32_t(6)); });
(void)({ const Value t193460 = P14_83040; ({ const Value t193461[] = {({ const Value t193462[] = {TX(9707)}; call(G.s_3580, undefined, t193462, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193460, NM(1775), SITE(124181), t193461, uint32_t(4)); }); });
(void)({ const Value t193463 = P14_83040; ({ const Value t193464[] = {({ const Value t193465[] = {TX(9708)}; call(G.m_3581, undefined, t193465, uint32_t(1)); }), TX(1415)}; invoke(t193463, NM(166), SITE(124182), t193464, uint32_t(2)); }); });
(void)({ const Value t193466 = P14_83040; ({ const Value t193467[] = {({ const Value t193468[] = {TX(9709)}; call(G.m_3581, undefined, t193468, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t193466, NM(201), SITE(124183), t193467, uint32_t(4)); }); });
(void)({ const Value t193469 = P14_83040; ({ const Value t193470[] = {({ const Value t193471[] = {TX(9710)}; call(G.s_3580, undefined, t193471, uint32_t(1)); }), TX(1415), Value(0.65)}; invoke(t193469, NM(166), SITE(124184), t193470, uint32_t(3)); }); });
(void)({ const Value t193472 = P14_83040; ({ const Value t193473[] = {({ const Value t193474[] = {TX(9711)}; call(G.s_3580, undefined, t193474, uint32_t(1)); }), Value(0.7), TX(1415), Value(1.0)}; invoke(t193472, NM(168), SITE(124185), t193473, uint32_t(4)); }); });
(void)({ const Value t193475 = P14_83040; ({ const Value t193476[] = {({ const Value t193477[] = {TX(9712)}; call(G.s_3580, undefined, t193477, uint32_t(1)); }), Value(0.8), TX(1415), Value(1.0)}; invoke(t193475, NM(168), SITE(124186), t193476, uint32_t(4)); }); });
(void)({ const Value t193478 = P14_83040; ({ const Value t193479[] = {({ const Value t193480[] = {TX(9713)}; call(G.s_3580, undefined, t193480, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t193478, NM(1775), SITE(124187), t193479, uint32_t(4)); }); });
Value R3_83042 = ({ const Value t193481[] = {TX(9714)}; call(G.s_3580, undefined, t193481, uint32_t(1)); });
(void)({ const Value t193482 = P14_83040; ({ const Value t193483[] = {({ const Value t193484[] = {TX(9715)}; call(G.s_3580, undefined, t193484, uint32_t(1)); }), Value(1.4), TX(1407), Value(1.0)}; invoke(t193482, NM(1775), SITE(124188), t193483, uint32_t(4)); }); });
(void)({ const Value t193485 = P14_83040; ({ const Value t193486[] = {R3_83042}; invoke(t193485, NM(76), SITE(124189), t193486, uint32_t(1)); }); });
(void)({ const Value t193487 = P14_83040; ({ const Value t193488[] = {R3_83042, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t193487, NM(1776), SITE(124190), t193488, uint32_t(4)); }); });
(void)({ const Value t193489 = P14_83040; ({ const Value t193490[] = {R3_83042, Value(0.35), TX(2484), Value(0.6)}; invoke(t193489, NM(1775), SITE(124191), t193490, uint32_t(4)); }); });
Value K_83043 = ({ const Value t193491[] = {TX(9716)}; call(G.m_3581, undefined, t193491, uint32_t(1)); });
(void)({ const Value t193492 = P14_83040; ({ const Value t193493[] = {K_83043, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.35), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.36)})})}; invoke(t193492, NM(201), SITE(124192), t193493, uint32_t(4)); }); });
(void)({ const Value t193494 = P14_83040; ({ const Value t193495[] = {({ const Value t193496[] = {TX(9717)}; call(G.s_3580, undefined, t193496, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1407), Value(0.04)}), listed({Value(0.6), TX(1407), Value(0.34)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t193494, NM(1776), SITE(124193), t193495, uint32_t(4)); }); });
(void)({ const Value t193497 = P14_83040; ({ const Value t193498[] = {({ const Value t193499[] = {TX(9718)}; call(G.s_3580, undefined, t193499, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.4)}; invoke(t193497, NM(1775), SITE(124194), t193498, uint32_t(4)); }); });
(void)({ const Value t193500 = P14_83040; ({ const Value t193501[] = {({ const Value t193502[] = {TX(9719)}; call(G.s_3580, undefined, t193502, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.8)}; invoke(t193500, NM(168), SITE(124195), t193501, uint32_t(4)); }); });
(void)({ const Value t193503 = P14_83040; ({ const Value t193504[] = {TX(9720), Value(0.45), TX(2484), Value(0.75)}; invoke(t193503, NM(1775), SITE(124196), t193504, uint32_t(4)); }); });
(void)({ const Value t193505 = P14_83040; ({ const Value t193506[] = {({ const Value t193507[] = {TX(9721)}; call(G.s_3580, undefined, t193507, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t193505, NM(1775), SITE(124197), t193506, uint32_t(4)); }); });
(void)({ const Value t193508 = P14_83040; ({ const Value t193509[] = {({ const Value t193510[] = {TX(9722)}; call(G.s_3580, undefined, t193510, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t193508, NM(1776), SITE(124198), t193509, uint32_t(4)); }); });
(void)({ const Value t193511 = P14_83040; ({ const Value t193512[] = {({ const Value t193513[] = {TX(9723)}; call(G.m_3581, undefined, t193513, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.02)})})}; invoke(t193511, NM(201), SITE(124199), t193512, uint32_t(4)); }); });
Value A3_83044 = ({ const Value t193514[] = {TX(9724)}; call(G.s_3580, undefined, t193514, uint32_t(1)); });
(void)({ const Value t193515 = P14_83040; ({ const Value t193516[] = {A3_83044, TX(1415)}; invoke(t193515, NM(76), SITE(124200), t193516, uint32_t(2)); }); });
(void)({ const Value t193517 = P14_83040; ({ const Value t193518[] = {A3_83044, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t193517, NM(1776), SITE(124201), t193518, uint32_t(4)); }); });
(void)({ const Value t193519 = P14_83040; ({ const Value t193520[] = {A3_83044, Value(0.4), TX(2484), Value(0.7)}; invoke(t193519, NM(1775), SITE(124202), t193520, uint32_t(4)); }); });
Value L3_83045 = ({ const Value t193521[] = {TX(9725)}; call(G.s_3580, undefined, t193521, uint32_t(1)); });
(void)({ const Value t193522 = P14_83040; ({ const Value t193523[] = {L3_83045, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t193522, NM(76), SITE(124203), t193523, uint32_t(2)); }); });
(void)({ const Value t193524 = P14_83040; ({ const Value t193525[] = {L3_83045, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1415), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t193524, NM(1776), SITE(124204), t193525, uint32_t(4)); }); });
(void)({ const Value t193526 = P14_83040; ({ const Value t193527[] = {({ const Value t193528[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3583, undefined, t193528, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t193526, NM(76), SITE(124205), t193527, uint32_t(2)); }); });
(void)({ const Value t193529 = P14_83040; ({ const Value t193530[] = {TX(173), ({ const Value t193531[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3583, undefined, t193531, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t193529, NM(225), SITE(124206), t193530, uint32_t(3)); }); });
(void)({ const Value t193532 = P14_83040; ({ const Value t193533[] = {({ const Value t193534[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3583, undefined, t193534, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t193532, NM(1775), SITE(124207), t193533, uint32_t(4)); }); });
{ double q2_83051 = 0.0;
for (; (q2_83051 < 3.0); (q2_83051 = (q2_83051 + 1.0))) {
(void)({ const Value t193536 = P14_83040; ({ const Value t193537[] = {({ const Value t193538[] = {Value((80.6 + (q2_83051 * 0.5))), Value((75.4 - (q2_83051 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_3584, undefined, t193538, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t193536, NM(76), SITE(124208), t193537, uint32_t(2)); }); });
} }
(void)({ const Value t193539 = P14_83040; ({ const Value t193540[] = {TX(1839), ({ const Value t193541[] = {TX(9726)}; call(G.s_3580, undefined, t193541, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t193539, NM(225), SITE(124209), t193540, uint32_t(3)); }); });
(void)({ const Value t193542 = P14_83040; ({ const Value t193543[] = {TX(8540), ({ const Value t193544[] = {TX(9727)}; call(G.s_3580, undefined, t193544, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t193542, NM(225), SITE(124210), t193543, uint32_t(3)); }); });
(void)({ const Value t193545 = P14_83040; ({ const Value t193546[] = {L3_83045, Value(0.5), TX(2484), Value(0.9)}; invoke(t193545, NM(1775), SITE(124211), t193546, uint32_t(4)); }); });
Value M7_83046 = ({ const Value t193547[] = {TX(9728)}; call(G.m_3581, undefined, t193547, uint32_t(1)); });
(void)({ const Value t193548 = P14_83040; ({ const Value t193549[] = {M7_83046, TX(1415)}; invoke(t193548, NM(166), SITE(124212), t193549, uint32_t(2)); }); });
(void)({ const Value t193550 = P14_83040; ({ const Value t193551[] = {M7_83046, Value(0.5), TX(2484), Value(0.8)}; invoke(t193550, NM(168), SITE(124213), t193551, uint32_t(4)); }); });
Value N8_83047 = ({ const Value t193552[] = {TX(9729)}; call(G.m_3581, undefined, t193552, uint32_t(1)); });
(void)({ const Value t193553 = P14_83040; ({ const Value t193554[] = {N8_83047, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193553, NM(166), SITE(124214), t193554, uint32_t(2)); }); });
{ double y_83052 = 26.2; double q2_83053 = 0.0;
for (; (y_83052 < 47.4); (void)(y_83052 = (y_83052 + 1.2)), (q2_83053 = (q2_83053 + 1.0))) {
{ double x_83054 = (Jmod(q2_83053, 2.0) * 1.1);
for (; (x_83054 < 60.0); (void)(x_83054 = (x_83054 + 2.2))) {
if ((x_83054 < 0.1)) {
(void)({ const Value t193557 = P14_83040; ({ const Value t193558[] = {glue({TX(9730), Value(y_83052), TX(2501), Value((y_83052 + 0.5)), TX(9731), Value(y_83052), TX(2501), Value((y_83052 - 0.5)), TX(2482)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t193557, NM(166), SITE(124215), t193558, uint32_t(3)); }); });
} else {
if (({ double t193559 = x_83054; (t193559 < ((y_83052 < 32.0) ? (42.0 + ((y_83052 - 25.4) * 1.6)) : (52.6 + ((y_83052 - 32.0) * 0.52)))); })) {
(void)({ const Value t193560 = P14_83040; ({ const Value t193561[] = {glue({TX(1626), Value((x_83054 - 0.9)), TX(25), Value(y_83052), TX(2481), Value(x_83054), TX(25), Value((y_83052 + 0.5)), TX(2481), Value((x_83054 + 0.9)), TX(25), Value(y_83052), TX(2481), Value(x_83054), TX(25), Value((y_83052 - 0.5)), TX(2482)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t193560, NM(76), SITE(124216), t193561, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t193562 = P14_83040; ({ const Value t193563[] = {({ const Value t193564[] = {TX(9732)}; call(G.s_3580, undefined, t193564, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t193562, NM(168), SITE(124217), t193563, uint32_t(4)); }); });
Value T4_83048 = ({ const Value t193565[] = {TX(9733)}; call(G.s_3580, undefined, t193565, uint32_t(1)); });
(void)({ const Value t193566 = P14_83040; ({ const Value t193567[] = {T4_83048, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t193566, NM(76), SITE(124218), t193567, uint32_t(2)); }); });
(void)({ const Value t193568 = P14_83040; ({ const Value t193569[] = {T4_83048, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t193568, NM(1776), SITE(124219), t193569, uint32_t(4)); }); });
(void)({ const Value t193570 = P14_83040; ({ const Value t193571[] = {({ const Value t193572[] = {TX(9734)}; call(G.s_3580, undefined, t193572, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t193570, NM(1775), SITE(124220), t193571, uint32_t(4)); }); });
{ double y_83055 = 27.0; double q2_83056 = 0.0;
for (; (y_83055 < 46.6); (void)(y_83055 = (y_83055 + 1.2)), (q2_83056 = (q2_83056 + 1.0))) {
{ double x_83057 = (58.0 + (Jmod(q2_83056, 2.0) * 1.1));
for (; (x_83057 < 74.0); (void)(x_83057 = (x_83057 + 2.2))) {
if ((({ double t193575 = x_83057; (t193575 > (57.6 + ((y_83055 - 27.0) * 0.42))); }) && ({ double t193576 = x_83057; (t193576 < (66.6 + ((y_83055 - 26.0) * 0.44))); }))) {
(void)({ const Value t193577 = P14_83040; ({ const Value t193578[] = {glue({TX(1626), Value((x_83057 - 0.9)), TX(25), Value(y_83055), TX(2481), Value(x_83057), TX(25), Value((y_83055 + 0.5)), TX(2481), Value((x_83057 + 0.9)), TX(25), Value(y_83055), TX(2481), Value(x_83057), TX(25), Value((y_83055 - 0.5)), TX(2482)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t193577, NM(76), SITE(124221), t193578, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t193579 = P14_83040; ({ const Value t193580[] = {({ const Value t193581[] = {TX(9735)}; call(G.s_3580, undefined, t193581, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t193579, NM(76), SITE(124222), t193580, uint32_t(2)); }); });
(void)({ const Value t193582[] = {P14_83040, ({ const Value t193583[] = {TX(9736)}; call(G.m_3581, undefined, t193583, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1346), Value(0.3)}; call(G.band3_3586, undefined, t193582, uint32_t(6)); });
(void)({ const Value t193584 = P14_83040; ({ const Value t193585[] = {({ const Value t193586[] = {TX(9737)}; call(G.s_3580, undefined, t193586, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.45)}; invoke(t193584, NM(168), SITE(124223), t193585, uint32_t(4)); }); });
(void)({ const Value t193587 = P14_83040; ({ const Value t193588[] = {({ const Value t193589[] = {TX(9738)}; call(G.s_3580, undefined, t193589, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.7), TX(1407), Value(0.06)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t193587, NM(1776), SITE(124224), t193588, uint32_t(4)); }); });
Value Y_83049 = ({ const Value t193590[] = {TX(9739)}; call(G.m_3581, undefined, t193590, uint32_t(1)); });
(void)({ const Value t193591 = P14_83040; ({ const Value t193592[] = {Y_83049}; invoke(t193591, NM(166), SITE(124225), t193592, uint32_t(1)); }); });
(void)({ const Value t193593 = P14_83040; ({ const Value t193594[] = {Y_83049, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(0.2), TX(1407), Value(0.3)}), listed({Value(0.36), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t193593, NM(201), SITE(124226), t193594, uint32_t(4)); }); });
(void)({ const Value t193595 = P14_83040; ({ const Value t193596[] = {({ const Value t193597[] = {TX(9740)}; call(G.s_3580, undefined, t193597, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t193595, NM(168), SITE(124227), t193596, uint32_t(4)); }); });
Value W8_83050 = ({ const Value t193598[] = {TX(9741)}; call(G.s_3580, undefined, t193598, uint32_t(1)); });
(void)({ const Value t193599 = P14_83040; ({ const Value t193600[] = {W8_83050, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t193599, NM(76), SITE(124228), t193600, uint32_t(2)); }); });
(void)({ const Value t193601 = P14_83040; ({ const Value t193602[] = {W8_83050, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t193601, NM(1776), SITE(124229), t193602, uint32_t(4)); }); });
(void)({ const Value t193603 = P14_83040; ({ const Value t193604[] = {({ const Value t193605[] = {TX(9742)}; call(G.s_3580, undefined, t193605, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t193603, NM(1775), SITE(124230), t193604, uint32_t(4)); }); });
return undefined;
}
// draw 117511
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83412 = c[0]; 
Value c2_83413 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t195839[] = {P14_83412, Value(5.0)}; call(G.stalks_3619, undefined, t195839, uint32_t(2)); });
for (Walk t195840(listed({Value((-1.0)), Value(1.0)})); t195840.next();) { Value k_83415 = t195840.now();
{
(void)({ const Value t195841[] = {P14_83412, listed({listed({Value((num(k_83415) * 6.0)), Value(1.0)}), listed({Value((num(k_83415) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_83413}; call(G.spoke2_3617, undefined, t195841, uint32_t(5)); });
(void)({ const Value t195842[] = {P14_83412, listed({listed({Value((num(k_83415) * 3.4)), Value((-4.0))}), listed({Value((num(k_83415) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_83413}; call(G.spoke2_3617, undefined, t195842, uint32_t(5)); });
}
}
(void)({ const Value t195843[] = {P14_83412, Value(18.6), Value(3.2), c2_83413}; call(G.rim2_3616, undefined, t195843, uint32_t(4)); });
Value h4_83414 = ({ const Value t195844[] = {TX(10134)}; call(G.half2_3605, undefined, t195844, uint32_t(1)); });
(void)({ const Value t195845 = P14_83412; ({ const Value t195846[] = {h4_83414, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t195845, NM(201), SITE(124977), t195846, uint32_t(4)); }); });
(void)({ const Value t195847 = P14_83412; ({ const Value t195848[] = {h4_83414, Value(0.4), TX(1415), Value(0.8)}; invoke(t195847, NM(168), SITE(124978), t195848, uint32_t(4)); }); });
(void)({ const Value t195849 = P14_83412; ({ const Value t195850[] = {({ const Value t195851[] = {TX(10135)}; call(G.run4_3608, undefined, t195851, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t195849, NM(1775), SITE(124979), t195850, uint32_t(4)); }); });
(void)({ const Value t195852 = P14_83412; ({ const Value t195853[] = {({ const Value t195854[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3609, undefined, t195854, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.6)}; invoke(t195852, NM(168), SITE(124980), t195853, uint32_t(4)); }); });
return undefined;
}
// round11 118989
Value w14274(const Call& c) { (void)c;     Value P14_83685 = c[0]; Value d_83686 = c[1]; Value w_83687 = c[2]; Value y02_83688 = c[3]; Value y12_83689 = c[4]; Value t198745 = c[5]; if (t198745.undef()) t198745 = Value(1.0); Value k_83690 = t198745; 
(void)({ const Value t198746 = P14_83685; ({ const Value t198747[] = {d_83686, y02_83688, y12_83689, listed({listed({Value(0.0), TX(1749), Value((0.7 * num(k_83690)))}), listed({Value(0.2), TX(1749), Value((0.24 * num(k_83690)))}), listed({Value(0.46), TX(1749), Value(0.0)}), listed({Value(0.74), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value((0.4 * num(k_83690)))})})}; invoke(t198746, NM(201), SITE(125938), t198747, uint32_t(4)); }); });
for (Walk t198748(listed({Value(1.0), Value((-1.0))})); t198748.next();) { Value s2_83691 = t198748.now();
(void)({ const Value t198749 = P14_83685; ({ const Value t198750[] = {d_83686, Value(((num(s2_83691) * num(w_83687)) * 0.7)), Value((num(s2_83691) * num(w_83687))), listed({listed({Value(0.0), TX(1749), Value(0.0)}), listed({Value(0.6), TX(1749), Value((0.16 * num(k_83690)))}), listed({Value(1.0), TX(1749), Value((0.55 * num(k_83690)))})})}; invoke(t198749, NM(1774), SITE(125939), t198750, uint32_t(4)); }); });
}
return undefined;
}
// function 120132
Value w14320(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83940 = c.fn->held_()[0];  const Value t200664 = listOf(c[0]); Value c2_83942 = element(t200664, 0.0); Value x_83943 = element(t200664, 1.0); Value i_83944 = c[1]; 
(void)({ const Value t200665 = P14_83940; ({ const Value t200666[] = {glue({TX(1626), x_83943, TX(11096)}), Value(0.5), TX(2503), Value(0.7)}; invoke(t200665, NM(168), SITE(126704), t200666, uint32_t(4)); }); });
(void)({ const Value t200667 = P14_83940; ({ const Value t200668[] = {({ const Value t200669[] = {x_83943, Value(((-22.2) - (Jmod(num(i_83944), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_3659, undefined, t200669, uint32_t(5)); }), c2_83942}; invoke(t200667, NM(166), SITE(126705), t200668, uint32_t(2)); }); });
return undefined;
}
// draw 123865
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84975 = c[0]; 
for (Walk t207155(listed({Value((-1.0)), Value(1.0)})); t207155.next();) { Value s2_84978 = t207155.now();
{
Value d_84979 = glue({TX(1626), Value((num(s2_84978) * 9.6)), TX(12388), Value((num(s2_84978) * 13.4)), TX(12389), Value((num(s2_84978) * 14.4)), TX(12390), Value((num(s2_84978) * 11.6)), TX(12391)});
(void)({ const Value t207156 = P14_84975; ({ const Value t207157[] = {d_84979, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t207156, NM(166), SITE(129247), t207157, uint32_t(2)); }); });
(void)({ const Value t207158 = P14_84975; ({ const Value t207159[] = {d_84979, Value(0.3), TX(2484), Value(0.8)}; invoke(t207158, NM(168), SITE(129248), t207159, uint32_t(4)); }); });
}
}
Value R3_84976 = TX(12392);
(void)({ const Value t207160 = P14_84975; ({ const Value t207161[] = {R3_84976, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t207160, NM(168), SITE(129249), t207161, uint32_t(4)); }); });
{
Value c2_84980 = get(P14_84975, NM(110), SITE(129250));
(void)({ const Value t207162 = c2_84980; invoke(t207162, NM(54), SITE(129251), nullptr, uint32_t(0)); });
(void)({ Value t207164; t207164 = ({ const Value t207165 = c2_84980; const Value t207166 = get(t207165, NM(1106), SITE(129252)); if (t207166.none()) goto L207163; ({ const Value t207167[] = {listed({Value(0.55), Value(0.55)})}; call(t207166, t207165, t207167, uint32_t(1)); }); }); L207163: t207164; });
(void)({ const Value t207168 = P14_84975; ({ const Value t207169[] = {R3_84976, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t207168, NM(168), SITE(129253), t207169, uint32_t(4)); }); });
(void)({ const Value t207170 = c2_84980; invoke(t207170, NM(61), SITE(129254), nullptr, uint32_t(0)); });
}
(void)({ const Value t207171 = P14_84975; ({ const Value t207172[] = {TX(12393), Value(0.5), TX(1558), Value(0.5)}; invoke(t207171, NM(168), SITE(129255), t207172, uint32_t(4)); }); });
for (Walk t207173(listed({Value((-1.0)), Value(1.0)})); t207173.next();) { Value s2_84981 = t207173.now();
{
Value G15_84983 = glue({TX(1626), f14471(listed({listed({Value(11.0), Value(11.0)})}), s2_84981), TX(2497), f14471(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_84981), TX(2497), f14471(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_84981), TX(2481), f14471(listed({listed({Value(12.6), Value((-7.4))})}), s2_84981), TX(2497), f14471(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_84981), TX(2497), f14471(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_84981), TX(2497), f14471(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_84981), TX(2482)});
(void)({ const Value t207174 = P14_84975; ({ const Value t207175[] = {G15_84983, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t207174, NM(166), SITE(129256), t207175, uint32_t(2)); }); });
(void)({ const Value t207176 = P14_84975; ({ const Value t207177[] = {G15_84983, Value(({ double t207178 = (num(s2_84981) * 8.0); Jmin(t207178, (num(s2_84981) * 18.5)); })), Value(({ double t207179 = (num(s2_84981) * 8.0); Jmax(t207179, (num(s2_84981) * 18.5)); })), (less(s2_84981, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1558), Value(0.08)}), listed({Value(1.0), TX(1415), Value(0.4)})}) : listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.4), TX(1558), Value(0.08)}), listed({Value(1.0), TX(1415), Value(0.3)})}))}; invoke(t207176, NM(1774), SITE(129257), t207177, uint32_t(4)); }); });
(void)({ const Value t207180 = P14_84975; ({ const Value t207181[] = {G15_84983, Value(0.3), TX(1415), Value(0.7)}; invoke(t207180, NM(168), SITE(129258), t207181, uint32_t(4)); }); });
}
}
Value F6_84977 = TX(12394);
(void)({ const Value t207182 = P14_84975; ({ const Value t207183[] = {F6_84977, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t207182, NM(201), SITE(129259), t207183, uint32_t(4)); }); });
(void)({ const Value t207184 = P14_84975; ({ const Value t207185[] = {F6_84977, Value(0.3), TX(2484), Value(0.7)}; invoke(t207184, NM(168), SITE(129260), t207185, uint32_t(4)); }); });
(void)({ const Value t207186 = P14_84975; ({ const Value t207187[] = {({ const Value t207188[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_3659, undefined, t207188, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t207186, NM(166), SITE(129261), t207187, uint32_t(2)); }); });
(void)({ const Value t207189 = P14_84975; ({ const Value t207190[] = {({ const Value t207191[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_3658, undefined, t207191, uint32_t(3)); }), TX(1415)}; invoke(t207189, NM(166), SITE(129262), t207190, uint32_t(2)); }); });
(void)({ const Value t207192 = P14_84975; ({ const Value t207193[] = {({ const Value t207194[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3658, undefined, t207194, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t207192, NM(166), SITE(129263), t207193, uint32_t(2)); }); });
(void)({ const Value t207195 = P14_84975; ({ const Value t207196[] = {({ const Value t207197[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_3658, undefined, t207197, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t207195, NM(201), SITE(129264), t207196, uint32_t(4)); }); });
(void)({ const Value t207198 = P14_84975; ({ const Value t207199[] = {({ const Value t207200[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_3658, undefined, t207200, uint32_t(4)); }), TX(1414)}; invoke(t207198, NM(166), SITE(129265), t207199, uint32_t(2)); }); });
(void)({ const Value t207201 = P14_84975; ({ const Value t207202[] = {({ const Value t207203[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_3658, undefined, t207203, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t207201, NM(166), SITE(129266), t207202, uint32_t(2)); }); });
for (Walk t207204(listed({Value((-8.9)), Value(8.9)})); t207204.next();) { Value x_84987 = t207204.now();
{
(void)({ const Value t207205 = P14_84975; ({ const Value t207206[] = {({ const Value t207207[] = {x_84987, Value(0.9), Value(1.45)}; call(G.ell_3658, undefined, t207207, uint32_t(3)); }), TX(1415)}; invoke(t207205, NM(166), SITE(129267), t207206, uint32_t(2)); }); });
(void)({ const Value t207208 = P14_84975; ({ const Value t207209[] = {({ const Value t207210[] = {x_84987, Value(0.9), Value(1.45)}; call(G.ell_3658, undefined, t207210, uint32_t(3)); }), Value(0.25), TX(2521), Value(0.7)}; invoke(t207208, NM(168), SITE(129268), t207209, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 124064
Value w14477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85024 = c[0]; 
(void)({ const Value t207503 = P14_85024; ({ const Value t207504[] = {({ const Value t207505[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3610, undefined, t207505, uint32_t(5)); }), TX(1415)}; invoke(t207503, NM(166), SITE(129369), t207504, uint32_t(2)); }); });
(void)({ const Value t207506 = P14_85024; ({ const Value t207507[] = {({ const Value t207508[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3610, undefined, t207508, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t207506, NM(201), SITE(129370), t207507, uint32_t(4)); }); });
(void)({ const Value t207509 = P14_85024; ({ const Value t207510[] = {({ const Value t207511[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3610, undefined, t207511, uint32_t(4)); }), TX(1415)}; invoke(t207509, NM(166), SITE(129371), t207510, uint32_t(2)); }); });
(void)({ const Value t207512 = P14_85024; ({ const Value t207513[] = {({ const Value t207514[] = {TX(12457)}; call(G.run4_3608, undefined, t207514, uint32_t(1)); }), Value(0.8), TX(1415), Value(0.9)}; invoke(t207512, NM(168), SITE(129372), t207513, uint32_t(4)); }); });
Value d_85025 = ({ const Value t207515[] = {TX(12458)}; call(G.shut_3607, undefined, t207515, uint32_t(1)); });
(void)({ const Value t207516 = P14_85024; ({ const Value t207517[] = {d_85025, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t207516, NM(166), SITE(129373), t207517, uint32_t(2)); }); });
(void)({ const Value t207518 = P14_85024; ({ const Value t207519[] = {d_85025, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t207518, NM(201), SITE(129374), t207519, uint32_t(4)); }); });
for (Walk t207520(listed({Value(46.0), Value(86.0)})); t207520.next();) { Value x_85027 = t207520.now();
{
(void)({ const Value t207521 = P14_85024; ({ const Value t207522[] = {({ const Value t207523[] = {x_85027, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3609, undefined, t207523, uint32_t(4)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t207521, NM(168), SITE(129375), t207522, uint32_t(4)); }); });
(void)({ const Value t207524 = P14_85024; ({ const Value t207525[] = {({ const Value t207526[] = {x_85027, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3609, undefined, t207526, uint32_t(4)); }), TX(1415), Value(0.4)}; invoke(t207524, NM(166), SITE(129376), t207525, uint32_t(3)); }); });
}
}
(void)({ const Value t207527 = P14_85024; ({ const Value t207528[] = {({ const Value t207529[] = {TX(12459)}; call(G.shut_3607, undefined, t207529, uint32_t(1)); }), TX(1415)}; invoke(t207527, NM(166), SITE(129377), t207528, uint32_t(2)); }); });
(void)({ const Value t207530 = P14_85024; ({ const Value t207531[] = {({ const Value t207532[] = {TX(12460)}; call(G.shut_3607, undefined, t207532, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t207530, NM(201), SITE(129378), t207531, uint32_t(4)); }); });
(void)({ const Value t207533 = P14_85024; ({ const Value t207534[] = {TX(12461), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t207533, NM(168), SITE(129379), t207534, uint32_t(4)); }); });
(void)({ const Value t207535 = P14_85024; ({ const Value t207536[] = {TX(12462), Value(0.6), TX(1415), Value(0.7)}; invoke(t207535, NM(168), SITE(129380), t207536, uint32_t(4)); }); });
(void)({ const Value t207537 = P14_85024; ({ const Value t207538[] = {({ const Value t207539[] = {TX(12463)}; call(G.shut_3607, undefined, t207539, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t207537, NM(201), SITE(129381), t207538, uint32_t(4)); }); });
(void)({ const Value t207540 = P14_85024; ({ const Value t207541[] = {({ const Value t207542[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3610, undefined, t207542, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t207540, NM(166), SITE(129382), t207541, uint32_t(2)); }); });
(void)({ const Value t207543 = P14_85024; ({ const Value t207544[] = {({ const Value t207545[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3610, undefined, t207545, uint32_t(5)); }), Value(0.4), TX(2503), Value(0.8)}; invoke(t207543, NM(168), SITE(129383), t207544, uint32_t(4)); }); });
(void)({ const Value t207546 = P14_85024; ({ const Value t207547[] = {({ const Value t207548[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3610, undefined, t207548, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t207546, NM(166), SITE(129384), t207547, uint32_t(2)); }); });
for (Walk t207549(listed({Value(40.4), Value(54.8)})); t207549.next();) { Value x_85028 = t207549.now();
(void)({ const Value t207550 = P14_85024; ({ const Value t207551[] = {({ const Value t207552[] = {x_85028, Value((-41.6)), Value(1.3)}; call(G.ov2_3609, undefined, t207552, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t207550, NM(166), SITE(129385), t207551, uint32_t(2)); }); });
}
(void)({ const Value t207553 = P14_85024; ({ const Value t207554[] = {({ const Value t207555[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3610, undefined, t207555, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t207553, NM(166), SITE(129386), t207554, uint32_t(2)); }); });
for (Walk t207556(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t207556.next();) { const Value t207557 = listOf(t207556.now()); Value y_85029 = element(t207557, 0.0); Value x_85030 = element(t207557, 1.0);
{
(void)({ const Value t207558 = P14_85024; ({ const Value t207559[] = {glue({TX(12464), y_85029, TX(12465)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t207558, NM(168), SITE(129387), t207559, uint32_t(3)); }); });
(void)({ const Value t207560 = P14_85024; ({ const Value t207561[] = {({ const Value t207562[] = {x_85030, Value((num(y_85029) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3610, undefined, t207562, uint32_t(5)); }), TX(2521)}; invoke(t207560, NM(166), SITE(129388), t207561, uint32_t(2)); }); });
}
}
for (Walk t207563(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t207563.next();) { Value x_85031 = t207563.now();
{
(void)({ const Value t207564 = P14_85024; ({ const Value t207565[] = {({ const Value t207566[] = {x_85031, Value((-41.4)), Value(2.1)}; call(G.ov2_3609, undefined, t207566, uint32_t(3)); }), TX(1415)}; invoke(t207564, NM(166), SITE(129389), t207565, uint32_t(2)); }); });
(void)({ const Value t207567 = P14_85024; ({ const Value t207568[] = {({ const Value t207569[] = {x_85031, Value((-41.4)), Value(1.9)}; call(G.ov2_3609, undefined, t207569, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t207567, NM(168), SITE(129390), t207568, uint32_t(3)); }); });
(void)({ const Value t207570 = P14_85024; ({ const Value t207571[] = {({ const Value t207572[] = {x_85031, Value((-41.4)), Value(0.7)}; call(G.ov2_3609, undefined, t207572, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t207570, NM(166), SITE(129391), t207571, uint32_t(3)); }); });
}
}
(void)({ const Value t207573[] = {P14_85024, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3618, undefined, t207573, uint32_t(7)); });
(void)({ const Value t207574[] = {P14_85024, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3618, undefined, t207574, uint32_t(7)); });
Value h4_85026 = ({ const Value t207575[] = {TX(12466)}; call(G.shut_3607, undefined, t207575, uint32_t(1)); });
(void)({ const Value t207576 = P14_85024; ({ const Value t207577[] = {h4_85026, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t207576, NM(166), SITE(129392), t207577, uint32_t(2)); }); });
(void)({ const Value t207578 = P14_85024; ({ const Value t207579[] = {h4_85026, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t207578, NM(201), SITE(129393), t207579, uint32_t(4)); }); });
(void)({ const Value t207580 = P14_85024; ({ const Value t207581[] = {({ const Value t207582[] = {TX(12467)}; call(G.shut_3607, undefined, t207582, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t207580, NM(201), SITE(129394), t207581, uint32_t(4)); }); });
(void)({ const Value t207583 = P14_85024; ({ const Value t207584[] = {({ const Value t207585[] = {TX(12468)}; call(G.run4_3608, undefined, t207585, uint32_t(1)); }), Value(0.7), TX(1415), Value(0.8)}; invoke(t207583, NM(168), SITE(129395), t207584, uint32_t(4)); }); });
(void)({ const Value t207586 = P14_85024; ({ const Value t207587[] = {({ const Value t207588[] = {TX(12469)}; call(G.shut_3607, undefined, t207588, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t207586, NM(201), SITE(129396), t207587, uint32_t(4)); }); });
(void)({ const Value t207589 = P14_85024; ({ const Value t207590[] = {({ const Value t207591[] = {TX(12470)}; call(G.run4_3608, undefined, t207591, uint32_t(1)); }), Value(1.3), TX(2502), Value(1.0)}; invoke(t207589, NM(168), SITE(129397), t207590, uint32_t(4)); }); });
(void)({ const Value t207592 = P14_85024; ({ const Value t207593[] = {({ const Value t207594[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3609, undefined, t207594, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t207592, NM(201), SITE(129398), t207593, uint32_t(4)); }); });
(void)({ const Value t207595 = P14_85024; ({ const Value t207596[] = {({ const Value t207597[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3609, undefined, t207597, uint32_t(4)); }), TX(1558), Value(0.7)}; invoke(t207595, NM(166), SITE(129399), t207596, uint32_t(3)); }); });
return undefined;
}
// pale 125846
Value w14544(const Call& c) { (void)c;     Value P14_85458 = c[0]; 
return Value(less(({ Value t210968 = ({ Value t210967 = element(get(get(P14_85458, NM(117), SITE(130562)), NM(32), SITE(130563)), 0.0); add(t210967, element(get(get(P14_85458, NM(117), SITE(130564)), NM(32), SITE(130565)), 1.0)); }); add(t210968, element(get(get(P14_85458, NM(117), SITE(130566)), NM(32), SITE(130567)), 2.0)); }), Value(540.0), 1));
}
// function 126906
Value w14703(const Call& c) { (void)c;   const Value n3_86162 = c.fn->held_()[0]; Box* on13_86165 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_86164 = c.fn->held_()[2]; const Value q2_86163 = c.fn->held_()[3];  Value e_86166 = c[0]; 
for (Walk t212511(get(e_86166, NM(607), SITE(131211))); t212511.next();) { Value m3_86167 = t212511.now();
{
if (equal(element(m3_86167, 0.0), TX(198))) {
(void)(on13_86165->v = Value(equal(element(m3_86167, 1.0), n3_86162)));
} else {
if (truthy(on13_86165->v)) {
{
if (truthy(up6_86164)) {
(void)({ const bool t212512 = true; set(m3_86167, NM(616), Value(t212512), SITE(131212)); t212512; });
}
(void)({ const Value t212513 = q2_86163; ({ const Value t212514[] = {m3_86167}; invoke(t212513, NM(5), SITE(131213), t212514, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// tidy 127008
Value w14714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t212613 = c[0]; if (t212613.undef()) t212613 = Value(26.0); Value most_86181 = t212613; 
if (less(get(get(self, NM(1376), SITE(131326)), NM(160), SITE(131327)), most_86181, 2)) {
return undefined;
}
Value now4_86182 = ({ const Value t212614 = global(NM(1010), SITE(131328)); invoke(t212614, NM(921), SITE(131329), nullptr, uint32_t(0)); }); Value l_86183 = ({ const Value t212618 = ({ const Value t212616 = ({ Arr* t212615 = array(1); spread(t212615, get(self, NM(1376), SITE(131330))); Value{t212615}; }); ({ const Value t212617[] = {Value(function(w14715, "", 1, {now4_86182}, 2))}; invoke(t212616, NM(4), SITE(131331), t212617, uint32_t(1)); }); }); ({ const Value t212619[] = {Value(function(w14716, "", 2, {}, 2))}; invoke(t212618, NM(21), SITE(131332), t212619, uint32_t(1)); }); });
while (truthy(({ const bool t212620 = less(get(get(self, NM(1376), SITE(131333)), NM(160), SITE(131334)), most_86181, 1); !t212620 ? Value(t212620) : lengthOf(l_86183, SITE(131335)); }))) {
{
const Value t212622 = listOf(({ const Value t212621 = l_86183; invoke(t212621, NM(208), SITE(131336), nullptr, uint32_t(0)); })); Value k_86187 = element(t212622, 0.0); Value q2_86188 = element(t212622, 1.0);
for (Walk t212623(get(q2_86188, NM(511), SITE(131337))); t212623.next();) { Value p_86189 = t212623.now();
{
(void)({ const Value t212624 = get(self, NM(286), SITE(131338)); ({ const Value t212625[] = {get(p_86189, NM(1702), SITE(131339))}; invoke(t212624, NM(450), SITE(131340), t212625, uint32_t(1)); }); });
(void)({ const Value t212626 = get(self, NM(286), SITE(131341)); ({ const Value t212627[] = {get(p_86189, NM(1303), SITE(131342))}; invoke(t212626, NM(910), SITE(131343), t212627, uint32_t(1)); }); });
}
}
(void)({ const Value t212628 = get(self, NM(1376), SITE(131344)); ({ const Value t212629[] = {k_86187}; invoke(t212628, NM(476), SITE(131345), t212629, uint32_t(1)); }); });
}
}
return undefined;
}
// end 127029
Value w14719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3806 = ({ Value t212641 = get(self, NM(117), SITE(131361)); f14720(t212641, G.spare2_3806); }));
(void)(G.spare22_3807 = ({ Value t212642 = get(self, NM(616), SITE(131362)); f14720(t212642, G.spare22_3807); }));
(void)({ const Value t212644 = ({ const Value t212643 = null; set(self, NM(616), t212643, SITE(131363)); t212643; }); set(self, NM(117), t212644, SITE(131364)); t212644; });
(void)({ const Value t212645[] = {G.tired_3809}; call(global(NM(1196), SITE(131365)), undefined, t212645, uint32_t(1)); });
(void)(G.tired_3809 = ({ const Value t212646[] = {Value(function(w14721, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1012), SITE(131366)), undefined, t212646, uint32_t(2)); }));
return undefined;
}
// add10 127289
Value w14745(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_86260 = c.fn->held_()[0]; const Value T4_86263 = c.fn->held_()[1]; const Value w_86265 = c.fn->held_()[2]; const Value eye4_86264 = c.fn->held_()[3]; const Value A3_86258 = c.fn->held_()[4]; const Value l_86266 = c.fn->held_()[5];  Value id_86272 = c[0]; Value X_86273 = c[1]; Value z_86274 = c[2]; Value wide4_86275 = c[3]; Value up6_86276 = c[4]; Value down5_86277 = c[5]; Value paint4_86278 = c[6]; Value still11_86279 = c[7]; 
double d2_86280 = (num(X_86273) - num(s2_86260));
if (((d2_86280 < (-5.0)) || (d2_86280 > G.FAR9_3828))) {
return undefined;
}
Value q2_86281 = ({ const Value t212994 = get(self, NM(529), SITE(131673)); ({ const Value t212995[] = {id_86272}; invoke(t212994, NM(159), SITE(131674), t212995, uint32_t(1)); }); });
if (!truthy(q2_86281)) {
(void)({ const Value t212996 = get(self, NM(529), SITE(131675)); ({ const Value t212997[] = {id_86272, (q2_86281 = made(SHAPE(2059), {Value(1000000000.0), null, z_86274}))}; invoke(t212996, NM(162), SITE(131676), t212997, uint32_t(2)); }); });
}
(void)({ Value t212999 = q2_86281; ({ const Value t212998 = get(self, NM(97), SITE(131677)); set(t212999, NM(921), t212998, SITE(131678)); t212998; }); });
(void)({ const Value t213000 = X_86273; set(q2_86281, NM(90), t213000, SITE(131679)); t213000; });
if ((std::fabs((num(z_86274) - num(get(q2_86281, NM(88), SITE(131680))))) > 0.004)) {
{
(void)({ Value t213002 = q2_86281; ({ const double t213001 = (less(z_86274, get(q2_86281, NM(88), SITE(131681)), 1) ? (-1.0) : 1.0); set(t213002, NM(484), Value(t213001), SITE(131682)); t213001; }); });
(void)({ const Value t213003 = z_86274; set(q2_86281, NM(88), t213003, SITE(131683)); t213003; });
}
}
Value p_86282 = ({ const Value t213004 = T4_86263; ({ const Value t213005[] = {X_86273, Value(object())}; invoke(t213004, NM(6), SITE(131684), t213005, uint32_t(2)); }); }); double o_86283 = (30.0 - num(z_86274));
(void)({ Value t213008 = q2_86281; ({ const Value t213007 = ({ Value t213006 = get(p_86282, NM(0), SITE(131685)); add(t213006, Value((std::cos(num(get(p_86282, NM(75), SITE(131686)))) * o_86283))); }); set(t213008, NM(0), t213007, SITE(131687)); t213007; }); });
(void)({ Value t213012 = q2_86281; ({ const Value t213011 = ({ const Value t213009 = w_86265; ({ const Value t213010[] = {X_86273}; invoke(t213009, NM(344), SITE(131688), t213010, uint32_t(1)); }); }); set(t213012, NM(33), t213011, SITE(131689)); t213011; }); });
(void)({ Value t213015 = q2_86281; ({ const Value t213014 = ({ Value t213013 = get(p_86282, NM(88), SITE(131690)); add(t213013, Value((std::sin(num(get(p_86282, NM(75), SITE(131691)))) * o_86283))); }); set(t213015, NM(30), t213014, SITE(131692)); t213014; }); });
(void)({ Value t213020 = q2_86281; ({ const double t213019 = Jmax(3.0, ({ double t213018 = ({ Value t213016 = get(q2_86281, NM(0), SITE(131693)); (num(t213016) - num(element(eye4_86264, 0.0))); }); Jhypot(t213018, ({ Value t213017 = get(q2_86281, NM(30), SITE(131694)); (num(t213017) - num(element(eye4_86264, 2.0))); })); })); set(t213020, NM(312), Value(t213019), SITE(131695)); t213019; }); });
(void)({ const Value t213021 = global(NM(2), SITE(131696)); ({ const Value t213022[] = {q2_86281, made(SHAPE(2060), {wide4_86275, up6_86276, down5_86277, paint4_86278, still11_86279})}; invoke(t213021, NM(406), SITE(131697), t213022, uint32_t(2)); }); });
({ const Value t213023 = q2_86281; const Value t213025 = get(t213023, NM(1118), SITE(131698)); const double t213026 = (num(t213025) + 1.0); set(t213023, NM(1118), Value(t213026), SITE(131699)); t213026; });
(void)({ Value t213029 = q2_86281; ({ const double t213028 = ({ double t213027 = (Jmax(num(up6_86276), num(wide4_86275)) / num(get(q2_86281, NM(312), SITE(131700)))); (t213027 * num(get(get(A3_86258, NM(609), SITE(131701)), NM(344), SITE(131702)))); }); set(t213029, NM(1789), Value(t213028), SITE(131703)); t213028; }); });
(void)({ const Value t213030 = l_86266; ({ const Value t213031[] = {q2_86281}; invoke(t213030, NM(5), SITE(131704), t213031, uint32_t(1)); }); });
return q2_86281;
}
// function 127467
Value w14766(const Call& c) { (void)c;   const Value f3_86409 = c.fn->held_()[0]; const Value r_86410 = c.fn->held_()[1];  Value i_86439 = c[0]; 
return Value((num(({ Value t213273 = element(f3_86409, i_86439); add(t213273, element(r_86410, i_86439)); })) / 2.0));
}
// far 127601
Value w14782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_86502 = c[0]; Value wide4_86503 = c[1]; Value O2_86504 = c[2]; 
Value gl_86505 = get(self, NM(286), SITE(131985)); Value N8_86506 = get(get(get(self, NM(1370), SITE(131986)), NM(1763), SITE(131987)), NM(183), SITE(131988));
(void)({ const Value t213374 = gl_86505; ({ const Value t213375[] = {TX(8226), made(SHAPE(425), {Value(0.0)})}; invoke(t213374, NM(573), SITE(131989), t213375, uint32_t(2)); }); });
Box* was_86507 = box(null);

for (Walk t213376(({ const Value t213378 = ({ Arr* t213377 = array(1); spread(t213377, wide4_86503); Value{t213377}; }); ({ const Value t213379[] = {Value(function(w14784, "", 2, {}, 2))}; invoke(t213378, NM(21), SITE(131990), t213379, uint32_t(1)); }); })); t213376.next();) { Value q2_86513 = t213376.now();
{ Value n3_86514 = lengthOf(get(q2_86513, NM(419), SITE(131991)), SITE(131992));
for (; truthy(({ const double t213381 = num(n3_86514); n3_86514 = Value((t213381 - 1.0)); t213381; })); ) {
{
Value i_86515 = ({ Value t213382 = get(q2_86513, NM(419), SITE(131993)); element(t213382, n3_86514); });
if ((!truthy(({ Value t213384; t213384 = ({ const Value t213385 = i_86515; if (t213385.none()) goto L213383; get(t213385, NM(200), SITE(131994)); }); L213383: t213384; })) || !equal(get(get(i_86515, NM(200), SITE(131995)), NM(9), SITE(131996)), TX(8226)))) {
continue;
}
Value f3_86516 = ({ const Value t213386 = N8_86506; ({ const Value t213387[] = {Value(std::floor(({ Value t213388 = get(i_86515, NM(90), SITE(131997)); (num(t213388) / G.CHUNK_3209); })))}; invoke(t213386, NM(159), SITE(131998), t213387, uint32_t(1)); }); });
if (truthy(({ Value t213390; t213390 = ({ const Value t213392 = ({ const Value t213391 = f3_86516; if (t213391.none()) goto L213389; get(t213391, NM(419), SITE(131999)); }); ({ const Value t213393[] = {Value(function(w14785, "", 1, {}, 2))}; invoke(t213392, NM(8), SITE(132000), t213393, uint32_t(1)); }); }); L213389: t213390; }))) {
continue;
}
(void)f14783(q2_86513, i_86515, was_86507, gl_86505, O2_86504);
}
} }
}
for (Walk t213394(near13_86502); t213394.next();) { Value q2_86518 = t213394.now();
for (Walk t213395(get(q2_86518, NM(419), SITE(132001))); t213395.next();) { Value i_86519 = t213395.now();
if (truthy(({ const Value t213400 = ({ const Value t213399 = ({ Value t213397; t213397 = ({ const Value t213398 = i_86519; if (t213398.none()) goto L213396; get(t213398, NM(200), SITE(132002)); }); L213396: t213397; }); !truthy(t213399) ? t213399 : get(i_86519, NM(104), SITE(132003)); }); !truthy(t213400) ? t213400 : Value(equal(get(get(i_86519, NM(200), SITE(132004)), NM(9), SITE(132005)), TX(8226))); }))) {
(void)f14783(q2_86518, i_86519, was_86507, gl_86505, O2_86504);
}
}
}
(void)({ const Value t213401 = self; invoke(t213401, NM(1565), SITE(132006), nullptr, uint32_t(0)); });
return undefined;
}
// function 128598
Value w14851(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_87041 = c.fn->held_()[0]; const Value o_87036 = c.fn->held_()[1]; const Value t_87027 = c.fn->held_()[2]; const Value s2_87024 = c.fn->held_()[3]; const Value v_87030 = c.fn->held_()[4];  Value p_87042 = c[0]; Value n3_87043 = c[1]; 
Value q2_87044 = ({ const Value t214926 = element(st4_87041, n3_87043); truthy(t214926) ? t214926 : element(st4_87041, 0.0); }); Value X_87045 = ({ Value t214928 = get(q2_87044, NM(90), SITE(133315)); add(t214928, Value((truthy(get(o_87036, NM(1378), SITE(133318))) ? 0.0 : ({ Value t214927 = get(o_87036, NM(96), SITE(133316)); (num(t214927) * num(get(p_87042, NM(528), SITE(133317)))); })))); }); Value at14_87046 = ({ const Value t214929 = t_87027; ({ const Value t214930[] = {X_87045, Value(object())}; invoke(t214929, NM(6), SITE(133319), t214930, uint32_t(2)); }); });
(void)({ const Value t214931 = get(self, NM(168), SITE(133320)); ({ const Value t214932[] = {made(SHAPE(2076), {o_87036, p_87042, n3_87043, Value((num(X_87045) - num(s2_87024))), ({ Value t214934 = get(at14_87046, NM(0), SITE(133321)); add(t214934, Value(({ double t214933 = std::cos(num(get(at14_87046, NM(75), SITE(133322)))); (t214933 * num(get(v_87030, NM(373), SITE(133323)))); }))); }), ({ Value t214936 = get(q2_87044, NM(167), SITE(133324)); add(t214936, Value(({ double t214935 = (num(X_87045) - num(get(q2_87044, NM(90), SITE(133325)))); (t214935 * std::tan(num(get(q2_87044, NM(75), SITE(133326))))); }))); }), ({ Value t214938 = get(at14_87046, NM(88), SITE(133327)); add(t214938, Value(({ double t214937 = std::sin(num(get(at14_87046, NM(75), SITE(133328)))); (t214937 * num(get(v_87030, NM(373), SITE(133329)))); }))); }), ({ Value t214939 = get(at14_87046, NM(75), SITE(133330)); add(t214939, Value((less(get(o_87036, NM(96), SITE(133331)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t214940 = get(q2_87044, NM(75), SITE(133332)); (num(t214940) * num(get(o_87036, NM(96), SITE(133333)))); })), Value(0.0)})}; invoke(t214931, NM(5), SITE(133334), t214932, uint32_t(1)); }); });
return undefined;
}
// function 128921
Value w14893(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_87247 = c.fn->held_()[0];  Value q2_87252 = c[0]; Value i_87253 = c[1]; 
return ({ const Value t215392[] = {q2_87252, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_87253), ({ const Value t215393[] = {({ const Value t215394 = get(here3_87247, NM(828), SITE(133737)); truthy(t215394) ? t215394 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t215393, uint32_t(3)); })}; call(G.mix_26, undefined, t215392, uint32_t(3)); });
}
// function 129161
Value w14913(const Call& c) { (void)c;   const Value s2_87348 = c.fn->held_()[0]; const Value back4_87360 = c.fn->held_()[1];  Value q2_87437 = c[0]; 
return ({ const Value t216222 = get(q2_87437, NM(873), SITE(134469)); !truthy(t216222) ? t216222 : Value(({ Value t216221 = add(get(q2_87437, NM(64), SITE(134470)), Value(200.0)); less(t216221, Value(((num(s2_87348) - num(back4_87360)) - 4.0)), 1); })); });
}
// function 129207
Value w14917(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st4_87345 = c.fn->held_()[0];   
return f4081(self, st4_87345);
}
// function 129212
Value w14919(const Call& c) { (void)c;   const Value s2_87348 = c.fn->held_()[0];  Value q2_87450 = c[0]; 
return ({ const Value t216230 = ({ const Value t216228 = get(q2_87450, NM(423), SITE(134477)); !truthy(t216228) ? t216228 : get(q2_87450, NM(104), SITE(134478)); }); !truthy(t216230) ? t216230 : Value(({ Value t216229 = get(q2_87450, NM(90), SITE(134479)); less(t216229, Value((num(s2_87348) - 20.0)), 1); })); });
}
// V 129742
Value w14987(const Call& c) { (void)c;     Value x_87772 = c[0]; Value y_87773 = c[1]; Value r_87774 = c[2]; Value o_87775 = c[3]; 
return ({ Obj* t216967 = object(5); t216967->put(NM(117), TX(4973)); t216967->put(NM(0), x_87772); t216967->put(NM(33), y_87773); t216967->put(NM(108), r_87774); copyInto(t216967, o_87775); Value{t216967}; });
}
// icon 129807
Value w14996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87835 = c[0]; Value x_87836 = c[1]; Value y_87837 = c[2]; Value h4_87838 = c[3]; Value c2_87839 = c[4]; 
if (((num(h4_87838) * num(get(self, NM(3239), SITE(135187)))) < 6.5)) {
return undefined;
}
(void)({ Value t217037 = get(self, NM(0), SITE(135190)); ({ const Value t217036 = ({ const Value t217035 = TX(72); set(get(self, NM(0), SITE(135188)), NM(138), t217035, SITE(135189)); t217035; }); set(t217037, NM(139), t217036, SITE(135191)); t217036; }); });
(void)({ const Value t217038 = c2_87839; set(get(self, NM(0), SITE(135192)), NM(140), t217038, SITE(135193)); t217038; });
(void)({ Value t217041 = get(self, NM(0), SITE(135195)); ({ const double t217040 = ({ double t217039 = (num(h4_87838) * 0.1); Jmax(t217039, (0.7 / num(get(self, NM(3239), SITE(135194))))); }); set(t217041, NM(144), Value(t217040), SITE(135196)); t217040; }); });
(void)({ const Value t217042 = G.icons_3930; const Value t217043 = element(t217042, k_87835); ({ const Value t217044[] = {self, x_87836, y_87837, h4_87838, c2_87839, Value(({ double t217045 = (num(h4_87838) * 0.1); Jmax(t217045, (0.7 / num(get(self, NM(3239), SITE(135197))))); }))}; call(t217043, t217042, t217044, uint32_t(6)); }); });
(void)({ const Value t217046 = TX(657); set(get(self, NM(0), SITE(135198)), NM(139), t217046, SITE(135199)); t217046; });
(void)({ const Value t217047 = TX(1333); set(get(self, NM(0), SITE(135200)), NM(138), t217047, SITE(135201)); t217047; });
return undefined;
}
// function 133304
Value w15300(const Call& c) { (void)c;     Value p_89231 = c[0]; 
return element(p_89231, 0.0);
}
// pace 135991
Value w15484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90338 = c[0]; Value v_90339 = c[1]; 
Value m3_90340 = get(self, NM(200), SITE(141002));
if (truthy(m3_90340)) {
{
(void)({ const bool t224754 = true; set(self, NM(3367), Value(t224754), SITE(141003)); t224754; });
(void)({ const Value t224755 = x_90338; set(m3_90340, NM(0), t224755, SITE(141004)); t224755; });
(void)({ const Value t224756 = v_90339; set(m3_90340, NM(2458), t224756, SITE(141005)); t224756; });
(void)({ const double t224758 = ({ const double t224757 = 0.0; set(m3_90340, NM(30), Value(t224757), SITE(141006)); t224757; }); set(m3_90340, NM(3368), Value(t224758), SITE(141007)); t224758; });
}
}
return undefined;
}
// function 136618
Value w15526(const Call& c) { (void)c;   const Value now4_90746 = c.fn->held_()[0];  Value t_90747 = c[0]; 
return Value(((num(now4_90746) - num(t_90747)) < 60000.0));
}
// all4 137312
Value w15608(const Call& c) { Globals& G = *now_; (void)c;      
Value d_91113 = ({ const Value t226779[] = {G.G14_4139, null}; call(G.read4_4141, undefined, t226779, uint32_t(2)); });
return (truthy(({ const Value t226783 = d_91113; !truthy(t226783) ? t226783 : ({ Value t226781; t226781 = ({ const Value t226782 = get(d_91113, NM(73), SITE(142980)); if (t226782.none()) goto L226780; lengthOf(t226782, SITE(142981)); }); L226780: t226781; }); })) ? d_91113 : made(SHAPE(2183), {Value(0.0), Value(1.0), listed({made(SHAPE(2184), {Value(0.0), TX(13612), Value(0.0)})})}));
}
// function 137632
Value w15662(const Call& c) { (void)c;     const Value t227205 = listOf(c[0]); Value n3_91231 = element(t227205, 0.0); Value k_91232 = c[1]; 
return listed({k_91232, n3_91231});
}
// saw 137788
Value w15684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2263), SITE(143638)))) {
return undefined;
}
Value c2_91295 = ({ Value t227404 = get(get(self, NM(3402), SITE(143639)), NM(1376), SITE(143640)); element(t227404, get(self, NM(92), SITE(143641))); }); Value car3_91296 = ({ const Value t227405 = self; invoke(t227405, NM(912), SITE(143642), nullptr, uint32_t(0)); });
(void)({ const Value t227406 = get(self, NM(2263), SITE(143643)); ({ const Value t227407[] = {car3_91296, get(car3_91296, NM(1812), SITE(143644)), get(car3_91296, NM(2254), SITE(143645)), get(({ Value t227408 = get(c2_91295, NM(1321), SITE(143646)); element(t227408, get(get(get(self, NM(3402), SITE(143647)), NM(3421), SITE(143648)), NM(1321), SITE(143649))); }), NM(1808), SITE(143650))}; invoke(t227406, NM(279), SITE(143651), t227407, uint32_t(4)); }); });
return undefined;
}
// crossing 137951
Value w15697(const Call& c) { (void)c;     Value g_91334 = c[0]; Value finish2_91335 = c[1]; 
{ double k_91336 = 1.0;
for (; ({ double t227453 = k_91336; less(Value(t227453), lengthOf(g_91334, SITE(143692)), 0); }); (k_91336 = (k_91336 + 1.0))) {
if (less(element(g_91334, k_91336), finish2_91335, 3)) {
return Value((({ double t227456 = (k_91336 - 1.0); (t227456 + ({ double t227455 = (num(finish2_91335) - num(element(g_91334, (k_91336 - 1.0)))); (t227455 / ({ Value t227454 = element(g_91334, k_91336); (num(t227454) - num(element(g_91334, (k_91336 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// walking 138487
Value w15730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_91409 = get(get(self, NM(3080), SITE(144161)), NM(3458), SITE(144162)); Value W8_91410 = get(self, NM(1023), SITE(144163));
if (less(get(self, NM(2083), SITE(144164)), Value(0.0), 1)) {
return ({ const Value t227975 = self; invoke(t227975, NM(3477), SITE(144165), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t227976 = get(get(self, NM(921), SITE(144166)), NM(838), SITE(144167)); !truthy(t227976) ? t227976 : get(get(self, NM(921), SITE(144168)), NM(1998), SITE(144169)); }))) {
return (truthy(({ const Value t227983 = ({ const Value t227979 = get(self, NM(424), SITE(144171)); ({ const Value t227980[] = {Value(function(w15731, "", 1, {}, 2))}; invoke(t227979, NM(8), SITE(144172), t227980, uint32_t(1)); }); }); truthy(t227983) ? t227983 : ({ const Value t227981 = get(self, NM(1342), SITE(144173)); ({ const Value t227982[] = {Value(function(w15732, "", 1, {}, 2))}; invoke(t227981, NM(8), SITE(144174), t227982, uint32_t(1)); }); }); })) ? null : ({ const Value t227977 = self; ({ const Value t227978[] = {Value(0.7), Value(2.0), TX(965), made(SHAPE(2198), {Value(0.35), Value(0.5)})}; invoke(t227977, NM(3467), SITE(144170), t227978, uint32_t(4)); }); }));
}
if (truthy(({ const Value t227984 = get(get(self, NM(921), SITE(144175)), NM(1188), SITE(144176)); truthy(t227984) ? t227984 : get(get(self, NM(921), SITE(144177)), NM(935), SITE(144178)); }))) {
return ({ const Value t227985 = self; invoke(t227985, NM(3477), SITE(144179), nullptr, uint32_t(0)); });
}
(void)({ const Value t227986 = self; ({ const Value t227987[] = {Value(0.8), Value(1.0), TX(722), made(SHAPE(2198), {Value(0.4), Value(0.6)})}; invoke(t227986, NM(3467), SITE(144180), t227987, uint32_t(4)); }); });
(void)({ const Value t227988 = self; ({ const Value t227989[] = {Value(0.7), Value(1.0), ((less(e_91409, Value(1.0), 1) && less(W8_91410, Value(0.4), 1)) ? listed({TX(13771), TX(965)}) : TX(965)), made(SHAPE(2198), {Value(0.4), Value(4.0)})}; invoke(t227988, NM(3467), SITE(144181), t227989, uint32_t(4)); }); });
(void)({ const Value t227990 = self; ({ const Value t227991[] = {Value((num(W8_91410) * 0.5)), Value(1.0), listed({TX(1211), TX(13760), TX(935)}), made(SHAPE(2195), {Value((7.0 + (2.0 * num(({ const Value t227992 = self; invoke(t227992, NM(1251), SITE(144182), nullptr, uint32_t(0)); })))))})}; invoke(t227990, NM(3467), SITE(144183), t227991, uint32_t(4)); }); });
return undefined;
}
// function 138738
Value w15767(const Call& c) { (void)c;   const Value young_91529 = c.fn->held_()[0];  Value o_91541 = c[0]; 
return ({ const Value t228509[] = {element(o_91541, 0.0)}; call(young_91529, undefined, t228509, uint32_t(1)); });
}
// ctxOk 138838
Value w15783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t228648; t228648 = ({ const Value t228649 = get(self, NM(167), SITE(144812)); if (t228649.none()) goto L228647; get(t228649, NM(1942), SITE(144813)); }); L228647: t228648; })) && !equal(get(get(get(self, NM(167), SITE(144814)), NM(1942), SITE(144815)), NM(499), SITE(144816)), TX(4414))));
}
// function 139115
Value w15843(const Call& c) { (void)c;     Value e_91711 = c[0]; 
return Value((({ double t229279 = ({ Value t229276 = ({ const Value t229272 = e_91711; ({ const Value t229273[] = {TX(47)}; invoke(t229272, NM(6), SITE(145304), t229273, uint32_t(1)); }); }); (num(t229276) * num(({ const Value t229274 = e_91711; ({ const Value t229275[] = {Value((-2.0)), Value(4.0)}; invoke(t229274, NM(357), SITE(145305), t229275, uint32_t(2)); }); }))); }); (t229279 * num(add(Value(0.4), ({ const Value t229277 = e_91711; ({ const Value t229278[] = {Value(330.0), Value(170.0)}; invoke(t229277, NM(374), SITE(145306), t229278, uint32_t(2)); }); })))); }) * 0.7));
}
// function 139132
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value e_91727 = c[0]; 
return Value((({ double t229400 = ({ Value t229397 = ({ const Value t229394[] = {e_91727, TX(1894)}; call(G.at12_4200, undefined, t229394, uint32_t(2)); }); (num(t229397) * num(({ const Value t229395 = e_91727; ({ const Value t229396[] = {Value((-1.0)), Value(4.0)}; invoke(t229395, NM(357), SITE(145362), t229396, uint32_t(2)); }); }))); }); (t229400 * num(({ const Value t229398 = e_91727; ({ const Value t229399[] = {Value(100.0), Value(200.0)}; invoke(t229398, NM(374), SITE(145363), t229399, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139158
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value e_91750 = c[0]; 
return Value(({ Value t229555 = ({ const Value t229552[] = {e_91750, TX(13809), TX(1888)}; call(G.at12_4200, undefined, t229552, uint32_t(3)); }); (num(t229555) * ({ double t229554 = ({ double t229553 = (num(get(e_91750, NM(3534), SITE(145435))) * 1.5); (t229553 + (num(get(e_91750, NM(3535), SITE(145436))) * 1.2)); }); (t229554 + (0.12 * num(get(e_91750, NM(231), SITE(145437))))); })); }));
}
// function 139409
Value w16067(const Call& c) { (void)c;     Value e_91943 = c[0]; 
return Value((({ double t230726 = ({ double t230725 = ({ Value t230722 = ({ const Value t230720 = e_91943; ({ const Value t230721[] = {Value(1100.0)}; invoke(t230720, NM(183), SITE(145985), t230721, uint32_t(1)); }); }); (num(t230722) * double((less(get(e_91943, NM(82), SITE(145986)), Value(13.5), 1) && less(get(e_91943, NM(82), SITE(145987)), Value(19.0), 0)))); }); (t230725 * num(({ const Value t230723 = e_91943; ({ const Value t230724[] = {Value(2.0), Value(8.0)}; invoke(t230723, NM(357), SITE(145988), t230724, uint32_t(2)); }); }))); }); (t230726 * double(less(get(e_91943, NM(84), SITE(145989)), Value(8.0), 1))); }) * 0.7));
}
// function 139425
Value w16082(const Call& c) { (void)c;     Value e_91958 = c[0]; 
return Value(({ Value t230830 = ({ Value t230827 = ({ Value t230826 = get(e_91958, NM(300), SITE(146044)); add(t230826, Value((0.7 * num(get(e_91958, NM(3535), SITE(146045)))))); }); add(t230827, Value((0.5 * num(get(e_91958, NM(3534), SITE(146046)))))); }); (num(t230830) * (truthy(({ const Value t230828 = e_91958; ({ const Value t230829[] = {TX(40)}; invoke(t230828, NM(6), SITE(146047), t230829, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// one8 139966
Value w16240(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_92280 = c.fn->held_()[0]; const double L3_92282 = num(c.fn->held_()[1]);  Value x_92291 = c[0]; Value z2_92292 = c[1]; Value wait_92293 = c[2]; 
return ({ const Value t232352 = get(self, NM(1896), SITE(147226)); ({ const Value t232353[] = {made(SHAPE(2223), {add(get(self, NM(104), SITE(147227)), wait_92293), Value(function(w16241, "do", 0, {k_92280, x_92291, z2_92292, Value(L3_92282), self}, 2))})}; invoke(t232352, NM(5), SITE(147228), t232353, uint32_t(1)); }); });
}
// any 140415
Value w16285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_92478 = c[0]; 
Value L3_92479 = ({ const Value t233102 = ({ const Value t233101 = self; Value t233100 = get(t233101, NM(3593), SITE(147926)); if (!truthy(t233100)) { t233100 = construct(global(NM(375), SITE(147928)), nullptr, uint32_t(0)); set(t233101, NM(3593), t233100, SITE(147927)); } t233100; }); ({ const Value t233103[] = {name_92478}; invoke(t233102, NM(159), SITE(147929), t233103, uint32_t(1)); }); });
if (!truthy(L3_92479)) {
(void)({ const Value t233104 = get(self, NM(3593), SITE(147930)); ({ const Value t233105[] = {name_92478, (L3_92479 = ({ const Value t233108 = ({ const Value t233106 = global(NM(2), SITE(147931)); ({ const Value t233107[] = {get(self, NM(3448), SITE(147932))}; invoke(t233106, NM(421), SITE(147933), t233107, uint32_t(1)); }); }); ({ const Value t233109[] = {Value(function(w16286, "", 1, {name_92478}, 2))}; invoke(t233108, NM(4), SITE(147934), t233109, uint32_t(1)); }); }))}; invoke(t233104, NM(162), SITE(147935), t233105, uint32_t(2)); }); });
}
return L3_92479;
}
// function 140608
Value w16307(const Call& c) { (void)c;   const Value late_92541 = c.fn->held_()[0];  Value k2_92556 = c[0]; 
return Value(!truthy(({ const Value t233391 = late_92541; ({ const Value t233392[] = {k2_92556}; invoke(t233391, NM(249), SITE(148193), t233392, uint32_t(1)); }); })));
}
// function 141376
Value w16385(const Call& c) { Globals& G = *now_; (void)c;   Box* at14_92884 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_92882 = c.fn->held_()[1]; const Value m3_92881 = c.fn->held_()[2];  const Value t234511 = c[0]; needObject(t234511); Value k_92890 = get(t234511, NM(117), SITE(149302)); Value style_92891 = get(t234511, NM(46), SITE(149303)); Value line8_92892 = get(t234511, NM(204), SITE(149304)); 
Value q2_92893 = made(SHAPE(2277), {at14_92884->v, k_92890, (truthy(line8_92892) ? get(element(r_92882, k_92890), NM(64), SITE(149305)) : get(element(m3_92881, k_92890), NM(64), SITE(149306))), (truthy(line8_92892) ? element(G.LINES4_4248, k_92890) : element(element(G.SONGS_4247, style_92891), k_92890)), add(add((truthy(line8_92892) ? TX(13906) : TX(13901)), k_92890), TX(13782)), ({ const Value t234512 = style_92891; !t234512.none() ? t234512 : TX(502); })});
(void)(at14_92884->v = ({ Value t234515 = at14_92884->v; add(t234515, ({ Value t234514 = ({ double t234513 = G.GAP3_4249; add(Value(t234513), get(q2_92893, NM(64), SITE(149307))); }); add(t234514, Value((truthy(line8_92892) ? G.LATE4_4252 : 0.0))); })); }));
return q2_92893;
}
// take3 141609
static Sleeper g16413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_92978 = c.fn->held_()[0]; Box* first3_92980 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_92985 = c[0]; Value file2_92986 = c[1]; Value clips2_92987 = c[2]; Value rate_92988 = c[3]; 
Value raw_92989 = (co_await Wait{({ const Value t234825 = ({ const Value t234824[] = {f16412(file2_92986)}; call(global(NM(1190), SITE(149606)), undefined, t234824, uint32_t(1)); }); ({ const Value t234826[] = {Value(function(w16414, "", 1, {file2_92986}, 2))}; invoke(t234825, NM(1201), SITE(149607), t234826, uint32_t(1)); }); })});
if (!truthy(call(on13_92978, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_92990 = Value(object());
if (truthy(first3_92980->v)) {
(void)({ const Value t234827 = Value(object()); set(self, NM(150), t234827, SITE(149608)); t234827; });
}
Value g_92991 = ({ const Value t234829 = get(self, NM(150), SITE(149609)); const Value t234830 = who4_92985; Value t234828 = element(t234829, t234830); if (!truthy(t234828)) { t234828 = Value(object()); put(t234829, t234830, t234828); } t234828; });
for (Walk t234831(clips2_92987); t234831.next();) { const Value t234832 = listOf(t234831.now()); Value id_92993 = element(t234832, 0.0); const Value t234833 = listOf(element(t234832, 1.0)); Value s2_92994 = element(t234833, 0.0); Value len_92995 = element(t234833, 1.0); Value t234834 = element(t234833, 2.0); if (t234834.undef()) t234834 = Value(1.0); Value rank_92996 = t234834; Value t234835 = element(t234833, 3.0); if (t234835.undef()) t234835 = TX(2367); Value mood_92997 = t234835; Value t234836 = element(t234833, 4.0); if (t234836.undef()) t234836 = Value(0.2); Value wild3_92998 = t234836;
{
Value dot3_92999 = ({ const Value t234837 = id_92993; ({ const Value t234838[] = {TX(2700)}; invoke(t234837, NM(1013), SITE(149610), t234838, uint32_t(1)); }); }); Value grp_93000 = (less(dot3_92999, Value(0.0), 1) ? ({ const Value t234839 = id_92993; ({ const Value t234840[] = {Value(0.0), dot3_92999}; invoke(t234839, NM(197), SITE(149611), t234840, uint32_t(2)); }); }) : id_92993);
(void)({ Value t234842 = add(add(who4_92985, TX(103)), id_92993); ({ const Value t234841 = listed({s2_92994, len_92995}); put(map_92990, t234842, t234841); t234841; }); });
(void)({ const Value t234846 = ({ const Value t234844 = g_92991; const Value t234845 = grp_93000; Value t234843 = element(t234844, t234845); if (!truthy(t234843)) { t234843 = Value(array()); put(t234844, t234845, t234843); } t234843; }); ({ const Value t234847[] = {made(SHAPE(2284), {add(add(who4_92985, TX(103)), id_92993), id_92993, len_92995, mood_92997, wild3_92998, rank_92996})}; invoke(t234846, NM(5), SITE(149612), t234847, uint32_t(1)); }); });
}
}
(void)({ const Value t234848 = get(self, NM(167), SITE(149613)); ({ const Value t234849[] = {TX(13909), made(SHAPE(2285), {get(raw_92989, NM(3627), SITE(149614)), map_92990, rate_92988, first3_92980->v})}; invoke(t234848, NM(2269), SITE(149615), t234849, uint32_t(2)); }); });
(void)(first3_92980->v = Value(false));
co_return undefined;
}
Value w16413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141629
Value w16417(const Call& c) { (void)c;   const Value n3_93008 = c.fn->held_()[0];  const Value t234872 = listOf(c[0]); Value c2_93009 = element(t234872, 1.0); 
return Value(equal(({ const Value t234873 = element(c2_93009, 5.0); truthy(t234873) ? t234873 : Value(0.0); }), n3_93008));
}
// any 141870
Value w16486(const Call& c) { (void)c;     Value l_93181 = c[0]; 
return element(l_93181, double(i32(({ double t235351 = chance(); (t235351 * num(lengthOf(l_93181, SITE(149982)))); })) | i32(0.0)));
}
// function 143572
Value w16629(const Call& c) { (void)c;     Value q2_94023 = c[0]; 
return get(q2_94023, NM(81), SITE(152169));
}
// past 144126
Value w16691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94401 = c[0]; Value v_94402 = c[1]; Value dt_94403 = c[2]; Value d_94404 = c[3]; Value len_94405 = c[4]; Value things20_94406 = c[5]; Value kind3_94407 = c[6]; 
double pump_94408 = 0.0;
if (equal(kind3_94407, TX(17))) {
{
(void)(pump_94408 = 99.0);
{ double q2_94410 = 0.0;
for (; ({ double t238620 = q2_94410; less(Value(t238620), get(G.STOP_554, NM(856), SITE(152852)), 0); }); (q2_94410 = (q2_94410 + 1.0))) {
{
double e_94411 = (num(({ const Value t238621[] = {made(SHAPE(425), {Value((num(s2_94401) - num(d_94404)))}), Value(q2_94410)}; call(G.dockAt_556, undefined, t238621, uint32_t(2)); })) - num(s2_94401));
if (((e_94411 > (-0.6)) && (e_94411 < pump_94408))) {
(void)(pump_94408 = e_94411);
}
}
} }
}
} else {
(void)(pump_94408 = (-9.0));
}
Value x_94409 = ({ const Value t238622 = get(self, NM(2179), SITE(152853)); ({ const Value t238623[] = {made(SHAPE(2328), {s2_94401, v_94402, dt_94403, len_94405, d_94404, (truthy(get(self, NM(410), SITE(152854))) ? things20_94406 : Value(array())), Value(pump_94408), get(self, NM(410), SITE(152855))})}; invoke(t238622, NM(376), SITE(152856), t238623, uint32_t(1)); }); });
(void)({ const Value t238626 = ({ Value t238625 = get(self, NM(67), SITE(152857)); add(t238625, Value((num(x_94409) * num(({ const Value t238624[] = {d_94404}; call(G.beside_866, undefined, t238624, uint32_t(1)); }))))); }); set(self, NM(835), t238626, SITE(152858)); t238626; });
return undefined;
}
// wide_ 145121
Value f16781(Value q2_94799, Value x_94713) { 
return ({ double t240079 = (truthy(element(q2_94799, 3.0)) ? 16.0 : 0.0); add(Value(t240079), get(({ const Value t240077 = x_94713; ({ const Value t240078[] = {element(q2_94799, 1.0)}; invoke(t240077, NM(50), SITE(154650), t240078, uint32_t(1)); }); }), NM(51), SITE(154651))); });
}
// set 145277
static Sleeper g16803(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_94850 = c[0]; 
if (!truthy(on13_94850)) {
{
(void)({ const bool t240188 = false; set(self, NM(81), Value(t240188), SITE(154729)); t240188; });
(void)({ const Value t240189 = TX(26); set(self, NM(499), t240189, SITE(154730)); t240189; });
(void)({ Value t240191; t240191 = ({ const Value t240192 = global(NM(1093), SITE(154731)); const Value t240193 = get(t240192, NM(3700), SITE(154732)); if (t240193.none()) goto L240190; ({ const Value t240194[] = {Value(false)}; call(t240193, t240192, t240194, uint32_t(1)); }); }); L240190: t240191; });
(void)({ const Value t240195[] = {TX(14087), get(self, NM(1919), SITE(154734))}; call(global(NM(3701), SITE(154733)), undefined, t240195, uint32_t(2)); });
(void)({ const Value t240196[] = {TX(14088), get(self, NM(3696), SITE(154736))}; call(global(NM(3701), SITE(154735)), undefined, t240196, uint32_t(2)); });
co_return ({ const Value t240197 = self; invoke(t240197, NM(2958), SITE(154737), nullptr, uint32_t(0)); });
}
}
Value D9_94851 = get(global(NM(1093), SITE(154738)), NM(3702), SITE(154739));
if (!truthy(D9_94851)) {
co_return ({ const Value t240198 = TX(196); set(self, NM(499), t240198, SITE(154740)); t240198; });
}
if (truthy(get(D9_94851, NM(3703), SITE(154741)))) {
{
{ bool t240201 = false; Value t240200; try {
if (!equal((co_await Wait{({ const Value t240202 = D9_94851; invoke(t240202, NM(3703), SITE(154742), nullptr, uint32_t(0)); })}), TX(14089))) {
co_return ({ const Value t240203 = TX(2682); set(self, NM(499), t240203, SITE(154743)); t240203; });
}
}
 catch (Thrown& t240199) { t240201 = true; t240200 = t240199.v; } if (t240201) { 
co_return ({ const Value t240204 = TX(50); set(self, NM(499), t240204, SITE(154744)); t240204; });
} }
}
}
if (!truthy(get(self, NM(81), SITE(154745)))) {
{
(void)({ const bool t240205 = true; set(self, NM(81), Value(t240205), SITE(154746)); t240205; });
(void)({ const Value t240206 = self; invoke(t240206, NM(2958), SITE(154747), nullptr, uint32_t(0)); });
(void)({ Value t240208; t240208 = ({ const Value t240209 = global(NM(1093), SITE(154748)); const Value t240210 = get(t240209, NM(3700), SITE(154749)); if (t240210.none()) goto L240207; ({ const Value t240211[] = {Value(true)}; call(t240210, t240209, t240211, uint32_t(1)); }); }); L240207: t240208; });
(void)({ const Value t240212[] = {TX(14087), get(self, NM(1919), SITE(154751))}; call(global(NM(2307), SITE(154750)), undefined, t240212, uint32_t(2)); });
(void)({ const Value t240213[] = {TX(14088), get(self, NM(3696), SITE(154753))}; call(global(NM(2307), SITE(154752)), undefined, t240213, uint32_t(2)); });
(void)({ const Value t240214 = TX(2400); set(self, NM(499), t240214, SITE(154754)); t240214; });
(void)(co_await Wait{({ const Value t240215[] = {Value(function(w16804, "", 1, {}, 2))}; construct(global(NM(2826), SITE(154755)), t240215, uint32_t(1)); })});
if ((equal(get(self, NM(528), SITE(154756)), null) && !truthy(get(self, NM(104), SITE(154757))))) {
(void)({ const Value t240216 = TX(196); set(self, NM(499), t240216, SITE(154758)); t240216; });
}
}
}
co_return get(self, NM(499), SITE(154759));
}
Value w16803(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16803(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// know 146468
Value w16878(const Call& c) { (void)c;     Value x_95059 = c[0]; 
return Value(!!truthy(get(get(x_95059, NM(166), SITE(155315)), NM(1951), SITE(155316))));
}
// none 146689
Value w16942(const Call& c) { (void)c;     Value x_95119 = c[0]; 
(void)({ const double t240911 = 1.0; set(get(x_95119, NM(166), SITE(155368)), NM(401), Value(t240911), SITE(155369)); t240911; });
return TX(14394);
}
// only 146811
Value w16977(const Call& c) { Globals& G = *now_; (void)c;     Value x_95152 = c[0]; 
return ({ const Value t240934 = ({ const Value t240933[] = {x_95152}; call(G.know_4381, undefined, t240933, uint32_t(1)); }); !truthy(t240934) ? t240934 : Value(equal(get(get(x_95152, NM(768), SITE(155402)), NM(3728), SITE(155403)), TX(2438))); });
}
// hit 147587
Value w17158(const Call& c) { (void)c;     Value s2_95337 = c[0]; Value p_95338 = c[1]; 
return Value(less(Value(f4779(s2_95337)), p_95338, 0));
}
// coatOf 147872
Value w17201(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95430 = c[0]; 
return ({ const Value t241228 = get(c2_95430, NM(1003), SITE(155766)); !t241228.none() ? t241228 : ({ const Value t241227[] = {Value(7.0), get(c2_95430, NM(92), SITE(155767)), get(c2_95430, NM(1), SITE(155768))}; call(G.coatFor_4480, undefined, t241227, uint32_t(3)); }); });
}
// total 147996
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value l_95503 = c[0]; 
return ({ const Value t241363[] = {({ const Value t241369 = ({ const Value t241367 = ({ const Value t241365 = ({ Arr* t241364 = array(1); spread(t241364, l_95503); Value{t241364}; }); ({ const Value t241366[] = {Value(function(w17236, "", 1, {}, 2))}; invoke(t241365, NM(4), SITE(155871), t241366, uint32_t(1)); }); }); ({ const Value t241368[] = {Value(function(w17237, "", 2, {}, 2))}; invoke(t241367, NM(21), SITE(155872), t241368, uint32_t(1)); }); }); ({ const Value t241370[] = {Value(0.0), Value(8.0)}; invoke(t241369, NM(197), SITE(155873), t241370, uint32_t(2)); }); })}; call(G.sum3_4400, undefined, t241363, uint32_t(1)); });
}
// text 148454
Value w17346(const Call& c) { (void)c;      
return TX(15160);
}
// partsText 149519
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value l_95975 = c[0]; 
return (less(lengthOf(l_95975, SITE(157071)), Value(1.0), 1) ? ({ const Value t242923[] = {({ const Value t242926 = ({ const Value t242924 = l_95975; ({ const Value t242925[] = {Value(function(w17494, "", 1, {}, 2))}; invoke(t242924, NM(41), SITE(157069), t242925, uint32_t(1)); }); }); ({ const Value t242927[] = {TX(2756)}; invoke(t242926, NM(42), SITE(157070), t242927, uint32_t(1)); }); })}; call(G.cap3_4465, undefined, t242923, uint32_t(1)); }) : TX(26));
}
// function 150506
Value w17556(const Call& c) { Globals& G = *now_; (void)c;     Value x_96123 = c[0]; 
return ({ const Value t243484[] = {x_96123}; call(G.sec5_4403, undefined, t243484, uint32_t(1)); });
}
// function 150566
Value w17603(const Call& c) { (void)c;   const Value s2_96189 = c.fn->held_()[0]; const Value c2_96192 = c.fn->held_()[1]; const Value j_96209 = c.fn->held_()[2];  Value h4_96211 = c[0]; 
return made(SHAPE(2440), {h4_96211, f4868(s2_96189, c2_96192, j_96209, h4_96211)});
}
// function 150663
Value w17665(const Call& c) { (void)c;   const Value n3_96316 = c.fn->held_()[0];  Value x_96317 = c[0]; 
return Value(!equal(get(x_96317, NM(97), SITE(158525)), n3_96316));
}
// lathe 152260
Value w17887(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4732;
}
// rng3 152418
Value w17914(const Call& c) { (void)c;     Box* s2_96865 = box(c[0]); 
return Value(function(w17915, "", 0, {Value(reinterpret_cast<uint64_t>(s2_96865), 0)}, 2));
}
// under7 152580
Value w17929(const Call& c) { Globals& G = *now_; (void)c;     Value p_96911 = c[0]; Value t245862 = c[1]; if (t245862.undef()) t245862 = Value(object()); Value s2_96912 = t245862; 
(void)({ const Value t245863 = p_96911; ({ const Value t245864[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t245863, NM(289), SITE(160166), t245864, uint32_t(3)); }); });
(void)({ const Value t245865 = p_96911; ({ const Value t245866[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(6741)}; invoke(t245865, NM(108), SITE(160167), t245866, uint32_t(5)); }); });
for (Walk t245867(listed({Value(0.12), Value(0.62)})); t245867.next();) { Value a2_96914 = t245867.now();
(void)({ const Value t245868 = p_96911; ({ const Value t245869[] = {a2_96914, Value(0.05), Value(0.05), G.IRON_4727}; invoke(t245868, NM(94), SITE(160168), t245869, uint32_t(4)); }); });
}
Value c2_96913 = ({ const Value t245870 = get(s2_96912, NM(110), SITE(160169)); truthy(t245870) ? t245870 : TX(15946); });
(void)({ const Value t245871 = p_96911; ({ const Value t245872[] = {TX(15947), ({ const Value t245873 = p_96911; ({ const Value t245874[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(15948)}), listed({Value(1.0), c2_96913})}; invoke(t245873, NM(201), SITE(160170), t245874, uint32_t(6)); }); })}; invoke(t245871, NM(768), SITE(160171), t245872, uint32_t(2)); }); });
(void)({ const Value t245875[] = {p_96911, listed({TX(15949), TX(15950), TX(15951)})}; call(G.folds_4736, undefined, t245875, uint32_t(2)); });
if (truthy(get(s2_96912, NM(1783), SITE(160172)))) {
(void)({ const Value t245876 = p_96911; ({ const Value t245877[] = {Value(0.4), Value(0.4), Value(function(w17930, "", 1, {s2_96912}, 2)), Value((-0.05))}; invoke(t245876, NM(410), SITE(160173), t245877, uint32_t(4)); }); });
}
return undefined;
}
// things 153504
Value w18105(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4794;
}
// rest4 154828
Value w18229(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154903
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97643 = c[0]; 
const Value t247845 = c2_97643; needObject(t247845); Value P14_97644 = get(t247845, NM(614), SITE(161655)); Value w_97645 = ({ const Value t247846[] = {TX(2781), get(P14_97644, NM(426), SITE(161656))}; construct(G.Way2_4691, t247846, uint32_t(2)); });
(void)({ const Value t247861 = ({ const Value t247859 = ({ const Value t247857 = ({ const Value t247855 = ({ const Value t247853 = ({ const Value t247851 = ({ const Value t247849 = ({ const Value t247847 = w_97645; ({ const Value t247848[] = {Value(1.0)}; invoke(t247847, NM(625), SITE(161657), t247848, uint32_t(1)); }); }); ({ const Value t247850[] = {TX(916), Value(3.4), made(SHAPE(101), {TX(4171), TX(3924)})}; invoke(t247849, NM(904), SITE(161658), t247850, uint32_t(3)); }); }); ({ const Value t247852[] = {TX(979), Value(1.6)}; invoke(t247851, NM(904), SITE(161659), t247852, uint32_t(2)); }); }); ({ const Value t247854[] = {TX(916), Value(2.6), made(SHAPE(2512), {TX(4171), TX(3924), made(SHAPE(887), {Value(0.6)})})}; invoke(t247853, NM(904), SITE(161660), t247854, uint32_t(3)); }); }); ({ const Value t247856[] = {TX(917), Value(1.4)}; invoke(t247855, NM(904), SITE(161661), t247856, uint32_t(2)); }); }); ({ const Value t247858[] = {TX(916), Value(2.4), made(SHAPE(101), {TX(4171), TX(3924)})}; invoke(t247857, NM(904), SITE(161662), t247858, uint32_t(3)); }); }); ({ const Value t247860[] = {TX(807), Value(1.4)}; invoke(t247859, NM(904), SITE(161663), t247860, uint32_t(2)); }); }); invoke(t247861, NM(65), SITE(161664), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97645, NM(104), SITE(161665)), Value(array()), Value(array()), Value(function(w18250, "at", 1, {w_97645, P14_97644}, 2))});
}
// function 155198
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97773 = c[0]; 
for (Walk t248274(listed({Value(0.0), Value(0.42)})); t248274.next();) { Value a2_97774 = t248274.now();
{
(void)({ const Value t248275 = p3_97773; ({ const Value t248276[] = {a2_97774, Value((0.62 - (num(a2_97774) * 0.5))), Value(0.33), Value(0.0), TX(1619), Value(0.02)}; invoke(t248275, NM(94), SITE(161906), t248276, uint32_t(6)); }); });
{ double n3_97775 = 0.0;
for (; (n3_97775 < 9.0); (n3_97775 = (n3_97775 + 1.0))) {
(void)({ const Value t248278 = p3_97773; ({ const Value t248279[] = {listed({listed({a2_97774, Value((0.62 - (num(a2_97774) * 0.5)))}), listed({add(a2_97774, Value((std::cos((({ double t248280 = n3_97775; (t248280 * num(G.TAU74_4848)); }) / 9.0)) * 0.33))), Value(({ double t248282 = (0.62 - (num(a2_97774) * 0.5)); (t248282 + (std::sin((({ double t248281 = n3_97775; (t248281 * num(G.TAU74_4848)); }) / 9.0)) * 0.33)); }))})}), TX(16236), Value(0.005)}; invoke(t248278, NM(168), SITE(161907), t248279, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 155229
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value p3_97784 = c[0]; 
(void)({ const Value t248333 = p3_97784; ({ const Value t248334[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t248333, NM(289), SITE(161936), t248334, uint32_t(3)); }); });
(void)({ const Value t248335 = p3_97784; ({ const Value t248336[] = {TX(16249), TX(1703), G.INK14_4849, Value(0.012)}; invoke(t248335, NM(768), SITE(161937), t248336, uint32_t(4)); }); });
{ double n3_97785 = 0.0;
for (; (n3_97785 < 11.0); (n3_97785 = (n3_97785 + 1.0))) {
(void)({ const Value t248338 = p3_97784; ({ const Value t248339[] = {glue({TX(1626), Value(((-0.42) + (n3_97785 * 0.08))), TX(16250), Value((0.05 * std::sin((n3_97785 * 3.0)))), TX(16251), Value((0.1 * std::cos((n3_97785 * 2.0)))), TX(190), Value((0.24 + (0.08 * std::sin(n3_97785))))}), Value(0.0), (truthy(double(i32(n3_97785) & i32(1.0))) ? TX(16252) : TX(1702)), Value(0.014)}; invoke(t248338, NM(768), SITE(161938), t248339, uint32_t(4)); }); });
} }
(void)({ const Value t248340 = p3_97784; ({ const Value t248341[] = {TX(16253), Value(0.0), TX(1702), Value(0.02)}; invoke(t248340, NM(768), SITE(161939), t248341, uint32_t(4)); }); });
return undefined;
}
// state 155282
Value w18318(const Call& c) { (void)c;     Value shop2_97800 = c[0]; Value s2_97801 = c[1]; 
return made(SHAPE(2518), {Value(1.0)});
}
// still 155322
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value x_97821 = c[0]; Value V3_97822 = c[1]; Value P14_97823 = c[2]; Value s2_97824 = c[3]; 
const Value t248427 = V3_97822; needObject(t248427); Value k_97825 = get(t248427, NM(117), SITE(162014)); Value X_97826 = get(t248427, NM(90), SITE(162015)); Value g_97827 = get(t248427, NM(33), SITE(162016)); Value w_97828 = get(t248427, NM(30), SITE(162017)); Value h4_97829 = get(t248427, NM(167), SITE(162018)); Value B12_97830 = get(V3_97822, NM(67), SITE(162019)); Value R3_97831 = ({ const Value t248428[] = {Value(31.0)}; call(G.rng6_4852, undefined, t248428, uint32_t(1)); }); Value p_97832 = ({ const Value t248429[] = {x_97821, k_97825}; construct(G.Pen2_1336, t248429, uint32_t(2)); }); double L3_97833 = (num(w_97828) / num(k_97825));
Value G15_97834 = ({ const Value t248430 = x_97821; ({ const Value t248431[] = {Value(0.0), Value(0.0), Value(0.0), B12_97830}; invoke(t248430, NM(233), SITE(162020), t248431, uint32_t(4)); }); });
(void)({ const Value t248432 = G15_97834; ({ const Value t248433[] = {Value(0.0), TX(16264)}; invoke(t248432, NM(234), SITE(162021), t248433, uint32_t(2)); }); });
(void)({ const Value t248434 = G15_97834; ({ const Value t248435[] = {Value(1.0), TX(16265)}; invoke(t248434, NM(234), SITE(162022), t248435, uint32_t(2)); }); });
(void)({ const Value t248436 = G15_97834; set(x_97821, NM(49), t248436, SITE(162023)); t248436; });
(void)({ const Value t248437 = x_97821; ({ const Value t248438[] = {Value(0.0), Value(0.0), w_97828, B12_97830}; invoke(t248437, NM(243), SITE(162024), t248438, uint32_t(4)); }); });
(void)({ const Value t248439 = p_97832; ({ const Value t248440[] = {Value(0.0), B12_97830, Value(function(w18331, "", 1, {Value(L3_97833), R3_97831}, 2))}; invoke(t248439, NM(6), SITE(162025), t248440, uint32_t(3)); }); });
(void)(G15_97834 = ({ const Value t248441 = x_97821; ({ const Value t248442[] = {Value(0.0), B12_97830, Value(0.0), g_97827}; invoke(t248441, NM(233), SITE(162026), t248442, uint32_t(4)); }); }));
(void)({ const Value t248443 = G15_97834; ({ const Value t248444[] = {Value(0.0), TX(16266)}; invoke(t248443, NM(234), SITE(162027), t248444, uint32_t(2)); }); });
(void)({ const Value t248445 = G15_97834; ({ const Value t248446[] = {Value(1.0), TX(16267)}; invoke(t248445, NM(234), SITE(162028), t248446, uint32_t(2)); }); });
(void)({ const Value t248447 = G15_97834; set(x_97821, NM(49), t248447, SITE(162029)); t248447; });
(void)({ const Value t248448 = x_97821; ({ const Value t248449[] = {Value(0.0), B12_97830, w_97828, Value((num(h4_97829) - num(B12_97830)))}; invoke(t248448, NM(243), SITE(162030), t248449, uint32_t(4)); }); });
{ double n3_97840 = 0.0;
for (; (n3_97840 < (L3_97833 * 110.0)); (n3_97840 = (n3_97840 + 1.0))) {
{
(void)({ const Value t248451 = (less(call(R3_97831, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16268) : TX(16269)); set(x_97821, NM(49), t248451, SITE(162031)); t248451; });
(void)({ const Value t248452 = x_97821; ({ const Value t248453[] = {Value((num(call(R3_97831, undefined, nullptr, uint32_t(0))) * num(w_97828))), add(B12_97830, Value(({ Value t248454 = call(R3_97831, undefined, nullptr, uint32_t(0)); (num(t248454) * (num(h4_97829) - num(B12_97830))); }))), Value(2.2), Value(1.5)}; invoke(t248452, NM(243), SITE(162032), t248453, uint32_t(4)); }); });
}
} }
(void)({ const Value t248455 = TX(16270); set(x_97821, NM(140), t248455, SITE(162033)); t248455; });
for (Walk t248456(listed({Value(0.2), Value(0.04)})); t248456.next();) { Value y_97841 = t248456.now();
{
(void)({ const double t248457 = (0.11 * num(k_97825)); set(x_97821, NM(144), Value(t248457), SITE(162034)); t248457; });
(void)({ const Value t248458 = x_97821; invoke(t248458, NM(141), SITE(162035), nullptr, uint32_t(0)); });
(void)({ const Value t248459 = x_97821; ({ const Value t248460[] = {({ const Value t248461[] = {add(get(P14_97823, NM(317), SITE(162036)), Value(0.3))}; call(X_97826, undefined, t248461, uint32_t(1)); }), Value((num(g_97827) - (num(y_97841) * num(k_97825))))}; invoke(t248459, NM(148), SITE(162037), t248460, uint32_t(2)); }); });
(void)({ const Value t248462 = x_97821; ({ const Value t248463[] = {({ const Value t248464[] = {add(get(P14_97823, NM(110), SITE(162038)), Value(1.0))}; call(X_97826, undefined, t248464, uint32_t(1)); }), Value((num(g_97827) - ((num(y_97841) - 0.05) * num(k_97825)))), add(w_97828, Value(9.0)), Value((num(g_97827) - ((num(y_97841) - 0.16) * num(k_97825))))}; invoke(t248462, NM(329), SITE(162039), t248463, uint32_t(4)); }); });
(void)({ const Value t248465 = x_97821; invoke(t248465, NM(145), SITE(162040), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248466 = TX(16081); set(x_97821, NM(49), t248466, SITE(162041)); t248466; });
(void)({ const Value t248467 = x_97821; ({ const Value t248468[] = {Value(0.0), B12_97830, w_97828, Value((0.03 * num(k_97825)))}; invoke(t248467, NM(243), SITE(162042), t248468, uint32_t(4)); }); });
return undefined;
}
// low7 155623
Value w18386(const Call& c) { (void)c;     Value d_97993 = c[0]; 
return (equal(get(d_97993, NM(117), SITE(162246)), TX(1276)) ? made(SHAPE(2520), {Value((-0.05)), Value(true)}) : (equal(get(d_97993, NM(117), SITE(162245)), TX(2555)) ? made(SHAPE(2520), {Value((-0.025)), Value(true)}) : (equal(get(d_97993, NM(117), SITE(162244)), TX(4250)) ? made(SHAPE(2521), {Value(0.035)}) : Value(object()))));
}
// about 156993
Value w18450(const Call& c) { Globals& G = *now_; (void)c;     Value who4_98177 = c[0]; Value when_98178 = c[1]; 
return ({ const Value t249117 = ({ const Value t249115 = G.LINES6_4928; ({ const Value t249116[] = {Value(function(w18451, "", 1, {who4_98177, when_98178}, 2))}; invoke(t249115, NM(4), SITE(162419), t249116, uint32_t(1)); }); }); ({ const Value t249118[] = {Value(function(w18452, "", 1, {}, 2))}; invoke(t249117, NM(41), SITE(162420), t249118, uint32_t(1)); }); });
}
// function 156993
Value w18451(const Call& c) { (void)c;   const Value who4_98177 = c.fn->held_()[0]; const Value when_98178 = c.fn->held_()[1];  Value l_98179 = c[0]; 
return Value((equal(element(l_98179, 1.0), who4_98177) && equal(element(l_98179, 2.0), when_98178)));
}
// function 157263
Value w18531(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98393 = c[0]; 
const Value t249626 = c2_98393; needObject(t249626); Value P14_98394 = get(t249626, NM(614), SITE(162827)); Value k_98395 = ({ const Value t249627[] = {TX(935), Value((num(get(P14_98394, NM(37), SITE(162828))) - 0.5))}; construct(G.Way2_4691, t249627, uint32_t(2)); }); Value h4_98396 = ({ const Value t249628[] = {TX(2787), get(P14_98394, NM(426), SITE(162829))}; construct(G.Way2_4691, t249628, uint32_t(2)); }); double a2_98397 = (num(get(P14_98394, NM(426), SITE(162830))) - 1.1);
(void)({ const Value t249631 = ({ const Value t249629 = k_98395; ({ const Value t249630[] = {Value(Jmin(a2_98397, num(get(P14_98394, NM(3829), SITE(162831))))), Value(1.25), made(SHAPE(2512), {TX(242), TX(16356), made(SHAPE(79), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t249629, NM(900), SITE(162832), t249630, uint32_t(3)); }); }); ({ const Value t249632[] = {Value(1.0)}; invoke(t249631, NM(625), SITE(162833), t249632, uint32_t(1)); }); });
Value t0_98398 = get(k_98395, NM(104), SITE(162834));
(void)({ const Value t249637 = ({ const Value t249635 = ({ const Value t249633 = k_98395; ({ const Value t249634[] = {TX(910), Value(5.0), made(SHAPE(101), {TX(242), TX(16356)})}; invoke(t249633, NM(904), SITE(162835), t249634, uint32_t(3)); }); }); ({ const Value t249636[] = {Value((num(get(P14_98394, NM(37), SITE(162836))) - 0.5)), Value(1.3), made(SHAPE(2512), {TX(242), TX(16356), made(SHAPE(79), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t249635, NM(900), SITE(162837), t249636, uint32_t(3)); }); }); ({ const Value t249638[] = {Value(1.0)}; invoke(t249637, NM(65), SITE(162838), t249638, uint32_t(1)); }); });
(void)({ const Value t249645 = ({ const Value t249643 = ({ const Value t249641 = ({ const Value t249639 = h4_98396; ({ const Value t249640[] = {Value((num(t0_98398) - 0.3))}; invoke(t249639, NM(917), SITE(162839), t249640, uint32_t(1)); }); }); ({ const Value t249642[] = {Value((-1.0))}; invoke(t249641, NM(625), SITE(162840), t249642, uint32_t(1)); }); }); ({ const Value t249644[] = {TX(932), Value(5.2)}; invoke(t249643, NM(904), SITE(162841), t249644, uint32_t(2)); }); }); invoke(t249645, NM(65), SITE(162842), nullptr, uint32_t(0)); });
return made(SHAPE(2515), {get(k_98395, NM(104), SITE(162843)), listed({listed({add(t0_98398, Value(0.1)), TX(935), TX(16357)}), listed({add(t0_98398, Value(3.0)), TX(2787), TX(16358)})}), Value(array()), TX(16359), Value(function(w18532, "at", 1, {h4_98396, k_98395}, 2))});
}
// at 157291
Value w18538(const Call& c) { (void)c;   const Value h4_98415 = c.fn->held_()[0]; const Value g_98414 = c.fn->held_()[1];  Value t_98418 = c[0]; 
return made(SHAPE(2498), {({ const Value t249727 = h4_98415; ({ const Value t249728[] = {t_98418}; invoke(t249727, NM(6), SITE(162903), t249728, uint32_t(1)); }); }), listed({({ const Value t249729 = g_98414; ({ const Value t249730[] = {t_98418}; invoke(t249729, NM(6), SITE(162904), t249730, uint32_t(1)); }); })})});
}
// function 157419
Value w18587(const Call& c) { (void)c;   Box* s2_98513 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_98513->v = Value(Jmod((num(s2_98513->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 158221
Value w18671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t250825 = listOf(c[0]); Value t_98765 = element(t250825, 0.0); Value w_98766 = element(t250825, 1.0); Value when_98767 = element(t250825, 2.0); 
return listed({t_98765, w_98766, (truthy(element(G.BY_4929, when_98767)) ? when_98767 : ({ Value t250828 = ({ const Value t250827 = get(self, NM(2434), SITE(163935)); Value t250826 = get(t250827, NM(1989), SITE(163933)); if (!truthy(t250826)) { t250826 = Value(object()); set(t250827, NM(1989), t250826, SITE(163934)); } t250826; }); f5657(t250828, w_98766, when_98767, get(get(self, NM(150), SITE(163936)), NM(97), SITE(163937)), undefined); }))});
}
// function 158379
Value w18699(const Call& c) { (void)c;     Value q2_98822 = c[0]; 
return Value(!truthy(({ const Value t251144 = listed({TX(138), TX(3651), TX(3758), TX(139)}); ({ const Value t251145[] = {get(q2_98822, NM(1), SITE(164250))}; invoke(t251144, NM(249), SITE(164251), t251145, uint32_t(1)); }); })));
}
// due2 158429
Value w18712(const Call& c) { (void)c;      
return Value(0.0);
}
// floor9 158526
Value f18725(Value f3_98925, Value p_98908, Value X_98909, Value V3_98888) { 
return ({ const Value t251658 = p_98908; ({ const Value t251659[] = {({ const Value t251660[] = {Value(0.0)}; call(X_98909, undefined, t251660, uint32_t(1)); }), get(V3_98888, NM(33), SITE(164748)), f3_98925}; invoke(t251658, NM(6), SITE(164749), t251659, uint32_t(3)); }); });
}
Value w18725(const Call& c) { (void)c; const Value p_98908 = c.fn->held_()[0]; const Value X_98909 = c.fn->held_()[1]; const Value V3_98888 = c.fn->held_()[2]; return Value(f18725(c[0], p_98908, X_98909, V3_98888)); }
// back 159073
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value p_99216 = c[0]; Value P14_99217 = c[1]; 
double x_99218 = (num(get(P14_99217, NM(272), SITE(165432))) - 0.95);
(void)({ const Value t252347[] = {p_99216, Value(x_99218), Value(0.02), Value(0.5), Value(0.42), TX(16454)}; call(G.carton_5001, undefined, t252347, uint32_t(6)); });
(void)({ const Value t252348[] = {p_99216, Value((x_99218 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(16455)}; call(G.carton_5001, undefined, t252348, uint32_t(6)); });
(void)({ const Value t252349[] = {p_99216, Value((x_99218 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(16456)}; call(G.carton_5001, undefined, t252349, uint32_t(6)); });
(void)({ const Value t252350 = p_99216; ({ const Value t252351[] = {Value((x_99218 + 0.16)), Value(0.78), Value(function(w18833, "", 1, {}, 2))}; invoke(t252350, NM(410), SITE(165433), t252351, uint32_t(3)); }); });
return undefined;
}
// function 159109
Value w18842(const Call& c) { (void)c;   const Value c2_99228 = c.fn->held_()[0]; const Value t_99229 = c.fn->held_()[1]; const Value kick_99230 = c.fn->held_()[2];  Value p_99248 = c[0]; 
return ({ const Value t252398 = p_99248; ({ const Value t252399[] = {Value((num(get(get(c2_99228, NM(614), SITE(165473)), NM(272), SITE(165474))) - 0.62)), Value(0.02), Value(function(w18843, "", 1, {t_99229, kick_99230}, 2))}; invoke(t252398, NM(410), SITE(165475), t252399, uint32_t(3)); }); });
}
// function 159860
Value w18955(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_99564 = c.fn->held_()[0]; const Value t_99563 = c.fn->held_()[1]; const Value front6_99562 = c.fn->held_()[2]; const Value p_99560 = c.fn->held_()[3]; const Value c2_99561 = c.fn->held_()[4];  const Value t253118 = listOf(c[0]); Value x_99565 = element(t253118, 0.0); Value y_99566 = element(t253118, 1.0); Value when_99567 = element(t253118, 2.0); Value d_99568 = element(t253118, 3.0); Value hop2_99569 = element(t253118, 4.0); Value col_99570 = element(t253118, 5.0); Value n3_99571 = c[1]; 
Value o_99572 = made(SHAPE(2606), {Value(((num(n3_99571) * 7.0) + 3.0)), T4_99564, null});
(void)({ const Value t253119 = element(element(G.COLS5_5079, col_99570), 0.0); set(o_99572, NM(143), t253119, SITE(165956)); t253119; });
(void)({ const Value t253120 = element(element(G.COLS5_5079, col_99570), 3.0); set(o_99572, NM(520), t253120, SITE(165957)); t253120; });
(void)({ const double t253121 = ((equal(n3_99571, Value(1.0)) || equal(n3_99571, Value(3.0))) ? (-1.0) : 1.0); set(o_99572, NM(96), Value(t253121), SITE(165958)); t253121; });
double u_99573 = (num(t_99563) - num(when_99567));
if (((u_99573 < 0.0) || less(t_99563, Value(0.0), 2))) {
{
if (!equal(front6_99562, Value(less(y_99566, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t253122[] = {p_99560, x_99565, y_99566, ({ Obj* t253123 = object(3); copyInto(t253123, o_99572); t253123->put(NM(615), Value((less(y_99566, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t253123, (less(y_99566, Value(0.0), 0) ? made(SHAPE(1671), {Value((((0.5 + (0.5 * std::sin((num(T4_99564) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t253123}; })}; call(G.hen_5056, undefined, t253122, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t253124 = d_99568; set(o_99572, NM(96), t253124, SITE(165959)); t253124; });
double air_99574 = (less(y_99566, Value(0.0), 1) ? (0.55 + (num(hop2_99569) * 0.5)) : 0.0); double land_99575 = ((-0.55) - (0.24 * Jmod(num(n3_99571), 3.0))); double v_99576 = (2.3 + (0.35 * num(n3_99571)));
if ((u_99573 < air_99574)) {
{
double q2_99580 = (u_99573 / air_99574); Value Y_99581 = ({ Value t253126 = ({ const Value t253125[] = {y_99566, Value(land_99575), Value((q2_99580 * q2_99580))}; call(G.mix34_5046, undefined, t253125, uint32_t(3)); }); add(t253126, Value(((((4.0 * num(hop2_99569)) * q2_99580) * (1.0 - q2_99580)) * 0.55))); });
if (!equal(front6_99562, Value((q2_99580 > 0.3)))) {
return undefined;
}
(void)({ const Value t253127[] = {p_99560, add(x_99565, Value(((num(d_99568) * u_99573) * 1.9))), Y_99581, ({ Obj* t253128 = object(4); copyInto(t253128, o_99572); t253128->put(NM(555), Value(0.95)); t253128->put(NM(801), Value(((u_99573 * num(G.TAU81_5043)) * 6.5))); t253128->put(NM(113), Value((-0.6))); Value{t253128}; })}; call(G.hen_5056, undefined, t253127, uint32_t(4)); });
if (less(n3_99571, Value(3.0), 0)) {
{ double i_99582 = 0.0;
for (; (i_99582 < 3.0); (i_99582 = (i_99582 + 1.0))) {
{
double a2_99583 = (u_99573 - (0.05 * i_99582));
if ((a2_99583 > 0.0)) {
(void)({ const Value t253130 = p_99560; ({ const Value t253131[] = {({ Value t253132 = add(x_99565, Value(((num(d_99568) * a2_99583) * 1.2))); add(t253132, Value((0.1 * i_99582))); }), Value(({ Value t253133 = add(y_99566, Value(0.2)); (num(t253133) - ((a2_99583 * 0.25) * (1.0 + (i_99582 * 0.3)))); })), Value(function(w18956, "", 1, {col_99570}, 2)), Value((std::sin(((a2_99583 * 5.0) + i_99582)) * 0.9))}; invoke(t253130, NM(410), SITE(165960), t253131, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_99577 = (u_99573 - air_99574); Value X_99578 = add(x_99565, Value((num(d_99568) * ((air_99574 * 1.9) + (run9_99577 * v_99576))))); double back4_99579 = (5.2 + (num(n3_99571) * 1.7));
if (!truthy(front6_99562)) {
return undefined;
}
if (((less(t_99563, Value(((G.START3_5072 + back4_99579) - 3.0)), 1) && less(d_99568, Value(0.0), 1)) && !equal(n3_99571, Value(1.0)))) {
{
double w_99585 = (((num(t_99563) - G.START3_5072) - back4_99579) + 3.0); double to_99586 = ({ double t253134 = (num(get(c2_99561, NM(172), SITE(165961))) - 0.75); (t253134 - (num(n3_99571) * 0.34)); }); Value from3_99587 = ({ Value t253135 = add(get(c2_99561, NM(172), SITE(165962)), Value(0.8)); add(t253135, Value((num(n3_99571) * 0.3))); }); double s2_99588 = Jmin((num(from3_99587) - to_99586), (w_99585 * 0.55));
(void)({ const Value t253136[] = {p_99560, Value((num(from3_99587) - s2_99588)), Value(land_99575), ({ Obj* t253137 = object(3); copyInto(t253137, o_99572); t253137->put(NM(96), Value((-1.0))); copyInto(t253137, ((s2_99588 < (num(from3_99587) - to_99586)) ? made(SHAPE(2304), {Value((s2_99588 / 0.1))}) : made(SHAPE(1671), {Value(((std::sin(({ double t253138 = (num(T4_99564) * 0.8); (t253138 + (num(n3_99571) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t253137}; })}; call(G.hen_5056, undefined, t253136, uint32_t(4)); });
return undefined;
}
}
if (({ double t253139 = std::fabs((num(X_99578) - 0.7)); (t253139 < ((num(get(c2_99561, NM(150), SITE(165963))) / 2.0) + 1.0)); })) {
(void)({ const Value t253140[] = {p_99560, X_99578, Value(land_99575), ({ Obj* t253141 = object(4); copyInto(t253141, o_99572); t253141->put(NM(93), Value((num(X_99578) / 0.055))); t253141->put(NM(555), Value(Jmax(0.0, (0.5 - (run9_99577 * 0.6))))); t253141->put(NM(801), Value(((run9_99577 * num(G.TAU81_5043)) * 6.0))); Value{t253141}; })}; call(G.hen_5056, undefined, t253140, uint32_t(4)); });
}
return undefined;
}
// back 162665
Value w19326(const Call& c) { Globals& G = *now_; (void)c;     Value p_101127 = c[0]; Value w_101128 = c[1]; Value h4_101129 = c[2]; 
return ({ const Value t257138[] = {p_101127, w_101128, h4_101129, made(SHAPE(2653), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5196, undefined, t257138, uint32_t(4)); });
}
// tint 163199
Value w19417(const Call& c) { (void)c;     Value c2_101368 = c[0]; 
return c2_101368;
}
// X 163500
Value w19469(const Call& c) { (void)c;   const Value P14_101499 = c.fn->held_()[0]; const Value cx_101496 = c.fn->held_()[1]; const double M7_101492 = num(c.fn->held_()[2]);  Value a2_101500 = c[0]; 
return Value((num(add(Value((num(a2_101500) - num(get(P14_101499, NM(110), SITE(169189))))), cx_101496)) * M7_101492));
}
// function 163998
Value w19519(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101749 = c[0]; 
return ({ const Value t258678[] = {p2_101749, TX(26), Value(object())}; call(G.box4_1382, undefined, t258678, uint32_t(3)); });
}
// live 164010
Value w19521(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_101741 = c.fn->held_()[0]; const Value morning_101742 = c.fn->held_()[1];  Value p_101753 = c[0]; Value t_101754 = c[1]; Value q2_101755 = c[2]; 
(void)({ const Value t258681[] = {p_101753, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_101741) ? 3.0 : 9.0)), Value((truthy(stop2_101741) ? 41.0 : 47.0)), made(SHAPE(2678), {TX(16953), (truthy(stop2_101741) ? Value(12.0) : add(Value(8.0), t_101754))})}; call(G.clockface_5243, undefined, t258681, uint32_t(7)); });
if (!truthy(morning_101742)) {
{
(void)({ const Value t258682 = p_101753; ({ const Value t258683[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5442), Value(0.015)}; invoke(t258682, NM(168), SITE(169411), t258683, uint32_t(3)); }); });
(void)({ const Value t258684 = p_101753; ({ const Value t258685[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16513)}; invoke(t258684, NM(584), SITE(169412), t258685, uint32_t(2)); }); });
}
}
if (truthy(stop2_101741)) {
{
(void)({ const Value t258686 = p_101753; ({ const Value t258687[] = {Value(2.72), Value(0.74), Value(function(w19522, "", 1, {}, 2))}; invoke(t258686, NM(410), SITE(169413), t258687, uint32_t(3)); }); });
(void)({ const Value t258688 = p_101753; ({ const Value t258689[] = {Value(1.4), Value(0.74), Value(function(w19523, "", 1, {}, 2))}; invoke(t258688, NM(410), SITE(169414), t258689, uint32_t(3)); }); });
(void)({ const Value t258690[] = {p_101753, t_101754, Value(1.4), Value(0.86)}; call(G.steam3_5190, undefined, t258690, uint32_t(4)); });
}
}
return undefined;
}
// function 164035
Value w19528(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101766 = c[0]; 
return ({ const Value t258732[] = {p2_101766}; call(G.drum_1375, undefined, t258732, uint32_t(1)); });
}
// function 164203
Value w19554(const Call& c) { (void)c;   const Value size2_101833 = c.fn->held_()[0]; const Value c2_101834 = c.fn->held_()[1]; const Value s2_101830 = c.fn->held_()[2];  Value p2_101836 = c[0]; 
Value x_101837 = get(p2_101836, NM(0), SITE(169553));
(void)({ const Value t258923 = x_101837; invoke(t258923, NM(54), SITE(169554), nullptr, uint32_t(0)); });
(void)({ const Value t258924 = x_101837; ({ const Value t258925[] = {Value((num(size2_101833) / 20.0)), Value(((-num(size2_101833)) / 20.0))}; invoke(t258924, NM(137), SITE(169555), t258925, uint32_t(2)); }); });
(void)({ const Value t258926 = TX(17292); set(x_101837, NM(48), t258926, SITE(169556)); t258926; });
(void)({ const Value t258927 = c2_101834; set(x_101837, NM(49), t258927, SITE(169557)); t258927; });
(void)({ const Value t258928 = x_101837; ({ const Value t258929[] = {s2_101830, Value(0.0), Value(0.0)}; invoke(t258928, NM(53), SITE(169558), t258929, uint32_t(3)); }); });
(void)({ const Value t258930 = x_101837; invoke(t258930, NM(61), SITE(169559), nullptr, uint32_t(0)); });
return undefined;
}
// dinner 164216
Value w19556(const Call& c) { Globals& G = *now_; (void)c;     Value p_101842 = c[0]; Value t_101843 = c[1]; Value q2_101844 = c[2]; Value list4_101845 = c[3]; 
for (Walk t258935(list4_101845); t258935.next();) { const Value t258936 = listOf(t258935.now()); Value who4_101846 = element(t258936, 0.0); Value a2_101847 = element(t258936, 1.0); Value dir_101848 = element(t258936, 2.0);
if (truthy(({ const Value t258937 = q2_101844; ({ const Value t258938[] = {who4_101846}; invoke(t258937, NM(1578), SITE(169562), t258938, uint32_t(1)); }); }))) {
{
(void)({ const Value t258939[] = {p_101842, a2_101847, dir_101848}; call(G.chair2_5249, undefined, t258939, uint32_t(3)); });
(void)({ const Value t258940 = q2_101844; ({ const Value t258941[] = {p_101842, t_101843, who4_101846, a2_101847, made(SHAPE(2685), {dir_101848, TX(1000), TX(614), Value(1.0), Value(1.0)})}; invoke(t258940, NM(1927), SITE(169563), t258941, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 164665
Value w19641(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102023 = c[0]; 
return ({ const Value t259582[] = {p2_102023, made(SHAPE(755), {Value(0.0)})}; call(G.compressor_1365, undefined, t259582, uint32_t(2)); });
}
// over 165242
Value w19742(const Call& c) { (void)c;     Value p_102328 = c[0]; 
return ({ const Value t260381 = p_102328; ({ const Value t260382[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t260381, NM(288), SITE(170182), t260382, uint32_t(5)); }); });
}
// what 165282
Value w19750(const Call& c) { (void)c;     Value p2_102355 = c[0]; Value h4_102356 = c[1]; 
return ({ const Value t260460 = p2_102355; ({ const Value t260461[] = {add(element(h4_102356, 0.0), Value(0.1)), Value((num(element(h4_102356, 1.0)) - 0.09)), Value(function(w19751, "", 1, {}, 2))}; invoke(t260460, NM(410), SITE(170220), t260461, uint32_t(3)); }); });
}
// envelope 165491
Value w19798(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102504 = c[0]; 
return ({ const Value t260792[] = {Value(0.8), Value(0.0), Value(function(w19799, "", 3, {}, 2)), made(SHAPE(2728), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(684), Value((-8.0)), Value(0.5)})}), Value(function(w19800, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260792, uint32_t(4)); });
}
// hang 166058
Value w19899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102805 = c[0]; 
Value d_102806 = ({ const Value t261572 = get(self, NM(298), SITE(170919)); ({ const Value t261573[] = {TX(17700)}; invoke(t261572, NM(2324), SITE(170920), t261573, uint32_t(1)); }); });
if (!truthy(d_102806)) {
return undefined;
}
(void)({ const Value t261574 = d_102806; ({ const Value t261575[] = {get(get(self, NM(3691), SITE(170921)), NM(212), SITE(170922))}; invoke(t261574, NM(2494), SITE(170923), t261575, uint32_t(1)); }); });
(void)({ Value t261577 = get(get(get(self, NM(3691), SITE(170925)), NM(212), SITE(170926)), NM(2316), SITE(170927)); ({ const Value t261576 = get(t_102805, NM(1), SITE(170924)); set(t261577, NM(2061), t261576, SITE(170928)); t261576; }); });
(void)({ const double t261578 = (-1.0); set(get(get(self, NM(3691), SITE(170929)), NM(212), SITE(170930)), NM(3899), Value(t261578), SITE(170931)); t261578; });
(void)({ const Value t261579 = self; ({ const Value t261580[] = {get(self, NM(3691), SITE(170932)), ({ const Value t261581 = get(self, NM(3402), SITE(170933)); ({ const Value t261582[] = {get(t_102805, NM(1), SITE(170934))}; invoke(t261581, NM(1939), SITE(170935), t261582, uint32_t(1)); }); })}; invoke(t261579, NM(427), SITE(170936), t261580, uint32_t(2)); }); });
return undefined;
}
// frame 166623
Value w19982(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_102936 = c[0]; 
if (truthy(get(get(self, NM(298), SITE(171763)), NM(933), SITE(171764)))) {
return undefined;
}
if (truthy(get(get(self, NM(489), SITE(171765)), NM(81), SITE(171766)))) {
(void)({ const Value t262319 = get(self, NM(489), SITE(171767)); ({ const Value t262320[] = {dt_102936}; invoke(t262319, NM(238), SITE(171768), t262320, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2295), SITE(171769)), NM(81), SITE(171770)))) {
(void)({ const Value t262321 = get(self, NM(2295), SITE(171771)); ({ const Value t262322[] = {dt_102936}; invoke(t262321, NM(238), SITE(171772), t262322, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(64), SITE(171773)))) {
(void)({ const Value t262323 = get(self, NM(3902), SITE(171774)); ({ const Value t262324[] = {dt_102936}; invoke(t262323, NM(238), SITE(171775), t262324, uint32_t(1)); }); });
} else {
{
(void)({ const Value t262325 = get(self, NM(1711), SITE(171776)); ({ const Value t262326[] = {dt_102936}; invoke(t262325, NM(238), SITE(171777), t262326, uint32_t(1)); }); });
(void)({ const Value t262327 = get(self, NM(65), SITE(171778)); ({ const Value t262328[] = {dt_102936}; invoke(t262327, NM(238), SITE(171779), t262328, uint32_t(1)); }); });
if (truthy(({ const Value t262329 = get(get(self, NM(1711), SITE(171780)), NM(905), SITE(171781)); !truthy(t262329) ? t262329 : get(get(get(self, NM(1711), SITE(171782)), NM(212), SITE(171783)), NM(1802), SITE(171784)); }))) {
(void)({ const Value t262330 = get(self, NM(921), SITE(171785)); invoke(t262330, NM(479), SITE(171786), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t262331 = get(self, NM(921), SITE(171787)); ({ const Value t262332[] = {dt_102936}; invoke(t262331, NM(238), SITE(171788), t262332, uint32_t(1)); }); });
}
(void)({ const Value t262333 = get(self, NM(2295), SITE(171789)); ({ const Value t262334[] = {dt_102936}; invoke(t262333, NM(238), SITE(171790), t262334, uint32_t(1)); }); });
(void)({ const Value t262335 = get(self, NM(337), SITE(171791)); ({ const Value t262336[] = {dt_102936}; invoke(t262335, NM(238), SITE(171792), t262336, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 167162
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value h4_103246 = c[0]; 
return ({ const Value t263360 = G.store4_4149; ({ const Value t263361[] = {TX(17988), h4_103246}; invoke(t263360, NM(162), SITE(172847), t263361, uint32_t(2)); }); });
}
// handName 167725
Value w20179(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t263710 = G.BIKE_5390; ({ const Value t263711[] = {get(G.S36_5332, NM(92), SITE(173137))}; invoke(t263710, NM(249), SITE(173138), t263711, uint32_t(1)); }); })) ? TX(18054) : (equal(get(G.S36_5332, NM(92), SITE(173136)), Value(1.0)) ? TX(18055) : (equal(get(G.S36_5332, NM(92), SITE(173135)), Value(15.0)) ? TX(18056) : TX(18057))));
}
// noLamps 167768
Value w20190(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_5346 || (!less(get(get(G.host3_5313, NM(921), SITE(173154)), NM(1379), SITE(173155)), Value(0.0), 1) && ({ ({ const Value t263744[] = {TX(18058), TX(26), Value(1400.0)}; call(G.say3_6625, undefined, t263744, uint32_t(3)); }); (true); }))));
}
// phase 167911
Value w20218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263845 = get(get(G.host3_5313, NM(921), SITE(173258)), NM(1731), SITE(173259)); truthy(t263845) ? t263845 : Value(0.0); });
}
// function 168247
Value w20295(const Call& c) { (void)c;     const Value t264221 = listOf(c[0]); Value k_103407 = element(t264221, 0.0); Value n3_103408 = element(t264221, 1.0); 
return listed({k_103407, n3_103408});
}
// function 168611
Value w20378(const Call& c) { Globals& G = *now_; (void)c;     Value e_103518 = c[0]; 
if (equal(get(get(e_103518, NM(3419), SITE(174157)), NM(1), SITE(174158)), TX(18468))) {
{
(void)({ const Value t264820 = G.drivers_4151; ({ const Value t264821[] = {get(get(e_103518, NM(3419), SITE(174159)), NM(475), SITE(174160))}; invoke(t264820, NM(3938), SITE(174161), t264821, uint32_t(1)); }); });
(void)f5856();
(void)f5854(G.sheet8_5466, Value(true));
}
}
return undefined;
}
// function 168628
Value w20383(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t264822 = G.sheet8_5466; !truthy(t264822) ? t264822 : Value(!equal(G.sheet8_5466, TX(2877))); })) ? f5854(G.sheet8_5466, undefined) : f5854(G.last5_5467, undefined));
}
// keep3 168912
Value w20442(const Call& c) { Globals& G = *now_; (void)c;     Value f3_103561 = c[0]; 
Value o_103562 = G.focusOn_5523; Value d_103563 = ({ const Value t265011 = o_103562; !truthy(t265011) ? t265011 : ({ Obj* t265010 = object(1); copyInto(t265010, get(o_103562, NM(2316), SITE(174318))); Value{t265010}; }); }); Value n3_103564 = ({ const Value t265012 = call(G.things19_5522, undefined, nullptr, uint32_t(0)); ({ const Value t265013[] = {o_103562}; invoke(t265012, NM(334), SITE(174319), t265013, uint32_t(1)); }); });
(void)call(f3_103561, undefined, nullptr, uint32_t(0));
if (!truthy(call(G.inMenu_5520, undefined, nullptr, uint32_t(0)))) {
return ({ const Value t265014[] = {null}; call(G.point_5524, undefined, t265014, uint32_t(1)); });
}
Value l_103565 = call(G.things19_5522, undefined, nullptr, uint32_t(0));
(void)({ const Value t265015[] = {(truthy(({ const Value t265020 = l_103565; ({ const Value t265021[] = {o_103562}; invoke(t265020, NM(249), SITE(174322), t265021, uint32_t(1)); }); })) ? o_103562 : ({ const Value t265019 = ({ const Value t265018 = ({ const Value t265016 = l_103565; ({ const Value t265017[] = {Value(function(w20443, "", 1, {d_103563}, 2))}; invoke(t265016, NM(332), SITE(174320), t265017, uint32_t(1)); }); }); truthy(t265018) ? t265018 : element(l_103565, Jmin(Jmax(0.0, num(n3_103564)), (num(lengthOf(l_103565, SITE(174321))) - 1.0))); }); truthy(t265019) ? t265019 : call(G.first2_5526, undefined, nullptr, uint32_t(0)); }))}; call(G.point_5524, undefined, t265015, uint32_t(1)); });
return undefined;
}
// pedal 168930
Value w20449(const Call& c) { Globals& G = *now_; (void)c;     Value n3_103569 = c[0]; Value v_103570 = c[1]; 
return ({ const Value t265037 = (equal(n3_103569, TX(4667)) ? G.setGas_5382 : (equal(n3_103569, TX(4738)) ? G.setBrake_5383 : (equal(n3_103569, TX(2627)) ? Value(function(w20450, "", 1, {}, 2)) : G.pull_5400))); ({ const Value t265038[] = {v_103570}; call(t265037, undefined, t265038, uint32_t(1)); }); });
}
// function 168962
Value w20469(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_5452, undefined, nullptr, uint32_t(0));
}
// function 168982
Value w20483(const Call& c) { Globals& G = *now_; (void)c;      
return f5854(G.last5_5467, undefined);
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f25, "townfolk.js:23 apart"},
{(const void*)w88, "leafwork.js:35 function"},
{(const void*)f93, "germanykit.js:7 X"}, {(const void*)w93, "germanykit.js:7 X"},
{(const void*)f171, "germanyview.js:113 at14"},
{(const void*)w185, "germanydom.js:16 function"},
{(const void*)w273, "road.js:66 trend"},
{(const void*)w316, "road.js:155 function"},
{(const void*)w333, "road.js:27 function"},
{(const void*)f437, "roadcars.js:75 on13"},
{(const void*)w607, "figure.js:203 jerry"},
{(const void*)f629, "fauna.js:188 mane"},
{(const void*)f674, "wildkin.js:53 neck"},
{(const void*)f720, "stationroom.js:14 near13"},
{(const void*)g861, "stationlocal.js:56 function"}, {(const void*)w861, "stationlocal.js:56 function"},
{(const void*)g878, "stationlocal.js:64 function"}, {(const void*)w878, "stationlocal.js:64 function"},
{(const void*)g912, "stationlocal.js:84 function"}, {(const void*)w912, "stationlocal.js:84 function"},
{(const void*)w926, "stationlocal.js:94 function"},
{(const void*)w1107, "stationwild.js:33 function"},
{(const void*)g1119, "stationwild.js:39 function"}, {(const void*)w1119, "stationwild.js:39 function"},
{(const void*)g1307, "stationmoonrest.js:37 function"}, {(const void*)w1307, "stationmoonrest.js:37 function"},
{(const void*)w1335, "stationplays.js:36 function"},
{(const void*)w1360, "stationmoon.js:17 function"},
{(const void*)w1390, "stationmoon.js:30 function"},
{(const void*)w1515, "carpipes.js:25 function"},
{(const void*)f1521, "carpipes.js:44 put6"},
{(const void*)f1529, "carart.js:1191 curve7"},
{(const void*)f1668, "skylight.js:26 mean"},
{(const void*)f1736, "shopwrecks.js:94 plane"}, {(const void*)w1736, "shopwrecks.js:94 plane"},
{(const void*)f1914, "lightview.js:28 cone"},
{(const void*)f1979, "roadview.js:383 lay2"},
{(const void*)w2364, "nevadaview.js:131 function"},
{(const void*)f2465, "nevadacanyon.js:36 piece2"},
{(const void*)w2539, "africalittles.js:21 function"},
{(const void*)f2559, "africaview.js:97 r"}, {(const void*)w2559, "africaview.js:97 r"},
{(const void*)f2642, "asiaview.js:108 karst"},
{(const void*)w2789, "africaplaces.js:95 function"},
{(const void*)f2816, "floridaview.js:84 oldbridge"},
{(const void*)w2891, "floridaplaces.js:104 function"},
{(const void*)w3034, "mooncity.js:113 function"},
{(const void*)f3090, "mooncity.js:180 r"},
{(const void*)f3099, "mooncity.js:186 y"},
{(const void*)f3153, "moonsky.js:10 bent"},
{(const void*)f3216, "moonlockview.js:111 G15"},
{(const void*)f3289, "dreamview.js:173 door4"},
{(const void*)f3320, "japankit.js:170 h4"},
{(const void*)w3377, "japantokyo.js:131 function"},
{(const void*)w3381, "japantokyo.js:135 function"},
{(const void*)w3504, "japansights.js:56 function"},
{(const void*)w3575, "mould.js:17 arc"},
{(const void*)f3647, "portal.js:32 mouth"},
{(const void*)f3679, "bridges.js:35 stream4"},
{(const void*)f3746, "sites.js:334 x"},
{(const void*)w3867, "form3.js:137 function"},
{(const void*)w3892, "form3.js:114 function"},
{(const void*)f3915, "form3.js:153 b0"},
{(const void*)w4126, "tokyo.js:36 function"},
{(const void*)f4240, "solid.js:22 out9"},
{(const void*)w4292, "solid.js:63 face4"},
{(const void*)f4595, "radio.js:22 order3"},
{(const void*)w4607, "stage.js:15 function"},
{(const void*)f4630, "builder.js:63 over21"},
{(const void*)w4697, "builder.js:42 function"},
{(const void*)w4728, "builder.js:98 function"},
{(const void*)f4914, "career.js:708 simOf"}, {(const void*)w4914, "career.js:708 simOf"},
{(const void*)w4938, "career.js:797 function"},
{(const void*)w4941, "career.js:800 function"},
{(const void*)w5034, "shopyard.js:29 wreck"},
{(const void*)f5039, "shoprudy.js:18 still5"}, {(const void*)w5039, "shoprudy.js:18 still5"},
{(const void*)w5107, "shopmarta.js:19 function"},
{(const void*)w5366, "shopshed.js:123 function"},
{(const void*)w5397, "shopshed.js:164 view"},
{(const void*)w5405, "shopshed.js:173 function"},
{(const void*)f5413, "shopshed.js:189 folds2"}, {(const void*)w5413, "shopshed.js:189 folds2"},
{(const void*)w5482, "shopshed.js:263 function"},
{(const void*)f5511, "shopshed.js:283 mostly"},
{(const void*)w5675, "shopdeal.js:9 function"},
{(const void*)f5721, "shopbig.js:12 start2"},
{(const void*)w6013, "motion.js:106 fields"},
{(const void*)w6117, "draw.js:208 setCar"},
{(const void*)w6138, "draw.js:242 function"},
{(const void*)f6146, "dials2.js:6 drums"},
{(const void*)w6268, "dials2.js:321 function"},
{(const void*)w6357, "dials.js:70 steel"},
{(const void*)w6404, "dials.js:165 back"},
{(const void*)f6409, "dials.js:177 k"},
{(const void*)w6417, "dials.js:208 back"},
{(const void*)w6422, "dials.js:229 live"},
{(const void*)w6426, "dials.js:235 pos"},
{(const void*)w6443, "dials.js:271 front"},
{(const void*)w6583, "townfolk.js:27 function"},
{(const void*)w6770, "germanydom.js:8 shape2"},
{(const void*)f6844, "alpsview.js:44 q2"},
{(const void*)w7079, "germanyland.js:77 panes"},
{(const void*)f7084, "germanyland.js:111 a2"},
{(const void*)w7150, "germanylittles.js:45 whitegate"},
{(const void*)w7185, "germanylittles.js:103 function"},
{(const void*)w7273, "roadhorn.js:15 constructor"},
{(const void*)w7298, "roaddrivers.js:70 bell"},
{(const void*)w7415, "roadroom.js:21 others"},
{(const void*)w7514, "traffic.js:151 function"},
{(const void*)w7554, "figure.js:36 crouch"},
{(const void*)w7631, "figure.js:114 slap"},
{(const void*)w7650, "figure.js:134 offer"},
{(const void*)w7710, "roadbeasts.js:34 ridge"},
{(const void*)w7756, "roadside.js:87 function"},
{(const void*)w7786, "roadyard.js:72 clamp01"},
{(const void*)w7904, "restplace.js:68 lid"},
{(const void*)g7992, "stationplays.js:86 function"}, {(const void*)w7992, "stationplays.js:86 function"},
{(const void*)g8042, "stationplays.js:114 function"}, {(const void*)w8042, "stationplays.js:114 function"},
{(const void*)g8057, "stationplays.js:123 function"}, {(const void*)w8057, "stationplays.js:123 function"},
{(const void*)w8144, "stationlife.js:128 step"},
{(const void*)w8165, "stationlife.js:156 start"},
{(const void*)w8166, "stationlife.js:157 function"},
{(const void*)f8200, "stationlife.js:194 on13"},
{(const void*)w8245, "stationlife.js:246 packet"},
{(const void*)w8253, "stationlife.js:252 stream"},
{(const void*)w8255, "stationlife.js:253 bowl"},
{(const void*)w8272, "stationlife.js:256 basin"},
{(const void*)w8302, "stationlife.js:260 frisbee"},
{(const void*)f8457, "carart.js:1321 f3"},
{(const void*)w8586, "roadage.js:81 function"},
{(const void*)w8861, "wild.js:152 function"},
{(const void*)w8882, "weatherview.js:67 fronts"},
{(const void*)w8891, "weatherview.js:83 function"},
{(const void*)w8985, "shopthings.js:103 function"},
{(const void*)w9061, "shopwrecks.js:78 function"},
{(const void*)w9098, "roaddust.js:6 function"},
{(const void*)w9343, "alpsvillage.js:32 hex4"},
{(const void*)w9385, "alpsland.js:20 strip"},
{(const void*)f9533, "nevadaview.js:11 X"}, {(const void*)w9533, "nevadaview.js:11 X"},
{(const void*)w9635, "nevadaview.js:265 longhorns"},
{(const void*)w9648, "nevadaview.js:275 nap"},
{(const void*)w9670, "nevadaview.js:297 wagons"},
{(const void*)w9703, "nevadaland.js:23 has4"},
{(const void*)w9886, "nevadasights.js:88 function"},
{(const void*)w9984, "nevadalittles.js:32 sailcart"},
{(const void*)w10052, "nevadalittles.js:124 kayaks"},
{(const void*)w10122, "nevadacity.js:14 ring"},
{(const void*)w10126, "nevadacity.js:30 lightball"},
{(const void*)w10160, "nevadacity.js:105 mulecorral"},
{(const void*)f10203, "africaplants.js:12 h4"},
{(const void*)w10228, "africaplants.js:31 bare2"},
{(const void*)w10269, "africalittles.js:4 straight2"},
{(const void*)f10397, "africaview.js:29 herd"},
{(const void*)w10438, "africaview.js:63 waterfall"},
{(const void*)w10507, "africamarket.js:7 tuft2"},
{(const void*)w10567, "africamarket.js:78 r"},
{(const void*)w10584, "asiaview.js:16 disc"},
{(const void*)w10609, "asiaview.js:50 taro"},
{(const void*)w10625, "asiaview.js:77 sheen"},
{(const void*)w10703, "asiaview.js:330 egrets"},
{(const void*)w10762, "asiaplaces.js:84 silk"},
{(const void*)w10765, "asiaplaces.js:142 function"},
{(const void*)w10778, "asiaplaces.js:168 function"},
{(const void*)w10855, "africaplaces.js:7 P02"},
{(const void*)w10862, "africaplaces.js:11 date"},
{(const void*)w11052, "asiabazaar.js:9 function"},
{(const void*)w11123, "asia.js:5 eve2"},
{(const void*)w11214, "floridaview.js:143 Y"},
{(const void*)f11261, "floridaview.js:196 g"},
{(const void*)w11292, "floridaview.js:235 skater"},
{(const void*)w11382, "floridaplaces.js:36 swamp"},
{(const void*)w11406, "floridaplaces.js:158 function"},
{(const void*)w11432, "floridaplaces.js:185 oysterdock"},
{(const void*)w11594, "florida.js:41 function"},
{(const void*)w11639, "florida.js:155 function"},
{(const void*)f11716, "moonstamp.js:62 r"},
{(const void*)w11807, "moontown.js:96 bikes"},
{(const void*)w11808, "moontown.js:97 class"},
{(const void*)w11820, "moontown.js:112 sun"},
{(const void*)f11876, "mooncity.js:127 P14"}, {(const void*)w11876, "mooncity.js:127 P14"},
{(const void*)w11929, "moonlockview.js:24 pumps"},
{(const void*)w11995, "moonstation.js:15 leaves"},
{(const void*)w12012, "moonstation.js:71 shop"},
{(const void*)w12043, "dreamview.js:93 matOf"},
{(const void*)f12055, "dreamview.js:109 H6"},
{(const void*)w12147, "japankit.js:47 soft6"},
{(const void*)w12188, "japankit.js:106 treeOf"},
{(const void*)w12198, "japankit.js:121 function"},
{(const void*)f12218, "japantokyo.js:26 r"},
{(const void*)w12261, "japantowns.js:12 function"},
{(const void*)w12313, "japanplaces.js:43 footbridge"},
{(const void*)w12374, "japanlittles.js:5 add7"},
{(const void*)w12520, "japanview.js:7 function"},
{(const void*)w12586, "track.js:32 near"},
{(const void*)w12770, "sites.js:100 scaffold"},
{(const void*)w12774, "sites.js:106 horns"},
{(const void*)w12779, "sites.js:114 tyres"},
{(const void*)w12791, "sites.js:131 rail"},
{(const void*)w12887, "stop.js:8 tar4"},
{(const void*)f12966, "moon.js:46 band5"}, {(const void*)w12966, "moon.js:46 band5"},
{(const void*)w12991, "moon.js:67 function"},
{(const void*)w13008, "moon.js:75 hall"},
{(const void*)w13105, "moon.js:145 function"},
{(const void*)w13166, "moon.js:176 drop"},
{(const void*)w13216, "form3.js:10 inside8"},
{(const void*)w13324, "meet.js:125 canopy2"},
{(const void*)w13339, "skyline.js:8 florida"},
{(const void*)w13346, "wetland.js:6 ditch"},
{(const void*)w13372, "scene.js:40 right"},
{(const void*)w13390, "scene.js:71 leafy"},
{(const void*)w13410, "scene.js:82 function"},
{(const void*)w13429, "scene.js:91 function"},
{(const void*)w13552, "scene.js:213 function"},
{(const void*)f13590, "scene.js:260 wall4"},
{(const void*)f13684, "solid.js:135 need3"},
{(const void*)w13771, "traffic.js:187 nose"},
{(const void*)w13785, "traffic.js:222 back"},
{(const void*)w13795, "traffic.js:236 function"},
{(const void*)w13817, "traffic.js:269 nose"},
{(const void*)w13837, "traffic.js:289 function"},
{(const void*)w13848, "traffic.js:299 keip"},
{(const void*)w13914, "traffic.js:434 first"},
{(const void*)w13959, "traffic.js:505 nose"},
{(const void*)w14006, "traffic.js:601 nose"},
{(const void*)w14092, "eight.js:34 rear"},
{(const void*)w14148, "v12.js:42 front"},
{(const void*)w14215, "young.js:323 draw"},
{(const void*)w14274, "street.js:9 round11"},
{(const void*)w14320, "street.js:416 function"},
{(const void*)w14470, "cars3.js:455 draw"},
{(const void*)w14477, "cars2.js:61 dash"},
{(const void*)w14544, "hoods.js:11 pale"},
{(const void*)w14703, "mirror.js:5 function"},
{(const void*)w14714, "mirror.js:21 tidy"},
{(const void*)w14719, "mirror.js:24 end"},
{(const void*)w14745, "herd.js:13 add10"},
{(const void*)w14766, "moonview.js:18 function"},
{(const void*)w14782, "moonview.js:59 far"},
{(const void*)w14851, "others.js:46 function"},
{(const void*)w14893, "view.js:11 function"},
{(const void*)w14913, "view.js:49 function"},
{(const void*)w14917, "view.js:56 function"},
{(const void*)w14919, "view.js:57 function"},
{(const void*)w14987, "clocks.js:26 V"},
{(const void*)w14996, "clocks.js:43 icon"},
{(const void*)w15300, "scene.js:87 function"},
{(const void*)w15484, "crash.js:40 pace"},
{(const void*)w15526, "ride.js:17 function"},
{(const void*)w15608, "profile.js:3 all4"},
{(const void*)w15662, "garage.js:57 function"},
{(const void*)w15684, "garage.js:87 saw"},
{(const void*)w15697, "rival.js:19 crossing"},
{(const void*)w15730, "crowd.js:153 walking"},
{(const void*)w15767, "crowd.js:245 function"},
{(const void*)w15783, "crowd.js:268 ctxOk"},
{(const void*)w15843, "surroundlife.js:43 function"},
{(const void*)w15859, "surroundlife.js:60 function"},
{(const void*)w15882, "surroundlife.js:85 function"},
{(const void*)w16067, "surround.js:68 function"},
{(const void*)w16082, "surround.js:84 function"},
{(const void*)w16240, "surround.js:263 one8"},
{(const void*)w16285, "station.js:85 any"},
{(const void*)w16307, "station.js:127 function"},
{(const void*)w16385, "radio.js:35 function"},
{(const void*)g16413, "announcer.js:47 take3"}, {(const void*)w16413, "announcer.js:47 take3"},
{(const void*)w16417, "announcer.js:53 function"},
{(const void*)w16486, "stage.js:5 any"},
{(const void*)w16629, "venue.js:120 function"},
{(const void*)w16691, "roaddock.js:52 past"},
{(const void*)f16781, "tour.js:177 wide_"},
{(const void*)g16803, "tilt.js:12 set"}, {(const void*)w16803, "tilt.js:12 set"},
{(const void*)w16878, "story.js:23 know"},
{(const void*)w16942, "story.js:150 none"},
{(const void*)w16977, "story.js:227 only"},
{(const void*)w17158, "career.js:20 hit"},
{(const void*)w17201, "career.js:202 coatOf"},
{(const void*)w17235, "career.js:273 total"},
{(const void*)w17346, "career.js:471 text"},
{(const void*)w17493, "career.js:670 partsText"},
{(const void*)w17556, "career.js:928 function"},
{(const void*)w17603, "career.js:955 function"},
{(const void*)w17665, "career.js:997 function"},
{(const void*)w17887, "shopollie.js:1 lathe"},
{(const void*)w17914, "shopollie.js:7 rng3"},
{(const void*)w17929, "shopollie.js:39 under7"},
{(const void*)w18105, "shopdrive.js:1 things"},
{(const void*)w18229, "shophome.js:119 rest4"},
{(const void*)w18249, "shophome.js:134 function"},
{(const void*)w18305, "shopshed.js:51 function"},
{(const void*)w18312, "shopshed.js:52 function"},
{(const void*)w18318, "shopshed.js:55 state"},
{(const void*)w18330, "shopshed.js:67 still"},
{(const void*)w18386, "shopshed.js:149 low7"},
{(const void*)w18450, "shoplines.js:37 about"},
{(const void*)w18451, "shoplines.js:37 function"},
{(const void*)w18531, "shoplife.js:39 function"},
{(const void*)w18538, "shoplife.js:42 at"},
{(const void*)w18587, "shoplife.js:70 function"},
{(const void*)w18671, "shop.js:30 function"},
{(const void*)w18699, "shop.js:57 function"},
{(const void*)w18712, "shop.js:64 due2"},
{(const void*)f18725, "shop.js:84 floor9"}, {(const void*)w18725, "shop.js:84 floor9"},
{(const void*)w18832, "shopdeal.js:48 back"},
{(const void*)w18842, "shopdeal.js:55 function"},
{(const void*)w18955, "firstplaces.js:55 function"},
{(const void*)w19326, "weekcard.js:103 back"},
{(const void*)w19417, "weekcard.js:163 tint"},
{(const void*)w19469, "weekcard.js:201 X"},
{(const void*)w19519, "storyart.js:53 function"},
{(const void*)w19521, "storyart.js:55 live"},
{(const void*)w19528, "storyart.js:58 function"},
{(const void*)w19554, "storyart.js:80 function"},
{(const void*)w19556, "storyart.js:82 dinner"},
{(const void*)w19641, "storyart.js:121 function"},
{(const void*)w19742, "storyart.js:172 over"},
{(const void*)w19750, "storyart.js:174 what"},
{(const void*)w19798, "storyart.js:192 envelope"},
{(const void*)w19899, "storyview.js:38 hang"},
{(const void*)w19982, "careerview.js:134 frame"},
{(const void*)w20143, "main.js:90 function"},
{(const void*)w20179, "main.js:224 handName"},
{(const void*)w20190, "main.js:230 noLamps"},
{(const void*)w20218, "main.js:249 phase"},
{(const void*)w20295, "main.js:318 function"},
{(const void*)w20378, "main.js:390 function"},
{(const void*)w20383, "main.js:393 function"},
{(const void*)w20442, "main.js:443 keep3"},
{(const void*)w20449, "main.js:447 pedal"},
{(const void*)w20469, "main.js:448 function"},
{(const void*)w20483, "main.js:450 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
