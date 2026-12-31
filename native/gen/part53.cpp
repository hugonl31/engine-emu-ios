#include "game.hpp"
// function 10054
Value w45(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7949 = c.fn->held_()[0]; const Value p_7955 = c.fn->held_()[1]; const Value w_7952 = c.fn->held_()[2]; const Value q2_7954 = c.fn->held_()[3];   
return ({ const Value t516 = K_7949; ({ const Value t517[] = {get(p_7955, NM(122), SITE(407)), get(p_7955, NM(146), SITE(408)), ({ Obj* t518 = object(5); copyInto(t518, ({ Value t521 = get(w_7952, NM(79), SITE(409)); Value t522 = get(p_7955, NM(153), SITE(410)); f51(t521, t522, ({ Obj* t519 = object(3); copyInto(t519, q2_7954); t519->put(NM(141), Value(0.0)); t519->put(NM(163), ({ const Value t520[] = {w_7952, get(p_7955, NM(122), SITE(411))}; call(G.wearAt_377, undefined, t520, uint32_t(2)); })); Value{t519}; })); })); t518->put(NM(152), get(p_7955, NM(152), SITE(412))); t518->put(NM(149), get(p_7955, NM(149), SITE(413))); t518->put(NM(151), get(p_7955, NM(151), SITE(414))); t518->put(NM(50), add(Value(600000.0), get(p_7955, NM(148), SITE(415)))); Value{t518}; })}; invoke(t516, NM(164), SITE(416), t517, uint32_t(3)); }); });
}
// scatter 10502
Value f73(Value here3_8128, Value space2_8129) { if (missing(space2_8129)) space2_8129 = Value(0.0); 
double damp_8131 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t765 = get(here3_8128, NM(211), SITE(612)); !t765.none() ? t765 : Value(50000.0); })))))); double veil4_8132 = Jmax(0.0, Jmin(1.0, num(({ const Value t766 = get(here3_8128, NM(212), SITE(613)); truthy(t766) ? t766 : Value(0.0); })))); double cloud2_8133 = f74(({ const Value t767 = get(here3_8128, NM(213), SITE(614)); truthy(t767) ? t767 : Value(0.0); }), 0.15, 0.75); double wet7_8134 = f74(({ const Value t768 = get(here3_8128, NM(141), SITE(615)); truthy(t768) ? t768 : Value(0.0); }), 0.0, 0.25); double a2_8135 = (1.0 - num(space2_8129));
return made(SHAPE(15), {Value((truthy(space2_8129) ? 0.01 : (0.038 + (a2_8135 * (((((0.05 * damp_8131) + (0.035 * veil4_8132)) + (0.06 * cloud2_8133)) + (0.03 * wet7_8134)) + (0.04 * Jmin(1.0, num(({ const Value t769 = get(here3_8128, NM(216), SITE(616)); truthy(t769) ? t769 : Value(0.0); }))))))))), Value((truthy(space2_8129) ? 0.02 : 0.14)), Value((1.0 - (a2_8135 * Jmin(0.55, (((0.22 * damp_8131) + (0.16 * veil4_8132)) + (0.2 * cloud2_8133))))))});
}
// half6 10595
Value f87(Value l_8223) { 
Value r_8224 = Value(array());
for (Walk t876(l_8223); t876.next();) { Value q2_8225 = t876.now();
{
while ((less(lengthOf(r_8224, SITE(700)), Value(1.0), 1) && (({ Value t877 = element(r_8224, (num(lengthOf(r_8224, SITE(701))) - 2.0)); f86(t877, element(r_8224, (num(lengthOf(r_8224, SITE(702))) - 1.0)), q2_8225); }) <= 0.0))) {
(void)({ const Value t878 = r_8224; invoke(t878, NM(229), SITE(703), nullptr, uint32_t(0)); });
}
(void)({ const Value t879 = r_8224; ({ const Value t880[] = {q2_8225}; invoke(t879, NM(2), SITE(704), t880, uint32_t(1)); }); });
}
}
(void)({ const Value t881 = r_8224; invoke(t881, NM(229), SITE(705), nullptr, uint32_t(0)); });
return r_8224;
}
// function 11077
Value w129(const Call& c) { (void)c;   const Value t_8545 = c.fn->held_()[0]; const Value o_8541 = c.fn->held_()[1]; const Value m3_8542 = c.fn->held_()[2]; const Value q2_8543 = c.fn->held_()[3]; const Value z_8544 = c.fn->held_()[4];  Value i_8546 = c[0]; 
return Value(({ double t1295 = ({ double t1293 = ({ double t1290 = ({ double t1287 = Jpow((1.0 - num(t_8545)), 3.0); (t1287 * num(element(o_8541, i_8546))); }); (t1290 + ({ double t1289 = ({ double t1288 = (3.0 * num(t_8545)); (t1288 * Jpow((1.0 - num(t_8545)), 2.0)); }); (t1289 * num(element(m3_8542, i_8546))); })); }); (t1293 + ({ double t1292 = ({ double t1291 = ((3.0 * num(t_8545)) * num(t_8545)); (t1291 * (1.0 - num(t_8545))); }); (t1292 * num(element(q2_8543, i_8546))); })); }); (t1295 + ({ double t1294 = Jpow(num(t_8545), 3.0); (t1294 * num(element(z_8544, i_8546))); })); }));
}
// function 11135
Value w138(const Call& c) { (void)c; Value self = c.self;  const Value only2_8465 = c.fn->held_()[0]; const Value was_8597 = c.fn->held_()[1]; const Value own__8598 = c.fn->held_()[2];   
return ({ const Value t1341 = (truthy(({ const Value t1340 = only2_8465; !truthy(t1340) ? t1340 : Value(!equal(self, only2_8465)); })) ? was_8597 : own__8598); ({ const Value t1342[] = {self, argumentsOf(c)}; invoke(t1341, NM(244), SITE(916), t1342, uint32_t(2)); }); });
}
// chop 12133
Value f185(Value here3_8960, Value t_8961) { Globals& G = *now_; 
double h4_8962 = Jmod((Jmod(num(t_8961), 24.0) + 24.0), 24.0); double day17_8963 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8962 - 14.8) / 4.3), 2.0))))); Value v_8964 = ({ const Value t2042 = get(here3_8960, NM(350), SITE(1351)); !t2042.none() ? t2042 : Value(2.0); }); Value k_8965 = ({ const Value t2043[] = {Value(day17_8963), Value(1.0), ({ const Value t2044[] = {v_8964, Value(5.0), Value(11.0)}; call(G.ease_259, undefined, t2044, uint32_t(3)); })}; call(G.mix3_257, undefined, t2043, uint32_t(3)); });
return ({ const Value t2045[] = {({ const Value t2046[] = {Value(({ double t2048 = (num(v_8964) * num(k_8965)); (t2048 + (0.5 * num(({ const Value t2047 = get(here3_8960, NM(141), SITE(1352)); truthy(t2047) ? t2047 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_259, undefined, t2046, uint32_t(3)); })}; call(G.clamp4_256, undefined, t2045, uint32_t(1)); });
}
// churchAt 13247
Value f225(Value world_9384, Value type_9385, Value rows4_9386, Value every2_9387, Value z_9388, Value g_9389, Value G17_9390) { Globals& G = *now_; 
double X_9391 = (num(add(g_9389, Value(0.5))) * num(G17_9390)); Value c2_9392 = ({ const Value t2808 = world_9384; ({ const Value t2809[] = {Value(X_9391)}; invoke(t2808, NM(126), SITE(1850), t2809, uint32_t(1)); }); });
if (!equal(get(c2_9392, NM(128), SITE(1851)), type_9385)) {
return null;
}
Value id_9393 = glue({get(world_9384, NM(144), SITE(1852)), TX(147), Value(double(i32(num(get(c2_9392, NM(137), SITE(1853)))) | i32(0.0))), TX(147), type_9385});
Value l_9394 = ({ const Value t2810 = G.made_586; ({ const Value t2811[] = {id_9393}; invoke(t2810, NM(203), SITE(1854), t2811, uint32_t(1)); }); });
if (!truthy(l_9394)) {
{
Value dom_9395 = ({ const Value t2812 = type_9385; ({ const Value t2813[] = {TX(148)}; invoke(t2812, NM(385), SITE(1855), t2813, uint32_t(1)); }); }); Value all6_9396 = ({ const Value t2814 = G.NAMES3_584; ({ const Value t2815[] = {Value(function(w226, "", 1, {type_9385}, 2))}; invoke(t2814, NM(53), SITE(1856), t2815, uint32_t(1)); }); }); double L3_9397 = ({ Value t2816 = get(c2_9392, NM(76), SITE(1857)); (num(t2816) - num(get(c2_9392, NM(137), SITE(1858)))); }); Value n3_9398 = ({ const Value t2817[] = {Value(Jround((L3_9397 / num(every2_9387)))), Value(1.0), (truthy(dom_9395) ? Value(5.0) : lengthOf(all6_9396, SITE(1859)))}; call(G.clamp4_256, undefined, t2817, uint32_t(3)); }); Value R5_9401 = f228(({ Arr* t2818 = array(1); spread(t2818, G.RHINE_585); Value{t2818}; }), world_9384, dom_9395, c2_9392); Value o_9402 = f228(({ const Value t2819 = all6_9396; ({ const Value t2820[] = {Value(function(w230, "", 1, {}, 2))}; invoke(t2819, NM(53), SITE(1860), t2820, uint32_t(1)); }); }), world_9384, dom_9395, c2_9392); Value order3_9403 = (!truthy(dom_9395) ? f228(all6_9396, world_9384, dom_9395, c2_9392) : (equal(type_9385, TX(149)) ? listed({element(R5_9401, 0.0), element(o_9402, 0.0), element(R5_9401, 1.0), element(o_9402, 1.0), element(o_9402, 2.0)}) : listed({element(R5_9401, 2.0), element(o_9402, 3.0), element(o_9402, 4.0), element(o_9402, 5.0), element(o_9402, 6.0)})));
(void)(l_9394 = Value(array()));
{ double k_9411 = 0.0;
for (; less(Value(k_9411), n3_9398, 0); (k_9411 = (k_9411 + 1.0))) {
(void)({ const Value t2822 = l_9394; ({ const Value t2823[] = {made(SHAPE(30), {({ Value t2826 = get(c2_9392, NM(137), SITE(1861)); add(t2826, Value(((({ double t2825 = (k_9411 + 0.5); (t2825 + (0.56 * (num(({ double t2824 = (2.0 + (equal(type_9385, TX(150)) ? 4.0 : 0.0)); f227(t2824, Value(k_9411), world_9384, dom_9395, c2_9392); })) - 0.5))); }) * L3_9397) / num(n3_9398)))); }), element(rows4_9386, double(i32(({ Value t2827 = f227(3.0, Value(k_9411), world_9384, dom_9395, c2_9392); (num(t2827) * num(lengthOf(rows4_9386, SITE(1862)))); })) | i32(0.0))), element(order3_9403, k_9411)})}; invoke(t2822, NM(2), SITE(1863), t2823, uint32_t(1)); }); });
} }
if (less(get(G.made_586, NM(204), SITE(1864)), Value(40.0), 1)) {
(void)({ const Value t2828 = G.made_586; invoke(t2828, NM(205), SITE(1865), nullptr, uint32_t(0)); });
}
(void)({ const Value t2829 = G.made_586; ({ const Value t2830[] = {id_9393, l_9394}; invoke(t2829, NM(206), SITE(1866), t2830, uint32_t(2)); }); });
}
}
return ({ const Value t2836 = ({ Value t2832; t2832 = ({ const Value t2835 = ({ const Value t2833 = l_9394; ({ const Value t2834[] = {Value(function(w231, "", 1, {z_9388, G17_9390, g_9389}, 2))}; invoke(t2833, NM(386), SITE(1867), t2834, uint32_t(1)); }); }); if (t2835.none()) goto L2831; get(t2835, NM(57), SITE(1868)); }); L2831: t2832; }); truthy(t2836) ? t2836 : null; });
}
// Y 14604
double f254(Value b_9596, Value y_9561, Value m3_9562) { 
return (num(y_9561) - (num(b_9596) * num(m3_9562)));
}
// function 18353
Value w302(const Call& c) { (void)c;     Value v_10000 = c[0]; 
return Value(Jmin(240.0, num(add(v_10000, Value(26.0)))));
}
// h4 18560
Value f316(double n3_10114, Value sd_10099, Box* g_10103) { Globals& G = *now_; 
return ({ const Value t4544[] = {sd_10099, Value((1740.0 + n3_10114)), g_10103->v}; call(G.hash_260, undefined, t4544, uint32_t(3)); });
}
// r 18573
Value f317(Value n3_10126, Value sd_10099, Box* g_10103, Box* e_10113) { Globals& G = *now_; 
return ({ const Value t4545[] = {sd_10099, add(Value(1745.0), n3_10126), ({ double t4546 = (num(g_10103->v) * 9.0); add(Value(t4546), e_10113->v); })}; call(G.hash_260, undefined, t4545, uint32_t(3)); });
}
Value w317(const Call& c) { (void)c; const Value sd_10099 = c.fn->held_()[0]; Box* g_10103 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_10113 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f317(c[0], sd_10099, g_10103, e_10113)); }
// wished 20430
Value f410(Value c2_10602, Box* seed2_10140, Box* REG_10143, Box* journeys9_10150, Box* JOURNEYS_10144) { Globals& G = *now_; 
Value p_10604 = f408(c2_10602, journeys9_10150, JOURNEYS_10144, seed2_10140); Value pt_10605 = f411(p_10604, REG_10143); Value ct_10606 = f411(c2_10602, REG_10143); Value a2_10607 = (truthy(pt_10605) ? f409(f408(p_10604, journeys9_10150, JOURNEYS_10144, seed2_10140), REG_10143, seed2_10140) : f409(p_10604, REG_10143, seed2_10140)); Value b_10608 = (truthy(ct_10606) ? f409(f407(c2_10602, journeys9_10150, JOURNEYS_10144, seed2_10140), REG_10143, seed2_10140) : f409(c2_10602, REG_10143, seed2_10140));
Value far7_10611 = (truthy(ct_10606) ? f407(c2_10602, journeys9_10150, JOURNEYS_10144, seed2_10140) : (truthy(pt_10605) ? f408(p_10604, journeys9_10150, JOURNEYS_10144, seed2_10140) : c2_10602)); Value low9_10612 = ({ const Value t5408 = ({ const Value t5403 = f413(p_10604, REG_10143); truthy(t5403) ? t5403 : f413(c2_10602, REG_10143); }); truthy(t5408) ? t5408 : ({ const Value t5407 = ({ const Value t5404 = pt_10605; truthy(t5404) ? t5404 : ct_10606; }); !truthy(t5407) ? t5407 : ({ const Value t5406 = ({ const Value t5405 = f412(p_10604, REG_10143); truthy(t5405) ? t5405 : f412(c2_10602, REG_10143); }); truthy(t5406) ? t5406 : f412(far7_10611, REG_10143); }); }); });
if (truthy(low9_10612)) {
return Value((truthy(({ const Value t5414 = listed({p_10604, c2_10602, far7_10611}); ({ const Value t5415[] = {Value(function(w414, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2))}; invoke(t5414, NM(56), SITE(3480), t5415, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5409[] = {seed2_10140->v, Value(32.0), get(c2_10602, NM(387), SITE(3473)), get(c2_10602, NM(148), SITE(3474))}; call(G.hash_260, undefined, t5409, uint32_t(4)); })))) : (truthy(({ const Value t5412 = listed({p_10604, c2_10602, far7_10611}); ({ const Value t5413[] = {Value(function(w415, "", 1, {Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2))}; invoke(t5412, NM(56), SITE(3479), t5413, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5410[] = {seed2_10140->v, Value(32.0), get(c2_10602, NM(387), SITE(3475)), get(c2_10602, NM(148), SITE(3476))}; call(G.hash_260, undefined, t5410, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5411[] = {seed2_10140->v, Value(32.0), get(c2_10602, NM(387), SITE(3477)), get(c2_10602, NM(148), SITE(3478))}; call(G.hash_260, undefined, t5411, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5416 = pt_10605; truthy(t5416) ? t5416 : ct_10606; }))) {
return ({ const Value t5417[] = {a2_10607, b_10608, Value((truthy(pt_10605) ? 0.53 : 0.47))}; call(G.mix3_257, undefined, t5417, uint32_t(3)); });
}
return Value((({ Value t5420 = get(p_10604, NM(128), SITE(3484)); equal(t5420, get(c2_10602, NM(128), SITE(3485))); }) ? (num(add(a2_10607, b_10608)) / 2.0) : (Jmin(num(a2_10607), num(b_10608)) + ({ double t5419 = std::fabs((num(a2_10607) - num(b_10608))); (t5419 * num(({ const Value t5418 = get((less(a2_10607, b_10608, 1) ? element(REG_10143->v, get(p_10604, NM(128), SITE(3481))) : element(REG_10143->v, get(c2_10602, NM(128), SITE(3482)))), NM(535), SITE(3483)); !t5418.none() ? t5418 : Value(0.42); }))); }))));
}
Value w410(const Call& c) { (void)c; Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f410(c[0], seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144)); }
// wheel6 27293
Value f678(Value w_12368, Value n3_12369, Value o_12049, Value ctx_12044, Value roll4_12071, Value dir_12053, Value p_12052, Value lv_12057, double W9_12069, double u_12070, Value base10_12072, Value P16_12061, Value rubber2_12084, Value ink2_12063, Value tone3_12062, double fin2_12059, Value a2_12050, bool bare6_12060, bool tiny_12068) { Globals& G = *now_; 
if (truthy(({ const bool t9056 = (less(n3_12369, Value(0.0), 1) && equal(n3_12369, get(o_12049, NM(709), SITE(5955)))); t9056 ? Value(t9056) : ({ Value t9053; t9053 = ({ const Value t9054 = get(o_12049, NM(710), SITE(5956)); if (t9054.none()) goto L9052; ({ const Value t9055[] = {n3_12369}; invoke(t9054, NM(311), SITE(5957), t9055, uint32_t(1)); }); }); L9052: t9053; }); }))) {
return undefined;
}
bool burst_12370 = equal(n3_12369, get(o_12049, NM(577), SITE(5958))); double low9_12371 = (burst_12370 ? (Jmax(0.0, (({ Value t9057 = get(w_12368, NM(165), SITE(5959)); (num(t9057) - num(get(w_12368, NM(233), SITE(5960)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t9058 = ctx_12044; invoke(t9058, NM(35), SITE(5961), nullptr, uint32_t(0)); });
(void)({ const Value t9059 = ctx_12044; ({ const Value t9060[] = {Value((num(get(w_12368, NM(7), SITE(5962))) * 100.0)), Value(((num(get(w_12368, NM(165), SITE(5963))) * 100.0) - low9_12371))}; invoke(t9059, NM(207), SITE(5964), t9060, uint32_t(2)); }); });
double R5_12372 = (num(get(w_12368, NM(165), SITE(5965))) * 100.0); double r_12373 = (num(get(w_12368, NM(233), SITE(5966))) * 100.0);
(void)({ const Value t9061 = ctx_12044; invoke(t9061, NM(186), SITE(5967), nullptr, uint32_t(0)); });
if (burst_12370) {
{
double N8_12384 = 26.0; double q2_12385 = (num((truthy(n3_12369) ? ({ const Value t9062 = get(o_12049, NM(711), SITE(5968)); !t9062.none() ? t9062 : roll4_12071; }) : roll4_12071)) * num(dir_12053)); double floor9_12386 = (low9_12371 - R5_12372);
{ double m3_12390 = 0.0;
for (; (m3_12390 < N8_12384); (m3_12390 = (m3_12390 + 1.0))) {
{
double e_12391 = ((-q2_12385) + (({ double t9064 = m3_12390; (t9064 * G.TAU12_961); }) / N8_12384)); double l2_12392 = (r_12373 + ((R5_12372 - r_12373) * ((Jmod(m3_12390, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f679(m3_12390))))));
(void)({ const Value t9065 = ctx_12044; ({ const Value t9066[] = {Value((std::cos(e_12391) * l2_12392)), Value(Jmax(floor9_12386, (std::sin(e_12391) * l2_12392)))}; invoke(t9065, NM(192), SITE(5969), t9066, uint32_t(2)); }); });
}
} }
(void)({ const Value t9067 = ctx_12044; invoke(t9067, NM(191), SITE(5970), nullptr, uint32_t(0)); });
(void)({ const Value t9068 = ctx_12044; ({ const Value t9069[] = {Value(((-r_12373) * 1.02)), Value(floor9_12386)}; invoke(t9068, NM(193), SITE(5971), t9069, uint32_t(2)); }); });
(void)({ const Value t9070 = ctx_12044; ({ const Value t9071[] = {Value(((-r_12373) * 1.06)), Value((floor9_12386 + 5.5)), Value(((-r_12373) * 0.7)), Value((floor9_12386 + 6.0))}; invoke(t9070, NM(248), SITE(5972), t9071, uint32_t(4)); }); });
(void)({ const Value t9072 = ctx_12044; ({ const Value t9073[] = {Value((r_12373 * 0.7)), Value((floor9_12386 + 6.0))}; invoke(t9072, NM(192), SITE(5973), t9073, uint32_t(2)); }); });
(void)({ const Value t9074 = ctx_12044; ({ const Value t9075[] = {Value((r_12373 * 1.06)), Value((floor9_12386 + 5.5)), Value((r_12373 * 1.02)), Value(floor9_12386)}; invoke(t9074, NM(248), SITE(5974), t9075, uint32_t(4)); }); });
(void)({ const Value t9076 = ctx_12044; invoke(t9076, NM(191), SITE(5975), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t9078 = ({ const Value t9077 = get(element(get(p_12052, NM(649), SITE(5976)), n3_12369), NM(633), SITE(5977)); !truthy(t9077) ? t9077 : Value(equal(get(w_12368, NM(57), SITE(5978)), TX(525))); }); !truthy(t9078) ? t9078 : lv_12057; }))) {
{
(void)({ const Value t9079 = ctx_12044; invoke(t9079, NM(35), SITE(5979), nullptr, uint32_t(0)); });
(void)({ const Value t9080 = ctx_12044; ({ const Value t9081[] = {Value(((-num(roll4_12071)) * num(dir_12053)))}; invoke(t9080, NM(654), SITE(5980), t9081, uint32_t(1)); }); });
(void)({ const Value t9082[] = {ctx_12044, Value(R5_12372)}; call(G.knobs_988, undefined, t9082, uint32_t(2)); });
(void)({ const Value t9083 = ctx_12044; invoke(t9083, NM(40), SITE(5981), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t9084 = ctx_12044; ({ const Value t9085[] = {Value(0.0), Value(0.0), Value(Jmax(r_12373, (R5_12372 - ((W9_12069 / u_12070) / 2.0)))), Value(0.0), Value(G.TAU12_961)}; invoke(t9084, NM(202), SITE(5982), t9085, uint32_t(5)); }); });
}
}
Value see3_12374 = get(element(get(p_12052, NM(649), SITE(5983)), n3_12369), NM(633), SITE(5984));
if (truthy(see3_12374)) {
{
(void)({ const Value t9086 = ctx_12044; ({ const Value t9087[] = {Value((r_12373 - 0.4)), Value(0.0)}; invoke(t9086, NM(193), SITE(5985), t9087, uint32_t(2)); }); });
(void)({ const Value t9088 = ctx_12044; ({ const Value t9089[] = {Value(0.0), Value(0.0), Value((r_12373 - 0.4)), Value(0.0), Value(G.TAU12_961)}; invoke(t9088, NM(202), SITE(5986), t9089, uint32_t(5)); }); });
}
}
(void)({ const Value t9090 = G.TYRE_965; set(ctx_12044, NM(27), t9090, SITE(5987)); t9090; });
(void)({ const Value t9091 = base10_12072; set(ctx_12044, NM(30), t9091, SITE(5988)); t9091; });
(void)({ const Value t9092 = ctx_12044; ({ const Value t9093[] = {(truthy(see3_12374) ? TX(302) : TX(526))}; invoke(t9092, NM(188), SITE(5989), t9093, uint32_t(1)); }); });
(void)({ const Value t9095 = (truthy(P16_12061) ? ({ const Value t9094[] = {Value(R5_12372)}; call(rubber2_12084, undefined, t9094, uint32_t(1)); }) : ink2_12063); set(ctx_12044, NM(185), t9095, SITE(5990)); t9095; });
(void)f629(Value((W9_12069 * 0.85)), Value(0.8), u_12070, ctx_12044, base10_12072);
(void)({ const Value t9096 = ctx_12044; invoke(t9096, NM(190), SITE(5991), nullptr, uint32_t(0)); });
(void)({ const Value t9099 = (truthy(P16_12061) ? ({ const Value t9097[] = {({ const Value t9098[] = {get(P16_12061, NM(233), SITE(5992)), TX(453), Value(0.25)}; call(G.mix4_994, undefined, t9098, uint32_t(3)); })}; call(tone3_12062, undefined, t9097, uint32_t(1)); }) : ink2_12063); set(ctx_12044, NM(185), t9099, SITE(5993)); t9099; });
if (truthy(({ const Value t9102 = ({ const Value t9101 = ({ const Value t9100 = P16_12061; !truthy(t9100) ? t9100 : lv_12057; }); !truthy(t9101) ? t9101 : Value(!burst_12370); }); !truthy(t9102) ? t9102 : Value(((R5_12372 - r_12373) > 2.0)); }))) {
{
Value g_12393 = ({ const Value t9103 = ctx_12044; ({ const Value t9104[] = {Value(0.0), Value(0.0), Value(r_12373), Value(0.0), Value(0.0), Value(R5_12372)}; invoke(t9103, NM(44), SITE(5994), t9104, uint32_t(6)); }); });
for (Walk t9105(listed({listed({Value(0.0), TX(527)}), listed({Value(0.12), TX(499)}), listed({Value(0.42), TX(528)}), listed({Value(0.66), TX(529)}), listed({Value(0.8), TX(530)}), listed({Value(0.9), TX(531)}), listed({Value(1.0), TX(489)})})); t9105.next();) { const Value t9106 = listOf(t9105.now()); Value t_12394 = element(t9106, 0.0); Value h4_12395 = element(t9106, 1.0);
(void)({ const Value t9107 = g_12393; ({ const Value t9108[] = {t_12394, ({ const Value t9109[] = {h4_12395}; call(tone3_12062, undefined, t9109, uint32_t(1)); })}; invoke(t9107, NM(45), SITE(5995), t9108, uint32_t(2)); }); });
}
(void)({ const Value t9110 = ctx_12044; invoke(t9110, NM(186), SITE(5996), nullptr, uint32_t(0)); });
(void)({ const Value t9111 = ctx_12044; ({ const Value t9112[] = {Value(0.0), Value(0.0), Value((R5_12372 - 0.4)), Value(0.0), Value(G.TAU12_961)}; invoke(t9111, NM(202), SITE(5997), t9112, uint32_t(5)); }); });
(void)({ const Value t9113 = ctx_12044; ({ const Value t9114[] = {Value(r_12373), Value(0.0)}; invoke(t9113, NM(193), SITE(5998), t9114, uint32_t(2)); }); });
(void)({ const Value t9115 = ctx_12044; ({ const Value t9116[] = {Value(0.0), Value(0.0), Value(r_12373), Value(0.0), Value(G.TAU12_961)}; invoke(t9115, NM(202), SITE(5999), t9116, uint32_t(5)); }); });
(void)({ const double t9118 = ({ double t9117 = (num(base10_12072) * (equal(lv_12057, Value(2.0)) ? 1.0 : 0.8)); (t9117 * (truthy(see3_12374) ? 0.8 : 1.0)); }); set(ctx_12044, NM(30), Value(t9118), SITE(6000)); t9118; });
(void)({ const Value t9119 = g_12393; set(ctx_12044, NM(27), t9119, SITE(6001)); t9119; });
(void)({ const Value t9120 = ctx_12044; ({ const Value t9121[] = {TX(302)}; invoke(t9120, NM(188), SITE(6002), t9121, uint32_t(1)); }); });
if (equal(lv_12057, Value(2.0))) {
{
(void)({ const Value t9122 = ctx_12044; invoke(t9122, NM(186), SITE(6003), nullptr, uint32_t(0)); });
(void)({ const Value t9123 = ctx_12044; ({ const Value t9124[] = {Value(0.0), Value(0.0), Value((r_12373 + ((R5_12372 - r_12373) * 0.72))), Value(0.0), Value(G.TAU12_961)}; invoke(t9123, NM(202), SITE(6004), t9124, uint32_t(5)); }); });
(void)f629(Value(0.7), Value((0.3 * fin2_12059)), u_12070, ctx_12044, base10_12072);
(void)({ const Value t9126 = ({ const Value t9125[] = {TX(532)}; call(tone3_12062, undefined, t9125, uint32_t(1)); }); set(ctx_12044, NM(185), t9126, SITE(6005)); t9126; });
(void)({ const Value t9127 = ctx_12044; invoke(t9127, NM(190), SITE(6006), nullptr, uint32_t(0)); });
(void)({ const Value t9130 = ({ const Value t9128[] = {({ const Value t9129[] = {get(P16_12061, NM(233), SITE(6007)), TX(453), Value(0.25)}; call(G.mix4_994, undefined, t9129, uint32_t(3)); })}; call(tone3_12062, undefined, t9128, uint32_t(1)); }); set(ctx_12044, NM(185), t9130, SITE(6008)); t9130; });
}
}
}
}
if (truthy(({ const Value t9132 = ({ const bool t9131 = equal(get(w_12368, NM(57), SITE(6009)), TX(281)); !t9131 ? Value(t9131) : P16_12061; }); !truthy(t9132) ? t9132 : Value(!burst_12370); }))) {
{
(void)({ const Value t9133 = ctx_12044; invoke(t9133, NM(186), SITE(6010), nullptr, uint32_t(0)); });
(void)({ const Value t9134 = ctx_12044; ({ const Value t9135[] = {Value(0.0), Value(0.0), Value((((R5_12372 * 0.86) + r_12373) / 2.0)), Value(0.0), Value(G.TAU12_961)}; invoke(t9134, NM(202), SITE(6011), t9135, uint32_t(5)); }); });
(void)({ const double t9136 = ((R5_12372 * 0.86) - r_12373); set(ctx_12044, NM(189), Value(t9136), SITE(6012)); t9136; });
(void)({ const Value t9137 = base10_12072; set(ctx_12044, NM(30), t9137, SITE(6013)); t9137; });
(void)({ const Value t9139 = ({ const Value t9138[] = {TX(533)}; call(tone3_12062, undefined, t9138, uint32_t(1)); }); set(ctx_12044, NM(185), t9139, SITE(6014)); t9139; });
(void)({ const Value t9140 = ctx_12044; invoke(t9140, NM(190), SITE(6015), nullptr, uint32_t(0)); });
(void)({ const Value t9143 = ({ const Value t9141[] = {({ const Value t9142[] = {get(P16_12061, NM(233), SITE(6016)), TX(453), Value(0.25)}; call(G.mix4_994, undefined, t9142, uint32_t(3)); })}; call(tone3_12062, undefined, t9141, uint32_t(1)); }); set(ctx_12044, NM(185), t9143, SITE(6017)); t9143; });
}
} else {
if (truthy(({ const Value t9145 = ({ const bool t9144 = equal(get(w_12368, NM(57), SITE(6018)), TX(281)); !t9144 ? Value(t9144) : lv_12057; }); !truthy(t9145) ? t9145 : Value(!burst_12370); }))) {
{
(void)({ const Value t9146 = ctx_12044; invoke(t9146, NM(186), SITE(6019), nullptr, uint32_t(0)); });
(void)({ const Value t9147 = ctx_12044; ({ const Value t9148[] = {Value(0.0), Value(0.0), Value((((R5_12372 * 0.86) + r_12373) / 2.0)), Value(0.0), Value(G.TAU12_961)}; invoke(t9147, NM(202), SITE(6020), t9148, uint32_t(5)); }); });
(void)({ const double t9149 = ((R5_12372 * 0.86) - r_12373); set(ctx_12044, NM(189), Value(t9149), SITE(6021)); t9149; });
(void)({ const double t9150 = (num(base10_12072) * 0.2); set(ctx_12044, NM(30), Value(t9150), SITE(6022)); t9150; });
(void)({ const Value t9151 = ctx_12044; invoke(t9151, NM(190), SITE(6023), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t9154 = ({ const Value t9153 = ({ const bool t9152 = equal(get(w_12368, NM(57), SITE(6024)), TX(525)); !t9152 ? Value(t9152) : lv_12057; }); !truthy(t9153) ? t9153 : Value(!burst_12370); }); !truthy(t9154) ? t9154 : Value(!truthy(see3_12374)); }))) {
{
(void)({ const Value t9155 = ctx_12044; invoke(t9155, NM(35), SITE(6025), nullptr, uint32_t(0)); });
(void)({ const Value t9156 = ctx_12044; ({ const Value t9157[] = {Value(((-num(roll4_12071)) * num(dir_12053)))}; invoke(t9156, NM(654), SITE(6026), t9157, uint32_t(1)); }); });
(void)({ const Value t9158 = ctx_12044; invoke(t9158, NM(186), SITE(6027), nullptr, uint32_t(0)); });
(void)({ const Value t9159 = ctx_12044; ({ const Value t9160[] = {Value(0.0), Value(0.0), Value((R5_12372 - 1.0)), Value(0.0), Value(G.TAU12_961)}; invoke(t9159, NM(202), SITE(6028), t9160, uint32_t(5)); }); });
(void)({ const Value t9161 = ctx_12044; ({ const Value t9162[] = {listed({Value(2.2), Value(3.4)})}; invoke(t9161, NM(712), SITE(6029), t9162, uint32_t(1)); }); });
(void)({ const double t9163 = 2.6; set(ctx_12044, NM(189), Value(t9163), SITE(6030)); t9163; });
(void)({ const Value t9164 = TX(338); set(ctx_12044, NM(184), t9164, SITE(6031)); t9164; });
(void)({ const double t9165 = (num(base10_12072) * 0.45); set(ctx_12044, NM(30), Value(t9165), SITE(6032)); t9165; });
(void)({ const Value t9166 = ctx_12044; invoke(t9166, NM(190), SITE(6033), nullptr, uint32_t(0)); });
(void)({ const Value t9167 = ctx_12044; invoke(t9167, NM(40), SITE(6034), nullptr, uint32_t(0)); });
}
}
bool lead_12375 = (less(n3_12369, Value(0.0), 1) && equal(n3_12369, Value((num(lengthOf(get(a2_12050, NM(592), SITE(6035)), SITE(6036))) - 1.0)))); Value angle_12376 = ((lead_12375 && ({ Value t9169 = get(o_12049, NM(711), SITE(6041)); !equal(t9169, ({ 0.0; undefined; })); })) ? get(o_12049, NM(711), SITE(6037)) : Value(({ double t9168 = (num(roll4_12071) * num(get(element(get(a2_12050, NM(592), SITE(6038)), 0.0), NM(165), SITE(6039)))); (t9168 / num(get(w_12368, NM(165), SITE(6040)))); })));
(void)({ Value t9171; t9171 = ({ const Value t9172 = G.drawCar_6548; const Value t9173 = get(t9172, NM(713), SITE(6042)); if (t9173.none()) goto L9170; ({ const Value t9174[] = {n3_12369, angle_12376, (lead_12375 ? ({ const Value t9175 = get(o_12049, NM(714), SITE(6043)); !t9175.none() ? t9175 : get(o_12049, NM(715), SITE(6044)); }) : get(o_12049, NM(715), SITE(6045)))}; call(t9173, t9172, t9174, uint32_t(3)); }); }); L9170: t9171; });
(void)({ const Value t9176 = ctx_12044; ({ const Value t9177[] = {Value(((-num(angle_12376)) * num(dir_12053)))}; invoke(t9176, NM(654), SITE(6046), t9177, uint32_t(1)); }); });
if (truthy(({ const Value t9178 = see3_12374; !truthy(t9178) ? t9178 : P16_12061; }))) {
{
(void)({ Value t9181 = element(get(p_12052, NM(649), SITE(6047)), n3_12369); Value t9182 = ({ const Value t9180 = (lead_12375 ? ({ const Value t9179 = get(o_12049, NM(714), SITE(6048)); !t9179.none() ? t9179 : get(o_12049, NM(715), SITE(6049)); }) : get(o_12049, NM(715), SITE(6050))); truthy(t9180) ? t9180 : Value(0.0); }); f665(t9181, r_12373, t9182, (num(angle_12376) * num(dir_12053)), ctx_12044, tone3_12062, u_12070, base10_12072, lv_12057, fin2_12059, P16_12061); });
(void)({ const Value t9183 = ctx_12044; invoke(t9183, NM(40), SITE(6051), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9184 = ctx_12044; ({ const Value t9185[] = {Value(r_12373), Value(r_12373)}; invoke(t9184, NM(182), SITE(6052), t9185, uint32_t(2)); }); });
double l_12377 = (1.0 / (u_12070 * r_12373)); Value metal_12378 = ({ const Value t9186 = P16_12061; !truthy(t9186) ? t9186 : (truthy(get(P16_12061, NM(599), SITE(6055))) ? get(P16_12061, NM(233), SITE(6053)) : get(P16_12061, NM(233), SITE(6054))); });
if (((r_12373 * u_12070) > 1.6)) {
{
(void)({ const Value t9187 = ctx_12044; invoke(t9187, NM(186), SITE(6056), nullptr, uint32_t(0)); });
(void)({ const Value t9188 = ctx_12044; ({ const Value t9189[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t9188, NM(202), SITE(6057), t9189, uint32_t(5)); }); });
(void)({ const double t9190 = ((equal(lv_12057, Value(2.0)) ? 0.9 : 0.8) * l_12377); set(ctx_12044, NM(189), Value(t9190), SITE(6058)); t9190; });
(void)({ const double t9191 = (num(base10_12072) * 0.7); set(ctx_12044, NM(30), Value(t9191), SITE(6059)); t9191; });
(void)({ const Value t9192 = ctx_12044; invoke(t9192, NM(190), SITE(6060), nullptr, uint32_t(0)); });
}
}
Value sp_12379 = element(get(p_12052, NM(649), SITE(6061)), n3_12369); bool fine_12380 = (equal(lv_12057, Value(2.0)) || ((r_12373 * u_12070) > G.NEAR_960));
if (truthy(({ const Value t9194 = ({ const Value t9193 = P16_12061; !truthy(t9193) ? t9193 : element(sp_12379, 2.0); }); !truthy(t9194) ? t9194 : Value(fine_12380); }))) {
(void)f661(sp_12379, metal_12378, roll4_12071, dir_12053, base10_12072, ctx_12044, o_12049, tone3_12062, lv_12057, fin2_12059, P16_12061);
} else {
if (truthy(({ const Value t9196 = ({ const Value t9195 = P16_12061; !truthy(t9195) ? t9195 : Value(fine_12380); }); !truthy(t9196) ? t9196 : get(sp_12379, NM(632), SITE(6062)); }))) {
(void)f658(sp_12379, metal_12378, l_12377, ({ const Value t9198 = (lead_12375 ? ({ const Value t9197 = get(o_12049, NM(714), SITE(6063)); !t9197.none() ? t9197 : get(o_12049, NM(715), SITE(6064)); }) : get(o_12049, NM(715), SITE(6065))); truthy(t9198) ? t9198 : Value(0.0); }), ctx_12044, tone3_12062, base10_12072, o_12049, roll4_12071, dir_12053);
} else {
if (truthy(({ const Value t9199 = P16_12061; !truthy(t9199) ? t9199 : Value(fine_12380); }))) {
{
(void)({ const Value t9200 = ctx_12044; invoke(t9200, NM(186), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9201 = ctx_12044; ({ const Value t9202[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t9201, NM(202), SITE(6067), t9202, uint32_t(5)); }); });
(void)({ const Value t9205 = ({ const Value t9203[] = {({ const Value t9204[] = {TX(534), metal_12378, Value(0.16)}; call(G.mix4_994, undefined, t9204, uint32_t(3)); })}; call(tone3_12062, undefined, t9203, uint32_t(1)); }); set(ctx_12044, NM(27), t9205, SITE(6068)); t9205; });
(void)({ const Value t9206 = base10_12072; set(ctx_12044, NM(30), t9206, SITE(6069)); t9206; });
(void)({ const Value t9207 = ctx_12044; invoke(t9207, NM(188), SITE(6070), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9209 = ({ const Value t9208 = P16_12061; !truthy(t9208) ? t9208 : element(sp_12379, 2.0); }); !truthy(t9209) ? t9209 : Value(fine_12380); }))) {
} else {
if (truthy(({ const Value t9210 = element(sp_12379, 2.0); !truthy(t9210) ? t9210 : Value(fine_12380); }))) {
{
(void)({ const Value t9211 = ctx_12044; invoke(t9211, NM(186), SITE(6071), nullptr, uint32_t(0)); });
(void)({ const Value t9212 = ctx_12044; ({ const Value t9213[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t9212, NM(202), SITE(6072), t9213, uint32_t(5)); }); });
(void)({ const Value t9214 = base10_12072; set(ctx_12044, NM(30), t9214, SITE(6073)); t9214; });
(void)({ const Value t9215 = (bare6_12060 ? TX(399) : G.RIM_967); set(ctx_12044, NM(27), t9215, SITE(6074)); t9215; });
(void)({ const Value t9216 = ctx_12044; invoke(t9216, NM(188), SITE(6075), nullptr, uint32_t(0)); });
if ((!bare6_12060 && less(element(sp_12379, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t9217 = G.VOID_966; set(ctx_12044, NM(27), t9217, SITE(6076)); t9217; });
(void)({ const Value t9218 = ctx_12044; ({ const Value t9219[] = {element(sp_12379, 0.0)}; invoke(t9218, NM(188), SITE(6077), t9219, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t9223 = ({ const Value t9221 = ({ const Value t9220 = P16_12061; !truthy(t9220) ? t9220 : element(sp_12379, 2.0); }); !truthy(t9221) ? t9221 : Value(fine_12380); }); !truthy(t9223) ? t9223 : Value(!truthy((lead_12375 ? ({ const Value t9222 = get(o_12049, NM(714), SITE(6078)); !t9222.none() ? t9222 : get(o_12049, NM(715), SITE(6079)); }) : get(o_12049, NM(715), SITE(6080))))); }))) {
(void)({ const Value t9224 = TX(483); set(ctx_12044, NM(185), t9224, SITE(6081)); t9224; });
}
(void)({ const double t9225 = ((equal(lv_12057, Value(2.0)) ? 0.8 : 0.75) * l_12377); set(ctx_12044, NM(189), Value(t9225), SITE(6082)); t9225; });
double strong_12381 = (num(base10_12072) * (truthy(lv_12057) ? (truthy(element(sp_12379, 2.0)) ? 0.8 : 0.7) : (tiny_12068 ? 0.4 : 0.55))); Value blur3_12382 = ({ const Value t9227 = (lead_12375 ? ({ const Value t9226 = get(o_12049, NM(714), SITE(6083)); !t9226.none() ? t9226 : get(o_12049, NM(715), SITE(6084)); }) : get(o_12049, NM(715), SITE(6085))); truthy(t9227) ? t9227 : Value(0.0); });
double small11_12383 = (truthy(({ const Value t9231 = ({ const Value t9230 = P16_12061; !truthy(t9230) ? t9230 : Value(!fine_12380); }); !truthy(t9231) ? t9231 : Value(((r_12373 * u_12070) > 1.6)); })) ? (truthy(({ const Value t9228 = regex(TX(536), ""); ({ const Value t9229[] = {get(w_12368, NM(57), SITE(6088))}; invoke(t9228, NM(88), SITE(6089), t9229, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_12368, NM(57), SITE(6087)), TX(535)) ? 2.0 : (truthy(get(sp_12379, NM(632), SITE(6086))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t9233 = ({ const Value t9232 = P16_12061; !truthy(t9232) ? t9232 : Value(fine_12380); }); !truthy(t9233) ? t9233 : get(sp_12379, NM(632), SITE(6090)); }))) {
} else {
if (truthy(blur3_12382)) {
{
(void)({ const Value t9234 = ctx_12044; invoke(t9234, NM(186), SITE(6091), nullptr, uint32_t(0)); });
(void)({ const Value t9235 = ctx_12044; ({ const Value t9236[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU12_961)}; invoke(t9235, NM(202), SITE(6092), t9236, uint32_t(5)); }); });
(void)({ const Value t9237 = ink2_12063; set(ctx_12044, NM(27), t9237, SITE(6093)); t9237; });
(void)({ const double t9238 = ((num(base10_12072) * 0.13) * num(blur3_12382)); set(ctx_12044, NM(30), Value(t9238), SITE(6094)); t9238; });
(void)({ const Value t9239 = ctx_12044; invoke(t9239, NM(188), SITE(6095), nullptr, uint32_t(0)); });
(void)({ const Value t9240 = ctx_12044; invoke(t9240, NM(186), SITE(6096), nullptr, uint32_t(0)); });
for (Walk t9241(listed({Value(0.34), Value(0.66)})); t9241.next();) { Value q2_12396 = t9241.now();
{
(void)({ const Value t9242 = ctx_12044; ({ const Value t9243[] = {q2_12396, Value(0.0)}; invoke(t9242, NM(193), SITE(6097), t9243, uint32_t(2)); }); });
(void)({ const Value t9244 = ctx_12044; ({ const Value t9245[] = {Value(0.0), Value(0.0), q2_12396, Value(0.0), Value(G.TAU12_961)}; invoke(t9244, NM(202), SITE(6098), t9245, uint32_t(5)); }); });
}
}
(void)({ const double t9246 = ((strong_12381 * 0.34) * num(blur3_12382)); set(ctx_12044, NM(30), Value(t9246), SITE(6099)); t9246; });
(void)({ const Value t9247 = ctx_12044; invoke(t9247, NM(190), SITE(6100), nullptr, uint32_t(0)); });
if (less(blur3_12382, Value(0.99), 0)) {
for (Walk t9248(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t9248.next();) { const Value t9249 = listOf(t9248.now()); Value a3_12397 = element(t9249, 0.0); Value q2_12398 = element(t9249, 1.0);
{
(void)({ const Value t9250 = ctx_12044; invoke(t9250, NM(35), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9251 = ctx_12044; ({ const Value t9252[] = {Value(((num(a3_12397) * num(dir_12053)) * num(blur3_12382)))}; invoke(t9251, NM(654), SITE(6102), t9252, uint32_t(1)); }); });
(void)({ const double t9254 = ({ double t9253 = (strong_12381 * (1.0 - num(blur3_12382))); (t9253 * num((truthy(a3_12397) ? q2_12398 : Value((1.0 - (0.4 * num(blur3_12382))))))); }); set(ctx_12044, NM(30), Value(t9254), SITE(6103)); t9254; });
(void)({ const Value t9255 = ctx_12044; ({ const Value t9256[] = {element(sp_12379, (fine_12380 ? 0.0 : 1.0))}; invoke(t9255, NM(190), SITE(6104), t9256, uint32_t(1)); }); });
(void)({ const Value t9257 = ctx_12044; invoke(t9257, NM(40), SITE(6105), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t9260 = P16_12061; !truthy(t9260) ? t9260 : ({ const Value t9259 = ({ const Value t9258 = element(sp_12379, 4.0); !truthy(t9258) ? t9258 : Value(fine_12380); }); truthy(t9259) ? t9259 : Value(small11_12383); }); }))) {
{
(void)({ const double t9261 = strong_12381; set(ctx_12044, NM(30), Value(t9261), SITE(6106)); t9261; });
(void)({ const Value t9262 = ctx_12044; ({ const Value t9263[] = {element(sp_12379, (fine_12380 ? 0.0 : 1.0))}; invoke(t9262, NM(190), SITE(6107), t9263, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_12383)) {
{
bool L3_12399 = (small11_12383 == 1.0);
for (Walk t9264((L3_12399 ? listed({listed({Value(0.93), TX(537)}), listed({Value(0.62), TX(506)}), listed({Value(0.5), TX(538)}), listed({Value(0.2), TX(539)})}) : ((small11_12383 == 3.0) ? listed({listed({Value(0.98), TX(540)}), listed({Value(0.8), TX(506)}), listed({Value(0.2), TX(540)})}) : listed({listed({Value(0.95), TX(481)}), listed({Value(0.6), TX(537)})})))); t9264.next();) { const Value t9265 = listOf(t9264.now()); Value q2_12400 = element(t9265, 0.0); Value h4_12401 = element(t9265, 1.0);
{
(void)({ const Value t9266 = ctx_12044; invoke(t9266, NM(186), SITE(6108), nullptr, uint32_t(0)); });
(void)({ const Value t9267 = ctx_12044; ({ const Value t9268[] = {Value(0.0), Value(0.0), q2_12400, Value(0.0), Value(G.TAU12_961)}; invoke(t9267, NM(202), SITE(6109), t9268, uint32_t(5)); }); });
(void)({ const Value t9270 = ({ const Value t9269[] = {h4_12401}; call(tone3_12062, undefined, t9269, uint32_t(1)); }); set(ctx_12044, NM(27), t9270, SITE(6110)); t9270; });
(void)({ const Value t9271 = base10_12072; set(ctx_12044, NM(30), t9271, SITE(6111)); t9271; });
(void)({ const Value t9272 = ctx_12044; invoke(t9272, NM(188), SITE(6112), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9276 = ({ const Value t9275 = ({ const Value t9273 = regex(TX(536), ""); ({ const Value t9274[] = {get(w_12368, NM(57), SITE(6113))}; invoke(t9273, NM(88), SITE(6114), t9274, uint32_t(1)); }); }); !truthy(t9275) ? t9275 : P16_12061; }); !truthy(t9276) ? t9276 : Value(fine_12380); }))) {
(void)({ bool t9277 = equal(get(w_12368, NM(57), SITE(6115)), TX(541)); f673(t9277, l_12377, (num(angle_12376) * num(dir_12053)), blur3_12382, ctx_12044, tone3_12062, base10_12072); });
}
if (truthy(({ const Value t9279 = ({ const bool t9278 = equal(get(w_12368, NM(57), SITE(6116)), TX(535)); !t9278 ? Value(t9278) : P16_12061; }); !truthy(t9279) ? t9279 : Value(fine_12380); }))) {
{
Value g_12402 = ({ const Value t9280 = ctx_12044; ({ const Value t9281[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t9280, NM(44), SITE(6117), t9281, uint32_t(6)); }); });
(void)({ const Value t9282 = g_12402; ({ const Value t9283[] = {Value(0.0), ({ const Value t9284[] = {TX(542)}; call(tone3_12062, undefined, t9284, uint32_t(1)); })}; invoke(t9282, NM(45), SITE(6118), t9283, uint32_t(2)); }); });
(void)({ const Value t9285 = g_12402; ({ const Value t9286[] = {Value(0.42), ({ const Value t9287[] = {TX(543)}; call(tone3_12062, undefined, t9287, uint32_t(1)); })}; invoke(t9285, NM(45), SITE(6119), t9286, uint32_t(2)); }); });
(void)({ const Value t9288 = g_12402; ({ const Value t9289[] = {Value(0.8), ({ const Value t9290[] = {TX(544)}; call(tone3_12062, undefined, t9290, uint32_t(1)); })}; invoke(t9288, NM(45), SITE(6120), t9289, uint32_t(2)); }); });
(void)({ const Value t9291 = g_12402; ({ const Value t9292[] = {Value(1.0), ({ const Value t9293[] = {TX(538)}; call(tone3_12062, undefined, t9293, uint32_t(1)); })}; invoke(t9291, NM(45), SITE(6121), t9292, uint32_t(2)); }); });
(void)({ const Value t9294 = base10_12072; set(ctx_12044, NM(30), t9294, SITE(6122)); t9294; });
(void)({ const Value t9295 = g_12402; set(ctx_12044, NM(27), t9295, SITE(6123)); t9295; });
(void)({ const Value t9296 = ctx_12044; invoke(t9296, NM(186), SITE(6124), nullptr, uint32_t(0)); });
(void)({ const Value t9297 = ctx_12044; ({ const Value t9298[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU12_961)}; invoke(t9297, NM(202), SITE(6125), t9298, uint32_t(5)); }); });
(void)({ const Value t9299 = ctx_12044; invoke(t9299, NM(188), SITE(6126), nullptr, uint32_t(0)); });
(void)({ const Value t9300 = TX(513); set(ctx_12044, NM(185), t9300, SITE(6127)); t9300; });
(void)({ const double t9301 = (0.8 * l_12377); set(ctx_12044, NM(189), Value(t9301), SITE(6128)); t9301; });
(void)({ const Value t9302 = ctx_12044; invoke(t9302, NM(190), SITE(6129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9303 = ctx_12044; invoke(t9303, NM(40), SITE(6130), nullptr, uint32_t(0)); });
return undefined;
}
Value w678(const Call& c) { (void)c; const Value o_12049 = c.fn->held_()[0]; const Value ctx_12044 = c.fn->held_()[1]; const Value roll4_12071 = c.fn->held_()[2]; const Value dir_12053 = c.fn->held_()[3]; const Value p_12052 = c.fn->held_()[4]; const Value lv_12057 = c.fn->held_()[5]; const double W9_12069 = num(c.fn->held_()[6]); const double u_12070 = num(c.fn->held_()[7]); const Value base10_12072 = c.fn->held_()[8]; const Value P16_12061 = c.fn->held_()[9]; const Value rubber2_12084 = c.fn->held_()[10]; const Value ink2_12063 = c.fn->held_()[11]; const Value tone3_12062 = c.fn->held_()[12]; const double fin2_12059 = num(c.fn->held_()[13]); const Value a2_12050 = c.fn->held_()[14]; const bool bare6_12060 = truthy(c.fn->held_()[15]); const bool tiny_12068 = truthy(c.fn->held_()[16]); return Value(f678(c[0], c[1], o_12049, ctx_12044, roll4_12071, dir_12053, p_12052, lv_12057, W9_12069, u_12070, base10_12072, P16_12061, rubber2_12084, ink2_12063, tone3_12062, fin2_12059, a2_12050, bare6_12060, tiny_12068)); }
// rag 33998
Value w829(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4];   
return ({ const Value t11910[] = {listed({listed({Value((num(x_13370) - 0.02)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.1)), add(y_13371, Value(0.04))}), listed({add(x_13370, Value(0.08)), Value((num(y_13371) - 0.1))}), listed({Value((num(x_13370) - 0.03)), Value((num(y_13371) - 0.08))})}), ({ const Value t11911[] = {({ const Value t11912 = get(o_13368, NM(177), SITE(8088)); truthy(t11912) ? t11912 : TX(721); })}; call(tint4_13362, undefined, t11911, uint32_t(1)); })}; call(area5_13365, undefined, t11910, uint32_t(2)); });
}
// lower2 34814
Value f906(Value L3_13660, Value col_13661, Box* c2_13451) { Globals& G = *now_; 
(void)({ const Value t12941 = c2_13451->v; invoke(t12941, NM(186), SITE(8539), nullptr, uint32_t(0)); });
for (Walk t12942(L3_13660); t12942.next();) { Value l_13662 = t12942.now();
(void)({ Value t12945 = c2_13451->v; Value t12946 = listed({listed({({ const Value t12943[] = {element(element(get(l_13662, NM(259), SITE(8540)), 1.0), 0.0), element(element(get(l_13662, NM(259), SITE(8541)), 2.0), 0.0), Value(0.6)}; call(G.mix3_257, undefined, t12943, uint32_t(3)); }), ({ const Value t12944[] = {element(element(get(l_13662, NM(259), SITE(8542)), 1.0), 1.0), element(element(get(l_13662, NM(259), SITE(8543)), 2.0), 1.0), Value(0.6)}; call(G.mix3_257, undefined, t12944, uint32_t(3)); })}), element(get(l_13662, NM(259), SITE(8544)), 2.0), element(get(l_13662, NM(259), SITE(8545)), 3.0), element(get(l_13662, NM(259), SITE(8546)), 4.0)}); f893(t12945, t12946, listed({Value((num(element(get(l_13662, NM(4), SITE(8547)), 2.0)) * 0.96)), Value((num(element(get(l_13662, NM(4), SITE(8548)), 2.0)) * 1.02)), Value((num(element(get(l_13662, NM(4), SITE(8549)), 3.0)) * 1.03)), Value((num(element(get(l_13662, NM(4), SITE(8550)), 4.0)) * 1.03))})); });
}
(void)({ const Value t12947 = col_13661; set(c2_13451->v, NM(27), t12947, SITE(8551)); t12947; });
(void)({ const Value t12948 = c2_13451->v; invoke(t12948, NM(188), SITE(8552), nullptr, uint32_t(0)); });
return undefined;
}
// on 36177
Value w948(const Call& c) { (void)c;   Box* c2_13990 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_14008 = c[0]; 
(void)(c2_13990->v = x2_14008);
return undefined;
}
// s2 36603
Value f966(double off3_14163, double S37_14164, bool go4_14138, double f3_14154, double ph_14139) { Globals& G = *now_; 
if (!go4_14138) {
return listed({Value((truthy(f3_14154) ? 0.025 : 0.0)), Value(0.0)});
}
double p_14165 = Jmod((ph_14139 + off3_14163), 1.0);
return ((p_14165 < 0.62) ? listed({Value((S37_14164 * (1.0 - ((2.0 * p_14165) / 0.62)))), Value(0.0)}) : listed({Value((S37_14164 * ((-1.0) + ((2.0 * (p_14165 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t15174[] = {Value((((p_14165 - 0.62) / 0.38) * num(G.PI5_1290)))}; call(G.sin4_1285, undefined, t15174, uint32_t(1)); }))))}));
}
// function 37323
Value w989(const Call& c) { (void)c;     Value q2_14390 = c[0]; 
return (less(lengthOf(q2_14390, SITE(10332)), Value(4.0), 1) ? ({ Arr* t15819 = array(3); spread(t15819, ({ const Value t15820 = q2_14390; ({ const Value t15821[] = {Value(0.0), Value(4.0)}; invoke(t15820, NM(237), SITE(10330), t15821, uint32_t(2)); }); })); t15819->push(f984(element(q2_14390, 4.0), true)); spread(t15819, ({ const Value t15822 = q2_14390; ({ const Value t15823[] = {Value(5.0)}; invoke(t15822, NM(237), SITE(10331), t15823, uint32_t(1)); }); })); Value{t15819}; }) : q2_14390);
}
// function 38157
Value w1016(const Call& c) { (void)c;     Value v_14604 = c[0]; 
return Value((num(v_14604) * 0.86));
}
// function 39806
Value w1122(const Call& c) { (void)c;   const Value look7_15140 = c.fn->held_()[0]; const Value P16_15141 = c.fn->held_()[1]; const Value x_15170 = c.fn->held_()[2];  Value K2_15176 = c[0]; Value B13_15177 = c[1]; 
return (truthy(get(look7_15140, NM(1043), SITE(11522))) ? ({ const Value t17612 = look7_15140; ({ const Value t17613[] = {K2_15176, B13_15177, look7_15140, P16_15141, x_15170, Value(1.0)}; invoke(t17612, NM(1043), SITE(11521), t17613, uint32_t(6)); }); }) : f1148(B13_15177, look7_15140, P16_15141, x_15170, 1.0));
}
// function 40436
Value w1178(const Call& c) { (void)c;   const Value S37_15408 = c.fn->held_()[0];  Value a2_15415 = c[0]; 
Value p_15416 = ({ const Value t18581 = S37_15408; ({ const Value t18582[] = {TX(1104), TX(1073), TX(1290), TX(1015), TX(85), TX(1103)}; invoke(t18581, NM(1066), SITE(12027), t18582, uint32_t(6)); }); });
return ({ const Value t18583 = a2_15415; ({ const Value t18584[] = {p_15416, ({ const Value t18585 = S37_15408; ({ const Value t18586[] = {Value(3.0), Value(7.0)}; invoke(t18585, NM(153), SITE(12028), t18586, uint32_t(2)); }); }), made(SHAPE(140), {(equal(p_15416, TX(1104)) ? TX(1105) : (equal(p_15416, TX(1015)) ? TX(966) : ({ 0.0; undefined; })))})}; invoke(t18583, NM(1069), SITE(12029), t18584, uint32_t(3)); }); });
}
// function 40683
Value w1230(const Call& c) { (void)c;     Value S37_15515 = c[0]; 
return ({ Obj* t19102 = object(5); copyInto(t19102, ({ const Value t19103 = S37_15515; ({ const Value t19104[] = {TX(40)}; invoke(t19103, NM(700), SITE(12371), t19104, uint32_t(1)); }); })); t19102->put(NM(171), Value(2.0)); t19102->put(NM(113), Value(2.0)); t19102->put(NM(114), TX(1341)); t19102->put(NM(58), ({ 0.0; undefined; })); Value{t19102}; });
}
// function 40840
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15564 = c[0]; 
Value a2_15565 = ({ const Value t19417 = S37_15564; ({ const Value t19418[] = {({ Obj* t19419 = object(5); copyInto(t19419, ({ const Value t19420 = S37_15564; ({ const Value t19421[] = {({ const Value t19422 = S37_15564; ({ const Value t19423[] = {TX(1013), TX(40)}; invoke(t19422, NM(1066), SITE(12594), t19423, uint32_t(2)); }); })}; invoke(t19420, NM(700), SITE(12595), t19421, uint32_t(1)); }); })); t19419->put(NM(113), Value(1.0)); t19419->put(NM(114), TX(1342)); t19419->put(NM(103), Value(1.0)); t19419->put(NM(101), TX(1182)); Value{t19419}; }), TX(13)}; invoke(t19417, NM(1067), SITE(12596), t19418, uint32_t(2)); }); });
(void)({ const Value t19424 = TX(1362); set(a2_15565, NM(58), t19424, SITE(12597)); t19424; });
(void)(co_await Each{({ const Value t19425 = a2_15565; ({ const Value t19426[] = {Value((num(get(S37_15564, NM(7), SITE(12598))) - 1.0)), get(S37_15564, NM(146), SITE(12599))}; invoke(t19425, NM(1065), SITE(12600), t19426, uint32_t(2)); }); })});
(void)({ const double t19427 = 1.0; set(a2_15565, NM(152), Value(t19427), SITE(12601)); t19427; });
Value b_15566 = ({ const Value t19428 = S37_15564; ({ const Value t19429[] = {TX(1294), Value((num(get(S37_15564, NM(7), SITE(12602))) - 0.4)), get(S37_15564, NM(146), SITE(12603)), made(SHAPE(238), {TX(604)})}; invoke(t19428, NM(688), SITE(12604), t19429, uint32_t(4)); }); });
{ double i_15568 = 0.0;
for (; (i_15568 < 2.0); (i_15568 = (i_15568 + 1.0))) {
(void)(co_await Each{({ const Value t19431 = a2_15565; ({ const Value t19432[] = {TX(1363), Value(2.4)}; invoke(t19431, NM(1069), SITE(12605), t19432, uint32_t(2)); }); })});
} }
double t_15567 = 0.0;
(void)({ const Value t19433 = S37_15564; ({ const Value t19434[] = {TX(1333), Value((-22.0)), a2_15565}; invoke(t19433, NM(1051), SITE(12606), t19434, uint32_t(3)); }); });
while ((t_15567 < 1.0)) {
{
(void)(t_15567 = ({ double t19435 = t_15567; (t19435 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19436 = b_15566; const Value t19438 = get(t19436, NM(7), SITE(12607)); const Value t19439 = add(t19438, Value(0.3)); set(t19436, NM(7), t19439, SITE(12608)); t19439; });
(void)({ const double t19440 = (5.0 * t_15567); set(b_15566, NM(668), Value(t19440), SITE(12609)); t19440; });
}
}
(void)({ const bool t19441 = true; set(b_15566, NM(1073), Value(t19441), SITE(12610)); t19441; });
if (truthy(({ const Value t19442 = S37_15564; ({ const Value t19443[] = {Value(0.35)}; invoke(t19442, NM(259), SITE(12611), t19443, uint32_t(1)); }); }))) {
{
(void)({ const Value t19444 = S37_15564; ({ const Value t19445[] = {TX(1364), Value((-10.0)), made(SHAPE(246), {add(get(S37_15564, NM(7), SITE(12612)), Value(9.0)), get(G.Z_1512, NM(372), SITE(12613))})}; invoke(t19444, NM(1051), SITE(12614), t19445, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19446 = a2_15565; ({ const Value t19447[] = {TX(1276), Value(2.0)}; invoke(t19446, NM(1069), SITE(12615), t19447, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19448 = a2_15565; ({ const Value t19449[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t19448, NM(585), SITE(12616), t19449, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t19450 = a2_15565; ({ const Value t19451[] = {TX(1023), Value(3.0)}; invoke(t19450, NM(1069), SITE(12617), t19451, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19452 = a2_15565; ({ const Value t19453[] = {Value(1.0)}; invoke(t19452, NM(585), SITE(12618), t19453, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41358
static Sleeper g1347(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15755 = c[0]; 
const Value t20608 = listOf(({ const Value t20605[] = {S37_15755, ({ const Value t20606 = S37_15755; ({ const Value t20607[] = {TX(40), TX(1236), TX(1013)}; invoke(t20606, NM(1066), SITE(13409), t20607, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_1494, undefined, t20605, uint32_t(3)); })); Value a2_15756 = element(t20608, 0.0); Value b_15757 = element(t20608, 1.0);
(void)(co_await Each{({ const Value t20609 = S37_15755; ({ const Value t20610[] = {({ const Value t20611 = a2_15756; ({ const Value t20612[] = {add(get(S37_15755, NM(7), SITE(13410)), Value(0.5)), get(S37_15755, NM(146), SITE(13411))}; invoke(t20611, NM(1065), SITE(13412), t20612, uint32_t(2)); }); }), ({ const Value t20613 = b_15757; ({ const Value t20614[] = {Value((num(get(S37_15755, NM(7), SITE(13413))) - 0.5)), get(S37_15755, NM(146), SITE(13414))}; invoke(t20613, NM(1065), SITE(13415), t20614, uint32_t(2)); }); })}; invoke(t20609, NM(305), SITE(13416), t20610, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20615 = a2_15756; ({ const Value t20616[] = {TX(817), Value(2.4)}; invoke(t20615, NM(1069), SITE(13417), t20616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20617 = S37_15755; ({ const Value t20618[] = {({ const Value t20619 = a2_15756; ({ const Value t20620[] = {TX(963), Value(5.0)}; invoke(t20619, NM(1069), SITE(13418), t20620, uint32_t(2)); }); }), ({ const Value t20621 = b_15757; ({ const Value t20622[] = {TX(87), Value(5.0)}; invoke(t20621, NM(1069), SITE(13419), t20622, uint32_t(2)); }); })}; invoke(t20617, NM(305), SITE(13420), t20618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20623 = S37_15755; ({ const Value t20624[] = {({ const Value t20625 = a2_15756; ({ const Value t20626[] = {TX(87), Value(2.0)}; invoke(t20625, NM(1069), SITE(13421), t20626, uint32_t(2)); }); }), ({ const Value t20627 = b_15757; ({ const Value t20628[] = {TX(1258), Value(1.7)}; invoke(t20627, NM(1069), SITE(13422), t20628, uint32_t(2)); }); })}; invoke(t20623, NM(305), SITE(13423), t20624, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20629[] = {S37_15755, a2_15756, b_15757, Value(10.0)}; call(G.chat_6656, undefined, t20629, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20630 = S37_15755; ({ const Value t20631[] = {({ const Value t20632 = a2_15756; ({ const Value t20633[] = {Value(1.0)}; invoke(t20632, NM(585), SITE(13424), t20633, uint32_t(1)); }); }), ({ const Value t20634 = b_15757; ({ const Value t20635[] = {Value(1.0)}; invoke(t20634, NM(585), SITE(13425), t20635, uint32_t(1)); }); })}; invoke(t20630, NM(305), SITE(13426), t20631, uint32_t(2)); }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41554
Value w1374(const Call& c) { (void)c;   const Value S37_15809 = c.fn->held_()[0];  Value b_15815 = c[0]; 
return ({ const Value t21063 = b_15815; ({ const Value t21064[] = {({ const Value t21065 = S37_15809; ({ const Value t21066[] = {TX(1323), TX(87), TX(1299)}; invoke(t21065, NM(1066), SITE(13680), t21066, uint32_t(3)); }); }), Value(8.0)}; invoke(t21063, NM(1069), SITE(13681), t21064, uint32_t(2)); }); });
}
// function 41921
Value w1421(const Call& c) { (void)c;     Value a2_15934 = c[0]; 
return Value(({ const bool t21973 = true; set(a2_15934, NM(1096), Value(t21973), SITE(14321)); t21973; }));
}
// function 42898
Value w1519(const Call& c) { (void)c;   const Value S37_16161 = c.fn->held_()[0];  Value __16164 = c[0]; Value i_16165 = c[1]; 
Value a2_16166 = ({ const Value t23741 = S37_16161; ({ const Value t23742[] = {({ const Value t23743 = S37_16161; ({ const Value t23744[] = {TX(1236), TX(1012), TX(1062), TX(1236), TX(1059)}; invoke(t23743, NM(1066), SITE(15518), t23744, uint32_t(5)); }); }), TX(13)}; invoke(t23741, NM(1067), SITE(15519), t23742, uint32_t(2)); }); });
(void)({ const Value t23745 = a2_16166; const Value t23747 = get(t23745, NM(7), SITE(15520)); const double t23748 = (num(t23747) - num(i_16165)); set(t23745, NM(7), Value(t23748), SITE(15521)); t23748; });
return a2_16166;
}
// function 43007
Value w1537(const Call& c) { (void)c;   const Value S37_16201 = c.fn->held_()[0];  Value a2_16206 = c[0]; 
return ({ const Value t24020 = a2_16206; ({ const Value t24021[] = {get(a2_16206, NM(80), SITE(15688)), get(S37_16201, NM(146), SITE(15689))}; invoke(t24020, NM(1065), SITE(15690), t24021, uint32_t(2)); }); });
}
// function 43735
Value w1621(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16463 = c[0]; 
return ({ const Value t25648 = a2_16463; ({ const Value t25649[] = {Value((-1.0)), G.slow2_1506}; invoke(t25648, NM(585), SITE(16738), t25649, uint32_t(2)); }); });
}
// function 45293
Value w1661(const Call& c) { (void)c;     Value a2_16636 = c[0]; 
return ({ const Value t26664 = a2_16636; ({ const Value t26665[] = {TX(1023), Value(2.4), made(SHAPE(231), {Value(1.0)})}; invoke(t26664, NM(1069), SITE(17409), t26665, uint32_t(3)); }); });
}
// function 45329
static Sleeper g1670(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_16657 = c.fn->held_()[0]; Box* t_16658 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_16656 = c.fn->held_()[2];  
while (!truthy(get(r_16657, NM(504), SITE(17487)))) {
{
(void)(t_16658->v = ({ Value t26786 = t_16658->v; add(t26786, (co_await Rest{undefined})); }));
(void)({ const Value t26788 = ({ Value t26787 = get(S37_16656, NM(7), SITE(17488)); add(t26787, Value((0.05 * std::sin((num(t_16658->v) * 7.0))))); }); set(r_16657, NM(7), t26788, SITE(17489)); t26788; });
}
}
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45520
Value w1697(const Call& c) { (void)c;     Value a2_16720 = c[0]; 
return ({ const Value t27199 = a2_16720; ({ const Value t27200[] = {TX(1073), Value(2.0)}; invoke(t27199, NM(1069), SITE(17774), t27200, uint32_t(2)); }); });
}
// function 48342
Value w1769(const Call& c) { (void)c;   const double W9_17095 = num(c.fn->held_()[0]); const Value c2_17009 = c.fn->held_()[1]; const Value q2_17015 = c.fn->held_()[2]; const Value o_17014 = c.fn->held_()[3]; const Value wag_17021 = c.fn->held_()[4]; const bool moving_17022 = truthy(c.fn->held_()[5]); const double ph_17026 = num(c.fn->held_()[6]);   
(void)({ const double t28189 = W9_17095; set(c2_17009, NM(189), Value(t28189), SITE(18584)); t28189; });
(void)({ const Value t28190 = c2_17009; ({ const Value t28191[] = {get(q2_17015, NM(209), SITE(18585))}; invoke(t28190, NM(190), SITE(18586), t28191, uint32_t(1)); }); });
if (truthy(get(q2_17015, NM(236), SITE(18587)))) {
{
(void)f1764(0.0, q2_17015, o_17014, wag_17021, moving_17022, ph_17026, c2_17009);
(void)({ const double t28192 = W9_17095; set(c2_17009, NM(189), Value(t28192), SITE(18588)); t28192; });
(void)({ const Value t28193 = c2_17009; invoke(t28193, NM(190), SITE(18589), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_17015, NM(1147), SITE(18590)))) {
(void)({ const Value t28194 = c2_17009; ({ const Value t28195[] = {get(q2_17015, NM(1147), SITE(18591))}; invoke(t28194, NM(190), SITE(18592), t28195, uint32_t(1)); }); });
}
if (truthy(({ const Value t28196 = get(q2_17015, NM(1148), SITE(18593)); !truthy(t28196) ? t28196 : get(o_17014, NM(1149), SITE(18594)); }))) {
(void)({ const Value t28197 = c2_17009; ({ const Value t28198[] = {get(q2_17015, NM(1148), SITE(18595))}; invoke(t28197, NM(190), SITE(18596), t28198, uint32_t(1)); }); });
}
return undefined;
}
// f3 50311
Value w1803(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_17535 = c.fn->held_()[0]; const Value t1_17536 = c.fn->held_()[1]; const double W9_17519 = num(c.fn->held_()[2]); const Value size2_17538 = c.fn->held_()[3]; const Value q2_17534 = c.fn->held_()[4]; const Value wide4_17537 = c.fn->held_()[5]; const Value seed2_17515 = c.fn->held_()[6]; const Value ends4_17539 = c.fn->held_()[7]; const Value p_17517 = c.fn->held_()[8];  Value x_17540 = c[0]; Value y_17541 = c[1]; 
double t_17542 = Jmax(0.02, num(({ const Value t29074[] = {t0_17535, t1_17536, y_17541}; call(G.mix3_257, undefined, t29074, uint32_t(3)); }))); double Z6_17543 = (1.0 / t_17542); double u_17544 = (((num(x_17540) / W9_17519) * 2.0) - 1.0); Value lod_17545 = ({ const Value t29075[] = {Value((t_17542 * num(size2_17538))), Value(0.05), Value(0.2)}; call(G.ease_259, undefined, t29075, uint32_t(3)); });
(void)({ const Value t29076[] = {Value((((u_17544 * num(wide4_17537)) * Z6_17543) * num(size2_17538))), Value((Z6_17543 * num(size2_17538))), lod_17545}; call(q2_17534, undefined, t29076, uint32_t(3)); });
double U2_17546 = std::fabs(u_17544); double e_17547 = ({ double t29090 = ({ double t29087 = (1.0 - num(({ const Value t29077[] = {Value(({ double t29084 = (U2_17546 + (0.22 * num(({ const Value t29078[] = {Value(({ double t29079 = (num(x_17540) * 0.16); (t29079 + (num(seed2_17515) * 0.137)); })), Value(((num(y_17541) * 0.22) + 0.5))}; call(G.fb_1651, undefined, t29078, uint32_t(2)); })))); (t29084 + ((U2_17546 > 0.3) ? ({ double t29083 = (0.34 * num(({ const Value t29080[] = {Value(U2_17546), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t29080, uint32_t(3)); }))); (t29083 * num(({ const Value t29081[] = {Value(({ double t29082 = (num(x_17540) * 0.5); (t29082 + (num(seed2_17515) * 0.071)); })), Value(((num(y_17541) * 2.6) + (0.4 * u_17544)))}; call(G.fb_1651, undefined, t29081, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_17539) * 3.0))), Value(0.97)}; call(G.ease_259, undefined, t29077, uint32_t(3)); }))); (t29087 * num(({ const Value t29085[] = {y_17541, Value((-0.02)), ({ const Value t29086 = get(p_17517, NM(484), SITE(19120)); !t29086.none() ? t29086 : Value(0.22); })}; call(G.ease_259, undefined, t29085, uint32_t(3)); }))); }); (t29090 * (1.0 - num(({ const Value t29088[] = {y_17541, ({ const Value t29089 = get(p_17517, NM(460), SITE(19121)); !t29089.none() ? t29089 : Value(0.86); }), Value(1.02)}; call(G.ease_259, undefined, t29088, uint32_t(3)); })))); });
(void)(G.A_1653 = Value((num(({ const Value t29091[] = {Value(({ double t29092 = (num(G.A_1653) * ((1.25 * e_17547) - (0.25 * (1.0 - e_17547)))); (t29092 - ((0.35 * (1.0 - e_17547)) * (1.0 - num(G.A_1653)))); }))}; call(G.clamp4_256, undefined, t29091, uint32_t(1)); })) * Jmin(1.0, (e_17547 * 4.0)))));
return undefined;
}
// clean 50396
Value f1807(Value w_17603, Value h4_17604, Value was_17605, Value wasg_17606) { Globals& G = *now_; 
Value t_17607 = call(G.now2_1672, undefined, nullptr, uint32_t(0));
if (truthy(was_17605)) {
(void)f1806(was_17605, wasg_17606);
}
double at15_17608 = (-1.0);
{ double i_17611 = 0.0;
for (; ({ double t29138 = i_17611; less(Value(t29138), lengthOf(G.old_1670, SITE(19132)), 0); }); (i_17611 = (i_17611 + 1.0))) {
{
Value q2_17612 = ({ Value t29139 = G.old_1670; element(t29139, i_17611); });
if (({ double t29140 = (num(t_17607) - num(get(q2_17612, NM(54), SITE(19133)))); (t29140 < G.REST_1667); })) {
break;
}
if ((((at15_17608 < 0.0) && equal(get(get(q2_17612, NM(834), SITE(19134)), NM(29), SITE(19135)), w_17603)) && equal(get(get(q2_17612, NM(834), SITE(19136)), NM(42), SITE(19137)), h4_17604))) {
(void)(at15_17608 = i_17611);
}
}
} }
Value hit3_17609 = ((at15_17608 >= 0.0) ? element(({ const Value t29141 = G.old_1670; ({ const Value t29142[] = {Value(at15_17608), Value(1.0)}; invoke(t29141, NM(349), SITE(19138), t29142, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t29146 = lengthOf(G.old_1670, SITE(19139)); !truthy(t29146) ? t29146 : Value((({ double t29143 = (num(t_17607) - num(get(element(G.old_1670, 0.0), NM(54), SITE(19140)))); (t29143 > G.LONG4_1668); }) || (({ Value t29144 = G.held2_1671; less(t29144, Value(G.MOST6_1669), 1); }) && ({ double t29145 = (num(t_17607) - num(get(element(G.old_1670, 0.0), NM(54), SITE(19141)))); (t29145 > G.REST_1667); })))); }))) {
(void)({ const Value t29147[] = {({ const Value t29148 = G.old_1670; invoke(t29148, NM(277), SITE(19142), nullptr, uint32_t(0)); })}; call(G.wipe_1674, undefined, t29147, uint32_t(1)); });
}
if (truthy(hit3_17609)) {
{
(void)(G.held2_1671 = Value(({ Value t29150 = G.held2_1671; (num(t29150) - num(({ const Value t29149[] = {hit3_17609}; call(G.size_1673, undefined, t29149, uint32_t(1)); }))); })));
return hit3_17609;
}
}
Value can5_17610 = ({ const Value t29151 = global(NM(5), SITE(19143)); ({ const Value t29152[] = {TX(19)}; invoke(t29151, NM(41), SITE(19144), t29152, uint32_t(1)); }); });
(void)({ const Value t29153 = w_17603; set(can5_17610, NM(29), t29153, SITE(19145)); t29153; });
(void)({ const Value t29154 = h4_17604; set(can5_17610, NM(42), t29154, SITE(19146)); t29154; });
return made(SHAPE(337), {can5_17610, ({ const Value t29155 = can5_17610; ({ const Value t29156[] = {TX(20)}; invoke(t29155, NM(43), SITE(19147), t29156, uint32_t(1)); }); })});
}
// starSide 55114
Value f1874(Value p_18389, Value s2_18390) { Globals& G = *now_; if (missing(s2_18390)) s2_18390 = Value(object()); 
Value hot3_18391 = ({ const Value t30647 = get(s2_18390, NM(97), SITE(20048)); truthy(t30647) ? t30647 : Value(0.0); });
(void)({ const Value t30648 = p_18389; ({ const Value t30649[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1782), G.INK5_1848, Value(0.06)}; invoke(t30648, NM(165), SITE(20049), t30649, uint32_t(7)); }); });
(void)({ const Value t30650 = p_18389; ({ const Value t30651[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1739), G.INK5_1848, Value(0.02)}; invoke(t30650, NM(165), SITE(20050), t30651, uint32_t(7)); }); });
(void)({ const Value t30652 = p_18389; ({ const Value t30653[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1773), Value(0.075)}; invoke(t30652, NM(290), SITE(20051), t30653, uint32_t(3)); }); });
for (Walk t30654(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t30654.next();) { Value a2_18406 = t30654.now();
if ((less(a2_18406, Value(8.0), 0) || equal(a2_18406, Value(8.0)))) {
(void)f1875(((num(a2_18406) * num(G.TAU30_1847)) / 9.0), p_18389, hot3_18391, s2_18390);
}
}
for (Walk t30655(listed({Value(4.0), Value(3.0)})); t30655.next();) { Value a2_18407 = t30655.now();
(void)f1875(((num(a2_18407) * num(G.TAU30_1847)) / 9.0), p_18389, hot3_18391, s2_18390);
}
for (Walk t30656(listed({Value(2.0)})); t30656.next();) { Value a2_18408 = t30656.now();
(void)f1875(((num(a2_18408) * num(G.TAU30_1847)) / 9.0), p_18389, hot3_18391, s2_18390);
}
(void)({ const Value t30657 = p_18389; ({ const Value t30658[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t30659 = p_18389; ({ const Value t30660[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1760)}), listed({Value(1.0), TX(1729)})}; invoke(t30659, NM(271), SITE(20052), t30660, uint32_t(7)); }); })}; invoke(t30657, NM(259), SITE(20053), t30658, uint32_t(2)); }); });
(void)({ const Value t30661 = p_18389; ({ const Value t30662[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1848, Value(0.006)}; invoke(t30661, NM(210), SITE(20054), t30662, uint32_t(3)); }); });
(void)({ const Value t30663 = p_18389; ({ const Value t30664[] = {Value(0.46), Value(0.0), Value(function(w1877, "", 1, {}, 2)), Value((-0.12))}; invoke(t30663, NM(463), SITE(20055), t30664, uint32_t(4)); }); });
if (!equal(get(s2_18390, NM(1317), SITE(20056)), Value(0.0))) {
{
(void)({ const Value t30665 = p_18389; ({ const Value t30666[] = {Value((-0.02)), Value((-0.54)), Value(function(w1878, "", 1, {hot3_18391}, 2))}; invoke(t30665, NM(463), SITE(20057), t30666, uint32_t(3)); }); });
if (less(hot3_18391, Value(0.5), 0)) {
(void)({ const Value t30667 = p_18389; ({ const Value t30668[] = {Value(0.1), Value((-0.4)), Value(function(w1879, "", 1, {}, 2)), Value((-0.75))}; invoke(t30667, NM(463), SITE(20058), t30668, uint32_t(4)); }); });
} else {
(void)({ const Value t30669 = p_18389; ({ const Value t30670[] = {Value(0.1), Value((-0.4)), Value(function(w1880, "", 1, {}, 2)), Value(0.0)}; invoke(t30669, NM(463), SITE(20059), t30670, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1874(const Call& c) { (void)c;  return Value(f1874(c[0], c[1])); }
// surface 56119
Value f1934(Value K_18843, Value R5_18844) { Globals& G = *now_; 
const Value t31493 = K_18843; needObject(t31493); Value c2_18845 = get(t31493, NM(167), SITE(20483)); Value PX_18846 = get(t31493, NM(328), SITE(20484)); Value PY_18847 = get(t31493, NM(329), SITE(20485)); Value world_18848 = get(t31493, NM(157), SITE(20486)); Value css12_18849 = get(t31493, NM(268), SITE(20487)); Value mixc17_18850 = get(t31493, NM(269), SITE(20488)); Value L3_18851 = get(t31493, NM(198), SITE(20489)); Value smear_18852 = get(t31493, NM(403), SITE(20490)); Value WHITE34_18853 = get(t31493, NM(1165), SITE(20491)); Value BLACK22_18854 = get(t31493, NM(1166), SITE(20492)); Value H6_18855 = get(world_18848, NM(42), SITE(20493)); Value X02_18856 = get(R5_18844, NM(155), SITE(20494)); Value X12_18857 = get(R5_18844, NM(156), SITE(20495)); Value calm2_18858 = ({ const Value t31494[] = {Value((1.0 - (num(smear_18852) / 2.4)))}; call(G.clamp11_1896, undefined, t31494, uint32_t(1)); }); double shown3_18859 = (1.0 - (0.75 * num(({ const Value t31495[] = {Value(((num(({ const Value t31496 = get(K_18843, NM(363), SITE(20496)); truthy(t31496) ? t31496 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1896, undefined, t31495, uint32_t(1)); })))); Value wet7_18860 = ({ const Value t31497[] = {({ const Value t31498 = get(get(K_18843, NM(158), SITE(20497)), NM(525), SITE(20498)); truthy(t31498) ? t31498 : Value(0.0); })}; call(G.clamp11_1896, undefined, t31497, uint32_t(1)); }); Value A3_18861 = ({ const Value t31499[] = {world_18848}; call(G.ageOf_1638, undefined, t31499, uint32_t(1)); }); Value near13_18862 = Value(function(w1935, "near13", 1, {world_18848}, 2)); Value far7_18863 = Value(function(w1936, "far7", 1, {world_18848}, 2)); Value all6_18865 = made(SHAPE(364), {Value(array()), Value(array())});
Value parts4_18866 = ({ const Value t31500 = A3_18861; ({ const Value t31501[] = {X02_18856, X12_18857}; invoke(t31500, NM(384), SITE(20499), t31501, uint32_t(2)); }); }); Value solid__18867 = ({ const Value t31502 = parts4_18866; ({ const Value t31503[] = {Value(function(w1938, "", 1, {}, 2))}; invoke(t31502, NM(53), SITE(20500), t31503, uint32_t(1)); }); });
for (Walk t31504(solid__18867); t31504.next();) { const Value t31505 = t31504.now(); needObject(t31505); Value a2_18875 = get(t31505, NM(134), SITE(20501)); Value b_18876 = get(t31505, NM(135), SITE(20502)); Value k_18877 = get(t31505, NM(87), SITE(20503));
if (({ Value t31509 = get(k_18877, NM(220), SITE(20504)); !equal(t31509, ({ Value t31507; t31507 = ({ const Value t31508 = get(G.R0_1904, NM(87), SITE(20505)); if (t31508.none()) goto L31506; get(t31508, NM(220), SITE(20506)); }); L31506: t31507; })); })) {
{
(void)({ const Value t31510 = c2_18845; invoke(t31510, NM(186), SITE(20507), nullptr, uint32_t(0)); });
(void)({ const Value t31511[] = {K_18843, R5_18844, a2_18875, b_18876, Value(function(w1940, "", 1, {near13_18862, world_18848}, 2)), Value(function(w1941, "", 1, {far7_18863, world_18848}, 2))}; call(G.piece_1902, undefined, t31511, uint32_t(6)); });
(void)({ const Value t31513 = ({ const Value t31512[] = {f1937(get(k_18877, NM(323), SITE(20508)), K_18843)}; call(css12_18849, undefined, t31512, uint32_t(1)); }); set(c2_18845, NM(27), t31513, SITE(20509)); t31513; });
(void)({ const Value t31514 = c2_18845; invoke(t31514, NM(188), SITE(20510), nullptr, uint32_t(0)); });
}
}
}
for (Walk t31515(({ const Value t31516 = world_18848; ({ const Value t31517[] = {X02_18856, X12_18857}; invoke(t31516, NM(436), SITE(20511), t31517, uint32_t(2)); }); })); t31515.next();) { Value t_18880 = t31515.now();
if (equal(get(t_18880, NM(67), SITE(20512)), TX(29))) {
(void)({ double t31518 = Jmax(num(X02_18856), num(get(t_18880, NM(134), SITE(20513)))); f1960(K_18843, R5_18844, t_18880, t31518, Jmin(num(X12_18857), num(get(t_18880, NM(135), SITE(20514))))); });
}
}
if ((shown3_18859 > 0.05)) {
{

Value fade_18882 = construct(global(NM(428), SITE(20515)), nullptr, uint32_t(0));
for (Walk t31519(({ const Value t31520 = A3_18861; ({ const Value t31521[] = {X02_18856, X12_18857}; invoke(t31520, NM(1334), SITE(20516), t31521, uint32_t(2)); }); })); t31519.next();) { Value q2_18902 = t31519.now();
if (({ Value t31522 = get(q2_18902, NM(1335), SITE(20517)); equal(t31522, ({ 0.0; undefined; })); })) {
{
(void)f1944(listed({q2_18902}), q2_18902, c2_18845, K_18843, R5_18844, PX_18846, css12_18849, shown3_18859, parts4_18866);
if (truthy(get(q2_18902, NM(521), SITE(20518)))) {
(void)({ const Value t31523 = get(all6_18865, NM(259), SITE(20519)); ({ const Value t31524[] = {listed({listed({get(q2_18902, NM(134), SITE(20520)), ({ const Value t31525 = q2_18902; ({ const Value t31526[] = {get(q2_18902, NM(134), SITE(20521))}; invoke(t31525, NM(1021), SITE(20522), t31526, uint32_t(1)); }); })}), listed({get(q2_18902, NM(135), SITE(20523)), ({ const Value t31527 = q2_18902; ({ const Value t31528[] = {get(q2_18902, NM(135), SITE(20524))}; invoke(t31527, NM(1021), SITE(20525), t31528, uint32_t(1)); }); })})})}; invoke(t31523, NM(2), SITE(20526), t31524, uint32_t(1)); }); });
}
}
} else {
{
Value k_18903 = get(q2_18902, NM(54), SITE(20527));
if (!truthy(({ const Value t31529 = fade_18882; ({ const Value t31530[] = {k_18903}; invoke(t31529, NM(58), SITE(20528), t31530, uint32_t(1)); }); }))) {
(void)({ const Value t31531 = fade_18882; ({ const Value t31532[] = {k_18903, Value(array())}; invoke(t31531, NM(206), SITE(20529), t31532, uint32_t(2)); }); });
}
(void)({ const Value t31535 = ({ const Value t31533 = fade_18882; ({ const Value t31534[] = {k_18903}; invoke(t31533, NM(203), SITE(20530), t31534, uint32_t(1)); }); }); ({ const Value t31536[] = {q2_18902}; invoke(t31535, NM(2), SITE(20531), t31536, uint32_t(1)); }); });
}
}
}
for (Walk t31537(({ const Value t31538 = fade_18882; invoke(t31538, NM(1336), SITE(20532), nullptr, uint32_t(0)); })); t31537.next();) { Value l_18904 = t31537.now();
(void)f1944(l_18904, element(l_18904, 0.0), c2_18845, K_18843, R5_18844, PX_18846, css12_18849, shown3_18859, parts4_18866);
}
for (Walk t31539(solid__18867); t31539.next();) { const Value t31540 = t31539.now(); needObject(t31540); Value a2_18905 = get(t31540, NM(134), SITE(20533)); Value b_18906 = get(t31540, NM(135), SITE(20534)); Value k_18907 = get(t31540, NM(87), SITE(20535));
if ((equal(get(k_18907, NM(67), SITE(20536)), TX(33)) && less(b_18906, a2_18905, 1))) {
(void)f1958(K_18843, R5_18844, a2_18905, b_18906, calm2_18858, near13_18862, far7_18863);
}
}
Value by3_18884 = construct(global(NM(428), SITE(20537)), nullptr, uint32_t(0)); Value lines5_18885 = construct(global(NM(428), SITE(20538)), nullptr, uint32_t(0)); Value open11_18886 = Value(array()); double sm_18887 = (num(smear_18852) * 0.35); Value thin2_18888 = ({ const Value t31541[] = {Value((1.0 - (num(smear_18852) / 7.0))), Value(0.25)}; call(G.clamp11_1896, undefined, t31541, uint32_t(2)); });
{ double j_18908 = std::floor(({ double t31543 = (num(X02_18856) - 80.0); (t31543 / G.CELL7_1613); }));
for (; less(Value(({ double t31544 = j_18908; (t31544 * G.CELL7_1613); })), X12_18857, 0); (j_18908 = (j_18908 + 1.0))) {
for (Walk t31545(({ const Value t31546 = A3_18861; ({ const Value t31547[] = {Value(j_18908)}; invoke(t31546, NM(1154), SITE(20539), t31547, uint32_t(1)); }); })); t31545.next();) { Value m3_18909 = t31545.now();
{
if ((({ Value t31548 = get(m3_18909, NM(135), SITE(20540)); less(t31548, Value((num(X02_18856) - 1.0)), 0); }) || ({ Value t31549 = get(m3_18909, NM(134), SITE(20541)); less(t31549, add(X12_18857, Value(1.0)), 1); }))) {
continue;
}
if (equal(({ Value t31551; t31551 = ({ const Value t31552 = get(m3_18909, NM(407), SITE(20542)); if (t31552.none()) goto L31550; get(t31552, NM(87), SITE(20543)); }); L31550: t31551; }), Value(0.0))) {
{
(void)({ const Value t31553 = open11_18886; ({ const Value t31554[] = {m3_18909}; invoke(t31553, NM(2), SITE(20544), t31554, uint32_t(1)); }); });
continue;
}
}
if (equal(get(m3_18909, NM(160), SITE(20545)), TX(1852))) {
{
Value a2_18910 = (truthy(get(m3_18909, NM(501), SITE(20548))) ? calm2_18858 : (truthy(get(m3_18909, NM(204), SITE(20547))) ? ({ const Value t31555[] = {Value((1.15 - (num(smear_18852) / ((2.2 * num(get(m3_18909, NM(204), SITE(20546)))) + 0.8))))}; call(G.clamp11_1896, undefined, t31555, uint32_t(1)); }) : thin2_18888));
if (less(a2_18910, Value(0.06), 0)) {
continue;
}
Value k_18911 = f1942(get(m3_18909, NM(134), SITE(20549)), parts4_18866); Value key7_18912 = ({ Value t31559 = add(({ Value t31558 = add(get(k_18911, NM(220), SITE(20550)), TX(50)); add(t31558, ({ const Value t31556 = get(m3_18909, NM(208), SITE(20551)); ({ const Value t31557[] = {Value(function(w1946, "", 1, {}, 2))}; invoke(t31556, NM(16), SITE(20552), t31557, uint32_t(1)); }); })); }), TX(50)); add(t31559, Value(Jround((num(a2_18910) * 6.0)))); });
Value g_18913 = ({ const Value t31560 = by3_18884; ({ const Value t31561[] = {key7_18912}; invoke(t31560, NM(203), SITE(20553), t31561, uint32_t(1)); }); });
if (!truthy(g_18913)) {
(void)({ const Value t31562 = by3_18884; ({ const Value t31563[] = {key7_18912, (g_18913 = (equal(get(k_18911, NM(57), SITE(20559)), TX(29)) ? made(SHAPE(365), {(less(element(get(m3_18909, NM(208), SITE(20554)), 0.0), Value(1.0), 0) ? BLACK22_18854 : WHITE34_18853), Value(({ double t31564 = (num(a2_18910) * std::fabs((1.0 - num(element(get(m3_18909, NM(208), SITE(20555)), 0.0))))); (t31564 * (less(element(get(m3_18909, NM(208), SITE(20556)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(365), {f1937(({ const Value t31565 = get(k_18911, NM(323), SITE(20557)); ({ const Value t31566[] = {Value(function(w1947, "", 2, {m3_18909}, 2))}; invoke(t31565, NM(16), SITE(20558), t31566, uint32_t(1)); }); }), K_18843), a2_18910, Value(array())})))}; invoke(t31562, NM(206), SITE(20560), t31563, uint32_t(2)); }); });
}
(void)({ const Value t31567 = get(g_18913, NM(210), SITE(20561)); ({ const Value t31568[] = {m3_18909}; invoke(t31567, NM(2), SITE(20562), t31568, uint32_t(1)); }); });
if (truthy(({ const bool t31569 = (less(get(m3_18909, NM(233), SITE(20563)), Value(0.5), 1) && !truthy(get(m3_18909, NM(105), SITE(20564)))); t31569 ? Value(t31569) : get(m3_18909, NM(105), SITE(20565)); }))) {
(void)({ const Value t31570 = get(all6_18865, NM(730), SITE(20566)); ({ const Value t31571[] = {m3_18909}; invoke(t31570, NM(2), SITE(20567), t31571, uint32_t(1)); }); });
}
}
} else {
{
Value a2_18917 = (truthy(get(m3_18909, NM(501), SITE(20568))) ? calm2_18858 : ({ const Value t31572[] = {Value((1.1 - (num(smear_18852) / 9.0)))}; call(G.clamp11_1896, undefined, t31572, uint32_t(1)); }));
if (less(a2_18917, Value(0.06), 0)) {
continue;
}
double px3_18918 = (({ Value t31573 = get(m3_18909, NM(4), SITE(20569)); (num(t31573) * num(get(K_18843, NM(208), SITE(20570)))); }) / 32.0); double wide4_18919 = ({ double t31574 = (truthy(get(m3_18909, NM(501), SITE(20571))) ? 0.95 : 0.7); Jmax(t31574, (truthy(get(m3_18909, NM(501), SITE(20572))) ? px3_18918 : (px3_18918 * 0.32))); }); Value key7_18920 = ({ Value t31575 = add(add(add(Value(Jround((num(element(get(m3_18909, NM(208), SITE(20573)), 0.0)) * 12.0))), TX(50)), Value(Jround((wide4_18919 * 4.0)))), TX(50)); add(t31575, Value(Jround((num(a2_18917) * 8.0)))); });
Value g_18921 = ({ const Value t31576 = lines5_18885; ({ const Value t31577[] = {key7_18920}; invoke(t31576, NM(203), SITE(20574), t31577, uint32_t(1)); }); });
if (!truthy(g_18921)) {
(void)({ const Value t31578 = lines5_18885; ({ const Value t31579[] = {key7_18920, (g_18921 = made(SHAPE(366), {element(get(m3_18909, NM(208), SITE(20575)), 0.0), Value(wide4_18919), Value((num(a2_18917) * Jmin(1.0, (truthy(get(m3_18909, NM(501), SITE(20576))) ? 1.0 : (0.45 + (px3_18918 * 0.32)))))), Value(array())}))}; invoke(t31578, NM(206), SITE(20577), t31579, uint32_t(2)); }); });
}
(void)({ const Value t31580 = get(g_18921, NM(210), SITE(20578)); ({ const Value t31581[] = {m3_18909}; invoke(t31580, NM(2), SITE(20579), t31581, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t31582(({ const Value t31583 = by3_18884; invoke(t31583, NM(1336), SITE(20580), nullptr, uint32_t(0)); })); t31582.next();) { Value g_18929 = t31582.now();
{
(void)({ const Value t31584 = c2_18845; invoke(t31584, NM(186), SITE(20581), nullptr, uint32_t(0)); });
for (Walk t31585(get(g_18929, NM(210), SITE(20582))); t31585.next();) { Value m3_18930 = t31585.now();
{
(void)f1948(m3_18930, sm_18887, c2_18845, PX_18846, PY_18847, H6_18855);
(void)({ const Value t31586 = c2_18845; invoke(t31586, NM(191), SITE(20583), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31588 = ({ const Value t31587[] = {get(g_18929, NM(167), SITE(20584)), Value((num(get(g_18929, NM(134), SITE(20585))) * shown3_18859))}; call(css12_18849, undefined, t31587, uint32_t(2)); }); set(c2_18845, NM(27), t31588, SITE(20586)); t31588; });
(void)({ const Value t31589 = c2_18845; invoke(t31589, NM(188), SITE(20587), nullptr, uint32_t(0)); });
if (less(wet7_18860, Value(0.2), 1)) {
{
(void)({ const Value t31590 = c2_18845; invoke(t31590, NM(186), SITE(20588), nullptr, uint32_t(0)); });
bool any2_18931 = false;
for (Walk t31591(get(g_18929, NM(210), SITE(20589))); t31591.next();) { Value m3_18932 = t31591.now();
if (truthy(get(m3_18932, NM(484), SITE(20590)))) {
{
(void)f1948(m3_18932, sm_18887, c2_18845, PX_18846, PY_18847, H6_18855);
(void)({ const Value t31592 = c2_18845; invoke(t31592, NM(191), SITE(20591), nullptr, uint32_t(0)); });
(void)(any2_18931 = true);
}
}
}
if (any2_18931) {
{
(void)({ const Value t31596 = ({ const Value t31593[] = {({ const Value t31594[] = {get(L3_18851, NM(308), SITE(20592)), WHITE34_18853, Value(0.1)}; call(mixc17_18850, undefined, t31594, uint32_t(3)); }), Value((({ double t31595 = (0.2 * num(wet7_18860)); (t31595 * num(get(g_18929, NM(134), SITE(20593)))); }) * shown3_18859))}; call(css12_18849, undefined, t31593, uint32_t(2)); }); set(c2_18845, NM(27), t31596, SITE(20594)); t31596; });
(void)({ const Value t31597 = c2_18845; invoke(t31597, NM(188), SITE(20595), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const Value t31598 = lengthOf(open11_18886, SITE(20596)); !truthy(t31598) ? t31598 : Value(less(calm2_18858, Value(0.05), 1)); }))) {
{
double M7_18933 = (num(calm2_18858) * shown3_18859); Value hash3_18934 = get(K_18843, NM(1337), SITE(20597)); Value day17_18935 = ({ const Value t31599[] = {({ const Value t31600 = get(get(K_18843, NM(198), SITE(20598)), NM(316), SITE(20599)); truthy(t31600) ? t31600 : Value(0.0); })}; call(G.clamp11_1896, undefined, t31599, uint32_t(1)); });
(void)({ const Value t31601 = c2_18845; invoke(t31601, NM(186), SITE(20600), nullptr, uint32_t(0)); });
(void)f1950(open11_18886, sm_18887, c2_18845, PX_18846, PY_18847, H6_18855);
(void)({ const Value t31603 = ({ const Value t31602[] = {BLACK22_18854, Value((0.16 * M7_18933))}; call(css12_18849, undefined, t31602, uint32_t(2)); }); set(c2_18845, NM(185), t31603, SITE(20601)); t31603; });
(void)({ const double t31604 = 3.2; set(c2_18845, NM(189), Value(t31604), SITE(20602)); t31604; });
(void)({ const Value t31605 = c2_18845; invoke(t31605, NM(190), SITE(20603), nullptr, uint32_t(0)); });
(void)({ const Value t31609 = ({ const Value t31606[] = {({ const Value t31607[] = {({ const Value t31608[] = {K_18843, listed({Value(52.0), Value(50.0), Value(48.0)})}; call(G.tarCol_1900, undefined, t31608, uint32_t(2)); }), BLACK22_18854, Value((0.25 - (0.1 * num(day17_18935))))}; call(mixc17_18850, undefined, t31607, uint32_t(3)); }), Value(M7_18933)}; call(css12_18849, undefined, t31606, uint32_t(2)); }); set(c2_18845, NM(27), t31609, SITE(20604)); t31609; });
(void)({ const Value t31610 = c2_18845; invoke(t31610, NM(188), SITE(20605), nullptr, uint32_t(0)); });
(void)({ const Value t31611 = c2_18845; invoke(t31611, NM(35), SITE(20606), nullptr, uint32_t(0)); });
(void)({ const Value t31612 = c2_18845; invoke(t31612, NM(322), SITE(20607), nullptr, uint32_t(0)); });
(void)({ const Value t31613 = c2_18845; invoke(t31613, NM(186), SITE(20608), nullptr, uint32_t(0)); });
for (Walk t31614(open11_18886); t31614.next();) { Value m3_18939 = t31614.now();
{
double y_18940 = ({ double t31618 = ({ double t31615 = (num(get(get(m3_18939, NM(407), SITE(20609)), NM(166), SITE(20610))) * 0.8); (t31615 * num(get(K_18843, NM(208), SITE(20611)))); }); (t31618 / num(({ double t31617 = ({ double t31616 = G.OURS_265; (t31616 - num(get(get(m3_18939, NM(407), SITE(20612)), NM(7), SITE(20613)))); }); add(Value(t31617), get(K_18843, NM(319), SITE(20614))); }))); });
(void)({ const Value t31619 = c2_18845; ({ const Value t31620[] = {Value(0.0), Value(y_18940)}; invoke(t31619, NM(207), SITE(20615), t31620, uint32_t(2)); }); });
(void)f1948(m3_18939, sm_18887, c2_18845, PX_18846, PY_18847, H6_18855);
(void)({ const Value t31621 = c2_18845; invoke(t31621, NM(191), SITE(20616), nullptr, uint32_t(0)); });
(void)({ const Value t31622 = c2_18845; ({ const Value t31623[] = {Value(0.0), Value((-y_18940))}; invoke(t31622, NM(207), SITE(20617), t31623, uint32_t(2)); }); });
}
}
Value k_18937 = f1942(get(element(open11_18886, 0.0), NM(134), SITE(20618)), parts4_18866);
(void)({ const Value t31627 = ({ const Value t31624[] = {f1937(({ const Value t31625 = get(k_18937, NM(323), SITE(20619)); ({ const Value t31626[] = {Value(function(w1951, "", 2, {K_18843, world_18848, open11_18886, wet7_18860}, 2))}; invoke(t31625, NM(16), SITE(20620), t31626, uint32_t(1)); }); }), K_18843), Value(M7_18933)}; call(css12_18849, undefined, t31624, uint32_t(2)); }); set(c2_18845, NM(27), t31627, SITE(20621)); t31627; });
(void)({ const Value t31628 = c2_18845; invoke(t31628, NM(188), SITE(20622), nullptr, uint32_t(0)); });
(void)({ const Value t31629 = c2_18845; invoke(t31629, NM(40), SITE(20623), nullptr, uint32_t(0)); });
(void)({ const Value t31630 = c2_18845; invoke(t31630, NM(186), SITE(20624), nullptr, uint32_t(0)); });
for (Walk t31631(open11_18886); t31631.next();) { Value m3_18943 = t31631.now();
if (!truthy(get(get(m3_18943, NM(407), SITE(20625)), NM(214), SITE(20626)))) {
{ Box* i_18944 = box(Value(0.0));
for (bool t31632 = false;; t31632 = true) { if (t31632) { i_18944 = box(i_18944->v); (i_18944->v = Value((num(i_18944->v) + 1.0)));
 } if (!less(i_18944->v, Value(9.0), 0)) break;
{
double a2_18946 = (num(f1952(0.0, hash3_18934, m3_18943, i_18944)) * 6.283); Value X_18947 = ({ Value t31634 = get(get(m3_18943, NM(407), SITE(20627)), NM(78), SITE(20628)); add(t31634, Value(({ double t31633 = (std::cos(a2_18946) * num(get(get(m3_18943, NM(407), SITE(20629)), NM(59), SITE(20630)))); (t31633 * (1.0 + (0.5 * num(f1952(1.0, hash3_18934, m3_18943, i_18944))))); }))); }); double z_18948 = ({ double t31637 = ({ double t31635 = G.OURS_265; (t31635 - num(get(get(m3_18943, NM(407), SITE(20631)), NM(7), SITE(20632)))); }); (t31637 + ({ double t31636 = (std::sin(a2_18946) * num(get(get(m3_18943, NM(407), SITE(20633)), NM(4), SITE(20634)))); (t31636 * (1.0 + (0.5 * num(f1952(1.0, hash3_18934, m3_18943, i_18944))))); })); });
(void)({ const Value t31638 = c2_18845; ({ const Value t31639[] = {({ const Value t31640[] = {X_18947, Value(z_18948)}; call(PX_18846, undefined, t31640, uint32_t(2)); }), ({ const Value t31641[] = {({ const Value t31642[] = {X_18947}; call(H6_18855, undefined, t31642, uint32_t(1)); }), Value(z_18948)}; call(PY_18847, undefined, t31641, uint32_t(2)); }), add(Value(0.7), f1952(2.0, hash3_18934, m3_18943, i_18944)), Value((0.7 + (0.5 * num(f1952(3.0, hash3_18934, m3_18943, i_18944)))))}; invoke(t31638, NM(250), SITE(20635), t31639, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t31644 = ({ const Value t31643[] = {BLACK22_18854, Value((0.45 * M7_18933))}; call(css12_18849, undefined, t31643, uint32_t(2)); }); set(c2_18845, NM(27), t31644, SITE(20636)); t31644; });
(void)({ const Value t31645 = c2_18845; invoke(t31645, NM(188), SITE(20637), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t31647 = less(calm2_18858, Value(0.12), 1); !t31647 ? Value(t31647) : ({ const Value t31646 = lengthOf(get(all6_18865, NM(259), SITE(20638)), SITE(20639)); truthy(t31646) ? t31646 : lengthOf(get(all6_18865, NM(730), SITE(20640)), SITE(20641)); }); }))) {
{
(void)({ const Value t31648 = c2_18845; invoke(t31648, NM(186), SITE(20642), nullptr, uint32_t(0)); });
for (Walk t31649(get(all6_18865, NM(259), SITE(20643))); t31649.next();) { Value p_18950 = t31649.now();
for (Walk t31650(({ const Value t31653 = p_18950; invoke(t31653, NM(52), SITE(20644), nullptr, uint32_t(0)); })); t31650.next();) { const Value t31651 = listOf(t31650.now()); Value i_18951 = element(t31651, 0.0); const Value t31652 = listOf(element(t31651, 1.0)); Value X_18952 = element(t31652, 0.0); Value o_18953 = element(t31652, 1.0);
(void)({ const Value t31654 = c2_18845; const Value t31655 = element(t31654, (truthy(i_18951) ? TX(134) : TX(135))); ({ const Value t31656[] = {({ const Value t31657[] = {X_18952, add(Value(G.OURS_265), o_18953)}; call(PX_18846, undefined, t31657, uint32_t(2)); }), f1939(X_18952, o_18953, PY_18847, H6_18855)}; call(t31655, t31654, t31656, uint32_t(2)); }); });
}
}
for (Walk t31658(get(all6_18865, NM(730), SITE(20645))); t31658.next();) { Value m3_18954 = t31658.now();
{
(void)f1948(m3_18954, sm_18887, c2_18845, PX_18846, PY_18847, H6_18855);
(void)({ const Value t31659 = c2_18845; invoke(t31659, NM(191), SITE(20646), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31661 = ({ const Value t31660[] = {BLACK22_18854, Value(((0.3 * num(calm2_18858)) * shown3_18859))}; call(css12_18849, undefined, t31660, uint32_t(2)); }); set(c2_18845, NM(185), t31661, SITE(20647)); t31661; });
(void)({ const double t31662 = 0.8; set(c2_18845, NM(189), Value(t31662), SITE(20648)); t31662; });
(void)({ const Value t31663 = c2_18845; invoke(t31663, NM(190), SITE(20649), nullptr, uint32_t(0)); });
}
}
for (Walk t31664(({ const Value t31665 = lines5_18885; invoke(t31665, NM(1336), SITE(20650), nullptr, uint32_t(0)); })); t31664.next();) { Value g_18955 = t31664.now();
{
(void)({ const Value t31666 = c2_18845; invoke(t31666, NM(186), SITE(20651), nullptr, uint32_t(0)); });
for (Walk t31667(get(g_18955, NM(210), SITE(20652))); t31667.next();) { Value m3_18956 = t31667.now();
(void)f1948(m3_18956, MISSING, c2_18845, PX_18846, PY_18847, H6_18855);
}
(void)({ const Value t31671 = ({ const Value t31668[] = {(less(get(g_18955, NM(208), SITE(20655)), Value(1.0), 1) ? ({ const Value t31669[] = {get(L3_18851, NM(49), SITE(20653)), WHITE34_18853, Value((0.4 * num(get(L3_18851, NM(298), SITE(20654)))))}; call(mixc17_18850, undefined, t31669, uint32_t(3)); }) : BLACK22_18854), Value((({ double t31670 = (std::fabs((1.0 - num(get(g_18955, NM(208), SITE(20656))))) * 0.85); (t31670 * num(get(g_18955, NM(134), SITE(20657)))); }) * shown3_18859))}; call(css12_18849, undefined, t31668, uint32_t(2)); }); set(c2_18845, NM(185), t31671, SITE(20658)); t31671; });
(void)({ const Value t31672 = get(g_18955, NM(4), SITE(20659)); set(c2_18845, NM(189), t31672, SITE(20660)); t31672; });
(void)({ const Value t31673 = c2_18845; invoke(t31673, NM(190), SITE(20661), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R5_18844, NM(162), SITE(20662))) || less(calm2_18858, Value(2.0), 0))) {
for (Walk t31674(solid__18867); t31674.next();) { const Value t31675 = t31674.now(); needObject(t31675); Value a2_18957 = get(t31675, NM(134), SITE(20663)); Value b_18958 = get(t31675, NM(135), SITE(20664)); Value k_18959 = get(t31675, NM(87), SITE(20665));
{
Value Q6_18960 = ({ const Value t31676 = world_18848; ({ const Value t31677[] = {Value((num(add(a2_18957, b_18958)) / 2.0))}; invoke(t31676, NM(154), SITE(20666), t31677, uint32_t(1)); }); }); double n3_18961 = std::floor(num(add(get(Q6_18960, NM(153), SITE(20667)), Value(0.02)))); double m3_18962 = std::floor(num(add(get(Q6_18960, NM(270), SITE(20668)), Value(0.02)))); bool pale2_18963 = (equal(get(k_18959, NM(57), SITE(20669)), TX(33)) || equal(get(k_18959, NM(57), SITE(20670)), TX(1853)));
if (less(get(k_18959, NM(723), SITE(20671)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t31678 = c2_18845; invoke(t31678, NM(186), SITE(20672), nullptr, uint32_t(0)); });
{ double l_18967 = 0.0;
for (; (l_18967 < (n3_18961 + m3_18962)); (l_18967 = (l_18967 + 1.0))) {
for (Walk t31680(listed({Value((-G.TRACK_289)), Value(G.TRACK_289)})); t31680.next();) { Value e_18968 = t31680.now();
{
Value z_18969 = f1953(l_18967, n3_18961, world_18848);
(void)({ const Value t31681[] = {K_18843, R5_18844, a2_18957, b_18958, Value(function(w1956, "", 1, {z_18969, e_18968}, 2)), Value(function(w1957, "", 1, {z_18969, e_18968}, 2))}; call(G.piece_1902, undefined, t31681, uint32_t(6)); });
}
}
} }
(void)({ const Value t31683 = ({ const Value t31682[] = {(pale2_18963 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_18854), Value((((pale2_18963 ? 0.11 : 0.085) * num(get(k_18959, NM(723), SITE(20673)))) * shown3_18859))}; call(css12_18849, undefined, t31682, uint32_t(2)); }); set(c2_18845, NM(27), t31683, SITE(20674)); t31683; });
(void)({ const Value t31684 = c2_18845; invoke(t31684, NM(188), SITE(20675), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// marks 56352
Value f1970(Value K_19060, Value R5_19061) { Globals& G = *now_; 
Box* mid5_19102 = box();
const Value t31901 = K_19060; needObject(t31901); Value c2_19062 = get(t31901, NM(167), SITE(20807)); Value PX_19063 = get(t31901, NM(328), SITE(20808)); Value PY_19064 = get(t31901, NM(329), SITE(20809)); Value world_19065 = get(t31901, NM(157), SITE(20810)); Value css12_19066 = get(t31901, NM(268), SITE(20811)); Value mixc17_19067 = get(t31901, NM(269), SITE(20812)); Value L3_19068 = get(t31901, NM(198), SITE(20813)); Value WHITE34_19069 = get(t31901, NM(1165), SITE(20814)); Value BLACK22_19070 = get(t31901, NM(1166), SITE(20815)); Value smear_19071 = get(t31901, NM(403), SITE(20816)); Value ground5_19072 = get(t31901, NM(397), SITE(20817)); Value v_19073 = get(t31901, NM(194), SITE(20818)); const Value t31902 = R5_19061; needObject(t31902); Value Q6_19074 = get(t31902, NM(1194), SITE(20819)); Value M7_19075 = get(t31902, NM(1341), SITE(20820)); Value X02_19076 = get(t31902, NM(155), SITE(20821)); Value X12_19077 = get(t31902, NM(156), SITE(20822)); Value dX_19078 = get(t31902, NM(1339), SITE(20823)); Value P16_19079 = get(t31902, NM(797), SITE(20824)); Value H6_19080 = get(world_19065, NM(42), SITE(20825)); Value S37_19081 = f736(world_19065, Value((num(add(X02_19076, X12_19077)) / 2.0))); Value land2_19082 = get(world_19065, NM(79), SITE(20826)); bool uniform_19083 = (({ Value t31903 = element(Q6_19074, 0.0); equal(t31903, element(Q6_19074, M7_19075)); }) && ({ Value t31904 = element(Q6_19074, 0.0); equal(t31904, element(Q6_19074, double(i32(num(M7_19075)) >> (u32(1.0) & 31)))); })); Value white2_19085 = ({ const Value t31905[] = {get(L3_19068, NM(49), SITE(20827)), WHITE34_19069, Value(({ double t31906 = (0.45 + (0.3 * num(get(L3_19068, NM(298), SITE(20828))))); (t31906 - (0.27 * num(get(L3_19068, NM(230), SITE(20829))))); }))}; call(mixc17_19067, undefined, t31905, uint32_t(3)); }); Value at15_19087 = Value(function(w1973, "at15", 1, {Q6_19074, X02_19076, dX_19078, M7_19075}, 2));
Value bare6_19088 = get(R5_19061, NM(60), SITE(20830));
Value A_3_19089 = ({ const Value t31907[] = {world_19065}; call(G.ageOf_1638, undefined, t31907, uint32_t(1)); }); Value parts4_19090 = ({ const Value t31908 = A_3_19089; ({ const Value t31909[] = {X02_19076, X12_19077}; invoke(t31908, NM(384), SITE(20831), t31909, uint32_t(2)); }); });

Value kinds4_19094 = Value(array());
{ double k_19137 = std::floor((num(X02_19076) / G.PATCH_1109));
for (; less(Value(({ double t31911 = k_19137; (t31911 * G.PATCH_1109); })), X12_19077, 0); (k_19137 = (k_19137 + 1.0))) {
{
Value q2_19138 = f736(world_19065, Value(({ double t31912 = k_19137; (t31912 * G.PATCH_1109); })));
if (!truthy(({ const Value t31913 = kinds4_19094; ({ const Value t31914[] = {q2_19138}; invoke(t31913, NM(311), SITE(20832), t31914, uint32_t(1)); }); }))) {
(void)({ const Value t31915 = kinds4_19094; ({ const Value t31916[] = {q2_19138}; invoke(t31915, NM(2), SITE(20833), t31916, uint32_t(1)); }); });
}
}
} }


Value loose3_19098 = Value(function(w1982, "loose3", 1, {S37_19081}, 2)); Value rim0_19099 = Value(function(w1983, "rim0", 1, {}, 2)); Value rim1_19100 = Value(function(w1984, "rim1", 1, {}, 2));
(void)({ Value t31917 = Value(function(w1985, "", 1, {rim0_19099, Q6_19074}, 2)); Value t31918 = get(S37_19081, NM(214), SITE(20834)); double t31919 = (0.6 * num(get(element(Q6_19074, double(i32(num(M7_19075)) >> (u32(1.0) & 31))), NM(214), SITE(20835)))); f1976(t31917, t31918, t31919, 1.0, Value(function(w1986, "", 1, {loose3_19098, S37_19081}, 2)), 2.0, parts4_19090, c2_19062, M7_19075, bare6_19088, Q6_19074, PX_19063, PY_19064, H6_19080, X02_19076, dX_19078, css12_19066, smear_19071, A_3_19089, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
(void)({ Value t31920 = Value(function(w1987, "", 1, {rim1_19100, Q6_19074}, 2)); Value t31921 = get(S37_19081, NM(214), SITE(20836)); double t31922 = (0.95 * num(get(element(Q6_19074, double(i32(num(M7_19075)) >> (u32(1.0) & 31))), NM(214), SITE(20837)))); f1976(t31920, t31921, t31922, 1.6, Value(function(w1988, "", 1, {loose3_19098, S37_19081}, 2)), 0.0, parts4_19090, c2_19062, M7_19075, bare6_19088, Q6_19074, PX_19063, PY_19064, H6_19080, X02_19076, dX_19078, css12_19066, smear_19071, A_3_19089, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
if (truthy(f1979(loose3_19098, uniform_19083, Q6_19074, M7_19075))) {
{
(void)f1978(rim0_19099, get(S37_19081, NM(214), SITE(20838)), 0.6, loose3_19098, 1.0, MISSING, kinds4_19094, parts4_19090, smear_19071, v_19073, c2_19062, at15_19087, X02_19076, dX_19078, M7_19075, bare6_19088, world_19065, PX_19063, PY_19064, H6_19080, css12_19066, A_3_19089, Q6_19074, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085);
(void)f1978(rim1_19100, get(S37_19081, NM(214), SITE(20839)), 0.95, loose3_19098, 1.0, MISSING, kinds4_19094, parts4_19090, smear_19071, v_19073, c2_19062, at15_19087, X02_19076, dX_19078, M7_19075, bare6_19088, world_19065, PX_19063, PY_19064, H6_19080, css12_19066, A_3_19089, Q6_19074, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085);
}
}
if (truthy(({ const bool t31923 = !truthy(f1979(Value(function(w1989, "", 1, {}, 2)), uniform_19083, Q6_19074, M7_19075)); t31923 ? Value(t31923) : f1979(Value(function(w1990, "", 1, {}, 2)), uniform_19083, Q6_19074, M7_19075); }))) {
(void)f2028(K_19060, R5_19061);
}
if (truthy(get(S37_19081, NM(662), SITE(20840)))) {
{ Box* l_19178 = box(Value(1.0));
for (bool t31924 = false;; t31924 = true) { if (t31924) { l_19178 = box(l_19178->v); (l_19178->v = Value((num(l_19178->v) + 1.0)));
 } if (!({ Value t31925 = l_19178->v; less(t31925, Value(f1981(TX(1854), M7_19075, Q6_19074)), 0); })) break;
(void)({ Value t31926 = Value(function(w1991, "", 0, {Value(reinterpret_cast<uint64_t>(l_19178), 0)}, 2)); Value t31927 = Value(function(w1992, "", 1, {Value(reinterpret_cast<uint64_t>(l_19178), 0)}, 2)); f1978(t31926, TX(260), 0.75, t31927, num(add(Value(2.0), l_19178->v)), 1.0, kinds4_19094, parts4_19090, smear_19071, v_19073, c2_19062, at15_19087, X02_19076, dX_19078, M7_19075, bare6_19088, world_19065, PX_19063, PY_19064, H6_19080, css12_19066, A_3_19089, Q6_19074, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
} }
}
{ Box* l_19180 = box(Value(1.0));
for (bool t31928 = false;; t31928 = true) { if (t31928) { l_19180 = box(l_19180->v); (l_19180->v = Value((num(l_19180->v) + 1.0)));
 } if (!({ Value t31929 = l_19180->v; less(t31929, Value(f1981(TX(1854), M7_19075, Q6_19074)), 0); })) break;
(void)({ Value t31930 = Value(function(w1993, "", 0, {Value(reinterpret_cast<uint64_t>(l_19180), 0)}, 2)); Value t31931 = Value(function(w1994, "", 1, {Value(reinterpret_cast<uint64_t>(l_19180), 0)}, 2)); f1978(t31930, TX(281), 0.9, t31931, num(add(Value(2.0), l_19180->v)), MISSING, kinds4_19094, parts4_19090, smear_19071, v_19073, c2_19062, at15_19087, X02_19076, dX_19078, M7_19075, bare6_19088, world_19065, PX_19063, PY_19064, H6_19080, css12_19066, A_3_19089, Q6_19074, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
} }
{ Box* l_19182 = box(Value(1.0));
for (bool t31932 = false;; t31932 = true) { if (t31932) { l_19182 = box(l_19182->v); (l_19182->v = Value((num(l_19182->v) + 1.0)));
 } if (!({ Value t31933 = l_19182->v; less(t31933, Value(f1981(TX(346), M7_19075, Q6_19074)), 0); })) break;
(void)({ Value t31934 = Value(function(w1995, "", 1, {Value(reinterpret_cast<uint64_t>(l_19182), 0)}, 2)); Value t31935 = Value(function(w1996, "", 1, {Value(reinterpret_cast<uint64_t>(l_19182), 0)}, 2)); f1978(t31934, TX(281), 0.8, t31935, num(add(Value(4.0), l_19182->v)), MISSING, kinds4_19094, parts4_19090, smear_19071, v_19073, c2_19062, at15_19087, X02_19076, dX_19078, M7_19075, bare6_19088, world_19065, PX_19063, PY_19064, H6_19080, css12_19066, A_3_19089, Q6_19074, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
} }

mid5_19102->v = Value(function(w2001, "mid5", 1, {}, 2)); Value blind_19103 = get(R5_19061, NM(435), SITE(20841));
if (truthy(f1979(Value(function(w2003, "", 1, {}, 2)), uniform_19083, Q6_19074, M7_19075))) {
{
Value two8_19199 = get(S37_19081, NM(1342), SITE(20842));
{
Value K0_19200 = get(S37_19081, NM(1343), SITE(20843)); Value k_19201 = get(S37_19081, NM(1123), SITE(20844));
if (truthy(({ const Value t31936 = get(S37_19081, NM(72), SITE(20845)); !truthy(t31936) ? t31936 : f1979(Value(function(w2005, "", 1, {}, 2)), uniform_19083, Q6_19074, M7_19075); }))) {
(void)f1997(Value(function(w2006, "", 1, {}, 2)), Q6_19074, c2_19062, PX_19063, X02_19076, dX_19078, mid5_19102, PY_19064, H6_19080, css12_19066, M7_19075, bare6_19088, mixc17_19067, L3_19068);
}
(void)f1978(mid5_19102->v, K0_19200, 0.92, Value(function(w2007, "", 2, {blind_19103}, 2)), MISSING, MISSING, kinds4_19094, parts4_19090, smear_19071, v_19073, c2_19062, at15_19087, X02_19076, dX_19078, M7_19075, bare6_19088, world_19065, PX_19063, PY_19064, H6_19080, css12_19066, A_3_19089, Q6_19074, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085);
for (Walk t31937((truthy(two8_19199) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t31937.next();) { Value e_19208 = t31937.now();
(void)({ Value t31938 = Value(function(w2008, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_19102), 0), Q6_19074, e_19208}, 2)); double t31939 = (truthy(two8_19199) ? 0.95 : 1.5); f1976(t31938, k_19201, 0.9, t31939, Value(function(w2009, "", 2, {blind_19103}, 2)), MISSING, parts4_19090, c2_19062, M7_19075, bare6_19088, Q6_19074, PX_19063, PY_19064, H6_19080, X02_19076, dX_19078, css12_19066, smear_19071, A_3_19089, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
}
for (Walk t31940(listed({Value((-1.0)), Value(1.0)})); t31940.next();) { Value e_19212 = t31940.now();
(void)({ Value t31941 = Value(function(w2010, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_19102), 0), Q6_19074, e_19212}, 2)); Value t31942 = (equal(K0_19200, TX(45)) ? TX(45) : k_19201); f1976(t31941, t31942, 0.85, 1.1, Value(function(w2011, "", 1, {}, 2)), MISSING, parts4_19090, c2_19062, M7_19075, bare6_19088, Q6_19074, PX_19063, PY_19064, H6_19080, X02_19076, dX_19078, css12_19066, smear_19071, A_3_19089, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
}
}
if (!uniform_19083) {
{
(void)({ const Value t31943 = c2_19062; invoke(t31943, NM(186), SITE(20846), nullptr, uint32_t(0)); });
{ double j_19215 = std::floor((num(X02_19076) / 5.0));
for (; less(Value((j_19215 * 5.0)), X12_19077, 0); (j_19215 = (j_19215 + 1.0))) {
{
double X_19216 = (j_19215 * 5.0); Value i_19217 = ({ const Value t31945[] = {Value(Jround(((X_19216 - num(X02_19076)) / num(dX_19078)))), Value(0.0), M7_19075}; call(G.clamp11_1896, undefined, t31945, uint32_t(3)); }); Value q2_19218 = element(Q6_19074, i_19217);
if (truthy(({ const bool t31946 = ((!less(get(q2_19218, NM(4), SITE(20847)), Value(0.02), 1) || less(get(q2_19218, NM(539), SITE(20848)), Value(0.1), 1)) || !f2002(q2_19218)); t31946 ? Value(t31946) : element(bare6_19088, i_19217); }))) {
continue;
}
double z_19219 = f2001(q2_19218);
(void)({ const Value t31947 = c2_19062; ({ const Value t31948[] = {({ const Value t31949[] = {Value(X_19216), Value((z_19219 - 0.3))}; call(PX_19063, undefined, t31949, uint32_t(2)); }), ({ const Value t31950[] = {({ const Value t31951[] = {Value(X_19216)}; call(H6_19080, undefined, t31951, uint32_t(1)); }), Value((z_19219 - 0.3))}; call(PY_19064, undefined, t31950, uint32_t(2)); })}; invoke(t31947, NM(193), SITE(20849), t31948, uint32_t(2)); }); });
(void)({ const Value t31952 = c2_19062; ({ const Value t31953[] = {({ const Value t31954[] = {Value((X_19216 + 2.4)), Value((z_19219 + 0.5))}; call(PX_19063, undefined, t31954, uint32_t(2)); }), ({ const Value t31955[] = {({ const Value t31956[] = {Value(X_19216)}; call(H6_19080, undefined, t31956, uint32_t(1)); }), Value((z_19219 + 0.5))}; call(PY_19064, undefined, t31955, uint32_t(2)); })}; invoke(t31952, NM(192), SITE(20850), t31953, uint32_t(2)); }); });
}
} }
(void)({ const Value t31958 = ({ const Value t31957[] = {f1972(get(S37_19081, NM(1343), SITE(20851)), mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085), Value((0.6 / (1.0 + (num(smear_19071) * 0.8))))}; call(css12_19066, undefined, t31957, uint32_t(2)); }); set(c2_19062, NM(185), t31958, SITE(20852)); t31958; });
(void)({ const double t31959 = 1.2; set(c2_19062, NM(189), Value(t31959), SITE(20853)); t31959; });
(void)({ const Value t31960 = c2_19062; invoke(t31960, NM(190), SITE(20854), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1979(Value(function(w2012, "", 1, {}, 2)), uniform_19083, Q6_19074, M7_19075))) {
{
Value k_19223 = get(S37_19081, NM(1344), SITE(20855));
(void)({ Value t31961 = Value(function(w2015, "", 1, {Q6_19074}, 2)); f1976(t31961, k_19223, 0.75, 1.2, Value(function(w2016, "", 1, {}, 2)), MISSING, parts4_19090, c2_19062, M7_19075, bare6_19088, Q6_19074, PX_19063, PY_19064, H6_19080, X02_19076, dX_19078, css12_19066, smear_19071, A_3_19089, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });
(void)({ Value t31962 = Value(function(w2017, "", 1, {Q6_19074}, 2)); f1976(t31962, k_19223, 0.4, 0.9, Value(function(w2018, "", 1, {}, 2)), MISSING, parts4_19090, c2_19062, M7_19075, bare6_19088, Q6_19074, PX_19063, PY_19064, H6_19080, X02_19076, dX_19078, css12_19066, smear_19071, A_3_19089, mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085); });

Value grass3_19225 = Value(function(w2022, "grass3", 1, {}, 2)); Value wall5_19226 = Value(function(w2023, "wall5", 1, {}, 2));
(void)({ Value t31963 = Value(function(w2024, "", 1, {}, 2)); f2019(grass3_19225, t31963, Value(function(w2025, "", 1, {}, 2)), 0.0, 0.0, c2_19062, Q6_19074, PX_19063, X02_19076, dX_19078, PY_19064, P16_19079, M7_19075); });
(void)({ const Value t31966 = ({ const Value t31964[] = {(truthy(get(R5_19061, NM(162), SITE(20857))) ? ({ const Value t31965[] = {get(R5_19061, NM(1345), SITE(20856)), BLACK22_19070, Value(0.35)}; call(mixc17_19067, undefined, t31965, uint32_t(3)); }) : ground5_19072)}; call(css12_19066, undefined, t31964, uint32_t(1)); }); set(c2_19062, NM(27), t31966, SITE(20858)); t31966; });
(void)({ const Value t31967 = c2_19062; invoke(t31967, NM(188), SITE(20859), nullptr, uint32_t(0)); });
Value zw_19227 = Value(function(w2026, "zw", 1, {}, 2));
if (truthy(f1979(wall5_19226, uniform_19083, Q6_19074, M7_19075))) {
{
(void)f2019(wall5_19226, zw_19227, zw_19227, 0.0, 0.85, c2_19062, Q6_19074, PX_19063, X02_19076, dX_19078, PY_19064, P16_19079, M7_19075);
(void)({ const Value t31972 = ({ const Value t31968[] = {({ const Value t31969[] = {({ const Value t31970 = L3_19068; ({ const Value t31971[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t31970, NM(302), SITE(20860), t31971, uint32_t(1)); }); }), get(L3_19068, NM(79), SITE(20861)), Value(0.22)}; call(mixc17_19067, undefined, t31969, uint32_t(3)); })}; call(css12_19066, undefined, t31968, uint32_t(1)); }); set(c2_19062, NM(27), t31972, SITE(20862)); t31972; });
(void)({ const Value t31973 = c2_19062; invoke(t31973, NM(188), SITE(20863), nullptr, uint32_t(0)); });
(void)f2019(wall5_19226, zw_19227, zw_19227, 0.78, 0.87, c2_19062, Q6_19074, PX_19063, X02_19076, dX_19078, PY_19064, P16_19079, M7_19075);
(void)({ const Value t31978 = ({ const Value t31974[] = {({ const Value t31975[] = {({ const Value t31976 = L3_19068; ({ const Value t31977[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t31976, NM(302), SITE(20864), t31977, uint32_t(1)); }); }), get(L3_19068, NM(79), SITE(20865)), Value(0.15)}; call(mixc17_19067, undefined, t31975, uint32_t(3)); })}; call(css12_19066, undefined, t31974, uint32_t(1)); }); set(c2_19062, NM(27), t31978, SITE(20866)); t31978; });
(void)({ const Value t31979 = c2_19062; invoke(t31979, NM(188), SITE(20867), nullptr, uint32_t(0)); });
Value fade_19252 = ({ const Value t31980[] = {Value((1.0 - (num(smear_19071) / 2.4)))}; call(G.clamp11_1896, undefined, t31980, uint32_t(1)); });
if (less(fade_19252, Value(0.05), 1)) {
{
(void)({ const Value t31981 = c2_19062; invoke(t31981, NM(186), SITE(20868), nullptr, uint32_t(0)); });
{ double X_19253 = (std::ceil((num(X02_19076) / 6.0)) * 6.0);
for (; less(Value(X_19253), X12_19077, 0); (void)(X_19253 = (X_19253 + 6.0))) {
{
Value q2_19254 = f1973(Value(X_19253), Q6_19074, X02_19076, dX_19078, M7_19075);
if (!f2023(q2_19254)) {
continue;
}
double z_19255 = f2026(q2_19254);
(void)({ const Value t31983 = c2_19062; ({ const Value t31984[] = {({ const Value t31985[] = {Value(X_19253), Value(z_19255)}; call(PX_19063, undefined, t31985, uint32_t(2)); }), ({ const Value t31986[] = {({ const Value t31987[] = {Value(X_19253)}; call(H6_19080, undefined, t31987, uint32_t(1)); }), Value(z_19255)}; call(PY_19064, undefined, t31986, uint32_t(2)); })}; invoke(t31983, NM(193), SITE(20869), t31984, uint32_t(2)); }); });
(void)({ const Value t31988 = c2_19062; ({ const Value t31989[] = {({ const Value t31990[] = {Value(X_19253), Value(z_19255)}; call(PX_19063, undefined, t31990, uint32_t(2)); }), ({ const Value t31991[] = {add(({ const Value t31992[] = {Value(X_19253)}; call(H6_19080, undefined, t31992, uint32_t(1)); }), Value(0.8)), Value(z_19255)}; call(PY_19064, undefined, t31991, uint32_t(2)); })}; invoke(t31988, NM(192), SITE(20870), t31989, uint32_t(2)); }); });
}
} }
(void)({ const Value t31994 = ({ const Value t31993[] = {BLACK22_19070, Value((0.3 * num(fade_19252)))}; call(css12_19066, undefined, t31993, uint32_t(2)); }); set(c2_19062, NM(185), t31994, SITE(20871)); t31994; });
(void)({ const double t31995 = 0.9; set(c2_19062, NM(189), Value(t31995), SITE(20872)); t31995; });
(void)({ const Value t31996 = c2_19062; invoke(t31996, NM(190), SITE(20873), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1979(grass3_19225, uniform_19083, Q6_19074, M7_19075))) {
{
if (uniform_19083) {
(void)({ const Value t31997 = R5_19061; ({ const Value t31998[] = {X02_19076, X12_19077, Value(f2026(element(Q6_19074, 0.0))), Value(0.78), Value(1.0)}; invoke(t31997, NM(539), SITE(20874), t31998, uint32_t(5)); }); });
} else {
{
Box* a2_19256 = box(null);

{ double i_19260 = 0.0;
for (; less(Value(i_19260), M7_19075, 2); (i_19260 = (i_19260 + 1.0))) {
{
Value X_19261 = add(X02_19076, Value((i_19260 * num(dX_19078))));
if (f2022(element(Q6_19074, i_19260))) {
(void)({ Value t32000 = a2_19256->v; if (t32000.none()) { t32000 = X_19261; a2_19256->v = t32000; } t32000; });
} else {
(void)f2027(X_19261, a2_19256, R5_19061, zw_19227, at15_19087, Q6_19074, X02_19076, dX_19078, M7_19075);
}
}
} }
(void)f2027(X12_19077, a2_19256, R5_19061, zw_19227, at15_19087, Q6_19074, X02_19076, dX_19078, M7_19075);
}
}
}
}
}
}
(void)f2032(K_19060, R5_19061, f1972(TX(281), mixc17_19067, WHITE34_19069, L3_19068, BLACK22_19070, white2_19085), at15_19087);
(void)f2034(K_19060, R5_19061, white2_19085);
(void)({ land2_19082; undefined; });
return undefined;
}
// function 56439
Value w1992(const Call& c) { (void)c;   Box* l_19178 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19179 = c[0]; 
return Value(({ Value t32090 = get(q2_19179, NM(153), SITE(20928)); less(t32090, add(l_19178->v, Value(0.55)), 1); }));
}
// function 56637
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const bool flat11_19354 = truthy(c.fn->held_()[0]); const double X02_19359 = num(c.fn->held_()[1]); const double soft9_19350 = num(c.fn->held_()[2]); const double W9_19357 = num(c.fn->held_()[3]); const Value hx7_19355 = c.fn->held_()[4]; const double Y02_19360 = num(c.fn->held_()[5]); const double Hh_19358 = num(c.fn->held_()[6]); const Value css12_19323 = c.fn->held_()[7]; const Value mixc17_19324 = c.fn->held_()[8]; const Value BLACK22_19329 = c.fn->held_()[9]; const Value c2_19319 = c.fn->held_()[10]; const double r_19361 = num(c.fn->held_()[11]); const Value L3_19325 = c.fn->held_()[12]; const Value now4_19338 = c.fn->held_()[13];  Value k_19362 = c[0]; Value n3_19363 = c[1]; 
Value cx_19364 = (flat11_19354 ? Value(((X02_19359 + (soft9_19350 / 2.0)) + ((W9_19357 * num(add(n3_19363, Value(0.5)))) / 3.0))) : hx7_19355); double cy_19365 = (flat11_19354 ? (Y02_19360 + (Hh_19358 / 2.0)) : (Y02_19360 + ((Hh_19358 * num(add(n3_19363, Value(0.5)))) / 3.0))); bool on13_19366 = f2037(k_19362, now4_19338);
(void)({ const Value t32314 = (on13_19366 ? ({ const Value t32311[] = {element(G.LAMP3_1906, k_19362)}; call(css12_19323, undefined, t32311, uint32_t(1)); }) : ({ const Value t32312[] = {({ const Value t32313[] = {element(G.LAMP3_1906, k_19362), BLACK22_19329, Value(0.82)}; call(mixc17_19324, undefined, t32313, uint32_t(3)); })}; call(css12_19323, undefined, t32312, uint32_t(1)); })); set(c2_19319, NM(27), t32314, SITE(21095)); t32314; });
(void)({ const Value t32315 = c2_19319; invoke(t32315, NM(186), SITE(21096), nullptr, uint32_t(0)); });
(void)({ const Value t32316 = c2_19319; ({ const Value t32317[] = {cx_19364, Value(cy_19365), Value(r_19361), Value(0.0), Value(7.0)}; invoke(t32316, NM(202), SITE(21097), t32317, uint32_t(5)); }); });
(void)({ const Value t32318 = c2_19319; invoke(t32318, NM(188), SITE(21098), nullptr, uint32_t(0)); });
if (on13_19366) {
{
double R5_19367 = (r_19361 * (3.0 + (4.5 * num(get(L3_19325, NM(230), SITE(21099)))))); Value g_19368 = ({ const Value t32319 = c2_19319; ({ const Value t32320[] = {cx_19364, Value(cy_19365), Value(0.0), cx_19364, Value(cy_19365), Value(R5_19367)}; invoke(t32319, NM(44), SITE(21100), t32320, uint32_t(6)); }); });
(void)({ const Value t32321 = g_19368; ({ const Value t32322[] = {Value(0.0), ({ const Value t32323[] = {element(G.LAMP3_1906, k_19362), Value(0.55)}; call(css12_19323, undefined, t32323, uint32_t(2)); })}; invoke(t32321, NM(45), SITE(21101), t32322, uint32_t(2)); }); });
(void)({ const Value t32324 = g_19368; ({ const Value t32325[] = {Value(0.4), ({ const Value t32326[] = {element(G.LAMP3_1906, k_19362), Value(0.2)}; call(css12_19323, undefined, t32326, uint32_t(2)); })}; invoke(t32324, NM(45), SITE(21102), t32325, uint32_t(2)); }); });
(void)({ const Value t32327 = g_19368; ({ const Value t32328[] = {Value(1.0), ({ const Value t32329[] = {element(G.LAMP3_1906, k_19362), Value(0.0)}; call(css12_19323, undefined, t32329, uint32_t(2)); })}; invoke(t32327, NM(45), SITE(21103), t32328, uint32_t(2)); }); });
(void)({ const Value t32330 = g_19368; set(c2_19319, NM(27), t32330, SITE(21104)); t32330; });
(void)({ const Value t32331 = c2_19319; ({ const Value t32332[] = {Value((num(cx_19364) - R5_19367)), Value((cy_19365 - R5_19367)), Value((2.0 * R5_19367)), Value((2.0 * R5_19367))}; invoke(t32331, NM(46), SITE(21105), t32332, uint32_t(4)); }); });
}
}
return undefined;
}
// function 59445
Value w2127(const Call& c) { (void)c;   const double lit7_20518 = num(c.fn->held_()[0]);  Value v2_20593 = c[0]; 
return Value(((num(v2_20593) * lit7_20518) * 0.72));
}
// ln 59730
Value f2159(Value v2_20832, Box* land2_19953, Value b_20792) { 
return ({ const Value t36126 = land2_19953->v; ({ const Value t36127[] = {b_20792, (less(v2_20832, Value(50.0), 0) ? Value(30.0) : v2_20832), Value(0.0)}; invoke(t36126, NM(621), SITE(23216), t36127, uint32_t(3)); }); });
}
// function 60409
Value w2222(const Call& c) { Globals& G = *now_; (void)c;   const double m3_21220 = num(c.fn->held_()[0]); const Value lit7_21230 = c.fn->held_()[1]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_21221 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_21222 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21223 = c.fn->held_()[6]; Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21224 = num(c.fn->held_()[8]); const Value i_21219 = c.fn->held_()[9];  const Value t37662 = listOf(c[0]); Value a2_21261 = element(t37662, 0.0); Value b_21262 = element(t37662, 1.0); Value j_21263 = c[1]; 
Value q2_21264 = ({ const Value t37663[] = {Value((m3_21220 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_256, undefined, t37663, uint32_t(3)); });
(void)({ Value t37665 = c2_19935->v; ({ const Value t37664 = f2218(Value(0.9), j_21263, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37665, NM(27), t37664, SITE(24129)); t37664; }); });
(void)({ const Value t37666 = c2_19935->v; ({ const Value t37667[] = {({ Value t37668 = X_21221->v; add(t37668, Value((num(a2_21261) * m3_21220))); }), Value(({ Value t37669 = y_21222->v; (num(t37669) - (num(b_21262) * m3_21220)); })), q2_21264, q2_21264}; invoke(t37666, NM(46), SITE(24130), t37667, uint32_t(4)); }); });
return undefined;
}
// stroll2 61084
Value f2248(Value q2_21524, Value reach8_21525, Value speed_21526, Value look7_21527, Value pet2_21528, Value friend_21529, Box* time_19950, Box* folk3_20146, Box* animal_20148, Box* note2_20040, Box* c2_19935, Box* PX_19971, Value box10_19936, Box* right_19970, Box* WX_19993, Box* f3_19956, Box* dz_19948, Box* PY_19972, Value world_19937, Box* land2_19953, Box* tone3_20035, Box* L3_19992, Box* line9_20031, Box* airy2_20033, Box* carX_19966, Box* s2_19958, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* k_19955, Box* H0_19965, Box* yh_19968, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* lives_20142, Box* herd_20150, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { 
double T6_21530 = ((num(reach8_21525) * 2.0) / num(speed_21526)); double u_21531 = Jmod(num(({ double t38149 = (num(time_19950->v) / T6_21530); add(Value(t38149), ({ const Value t38147 = q2_21524; ({ const Value t38148[] = {Value(1.0)}; invoke(t38147, NM(165), SITE(24411), t38148, uint32_t(1)); }); })); })), 2.0); double go4_21532 = ((u_21531 < 1.0) ? u_21531 : (2.0 - u_21531)); double dir_21533 = ((u_21531 < 1.0) ? 1.0 : (-1.0)); Value X13_21534 = ({ Value t38150 = get(q2_21524, NM(78), SITE(24412)); add(t38150, Value((((go4_21532 - 0.5) * 2.0) * num(reach8_21525)))); }); double walk6_21535 = ({ double t38151 = ((((go4_21532 * num(reach8_21525)) * 2.0) / 0.72) * M_PI); (t38151 * (truthy(get(look7_21527, NM(87), SITE(24414))) ? (1.0 / num(get(look7_21527, NM(87), SITE(24413)))) : 1.0)); });
(void)({ Value t38153 = get(q2_21524, NM(146), SITE(24415)); f2246(X13_21534, t38153, ({ Obj* t38152 = object(5); copyInto(t38152, look7_21527); t38152->put(NM(149), Value(walk6_21535)); t38152->put(NM(152), Value(dir_21533)); t38152->put(NM(1068), pet2_21528); t38152->put(NM(50), add(Value(700000.0), get(q2_21524, NM(148), SITE(24416)))); Value{t38152}; }), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, time_19950, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
if (truthy(friend_21529)) {
(void)({ double t38155 = (num(X13_21534) - (dir_21533 * 1.1)); Value t38156 = get(q2_21524, NM(146), SITE(24417)); f2246(Value(t38155), t38156, ({ Obj* t38154 = object(5); copyInto(t38154, friend_21529); t38154->put(NM(149), Value((walk6_21535 + 1.0))); t38154->put(NM(152), Value(dir_21533)); t38154->put(NM(87), Value(0.97)); t38154->put(NM(50), add(Value(800000.0), get(q2_21524, NM(148), SITE(24418)))); Value{t38154}; }), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, time_19950, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
}
if (truthy(pet2_21528)) {
(void)({ Value t38160 = add(X13_21534, Value((dir_21533 * 1.5))); Value t38161 = get(q2_21524, NM(146), SITE(24419)); f2249(pet2_21528, t38160, t38161, made(SHAPE(427), {Value(dir_21533), Value((walk6_21535 * 1.8)), ({ Value t38159 = listed({TX(1917), TX(1918), TX(1919)}); element(t38159, double(i32((num(({ const Value t38157 = q2_21524; ({ const Value t38158[] = {Value(6.0)}; invoke(t38157, NM(165), SITE(24420), t38158, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_19950->v) * 5.0))}), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, airy2_20033, time_19950, line9_20031, WX_19993, here3_19963, carX_19966, s2_19958, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
}
return undefined;
}
Value w2248(const Call& c) { (void)c; Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19936 = c.fn->held_()[6]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19937 = c.fn->held_()[12]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_19938 = c.fn->held_()[20]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2248(c[0], c[1], c[2], c[3], c[4], c[5], time_19950, folk3_20146, animal_20148, note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, lives_20142, herd_20150, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); }
// herd 61109
Value f2253(Value q2_21551, Value name_21552, Value more8_21553, Box* L3_19992, Box* c2_19935, Box* WX_19993, Box* here3_19963, Box* time_19950, Box* s2_19958, Box* v_19945, Box* land2_19953, Box* animal_20148, Box* lampK_20002, Box* glare2_20009, Box* PX_19971, Box* PY_19972, Box* f3_19956, Box* dz_19948, Box* note2_20040, Value box10_19936, Box* right_19970, Value world_19937, Box* tone3_20035, Box* airy2_20033, Box* line9_20031, Box* carX_19966, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* white2_19986, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; if (missing(more8_21553)) more8_21553 = Value(object()); 
const Value t38221 = q2_21551; needObject(t38221); Value r_21554 = get(t38221, NM(165), SITE(24465)); Value z_21555 = get(t38221, NM(146), SITE(24466)); double up__21556 = ((equal(name_21552, TX(1920)) || equal(name_21552, TX(1921))) ? 1.0 : (1.0 - num(({ const Value t38222[] = {get(L3_19992->v, NM(383), SITE(24467)), ({ const Value t38223[] = {Value(12.0)}; call(r_21554, undefined, t38223, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1951, undefined, t38222, uint32_t(5)); }))));
if ((up__21556 <= 0.0)) {
return undefined;
}
(void)({ const double t38224 = up__21556; set(c2_19935->v, NM(30), Value(t38224), SITE(24468)); t38224; });
Value k2_21557 = ({ const Value t38225 = element(G.HERD_2032, name_21552); truthy(t38225) ? t38225 : name_21552; }); bool few2_21558 = (((equal(name_21552, TX(1920)) || equal(name_21552, TX(1922))) || equal(name_21552, TX(826))) || equal(name_21552, TX(1921))); Value n3_21559 = ({ const Value t38230 = get(more8_21553, NM(153), SITE(24469)); truthy(t38230) ? t38230 : Value((few2_21558 ? double(i32((2.0 + (num(({ const Value t38226[] = {Value(1.0)}; call(r_21554, undefined, t38226, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_21552, TX(1326)) ? double(i32((1.0 + (num(({ const Value t38227[] = {Value(1.0)}; call(r_21554, undefined, t38227, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_21552, TX(1923)) ? double(i32((5.0 + (num(({ const Value t38228[] = {Value(1.0)}; call(r_21554, undefined, t38228, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t38229[] = {Value(1.0)}; call(r_21554, undefined, t38229, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_21560 = ({ const Value t38232 = ({ const Value t38231 = get(more8_21553, NM(1485), SITE(24470)); truthy(t38231) ? t38231 : element(G.HIDE_2033, name_21552); }); truthy(t38232) ? t38232 : get(G.HIDE_2033, NM(1486), SITE(24471)); }); Value wide4_21561 = ({ const Value t38233 = get(more8_21553, NM(331), SITE(24472)); truthy(t38233) ? t38233 : Value((few2_21558 ? 14.0 : (equal(name_21552, TX(1923)) ? 5.0 : ((equal(name_21552, TX(1924)) || equal(name_21552, TX(1925))) ? 9.0 : 24.0)))); }); Value one9_21562 = element(hide_21560, double(i32(({ Value t38235 = ({ const Value t38234[] = {Value(2.0)}; call(r_21554, undefined, t38234, uint32_t(1)); }); (num(t38235) * num(lengthOf(hide_21560, SITE(24473)))); })) | i32(0.0))); Value base10_21563 = get(element(G.BEASTS_1317, k2_21557), NM(460), SITE(24474)); Value HD_21564 = ({ const Value t38238 = WX_19993->v; !truthy(t38238) ? t38238 : ({ const Value t38236 = WX_19993->v; ({ const Value t38237[] = {here3_19963->v}; invoke(t38236, NM(1487), SITE(24475), t38237, uint32_t(1)); }); }); });
{ Box* j_21565 = box(Value(0.0));
for (bool t38239 = false;; t38239 = true) { if (t38239) { j_21565 = box(j_21565->v); (j_21565->v = Value((num(j_21565->v) + 1.0)));
 } if (!less(j_21565->v, n3_21559, 0)) break;
{
double T6_21567 = (26.0 + (30.0 * num(f2254(4.0, j_21565, q2_21551)))); double u_21568 = Jmod(({ double t38240 = (num(time_19950->v) / T6_21567); (t38240 + (num(f2254(5.0, j_21565, q2_21551)) * 2.0)); }), 2.0); double half6_21569 = Jmod(u_21568, 1.0); Value step4_21570 = ({ const Value t38241[] = {Value(half6_21569), Value(0.78), Value(0.97)}; call(G.ease_259, undefined, t38241, uint32_t(3)); }); double D__21571 = (1.1 * Jmax(0.5, num(base10_21563))); double to2_21572 = ((u_21568 < 1.0) ? 1.0 : (-1.0)); double X13_21573 = (num(({ Value t38244 = ({ Value t38243 = get(q2_21551, NM(78), SITE(24476)); add(t38243, Value(({ double t38242 = (((num(f2254(0.0, j_21565, q2_21551)) - 0.5) * 2.0) * num(wide4_21561)); (t38242 * (truthy(HD_21564) ? (1.0 - (0.74 * num(get(HD_21564, NM(175), SITE(24477))))) : 1.0)); }))); }); add(t38244, Value(((num(((u_21568 < 1.0) ? step4_21570 : Value((1.0 - num(step4_21570))))) * D__21571) * 2.0))); })) - D__21571); bool walk6_21574 = ((half6_21569 > 0.78) && (half6_21569 < 0.97)); bool wary_21575 = (((few2_21558 && (std::fabs((X13_21573 - num(s2_19958->v))) < 90.0)) && less(v_19945->v, Value(8.0), 1)) || ((({ double t38246 = (num(time_19950->v) - num(({ const Value t38245 = get(land2_19953->v, NM(1374), SITE(24478)); !t38245.none() ? t38245 : Value((-99.0)); }))); (t38246 > (0.3 * num(f2254(0.0, j_21565, q2_21551)))); }) && ({ double t38248 = (num(time_19950->v) - num(({ const Value t38247 = get(land2_19953->v, NM(1374), SITE(24479)); !t38247.none() ? t38247 : Value((-99.0)); }))); (t38248 < (4.0 + (4.0 * num(f2254(3.0, j_21565, q2_21551))))); })) && (std::fabs((X13_21573 - num(s2_19958->v))) < 130.0))); Value col_21576 = (less(f2254(6.0, j_21565, q2_21551), Value(0.65), 0) ? one9_21562 : element(hide_21560, double(i32(({ Value t38249 = f2254(7.0, j_21565, q2_21551); (num(t38249) * num(lengthOf(hide_21560, SITE(24480)))); })) | i32(0.0))));
(void)({ Value t38263 = (truthy(({ const Value t38252 = ({ const Value t38251 = j_21565->v; !truthy(t38251) ? t38251 : Value(equal(k2_21557, TX(798))); }); !truthy(t38252) ? t38252 : Value(less(f2254(8.0, j_21565, q2_21551), Value(0.16), 0)); })) ? TX(1926) : (truthy(({ const bool t38250 = equal(k2_21557, TX(1928)); !t38250 ? Value(t38250) : j_21565->v; })) ? TX(1927) : k2_21557)); f2249(t38263, Value(X13_21573), z_21555, made(SHAPE(428), {(truthy(({ const Value t38255 = ({ const Value t38254 = HD_21564; !truthy(t38254) ? t38254 : Value(({ Value t38253 = get(HD_21564, NM(175), SITE(24482)); less(t38253, Value((0.35 + (0.3 * num(f2254(12.0, j_21565, q2_21551))))), 1); })); }); !truthy(t38255) ? t38255 : Value(!walk6_21574); })) ? get(HD_21564, NM(1488), SITE(24481)) : Value((to2_21572 * ((less(f2254(1.0, j_21565, q2_21551), Value(0.5), 0) && !walk6_21574) ? (-1.0) : 1.0)))), (walk6_21574 ? Value((({ double t38256 = ((num(step4_21570) * D__21571) * 2.0); (t38256 / (num(base10_21563) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_21574 || wary_21575) ? 0.0 : ({ double t38260 = (truthy(HD_21564) ? (0.42 * num(get(HD_21564, NM(175), SITE(24483)))) : 0.0); Jmax(t38260, ({ double t38259 = (truthy(HD_21564) ? (1.0 - num(get(HD_21564, NM(175), SITE(24484)))) : 1.0); (t38259 * num(({ const Value t38257[] = {Value(std::sin(({ double t38258 = (num(time_19950->v) * (0.1 + (0.08 * num(f2254(9.0, j_21565, q2_21551))))); (t38258 + (num(f2254(3.0, j_21565, q2_21551)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_259, undefined, t38257, uint32_t(3)); }))); })); }))), element(col_21576, 0.0), element(col_21576, 1.0), ({ double t38261 = (num(time_19950->v) * num(add(Value(1.0), f2254(2.0, j_21565, q2_21551)))); add(Value(t38261), j_21565->v); }), ({ const Value t38262 = get(more8_21553, NM(940), SITE(24485)); !truthy(t38262) ? t38262 : Value(less(f2254(10.0, j_21565, q2_21551), Value(0.6), 0)); })}), note2_20040, c2_19935, PX_19971, box10_19936, right_19970, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, airy2_20033, time_19950, line9_20031, WX_19993, here3_19963, carX_19966, s2_19958, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); });
if ((equal(name_21552, TX(1920)) && ((num(lampK_20002->v) * num(glare2_20009->v)) > 0.02))) {
{
const Value t38266 = listOf(listed({f2365(Value(X13_21573), z_21555, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(({ const Value t38264 = land2_19953->v; ({ const Value t38265[] = {Value(X13_21573), z_21555}; invoke(t38264, NM(54), SITE(24486), t38265, uint32_t(2)); }); }), z_21555, yh_19968, H0_19965, f3_19956, dz_19948))})); Value x12_21578 = element(t38266, 0.0); Value y12_21579 = element(t38266, 1.0); double m3_21580 = (num(f3_19956->v) / num(add(z_21555, dz_19948->v)));
(void)({ Value t38269 = c2_19935->v; ({ const Value t38268 = ({ const Value t38267[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_20002->v)) * num(glare2_20009->v)))}; call(G.css2_1915, undefined, t38267, uint32_t(2)); }); set(t38269, NM(27), t38268, SITE(24487)); t38268; }); });
(void)({ const Value t38270 = c2_19935->v; ({ const Value t38271[] = {add(x12_21578, Value((0.8 * m3_21580))), Value((num(y12_21579) - (1.5 * m3_21580))), Value(1.3), Value(1.3)}; invoke(t38270, NM(46), SITE(24488), t38271, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2253(const Call& c) { (void)c; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_19936 = c.fn->held_()[16]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_19937 = c.fn->held_()[18]; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19938 = c.fn->held_()[25]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2253(c[0], c[1], c[2], L3_19992, c2_19935, WX_19993, here3_19963, time_19950, s2_19958, v_19945, land2_19953, animal_20148, lampK_20002, glare2_20009, PX_19971, PY_19972, f3_19956, dz_19948, note2_20040, box10_19936, right_19970, world_19937, tone3_20035, airy2_20033, line9_20031, carX_19966, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here__19990, sky2_19974, lamps3_20005, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); }
// flush2 61461
Value f2271(Box* l_21667, Box* c2_19935, Box* PX_19971, Box* PY_19972, Value world_19937, Value low9_21666, Value up6_21665, double m3_21661, Value z_21659, Box* L3_19992, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
if (less(lengthOf(l_21667->v, SITE(24633)), Value(2.0), 1)) {
{
(void)({ const Value t38512 = c2_19935->v; invoke(t38512, NM(186), SITE(24634), nullptr, uint32_t(0)); });
for (Walk t38513(l_21667->v); t38513.next();) { const Value t38514 = listOf(t38513.now()); Value X_21677 = element(t38514, 0.0); Value h5_21678 = element(t38514, 1.0);
(void)({ const Value t38515 = c2_19935->v; ({ const Value t38516[] = {f2365(X_21677, f2265(X_21677, world_19937), carX_19966, s2_19958, f3_19956, dz_19948), Value(({ Value t38519 = add(({ const Value t38517 = world_19937; ({ const Value t38518[] = {X_21677}; invoke(t38517, NM(42), SITE(24635), t38518, uint32_t(1)); }); }), h5_21678); f2366(t38519, f2265(X_21677, world_19937), yh_19968, H0_19965, f3_19956, dz_19948); }))}; invoke(t38515, NM(192), SITE(24636), t38516, uint32_t(2)); }); });
}
{ double i_21679 = (num(lengthOf(l_21667->v, SITE(24637))) - 1.0);
for (; (i_21679 >= 0.0); (i_21679 = (i_21679 - 1.0))) {
(void)({ const Value t38521 = c2_19935->v; ({ const Value t38522[] = {({ Value t38525 = element(({ Value t38523 = l_21667->v; element(t38523, i_21679); }), 0.0); f2365(t38525, f2265(element(({ Value t38524 = l_21667->v; element(t38524, i_21679); }), 0.0), world_19937), carX_19966, s2_19958, f3_19956, dz_19948); }), Value(({ Value t38530 = ({ const Value t38526 = world_19937; ({ const Value t38527[] = {element(({ Value t38528 = l_21667->v; element(t38528, i_21679); }), 0.0)}; invoke(t38526, NM(42), SITE(24638), t38527, uint32_t(1)); }); }); f2366(t38530, f2265(element(({ Value t38529 = l_21667->v; element(t38529, i_21679); }), 0.0), world_19937), yh_19968, H0_19965, f3_19956, dz_19948); }))}; invoke(t38521, NM(192), SITE(24639), t38522, uint32_t(2)); }); });
} }
(void)({ const Value t38531 = c2_19935->v; invoke(t38531, NM(191), SITE(24640), nullptr, uint32_t(0)); });
(void)({ Value t38534 = c2_19935->v; ({ const Value t38533 = ({ const Value t38532[] = {low9_21666}; call(G.css2_1915, undefined, t38532, uint32_t(1)); }); set(t38534, NM(27), t38533, SITE(24641)); t38533; }); });
(void)({ const Value t38535 = c2_19935->v; invoke(t38535, NM(188), SITE(24642), nullptr, uint32_t(0)); });
(void)({ const Value t38536 = c2_19935->v; invoke(t38536, NM(186), SITE(24643), nullptr, uint32_t(0)); });
for (Walk t38537(l_21667->v); t38537.next();) { const Value t38538 = listOf(t38537.now()); Value X_21680 = element(t38538, 0.0); Value h5_21681 = element(t38538, 1.0);
(void)({ const Value t38539 = c2_19935->v; ({ const Value t38540[] = {f2365(X_21680, f2265(X_21680, world_19937), carX_19966, s2_19958, f3_19956, dz_19948), Value(({ Value t38543 = add(({ const Value t38541 = world_19937; ({ const Value t38542[] = {X_21680}; invoke(t38541, NM(42), SITE(24644), t38542, uint32_t(1)); }); }), h5_21681); f2366(t38543, f2265(X_21680, world_19937), yh_19968, H0_19965, f3_19956, dz_19948); }))}; invoke(t38539, NM(192), SITE(24645), t38540, uint32_t(2)); }); });
}
(void)({ Value t38546 = c2_19935->v; ({ const Value t38545 = ({ const Value t38544[] = {up6_21665}; call(G.css2_1915, undefined, t38544, uint32_t(1)); }); set(t38546, NM(185), t38545, SITE(24646)); t38545; }); });
(void)({ const double t38547 = Jmax(1.6, (0.16 * m3_21661)); set(c2_19935->v, NM(189), Value(t38547), SITE(24647)); t38547; });
(void)({ const Value t38548 = c2_19935->v; invoke(t38548, NM(190), SITE(24648), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38549 = l_21667->v; ({ const Value t38550[] = {Value(function(w2272, "", 1, {}, 2))}; invoke(t38549, NM(56), SITE(24649), t38550, uint32_t(1)); }); }))) {
{
(void)({ const Value t38551 = c2_19935->v; invoke(t38551, NM(186), SITE(24650), nullptr, uint32_t(0)); });
for (Walk t38552(listed({Value(0.3), Value(0.55), Value(0.8)})); t38552.next();) { Value e_21683 = t38552.now();
{
bool pen7_21684 = false;
for (Walk t38553(l_21667->v); t38553.next();) { const Value t38554 = listOf(t38553.now()); Value X_21685 = element(t38554, 0.0); Value h5_21686 = element(t38554, 1.0);
{
if (less(h5_21686, Value(0.9), 0)) {
{
(void)(pen7_21684 = false);
continue;
}
}
Value x_21687 = f2365(X_21685, z_21659, carX_19966, s2_19958, f3_19956, dz_19948); double y_21688 = f2366(({ Value t38560 = ({ Value t38557 = ({ const Value t38555 = world_19937; ({ const Value t38556[] = {X_21685}; invoke(t38555, NM(42), SITE(24651), t38556, uint32_t(1)); }); }); add(t38557, Value((num(h5_21686) * num(e_21683)))); }); add(t38560, Value((0.05 * num(({ const Value t38558[] = {get(world_19937, NM(144), SITE(24652)), Value(834.0), Value(({ double t38559 = (num(X_21685) / 9.0); (t38559 + (num(e_21683) * 9.0)); }))}; call(G.noise_261, undefined, t38558, uint32_t(3)); }))))); }), z_21659, yh_19968, H0_19965, f3_19956, dz_19948);
if (pen7_21684) { (void)({ const Value t38561 = c2_19935->v; ({ const Value t38562[] = {x_21687, Value(y_21688)}; invoke(t38561, NM(192), SITE(24653), t38562, uint32_t(2)); }); });
 } else { (void)({ const Value t38563 = c2_19935->v; ({ const Value t38564[] = {x_21687, Value(y_21688)}; invoke(t38563, NM(193), SITE(24654), t38564, uint32_t(2)); }); });
 }
(void)(pen7_21684 = true);
}
}
}
}
(void)({ Value t38568 = c2_19935->v; ({ const Value t38567 = ({ const Value t38565[] = {({ const Value t38566[] = {low9_21666, get(L3_19992->v, NM(79), SITE(24655)), Value(0.35)}; call(G.mixc2_1916, undefined, t38566, uint32_t(3)); }), Value(0.5)}; call(G.css2_1915, undefined, t38565, uint32_t(2)); }); set(t38568, NM(185), t38567, SITE(24656)); t38567; }); });
(void)({ const double t38569 = 0.7; set(c2_19935->v, NM(189), Value(t38569), SITE(24657)); t38569; });
(void)({ const Value t38570 = c2_19935->v; invoke(t38570, NM(190), SITE(24658), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_21667->v = Value(array()));
return undefined;
}
// function 62580
Value w2362(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19937 = c.fn->held_()[1]; const Value q2_22152 = c.fn->held_()[2]; const Value A4_22303 = c.fn->held_()[3]; const Value B14_22304 = c.fn->held_()[4]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_22170 = num(c.fn->held_()[6]); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_22171 = num(c.fn->held_()[8]); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22332 = c[0]; Value i_22333 = c[1]; 
return ({ const Value t40304 = c2_19935->v; const Value t40305 = element(t40304, (truthy(i_22333) ? TX(134) : TX(135))); ({ Arr* t40306 = array(1); spread(t40306, f2360(X_22332, Value(f2359(X_22332, world_19937, q2_22152, A4_22303, B14_22304)), PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); const Value t40306r = call(t40305, t40304, t40306->a, uint32_t(t40306->n)); keep(t40306); t40306r; }); });
}
// function 62589
Value w2363(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19937 = c.fn->held_()[1]; const Value q2_22152 = c.fn->held_()[2]; const Value A4_22303 = c.fn->held_()[3]; const Value B14_22304 = c.fn->held_()[4]; Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_22170 = num(c.fn->held_()[6]); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_22171 = num(c.fn->held_()[8]); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22337 = c[0]; Value i_22338 = c[1]; 
return ({ const Value t40307 = c2_19935->v; const Value t40308 = element(t40307, (truthy(({ const Value t40309 = i_22338; !truthy(t40309) ? t40309 : Value((f2359(X_22337, world_19937, q2_22152, A4_22303, B14_22304) > 0.0)); })) ? TX(134) : TX(135))); ({ Arr* t40310 = array(1); spread(t40310, f2360(X_22337, Value(f2359(X_22337, world_19937, q2_22152, A4_22303, B14_22304)), PX_19971, z_22170, PY_19972, m3_22171, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, yh_19968, H0_19965)); const Value t40310r = call(t40308, t40307, t40310->a, uint32_t(t40310->n)); keep(t40310); t40310r; }); });
}
// kit5 58374
Value f2388(Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* c2_19935, Value box10_19936, Box* right_19970, Value world_19937, Box* land2_19953, Box* s2_19958, Box* v_19945, Box* vel_19944, Box* f3_19956, Box* k_19955, Box* dz_19948, Box* PX_19971, Box* PY_19972, Box* H0_19965, Box* yh_19968, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* L3_19992, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
return ({ Value t40355 = kit__20042->v; if (!truthy(t40355)) { t40355 = made(SHAPE(435), {Value(!!truthy(get(st4_19938, NM(1382), SITE(25717)))), keep4_20046->v, big4_20039->v, turn6_19952->v, sunX_19977->v, view10_19973->v, along3_20153->v, inTunnel_20052->v, Value(G.STEP7_1985), c2_19935->v, box10_19936, right_19970->v, world_19937, land2_19953->v, st4_19938, s2_19958->v, v_19945->v, vel_19944->v, f3_19956->v, k_19955->v, dz_19948->v, PX_19971->v, PY_19972->v, H0_19965->v, yh_19968->v, bot_19969->v, X02_20070->v, X12_20071->v, L3_19992->v, line9_20031->v, pale2_20030->v, white2_19986->v, here3_19963->v, here__19990->v, time_19950->v, sky2_19974->v, lamps3_20005->v, lampK_20002->v, Value(true), glare2_20009->v, thick_20011->v, win3_20014->v, hour_20010->v, dew_20038->v, doy_19981->v, sunEl_19975->v, bare6_19983->v, autumn2_19982->v, snow2_19984->v, ra_19987->v, rb_19988->v, rt_19989->v, RG_19949->v, now4_20017->v, own9_19943->v, len2_19954->v, water5_20051->v, seaNow_20060->v, FARS2_20065->v, motor_20066->v, G.css2_1915, G.mixc2_1916, G.hex3_1914, G.F_31, tone3_20035->v, across3_20111->v, airy2_20033->v, frost_20025->v, dry6_20026->v, ground5_20028->v, rock3_20029->v, smear_20036->v, ({ const Value t40356[] = {line9_20031->v, Value(0.7)}; call(G.css2_1915, undefined, t40356, uint32_t(2)); }), ride6_20190->v, veh_20192->v, folk3_20146->v, lives_20142->v, herd_20150->v, animal_20148->v, stroll2_20147->v, looks_20145->v, dust2_20151->v, blinkOn_20152->v, headlamp_20194->v, near13_20079->v, clearOf_20086->v, world_19937, G.hash_260, G.noise_261, G.clamp4_256, G.mix3_257, G.ease_259, G.SHAPES2_2021, G.poly_2031, G.bird_6599, G.beast_6597, G.person_6598, G.sketch_6578, G.WARM10_1990, G.WHITE9_1991, G.LAMP4_1993, G.RED8_1992, G.BLACK7_1994}); kit__20042->v = t40355; } t40355; });
}
// rimFrom 58899
Value f2430(Value wet7_22558, double N8_22559, Value edge6_22560, Value RIM3_20099) { Globals& G = *now_; 
double P17_22561 = 70.0; double E2_22562 = (N8_22559 + P17_22561); Value G17_22563 = ({ const Value t40612 = G.drawRoad_6752; Value t40611 = get(t40612, NM(335), SITE(25892)); if (!truthy(t40611)) { t40611 = ({ const Value t40613[] = {Value(900.0)}; construct(global(NM(544), SITE(25894)), t40613, uint32_t(1)); }); set(t40612, NM(335), t40611, SITE(25893)); } t40611; });
{ double i_22565 = (-P17_22561);
for (; (i_22565 < E2_22562); (i_22565 = (i_22565 + 1.0))) {
{
if (truthy(({ const Value t40615[] = {Value(i_22565)}; call(wet7_22558, undefined, t40615, uint32_t(1)); }))) {
{
(void)({ const double t40616 = (-1.0); put(G17_22563, Value((i_22565 + P17_22561)), Value(t40616)); t40616; });
continue;
}
}
double q2_22566 = i_22565;
while ((((q2_22566 + 1.0) < E2_22562) && !truthy(({ const Value t40617[] = {Value((q2_22566 + 1.0))}; call(wet7_22558, undefined, t40617, uint32_t(1)); })))) {
(q2_22566 = (q2_22566 + 1.0));
}
double wide4_22567 = ({ double t40622 = ({ double t40620 = ({ double t40618 = q2_22566; (t40618 - i_22565); }); (t40620 + ((i_22565 > (-P17_22561)) ? (1.0 - num(({ const Value t40619[] = {Value((i_22565 - 1.0)), Value((-1.0))}; call(edge6_22560, undefined, t40619, uint32_t(2)); }))) : 9.0)); }); (t40622 + ((q2_22566 < (E2_22562 - 1.0)) ? (1.0 - num(({ const Value t40621[] = {Value((q2_22566 + 1.0)), Value(1.0)}; call(edge6_22560, undefined, t40621, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t40623 = G17_22563; ({ const Value t40624[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_22567 / 8.0))))), Value((i_22565 + P17_22561)), Value(((q2_22566 + P17_22561) + 1.0))}; invoke(t40623, NM(188), SITE(25895), t40624, uint32_t(3)); }); });
(void)(i_22565 = q2_22566);
}
} }
Value d_22564 = Value(1000000000.0);
{ double i_22568 = (-P17_22561);
for (; (i_22568 < N8_22559); (i_22568 = (i_22568 + 1.0))) {
{
Value g_22569 = element(G17_22563, (i_22568 + P17_22561));
(void)(d_22564 = (less(g_22569, Value(0.0), 3) ? Value(Jmin(num(add(d_22564, Value(1.0))), num(g_22569))) : ({ Value t40627 = d_22564; add(t40627, (((i_22568 > (-P17_22561)) && less(element(G17_22563, ((i_22568 + P17_22561) - 1.0)), Value(0.0), 3)) ? ({ const Value t40626[] = {Value(i_22568), Value(1.0)}; call(edge6_22560, undefined, t40626, uint32_t(2)); }) : Value(1.0))); })));
if ((i_22568 >= 0.0)) {
(void)({ double t40629 = i_22568; ({ const Value t40628 = d_22564; put(RIM3_20099, Value(t40629), t40628); t40628; }); });
}
}
} }
(void)(d_22564 = Value(1000000000.0));
{ double i_22570 = (E2_22562 - 1.0);
for (; (i_22570 >= 0.0); (i_22570 = (i_22570 - 1.0))) {
{
Value g_22571 = element(G17_22563, (i_22570 + P17_22561));
(void)(d_22564 = (less(g_22571, Value(0.0), 3) ? Value(Jmin(num(add(d_22564, Value(1.0))), num(g_22571))) : ({ Value t40632 = d_22564; add(t40632, (((i_22570 < (E2_22562 - 1.0)) && less(element(G17_22563, ((i_22570 + P17_22561) + 1.0)), Value(0.0), 3)) ? ({ const Value t40631[] = {Value(i_22570), Value((-1.0))}; call(edge6_22560, undefined, t40631, uint32_t(2)); }) : Value(1.0))); })));
if (((i_22570 < N8_22559) && ({ Value t40633 = d_22564; less(t40633, element(RIM3_20099, i_22570), 0); }))) {
(void)({ double t40635 = i_22570; ({ const Value t40634 = d_22564; put(RIM3_20099, Value(t40635), t40634); t40634; }); });
}
}
} }
return undefined;
}
// function 62792
Value w2499(const Call& c) { (void)c;     Value q2_22968 = c[0]; 
return get(q2_22968, NM(65), SITE(26327));
}
// function 62794
Value w2501(const Call& c) { (void)c;   const Value q2_22971 = c.fn->held_()[0]; const double own9_22923 = num(c.fn->held_()[1]); const double past_22924 = num(c.fn->held_()[2]); const double per_22912 = num(c.fn->held_()[3]);  Value o_22972 = c[0]; 
return Value(((equal(o_22972, q2_22971) || !truthy(({ Value t41169; t41169 = ({ const Value t41170 = get(o_22972, NM(160), SITE(26330)); if (t41170.none()) goto L41168; get(t41170, NM(81), SITE(26331)); }); L41168: t41169; }))) || !(({ Value t41171 = get(o_22972, NM(78), SITE(26332)); less(t41171, get(q2_22971, NM(78), SITE(26333)), 0); }) ? f2498(o_22972, q2_22971, own9_22923, past_22924, per_22912) : f2498(q2_22971, o_22972, own9_22923, past_22924, per_22912))));
}
// function 65736
Value w2543(const Call& c) { (void)c;   const Value x_23187 = c.fn->held_()[0];  const Value t41620 = listOf(c[0]); Value a2_23189 = element(t41620, 0.0); Value r_23190 = element(t41620, 1.0); 
return listed({Value((num(a2_23189) - num(x_23187))), r_23190});
}
// rough 66019
Value f2553(Value a2_23246, Value i_23247, Value o_23218) { Globals& G = *now_; 
return add(a2_23246, Value((0.016 * (num(({ const Value t41816[] = {get(o_23218, NM(144), SITE(26767)), add(Value(20.0), i_23247)}; call(G.hash_260, undefined, t41816, uint32_t(2)); })) - 0.5))));
}
// h4 67321
Value f2589(double n3_23519, Value sd_23513, double b_23514) { Globals& G = *now_; 
return ({ const Value t42275[] = {sd_23513, Value(1902.0), Value(((b_23514 * 40.0) + n3_23519))}; call(G.hash_260, undefined, t42275, uint32_t(3)); });
}
// bicycle 74010
Value f2764(Value K_24737, double X_24738, Value z_24739, double dir_24740, double roll4_24741, Value load_24742, Value i_24743) { Globals& G = *now_; 
(void)({ const Value t44926 = K_24737; ({ const Value t44927[] = {made(SHAPE(462), {TX(2065), Value(X_24738), Value(dir_24740), Value(4.0), Value(1.8), ({ Value t44928 = listed({TX(1901), TX(2066), TX(2067)}); element(t44928, Jmod(num(i_24743), 3.0)); }), Value(roll4_24741), Value(1.0), Value(true)}), z_24739, get(get(K_24737, NM(157), SITE(28634)), NM(42), SITE(28635))}; invoke(t44926, NM(1515), SITE(28636), t44927, uint32_t(3)); }); });
Value P16_24744 = ({ const Value t44929[] = {K_24737, Value(X_24738), z_24739, get(K_24737, NM(274), SITE(28637)), Value(dir_24740)}; call(G.spot_2449, undefined, t44929, uint32_t(5)); }); Value o_24745 = ({ const Value t44930 = K_24737; ({ const Value t44931[] = {Value(((num(i_24743) * 7.0) + 3.0))}; invoke(t44930, NM(384), SITE(28638), t44931, uint32_t(1)); }); }); Value tint4_24746 = Value(function(w2765, "tint4", 1, {K_24737}, 2));
(void)({ Value t44934 = ({ Obj* t44932 = object(2); copyInto(t44932, o_24745); t44932->put(NM(169), TX(2063)); Value{t44932}; }); f2743(P16_24744, roll4_24741, t44934, tint4_24746, ({ const Value t44933 = load_24742; !truthy(t44933) ? t44933 : Value(function(w2766, "", 1, {K_24737, load_24742}, 2)); })); });
return undefined;
}
// paint_ 75650
Value f2811(Value a3_25063, Value b_25064, Value dX_25039, Value c2_25041, Value X02_25038, Value M7_25037, Value PX_25045, Value A3_25035, Value K_25034, Value css12_25042, Value mixc17_25043, Value base10_25050, Value L3_25044, Value sd_25052, Value PY_25046, Value world_25047) { Globals& G = *now_; 
double n3_25065 = Jmax(2.0, std::ceil(((num(b_25064) - num(a3_25063)) / num(dX_25039))));
(void)({ const Value t45687 = c2_25041; invoke(t45687, NM(186), SITE(29115), nullptr, uint32_t(0)); });
{ double i_25066 = 0.0;
for (; (i_25066 <= n3_25065); (i_25066 = (i_25066 + 1.0))) {
{
Value X_25067 = ({ const Value t45689[] = {a3_25063, b_25064, Value((i_25066 / n3_25065))}; call(G.mix3_257, undefined, t45689, uint32_t(3)); }); double k_25068 = double(i32(num(({ const Value t45690[] = {Value(((num(X_25067) - num(X02_25038)) / num(dX_25039))), Value(0.0), M7_25037}; call(G.clamp4_256, undefined, t45690, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t45691 = c2_25041; ({ const Value t45692[] = {({ const Value t45693[] = {X_25067, element(A3_25035, k_25068)}; call(PX_25045, undefined, t45693, uint32_t(2)); }), f2810(X_25067, element(A3_25035, k_25068), PY_25046, world_25047)}; invoke(t45691, NM(192), SITE(29116), t45692, uint32_t(2)); }); });
}
} }
{ double i_25069 = n3_25065;
for (; (i_25069 >= 0.0); (i_25069 = (i_25069 - 1.0))) {
{
Value X_25070 = ({ const Value t45695[] = {a3_25063, b_25064, Value((i_25069 / n3_25065))}; call(G.mix3_257, undefined, t45695, uint32_t(3)); });
(void)({ const Value t45696 = c2_25041; ({ const Value t45697[] = {({ const Value t45698[] = {X_25070, Value((truthy(get(K_25034, NM(1512), SITE(29117))) ? 24.6 : 24.6))}; call(PX_25045, undefined, t45698, uint32_t(2)); }), f2810(X_25070, Value(24.6), PY_25046, world_25047)}; invoke(t45696, NM(192), SITE(29118), t45697, uint32_t(2)); }); });
}
} }
(void)({ const Value t45699 = c2_25041; invoke(t45699, NM(191), SITE(29119), nullptr, uint32_t(0)); });
(void)({ const Value t45704 = ({ const Value t45700[] = {({ const Value t45701[] = {base10_25050, ({ const Value t45702 = L3_25044; ({ const Value t45703[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t45702, NM(302), SITE(29120), t45703, uint32_t(1)); }); }), Value(0.34)}; call(mixc17_25043, undefined, t45701, uint32_t(3)); })}; call(css12_25042, undefined, t45700, uint32_t(1)); }); set(c2_25041, NM(27), t45704, SITE(29121)); t45704; });
(void)({ const Value t45705 = c2_25041; invoke(t45705, NM(188), SITE(29122), nullptr, uint32_t(0)); });
for (Walk t45706(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t45706.next();) { Value z_25071 = t45706.now();
{
(void)({ const Value t45707 = c2_25041; invoke(t45707, NM(186), SITE(29123), nullptr, uint32_t(0)); });
{ double i_25072 = 0.0;
for (; (i_25072 <= n3_25065); (i_25072 = (i_25072 + 1.0))) {
{
Value X_25073 = ({ const Value t45709[] = {a3_25063, b_25064, Value((i_25072 / n3_25065))}; call(G.mix3_257, undefined, t45709, uint32_t(3)); });
(void)({ const Value t45710 = c2_25041; ({ const Value t45711[] = {({ const Value t45712[] = {X_25073, add(z_25071, Value((0.25 * num(({ const Value t45713[] = {sd_25052, Value(1830.0), Value((num(X_25073) / 40.0))}; call(G.noise_261, undefined, t45713, uint32_t(3)); })))))}; call(PX_25045, undefined, t45712, uint32_t(2)); }), f2810(X_25073, z_25071, PY_25046, world_25047)}; invoke(t45710, NM(192), SITE(29124), t45711, uint32_t(2)); }); });
}
} }
(void)({ const Value t45716 = ({ const Value t45714[] = {({ const Value t45715[] = {base10_25050, G.BLACK9_2445, Value(0.3)}; call(mixc17_25043, undefined, t45715, uint32_t(3)); }), Value(0.3)}; call(css12_25042, undefined, t45714, uint32_t(2)); }); set(c2_25041, NM(185), t45716, SITE(29125)); t45716; });
(void)({ const double t45717 = (less(z_25071, Value(30.0), 0) ? 5.0 : 3.5); set(c2_25041, NM(189), Value(t45717), SITE(29126)); t45717; });
(void)({ const Value t45718 = c2_25041; invoke(t45718, NM(190), SITE(29127), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_25034, NM(403), SITE(29128))) * 8.0) < 9.0)) {
{
(void)({ const Value t45721 = ({ const Value t45719[] = {({ const Value t45720[] = {base10_25050, G.WHITE11_2443, Value(0.35)}; call(mixc17_25043, undefined, t45720, uint32_t(3)); }), Value(0.5)}; call(css12_25042, undefined, t45719, uint32_t(2)); }); set(c2_25041, NM(27), t45721, SITE(29129)); t45721; });
{ double X_25074 = (std::ceil((num(a3_25063) / 1.5)) * 1.5);
for (; less(Value(X_25074), b_25064, 0); (void)(X_25074 = (X_25074 + 1.5))) {
{
Value h4_25075 = ({ const Value t45723[] = {sd_25052, Value(1831.0), Value(Jround((X_25074 / 1.5)))}; call(G.hash_260, undefined, t45723, uint32_t(3)); }); double z_25076 = (25.0 + (11.0 * num(h4_25075)));
(void)({ const Value t45724 = c2_25041; ({ const Value t45725[] = {({ const Value t45726[] = {Value(X_25074), Value(z_25076)}; call(PX_25045, undefined, t45726, uint32_t(2)); }), Value((num(f2810(Value(X_25074), Value(z_25076), PY_25046, world_25047)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t45724, NM(46), SITE(29130), t45725, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 76432
Value w2838(const Call& c) { (void)c;     Value v_25287 = c[0]; 
return Value((num(v_25287) * 0.8));
}
// function 77021
Value w2866(const Call& c) { (void)c;   const Value c2_25418 = c.fn->held_()[0];  Value p_25441 = c[0]; Value i_25442 = c[1]; 
return ({ const Value t46421 = c2_25418; const Value t46422 = element(t46421, (truthy(i_25442) ? TX(134) : TX(135))); ({ const Value t46423[] = {element(p_25441, 0.0), element(p_25441, 1.0)}; call(t46422, t46421, t46423, uint32_t(2)); }); });
}
// function 79572
Value w2960(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26276 = num(c.fn->held_()[0]); const double b_26277 = num(c.fn->held_()[1]); const double h4_26278 = num(c.fn->held_()[2]);  Value __26282 = c[0]; Value e_26283 = c[1]; 
return listed({listed({({ const Value t48281[] = {Value(a2_26276), Value(b_26277), Value((num(add(e_26283, Value(1.0))) / 9.0))}; call(G.mix3_257, undefined, t48281, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t48282[] = {Value(a2_26276), Value(b_26277), Value((num(add(e_26283, Value(1.0))) / 9.0))}; call(G.mix3_257, undefined, t48282, uint32_t(3)); }), Value((h4_26278 + 0.1))})});
}
// thing2 93175
Value f3238(Value k_28742, Value X_28743, Value z_28744, Value w_28745, Value h4_28746, Value sd_28747, Value draw4_28748, Value seen2_28723, Value K_28713, Value Q6_28714) { Globals& G = *now_; 
if (f3235(X_28743, z_28744, w_28745, K_28713, Q6_28714)) {
(void)({ const Value t53683[] = {K_28713, glue({k_28742, TX(50), w_28745, TX(50), h4_28746, TX(50), sd_28747}), Value((num(w_28745) * 1.5)), Value((-0.3)), Value(((num(h4_28746) * 1.25) + 1.0)), ({ const Value t53684 = K_28713; ({ const Value t53685[] = {X_28743, z_28744}; invoke(t53684, NM(328), SITE(33787), t53685, uint32_t(2)); }); }), ({ const Value t53686 = K_28713; ({ const Value t53687[] = {add(({ const Value t53688 = Q6_28714; ({ const Value t53689[] = {X_28743}; invoke(t53688, NM(397), SITE(33788), t53689, uint32_t(1)); }); }), Value(0.3)), z_28744}; invoke(t53686, NM(329), SITE(33789), t53687, uint32_t(2)); }); }), Value(({ Value t53690 = get(K_28713, NM(208), SITE(33790)); (num(t53690) / num(add(z_28744, get(K_28713, NM(319), SITE(33791))))); })), Value(function(w3239, "", 1, {draw4_28748, w_28745, h4_28746, sd_28747}, 2))}; call(G.lay_6923, undefined, t53683, uint32_t(9)); });
}
return undefined;
}
Value w3238(const Call& c) { (void)c; const Value seen2_28723 = c.fn->held_()[0]; const Value K_28713 = c.fn->held_()[1]; const Value Q6_28714 = c.fn->held_()[2]; return Value(f3238(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_28723, K_28713, Q6_28714)); }
// y 93549
Value f3296(double X_29002, double h4_29003, Value K_28988, Value Q6_28989, double z_28991) { 
return ({ const Value t54371 = K_28988; ({ const Value t54372[] = {add(({ const Value t54373 = Q6_28989; ({ const Value t54374[] = {Value(X_29002)}; invoke(t54373, NM(397), SITE(34127), t54374, uint32_t(1)); }); }), Value(h4_29003)), Value(z_28991)}; invoke(t54371, NM(329), SITE(34128), t54372, uint32_t(2)); }); });
}
// hauliers 93586
Value f3298(Value K_29012, Value Q6_29013, double z_29014, double d_29015, double v_29016, double G17_29017) { Globals& G = *now_; 
double off3_29018 = ((d_29015 * v_29016) * num(get(K_29012, NM(161), SITE(34131)))); const Value t54380 = listOf(({ const Value t54379[] = {K_29012, Value(z_29014), Value(9.0)}; call(G.span3_3038, undefined, t54379, uint32_t(3)); })); Value x02_29019 = element(t54380, 0.0); Value x12_29020 = element(t54380, 1.0);
if (truthy(get(K_29012, NM(1634), SITE(34132)))) {
{
{ double i_29021 = std::floor((num(x02_29019) / G17_29017));
for (; ({ double t54382 = i_29021; (t54382 <= std::ceil((num(x12_29020) / G17_29017))); }); (i_29021 = (i_29021 + 1.0))) {
if (((less(({ const Value t54383[] = {Value(double(i32(num(add(get(Q6_29013, NM(144), SITE(34133)), Value(z_29014)))) | i32(0.0))), Value(7391.0), Value(i_29021)}; call(G.hash_260, undefined, t54383, uint32_t(3)); }), Value(0.62), 0) && ({ double t54386 = (i_29021 * G17_29017); less(Value(t54386), add(({ const Value t54384 = Q6_29013; ({ const Value t54385[] = {Value(z_29014)}; invoke(t54384, NM(134), SITE(34134), t54385, uint32_t(1)); }); }), Value(20.0)), 1); })) && ({ double t54389 = (i_29021 * G17_29017); (t54389 < (num(({ const Value t54387 = Q6_29013; ({ const Value t54388[] = {Value(z_29014)}; invoke(t54387, NM(135), SITE(34135), t54388, uint32_t(1)); }); })) - 20.0)); }))) {
(void)({ const Value t54390[] = {K_29012, Q6_29013, add(TX(2236), Value(d_29015)), Value(function(w3299, "", 2, {Value(z_29014), Value(d_29015)}, 2)), Value((i_29021 * G17_29017)), Value(z_29014), Value(0.0), Value(14.0), Value(7.0)}; call(G.still5_3071, undefined, t54390, uint32_t(9)); });
}
} }
return undefined;
}
}
{ double i_29024 = (std::floor(((num(x02_29019) - off3_29018) / G17_29017)) - 1.0);
for (; ({ double t54392 = i_29024; (t54392 <= std::ceil(((num(x12_29020) - off3_29018) / G17_29017))); }); (i_29024 = (i_29024 + 1.0))) {
{
if (less(({ const Value t54393[] = {Value(double(i32(num(add(get(Q6_29013, NM(144), SITE(34136)), Value(z_29014)))) | i32(0.0))), Value(7391.0), Value(i_29024)}; call(G.hash_260, undefined, t54393, uint32_t(3)); }), Value(0.62), 1)) {
continue;
}
double X_29025 = ((i_29024 * G17_29017) + off3_29018);
if ((less(Value(X_29025), add(({ const Value t54394 = Q6_29013; ({ const Value t54395[] = {Value(z_29014)}; invoke(t54394, NM(134), SITE(34137), t54395, uint32_t(1)); }); }), Value(20.0)), 0) || (X_29025 > (num(({ const Value t54396 = Q6_29013; ({ const Value t54397[] = {Value(z_29014)}; invoke(t54396, NM(135), SITE(34138), t54397, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
double m3_29026 = ({ Value t54398 = get(K_29012, NM(208), SITE(34139)); (num(t54398) / num(add(Value(z_29014), get(K_29012, NM(319), SITE(34140))))); }); Value P16_29027 = ({ const Value t54399[] = {K_29012, ({ const Value t54400 = K_29012; ({ const Value t54401[] = {Value(X_29025), Value(z_29014)}; invoke(t54400, NM(328), SITE(34141), t54401, uint32_t(2)); }); }), ({ const Value t54402 = K_29012; ({ const Value t54403[] = {add(({ const Value t54404 = Q6_29013; ({ const Value t54405[] = {Value(X_29025)}; invoke(t54404, NM(397), SITE(34142), t54405, uint32_t(1)); }); }), Value(0.3)), Value(z_29014)}; invoke(t54402, NM(329), SITE(34143), t54403, uint32_t(2)); }); }), Value(m3_29026), ({ const Value t54406 = K_29012; ({ const Value t54407[] = {get(K_29012, NM(49), SITE(34144)), Value(0.7)}; invoke(t54406, NM(268), SITE(34145), t54407, uint32_t(2)); }); }), Value(d_29015)}; call(G.pen5_2532, undefined, t54399, uint32_t(6)); }); double roll4_29029 = ((X_29025 / 1.05) * d_29015);
(void)({ Value t54411 = get(K_29012, NM(167), SITE(34147)); ({ const Value t54410 = ({ const Value t54408 = K_29012; ({ const Value t54409[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t54408, NM(268), SITE(34146), t54409, uint32_t(2)); }); }); set(t54411, NM(27), t54410, SITE(34148)); t54410; }); });
(void)({ const Value t54412 = get(K_29012, NM(167), SITE(34149)); invoke(t54412, NM(186), SITE(34150), nullptr, uint32_t(0)); });
(void)({ const Value t54413 = get(K_29012, NM(167), SITE(34151)); ({ const Value t54414[] = {({ const Value t54415 = P16_29027; ({ const Value t54416[] = {Value(0.0)}; invoke(t54415, NM(122), SITE(34152), t54416, uint32_t(1)); }); }), ({ const Value t54417 = P16_29027; ({ const Value t54418[] = {Value(0.0)}; invoke(t54417, NM(276), SITE(34153), t54418, uint32_t(1)); }); }), Value((5.0 * m3_29026)), Value((0.35 * m3_29026)), Value(0.0), Value(0.0), Value(G.TAU48_3034)}; invoke(t54413, NM(187), SITE(34154), t54414, uint32_t(7)); }); });
(void)({ const Value t54419 = get(K_29012, NM(167), SITE(34155)); invoke(t54419, NM(188), SITE(34156), nullptr, uint32_t(0)); });
(void)({ const Value t54420 = P16_29027; ({ const Value t54421[] = {listed({listed({Value((-4.6)), Value(2.0)}), listed({Value((-5.2)), Value(4.2)}), listed({Value(1.5), Value(4.9)}), listed({Value(2.9), Value(4.9)}), listed({Value(2.9), Value(4.5)}), listed({Value(1.3), Value(4.1)}), listed({Value(0.9), Value(2.0)})}), f3300(listed({Value(222.0), Value(162.0), Value(48.0)}), K_29012)}; invoke(t54420, NM(280), SITE(34157), t54421, uint32_t(2)); }); });
(void)({ const Value t54422 = P16_29027; ({ const Value t54423[] = {listed({listed({Value((-4.8)), Value(4.2)}), listed({Value((-3.4)), Value(5.6), Value((-1.6)), Value(5.5)}), listed({Value(0.4), Value(5.6), Value(1.2), Value(4.7)})}), f3300(listed({Value(134.0), Value(122.0), Value(114.0)}), K_29012)}; invoke(t54422, NM(518), SITE(34158), t54423, uint32_t(2)); }); });
(void)({ const Value t54424 = P16_29027; ({ const Value t54425[] = {Value((-4.4)), Value(1.3), Value(8.9), Value(0.7), f3300(listed({Value(60.0), Value(64.0), Value(70.0)}), K_29012), Value(true)}; invoke(t54424, NM(84), SITE(34159), t54425, uint32_t(6)); }); });
(void)({ const Value t54426 = P16_29027; ({ const Value t54427[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(3.7)}), listed({Value(3.4), Value(3.7)}), listed({Value(4.0), Value(2.7)}), listed({Value(4.6), Value(2.5)}), listed({Value(4.6), Value(1.3)})}), f3300(listed({Value(222.0), Value(162.0), Value(48.0)}), K_29012)}; invoke(t54426, NM(280), SITE(34160), t54427, uint32_t(2)); }); });
(void)({ const Value t54428 = P16_29027; ({ const Value t54429[] = {listed({listed({Value(1.9), Value(2.6)}), listed({Value(1.9), Value(3.5)}), listed({Value(3.2), Value(3.5)}), listed({Value(3.6), Value(2.6)})}), ({ const Value t54430 = K_29012; ({ const Value t54431[] = {listed({Value(150.0), Value(190.0), Value(206.0)}), Value(0.85)}; invoke(t54430, NM(268), SITE(34161), t54431, uint32_t(2)); }); })}; invoke(t54428, NM(280), SITE(34162), t54429, uint32_t(2)); }); });
(void)({ const Value t54432 = P16_29027; ({ const Value t54433[] = {Value(2.3), Value(2.6), Value(0.5), Value(0.28), f3300(listed({Value(214.0), Value(120.0), Value(50.0)}), K_29012), Value(true)}; invoke(t54432, NM(84), SITE(34163), t54433, uint32_t(6)); }); });
(void)({ const Value t54434 = P16_29027; ({ const Value t54435[] = {Value(2.56), Value(3.0), Value(0.15), f3300(listed({Value(188.0), Value(146.0), Value(112.0)}), K_29012), Value(true)}; invoke(t54434, NM(267), SITE(34164), t54435, uint32_t(5)); }); });
(void)({ const Value t54436 = P16_29027; ({ const Value t54437[] = {listed({listed({Value(2.36), Value(3.03)}), listed({Value(2.4), Value(3.2)}), listed({Value(2.54), Value(3.26)}), listed({Value(2.7), Value(3.2)}), listed({Value(2.8), Value(3.03)})}), f3300(listed({Value(232.0), Value(210.0), Value(70.0)}), K_29012), Value(true)}; invoke(t54436, NM(280), SITE(34165), t54437, uint32_t(3)); }); });
for (Walk t54438(listed({Value((-3.1)), Value(2.9)})); t54438.next();) { Value x_29031 = t54438.now();
{
(void)({ const Value t54439 = P16_29027; ({ const Value t54440[] = {x_29031, Value(1.05), Value(1.05), f3300(listed({Value(34.0), Value(36.0), Value(40.0)}), K_29012), Value(true)}; invoke(t54439, NM(267), SITE(34166), t54440, uint32_t(5)); }); });
(void)({ const Value t54441 = P16_29027; ({ const Value t54442[] = {x_29031, Value(1.05), Value(0.5), f3300(listed({Value(170.0), Value(150.0), Value(90.0)}), K_29012), Value(true)}; invoke(t54441, NM(267), SITE(34167), t54442, uint32_t(5)); }); });
(void)({ const Value t54443 = P16_29027; ({ const Value t54444[] = {listed({listed({listed({x_29031, Value(1.05)}), listed({add(x_29031, Value((0.45 * std::cos(roll4_29029)))), Value((1.05 - (0.45 * std::sin(roll4_29029))))})})}), f3300(listed({Value(60.0), Value(60.0), Value(60.0)}), K_29012), Value(1.4)}; invoke(t54443, NM(281), SITE(34168), t54444, uint32_t(3)); }); });
}
}
(void)({ const Value t54445[] = {K_29012, ({ const Value t54446 = P16_29027; ({ const Value t54447[] = {Value(4.6)}; invoke(t54446, NM(122), SITE(34169), t54447, uint32_t(1)); }); }), ({ const Value t54448 = P16_29027; ({ const Value t54449[] = {Value(2.0)}; invoke(t54448, NM(276), SITE(34170), t54449, uint32_t(1)); }); }), Value((2.4 * m3_29026)), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.7)}; call(G.glow3_2533, undefined, t54445, uint32_t(6)); });
(void)({ const Value t54450 = TX(2235); set(get(K_29012, NM(167), SITE(34171)), NM(27), t54450, SITE(34172)); t54450; });
(void)({ const Value t54451 = get(K_29012, NM(167), SITE(34173)); ({ const Value t54452[] = {Value((num(({ const Value t54453 = P16_29027; ({ const Value t54454[] = {Value(4.55)}; invoke(t54453, NM(122), SITE(34174), t54454, uint32_t(1)); }); })) - 1.0)), ({ const Value t54455 = P16_29027; ({ const Value t54456[] = {Value(2.15)}; invoke(t54455, NM(276), SITE(34175), t54456, uint32_t(1)); }); }), Value(2.4), Value((0.3 * m3_29026))}; invoke(t54451, NM(46), SITE(34176), t54452, uint32_t(4)); }); });
if ((Jmod((num(get(K_29012, NM(161), SITE(34177))) * 1.2), 1.0) < 0.4)) {
(void)({ const Value t54457[] = {K_29012, ({ const Value t54458 = P16_29027; ({ const Value t54459[] = {Value(2.4)}; invoke(t54458, NM(122), SITE(34178), t54459, uint32_t(1)); }); }), ({ const Value t54460 = P16_29027; ({ const Value t54461[] = {Value(3.9)}; invoke(t54460, NM(276), SITE(34179), t54461, uint32_t(1)); }); }), Value((1.8 * m3_29026)), listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.8)}; call(G.glow3_2533, undefined, t54457, uint32_t(6)); });
}
(void)({ const Value t54462[] = {K_29012, P16_29027, Value((-4.6)), Value(0.5), Value(1.3), Value(m3_29026), Value(i_29024), Value(4.0)}; call(G.dusty_3073, undefined, t54462, uint32_t(8)); });
}
} }
return undefined;
}
// function 94399
Value w3390(const Call& c) { (void)c;   const Value cl_29584 = c.fn->held_()[0];  Value x_29594 = c[0]; Value e_29595 = c[1]; Value y_29596 = c[2]; 
return ({ const Value t55755 = ({ const Value t55754[] = {x_29594, e_29595, y_29596}; call(cl_29584, undefined, t55754, uint32_t(3)); }); ({ const Value t55756[] = {Value(function(w3391, "", 0, {e_29595}, 2))}; invoke(t55755, NM(16), SITE(35029), t55756, uint32_t(1)); }); });
}
// roof 95184
Value f3421(Value K_29956, Value q2_29957, double a2_29958, double b_29959) { Globals& G = *now_; 
const Value t56441 = K_29956; needObject(t56441); Value c2_29960 = get(t56441, NM(167), SITE(35451)); Value f3_29961 = get(t56441, NM(208), SITE(35452)); Value dz_29962 = get(t56441, NM(319), SITE(35453)); Value PX_29963 = get(t56441, NM(328), SITE(35454)); Value PY_29964 = get(t56441, NM(329), SITE(35455)); double m3_29965 = (num(f3_29961) / num(add(G.Z0_3104, dz_29962)));
{ Box* i_29970 = box(Value(std::floor((a2_29958 / G.P12_3112))));
for (bool t56442 = false;; t56442 = true) { if (t56442) { i_29970 = box(i_29970->v); (i_29970->v = Value((num(i_29970->v) + 1.0)));
 } if (!({ Value t56443 = i_29970->v; less(t56443, Value(std::ceil((b_29959 / G.P12_3112))), 2); })) break;
{
double X2_29971 = ({ Value t56444 = add(i_29970->v, Value(0.5)); (num(t56444) * G.P12_3112); });
if ((((X2_29971 - 6.0) < (num(get(q2_29957, NM(134), SITE(35456))) - 1.0)) || less(Value((X2_29971 + 6.0)), add(get(q2_29957, NM(135), SITE(35457)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t56445[] = {K_29956, glue({TX(2281), Value(Jmod((Jmod(num(i_29970->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t56446[] = {Value(X2_29971), G.Z0_3104}; call(PX_29963, undefined, t56446, uint32_t(2)); }), ({ const Value t56447[] = {Value((num(({ Value t56448 = f3422(Value(X2_29971), K_29956); add(t56448, Value(G.H3_3106)); })) - 0.04)), G.Z0_3104}; call(PY_29964, undefined, t56447, uint32_t(2)); }), Value(m3_29965), Value(function(w3423, "", 1, {Value(reinterpret_cast<uint64_t>(i_29970), 0)}, 2))}; call(G.lay_6923, undefined, t56445, uint32_t(9)); });
}
} }
Value X_29967 = ({ Value t56451 = add(get(q2_29957, NM(134), SITE(35458)), Value(52.0)); add(t56451, Value((30.0 * num(({ const Value t56449[] = {({ const Value t56450[] = {q2_29957}; call(G.sum2_3128, undefined, t56450, uint32_t(1)); }), Value(4.0)}; call(G.hash_260, undefined, t56449, uint32_t(2)); }))))); }); Value x_29968 = ({ const Value t56452[] = {X_29967, G.Z0_3104}; call(PX_29963, undefined, t56452, uint32_t(2)); });
if (((less(({ const Value t56453[] = {({ const Value t56454[] = {q2_29957}; call(G.sum2_3128, undefined, t56454, uint32_t(1)); }), Value(5.0)}; call(G.hash_260, undefined, t56453, uint32_t(2)); }), Value(0.7), 0) && less(x_29968, Value((num(get(get(K_29956, NM(84), SITE(35459)), NM(7), SITE(35460))) - 30.0)), 1)) && less(x_29968, add(get(K_29956, NM(332), SITE(35461)), Value(30.0)), 0))) {
{
(void)({ Value t56460 = ({ const Value t56455[] = {add(({ Value t56456 = f3422(X_29967, K_29956); add(t56456, Value(G.H3_3106)); }), Value(1.48)), G.Z0_3104}; call(PY_29964, undefined, t56455, uint32_t(2)); }); f3470(K_29956, x_29968, t56460, m3_29965, made(SHAPE(532), {({ const Value t56457 = K_29956; ({ const Value t56458[] = {G.BLACK17_3109, Value(0.6)}; invoke(t56457, NM(268), SITE(35462), t56458, uint32_t(2)); }); }), add(({ const Value t56459[] = {q2_29957}; call(G.sum2_3128, undefined, t56459, uint32_t(1)); }), Value(3.0)), TX(1129), Value(1.0)})); });
double t_29973 = Jmod((num(get(K_29956, NM(161), SITE(35463))) * 1.7), 5.0);
if ((t_29973 < 1.6)) {
{
double s2_29974 = (0.4 + (0.6 * num(({ const Value t56461[] = {Value(std::floor((num(get(K_29956, NM(161), SITE(35464))) * 24.0))), Value(3.0)}; call(G.hash_260, undefined, t56461, uint32_t(2)); }))));
(void)({ const Value t56462[] = {K_29956, add(x_29968, Value((0.5 * m3_29965))), ({ const Value t56463[] = {add(({ Value t56464 = f3422(X_29967, K_29956); add(t56464, Value(G.H3_3106)); }), Value(1.8)), G.Z0_3104}; call(PY_29964, undefined, t56463, uint32_t(2)); }), Value((1.6 * m3_29965)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_29974))}; call(G.glow3_2533, undefined, t56462, uint32_t(6)); });
}
}
}
}
return undefined;
}
// suit 96457
Value f3470(Value K_30301, Value x_30302, Value y_30303, double m3_30304, Value o_30305) { Globals& G = *now_; if (missing(o_30305)) o_30305 = Value(object()); 
double id_30306 = std::fabs(std::floor(num(({ const Value t57292 = get(o_30305, NM(50), SITE(35910)); truthy(t57292) ? t57292 : Value(0.0); })))); bool she_30307 = less(({ const Value t57293[] = {Value(id_30306), Value(8131.0)}; call(G.hash_260, undefined, t57293, uint32_t(2)); }), Value(0.5), 0); const Value t57296 = listOf(({ Value t57295 = G.PERSON_3199; element(t57295, std::floor((6.0 * num(({ const Value t57294[] = {Value(id_30306), Value(8132.0)}; call(G.hash_260, undefined, t57294, uint32_t(2)); }))))); })); Value hair_30308 = element(t57296, 0.0); Value skin3_30309 = element(t57296, 1.0); Value base10_30310 = made(SHAPE(541), {hair_30308, skin3_30309, Value(she_30307), ({ const Value t57297 = get(o_30305, NM(87), SITE(35911)); truthy(t57297) ? t57297 : Value((she_30307 ? 0.95 : 1.02)); }), Value(((she_30307 && less(({ const Value t57298[] = {Value(id_30306), Value(8133.0)}; call(G.hash_260, undefined, t57298, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_30307 && less(({ const Value t57299[] = {Value(id_30306), Value(8133.0)}; call(G.hash_260, undefined, t57299, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_30307 && less(({ const Value t57300[] = {Value(id_30306), Value(8134.0)}; call(G.hash_260, undefined, t57300, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t57301 = K_30301; needObject(t57301); Value c2_30311 = get(t57301, NM(167), SITE(35912)); Value t_30312 = add(get(K_30301, NM(161), SITE(35913)), Value(Jmod(id_30306, 50.0)));
(void)({ const Value t57302 = c2_30311; invoke(t57302, NM(35), SITE(35914), nullptr, uint32_t(0)); });
if (truthy(get(o_30305, NM(621), SITE(35915)))) {
{
(void)({ const Value t57303 = c2_30311; ({ const Value t57304[] = {x_30302, y_30303}; invoke(t57303, NM(207), SITE(35916), t57304, uint32_t(2)); }); });
(void)({ const Value t57305 = c2_30311; ({ const Value t57306[] = {Value(({ double t57308 = (-num(get(o_30305, NM(621), SITE(35917)))); (t57308 * num(({ const Value t57307 = get(o_30305, NM(152), SITE(35918)); truthy(t57307) ? t57307 : Value(1.0); }))); }))}; invoke(t57305, NM(654), SITE(35919), t57306, uint32_t(1)); }); });
(void)(x_30302 = (y_30303 = Value(0.0)));
}
}
(void)({ Value t57321 = x_30302; double t57322 = ({ Value t57310 = y_30303; (num(t57310) - (num(({ const Value t57309 = get(o_30305, NM(668), SITE(35920)); truthy(t57309) ? t57309 : Value(0.0); })) * m3_30304)); }); f764(c2_30311, t57321, Value(t57322), Value(m3_30304), ({ Obj* t57311 = object(13); copyInto(t57311, base10_30310); copyInto(t57311, f1001(Value(id_30306), base10_30310)); t57311->put(NM(152), ({ const Value t57312 = get(o_30305, NM(152), SITE(35921)); truthy(t57312) ? t57312 : Value(1.0); })); t57311->put(NM(151), ({ const Value t57315 = ({ const Value t57314 = ({ Value t57313 = G.POSE_3200; element(t57313, get(o_30305, NM(151), SITE(35922))); }); truthy(t57314) ? t57314 : get(o_30305, NM(151), SITE(35923)); }); truthy(t57315) ? t57315 : (truthy(Jmod(id_30306, 3.0)) ? TX(87) : TX(1103)); })); t57311->put(NM(149), get(o_30305, NM(429), SITE(35924))); t57311->put(NM(724), get(o_30305, NM(724), SITE(35925))); t57311->put(NM(535), get(o_30305, NM(535), SITE(35926))); t57311->put(NM(245), (truthy(get(o_30305, NM(724), SITE(35929))) ? Value(0.0) : get(get(K_30301, NM(198), SITE(35927)), NM(230), SITE(35928)))); t57311->put(NM(804), (less(get(get(K_30301, NM(198), SITE(35930)), NM(230), SITE(35931)), Value(0.02), 1) ? Value(function(w3471, "", 1, {K_30301}, 2)) : null)); t57311->put(NM(323), ({ const Value t57317 = get(o_30305, NM(318), SITE(35932)); truthy(t57317) ? t57317 : ({ const Value t57316[] = {K_30301}; call(G.tone__3201, undefined, t57316, uint32_t(1)); }); })); t57311->put(NM(49), ({ const Value t57320 = get(o_30305, NM(49), SITE(35933)); truthy(t57320) ? t57320 : ({ const Value t57318 = K_30301; ({ const Value t57319[] = {get(K_30301, NM(49), SITE(35934)), Value(0.8)}; invoke(t57318, NM(268), SITE(35935), t57319, uint32_t(2)); }); }); })); t57311->put(NM(161), t_30312); t57311->put(NM(160), t_30312); Value{t57311}; })); });
(void)({ const Value t57323 = c2_30311; invoke(t57323, NM(40), SITE(35936), nullptr, uint32_t(0)); });
return undefined;
}
// wob 98373
double f3543(Value i_30874, Value sd_30838, Value n3_30821, Value i0_30823, Value dx_30826, Value z_30822) { Globals& G = *now_; 
return (0.35 * num(({ const Value t58450[] = {sd_30838, add(Value(3510.0), n3_30821), Value(({ double t58451 = (num(add(i0_30823, i_30874)) * num(dx_30826)); (t58451 / (30.0 + (num(z_30822) * 0.1))); }))}; call(G.noise_261, undefined, t58450, uint32_t(3)); })));
}
// wood4 98431
Value f3548(double e_30950, Value W_2_30927, Value world_30917) { 
Value v_30951 = ({ const Value t58663 = W_2_30927; ({ const Value t58664[] = {Value(e_30950)}; invoke(t58663, NM(203), SITE(36774), t58664, uint32_t(1)); }); });
if (({ Value t58665 = v_30951; equal(t58665, ({ 0.0; undefined; })); })) {
(void)({ const Value t58666 = W_2_30927; ({ const Value t58667[] = {Value(e_30950), (v_30951 = ({ const Value t58668 = world_30917; ({ const Value t58669[] = {Value((e_30950 * 160.0)), Value(function(w3549, "", 1, {}, 2))}; invoke(t58668, NM(334), SITE(36775), t58669, uint32_t(2)); }); }))}; invoke(t58666, NM(206), SITE(36776), t58667, uint32_t(2)); }); });
}
return v_30951;
}
// half6 98856
Value f3586(double h4_31232) { Globals& G = *now_; 
return ((h4_31232 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_31232 / 145.0)), 1.7)) + 11.0)) : ((h4_31232 < 250.0) ? ({ const Value t59135[] = {Value(9.0), Value(3.6), Value(((h4_31232 - 145.0) / 105.0))}; call(G.mix3_257, undefined, t59135, uint32_t(3)); }) : ({ const Value t59136[] = {Value(2.6), Value(0.8), Value(((h4_31232 - 250.0) / 83.0))}; call(G.mix3_257, undefined, t59136, uint32_t(3)); })));
}
// function 99384
Value w3648(const Call& c) { (void)c;   const Value c2_31584 = c.fn->held_()[0]; const Value PX_31589 = c.fn->held_()[1]; const Value za_31630 = c.fn->held_()[2]; const Value ha_31631 = c.fn->held_()[3]; const Value PY_31590 = c.fn->held_()[4]; const Value world_31588 = c.fn->held_()[5];  Value X_31635 = c[0]; Value i_31636 = c[1]; 
return ({ const Value t60291 = c2_31584; const Value t60292 = element(t60291, (truthy(i_31636) ? TX(134) : TX(135))); ({ const Value t60293[] = {({ const Value t60294[] = {X_31635, ({ const Value t60295[] = {X_31635}; call(za_31630, undefined, t60295, uint32_t(1)); })}; call(PX_31589, undefined, t60294, uint32_t(2)); }), ({ Value t60298 = ({ const Value t60296[] = {X_31635}; call(za_31630, undefined, t60296, uint32_t(1)); }); f3644(X_31635, t60298, ({ const Value t60297[] = {X_31635}; call(ha_31631, undefined, t60297, uint32_t(1)); }), PY_31590, world_31588); })}; call(t60292, t60291, t60293, uint32_t(2)); }); });
}
// r 99468
Value f3657(double n3_31705, double s2_31699) { Globals& G = *now_; 
return ({ const Value t60499[] = {Value(s2_31699), Value(n3_31705), Value(71.0)}; call(G.hash_260, undefined, t60499, uint32_t(3)); });
}
// function 99967
Value w3705(const Call& c) { (void)c;   const double a2_31998 = num(c.fn->held_()[0]); const double w_31999 = num(c.fn->held_()[1]);  Value __32020 = c[0]; Value e_32021 = c[1]; 
return listed({listed({Value(((a2_31998 + 0.5) + ((num(e_32021) * w_31999) * 0.055))), Value(0.0)}), listed({Value(((a2_31998 + 0.62) + ((num(e_32021) * w_31999) * 0.055))), Value(1.0)})});
}
// function 100310
Value w3726(const Call& c) { (void)c;     Value __32193 = c[0]; Value e_32194 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_32194) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_32194) * 3.0))), Value(9.5)})});
}
// farm 100770
Value f3762(Value K_32528, Value P16_32529, double x_32530, Value s2_32531, Value o_32532) { Globals& G = *now_; if (missing(o_32532)) o_32532 = Value(object()); 
Value f3_32533 = ({ const Value t62832[] = {K_32528}; call(G.near6_2529, undefined, t62832, uint32_t(1)); }); Value tile_32535 = ({ const Value t62833[] = {({ Value t62835 = G.TILE5_3356; element(t62835, ({ const Value t62834[] = {s2_32531, Value(3.0)}; call(G.mod2_3315, undefined, t62834, uint32_t(2)); })); })}; call(f3_32533, undefined, t62833, uint32_t(1)); }); Value wood4_32536 = ({ const Value t62836[] = {({ Value t62838 = G.WOOD4_3357; element(t62838, ({ const Value t62837[] = {add(s2_32531, Value(1.0)), Value(3.0)}; call(G.mod2_3315, undefined, t62837, uint32_t(2)); })); })}; call(f3_32533, undefined, t62836, uint32_t(1)); }); double w_32537 = 15.0;
(void)({ const Value t62839 = P16_32529; ({ const Value t62840[] = {Value((x_32530 - (w_32537 / 2.0))), Value(0.0), Value(w_32537), Value(3.4), ({ const Value t62841[] = {G.PLASTER4_3358}; call(f3_32533, undefined, t62841, uint32_t(1)); })}; invoke(t62839, NM(84), SITE(38820), t62840, uint32_t(5)); }); });
(void)({ const Value t62842[] = {K_32528, P16_32529, Value((x_32530 - (w_32537 * 0.44))), Value(0.7), Value((w_32537 * 0.42)), Value(1.9), Value(6.0), s2_32531, wood4_32536}; call(G.shoji_3360, undefined, t62842, uint32_t(9)); });
(void)({ const Value t62843[] = {K_32528, P16_32529, Value((x_32530 + (w_32537 * 0.04))), Value(0.7), Value((w_32537 * 0.26)), Value(1.9), Value(4.0), add(s2_32531, Value(1.0)), wood4_32536}; call(G.shoji_3360, undefined, t62843, uint32_t(9)); });
(void)({ const Value t62844 = P16_32529; ({ const Value t62845[] = {Value((x_32530 + (w_32537 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_32536}; invoke(t62844, NM(84), SITE(38821), t62845, uint32_t(5)); }); });
(void)({ const Value t62846 = P16_32529; ({ const Value t62847[] = {Value((x_32530 - (w_32537 / 2.0))), Value(0.0), Value(w_32537), Value(0.6), wood4_32536, Value(false)}; invoke(t62846, NM(84), SITE(38822), t62847, uint32_t(6)); }); });
(void)({ const Value t62848[] = {K_32528, P16_32529, Value(x_32530), Value(w_32537), Value(3.3), Value(2.2), tile_32535, made(SHAPE(590), {Value(1.3), TX(213), Value(false)})}; call(G.roof2_3270, undefined, t62848, uint32_t(8)); });
(void)({ const Value t62849 = P16_32529; ({ const Value t62850[] = {Value((x_32530 - (w_32537 * 0.27))), Value(4.9), Value((w_32537 * 0.54)), Value(1.7), ({ const Value t62851[] = {G.PLASTER4_3358}; call(f3_32533, undefined, t62851, uint32_t(1)); })}; invoke(t62849, NM(84), SITE(38823), t62850, uint32_t(5)); }); });
(void)({ const Value t62852[] = {K_32528, P16_32529, Value((x_32530 - (w_32537 * 0.22))), Value(5.2), Value((w_32537 * 0.44)), Value(1.1), Value(6.0), add(s2_32531, Value(2.0)), wood4_32536}; call(G.shoji_3360, undefined, t62852, uint32_t(9)); });
(void)({ const Value t62853[] = {K_32528, P16_32529, Value(x_32530), Value((w_32537 * 0.54)), Value(6.5), Value(2.4), tile_32535, made(SHAPE(565), {Value(1.0)})}; call(G.roof2_3270, undefined, t62853, uint32_t(8)); });
(void)({ const Value t62854[] = {K_32528, P16_32529, Value((x_32530 + (w_32537 * 0.72))), Value(6.0), add(s2_32531, Value(1.0))}; call(G.storehouse_3367, undefined, t62854, uint32_t(5)); });
(void)({ const Value t62855 = P16_32529; ({ const Value t62856[] = {Value(((x_32530 - w_32537) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62857[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_32533, undefined, t62857, uint32_t(1)); })}; invoke(t62855, NM(84), SITE(38824), t62856, uint32_t(5)); }); });
(void)({ const Value t62858 = P16_32529; ({ const Value t62859[] = {Value(((x_32530 - w_32537) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62860[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_32533, undefined, t62860, uint32_t(1)); })}; invoke(t62858, NM(84), SITE(38825), t62859, uint32_t(5)); }); });
(void)({ const Value t62861 = P16_32529; ({ const Value t62862[] = {listed({listed({Value(((x_32530 - w_32537) - 3.6)), Value(3.1)}), listed({Value(((x_32530 - w_32537) - 3.0)), Value(4.2)}), listed({Value(((x_32530 - w_32537) + 5.0)), Value(4.4)}), listed({Value(((x_32530 - w_32537) + 5.6)), Value(3.1)})}), ({ const Value t62863[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_32533, undefined, t62863, uint32_t(1)); })}; invoke(t62861, NM(280), SITE(38826), t62862, uint32_t(2)); }); });
(void)({ const Value t62864[] = {K_32528, P16_32529, Value((x_32530 - (w_32537 * 0.56))), Value(4.4), TX(2444), ({ const Value t62865[] = {s2_32531, Value(6.0)}; call(G.mod2_3315, undefined, t62865, uint32_t(2)); })}; call(G.grow2_3302, undefined, t62864, uint32_t(6)); });
(void)({ const Value t62866[] = {K_32528, P16_32529, Value((x_32530 + (w_32537 * 1.24))), Value(5.4), TX(2343), ({ const Value t62867[] = {add(s2_32531, Value(2.0)), Value(6.0)}; call(G.mod2_3315, undefined, t62867, uint32_t(2)); })}; call(G.grow2_3302, undefined, t62866, uint32_t(6)); });
if (truthy(({ const Value t62872 = ({ const bool t62871 = !equal(get(o_32532, NM(1692), SITE(38827)), Value(false)); !t62871 ? Value(t62871) : ({ const Value t62868 = G.WHEN_3254; ({ const Value t62869[] = {({ const Value t62870[] = {K_32528}; call(G.dayOf2_3249, undefined, t62870, uint32_t(1)); })}; invoke(t62868, NM(1692), SITE(38828), t62869, uint32_t(1)); }); }); }); !truthy(t62872) ? t62872 : Value(less(f3763(5.0, s2_32531), Value(0.55), 0)); }))) {
(void)f3764(K_32528, P16_32529, (x_32530 - (w_32537 * 0.8)), 11.0, s2_32531);
}
return undefined;
}
// nearwall 101820
Value f3776(Value K_32628) { Globals& G = *now_; 
if ((!truthy(get(({ Value t63072 = get(K_32628, NM(405), SITE(38927)); element(t63072, get(K_32628, NM(406), SITE(38928))); }), NM(1185), SITE(38929))) && !truthy(get(({ Value t63073 = get(K_32628, NM(405), SITE(38930)); element(t63073, get(K_32628, NM(408), SITE(38931))); }), NM(1185), SITE(38932))))) {
return undefined;
}
Value F7_32629 = ({ const Value t63074[] = {K_32628}; call(G.near6_2529, undefined, t63074, uint32_t(1)); }); double z_32630 = 23.4; const Value t63075 = K_32628; needObject(t63075); Value c2_32631 = get(t63075, NM(167), SITE(38933)); Value PX_32632 = get(t63075, NM(328), SITE(38934)); Value PY_32633 = get(t63075, NM(329), SITE(38935)); Value world_32634 = get(t63075, NM(157), SITE(38936));
for (Walk t63076(({ const Value t63078[] = {K_32628, Value(10.0), Value(function(w3777, "", 1, {K_32628}, 2))}; call(G.runs2_3400, undefined, t63078, uint32_t(3)); })); t63076.next();) { const Value t63077 = listOf(t63076.now()); Value a2_32636 = element(t63077, 0.0); Value b_32637 = element(t63077, 1.0);
{
(void)({ const Value t63079 = c2_32631; invoke(t63079, NM(186), SITE(38937), nullptr, uint32_t(0)); });
{ Value X_32638 = a2_32636;
for (; less(X_32638, b_32637, 2); (void)(X_32638 = add(X_32638, Value(10.0)))) {
(void)({ const Value t63081 = c2_32631; ({ const Value t63082[] = {({ const Value t63083[] = {X_32638, Value(z_32630)}; call(PX_32632, undefined, t63083, uint32_t(2)); }), ({ const Value t63084[] = {add(({ const Value t63085 = world_32634; ({ const Value t63086[] = {X_32638}; invoke(t63085, NM(42), SITE(38938), t63086, uint32_t(1)); }); }), Value(0.62)), Value(z_32630)}; call(PY_32633, undefined, t63084, uint32_t(2)); })}; invoke(t63081, NM(192), SITE(38939), t63082, uint32_t(2)); }); });
} }
(void)({ const Value t63087 = c2_32631; ({ const Value t63088[] = {({ const Value t63089[] = {b_32637, Value(z_32630)}; call(PX_32632, undefined, t63089, uint32_t(2)); }), add(get(K_32628, NM(326), SITE(38940)), Value(6.0))}; invoke(t63087, NM(192), SITE(38941), t63088, uint32_t(2)); }); });
(void)({ const Value t63090 = c2_32631; ({ const Value t63091[] = {({ const Value t63092[] = {a2_32636, Value(z_32630)}; call(PX_32632, undefined, t63092, uint32_t(2)); }), add(get(K_32628, NM(326), SITE(38942)), Value(6.0))}; invoke(t63090, NM(192), SITE(38943), t63091, uint32_t(2)); }); });
(void)({ const Value t63093 = c2_32631; invoke(t63093, NM(191), SITE(38944), nullptr, uint32_t(0)); });
(void)({ const Value t63095 = ({ const Value t63094[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F7_32629, undefined, t63094, uint32_t(1)); }); set(c2_32631, NM(27), t63095, SITE(38945)); t63095; });
(void)({ const Value t63096 = c2_32631; invoke(t63096, NM(188), SITE(38946), nullptr, uint32_t(0)); });
for (Walk t63097(listed({listed({a2_32636, Value((-1.0))}), listed({b_32637, Value(1.0)})})); t63097.next();) { const Value t63098 = listOf(t63097.now()); Value q2_32639 = element(t63098, 0.0); Value d_32640 = element(t63098, 1.0);
if ((less(({ const Value t63099[] = {K_32628, add(q2_32639, Value((6.0 * num(d_32640))))}; call(G.deckAt2_3399, undefined, t63099, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t63100[] = {K_32628, add(q2_32639, Value((6.0 * num(d_32640))))}; call(G.deckAt2_3399, undefined, t63100, uint32_t(2)); })))) {
{
Value h4_32641 = ({ const Value t63101 = world_32634; ({ const Value t63102[] = {q2_32639}; invoke(t63101, NM(42), SITE(38947), t63102, uint32_t(1)); }); });
(void)({ const Value t63103 = c2_32631; invoke(t63103, NM(186), SITE(38948), nullptr, uint32_t(0)); });
(void)({ const Value t63104 = c2_32631; ({ const Value t63105[] = {({ const Value t63106[] = {q2_32639, Value(z_32630)}; call(PX_32632, undefined, t63106, uint32_t(2)); }), ({ const Value t63107[] = {add(h4_32641, Value(0.62)), Value(z_32630)}; call(PY_32633, undefined, t63107, uint32_t(2)); })}; invoke(t63104, NM(193), SITE(38949), t63105, uint32_t(2)); }); });
(void)({ const Value t63108 = c2_32631; ({ const Value t63109[] = {({ const Value t63110[] = {add(q2_32639, Value((1.6 * num(d_32640)))), Value(z_32630)}; call(PX_32632, undefined, t63110, uint32_t(2)); }), ({ const Value t63111[] = {add(h4_32641, Value(0.62)), Value(z_32630)}; call(PY_32633, undefined, t63111, uint32_t(2)); })}; invoke(t63108, NM(192), SITE(38950), t63109, uint32_t(2)); }); });
(void)({ const Value t63112 = c2_32631; ({ const Value t63113[] = {({ const Value t63114[] = {add(q2_32639, Value((13.0 * num(d_32640)))), Value(z_32630)}; call(PX_32632, undefined, t63114, uint32_t(2)); }), ({ const Value t63115[] = {Value((num(h4_32641) - 4.4)), Value(z_32630)}; call(PY_32633, undefined, t63115, uint32_t(2)); })}; invoke(t63112, NM(192), SITE(38951), t63113, uint32_t(2)); }); });
(void)({ const Value t63116 = c2_32631; ({ const Value t63117[] = {({ const Value t63118[] = {q2_32639, Value(z_32630)}; call(PX_32632, undefined, t63118, uint32_t(2)); }), ({ const Value t63119[] = {Value((num(h4_32641) - 4.4)), Value(z_32630)}; call(PY_32633, undefined, t63119, uint32_t(2)); })}; invoke(t63116, NM(192), SITE(38952), t63117, uint32_t(2)); }); });
(void)({ const Value t63120 = c2_32631; invoke(t63120, NM(191), SITE(38953), nullptr, uint32_t(0)); });
(void)({ const Value t63121 = c2_32631; invoke(t63121, NM(188), SITE(38954), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t63122[] = {K_32628, a2_32636, b_32637, Value(z_32630), Value(0.5), Value(0.62), ({ const Value t63123[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F7_32629, undefined, t63123, uint32_t(1)); })}; call(G.band3_3401, undefined, t63122, uint32_t(7)); });
(void)({ const Value t63124[] = {K_32628, a2_32636, b_32637, Value(z_32630), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t63125 = K_32628; ({ const Value t63126[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t63127[] = {get(K_32628, NM(403), SITE(38955))}; call(G.clamp4_256, undefined, t63127, uint32_t(1)); }))))))}; invoke(t63125, NM(268), SITE(38956), t63126, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3402, undefined, t63124, uint32_t(9)); });
}
}
return undefined;
}
// function 105226
Value w3860(const Call& c) { (void)c;   const double X_33415 = num(c.fn->held_()[0]);  Value q2_33433 = c[0]; 
return Value((std::fabs((X_33415 - num(get(q2_33433, NM(78), SITE(39656))))) < 150.0));
}
// step4 105576
double f3922(double q2_33913, Value N8_33859, Value LG_33851, Value X_33867, Value col_33852, Box* j_33874, Value h4_33878) { 
return ((((q2_33913 >= 0.0) && less(Value(q2_33913), N8_33859, 0)) && (std::fabs((num(get(element(LG_33851, q2_33913), NM(78), SITE(40263))) - num(X_33867))) < 1.0)) ? f3921(get(({ Value t65297 = element(col_33852, q2_33913); element(t65297, j_33874->v); }), NM(209), SITE(40262)), h4_33878, Value(0.0)) : 0.0);
}
// function 105739
Value w3956(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34040 = c[0]; 
return ({ const Value t65492[] = {({ const Value t65493[] = {sc_34005, get(e_34040, NM(1133), SITE(40479))}; call(G.A__3572, undefined, t65493, uint32_t(2)); }), ({ const Value t65494[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_34040, NM(1133), SITE(40480)), NM(663), SITE(40481))}; call(G.dim3_3555, undefined, t65494, uint32_t(2)); }), Value((0.9 * num(get(get(e_34040, NM(1133), SITE(40482)), NM(165), SITE(40483)))))}; call(G.mixc6_3554, undefined, t65492, uint32_t(3)); });
}
// function 112319
Value w4260(const Call& c) { (void)c;   const Value r_36348 = c.fn->held_()[0];  const Value t69234 = listOf(c[0]); Value x_36356 = element(t69234, 0.0); Value y_36357 = element(t69234, 1.0); 
return Value((((less(x_36356, get(r_36348, NM(260), SITE(42622)), 1) && less(x_36356, get(r_36348, NM(261), SITE(42623)), 0)) && less(y_36357, Value((num(get(r_36348, NM(262), SITE(42624))) - 0.1)), 1)) && less(y_36357, get(r_36348, NM(263), SITE(42625)), 0)));
}
// ring7 112890
Value w4327(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36559 = c.fn->held_()[0]; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_36566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_36567 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V5_36541 = c.fn->held_()[5]; Box* at15_36565 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_36663 = c[0]; Value y02_36664 = c[1]; Value y12_36665 = c[2]; Value c2_36666 = c[3]; 
double N8_36667 = 12.0; double x_36668 = (num(({ Value t69930 = get(s2_36559, NM(260), SITE(43358)); add(t69930, get(s2_36559, NM(261), SITE(43359))); })) / 2.0); Value z_36669 = add(B13_36571->v, Value((num(D10_36572->v) / 2.0)));
{ double e_36670 = 0.0;
for (; (e_36670 < N8_36667); (e_36670 = (e_36670 + 1.0))) {
{
double a2_36671 = ((e_36670 / N8_36667) * 6.2832); double b_36672 = (((e_36670 + 1.0) / N8_36667) * 6.2832); Value n3_36674 = f4340(Value(std::sin(((a2_36671 + b_36672) / 2.0))), 0.0, (-std::cos(((a2_36671 + b_36672) / 2.0))), ex_36566, eb_36567);
(void)({ Value t69932 = listed({f4328(a2_36671, y02_36664, x_36668, w_36663, z_36669), f4328(b_36672, y02_36664, x_36668, w_36663, z_36669), f4328(b_36672, y12_36665, x_36668, w_36663, z_36669), f4328(a2_36671, y12_36665, x_36668, w_36663, z_36669)}); f4343(t69932, G.PLAIN5_3836, c2_36666, n3_36674, undefined, undefined, V5_36541, at15_36565); });
}
} }
return undefined;
}
// function 112897
Value w4331(const Call& c) { (void)c;   const Value q2_36678 = c.fn->held_()[0]; const double nl_36683 = num(c.fn->held_()[1]);  Value __36693 = c[0]; Value i_36694 = c[1]; 
return ({ Value t69973 = get(q2_36678, NM(262), SITE(43384)); add(t69973, Value(({ Value t69972 = get(q2_36678, NM(209), SITE(43385)); (num(t69972) * (truthy(({ const Value t69971 = get(q2_36678, NM(15), SITE(43386)); !truthy(t69971) ? t69971 : Value(less(get(q2_36678, NM(4), SITE(43387)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_36694)) / nl_36683)))) : (num(i_36694) / nl_36683))); }))); });
}
// function 112981
Value w4350(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36559 = c.fn->held_()[0]; Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36796 = c[0]; 
return Value(((((((!equal(q2_36796, s2_36559) && ({ Value t70023 = get(q2_36796, NM(153), SITE(43417)); less(t70023, get(s2_36559, NM(153), SITE(43418)), 1); })) && ({ Value t70025 = ({ const Value t70024[] = {get(q2_36796, NM(260), SITE(43419)), get(q2_36796, NM(261), SITE(43420)), get(s2_36559, NM(260), SITE(43421)), get(s2_36559, NM(261), SITE(43422))}; call(G.cross3_3815, undefined, t70024, uint32_t(4)); }); less(t70025, Value((less(get(s2_36559, NM(209), SITE(43424)), Value(30.0), 1) ? (0.25 * num(get(s2_36559, NM(4), SITE(43423)))) : 0.1)), 1); })) && ({ Value t70026 = get(q2_36796, NM(263), SITE(43425)); less(t70026, add(get(s2_36559, NM(262), SITE(43426)), Value(2.0)), 1); })) && ({ Value t70027 = get(q2_36796, NM(135), SITE(43427)); less(t70027, add(B13_36571->v, Value(0.2)), 0); })) && less(get(q2_36796, NM(209), SITE(43428)), Value(2.0), 1)) && !(less(get(s2_36559, NM(209), SITE(43429)), Value(20.0), 1) && ({ Value t70029 = get(q2_36796, NM(262), SITE(43430)); less(t70029, ({ Value t70028 = get(s2_36559, NM(262), SITE(43431)); add(t70028, Value((0.8 * num(get(s2_36559, NM(209), SITE(43432)))))); }), 1); }))));
}
// function 113198
Value w4394(const Call& c) { (void)c;     Value s2_37006 = c[0]; 
return get(s2_37006, NM(135), SITE(43672));
}
// build6 113618
Value f4455(Value sc_37411, Value i_37412, Value out10_37413, Value P16_37414) { Globals& G = *now_; 
Value f3_37415 = get(i_37412, NM(414), SITE(44143)); Value c2_37416 = get(i_37412, NM(1732), SITE(44144)); Value t_37417 = get(c2_37416, NM(318), SITE(44145));
(void)({ const Value t70837 = get(i_37412, NM(1797), SITE(44146)); set(f3_37415, NM(538), t70837, SITE(44147)); t70837; });
Value V5_37418 = ({ Value t70839 = get(P16_37414, NM(6), SITE(44148)); Value t70840 = ({ Obj* t70838 = object(2); copyInto(t70838, t_37417); t70838->put(NM(1066), get(c2_37416, NM(1066), SITE(44149))); Value{t70838}; }); Value t70841 = ({ 0.0; undefined; }); f4305(f3_37415, c2_37416, t70839, t70840, t70841, get(P16_37414, NM(136), SITE(44150))); });
if (truthy(({ const Value t70842 = get(i_37412, NM(1797), SITE(44151)); !truthy(t70842) ? t70842 : get(c2_37416, NM(1135), SITE(44152)); }))) {
(void)f4452(get(i_37412, NM(1797), SITE(44153)), f3_37415, c2_37416, P16_37414, V5_37418);
}
(void)({ const Value t70844 = ({ const Value t70843[] = {get(c2_37416, NM(1734), SITE(44154)), Value(function(w4456, "", 2, {f3_37415, P16_37414}, 2))}; call(G.vents_3614, undefined, t70843, uint32_t(2)); }); set(i_37412, NM(1734), t70844, SITE(44155)); t70844; });
if (truthy(get(P16_37414, NM(1798), SITE(44156)))) {
(void)f4448(f3_37415, get(({ const Value t70845 = P16_37414; ({ const Value t70846[] = {element(get(f3_37415, NM(210), SITE(44157)), 0.0)}; invoke(t70845, NM(6), SITE(44158), t70846, uint32_t(1)); }); }), NM(54), SITE(44159)), t_37417, V5_37418);
}
(void)({ const Value t70850 = (truthy(get(V5_37418, NM(153), SITE(44163))) ? ({ const Value t70847 = get(sc_37411, NM(344), SITE(44160)); ({ const Value t70848[] = {TX(1000), ({ const Value t70849 = V5_37418; invoke(t70849, NM(591), SITE(44161), nullptr, uint32_t(0)); })}; invoke(t70847, NM(1799), SITE(44162), t70848, uint32_t(2)); }); }) : null); set(i_37412, NM(478), t70850, SITE(44164)); t70850; });
Value L3_37421 = Value(array());
Value S37_37422 = (truthy(get(sc_37411, NM(356), SITE(44165))) ? null : Value(array()));
for (Walk t70851(get(f3_37415, NM(1451), SITE(44166))); t70851.next();) { const Value t70852 = listOf(t70851.now()); Box* x02_37430 = box(element(t70852, 0.0)); Value y02_37431 = element(t70852, 1.0); Box* x12_37432 = box(element(t70852, 2.0)); Value y12_37433 = element(t70852, 3.0); Value b_37434 = element(t70852, 4.0); Value mid5_37435 = element(t70852, 5.0); Value low9_37436 = element(t70852, 6.0); Value leafy_37437 = element(t70852, 7.0);
{
if (truthy(get(P16_37414, NM(136), SITE(44167)))) {
{
if (equal(mid5_37435, null)) {
{
(void)(x02_37430->v = Value(({ Value t70853 = x02_37430->v; Jmax(num(t70853), num(element(get(P16_37414, NM(136), SITE(44168)), 0.0))); })));
(void)(x12_37432->v = Value(({ Value t70854 = x12_37432->v; Jmin(num(t70854), num(element(get(P16_37414, NM(136), SITE(44169)), 1.0))); })));
if ((({ Value t70855 = x12_37432->v; (num(t70855) - num(x02_37430->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_37435, element(get(P16_37414, NM(136), SITE(44170)), 0.0), 0) || less(mid5_37435, element(get(P16_37414, NM(136), SITE(44171)), 1.0), 3))) {
continue;
}
}
}
}
Value g_37438 = ({ const Value t70856 = P16_37414; ({ const Value t70857[] = {({ const Value t70859 = mid5_37435; !t70859.none() ? t70859 : Value((num(({ Value t70858 = x02_37430->v; add(t70858, x12_37432->v); })) / 2.0)); }), b_37434, low9_37436}; invoke(t70856, NM(1206), SITE(44172), t70857, uint32_t(3)); }); });
if (truthy(({ const Value t70864 = ({ const Value t70862 = ({ const Value t70861 = ({ const Value t70860 = S37_37422; !truthy(t70860) ? t70860 : low9_37436; }); !truthy(t70861) ? t70861 : Value(less(y12_37433, Value(0.8), 1)); }); !truthy(t70862) ? t70862 : Value(less(get(P16_37414, NM(146), SITE(44173)), Value(420.0), 0)); }); !truthy(t70864) ? t70864 : Value((({ Value t70863 = x12_37432->v; (num(t70863) - num(x02_37430->v)); }) < 60.0)); }))) {
for (Walk t70865(listed({listed({x02_37430->v, y02_37431}), listed({x12_37432->v, y02_37431}), listed({x12_37432->v, y12_37433}), listed({x02_37430->v, y02_37431}), listed({x12_37432->v, y12_37433}), listed({x02_37430->v, y12_37433})})); t70865.next();) { const Value t70866 = listOf(t70865.now()); Value x_37449 = element(t70866, 0.0); Value y_37450 = element(t70866, 1.0);
{
Value q2_37451 = (equal(mid5_37435, null) ? f4460(x_37449, P16_37414, mid5_37435, b_37434, x02_37430, x12_37432, g_37438) : listed({element(g_37438, 0.0), element(g_37438, 2.0)}));
(void)({ const Value t70867 = S37_37422; ({ Arr* t70868 = array(8); t70868->push(element(q2_37451, 0.0)); t70868->push(element(g_37438, 1.0)); t70868->push(element(q2_37451, 1.0)); t70868->push(Value(f4457(x_37449, c2_37416))); t70868->push(Value(f4458(y_37450, c2_37416))); t70868->push(Value((equal(mid5_37435, null) ? 0.0 : (num(x_37449) - num(mid5_37435))))); t70868->push(Value(Jmax(0.0, num(y_37450)))); spread(t70868, get(P16_37414, NM(621), SITE(44174))); const Value t70868r = invoke(t70867, NM(2), SITE(44175), t70868->a, uint32_t(t70868->n)); keep(t70868); t70868r; }); });
}
}
}
if (truthy(leafy_37437)) {
{

(void)({ Value t70869 = f4461(x02_37430->v, g_37438, P16_37414, mid5_37435); f4459(t70869, f4461(x12_37432->v, g_37438, P16_37414, mid5_37435), g_37438, x02_37430, y02_37431, x12_37432, y12_37433, L3_37421, c2_37416); });
continue;
}
}
(void)({ Value t70870 = f4460(x02_37430->v, P16_37414, mid5_37435, b_37434, x02_37430, x12_37432, g_37438); f4459(t70870, f4460(x12_37432->v, P16_37414, mid5_37435, b_37434, x02_37430, x12_37432, g_37438), g_37438, x02_37430, y02_37431, x12_37432, y12_37433, L3_37421, c2_37416); });
if (!equal(mid5_37435, null)) {
{

(void)({ Value t70871 = f4462(x02_37430->v, g_37438, P16_37414, mid5_37435); f4459(t70871, f4462(x12_37432->v, g_37438, P16_37414, mid5_37435), g_37438, x02_37430, y02_37431, x12_37432, y12_37433, L3_37421, c2_37416); });
}
}
}
}
if (truthy(({ Value t70873; t70873 = ({ const Value t70874 = S37_37422; if (t70874.none()) goto L70872; lengthOf(t70874, SITE(44176)); }); L70872: t70873; }))) {
(void)({ const Value t70878 = ({ const Value t70875 = get(sc_37411, NM(344), SITE(44177)); ({ const Value t70876[] = {TX(306), ({ const Value t70877[] = {S37_37422}; construct(global(NM(544), SITE(44178)), t70877, uint32_t(1)); })}; invoke(t70875, NM(1799), SITE(44179), t70876, uint32_t(2)); }); }); set(i_37412, NM(590), t70878, SITE(44180)); t70878; });
}
(void)({ const Value t70882 = (truthy(lengthOf(L3_37421, SITE(44184))) ? ({ const Value t70879 = get(sc_37411, NM(344), SITE(44181)); ({ const Value t70880[] = {TX(2512), ({ const Value t70881[] = {L3_37421}; construct(global(NM(544), SITE(44182)), t70881, uint32_t(1)); })}; invoke(t70879, NM(1799), SITE(44183), t70880, uint32_t(2)); }); }) : null); set(i_37412, NM(270), t70882, SITE(44185)); t70882; });
if ((!truthy(get(i_37412, NM(270), SITE(44186))) && !truthy(get(i_37412, NM(478), SITE(44187))))) {
(void)({ const bool t70883 = true; set(i_37412, NM(1800), Value(t70883), SITE(44188)); t70883; });
}
return undefined;
}
// horizon 115517
Value f4619(Value sc_38458, Value w_38459, Value s2_38460) { Globals& G = *now_; 
Value id_38461 = get(get(w_38459, NM(79), SITE(45463)), NM(50), SITE(45464)); Value rows4_38462 = element(G.ROWS8_3960, id_38461); Value marks5_38463 = element(G.MARKS3_3962, id_38461); Value out10_38464 = Value(array());
if (truthy(({ const Value t72880 = get(w_38459, NM(131), SITE(45465)); truthy(t72880) ? t72880 : Value((!truthy(rows4_38462) && !truthy(marks5_38463))); }))) {
return out10_38464;
}
{ Value X_38465 = Value((num(s2_38460) - 1500.0)); double n3_38466 = 0.0;
for (; (({ Value t72882 = X_38465; less(t72882, add(s2_38460, Value(14000.0)), 0); }) && (n3_38466 < 40.0)); (n3_38466 = (n3_38466 + 1.0))) {
{
Value c2_38467 = ({ const Value t72883 = w_38459; ({ const Value t72884[] = {X_38465}; invoke(t72883, NM(126), SITE(45466), t72884, uint32_t(1)); }); });
(void)(X_38465 = add(get(c2_38467, NM(76), SITE(45467)), Value(0.5)));
Value l_38468 = ({ const Value t72886 = c2_38467; Value t72885 = get(t72886, NM(1846), SITE(45468)); if (!truthy(t72885)) { t72885 = ({ Arr* t72887 = array(2); spread(t72887, ({ const Value t72893 = ({ const Value t72892 = ({ Value t72889; t72889 = ({ const Value t72890 = marks5_38463; if (t72890.none()) goto L72888; ({ const Value t72891[] = {c2_38467}; call(t72890, undefined, t72891, uint32_t(1)); }); }); L72888: t72889; }); truthy(t72892) ? t72892 : Value(array()); }); ({ const Value t72894[] = {Value(function(w4620, "", 1, {}, 2))}; invoke(t72893, NM(16), SITE(45470), t72894, uint32_t(1)); }); })); spread(t72887, ({ const Value t72900 = ({ const Value t72899 = ({ Value t72896; t72896 = ({ const Value t72897 = rows4_38462; if (t72897.none()) goto L72895; ({ const Value t72898[] = {get(c2_38467, NM(129), SITE(45471))}; call(t72897, undefined, t72898, uint32_t(1)); }); }); L72895: t72896; }); truthy(t72899) ? t72899 : Value(array()); }); ({ const Value t72901[] = {Value(function(w4621, "", 1, {c2_38467, id_38461}, 2))}; invoke(t72900, NM(506), SITE(45472), t72901, uint32_t(1)); }); })); Value{t72887}; }); set(t72886, NM(1846), t72885, SITE(45469)); } t72885; });
for (Walk t72902(l_38468); t72902.next();) { Value g_38483 = t72902.now();
{
(void)({ const bool t72903 = true; set(g_38483, NM(368), Value(t72903), SITE(45473)); t72903; });
(void)({ const Value t72904 = TX(2583); set(g_38483, NM(124), t72904, SITE(45474)); t72904; });
(void)({ const Value t72906 = ({ Value t72905 = add(add(TX(2583), get(g_38483, NM(146), SITE(45475))), TX(147)); add(t72905, Value(Jround(num(get(g_38483, NM(78), SITE(45476)))))); }); set(g_38483, NM(220), t72906, SITE(45477)); t72906; });
if ((({ Value t72908 = ({ Value t72907 = get(g_38483, NM(78), SITE(45478)); add(t72907, Value((num(element(get(g_38483, NM(204), SITE(45479)), 0.0)) / 2.0))); }); less(t72908, Value((num(s2_38460) - 60.0)), 1); }) && ({ double t72909 = (num(get(g_38483, NM(78), SITE(45480))) - num(s2_38460)); (t72909 < ((num(get(g_38483, NM(146), SITE(45481))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t72910 = out10_38464; ({ const Value t72911[] = {g_38483}; invoke(t72910, NM(2), SITE(45482), t72911, uint32_t(1)); }); });
}
}
}
}
} }
return out10_38464;
}
// outline3 118859
Value f4724(Value side7_39039, double high4_39040, Value c2_39041, double S37_39042, double kS_39043, double y02_39044, Value pipe6_39045) { Globals& G = *now_; 
double k_39046 = Jmin(2.0, (1400.0 / num(get(side7_39039, NM(59), SITE(45870))))); double W9_39047 = (std::ceil((num(get(side7_39039, NM(59), SITE(45871))) * k_39046)) + 8.0); double H6_39048 = (truthy(get(side7_39039, NM(133), SITE(45872))) ? (std::ceil(((high4_39040 + 60.0) * k_39046)) + 4.0) : (std::floor(((y02_39044 / kS_39043) * k_39046)) + 2.0)); Value d_39049 = ({ const Value t73574[] = {Value((W9_39047 * H6_39048))}; construct(global(NM(1177), SITE(45873)), t73574, uint32_t(1)); });
Value a4_39050 = undefined;
if (truthy(get(side7_39039, NM(133), SITE(45874)))) {
{
Value q2_39053 = ({ const Value t73575[] = {Value(W9_39047), Value(H6_39048)}; call(G.sheet5_4034, undefined, t73575, uint32_t(2)); });
(void)({ const Value t73576 = q2_39053; ({ const Value t73577[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H6_39048 - 2.0))}; invoke(t73576, NM(572), SITE(45875), t73577, uint32_t(6)); }); });
(void)({ const Value t73578 = side7_39039; ({ const Value t73579[] = {q2_39053, Value(k_39046), Value(true)}; invoke(t73578, NM(339), SITE(45876), t73579, uint32_t(3)); }); });
(void)(a4_39050 = get(({ const Value t73580 = q2_39053; ({ const Value t73581[] = {Value(0.0), Value(0.0), Value(W9_39047), Value(H6_39048)}; invoke(t73580, NM(596), SITE(45877), t73581, uint32_t(4)); }); }), NM(591), SITE(45878)));
{ double i_39054 = 0.0;
for (; ({ double t73583 = i_39054; less(Value(t73583), lengthOf(d_39049, SITE(45879)), 0); }); (i_39054 = (i_39054 + 1.0))) {
(void)({ double t73586 = i_39054; ({ const Value t73585 = ({ Value t73584 = a4_39050; element(t73584, ((i_39054 * 4.0) + 3.0)); }); put(d_39049, Value(t73586), t73585); t73585; }); });
} }
}
} else {
{
(void)(a4_39050 = get(({ const Value t73587 = c2_39041; ({ const Value t73588[] = {Value(0.0), Value(0.0), Value(S37_39042), Value((std::ceil(y02_39044) + 1.0))}; invoke(t73587, NM(596), SITE(45880), t73588, uint32_t(4)); }); }), NM(591), SITE(45881)));
Value xs_39055 = ({ const Value t73589 = global(NM(181), SITE(45882)); ({ const Value t73590[] = {made(SHAPE(12), {Value(W9_39047)}), Value(function(w4725, "", 2, {Value(k_39046), Value(kS_39043), Value(S37_39042)}, 2))}; invoke(t73589, NM(139), SITE(45883), t73590, uint32_t(2)); }); });
{ double y_39058 = 0.0;
for (; (y_39058 < H6_39048); (y_39058 = (y_39058 + 1.0))) {
{
double Y_39059 = (num(({ const Value t73592[] = {Value(std::floor((y02_39044 - ((((H6_39048 - 2.5) - y_39058) / k_39046) * kS_39043)))), Value(0.0), Value(std::ceil(y02_39044))}; call(G.clamp4_256, undefined, t73592, uint32_t(3)); })) * S37_39042);
{ double x_39060 = 0.0;
for (; (x_39060 < W9_39047); (x_39060 = (x_39060 + 1.0))) {
(void)({ double t73597 = ({ double t73595 = (y_39058 * W9_39047); (t73595 + x_39060); }); ({ const Value t73596 = ({ Value t73594 = a4_39050; element(t73594, ((num(add(Value(Y_39059), element(xs_39055, x_39060))) * 4.0) + 3.0)); }); put(d_39049, Value(t73597), t73596); t73596; }); });
} }
}
} }
}
}
Value top3_39051 = Value(array()); Value low9_39052 = Value(array());
{ double x_39061 = 0.0;
for (; (x_39061 < W9_39047); (x_39061 = (x_39061 + 1.0))) {
{
Value runs5_39062 = Value(array());
double a2_39063 = (-1.0);
{ double y_39065 = 0.0;
for (; (y_39065 <= H6_39048); (y_39065 = (y_39065 + 1.0))) {
{
bool on13_39066 = ((y_39065 < H6_39048) && less(element(d_39049, ({ double t73600 = (y_39065 * W9_39047); (t73600 + x_39061); })), Value(150.0), 1));
if ((on13_39066 && (a2_39063 < 0.0))) {
(void)(a2_39063 = y_39065);
}
if ((!on13_39066 && (a2_39063 >= 0.0))) {
{
if ((({ double t73601 = y_39065; (t73601 - a2_39063); }) > 2.0)) {
(void)({ const Value t73602 = runs5_39062; ({ const Value t73603[] = {listed({Value(a2_39063), Value(y_39065)})}; invoke(t73602, NM(2), SITE(45884), t73603, uint32_t(1)); }); });
}
(void)(a2_39063 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_39062, SITE(45885)), Value(1.0), 1) && (f4726(({ const Value t73604 = runs5_39062; ({ const Value t73605[] = {Value((-1.0))}; invoke(t73604, NM(54), SITE(45886), t73605, uint32_t(1)); }); }), k_39046) < 9.0)) && (f4726(element(runs5_39062, 0.0), k_39046) > 3.0)) && less(Value((((H6_39048 - 2.0) - num(element(({ const Value t73606 = runs5_39062; ({ const Value t73607[] = {Value((-1.0))}; invoke(t73606, NM(54), SITE(45887), t73607, uint32_t(1)); }); }), 0.0))) / k_39046)), pipe6_39045, 0)) && (({ Value t73612 = element(({ const Value t73608 = runs5_39062; ({ const Value t73609[] = {Value((-1.0))}; invoke(t73608, NM(54), SITE(45888), t73609, uint32_t(1)); }); }), 0.0); (num(t73612) - num(element(({ const Value t73610 = runs5_39062; ({ const Value t73611[] = {Value((-2.0))}; invoke(t73610, NM(54), SITE(45889), t73611, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_39046)))) {
(void)({ const Value t73613 = runs5_39062; invoke(t73613, NM(229), SITE(45890), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_39062, SITE(45891)), Value(1.0), 1) && (f4726(element(runs5_39062, 1.0), k_39046) > 9.0)) && (({ Value t73614 = element(element(runs5_39062, 0.0), 1.0); (num(t73614) - num(element(element(runs5_39062, 0.0), 0.0))); }) < (15.0 * k_39046))) && (({ Value t73615 = element(element(runs5_39062, 1.0), 0.0); (num(t73615) - num(element(element(runs5_39062, 0.0), 1.0))); }) > (2.5 * k_39046)))) {
(void)({ const Value t73616 = runs5_39062; invoke(t73616, NM(277), SITE(45892), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_39062, SITE(45893)))) {
{
(void)({ const Value t73617 = top3_39051; ({ const Value t73618[] = {Value(0.0)}; invoke(t73617, NM(2), SITE(45894), t73618, uint32_t(1)); }); });
(void)({ const Value t73619 = low9_39052; ({ const Value t73620[] = {Value(0.0)}; invoke(t73619, NM(2), SITE(45895), t73620, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t73621 = top3_39051; ({ const Value t73622[] = {Value((((H6_39048 - 2.0) - num(element(element(runs5_39062, 0.0), 0.0))) / k_39046))}; invoke(t73621, NM(2), SITE(45896), t73622, uint32_t(1)); }); });
(void)({ const Value t73623 = low9_39052; ({ const Value t73624[] = {Value((((H6_39048 - 2.0) - num(element(({ const Value t73625 = runs5_39062; ({ const Value t73626[] = {Value((-1.0))}; invoke(t73625, NM(54), SITE(45897), t73626, uint32_t(1)); }); }), 1.0))) / k_39046))}; invoke(t73623, NM(2), SITE(45898), t73624, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(683), {Value(function(w4727, "at", 1, {Value(k_39046), Value(W9_39047), top3_39051, low9_39052}, 2)), Value(function(w4728, "fine", 1, {Value(k_39046), Value(W9_39047), Value(H6_39048), top3_39051, d_39049}, 2)), Value(function(w4731, "inside", 3, {Value(H6_39048), Value(k_39046), Value(W9_39047), d_39049}, 2))});
}
// function 118921
Value w4735(const Call& c) { (void)c;     Value p_39097 = c[0]; 
return listed({Value((-num(element(p_39097, 0.0)))), element(p_39097, 1.0)});
}
// e 119661
double f4877(double v_39972) { 
return (Jsign(v_39972) * Jpow(std::fabs(v_39972), 0.62));
}
// bump2 119879
Value w4914(const Call& c) { Globals& G = *now_; (void)c;     Value P16_40134 = c[0]; Value y02_40135 = c[1]; Value y12_40136 = c[2]; Value kind3_40137 = c[3]; Value w_40138 = c[4]; Value t75270 = c[5]; if (t75270.undef()) t75270 = Value((num(w_40138) - 3.0)); Value w0_40139 = t75270; Value t75271 = c[6]; if (t75271.undef()) t75271 = Value(0.0); Value b_40140 = t75271; 
Value d_40141 = ({ const Value t75272[] = {y02_40135, w0_40139, y12_40136, w_40138, Value(Jmin(4.0, ((num(y12_40136) - num(y02_40135)) / 3.0))), Value(0.0), b_40140}; call(G.pan2_4046, undefined, t75272, uint32_t(7)); }); const Value t75273 = listOf(element(G.COLB_4057, kind3_40137)); Value lo_40142 = element(t75273, 0.0); Value hi_40143 = element(t75273, 1.0);
if (!equal(kind3_40137, TX(404))) {
(void)({ const Value t75274 = P16_40134; ({ const Value t75275[] = {d_40141, lo_40142}; invoke(t75274, NM(208), SITE(46737), t75275, uint32_t(2)); }); });
}
(void)({ const Value t75276 = P16_40134; ({ const Value t75277[] = {d_40141, y02_40135, add(y12_40136, b_40140), (equal(kind3_40137, TX(380)) ? listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.35), TX(260), Value(0.1)}), listed({Value(0.55), hi_40143, Value(0.9)}), listed({Value(0.8), hi_40143, Value(0.2)}), listed({Value(1.0), TX(281), Value(0.8)})}) : listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(0.6), hi_40143, Value(0.0)}), listed({Value(1.0), hi_40143, Value((equal(kind3_40137, TX(404)) ? 0.3 : 0.75))})}))}; invoke(t75276, NM(271), SITE(46738), t75277, uint32_t(4)); }); });
if (!equal(kind3_40137, TX(404))) {
(void)({ const Value t75278 = P16_40134; ({ const Value t75279[] = {d_40141, Value((-num(w_40138))), w_40138, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.1), TX(260), Value(0.0)}), listed({Value(0.9), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t75278, NM(1870), SITE(46739), t75279, uint32_t(4)); }); });
}
(void)({ const Value t75280 = P16_40134; ({ const Value t75281[] = {d_40141, Value(0.45), TX(260), Value(0.5)}; invoke(t75280, NM(210), SITE(46740), t75281, uint32_t(4)); }); });
return undefined;
}
// function 122006
Value w4937(const Call& c) { (void)c;     Value v_40238 = c[0]; 
return Value((num(v_40238) * 0.45));
}
// function 122200
Value w4942(const Call& c) { Globals& G = *now_; (void)c;   const double o_40243 = num(c.fn->held_()[0]); const Value P16_40242 = c.fn->held_()[1];  const Value t75737 = listOf(c[0]); Value y_40245 = element(t75737, 0.0); Value r_40246 = element(t75737, 1.0); Value n3_40247 = element(t75737, 2.0); Value j_40248 = c[1]; 
{ double i_40249 = 0.0;
for (; less(Value(i_40249), n3_40247, 0); (i_40249 = (i_40249 + 1.0))) {
{
double h4_40250 = (Jmod((({ double t75739 = (i_40249 * 37.0); (t75739 + (num(j_40248) * 53.0)); }) + (o_40243 * 11.0)), 17.0) / 17.0); double w_40251 = (equal(n3_40247, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t75740[] = {P16_40242, add(({ const Value t75741[] = {Value((-w_40251)), Value(w_40251), Value(({ double t75742 = i_40249; (t75742 / (num(n3_40247) - 1.0)); }))}; call(G.I_4042, undefined, t75741, uint32_t(3)); }), Value((3.0 * (h4_40250 - 0.5)))), add(y_40245, Value((4.0 * (h4_40250 - 0.5)))), Value((num(r_40246) * (0.84 + (0.2 * h4_40250)))), Value((({ double t75743 = i_40249; (t75743 + (num(j_40248) * 3.0)); }) + o_40243))}; call(G.LOG_4127, undefined, t75740, uint32_t(5)); });
}
} }
return undefined;
}
// cabface 122260
Value f4946(Value P16_40272, Value q2_40273) { Globals& G = *now_; 
const Value t75819 = q2_40273; needObject(t75819); Value x_40274 = get(t75819, NM(7), SITE(46987)); Value foot8_40275 = get(t75819, NM(215), SITE(46988)); Value scr_40276 = get(t75819, NM(1875), SITE(46989)); Value c2_40277 = ({ const Value t75821 = get(q2_40273, NM(1884), SITE(46990)); truthy(t75821) ? t75821 : ({ const Value t75820[] = {listed({Value(((-num(x_40274)) + 3.0)), foot8_40275, Value(4.0)}), listed({Value((num(x_40274) - 3.0)), foot8_40275, Value(4.0)}), listed({x_40274, add(foot8_40275, Value(24.0)), Value(8.0)}), listed({x_40274, Value((num(element(scr_40276, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_40274) - 5.0)), add(element(scr_40276, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_40274) - 13.0)), get(q2_40273, NM(13), SITE(46991)), Value(12.0)}), listed({Value(((-num(x_40274)) + 13.0)), get(q2_40273, NM(13), SITE(46992)), Value(12.0)}), listed({Value(((-num(x_40274)) + 5.0)), add(element(scr_40276, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_40274))), Value((num(element(scr_40276, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_40274))), add(foot8_40275, Value(24.0)), Value(8.0)})}; call(G.pp_4043, undefined, t75820, uint32_t(10)); }); }); Value col_40278 = ({ const Value t75822 = get(q2_40273, NM(302), SITE(46993)); truthy(t75822) ? t75822 : TX(404); });
if (!equal(get(q2_40273, NM(1884), SITE(46994)), Value(0.0))) {
{
(void)({ const Value t75823 = P16_40272; ({ const Value t75824[] = {c2_40277, col_40278}; invoke(t75823, NM(208), SITE(46995), t75824, uint32_t(2)); }); });
(void)({ const Value t75825 = P16_40272; ({ const Value t75826[] = {c2_40277, foot8_40275, get(q2_40273, NM(13), SITE(46996)), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(0.3), G.SH_4052, Value(0.05)}), listed({Value(0.42), G.SH_4052, Value(0.0)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t75825, NM(271), SITE(46997), t75826, uint32_t(4)); }); });
(void)({ const Value t75827 = P16_40272; ({ const Value t75828[] = {c2_40277, Value((-num(x_40274))), x_40274, listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(0.08), G.SH_4052, Value(0.08)}), listed({Value(0.16), G.SH_4052, Value(0.0)}), listed({Value(0.84), G.SH_4052, Value(0.0)}), listed({Value(0.92), G.SH_4052, Value(0.08)}), listed({Value(1.0), G.SH_4052, Value(0.4)})})}; invoke(t75827, NM(1870), SITE(46998), t75828, uint32_t(4)); }); });
(void)({ const Value t75829 = P16_40272; ({ const Value t75830[] = {c2_40277, Value(0.6), TX(2593), Value(0.6)}; invoke(t75829, NM(210), SITE(46999), t75830, uint32_t(4)); }); });
}
}
(void)({ const Value t75831 = P16_40272; ({ const Value t75832[] = {({ const Value t75833[] = {Value((num(element(scr_40276, 0.0)) - 13.0)), Value((num(element(scr_40276, 1.0)) - 1.0)), Value((num(element(scr_40276, 0.0)) - 1.0)), add(element(scr_40276, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_4046, undefined, t75833, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t75831, NM(208), SITE(47000), t75832, uint32_t(3)); }); });
(void)f4931(P16_40272, scr_40276, made(SHAPE(702), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_40273, NM(20), SITE(47001)))) {
(void)({ const Value t75834 = P16_40272; ({ const Value t75835[] = {glue({TX(2615), element(scr_40276, 0.0), TX(2618), element(scr_40276, 2.0)}), Value(2.6), TX(260), Value(1.0)}; invoke(t75834, NM(210), SITE(47002), t75835, uint32_t(4)); }); });
}
for (Walk t75836(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t75836.next();) { Value a2_40285 = t75836.now();
(void)({ const Value t75837 = P16_40272; ({ const Value t75838[] = {glue({TX(278), ({ const Value t75839[] = {Value((num(element(scr_40276, 1.0)) * num(a2_40285)))}; call(G.N4_4041, undefined, t75839, uint32_t(1)); }), TX(1), Value((num(element(scr_40276, 0.0)) - 5.0)), TX(259), ({ const Value t75840[] = {Value(({ Value t75841 = element(scr_40276, 1.0); (num(t75841) * num(add(a2_40285, Value(0.52)))); }))}; call(G.N4_4041, undefined, t75840, uint32_t(1)); }), TX(1), add(element(scr_40276, 0.0), Value(3.0))}), Value(1.2), TX(260), Value(0.95)}; invoke(t75837, NM(210), SITE(47003), t75838, uint32_t(4)); }); });
}
if (truthy(get(q2_40273, NM(1885), SITE(47004)))) {
{
const Value t75842 = listOf(get(q2_40273, NM(1885), SITE(47005))); Value y02_40286 = element(t75842, 0.0); Value y12_40287 = element(t75842, 1.0); Value w0_40288 = element(t75842, 2.0); Value w1_40289 = element(t75842, 3.0); Value t75843 = element(t75842, 4.0); if (t75843.undef()) t75843 = Value(4.0); Value n3_40290 = t75843; Value d_40291 = ({ const Value t75844[] = {y02_40286, w0_40288, y12_40287, w1_40289, Value(5.0)}; call(G.pan2_4046, undefined, t75844, uint32_t(5)); });
(void)({ const Value t75845[] = {P16_40272, d_40291, y02_40286, y12_40287}; call(G.hole2_4069, undefined, t75845, uint32_t(4)); });
{ double i_40292 = 0.0;
for (; less(Value(i_40292), n3_40290, 0); (i_40292 = (i_40292 + 1.0))) {
{
Value y_40293 = ({ const Value t75847[] = {y02_40286, y12_40287, Value(((i_40292 + 0.5) / num(n3_40290)))}; call(G.I_4042, undefined, t75847, uint32_t(3)); }); double h4_40294 = (((num(y12_40287) - num(y02_40286)) / num(n3_40290)) * 0.3); double w_40295 = (num(({ const Value t75848[] = {w0_40288, w1_40289, Value(((i_40292 + 0.5) / num(n3_40290)))}; call(G.I_4042, undefined, t75848, uint32_t(3)); })) - 3.0); Value b_40296 = ({ const Value t75849[] = {Value((-w_40295)), Value((num(y_40293) - h4_40294)), Value(w_40295), add(y_40293, Value(h4_40294)), Value(1.5)}; call(G.bx2_4044, undefined, t75849, uint32_t(5)); });
(void)({ const Value t75850 = P16_40272; ({ const Value t75851[] = {b_40296, ({ const Value t75852 = get(q2_40273, NM(1886), SITE(47006)); truthy(t75852) ? t75852 : TX(2598); })}; invoke(t75850, NM(208), SITE(47007), t75851, uint32_t(2)); }); });
(void)({ const Value t75853 = P16_40272; ({ const Value t75854[] = {b_40296, Value((num(y_40293) - h4_40294)), add(y_40293, Value(h4_40294)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t75853, NM(271), SITE(47008), t75854, uint32_t(4)); }); });
}
} }
(void)({ const Value t75855 = P16_40272; ({ const Value t75856[] = {d_40291, Value(0.8), TX(260), Value(0.7)}; invoke(t75855, NM(210), SITE(47009), t75856, uint32_t(4)); }); });
}
}
const Value t75857 = listOf(get(q2_40273, NM(644), SITE(47010))); Value b0_40279 = element(t75857, 0.0); Value b1_40280 = element(t75857, 1.0); Value t75858 = element(t75857, 2.0); if (t75858.undef()) t75858 = TX(2598); Value kind3_40281 = t75858; Value B13_40282 = ({ const Value t75859[] = {Value(((-num(x_40274)) - 1.0)), b0_40279, add(x_40274, Value(1.0)), b1_40280, Value(6.0)}; call(G.bx2_4044, undefined, t75859, uint32_t(5)); }); const Value t75860 = listOf(element(G.COLB_4057, kind3_40281)); Value lo_40283 = element(t75860, 0.0); Value hi_40284 = element(t75860, 1.0);
if (equal(kind3_40281, TX(404))) {
(void)({ const Value t75861 = P16_40272; ({ const Value t75862[] = {B13_40282, col_40278}; invoke(t75861, NM(208), SITE(47011), t75862, uint32_t(2)); }); });
} else {
(void)({ const Value t75863 = P16_40272; ({ const Value t75864[] = {B13_40282, lo_40283}; invoke(t75863, NM(208), SITE(47012), t75864, uint32_t(2)); }); });
}
(void)({ const Value t75865 = P16_40272; ({ const Value t75866[] = {B13_40282, b0_40279, b1_40280, (equal(kind3_40281, TX(380)) ? listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.35), TX(260), Value(0.1)}), listed({Value(0.55), hi_40284, Value(0.9)}), listed({Value(0.8), hi_40284, Value(0.2)}), listed({Value(1.0), TX(281), Value(0.8)})}) : listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})}))}; invoke(t75865, NM(271), SITE(47013), t75866, uint32_t(4)); }); });
(void)({ const Value t75867 = P16_40272; ({ const Value t75868[] = {B13_40282, Value((-num(x_40274))), x_40274, listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.08), TX(260), Value(0.0)}), listed({Value(0.92), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t75867, NM(1870), SITE(47014), t75868, uint32_t(4)); }); });
(void)({ const Value t75869 = P16_40272; ({ const Value t75870[] = {B13_40282, Value(0.6), TX(260), Value(0.6)}; invoke(t75869, NM(210), SITE(47015), t75870, uint32_t(4)); }); });
(void)({ const Value t75871 = q2_40273; ({ const Value t75872[] = {P16_40272}; invoke(t75871, NM(293), SITE(47016), t75872, uint32_t(1)); }); });
if (!equal(get(q2_40273, NM(1877), SITE(47017)), Value(0.0))) {
(void)({ const Value t75873[] = {P16_40272, add(b0_40279, Value(9.0)), ({ const Value t75874 = get(q2_40273, NM(1877), SITE(47018)); truthy(t75874) ? t75874 : TX(2614); })}; call(G.plate5_7279, undefined, t75873, uint32_t(3)); });
}
if (truthy(get(q2_40273, NM(1887), SITE(47019)))) {
{
Value d_40297 = ({ const Value t75875[] = {Value((num(element(scr_40276, 2.0)) - 12.0)), add(element(scr_40276, 1.0), Value(1.0)), add(element(scr_40276, 2.0), Value(8.0)), Value((num(element(scr_40276, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4046, undefined, t75875, uint32_t(7)); });
(void)({ const Value t75876 = P16_40272; ({ const Value t75877[] = {d_40297, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t75876, NM(208), SITE(47020), t75877, uint32_t(3)); }); });
(void)({ const Value t75878 = P16_40272; ({ const Value t75879[] = {d_40297, Value((num(element(scr_40276, 2.0)) - 12.0)), add(element(scr_40276, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t75878, NM(271), SITE(47021), t75879, uint32_t(4)); }); });
}
}
return undefined;
}
// PARTS 124744
Value f4964(Value k_40393, Value rear2_40394, Value land2_40395) { Globals& G = *now_; 
if (equal(k_40393, TX(159))) {
return listed({TX(2659), (truthy(element(G.KINDS8_4070, rear2_40394)) ? rear2_40394 : TX(78))});
}
if (equal(k_40393, TX(1899))) {
return listed({TX(1898), TX(1900)});
}
if (equal(k_40393, TX(2660))) {
return listed({TX(2661), TX(2662)});
}
if (equal(k_40393, TX(657))) {
return listed({(truthy(({ const Value t76258 = Value(toStr(({ const Value t76257 = rear2_40394; truthy(t76257) ? t76257 : TX(2); }))); ({ const Value t76259[] = {TX(2148)}; invoke(t76258, NM(385), SITE(47162), t76259, uint32_t(1)); }); })) ? TX(2148) : TX(2150)), (truthy(({ const Value t76261 = Value(toStr(({ const Value t76260 = rear2_40394; truthy(t76260) ? t76260 : TX(2); }))); ({ const Value t76262[] = {TX(2664)}; invoke(t76261, NM(618), SITE(47163), t76262, uint32_t(1)); }); })) ? TX(2663) : TX(657))});
}
if ((equal(k_40393, TX(2665)) && equal(land2_40395, TX(82)))) {
return listed({TX(2666), null});
}
return listed({k_40393, ({ const Value t76263 = element(G.TOWS_4170, k_40393); truthy(t76263) ? t76263 : null; })});
}
// strip5 143553
Value f5057(Value r_41082, Value w_41083, double a0_41084, double a1_41085, Value fill_41086, double side7_41087, double inner2_41088, Value x_41052, Value P16_41060, Value B13_41055) { if (missing(side7_41087)) side7_41087 = 1.0; if (missing(inner2_41088)) inner2_41088 = 0.0; 
(void)({ const Value t77679 = x_41052; invoke(t77679, NM(186), SITE(48165), nullptr, uint32_t(0)); });
{ double a2_41089 = a0_41084;
for (; (a2_41089 <= (a1_41085 + 0.1)); (void)(a2_41089 = (a2_41089 + 4.0))) {
{
const Value t77681 = listOf(f5056(r_41082, a2_41089, B13_41055)); Value h4_41090 = element(t77681, 0.0); Value z_41091 = element(t77681, 1.0);
(void)({ const Value t77682 = x_41052; ({ Arr* t77683 = array(1); spread(t77683, ({ const Value t77684[] = {Value((side7_41087 * num(w_41083))), h4_41090, z_41091}; call(P16_41060, undefined, t77684, uint32_t(3)); })); const Value t77683r = invoke(t77682, NM(192), SITE(48166), t77683->a, uint32_t(t77683->n)); keep(t77683); t77683r; }); });
}
} }
{ double a2_41092 = a1_41085;
for (; (a2_41092 >= (a0_41084 - 0.1)); (void)(a2_41092 = (a2_41092 - 4.0))) {
{
const Value t77686 = listOf(f5056(r_41082, a2_41092, B13_41055)); Value h4_41093 = element(t77686, 0.0); Value z_41094 = element(t77686, 1.0);
(void)({ const Value t77687 = x_41052; ({ Arr* t77688 = array(1); spread(t77688, ({ const Value t77689[] = {Value(((side7_41087 * inner2_41088) - num((truthy(inner2_41088) ? Value(0.0) : w_41083)))), h4_41093, z_41094}; call(P16_41060, undefined, t77689, uint32_t(3)); })); const Value t77688r = invoke(t77687, NM(192), SITE(48167), t77688->a, uint32_t(t77688->n)); keep(t77688); t77688r; }); });
}
} }
(void)({ const Value t77690 = x_41052; invoke(t77690, NM(191), SITE(48168), nullptr, uint32_t(0)); });
(void)({ const Value t77691 = fill_41086; set(x_41052, NM(27), t77691, SITE(48169)); t77691; });
(void)({ const Value t77692 = x_41052; invoke(t77692, NM(188), SITE(48170), nullptr, uint32_t(0)); });
return undefined;
}
// function 148946
Value w5121(const Call& c) { (void)c;   const double top3_41567 = num(c.fn->held_()[0]);  Value own9_41580 = c[0]; 
return Value(function(w5122, "", 2, {own9_41580, Value(top3_41567)}, 2));
}
// keeps 159945
Value w5324(const Call& c) { (void)c;   Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42231 = c.fn->held_()[1];  Value s2_42368 = c[0]; Value id_42369 = c[1]; 
return Value(((equal(id_42369, TX(3046)) && (f5308(s2_42368, D10_42231) > 2.0)) && ({ double t80276 = f5308(s2_42368, D10_42231); less(Value(t80276), add(({ const Value t80275 = ({ Value t80273; t80273 = ({ const Value t80274 = get(get(s2_42368, NM(2064), SITE(50303)), NM(479), SITE(50304)); if (t80274.none()) goto L80272; get(t80274, NM(2075), SITE(50305)); }); L80272: t80273; }); !t80275.none() ? t80275 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 160555
Value w5373(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42533 = c.fn->held_()[0];  Value i2_42549 = c[0]; 
return Value(({ Value t80823 = get(element(G.CARS4_5089, i2_42549), NM(2028), SITE(50726)); less(t80823, Value(Jmin(3.0, num(add(({ const Value t80822[] = {s2_42533}; call(G.tier_5248, undefined, t80822, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 162424
Value w5488(const Call& c) { (void)c;   const Value car3_42964 = c.fn->held_()[0];  Value x_42977 = c[0]; 
return Value(!equal(x_42977, car3_42964));
}
// function 162908
Value w5541(const Call& c) { (void)c;     Value x_43157 = c[0]; 
return Value(!truthy(get(x_43157, NM(710), SITE(53327))));
}
// function 162926
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43132 = c.fn->held_()[0];  Value d_43183 = c[0]; 
return lengthOf(({ const Value t83468[] = {car3_43132, d_43183}; call(G.lastRuns_5185, undefined, t83468, uint32_t(2)); }), SITE(53364));
}
// function 163996
Value w5628(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43446 = c[0]; 
return ({ const Value t84110[] = {p2_43446}; call(G.radio_1824, undefined, t84110, uint32_t(1)); });
}
// function 164952
Value w5713(const Call& c) { (void)c;   const Value c2_43723 = c.fn->held_()[0];  const Value t84704 = listOf(c[0]); Value t_43751 = element(t84704, 0.0); Value q2_43752 = element(t84704, 2.0); 
return listed({t_43751, ({ const Value t84705 = get(c2_43723, NM(1398), SITE(54178)); truthy(t84705) ? t84705 : get(c2_43723, NM(700), SITE(54179)); }), q2_43752});
}
// function 166180
Value w5809(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value D10_44065 = c.fn->held_()[1]; const Value d_44066 = c.fn->held_()[2];  Value p3_44118 = c[0]; 
(void)({ const Value t85623 = p3_44118; ({ const Value t85624[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t85625[] = {get(D10_44065, NM(615), SITE(54683))}; call(dim15_44067, undefined, t85625, uint32_t(1)); })}; invoke(t85623, NM(150), SITE(54684), t85624, uint32_t(4)); }); });
(void)({ const Value t85626 = p3_44118; ({ const Value t85627[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_44066, Value(0.4), 0) ? TX(4193) : ({ const Value t85628[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_44067, undefined, t85628, uint32_t(1)); }))}; invoke(t85626, NM(150), SITE(54685), t85627, uint32_t(4)); }); });
(void)({ const Value t85629 = p3_44118; ({ const Value t85630[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t85631[] = {get(D10_44065, NM(615), SITE(54686))}; call(dim15_44067, undefined, t85631, uint32_t(1)); }), Value(0.035)}; invoke(t85629, NM(210), SITE(54687), t85630, uint32_t(3)); }); });
(void)({ const Value t85632 = p3_44118; ({ const Value t85633[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t85634[] = {get(D10_44065, NM(615), SITE(54688))}; call(dim15_44067, undefined, t85634, uint32_t(1)); }), Value(0.035)}; invoke(t85632, NM(210), SITE(54689), t85633, uint32_t(3)); }); });
return undefined;
}
// function 166239
Value w5819(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value R5_44064 = c.fn->held_()[1];  Value p2_44139 = c[0]; 
(void)({ const Value t85731 = p2_44139; ({ const Value t85732[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t85731, NM(346), SITE(54730), t85732, uint32_t(3)); }); });
for (Walk t85733(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t85733.next();) { const Value t85734 = listOf(t85733.now()); Value a2_44140 = element(t85734, 0.0); Value b_44141 = element(t85734, 1.0);
{
(void)({ const Value t85735 = p2_44139; ({ const Value t85736[] = {a2_44140, b_44141, Value(0.56), Value(0.44), ({ const Value t85737[] = {TX(4208)}; call(dim15_44067, undefined, t85737, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85735, NM(165), SITE(54731), t85736, uint32_t(7)); }); });
{ double n3_44142 = 0.0;
for (; (n3_44142 < 16.0); (n3_44142 = (n3_44142 + 1.0))) {
{
Value u_44143 = ({ Value t85739 = add(a2_44140, Value(0.04)); add(t85739, Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_44144 = ({ Value t85740 = add(b_44141, Value(0.04)); add(t85740, Value((num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t85741 = p2_44139; ({ const Value t85742[] = {listed({listed({u_44143, v_44144}), listed({add(u_44143, Value(0.08)), add(v_44144, Value((0.02 * (num(call(R5_44064, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t85743[] = {TX(4209)}; call(dim15_44067, undefined, t85743, uint32_t(1)); }), Value(0.006)}; invoke(t85741, NM(210), SITE(54732), t85742, uint32_t(3)); }); });
}
} }
for (Walk t85744(listed({Value(0.17), Value(0.39)})); t85744.next();) { Value e_44145 = t85744.now();
(void)({ const Value t85745 = p2_44139; ({ const Value t85746[] = {listed({listed({add(a2_44140, e_44145), b_44141}), listed({add(a2_44140, e_44145), add(b_44141, Value(0.44))})}), ({ const Value t85747[] = {TX(4152)}; call(dim15_44067, undefined, t85747, uint32_t(1)); }), Value(0.009)}; invoke(t85745, NM(210), SITE(54733), t85746, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167084
Value w5886(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44216 = c.fn->held_()[0]; const Value H6_44226 = c.fn->held_()[1];  Value p2_44315 = c[0]; 
(void)({ const Value t86466 = p2_44315; ({ const Value t86467[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t86466, NM(346), SITE(55090), t86467, uint32_t(3)); }); });
for (Walk t86468(listed({Value(0.02), Value(0.36), Value(0.7)})); t86468.next();) { Value a2_44320 = t86468.now();
(void)({ const Value t86469 = p2_44315; ({ const Value t86470[] = {a2_44320, Value(0.0), Value(0.08), Value(0.09), TX(4072)}; invoke(t86469, NM(165), SITE(55091), t86470, uint32_t(5)); }); });
}
(void)({ const Value t86471 = p2_44315; ({ const Value t86472[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4136)}; invoke(t86471, NM(165), SITE(55092), t86472, uint32_t(5)); }); });
Value e_44316 = ({ const Value t86473 = get(s2_44216, NM(2302), SITE(55093)); !t86473.none() ? t86473 : Value(7.0); }); const Value t86475 = listOf(({ const Value t86474[] = {e_44316}; call(G.engineSize_1803, undefined, t86474, uint32_t(1)); })); Value W9_44317 = element(t86475, 0.0); Value Hh_44318 = element(t86475, 1.0); double z_44319 = ({ double t86476 = (0.72 / num(W9_44317)); Jmin(Jmin(1.0, t86476), (0.72 / num(Hh_44318))); });
(void)({ const Value t86477 = p2_44315; ({ const Value t86478[] = {Value(0.4), Value(0.12), Value(function(w5887, "", 1, {e_44316}, 2)), Value(0.0), Value(z_44319)}; invoke(t86477, NM(463), SITE(55094), t86478, uint32_t(5)); }); });
(void)({ const Value t86479 = p2_44315; ({ const Value t86480[] = {glue({TX(4372), Value((0.2 + (num(Hh_44318) * z_44319))), TX(3785), Value((0.22 + (num(Hh_44318) * z_44319))), TX(4373), Value((0.2 + (num(Hh_44318) * z_44319))), TX(4374)}), TX(4375), TX(4376), Value(0.006)}; invoke(t86479, NM(253), SITE(55095), t86480, uint32_t(4)); }); });
(void)({ const Value t86481 = p2_44315; ({ const Value t86482[] = {Value(0.62), Value(0.3), Value(function(w5888, "", 1, {}, 2)), Value((-0.08))}; invoke(t86481, NM(463), SITE(55096), t86482, uint32_t(4)); }); });
if (less(lengthOf(get(H6_44226, NM(2050), SITE(55097)), SITE(55098)), Value(1.0), 1)) {
(void)({ const Value t86483 = p2_44315; ({ const Value t86484[] = {glue({TX(4377), Value((num(lengthOf(get(H6_44226, NM(2050), SITE(55099)), SITE(55100))) - 1.0)), TX(4378)}), Value(0.4), Value(0.025), Value(0.036), TX(4084)}; invoke(t86483, NM(160), SITE(55101), t86484, uint32_t(5)); }); });
}
return undefined;
}
// view 168103
Value w5926(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44448 = c.fn->held_()[0];  Value t_44452 = c[0]; 
return (less(t_44452, Value(7.6), 0) ? listed({X_44448, Value(0.95), ({ const Value t86815[] = {Value(1.55), Value(1.85), ({ const Value t86816[] = {t_44452, Value(0.0), Value(6.0)}; call(G.S19_5562, undefined, t86816, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86815, uint32_t(3)); })}) : (less(t_44452, Value(12.9), 0) ? listed({({ const Value t86817[] = {add(X_44448, Value(0.02)), Value((num(X_44448) - 0.28)), ({ const Value t86818[] = {t_44452, Value(10.0), Value(11.2)}; call(G.S19_5562, undefined, t86818, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86817, uint32_t(3)); }), ({ const Value t86819[] = {Value(0.66), Value(0.36), ({ const Value t86820[] = {t_44452, Value(10.0), Value(11.2)}; call(G.S19_5562, undefined, t86820, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86819, uint32_t(3)); }), ({ const Value t86821[] = {Value(6.0), Value(8.0), ({ const Value t86822[] = {t_44452, Value(10.0), Value(11.2)}; call(G.S19_5562, undefined, t86822, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86821, uint32_t(3)); })}) : listed({Value((num(X_44448) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 168638
Value w6087(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44907 = c[0]; 
(void)({ const Value t87708[] = {p2_44907, Value(0.52)}; call(G.half3_5568, undefined, t87708, uint32_t(2)); });
(void)({ const Value t87709 = p2_44907; ({ const Value t87710[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4535), Value(0.0)}; invoke(t87709, NM(259), SITE(55867), t87710, uint32_t(3)); }); });
(void)({ const Value t87711 = p2_44907; ({ const Value t87712[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4534), Value(0.05)}; invoke(t87711, NM(210), SITE(55868), t87712, uint32_t(3)); }); });
return undefined;
}
// at 169194
Value w6199(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45367 = c.fn->held_()[0]; const bool mix_2_45371 = truthy(c.fn->held_()[1]); const double mx_45370 = num(c.fn->held_()[2]); const Value d_45369 = c.fn->held_()[3]; const Value G17_45368 = c.fn->held_()[4];  Value t_45372 = c[0]; 
Value m3_45373 = ({ Value t88536 = get(c2_45367, NM(700), SITE(56354)); Value t88537 = ((mix_2_45371 && equal(get(c2_45367, NM(700), SITE(56355)), TX(2973))) ? listed({listed({Value(0.0), Value((mx_45370 + (num(d_45369) * 0.25))), TX(88), made(SHAPE(140), {TX(120)})})}) : listed({listed({Value(0.0), Value(mx_45370), TX(4445), made(SHAPE(140), {(mix_2_45371 ? TX(1474) : TX(4611))})}), listed({Value(2.2), Value(mx_45370), (mix_2_45371 ? TX(1458) : TX(1337))}), listed({Value(3.1), Value(mx_45370), TX(4166)})})); f5680(t_45372, t88536, t88537, made(SHAPE(231), {Value((-num(d_45369)))})); });
if (equal(get(m3_45373, NM(151), SITE(56356)), TX(4445))) {
(void)({ double t88538 = (mx_45370 - (num(d_45369) * 0.5)); f5681(m3_45373, Value(t88538), get(G17_45368, NM(2259), SITE(56357)), undefined); });
}
if (equal(get(m3_45373, NM(58), SITE(56358)), TX(120))) {
{
(void)f5681(m3_45373, Value((mx_45370 - (num(d_45369) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(1030), {made(SHAPE(1031), {Value(({ Value t88541 = ({ const Value t88539[] = {t_45372, Value(0.06), Value(0.4)}; call(G.S21_5620, undefined, t88539, uint32_t(3)); }); (num(t88541) * (1.0 - num(({ const Value t88540[] = {t_45372, Value(3.3), Value(3.65)}; call(G.S21_5620, undefined, t88540, uint32_t(3)); })))); })), Value((mix_2_45371 ? (0.009 * std::sin((num(t_45372) * 74.0))) : 0.0)), Value(false)}), listed({m3_45373}), (((equal(get(c2_45367, NM(700), SITE(56359)), TX(2973)) && equal(get(G17_45368, NM(57), SITE(56360)), TX(2613))) && !truthy(get(G17_45368, NM(731), SITE(56361)))) ? listed({Value(function(w6200, "", 1, {}, 2))}) : Value(array())), ((mix_2_45371 && equal(get(c2_45367, NM(700), SITE(56364)), TX(2973))) ? listed({Value((mx_45370 + (num(d_45369) * 0.02))), Value(1.14), get(G17_45368, NM(1998), SITE(56362)), get(G17_45368, NM(2259), SITE(56363))}) : null)});
}
// function 169235
Value w6211(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_45419 = truthy(c.fn->held_()[0]); const Value i1_45404 = c.fn->held_()[1]; const Value i2_45405 = c.fn->held_()[2]; const Value c2_45403 = c.fn->held_()[3]; const Value G17_45406 = c.fn->held_()[4];  Value p2_45430 = c[0]; 
return f1864(p2_45430, (old3_45419 ? i1_45404 : i2_45405), made(SHAPE(926), {Value(0.0), Value(((old3_45419 && equal(get(c2_45403, NM(700), SITE(56406)), TX(2971))) && equal(i1_45404, ({ const Value t88627[] = {get(G17_45406, NM(148), SITE(56407))}; call(G.bodyOf_119, undefined, t88627, uint32_t(1)); }))))}));
}
// impulse 170011
Value f6228(Value kind3_45493, Value rate_45494, Value rnd5_45495) { Globals& G = *now_; if (missing(rnd5_45495)) rnd5_45495 = f6232(7.0); 
Value R5_45496 = element(G.ROOMS4_5664, kind3_45493); const Value t88768 = listOf(get(R5_45496, NM(204), SITE(56482))); Value L3_45497 = element(t88768, 0.0); Value W9_45498 = element(t88768, 1.0); Value H6_45499 = element(t88768, 2.0); bool open11_45500 = !truthy(H6_45499); double c2_45501 = 343.0; double d0_45502 = num(({ const Value t88769 = global(NM(14), SITE(56483)); ({ Arr* t88770 = array(1); spread(t88770, ({ const Value t88771 = get(R5_45496, NM(139), SITE(56484)); ({ const Value t88772[] = {Value(function(w6229, "", 2, {R5_45496}, 2))}; invoke(t88771, NM(16), SITE(56485), t88772, uint32_t(1)); }); })); const Value t88770r = invoke(t88769, NM(1791), SITE(56486), t88770->a, uint32_t(t88770->n)); keep(t88770); t88770r; }); })); double n3_45503 = std::ceil((num(rate_45494) * Jmax(0.12, (num(get(R5_45496, NM(1510), SITE(56487))) * 0.9)))); Value out10_45504 = listed({({ const Value t88773[] = {Value(n3_45503)}; construct(global(NM(544), SITE(56488)), t88773, uint32_t(1)); }), ({ const Value t88774[] = {Value(n3_45503)}; construct(global(NM(544), SITE(56489)), t88774, uint32_t(1)); })});
{ double x_45507 = (-2.0);
for (; (x_45507 <= 2.0); (x_45507 = (x_45507 + 1.0))) {
{ double y_45508 = (-2.0);
for (; (y_45508 <= 2.0); (y_45508 = (y_45508 + 1.0))) {
{ double z_45509 = (-2.0);
for (; (z_45509 <= 2.0); (z_45509 = (z_45509 + 1.0))) {
{
double b_45510 = ({ double t88779 = ({ double t88778 = std::fabs(x_45507); (t88778 + std::fabs(y_45508)); }); (t88779 + std::fabs(z_45509)); });
if (truthy(({ const bool t88785 = (!truthy(b_45510) || (b_45510 > 2.0)); t88785 ? Value(t88785) : ({ const bool t88784 = open11_45500; !t88784 ? Value(t88784) : ({ const Value t88783 = ({ const Value t88782 = ({ const Value t88781 = ({ const double t88780 = x_45507; truthy(t88780) ? Value(t88780) : Value((y_45508 > 0.0)); }); truthy(t88781) ? t88781 : Value((z_45509 > 0.0)); }); truthy(t88782) ? t88782 : Value((z_45509 < (-1.0))); }); truthy(t88783) ? t88783 : Value((y_45508 < (-1.0))); }); }); }))) {
continue;
}

Value p_45512 = listed({({ double t88786 = x_45507; f6230(t88786, element(get(R5_45496, NM(139), SITE(56490)), 0.0), L3_45497); }), ({ double t88787 = y_45508; f6230(t88787, element(get(R5_45496, NM(139), SITE(56491)), 1.0), W9_45498); }), (open11_45500 ? (truthy(z_45509) ? Value((-num(element(get(R5_45496, NM(139), SITE(56492)), 2.0)))) : element(get(R5_45496, NM(139), SITE(56493)), 2.0)) : ({ double t88788 = z_45509; f6230(t88788, element(get(R5_45496, NM(139), SITE(56494)), 2.0), H6_45499); }))}); Value d_45513 = ({ const Value t88789 = p_45512; ({ const Value t88790[] = {Value(function(w6231, "", 2, {R5_45496}, 2))}; invoke(t88789, NM(16), SITE(56495), t88790, uint32_t(1)); }); }); double far7_45514 = num(({ const Value t88791 = global(NM(14), SITE(56496)); ({ Arr* t88792 = array(1); spread(t88792, d_45513); const Value t88792r = invoke(t88791, NM(1791), SITE(56497), t88792->a, uint32_t(t88792->n)); keep(t88792); t88792r; }); })); double t_45515 = ((far7_45514 - d0_45502) / c2_45501); double g_45516 = ((({ Value t88793 = get(R5_45496, NM(2341), SITE(56498)); (num(t88793) * Jpow(num(get(R5_45496, NM(372), SITE(56499))), b_45510)); }) * d0_45502) / far7_45514); double side7_45517 = (num(element(d_45513, 0.0)) / far7_45514);
for (Walk t88794(listed({Value(0.0), Value(1.0)})); t88794.next();) { Value e_45523 = t88794.now();
{
double i_45524 = (((t_45515 + ((truthy(e_45523) ? (-side7_45517) : side7_45517) * 0.00025)) + 0.00025) * num(rate_45494)); double k_45525 = std::floor(i_45524); double f3_45526 = (i_45524 - k_45525);
double a2_45527 = (g_45516 * (1.0 + ((truthy(e_45523) ? side7_45517 : (-side7_45517)) * 0.35)));
for (Walk t88795(listed({listed({Value(k_45525), Value(((1.0 - f3_45526) * 0.6))}), listed({Value((k_45525 + 1.0)), Value(((0.4 * (1.0 - f3_45526)) + (0.6 * f3_45526)))}), listed({Value((k_45525 + 2.0)), Value((0.4 * f3_45526))})})); t88795.next();) { const Value t88796 = listOf(t88795.now()); Value j_45528 = element(t88796, 0.0); Value w_45529 = element(t88796, 1.0);
if (less(j_45528, Value(n3_45503), 0)) {
(void)({ const Value t88797 = element(out10_45504, e_45523); const Value t88798 = j_45528; const Value t88799 = element(t88797, t88798); const Value t88800 = add(t88799, Value((a2_45527 * num(w_45529)))); put(t88797, t88798, t88800); t88800; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R5_45496, NM(525), SITE(56500)))) {
for (Walk t88801(out10_45504); t88801.next();) { Value o_45530 = t88801.now();
{
double start3_45531 = ((2.2 * Jcbrt(((num(L3_45497) * num(W9_45498)) * num(H6_45499)))) / c2_45501);
double low9_45532 = 0.0; double sum5_45533 = 0.0;
Value tail3_45534 = ({ const Value t88802[] = {Value(n3_45503)}; construct(global(NM(544), SITE(56501)), t88802, uint32_t(1)); });
{ double i_45536 = std::floor((start3_45531 * num(rate_45494)));
for (; (i_45536 < n3_45503); (i_45536 = (i_45536 + 1.0))) {
{
double t_45537 = (i_45536 / num(rate_45494)); double a2_45538 = Jpow(10.0, (((-3.0) * t_45537) / num(get(R5_45496, NM(1510), SITE(56502))))); Value k_45539 = ({ const Value t88804[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_45537) * ({ double t88805 = (1.0 / num(get(R5_45496, NM(1543), SITE(56503)))); (t88805 - (1.0 / num(get(R5_45496, NM(1510), SITE(56504))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5660, undefined, t88804, uint32_t(3)); });
(void)(low9_45532 = ({ double t88807 = low9_45532; (t88807 + (({ double t88806 = ((num(call(rnd5_45495, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t88806 - low9_45532); }) * num(k_45539))); }));
double v_45540 = ((({ double t88808 = low9_45532; (t88808 / std::sqrt((num(k_45539) / (2.0 - num(k_45539))))); }) * a2_45538) * Jmin(1.0, ((t_45537 - start3_45531) / 0.012)));
(void)({ const double t88809 = v_45540; put(tail3_45534, Value(i_45536), Value(t88809)); t88809; });
(void)(sum5_45533 = (sum5_45533 + (v_45540 * v_45540)));
}
} }
double g_45535 = ({ Value t88810 = get(R5_45496, NM(525), SITE(56505)); (num(t88810) / std::sqrt(sum5_45533)); });
{ double i_45541 = 0.0;
for (; (i_45541 < n3_45503); (i_45541 = (i_45541 + 1.0))) {
(void)({ const Value t88812 = o_45530; const Value t88813 = Value(i_45541); const Value t88814 = element(t88812, t88813); const Value t88815 = add(t88814, Value((num(element(tail3_45534, i_45541)) * g_45535))); put(t88812, t88813, t88815); t88815; });
} }
}
}
}
return out10_45504;
}
// add10 173945
Value f6339(Value m3_45974, Value k_45975, Value P16_45951, Box* t_45967) { 
(void)({ const Value t89616 = get(P16_45951, NM(554), SITE(57175)); ({ const Value t89617[] = {listed({t_45967->v, m3_45974})}; invoke(t89616, NM(2), SITE(57176), t89617, uint32_t(1)); }); });
(void)({ const Value t89618 = get(P16_45951, NM(2196), SITE(57177)); ({ const Value t89619[] = {listed({t_45967->v, k_45975, Value((equal(k_45975, TX(1300)) ? 0.0 : (equal(k_45975, TX(1014)) ? (-5.0) : 4.0))), Value((equal(k_45975, TX(1014)) ? 0.5 : 0.75))})}; invoke(t89618, NM(2), SITE(57178), t89619, uint32_t(1)); }); });
return undefined;
}
// function 179986
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     const Value t90131 = listOf(c[0]); Value k_46149 = element(t90131, 0.0); Value v_46150 = element(t90131, 1.0); 
return ({ const Value t90132 = G.host3_6039; ({ const Value t90133[] = {TX(66), made(SHAPE(1096), {k_46149, v_46150})}; invoke(t90132, NM(2389), SITE(57620), t90133, uint32_t(2)); }); });
}
// function 320
Value w6514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t92234 = self; invoke(t92234, NM(2435), SITE(59929), nullptr, uint32_t(0)); });
}
// end 365
Value w6517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F7_46535 = get(G.CHIP_43, NM(317), SITE(60002));
if (equal(({ Value t92292; t92292 = ({ const Value t92293 = F7_46535; if (t92293.none()) goto L92291; get(t92293, NM(2269), SITE(60003)); }); L92291: t92292; }), self)) {
(void)({ const Value t92294 = F7_46535; invoke(t92294, NM(76), SITE(60004), nullptr, uint32_t(0)); });
}
return undefined;
}
// nook 679
Value w6553(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46676 = c[0]; Value y_46677 = c[1]; 
Value o_46678 = ({ const Value t92577 = G.nk_67; ({ const Value t92578[] = {get(c2_46676, NM(50), SITE(60280))}; invoke(t92577, NM(203), SITE(60281), t92578, uint32_t(1)); }); }); Value key7_46679 = glue({y_46677, TX(1), get(c2_46676, NM(29), SITE(60282)), TX(1), get(c2_46676, NM(42), SITE(60283)), TX(1), global(NM(9), SITE(60284)), TX(1), global(NM(10), SITE(60285)), TX(1), get(G.HUD_66, NM(254), SITE(60286)), TX(1), get(get(global(NM(5), SITE(60287)), NM(6), SITE(60288)), NM(2418), SITE(60289))});
if ((equal(({ Value t92580; t92580 = ({ const Value t92581 = o_46678; if (t92581.none()) goto L92579; get(t92581, NM(220), SITE(60290)); }); L92579: t92580; }), key7_46679) && (({ const Value t92582 = o_46678; const Value t92584 = get(t92582, NM(12), SITE(60291)); const double t92585 = (num(t92584) - 1.0); set(t92582, NM(12), Value(t92585), SITE(60292)); t92585; }) > 0.0))) {
return get(o_46678, NM(194), SITE(60293));
}
Value R5_46680 = ({ const Value t92586 = c2_46676; invoke(t92586, NM(11), SITE(60294), nullptr, uint32_t(0)); }); double e_46681 = (({ Value t92587 = global(NM(10), SITE(60295)); (num(t92587) - num(get(R5_46680, NM(13), SITE(60296)))); }) - num(y_46677)); bool round15_46682 = (less(({ const Value t92588[] = {get(({ const Value t92589[] = {get(global(NM(5), SITE(60299)), NM(6), SITE(60300))}; call(global(NM(2487), SITE(60298)), undefined, t92589, uint32_t(1)); }), NM(2541), SITE(60301))}; call(global(NM(264), SITE(60297)), undefined, t92588, uint32_t(1)); }), Value(0.0), 1) && (e_46681 < 62.0)); double bite_46683 = (round15_46682 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_46681)), 2.0)))) + 3.0) : 0.0);
Value v_46684 = listed({Value(Jmax(0.0, (bite_46683 - num(get(R5_46680, NM(12), SITE(60302)))))), Value(Jmax(0.0, (bite_46683 - ({ Value t92590 = global(NM(9), SITE(60303)); (num(t92590) - num(get(R5_46680, NM(332), SITE(60304)))); }))))});
(void)({ const Value t92591 = G.nk_67; ({ const Value t92592[] = {get(c2_46676, NM(50), SITE(60305)), made(SHAPE(1133), {key7_46679, v_46684, Value(90.0)})}; invoke(t92591, NM(206), SITE(60306), t92592, uint32_t(2)); }); });
return v_46684;
}
// speedo 1509
Value f6693(Value p_47333, double x_47334, double y_47335, double r_47336, Value max12_47337, Value o_47338, Value figured_47258, Value LEAN0_47248, Value U2_47239) { if (missing(o_47338)) o_47338 = Value(object()); 
Value top3_47339 = f6685(max12_47337, U2_47239); Value a0_47340 = ({ const Value t93838 = get(o_47338, NM(2581), SITE(61395)); !t93838.none() ? t93838 : Value((-130.0)); }); Value a1_47341 = ({ const Value t93839 = get(o_47338, NM(2582), SITE(61396)); !t93839.none() ? t93839 : Value(130.0); }); double q2_47342 = 0.6; double h4_47343 = Jmax((r_47336 * 0.15), (7.0 / num(get(p_47333, NM(87), SITE(61397))))); double room8_47344 = (((((num(a1_47341) - num(a0_47340)) / 180.0) * M_PI) * r_47336) * q2_47342); Value every2_47345 = ({ const Value t93842 = ({ const Value t93840 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t93841[] = {Value(function(w6694, "", 1, {Value(room8_47344), top3_47339, Value(h4_47343)}, 2))}; invoke(t93840, NM(386), SITE(61398), t93841, uint32_t(1)); }); }); truthy(t93842) ? t93842 : Value(100.0); });
(void)({ const Value t93843[] = {p_47333, Value(x_47334), Value(y_47335), Value((r_47336 * 0.92)), max12_47337, made(SHAPE(1164), {a0_47340, a1_47341, every2_47345, Value(h4_47343), ({ const Value t93844 = get(o_47338, NM(274), SITE(61399)); truthy(t93844) ? t93844 : TX(5270); }), LEAN0_47248, Value((q2_47342 / 0.92)), get(o_47338, NM(1673), SITE(61400)), get(o_47338, NM(127), SITE(61401)), listed({Value(0.14), Value(0.08)}), listed({Value((r_47336 * 0.042)), Value((r_47336 * 0.024))}), Value(0.38)})}; call(figured_47258, undefined, t93843, uint32_t(6)); });
return undefined;
}
// function 2929
Value w6803(const Call& c) { (void)c;   const Value p_48103 = c.fn->held_()[0]; const Value v_48106 = c.fn->held_()[1]; const Value on13_48110 = c.fn->held_()[2];  const Value t95988 = listOf(c[0]); Value x_48111 = element(t95988, 0.0); Value y_48112 = element(t95988, 1.0); Value c2_48113 = element(t95988, 2.0); Value i_48114 = c[1]; 
(void)({ const Value t95989 = p_48103; ({ const Value t95990[] = {x_48111, y_48112, Value(7.4), TX(4608)}; invoke(t95989, NM(267), SITE(62654), t95990, uint32_t(4)); }); });
(void)({ const Value t95991 = p_48103; ({ const Value t95992[] = {x_48111, y_48112, Value(6.0), c2_48113, ({ const Value t95993 = get(v_48106, NM(88), SITE(62655)); truthy(t95993) ? t95993 : element(on13_48110, i_48114); }), TX(5734)}; invoke(t95991, NM(292), SITE(62656), t95992, uint32_t(6)); }); });
return undefined;
}
// back 3361
Value w6845(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_48391 = c[0]; Value S37_48392 = c[1]; Value D10_48393 = c[2]; 
Value W9_48394 = TX(5833); Value st4_48395 = made(SHAPE(1139), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t96628 = p_48391; ({ const Value t96629[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t96630 = p_48391; ({ const Value t96631[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5688), TX(5705), TX(5834)}; invoke(t96630, NM(622), SITE(63011), t96631, uint32_t(7)); }); }), TX(5743), Value(1.4)}; invoke(t96628, NM(312), SITE(63012), t96629, uint32_t(5)); }); });
(void)({ const Value t96632 = p_48391; ({ const Value t96633[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5276), TX(5266), Value(1.4)}; invoke(t96632, NM(84), SITE(63013), t96633, uint32_t(8)); }); });
(void)({ const Value t96634 = p_48391; ({ const Value t96635[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5268), TX(494)}; invoke(t96634, NM(84), SITE(63014), t96635, uint32_t(7)); }); });
for (Walk t96636(listed({Value((-106.0)), Value(106.0)})); t96636.next();) { Value x_48396 = t96636.now();
(void)({ const Value t96637 = p_48391; ({ const Value t96638[] = {TX(5835), Value(1.0), x_48396, Value((-74.0)), x_48396, Value(64.0)}; invoke(t96637, NM(49), SITE(63015), t96638, uint32_t(6)); }); });
}
(void)({ const Value t96639 = p_48391; ({ const Value t96640[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(725), TX(5627), Value(0.9)}; invoke(t96639, NM(84), SITE(63016), t96640, uint32_t(8)); }); });
(void)({ const Value t96641[] = {p_48391, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t96642 = get(get(D10_48393, NM(1075), SITE(63017)), NM(2383), SITE(63018)); truthy(t96642) ? t96642 : Value(0.0); }), Value(215.0), 1) ? f6682(D10_48393, TOP13_47250, bodyOf3_47240) : Value(220.0)), made(SHAPE(1201), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_48395, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_47258, undefined, t96641, uint32_t(6)); });
(void)({ const Value t96643 = p_48391; ({ const Value t96644[] = {get(U2_47239, NM(153), SITE(63019)), Value((-58.0)), Value(40.0), Value(7.4), W9_48394}; invoke(t96643, NM(118), SITE(63020), t96644, uint32_t(5)); }); });
(void)({ const Value t96645 = p_48391; ({ const Value t96646[] = {S37_48392, Value(52.0), made(SHAPE(1165), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_48394, W9_48394, W9_48394}), TX(5617)})}; invoke(t96645, NM(2585), SITE(63021), t96646, uint32_t(3)); }); });
(void)({ const Value t96647 = p_48391; ({ const Value t96648[] = {S37_48392, get(S37_48392, NM(24), SITE(63022)), get(S37_48392, NM(256), SITE(63023)), Value(50.5), Value(3.4), TX(5836)}; invoke(t96647, NM(1050), SITE(63024), t96648, uint32_t(6)); }); });
(void)({ const Value t96649 = p_48391; ({ const Value t96650[] = {S37_48392, Value(37.0), Value(9.4), W9_48394, made(SHAPE(1166), {st4_48395, TX(5837)})}; invoke(t96649, NM(2586), SITE(63025), t96650, uint32_t(5)); }); });
(void)({ const Value t96651 = p_48391; ({ const Value t96652[] = {add(TX(5376), get(S37_48392, NM(2587), SITE(63026))), Value(62.0), Value(40.0), Value(7.4), W9_48394}; invoke(t96651, NM(118), SITE(63027), t96652, uint32_t(5)); }); });
(void)({ const Value t96653 = get(self, NM(1194), SITE(63028)); ({ const Value t96654[] = {Value(function(w6846, "", 2, {clk2_47228, p_48391, W9_48394}, 2))}; invoke(t96653, NM(21), SITE(63029), t96654, uint32_t(1)); }); });
(void)({ const Value t96655 = p_48391; ({ const Value t96656[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4195)}; invoke(t96655, NM(84), SITE(63030), t96656, uint32_t(6)); }); });
(void)({ const Value t96657 = p_48391; ({ const Value t96658[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5838)}; invoke(t96657, NM(250), SITE(63031), t96658, uint32_t(5)); }); });
return undefined;
}
// X 4332
double f6889(double i_48673, double L3_48667, Value q2_48669, double cw_48666, Value jit_48652, Value px3_48638, Box* h4_48640) { 
return ({ double t97172 = (L3_48667 + (num(element(q2_48669, (i_48673 * 2.0))) * cw_48666)); (t97172 + (truthy(jit_48652) ? ({ double t97171 = (std::sin(num(add(Value(((i_48673 * 7.3) + (cw_48666 * 31.0))), px3_48638))) * num(jit_48652)); (t97171 * num(h4_48640->v)); }) : 0.0)); });
}
// line 4477
Value w6901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_48778 = c[0]; Value w_48779 = c[1]; Value q2_48780 = restArgs(c, 2); 
if (truthy(({ const Value t97330 = ({ const Value t97326 = self; ({ const Value t97327[] = {element(q2_48780, 0.0), element(q2_48780, 1.0), Value(1.0), Value(0.5)}; invoke(t97326, NM(1073), SITE(63447), t97327, uint32_t(4)); }); }); truthy(t97330) ? t97330 : ({ const Value t97328 = self; ({ const Value t97329[] = {element(q2_48780, (num(lengthOf(q2_48780, SITE(63448))) - 2.0)), element(q2_48780, (num(lengthOf(q2_48780, SITE(63449))) - 1.0)), Value(1.0), Value(0.5)}; invoke(t97328, NM(1073), SITE(63450), t97329, uint32_t(4)); }); }); }))) {
return undefined;
}
Value x_48781 = get(self, NM(7), SITE(63451));
(void)({ const Value t97331 = c2_48778; set(x_48781, NM(185), t97331, SITE(63452)); t97331; });
(void)({ const Value t97332 = w_48779; set(x_48781, NM(189), t97332, SITE(63453)); t97332; });
(void)({ const Value t97333 = x_48781; invoke(t97333, NM(186), SITE(63454), nullptr, uint32_t(0)); });
(void)({ const Value t97334 = x_48781; ({ const Value t97335[] = {element(q2_48780, 0.0), element(q2_48780, 1.0)}; invoke(t97334, NM(193), SITE(63455), t97335, uint32_t(2)); }); });
{ double i_48782 = 2.0;
for (; ({ double t97337 = i_48782; less(Value(t97337), lengthOf(q2_48780, SITE(63456)), 0); }); (void)(i_48782 = (i_48782 + 2.0))) {
(void)({ const Value t97338 = x_48781; ({ const Value t97339[] = {element(q2_48780, i_48782), element(q2_48780, (i_48782 + 1.0))}; invoke(t97338, NM(192), SITE(63457), t97339, uint32_t(2)); }); });
} }
(void)({ const Value t97340 = x_48781; invoke(t97340, NM(190), SITE(63458), nullptr, uint32_t(0)); });
return undefined;
}
// live 5929
Value w7041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49524 = c[0]; Value S37_49525 = c[1]; Value D10_49526 = c[2]; Value v_49527 = c[3]; 
Value t_49528 = get(v_49527, NM(160), SITE(64824)); Value V5_49529 = ({ const Value t99475 = self; ({ const Value t99476[] = {D10_49526}; invoke(t99475, NM(565), SITE(64825), t99476, uint32_t(1)); }); }); Value R5_49530 = TX(6211);
for (Walk t99477(listed({listed({Value((-74.0)), ({ const Value t99479[] = {t_49528}; call(G.water_148, undefined, t99479, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t99480[] = {t_49528, D10_49526}; call(G.fuel_149, undefined, t99480, uint32_t(2)); })})})); t99477.next();) { const Value t99478 = listOf(t99477.now()); Value m3_49531 = element(t99478, 0.0); Value f3_49532 = element(t99478, 1.0);
{
Value w_49533 = ({ const Value t99481[] = {Value((212.0 - (64.0 * num(({ const Value t99482[] = {f3_49532, Value((-0.02)), Value(1.02)}; call(G.clamp2_128, undefined, t99482, uint32_t(3)); })))))}; call(G.clk_129, undefined, t99481, uint32_t(1)); }); double c2_49534 = std::cos(num(w_49533)); double s2_49535 = std::sin(num(w_49533));
(void)({ const Value t99483 = p_49524; ({ const Value t99484[] = {R5_49530, Value(2.0), add(m3_49531, Value((c2_49534 * 59.0))), Value((s2_49535 * 59.0)), add(m3_49531, Value((c2_49534 * 51.0))), Value((s2_49535 * 51.0))}; invoke(t99483, NM(49), SITE(64826), t99484, uint32_t(6)); }); });
}
}
(void)({ const Value t99485 = p_49524; ({ const Value t99486[] = {get(v_49527, NM(38), SITE(64827)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t99487 = v_49527; ({ const Value t99488[] = {TX(6203), TX(522)}; invoke(t99487, NM(274), SITE(64828), t99488, uint32_t(2)); }); }), made(SHAPE(1210), {Value(600.0), Value(26.0)})}; invoke(t99485, NM(39), SITE(64829), t99486, uint32_t(6)); }); });
(void)({ const Value t99489[] = {p_49524, get(v_49527, NM(1048), SITE(64830)), Value(74.0), Value(27.0), Value(17.0), TX(6203), Value(34.0)}; call(G.num2_165, undefined, t99489, uint32_t(7)); });
(void)({ const Value t99495 = listed({listed({TX(5581), ({ const Value t99490 = get(v_49527, NM(81), SITE(64831)); !truthy(t99490) ? t99490 : Value(!truthy(get(t_49528, NM(2393), SITE(64832)))); })}), listed({TX(5581), ({ const Value t99493 = ({ const Value t99491 = get(v_49527, NM(81), SITE(64833)); !truthy(t99491) ? t99491 : get(t_49528, NM(2393), SITE(64834)); }); !truthy(t99493) ? t99493 : Value(less(({ const Value t99492 = get(t_49528, NM(2543), SITE(64835)); truthy(t99492) ? t99492 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t99494 = get(v_49527, NM(81), SITE(64836)); !truthy(t99494) ? t99494 : Value(!!truthy(get(t_49528, NM(2544), SITE(64837)))); })})}); ({ const Value t99496[] = {Value(function(w7042, "", 2, {p_49524}, 2))}; invoke(t99495, NM(21), SITE(64838), t99496, uint32_t(1)); }); });
for (Walk t99497(listed({listed({Value((-74.0)), ({ const Value t99499 = p_49524; ({ const Value t99500[] = {S37_49525, get(v_49527, NM(0), SITE(64839))}; invoke(t99499, NM(1428), SITE(64840), t99500, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t99501 = p_49524; ({ const Value t99502[] = {V5_49529, Value(({ Value t99503 = get(v_49527, NM(1909), SITE(64841)); (num(t99503) * num(get(G.U_21, NM(87), SITE(64842)))); }))}; invoke(t99501, NM(1428), SITE(64843), t99502, uint32_t(2)); }); })})})); t99497.next();) { const Value t99498 = listOf(t99497.now()); Value m3_49539 = element(t99498, 0.0); Value w_49540 = element(t99498, 1.0);
{
(void)({ const Value t99504 = p_49524; ({ const Value t99505[] = {m3_49539, Value(0.0), w_49540, TX(5286), Value(55.0), Value(3.6), R5_49530, Value(0.0)}; invoke(t99504, NM(685), SITE(64844), t99505, uint32_t(8)); }); });
(void)({ const Value t99506 = p_49524; ({ const Value t99507[] = {m3_49539, Value(0.0), Value(10.0), TX(5317)}; invoke(t99506, NM(267), SITE(64845), t99507, uint32_t(4)); }); });
(void)({ const Value t99508 = p_49524; ({ const Value t99509[] = {m3_49539, Value(0.0), Value(10.0), Value(0.9), TX(6212)}; invoke(t99508, NM(48), SITE(64846), t99509, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6017
Value w7047(const Call& c) { (void)c;      
return TX(6248);
}
// back 6410
Value w7099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49753 = c[0]; Value S37_49754 = c[1]; 
(void)({ const Value t100161 = p_49753; ({ const Value t100162[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5504), TX(6148), Value(1.4)}; invoke(t100161, NM(312), SITE(65285), t100162, uint32_t(5)); }); });
(void)({ const Value t100163 = p_49753; ({ const Value t100164[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6340), TX(6341)}; invoke(t100163, NM(84), SITE(65286), t100164, uint32_t(7)); }); });
(void)({ const Value t100165 = p_49753; ({ const Value t100166[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6340), TX(6341)}; invoke(t100165, NM(84), SITE(65287), t100166, uint32_t(7)); }); });
{ double i_49758 = 0.0;
for (; (i_49758 < 5.0); (i_49758 = (i_49758 + 1.0))) {
(void)({ const Value t100168 = p_49753; ({ const Value t100169[] = {TX(6342), Value(1.0), Value((-134.0)), Value((34.0 - (i_49758 * 24.0))), Value(22.0), Value((34.0 - (i_49758 * 24.0)))}; invoke(t100168, NM(49), SITE(65288), t100169, uint32_t(6)); }); });
} }
(void)({ const Value t100170[] = {Value(36.0), Value(function(w7100, "", 2, {p_49753, S37_49754, self}, 2))}; call(G.rowOf_167, undefined, t100170, uint32_t(2)); });
double n3_49755 = ({ Value t100171 = get(S37_49754, NM(256), SITE(65289)); (num(t100171) / num(get(S37_49754, NM(2607), SITE(65290)))); }); Value e_49756 = ({ const Value t100172 = p_49753; ({ const Value t100173[] = {S37_49754, Value((152.0 / n3_49755)), Value(9.6)}; invoke(t100172, NM(336), SITE(65291), t100173, uint32_t(3)); }); });
{ Value i_49761 = Value(0.0);
for (; less(i_49761, Value(n3_49755), 2); (void)(i_49761 = add(i_49761, e_49756))) {
(void)({ const Value t100175 = p_49753; ({ const Value t100176[] = {Value(({ double t100178 = ({ Value t100177 = i_49761; (num(t100177) * num(get(S37_49754, NM(2607), SITE(65292)))); }); (t100178 / num(get(S37_49754, NM(2587), SITE(65293)))); })), ({ const Value t100179[] = {({ const Value t100180 = self; ({ const Value t100181[] = {Value((num(i_49761) / n3_49755))}; invoke(t100180, NM(122), SITE(65294), t100181, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_128, undefined, t100179, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t100183 = ({ Value t100182 = i_49761; (num(t100182) * num(get(S37_49754, NM(2607), SITE(65295)))); }); less(Value(t100183), get(S37_49754, NM(24), SITE(65296)), 3); }) ? TX(6343) : TX(6344)), ({ Obj* t100184 = object(2); copyInto(t100184, G.SQUARE_161); t100184->put(NM(160), Value(0.13)); Value{t100184}; })}; invoke(t100175, NM(2584), SITE(65297), t100176, uint32_t(6)); }); });
} }
Value x_49757 = get(p_49753, NM(7), SITE(65298));
(void)({ const Value t100185 = TX(6344); set(x_49757, NM(185), t100185, SITE(65299)); t100185; });
(void)({ const double t100186 = 1.4; set(x_49757, NM(189), Value(t100186), SITE(65300)); t100186; });
(void)({ const Value t100187 = x_49757; invoke(t100187, NM(186), SITE(65301), nullptr, uint32_t(0)); });
{ double i_49762 = 0.0;
for (; (i_49762 <= 40.0); (i_49762 = (i_49762 + 1.0))) {
(void)({ const Value t100189 = x_49757; ({ const Value t100190[] = {({ const Value t100191 = self; ({ const Value t100192[] = {Value((i_49762 / 40.0))}; invoke(t100191, NM(122), SITE(65302), t100192, uint32_t(1)); }); }), Value((num(({ const Value t100193 = self; ({ const Value t100194[] = {Value((i_49762 / 40.0))}; invoke(t100193, NM(566), SITE(65303), t100194, uint32_t(1)); }); })) - 3.0))}; invoke(t100189, NM(192), SITE(65304), t100190, uint32_t(2)); }); });
} }
(void)({ const Value t100195 = x_49757; invoke(t100195, NM(190), SITE(65305), nullptr, uint32_t(0)); });
(void)({ const Value t100196 = p_49753; ({ const Value t100197[] = {add(TX(5529), get(S37_49754, NM(2587), SITE(65306))), Value((-56.0)), Value(64.0), Value(7.8), TX(4246)}; invoke(t100196, NM(118), SITE(65307), t100197, uint32_t(5)); }); });
(void)({ const Value t100198 = p_49753; ({ const Value t100199[] = {TX(5480), Value(90.0), Value(62.0), Value(7.8), TX(4246)}; invoke(t100198, NM(118), SITE(65308), t100199, uint32_t(5)); }); });
(void)({ const Value t100200 = p_49753; ({ const Value t100201[] = {TX(6341), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t100200, NM(49), SITE(65309), t100201, uint32_t(6)); }); });
return undefined;
}
// back 6458
Value w7107(const Call& c) { (void)c; Value self = c.self;    Value p_49778 = c[0]; Value S37_49779 = c[1]; 
(void)({ const Value t100233 = p_49778; ({ const Value t100234[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t100235 = p_49778; ({ const Value t100236[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100235, NM(605), SITE(65334), t100236, uint32_t(3)); }); }), TX(5683), Value(1.0)}; invoke(t100233, NM(312), SITE(65335), t100234, uint32_t(5)); }); });
(void)({ const Value t100237 = p_49778; ({ const Value t100238[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t100239 = p_49778; ({ const Value t100240[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6353), TX(6354)}; invoke(t100239, NM(622), SITE(65336), t100240, uint32_t(6)); }); }), TX(6355)}; invoke(t100237, NM(312), SITE(65337), t100238, uint32_t(4)); }); });
(void)({ const Value t100241 = p_49778; ({ const Value t100242[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5414), TX(6356), Value(1.4)}; invoke(t100241, NM(84), SITE(65338), t100242, uint32_t(8)); }); });
double n3_49780 = ({ Value t100243 = get(S37_49779, NM(256), SITE(65339)); (num(t100243) / num(get(S37_49779, NM(2607), SITE(65340)))); });
(void)({ const Value t100244 = p_49778; ({ const Value t100245[] = {({ const Value t100246 = self; ({ const Value t100247[] = {Value(({ Value t100248 = get(S37_49779, NM(24), SITE(65341)); (num(t100248) / num(get(S37_49779, NM(256), SITE(65342)))); }))}; invoke(t100246, NM(122), SITE(65343), t100247, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t100249 = self; ({ const Value t100250[] = {Value(({ Value t100251 = get(S37_49779, NM(24), SITE(65344)); (num(t100251) / num(get(S37_49779, NM(256), SITE(65345)))); }))}; invoke(t100249, NM(122), SITE(65346), t100250, uint32_t(1)); }); })))), Value(16.0), TX(6357)}; invoke(t100244, NM(250), SITE(65347), t100245, uint32_t(5)); }); });
{ double i_49782 = 0.0;
for (; (i_49782 <= (n3_49780 * 5.0)); (i_49782 = (i_49782 + 1.0))) {
{
double f3_49783 = ((i_49782 / n3_49780) / 5.0); bool b_49784 = (Jmod(i_49782, 5.0) == 0.0);
(void)({ const Value t100253 = p_49778; ({ const Value t100254[] = {TX(6358), Value((b_49784 ? 2.4 : 1.1)), ({ const Value t100255 = self; ({ const Value t100256[] = {Value(f3_49783)}; invoke(t100255, NM(122), SITE(65348), t100256, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t100257 = self; ({ const Value t100258[] = {Value(f3_49783)}; invoke(t100257, NM(122), SITE(65349), t100258, uint32_t(1)); }); }), Value((b_49784 ? (-25.0) : (-20.0)))}; invoke(t100253, NM(49), SITE(65350), t100254, uint32_t(6)); }); });
}
} }
Value e_49781 = ({ const Value t100259 = p_49778; ({ const Value t100260[] = {S37_49779, Value((264.0 / n3_49780)), Value(12.0), Value(1.02)}; invoke(t100259, NM(336), SITE(65351), t100260, uint32_t(4)); }); });
{ Value i_49785 = Value(0.0);
for (; less(i_49785, Value(n3_49780), 2); (void)(i_49785 = add(i_49785, e_49781))) {
(void)({ const Value t100262 = p_49778; ({ const Value t100263[] = {Value(({ double t100265 = ({ Value t100264 = i_49785; (num(t100264) * num(get(S37_49779, NM(2607), SITE(65352)))); }); (t100265 / num(get(S37_49779, NM(2587), SITE(65353)))); })), ({ const Value t100266 = self; ({ const Value t100267[] = {Value((num(i_49785) / n3_49780))}; invoke(t100266, NM(122), SITE(65354), t100267, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t100269 = ((264.0 / n3_49780) * num(e_49781)); (t100269 / num(lengthOf(Value(toStr(Value(({ Value t100268 = get(S37_49779, NM(256), SITE(65355)); (num(t100268) / num(get(S37_49779, NM(2587), SITE(65356)))); })))), SITE(65357)))); }) * 0.92))), (({ double t100271 = ({ Value t100270 = i_49785; (num(t100270) * num(get(S37_49779, NM(2607), SITE(65358)))); }); less(Value(t100271), get(S37_49779, NM(24), SITE(65359)), 3); }) ? TX(5280) : TX(6358)), made(SHAPE(1140), {Value(0.72), Value(0.12), Value(0.9), TX(109)})}; invoke(t100262, NM(2584), SITE(65360), t100263, uint32_t(6)); }); });
} }
(void)({ const Value t100272 = p_49778; ({ const Value t100273[] = {add(TX(6359), get(S37_49779, NM(2587), SITE(65361))), Value(0.0), Value(62.0), Value(7.4), TX(6360), made(SHAPE(1237), {TX(5727)})}; invoke(t100272, NM(118), SITE(65362), t100273, uint32_t(6)); }); });
(void)({ const Value t100274 = p_49778; ({ const Value t100275[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6361), TX(4246)}; invoke(t100274, NM(84), SITE(65363), t100275, uint32_t(7)); }); });
(void)({ const Value t100276 = p_49778; ({ const Value t100277[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6361), TX(4246)}; invoke(t100276, NM(84), SITE(65364), t100277, uint32_t(7)); }); });
return undefined;
}
// function 7032
Value w7161(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_50027 = c.fn->held_()[0]; const Value x_50005 = c.fn->held_()[1]; const Value lit7_50041 = c.fn->held_()[2];  Value k_50069 = c[0]; Value i_50070 = c[1]; 
(void)({ const double t101113 = (0.62 * num(({ const Value t101112[] = {Value(((1.0 - num(last4_50027)) * 1.6))}; call(G.clamp2_128, undefined, t101112, uint32_t(1)); }))); set(x_50005, NM(30), Value(t101113), SITE(66144)); t101113; });
for (Walk t101114(({ const Value t101115 = element(lit7_50041, i_50070); truthy(t101115) ? t101115 : Value(array()); })); t101114.next();) { Value f3_50071 = t101114.now();
(void)call(f3_50071, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// num 7386
Value w7205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50288 = c[0]; Value x_50289 = c[1]; Value y_50290 = c[2]; Value h4_50291 = c[3]; Value c2_50292 = c[4]; Value t101495 = c[5]; if (t101495.undef()) t101495 = G.DIN2_191; Value st4_50293 = t101495; 
return Value((({ double t101498 = (num(h4_50291) * num(get(self, NM(2626), SITE(66529)))); (t101498 < (G.LEAST2_189 * 0.98)); }) ? 0.0 : ({ ({ const Value t101496 = self; ({ const Value t101497[] = {s2_50288, x_50289, y_50290, h4_50291, c2_50292, st4_50293}; invoke(t101496, NM(2584), SITE(66528), t101497, uint32_t(6)); }); }); (1.0); })));
}
// set 7906
Value w7267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50520 = c[0]; Value spec2_50521 = c[1]; Value t101912 = c[2]; if (t101912.undef()) t101912 = Value(1.0); Value limiter_50522 = t101912; Value C6_50523 = c[3]; 
Value key7_50524 = ({ const Value t101919 = listed({car3_50520, ({ Value t101914; t101914 = ({ const Value t101915 = spec2_50521; if (t101915.none()) goto L101913; get(t101915, NM(1924), SITE(66922)); }); L101913: t101914; }), limiter_50522, ({ Value t101917; t101917 = ({ const Value t101918 = spec2_50521; if (t101918.none()) goto L101916; get(t101918, NM(1930), SITE(66923)); }); L101916: t101917; })}); invoke(t101919, NM(17), SITE(66924), nullptr, uint32_t(0)); });
if (equal(key7_50524, get(self, NM(220), SITE(66925)))) {
return undefined;
}
(void)({ const Value t101920 = key7_50524; set(self, NM(220), t101920, SITE(66926)); t101920; });
(void)({ const Value t101921 = car3_50520; set(self, NM(1075), t101921, SITE(66927)); t101921; });
(void)({ const Value t101923 = ({ const Value t101922 = spec2_50521; truthy(t101922) ? t101922 : Value(object()); }); set(self, NM(2287), t101923, SITE(66928)); t101923; });
Value red_50525 = ({ const Value t101928 = ({ const Value t101927 = ({ Value t101925; t101925 = ({ const Value t101926 = spec2_50521; if (t101926.none()) goto L101924; get(t101926, NM(1924), SITE(66929)); }); L101924: t101925; }); truthy(t101927) ? t101927 : Value(6500.0); }); set(self, NM(24), t101928, SITE(66930)); t101928; });
(void)({ const double t101929 = 1.0; set(self, NM(1316), Value(t101929), SITE(66931)); t101929; });
(void)({ const double t101930 = 0.0; set(self, NM(776), Value(t101930), SITE(66932)); t101930; });
(void)({ const Value t101932 = ({ const Value t101931[] = {car3_50520}; call(G.norm_217, undefined, t101931, uint32_t(1)); }); set(self, NM(198), t101932, SITE(66933)); t101932; });
if (truthy(get(self, NM(133), SITE(66934)))) {
{
Value D10_50526 = ({ const Value t101933 = self; ({ const Value t101934[] = {car3_50520, C6_50523}; invoke(t101933, NM(133), SITE(66935), t101934, uint32_t(2)); }); }); Value n3_50527 = get(D10_50526, NM(1060), SITE(66936)); Value gone2_50528 = element(get(self, NM(198), SITE(66937)), n3_50527); Value small11_50529 = ({ const Value t101935 = get(self, NM(198), SITE(66938)); ({ const Value t101936[] = {Value(function(w7268, "", 1, {gone2_50528}, 2))}; invoke(t101935, NM(476), SITE(66939), t101936, uint32_t(1)); }); });
if ((equal(({ Value t101938; t101938 = ({ const Value t101939 = gone2_50528; if (t101939.none()) goto L101937; get(t101939, NM(87), SITE(66940)); }); L101937: t101938; }), TX(5213)) && less(small11_50529, Value(0.0), 3))) {
{
const Value t101940 = element(get(self, NM(198), SITE(66941)), small11_50529); needObject(t101940); Value x_50531 = get(t101940, NM(7), SITE(66942)); Value y_50532 = get(t101940, NM(8), SITE(66943)); Value Y_50533 = get(t101940, NM(276), SITE(66944)); Value r_50534 = get(t101940, NM(165), SITE(66945));
(void)({ Value t101943 = get(self, NM(198), SITE(66948)); ({ const Value t101942 = ({ Obj* t101941 = object(8); copyInto(t101941, gone2_50528); t101941->put(NM(7), x_50531); t101941->put(NM(8), y_50532); t101941->put(NM(276), Y_50533); t101941->put(NM(165), r_50534); t101941->put(NM(2627), listed({element(get(gone2_50528, NM(2627), SITE(66946)), 0.0), Value(40.0), element(get(gone2_50528, NM(2627), SITE(66947)), 2.0), Value(40.0)})); t101941->put(NM(2609), Value(0.0)); t101941->put(NM(902), Value(0.0)); Value{t101941}; }); put(t101943, small11_50529, t101942); t101942; }); });
}
}
(void)({ const Value t101946 = ({ const Value t101944 = get(self, NM(198), SITE(66949)); ({ const Value t101945[] = {Value(function(w7269, "", 2, {n3_50527, D10_50526}, 2))}; invoke(t101944, NM(53), SITE(66950), t101945, uint32_t(1)); }); }); set(self, NM(198), t101946, SITE(66951)); t101946; });
}
}
(void)({ const Value t101949 = ({ const Value t101947 = get(self, NM(198), SITE(66952)); ({ const Value t101948[] = {Value(function(w7270, "", 1, {}, 2))}; invoke(t101947, NM(56), SITE(66953), t101948, uint32_t(1)); }); }); set(self, NM(231), t101949, SITE(66954)); t101949; });
(void)({ const double t101950 = (std::ceil(((num(red_50525) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t101950), SITE(66955)); t101950; });
(void)({ const Value t101952 = ({ const Value t101951 = element(G.RED_177, car3_50520); truthy(t101951) ? t101951 : red_50525; }); set(self, NM(24), t101952, SITE(66956)); t101952; });
for (Walk t101953(get(self, NM(198), SITE(66957))); t101953.next();) { Value c2_50538 = t101953.now();
{
(void)({ const double t101955 = ({ const double t101954 = 0.0; set(c2_50538, NM(1128), Value(t101954), SITE(66958)); t101954; }); set(c2_50538, NM(2630), Value(t101955), SITE(66959)); t101955; });
if (equal(get(c2_50538, NM(87), SITE(66960)), TX(5212))) {
{
Value top3_50539 = get(c2_50538, NM(256), SITE(66961)); Value major_50540 = ({ const Value t101956 = get(c2_50538, NM(2607), SITE(66962)); truthy(t101956) ? t101956 : Value(1000.0); });
double need3_50541 = ((num(red_50525) * Jmax(1.0, Jmin(num(limiter_50522), 1.2))) * 1.015);
if (less(Value(need3_50541), top3_50539, 1)) {
{
(void)(top3_50539 = Value(({ double t101957 = std::ceil(((need3_50541 * 1.02) / num(major_50540))); (t101957 * num(major_50540)); })));
(void)({ const Value t101958 = null; set(c2_50538, NM(366), t101958, SITE(66963)); t101958; });
}
}
if (less(red_50525, Value((num(top3_50539) * 0.5)), 0)) {
(void)(top3_50539 = Value(({ double t101961 = (num(major_50540) * 2.0); Jmax(t101961, ({ double t101960 = std::ceil(({ double t101959 = (num(red_50525) * 1.3); (t101959 / num(major_50540)); })); (t101960 * num(major_50540)); })); })));
}
while ((({ Value t101962 = top3_50539; (num(t101962) / num(major_50540)); }) > 17.0)) {
(void)(major_50540 = Value((num(major_50540) * 2.0)));
}
(void)({ const Value t101963 = global(NM(51), SITE(66964)); ({ const Value t101964[] = {c2_50538, made(SHAPE(1257), {top3_50539, Value(0.0), major_50540, ({ const Value t101965 = get(c2_50538, NM(2587), SITE(66965)); truthy(t101965) ? t101965 : Value(1000.0); }), red_50525})}; invoke(t101963, NM(459), SITE(66966), t101964, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t101966 = self; invoke(t101966, NM(1012), SITE(66967), nullptr, uint32_t(0)); });
return undefined;
}
// function 8177
Value w7300(const Call& c) { (void)c;   Box* list5_50674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_50667 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_50703 = c[0]; Value i_50704 = c[1]; 
return Value(((!truthy(i_50704) || ({ double t102390 = std::fabs(({ Value t102386 = element(a2_50703, 1.0); (num(t102386) - num(element(({ Value t102385 = list5_50674->v; element(t102385, (num(i_50704) - 1.0)); }), 1.0))); })); (t102390 > ({ double t102389 = (num(({ Value t102388 = element(a2_50703, 3.0); add(t102388, element(({ Value t102387 = list5_50674->v; element(t102387, (num(i_50704) - 1.0)); }), 3.0)); })) / 2.0); (t102389 + (num(h4_50667->v) * 0.34)); })); })) || ({ double t102393 = std::fabs(({ Value t102392 = element(a2_50703, 2.0); (num(t102392) - num(element(({ Value t102391 = list5_50674->v; element(t102391, (num(i_50704) - 1.0)); }), 2.0))); })); (t102393 > (num(h4_50667->v) * 1.2)); })));
}
// ec 9715
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value p_51552 = c[0]; 
return ({ const Value t104297[] = {Value((Jround((num(p_51552) * 168.6)) * 10.0)), TX(1)}; call(G.dots_358, undefined, t104297, uint32_t(2)); });
}
// wordAt 9740
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value w_51563 = c[0]; Value X_51564 = c[1]; Value what_51565 = c[2]; 
Value s2_51566 = ({ Value t104313 = G.SAY2_361; element(t104313, ({ const Value t104312[] = {w_51563, X_51564}; call(G.peopleAt_357, undefined, t104312, uint32_t(2)); })); });
return (truthy(s2_51566) ? element(s2_51566, what_51565) : ({ 0.0; undefined; }));
}
// n 10270
Value w7514(const Call& c) { (void)c;     Value r_51654 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t104449[] = {Value(4.0)}; call(r_51654, undefined, t104449, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// colourOf 10900
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51790 = c[0]; 
if (!equal(Value(kindOf(f3_51790)), TX(130))) {
return ({ const Value t104614[] = {f3_51790}; call(G.parse_469, undefined, t104614, uint32_t(1)); });
}
Value q2_51791 = ({ const Value t104615 = G.KNOWN_467; ({ const Value t104616[] = {f3_51790}; invoke(t104615, NM(203), SITE(69212), t104616, uint32_t(1)); }); });
if (!truthy(q2_51791)) {
{
if (less(get(G.KNOWN_467, NM(204), SITE(69213)), Value(4000.0), 1)) {
(void)({ const Value t104617 = G.KNOWN_467; invoke(t104617, NM(205), SITE(69214), nullptr, uint32_t(0)); });
}
(void)({ const Value t104618 = G.KNOWN_467; ({ const Value t104619[] = {f3_51790, (q2_51791 = ({ const Value t104620[] = {f3_51790}; call(G.parse_469, undefined, t104620, uint32_t(1)); }))}; invoke(t104618, NM(206), SITE(69215), t104619, uint32_t(2)); }); });
}
}
return q2_51791;
}
// parse 10909
Value w7542(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51792 = c[0]; 
if (!equal(Value(kindOf(f3_51792)), TX(130))) {
return listed({null, Value((truthy(({ const Value t104624 = f3_51792; !truthy(t104624) ? t104624 : ({ const Value t104623 = get(f3_51792, NM(576), SITE(69216)); truthy(t104623) ? t104623 : ({ const Value t104621 = G.SOFT_466; ({ const Value t104622[] = {f3_51792}; invoke(t104621, NM(58), SITE(69217), t104622, uint32_t(1)); }); }); }); })) ? 0.0 : 1.0))});
}
if (equal(element(f3_51792, 0.0), TX(550))) {
return listed({({ const Value t104625 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t104626[] = {Value(function(w7543, "", 1, {f3_51792}, 2))}; invoke(t104625, NM(16), SITE(69218), t104626, uint32_t(1)); }); }), Value((less(lengthOf(f3_51792, SITE(69221)), Value(7.0), 1) ? (num(({ const Value t104627[] = {({ const Value t104628 = f3_51792; ({ const Value t104629[] = {Value(7.0), Value(9.0)}; invoke(t104628, NM(237), SITE(69220), t104629, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(69219)), undefined, t104627, uint32_t(2)); })) / 255.0) : 1.0))});
}
Value q2_51793 = ({ const Value t104636 = ({ const Value t104634 = ({ const Value t104630 = f3_51792; ({ const Value t104631[] = {add(({ const Value t104632 = f3_51792; ({ const Value t104633[] = {TX(348)}; invoke(t104632, NM(388), SITE(69222), t104633, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t104630, NM(237), SITE(69223), t104631, uint32_t(2)); }); }); ({ const Value t104635[] = {TX(1)}; invoke(t104634, NM(20), SITE(69224), t104635, uint32_t(1)); }); }); ({ const Value t104637[] = {global(NM(601), SITE(69225))}; invoke(t104636, NM(16), SITE(69226), t104637, uint32_t(1)); }); });
return listed({({ const Value t104638 = q2_51793; ({ const Value t104639[] = {Value(0.0), Value(3.0)}; invoke(t104638, NM(237), SITE(69227), t104639, uint32_t(2)); }); }), ({ const Value t104640 = element(q2_51793, 3.0); !t104640.none() ? t104640 : Value(1.0); })});
}
// function 10911
Value w7543(const Call& c) { (void)c;   const Value f3_51792 = c.fn->held_()[0];  Value i_51794 = c[0]; 
return ({ const Value t104641[] = {({ const Value t104642 = f3_51792; ({ const Value t104643[] = {i_51794, add(i_51794, Value(2.0))}; invoke(t104642, NM(237), SITE(69229), t104643, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(69228)), undefined, t104641, uint32_t(2)); });
}
// strung 10941
Value w7547(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51807 = c[0]; Value l_51808 = c[1]; 
if (truthy(G.wire_472)) {
(void)({ const Value t104647[] = {c2_51807, l_51808}; call(G.wire_472, undefined, t104647, uint32_t(2)); });
}
return undefined;
}
// mat5 13296
Value f7699(Value q2_52606, Value a2_52607, Value css12_52601, Value mixc17_52602, Value K_52599, Value z_52600, Value L3_52603, double dark5_52604) { if (missing(a2_52607)) a2_52607 = Value(1.0); 
return ({ const Value t106459[] = {({ const Value t106460[] = {({ const Value t106461 = K_52599; ({ const Value t106462[] = {z_52600, ({ const Value t106463 = L3_52603; ({ const Value t106464[] = {q2_52606}; invoke(t106463, NM(302), SITE(70460), t106464, uint32_t(1)); }); })}; invoke(t106461, NM(318), SITE(70461), t106462, uint32_t(2)); }); }), get(L3_52603, NM(79), SITE(70462)), Value(dark5_52604)}; call(mixc17_52602, undefined, t106460, uint32_t(3)); }), a2_52607}; call(css12_52601, undefined, t106459, uint32_t(2)); });
}
Value w7699(const Call& c) { (void)c; const Value css12_52601 = c.fn->held_()[0]; const Value mixc17_52602 = c.fn->held_()[1]; const Value K_52599 = c.fn->held_()[2]; const Value z_52600 = c.fn->held_()[3]; const Value L3_52603 = c.fn->held_()[4]; const double dark5_52604 = num(c.fn->held_()[5]); return Value(f7699(c[0], c[1], css12_52601, mixc17_52602, K_52599, z_52600, L3_52603, dark5_52604)); }
// marmots 15503
Value w7941(const Call& c) { Globals& G = *now_; (void)c;     Value K_53780 = c[0]; Value q2_53781 = c[1]; Value T5_53782 = c[2]; 
const Value t109507 = K_53780; needObject(t109507); Value c2_53783 = get(t109507, NM(167), SITE(72464)); bool shy_53784 = ((std::fabs(({ Value t109508 = get(q2_53781, NM(78), SITE(72465)); (num(t109508) - num(get(K_53780, NM(78), SITE(72466)))); })) < 46.0) && less(get(K_53780, NM(194), SITE(72467)), Value(2.0), 1)); Value col_53785 = TX(75);
(void)({ const Value t109509 = T5_53782; ({ const Value t109510[] = {get(T5_53782, NM(7), SITE(72468)), get(T5_53782, NM(8), SITE(72469)), Value(1.0)}; invoke(t109509, NM(346), SITE(72470), t109510, uint32_t(3)); }); });
(void)({ const Value t109513 = ({ const Value t109511 = T5_53782; ({ const Value t109512[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t109511, NM(188), SITE(72471), t109512, uint32_t(1)); }); }); set(c2_53783, NM(27), t109513, SITE(72472)); t109513; });
(void)({ const Value t109514 = c2_53783; invoke(t109514, NM(186), SITE(72473), nullptr, uint32_t(0)); });
(void)({ const Value t109515 = c2_53783; ({ const Value t109516[] = {get(T5_53782, NM(7), SITE(72474)), get(T5_53782, NM(8), SITE(72475)), Value((1.2 * num(get(T5_53782, NM(270), SITE(72476))))), Value((0.32 * num(get(T5_53782, NM(270), SITE(72477))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t109515, NM(187), SITE(72478), t109516, uint32_t(7)); }); });
(void)({ const Value t109517 = c2_53783; invoke(t109517, NM(188), SITE(72479), nullptr, uint32_t(0)); });
Value u_53786 = ({ const Value t109518[] = {Value(((46.0 - std::fabs(({ Value t109519 = get(q2_53781, NM(78), SITE(72480)); (num(t109519) - num(get(K_53780, NM(78), SITE(72481)))); }))) / 26.0))}; call(G.clamp4_256, undefined, t109518, uint32_t(1)); });
{ double j_53787 = 0.0;
for (; (j_53787 < 4.0); (j_53787 = (j_53787 + 1.0))) {
{
double a2_53788 = ({ double t109523 = ((num(({ const Value t109521 = T5_53782; ({ const Value t109522[] = {Value((1.0 + j_53787))}; invoke(t109521, NM(165), SITE(72482), t109522, uint32_t(1)); }); })) - 0.5) * 9.0); (t109523 + ((j_53787 - 1.5) * 1.6)); }); double x_53789 = (shy_53784 ? (a2_53788 * (1.0 - num(u_53786))) : (a2_53788 + (truthy(j_53787) ? 0.0 : 0.0)));
if ((shy_53784 && less(u_53786, Value(0.94), 1))) {
continue;
}
bool run9_53790 = (shy_53784 && less(u_53786, Value(0.03), 1));
(void)({ const Value t109524 = K_53780; ({ const Value t109525[] = {((!run9_53790 && ((j_53787 == 0.0) || less(({ const Value t109526[] = {get(q2_53781, NM(148), SITE(72483)), Value(j_53787), Value(double(i32((num(get(K_53780, NM(161), SITE(72484))) / 5.0)) | i32(0.0)))}; call(G.hash_260, undefined, t109526, uint32_t(3)); }), Value(0.3), 0))) ? TX(6681) : TX(1083)), add(get(q2_53781, NM(78), SITE(72485)), Value(x_53789)), get(q2_53781, NM(146), SITE(72486)), made(SHAPE(1313), {Value((shy_53784 ? (-Jsign(a2_53788)) : (less(({ const Value t109527[] = {get(q2_53781, NM(148), SITE(72487)), Value(j_53787)}; call(G.hash_260, undefined, t109527, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_53785, (run9_53790 ? Value(({ double t109528 = (num(get(K_53780, NM(78), SITE(72488))) * 3.0); (t109528 + j_53787); })) : ({ 0.0; undefined; }))})}; invoke(t109524, NM(1090), SITE(72489), t109525, uint32_t(4)); }); });
}
} }
return undefined;
}
// hull2 16574
Value w7990(const Call& c) { (void)c;     Value P16_54183 = c[0]; Value len2_54184 = c[1]; Value up6_54185 = c[2]; Value col_54186 = c[3]; Value low9_54187 = c[4]; 
double h4_54188 = (num(len2_54184) / 2.0);
(void)({ const Value t110982 = P16_54183; ({ const Value t110983[] = {listed({listed({Value((-h4_54188)), Value(0.0)}), listed({Value(((-h4_54188) - (num(len2_54184) * 0.004))), up6_54185}), listed({Value((h4_54188 - (num(len2_54184) * 0.03))), Value((num(up6_54185) * 1.02))}), listed({Value((h4_54188 + (num(len2_54184) * 0.02))), Value((num(up6_54185) * 1.25))}), listed({Value((h4_54188 - (num(len2_54184) * 0.035))), Value(0.0)})}), col_54186}; invoke(t110982, NM(280), SITE(73607), t110983, uint32_t(2)); }); });
if (truthy(low9_54187)) {
(void)({ const Value t110984 = P16_54183; ({ const Value t110985[] = {listed({listed({Value((-h4_54188)), Value(0.0)}), listed({Value((-h4_54188)), Value((num(up6_54185) * 0.16))}), listed({Value((h4_54188 - (num(len2_54184) * 0.03))), Value((num(up6_54185) * 0.16))}), listed({Value((h4_54188 - (num(len2_54184) * 0.035))), Value(0.0)})}), low9_54187, Value(false)}; invoke(t110984, NM(280), SITE(73608), t110985, uint32_t(3)); }); });
}
return undefined;
}
// tollcastle 17493
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value K_54734 = c[0]; Value i_54735 = c[1]; Value T5_54736 = c[2]; 
Value R5_54737 = ({ const Value t112630[] = {K_54734}; call(G.river2_727, undefined, t112630, uint32_t(1)); });
if (!truthy(R5_54737)) {
return undefined;
}
Value P16_54738 = ({ Value t112636 = ({ Obj* t112631 = object(2); copyInto(t112631, T5_54736); t112631->put(NM(8), ({ const Value t112632 = K_54734; ({ const Value t112633[] = {get(R5_54737, NM(454), SITE(74584)), get(i_54735, NM(146), SITE(74585))}; invoke(t112632, NM(329), SITE(74586), t112633, uint32_t(2)); }); })); Value{t112631}; }); f140(K_54734, t112636, made(SHAPE(231), {Value((less(({ const Value t112634 = T5_54736; ({ const Value t112635[] = {Value(1.0)}; invoke(t112634, NM(165), SITE(74587), t112635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_54739 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t112637 = P16_54738; ({ const Value t112638[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t112637, NM(280), SITE(74588), t112638, uint32_t(2)); }); });
(void)({ const Value t112639 = P16_54738; ({ const Value t112640[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_54739}; invoke(t112639, NM(280), SITE(74589), t112640, uint32_t(2)); }); });
(void)({ const Value t112641 = P16_54738; ({ const Value t112642[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t112643 = P16_54738; ({ const Value t112644[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112643, NM(284), SITE(74590), t112644, uint32_t(1)); }); })}; invoke(t112641, NM(280), SITE(74591), t112642, uint32_t(2)); }); });
for (Walk t112645(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t112645.next();) { Value a2_54740 = t112645.now();
{
(void)({ const Value t112646 = P16_54738; ({ const Value t112647[] = {a2_54740, Value(11.0), Value(3.4), Value(5.0), w_54739}; invoke(t112646, NM(84), SITE(74592), t112647, uint32_t(5)); }); });
(void)({ const Value t112648 = P16_54738; ({ const Value t112649[] = {listed({listed({Value((num(a2_54740) - 0.4)), Value(16.0)}), listed({add(a2_54740, Value(1.7)), Value(20.4)}), listed({add(a2_54740, Value(3.8)), Value(16.0)})}), ({ const Value t112650 = P16_54738; ({ const Value t112651[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112650, NM(284), SITE(74593), t112651, uint32_t(1)); }); })}; invoke(t112648, NM(280), SITE(74594), t112649, uint32_t(2)); }); });
}
}
(void)({ const Value t112652 = P16_54738; ({ const Value t112653[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_54739}; invoke(t112652, NM(84), SITE(74595), t112653, uint32_t(5)); }); });
(void)({ const Value t112654 = P16_54738; ({ const Value t112655[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t112656 = P16_54738; ({ const Value t112657[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112656, NM(284), SITE(74596), t112657, uint32_t(1)); }); })}; invoke(t112654, NM(280), SITE(74597), t112655, uint32_t(2)); }); });
(void)({ const Value t112658 = P16_54738; ({ const Value t112659[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_54735, NM(144), SITE(74598)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t112658, NM(289), SITE(74599), t112659, uint32_t(10)); }); });
(void)({ const Value t112660 = P16_54738; ({ const Value t112661[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_54735, NM(144), SITE(74600)), Value(1.0))}; invoke(t112660, NM(289), SITE(74601), t112661, uint32_t(9)); }); });
(void)({ const Value t112662 = P16_54738; ({ const Value t112663[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t112662, NM(287), SITE(74602), t112663, uint32_t(3)); }); });
(void)({ const Value t112664 = P16_54738; ({ const Value t112665[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t112664, NM(287), SITE(74603), t112665, uint32_t(3)); }); });
(void)({ const Value t112666 = P16_54738; ({ const Value t112667[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P16_54738, NM(274), SITE(74604)), Value(0.8)}; invoke(t112666, NM(281), SITE(74605), t112667, uint32_t(3)); }); });
(void)({ const Value t112668[] = {K_54734, P16_54738, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_490, undefined, t112668, uint32_t(5)); });
return undefined;
}
// cyclists 19352
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value K_55531 = c[0]; Value q2_55532 = c[1]; Value T5_55533 = c[2]; 
if (((less(get(get(K_55531, NM(198), SITE(75770)), NM(383), SITE(75771)), Value((-3.0)), 0) || less(get(get(K_55531, NM(158), SITE(75772)), NM(141), SITE(75773)), Value(0.3), 1)) || less(get(get(K_55531, NM(158), SITE(75774)), NM(142), SITE(75775)), Value(3.0), 0))) {
return undefined;
}
Value g_55534 = ({ const Value t114532[] = {K_55531, Value(110.0), Value(4.4), Value((num(({ const Value t114533 = T5_55533; ({ const Value t114534[] = {Value(1.0)}; invoke(t114533, NM(165), SITE(75776), t114534, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t114532, uint32_t(4)); });
{ double e_55535 = 0.0;
for (; ({ double t114538 = e_55535; (t114538 < (3.0 + double(i32((num(({ const Value t114536 = T5_55533; ({ const Value t114537[] = {Value(2.0)}; invoke(t114536, NM(165), SITE(75777), t114537, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_55535 = (e_55535 + 1.0))) {
(void)({ const Value t114539[] = {K_55531, q2_55532, Value(({ Value t114542 = ({ Value t114540 = get(q2_55532, NM(78), SITE(75778)); add(t114540, get(g_55534, NM(7), SITE(75779))); }); (num(t114542) - (({ Value t114541 = get(g_55534, NM(152), SITE(75780)); (num(t114541) * e_55535); }) * 3.4)); })), get(g_55534, NM(152), SITE(75781)), ({ Value t114543 = get(g_55534, NM(120), SITE(75782)); add(t114543, Value(e_55535)); }), Value(({ double t114544 = e_55535; (t114544 + double(i32(num(get(q2_55532, NM(148), SITE(75783)))) & i32(3.0))); }))}; call(G.cyc_803, undefined, t114539, uint32_t(6)); });
} }
return undefined;
}
// manned 27965
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value k_56672 = c[0]; 
return ({ const Value t116941 = ({ const Value t116940 = ({ const Value t116939 = ({ const Value t116937 = G.OPEN3_1034; ({ const Value t116938[] = {k_56672}; invoke(t116937, NM(58), SITE(77052), t116938, uint32_t(1)); }); }); truthy(t116939) ? t116939 : Value(isIn(k_56672, G.RIDER_1037)); }); truthy(t116940) ? t116940 : Value(equal(k_56672, TX(6890))); }); truthy(t116941) ? t116941 : Value(equal(k_56672, TX(2291))); });
}
// P4 28089
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value t_56686 = c[0]; 
return (G.DOM_1042 ? ({ const Value t116968[] = {t_56686}; construct(global(NM(402), SITE(77057)), t116968, uint32_t(1)); }) : t_56686);
}
// function 28166
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     const Value t117021 = listOf(c[0]); Value p_56708 = element(t117021, 0.0); Value col_56709 = element(t117021, 1.0); Value back5_56710 = element(t117021, 2.0); 
return listed({({ const Value t117022[] = {p_56708}; call(G.P4_1043, undefined, t117022, uint32_t(1)); }), col_56709, back5_56710});
}
// honk 28842
Value w8520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56780 = c[0]; Value how_56781 = c[1]; Value why_56782 = c[2]; 
Value c2_56783 = ({ const Value t117176[] = {o_56780}; call(G.classOf_1075, undefined, t117176, uint32_t(1)); });
if (truthy(({ const Value t117177 = G.SILENT_1074; ({ const Value t117178[] = {get(o_56780, NM(87), SITE(77188))}; invoke(t117177, NM(58), SITE(77189), t117178, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_56784 = ({ const Value t117182 = ({ Value t117180; t117180 = ({ const Value t117181 = get(get(self, NM(1194), SITE(77190)), NM(1587), SITE(77191)); if (t117181.none()) goto L117179; element(t117181, c2_56783); }); L117179: t117180; }); truthy(t117182) ? t117182 : element(G.SETS_1072, c2_56783); });
Value name_56785 = element(own9_56784, ({ Value t117183 = get(o_56780, NM(50), SITE(77192)); Jmod(num(t117183), num(lengthOf(own9_56784, SITE(77193)))); }));
if (({ Value t117184 = name_56785; equal(t117184, get(self, NM(1314), SITE(77194))); })) {
(void)(name_56785 = element(own9_56784, ({ Value t117185 = add(get(o_56780, NM(50), SITE(77195)), Value(1.0)); Jmod(num(t117185), num(lengthOf(own9_56784, SITE(77196)))); })));
}
if (({ Value t117186 = name_56785; equal(t117186, get(self, NM(1314), SITE(77197))); })) {
return Value(false);
}
if (truthy(({ const Value t117190 = ({ const bool t117189 = (equal(c2_56783, TX(1632)) && equal(how_56781, Value(G.LONG2_1080))); !t117189 ? Value(t117189) : ({ const Value t117187 = own9_56784; ({ const Value t117188[] = {TX(6901)}; invoke(t117187, NM(311), SITE(77198), t117188, uint32_t(1)); }); }); }); !truthy(t117190) ? t117190 : Value(!equal(get(self, NM(1314), SITE(77199)), TX(6901))); }))) {
(void)(name_56785 = TX(6901));
}
(void)({ const Value t117191 = name_56785; set(self, NM(1314), t117191, SITE(77200)); t117191; });
(void)({ Value t117194 = get(self, NM(1890), SITE(77202)); ({ const Value t117193 = add(({ const Value t117192 = element(get(self, NM(1890), SITE(77201)), why_56782); truthy(t117192) ? t117192 : Value(0.0); }), Value(1.0)); put(t117194, why_56782, t117193); t117193; }); });
(void)({ const Value t117195 = get(self, NM(566), SITE(77203)); ({ const Value t117196[] = {made(SHAPE(1388), {TX(650), ({ Value t117197 = G.number_1070; element(t117197, name_56785); }), name_56785, how_56781, Value(({ Value t117198 = get(o_56780, NM(78), SITE(77204)); (num(t117198) - num(get(get(self, NM(566), SITE(77205)), NM(78), SITE(77206)))); })), ({ const Value t117199 = self; ({ const Value t117200[] = {o_56780}; invoke(t117199, NM(123), SITE(77207), t117200, uint32_t(1)); }); }), Value(({ Value t117201 = get(o_56780, NM(194), SITE(77208)); (num(t117201) * num(get(o_56780, NM(152), SITE(77209)))); })), why_56782}), Value(true)}; invoke(t117195, NM(2), SITE(77210), t117196, uint32_t(2)); }); });
return Value(true);
}
// function 29566
Value w8570(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_56985 = c.fn->held_()[0]; const Value e_56984 = c.fn->held_()[1]; const Value S37_56983 = c.fn->held_()[2];  Value o_57009 = c[0]; 
(void)({ const Value t117845 = self; ({ const Value t117846[] = {o_57009, k0_56985, e_56984, S37_56983}; invoke(t117845, NM(1484), SITE(77888), t117846, uint32_t(4)); }); });
(void)({ const Value t117847 = TX(6914); set(o_57009, NM(768), t117847, SITE(77889)); t117847; });
(void)({ const bool t117848 = true; set(o_57009, NM(2771), Value(t117848), SITE(77890)); t117848; });
return undefined;
}
// rest 29720
Value w8594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57098 = c[0]; Value t_57099 = c[1]; 
Value T5_57100 = get(self, NM(566), SITE(78146)); Value S37_57101 = get(self, NM(2788), SITE(78147)); Value M7_57102 = get(self, NM(778), SITE(78148)); Value here3_57104 = ({ const Value t118090[] = {get(T5_57100, NM(210), SITE(78149))}; construct(global(NM(488), SITE(78150)), t118090, uint32_t(1)); }); Value drop4_57105 = Value(function(w8596, "drop4", 1, {M7_57102, t_57099, self}, 2));
for (Walk t118091(({ const Value t118092 = M7_57102; invoke(t118092, NM(474), SITE(78151), nullptr, uint32_t(0)); })); t118091.next();) { Value o_57109 = t118091.now();
if (truthy(({ const Value t118099 = ({ const Value t118098 = ({ const bool t118095 = !truthy(({ const Value t118093 = here3_57104; ({ const Value t118094[] = {o_57109}; invoke(t118093, NM(58), SITE(78152), t118094, uint32_t(1)); }); })); t118095 ? Value(t118095) : get(o_57109, NM(557), SITE(78153)); }); truthy(t118098) ? t118098 : ({ const Value t118096 = S37_57101; ({ const Value t118097[] = {o_57109}; invoke(t118096, NM(58), SITE(78154), t118097, uint32_t(1)); }); }); }); truthy(t118099) ? t118099 : Value((f8595(o_57109, T5_57100) > 470.0)); }))) {
(void)({ const Value t118100[] = {o_57109}; call(drop4_57105, undefined, t118100, uint32_t(1)); });
}
}
Value wait_57106 = ({ const Value t118103 = ({ const Value t118101 = get(T5_57100, NM(210), SITE(78155)); ({ const Value t118102[] = {Value(function(w8597, "", 1, {S37_57101, M7_57102, T5_57100}, 2))}; invoke(t118101, NM(53), SITE(78156), t118102, uint32_t(1)); }); }); ({ const Value t118104[] = {Value(function(w8598, "", 2, {T5_57100}, 2))}; invoke(t118103, NM(68), SITE(78157), t118104, uint32_t(1)); }); });
(void)({ const Value t118107 = ({ const Value t118105 = get(self, NM(12), SITE(78158)); ({ const Value t118106[] = {Value(function(w8599, "", 1, {out10_57098, t_57099, self}, 2))}; invoke(t118105, NM(53), SITE(78159), t118106, uint32_t(1)); }); }); set(self, NM(12), t118107, SITE(78160)); t118107; });
for (Walk t118108(wait_57106); t118108.next();) { Value o_57114 = t118108.now();
{
if (!truthy(lengthOf(get(self, NM(504), SITE(78161)), SITE(78162)))) {
{
Value far7_57115 = null;
for (Walk t118109(({ const Value t118110 = M7_57102; invoke(t118110, NM(474), SITE(78163), nullptr, uint32_t(0)); })); t118109.next();) { Value q2_57116 = t118109.now();
if ((!truthy(far7_57115) || ({ double t118111 = f8595(q2_57116, T5_57100); (t118111 > f8595(far7_57115, T5_57100)); }))) {
(void)(far7_57115 = q2_57116);
}
}
if (truthy(({ const Value t118113 = far7_57115; !truthy(t118113) ? t118113 : Value(({ double t118112 = f8595(far7_57115, T5_57100); (t118112 > (f8595(o_57114, T5_57100) + 40.0)); })); }))) {
(void)({ const Value t118114[] = {far7_57115}; call(drop4_57105, undefined, t118114, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t118115 = M7_57102; ({ const Value t118116[] = {o_57114, ({ const Value t118117 = get(self, NM(504), SITE(78164)); invoke(t118117, NM(277), SITE(78165), nullptr, uint32_t(0)); })}; invoke(t118115, NM(206), SITE(78166), t118116, uint32_t(2)); }); });
}
}
for (Walk t118118(M7_57102); t118118.next();) { const Value t118119 = listOf(t118118.now()); Value o_57117 = element(t118119, 0.0); Value id_57118 = element(t118119, 1.0);
{
double full_57119 = ({ Value t118120 = get(o_57117, NM(759), SITE(78167)); (num(t118120) / Jmax(5.0, num(get(o_57117, NM(194), SITE(78168))))); }); Value pull2_57120 = ({ Value t118123 = ({ const Value t118121 = get(o_57117, NM(134), SITE(78169)); truthy(t118121) ? t118121 : Value(0.0); }); add(t118123, Value((full_57119 * Jpow(({ Value t118122 = get(o_57117, NM(194), SITE(78170)); (num(t118122) / num(get(o_57117, NM(13), SITE(78171)))); }), 3.0)))); });
(void)({ const Value t118124 = out10_57098; ({ const Value t118125[] = {made(SHAPE(1402), {id_57118, ({ const Value t118126[] = {o_57117}; call(G.rush_1077, undefined, t118126, uint32_t(1)); }), Value(({ Value t118127 = get(o_57117, NM(78), SITE(78172)); (num(t118127) - num(get(T5_57100, NM(78), SITE(78173)))); })), ({ const Value t118128 = get(T5_57100, NM(1373), SITE(78174)); ({ const Value t118129[] = {o_57117}; invoke(t118128, NM(123), SITE(78175), t118129, uint32_t(1)); }); }), Value(({ Value t118130 = get(o_57117, NM(194), SITE(78176)); (num(t118130) * num(get(o_57117, NM(152), SITE(78177)))); })), ({ const Value t118131[] = {Value((num(pull2_57120) / full_57119)), Value(0.04), Value(1.0)}; call(G.clamp4_256, undefined, t118131, uint32_t(3)); })})}; invoke(t118124, NM(2), SITE(78178), t118125, uint32_t(1)); }); });
}
}
return undefined;
}
// far7 31895
double f8800(Value x_58228, Value o_58211) { 
return ({ double t121117 = std::fabs(({ Value t121115 = get(x_58228, NM(78), SITE(81266)); (num(t121115) - num(get(o_58211, NM(78), SITE(81267)))); })); (t121117 - (num(({ Value t121116 = get(x_58228, NM(59), SITE(81268)); add(t121116, get(o_58211, NM(59), SITE(81269))); })) / 2.0)); });
}
// function 36152
Value w8995(const Call& c) { Globals& G = *now_; (void)c;   const Value b_58913 = c.fn->held_()[0]; const Value k_58914 = c.fn->held_()[1];  Value p_58915 = c[0]; Value i_58916 = c[1]; 
return listed({({ const Value t123070[] = {element(p_58915, 0.0), element(element(b_58913, i_58916), 0.0), k_58914}; call(G.mix3_257, undefined, t123070, uint32_t(3)); }), ({ const Value t123071[] = {element(p_58915, 1.0), element(element(b_58913, i_58916), 1.0), k_58914}; call(G.mix3_257, undefined, t123071, uint32_t(3)); })});
}
// fits 37492
Value w9055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59170 = c[0]; Value side7_59171 = c[1]; 
Value w_59172 = get(self, NM(4), SITE(83487)); Value R5_59173 = ({ Value t123511 = get(G.BAY_1337, NM(376), SITE(83488)); add(t123511, get(G.BAY_1337, NM(367), SITE(83489))); }); Value c2_59174 = ({ const Value t123512 = w_59172; ({ const Value t123513[] = {X_59170}; invoke(t123512, NM(126), SITE(83490), t123513, uint32_t(1)); }); });
if (truthy(({ const Value t123519 = ({ const Value t123516 = ({ const Value t123515 = ({ const Value t123514 = get(w_59172, NM(131), SITE(83491)); truthy(t123514) ? t123514 : get(self, NM(356), SITE(83492)); }); truthy(t123515) ? t123515 : Value(((num(X_59170) - num(get(c2_59174, NM(137), SITE(83493)))) < 400.0)); }); truthy(t123516) ? t123516 : Value(((num(get(c2_59174, NM(76), SITE(83494))) - num(X_59170)) < 400.0)); }); truthy(t123519) ? t123519 : ({ const Value t123517 = self; ({ const Value t123518[] = {X_59170, side7_59171, add(R5_59173, Value(25.0))}; invoke(t123517, NM(415), SITE(83495), t123518, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_59175 = ({ const Value t123520 = w_59172; ({ const Value t123521[] = {X_59170}; invoke(t123520, NM(154), SITE(83496), t123521, uint32_t(1)); }); });
if (truthy(({ const Value t123526 = ({ const Value t123523 = ({ const bool t123522 = (less(get(q2_59175, NM(539), SITE(83497)), Value(0.02), 1) || less(get(q2_59175, NM(153), SITE(83498)), Value(2.1), 1)); t123522 ? Value(t123522) : get(get(c2_59174, NM(129), SITE(83499)), NM(138), SITE(83500)); }); truthy(t123523) ? t123523 : get(get(c2_59174, NM(129), SITE(83501)), NM(166), SITE(83502)); }); truthy(t123526) ? t123526 : Value((std::fabs(num(element(({ const Value t123524 = c2_59174; ({ const Value t123525[] = {Value((num(X_59170) - num(get(c2_59174, NM(137), SITE(83503)))))}; invoke(t123524, NM(470), SITE(83504), t123525, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t123527(({ const Value t123528 = w_59172; ({ const Value t123529[] = {Value((num(X_59170) - 300.0)), add(X_59170, Value(300.0))}; invoke(t123528, NM(75), SITE(83505), t123529, uint32_t(2)); }); })); t123527.next();) { Value i_59176 = t123527.now();
if ((((((((equal(get(i_59176, NM(57), SITE(83506)), TX(222)) && less(get(i_59176, NM(146), SITE(83507)), Value(130.0), 0)) || equal(get(i_59176, NM(57), SITE(83508)), TX(226))) && less(side7_59171, Value(0.0), 0)) && ({ double t123530 = std::fabs((num(get(i_59176, NM(78), SITE(83509))) - num(X_59170))); less(Value(t123530), add(R5_59173, Value(30.0)), 0); })) || ((((equal(get(i_59176, NM(57), SITE(83510)), TX(246)) || equal(get(i_59176, NM(57), SITE(83511)), TX(226))) || equal(get(i_59176, NM(57), SITE(83512)), TX(223))) || equal(get(i_59176, NM(57), SITE(83513)), TX(225))) && ({ double t123531 = std::fabs((num(get(i_59176, NM(78), SITE(83514))) - num(X_59170))); less(Value(t123531), add(R5_59173, Value(8.0)), 0); }))) || (equal(get(i_59176, NM(57), SITE(83515)), TX(83)) && ({ double t123532 = std::fabs(((num(get(i_59176, NM(78), SITE(83516))) - 45.0) - num(X_59170))); less(Value(t123532), add(R5_59173, Value(8.0)), 0); }))) || (equal(get(i_59176, NM(57), SITE(83517)), TX(48)) && ({ double t123533 = std::fabs(((num(get(i_59176, NM(78), SITE(83518))) - 130.0) - num(X_59170))); less(Value(t123533), add(R5_59173, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t123534(({ const Value t123535 = w_59172; ({ const Value t123536[] = {X_59170, add(X_59170, Value(2300.0))}; invoke(t123535, NM(75), SITE(83519), t123536, uint32_t(2)); }); })); t123534.next();) { Value i_59177 = t123534.now();
if (truthy(({ const Value t123538 = (equal(get(i_59177, NM(57), SITE(83522)), TX(41)) ? ({ const Value t123537[] = {get(w_59172, NM(79), SITE(83520))}; call(G.boardsOf_836, undefined, t123537, uint32_t(1)); }) : (equal(get(i_59177, NM(57), SITE(83521)), TX(42)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t123539[] = {Value(function(w9056, "", 1, {i_59177, X_59170, R5_59173}, 2))}; invoke(t123538, NM(56), SITE(83523), t123539, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t123540 = w_59172; ({ const Value t123541[] = {Value((num(X_59170) - 60.0)), add(X_59170, Value(460.0))}; invoke(t123540, NM(437), SITE(83524), t123541, uint32_t(2)); }); }), SITE(83525)))) {
return Value(false);
}
for (Walk t123542(listed({Value((-num(R5_59173))), Value(((-num(R5_59173)) / 2.0)), Value(0.0), Value((num(R5_59173) / 2.0)), R5_59173})); t123542.next();) { Value e_59179 = t123542.now();
{
Value s2_59180 = add(X_59170, e_59179); Value H6_59181 = ({ const Value t123543 = w_59172; ({ const Value t123544[] = {s2_59180}; invoke(t123543, NM(42), SITE(83526), t123544, uint32_t(1)); }); }); Value p_59182 = ({ const Value t123545 = w_59172; ({ const Value t123546[] = {s2_59180}; invoke(t123545, NM(154), SITE(83527), t123546, uint32_t(1)); }); });
if (truthy(({ const bool t123555 = (({ Value t123547 = get(p_59182, NM(50), SITE(83528)); !equal(t123547, get(q2_59175, NM(50), SITE(83529))); }) || (std::fabs(({ Value t123552 = ({ const Value t123548 = w_59172; ({ const Value t123549[] = {add(s2_59180, Value(5.0))}; invoke(t123548, NM(42), SITE(83530), t123549, uint32_t(1)); }); }); (num(t123552) - num(({ const Value t123550 = w_59172; ({ const Value t123551[] = {Value((num(s2_59180) - 5.0))}; invoke(t123550, NM(42), SITE(83531), t123551, uint32_t(1)); }); }))); })) > 0.7)); t123555 ? Value(t123555) : ({ const Value t123553 = self; ({ const Value t123554[] = {s2_59180, side7_59171}; invoke(t123553, NM(525), SITE(83532), t123554, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t123556(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t123556.next();) { const Value t123557 = listOf(t123556.now()); Value z_59183 = element(t123557, 0.0); Value up6_59184 = element(t123557, 1.0);
if (less(Value(std::fabs((num(H6_59181) - num(({ const Value t123558 = self; ({ const Value t123559[] = {s2_59180, z_59183, side7_59171}; invoke(t123558, NM(397), SITE(83533), t123559, uint32_t(3)); }); }))))), up6_59184, 1)) {
return Value(false);
}
}
for (Walk t123560(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t123560.next();) { Value d_59185 = t123560.now();
if (truthy(({ const Value t123561 = self; ({ const Value t123562[] = {Value(std::floor(({ Value t123563 = add(s2_59180, d_59185); (num(t123563) / G.STEP3_1340); }))), side7_59171}; invoke(t123561, NM(81), SITE(83534), t123562, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t123569 = less(side7_59171, Value(0.0), 0); !t123569 ? Value(t123569) : ({ Value t123565; t123565 = lengthOf(({ const Value t123566 = get(self, NM(79), SITE(83535)); const Value t123567 = get(t123566, NM(1397), SITE(83536)); if (t123567.none()) goto L123564; ({ const Value t123568[] = {Value(((num(X_59170) - num(R5_59173)) - 5.0)), add(add(X_59170, R5_59173), Value(5.0))}; call(t123567, t123566, t123568, uint32_t(2)); }); }), SITE(83537)); L123564: t123565; }); }))) {
return Value(false);
}
return Value(true);
}
// function 38711
Value w9173(const Call& c) { (void)c;   const Value k_59657 = c.fn->held_()[0];  Value v_59658 = c[0]; 
return Value((num(v_59658) * num(k_59657)));
}
// function 44902
static Sleeper g9387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_60404 = c.fn->held_()[0]; const Value S37_60389 = c.fn->held_()[1];  
{ double i_60405 = 0.0;
for (; (i_60405 < 6.0); (i_60405 = (i_60405 + 1.0))) {
{
(void)(co_await Each{({ const Value t128477 = b_60404; ({ const Value t128478[] = {({ Value t128481 = get(b_60404, NM(7), SITE(87123)); add(t128481, ({ const Value t128479 = S37_60389; ({ const Value t128480[] = {Value((-0.8)), Value(0.8)}; invoke(t128479, NM(153), SITE(87124), t128480, uint32_t(2)); }); })); }), get(b_60404, NM(146), SITE(87125)), made(SHAPE(229), {Value(0.5)})}; invoke(t128477, NM(1065), SITE(87126), t128478, uint32_t(3)); }); })});
(void)({ const double t128482 = 1.0; set(b_60404, NM(919), Value(t128482), SITE(87127)); t128482; });
(void)(co_await Each{({ const Value t128483 = S37_60389; ({ const Value t128484[] = {({ const Value t128485 = S37_60389; ({ const Value t128486[] = {Value(0.6), Value(2.0)}; invoke(t128485, NM(153), SITE(87128), t128486, uint32_t(2)); }); })}; invoke(t128483, NM(1004), SITE(87129), t128484, uint32_t(1)); }); })});
(void)({ const double t128487 = 0.0; set(b_60404, NM(919), Value(t128487), SITE(87130)); t128487; });
(void)(co_await Each{({ const Value t128488 = S37_60389; ({ const Value t128489[] = {({ const Value t128490 = S37_60389; ({ const Value t128491[] = {Value(0.2), Value(1.0)}; invoke(t128490, NM(153), SITE(87131), t128491, uint32_t(2)); }); })}; invoke(t128488, NM(1004), SITE(87132), t128489, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w9387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44912
Value w9389(const Call& c) { (void)c;   const Value q2_60398 = c.fn->held_()[0]; const Value S37_60389 = c.fn->held_()[1];   
return ({ const Value t128497 = ({ const Value t128496 = ({ const Value t128494 = q2_60398; ({ const Value t128495[] = {Value(function(w9390, "", 1, {}, 2))}; invoke(t128494, NM(336), SITE(87134), t128495, uint32_t(1)); }); }); truthy(t128496) ? t128496 : get(get(S37_60389, NM(581), SITE(87135)), NM(942), SITE(87136)); }); truthy(t128497) ? t128497 : Value(less(get(get(S37_60389, NM(581), SITE(87137)), NM(1091), SITE(87138)), Value(0.6), 1)); });
}
// ours 45781
Value w9427(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60519 = c[0]; Value x_60520 = c[1]; Value z_60521 = c[2]; 
return ({ const Value t129119 = ({ const Value t129117 = get(L3_60519, NM(997), SITE(87581)); !truthy(t129117) ? t129117 : Value(({ Value t129116 = ({ const Value t129115[] = {Value((num(x_60520) - num(get(get(L3_60519, NM(997), SITE(87582)), NM(7), SITE(87583)))))}; call(G.abs6_1531, undefined, t129115, uint32_t(1)); }); less(t129116, Value(((num(get(get(L3_60519, NM(997), SITE(87584)), NM(59), SITE(87585))) / 2.0) + 0.22)), 0); })); }); !truthy(t129119) ? t129119 : Value(less(({ const Value t129118[] = {Value((num(z_60521) - num(get(get(L3_60519, NM(997), SITE(87586)), NM(146), SITE(87587)))))}; call(G.abs6_1531, undefined, t129118, uint32_t(1)); }), Value(1.08), 0)); });
}
// start 46364
Value w9487(const Call& c) { (void)c; Value self = c.self;  const Value L3_60707 = c.fn->held_()[0];   
(void)({ const Value t129766 = L3_60707; ({ const Value t129767[] = {TX(1492), Value((-16.0)), self}; invoke(t129766, NM(1051), SITE(88132), t129767, uint32_t(3)); }); });
return undefined;
}
// function 46634
Value w9517(const Call& c) { (void)c;     Value a2_60822 = c[0]; 
return Value((((!truthy(get(a2_60822, NM(1081), SITE(88587))) && !truthy(get(a2_60822, NM(1096), SITE(88588)))) && !truthy(get(a2_60822, NM(463), SITE(88589)))) && !truthy(get(a2_60822, NM(1073), SITE(88590)))));
}
// function 46734
Value w9537(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_60868 = c.fn->held_()[0]; const Value only2_60869 = c.fn->held_()[1];  Value p_60880 = c[0]; 
return ({ const Value t130414 = ({ const Value t130411 = ({ const bool t130408 = equal(get(p_60880, NM(165), SITE(88771)), r_60868); !t130408 ? Value(t130408) : ({ const bool t130407 = !truthy(only2_60869); t130407 ? Value(t130407) : ({ const Value t130405 = only2_60869; ({ const Value t130406[] = {get(p_60880, NM(50), SITE(88772))}; invoke(t130405, NM(58), SITE(88773), t130406, uint32_t(1)); }); }); }); }); !truthy(t130411) ? t130411 : ({ const Value t130409 = self; ({ const Value t130410[] = {p_60880}; invoke(t130409, NM(2825), SITE(88774), t130410, uint32_t(1)); }); }); }); !truthy(t130414) ? t130414 : Value(!truthy(({ const Value t130412 = get(self, NM(2932), SITE(88775)); ({ const Value t130413[] = {Value(function(w9538, "", 1, {p_60880}, 2))}; invoke(t130412, NM(56), SITE(88776), t130413, uint32_t(1)); }); }))); });
}
// function 46935
Value w9590(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61056 = c.fn->held_()[0]; const Value k_61057 = c.fn->held_()[1];  Value q2_61059 = c[0]; 
Value o_61060 = ({ const Value t130800[] = {q2_61059}; call(G.hx4_1556, undefined, t130800, uint32_t(1)); }); Value d_61061 = ({ const Value t130801 = K_61056; ({ const Value t130802[] = {({ const Value t130803 = get(K_61056, NM(198), SITE(89128)); ({ const Value t130804[] = {o_61060}; invoke(t130803, NM(302), SITE(89129), t130804, uint32_t(1)); }); }), get(get(K_61056, NM(198), SITE(89130)), NM(79), SITE(89131)), Value((0.25 * num(get(get(K_61056, NM(198), SITE(89132)), NM(230), SITE(89133)))))}; invoke(t130801, NM(269), SITE(89134), t130802, uint32_t(3)); }); });
return ({ const Value t130805 = K_61056; ({ const Value t130806[] = {(truthy(k_61057) ? ({ const Value t130807 = K_61056; ({ const Value t130808[] = {d_61061, listed({Value((num(element(o_61060, 0.0)) * 0.7)), Value((num(element(o_61060, 1.0)) * 0.63)), Value((num(element(o_61060, 2.0)) * 0.52))}), Value(({ double t130809 = (0.8 * num(k_61057)); (t130809 * num(get(get(K_61056, NM(198), SITE(89135)), NM(230), SITE(89136)))); }))}; invoke(t130807, NM(269), SITE(89137), t130808, uint32_t(3)); }); }) : d_61061)}; invoke(t130805, NM(268), SITE(89138), t130806, uint32_t(1)); }); });
}
// stone 47054
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_61113 = c[0]; Value a2_61114 = c[1]; Value x_61115 = c[2]; Value y_61116 = c[3]; Value m3_61117 = c[4]; Value t_61118 = c[5]; Value line9_61119 = c[6]; 
Value P16_61120 = ({ const Value t130889[] = {K_61113, a2_61114, x_61115, y_61116, m3_61117, line9_61119}; call(G.pen2_1573, undefined, t130889, uint32_t(6)); }); Value k_61121 = ({ const Value t130890 = get(a2_61114, NM(204), SITE(89189)); truthy(t130890) ? t130890 : Value(1.0); });
if (truthy(get(a2_61114, NM(231), SITE(89190)))) {
{
Value g_61122 = ({ const Value t130891 = get(K_61113, NM(167), SITE(89191)); ({ const Value t130892[] = {x_61115, Value((num(y_61116) - (0.08 * num(m3_61117)))), Value(0.0), x_61115, Value((num(y_61116) - (0.08 * num(m3_61117)))), Value((0.9 * num(m3_61117)))}; invoke(t130891, NM(44), SITE(89192), t130892, uint32_t(6)); }); });
(void)({ const Value t130893 = g_61122; ({ const Value t130894[] = {Value(0.0), TX(7041)}; invoke(t130893, NM(45), SITE(89193), t130894, uint32_t(2)); }); });
(void)({ const Value t130895 = g_61122; ({ const Value t130896[] = {Value(1.0), TX(7042)}; invoke(t130895, NM(45), SITE(89194), t130896, uint32_t(2)); }); });
(void)({ const Value t130897 = g_61122; set(get(K_61113, NM(167), SITE(89195)), NM(27), t130897, SITE(89196)); t130897; });
(void)({ const Value t130898 = get(K_61113, NM(167), SITE(89197)); ({ const Value t130899[] = {Value((num(x_61115) - (0.9 * num(m3_61117)))), Value((num(y_61116) - num(m3_61117))), Value((1.8 * num(m3_61117))), Value((1.8 * num(m3_61117)))}; invoke(t130898, NM(46), SITE(89198), t130899, uint32_t(4)); }); });
}
}
(void)({ const Value t130900 = P16_61120; ({ const Value t130901[] = {listed({listed({Value(((-0.17) * num(k_61121))), Value(0.0)}), listed({Value(((-0.19) * num(k_61121))), Value(0.1)}), listed({Value(((-0.09) * num(k_61121))), Value(0.19)}), listed({Value((0.1 * num(k_61121))), Value(0.18)}), listed({Value((0.18 * num(k_61121))), Value(0.09)}), listed({Value((0.15 * num(k_61121))), Value(0.0)})}), (truthy(get(a2_61114, NM(231), SITE(89200))) ? TX(7043) : ({ const Value t130902[] = {({ const Value t130903 = get(a2_61114, NM(177), SITE(89199)); truthy(t130903) ? t130903 : TX(7044); })}; call(t_61118, undefined, t130902, uint32_t(1)); }))}; invoke(t130900, NM(312), SITE(89201), t130901, uint32_t(2)); }); });
return undefined;
}
// puddle 47115
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_61185 = c[0]; Value a2_61186 = c[1]; Value x_61187 = c[2]; Value y_61188 = c[3]; Value m3_61189 = c[4]; Value t_61190 = c[5]; 
double u_61191 = ({ Value t131000 = ({ const Value t130996[] = {Value((num(get(a2_61186, NM(160), SITE(89234))) / 4.0))}; call(G.clamp7_1555, undefined, t130996, uint32_t(1)); }); (num(t131000) * num(({ const Value t130997[] = {Value(((({ Value t130999 = ({ const Value t130998 = get(a2_61186, NM(1080), SITE(89235)); !t130998.none() ? t130998 : Value(1000000000.0); }); (num(t130999) - num(get(K_61185, NM(161), SITE(89236)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_1555, undefined, t130997, uint32_t(1)); }))); }); Value P16_61192 = ({ const Value t131001[] = {K_61185, a2_61186, x_61187, y_61188, m3_61189}; call(G.pen2_1573, undefined, t131001, uint32_t(5)); });
(void)({ const Value t131002 = P16_61192; ({ const Value t131003[] = {Value(0.0), Value(0.0), Value((num(({ const Value t131004 = get(a2_61186, NM(204), SITE(89237)); truthy(t131004) ? t131004 : Value(0.35); })) * u_61191)), Value(0.035), ({ const Value t131005 = K_61185; ({ const Value t131006[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t131005, NM(268), SITE(89238), t131006, uint32_t(2)); }); })}; invoke(t131002, NM(283), SITE(89239), t131003, uint32_t(5)); }); });
return undefined;
}
// bowl 47129
Value w9617(const Call& c) { Globals& G = *now_; (void)c;     Value K_61209 = c[0]; Value a2_61210 = c[1]; Value x_61211 = c[2]; Value y_61212 = c[3]; Value m3_61213 = c[4]; Value t_61214 = c[5]; Value line9_61215 = c[6]; 
Value P16_61216 = ({ const Value t131025[] = {K_61209, a2_61210, x_61211, y_61212, m3_61213, line9_61215}; call(G.pen2_1573, undefined, t131025, uint32_t(6)); });
(void)({ const Value t131026 = P16_61216; ({ const Value t131027[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t131028[] = {({ const Value t131029 = get(a2_61210, NM(177), SITE(89248)); truthy(t131029) ? t131029 : TX(7066); })}; call(t_61214, undefined, t131028, uint32_t(1)); })}; invoke(t131026, NM(312), SITE(89249), t131027, uint32_t(2)); }); });
return undefined;
}
// dust 47344
Value w9653(const Call& c) { Globals& G = *now_; (void)c;     Value K_61508 = c[0]; Value a2_61509 = c[1]; Value x_61510 = c[2]; Value y_61511 = c[3]; Value m3_61512 = c[4]; Value t_61513 = c[5]; 
Value P16_61514 = ({ const Value t131427[] = {K_61508, a2_61509, x_61510, y_61511, m3_61512}; call(G.pen2_1573, undefined, t131427, uint32_t(5)); }); double al_61515 = (1.0 - num(({ const Value t131428[] = {Value(({ Value t131430 = get(a2_61509, NM(160), SITE(89437)); (num(t131430) / num(({ const Value t131429 = get(a2_61509, NM(516), SITE(89438)); truthy(t131429) ? t131429 : Value(1.6); }))); }))}; call(G.clamp7_1555, undefined, t131428, uint32_t(1)); })));
(void)({ const Value t131431 = get(K_61508, NM(167), SITE(89439)); invoke(t131431, NM(35), SITE(89440), nullptr, uint32_t(0)); });
{ double i_61516 = 0.0;
for (; (i_61516 < 7.0); (i_61516 = (i_61516 + 1.0))) {
{
(void)({ const double t131433 = (0.34 * al_61515); set(get(K_61508, NM(167), SITE(89441)), NM(30), Value(t131433), SITE(89442)); t131433; });
(void)({ const Value t131434 = P16_61514; ({ const Value t131435[] = {Value(({ double t131438 = ({ double t131436 = ((i_61516 - 3.0) * 0.22); (t131436 * (1.0 + (num(get(a2_61509, NM(160), SITE(89443))) * 0.5))); }); (t131438 + (0.06 * std::sin(({ double t131437 = (num(get(K_61508, NM(161), SITE(89444))) * 20.0); (t131437 + i_61516); })))); })), Value(({ double t131439 = (0.16 + (0.12 * Jmod(i_61516, 3.0))); (t131439 + (num(get(a2_61509, NM(160), SITE(89445))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_61509, NM(160), SITE(89446)))))), ({ const Value t131440[] = {TX(7083)}; call(t_61513, undefined, t131440, uint32_t(1)); }), Value(false)}; invoke(t131434, NM(267), SITE(89447), t131435, uint32_t(5)); }); });
}
} }
(void)({ const Value t131441 = get(K_61508, NM(167), SITE(89448)); invoke(t131441, NM(40), SITE(89449), nullptr, uint32_t(0)); });
return undefined;
}
// clutch 49035
Value w9756(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_1805;
}
// g 49402
Value w9869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_62052 = c.fn->held_()[0]; Box* e_62220 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_62214 = c.fn->held_()[2];  Value q2_62224 = c[0]; 
return ({ const Value t133131 = self; ({ const Value t133132[] = {add(Value(213.0), q2_62224), ({ double t133133 = (num(j_62052) * 8.0); add(Value(t133133), e_62220->v); }), ({ const Value t133134[] = {Value((num(({ const Value t133135[] = {Value(6.0)}; call(h4_62214, undefined, t133135, uint32_t(1)); })) * 999.0))}; call(G.floor4_1618, undefined, t133134, uint32_t(1)); })}; invoke(t133131, NM(209), SITE(90675), t133132, uint32_t(3)); }); });
}
// gusty 51890
Value w10040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63378 = c[0]; 
Value W9_63379 = get(self, NM(71), SITE(91952)); Value k_63380 = get(self, NM(1454), SITE(91953));
return Value(({ double t135407 = ({ Value t135403 = element(k_63380, 0.0); (num(t135403) * std::sin(({ Value t135402 = element(W9_63379, 0.0); (num(t135402) - ({ double t135401 = (num(x_63378) * num(element(G.GUSTS_1728, 0.0))); (t135401 / num(get(self, NM(367), SITE(91954)))); })); }))); }); (t135407 + ({ Value t135406 = element(k_63380, 1.0); (num(t135406) * std::sin(({ Value t135405 = element(W9_63379, 1.0); (num(t135405) - ({ double t135404 = (num(x_63378) * num(element(G.GUSTS_1728, 1.0))); (t135404 / num(get(self, NM(367), SITE(91955)))); })); }))); })); }));
}
// gritted 52100
Value w10056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_63497 = get(self, NM(157), SITE(92291)); Value s2_63498 = get(self, NM(78), SITE(92292));
return (truthy(({ const Value t135811 = ({ const Value t135808 = get(self, NM(310), SITE(92295)); truthy(t135808) ? t135808 : Value(!truthy(({ Value t135806; t135806 = ({ const Value t135807 = w_63497; if (t135807.none()) goto L135805; get(t135807, NM(42), SITE(92296)); }); L135805: t135806; }))); }); truthy(t135811) ? t135811 : Value(!truthy(({ const Value t135809 = global(NM(601), SITE(92297)); ({ const Value t135810[] = {s2_63498}; invoke(t135809, NM(1261), SITE(92298), t135810, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t135799[] = {Value((std::fabs(({ Value t135804 = ({ const Value t135800 = w_63497; ({ const Value t135801[] = {add(s2_63498, Value(20.0))}; invoke(t135800, NM(42), SITE(92293), t135801, uint32_t(1)); }); }); (num(t135804) - num(({ const Value t135802 = w_63497; ({ const Value t135803[] = {Value((num(s2_63498) - 20.0))}; invoke(t135802, NM(42), SITE(92294), t135803, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_259, undefined, t135799, uint32_t(3)); }));
}
// hub 54420
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value p_65000 = c[0]; Value t139096 = c[1]; if (t139096.undef()) t139096 = Value(object()); Value s2_65001 = t139096; 
if (truthy(get(s2_65001, NM(633), SITE(94975)))) {
{
(void)({ const Value t139097 = p_65000; ({ const Value t139098[] = {Value(0.0), Value(0.0), Value(0.02), TX(7157), Value(0.8)}; invoke(t139097, NM(150), SITE(94976), t139098, uint32_t(5)); }); });
(void)({ const Value t139099 = p_65000; ({ const Value t139100[] = {Value(0.0), Value(0.0), Value(0.008), TX(552), Value(0.0)}; invoke(t139099, NM(150), SITE(94977), t139100, uint32_t(5)); }); });
(void)({ const Value t139101[] = {p_65000, Value(0.105), Value(0.1)}; call(G.caliper_1793, undefined, t139101, uint32_t(3)); });
return undefined;
}
}
Value R5_65002 = ({ const Value t139102 = get(s2_65001, NM(165), SITE(94978)); truthy(t139102) ? t139102 : Value(0.14); });
if (truthy(get(s2_65001, NM(575), SITE(94979)))) {
{
(void)({ const Value t139103 = p_65000; ({ const Value t139104[] = {Value(0.0), Value(0.0), get(s2_65001, NM(575), SITE(94980)), TX(489), Value(0.0)}; invoke(t139103, NM(150), SITE(94981), t139104, uint32_t(5)); }); });
(void)({ const Value t139105 = get(p_65000, NM(7), SITE(94982)); invoke(t139105, NM(35), SITE(94983), nullptr, uint32_t(0)); });
(void)({ const Value t139106 = get(p_65000, NM(7), SITE(94984)); invoke(t139106, NM(186), SITE(94985), nullptr, uint32_t(0)); });
(void)({ const Value t139107 = get(p_65000, NM(7), SITE(94986)); ({ const Value t139108[] = {Value(0.0), Value(0.0), get(s2_65001, NM(575), SITE(94987)), Value(0.0), Value(G.TAU29_1775)}; invoke(t139107, NM(202), SITE(94988), t139108, uint32_t(5)); }); });
(void)({ const Value t139109 = get(p_65000, NM(7), SITE(94989)); invoke(t139109, NM(322), SITE(94990), nullptr, uint32_t(0)); });
(void)({ const Value t139110 = p_65000; ({ const Value t139111[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_65001, NM(575), SITE(94991))) * 1.05))})}), TX(7158), Value(0.045)}; invoke(t139110, NM(290), SITE(94992), t139111, uint32_t(3)); }); });
{ double n3_65003 = 0.0;
for (; (n3_65003 < 5.0); (n3_65003 = (n3_65003 + 1.0))) {
(void)({ const Value t139113 = p_65000; ({ const Value t139114[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_65003 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_65003 * 0.042)))})}), TX(3922), Value(0.017)}; invoke(t139113, NM(210), SITE(94993), t139114, uint32_t(3)); }); });
} }
(void)({ const Value t139115 = p_65000; ({ const Value t139116[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(7159), Value(0.035)}; invoke(t139115, NM(290), SITE(94994), t139116, uint32_t(3)); }); });
(void)({ const Value t139117 = get(p_65000, NM(7), SITE(94995)); invoke(t139117, NM(40), SITE(94996), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t139118 = p_65000; ({ const Value t139119[] = {Value(0.0), Value(0.0), Value(0.075), TX(1740)}; invoke(t139118, NM(150), SITE(94997), t139119, uint32_t(4)); }); });
if (!equal(get(s2_65001, NM(267), SITE(94998)), Value(0.0))) {
(void)({ const Value t139120 = p_65000; ({ const Value t139121[] = {Value(0.0), ({ const Value t139122 = get(s2_65001, NM(1488), SITE(94999)); truthy(t139122) ? t139122 : Value(0.0); }), Value(function(w10248, "", 1, {s2_65001, R5_65002}, 2))}; invoke(t139120, NM(463), SITE(95000), t139121, uint32_t(3)); }); });
}
(void)({ const Value t139123 = p_65000; ({ const Value t139124[] = {Value(0.0), Value(0.0), Value(0.034), TX(7159)}; invoke(t139123, NM(150), SITE(95001), t139124, uint32_t(4)); }); });
{ double n3_65007 = 0.0;
for (; (n3_65007 < 5.0); (n3_65007 = (n3_65007 + 1.0))) {
(void)({ const Value t139126 = p_65000; ({ const Value t139127[] = {Value((std::cos(((({ double t139128 = n3_65007; (t139128 * G.TAU29_1775); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t139129 = n3_65007; (t139129 * G.TAU29_1775); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7157), Value(0.6)}; invoke(t139126, NM(150), SITE(95002), t139127, uint32_t(5)); }); });
} }
if (!equal(get(s2_65001, NM(707), SITE(95003)), null)) {
{
Value u_65008 = ({ const Value t139130 = get(s2_65001, NM(707), SITE(95004)); truthy(t139130) ? t139130 : Value(0.0); }); Value a2_65009 = ({ const Value t139131[] = {Value(0.0), Value(1.05), u_65008}; call(G.mix6_1777, undefined, t139131, uint32_t(3)); });
(void)({ const Value t139132 = p_65000; ({ const Value t139133[] = {Value(({ double t139134 = (((-std::cos(0.35)) * num(R5_65002)) * 0.78); (t139134 - (num(u_65008) * 0.02)); })), Value(({ double t139135 = ((std::sin(0.35) * num(R5_65002)) * 0.78); (t139135 + (num(u_65008) * 0.17)); })), Value(function(w10250, "", 1, {s2_65001}, 2)), add(Value(0.35), a2_65009)}; invoke(t139132, NM(463), SITE(95005), t139133, uint32_t(4)); }); });
if (less(u_65008, Value(0.5), 1)) {
(void)({ const Value t139136 = p_65000; ({ const Value t139137[] = {listed({listed({Value((((-std::cos(0.35)) * num(R5_65002)) * 0.78)), Value(((num(R5_65002) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t139138 = get(s2_65001, NM(575), SITE(95006)); truthy(t139138) ? t139138 : Value(0.34); })) * 0.96))})}), TX(7157), Value(0.009)}; invoke(t139136, NM(210), SITE(95007), t139137, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 55206
Value w10340(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65262 = c.fn->held_()[0];  Value p4_65274 = c[0]; 
double y_65275 = (-num(get(G17_65262, NM(165), SITE(95465))));
(void)({ const Value t140003 = p4_65274; ({ const Value t140004[] = {glue({TX(7322), Value((y_65275 + 0.93)), TX(7323), Value((y_65275 + 0.985)), TX(7324), Value((y_65275 + 1.03)), TX(7325), Value((y_65275 + 1.032)), TX(7326), Value((y_65275 + 1.012)), TX(7327), Value((y_65275 + 1.0)), TX(7328), Value((y_65275 + 0.94)), TX(7329), Value((y_65275 + 0.83)), TX(7330), Value((y_65275 + 0.9)), TX(3780)}), TX(7331), G.INK5_1848, Value(0.01)}; invoke(t140003, NM(253), SITE(95466), t140004, uint32_t(4)); }); });
(void)({ const Value t140005 = p4_65274; ({ const Value t140006[] = {glue({TX(7332), Value((y_65275 + 1.012)), TX(7333), Value((y_65275 + 1.022)), TX(7334), Value((y_65275 + 1.021)), TX(7326), Value((y_65275 + 1.001)), TX(7335), Value((y_65275 + 0.994)), TX(7336), Value((y_65275 + 0.97))}), Value(0.0), TX(7337), Value(0.009)}; invoke(t140005, NM(253), SITE(95467), t140006, uint32_t(4)); }); });
for (Walk t140007(listed({Value(1.96), Value(2.04), Value(2.12)})); t140007.next();) { Value x_65276 = t140007.now();
(void)({ const Value t140008 = p4_65274; ({ const Value t140009[] = {listed({listed({x_65276, Value((y_65275 + 0.975))}), listed({add(x_65276, Value(0.05)), Value((y_65275 + 0.97))})}), TX(5639), Value(0.012)}; invoke(t140008, NM(210), SITE(95468), t140009, uint32_t(3)); }); });
}
return undefined;
}
// function 55243
Value w10349(const Call& c) { Globals& G = *now_; (void)c;   const Value o_65304 = c.fn->held_()[0];  Value p3_65306 = c[0]; 
return ({ const Value t140070[] = {p3_65306, o_65304}; call(G.hung_1859, undefined, t140070, uint32_t(2)); });
}
// C6 55265
Value f10355(Value a2_65329, Value b_65330, bool late3_65326) { 
return (late3_65326 ? b_65330 : a2_65329);
}
// paint 56030
Value w10405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65546 = c[0]; Value kind3_65547 = c[1]; Value s2_65548 = c[2]; 
const Value t140584 = K_65546; needObject(t140584); Value L3_65549 = get(t140584, NM(198), SITE(95855)); Value mixc17_65550 = get(t140584, NM(269), SITE(95856)); Value ground5_65551 = get(t140584, NM(397), SITE(95857)); Value WHITE34_65552 = get(t140584, NM(1165), SITE(95858)); Value BLACK22_65553 = get(t140584, NM(1166), SITE(95859));
(void)({ s2_65548; undefined; });
return (equal(kind3_65547, TX(1846)) ? ({ const Value t140585[] = {get(L3_65549, NM(79), SITE(95860)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_65549, NM(298), SITE(95861))))))}; call(mixc17_65550, undefined, t140585, uint32_t(3)); }) : (equal(kind3_65547, TX(535)) ? ({ const Value t140586[] = {ground5_65551, WHITE34_65552, Value(0.12)}; call(mixc17_65550, undefined, t140586, uint32_t(3)); }) : (equal(kind3_65547, TX(1847)) ? ({ const Value t140587[] = {ground5_65551, BLACK22_65553, Value(0.45)}; call(mixc17_65550, undefined, t140587, uint32_t(3)); }) : (equal(kind3_65547, TX(1010)) ? ({ const Value t140588[] = {({ const Value t140589 = L3_65549; ({ const Value t140590[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t140589, NM(302), SITE(95862), t140590, uint32_t(1)); }); }), ({ const Value t140591[] = {get(L3_65549, NM(308), SITE(95863)), ground5_65551, Value(0.5)}; call(mixc17_65550, undefined, t140591, uint32_t(3)); }), Value(0.25)}; call(mixc17_65550, undefined, t140588, uint32_t(3)); }) : ({ const Value t140592[] = {ground5_65551, ({ const Value t140593[] = {get(L3_65549, NM(308), SITE(95864)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_65549, NM(298), SITE(95865)))))}; call(mixc17_65550, undefined, t140593, uint32_t(3)); }), Value((equal(kind3_65547, TX(1848)) ? 0.5 : 0.46))}; call(mixc17_65550, undefined, t140592, uint32_t(3)); })))));
}
// css2 56728
Value w10423(const Call& c) { (void)c;     Value c2_65665 = c[0]; Value t140733 = c[1]; if (t140733.undef()) t140733 = Value(1.0); Value a2_65666 = t140733; 
return glue({TX(112), Value(double(i32(num(element(c2_65665, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65665, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_65665, 2.0))) | i32(0.0))), TX(1), (less(a2_65666, Value(0.004), 0) ? Value(0.0) : ({ const Value t140734 = a2_65666; ({ const Value t140735[] = {Value(3.0)}; invoke(t140734, NM(201), SITE(95994), t140735, uint32_t(1)); }); })), TX(22)});
}
// sunFor 56811
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value l_65735 = c[0]; 
if (less(l_65735, element(G.LX_1935, 0.0), 2)) {
return Value((-18.0));
}
double a2_65736 = 0.0; double b_65737 = (num(lengthOf(G.LX_1935, SITE(95999))) - 1.0);
if (less(l_65735, ({ Value t140843 = G.LX_1935; element(t140843, b_65737); }), 3)) {
return Value(66.0);
}
while ((({ double t140844 = b_65737; (t140844 - a2_65736); }) > 1.0)) {
{
double m3_65738 = double(i32(({ double t140845 = a2_65736; (t140845 + b_65737); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1935, m3_65738), l_65735, 2)) { (void)(a2_65736 = m3_65738);
 } else { (void)(b_65737 = m3_65738);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t140851 = a2_65736; (t140851 + ({ double t140850 = (num(l_65735) - num(({ Value t140846 = G.LX_1935; element(t140846, a2_65736); }))); (t140850 / ({ Value t140849 = ({ Value t140847 = G.LX_1935; element(t140847, b_65737); }); (num(t140849) - num(({ Value t140848 = G.LX_1935; element(t140848, a2_65736); }))); })); })); }))));
}
// draw 57379
Value w10469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_65831 = c[0]; Value key7_65832 = c[1]; Value x_65833 = c[2]; Value y_65834 = c[3]; Value m3_65835 = c[4]; Value box10_65836 = c[5]; Value turn6_65837 = c[6]; Value paint4_65838 = c[7]; Value again4_65839 = c[8]; Value t141065 = c[9]; if (t141065.undef()) t141065 = Value(1000000000.0); Value high4_65840 = t141065; 
if (truthy(({ const Value t141068 = ({ const Value t141066 = get(self, NM(2127), SITE(96134)); ({ const Value t141067[] = {key7_65832}; invoke(t141066, NM(58), SITE(96135), t141067, uint32_t(1)); }); }); truthy(t141068) ? t141068 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_65838, undefined, nullptr, uint32_t(0));
}
Value e_65841 = ({ const Value t141069 = get(self, NM(270), SITE(96136)); ({ const Value t141070[] = {key7_65832}; invoke(t141069, NM(203), SITE(96137), t141070, uint32_t(1)); }); });
if (truthy(({ const Value t141072 = e_65841; !truthy(t141072) ? t141072 : Value(({ Value t141071 = get(get(e_65841, NM(355), SITE(96138)), NM(317), SITE(96139)); !equal(t141071, (equal(get(c2_65831, NM(344), SITE(96141)), Value(true)) ? get(c2_65831, NM(317), SITE(96140)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t141073 = self; ({ const Value t141074[] = {key7_65832, e_65841}; invoke(t141073, NM(1060), SITE(96142), t141074, uint32_t(2)); }); });
(void)(e_65841 = null);
}
}
if (truthy(e_65841)) {
{
(void)({ Value t141076 = e_65841; ({ const Value t141075 = get(self, NM(153), SITE(96143)); set(t141076, NM(2958), t141075, SITE(96144)); t141075; }); });
(void)({ const Value t141077 = m3_65835; set(e_65841, NM(3038), t141077, SITE(96145)); t141077; });
if ((({ Value t141078 = get(e_65841, NM(668), SITE(96146)); less(t141078, element(box10_65836, 1.0), 0); }) && less(get(e_65841, NM(668), SITE(96147)), high4_65840, 0))) {
{
(void)({ const Value t141079 = self; ({ const Value t141080[] = {key7_65832, e_65841}; invoke(t141079, NM(1060), SITE(96148), t141080, uint32_t(2)); }); });
(void)(e_65841 = null);
}
}
}
}
if (!truthy(e_65841)) {
{
Value d_65843 = get(self, NM(253), SITE(96149)); double up6_65844 = ({ Value t141081 = element(box10_65836, 1.0); Jmin(num(t141081), num(add(high4_65840, Value((60.0 / num(m3_65835)))))); }); double ox_65845 = (std::ceil((((-num(element(box10_65836, 0.0))) * num(m3_65835)) * num(d_65843))) + 3.0); double oy_65846 = (std::ceil(((up6_65844 * num(m3_65835)) * num(d_65843))) + 3.0); double W9_65847 = ((ox_65845 + std::ceil(((num(element(box10_65836, 2.0)) * num(m3_65835)) * num(d_65843)))) + 3.0); double H6_65848 = ((oy_65846 + std::ceil(((num(element(box10_65836, 3.0)) * num(m3_65835)) * num(d_65843)))) + 3.0);
if ((((!((W9_65847 > 0.0) && (H6_65848 > 0.0)) || ((W9_65847 * H6_65848) > G.BIG4_1973)) || less(get(self, NM(12), SITE(96150)), Value(0.0), 2)) || ({ Value t141082 = add(get(self, NM(3037), SITE(96151)), Value(((W9_65847 * H6_65848) * 4.0))); less(t141082, Value(G.MOST9_1972), 1); }))) {
return call(paint4_65838, undefined, nullptr, uint32_t(0));
}
Value el2_65849 = (equal(get(c2_65831, NM(344), SITE(96156)), Value(true)) ? ({ const Value t141083 = get(c2_65831, NM(317), SITE(96152)); ({ const Value t141084[] = {Value(W9_65847), Value(H6_65848)}; invoke(t141083, NM(1206), SITE(96153), t141084, uint32_t(2)); }); }) : ({ const Value t141085 = global(NM(5), SITE(96154)); ({ const Value t141086[] = {TX(19)}; invoke(t141085, NM(41), SITE(96155), t141086, uint32_t(1)); }); }));
(void)({ const double t141087 = W9_65847; set(el2_65849, NM(29), Value(t141087), SITE(96157)); t141087; });
(void)({ const double t141088 = H6_65848; set(el2_65849, NM(42), Value(t141088), SITE(96158)); t141088; });
Value X_65850 = ({ const Value t141089 = el2_65849; ({ const Value t141090[] = {TX(20)}; invoke(t141089, NM(43), SITE(96159), t141090, uint32_t(1)); }); });
if (!truthy(X_65850)) {
return call(paint4_65838, undefined, nullptr, uint32_t(0));
}
(void)(e_65841 = made(SHAPE(1639), {el2_65849, X_65850, Value(up6_65844), Value(W9_65847), Value(H6_65848), Value(ox_65845), Value(oy_65846), m3_65835, m3_65835, m3_65835, null, null, get(self, NM(153), SITE(96160))}));
if (truthy(({ const Value t141091 = self; ({ const Value t141092[] = {e_65841, x_65833, y_65834, turn6_65837, paint4_65838}; invoke(t141091, NM(188), SITE(96161), t141092, uint32_t(5)); }); }))) {
{
(void)({ const Value t141093 = get(self, NM(2127), SITE(96162)); ({ const Value t141094[] = {key7_65832}; invoke(t141093, NM(246), SITE(96163), t141094, uint32_t(1)); }); });
(void)({ const double t141096 = ({ const double t141095 = 0.0; set(el2_65849, NM(42), Value(t141095), SITE(96164)); t141095; }); set(el2_65849, NM(29), Value(t141096), SITE(96165)); t141096; });
return call(paint4_65838, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t141097 = get(self, NM(270), SITE(96166)); ({ const Value t141098[] = {key7_65832, e_65841}; invoke(t141097, NM(206), SITE(96167), t141098, uint32_t(2)); }); });
(void)({ const Value t141099 = self; const Value t141101 = get(t141099, NM(3037), SITE(96168)); const Value t141102 = add(t141101, Value(((W9_65847 * H6_65848) * 4.0))); set(t141099, NM(3037), t141102, SITE(96169)); t141102; });
}
} else {
if (truthy(({ const bool t141106 = (less(get(self, NM(12), SITE(96170)), Value(0.0), 1) && ({ Value t141103 = get(e_65841, NM(54), SITE(96171)); !equal(t141103, get(self, NM(153), SITE(96172))); })); !t141106 ? Value(t141106) : ({ const Value t141104 = self; ({ const Value t141105[] = {e_65841}; invoke(t141104, NM(96), SITE(96173), t141105, uint32_t(1)); }); }); }))) {
{
double q3_65851 = (num(m3_65835) / num(get(e_65841, NM(3039), SITE(96174))));
if (((q3_65851 > 1.008) || (q3_65851 < 0.97))) {
{
(void)({ const Value t141107 = self; ({ const Value t141108[] = {key7_65832, e_65841}; invoke(t141107, NM(1060), SITE(96175), t141108, uint32_t(2)); }); });
return ({ const Value t141109 = self; ({ const Value t141110[] = {c2_65831, key7_65832, x_65833, y_65834, m3_65835, box10_65836, turn6_65837, paint4_65838, again4_65839, high4_65840}; invoke(t141109, NM(339), SITE(96176), t141110, uint32_t(10)); }); });
}
}
(void)({ const Value t141111 = m3_65835; set(e_65841, NM(270), t141111, SITE(96177)); t141111; });
(void)({ const Value t141112 = get(e_65841, NM(122), SITE(96178)); ({ const Value t141113[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t141112, NM(572), SITE(96179), t141113, uint32_t(6)); }); });
(void)({ const Value t141114 = get(e_65841, NM(122), SITE(96180)); ({ const Value t141115[] = {Value(0.0), Value(0.0), get(e_65841, NM(927), SITE(96181)), get(e_65841, NM(227), SITE(96182))}; invoke(t141114, NM(1837), SITE(96183), t141115, uint32_t(4)); }); });
(void)({ const Value t141116 = self; ({ const Value t141117[] = {e_65841, x_65833, y_65834, turn6_65837, paint4_65838}; invoke(t141116, NM(188), SITE(96184), t141117, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_65841, NM(535), SITE(96185)), NM(1022), SITE(96186)), SITE(96187)))) {
(void)({ const Value t141118[] = {get(get(e_65841, NM(535), SITE(96188)), NM(1022), SITE(96189))}; call(again4_65839, undefined, t141118, uint32_t(1)); });
}
double q2_65842 = ({ double t141119 = (num(m3_65835) / num(get(e_65841, NM(270), SITE(96190)))); (t141119 / num(get(self, NM(253), SITE(96191)))); });
(void)({ const Value t141120 = c2_65831; ({ const Value t141121[] = {get(e_65841, NM(355), SITE(96192)), Value((num(x_65833) - (num(get(e_65841, NM(1769), SITE(96193))) * q2_65842))), Value((num(y_65834) - (num(get(e_65841, NM(1771), SITE(96194))) * q2_65842))), Value((num(get(e_65841, NM(927), SITE(96195))) * q2_65842)), Value((num(get(e_65841, NM(227), SITE(96196))) * q2_65842))}; invoke(t141120, NM(47), SITE(96197), t141121, uint32_t(5)); }); });
({ const Value t141122 = self; const Value t141124 = get(t141122, NM(360), SITE(96198)); const double t141125 = (num(t141124) + 1.0); set(t141122, NM(360), Value(t141125), SITE(96199)); t141125; });
if (truthy(lengthOf(get(e_65841, NM(535), SITE(96200)), SITE(96201)))) {
(void)({ const Value t141126[] = {get(e_65841, NM(535), SITE(96202))}; call(again4_65839, undefined, t141126, uint32_t(1)); });
}
return undefined;
}
// joshua 58122
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66212 = c[0]; 
Value m3_66213 = Value(array());
(void)f10518(0.0, 0.0, ((num(({ const Value t141851[] = {s2_66212, Value(1.0)}; call(G.hash_260, undefined, t141851, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_66213, s2_66212);
return ({ const Value t141852 = global(NM(51), SITE(96651)); ({ const Value t141853[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {m3_66213})}; invoke(t141852, NM(459), SITE(96652), t141853, uint32_t(2)); }); });
}
// spotOf 58207
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value w_66285 = c[0]; Value s2_66286 = c[1]; Value t_66287 = c[2]; Value d_66288 = c[3]; Value el2_66289 = c[4]; Value here3_66290 = c[5]; 
Value a2_66291 = ({ Value t141954; t141954 = ({ const Value t141956 = get(({ const Value t141955[] = {w_66285}; call(G.heavenOf_1713, undefined, t141955, uint32_t(1)); }), NM(129), SITE(96690)); if (t141956.none()) goto L141953; get(t141956, NM(134), SITE(96691)); }); L141953: t141954; });
if (truthy(({ const Value t141958 = ({ const bool t141957 = !truthy(a2_66291); t141957 ? Value(t141957) : get(get(w_66285, NM(79), SITE(96692)), NM(999), SITE(96693)); }); truthy(t141958) ? t141958 : Value(less(el2_66289, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_66292 = ({ const Value t141959[] = {Value(({ const double t141962 = ({ Value t141960 = get(a2_66291, NM(694), SITE(96694)); Value t141961 = get(a2_66291, NM(202), SITE(96695)); Jmax(Jmax(num(t141960), num(t141961)), (0.8 * num(get(a2_66291, NM(1209), SITE(96696))))); }); truthy(t141962) ? t141962 : 0.0; }))}; call(G.clamp4_256, undefined, t141959, uint32_t(1)); }); double back5_66293 = ({ Value t141965 = ({ const Value t141963[] = {Value((-std::cos(num(d_66288)))), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t141963, uint32_t(3)); }); Jmax(Jmax(num(t141965), (0.85 * num(({ const Value t141964[] = {el2_66289, Value(26.0), Value(44.0)}; call(G.ease_259, undefined, t141964, uint32_t(3)); })))), 0.55); });
return Value(({ double t141974 = ({ double t141971 = ({ double t141967 = (num(dark5_66292) * back5_66293); (t141967 * num(({ const Value t141966[] = {el2_66289, Value(3.0), Value(10.0)}; call(G.ease_259, undefined, t141966, uint32_t(3)); }))); }); (t141971 * num(({ const Value t141968[] = {({ const Value t141969[] = {get(w_66285, NM(144), SITE(96697)), Value(884.0), Value(({ double t141970 = (num(s2_66286) / 7000.0); (t141970 + (num(t_66287) * 0.8)); }))}; call(G.noise_261, undefined, t141969, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_259, undefined, t141968, uint32_t(3)); }))); }); (t141974 * (1.0 - num(({ const Value t141972[] = {({ const Value t141973 = get(here3_66290, NM(141), SITE(96698)); truthy(t141973) ? t141973 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t141972, uint32_t(3)); })))); }));
}
// function 63838
Value w10630(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_66963 = c.fn->held_()[0];  Value p_66967 = c[0]; 
return Value(!truthy(({ const Value t143772[] = {K2_66963, get(p_66967, NM(122), SITE(97804)), Value(9.0)}; call(G.room2_2082, undefined, t143772, uint32_t(3)); })));
}
// behind2 64143
Value w10661(const Call& c) { Globals& G = *now_; (void)c;     Value K_67119 = c[0]; 
for (Walk t144277(get(K_67119, NM(224), SITE(98104))); t144277.next();) { Value i_67120 = t144277.now();
if (equal(get(i_67120, NM(57), SITE(98105)), TX(222))) {
{
if (equal(get(i_67120, NM(124), SITE(98106)), TX(7418))) {
(void)({ const Value t144278[] = {K_67119, i_67120, Value(7.0), Value(100.0)}; call(G.lift_2088, undefined, t144278, uint32_t(4)); });
}
}
}
}
return undefined;
}
// has 64345
Value w10698(const Call& c) { (void)c;     Value R5_67299 = c[0]; 
return get(R5_67299, NM(1903), SITE(98290));
}
// scooters 64923
Value w10761(const Call& c) { Globals& G = *now_; (void)c;     Value K_67496 = c[0]; Value q2_67497 = c[1]; Value T5_67498 = c[2]; 
Value P16_67499 = f140(K_67496, T5_67498, undefined);
{ double e_67500 = 0.0;
for (; (e_67500 < 4.0); (e_67500 = (e_67500 + 1.0))) {
{
double a2_67501 = ((-4.0) + (e_67500 * 1.9)); Value c2_67502 = ({ Value t144898 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t144898, double(i32(num(({ double t144897 = e_67500; add(Value(t144897), get(q2_67497, NM(148), SITE(98510))); }))) & i32(3.0))); });
for (Walk t144899(listed({Value((-0.55)), Value(0.6)})); t144899.next();) { Value b_67503 = t144899.now();
(void)({ const Value t144900 = P16_67499; ({ const Value t144901[] = {add(Value(a2_67501), b_67503), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144900, NM(267), SITE(98511), t144901, uint32_t(4)); }); });
}
(void)({ const Value t144902 = P16_67499; ({ const Value t144903[] = {listed({listed({Value((a2_67501 - 0.9)), Value(0.4)}), listed({Value((a2_67501 - 0.75)), Value(0.85)}), listed({Value((a2_67501 - 0.1)), Value(0.8)}), listed({Value((a2_67501 + 0.05)), Value(0.38)}), listed({Value((a2_67501 + 0.35)), Value(0.36)}), listed({Value((a2_67501 + 0.5)), Value(1.02)}), listed({Value((a2_67501 + 0.64)), Value(0.98)}), listed({Value((a2_67501 + 0.55)), Value(0.24)}), listed({Value((a2_67501 - 0.3)), Value(0.22)})}), c2_67502}; invoke(t144902, NM(280), SITE(98512), t144903, uint32_t(2)); }); });
(void)({ const Value t144904 = P16_67499; ({ const Value t144905[] = {listed({listed({Value((a2_67501 - 0.75)), Value(0.85)}), listed({Value((a2_67501 - 0.7)), Value(0.98)}), listed({Value((a2_67501 - 0.05)), Value(0.95)}), listed({Value((a2_67501 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t144904, NM(280), SITE(98513), t144905, uint32_t(2)); }); });
(void)({ const Value t144906 = P16_67499; ({ const Value t144907[] = {listed({listed({listed({Value((a2_67501 + 0.5)), Value(1.02)}), listed({Value((a2_67501 + 0.36)), Value(1.12)})})}), get(P16_67499, NM(274), SITE(98514)), Value(1.1)}; invoke(t144906, NM(281), SITE(98515), t144907, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t144908[] = {K_67496}; call(G.out4_2148, undefined, t144908, uint32_t(1)); }))) {
{
(void)({ const Value t144909[] = {K_67496, q2_67497, Value(4.0), made(SHAPE(235), {Value((-1.0)), TX(966)})}; call(G.one3_2151, undefined, t144909, uint32_t(4)); });
(void)({ const Value t144910[] = {K_67496, q2_67497, Value(4.9), made(SHAPE(1347), {Value((-1.0)), TX(1308)}), Value(1.0)}; call(G.one3_2151, undefined, t144910, uint32_t(5)); });
}
}
return undefined;
}
// near5 65766
Value w10837(const Call& c) { (void)c;     Value K_67833 = c[0]; 
return Value(function(w10838, "", 1, {K_67833}, 2));
}
// pane2 65767
Value w10839(const Call& c) { Globals& G = *now_; (void)c;     Value K_67835 = c[0]; Value h4_67836 = c[1]; 
return ({ const Value t145701 = K_67835; ({ const Value t145702[] = {({ const Value t145703 = K_67835; ({ const Value t145704[] = {({ const Value t145705 = K_67835; ({ const Value t145706[] = {({ const Value t145707 = get(K_67835, NM(198), SITE(98990)); ({ const Value t145708[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t145707, NM(302), SITE(98991), t145708, uint32_t(1)); }); }), get(get(K_67835, NM(198), SITE(98992)), NM(79), SITE(98993)), Value(0.3)}; invoke(t145705, NM(269), SITE(98994), t145706, uint32_t(3)); }); }), G.WARM11_2178, Value((0.92 * num(({ const Value t145709 = get(K_67835, NM(198), SITE(98995)); ({ const Value t145710[] = {h4_67836, Value(Jmod((num(h4_67836) * 7.31), 1.0))}; invoke(t145709, NM(304), SITE(98996), t145710, uint32_t(2)); }); }))))}; invoke(t145703, NM(269), SITE(98997), t145704, uint32_t(3)); }); })}; invoke(t145701, NM(268), SITE(98998), t145702, uint32_t(1)); }); });
}
// prickly 65904
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67960 = c[0]; 
Value m3_67961 = Value(array());
for (Walk t145891(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t145891.next();) { Value d_67974 = t145891.now();
(void)({ double t145893 = (num(d_67974) * 0.22); double t145894 = (num(d_67974) * 0.5); double t145895 = (0.22 + (0.06 * num(({ const Value t145892[] = {s2_67960, add(d_67974, Value(5.0))}; call(G.hash_260, undefined, t145892, uint32_t(2)); })))); f10863(t145893, 0.0, t145894, t145895, (truthy(d_67974) ? 1.0 : 2.0), m3_67961, s2_67960); });
}
return ({ const Value t145896[] = {({ const Value t145897[] = {m3_67961}; call(G.many_2190, undefined, t145897, uint32_t(1)); }), Value(0.62)}; call(G.low3_2191, undefined, t145896, uint32_t(2)); });
}
// function 66993
Value w10939(const Call& c) { (void)c;   const double breath_68422 = num(c.fn->held_()[0]);  Value p_68431 = c[0]; 
return listed({element(p_68431, 0.0), add(element(p_68431, 1.0), Value(breath_68422))});
}
// lights 67263
Value w10979(const Call& c) { Globals& G = *now_; (void)c;     Value K_68652 = c[0]; Value q2_68653 = c[1]; Value T5_68654 = c[2]; 
const Value t148095 = K_68652; needObject(t148095); Value c2_68655 = get(t148095, NM(167), SITE(100493)); const Value t148096 = T5_68654; needObject(t148096); Value x_68656 = get(t148096, NM(7), SITE(100494)); Value y_68657 = get(t148096, NM(8), SITE(100495)); Value m3_68658 = get(t148096, NM(270), SITE(100496)); double t_68659 = Jmod(num(get(K_68652, NM(161), SITE(100497))), 40.0); double n3_68660 = 3.0; Value go4_68661 = ({ const Value t148097[] = {Value(t_68659), Value(30.0), Value(31.2)}; call(G.ease_259, undefined, t148097, uint32_t(3)); }); double a2_68662 = ({ double t148100 = ({ Value t148098 = get(get(K_68652, NM(198), SITE(100498)), NM(357), SITE(100499)); (num(t148098) * (1.0 - num(go4_68661))); }); (t148100 * num(({ const Value t148099[] = {Value(t_68659), Value(0.0), Value(4.0)}; call(G.ease_259, undefined, t148099, uint32_t(3)); }))); });
if ((a2_68662 < 0.02)) {
return undefined;
}
{ double j_68663 = 0.0;
for (; (j_68663 < n3_68660); (j_68663 = (j_68663 + 1.0))) {
{
Value X_68664 = ({ Value t148104 = ({ Value t148103 = add(x_68656, Value(((j_68663 - 1.0) * 13.0))); add(t148103, Value((5.0 * std::sin(({ double t148102 = (num(get(K_68652, NM(161), SITE(100500))) * 0.4); (t148102 + j_68663); }))))); }); add(t148104, Value((num(go4_68661) * 300.0))); }); double Y_68665 = ({ double t148107 = ({ double t148106 = (num(y_68657) - 34.0); (t148106 - (8.0 * std::sin(({ double t148105 = (num(get(K_68652, NM(161), SITE(100501))) * 0.3); (t148105 + (j_68663 * 2.0)); })))); }); (t148107 - (num(go4_68661) * 60.0)); });
(void)({ const Value t148108[] = {K_68652, X_68664, Value(Y_68665), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_68662))}; call(G.glow2_2185, undefined, t148108, uint32_t(6)); });
(void)({ const Value t148111 = ({ const Value t148109 = K_68652; ({ const Value t148110[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_68662)}; invoke(t148109, NM(268), SITE(100502), t148110, uint32_t(2)); }); }); set(c2_68655, NM(27), t148111, SITE(100503)); t148111; });
(void)({ const Value t148112 = c2_68655; invoke(t148112, NM(186), SITE(100504), nullptr, uint32_t(0)); });
(void)({ const Value t148113 = c2_68655; ({ const Value t148114[] = {X_68664, Value(Y_68665), Value(1.7), Value(0.0), Value(G.TAU35_2176)}; invoke(t148113, NM(202), SITE(100505), t148114, uint32_t(5)); }); });
(void)({ const Value t148115 = c2_68655; invoke(t148115, NM(188), SITE(100506), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_68658; undefined; });
return undefined;
}
// ponderosa 67688
Value w11030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148533[] = {Value(6.0), G.jeffrey_2256}; call(G.set5_2251, undefined, t148533, uint32_t(2)); });
}
// dusk3 68463
Value w11074(const Call& c) { (void)c;     Value e_69053 = c[0]; 
return Value(less(get(e_69053, NM(230), SITE(100892)), Value(0.45), 1));
}
// ridge3 68984
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69095 = c[0]; Value k_69096 = c[1]; Value x_69097 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t148850[] = {sd_69095, k_69096, x_69097}; call(G.noise_261, undefined, t148850, uint32_t(3)); })))));
}
// show4 72329
Value f11443(double k_71075, Value K_71056, Value c2_71060, Value x_71065, double r_71067, Value y_71066, Value i_71057, Value L3_71064, Value d_71063) { Globals& G = *now_; 
Value t_71076 = get(K_71056, NM(161), SITE(104000));
(void)({ const Value t153852 = f11444(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_71075), MISSING, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(27), t153852, SITE(104001)); t153852; });
(void)({ const Value t153853 = c2_71060; ({ const Value t153854[] = {Value((num(x_71065) - r_71067)), Value((num(y_71066) - r_71067)), Value((2.0 * r_71067)), Value((2.0 * r_71067))}; invoke(t153853, NM(46), SITE(104002), t153854, uint32_t(4)); }); });
if ((k_71075 == 0.0)) {
{ double e_71077 = 0.0;
for (; (e_71077 < 16.0); (e_71077 = (e_71077 + 1.0))) {
{
double lon_71078 = ({ double t153858 = ({ Value t153857 = ({ const Value t153856[] = {Value(e_71077), Value(1.0)}; call(G.hash_260, undefined, t153856, uint32_t(2)); }); (num(t153857) * G.TAU7_477); }); (t153858 + (num(t_71076) * 0.16)); }); double lat2_71079 = ((num(({ const Value t153859[] = {Value(e_71077), Value(2.0)}; call(G.hash_260, undefined, t153859, uint32_t(2)); })) - 0.5) * 2.0); double s2_71080 = std::sin(lon_71078); double z_71081 = std::cos(lon_71078);
if ((z_71081 < 0.0)) {
continue;
}
double w_71082 = (r_71067 * (0.16 + (0.24 * num(({ const Value t153860[] = {Value(e_71077), Value(3.0)}; call(G.hash_260, undefined, t153860, uint32_t(2)); })))));
(void)({ const Value t153861 = c2_71060; invoke(t153861, NM(186), SITE(104003), nullptr, uint32_t(0)); });
{ double q2_71083 = 0.0;
for (; (q2_71083 < 14.0); (q2_71083 = (q2_71083 + 1.0))) {
{
double a2_71084 = ({ double t153863 = (q2_71083 / 14.0); (t153863 * G.TAU7_477); }); double rr2_71085 = ({ double t153864 = (1.0 + (0.3 * std::sin(((a2_71084 * 3.0) + e_71077)))); (t153864 + (0.16 * std::sin(((a2_71084 * 5.0) + (e_71077 * 2.0))))); });
(void)({ const Value t153865 = c2_71060; ({ const Value t153866[] = {add(add(x_71065, Value(((r_71067 * s2_71080) * std::cos(lat2_71079)))), Value((((std::cos(a2_71084) * w_71082) * rr2_71085) * Jmax(0.1, z_71081)))), Value(((num(y_71066) - (r_71067 * std::sin(lat2_71079))) + (((std::sin(a2_71084) * w_71082) * 0.7) * rr2_71085)))}; invoke(t153865, NM(192), SITE(104004), t153866, uint32_t(2)); }); });
}
} }
(void)({ const Value t153867 = c2_71060; invoke(t153867, NM(191), SITE(104005), nullptr, uint32_t(0)); });
(void)({ const Value t153869 = f11444(((Jmod(e_71077, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t153868 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t153868, Jmod(e_71077, 3.0)); })), (0.5 + (0.5 * z_71081)), K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(27), t153869, SITE(104006)); t153869; });
(void)({ const Value t153870 = c2_71060; invoke(t153870, NM(188), SITE(104007), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71075 == 1.0)) {
{ double e_71086 = 0.0;
for (; (e_71086 < 26.0); (e_71086 = (e_71086 + 1.0))) {
{
double a2_71087 = ({ Value t153873 = ({ const Value t153872[] = {Value(e_71086), Value(5.0)}; call(G.hash_260, undefined, t153872, uint32_t(2)); }); (num(t153873) * G.TAU7_477); }); double q2_71088 = (std::sqrt(num(({ const Value t153874[] = {Value(e_71086), Value(6.0)}; call(G.hash_260, undefined, t153874, uint32_t(2)); }))) * 0.94); double w_71089 = (r_71067 * (0.04 + (0.13 * Jpow(num(({ const Value t153875[] = {Value(e_71086), Value(7.0)}; call(G.hash_260, undefined, t153875, uint32_t(2)); })), 2.0)))); double sq_71090 = std::sqrt((1.0 - ((q2_71088 * q2_71088) * 0.9)));
(void)({ const Value t153876 = c2_71060; invoke(t153876, NM(35), SITE(104008), nullptr, uint32_t(0)); });
(void)({ const Value t153877 = c2_71060; ({ const Value t153878[] = {add(x_71065, Value(((std::cos(a2_71087) * q2_71088) * r_71067))), add(y_71066, Value(((std::sin(a2_71087) * q2_71088) * r_71067)))}; invoke(t153877, NM(207), SITE(104009), t153878, uint32_t(2)); }); });
(void)({ const Value t153879 = c2_71060; ({ const Value t153880[] = {Value(a2_71087)}; invoke(t153879, NM(654), SITE(104010), t153880, uint32_t(1)); }); });
(void)({ const Value t153881 = c2_71060; invoke(t153881, NM(186), SITE(104011), nullptr, uint32_t(0)); });
(void)({ const Value t153882 = c2_71060; ({ const Value t153883[] = {Value(0.0), Value(0.0), Value((w_71089 * sq_71090)), Value(w_71089), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t153882, NM(187), SITE(104012), t153883, uint32_t(7)); }); });
(void)({ const Value t153884 = f11444((truthy(Jmod(e_71086, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(27), t153884, SITE(104013)); t153884; });
(void)({ const Value t153885 = c2_71060; invoke(t153885, NM(188), SITE(104014), nullptr, uint32_t(0)); });
(void)({ const Value t153886 = c2_71060; invoke(t153886, NM(186), SITE(104015), nullptr, uint32_t(0)); });
(void)({ const Value t153887 = c2_71060; ({ const Value t153888[] = {Value(((-w_71089) * 0.12)), Value(((-w_71089) * 0.1)), Value(((w_71089 * sq_71090) * 0.8)), Value((w_71089 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t153887, NM(187), SITE(104016), t153888, uint32_t(7)); }); });
(void)({ const Value t153889 = f11444(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(27), t153889, SITE(104017)); t153889; });
(void)({ const Value t153890 = c2_71060; invoke(t153890, NM(188), SITE(104018), nullptr, uint32_t(0)); });
(void)({ const Value t153891 = c2_71060; invoke(t153891, NM(40), SITE(104019), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71075 == 2.0)) {
{ double j_71091 = 3.0;
for (; (j_71091 > 0.0); (j_71091 = (j_71091 - 1.0))) {
{ double e_71092 = 0.0;
for (; (e_71092 < 9.0); (e_71092 = (e_71092 + 1.0))) {
{
double a2_71093 = ({ double t153896 = ({ double t153895 = ({ double t153894 = (e_71092 / 9.0); (t153894 * G.TAU7_477); }); (t153895 + (j_71091 * 0.35)); }); (t153896 + (num(t_71076) * 0.05)); }); double w_71094 = ({ double t153898 = (r_71067 * (0.24 + (0.17 * j_71091))); (t153898 * (1.0 + (0.05 * std::sin(({ double t153897 = (num(t_71076) * 0.7); (t153897 + j_71091); }))))); });
(void)({ const Value t153899 = c2_71060; invoke(t153899, NM(186), SITE(104020), nullptr, uint32_t(0)); });
(void)({ const Value t153900 = c2_71060; ({ const Value t153901[] = {x_71065, Value((num(y_71066) - (r_71067 * 0.1)))}; invoke(t153900, NM(193), SITE(104021), t153901, uint32_t(2)); }); });
(void)({ const Value t153902 = c2_71060; ({ const Value t153903[] = {add(x_71065, Value(((std::cos((a2_71093 - 0.42)) * w_71094) * 1.2))), Value(((num(y_71066) - (r_71067 * 0.1)) + ((std::sin((a2_71093 - 0.42)) * w_71094) * 1.2))), add(x_71065, Value(((std::cos(a2_71093) * w_71094) * 1.5))), Value(((num(y_71066) - (r_71067 * 0.1)) + ((std::sin(a2_71093) * w_71094) * 1.5)))}; invoke(t153902, NM(248), SITE(104022), t153903, uint32_t(4)); }); });
(void)({ const Value t153904 = c2_71060; ({ const Value t153905[] = {add(x_71065, Value(((std::cos((a2_71093 + 0.42)) * w_71094) * 1.2))), Value(((num(y_71066) - (r_71067 * 0.1)) + ((std::sin((a2_71093 + 0.42)) * w_71094) * 1.2))), x_71065, Value((num(y_71066) - (r_71067 * 0.1)))}; invoke(t153904, NM(248), SITE(104023), t153905, uint32_t(4)); }); });
(void)({ const Value t153907 = f11444(({ Value t153906 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t153906, (j_71091 - 1.0)); }), 0.92, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(27), t153907, SITE(104024)); t153907; });
(void)({ const Value t153908 = c2_71060; invoke(t153908, NM(188), SITE(104025), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_71075 == 3.0)) {
{ double e_71095 = 0.0;
for (; (e_71095 < 9.0); (e_71095 = (e_71095 + 1.0))) {
{
(void)({ const Value t153910 = c2_71060; invoke(t153910, NM(186), SITE(104026), nullptr, uint32_t(0)); });
double b_71096 = ({ double t153911 = (num(y_71066) - (r_71067 * 0.8)); (t153911 + ((e_71095 * r_71067) * 0.2)); });
(void)({ const Value t153912 = c2_71060; ({ const Value t153913[] = {Value((num(x_71065) - r_71067)), add(y_71066, Value(r_71067))}; invoke(t153912, NM(193), SITE(104027), t153913, uint32_t(2)); }); });
{ double q2_71097 = 0.0;
for (; (q2_71097 <= 16.0); (q2_71097 = (q2_71097 + 1.0))) {
{
double v_71098 = (((q2_71097 / 16.0) * 2.0) - 1.0);
(void)({ const Value t153915 = c2_71060; ({ const Value t153916[] = {add(x_71065, Value((v_71098 * r_71067))), Value(((b_71096 + (r_71067 * ({ double t153919 = (0.06 * std::sin(({ double t153917 = ((v_71098 * 5.0) + (num(t_71076) * 0.8)); (t153917 + (e_71095 * 1.3)); }))); (t153919 + (0.03 * std::sin(({ double t153918 = ((v_71098 * 11.0) - (num(t_71076) * 0.6)); (t153918 + e_71095); })))); }))) + (((v_71098 * v_71098) * r_71067) * 0.08)))}; invoke(t153915, NM(192), SITE(104028), t153916, uint32_t(2)); }); });
}
} }
(void)({ const Value t153920 = c2_71060; ({ const Value t153921[] = {add(x_71065, Value(r_71067)), add(y_71066, Value(r_71067))}; invoke(t153920, NM(192), SITE(104029), t153921, uint32_t(2)); }); });
(void)({ const Value t153922 = c2_71060; invoke(t153922, NM(191), SITE(104030), nullptr, uint32_t(0)); });
(void)({ const Value t153925 = f11444(({ const Value t153923 = K_71056; ({ const Value t153924[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_71095 / 9.0))}; invoke(t153923, NM(269), SITE(104031), t153924, uint32_t(3)); }); }), 0.62, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(27), t153925, SITE(104032)); t153925; });
(void)({ const Value t153926 = c2_71060; invoke(t153926, NM(188), SITE(104033), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_71075 == 4.0)) {
{
(void)({ const double t153927 = Jmax(1.2, (r_71067 * 0.02)); set(c2_71060, NM(189), Value(t153927), SITE(104034)); t153927; });
{ double e_71099 = 0.0;
for (; (e_71099 < 12.0); (e_71099 = (e_71099 + 1.0))) {
{
double v_71100 = (Jmod(({ double t153929 = e_71099; (t153929 + (num(t_71076) * 0.12)); }), 12.0) / 12.0); double a2_71101 = std::cos((v_71100 * M_PI));
(void)({ const Value t153930 = c2_71060; invoke(t153930, NM(186), SITE(104035), nullptr, uint32_t(0)); });
(void)({ const Value t153931 = c2_71060; ({ const Value t153932[] = {x_71065, y_71066, Value((std::fabs(a2_71101) * r_71067)), Value(r_71067), Value(0.0), Value(((a2_71101 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_71101 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t153931, NM(187), SITE(104036), t153932, uint32_t(7)); }); });
(void)({ const Value t153934 = f11444(({ const Value t153933[] = {K_71056, Value(Jmod(e_71099, 7.0)), Value(18.0)}; call(G.hue2_2270, undefined, t153933, uint32_t(3)); }), 0.95, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(185), t153934, SITE(104037)); t153934; });
(void)({ const Value t153935 = c2_71060; invoke(t153935, NM(190), SITE(104038), nullptr, uint32_t(0)); });
}
} }
{ double e_71102 = (-4.0);
for (; (e_71102 <= 4.0); (e_71102 = (e_71102 + 1.0))) {
{
double q2_71103 = (std::sqrt((1.0 - Jpow((e_71102 / 5.0), 2.0))) * r_71067);
(void)({ const Value t153937 = c2_71060; invoke(t153937, NM(186), SITE(104039), nullptr, uint32_t(0)); });
(void)({ const Value t153938 = c2_71060; ({ const Value t153939[] = {Value((num(x_71065) - q2_71103)), Value((num(y_71066) - ((e_71102 / 5.0) * r_71067)))}; invoke(t153938, NM(193), SITE(104040), t153939, uint32_t(2)); }); });
(void)({ const Value t153940 = c2_71060; ({ const Value t153941[] = {add(x_71065, Value(q2_71103)), Value((num(y_71066) - ((e_71102 / 5.0) * r_71067)))}; invoke(t153940, NM(192), SITE(104041), t153941, uint32_t(2)); }); });
(void)({ const Value t153942 = f11444(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_71056, i_71057, L3_71064, d_71063); set(c2_71060, NM(185), t153942, SITE(104042)); t153942; });
(void)({ const Value t153943 = c2_71060; invoke(t153943, NM(190), SITE(104043), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_71104 = 0.0;
for (; (e_71104 < 60.0); (e_71104 = (e_71104 + 1.0))) {
{
Value q2_71105 = f62(t_71076, 0.05, e_71104, Value(60.0), undefined); Value X_71106 = ({ Value t153946 = add(x_71065, Value((((num(({ const Value t153945[] = {Value(e_71104), Value(8.0)}; call(G.hash_260, undefined, t153945, uint32_t(2)); })) * 2.0) - 1.0) * r_71067))); add(t153946, Value((9.0 * std::sin(num(add(t_71076, Value(e_71104))))))); }); double Y_71107 = ({ double t153947 = (num(y_71066) - r_71067); (t153947 + ((num(q2_71105) * 2.0) * r_71067)); }); double w_71108 = (r_71067 * (0.05 + (0.06 * num(({ const Value t153948[] = {Value(e_71104), Value(9.0)}; call(G.hash_260, undefined, t153948, uint32_t(2)); })))));
(void)({ const Value t153949 = c2_71060; invoke(t153949, NM(35), SITE(104044), nullptr, uint32_t(0)); });
(void)({ const Value t153950 = c2_71060; ({ const Value t153951[] = {X_71106, Value(Y_71107)}; invoke(t153950, NM(207), SITE(104045), t153951, uint32_t(2)); }); });
(void)({ const Value t153952 = c2_71060; ({ const Value t153953[] = {Value(({ double t153954 = (num(t_71076) * 0.5); (t153954 + e_71104); }))}; invoke(t153952, NM(654), SITE(104046), t153953, uint32_t(1)); }); });
(void)({ const Value t153955 = c2_71060; invoke(t153955, NM(186), SITE(104047), nullptr, uint32_t(0)); });
(void)({ const Value t153956 = c2_71060; ({ const Value t153957[] = {Value(0.0), Value(0.0), Value(w_71108), Value((w_71108 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t153956, NM(187), SITE(104048), t153957, uint32_t(7)); }); });
(void)({ const Value t153961 = ({ Value t153960 = ({ Value t153958 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t153958, double(i32(e_71104) & i32(3.0))); }); f11444(t153960, (0.95 * ({ double t153959 = (num(q2_71105) * 6.0); Jmin(Jmin(1.0, t153959), ((1.0 - num(q2_71105)) * 6.0)); })), K_71056, i_71057, L3_71064, d_71063); }); set(c2_71060, NM(27), t153961, SITE(104049)); t153961; });
(void)({ const Value t153962 = c2_71060; invoke(t153962, NM(188), SITE(104050), nullptr, uint32_t(0)); });
(void)({ const Value t153963 = c2_71060; invoke(t153963, NM(40), SITE(104051), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// species 73148
Value w11498(const Call& c) { (void)c;     Value r_71428 = c[0]; 
return (less(r_71428, Value(0.8), 0) ? listed({TX(1929), Value(0.5), Value(1.3)}) : (less(r_71428, Value(0.94), 0) ? listed({TX(1910), Value(0.6), Value(1.6)}) : listed({TX(7890), Value(2.4), Value(5.0)})));
}
// shade4 74022
Value w11594(const Call& c) { (void)c;     Value K_71807 = c[0]; Value P16_71808 = c[1]; Value x_71809 = c[2]; Value w_71810 = c[3]; Value h4_71811 = c[4]; Value cloth4_71812 = c[5]; 
(void)({ const Value t155306 = P16_71808; ({ const Value t155307[] = {listed({listed({listed({Value((num(x_71809) - (num(w_71810) / 2.0))), Value(0.0)}), listed({Value((num(x_71809) - (num(w_71810) / 2.0))), h4_71811})}), listed({listed({add(x_71809, Value((num(w_71810) / 2.0))), Value(0.0)}), listed({add(x_71809, Value((num(w_71810) / 2.0))), add(h4_71811, Value(0.12))})})}), ({ const Value t155308 = K_71807; ({ const Value t155309[] = {({ const Value t155310 = K_71807; ({ const Value t155311[] = {({ const Value t155312 = get(K_71807, NM(198), SITE(104727)); ({ const Value t155313[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155312, NM(302), SITE(104728), t155313, uint32_t(1)); }); }), get(get(K_71807, NM(198), SITE(104729)), NM(79), SITE(104730)), Value(0.15)}; invoke(t155310, NM(269), SITE(104731), t155311, uint32_t(3)); }); })}; invoke(t155308, NM(268), SITE(104732), t155309, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P16_71808, NM(270), SITE(104733))))))}; invoke(t155306, NM(281), SITE(104734), t155307, uint32_t(3)); }); });
(void)({ const Value t155314 = P16_71808; ({ const Value t155315[] = {listed({listed({Value(((num(x_71809) - (num(w_71810) / 2.0)) - 0.3)), Value((num(h4_71811) - 0.16))}), listed({Value(((num(x_71809) - (num(w_71810) / 2.0)) - 0.1)), add(h4_71811, Value(0.14))}), listed({add(add(x_71809, Value((num(w_71810) / 2.0))), Value(0.2)), add(h4_71811, Value(0.3))}), listed({add(add(x_71809, Value((num(w_71810) / 2.0))), Value(0.4)), Value((num(h4_71811) - 0.02))})}), cloth4_71812}; invoke(t155314, NM(280), SITE(104735), t155315, uint32_t(2)); }); });
return undefined;
}
// church 74938
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_72501 = c[0]; Value i_72502 = c[1]; Value T5_72503 = c[2]; 
if (!truthy(({ const Value t157239[] = {K_72501, i_72502, Value((-18.0)), Value(18.0)}; call(G.wide2_2476, undefined, t157239, uint32_t(4)); }))) {
return undefined;
}
Value w_72504 = ({ const Value t157240 = T5_72503; ({ const Value t157241[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t157240, NM(275), SITE(105985), t157241, uint32_t(1)); }); }); Value roof5_72505 = ({ const Value t157242 = T5_72503; ({ const Value t157243[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t157242, NM(275), SITE(105986), t157243, uint32_t(1)); }); }); Value P16_72506 = ({ const Value t157244[] = {K_72501, i_72502, T5_72503}; call(G.at6_2475, undefined, t157244, uint32_t(3)); }); Value lit7_72507 = ({ const Value t157245[] = {K_72501, get(i_72502, NM(144), SITE(105987))}; call(G.inside5_2474, undefined, t157245, uint32_t(2)); });
(void)({ const Value t157246 = P16_72506; ({ const Value t157247[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_72504}; invoke(t157246, NM(84), SITE(105988), t157247, uint32_t(5)); }); });
(void)({ const Value t157248 = P16_72506; ({ const Value t157249[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof5_72505}; invoke(t157248, NM(280), SITE(105989), t157249, uint32_t(2)); }); });
for (Walk t157250(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t157250.next();) { Value x_72508 = t157250.now();
(void)({ const Value t157251 = P16_72506; ({ const Value t157252[] = {listed({listed({x_72508, Value(1.3)}), listed({x_72508, Value(3.0)}), listed({add(x_72508, Value(0.5)), Value(3.7)}), listed({add(x_72508, Value(1.0)), Value(3.0)}), listed({add(x_72508, Value(1.0)), Value(1.3)})}), ({ const Value t157253 = T5_72503; ({ const Value t157254[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t157253, NM(275), SITE(105990), t157254, uint32_t(1)); }); })}; invoke(t157251, NM(280), SITE(105991), t157252, uint32_t(2)); }); });
if (less(lit7_72507, Value(0.02), 1)) { (void)({ const Value t157255 = P16_72506; ({ const Value t157256[] = {listed({listed({x_72508, Value(1.3)}), listed({x_72508, Value(3.0)}), listed({add(x_72508, Value(0.5)), Value(3.7)}), listed({add(x_72508, Value(1.0)), Value(3.0)}), listed({add(x_72508, Value(1.0)), Value(1.3)})}), ({ const Value t157257 = K_72501; ({ const Value t157258[] = {G.WARM12_2444, Value((0.8 * num(lit7_72507)))}; invoke(t157257, NM(268), SITE(105992), t157258, uint32_t(2)); }); }), Value(false)}; invoke(t157255, NM(280), SITE(105993), t157256, uint32_t(3)); }); });
 }
}
(void)({ const Value t157259 = P16_72506; ({ const Value t157260[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_72504}; invoke(t157259, NM(84), SITE(105994), t157260, uint32_t(5)); }); });
(void)({ const Value t157261 = P16_72506; ({ const Value t157262[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof5_72505}; invoke(t157261, NM(280), SITE(105995), t157262, uint32_t(2)); }); });
(void)({ const Value t157263 = P16_72506; ({ const Value t157264[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T5_72503, NM(49), SITE(105996)), Value(1.0)}; invoke(t157263, NM(281), SITE(105997), t157264, uint32_t(3)); }); });
(void)({ const Value t157265 = P16_72506; ({ const Value t157266[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t157267 = T5_72503; ({ const Value t157268[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t157267, NM(275), SITE(105998), t157268, uint32_t(1)); }); })}; invoke(t157265, NM(84), SITE(105999), t157266, uint32_t(5)); }); });
(void)({ const Value t157269 = P16_72506; ({ const Value t157270[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t157271 = T5_72503; ({ const Value t157272[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t157271, NM(275), SITE(106000), t157272, uint32_t(1)); }); })}; invoke(t157269, NM(280), SITE(106001), t157270, uint32_t(2)); }); });
(void)({ double t157273 = (num(get(i_72502, NM(78), SITE(106002))) - 12.0); Value t157274 = add(get(i_72502, NM(146), SITE(106003)), Value(2.0)); Value t157275 = get(i_72502, NM(144), SITE(106004)); f2758(K_72501, TX(8167), Value(t157273), t157274, Value(14.0), t157275, get(T5_72503, NM(275), SITE(106005)), undefined, undefined); });
(void)({ const Value t157276[] = {K_72501, ({ const Value t157277[] = {K_72501, get(i_72502, NM(144), SITE(106006)), Value(0.8)}; call(G.day10_2438, undefined, t157277, uint32_t(3)); }), Value(function(w11737, "", 0, {K_72501, i_72502}, 2))}; call(G.show_2440, undefined, t157276, uint32_t(3)); });
return undefined;
}
// function 75046
Value w11747(const Call& c) { (void)c;   const Value P16_72569 = c.fn->held_()[0]; const Value wood4_72564 = c.fn->held_()[1]; const Value T5_72563 = c.fn->held_()[2]; Box* e_72568 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t157500 = P16_72569; ({ const Value t157501[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_72564}; invoke(t157500, NM(84), SITE(106191), t157501, uint32_t(5)); }); });
{ double q2_72574 = 0.0;
for (; (q2_72574 < 6.0); (q2_72574 = (q2_72574 + 1.0))) {
{
Value c2_72575 = ({ const Value t157503 = T5_72563; ({ const Value t157504[] = {({ Value t157506 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t157506, Jmod(num(({ double t157505 = q2_72574; add(Value(t157505), e_72568->v); })), 6.0)); })}; invoke(t157503, NM(275), SITE(106192), t157504, uint32_t(1)); }); });
(void)({ const Value t157507 = P16_72569; ({ const Value t157508[] = {listed({listed({Value(((-1.8) + (q2_72574 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_72574 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_72574 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_72574 * 0.62))), Value(0.72)})}), c2_72575, Value(less(get(P16_72569, NM(270), SITE(106193)), Value(7.0), 1))}; invoke(t157507, NM(280), SITE(106194), t157508, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 76515
Value w11887(const Call& c) { (void)c;   const Value K_73153 = c.fn->held_()[0]; const Value z_73156 = c.fn->held_()[1];  Value X_73160 = c[0]; 
return ({ const Value t159336 = get(K_73153, NM(79), SITE(107334)); ({ const Value t159337[] = {X_73160, Value((num(z_73156) - 0.8))}; invoke(t159336, NM(54), SITE(107335), t159337, uint32_t(2)); }); });
}
// X 76718
double f11920(double u_73324, double bend3_73317) { 
return ((bend3_73317 * u_73324) * u_73324);
}
// splitgate 80122
Value w12123(const Call& c) { Globals& G = *now_; (void)c;     Value K_74837 = c[0]; Value i_74838 = c[1]; Value T5_74839 = c[2]; 
Value P16_74840 = ({ const Value t163868[] = {K_74837, T5_74839, Value(1.0), Value(1.0)}; call(G.P0_2608, undefined, t163868, uint32_t(4)); }); const Value t163869 = T5_74839; needObject(t163869); Value r_74841 = get(t163869, NM(165), SITE(110196)); Value st4_74842 = ({ const Value t163870 = T5_74839; ({ const Value t163871[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t163870, NM(275), SITE(110197), t163871, uint32_t(1)); }); }); Value rim4_74843 = ({ const Value t163872 = T5_74839; ({ const Value t163873[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t163872, NM(275), SITE(110198), t163873, uint32_t(1)); }); }); Value black2_74844 = ({ const Value t163874 = T5_74839; ({ const Value t163875[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t163874, NM(275), SITE(110199), t163875, uint32_t(1)); }); }); double n3_74845 = (3.0 + (2.0 * double(i32((num(({ const Value t163876[] = {Value(1.0)}; call(r_74841, undefined, t163876, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t163877 = P16_74840; ({ const Value t163878[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_74842}; invoke(t163877, NM(84), SITE(110200), t163878, uint32_t(5)); }); });
(void)({ const Value t163879 = P16_74840; ({ const Value t163880[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_74843}; invoke(t163879, NM(84), SITE(110201), t163880, uint32_t(5)); }); });
{ double e_74846 = 0.0;
for (; (e_74846 < 8.0); (e_74846 = (e_74846 + 1.0))) {
(void)({ const Value t163882 = P16_74840; ({ const Value t163883[] = {Value(((-23.0) + (e_74846 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_74842}; invoke(t163882, NM(84), SITE(110202), t163883, uint32_t(5)); }); });
} }
for (Walk t163884(listed({listed({Value((-13.0)), Value(n3_74845), Value(0.9)}), listed({Value(13.4), Value((n3_74845 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t163884.next();) { const Value t163885 = listOf(t163884.now()); Value a2_74847 = element(t163885, 0.0); Value k_74848 = element(t163885, 1.0); Value h4_74849 = element(t163885, 2.0);
{
(void)({ const Value t163886 = P16_74840; ({ const Value t163887[] = {Value((num(a2_74847) - (1.8 * num(h4_74849)))), Value(2.3), Value((3.6 * num(h4_74849))), Value((2.4 * num(h4_74849))), ({ const Value t163888 = T5_74839; ({ const Value t163889[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163888, NM(275), SITE(110203), t163889, uint32_t(1)); }); })}; invoke(t163886, NM(84), SITE(110204), t163887, uint32_t(5)); }); });
double y_74850 = (2.3 + (2.4 * num(h4_74849))); double w_74851 = (3.6 * num(h4_74849));
{ double e_74852 = 0.0;
for (; less(Value(e_74852), k_74848, 0); (e_74852 = (e_74852 + 1.0))) {
{
(void)({ const Value t163891 = P16_74840; ({ const Value t163892[] = {listed({listed({Value((num(a2_74847) - w_74851)), Value(y_74850)}), listed({Value((num(a2_74847) - (w_74851 * 0.7))), Value((y_74850 + 0.5)), Value((num(a2_74847) - (w_74851 * 0.4))), Value(({ double t163893 = y_74850; (t163893 + (1.15 * num(h4_74849))); }))}), listed({add(a2_74847, Value((w_74851 * 0.4))), Value(({ double t163894 = y_74850; (t163894 + (1.15 * num(h4_74849))); }))}), listed({add(a2_74847, Value((w_74851 * 0.7))), Value((y_74850 + 0.5)), add(a2_74847, Value(w_74851)), Value(y_74850)})}), black2_74844}; invoke(t163891, NM(518), SITE(110205), t163892, uint32_t(2)); }); });
(void)(y_74850 = ({ double t163895 = y_74850; (t163895 + (1.7 * num(h4_74849))); }));
(void)(w_74851 = (w_74851 * 0.84));
(void)({ const Value t163896 = P16_74840; ({ const Value t163897[] = {Value((num(a2_74847) - (w_74851 * 0.3))), Value(({ double t163898 = y_74850; (t163898 - (0.6 * num(h4_74849))); })), Value((w_74851 * 0.6)), Value((0.65 * num(h4_74849))), ({ const Value t163899 = T5_74839; ({ const Value t163900[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t163899, NM(275), SITE(110206), t163900, uint32_t(1)); }); }), Value(false)}; invoke(t163896, NM(84), SITE(110207), t163897, uint32_t(6)); }); });
}
} }
(void)({ const Value t163901 = P16_74840; ({ const Value t163902[] = {listed({listed({listed({a2_74847, Value((y_74850 - 0.4))}), listed({a2_74847, Value((y_74850 + 0.8))})})}), ({ const Value t163903 = T5_74839; ({ const Value t163904[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t163903, NM(275), SITE(110208), t163904, uint32_t(1)); }); }), Value(1.4)}; invoke(t163901, NM(281), SITE(110209), t163902, uint32_t(3)); }); });
}
}
for (Walk t163905(listed({Value((-1.0)), Value(1.0)})); t163905.next();) { Value d_74853 = t163905.now();
{
Value g_74854 = ({ const Value t163906 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t163907[] = {Value(function(w12124, "", 1, {d_74853}, 2))}; invoke(t163906, NM(16), SITE(110210), t163907, uint32_t(1)); }); });
(void)({ const Value t163908 = P16_74840; ({ const Value t163909[] = {g_74854, st4_74842}; invoke(t163908, NM(280), SITE(110211), t163909, uint32_t(2)); }); });
(void)({ const Value t163910 = P16_74840; ({ const Value t163911[] = {listed({listed({listed({Value((num(d_74853) * 1.1)), Value(7.9)}), listed({Value((num(d_74853) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_74853) * 1.1)), Value(6.4)}), listed({Value((num(d_74853) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_74853) * 1.1)), Value(4.7)}), listed({Value((num(d_74853) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_74853) * 1.1)), Value(2.8)}), listed({Value((num(d_74853) * 4.7)), Value(2.8)})})}), rim4_74843, Value(Jmax(1.0, (0.16 * num(get(T5_74839, NM(270), SITE(110212))))))}; invoke(t163910, NM(281), SITE(110213), t163911, uint32_t(3)); }); });
(void)({ const Value t163912 = P16_74840; ({ const Value t163913[] = {listed({listed({listed({Value((num(d_74853) * 7.6)), Value(0.0)}), listed({Value((num(d_74853) * 7.6)), Value(5.0)})})}), ({ const Value t163914 = T5_74839; ({ const Value t163915[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t163914, NM(275), SITE(110214), t163915, uint32_t(1)); }); }), Value(1.1)}; invoke(t163912, NM(281), SITE(110215), t163913, uint32_t(3)); }); });
(void)({ const Value t163916 = P16_74840; ({ const Value t163917[] = {listed({listed({Value(((num(d_74853) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_74853) * 7.6)), Value(5.7)}), listed({Value(((num(d_74853) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t163918 = T5_74839; ({ const Value t163919[] = {(less(d_74853, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t163918, NM(275), SITE(110216), t163919, uint32_t(1)); }); })}; invoke(t163916, NM(280), SITE(110217), t163917, uint32_t(2)); }); });
}
}
(void)({ const Value t163920 = P16_74840; ({ const Value t163921[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t163922 = T5_74839; ({ const Value t163923[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t163922, NM(275), SITE(110218), t163923, uint32_t(1)); }); })}; invoke(t163920, NM(280), SITE(110219), t163921, uint32_t(2)); }); });
if (less(get(T5_74839, NM(270), SITE(110220)), Value(3.0), 1)) {
{
(void)({ const Value t163924 = K_74837; ({ const Value t163925[] = {Value((num(get(i_74838, NM(78), SITE(110221))) - 1.0)), Value((num(get(i_74838, NM(146), SITE(110222))) - 1.5)), ({ Obj* t163926 = object(4); copyInto(t163926, ({ const Value t163927 = K_74837; ({ const Value t163928[] = {get(i_74838, NM(144), SITE(110223))}; invoke(t163927, NM(384), SITE(110224), t163928, uint32_t(1)); }); })); t163926->put(NM(101), TX(8260)); t163926->put(NM(107), TX(8261)); t163926->put(NM(152), Value(1.0)); Value{t163926}; })}; invoke(t163924, NM(164), SITE(110225), t163925, uint32_t(3)); }); });
(void)({ const Value t163929 = K_74837; ({ const Value t163930[] = {add(get(i_74838, NM(78), SITE(110226)), Value(7.0)), Value((num(get(i_74838, NM(146), SITE(110227))) - 1.5)), ({ Obj* t163931 = object(3); copyInto(t163931, ({ const Value t163932 = K_74837; ({ const Value t163933[] = {add(get(i_74838, NM(144), SITE(110228)), Value(1.0))}; invoke(t163932, NM(384), SITE(110229), t163933, uint32_t(1)); }); })); t163931->put(NM(152), Value((-1.0))); t163931->put(NM(58), TX(967)); Value{t163931}; })}; invoke(t163929, NM(164), SITE(110230), t163930, uint32_t(3)); }); });
}
}
if (less(get(get(K_74837, NM(198), SITE(110231)), NM(230), SITE(110232)), Value(0.01), 1)) {
(void)({ const Value t163934[] = {K_74837, P16_74840, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM15_2605, Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t163934, uint32_t(6)); });
}
return undefined;
}
// lot 81348
Value w12215(const Call& c) { Globals& G = *now_; (void)c;     Value raw_75563 = c[0]; Value i_75564 = c[1]; 
Value own9_75566 = f12216(i_75564, raw_75563);
if (!truthy(double(i32(num(i_75564)) & i32(1.0)))) {
return ({ const Value t165799[] = {i_75564}; call(raw_75563, undefined, t165799, uint32_t(1)); });
}
Value by3_75567 = listed({f12216(Value((num(i_75564) - 1.0)), raw_75563), f12216(add(i_75564, Value(1.0)), raw_75563)});
Value k_75568 = own9_75566;
while (truthy(({ const Value t165800 = by3_75567; ({ const Value t165801[] = {k_75568}; invoke(t165800, NM(311), SITE(111338), t165801, uint32_t(1)); }); }))) {
(void)(k_75568 = Value(Jmod(num(add(k_75568, Value(1.0))), 6.0)));
}
return (equal(k_75568, own9_75566) ? ({ const Value t165802[] = {i_75564}; call(raw_75563, undefined, t165802, uint32_t(1)); }) : Value((num(({ Value t165803 = G.LOTS2_2667; element(t165803, k_75568); })) - 0.03)));
}
// dhowyard 81954
Value w12265(const Call& c) { Globals& G = *now_; (void)c;     Value K_75932 = c[0]; Value i_75933 = c[1]; Value T5_75934 = c[2]; 
Value P16_75935 = ({ const Value t166978[] = {K_75932, T5_75934, ({ const Value t166979[] = {T5_75934}; call(G.flip_2649, undefined, t166979, uint32_t(1)); }), Value(2.0)}; call(G.P02_2646, undefined, t166978, uint32_t(4)); }); Value wood4_75936 = ({ const Value t166980 = T5_75934; ({ const Value t166981[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t166980, NM(275), SITE(112010), t166981, uint32_t(1)); }); }); Value rib_75937 = ({ const Value t166982 = T5_75934; ({ const Value t166983[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t166982, NM(275), SITE(112011), t166983, uint32_t(1)); }); });
(void)({ const Value t166984 = P16_75935; ({ const Value t166985[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood4_75936}; invoke(t166984, NM(518), SITE(112012), t166985, uint32_t(2)); }); });
(void)({ const Value t166986 = P16_75935; ({ const Value t166987[] = {({ const Value t166988 = global(NM(181), SITE(112013)); ({ const Value t166989[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12266, "", 2, {}, 2))}; invoke(t166988, NM(139), SITE(112014), t166989, uint32_t(2)); }); }), rib_75937, Value(Jmax(1.2, (0.2 * num(get(T5_75934, NM(270), SITE(112015))))))}; invoke(t166986, NM(281), SITE(112016), t166987, uint32_t(3)); }); });
(void)({ const Value t166990 = P16_75935; ({ const Value t166991[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t166992[] = {K_75932, Value(0.24)}; call(G.shade6_2648, undefined, t166992, uint32_t(2)); }), Value(0.8)}; invoke(t166990, NM(281), SITE(112017), t166991, uint32_t(3)); }); });
(void)({ const Value t166993 = P16_75935; ({ const Value t166994[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t166995 = T5_75934; ({ const Value t166996[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t166995, NM(275), SITE(112018), t166996, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_75934, NM(270), SITE(112019))))))}; invoke(t166993, NM(281), SITE(112020), t166994, uint32_t(3)); }); });
(void)({ const Value t166997[] = {K_75932, ({ const Value t166998[] = {K_75932, get(i_75933, NM(144), SITE(112021))}; call(G.day10_2438, undefined, t166998, uint32_t(2)); }), Value(function(w12267, "", 0, {K_75932, i_75933}, 2))}; call(G.show_2440, undefined, t166997, uint32_t(3)); });
(void)({ Value t166999 = add(get(i_75933, NM(78), SITE(112022)), Value(17.0)); Value t167000 = add(get(i_75933, NM(146), SITE(112023)), Value(1.0)); f2758(K_75932, TX(2140), t166999, t167000, Value(11.0), Value(2.0), get(T5_75934, NM(275), SITE(112024)), undefined, undefined); });
(void)({ double t167001 = (num(get(i_75933, NM(78), SITE(112025))) - 15.0); Value t167002 = add(get(i_75933, NM(146), SITE(112026)), Value(1.0)); f2758(K_75932, TX(2140), Value(t167001), t167002, Value(9.0), Value(4.0), get(T5_75934, NM(275), SITE(112027)), undefined, undefined); });
(void)({ const Value t167003 = P16_75935; ({ const Value t167004[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_75937, Value(Jmax(1.4, (0.3 * num(get(T5_75934, NM(270), SITE(112028))))))}; invoke(t167003, NM(281), SITE(112029), t167004, uint32_t(3)); }); });
return undefined;
}
// seafort 82025
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value K_75977 = c[0]; Value i_75978 = c[1]; Value T5_75979 = c[2]; 
Value P16_75980 = ({ const Value t167153[] = {K_75977, i_75978, T5_75979}; call(G.PT2_2647, undefined, t167153, uint32_t(3)); }); Value st4_75981 = ({ const Value t167154 = T5_75979; ({ const Value t167155[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t167154, NM(275), SITE(112121), t167155, uint32_t(1)); }); }); Value dk_75982 = ({ const Value t167156 = T5_75979; ({ const Value t167157[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t167156, NM(275), SITE(112122), t167157, uint32_t(1)); }); });
(void)({ const Value t167158 = P16_75980; ({ const Value t167159[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_75981}; invoke(t167158, NM(84), SITE(112123), t167159, uint32_t(5)); }); });

(void)f12272((-26.0), Value(26.0), Value(9.0), st4_75981, P16_75980);
for (Walk t167160(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t167160.next();) { const Value t167161 = listOf(t167160.now()); Value a2_75989 = element(t167161, 0.0); Value w_75990 = element(t167161, 1.0); Value h4_75991 = element(t167161, 2.0);
{
(void)({ const Value t167162 = P16_75980; ({ const Value t167163[] = {listed({listed({Value(((num(a2_75989) - num(w_75990)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_75989) - num(w_75990))), h4_75991}), listed({add(a2_75989, w_75990), h4_75991}), listed({add(add(a2_75989, w_75990), Value(0.5)), Value((-1.4))})}), dk_75982}; invoke(t167162, NM(280), SITE(112124), t167163, uint32_t(2)); }); });
(void)({ double t167164 = (num(a2_75989) - num(w_75990)); f12272(t167164, add(a2_75989, w_75990), h4_75991, dk_75982, P16_75980); });
(void)({ const Value t167165 = P16_75980; ({ const Value t167166[] = {Value((num(a2_75989) - 0.3)), Value((num(h4_75991) * 0.6)), Value(0.6), Value(1.4), ({ const Value t167167[] = {K_75977, Value(0.5)}; call(G.shade6_2648, undefined, t167167, uint32_t(2)); })}; invoke(t167165, NM(84), SITE(112125), t167166, uint32_t(5)); }); });
}
}
(void)({ const Value t167168 = P16_75980; ({ const Value t167169[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t167170 = T5_75979; ({ const Value t167171[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t167170, NM(275), SITE(112126), t167171, uint32_t(1)); }); })}; invoke(t167168, NM(518), SITE(112127), t167169, uint32_t(2)); }); });
(void)({ const Value t167172 = P16_75980; ({ const Value t167173[] = {({ const Value t167174[] = {get(i_75978, NM(144), SITE(112128)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2546, undefined, t167174, uint32_t(7)); }), ({ const Value t167175 = T5_75979; ({ const Value t167176[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t167175, NM(275), SITE(112129), t167176, uint32_t(1)); }); }), Value(false)}; invoke(t167172, NM(280), SITE(112130), t167173, uint32_t(3)); }); });
if (less(get(get(K_75977, NM(198), SITE(112131)), NM(230), SITE(112132)), Value(0.01), 1)) {
(void)({ const Value t167177[] = {K_75977, P16_75980, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2645, Value(1.0), Value(3.4)}; call(G.lampRow_2588, undefined, t167177, uint32_t(6)); });
}
for (Walk t167178(listed({Value((-17.0)), Value(12.0)})); t167178.next();) { Value a2_75992 = t167178.now();
(void)({ Value t167181 = add(get(i_75978, NM(78), SITE(112133)), a2_75992); double t167182 = (num(get(i_75978, NM(146), SITE(112134))) - 0.3); double t167183 = double(i32(num(a2_75992)) & i32(7.0)); Value t167184 = get(T5_75979, NM(275), SITE(112135)); Value t167185 = ({ 0.0; undefined; }); f2758(K_75977, TX(2140), t167181, Value(t167182), Value(9.0), Value(t167183), t167184, t167185, ({ const Value t167179 = P16_75980; ({ const Value t167180[] = {Value(0.0)}; invoke(t167179, NM(276), SITE(112136), t167180, uint32_t(1)); }); })); });
}
return undefined;
}
// day11 82438
Value w12322(const Call& c) { (void)c;     Value e_76290 = c[0]; 
return Value(less(get(e_76290, NM(230), SITE(112694)), Value(0.6), 0));
}
// sit 83755
Value w12385(const Call& c) { (void)c;     Value S37_76450 = c[0]; Value x_76451 = c[1]; Value e_76452 = c[2]; Value t168170 = c[3]; if (t168170.undef()) t168170 = Value(object()); Value q2_76453 = t168170; 
return ({ const Value t168171 = get(S37_76450, NM(1133), SITE(112727)); ({ const Value t168172[] = {add(get(S37_76450, NM(122), SITE(112728)), x_76451), Value(({ Value t168174 = get(S37_76450, NM(146), SITE(112729)); (num(t168174) - num(({ const Value t168173 = get(q2_76453, NM(224), SITE(112730)); truthy(t168173) ? t168173 : Value(0.3); }))); })), ({ Obj* t168175 = object(4); copyInto(t168175, ({ const Value t168176 = get(S37_76450, NM(1133), SITE(112731)); ({ const Value t168177[] = {Value(double(i32(num(add(Value((num(get(S37_76450, NM(148), SITE(112732))) * 7.0)), e_76452))) & i32(4095.0)))}; invoke(t168176, NM(384), SITE(112733), t168177, uint32_t(1)); }); })); t168175->put(NM(151), TX(1214)); t168175->put(NM(722), TX(1392)); copyInto(t168175, q2_76453); Value{t168175}; })}; invoke(t168171, NM(164), SITE(112734), t168172, uint32_t(3)); }); });
}
// th 84296
Value w12477(const Call& c) { (void)c;     Value k_76789 = c[0]; 
return listed({(equal(k_76789, TX(205)) ? listed({TX(8353), TX(8354), TX(8355), TX(8356)}) : (equal(k_76789, TX(2079)) ? listed({TX(8357), TX(8358), TX(8359)}) : listed({TX(8360), TX(8359), TX(8356), TX(8361)}))), listed({TX(8362), TX(8363), TX(8364), TX(8365), TX(8366), TX(8367)})});
}
// citrustower 86249
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K_77422 = c[0]; Value i_77423 = c[1]; Value T5_77424 = c[2]; 
Value P16_77425 = ({ const Value t170817[] = {K_77422, i_77423, T5_77424}; call(G.begin_2777, undefined, t170817, uint32_t(3)); }); Value q2_77426 = ({ const Value t170818 = T5_77424; ({ const Value t170819[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t170818, NM(275), SITE(114232), t170819, uint32_t(1)); }); });
(void)({ const Value t170820 = P16_77425; ({ const Value t170821[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t170822 = T5_77424; ({ const Value t170823[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t170822, NM(275), SITE(114233), t170823, uint32_t(1)); }); })}; invoke(t170820, NM(84), SITE(114234), t170821, uint32_t(5)); }); });
(void)({ const Value t170824 = P16_77425; ({ const Value t170825[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_77426}; invoke(t170824, NM(84), SITE(114235), t170825, uint32_t(5)); }); });
(void)({ const Value t170826 = P16_77425; ({ const Value t170827[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t170828 = T5_77424; ({ const Value t170829[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t170828, NM(275), SITE(114236), t170829, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P16_77425, NM(270), SITE(114237))))))}; invoke(t170826, NM(281), SITE(114238), t170827, uint32_t(3)); }); });
(void)({ const Value t170830 = P16_77425; ({ const Value t170831[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t170832 = T5_77424; ({ const Value t170833[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t170832, NM(275), SITE(114239), t170833, uint32_t(1)); }); })}; invoke(t170830, NM(84), SITE(114240), t170831, uint32_t(5)); }); });
(void)({ const Value t170834 = P16_77425; ({ const Value t170835[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_77426}; invoke(t170834, NM(84), SITE(114241), t170835, uint32_t(5)); }); });
(void)({ const Value t170836 = P16_77425; ({ const Value t170837[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t170836, NM(281), SITE(114242), t170837, uint32_t(1)); }); });
(void)({ const Value t170838[] = {K_77422, P16_77425, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77422, NM(161), SITE(114243))) * 2.0)))))}; call(G.lampRow_2588, undefined, t170838, uint32_t(5)); });
(void)({ const Value t170839[] = {K_77422, P16_77425, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2767}; call(G.lampRow_2588, undefined, t170839, uint32_t(4)); });
return undefined;
}
// function 88404
Value w12759(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78472 = c.fn->held_()[0]; const Value P16_78475 = c.fn->held_()[1];  Value l_78483 = c[0]; Value e_78484 = c[1]; 
return ({ const Value t173842[] = {K_78472, P16_78475, l_78483, Value(0.0), Value((17.6 - (num(e_78484) * 1.9))), Value(1.6), get(G.NEON3_2527, NM(960), SITE(116113))}; call(G.neonText2_2535, undefined, t173842, uint32_t(7)); });
}
// crawler 89120
Value w12824(const Call& c) { Globals& G = *now_; (void)c;     Value K_78979 = c[0]; Value i_78980 = c[1]; Value T5_78981 = c[2]; 
const Value t175515 = T5_78981; needObject(t175515); Value mat5_78982 = get(t175515, NM(275), SITE(116952)); Value r_78983 = get(t175515, NM(165), SITE(116953)); Value m3_78984 = get(t175515, NM(270), SITE(116954)); Value u_78985 = element(({ const Value t175516[] = {({ Value t175518 = get(K_78979, NM(161), SITE(116955)); add(t175518, Value((num(({ const Value t175517[] = {Value(1.0)}; call(r_78983, undefined, t175517, uint32_t(1)); })) * 300.0))); }), Value(0.45), Value(60.0)}; call(G.turn_2810, undefined, t175516, uint32_t(3)); }), 0.0); Value P16_78986 = ({ const Value t175519[] = {K_78979, ({ Value t175520 = get(T5_78981, NM(122), SITE(116956)); add(t175520, Value((num(u_78985) * num(m3_78984)))); }), add(get(T5_78981, NM(8), SITE(116957)), Value(1.0)), m3_78984, get(T5_78981, NM(49), SITE(116958))}; call(G.pen5_2532, undefined, t175519, uint32_t(5)); }); Value st4_78987 = ({ const Value t175521[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_78982, undefined, t175521, uint32_t(1)); }); Value or_78988 = ({ const Value t175522[] = {listed({Value(206.0), Value(116.0), Value(64.0)})}; call(mat5_78982, undefined, t175522, uint32_t(1)); }); Value w_78989 = ({ const Value t175523[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78982, undefined, t175523, uint32_t(1)); });
for (Walk t175524(listed({Value((-17.0)), Value(9.0)})); t175524.next();) { Value x_78990 = t175524.now();
{
(void)({ const Value t175525 = P16_78986; ({ const Value t175526[] = {x_78990, Value(0.4), Value(9.0), Value(3.0), ({ const Value t175527[] = {listed({Value(88.0), Value(88.0), Value(86.0)})}; call(mat5_78982, undefined, t175527, uint32_t(1)); })}; invoke(t175525, NM(84), SITE(116959), t175526, uint32_t(5)); }); });
(void)({ const Value t175528 = P16_78986; ({ const Value t175529[] = {listed({listed({listed({add(x_78990, Value(0.6)), Value(1.9)}), listed({add(x_78990, Value(8.4)), Value(1.9)})})}), ({ const Value t175530[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78982, undefined, t175530, uint32_t(1)); }), Value(1.4)}; invoke(t175528, NM(281), SITE(116960), t175529, uint32_t(3)); }); });
}
}
(void)({ const Value t175531 = P16_78986; ({ const Value t175532[] = {Value((-20.0)), Value(3.4), Value(40.0), Value(4.0), st4_78987}; invoke(t175531, NM(84), SITE(116961), t175532, uint32_t(5)); }); });
(void)({ const Value t175533 = P16_78986; ({ const Value t175534[] = {Value((-24.0)), Value(7.4), Value(48.0), Value(7.6), st4_78987}; invoke(t175533, NM(84), SITE(116962), t175534, uint32_t(5)); }); });
if (less(m3_78984, Value(0.7), 1)) {
(void)({ const Value t175535 = P16_78986; ({ const Value t175536[] = {({ const Value t175537[] = {P16_78986, Value((-24.0)), Value(24.0), Value(8.0), Value(7.4), Value(15.0)}; call(G.rows__2881, undefined, t175537, uint32_t(6)); }), ({ const Value t175538[] = {K_78979, Value(0.2)}; call(G.dark2_2843, undefined, t175538, uint32_t(2)); }), Value(0.8)}; invoke(t175535, NM(281), SITE(116963), t175536, uint32_t(3)); }); });
}
(void)({ const Value t175539 = P16_78986; ({ const Value t175540[] = {({ Arr* t175541 = array(4); t175541->push(listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-18.0)), Value(112.0)})})); t175541->push(listed({listed({Value((-9.0)), Value(15.0)}), listed({Value((-9.0)), Value(112.0)})})); spread(t175541, ({ const Value t175542 = global(NM(181), SITE(116964)); ({ const Value t175543[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12825, "", 2, {}, 2))}; invoke(t175542, NM(139), SITE(116965), t175543, uint32_t(2)); }); })); spread(t175541, ({ const Value t175544 = global(NM(181), SITE(116966)); ({ const Value t175545[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12826, "", 2, {}, 2))}; invoke(t175544, NM(139), SITE(116967), t175545, uint32_t(2)); }); })); Value{t175541}; }), st4_78987, Value(Jmax(1.1, (0.9 * num(m3_78984))))}; invoke(t175539, NM(281), SITE(116968), t175540, uint32_t(3)); }); });
(void)({ const Value t175546 = P16_78986; ({ const Value t175547[] = {listed({listed({listed({Value((-9.0)), Value(86.0)}), listed({Value(3.0), Value(86.0)})}), listed({listed({Value((-9.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)})}), listed({listed({Value((-9.0)), Value(38.0)}), listed({Value(2.0), Value(38.0)})})}), st4_78987, Value(Jmax(1.1, (1.2 * num(m3_78984))))}; invoke(t175546, NM(281), SITE(116969), t175547, uint32_t(3)); }); });
(void)({ const Value t175548 = P16_78986; ({ const Value t175549[] = {listed({listed({Value(1.5), Value(15.0)}), listed({Value(1.5), Value(74.0)}), listed({Value(2.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), or_78988}; invoke(t175548, NM(280), SITE(116970), t175549, uint32_t(2)); }); });
(void)({ const Value t175550 = P16_78986; ({ const Value t175551[] = {listed({listed({Value(2.6), Value(80.0)}), listed({Value(3.6), Value(92.0)}), listed({Value(5.2), Value(98.0)}), listed({Value(8.0), Value(98.0)}), listed({Value(9.6), Value(92.0)}), listed({Value(10.6), Value(80.0)})}), w_78989}; invoke(t175550, NM(280), SITE(116971), t175551, uint32_t(2)); }); });
(void)({ const Value t175552 = P16_78986; ({ const Value t175553[] = {listed({listed({Value(5.2), Value(98.0)}), listed({Value(6.1), Value(106.0)}), listed({Value(6.6), Value(113.0)}), listed({Value(7.1), Value(106.0)}), listed({Value(8.0), Value(98.0)})}), w_78989}; invoke(t175552, NM(280), SITE(116972), t175553, uint32_t(2)); }); });
for (Walk t175554(listed({Value((-2.6)), Value(11.9)})); t175554.next();) { Value x_78995 = t175554.now();
{
(void)({ const Value t175555 = P16_78986; ({ const Value t175556[] = {x_78995, Value(15.0), Value(3.9), Value(50.0), w_78989}; invoke(t175555, NM(84), SITE(116973), t175556, uint32_t(5)); }); });
(void)({ const Value t175557 = P16_78986; ({ const Value t175558[] = {listed({listed({x_78995, Value(65.0)}), listed({add(x_78995, Value(1.95)), Value(71.0)}), listed({add(x_78995, Value(3.9)), Value(65.0)})}), w_78989}; invoke(t175557, NM(280), SITE(116974), t175558, uint32_t(2)); }); });
(void)({ const Value t175559 = P16_78986; ({ const Value t175560[] = {x_78995, Value(40.0), Value(3.9), Value(1.4), ({ const Value t175561[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_78982, undefined, t175561, uint32_t(1)); }), Value(false)}; invoke(t175559, NM(84), SITE(116975), t175560, uint32_t(6)); }); });
}
}
(void)({ const Value t175562 = P16_78986; ({ const Value t175563[] = {listed({listed({Value(8.6), Value(15.0)}), listed({Value(8.6), Value(80.0)}), listed({Value(10.6), Value(80.0)}), listed({Value(11.7), Value(74.0)}), listed({Value(11.7), Value(15.0)})}), ({ const Value t175564[] = {K_78979, Value(0.1)}; call(G.dark2_2843, undefined, t175564, uint32_t(2)); }), Value(false)}; invoke(t175562, NM(280), SITE(116976), t175563, uint32_t(3)); }); });
(void)({ const Value t175565 = P16_78986; ({ const Value t175566[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(60.0), Value((-1.0))})}), ({ const Value t175567[] = {listed({Value(190.0), Value(178.0), Value(152.0)})}; call(mat5_78982, undefined, t175567, uint32_t(1)); }), Value(false)}; invoke(t175565, NM(280), SITE(116977), t175566, uint32_t(3)); }); });
if (less(get(get(K_78979, NM(198), SITE(116978)), NM(230), SITE(116979)), Value(0.01), 1)) {
{
(void)({ const Value t175568[] = {K_78979, ({ const Value t175569 = P16_78986; ({ const Value t175570[] = {Value(5.0)}; invoke(t175569, NM(122), SITE(116980), t175570, uint32_t(1)); }); }), ({ const Value t175571 = P16_78986; ({ const Value t175572[] = {Value(50.0)}; invoke(t175571, NM(276), SITE(116981), t175572, uint32_t(1)); }); }), Value((56.0 * num(m3_78984))), listed({Value(240.0), Value(240.0), Value(226.0)}), Value((0.5 * num(get(get(K_78979, NM(198), SITE(116982)), NM(230), SITE(116983)))))}; call(G.glow3_2533, undefined, t175568, uint32_t(6)); });
(void)({ const Value t175573[] = {K_78979, P16_78986, listed({listed({Value((-18.0)), Value(113.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value(24.0), Value(15.0)}), listed({Value((-13.5)), Value(60.0)})}), G.RED14_2836}; call(G.lampRow_2588, undefined, t175573, uint32_t(4)); });
}
}
return undefined;
}
// function 89129
Value w12825(const Call& c) { (void)c;     Value __78991 = c[0]; Value e_78992 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_78992) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_78992) * 8.0)))})});
}
// at15 89186
Value f12832(double a2_79035, double k_79036, double R5_79028, double H6_79029) { if (missing(k_79036)) k_79036 = 1.0; 
return listed({Value(((std::cos(a2_79035) * R5_79028) * k_79036)), Value((H6_79029 + ((std::sin(a2_79035) * R5_79028) * k_79036)))});
}
// plain5 90037
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value X_79539 = c[0]; Value z_79540 = c[1]; Value base10_79541 = c[2]; Value k_79542 = c[3]; Value sd_79543 = c[4]; 
Value n3_79544 = ({ const Value t177048[] = {sd_79543, k_79542, X_79539, Value(((num(z_79540) * 0.42) + 230.0)), Value(((num(z_79540) * 0.15) + 70.0)), Value(((num(z_79540) * 0.05) + 22.0))}; call(G.N32_2921, undefined, t177048, uint32_t(6)); });
return Value(({ double t177051 = ({ double t177049 = (num(base10_79541) - 0.8); (t177049 + ((Jmin(num(z_79540), 1400.0) * 0.0011) * num(n3_79544))); }); (t177051 + (less(z_79540, Value(1500.0), 1) ? (4.0 + ({ double t177050 = (0.0009 * num(z_79540)); (t177050 * num(add(Value(1.0), n3_79544))); })) : 0.0)); }));
}
// function 90225
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value e_79554 = c[0]; 
return ({ const Value t177055 = ({ const Value t177054[] = {e_79554}; call(G.day15_2916, undefined, t177054, uint32_t(1)); }); !truthy(t177055) ? t177055 : Value(less(get(get(e_79554, NM(158), SITE(117837)), NM(142), SITE(117838)), Value(14.0), 1)); });
}
// r 91603
Value f13056(double i_79914, Value sd_79911) { Globals& G = *now_; 
return ({ const Value t177610[] = {sd_79911, Value(3.0), Value(i_79914)}; call(G.hash_260, undefined, t177610, uint32_t(3)); });
}
// basalt 91801
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80061 = c[0]; Value w_80062 = c[1]; Value h4_80063 = c[2]; Value sd_80064 = c[3]; 
double x_80065 = ((-num(w_80062)) / 2.0); double i_80066 = 0.0;
while (({ double t177892 = x_80065; (t177892 < (num(w_80062) / 2.0)); })) {
{
double W9_80067 = (2.0 + (1.6 * num(({ const Value t177893[] = {sd_80064, Value(1.0), Value(i_80066)}; call(G.hash_260, undefined, t177893, uint32_t(3)); })))); double H6_80068 = ({ double t177896 = (num(h4_80063) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t177894[] = {sd_80064, Value(2.0), Value((x_80065 / 11.0))}; call(G.noise_261, undefined, t177894, uint32_t(3)); }))))))); (t177896 + (1.4 * num(({ const Value t177895[] = {sd_80064, Value(3.0), Value(i_80066)}; call(G.hash_260, undefined, t177895, uint32_t(3)); })))); }); Value q2_80069 = ({ const Value t177897[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t177898[] = {sd_80064, Value(4.0), Value(i_80066)}; call(G.hash_260, undefined, t177898, uint32_t(3)); })}; call(G.mixc3_2980, undefined, t177897, uint32_t(3)); });
(void)({ const Value t177899 = B13_80061; ({ const Value t177900[] = {Value(x_80065), Value((-1.0)), Value((W9_80067 * 0.62)), Value((H6_80068 + 1.0)), q2_80069, Value(0.0)}; invoke(t177899, NM(84), SITE(118356), t177900, uint32_t(6)); }); });
(void)({ const Value t177901 = B13_80061; ({ const Value t177902[] = {Value((x_80065 + (W9_80067 * 0.62))), Value((-1.0)), Value((W9_80067 * 0.38)), Value((H6_80068 + 0.6)), ({ const Value t177903[] = {q2_80069, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2980, undefined, t177903, uint32_t(3)); }), Value(0.0)}; invoke(t177901, NM(84), SITE(118357), t177902, uint32_t(6)); }); });
(void)({ const Value t177904 = B13_80061; ({ const Value t177905[] = {listed({listed({Value(x_80065), Value(H6_80068)}), listed({Value((x_80065 + (W9_80067 * 0.3))), Value((H6_80068 + 0.7))}), listed({Value((x_80065 + (W9_80067 * 0.8))), Value((H6_80068 + 0.6))}), listed({Value((x_80065 + W9_80067)), Value((H6_80068 - 0.3))}), listed({Value((x_80065 + (W9_80067 * 0.62))), Value((H6_80068 - 0.1))})}), ({ const Value t177906[] = {q2_80069, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2980, undefined, t177906, uint32_t(3)); }), Value(0.0)}; invoke(t177904, NM(280), SITE(118358), t177905, uint32_t(3)); }); });
(void)(x_80065 = (x_80065 + W9_80067));
(i_80066 = (i_80066 + 1.0));
}
}
return undefined;
}
// flow 92679
Value w13181(const Call& c) { (void)c;     Value t_80522 = c[0]; Value v_80523 = c[1]; Value len2_80524 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_80522) * num(v_80523)), num(len2_80524))), len2_80524)), num(len2_80524)));
}
// function 92711
Value w13194(const Call& c) { (void)c;   const Value d_80565 = c.fn->held_()[0]; const Value w_80564 = c.fn->held_()[1];   

return made(SHAPE(1931), {d_80565, add(TX(265), get(d_80565, NM(144), SITE(118992))), get(d_80565, NM(144), SITE(118993)), TX(366), Value(function(w13196, "a", 1, {d_80565}, 2)), Value(function(w13197, "b", 1, {d_80565}, 2)), Value(function(w13198, "ground", 1, {w_80564, d_80565}, 2)), Value(function(w13199, "may", 2, {d_80565}, 2))});
}
// lockFolk 95495
Value w13302(const Call& c) { (void)c;     Value q2_80905 = c[0]; 
Value l_80906 = Value(array());
{ Box* i_80907 = box(Value(0.0));
for (bool t179740 = false;; t179740 = true) { if (t179740) { i_80907 = box(i_80907->v); (i_80907->v = Value((num(i_80907->v) + 1.0)));
 } if (!({ Value t179741 = i_80907->v; less(t179741, get(q2_80905, NM(1625), SITE(119393)), 0); })) break;
(void)({ const Value t179742 = f3442(q2_80905, num(i_80907->v)); ({ const Value t179743[] = {Value(function(w13303, "", 2, {l_80906, Value(reinterpret_cast<uint64_t>(i_80907), 0)}, 2))}; invoke(t179742, NM(21), SITE(119394), t179743, uint32_t(1)); }); });
} }
return l_80906;
}
// pickOf2 95970
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value i_81145 = c[0]; Value l_81146 = c[1]; Value t180472 = c[2]; if (t180472.undef()) t180472 = Value(0.0); Value n3_81147 = t180472; 
return element(l_81146, std::floor(({ Value t180475 = ({ const Value t180473[] = {({ const Value t180474 = get(i_81145, NM(144), SITE(119861)); truthy(t180474) ? t180474 : Value(1.0); }), add(Value(8800.0), n3_81147)}; call(G.hash_260, undefined, t180473, uint32_t(2)); }); (num(t180475) * num(lengthOf(l_81146, SITE(119862)))); })));
}
// suitrack 97278
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K_81764 = c[0]; Value q2_81765 = c[1]; Value T5_81766 = c[2]; 
Value P16_81767 = ({ const Value t182187[] = {K_81764, T5_81766}; call(G.small8_3196, undefined, t182187, uint32_t(2)); }); Value f3_81768 = get(T5_81766, NM(188), SITE(120889));
(void)({ const Value t182188 = P16_81767; ({ const Value t182189[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t182190[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_81768, undefined, t182190, uint32_t(1)); })}; invoke(t182188, NM(84), SITE(120890), t182189, uint32_t(5)); }); });
(void)({ const Value t182191 = P16_81767; ({ const Value t182192[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t182193[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_81768, undefined, t182193, uint32_t(1)); })}; invoke(t182191, NM(84), SITE(120891), t182192, uint32_t(5)); }); });
(void)({ const Value t182194 = P16_81767; ({ const Value t182195[] = {TX(8748), Value(0.0), Value(2.58), Value(0.3), ({ const Value t182196 = K_81764; ({ const Value t182197[] = {G.WHITE23_3185, Value(0.9)}; invoke(t182196, NM(268), SITE(120892), t182197, uint32_t(2)); }); })}; invoke(t182194, NM(39), SITE(120893), t182195, uint32_t(5)); }); });
for (Walk t182198(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t182198.next();) { Value x_81769 = t182198.now();
(void)({ Value t182204 = ({ const Value t182199 = P16_81767; ({ const Value t182200[] = {x_81769}; invoke(t182199, NM(122), SITE(120894), t182200, uint32_t(1)); }); }); Value t182205 = ({ const Value t182201 = P16_81767; ({ const Value t182202[] = {Value(0.25)}; invoke(t182201, NM(276), SITE(120895), t182202, uint32_t(1)); }); }); double t182206 = (num(get(T5_81766, NM(270), SITE(120896))) * 0.95); f3470(K_81764, t182204, t182205, t182206, made(SHAPE(1961), {Value(1.0), Value(({ double t182203 = (num(get(q2_81765, NM(148), SITE(120897))) * 5.0); (t182203 + (num(x_81769) * 10.0)); })), TX(87), Value(true)})); });
}
return undefined;
}
// dayOf2 97693
Value w13460(const Call& c) { (void)c;     Value K_81854 = c[0]; 
return Value(Jmod(num(({ Value t182334 = get(get(K_81854, NM(157), SITE(120942)), NM(382), SITE(120943)); add(t182334, Value((num(get(get(K_81854, NM(159), SITE(120944)), NM(160), SITE(120945))) / 24.0))); })), 365.0));
}
// townhouse2 99301
Value w13596(const Call& c) { Globals& G = *now_; (void)c;     Value l_82537 = restArgs(c, 0); 
return ({ Arr* t183428 = array(3); t183428->push(TX(8771)); t183428->push(G.townhouse__7058); spread(t183428, l_82537); const Value t183428r = call(G.whole_3319, undefined, t183428->a, uint32_t(t183428->n)); keep(t183428); t183428r; });
}
// oysterrafts 101331
Value w13679(const Call& c) { Globals& G = *now_; (void)c;     Value K_83144 = c[0]; Value i_83145 = c[1]; Value T5_83146 = c[2]; 
{ double e_83149 = 0.0;
for (; (e_83149 < 5.0); (e_83149 = (e_83149 + 1.0))) {
for (Walk t185006(listed({Value(0.0), Value(1.0)})); t185006.next();) { Value k_83150 = t185006.now();
{
Value z2_83151 = ({ Value t185007 = get(i_83145, NM(146), SITE(122247)); add(t185007, Value((16.0 * num(k_83150)))); }); Value P17_83152 = ({ const Value t185008[] = {K_83144, ({ const Value t185009 = K_83144; ({ const Value t185010[] = {Value(({ double t185012 = ({ double t185011 = (num(get(i_83145, NM(78), SITE(122248))) - 60.0); (t185011 + (e_83149 * 27.0)); }); (t185012 + (num(k_83150) * 12.0)); })), z2_83151}; invoke(t185009, NM(328), SITE(122249), t185010, uint32_t(2)); }); }), Value((num(({ const Value t185013 = K_83144; ({ const Value t185014[] = {Value(0.0), z2_83151}; invoke(t185013, NM(329), SITE(122250), t185014, uint32_t(2)); }); })) - 0.1)), Value(({ Value t185015 = get(K_83144, NM(208), SITE(122251)); (num(t185015) / num(add(z2_83151, get(K_83144, NM(319), SITE(122252))))); })), get(T5_83146, NM(49), SITE(122253))}; call(G.pen6_3252, undefined, t185008, uint32_t(5)); });
(void)({ const Value t185016 = P17_83152; ({ const Value t185017[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t185018 = T5_83146; ({ const Value t185019[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t185018, NM(275), SITE(122254), t185019, uint32_t(1)); }); })}; invoke(t185016, NM(84), SITE(122255), t185017, uint32_t(5)); }); });
(void)({ const Value t185020 = P17_83152; ({ const Value t185021[] = {({ const Value t185022 = global(NM(181), SITE(122256)); ({ const Value t185023[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13680, "", 2, {}, 2))}; invoke(t185022, NM(139), SITE(122257), t185023, uint32_t(2)); }); }), ({ const Value t185024 = T5_83146; ({ const Value t185025[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t185024, NM(275), SITE(122258), t185025, uint32_t(1)); }); }), Value(1.0)}; invoke(t185020, NM(281), SITE(122259), t185021, uint32_t(3)); }); });
}
}
} }
double z_83147 = (num(get(i_83145, NM(146), SITE(122260))) - 6.0); Value P16_83148 = ({ const Value t185026[] = {K_83144, ({ const Value t185027 = K_83144; ({ const Value t185028[] = {add(get(i_83145, NM(78), SITE(122261)), Value(8.0)), Value(z_83147)}; invoke(t185027, NM(328), SITE(122262), t185028, uint32_t(2)); }); }), ({ const Value t185029 = K_83144; ({ const Value t185030[] = {Value(0.0), Value(z_83147)}; invoke(t185029, NM(329), SITE(122263), t185030, uint32_t(2)); }); }), Value(({ Value t185031 = get(K_83144, NM(208), SITE(122264)); (num(t185031) / num(add(Value(z_83147), get(K_83144, NM(319), SITE(122265))))); })), get(T5_83146, NM(49), SITE(122266))}; call(G.pen6_3252, undefined, t185026, uint32_t(5)); });
(void)({ const Value t185032[] = {K_83144, P16_83148, get(i_83145, NM(144), SITE(122267)), get(T5_83146, NM(275), SITE(122268))}; call(G.boat3_3388, undefined, t185032, uint32_t(4)); });
if (less(get(get(K_83144, NM(198), SITE(122269)), NM(298), SITE(122270)), Value(0.3), 1)) {
(void)get(K_83144, NM(164), SITE(122271));
}
return undefined;
}
// redbridge 101542
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K_83288 = c[0]; Value i_83289 = c[1]; Value T5_83290 = c[2]; 
Value P16_83291 = ({ const Value t185510[] = {K_83288, T5_83290}; call(G.at7_3368, undefined, t185510, uint32_t(2)); }); Value f3_83292 = ({ const Value t185511[] = {K_83288}; call(G.near6_2529, undefined, t185511, uint32_t(1)); }); Value q2_83293 = ({ const Value t185512[] = {G.VERM_3246}; call(f3_83292, undefined, t185512, uint32_t(1)); }); Value s2_83294 = get(i_83289, NM(144), SITE(122511));
(void)({ const Value t185513 = P16_83291; ({ const Value t185514[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t185515 = K_83288; ({ const Value t185516[] = {({ const Value t185517 = K_83288; ({ const Value t185518[] = {get(get(K_83288, NM(198), SITE(122512)), NM(308), SITE(122513)), ({ const Value t185519 = get(K_83288, NM(198), SITE(122514)); ({ const Value t185520[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t185519, NM(302), SITE(122515), t185520, uint32_t(1)); }); }), Value(0.45)}; invoke(t185517, NM(269), SITE(122516), t185518, uint32_t(3)); }); })}; invoke(t185515, NM(268), SITE(122517), t185516, uint32_t(1)); }); }), Value(false)}; invoke(t185513, NM(280), SITE(122518), t185514, uint32_t(3)); }); });
for (Walk t185521(listed({Value((-1.0)), Value(1.0)})); t185521.next();) { Value d_83299 = t185521.now();
{
(void)({ const Value t185522 = P16_83291; ({ const Value t185523[] = {listed({listed({Value((num(d_83299) * 11.0)), Value((-0.6))}), listed({Value((num(d_83299) * 11.6)), Value(1.6)}), listed({Value((num(d_83299) * 17.0)), Value(2.0)}), listed({Value((num(d_83299) * 18.0)), Value((-0.6))})}), ({ const Value t185524[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_83292, undefined, t185524, uint32_t(1)); })}; invoke(t185522, NM(280), SITE(122519), t185523, uint32_t(2)); }); });
(void)({ const Value t185525[] = {K_83288, P16_83291, Value((num(d_83299) * 15.0)), Value(6.4), TX(2382), ({ const Value t185526[] = {add(s2_83294, d_83299), Value(6.0)}; call(G.mod2_3315, undefined, t185526, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3302, undefined, t185525, uint32_t(8)); });
}
}
(void)({ const Value t185527[] = {K_83288, P16_83291, Value((-14.6)), Value(14.6), Value((-1.9)), s2_83294, Value(13.0)}; call(G.rim_3391, undefined, t185527, uint32_t(7)); });
Value l_83296 = Value(array()); Value top3_83297 = Value(array());
{ double e_83300 = (-6.0);
for (; (e_83300 <= 6.0); (e_83300 = (e_83300 + 1.0))) {
{
double x_83301 = (e_83300 * 2.1);
(void)({ const Value t185529 = l_83296; ({ const Value t185530[] = {listed({listed({Value(x_83301), Value((f13701(Value(x_83301)) - 0.4))}), listed({Value(x_83301), Value((f13701(Value(x_83301)) + 1.3))})})}; invoke(t185529, NM(2), SITE(122520), t185530, uint32_t(1)); }); });
(void)({ const Value t185531 = top3_83297; ({ const Value t185532[] = {listed({Value(x_83301), Value((f13701(Value(x_83301)) + 1.1))})}; invoke(t185531, NM(2), SITE(122521), t185532, uint32_t(1)); }); });
}
} }
(void)({ const Value t185533 = P16_83291; ({ const Value t185534[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_83293, Value(Jmax(2.0, (0.4 * num(get(P16_83291, NM(270), SITE(122522))))))}; invoke(t185533, NM(281), SITE(122523), t185534, uint32_t(3)); }); });
(void)({ const Value t185535 = P16_83291; ({ const Value t185536[] = {listed({({ const Value t185537 = global(NM(181), SITE(122524)); ({ const Value t185538[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13702, "", 2, {}, 2))}; invoke(t185537, NM(139), SITE(122525), t185538, uint32_t(2)); }); })}), ({ const Value t185539[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83292, undefined, t185539, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P16_83291, NM(270), SITE(122526))))))}; invoke(t185535, NM(281), SITE(122527), t185536, uint32_t(3)); }); });
(void)({ const Value t185540 = P16_83291; ({ const Value t185541[] = {({ Arr* t185542 = array(2); spread(t185542, l_83296); t185542->push(top3_83297); Value{t185542}; }), q2_83293, Value(Jmax(1.3, (0.17 * num(get(P16_83291, NM(270), SITE(122528))))))}; invoke(t185540, NM(281), SITE(122529), t185541, uint32_t(3)); }); });
for (Walk t185543(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t185543.next();) { Value x_83304 = t185543.now();
(void)({ const Value t185544 = P16_83291; ({ const Value t185545[] = {x_83304, Value((f13701(x_83304) + 1.45)), Value(0.2), ({ const Value t185546[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_83292, undefined, t185546, uint32_t(1)); }), Value(false)}; invoke(t185544, NM(267), SITE(122530), t185545, uint32_t(5)); }); });
}
{ double e_83305 = 0.0;
for (; (e_83305 < 2.0); (e_83305 = (e_83305 + 1.0))) {
{
const Value t185549 = listOf(({ const Value t185548[] = {get(K_83288, NM(161), SITE(122531)), Value(0.7), Value(24.0), Value(((12.0 * e_83305) + 5.0)), Value(3.0)}; call(G.way_3312, undefined, t185548, uint32_t(5)); })); Value u_83306 = element(t185549, 0.0); Value a2_83307 = element(t185549, 1.0); Value x_83308 = (truthy(e_83305) ? Value((-num(u_83306))) : u_83306); Value g_83309 = get(get(K_83288, NM(167), SITE(122532)), NM(30), SITE(122533));
(void)({ Value t185551 = get(K_83288, NM(167), SITE(122534)); ({ const double t185550 = (num(g_83309) * num(a2_83307)); set(t185551, NM(30), Value(t185550), SITE(122535)); t185550; }); });
(void)({ const Value t185552 = get(K_83288, NM(167), SITE(122536)); invoke(t185552, NM(35), SITE(122537), nullptr, uint32_t(0)); });
(void)({ const Value t185553 = get(K_83288, NM(167), SITE(122538)); ({ const Value t185554[] = {Value(0.0), Value(({ double t185555 = (-f13701(x_83308)); (t185555 * num(get(P16_83291, NM(270), SITE(122539)))); }))}; invoke(t185553, NM(207), SITE(122540), t185554, uint32_t(2)); }); });
(void)({ const Value t185556 = K_83288; ({ const Value t185557[] = {add(get(i_83289, NM(78), SITE(122541)), x_83308), get(i_83289, NM(146), SITE(122542)), ({ Obj* t185558 = object(5); copyInto(t185558, ({ const Value t185559 = K_83288; ({ const Value t185560[] = {add(s2_83294, Value(e_83305))}; invoke(t185559, NM(384), SITE(122543), t185560, uint32_t(1)); }); })); t185558->put(NM(101), TX(8816)); t185558->put(NM(107), TX(8816)); t185558->put(NM(152), Value((truthy(e_83305) ? (-1.0) : 1.0))); t185558->put(NM(149), Value(((num(u_83306) / 0.72) * M_PI))); Value{t185558}; })}; invoke(t185556, NM(164), SITE(122544), t185557, uint32_t(3)); }); });
(void)({ const Value t185561 = get(K_83288, NM(167), SITE(122545)); invoke(t185561, NM(40), SITE(122546), nullptr, uint32_t(0)); });
(void)({ const Value t185562 = g_83309; set(get(K_83288, NM(167), SITE(122547)), NM(30), t185562, SITE(122548)); t185562; });
}
} }
if (less(({ const Value t185563[] = {K_83288}; call(G.eve3_3261, undefined, t185563, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t185564(listed({Value((-9.0)), Value(9.0)})); t185564.next();) { Value x_83310 = t185564.now();
{
(void)({ const Value t185565[] = {K_83288, P16_83291, x_83310, Value((f13701(x_83310) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3274, undefined, t185565, uint32_t(7)); });
}
}
}
(void)({ const Value t185566[] = {K_83288, P16_83291, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_83294}; call(G.steam_3310, undefined, t185566, uint32_t(8)); });
return undefined;
}
// mast3 101963
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value K_83529 = c[0]; Value P16_83530 = c[1]; Value a2_83531 = c[2]; Value h4_83532 = c[3]; 
return ({ const Value t186045 = P16_83530; ({ const Value t186046[] = {listed({listed({listed({a2_83531, Value(0.0)}), listed({a2_83531, h4_83532})})}), ({ const Value t186048 = ({ const Value t186047[] = {K_83529}; call(G.near6_2529, undefined, t186047, uint32_t(1)); }); ({ const Value t186049[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t186048, undefined, t186049, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P16_83530, NM(270), SITE(122788))))))}; invoke(t186045, NM(281), SITE(122789), t186046, uint32_t(3)); }); });
}
// function 102122
Value w13758(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83632 = c.fn->held_()[0]; const Value q2_83633 = c.fn->held_()[1]; const Value T5_83634 = c.fn->held_()[2];  Value X_83635 = c[0]; Value d_83636 = c[1]; Value u_83637 = c[2]; 
(void)({ const Value t186357 = K_83632; ({ const Value t186358[] = {X_83635, get(q2_83633, NM(146), SITE(122952)), ({ Obj* t186359 = object(3); copyInto(t186359, ({ const Value t186360 = K_83632; ({ const Value t186361[] = {get(q2_83633, NM(148), SITE(122953))}; invoke(t186360, NM(384), SITE(122954), t186361, uint32_t(1)); }); })); t186359->put(NM(152), d_83636); t186359->put(NM(149), ({ const Value t186362[] = {u_83637}; call(G.step3_3412, undefined, t186362, uint32_t(1)); })); Value{t186359}; })}; invoke(t186357, NM(164), SITE(122955), t186358, uint32_t(3)); }); });
(void)({ const Value t186363 = K_83632; ({ const Value t186364[] = {TX(8832), add(X_83635, Value((num(d_83636) * 1.3))), get(q2_83633, NM(146), SITE(122956)), made(SHAPE(1672), {d_83636, Value((num(u_83637) * 7.0)), (less(({ const Value t186365 = T5_83634; ({ const Value t186366[] = {Value(4.0)}; invoke(t186365, NM(165), SITE(122957), t186366, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8833) : TX(1918))})}; invoke(t186363, NM(1090), SITE(122958), t186364, uint32_t(4)); }); });
const Value t186373 = listOf(listed({({ const Value t186367 = K_83632; ({ const Value t186368[] = {X_83635, get(q2_83633, NM(146), SITE(122959))}; invoke(t186367, NM(328), SITE(122960), t186368, uint32_t(2)); }); }), ({ const Value t186369 = K_83632; ({ const Value t186370[] = {({ const Value t186371 = get(K_83632, NM(157), SITE(122961)); ({ const Value t186372[] = {X_83635}; invoke(t186371, NM(42), SITE(122962), t186372, uint32_t(1)); }); }), get(q2_83633, NM(146), SITE(122963))}; invoke(t186369, NM(329), SITE(122964), t186370, uint32_t(2)); }); }), get(T5_83634, NM(270), SITE(122965))})); Value x_83638 = element(t186373, 0.0); Value y_83639 = element(t186373, 1.0); Value m3_83640 = element(t186373, 2.0);
(void)({ const Value t186374 = get(K_83632, NM(167), SITE(122966)); invoke(t186374, NM(186), SITE(122967), nullptr, uint32_t(0)); });
(void)({ const Value t186375 = get(K_83632, NM(167), SITE(122968)); ({ const Value t186376[] = {add(x_83638, Value(((num(d_83636) * 0.3) * num(m3_83640)))), Value((num(y_83639) - (0.85 * num(m3_83640))))}; invoke(t186375, NM(193), SITE(122969), t186376, uint32_t(2)); }); });
(void)({ const Value t186377 = get(K_83632, NM(167), SITE(122970)); ({ const Value t186378[] = {add(x_83638, Value(((num(d_83636) * 0.8) * num(m3_83640)))), Value((num(y_83639) - (0.4 * num(m3_83640)))), add(x_83638, Value(((num(d_83636) * 1.5) * num(m3_83640)))), Value((num(y_83639) - (0.5 * num(m3_83640))))}; invoke(t186377, NM(248), SITE(122971), t186378, uint32_t(4)); }); });
(void)({ Value t186383 = get(K_83632, NM(167), SITE(122972)); ({ const Value t186382 = ({ const Value t186380 = ({ const Value t186379[] = {K_83632}; call(G.near6_2529, undefined, t186379, uint32_t(1)); }); ({ const Value t186381[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t186380, undefined, t186381, uint32_t(1)); }); }); set(t186383, NM(185), t186382, SITE(122973)); t186382; }); });
(void)({ const double t186384 = 0.9; set(get(K_83632, NM(167), SITE(122974)), NM(189), Value(t186384), SITE(122975)); t186384; });
(void)({ const Value t186385 = get(K_83632, NM(167), SITE(122976)); invoke(t186385, NM(190), SITE(122977), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 102416
Value w13787(const Call& c) { Globals& G = *now_; (void)c;     Value K_83861 = c[0]; Value q2_83862 = c[1]; Value T5_83863 = c[2]; 
(void)({ const Value t187040[] = {K_83861, ({ const Value t187041[] = {K_83861, T5_83863}; call(G.at8_3407, undefined, t187041, uint32_t(2)); }), Value(3.0), TX(8861), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_83862, NM(148), SITE(123361))}; call(G.stand4_3414, undefined, t187040, uint32_t(7)); });
return undefined;
}
// one9 102593
Value f13810(Value X_83994, Value d_83995, Value u_83996, Value K_83990, Value q2_83991, Value T5_83992) { Globals& G = *now_; 
Value P16_83997 = ({ const Value t187467[] = {K_83990, ({ const Value t187468 = K_83990; ({ const Value t187469[] = {X_83994, get(q2_83991, NM(146), SITE(123620))}; invoke(t187468, NM(328), SITE(123621), t187469, uint32_t(2)); }); }), ({ const Value t187470 = K_83990; ({ const Value t187471[] = {({ const Value t187472 = get(K_83990, NM(157), SITE(123622)); ({ const Value t187473[] = {X_83994}; invoke(t187472, NM(42), SITE(123623), t187473, uint32_t(1)); }); }), get(q2_83991, NM(146), SITE(123624))}; invoke(t187470, NM(329), SITE(123625), t187471, uint32_t(2)); }); }), get(T5_83992, NM(270), SITE(123626)), get(T5_83992, NM(274), SITE(123627)), d_83995}; call(G.pen6_3252, undefined, t187467, uint32_t(6)); }); Value f3_83998 = ({ const Value t187474[] = {K_83990}; call(G.near6_2529, undefined, t187474, uint32_t(1)); }); const Value t187475 = K_83990; needObject(t187475); Value c2_83999 = get(t187475, NM(167), SITE(123628));
(void)({ const double t187476 = 0.9; set(c2_83999, NM(189), Value(t187476), SITE(123629)); t187476; });
(void)({ const Value t187477 = P16_83997; ({ const Value t187478[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t187479[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_83998, undefined, t187479, uint32_t(1)); })}; invoke(t187477, NM(518), SITE(123630), t187478, uint32_t(2)); }); });
(void)({ const Value t187480 = P16_83997; ({ const Value t187481[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t187482[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_83998, undefined, t187482, uint32_t(1)); })}; invoke(t187480, NM(84), SITE(123631), t187481, uint32_t(5)); }); });
(void)({ const Value t187483 = get(K_83990, NM(167), SITE(123632)); invoke(t187483, NM(35), SITE(123633), nullptr, uint32_t(0)); });
(void)({ const Value t187484 = get(K_83990, NM(167), SITE(123634)); ({ const Value t187485[] = {Value(0.0), Value(((-0.5) * num(get(T5_83992, NM(270), SITE(123635)))))}; invoke(t187484, NM(207), SITE(123636), t187485, uint32_t(2)); }); });
(void)({ const Value t187486 = K_83990; ({ const Value t187487[] = {Value((num(X_83994) - (num(d_83995) * 0.62))), get(q2_83991, NM(146), SITE(123637)), ({ Obj* t187488 = object(5); copyInto(t187488, ({ const Value t187489 = K_83990; ({ const Value t187490[] = {get(q2_83991, NM(148), SITE(123638))}; invoke(t187489, NM(384), SITE(123639), t187490, uint32_t(1)); }); })); t187488->put(NM(101), ({ const Value t187491[] = {({ Value t187493 = G.SILK2_3409; element(t187493, ({ const Value t187492[] = {get(q2_83991, NM(148), SITE(123640)), Value(6.0)}; call(G.mod2_3315, undefined, t187492, uint32_t(2)); })); })}; call(G.hex5_3408, undefined, t187491, uint32_t(1)); })); t187488->put(NM(107), ({ const Value t187494[] = {({ Value t187496 = G.SILK2_3409; element(t187496, ({ const Value t187495[] = {get(q2_83991, NM(148), SITE(123641)), Value(6.0)}; call(G.mod2_3315, undefined, t187495, uint32_t(2)); })); })}; call(G.hex5_3408, undefined, t187494, uint32_t(1)); })); t187488->put(NM(151), TX(1214)); t187488->put(NM(152), d_83995); Value{t187488}; })}; invoke(t187486, NM(164), SITE(123642), t187487, uint32_t(3)); }); });
(void)({ const Value t187497 = get(K_83990, NM(167), SITE(123643)); invoke(t187497, NM(40), SITE(123644), nullptr, uint32_t(0)); });
(void)({ const Value t187499 = ({ const Value t187498[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_83998, undefined, t187498, uint32_t(1)); }); set(c2_83999, NM(185), t187499, SITE(123645)); t187499; });
(void)({ const double t187500 = Jmax(1.2, (0.07 * num(get(P16_83997, NM(270), SITE(123646))))); set(c2_83999, NM(189), Value(t187500), SITE(123647)); t187500; });
(void)({ const Value t187501 = c2_83999; invoke(t187501, NM(186), SITE(123648), nullptr, uint32_t(0)); });
(void)({ const Value t187502 = c2_83999; ({ const Value t187503[] = {({ const Value t187504 = P16_83997; ({ const Value t187505[] = {Value((-0.85))}; invoke(t187504, NM(122), SITE(123649), t187505, uint32_t(1)); }); }), ({ const Value t187506 = P16_83997; ({ const Value t187507[] = {Value(0.55)}; invoke(t187506, NM(276), SITE(123650), t187507, uint32_t(1)); }); }), Value((0.55 * num(get(P16_83997, NM(270), SITE(123651))))), Value(0.0), Value(G.TAU53_3240)}; invoke(t187502, NM(202), SITE(123652), t187503, uint32_t(5)); }); });
{ double e_84000 = 0.0;
for (; (e_84000 < 4.0); (e_84000 = (e_84000 + 1.0))) {
{
double a2_84001 = ({ double t187509 = ((num(u_83996) / 0.55) * num(d_83995)); (t187509 + ((e_84000 * M_PI) / 4.0)); });
(void)({ const Value t187510 = c2_83999; ({ const Value t187511[] = {({ Value t187514 = ({ const Value t187512 = P16_83997; ({ const Value t187513[] = {Value((-0.85))}; invoke(t187512, NM(122), SITE(123653), t187513, uint32_t(1)); }); }); add(t187514, Value(((std::cos(a2_84001) * 0.55) * num(get(P16_83997, NM(270), SITE(123654)))))); }), ({ Value t187517 = ({ const Value t187515 = P16_83997; ({ const Value t187516[] = {Value(0.55)}; invoke(t187515, NM(276), SITE(123655), t187516, uint32_t(1)); }); }); add(t187517, Value(((std::sin(a2_84001) * 0.55) * num(get(P16_83997, NM(270), SITE(123656)))))); })}; invoke(t187510, NM(193), SITE(123657), t187511, uint32_t(2)); }); });
(void)({ const Value t187518 = c2_83999; ({ const Value t187519[] = {Value(({ Value t187522 = ({ const Value t187520 = P16_83997; ({ const Value t187521[] = {Value((-0.85))}; invoke(t187520, NM(122), SITE(123658), t187521, uint32_t(1)); }); }); (num(t187522) - ((std::cos(a2_84001) * 0.55) * num(get(P16_83997, NM(270), SITE(123659))))); })), Value(({ Value t187525 = ({ const Value t187523 = P16_83997; ({ const Value t187524[] = {Value(0.55)}; invoke(t187523, NM(276), SITE(123660), t187524, uint32_t(1)); }); }); (num(t187525) - ((std::sin(a2_84001) * 0.55) * num(get(P16_83997, NM(270), SITE(123661))))); }))}; invoke(t187518, NM(192), SITE(123662), t187519, uint32_t(2)); }); });
}
} }
(void)({ const Value t187526 = c2_83999; invoke(t187526, NM(190), SITE(123663), nullptr, uint32_t(0)); });
(void)({ const Value t187527 = P16_83997; ({ const Value t187528[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t187529[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_83998, undefined, t187529, uint32_t(1)); }), Value(1.8)}; invoke(t187527, NM(281), SITE(123664), t187528, uint32_t(3)); }); });
(void)({ const Value t187530 = K_83990; ({ const Value t187531[] = {add(X_83994, Value((num(d_83995) * 1.2))), get(q2_83991, NM(146), SITE(123665)), ({ Obj* t187532 = object(8); copyInto(t187532, ({ const Value t187533 = K_83990; ({ const Value t187534[] = {add(get(q2_83991, NM(148), SITE(123666)), Value(1.0))}; invoke(t187533, NM(384), SITE(123667), t187534, uint32_t(1)); }); })); t187532->put(NM(101), TX(8885)); t187532->put(NM(107), TX(7980)); t187532->put(NM(113), Value(2.0)); t187532->put(NM(114), TX(8886)); t187532->put(NM(152), d_83995); t187532->put(NM(149), Value(((num(u_83996) / 0.9) * M_PI))); t187532->put(NM(367), Value(1.0)); Value{t187532}; })}; invoke(t187530, NM(164), SITE(123668), t187531, uint32_t(3)); }); });
return undefined;
}
Value w13810(const Call& c) { (void)c; const Value K_83990 = c.fn->held_()[0]; const Value q2_83991 = c.fn->held_()[1]; const Value T5_83992 = c.fn->held_()[2]; return Value(f13810(c[0], c[1], c[2], K_83990, q2_83991, T5_83992)); }
// species 103478
Value w13908(const Call& c) { (void)c;     Value r_84515 = c[0]; 
return (less(r_84515, Value(0.5), 0) ? listed({TX(2335), Value(8.0), Value(14.0)}) : (less(r_84515, Value(0.8), 0) ? listed({TX(2349), Value(8.0), Value(14.0)}) : listed({TX(2350), Value(8.0), Value(13.0)})));
}
// function 104769
Value w14001(const Call& c) { (void)c; Value self = c.self;    Value a2_84873 = c[0]; Value b_84874 = c[1]; Value side7_84875 = c[2]; 
Box* out10_84876 = box(Value(array()));
(void)({ const Value t189335 = self; ({ const Value t189336[] = {Value((num(add(a2_84873, b_84874)) / 2.0)), Value(function(w14002, "", 1, {a2_84873, b_84874, side7_84875, Value(reinterpret_cast<uint64_t>(out10_84876), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t189335, NM(1842), SITE(124784), t189336, uint32_t(4)); }); });
return out10_84876->v;
}
// pines 105519
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84952 = c[0]; Value X_84953 = c[1]; 
if (!equal(get(get(get(sc_84952, NM(4), SITE(124838)), NM(79), SITE(124839)), NM(50), SITE(124840)), TX(97))) {
return Value(0.0);
}
const Value t189419 = listOf(({ const Value t189417 = get(sc_84952, NM(4), SITE(124841)); ({ const Value t189418[] = {X_84953}; invoke(t189417, NM(432), SITE(124842), t189418, uint32_t(1)); }); })); Value a2_84954 = element(t189419, 0.0); Value b_84955 = element(t189419, 1.0); Value t_84956 = element(t189419, 2.0); Value R5_84957 = get(get(sc_84952, NM(79), SITE(124843)), NM(405), SITE(124844));
return ({ const Value t189420[] = {Value((truthy(get(element(R5_84957, a2_84954), NM(1593), SITE(124845))) ? 1.0 : 0.0)), Value((truthy(get(element(R5_84957, b_84955), NM(1593), SITE(124846))) ? 1.0 : 0.0)), t_84956}; call(G.mix3_257, undefined, t189420, uint32_t(3)); });
}
// h4 106132
Value f14085(Value x2_85328, Value y_85311, Value W9_85305) { 
return add(y_85311, ({ const Value t190041 = W9_85305; ({ const Value t190042[] = {x2_85328}; invoke(t190041, NM(1144), SITE(125179), t190042, uint32_t(1)); }); }));
}
// near 106656
Value w14119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85467 = c[0]; Value b_85468 = c[1]; 
Value out10_85469 = Value(array());
for (Walk t190183(({ const Value t190184 = get(get(self, NM(167), SITE(125241)), NM(4), SITE(125242)); ({ const Value t190185[] = {Value((num(a2_85467) - G.REACH6_3635)), add(b_85468, Value(G.REACH6_3635)), TX(222)}; invoke(t190184, NM(75), SITE(125243), t190185, uint32_t(3)); }); })); t190183.next();) { Value i_85470 = t190183.now();
{
if (!truthy(({ const Value t190186[] = {i_85470}; call(G.isTrain_420, undefined, t190186, uint32_t(1)); }))) {
continue;
}
Value g_85471 = ({ const Value t190187 = get(get(self, NM(167), SITE(125244)), NM(3177), SITE(125245)); ({ const Value t190188[] = {i_85470, Value(4.6)}; invoke(t190187, NM(1532), SITE(125246), t190188, uint32_t(2)); }); });
if (((!truthy(({ const Value t190189[] = {g_85471}; call(G.isTrain_420, undefined, t190189, uint32_t(1)); })) || less(a2_85467, add(({ Value t190191 = get(g_85471, NM(78), SITE(125247)); add(t190191, get(({ Value t190190 = G.LINES2_3633; element(t190190, get(g_85471, NM(124), SITE(125248))); }), NM(376), SITE(125249))); }), Value(80.0)), 1)) || less(b_85468, Value((({ Value t190193 = get(g_85471, NM(78), SITE(125250)); (num(t190193) - num(get(({ Value t190192 = G.LINES2_3633; element(t190192, get(g_85471, NM(124), SITE(125251))); }), NM(376), SITE(125252)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t190194 = out10_85469; ({ const Value t190195[] = {({ const Value t190196 = self; ({ const Value t190197[] = {g_85471}; invoke(t190196, NM(49), SITE(125253), t190197, uint32_t(1)); }); })}; invoke(t190194, NM(2), SITE(125254), t190195, uint32_t(1)); }); });
}
}
return out10_85469;
}
// mixc7 107029
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85815 = c[0]; Value b_85816 = c[1]; Value t_85817 = c[2]; 
return listed({({ const Value t190626[] = {element(a2_85815, 0.0), element(b_85816, 0.0), t_85817}; call(G.mix3_257, undefined, t190626, uint32_t(3)); }), ({ const Value t190627[] = {element(a2_85815, 1.0), element(b_85816, 1.0), t_85817}; call(G.mix3_257, undefined, t190627, uint32_t(3)); }), ({ const Value t190628[] = {element(a2_85815, 2.0), element(b_85816, 2.0), t_85817}; call(G.mix3_257, undefined, t190628, uint32_t(3)); })});
}
// stall 108053
Value w14210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86030 = c[0]; Value d_86031 = c[1]; Value w_86032 = c[2]; Value c2_86033 = c[3]; Value t190983 = c[4]; if (t190983.undef()) t190983 = Value(object()); Value o_86034 = t190983; 
(void)({ const Value t190984 = self; ({ const Value t190985[] = {X_86030, d_86031}; invoke(t190984, NM(54), SITE(125749), t190985, uint32_t(2)); }); });
double y_86035 = 2.45; Value D10_86036 = add(d_86031, Value(2.2));
(void)({ const Value t190986 = self; ({ const Value t190987[] = {X_86030, add(X_86030, w_86032), Value(0.0), Value(2.2), D10_86036, ({ const Value t190988[] = {({ const Value t190989 = get(o_86034, NM(657), SITE(125750)); truthy(t190989) ? t190989 : get(G.C2_3689, NM(96), SITE(125751)); }), Value(0.55)}; call(G.dim8_3688, undefined, t190988, uint32_t(2)); })}; invoke(t190986, NM(372), SITE(125752), t190987, uint32_t(6)); }); });
(void)({ const Value t190990 = self; ({ const Value t190991[] = {X_86030, add(d_86031, Value(0.7)), D10_86036, Value(0.0), Value(2.3), ({ const Value t190992[] = {get(G.C2_3689, NM(96), SITE(125753)), Value(0.6)}; call(G.dim8_3688, undefined, t190992, uint32_t(2)); })}; invoke(t190990, NM(123), SITE(125754), t190991, uint32_t(6)); }); });
(void)({ const Value t190993 = self; ({ const Value t190994[] = {add(X_86030, w_86032), add(d_86031, Value(0.7)), D10_86036, Value(0.0), Value(2.3), ({ const Value t190995[] = {get(G.C2_3689, NM(96), SITE(125755)), Value(0.66)}; call(G.dim8_3688, undefined, t190995, uint32_t(2)); })}; invoke(t190993, NM(123), SITE(125756), t190994, uint32_t(6)); }); });
(void)({ const Value t190996 = self; ({ const Value t190997[] = {add(X_86030, Value((num(w_86032) * (0.3 + (0.4 * num(({ const Value t190998 = self; invoke(t190998, NM(165), SITE(125757), nullptr, uint32_t(0)); }))))))), add(d_86031, Value(1.35)), Value(0.4)}; invoke(t190996, NM(1694), SITE(125758), t190997, uint32_t(3)); }); });
(void)({ const Value t190999 = self; ({ const Value t191000[] = {X_86030, add(X_86030, w_86032), d_86031, add(d_86031, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t191001 = get(o_86034, NM(392), SITE(125759)); truthy(t191001) ? t191001 : get(G.C2_3689, NM(788), SITE(125760)); })}; invoke(t190999, NM(84), SITE(125761), t191000, uint32_t(7)); }); });
Value l_86037 = ({ const Value t191002 = get(o_86034, NM(1059), SITE(125762)); truthy(t191002) ? t191002 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_86038 = Jmax(3.0, Jround((num(w_86032) / 0.55)));
{ double i_86041 = 0.0;
for (; (i_86041 < m3_86038); (i_86041 = (i_86041 + 1.0))) {
(void)({ const Value t191004 = self; ({ const Value t191005[] = {add(X_86030, Value((((i_86041 + 0.12) * num(w_86032)) / m3_86038))), add(X_86030, Value((((i_86041 + 0.88) * num(w_86032)) / m3_86038))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t191006 = self; invoke(t191006, NM(165), SITE(125763), nullptr, uint32_t(0)); }))))), add(d_86031, Value(0.2)), ({ const Value t191007 = self; ({ const Value t191008[] = {l_86037}; invoke(t191007, NM(1066), SITE(125764), t191008, uint32_t(1)); }); })}; invoke(t191004, NM(372), SITE(125765), t191005, uint32_t(6)); }); });
} }
double k_86039 = Jmax(4.0, Jround((num(w_86032) / 0.5))); Value c22_86040 = ({ const Value t191010 = get(o_86034, NM(1728), SITE(125766)); truthy(t191010) ? t191010 : ({ const Value t191009[] = {get(G.C2_3689, NM(1537), SITE(125767)), Value(1.02)}; call(G.dim8_3688, undefined, t191009, uint32_t(2)); }); });
{ double i_86042 = 0.0;
for (; (i_86042 < k_86039); (i_86042 = (i_86042 + 1.0))) {
{
double a2_86043 = ({ double t191013 = (num(X_86030) - 0.15); (t191013 + (({ Value t191012 = add(w_86032, Value(0.3)); (num(t191012) * i_86042); }) / k_86039)); }); double b_86044 = ({ double t191015 = (num(X_86030) - 0.15); (t191015 + (({ Value t191014 = add(w_86032, Value(0.3)); (num(t191014) * (i_86042 + 1.0)); }) / k_86039)); });
(void)({ const Value t191016 = self; ({ const Value t191017[] = {Value(a2_86043), Value(b_86044), Value((num(d_86031) - 0.7)), D10_86036, Value((y_86035 - 0.35)), Value((y_86035 + 0.45)), (truthy(double(i32(i_86042) & i32(1.0))) ? c2_86033 : c22_86040)}; invoke(t191016, NM(450), SITE(125768), t191017, uint32_t(7)); }); });
(void)({ const Value t191018 = self; ({ const Value t191019[] = {Value(a2_86043), Value(b_86044), Value((y_86035 - 0.55)), Value((y_86035 - 0.34)), Value((num(d_86031) - 0.7)), ({ const Value t191020[] = {(truthy(double(i32(i_86042) & i32(1.0))) ? c2_86033 : c22_86040), Value(0.85)}; call(G.dim8_3688, undefined, t191020, uint32_t(2)); })}; invoke(t191018, NM(372), SITE(125769), t191019, uint32_t(6)); }); });
}
} }
(void)({ const Value t191021 = self; ({ const Value t191022[] = {add(X_86030, Value(0.3)), Value((num(add(X_86030, w_86032)) - 0.3)), Value(1.92), Value(1.98), add(d_86031, Value(0.3)), ({ const Value t191023 = get(o_86034, NM(247), SITE(125770)); truthy(t191023) ? t191023 : get(G.C2_3689, NM(292), SITE(125771)); }), Value(2.0)}; invoke(t191021, NM(372), SITE(125772), t191022, uint32_t(7)); }); });
(void)({ const Value t191024 = get(self, NM(293), SITE(125773)); ({ const Value t191025[] = {made(SHAPE(2009), {add(X_86030, Value((num(w_86032) / 2.0))), add(d_86031, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t191024, NM(2), SITE(125774), t191025, uint32_t(1)); }); });
return undefined;
}
// each 108151
Value w14222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_86119 = c[0]; Value fn_86120 = c[1]; 
{ Box* i_86121 = box(Value(std::ceil((((num(get(self, NM(122), SITE(125837))) - 4.0) / num(e_86119)) - 0.000001))));
for (bool t191150 = false;; t191150 = true) { if (t191150) { i_86121 = box(i_86121->v); (i_86121->v = Value((num(i_86121->v) + 1.0)));
 } if (!({ double t191151 = (num(i_86121->v) * num(e_86119)); less(Value(t191151), add(get(self, NM(122), SITE(125838)), Value(29.999)), 0); })) break;
(void)({ const Value t191152[] = {Value((num(i_86121->v) * num(e_86119))), i_86121->v, Value(function(w14223, "", 0, {Value(reinterpret_cast<uint64_t>(i_86121), 0), self}, 2))}; call(fn_86120, undefined, t191152, uint32_t(3)); });
} }
return undefined;
}
// field 111248
Value w14466(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_87283 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87470 = c[0]; Value t194301 = c[1]; if (t194301.undef()) t194301 = Value(24.0); Value n3_87471 = t194301; 
return Value(function(w14467, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_87283), 0)}, 2));
}
// put 112122
Value w14669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_88503 = c[0]; 
const Value t195820 = get(self, NM(1341), SITE(128610)); needObject(t195820); Value c2_88504 = get(t195820, NM(167), SITE(128611)); Value c22_88505 = get(t195820, NM(1728), SITE(128612)); Value gl_88506 = get(t195820, NM(344), SITE(128613));
Value n3_88508 = (equal(get(d_88503, NM(297), SITE(128615)), Value(false)) ? Value(0.0) : get(self, NM(153), SITE(128614)));
if (less(n3_88508, Value(0.99), 1)) {
(void)f14670(c2_88504, 1.0, d_88503);
} else {
{
(void)f14670(c2_88504, 0.0, d_88503);
if (less(n3_88508, Value(0.01), 1)) {
{
(void)f14670(c22_88505, 1.0, d_88503);
(void)({ const Value t195821 = c2_88504; ({ const Value t195822[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195821, NM(572), SITE(128616), t195822, uint32_t(6)); }); });
(void)({ const Value t195823 = n3_88508; set(c2_88504, NM(30), t195823, SITE(128617)); t195823; });
(void)({ const Value t195824 = c2_88504; ({ const Value t195825[] = {get(c22_88505, NM(1537), SITE(128618)), Value(0.0), Value(0.0)}; invoke(t195824, NM(47), SITE(128619), t195825, uint32_t(3)); }); });
(void)({ const double t195826 = 1.0; set(c2_88504, NM(30), Value(t195826), SITE(128620)); t195826; });
}
}
}
}
if (truthy(({ const Value t195827 = G.GLOWS_3798; ({ const Value t195828[] = {get(d_88503, NM(220), SITE(128621))}; invoke(t195827, NM(88), SITE(128622), t195828, uint32_t(1)); }); }))) {
{
double e_88511 = ({ double t195829 = (4.0 * num(get(d_88503, NM(730), SITE(128623)))); Jmin(t195829, (num(get(d_88503, NM(927), SITE(128624))) * 0.2)); }); double f3_88512 = ({ double t195830 = (4.0 * num(get(d_88503, NM(730), SITE(128625)))); Jmin(t195830, (num(get(d_88503, NM(227), SITE(128626))) * 0.3)); });
(void)({ const Value t195831 = c2_88504; ({ const Value t195832[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t195831, NM(572), SITE(128627), t195832, uint32_t(6)); }); });
(void)({ const Value t195833 = TX(1966); set(c2_88504, NM(243), t195833, SITE(128628)); t195833; });
Value g_88513 = ({ const Value t195834 = c2_88504; ({ const Value t195835[] = {Value(0.0), Value(0.0), get(d_88503, NM(927), SITE(128629)), Value(0.0)}; invoke(t195834, NM(300), SITE(128630), t195835, uint32_t(4)); }); });
for (Walk t195836(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_88511 / num(get(d_88503, NM(927), SITE(128631))))), Value(1.0)}), listed({Value((1.0 - (e_88511 / num(get(d_88503, NM(927), SITE(128632)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t195836.next();) { const Value t195837 = listOf(t195836.now()); Value u_88515 = element(t195837, 0.0); Value v_88516 = element(t195837, 1.0);
(void)({ const Value t195838 = g_88513; ({ const Value t195839[] = {u_88515, glue({TX(5211), v_88516, TX(22)})}; invoke(t195838, NM(45), SITE(128633), t195839, uint32_t(2)); }); });
}
(void)({ const Value t195840 = g_88513; set(c2_88504, NM(27), t195840, SITE(128634)); t195840; });
(void)({ const Value t195841 = c2_88504; ({ const Value t195842[] = {Value(0.0), Value(0.0), get(d_88503, NM(927), SITE(128635)), get(d_88503, NM(227), SITE(128636))}; invoke(t195841, NM(46), SITE(128637), t195842, uint32_t(4)); }); });
bool up6_88514 = !equal(get(d_88503, NM(57), SITE(128638)), TX(2238));
(void)(g_88513 = ({ const Value t195843 = c2_88504; ({ const Value t195844[] = {Value(0.0), (up6_88514 ? Value(0.0) : get(d_88503, NM(227), SITE(128639))), Value(0.0), (up6_88514 ? get(d_88503, NM(227), SITE(128640)) : Value(0.0))}; invoke(t195843, NM(300), SITE(128641), t195844, uint32_t(4)); }); }));
for (Walk t195845(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_88512 / num(get(d_88503, NM(227), SITE(128642))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t195845.next();) { const Value t195846 = listOf(t195845.now()); Value u_88517 = element(t195846, 0.0); Value v_88518 = element(t195846, 1.0);
(void)({ const Value t195847 = g_88513; ({ const Value t195848[] = {u_88517, glue({TX(5211), v_88518, TX(22)})}; invoke(t195847, NM(45), SITE(128643), t195848, uint32_t(2)); }); });
}
(void)({ const Value t195849 = g_88513; set(c2_88504, NM(27), t195849, SITE(128644)); t195849; });
(void)({ const Value t195850 = c2_88504; ({ const Value t195851[] = {Value(0.0), Value(0.0), get(d_88503, NM(927), SITE(128645)), get(d_88503, NM(227), SITE(128646))}; invoke(t195850, NM(46), SITE(128647), t195851, uint32_t(4)); }); });
}
}
(void)({ const Value t195852 = gl_88506; ({ const Value t195853[] = {get(self, NM(160), SITE(128648)), get(c2_88504, NM(1537), SITE(128649)), get(d_88503, NM(7), SITE(128650)), get(d_88503, NM(8), SITE(128651)), Value(false)}; invoke(t195852, NM(188), SITE(128652), t195853, uint32_t(5)); }); });
return undefined;
}
// constructor 112756
Value w14722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t196176 = c[0]; if (t196176.undef()) t196176 = Value(400.0); Value n3_88769 = t196176; 
(void)({ const Value t196178 = ({ const Value t196177[] = {Value((num(n3_88769) * 32.0))}; construct(global(NM(1815), SITE(128918)), t196177, uint32_t(1)); }); set(self, NM(135), t196178, SITE(128919)); t196178; });
(void)({ const Value t196180 = ({ const Value t196179[] = {get(self, NM(135), SITE(128920))}; construct(global(NM(544), SITE(128921)), t196179, uint32_t(1)); }); set(self, NM(208), t196180, SITE(128922)); t196180; });
(void)({ const Value t196182 = ({ const Value t196181[] = {get(self, NM(135), SITE(128923))}; construct(global(NM(1177), SITE(128924)), t196181, uint32_t(1)); }); set(self, NM(573), t196182, SITE(128925)); t196182; });
(void)({ const double t196183 = 0.0; set(self, NM(153), Value(t196183), SITE(128926)); t196183; });
return self;
}
// word3 113709
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88858 = c[0]; Value help_88859 = c[1]; Value bike2_88860 = c[2]; Value foot8_88861 = c[3]; 
Value b_88862 = ({ const Value t196339[] = {pos_88858}; call(G.beams2_3858, undefined, t196339, uint32_t(1)); });
if (less(pos_88858, Value(G.ASTRAY_3857), 1)) {
return listed({TX(8992), TX(5052)});
}
if (truthy(get(b_88862, NM(516), SITE(129055)))) {
return listed({glue({(equal(help_88859, Value(2.0)) ? glue({({ const Value t196340 = G.U_21; ({ const Value t196341[] = {TX(2532), pos_88858, Value(1.0)}; invoke(t196340, NM(78), SITE(129056), t196341, uint32_t(3)); }); }), TX(2533)}) : TX(8993)), TX(8994), (truthy(bike2_88860) ? TX(8995) : (truthy(foot8_88861) ? TX(8996) : TX(6903)))}), TX(5052)});
}
if (truthy(get(b_88862, NM(1532), SITE(129057)))) {
return null;
}
if (truthy(get(b_88862, NM(1803), SITE(129058)))) {
return listed({TX(8997), TX(2)});
}
return listed({(equal(help_88859, Value(2.0)) ? glue({TX(8998), ({ const Value t196342 = G.U_21; ({ const Value t196343[] = {TX(2532), Value((-num(pos_88858))), Value(1.0)}; invoke(t196342, NM(78), SITE(129059), t196343, uint32_t(3)); }); })}) : (equal(help_88859, Value(1.0)) ? TX(8999) : TX(9000))), TX(2)});
}
// function 113832
Value w14781(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_88877 = c.fn->held_()[0]; const Value Q6_88876 = c.fn->held_()[1]; const Value dt_88871 = c.fn->held_()[2];  Value i_88885 = c[0]; 
return ({ const Value t196393[] = {element(get(P16_88877, NM(209), SITE(129097)), i_88885), element(get(Q6_88876, NM(209), SITE(129098)), i_88885), Value(f14779(11.0, dt_88871))}; call(G.mix8_3851, undefined, t196393, uint32_t(3)); });
}
// h4 113987
double f14788(double k_88897, Value n3_88894) { 
double s2_88898 = (std::sin(((num(n3_88894) * 12.9898) + (k_88897 * 78.233))) * 43758.5453);
return (s2_88898 - std::floor(s2_88898));
}
// levelAt 115694
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value d_89136 = c[0]; 
return Value((less(d_89136, element(element(G.LEVELS2_3981, 1.0), 0.0), 1) ? 0.0 : (less(d_89136, element(element(G.LEVELS2_3981, 2.0), 0.0), 1) ? 1.0 : (less(d_89136, element(element(G.LEVELS2_3981, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 115699
Value w14846(const Call& c) { Globals& G = *now_; (void)c;     Value d_89137 = c[0]; Value j_89138 = c[1]; 
return (truthy(({ const Value t197029 = G.NEARD_3984; ({ const Value t197030[] = {d_89137}; invoke(t197029, NM(311), SITE(129515), t197030, uint32_t(1)); }); })) ? null : ({ const Value t197028 = Value(function(w14847, "", 0, {j_89138, d_89137}, 2)); call(t197028, undefined, nullptr, uint32_t(0)); }));
}
// function 115816
Value w14860(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_89183 = c.fn->held_()[0]; const Value gl_89177 = c.fn->held_()[1];   
double w_89184 = 96.0; Value c2_89185 = ({ const Value t197196 = global(NM(5), SITE(129649)); ({ const Value t197197[] = {TX(19)}; invoke(t197196, NM(41), SITE(129650), t197197, uint32_t(1)); }); });
(void)({ const double t197198 = (G.FANS_3667 * w_89184); set(c2_89185, NM(29), Value(t197198), SITE(129651)); t197198; });
(void)({ const double t197199 = ((G.FRAMES_3668 * 2.0) * w_89184); set(c2_89185, NM(42), Value(t197199), SITE(129652)); t197199; });
(void)({ Value t197202 = ({ const Value t197200 = c2_89185; ({ const Value t197201[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t197200, NM(43), SITE(129653), t197201, uint32_t(2)); }); }); f4128(t197202, w_89184, Value(function(w14861, "", 1, {}, 2)), who3_89183); });
Value t_89186 = ({ const Value t197203 = gl_89177; ({ const Value t197204[] = {get(c2_89185, NM(29), SITE(129654)), get(c2_89185, NM(42), SITE(129655))}; invoke(t197203, NM(1361), SITE(129656), t197204, uint32_t(2)); }); });
(void)({ const Value t197205 = gl_89177; ({ const Value t197206[] = {t_89186, c2_89185}; invoke(t197205, NM(188), SITE(129657), t197206, uint32_t(2)); }); });
return t_89186;
}
// f3 116192
Value f14910(Value l_89461, Value X_89458, Value z_89459, Value side7_89456, Value d_89460) { 
(void)({ const double t197798 = 0.0; set(l_89461, NM(3043), Value(t197798), SITE(130128)); t197798; });
Value v_89464 = ({ const Value t197799 = l_89461; ({ const Value t197800[] = {X_89458, z_89459, side7_89456}; invoke(t197799, NM(338), SITE(130129), t197800, uint32_t(3)); }); }); Value fan3_89465 = (less(v_89464, Value(9.0), 1) ? get(l_89461, NM(3043), SITE(130130)) : Value(0.0)); double r_89466 = (2.5 + (num(d_89460) * 0.04));
return listed({v_89464, ({ const Value t197801 = l_89461; ({ const Value t197802[] = {Value((num(X_89458) - 3.0)), z_89459, side7_89456}; invoke(t197801, NM(338), SITE(130131), t197802, uint32_t(3)); }); }), ({ const Value t197803 = l_89461; ({ const Value t197804[] = {add(X_89458, Value(3.0)), z_89459, side7_89456}; invoke(t197803, NM(338), SITE(130132), t197804, uint32_t(3)); }); }), ({ const Value t197805 = l_89461; ({ const Value t197806[] = {X_89458, Value((num(z_89459) - r_89466)), side7_89456}; invoke(t197805, NM(338), SITE(130133), t197806, uint32_t(3)); }); }), ({ const Value t197807 = l_89461; ({ const Value t197808[] = {X_89458, add(z_89459, Value(r_89466)), side7_89456}; invoke(t197807, NM(338), SITE(130134), t197808, uint32_t(3)); }); }), fan3_89465});
}
// stopAt 116413
Value f14948(Value s2_89740, Value stops2_89714) { 
return ({ const Value t198616 = stops2_89714; ({ const Value t198617[] = {Value(function(w14949, "", 1, {s2_89740}, 2))}; invoke(t198616, NM(386), SITE(130824), t198617, uint32_t(1)); }); });
}
// function 117350
Value w15116(const Call& c) { (void)c;     Value i_90646 = c[0]; 
return Value(equal(get(i_90646, NM(57), SITE(132154)), TX(83)));
}
// constructor 118145
Value w15204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_91265 = c[0]; 
(void)({ const Value t201479 = ask2_91265; set(self, NM(551), t201479, SITE(133792)); t201479; });
(void)({ const Value t201480 = listed({null, null}); set(self, NM(87), t201480, SITE(133793)); t201480; });
(void)({ const double t201481 = 1.0; set(self, NM(160), Value(t201481), SITE(133794)); t201481; });
(void)({ const double t201482 = 0.0; set(self, NM(1176), Value(t201482), SITE(133795)); t201482; });
(void)({ const double t201483 = 0.0; set(self, NM(153), Value(t201483), SITE(133796)); t201483; });
(void)({ const double t201484 = 14.0; set(self, NM(516), Value(t201484), SITE(133797)); t201484; });
(void)({ const bool t201485 = true; set(self, NM(1316), Value(t201485), SITE(133798)); t201485; });
return self;
}
// nose 121975
Value w15450(const Call& c) { (void)c;   const Value q2_92016 = c.fn->held_()[0];  Value P16_92017 = c[0]; 
(void)({ Value t204503 = get(q2_92016, NM(78), SITE(135074)); f4935(P16_92017, t204503, get(q2_92016, NM(2592), SITE(135075))); });
return undefined;
}
// back 122570
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92119 = c[0]; 
Value d_92120 = ({ const Value t205018[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx2_4044, undefined, t205018, uint32_t(5)); });
(void)({ const Value t205019 = P16_92119; ({ const Value t205020[] = {d_92120, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t205019, NM(208), SITE(135235), t205020, uint32_t(2)); }); });
{ double y_92121 = 90.0;
for (; (y_92121 < 218.0); (void)(y_92121 = (y_92121 + 11.0))) {
{
(void)({ const Value t205022 = P16_92119; ({ const Value t205023[] = {glue({TX(9204), Value(y_92121), TX(9205), Value(y_92121)}), Value(1.0), TX(260), Value(0.3)}; invoke(t205022, NM(210), SITE(135236), t205023, uint32_t(4)); }); });
(void)({ const Value t205024 = P16_92119; ({ const Value t205025[] = {glue({TX(9204), Value((y_92121 - 1.4)), TX(9205), Value((y_92121 - 1.4))}), Value(0.7), TX(281), Value(0.4)}; invoke(t205024, NM(210), SITE(135237), t205025, uint32_t(4)); }); });
}
} }
(void)({ const Value t205026 = P16_92119; ({ const Value t205027[] = {d_92120, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.5), TX(260), Value(0.0)})})}; invoke(t205026, NM(271), SITE(135238), t205027, uint32_t(4)); }); });
(void)({ const Value t205028 = P16_92119; ({ const Value t205029[] = {d_92120, Value(1.4), TX(2598), Value(0.8)}; invoke(t205028, NM(210), SITE(135239), t205029, uint32_t(4)); }); });
(void)({ const Value t205030 = P16_92119; ({ const Value t205031[] = {({ const Value t205032[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx2_4044, undefined, t205032, uint32_t(5)); }), TX(2598)}; invoke(t205030, NM(208), SITE(135240), t205031, uint32_t(2)); }); });
(void)f4947(P16_92119, 74.0, made(SHAPE(2136), {Value(94.0), Value(66.0), TX(661), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t205033[] = {P16_92119, Value(34.0), Value(45.0), TX(2620), Value(92.0), Value(88.0)}; call(G.bump2_7278, undefined, t205033, uint32_t(6)); });
(void)({ const Value t205034[] = {P16_92119, Value(88.0), Value(278.0)}; call(G.tops_4123, undefined, t205034, uint32_t(3)); });
(void)({ const Value t205035 = P16_92119; ({ const Value t205036[] = {TX(379), ({ const Value t205037[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx2_4044, undefined, t205037, uint32_t(5)); })}; invoke(t205035, NM(292), SITE(135241), t205036, uint32_t(2)); }); });
return undefined;
}
// back 122625
Value w15496(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92129 = c[0]; 
(void)({ const Value t205064 = P16_92129; ({ const Value t205065[] = {({ const Value t205066[] = {Value(0.0), Value(236.0), Value(46.0), Value(52.0)}; call(G.ov2_4045, undefined, t205066, uint32_t(4)); }), Value(1.0), TX(2593), Value(0.5)}; invoke(t205064, NM(210), SITE(135249), t205065, uint32_t(4)); }); });
(void)({ const Value t205067 = P16_92129; ({ const Value t205068[] = {({ const Value t205069[] = {Value(0.0), Value(236.0), Value(38.0), Value(44.0)}; call(G.ov2_4045, undefined, t205069, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t205067, NM(208), SITE(135250), t205068, uint32_t(2)); }); });
Value f3_92130 = ({ const Value t205070[] = {listed({Value((-36.0)), Value(262.0), Value(3.0)}), listed({Value(36.0), Value(262.0), Value(3.0)}), listed({Value(56.0), Value(340.0), Value(4.0)}), listed({Value((-56.0)), Value(340.0), Value(4.0)})}; call(G.pp_4043, undefined, t205070, uint32_t(4)); });
(void)({ const Value t205071 = P16_92129; ({ const Value t205072[] = {f3_92130, TX(2620)}; invoke(t205071, NM(208), SITE(135251), t205072, uint32_t(2)); }); });
(void)({ const Value t205073 = P16_92129; ({ const Value t205074[] = {f3_92130, Value(262.0), Value(340.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t205073, NM(271), SITE(135252), t205074, uint32_t(4)); }); });
(void)({ const Value t205075 = P16_92129; ({ const Value t205076[] = {f3_92130, Value(0.8), TX(260), Value(0.7)}; invoke(t205075, NM(210), SITE(135253), t205076, uint32_t(4)); }); });
(void)({ const Value t205077 = P16_92129; ({ const Value t205078[] = {({ const Value t205079[] = {Value((-58.0)), Value(336.0), Value(58.0), Value(344.0), Value(2.0)}; call(G.bx2_4044, undefined, t205079, uint32_t(5)); }), TX(2619)}; invoke(t205077, NM(208), SITE(135254), t205078, uint32_t(2)); }); });
(void)({ const Value t205080 = P16_92129; ({ const Value t205081[] = {TX(9210), Value(6.0), TX(2649), Value(1.0)}; invoke(t205080, NM(574), SITE(135255), t205081, uint32_t(4)); }); });
(void)({ const Value t205082 = P16_92129; ({ const Value t205083[] = {TX(9210), Value(0.8), TX(260), Value(0.5)}; invoke(t205082, NM(574), SITE(135256), t205083, uint32_t(4)); }); });
(void)({ const Value t205084 = P16_92129; ({ const Value t205085[] = {TX(9211), Value(4.0), TX(2649), Value(1.0)}; invoke(t205084, NM(574), SITE(135257), t205085, uint32_t(4)); }); });
Value g_92131 = ({ const Value t205086[] = {listed({Value((-24.0)), Value(150.0), Value(2.0)}), listed({Value(24.0), Value(150.0), Value(2.0)}), listed({Value(40.0), Value(222.0), Value(3.0)}), listed({Value((-40.0)), Value(222.0), Value(3.0)})}; call(G.pp_4043, undefined, t205086, uint32_t(4)); });
(void)({ const Value t205087 = P16_92129; ({ const Value t205088[] = {g_92131, TX(2619)}; invoke(t205087, NM(208), SITE(135258), t205088, uint32_t(2)); }); });
(void)({ const Value t205089 = P16_92129; ({ const Value t205090[] = {g_92131, Value(150.0), Value(222.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t205089, NM(271), SITE(135259), t205090, uint32_t(4)); }); });
(void)({ const Value t205091 = P16_92129; ({ const Value t205092[] = {g_92131, Value(0.8), TX(260), Value(0.7)}; invoke(t205091, NM(210), SITE(135260), t205092, uint32_t(4)); }); });
Value h4_92132 = ({ const Value t205093[] = {listed({Value((-16.0)), Value(92.0), Value(6.0)}), listed({Value(16.0), Value(92.0), Value(6.0)}), listed({Value(22.0), Value(156.0), Value(3.0)}), listed({Value((-22.0)), Value(156.0), Value(3.0)})}; call(G.pp_4043, undefined, t205093, uint32_t(4)); });
(void)({ const Value t205094 = P16_92129; ({ const Value t205095[] = {h4_92132, TX(2620)}; invoke(t205094, NM(208), SITE(135261), t205095, uint32_t(2)); }); });
(void)({ const Value t205096 = P16_92129; ({ const Value t205097[] = {h4_92132, Value(92.0), Value(156.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t205096, NM(271), SITE(135262), t205097, uint32_t(4)); }); });
(void)({ const Value t205098 = P16_92129; ({ const Value t205099[] = {h4_92132, Value(0.8), TX(260), Value(0.7)}; invoke(t205098, NM(210), SITE(135263), t205099, uint32_t(4)); }); });
(void)({ const Value t205100[] = {P16_92129, Value(88.0), Value(110.0), Value(112.0), Value(256.0), Value(7.0), TX(2619)}; call(G.rungs_4088, undefined, t205100, uint32_t(7)); });
(void)f4947(P16_92129, 98.0, made(SHAPE(2138), {TX(661), Value((-40.0)), listed({Value(54.0), Value(96.0), Value(74.0)})}));
return undefined;
}
// at15 126942
Value f15742(Value i_93126, Value shut3_93120, Value a2_93119, Value n3_93121) { 
return (truthy(shut3_93120) ? element(a2_93119, Jmod(num(add(i_93126, n3_93121)), num(n3_93121))) : element(a2_93119, Jmax(0.0, Jmin((num(n3_93121) - 1.0), num(i_93126)))));
}
// rear 128029
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93456 = c[0]; 
(void)({ const Value t214242 = P16_93456; ({ const Value t214243[] = {({ const Value t214244[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_4205, undefined, t214244, uint32_t(4)); }), TX(260)}; invoke(t214242, NM(208), SITE(138388), t214243, uint32_t(2)); }); });
(void)({ const Value t214245 = P16_93456; ({ const Value t214246[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t214245, NM(723), SITE(138389), t214246, uint32_t(3)); }); });
(void)({ const Value t214247 = P16_93456; ({ const Value t214248[] = {({ const Value t214249[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_4205, undefined, t214249, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t214247, NM(1871), SITE(138390), t214248, uint32_t(4)); }); });
(void)({ const Value t214250 = P16_93456; ({ const Value t214251[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t214250, NM(901), SITE(138391), t214251, uint32_t(4)); }); });
(void)({ const Value t214252[] = {P16_93456, ({ const Value t214253[] = {G.E59r_4239}; call(G.half2_4200, undefined, t214253, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_4207, undefined, t214252, uint32_t(6)); });
(void)({ const Value t214254 = P16_93456; ({ const Value t214255[] = {({ const Value t214256[] = {TX(10665)}; call(G.run4_4203, undefined, t214256, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.45)}; invoke(t214254, NM(574), SITE(138392), t214255, uint32_t(4)); }); });
(void)({ const Value t214257[] = {P16_93456, ({ const Value t214258[] = {TX(10666)}; call(G.half2_4200, undefined, t214258, uint32_t(1)); }), ({ const Value t214259[] = {TX(10667)}; call(G.half2_4200, undefined, t214259, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane6_4209, undefined, t214257, uint32_t(5)); });
for (Walk t214260(listed({Value(14.0), Value(28.0), Value(42.0)})); t214260.next();) { Value x_93458 = t214260.now();
(void)({ const Value t214261 = P16_93456; ({ const Value t214262[] = {glue({TX(278), x_93458, TX(10668), Value((num(x_93458) * 1.22)), TX(6794)}), Value(0.7), TX(260), Value(0.35)}; invoke(t214261, NM(574), SITE(138393), t214262, uint32_t(4)); }); });
}
(void)({ const Value t214263 = P16_93456; ({ const Value t214264[] = {({ const Value t214265[] = {TX(10669)}; call(G.half2_4200, undefined, t214265, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.6), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t214263, NM(271), SITE(138394), t214264, uint32_t(4)); }); });
(void)({ const Value t214266 = P16_93456; ({ const Value t214267[] = {({ const Value t214268[] = {TX(10670)}; call(G.run4_4203, undefined, t214268, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t214266, NM(574), SITE(138395), t214267, uint32_t(4)); }); });
(void)({ const Value t214269 = P16_93456; ({ const Value t214270[] = {({ const Value t214271[] = {TX(10671)}; call(G.arch2_4201, undefined, t214271, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.75)}; invoke(t214269, NM(210), SITE(138396), t214270, uint32_t(4)); }); });
(void)({ const Value t214272 = P16_93456; ({ const Value t214273[] = {({ const Value t214274[] = {TX(10672)}; call(G.half2_4200, undefined, t214274, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(1.0), TX(260), Value(0.8)})})}; invoke(t214272, NM(271), SITE(138397), t214273, uint32_t(4)); }); });
Value w_93457 = ({ const Value t214275[] = {TX(10673)}; call(G.half2_4200, undefined, t214275, uint32_t(1)); });
(void)({ const Value t214276 = P16_93456; ({ const Value t214277[] = {w_93457}; invoke(t214276, NM(208), SITE(138398), t214277, uint32_t(1)); }); });
(void)({ const Value t214278 = P16_93456; ({ const Value t214279[] = {w_93457, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.45), TX(1867), Value(0.15)}), listed({Value(0.72), TX(307), Value(0.1)}), listed({Value(0.86), TX(307), Value(0.6)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t214278, NM(271), SITE(138399), t214279, uint32_t(4)); }); });
(void)({ const Value t214280 = P16_93456; ({ const Value t214281[] = {w_93457, Value(0.4), TX(2593), Value(0.6)}; invoke(t214280, NM(210), SITE(138400), t214281, uint32_t(4)); }); });
(void)({ const Value t214282 = P16_93456; ({ const Value t214283[] = {({ const Value t214284[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_4205, undefined, t214284, uint32_t(5)); }), TX(260)}; invoke(t214282, NM(208), SITE(138401), t214283, uint32_t(2)); }); });
(void)({ const Value t214285 = P16_93456; ({ const Value t214286[] = {TX(379), ({ const Value t214287[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_4205, undefined, t214287, uint32_t(5)); }), TX(9022)}; invoke(t214285, NM(292), SITE(138402), t214286, uint32_t(3)); }); });
(void)({ const Value t214288 = P16_93456; ({ const Value t214289[] = {({ const Value t214290[] = {TX(10674)}; call(G.half2_4200, undefined, t214290, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t214288, NM(271), SITE(138403), t214289, uint32_t(4)); }); });
(void)({ const Value t214291 = P16_93456; ({ const Value t214292[] = {TX(47), ({ const Value t214293[] = {TX(10675)}; call(G.shut_4202, undefined, t214293, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214291, NM(292), SITE(138404), t214292, uint32_t(3)); }); });
(void)({ const Value t214294 = P16_93456; ({ const Value t214295[] = {TX(1954), ({ const Value t214296[] = {TX(10676)}; call(G.shut_4202, undefined, t214296, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t214294, NM(292), SITE(138405), t214295, uint32_t(3)); }); });
(void)({ const Value t214297[] = {P16_93456, ({ const Value t214298[] = {TX(10676)}; call(G.shut_4202, undefined, t214298, uint32_t(1)); })}; call(G.redTurn_4222, undefined, t214297, uint32_t(2)); });
(void)({ const Value t214299 = P16_93456; ({ const Value t214300[] = {TX(2612), ({ const Value t214301[] = {TX(10677)}; call(G.shut_4202, undefined, t214301, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t214299, NM(292), SITE(138406), t214300, uint32_t(3)); }); });
for (Walk t214302(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t214302.next();) { Value y_93459 = t214302.now();
{
(void)({ const Value t214303 = P16_93456; ({ const Value t214304[] = {({ const Value t214305[] = {glue({TX(10678), y_93459, TX(10679), add(y_93459, Value(1.4)), TX(9411), Value((81.2 - ((num(y_93459) - 60.0) * 0.09))), TX(1), add(y_93459, Value(1.4)), TX(9411), Value((81.3 - ((num(y_93459) - 60.0) * 0.09))), TX(1), y_93459, TX(350)})}; call(G.shut_4202, undefined, t214305, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214303, NM(135), SITE(138407), t214304, uint32_t(2)); }); });
(void)({ const Value t214306 = P16_93456; ({ const Value t214307[] = {({ const Value t214308[] = {glue({TX(10678), y_93459, TX(10679), add(y_93459, Value(1.4)), TX(9411), Value((81.2 - ((num(y_93459) - 60.0) * 0.09))), TX(1), add(y_93459, Value(1.4)), TX(9411), Value((81.3 - ((num(y_93459) - 60.0) * 0.09))), TX(1), y_93459, TX(350)})}; call(G.shut_4202, undefined, t214308, uint32_t(1)); }), y_93459, add(y_93459, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t214306, NM(1871), SITE(138408), t214307, uint32_t(4)); }); });
}
}
(void)({ const Value t214309 = P16_93456; ({ const Value t214310[] = {({ const Value t214311[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4205, undefined, t214311, uint32_t(4)); }), TX(260)}; invoke(t214309, NM(135), SITE(138409), t214310, uint32_t(2)); }); });
(void)({ const Value t214312 = P16_93456; ({ const Value t214313[] = {({ const Value t214314[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_4205, undefined, t214314, uint32_t(4)); }), TX(260)}; invoke(t214312, NM(135), SITE(138410), t214313, uint32_t(2)); }); });
(void)({ const Value t214315 = P16_93456; ({ const Value t214316[] = {({ const Value t214317[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_4205, undefined, t214317, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(1867)})})}; invoke(t214315, NM(271), SITE(138411), t214316, uint32_t(4)); }); });
(void)({ const Value t214318 = P16_93456; ({ const Value t214319[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t214318, NM(635), SITE(138412), t214319, uint32_t(4)); }); });
(void)({ const Value t214320 = P16_93456; ({ const Value t214321[] = {({ const Value t214322[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov3_4204, undefined, t214322, uint32_t(3)); }), TX(260), Value(0.85)}; invoke(t214320, NM(208), SITE(138413), t214321, uint32_t(3)); }); });
(void)({ const Value t214323 = P16_93456; ({ const Value t214324[] = {({ const Value t214325[] = {TX(10680)}; call(G.half2_4200, undefined, t214325, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(0.6), TX(307), Value(0.02)}), listed({Value(0.85), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t214323, NM(271), SITE(138414), t214324, uint32_t(4)); }); });
(void)({ const Value t214326 = P16_93456; ({ const Value t214327[] = {({ const Value t214328[] = {TX(10681)}; call(G.arch2_4201, undefined, t214328, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.85)}; invoke(t214326, NM(210), SITE(138415), t214327, uint32_t(4)); }); });
for (Walk t214329(listed({Value(55.4), Value(52.0), Value(48.6)})); t214329.next();) { Value y_93460 = t214329.now();
(void)({ const Value t214330 = P16_93456; ({ const Value t214331[] = {({ const Value t214332[] = {glue({TX(9631), y_93460, TX(10682), y_93460, TX(10683), Value((num(y_93460) - 1.0))})}; call(G.arch2_4201, undefined, t214332, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t214330, NM(210), SITE(138416), t214331, uint32_t(4)); }); });
}
(void)({ const Value t214333 = P16_93456; ({ const Value t214334[] = {({ const Value t214335[] = {TX(10684)}; call(G.arch2_4201, undefined, t214335, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.25)}; invoke(t214333, NM(210), SITE(138417), t214334, uint32_t(4)); }); });
(void)({ const Value t214336 = P16_93456; ({ const Value t214337[] = {({ const Value t214338[] = {TX(10685)}; call(G.arch2_4201, undefined, t214338, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t214336, NM(210), SITE(138418), t214337, uint32_t(4)); }); });
(void)({ const Value t214339 = P16_93456; ({ const Value t214340[] = {({ const Value t214341[] = {TX(10686)}; call(G.half2_4200, undefined, t214341, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.18)})})}; invoke(t214339, NM(271), SITE(138419), t214340, uint32_t(4)); }); });
(void)({ const Value t214342 = P16_93456; ({ const Value t214343[] = {({ const Value t214344[] = {TX(10687)}; call(G.run4_4203, undefined, t214344, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t214342, NM(574), SITE(138420), t214343, uint32_t(4)); }); });
return undefined;
}
// front 128357
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93499 = c[0]; 
(void)({ const Value t214966 = P16_93499; ({ const Value t214967[] = {({ const Value t214968[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_4205, undefined, t214968, uint32_t(4)); }), TX(260)}; invoke(t214966, NM(208), SITE(138626), t214967, uint32_t(2)); }); });
(void)({ const Value t214969 = P16_93499; ({ const Value t214970[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214969, NM(723), SITE(138627), t214970, uint32_t(3)); }); });
Value b_93500 = ({ const Value t214971[] = {TX(10820)}; call(G.half2_4200, undefined, t214971, uint32_t(1)); });
(void)({ const Value t214972[] = {P16_93499, b_93500, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4207, undefined, t214972, uint32_t(6)); });
(void)({ const Value t214973 = P16_93499; ({ const Value t214974[] = {({ const Value t214975[] = {TX(10821)}; call(G.half2_4200, undefined, t214975, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.25), TX(307), Value(0.08)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t214973, NM(271), SITE(138628), t214974, uint32_t(4)); }); });
(void)({ const Value t214976 = P16_93499; ({ const Value t214977[] = {({ const Value t214978[] = {TX(10822)}; call(G.arch2_4201, undefined, t214978, uint32_t(1)); }), Value(0.7), TX(380), Value(0.55)}; invoke(t214976, NM(210), SITE(138629), t214977, uint32_t(4)); }); });
(void)({ const Value t214979[] = {P16_93499, ({ const Value t214980[] = {TX(10823)}; call(G.half2_4200, undefined, t214980, uint32_t(1)); }), ({ const Value t214981[] = {TX(10824)}; call(G.half2_4200, undefined, t214981, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane6_4209, undefined, t214979, uint32_t(5)); });
(void)({ const Value t214982 = P16_93499; ({ const Value t214983[] = {({ const Value t214984[] = {TX(10825)}; call(G.run4_4203, undefined, t214984, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t214982, NM(210), SITE(138630), t214983, uint32_t(4)); }); });
(void)({ const Value t214985 = P16_93499; ({ const Value t214986[] = {({ const Value t214987[] = {TX(10826)}; call(G.run4_4203, undefined, t214987, uint32_t(1)); }), Value(0.9), TX(260), Value(0.9)}; invoke(t214985, NM(210), SITE(138631), t214986, uint32_t(4)); }); });
(void)({ const Value t214988 = P16_93499; ({ const Value t214989[] = {({ const Value t214990[] = {TX(10827)}; call(G.half2_4200, undefined, t214990, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(307), Value(0.12)}), listed({Value(0.5), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.46)})})}; invoke(t214988, NM(271), SITE(138632), t214989, uint32_t(4)); }); });
(void)({ const Value t214991 = P16_93499; ({ const Value t214992[] = {({ const Value t214993[] = {TX(10828)}; call(G.arch2_4201, undefined, t214993, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t214991, NM(210), SITE(138633), t214992, uint32_t(4)); }); });
(void)({ const Value t214994 = P16_93499; ({ const Value t214995[] = {({ const Value t214996[] = {TX(10829)}; call(G.run4_4203, undefined, t214996, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t214994, NM(574), SITE(138634), t214995, uint32_t(4)); }); });
(void)({ const Value t214997 = P16_93499; ({ const Value t214998[] = {({ const Value t214999[] = {TX(10830)}; call(G.arch2_4201, undefined, t214999, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t214997, NM(210), SITE(138635), t214998, uint32_t(4)); }); });
(void)({ const Value t215000 = P16_93499; ({ const Value t215001[] = {({ const Value t215002[] = {TX(10831)}; call(G.shut_4202, undefined, t215002, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t215000, NM(1871), SITE(138636), t215001, uint32_t(4)); }); });
(void)({ const Value t215003 = P16_93499; ({ const Value t215004[] = {({ const Value t215005[] = {TX(10832)}; call(G.half2_4200, undefined, t215005, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.06)})})}; invoke(t215003, NM(271), SITE(138637), t215004, uint32_t(4)); }); });
(void)({ const Value t215006 = P16_93499; ({ const Value t215007[] = {({ const Value t215008[] = {TX(10832)}; call(G.half2_4200, undefined, t215008, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.45)}; invoke(t215006, NM(210), SITE(138638), t215007, uint32_t(4)); }); });
(void)({ const Value t215009 = P16_93499; ({ const Value t215010[] = {({ const Value t215011[] = {TX(10833)}; call(G.half2_4200, undefined, t215011, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t215009, NM(271), SITE(138639), t215010, uint32_t(4)); }); });
(void)({ const Value t215012 = P16_93499; ({ const Value t215013[] = {({ const Value t215014[] = {TX(10834)}; call(G.half2_4200, undefined, t215014, uint32_t(1)); }), TX(260)}; invoke(t215012, NM(208), SITE(138640), t215013, uint32_t(2)); }); });
{ double y_93502 = 50.6;
for (; (y_93502 < 64.0); (void)(y_93502 = (y_93502 + 2.3))) {
(void)({ const Value t215016 = P16_93499; ({ const Value t215017[] = {glue({TX(278), ({ const Value t215018[] = {Value(((-45.6) + ((y_93502 - 50.0) * 0.2)))}; call(G.R_4196, undefined, t215018, uint32_t(1)); }), TX(1), ({ const Value t215019[] = {Value(y_93502)}; call(G.R_4196, undefined, t215019, uint32_t(1)); }), TX(9447), ({ const Value t215020[] = {Value((45.6 - ((y_93502 - 50.0) * 0.2)))}; call(G.R_4196, undefined, t215020, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t215016, NM(210), SITE(138641), t215017, uint32_t(4)); }); });
} }
{ double x_93503 = 5.6;
for (; (x_93503 < 44.0); (void)(x_93503 = (x_93503 + 5.6))) {
(void)({ const Value t215022 = P16_93499; ({ const Value t215023[] = {glue({TX(278), ({ const Value t215024[] = {Value(x_93503)}; call(G.R_4196, undefined, t215024, uint32_t(1)); }), TX(10835), ({ const Value t215025[] = {Value((x_93503 * 0.97))}; call(G.R_4196, undefined, t215025, uint32_t(1)); }), TX(10836)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t215022, NM(574), SITE(138642), t215023, uint32_t(4)); }); });
} }
(void)({ const Value t215026 = P16_93499; ({ const Value t215027[] = {({ const Value t215028[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov3_4204, undefined, t215028, uint32_t(3)); }), TX(307), Value(0.3)}; invoke(t215026, NM(135), SITE(138643), t215027, uint32_t(3)); }); });
(void)({ const Value t215029 = P16_93499; ({ const Value t215030[] = {({ const Value t215031[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov3_4204, undefined, t215031, uint32_t(3)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t215029, NM(574), SITE(138644), t215030, uint32_t(4)); }); });
(void)({ const Value t215032 = P16_93499; ({ const Value t215033[] = {({ const Value t215034[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4204, undefined, t215034, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t215032, NM(1871), SITE(138645), t215033, uint32_t(4)); }); });
(void)({ const Value t215035 = P16_93499; ({ const Value t215036[] = {({ const Value t215037[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4204, undefined, t215037, uint32_t(3)); }), Value(0.35), TX(260), Value(0.5)}; invoke(t215035, NM(574), SITE(138646), t215036, uint32_t(4)); }); });
(void)({ const Value t215038 = P16_93499; ({ const Value t215039[] = {TX(230), ({ const Value t215040[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4204, undefined, t215040, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t215038, NM(292), SITE(138647), t215039, uint32_t(3)); }); });
(void)({ const Value t215041 = P16_93499; ({ const Value t215042[] = {({ const Value t215043[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4204, undefined, t215043, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(260), Value(0.26)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t215041, NM(1871), SITE(138648), t215042, uint32_t(4)); }); });
for (Walk t215044(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t215044.next();) { Value x_93504 = t215044.now();
(void)({ const Value t215045 = P16_93499; ({ const Value t215046[] = {glue({TX(278), x_93504, TX(1), ({ const Value t215047[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_93504) - 60.0), 2.0)))))}; call(G.R_4196, undefined, t215047, uint32_t(1)); }), TX(9784), ({ const Value t215048[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_93504) - 60.0), 2.0)))))}; call(G.R_4196, undefined, t215048, uint32_t(1)); })}), Value(0.22), TX(2598), Value(0.4)}; invoke(t215045, NM(574), SITE(138649), t215046, uint32_t(4)); }); });
}
(void)({ const Value t215049 = P16_93499; ({ const Value t215050[] = {({ const Value t215051[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_4205, undefined, t215051, uint32_t(5)); }), TX(260), Value(0.85)}; invoke(t215049, NM(135), SITE(138650), t215050, uint32_t(3)); }); });
(void)({ const Value t215052 = P16_93499; ({ const Value t215053[] = {TX(1954), ({ const Value t215054[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_4205, undefined, t215054, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t215052, NM(292), SITE(138651), t215053, uint32_t(3)); }); });
Value u_93501 = ({ const Value t215055[] = {TX(10817)}; call(G.half2_4200, undefined, t215055, uint32_t(1)); });
(void)({ const Value t215056 = P16_93499; ({ const Value t215057[] = {u_93501, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(260)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215056, NM(271), SITE(138652), t215057, uint32_t(4)); }); });
(void)({ const Value t215058 = P16_93499; ({ const Value t215059[] = {u_93501, Value(0.4), TX(260), Value(0.7)}; invoke(t215058, NM(210), SITE(138653), t215059, uint32_t(4)); }); });
(void)({ const Value t215060 = P16_93499; ({ const Value t215061[] = {({ const Value t215062[] = {TX(10818)}; call(G.arch2_4201, undefined, t215062, uint32_t(1)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215060, NM(210), SITE(138654), t215061, uint32_t(4)); }); });
(void)({ const Value t215063 = P16_93499; ({ const Value t215064[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t215063, NM(635), SITE(138655), t215064, uint32_t(4)); }); });
(void)({ const Value t215065 = P16_93499; ({ const Value t215066[] = {({ const Value t215067[] = {TX(10837)}; call(G.run4_4203, undefined, t215067, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.65)}; invoke(t215065, NM(574), SITE(138656), t215066, uint32_t(4)); }); });
return undefined;
}
// ell 129334
Value w15855(const Call& c) { (void)c;     Value x_93697 = c[0]; Value y_93698 = c[1]; Value a2_93699 = c[2]; Value t216807 = c[3]; if (t216807.undef()) t216807 = a2_93699; Value b_93700 = t216807; 
return glue({TX(278), Value((num(x_93697) - num(a2_93699))), TX(1), y_93698, TX(9028), a2_93699, TX(1), b_93700, TX(2682), Value((2.0 * num(a2_93699))), TX(9029), a2_93699, TX(1), b_93700, TX(2682), Value(((-2.0) * num(a2_93699))), TX(6790)});
}
// front 134369
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95034 = c[0]; 
(void)({ const Value t225361 = P16_95034; ({ const Value t225362[] = {({ const Value t225363[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4205, undefined, t225363, uint32_t(4)); }), TX(260)}; invoke(t225361, NM(208), SITE(142609), t225362, uint32_t(2)); }); });
(void)({ const Value t225364 = P16_95034; ({ const Value t225365[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t225364, NM(723), SITE(142610), t225365, uint32_t(3)); }); });
(void)({ const Value t225366[] = {P16_95034, ({ const Value t225367[] = {G.E45f_4343}; call(G.half2_4200, undefined, t225367, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4207, undefined, t225366, uint32_t(6)); });
Value T5_95035 = ({ const Value t225368[] = {TX(12874)}; call(G.half2_4200, undefined, t225368, uint32_t(1)); });
(void)({ const Value t225369 = P16_95034; ({ const Value t225370[] = {T5_95035, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225369, NM(208), SITE(142611), t225370, uint32_t(2)); }); });
(void)({ const Value t225371 = P16_95034; ({ const Value t225372[] = {T5_95035, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t225371, NM(271), SITE(142612), t225372, uint32_t(4)); }); });
(void)({ const Value t225373[] = {P16_95034, ({ const Value t225374[] = {TX(12875)}; call(G.half2_4200, undefined, t225374, uint32_t(1)); }), ({ const Value t225375[] = {TX(12876)}; call(G.half2_4200, undefined, t225375, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane6_4209, undefined, t225373, uint32_t(5)); });
(void)({ const Value t225376 = P16_95034; ({ const Value t225377[] = {({ const Value t225378[] = {TX(12877)}; call(G.run4_4203, undefined, t225378, uint32_t(1)); }), Value(1.1), TX(260), Value(0.95)}; invoke(t225376, NM(210), SITE(142613), t225377, uint32_t(4)); }); });
(void)({ const Value t225379 = P16_95034; ({ const Value t225380[] = {({ const Value t225381[] = {TX(12878)}; call(G.half2_4200, undefined, t225381, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(307), Value(0.34)}), listed({Value(0.5), TX(307), Value(0.2)}), listed({Value(1.0), TX(373), Value(0.06)})})}; invoke(t225379, NM(271), SITE(142614), t225380, uint32_t(4)); }); });
(void)({ const Value t225382 = P16_95034; ({ const Value t225383[] = {({ const Value t225384[] = {TX(12879)}; call(G.run4_4203, undefined, t225384, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t225382, NM(210), SITE(142615), t225383, uint32_t(4)); }); });
Value O2_95036 = ({ const Value t225385[] = {TX(12880)}; call(G.shut_4202, undefined, t225385, uint32_t(1)); });
(void)({ const Value t225386 = P16_95034; ({ const Value t225387[] = {O2_95036, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225386, NM(135), SITE(142616), t225387, uint32_t(2)); }); });
for (Walk t225388(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t225388.next();) { Value y_95040 = t225388.now();
(void)({ const Value t225389 = P16_95034; ({ const Value t225390[] = {glue({TX(9176), y_95040, TX(9447), Value(Jround((40.0 + ((num(y_95040) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t225389, NM(574), SITE(142617), t225390, uint32_t(4)); }); });
}
(void)({ const Value t225391 = P16_95034; ({ const Value t225392[] = {O2_95036, Value(0.5), TX(2593), Value(0.8)}; invoke(t225391, NM(574), SITE(142618), t225392, uint32_t(4)); }); });
(void)({ const Value t225393 = P16_95034; ({ const Value t225394[] = {({ const Value t225395[] = {TX(12881)}; call(G.shut_4202, undefined, t225395, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.36)})})}; invoke(t225393, NM(1871), SITE(142619), t225394, uint32_t(4)); }); });
Value L3_95037 = ({ const Value t225396[] = {TX(12882)}; call(G.shut_4202, undefined, t225396, uint32_t(1)); });
(void)({ const Value t225397 = P16_95034; ({ const Value t225398[] = {L3_95037, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t225397, NM(135), SITE(142620), t225398, uint32_t(2)); }); });
(void)({ const Value t225399 = P16_95034; ({ const Value t225400[] = {({ const Value t225401[] = {TX(12883)}; call(G.shut_4202, undefined, t225401, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t225399, NM(1871), SITE(142621), t225400, uint32_t(4)); }); });
(void)({ const Value t225402 = P16_95034; ({ const Value t225403[] = {({ const Value t225404[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov3_4204, undefined, t225404, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225402, NM(135), SITE(142622), t225403, uint32_t(2)); }); });
(void)({ const Value t225405 = P16_95034; ({ const Value t225406[] = {TX(230), ({ const Value t225407[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov3_4204, undefined, t225407, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t225405, NM(292), SITE(142623), t225406, uint32_t(3)); }); });
(void)({ const Value t225408 = P16_95034; ({ const Value t225409[] = {({ const Value t225410[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov3_4204, undefined, t225410, uint32_t(3)); }), Value(0.5), TX(380), Value(0.9)}; invoke(t225408, NM(574), SITE(142624), t225409, uint32_t(4)); }); });
(void)({ const Value t225411 = P16_95034; ({ const Value t225412[] = {({ const Value t225413[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov3_4204, undefined, t225413, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t225411, NM(135), SITE(142625), t225412, uint32_t(2)); }); });
(void)({ const Value t225414 = P16_95034; ({ const Value t225415[] = {TX(452), ({ const Value t225416[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov3_4204, undefined, t225416, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t225414, NM(292), SITE(142626), t225415, uint32_t(3)); }); });
(void)({ const Value t225417 = P16_95034; ({ const Value t225418[] = {({ const Value t225419[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov3_4204, undefined, t225419, uint32_t(3)); }), Value(0.5), TX(380), Value(0.9)}; invoke(t225417, NM(574), SITE(142627), t225418, uint32_t(4)); }); });
(void)({ const Value t225420 = P16_95034; ({ const Value t225421[] = {TX(1954), ({ const Value t225422[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov3_4204, undefined, t225422, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t225420, NM(292), SITE(142628), t225421, uint32_t(3)); }); });
(void)({ const Value t225423 = P16_95034; ({ const Value t225424[] = {L3_95037, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t225423, NM(1871), SITE(142629), t225424, uint32_t(4)); }); });
(void)({ const Value t225425 = P16_95034; ({ const Value t225426[] = {L3_95037, Value(0.55), TX(2593), Value(0.8)}; invoke(t225425, NM(574), SITE(142630), t225426, uint32_t(4)); }); });
Value e_95038 = ({ const Value t225427[] = {TX(12884)}; call(G.shut_4202, undefined, t225427, uint32_t(1)); });
(void)({ const Value t225428 = P16_95034; ({ const Value t225429[] = {e_95038, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t225428, NM(135), SITE(142631), t225429, uint32_t(2)); }); });
(void)({ const Value t225430 = P16_95034; ({ const Value t225431[] = {TX(9024), ({ const Value t225432[] = {TX(12885)}; call(G.shut_4202, undefined, t225432, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t225430, NM(292), SITE(142632), t225431, uint32_t(3)); }); });
(void)({ const Value t225433 = P16_95034; ({ const Value t225434[] = {e_95038, Value(0.4), TX(2593), Value(0.7)}; invoke(t225433, NM(574), SITE(142633), t225434, uint32_t(4)); }); });
(void)({ const Value t225435 = P16_95034; ({ const Value t225436[] = {({ const Value t225437[] = {TX(12886)}; call(G.shut_4202, undefined, t225437, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225435, NM(135), SITE(142634), t225436, uint32_t(2)); }); });
for (Walk t225438(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t225438.next();) { Value x_95041 = t225438.now();
(void)({ const Value t225439 = P16_95034; ({ const Value t225440[] = {glue({TX(278), x_95041, TX(12887)}), Value(0.7), TX(404), Value(0.9)}; invoke(t225439, NM(574), SITE(142635), t225440, uint32_t(4)); }); });
}
for (Walk t225441(listed({Value(33.0), Value(37.4)})); t225441.next();) { Value y_95042 = t225441.now();
(void)({ const Value t225442 = P16_95034; ({ const Value t225443[] = {glue({TX(12888), y_95042, TX(12889)}), Value(0.6), TX(404), Value(0.8)}; invoke(t225442, NM(574), SITE(142636), t225443, uint32_t(4)); }); });
}
Value G17_95039 = ({ const Value t225444[] = {TX(12890)}; call(G.half2_4200, undefined, t225444, uint32_t(1)); });
(void)({ const Value t225445 = P16_95034; ({ const Value t225446[] = {G17_95039, TX(260)}; invoke(t225445, NM(208), SITE(142637), t225446, uint32_t(2)); }); });
for (Walk t225447(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t225447.next();) { Value x_95043 = t225447.now();
{
(void)({ const Value t225448 = P16_95034; ({ const Value t225449[] = {glue({TX(278), x_95043, TX(12891)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225448, NM(210), SITE(142638), t225449, uint32_t(4)); }); });
if (truthy(x_95043)) {
(void)({ const Value t225450 = P16_95034; ({ const Value t225451[] = {glue({TX(278), Value((-num(x_95043))), TX(12891)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225450, NM(210), SITE(142639), t225451, uint32_t(4)); }); });
}
}
}
for (Walk t225452(listed({Value(27.4), Value(31.8), Value(36.2)})); t225452.next();) { Value y_95044 = t225452.now();
(void)({ const Value t225453 = P16_95034; ({ const Value t225454[] = {glue({TX(11793), y_95044, TX(12892)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t225453, NM(210), SITE(142640), t225454, uint32_t(4)); }); });
}
(void)({ const Value t225455 = P16_95034; ({ const Value t225456[] = {({ const Value t225457[] = {TX(12890)}; call(G.half2_4200, undefined, t225457, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.8)}; invoke(t225455, NM(210), SITE(142641), t225456, uint32_t(4)); }); });
(void)({ const Value t225458 = P16_95034; ({ const Value t225459[] = {({ const Value t225460[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov3_4204, undefined, t225460, uint32_t(3)); }), TX(260)}; invoke(t225458, NM(135), SITE(142642), t225459, uint32_t(2)); }); });
(void)({ const Value t225461 = P16_95034; ({ const Value t225462[] = {({ const Value t225463[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4204, undefined, t225463, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t225461, NM(135), SITE(142643), t225462, uint32_t(2)); }); });
(void)({ const Value t225464 = P16_95034; ({ const Value t225465[] = {({ const Value t225466[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov3_4204, undefined, t225466, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t225464, NM(1871), SITE(142644), t225465, uint32_t(4)); }); });
(void)({ const Value t225467 = P16_95034; ({ const Value t225468[] = {({ const Value t225469[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov3_4204, undefined, t225469, uint32_t(3)); }), Value(0.4), TX(380), Value(0.7)}; invoke(t225467, NM(574), SITE(142645), t225468, uint32_t(4)); }); });
(void)({ const Value t225470 = P16_95034; ({ const Value t225471[] = {({ const Value t225472[] = {TX(12893)}; call(G.half2_4200, undefined, t225472, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.16)})})}; invoke(t225470, NM(271), SITE(142646), t225471, uint32_t(4)); }); });
(void)({ const Value t225473 = P16_95034; ({ const Value t225474[] = {({ const Value t225475[] = {TX(12894)}; call(G.arch2_4201, undefined, t225475, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t225473, NM(210), SITE(142647), t225474, uint32_t(4)); }); });
(void)({ const Value t225476 = P16_95034; ({ const Value t225477[] = {({ const Value t225478[] = {TX(12895)}; call(G.half2_4200, undefined, t225478, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t225476, NM(208), SITE(142648), t225477, uint32_t(3)); }); });
(void)({ const Value t225479 = P16_95034; ({ const Value t225480[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t225479, NM(635), SITE(142649), t225480, uint32_t(4)); }); });
(void)({ const Value t225481 = P16_95034; ({ const Value t225482[] = {({ const Value t225483[] = {TX(12896)}; call(G.run4_4203, undefined, t225483, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t225481, NM(574), SITE(142650), t225482, uint32_t(4)); }); });
return undefined;
}
// draw 134985
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95140 = c[0]; 
(void)({ const Value t226633[] = {P16_95140, Value(3.8), Value(25.0)}; call(G.stalks_4214, undefined, t226633, uint32_t(3)); });
Value c2_95141 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t226634(listed({Value((-1.0)), Value(1.0)})); t226634.next();) { Value k_95143 = t226634.now();
{
(void)({ const Value t226635[] = {P16_95140, listed({listed({Value((num(k_95143) * 6.0)), Value(2.6)}), listed({Value((num(k_95143) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_95141}; call(G.spoke2_4212, undefined, t226635, uint32_t(5)); });
(void)({ const Value t226636[] = {P16_95140, listed({listed({Value((num(k_95143) * 6.0)), Value((-5.0))}), listed({Value((num(k_95143) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_95141}; call(G.spoke2_4212, undefined, t226636, uint32_t(5)); });
}
}
(void)({ const Value t226637[] = {P16_95140, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4211, undefined, t226637, uint32_t(4)); });
Value h4_95142 = ({ const Value t226638[] = {TX(13124)}; call(G.half2_4200, undefined, t226638, uint32_t(1)); });
(void)({ const Value t226639 = P16_95140; ({ const Value t226640[] = {h4_95142, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226639, NM(271), SITE(143042), t226640, uint32_t(4)); }); });
(void)({ const Value t226641 = P16_95140; ({ const Value t226642[] = {h4_95142, Value(0.45), TX(260), Value(0.8)}; invoke(t226641, NM(210), SITE(143043), t226642, uint32_t(4)); }); });
(void)({ const Value t226643 = P16_95140; ({ const Value t226644[] = {({ const Value t226645[] = {TX(13125)}; call(G.arch2_4201, undefined, t226645, uint32_t(1)); }), Value(0.3), TX(260), Value(0.55)}; invoke(t226643, NM(210), SITE(143044), t226644, uint32_t(4)); }); });
return undefined;
}
// swell 136187
Value w16134(const Call& c) { (void)c;     Value P16_95446 = c[0]; Value x02_95447 = c[1]; Value x12_95448 = c[2]; Value y02_95449 = c[3]; Value y12_95450 = c[4]; Value h4_95451 = c[5]; Value t228868 = c[6]; if (t228868.undef()) t228868 = Value(8.0); Value s2_95452 = t228868; Value t228869 = c[7]; if (t228869.undef()) t228869 = Value(object()); Value o_95453 = t228869; 
(void)({ Value t228871; t228871 = ({ const Value t228872 = get(get(P16_95446, NM(150), SITE(143827)), NM(414), SITE(143828)); if (t228872.none()) goto L228870; ({ const Value t228873[] = {({ Obj* t228874 = object(7); t228874->put(NM(260), x02_95447); t228874->put(NM(261), x12_95448); t228874->put(NM(262), y02_95449); t228874->put(NM(263), y12_95450); t228874->put(NM(209), h4_95451); t228874->put(NM(78), s2_95452); copyInto(t228874, o_95453); Value{t228874}; })}; invoke(t228872, NM(2), SITE(143829), t228873, uint32_t(1)); }); }); L228870: t228871; });
return undefined;
}
// draw 136311
Value w16158(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95592 = c[0]; Value L3_95593 = c[1]; Value X_95594 = c[2]; 
const Value t229152 = listOf(({ const Value t229151[] = {P16_95592, L3_95593, X_95594, made(SHAPE(2155), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4374, undefined, t229151, uint32_t(4)); })); Value x_95595 = element(t229152, 0.0); Value y_95596 = element(t229152, 1.0);
(void)({ const Value t229153[] = {P16_95592, ({ const Value t229154[] = {Value((num(x_95595) * 0.44)), Value(0.0), Value((num(x_95595) * 0.3)), Value((num(y_95596) - 4.0)), Value(4.0)}; call(G.between4_4385, undefined, t229154, uint32_t(5)); }), Value(0.0), y_95596, Value(0.1)}; call(G.raise_4377, undefined, t229153, uint32_t(5)); });
(void)({ const Value t229155[] = {P16_95592, ({ const Value t229156[] = {Value((num(x_95595) * 0.44)), Value(0.0), Value((num(x_95595) * 0.3)), Value((num(y_95596) - 4.0)), Value(4.0)}; call(G.two7_4383, undefined, t229156, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4376, undefined, t229155, uint32_t(4)); });
(void)({ const Value t229157[] = {P16_95592, Value((num(x_95595) * 0.6)), Value((num(x_95595) * 0.52)), Value((num(y_95596) * 0.26)), Value((num(y_95596) * 0.92)), Value((-2.4)), Value((num(x_95595) * 0.24)), made(SHAPE(2156), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4372, undefined, t229157, uint32_t(8)); });
(void)({ const Value t229158[] = {P16_95592, Value((num(x_95595) * 1.16)), Value((num(x_95595) * 1.2)), Value(0.0), add(L3_95593, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229158, uint32_t(8)); });
(void)({ const Value t229159[] = {P16_95592, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2157), {Value(0.3)})}; call(G.hole3_4378, undefined, t229159, uint32_t(3)); });
return undefined;
}
// draw 136360
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95622 = c[0]; Value L3_95623 = c[1]; Value X_95624 = c[2]; 
const Value t229206 = listOf(({ const Value t229205[] = {P16_95622, L3_95623, X_95624, made(SHAPE(2155), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4374, undefined, t229205, uint32_t(4)); })); Value x_95625 = element(t229206, 0.0); Value y_95626 = element(t229206, 1.0);
(void)({ const Value t229207[] = {P16_95622, ({ const Value t229208[] = {Value((num(x_95625) * 0.84)), Value(0.0), Value((num(x_95625) * 0.52)), Value((num(y_95626) - 4.0))}; call(G.between4_4385, undefined, t229208, uint32_t(4)); }), Value(0.0), y_95626, Value(0.08)}; call(G.raise_4377, undefined, t229207, uint32_t(5)); });
(void)({ const Value t229209[] = {P16_95622, ({ const Value t229210[] = {Value((num(x_95625) * 0.84)), Value(0.0), Value((num(x_95625) * 0.52)), Value((num(y_95626) - 4.0))}; call(G.two7_4383, undefined, t229210, uint32_t(4)); }), Value(0.32)}; call(G.fold_4376, undefined, t229209, uint32_t(3)); });
(void)({ const Value t229211[] = {P16_95622, Value(19.0), Value(17.0), Value((num(L3_95623) * 0.36)), Value((num(L3_95623) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2163), {Value(26.0), Value(5.0)})}; call(G.swell_4371, undefined, t229211, uint32_t(8)); });
Value q2_95627 = ({ const Value t229212[] = {Value((num(L3_95623) - 24.0))}; call(X_95624, undefined, t229212, uint32_t(1)); });
(void)({ const Value t229213[] = {P16_95622, Value((num(q2_95627) * 0.56)), Value((num(q2_95627) * 0.9)), Value((num(L3_95623) - 34.0)), Value((num(L3_95623) - 13.0))}; call(G.lid4_4381, undefined, t229213, uint32_t(5)); });
return undefined;
}
// at15 136564
Value f16190(Value l_95767, Value X_95763, Value L3_95762) { 
return add(add(TX(278), ({ const Value t229586 = ({ const Value t229584 = l_95767; ({ const Value t229585[] = {Value(function(w16191, "", 1, {X_95763, L3_95762}, 2))}; invoke(t229584, NM(16), SITE(143962), t229585, uint32_t(1)); }); }); ({ const Value t229587[] = {TX(259)}; invoke(t229586, NM(17), SITE(143963), t229587, uint32_t(1)); }); })), TX(280));
}
// constructor 137659
Value w16349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96327 = c[0]; 
(void)({ const Value t230848 = gl_96327; set(self, NM(344), t230848, SITE(144904)); t230848; });
(void)({ const Value t230849 = construct(global(NM(428), SITE(144905)), nullptr, uint32_t(0)); set(self, NM(730), t230849, SITE(144906)); t230849; });
(void)({ const Value t230850 = Value(array()); set(self, NM(504), t230850, SITE(144907)); t230850; });
(void)({ const Value t230855 = ({ const Value t230853 = ({ const Value t230851 = global(NM(5), SITE(144908)); ({ const Value t230852[] = {TX(19)}; invoke(t230851, NM(41), SITE(144909), t230852, uint32_t(1)); }); }); ({ const Value t230854[] = {TX(20)}; invoke(t230853, NM(43), SITE(144910), t230854, uint32_t(1)); }); }); set(self, NM(167), t230855, SITE(144911)); t230855; });
(void)({ const Value t230857 = ({ const Value t230856[] = {Value(30.0)}; construct(global(NM(544), SITE(144912)), t230856, uint32_t(1)); }); set(self, NM(253), t230857, SITE(144913)); t230857; });
(void)({ const double t230858 = 0.0; set(self, NM(153), Value(t230858), SITE(144914)); t230858; });
return self;
}
// on13 138486
Value w16433(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_96912 = c.fn->held_()[0]; const Value st4_96911 = c.fn->held_()[1]; const Value len2_96917 = c.fn->held_()[2]; const Value v_96915 = c.fn->held_()[3];  Value x_96919 = c[0]; Value o_96920 = c[1]; 
double e_96921 = (num(x_96919) - num(s2_96912)); double g_96922 = (less(get(st4_96911, NM(194), SITE(145973)), Value(0.0), 0) ? (-e_96921) : e_96921);
(void)({ const double t232181 = ({ double t232180 = ({ Value t232173 = ({ const Value t232165 = get(st4_96911, NM(710), SITE(145974)); truthy(t232165) ? t232165 : Value(0.0); }); (num(t232173) * ((({ Value t232171 = ({ const Value t232170[] = {Value(e_96921)}; call(G.abs11_4459, undefined, t232170, uint32_t(1)); }); less(t232171, Value((num(len2_96917) / 2.0)), 0); }) || less(({ const Value t232172 = get(st4_96911, NM(710), SITE(145979)); truthy(t232172) ? t232172 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t232169 = ({ const Value t232166[] = {Value((num(x_96919) - num(get(get(self, NM(54), SITE(145975)), NM(78), SITE(145976))))), Value(14.1)}; call(G.lat_1372, undefined, t232166, uint32_t(2)); }); (num(t232169) / num(({ const Value t232167[] = {Value(1.0), ({ const Value t232168[] = {Value((num(s2_96912) - num(get(get(self, NM(54), SITE(145977)), NM(78), SITE(145978))))), Value(14.1)}; call(G.lat_1372, undefined, t232168, uint32_t(2)); })}; call(G.max11_4462, undefined, t232167, uint32_t(2)); }))); }))); }); (t232180 + ((({ Value t232178 = ({ const Value t232177[] = {Value(e_96921)}; call(G.abs11_4459, undefined, t232177, uint32_t(1)); }); less(t232178, Value((num(len2_96917) / 2.0)), 0); }) || less(({ const Value t232179 = get(st4_96911, NM(710), SITE(145984)); truthy(t232179) ? t232179 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t232176 = ({ const Value t232174[] = {Value((num(x_96919) - num(get(get(self, NM(54), SITE(145980)), NM(78), SITE(145981))))), Value(14.1)}; call(G.lat_1372, undefined, t232174, uint32_t(2)); }); (num(t232176) - num(({ const Value t232175[] = {Value((num(s2_96912) - num(get(get(self, NM(54), SITE(145982)), NM(78), SITE(145983))))), Value(14.1)}; call(G.lat_1372, undefined, t232175, uint32_t(2)); }))); }))); }); set(self, NM(553), Value(t232181), SITE(145985)); t232181; });
return Value((((g_96922 > (((-num(len2_96917)) / 2.0) - 0.4)) && (g_96922 < ({ double t232182 = ((num(len2_96917) / 2.0) + 1.2); (t232182 + (num(v_96915) * 2.5)); }))) && less(({ const Value t232183[] = {Value((num(o_96920) - num(get(self, NM(553), SITE(145986)))))}; call(G.abs11_4459, undefined, t232183, uint32_t(1)); }), Value(1.4), 0)));
}
// share8 139087
Value w16459(const Call& c) { Globals& G = *now_; (void)c;     Value b_97101 = c[0]; Value wet7_97102 = c[1]; 
return ({ const Value t232686[] = {Value((1.0 - ({ double t232687 = (G.DARK11_4496 * Jmin(1.0, num(b_97101))); (t232687 * (1.0 - (0.5 * num(wet7_97102)))); })))}; call(G.one8_4491, undefined, t232686, uint32_t(1)); });
}
// function 140580
Value w16574(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st4_97677 = c.fn->held_()[0]; const Value s2_97681 = c.fn->held_()[1]; const Value back5_97693 = c.fn->held_()[2]; const Value wet__97719 = c.fn->held_()[3];   
return f5008(self, st4_97677, (({ Value t234865 = get(st4_97677, NM(3428), SITE(148385)); !equal(t234865, ({ 0.0; undefined; })); }) ? (num(s2_97681) - 300.0) : ((num(s2_97681) - num(back5_97693)) - 4.0)), wet__97719);
}
// all6 140784
Value f16605(Value edge5_97846, Value gl_97840, Value O2_97837, Value lit7_97836) { 
for (Walk t235022(edge5_97846); t235022.next();) { Value q2_97858 = t235022.now();
{
(void)({ const Value t235023 = gl_97840; ({ const Value t235024[] = {TX(659), ({ const Value t235025[] = {q2_97858}; call(O2_97837, undefined, t235025, uint32_t(1)); })}; invoke(t235023, NM(206), SITE(148511), t235024, uint32_t(2)); }); });
for (Walk t235026(get(q2_97858, NM(472), SITE(148512))); t235026.next();) { Value i_97859 = t235026.now();
if (truthy(({ Value t235028; t235028 = ({ const Value t235029 = i_97859; if (t235029.none()) goto L235027; get(t235029, NM(478), SITE(148513)); }); L235027: t235028; }))) {
(void)f16601(i_97859, gl_97840, lit7_97836);
}
}
}
}
return undefined;
}
// tube7 142234
Value f16743(Value t_98641, double w_98642, Value P16_98638, Value D10_98637) { 
(void)({ const Value t237269 = P16_98638; ({ const Value t237270[] = {({ const Value t237271 = D10_98637; ({ const Value t237272[] = {t_98641, Value(false)}; invoke(t237271, NM(259), SITE(149919), t237272, uint32_t(2)); }); }), Value((w_98642 + 0.6)), TX(260), Value(0.35)}; invoke(t237269, NM(210), SITE(149920), t237270, uint32_t(4)); }); });
(void)({ const Value t237273 = P16_98638; ({ const Value t237274[] = {({ const Value t237275 = D10_98637; ({ const Value t237276[] = {t_98641, Value(false)}; invoke(t237275, NM(259), SITE(149921), t237276, uint32_t(2)); }); }), Value(w_98642), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t237273, NM(210), SITE(149922), t237274, uint32_t(4)); }); });
(void)({ const Value t237277 = P16_98638; ({ const Value t237278[] = {({ const Value t237279 = D10_98637; ({ const Value t237280[] = {t_98641, Value(false)}; invoke(t237279, NM(259), SITE(149923), t237280, uint32_t(2)); }); }), Value((w_98642 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t237277, NM(210), SITE(149924), t237278, uint32_t(4)); }); });
(void)({ const Value t237281 = P16_98638; ({ const Value t237282[] = {({ const Value t237283 = D10_98637; ({ const Value t237284[] = {t_98641, Value(false)}; invoke(t237283, NM(259), SITE(149925), t237284, uint32_t(2)); }); }), Value((w_98642 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t237281, NM(210), SITE(149926), t237282, uint32_t(4)); }); });
return undefined;
}
// crank3 142254
Value w16745(const Call& c) { (void)c;     Value D10_98648 = c[0]; Value b_98649 = c[1]; Value h4_98650 = c[2]; Value x_98651 = c[3]; Value y_98652 = c[4]; Value t237298 = c[5]; if (t237298.undef()) t237298 = TX(2636); Value col_98653 = t237298; Value t237299 = c[6]; if (t237299.undef()) t237299 = TX(260); Value tip2_98654 = t237299; 
(void)({ const Value t237300 = D10_98648; ({ const Value t237301[] = {({ const Value t237302 = D10_98648; ({ const Value t237303[] = {b_98649, h4_98650, Value(2.4)}; invoke(t237302, NM(15), SITE(149933), t237303, uint32_t(3)); }); }), TX(2598), Value(1.0), Value(1.0)}; invoke(t237300, NM(208), SITE(149934), t237301, uint32_t(4)); }); });
(void)({ const Value t237304 = D10_98648; ({ const Value t237305[] = {({ const Value t237306 = D10_98648; ({ const Value t237307[] = {b_98649, h4_98650, Value(2.4)}; invoke(t237306, NM(15), SITE(149935), t237307, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.8), Value(1.0)}; invoke(t237304, NM(48), SITE(149936), t237305, uint32_t(5)); }); });
(void)({ const Value t237308 = D10_98648; ({ const Value t237309[] = {listed({listed({b_98649, h4_98650}), listed({add(b_98649, x_98651), add(h4_98650, y_98652)})}), Value(1.8), col_98653, Value(1.0), Value(3.0)}; invoke(t237308, NM(210), SITE(149937), t237309, uint32_t(5)); }); });
(void)({ const Value t237310 = D10_98648; ({ const Value t237311[] = {listed({listed({Value((num(b_98649) - 0.3)), h4_98650}), listed({Value((num(add(b_98649, x_98651)) - 0.3)), add(h4_98650, y_98652)})}), Value(0.3), TX(281), Value(0.3), Value(3.0)}; invoke(t237310, NM(210), SITE(149938), t237311, uint32_t(5)); }); });
(void)({ const Value t237312 = D10_98648; ({ const Value t237313[] = {({ const Value t237314 = D10_98648; ({ const Value t237315[] = {add(b_98649, x_98651), add(h4_98650, y_98652), Value(2.0)}; invoke(t237314, NM(15), SITE(149939), t237315, uint32_t(3)); }); }), tip2_98654, Value(1.0), Value(6.0)}; invoke(t237312, NM(208), SITE(149940), t237313, uint32_t(4)); }); });
(void)({ const Value t237316 = D10_98648; ({ const Value t237317[] = {({ const Value t237318 = D10_98648; ({ const Value t237319[] = {add(b_98649, x_98651), add(h4_98650, y_98652), Value(2.0)}; invoke(t237318, NM(15), SITE(149941), t237319, uint32_t(3)); }); }), Value(0.3), TX(2620), Value(0.7), Value(6.0)}; invoke(t237316, NM(48), SITE(149942), t237317, uint32_t(5)); }); });
return undefined;
}
// function 143327
Value w16825(const Call& c) { (void)c;   const Value cx_98951 = c.fn->held_()[0]; Box* q2_98915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_98952 = num(c.fn->held_()[2]);  Value X_98969 = c[0]; 
return listed({add(cx_98951, Value((num(X_98969) * num(get(q2_98915->v, NM(87), SITE(150977)))))), Value(cy_98952), Value((10.0 * num(get(q2_98915->v, NM(87), SITE(150978)))))});
}
// writes 145354
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99691 = c[0]; Value dt_99692 = c[1]; Value v_99693 = c[2]; Value w_99694 = c[3]; 
Value R5_99695 = get(self, NM(1889), SITE(152461)); Value g_99696 = get(self, NM(3238), SITE(152462)); Value x_99697 = ({ Value t240814 = get(self, NM(260), SITE(152463)); add(t240814, ({ const Value t240813 = get(self, NM(376), SITE(152464)); truthy(t240813) ? t240813 : Value(0.0); })); }); double m3_99698 = (num(({ Value t240815 = get(g_99696, NM(720), SITE(152465)); add(t240815, get(g_99696, NM(669), SITE(152466))); })) / 2.0); Value lock2_99699 = ({ const Value t240816 = get(t_99691, NM(1122), SITE(152467)); truthy(t240816) ? t240816 : Value(0.0); }); Value hot3_99700 = ({ const Value t240817[] = {Value(((num(({ const Value t240818 = get(t_99691, NM(2467), SITE(152468)); !t240818.none() ? t240818 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4666, undefined, t240817, uint32_t(3)); }); double over23_99701 = (truthy(get(self, NM(2062), SITE(152469))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_99694)) - std::fabs(num(v_99693)))) * (((num(w_99694) * num(v_99693)) < (-0.5)) ? 0.0 : 1.0))); bool two8_99702 = equal(get(self, NM(57), SITE(152470)), TX(1572)); bool foot8_99703 = less(({ const Value t240819 = get(t_99691, NM(670), SITE(152471)); truthy(t240819) ? t240819 : Value(0.0); }), Value(0.05), 1); Value tar5_99704 = ({ const Value t240820 = get(self, NM(1430), SITE(152472)); !t240820.none() ? t240820 : Value((truthy(get(self, NM(60), SITE(152473))) ? 0.0 : 1.0)); });
(void)({ const Value t240821 = R5_99695; ({ const Value t240822[] = {dt_99692}; invoke(t240821, NM(429), SITE(152474), t240822, uint32_t(1)); }); });
{ double a2_99705 = 0.0;
for (; (a2_99705 < 2.0); (a2_99705 = (a2_99705 + 1.0))) {
{
Value d_99706 = (truthy(a2_99705) ? get(g_99696, NM(392), SITE(152475)) : get(g_99696, NM(731), SITE(152476))); bool spins_99707 = (truthy(a2_99705) ? less(get(self, NM(1927), SITE(152477)), Value(0.0), 1) : !equal(get(self, NM(1927), SITE(152478)), Value(1.0))); bool held6_99708 = (foot8_99703 || (two8_99702 ? (a2_99705 == 1.0) : (a2_99705 == 0.0)));
(void)({ const Value t240824 = R5_99695; ({ const Value t240825[] = {Value(a2_99705), add(x_99697, d_99706), ({ Value t240829 = ({ const Value t240826 = get(self, NM(123), SITE(152479)); truthy(t240826) ? t240826 : Value(0.0); }); add(t240829, Value(({ Value t240828 = ({ const Value t240827 = get(self, NM(396), SITE(152480)); truthy(t240827) ? t240827 : Value(0.0); }); (num(t240828) * (num(d_99706) - m3_99698)); }))); }), (truthy(get(self, NM(2062), SITE(152481))) ? Value(0.0) : ({ const Value t240830[] = {(held6_99708 ? lock2_99699 : Value(0.0)), Value((spins_99707 ? over23_99701 : 0.0)), Value(std::fabs(num(v_99693))), hot3_99700, tar5_99704}; call(G.black_4489, undefined, t240830, uint32_t(5)); })), dt_99692}; invoke(t240824, NM(3582), SITE(152482), t240825, uint32_t(5)); }); });
}
} }
return undefined;
}
// warm 146225
Value w17026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100156 = c[0]; Value ox_100157 = c[1]; Value y_100158 = c[2]; Value k_100159 = c[3]; Value from3_100160 = c[4]; 
Value S37_100161 = get(self, NM(57), SITE(153702)); double up6_100162 = ({ Value t242139 = get(get(self, NM(3238), SITE(153703)), NM(460), SITE(153704)); (num(t242139) * (equal(S37_100161, TX(1572)) ? 0.8 : (equal(S37_100161, TX(1632)) ? 0.72 : (equal(S37_100161, TX(162)) ? 0.62 : 0.72)))); });
(void)({ const Value t242140 = get(self, NM(2390), SITE(153705)); ({ const Value t242141[] = {x_100156, add(ox_100157, Value((num(get(get(self, NM(167), SITE(153706)), NM(1998), SITE(153707))) * num(k_100159)))), Value((num(y_100158) - (up6_100162 * num(k_100159)))), k_100159, Value((equal(S37_100161, TX(1572)) ? 0.22 : 0.46)), from3_100160}; invoke(t242140, NM(339), SITE(153708), t242141, uint32_t(6)); }); });
return undefined;
}
// helm 146275
Value w17037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_100206 = ({ Value t242198 = G.ART_990; element(t242198, get(self, NM(148), SITE(153744))); });
return ({ const Value t242200 = ({ const Value t242199 = get(a2_100206, NM(728), SITE(153745)); truthy(t242199) ? t242199 : get(a2_100206, NM(1694), SITE(153746)); }); truthy(t242200) ? t242200 : listed({element(get(self, NM(722), SITE(153747)), 0.0), get(get(self, NM(3238), SITE(153748)), NM(460), SITE(153749))}); });
}
// P16 146422
double f17044(Value q2_100249, Value X_100244, Value k_100242) { 
return (num(X_100244) - (num(q2_100249) * num(k_100242)));
}
// look 146895
Value w17075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_100495 = c[0]; Value e_100496 = c[1]; Value t243137 = c[2]; if (t243137.undef()) t243137 = Value(object()); Value q2_100497 = t243137; 
Value p_100498 = get(self, NM(259), SITE(154573)); Value C6_100499 = get(self, NM(167), SITE(154574)); double u_100500 = Jmax(0.0, num(get(self, NM(160), SITE(154575)))); Value o_100501 = ({ const Value t243139 = self; Value t243138 = get(t243139, NM(387), SITE(154576)); if (!truthy(t243138)) { t243138 = Value(object()); set(t243139, NM(387), t243138, SITE(154577)); } t243138; });
(void)({ const Value t243140 = global(NM(51), SITE(154578)); ({ const Value t243141[] = {o_100501, made(SHAPE(2290), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t243140, NM(459), SITE(154579), t243141, uint32_t(2)); }); });
if ((less(get(self, NM(160), SITE(154580)), Value(0.0), 0) && !truthy(get(p_100498, NM(196), SITE(154581))))) {
return null;
}
Value crash2_100502 = ({ const bool t243145 = equal(get(self, NM(57), SITE(154582)), TX(2723)); t243145 ? Value(t243145) : ({ const Value t243144 = get(self, NM(133), SITE(154583)); !truthy(t243144) ? t243144 : ({ const Value t243142 = listed({TX(5072), TX(1426), TX(13923)}); ({ const Value t243143[] = {get(self, NM(57), SITE(154584))}; invoke(t243142, NM(311), SITE(154585), t243143, uint32_t(1)); }); }); }); });
if (equal(eye4_100495, TX(655))) {
{
if (!truthy(crash2_100502)) {
return null;
}
bool k_100520 = equal(get(self, NM(57), SITE(154586)), TX(2723)); Value s2_100521 = ({ const Value t243146[] = {Value(((u_100500 - (k_100520 ? 0.04 : 0.25)) / (k_100520 ? 1.05 : 2.2)))}; call(G.ease10_4741, undefined, t243146, uint32_t(1)); }); Value free4_100522 = ({ const Value t243147 = get(q2_100497, NM(504), SITE(154587)); truthy(t243147) ? t243147 : Value((-1.0)); }); Value deep4_100523 = (k_100520 ? ({ const Value t243148[] = {Value(((num(get(p_100498, NM(399), SITE(154588))) - 0.9) / 2.0))}; call(G.clamp20_4739, undefined, t243148, uint32_t(1)); }) : Value(0.0)); double al_100524 = (({ double t243149 = (num(s2_100521) * (k_100520 ? (64.0 - (26.0 * num(deep4_100523))) : 34.0)); (t243149 * G.D7_4743); }) * num(free4_100522)); Value far7_100525 = ({ const Value t243150[] = {Value((-num(element(e_100496, 2.0)))), Value((k_100520 ? (2.9 + (num(get(C6_100499, NM(59), SITE(154589))) * 0.5)) : (6.2 + (num(get(C6_100499, NM(59), SITE(154590))) * 0.25)))), s2_100521}; call(G.mix14_4740, undefined, t243150, uint32_t(3)); }); Value high4_100526 = ({ const Value t243151[] = {element(e_100496, 1.0), Value((k_100520 ? ({ double t243152 = (1.2 + (num(get(C6_100499, NM(209), SITE(154591))) * 0.55)); (t243152 + (1.0 * num(deep4_100523))); }) : 2.5)), s2_100521}; call(G.mix14_4740, undefined, t243151, uint32_t(3)); }); Value tz_100527 = ({ const Value t243153[] = {Value(0.0), Value((k_100520 ? (num(get(C6_100499, NM(59), SITE(154592))) * 0.2) : 0.0)), s2_100521}; call(G.mix14_4740, undefined, t243153, uint32_t(3)); });
(void)({ const double t243155 = ({ double t243154 = (num(tz_100527) - (std::cos(al_100524) * num(far7_100525))); (t243154 - num(element(e_100496, 2.0))); }); set(o_100501, NM(208), Value(t243155), SITE(154593)); t243155; });
(void)({ const double t243157 = ({ double t243156 = (std::sin(al_100524) * num(far7_100525)); (t243156 + (num(get(p_100498, NM(123), SITE(154594))) * (k_100520 ? 0.5 : 1.0))); }); set(o_100501, NM(165), Value(t243157), SITE(154595)); t243157; });
(void)({ const double t243158 = (num(high4_100526) - num(element(e_100496, 1.0))); set(o_100501, NM(573), Value(t243158), SITE(154596)); t243158; });
double df_100528 = (num(tz_100527) - num(({ Value t243159 = element(e_100496, 2.0); add(t243159, get(o_100501, NM(208), SITE(154597))); }))); double dr_100529 = ({ Value t243160 = get(p_100498, NM(123), SITE(154598)); (num(t243160) - num(get(o_100501, NM(165), SITE(154599)))); });
(void)({ const double t243161 = (num(s2_100521) * std::atan2(dr_100529, Jmax(0.5, df_100528))); set(o_100501, NM(770), Value(t243161), SITE(154600)); t243161; });
(void)({ const double t243163 = (({ double t243162 = (-num(s2_100521)); (t243162 * std::atan2((num(high4_100526) - (num(get(C6_100499, NM(209), SITE(154601))) * 0.45)), Jhypot(df_100528, dr_100529))); }) * 0.62); set(o_100501, NM(196), Value(t243163), SITE(154602)); t243163; });
return o_100501;
}
}
Value a2_100503 = get(p_100498, NM(770), SITE(154603)); double ca_100504 = std::cos(num(a2_100503)); double sa_100505 = std::sin(num(a2_100503)); double cp_100506 = std::cos(num(get(p_100498, NM(196), SITE(154604)))); double sp_100507 = std::sin(num(get(p_100498, NM(196), SITE(154605)))); double cr_100508 = std::cos(num(get(p_100498, NM(569), SITE(154606)))); double sr_100509 = std::sin(num(get(p_100498, NM(569), SITE(154607))));
const Value t243164 = listOf(e_100496); Value x_100510 = element(t243164, 0.0); Value y_100511 = element(t243164, 1.0); Value z_100512 = element(t243164, 2.0); double head6_100513 = 0.0; double hp_100514 = 0.0; double hy2_100515 = 0.0;
if (truthy(({ const Value t243165 = crash2_100502; !truthy(t243165) ? t243165 : Value(equal(eye4_100495, TX(13588))); }))) {
{
double T5_100530 = (truthy(get(self, NM(644), SITE(154610))) ? Jmax(0.09, (num(get(get(self, NM(644), SITE(154608)), NM(566), SITE(154609))) * 1.15)) : 0.12); double h4_100531 = Jmin(1.0, num(get(self, NM(1347), SITE(154611)))); double w_100532 = (u_100500 - T5_100530);
(void)(head6_100513 = ((u_100500 < T5_100530) ? std::sin((((u_100500 / T5_100530) * M_PI) / 2.0)) : (std::exp(((-w_100532) * 5.5)) * std::cos((w_100532 * 7.5)))));
if (!truthy(get(self, NM(644), SITE(154612)))) {
(void)(head6_100513 = (head6_100513 * 0.25));
}
(void)(hp_100514 = (((-head6_100513) * 0.3) * h4_100531));
(void)(hy2_100515 = ((({ double t243166 = head6_100513; (t243166 * num(element(get(self, NM(144), SITE(154613)), 2.0))); }) * 0.1) * h4_100531));
(void)(head6_100513 = (head6_100513 * (0.24 * std::sqrt(h4_100531))));
(void)(z_100512 = ({ Value t243167 = z_100512; add(t243167, Value(head6_100513)); }));
(void)(y_100511 = Value(({ Value t243168 = y_100511; (num(t243168) - (std::fabs(head6_100513) * 0.25)); })));
}
}
double X_100516 = ({ double t243169 = (num(x_100510) * cr_100508); (t243169 - (num(y_100511) * sr_100509)); }); double Y_100517 = ({ double t243170 = (num(x_100510) * sr_100509); (t243170 + (num(y_100511) * cr_100508)); }); double F7_100518 = ((num(z_100512) * cp_100506) - (Y_100517 * sp_100507)); double U2_100519 = ((num(z_100512) * sp_100507) + (Y_100517 * cp_100506));
(void)({ const double t243171 = (((F7_100518 * ca_100504) - (X_100516 * sa_100505)) - num(element(e_100496, 2.0))); set(o_100501, NM(208), Value(t243171), SITE(154614)); t243171; });
(void)({ const double t243173 = ({ Value t243172 = add(Value(((F7_100518 * sa_100505) + (X_100516 * ca_100504))), get(p_100498, NM(123), SITE(154615))); (num(t243172) - num(element(e_100496, 0.0))); }); set(o_100501, NM(165), Value(t243173), SITE(154616)); t243173; });
(void)({ const double t243175 = ({ Value t243174 = add(Value(U2_100519), get(p_100498, NM(668), SITE(154617))); (num(t243174) - num(element(e_100496, 1.0))); }); set(o_100501, NM(573), Value(t243175), SITE(154618)); t243175; });
(void)({ const Value t243176 = add(a2_100503, Value(hy2_100515)); set(o_100501, NM(770), t243176, SITE(154619)); t243176; });
(void)({ const Value t243179 = ({ const Value t243177[] = {({ Value t243178 = get(p_100498, NM(196), SITE(154620)); add(t243178, Value(hp_100514)); }), Value((-1.15)), Value(1.15)}; call(G.clamp20_4739, undefined, t243177, uint32_t(3)); }); set(o_100501, NM(196), t243179, SITE(154621)); t243179; });
(void)({ const Value t243181 = ({ const Value t243180[] = {get(p_100498, NM(569), SITE(154622)), Value((-0.5)), Value(0.5)}; call(G.clamp20_4739, undefined, t243180, uint32_t(3)); }); set(o_100501, NM(569), t243181, SITE(154623)); t243181; });
if ((equal(eye4_100495, TX(2485)) && equal(get(self, NM(57), SITE(154624)), TX(2723)))) {
{
(void)({ const Value t243182 = o_100501; const Value t243184 = get(t243182, NM(573), SITE(154625)); const Value t243185 = add(t243184, Value((0.15 * num(get(p_100498, NM(1908), SITE(154626)))))); set(t243182, NM(573), t243185, SITE(154627)); t243185; });
(void)({ const Value t243186 = o_100501; const Value t243188 = get(t243186, NM(196), SITE(154628)); const double t243189 = (num(t243188) - (0.03 * num(get(p_100498, NM(1908), SITE(154629))))); set(t243186, NM(196), Value(t243189), SITE(154630)); t243189; });
}
}
(void)({ const Value t243191 = made(SHAPE(2291), {Value((-hy2_100515)), Value((-hp_100514)), Value(head6_100513), Value((truthy(crash2_100502) ? ((({ double t243190 = (num(element(get(self, NM(144), SITE(154631)), 3.0)) * 1.5); (t243190 * Jmin(1.0, num(get(self, NM(1347), SITE(154632))))); }) * (1.0 - std::exp(((-u_100500) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_100500) * 3.0))))) : 0.0))}); set(o_100501, NM(1491), t243191, SITE(154633)); t243191; });
return o_100501;
}
// there 147415
Value w17115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1428), SITE(155127))) && less(get(self, NM(87), SITE(155128)), Value(1.0), 3)) && !!truthy(get(self, NM(2096), SITE(155129)))) && !!truthy(get(get(get(self, NM(1428), SITE(155130)), NM(1124), SITE(155131)), NM(997), SITE(155132)))));
}
// function 148664
Value w17252(const Call& c) { (void)c;   Box* id_101322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_101338 = c.fn->held_()[1]; Box* x02_101323 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_101324 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_101330 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_101326 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_101325 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_101328 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_101327 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_101332 = c.fn->held_()[9]; Box* W9_101329 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_101331 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_101357 = c[0]; 
if (truthy(({ const Value t245579 = ({ const bool t245576 = !equal(id_101322->v, null); t245576 ? Value(t245576) : get(e_101357, NM(2524), SITE(156986)); }); truthy(t245579) ? t245579 : Value(!truthy(({ const Value t245577 = get(e_101357, NM(3659), SITE(156987)); ({ const Value t245578[] = {TX(13999)}; invoke(t245577, NM(3660), SITE(156988), t245578, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f17249(land2_101331);
(void)(id_101322->v = get(e_101357, NM(2427), SITE(156989)));
(void)(x02_101323->v = get(e_101357, NM(2422), SITE(156990)));
(void)(y02_101324->v = get(e_101357, NM(2423), SITE(156991)));
(void)(dx_101325->v = (vx_101326->v = (way3_101330->v = Value(0.0))));
(void)(on13_101328->v = Value(false));
(void)(last4_101327->v = get(e_101357, NM(2519), SITE(156992)));
(void)(W9_101329->v = ({ const Value t245580 = get(call(at15_101332, undefined, nullptr, uint32_t(0)), NM(3626), SITE(156993)); truthy(t245580) ? t245580 : Value(1.0); }));
return undefined;
}
// function 148823
Value w17277(const Call& c) { (void)c;   const Value done2_101414 = c.fn->held_()[0];   
return ({ const Value t245861[] = {Value(true)}; call(done2_101414, undefined, t245861, uint32_t(1)); });
}
// count 149389
Value w17319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(581), SITE(157704)), NM(3719), SITE(157705)))) {
{
(void)({ const bool t246297 = true; set(get(self, NM(581), SITE(157706)), NM(3719), Value(t246297), SITE(157707)); t246297; });
({ const Value t246298 = self; const Value t246300 = get(t246298, NM(367), SITE(157708)); const double t246301 = (num(t246300) + 1.0); set(t246298, NM(367), Value(t246301), SITE(157709)); t246301; });
}
}
return undefined;
}
// stalled 149416
Value w17323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_101535 = get(self, NM(2833), SITE(157730)); Value W9_101536 = get(self, NM(599), SITE(157731)); Value n3_101537 = get(self, NM(581), SITE(157732));
({ const Value t246325 = p_101535; const Value t246327 = get(t246325, NM(1589), SITE(157733)); const double t246328 = (num(t246327) + 1.0); set(t246325, NM(1589), Value(t246328), SITE(157734)); t246328; });
(void)({ const double t246329 = 0.0; set(self, NM(3694), Value(t246329), SITE(157735)); t246329; });
Value c2_101538 = get(p_101535, NM(1589), SITE(157736));
if (less(c2_101538, Value(1.0), 1)) {
(void)({ const Value t246330 = self; ({ const Value t246331[] = {Value(0.15), Value(1.0), TX(14145), made(SHAPE(2342), {Value(1.2)})}; invoke(t246330, NM(3707), SITE(157737), t246331, uint32_t(4)); }); });
}
if (equal(c2_101538, Value(1.0))) {
(void)({ const Value t246332 = self; ({ const Value t246333[] = {Value(0.55), Value(1.0), listed({TX(14137), TX(14141), TX(14142)}), made(SHAPE(2340), {Value(0.15)})}; invoke(t246332, NM(3707), SITE(157738), t246333, uint32_t(4)); }); });
} else {
if (equal(c2_101538, Value(2.0))) {
(void)({ const Value t246334 = self; ({ const Value t246335[] = {Value(0.85), Value(1.0), TX(1073), made(SHAPE(2340), {Value(0.3)})}; invoke(t246334, NM(3707), SITE(157739), t246335, uint32_t(4)); }); });
} else {
if ((equal(c2_101538, Value(3.0)) || (Jmod(num(c2_101538), 4.0) == 3.0))) {
{
(void)({ const Value t246336 = self; ({ const Value t246337[] = {Value(2.0), TX(1073), made(SHAPE(2340), {Value(0.8)})}; invoke(t246336, NM(2843), SITE(157740), t246337, uint32_t(3)); }); });
(void)({ const Value t246338 = self; ({ const Value t246339[] = {W9_101536, Value(1.0), listed({TX(14136), TX(665), TX(1567)}), made(SHAPE(2342), {Value(1.8)})}; invoke(t246338, NM(3707), SITE(157741), t246339, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_101538), 4.0) == 0.0)) {
(void)({ const Value t246340 = self; ({ const Value t246341[] = {Value(0.8), Value(1.0), (less(W9_101536, Value(0.5), 1) ? listed({TX(14147), TX(1323)}) : TX(1323)), made(SHAPE(2345), {Value(0.4), Value(0.6)})}; invoke(t246340, NM(3707), SITE(157742), t246341, uint32_t(4)); }); });
} else {
(void)({ const Value t246342 = self; ({ const Value t246343[] = {Value(0.5), Value(1.0), (less(W9_101536, Value(0.6), 1) ? listed({TX(14143), TX(1073), TX(14141)}) : listed({TX(14141), TX(1073)})), made(SHAPE(2340), {Value(0.3)})}; invoke(t246342, NM(3707), SITE(157743), t246343, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t246344 = get(self, NM(160), SITE(157744)); set(n3_101537, NM(3702), t246344, SITE(157745)); t246344; });
return undefined;
}
// chatter 149712
Value w17342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101602 = c[0]; 
Value n3_101603 = get(self, NM(581), SITE(158136)); Value W9_101604 = get(self, NM(599), SITE(158137)); Value S37_101605 = get(self, NM(3690), SITE(158138));
if (truthy(({ const Value t246754 = ({ const Value t246753 = ({ const Value t246752 = ({ const bool t246751 = less(get(t_101602, NM(2359), SITE(158139)), Value(0.0), 1); t246751 ? Value(t246751) : lengthOf(get(self, NM(1399), SITE(158140)), SITE(158141)); }); truthy(t246752) ? t246752 : lengthOf(get(self, NM(479), SITE(158142)), SITE(158143)); }); truthy(t246753) ? t246753 : Value(less(get(self, NM(3694), SITE(158144)), Value(0.2), 1)); }); truthy(t246754) ? t246754 : get(self, NM(2218), SITE(158145)); }))) {
{
(void)({ const Value t246755 = add(get(self, NM(160), SITE(158146)), Value(2.0)); set(self, NM(3700), t246755, SITE(158147)); t246755; });
return undefined;
}
}
double step4_101606 = ({ double t246758 = ({ double t246757 = (9.0 + (16.0 * num(({ const Value t246756 = self; invoke(t246756, NM(1308), SITE(158148), nullptr, uint32_t(0)); })))); (t246757 / num(add(Value(0.35), get(self, NM(3689), SITE(158149))))); }); (t246758 * (1.0 + (num(get(n3_101603, NM(3701), SITE(158150))) * 0.55))); });
(void)({ const Value t246759 = add(get(self, NM(160), SITE(158151)), Value(step4_101606)); set(self, NM(3700), t246759, SITE(158152)); t246759; });
if (({ Value t246760 = get(n3_101603, NM(3701), SITE(158153)); less(t246760, Value((2.0 + (5.0 * num(get(self, NM(3689), SITE(158154)))))), 1); })) {
return undefined;
}
if (((((less(W9_101604, Value(0.5), 3) && (({ Value t246761 = get(self, NM(160), SITE(158155)); (num(t246761) - num(get(n3_101603, NM(3702), SITE(158156)))); }) > 55.0)) && !truthy(get(get(n3_101603, NM(2411), SITE(158157)), NM(1092), SITE(158158)))) && (({ Value t246762 = get(self, NM(367), SITE(158159)); (num(t246762) - num(get(get(self, NM(2833), SITE(158160)), NM(3699), SITE(158161)))); }) > 3.0)) && less(S37_101605, Value(1.0), 1))) {
{
(void)({ const double t246763 = 1.0; set(get(n3_101603, NM(2411), SITE(158162)), NM(1092), Value(t246763), SITE(158163)); t246763; });
(void)({ Value t246765 = get(self, NM(2833), SITE(158165)); ({ const Value t246764 = get(self, NM(367), SITE(158164)); set(t246765, NM(3699), t246764, SITE(158166)); t246764; }); });
({ const Value t246766 = n3_101603; const Value t246768 = get(t246766, NM(3701), SITE(158167)); const double t246769 = (num(t246768) + 1.0); set(t246766, NM(3701), Value(t246769), SITE(158168)); t246769; });
return ({ const Value t246770 = self; ({ const Value t246771[] = {Value(0.0), TX(14147), made(SHAPE(2340), {Value(0.3)})}; invoke(t246770, NM(1040), SITE(158169), t246771, uint32_t(3)); }); });
}
}
Value bag2_101607 = listed({TX(14139), TX(14139), TX(1073), TX(1073), TX(14154), TX(1293), TX(858), TX(1323)});
if (less(W9_101604, Value(0.3), 1)) {
(void)({ const Value t246772 = bag2_101607; ({ const Value t246773[] = {TX(1567), TX(14136), TX(1130)}; invoke(t246772, NM(2), SITE(158170), t246773, uint32_t(3)); }); });
}
if (less(W9_101604, Value(0.6), 1)) {
(void)({ const Value t246774 = bag2_101607; ({ const Value t246775[] = {TX(665), TX(14149), TX(1567)}; invoke(t246774, NM(2), SITE(158171), t246775, uint32_t(3)); }); });
}
({ const Value t246776 = n3_101603; const Value t246778 = get(t246776, NM(3701), SITE(158172)); const double t246779 = (num(t246778) + 1.0); set(t246776, NM(3701), Value(t246779), SITE(158173)); t246779; });
(void)({ const Value t246780 = self; ({ const Value t246781[] = {Value(0.0), element(bag2_101607, double(i32(({ Value t246783 = ({ const Value t246782 = self; invoke(t246782, NM(1308), SITE(158174), nullptr, uint32_t(0)); }); (num(t246783) * num(lengthOf(bag2_101607, SITE(158175)))); })) | i32(0.0))), made(SHAPE(2350), {Value(0.0), Value(true)})}; invoke(t246780, NM(1040), SITE(158176), t246781, uint32_t(3)); }); });
return undefined;
}
// function 150007
Value w17393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_101766 = c[0]; 
return ({ const Value t247318 = b_101766; !truthy(t247318) ? t247318 : ({ const Value t247317[] = {Value(function(w17394, "", 2, {b_101766, self}, 2))}; construct(global(NM(3031), SITE(158690)), t247317, uint32_t(1)); }); });
}
// function 150202
Value w17432(const Call& c) { Globals& G = *now_; (void)c;     Value e_101857 = c[0]; 
return Value(({ double t247731 = ({ double t247729 = ({ Value t247726 = ({ Value t247723 = ({ const Value t247720[] = {e_101857, TX(2114)}; call(G.at13_4849, undefined, t247720, uint32_t(2)); }); add(t247723, Value(({ double t247722 = (0.6 * num(({ const Value t247721[] = {e_101857, TX(14166), TX(216)}; call(G.at13_4849, undefined, t247721, uint32_t(3)); }))); (t247722 * num(get(e_101857, NM(1659), SITE(159024)))); }))); }); (num(t247726) * num(({ Value t247725 = ({ double t247724 = (num(get(e_101857, NM(3775), SITE(159025))) * 1.2); add(Value(t247724), get(e_101857, NM(357), SITE(159026))); }); add(t247725, Value((0.25 * num(get(e_101857, NM(298), SITE(159027)))))); }))); }); (t247729 * num(({ const Value t247727 = e_101857; ({ const Value t247728[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t247727, NM(427), SITE(159028), t247728, uint32_t(3)); }); }))); }); (t247731 * num(({ const Value t247730[] = {get(e_101857, NM(142), SITE(159029)), Value(10.0), Value(15.0)}; call(G.up3_4847, undefined, t247730, uint32_t(3)); }))); }));
}
// function 150227
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value e_101881 = c[0]; 
return Value(({ double t247931 = ({ double t247929 = ({ Value t247926 = ({ Value t247924 = ({ const Value t247920[] = {e_101881, TX(6966)}; call(G.at13_4849, undefined, t247920, uint32_t(2)); }); add(t247924, Value(({ double t247923 = (truthy(get(e_101881, NM(1368), SITE(159121))) ? 1.0 : 0.0); (t247923 * num(({ const Value t247921 = e_101881; ({ const Value t247922[] = {TX(14169), TX(240), TX(1862)}; invoke(t247921, NM(54), SITE(159122), t247922, uint32_t(3)); }); }))); }))); }); (num(t247926) * num(({ Value t247925 = get(e_101881, NM(357), SITE(159123)); add(t247925, Value((0.6 * num(get(e_101881, NM(3775), SITE(159124)))))); }))); }); (t247929 * num(({ const Value t247927 = e_101881; ({ const Value t247928[] = {Value(90.0), Value(262.0)}; invoke(t247927, NM(427), SITE(159125), t247928, uint32_t(2)); }); }))); }); (t247931 * num(({ const Value t247930[] = {get(e_101881, NM(142), SITE(159126)), Value(13.0), Value(18.0)}; call(G.up3_4847, undefined, t247930, uint32_t(3)); }))); }));
}
// run6 150391
Value w17610(const Call& c) { (void)c;     Value a2_102037 = c[0]; Value b_102038 = c[1]; 
return Value(function(w17611, "", 1, {a2_102037, b_102038}, 2));
}
// function 150415
Value w17624(const Call& c) { (void)c;     Value e_102052 = c[0]; 
return Value(1.0);
}
// function 150539
Value w17696(const Call& c) { (void)c;     Value e_102129 = c[0]; 
return Value((({ Value t249483 = ({ const Value t249479 = e_102129; ({ const Value t249480[] = {TX(251)}; invoke(t249479, NM(54), SITE(159870), t249480, uint32_t(1)); }); }); (num(t249483) * num(({ const Value t249481 = e_102129; ({ const Value t249482[] = {Value((-5.0)), Value(0.0)}; invoke(t249481, NM(410), SITE(159871), t249482, uint32_t(2)); }); }))); }) * 1.2));
}
// function 152727
Value w18023(const Call& c) { (void)c;   const Value H6_103150 = c.fn->held_()[0];  Value a2_103160 = c[0]; Value b_103161 = c[1]; 
return Value(({ Value t253430 = element(H6_103150, get(a2_103160, NM(50), SITE(163414))); (num(t253430) - num(element(H6_103150, get(b_103161, NM(50), SITE(163415))))); }));
}
// function 152794
Value w18038(const Call& c) { (void)c;   const Value c2_103213 = c.fn->held_()[0];  Value q3_103215 = c[0]; 
return Value(({ Value t253624 = get(q3_103215, NM(65), SITE(163535)); equal(t253624, get(c2_103213, NM(65), SITE(163536))); }));
}
// function 152861
Value w18057(const Call& c) { (void)c;   const double low9_103253 = num(c.fn->held_()[0]);  Value c2_103271 = c[0]; 
return Value(less(get(c2_103271, NM(599), SITE(163603)), Value((low9_103253 + 0.101)), 2));
}
// function 152971
Value w18095(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_103349 = c.fn->held_()[0]; const Value day17_103351 = c.fn->held_()[1]; const Value H6_103350 = c.fn->held_()[2];  Value k2_103355 = c[0]; 
return ({ const Value t254001 = ({ const Value t253999 = ({ Value t253997 = get(get(self, NM(194), SITE(163806)), NM(166), SITE(163807)); element(t253997, add(TX(14286), k2_103355)); }); !truthy(t253999) ? t253999 : ({ Value t253998 = element(get(self, NM(194), SITE(163808)), o_103349); element(t253998, add(TX(14286), k2_103355)); }); }); !truthy(t254001) ? t254001 : Value(!({ double t254000 = (num(day17_103351) - num(element(H6_103350, add(TX(14286), k2_103355)))); (t254000 < G.AGAIN2_4920); })); });
}
// P16 155020
Value f18298(Value q2_104494, Value y_104495, Value finish2_104451, double m3_104471, double foot8_104470, Value box10_104455, Value K_104453, Value s2_104457, Value k_104452) { 
return listed({({ Value t257063 = f18292(finish2_104451, box10_104455, K_104453, s2_104457, k_104452); add(t257063, Value((num(q2_104494) * m3_104471))); }), Value((foot8_104470 - (num(y_104495) * m3_104471)))});
}
// go4 156139
Value f18400(Value a2_104896, Value b_104897, double T5_104898, Value dt_104888) { 
double d_104899 = (num(b_104897) - num(a2_104896));
return ((std::fabs(d_104899) < 0.001) ? b_104897 : add(a2_104896, Value((d_104899 * (1.0 - std::exp(((-num(dt_104888)) / T5_104898)))))));
}
// function 156845
Value w18480(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_105086 = c.fn->held_()[0]; const Value x_105061 = c.fn->held_()[1]; const double n3_105296 = num(c.fn->held_()[2]); const Value range3_105121 = c.fn->held_()[3]; const double e_105088 = num(c.fn->held_()[4]); const double y2_105289 = num(c.fn->held_()[5]); Box* X_105298 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_105290 = c.fn->held_()[10]; const double gap3_105297 = num(c.fn->held_()[11]);  const Value t259865 = listOf(c[0]); Value s2_105307 = element(t259865, 0.0); Value c2_105308 = element(t259865, 3.0); Value sign5_105309 = element(t259865, 4.0); Value k_105310 = c[1]; 
(void)({ const Value t259867 = ({ const Value t259866 = c2_105308; truthy(t259866) ? t259866 : soft9_105086; }); set(x_105061, NM(27), t259867, SITE(169655)); t259867; });
if (truthy(({ const bool t259869 = equal(k_105310, Value(n3_105296)); !t259869 ? Value(t259869) : ({ const double t259868 = n3_105296; truthy(t259868) ? Value(t259868) : Value(equal(s2_105307, range3_105121)); }); }))) {
{
(void)({ const Value t259870 = TX(9); set(x_105061, NM(31), t259870, SITE(169656)); t259870; });
(void)({ const Value t259871[] = {x_105061, s2_105307, Value(e_105088), Value(y2_105289), Value((equal(c2_105308, get(G.C_30, NM(32), SITE(169657))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259871, uint32_t(5)); });
(void)({ const Value t259872 = TX(13); set(x_105061, NM(31), t259872, SITE(169658)); t259872; });
}
} else {
{
if (truthy(({ const Value t259873 = sign5_105309; !truthy(t259873) ? t259873 : s2_105307; }))) {
(void)({ const Value t259874[] = {X_105298->v, Value(y2_105289)}; call(sign5_105309, undefined, t259874, uint32_t(2)); });
}
if (truthy(({ const Value t259875 = pour_105103->v; !truthy(t259875) ? t259875 : Value(equal(s2_105307, fuel2_105104->v)); }))) {
{
(void)({ const Value t259876[] = {X_105298->v, Value(y2_105289)}; call(level2_105106->v, undefined, t259876, uint32_t(2)); });
(void)({ const Value t259877 = TX(12); set(x_105061, NM(27), t259877, SITE(169659)); t259877; });
}
}
(void)({ const Value t259878[] = {x_105061, s2_105307, ({ Value t259879 = X_105298->v; add(t259879, Value((truthy(sign5_105309) ? 16.0 : 0.0))); }), Value(y2_105289), Value((equal(c2_105308, get(G.C_30, NM(32), SITE(169660))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259878, uint32_t(5)); });
}
}
(void)(X_105298->v = ({ Value t259880 = X_105298->v; add(t259880, add(f18475(element(L3_105290, k_105310), x_105061), Value(gap3_105297))); }));
return undefined;
}
// clamp28 157267
Value w18507(const Call& c) { (void)c;     Value v_105474 = c[0]; Value t260183 = c[1]; if (t260183.undef()) t260183 = Value(0.0); Value a2_105475 = t260183; Value t260184 = c[2]; if (t260184.undef()) t260184 = Value(1.0); Value b_105476 = t260184; 
return (less(v_105474, a2_105475, 0) ? a2_105475 : (less(v_105474, b_105476, 1) ? b_105476 : v_105474));
}
// function 157322
Value w18517(const Call& c) { Globals& G = *now_; (void)c;     const Value t260291 = listOf(c[0]); Value n3_105502 = element(t260291, 0.0); Value w_105503 = element(t260291, 1.0); Value s2_105504 = element(t260291, 2.0); 
return glue({TX(14506), ({ const Value t260292[] = {n3_105502, TX(2)}; call(G.pic2_5019, undefined, t260292, uint32_t(2)); }), TX(14507), w_105503, TX(14508), s2_105504, TX(14509)});
}
// signed 158837
Value w18628(const Call& c) { (void)c;     Value x_105878 = c[0]; 
return Value(equal(get(get(x_105878, NM(253), SITE(170937)), NM(2074), SITE(170938)), TX(1575)));
}
// ask 159160
Value w18721(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14670), TX(14998), TX(14999)}), listed({TX(1214), TX(15000), TX(15001)})})});
}
// ask 159245
Value w18751(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14140), TX(15084), TX(15085)}), listed({TX(87), TX(15086), TX(15087)})})});
}
// ask 159307
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value x_106006 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t261410[] = {x_106006}; call(G.know_5056, undefined, t261410, uint32_t(1)); })) ? listed({TX(3764), TX(15143), TX(15144)}) : listed({TX(15145), TX(15146), TX(15147)})), listed({TX(8986), TX(15148), TX(15149)})})});
}
// with 159343
Value w18787(const Call& c) { (void)c;      
return made(SHAPE(2529), {TX(15201)});
}
// night9 159726
Value w18894(const Call& c) { (void)c;     Value x_106129 = c[0]; 
return Value(equal(({ Value t261512; t261512 = ({ const Value t261513 = get(get(x_106129, NM(78), SITE(171295)), NM(2064), SITE(171296)); if (t261513.none()) goto L261511; get(t261513, NM(76), SITE(171297)); }); L261511: t261512; }), TX(3050)));
}
// faultCost 160122
Value w18944(const Call& c) { Globals& G = *now_; (void)c;     Value x_106218 = c[0]; Value b_106219 = c[1]; 
return Value(({ double t261623 = ({ Value t261619 = get(({ Value t261616 = G.FAULTS_5111; element(t261616, get(x_106218, NM(208), SITE(171343))); }), NM(559), SITE(171344)); (num(t261619) * num(({ const Value t261618 = element(b_106219, get(({ Value t261617 = G.FAULTS_5111; element(t261617, get(x_106218, NM(208), SITE(171345))); }), NM(1851), SITE(171346))); truthy(t261618) ? t261618 : Value(0.0); }))); }); (t261623 * num((truthy(({ const Value t261621 = G.ONCE3_5114; ({ const Value t261622[] = {get(x_106218, NM(208), SITE(171347))}; invoke(t261621, NM(311), SITE(171348), t261622, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t261620[] = {x_106218}; call(G.grown3_5113, undefined, t261620, uint32_t(1)); })))); }));
}
// basis 160344
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106323 = c[0]; Value t261810 = c[1]; if (t261810.undef()) t261810 = Value(2.0); Value dist_106324 = t261810; Value t261811 = c[2]; if (t261811.undef()) t261811 = TX(2); Value ground5_106325 = t261811; 
Value n3_106326 = lengthOf(({ const Value t261812[] = {car3_106323, dist_106324, ground5_106325}; call(G.lastRuns_5185, undefined, t261812, uint32_t(3)); }), SITE(171485));
if (truthy(n3_106326)) {
return (less(n3_106326, Value(1.0), 1) ? TX(2983) : TX(2487));
}
return (truthy(({ const Value t261817 = ({ const Value t261813 = listed({dist_106324, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t261814[] = {Value(function(w18997, "", 1, {car3_106323}, 2))}; invoke(t261813, NM(56), SITE(171486), t261814, uint32_t(1)); }); }); truthy(t261817) ? t261817 : ({ const Value t261816 = ground5_106325; !truthy(t261816) ? t261816 : lengthOf(({ const Value t261815[] = {car3_106323, dist_106324}; call(G.lastRuns_5185, undefined, t261815, uint32_t(2)); }), SITE(171487)); }); })) ? TX(2862) : TX(15179));
}
// hornAt 160454
Value w19022(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106378 = c[0]; 
return ({ const Value t261898 = ({ const Value t261896 = G.HORNS2_5202; ({ const Value t261897[] = {Value(function(w19023, "", 1, {n3_106378}, 2))}; invoke(t261896, NM(386), SITE(171541), t261897, uint32_t(1)); }); }); truthy(t261898) ? t261898 : null; });
}
// function 160845
Value w19086(const Call& c) { (void)c;     Value c3_106474 = c[0]; 
return Value(less(get(c3_106474, NM(1919), SITE(171694)), Value(0.0), 1));
}
// function 160845
Value w19088(const Call& c) { (void)c;     Value x_106476 = c[0]; Value y_106477 = c[1]; 
return Value((num(x_106476) - num(y_106477)));
}
// need2 161029
Value w19172(const Call& c) { Globals& G = *now_; (void)c;     Value ok2_106536 = c[0]; Value why_106537 = c[1]; 
return ({ const Value t262207 = ok2_106536; truthy(t262207) ? t262207 : ({ const Value t262206[] = {why_106537}; call(G.stop_5264, undefined, t262206, uint32_t(1)); }); });
}
// week 161048
Value w19177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106544 = c[0]; 
(void)({ const Value t262226[] = {s2_106544}; call(G.free2_5266, undefined, t262226, uint32_t(1)); });
Value l_106545 = f5420(s2_106544);
for (Walk t262227(get(l_106545, NM(2170), SITE(171801))); t262227.next();) { Value id_106546 = t262227.now();
(void)({ const Value t262228 = G.A2_5269; ({ const Value t262229[] = {s2_106544, id_106546}; invoke(t262228, NM(2058), SITE(171802), t262229, uint32_t(2)); }); });
}
{ double k_106547 = 0.0;
for (; ({ double t262231 = k_106547; less(Value(t262231), get(l_106545, NM(2104), SITE(171803)), 0); }); (k_106547 = (k_106547 + 1.0))) {
(void)({ const Value t262232 = G.A2_5269; ({ const Value t262233[] = {s2_106544}; invoke(t262232, NM(277), SITE(171804), t262233, uint32_t(1)); }); });
} }
(void)f5510(s2_106544);
return undefined;
}
// tyres 161295
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106654 = c[0]; Value id_106655 = c[1]; Value kind3_106656 = c[2]; 
(void)({ const Value t262658[] = {s2_106654}; call(G.free2_5266, undefined, t262658, uint32_t(1)); });
Value c2_106657 = ({ const Value t262659[] = {s2_106654, id_106655}; call(G.own8_5193, undefined, t262659, uint32_t(2)); }); Value t_106658 = element(G.TYRES2_5108, kind3_106656); Value p_106659 = ({ const Value t262660[] = {get(c2_106657, NM(148), SITE(172124)), kind3_106656, get(get(c2_106657, NM(719), SITE(172125)), NM(331), SITE(172126))}; call(G.tyrePrice_5271, undefined, t262660, uint32_t(3)); });
(void)({ const Value t262661[] = {({ const Value t262665 = c2_106657; !truthy(t262665) ? t262665 : ({ const Value t262663 = ({ const Value t262662[] = {get(c2_106657, NM(148), SITE(172127))}; call(G.kindsFor_5110, undefined, t262662, uint32_t(1)); }); ({ const Value t262664[] = {kind3_106656}; invoke(t262663, NM(311), SITE(172128), t262664, uint32_t(1)); }); }); }), TX(15735)}; call(G.need2_5265, undefined, t262661, uint32_t(2)); });
(void)({ const Value t262666[] = {s2_106654, p_106659}; call(G.cash_5268, undefined, t262666, uint32_t(2)); });
(void)f5339(s2_106654, Value((-num(p_106659))), TX(3179));
if (less(get(get(c2_106657, NM(1757), SITE(172129)), NM(12), SITE(172130)), Value(12.0), 1)) {
(void)({ const Value t262670 = ({ const Value t262668 = ({ Arr* t262667 = array(2); spread(t262667, get(c2_106657, NM(1015), SITE(172131))); t262667->push(get(c2_106657, NM(1757), SITE(172132))); Value{t262667}; }); ({ const Value t262669[] = {Value((-2.0))}; invoke(t262668, NM(237), SITE(172133), t262669, uint32_t(1)); }); }); set(c2_106657, NM(1015), t262670, SITE(172134)); t262670; });
}
(void)({ const Value t262671 = made(SHAPE(796), {kind3_106656, Value(100.0)}); set(c2_106657, NM(1757), t262671, SITE(172135)); t262671; });
return undefined;
}
// function 161454
Value w19231(const Call& c) { (void)c;     Value x_106721 = c[0]; Value y_106722 = c[1]; 
return Value(({ double t262923 = f5343(x_106721); (t262923 - f5343(y_106722)); }));
}
// function 161687
Value w19252(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106736 = c.fn->held_()[0];  Value c3_106770 = c[0]; 
return Value((!truthy(get(c3_106770, NM(1997), SITE(172533))) && ({ Value t263237 = get(c3_106770, NM(585), SITE(172534)); less(t263237, ({ const Value t263236[] = {s2_106736}; call(G.stamp2_5192, undefined, t263236, uint32_t(1)); }), 2); })));
}
// enter 161712
Value w19254(const Call& c) { (void)c;     Value s2_106778 = c[0]; Value key7_106779 = c[1]; Value ref_106780 = c[2]; Value t263261 = c[3]; if (t263261.undef()) t263261 = Value(0.0); Value cover3_106781 = t263261; 
(void)f5449(s2_106778, key7_106779, ref_106780, num(cover3_106781));
return undefined;
}
// loanSizes 161852
Value w19286(const Call& c) { (void)c;     Value s2_106849 = c[0]; 
return ({ const Value t263446 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t263447[] = {Value(function(w19287, "", 1, {s2_106849}, 2))}; invoke(t263446, NM(53), SITE(172728), t263447, uint32_t(1)); }); });
}
// function 164184
Value w19613(const Call& c) { Globals& G = *now_; (void)c;   const double L3_107524 = num(c.fn->held_()[0]); const Value c2_107522 = c.fn->held_()[1];  Value p2_107528 = c[0]; 
(void)({ const Value t265810 = p2_107528; ({ const Value t265811[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_107524))})}), TX(3797), Value(0.014)}; invoke(t265810, NM(210), SITE(175323), t265811, uint32_t(3)); }); });
(void)({ const Value t265812 = p2_107528; ({ const Value t265813[] = {Value(0.0), Value(((-L3_107524) - 0.12)), G.lamp3_1843}; invoke(t265812, NM(463), SITE(175324), t265813, uint32_t(3)); }); });
if (!equal(get(get(c2_107522, NM(78), SITE(175325)), NM(1586), SITE(175326)), Value(false))) {
(void)({ const Value t265814 = p2_107528; ({ const Value t265815[] = {Value(0.0), Value(((-L3_107524) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t265814, NM(245), SITE(175327), t265815, uint32_t(5)); }); });
}
return undefined;
}
// function 164620
Value w19656(const Call& c) { (void)c;     Value c2_107690 = c[0]; 
return ({ const Value t266251 = c2_107690; ({ const Value t266252[] = {TX(3866), Value(function(w19657, "", 1, {c2_107690}, 2))}; invoke(t266251, NM(2288), SITE(175726), t266252, uint32_t(2)); }); });
}
// soles 164874
Value w19738(const Call& c) { (void)c;     Value x_107799 = c[0]; Value t_107800 = c[1]; Value t266443 = c[2]; if (t266443.undef()) t266443 = Value(0.0); Value pull2_107801 = t266443; 
return Value(function(w19739, "", 1, {x_107799, pull2_107801}, 2));
}
// function 165141
Value w19760(const Call& c) { (void)c;   const Value s2_107862 = c.fn->held_()[0];  Value p2_107865 = c[0]; 
(void)({ const Value t266684 = p2_107865; ({ const Value t266685[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16523)}; invoke(t266684, NM(165), SITE(176050), t266685, uint32_t(5)); }); });
(void)({ const Value t266686 = p2_107865; ({ const Value t266687[] = {get(s2_107862, NM(1877), SITE(176051)), Value(0.0), Value((-0.012)), Value(0.045), TX(4380)}; invoke(t266686, NM(160), SITE(176052), t266687, uint32_t(5)); }); });
return undefined;
}
// function 165159
Value w19763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107867 = c.fn->held_()[0]; const Value f3_107869 = c.fn->held_()[1]; const Value d_107870 = c.fn->held_()[2]; const Value s2_107868 = c.fn->held_()[3]; const double ear_107872 = num(c.fn->held_()[4]);  Value p2_107876 = c[0]; 
return ({ const Value t266710[] = {p2_107876, t_107867, f3_107869, d_107870, get(s2_107868, NM(668), SITE(176065)), Value(ear_107872)}; call(G.face4_5452, undefined, t266710, uint32_t(6)); });
}
// function 165957
Value w19874(const Call& c) { (void)c;     Value q2_108186 = c[0]; 
return listed({q2_108186, TX(2720), Value(0.0), Value(0.2)});
}
// rest4 167382
Value w20059(const Call& c) { (void)c;      
return Value(0.0);
}
// function 167449
Value w20077(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108588 = c[0]; 
const Value t268635 = c2_108588; needObject(t268635); Value P16_108589 = get(t268635, NM(797), SITE(177517)); Value w_108590 = ({ const Value t268636[] = {TX(2967), get(P16_108589, NM(481), SITE(177518)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t268636, uint32_t(3)); }); double x_108591 = (num(get(get(get(P16_108589, NM(54), SITE(177519)), NM(4068), SITE(177520)), NM(7), SITE(177521))) - 0.22);
(void)({ const Value t268639 = ({ const Value t268637 = w_108590; ({ const Value t268638[] = {Value(x_108591), Value(1.1)}; invoke(t268637, NM(1065), SITE(177522), t268638, uint32_t(2)); }); }); ({ const Value t268640[] = {Value(1.0)}; invoke(t268639, NM(804), SITE(177523), t268640, uint32_t(1)); }); });
Value t0_108592 = get(w_108590, NM(160), SITE(177524));
(void)({ const Value t268649 = ({ const Value t268647 = ({ const Value t268645 = ({ const Value t268643 = ({ const Value t268641 = w_108590; ({ const Value t268642[] = {TX(230), Value(3.6)}; invoke(t268641, NM(1069), SITE(177525), t268642, uint32_t(2)); }); }); ({ const Value t268644[] = {TX(1103), Value(1.2)}; invoke(t268643, NM(1069), SITE(177526), t268644, uint32_t(2)); }); }); ({ const Value t268646[] = {TX(1015), Value(2.6), made(SHAPE(143), {TX(966), TX(16679)})}; invoke(t268645, NM(1069), SITE(177527), t268646, uint32_t(3)); }); }); ({ const Value t268648[] = {get(P16_108589, NM(481), SITE(177528)), Value(1.1)}; invoke(t268647, NM(1065), SITE(177529), t268648, uint32_t(2)); }); }); invoke(t268649, NM(76), SITE(177530), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108590, NM(160), SITE(177531)), Value(array()), listed({listed({add(t0_108592, Value(0.2)), TX(1280), Value(2.0), Value(0.9)}), listed({add(t0_108592, Value(3.5)), TX(16605), Value(2.0), Value(0.9)})}), Value(function(w20078, "at", 1, {w_108590, t0_108592}, 2))});
}
// lift 167554
Value w20122(const Call& c) { (void)c;      
return undefined;
}
// function 167783
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108735 = c[0]; 
(void)({ const Value t269141 = p3_108735; ({ const Value t269142[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t269141, NM(346), SITE(177814), t269142, uint32_t(3)); }); });
(void)({ const Value t269143 = p3_108735; ({ const Value t269144[] = {TX(16829), TX(1823), G.INK14_5561, Value(0.012)}; invoke(t269143, NM(253), SITE(177815), t269144, uint32_t(4)); }); });
{ double n3_108736 = 0.0;
for (; (n3_108736 < 11.0); (n3_108736 = (n3_108736 + 1.0))) {
(void)({ const Value t269146 = p3_108735; ({ const Value t269147[] = {glue({TX(278), Value(((-0.42) + (n3_108736 * 0.08))), TX(16830), Value((0.05 * std::sin((n3_108736 * 3.0)))), TX(16831), Value((0.1 * std::cos((n3_108736 * 2.0)))), TX(249), Value((0.24 + (0.08 * std::sin(n3_108736))))}), Value(0.0), (truthy(double(i32(n3_108736) & i32(1.0))) ? TX(16832) : TX(1822)), Value(0.014)}; invoke(t269146, NM(253), SITE(177816), t269147, uint32_t(4)); }); });
} }
(void)({ const Value t269148 = p3_108735; ({ const Value t269149[] = {TX(16833), Value(0.0), TX(1822), Value(0.02)}; invoke(t269148, NM(253), SITE(177817), t269149, uint32_t(4)); }); });
return undefined;
}
// function 168085
Value w20198(const Call& c) { (void)c;   const Value who3_108914 = c.fn->held_()[0];  Value l_108922 = c[0]; Value n3_108923 = c[1]; 
return listed({Value((1.6 + (num(n3_108923) * 3.4))), who3_108914, l_108922});
}
// function 169647
Value w20307(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109192 = c[0]; 
return ({ const Value t270051[] = {p2_109192}; call(G.creeper_1798, undefined, t270051, uint32_t(1)); });
}
// function 169802
Value w20354(const Call& c) { (void)c;   const Value u_109328 = c.fn->held_()[0]; const Value t_109325 = c.fn->held_()[1];  Value p_109329 = c[0]; 
return ({ const Value t270398 = p_109329; ({ const Value t270399[] = {u_109328, Value(0.0), Value(function(w20355, "", 1, {t_109325}, 2))}; invoke(t270398, NM(463), SITE(178680), t270399, uint32_t(3)); }); });
}
// function 169938
Value w20398(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170954
Value w20535(const Call& c) { (void)c;     Value a2_109787 = c[0]; Value b_109788 = c[1]; 
return Value(({ Value t271998 = element(a2_109787, 0.0); (num(t271998) - num(element(b_109788, 0.0))); }));
}
// function 171299
Value w20594(const Call& c) { (void)c;     Value p2_110015 = c[0]; 
for (Walk t272707(listed({Value(0.03), Value(0.022), Value(0.014)})); t272707.next();) { Value r_110016 = t272707.now();
(void)({ const Value t272708 = p2_110015; ({ const Value t272709[] = {Value(0.0), Value(0.0), Value((num(r_110016) * 0.72)), r_110016, Value(0.0), TX(16995), Value(0.006)}; invoke(t272708, NM(252), SITE(180894), t272709, uint32_t(7)); }); });
}
return undefined;
}
// pipe5 171522
Value w20647(const Call& c) { Globals& G = *now_; (void)c;     Value G17_110123 = c[0]; 
return ({ const Value t273081 = ({ Value t273078; t273078 = ({ const Value t273080 = get(({ Value t273079 = G.ART_990; element(t273079, get(G17_110123, NM(148), SITE(181252))); }), NM(607), SITE(181253)); if (t273080.none()) goto L273077; element(t273080, 0.0); }); L273077: t273078; }); truthy(t273081) ? t273081 : made(SHAPE(93), {add(get(G17_110123, NM(669), SITE(181254)), Value(0.1)), Value(0.3)}); });
}
// floor8 171523
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p_110124 = c[0]; Value G17_110125 = c[1]; Value m3_110126 = c[2]; Value t273082 = c[3]; if (t273082.undef()) t273082 = Value(1.0); Value u_110127 = t273082; 
if (less(get(m3_110126, NM(2273), SITE(181255)), Value(0.05), 1)) {
{
double r_110128 = (0.06 + (0.15 * num(get(m3_110126, NM(2273), SITE(181256)))));
(void)({ const Value t273083 = p_110124; ({ const Value t273084[] = {get(G17_110125, NM(1998), SITE(181257)), Value(0.012), Value((r_110128 * num(u_110127))), Value(((0.02 * num(u_110127)) + 0.004)), TX(17015), Value(0.0)}; invoke(t273083, NM(252), SITE(181258), t273084, uint32_t(6)); }); });
(void)({ const Value t273085 = p_110124; ({ const Value t273086[] = {Value((num(get(G17_110125, NM(1998), SITE(181259))) - (r_110128 * 0.3))), Value(0.018), Value((r_110128 * 0.3)), Value(0.005), TX(17016), Value(0.0)}; invoke(t273085, NM(252), SITE(181260), t273086, uint32_t(6)); }); });
if (less(get(m3_110126, NM(2273), SITE(181261)), Value(0.4), 1)) {
(void)({ const Value t273087 = p_110124; ({ const Value t273088[] = {add(get(G17_110125, NM(1998), SITE(181262)), Value((r_110128 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(17017), Value(0.0)}; invoke(t273087, NM(252), SITE(181263), t273088, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_110126, NM(1511), SITE(181264)))) {
{
Value x_110129 = (equal(get(G17_110125, NM(57), SITE(181267)), TX(1572)) ? add(get(G17_110125, NM(1998), SITE(181265)), Value(0.1)) : Value((num(get(G17_110125, NM(720), SITE(181266))) - 0.42)));
(void)({ const Value t273089 = p_110124; ({ const Value t273090[] = {x_110129, Value(0.01), Value(0.19), Value(0.02), TX(17018), Value(0.0)}; invoke(t273089, NM(252), SITE(181268), t273090, uint32_t(6)); }); });
(void)({ const Value t273091 = p_110124; ({ const Value t273092[] = {add(x_110129, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(17019), Value(0.0)}; invoke(t273091, NM(252), SITE(181269), t273092, uint32_t(6)); }); });
(void)({ const Value t273093 = p_110124; ({ const Value t273094[] = {Value((num(x_110129) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(17020), Value(0.0)}; invoke(t273093, NM(252), SITE(181270), t273094, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110126, NM(38), SITE(181271)))) {
{
(void)({ const Value t273095 = p_110124; ({ const Value t273096[] = {get(G17_110125, NM(84), SITE(181272)), Value(0.01), Value(0.06), Value(0.011), TX(17021), Value(0.0)}; invoke(t273095, NM(252), SITE(181273), t273096, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110126, NM(1430), SITE(181274)))) {
for (Walk t273097(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t273097.next();) { const Value t273098 = listOf(t273097.now()); Value a2_110130 = element(t273098, 0.0); Value r_110131 = element(t273098, 1.0);
(void)({ const Value t273099 = p_110124; ({ const Value t273100[] = {({ const Value t273101[] = {({ Value t273102 = get(get(G17_110125, NM(657), SITE(181275)), NM(7), SITE(181276)); add(t273102, get(get(G17_110125, NM(657), SITE(181277)), NM(165), SITE(181278))); }), Value(({ Value t273103 = get(get(G17_110125, NM(392), SITE(181279)), NM(7), SITE(181280)); (num(t273103) - num(get(get(G17_110125, NM(392), SITE(181281)), NM(165), SITE(181282)))); })), a2_110130}; call(G.mix30_5703, undefined, t273101, uint32_t(3)); }), Value(0.008), r_110131, Value(0.008), TX(5276), Value(0.0)}; invoke(t273099, NM(252), SITE(181283), t273100, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110126, NM(2343), SITE(181284)))) {
(void)({ const Value t273104 = p_110124; ({ const Value t273105[] = {Value((num(get(({ const Value t273106[] = {G17_110125}; call(G.pipe5_5709, undefined, t273106, uint32_t(1)); }), NM(7), SITE(181285))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17022), Value(0.0)}; invoke(t273104, NM(252), SITE(181286), t273105, uint32_t(6)); }); });
}
return undefined;
}
// see2 171682
Value w20678(const Call& c) { (void)c;     Value G17_110215 = c[0]; Value m3_110216 = c[1]; Value t_110217 = c[2]; Value u_110218 = c[3]; 
return made(SHAPE(2767), {listed({Value(function(w20679, "", 1, {G17_110215, m3_110216, u_110218}, 2))}), listed({Value(function(w20680, "", 1, {G17_110215, m3_110216, t_110217}, 2))})});
}
// buy 171797
Value w20692(const Call& c) { Globals& G = *now_; (void)c;     Value d_110240 = c[0]; 
return made(SHAPE(2692), {TX(15504), listed({({ const Value t273264[] = {d_110240, Value(function(w20693, "", 1, {d_110240}, 2)), Value(16.2)}; call(G.scene2_5719, undefined, t273264, uint32_t(3)); })})});
}
// play 172015
Value w20723(const Call& c) { (void)c;   const Value d_110323 = c.fn->held_()[0];  Value c2_110325 = c[0]; 
return f6288(c2_110325, d_110323);
}
// end 172647
Value w20813(const Call& c) { (void)c;     Value l_110677 = c[0]; 
return ({ Value t274268 = get(({ const Value t274264 = l_110677; ({ const Value t274265[] = {Value((-1.0))}; invoke(t274264, NM(54), SITE(182013), t274265, uint32_t(1)); }); }), NM(270), SITE(182014)); add(t274268, Value((num(lengthOf(get(({ const Value t274266 = l_110677; ({ const Value t274267[] = {Value((-1.0))}; invoke(t274266, NM(54), SITE(182015), t274267, uint32_t(1)); }); }), NM(1428), SITE(182016)), SITE(182017))) / 2.0))); });
}
// function 173043
Value w20871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110890 = c[0]; 
(void)({ const Value t274896 = e_110890; invoke(t274896, NM(3683), SITE(182413), nullptr, uint32_t(0)); });
Value q2_110891 = ({ const Value t274897 = get(e_110890, NM(3659), SITE(182414)); ({ const Value t274898[] = {TX(13995)}; invoke(t274897, NM(3660), SITE(182415), t274898, uint32_t(1)); }); });
if (truthy(q2_110891)) {
(void)({ const Value t274899 = self; ({ const Value t274900[] = {get(get(q2_110891, NM(86), SITE(182416)), NM(1227), SITE(182417))}; invoke(t274899, NM(4114), SITE(182418), t274900, uint32_t(1)); }); });
} else {
(void)({ const Value t274901 = self; invoke(t274901, NM(1673), SITE(182419), nullptr, uint32_t(0)); });
}
return undefined;
}
// rag 173805
Value f20947(double i_111302) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t276091[] = {Value(7.0), Value(i_111302)}; call(G.hash_260, undefined, t276091, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t276092[] = {Value(8.0), Value(i_111302)}; call(G.hash_260, undefined, t276092, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t276093[] = {Value(9.0), Value(i_111302)}; call(G.hash_260, undefined, t276093, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 174626
Value w21070(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_111720 = c.fn->held_()[0];  Value p2_111748 = c[0]; 
for (Walk t277216(fire4_111720); t277216.next();) { const Value t277217 = listOf(t277216.now()); Value u_111749 = element(t277217, 0.0); Value q2_111750 = element(t277217, 1.0);
(void)({ const Value t277218 = self; ({ const Value t277219[] = {p2_111748, u_111749, q2_111750}; invoke(t277218, NM(2151), SITE(184295), t277219, uint32_t(3)); }); });
}
return undefined;
}
// function 174673
Value w21076(const Call& c) { Globals& G = *now_; (void)c;   const double l_111788 = num(c.fn->held_()[0]); const Value c2_111787 = c.fn->held_()[1];  Value p3_111789 = c[0]; 
(void)({ const Value t277248 = get(p3_111789, NM(7), SITE(184306)); invoke(t277248, NM(186), SITE(184307), nullptr, uint32_t(0)); });
(void)({ const Value t277249 = get(p3_111789, NM(7), SITE(184308)); ({ const Value t277250[] = {Value(0.0), Value(((-l_111788) / 2.0)), Value(0.017), Value((l_111788 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5864}; invoke(t277249, NM(187), SITE(184309), t277250, uint32_t(7)); }); });
(void)({ Value t277252 = get(p3_111789, NM(7), SITE(184310)); ({ const Value t277251 = G.INK20_5865; set(t277252, NM(185), t277251, SITE(184311)); t277251; }); });
(void)({ const double t277253 = 0.0125; set(get(p3_111789, NM(7), SITE(184312)), NM(189), Value(t277253), SITE(184313)); t277253; });
(void)({ const Value t277254 = get(p3_111789, NM(7), SITE(184314)); invoke(t277254, NM(190), SITE(184315), nullptr, uint32_t(0)); });
(void)({ const Value t277255 = c2_111787; set(get(p3_111789, NM(7), SITE(184316)), NM(185), t277255, SITE(184317)); t277255; });
(void)({ const double t277256 = 0.0092; set(get(p3_111789, NM(7), SITE(184318)), NM(189), Value(t277256), SITE(184319)); t277256; });
(void)({ const Value t277257 = get(p3_111789, NM(7), SITE(184320)); invoke(t277257, NM(190), SITE(184321), nullptr, uint32_t(0)); });
(void)({ const Value t277258 = p3_111789; ({ const Value t277259[] = {Value((-0.006)), Value(((-l_111788) - 0.003)), Value(0.012), Value(0.008), TX(4584), Value(0.0)}; invoke(t277258, NM(165), SITE(184322), t277259, uint32_t(6)); }); });
return undefined;
}
// function 175552
Value w21209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112229 = c.fn->held_()[0]; const bool up6_112231 = truthy(c.fn->held_()[1]);  Value p2_112234 = c[0]; 
(void)({ const Value t278343 = p2_112234; ({ const Value t278344[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t278343, NM(346), SITE(184805), t278344, uint32_t(4)); }); });
bool sits_112235 = (less(t_112229, Value(4.3), 1) && less(t_112229, Value(7.0), 0));
if (sits_112235) {
(void)({ const Value t278345 = p2_112234; ({ const Value t278346[] = {Value(0.62), Value(0.03), Value(function(w21210, "", 1, {t_112229}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t278347[] = {Value(0.62), Value(1.0), Value(({ Value t278350 = ({ const Value t278348[] = {t_112229, Value(4.3), Value(4.6)}; call(G.st3_5844, undefined, t278348, uint32_t(3)); }); (num(t278350) * (1.0 - num(({ const Value t278349[] = {t_112229, Value(6.75), Value(7.0)}; call(G.st3_5844, undefined, t278349, uint32_t(3)); })))); }))}; call(G.mix38_5889, undefined, t278347, uint32_t(3)); }))))}; invoke(t278345, NM(463), SITE(184806), t278346, uint32_t(6)); }); });
} else {
(void)({ const Value t278351[] = {p2_112234, made(SHAPE(2832), {t_112229, (up6_112231 ? TX(378) : Value(0.0)), Value((up6_112231 ? 1.0 : 0.0)), Value(((up6_112231 || (less(t_112229, Value(7.4), 1) && less(t_112229, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_112231 ? 1.0 : 0.0)), Value((less(t_112229, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t278352[] = {Value((num(t_112229) * 2.4))}; call(G.sin9_5892, undefined, t278352, uint32_t(1)); })))) : (up6_112231 ? 0.0 : (0.35 * (1.0 - num(({ const Value t278353[] = {t_112229, Value(8.4), Value(9.2)}; call(G.st3_5844, undefined, t278353, uint32_t(3)); })))))))})}; call(G.dog_1833, undefined, t278351, uint32_t(2)); });
}
return undefined;
}
// function 175632
Value w21220(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112271 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112272 = c[0]; 
return ({ const Value t278453[] = {p3_112272, Value((0.2 + (0.035 * num(i_112271->v))))}; call(G.spanner_1817, undefined, t278453, uint32_t(2)); });
}
// function 175955
Value w21276(const Call& c) { (void)c;   const Value bw_112393 = c.fn->held_()[0]; const Value bh_112394 = c.fn->held_()[1]; const Value u_112412 = c.fn->held_()[2]; const Value big4_112392 = c.fn->held_()[3]; const Value t_112406 = c.fn->held_()[4];  Value p3_112414 = c[0]; 
return ({ double t278932 = (1.05 / num(big4_112392)); f5922(p3_112414, bw_112393, bh_112394, u_112412, t278932, (0.97 / num(big4_112392)), t_112406); });
}
// kitchen 176857
Value w21396(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5972, undefined, nullptr, uint32_t(0));
}
// function 177169
Value w21453(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_112951 = c.fn->held_()[0];  Value p2_112952 = c[0]; 
return ({ const Value t280333[] = {p2_112952, made(SHAPE(921), {(less(a2_112951, Value(1.5), 0) ? TX(3940) : TX(17508))})}; call(G.mug_1819, undefined, t280333, uint32_t(2)); });
}
// back 177320
Value w21482(const Call& c) { Globals& G = *now_; (void)c;     Value p_113014 = c[0]; Value w_113015 = c[1]; Value h4_113016 = c[2]; 
(void)({ const Value t280507[] = {p_113014, w_113015, h4_113016, TX(18005), TX(18006)}; call(G.night10_5906, undefined, t280507, uint32_t(5)); });
(void)({ const Value t280508[] = {p_113014, w_113015, Value(0.8), TX(18007), TX(18008)}; call(G.hills4_5951, undefined, t280508, uint32_t(5)); });
for (Walk t280509(listed({listed({Value(0.6), TX(18009)}), listed({Value(1.9), TX(18010)}), listed({Value(6.7), TX(18011)})})); t280509.next();) { const Value t280510 = listOf(t280509.now()); Value a2_113017 = element(t280510, 0.0); Value c2_113018 = element(t280510, 1.0);
{
(void)({ const Value t280511 = p_113014; ({ const Value t280512[] = {Value((num(a2_113017) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_113018}; invoke(t280511, NM(165), SITE(185797), t280512, uint32_t(5)); }); });
(void)({ const Value t280513 = p_113014; ({ const Value t280514[] = {listed({listed({Value((num(a2_113017) - 0.7)), Value(1.4)}), listed({add(a2_113017, Value(0.7)), Value(1.4)}), listed({add(a2_113017, Value(0.5)), Value(1.72)}), listed({Value((num(a2_113017) - 0.5)), Value(1.72)})}), TX(18012)}; invoke(t280513, NM(259), SITE(185798), t280514, uint32_t(2)); }); });
(void)({ const Value t280515 = p_113014; ({ const Value t280516[] = {Value((num(a2_113017) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17975)}; invoke(t280515, NM(165), SITE(185799), t280516, uint32_t(5)); }); });
}
}
for (Walk t280517(listed({Value(2.9), Value(5.7)})); t280517.next();) { Value a2_113019 = t280517.now();
{
(void)({ const Value t280518 = p_113014; ({ const Value t280519[] = {listed({listed({a2_113019, Value(0.4)}), listed({add(a2_113019, Value(0.1)), Value(2.6)})}), TX(3816), Value(0.09)}; invoke(t280518, NM(290), SITE(185800), t280519, uint32_t(3)); }); });
{ double i_113020 = 0.0;
for (; (i_113020 < 7.0); (i_113020 = (i_113020 + 1.0))) {
{
double q2_113021 = ((i_113020 * 0.9) - 0.2);
(void)({ const Value t280521 = p_113014; ({ const Value t280522[] = {glue({TX(278), add(a2_113019, Value(0.1)), TX(18013), ({ Value t280524 = add(a2_113019, Value(0.1)); add(t280524, Value((num(({ const Value t280523[] = {Value(q2_113021)}; call(G.cos10_5946, undefined, t280523, uint32_t(1)); })) * 0.5))); }), TX(249), Value((2.8 + (num(({ const Value t280525[] = {Value(q2_113021)}; call(G.sin11_5945, undefined, t280525, uint32_t(1)); })) * 0.4))), TX(249), ({ Value t280527 = add(a2_113019, Value(0.1)); add(t280527, Value((num(({ const Value t280526[] = {Value(q2_113021)}; call(G.cos10_5946, undefined, t280526, uint32_t(1)); })) * 0.85))); }), TX(249), Value((2.45 + (num(({ const Value t280528[] = {Value(q2_113021)}; call(G.sin11_5945, undefined, t280528, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18014), Value(0.07)}; invoke(t280521, NM(253), SITE(185801), t280522, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t280529 = p_113014; ({ const Value t280530[] = {Value((-0.1)), Value(0.2), add(w_113015, Value(0.2)), Value(0.3), TX(18015), Value(0.0)}; invoke(t280529, NM(165), SITE(185802), t280530, uint32_t(6)); }); });
(void)({ const Value t280531 = p_113014; ({ const Value t280532[] = {Value((-0.1)), Value((-2.0)), add(w_113015, Value(0.2)), Value(2.3), ({ const Value t280533 = p_113014; ({ const Value t280534[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17921)}), listed({Value(1.0), TX(18016)})}; invoke(t280533, NM(271), SITE(185803), t280534, uint32_t(6)); }); }), Value(0.0)}; invoke(t280531, NM(165), SITE(185804), t280532, uint32_t(6)); }); });
(void)({ const Value t280535 = p_113014; ({ const Value t280536[] = {Value((-0.1)), Value(0.02), add(w_113015, Value(0.2)), Value(0.18), TX(18017), Value(0.0)}; invoke(t280535, NM(165), SITE(185805), t280536, uint32_t(6)); }); });
{ double i_113022 = 0.0;
for (; (i_113022 < 60.0); (i_113022 = (i_113022 + 1.0))) {
(void)({ const Value t280538 = p_113014; ({ const Value t280539[] = {Value((num(({ const Value t280540[] = {Value(i_113022), Value(1.0)}; call(G.hash_260, undefined, t280540, uint32_t(2)); })) * num(w_113015))), Value(((-0.02) - (0.45 * num(({ const Value t280541[] = {Value(i_113022), Value(2.0)}; call(G.hash_260, undefined, t280541, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_113022, 2.0)) ? TX(18018) : TX(18019)), Value(0.0)}; invoke(t280538, NM(252), SITE(185806), t280539, uint32_t(6)); }); });
} }
(void)({ const Value t280542 = p_113014; ({ const Value t280543[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3816), Value(0.05)}; invoke(t280542, NM(290), SITE(185807), t280543, uint32_t(3)); }); });
(void)({ const Value t280544 = p_113014; ({ const Value t280545[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3816), Value(0.05)}; invoke(t280544, NM(290), SITE(185808), t280545, uint32_t(3)); }); });
for (Walk t280546(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t280546.next();) { const Value t280547 = listOf(t280546.now()); Value y_113023 = element(t280547, 0.0); Value x_113024 = element(t280547, 1.0);
(void)({ const Value t280548 = p_113014; ({ const Value t280549[] = {add(Value(4.0), x_113024), y_113023, Value(1.2), Value(0.06), TX(7264)}; invoke(t280548, NM(165), SITE(185809), t280549, uint32_t(5)); }); });
}
(void)({ const Value t280550 = p_113014; ({ const Value t280551[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7264)}; invoke(t280550, NM(165), SITE(185810), t280551, uint32_t(5)); }); });
(void)({ const Value t280552 = p_113014; ({ const Value t280553[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4682)}; invoke(t280552, NM(259), SITE(185811), t280553, uint32_t(2)); }); });
return undefined;
}
// live 178439
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value p_113670 = c[0]; Value t_113671 = c[1]; Value q3_113672 = c[2]; 
double y_113673 = ((num(get(q3_113672, NM(227), SITE(186554))) / 2.0) - 0.03); Value u_113674 = ({ const Value t282170[] = {q3_113672, t_113671, Value(0.5), Value(1.1)}; call(G.since_5990, undefined, t282170, uint32_t(4)); });
(void)f6351(p_113670, TX(257), Value(0.1), Value((y_113673 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5994, NM(2085), SITE(186555)));
(void)({ const Value t282171 = p_113670; ({ const Value t282172[] = {Value(0.26), Value(y_113673), Value(function(w21696, "", 1, {u_113674}, 2)), Value(0.1), Value(1.35)}; invoke(t282171, NM(463), SITE(186556), t282172, uint32_t(5)); }); });
return undefined;
}
// function 179224
Value w21826(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t283374; t283374 = ({ const Value t283375 = get(G.Runs_5355, NM(581), SITE(187710)); if (t283375.none()) goto L283373; ({ const Value t283376[] = {Value(0.0)}; invoke(t283375, NM(2755), SITE(187711), t283376, uint32_t(1)); }); }); L283373: t283374; });
}
// hint 179456
Value w21863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_114042 = ({ Arr* t283665 = array(2); t283665->push(get(self, NM(78), SITE(188066))); spread(t283665, get(self, NM(54), SITE(188067))); const Value t283665r = call(G.hint_7439, undefined, t283665->a, uint32_t(t283665->n)); keep(t283665); t283665r; });
return (truthy(t_114042) ? glue({TX(18391), ({ const Value t283666[] = {t_114042}; call(G.h3_6018, undefined, t283666, uint32_t(1)); }), TX(2739)}) : TX(2));
}
// function 179521
Value w21893(const Call& c) { Globals& G = *now_; (void)c;     const Value t283918 = listOf(c[0]); Value to2_114110 = element(t283918, 0.0); Value a2_114111 = element(t283918, 1.0); Value b_114112 = element(t283918, 2.0); 
return glue({TX(18454), to2_114110, TX(18455), ({ const Value t283919[] = {b_114112}; call(G.h3_6018, undefined, t283919, uint32_t(1)); }), TX(57), ({ const Value t283920[] = {a2_114111}; call(G.h3_6018, undefined, t283920, uint32_t(1)); }), TX(4922)});
}
// function 179602
Value w21928(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_114184 = c.fn->held_()[0]; const Value c2_114181 = c.fn->held_()[1]; const bool shift_114187 = truthy(c.fn->held_()[2]);  const Value t284167 = listOf(c[0]); Value n3_114191 = element(t284167, 0.0); Value t_114192 = element(t284167, 1.0); 
return glue({TX(14506), (truthy(keys4_114184) ? TX(2) : ({ const Value t284168 = self; ({ const Value t284169[] = {n3_114191, c2_114181, Value(shift_114187)}; invoke(t284168, NM(4163), SITE(188554), t284169, uint32_t(3)); }); })), TX(2796), t_114192, TX(18465)});
}
// function 180051
Value w22030(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284797 = G.fresh3_6077; invoke(t284797, NM(551), SITE(189192), nullptr, uint32_t(0)); });
}
// warmth 180430
Value w22053(const Call& c) { (void)c;     Value t_114423 = c[0]; 
return Value((({ Value t285067 = get(t_114423, NM(2467), SITE(189401)); less(t285067, ({ const Value t285066 = get(t_114423, NM(2468), SITE(189402)); !t285066.none() ? t285066 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t285065 = get(t_114423, NM(2467), SITE(189399)); less(t285065, ({ const Value t285064 = get(t_114423, NM(3584), SITE(189400)); !t285064.none() ? t285064 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 181672
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value l_114683 = c[0]; Value n3_114684 = c[1]; 
return glue({TX(18867), n3_114684, TX(14063), (equal(n3_114684, get(G.S36_6058, NM(454), SITE(190442))) ? TX(2507) : TX(2)), TX(18306), get(l_114683, NM(65), SITE(190443)), (truthy(({ const bool t286141 = equal(n3_114684, get(G.S36_6058, NM(454), SITE(190444))); !t286141 ? Value(t286141) : lengthOf(({ const Value t286140[] = {n3_114684, call(G.ruled2_6135, undefined, nullptr, uint32_t(0))}; call(G.changed_4431, undefined, t286140, uint32_t(2)); }), SITE(190445)); })) ? TX(18868) : TX(2)), TX(14508), get(l_114683, NM(49), SITE(190446)), TX(18436)});
}
// open 182411
Value w22427(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114864 = c[0]; 
if (!truthy(get(G.S36_6058, NM(2408), SITE(191223)))) {
return Value(false);
}
(void)({ const Value t287064 = G.host3_6039; ({ const Value t287065[] = {f6228(TX(2935), ({ const Value t287069 = ({ Value t287067; t287067 = ({ const Value t287068 = get(G.host3_6039, NM(2072), SITE(191224)); if (t287068.none()) goto L287066; get(t287068, NM(3855), SITE(191225)); }); L287066: t287067; }); truthy(t287069) ? t287069 : Value(48000.0); }), undefined)}; invoke(t287064, NM(1425), SITE(191226), t287065, uint32_t(1)); }); });
if (truthy(({ const Value t287070 = G.runs4_6358; ({ const Value t287071[] = {car3_114864, null, Value(true)}; invoke(t287070, NM(2049), SITE(191227), t287071, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t287072 = G.host3_6039; ({ const Value t287073[] = {null}; invoke(t287072, NM(1425), SITE(191228), t287073, uint32_t(1)); }); });
return Value(false);
}
// function 182515
Value w22449(const Call& c) { (void)c;     Value e_114879 = c[0]; 
return ({ const Value t287189 = e_114879; ({ const Value t287190[] = {TX(19229)}; invoke(t287189, NM(2431), SITE(191300), t287190, uint32_t(1)); }); });
}
// seen 182546
Value w22464(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t287244; t287244 = ({ const Value t287245 = get(G.rum_6375, NM(3637), SITE(191334)); if (t287245.none()) goto L287243; ({ const Value t287246[] = {TX(4708)}; invoke(t287245, NM(2657), SITE(191335), t287246, uint32_t(1)); }); }); L287243: t287244; });
}
 catch (Thrown& t287242) { (void)t287242; 
} }
(void)f6437();
if (equal(G.sheet9_6262, TX(18826))) {
(void)f6420(G.sheet9_6262, Value(true));
}
if (!truthy(get(G.pad2_6376, NM(81), SITE(191336)))) {
(void)({ const Value t287247[] = {null}; call(G.point_6366, undefined, t287247, uint32_t(1)); });
}
return undefined;
}
// page 182648
Value w22504(const Call& c) { Globals& G = *now_; (void)c;     Value d_114908 = c[0]; 
if (truthy(G.hello_6259)) {
return ({ const Value t287336 = G.hello_6259; ({ const Value t287337[] = {d_114908}; invoke(t287336, NM(396), SITE(191390), t287337, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_6058, NM(2408), SITE(191391)))) {
return undefined;
}
if (equal(G.sheet9_6262, TX(3262))) {
return undefined;
}
if (truthy(({ const Value t287338 = G.sheet9_6262; !truthy(t287338) ? t287338 : Value(!equal(G.sheet9_6262, TX(3060))); }))) {
{
(void)(G.openK_6267 = TX(2));
Value k_114909 = ({ const Value t287339 = G.PAGES3_6265; ({ const Value t287340[] = {Value(function(w22505, "", 1, {}, 2))}; invoke(t287339, NM(16), SITE(191392), t287340, uint32_t(1)); }); });
(void)f6420(element(k_114909, ({ Value t287344 = ({ Value t287343 = add(({ const Value t287341 = k_114909; ({ const Value t287342[] = {G.sheet9_6262}; invoke(t287341, NM(388), SITE(191393), t287342, uint32_t(1)); }); }), d_114908); add(t287343, lengthOf(k_114909, SITE(191394))); }); Jmod(num(t287344), num(lengthOf(k_114909, SITE(191395)))); })), Value(true));
(void)({ const Value t287345[] = {call(G.first2_6368, undefined, nullptr, uint32_t(0))}; call(G.point_6366, undefined, t287345, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_6262)) {
{
Value v_114911 = ({ const Value t287349 = ({ Arr* t287346 = array(1); spread(t287346, ({ const Value t287347 = global(NM(5), SITE(191396)); ({ const Value t287348[] = {TX(19238)}; invoke(t287347, NM(2443), SITE(191397), t287348, uint32_t(1)); }); })); Value{t287346}; }); ({ const Value t287350[] = {Value(function(w22506, "", 1, {}, 2))}; invoke(t287349, NM(16), SITE(191398), t287350, uint32_t(1)); }); });
(void)f6427(element(v_114911, ({ Value t287354 = ({ Value t287353 = add(({ const Value t287351 = v_114911; ({ const Value t287352[] = {(truthy(get(G.S36_6058, NM(1849), SITE(191400))) ? TX(4882) : get(G.S36_6058, NM(353), SITE(191399)))}; invoke(t287351, NM(388), SITE(191401), t287352, uint32_t(1)); }); }), d_114908); add(t287353, lengthOf(v_114911, SITE(191402))); }); Jmod(num(t287354), num(lengthOf(v_114911, SITE(191403)))); })), undefined);
(void)({ const Value t287355[] = {null}; call(G.point_6366, undefined, t287355, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)w45, "townfolk.js:46 function"},
{(const void*)f73, "shadows.js:5 scatter"},
{(const void*)f87, "shadows.js:40 half6"},
{(const void*)w129, "mould.js:36 function"},
{(const void*)w138, "mould.js:44 function"},
{(const void*)f185, "water.js:89 chop"},
{(const void*)f225, "germanchurches.js:46 churchAt"},
{(const void*)f254, "alpsview.js:14 Y"},
{(const void*)w302, "germanyland.js:114 function"},
{(const void*)f316, "germanyland.js:149 h4"},
{(const void*)f317, "germanyland.js:152 r"}, {(const void*)w317, "germanyland.js:152 r"},
{(const void*)f410, "road.js:35 wished"}, {(const void*)w410, "road.js:35 wished"},
{(const void*)f678, "carart.js:1444 wheel6"}, {(const void*)w678, "carart.js:1444 wheel6"},
{(const void*)w829, "figure.js:210 rag"},
{(const void*)f906, "fauna.js:180 lower2"},
{(const void*)w948, "wildkin.js:16 on"},
{(const void*)f966, "wildkin.js:96 s2"},
{(const void*)w989, "nature.js:22 function"},
{(const void*)w1016, "stationroom.js:79 function"},
{(const void*)w1122, "restplace.js:43 function"},
{(const void*)w1178, "stationlocal.js:61 function"},
{(const void*)w1230, "stationlocal.js:94 function"},
{(const void*)g1254, "stationlocal.js:111 function"}, {(const void*)w1254, "stationlocal.js:111 function"},
{(const void*)g1347, "stationlocal.js:168 function"}, {(const void*)w1347, "stationlocal.js:168 function"},
{(const void*)w1374, "stationwild.js:19 function"},
{(const void*)w1421, "stationwild.js:39 function"},
{(const void*)w1519, "stationrest.js:51 function"},
{(const void*)w1537, "stationrest.js:58 function"},
{(const void*)w1621, "stationmoonrest.js:40 function"},
{(const void*)w1661, "stationmoon.js:16 function"},
{(const void*)g1670, "stationmoon.js:19 function"}, {(const void*)w1670, "stationmoon.js:19 function"},
{(const void*)w1697, "stationmoon.js:30 function"},
{(const void*)w1769, "africabeasts.js:102 function"},
{(const void*)w1803, "cloudpaint.js:191 f3"},
{(const void*)f1807, "leaf.js:8 clean"},
{(const void*)f1874, "shopwrecks.js:34 starSide"}, {(const void*)w1874, "shopwrecks.js:34 starSide"},
{(const void*)f1934, "roadpaint.js:15 surface"},
{(const void*)f1970, "roadpaint.js:58 marks"},
{(const void*)w1992, "roadpaint.js:72 function"},
{(const void*)w2040, "roadpaint.js:113 function"},
{(const void*)w2127, "roadview.js:388 function"},
{(const void*)f2159, "roadview.js:431 ln"},
{(const void*)w2222, "roadview.js:532 function"},
{(const void*)f2248, "roadview.js:592 stroll2"}, {(const void*)w2248, "roadview.js:592 stroll2"},
{(const void*)f2253, "roadview.js:596 herd"}, {(const void*)w2253, "roadview.js:596 herd"},
{(const void*)f2271, "roadview.js:663 flush2"},
{(const void*)w2362, "roadview.js:826 function"},
{(const void*)w2363, "roadview.js:826 function"},
{(const void*)f2388, "roadview.js:211 kit5"},
{(const void*)f2430, "roadview.js:309 rimFrom"},
{(const void*)w2499, "roadview.js:880 function"},
{(const void*)w2501, "roadview.js:881 function"},
{(const void*)w2543, "tow.js:9 function"},
{(const void*)f2553, "nevadaview.js:77 rough"},
{(const void*)f2589, "nevadaview.js:309 h4"},
{(const void*)f2764, "africalittles.js:20 bicycle"},
{(const void*)f2811, "africaview.js:144 paint_"},
{(const void*)w2838, "africamarket.js:63 function"},
{(const void*)w2866, "asiaview.js:106 function"},
{(const void*)w2960, "asiaplaces.js:89 function"},
{(const void*)f3238, "mooncity.js:95 thing2"}, {(const void*)w3238, "mooncity.js:95 thing2"},
{(const void*)f3296, "mooncity.js:142 y"},
{(const void*)f3298, "mooncity.js:143 hauliers"},
{(const void*)w3390, "moonsky.js:16 function"},
{(const void*)f3421, "moonlockview.js:66 roof"},
{(const void*)f3470, "dreamview.js:16 suit"},
{(const void*)f3543, "japankit.js:158 wob"},
{(const void*)f3548, "japankit.js:170 wood4"},
{(const void*)f3586, "japantokyo.js:72 half6"},
{(const void*)w3648, "japantokyo.js:176 function"},
{(const void*)f3657, "japantokyo.js:193 r"},
{(const void*)w3705, "japantowns.js:30 function"},
{(const void*)w3726, "japansights.js:43 function"},
{(const void*)f3762, "japanplaces.js:8 farm"},
{(const void*)f3776, "japanroad.js:21 nearwall"},
{(const void*)w3860, "gorge.js:56 function"},
{(const void*)f3922, "earth.js:41 step4"},
{(const void*)w3956, "earth.js:77 function"},
{(const void*)w4260, "form3.js:21 function"},
{(const void*)w4327, "form3.js:156 ring7"},
{(const void*)w4331, "form3.js:158 function"},
{(const void*)w4350, "form3.js:127 function"},
{(const void*)w4394, "form3.js:190 function"},
{(const void*)f4455, "houses.js:55 build6"},
{(const void*)f4619, "skyline.js:12 horizon"},
{(const void*)f4724, "solid.js:16 outline3"},
{(const void*)w4735, "solid.js:23 function"},
{(const void*)f4877, "solid.js:137 e"},
{(const void*)w4914, "traffic.js:34 bump2"},
{(const void*)w4937, "traffic.js:349 function"},
{(const void*)w4942, "traffic.js:375 function"},
{(const void*)f4946, "traffic.js:381 cabface"},
{(const void*)f4964, "traffic.js:684 PARTS"},
{(const void*)f5057, "fork.js:15 strip5"},
{(const void*)w5121, "ground.js:29 function"},
{(const void*)w5324, "story.js:588 keeps"},
{(const void*)w5373, "career.js:361 function"},
{(const void*)w5488, "career.js:799 function"},
{(const void*)w5541, "career.js:923 function"},
{(const void*)w5561, "career.js:931 function"},
{(const void*)w5628, "shoprudy.js:39 function"},
{(const void*)w5713, "shopunder.js:49 function"},
{(const void*)w5809, "shopdrive.js:36 function"},
{(const void*)w5819, "shopdrive.js:40 function"},
{(const void*)w5886, "shophome.js:67 function"},
{(const void*)w5926, "shopshed.js:121 view"},
{(const void*)w6087, "shopshed.js:296 function"},
{(const void*)w6199, "shopacts.js:139 at"},
{(const void*)w6211, "shopacts.js:162 function"},
{(const void*)f6228, "shopvoice.js:18 impulse"},
{(const void*)f6339, "tin.js:23 add10"},
{(const void*)w6378, "main.js:70 function"},
{(const void*)w6514, "draw.js:46 function"},
{(const void*)w6517, "draw.js:59 end"},
{(const void*)w6553, "draw.js:173 nook"},
{(const void*)f6693, "dials2.js:20 speedo"},
{(const void*)w6803, "dials2.js:316 function"},
{(const void*)w6845, "dials2.js:406 back"},
{(const void*)f6889, "dials.js:51 X"},
{(const void*)w6901, "dials.js:79 line"},
{(const void*)w7041, "dials.js:351 live"},
{(const void*)w7047, "dials.js:366 function"},
{(const void*)w7099, "dials.js:424 back"},
{(const void*)w7107, "dials.js:430 back"},
{(const void*)w7161, "dials.js:551 function"},
{(const void*)w7205, "clocks.js:37 num"},
{(const void*)w7267, "clocks.js:228 set"},
{(const void*)w7300, "clocks.js:288 function"},
{(const void*)w7472, "peoples.js:19 ec"},
{(const void*)w7480, "peoples.js:39 wordAt"},
{(const void*)w7514, "trains.js:8 n"},
{(const void*)w7541, "mould.js:7 colourOf"},
{(const void*)w7542, "mould.js:8 parse"},
{(const void*)w7543, "mould.js:8 function"},
{(const void*)w7547, "mould.js:17 strung"},
{(const void*)f7699, "germanydom.js:6 mat5"}, {(const void*)w7699, "germanydom.js:6 mat5"},
{(const void*)w7941, "alpsview.js:132 marmots"},
{(const void*)w7990, "germanysights.js:9 hull2"},
{(const void*)w8046, "germanysights.js:126 tollcastle"},
{(const void*)w8202, "germanylittles.js:38 cyclists"},
{(const void*)w8477, "roadfine.js:46 manned"},
{(const void*)w8480, "roadcars.js:5 P4"},
{(const void*)w8492, "roadcars.js:67 function"},
{(const void*)w8520, "roadhorn.js:21 honk"},
{(const void*)w8570, "roadfast.js:50 function"},
{(const void*)w8594, "roadfast.js:80 rest"},
{(const void*)f8800, "traffic.js:94 far7"},
{(const void*)w8995, "wildkin.js:9 function"},
{(const void*)w9055, "roadside.js:67 fits"},
{(const void*)w9173, "stationkinds.js:110 function"},
{(const void*)g9387, "stationplays.js:112 function"}, {(const void*)w9387, "stationplays.js:112 function"},
{(const void*)w9389, "stationplays.js:112 function"},
{(const void*)w9427, "stationway.js:48 ours"},
{(const void*)w9487, "stationlife.js:106 start"},
{(const void*)w9517, "stationlife.js:149 function"},
{(const void*)w9537, "stationlife.js:177 function"},
{(const void*)w9590, "stationlife.js:229 function"},
{(const void*)w9606, "stationlife.js:252 stone"},
{(const void*)w9614, "stationlife.js:259 puddle"},
{(const void*)w9617, "stationlife.js:260 bowl"},
{(const void*)w9653, "stationlife.js:267 dust"},
{(const void*)w9756, "shopthings.js:1 clutch"},
{(const void*)w9869, "roadage.js:119 g"},
{(const void*)w10040, "weather.js:145 gusty"},
{(const void*)w10056, "weather.js:215 gritted"},
{(const void*)w10247, "shopthings.js:51 hub"},
{(const void*)w10340, "shopwrecks.js:67 function"},
{(const void*)w10349, "shopwrecks.js:78 function"},
{(const void*)f10355, "shopwrecks.js:85 C6"},
{(const void*)w10405, "roaddust.js:53 paint"},
{(const void*)w10423, "light.js:10 css2"},
{(const void*)w10435, "light.js:32 sunFor"},
{(const void*)w10469, "stills.js:24 draw"},
{(const void*)w10517, "roadview.js:146 joshua"},
{(const void*)w10534, "roadview.js:163 spotOf"},
{(const void*)w10630, "alpsvillage.js:16 function"},
{(const void*)w10661, "alpsvillage.js:79 behind2"},
{(const void*)w10698, "alpsland.js:36 has"},
{(const void*)w10761, "alpslittles.js:21 scooters"},
{(const void*)w10837, "nevadaview.js:9 near5"},
{(const void*)w10839, "nevadaview.js:10 pane2"},
{(const void*)w10862, "nevadaview.js:34 prickly"},
{(const void*)w10939, "nevadaview.js:257 function"},
{(const void*)w10979, "nevadaview.js:297 lights"},
{(const void*)w11030, "nevadaland.js:31 ponderosa"},
{(const void*)w11074, "nevadaregions.js:6 dusk3"},
{(const void*)w11100, "nevadacanyon.js:10 ridge3"},
{(const void*)f11443, "nevadacity.js:36 show4"},
{(const void*)w11498, "nevada.js:27 species"},
{(const void*)w11594, "africalittles.js:23 shade4"},
{(const void*)w11736, "africaview.js:48 church"},
{(const void*)w11747, "africaview.js:58 function"},
{(const void*)w11887, "africamarket.js:82 function"},
{(const void*)f11920, "asiaview.js:42 X"},
{(const void*)w12123, "asiaplaces.js:176 splitgate"},
{(const void*)w12215, "africaplaces.js:94 lot"},
{(const void*)w12265, "africaplaces.js:172 dhowyard"},
{(const void*)w12271, "africaplaces.js:180 seafort"},
{(const void*)w12322, "africa.js:9 day11"},
{(const void*)w12385, "asiabazaar.js:8 sit"},
{(const void*)w12477, "asia.js:32 th"},
{(const void*)w12600, "floridaview.js:195 citrustower"},
{(const void*)w12759, "floridaplaces.js:165 function"},
{(const void*)w12824, "floridaplaces.js:231 crawler"},
{(const void*)w12825, "floridaplaces.js:231 function"},
{(const void*)f12832, "floridaplaces.js:238 at15"},
{(const void*)w12930, "florida.js:18 plain5"},
{(const void*)w12941, "florida.js:46 function"},
{(const void*)f13056, "moonstamp.js:58 r"},
{(const void*)w13077, "moonstamp.js:80 basalt"},
{(const void*)w13181, "mooncity.js:8 flow"},
{(const void*)w13194, "mooncity.js:16 function"},
{(const void*)w13302, "moonlockview.js:123 lockFolk"},
{(const void*)w13339, "moonstation.js:6 pickOf2"},
{(const void*)w13435, "dreamview.js:161 suitrack"},
{(const void*)w13460, "japankit.js:7 dayOf2"},
{(const void*)w13596, "japantokyo.js:160 townhouse2"},
{(const void*)w13679, "japanplaces.js:63 oysterrafts"},
{(const void*)w13700, "japanplaces.js:81 redbridge"},
{(const void*)w13737, "japanlittles.js:30 mast3"},
{(const void*)w13758, "japanlittles.js:60 function"},
{(const void*)w13787, "japanlittles.js:88 kiosk"},
{(const void*)f13810, "japanlittles.js:109 one9"}, {(const void*)w13810, "japanlittles.js:109 one9"},
{(const void*)w13908, "japan.js:39 species"},
{(const void*)w14001, "stamps.js:77 function"},
{(const void*)w14030, "earth.js:20 pines"},
{(const void*)f14085, "roofs.js:69 h4"},
{(const void*)w14119, "rails.js:11 near"},
{(const void*)w14167, "portal.js:6 mixc7"},
{(const void*)w14210, "sites.js:54 stall"},
{(const void*)w14222, "sites.js:69 each"},
{(const void*)w14466, "moon.js:66 field"},
{(const void*)w14669, "moon.js:216 put"},
{(const void*)w14722, "form3.js:95 constructor"},
{(const void*)w14773, "lineup.js:8 word3"},
{(const void*)w14781, "lineup.js:35 function"},
{(const void*)f14788, "loose.js:23 h4"},
{(const void*)w14845, "scene.js:12 levelAt"},
{(const void*)w14846, "scene.js:13 function"},
{(const void*)w14860, "scene.js:39 function"},
{(const void*)f14910, "scene.js:125 f3"},
{(const void*)f14948, "scene.js:180 stopAt"},
{(const void*)w15116, "scene.js:348 function"},
{(const void*)w15204, "sky.js:27 constructor"},
{(const void*)w15450, "traffic.js:344 nose"},
{(const void*)w15491, "traffic.js:424 back"},
{(const void*)w15496, "traffic.js:429 back"},
{(const void*)f15742, "young.js:7 at15"},
{(const void*)w15804, "young.js:383 rear"},
{(const void*)w15818, "young.js:508 front"},
{(const void*)w15855, "street.js:6 ell"},
{(const void*)w16065, "cars2.js:38 front"},
{(const void*)w16090, "cars2.js:260 draw"},
{(const void*)w16134, "hoods.js:7 swell"},
{(const void*)w16158, "hoods.js:41 draw"},
{(const void*)w16164, "hoods.js:51 draw"},
{(const void*)f16190, "hoods.js:87 at15"},
{(const void*)w16349, "herd.js:8 constructor"},
{(const void*)w16433, "yard.js:29 on13"},
{(const void*)w16459, "marks.js:6 share8"},
{(const void*)w16574, "view.js:64 function"},
{(const void*)f16605, "view.js:95 all6"},
{(const void*)f16743, "eight.js:94 tube7"},
{(const void*)w16745, "icons.js:3 crank3"},
{(const void*)w16825, "cab.js:72 function"},
{(const void*)w16984, "scene.js:438 writes"},
{(const void*)w17026, "scene.js:614 warm"},
{(const void*)w17037, "scene.js:629 helm"},
{(const void*)f17044, "scene.js:655 P16"},
{(const void*)w17075, "crash.js:68 look"},
{(const void*)w17115, "ride.js:27 there"},
{(const void*)w17252, "garage.js:38 function"},
{(const void*)w17277, "garage.js:72 function"},
{(const void*)w17319, "crowd.js:98 count"},
{(const void*)w17323, "crowd.js:104 stalled"},
{(const void*)w17342, "crowd.js:195 chatter"},
{(const void*)w17393, "crowd.js:278 function"},
{(const void*)w17432, "surroundlife.js:28 function"},
{(const void*)w17456, "surroundlife.js:53 function"},
{(const void*)w17610, "surroundlife.js:206 run6"},
{(const void*)w17624, "surroundlife.js:210 function"},
{(const void*)w17696, "surround.js:95 function"},
{(const void*)w18023, "announcer.js:48 function"},
{(const void*)w18038, "announcer.js:64 function"},
{(const void*)w18057, "announcer.js:79 function"},
{(const void*)w18095, "announcer.js:112 function"},
{(const void*)f18298, "venue.js:168 P16"},
{(const void*)f18400, "tour.js:87 go4"},
{(const void*)w18480, "tour.js:251 function"},
{(const void*)w18507, "hello.js:6 clamp28"},
{(const void*)w18517, "hello.js:27 function"},
{(const void*)w18628, "story.js:24 signed"},
{(const void*)w18721, "story.js:208 ask"},
{(const void*)w18751, "story.js:257 ask"},
{(const void*)w18775, "story.js:290 ask"},
{(const void*)w18787, "story.js:312 with"},
{(const void*)w18894, "story.js:505 night9"},
{(const void*)w18944, "career.js:113 faultCost"},
{(const void*)w18996, "career.js:243 basis"},
{(const void*)w19022, "career.js:299 hornAt"},
{(const void*)w19086, "career.js:464 function"},
{(const void*)w19088, "career.js:464 function"},
{(const void*)w19172, "career.js:544 need2"},
{(const void*)w19177, "career.js:550 week"},
{(const void*)w19214, "career.js:572 tyres"},
{(const void*)w19231, "career.js:591 function"},
{(const void*)w19252, "career.js:618 function"},
{(const void*)w19254, "career.js:622 enter"},
{(const void*)w19286, "career.js:649 loanSizes"},
{(const void*)w19613, "shoprudy.js:72 function"},
{(const void*)w19656, "shopmarta.js:36 function"},
{(const void*)w19738, "shopunder.js:23 soles"},
{(const void*)w19760, "shopollie.js:39 function"},
{(const void*)w19763, "shopollie.js:43 function"},
{(const void*)w19874, "shopollie.js:184 function"},
{(const void*)w20059, "shophome.js:119 rest4"},
{(const void*)w20077, "shophome.js:133 function"},
{(const void*)w20122, "shopshed.js:5 lift"},
{(const void*)w20142, "shopshed.js:52 function"},
{(const void*)w20198, "shopshed.js:109 function"},
{(const void*)w20307, "shoplife.js:23 function"},
{(const void*)w20354, "shoplife.js:37 function"},
{(const void*)w20398, "shoplife.js:55 function"},
{(const void*)w20535, "shop.js:59 function"},
{(const void*)w20594, "shop.js:116 function"},
{(const void*)w20647, "shopdeal.js:17 pipe5"},
{(const void*)w20648, "shopdeal.js:19 floor8"},
{(const void*)w20678, "shopdeal.js:60 see2"},
{(const void*)w20692, "shopdeal.js:106 buy"},
{(const void*)w20723, "shopbig.js:65 play"},
{(const void*)w20813, "firstplaces.js:103 end"},
{(const void*)w20871, "firstevening.js:40 function"},
{(const void*)f20947, "firstevening.js:176 rag"},
{(const void*)w21070, "lastweek.js:71 function"},
{(const void*)w21076, "lastweek.js:79 function"},
{(const void*)w21209, "weekcard.js:138 function"},
{(const void*)w21220, "weekcard.js:146 function"},
{(const void*)w21276, "weekcard.js:182 function"},
{(const void*)w21396, "storyart.js:89 kitchen"},
{(const void*)w21453, "storyart.js:115 function"},
{(const void*)w21482, "storyart.js:128 back"},
{(const void*)w21695, "storyart.js:221 live"},
{(const void*)w21826, "careerview.js:104 function"},
{(const void*)w21863, "careerview.js:150 hint"},
{(const void*)w21893, "careerview.js:186 function"},
{(const void*)w21928, "careerview.js:224 function"},
{(const void*)w22030, "main.js:85 function"},
{(const void*)w22053, "main.js:160 warmth"},
{(const void*)w22268, "main.js:401 function"},
{(const void*)w22427, "main.js:529 open"},
{(const void*)w22449, "main.js:544 function"},
{(const void*)w22464, "main.js:551 seen"},
{(const void*)w22504, "main.js:559 page"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
