#include "game.hpp"
// area 11158
Value w145(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_9136 = c.fn->held_()[1]; const Value c2_9120 = c.fn->held_()[2]; const bool edge7_9134 = truthy(c.fn->held_()[3]); const Value ink2_9129 = c.fn->held_()[4]; const double w0_9133 = num(c.fn->held_()[5]); const Value mat5_9130 = c.fn->held_()[6];  Value l_9146 = c[0]; Value q2_9147 = c[1]; Value t1340 = c[2]; if (t1340.undef()) t1340 = Value(true); Value s2_9148 = t1340; 
(void)({ const Value t1341 = P15_9138->v; ({ const Value t1342[] = {l_9146}; invoke(t1341, NM(274), SITE(918), t1342, uint32_t(1)); }); });
if (truthy(q2_9147)) {
{
(void)({ const Value t1343 = f142(q2_9147, mat5_9130); set(c2_9120, NM(27), t1343, SITE(919)); t1343; });
(void)({ const Value t1344 = c2_9120; invoke(t1344, NM(182), SITE(920), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1345 = s2_9148; !truthy(t1345) ? t1345 : Value((edge7_9134 || !truthy(q2_9147))); }))) {
{
(void)({ const Value t1346 = ink2_9129; set(c2_9120, NM(179), t1346, SITE(921)); t1346; });
(void)({ const double t1347 = w0_9133; set(c2_9120, NM(183), Value(t1347), SITE(922)); t1347; });
(void)({ const Value t1348 = c2_9120; invoke(t1348, NM(184), SITE(923), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lamp 11292
Value w162(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_9123 = c.fn->held_()[0]; const Value css12_9121 = c.fn->held_()[1]; const Value c2_9120 = c.fn->held_()[2]; const Value X_9131 = c.fn->held_()[3]; const Value Y_9132 = c.fn->held_()[4]; const Value x_9127 = c.fn->held_()[5]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_9125 = num(c.fn->held_()[7]); const Value dir_9126 = c.fn->held_()[8]; const double y_9128 = num(c.fn->held_()[9]);  Value a2_9260 = c[0]; Value b_9261 = c[1]; Value t1511 = c[2]; if (t1511.undef()) t1511 = Value(1.5); Value r_9262 = t1511; Value t1512 = c[3]; if (t1512.undef()) t1512 = G.WARM4_466; Value q2_9263 = t1512; Value t1513 = c[4]; if (t1513.undef()) t1513 = Value(0.9); Value al_9264 = t1513; Value t1514 = c[5]; if (t1514.undef()) t1514 = Value(0.4); Value p_9265 = t1514; 
double v_9266 = (num(({ const Value t1515 = L5_9123; ({ const Value t1516[] = {p_9265, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1515, NM(132), SITE(1004), t1516, uint32_t(4)); }); })) * num(al_9264));
if ((v_9266 < 0.02)) {
return undefined;
}
(void)({ const Value t1518 = ({ const Value t1517[] = {q2_9263, Value(v_9266)}; call(css12_9121, undefined, t1517, uint32_t(2)); }); set(c2_9120, NM(27), t1518, SITE(1005)); t1518; });
(void)({ const Value t1519 = c2_9120; ({ const Value t1520[] = {Value(({ Value t1521 = f140(a2_9260, x_9127, ox_9137, m3_9125, dir_9126); (num(t1521) - (num(r_9262) / 2.0)); })), Value(({ double t1522 = f141(b_9261, y_9128, m3_9125); (t1522 - (num(r_9262) / 2.0)); })), r_9262, r_9262}; invoke(t1519, NM(46), SITE(1006), t1520, uint32_t(4)); }); });
return undefined;
}
// function 18420
Value w307(const Call& c) { (void)c;   const double q2_10561 = num(c.fn->held_()[0]); const double v_10562 = num(c.fn->held_()[1]); const double b_10555 = num(c.fn->held_()[2]);  Value __10563 = c[0]; Value i_10564 = c[1]; 
return listed({listed({Value((q2_10561 + (((v_10562 - q2_10561) * num(add(i_10564, Value(0.5)))) / 5.0))), Value((b_10555 + 0.12))}), listed({Value((q2_10561 + (((v_10562 - q2_10561) * num(add(i_10564, Value(0.5)))) / 5.0))), Value((b_10555 + 0.78))})});
}
// joints 20481
Value f429(Value j_11185, Box* levels_10717, Box* wished_10730, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
return f408(levels_10717->v, j_11185, Value(function(w430, "", 0, {j_11185, Value(reinterpret_cast<uint64_t>(wished_10730), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0)}, 2)), 8.0);
}
// heading 21090
Value w491(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_11372 = c[0]; 
Value c2_11373 = f450(s2_11372, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); double u_11374 = ({ double t5731 = (num(s2_11372) - num(get(c2_11373, NM(129), SITE(3721)))); (t5731 / num(get(c2_11373, NM(192), SITE(3722)))); });
return ({ const Value t5732[] = {Value(f448(c2_11373, seed2_10706)), Value(f448(f420(c2_11373, journeys9_10716, JOURNEYS_10710, seed2_10706), seed2_10706)), ({ const Value t5733[] = {Value(u_11374)}; call(G.S2_262, undefined, t5733, uint32_t(1)); })}; call(G.mix3_261, undefined, t5732, uint32_t(3)); });
}
// strap 21475
Value f505(Value P15_11526, Value w_11527) { Globals& G = *now_; 
for (Walk t5937(listed({Value(40.0), Value(118.0)})); t5937.next();) { Value y_11528 = t5937.now();
{
(void)({ const Value t5938 = P15_11526; ({ const Value t5939[] = {({ const Value t5940[] = {Value((-4.0)), y_11528, add(w_11527, Value(4.0)), add(y_11528, Value(4.0))}; call(G.bx_872, undefined, t5940, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t5938, NM(202), SITE(3888), t5939, uint32_t(2)); }); });
(void)({ const Value t5941 = P15_11526; ({ const Value t5942[] = {glue({TX(244), y_11528, TX(245), add(w_11527, Value(4.0)), TX(1), y_11528}), Value(0.6), TX(246), Value(0.5)}; invoke(t5941, NM(204), SITE(3889), t5942, uint32_t(4)); }); });
}
}
return undefined;
}
// function 26750
Value w673(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_12777 = c.fn->held_()[0];  Value f3_12822 = c[0]; 
Value P15_12823 = construct(G.Points_891, nullptr, uint32_t(0));
(void)f613(P15_12823, get(f3_12822, NM(274), SITE(5118)), ax2_12777, undefined);
return ({ Obj* t8085 = object(2); copyInto(t8085, f3_12822); t8085->put(NM(276), get(P15_12823, NM(300), SITE(5119))); Value{t8085}; });
}
// through 27576
Value f712(Value sp_13113, double r_13114, Value blur3_13115, double turn7_13116, Value ctx_12832, Value tone3_12850, double u_12858, Value base11_12860, Value lv_12845, double fin2_12847, Value P15_12849) { Globals& G = *now_; 
Value m3_13117 = get(sp_13113, NM(668), SITE(6100)); Value line10_13121 = TX(484); bool fine2_13122 = ((r_13114 * u_12858) > G.NEAR_996);

if (truthy(blur3_13115)) {
{
(void)({ const Value t9286 = ctx_12832; invoke(t9286, NM(180), SITE(6101), nullptr, uint32_t(0)); });
(void)({ const Value t9287 = ctx_12832; ({ const Value t9288[] = {Value(0.0), Value(0.0), Value((r_13114 - num(get(m3_13117, NM(227), SITE(6102))))), Value(0.0), Value(G.TAU12_997)}; invoke(t9287, NM(196), SITE(6103), t9288, uint32_t(5)); }); });
(void)({ const Value t9290 = ({ const Value t9289[] = {(truthy(get(m3_13117, NM(669), SITE(6104))) ? TX(504) : f724(P15_12849))}; call(tone3_12850, undefined, t9289, uint32_t(1)); }); set(ctx_12832, NM(27), t9290, SITE(6105)); t9290; });
(void)({ const double t9291 = ((num(base11_12860) * (truthy(get(m3_13117, NM(669), SITE(6106))) ? 0.16 : 0.42)) * num(blur3_13115)); set(ctx_12832, NM(30), Value(t9291), SITE(6107)); t9291; });
(void)({ const Value t9292 = ctx_12832; invoke(t9292, NM(182), SITE(6108), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9293 = get(m3_13117, NM(262), SITE(6109)); !truthy(t9293) ? t9293 : Value(!truthy(element(get(m3_13117, NM(262), SITE(6110)), 2.0))); }))) {
(void)f717(m3_13117, fine2_13122, base11_12860, ctx_12832, line10_13121, lv_12845, tone3_12850, fin2_12847, blur3_13115, turn7_13116, u_12858);
}
if (truthy(get(m3_13117, NM(669), SITE(6111)))) {
{
(void)({ const Value t9294 = ctx_12832; invoke(t9294, NM(35), SITE(6112), nullptr, uint32_t(0)); });
(void)({ const Value t9295 = ctx_12832; ({ const Value t9296[] = {Value(r_13114), Value(r_13114)}; invoke(t9295, NM(176), SITE(6113), t9296, uint32_t(2)); }); });
(void)({ const Value t9298 = ({ const Value t9297[] = {TX(505)}; call(tone3_12850, undefined, t9297, uint32_t(1)); }); set(ctx_12832, NM(179), t9298, SITE(6114)); t9298; });
(void)({ const double t9300 = ({ double t9299 = (num(base11_12860) * (fine2_13122 ? 0.95 : 0.7)); (t9299 * (1.0 - (num(blur3_13115) * 0.9))); }); set(ctx_12832, NM(30), Value(t9300), SITE(6115)); t9300; });
if (equal(lv_12845, Value(2.0))) {
{
(void)({ const Value t9302 = ({ const Value t9301[] = {TX(506)}; call(tone3_12850, undefined, t9301, uint32_t(1)); }); set(ctx_12832, NM(179), t9302, SITE(6116)); t9302; });
(void)({ const double t9303 = (Jmax(0.62, (1.1 / u_12858)) / r_13114); set(ctx_12832, NM(183), Value(t9303), SITE(6117)); t9303; });
(void)({ const Value t9304 = ctx_12832; ({ const Value t9305[] = {element(sp_13113, 0.0)}; invoke(t9304, NM(184), SITE(6118), t9305, uint32_t(1)); }); });
(void)({ const Value t9307 = ({ const Value t9306[] = {TX(505)}; call(tone3_12850, undefined, t9306, uint32_t(1)); }); set(ctx_12832, NM(179), t9307, SITE(6119)); t9307; });
}
}
(void)({ const double t9308 = (Jmax(0.3, (0.55 / u_12858)) / r_13114); set(ctx_12832, NM(183), Value(t9308), SITE(6120)); t9308; });
(void)({ const Value t9309 = ctx_12832; ({ const Value t9310[] = {element(sp_13113, (fine2_13122 ? 0.0 : 1.0))}; invoke(t9309, NM(184), SITE(6121), t9310, uint32_t(1)); }); });
(void)({ const Value t9311 = ctx_12832; invoke(t9311, NM(40), SITE(6122), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t9312 = ctx_12832; invoke(t9312, NM(35), SITE(6123), nullptr, uint32_t(0)); });
(void)({ const Value t9313 = ctx_12832; ({ const Value t9314[] = {Value(r_13114), Value(r_13114)}; invoke(t9313, NM(176), SITE(6124), t9314, uint32_t(2)); }); });
(void)({ const Value t9317 = f715(listed({({ const Value t9315[] = {f724(P15_12849), TX(398), Value(0.3)}; call(G.mix4_1031, undefined, t9315, uint32_t(3)); }), f724(P15_12849), ({ const Value t9316[] = {f724(P15_12849), TX(453), Value(0.35)}; call(G.mix4_1031, undefined, t9316, uint32_t(3)); })}), Value(1.0), ctx_12832, tone3_12850); set(ctx_12832, NM(27), t9317, SITE(6125)); t9317; });
(void)({ const double t9318 = (num(base11_12860) * (1.0 - (num(blur3_13115) * 0.85))); set(ctx_12832, NM(30), Value(t9318), SITE(6126)); t9318; });
(void)({ const Value t9319 = ctx_12832; ({ const Value t9320[] = {get(m3_13117, NM(670), SITE(6127)), TX(288)}; invoke(t9319, NM(182), SITE(6128), t9320, uint32_t(2)); }); });
(void)({ const Value t9323 = (less(({ const Value t9322[] = {f724(P15_12849)}; call(G.lumOf_1041, undefined, t9322, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t9321[] = {TX(507)}; call(tone3_12850, undefined, t9321, uint32_t(1)); }) : line10_13121); set(ctx_12832, NM(179), t9323, SITE(6129)); t9323; });
(void)({ const double t9324 = ((equal(lv_12845, Value(2.0)) ? 0.8 : 0.6) / (u_12858 * r_13114)); set(ctx_12832, NM(183), Value(t9324), SITE(6130)); t9324; });
(void)({ const double t9326 = ({ double t9325 = (num(base11_12860) * 0.8); (t9325 * (1.0 - num(blur3_13115))); }); set(ctx_12832, NM(30), Value(t9326), SITE(6131)); t9326; });
(void)({ const Value t9327 = ctx_12832; ({ const Value t9328[] = {get(m3_13117, NM(670), SITE(6132))}; invoke(t9327, NM(184), SITE(6133), t9328, uint32_t(1)); }); });
(void)({ const Value t9329 = ctx_12832; invoke(t9329, NM(40), SITE(6134), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9330 = get(m3_13117, NM(262), SITE(6135)); !truthy(t9330) ? t9330 : element(get(m3_13117, NM(262), SITE(6136)), 2.0); }))) {
(void)f717(m3_13117, fine2_13122, base11_12860, ctx_12832, line10_13121, lv_12845, tone3_12850, fin2_12847, blur3_13115, turn7_13116, u_12858);
}
(void)f713(Value(function(w719, "", 0, {m3_13117, Value(r_13114), base11_12860, ctx_12832, lv_12845, tone3_12850, line10_13121, Value(fine2_13122), P15_12849, Value(u_12858)}, 2)), ctx_12832, turn7_13116);
return undefined;
}
// kindOf3 28582
Value f749(Value k_13394, Value rear2_13395) { Globals& G = *now_; if (missing(rear2_13395)) rear2_13395 = TX(2); 
Value id_13396 = add(k_13394, rear2_13395);
Value q2_13397 = ({ const Value t10085 = G.kinds2_1113; ({ const Value t10086[] = {id_13396}; invoke(t10085, NM(197), SITE(6647), t10086, uint32_t(1)); }); });
if (!truthy(q2_13397)) {
{
Value p_13398 = (truthy(element(G.JOINT_1111, k_13394)) ? ({ const Value t10087 = G.JOINT_1111; const Value t10088 = element(t10087, k_13394); ({ const Value t10089[] = {({ const Value t10090 = rear2_13395; truthy(t10090) ? t10090 : TX(60); })}; call(t10088, t10087, t10089, uint32_t(1)); }); }) : listed({element(G.CARS_1108, k_13394)})); Value nose2_13399 = get(element(p_13398, 0.0), NM(752), SITE(6648)); Value back6_13400 = (truthy(element(p_13398, 1.0)) ? ({ Value t10091 = element(get(element(p_13398, 0.0), NM(474), SITE(6649)), 0.0); add(t10091, get(element(p_13398, 1.0), NM(694), SITE(6650))); }) : get(element(p_13398, 0.0), NM(694), SITE(6651)));
(void)({ const Value t10092 = G.kinds2_1113; ({ const Value t10093[] = {id_13396, (q2_13397 = made(SHAPE(136), {p_13398, Value((num(nose2_13399) - num(back6_13400))), Value((num(add(nose2_13399, back6_13400)) / 2.0)), ({ const Value t10094 = global(NM(14), SITE(6652)); ({ Arr* t10095 = array(1); spread(t10095, ({ const Value t10096 = p_13398; ({ const Value t10097[] = {Value(function(w750, "", 1, {}, 2))}; invoke(t10096, NM(16), SITE(6653), t10097, uint32_t(1)); }); })); const Value t10095r = invoke(t10094, NM(251), SITE(6654), t10095->a, uint32_t(t10095->n)); keep(t10095); t10095r; }); }), element(p_13398, 0.0)}))}; invoke(t10092, NM(200), SITE(6655), t10093, uint32_t(2)); }); });
}
}
return q2_13397;
}
// rows5 39593
Value f1077(Value V5_15469, Value x_15470, double y_15471, double w_15472, double h4_15473, double m3_15474, Value id_15475, Value tall2_15476, Value r_15397, Value heap5_15425) { Globals& G = *now_; if (missing(tall2_15476)) tall2_15476 = Value(0.0); 
{ double e_15477 = 0.0;
for (; (e_15477 < m3_15474); (e_15477 = (e_15477 + 1.0))) {
{
double y02_15478 = (y_15471 + ((e_15477 * h4_15473) / m3_15474));
Value u_15479 = add(x_15470, Value(0.04)); double k_15480 = 0.0; double col_15481 = double(i32((num(({ const Value t17041[] = {id_15475, Value(e_15477)}; call(r_15397, undefined, t17041, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t17042 = u_15479; less(t17042, Value((num(add(x_15470, Value(w_15472))) - 0.07)), 0); })) {
{
if ((Jmod(k_15480, 4.0) == 0.0)) {
(void)(col_15481 = double(i32((num(({ const Value t17043[] = {id_15475, Value(e_15477), Value(k_15480)}; call(r_15397, undefined, t17043, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_15482 = (truthy(tall2_15476) ? 0.085 : (0.1 + (0.12 * num(({ const Value t17044[] = {id_15475, Value(e_15477), Value(double(i32(k_15480) >> (u32(2.0) & 31))), Value(3.0)}; call(r_15397, undefined, t17044, uint32_t(4)); }))))); double t_15483 = ((h4_15473 / m3_15474) * (truthy(tall2_15476) ? 0.7 : (0.42 + (0.38 * num(({ const Value t17045[] = {id_15475, Value(e_15477), Value(double(i32(k_15480) >> (u32(2.0) & 31))), Value(4.0)}; call(r_15397, undefined, t17045, uint32_t(4)); }))))));
if (less(({ const Value t17046[] = {id_15475, Value(e_15477), Value(k_15480), Value(5.0)}; call(r_15397, undefined, t17046, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t17049 = col_15481; Value t17050 = u_15479; f1073(V5_15469, t17049, t17050, (y02_15478 + 0.03), (num(({ const Value t17047[] = {Value(g_15482), Value(({ double t17048 = (num(add(x_15470, Value(w_15472))) - 0.04); (t17048 - num(u_15479)); }))}; call(G.min6_1503, undefined, t17047, uint32_t(2)); })) - 0.015), t_15483, heap5_15425); });
}
(void)(u_15479 = add(u_15479, Value((g_15482 + 0.008))));
(k_15480 = (k_15480 + 1.0));
}
}
}
} }
return undefined;
}
// P15 40495
Value f1134(Value q2_15838, Value mixc17_15826, Value L5_15827) { Globals& G = *now_; 
Value o_15839 = ({ const Value t17630[] = {({ const Value t17631 = L5_15827; ({ const Value t17632[] = {q2_15838}; invoke(t17631, NM(297), SITE(11473), t17632, uint32_t(1)); }); }), get(L5_15827, NM(79), SITE(11474)), Value(0.12)}; call(mixc17_15826, undefined, t17630, uint32_t(3)); });
return (less(get(L5_15827, NM(224), SITE(11476)), Value(0.01), 1) ? ({ const Value t17633[] = {o_15839, ({ const Value t17634[] = {q2_15838}; call(G.lampOn_1537, undefined, t17634, uint32_t(1)); }), Value((0.42 * num(get(L5_15827, NM(224), SITE(11475)))))}; call(mixc17_15826, undefined, t17633, uint32_t(3)); }) : o_15839);
}
Value w1134(const Call& c) { (void)c; const Value mixc17_15826 = c.fn->held_()[0]; const Value L5_15827 = c.fn->held_()[1]; return Value(f1134(c[0], mixc17_15826, L5_15827)); }
// tree 41304
Value f1189(Value K2_16066, Value B13_16067, Value name_16068, Value x_16069, Value h4_16070, Value n3_16071) { Globals& G = *now_; 
const Value t18161 = K2_16066; needObject(t18161); Value c2_16072 = get(t18161, NM(160), SITE(11827)); Value css12_16073 = get(t18161, NM(263), SITE(11828)); Value mixc17_16074 = get(t18161, NM(264), SITE(11829)); Value L5_16075 = get(t18161, NM(192), SITE(11830)); Value land2_16076 = get(t18161, NM(79), SITE(11831)); double T6_16077 = (num(h4_16070) * num(get(B13_16067, NM(265), SITE(11832)))); Value l_16078 = ({ const Value t18164 = ({ const bool t18163 = (T6_16077 > 40.0); !t18163 ? Value(t18163) : ({ Value t18162 = get(K2_16066, NM(304), SITE(11833)); element(t18162, add(name_16068, TX(118))); }); }); truthy(t18164) ? t18164 : element(get(K2_16066, NM(304), SITE(11834)), name_16068); }); Value g_16079 = element(l_16078, Jmod(num(n3_16071), num(lengthOf(l_16078, SITE(11835))))); Value X_16080 = ({ const Value t18165 = B13_16067; ({ const Value t18166[] = {x_16069}; invoke(t18165, NM(114), SITE(11836), t18166, uint32_t(1)); }); }); Value Y_16081 = ({ const Value t18167 = B13_16067; ({ const Value t18168[] = {Value(0.0), x_16069}; invoke(t18167, NM(271), SITE(11837), t18168, uint32_t(2)); }); }); Value gold2_16082 = ({ Value t18170; t18170 = ({ const Value t18171 = get(land2_16076, NM(1069), SITE(11838)); if (t18171.none()) goto L18169; element(t18171, name_16068); }); L18169: t18170; }); Value stem2_16085 = ({ const Value t18179 = ({ const Value t18178 = ({ Value t18173; t18173 = ({ const Value t18174 = get(get(get(K2_16066, NM(150), SITE(11839)), NM(79), SITE(11840)), NM(1070), SITE(11841)); if (t18174.none()) goto L18172; element(t18174, name_16068); }); L18172: t18173; }); truthy(t18178) ? t18178 : ({ Value t18176; t18176 = ({ const Value t18177 = get(get(get(K2_16066, NM(150), SITE(11842)), NM(79), SITE(11843)), NM(1071), SITE(11844)); if (t18177.none()) goto L18175; element(t18177, name_16068); }); L18175: t18176; }); }); truthy(t18179) ? t18179 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t18180 = gold2_16082; !truthy(t18180) ? t18180 : Value(less(get(K2_16066, NM(305), SITE(11845)), Value(0.5), 1)); }))) {
{
Value wood5_16097 = f1191(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_16073, L5_16075, mixc17_16074); Value q2_16098 = ({ Value t18181 = get(get(K2_16066, NM(304), SITE(11846)), NM(305), SITE(11847)); element(t18181, Jmod(num(n3_16071), num(lengthOf(get(get(K2_16066, NM(304), SITE(11848)), NM(305), SITE(11849)), SITE(11850))))); });
for (Walk t18182(listed({Value(0.0), Value(1.0)})); t18182.next();) { Value pass2_16099 = t18182.now();
{
(void)({ const Value t18183 = c2_16072; invoke(t18183, NM(180), SITE(11851), nullptr, uint32_t(0)); });
for (Walk t18184(q2_16098); t18184.next();) { const Value t18185 = listOf(t18184.now()); Value a2_16100 = element(t18185, 0.0); Value b_16101 = element(t18185, 1.0); Value e_16102 = element(t18185, 2.0); Value f3_16103 = element(t18185, 3.0); Value deep4_16104 = element(t18185, 4.0);
{
if (!equal(Value((less(deep4_16104, Value(2.0), 1) ? 0.0 : 1.0)), pass2_16099)) {
continue;
}
(void)({ const Value t18186 = c2_16072; ({ const Value t18187[] = {add(X_16080, Value((num(a2_16100) * T6_16077))), Value((num(Y_16081) - (num(b_16101) * T6_16077)))}; invoke(t18186, NM(187), SITE(11852), t18187, uint32_t(2)); }); });
(void)({ const Value t18188 = c2_16072; ({ const Value t18189[] = {add(X_16080, Value((num(e_16102) * T6_16077))), Value((num(Y_16081) - (num(f3_16103) * T6_16077)))}; invoke(t18188, NM(186), SITE(11853), t18189, uint32_t(2)); }); });
}
}
(void)({ const Value t18190 = TX(91); set(c2_16072, NM(178), t18190, SITE(11854)); t18190; });
(void)({ const Value t18191 = wood5_16097; set(c2_16072, NM(179), t18191, SITE(11855)); t18191; });
(void)({ const Value t18194 = (truthy(pass2_16099) ? ({ const Value t18192[] = {Value((T6_16077 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_260, undefined, t18192, uint32_t(3)); }) : ({ const Value t18193[] = {Value((T6_16077 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_260, undefined, t18193, uint32_t(3)); })); set(c2_16072, NM(183), t18194, SITE(11856)); t18194; });
(void)({ const Value t18195 = c2_16072; invoke(t18195, NM(184), SITE(11857), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t18196 = c2_16072; invoke(t18196, NM(180), SITE(11858), nullptr, uint32_t(0)); });
(void)({ const Value t18197 = q2_16098; ({ const Value t18198[] = {Value(function(w1192, "", 2, {c2_16072, X_16080, Value(T6_16077), Y_16081}, 2))}; invoke(t18197, NM(21), SITE(11859), t18198, uint32_t(1)); }); });
(void)({ const Value t18200 = ({ const Value t18199[] = {Value((T6_16077 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_260, undefined, t18199, uint32_t(3)); }); set(c2_16072, NM(183), t18200, SITE(11860)); t18200; });
(void)({ const Value t18201 = c2_16072; invoke(t18201, NM(184), SITE(11861), nullptr, uint32_t(0)); });
(void)({ const Value t18202 = TX(335); set(c2_16072, NM(178), t18202, SITE(11862)); t18202; });
return undefined;
}
}
Value leaf4_16086 = ({ const Value t18204 = ({ const Value t18203 = element(get(land2_16076, NM(1028), SITE(11863)), name_16068); truthy(t18203) ? t18203 : get(get(land2_16076, NM(1028), SITE(11864)), NM(15), SITE(11865)); }); truthy(t18204) ? t18204 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_16082)) {
(void)(leaf4_16086 = ({ const Value t18205[] = {leaf4_16086, gold2_16082, Value((0.5 * num(get(K2_16066, NM(309), SITE(11866)))))}; call(mixc17_16074, undefined, t18205, uint32_t(3)); }));
}
Value paint4_16087 = f1190(({ const Value t18206 = K2_16066; ({ const Value t18207[] = {({ const Value t18208 = L5_16075; ({ const Value t18209[] = {leaf4_16086}; invoke(t18208, NM(297), SITE(11867), t18209, uint32_t(1)); }); }), Value(0.45)}; invoke(t18206, NM(310), SITE(11868), t18207, uint32_t(2)); }); }), mixc17_16074, L5_16075);
(void)f1193(listed({g_16079}), paint4_16087, MISSING, c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073);
if (truthy(({ const bool t18210 = less(get(K2_16066, NM(358), SITE(11869)), Value(0.2), 1); !t18210 ? Value(t18210) : get(g_16079, NM(273), SITE(11870)); }))) {
(void)({ Value t18213 = get(g_16079, NM(273), SITE(11871)); Value t18214 = ({ const Value t18211[] = {get(L5_16075, NM(79), SITE(11872)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t18212 = (0.2 + (0.16 * num(get(L5_16075, NM(351), SITE(11873))))); (t18212 + (0.64 * num(get(L5_16075, NM(293), SITE(11874))))); }))}; call(mixc17_16074, undefined, t18211, uint32_t(3)); }); f1193(t18213, t18214, (0.85 * num(get(K2_16066, NM(358), SITE(11875)))), c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073); });
}
(void)({ Value t18221 = ({ const Value t18218 = get(g_16079, NM(823), SITE(11876)); truthy(t18218) ? t18218 : (truthy(get(g_16079, NM(230), SITE(11878))) ? listed({get(g_16079, NM(230), SITE(11877))}) : (less(({ const Value t18217[] = {g_16079}; call(G.low2_1576, undefined, t18217, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t18215[] = {g_16079}; call(G.low2_1576, undefined, t18215, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t18216[] = {g_16079}; call(G.low2_1576, undefined, t18216, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f1193(t18221, f1190(({ const Value t18219 = L5_16075; ({ const Value t18220[] = {stem2_16085}; invoke(t18219, NM(297), SITE(11879), t18220, uint32_t(1)); }); }), mixc17_16074, L5_16075), MISSING, c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073); });
(void)({ const Value t18222 = c2_16072; invoke(t18222, NM(180), SITE(11880), nullptr, uint32_t(0)); });
(void)({ const Value t18223 = K2_16066; ({ const Value t18224[] = {c2_16072, g_16079, X_16080, Y_16081, Value(T6_16077)}; invoke(t18223, NM(307), SITE(11881), t18224, uint32_t(5)); }); });
(void)({ const Value t18225 = get(K2_16066, NM(269), SITE(11882)); set(c2_16072, NM(179), t18225, SITE(11883)); t18225; });
(void)({ const double t18226 = 0.7; set(c2_16072, NM(183), Value(t18226), SITE(11884)); t18226; });
(void)({ const Value t18227 = c2_16072; invoke(t18227, NM(35), SITE(11885), nullptr, uint32_t(0)); });
(void)({ const Value t18228 = c2_16072; const Value t18230 = get(t18228, NM(30), SITE(11886)); const double t18231 = (num(t18230) * 0.35); set(t18228, NM(30), Value(t18231), SITE(11887)); t18231; });
(void)({ const Value t18232 = c2_16072; invoke(t18232, NM(184), SITE(11888), nullptr, uint32_t(0)); });
(void)({ const Value t18233 = c2_16072; invoke(t18233, NM(40), SITE(11889), nullptr, uint32_t(0)); });
Value w_16089 = ({ const Value t18234[] = {name_16068, g_16079}; call(G.workOf_448, undefined, t18234, uint32_t(2)); });
if (!truthy(w_16089)) {
return undefined;
}
double day17_16090 = (0.28 + (0.72 * num(get(L5_16075, NM(293), SITE(11890))))); double k_16091 = (less(get(L5_16075, NM(115), SITE(11891)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_16092 = ({ const Value t18235[] = {Value((0.45 + (0.55 * ({ Value t18237 = get(L5_16075, NM(292), SITE(11892)); Jmax(num(t18237), ({ const double t18236 = (0.7 * num(get(L5_16075, NM(311), SITE(11893)))); truthy(t18236) ? t18236 : 0.0; })); }))))}; call(G.clamp4_260, undefined, t18235, uint32_t(1)); }); Value BLACK23_16093 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_16094 = ({ const Value t18238[] = {paint4_16087, ({ const Value t18239[] = {({ const Value t18240 = L5_16075; ({ const Value t18241[] = {leaf4_16086}; invoke(t18240, NM(225), SITE(11894), t18241, uint32_t(1)); }); }), get(L5_16075, NM(262), SITE(11895)), Value(0.22)}; call(mixc17_16074, undefined, t18239, uint32_t(3)); }), Value(0.62)}; call(mixc17_16074, undefined, t18238, uint32_t(3)); });
(void)f1193(get(w_16089, NM(227), SITE(11896)), paint4_16087, MISSING, c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073);
(void)({ Value t18243 = get(w_16089, NM(224), SITE(11897)); f1193(t18243, ({ const Value t18242[] = {paint4_16087, BLACK23_16093, Value(0.36)}; call(mixc17_16074, undefined, t18242, uint32_t(3)); }), (0.6 * day17_16090), c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073); });
(void)({ Value t18244 = element(get(w_16089, NM(225), SITE(11898)), k_16091); f1193(t18244, light5_16094, ((0.72 * day17_16090) * num(sun_16092)), c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073); });
(void)({ Value t18245 = element(get(w_16089, NM(226), SITE(11899)), k_16091); f1193(t18245, light5_16094, ((0.8 * day17_16090) * num(sun_16092)), c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073); });
(void)({ Value t18247 = get(w_16089, NM(228), SITE(11900)); f1193(t18247, ({ const Value t18246[] = {paint4_16087, BLACK23_16093, Value(0.72)}; call(mixc17_16074, undefined, t18246, uint32_t(3)); }), (0.6 * day17_16090), c2_16072, K2_16066, X_16080, Y_16081, T6_16077, css12_16073); });
return undefined;
}
// function 42366
Value w1318(const Call& c) { (void)c;   const Value S37_16429 = c.fn->held_()[0];  Value a2_16435 = c[0]; Value i_16436 = c[1]; 
return ({ const Value t20078 = a2_16435; ({ const Value t20079[] = {Value((num(get(S37_16429, NM(7), SITE(13009))) - num(i_16436))), get(S37_16429, NM(139), SITE(13010)), made(SHAPE(258), {Value(0.8)})}; invoke(t20078, NM(1089), SITE(13011), t20079, uint32_t(3)); }); });
}
// function 42517
static Sleeper g1347(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16494 = c[0]; 
Value o_16495 = ({ const Value t20385 = S37_16494; ({ const Value t20386[] = {({ Obj* t20387 = object(3); copyInto(t20387, ({ const Value t20388 = S37_16494; ({ const Value t20389[] = {TX(40)}; invoke(t20388, NM(731), SITE(13232), t20389, uint32_t(1)); }); })); t20387->put(NM(104), Value(6.0)); t20387->put(NM(105), TX(80)); Value{t20387}; }), TX(13)}; invoke(t20385, NM(1091), SITE(13233), t20386, uint32_t(2)); }); });
(void)({ const Value t20390 = TX(1293); set(o_16495, NM(58), t20390, SITE(13234)); t20390; });
Value l_16496 = Value(array());
{ double i_16497 = 0.0;
for (; (i_16497 < 9.0); (i_16497 = (i_16497 + 1.0))) {
(void)({ const Value t20392 = l_16496; ({ const Value t20393[] = {({ const Value t20394 = S37_16494; ({ const Value t20395[] = {TX(1388), null, made(SHAPE(285), {({ Value t20396 = add(get(o_16495, NM(7), SITE(13235)), Value(1.0)); add(t20396, Value((i_16497 * 0.42))); }), ({ double t20399 = (num(get(S37_16494, NM(139), SITE(13236))) - 0.1); add(Value(t20399), ({ const Value t20397 = S37_16494; ({ const Value t20398[] = {Value((-0.2)), Value(0.2)}; invoke(t20397, NM(146), SITE(13237), t20398, uint32_t(2)); }); })); }), TX(89), ({ const Value t20400 = S37_16494; ({ const Value t20401[] = {Value(0.9), Value(1.1)}; invoke(t20400, NM(146), SITE(13238), t20401, uint32_t(2)); }); })})}; invoke(t20394, NM(1092), SITE(13239), t20395, uint32_t(3)); }); })}; invoke(t20392, NM(2), SITE(13240), t20393, uint32_t(1)); }); });
} }
(void)({ const Value t20402 = S37_16494; ({ const Value t20403[] = {TX(1389), Value((-18.0)), element(l_16496, 5.0)}; invoke(t20402, NM(1075), SITE(13241), t20403, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20404 = S37_16494; ({ Arr* t20405 = array(2); t20405->push(({ const Value t20406 = o_16495; ({ const Value t20407[] = {Value((num(get(S37_16494, NM(7), SITE(13242))) - 3.0)), get(S37_16494, NM(139), SITE(13243)), made(SHAPE(258), {Value(0.8)})}; invoke(t20406, NM(1089), SITE(13244), t20407, uint32_t(3)); }); })); spread(t20405, ({ const Value t20408 = l_16496; ({ const Value t20409[] = {Value(function(w1348, "", 2, {S37_16494}, 2))}; invoke(t20408, NM(16), SITE(13245), t20409, uint32_t(1)); }); })); const Value t20405r = invoke(t20404, NM(300), SITE(13246), t20405->a, uint32_t(t20405->n)); keep(t20405); t20405r; }); })});
(void)(co_await Each{({ const Value t20410 = S37_16494; ({ Arr* t20411 = array(2); t20411->push(({ const Value t20412 = o_16495; ({ const Value t20413[] = {TX(1087), Value(5.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t20412, NM(1093), SITE(13247), t20413, uint32_t(3)); }); })); spread(t20411, ({ const Value t20414 = l_16496; ({ const Value t20415[] = {Value(function(w1349, "", 1, {S37_16494}, 2))}; invoke(t20414, NM(16), SITE(13248), t20415, uint32_t(1)); }); })); const Value t20411r = invoke(t20410, NM(300), SITE(13249), t20411->a, uint32_t(t20411->n)); keep(t20411); t20411r; }); })});
(void)(co_await Each{({ const Value t20416 = S37_16494; ({ Arr* t20417 = array(2); spread(t20417, ({ const Value t20418 = l_16496; ({ const Value t20419[] = {Value(function(w1351, "", 1, {S37_16494}, 2))}; invoke(t20418, NM(16), SITE(13250), t20419, uint32_t(1)); }); })); t20417->push(({ const Value t20420 = o_16495; ({ const Value t20421[] = {Value(1.0), made(SHAPE(258), {Value(0.9)})}; invoke(t20420, NM(590), SITE(13251), t20421, uint32_t(2)); }); })); const Value t20417r = invoke(t20416, NM(300), SITE(13252), t20417->a, uint32_t(t20417->n)); keep(t20417); t20417r; }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42534
static Sleeper g1353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16502 = c[0]; 
Value a2_16503 = ({ const Value t20436 = S37_16502; ({ const Value t20437[] = {TX(1022), ({ const Value t20438 = S37_16502; ({ const Value t20439[] = {TX(13), TX(9)}; invoke(t20438, NM(1090), SITE(13264), t20439, uint32_t(2)); }); })}; invoke(t20436, NM(1091), SITE(13265), t20437, uint32_t(2)); }); });
(void)({ const Value t20440 = TX(1399); set(a2_16503, NM(58), t20440, SITE(13266)); t20440; });
(void)({ const Value t20442 = ({ const Value t20441 = TX(1279); set(a2_16503, NM(144), t20441, SITE(13267)); t20441; }); set(a2_16503, NM(496), t20442, SITE(13268)); t20442; });
(void)(co_await Each{({ const Value t20443 = a2_16503; ({ const Value t20444[] = {get(S37_16502, NM(7), SITE(13269)), get(S37_16502, NM(139), SITE(13270)), made(SHAPE(263), {Value(true), Value(0.8)})}; invoke(t20443, NM(1089), SITE(13271), t20444, uint32_t(3)); }); })});
Value b_16504 = ({ const Value t20445 = S37_16502; ({ const Value t20446[] = {TX(1035)}; invoke(t20445, NM(1091), SITE(13272), t20446, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20447 = b_16504; ({ const Value t20448[] = {add(get(S37_16502, NM(7), SITE(13273)), Value(1.0)), get(S37_16502, NM(139), SITE(13274))}; invoke(t20447, NM(1089), SITE(13275), t20448, uint32_t(2)); }); })});
(void)({ const double t20449 = 1.0; set(a2_16503, NM(145), Value(t20449), SITE(13276)); t20449; });
(void)({ const double t20450 = (-1.0); set(b_16504, NM(145), Value(t20450), SITE(13277)); t20450; });
(void)(co_await Each{({ const Value t20451 = b_16504; ({ const Value t20452[] = {TX(828), Value(2.0)}; invoke(t20451, NM(1093), SITE(13278), t20452, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20453 = b_16504; ({ const Value t20454[] = {TX(1346), Value(3.0)}; invoke(t20453, NM(1093), SITE(13279), t20454, uint32_t(2)); }); })});
(void)({ const Value t20455 = S37_16502; ({ const Value t20456[] = {TX(1309), Value((-24.0)), b_16504}; invoke(t20455, NM(1075), SITE(13280), t20456, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20457 = b_16504; ({ const Value t20458[] = {TX(1279), Value(1.5), made(SHAPE(169), {TX(1400)})}; invoke(t20457, NM(1093), SITE(13281), t20458, uint32_t(3)); }); })});
Value hi_16505 = (equal(get(get(S37_16502, NM(1044), SITE(13282)), NM(161), SITE(13283)), TX(1177)) ? TX(1165) : TX(1384));
(void)(co_await Each{({ const Value t20459 = S37_16502; ({ const Value t20460[] = {({ const Value t20461 = a2_16503; ({ const Value t20462[] = {hi_16505, Value(2.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t20461, NM(1093), SITE(13284), t20462, uint32_t(3)); }); }), ({ const Value t20463 = b_16504; ({ const Value t20464[] = {hi_16505, Value(2.0)}; invoke(t20463, NM(1093), SITE(13285), t20464, uint32_t(2)); }); })}; invoke(t20459, NM(300), SITE(13286), t20460, uint32_t(2)); }); })});
(void)({ const Value t20465 = S37_16502; ({ const Value t20466[] = {({ const Value t20467 = b_16504; invoke(t20467, NM(590), SITE(13287), nullptr, uint32_t(0)); })}; invoke(t20465, NM(343), SITE(13288), t20466, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20468 = a2_16503; ({ const Value t20469[] = {Value(0.0), made(SHAPE(263), {Value(true), Value(0.8)})}; invoke(t20468, NM(590), SITE(13289), t20469, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43309
Value w1463(const Call& c) { (void)c;     Value r_16753 = c[0]; 
return Value(({ const bool t22216 = true; set(r_16753, NM(1097), Value(t22216), SITE(14440)); t22216; }));
}
// function 43469
Value w1485(const Call& c) { (void)c;   const Value a2_16793 = c.fn->held_()[0];  Value q2_16798 = c[0]; 
return Value(!equal(q2_16798, a2_16793));
}
// function 44751
static Sleeper g1624(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17152 = c[0]; 
Value T6_17153 = ({ const Value t25138 = get(S37_17152, NM(1044), SITE(16403)); ({ const Value t25139[] = {S37_17152, get(S37_17152, NM(7), SITE(16404))}; invoke(t25138, NM(1127), SITE(16405), t25139, uint32_t(2)); }); });
if (!truthy(T6_17153)) {
co_return undefined;
}
double z_17154 = (G.TZ_1562 - 0.05); Value o_17155 = ({ const Value t25140 = S37_17152; ({ const Value t25141[] = {({ const Value t25142 = S37_17152; ({ const Value t25143[] = {TX(40), TX(1023), TX(1072)}; invoke(t25142, NM(1090), SITE(16406), t25143, uint32_t(3)); }); }), TX(13)}; invoke(t25140, NM(1091), SITE(16407), t25141, uint32_t(2)); }); }); Value g_17156 = ({ const Value t25144 = S37_17152; ({ const Value t25145[] = {TX(1046), null, made(SHAPE(283), {add(get(o_17155, NM(7), SITE(16408)), Value(2.4)), Value(z_17154), Value(1.0)})}; invoke(t25144, NM(1092), SITE(16409), t25145, uint32_t(3)); }); });
(void)({ const Value t25146 = S37_17152; ({ const Value t25147[] = {TX(1046), Value((-18.0)), g_17156}; invoke(t25146, NM(1075), SITE(16410), t25147, uint32_t(3)); }); });
(void)({ const Value t25148 = S37_17152; ({ const Value t25149[] = {({ const Value t25150 = o_17155; ({ const Value t25151[] = {Value((num(get(T6_17153, NM(7), SITE(16411))) - 3.4)), Value(z_17154), made(SHAPE(258), {Value(0.75)})}; invoke(t25150, NM(1089), SITE(16412), t25151, uint32_t(3)); }); })}; invoke(t25148, NM(343), SITE(16413), t25149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25152 = g_17156; ({ const Value t25153[] = {Value((num(get(T6_17153, NM(7), SITE(16414))) - 1.75)), Value(z_17154), made(SHAPE(258), {Value(0.95)})}; invoke(t25152, NM(1089), SITE(16415), t25153, uint32_t(3)); }); })});
(void)({ const double t25154 = 1.0; set(g_17156, NM(122), Value(t25154), SITE(16416)); t25154; });
(void)(co_await Each{({ const Value t25155 = S37_17152; ({ const Value t25156[] = {Value(1.6)}; invoke(t25155, NM(1030), SITE(16417), t25156, uint32_t(1)); }); })});
(void)({ const Value t25157 = ({ 0.0; undefined; }); set(g_17156, NM(122), t25157, SITE(16418)); t25157; });
(void)(co_await Each{({ const Value t25158[] = {S37_17152, g_17156, Value((num(get(T6_17153, NM(7), SITE(16419))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_7117, undefined, t25158, uint32_t(5)); })});
(void)(co_await Each{({ const Value t25159 = S37_17152; ({ const Value t25160[] = {Value(1.2)}; invoke(t25159, NM(1030), SITE(16420), t25160, uint32_t(1)); }); })});
(void)({ const double t25161 = 1.0; set(g_17156, NM(122), Value(t25161), SITE(16421)); t25161; });
(void)({ const Value t25162 = S37_17152; ({ const Value t25163[] = {TX(1046), Value((-14.0)), g_17156}; invoke(t25162, NM(1075), SITE(16422), t25163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25164 = S37_17152; ({ const Value t25165[] = {({ const Value t25166 = S37_17152; ({ const Value t25167[] = {Value(2.5), Value(4.0)}; invoke(t25166, NM(146), SITE(16423), t25167, uint32_t(2)); }); })}; invoke(t25164, NM(1030), SITE(16424), t25165, uint32_t(1)); }); })});
(void)({ const Value t25168 = ({ 0.0; undefined; }); set(g_17156, NM(122), t25168, SITE(16425)); t25168; });
Value b_17157 = ({ const Value t25169 = S37_17152; ({ const Value t25170[] = {TX(1035), TX(9)}; invoke(t25169, NM(1091), SITE(16426), t25170, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25171 = b_17157; ({ const Value t25172[] = {add(get(T6_17153, NM(7), SITE(16427)), Value(2.7)), Value(z_17154)}; invoke(t25171, NM(1089), SITE(16428), t25172, uint32_t(2)); }); })});
(void)({ const double t25173 = (-1.0); set(b_17157, NM(145), Value(t25173), SITE(16429)); t25173; });
(void)(co_await Each{({ const Value t25174 = S37_17152; ({ const Value t25175[] = {({ const Value t25176 = b_17157; ({ const Value t25177[] = {TX(974), ({ const Value t25178 = S37_17152; ({ const Value t25179[] = {Value(4.0), Value(7.0)}; invoke(t25178, NM(146), SITE(16430), t25179, uint32_t(2)); }); }), made(SHAPE(169), {TX(68)})}; invoke(t25176, NM(1093), SITE(16431), t25177, uint32_t(3)); }); }), ({ const Value t25180 = Value(function(w1625, "", 0, {S37_17152, g_17156}, 0)); call(t25180, undefined, nullptr, uint32_t(0)); })}; invoke(t25174, NM(300), SITE(16432), t25175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25181 = o_17155; ({ const Value t25182[] = {TX(1087), Value(1.6), made(SHAPE(260), {Value(1.0)})}; invoke(t25181, NM(1093), SITE(16433), t25182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25183 = S37_17152; ({ const Value t25184[] = {({ const Value t25185 = S37_17152; ({ const Value t25186[] = {Value(2.0), Value(5.0)}; invoke(t25185, NM(146), SITE(16434), t25186, uint32_t(2)); }); })}; invoke(t25183, NM(1030), SITE(16435), t25184, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25187 = o_17155; ({ const Value t25188[] = {TX(1317), Value(1.6), made(SHAPE(260), {Value(1.0)})}; invoke(t25187, NM(1093), SITE(16436), t25188, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25189 = o_17155; ({ const Value t25190[] = {TX(1141), Value(1.5)}; invoke(t25189, NM(1093), SITE(16437), t25190, uint32_t(2)); }); })});
(void)({ const double t25191 = (-1.0); set(g_17156, NM(145), Value(t25191), SITE(16438)); t25191; });
(void)(co_await Each{({ const Value t25192 = S37_17152; ({ const Value t25193[] = {Value(0.6)}; invoke(t25192, NM(1030), SITE(16439), t25193, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25194[] = {S37_17152, g_17156, Value((num(get(T6_17153, NM(7), SITE(16440))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_7117, undefined, t25194, uint32_t(5)); })});
(void)(co_await Each{({ const Value t25195 = S37_17152; ({ const Value t25196[] = {Value(0.5)}; invoke(t25195, NM(1030), SITE(16441), t25196, uint32_t(1)); }); })});
(void)({ const Value t25197 = S37_17152; ({ const Value t25198[] = {({ const Value t25199 = b_17157; ({ const Value t25200[] = {Value(1.0)}; invoke(t25199, NM(590), SITE(16442), t25200, uint32_t(1)); }); })}; invoke(t25197, NM(343), SITE(16443), t25198, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25201 = S37_17152; ({ const Value t25202[] = {({ const Value t25203 = o_17155; ({ const Value t25204[] = {Value((-1.0)), made(SHAPE(258), {Value(0.9)})}; invoke(t25203, NM(590), SITE(16444), t25204, uint32_t(2)); }); }), ({ const Value t25205 = Value(function(w1626, "", 0, {S37_17152, g_17156}, 0)); call(t25205, undefined, nullptr, uint32_t(0)); })}; invoke(t25201, NM(300), SITE(16445), t25202, uint32_t(2)); }); })});
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 45412
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17375 = c[0]; Value car3_17376 = c[1]; 
Value N9_17377 = get(S37_17375, NM(586), SITE(17241)); Value work2_17378 = ({ const Value t26446 = listed({TX(1639), TX(671), TX(669), TX(1640), TX(1641)}); ({ const Value t26447[] = {get(get(car3_17376, NM(266), SITE(17242)), NM(164), SITE(17243))}; invoke(t26446, NM(306), SITE(17244), t26447, uint32_t(1)); }); }); Value who3_17379 = (truthy(({ const Value t26454 = work2_17378; !truthy(t26454) ? t26454 : ({ const Value t26452 = S37_17375; ({ const Value t26453[] = {Value(0.6)}; invoke(t26452, NM(254), SITE(17247), t26453, uint32_t(1)); }); }); })) ? ({ const Value t26448 = S37_17375; ({ const Value t26449[] = {TX(1030), TX(1039), TX(1345)}; invoke(t26448, NM(1090), SITE(17245), t26449, uint32_t(3)); }); }) : ({ const Value t26450 = S37_17375; ({ const Value t26451[] = {TX(1023), TX(1246), TX(1023), TX(1246), TX(40), TX(1022), TX(1069), TX(1272)}; invoke(t26450, NM(1090), SITE(17246), t26451, uint32_t(8)); }); })); Value d_17380 = ({ const Value t26455 = car3_17376; ({ const Value t26456[] = {who3_17379}; invoke(t26455, NM(590), SITE(17248), t26456, uint32_t(1)); }); }); Value others_17381 = (((equal(get(get(car3_17376, NM(266), SITE(17250)), NM(164), SITE(17251)), TX(351)) || equal(get(get(car3_17376, NM(266), SITE(17252)), NM(164), SITE(17253)), TX(1642))) || equal(get(get(car3_17376, NM(266), SITE(17254)), NM(164), SITE(17255)), TX(1518))) ? Value(0.0) : ({ const Value t26457 = S37_17375; ({ const Value t26458[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t26457, NM(1090), SITE(17249), t26458, uint32_t(7)); }); })); Value more8_17382 = Value(array());
{ double i_17385 = 0.0;
for (; less(Value(i_17385), others_17381, 0); (i_17385 = (i_17385 + 1.0))) {
(void)({ const Value t26460 = more8_17382; ({ const Value t26461[] = {({ const Value t26462 = S37_17375; ({ const Value t26463[] = {({ const Value t26464[] = {S37_17375, car3_17376, Value(i_17385), d_17380}; call(G.rider2_7143, undefined, t26464, uint32_t(4)); })}; invoke(t26462, NM(343), SITE(17256), t26463, uint32_t(1)); }); })}; invoke(t26460, NM(2), SITE(17257), t26461, uint32_t(1)); }); });
} }
if (truthy(({ const Value t26468 = ({ const Value t26467 = ({ const Value t26465 = S37_17375; ({ const Value t26466[] = {Value(0.22)}; invoke(t26465, NM(254), SITE(17258), t26466, uint32_t(1)); }); }); !truthy(t26467) ? t26467 : Value(!truthy(work2_17378)); }); !truthy(t26468) ? t26468 : Value(!truthy(get(get(S37_17375, NM(1044), SITE(17259)), NM(1088), SITE(17260)))); }))) {
(void)({ const Value t26469 = more8_17382; ({ const Value t26470[] = {({ const Value t26471 = S37_17375; ({ const Value t26472[] = {({ const Value t26473[] = {S37_17375, car3_17376}; call(G.walkies_7144, undefined, t26473, uint32_t(2)); })}; invoke(t26471, NM(343), SITE(17261), t26472, uint32_t(1)); }); })}; invoke(t26469, NM(2), SITE(17262), t26470, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26474 = d_17380; ({ const Value t26475[] = {({ const Value t26476 = S37_17375; ({ const Value t26477[] = {TX(1082), TX(1411), TX(69), TX(70)}; invoke(t26476, NM(1090), SITE(17263), t26477, uint32_t(4)); }); }), ({ const Value t26478 = S37_17375; ({ const Value t26479[] = {Value(1.0), Value(3.0)}; invoke(t26478, NM(146), SITE(17264), t26479, uint32_t(2)); }); })}; invoke(t26474, NM(1093), SITE(17265), t26475, uint32_t(2)); }); })});
Value X_17383 = add(get(car3_17376, NM(694), SITE(17266)), Value(0.5)); Value F7_17384 = (less(get(car3_17376, NM(139), SITE(17269)), Value(18.0), 1) ? get(car3_17376, NM(115), SITE(17267)) : get(car3_17376, NM(115), SITE(17268)));
if (!equal(get(get(S37_17375, NM(1098), SITE(17270)), NM(57), SITE(17271)), TX(42))) {
{
(void)(co_await Each{({ const Value t26480 = d_17380; ({ const Value t26481[] = {X_17383, F7_17384}; invoke(t26480, NM(1089), SITE(17272), t26481, uint32_t(2)); }); })});
(void)({ const double t26482 = (-1.0); set(d_17380, NM(145), Value(t26482), SITE(17273)); t26482; });
(void)(co_await Each{({ const Value t26483 = d_17380; ({ const Value t26484[] = {TX(107), Value(1.5)}; invoke(t26483, NM(1093), SITE(17274), t26484, uint32_t(2)); }); })});
Value T6_17386 = ({ const Value t26485 = S37_17375; ({ const Value t26486[] = {Value(16.0), Value(44.0)}; invoke(t26485, NM(146), SITE(17275), t26486, uint32_t(2)); }); });
if (truthy(({ const Value t26487 = S37_17375; ({ const Value t26488[] = {Value(0.3)}; invoke(t26487, NM(254), SITE(17276), t26488, uint32_t(1)); }); }))) {
{
Value t0_17387 = get(S37_17375, NM(153), SITE(17277));
(void)(co_await Each{({ const Value t26489 = d_17380; ({ const Value t26490[] = {Value((num(get(car3_17376, NM(387), SITE(17278))) - 0.8)), F7_17384}; invoke(t26489, NM(1089), SITE(17279), t26490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26491[] = {S37_17375, d_17380, car3_17376}; call(G.wash_7140, undefined, t26491, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26492 = S37_17375; ({ const Value t26493[] = {Value(function(w1692, "", 0, {S37_17375, t0_17387, T6_17386}, 2)), Value(60.0)}; invoke(t26492, NM(1104), SITE(17280), t26493, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t26494 = S37_17375; ({ const Value t26495[] = {Value(0.2)}; invoke(t26494, NM(254), SITE(17281), t26495, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26496 = d_17380; ({ const Value t26497[] = {TX(107), Value((num(T6_17386) * 0.4)), made(SHAPE(169), {TX(1439)})}; invoke(t26496, NM(1093), SITE(17282), t26497, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26498 = d_17380; ({ const Value t26499[] = {Value((num(get(car3_17376, NM(387), SITE(17283))) - 0.4)), F7_17384}; invoke(t26498, NM(1089), SITE(17284), t26499, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26500[] = {S37_17375, d_17380, car3_17376}; call(G.oil_7141, undefined, t26500, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t26501 = d_17380; ({ const Value t26502[] = {TX(107), T6_17386, made(SHAPE(349), {TX(1439), Value(60.0)})}; invoke(t26501, NM(1093), SITE(17285), t26502, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t26503 = S37_17375; ({ const Value t26504[] = {Value(0.12)}; invoke(t26503, NM(254), SITE(17286), t26504, uint32_t(1)); }); }))) {
{
(void)({ const Value t26505 = S37_17375; ({ const Value t26506[] = {TX(1344), Value((-22.0)), d_17380}; invoke(t26505, NM(1075), SITE(17287), t26506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26507 = d_17380; ({ const Value t26508[] = {TX(1286), Value(2.2)}; invoke(t26507, NM(1093), SITE(17288), t26508, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26509 = S37_17375; ({ const Value t26510[] = {Value(0.1)}; invoke(t26509, NM(254), SITE(17289), t26510, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26511 = d_17380; ({ const Value t26512[] = {TX(1037), Value(2.0)}; invoke(t26511, NM(1093), SITE(17290), t26512, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26513 = S37_17375; ({ const Value t26514[] = {Value(0.75)}; invoke(t26513, NM(254), SITE(17291), t26514, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26515 = d_17380; ({ const Value t26516[] = {({ const Value t26517 = S37_17375; ({ const Value t26518[] = {Value(9.0), Value(34.0)}; invoke(t26517, NM(146), SITE(17292), t26518, uint32_t(2)); }); })}; invoke(t26515, NM(388), SITE(17293), t26516, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26519[] = {S37_17375, d_17380, car3_17376}; call(G.bought_7142, undefined, t26519, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t26520 = S37_17375; ({ const Value t26521[] = {Value(0.5)}; invoke(t26520, NM(254), SITE(17294), t26521, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26522 = d_17380; ({ const Value t26523[] = {({ const Value t26524 = S37_17375; ({ const Value t26525[] = {Value(14.0), Value(40.0)}; invoke(t26524, NM(146), SITE(17295), t26525, uint32_t(2)); }); })}; invoke(t26522, NM(388), SITE(17296), t26523, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t26526[] = {S37_17375, d_17380, ({ const Value t26527 = S37_17375; ({ const Value t26528[] = {Value(20.0), Value(60.0)}; invoke(t26527, NM(146), SITE(17297), t26528, uint32_t(2)); }); })}; call(G.idle_7137, undefined, t26526, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t26529 = S37_17375; ({ const Value t26530[] = {Value(function(w1693, "", 0, {more8_17382}, 2)), Value(150.0)}; invoke(t26529, NM(1104), SITE(17298), t26530, uint32_t(2)); }); })});
if (truthy(({ const Value t26531 = S37_17375; ({ const Value t26532[] = {Value(0.15)}; invoke(t26531, NM(254), SITE(17299), t26532, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26533 = d_17380; ({ const Value t26534[] = {Value((num(get(car3_17376, NM(694), SITE(17300))) - 0.5)), F7_17384}; invoke(t26533, NM(1089), SITE(17301), t26534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26535 = d_17380; ({ const Value t26536[] = {TX(1116), Value(1.6)}; invoke(t26535, NM(1093), SITE(17302), t26536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26537 = d_17380; ({ const Value t26538[] = {TX(1113), Value(1.5)}; invoke(t26537, NM(1093), SITE(17303), t26538, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26539 = car3_17376; ({ const Value t26540[] = {d_17380}; invoke(t26539, NM(1100), SITE(17304), t26540, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26541 = S37_17375; ({ const Value t26542[] = {Value(1.0)}; invoke(t26541, NM(1030), SITE(17305), t26542, uint32_t(1)); }); })});
(void)({ const Value t26543 = car3_17376; invoke(t26543, NM(1101), SITE(17306), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t26544 = S37_17375; ({ const Value t26545[] = {Value(1.4)}; invoke(t26544, NM(1030), SITE(17307), t26545, uint32_t(1)); }); })});
(void)({ const Value t26546 = car3_17376; invoke(t26546, NM(1102), SITE(17308), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45446
Value w1693(const Call& c) { (void)c;   const Value more8_17382 = c.fn->held_()[0];   
return ({ const Value t26547 = more8_17382; ({ const Value t26548[] = {Value(function(w1694, "", 1, {}, 2))}; invoke(t26547, NM(331), SITE(17310), t26548, uint32_t(1)); }); });
}
// function 46722
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17479 = c[0]; 
return ({ const Value t27110 = a2_17479; ({ const Value t27111[] = {Value(1.0), G.slow3_1619}; invoke(t27110, NM(590), SITE(17664), t27111, uint32_t(2)); }); });
}
// T6 47125
Value f1780(Value x2_17650, Value z2_17651) { Globals& G = *now_; 
return ((less(z2_17651, Value(24.8), 1) && less(z2_17651, Value(26.0), 0)) ? ({ const Value t27960 = G.TABLES_1560; ({ const Value t27961[] = {Value(function(w1781, "", 1, {x2_17650}, 2))}; invoke(t27960, NM(381), SITE(18237), t27961, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 47125
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value x2_17650 = c.fn->held_()[0];  Value t_17652 = c[0]; 
return Value(less(({ const Value t27962[] = {Value((num(x2_17650) - num(t_17652)))}; call(G.abs6_1626, undefined, t27962, uint32_t(1)); }), Value(1.6), 0));
}
// neck 49701
Value f1814(double T6_17909, Value q2_17857, Value o_17856, Value c2_17851) { 
double L5_17910 = (({ Value t28561 = get(q2_17857, NM(589), SITE(18778)); (num(t28561) - num(element(get(q2_17857, NM(254), SITE(18779)), 1.0))); }) * 0.96); Value e_17911 = ({ const Value t28562 = get(o_17856, NM(950), SITE(18780)); truthy(t28562) ? t28562 : Value(0.0); }); Value a2_17912 = (truthy(get(q2_17857, NM(370), SITE(18781))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_17910 * 0.12))}), listed({Value(0.1), Value((L5_17910 * 0.55))}), listed({Value(0.14), Value((L5_17910 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_17910 * 0.22))}), listed({Value(0.1), Value((L5_17910 * 0.62))}), listed({Value(0.16), Value(L5_17910)})}));
(void)({ const Value t28563 = c2_17851; invoke(t28563, NM(180), SITE(18782), nullptr, uint32_t(0)); });
(void)({ const Value t28564 = c2_17851; ({ Arr* t28565 = array(1); spread(t28565, element(a2_17912, 0.0)); const Value t28565r = invoke(t28564, NM(187), SITE(18783), t28565->a, uint32_t(t28565->n)); keep(t28565); t28565r; }); });
if (truthy(({ const bool t28566 = less(e_17911, Value(0.5), 1); !t28566 ? Value(t28566) : get(q2_17857, NM(370), SITE(18784)); }))) {
{
(void)({ const Value t28567 = c2_17851; ({ const Value t28568[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_17857, NM(254), SITE(18785)), 1.0))) + 0.14))}; invoke(t28567, NM(244), SITE(18786), t28568, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t28569 = c2_17851; ({ const Value t28570[] = {element(element(a2_17912, 1.0), 0.0), element(element(a2_17912, 1.0), 1.0), element(element(a2_17912, 2.0), 0.0), element(element(a2_17912, 2.0), 1.0)}; invoke(t28569, NM(243), SITE(18787), t28570, uint32_t(4)); }); });
(void)({ const Value t28571 = c2_17851; ({ const Value t28572[] = {Value((num(element(element(a2_17912, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_17912, 3.0), 1.0)) * 0.86)), element(element(a2_17912, 3.0), 0.0), element(element(a2_17912, 3.0), 1.0)}; invoke(t28571, NM(243), SITE(18788), t28572, uint32_t(4)); }); });
}
}
(void)({ const double t28573 = T6_17909; set(c2_17851, NM(183), Value(t28573), SITE(18789)); t28573; });
(void)({ const Value t28574 = c2_17851; invoke(t28574, NM(184), SITE(18790), nullptr, uint32_t(0)); });
return (truthy(({ const bool t28575 = less(e_17911, Value(0.5), 1); !t28575 ? Value(t28575) : get(q2_17857, NM(370), SITE(18792)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_17857, NM(254), SITE(18791)), 1.0))) + 0.1))}) : element(a2_17912, 3.0));
}
// inside12 52881
bool f1873(double l_18817, Value r_18818, Value stay_18775, Value carX_18768, double half0_18789, Value box11_18757, Value right2_18758) { 
return (truthy(stay_18775) ? (less(r_18818, Value((num(carX_18768) - half0_18789)), 1) && less(Value(l_18817), add(carX_18768, Value(half0_18789)), 0)) : (less(r_18818, get(box11_18757, NM(7), SITE(19890)), 1) && less(Value(l_18817), right2_18758, 0)));
}
// function 61891
Value w2199(const Call& c) { (void)c;   const Value out10_21055 = c.fn->held_()[0]; const Value L5_21056 = c.fn->held_()[1]; const Value R5_21057 = c.fn->held_()[2];  Value i_21298 = c[0]; Value X_21299 = c[1]; Value h4_21300 = c[2]; 
if (less(({ const Value t34679[] = {Value(0.0)}; call(h4_21300, undefined, t34679, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t34680 = out10_21055; ({ const Value t34681[] = {made(SHAPE(412), {listed({listed({X_21299, add(L5_21056, Value(0.5))}), listed({add(X_21299, Value(1.0)), Value((-2.0))}), listed({add(X_21299, Value(0.4)), R5_21057})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t34680, NM(2), SITE(22197), t34681, uint32_t(1)); }); });
}
return undefined;
}
// top3 64973
Value f2374(double i_22917, Value world_21663, double gap3_22906, Box* PX_21697, double z_22901, Box* RG_21675, Value st6_21664, Box* land2_21679, Box* PY_21698, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, bool pole2_22902, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
double X_22918 = ((i_22917 + (0.15 * num(({ const Value t38794[] = {get(world_21663, NM(137), SITE(24698)), Value(640.0), Value(i_22917)}; call(G.hash_264, undefined, t38794, uint32_t(3)); })))) * gap3_22906); Value x_22919 = f2528(Value(X_22918), Value(z_22901), carX_21692, s2_21684, f3_21682, dz_21674); Value G21_22920 = ({ const Value t38797 = element(RG_21675->v, get(({ const Value t38795 = world_21663; ({ const Value t38796[] = {Value(X_22918), get(st6_21664, NM(153), SITE(24699))}; invoke(t38795, NM(54), SITE(24700), t38796, uint32_t(2)); }); }), NM(404), SITE(24701))); truthy(t38797) ? t38797 : Value(object()); }); Value H6_22921 = ({ const Value t38798 = land2_21679->v; ({ const Value t38799[] = {Value(X_22918), Value(z_22901)}; invoke(t38798, NM(54), SITE(24702), t38799, uint32_t(2)); }); }); Value dry7_22922 = ({ const Value t38807 = ({ const Value t38802 = f2373(X_22918, world_21663, pole2_22902, st6_21664); !truthy(t38802) ? t38802 : Value(!truthy(({ const Value t38800 = get(land2_21679->v, NM(360), SITE(24703)); ({ const Value t38801[] = {Value(X_22918), Value(z_22901)}; invoke(t38800, NM(529), SITE(24704), t38801, uint32_t(2)); }); }))); }); !truthy(t38807) ? t38807 : Value(less(H6_22921, (truthy(get(G21_22920, NM(497), SITE(24710))) ? Value((Jmax(0.0, num(({ const Value t38806 = ({ Value t38804; t38804 = ({ const Value t38805 = get(G21_22920, NM(464), SITE(24705)); if (t38805.none()) goto L38803; get(t38805, NM(465), SITE(24706)); }); L38803: t38804; }); truthy(t38806) ? t38806 : Value(0.0); }))) + 0.5)) : (truthy(get(G21_22920, NM(464), SITE(24709))) ? add(get(get(G21_22920, NM(464), SITE(24707)), NM(465), SITE(24708)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_22919, Value((f2529(H6_22921, Value(z_22901), yh_21694, H0_21691, f3_21682, dz_21674) + 1.0)), Value(X_22918), dry7_22922});
}
// done2 65037
Value f2383(Box* c2_21661) { 
(void)({ const Value t39447 = c2_21661->v; invoke(t39447, NM(182), SITE(25079), nullptr, uint32_t(0)); });
(void)({ const Value t39448 = c2_21661->v; invoke(t39448, NM(184), SITE(25080), nullptr, uint32_t(0)); });
return undefined;
}
Value w2383(const Call& c) { (void)c; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2383(c2_21661)); }
// lives 65570
Value f2398(Value q2_23148, Box* note2_21766, Box* rests_21665, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Value world_21663, Box* land2_21679, Box* line10_21757, Box* airy2_21759, Box* tone3_21761, Box* L5_21718, Box* c2_21661, Box* SOFT10_21721, Box* herd_21876, Box* time_21676, Box* here3_21689, Box* dust2_21877, Box* veh_21919, Box* turn7_21678, Box* white2_21712, Box* blinkOn_21878, Box* folk4_21872, Box* looks_21871, Box* RG_21675, Box* v_21671, Box* s2_21684, Box* frost_21751, Box* LEAFS2_21746, Box* stroll2_21873, Value st6_21664, Box* carX_21692, Box* yh_21694, Box* H0_21691, Box* keep4_21772, Box* big4_21765, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Value box11_21662, Box* right2_21696, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* pale2_21756, Box* here__21716, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* across3_21837, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* smear_21762, Box* ride6_21917, Box* lives_21868, Box* animal_21874, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768, Box* WX_21719, Box* gone__21677, Box* snowy7_21750, Box* mo_21668, Box* need3_21726, Box* facing_21705, Box* w_21666) { 
Value l_23149 = (note2_21766->v = Value(array()));
{ Finally fin_39635([&] {
(void)(note2_21766->v = null);
});
{
(void)f2399(q2_23148, rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
}
return l_23149;
}
Value w2398(const Call& c) { (void)c; Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_21665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_21663 = c.fn->held_()[6]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_21746 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st6_21664 = c.fn->held_()[30]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box11_21662 = c.fn->held_()[40]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__21677 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_21750 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2398(c[0], note2_21766, rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666)); }
// high4 66268
double f2452(Value X_23494, Value up__23482, Value tip2_23484) { 
return (num(up__23482) * num((truthy(tip2_23484) ? ({ const Value t40560[] = {X_23494}; call(tip2_23484, undefined, t40560, uint32_t(1)); }) : Value(1.0))));
}
// function 66073
Value w2620(const Call& c) { (void)c;   const double X_24480 = num(c.fn->held_()[0]);  Value q2_24481 = c[0]; 
return Value(((equal(get(q2_24481, NM(67), SITE(26889)), TX(29)) && less(Value(X_24480), get(q2_24481, NM(126), SITE(26890)), 1)) && less(Value(X_24480), get(q2_24481, NM(127), SITE(26891)), 0)));
}
// function 66496
Value w2629(const Call& c) { (void)c;   const Value X_24503 = c.fn->held_()[0];  Value i_24504 = c[0]; 
return Value(((equal(get(i_24504, NM(57), SITE(26902)), TX(61)) && less(X_24503, get(i_24504, NM(78), SITE(26903)), 1)) && less(X_24503, get(i_24504, NM(76), SITE(26904)), 0)));
}
// function 67599
Value w2675(const Call& c) { (void)c;   const Value m4_24744 = c.fn->held_()[0]; const double half6_24741 = num(c.fn->held_()[1]);  Value q2_24745 = c[0]; 
return Value((std::fabs((num(q2_24745) - num(m4_24744))) < (half6_24741 + 9.0)));
}
// dim15 70438
Value f2711(Value v_24934, Value K2_24922, Value L5_24929) { 
return ({ const Value t43445 = K2_24922; ({ const Value t43446[] = {({ const Value t43447 = K2_24922; ({ const Value t43448[] = {({ const Value t43449 = K2_24922; ({ const Value t43450[] = {({ const Value t43451 = L5_24929; ({ const Value t43452[] = {v_24934}; invoke(t43451, NM(297), SITE(27614), t43452, uint32_t(1)); }); }), get(L5_24929, NM(79), SITE(27615)), Value(0.1)}; invoke(t43449, NM(264), SITE(27616), t43450, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L5_24929, NM(224), SITE(27617)))))}; invoke(t43447, NM(264), SITE(27618), t43448, uint32_t(3)); }); })}; invoke(t43445, NM(263), SITE(27619), t43446, uint32_t(1)); }); });
}
Value w2711(const Call& c) { (void)c; const Value K2_24922 = c.fn->held_()[0]; const Value L5_24929 = c.fn->held_()[1]; return Value(f2711(c[0], K2_24922, L5_24929)); }
// at18 70968
Value f2739(double e_25158, Value Y_25146, Value K2_25138, Value i0_25141, Value dx_25144, Value z_25140, Value n3_25139) { 
return ({ const Value t43902 = element(Y_25146, e_25158); !t43902.none() ? t43902 : ({ const Value t43898 = K2_25138; ({ const Value t43899[] = {element(({ const Value t43900 = get(K2_25138, NM(79), SITE(27907)); ({ const Value t43901[] = {Value((num(add(i0_25141, Value(e_25158))) * num(dx_25144))), z_25140, add(Value(700.0), n3_25139)}; invoke(t43900, NM(42), SITE(27908), t43901, uint32_t(3)); }); }), 0.0), z_25140}; invoke(t43898, NM(324), SITE(27909), t43899, uint32_t(2)); }); }); });
}
// hut4 72665
Value f2801(Value K2_25638, Value x_25639, Value y_25640, Value m3_25641, Value o_25642) { Globals& G = *now_; 
const Value t44837 = K2_25638; needObject(t44837); Value c2_25643 = get(t44837, NM(160), SITE(28458)); Value css12_25644 = get(t44837, NM(263), SITE(28459)); Value mixc17_25645 = get(t44837, NM(264), SITE(28460)); Value L5_25646 = get(t44837, NM(192), SITE(28461)); Value R5_25648 = get(({ const Value t44838 = get(K2_25638, NM(150), SITE(28462)); ({ const Value t44839[] = {get(o_25642, NM(114), SITE(28463)), Value(12.0)}; invoke(t44838, NM(54), SITE(28464), t44839, uint32_t(2)); }); }), NM(404), SITE(28465));
(void)({ const Value t44844 = ({ const Value t44840[] = {({ const Value t44841[] = {get(K2_25638, NM(49), SITE(28466)), get(L5_25646, NM(303), SITE(28467)), ({ const Value t44842 = K2_25638; ({ const Value t44843[] = {get(o_25642, NM(139), SITE(28468))}; invoke(t44842, NM(319), SITE(28469), t44843, uint32_t(1)); }); })}; call(mixc17_25645, undefined, t44841, uint32_t(3)); }), Value(0.5)}; call(css12_25644, undefined, t44840, uint32_t(2)); }); set(c2_25643, NM(179), t44844, SITE(28470)); t44844; });
(void)({ const double t44845 = 0.7; set(c2_25643, NM(183), Value(t44845), SITE(28471)); t44845; });
Value W9_25654 = undefined;
if ((equal(R5_25648, TX(2047)) || equal(R5_25648, TX(39)))) {
{
(void)(W9_25654 = Value((15.0 + (5.0 * num(f2802(2.0, K2_25638, o_25642))))));
bool two10_25663 = less(f2802(3.0, K2_25638, o_25642), Value(0.5), 0); double H6_25664 = (two10_25663 ? 5.8 : 3.0); Value wall6_25665 = ({ Value t44846 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t44846, double(i32((num(f2802(4.0, K2_25638, o_25642)) * 4.0)) | i32(0.0))); }); Value tile2_25666 = ({ Value t44847 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t44847, double(i32((num(f2802(5.0, K2_25638, o_25642)) * 3.0)) | i32(0.0))); });
(void)({ Value t44848 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_25664)}), listed({W9_25654, Value(H6_25664)}), listed({W9_25654, Value((-1.0))})}); f2807(t44848, f2803(wall6_25665, css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44849 = listed({listed({Value((-0.7)), Value(H6_25664)}), listed({Value(2.4), Value((H6_25664 + 2.0))}), listed({Value((num(W9_25654) - 2.4)), Value((H6_25664 + 2.0))}), listed({add(W9_25654, Value(0.7)), Value(H6_25664)})}); f2807(t44849, f2804(tile2_25666, K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
if (two10_25663) {
{
(void)({ Value t44850 = listed({listed({W9_25654, Value((-1.0))}), listed({W9_25654, Value(2.8)}), listed({add(W9_25654, Value(6.0)), Value(2.8)}), listed({add(W9_25654, Value(6.0)), Value((-1.0))})}); f2807(t44850, f2803(wall6_25665, css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44851 = listed({listed({W9_25654, Value(2.8)}), listed({W9_25654, Value(4.2)}), listed({add(W9_25654, Value(5.0)), Value(4.2)}), listed({add(W9_25654, Value(6.6)), Value(2.8)})}); f2807(t44851, f2804(tile2_25666, K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
}
}
(void)({ Value t44852 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_25654, Value(9.0)), Value(1.2)}), listed({add(W9_25654, Value(9.0)), Value((-1.0))})}); f2807(t44852, f2803(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
}
} else {
if ((equal(R5_25648, TX(2048)) || equal(R5_25648, TX(2049)))) {
{
(void)(W9_25654 = Value((9.0 + (4.0 * num(f2802(2.0, K2_25638, o_25642))))));
Value log_25667 = ({ Value t44853 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t44853, double(i32((num(f2802(3.0, K2_25638, o_25642)) * 3.0)) | i32(0.0))); });
(void)({ Value t44854 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_25654) / 2.0)), Value((3.0 + (num(W9_25654) * 0.42)))}), listed({W9_25654, Value(3.0)}), listed({W9_25654, Value((-1.0))})}); f2807(t44854, f2803(log_25667, css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44855 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_25654) / 2.0)), Value((3.9 + (num(W9_25654) * 0.42)))}), listed({add(W9_25654, Value(1.0)), Value(2.4)}), listed({Value((num(W9_25654) / 2.0)), Value((3.0 + (num(W9_25654) * 0.42)))})}); f2807(t44855, f2804(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44856 = listed({listed({Value((num(W9_25654) * 0.68)), Value(4.0)}), listed({Value((num(W9_25654) * 0.68)), Value((4.6 + (num(W9_25654) * 0.34)))}), listed({Value((num(W9_25654) * 0.8)), Value((4.6 + (num(W9_25654) * 0.34)))}), listed({Value((num(W9_25654) * 0.8)), Value(4.0)})}); f2807(t44856, f2803(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
}
} else {
if (equal(R5_25648, TX(2050))) {
{
(void)(W9_25654 = Value((12.0 + (3.0 * num(f2802(2.0, K2_25638, o_25642))))));
(void)({ Value t44858 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_25654, Value(3.4)}), listed({W9_25654, Value((-0.6))})}); f2807(t44858, f2803(({ Value t44857 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t44857, double(i32((num(f2802(3.0, K2_25638, o_25642)) * 3.0)) | i32(0.0))); }), css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44860 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_25654) - 2.0)), Value(6.0)}), listed({add(W9_25654, Value(0.6)), Value(3.3)})}); f2807(t44860, f2804(({ Value t44859 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t44859, double(i32((num(f2802(4.0, K2_25638, o_25642)) * 3.0)) | i32(0.0))); }), K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
if (less(f2802(5.0, K2_25638, o_25642), Value(0.7), 0)) {
{
(void)({ Value t44861 = listed({listed({add(W9_25654, Value(5.0)), Value((-0.6))}), listed({add(W9_25654, Value(5.0)), Value(5.0)}), listed({add(W9_25654, Value(11.0)), Value(8.6)}), listed({add(W9_25654, Value(17.0)), Value(5.0)}), listed({add(W9_25654, Value(17.0)), Value((-0.6))})}); f2807(t44861, f2803((less(f2802(6.0, K2_25638, o_25642), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44862 = listed({listed({add(W9_25654, Value(4.4)), Value(4.7)}), listed({add(W9_25654, Value(11.0)), Value(9.2)}), listed({add(W9_25654, Value(17.6)), Value(4.7)}), listed({add(W9_25654, Value(11.0)), Value(8.4)})}); f2807(t44862, f2804(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
}
}
}
} else {
if (equal(R5_25648, TX(2051))) {
{
(void)(W9_25654 = Value((7.0 + (3.0 * num(f2802(2.0, K2_25638, o_25642))))));
Value wall6_25668 = ({ Value t44863 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t44863, double(i32((num(f2802(3.0, K2_25638, o_25642)) * 4.0)) | i32(0.0))); });
(void)({ Value t44864 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_25654) / 2.0)), Value(5.2)}), listed({W9_25654, Value(3.0)}), listed({W9_25654, Value((-2.0))})}); f2807(t44864, f2803(wall6_25668, css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44865 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_25654) / 2.0)), Value(5.7)}), listed({add(W9_25654, Value(0.6)), Value(2.7)}), listed({Value((num(W9_25654) / 2.0)), Value(5.1)})}); f2807(t44865, f2804(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
}
} else {
{
(void)(W9_25654 = Value((12.0 + (5.0 * num(f2802(2.0, K2_25638, o_25642))))));
(void)({ Value t44867 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_25654, Value(2.7)}), listed({W9_25654, Value((-0.6))})}); f2807(t44867, f2803(({ Value t44866 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t44866, double(i32((num(f2802(3.0, K2_25638, o_25642)) * 3.0)) | i32(0.0))); }), css12_25644, mixc17_25645, K2_25638, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
(void)({ Value t44869 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_25654) - 1.0)), Value(3.6)}), listed({add(W9_25654, Value(0.5)), Value(2.7)})}); f2807(t44869, f2804(({ Value t44868 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t44868, double(i32((num(f2802(4.0, K2_25638, o_25642)) * 2.0)) | i32(0.0))); }), K2_25638, css12_25644, mixc17_25645, o_25642, L5_25646), c2_25643, o_25642, x_25639, m3_25641, y_25640); });
}
}
}
}
}
if (less(get(o_25642, NM(225), SITE(28472)), Value(0.01), 1)) {
{
Value s2_25669 = ({ const Value t44870[] = {Value((1.4 * num(m3_25641))), Value(1.0), Value(2.2)}; call(G.clamp4_260, undefined, t44870, uint32_t(3)); });
(void)({ const Value t44872 = ({ const Value t44871[] = {G.WARM4_466, get(o_25642, NM(225), SITE(28473))}; call(css12_25644, undefined, t44871, uint32_t(2)); }); set(c2_25643, NM(27), t44872, SITE(28474)); t44872; });
(void)({ const Value t44873 = c2_25643; ({ const Value t44874[] = {f2805(Value((num(W9_25654) * 0.2)), x_25639, m3_25641), Value(f2806(Value(2.2), y_25640, m3_25641)), s2_25669, s2_25669}; invoke(t44873, NM(46), SITE(28475), t44874, uint32_t(4)); }); });
if (less(f2802(8.0, K2_25638, o_25642), Value(0.6), 0)) {
(void)({ const Value t44875 = c2_25643; ({ const Value t44876[] = {f2805(Value((num(W9_25654) * 0.6)), x_25639, m3_25641), Value(f2806(Value(2.2), y_25640, m3_25641)), s2_25669, s2_25669}; invoke(t44875, NM(46), SITE(28476), t44876, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2801(const Call& c) { (void)c;  return Value(f2801(c[0], c[1], c[2], c[3], c[4])); }
// hotel 72763
Value f2808(Value K2_25670, Value P15_25671, Value W9_25672, Value H6_25673, Value k_25674, double s2_25675, Value name_25676) { Globals& G = *now_; if (missing(name_25676)) name_25676 = TX(2); 
Value q2_25678 = ({ Value t44900 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t44900, double(i32((num(f2809(1.0, s2_25675)) * 7.0)) | i32(0.0))); }); Value q22_25679 = ({ const Value t44901 = q2_25678; ({ const Value t44902[] = {Value(function(w2810, "", 1, {}, 2))}; invoke(t44901, NM(16), SITE(28499), t44902, uint32_t(1)); }); }); double C7_25680 = Jmod(s2_25675, 17.0); double low9_25681 = (-30.0);
if (equal(k_25674, Value(0.0))) {
{
(void)({ const Value t44903 = P15_25671; ({ const Value t44904[] = {listed({listed({Value(0.0), Value(low9_25681)}), listed({Value(0.0), Value((num(H6_25673) * 0.94))}), listed({Value((num(W9_25672) * 0.5)), H6_25673}), listed({W9_25672, Value((num(H6_25673) * 0.94))}), listed({W9_25672, Value(low9_25681)})}), q2_25678}; invoke(t44903, NM(275), SITE(28500), t44904, uint32_t(2)); }); });
(void)({ const Value t44905 = P15_25671; ({ const Value t44906[] = {listed({listed({Value((num(W9_25672) * 0.5)), H6_25673}), listed({W9_25672, Value((num(H6_25673) * 0.94))}), listed({W9_25672, Value(low9_25681)}), listed({Value((num(W9_25672) * 0.5)), Value(low9_25681)})}), Value(0.16)}; invoke(t44905, NM(280), SITE(28501), t44906, uint32_t(2)); }); });
(void)({ const Value t44907[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) * 0.93))}; call(G.floors_2447, undefined, t44907, uint32_t(6)); });
(void)({ const Value t44908[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) * 0.9)), Value(s2_25675)}; call(G.rooms_2448, undefined, t44908, uint32_t(7)); });
(void)({ const Value t44909[] = {K2_25670, P15_25671, listed({listed({listed({Value(0.0), Value((num(H6_25673) * 0.94))}), listed({Value((num(W9_25672) * 0.5)), H6_25673}), listed({W9_25672, Value((num(H6_25673) * 0.94))})})}), Value(C7_25680)}; call(G.lightLine_2446, undefined, t44909, uint32_t(4)); });
if (truthy(name_25676)) {
(void)({ const Value t44910 = P15_25671; ({ const Value t44911[] = {name_25676, Value((num(W9_25672) * 0.5)), Value((num(H6_25673) * 0.86)), Value((num(W9_25672) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_25670, NM(192), SITE(28502)), NM(224), SITE(28503))))))}; invoke(t44910, NM(39), SITE(28504), t44911, uint32_t(7)); }); });
}
}
} else {
if (equal(k_25674, Value(1.0))) {
{
double n3_25687 = 3.0;
{ double e_25688 = 0.0;
for (; (e_25688 < n3_25687); (e_25688 = (e_25688 + 1.0))) {
{
double a2_25689 = ((num(W9_25672) * e_25688) / n3_25687); double h4_25690 = (num(H6_25673) * (0.8 + (0.1 * e_25688)));
(void)({ const Value t44913 = P15_25671; ({ const Value t44914[] = {Value(a2_25689), Value(low9_25681), Value(((num(W9_25672) / n3_25687) + 0.4)), Value((h4_25690 - low9_25681)), (truthy(double(i32(e_25688) & i32(1.0))) ? q22_25679 : q2_25678)}; invoke(t44913, NM(113), SITE(28505), t44914, uint32_t(5)); }); });
(void)({ const Value t44915[] = {K2_25670, P15_25671, Value(a2_25689), Value(0.0), Value((num(W9_25672) / n3_25687)), Value(h4_25690)}; call(G.floors_2447, undefined, t44915, uint32_t(6)); });
(void)({ const Value t44916[] = {K2_25670, P15_25671, Value(a2_25689), Value(0.0), Value((num(W9_25672) / n3_25687)), Value((h4_25690 - 4.0)), Value((s2_25675 + e_25688))}; call(G.rooms_2448, undefined, t44916, uint32_t(7)); });
(void)({ const Value t44917[] = {K2_25670, P15_25671, listed({listed({listed({Value(a2_25689), Value(h4_25690)}), listed({Value((a2_25689 + (num(W9_25672) / n3_25687))), Value(h4_25690)})})}), Value(double(i32((s2_25675 + e_25688)) & i32(15.0)))}; call(G.lightLine_2446, undefined, t44917, uint32_t(4)); });
}
} }
(void)({ const Value t44918 = P15_25671; ({ const Value t44919[] = {Value((num(W9_25672) * 0.92)), Value(0.0), Value((num(W9_25672) * 0.08)), H6_25673, Value(0.2)}; invoke(t44918, NM(281), SITE(28506), t44919, uint32_t(5)); }); });
}
} else {
if (equal(k_25674, Value(2.0))) {
{
Value g_25691 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_25692 = listed({listed({Value(0.0), Value(low9_25681)}), listed({Value(0.0), Value((num(H6_25673) * 0.9))})});
{ double e_25693 = 0.0;
for (; (e_25693 <= 10.0); (e_25693 = (e_25693 + 1.0))) {
(void)({ const Value t44921 = l_25692; ({ const Value t44922[] = {listed({Value(((num(W9_25672) * e_25693) / 10.0)), Value((num(H6_25673) * (0.9 + (0.1 * std::sin(((M_PI * e_25693) / 10.0))))))})}; invoke(t44921, NM(2), SITE(28507), t44922, uint32_t(1)); }); });
} }
(void)({ const Value t44923 = l_25692; ({ const Value t44924[] = {listed({W9_25672, Value(low9_25681)})}; invoke(t44923, NM(2), SITE(28508), t44924, uint32_t(1)); }); });
(void)({ const Value t44925 = P15_25671; ({ const Value t44926[] = {l_25692, (less(f2809(2.0, s2_25675), Value(0.5), 0) ? g_25691 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t44925, NM(275), SITE(28509), t44926, uint32_t(2)); }); });
(void)({ const Value t44927 = P15_25671; ({ const Value t44928[] = {listed({listed({Value((num(W9_25672) * 0.7)), Value((num(H6_25673) * 0.98))}), listed({W9_25672, Value((num(H6_25673) * 0.9))}), listed({W9_25672, Value(low9_25681)}), listed({Value((num(W9_25672) * 0.7)), Value(low9_25681)})}), Value(0.2)}; invoke(t44927, NM(280), SITE(28510), t44928, uint32_t(2)); }); });
(void)({ const Value t44929[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) * 0.9))}; call(G.floors_2447, undefined, t44929, uint32_t(6)); });
(void)({ const Value t44930 = P15_25671; ({ const Value t44931[] = {({ const Value t44932 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t44933[] = {Value(function(w2811, "", 1, {W9_25672, H6_25673}, 2))}; invoke(t44932, NM(16), SITE(28511), t44933, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t44930, NM(276), SITE(28512), t44931, uint32_t(3)); }); });
(void)({ const Value t44934[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) * 0.88)), Value(s2_25675)}; call(G.rooms_2448, undefined, t44934, uint32_t(7)); });
(void)({ const Value t44935[] = {K2_25670, P15_25671, listed({({ const Value t44936 = l_25692; ({ const Value t44937[] = {Value(1.0), Value((-1.0))}; invoke(t44936, NM(232), SITE(28513), t44937, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2446, undefined, t44935, uint32_t(4)); });
}
} else {
if (equal(k_25674, Value(3.0))) {
{
(void)({ const Value t44938 = P15_25671; ({ const Value t44939[] = {Value(0.0), Value(low9_25681), W9_25672, Value(((num(H6_25673) * 0.7) - low9_25681)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t44938, NM(113), SITE(28514), t44939, uint32_t(5)); }); });
(void)({ const Value t44940[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) * 0.7))}; call(G.floors_2447, undefined, t44940, uint32_t(6)); });
(void)({ const Value t44941[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) * 0.66)), Value(s2_25675)}; call(G.rooms_2448, undefined, t44941, uint32_t(7)); });
for (Walk t44942(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t44942.next();) { const Value t44943 = listOf(t44942.now()); Value u_25695 = element(t44943, 0.0); Value h4_25696 = element(t44943, 1.0); Value w_25697 = element(t44943, 2.0);
{
double a2_25698 = (num(W9_25672) * num(u_25695)); double w__25699 = (num(W9_25672) * num(w_25697)); Value t_25700 = ({ Value t44944 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t44944, Jmod(double(i32((s2_25675 + (num(u_25695) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t44945 = P15_25671; ({ const Value t44946[] = {Value(a2_25698), Value((num(H6_25673) * 0.6)), Value(w__25699), Value((num(H6_25673) * (num(h4_25696) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t44945, NM(113), SITE(28515), t44946, uint32_t(5)); }); });
(void)({ const Value t44947 = P15_25671; ({ const Value t44948[] = {Value((a2_25698 + (w__25699 * 0.3))), Value((num(H6_25673) * (num(h4_25696) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__25699 * 0.4)), Value((num(H6_25673) * 0.04)), Value((s2_25675 + (num(u_25695) * 30.0))), made(SHAPE(497), {Value(1.0), Value(0.8)})}; invoke(t44947, NM(284), SITE(28516), t44948, uint32_t(10)); }); });
(void)({ const Value t44949 = P15_25671; ({ const Value t44950[] = {listed({listed({Value((a2_25698 - (w__25699 * 0.1))), Value((num(H6_25673) * (num(h4_25696) - 0.14)))}), listed({Value((a2_25698 + (w__25699 / 2.0))), Value((num(H6_25673) * num(h4_25696)))}), listed({Value((a2_25698 + (w__25699 * 1.1))), Value((num(H6_25673) * (num(h4_25696) - 0.14)))})}), t_25700}; invoke(t44949, NM(275), SITE(28517), t44950, uint32_t(2)); }); });
}
}
(void)({ const Value t44951 = P15_25671; ({ const Value t44952[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_25673) * 0.7))}), listed({W9_25672, Value((num(H6_25673) * 0.7))}), listed({W9_25672, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t44951, NM(282), SITE(28518), t44952, uint32_t(3)); }); });
}
} else {
if (equal(k_25674, Value(4.0))) {
{
double n3_25701 = 6.0; double st6_25702 = (num(H6_25673) / n3_25701);
{ double e_25703 = 0.0;
for (; (e_25703 < n3_25701); (e_25703 = (e_25703 + 1.0))) {
{
double u_25704 = ((e_25703 / n3_25701) * 0.44);
(void)({ const Value t44954 = P15_25671; ({ const Value t44955[] = {Value((num(W9_25672) * u_25704)), Value(({ double t44956 = (e_25703 * st6_25702); (t44956 + (truthy(e_25703) ? 0.0 : low9_25681)); })), Value((num(W9_25672) * (1.0 - (2.0 * u_25704)))), Value(((st6_25702 + 1.0) - (truthy(e_25703) ? 0.0 : low9_25681))), listed({Value((74.0 - (e_25703 * 3.0))), Value((82.0 - (e_25703 * 3.0))), Value((92.0 - (e_25703 * 3.0)))})}; invoke(t44954, NM(113), SITE(28519), t44955, uint32_t(5)); }); });
(void)({ const Value t44957[] = {K2_25670, P15_25671, listed({listed({listed({Value((num(W9_25672) * u_25704)), Value(((e_25703 + 1.0) * st6_25702))}), listed({Value((num(W9_25672) * (1.0 - u_25704))), Value(((e_25703 + 1.0) * st6_25702))})})}), Value(Jmod((s2_25675 + e_25703), 13.0))}; call(G.lightLine_2446, undefined, t44957, uint32_t(4)); });
(void)({ const Value t44958[] = {K2_25670, P15_25671, Value((num(W9_25672) * u_25704)), Value((e_25703 * st6_25702)), Value((num(W9_25672) * (1.0 - (2.0 * u_25704)))), Value(st6_25702), Value((s2_25675 + e_25703))}; call(G.rooms_2448, undefined, t44958, uint32_t(7)); });
}
} }
(void)({ const Value t44959 = P15_25671; ({ const Value t44960[] = {listed({listed({Value((num(W9_25672) * 0.5)), H6_25673}), listed({W9_25672, Value(0.0)}), listed({Value((num(W9_25672) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t44959, NM(280), SITE(28520), t44960, uint32_t(2)); }); });
}
} else {
if (equal(k_25674, Value(5.0))) {
{
(void)({ const Value t44961 = P15_25671; ({ const Value t44962[] = {Value(0.0), Value(low9_25681), W9_25672, Value((num(H6_25673) - low9_25681)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t44961, NM(113), SITE(28521), t44962, uint32_t(5)); }); });
(void)({ const Value t44963[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, H6_25673}; call(G.floors_2447, undefined, t44963, uint32_t(6)); });
(void)({ const Value t44964[] = {K2_25670, P15_25671, Value(0.0), Value(0.0), W9_25672, Value((num(H6_25673) - 6.0)), Value(s2_25675)}; call(G.rooms_2448, undefined, t44964, uint32_t(7)); });
(void)({ const Value t44965 = P15_25671; ({ const Value t44966[] = {Value((-1.0)), Value((num(H6_25673) - 5.0)), add(W9_25672, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t44965, NM(113), SITE(28522), t44966, uint32_t(5)); }); });
(void)({ const Value t44967 = P15_25671; ({ const Value t44968[] = {Value((num(W9_25672) * 0.82)), Value(0.0), Value((num(W9_25672) * 0.18)), H6_25673, Value(0.2)}; invoke(t44967, NM(281), SITE(28523), t44968, uint32_t(5)); }); });
Value c1_25705 = ({ Value t44969 = G.NEON2_2356; element(t44969, element(G.COLS2_2389, Jmod(s2_25675, 6.0))); });
{ double e_25706 = 0.0;
for (; (e_25706 < 5.0); (e_25706 = (e_25706 + 1.0))) {
(void)({ const Value t44971[] = {K2_25670, P15_25671, listed({listed({listed({Value((num(W9_25672) * (0.14 + (0.18 * e_25706)))), Value(8.0)}), listed({Value((num(W9_25672) * (0.14 + (0.18 * e_25706)))), Value((num(H6_25673) - 8.0))})})}), c1_25705, Value(1.2)}; call(G.lightLine_2446, undefined, t44971, uint32_t(5)); });
} }
}
} else {
{
Value t_25707 = listed({listed({Value(0.0), Value((num(H6_25673) * 0.82))}), listed({Value((num(W9_25672) * 0.36)), H6_25673}), listed({Value((num(W9_25672) * 0.7)), Value((num(H6_25673) * 0.9))})});
for (Walk t44972(t_25707); t44972.next();) { const Value t44973 = listOf(t44972.now()); Value a2_25708 = element(t44973, 0.0); Value h4_25709 = element(t44973, 1.0);
{
double w_25710 = (num(W9_25672) * 0.32);
(void)({ const Value t44974 = P15_25671; ({ const Value t44975[] = {listed({listed({a2_25708, Value(low9_25681)}), listed({a2_25708, Value((num(h4_25709) - (w_25710 * 0.3)))}), listed({add(a2_25708, Value((w_25710 * 0.2))), h4_25709}), listed({add(a2_25708, Value((w_25710 * 0.8))), h4_25709}), listed({add(a2_25708, Value(w_25710)), Value((num(h4_25709) - (w_25710 * 0.3)))}), listed({add(a2_25708, Value(w_25710)), Value(low9_25681)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t44974, NM(275), SITE(28524), t44975, uint32_t(2)); }); });
(void)({ const Value t44976 = P15_25671; ({ const Value t44977[] = {listed({listed({add(a2_25708, Value((w_25710 * 0.6))), Value(0.0)}), listed({add(a2_25708, Value((w_25710 * 0.6))), h4_25709}), listed({add(a2_25708, Value((w_25710 * 0.8))), h4_25709}), listed({add(a2_25708, Value(w_25710)), Value((num(h4_25709) - (w_25710 * 0.3)))}), listed({add(a2_25708, Value(w_25710)), Value(0.0)})}), Value(0.18)}; invoke(t44976, NM(280), SITE(28525), t44977, uint32_t(2)); }); });
(void)({ const Value t44978[] = {K2_25670, P15_25671, a2_25708, Value(0.0), Value(w_25710), Value((num(h4_25709) - (w_25710 * 0.3)))}; call(G.floors_2447, undefined, t44978, uint32_t(6)); });
(void)({ const Value t44979[] = {K2_25670, P15_25671, a2_25708, Value(0.0), Value(w_25710), Value((num(h4_25709) - (w_25710 * 0.4))), add(Value(s2_25675), a2_25708)}; call(G.rooms_2448, undefined, t44979, uint32_t(7)); });
(void)({ const Value t44980[] = {K2_25670, P15_25671, listed({listed({listed({add(a2_25708, Value((w_25710 * 0.2))), h4_25709}), listed({add(a2_25708, Value((w_25710 * 0.8))), h4_25709})})}), Value(Jmod(double(i32(num(add(Value(s2_25675), a2_25708))) | i32(0.0)), 11.0))}; call(G.lightLine_2446, undefined, t44980, uint32_t(4)); });
}
}
for (Walk t44981(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t44981.next();) { const Value t44982 = listOf(t44981.now()); Value a2_25711 = element(t44982, 0.0); Value w_25712 = element(t44982, 1.0);
(void)({ const Value t44983 = P15_25671; ({ const Value t44984[] = {Value((num(W9_25672) * num(a2_25711))), Value((num(H6_25673) * 0.5)), Value((num(W9_25672) * num(w_25712))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t44983, NM(113), SITE(28526), t44984, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_25682 = ({ const Value t44985 = element(made(SHAPE(498), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_25674); truthy(t44985) ? t44985 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__25683 = (less(f2809(8.0, s2_25675), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__25683)) {
(void)f2812(K2_25670, P15_25671, glow__25683, k_25674, W9_25672, H6_25673, tops2_25682);
} else {
(void)({ const Value t44986[] = {K2_25670, P15_25671, Value(function(w2814, "", 2, {Value(C7_25680), k_25674, W9_25672, H6_25673, tops2_25682}, 2))}; call(G.alive_2077, undefined, t44986, uint32_t(3)); });
}
if (less(H6_25673, Value(60.0), 1)) {
{
(void)({ const Value t44987 = P15_25671; ({ const Value t44988[] = {Value((num(W9_25672) * 0.3)), add(H6_25673, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t44987, NM(287), SITE(28527), t44988, uint32_t(6)); }); });
(void)({ const Value t44989 = P15_25671; ({ const Value t44990[] = {Value((num(W9_25672) * 0.7)), add(H6_25673, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t44989, NM(287), SITE(28528), t44990, uint32_t(6)); }); });
}
}
return undefined;
}
// rider5 78406
Value f2908(Value P15_26286, double roll5_26287, Value o_26288, Value tint4_26289, Value load_26290) { 

(void)f2909(M_PI, ({ const Value t46334[] = {get(o_26288, NM(98), SITE(29382))}; call(tint4_26289, undefined, t46334, uint32_t(1)); }), roll5_26287, P15_26286, tint4_26289);
(void)({ Value t46336; t46336 = ({ const Value t46337 = load_26290; if (t46337.none()) goto L46335; ({ const Value t46338[] = {P15_26286}; call(t46337, undefined, t46338, uint32_t(1)); }); }); L46335: t46336; });
(void)({ const Value t46339 = P15_26286; ({ const Value t46340[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t46341[] = {get(o_26288, NM(92), SITE(29383))}; call(tint4_26289, undefined, t46341, uint32_t(1)); })}; invoke(t46339, NM(275), SITE(29384), t46340, uint32_t(2)); }); });
(void)f2909(0.0, ({ const Value t46342[] = {get(o_26288, NM(98), SITE(29385))}; call(tint4_26289, undefined, t46342, uint32_t(1)); }), roll5_26287, P15_26286, tint4_26289);
(void)({ const Value t46343 = P15_26286; ({ const Value t46344[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t46345[] = {get(o_26288, NM(92), SITE(29386))}; call(tint4_26289, undefined, t46345, uint32_t(1)); }), Value((0.09 * num(get(P15_26286, NM(265), SITE(29387)))))}; invoke(t46343, NM(276), SITE(29388), t46344, uint32_t(3)); }); });
(void)({ const Value t46346 = P15_26286; ({ const Value t46347[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t46348[] = {get(o_26288, NM(90), SITE(29389))}; call(tint4_26289, undefined, t46348, uint32_t(1)); })}; invoke(t46346, NM(262), SITE(29390), t46347, uint32_t(4)); }); });
(void)({ const Value t46349 = P15_26286; ({ const Value t46350[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t46351[] = {({ const Value t46352 = get(o_26288, NM(162), SITE(29391)); truthy(t46352) ? t46352 : TX(2108); })}; call(tint4_26289, undefined, t46351, uint32_t(1)); }), Value(false)}; invoke(t46349, NM(275), SITE(29392), t46350, uint32_t(3)); }); });
return undefined;
}
// weaver 79269
Value f2933(Value K2_26488, Value P15_26489, Value mat5_26490, double x_26491, double y_26492, double w_26493, double h4_26494, Value s2_26495) { Globals& G = *now_; 
Value l_26496 = Value(array());
{ double i_26497 = 0.0;
for (; (i_26497 <= 14.0); (i_26497 = (i_26497 + 1.0))) {
{
double a2_26498 = (M_PI * (1.0 - (i_26497 / 14.0)));
(void)({ const Value t46768 = l_26496; ({ const Value t46769[] = {listed({Value((x_26491 + ((std::cos(a2_26498) * w_26493) * (0.9 + (0.16 * num(({ const Value t46770[] = {s2_26495, Value(i_26497)}; call(G.hash_264, undefined, t46770, uint32_t(2)); }))))))), Value((y_26492 + ((std::sin(a2_26498) * h4_26494) * (0.88 + (0.2 * num(({ const Value t46771[] = {s2_26495, Value(i_26497), Value(2.0)}; call(G.hash_264, undefined, t46771, uint32_t(3)); })))))))})}; invoke(t46768, NM(2), SITE(29620), t46769, uint32_t(1)); }); });
}
} }
{ double i_26499 = 7.0;
for (; (i_26499 >= 0.0); (i_26499 = (i_26499 - 1.0))) {
(void)({ const Value t46773 = l_26496; ({ const Value t46774[] = {listed({Value(((x_26491 - (w_26493 * 0.9)) + (((1.8 * w_26493) * i_26499) / 7.0))), Value((y_26492 - ((truthy(double(i32(i_26499) & i32(1.0))) ? 0.3 : 0.06) * h4_26494)))})}; invoke(t46773, NM(2), SITE(29621), t46774, uint32_t(1)); }); });
} }
(void)({ const Value t46775 = P15_26489; ({ const Value t46776[] = {l_26496, ({ const Value t46777[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_26490, undefined, t46777, uint32_t(1)); })}; invoke(t46775, NM(275), SITE(29622), t46776, uint32_t(2)); }); });
if (less(get(P15_26489, NM(265), SITE(29623)), Value(4.0), 1)) {
{
(void)({ const Value t46778 = P15_26489; ({ const Value t46779[] = {({ const Value t46780 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t46781[] = {Value(function(w2934, "", 1, {Value(x_26491), Value(w_26493), Value(y_26492), Value(h4_26494)}, 2))}; invoke(t46780, NM(16), SITE(29624), t46781, uint32_t(1)); }); }), ({ const Value t46782 = K2_26488; ({ const Value t46783[] = {G.BLACK10_2620, Value(0.2)}; invoke(t46782, NM(263), SITE(29625), t46783, uint32_t(2)); }); }), Value(0.8)}; invoke(t46778, NM(276), SITE(29626), t46779, uint32_t(3)); }); });
{ double e_26501 = 0.0;
for (; (e_26501 < 5.0); (e_26501 = (e_26501 + 1.0))) {
(void)({ const Value t46785 = P15_26489; ({ const Value t46786[] = {Value(((x_26491 - (w_26493 * 0.66)) + ((e_26501 * w_26493) * 0.33))), Value((y_26492 - (0.06 * h4_26494))), Value(0.07), ({ const Value t46787 = K2_26488; ({ const Value t46788[] = {G.BLACK10_2620, Value(0.6)}; invoke(t46787, NM(263), SITE(29627), t46788, uint32_t(2)); }); })}; invoke(t46785, NM(262), SITE(29628), t46786, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_26488, NM(192), SITE(29629)), NM(293), SITE(29630)), Value(0.3), 1)) {
{ double j_26502 = 0.0;
for (; (j_26502 < 5.0); (j_26502 = (j_26502 + 1.0))) {
{
double t_26503 = ({ double t46792 = ({ Value t46791 = get(K2_26488, NM(154), SITE(29631)); (num(t46791) * (0.5 + (0.2 * num(({ const Value t46790[] = {s2_26495, Value(j_26502), Value(7.0)}; call(G.hash_264, undefined, t46790, uint32_t(3)); }))))); }); (t46792 + (j_26502 * 3.0)); });
(void)({ Value t46796 = get(K2_26488, NM(160), SITE(29633)); ({ const Value t46795 = ({ const Value t46793 = K2_26488; ({ const Value t46794[] = {G.BLACK10_2620, Value(0.7)}; invoke(t46793, NM(263), SITE(29632), t46794, uint32_t(2)); }); }); set(t46796, NM(27), t46795, SITE(29634)); t46795; }); });
(void)({ const Value t46797 = get(K2_26488, NM(160), SITE(29635)); invoke(t46797, NM(180), SITE(29636), nullptr, uint32_t(0)); });
(void)({ const Value t46798 = get(K2_26488, NM(160), SITE(29637)); ({ const Value t46799[] = {({ const Value t46800 = P15_26489; ({ const Value t46801[] = {Value((x_26491 + (std::cos(t_26503) * ((w_26493 + 0.8) + (j_26502 * 0.3)))))}; invoke(t46800, NM(114), SITE(29638), t46801, uint32_t(1)); }); }), ({ const Value t46802 = P15_26489; ({ const Value t46803[] = {Value(((y_26492 + (0.4 * h4_26494)) + ((std::sin((t_26503 * 1.7)) * h4_26494) * 0.8)))}; invoke(t46802, NM(271), SITE(29639), t46803, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_26489, NM(265), SITE(29640)))))), Value(0.0), Value(G.TAU39_2617)}; invoke(t46798, NM(196), SITE(29641), t46799, uint32_t(5)); }); });
(void)({ const Value t46804 = get(K2_26488, NM(160), SITE(29642)); invoke(t46804, NM(182), SITE(29643), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// hut5 80142
Value w2954(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26582 = c[0]; Value x_26583 = c[1]; Value y_26584 = c[2]; Value m3_26585 = c[3]; const Value t47025 = c[4]; needObject(t47025); Value i_26586 = get(t47025, NM(141), SITE(29757)); Value n3_26587 = get(t47025, NM(146), SITE(29758)); Value lit8_26588 = get(t47025, NM(225), SITE(29759)); Value z_26589 = get(t47025, NM(139), SITE(29760)); 
Value P15_26590 = ({ const Value t47026[] = {K2_26582, x_26583, y_26584, m3_26585, ({ const Value t47027 = K2_26582; ({ const Value t47028[] = {({ const Value t47029 = K2_26582; ({ const Value t47030[] = {({ const Value t47031 = K2_26582; ({ const Value t47032[] = {get(get(K2_26582, NM(192), SITE(29761)), NM(79), SITE(29762)), G.BLACK10_2620, Value(0.5)}; invoke(t47031, NM(264), SITE(29763), t47032, uint32_t(3)); }); }), get(get(K2_26582, NM(192), SITE(29764)), NM(303), SITE(29765)), ({ const Value t47033 = K2_26582; ({ const Value t47034[] = {z_26589}; invoke(t47033, NM(319), SITE(29766), t47034, uint32_t(1)); }); })}; invoke(t47029, NM(264), SITE(29767), t47030, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47035 = K2_26582; ({ const Value t47036[] = {z_26589}; invoke(t47035, NM(319), SITE(29768), t47036, uint32_t(1)); }); })))))}; invoke(t47027, NM(263), SITE(29769), t47028, uint32_t(2)); }); })}; call(G.pen4_2359, undefined, t47026, uint32_t(5)); }); Value mat5_26591 = Value(function(w2955, "mat5", 1, {K2_26582, z_26589}, 2)); Value h4_26592 = ({ const Value t47037[] = {get(get(K2_26582, NM(150), SITE(29770)), NM(137), SITE(29771)), Value(765.0), i_26586}; call(G.hash_264, undefined, t47037, uint32_t(3)); });
(void)({ Value t47039 = get(K2_26582, NM(160), SITE(29773)); ({ const Value t47038 = get(P15_26590, NM(269), SITE(29772)); set(t47039, NM(179), t47038, SITE(29774)); t47038; }); });
(void)({ const double t47040 = 0.7; set(get(K2_26582, NM(160), SITE(29775)), NM(183), Value(t47040), SITE(29776)); t47040; });
{ double e_26594 = 0.0;
for (; ({ double t47042 = e_26594; (t47042 < (1.0 + double(i32((num(h4_26592) * 3.0)) | i32(0.0)))); }); (e_26594 = (e_26594 + 1.0))) {
if (less(({ const Value t47043[] = {i_26586, Value(e_26594), n3_26587}; call(G.hash_264, undefined, t47043, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t47044[] = {K2_26582, P15_26590, mat5_26591, Value(({ double t47045 = (num(i_26586) * 5.0); (t47045 + e_26594); })), made(SHAPE(509), {Value((e_26594 * 6.4)), lit8_26588})}; call(G.rondavel_7304, undefined, t47044, uint32_t(5)); });
 } else { (void)({ const Value t47046[] = {K2_26582, P15_26590, mat5_26591, Value(({ double t47047 = (num(i_26586) * 5.0); (t47047 + e_26594); })), made(SHAPE(510), {Value(((e_26594 * 6.4) - 2.0)), Value(5.6), lit8_26588, Value(false)})}; call(G.tinhouse_7305, undefined, t47046, uint32_t(5)); });
 }
} }
return undefined;
}
// y 80209
Value f2963(double k_26669, Value V5_26666, double M7_26663) { 
return element(V5_26666, (k_26669 + (2.0 * M7_26663)));
}
// paddies 81651
Value f3017(Value K2_27071, Value n3_27072, Value z_27073, Value i0_27074, Value N9_27075, Value x02_27076, Value dx_27077, Value SP_27078, Value Y_27079) { Globals& G = *now_; 
const Value t47986 = K2_27071; needObject(t47986); Value c2_27080 = get(t47986, NM(160), SITE(30377)); Value L5_27081 = get(t47986, NM(192), SITE(30378)); Value css12_27082 = get(t47986, NM(263), SITE(30379)); Value mixc17_27083 = get(t47986, NM(264), SITE(30380)); Value world_27084 = get(t47986, NM(150), SITE(30381)); Value land2_27085 = get(t47986, NM(79), SITE(30382)); Value PX_27086 = get(t47986, NM(323), SITE(30383)); Value PY_27087 = get(t47986, NM(324), SITE(30384)); Value tone3_27088 = get(t47986, NM(313), SITE(30385)); Value W9_27089 = element(G.PLOT_2741, z_27073); Value z2_27090 = ({ Value t47987 = G.ROWS4_2701; element(t47987, add(n3_27072, Value(1.0))); }); Value sd_27091 = get(world_27084, NM(137), SITE(30386)); Value d0_27092 = ({ const Value t47988[] = {K2_27071}; call(G.dayOf_2705, undefined, t47988, uint32_t(1)); }); double dx2_27093 = ({ double t47989 = (num(get(K2_27071, NM(1576), SITE(30387))) * num(z2_27090)); (t47989 / num(get(K2_27071, NM(202), SITE(30388)))); }); Value bunds_27096 = Value(array()); Value row8_27097 = Value(object()); double m3_27098 = ({ Value t47990 = get(K2_27071, NM(202), SITE(30389)); (num(t47990) / num(add(z2_27090, get(K2_27071, NM(314), SITE(30390))))); });
{ Box* i_27104 = box(Value((std::floor(((num(i0_27074) * num(dx_27077)) / num(W9_27089))) - 1.0))); double b_27105 = (std::ceil(((num(add(i0_27074, N9_27075)) * num(dx_27077)) / num(W9_27089))) + 1.0);
for (bool t47991 = false;; t47991 = true) { if (t47991) { i_27104 = box(i_27104->v); (i_27104->v = Value((num(i_27104->v) + 1.0)));
 } if (!less(i_27104->v, Value(b_27105), 2)) break;
{
double X_27107 = (num(({ Value t47992 = i_27104->v; add(t47992, Value((0.22 * num(f3020(9.0, sd_27091, i_27104, n3_27072))))); })) * num(W9_27089)); double xb_27108 = (num(({ Value t47994 = add(i_27104->v, Value(1.0)); add(t47994, Value((0.22 * num(({ const Value t47993[] = {sd_27091, Value(1409.0), add(i_27104->v, Value(1.0)), n3_27072}; call(G.hash_264, undefined, t47993, uint32_t(4)); }))))); })) * num(W9_27089));
if (((less(({ const Value t47995 = world_27084; ({ const Value t47996[] = {Value(((X_27107 + xb_27108) / 2.0)), Value(function(w3021, "", 1, {}, 2))}; invoke(t47995, NM(329), SITE(30391), t47996, uint32_t(2)); }); }), Value(0.75), 0) || less(f3020(0.0, sd_27091, i_27104, n3_27072), Value(0.93), 1)) || less(({ const Value t47997 = land2_27085; ({ const Value t47998[] = {Value(X_27107), z_27073}; invoke(t47997, NM(333), SITE(30392), t47998, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27109 = ({ const Value t47999[] = {Value(X_27107), z_27073}; call(PX_27086, undefined, t47999, uint32_t(2)); }); Value r12_27110 = ({ const Value t48000[] = {Value(xb_27108), z_27073}; call(PX_27086, undefined, t48000, uint32_t(2)); }); Value l2_27111 = ({ const Value t48001[] = {Value(X_27107), z2_27090}; call(PX_27086, undefined, t48001, uint32_t(2)); }); Value r22_27112 = ({ const Value t48002[] = {Value(xb_27108), z2_27090}; call(PX_27086, undefined, t48002, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27110), num(r22_27112))), get(get(K2_27071, NM(113), SITE(30393)), NM(7), SITE(30394)), 0) || less(Value(Jmin(num(l1_27109), num(l2_27111))), get(K2_27071, NM(327), SITE(30395)), 1))) {
continue;
}
Value ya_27113 = f3018(X_27107, dx_27077, i0_27074, N9_27075, Y_27079); Value yb_27114 = f3018(xb_27108, dx_27077, i0_27074, N9_27075, Y_27079); Value yc_27115 = f3019(X_27107, PY_27087, land2_27085, n3_27072, K2_27071, dx2_27093, z2_27090); Value yd_27116 = f3019(xb_27108, PY_27087, land2_27085, n3_27072, K2_27071, dx2_27093, z2_27090);
if ((less(yc_27115, add(ya_27113, Value(0.8)), 0) && less(yd_27116, add(yb_27114, Value(0.8)), 0))) {
continue;
}
const Value t48003 = listOf(f3016(add(d0_27092, Value(((num(f3020(1.0, sd_27091, i_27104, n3_27072)) - 0.5) * 34.0))), undefined)); Value k_27117 = element(t48003, 0.0); Value u_27118 = element(t48003, 1.0);
bool wet7_27121 = ((equal(k_27117, TX(66)) || equal(k_27117, TX(37))) || ((equal(k_27117, TX(2127)) && less(get(get(K2_27071, NM(151), SITE(30396)), NM(529), SITE(30397)), Value(0.4), 1)) && less(f3020(2.0, sd_27091, i_27104, n3_27072), Value(0.6), 0)));
(void)f3023(0.0, 1.0, 0.0, 1.0, c2_27080, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116);
if (wet7_27121) {
{
(void)({ const Value t48005 = ({ const Value t48004[] = {K2_27071}; call(G.sheen_2740, undefined, t48004, uint32_t(1)); }); set(c2_27080, NM(27), t48005, SITE(30398)); t48005; });
(void)({ const Value t48006[] = {Value(function(w3024, "", 0, {c2_27080}, 2))}; call(G.plain_512, undefined, t48006, uint32_t(1)); });
if (equal(k_27117, TX(37))) {
{
(void)({ const Value t48011 = ({ const Value t48007[] = {({ const Value t48008[] = {z_27073, ({ const Value t48009 = L5_27081; ({ const Value t48010[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t48009, NM(297), SITE(30399), t48010, uint32_t(1)); }); })}; call(tone3_27088, undefined, t48008, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27118))))}; call(css12_27082, undefined, t48007, uint32_t(2)); }); set(c2_27080, NM(27), t48011, SITE(30400)); t48011; });
(void)({ const Value t48012[] = {Value(function(w3025, "", 0, {c2_27080}, 2))}; call(G.plain_512, undefined, t48012, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27130 = (equal(k_27117, TX(44)) ? ({ const Value t48013[] = {({ const Value t48014[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_27118}; call(mixc17_27083, undefined, t48014, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f3020(3.0, sd_27091, i_27104, n3_27072)) * 0.5))}; call(mixc17_27083, undefined, t48013, uint32_t(3)); }) : (equal(k_27117, TX(2126)) ? ({ const Value t48015[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t48016[] = {add(u_27118, Value((0.3 * (num(f3020(3.0, sd_27091, i_27104, n3_27072)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_263, undefined, t48016, uint32_t(3)); })}; call(mixc17_27083, undefined, t48015, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t48023 = ({ const Value t48017[] = {({ const Value t48018[] = {z_27073, ({ const Value t48019 = L5_27081; ({ const Value t48020[] = {({ const Value t48021 = K2_27071; ({ const Value t48022[] = {q2_27130}; invoke(t48021, NM(376), SITE(30401), t48022, uint32_t(1)); }); })}; invoke(t48019, NM(297), SITE(30402), t48020, uint32_t(1)); }); })}; call(tone3_27088, undefined, t48018, uint32_t(2)); })}; call(css12_27082, undefined, t48017, uint32_t(1)); }); set(c2_27080, NM(27), t48023, SITE(30403)); t48023; });
(void)({ const Value t48024[] = {Value(function(w3026, "", 0, {c2_27080}, 2))}; call(G.plain_512, undefined, t48024, uint32_t(1)); });
}
}
if ((less(z_27073, Value(260.0), 2) && less(get(L5_27081, NM(293), SITE(30404)), Value(0.05), 1))) {
{
Value e1_27131 = ({ const Value t48025[] = {Value(Jround(({ double t48026 = (num(r22_27112) - num(l2_27111)); (t48026 / (equal(k_27117, TX(44)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_260, undefined, t48025, uint32_t(3)); }); Value col_27132 = (equal(k_27117, TX(37)) ? ({ const Value t48027 = L5_27081; ({ const Value t48028[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t48027, NM(297), SITE(30405), t48028, uint32_t(1)); }); }) : (equal(k_27117, TX(66)) ? ({ const Value t48029 = L5_27081; ({ const Value t48030[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t48029, NM(297), SITE(30406), t48030, uint32_t(1)); }); }) : (equal(k_27117, TX(2127)) ? ({ const Value t48031 = L5_27081; ({ const Value t48032[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t48031, NM(297), SITE(30407), t48032, uint32_t(1)); }); }) : (equal(k_27117, TX(2126)) ? ({ const Value t48033 = L5_27081; ({ const Value t48034[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t48033, NM(297), SITE(30408), t48034, uint32_t(1)); }); }) : ({ const Value t48035 = L5_27081; ({ const Value t48036[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t48035, NM(297), SITE(30409), t48036, uint32_t(1)); }); }))))); Value key7_27133 = k_27117;
Value G21_27134 = ({ const Value t48038 = row8_27097; const Value t48039 = key7_27133; Value t48037 = element(t48038, t48039); if (!truthy(t48037)) { t48037 = made(SHAPE(515), {col_27132, Value(array())}); put(t48038, t48039, t48037); } t48037; });
{ double e_27135 = 1.0;
for (; less(Value(e_27135), e1_27131, 0); (e_27135 = (e_27135 + 1.0))) {
if ((!equal(k_27117, TX(66)) || (Jmod(e_27135, 4.0) == 0.0))) {
(void)({ const Value t48041 = get(G21_27134, NM(204), SITE(30410)); ({ const Value t48042[] = {listed({f3022((e_27135 / num(e1_27131)), 0.04, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116), f3022(({ double t48043 = (e_27135 / num(e1_27131)); (t48043 + (0.012 * (num(f3020(4.0, sd_27091, i_27104, n3_27072)) - 0.5))); }), 0.97, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)})}; invoke(t48041, NM(2), SITE(30411), t48042, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t48044 = bunds_27096; ({ const Value t48045[] = {listed({f3022(0.0, 0.0, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116), f3022(0.0, 1.0, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)}), listed({f3022(0.0, 1.0, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116), f3022(1.0, 1.0, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)})}; invoke(t48044, NM(2), SITE(30412), t48045, uint32_t(2)); }); });
if ((less(f3020(5.0, sd_27091, i_27104, n3_27072), Value(0.5), 0) && less(z_27073, Value(400.0), 0))) {
(void)({ const Value t48046 = bunds_27096; ({ const Value t48047[] = {listed({f3022(0.0, 0.5, l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116), f3022(1.0, (0.46 + (0.1 * num(f3020(6.0, sd_27091, i_27104, n3_27072)))), l1_27109, r12_27110, l2_27111, r22_27112, ya_27113, yb_27114, yc_27115, yd_27116)})}; invoke(t48046, NM(2), SITE(30413), t48047, uint32_t(1)); }); });
}
}
} }
for (Keys t48048(row8_27097); t48048.next();) { Value k_27136 = t48048.now();
{
Value q2_27137 = element(row8_27097, k_27136);
(void)({ const Value t48049 = c2_27080; invoke(t48049, NM(180), SITE(30414), nullptr, uint32_t(0)); });
for (Walk t48050(get(q2_27137, NM(204), SITE(30415))); t48050.next();) { const Value t48051 = listOf(t48050.now()); Value a2_27138 = element(t48051, 0.0); Value b_27139 = element(t48051, 1.0);
{
(void)({ const Value t48052 = c2_27080; ({ const Value t48053[] = {element(a2_27138, 0.0), element(a2_27138, 1.0)}; invoke(t48052, NM(187), SITE(30416), t48053, uint32_t(2)); }); });
(void)({ const Value t48054 = c2_27080; ({ const Value t48055[] = {element(b_27139, 0.0), element(b_27139, 1.0)}; invoke(t48054, NM(186), SITE(30417), t48055, uint32_t(2)); }); });
}
}
if (equal(k_27136, TX(37))) {
(void)({ const Value t48056 = c2_27080; ({ const Value t48057[] = {listed({Value(1.4), Value(2.6)})}; invoke(t48056, NM(744), SITE(30418), t48057, uint32_t(1)); }); });
}
(void)({ const Value t48059 = ({ const Value t48058[] = {get(q2_27137, NM(194), SITE(30419)), Value((equal(k_27136, TX(37)) ? 0.8 : 0.3))}; call(css12_27082, undefined, t48058, uint32_t(2)); }); set(c2_27080, NM(179), t48059, SITE(30420)); t48059; });
(void)({ const double t48060 = (equal(k_27136, TX(37)) ? 1.1 : 0.7); set(c2_27080, NM(183), Value(t48060), SITE(30421)); t48060; });
(void)({ const Value t48061 = c2_27080; invoke(t48061, NM(184), SITE(30422), nullptr, uint32_t(0)); });
(void)({ const Value t48062 = c2_27080; ({ const Value t48063[] = {Value(array())}; invoke(t48062, NM(744), SITE(30423), t48063, uint32_t(1)); }); });
}
}
(void)({ const Value t48064 = c2_27080; invoke(t48064, NM(180), SITE(30424), nullptr, uint32_t(0)); });
for (Walk t48065(bunds_27096); t48065.next();) { const Value t48066 = listOf(t48065.now()); Value a2_27140 = element(t48066, 0.0); Value b_27141 = element(t48066, 1.0);
{
(void)({ const Value t48067 = c2_27080; ({ const Value t48068[] = {element(a2_27140, 0.0), element(a2_27140, 1.0)}; invoke(t48067, NM(187), SITE(30425), t48068, uint32_t(2)); }); });
(void)({ const Value t48069 = c2_27080; ({ const Value t48070[] = {element(b_27141, 0.0), element(b_27141, 1.0)}; invoke(t48069, NM(186), SITE(30426), t48070, uint32_t(2)); }); });
}
}
Value w_27099 = ({ const Value t48071[] = {Value((0.34 * m3_27098)), Value(0.8), Value(2.6)}; call(G.clamp4_260, undefined, t48071, uint32_t(3)); });
(void)({ const Value t48077 = ({ const Value t48072[] = {({ const Value t48073[] = {({ const Value t48074[] = {z_27073, ({ const Value t48075 = L5_27081; ({ const Value t48076[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t48075, NM(297), SITE(30427), t48076, uint32_t(1)); }); })}; call(tone3_27088, undefined, t48074, uint32_t(2)); }), get(L5_27081, NM(79), SITE(30428)), Value(0.25)}; call(mixc17_27083, undefined, t48073, uint32_t(3)); }), Value(0.95)}; call(css12_27082, undefined, t48072, uint32_t(2)); }); set(c2_27080, NM(179), t48077, SITE(30429)); t48077; });
(void)({ const Value t48078 = w_27099; set(c2_27080, NM(183), t48078, SITE(30430)); t48078; });
(void)({ const Value t48079 = c2_27080; invoke(t48079, NM(184), SITE(30431), nullptr, uint32_t(0)); });
if (less(z_27073, Value(200.0), 0)) {
{
(void)({ const Value t48081 = ({ const Value t48080[] = {get(K2_27071, NM(49), SITE(30432)), Value(0.22)}; call(css12_27082, undefined, t48080, uint32_t(2)); }); set(c2_27080, NM(179), t48081, SITE(30433)); t48081; });
(void)({ const double t48082 = 0.7; set(c2_27080, NM(183), Value(t48082), SITE(30434)); t48082; });
(void)({ const Value t48083 = c2_27080; invoke(t48083, NM(184), SITE(30435), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put7 81840
Value f3041(Value key7_27263, Value p_27264, Value G21_27243) { 
Value l_27265 = ({ const Value t48372 = G21_27243; ({ const Value t48373[] = {key7_27263}; invoke(t48372, NM(197), SITE(30605), t48373, uint32_t(1)); }); });
if (!truthy(l_27265)) {
(void)({ const Value t48374 = G21_27243; ({ const Value t48375[] = {key7_27263, (l_27265 = Value(array()))}; invoke(t48374, NM(200), SITE(30606), t48375, uint32_t(2)); }); });
}
(void)({ const Value t48376 = l_27265; ({ const Value t48377[] = {p_27264}; invoke(t48376, NM(2), SITE(30607), t48377, uint32_t(1)); }); });
return undefined;
}
// r 84166
Value f3115(double e_27948, Value sd_27934, Value z_27922, Box* i_27940) { Globals& G = *now_; 
return ({ const Value t49831[] = {sd_27934, add(add(Value(2340.0), z_27922), Value(e_27948)), i_27940->v}; call(G.hash_264, undefined, t49831, uint32_t(3)); });
}
// function 84170
Value w3117(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_27937 = c.fn->held_()[0]; const Value y_27947 = c.fn->held_()[1]; const double h4_27944 = num(c.fn->held_()[2]); const double m3_27936 = num(c.fn->held_()[3]); const Value x_27946 = c.fn->held_()[4]; const double w_27945 = num(c.fn->held_()[5]); const Value ink2_27938 = c.fn->held_()[6]; const Value sd_27934 = c.fn->held_()[7]; Box* i_27940 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_27922 = c.fn->held_()[9]; const Value L5_27930 = c.fn->held_()[10]; const Value css12_27931 = c.fn->held_()[11];  Value K3_27950 = c[0]; 
const Value t49833 = K3_27950; needObject(t49833); Value c3_27951 = get(t49833, NM(160), SITE(31470)); Value lit8_27952 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t49834 = 0.7; set(c3_27951, NM(183), Value(t49834), SITE(31471)); t49834; });
(void)({ const Value t49835 = element(q0_27937, double(i32((num(f3115(4.0, sd_27934, z_27922, i_27940)) * 4.0)) | i32(0.0))); set(c3_27951, NM(27), t49835, SITE(31472)); t49835; });
(void)({ const Value t49836 = c3_27951; invoke(t49836, NM(180), SITE(31473), nullptr, uint32_t(0)); });
double top3_27953 = (num(y_27947) - (h4_27944 * m3_27936));
if ((less(f3115(5.0, sd_27934, z_27922, i_27940), Value(0.25), 0) && (h4_27944 > 60.0))) {
{
(void)({ const Value t49837 = c3_27951; ({ const Value t49838[] = {x_27946, y_27947}; invoke(t49837, NM(187), SITE(31474), t49838, uint32_t(2)); }); });
(void)({ const Value t49839 = c3_27951; ({ const Value t49840[] = {x_27946, Value((top3_27953 + (8.0 * m3_27936)))}; invoke(t49839, NM(186), SITE(31475), t49840, uint32_t(2)); }); });
(void)({ const Value t49841 = c3_27951; ({ const Value t49842[] = {add(x_27946, Value(((w_27945 * m3_27936) * 0.3))), Value(top3_27953)}; invoke(t49841, NM(186), SITE(31476), t49842, uint32_t(2)); }); });
(void)({ const Value t49843 = c3_27951; ({ const Value t49844[] = {add(x_27946, Value((w_27945 * m3_27936))), Value(top3_27953)}; invoke(t49843, NM(186), SITE(31477), t49844, uint32_t(2)); }); });
(void)({ const Value t49845 = c3_27951; ({ const Value t49846[] = {add(x_27946, Value((w_27945 * m3_27936))), y_27947}; invoke(t49845, NM(186), SITE(31478), t49846, uint32_t(2)); }); });
}
} else {
if ((less(f3115(5.0, sd_27934, z_27922, i_27940), Value(0.5), 0) && (h4_27944 > 60.0))) {
{
(void)({ const Value t49847 = c3_27951; ({ const Value t49848[] = {x_27946, y_27947}; invoke(t49847, NM(187), SITE(31479), t49848, uint32_t(2)); }); });
(void)({ const Value t49849 = c3_27951; ({ const Value t49850[] = {x_27946, Value((top3_27953 + (14.0 * m3_27936)))}; invoke(t49849, NM(186), SITE(31480), t49850, uint32_t(2)); }); });
(void)({ const Value t49851 = c3_27951; ({ const Value t49852[] = {add(x_27946, Value(((w_27945 * m3_27936) * 0.18))), Value((top3_27953 + (14.0 * m3_27936)))}; invoke(t49851, NM(186), SITE(31481), t49852, uint32_t(2)); }); });
(void)({ const Value t49853 = c3_27951; ({ const Value t49854[] = {add(x_27946, Value(((w_27945 * m3_27936) * 0.18))), Value(top3_27953)}; invoke(t49853, NM(186), SITE(31482), t49854, uint32_t(2)); }); });
(void)({ const Value t49855 = c3_27951; ({ const Value t49856[] = {add(x_27946, Value(((w_27945 * m3_27936) * 0.82))), Value(top3_27953)}; invoke(t49855, NM(186), SITE(31483), t49856, uint32_t(2)); }); });
(void)({ const Value t49857 = c3_27951; ({ const Value t49858[] = {add(x_27946, Value(((w_27945 * m3_27936) * 0.82))), Value((top3_27953 + (14.0 * m3_27936)))}; invoke(t49857, NM(186), SITE(31484), t49858, uint32_t(2)); }); });
(void)({ const Value t49859 = c3_27951; ({ const Value t49860[] = {add(x_27946, Value((w_27945 * m3_27936))), Value((top3_27953 + (14.0 * m3_27936)))}; invoke(t49859, NM(186), SITE(31485), t49860, uint32_t(2)); }); });
(void)({ const Value t49861 = c3_27951; ({ const Value t49862[] = {add(x_27946, Value((w_27945 * m3_27936))), y_27947}; invoke(t49861, NM(186), SITE(31486), t49862, uint32_t(2)); }); });
}
} else {
(void)({ const Value t49863 = c3_27951; ({ const Value t49864[] = {x_27946, Value(top3_27953), Value((w_27945 * m3_27936)), Value((h4_27944 * m3_27936))}; invoke(t49863, NM(245), SITE(31487), t49864, uint32_t(4)); }); });
}
}
(void)({ const Value t49865 = c3_27951; invoke(t49865, NM(182), SITE(31488), nullptr, uint32_t(0)); });
if (((h4_27944 * m3_27936) > 9.0)) {
{
(void)({ const Value t49866 = ink2_27938; set(c3_27951, NM(179), t49866, SITE(31489)); t49866; });
(void)({ const Value t49867 = c3_27951; invoke(t49867, NM(184), SITE(31490), nullptr, uint32_t(0)); });
}
}
double rows5_27954 = Jmin(16.0, double(i32(((h4_27944 * m3_27936) / 4.4)) | i32(0.0))); double cols3_27955 = Jmin(5.0, double(i32(((w_27945 * m3_27936) / 3.4)) | i32(0.0)));
{ double e_27956 = 0.0;
for (; (e_27956 < rows5_27954); (e_27956 = (e_27956 + 1.0))) {
{ double k_27957 = 0.0;
for (; (k_27957 < cols3_27955); (k_27957 = (k_27957 + 1.0))) {
{
Value v_27958 = ({ const Value t49870[] = {sd_27934, add(Value((num(i_27940->v) * 31.0)), z_27922), Value(e_27956), Value(k_27957)}; call(G.hash_264, undefined, t49870, uint32_t(4)); });
if (less(v_27958, Value(0.5), 0)) {
(void)({ const Value t49871 = element(lit8_27952, (less(v_27958, Value(0.34), 0) ? 0.0 : (less(v_27958, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t49872[] = {listed({add(x_27946, Value((((w_27945 * m3_27936) * (k_27957 + 0.5)) / cols3_27955))), Value((top3_27953 + (((h4_27944 * m3_27936) * (e_27956 + 0.6)) / (rows5_27954 + 0.6))))})}; invoke(t49871, NM(2), SITE(31491), t49872, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_27944 > 120.0) && less(get(L5_27930, NM(224), SITE(31492)), Value(0.01), 1))) {
{
(void)({ const Value t49874 = ({ const Value t49873[] = {G.RED12_2782, get(L5_27930, NM(224), SITE(31493))}; call(css12_27931, undefined, t49873, uint32_t(2)); }); set(c3_27951, NM(27), t49874, SITE(31494)); t49874; });
(void)({ const Value t49875 = c3_27951; ({ const Value t49876[] = {Value((num(add(x_27946, Value(((w_27945 * m3_27936) / 2.0)))) - 0.8)), Value((top3_27953 - 1.4)), Value(1.6), Value(1.6)}; invoke(t49875, NM(46), SITE(31495), t49876, uint32_t(4)); }); });
}
}
if (less(get(L5_27930, NM(224), SITE(31496)), Value(0.01), 1)) {
for (Walk t49877(({ const Value t49879 = listed({G.WARM15_2780, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_2702, NM(988), SITE(31497))}); invoke(t49879, NM(52), SITE(31498), nullptr, uint32_t(0)); })); t49877.next();) { const Value t49878 = listOf(t49877.now()); Value e_27959 = element(t49878, 0.0); Value q2_27960 = element(t49878, 1.0);
{
(void)({ const Value t49880 = c3_27951; invoke(t49880, NM(180), SITE(31499), nullptr, uint32_t(0)); });
for (Walk t49881(element(lit8_27952, e_27959)); t49881.next();) { const Value t49882 = listOf(t49881.now()); Value x2_27961 = element(t49882, 0.0); Value y2_27962 = element(t49882, 1.0);
(void)({ const Value t49883 = c3_27951; ({ const Value t49884[] = {Value((num(x2_27961) - 0.6)), Value((num(y2_27962) - 0.6)), Value(1.25), Value(1.25)}; invoke(t49883, NM(245), SITE(31500), t49884, uint32_t(4)); }); });
}
(void)({ const Value t49889 = ({ const Value t49885[] = {q2_27960, Value(({ double t49888 = (0.8 * num(get(L5_27930, NM(224), SITE(31501)))); (t49888 * num(({ const Value t49886 = L5_27930; ({ const Value t49887[] = {Value(0.5), Value(0.5)}; invoke(t49886, NM(299), SITE(31502), t49887, uint32_t(2)); }); }))); }))}; call(css12_27931, undefined, t49885, uint32_t(2)); }); set(c3_27951, NM(27), t49889, SITE(31503)); t49889; });
(void)({ const Value t49890 = c3_27951; invoke(t49890, NM(182), SITE(31504), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_27922, Value(600.0), 0)) {
{
(void)({ const Value t49891 = c3_27951; invoke(t49891, NM(180), SITE(31505), nullptr, uint32_t(0)); });
for (Walk t49892(lit8_27952); t49892.next();) { Value l_27963 = t49892.now();
for (Walk t49893(l_27963); t49893.next();) { const Value t49894 = listOf(t49893.now()); Value x2_27964 = element(t49894, 0.0); Value y2_27965 = element(t49894, 1.0);
(void)({ const Value t49895 = c3_27951; ({ const Value t49896[] = {Value((num(x2_27964) - 0.7)), Value((num(y2_27965) - 0.6)), Value(1.4), Value(1.0)}; invoke(t49895, NM(245), SITE(31506), t49896, uint32_t(4)); }); });
}
}
(void)({ const Value t49898 = ({ const Value t49897[] = {G.BLACK13_2781, Value(0.22)}; call(css12_27931, undefined, t49897, uint32_t(2)); }); set(c3_27951, NM(27), t49898, SITE(31507)); t49898; });
(void)({ const Value t49899 = c3_27951; invoke(t49899, NM(182), SITE(31508), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// pools 90263
Value f3220(Value K2_28928, Value n3_28929, Value z_28930, Value i0_28931, Value N9_28932, Value dx_28933) { Globals& G = *now_; 
const Value t51936 = K2_28928; needObject(t51936); Value c2_28934 = get(t51936, NM(160), SITE(32596)); Value css12_28935 = get(t51936, NM(263), SITE(32597)); Value mixc17_28936 = get(t51936, NM(264), SITE(32598)); Value L5_28937 = get(t51936, NM(192), SITE(32599)); Value world_28938 = get(t51936, NM(150), SITE(32600)); Value PX_28939 = get(t51936, NM(323), SITE(32601)); Value PY_28940 = get(t51936, NM(324), SITE(32602)); Value land2_28941 = get(t51936, NM(79), SITE(32603)); Value f3_28942 = get(t51936, NM(202), SITE(32604)); Value dz_28943 = get(t51936, NM(314), SITE(32605)); Value G21_28944 = element(G.POOLS_2981, z_28930); double m3_28945 = (num(f3_28942) / num(add(z_28930, dz_28943))); double a2_28946 = (std::floor(((num(i0_28931) * num(dx_28933)) / num(G21_28944))) - 1.0); double b_28947 = (std::ceil(((num(add(i0_28931, N9_28932)) * num(dx_28933)) / num(G21_28944))) + 1.0); Value water5_28948 = (truthy(get(L5_28937, NM(347), SITE(32609))) ? ({ const Value t51937[] = {get(L5_28937, NM(303), SITE(32606)), get(L5_28937, NM(13), SITE(32607)), Value(0.3)}; call(mixc17_28936, undefined, t51937, uint32_t(3)); }) : get(L5_28937, NM(303), SITE(32608)));
{ Box* i_28949 = box(Value(a2_28946));
for (bool t51938 = false;; t51938 = true) { if (t51938) { i_28949 = box(i_28949->v); (i_28949->v = Value((num(i_28949->v) + 1.0)));
 } if (!less(i_28949->v, Value(b_28947), 2)) break;
{

if (less(f3221(0.0, world_28938, n3_28929, i_28949), Value(0.5), 1)) {
continue;
}
double X_28951 = (num(({ Value t51939 = i_28949->v; add(t51939, f3221(1.0, world_28938, n3_28929, i_28949)); })) * num(G21_28944));
if ((less(({ const Value t51940[] = {K2_28928, Value(X_28951), TX(2184)}; call(G.share5_2977, undefined, t51940, uint32_t(3)); }), Value(0.8), 0) || (({ Value t51945 = ({ const Value t51941 = land2_28941; ({ const Value t51942[] = {Value(X_28951), z_28930}; invoke(t51941, NM(54), SITE(32610), t51942, uint32_t(2)); }); }); Jmin(num(t51945), num(({ const Value t51943 = land2_28941; ({ const Value t51944[] = {Value(X_28951), Value((num(z_28930) * 0.8))}; invoke(t51943, NM(54), SITE(32611), t51944, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_28952 = ({ const Value t51946[] = {({ Value t51949 = get(element(get(land2_28941, NM(813), SITE(32612)), n3_28929), NM(203), SITE(32613)); element(t51949, ({ const Value t51947 = land2_28941; ({ const Value t51948[] = {n3_28929, f3_28942, Value(Jround((X_28951 / num(dx_28933))))}; invoke(t51947, NM(1436), SITE(32614), t51948, uint32_t(3)); }); })); }), z_28930}; call(PY_28940, undefined, t51946, uint32_t(2)); }); double deep4_28953 = ({ Value t51952 = ({ const Value t51950[] = {Value(0.0), Value((num(z_28930) * 0.72))}; call(PY_28940, undefined, t51950, uint32_t(2)); }); (num(t51952) - num(({ const Value t51951[] = {Value(0.0), z_28930}; call(PY_28940, undefined, t51951, uint32_t(2)); }))); }); double w_28954 = ((num(G21_28944) * (0.22 + (0.3 * num(f3221(2.0, world_28938, n3_28929, i_28949))))) * m3_28945); double h4_28955 = Jmin((deep4_28953 * 0.34), (w_28954 * 0.12)); Value x_28956 = ({ const Value t51953[] = {Value(X_28951), z_28930}; call(PX_28939, undefined, t51953, uint32_t(2)); }); Value Y02_28957 = add(y_28952, Value((deep4_28953 * (0.3 + (0.35 * num(f3221(3.0, world_28938, n3_28929, i_28949)))))));
(void)({ const Value t51954 = c2_28934; invoke(t51954, NM(180), SITE(32615), nullptr, uint32_t(0)); });
(void)({ const Value t51955 = c2_28934; ({ const Value t51956[] = {x_28956, Y02_28957, Value(w_28954), Value(h4_28955), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t51955, NM(181), SITE(32616), t51956, uint32_t(7)); }); });
(void)({ const Value t51957 = c2_28934; ({ const Value t51958[] = {add(x_28956, Value((w_28954 * (0.5 - num(f3221(4.0, world_28938, n3_28929, i_28949)))))), add(Y02_28957, Value((h4_28955 * 0.5))), Value((w_28954 * 0.62)), Value((h4_28955 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t51957, NM(181), SITE(32617), t51958, uint32_t(7)); }); });
(void)({ const Value t51965 = ({ const Value t51959[] = {({ const Value t51960[] = {({ const Value t51961 = K2_28928; ({ const Value t51962[] = {z_28930, ({ const Value t51963 = L5_28937; ({ const Value t51964[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t51963, NM(297), SITE(32618), t51964, uint32_t(1)); }); })}; invoke(t51961, NM(313), SITE(32619), t51962, uint32_t(2)); }); }), water5_28948, Value(0.35)}; call(mixc17_28936, undefined, t51960, uint32_t(3)); })}; call(css12_28935, undefined, t51959, uint32_t(1)); }); set(c2_28934, NM(27), t51965, SITE(32620)); t51965; });
(void)({ const Value t51966 = c2_28934; invoke(t51966, NM(182), SITE(32621), nullptr, uint32_t(0)); });
(void)({ const Value t51967 = c2_28934; invoke(t51967, NM(180), SITE(32622), nullptr, uint32_t(0)); });
(void)({ const Value t51968 = c2_28934; ({ const Value t51969[] = {x_28956, add(Y02_28957, Value((h4_28955 * 0.22))), Value((w_28954 * 0.95)), Value((h4_28955 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_2940)}; invoke(t51968, NM(181), SITE(32623), t51969, uint32_t(7)); }); });
(void)({ const Value t51972 = ({ const Value t51970[] = {({ const Value t51971[] = {water5_28948, get(L5_28937, NM(79), SITE(32624)), Value(0.16)}; call(mixc17_28936, undefined, t51971, uint32_t(3)); })}; call(css12_28935, undefined, t51970, uint32_t(1)); }); set(c2_28934, NM(27), t51972, SITE(32625)); t51972; });
(void)({ const Value t51973 = c2_28934; invoke(t51973, NM(182), SITE(32626), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// grass 90282
Value f3222(Value K2_28959, Value n3_28960, Value z_28961, Value i0_28962, Value N9_28963, Value x02_28964, Value dx_28965, Value SP_28966, Value Y_28967) { Globals& G = *now_; 
const Value t51975 = K2_28959; needObject(t51975); Value c2_28968 = get(t51975, NM(160), SITE(32628)); Value css12_28969 = get(t51975, NM(263), SITE(32629)); Value L5_28970 = get(t51975, NM(192), SITE(32630)); Value world_28971 = get(t51975, NM(150), SITE(32631)); Value PX_28972 = get(t51975, NM(323), SITE(32632)); Value PY_28973 = get(t51975, NM(324), SITE(32633)); Value land2_28974 = get(t51975, NM(79), SITE(32634)); Value G21_28975 = element(G.BLADES_2980, z_28961); double m3_28976 = ({ Value t51976 = get(K2_28959, NM(202), SITE(32635)); (num(t51976) / num(add(z_28961, get(K2_28959, NM(314), SITE(32636))))); }); double a2_28977 = std::floor(((num(i0_28962) * num(dx_28965)) / num(G21_28975))); double b_28978 = std::ceil(((num(add(i0_28962, N9_28963)) * num(dx_28965)) / num(G21_28975))); double deep4_28979 = ({ Value t51979 = ({ const Value t51977[] = {Value(0.0), Value((num(z_28961) * 0.7))}; call(PY_28973, undefined, t51977, uint32_t(2)); }); (num(t51979) - num(({ const Value t51978[] = {Value(0.0), z_28961}; call(PY_28973, undefined, t51978, uint32_t(2)); }))); }); double wind_28980 = ({ double t51980 = (std::sin((num(get(K2_28959, NM(154), SITE(32637))) * 0.9)) * 0.06); (t51980 + ((0.05 * num(get(get(K2_28959, NM(151), SITE(32638)), NM(302), SITE(32639)))) / 10.0)); });
for (Walk t51981(listed({Value(0.0), Value(1.0)})); t51981.next();) { Value two10_28981 = t51981.now();
{
(void)({ const Value t51982 = c2_28968; invoke(t51982, NM(180), SITE(32640), nullptr, uint32_t(0)); });
{ double i_28982 = a2_28977;
for (; (i_28982 <= b_28978); (i_28982 = (i_28982 + 1.0))) {
{
if (!equal(Value(double(i32(i_28982) & i32(1.0))), two10_28981)) {
continue;
}
Value r_28983 = ({ const Value t51984[] = {get(world_28971, NM(137), SITE(32641)), add(Value(1720.0), n3_28960), Value(i_28982)}; call(G.hash_264, undefined, t51984, uint32_t(3)); }); double X_28984 = (num(add(Value(i_28982), r_28983)) * num(G21_28975));
if ((({ Value t51986 = ({ const Value t51985[] = {get(world_28971, NM(137), SITE(32642)), add(Value(1724.0), n3_28960), Value((X_28984 / (num(G21_28975) * 9.0)))}; call(G.noise_265, undefined, t51985, uint32_t(3)); }); less(t51986, Value(((num(r_28983) * 1.1) - 0.5)), 0); }) || less(({ const Value t51987[] = {K2_28959, Value(X_28984), TX(2184)}; call(G.share5_2977, undefined, t51987, uint32_t(3)); }), r_28983, 0))) {
continue;
}
Value h0_28985 = ({ Value t51990 = get(element(get(land2_28974, NM(813), SITE(32643)), n3_28960), NM(203), SITE(32644)); element(t51990, ({ const Value t51988 = land2_28974; ({ const Value t51989[] = {n3_28960, get(K2_28959, NM(202), SITE(32645)), Value(Jround((X_28984 / num(dx_28965))))}; invoke(t51988, NM(1436), SITE(32646), t51989, uint32_t(3)); }); })); }); Value lev_28986 = ({ const Value t51995 = ({ Value t51992; t51992 = ({ const Value t51994 = get(({ Value t51993 = get(K2_28959, NM(400), SITE(32647)); element(t51993, get(K2_28959, NM(401), SITE(32648))); }), NM(464), SITE(32649)); if (t51994.none()) goto L51991; get(t51994, NM(465), SITE(32650)); }); L51991: t51992; }); truthy(t51995) ? t51995 : Value(0.0); });
if (less(h0_28985, add(lev_28986, Value(0.1)), 0)) {
continue;
}
Value x_28987 = ({ const Value t51996[] = {Value(X_28984), z_28961}; call(PX_28972, undefined, t51996, uint32_t(2)); }); Value y_28988 = ({ Value t51999 = ({ const Value t51997[] = {h0_28985, z_28961}; call(PY_28973, undefined, t51997, uint32_t(2)); }); add(t51999, Value(((deep4_28979 * Jpow(num(({ const Value t51998[] = {Value(i_28982), Value(5.0), n3_28960}; call(G.hash_264, undefined, t51998, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_28989 = ({ double t52001 = ((0.55 + (1.1 * num(({ const Value t52000[] = {Value(i_28982), Value(3.0), n3_28960}; call(G.hash_264, undefined, t52000, uint32_t(3)); })))) * m3_28976); (t52001 * (less(z_28961, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t52002 = c2_28968; ({ const Value t52003[] = {x_28987, y_28988}; invoke(t52002, NM(187), SITE(32651), t52003, uint32_t(2)); }); });
(void)({ const Value t52004 = c2_28968; ({ const Value t52005[] = {add(x_28987, Value((T6_28989 * ((wind_28980 * 3.0) + (0.5 * (num(({ const Value t52006[] = {Value(i_28982), Value(7.0), n3_28960}; call(G.hash_264, undefined, t52006, uint32_t(3)); })) - 0.5)))))), Value((num(y_28988) - T6_28989))}; invoke(t52004, NM(186), SITE(32652), t52005, uint32_t(2)); }); });
if (less(z_28961, Value(200.0), 0)) {
{
(void)({ const Value t52007 = c2_28968; ({ const Value t52008[] = {add(x_28987, Value(1.5)), y_28988}; invoke(t52007, NM(187), SITE(32653), t52008, uint32_t(2)); }); });
(void)({ const Value t52009 = c2_28968; ({ const Value t52010[] = {({ Value t52012 = add(x_28987, Value(1.5)); add(t52012, Value((T6_28989 * ((wind_28980 * 3.0) + (0.7 * (num(({ const Value t52011[] = {Value(i_28982), Value(8.0), n3_28960}; call(G.hash_264, undefined, t52011, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_28988) - (T6_28989 * 0.7)))}; invoke(t52009, NM(186), SITE(32654), t52010, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t52022 = ({ const Value t52013[] = {(truthy(two10_28981) ? ({ const Value t52014 = K2_28959; ({ const Value t52015[] = {z_28961, ({ const Value t52016 = L5_28970; ({ const Value t52017[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t52016, NM(297), SITE(32655), t52017, uint32_t(1)); }); })}; invoke(t52014, NM(313), SITE(32656), t52015, uint32_t(2)); }); }) : ({ const Value t52018 = K2_28959; ({ const Value t52019[] = {z_28961, ({ const Value t52020 = L5_28970; ({ const Value t52021[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t52020, NM(297), SITE(32657), t52021, uint32_t(1)); }); })}; invoke(t52018, NM(313), SITE(32658), t52019, uint32_t(2)); }); })), Value(0.8)}; call(css12_28969, undefined, t52013, uint32_t(2)); }); set(c2_28968, NM(179), t52022, SITE(32659)); t52022; });
(void)({ const double t52023 = 0.9; set(c2_28968, NM(183), Value(t52023), SITE(32660)); t52023; });
(void)({ const Value t52024 = c2_28968; invoke(t52024, NM(184), SITE(32661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 92432
Value w3268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29334 = c.fn->held_()[0]; const Value PX_29338 = c.fn->held_()[1]; const double z1_29346 = num(c.fn->held_()[2]); const Value PY_29339 = c.fn->held_()[3]; const Value K2_29333 = c.fn->held_()[4];  Value X_29357 = c[0]; Value i_29358 = c[1]; 
return ({ const Value t52784 = c2_29334; const Value t52785 = element(t52784, (truthy(i_29358) ? TX(116) : TX(117))); ({ const Value t52786[] = {({ const Value t52787[] = {X_29357, Value(z1_29346)}; call(PX_29338, undefined, t52787, uint32_t(2)); }), ({ const Value t52788[] = {({ const Value t52789[] = {K2_29333, X_29357}; call(G.levOf_3045, undefined, t52789, uint32_t(2)); }), Value(z1_29346)}; call(PY_29339, undefined, t52788, uint32_t(2)); })}; call(t52785, t52784, t52786, uint32_t(2)); }); });
}
// q2 97689
Value f3383(Value l_30351, double i_30352, Value id_30344) { 
return element(l_30351, double(i32(({ Value t55167 = f3382(i_30352, id_30344); (num(t55167) * num(lengthOf(l_30351, SITE(34519)))); })) | i32(0.0)));
}
// function 97780
Value w3394(const Call& c) { (void)c;     Value v_30432 = c[0]; 
return Value((num(v_30432) * 0.55));
}
// welders 98150
Value f3453(Value K2_30634, Value Q6_30635, Value U2_30636, Value X_30637, Value i_30638) { Globals& G = *now_; 
if (truthy(get(K2_30634, NM(1701), SITE(34940)))) {
return ({ const Value t55863[] = {K2_30634, Q6_30635, TX(2277), G.welders_7454, X_30637, Value(55.0), i_30638, Value(18.0), Value(6.0)}; call(G.still5_3246, undefined, t55863, uint32_t(9)); });
}
const Value t55864 = K2_30634; needObject(t55864); Value time_30639 = get(t55864, NM(154), SITE(34941)); double m3_30640 = ({ Value t55865 = get(K2_30634, NM(202), SITE(34942)); (num(t55865) / num(add(Value(55.0), get(K2_30634, NM(314), SITE(34943))))); }); Value P15_30641 = ({ const Value t55866[] = {K2_30634, ({ const Value t55867 = K2_30634; ({ const Value t55868[] = {X_30637, Value(55.0)}; invoke(t55867, NM(323), SITE(34944), t55868, uint32_t(2)); }); }), ({ const Value t55869 = K2_30634; ({ const Value t55870[] = {add(({ const Value t55871 = Q6_30635; ({ const Value t55872[] = {X_30637}; invoke(t55871, NM(392), SITE(34945), t55872, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t55869, NM(324), SITE(34946), t55870, uint32_t(2)); }); }), Value(m3_30640), ({ const Value t55873 = K2_30634; ({ const Value t55874[] = {get(K2_30634, NM(49), SITE(34947)), Value(0.7)}; invoke(t55873, NM(263), SITE(34948), t55874, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t55866, uint32_t(5)); });
for (Walk t55875(listed({Value((-1.0)), Value(1.0)})); t55875.next();) { Value s2_30644 = t55875.now();
{
double a2_30645 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_30639) * 0.8)), i_30638), s2_30644))))); double b_30646 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t55876 = (num(time_30639) * 1.3); (t55876 + (num(i_30638) * 2.0)); })), s2_30644))))); Value p_30647 = listed({Value(({ double t55877 = (num(s2_30644) * 4.0); (t55877 - ((num(s2_30644) * std::cos(a2_30645)) * 2.2)); })), Value((1.4 + (std::sin(a2_30645) * 2.2)))}); Value q2_30648 = listed({Value(({ Value t55878 = element(p_30647, 0.0); (num(t55878) - ((num(s2_30644) * std::cos(b_30646)) * 1.9)); })), Value((num(add(element(p_30647, 1.0), Value((std::sin(b_30646) * 1.9)))) - 0.8))});
(void)({ const Value t55879 = P15_30641; ({ const Value t55880[] = {Value(((num(s2_30644) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3454(listed({Value(92.0), Value(98.0), Value(104.0)}), K2_30634, U2_30636)}; invoke(t55879, NM(113), SITE(34949), t55880, uint32_t(5)); }); });
(void)({ const Value t55881 = P15_30641; ({ const Value t55882[] = {listed({listed({listed({Value((num(s2_30644) * 4.0)), Value(1.3)}), p_30647, q2_30648})}), f3454(listed({Value(226.0), Value(150.0), Value(60.0)}), K2_30634, U2_30636), Value(Jmax(2.0, (0.42 * m3_30640)))}; invoke(t55881, NM(276), SITE(34950), t55882, uint32_t(3)); }); });
(void)({ const Value t55883 = P15_30641; ({ const Value t55884[] = {element(p_30647, 0.0), element(p_30647, 1.0), Value(0.32), f3454(listed({Value(70.0), Value(74.0), Value(80.0)}), K2_30634, U2_30636), Value(true)}; invoke(t55883, NM(262), SITE(34951), t55884, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t55885 = (num(time_30639) * 2.1); (t55885 + (num(i_30638) * 3.0)); })), s2_30644))) > 0.5)) {
{
(void)({ const Value t55886[] = {K2_30634, ({ const Value t55887 = P15_30641; ({ const Value t55888[] = {element(q2_30648, 0.0)}; invoke(t55887, NM(114), SITE(34952), t55888, uint32_t(1)); }); }), ({ const Value t55889 = P15_30641; ({ const Value t55890[] = {element(q2_30648, 1.0)}; invoke(t55889, NM(271), SITE(34953), t55890, uint32_t(1)); }); }), Value((2.6 * m3_30640)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t55891[] = {Value(std::floor((num(time_30639) * 24.0))), i_30638}; call(G.hash_264, undefined, t55891, uint32_t(2)); })))))}; call(G.glow3_2708, undefined, t55886, uint32_t(6)); });
(void)({ const Value t55892 = TX(295); set(get(K2_30634, NM(160), SITE(34954)), NM(27), t55892, SITE(34955)); t55892; });
(void)({ const Value t55893 = get(K2_30634, NM(160), SITE(34956)); ({ const Value t55894[] = {Value((num(({ const Value t55895 = P15_30641; ({ const Value t55896[] = {element(q2_30648, 0.0)}; invoke(t55895, NM(114), SITE(34957), t55896, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t55897 = P15_30641; ({ const Value t55898[] = {element(q2_30648, 1.0)}; invoke(t55897, NM(271), SITE(34958), t55898, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t55893, NM(46), SITE(34959), t55894, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t55899 = P15_30641; ({ const Value t55900[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3454(listed({Value(128.0), Value(132.0), Value(136.0)}), K2_30634, U2_30636)}; invoke(t55899, NM(113), SITE(34960), t55900, uint32_t(5)); }); });
(void)({ const Value t55901 = P15_30641; ({ const Value t55902[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3454(listed({Value(176.0), Value(184.0), Value(190.0)}), K2_30634, U2_30636)}; invoke(t55901, NM(275), SITE(34961), t55902, uint32_t(2)); }); });
return undefined;
}
Value w3453(const Call& c) { (void)c;  return Value(f3453(c[0], c[1], c[2], c[3], c[4])); }
// t 98585
Value f3487(Value q2_30937, Value K2_30921) { 
return ({ const Value t56693 = K2_30921; ({ const Value t56694[] = {({ const Value t56695 = K2_30921; ({ const Value t56696[] = {({ const Value t56697 = get(K2_30921, NM(192), SITE(35387)); ({ const Value t56698[] = {q2_30937}; invoke(t56697, NM(297), SITE(35388), t56698, uint32_t(1)); }); }), get(get(K2_30921, NM(192), SITE(35389)), NM(79), SITE(35390)), Value(0.1)}; invoke(t56695, NM(264), SITE(35391), t56696, uint32_t(3)); }); })}; invoke(t56693, NM(263), SITE(35392), t56694, uint32_t(1)); }); });
}
// flash2 99503
Value f3577(Value K2_31573) { Globals& G = *now_; 
const Value t57974 = K2_31573; needObject(t57974); Value w_31574 = get(t57974, NM(150), SITE(36262)); Value time_31575 = get(t57974, NM(154), SITE(36263)); Value s2_31576 = get(t57974, NM(78), SITE(36264)); Value c2_31577 = get(t57974, NM(160), SITE(36265)); Value L5_31578 = get(t57974, NM(192), SITE(36266)); Value f3_31579 = get(t57974, NM(202), SITE(36267)); Value dz_31580 = get(t57974, NM(314), SITE(36268)); Value e_31581 = f3557(get(w_31574, NM(137), SITE(36269)), TX(2303), time_31575);
if (!truthy(e_31581)) {
return undefined;
}
Value m3_31582 = ({ const Value t57975 = G.kept7_3275; ({ const Value t57976[] = {w_31574}; invoke(t57975, NM(197), SITE(36270), t57976, uint32_t(1)); }); });
if (!truthy(m3_31582)) {
(void)({ const Value t57977 = G.kept7_3275; ({ const Value t57978[] = {w_31574, (m3_31582 = Value(object()))}; invoke(t57977, NM(200), SITE(36271), t57978, uint32_t(2)); }); });
}
if (({ Value t57982 = ({ Value t57980; t57980 = ({ const Value t57981 = get(m3_31582, NM(709), SITE(36272)); if (t57981.none()) goto L57979; get(t57981, NM(146), SITE(36273)); }); L57979: t57980; }); !equal(t57982, get(e_31581, NM(146), SITE(36274))); })) {
(void)({ Value t57986 = m3_31582; ({ const Value t57985 = made(SHAPE(575), {get(e_31581, NM(146), SITE(36275)), add(s2_31576, Value(((num(({ const Value t57983 = e_31581; ({ const Value t57984[] = {Value(4.0)}; invoke(t57983, NM(158), SITE(36276), t57984, uint32_t(1)); }); })) - 0.15) * 1700.0)))}); set(t57986, NM(709), t57985, SITE(36277)); t57985; }); });
}
Value X_31583 = get(get(m3_31582, NM(709), SITE(36278)), NM(114), SITE(36279)); double z_31584 = 3300.0; Value x_31585 = ({ const Value t57987 = K2_31573; ({ const Value t57988[] = {X_31583, Value(z_31584)}; invoke(t57987, NM(323), SITE(36280), t57988, uint32_t(2)); }); }); Value y_31586 = ({ const Value t57989 = K2_31573; ({ const Value t57990[] = {({ const Value t57991 = get(K2_31573, NM(79), SITE(36281)); ({ const Value t57992[] = {X_31583, Value(z_31584)}; invoke(t57991, NM(54), SITE(36282), t57992, uint32_t(2)); }); }), Value(z_31584)}; invoke(t57989, NM(324), SITE(36283), t57990, uint32_t(2)); }); }); double k_31587 = (num(f3_31579) / num(add(Value(z_31584), dz_31580))); Value t_31588 = get(e_31581, NM(153), SITE(36284));
if ((std::fabs((num(X_31583) - num(s2_31576))) > 5000.0)) {
return undefined;
}
if (less(t_31588, Value(0.5), 0)) {
{
double a2_31592 = (less(t_31588, Value(0.06), 0) ? (num(t_31588) / 0.06) : std::exp(((-(num(t_31588) - 0.06)) * 8.0)));
(void)({ const Value t57993[] = {c2_31577, x_31585, Value((num(y_31586) - 1.0)), Value(34.0), listed({Value(255.0), Value(246.0), Value(226.0)}), Value(a2_31592)}; call(G.lamp6_3277, undefined, t57993, uint32_t(6)); });
(void)({ const Value t57994[] = {c2_31577, x_31585, Value((num(y_31586) - 1.0)), Value(2.0), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_31592)}; call(G.dot2_3278, undefined, t57994, uint32_t(6)); });
}
}
Value col_31589 = ({ const Value t57995[] = {({ const Value t57996 = L5_31578; ({ const Value t57997[] = {listed({Value(196.0), Value(195.0), Value(190.0)})}; invoke(t57996, NM(297), SITE(36285), t57997, uint32_t(1)); }); }), get(L5_31578, NM(79), SITE(36286)), Value(0.1)}; call(G.mixc2_2024, undefined, t57995, uint32_t(3)); }); double V5_31590 = (34.0 + (16.0 * num(({ const Value t57998 = e_31581; ({ const Value t57999[] = {Value(5.0)}; invoke(t57998, NM(158), SITE(36287), t57999, uint32_t(1)); }); })))); double g_31591 = 1.62;
{ Box* i_31593 = box(Value(0.0));
for (bool t58000 = false;; t58000 = true) { if (t58000) { i_31593 = box(i_31593->v); (i_31593->v = Value((num(i_31593->v) + 1.0)));
 } if (!less(i_31593->v, Value(60.0), 0)) break;
{
double v_31595 = (V5_31590 * (0.35 + (0.65 * num(f3578(1.0, w_31574, e_31581, i_31593))))); double a2_31596 = (0.72 + (0.24 * (num(f3578(2.0, w_31574, e_31581, i_31593)) - 0.5))); double d_31597 = (truthy(double(i32(num(i_31593->v)) & i32(1.0))) ? 1.0 : (-1.0)); double h4_31598 = ({ double t58001 = ((v_31595 * std::sin(a2_31596)) * num(t_31588)); (t58001 - (((g_31591 / 2.0) * num(t_31588)) * num(t_31588))); });
if ((h4_31598 < 0.0)) {
continue;
}
double o_31599 = ({ double t58002 = (((v_31595 * std::cos(a2_31596)) * num(t_31588)) * d_31597); (t58002 * (0.25 + (0.75 * std::sqrt((1.0 - Jpow(num(f3578(3.0, w_31574, e_31581, i_31593)), 2.0)))))); });
(void)({ const Value t58004 = ({ const Value t58003[] = {col_31589, Value((0.5 * (1.0 - ((0.5 * num(t_31588)) / 60.0))))}; call(G.css2_2023, undefined, t58003, uint32_t(2)); }); set(c2_31577, NM(27), t58004, SITE(36288)); t58004; });
double q2_31600 = (1.1 + (num(t_31588) * 0.03));
(void)({ const Value t58005 = c2_31577; ({ const Value t58006[] = {Value((num(add(x_31585, Value((o_31599 * k_31587)))) - (q2_31600 / 2.0))), Value(((num(y_31586) - (h4_31598 * k_31587)) - (q2_31600 / 2.0))), Value(q2_31600), Value(q2_31600)}; invoke(t58005, NM(46), SITE(36289), t58006, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 100197
Value w3615(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31899 = c.fn->held_()[0]; Box* i_31901 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_31907 = c.fn->held_()[2];  Value c2_31911 = c[0]; 
return ({ Value t58776 = ({ const Value t58775[] = {c2_31911, null}; call(G.FAKE_3309, undefined, t58775, uint32_t(2)); }); Value t58777 = made(SHAPE(585), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t58778 = i_31901->v; f3582(t58776, q2_31899, t58777, t58778, k_31907, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE22_3283); });
}
// function 101047
Value w3629(const Call& c) { (void)c;   const double N9_31993 = num(c.fn->held_()[0]); const Value x_31989 = c.fn->held_()[1];  Value __31996 = c[0]; Value q2_31997 = c[1]; 
double u_31998 = (((num(q2_31997) / (N9_31993 - 1.0)) * 2.0) - 1.0);
return listed({add(x_31989, Value((u_31998 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_31998 * u_31998)))))});
}
// r 103827
Value f3774(double n4_33173, Value s2_33159) { Globals& G = *now_; 
return ({ const Value t61541[] = {s2_33159, Value(n4_33173), Value(33.0)}; call(G.hash_264, undefined, t61541, uint32_t(3)); });
}
// ok2 104167
bool f3820(Value X_33426, Value K2_33403) { Globals& G = *now_; 
return equal(({ Value t62292; t62292 = ({ const Value t62294 = ({ const Value t62293[] = {K2_33403, X_33426}; call(G.lookAt2_3493, undefined, t62293, uint32_t(2)); }); if (t62294.none()) goto L62291; get(t62294, NM(122), SITE(38619)); }); L62291: t62292; }), TX(2340));
}
// function 104416
Value w3843(const Call& c) { (void)c;   const Value PX_33597 = c.fn->held_()[0]; const Value K2_33593 = c.fn->held_()[1];  const Value t62663 = listOf(c[0]); Value X_33607 = element(t62663, 0.0); 
Value x_33608 = ({ const Value t62664[] = {X_33607, Value(40.0)}; call(PX_33597, undefined, t62664, uint32_t(2)); });
return Value((less(x_33608, Value((num(get(get(K2_33593, NM(113), SITE(38841)), NM(7), SITE(38842))) - 60.0)), 1) && less(x_33608, add(get(K2_33593, NM(327), SITE(38843)), Value(60.0)), 0)));
}
// temple 104556
Value f3856(Value K2_33659, Value P15_33660, double x_33661, double w_33662, Value o_33663) { Globals& G = *now_; if (missing(o_33663)) o_33663 = Value(object()); 
Value f3_33664 = ({ const Value t62739[] = {K2_33659}; call(G.near6_2704, undefined, t62739, uint32_t(1)); }); Value h4_33665 = ({ const Value t62740 = get(o_33663, NM(203), SITE(38911)); truthy(t62740) ? t62740 : Value((w_33662 * 0.3)); }); Value s2_33666 = ({ const Value t62741 = get(o_33663, NM(78), SITE(38912)); truthy(t62741) ? t62741 : Value(3.0); }); Value red_33667 = get(o_33663, NM(24), SITE(38913)); Value R5_33668 = ({ const Value t62742 = get(o_33663, NM(279), SITE(38914)); truthy(t62742) ? t62742 : Value((w_33662 * 0.36)); }); Value tile2_33669 = ({ const Value t62743[] = {({ const Value t62746 = get(o_33663, NM(1752), SITE(38915)); truthy(t62746) ? t62746 : ({ Value t62745 = G.TILE5_3531; element(t62745, ({ const Value t62744[] = {s2_33666, Value(3.0)}; call(G.mod2_3490, undefined, t62744, uint32_t(2)); })); }); })}; call(f3_33664, undefined, t62743, uint32_t(1)); });
(void)({ const Value t62747 = P15_33660; ({ const Value t62748[] = {Value(((x_33661 - (w_33662 / 2.0)) - 1.8)), Value(0.0), Value((w_33662 + 3.6)), Value(1.0), ({ const Value t62749[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_33664, undefined, t62749, uint32_t(1)); })}; invoke(t62747, NM(113), SITE(38916), t62748, uint32_t(5)); }); });
(void)({ const Value t62750 = P15_33660; ({ const Value t62751[] = {listed({listed({Value((x_33661 - (w_33662 * 0.17))), Value(0.0)}), listed({Value((x_33661 - (w_33662 * 0.15))), Value(1.0)}), listed({Value((x_33661 + (w_33662 * 0.15))), Value(1.0)}), listed({Value((x_33661 + (w_33662 * 0.17))), Value(0.0)})}), ({ const Value t62752[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_33664, undefined, t62752, uint32_t(1)); })}; invoke(t62750, NM(275), SITE(38917), t62751, uint32_t(2)); }); });
(void)({ const Value t62753 = P15_33660; ({ const Value t62754[] = {({ const Value t62755 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t62756[] = {Value(function(w3857, "", 1, {Value(x_33661), Value(w_33662)}, 2))}; invoke(t62755, NM(16), SITE(38918), t62756, uint32_t(1)); }); }), ({ const Value t62757[] = {K2_33659, Value(0.25)}; call(G.shade8_3444, undefined, t62757, uint32_t(2)); }), Value(0.8)}; invoke(t62753, NM(276), SITE(38919), t62754, uint32_t(3)); }); });
(void)({ const Value t62758[] = {K2_33659, P15_33660, Value(x_33661), Value(w_33662), Value(1.0), h4_33665, ({ const Value t62759 = get(o_33663, NM(1541), SITE(38920)); truthy(t62759) ? t62759 : Value(7.0); }), red_33667, s2_33666}; call(G.bays_3539, undefined, t62758, uint32_t(9)); });
if (less(get(P15_33660, NM(265), SITE(38921)), Value(3.0), 1)) {
(void)({ const Value t62760 = P15_33660; ({ const Value t62761[] = {listed({listed({listed({Value(((x_33661 - (w_33662 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_33661 - (w_33662 * 0.17))), Value(1.7)})}), listed({listed({Value((x_33661 + (w_33662 * 0.17))), Value(1.7)}), listed({Value(((x_33661 + (w_33662 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t62762[] = {(truthy(red_33667) ? G.VERM_3421 : element(G.WOOD4_3532, 0.0))}; call(f3_33664, undefined, t62762, uint32_t(1)); }), Value(1.2)}; invoke(t62760, NM(276), SITE(38922), t62761, uint32_t(3)); }); });
}
(void)({ const Value t62763[] = {K2_33659, P15_33660, Value(x_33661), Value(w_33662), Value((num(add(Value(1.0), h4_33665)) - 0.1)), Value(0.9), red_33667}; call(G.brackets_3540, undefined, t62763, uint32_t(7)); });
(void)({ const Value t62764[] = {K2_33659, P15_33660, Value(x_33661), Value(w_33662), add(add(Value(1.0), h4_33665), Value(0.6)), R5_33668, tile2_33669, made(SHAPE(614), {Value((w_33662 * 0.13)), Value((w_33662 * 0.035)), (truthy(red_33667) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3445, undefined, t62764, uint32_t(8)); });
if (!equal(get(o_33663, NM(1665), SITE(38923)), Value(false))) {
{
double pw_33671 = (w_33662 * 0.32); double y_33672 = (1.0 + (num(h4_33665) * 0.78));
(void)({ const Value t62765 = P15_33660; ({ const Value t62766[] = {({ const Value t62767 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t62768[] = {Value(function(w3858, "", 1, {Value(x_33661), Value(pw_33671), Value(y_33672)}, 2))}; invoke(t62767, NM(16), SITE(38924), t62768, uint32_t(1)); }); }), ({ const Value t62769[] = {(truthy(red_33667) ? G.VERM_3421 : element(G.WOOD4_3532, 1.0))}; call(f3_33664, undefined, t62769, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_33660, NM(265), SITE(38925))))))}; invoke(t62765, NM(276), SITE(38926), t62766, uint32_t(3)); }); });
(void)({ const Value t62770 = P15_33660; ({ const Value t62771[] = {listed({listed({Value((x_33661 - (pw_33671 * 0.66))), Value(y_33672)}), listed({Value((x_33661 - (pw_33671 * 0.36))), Value((y_33672 + 0.1)), Value((x_33661 - (pw_33671 * 0.2))), Value((y_33672 + (pw_33671 * 0.15)))}), listed({Value(x_33661), Value((y_33672 + (pw_33671 * 0.36))), Value((x_33661 + (pw_33671 * 0.2))), Value((y_33672 + (pw_33671 * 0.15)))}), listed({Value((x_33661 + (pw_33671 * 0.36))), Value((y_33672 + 0.1)), Value((x_33661 + (pw_33671 * 0.66))), Value(y_33672)}), listed({Value((x_33661 + (pw_33671 * 0.4))), Value((y_33672 - 0.5)), Value((x_33661 + (pw_33671 * 0.2))), Value((y_33672 - 0.1))}), listed({Value(x_33661), Value((y_33672 + (pw_33671 * 0.12))), Value((x_33661 - (pw_33671 * 0.2))), Value((y_33672 - 0.1))}), listed({Value((x_33661 - (pw_33671 * 0.4))), Value((y_33672 - 0.5)), Value((x_33661 - (pw_33671 * 0.66))), Value(y_33672)})}), tile2_33669}; invoke(t62770, NM(522), SITE(38927), t62771, uint32_t(2)); }); });
if (truthy(({ const Value t62772 = get(o_33663, NM(65), SITE(38928)); !truthy(t62772) ? t62772 : Value(less(get(P15_33660, NM(265), SITE(38929)), Value(4.0), 1)); }))) {
{
(void)({ const Value t62773 = P15_33660; ({ const Value t62774[] = {Value((x_33661 - 1.5)), Value((y_33672 - 0.9)), Value(3.0), Value(0.9), ({ const Value t62775[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_33664, undefined, t62775, uint32_t(1)); })}; invoke(t62773, NM(113), SITE(38930), t62774, uint32_t(5)); }); });
(void)({ const Value t62776 = P15_33660; ({ const Value t62777[] = {get(o_33663, NM(65), SITE(38931)), Value(x_33661), Value((y_33672 - 0.7)), Value(0.6), ({ const Value t62778 = K2_33659; ({ const Value t62779[] = {({ const Value t62780 = get(K2_33659, NM(192), SITE(38932)); ({ const Value t62781[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t62780, NM(297), SITE(38933), t62781, uint32_t(1)); }); })}; invoke(t62778, NM(263), SITE(38934), t62779, uint32_t(1)); }); })}; invoke(t62776, NM(39), SITE(38935), t62777, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_33663, NM(1753), SITE(38936)), Value(false))) {
{
(void)({ const Value t62782 = P15_33660; ({ const Value t62783[] = {Value((x_33661 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t62784[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_33664, undefined, t62784, uint32_t(1)); })}; invoke(t62782, NM(113), SITE(38937), t62783, uint32_t(5)); }); });
(void)({ const Value t62785 = P15_33660; ({ const Value t62786[] = {listed({listed({listed({Value((x_33661 - 1.1)), Value(0.0)}), listed({Value((x_33661 - 1.1)), Value(2.6)})}), listed({listed({Value((x_33661 + 1.1)), Value(0.0)}), listed({Value((x_33661 + 1.1)), Value(2.6)})})}), ({ const Value t62787[] = {element(G.WOOD4_3532, 1.0)}; call(f3_33664, undefined, t62787, uint32_t(1)); }), Value(1.5)}; invoke(t62785, NM(276), SITE(38938), t62786, uint32_t(3)); }); });
(void)({ const Value t62788[] = {K2_33659, P15_33660, Value(x_33661), Value(2.2), Value(2.5), Value(0.9), ({ const Value t62789[] = {G.COPPER3_3534}; call(f3_33664, undefined, t62789, uint32_t(1)); }), made(SHAPE(615), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3445, undefined, t62788, uint32_t(8)); });
(void)({ const Value t62790[] = {K2_33659, P15_33660, Value(x_33661), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_33666}; call(G.steam_3485, undefined, t62790, uint32_t(8)); });
}
}
return undefined;
}
// strollers 106690
Value f3949(Value K2_34426) { Globals& G = *now_; 
Value t_34427 = ({ const Value t65031[] = {K2_34426}; call(G.hourOf_3425, undefined, t65031, uint32_t(1)); }); double G21_34428 = 3.6; const Value t65032 = K2_34426; needObject(t65032); Value c2_34429 = get(t65032, NM(160), SITE(39983)); Value world_34430 = get(t65032, NM(150), SITE(39984)); Value d_34431 = ({ const Value t65033[] = {K2_34426}; call(G.dayOf2_3424, undefined, t65033, uint32_t(1)); }); bool dress9_34432 = less(get(get(K2_34426, NM(151), SITE(39985)), NM(134), SITE(39986)), Value(0.1), 0);
double any2_34433 = 0.0;
for (Walk t65034(listed({get(K2_34426, NM(148), SITE(39987)), get(K2_34426, NM(78), SITE(39988)), get(K2_34426, NM(149), SITE(39989))})); t65034.next();) { Value X_34434 = t65034.now();
if (truthy(({ Value t65039 = G.CROWD_3598; element(t65039, ({ Value t65036; t65036 = ({ const Value t65038 = ({ const Value t65037[] = {K2_34426, X_34434}; call(G.lookAt2_3493, undefined, t65037, uint32_t(2)); }); if (t65038.none()) goto L65035; get(t65038, NM(122), SITE(39990)); }); L65035: t65036; })); }))) {
(void)(any2_34433 = 1.0);
}
}
if (!truthy(any2_34433)) {
return undefined;
}
{ double row8_34435 = 0.0;
for (; (row8_34435 < 3.0); (row8_34435 = (row8_34435 + 1.0))) {
{ double i_34436 = std::floor(((num(get(K2_34426, NM(148), SITE(39991))) - 26.0) / G21_34428)); double e_34437 = std::ceil((num(add(get(K2_34426, NM(149), SITE(39992)), Value(26.0))) / G21_34428));
for (; (i_34436 <= e_34437); (i_34436 = (i_34436 + 1.0))) {
{
double s2_34438 = ({ double t65042 = (i_34436 * 3.0); (t65042 + row8_34435); }); Value h4_34439 = ({ const Value t65043[] = {Value(s2_34438), Value(71.0)}; call(G.hash_264, undefined, t65043, uint32_t(2)); }); double X02_34440 = (num(({ double t65045 = i_34436; add(Value(t65045), ({ const Value t65044[] = {Value(s2_34438), Value(72.0)}; call(G.hash_264, undefined, t65044, uint32_t(2)); })); })) * G21_34428); Value look7_34441 = ({ Value t65047; t65047 = ({ const Value t65049 = ({ const Value t65048[] = {K2_34426, Value(X02_34440)}; call(G.lookAt2_3493, undefined, t65048, uint32_t(2)); }); if (t65049.none()) goto L65046; get(t65049, NM(122), SITE(39993)); }); L65046: t65047; }); Value n3_34442 = element(G.CROWD_3598, look7_34441);
if (!truthy(n3_34442)) {
continue;
}
Value on13_34443 = ({ const Value t65050[] = {Value((((({ double t65055 = (num(n3_34442) * num(({ const Value t65052 = ({ const Value t65051 = element(G.BUSY_3600, look7_34441); truthy(t65051) ? t65051 : G.DAYTIME_3601; }); ({ const Value t65053[] = {t_34427}; call(t65052, undefined, t65053, uint32_t(1)); }); }))); (t65055 * (1.0 - (0.45 * num(({ const Value t65054[] = {Value((num(get(get(K2_34426, NM(151), SITE(39994)), NM(134), SITE(39995))) * 2.0))}; call(G.clamp4_260, undefined, t65054, uint32_t(1)); }))))); }) * 0.62) - num(h4_34439)) * 45.0))}; call(G.clamp4_260, undefined, t65050, uint32_t(1)); });
if ((((((less(on13_34443, Value(0.02), 0) || less(({ const Value t65056 = world_34430; ({ const Value t65057[] = {Value((X02_34440 - 24.0))}; invoke(t65056, NM(445), SITE(39996), t65057, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t65058 = world_34430; ({ const Value t65059[] = {Value(X02_34440)}; invoke(t65058, NM(445), SITE(39997), t65059, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t65060 = world_34430; ({ const Value t65061[] = {Value((X02_34440 + 24.0))}; invoke(t65060, NM(445), SITE(39998), t65061, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t65063; t65063 = ({ const Value t65065 = ({ const Value t65064[] = {K2_34426, Value((X02_34440 - 25.0))}; call(G.lookAt2_3493, undefined, t65064, uint32_t(2)); }); if (t65065.none()) goto L65062; get(t65065, NM(122), SITE(39999)); }); L65062: t65063; }))) || !truthy(({ Value t65067; t65067 = ({ const Value t65069 = ({ const Value t65068[] = {K2_34426, Value((X02_34440 + 25.0))}; call(G.lookAt2_3493, undefined, t65068, uint32_t(2)); }); if (t65069.none()) goto L65066; get(t65069, NM(122), SITE(40000)); }); L65066: t65067; })))) {
continue;
}
double dir_34444 = (less(({ const Value t65070[] = {Value(s2_34438), Value(73.0)}; call(G.hash_264, undefined, t65070, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_34445 = less(({ const Value t65071[] = {Value(s2_34438), Value(74.0)}; call(G.hash_264, undefined, t65071, uint32_t(2)); }), Value(0.14), 0); const Value t65075 = listOf((still12_34445 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t65072[] = {get(K2_34426, NM(154), SITE(40001)), Value((0.8 + (0.75 * num(({ const Value t65073[] = {Value(s2_34438), Value(75.0)}; call(G.hash_264, undefined, t65073, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t65074[] = {Value(s2_34438), Value(76.0)}; call(G.hash_264, undefined, t65074, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3487, undefined, t65072, uint32_t(5)); }))); Value u_34446 = element(t65075, 0.0); Value a2_34447 = element(t65075, 1.0);
if (((num(a2_34447) * num(on13_34443)) < 0.03)) {
continue;
}
Value g_34448 = get(c2_34429, NM(30), SITE(40002)); double z_34449 = ({ double t65077 = (46.2 - (row8_34435 * 1.35)); (t65077 + (0.5 * num(({ const Value t65076[] = {Value(s2_34438), Value(77.0)}; call(G.hash_264, undefined, t65076, uint32_t(2)); })))); }); double X_34450 = (X02_34440 + (dir_34444 * num(u_34446))); bool pair3_34451 = (!still12_34445 && less(({ const Value t65078[] = {Value(s2_34438), Value(78.0)}; call(G.hash_264, undefined, t65078, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t65079 = ((num(g_34448) * num(a2_34447)) * num(on13_34443)); set(c2_34429, NM(30), Value(t65079), SITE(40003)); t65079; });

if (pair3_34451) {
(void)f3950((X_34450 - (dir_34444 * 0.75)), (s2_34438 + 50021.0), still12_34445, u_34446, look7_34441, dress9_34432, t_34427, K2_34426, z_34449, d_34431, dir_34444);
}
(void)f3950(X_34450, s2_34438, still12_34445, u_34446, look7_34441, dress9_34432, t_34427, K2_34426, z_34449, d_34431, dir_34444);
(void)({ const Value t65080 = g_34448; set(c2_34429, NM(30), t65080, SITE(40004)); t65080; });
}
} }
} }
return undefined;
}
// function 110223
Value w4059(const Call& c) { (void)c;   const Value p_35400 = c.fn->held_()[0]; const Value sc_35392 = c.fn->held_()[1]; const Value s2_35397 = c.fn->held_()[2];  Value side8_35417 = c[0]; 
Value o_35418 = (less(side8_35417, Value(0.0), 0) ? get(p_35400, NM(1764), SITE(40804)) : get(p_35400, NM(1779), SITE(40805)));
return ({ const Value t66549 = sc_35392; ({ const Value t66550[] = {p_35400, side8_35417, o_35418, s2_35397}; invoke(t66549, NM(1228), SITE(40806), t66550, uint32_t(4)); }); });
}
// function 110552
Value w4106(const Call& c) { (void)c;   const Value o_35741 = c.fn->held_()[0];   
return get(o_35741, NM(848), SITE(41378));
}
// function 110618
Value w4129(const Call& c) { (void)c;   const Value l_35738 = c.fn->held_()[0]; Box* I2_35775 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_35799 = c[0]; Value i_35800 = c[1]; 
double v_35801 = 1.0;
for (Walk t67319(listed({element(l_35738, double(i32(num(add(i_35800, Value(1.0)))) & i32(3.0))), element(l_35738, double(i32(num(add(i_35800, Value(3.0)))) & i32(3.0)))})); t67319.next();) { Value g_35802 = t67319.now();
if (({ bool t67322 = ({ Value t67320 = get(get(g_35802, NM(1157), SITE(41460)), NM(202), SITE(41461)); equal(t67320, I2_35775->v); }); !(t67322 == ({ Value t67321 = get(get(e_35799, NM(1157), SITE(41462)), NM(202), SITE(41463)); equal(t67321, I2_35775->v); })); })) {
(void)(v_35801 = ({ double t67324 = v_35801; Jmin(t67324, num(f4099(e_35799, g_35802, (std::fabs(({ Value t67323 = get(g_35802, NM(78), SITE(41464)); (num(t67323) - num(get(e_35799, NM(78), SITE(41465)))); })) > 0.01)))); }));
}
}
return Value((({ Value t67325 = get(get(e_35799, NM(1157), SITE(41466)), NM(202), SITE(41467)); equal(t67325, I2_35775->v); }) ? (0.5 - (0.5 * v_35801)) : (0.5 + (0.5 * v_35801))));
}
// function 111491
Value w4213(const Call& c) { (void)c;   const Value ro_36296 = c.fn->held_()[0];  Value p2_36322 = c[0]; 
return add(f4207(p2_36322), Value(0.4));
}
// Q6 111985
Value f4227(Value a2_36433, Value b_36434, Value c2_36435, Value d_36436, Value col_36437, Value L5_36387) { 
return ({ const Value t68354 = L5_36387; ({ const Value t68355[] = {a2_36433, b_36434, c2_36435, d_36436, col_36437, Value(3.0)}; invoke(t68354, NM(1437), SITE(42137), t68355, uint32_t(6)); }); });
}
// under7 112587
double f4303(Value v_37052, double d_37053, double across3_37054) { Globals& G = *now_; 
double W9_37055 = ((2.0 * G.ROWS6_3873) + 1.0); double u_37056 = Jmax(0.0, ({ double t69220 = ((2.0 * G.FEET_3871) - 0.001); Jmin(t69220, ({ double t69219 = (d_37053 / G.STEP10_3872); (t69219 + G.FEET_3871); })); })); double q2_37057 = Jmax(0.0, ({ double t69222 = ((2.0 * G.ROWS6_3873) - 0.001); Jmin(t69222, ({ double t69221 = (across3_37054 / G.APART3_3874); (t69221 + G.ROWS6_3873); })); })); double i_37058 = std::floor(u_37056); double j_37059 = std::floor(q2_37057); double a2_37060 = (u_37056 - i_37058); double b_37061 = (q2_37057 - j_37059); Value F7_37062 = get(v_37052, NM(1809), SITE(42562)); double n3_37063 = ((i_37058 * W9_37055) + j_37059);
return ({ double t69225 = (({ double t69223 = (num(element(F7_37062, n3_37063)) * (1.0 - b_37061)); (t69223 + (num(element(F7_37062, (n3_37063 + 1.0))) * b_37061)); }) * (1.0 - a2_37060)); (t69225 + (({ double t69224 = (num(element(F7_37062, (n3_37063 + W9_37055))) * (1.0 - b_37061)); (t69224 + (num(element(F7_37062, ((n3_37063 + W9_37055) + 1.0))) * b_37061)); }) * a2_37060)); });
}
// function 114713
Value w4356(const Call& c) { (void)c;   const Value r_37618 = c.fn->held_()[0];  const Value t70346 = listOf(c[0]); Value x_37626 = element(t70346, 0.0); Value y_37627 = element(t70346, 1.0); 
return Value((((less(x_37626, get(r_37618, NM(255), SITE(43329)), 1) && less(x_37626, get(r_37618, NM(256), SITE(43330)), 0)) && less(y_37627, Value((num(get(r_37618, NM(257), SITE(43331))) - 0.1)), 1)) && less(y_37627, get(r_37618, NM(258), SITE(43332)), 0)));
}
// at18 115853
Value f4517(Value x_38482, Value b_38483, Value X_38440, Value ex_38446, Value eb_38447, Value Z6_38441) { 
return listed({({ Value t71755 = add(X_38440, Value((num(element(ex_38446, 0.0)) * num(x_38482)))); add(t71755, Value((num(element(eb_38447, 0.0)) * num(b_38483)))); }), ({ Value t71756 = add(Z6_38441, Value((num(element(ex_38446, 1.0)) * num(x_38482)))); add(t71756, Value((num(element(eb_38447, 1.0)) * num(b_38483)))); })});
}
// meet 117072
Value f4599(Value w_39004, Value m3_39005) { Globals& G = *now_; 
Value o_39006 = ({ const Value t72716 = global(NM(51), SITE(45405)); ({ const Value t72717[] = {w_39004}; invoke(t72716, NM(1595), SITE(45406), t72717, uint32_t(1)); }); }); Value WAY6_39007 = (equal(({ Value t72719; t72719 = ({ const Value t72723 = ({ Value t72722 = G.SITES_2121; element(t72722, ({ const Value t72721 = get(m3_39005, NM(1856), SITE(45407)); truthy(t72721) ? t72721 : ({ const Value t72720[] = {w_39004}; call(G.idOf2_2131, undefined, t72720, uint32_t(1)); }); })); }); if (t72723.none()) goto L72718; get(t72723, NM(524), SITE(45408)); }); L72718: t72719; }), TX(816)) ? G.LANE5_4060 : G.STRIP2_4059); Value H0_39008 = ({ const Value t72724 = w_39004; ({ const Value t72725[] = {get(m3_39005, NM(78), SITE(45409))}; invoke(t72724, NM(42), SITE(45410), t72725, uint32_t(1)); }); }); Value a0_39009 = ({ const Value t72726 = w_39004; ({ const Value t72727[] = {get(m3_39005, NM(78), SITE(45411))}; invoke(t72726, NM(455), SITE(45412), t72727, uint32_t(1)); }); }); Value height_39011 = Value(function(w4601, "height", 1, {H0_39008, w_39004, m3_39005}, 2));
(void)({ const Value t72729 = m3_39005; Value t72728 = get(t72729, NM(1856), SITE(45413)); if (!truthy(t72728)) { t72728 = ({ const Value t72730[] = {w_39004}; call(G.idOf2_2131, undefined, t72730, uint32_t(1)); }); set(t72729, NM(1856), t72728, SITE(45414)); } t72728; });
return ({ const Value t72731 = global(NM(51), SITE(45415)); ({ const Value t72732[] = {o_39006, made(SHAPE(691), {m3_39005, ({ Value t72733 = G.SITES_2121; element(t72733, get(m3_39005, NM(1856), SITE(45416))); }), a0_39009, height_39011, Value(function(w4602, "heading", 0, {a0_39009}, 2)), Value(function(w4603, "sky", 1, {w_39004, a0_39009}, 2)), Value(function(w4604, "across", 0, {WAY6_39007}, 2)), Value(function(w4605, "z", 2, {WAY6_39007}, 2)), Value(function(w4606, "lanes", 0, {}, 2)), Value(function(w4607, "lanesEach", 0, {}, 2)), Value(function(w4608, "blind", 0, {}, 2)), Value(function(w4609, "made", 0, {}, 2)), Value(function(w4610, "wires", 0, {}, 2)), Value(function(w4611, "list", 3, {w_39004}, 2)), null, null, Value(function(w4612, "at", 2, {w_39004, height_39011, a0_39009, H0_39008, m3_39005}, 0))})}; invoke(t72731, NM(470), SITE(45417), t72732, uint32_t(2)); }); });
}
Value w4599(const Call& c) { (void)c;  return Value(f4599(c[0], c[1])); }
// foot8 117200
Value f4619(Value g_39077, Value S37_39043, Value low9_39073, double a2_39030, Value b_39031, Value sc_39025, Value s2_39069, Value S03_39029, Value cache2_39032, Value out10_39027) { Globals& G = *now_; 
if (truthy(({ const bool t73099 = less(element(g_39077, 1.0), Value(13.0), 0); t73099 ? Value(t73099) : get(S37_39043, NM(279), SITE(45528)); }))) {
return Value(0.0);
}
Value k_39078 = ({ double t73100 = (num(element(g_39077, 0.0)) * 100.0); add(Value(t73100), element(g_39077, 1.0)); });
Value v_39079 = ({ const Value t73101 = low9_39073; ({ const Value t73102[] = {k_39078}; invoke(t73101, NM(197), SITE(45529), t73102, uint32_t(1)); }); });
if (({ Value t73103 = v_39079; equal(t73103, ({ 0.0; undefined; })); })) {
{
Value X_39080 = ({ const Value t73104[] = {element(g_39077, 0.0), Value(a2_39030), Value((num(b_39031) - 0.01))}; call(G.clamp4_260, undefined, t73104, uint32_t(3)); }); Value p_39081 = f4631(X_39080, cache2_39032, sc_39025, S03_39029, out10_39027);
(void)({ const Value t73105 = low9_39073; ({ const Value t73106[] = {k_39078, (v_39079 = Value(({ Value t73109 = ({ const Value t73107 = sc_39025; ({ const Value t73108[] = {p_39081, s2_39069, Value(std::fabs(num(f4618(element(g_39077, 1.0), s2_39069)))), add(S03_39029, X_39080)}; invoke(t73107, NM(1228), SITE(45530), t73108, uint32_t(4)); }); }); (num(t73109) - num(get(p_39081, NM(221), SITE(45531)))); })))}; invoke(t73105, NM(200), SITE(45532), t73106, uint32_t(2)); }); });
}
}
return v_39079;
}
// wall3 117436
Value f4649(Value A3_39319) { 
Value H6_39320 = get(A3_39319, NM(1859), SITE(45647)); Value p_39321 = get(A3_39319, NM(1861), SITE(45648)); Value e_39322 = get(A3_39319, NM(633), SITE(45649));
if ((!truthy(({ Value t73315; t73315 = ({ const Value t73316 = H6_39320; if (t73316.none()) goto L73314; get(t73316, NM(146), SITE(45650)); }); L73314: t73315; })) || !truthy(p_39321))) {
return undefined;
}
(void)({ const Value t73317 = get(A3_39319, NM(339), SITE(45651)); ({ const Value t73318[] = {TX(660), listed({Value(({ Value t73319 = get(p_39321, NM(7), SITE(45652)); (num(t73319) - num(element(e_39322, 0.0))); })), Value(({ Value t73320 = get(p_39321, NM(8), SITE(45653)); (num(t73320) - num(element(e_39322, 1.0))); })), Value(({ Value t73321 = get(p_39321, NM(139), SITE(45654)); (num(t73321) - num(element(e_39322, 2.0))); }))})}; invoke(t73317, NM(200), SITE(45655), t73318, uint32_t(2)); }); });
(void)({ const Value t73322 = get(A3_39319, NM(339), SITE(45656)); ({ const Value t73323[] = {TX(1910), get(H6_39320, NM(202), SITE(45657)), Value((num(get(H6_39320, NM(146), SITE(45658))) * 7.0))}; invoke(t73322, NM(975), SITE(45659), t73323, uint32_t(3)); }); });
return undefined;
}
Value w4649(const Call& c) { (void)c;  return Value(f4649(c[0])); }
// function 117466
Value w4655(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_39353 = c.fn->held_()[0]; const Value A3_39348 = c.fn->held_()[1]; const Value K2_39350 = c.fn->held_()[2]; const Value tone3_39355 = c.fn->held_()[3]; const Value line10_39354 = c.fn->held_()[4]; const Value st6_39349 = c.fn->held_()[5];  Value q2_39357 = c[0]; 
const Value t73362 = listOf(({ const Value t73361 = ({ Value t73360 = G.SIZES_4053; element(t73360, get(q2_39357, NM(164), SITE(45699))); }); truthy(t73361) ? t73361 : listed({Value(1.6), Value(2.1)}); })); Value w_39358 = element(t73362, 0.0); Value h4_39359 = element(t73362, 1.0); Value X_39360 = ({ Value t73363 = get(m3_39353, NM(78), SITE(45700)); add(t73363, get(q2_39357, NM(114), SITE(45701))); }); Value k_39361 = ({ const Value t73364 = get(q2_39357, NM(198), SITE(45702)); truthy(t73364) ? t73364 : Value(1.0); }); Value H6_39362 = ({ Value t73368 = ({ const Value t73365 = get(A3_39348, NM(4), SITE(45703)); ({ const Value t73366[] = {X_39360}; invoke(t73365, NM(42), SITE(45704), t73366, uint32_t(1)); }); }); add(t73368, ({ const Value t73367 = get(q2_39357, NM(8), SITE(45705)); truthy(t73367) ? t73367 : Value(0.0); })); });
return made(SHAPE(693), {glue({get(q2_39357, NM(164), SITE(45706)), get(q2_39357, NM(50), SITE(45707))}), X_39360, get(q2_39357, NM(143), SITE(45708)), Value(((num(w_39358) * num(k_39361)) * 1.15)), Value(((num(h4_39359) * num(k_39361)) * 1.1)), Value(0.2), H6_39362, Value(({ Value t73369 = get(q2_39357, NM(142), SITE(45709)); equal(t73369, ({ 0.0; undefined; })); })), (equal(get(q2_39357, NM(164), SITE(45712)), TX(2192)) ? Value(0.0) : ({ const Value t73370[] = {(equal(get(q2_39357, NM(164), SITE(45711)), TX(1396)) ? TX(1386) : get(q2_39357, NM(164), SITE(45710))), k_39361}; call(G.fullAt_1416, undefined, t73370, uint32_t(2)); })), X_39360, Value((30.0 - num(get(q2_39357, NM(143), SITE(45713))))), Value(function(w4656, "paint", 0, {q2_39357, K2_39350, X_39360, A3_39348, tone3_39355, line10_39354, st6_39349}, 2))});
}
// doors2 117531
Value f4665(Value A3_39416, Value st6_39417) { Globals& G = *now_; 
Value c2_39418 = ({ Value t73505; t73505 = ({ const Value t73506 = get(st6_39417, NM(123), SITE(45815)); if (t73506.none()) goto L73504; get(t73506, NM(595), SITE(45816)); }); L73504: t73505; }); Value m3_39419 = get(get(A3_39416, NM(4), SITE(45817)), NM(123), SITE(45818));
if ((((!truthy(c2_39418) || !equal(get(c2_39418, NM(1098), SITE(45819)), TX(227))) || (({ Value t73507 = add(get(m3_39419, NM(78), SITE(45820)), Value(47.0)); (num(t73507) - num(get(st6_39417, NM(78), SITE(45821)))); }) > 160.0)) || ({ Value t73508 = add(get(m3_39419, NM(78), SITE(45822)), Value(47.0)); less(t73508, get(st6_39417, NM(78), SITE(45823)), 0); }))) {
return undefined;
}
Value H6_39420 = ({ const Value t73510 = A3_39416; Value t73509 = get(t73510, NM(1875), SITE(45824)); if (!truthy(t73509)) { t73509 = ({ const Value t73511[] = {Value(8.0)}; construct(G.Heap_4149, t73511, uint32_t(1)); }); set(t73510, NM(1875), t73509, SITE(45825)); } t73509; }); Value e_39421 = get(A3_39416, NM(633), SITE(45826)); double o_39422 = ((G.ER2_4057 + 0.15) + 13.94);
(void)({ const double t73512 = 0.0; set(H6_39420, NM(146), Value(t73512), SITE(45827)); t73512; });
double w_39424 = (1.0 - num(({ const Value t73513[] = {get(c2_39418, NM(1034), SITE(45828)), Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t73513, uint32_t(3)); })));
if ((w_39424 > 0.02)) {
for (Walk t73514(listed({listed({Value(46.0), Value((46.0 + w_39424)), Value(0.0)}), listed({Value((48.0 - w_39424)), Value(48.0), Value(1.0)})})); t73514.next();) { const Value t73515 = listOf(t73514.now()); Value x02_39428 = element(t73515, 0.0); Value x12_39429 = element(t73515, 1.0); Value k_39430 = element(t73515, 2.0);
(void)({ const Value t73516 = H6_39420; ({ const Value t73517[] = {f4666(x02_39428, 0.0, A3_39416, m3_39419, o_39422, e_39421), f4666(x12_39429, 0.0, A3_39416, m3_39419, o_39422, e_39421), f4666(x12_39429, 2.25, A3_39416, m3_39419, o_39422, e_39421), f4666(x02_39428, 2.25, A3_39416, m3_39419, o_39422, e_39421), (truthy(k_39430) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t73516, NM(1437), SITE(45829), t73517, uint32_t(6)); }); });
}
}
if (truthy(get(H6_39420, NM(146), SITE(45830)))) {
{
(void)({ const Value t73518 = get(A3_39416, NM(339), SITE(45831)); ({ const Value t73519[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t73518, NM(200), SITE(45832), t73519, uint32_t(2)); }); });
(void)({ const Value t73520 = get(A3_39416, NM(339), SITE(45833)); ({ const Value t73521[] = {TX(1910), get(H6_39420, NM(202), SITE(45834)), Value((num(get(H6_39420, NM(146), SITE(45835))) * 7.0))}; invoke(t73520, NM(975), SITE(45836), t73521, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4665(const Call& c) { (void)c;  return Value(f4665(c[0], c[1])); }
// state4 117766
double f4694(double i_39610, double i0_39597, double i1_39598, Value list5_39596, double G21_39592) { Globals& G = *now_; 
return (((i_39610 < i0_39597) || (i_39610 >= i1_39598)) ? 0.0 : (truthy(({ const Value t73877[] = {list5_39596, Value(((i_39610 + 0.5) * G21_39592)), Value(13.0)}; call(G.clear_383, undefined, t73877, uint32_t(3)); })) ? 2.0 : 1.0));
}
// W9 118053
Value f4739(double a2_39887, Value h4_39888, double M7_39866, double wide4_39863, Value seed2_39865, double H6_39864) { 
return listed({Value(((((a2_39887 / M7_39866) * wide4_39863) * 4.0) + double(i32(num(seed2_39865)) & i32(63.0)))), Value(((num(h4_39888) * H6_39864) * 1.4))});
}
// function 121129
Value w4769(const Call& c) { (void)c;     Value q2_40036 = c[0]; 
return Value(less(q2_40036, Value(0.0), 2));
}
// function 121369
Value w4821(const Call& c) { (void)c;   const Value k_40320 = c.fn->held_()[0];  Value h4_40323 = c[0]; 
return Value((((-num(h4_40323)) * 100.0) * num(k_40320)));
}
// soft9 121620
double f4854(Value t_40509) { Globals& G = *now_; 
return ({ (t_40509 = ({ const Value t75831[] = {t_40509}; call(G.clamp4_260, undefined, t75831, uint32_t(1)); })); (({ double t75833 = ({ Value t75832 = t_40509; (num(t75832) * num(t_40509)); }); (t75833 * (3.0 - (2.0 * num(t_40509)))); })); });
}
// X_ 121838
Value f4903(Value y_40787, Value z_40788, Value W9_40646, Value E2_40389, Value len3_40404) { Globals& G = *now_; 
return f4879(({ Value t76079 = f4872(y_40787, E2_40389); (num(t76079) * num(({ const Value t76078[] = {get(E2_40389, NM(483), SITE(47348)), Value((num(z_40788) / num(len3_40404)))}; call(G.line4_4187, undefined, t76078, uint32_t(2)); }))); }), y_40787, z_40788, E2_40389);
}
Value w4903(const Call& c) { (void)c; const Value W9_40646 = c.fn->held_()[0]; const Value E2_40389 = c.fn->held_()[1]; const Value len3_40404 = c.fn->held_()[2]; return Value(f4903(c[0], c[1], W9_40646, E2_40389, len3_40404)); }
// function 122066
Value w4957(const Call& c) { (void)c;     Value p_41082 = c[0]; Value q2_41083 = c[1]; 
return (({ Value t76302 = get(q2_41083, NM(7), SITE(47454)); less(t76302, get(p_41082, NM(7), SITE(47455)), 1); }) ? q2_41083 : p_41082);
}
// nt 122205
Value f4979(Value t2_41276, Value i_41277, Value s2_41268, double N9_41253) { Globals& G = *now_; 
return ({ const Value t76349[] = {listed({Value((num(s2_41268) * std::cos((((num(t2_41276) / N9_41253) * 2.0) * M_PI)))), Value(std::sin((((num(t2_41276) / N9_41253) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_41277)})}; call(G.norm2_4188, undefined, t76349, uint32_t(1)); });
}
// top 122287
Value w5009(const Call& c) { (void)c;   const Value Ol_40412 = c.fn->held_()[0]; const double h4_40403 = num(c.fn->held_()[1]); const Value len3_40404 = c.fn->held_()[2];  Value z_41407 = c[0]; 
return (truthy(Ol_40412) ? f4852(z_41407, Ol_40412, len3_40404) : Value(h4_40403));
}
// function 139905
Value w5095(const Call& c) { (void)c;     Value q2_41855 = c[0]; 
return element(q2_41855, 0.0);
}
// function 155683
Value w5270(const Call& c) { (void)c;   const Value n3_43099 = c.fn->held_()[0]; const Value left_43097 = c.fn->held_()[1];  Value q3_43105 = c[0]; 
return Value(({ double t80184 = (num(element(n3_43099, get(q3_43105, NM(22), SITE(49740)))) * 2.0); less(Value(t80184), lengthOf(left_43097, SITE(49741)), 1); }));
}
// amends 164941
Value f5380(Value s2_43868, Value k_43869, Value id_43870, Box* own9_43754, Box* makeCar2_43768, Box* between6_43757, Box* pick7_43758, Box* worth3_43780, Box* stamp3_43753, Box* note2_43746, Box* carName2_43763, Box* low9_43772) { Globals& G = *now_; 
Value D10_43871 = element(G.DOOMED_127, k_43869); Value lost2_43872 = ({ const Value t81344[] = {s2_43868, id_43870}; call(own9_43754->v, undefined, t81344, uint32_t(2)); }); Value was_43873 = ({ const Value t81348 = ({ Value t81346; t81346 = ({ const Value t81347 = lost2_43872; if (t81347.none()) goto L81345; get(t81347, NM(741), SITE(50813)); }); L81345: t81346; }); !t81348.none() ? t81348 : Value(0.0); }); Value n3_43874 = ({ const Value t81349[] = {s2_43868, Value(19.0), Value(0.72)}; call(makeCar2_43768->v, undefined, t81349, uint32_t(3)); });
(void)({ const Value t81350 = global(NM(51), SITE(50814)); ({ const Value t81351[] = {n3_43874, made(SHAPE(807), {Value(Jmax(46.0, num(get(n3_43874, NM(1968), SITE(50815))))), Value(Jmax(40.0, num(get(n3_43874, NM(1975), SITE(50816))))), Value(Jmax(30.0, num(get(n3_43874, NM(2096), SITE(50817))))), Value(Jmax(45.0, num(get(n3_43874, NM(2098), SITE(50818))))), Value(Jmin(num(get(n3_43874, NM(6), SITE(50819))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t81352[] = {s2_43868, Value(0.0), Value(600.0)}; call(between6_43757->v, undefined, t81352, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(808), {TX(2987), Value(true), Value(true), Value(0.3)}), made(SHAPE(808), {TX(1114), Value(true), Value(true), Value(0.5)}), made(SHAPE(805), {({ const Value t81353[] = {s2_43868, listed({TX(2994), TX(2995), TX(2996)})}; call(pick7_43758->v, undefined, t81353, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2997)})}; invoke(t81350, NM(470), SITE(50820), t81351, uint32_t(2)); }); });
(void)({ const double t81354 = 290000.0; set(n3_43874, NM(1269), Value(t81354), SITE(50821)); t81354; });
(void)({ Value t81356 = get(n3_43874, NM(1422), SITE(50824)); ({ const double t81355 = Jmax(35.0, num(get(get(n3_43874, NM(1422), SITE(50822)), NM(12), SITE(50823)))); set(t81356, NM(12), Value(t81355), SITE(50825)); t81355; }); });
{ double g_43875 = 0.0;
for (; ((g_43875 < 12.0) && ({ Value t81359 = ({ const Value t81358[] = {n3_43874}; call(worth3_43780->v, undefined, t81358, uint32_t(1)); }); less(t81359, Value((0.85 * num(was_43873))), 1); })); (g_43875 = (g_43875 + 1.0))) {
{
(void)({ const double t81360 = Jmax(32.0, (num(get(n3_43874, NM(6), SITE(50826))) - 4.0)); set(n3_43874, NM(6), Value(t81360), SITE(50827)); t81360; });
(void)({ const Value t81361 = n3_43874; const Value t81363 = get(t81361, NM(2108), SITE(50828)); const Value t81364 = add(t81363, Value(20000.0)); set(t81361, NM(2108), t81364, SITE(50829)); t81364; });
}
} }
(void)({ const Value t81367 = ({ const Value t81365 = get(s2_43868, NM(1503), SITE(50830)); ({ const Value t81366[] = {Value(function(w5381, "", 1, {id_43870}, 2))}; invoke(t81365, NM(53), SITE(50831), t81366, uint32_t(1)); }); }); set(s2_43868, NM(1503), t81367, SITE(50832)); t81367; });
(void)({ const Value t81370 = ({ const Value t81368 = get(s2_43868, NM(2110), SITE(50833)); ({ const Value t81369[] = {Value(function(w5382, "", 1, {id_43870}, 2))}; invoke(t81368, NM(53), SITE(50834), t81369, uint32_t(1)); }); }); set(s2_43868, NM(2110), t81370, SITE(50835)); t81370; });
(void)({ const Value t81371 = get(s2_43868, NM(1503), SITE(50836)); ({ const Value t81372[] = {n3_43874}; invoke(t81371, NM(2), SITE(50837), t81372, uint32_t(1)); }); });
(void)f5415(s2_43868, TX(2998), made(SHAPE(809), {element(get(D10_43871, NM(1105), SITE(50838)), 0.0), element(get(D10_43871, NM(1105), SITE(50839)), 1.0)}));
(void)({ const Value t81375 = ({ const Value t81374 = get(s2_43868, NM(2102), SITE(50842)); Value t81373 = get(t81374, NM(2111), SITE(50840)); if (!truthy(t81373)) { t81373 = Value(array()); set(t81374, NM(2111), t81373, SITE(50841)); } t81373; }); ({ const Value t81376[] = {made(SHAPE(810), {k_43869, Value(0.0), add(({ const Value t81377[] = {s2_43868}; call(stamp3_43753->v, undefined, t81377, uint32_t(1)); }), Value(3.0))})}; invoke(t81375, NM(2), SITE(50843), t81376, uint32_t(1)); }); });
(void)({ const Value t81378[] = {s2_43868, get(D10_43871, NM(2112), SITE(50844))}; call(note2_43746->v, undefined, t81378, uint32_t(2)); });
(void)({ const Value t81379[] = {s2_43868, glue({TX(2999), ({ const Value t81380[] = {get(D10_43871, NM(6), SITE(50845))}; call(carName2_43763->v, undefined, t81380, uint32_t(1)); }), TX(3000), ({ const Value t81381[] = {element(get(D10_43871, NM(1105), SITE(50846)), 0.0)}; call(low9_43772->v, undefined, t81381, uint32_t(1)); }), TX(3001), element(get(D10_43871, NM(1105), SITE(50847)), 1.0)})}; call(note2_43746->v, undefined, t81379, uint32_t(2)); });
(void)f5379(s2_43868, k_43869);
return undefined;
}
// function 165095
Value w5408(const Call& c) { (void)c;   const Value b_43957 = c.fn->held_()[0];  Value x2_43964 = c[0]; 
return Value(!truthy(({ const Value t81690 = get(b_43957, NM(1033), SITE(51191)); ({ const Value t81691[] = {get(x2_43964, NM(50), SITE(51192))}; invoke(t81690, NM(306), SITE(51193), t81691, uint32_t(1)); }); })));
}
// function 166328
Value w5540(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_44311 = c.fn->held_()[0]; const Value q2_44356 = c.fn->held_()[1];  Value v_44360 = c[0]; 
return ({ const Value t82508[] = {Value((num(v_44360) * num(({ Value t82510 = G.LONGER2_5434; element(t82510, get(({ const Value t82509[] = {get(q2_44356, NM(50), SITE(51990))}; call(G.courseIn_5444, undefined, t82509, uint32_t(1)); }), NM(198), SITE(51991))); }))))}; call(round53_44311, undefined, t82508, uint32_t(1)); });
}
// function 166338
Value w5545(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_44371 = c.fn->held_()[0]; const Value when2_44369 = c.fn->held_()[1]; const Value q2_44372 = c.fn->held_()[2];  Value k2_44374 = c[0]; 
return ({ const bool t82556 = (!truthy(element(get(W9_44371, NM(2196), SITE(52024)), k2_44374)) && equal(get(element(G.BEATS_5431, k2_44374), NM(1079), SITE(52025)), when2_44369)); !t82556 ? Value(t82556) : ({ const Value t82554 = element(G.BEATS_5431, k2_44374); ({ const Value t82555[] = {q2_44372}; invoke(t82554, NM(1292), SITE(52026), t82555, uint32_t(1)); }); }); });
}
// function 167127
Value w5623(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44645 = c.fn->held_()[0];  Value i2_44661 = c[0]; 
return Value(({ Value t83441 = get(element(G.CARS6_5463, i2_44661), NM(2122), SITE(52794)); less(t83441, Value(Jmin(3.0, num(add(({ const Value t83440[] = {s2_44645}; call(G.tier_5622, undefined, t83440, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// M7 171163
Value f5912(Value q2_45682, double left_45671) { 
return add(Value(left_45671), q2_45682);
}
// function 172010
Value w5994(const Call& c) { (void)c;   const Value r_45979 = c.fn->held_()[0];  Value p3_45983 = c[0]; 
return ({ const Value t87677 = p3_45983; ({ const Value t87678[] = {Value((-0.005)), Value((num(r_45979) - 0.003)), Value(0.01), Value(0.011), TX(4318), Value(0.0)}; invoke(t87677, NM(158), SITE(56435), t87678, uint32_t(6)); }); });
}
// function 172026
Value w5996(const Call& c) { (void)c;   const Value p2_45984 = c.fn->held_()[0];  const Value t87683 = listOf(c[0]); Value n3_45985 = element(t87683, 0.0); Value z_45986 = element(t87683, 1.0); Value i_45987 = c[1]; 
double a2_45988 = (0.1 + (num(i_45987) * 0.2));
(void)({ const Value t87684 = p2_45984; ({ const Value t87685[] = {Value(a2_45988), Value(0.4), Value(function(w5997, "", 1, {}, 2)), Value(0.0), Value((num(z_45986) * 0.8))}; invoke(t87684, NM(419), SITE(56438), t87685, uint32_t(5)); }); });
(void)({ const Value t87686 = p2_45984; ({ const Value t87687[] = {Value((a2_45988 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4272), TX(4273), Value(0.005)}; invoke(t87686, NM(158), SITE(56439), t87687, uint32_t(7)); }); });
(void)({ const Value t87688 = p2_45984; ({ const Value t87689[] = {n3_45985, Value(a2_45988), Value(0.03), Value(0.034), TX(4274)}; invoke(t87688, NM(153), SITE(56440), t87689, uint32_t(5)); }); });
return undefined;
}
// plan8 173247
Value f6088(Value i_46300, Value wide4_46301, Value G21_46302, Value q2_46303) { Globals& G = *now_; if (missing(wide4_46301)) wide4_46301 = Value(0.0); if (missing(q2_46303)) q2_46303 = Value(object()); 
if (truthy(({ const Value t88635 = G21_46302; !truthy(t88635) ? t88635 : Value(!truthy(({ const Value t88634[] = {G21_46302}; call(G.fits2_5898, undefined, t88634, uint32_t(1)); }))); }))) {
return f6044(i_46300, wide4_46301, G21_46302, made(SHAPE(1004), {TX(3298)}));
}
Value H6_46304 = ({ const Value t88636 = get(q2_46303, NM(485), SITE(56909)); truthy(t88636) ? t88636 : G.NONE11_5900; }); Value A3_46305 = element(G.ART_1027, i_46300); double c2_46306 = (num(({ Value t88637 = get(A3_46305, NM(703), SITE(56910)); add(t88637, get(A3_46305, NM(752), SITE(56911))); })) / 2.0); double h4_46307 = ({ double t88638 = G.HALF8_5897; Jmax(t88638, (num(lengthOf(A3_46305, SITE(56912))) / 2.0)); }); double l_46308 = ((c2_46306 - h4_46307) - 0.22); double r_46309 = ((c2_46306 + h4_46307) + 0.2); Value W9_46310 = Value(array()); Value bench2_46312 = ({ const Value t88639[] = {H6_46304, TX(1959)}; call(G.has9_5902, undefined, t88639, uint32_t(2)); });
(void)f6089(TX(1959), (l_46308 - 1.62), 0.0, TX(1897), made(SHAPE(274), {(truthy(bench2_46312) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5889, NM(2403), SITE(56913)))}), W9_46310);
double top3_46313 = (truthy(bench2_46312) ? 0.88 : 0.8);
if (truthy(bench2_46312)) {
(void)f6089(TX(4055), (l_46308 - 0.5), 0.88, TX(1959), undefined, W9_46310);
}
(void)f6089(TX(4056), (l_46308 - 1.56), top3_46313, TX(1959), undefined, W9_46310);
(void)f6089(TX(4453), (l_46308 - 1.14), top3_46313, TX(1959), made(SHAPE(274), {listed({Value(0.3), Value(0.06)})}), W9_46310);
(void)f6089(TX(1438), (l_46308 - 0.74), top3_46313, TX(1959), made(SHAPE(274), {listed({Value(0.16), Value(0.09)})}), W9_46310);
(void)f6089(TX(4454), (l_46308 - 1.6), 1.24, TX(1435), made(SHAPE(274), {listed({Value(1.25), Value(0.78)})}), W9_46310);
(void)f6089(TX(4060), (c2_46306 - 2.0), 1.4, TX(1435), made(SHAPE(274), {listed({Value(0.92), Value(0.72)})}), W9_46310);
(void)f6089(TX(4061), (c2_46306 - 0.94), 1.42, TX(1435), made(SHAPE(274), {listed({Value(0.4), Value(0.59)})}), W9_46310);
(void)f6089(TX(182), (c2_46306 - 0.34), 1.9, TX(1435), made(SHAPE(274), {listed({Value(1.7), Value(0.03)})}), W9_46310);
(void)({ const Value t88642 = ({ const Value t88640 = get(H6_46304, NM(1473), SITE(56914)); ({ const Value t88641[] = {Value((-2.0))}; invoke(t88640, NM(232), SITE(56915), t88641, uint32_t(1)); }); }); ({ const Value t88643[] = {Value(function(w6090, "", 2, {Value(c2_46306), W9_46310}, 2))}; invoke(t88642, NM(21), SITE(56916), t88643, uint32_t(1)); }); });
{ double n3_46323 = 0.0;
for (; ({ double t88645 = n3_46323; (t88645 < Jmin(5.0, num(get(H6_46304, NM(2240), SITE(56917))))); }); (n3_46323 = (n3_46323 + 1.0))) {
(void)({ Value t88646 = add(TX(977), Value(n3_46323)); double t88647 = ((c2_46306 + 1.12) - (n3_46323 * 0.15)); f6089(t88646, t88647, 1.93, TX(182), made(SHAPE(274), {listed({Value(0.13), Value(0.24)})}), W9_46310); });
} }
(void)f6089(TX(4069), (c2_46306 - 0.34), 1.36, TX(1435), made(SHAPE(274), {listed({Value(1.7), Value(0.03)})}), W9_46310);
(void)f6089(TX(143), (c2_46306 - 0.3), 1.39, TX(4069), made(SHAPE(274), {listed({Value(0.62), Value(0.2)})}), W9_46310);
if (truthy(get(get(H6_46304, NM(38), SITE(56918)), NM(642), SITE(56919)))) {
(void)f6089(TX(2747), (c2_46306 + 0.42), 1.39, TX(4069), made(SHAPE(274), {listed({Value(0.3), Value(0.26)})}), W9_46310);
}
(void)f6089(TX(4219), (c2_46306 + 0.8), 1.39, TX(4069), made(SHAPE(274), {listed({Value(0.46), Value(0.15)})}), W9_46310);
(void)f6089(TX(4455), (c2_46306 + 1.52), 1.72, TX(1435), made(SHAPE(274), {listed({Value(0.42), Value(0.24)})}), W9_46310);
if (truthy(get(H6_46304, NM(1177), SITE(56920)))) {
(void)f6089(TX(2987), (c2_46306 + 1.56), 1.2, TX(1435), made(SHAPE(274), {listed({Value(0.3), Value(0.4)})}), W9_46310);
}
(void)f6089(TX(4456), (r_46309 + 0.04), 0.0, TX(1897), undefined, W9_46310);
(void)f6089(TX(4457), (r_46309 + 0.1), 0.85, TX(4456), made(SHAPE(274), {listed({Value(0.2), Value(0.26)})}), W9_46310);
(void)f6089(TX(4458), (r_46309 + 0.14), 1.42, TX(1435), undefined, W9_46310);
(void)f6089(TX(253), (r_46309 + 0.76), 0.0, TX(1897), undefined, W9_46310);
(void)f6089(TX(4459), (r_46309 + 0.92), 2.24, TX(1435), made(SHAPE(274), {listed({Value(0.14), Value(0.06)})}), W9_46310);
if (truthy(get(get(H6_46304, NM(38), SITE(56921)), NM(2404), SITE(56922)))) {
(void)f6089(TX(3322), (r_46309 + 0.8), 1.44, TX(1435), made(SHAPE(274), {listed({Value(0.42), Value(0.32)})}), W9_46310);
}
if (truthy(lengthOf(get(H6_46304, NM(2143), SITE(56923)), SITE(56924)))) {
(void)f6089(TX(40), (r_46309 + 1.38), 0.0, TX(1897), made(SHAPE(962), {TX(4460)}), W9_46310);
} else {
if (truthy(({ const Value t88648[] = {H6_46304, TX(4174)}; call(G.has9_5902, undefined, t88648, uint32_t(2)); }))) {
(void)f6089(TX(4174), (r_46309 + 1.42), 0.0, TX(1897), undefined, W9_46310);
} else {
(void)f6089(TX(247), (r_46309 + 1.42), 0.0, TX(1897), made(SHAPE(274), {listed({Value(0.5), Value(0.9)})}), W9_46310);
}
}
(void)f6089(TX(1272), (r_46309 + 1.46), 1.06, TX(1435), made(SHAPE(274), {listed({Value(0.56), Value(1.1)})}), W9_46310);
if (less(wide4_46301, Value(0.9), 1)) {
(void)f6089(TX(1482), (l_46308 - 2.12), 0.0, TX(1897), undefined, W9_46310);
}
if (truthy(({ const Value t88651 = ({ const bool t88650 = less(wide4_46301, Value(0.75), 1); !t88650 ? Value(t88650) : ({ const Value t88649[] = {H6_46304, TX(4174)}; call(G.has9_5902, undefined, t88649, uint32_t(2)); }); }); !truthy(t88651) ? t88651 : lengthOf(get(H6_46304, NM(2143), SITE(56925)), SITE(56926)); }))) {
(void)f6089(TX(4174), (r_46309 + 2.3), 0.0, TX(1897), undefined, W9_46310);
}
if (truthy(({ const Value t88652[] = {H6_46304, TX(4461)}; call(G.has9_5902, undefined, t88652, uint32_t(2)); }))) {
(void)f6089(TX(4054), (l_46308 - 1.42), 0.155, TX(1959), undefined, W9_46310);
}
return made(SHAPE(1005), {W9_46310, ({ const Value t88653 = global(NM(51), SITE(56927)); ({ const Value t88654[] = {({ const Value t88655 = W9_46310; ({ const Value t88656[] = {Value(function(w6091, "", 1, {}, 2))}; invoke(t88655, NM(16), SITE(56928), t88656, uint32_t(1)); }); })}; invoke(t88653, NM(1344), SITE(56929), t88654, uint32_t(1)); }); }), Value(l_46308), Value(r_46309), Value(c2_46306), Value((l_46308 - 0.62)), Value((l_46308 - 0.06)), H6_46304, Value(top3_46313), Value((c2_46306 + 0.15)), Value((r_46309 + 0.34)), Value(1.0)});
}
Value w6088(const Call& c) { (void)c;  return Value(f6088(c[0], c[1], c[2], c[3])); }
// function 173722
Value w6134(const Call& c) { (void)c;     Value p3_46425 = c[0]; 
(void)({ const Value t89081 = p3_46425; ({ const Value t89082[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4533), Value(0.0)}; invoke(t89081, NM(158), SITE(57163), t89082, uint32_t(6)); }); });
(void)({ const Value t89083 = p3_46425; ({ const Value t89084[] = {TX(4553), Value(0.095), Value(0.19), Value(0.03), TX(4515)}; invoke(t89083, NM(153), SITE(57164), t89084, uint32_t(5)); }); });
(void)({ const Value t89085 = p3_46425; ({ const Value t89086[] = {TX(4554), Value(0.095), Value(0.13), Value(0.03), TX(4515)}; invoke(t89085, NM(153), SITE(57165), t89086, uint32_t(5)); }); });
(void)({ const Value t89087 = p3_46425; ({ const Value t89088[] = {TX(4555), Value(0.095), Value(0.09), Value(0.03), TX(4515)}; invoke(t89087, NM(153), SITE(57166), t89088, uint32_t(5)); }); });
(void)({ const Value t89089 = p3_46425; ({ const Value t89090[] = {TX(4556), Value(0.095), Value(0.05), Value(0.03), TX(4515)}; invoke(t89089, NM(153), SITE(57167), t89090, uint32_t(5)); }); });
return undefined;
}
// function 174821
Value w6202(const Call& c) { (void)c;   const Value X_46602 = c.fn->held_()[0];  Value p_46609 = c[0]; 
return ({ const Value t89654 = p_46609; ({ const Value t89655[] = {X_46602, Value(0.19), Value(function(w6203, "", 1, {}, 2))}; invoke(t89654, NM(419), SITE(57440), t89655, uint32_t(3)); }); });
}
// pushed 174852
Value f6208(Value c2_46615, Value d_46616) { Globals& G = *now_; 
const Value t89664 = c2_46615; needObject(t89664); Value P15_46617 = get(t89664, NM(832), SITE(57448)); Value G21_46618 = get(t89664, NM(468), SITE(57449)); double t1_46619 = 6.2; double run9_46620 = (({ Value t89665 = add(get(P15_46617, NM(160), SITE(57450)), Value(2.0)); (num(t89665) - (num(get(P15_46617, NM(12), SITE(57451))) - 0.4)); }) + 1.2); Value w_46622 = ({ const Value t89666[] = {G21_46618}; call(G.screen4_5956, undefined, t89666, uint32_t(1)); }); Value r_46623 = ({ const Value t89667[] = {TX(3014), Value((num(get(G21_46618, NM(703), SITE(57452))) - 0.28)), made(SHAPE(324), {Value(0.0)})}; construct(G.Way2_5779, t89667, uint32_t(3)); }); Value z_46624 = ({ const Value t89668[] = {TX(3033), Value((num(get(G21_46618, NM(703), SITE(57453))) - 0.62)), Value(object())}; construct(G.Way2_5779, t89668, uint32_t(3)); });
for (Walk t89669(listed({listed({r_46623, Value(0.0)}), listed({z_46624, Value(0.02)})})); t89669.next();) { const Value t89670 = listOf(t89669.now()); Value m3_46629 = element(t89670, 0.0); Value a2_46630 = element(t89670, 1.0);
(void)({ const Value t89671 = add(Value((t1_46619 + 0.3)), a2_46630); set(m3_46629, NM(153), t89671, SITE(57454)); t89671; });
}
(void)({ const Value t89672 = listed({listed({Value(0.0), Value((num(get(G21_46618, NM(703), SITE(57455))) - 0.28)), TX(1504)})}); set(r_46623, NM(164), t89672, SITE(57456)); t89672; });
(void)({ const Value t89673 = listed({listed({Value(0.0), Value((num(get(G21_46618, NM(703), SITE(57457))) - 0.62)), TX(1504)})}); set(z_46624, NM(164), t89673, SITE(57458)); t89673; });
(void)({ const Value t89676 = ({ const Value t89674 = r_46623; ({ const Value t89675[] = {add(element(w_46622, 0.0), Value(0.5)), Value(1.1)}; invoke(t89674, NM(1089), SITE(57459), t89675, uint32_t(2)); }); }); ({ const Value t89677[] = {Value((-1.0))}; invoke(t89676, NM(838), SITE(57460), t89677, uint32_t(1)); }); });
Value t2_46625 = get(r_46623, NM(153), SITE(57461));
(void)({ const Value t89682 = ({ const Value t89680 = ({ const Value t89678 = r_46623; ({ const Value t89679[] = {TX(4356), Value(1.4)}; invoke(t89678, NM(1093), SITE(57462), t89679, uint32_t(2)); }); }); ({ const Value t89681[] = {Value((num(get(P15_46617, NM(12), SITE(57463))) - 0.6)), Value(1.5)}; invoke(t89680, NM(1089), SITE(57464), t89681, uint32_t(2)); }); }); ({ const Value t89683[] = {Value(1.0)}; invoke(t89682, NM(76), SITE(57465), t89683, uint32_t(1)); }); });
(void)({ const Value t89688 = ({ const Value t89686 = ({ const Value t89684 = z_46624; ({ const Value t89685[] = {TX(1033), Value(2.4)}; invoke(t89684, NM(1093), SITE(57466), t89685, uint32_t(2)); }); }); ({ const Value t89687[] = {Value((num(get(P15_46617, NM(204), SITE(57467))) - 0.78)), Value(0.7)}; invoke(t89686, NM(1089), SITE(57468), t89687, uint32_t(2)); }); }); ({ const Value t89689[] = {Value((-1.0))}; invoke(t89688, NM(838), SITE(57469), t89689, uint32_t(1)); }); });
Value bang_46626 = get(z_46624, NM(153), SITE(57470));
(void)({ const Value t89694 = ({ const Value t89692 = ({ const Value t89690 = z_46624; ({ const Value t89691[] = {TX(1308), Value(0.7)}; invoke(t89690, NM(1093), SITE(57471), t89691, uint32_t(2)); }); }); ({ const Value t89693[] = {Value((num(get(P15_46617, NM(12), SITE(57472))) - 0.8)), Value(1.7)}; invoke(t89692, NM(1089), SITE(57473), t89693, uint32_t(2)); }); }); ({ const Value t89695[] = {Value(1.0)}; invoke(t89694, NM(76), SITE(57474), t89695, uint32_t(1)); }); });
Value len3_46627 = add(({ const Value t89696[] = {r_46623, z_46624}; call(G.longest_5780, undefined, t89696, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1013), {len3_46627, listed({TX(4644), TX(4645)}), Value(function(w6210, "view", 1, {Value(t1_46619), P15_46617}, 2)), listed({listed({Value(1.4), TX(3033), TX(4644)}), listed({Value(4.6), TX(3014), TX(4646)}), listed({add(t2_46625, Value(1.5)), TX(3033), TX(4645)})}), listed({listed({Value(0.0), TX(4647), Value((-4.0)), Value(0.4), Value(t1_46619)}), listed({add(t2_46625, Value(0.7)), TX(1043), Value((-2.0))}), listed({bang_46626, TX(4648), Value(0.0), Value(0.1)}), listed({add(bang_46626, Value(0.9)), TX(4649), Value(4.0), Value(0.9)})}), Value(function(w6211, "at", 1, {Value(t1_46619), z_46624, r_46623, G21_46618, t2_46625, w_46622, d_46616, P15_46617, Value(run9_46620)}, 0))});
}
// function 175008
Value w6240(const Call& c) { Globals& G = *now_; (void)c;   const bool v_46718 = truthy(c.fn->held_()[0]); const Value t_46727 = c.fn->held_()[1]; const Value G21_46717 = c.fn->held_()[2];  Value p_46735 = c[0]; 
if ((v_46718 && less(t_46727, Value(5.4), 1))) {
{
(void)({ const Value t89858[] = {p_46735, Value((num(get(G21_46717, NM(2093), SITE(57605))) - 0.52)), ({ const Value t89859[] = {t_46727, Value(5.4), Value(8.5)}; call(G.S19_5938, undefined, t89859, uint32_t(3)); }), t_46727}; call(G.glitter_5969, undefined, t89858, uint32_t(4)); });
double f3_46736 = Jmod((num(t_46727) * 1.1), 1.0);
(void)({ const Value t89860 = p_46735; ({ const Value t89861[] = {Value((num(get(G21_46717, NM(2093), SITE(57606))) - 0.51)), ({ const Value t89862[] = {Value(0.21), Value(0.015), Value((f3_46736 * f3_46736))}; call(G.mix25_5933, undefined, t89862, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4670), Value(0.0)}; invoke(t89860, NM(247), SITE(57607), t89861, uint32_t(6)); }); });
}
}
return undefined;
}
// view 175078
Value w6263(const Call& c) { (void)c;   const double mid5_46808 = num(c.fn->held_()[0]); const Value G21_46802 = c.fn->held_()[1];  Value t_46809 = c[0]; 
return ((less(t_46809, Value(4.2), 0) || less(t_46809, Value(8.4), 1)) ? listed({Value(mid5_46808), Value(1.2), Value(1.0)}) : listed({Value((num(get(G21_46802, NM(703), SITE(57668))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 175159
Value w6295(const Call& c) { (void)c;   const bool second4_46898 = truthy(c.fn->held_()[0]); const Value lx2_46902 = c.fn->held_()[1]; const Value t_46896 = c.fn->held_()[2]; const Value up6_46900 = c.fn->held_()[3]; const bool off3_46901 = truthy(c.fn->held_()[4]); const Value P15_46887 = c.fn->held_()[5];  Value p_46907 = c[0]; 
if (second4_46898) {
{
(void)({ const Value t90116 = p_46907; ({ const Value t90117[] = {lx2_46902, Value(0.0), Value(function(w6296, "", 1, {t_46896, up6_46900, Value(off3_46901)}, 2))}; invoke(t90116, NM(419), SITE(57800), t90117, uint32_t(3)); }); });
(void)({ const Value t90118 = p_46907; ({ const Value t90119[] = {Value((num(get(P15_46887, NM(160), SITE(57801))) - 1.55)), Value(0.0), Value(function(w6299, "", 1, {}, 2))}; invoke(t90118, NM(419), SITE(57802), t90119, uint32_t(3)); }); });
(void)({ const Value t90120 = p_46907; ({ const Value t90121[] = {Value((num(get(P15_46887, NM(160), SITE(57803))) - 2.35)), Value(0.0), Value(function(w6300, "", 1, {}, 2))}; invoke(t90120, NM(419), SITE(57804), t90121, uint32_t(3)); }); });
}
}
return undefined;
}
// function 175539
Value w6370(const Call& c) { Globals& G = *now_; (void)c;   const double from3_47205 = num(c.fn->held_()[0]);  Value n4_47210 = c[0]; 
return listed({Value(((from3_47205 + 0.02) + (num(n4_47210) * G.NUT2_5999))), (less(n4_47210, Value(4.0), 0) ? TX(4769) : TX(4768))});
}
// pipe4 175731
Value f6423(Value c2_47391) { Globals& G = *now_; 
const Value t91015 = c2_47391; needObject(t91015); Value G21_47392 = get(t91015, NM(468), SITE(58346)); bool lift6_47393 = equal(get(c2_47391, NM(731), SITE(58347)), TX(3123)); double up6_47394 = (lift6_47393 ? 1.55 : 0.0); double F7_47395 = (lift6_47393 ? 0.0 : (-G.DEEP5_5744)); double X_47396 = (lift6_47393 ? (({ Value t91016 = get(get(G21_47392, NM(694), SITE(58348)), NM(7), SITE(58349)); (num(t91016) - num(get(get(G21_47392, NM(694), SITE(58350)), NM(158), SITE(58351)))); }) - 0.02) : (num(get(G21_47392, NM(160), SITE(58352))) - 1.25)); double y02_47397 = (num(add(Value(up6_47394), get(G21_47392, NM(749), SITE(58353)))) - 0.08); double mx_47398 = (X_47396 + 0.75); Value HITS_47399 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(973), {TX(4205), listed({Value((X_47396 + 0.3)), Value((lift6_47393 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_47391, NM(731), SITE(58354)), TX(4205)})}), ({ Arr* t91017 = array(3); spread(t91017, ({ const Value t91018[] = {HITS_47399, TX(4210)}; call(G.cue_5778, undefined, t91018, uint32_t(2)); })); t91017->push(listed({Value(1.28), TX(4211)})); spread(t91017, ({ const Value t91019[] = {({ const Value t91020[] = {Value(2.82), Value(4.6)}; call(G.backs2_5774, undefined, t91020, uint32_t(2)); }), TX(4206)}; call(G.cue_5778, undefined, t91019, uint32_t(2)); })); Value{t91017}; }), Value(function(w6424, "at", 1, {c2_47391, Value(mx_47398), Value(F7_47395), Value(y02_47397), Value(X_47396), HITS_47399, Value(up6_47394), Value(lift6_47393)}, 0))});
}
Value w6423(const Call& c) { (void)c;  return Value(f6423(c[0])); }
// seeded2 176695
Value f6482(double s2_47654_p) { Box* s2_47654 = box(Value(s2_47654_p)); 
return Value(function(w6483, "", 0, {Value(reinterpret_cast<uint64_t>(s2_47654), 0)}, 2));
}
// at 178344
Value w6502(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_47747 = c.fn->held_()[0]; const Value y_47740 = c.fn->held_()[1]; const Value back6_47743 = c.fn->held_()[2]; const Value a2_47737 = c.fn->held_()[3]; const Value q2_47736 = c.fn->held_()[4]; const Value kick_47742 = c.fn->held_()[5]; const Value c2_47732 = c.fn->held_()[6]; const Value G21_47735 = c.fn->held_()[7]; const Value d_47733 = c.fn->held_()[8]; const Value A3_47744 = c.fn->held_()[9]; const Value B13_47745 = c.fn->held_()[10]; const Value f3_47738 = c.fn->held_()[11];  Value t_47751 = c[0]; 
Value m3_47752 = (less(t_47751, D10_47747, 0) ? ({ const Value t91649 = y_47740; ({ const Value t91650[] = {Value(Jmin(num(t_47751), num(back6_47743)))}; invoke(t91649, NM(54), SITE(58772), t91650, uint32_t(1)); }); }) : made(SHAPE(1047), {TX(3117), a2_47737, Value(1.0), (less(t_47751, add(D10_47747, Value(1.7)), 0) ? TX(1300) : TX(1346)), Value((num(t_47751) - num(D10_47747)))})); Value s2_47753 = ({ Obj* t91651 = object(7); t91651->put(NM(731), get(q2_47736, NM(731), SITE(58773))); t91651->put(NM(7), add(a2_47737, Value(1.0))); t91651->put(NM(145), Value((-1.0))); t91651->put(NM(144), (truthy(({ const Value t91652[] = {t_47751, add(kick_47742, Value(0.2)), add(kick_47742, Value(2.6))}; call(G.on10_6083, undefined, t91652, uint32_t(3)); })) ? get(q2_47736, NM(2454), SITE(58774)) : get(q2_47736, NM(496), SITE(58775)))); t91651->put(NM(153), t_47751); copyInto(t91651, (truthy(get(q2_47736, NM(539), SITE(58778))) ? made(SHAPE(172), {get(q2_47736, NM(539), SITE(58776)), get(q2_47736, NM(171), SITE(58777))}) : Value(0.0))); copyInto(t91651, (truthy(get(q2_47736, NM(632), SITE(58779))) ? made(SHAPE(335), {Value(1.0)}) : Value(0.0))); Value{t91651}; }); Value o_47754 = ({ const Value t91653[] = {q2_47736, c2_47732, t_47751, kick_47742}; call(G.props_6091, undefined, t91653, uint32_t(4)); }); Value z_47755 = ({ const Value t91654[] = {G21_47735, get(d_47733, NM(265), SITE(58780)), t_47751}; call(G.see2_6096, undefined, t91654, uint32_t(3)); });
if (truthy(({ const Value t91656 = ({ const Value t91655[] = {t_47751, A3_47744, D10_47747}; call(G.on10_6083, undefined, t91655, uint32_t(3)); }); !truthy(t91656) ? t91656 : m3_47752; }))) {
(void)({ const double t91657 = 1.0; set(m3_47752, NM(1097), Value(t91657), SITE(58781)); t91657; });
}
return made(SHAPE(1129), {made(SHAPE(1130), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_47751) - num(kick_47742))) * 0.06))))}), ({ Arr* t91658 = array(3); spread(t91658, get(o_47754, NM(2376), SITE(58782))); t91658->push(s2_47753); spread(t91658, (truthy(({ const Value t91659 = m3_47752; !truthy(t91659) ? t91659 : Value(!truthy(get(m3_47752, NM(1097), SITE(58783)))); })) ? listed({m3_47752}) : Value(array()))); Value{t91658}; }), get(o_47754, NM(694), SITE(58784)), get(z_47755, NM(488), SITE(58785)), ({ Arr* t91660 = array(3); spread(t91660, get(z_47755, NM(520), SITE(58786))); spread(t91660, (truthy(({ const Value t91661[] = {t_47751, A3_47744, B13_47745}; call(G.on10_6083, undefined, t91661, uint32_t(3)); })) ? listed({Value(function(w6503, "", 1, {f3_47738, d_47733}, 2))}) : Value(array()))); spread(t91660, get(o_47754, NM(387), SITE(58787))); Value{t91660}; })});
}
// tank 30
Value w6758(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_229;
}
// nook 696
Value w6828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48862 = c[0]; Value y_48863 = c[1]; 
Value o_48864 = ({ const Value t95491 = G.nk_71; ({ const Value t95492[] = {get(c2_48862, NM(50), SITE(62658))}; invoke(t95491, NM(197), SITE(62659), t95492, uint32_t(1)); }); }); Value key7_48865 = glue({y_48863, TX(1), get(c2_48862, NM(29), SITE(62660)), TX(1), get(c2_48862, NM(42), SITE(62661)), TX(1), global(NM(9), SITE(62662)), TX(1), global(NM(10), SITE(62663)), TX(1), get(G.HUD_70, NM(249), SITE(62664)), TX(1), get(get(global(NM(5), SITE(62665)), NM(6), SITE(62666)), NM(2522), SITE(62667))});
if ((equal(({ Value t95494; t95494 = ({ const Value t95495 = o_48864; if (t95495.none()) goto L95493; get(t95495, NM(214), SITE(62668)); }); L95493: t95494; }), key7_48865) && (({ const Value t95496 = o_48864; const Value t95498 = get(t95496, NM(12), SITE(62669)); const double t95499 = (num(t95498) - 1.0); set(t95496, NM(12), Value(t95499), SITE(62670)); t95499; }) > 0.0))) {
return get(o_48864, NM(188), SITE(62671));
}
Value R5_48866 = ({ const Value t95500 = c2_48862; invoke(t95500, NM(11), SITE(62672), nullptr, uint32_t(0)); }); double e_48867 = (({ Value t95501 = global(NM(10), SITE(62673)); (num(t95501) - num(get(R5_48866, NM(13), SITE(62674)))); }) - num(y_48863)); bool round14_48868 = (less(({ const Value t95502[] = {get(({ const Value t95503[] = {get(global(NM(5), SITE(62677)), NM(6), SITE(62678))}; call(global(NM(2598), SITE(62676)), undefined, t95503, uint32_t(1)); }), NM(2648), SITE(62679))}; call(global(NM(259), SITE(62675)), undefined, t95502, uint32_t(1)); }), Value(0.0), 1) && (e_48867 < 62.0)); double bite_48869 = (round14_48868 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_48867)), 2.0)))) + 3.0) : 0.0);
Value v_48870 = listed({Value(Jmax(0.0, (bite_48869 - num(get(R5_48866, NM(12), SITE(62680)))))), Value(Jmax(0.0, (bite_48869 - ({ Value t95504 = global(NM(9), SITE(62681)); (num(t95504) - num(get(R5_48866, NM(327), SITE(62682)))); }))))});
(void)({ const Value t95505 = G.nk_71; ({ const Value t95506[] = {get(c2_48862, NM(50), SITE(62683)), made(SHAPE(1224), {key7_48865, v_48870, Value(90.0)})}; invoke(t95505, NM(200), SITE(62684), t95506, uint32_t(2)); }); });
return v_48870;
}
// few 974
Value w6891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49063 = c[0]; 
const Value t95931 = get(self, NM(78), SITE(63009)); needObject(t95931); Value w_49064 = get(t95931, NM(4), SITE(63010)); Value h4_49065 = get(t95931, NM(203), SITE(63011)); Value car3_49066 = get(self, NM(1099), SITE(63012)); Value G21_49067 = ({ const Value t95932[] = {w_49064, h4_49065, get(G.HUD_70, NM(670), SITE(63013))}; call(G.group_92, undefined, t95932, uint32_t(3)); }); Value race_49068 = get(G.EYE_109, NM(440), SITE(63014)); Value S37_49069 = get(G.HUD_70, NM(1135), SITE(63015)); bool less2_49070 = equal(get(G.HUD_70, NM(249), SITE(63016)), Value(1.0)); Value grey2_49071 = (!truthy(get(G21_49067, NM(614), SITE(63018))) ? call(G.pastel_110, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_70, NM(216), SITE(63017))) ? G.NAME_94 : TX(2889))); double v_49072 = std::fabs(Jround(num(({ const Value t95933 = get(self, NM(949), SITE(63019)); ({ const Value t95934[] = {TX(1716), Value(({ Value t95936 = ({ const Value t95935 = get(t_49063, NM(1959), SITE(63020)); truthy(t95935) ? t95935 : Value(0.0); }); (num(t95936) * num(get(G.U_21, NM(164), SITE(63021)))); })), Value(300.0), Value(0.0)}; invoke(t95933, NM(54), SITE(63022), t95934, uint32_t(4)); }); })))); Value low__49073 = (truthy(get(S37_49069, NM(488), SITE(63025))) ? get(G.C_30, NM(32), SITE(63023)) : get(G.C_30, NM(39), SITE(63024))); Value dry6_49074 = ({ const Value t95938 = race_49068; !truthy(t95938) ? t95938 : ({ const Value t95937[] = {t_49063, car3_49066}; call(G.thirsty_88, undefined, t95937, uint32_t(2)); }); });
Value Q6_49075 = ({ const bool t95939 = !truthy(race_49068); !t95939 ? Value(t95939) : get(G.HUD_70, NM(2495), SITE(63026)); }); Value run9_49077 = (truthy(race_49068) ? ({ const Value t95940[] = {car3_49066, t_49063, get(self, NM(949), SITE(63027))}; call(G.raced_90, undefined, t95940, uint32_t(3)); }) : Value(array())); Value first4_49078 = (truthy(race_49068) ? run9_49077 : (truthy(Q6_49075) ? ({ const Value t95941 = listed({TX(2866), TX(13)}); ({ const Value t95942[] = {Value(function(w6894, "", 1, {Q6_49075}, 2))}; invoke(t95941, NM(16), SITE(63028), t95942, uint32_t(1)); }); }) : listed({listed({TX(5157), ({ const Value t95943[] = {({ const Value t95944 = get(self, NM(949), SITE(63029)); ({ const Value t95945[] = {TX(41), ({ const Value t95946 = get(t_49063, NM(2552), SITE(63030)); truthy(t95946) ? t95946 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t95944, NM(54), SITE(63031), t95945, uint32_t(4)); }); })}; call(G.litres_86, undefined, t95943, uint32_t(1)); }), ({ const Value t95947 = G.U_21; ({ const Value t95948[] = {TX(5261)}; invoke(t95947, NM(65), SITE(63032), t95948, uint32_t(1)); }); }), (truthy(get(S37_49069, NM(1231), SITE(63033))) ? TX(12) : low__49073), TX(2870)}), listed({TX(5384), ({ const Value t95949 = get(S37_49069, NM(2570), SITE(63034)); !t95949.none() ? t95949 : TX(2886); }), get(S37_49069, NM(59), SITE(63035)), low__49073, (truthy(get(S37_49069, NM(96), SITE(63036))) ? TX(5385) : TX(2881))})}))); Value own9_49079 = (truthy(({ const bool t95954 = !truthy(get(G21_49067, NM(614), SITE(63043))); t95954 ? Value(t95954) : race_49068; })) ? Value(array()) : (less2_49070 ? ({ const Value t95950[] = {car3_49066, t_49063, get(self, NM(949), SITE(63037))}; call(G.ownOf_93, undefined, t95950, uint32_t(3)); }) : ({ const Value t95952 = listed({get(S37_49069, NM(535), SITE(63038)), listed({TX(5386), ({ const Value t95951 = get(S37_49069, NM(154), SITE(63039)); truthy(t95951) ? t95951 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(63040)), TX(5387)})}); ({ const Value t95953[] = {global(NM(540), SITE(63041))}; invoke(t95952, NM(53), SITE(63042), t95953, uint32_t(1)); }); }))); Value R5_49080 = get(G.HUD_70, NM(362), SITE(63044)); Value gear_49081 = (equal(get(t_49063, NM(38), SITE(63048)), Value((-1.0))) ? (truthy(get(car3_49066, NM(719), SITE(63045))) ? TX(394) : TX(17)) : (!truthy(get(t_49063, NM(38), SITE(63047))) ? TX(18) : Value(toStr(get(t_49063, NM(38), SITE(63046))))));
Value worn__49082 = ({ const Value t95955 = listed({listed({TX(5388), get(t_49063, NM(1968), SITE(63049))}), listed({TX(5389), get(t_49063, NM(1975), SITE(63050))})}); ({ const Value t95956[] = {Value(function(w6895, "", 1, {}, 2))}; invoke(t95955, NM(53), SITE(63051), t95956, uint32_t(1)); }); }); double full_49083 = Jround((num(({ const Value t95957[] = {({ const Value t95958 = get(S37_49069, NM(563), SITE(63052)); truthy(t95958) ? t95958 : Value(0.0); })}; call(G.clamp_34, undefined, t95957, uint32_t(1)); })) * 60.0)); double pile_49084 = ({ Value t95961 = G.HUD_70; ({ const double t95960 = (truthy(({ const bool t95959 = (!truthy(get(G21_49067, NM(614), SITE(63053))) && less(lengthOf(first4_49078, SITE(63054)), Value(2.0), 1)); !t95959 ? Value(t95959) : lengthOf(worn__49082, SITE(63055)); })) ? 15.0 : 0.0); set(t95961, NM(1826), Value(t95960), SITE(63056)); t95960; }); }); Value sig_49085 = ({ const Value t95971 = listed({first4_49078, ({ const Value t95964 = Q6_49075; !truthy(t95964) ? t95964 : ({ const Value t95962 = Q6_49075; ({ const Value t95963[] = {Value(function(w6896, "", 1, {}, 2))}; invoke(t95962, NM(16), SITE(63057), t95963, uint32_t(1)); }); }); }), own9_49079, (truthy(({ const Value t95965 = get(G21_49067, NM(614), SITE(63062)); !truthy(t95965) ? t95965 : Value(!truthy(race_49068)); })) ? listed({get(S37_49069, NM(13), SITE(63058)), get(S37_49069, NM(2620), SITE(63059)), get(S37_49069, NM(462), SITE(63060)), get(S37_49069, NM(586), SITE(63061))}) : TX(2)), (truthy(({ const Value t95967 = get(G21_49067, NM(614), SITE(63069)); !truthy(t95967) ? t95967 : race_49068; })) ? listed({get(R5_49080, NM(154), SITE(63063)), get(R5_49080, NM(330), SITE(63064)), get(R5_49080, NM(1494), SITE(63065)), get(R5_49080, NM(2493), SITE(63066)), (truthy(get(R5_49080, NM(330), SITE(63068))) ? TX(2) : Value(Jround(num(({ const Value t95966 = get(t_49063, NM(2578), SITE(63067)); truthy(t95966) ? t95966 : Value(0.0); })))))}) : TX(2)), (truthy(get(G21_49067, NM(614), SITE(63071))) ? add(gear_49081, (truthy(get(t_49063, NM(2569), SITE(63070))) ? TX(5390) : TX(2))) : TX(2)), ({ const Value t95968 = worn__49082; ({ const Value t95969[] = {Value(function(w6897, "", 1, {}, 2))}; invoke(t95968, NM(16), SITE(63072), t95969, uint32_t(1)); }); }), Value(v_49072), grey2_49071, Value(Jround((num(({ const Value t95970[] = {Value(((num(get(G.EYE_109, NM(36), SITE(63073))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t95970, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(146), SITE(63074)), get(S37_49069, NM(520), SITE(63075)), (truthy(get(S37_49069, NM(1231), SITE(63076))) ? Value(full_49083) : TX(2)), get(G21_49067, NM(614), SITE(63077)), get(G21_49067, NM(7), SITE(63078)), get(G21_49067, NM(248), SITE(63079)), get(G21_49067, NM(76), SITE(63080)), get(G21_49067, NM(2015), SITE(63081)), get(G.HUD_70, NM(249), SITE(63082)), get(get(get(self, NM(78), SITE(63083)), NM(350), SITE(63084)), NM(29), SITE(63085)), get(get(get(self, NM(78), SITE(63086)), NM(350), SITE(63087)), NM(42), SITE(63088)), w_49064, h4_49065}); ({ const Value t95972[] = {TX(348)}; invoke(t95971, NM(17), SITE(63089), t95972, uint32_t(1)); }); });
if ((equal(get(self, NM(2654), SITE(63090)), sig_49085) && !truthy(get(get(self, NM(78), SITE(63091)), NM(2536), SITE(63092))))) {
return undefined;
}
Value x_49086 = ({ const Value t95973 = get(self, NM(78), SITE(63093)); invoke(t95973, NM(1249), SITE(63094), nullptr, uint32_t(0)); });
if (!truthy(x_49086)) {
return undefined;
}
(void)({ const Value t95974 = sig_49085; set(self, NM(2654), t95974, SITE(63095)); t95974; });
(void)({ const bool t95975 = false; set(get(self, NM(78), SITE(63096)), NM(2536), Value(t95975), SITE(63097)); t95975; });
if (truthy(({ const bool t95976 = !truthy(get(G21_49067, NM(614), SITE(63098))); t95976 ? Value(t95976) : get(G.HUD_70, NM(216), SITE(63099)); }))) {
{
(void)({ const Value t95977 = (truthy(get(G21_49067, NM(614), SITE(63100))) ? TX(15) : TX(2013)); set(x_49086, NM(37), t95977, SITE(63101)); t95977; });
(void)({ const double t95978 = (4.0 * num(get(get(self, NM(78), SITE(63102)), NM(248), SITE(63103)))); set(x_49086, NM(25), Value(t95978), SITE(63104)); t95978; });
}
}
Value worn4_49088 = Value(function(w6899, "worn4", 2, {worn__49082, x_49086, grey2_49071, G21_49067, self}, 2));
if (truthy(get(G21_49067, NM(614), SITE(63105)))) {
{
Value f3_49109 = ({ const Value t95979[] = {Value(({ Value t95980 = get(G21_49067, NM(115), SITE(63106)); (num(t95980) * (truthy(race_49068) ? 0.4 : 0.335)); })), Value(36.0), Value((truthy(race_49068) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t95979, uint32_t(3)); }); double y12_49110 = (num(h4_49065) - (truthy(race_49068) ? 38.0 : 67.0)); double y2_49111 = (num(h4_49065) - 21.0); double cw_49112 = ((num(w_49064) - num(get(G21_49067, NM(7), SITE(63107)))) / 2.0); double fz_49113 = ((cw_49112 < 62.0) ? 17.0 : 20.0);
(void)({ Value t95982 = ({ const Value t95981[] = {Value((num(f3_49109) * (less(lengthOf(gear_49081, SITE(63108)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t95981, uint32_t(2)); }); f4(x_49086, gear_49081, Value(0.0), Value(y12_49110), t95982, (truthy(get(t_49063, NM(2569), SITE(63110))) ? get(G.C_30, NM(32), SITE(63109)) : grey2_49071), TX(13)); });
(void)f6898(Value((num(f3_49109) * 0.7)), y12_49110, f3_49109, x_49086, v_49072, S37_49069, race_49068, G21_49067, grey2_49071);
(void)({ const Value t95983[] = {get(G21_49067, NM(7), SITE(63111)), Value((num(h4_49065) - 3.0))}; call(worn4_49088, undefined, t95983, uint32_t(2)); });
if (truthy(race_49068)) {
{
Value dry__49114 = (truthy(({ const Value t95987 = lengthOf(run9_49077, SITE(63113)); !truthy(t95987) ? t95987 : Value(equal(element(({ const Value t95985 = run9_49077; ({ const Value t95986[] = {Value((-1.0))}; invoke(t95985, NM(54), SITE(63114), t95986, uint32_t(1)); }); }), 0.0), TX(5157))); })) ? ({ const Value t95984 = run9_49077; invoke(t95984, NM(223), SITE(63112), nullptr, uint32_t(0)); }) : null); double y02_49115 = (num(h4_49065) - 68.0); double wide4_49116 = (less2_49070 ? ((cw_49112 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_49117 = (truthy(({ const bool t95988 = less2_49070; !t95988 ? Value(t95988) : get(R5_49080, NM(330), SITE(63115)); })) ? run9_49077 : Value(array()));
if (truthy(dry__49114)) {
{
while (less(lengthOf(more8_49117, SITE(63116)), Value(1.0), 1)) {
(void)({ const Value t95989 = more8_49117; invoke(t95989, NM(223), SITE(63117), nullptr, uint32_t(0)); });
}
(void)({ const Value t95990 = more8_49117; ({ const Value t95991[] = {dry__49114}; invoke(t95990, NM(2), SITE(63118), t95991, uint32_t(1)); }); });
}
}
if (truthy(get(R5_49080, NM(330), SITE(63119)))) {
{
(void)({ const Value t95992[] = {x_49086, listed({TX(5391), ({ Value t95993 = (truthy(get(R5_49080, NM(1494), SITE(63120))) ? TX(5056) : TX(2936)); add(t95993, get(R5_49080, NM(330), SITE(63121))); }), TX(387), (truthy(get(R5_49080, NM(1494), SITE(63123))) ? get(G.C_30, NM(32), SITE(63122)) : TX(12)), add(TX(2936), (less(lengthOf(get(R5_49080, NM(330), SITE(63125)), SITE(63126)), Value(4.0), 1) ? get(R5_49080, NM(330), SITE(63124)) : TX(5392)))}), get(G21_49067, NM(7), SITE(63127)), Value(y02_49115), Value(wide4_49116), grey2_49071}; call(G.figure_101, undefined, t95992, uint32_t(6)); });
(void)({ const Value t95994[] = {x_49086, listed({TX(5386), get(R5_49080, NM(154), SITE(63128)), TX(2), get(G.C_30, NM(39), SITE(63129)), get(R5_49080, NM(154), SITE(63130))}), get(G21_49067, NM(7), SITE(63131)), Value(y2_49111), Value((less2_49070 ? fz_49113 : 23.0)), grey2_49071}; call(G.figure_101, undefined, t95994, uint32_t(6)); });
}
} else {
{
Value T_2_49118 = element(({ const Value t95995[] = {car3_49066, t_49063, get(self, NM(949), SITE(63132)), Value(1.0)}; call(G.raced_90, undefined, t95995, uint32_t(4)); }), 0.0);
(void)({ const Value t95996 = TX(2819); put(T_2_49118, Value(0.0), t95996); t95996; });
(void)({ const Value t95997[] = {x_49086, T_2_49118, get(G21_49067, NM(7), SITE(63133)), Value(y02_49115), Value(30.0), grey2_49071}; call(G.figure_101, undefined, t95997, uint32_t(6)); });
if (truthy(get(R5_49080, NM(2493), SITE(63134)))) {
{
(void)({ const Value t95998[] = {x_49086, TX(5393), get(G21_49067, NM(7), SITE(63135)), Value((y2_49111 - 19.5)), Value(12.0), grey2_49071}; call(G.label_59, undefined, t95998, uint32_t(6)); });
double z_49119 = 19.0;
(void)({ const Value t96000 = ({ const Value t95999[] = {Value(z_49119), Value(600.0)}; call(G.F_31, undefined, t95999, uint32_t(2)); }); set(x_49086, NM(26), t96000, SITE(63136)); t96000; });
while (((z_49119 > 12.0) && ({ Value t96003 = get(({ const Value t96001 = x_49086; ({ const Value t96002[] = {get(R5_49080, NM(2493), SITE(63137))}; invoke(t96001, NM(28), SITE(63138), t96002, uint32_t(1)); }); }), NM(29), SITE(63139)); less(t96003, Value(((truthy(dry__49114) ? cw_49112 : (cw_49112 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t96005 = ({ const Value t96004[] = {Value((z_49119 = (z_49119 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t96004, uint32_t(2)); }); set(x_49086, NM(26), t96005, SITE(63140)); t96005; });
}
(void)({ const Value t96006 = get(G.C_30, NM(39), SITE(63141)); set(x_49086, NM(27), t96006, SITE(63142)); t96006; });
(void)({ const Value t96007 = TX(13); set(x_49086, NM(31), t96007, SITE(63143)); t96007; });
(void)({ const Value t96008[] = {x_49086, get(R5_49080, NM(2493), SITE(63144)), get(G21_49067, NM(7), SITE(63145)), Value(y2_49111)}; call(G.ink_54, undefined, t96008, uint32_t(4)); });
}
}
}
}
(void)({ const Value t96009 = more8_49117; ({ const Value t96010[] = {Value(function(w6901, "", 2, {x_49086, G21_49067, Value(cw_49112), more8_49117, Value(y2_49111), h4_49065, Value(fz_49113), grey2_49071}, 2))}; invoke(t96009, NM(21), SITE(63146), t96010, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_49075)) {
{
(void)({ const Value t96011 = G.HUD_70; ({ const Value t96012[] = {x_49086, Q6_49075, Value(0.0), Value((num(get(G21_49067, NM(115), SITE(63147))) - 6.0)), Value((y2_49111 - 1.0)), made(SHAPE(1229), {Value(23.0), grey2_49071})}; invoke(t96011, NM(522), SITE(63148), t96012, uint32_t(6)); }); });
{
Value c2_49122 = f6892(TX(2866), Q6_49075); double z_49123 = (num(f3_49109) * 0.84);
(void)({ Value t96014 = get(c2_49122, NM(153), SITE(63149)); Value t96015 = get(G21_49067, NM(7), SITE(63150)); Value t96016 = ({ const Value t96013[] = {Value(z_49123), Value(600.0)}; call(G.F_31, undefined, t96013, uint32_t(2)); }); f4(x_49086, t96014, t96015, Value(y12_49110), t96016, get(G.C_30, NM(39), SITE(63151)), TX(13)); });
(void)({ const Value t96017[] = {x_49086, get(c2_49122, NM(146), SITE(63152)), get(G21_49067, NM(7), SITE(63153)), Value(((y12_49110 - (z_49123 * 0.8)) - 3.0)), Value(12.0), grey2_49071}; call(G.label_59, undefined, t96017, uint32_t(6)); });
}
(void)({ const Value t96018 = listed({listed({TX(13), add(get(G21_49067, NM(7), SITE(63154)), Value(cw_49112)), Value(y12_49110)}), listed({TX(2872), get(G21_49067, NM(7), SITE(63155)), Value((y2_49111 - 1.0))}), listed({TX(2875), add(get(G21_49067, NM(7), SITE(63156)), Value(cw_49112)), Value((y2_49111 - 1.0))})}); ({ const Value t96019[] = {Value(function(w6902, "", 1, {x_49086, Value(cw_49112), grey2_49071, Q6_49075}, 2))}; invoke(t96018, NM(21), SITE(63157), t96019, uint32_t(1)); }); });
(void)({ const Value t96020 = G.HUD_70; ({ const Value t96021[] = {x_49086, listed({listed({f6892(TX(2882), Q6_49075)})}), ({ Value t96022 = get(G21_49067, NM(7), SITE(63158)); add(t96022, Value((truthy(lengthOf(worn__49082, SITE(63160))) ? (52.0 * num(lengthOf(worn__49082, SITE(63159)))) : 0.0))); }), w_49064, Value((num(h4_49065) - 3.0)), Value(0.0), grey2_49071, Value(12.0)}; invoke(t96020, NM(276), SITE(63161), t96021, uint32_t(8)); }); });
}
} else {
{
double X_49127 = (truthy(get(S37_49069, NM(13), SITE(63162))) ? 40.0 : 0.0); const Value t96024 = listOf(({ const Value t96023 = get(S37_49069, NM(586), SITE(63163)); truthy(t96023) ? t96023 : listed({TX(2886), TX(2)}); })); Value n__49128 = element(t96024, 0.0); Value u__49129 = element(t96024, 1.0); Value unit5_49130 = ((less2_49070 || less(get(G21_49067, NM(115), SITE(63165)), Value(130.0), 0)) ? ({ const Value t96025 = u__49129; ({ const Value t96026[] = {TX(1978), TX(2)}; invoke(t96025, NM(1642), SITE(63164), t96026, uint32_t(2)); }); }) : u__49129); Value now4_49131 = listed({TX(5394), n__49128, unit5_49130, get(G.C_30, NM(39), SITE(63166)), TX(2870)}); bool tilt2_49132 = (less2_49070 && ((num(get(G21_49067, NM(115), SITE(63167))) - X_49127) > 112.0));
if (truthy(get(S37_49069, NM(13), SITE(63168)))) {
(void)({ const Value t96027[] = {x_49086, Value(16.0), Value((num(h4_49065) - 37.0)), Value(16.0), get(S37_49069, NM(13), SITE(63169)), get(S37_49069, NM(2620), SITE(63170)), get(S37_49069, NM(520), SITE(63171))}; call(G.roundel_99, undefined, t96027, uint32_t(7)); });
}
if (tilt2_49132) {
(void)({ const Value t96028[] = {x_49086, listed({TX(5395), ({ const Value t96029 = get(S37_49069, NM(462), SITE(63172)); truthy(t96029) ? t96029 : TX(10); }), TX(5074), get(G.C_30, NM(39), SITE(63173)), TX(5396)}), Value(X_49127), Value(y2_49111), Value(18.0), grey2_49071}; call(G.figure_101, undefined, t96028, uint32_t(6)); });
}
(void)({ const Value t96030[] = {x_49086, now4_49131, Value((X_49127 + (tilt2_49132 ? 46.0 : 0.0))), Value(y2_49111), Value(18.0), grey2_49071}; call(G.figure_101, undefined, t96030, uint32_t(6)); });
(void)({ const Value t96032 = ({ Arr* t96031 = array(2); spread(t96031, first4_49078); spread(t96031, own9_49079); Value{t96031}; }); ({ const Value t96033[] = {Value(function(w6903, "", 2, {x_49086, G21_49067, Value(cw_49112), Value(y2_49111), h4_49065, Value(fz_49113), grey2_49071}, 2))}; invoke(t96032, NM(21), SITE(63174), t96033, uint32_t(1)); }); });
(void)({ Value t96034 = get(G21_49067, NM(7), SITE(63175)); f6900(t96034, (num(h4_49065) - 66.0), (cw_49112 - 10.0), S37_49069, x_49086, full_49083); });
}
}
}
}
} else {
{
double e_49135 = ({ Value t96035 = get(G21_49067, NM(76), SITE(63176)); (num(t96035) - num(get(G21_49067, NM(7), SITE(63177)))); }); double cw_49136 = (truthy(get(G21_49067, NM(2015), SITE(63178))) ? 0.0 : Jmin(62.0, (e_49135 / 2.0))); Value top3_49137 = (less(lengthOf(first4_49078, SITE(63180)), Value(2.0), 1) ? ({ const Value t96036 = first4_49078; invoke(t96036, NM(223), SITE(63179), nullptr, uint32_t(0)); }) : null); double y_49138 = (num(h4_49065) - (truthy(get(G21_49067, NM(2015), SITE(63181))) ? 106.0 : 94.0)); double fz_49139 = (truthy(get(G21_49067, NM(2015), SITE(63183))) ? 15.0 : (truthy(({ const Value t96038 = ({ const Value t96037 = get(S37_49069, NM(96), SITE(63182)); !truthy(t96037) ? t96037 : Value(!truthy(race_49068)); }); !truthy(t96038) ? t96038 : Value((e_49135 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t96039 = get(G21_49067, NM(7), SITE(63184)); double t96040 = (num(h4_49065) - (truthy(get(G21_49067, NM(2015), SITE(63185))) ? 78.0 : 57.0)); f6898(t96039, t96040, Value((truthy(get(G21_49067, NM(2015), SITE(63186))) ? 32.0 : 42.0)), x_49086, v_49072, S37_49069, race_49068, G21_49067, grey2_49071); });
(void)({ const Value t96041[] = {get(G21_49067, NM(7), SITE(63187)), Value((y_49138 - (truthy(top3_49137) ? 15.0 : 0.0)))}; call(worn4_49088, undefined, t96041, uint32_t(2)); });
if (truthy(top3_49137)) {
{
(void)({ const Value t96042[] = {x_49086, element(top3_49137, 0.0), get(G21_49067, NM(7), SITE(63188)), Value(y_49138), Value(11.5), grey2_49071}; call(G.label_59, undefined, t96042, uint32_t(6)); });
(void)({ Value t96044 = element(top3_49137, 1.0); Value t96045 = add(get(G21_49067, NM(7), SITE(63189)), Value(25.0)); Value t96046 = ({ const Value t96043[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t96043, uint32_t(2)); }); f4(x_49086, t96044, t96045, Value(y_49138), t96046, element(top3_49137, 3.0), TX(13)); });
(void)({ const Value t96048 = ({ const Value t96047[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t96047, uint32_t(2)); }); set(x_49086, NM(26), t96048, SITE(63190)); t96048; });
Value W9_49140 = get(({ const Value t96049 = x_49086; ({ const Value t96050[] = {element(top3_49137, 1.0)}; invoke(t96049, NM(28), SITE(63191), t96050, uint32_t(1)); }); }), NM(29), SITE(63192));
(void)({ const Value t96051[] = {x_49086, element(top3_49137, 2.0), add(add(get(G21_49067, NM(7), SITE(63193)), Value(28.0)), W9_49140), Value(y_49138), Value(11.5), grey2_49071}; call(G.label_59, undefined, t96051, uint32_t(6)); });
}
}
(void)({ const Value t96052 = first4_49078; ({ const Value t96053[] = {Value(function(w6904, "", 2, {x_49086, G21_49067, Value(cw_49136), h4_49065, Q6_49075, Value(fz_49139), grey2_49071}, 2))}; invoke(t96052, NM(21), SITE(63194), t96053, uint32_t(1)); }); });
(void)({ Value t96054 = get(G21_49067, NM(7), SITE(63195)); f6900(t96054, (num(h4_49065) - 15.0), (cw_49136 - 10.0), S37_49069, x_49086, full_49083); });
}
}
(void)({ const Value t96055 = TX(113); set(x_49086, NM(37), t96055, SITE(63196)); t96055; });
(void)({ const double t96056 = 0.0; set(x_49086, NM(25), Value(t96056), SITE(63197)); t96056; });
return undefined;
}
// function 1036
Value w6901(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49086 = c.fn->held_()[0]; const Value G21_49067 = c.fn->held_()[1]; const double cw_49112 = num(c.fn->held_()[2]); const Value more8_49117 = c.fn->held_()[3]; const double y2_49111 = num(c.fn->held_()[4]); const Value h4_49065 = c.fn->held_()[5]; const double fz_49113 = num(c.fn->held_()[6]); const Value grey2_49071 = c.fn->held_()[7];  Value q2_49120 = c[0]; Value i_49121 = c[1]; 
return ({ const Value t96084[] = {x_49086, q2_49120, add(add(get(G21_49067, NM(7), SITE(63224)), Value(cw_49112)), Value(6.0)), Value((truthy(({ const bool t96085 = less(lengthOf(more8_49117, SITE(63225)), Value(2.0), 0); t96085 ? Value(t96085) : i_49121; })) ? y2_49111 : (num(h4_49065) - 70.0))), Value(fz_49113), grey2_49071}; call(G.figure_101, undefined, t96084, uint32_t(6)); });
}
// function 1615
Value w6982(const Call& c) { (void)c;   const Value p_49568 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1];  const Value t96931 = listOf(c[0]); Value n3_49575 = element(t96931, 0.0); Value s2_49576 = element(t96931, 1.0); Value f3_49577 = element(t96931, 2.0); Value c2_49578 = element(t96931, 3.0); Value i_49579 = c[1]; 
double y_49580 = ((-51.0) + (num(i_49579) * 27.0));
(void)({ const Value t96932 = p_49568; ({ const Value t96933[] = {n3_49575, Value(58.0), Value(y_49580), Value(9.0), TX(5504), made(SHAPE(1265), {TX(13), Value(47.0)})}; invoke(t96932, NM(39), SITE(63902), t96933, uint32_t(6)); }); });
(void)({ const Value t96934 = p_49568; ({ const Value t96935[] = {s2_49576, Value(140.0), Value(y_49580), Value(9.0), TX(5505), made(SHAPE(1266), {TX(9), Value(700.0), Value(33.0)})}; invoke(t96934, NM(39), SITE(63903), t96935, uint32_t(6)); }); });
(void)({ const Value t96936 = p_49568; ({ const Value t96937[] = {Value(58.0), Value((y_49580 + 9.0)), Value(82.0), Value(4.6), TX(5506)}; invoke(t96936, NM(245), SITE(63904), t96937, uint32_t(5)); }); });
(void)({ const Value t96938 = p_49568; ({ const Value t96939[] = {Value(58.0), Value((y_49580 + 9.0)), Value((82.0 * num(({ const Value t96940[] = {f3_49577}; call(clamp63_49428, undefined, t96940, uint32_t(1)); })))), Value(4.6), c2_49578}; invoke(t96938, NM(245), SITE(63905), t96939, uint32_t(5)); }); });
return undefined;
}
// max 1693
Value w6986(const Call& c) { (void)c;     Value r_49608 = c[0]; 
return Value(((std::ceil(((num(r_49608) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 1909
Value w7003(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_49440 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49699 = c[0]; Value S37_49700 = c[1]; Value D10_49701 = c[2]; 
Value W9_49702 = TX(5629); Value dim15_49703 = TX(5630);
(void)({ const Value t97351 = p_49699; ({ const Value t97352[] = {row({-160.0, -72.0, -146.0, -97.0, 146.0, -97.0, 160.0, -72.0, 160.0, 26.0, -160.0, 26.0}), listed({Value(12.0), Value(18.0), Value(18.0), Value(12.0), Value(8.0), Value(8.0)}), TX(5631), TX(5632), Value(1.4)}; invoke(t97351, NM(307), SITE(64137), t97352, uint32_t(5)); }); });
(void)({ const Value t97353 = p_49699; ({ const Value t97354[] = {Value((-150.0)), Value((-93.0)), Value(300.0), Value(113.0), Value(12.0), TX(5633), TX(5634)}; invoke(t97353, NM(113), SITE(64138), t97354, uint32_t(7)); }); });
for (Walk t97355(listed({listed({Value((-108.0)), Value(41.0)}), listed({Value((-11.0)), Value(52.0)}), listed({Value(97.0), Value(54.0)})})); t97355.next();) { const Value t97356 = listOf(t97355.now()); Value x_49705 = element(t97356, 0.0); Value r_49706 = element(t97356, 1.0);
{
(void)({ const Value t97357 = p_49699; ({ const Value t97358[] = {x_49705, Value((-38.0)), r_49706, TX(5635)}; invoke(t97357, NM(262), SITE(64139), t97358, uint32_t(4)); }); });
(void)({ const Value t97359 = p_49699; ({ const Value t97360[] = {x_49705, Value((-38.0)), Value((num(r_49706) - 1.4)), TX(5636), TX(5637)}; invoke(t97359, NM(873), SITE(64140), t97360, uint32_t(5)); }); });
}
}
(void)({ const Value t97361 = p_49699; ({ const Value t97362[] = {S37_49700, Value(51.0), made(SHAPE(1258), {listed({Value(9.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_49702, W9_49702, W9_49702}), TX(5638)})}; invoke(t97361, NM(2688), SITE(64141), t97362, uint32_t(3)); }); });
(void)({ const Value t97363 = p_49699; ({ const Value t97364[] = {S37_49700, get(S37_49700, NM(24), SITE(64142)), get(S37_49700, NM(251), SITE(64143)), Value(49.0), Value(4.6), TX(5639)}; invoke(t97363, NM(1074), SITE(64144), t97364, uint32_t(6)); }); });
(void)({ const Value t97365 = p_49699; ({ const Value t97366[] = {S37_49700, Value(35.0), Value(12.0), W9_49702, made(SHAPE(1274), {SANS3_49440})}; invoke(t97365, NM(2689), SITE(64145), t97366, uint32_t(5)); }); });
(void)({ const Value t97367 = p_49699; ({ const Value t97368[] = {add(TX(5468), get(S37_49700, NM(2690), SITE(64146))), Value(97.0), Value((-55.0)), Value(7.0), dim15_49703, made(SHAPE(1272), {Value(5.4), Value(26.0)})}; invoke(t97367, NM(109), SITE(64147), t97368, uint32_t(6)); }); });
(void)({ Value t97369 = f6962(D10_49701, TOP16_49448, bodyOf3_49438); f6973(p_49699, (-11.0), (-38.0), 54.0, t97369, made(SHAPE(1270), {Value(20.0), W9_49702, Value((-124.0)), Value(124.0)}), figured_49456, LEAN0_49446, U2_49437); });
(void)({ const Value t97370 = p_49699; ({ const Value t97371[] = {get(U2_49437, NM(146), SITE(64148)), Value((-11.0)), Value((-56.0)), Value(8.0), dim15_49703}; invoke(t97370, NM(109), SITE(64149), t97371, uint32_t(5)); }); });

(void)f7004((-90.0), TX(5428), 4.0, clk2_49426, p_49699, W9_49702, dim15_49703);
(void)f7004(0.0, TX(5425), 0.0, clk2_49426, p_49699, W9_49702, dim15_49703);
(void)f7004(90.0, TX(4111), 4.0, clk2_49426, p_49699, W9_49702, dim15_49703);
(void)({ const Value t97372 = p_49699; ({ const Value t97373[] = {Value((-104.0)), Value(32.0), Value(208.0), Value(66.0), Value(8.0), TX(5531), TX(4382), Value(1.3)}; invoke(t97372, NM(113), SITE(64150), t97373, uint32_t(8)); }); });
for (Walk t97374(get(self, NM(1157), SITE(64151))); t97374.next();) { const Value t97375 = listOf(t97374.now()); Value x_49715 = element(t97375, 0.0); Value n3_49716 = element(t97375, 1.0);
{
(void)({ const Value t97376 = p_49699; ({ const Value t97377[] = {x_49715, Value(65.0), Value(29.0), TX(5451)}; invoke(t97376, NM(262), SITE(64152), t97377, uint32_t(4)); }); });
(void)({ const Value t97378 = p_49699; ({ const Value t97379[] = {x_49715, Value(65.0), Value(28.0), Value(1.6), TX(5640)}; invoke(t97378, NM(48), SITE(64153), t97379, uint32_t(5)); }); });
(void)({ const Value t97380 = p_49699; ({ const Value t97381[] = {x_49715, Value(65.0), Value(26.0), Value((truthy(x_49715) ? (-120.0) : 0.0)), Value((truthy(x_49715) ? 120.0 : 360.0)), made(SHAPE(1260), {Value((truthy(x_49715) ? 6.0 : 12.0)), n3_49716, TX(5641), Value(1.2), W9_49702, Value(6.8), Value(0.5), (less(x_49715, Value(0.0), 0) ? TX(5638) : null)})}; invoke(t97380, NM(93), SITE(64154), t97381, uint32_t(6)); }); });
}
}
for (Walk t97382(listed({Value((-132.0)), Value(132.0)})); t97382.next();) { Value x_49717 = t97382.now();
(void)({ const Value t97383 = p_49699; ({ const Value t97384[] = {Value((num(x_49717) - 21.0)), Value(40.0), Value(42.0), Value(50.0), Value(5.0), TX(5531), TX(5620), Value(1.0)}; invoke(t97383, NM(113), SITE(64155), t97384, uint32_t(8)); }); });
}
return undefined;
}
// function 2470
Value w7043(const Call& c) { (void)c;   const Value p_49989 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1]; const Value W9_49995 = c.fn->held_()[2];  const Value t98171 = listOf(c[0]); Value X_49999 = element(t98171, 0.0); Value f3_50000 = element(t98171, 1.0); Value q2_50001 = element(t98171, 2.0); Value d_50002 = element(t98171, 3.0); 
return ({ const Value t98172 = p_49989; ({ const Value t98173[] = {Value((num(X_49999) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t98174[] = {f3_50000}; call(clamp63_49428, undefined, t98174, uint32_t(1)); })))), Value(5.0), ((less(d_50002, Value(0.0), 0) ? less(f3_50000, q2_50001, 0) : less(f3_50000, q2_50001, 1)) ? TX(5790) : W9_49995)}; invoke(t98172, NM(245), SITE(64623), t98173, uint32_t(5)); }); });
}
// function 4198
Value w7151(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_50744 = c.fn->held_()[0];  Value k_50745 = c[0]; 
return Value(equal(get(element(G.DOOMED_127, k_50745), NM(1098), SITE(65635)), place9_50744));
}
// bend 5690
Value w7303(const Call& c) { (void)c;     Value r_51596 = c[0]; 
return (less(r_51596, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// live 6362
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51921 = c[0]; Value S37_51922 = c[1]; Value D10_51923 = c[2]; Value v_51924 = c[3]; 
Value x_51925 = get(p_51921, NM(7), SITE(67632));
if (truthy(get(v_51924, NM(132), SITE(67633)))) {
{
(void)({ const double t103028 = Jmod(num(({ Value t103027 = ({ const Value t103024 = get(D10_51923, NM(558), SITE(67634)); truthy(t103024) ? t103024 : Value(0.0); }); add(t103027, Value(({ Value t103026 = ({ const Value t103025[] = {Value((num(get(v_51924, NM(1959), SITE(67635))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_132, undefined, t103025, uint32_t(3)); }); (num(t103026) * num(get(v_51924, NM(2592), SITE(67636)))); }))); })), 1.0); set(D10_51923, NM(558), Value(t103028), SITE(67637)); t103028; });
{ double i_51927 = 0.0;
for (; (i_51927 < 4.0); (i_51927 = (i_51927 + 1.0))) {
{
double f3_51928 = Jpow((num(({ double t103030 = i_51927; add(Value(t103030), get(D10_51923, NM(558), SITE(67638))); })) / 4.0), 2.0); double y_51929 = ((-32.0) + (122.0 * f3_51928)); double h4_51930 = (2.0 + (15.0 * f3_51928));
(void)({ const Value t103031 = p_51921; ({ const Value t103032[] = {Value(((-0.6) - (2.0 * f3_51928))), Value(y_51929), Value((1.2 + (4.0 * f3_51928))), Value(Jmin(h4_51930, (89.0 - y_51929))), TX(6500)}; invoke(t103031, NM(245), SITE(67639), t103032, uint32_t(5)); }); });
}
} }
(void)({ const Value t103033 = p_51921; ({ const Value t103034[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6492), TX(6496), Value(1.8)}; invoke(t103033, NM(307), SITE(67640), t103034, uint32_t(5)); }); });
(void)({ const Value t103035 = p_51921; ({ const Value t103036[] = {TX(6496), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t103035, NM(49), SITE(67641), t103036, uint32_t(6)); }); });
for (Walk t103037(listed({Value((-1.0)), Value(1.0)})); t103037.next();) { Value m3_51931 = t103037.now();
{
(void)({ const Value t103038 = p_51921; ({ const Value t103039[] = {Value(((num(m3_51931) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_51924, NM(153), SITE(67642)), NM(704), SITE(67643)), Value(0.05), 1) ? TX(6501) : TX(6496))}; invoke(t103038, NM(245), SITE(67644), t103039, uint32_t(5)); }); });
(void)({ const Value t103040 = p_51921; ({ const Value t103041[] = {Value(((num(m3_51931) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6496)}; invoke(t103040, NM(245), SITE(67645), t103041, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t103042[] = {Value(26.0), Value(function(w7370, "", 2, {v_51924, S37_51922, p_51921, self}, 2))}; call(G.rowOf_171, undefined, t103042, uint32_t(2)); });
Value b_51926 = (truthy(get(v_51924, NM(231), SITE(67648))) ? Value(1.0) : (truthy(get(v_51924, NM(132), SITE(67647))) ? ({ const Value t103043[] = {({ const Value t103044[] = {get(v_51924, NM(153), SITE(67646)), D10_51923}; call(G.press_154, undefined, t103044, uint32_t(2)); })}; call(G.clamp2_132, undefined, t103043, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t103045[] = {Value(14.0), Value(function(w7371, "", 2, {b_51926, p_51921, self}, 2))}; call(G.rowOf_171, undefined, t103045, uint32_t(2)); });
(void)({ const Value t103046 = p_51921; ({ const Value t103047[] = {get(v_51924, NM(2715), SITE(67649)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6502), TX(6503), made(SHAPE(1263), {Value(4.0), Value(60.0)})}; invoke(t103046, NM(2694), SITE(67650), t103047, uint32_t(7)); }); });
(void)({ const Value t103048 = p_51921; ({ const Value t103049[] = {get(v_51924, NM(1072), SITE(67651)), Value(30.0), Value((-69.0)), Value(27.0), TX(6502), TX(6503), made(SHAPE(1263), {Value(3.0), Value(58.0)})}; invoke(t103048, NM(2694), SITE(67652), t103049, uint32_t(7)); }); });
(void)({ const Value t103050 = p_51921; ({ const Value t103051[] = {get(v_51924, NM(2695), SITE(67653)), Value(75.0), Value((-60.0)), Value(8.4), TX(6497), made(SHAPE(1262), {Value(26.0)})}; invoke(t103050, NM(39), SITE(67654), t103051, uint32_t(6)); }); });
(void)({ const Value t103052 = p_51921; ({ const Value t103053[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6504), TX(6493), Value(1.2)}; invoke(t103052, NM(113), SITE(67655), t103053, uint32_t(8)); }); });
(void)({ const Value t103054 = p_51921; ({ const Value t103055[] = {get(v_51924, NM(38), SITE(67656)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t103056 = v_51924; ({ const Value t103057[] = {TX(6502), TX(6505)}; invoke(t103056, NM(269), SITE(67657), t103057, uint32_t(2)); }); }), TX(6499), made(SHAPE(1262), {Value(28.0)})}; invoke(t103054, NM(2694), SITE(67658), t103055, uint32_t(7)); }); });
return undefined;
}
// on 7469
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value p_52530 = c[0]; Value v_52531 = c[1]; 
(void)({ const Value t104506 = p_52530; ({ const Value t104507[] = {TX(242), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_52531, NM(478), SITE(68993)), Value(0.1), 0) ? TX(6633) : TX(6634))}; invoke(t104506, NM(1609), SITE(68994), t104507, uint32_t(5)); }); });
(void)({ const Value t104508 = p_52530; ({ const Value t104509[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6635)}; invoke(t104508, NM(245), SITE(68995), t104509, uint32_t(5)); }); });
(void)({ const Value t104510 = p_52530; ({ const Value t104511[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t104512[] = {get(v_52531, NM(478), SITE(68996))}; call(G.clamp3_184, undefined, t104512, uint32_t(1)); })))), Value(0.84), (less(get(v_52531, NM(478), SITE(68997)), Value(0.1), 0) ? TX(6633) : TX(6634))}; invoke(t104510, NM(245), SITE(68998), t104511, uint32_t(5)); }); });
return undefined;
}
// a2 7506
Value f7498(double f3_52545) { Globals& G = *now_; 
return ({ const Value t104550[] = {({ const Value t104551[] = {Value((-140.0)), Value(140.0), ({ const Value t104552[] = {Value(f3_52545)}; call(G.clamp3_184, undefined, t104552, uint32_t(1)); })}; call(G.mix2_185, undefined, t104551, uint32_t(3)); })}; call(G.rad_186, undefined, t104550, uint32_t(1)); });
}
// on 7629
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value p_52585 = c[0]; Value v_52586 = c[1]; Value t_52587 = c[2]; 
double f3_52588 = ({ Value t104618 = get(v_52586, NM(0), SITE(69089)); (num(t104618) / num(get(v_52586, NM(251), SITE(69090)))); }); double R5_52589 = ({ Value t104619 = get(v_52586, NM(24), SITE(69091)); (num(t104619) / num(get(v_52586, NM(251), SITE(69092)))); });
for (Walk t104620(listed({Value((-1.0)), Value(1.0)})); t104620.next();) { Value m3_52590 = t104620.now();
{ double i_52591 = 0.0;
for (; (i_52591 < 16.0); (i_52591 = (i_52591 + 1.0))) {
{
double g_52592 = ((i_52591 + 0.5) / 16.0); double y_52593 = (7.6 - (i_52591 * 0.92)); double x02_52594 = (num(m3_52590) * (6.6 + (std::sin((g_52592 * 2.6)) * 3.4))); double w_52595 = 2.1;
(void)({ const Value t104622 = p_52585; ({ const Value t104623[] = {Value((less(m3_52590, Value(0.0), 1) ? x02_52594 : (x02_52594 - w_52595))), Value(y_52593), Value(w_52595), Value(0.68), ((g_52592 < f3_52588) ? ((g_52592 >= R5_52589) ? TX(5795) : TX(6658)) : ((g_52592 >= R5_52589) ? TX(6659) : TX(6660)))}; invoke(t104622, NM(245), SITE(69093), t104623, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t104624 = p_52585; ({ const Value t104625[] = {get(v_52586, NM(38), SITE(69094)), Value(0.0), Value((-4.0)), Value(5.0), TX(6661), made(SHAPE(1232), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t104624, NM(2619), SITE(69095), t104625, uint32_t(6)); }); });
(void)({ const Value t104626 = p_52585; ({ const Value t104627[] = {get(v_52586, NM(1072), SITE(69096)), Value(0.0), Value(2.9), Value(4.0), TX(398), G.DIN2_195}; invoke(t104626, NM(2619), SITE(69097), t104627, uint32_t(6)); }); });
(void)({ const Value t104628 = p_52585; ({ const Value t104629[] = {get(G.U_21, NM(146), SITE(69098)), Value(0.0), Value(6.4), Value(1.15), TX(6651)}; invoke(t104628, NM(2731), SITE(69099), t104629, uint32_t(5)); }); });
return undefined;
}
// function 7990
Value w7553(const Call& c) { (void)c;     Value c2_52755 = c[0]; 
return Value(equal(get(c2_52755, NM(164), SITE(69422)), TX(5399)));
}
// lcd 8241
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52921 = c[0]; Value c2_52922 = c[1]; Value ink2_52923 = c[2]; Value on13_52924 = c[3]; 
const Value t105357 = c2_52922; needObject(t105357); Value X_52925 = get(t105357, NM(7), SITE(69773)); Value Y_52926 = get(t105357, NM(271), SITE(69774)); Value w_52927 = get(t105357, NM(4), SITE(69775)); Value h4_52928 = get(t105357, NM(203), SITE(69776));
(void)({ const Value t105358 = p_52921; ({ const Value t105359[] = {Value((num(X_52925) - (num(w_52927) / 2.0))), Value((num(Y_52926) - (num(h4_52928) / 2.0))), w_52927, h4_52928, Value(0.3), (truthy(get(c2_52922, NM(225), SITE(69780))) ? ({ const Value t105360[] = {get(c2_52922, NM(386), SITE(69777))}; call(ink2_52923, undefined, t105360, uint32_t(1)); }) : (truthy(on13_52924) ? ({ const Value t105361[] = {get(c2_52922, NM(386), SITE(69778)), get(c2_52922, NM(2738), SITE(69779))}; call(ink2_52923, undefined, t105361, uint32_t(2)); }) : ({ const Value t105362[] = {TX(6703)}; call(ink2_52923, undefined, t105362, uint32_t(1)); })))}; invoke(t105358, NM(113), SITE(69781), t105359, uint32_t(6)); }); });
(void)({ Value t105365 = get(p_52921, NM(7), SITE(69782)); ({ const Value t105364 = ({ const Value t105363[] = {TX(5451)}; call(ink2_52923, undefined, t105363, uint32_t(1)); }); set(t105365, NM(179), t105364, SITE(69783)); t105364; }); });
(void)({ const double t105366 = 0.2; set(get(p_52921, NM(7), SITE(69784)), NM(183), Value(t105366), SITE(69785)); t105366; });
(void)({ const Value t105367 = get(p_52921, NM(7), SITE(69786)); invoke(t105367, NM(184), SITE(69787), nullptr, uint32_t(0)); });
(void)({ const Value t105371 = (truthy(get(c2_52922, NM(225), SITE(69790))) ? ({ const Value t105368[] = {({ const Value t105369[] = {get(c2_52922, NM(225), SITE(69788))}; call(G.rgb_188, undefined, t105369, uint32_t(1)); })}; call(G.css_189, undefined, t105368, uint32_t(1)); }) : ({ const Value t105370[] = {get(c2_52922, NM(2742), SITE(69789))}; call(ink2_52923, undefined, t105370, uint32_t(1)); })); set(c2_52922, NM(194), t105371, SITE(69791)); t105371; });
return undefined;
}
// hash 8910
Value w7673(const Call& c) { (void)c;     Value a2_53256 = c[0]; Value t106369 = c[1]; if (t106369.undef()) t106369 = Value(0.0); Value b_53257 = t106369; Value t106370 = c[2]; if (t106370.undef()) t106370 = Value(0.0); Value c2_53258 = t106370; Value t106371 = c[3]; if (t106371.undef()) t106371 = Value(0.0); Value d_53259 = t106371; 
double h4_53260 = ({ double t106374 = ({ double t106373 = ({ double t106372 = Jimul(double(i32(num(a2_53256)) | i32(0.0)), 2654435761.0); double(i32(t106372) ^ i32(Jimul((double(i32(num(b_53257)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t106373) ^ i32(Jimul((double(i32(num(c2_53258)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t106374) ^ i32(Jimul((double(i32(num(d_53259)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_53260 = Jimul(({ double t106375 = h4_53260; double(i32(t106375) ^ i32(double(u32(h4_53260) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_53260 = Jimul(({ double t106376 = h4_53260; double(i32(t106376) ^ i32(double(u32(h4_53260) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_53260 = Jimul(({ double t106377 = h4_53260; double(i32(t106377) ^ i32(double(u32(h4_53260) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t106378 = h4_53260; double(i32(t106378) ^ i32(double(u32(h4_53260) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// tracksOf 9092
Value w7691(const Call& c) { (void)c;     Value q2_53322 = c[0]; 
return Value((2.0 * ({ double t106460 = Jround(num(add(get(q2_53322, NM(146), SITE(70782)), Value(0.3)))); (t106460 + Jround(num(add(get(q2_53322, NM(265), SITE(70783)), Value(0.3))))); })));
}
// pumpsOf 9671
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value type_53724 = c[0]; Value t107213 = c[1]; if (t107213.undef()) t107213 = Value(0.0); Value nth2_53725 = t107213; 
Value p_53726 = ({ const Value t107214[] = {TX(62), type_53724}; call(G.peopleOf_337, undefined, t107214, uint32_t(2)); });
return (truthy(({ const Value t107220 = ({ const Value t107215 = G.THATCH_338; ({ const Value t107216[] = {type_53724}; invoke(t107215, NM(58), SITE(71393), t107216, uint32_t(1)); }); }); truthy(t107220) ? t107220 : ({ const Value t107219 = ({ const Value t107217 = G.REED_339; ({ const Value t107218[] = {type_53724}; invoke(t107217, NM(58), SITE(71394), t107218, uint32_t(1)); }); }); !truthy(t107219) ? t107219 : Value(double(i32(num(nth2_53725)) & i32(1.0))); }); })) ? TX(1005) : ((((equal(p_53726, TX(1223)) || equal(p_53726, TX(1230))) && !equal(type_53724, TX(6750))) && !truthy(double(i32(num(nth2_53725)) & i32(1.0)))) ? TX(666) : TX(143)));
}
// ball 10295
Value w7797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53880 = c[0]; Value x_53881 = c[1]; Value y_53882 = c[2]; Value r_53883 = c[3]; Value col_53884 = c[4]; Value a2_53885 = c[5]; Value n3_53886 = c[6]; 
Value M7_53887 = ({ const Value t107440 = c2_53880; invoke(t107440, NM(246), SITE(71576), nullptr, uint32_t(0)); }); double k_53888 = ({ Value t107441 = get(M7_53887, NM(126), SITE(71577)); Jhypot(num(t107441), num(get(M7_53887, NM(127), SITE(71578)))); }); Value X_53889 = ({ double t107443 = ({ double t107442 = (num(get(M7_53887, NM(126), SITE(71579))) * num(x_53881)); (t107442 + (num(get(M7_53887, NM(160), SITE(71580))) * num(y_53882))); }); add(Value(t107443), get(M7_53887, NM(247), SITE(71581))); }); Value Y_53890 = ({ double t107445 = ({ double t107444 = (num(get(M7_53887, NM(127), SITE(71582))) * num(x_53881)); (t107444 + (num(get(M7_53887, NM(248), SITE(71583))) * num(y_53882))); }); add(Value(t107445), get(M7_53887, NM(202), SITE(71584))); }); double R5_53891 = (num(r_53883) * k_53888); double A3_53892 = (num(a2_53885) * num(get(c2_53880, NM(30), SITE(71585))));
if (truthy(({ const Value t107449 = ({ const Value t107446 = G.last_415; !truthy(t107446) ? t107446 : Value((std::fabs((num(n3_53886) - num(get(G.last_415, NM(146), SITE(71586))))) == 1.0)); }); !truthy(t107449) ? t107449 : Value(({ Value t107448 = ({ Value t107447 = G.list_414; element(t107447, (num(lengthOf(G.list_414, SITE(71587))) - 1.0)); }); equal(t107448, get(G.last_415, NM(763), SITE(71588))); })); }))) {
{
Value q3_53894 = get(G.last_415, NM(763), SITE(71589)); Value l_53895 = get(G.last_415, NM(204), SITE(71590));
(void)({ const Value t107450 = l_53895; ({ const Value t107451[] = {listed({X_53889, Y_53890, Value(R5_53891)})}; invoke(t107450, NM(2), SITE(71591), t107451, uint32_t(1)); }); });
Value a0_53896 = element(l_53895, 0.0); Value b0_53897 = element(l_53895, 0.0);
for (Walk t107452(l_53895); t107452.next();) { Value p_53898 = t107452.now();
if (({ Value t107453 = element(p_53898, 2.0); less(t107453, element(a0_53896, 2.0), 0); })) {
(void)(a0_53896 = p_53898);
}
}
for (Walk t107454(l_53895); t107454.next();) { Value p_53899 = t107454.now();
if (({ double t107461 = ({ double t107457 = ({ Value t107455 = element(p_53899, 0.0); (num(t107455) - num(element(a0_53896, 0.0))); }); Jhypot(t107457, ({ Value t107456 = element(p_53899, 1.0); (num(t107456) - num(element(a0_53896, 1.0))); })); }); (t107461 > ({ double t107460 = ({ Value t107458 = element(b0_53897, 0.0); (num(t107458) - num(element(a0_53896, 0.0))); }); Jhypot(t107460, ({ Value t107459 = element(b0_53897, 1.0); (num(t107459) - num(element(a0_53896, 1.0))); })); })); })) {
(void)(b0_53897 = p_53899);
}
}
(void)({ const Value t107462 = element(a0_53896, 0.0); put(q3_53894, Value(0.0), t107462); t107462; });
(void)({ const Value t107463 = element(a0_53896, 1.0); put(q3_53894, Value(1.0), t107463); t107463; });
(void)({ const double t107465 = ({ Value t107464 = element(b0_53897, 0.0); (num(t107464) - num(element(a0_53896, 0.0))); }); put(q3_53894, Value(2.0), Value(t107465)); t107465; });
(void)({ const double t107467 = ({ Value t107466 = element(b0_53897, 1.0); (num(t107466) - num(element(a0_53896, 1.0))); }); put(q3_53894, Value(3.0), Value(t107467)); t107467; });
(void)({ const Value t107468 = element(a0_53896, 2.0); put(q3_53894, Value(4.0), t107468); t107468; });
(void)({ const double t107470 = ({ Value t107469 = element(a0_53896, 2.0); Jmax(num(t107469), num(element(b0_53897, 2.0))); }); put(q3_53894, Value(5.0), Value(t107470)); t107470; });
(void)({ const double t107471 = Jmax(num(element(q3_53894, 7.0)), A3_53892); put(q3_53894, Value(7.0), Value(t107471)); t107471; });
(void)({ const Value t107472 = n3_53886; set(G.last_415, NM(146), t107472, SITE(71592)); t107472; });
return undefined;
}
}
Value q2_53893 = listed({X_53889, Y_53890, Value(0.0), Value(((-2.0) * R5_53891)), Value(R5_53891), Value((R5_53891 * 1.6)), col_53884, Value(A3_53892)});
(void)({ const Value t107473 = G.list_414; ({ const Value t107474[] = {q2_53893}; invoke(t107473, NM(2), SITE(71593), t107474, uint32_t(1)); }); });
(void)(G.last_415 = made(SHAPE(1379), {n3_53886, q2_53893, listed({listed({X_53889, Y_53890, Value(R5_53891)})})}));
return undefined;
}
// function 12101
Value w7885(const Call& c) { (void)c;     Value q2_54243 = c[0]; 
return Value(less(get(q2_54243, NM(218), SITE(72007)), Value(1200.0), 0));
}
// roughOf 12115
Value w7887(const Call& c) { (void)c;     Value K2_54245 = c[0]; 
return ({ const Value t107998 = K2_54245; Value t107997 = get(t107998, NM(2828), SITE(72008)); if (t107997.none()) { t107997 = ({ Value t107999 = get(K2_54245, NM(151), SITE(72010)); f184(t107999, get(get(K2_54245, NM(152), SITE(72011)), NM(153), SITE(72012))); }); set(t107998, NM(2828), t107997, SITE(72009)); } t107997; });
}
// function 14052
Value w8066(const Call& c) { (void)c;      
return Value(5.9);
}
// shine 14182
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55307 = c[0]; Value B13_55308 = c[1]; Value T6_55309 = c[2]; Value x_55310 = c[3]; Value y_55311 = c[4]; Value w_55312 = c[5]; Value h4_55313 = c[6]; 
return ({ const Value t110685 = B13_55308; ({ const Value t110686[] = {x_55310, y_55311, w_55312, h4_55313, ({ const Value t110687 = K2_55307; ({ const Value t110688[] = {({ const Value t110689 = K2_55307; ({ const Value t110690[] = {({ const Value t110691 = T6_55309; ({ const Value t110692[] = {G.CREAM2_627}; invoke(t110691, NM(832), SITE(73748), t110692, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_55307, NM(192), SITE(73749)), NM(224), SITE(73750)))))}; invoke(t110689, NM(264), SITE(73751), t110690, uint32_t(3)); }); })}; invoke(t110687, NM(263), SITE(73752), t110688, uint32_t(1)); }); })}; invoke(t110685, NM(245), SITE(73753), t110686, uint32_t(5)); }); });
}
// function 14392
Value w8126(const Call& c) { (void)c;     Value __55468 = c[0]; Value e_55469 = c[1]; 
return listed({listed({add(Value((-8.8)), e_55469), Value(3.2)}), listed({add(Value((-8.8)), e_55469), Value(5.2)})});
}
// on13 14436
Value f8135(Value q2_55508, Value K2_55486, Value L5_55490) { 
return ({ const Value t111362 = K2_55486; ({ const Value t111363[] = {({ const Value t111364 = K2_55486; ({ const Value t111365[] = {({ const Value t111366 = L5_55490; ({ const Value t111367[] = {q2_55508}; invoke(t111366, NM(297), SITE(74122), t111367, uint32_t(1)); }); }), q2_55508, Value((0.9 * num(get(L5_55490, NM(224), SITE(74123)))))}; invoke(t111364, NM(264), SITE(74124), t111365, uint32_t(3)); }); })}; invoke(t111362, NM(263), SITE(74125), t111363, uint32_t(1)); }); });
}
// P15 15071
Value f8188(double t_55804, Value z_55798, double z2_55800, Value i_55793, double up6_55799, Value K2_55792, double w_55801) { Globals& G = *now_; 
Value Z6_55805 = ({ const Value t112058[] = {z_55798, Value(z2_55800), Value(t_55804)}; call(G.mix3_261, undefined, t112058, uint32_t(3)); }); Value X_55806 = ({ Value t112059 = add(get(i_55793, NM(78), SITE(74611)), Value(((up6_55799 * 150.0) * t_55804))); add(t112059, Value(((26.0 * std::sin(num(add(Value((t_55804 * 7.0)), get(i_55793, NM(137), SITE(74612)))))) * t_55804))); });
return listed({({ const Value t112060 = K2_55792; ({ const Value t112061[] = {X_55806, Z6_55805}; invoke(t112060, NM(323), SITE(74613), t112061, uint32_t(2)); }); }), ({ const Value t112062 = K2_55792; ({ const Value t112063[] = {add(({ const Value t112064 = get(K2_55792, NM(79), SITE(74614)); ({ const Value t112065[] = {X_55806, Z6_55805}; invoke(t112064, NM(54), SITE(74615), t112065, uint32_t(2)); }); }), Value(1.0)), Z6_55805}; invoke(t112062, NM(324), SITE(74616), t112063, uint32_t(2)); }); }), Value((({ double t112066 = (w_55801 * num(get(K2_55792, NM(202), SITE(74617)))); (t112066 / num(add(Z6_55805, get(K2_55792, NM(314), SITE(74618))))); }) * (0.7 + (0.3 * std::cos((t_55804 * 5.0))))))});
}
// fountain 15568
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56007 = c[0]; Value q2_56008 = c[1]; Value T6_56009 = c[2]; 
const Value t112590 = K2_56007; needObject(t112590); Value c2_56010 = get(t112590, NM(160), SITE(74993)); Value css12_56011 = get(t112590, NM(263), SITE(74994)); Value L5_56012 = get(t112590, NM(192), SITE(74995)); const Value t112591 = T6_56009; needObject(t112591); Value x_56013 = get(t112591, NM(7), SITE(74996)); Value y_56014 = get(t112591, NM(8), SITE(74997)); Value m3_56015 = get(t112591, NM(265), SITE(74998)); Value fill_56016 = get(t112591, NM(182), SITE(74999)); Value ink2_56017 = get(t112591, NM(269), SITE(75000));
(void)({ const Value t112592 = T6_56009; ({ const Value t112593[] = {x_56013, y_56014, Value(1.6)}; invoke(t112592, NM(341), SITE(75001), t112593, uint32_t(3)); }); });
(void)({ const Value t112594 = ink2_56017; set(c2_56010, NM(179), t112594, SITE(75002)); t112594; });
(void)({ const double t112595 = 1.0; set(c2_56010, NM(183), Value(t112595), SITE(75003)); t112595; });
(void)({ const Value t112597 = ({ const Value t112596[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_56016, undefined, t112596, uint32_t(1)); }); set(c2_56010, NM(27), t112597, SITE(75004)); t112597; });
(void)({ const Value t112598 = c2_56010; invoke(t112598, NM(180), SITE(75005), nullptr, uint32_t(0)); });
(void)({ const Value t112599 = c2_56010; ({ const Value t112600[] = {Value((num(x_56013) - (1.5 * num(m3_56015)))), Value((num(y_56014) - (0.75 * num(m3_56015))))}; invoke(t112599, NM(187), SITE(75006), t112600, uint32_t(2)); }); });
(void)({ const Value t112601 = c2_56010; ({ const Value t112602[] = {add(x_56013, Value((1.5 * num(m3_56015)))), Value((num(y_56014) - (0.75 * num(m3_56015))))}; invoke(t112601, NM(186), SITE(75007), t112602, uint32_t(2)); }); });
(void)({ const Value t112603 = c2_56010; ({ const Value t112604[] = {add(x_56013, Value((1.35 * num(m3_56015)))), y_56014}; invoke(t112603, NM(186), SITE(75008), t112604, uint32_t(2)); }); });
(void)({ const Value t112605 = c2_56010; ({ const Value t112606[] = {Value((num(x_56013) - (1.35 * num(m3_56015)))), y_56014}; invoke(t112605, NM(186), SITE(75009), t112606, uint32_t(2)); }); });
(void)({ const Value t112607 = c2_56010; invoke(t112607, NM(185), SITE(75010), nullptr, uint32_t(0)); });
(void)({ const Value t112608 = c2_56010; invoke(t112608, NM(182), SITE(75011), nullptr, uint32_t(0)); });
(void)({ const Value t112609 = c2_56010; invoke(t112609, NM(184), SITE(75012), nullptr, uint32_t(0)); });
(void)({ const Value t112610 = c2_56010; invoke(t112610, NM(180), SITE(75013), nullptr, uint32_t(0)); });
(void)({ const Value t112611 = c2_56010; ({ const Value t112612[] = {add(x_56013, Value((1.05 * num(m3_56015)))), Value((num(y_56014) - (1.9 * num(m3_56015)))), Value((0.26 * num(m3_56015))), Value((1.9 * num(m3_56015)))}; invoke(t112611, NM(245), SITE(75014), t112612, uint32_t(4)); }); });
(void)({ const Value t112613 = c2_56010; invoke(t112613, NM(182), SITE(75015), nullptr, uint32_t(0)); });
(void)({ const Value t112614 = c2_56010; invoke(t112614, NM(184), SITE(75016), nullptr, uint32_t(0)); });
if (less(get(K2_56007, NM(358), SITE(75017)), Value(0.8), 0)) {
{
(void)({ const Value t112618 = ({ const Value t112615[] = {({ const Value t112616 = K2_56007; ({ const Value t112617[] = {get(L5_56012, NM(303), SITE(75018)), G.WHITE5_683, Value(0.5)}; invoke(t112616, NM(264), SITE(75019), t112617, uint32_t(3)); }); }), Value(0.9)}; call(css12_56011, undefined, t112615, uint32_t(2)); }); set(c2_56010, NM(179), t112618, SITE(75020)); t112618; });
(void)({ const double t112619 = Jmax(1.0, (0.07 * num(m3_56015))); set(c2_56010, NM(183), Value(t112619), SITE(75021)); t112619; });
(void)({ const Value t112620 = c2_56010; invoke(t112620, NM(180), SITE(75022), nullptr, uint32_t(0)); });
(void)({ const Value t112621 = c2_56010; ({ const Value t112622[] = {add(x_56013, Value((1.05 * num(m3_56015)))), Value((num(y_56014) - (1.5 * num(m3_56015))))}; invoke(t112621, NM(187), SITE(75023), t112622, uint32_t(2)); }); });
(void)({ const Value t112623 = c2_56010; ({ const Value t112624[] = {add(x_56013, Value((0.55 * num(m3_56015)))), Value((num(y_56014) - (1.55 * num(m3_56015)))), add(x_56013, Value((0.5 * num(m3_56015)))), Value((num(y_56014) - (0.75 * num(m3_56015))))}; invoke(t112623, NM(243), SITE(75024), t112624, uint32_t(4)); }); });
(void)({ const Value t112625 = c2_56010; invoke(t112625, NM(184), SITE(75025), nullptr, uint32_t(0)); });
}
}
if (less(get(K2_56007, NM(358), SITE(75026)), Value(0.4), 0)) {
{
(void)({ const Value t112627 = ({ const Value t112626[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_56016, undefined, t112626, uint32_t(1)); }); set(c2_56010, NM(27), t112627, SITE(75027)); t112627; });
{ double e_56018 = 0.0;
for (; (e_56018 < 5.0); (e_56018 = (e_56018 + 1.0))) {
{
(void)({ const Value t112629 = c2_56010; invoke(t112629, NM(180), SITE(75028), nullptr, uint32_t(0)); });
(void)({ const Value t112630 = c2_56010; ({ const Value t112631[] = {add(x_56013, Value(((0.95 + (Jmod(e_56018, 3.0) * 0.16)) * num(m3_56015)))), Value((num(y_56014) - ((1.95 + (double(i32(e_56018) & i32(1.0)) * 0.1)) * num(m3_56015)))), Value((0.1 * num(m3_56015))), Value(0.0), Value(G.TAU11_682)}; invoke(t112630, NM(196), SITE(75029), t112631, uint32_t(5)); }); });
(void)({ const Value t112632 = c2_56010; invoke(t112632, NM(182), SITE(75030), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// winter 18684
Value w8437(const Call& c) { (void)c;     Value e_57577 = c[0]; 
return Value(less(get(e_57577, NM(358), SITE(77986)), Value(0.4), 1));
}
// town 18685
Value w8443(const Call& c) { (void)c;     Value more8_57583 = c[0]; 
return ({ Obj* t117178 = object(27); t117178->put(NM(465), Value(0.0)); t117178->put(NM(71), Value(3000.0)); t117178->put(NM(513), Value(6.0)); t117178->put(NM(441), listed({Value(380.0), Value(500.0)})); t117178->put(NM(514), Value(2.0)); t117178->put(NM(251), Value(3.5)); t117178->put(NM(459), Value(55.0)); t117178->put(NM(460), Value(26.0)); t117178->put(NM(158), listed({Value(460.0), Value(1700.0)})); t117178->put(NM(475), Value(0.55)); t117178->put(NM(478), Value(6.0)); t117178->put(NM(302), Value(2.6)); t117178->put(NM(456), listed({TX(61)})); t117178->put(NM(130), Value(true)); t117178->put(NM(466), Value(5.0)); t117178->put(NM(376), Value(0.0)); t117178->put(NM(487), Value(array())); t117178->put(NM(392), listed({Value(88.0), Value(96.0), Value(72.0)})); t117178->put(NM(1027), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t117178->put(NM(1522), Value(0.3)); t117178->put(NM(365), listed({Value(118.0), Value(110.0), Value(94.0)})); t117178->put(NM(79), listed({Value(0.014), Value(90.0)})); t117178->put(NM(250), Value(0.28)); t117178->put(NM(117), Value(0.5)); t117178->put(NM(1434), Value(0.0)); t117178->put(NM(1067), Value(function(w8444, "species", 1, {}, 2))); copyInto(t117178, more8_57583); Value{t117178}; });
}
// juniper 19968
Value w8535(const Call& c) { (void)c;     Value set8_58097 = c[0]; Value h4_58098 = c[1]; 
return ({ const Value t118552[] = {Value(5.0), Value(function(w8536, "", 1, {h4_58098}, 2))}; call(set8_58097, undefined, t118552, uint32_t(2)); });
}
// leaf 21467
Value w8606(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58332 = c[0]; Value w_58333 = c[1]; Value h4_58334 = c[2]; 
(void)({ const Value t118876 = P15_58332; ({ const Value t118877[] = {({ const Value t118878[] = {Value((-5.0)), Value((-5.0)), add(w_58333, Value(5.0)), add(h4_58334, Value(5.0))}; call(G.bx_872, undefined, t118878, uint32_t(4)); }), listed({Value(84.0), Value(110.0), Value(56.0)})}; invoke(t118876, NM(202), SITE(78960), t118877, uint32_t(2)); }); });
(void)({ const Value t118879[] = {P15_58332, w_58333, h4_58334, Value(130.0), listed({Value(132.0), Value(166.0), Value(86.0)}), Value(3.0)}; call(G.leaves_877, undefined, t118879, uint32_t(6)); });
return undefined;
}
// function 21483
Value w8610(const Call& c) { (void)c;     Value v_58346 = c[0]; 
return Value((num(v_58346) * 0.92));
}
// function 26782
Value w8773(const Call& c) { (void)c;     const Value t119967 = listOf(c[0]); Value x_58924 = element(t119967, 0.0); Value r_58925 = element(t119967, 1.0); Value rim4_58926 = element(t119967, 2.0); Value style_58927 = element(t119967, 3.0); Value kind3_58928 = element(t119967, 4.0); 
return made(SHAPE(1486), {Value((num(x_58924) / 100.0)), Value((num(r_58925) / 100.0)), Value((num(r_58925) / 100.0)), Value((num(rim4_58926) / 100.0)), style_58927, ({ const Value t119968 = kind3_58928; truthy(t119968) ? t119968 : TX(2); })});
}
// function 28350
Value w8825(const Call& c) { (void)c;   const Value x_59026 = c.fn->held_()[0]; const Value y_59027 = c.fn->held_()[1];  Value l_59031 = c[0]; 
return ({ Obj* t120206 = object(5); copyInto(t120206, l_59031); t120206->put(NM(606), f8823(get(l_59031, NM(606), SITE(79692)), x_59026, y_59027)); t120206->put(NM(610), f8823(get(l_59031, NM(610), SITE(79693)), x_59026, y_59027)); t120206->put(NM(622), f8823(get(l_59031, NM(622), SITE(79694)), x_59026, y_59027)); t120206->put(NM(612), f8823(get(l_59031, NM(612), SITE(79695)), x_59026, y_59027)); Value{t120206}; });
}
// PANES 28525
Value w8857(const Call& c) { (void)c;     Value a2_59102 = c[0]; Value b_59103 = c[1]; Value n3_59104 = c[2]; 
return ({ const Value t120351 = ({ const Value t120349 = global(NM(175), SITE(79756)); ({ const Value t120350[] = {made(SHAPE(12), {add(n3_59104, Value(1.0))}), Value(function(w8858, "", 2, {a2_59102, b_59103, n3_59104}, 2))}; invoke(t120349, NM(131), SITE(79757), t120350, uint32_t(2)); }); }); ({ const Value t120352[] = {TX(2)}; invoke(t120351, NM(17), SITE(79758), t120352, uint32_t(1)); }); });
}
// flash 29382
Value w8902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_59250 = get(self, NM(571), SITE(80114)); Value s2_59251 = get(T6_59250, NM(78), SITE(80115));
(void)({ const double t120757 = Jmin(6.0, num(add(get(self, NM(2377), SITE(80116)), Value(1.0)))); set(self, NM(2377), Value(t120757), SITE(80117)); t120757; });
if (less(get(self, NM(2377), SITE(80118)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t120758 = self; ({ const Value t120759[] = {Value(true)}; invoke(t120758, NM(556), SITE(80119), t120759, uint32_t(1)); }); });
double n3_59252 = 0.0;
for (Walk t120760(get(T6_59250, NM(204), SITE(80120))); t120760.next();) { Value o_59253 = t120760.now();
{
double d_59254 = (num(get(o_59253, NM(78), SITE(80121))) - num(s2_59251));
if (truthy(({ const Value t120766 = ({ const Value t120764 = ({ const Value t120761 = get(o_59253, NM(562), SITE(80122)); truthy(t120761) ? t120761 : get(o_59253, NM(780), SITE(80123)); }); truthy(t120764) ? t120764 : ({ const Value t120762 = G.SILENT_1130; ({ const Value t120763[] = {get(o_59253, NM(164), SITE(80124))}; invoke(t120762, NM(58), SITE(80125), t120763, uint32_t(1)); }); }); }); truthy(t120766) ? t120766 : Value(!truthy((less(get(o_59253, NM(145), SITE(80127)), Value(0.0), 0) ? Value(((d_59254 > 12.0) && (d_59254 < 150.0))) : ({ const Value t120765 = get(o_59253, NM(803), SITE(80126)); !truthy(t120765) ? t120765 : Value((std::fabs(d_59254) < 25.0)); })))); }))) {
continue;
}
if (((n3_59252 < 2.0) && ({ Value t120769 = ({ const Value t120767 = self; invoke(t120767, NM(1347), SITE(80128), nullptr, uint32_t(0)); }); less(t120769, ({ const Value t120768 = get(get(get(self, NM(1216), SITE(80129)), NM(2080), SITE(80130)), NM(1012), SITE(80131)); !t120768.none() ? t120768 : Value(0.22); }), 0); }))) {
{
(n3_59252 = (n3_59252 + 1.0));
(void)({ const Value t120770 = get(self, NM(2121), SITE(80132)); ({ const Value t120771[] = {made(SHAPE(1501), {o_59253, Value((0.4 + (0.7 * num(({ const Value t120772 = self; invoke(t120772, NM(1347), SITE(80133), nullptr, uint32_t(0)); }))))), Value(function(w8903, "do", 1, {}, 2))})}; invoke(t120770, NM(2), SITE(80134), t120771, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 30051
Value w8944(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P15_59405 = c.fn->held_()[0];  Value o_59434 = c[0]; 
(void)({ const Value t121228 = self; ({ const Value t121229[] = {o_59434}; invoke(t121228, NM(851), SITE(80596), t121229, uint32_t(1)); }); });
(void)({ const Value t121230 = TX(655); set(o_59434, NM(803), t121230, SITE(80597)); t121230; });
(void)({ const bool t121231 = true; set(o_59434, NM(780), Value(t121231), SITE(80598)); t121231; });
(void)({ const Value t121232 = get(P15_59405, NM(780), SITE(80599)); set(o_59434, NM(1075), t121232, SITE(80600)); t121232; });
return undefined;
}
// drop4 30200
Value w8969(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_59525 = c.fn->held_()[0]; const Value t_59522 = c.fn->held_()[1];  Value o_59531 = c[0]; 
(void)({ const Value t121512 = get(self, NM(12), SITE(80886)); ({ const Value t121513[] = {made(SHAPE(1516), {({ const Value t121514 = M7_59525; ({ const Value t121515[] = {o_59531}; invoke(t121514, NM(197), SITE(80887), t121515, uint32_t(1)); }); }), t_59522, Value(3.0)})}; invoke(t121512, NM(2), SITE(80888), t121513, uint32_t(1)); }); });
(void)({ const Value t121516 = M7_59525; ({ const Value t121517[] = {o_59531}; invoke(t121516, NM(537), SITE(80889), t121517, uint32_t(1)); }); });
return undefined;
}
// ahead 30347
Value w8982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59590 = c[0]; Value s2_59591 = c[1]; Value v_59592 = c[2]; Value st6_59593 = c[3]; Value open11_59594 = c[4]; Value time_59595 = c[5]; 
Value T6_59596 = get(self, NM(571), SITE(81089)); Value l_59597 = get(T6_59596, NM(204), SITE(81090));
Value hit3_59598 = null; double gap3_59599 = 0.0; double half6_59600 = 0.0;
for (Walk t121668(l_59597); t121668.next();) { Value o_59604 = t121668.now();
if ((((less(get(o_59604, NM(145), SITE(81091)), Value(0.0), 1) && !truthy(get(o_59604, NM(562), SITE(81092)))) && less(get(o_59604, NM(54), SITE(81093)), Value(0.7), 0)) && less(v_59592, add(get(o_59604, NM(188), SITE(81094)), Value(0.6)), 1))) {
{
double h4_59605 = (num(({ Value t121669 = get(o_59604, NM(59), SITE(81095)); add(t121669, get(T6_59596, NM(59), SITE(81096))); })) / 2.0); double g_59606 = ((num(get(o_59604, NM(78), SITE(81097))) - num(s2_59591)) - h4_59605);
if ((((g_59606 > ((-2.0) * h4_59605)) && (g_59606 < Jmax(16.0, ((num(v_59592) - num(get(o_59604, NM(188), SITE(81098)))) * 4.0)))) && (!truthy(hit3_59598) || (g_59606 < gap3_59599)))) {
{
(void)(hit3_59598 = o_59604);
(void)(gap3_59599 = g_59606);
(void)(half6_59600 = h4_59605);
}
}
}
}
}
if (truthy(get(self, NM(1208), SITE(81099)))) {
{
Value c2_59607 = get(self, NM(1208), SITE(81100)); Value o_59608 = get(c2_59607, NM(143), SITE(81101));
if (truthy(({ const bool t121676 = ((!truthy(({ const Value t121670 = l_59597; ({ const Value t121671[] = {o_59608}; invoke(t121670, NM(306), SITE(81102), t121671, uint32_t(1)); }); })) || ({ Value t121672 = get(o_59608, NM(78), SITE(81103)); less(t121672, Value((num(s2_59591) - 25.0)), 0); })) || less(time_59595, add(get(c2_59607, NM(1200), SITE(81104)), Value(3.0)), 1)); t121676 ? Value(t121676) : ({ const Value t121675 = get(c2_59607, NM(1031), SITE(81105)); !truthy(t121675) ? t121675 : Value(!truthy(({ const Value t121673 = l_59597; ({ const Value t121674[] = {get(c2_59607, NM(1031), SITE(81106))}; invoke(t121673, NM(306), SITE(81107), t121674, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t121677 = null; set(self, NM(1208), t121677, SITE(81108)); t121677; });
(void)({ const Value t121678 = ({ 0.0; undefined; }); set(o_59608, NM(2918), t121678, SITE(81109)); t121678; });
if (truthy(get(c2_59607, NM(423), SITE(81110)))) {
(void)({ const double t121679 = 0.0; set(get(c2_59607, NM(423), SITE(81111)), NM(2919), Value(t121679), SITE(81112)); t121679; });
}
}
} else {
{
double r_59609 = (num(get(c2_59607, NM(1200), SITE(81113))) - num(time_59595)); double d_59610 = ({ double t121681 = (num(get(o_59608, NM(78), SITE(81114))) - num(s2_59591)); (t121681 - (num(({ Value t121680 = get(o_59608, NM(59), SITE(81115)); add(t121680, get(T6_59596, NM(59), SITE(81116))); })) / 2.0)); });
if ((r_59609 > 0.8)) {
{
(void)({ const Value t121684 = ({ const Value t121682[] = {Value(((d_59610 / r_59609) - num(v_59592))), Value((num(get(c2_59607, NM(188), SITE(81117))) * 0.72)), Value(({ Value t121683 = get(c2_59607, NM(13), SITE(81118)); Jmin(num(t121683), (num(get(c2_59607, NM(188), SITE(81119))) * 1.25)); }))}; call(G.clamp4_260, undefined, t121682, uint32_t(3)); }); set(o_59608, NM(2918), t121684, SITE(81120)); t121684; });
if (truthy(get(c2_59607, NM(423), SITE(81121)))) {
(void)({ Value t121687 = get(c2_59607, NM(423), SITE(81124)); ({ const Value t121686 = ({ Value t121685 = get(o_59608, NM(2918), SITE(81122)); add(t121685, get(c2_59607, NM(2920), SITE(81123))); }); set(t121687, NM(2918), t121686, SITE(81125)); t121686; }); });
}
}
}
}
}
if (truthy(get(self, NM(1208), SITE(81126)))) {
return undefined;
}
}
}
double rel_59601 = (truthy(hit3_59598) ? (num(v_59592) - num(get(hit3_59598, NM(188), SITE(81127)))) : 0.0); Value tail3_59602 = (truthy(hit3_59598) ? ({ const Value t121688 = self; ({ const Value t121689[] = {Value(gap3_59599), Value(half6_59600), Value(rel_59601)}; invoke(t121688, NM(703), SITE(81128), t121689, uint32_t(3)); }); }) : Value(0.0)); Value busy3_59603 = ({ const Value t121690 = hit3_59598; !truthy(t121690) ? t121690 : Value(((gap3_59599 < (rel_59601 * 3.6)) || less(get(T6_59596, NM(590), SITE(81129)), Value(0.1), 1))); });
if (truthy(busy3_59603)) {
{
Value due2_59611 = ({ const Value t121696 = ({ const Value t121695 = ({ const Value t121694 = ({ const Value t121693 = ({ const Value t121692 = ({ const Value t121691 = open11_59594; !truthy(t121691) ? t121691 : Value(less(get(self, NM(535), SITE(81130)), Value(0.0), 0)); }); !truthy(t121692) ? t121692 : Value(equal(get(T6_59596, NM(573), SITE(81131)), Value(1.0))); }); !truthy(t121693) ? t121693 : Value(less(get(T6_59596, NM(590), SITE(81132)), Value(0.6), 0)); }); !truthy(t121694) ? t121694 : Value((rel_59601 > 2.5)); }); !truthy(t121695) ? t121695 : Value(less(tail3_59602, Value(9.0), 0)); }); !truthy(t121696) ? t121696 : Value(less(tail3_59602, Value(1.0), 1)); });
if (truthy(due2_59611)) {
{
Value p_59612 = ({ const Value t121697 = get(T6_59596, NM(111), SITE(81133)); ({ const Value t121698[] = {add(s2_59591, Value(60.0))}; invoke(t121697, NM(54), SITE(81134), t121698, uint32_t(1)); }); }); bool three2_59613 = less(({ const Value t121699 = self; invoke(t121699, NM(1347), SITE(81135), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t121700 = self; ({ const Value t121701[] = {s2_59591, v_59592, st6_59593, hit3_59598, tail3_59602, Value(three2_59613)}; invoke(t121700, NM(1600), SITE(81136), t121701, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_59612; undefined; });
}
}
{ double i_59614 = (num(lengthOf(l_59597, SITE(81137))) - 1.0);
for (; (i_59614 >= 0.0); (i_59614 = (i_59614 - 1.0))) {
{
Value o_59615 = element(l_59597, i_59614); double d_59616 = (num(get(o_59615, NM(78), SITE(81138))) - num(s2_59591));
if ((((((less(get(o_59615, NM(145), SITE(81139)), Value(0.0), 0) && !truthy(get(o_59615, NM(562), SITE(81140)))) && !truthy(get(o_59615, NM(169), SITE(81141)))) && !truthy(get(o_59615, NM(780), SITE(81142)))) && (d_59616 > ({ double t121703 = G.FAR_1193; (t121703 + (num(v_59592) * 0.3)); }))) && ({ double t121704 = (d_59616 / num(add(v_59592, get(o_59615, NM(188), SITE(81143))))); less(Value(t121704), add(tail3_59602, Value(1.6)), 0); }))) {
(void)({ const Value t121705 = l_59597; ({ const Value t121706[] = {Value(i_59614), Value(1.0)}; invoke(t121705, NM(344), SITE(81144), t121706, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t121712 = ({ const Value t121709 = ({ const Value t121708 = ({ const Value t121707 = open11_59594; !truthy(t121707) ? t121707 : Value(less(get(self, NM(1542), SITE(81145)), Value(0.0), 0)); }); !truthy(t121708) ? t121708 : Value(less(get(T6_59596, NM(590), SITE(81146)), Value(0.1), 0)); }); !truthy(t121709) ? t121709 : Value(less(get(T6_59596, NM(590), SITE(81147)), Value((-0.1)), 1)); }); !truthy(t121712) ? t121712 : Value(!truthy(({ const Value t121710 = l_59597; ({ const Value t121711[] = {Value(function(w8983, "", 1, {s2_59591, v_59592}, 2))}; invoke(t121710, NM(56), SITE(81148), t121711, uint32_t(1)); }); }))); }))) {
(void)({ const Value t121713 = self; ({ const Value t121714[] = {s2_59591, v_59592, st6_59593}; invoke(t121713, NM(2921), SITE(81149), t121714, uint32_t(3)); }); });
}
}
return undefined;
}
// calm2 30440
Value f8995(Value o_59665, double u_59655, double dv3_59652) { 
(void)({ const double t121849 = Jmax(num(get(o_59665, NM(109), SITE(81285))), (u_59655 + dv3_59652)); set(o_59665, NM(109), Value(t121849), SITE(81286)); t121849; });
return undefined;
}
Value w8995(const Call& c) { (void)c; const double u_59655 = num(c.fn->held_()[0]); const double dv3_59652 = num(c.fn->held_()[1]); return Value(f8995(c[0], u_59655, dv3_59652)); }
// aisle 30568
Value w9003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59715 = c[0]; Value v_59716 = c[1]; Value N9_59717 = c[2]; 
Value T6_59718 = get(self, NM(571), SITE(81409));
if (truthy(get(T6_59718, NM(2926), SITE(81410)))) {
return null;
}
bool need3_59719 = false;
double reach9_59720 = ((num(v_59716) * 5.5) + 30.0);
for (Walk t121975(get(T6_59718, NM(204), SITE(81411))); t121975.next();) { Value o_59721 = t121975.now();
{
if (truthy(({ const Value t121976 = get(o_59721, NM(562), SITE(81412)); truthy(t121976) ? t121976 : Value(less(get(o_59721, NM(145), SITE(81413)), Value(0.0), 0)); }))) {
continue;
}
double d_59722 = (num(get(o_59721, NM(78), SITE(81414))) - num(s2_59715));
if (((d_59722 < (((-num(({ Value t121977 = get(o_59721, NM(59), SITE(81415)); add(t121977, get(T6_59718, NM(59), SITE(81416))); }))) / 2.0) - 1.0)) || (d_59722 > reach9_59720))) {
continue;
}
double slow5_59723 = (num(v_59716) - num(get(o_59721, NM(188), SITE(81417))));
if (((slow5_59723 < 2.5) || !truthy(({ const Value t121985 = ({ const Value t121981 = ({ const bool t121978 = less(get(o_59721, NM(188), SITE(81418)), Value(2.5), 0); t121978 ? Value(t121978) : get(o_59721, NM(1557), SITE(81419)); }); truthy(t121981) ? t121981 : ({ const bool t121980 = ({ Value t121979 = get(o_59721, NM(2166), SITE(81420)); !equal(t121979, ({ 0.0; undefined; })); }); !t121980 ? Value(t121980) : get(o_59721, NM(20), SITE(81421)); }); }); truthy(t121985) ? t121985 : ({ const bool t121984 = less(get(o_59721, NM(188), SITE(81422)), Value(9.0), 0); !t121984 ? Value(t121984) : ({ const Value t121982 = get(T6_59718, NM(204), SITE(81423)); ({ const Value t121983[] = {Value(function(w9004, "", 1, {o_59721}, 2))}; invoke(t121982, NM(56), SITE(81424), t121983, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_59724 = ((d_59722 - (num(({ Value t121986 = get(o_59721, NM(59), SITE(81425)); add(t121986, get(T6_59718, NM(59), SITE(81426))); })) / 2.0)) / slow5_59723);
if ((t_59724 > 5.5)) {
continue;
}
if (((less(N9_59717, Value(1.0), 1) && !truthy(({ const Value t121987 = get(T6_59718, NM(204), SITE(81427)); ({ const Value t121988[] = {Value(function(w9005, "", 1, {o_59721, v_59716}, 2))}; invoke(t121987, NM(56), SITE(81428), t121988, uint32_t(1)); }); }))) && less(get(o_59721, NM(54), SITE(81429)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t121989 = true; set(o_59721, NM(20), Value(t121989), SITE(81430)); t121989; });
(void)({ const Value t121991 = (truthy(({ const bool t121990 = less(get(o_59721, NM(54), SITE(81432)), Value(0.55), 1); t121990 ? Value(t121990) : get(o_59721, NM(558), SITE(81433)); })) ? add(get(o_59721, NM(558), SITE(81431)), Value(0.3)) : Value((less(N9_59717, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_59721, NM(2166), t121991, SITE(81434)); t121991; });
(void)({ const double t121992 = 1.2; set(o_59721, NM(2909), Value(t121992), SITE(81435)); t121992; });
if ((t_59724 < 3.0)) {
(void)(need3_59719 = true);
}
}
}
if (!need3_59719) {
return null;
}
({ const Value t121993 = get(self, NM(1940), SITE(81436)); const Value t121995 = get(t121993, NM(1124), SITE(81437)); const double t121996 = (num(t121995) + 1.0); set(t121993, NM(1124), Value(t121996), SITE(81438)); t121996; });
for (Walk t121997(get(T6_59718, NM(204), SITE(81439))); t121997.next();) { Value o_59727 = t121997.now();
if (((((less(get(o_59727, NM(145), SITE(81440)), Value(0.0), 0) && !truthy(get(o_59727, NM(562), SITE(81441)))) && ({ Value t121998 = get(o_59727, NM(78), SITE(81442)); less(t121998, Value((num(s2_59715) - 4.0)), 1); })) && ((num(get(o_59727, NM(78), SITE(81443))) - num(s2_59715)) < reach9_59720)) && equal(N9_59717, Value(1.0)))) {
{
(void)({ const double t122000 = Jmin(num(({ const Value t121999 = get(o_59727, NM(2166), SITE(81444)); !t121999.none() ? t121999 : Value(9.0); })), (-0.35)); set(o_59727, NM(2166), Value(t122000), SITE(81445)); t122000; });
(void)({ const double t122001 = 0.8; set(o_59727, NM(2909), Value(t122001), SITE(81446)); t122001; });
}
}
}
return Value((less(N9_59717, Value(1.0), 1) ? 0.5 : 0.47));
}
// steady 31947
Value w9123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60432 = c[0]; 
return Value(((less(get(o_60432, NM(145), SITE(83177)), Value(0.0), 1) && !!truthy(get(o_60432, NM(792), SITE(83178)))) && less(get(o_60432, NM(54), SITE(83179)), Value(0.45), 0)));
}
// last 32246
Value w9139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_60555 = c[0]; Value dir_60556 = c[1]; 
Value e_60557 = c2_60555;
{ bool more8_60558 = true;
for (; more8_60558; ) {
{
(void)(more8_60558 = false);
for (Walk t124200(get(get(self, NM(571), SITE(83679)), NM(204), SITE(83680))); t124200.next();) { Value q2_60559 = t124200.now();
if (truthy(({ const Value t124204 = ({ const Value t124203 = ({ const bool t124202 = !equal(q2_60559, e_60557); !t124202 ? Value(t124202) : ({ const Value t124201[] = {q2_60559}; call(G.slow_1237, undefined, t124201, uint32_t(1)); }); }); !truthy(t124203) ? t124203 : Value(equal(get(q2_60559, NM(145), SITE(83681)), dir_60556)); }); !truthy(t124204) ? t124204 : Value(!truthy(get(q2_60559, NM(562), SITE(83682)))); }))) {
{
double d_60560 = (({ Value t124205 = get(q2_60559, NM(78), SITE(83683)); (num(t124205) - num(get(e_60557, NM(78), SITE(83684)))); }) * num(dir_60556));
if (((d_60560 > 0.0) && (d_60560 < 14.0))) {
{
(void)(e_60557 = q2_60559);
(void)(more8_60558 = true);
break;
}
}
}
}
}
}
} }
return e_60557;
}
// function 33591
Value w9248(const Call& c) { (void)c;   const Value s2_61118 = c.fn->held_()[0];  Value o_61146 = c[0]; 
return Value((!truthy(get(o_61146, NM(562), SITE(86561))) && ({ Value t126611 = get(o_61146, NM(78), SITE(86562)); less(t126611, add(s2_61118, Value(450.0)), 1); })));
}
// offer 34668
Value w9390(const Call& c) { (void)c;     Value t_61509 = c[0]; 
return made(SHAPE(1605), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// h4 38893
Value f9497(double e_61976, double i_61977, Value w_61973, Value side8_61971, Value town2_61972, Value n3_61970) { Globals& G = *now_; if (missing(i_61977)) i_61977 = 0.0; 
return ({ const Value t128063[] = {get(w_61973, NM(137), SITE(87487)), Value(({ double t128064 = ((1300.0 + e_61976) + (less(side8_61971, Value(0.0), 1) ? 40.0 : 0.0)); (t128064 + (truthy(town2_61972) ? 80.0 : 0.0)); })), n3_61970, Value(i_61977)}; call(G.hash_264, undefined, t128063, uint32_t(4)); });
}
// opens 39106
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value x_62069 = c[0]; Value len3_62070 = c[1]; Value mid5_62071 = c[2]; Value things21_62072 = c[3]; 
return Value(!truthy(get(({ Value t128231 = made(SHAPE(1616), {x_62069, get(G.YARD_1457, NM(1497), SITE(87586)), Value(0.0), len3_62070, Value(0.0), Value(1.8)}); Value t128232 = get(G.YARD_1457, NM(1035), SITE(87587)); f1049(t128231, t128232, mid5_62071, ({ Arr* t128228 = array(2); spread(t128228, things21_62072); t128228->push(made(SHAPE(1615), {({ const Value t128229[] = {add(({ Value t128230 = add(x_62069, Value((num(len3_62070) / 2.0))); add(t128230, Value(G.KEEP4_1459)); }), Value(2.25)), get(G.YARD_1457, NM(1497), SITE(87588)), Value(4.5), Value(1.8)}; call(G.box3_1472, undefined, t128229, uint32_t(4)); })})); Value{t128228}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(1031), SITE(87589))));
}
// clamp01 39198
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value x_62131 = c[0]; 
return ({ const Value t128374[] = {Value(0.0), ({ const Value t128375[] = {Value(1.0), x_62131}; call(G.min5_1452, undefined, t128375, uint32_t(2)); })}; call(G.max5_1453, undefined, t128374, uint32_t(2)); });
}
// function 39422
Value w9577(const Call& c) { (void)c;   const Value k_62212 = c.fn->held_()[0];  Value a2_62217 = c[0]; 
return Value((!equal(a2_62217, k_62212) && !truthy(get(a2_62217, NM(1097), SITE(88007)))));
}
// constructor 40719
Value w9649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62618 = c[0]; 
(void)({ const Value t129981 = w_62618; set(self, NM(4), t129981, SITE(88665)); t129981; });
(void)({ const Value t129982 = Value(array()); set(self, NM(204), t129982, SITE(88666)); t129982; });
(void)({ const Value t129983 = null; set(self, NM(141), t129983, SITE(88667)); t129983; });
(void)({ const double t129984 = 0.0; set(self, NM(132), Value(t129984), SITE(88668)); t129984; });
(void)({ const double t129985 = 0.0; set(self, NM(146), Value(t129985), SITE(88669)); t129985; });
(void)({ const Value t129986 = null; set(self, NM(972), t129986, SITE(88670)); t129986; });
(void)({ const Value t129987 = null; set(self, NM(456), t129987, SITE(88671)); t129987; });
(void)({ const double t129988 = 0.0; set(self, NM(2298), Value(t129988), SITE(88672)); t129988; });
return self;
}
// function 41606
Value w9726(const Call& c) { (void)c;   const Value more8_62909 = c.fn->held_()[0];   
return ({ const Value t131175 = more8_62909; ({ const Value t131176[] = {Value(function(w9727, "", 1, {}, 2))}; invoke(t131175, NM(331), SITE(89846), t131176, uint32_t(1)); }); });
}
// function 44180
Value w9754(const Call& c) { (void)c;   const Value S37_62974 = c.fn->held_()[0]; const Value eat_62981 = c.fn->held_()[1];  Value a2_62990 = c[0]; 
const Value t131514 = listOf((truthy(({ const Value t131512 = S37_62974; ({ const Value t131513[] = {Value(0.32)}; invoke(t131512, NM(254), SITE(90077), t131513, uint32_t(1)); }); })) ? listed({TX(1368)}) : (truthy(({ const Value t131510 = S37_62974; ({ const Value t131511[] = {Value(0.15)}; invoke(t131510, NM(254), SITE(90076), t131511, uint32_t(1)); }); })) ? listed({TX(1224)}) : ({ const Value t131508 = S37_62974; ({ const Value t131509[] = {eat_62981}; invoke(t131508, NM(1090), SITE(90075), t131509, uint32_t(1)); }); })))); Value p_62991 = element(t131514, 0.0); Value h4_62992 = element(t131514, 1.0); Value c2_62993 = element(t131514, 2.0);
return ({ const Value t131515 = a2_62990; ({ const Value t131516[] = {p_62991, ({ const Value t131517 = S37_62974; ({ const Value t131518[] = {Value(4.0), Value(9.0)}; invoke(t131517, NM(146), SITE(90078), t131518, uint32_t(2)); }); }), made(SHAPE(172), {h4_62992, c2_62993})}; invoke(t131515, NM(1093), SITE(90079), t131516, uint32_t(3)); }); });
}
// function 46113
static Sleeper g9808(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63145 = c[0]; 
Value a2_63146 = ({ const Value t132539 = S37_63145; ({ const Value t132540[] = {TX(1035), TX(254)}; invoke(t132539, NM(1091), SITE(90828), t132540, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132541 = a2_63146; ({ const Value t132542[] = {get(S37_63145, NM(7), SITE(90829)), get(S37_63145, NM(139), SITE(90830))}; invoke(t132541, NM(1089), SITE(90831), t132542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132543 = a2_63146; ({ const Value t132544[] = {TX(1280), ({ const Value t132545 = S37_63145; ({ const Value t132546[] = {Value(4.0), Value(7.0)}; invoke(t132545, NM(146), SITE(90832), t132546, uint32_t(2)); }); }), made(SHAPE(169), {TX(1400)})}; invoke(t132543, NM(1093), SITE(90833), t132544, uint32_t(3)); }); })});
if (truthy(({ const Value t132547 = S37_63145; ({ const Value t132548[] = {Value(0.12)}; invoke(t132547, NM(254), SITE(90834), t132548, uint32_t(1)); }); }))) {
{
(void)({ const Value t132549 = S37_63145; ({ const Value t132550[] = {TX(1140), Value((-18.0)), a2_63146}; invoke(t132549, NM(1075), SITE(90835), t132550, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132551 = a2_63146; ({ const Value t132552[] = {TX(1140), Value(4.0)}; invoke(t132551, NM(1093), SITE(90836), t132552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132553 = a2_63146; ({ const Value t132554[] = {TX(1331), Value(5.0)}; invoke(t132553, NM(1093), SITE(90837), t132554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132555 = a2_63146; ({ const Value t132556[] = {TX(1087), Value(5.0), made(SHAPE(169), {TX(68)})}; invoke(t132555, NM(1093), SITE(90838), t132556, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t132557 = a2_63146; ({ const Value t132558[] = {TX(1141), Value(2.6)}; invoke(t132557, NM(1093), SITE(90839), t132558, uint32_t(2)); }); })});
(void)({ const Value t132559 = S37_63145; ({ const Value t132560[] = {TX(1044), get(a2_63146, NM(7), SITE(90840)), get(a2_63146, NM(139), SITE(90841)), Value(1.0)}; invoke(t132559, NM(1102), SITE(90842), t132560, uint32_t(4)); }); });
if (truthy(({ const Value t132561 = S37_63145; ({ const Value t132562[] = {Value(0.3)}; invoke(t132561, NM(254), SITE(90843), t132562, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132563 = a2_63146; ({ const Value t132564[] = {Value(9.0)}; invoke(t132563, NM(388), SITE(90844), t132564, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t132565 = a2_63146; ({ const Value t132566[] = {get(S37_63145, NM(7), SITE(90845)), get(S37_63145, NM(139), SITE(90846))}; invoke(t132565, NM(1089), SITE(90847), t132566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132567 = a2_63146; ({ const Value t132568[] = {TX(1280), Value(4.0), made(SHAPE(169), {TX(1400)})}; invoke(t132567, NM(1093), SITE(90848), t132568, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132569 = a2_63146; ({ const Value t132570[] = {TX(1286), Value(2.0)}; invoke(t132569, NM(1093), SITE(90849), t132570, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t132571 = a2_63146; invoke(t132571, NM(590), SITE(90850), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 47478
static Sleeper g9887(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t133860 = c[0]; if (t133860.undef()) t133860 = Value(0.0); Value side8_63393 = t133860; Value t133861 = c[1]; if (t133861.undef()) t133861 = Value(object()); Value o_63394 = t133861; 
{ double n3_63395 = 0.0;
for (; (n3_63395 < 3.0); (n3_63395 = (n3_63395 + 1.0))) {
{
const Value t133863 = listOf(get(get(self, NM(1044), SITE(91796)), NM(348), SITE(91797))); Value a2_63396 = element(t133863, 0.0); Value b_63397 = element(t133863, 1.0); Value sd_63398 = ({ const Value t133865 = side8_63393; truthy(t133865) ? t133865 : Value((({ double t133864 = (num(get(self, NM(7), SITE(91798))) - num(a2_63396)); (t133864 < (num(b_63397) - num(get(self, NM(7), SITE(91799))))); }) ? (-1.0) : 1.0)); }); Value X02_63399 = (less(sd_63398, Value(0.0), 0) ? ({ const Value t133866[] = {Value((-75.0)), Value((num(a2_63396) - 2.5))}; call(G.max8_1645, undefined, t133866, uint32_t(2)); }) : ({ const Value t133867[] = {Value(75.0), add(b_63397, Value(2.5))}; call(G.min8_1644, undefined, t133867, uint32_t(2)); })); Value z0_63400 = ({ const Value t133868 = get(o_63394, NM(139), SITE(91800)); !t133868.none() ? t133868 : get(self, NM(139), SITE(91801)); });
Value X_63401 = X02_63399;
if (!truthy(get(self, NM(419), SITE(91802)))) {
{ double i_63402 = 0.0;
for (; truthy(({ const bool t133871 = (i_63402 < 6.0); !t133871 ? Value(t133871) : ({ const Value t133870[] = {get(self, NM(1044), SITE(91803)), self, X_63401, z0_63400, made(SHAPE(1641), {Value(false)})}; call(G.touch_7151, undefined, t133870, uint32_t(5)); }); })); (i_63402 = (i_63402 + 1.0))) {
(void)(X_63401 = ({ Value t133872 = X_63401; add(t133872, Value((num(sd_63398) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t133873 = self; ({ const Value t133874[] = {X_63401, ({ const Value t133875 = get(o_63394, NM(139), SITE(91804)); !t133875.none() ? t133875 : (truthy(get(self, NM(419), SITE(91807))) ? get(G.Z2_1652, NM(142), SITE(91805)) : get(self, NM(139), SITE(91806))); }), o_63394}; invoke(t133873, NM(1089), SITE(91808), t133874, uint32_t(3)); }); })});
if ((({ Value t133876 = get(self, NM(7), SITE(91809)); less(t133876, Value((num(element(get(get(self, NM(1044), SITE(91810)), NM(348), SITE(91811)), 0.0)) - 1.0)), 0); }) || ({ Value t133877 = get(self, NM(7), SITE(91812)); less(t133877, add(element(get(get(self, NM(1044), SITE(91813)), NM(348), SITE(91814)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t133878 = true; set(self, NM(1097), Value(t133878), SITE(91815)); t133878; });
co_return undefined;
}
Value w9887(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9887(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gasflask 48522
Value w10054(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63961 = c[0]; Value a2_63962 = c[1]; Value x_63963 = c[2]; Value y_63964 = c[3]; Value m3_63965 = c[4]; Value t_63966 = c[5]; Value line10_63967 = c[6]; 
Value P15_63968 = ({ const Value t135491[] = {K2_63961, a2_63962, x_63963, y_63964, m3_63965, line10_63967}; call(G.pen2_1668, undefined, t135491, uint32_t(6)); });
(void)({ const Value t135492 = P15_63968; ({ const Value t135493[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t135494[] = {({ const Value t135495 = get(a2_63962, NM(171), SITE(93254)); truthy(t135495) ? t135495 : TX(7242); })}; call(t_63966, undefined, t135494, uint32_t(1)); })}; invoke(t135492, NM(307), SITE(93255), t135493, uint32_t(2)); }); });
(void)({ const Value t135496 = P15_63968; ({ const Value t135497[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t135498[] = {TX(7243)}; call(t_63966, undefined, t135498, uint32_t(1)); })}; invoke(t135496, NM(113), SITE(93256), t135497, uint32_t(5)); }); });
(void)({ const Value t135499 = P15_63968; ({ const Value t135500[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t135501[] = {TX(7244)}; call(t_63966, undefined, t135501, uint32_t(1)); }), Value(0.07)}; invoke(t135499, NM(49), SITE(93257), t135500, uint32_t(3)); }); });
return undefined;
}
// dirt 48555
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64010 = c[0]; Value a2_64011 = c[1]; Value x_64012 = c[2]; Value y_64013 = c[3]; Value m3_64014 = c[4]; Value t_64015 = c[5]; Value line10_64016 = c[6]; 
Value P15_64017 = ({ const Value t135556[] = {K2_64010, a2_64011, x_64012, y_64013, m3_64014, line10_64016}; call(G.pen2_1668, undefined, t135556, uint32_t(6)); }); Value k_64018 = ({ const Value t135557 = get(a2_64011, NM(198), SITE(93281)); truthy(t135557) ? t135557 : Value(1.0); });
(void)({ const Value t135558 = P15_64017; ({ const Value t135559[] = {Value(0.0), Value((0.02 * num(k_64018))), Value((0.09 * num(k_64018))), Value((0.035 * num(k_64018))), ({ const Value t135560[] = {TX(7254)}; call(t_64015, undefined, t135560, uint32_t(1)); })}; invoke(t135558, NM(278), SITE(93282), t135559, uint32_t(5)); }); });
(void)({ const Value t135561 = P15_64017; ({ const Value t135562[] = {Value(0.01), Value((0.06 * num(k_64018))), Value((0.06 * num(k_64018))), Value((0.03 * num(k_64018))), ({ const Value t135563[] = {TX(7255)}; call(t_64015, undefined, t135563, uint32_t(1)); })}; invoke(t135561, NM(278), SITE(93283), t135562, uint32_t(5)); }); });
(void)({ const Value t135564 = P15_64017; ({ const Value t135565[] = {Value(0.0), Value((0.095 * num(k_64018))), Value((0.03 * num(k_64018))), Value((0.025 * num(k_64018))), ({ const Value t135566[] = {TX(7256)}; call(t_64015, undefined, t135566, uint32_t(1)); })}; invoke(t135564, NM(278), SITE(93284), t135565, uint32_t(5)); }); });
return undefined;
}
// can 48619
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64129 = c[0]; Value a2_64130 = c[1]; Value x_64131 = c[2]; Value y_64132 = c[3]; Value m3_64133 = c[4]; Value t_64134 = c[5]; Value line10_64135 = c[6]; 
return ({ const Value t135675 = ({ const Value t135674[] = {K2_64129, a2_64130, x_64131, y_64132, m3_64133, line10_64135}; call(G.pen2_1668, undefined, t135674, uint32_t(6)); }); ({ const Value t135676[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t135677[] = {({ const Value t135678 = get(a2_64130, NM(171), SITE(93327)); truthy(t135678) ? t135678 : TX(1181); })}; call(t_64134, undefined, t135677, uint32_t(1)); })}; invoke(t135675, NM(113), SITE(93328), t135676, uint32_t(5)); }); });
}
// wheel 50516
Value w10241(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_1895;
}
// function 50697
Value w10277(const Call& c) { Globals& G = *now_; (void)c;   const Value w_64813 = c.fn->held_()[0];  Value X_64840 = c[0]; 
return Value(({ Value t137330 = ({ const Value t137327[] = {({ const Value t137328 = w_64813; ({ const Value t137329[] = {X_64840}; invoke(t137328, NM(147), SITE(94579), t137329, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t137327, uint32_t(1)); }); (num(t137330) - G.OURS_269); }));
}
// function 50882
Value w10317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_64866 = num(c.fn->held_()[0]); const Value on13_64892 = c.fn->held_()[1]; const double dry6_65057 = num(c.fn->held_()[2]); const Value free4_64874 = c.fn->held_()[3]; const Value N9_64867 = c.fn->held_()[4]; const Value near14_64875 = c.fn->held_()[5]; const Value far8_64876 = c.fn->held_()[6]; const Value pit3_64881 = c.fn->held_()[7];  Value h4_65058 = c[0]; 
double X_65059 = (S03_64866 + ({ Value t137743 = ({ const Value t137742[] = {Value(0.0)}; call(h4_65058, undefined, t137742, uint32_t(1)); }); (num(t137743) * G.CELL7_1708); })); double l_65060 = (6.0 + (20.0 * Jpow(num(({ const Value t137744[] = {Value(1.0)}; call(h4_65058, undefined, t137744, uint32_t(1)); })), 1.4))); double side8_65061 = (less(({ const Value t137745[] = {Value(2.0)}; call(h4_65058, undefined, t137745, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t137748 = f10303(Value(X_65059), Value((X_65059 + l_65060)), free4_64874, N9_64867); !truthy(t137748) ? t137748 : Value(!truthy(({ const Value t137746 = self; ({ const Value t137747[] = {Value(X_65059), Value((X_65059 + l_65060)), Value(side8_65061)}; invoke(t137746, NM(111), SITE(94726), t137747, uint32_t(3)); }); }))); }))) {
(void)({ double t137751 = (0.4 + (0.9 * num(({ const Value t137749[] = {Value(3.0)}; call(h4_65058, undefined, t137749, uint32_t(1)); })))); f10301(4.0, X_65059, l_65060, t137751, side8_65061, h4_65058, made(SHAPE(1699), {Value((0.75 + ((0.25 * num(({ const Value t137750[] = {Value(5.0)}; call(h4_65058, undefined, t137750, uint32_t(1)); }))) * dry6_65057)))}), near14_64875, far8_64876, pit3_64881); });
}
return undefined;
}
// way 51037
Value w10343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_65234 = c[0]; Value b_65235 = c[1]; Value side8_65236 = c[2]; 
return ({ const bool t138021 = less(side8_65236, Value(0.0), 1); !t138021 ? Value(t138021) : ({ const Value t138019 = get(({ const Value t138017 = self; ({ const Value t138018[] = {a2_65234}; invoke(t138017, NM(1473), SITE(94800), t138018, uint32_t(1)); }); }), NM(1112), SITE(94801)); ({ const Value t138020[] = {Value(function(w10344, "", 1, {b_65235, a2_65234}, 2))}; invoke(t138019, NM(56), SITE(94802), t138020, uint32_t(1)); }); }); });
}
// bumps 51063
Value w10351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_65267 = c[0]; Value b_65268 = c[1]; 
Value out10_65269 = Value(array());
{ Box* j_65270 = box(({ const Value t138080[] = {Value((num(a2_65267) / G.CELL7_1708))}; call(G.floor4_1713, undefined, t138080, uint32_t(1)); }));
for (bool t138079 = false;; t138079 = true) { if (t138079) { j_65270 = box(j_65270->v); (j_65270->v = Value((num(j_65270->v) + 1.0)));
 } if (!less(Value(({ Value t138081 = j_65270->v; (num(t138081) * G.CELL7_1708); })), b_65268, 0)) break;
for (Walk t138082(({ const Value t138083 = self; ({ const Value t138084[] = {get(self, NM(684), SITE(94844)), j_65270->v, Value(function(w10352, "", 0, {Value(reinterpret_cast<uint64_t>(j_65270), 0), self}, 2)), Value(200.0)}; invoke(t138083, NM(710), SITE(94845), t138084, uint32_t(4)); }); })); t138082.next();) { Value s2_65278 = t138082.now();
if (((less(s2_65278, a2_65267, 3) && less(s2_65278, b_65268, 0)) && (!truthy(lengthOf(out10_65269, SITE(94846))) || ((num(s2_65278) - num(({ const Value t138085 = out10_65269; ({ const Value t138086[] = {Value((-1.0))}; invoke(t138085, NM(54), SITE(94847), t138086, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t138087 = out10_65269; ({ const Value t138088[] = {s2_65278}; invoke(t138087, NM(2), SITE(94848), t138088, uint32_t(1)); }); });
}
}
} }
return out10_65269;
}
// hat 54173
Value w10547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66523 = c[0]; Value e_66524 = c[1]; Value c2_66525 = c[2]; Value P15_66526 = c[3]; Value t_66527 = c[4]; 
(void)({ const Value t140995 = c2_66525; ({ const Value t140996[] = {Value(0.0), Value(0.16)}; invoke(t140995, NM(201), SITE(96869), t140996, uint32_t(2)); }); });
(void)({ const Value t140997 = c2_66525; ({ const Value t140998[] = {Value(({ double t140999 = ((-num(t_66527)) * 7.0); (t140999 * Jsign(num(get(e_66524, NM(3138), SITE(96870))))); }))}; invoke(t140997, NM(629), SITE(96871), t140998, uint32_t(1)); }); });
(void)({ const Value t141001 = ({ const Value t141000[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_66526, undefined, t141000, uint32_t(1)); }); set(c2_66525, NM(27), t141001, SITE(96872)); t141001; });
(void)({ const Value t141002 = c2_66525; invoke(t141002, NM(180), SITE(96873), nullptr, uint32_t(0)); });
(void)({ const Value t141003 = c2_66525; ({ const Value t141004[] = {Value((-0.25)), Value((-0.05))}; invoke(t141003, NM(187), SITE(96874), t141004, uint32_t(2)); }); });
(void)({ const Value t141005 = c2_66525; ({ const Value t141006[] = {Value(0.25), Value((-0.05))}; invoke(t141005, NM(186), SITE(96875), t141006, uint32_t(2)); }); });
(void)({ const Value t141007 = c2_66525; ({ const Value t141008[] = {Value(0.13), Value((-0.02))}; invoke(t141007, NM(186), SITE(96876), t141008, uint32_t(2)); }); });
(void)({ const Value t141009 = c2_66525; ({ const Value t141010[] = {Value(0.1), Value(0.15)}; invoke(t141009, NM(186), SITE(96877), t141010, uint32_t(2)); }); });
(void)({ const Value t141011 = c2_66525; ({ const Value t141012[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t141011, NM(243), SITE(96878), t141012, uint32_t(4)); }); });
(void)({ const Value t141013 = c2_66525; ({ const Value t141014[] = {Value((-0.13)), Value((-0.02))}; invoke(t141013, NM(186), SITE(96879), t141014, uint32_t(2)); }); });
(void)({ const Value t141015 = c2_66525; invoke(t141015, NM(185), SITE(96880), nullptr, uint32_t(0)); });
(void)({ const Value t141016 = c2_66525; invoke(t141016, NM(182), SITE(96881), nullptr, uint32_t(0)); });
(void)({ const Value t141017 = c2_66525; invoke(t141017, NM(184), SITE(96882), nullptr, uint32_t(0)); });
return undefined;
}
// function 54747
Value w10588(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_66714 = c.fn->held_()[0]; const Value o_66721 = c.fn->held_()[1]; const Value z_66722 = c.fn->held_()[2];   
return ({ const Value t141852 = self; ({ const Value t141853[] = {K2_66714, o_66721, z_66722}; invoke(t141852, NM(288), SITE(97461), t141853, uint32_t(3)); }); });
}
// blade 55108
Value w10619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66925 = c[0]; Value i_66926 = c[1]; 
Value W9_66927 = get(self, NM(957), SITE(97887));
if ((!truthy(get(W9_66927, NM(3126), SITE(97888))) || !truthy(get(self, NM(2451), SITE(97889))))) {
return Value(0.0);
}
double u_66928 = ({ Value t142347 = get(W9_66927, NM(1350), SITE(97890)); (num(t142347) * (1.0 + ({ Value t142346 = get(W9_66927, NM(1872), SITE(97891)); (num(t142346) * num(({ const Value t142343 = W9_66927; ({ const Value t142344[] = {Value(({ double t142345 = (num(X_66925) - num(get(W9_66927, NM(78), SITE(97892)))); (t142345 * num(get(self, NM(953), SITE(97893)))); }))}; invoke(t142343, NM(3126), SITE(97894), t142344, uint32_t(1)); }); }))); }))); }); double l_66929 = (((0.0022 * u_66928) * u_66928) / (1.0 + ((0.0026 * u_66928) * u_66928)));
return Value(((l_66929 < 0.01) ? 0.0 : ({ double t142351 = (l_66929 * num(get(self, NM(3114), SITE(97895)))); (t142351 * (1.0 + (0.4 * std::sin(({ double t142350 = ({ Value t142349 = get(self, NM(154), SITE(97896)); (num(t142349) * (4.4 + (0.8 * num(({ const Value t142348[] = {Value((num(i_66926) * 0.37))}; call(G.frac2_1869, undefined, t142348, uint32_t(1)); }))))); }); (t142350 + (num(i_66926) * 1.7)); }))))); })));
}
// function 55348
Value w10646(const Call& c) { (void)c;   const Value R5_67074 = c.fn->held_()[0];  Value i_67131 = c[0]; 
return Value((num(element(get(R5_67074, NM(1497), SITE(98283)), i_67131)) - 0.7));
}
// w 56018
Value w10684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_67783 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t143825 = c[0]; if (t143825.undef()) t143825 = Value(0.0); Value m3_67800 = t143825; 
return Value(Jmax(num(m3_67800), ({ double t143826 = (0.9 / num(get(self, NM(164), SITE(99163)))); (t143826 / std::sqrt(num(get(_Pen_67783->v, NM(139), SITE(99164))))); })));
}
// function 56431
Value w10728(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67990 = c.fn->held_()[0];  Value p2_67992 = c[0]; 
(void)({ const Value t144231 = p2_67992; ({ const Value t144232[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t144233 = p2_67992; ({ const Value t144234[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7379)}), listed({Value(0.6), TX(7380)}), listed({Value(1.0), TX(7381)})}; invoke(t144233, NM(266), SITE(99406), t144234, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t144231, NM(158), SITE(99407), t144232, uint32_t(7)); }); });
(void)({ const Value t144235 = p2_67992; ({ const Value t144236[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5866)}; invoke(t144235, NM(158), SITE(99408), t144236, uint32_t(5)); }); });
(void)({ const Value t144237 = p2_67992; ({ const Value t144238[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1747), Value(1.0), Value(0.02)}; invoke(t144237, NM(158), SITE(99409), t144238, uint32_t(7)); }); });
{ double n3_67993 = 0.0;
for (; (n3_67993 < 5.0); (n3_67993 = (n3_67993 + 1.0))) {
(void)({ const Value t144240 = p2_67992; ({ const Value t144241[] = {listed({listed({Value(0.17), Value((0.48 + (n3_67993 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_67993 * 0.024)))})}), G.BLACK5_1893, Value(0.007)}; invoke(t144240, NM(204), SITE(99410), t144241, uint32_t(3)); }); });
} }
(void)({ const Value t144242 = p2_67992; ({ const Value t144243[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1736), Value(1.0), Value(0.02)}; invoke(t144242, NM(158), SITE(99411), t144243, uint32_t(7)); }); });
(void)({ const Value t144244 = p2_67992; ({ const Value t144245[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1740), Value(1.0), Value(0.05)}; invoke(t144244, NM(158), SITE(99412), t144245, uint32_t(7)); }); });
(void)({ const Value t144246 = p2_67992; ({ const Value t144247[] = {Value(0.47), Value(0.56), Value(0.13), TX(1739)}; invoke(t144246, NM(143), SITE(99413), t144247, uint32_t(4)); }); });
(void)({ const Value t144248 = p2_67992; ({ const Value t144249[] = {Value(0.47), Value(0.56), Value(0.1), TX(7347), Value(0.0)}; invoke(t144248, NM(143), SITE(99414), t144249, uint32_t(5)); }); });
(void)({ const Value t144250 = p2_67992; ({ const Value t144251[] = {Value(0.47), Value(0.56), Value(function(w10729, "", 1, {}, 2)), Value((truthy(get(s2_67990, NM(132), SITE(99416))) ? (num(get(s2_67990, NM(153), SITE(99415))) * 41.0) : 0.4))}; invoke(t144250, NM(419), SITE(99417), t144251, uint32_t(4)); }); });
(void)({ const Value t144252 = p2_67992; ({ const Value t144253[] = {Value(0.95), Value(0.5), Value(0.045), TX(697)}; invoke(t144252, NM(143), SITE(99418), t144253, uint32_t(4)); }); });
(void)({ const Value t144254 = p2_67992; ({ const Value t144255[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t144256 = get(s2_67990, NM(778), SITE(99419)); !t144256.none() ? t144256 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t144257 = get(s2_67990, NM(778), SITE(99420)); !t144257.none() ? t144257 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1894, Value(0.008)}; invoke(t144254, NM(204), SITE(99421), t144255, uint32_t(3)); }); });
return undefined;
}
// mixc_ 57969
Value w10888(const Call& c) { (void)c;     Value K2_68645 = c[0]; Value q2_68646 = c[1]; Value t_68647 = c[2]; 
return ({ const Value t145803 = K2_68645; ({ const Value t145804[] = {({ const Value t145805 = K2_68645; ({ const Value t145806[] = {({ const Value t145807 = get(K2_68645, NM(192), SITE(100419)); ({ const Value t145808[] = {q2_68646}; invoke(t145807, NM(297), SITE(100420), t145808, uint32_t(1)); }); }), Value(0.3)}; invoke(t145805, NM(310), SITE(100421), t145806, uint32_t(2)); }); }), get(get(K2_68645, NM(192), SITE(100422)), NM(49), SITE(100423)), t_68647}; invoke(t145803, NM(264), SITE(100424), t145804, uint32_t(3)); }); });
}
// frac3 59049
Value w10922(const Call& c) { (void)c;     Value x_68796 = c[0]; 
return Value((num(x_68796) - std::floor(num(x_68796))));
}
// height 62547
Value w11143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70151 = c[0]; Value z_70152 = c[1]; Value k_70153 = c[2]; 
Value w_70154 = get(self, NM(4), SITE(102261)); Value B0_70155 = ({ const Value t149398 = w_70154; ({ const Value t149399[] = {X_70151}; invoke(t149398, NM(444), SITE(102262), t149399, uint32_t(1)); }); }); Value dp_70156 = ({ const Value t149404 = ({ const Value t149400 = get(get(w_70154, NM(79), SITE(102263)), NM(159), SITE(102264)); !truthy(t149400) ? t149400 : Value(less(element(B0_70155, 2.0), Value(0.0), 1)); }); !truthy(t149404) ? t149404 : Value(({ bool t149403 = !!truthy(get(({ Value t149401 = get(self, NM(400), SITE(102265)); element(t149401, element(B0_70155, 0.0)); }), NM(159), SITE(102266))); !(t149403 == !!truthy(get(({ Value t149402 = get(self, NM(400), SITE(102267)); element(t149402, element(B0_70155, 1.0)); }), NM(159), SITE(102268)))); })); }); const Value t149413 = listOf((truthy(({ const Value t149412 = ({ const Value t149408 = get(get(w_70154, NM(79), SITE(102272)), NM(159), SITE(102273)); !truthy(t149408) ? t149408 : Value(less(z_70152, Value(1500.0), 1)); }); !truthy(t149412) ? t149412 : get(({ Value t149411 = get(self, NM(400), SITE(102274)); element(t149411, get(({ const Value t149409 = w_70154; ({ const Value t149410[] = {X_70151}; invoke(t149409, NM(118), SITE(102275), t149410, uint32_t(1)); }); }), NM(120), SITE(102276))); }), NM(159), SITE(102277)); })) ? ({ const Value t149405 = self; ({ const Value t149406[] = {X_70151}; invoke(t149405, NM(1147), SITE(102269), t149406, uint32_t(1)); }); }) : (truthy(dp_70156) ? (truthy(get(({ Value t149407 = get(self, NM(400), SITE(102270)); element(t149407, element(B0_70155, 0.0)); }), NM(159), SITE(102271))) ? listed({element(B0_70155, 1.0), element(B0_70155, 1.0), Value(0.0)}) : listed({element(B0_70155, 0.0), element(B0_70155, 0.0), Value(0.0)})) : B0_70155))); Value a2_70157 = element(t149413, 0.0); Value b_70158 = element(t149413, 1.0); Value t_70159 = element(t149413, 2.0); double r_70160 = Jmin((num(z_70152) * 0.5), 2600.0); Value base11_70161 = (less(z_70152, Value(100.0), 0) ? ({ const Value t149414 = w_70154; ({ const Value t149415[] = {X_70151}; invoke(t149414, NM(42), SITE(102278), t149415, uint32_t(1)); }); }) : Value((num(({ Value t149423 = ({ Value t149420 = ({ const Value t149416 = w_70154; ({ const Value t149417[] = {Value((num(X_70151) - r_70160))}; invoke(t149416, NM(42), SITE(102279), t149417, uint32_t(1)); }); }); add(t149420, ({ const Value t149418 = w_70154; ({ const Value t149419[] = {add(X_70151, Value(r_70160))}; invoke(t149418, NM(42), SITE(102280), t149419, uint32_t(1)); }); })); }); add(t149423, Value((2.0 * num(({ const Value t149421 = w_70154; ({ const Value t149422[] = {X_70151}; invoke(t149421, NM(42), SITE(102281), t149422, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_70162 = ({ const Value t149424 = self; ({ const Value t149425[] = {a2_70157, X_70151, z_70152, base11_70161, k_70153}; invoke(t149424, NM(802), SITE(102282), t149425, uint32_t(5)); }); });
if (less(t_70159, Value(0.002), 1)) {
(void)(h4_70162 = ({ const Value t149426[] = {h4_70162, ({ const Value t149427 = self; ({ const Value t149428[] = {b_70158, X_70151, z_70152, base11_70161, k_70153}; invoke(t149427, NM(802), SITE(102283), t149428, uint32_t(5)); }); }), t_70159}; call(G.mix3_261, undefined, t149426, uint32_t(3)); }));
}
Value A3_70163 = element(get(self, NM(400), SITE(102284)), a2_70157); Value B13_70164 = element(get(self, NM(400), SITE(102285)), b_70158); Value sea_70165 = (truthy(({ const bool t149432 = equal(get(self, NM(3206), SITE(102289)), Value(false)); t149432 ? Value(t149432) : get(get(w_70154, NM(79), SITE(102290)), NM(159), SITE(102291)); })) ? ({ double t149429 = (truthy(get(A3_70163, NM(497), SITE(102286))) ? (1.0 - num(t_70159)) : 0.0); add(Value(t149429), (truthy(get(B13_70164, NM(497), SITE(102287))) ? t_70159 : Value(0.0))); }) : ({ const Value t149430 = self; ({ const Value t149431[] = {X_70151, z_70152}; invoke(t149430, NM(3207), SITE(102288), t149431, uint32_t(2)); }); }));
double water5_70166 = 0.0;
Value rv_70167 = ({ const Value t149433 = get(A3_70163, NM(464), SITE(102292)); truthy(t149433) ? t149433 : get(B13_70164, NM(464), SITE(102293)); });
if ((less(z_70152, Value(2600.0), 0) && !truthy(get(get(w_70154, NM(79), SITE(102294)), NM(1025), SITE(102295))))) {
{
Value road7_70168 = ({ const Value t149434 = w_70154; ({ const Value t149435[] = {X_70151}; invoke(t149434, NM(42), SITE(102296), t149435, uint32_t(1)); }); }); Value high4_70169 = (truthy(rv_70167) ? ({ const Value t149436[] = {Value((num(road7_70168) - num(({ const Value t149437 = get(rv_70167, NM(465), SITE(102297)); truthy(t149437) ? t149437 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_263, undefined, t149436, uint32_t(3)); }) : Value(1.0)); double tw_70170 = (num(({ const Value t149438[] = {({ double t149439 = (truthy(get(A3_70163, NM(130), SITE(102298))) ? (1.0 - num(t_70159)) : 0.0); add(Value(t149439), (truthy(get(B13_70164, NM(130), SITE(102299))) ? t_70159 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_263, undefined, t149438, uint32_t(3)); })) * num(high4_70169));
if (((tw_70170 > 0.0) && ({ Value t149440 = h4_70162; less(t149440, Value((num(road7_70168) - 2.0)), 0); }))) {
(void)(h4_70162 = Value(({ Value t149443 = h4_70162; Jmax(num(t149443), num(({ const Value t149441[] = {h4_70162, Value(({ double t149442 = (num(road7_70168) - 2.0); (t149442 - (num(z_70152) * 0.035)); })), Value(tw_70170)}; call(G.mix3_261, undefined, t149441, uint32_t(3)); }))); })));
}
Value own9_70171 = ({ double t149446 = (truthy(({ const Value t149444 = get(A3_70163, NM(461), SITE(102300)); truthy(t149444) ? t149444 : get(A3_70163, NM(3208), SITE(102301)); })) ? (1.0 - num(t_70159)) : 0.0); add(Value(t149446), (truthy(({ const Value t149445 = get(B13_70164, NM(461), SITE(102302)); truthy(t149445) ? t149445 : get(B13_70164, NM(3208), SITE(102303)); })) ? t_70159 : Value(0.0))); });
if (truthy(({ const Value t149448 = ({ const Value t149447 = rv_70167; !truthy(t149447) ? t149447 : Value(less(high4_70169, Value(0.0), 1)); }); !truthy(t149448) ? t149448 : Value(less(own9_70171, Value(0.5), 0)); }))) {
(void)(h4_70162 = Value(({ Value t149451 = h4_70162; Jmax(num(t149451), num(({ const Value t149449[] = {h4_70162, Value((num(road7_70168) - (Jmax(0.0, (num(z_70152) - 44.0)) * 0.4))), Value((num(high4_70169) * (1.0 - num(({ const Value t149450[] = {own9_70171, Value(0.02), Value(0.5)}; call(G.ease_263, undefined, t149450, uint32_t(3)); })))))}; call(G.mix3_261, undefined, t149449, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_70167)) {
{
Value u_70172 = (truthy(get(A3_70163, NM(464), SITE(102305))) ? Value((truthy(get(B13_70164, NM(464), SITE(102304))) ? 1.0 : (1.0 - num(t_70159)))) : t_70159);
if (less(u_70172, Value(0.5), 0)) {
(void)(h4_70162 = ({ const Value t149452[] = {h4_70162, Value(({ Value t149455 = h4_70162; Jmax(num(t149455), ({ Value t149454 = add(get(rv_70167, NM(465), SITE(102306)), Value(3.0)); (num(t149454) - (9.0 * num(({ const Value t149453[] = {u_70172, Value(0.36), Value(0.5)}; call(G.ease_263, undefined, t149453, uint32_t(3)); })))); })); })), ({ const Value t149456[] = {u_70172, Value(0.1), Value(0.34)}; call(G.ease_263, undefined, t149456, uint32_t(3)); })}; call(G.mix3_261, undefined, t149452, uint32_t(3)); }));
}
double up6_70173 = ({ Value t149459 = add(get(rv_70167, NM(465), SITE(102307)), Value(0.5)); (num(t149459) - num(({ const Value t149457 = w_70154; ({ const Value t149458[] = {X_70151}; invoke(t149457, NM(42), SITE(102308), t149458, uint32_t(1)); }); }))); });
if ((up6_70173 > 0.0)) {
(void)(h4_70162 = ({ const Value t149460[] = {h4_70162, Value(({ Value t149464 = h4_70162; Jmin(num(t149464), num(({ Value t149463 = add(({ const Value t149461 = w_70154; ({ const Value t149462[] = {X_70151}; invoke(t149461, NM(42), SITE(102309), t149462, uint32_t(1)); }); }), Value(2.0)); add(t149463, Value((num(z_70152) * 0.025))); }))); })), ({ const Value t149465[] = {Value(up6_70173), Value(0.0), Value(5.0)}; call(G.ease_263, undefined, t149465, uint32_t(3)); })}; call(G.mix3_261, undefined, t149460, uint32_t(3)); }));
}
if (truthy(({ const Value t149466 = get(rv_70167, NM(465), SITE(102310)); !truthy(t149466) ? t149466 : Value((up6_70173 > (-7.0))); }))) {
(void)(h4_70162 = Value(({ Value t149473 = h4_70162; Jmax(num(t149473), num(({ const Value t149467[] = {h4_70162, Value(({ Value t149471 = add(get(rv_70167, NM(465), SITE(102311)), Value(0.8)); (num(t149471) - (1.6 * Jmax(0.0, ({ double t149470 = (((-up6_70173) - 0.5) - (num(z_70152) * 0.008)); (t149470 - (0.7 * num(({ const Value t149468[] = {get(w_70154, NM(137), SITE(102312)), Value(1710.0), Value(({ double t149469 = (num(X_70151) / 90.0); (t149469 + (num(z_70152) * 0.01)); }))}; call(G.noise_265, undefined, t149468, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t149472[] = {Value(up6_70173), Value(1.0), Value(6.0)}; call(G.ease_263, undefined, t149472, uint32_t(3)); }))))}; call(G.mix3_261, undefined, t149467, uint32_t(3)); }))); })));
}
return listed({h4_70162, Value((((({ Value t149474 = h4_70162; less(t149474, get(rv_70167, NM(465), SITE(102313)), 0); }) && less(u_70172, Value(0.36), 1)) && (up6_70173 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_70165, Value(0.02), 1)) {
{
Value cliff_70174 = ({ double t149475 = (truthy(get(A3_70163, NM(3209), SITE(102314))) ? (1.0 - num(t_70159)) : 0.0); add(Value(t149475), (truthy(get(B13_70164, NM(3209), SITE(102315))) ? t_70159 : Value(0.0))); }); Value shore6_70175 = (truthy(({ const Value t149479 = get(A3_70163, NM(64), SITE(102317)); truthy(t149479) ? t149479 : get(B13_70164, NM(64), SITE(102318)); })) ? Value(120.0) : ({ const Value t149476[] = {Value((110.0 + (90.0 * num(({ const Value t149477[] = {get(w_70154, NM(137), SITE(102316)), Value(620.0), Value((num(X_70151) / 900.0))}; call(G.noise_265, undefined, t149477, uint32_t(3)); }))))), Value(46.0), ({ const Value t149478[] = {cliff_70174, Value(0.0), Value(0.6)}; call(G.ease_263, undefined, t149478, uint32_t(3)); })}; call(G.mix3_261, undefined, t149476, uint32_t(3)); }));
if (less(sea_70165, Value(0.5), 1)) {
(void)(water5_70166 = 1.0);
}
if (less(z_70152, Value((num(shore6_70175) - 20.0)), 1)) {
{
Value wind_70176 = ({ const Value t149480[] = {z_70152, Value(150.0), Value(900.0)}; call(G.ease_263, undefined, t149480, uint32_t(3)); }); double cape2_70177 = ({ double t149493 = ({ double t149487 = (num(({ const Value t149481[] = {get(w_70154, NM(137), SITE(102319)), add(k_70153, Value(200.0)), Value(({ double t149485 = (num(X_70151) / ((num(z_70152) * 0.55) + 500.0)); (t149485 + ({ double t149484 = (num(wind_70176) * 0.45); (t149484 * num(({ const Value t149482[] = {get(w_70154, NM(137), SITE(102320)), Value(629.0), Value(({ double t149483 = (num(z_70152) / 520.0); (t149483 + (num(X_70151) / 2600.0)); }))}; call(G.noise_265, undefined, t149482, uint32_t(3)); }))); })); }))}; call(G.noise_265, undefined, t149481, uint32_t(3)); })) - 0.28); (t149487 + (0.1 * num(({ const Value t149486[] = {get(w_70154, NM(137), SITE(102321)), add(k_70153, Value(240.0)), Value((num(X_70151) / ((num(z_70152) * 0.1) + 60.0)))}; call(G.noise_265, undefined, t149486, uint32_t(3)); })))); }); (t149493 + (num(wind_70176) * ({ double t149492 = (0.16 * num(({ const Value t149488[] = {get(w_70154, NM(137), SITE(102322)), Value(631.0), Value(({ double t149489 = (num(z_70152) / 170.0); (t149489 + (num(X_70151) / 410.0)); }))}; call(G.noise_265, undefined, t149488, uint32_t(3)); }))); (t149492 + (0.08 * num(({ const Value t149490[] = {get(w_70154, NM(137), SITE(102323)), Value(632.0), Value(({ double t149491 = (num(z_70152) / 61.0); (t149491 - (num(X_70151) / 130.0)); }))}; call(G.noise_265, undefined, t149490, uint32_t(3)); })))); }))); }); double H6_70178 = ((cape2_70177 > 0.0) ? ({ double t149498 = ({ double t149497 = ((1.0 - std::exp(((-cape2_70177) * 2.6))) * num(({ const Value t149494[] = {Value((truthy(({ const Value t149495 = get(A3_70163, NM(64), SITE(102324)); truthy(t149495) ? t149495 : get(B13_70164, NM(64), SITE(102325)); })) ? (3.0 + (num(z_70152) * 0.0022)) : (22.0 + (num(z_70152) * 0.035)))), Value((60.0 + (num(z_70152) * 0.085))), ({ const Value t149496[] = {cliff_70174, Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t149496, uint32_t(3)); })}; call(G.mix3_261, undefined, t149494, uint32_t(3)); }))); (t149497 * (less(z_70152, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t149498 * (less(z_70152, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_70162 = ({ const Value t149499[] = {h4_70162, Value(H6_70178), Value(({ Value t149502 = ({ const Value t149500[] = {sea_70165, Value(0.2), Value(0.5)}; call(G.ease_263, undefined, t149500, uint32_t(3)); }); (num(t149502) * num(({ const Value t149501[] = {Value((num(z_70152) - num(shore6_70175))), Value((-20.0)), Value(6.0)}; call(G.ease_263, undefined, t149501, uint32_t(3)); }))); }))}; call(G.mix3_261, undefined, t149499, uint32_t(3)); }));
}
}
if (truthy(({ const bool t149504 = less(z_70152, Value(200.0), 0); !t149504 ? Value(t149504) : ({ const Value t149503 = get(A3_70163, NM(64), SITE(102326)); truthy(t149503) ? t149503 : get(B13_70164, NM(64), SITE(102327)); }); }))) {
{
double D10_70179 = ({ Value t149508 = ({ const Value t149505 = self; ({ const Value t149506[] = {X_70151}; invoke(t149505, NM(64), SITE(102328), t149506, uint32_t(1)); }); }); (num(t149508) * num(({ const Value t149507[] = {sea_70165, Value(0.7), Value(1.0)}; call(G.ease_263, undefined, t149507, uint32_t(3)); }))); });
if (less(z_70152, Value(120.0), 1)) {
{
(void)(h4_70162 = ({ const Value t149509[] = {h4_70162, ({ Value t149512 = ({ const Value t149510 = get(A3_70163, NM(64), SITE(102329)); truthy(t149510) ? t149510 : get(B13_70164, NM(64), SITE(102330)); }); add(t149512, Value((0.25 * num(({ const Value t149511[] = {get(w_70154, NM(137), SITE(102331)), Value(626.0), Value((num(X_70151) / 160.0))}; call(G.noise_265, undefined, t149511, uint32_t(3)); }))))); }), Value(D10_70179)}; call(G.mix3_261, undefined, t149509, uint32_t(3)); }));
if ((D10_70179 > 0.3)) {
(void)(water5_70166 = 0.0);
}
}
} else {
(void)(h4_70162 = ({ const Value t149513[] = {h4_70162, Value(({ Value t149517 = h4_70162; Jmin(num(t149517), num(({ Value t149516 = ({ const Value t149514[] = {Value(Jmax(2.4, (num(base11_70161) - 3.3))), Value(2.6), Value(D10_70179)}; call(G.mix3_261, undefined, t149514, uint32_t(3)); }); add(t149516, Value((0.5 * num(({ const Value t149515[] = {get(w_70154, NM(137), SITE(102332)), Value(627.0), add(Value((num(X_70151) / 60.0)), k_70153)}; call(G.noise_265, undefined, t149515, uint32_t(3)); }))))); }))); })), Value(({ Value t149520 = ({ const Value t149518[] = {sea_70165, Value(0.7), Value(1.0)}; call(G.ease_263, undefined, t149518, uint32_t(3)); }); (num(t149520) * num(({ const Value t149519[] = {z_70152, Value(56.0), Value(90.0)}; call(G.ease_263, undefined, t149519, uint32_t(3)); }))); }))}; call(G.mix3_261, undefined, t149513, uint32_t(3)); }));
}
}
}
if ((less(h4_70162, Value(0.0), 0) && less(z_70152, Value((num(shore6_70175) - 20.0)), 1))) {
(void)(water5_70166 = 1.0);
}
}
} else {
(void)(h4_70162 = ({ const Value t149521 = get(self, NM(360), SITE(102333)); ({ const Value t149522[] = {X_70151, z_70152, Value(Jmax(num(h4_70162), 1.0))}; invoke(t149521, NM(392), SITE(102334), t149522, uint32_t(3)); }); }));
}
return listed({Value(({ Value t149527 = ({ const Value t149523 = self; ({ const Value t149524[] = {X_70151, z_70152, h4_70162}; invoke(t149523, NM(368), SITE(102335), t149524, uint32_t(3)); }); }); (num(t149527) - num(({ const Value t149525 = self; ({ const Value t149526[] = {X_70151, z_70152}; invoke(t149525, NM(333), SITE(102336), t149526, uint32_t(2)); }); }))); })), Value(water5_70166)});
}
// spread 62988
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_70449 = c[0]; Value i_70450 = c[1]; Value k_70451 = c[2]; 
Value a2_70452 = ({ Value t150005 = ({ double t150003 = (num(i_70450) * 0.6180339887); add(Value(t150003), ({ const Value t150002[] = {seed2_70449, Value(966.0), k_70451}; call(G.hash_264, undefined, t150002, uint32_t(3)); })); }); add(t150005, Value((0.07 * (num(({ const Value t150004[] = {seed2_70449, Value(967.0), i_70450}; call(G.hash_264, undefined, t150004, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_70452) - std::floor(num(a2_70452))));
}
// strip 68969
Value w11337(const Call& c) { (void)c;     Value K2_71362 = c[0]; Value l_71363 = c[1]; Value T6_71364 = c[2]; 
const Value t152355 = K2_71362; needObject(t152355); Value c2_71365 = get(t152355, NM(160), SITE(104035)); double h4_71366 = (1.9 * num(get(T6_71364, NM(265), SITE(104036)))); double full_71367 = (1.0 - (0.8 * num(get(K2_71362, NM(305), SITE(104037)))));
(void)({ const Value t152356 = c2_71365; invoke(t152356, NM(180), SITE(104038), nullptr, uint32_t(0)); });
(void)({ const Value t152357 = l_71363; ({ const Value t152358[] = {Value(function(w11338, "", 2, {c2_71365, Value(h4_71366), Value(full_71367)}, 2))}; invoke(t152357, NM(21), SITE(104039), t152358, uint32_t(1)); }); });
for (Walk t152359(({ const Value t152361 = ({ const Value t152360 = l_71363; invoke(t152360, NM(232), SITE(104040), nullptr, uint32_t(0)); }); invoke(t152361, NM(222), SITE(104041), nullptr, uint32_t(0)); })); t152359.next();) { Value p_71370 = t152359.now();
(void)({ const Value t152362 = c2_71365; ({ const Value t152363[] = {get(p_71370, NM(7), SITE(104042)), Value((num(get(p_71370, NM(8), SITE(104043))) - (0.25 * h4_71366)))}; invoke(t152362, NM(186), SITE(104044), t152363, uint32_t(2)); }); });
}
(void)({ const Value t152364 = c2_71365; invoke(t152364, NM(185), SITE(104045), nullptr, uint32_t(0)); });
(void)({ const Value t152377 = ({ const Value t152365 = K2_71362; ({ const Value t152366[] = {({ const Value t152367 = K2_71362; ({ const Value t152368[] = {get(T6_71364, NM(139), SITE(104046)), ({ const Value t152369 = K2_71362; ({ const Value t152370[] = {({ const Value t152371 = get(K2_71362, NM(192), SITE(104047)); ({ const Value t152372[] = {({ const Value t152373 = K2_71362; ({ const Value t152374[] = {({ Value t152376 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t152376, ({ double t152375 = Jmod(num(get(T6_71364, NM(266), SITE(104048))), 3.0); (t152375 + ((Jmod(num(get(T6_71364, NM(266), SITE(104049))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_71362, NM(309), SITE(104050))}; invoke(t152373, NM(264), SITE(104051), t152374, uint32_t(3)); }); })}; invoke(t152371, NM(297), SITE(104052), t152372, uint32_t(1)); }); }), Value(0.5)}; invoke(t152369, NM(310), SITE(104053), t152370, uint32_t(2)); }); })}; invoke(t152367, NM(313), SITE(104054), t152368, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_71367)))}; invoke(t152365, NM(263), SITE(104055), t152366, uint32_t(2)); }); }); set(c2_71365, NM(27), t152377, SITE(104056)); t152377; });
(void)({ const Value t152378 = c2_71365; invoke(t152378, NM(182), SITE(104057), nullptr, uint32_t(0)); });
(void)({ const Value t152379 = c2_71365; invoke(t152379, NM(180), SITE(104058), nullptr, uint32_t(0)); });
for (Walk t152380(l_71363); t152380.next();) { Value p_71371 = t152380.now();
{
(void)({ const Value t152381 = c2_71365; ({ const Value t152382[] = {get(p_71371, NM(7), SITE(104059)), get(p_71371, NM(8), SITE(104060))}; invoke(t152381, NM(187), SITE(104061), t152382, uint32_t(2)); }); });
(void)({ const Value t152383 = c2_71365; ({ const Value t152384[] = {get(p_71371, NM(7), SITE(104062)), Value((num(get(p_71371, NM(8), SITE(104063))) - h4_71366))}; invoke(t152383, NM(186), SITE(104064), t152384, uint32_t(2)); }); });
}
}
(void)({ const Value t152387 = ({ const Value t152385 = T6_71364; ({ const Value t152386[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t152385, NM(182), SITE(104065), t152386, uint32_t(1)); }); }); set(c2_71365, NM(179), t152387, SITE(104066)); t152387; });
(void)({ const double t152388 = 0.7; set(c2_71365, NM(183), Value(t152388), SITE(104067)); t152388; });
(void)({ const Value t152389 = c2_71365; invoke(t152389, NM(184), SITE(104068), nullptr, uint32_t(0)); });
return undefined;
}
// function 69279
Value w11379(const Call& c) { (void)c;   const Value b_71528 = c.fn->held_()[0]; const Value u_71529 = c.fn->held_()[1];  Value q2_71530 = c[0]; Value i_71531 = c[1]; 
return add(q2_71530, Value(((num(element(b_71528, i_71531)) - num(q2_71530)) * num(u_71529))));
}
// skischool 69973
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71833 = c[0]; Value q2_71834 = c[1]; Value T6_71835 = c[2]; 
if ((!truthy(({ const Value t153289[] = {K2_71833}; call(G.snowy3_2325, undefined, t153289, uint32_t(1)); })) || !truthy(({ const Value t153290[] = {K2_71833}; call(G.out4_2323, undefined, t153290, uint32_t(1)); })))) {
return undefined;
}
Value g_71836 = ({ const Value t153291[] = {K2_71833, Value(16.0), Value(0.7), Value((num(({ const Value t153292 = T6_71835; ({ const Value t153293[] = {Value(1.0)}; invoke(t153292, NM(158), SITE(104638), t153293, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t153291, uint32_t(4)); });
{ double e_71837 = 0.0;
for (; (e_71837 < 7.0); (e_71837 = (e_71837 + 1.0))) {
{
double X_71838 = ({ Value t153297 = ({ Value t153295 = get(q2_71834, NM(78), SITE(104639)); add(t153295, get(g_71836, NM(7), SITE(104640))); }); (num(t153297) - (({ Value t153296 = get(g_71836, NM(145), SITE(104641)); (num(t153296) * e_71837); }) * 1.5)); }); const Value t153300 = listOf(({ const Value t153298 = T6_71835; ({ const Value t153299[] = {Value(X_71838)}; invoke(t153298, NM(54), SITE(104642), t153299, uint32_t(1)); }); })); Value x_71839 = element(t153300, 0.0); Value y_71840 = element(t153300, 1.0); const Value t153301 = K2_71833; needObject(t153301); Value c2_71841 = get(t153301, NM(160), SITE(104643));
(void)({ const Value t153302 = c2_71841; invoke(t153302, NM(180), SITE(104644), nullptr, uint32_t(0)); });
(void)({ const Value t153303 = c2_71841; ({ const Value t153304[] = {Value((num(x_71839) - (0.6 * num(get(T6_71835, NM(265), SITE(104645)))))), y_71840}; invoke(t153303, NM(187), SITE(104646), t153304, uint32_t(2)); }); });
(void)({ const Value t153305 = c2_71841; ({ const Value t153306[] = {add(x_71839, Value((0.65 * num(get(T6_71835, NM(265), SITE(104647)))))), y_71840}; invoke(t153305, NM(186), SITE(104648), t153306, uint32_t(2)); }); });
(void)({ const Value t153309 = ({ const Value t153307 = T6_71835; ({ const Value t153308[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t153307, NM(182), SITE(104649), t153308, uint32_t(1)); }); }); set(c2_71841, NM(179), t153309, SITE(104650)); t153309; });
(void)({ const double t153310 = 1.4; set(c2_71841, NM(183), Value(t153310), SITE(104651)); t153310; });
(void)({ const Value t153311 = c2_71841; invoke(t153311, NM(184), SITE(104652), nullptr, uint32_t(0)); });
(void)({ const Value t153312 = K2_71833; ({ const Value t153313[] = {Value(X_71838), get(q2_71834, NM(139), SITE(104653)), (truthy(e_71837) ? ({ Obj* t153314 = object(7); copyInto(t153314, ({ const Value t153315 = K2_71833; ({ const Value t153316[] = {({ Value t153317 = get(q2_71834, NM(141), SITE(104654)); add(t153317, Value(e_71837)); })}; invoke(t153315, NM(379), SITE(104655), t153316, uint32_t(1)); }); })); t153314->put(NM(164), Value(0.6)); t153314->put(NM(104), Value(1.0)); t153314->put(NM(105), ({ Value t153318 = listed({TX(7792), TX(7793), TX(7801)}); element(t153318, Jmod(e_71837, 3.0)); })); t153314->put(NM(92), TX(7802)); t153314->put(NM(145), get(g_71836, NM(145), SITE(104656))); t153314->put(NM(144), TX(1317)); Value{t153314}; }) : ({ Obj* t153319 = object(5); copyInto(t153319, ({ const Value t153320 = K2_71833; ({ const Value t153321[] = {get(q2_71834, NM(141), SITE(104657))}; invoke(t153320, NM(379), SITE(104658), t153321, uint32_t(1)); }); })); t153319->put(NM(92), TX(7803)); t153319->put(NM(145), get(g_71836, NM(145), SITE(104659))); t153319->put(NM(104), Value(3.0)); t153319->put(NM(105), TX(7803)); Value{t153319}; }))}; invoke(t153312, NM(157), SITE(104660), t153313, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 70207
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value e_71892 = c[0]; 
return ({ const Value t153407 = ({ const Value t153406[] = {e_71892}; call(G.day3_2336, undefined, t153406, uint32_t(1)); }); !truthy(t153407) ? t153407 : Value(less(get(get(e_71892, NM(151), SITE(104703)), NM(42), SITE(104704)), Value(1300.0), 1)); });
}
// ocotillo 70576
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72071 = c[0]; 
Value m3_72072 = Value(array()); double n3_72073 = 7.0;
{ double i_72074 = 0.0;
for (; (i_72074 < n3_72073); (i_72074 = (i_72074 + 1.0))) {
{
double a2_72075 = ({ double t153791 = ((i_72074 - ((n3_72073 - 1.0) / 2.0)) * 0.19); (t153791 + (0.08 * (num(({ const Value t153790[] = {s2_72071, Value(i_72074)}; call(G.hash_264, undefined, t153790, uint32_t(2)); })) - 0.5))); }); double L5_72076 = (0.74 + (0.26 * num(({ const Value t153792[] = {s2_72071, Value(i_72074), Value(2.0)}; call(G.hash_264, undefined, t153792, uint32_t(3)); })))); double x_72077 = (std::sin(a2_72075) * L5_72076); double y_72078 = (std::cos(a2_72075) * L5_72076);
(void)({ const Value t153793 = m3_72072; ({ const Value t153794[] = {({ const Value t153795[] = {Value(0.0), Value(0.0), Value((x_72077 * 0.5)), Value((y_72078 * 0.56)), Value(0.008)}; call(G.stick_2367, undefined, t153795, uint32_t(5)); }), ({ const Value t153796[] = {Value((x_72077 * 0.5)), Value((y_72078 * 0.56)), Value(x_72077), Value(y_72078), Value(0.008), Value(0.011)}; call(G.stick_2367, undefined, t153796, uint32_t(6)); })}; invoke(t153793, NM(2), SITE(104937), t153794, uint32_t(2)); }); });
}
} }
return ({ const Value t153797[] = {m3_72072}; call(G.many_2365, undefined, t153797, uint32_t(1)); });
}
// function 74749
Value w11843(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73756 = c.fn->held_()[0]; const Value T6_73758 = c.fn->held_()[1]; const Value i_73757 = c.fn->held_()[2];   
Value P15_73759 = ({ const Value t158010[] = {K2_73756, T6_73758}; call(G.kit3_2511, undefined, t158010, uint32_t(2)); }); Value Q6_73760 = ({ const Value t158011[] = {K2_73756, get(T6_73758, NM(114), SITE(107479)), get(T6_73758, NM(8), SITE(107480)), get(T6_73758, NM(265), SITE(107481)), get(T6_73758, NM(49), SITE(107482))}; call(G.pen4_2359, undefined, t158011, uint32_t(5)); }); Value C7_73761 = ({ Value t158013 = G.NEON2_2356; element(t158013, ({ Value t158012 = listed({TX(2205), TX(2126), TX(2203)}); element(t158012, Jmod(num(get(i_73757, NM(137), SITE(107483))), 3.0)); })); }); Value q2_73762 = ({ Value t158014 = listed({listed({Value(206.0), Value(166.0), Value(124.0)}), listed({Value(186.0), Value(128.0), Value(104.0)}), listed({Value(196.0), Value(184.0), Value(166.0)})}); element(t158014, Jmod(num(get(i_73757, NM(137), SITE(107484))), 3.0)); });
(void)({ const Value t158015 = P15_73759; ({ const Value t158016[] = {Value((-34.0)), Value((-4.0)), Value(68.0), Value(14.0), q2_73762}; invoke(t158015, NM(113), SITE(107485), t158016, uint32_t(5)); }); });
(void)({ const Value t158017 = P15_73759; ({ const Value t158018[] = {Value((-34.6)), Value(9.0), Value(69.2), Value(2.2), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t158017, NM(113), SITE(107486), t158018, uint32_t(5)); }); });
(void)({ const Value t158019 = P15_73759; ({ const Value t158020[] = {Value((-14.0)), Value(10.0), Value(30.0), Value(32.0), q2_73762}; invoke(t158019, NM(113), SITE(107487), t158020, uint32_t(5)); }); });
(void)({ const Value t158021 = P15_73759; ({ const Value t158022[] = {Value(8.0), Value(10.0), Value(8.0), Value(32.0), Value(0.16)}; invoke(t158021, NM(281), SITE(107488), t158022, uint32_t(5)); }); });
(void)({ const Value t158023 = P15_73759; ({ const Value t158024[] = {Value((-12.0)), Value(13.0), Value(7.0), Value(6.0), Value(4.0), Value(3.5), Value(2.2), Value(1.9), get(i_73757, NM(137), SITE(107489))}; invoke(t158023, NM(284), SITE(107490), t158024, uint32_t(9)); }); });
(void)({ const Value t158025 = P15_73759; ({ const Value t158026[] = {Value((-15.0)), Value(41.0), Value(32.0), Value(2.4), listed({Value(150.0), Value(92.0), Value(74.0)})}; invoke(t158025, NM(113), SITE(107491), t158026, uint32_t(5)); }); });
(void)({ const Value t158027 = P15_73759; ({ const Value t158028[] = {Value((-12.4)), Value(34.4), Value(26.8), Value(5.2), listed({Value(62.0), Value(52.0), Value(60.0)})}; invoke(t158027, NM(113), SITE(107492), t158028, uint32_t(5)); }); });
(void)({ const Value t158029[] = {K2_73756, Q6_73760, ({ Value t158030 = listed({TX(8174), TX(8175), TX(8176)}); element(t158030, Jmod(num(get(i_73757, NM(137), SITE(107493))), 3.0)); }), Value(1.0), Value(35.7), Value(3.4), C7_73761, Value(1.0)}; call(G.neonText_2362, undefined, t158029, uint32_t(8)); });
(void)({ const Value t158031 = P15_73759; ({ const Value t158032[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(5.0), ({ const Value t158033 = K2_73756; ({ const Value t158034[] = {({ const Value t158035 = K2_73756; ({ const Value t158036[] = {({ const Value t158037 = get(K2_73756, NM(192), SITE(107494)); ({ const Value t158038[] = {listed({Value(84.0), Value(76.0), Value(70.0)})}; invoke(t158037, NM(297), SITE(107495), t158038, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(({ const Value t158039 = get(K2_73756, NM(192), SITE(107496)); ({ const Value t158040[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t158039, NM(132), SITE(107497), t158040, uint32_t(4)); }); }))))}; invoke(t158035, NM(264), SITE(107498), t158036, uint32_t(3)); }); })}; invoke(t158033, NM(263), SITE(107499), t158034, uint32_t(1)); }); })}; invoke(t158031, NM(113), SITE(107500), t158032, uint32_t(5)); }); });
{ double e_73763 = 0.0;
for (; (e_73763 < 12.0); (e_73763 = (e_73763 + 1.0))) {
(void)({ const Value t158042 = P15_73759; ({ const Value t158043[] = {Value(((-9.4) + (e_73763 * 1.7))), Value(5.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.5 + (0.4 * std::sin(({ double t158044 = (num(get(K2_73756, NM(154), SITE(107501))) * 2.0); (t158044 - e_73763); })))))}; invoke(t158042, NM(287), SITE(107502), t158043, uint32_t(5)); }); });
} }
for (Walk t158045(listed({Value((-40.0)), Value((-20.0)), Value(20.0), Value(40.0)})); t158045.next();) { Value a2_73764 = t158045.now();
(void)({ const Value t158046[] = {P15_73759, a2_73764, Value((-1.0)), Value(9.0), Value(double(i32(num(a2_73764)) & i32(15.0)))}; call(G.palm2_2237, undefined, t158046, uint32_t(5)); });
}
(void)({ const Value t158047 = P15_73759; ({ const Value t158048[] = {Value(44.0), Value(0.0), Value(1.3), Value(12.0), get(P15_73759, NM(269), SITE(107503))}; invoke(t158047, NM(113), SITE(107504), t158048, uint32_t(5)); }); });
(void)({ const Value t158049 = P15_73759; ({ const Value t158050[] = {Value(49.0), Value(0.0), Value(1.3), Value(12.0), get(P15_73759, NM(269), SITE(107505))}; invoke(t158049, NM(113), SITE(107506), t158050, uint32_t(5)); }); });
(void)({ const Value t158051 = P15_73759; ({ const Value t158052[] = {Value(41.0), Value(12.0), Value(12.4), Value(11.0), listed({Value(52.0), Value(48.0), Value(64.0)})}; invoke(t158051, NM(113), SITE(107507), t158052, uint32_t(5)); }); });
(void)({ const Value t158053[] = {K2_73756, Q6_73760, TX(8177), Value(47.2), Value(18.6), Value(1.9), get(G.NEON2_2356, NM(1069), SITE(107508))}; call(G.neonText_2362, undefined, t158053, uint32_t(7)); });
(void)({ const Value t158054[] = {K2_73756, Q6_73760, TX(8178), Value(47.2), Value(14.6), Value(2.4), C7_73761, ({ const Value t158055[] = {K2_73756, get(i_73757, NM(137), SITE(107509))}; call(G.flick_2363, undefined, t158055, uint32_t(2)); })}; call(G.neonText_2362, undefined, t158054, uint32_t(8)); });
return undefined;
}
// y 75281
double f11890(double u_74062) { 
return ((-40.0) + (250.0 * u_74062));
}
// one4 75642
Value w11931(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74283 = c[0]; Value q2_74284 = c[1]; Value d_74285 = c[2]; Value o_74286 = c[3]; Value t159579 = c[4]; if (t159579.undef()) t159579 = Value(0.0); Value i_74287 = t159579; 
if (equal(get(o_74286, NM(144), SITE(108432)), TX(1224))) {
(void)({ const Value t159580[] = {K2_74283, add(get(q2_74284, NM(78), SITE(108433)), d_74285), get(q2_74284, NM(139), SITE(108434)), ({ const Value t159581 = get(o_74286, NM(145), SITE(108435)); truthy(t159581) ? t159581 : Value(1.0); }), add(get(q2_74284, NM(141), SITE(108436)), i_74287)}; call(G.chair_2531, undefined, t159580, uint32_t(5)); });
}
(void)({ const Value t159582 = K2_74283; ({ const Value t159583[] = {add(get(q2_74284, NM(78), SITE(108437)), d_74285), get(q2_74284, NM(139), SITE(108438)), ({ Obj* t159584 = object(2); copyInto(t159584, ({ const Value t159585 = K2_74283; ({ const Value t159586[] = {add(Value((num(get(q2_74284, NM(141), SITE(108439))) * 3.0)), i_74287)}; invoke(t159585, NM(379), SITE(108440), t159586, uint32_t(1)); }); })); copyInto(t159584, o_74286); Value{t159584}; })}; invoke(t159582, NM(157), SITE(108441), t159583, uint32_t(3)); }); });
return undefined;
}
// weaver 75904
Value w11967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74492 = c[0]; Value q2_74493 = c[1]; Value T6_74494 = c[2]; 
Value P15_74495 = f139(K2_74492, T6_74494, undefined);
(void)({ const Value t160009 = P15_74495; ({ const Value t160010[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t160009, NM(276), SITE(108738), t160010, uint32_t(3)); }); });
(void)({ const Value t160011 = P15_74495; ({ const Value t160012[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t160011, NM(275), SITE(108739), t160012, uint32_t(2)); }); });
(void)({ const Value t160013 = P15_74495; ({ const Value t160014[] = {({ const Value t160015 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t160016[] = {Value(function(w11968, "", 1, {}, 2))}; invoke(t160015, NM(16), SITE(108740), t160016, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t160013, NM(276), SITE(108741), t160014, uint32_t(3)); }); });
(void)({ const Value t160017 = P15_74495; ({ const Value t160018[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t160017, NM(113), SITE(108742), t160018, uint32_t(5)); }); });
(void)({ const Value t160019 = P15_74495; ({ const Value t160020[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t160019, NM(275), SITE(108743), t160020, uint32_t(3)); }); });
(void)({ const Value t160021 = P15_74495; ({ const Value t160022[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t160021, NM(275), SITE(108744), t160022, uint32_t(3)); }); });
if (truthy(({ const Value t160023[] = {K2_74492}; call(G.out5_2534, undefined, t160023, uint32_t(1)); }))) {
{
(void)({ const Value t160024[] = {K2_74492, q2_74493, Value(1.9), made(SHAPE(1880), {TX(1224), Value((-1.0)), TX(8201), TX(1328), TX(8202)})}; call(G.one4_2537, undefined, t160024, uint32_t(4)); });
(void)({ const Value t160025[] = {K2_74492, q2_74493, Value((-4.4)), made(SHAPE(260), {Value(1.0)}), Value(1.0)}; call(G.one4_2537, undefined, t160025, uint32_t(5)); });
(void)({ const Value t160026[] = {K2_74492, q2_74493, Value((-5.4)), made(SHAPE(264), {Value(1.0), TX(978)}), Value(2.0)}; call(G.one4_2537, undefined, t160026, uint32_t(5)); });
}
}
return undefined;
}
// blackbear 76298
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74718 = c[0]; Value q2_74719 = c[1]; Value T6_74720 = c[2]; 
Value g_74721 = ({ const Value t160580[] = {K2_74718, Value(16.0), Value(0.5), ({ const Value t160581 = T6_74720; ({ const Value t160582[] = {Value(1.0)}; invoke(t160581, NM(158), SITE(109080), t160582, uint32_t(1)); }); })}; call(G.toFro_473, undefined, t160580, uint32_t(4)); }); double n3_74722 = (less(({ const Value t160583 = T6_74720; ({ const Value t160584[] = {Value(2.0)}; invoke(t160583, NM(158), SITE(109081), t160584, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t160585 = K2_74718; ({ const Value t160586[] = {TX(8031), ({ Value t160587 = get(q2_74719, NM(78), SITE(109082)); add(t160587, get(g_74721, NM(7), SITE(109083))); }), get(q2_74719, NM(139), SITE(109084)), made(SHAPE(1826), {({ const Value t160588 = get(g_74721, NM(145), SITE(109085)); truthy(t160588) ? t160588 : Value(1.0); }), Value((num(get(K2_74718, NM(154), SITE(109086))) * 2.2)), TX(8230)})}; invoke(t160585, NM(1114), SITE(109087), t160586, uint32_t(4)); }); });
{ double e_74723 = 0.0;
for (; (e_74723 < n3_74722); (e_74723 = (e_74723 + 1.0))) {
(void)({ const Value t160590 = K2_74718; ({ const Value t160591[] = {TX(8031), Value(({ Value t160595 = ({ Value t160592 = get(q2_74719, NM(78), SITE(109088)); add(t160592, get(g_74721, NM(7), SITE(109089))); }); (num(t160595) - ({ double t160594 = (2.2 + (e_74723 * 1.1)); (t160594 * num(({ const Value t160593 = get(g_74721, NM(145), SITE(109090)); truthy(t160593) ? t160593 : Value(1.0); }))); })); })), get(q2_74719, NM(139), SITE(109091)), made(SHAPE(1905), {({ const Value t160596 = get(g_74721, NM(145), SITE(109092)); truthy(t160596) ? t160596 : Value(1.0); }), Value(({ double t160597 = (num(get(K2_74718, NM(154), SITE(109093))) * 3.6); (t160597 + e_74723); })), TX(800), Value(0.5)})}; invoke(t160590, NM(1114), SITE(109094), t160591, uint32_t(4)); }); });
} }
return undefined;
}
// balestack 76732
Value w12062(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75007 = c[0]; Value q2_75008 = c[1]; Value T6_75009 = c[2]; 
Value P15_75010 = f139(K2_75007, T6_75009, undefined); double n3_75011 = 5.0;
(void)({ const Value t161269 = T6_75009; ({ const Value t161270[] = {get(T6_75009, NM(7), SITE(109503)), get(T6_75009, NM(8), SITE(109504)), Value(4.0)}; invoke(t161269, NM(341), SITE(109505), t161270, uint32_t(3)); }); });
{ double r_75012 = 0.0;
for (; (r_75012 < 3.0); (r_75012 = (r_75012 + 1.0))) {
{ double e_75013 = 0.0;
for (; ({ double t161273 = e_75013; (t161273 < (n3_75011 - r_75012)); }); (e_75013 = (e_75013 + 1.0))) {
(void)({ const Value t161274 = P15_75010; ({ const Value t161275[] = {Value(({ double t161276 = ((-4.0) + (e_75013 * 1.62)); (t161276 + (r_75012 * 0.8)); })), Value((r_75012 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t161277 = r_75012; (t161277 + e_75013); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t161274, NM(113), SITE(109506), t161275, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t161278[] = {K2_75007}; call(G.snowy6_2535, undefined, t161278, uint32_t(1)); }))) {
(void)({ const Value t161279 = P15_75010; ({ const Value t161280[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t161281 = get(K2_75007, NM(192), SITE(109507)); ({ const Value t161282[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t161281, NM(297), SITE(109508), t161282, uint32_t(1)); }); }), Value(false)}; invoke(t161279, NM(275), SITE(109509), t161280, uint32_t(3)); }); });
}
return undefined;
}
// function 78175
Value w12160(const Call& c) { (void)c;   const Value f3_75570 = c.fn->held_()[0];  Value __75571 = c[0]; Value i_75572 = c[1]; 
return ({ const Value t162755[] = {add(i_75572, Value(1.0))}; call(f3_75570, undefined, t162755, uint32_t(1)); });
}
// h4 78249
Value f12172(double n4_75670, Value s2_75665) { Globals& G = *now_; 
return ({ const Value t162876[] = {s2_75665, Value(n4_75670)}; call(G.hash_264, undefined, t162876, uint32_t(2)); });
}
// protea 78402
Value w12221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163071[] = {Value(5.0), G.protea_2609}; call(G.set6_2586, undefined, t163071, uint32_t(2)); });
}
// floor5 78442
Value w12226(const Call& c) { (void)c;     Value K2_75861 = c[0]; Value X_75862 = c[1]; Value z_75863 = c[2]; 
return ({ Value t163099 = ({ const Value t163093 = K2_75861; ({ const Value t163094[] = {(less(z_75863, Value(52.0), 0) ? ({ const Value t163095 = get(K2_75861, NM(150), SITE(110504)); ({ const Value t163096[] = {X_75862}; invoke(t163095, NM(42), SITE(110505), t163096, uint32_t(1)); }); }) : ({ const Value t163097 = get(K2_75861, NM(79), SITE(110506)); ({ const Value t163098[] = {X_75862, z_75863}; invoke(t163097, NM(54), SITE(110507), t163098, uint32_t(2)); }); })), z_75863}; invoke(t163093, NM(324), SITE(110508), t163094, uint32_t(2)); }); }); add(t163099, Value((less(z_75863, Value(52.0), 0) ? 0.0 : 1.0))); });
}
// straight2 78670
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75926 = c[0]; Value q2_75927 = c[1]; Value T6_75928 = c[2]; 
return ({ const Value t163215[] = {K2_75926, get(T6_75928, NM(7), SITE(110556)), get(T6_75928, NM(8), SITE(110557)), get(T6_75928, NM(265), SITE(110558)), get(T6_75928, NM(269), SITE(110559))}; call(G.pen4_2359, undefined, t163215, uint32_t(5)); });
}
// function 79637
Value w12387(const Call& c) { (void)c;     Value __76655 = c[0]; Value e_76656 = c[1]; 
return listed({listed({Value(((-10.5) + (num(e_76656) * 1.07))), Value((truthy(double(i32(num(e_76656)) & i32(1.0))) ? 0.5 : 0.0))}), listed({Value(((-10.5) + (num(e_76656) * 1.07))), Value((truthy(double(i32(num(e_76656)) & i32(1.0))) ? 0.95 : 0.5))})});
}
// function 80575
Value w12447(const Call& c) { Globals& G = *now_; (void)c;   const Value w_77029 = c.fn->held_()[0]; const Value g_77028 = c.fn->held_()[1];  Value k_77042 = c[0]; Value j_77043 = c[1]; Value t_77044 = c[2]; 
(void)({ const Value t166446[] = {k_77042, j_77043, t_77044, w_77029}; call(G.bank3_2672, undefined, t166446, uint32_t(4)); });
(void)({ const Value t166447[] = {k_77042, j_77043, t_77044}; call(g_77028, undefined, t166447, uint32_t(3)); });
return undefined;
}
// function 80748
Value w12474(const Call& c) { (void)c;   const Value l_77109 = c.fn->held_()[0]; const Value S37_77108 = c.fn->held_()[1];   
return ({ const Value t166573 = l_77109; ({ const Value t166574[] = {Value(function(w12475, "", 2, {S37_77108}, 2))}; invoke(t166573, NM(21), SITE(112773), t166574, uint32_t(1)); }); });
}
// turned 81380
Value w12565(const Call& c) { (void)c;     Value l_77419 = c[0]; 
double a2_77420 = 0.0;
{ double i_77421 = 0.0;
for (; ({ double t167475 = i_77421; less(Value(t167475), lengthOf(l_77419, SITE(113317)), 0); }); (i_77421 = (i_77421 + 1.0))) {
{
Value p_77422 = element(l_77419, i_77421); Value q2_77423 = element(l_77419, ({ double t167476 = (i_77421 + 1.0); Jmod(t167476, num(lengthOf(l_77419, SITE(113318)))); }));
(void)(a2_77420 = ({ double t167480 = a2_77420; (t167480 + ({ double t167479 = ({ Value t167477 = element(p_77422, 0.0); (num(t167477) * num(element(q2_77423, 1.0))); }); (t167479 - ({ Value t167478 = element(q2_77423, 0.0); (num(t167478) * num(element(p_77422, 1.0))); })); })); }));
}
} }
return ((a2_77420 < 0.0) ? ({ const Value t167482 = ({ const Value t167481 = l_77419; invoke(t167481, NM(232), SITE(113319), nullptr, uint32_t(0)); }); invoke(t167482, NM(222), SITE(113320), nullptr, uint32_t(0)); }) : l_77419);
}
// ohi 81609
Value w12602(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167774[] = {Value(5.0), ({ const Value t167775[] = {G.ohi_2734}; call(G.mid3_2736, undefined, t167775, uint32_t(1)); })}; call(G.set7_2715, undefined, t167774, uint32_t(2)); });
}
// function 84755
Value w12767(const Call& c) { (void)c;     Value __78939 = c[0]; Value e_78940 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_78940) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_78940) * 1.36))), Value(7.9)})});
}
// function 84819
Value w12772(const Call& c) { (void)c;     Value a2_78982 = c[0]; 
return listed({a2_78982, Value(4.4)});
}
// function 86189
Value w12872(const Call& c) { (void)c;   const Value r_79730 = c.fn->held_()[0];  Value a2_79739 = c[0]; 
return ({ const Value t173774[] = {add(a2_79739, Value(20.0))}; call(r_79730, undefined, t173774, uint32_t(1)); });
}
// byNorth 87208
Value w12994(const Call& c) { (void)c;     Value a2_80551 = c[0]; Value b_80552 = c[1]; Value t176070 = c[2]; if (t176070.undef()) t176070 = Value(1.0); Value most2_80553 = t176070; 
return Value(function(w12995, "", 1, {a2_80551, b_80552, most2_80553}, 2));
}
// seller2 88465
Value w13038(const Call& c) { (void)c;     Value S37_80610 = c[0]; Value t176112 = c[1]; if (t176112.undef()) t176112 = Value(0.0); Value x_80611 = t176112; Value t176113 = c[2]; if (t176113.undef()) t176113 = Value(0.0); Value e_80612 = t176113; 
return ({ const Value t176114 = S37_80610; ({ const Value t176115[] = {Value(function(w13039, "", 0, {S37_80610, x_80611, e_80612}, 2))}; invoke(t176114, NM(594), SITE(118585), t176115, uint32_t(1)); }); });
}
// mm 89007
Value w13131(const Call& c) { (void)c;      
return listed({listed({TX(8599), TX(8600), TX(8601), TX(8602), TX(8603), TX(8604), TX(8605), TX(8606)}), listed({TX(8607), TX(8608), TX(8609), TX(8610), TX(8611), TX(8612), TX(8613), TX(8614)})});
}
// ground 89063
Value w13137(const Call& c) { Globals& G = *now_; (void)c;     Value d_80949 = c[0]; 
return ({ const Value t176973[] = {d_80949}; call(G.rice_2714, undefined, t176973, uint32_t(1)); });
}
// species 89117
Value w13140(const Call& c) { (void)c;     Value r_80953 = c[0]; 
return (less(r_80953, Value(0.44), 0) ? listed({TX(7921), Value(8.0), Value(15.0)}) : (less(r_80953, Value(0.56), 0) ? listed({TX(8631), Value(7.0), Value(12.0)}) : (less(r_80953, Value(0.8), 0) ? listed({TX(1394), Value(2.6), Value(4.8)}) : listed({TX(8632), Value(7.0), Value(13.0)}))));
}
// function 89803
Value w13162(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80984 = c.fn->held_()[0];  Value K2_80985 = c[0]; Value i_80986 = c[1]; Value T6_80987 = c[2]; 
if ((({ Value t177016 = ({ const Value t177010 = get(K2_80985, NM(79), SITE(119071)); ({ const Value t177011[] = {Value((num(get(i_80986, NM(78), SITE(119072))) - 14.0)), get(i_80986, NM(139), SITE(119073))}; invoke(t177010, NM(54), SITE(119074), t177011, uint32_t(2)); }); }); Value t177017 = ({ const Value t177012 = get(K2_80985, NM(79), SITE(119075)); ({ const Value t177013[] = {get(i_80986, NM(78), SITE(119076)), get(i_80986, NM(139), SITE(119077))}; invoke(t177012, NM(54), SITE(119078), t177013, uint32_t(2)); }); }); Jmin(Jmin(num(t177016), num(t177017)), num(({ const Value t177014 = get(K2_80985, NM(79), SITE(119079)); ({ const Value t177015[] = {add(get(i_80986, NM(78), SITE(119080)), Value(14.0)), get(i_80986, NM(139), SITE(119081))}; invoke(t177014, NM(54), SITE(119082), t177015, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t177018 = f3_80984; ({ const Value t177019[] = {get(G.asia_2938, NM(1473), SITE(119083)), K2_80985, i_80986, T6_80987}; invoke(t177018, NM(237), SITE(119084), t177019, uint32_t(4)); }); });
}
return undefined;
}
// baldcypress 89919
Value w13178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_81079 = c[0]; 
Value bark2_81080 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_81081 = listed({bark2_81080});
{ double i_81083 = 0.0;
for (; (i_81083 < 9.0); (i_81083 = (i_81083 + 1.0))) {
{
double y_81084 = (0.42 + ((0.5 * i_81083) / 8.0)); double d_81085 = (truthy(double(i32(i_81083) & i32(1.0))) ? 1.0 : (-1.0)); double w_81086 = ({ double t177156 = (0.17 - ((0.1 * i_81083) / 8.0)); (t177156 * (0.6 + (0.6 * num(({ const Value t177155[] = {s2_81079, Value(i_81083)}; call(G.hash_264, undefined, t177155, uint32_t(2)); }))))); });
(void)({ const Value t177157 = m3_81081; ({ const Value t177158[] = {({ const Value t177159[] = {Value(0.0), Value((y_81084 - 0.02)), Value((d_81085 * w_81086)), Value((y_81084 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2718, undefined, t177159, uint32_t(6)); })}; invoke(t177157, NM(2), SITE(119178), t177158, uint32_t(1)); }); });
(void)({ const Value t177160 = m3_81081; ({ const Value t177161[] = {({ const Value t177162[] = {Value(({ double t177163 = (num(s2_81079) * 9.0); (t177163 + i_81083); })), Value(((d_81085 * w_81086) * 0.8)), Value((y_81084 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2721, undefined, t177162, uint32_t(7)); })}; invoke(t177160, NM(2), SITE(119179), t177161, uint32_t(1)); }); });
if (less(({ const Value t177164[] = {s2_81079, Value(i_81083), Value(4.0)}; call(G.hash_264, undefined, t177164, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t177165 = m3_81081; ({ const Value t177166[] = {listed({listed({Value((((d_81085 * w_81086) * 0.7) - 0.01)), Value((y_81084 + 0.01))}), listed({Value(((d_81085 * w_81086) * 0.7)), Value((y_81084 - 0.1))}), listed({Value((((d_81085 * w_81086) * 0.7) + 0.01)), Value((y_81084 + 0.01))})})}; invoke(t177165, NM(2), SITE(119180), t177166, uint32_t(1)); }); });
}
}
} }
for (Walk t177167(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t177167.next();) { Value x_81087 = t177167.now();
(void)({ const Value t177168 = m3_81081; ({ const Value t177169[] = {listed({listed({Value((num(x_81087) - 0.012)), Value(0.0)}), listed({Value((num(x_81087) - 0.004)), Value(0.05)}), listed({add(x_81087, Value(0.005)), Value(0.05)}), listed({add(x_81087, Value(0.012)), Value(0.0)})})}; invoke(t177168, NM(2), SITE(119181), t177169, uint32_t(1)); }); });
}
Value g_81082 = ({ const Value t177170[] = {m3_81081}; call(G.many3_2717, undefined, t177170, uint32_t(1)); });
(void)({ const Value t177171 = bark2_81080; set(g_81082, NM(230), t177171, SITE(119182)); t177171; });
(void)({ const double t177172 = 14.0; set(g_81082, NM(1532), Value(t177172), SITE(119183)); t177172; });
(void)({ const Value t177173 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_81082, NM(363), t177173, SITE(119184)); t177173; });
return g_81082;
}
// either 90040
Value w13199(const Call& c) { (void)c;     Value K2_81140 = c[0]; Value k_81141 = c[1]; 
return ({ const Value t177274 = element(({ Value t177272 = get(K2_81140, NM(400), SITE(119204)); element(t177272, get(K2_81140, NM(401), SITE(119205))); }), k_81141); truthy(t177274) ? t177274 : element(({ Value t177273 = get(K2_81140, NM(400), SITE(119206)); element(t177273, get(K2_81140, NM(403), SITE(119207))); }), k_81141); });
}
// q2 90600
Value f13221(double v_81340, double x_81336, double y_81337) { 
double b_81341 = (M_PI * (1.0 - (v_81340 / 6.0)));
return listed({Value((x_81336 + (std::cos(b_81341) * 5.4))), Value(((y_81337 + 6.6) + (std::sin(b_81341) * 4.0)))});
}
// R5 91137
Value f13265(double x_81715, double d_81716, double h4_81717, Value f3_81718, Value P15_81710, Value b_81712) { 
(void)({ const Value t179213 = P15_81710; ({ const Value t179214[] = {listed({listed({Value((x_81715 - d_81716)), Value(0.0)}), listed({Value((x_81715 - d_81716)), Value((h4_81717 * 0.84))}), listed({Value((x_81715 - (d_81716 * 0.4))), Value((h4_81717 * 0.93))}), listed({Value(x_81715), Value(h4_81717)}), listed({Value((x_81715 + (d_81716 * 0.4))), Value((h4_81717 * 0.93))}), listed({Value((x_81715 + d_81716)), Value((h4_81717 * 0.84))}), listed({Value((x_81715 + d_81716)), Value(0.0)})}), f3_81718}; invoke(t179213, NM(275), SITE(120346), t179214, uint32_t(2)); }); });
(void)({ const Value t179215 = P15_81710; ({ const Value t179216[] = {listed({listed({Value((x_81715 - d_81716)), Value(0.0)}), listed({Value((x_81715 - (d_81716 * 2.1))), Value(0.0)}), listed({Value((x_81715 - d_81716)), Value((h4_81717 * 0.14))})}), b_81712}; invoke(t179215, NM(275), SITE(120347), t179216, uint32_t(2)); }); });
(void)({ const Value t179217 = P15_81710; ({ const Value t179218[] = {listed({listed({Value((x_81715 + d_81716)), Value(0.0)}), listed({Value((x_81715 + (d_81716 * 2.1))), Value(0.0)}), listed({Value((x_81715 + d_81716)), Value((h4_81717 * 0.14))})}), b_81712}; invoke(t179217, NM(275), SITE(120348), t179218, uint32_t(2)); }); });
(void)({ const Value t179219 = P15_81710; ({ const Value t179220[] = {Value((x_81715 - d_81716)), Value((h4_81717 * 0.4)), Value((d_81716 * 2.0)), Value((h4_81717 * 0.06)), b_81712, Value(false)}; invoke(t179219, NM(113), SITE(120349), t179220, uint32_t(6)); }); });
(void)({ const Value t179221 = P15_81710; ({ const Value t179222[] = {Value((x_81715 - d_81716)), Value((h4_81717 * 0.7)), Value(d_81716), Value((h4_81717 * 0.06)), b_81712, Value(false)}; invoke(t179221, NM(113), SITE(120350), t179222, uint32_t(6)); }); });
return undefined;
}
// function 91741
Value w13332(const Call& c) { (void)c;     Value y_82175 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_82175) * 0.294))), y_82175}), listed({Value((num(y_82175) * 0.294)), y_82175})});
}
// roof 92085
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82281 = c[0]; Value i_82282 = c[1]; Value B13_82283 = c[2]; Value T6_82284 = c[3]; Value box11_82285 = c[4]; 
Value P15_82286 = ({ const Value t180859[] = {K2_82281, ({ const Value t180860 = B13_82283; ({ const Value t180861[] = {Value(0.0)}; invoke(t180860, NM(114), SITE(121463), t180861, uint32_t(1)); }); }), ({ const Value t180862 = B13_82283; ({ const Value t180863[] = {Value(0.0)}; invoke(t180862, NM(271), SITE(121464), t180863, uint32_t(1)); }); }), get(B13_82283, NM(265), SITE(121465)), get(T6_82284, NM(269), SITE(121466))}; call(G.pen5_2707, undefined, t180859, uint32_t(5)); }); Value F7_82287 = ({ const Value t180864[] = {Value(22.0)}; call(box11_82285, undefined, t180864, uint32_t(1)); }); double y_82288 = 4.9; const Value t180865 = K2_82281; needObject(t180865); Value c2_82290 = get(t180865, NM(160), SITE(121467)); Value L5_82291 = get(t180865, NM(192), SITE(121468));
for (Walk t180866(listed({Value((-11.5)), Value(11.5)})); t180866.next();) { Value a2_82293 = t180866.now();
(void)({ const Value t180867 = P15_82286; ({ const Value t180868[] = {Value((num(a2_82293) - 0.3)), Value(0.0), Value(0.6), Value(y_82288), f13354(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_82281, T6_82284)}; invoke(t180867, NM(113), SITE(121469), t180868, uint32_t(5)); }); });
}
(void)({ const Value t180869 = c2_82290; invoke(t180869, NM(180), SITE(121470), nullptr, uint32_t(0)); });
(void)({ const Value t180870 = c2_82290; ({ const Value t180871[] = {({ const Value t180872 = B13_82283; ({ const Value t180873[] = {Value((-13.0))}; invoke(t180872, NM(114), SITE(121471), t180873, uint32_t(1)); }); }), ({ const Value t180874 = B13_82283; ({ const Value t180875[] = {Value(y_82288)}; invoke(t180874, NM(271), SITE(121472), t180875, uint32_t(1)); }); })}; invoke(t180870, NM(187), SITE(121473), t180871, uint32_t(2)); }); });
(void)({ const Value t180876 = c2_82290; ({ const Value t180877[] = {({ const Value t180878 = B13_82283; ({ const Value t180879[] = {Value(13.0)}; invoke(t180878, NM(114), SITE(121474), t180879, uint32_t(1)); }); }), ({ const Value t180880 = B13_82283; ({ const Value t180881[] = {Value(y_82288)}; invoke(t180880, NM(271), SITE(121475), t180881, uint32_t(1)); }); })}; invoke(t180876, NM(186), SITE(121476), t180877, uint32_t(2)); }); });
(void)({ const Value t180882 = c2_82290; ({ const Value t180883[] = {({ const Value t180884 = F7_82287; ({ const Value t180885[] = {Value(13.0)}; invoke(t180884, NM(114), SITE(121477), t180885, uint32_t(1)); }); }), ({ const Value t180886 = F7_82287; ({ const Value t180887[] = {Value(y_82288)}; invoke(t180886, NM(271), SITE(121478), t180887, uint32_t(1)); }); })}; invoke(t180882, NM(186), SITE(121479), t180883, uint32_t(2)); }); });
(void)({ const Value t180888 = c2_82290; ({ const Value t180889[] = {({ const Value t180890 = F7_82287; ({ const Value t180891[] = {Value((-13.0))}; invoke(t180890, NM(114), SITE(121480), t180891, uint32_t(1)); }); }), ({ const Value t180892 = F7_82287; ({ const Value t180893[] = {Value(y_82288)}; invoke(t180892, NM(271), SITE(121481), t180893, uint32_t(1)); }); })}; invoke(t180888, NM(186), SITE(121482), t180889, uint32_t(2)); }); });
(void)({ const Value t180894 = c2_82290; invoke(t180894, NM(185), SITE(121483), nullptr, uint32_t(0)); });
(void)({ const Value t180901 = ({ const Value t180895 = K2_82281; ({ const Value t180896[] = {({ const Value t180897 = K2_82281; ({ const Value t180898[] = {({ const Value t180899 = T6_82284; ({ const Value t180900[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t180899, NM(832), SITE(121484), t180900, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_82291, NM(224), SITE(121485)))))}; invoke(t180897, NM(264), SITE(121486), t180898, uint32_t(3)); }); })}; invoke(t180895, NM(263), SITE(121487), t180896, uint32_t(1)); }); }); set(c2_82290, NM(27), t180901, SITE(121488)); t180901; });
(void)({ const Value t180902 = c2_82290; invoke(t180902, NM(182), SITE(121489), nullptr, uint32_t(0)); });
(void)({ const Value t180903 = P15_82286; ({ const Value t180904[] = {Value((-13.6)), Value((y_82288 - 0.1)), Value(27.2), Value(1.4), f13354(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_82281, T6_82284)}; invoke(t180903, NM(113), SITE(121490), t180904, uint32_t(5)); }); });
(void)({ const Value t180905 = P15_82286; ({ const Value t180906[] = {Value((-13.6)), Value((y_82288 + 0.1)), Value(27.2), Value(0.28), ({ const Value t180907 = K2_82281; ({ const Value t180908[] = {({ const Value t180909 = T6_82284; ({ const Value t180910[] = {get(T6_82284, NM(1040), SITE(121491))}; invoke(t180909, NM(832), SITE(121492), t180910, uint32_t(1)); }); })}; invoke(t180907, NM(263), SITE(121493), t180908, uint32_t(1)); }); }), Value(false)}; invoke(t180905, NM(113), SITE(121494), t180906, uint32_t(6)); }); });
(void)({ const Value t180911 = P15_82286; ({ const Value t180912[] = {Value((-13.6)), Value((y_82288 + 0.5)), Value(27.2), Value(0.28), f13354(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_82281, T6_82284), Value(false)}; invoke(t180911, NM(113), SITE(121495), t180912, uint32_t(6)); }); });
(void)({ const Value t180913 = P15_82286; ({ const Value t180914[] = {TX(133), Value(0.0), Value((y_82288 + 0.16)), Value(0.9), ({ const Value t180915 = K2_82281; ({ const Value t180916[] = {({ const Value t180917 = K2_82281; ({ const Value t180918[] = {({ const Value t180919 = T6_82284; ({ const Value t180920[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t180919, NM(832), SITE(121496), t180920, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t180921[] = {get(L5_82291, NM(224), SITE(121497)), Value(0.02), Value(0.5)}; call(G.ease_263, undefined, t180921, uint32_t(3)); })}; invoke(t180917, NM(264), SITE(121498), t180918, uint32_t(3)); }); })}; invoke(t180915, NM(263), SITE(121499), t180916, uint32_t(1)); }); })}; invoke(t180913, NM(39), SITE(121500), t180914, uint32_t(5)); }); });
(void)({ const Value t180922[] = {K2_82281, P15_82286, listed({listed({listed({Value((-13.6)), Value((y_82288 + 1.32))}), listed({Value(13.6), Value((y_82288 + 1.32))})})}), ({ Value t180924 = G.NEON3_2702; element(t180924, ({ Value t180923 = G.TUBES_2947; element(t180923, Jmod(num(get(i_82282, NM(137), SITE(121501))), 3.0)); })); }), Value(1.3)}; call(G.tube5_2709, undefined, t180922, uint32_t(5)); });
if (less(get(L5_82291, NM(224), SITE(121502)), Value(0.01), 1)) {
{
(void)({ const Value t180928 = ({ const Value t180925 = K2_82281; ({ const Value t180926[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t180927[] = {get(L5_82291, NM(224), SITE(121503)), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t180927, uint32_t(3)); }))))}; invoke(t180925, NM(263), SITE(121504), t180926, uint32_t(2)); }); }); set(c2_82290, NM(27), t180928, SITE(121505)); t180928; });
{ double e_82294 = (-10.0);
for (; (e_82294 <= 10.0); (void)(e_82294 = (e_82294 + 4.0))) {
(void)({ const Value t180930 = c2_82290; ({ const Value t180931[] = {({ const Value t180932 = B13_82283; ({ const Value t180933[] = {Value(e_82294)}; invoke(t180932, NM(114), SITE(121506), t180933, uint32_t(1)); }); }), ({ const Value t180934 = B13_82283; ({ const Value t180935[] = {Value((y_82288 - 0.16))}; invoke(t180934, NM(271), SITE(121507), t180935, uint32_t(1)); }); }), Value((1.8 * num(get(B13_82283, NM(265), SITE(121508))))), Value(1.7)}; invoke(t180930, NM(46), SITE(121509), t180931, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 92233
Value w13364(const Call& c) { (void)c;   const Value K2_82317 = c.fn->held_()[0]; const Value i_82319 = c.fn->held_()[1];  Value u_82324 = c[0]; 
return ({ const Value t180970 = get(K2_82317, NM(79), SITE(121545)); ({ const Value t180971[] = {add(get(i_82319, NM(78), SITE(121546)), u_82324), get(i_82319, NM(139), SITE(121547))}; invoke(t180970, NM(54), SITE(121548), t180971, uint32_t(2)); }); });
}
// gantries 92943
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82523 = c[0]; Value i_82524 = c[1]; Value T6_82525 = c[2]; 
Value P15_82526 = ({ const Value t181351[] = {K2_82523, i_82524, T6_82525}; call(G.float_2954, undefined, t181351, uint32_t(3)); }); const Value t181352 = T6_82525; needObject(t181352); Value r_82527 = get(t181352, NM(158), SITE(121713)); Value mat5_82528 = get(t181352, NM(270), SITE(121714)); Value m3_82529 = get(t181352, NM(265), SITE(121715)); Value steel_82530 = ({ const Value t181353[] = {({ Value t181354 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t181354, Jmod(num(get(i_82524, NM(137), SITE(121716))), 3.0)); })}; call(mat5_82528, undefined, t181353, uint32_t(1)); });
(void)({ const Value t181355 = P15_82526; ({ const Value t181356[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t181357[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_82528, undefined, t181357, uint32_t(1)); })}; invoke(t181355, NM(113), SITE(121717), t181356, uint32_t(5)); }); });
{ double e_82532 = 0.0;
for (; (e_82532 < 46.0); (e_82532 = (e_82532 + 1.0))) {
{
double h4_82533 = (1.0 + double(i32((num(({ const Value t181359[] = {Value(e_82532)}; call(r_82527, undefined, t181359, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_82534 = 0.0;
for (; (y_82534 < h4_82533); (y_82534 = (y_82534 + 1.0))) {
(void)({ const Value t181361 = P15_82526; ({ const Value t181362[] = {Value(((-186.0) + (e_82532 * 8.0))), Value((3.5 + (y_82534 * 2.7))), Value(7.4), Value(2.6), ({ const Value t181363[] = {({ Value t181366 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t181366, Jmod(num(({ double t181365 = ({ double t181364 = (e_82532 * 3.0); (t181364 + y_82534); }); add(Value(t181365), get(i_82524, NM(137), SITE(121718))); })), 5.0)); })}; call(mat5_82528, undefined, t181363, uint32_t(1)); }), Value(less(m3_82529, Value(1.2), 1))}; invoke(t181361, NM(113), SITE(121719), t181362, uint32_t(6)); }); });
} }
}
} }
Value S37_82531 = ({ const Value t181367[] = {K2_82523, ({ const Value t181368 = K2_82523; ({ const Value t181369[] = {Value((num(get(i_82524, NM(78), SITE(121720))) - 20.0)), Value((num(get(i_82524, NM(139), SITE(121721))) - 30.0))}; invoke(t181368, NM(323), SITE(121722), t181369, uint32_t(2)); }); }), ({ const Value t181370 = K2_82523; ({ const Value t181371[] = {Value(0.0), Value((num(get(i_82524, NM(139), SITE(121723))) - 30.0))}; invoke(t181370, NM(324), SITE(121724), t181371, uint32_t(2)); }); }), Value(({ Value t181373 = get(K2_82523, NM(202), SITE(121725)); (num(t181373) / num(({ double t181372 = (num(get(i_82524, NM(139), SITE(121726))) - 30.0); add(Value(t181372), get(K2_82523, NM(314), SITE(121727))); }))); })), get(P15_82526, NM(269), SITE(121728))}; call(G.pen5_2707, undefined, t181367, uint32_t(5)); });
(void)({ const Value t181374 = S37_82531; ({ const Value t181375[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t181376[] = {({ const Value t181378 = ({ Value t181377 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t181377, double(i32(Jmod(num(get(i_82524, NM(137), SITE(121729))), 3.0)) ^ i32(1.0))); }); truthy(t181378) ? t181378 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_82528, undefined, t181376, uint32_t(1)); })}; invoke(t181374, NM(522), SITE(121730), t181375, uint32_t(2)); }); });
(void)({ const Value t181379 = S37_82531; ({ const Value t181380[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t181381[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_82528, undefined, t181381, uint32_t(1)); })}; invoke(t181379, NM(113), SITE(121731), t181380, uint32_t(5)); }); });
(void)({ const Value t181382[] = {K2_82523, S37_82531, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_82524, NM(137), SITE(121732)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_3025, undefined, t181382, uint32_t(12)); });
(void)({ const Value t181383 = S37_82531; ({ const Value t181384[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t181385[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_82528, undefined, t181385, uint32_t(1)); })}; invoke(t181383, NM(113), SITE(121733), t181384, uint32_t(5)); }); });
{ double e_82535 = 0.0;
for (; (e_82535 < 14.0); (e_82535 = (e_82535 + 1.0))) {
{
double h4_82536 = (2.0 + double(i32((num(({ const Value t181387[] = {Value((60.0 + e_82535))}; call(r_82527, undefined, t181387, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_82537 = 0.0;
for (; (y_82537 < h4_82536); (y_82537 = (y_82537 + 1.0))) {
(void)({ const Value t181389 = S37_82531; ({ const Value t181390[] = {Value(((-80.0) + (e_82535 * 13.0))), Value((12.0 + (y_82537 * 2.7))), Value(12.4), Value(2.6), ({ const Value t181391[] = {({ Value t181394 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t181394, Jmod(num(({ double t181393 = ({ double t181392 = (e_82535 * 2.0); (t181392 + (y_82537 * 3.0)); }); add(Value(t181393), get(i_82524, NM(137), SITE(121734))); })), 5.0)); })}; call(mat5_82528, undefined, t181391, uint32_t(1)); }), Value(less(m3_82529, Value(1.2), 1))}; invoke(t181389, NM(113), SITE(121735), t181390, uint32_t(6)); }); });
} }
}
} }
for (Walk t181395(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t181395.next();) { Value a2_82538 = t181395.now();
{
bool up6_82539 = less(({ const Value t181396[] = {add(a2_82538, Value(200.0))}; call(r_82527, undefined, t181396, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t181397 = P15_82526; ({ const Value t181398[] = {listed({listed({listed({Value((num(a2_82538) - 8.0)), Value(3.0)}), listed({Value((num(a2_82538) - 8.0)), Value(40.0)})}), listed({listed({add(a2_82538, Value(14.0)), Value(3.0)}), listed({add(a2_82538, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_82538) - 8.0)), Value(22.0)}), listed({add(a2_82538, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_82538) - 8.0)), Value(40.0)}), listed({add(a2_82538, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_82538, Value(14.0)), Value(40.0)}), listed({add(a2_82538, Value(14.0)), Value(62.0)})})}), steel_82530, Value(Jmax(1.4, (1.7 * num(m3_82529))))}; invoke(t181397, NM(276), SITE(121736), t181398, uint32_t(3)); }); });
(void)({ const Value t181399 = P15_82526; ({ const Value t181400[] = {(up6_82539 ? listed({listed({listed({Value((num(a2_82538) - 22.0)), Value(40.0)}), listed({add(a2_82538, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_82538, Value(14.0)), Value(40.0)}), listed({add(a2_82538, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_82538, Value(14.0)), Value(62.0)}), listed({add(a2_82538, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_82538) - 22.0)), Value(40.0)}), listed({add(a2_82538, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_82538, Value(14.0)), Value(62.0)}), listed({add(a2_82538, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_82538, Value(14.0)), Value(62.0)}), listed({Value((num(a2_82538) - 20.0)), Value(40.0)})})})), steel_82530, Value(Jmax(1.3, (1.5 * num(m3_82529))))}; invoke(t181399, NM(276), SITE(121737), t181400, uint32_t(3)); }); });
if (less(get(get(K2_82523, NM(192), SITE(121738)), NM(224), SITE(121739)), Value(0.01), 1)) {
(void)({ const Value t181401[] = {K2_82523, P15_82526, listed({listed({add(a2_82538, Value(14.0)), Value(62.0)}), listed({add(a2_82538, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2763, undefined, t181401, uint32_t(4)); });
}
}
}
(void)({ const Value t181402[] = {K2_82523, P15_82526, ({ const Value t181403 = global(NM(175), SITE(121740)); ({ const Value t181404[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13396, "", 2, {}, 2))}; invoke(t181403, NM(131), SITE(121741), t181404, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2763, undefined, t181402, uint32_t(6)); });
return undefined;
}
// function 93688
Value w13465(const Call& c) { (void)c;     Value __83047 = c[0]; Value e_83048 = c[1]; 
return listed({Value(((-66.0) + (num(e_83048) * 15.0))), Value((8.0 + (double(i32(num(e_83048)) & i32(1.0)) * 6.0)))});
}
// function 93898
Value w13487(const Call& c) { Globals& G = *now_; (void)c;   const double k_83195 = num(c.fn->held_()[0]); const double R5_83184 = num(c.fn->held_()[1]); const double H6_83185 = num(c.fn->held_()[2]);  Value __83196 = c[0]; Value e_83197 = c[1]; 
return f13484(({ double t183642 = (num(e_83197) / 48.0); (t183642 * G.TAU45_3007); }), k_83195, R5_83184, H6_83185);
}
// function 94451
Value w13546(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83556 = c.fn->held_()[0]; const Value w_83557 = c.fn->held_()[1];  Value q2_83558 = c[0]; 
return ({ const Value t184673 = ({ const bool t184670 = equal(get(q2_83558, NM(57), SITE(123499)), TX(204)); !t184670 ? Value(t184670) : ({ Value t184669 = G.ROOM8_3076; element(t184669, get(q2_83558, NM(116), SITE(123500))); }); }); !truthy(t184673) ? t184673 : Value(({ double t184672 = std::fabs((num(X_83556) - num(get(q2_83558, NM(78), SITE(123501))))); less(Value(t184672), add(({ Value t184671 = G.ROOM8_3076; element(t184671, get(q2_83558, NM(116), SITE(123502))); }), w_83557), 0); })); });
}
// function 94974
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value e_83715 = c[0]; 
return ({ const Value t184996 = ({ const Value t184995 = ({ const Value t184994[] = {e_83715}; call(G.night6_3092, undefined, t184994, uint32_t(1)); }); !truthy(t184995) ? t184995 : Value(less(get(e_83715, NM(359), SITE(123694)), Value(80.0), 1)); }); !truthy(t184996) ? t184996 : Value(less(get(e_83715, NM(359), SITE(123695)), Value(170.0), 0)); });
}
// species 95129
Value w13605(const Call& c) { (void)c;     Value r_83722 = c[0]; 
return (less(r_83722, Value(0.5), 0) ? listed({TX(2187), Value(10.0), Value(15.0)}) : (less(r_83722, Value(0.8), 0) ? listed({TX(2186), Value(7.0), Value(11.0)}) : listed({TX(2188), Value(7.0), Value(10.0)})));
}
// function 96286
Value w13704(const Call& c) { (void)c;     Value v_84046 = c[0]; Value i_84047 = c[1]; 
return (truthy(double(i32(num(i_84047)) & i32(1.0))) ? v_84046 : Value((-num(v_84046))));
}
// man4 96736
Value f13755(Value x_84396, Value y_84397, double a2_84398, Value B13_84384, Value F7_84394) { if (missing(a2_84398)) a2_84398 = 0.0; 
(void)({ const Value t186220 = B13_84384; ({ const Value t186221[] = {x_84396, add(y_84397, Value(1.5)), Value(0.14), F7_84394}; invoke(t186220, NM(262), SITE(124363), t186221, uint32_t(4)); }); });
(void)({ const Value t186222 = B13_84384; ({ const Value t186223[] = {listed({listed({x_84396, add(y_84397, Value(1.35))}), listed({add(x_84396, Value((a2_84398 * 0.2))), add(y_84397, Value(0.7))})}), F7_84394, Value(0.26)}; invoke(t186222, NM(49), SITE(124364), t186223, uint32_t(3)); }); });
(void)({ const Value t186224 = B13_84384; ({ const Value t186225[] = {listed({listed({add(x_84396, Value((a2_84398 * 0.2))), add(y_84397, Value(0.7))}), listed({Value((num(x_84396) - 0.2)), y_84397})}), F7_84394, Value(0.13)}; invoke(t186224, NM(49), SITE(124365), t186225, uint32_t(3)); }); });
(void)({ const Value t186226 = B13_84384; ({ const Value t186227[] = {listed({listed({add(x_84396, Value((a2_84398 * 0.2))), add(y_84397, Value(0.7))}), listed({add(x_84396, Value(0.25)), add(y_84397, Value(0.05))})}), F7_84394, Value(0.13)}; invoke(t186226, NM(49), SITE(124366), t186227, uint32_t(3)); }); });
(void)({ const Value t186228 = B13_84384; ({ const Value t186229[] = {listed({listed({x_84396, add(y_84397, Value(1.25))}), listed({add(x_84396, Value(0.45)), add(add(y_84397, Value(1.5)), Value((a2_84398 * 0.2)))})}), F7_84394, Value(0.1)}; invoke(t186228, NM(49), SITE(124367), t186229, uint32_t(3)); }); });
return undefined;
}
// arc2 100252
Value f13965(double k_85098, double a2_85099, Value c2_85087, Value X_85090, double R5_85092, Value y_85094, double H6_85093) { if (missing(a2_85099)) a2_85099 = 0.0; 
(void)({ const Value t187785 = c2_85087; invoke(t187785, NM(180), SITE(125320), nullptr, uint32_t(0)); });
{ double e_85100 = 0.0;
for (; (e_85100 <= 28.0); (e_85100 = (e_85100 + 1.0))) {
{
double u_85101 = (M_PI * (1.0 - (e_85100 / 28.0)));
(void)({ const Value t187787 = c2_85087; ({ const Value t187788[] = {add(X_85090, Value(((std::cos(u_85101) * R5_85092) * k_85098))), Value(((num(y_85094) - ((Jpow(std::sin(u_85101), 0.86) * H6_85093) * k_85098)) + a2_85099))}; invoke(t187787, NM(186), SITE(125321), t187788, uint32_t(2)); }); });
}
} }
(void)({ const Value t187789 = c2_85087; invoke(t187789, NM(185), SITE(125322), nullptr, uint32_t(0)); });
return undefined;
}
// glass 100900
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85431 = c[0]; Value i_85432 = c[1]; Value B13_85433 = c[2]; Value T6_85434 = c[3]; Value P15_85435 = c[4]; Value mat5_85436 = c[5]; Value F7_85437 = c[6]; 
const Value t188913 = K2_85431; needObject(t188913); Value c2_85438 = get(t188913, NM(160), SITE(125965)); Value L5_85439 = get(t188913, NM(192), SITE(125966)); Value H6_85440 = Value(function(w14006, "H6", 1, {}, 2)); double n3_85441 = 14.0;
for (Walk t188914(listed({Value((-11.9)), Value(11.9)})); t188914.next();) { Value a2_85445 = t188914.now();
{
double y_85446 = (f14006(Value((num(a2_85445) / 14.0))) - 0.1);
(void)({ const Value t188915 = P15_85435; ({ const Value t188916[] = {listed({listed({Value((num(a2_85445) - 0.2)), Value(0.0)}), listed({Value((num(a2_85445) - 0.16)), Value((y_85446 - 1.6))}), listed({Value((num(a2_85445) - 0.3)), Value((y_85446 - 0.5)), Value((num(a2_85445) - 1.9)), Value(y_85446)}), listed({add(a2_85445, Value(1.9)), Value(y_85446)}), listed({add(a2_85445, Value(0.3)), Value((y_85446 - 0.5)), add(a2_85445, Value(0.16)), Value((y_85446 - 1.6))}), listed({add(a2_85445, Value(0.2)), Value(0.0)})}), ({ const Value t188917[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_85436, undefined, t188917, uint32_t(1)); })}; invoke(t188915, NM(522), SITE(125967), t188916, uint32_t(2)); }); });
}
}
(void)({ const Value t188918 = c2_85438; invoke(t188918, NM(180), SITE(125968), nullptr, uint32_t(0)); });
{ double e_85447 = 0.0;
for (; (e_85447 <= n3_85441); (e_85447 = (e_85447 + 1.0))) {
(void)({ const Value t188920 = c2_85438; ({ const Value t188921[] = {({ const Value t188922 = B13_85433; ({ const Value t188923[] = {Value(((((e_85447 / n3_85441) * 2.0) - 1.0) * 14.0))}; invoke(t188922, NM(114), SITE(125969), t188923, uint32_t(1)); }); }), ({ const Value t188924 = B13_85433; ({ const Value t188925[] = {Value(f14006(Value((((e_85447 / n3_85441) * 2.0) - 1.0))))}; invoke(t188924, NM(271), SITE(125970), t188925, uint32_t(1)); }); })}; invoke(t188920, NM(186), SITE(125971), t188921, uint32_t(2)); }); });
} }
{ double e_85448 = n3_85441;
for (; (e_85448 >= 0.0); (e_85448 = (e_85448 - 1.0))) {
(void)({ const Value t188927 = c2_85438; ({ const Value t188928[] = {({ const Value t188929 = F7_85437; ({ const Value t188930[] = {Value(((((e_85448 / n3_85441) * 2.0) - 1.0) * 14.0))}; invoke(t188929, NM(114), SITE(125972), t188930, uint32_t(1)); }); }), ({ const Value t188931 = F7_85437; ({ const Value t188932[] = {Value(f14006(Value((((e_85448 / n3_85441) * 2.0) - 1.0))))}; invoke(t188931, NM(271), SITE(125973), t188932, uint32_t(1)); }); })}; invoke(t188927, NM(186), SITE(125974), t188928, uint32_t(2)); }); });
} }
(void)({ const Value t188933 = c2_85438; invoke(t188933, NM(185), SITE(125975), nullptr, uint32_t(0)); });
(void)({ const Value t188940 = ({ const Value t188934 = K2_85431; ({ const Value t188935[] = {({ const Value t188936 = K2_85431; ({ const Value t188937[] = {({ const Value t188938 = T6_85434; ({ const Value t188939[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t188938, NM(832), SITE(125976), t188939, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_85439, NM(224), SITE(125977)))))}; invoke(t188936, NM(264), SITE(125978), t188937, uint32_t(3)); }); }), Value(0.62)}; invoke(t188934, NM(263), SITE(125979), t188935, uint32_t(2)); }); }); set(c2_85438, NM(27), t188940, SITE(125980)); t188940; });
(void)({ const Value t188941 = c2_85438; invoke(t188941, NM(182), SITE(125981), nullptr, uint32_t(0)); });
(void)({ const Value t188943 = ({ const Value t188942[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_85436, undefined, t188942, uint32_t(1)); }); set(c2_85438, NM(179), t188943, SITE(125982)); t188943; });
(void)({ const double t188944 = Jmax(1.0, (0.1 * num(get(P15_85435, NM(265), SITE(125983))))); set(c2_85438, NM(183), Value(t188944), SITE(125984)); t188944; });
(void)({ const Value t188945 = c2_85438; invoke(t188945, NM(180), SITE(125985), nullptr, uint32_t(0)); });
{ double e_85449 = 0.0;
for (; (e_85449 <= n3_85441); (e_85449 = (e_85449 + 1.0))) {
{
double u_85450 = (((e_85449 / n3_85441) * 2.0) - 1.0);
(void)({ const Value t188947 = c2_85438; ({ const Value t188948[] = {({ const Value t188949 = B13_85433; ({ const Value t188950[] = {Value((u_85450 * 14.0))}; invoke(t188949, NM(114), SITE(125986), t188950, uint32_t(1)); }); }), ({ const Value t188951 = B13_85433; ({ const Value t188952[] = {Value(f14006(Value(u_85450)))}; invoke(t188951, NM(271), SITE(125987), t188952, uint32_t(1)); }); })}; invoke(t188947, NM(187), SITE(125988), t188948, uint32_t(2)); }); });
(void)({ const Value t188953 = c2_85438; ({ const Value t188954[] = {({ const Value t188955 = F7_85437; ({ const Value t188956[] = {Value((u_85450 * 14.0))}; invoke(t188955, NM(114), SITE(125989), t188956, uint32_t(1)); }); }), ({ const Value t188957 = F7_85437; ({ const Value t188958[] = {Value(f14006(Value(u_85450)))}; invoke(t188957, NM(271), SITE(125990), t188958, uint32_t(1)); }); })}; invoke(t188953, NM(186), SITE(125991), t188954, uint32_t(2)); }); });
}
} }
(void)({ const Value t188959 = c2_85438; invoke(t188959, NM(184), SITE(125992), nullptr, uint32_t(0)); });
Value top3_85442 = Value(array()); Value low9_85443 = Value(array());
{ double e_85451 = 0.0;
for (; (e_85451 <= n3_85441); (e_85451 = (e_85451 + 1.0))) {
{
double u_85452 = (((e_85451 / n3_85441) * 2.0) - 1.0);
(void)({ const Value t188961 = top3_85442; ({ const Value t188962[] = {listed({Value((u_85452 * 14.4)), Value((f14006(Value(u_85452)) + 0.5))})}; invoke(t188961, NM(2), SITE(125993), t188962, uint32_t(1)); }); });
(void)({ const Value t188963 = low9_85443; ({ const Value t188964[] = {listed({Value((u_85452 * 14.4)), Value((f14006(Value(u_85452)) - 0.06))})}; invoke(t188963, NM(1143), SITE(125994), t188964, uint32_t(1)); }); });
}
} }
{ double e_85453 = 0.0;
for (; (e_85453 < n3_85441); (e_85453 = (e_85453 + 1.0))) {
{
double u_85454 = ((((e_85453 + 0.5) / n3_85441) * 2.0) - 1.0);
(void)({ const Value t188966[] = {K2_85431, P15_85435, Value(((u_85454 * 14.4) - 1.0)), Value(((u_85454 * 14.4) + 1.0)), Value((f14006(Value(u_85454)) + 0.4)), Value(0.5), ({ double t188968 = e_85453; add(Value(t188968), ({ const Value t188967 = get(i_85432, NM(137), SITE(125995)); truthy(t188967) ? t188967 : Value(1.0); })); }), mat5_85436, Value(4.0)}; call(G.leaves2_3340, undefined, t188966, uint32_t(9)); });
}
} }
(void)({ const Value t188969 = P15_85435; ({ const Value t188970[] = {({ Arr* t188971 = array(2); spread(t188971, top3_85442); spread(t188971, low9_85443); Value{t188971}; }), ({ const Value t188972[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_85436, undefined, t188972, uint32_t(1)); })}; invoke(t188969, NM(275), SITE(125996), t188970, uint32_t(2)); }); });
(void)({ const Value t188973[] = {K2_85431, B13_85433, H6_85440, Value(14.0), G.WARM21_3326}; call(G.lampsUnder_3344, undefined, t188973, uint32_t(5)); });
return undefined;
}
// glowAt 100967
Value w14015(const Call& c) { (void)c;     Value K2_85480 = c[0]; Value X_85481 = c[1]; Value Y_85482 = c[2]; Value r_85483 = c[3]; Value q2_85484 = c[4]; Value a2_85485 = c[5]; 
const Value t189027 = K2_85480; needObject(t189027); Value c2_85486 = get(t189027, NM(160), SITE(126027)); Value g_85487 = ({ const Value t189028 = c2_85486; ({ const Value t189029[] = {X_85481, Y_85482, Value(0.0), X_85481, Y_85482, r_85483}; invoke(t189028, NM(44), SITE(126028), t189029, uint32_t(6)); }); });
(void)({ const Value t189030 = g_85487; ({ const Value t189031[] = {Value(0.0), ({ const Value t189032 = K2_85480; ({ const Value t189033[] = {q2_85484, a2_85485}; invoke(t189032, NM(263), SITE(126029), t189033, uint32_t(2)); }); })}; invoke(t189030, NM(45), SITE(126030), t189031, uint32_t(2)); }); });
(void)({ const Value t189034 = g_85487; ({ const Value t189035[] = {Value(1.0), ({ const Value t189036 = K2_85480; ({ const Value t189037[] = {q2_85484, Value(0.0)}; invoke(t189036, NM(263), SITE(126031), t189037, uint32_t(2)); }); })}; invoke(t189034, NM(45), SITE(126032), t189035, uint32_t(2)); }); });
(void)({ const Value t189038 = g_85487; set(c2_85486, NM(27), t189038, SITE(126033)); t189038; });
(void)({ const Value t189039 = c2_85486; ({ const Value t189040[] = {Value((num(X_85481) - num(r_85483))), Value((num(Y_85482) - num(r_85483))), Value((2.0 * num(r_85483))), Value((2.0 * num(r_85483)))}; invoke(t189039, NM(46), SITE(126034), t189040, uint32_t(4)); }); });
return undefined;
}
// function 101472
Value w14042(const Call& c) { (void)c;   const Value K2_85571 = c.fn->held_()[0];  Value q2_85575 = c[0]; 
return ({ const Value t189158 = K2_85571; ({ const Value t189159[] = {({ const Value t189160 = get(K2_85571, NM(192), SITE(126131)); ({ const Value t189161[] = {q2_85575}; invoke(t189160, NM(297), SITE(126132), t189161, uint32_t(1)); }); }), get(get(K2_85571, NM(192), SITE(126133)), NM(79), SITE(126134)), Value((0.3 * num(get(get(K2_85571, NM(192), SITE(126135)), NM(224), SITE(126136)))))}; invoke(t189158, NM(264), SITE(126137), t189159, uint32_t(3)); }); });
}
// function 101685
Value w14059(const Call& c) { Globals& G = *now_; (void)c;   const double a0_85697 = num(c.fn->held_()[0]); const double cx_85694 = num(c.fn->held_()[1]); const double cy_85695 = num(c.fn->held_()[2]); const double R5_85696 = num(c.fn->held_()[3]);  Value __85699 = c[0]; Value e_85700 = c[1]; 
double a2_85701 = (a0_85697 + ((num(e_85700) * G.TAU53_3358) / 6.0));
return listed({listed({Value(cx_85694), Value(cy_85695)}), listed({Value((cx_85694 + (std::cos(a2_85701) * R5_85696))), Value((cy_85695 + (std::sin(a2_85701) * R5_85696)))})});
}
// rocketgarden 101761
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85771 = c[0]; Value i_85772 = c[1]; Value T6_85773 = c[2]; 
Value P15_85774 = ({ const Value t189712[] = {K2_85771, i_85772, T6_85773}; call(G.begin2_3370, undefined, t189712, uint32_t(3)); }); Value mat5_85775 = ({ const Value t189713[] = {K2_85771, T6_85773}; call(G.matOf_3387, undefined, t189713, uint32_t(2)); });
(void)({ const Value t189714 = P15_85774; ({ const Value t189715[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t189716[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_85775, undefined, t189716, uint32_t(1)); })}; invoke(t189714, NM(113), SITE(126441), t189715, uint32_t(5)); }); });
for (Walk t189717(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t189717.next();) { const Value t189718 = listOf(t189717.now()); Value x_85776 = element(t189718, 0.0); Value h4_85777 = element(t189718, 1.0); Value b_85778 = element(t189718, 2.0); Value f3_85779 = element(t189718, 3.0);
{
(void)f3668(K2_85771, P15_85774, x_85776, h4_85777, mat5_85775, made(SHAPE(2110), {b_85778, f3_85779}));
(void)({ const Value t189719[] = {K2_85771, P15_85774, x_85776, add(h4_85777, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_85776}; call(G.blinker_3388, undefined, t189719, uint32_t(7)); });
}
}
(void)({ const Value t189720 = P15_85774; ({ const Value t189721[] = {f3666(P15_85774, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t189720, NM(276), SITE(126442), t189721, uint32_t(3)); }); });
(void)({ const Value t189722 = P15_85774; ({ const Value t189723[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t189722, NM(276), SITE(126443), t189723, uint32_t(3)); }); });
if (less(get(get(K2_85771, NM(192), SITE(126444)), NM(224), SITE(126445)), Value(0.02), 1)) {
for (Walk t189724(listed({Value((-30.0)), Value(30.0)})); t189724.next();) { Value x_85780 = t189724.now();
(void)({ const Value t189725[] = {K2_85771, ({ const Value t189726 = P15_85774; ({ const Value t189727[] = {x_85780}; invoke(t189726, NM(114), SITE(126446), t189727, uint32_t(1)); }); }), ({ const Value t189728 = P15_85774; ({ const Value t189729[] = {Value(6.0)}; invoke(t189728, NM(271), SITE(126447), t189729, uint32_t(1)); }); }), Value((34.0 * num(get(P15_85774, NM(265), SITE(126448))))), G.WARM23_3359, Value((0.4 * num(get(get(K2_85771, NM(192), SITE(126449)), NM(224), SITE(126450)))))}; call(G.glow3_2708, undefined, t189725, uint32_t(6)); });
}
}
return undefined;
}
// function 101879
Value w14079(const Call& c) { (void)c;   const Value q2_85848 = c.fn->held_()[0]; const Value K2_85847 = c.fn->held_()[1];  Value X_85849 = c[0]; 
return (less(get(q2_85848, NM(139), SITE(126581)), Value(52.0), 0) ? ({ const Value t189910 = get(K2_85847, NM(150), SITE(126576)); ({ const Value t189911[] = {X_85849}; invoke(t189910, NM(42), SITE(126577), t189911, uint32_t(1)); }); }) : ({ const Value t189912 = get(K2_85847, NM(79), SITE(126578)); ({ const Value t189913[] = {X_85849, get(q2_85848, NM(139), SITE(126579))}; invoke(t189912, NM(54), SITE(126580), t189913, uint32_t(2)); }); }));
}
// dish 101926
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85881 = c[0]; Value q2_85882 = c[1]; Value T6_85883 = c[2]; 
Value P15_85884 = ({ const Value t190000[] = {K2_85881, T6_85883}; call(G.small8_3371, undefined, t190000, uint32_t(2)); }); Value mat5_85885 = get(T6_85883, NM(182), SITE(126650));
(void)({ const Value t190001 = T6_85883; ({ const Value t190002[] = {get(T6_85883, NM(7), SITE(126651)), get(T6_85883, NM(8), SITE(126652)), Value(2.4)}; invoke(t190001, NM(341), SITE(126653), t190002, uint32_t(3)); }); });
(void)({ double t190007 = (0.5 + (0.5 * num(({ const Value t190003 = q2_85882; ({ const Value t190004[] = {Value(1.0)}; invoke(t190003, NM(158), SITE(126654), t190004, uint32_t(1)); }); })))); Value t190008 = ({ const Value t190005[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_85885, undefined, t190005, uint32_t(1)); }); f3664(K2_85881, P15_85884, 0.0, Value(3.6), Value(2.5), Value(t190007), t190008, ({ const Value t190006[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_85885, undefined, t190006, uint32_t(1)); })); });
(void)({ const Value t190009 = P15_85884; ({ const Value t190010[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t190011[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_85885, undefined, t190011, uint32_t(1)); })}; invoke(t190009, NM(113), SITE(126655), t190010, uint32_t(5)); }); });
(void)({ const Value t190012[] = {K2_85881, P15_85884, Value((-2.6)), Value(1.4), G.MINT2_3366, Value(((Jmod(num(({ Value t190013 = get(K2_85881, NM(154), SITE(126656)); add(t190013, get(q2_85882, NM(141), SITE(126657))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_3389, undefined, t190012, uint32_t(6)); });
return undefined;
}
// function 102082
Value w14092(const Call& c) { (void)c;     Value s2_85938 = c[0]; 
return f3687(s2_85938, 0.8);
}
// kannon 105700
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87051 = c[0]; Value i_87052 = c[1]; Value T6_87053 = c[2]; 
(void)({ const double t192183 = 0.9; set(get(K2_87051, NM(160), SITE(127709)), NM(183), Value(t192183), SITE(127710)); t192183; });
Value P15_87054 = ({ const Value t192184[] = {K2_87051, get(T6_87053, NM(114), SITE(127711)), add(get(T6_87053, NM(8), SITE(127712)), Value(1.0)), Value((num(get(T6_87053, NM(265), SITE(127713))) * 0.46)), get(T6_87053, NM(49), SITE(127714))}; call(G.pen6_3427, undefined, t192184, uint32_t(5)); }); Value q2_87055 = ({ const Value t192185 = T6_87053; ({ const Value t192186[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t192185, NM(270), SITE(127715), t192186, uint32_t(1)); }); }); Value dk_87056 = ({ const Value t192187 = T6_87053; ({ const Value t192188[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t192187, NM(270), SITE(127716), t192188, uint32_t(1)); }); }); double k_87057 = 0.62;

(void)({ const Value t192189 = P15_87054; ({ const Value t192190[] = {Value(f14302((-14.0), k_87057)), Value(0.0), Value(f14302(28.0, k_87057)), Value(6.0), ({ const Value t192191 = T6_87053; ({ const Value t192192[] = {G.CONC2_3559}; invoke(t192191, NM(270), SITE(127717), t192192, uint32_t(1)); }); })}; invoke(t192189, NM(113), SITE(127718), t192190, uint32_t(5)); }); });
(void)({ const Value t192193 = P15_87054; ({ const Value t192194[] = {listed({listed({Value(f14302((-11.0), k_87057)), Value(6.0)}), listed({Value(f14302((-13.0), k_87057)), Value(34.0), Value(f14302((-10.0), k_87057)), Value(52.0)}), listed({Value(f14302((-12.0), k_87057)), Value(66.0), Value(f14302((-7.0), k_87057)), Value(72.0)}), listed({Value(f14302((-5.0), k_87057)), Value(74.0), Value(f14302((-4.0), k_87057)), Value(76.0)}), listed({Value(f14302((-6.4), k_87057)), Value(82.0), Value(f14302((-4.0), k_87057)), Value(90.0)}), listed({Value(f14302(0.0, k_87057)), Value(97.0), Value(f14302(4.0, k_87057)), Value(90.0)}), listed({Value(f14302(6.4, k_87057)), Value(82.0), Value(f14302(4.0, k_87057)), Value(76.0)}), listed({Value(f14302(5.0, k_87057)), Value(74.0), Value(f14302(7.0, k_87057)), Value(72.0)}), listed({Value(f14302(12.0, k_87057)), Value(66.0), Value(f14302(10.0, k_87057)), Value(52.0)}), listed({Value(f14302(13.0, k_87057)), Value(34.0), Value(f14302(11.0, k_87057)), Value(6.0)})}), q2_87055}; invoke(t192193, NM(522), SITE(127719), t192194, uint32_t(2)); }); });
(void)({ const Value t192195 = P15_87054; ({ const Value t192196[] = {listed({listed({listed({Value(f14302((-7.0), k_87057)), Value(60.0)}), listed({Value(f14302((-3.0), k_87057)), Value(40.0)}), listed({Value(f14302((-4.0), k_87057)), Value(8.0)})}), listed({listed({Value(f14302(7.0, k_87057)), Value(60.0)}), listed({Value(f14302(3.0, k_87057)), Value(40.0)}), listed({Value(f14302(5.0, k_87057)), Value(8.0)})}), listed({listed({Value(f14302((-6.0), k_87057)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f14302(6.0, k_87057)), Value(66.0)})}), listed({listed({Value(f14302((-3.0), k_87057)), Value(82.0)}), listed({Value(f14302(3.0, k_87057)), Value(82.0)})})}), dk_87056, Value(1.0)}; invoke(t192195, NM(276), SITE(127720), t192196, uint32_t(3)); }); });
(void)({ const Value t192197 = P15_87054; ({ const Value t192198[] = {listed({listed({Value(f14302((-3.6), k_87057)), Value(85.0)}), listed({Value(f14302((-3.4), k_87057)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f14302(3.4, k_87057)), Value(79.4), Value(f14302(3.6, k_87057)), Value(85.0)}), listed({Value(f14302(2.6, k_87057)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f14302((-2.6), k_87057)), Value(89.6), Value(f14302((-3.6), k_87057)), Value(85.0)})}), ({ const Value t192199 = T6_87053; ({ const Value t192200[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t192199, NM(270), SITE(127721), t192200, uint32_t(1)); }); }), Value(false)}; invoke(t192197, NM(522), SITE(127722), t192198, uint32_t(3)); }); });
if (less(get(P15_87054, NM(265), SITE(127723)), Value(0.5), 1)) {
{
for (Walk t192201(listed({Value((-1.0)), Value(1.0)})); t192201.next();) { Value d_87060 = t192201.now();
(void)({ const Value t192202 = P15_87054; ({ const Value t192203[] = {listed({listed({Value((num(d_87060) * f14302(0.8, k_87057))), Value(85.2)}), listed({Value((num(d_87060) * f14302(1.7, k_87057))), Value(84.7), Value((num(d_87060) * f14302(2.6, k_87057))), Value(85.2)})}), null, dk_87056}; invoke(t192202, NM(522), SITE(127724), t192203, uint32_t(3)); }); });
}
(void)({ const Value t192204 = P15_87054; ({ const Value t192205[] = {listed({listed({Value(f14302((-0.9), k_87057)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f14302(0.9, k_87057)), Value(81.4)})}), null, dk_87056}; invoke(t192204, NM(522), SITE(127725), t192205, uint32_t(3)); }); });
(void)({ const Value t192206 = P15_87054; ({ const Value t192207[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f14302(0.3, k_87057)), Value(83.0)}), listed({Value(f14302((-0.3), k_87057)), Value(82.8)})})}), dk_87056, Value(0.8)}; invoke(t192206, NM(276), SITE(127726), t192207, uint32_t(3)); }); });
}
}
(void)({ const Value t192208 = P15_87054; ({ const Value t192209[] = {listed({listed({Value(f14302((-3.2), k_87057)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f14302(3.2, k_87057)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f14302((-3.2), k_87057)), Value(89.6)})}), dk_87056, Value(false)}; invoke(t192208, NM(522), SITE(127727), t192209, uint32_t(3)); }); });
(void)({ const Value t192210 = P15_87054; ({ const Value t192211[] = {listed({listed({Value(f14302((-3.0), k_87057)), Value(60.0)}), listed({Value(f14302((-1.4), k_87057)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f14302(1.4, k_87057)), Value(63.6), Value(f14302(3.0, k_87057)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f14302((-3.0), k_87057)), Value(60.0)})}), q2_87055}; invoke(t192210, NM(522), SITE(127728), t192211, uint32_t(2)); }); });
if (less(({ const Value t192212[] = {K2_87051}; call(G.eve3_3436, undefined, t192212, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t192213[] = {K2_87051, P15_87054, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3441, undefined, t192213, uint32_t(8)); });
}
return undefined;
}
// dam 105717
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87061 = c[0]; Value i_87062 = c[1]; Value T6_87063 = c[2]; 
(void)({ const double t192214 = 0.9; set(get(K2_87061, NM(160), SITE(127729)), NM(183), Value(t192214), SITE(127730)); t192214; });
Value P15_87064 = ({ const Value t192215[] = {K2_87061, get(T6_87063, NM(114), SITE(127731)), add(get(T6_87063, NM(8), SITE(127732)), Value(1.0)), Value((num(get(T6_87063, NM(265), SITE(127733))) * 0.42)), get(T6_87063, NM(49), SITE(127734))}; call(G.pen6_3427, undefined, t192215, uint32_t(5)); }); Value q2_87065 = get(T6_87063, NM(270), SITE(127735));
(void)({ const Value t192216 = P15_87064; ({ const Value t192217[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t192218[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_87065, undefined, t192218, uint32_t(1)); })}; invoke(t192216, NM(275), SITE(127736), t192217, uint32_t(2)); }); });
(void)({ const Value t192219 = P15_87064; ({ const Value t192220[] = {({ const Value t192221 = global(NM(175), SITE(127737)); ({ const Value t192222[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w14304, "", 2, {}, 2))}; invoke(t192221, NM(131), SITE(127738), t192222, uint32_t(2)); }); }), ({ const Value t192223[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_87065, undefined, t192223, uint32_t(1)); }), Value(0.8)}; invoke(t192219, NM(276), SITE(127739), t192220, uint32_t(3)); }); });
(void)({ const Value t192224 = P15_87064; ({ const Value t192225[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t192226[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_87065, undefined, t192226, uint32_t(1)); })}; invoke(t192224, NM(113), SITE(127740), t192225, uint32_t(5)); }); });
for (Walk t192227(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t192227.next();) { Value a2_87068 = t192227.now();
{
(void)({ const Value t192228 = P15_87064; ({ const Value t192229[] = {Value((num(a2_87068) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t192230[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_87065, undefined, t192230, uint32_t(1)); })}; invoke(t192228, NM(113), SITE(127741), t192229, uint32_t(5)); }); });
(void)({ const Value t192231 = P15_87064; ({ const Value t192232[] = {listed({listed({Value((num(a2_87068) - 5.0)), Value(60.0)}), listed({add(a2_87068, Value(5.0)), Value(60.0)}), listed({add(a2_87068, Value(7.0)), Value(0.0)}), listed({Value((num(a2_87068) - 7.0)), Value(0.0)})}), ({ const Value t192233 = K2_87061; ({ const Value t192234[] = {({ const Value t192235 = K2_87061; ({ const Value t192236[] = {get(i_87062, NM(139), SITE(127742)), ({ const Value t192237 = get(K2_87061, NM(192), SITE(127743)); ({ const Value t192238[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t192237, NM(297), SITE(127744), t192238, uint32_t(1)); }); })}; invoke(t192235, NM(313), SITE(127745), t192236, uint32_t(2)); }); }), Value(0.8)}; invoke(t192233, NM(263), SITE(127746), t192234, uint32_t(2)); }); }), Value(false)}; invoke(t192231, NM(275), SITE(127747), t192232, uint32_t(3)); }); });
}
}
{ double e_87069 = 0.0;
for (; (e_87069 < 3.0); (e_87069 = (e_87069 + 1.0))) {
(void)({ const Value t192240 = P15_87064; ({ const Value t192241[] = {Value(((-23.0) + (e_87069 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t192242[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_87065, undefined, t192242, uint32_t(1)); })}; invoke(t192240, NM(113), SITE(127748), t192241, uint32_t(5)); }); });
} }
(void)({ const Value t192243[] = {K2_87061, P15_87064, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_87062, NM(137), SITE(127749))}; call(G.steam_3485, undefined, t192243, uint32_t(8)); });
if (less(({ const Value t192244[] = {K2_87061}; call(G.eve3_3436, undefined, t192244, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_87070 = 0.0;
for (; (e_87070 < 9.0); (e_87070 = (e_87070 + 1.0))) {
(void)({ const Value t192246 = T6_87063; ({ const Value t192247[] = {({ const Value t192248 = P15_87064; ({ const Value t192249[] = {Value(((-110.0) + (e_87070 * 27.0)))}; invoke(t192248, NM(114), SITE(127750), t192249, uint32_t(1)); }); }), ({ const Value t192250 = P15_87064; ({ const Value t192251[] = {Value(75.0)}; invoke(t192250, NM(271), SITE(127751), t192251, uint32_t(1)); }); }), Value(1.4)}; invoke(t192246, NM(225), SITE(127752), t192247, uint32_t(3)); }); });
} }
}
return undefined;
}
// posts 106479
Value w14373(const Call& c) { (void)c;     Value K2_87612 = c[0]; Value a2_87613 = c[1]; Value b_87614 = c[2]; Value z_87615 = c[3]; Value S37_87616 = c[4]; Value h0_87617 = c[5]; Value h1_87618 = c[6]; Value col_87619 = c[7]; Value w_87620 = c[8]; 
const Value t193853 = K2_87612; needObject(t193853); Value c2_87621 = get(t193853, NM(160), SITE(128568)); Value PX_87622 = get(t193853, NM(323), SITE(128569)); Value PY_87623 = get(t193853, NM(324), SITE(128570)); Value world_87624 = get(t193853, NM(150), SITE(128571));
(void)({ const Value t193854 = c2_87621; invoke(t193854, NM(180), SITE(128572), nullptr, uint32_t(0)); });
{ Value X_87625 = Value((std::ceil((num(a2_87613) / num(S37_87616))) * num(S37_87616)));
for (; less(X_87625, b_87614, 2); (void)(X_87625 = add(X_87625, S37_87616))) {
{
Value x_87626 = ({ const Value t193856[] = {X_87625, z_87615}; call(PX_87622, undefined, t193856, uint32_t(2)); });
(void)({ const Value t193857 = c2_87621; ({ const Value t193858[] = {x_87626, ({ const Value t193859[] = {add(({ const Value t193860 = world_87624; ({ const Value t193861[] = {X_87625}; invoke(t193860, NM(42), SITE(128573), t193861, uint32_t(1)); }); }), h0_87617), z_87615}; call(PY_87623, undefined, t193859, uint32_t(2)); })}; invoke(t193857, NM(187), SITE(128574), t193858, uint32_t(2)); }); });
(void)({ const Value t193862 = c2_87621; ({ const Value t193863[] = {x_87626, ({ const Value t193864[] = {add(({ const Value t193865 = world_87624; ({ const Value t193866[] = {X_87625}; invoke(t193865, NM(42), SITE(128575), t193866, uint32_t(1)); }); }), h1_87618), z_87615}; call(PY_87623, undefined, t193864, uint32_t(2)); })}; invoke(t193862, NM(186), SITE(128576), t193863, uint32_t(2)); }); });
}
} }
(void)({ const Value t193867 = col_87619; set(c2_87621, NM(179), t193867, SITE(128577)); t193867; });
(void)({ const Value t193868 = w_87620; set(c2_87621, NM(183), t193868, SITE(128578)); t193868; });
(void)({ const Value t193869 = c2_87621; invoke(t193869, NM(184), SITE(128579), nullptr, uint32_t(0)); });
return undefined;
}
// P28 106589
Value w14375(const Call& c) { (void)c;     Value o_87628 = c[0]; 
for (Keys t193870(o_87628); t193870.next();) { Value k_87629 = t193870.now();
if ((((((((equal(k_87629, TX(250)) || equal(k_87629, TX(878))) || equal(k_87629, TX(343))) || equal(k_87629, TX(677))) || equal(k_87629, TX(7131))) || equal(k_87629, TX(387))) && equal(Value(kindOf(element(o_87628, k_87629))), TX(112))) && !equal(Value(kindOf(globalOr(NM(397)))), TX(0)))) {
{
(void)({ const Value t193872 = o_87628; Value t193871 = get(t193872, NM(1022), SITE(128580)); if (!truthy(t193871)) { t193871 = get(o_87628, NM(203), SITE(128582)); set(t193872, NM(1022), t193871, SITE(128581)); } t193871; });
(void)({ const Value t193874 = ({ const Value t193873[] = {element(o_87628, k_87629)}; construct(global(NM(397), SITE(128583)), t193873, uint32_t(1)); }); put(o_87628, k_87629, t193874); t193874; });
}
}
}
return o_87628;
}
// step3 106645
Value w14385(const Call& c) { (void)c;     Value u_87662 = c[0]; 
return Value(((num(u_87662) / 0.72) * M_PI));
}
// one9 107039
Value f14429(Value X_87951, Value d_87952, Value u_87953, Value K2_87946, Value q2_87947, bool still12_87949, Value T6_87948) { Globals& G = *now_; 
(void)({ Value t194791 = get(q2_87947, NM(139), SITE(129103)); Value t194792 = get(q2_87947, NM(141), SITE(129104)); f3947(K2_87946, X_87951, t194791, t194792, made(SHAPE(2136), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_87952, (still12_87949 ? ({ 0.0; undefined; }) : ({ const Value t194790[] = {u_87953}; call(G.step3_3587, undefined, t194790, uint32_t(1)); })), made(SHAPE(234), {Value(2.0), TX(9083), TX(1293)})})); });
Value P15_87954 = ({ const Value t194793[] = {K2_87946, ({ const Value t194794 = K2_87946; ({ const Value t194795[] = {X_87951, get(q2_87947, NM(139), SITE(129105))}; invoke(t194794, NM(323), SITE(129106), t194795, uint32_t(2)); }); }), ({ const Value t194796 = K2_87946; ({ const Value t194797[] = {({ const Value t194798 = get(K2_87946, NM(150), SITE(129107)); ({ const Value t194799[] = {X_87951}; invoke(t194798, NM(42), SITE(129108), t194799, uint32_t(1)); }); }), get(q2_87947, NM(139), SITE(129109))}; invoke(t194796, NM(324), SITE(129110), t194797, uint32_t(2)); }); }), get(T6_87948, NM(265), SITE(129111)), get(T6_87948, NM(269), SITE(129112)), d_87952}; call(G.pen6_3427, undefined, t194793, uint32_t(6)); });
(void)({ const Value t194800 = P15_87954; ({ const Value t194801[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t194803 = ({ const Value t194802[] = {K2_87946}; call(G.near6_2704, undefined, t194802, uint32_t(1)); }); ({ const Value t194804[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t194803, undefined, t194804, uint32_t(1)); }); })}; invoke(t194800, NM(275), SITE(129113), t194801, uint32_t(2)); }); });
if (still12_87949) {
(void)({ const Value t194805 = P15_87954; ({ const Value t194806[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t194808 = ({ const Value t194807[] = {K2_87946}; call(G.near6_2704, undefined, t194807, uint32_t(1)); }); ({ const Value t194809[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t194808, undefined, t194809, uint32_t(1)); }); }), Value(false)}; invoke(t194805, NM(262), SITE(129114), t194806, uint32_t(5)); }); });
}
return undefined;
}
Value w14429(const Call& c) { (void)c; const Value K2_87946 = c.fn->held_()[0]; const Value q2_87947 = c.fn->held_()[1]; const bool still12_87949 = truthy(c.fn->held_()[2]); const Value T6_87948 = c.fn->held_()[3]; return Value(f14429(c[0], c[1], c[2], K2_87946, q2_87947, still12_87949, T6_87948)); }
// walkers 107066
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87972 = c[0]; Value q2_87973 = c[1]; Value T6_87974 = c[2]; 
double n3_87975 = (2.0 + double(i32((num(({ const Value t194847 = T6_87974; ({ const Value t194848[] = {Value(3.0)}; invoke(t194847, NM(158), SITE(129135), t194848, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_87976 = 0.0;
for (; (j_87976 < n3_87975); (j_87976 = (j_87976 + 1.0))) {
{
double s2_87977 = ({ double t194850 = (num(get(q2_87973, NM(141), SITE(129136))) * 5.0); (t194850 + j_87976); }); double dir_87978 = (less(({ const Value t194851[] = {Value(s2_87977), Value(1.0)}; call(G.hash_264, undefined, t194851, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t194855 = listOf(({ const Value t194852[] = {get(K2_87972, NM(154), SITE(129137)), Value((0.95 + (0.35 * num(({ const Value t194853[] = {Value(s2_87977), Value(2.0)}; call(G.hash_264, undefined, t194853, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t194854[] = {Value(s2_87977), Value(3.0)}; call(G.hash_264, undefined, t194854, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3487, undefined, t194852, uint32_t(5)); })); Value u_87979 = element(t194855, 0.0); Value a2_87980 = element(t194855, 1.0); Value g_87981 = get(get(K2_87972, NM(160), SITE(129138)), NM(30), SITE(129139));
if (less(a2_87980, Value(0.02), 0)) {
continue;
}
(void)({ Value t194857 = get(K2_87972, NM(160), SITE(129140)); ({ const double t194856 = (num(g_87981) * num(a2_87980)); set(t194857, NM(30), Value(t194856), SITE(129141)); t194856; }); });
(void)({ const Value t194858 = K2_87972; ({ const Value t194859[] = {({ Value t194860 = get(q2_87973, NM(78), SITE(129142)); add(t194860, Value((dir_87978 * num(u_87979)))); }), Value((num(({ Value t194862 = get(q2_87973, NM(139), SITE(129143)); add(t194862, Value((0.5 * num(({ const Value t194861[] = {Value(s2_87977), Value(4.0)}; call(G.hash_264, undefined, t194861, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t194863 = object(4); copyInto(t194863, ({ const Value t194864 = K2_87972; ({ const Value t194865[] = {Value(s2_87977)}; invoke(t194864, NM(379), SITE(129144), t194865, uint32_t(1)); }); })); t194863->put(NM(145), Value(dir_87978)); t194863->put(NM(142), ({ const Value t194866[] = {u_87979}; call(G.step3_3587, undefined, t194866, uint32_t(1)); })); t194863->put(NM(58), element(listed({({ 0.0; undefined; }), TX(81), ({ 0.0; undefined; }), TX(977)}), double(i32(s2_87977) & i32(3.0)))); Value{t194863}; })}; invoke(t194858, NM(157), SITE(129145), t194859, uint32_t(3)); }); });
(void)({ const Value t194867 = g_87981; set(get(K2_87972, NM(160), SITE(129146)), NM(30), t194867, SITE(129147)); t194867; });
}
} }
return undefined;
}
// function 107149
Value w14445(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_88045 = c.fn->held_()[0]; const Value q2_88046 = c.fn->held_()[1]; const Value T6_88047 = c.fn->held_()[2];  Value X_88048 = c[0]; Value d_88049 = c[1]; Value u_88050 = c[2]; 
(void)({ const Value t195037 = K2_88045; ({ const Value t195038[] = {X_88048, get(q2_88046, NM(139), SITE(129253)), ({ Obj* t195039 = object(8); copyInto(t195039, ({ const Value t195040 = K2_88045; ({ const Value t195041[] = {get(q2_88046, NM(141), SITE(129254))}; invoke(t195040, NM(379), SITE(129255), t195041, uint32_t(1)); }); })); t195039->put(NM(92), ({ Value t195042 = listed({TX(9092), TX(9093), TX(9094)}); element(t195042, double(i32(Jmod(num(get(q2_88046, NM(141), SITE(129256))), 3.0)) | i32(0.0))); })); t195039->put(NM(98), TX(2112)); t195039->put(NM(104), Value(1.0)); t195039->put(NM(105), ({ Value t195043 = listed({TX(9092), TX(9093), TX(9094)}); element(t195043, double(i32(Jmod(num(get(q2_88046, NM(141), SITE(129257))), 3.0)) | i32(0.0))); })); t195039->put(NM(144), TX(71)); t195039->put(NM(142), ({ const Value t195044[] = {u_88050}; call(G.step3_3587, undefined, t195044, uint32_t(1)); })); t195039->put(NM(145), d_88049); Value{t195039}; })}; invoke(t195037, NM(157), SITE(129258), t195038, uint32_t(3)); }); });
Value P15_88051 = ({ const Value t195045[] = {K2_88045, ({ const Value t195046 = K2_88045; ({ const Value t195047[] = {X_88048, get(q2_88046, NM(139), SITE(129259))}; invoke(t195046, NM(323), SITE(129260), t195047, uint32_t(2)); }); }), ({ const Value t195048 = K2_88045; ({ const Value t195049[] = {({ const Value t195050 = get(K2_88045, NM(150), SITE(129261)); ({ const Value t195051[] = {X_88048}; invoke(t195050, NM(42), SITE(129262), t195051, uint32_t(1)); }); }), get(q2_88046, NM(139), SITE(129263))}; invoke(t195048, NM(324), SITE(129264), t195049, uint32_t(2)); }); }), get(T6_88047, NM(265), SITE(129265)), get(T6_88047, NM(269), SITE(129266)), d_88049}; call(G.pen6_3427, undefined, t195045, uint32_t(6)); }); Value f3_88052 = ({ const Value t195052[] = {K2_88045}; call(G.near6_2704, undefined, t195052, uint32_t(1)); });
(void)({ const Value t195053 = P15_88051; ({ const Value t195054[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t195055[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_88052, undefined, t195055, uint32_t(1)); }), Value(1.4)}; invoke(t195053, NM(276), SITE(129267), t195054, uint32_t(3)); }); });
{ double e_88053 = 0.0;
for (; (e_88053 < 3.0); (e_88053 = (e_88053 + 1.0))) {
(void)({ const Value t195057 = P15_88051; ({ const Value t195058[] = {Value(0.56), Value((0.2 + (e_88053 * 0.36))), Value((0.66 - (0.1 * double(i32(e_88053) & i32(1.0))))), Value(0.34), ({ const Value t195059[] = {({ const Value t195060[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t195061[] = {get(q2_88046, NM(141), SITE(129268)), Value(e_88053)}; call(G.hash_264, undefined, t195061, uint32_t(2)); })}; call(G.rgb7_3431, undefined, t195060, uint32_t(3)); })}; call(f3_88052, undefined, t195059, uint32_t(1)); })}; invoke(t195057, NM(113), SITE(129269), t195058, uint32_t(5)); }); });
} }
(void)({ const Value t195062 = P15_88051; ({ const Value t195063[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t195064[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_88052, undefined, t195064, uint32_t(1)); }), Value(false)}; invoke(t195062, NM(262), SITE(129270), t195063, uint32_t(5)); }); });
(void)({ const Value t195065 = P15_88051; ({ const Value t195066[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t195067[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_88052, undefined, t195067, uint32_t(1)); }), Value(false)}; invoke(t195065, NM(262), SITE(129271), t195066, uint32_t(5)); }); });
return undefined;
}
// function 108818
Value w14578(const Call& c) { (void)c;     Value r_88691 = c[0]; 
return listed({r_88691, ({ const Value t196615 = get(r_88691, NM(1369), SITE(130086)); !t196615.none() ? t196615 : Value(1.0); })});
}
// function 109598
Value w14668(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z6_89119 = c.fn->held_()[0];  Value K2_89121 = c[0]; 
(void)({ const Value t197494 = get(K2_89121, NM(79), SITE(130769)); set(self, NM(79), t197494, SITE(130770)); t197494; });
{ double i_89122 = 6.0;
for (; (i_89122 < 12.0); (i_89122 = (i_89122 + 1.0))) {
(void)({ Value t197499 = get(self, NM(3339), SITE(130772)); double t197500 = i_89122; ({ const Value t197498 = ({ const Value t197496 = K2_89121; ({ const Value t197497[] = {Value(i_89122), element(Z6_89119, i_89122)}; invoke(t197496, NM(250), SITE(130771), t197497, uint32_t(2)); }); }); put(t197499, Value(t197500), t197498); t197498; }); });
} }
return Value(1.0);
}
// below2 109999
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value name_89159 = c[0]; Value d_89160 = c[1]; 
return (truthy(({ const Value t197538 = G.SHRUB_3719; ({ const Value t197539[] = {name_89159}; invoke(t197538, NM(58), SITE(130799), t197539, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3716, name_89159));
}
// stood 110000
Value w14684(const Call& c) { (void)c;     Value D10_89161 = c[0]; Value drop4_89162 = c[1]; 
return Value(Jmax(num(D10_89161), (24.0 + (3.0 * (num(drop4_89162) - 5.0)))));
}
// off3 114023
Value f15058(Value q2_91199, Value side8_91187, Value stopNear_91182) { 
return Value(function(w15059, "", 2, {side8_91187, stopNear_91182, q2_91199}, 2));
}
// function 114126
Value w15092(const Call& c) { (void)c;   const Value o_91340 = c.fn->held_()[0];  Value f3_91347 = c[0]; 
return Value((num(({ const Value t200738[] = {f3_91347}; call(o_91340, undefined, t200738, uint32_t(1)); })) - 0.7));
}
// without3 115129
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value l_91945 = c[0]; Value q2_91946 = c[1]; 
Value left_91947 = Value(array()); Value gone2_91948 = Value(array());
for (Walk t201583(l_91945); t201583.next();) { Value p_91949 = t201583.now();
{
{ double i_91950 = 0.0;
for (; truthy(({ const bool t201586 = ({ double t201585 = i_91950; less(Value(t201585), lengthOf(q2_91946, SITE(133536)), 0); }); !t201586 ? Value(t201586) : p_91949; })); (i_91950 = (i_91950 + 1.0))) {
{
Value a2_91951 = element(q2_91946, i_91950); Value b_91952 = element(q2_91946, ({ double t201587 = (i_91950 + 1.0); Jmod(t201587, num(lengthOf(q2_91946, SITE(133537)))); })); Value o_91953 = ({ const Value t201588[] = {p_91949, a2_91951, b_91952, Value((-1.0))}; call(G.half_3970, undefined, t201588, uint32_t(4)); });
if (truthy(o_91953)) {
(void)({ const Value t201589 = left_91947; ({ const Value t201590[] = {o_91953}; invoke(t201589, NM(2), SITE(133538), t201590, uint32_t(1)); }); });
}
(void)(p_91949 = ({ const Value t201591[] = {p_91949, a2_91951, b_91952, Value(1.0)}; call(G.half_3970, undefined, t201591, uint32_t(4)); }));
}
} }
if (truthy(p_91949)) {
(void)({ const Value t201592 = gone2_91948; ({ const Value t201593[] = {p_91949}; invoke(t201592, NM(2), SITE(133539), t201593, uint32_t(1)); }); });
}
}
}
return listed({left_91947, gone2_91948});
}
// function 116226
Value w15277(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92065 = c.fn->held_()[0]; const Value Q6_92064 = c.fn->held_()[1]; const Value dt_92059 = c.fn->held_()[2];  Value i_92072 = c[0]; 
return ({ const Value t201814[] = {element(get(P15_92065, NM(247), SITE(133726)), i_92072), element(get(Q6_92064, NM(247), SITE(133727)), i_92072), Value(f15276(11.0, dt_92059))}; call(G.mix8_3997, undefined, t201814, uint32_t(3)); });
}
// where 116916
Value w15306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92224 = c[0]; 
Value f3_92225 = get(get(self, NM(2149), SITE(133993)), NM(131), SITE(133994)); double a2_92226 = (less(f3_92225, Value(0.0), 1) ? ({ double t202271 = G.ER_4043; (t202271 + G.OUT4_4045); }) : ({ double t202272 = G.EL_4042; (t202272 - G.OUT4_4045); }));
return Value((a2_92226 - (num(f3_92225) * num(({ const Value t202273 = self; ({ const Value t202274[] = {q2_92224}; invoke(t202273, NM(520), SITE(133995), t202274, uint32_t(1)); }); })))));
}
// f0 118474
Value w15394(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_92563 = c.fn->held_()[0]; const Value z_92565 = c.fn->held_()[1];  Value X_92579 = c[0]; 
return (less(side8_92563, Value(0.0), 0) ? ({ const Value t203051 = self; ({ const Value t203052[] = {X_92579, z_92565}; invoke(t203051, NM(12), SITE(134601), t203052, uint32_t(2)); }); }) : ({ const Value t203053 = self; ({ const Value t203054[] = {X_92579, z_92565}; invoke(t203053, NM(327), SITE(134602), t203054, uint32_t(2)); }); }));
}
// function 118533
Value w15403(const Call& c) { (void)c;     Value a2_92614 = c[0]; Value b_92615 = c[1]; 
return Value((num(a2_92614) - num(b_92615)));
}
// function 119406
Value w15546(const Call& c) { (void)c;   Box* X_93411 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_93413 = c[0]; 
return Value((({ Value t204792 = X_93411->v; less(t204792, Value((num(get(i_93413, NM(78), SITE(136105))) - 5.0)), 1); }) && ({ Value t204793 = X_93411->v; less(t204793, add(get(i_93413, NM(76), SITE(136106)), Value(5.0)), 0); })));
}
// S37 119502
Value f15575(double h0_93518, double h1_93519, Value col_93520, double off3_93521, double off1_93522, Value L5_93450, Value A3_93515, Value B13_93516, Value C7_93459, Value at18_93451, Value o_93492, Value side8_93471, Box* gb_93487, Value g_93485, Box* ga_93486, Value to2_93488) { if (missing(off3_93521)) off3_93521 = 0.0; if (missing(off1_93522)) off1_93522 = off3_93521; 
return ({ const Value t205001 = L5_93450; ({ const Value t205002[] = {f15572(A3_93515, off3_93521, Value(h0_93518), C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15572(B13_93516, off3_93521, Value(h0_93518), C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15572(B13_93516, off1_93522, Value(h1_93519), C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), f15572(A3_93515, off1_93522, Value(h1_93519), C7_93459, at18_93451, o_93492, side8_93471, gb_93487, g_93485, ga_93486, to2_93488), col_93520, Value(3.0)}; invoke(t205001, NM(1437), SITE(136292), t205002, uint32_t(6)); }); });
}
// function 119815
Value w15622(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93874 = c.fn->held_()[0];  Value x_93889 = c[0]; 
return Value(({ Value t205981 = ({ const Value t205977 = get(self, NM(3340), SITE(137372)); ({ const Value t205978[] = {add(get(i_93874, NM(1886), SITE(137373)), x_93889), get(i_93874, NM(139), SITE(137374))}; invoke(t205977, NM(54), SITE(137375), t205978, uint32_t(2)); }); }); (num(t205981) - num(({ const Value t205979 = get(self, NM(3340), SITE(137376)); ({ const Value t205980[] = {get(i_93874, NM(1886), SITE(137377)), get(i_93874, NM(139), SITE(137378))}; invoke(t205979, NM(54), SITE(137379), t205980, uint32_t(2)); }); }))); }));
}
// move 120739
Value w15716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_94526 = c[0]; Value ds_94527 = c[1]; Value dt_94528 = c[2]; Value a2_94529 = c[3]; 
double z_94530 = Jmax(600.0, (num(get(e_94526, NM(139), SITE(138668))) - num(ds_94527))); Value d_94531 = ({ const Value t207150[] = {Value((num(get(e_94526, NM(1497), SITE(138669))) - num(a2_94529)))}; call(G.wrap_4158, undefined, t207150, uint32_t(1)); });
if ((std::fabs(num(d_94531)) < 1.45)) {
(void)({ const Value t207151 = e_94526; const Value t207153 = get(t207151, NM(1497), SITE(138670)); const Value t207154 = add(t207153, Value((num(d_94531) * ((num(get(e_94526, NM(139), SITE(138671))) / z_94530) - 1.0)))); set(t207151, NM(1497), t207154, SITE(138672)); t207154; });
}
(void)({ const Value t207155 = e_94526; const Value t207157 = get(t207155, NM(1497), SITE(138673)); const double t207158 = (num(t207157) - ((num(({ const Value t207162 = ({ Value t207160; t207160 = ({ const Value t207161 = get(self, NM(1333), SITE(138674)); if (t207161.none()) goto L207159; element(t207161, 0.0); }); L207159: t207160; }); truthy(t207162) ? t207162 : Value(0.0); })) * num(dt_94528)) / z_94530)); set(t207155, NM(1497), Value(t207158), SITE(138675)); t207158; });
(void)({ const double t207163 = z_94530; set(e_94526, NM(139), Value(t207163), SITE(138676)); t207163; });
(void)({ const Value t207164 = e_94526; const Value t207166 = get(t207164, NM(78), SITE(138677)); const Value t207167 = add(t207166, ds_94527); set(t207164, NM(78), t207167, SITE(138678)); t207167; });
return undefined;
}
// back 126906
Value w16144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95854 = c[0]; 
(void)({ const Value t212637[] = {P15_95854, ({ const Value t212638[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_4225, undefined, t212638, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_4266, undefined, t212637, uint32_t(5)); });
(void)({ const Value t212639 = P15_95854; ({ const Value t212640[] = {({ const Value t212641[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_4225, undefined, t212641, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t212639, NM(202), SITE(140721), t212640, uint32_t(2)); }); });
(void)({ const Value t212642[] = {P15_95854, TX(47), ({ const Value t212643[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_4223, undefined, t212643, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212642, uint32_t(3)); });
(void)({ const Value t212644[] = {P15_95854, TX(1999), ({ const Value t212645[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_4223, undefined, t212645, uint32_t(5)); })}; call(G.strip2_4342, undefined, t212644, uint32_t(3)); });
(void)({ const Value t212646 = P15_95854; ({ const Value t212647[] = {TX(377), ({ const Value t212648[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_4223, undefined, t212648, uint32_t(5)); })}; invoke(t212646, NM(287), SITE(140722), t212647, uint32_t(2)); }); });
(void)({ const Value t212649[] = {P15_95854, Value(25.0), Value(48.0), TX(2656), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_7766, undefined, t212649, uint32_t(7)); });
(void)({ const Value t212650 = P15_95854; ({ const Value t212651[] = {({ const Value t212652[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_4225, undefined, t212652, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.7)}; invoke(t212650, NM(204), SITE(140723), t212651, uint32_t(4)); }); });
(void)({ const Value t212653 = P15_95854; ({ const Value t212654[] = {({ const Value t212655[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_4223, undefined, t212655, uint32_t(5)); }), TX(2685)}; invoke(t212653, NM(202), SITE(140724), t212654, uint32_t(2)); }); });
(void)({ const Value t212656 = P15_95854; ({ const Value t212657[] = {({ const Value t212658[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_4223, undefined, t212658, uint32_t(5)); }), TX(1705), Value(0.6)}; invoke(t212656, NM(127), SITE(140725), t212657, uint32_t(3)); }); });
(void)({ const Value t212659 = P15_95854; ({ const Value t212660[] = {TX(2648), ({ const Value t212661[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_4223, undefined, t212661, uint32_t(5)); })}; invoke(t212659, NM(287), SITE(140726), t212660, uint32_t(2)); }); });
return undefined;
}
// beacon2 127128
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95888 = c[0]; Value x_95889 = c[1]; Value y_95890 = c[2]; 
(void)({ const Value t212839 = P15_95888; ({ const Value t212840[] = {({ const Value t212841[] = {Value((num(x_95889) - 6.0)), y_95890, add(x_95889, Value(6.0)), add(y_95890, Value(4.0)), Value(1.0)}; call(G.bx3_4223, undefined, t212841, uint32_t(5)); }), TX(2634)}; invoke(t212839, NM(202), SITE(140773), t212840, uint32_t(2)); }); });
Value d_95891 = ({ const Value t212842[] = {Value((num(x_95889) - 5.0)), add(y_95890, Value(3.0)), add(x_95889, Value(5.0)), add(y_95890, Value(14.0)), Value(4.0)}; call(G.bx3_4223, undefined, t212842, uint32_t(5)); });
(void)({ const Value t212843 = P15_95888; ({ const Value t212844[] = {d_95891, TX(380)}; invoke(t212843, NM(202), SITE(140774), t212844, uint32_t(2)); }); });
(void)({ const Value t212845 = P15_95888; ({ const Value t212846[] = {d_95891, add(y_95890, Value(3.0)), add(y_95890, Value(14.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t212845, NM(266), SITE(140775), t212846, uint32_t(4)); }); });
return undefined;
}
// face 127375
Value w16188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95942 = c[0]; 
(void)({ const Value t213110 = P15_95942; ({ const Value t213111[] = {({ const Value t213112[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_4223, undefined, t213112, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t213110, NM(202), SITE(140853), t213111, uint32_t(3)); }); });
return undefined;
}
// function 129834
Value w16294(const Call& c) { (void)c;     Value t_96549 = c[0]; 
Value c2_96550 = ({ const Value t217818 = t_96549; ({ const Value t217819[] = {TX(347)}; invoke(t217818, NM(655), SITE(142476), t217819, uint32_t(1)); }); }); const Value t217826 = listOf(({ const Value t217824 = ({ const Value t217822 = ({ const Value t217820 = t_96549; ({ const Value t217821[] = {TX(347), TX(2)}; invoke(t217820, NM(1642), SITE(142477), t217821, uint32_t(2)); }); }); ({ const Value t217823[] = {TX(1)}; invoke(t217822, NM(20), SITE(142478), t217823, uint32_t(1)); }); }); ({ const Value t217825[] = {global(NM(640), SITE(142479))}; invoke(t217824, NM(16), SITE(142480), t217825, uint32_t(1)); }); })); Value x_96551 = element(t217826, 0.0); Value y_96552 = element(t217826, 1.0);
return listed({x_96551, y_96552, c2_96550});
}
// hat3 129954
Value w16326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96702 = c[0]; Value y_96703 = c[1]; Value front6_96704 = c[2]; Value peak3_96705 = c[3]; 
if (truthy(get(get(P15_96702, NM(143), SITE(142541)), NM(757), SITE(142542)))) {
return undefined;
}
Value c2_96706 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_96707 = ({ const Value t218047[] = {glue({TX(9822), Value((num(y_96703) - 13.4)), TX(10446), Value((num(y_96703) - 13.0)), TX(10447), Value((num(y_96703) - 10.0)), TX(10448), Value((num(y_96703) - 3.0)), TX(10449), add(y_96703, Value(4.0)), TX(2683), add(y_96703, Value(11.0)), TX(10450), add(y_96703, Value(14.0)), TX(2680), add(y_96703, Value(14.8))})}; call(G.half2_4379, undefined, t218047, uint32_t(1)); });
(void)({ const Value t218048 = P15_96702; ({ const Value t218049[] = {d_96707, c2_96706}; invoke(t218048, NM(202), SITE(142543), t218049, uint32_t(2)); }); });
(void)({ const Value t218050 = P15_96702; ({ const Value t218051[] = {d_96707, Value((num(y_96703) - 13.0)), add(y_96703, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.4)})})}; invoke(t218050, NM(266), SITE(142544), t218051, uint32_t(4)); }); });
(void)({ const Value t218052 = P15_96702; ({ const Value t218053[] = {d_96707, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t218052, NM(1922), SITE(142545), t218053, uint32_t(4)); }); });
(void)({ const Value t218054 = P15_96702; ({ const Value t218055[] = {d_96707, Value(0.4), TX(246), Value(0.6)}; invoke(t218054, NM(204), SITE(142546), t218055, uint32_t(4)); }); });
if (!truthy(front6_96704)) {
{
(void)({ const Value t218056 = P15_96702; ({ const Value t218057[] = {({ const Value t218058[] = {glue({TX(9822), Value((num(y_96703) - 13.6)), TX(10446), Value((num(y_96703) - 13.2)), TX(10447), Value((num(y_96703) - 10.2)), TX(10451), Value((num(y_96703) - 10.6)), TX(2680), Value((num(y_96703) - 11.6))})}; call(G.half2_4379, undefined, t218058, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t218056, NM(202), SITE(142547), t218057, uint32_t(3)); }); });
return undefined;
}
}
Value v_96708 = ({ const Value t218059[] = {glue({TX(9822), Value((num(y_96703) - 5.4)), TX(10452), Value((num(y_96703) - 5.0)), TX(10453), Value((num(y_96703) - 3.0)), TX(10454), add(y_96703, Value(1.0)), TX(10453), add(y_96703, Value(5.4)), TX(10452), add(y_96703, Value(7.0)), TX(2680), add(y_96703, Value(7.4))})}; call(G.half2_4379, undefined, t218059, uint32_t(1)); });
(void)({ const Value t218060 = P15_96702; ({ const Value t218061[] = {v_96708, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t218060, NM(202), SITE(142548), t218061, uint32_t(2)); }); });
(void)({ const Value t218062 = P15_96702; ({ const Value t218063[] = {v_96708, Value((num(y_96703) - 5.0)), add(y_96703, Value(7.4)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t218062, NM(266), SITE(142549), t218063, uint32_t(4)); }); });
(void)({ const Value t218064 = P15_96702; ({ const Value t218065[] = {v_96708, Value(0.5), TX(246), Value(0.7)}; invoke(t218064, NM(204), SITE(142550), t218065, uint32_t(4)); }); });
(void)({ const Value t218066 = P15_96702; ({ const Value t218067[] = {({ const Value t218068[] = {glue({TX(9822), Value((num(y_96703) - 10.4)), TX(10455), Value((num(y_96703) - 10.2)), TX(10456), Value((num(y_96703) - 8.8)), TX(2680), Value((num(y_96703) - 8.6))})}; call(G.half2_4379, undefined, t218068, uint32_t(1)); }), TX(246), Value(0.7)}; invoke(t218066, NM(202), SITE(142551), t218067, uint32_t(3)); }); });
if (truthy(peak3_96705)) {
{
Value q2_96709 = ({ const Value t218069[] = {glue({TX(9822), add(y_96703, Value(5.4)), TX(10457), add(y_96703, Value(4.4)), TX(10458), add(y_96703, Value(5.6)), TX(10459), add(y_96703, Value(9.0)), TX(10460), add(y_96703, Value(12.0)), TX(2680), add(y_96703, Value(13.0))})}; call(G.half2_4379, undefined, t218069, uint32_t(1)); });
(void)({ const Value t218070 = P15_96702; ({ const Value t218071[] = {q2_96709, c2_96706}; invoke(t218070, NM(202), SITE(142552), t218071, uint32_t(2)); }); });
(void)({ const Value t218072 = P15_96702; ({ const Value t218073[] = {q2_96709, add(y_96703, Value(4.0)), add(y_96703, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t218072, NM(266), SITE(142553), t218073, uint32_t(4)); }); });
(void)({ const Value t218074 = P15_96702; ({ const Value t218075[] = {q2_96709, Value(0.4), TX(246), Value(0.6)}; invoke(t218074, NM(204), SITE(142554), t218075, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 131413
Value w16379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96963 = c[0]; 
Value st6_96964 = ({ const Value t221081[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box7_4384, undefined, t221081, uint32_t(4)); });
(void)({ const Value t221082 = P15_96963; ({ const Value t221083[] = {st6_96964, TX(378)}; invoke(t221082, NM(127), SITE(143545), t221083, uint32_t(2)); }); });
(void)({ const Value t221084 = P15_96963; ({ const Value t221085[] = {({ const Value t221086[] = {TX(11050)}; call(G.shut_4381, undefined, t221086, uint32_t(1)); }), TX(378)}; invoke(t221084, NM(127), SITE(143546), t221085, uint32_t(2)); }); });
(void)({ const Value t221087[] = {P15_96963, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME2_4403, undefined, t221087, uint32_t(5)); });
(void)({ const Value t221088 = P15_96963; ({ const Value t221089[] = {({ const Value t221090[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov4_4383, undefined, t221090, uint32_t(4)); }), TX(246)}; invoke(t221088, NM(127), SITE(143547), t221089, uint32_t(2)); }); });
(void)({ const Value t221091 = P15_96963; ({ const Value t221092[] = {({ const Value t221093[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov4_4383, undefined, t221093, uint32_t(4)); }), Value(0.8), TX(2655), Value(0.9)}; invoke(t221091, NM(579), SITE(143548), t221092, uint32_t(4)); }); });
(void)({ const Value t221094 = P15_96963; ({ const Value t221095[] = {TX(11051), Value(1.8), TX(378), Value(1.0)}; invoke(t221094, NM(579), SITE(143549), t221095, uint32_t(4)); }); });
(void)({ const Value t221096 = P15_96963; ({ const Value t221097[] = {TX(11052), Value(1.8), TX(378), Value(1.0)}; invoke(t221096, NM(579), SITE(143550), t221097, uint32_t(4)); }); });
(void)({ const Value t221098 = P15_96963; ({ const Value t221099[] = {({ const Value t221100[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box7_4384, undefined, t221100, uint32_t(5)); }), TX(378)}; invoke(t221098, NM(127), SITE(143551), t221099, uint32_t(2)); }); });
(void)({ const Value t221101 = P15_96963; ({ const Value t221102[] = {({ const Value t221103[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box7_4384, undefined, t221103, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t221101, NM(1923), SITE(143552), t221102, uint32_t(4)); }); });
(void)({ const Value t221104 = P15_96963; ({ const Value t221105[] = {({ const Value t221106[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box7_4384, undefined, t221106, uint32_t(5)); }), Value(0.6), TX(246), Value(0.6)}; invoke(t221104, NM(579), SITE(143553), t221105, uint32_t(4)); }); });
(void)({ const Value t221107 = P15_96963; ({ const Value t221108[] = {({ const Value t221109[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box7_4384, undefined, t221109, uint32_t(4)); }), TX(246)}; invoke(t221107, NM(202), SITE(143554), t221108, uint32_t(2)); }); });
(void)({ const Value t221110 = P15_96963; ({ const Value t221111[] = {({ const Value t221112[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box7_4384, undefined, t221112, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t221110, NM(202), SITE(143555), t221111, uint32_t(2)); }); });
(void)({ const Value t221113 = P15_96963; ({ const Value t221114[] = {({ const Value t221115[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_4383, undefined, t221115, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t221113, NM(266), SITE(143556), t221114, uint32_t(4)); }); });
(void)({ const Value t221116 = P15_96963; ({ const Value t221117[] = {({ const Value t221118[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov4_4383, undefined, t221118, uint32_t(3)); }), Value(0.6), TX(246), Value(0.8)}; invoke(t221116, NM(204), SITE(143557), t221117, uint32_t(4)); }); });
(void)({ const Value t221119 = P15_96963; ({ const Value t221120[] = {({ const Value t221121[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov4_4383, undefined, t221121, uint32_t(3)); }), Value(0.5), TX(246), Value(0.5)}; invoke(t221119, NM(204), SITE(143558), t221120, uint32_t(4)); }); });
(void)({ const Value t221122 = P15_96963; ({ const Value t221123[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t221122, NM(754), SITE(143559), t221123, uint32_t(3)); }); });
(void)({ const Value t221124 = P15_96963; ({ const Value t221125[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t221124, NM(754), SITE(143560), t221125, uint32_t(3)); }); });
Value b_96965 = ({ const Value t221126[] = {G.E15_4426}; call(G.half2_4379, undefined, t221126, uint32_t(1)); });
(void)({ const Value t221127 = P15_96963; ({ const Value t221128[] = {b_96965}; invoke(t221127, NM(202), SITE(143561), t221128, uint32_t(1)); }); });
(void)({ const Value t221129 = P15_96963; ({ const Value t221130[] = {b_96965, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1913), Value(0.65)}), listed({Value(0.12), TX(1913), Value(0.2)}), listed({Value(0.5), TX(403), Value(0.0)}), listed({Value(0.85), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.75)})})}; invoke(t221129, NM(266), SITE(143562), t221130, uint32_t(4)); }); });
(void)({ const Value t221131 = P15_96963; ({ const Value t221132[] = {b_96965, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1913), Value(0.72)}), listed({Value(0.05), TX(1913), Value(0.3)}), listed({Value(0.11), TX(1913), Value(0.0)}), listed({Value(0.89), TX(1913), Value(0.0)}), listed({Value(0.95), TX(1913), Value(0.3)}), listed({Value(1.0), TX(1913), Value(0.72)})})}; invoke(t221131, NM(1922), SITE(143563), t221132, uint32_t(4)); }); });
(void)({ const Value t221133 = P15_96963; ({ const Value t221134[] = {b_96965, Value(0.9), TX(2629), Value(0.75)}; invoke(t221133, NM(204), SITE(143564), t221134, uint32_t(4)); }); });
(void)({ const Value t221135 = P15_96963; ({ const Value t221136[] = {({ const Value t221137[] = {TX(11053)}; call(G.arch2_4380, undefined, t221137, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.6)}; invoke(t221135, NM(204), SITE(143565), t221136, uint32_t(4)); }); });
(void)({ const Value t221138 = P15_96963; ({ const Value t221139[] = {({ const Value t221140[] = {TX(11054)}; call(G.run4_4382, undefined, t221140, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.45)}; invoke(t221138, NM(579), SITE(143566), t221139, uint32_t(4)); }); });
{ double x_96968 = 6.0;
for (; (x_96968 < 102.0); (void)(x_96968 = (x_96968 + 9.6))) {
(void)({ const Value t221142 = P15_96963; ({ const Value t221143[] = {glue({TX(264), ({ const Value t221144[] = {Value(x_96968)}; call(G.R_4375, undefined, t221144, uint32_t(1)); }), TX(11055)}), Value(1.0), TX(2629), Value(0.4)}; invoke(t221142, NM(579), SITE(143567), t221143, uint32_t(4)); }); });
} }
Value d_96966 = ({ const Value t221145[] = {TX(11056)}; call(G.half2_4379, undefined, t221145, uint32_t(1)); });
(void)({ const Value t221146 = P15_96963; ({ const Value t221147[] = {d_96966, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t221146, NM(202), SITE(143568), t221147, uint32_t(2)); }); });
(void)({ const Value t221148 = P15_96963; ({ const Value t221149[] = {d_96966, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t221148, NM(266), SITE(143569), t221149, uint32_t(4)); }); });
(void)({ const Value t221150 = P15_96963; ({ const Value t221151[] = {({ const Value t221152[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box7_4384, undefined, t221152, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t221150, NM(202), SITE(143570), t221151, uint32_t(2)); }); });
(void)({ const Value t221153 = P15_96963; ({ const Value t221154[] = {({ const Value t221155[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box7_4384, undefined, t221155, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t221153, NM(266), SITE(143571), t221154, uint32_t(4)); }); });
(void)({ const Value t221156 = P15_96963; ({ const Value t221157[] = {({ const Value t221158[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box7_4384, undefined, t221158, uint32_t(5)); }), Value(0.6), TX(246), Value(0.7)}; invoke(t221156, NM(204), SITE(143572), t221157, uint32_t(4)); }); });
(void)({ const Value t221159 = P15_96963; ({ const Value t221160[] = {TX(11057), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t221159, NM(579), SITE(143573), t221160, uint32_t(4)); }); });
Value f3_96967 = ({ const Value t221161[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box7_4384, undefined, t221161, uint32_t(5)); });
(void)({ const Value t221162 = P15_96963; ({ const Value t221163[] = {f3_96967, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221162, NM(127), SITE(143574), t221163, uint32_t(2)); }); });
(void)({ const Value t221164 = P15_96963; ({ const Value t221165[] = {f3_96967, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.8), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t221164, NM(1923), SITE(143575), t221165, uint32_t(4)); }); });
(void)({ const Value t221166 = P15_96963; ({ const Value t221167[] = {f3_96967, Value(0.6), TX(246), Value(0.8)}; invoke(t221166, NM(579), SITE(143576), t221167, uint32_t(4)); }); });
(void)({ const Value t221168 = P15_96963; ({ const Value t221169[] = {({ const Value t221170[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box7_4384, undefined, t221170, uint32_t(5)); }), TX(2655)}; invoke(t221168, NM(127), SITE(143577), t221169, uint32_t(2)); }); });
(void)({ const Value t221171 = P15_96963; ({ const Value t221172[] = {({ const Value t221173[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box7_4384, undefined, t221173, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221171, NM(1923), SITE(143578), t221172, uint32_t(4)); }); });
(void)({ const Value t221174 = P15_96963; ({ const Value t221175[] = {({ const Value t221176[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box7_4384, undefined, t221176, uint32_t(5)); }), TX(246)}; invoke(t221174, NM(127), SITE(143579), t221175, uint32_t(2)); }); });
(void)({ const Value t221177 = P15_96963; ({ const Value t221178[] = {TX(2648), ({ const Value t221179[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov4_4383, undefined, t221179, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t221177, NM(287), SITE(143580), t221178, uint32_t(3)); }); });
(void)({ const Value t221180 = P15_96963; ({ const Value t221181[] = {TX(1999), ({ const Value t221182[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_4383, undefined, t221182, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t221180, NM(287), SITE(143581), t221181, uint32_t(3)); }); });
(void)({ const Value t221183[] = {P15_96963, ({ const Value t221184[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov4_4383, undefined, t221184, uint32_t(3)); })}; call(G.redTurn_4401, undefined, t221183, uint32_t(2)); });
(void)({ const Value t221185 = P15_96963; ({ const Value t221186[] = {TX(47), ({ const Value t221187[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov4_4383, undefined, t221187, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t221185, NM(287), SITE(143582), t221186, uint32_t(3)); }); });
(void)({ const Value t221188 = P15_96963; ({ const Value t221189[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t221188, NM(670), SITE(143583), t221189, uint32_t(4)); }); });
return undefined;
}
// dash 132209
Value w16405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97111 = c[0]; 
(void)({ const Value t222610 = P15_97111; ({ const Value t222611[] = {({ const Value t222612[] = {TX(11309)}; call(G.run4_4382, undefined, t222612, uint32_t(1)); }), Value(0.9), TX(246), Value(0.9)}; invoke(t222610, NM(579), SITE(144056), t222611, uint32_t(4)); }); });
Value h4_97112 = ({ const Value t222613[] = {TX(11310)}; call(G.shut_4381, undefined, t222613, uint32_t(1)); });
(void)({ const Value t222614 = P15_97111; ({ const Value t222615[] = {h4_97112, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222614, NM(202), SITE(144057), t222615, uint32_t(2)); }); });
(void)({ const Value t222616 = P15_97111; ({ const Value t222617[] = {h4_97112, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.8), TX(267), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t222616, NM(266), SITE(144058), t222617, uint32_t(4)); }); });
(void)({ const Value t222618 = P15_97111; ({ const Value t222619[] = {h4_97112, Value(0.5), TX(246), Value(0.8)}; invoke(t222618, NM(204), SITE(144059), t222619, uint32_t(4)); }); });
(void)({ const Value t222620 = P15_97111; ({ const Value t222621[] = {({ const Value t222622[] = {TX(11311)}; call(G.shut_4381, undefined, t222622, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t222620, NM(202), SITE(144060), t222621, uint32_t(2)); }); });
Value y_97113 = ({ const Value t222623[] = {TX(11312)}; call(G.half2_4379, undefined, t222623, uint32_t(1)); });
(void)({ const Value t222624 = P15_97111; ({ const Value t222625[] = {y_97113, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t222624, NM(202), SITE(144061), t222625, uint32_t(2)); }); });
(void)({ const Value t222626 = P15_97111; ({ const Value t222627[] = {y_97113, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t222626, NM(266), SITE(144062), t222627, uint32_t(4)); }); });
(void)({ const Value t222628 = P15_97111; ({ const Value t222629[] = {y_97113, Value(0.4), TX(246), Value(0.8)}; invoke(t222628, NM(204), SITE(144063), t222629, uint32_t(4)); }); });
(void)({ const Value t222630 = P15_97111; ({ const Value t222631[] = {({ const Value t222632[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_4383, undefined, t222632, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t222630, NM(127), SITE(144064), t222631, uint32_t(2)); }); });
(void)({ const Value t222633 = P15_97111; ({ const Value t222634[] = {({ const Value t222635[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_4383, undefined, t222635, uint32_t(3)); }), TX(46)}; invoke(t222633, NM(127), SITE(144065), t222634, uint32_t(2)); }); });
(void)({ const Value t222636 = P15_97111; ({ const Value t222637[] = {({ const Value t222638[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_4383, undefined, t222638, uint32_t(3)); }), TX(2655)}; invoke(t222636, NM(202), SITE(144066), t222637, uint32_t(2)); }); });
(void)({ const Value t222639 = P15_97111; ({ const Value t222640[] = {({ const Value t222641[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_4383, undefined, t222641, uint32_t(3)); }), TX(246)}; invoke(t222639, NM(202), SITE(144067), t222640, uint32_t(2)); }); });
(void)({ const Value t222642 = P15_97111; ({ const Value t222643[] = {({ const Value t222644[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box7_4384, undefined, t222644, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t222642, NM(127), SITE(144068), t222643, uint32_t(2)); }); });
Value t_97114 = ({ const Value t222645[] = {TX(11313)}; call(G.half2_4379, undefined, t222645, uint32_t(1)); });
(void)({ const Value t222646 = P15_97111; ({ const Value t222647[] = {t_97114}; invoke(t222646, NM(202), SITE(144069), t222647, uint32_t(1)); }); });
(void)({ const Value t222648 = P15_97111; ({ const Value t222649[] = {t_97114, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.6), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t222648, NM(266), SITE(144070), t222649, uint32_t(4)); }); });
(void)({ const Value t222650 = P15_97111; ({ const Value t222651[] = {t_97114, Value(0.45), TX(2629), Value(0.7)}; invoke(t222650, NM(204), SITE(144071), t222651, uint32_t(4)); }); });
return undefined;
}
// front 132563
Value w16429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97242 = c[0]; 
Value D10_97243 = ({ const Value t223128[] = {G.F10_4443}; call(G.sym_4430, undefined, t223128, uint32_t(1)); });
(void)({ const Value t223129 = P15_97242; ({ const Value t223130[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t223129, NM(754), SITE(144260), t223130, uint32_t(3)); }); });
(void)({ const Value t223131 = P15_97242; ({ const Value t223132[] = {TX(11402), TX(371)}; invoke(t223131, NM(127), SITE(144261), t223132, uint32_t(2)); }); });
(void)({ const Value t223133 = P15_97242; ({ const Value t223134[] = {TX(11403), TX(371)}; invoke(t223133, NM(202), SITE(144262), t223134, uint32_t(2)); }); });
(void)({ const Value t223135 = P15_97242; ({ const Value t223136[] = {D10_97243}; invoke(t223135, NM(202), SITE(144263), t223136, uint32_t(1)); }); });
(void)({ const Value t223137[] = {P15_97242, D10_97243, Value(87.0), Value(20.0), Value(144.0)}; call(G.round12_4434, undefined, t223137, uint32_t(5)); });
(void)({ const Value t223138[] = {P15_97242, TX(11404), TX(11405), Value(94.0), Value(136.0)}; call(G.pane7_4437, undefined, t223138, uint32_t(5)); });
(void)({ const Value t223139 = P15_97242; ({ const Value t223140[] = {TX(11406), Value(0.9), TX(246), Value(1.0)}; invoke(t223139, NM(204), SITE(144264), t223140, uint32_t(4)); }); });
(void)({ const Value t223141 = P15_97242; ({ const Value t223142[] = {TX(11407), Value(0.9), TX(246), Value(1.0)}; invoke(t223141, NM(204), SITE(144265), t223142, uint32_t(4)); }); });
Value N9_97244 = TX(11408);
(void)({ const Value t223143 = P15_97242; ({ const Value t223144[] = {N9_97244, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.35), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.2)})})}; invoke(t223143, NM(266), SITE(144266), t223144, uint32_t(4)); }); });
(void)({ const Value t223145 = P15_97242; ({ const Value t223146[] = {TX(11409), Value(0.55), TX(2629), Value(0.8)}; invoke(t223145, NM(579), SITE(144267), t223146, uint32_t(4)); }); });
(void)({ const Value t223147 = P15_97242; ({ const Value t223148[] = {TX(11410), Value(1.8), TX(371), Value(0.3)}; invoke(t223147, NM(579), SITE(144268), t223148, uint32_t(4)); }); });
Value S37_97245 = TX(11411);
(void)({ const Value t223149 = P15_97242; ({ const Value t223150[] = {S37_97245}; invoke(t223149, NM(202), SITE(144269), t223150, uint32_t(1)); }); });
(void)({ const Value t223151 = P15_97242; ({ const Value t223152[] = {S37_97245, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.6), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t223151, NM(266), SITE(144270), t223152, uint32_t(4)); }); });
(void)({ const Value t223153 = P15_97242; ({ const Value t223154[] = {TX(11412), TX(246)}; invoke(t223153, NM(202), SITE(144271), t223154, uint32_t(2)); }); });
(void)({ const Value t223155 = P15_97242; ({ const Value t223156[] = {S37_97245, Value(0.45), TX(2629), Value(0.7)}; invoke(t223155, NM(204), SITE(144272), t223156, uint32_t(4)); }); });
Value G21_97246 = TX(11413);
(void)({ const Value t223157 = P15_97242; ({ const Value t223158[] = {TX(11414), TX(371), Value(0.7)}; invoke(t223157, NM(202), SITE(144273), t223158, uint32_t(3)); }); });
(void)({ const Value t223159 = P15_97242; ({ const Value t223160[] = {G21_97246, TX(246)}; invoke(t223159, NM(202), SITE(144274), t223160, uint32_t(2)); }); });
for (Walk t223161(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t223161.next();) { Value y_97250 = t223161.now();
(void)({ const Value t223162 = P15_97242; ({ const Value t223163[] = {glue({TX(11415), y_97250, TX(11416), add(y_97250, Value(0.6)), TX(11417), add(y_97250, Value(0.6)), TX(11418), y_97250}), Value(0.45), TX(2634), Value(1.0)}; invoke(t223162, NM(204), SITE(144275), t223163, uint32_t(4)); }); });
}
(void)({ const Value t223164 = P15_97242; ({ const Value t223165[] = {G21_97246, Value(0.6), TX(2629), Value(0.8)}; invoke(t223164, NM(204), SITE(144276), t223165, uint32_t(4)); }); });
Value L5_97247 = TX(11419);
(void)({ const Value t223166 = P15_97242; ({ const Value t223167[] = {L5_97247, TX(246)}; invoke(t223166, NM(127), SITE(144277), t223167, uint32_t(2)); }); });
(void)({ const Value t223168 = P15_97242; ({ const Value t223169[] = {TX(11420), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t223168, NM(127), SITE(144278), t223169, uint32_t(2)); }); });
(void)({ const Value t223170 = P15_97242; ({ const Value t223171[] = {TX(1999), TX(11421), TX(380)}; invoke(t223170, NM(287), SITE(144279), t223171, uint32_t(3)); }); });
(void)({ const Value t223172 = P15_97242; ({ const Value t223173[] = {TX(11422), TX(380), Value(0.8)}; invoke(t223172, NM(127), SITE(144280), t223173, uint32_t(3)); }); });
(void)({ const Value t223174 = P15_97242; ({ const Value t223175[] = {({ const Value t223176[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4432, undefined, t223176, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t223174, NM(127), SITE(144281), t223175, uint32_t(2)); }); });
(void)({ const Value t223177 = P15_97242; ({ const Value t223178[] = {TX(9215), ({ const Value t223179[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4432, undefined, t223179, uint32_t(3)); })}; invoke(t223177, NM(287), SITE(144282), t223178, uint32_t(2)); }); });
(void)({ const Value t223180 = P15_97242; ({ const Value t223181[] = {({ const Value t223182[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4432, undefined, t223182, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t223180, NM(127), SITE(144283), t223181, uint32_t(2)); }); });
(void)({ const Value t223183 = P15_97242; ({ const Value t223184[] = {TX(216), ({ const Value t223185[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4432, undefined, t223185, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t223183, NM(287), SITE(144284), t223184, uint32_t(3)); }); });
(void)({ const Value t223186 = P15_97242; ({ const Value t223187[] = {({ const Value t223188[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4432, undefined, t223188, uint32_t(3)); }), TX(267), Value(0.7)}; invoke(t223186, NM(127), SITE(144285), t223187, uint32_t(3)); }); });
(void)({ const Value t223189 = P15_97242; ({ const Value t223190[] = {({ const Value t223191[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4432, undefined, t223191, uint32_t(3)); }), TX(1705)}; invoke(t223189, NM(127), SITE(144286), t223190, uint32_t(2)); }); });
(void)({ const Value t223192 = P15_97242; ({ const Value t223193[] = {L5_97247, Value(0.5), TX(2629), Value(0.8)}; invoke(t223192, NM(579), SITE(144287), t223193, uint32_t(4)); }); });
(void)({ const Value t223194 = P15_97242; ({ const Value t223195[] = {TX(11423), Value(0.9), TX(2629), Value(0.8)}; invoke(t223194, NM(204), SITE(144288), t223195, uint32_t(4)); }); });
Value M7_97248 = TX(11424);
(void)({ const Value t223196 = P15_97242; ({ const Value t223197[] = {M7_97248, TX(246)}; invoke(t223196, NM(202), SITE(144289), t223197, uint32_t(2)); }); });
(void)({ const Value t223198[] = {P15_97242, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2634), Value(1.2)}; call(G.bars4_4439, undefined, t223198, uint32_t(7)); });
(void)({ const Value t223199 = P15_97242; ({ const Value t223200[] = {M7_97248, Value(0.5), TX(2629), Value(0.7)}; invoke(t223199, NM(204), SITE(144290), t223200, uint32_t(4)); }); });
(void)({ const Value t223201 = P15_97242; ({ const Value t223202[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t223201, NM(670), SITE(144291), t223202, uint32_t(4)); }); });
Value C7_97249 = TX(11425);
(void)({ const Value t223203 = P15_97242; ({ const Value t223204[] = {C7_97249, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t223203, NM(1923), SITE(144292), t223204, uint32_t(4)); }); });
(void)({ const Value t223205 = P15_97242; ({ const Value t223206[] = {C7_97249, Value(0.5), TX(2629), Value(0.75)}; invoke(t223205, NM(579), SITE(144293), t223206, uint32_t(4)); }); });
(void)({ const Value t223207 = P15_97242; ({ const Value t223208[] = {TX(11426), Value(0.4), TX(2629), Value(0.6)}; invoke(t223207, NM(579), SITE(144294), t223208, uint32_t(4)); }); });
(void)({ const Value t223209 = P15_97242; ({ const Value t223210[] = {TX(11427), Value(0.5), TX(2629), Value(0.7)}; invoke(t223209, NM(579), SITE(144295), t223210, uint32_t(4)); }); });
(void)({ const Value t223211 = P15_97242; ({ const Value t223212[] = {TX(11428), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(293), Value(0.14)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t223211, NM(1923), SITE(144296), t223212, uint32_t(4)); }); });
(void)({ const Value t223213 = P15_97242; ({ const Value t223214[] = {TX(11429), TX(246)}; invoke(t223213, NM(127), SITE(144297), t223214, uint32_t(2)); }); });
(void)({ const Value t223215 = P15_97242; ({ const Value t223216[] = {TX(11430), Value(0.45), TX(2629), Value(0.55)}; invoke(t223215, NM(579), SITE(144298), t223216, uint32_t(4)); }); });
(void)({ const Value t223217 = P15_97242; ({ const Value t223218[] = {TX(11431), TX(246)}; invoke(t223217, NM(202), SITE(144299), t223218, uint32_t(2)); }); });
return undefined;
}
// rocker 135635
Value w16564(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97993 = c[0]; Value x_97994 = c[1]; Value y_97995 = c[2]; Value t228353 = c[3]; if (t228353.undef()) t228353 = Value(2.6); Value w_97996 = t228353; Value t228354 = c[4]; if (t228354.undef()) t228354 = Value(4.2); Value h4_97997 = t228354; Value t228355 = c[5]; if (t228355.undef()) t228355 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face7_97998 = t228355; 
(void)({ const Value t228356 = P15_97993; ({ const Value t228357[] = {({ const Value t228358[] = {x_97994, y_97995, w_97996, h4_97997, Value(0.3)}; call(G.box8_4433, undefined, t228358, uint32_t(5)); }), TX(246)}; invoke(t228356, NM(202), SITE(146326), t228357, uint32_t(2)); }); });
(void)({ const Value t228359 = P15_97993; ({ const Value t228360[] = {({ const Value t228361[] = {x_97994, y_97995, w_97996, h4_97997, Value(0.3)}; call(G.box8_4433, undefined, t228361, uint32_t(5)); }), Value(0.3), TX(2672), Value(0.85)}; invoke(t228359, NM(204), SITE(146327), t228360, uint32_t(4)); }); });
(void)({ const Value t228362 = P15_97993; ({ const Value t228363[] = {({ const Value t228364[] = {x_97994, y_97995, Value((num(w_97996) - 0.9)), Value((num(h4_97997) - 1.0)), Value(0.2)}; call(G.box8_4433, undefined, t228364, uint32_t(5)); }), Value((num(y_97995) - (num(h4_97997) / 2.0))), add(y_97995, Value((num(h4_97997) / 2.0))), listed({listed({Value(0.0), face7_97998, Value(0.5)}), listed({Value(0.5), face7_97998}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t228362, NM(266), SITE(146328), t228363, uint32_t(4)); }); });
return undefined;
}
// p 136101
Value f16586(double r_98153, double t_98154, double c2_98149, double s2_98150) { 
return glue({({ const Value t229179 = Value(((r_98153 * c2_98149) - (t_98154 * s2_98150))); ({ const Value t229180[] = {Value(2.0)}; invoke(t229179, NM(195), SITE(146643), t229180, uint32_t(1)); }); }), TX(1), ({ const Value t229181 = Value(((r_98153 * s2_98150) + (t_98154 * c2_98149))); ({ const Value t229182[] = {Value(2.0)}; invoke(t229181, NM(195), SITE(146644), t229182, uint32_t(1)); }); })});
}
// draw 136301
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98200 = c[0]; 
(void)({ const Value t229516 = P15_98200; ({ const Value t229517[] = {({ const Value t229518[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4432, undefined, t229518, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t229516, NM(204), SITE(146777), t229517, uint32_t(4)); }); });
(void)({ const Value t229519 = P15_98200; ({ const Value t229520[] = {({ const Value t229521[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_4432, undefined, t229521, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t229519, NM(204), SITE(146778), t229520, uint32_t(4)); }); });
(void)({ const Value t229522 = P15_98200; ({ const Value t229523[] = {({ const Value t229524[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_4432, undefined, t229524, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t229522, NM(204), SITE(146779), t229523, uint32_t(4)); }); });
(void)({ const Value t229525 = P15_98200; ({ const Value t229526[] = {({ const Value t229527[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_4432, undefined, t229527, uint32_t(3)); }), Value(0.2), TX(2629), Value(0.6)}; invoke(t229525, NM(204), SITE(146780), t229526, uint32_t(4)); }); });
{ double i_98201 = 0.0;
for (; (i_98201 < 48.0); (i_98201 = (i_98201 + 1.0))) {
{
double a2_98202 = (i_98201 * 0.131); double r_98203 = (18.9 + (Jmod(i_98201, 3.0) * 0.4));
(void)({ const Value t229529 = P15_98200; ({ const Value t229530[] = {glue({TX(264), ({ const Value t229531 = Value((r_98203 * std::cos(a2_98202))); ({ const Value t229532[] = {Value(2.0)}; invoke(t229531, NM(195), SITE(146781), t229532, uint32_t(1)); }); }), TX(1), ({ const Value t229533 = Value((r_98203 * std::sin(a2_98202))); ({ const Value t229534[] = {Value(2.0)}; invoke(t229533, NM(195), SITE(146782), t229534, uint32_t(1)); }); }), TX(245), ({ const Value t229535 = Value((r_98203 * std::cos((a2_98202 + 0.1)))); ({ const Value t229536[] = {Value(2.0)}; invoke(t229535, NM(195), SITE(146783), t229536, uint32_t(1)); }); }), TX(1), ({ const Value t229537 = Value((r_98203 * std::sin((a2_98202 + 0.1)))); ({ const Value t229538[] = {Value(2.0)}; invoke(t229537, NM(195), SITE(146784), t229538, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t229529, NM(204), SITE(146785), t229530, uint32_t(4)); }); });
}
} }
for (Walk t229539(listed({Value(3.0), Value(177.0), Value(270.0)})); t229539.next();) { Value a2_98204 = t229539.now();
{
double c2_98205 = std::cos(((num(a2_98204) * M_PI) / 180.0)); double s2_98206 = std::sin(((num(a2_98204) * M_PI) / 180.0)); Value S37_98208 = glue({TX(264), f16592(Value(4.0), 3.4, c2_98205, s2_98206), TX(245), f16592(Value(12.0), 2.0, c2_98205, s2_98206), TX(245), f16592(Value(16.4), 1.7, c2_98205, s2_98206), TX(245), f16592(Value(18.3), 3.0, c2_98205, s2_98206), TX(245), f16592(Value(18.3), (-3.0), c2_98205, s2_98206), TX(245), f16592(Value(16.4), (-1.7), c2_98205, s2_98206), TX(245), f16592(Value(12.0), (-2.0), c2_98205, s2_98206), TX(245), f16592(Value(4.0), (-3.4), c2_98205, s2_98206), TX(266)});
(void)({ const Value t229540 = P15_98200; ({ const Value t229541[] = {S37_98208, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t229540, NM(202), SITE(146786), t229541, uint32_t(2)); }); });
(void)({ const Value t229542 = P15_98200; ({ const Value t229543[] = {S37_98208, Value(0.3), TX(2629), Value(0.6)}; invoke(t229542, NM(204), SITE(146787), t229543, uint32_t(4)); }); });
(void)({ const Value t229544 = P15_98200; ({ const Value t229545[] = {glue({TX(264), f16592(Value(6.0), 2.7, c2_98205, s2_98206), TX(245), f16592(Value(12.0), 1.65, c2_98205, s2_98206), TX(245), f16592(Value(16.4), 1.35, c2_98205, s2_98206)}), Value(0.3), TX(267), Value(0.8)}; invoke(t229544, NM(204), SITE(146788), t229545, uint32_t(4)); }); });
for (Walk t229546(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t229546.next();) { const Value t229547 = listOf(t229546.now()); Value r_98211 = element(t229547, 0.0); Value q2_98212 = element(t229547, 1.0);
{
const Value t229552 = listOf(({ const Value t229550 = ({ const Value t229548 = f16592(r_98211, 0.0, c2_98205, s2_98206); ({ const Value t229549[] = {TX(1)}; invoke(t229548, NM(20), SITE(146789), t229549, uint32_t(1)); }); }); ({ const Value t229551[] = {global(NM(640), SITE(146790))}; invoke(t229550, NM(16), SITE(146791), t229551, uint32_t(1)); }); })); Value x_98213 = element(t229552, 0.0); Value y_98214 = element(t229552, 1.0);
(void)({ const Value t229553 = P15_98200; ({ const Value t229554[] = {({ const Value t229555[] = {x_98213, y_98214, q2_98212}; call(G.ell_4432, undefined, t229555, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t229553, NM(202), SITE(146792), t229554, uint32_t(2)); }); });
(void)({ const Value t229556 = P15_98200; ({ const Value t229557[] = {({ const Value t229558[] = {x_98213, y_98214, q2_98212}; call(G.ell_4432, undefined, t229558, uint32_t(3)); }), Value(0.2), TX(2629), Value(0.8)}; invoke(t229556, NM(204), SITE(146793), t229557, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t229559 = P15_98200; ({ const Value t229560[] = {({ const Value t229561[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4432, undefined, t229561, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t229559, NM(202), SITE(146794), t229560, uint32_t(2)); }); });
(void)({ const Value t229562 = P15_98200; ({ const Value t229563[] = {({ const Value t229564[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4432, undefined, t229564, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t229562, NM(266), SITE(146795), t229563, uint32_t(4)); }); });
(void)({ const Value t229565 = P15_98200; ({ const Value t229566[] = {({ const Value t229567[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_4432, undefined, t229567, uint32_t(3)); }), Value(0.3), TX(246), Value(0.9)}; invoke(t229565, NM(204), SITE(146796), t229566, uint32_t(4)); }); });
(void)({ const Value t229568 = P15_98200; ({ const Value t229569[] = {({ const Value t229570[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_4432, undefined, t229570, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t229568, NM(202), SITE(146797), t229569, uint32_t(2)); }); });
(void)({ const Value t229571 = P15_98200; ({ const Value t229572[] = {({ const Value t229573[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_4432, undefined, t229573, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t229571, NM(202), SITE(146798), t229572, uint32_t(2)); }); });
{ double i_98215 = (-2.0);
for (; (i_98215 < 2.0); (i_98215 = (i_98215 + 1.0))) {
{ double k_98216 = (-2.0);
for (; (k_98216 < 2.0); (k_98216 = (k_98216 + 1.0))) {
if (truthy(Jmod(({ double t229576 = i_98215; (t229576 + k_98216); }), 2.0))) {
(void)({ const Value t229577 = P15_98200; ({ const Value t229578[] = {glue({TX(264), Value(i_98215), TX(1), Value(k_98216), TX(12733)}), TX(267), Value(0.9)}; invoke(t229577, NM(202), SITE(146799), t229578, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t229579 = P15_98200; ({ const Value t229580[] = {({ const Value t229581[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_4432, undefined, t229581, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t229579, NM(204), SITE(146800), t229580, uint32_t(4)); }); });
return undefined;
}
// front 136637
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98291 = c[0]; 
Value D10_98292 = ({ const Value t230094[] = {G.F40_4508}; call(G.sym_4430, undefined, t230094, uint32_t(1)); }); Value Q6_98293 = TX(12827);
(void)({ const Value t230095 = P15_98291; ({ const Value t230096[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t230095, NM(754), SITE(147011), t230096, uint32_t(3)); }); });
(void)({ const Value t230097[] = {P15_98291, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4436, undefined, t230097, uint32_t(4)); });
(void)({ const Value t230098 = P15_98291; ({ const Value t230099[] = {Q6_98293, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t230098, NM(127), SITE(147012), t230099, uint32_t(2)); }); });
(void)({ const Value t230100 = P15_98291; ({ const Value t230101[] = {D10_98292}; invoke(t230100, NM(202), SITE(147013), t230101, uint32_t(1)); }); });
(void)({ const Value t230102[] = {P15_98291, D10_98292, Value(88.0), Value(22.0), Value(141.6)}; call(G.round12_4434, undefined, t230102, uint32_t(5)); });
(void)({ const Value t230103 = P15_98291; ({ const Value t230104[] = {Q6_98293, Value(0.3), TX(2629), Value(0.7)}; invoke(t230103, NM(579), SITE(147014), t230104, uint32_t(4)); }); });
Value W9_98294 = TX(12844);
(void)({ const Value t230105[] = {P15_98291, W9_98294, TX(12845), Value(96.0), Value(134.0)}; call(G.pane7_4437, undefined, t230105, uint32_t(5)); });
(void)({ const Value t230106 = P15_98291; ({ const Value t230107[] = {TX(12846), Value(1.0), TX(246)}; invoke(t230106, NM(204), SITE(147015), t230107, uint32_t(3)); }); });
(void)({ const Value t230108 = P15_98291; ({ const Value t230109[] = {({ const Value t230110[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4432, undefined, t230110, uint32_t(3)); }), TX(246)}; invoke(t230108, NM(202), SITE(147016), t230109, uint32_t(2)); }); });
(void)({ const Value t230111 = P15_98291; ({ const Value t230112[] = {({ const Value t230113[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4432, undefined, t230113, uint32_t(3)); }), TX(246)}; invoke(t230111, NM(202), SITE(147017), t230112, uint32_t(2)); }); });
Value N9_98295 = TX(12847);
(void)({ const Value t230114 = P15_98291; ({ const Value t230115[] = {N9_98295, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(0.5), TX(293), Value(0.24)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t230114, NM(266), SITE(147018), t230115, uint32_t(4)); }); });
(void)({ const Value t230116 = P15_98291; ({ const Value t230117[] = {TX(12848), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(371), Value(0.32)}), listed({Value(0.6), TX(371), Value(0.18)}), listed({Value(1.0), TX(371), Value(0.02)})})}; invoke(t230116, NM(1923), SITE(147019), t230117, uint32_t(4)); }); });
(void)({ const Value t230118 = P15_98291; ({ const Value t230119[] = {TX(12849), Value(0.45), TX(293), Value(0.65)}; invoke(t230118, NM(579), SITE(147020), t230119, uint32_t(4)); }); });
(void)({ const Value t230120 = P15_98291; ({ const Value t230121[] = {TX(12850), Value(0.5), TX(2629), Value(0.8)}; invoke(t230120, NM(579), SITE(147021), t230121, uint32_t(4)); }); });
(void)({ const Value t230122 = P15_98291; ({ const Value t230123[] = {TX(12851), Value(0.45), TX(2629), Value(0.7)}; invoke(t230122, NM(204), SITE(147022), t230123, uint32_t(4)); }); });
(void)({ const Value t230124 = P15_98291; ({ const Value t230125[] = {TX(12852), Value(0.5), TX(2629), Value(0.8)}; invoke(t230124, NM(579), SITE(147023), t230125, uint32_t(4)); }); });
Value G21_98296 = TX(12853);
(void)({ const Value t230126 = P15_98291; ({ const Value t230127[] = {TX(12854), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t230126, NM(266), SITE(147024), t230127, uint32_t(4)); }); });
(void)({ const Value t230128 = P15_98291; ({ const Value t230129[] = {G21_98296, TX(378)}; invoke(t230128, NM(202), SITE(147025), t230129, uint32_t(2)); }); });
(void)({ const Value t230130 = P15_98291; ({ const Value t230131[] = {G21_98296, Value(0.4), TX(2629), Value(0.8)}; invoke(t230130, NM(204), SITE(147026), t230131, uint32_t(4)); }); });
Value V5_98297 = TX(12855);
(void)({ const Value t230132 = P15_98291; ({ const Value t230133[] = {V5_98297, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t230132, NM(202), SITE(147027), t230133, uint32_t(2)); }); });
{ double x_98301 = (-26.0);
for (; (x_98301 < 27.0); (void)(x_98301 = (x_98301 + 2.2))) {
(void)({ const Value t230135 = P15_98291; ({ const Value t230136[] = {glue({TX(264), Value((x_98301 * 0.98)), TX(12856), Value((x_98301 * 1.05)), TX(11596)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t230135, NM(204), SITE(147028), t230136, uint32_t(4)); }); });
} }
(void)({ const Value t230137 = P15_98291; ({ const Value t230138[] = {TX(12857), Value(1.7), TX(378)}; invoke(t230137, NM(204), SITE(147029), t230138, uint32_t(3)); }); });
(void)({ const Value t230139 = P15_98291; ({ const Value t230140[] = {({ const Value t230141[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box8_4433, undefined, t230141, uint32_t(5)); }), TX(378)}; invoke(t230139, NM(202), SITE(147030), t230140, uint32_t(2)); }); });
(void)({ const Value t230142 = P15_98291; ({ const Value t230143[] = {({ const Value t230144[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box8_4433, undefined, t230144, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t230142, NM(202), SITE(147031), t230143, uint32_t(2)); }); });
(void)({ const Value t230145 = P15_98291; ({ const Value t230146[] = {({ const Value t230147[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box8_4433, undefined, t230147, uint32_t(5)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t230145, NM(204), SITE(147032), t230146, uint32_t(4)); }); });
Value L5_98298 = TX(12858);
(void)({ const Value t230148 = P15_98291; ({ const Value t230149[] = {L5_98298, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t230148, NM(127), SITE(147033), t230149, uint32_t(2)); }); });
(void)({ const Value t230150 = P15_98291; ({ const Value t230151[] = {TX(12859), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t230150, NM(127), SITE(147034), t230151, uint32_t(2)); }); });
(void)({ const Value t230152 = P15_98291; ({ const Value t230153[] = {TX(9215), ({ const Value t230154[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box8_4433, undefined, t230154, uint32_t(5)); })}; invoke(t230152, NM(287), SITE(147035), t230153, uint32_t(2)); }); });
(void)({ const Value t230155 = P15_98291; ({ const Value t230156[] = {TX(216), ({ const Value t230157[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box8_4433, undefined, t230157, uint32_t(5)); })}; invoke(t230155, NM(287), SITE(147036), t230156, uint32_t(2)); }); });
(void)({ const Value t230158 = P15_98291; ({ const Value t230159[] = {({ const Value t230160[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4432, undefined, t230160, uint32_t(3)); }), TX(267), Value(0.6)}; invoke(t230158, NM(127), SITE(147037), t230159, uint32_t(3)); }); });
{ double x_98302 = 36.6;
for (; (x_98302 < 66.0); (void)(x_98302 = (x_98302 + 1.5))) {
(void)({ const Value t230162 = P15_98291; ({ const Value t230163[] = {glue({TX(264), Value(x_98302), TX(12860), Value(x_98302), TX(12861)}), Value(0.18), TX(2656), Value(0.5)}; invoke(t230162, NM(579), SITE(147038), t230163, uint32_t(4)); }); });
} }
(void)({ const Value t230164 = P15_98291; ({ const Value t230165[] = {TX(1999), TX(12862), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t230164, NM(287), SITE(147039), t230165, uint32_t(3)); }); });
(void)({ const Value t230166 = P15_98291; ({ const Value t230167[] = {TX(12863), Value(0.5), TX(246), Value(0.8)}; invoke(t230166, NM(579), SITE(147040), t230167, uint32_t(4)); }); });
(void)({ const Value t230168 = P15_98291; ({ const Value t230169[] = {L5_98298, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t230168, NM(1923), SITE(147041), t230169, uint32_t(4)); }); });
(void)({ const Value t230170 = P15_98291; ({ const Value t230171[] = {L5_98298, Value(0.5), TX(2629), Value(0.85)}; invoke(t230170, NM(579), SITE(147042), t230171, uint32_t(4)); }); });
(void)({ const Value t230172 = P15_98291; ({ const Value t230173[] = {TX(12864), Value(0.4), TX(2629), Value(0.5)}; invoke(t230172, NM(579), SITE(147043), t230173, uint32_t(4)); }); });
Value U2_98299 = TX(12865);
(void)({ const Value t230174 = P15_98291; ({ const Value t230175[] = {U2_98299, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t230174, NM(202), SITE(147044), t230175, uint32_t(2)); }); });
(void)({ const Value t230176 = P15_98291; ({ const Value t230177[] = {U2_98299, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t230176, NM(266), SITE(147045), t230177, uint32_t(4)); }); });
(void)({ const Value t230178 = P15_98291; ({ const Value t230179[] = {U2_98299, Value(0.4), TX(2629), Value(0.8)}; invoke(t230178, NM(204), SITE(147046), t230179, uint32_t(4)); }); });
(void)({ const Value t230180 = P15_98291; ({ const Value t230181[] = {TX(12866), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(293), Value(0.2)}), listed({Value(1.0), TX(371), Value(0.16)})})}; invoke(t230180, NM(266), SITE(147047), t230181, uint32_t(4)); }); });
(void)({ const Value t230182 = P15_98291; ({ const Value t230183[] = {TX(12867), Value(0.35), TX(2629), Value(0.4)}; invoke(t230182, NM(204), SITE(147048), t230183, uint32_t(4)); }); });
(void)({ const Value t230184 = P15_98291; ({ const Value t230185[] = {({ const Value t230186[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box8_4433, undefined, t230186, uint32_t(5)); }), TX(246)}; invoke(t230184, NM(202), SITE(147049), t230185, uint32_t(2)); }); });
{ double y_98303 = 30.0;
for (; (y_98303 < 36.0); (void)(y_98303 = (y_98303 + 1.4))) {
(void)({ const Value t230188 = P15_98291; ({ const Value t230189[] = {glue({TX(11693), Value(y_98303), TX(12868), Value(y_98303)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t230188, NM(204), SITE(147050), t230189, uint32_t(4)); }); });
} }
Value O2_98300 = TX(12869);
(void)({ const Value t230190 = P15_98291; ({ const Value t230191[] = {O2_98300, TX(246)}; invoke(t230190, NM(127), SITE(147051), t230191, uint32_t(2)); }); });
(void)({ const Value t230192 = P15_98291; ({ const Value t230193[] = {O2_98300, Value(0.45), TX(2629), Value(0.7)}; invoke(t230192, NM(579), SITE(147052), t230193, uint32_t(4)); }); });
(void)({ const Value t230194 = P15_98291; ({ const Value t230195[] = {({ const Value t230196[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box8_4433, undefined, t230196, uint32_t(5)); }), TX(378)}; invoke(t230194, NM(127), SITE(147053), t230195, uint32_t(2)); }); });
(void)({ const Value t230197 = P15_98291; ({ const Value t230198[] = {TX(9215), ({ const Value t230199[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box8_4433, undefined, t230199, uint32_t(5)); })}; invoke(t230197, NM(287), SITE(147054), t230198, uint32_t(2)); }); });
{ double y_98304 = 30.2;
for (; (y_98304 < 36.0); (void)(y_98304 = (y_98304 + 1.4))) {
(void)({ const Value t230201 = P15_98291; ({ const Value t230202[] = {glue({TX(12870), Value(y_98304), TX(12871), Value(y_98304)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t230201, NM(579), SITE(147055), t230202, uint32_t(4)); }); });
} }
(void)({ const Value t230203 = P15_98291; ({ const Value t230204[] = {TX(12872), Value(0.5), TX(2629), Value(0.6)}; invoke(t230203, NM(204), SITE(147056), t230204, uint32_t(4)); }); });
(void)({ const Value t230205 = P15_98291; ({ const Value t230206[] = {TX(12873), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.2)})})}; invoke(t230205, NM(266), SITE(147057), t230206, uint32_t(4)); }); });
(void)({ const Value t230207 = P15_98291; ({ const Value t230208[] = {({ const Value t230209[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box8_4433, undefined, t230209, uint32_t(5)); }), TX(246)}; invoke(t230207, NM(202), SITE(147058), t230208, uint32_t(2)); }); });
(void)({ const Value t230210 = P15_98291; ({ const Value t230211[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t230210, NM(670), SITE(147059), t230211, uint32_t(4)); }); });
(void)({ const Value t230212 = P15_98291; ({ const Value t230213[] = {({ const Value t230214[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4432, undefined, t230214, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t230212, NM(127), SITE(147060), t230213, uint32_t(2)); }); });
return undefined;
}
// box9 139212
Value w16705(const Call& c) { Globals& G = *now_; (void)c;     Value x02_98988 = c[0]; Value y02_98989 = c[1]; Value x12_98990 = c[2]; Value y12_98991 = c[3]; Value t234934 = c[4]; if (t234934.undef()) t234934 = Value(2.0); Value r_98992 = t234934; 
return glue({TX(264), ({ const Value t234935[] = {add(x02_98988, r_98992)}; call(G.N5_4549, undefined, t234935, uint32_t(1)); }), TX(1), ({ const Value t234936[] = {y02_98989}; call(G.N5_4549, undefined, t234936, uint32_t(1)); }), TX(245), ({ const Value t234937[] = {Value((num(x12_98990) - num(r_98992)))}; call(G.N5_4549, undefined, t234937, uint32_t(1)); }), TX(1), ({ const Value t234938[] = {y02_98989}; call(G.N5_4549, undefined, t234938, uint32_t(1)); }), TX(265), ({ const Value t234939[] = {x12_98990}; call(G.N5_4549, undefined, t234939, uint32_t(1)); }), TX(1), ({ const Value t234940[] = {y02_98989}; call(G.N5_4549, undefined, t234940, uint32_t(1)); }), TX(235), ({ const Value t234941[] = {x12_98990}; call(G.N5_4549, undefined, t234941, uint32_t(1)); }), TX(1), ({ const Value t234942[] = {add(y02_98989, r_98992)}; call(G.N5_4549, undefined, t234942, uint32_t(1)); }), TX(245), ({ const Value t234943[] = {x12_98990}; call(G.N5_4549, undefined, t234943, uint32_t(1)); }), TX(1), ({ const Value t234944[] = {Value((num(y12_98991) - num(r_98992)))}; call(G.N5_4549, undefined, t234944, uint32_t(1)); }), TX(265), ({ const Value t234945[] = {x12_98990}; call(G.N5_4549, undefined, t234945, uint32_t(1)); }), TX(1), ({ const Value t234946[] = {y12_98991}; call(G.N5_4549, undefined, t234946, uint32_t(1)); }), TX(235), ({ const Value t234947[] = {Value((num(x12_98990) - num(r_98992)))}; call(G.N5_4549, undefined, t234947, uint32_t(1)); }), TX(1), ({ const Value t234948[] = {y12_98991}; call(G.N5_4549, undefined, t234948, uint32_t(1)); }), TX(245), ({ const Value t234949[] = {add(x02_98988, r_98992)}; call(G.N5_4549, undefined, t234949, uint32_t(1)); }), TX(1), ({ const Value t234950[] = {y12_98991}; call(G.N5_4549, undefined, t234950, uint32_t(1)); }), TX(265), ({ const Value t234951[] = {x02_98988}; call(G.N5_4549, undefined, t234951, uint32_t(1)); }), TX(1), ({ const Value t234952[] = {y12_98991}; call(G.N5_4549, undefined, t234952, uint32_t(1)); }), TX(235), ({ const Value t234953[] = {x02_98988}; call(G.N5_4549, undefined, t234953, uint32_t(1)); }), TX(1), ({ const Value t234954[] = {Value((num(y12_98991) - num(r_98992)))}; call(G.N5_4549, undefined, t234954, uint32_t(1)); }), TX(245), ({ const Value t234955[] = {x02_98988}; call(G.N5_4549, undefined, t234955, uint32_t(1)); }), TX(1), ({ const Value t234956[] = {add(y02_98989, r_98992)}; call(G.N5_4549, undefined, t234956, uint32_t(1)); }), TX(265), ({ const Value t234957[] = {x02_98988}; call(G.N5_4549, undefined, t234957, uint32_t(1)); }), TX(1), ({ const Value t234958[] = {y02_98989}; call(G.N5_4549, undefined, t234958, uint32_t(1)); }), TX(235), ({ const Value t234959[] = {add(x02_98988, r_98992)}; call(G.N5_4549, undefined, t234959, uint32_t(1)); }), TX(1), ({ const Value t234960[] = {y02_98989}; call(G.N5_4549, undefined, t234960, uint32_t(1)); }), TX(266)});
}
// draw 139495
Value w16744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99197 = c[0]; Value L5_99198 = c[1]; Value X_99199 = c[2]; 
const Value t235407 = listOf(({ const Value t235406[] = {P15_99197, L5_99198, X_99199, made(SHAPE(2286), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_4553, undefined, t235406, uint32_t(4)); })); Value x_99200 = element(t235407, 0.0); Value y_99201 = element(t235407, 1.0);
(void)({ const Value t235408[] = {P15_99197, ({ const Value t235409[] = {Value((num(x_99200) * 1.1)), Value(0.0), Value((num(x_99200) * 0.92)), y_99201, Value(3.0)}; call(G.between4_4564, undefined, t235409, uint32_t(5)); }), Value(0.0), y_99201, Value(0.07)}; call(G.raise_4556, undefined, t235408, uint32_t(5)); });
(void)({ const Value t235410[] = {P15_99197, ({ const Value t235411[] = {Value((num(x_99200) * 1.4)), Value(0.0), Value((num(x_99200) * 1.34)), y_99201, Value(5.0)}; call(G.two8_4562, undefined, t235411, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_4555, undefined, t235410, uint32_t(4)); });
(void)({ const Value t235412[] = {P15_99197, Value((num(x_99200) * 1.42)), Value((num(x_99200) * 1.4)), Value(0.0), add(L5_99198, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(2282), {Value(5.0)})}; call(G.wing2_4551, undefined, t235412, uint32_t(8)); });
(void)({ const Value t235413[] = {P15_99197, Value((num(x_99200) * 0.62)), Value((num(x_99200) * 0.42)), Value(0.0), Value((num(L5_99198) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1699), {Value(14.0)})}; call(G.swell_4550, undefined, t235413, uint32_t(8)); });
Value D10_99202 = glue({TX(264), ({ const Value t235414[] = {Value(((-num(x_99200)) * 0.6))}; call(G.N5_4549, undefined, t235414, uint32_t(1)); }), TX(13707), ({ const Value t235415[] = {Value(((-num(x_99200)) * 0.445))}; call(G.N5_4549, undefined, t235415, uint32_t(1)); }), TX(1), ({ const Value t235416[] = {Value((num(L5_99198) * 0.258))}; call(G.N5_4549, undefined, t235416, uint32_t(1)); }), TX(265), ({ const Value t235417[] = {Value(((-num(x_99200)) * 0.42))}; call(G.N5_4549, undefined, t235417, uint32_t(1)); }), TX(1), ({ const Value t235418[] = {Value((num(L5_99198) * 0.3))}; call(G.N5_4549, undefined, t235418, uint32_t(1)); }), TX(235), ({ const Value t235419[] = {Value(((-num(x_99200)) * 0.34))}; call(G.N5_4549, undefined, t235419, uint32_t(1)); }), TX(1), ({ const Value t235420[] = {Value((num(L5_99198) * 0.305))}; call(G.N5_4549, undefined, t235420, uint32_t(1)); }), TX(2653), ({ const Value t235421[] = {Value((num(L5_99198) * 0.324))}; call(G.N5_4549, undefined, t235421, uint32_t(1)); }), TX(235), ({ const Value t235422[] = {Value((num(x_99200) * 0.34))}; call(G.N5_4549, undefined, t235422, uint32_t(1)); }), TX(1), ({ const Value t235423[] = {Value((num(L5_99198) * 0.305))}; call(G.N5_4549, undefined, t235423, uint32_t(1)); }), TX(265), ({ const Value t235424[] = {Value((num(x_99200) * 0.42))}; call(G.N5_4549, undefined, t235424, uint32_t(1)); }), TX(1), ({ const Value t235425[] = {Value((num(L5_99198) * 0.3))}; call(G.N5_4549, undefined, t235425, uint32_t(1)); }), TX(235), ({ const Value t235426[] = {Value((num(x_99200) * 0.445))}; call(G.N5_4549, undefined, t235426, uint32_t(1)); }), TX(1), ({ const Value t235427[] = {Value((num(L5_99198) * 0.258))}; call(G.N5_4549, undefined, t235427, uint32_t(1)); }), TX(245), ({ const Value t235428[] = {Value((num(x_99200) * 0.6))}; call(G.N5_4549, undefined, t235428, uint32_t(1)); }), TX(13708)});
(void)({ const Value t235429 = P15_99197; ({ const Value t235430[] = {add(D10_99202, TX(266)), Value(3.0), Value((num(L5_99198) * 0.32)), listed({listed({Value(0.0), TX(246), Value(0.85)}), listed({Value(0.35), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.04)})})}; invoke(t235429, NM(266), SITE(148810), t235430, uint32_t(4)); }); });
(void)({ const Value t235431 = P15_99197; ({ const Value t235432[] = {D10_99202, Value(0.4), TX(246), Value(0.34)}; invoke(t235431, NM(204), SITE(148811), t235432, uint32_t(4)); }); });
return undefined;
}
// dot3 139681
Value w16777(const Call& c) { (void)c;     Value a2_99346 = c[0]; Value b_99347 = c[1]; 
return Value(({ double t235736 = ({ double t235734 = ({ Value t235732 = element(a2_99346, 0.0); (num(t235732) * num(element(b_99347, 0.0))); }); (t235734 + ({ Value t235733 = element(a2_99346, 1.0); (num(t235733) * num(element(b_99347, 1.0))); })); }); (t235736 + ({ Value t235735 = element(a2_99346, 2.0); (num(t235735) * num(element(b_99347, 2.0))); })); }));
}
// rod 139755
Value w16800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99424 = c[0]; Value r_99425 = c[1]; Value col_99426 = c[2]; Value t235866 = c[3]; if (t235866.undef()) t235866 = Value(object()); const Value t235867 = t235866; needObject(t235867); Value t235868 = get(t235867, NM(146), SITE(148925)); if (t235868.undef()) t235868 = Value(8.0); Value n3_99427 = t235868; Value t235869 = get(t235867, NM(542), SITE(148926)); if (t235869.undef()) t235869 = Value(true); Value ends4_99428 = t235869; Value t235870 = get(t235867, NM(3494), SITE(148927)); if (t235870.undef()) t235870 = Value(false); Value fins_99429 = t235870; Value cap5_99430 = get(t235867, NM(109), SITE(148928)); 
Box* u_99431 = box(null);
Value R5_99432 = ({ const Value t235871 = l_99424; ({ const Value t235872[] = {Value(function(w16801, "", 2, {l_99424, Value(reinterpret_cast<uint64_t>(u_99431), 0), r_99425, n3_99427}, 2))}; invoke(t235871, NM(16), SITE(148929), t235872, uint32_t(1)); }); });
{ double i_99443 = 0.0;
for (; ({ double t235874 = i_99443; (t235874 < (num(lengthOf(R5_99432, SITE(148930))) - 1.0)); }); (i_99443 = (i_99443 + 1.0))) {
{ double j_99444 = 0.0;
for (; less(Value(j_99444), n3_99427, 0); (j_99444 = (j_99444 + 1.0))) {
{
double k_99445 = Jmod((j_99444 + 1.0), num(n3_99427)); Value a2_99446 = element(R5_99432, i_99443); Value b_99447 = element(R5_99432, (i_99443 + 1.0)); Value uv_99448 = ({ const Value t235876 = fins_99429; !truthy(t235876) ? t235876 : listed({listed({element(get(self, NM(1732), SITE(148931)), 0.0), element(get(self, NM(1732), SITE(148932)), 2.0)}), listed({element(get(self, NM(1732), SITE(148933)), 0.0), element(get(self, NM(1732), SITE(148934)), 2.0)}), listed({element(get(self, NM(1732), SITE(148935)), 1.0), element(get(self, NM(1732), SITE(148936)), 2.0)}), listed({element(get(self, NM(1732), SITE(148937)), 1.0), element(get(self, NM(1732), SITE(148938)), 2.0)})}); });
(void)({ const Value t235877 = self; ({ const Value t235878[] = {listed({({ const Value t235879[] = {get(a2_99446, NM(254), SITE(148939)), ({ Value t235880 = get(a2_99446, NM(204), SITE(148940)); element(t235880, j_99444); }), get(a2_99446, NM(763), SITE(148941))}; call(G.add10_4571, undefined, t235879, uint32_t(3)); }), ({ const Value t235881[] = {get(a2_99446, NM(254), SITE(148942)), element(get(a2_99446, NM(204), SITE(148943)), k_99445), get(a2_99446, NM(763), SITE(148944))}; call(G.add10_4571, undefined, t235881, uint32_t(3)); }), ({ const Value t235882[] = {get(b_99447, NM(254), SITE(148945)), element(get(b_99447, NM(204), SITE(148946)), k_99445), get(b_99447, NM(763), SITE(148947))}; call(G.add10_4571, undefined, t235882, uint32_t(3)); }), ({ const Value t235883[] = {get(b_99447, NM(254), SITE(148948)), ({ Value t235884 = get(b_99447, NM(204), SITE(148949)); element(t235884, j_99444); }), get(b_99447, NM(763), SITE(148950))}; call(G.add10_4571, undefined, t235883, uint32_t(3)); })}), listed({({ Value t235885 = get(a2_99446, NM(204), SITE(148951)); element(t235885, j_99444); }), element(get(a2_99446, NM(204), SITE(148952)), k_99445), element(get(b_99447, NM(204), SITE(148953)), k_99445), ({ Value t235886 = get(b_99447, NM(204), SITE(148954)); element(t235886, j_99444); })}), col_99426, ({ const Value t235887 = uv_99448; truthy(t235887) ? t235887 : ({ 0.0; undefined; }); })}; invoke(t235877, NM(1437), SITE(148955), t235878, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_99428)) {
for (Walk t235888(listed({listed({element(R5_99432, 0.0), Value((-1.0))}), listed({({ const Value t235890 = R5_99432; ({ const Value t235891[] = {Value((-1.0))}; invoke(t235890, NM(54), SITE(148956), t235891, uint32_t(1)); }); }), Value(1.0)})})); t235888.next();) { const Value t235889 = listOf(t235888.now()); Value e_99449 = element(t235889, 0.0); Value s2_99450 = element(t235889, 1.0);
{
Value f3_99451 = ({ const Value t235892 = get(e_99449, NM(248), SITE(148957)); ({ const Value t235893[] = {Value(function(w16805, "", 1, {s2_99450}, 2))}; invoke(t235892, NM(16), SITE(148958), t235893, uint32_t(1)); }); });
{ double j_99453 = 1.0;
for (; ({ double t235895 = j_99453; (t235895 < (num(n3_99427) - 1.0)); }); (j_99453 = (j_99453 + 1.0))) {
(void)({ const Value t235896 = self; ({ const Value t235897[] = {({ const Value t235898 = listed({Value(0.0), Value(j_99453), Value((j_99453 + 1.0))}); ({ const Value t235899[] = {Value(function(w16806, "", 1, {e_99449}, 2))}; invoke(t235898, NM(16), SITE(148959), t235899, uint32_t(1)); }); }), listed({f3_99451, f3_99451, f3_99451}), (truthy(({ const Value t235900 = cap5_99430; !truthy(t235900) ? t235900 : Value(less(s2_99450, Value(0.0), 1)); })) ? cap5_99430 : col_99426)}; invoke(t235896, NM(3492), SITE(148960), t235897, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t235901 = self; invoke(t235901, NM(855), SITE(148961), nullptr, uint32_t(0)); });
return undefined;
}
// q2 139860
Value f16828(double x_99570, Value e_99571, double k_99572, Value N9_99539) { 
return listed({Value(x_99570), ({ Value t236056 = element(e_99571, 1.0); add(t236056, Value(((num(element(N9_99539, 1.0)) * k_99572) * (-1.0)))); }), Value(({ Value t236057 = element(e_99571, 0.0); (num(t236057) - (num(element(N9_99539, 2.0)) * k_99572)); }))});
}
// throws 140659
Value w16919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_99846 = c[0]; Value far8_99847 = c[1]; 
const Value t236941 = self; needObject(t236941); Value gl_99848 = get(t236941, NM(339), SITE(149939)); Value S37_99849 = ({ const Value t236943 = self; Value t236942 = get(t236943, NM(78), SITE(149940)); if (!truthy(t236942)) { t236942 = ({ const Value t236944[] = {Value(54.0)}; construct(global(NM(549), SITE(149942)), t236944, uint32_t(1)); }); set(t236943, NM(78), t236942, SITE(149941)); } t236942; });
if (truthy(get(self, NM(590), SITE(149943)))) {
for (Walk t236945(get(self, NM(590), SITE(149944))); t236945.next();) { Value q2_99850 = t236945.now();
{
if ((!truthy(get(q2_99850, NM(153), SITE(149945))) || less(get(q2_99850, NM(363), SITE(149946)), far8_99847, 1))) {
continue;
}
double W9_99851 = ({ Value t236946 = get(get(q2_99850, NM(153), SITE(149947)), NM(4), SITE(149948)); (num(t236946) / num(get(q2_99850, NM(1379), SITE(149949)))); });
double j_99852 = 0.0;
for (Walk t236947(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t236947.next();) { const Value t236948 = listOf(t236947.now()); Value u_99853 = element(t236948, 0.0); Value v_99854 = element(t236948, 1.0);
{
(void)({ double t236952 = ({ const double t236950 = j_99852; j_99852 = (t236950 + 1.0); t236950; }); ({ const double t236951 = ({ Value t236949 = get(q2_99850, NM(7), SITE(149950)); (num(t236949) - num(element(eye5_99846, 0.0))); }); put(S37_99849, Value(t236952), Value(t236951)); t236951; }); });
(void)({ double t236956 = ({ const double t236954 = j_99852; j_99852 = (t236954 + 1.0); t236954; }); ({ const double t236955 = ({ Value t236953 = get(q2_99850, NM(8), SITE(149951)); (num(t236953) - num(element(eye5_99846, 1.0))); }); put(S37_99849, Value(t236956), Value(t236955)); t236955; }); });
(void)({ double t236960 = ({ const double t236958 = j_99852; j_99852 = (t236958 + 1.0); t236958; }); ({ const double t236959 = ({ Value t236957 = get(q2_99850, NM(4), SITE(149952)); (num(t236957) - num(element(eye5_99846, 2.0))); }); put(S37_99849, Value(t236960), Value(t236959)); t236959; }); });
(void)({ const Value t236962 = u_99853; put(S37_99849, Value(({ const double t236961 = j_99852; j_99852 = (t236961 + 1.0); t236961; })), t236962); t236962; });
(void)({ double t236965 = ({ const double t236963 = j_99852; j_99852 = (t236963 + 1.0); t236963; }); ({ const double t236964 = (truthy(v_99854) ? (1.0 - (num(get(q2_99850, NM(3511), SITE(149953))) / W9_99851)) : 0.0); put(S37_99849, Value(t236965), Value(t236964)); t236964; }); });
(void)({ double t236968 = ({ const double t236966 = j_99852; j_99852 = (t236966 + 1.0); t236966; }); ({ const double t236967 = ((num(u_99853) - 0.5) * W9_99851); put(S37_99849, Value(t236968), Value(t236967)); t236967; }); });
(void)({ double t236971 = ({ const double t236969 = j_99852; j_99852 = (t236969 + 1.0); t236969; }); ({ const double t236970 = (truthy(v_99854) ? 0.0 : (W9_99851 - num(get(q2_99850, NM(3511), SITE(149954))))); put(S37_99849, Value(t236971), Value(t236970)); t236970; }); });
(void)({ const double t236973 = 0.0; put(S37_99849, Value(({ const double t236972 = j_99852; j_99852 = (t236972 + 1.0); t236972; })), Value(t236973)); t236973; });
(void)({ const double t236975 = 0.0; put(S37_99849, Value(({ const double t236974 = j_99852; j_99852 = (t236974 + 1.0); t236974; })), Value(t236975)); t236975; });
}
}
(void)({ const Value t236976 = gl_99848; ({ const Value t236977[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t236976, NM(200), SITE(149955), t236977, uint32_t(2)); }); });
(void)({ const Value t236978 = gl_99848; ({ const Value t236979[] = {get(q2_99850, NM(153), SITE(149956))}; invoke(t236978, NM(1090), SITE(149957), t236979, uint32_t(1)); }); });
(void)({ const Value t236980 = gl_99848; ({ const Value t236981[] = {TX(292), S37_99849, Value(54.0)}; invoke(t236980, NM(975), SITE(149958), t236981, uint32_t(3)); }); });
}
}
}
return undefined;
}
// pt 140772
Value f16936(double u_99975, Value y_99976, Value v_99977, Value C7_99954, Value U2_99952, Value V5_99953) { 
return listed({({ Value t237169 = ({ Value t237168 = element(C7_99954, 0.0); add(t237168, Value((num(element(U2_99952, 0.0)) * u_99975))); }); add(t237169, Value((num(element(V5_99953, 0.0)) * num(v_99977)))); }), add(({ Value t237170 = element(C7_99954, 1.0); add(t237170, Value((num(element(U2_99952, 1.0)) * u_99975))); }), y_99976), ({ Value t237172 = ({ Value t237171 = element(C7_99954, 2.0); add(t237171, Value((num(element(U2_99952, 2.0)) * u_99975))); }); add(t237172, Value((num(element(V5_99953, 2.0)) * num(v_99977)))); })});
}
// function 140946
Value w16958(const Call& c) { (void)c;     Value a2_100073 = c[0]; Value b_100074 = c[1]; 
return Value(({ Value t237463 = get(b_100074, NM(126), SITE(150366)); (num(t237463) - num(get(a2_100073, NM(126), SITE(150367)))); }));
}
// P15 141190
Value f16977(Value X_100251, Value o_100252, Value u_100253, Value v_100254, Value c2_100255, Value a2_100256, Value T6_100245, Box* n3_100248, Value eye5_100246, Value F7_100247, Value w_100244, Value dark5_100240) { 
Value e_100257 = ({ const Value t237782 = T6_100245; ({ const Value t237783[] = {X_100251, Value(object())}; invoke(t237782, NM(54), SITE(150566), t237783, uint32_t(2)); }); }); double i_100258 = (num(n3_100248->v) * 9.0);
(void)({ const double t237786 = ({ Value t237785 = ({ Value t237784 = get(e_100257, NM(7), SITE(150567)); add(t237784, Value((std::cos(num(get(e_100257, NM(126), SITE(150568)))) * num(o_100252)))); }); (num(t237785) - num(element(eye5_100246, 0.0))); }); put(F7_100247, Value(i_100258), Value(t237786)); t237786; });
(void)({ const double t237790 = ({ Value t237789 = add(({ const Value t237787 = w_100244; ({ const Value t237788[] = {X_100251}; invoke(t237787, NM(42), SITE(150569), t237788, uint32_t(1)); }); }), Value(0.2)); (num(t237789) - num(element(eye5_100246, 1.0))); }); put(F7_100247, Value((i_100258 + 1.0)), Value(t237790)); t237790; });
(void)({ const double t237793 = ({ Value t237792 = ({ Value t237791 = get(e_100257, NM(139), SITE(150570)); add(t237791, Value((std::sin(num(get(e_100257, NM(126), SITE(150571)))) * num(o_100252)))); }); (num(t237792) - num(element(eye5_100246, 2.0))); }); put(F7_100247, Value((i_100258 + 2.0)), Value(t237793)); t237793; });
(void)({ const Value t237794 = u_100253; put(F7_100247, Value((i_100258 + 3.0)), t237794); t237794; });
(void)({ const Value t237795 = v_100254; put(F7_100247, Value((i_100258 + 4.0)), t237795); t237795; });
{ double k_100259 = 0.0;
for (; (k_100259 < 3.0); (k_100259 = (k_100259 + 1.0))) {
(void)({ double t237798 = ((i_100258 + 5.0) + k_100259); ({ const double t237797 = (num(element(c2_100255, k_100259)) / 255.0); put(F7_100247, Value(t237798), Value(t237797)); t237797; }); });
} }
(void)({ const double t237799 = (num(a2_100256) * num(dark5_100240)); put(F7_100247, Value((i_100258 + 8.0)), Value(t237799)); t237799; });
(n3_100248->v = Value((num(n3_100248->v) + 1.0)));
return undefined;
}
// function 143849
Value w17174(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_101377 = c.fn->held_()[0]; const Value K2_101370 = c.fn->held_()[1]; const Value L5_101371 = c.fn->held_()[2]; const Value s2_101373 = c.fn->held_()[3]; const Value time_101376 = c.fn->held_()[4];   
return f5137(self, C7_101377, K2_101370, L5_101371, s2_101373, time_101376);
}
// add11 144115
Value f17201(double e_101649, Value col_101650, Value c2_101635) { 
{ double i_101651 = 0.0;
for (; (i_101651 < 3.0); (i_101651 = (i_101651 + 1.0))) {
(void)({ const Value t241789 = c2_101635; const Value t241790 = Value(i_101651); const Value t241791 = element(t241789, t241790); const Value t241792 = add(t241791, Value((e_101649 * num(element(col_101650, i_101651))))); put(t241789, t241790, t241792); t241792; });
} }
return undefined;
}
// function 146320
Value w17392(const Call& c) { (void)c;     Value g_102481 = c[0]; 
return get(g_102481, NM(754), SITE(155975));
}
// kicked 148148
Value w17537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103119 = c[0]; 
Value g_103120 = get(self, NM(3379), SITE(157139)); Value x_103121 = get(self, NM(255), SITE(157140));
if (((!equal(get(self, NM(57), SITE(157141)), TX(2649)) && !equal(get(self, NM(57), SITE(157142)), TX(672))) || less(get(self, NM(465), SITE(157143)), Value(2.0), 0))) {
return undefined;
}
bool old3_103122 = less(get(self, NM(438), SITE(157144)), Value(1994.0), 0); Value w_103123 = (({ double t246542 = std::fabs(({ Value t246540 = get(a2_103119, NM(7), SITE(157147)); (num(t246540) - num(add(x_103121, get(g_103120, NM(758), SITE(157148))))); })); (t246542 < std::fabs(({ Value t246541 = get(a2_103119, NM(7), SITE(157149)); (num(t246541) - num(add(x_103121, get(g_103120, NM(387), SITE(157150))))); }))); }) ? get(g_103120, NM(758), SITE(157145)) : get(g_103120, NM(387), SITE(157146)));
if ((old3_103122 && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t246543 = self; ({ const Value t246544[] = {get(G.BIT_4027, NM(3713), SITE(157151)), add(add(x_103121, get(g_103120, NM(703), SITE(157152))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t246543, NM(3380), SITE(157153), t246544, uint32_t(8)); }); });
{ double n3_103124 = 0.0;
for (; (n3_103124 < 5.0); (n3_103124 = (n3_103124 + 1.0))) {
(void)({ const Value t246546 = self; ({ const Value t246547[] = {Value(5.0), ({ Value t246548 = add(add(x_103121, get(g_103120, NM(703), SITE(157154))), Value(0.5)); add(t246548, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4020, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t246546, NM(979), SITE(157155), t246547, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_103122)) {
(void)({ const Value t246549 = self; ({ const Value t246550[] = {get(G.BIT_4027, NM(109), SITE(157156)), add(x_103121, w_103123), get(g_103120, NM(158), SITE(157157)), Value((-num(({ const Value t246551[] = {Value(1.2), Value(2.0)}; call(G.between3_4021, undefined, t246551, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t246549, NM(3380), SITE(157158), t246550, uint32_t(8)); }); });
}
}
return undefined;
}
// function 149121
Value w17582(const Call& c) { (void)c;   const Value lh_103602 = c.fn->held_()[0];  Value p_103611 = c[0]; 
return Value(less(element(p_103611, 1.0), lh_103602, 3));
}
// wide 150366
Value w17675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104272 = c[0]; Value box11_104273 = c[1]; Value q2_104274 = c[2]; 
double more8_104275 = (truthy(get(q2_104274, NM(440), SITE(160121))) ? 0.5 : 1.0); double base11_104276 = (truthy(get(q2_104274, NM(619), SITE(160122))) ? 0.33 : 0.29); Value C7_104277 = ({ const bool t249795 = equal(get(q2_104274, NM(1455), SITE(160123)), Value(2.0)); !t249795 ? Value(t249795) : ({ Value t249793; t249793 = ({ const Value t249794 = element(G.ENDS2_4567, i_104272); if (t249794.none()) goto L249792; get(t249794, NM(1560), SITE(160124)); }); L249792: t249793; }); });
if (!truthy(C7_104277)) {
return Value((base11_104276 + (more8_104275 * (equal(get(q2_104274, NM(1455), SITE(160129)), Value(0.0)) ? (truthy(get(q2_104274, NM(619), SITE(160125))) ? 0.11 : 0.025) : (truthy(({ const bool t249797 = equal(get(q2_104274, NM(1455), SITE(160128)), Value(1.0)); !t249797 ? Value(t249797) : ({ const Value t249796[] = {i_104272}; call(G.lensOf_4830, undefined, t249796, uint32_t(1)); }); })) ? (truthy(get(q2_104274, NM(619), SITE(160126))) ? 0.09 : 0.07) : (truthy(get(q2_104274, NM(619), SITE(160127))) ? 0.17 : 0.13))))));
}
return ({ const Value t249798[] = {Value(({ double t249802 = (-num(({ const Value t249799 = G.Cab_4814; ({ const Value t249800[] = {i_104272, box11_104273, ({ const Value t249801[] = {box11_104273}; call(G.scaleOf_4938, undefined, t249801, uint32_t(1)); }), q2_104274}; invoke(t249799, NM(3764), SITE(160130), t249800, uint32_t(4)); }); }))); (t249802 / num(get(box11_104273, NM(203), SITE(160131)))); })), Value(base11_104276), Value((truthy(get(q2_104274, NM(619), SITE(160132))) ? 0.48 : 0.42))}; call(G.clamp21_4936, undefined, t249798, uint32_t(3)); });
}
// function 150385
Value w17681(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104293 = c.fn->held_()[0]; const Value r_104294 = c.fn->held_()[1];  Value v_104295 = c[0]; const Value t249830 = listOf(c[1]); Value x_104296 = element(t249830, 0.0); Value y_104297 = element(t249830, 1.0); Value q2_104298 = element(t249830, 2.0); 
double d_104299 = std::fabs((num(({ const Value t249831[] = {x_104296, l_104293, r_104294}; call(G.clamp21_4936, undefined, t249831, uint32_t(3)); })) - num(x_104296)));
return (less(Value(d_104299), q2_104298, 0) ? Value(Jmin(num(v_104295), (num(y_104297) - std::sqrt(((num(q2_104298) * num(q2_104298)) - (d_104299 * d_104299)))))) : v_104295);
}
// paint 150660
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104447 = c[0]; Value rival_104448 = c[1]; Value dt_104449 = c[2]; 
if (truthy(({ const bool t250310 = !truthy(get(self, NM(1582), SITE(160686))); !t250310 ? Value(t250310) : ({ const Value t250305 = get(get(self, NM(78), SITE(160687)), NM(521), SITE(160688)); ({ const Value t250306[] = {({ const Value t250307 = G.TICK_244; invoke(t250307, NM(54), SITE(160689), nullptr, uint32_t(0)); }), ({ const Value t250309 = get(t_104447, NM(1515), SITE(160690)); !t250309.none() ? t250309 : Value((num(({ const Value t250308 = get(t_104447, NM(1959), SITE(160691)); truthy(t250308) ? t250308 : Value(0.0); })) / 3.6)); })}; invoke(t250305, NM(441), SITE(160692), t250306, uint32_t(2)); }); }); }))) {
(void)({ const Value t250311 = get(self, NM(78), SITE(160693)); invoke(t250311, NM(1912), SITE(160694), nullptr, uint32_t(0)); });
}
{
Value A3_104494 = get(self, NM(531), SITE(160695)); Value B13_104495 = get(get(global(NM(5), SITE(160696)), NM(6), SITE(160697)), NM(18), SITE(160698));
(void)({ const Value t250312 = G.EYE_109; const Value t250314 = get(t250312, NM(36), SITE(160699)); const Value t250315 = add(t250314, Value(((truthy(({ const Value t250322 = A3_104494; !truthy(t250322) ? t250322 : Value(!truthy(({ const Value t250320 = B13_104495; ({ const Value t250321[] = {TX(2552)}; invoke(t250320, NM(2520), SITE(160702), t250321, uint32_t(1)); }); }))); })) ? ({ Value t250319 = ({ const Value t250316[] = {Value((((num(({ Value t250318 = ({ Value t250317 = element(A3_104494, 0.0); add(t250317, element(A3_104494, 1.0)); }); add(t250318, element(A3_104494, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4944, undefined, t250316, uint32_t(1)); }); (num(t250319) - num(get(G.EYE_109, NM(36), SITE(160700)))); }) : (-num(get(G.EYE_109, NM(36), SITE(160701))))) * 0.06))); set(t250312, NM(36), t250315, SITE(160703)); t250315; });
Value on14_104496 = ({ const Value t250323 = B13_104495; ({ const Value t250324[] = {TX(382)}; invoke(t250323, NM(2520), SITE(160704), t250324, uint32_t(1)); }); });
if ((truthy(on14_104496) ? less(get(G.EYE_109, NM(36), SITE(160705)), Value(0.35), 0) : less(get(G.EYE_109, NM(36), SITE(160706)), Value(0.65), 1))) {
(void)({ const Value t250325 = B13_104495; ({ const Value t250326[] = {TX(382), Value(!truthy(on14_104496))}; invoke(t250325, NM(19), SITE(160707), t250326, uint32_t(2)); }); });
}
}
Value x_104450 = ({ const Value t250327 = get(self, NM(78), SITE(160708)); invoke(t250327, NM(1249), SITE(160709), nullptr, uint32_t(0)); });
if ((!truthy(x_104450) || !truthy(get(self, NM(1443), SITE(160710))))) {
return undefined;
}
const Value t250328 = get(self, NM(78), SITE(160711)); needObject(t250328); Value w_104451 = get(t250328, NM(4), SITE(160712)); Value h4_104452 = get(t250328, NM(203), SITE(160713)); Value hh_104453 = add(h4_104452, get(get(self, NM(78), SITE(160714)), NM(703), SITE(160715))); Value FIN_104454 = get(get(self, NM(1443), SITE(160716)), NM(1808), SITE(160717)); Value end2_104455 = add(FIN_104454, get(get(self, NM(1443), SITE(160718)), NM(1991), SITE(160719))); Value pos_104456 = ({ const Value t250329 = get(t_104447, NM(1864), SITE(160720)); truthy(t250329) ? t250329 : Value(0.0); }); Value f3_104457 = ({ const Value t250330 = self; invoke(t250330, NM(298), SITE(160721), nullptr, uint32_t(0)); }); Value wide4_104458 = get(f3_104457, NM(326), SITE(160722)); Value menus_104459 = ({ const Value t250335 = ({ const Value t250331 = get(get(global(NM(5), SITE(160723)), NM(6), SITE(160724)), NM(18), SITE(160725)); ({ const Value t250332[] = {TX(5292)}; invoke(t250331, NM(2520), SITE(160726), t250332, uint32_t(1)); }); }); truthy(t250335) ? t250335 : Value(!truthy(({ const Value t250333 = get(get(global(NM(5), SITE(160727)), NM(6), SITE(160728)), NM(18), SITE(160729)); ({ const Value t250334[] = {TX(5155)}; invoke(t250333, NM(2520), SITE(160730), t250334, uint32_t(1)); }); }))); }); bool over24_104460 = (!truthy(wide4_104458) && less(get(f3_104457, NM(13), SITE(160731)), Value(0.0), 1)); double mapH_104461 = (truthy(wide4_104458) ? 48.0 : (truthy(({ const Value t250337 = get(G.HUD_70, NM(249), SITE(160732)); !truthy(t250337) ? t250337 : Value(!truthy(({ const Value t250336 = get(G.HUD_70, NM(1720), SITE(160733)); !truthy(t250336) ? t250336 : Value(less(global(NM(10), SITE(160734)), Value(680.0), 1)); }))); })) ? 0.0 : (over24_104460 ? 50.0 : Jmin(58.0, (num(h4_104452) * 0.34))))); Value menu_104462 = ({ const Value t250338 = wide4_104458; !truthy(t250338) ? t250338 : menus_104459; }); Value veil4_104463 = ({ const Value t250342 = (({ Value t250341 = get(self, NM(1013), SITE(160737)); equal(t250341, ({ 0.0; undefined; })); }) ? Value(num(menus_104459)) : ({ Value t250340 = get(self, NM(1013), SITE(160735)); add(t250340, Value(({ double t250339 = (num(menus_104459) - num(get(self, NM(1013), SITE(160736)))); (t250339 * Jmin(1.0, (num(dt_104449) * 6.0))); }))); })); set(self, NM(1013), t250342, SITE(160738)); t250342; }); Value roof6_104464 = ({ const Value t250347 = ({ const Value t250344 = ({ const bool t250343 = over24_104460; !t250343 ? Value(t250343) : Value(mapH_104461); }); !truthy(t250344) ? t250344 : Value(!truthy(get(f3_104457, NM(619), SITE(160739)))); }); !truthy(t250347) ? t250347 : ({ const Value t250345 = get(get(global(NM(5), SITE(160740)), NM(6), SITE(160741)), NM(18), SITE(160742)); ({ const Value t250346[] = {TX(5078)}; invoke(t250345, NM(2520), SITE(160743), t250346, uint32_t(1)); }); }); }); double crown3_104465 = (over24_104460 ? ({ Value t250348 = get(f3_104457, NM(13), SITE(160744)); (num(t250348) - num((truthy(roof6_104464) ? add(get(f3_104457, NM(1436), SITE(160745)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side8_104466 = ({ const Value t250355 = ({ const Value t250350 = ({ const Value t250349 = wide4_104458; !truthy(t250349) ? t250349 : Value(!truthy(get(f3_104457, NM(433), SITE(160746)))); }); !truthy(t250350) ? t250350 : get(self, NM(1428), SITE(160747)); }); !truthy(t250355) ? t250355 : Value(equal(({ Value t250352; t250352 = get(({ const Value t250353 = self; const Value t250354 = get(t250353, NM(3778), SITE(160748)); if (t250354.none()) goto L250351; call(t250354, t250353, nullptr, uint32_t(0)); }), NM(1455), SITE(160749)); L250351: t250352; }), Value(0.0))); }); Value map_104467 = Value(function(w17719, "map", 0, {roof6_104464, Value(over24_104460), Value(mapH_104461), h4_104452, Value(crown3_104465), menu_104462, wide4_104458, t_104447, x_104450, w_104451, f3_104457, rival_104448, end2_104455, FIN_104454, side8_104466, self}, 2));
if ((!truthy(wide4_104458) && !over24_104460)) {
(void)call(map_104467, undefined, nullptr, uint32_t(0));
}
Value top3_104468 = (truthy(wide4_104458) ? Value(4.0) : (over24_104460 ? add(get(f3_104457, NM(13), SITE(160750)), Value((truthy(mapH_104461) ? 68.0 : 16.0))) : Value((mapH_104461 + 10.0)))); double high4_104469 = (over24_104460 ? 0.0 : (num(top3_104468) - 4.0)); double H6_104470 = (num(h4_104452) - num(top3_104468)); Value tall2_104471 = ({ const Value t250356 = wide4_104458; truthy(t250356) ? t250356 : Value((H6_104470 > 230.0)); }); Value sky3_104472 = (truthy(wide4_104458) ? get(f3_104457, NM(13), SITE(160751)) : (over24_104460 ? Value(((crown3_104465 + mapH_104461) + 8.0)) : top3_104468)); double k0_104473 = ({ Value t250359 = (truthy(wide4_104458) ? ({ const Value t250357[] = {Value((num(w_104451) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4944, undefined, t250357, uint32_t(3)); }) : Value((truthy(tall2_104471) ? 17.0 : (less(w_104451, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t250359), (((H6_104470 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t250358 = G.ART_1027; element(t250358, get(self, NM(57), SITE(160752))); }), NM(42), SITE(160753)))))); }); Value sc_104474 = get(self, NM(2161), SITE(160754)); bool on13_104475 = less(get(sc_104474, NM(465), SITE(160755)), Value(0.0), 1);
(void)({ const Value t250360 = sc_104474; ({ const Value t250361[] = {t_104447, dt_104449, pos_104456}; invoke(t250360, NM(441), SITE(160756), t250361, uint32_t(3)); }); });
Value cam_104476 = ({ const Value t250362 = self; ({ const Value t250363[] = {({ const Value t250364 = sc_104474; invoke(t250364, NM(1518), SITE(160757), nullptr, uint32_t(0)); }), t_104447, dt_104449, w_104451, Value(k0_104473)}; invoke(t250362, NM(3779), SITE(160758), t250363, uint32_t(5)); }); }); Value mo_104477 = get(self, NM(1451), SITE(160759)); Value a2_104478 = ({ Value t250365 = G.ART_1027; element(t250365, get(self, NM(57), SITE(160760))); }); Value at18_104479 = (on13_104475 ? get(cam_104476, NM(54), SITE(160761)) : Value(0.36)); bool quiet4_104480 = ((std::fabs((num(get(cam_104476, NM(1452), SITE(160762))) - 1.0)) < 0.02) && less(get(t_104447, NM(1865), SITE(160763)), Value(4.0), 0));
(void)({ const Value t250366 = mo_104477; ({ const Value t250367[] = {t_104447, dt_104449, made(SHAPE(2445), {at18_104479, Value(Jmin(0.3, ((num(lengthOf(a2_104478, SITE(160764))) * k0_104473) / num(w_104451)))), Value(0.08), get(element(get(a2_104478, NM(597), SITE(160765)), 0.0), NM(158), SITE(160766)), Value(0.1)})}; invoke(t250366, NM(441), SITE(160767), t250367, uint32_t(3)); }); });
Value hold4_104481 = ({ const Value t250368 = mo_104477; ({ const Value t250369[] = {(truthy(({ const Value t250371 = ({ const Value t250370 = rival_104448; !truthy(t250370) ? t250370 : Value(less(get(t_104447, NM(1865), SITE(160769)), Value(2.0), 3)); }); !truthy(t250371) ? t250371 : Value(quiet4_104480); })) ? Value((num(get(rival_104448, NM(1864), SITE(160768))) - num(pos_104456))) : null), Value(k0_104473), w_104451, at18_104479, lengthOf(a2_104478, SITE(160770)), dt_104449}; invoke(t250368, NM(74), SITE(160771), t250369, uint32_t(6)); }); }); double k_104482 = ({ double t250373 = ({ double t250372 = (k0_104473 * num(get(cam_104476, NM(1452), SITE(160772)))); Jmin(t250372, Jmax(k0_104473, ((H6_104470 * 0.86) / Jmax(1.0, num(get(cam_104476, NM(589), SITE(160773))))))); }); (t250373 * (truthy(get(mo_104477, NM(132), SITE(160775))) ? (Jmin(1.0, num(get(mo_104477, NM(363), SITE(160774)))) * num(hold4_104481)) : 1.0)); }); double eye5_104483 = ({ double t250377 = (on13_104475 ? ({ Value t250374 = get(cam_104476, NM(3662), SITE(160776)); (num(t250374) - ((num(get(cam_104476, NM(54), SITE(160777))) * num(w_104451)) / k_104482)); }) : (num(pos_104456) - ((num(w_104451) * 0.36) / k_104482))); (t250377 - num((truthy(get(mo_104477, NM(132), SITE(160779))) ? ({ const Value t250375 = mo_104477; ({ const Value t250376[] = {w_104451, Value(k_104482)}; invoke(t250375, NM(1453), SITE(160778), t250376, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_104484 = Value(function(w17722, "X", 1, {Value(eye5_104483), Value(k_104482)}, 2)); double near14_104485 = (truthy(wide4_104458) ? (num(h4_104452) * num(get(f3_104457, NM(488), SITE(160780)))) : ({ Value t250379 = add(top3_104468, Value(({ double t250378 = (H6_104470 - num(get(f3_104457, NM(736), SITE(160781)))); (t250378 * (less(get(G.HUD_70, NM(249), SITE(160782)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Jmin(num(t250379), num(((less(get(f3_104457, NM(520), SITE(160784)), Value(200.0), 1) && !truthy(get(self, NM(1428), SITE(160785)))) ? Value((num(get(f3_104457, NM(520), SITE(160783))) - 16.0)) : h4_104452))); })); Value lane3_104486 = listed({Value((near14_104485 - (truthy(tall2_104471) ? Jmin((H6_104470 * 0.46), (4.7 * k0_104473)) : (H6_104470 * 0.46)))), Value(near14_104485)});
(void)({ const Value t250380 = listed({Value(f17722(Value((num(pos_104456) - num(lengthOf(a2_104478, SITE(160786))))), eye5_104483, k_104482)), Value((near14_104485 - (num(get(a2_104478, NM(42), SITE(160787))) * k_104482))), Value(f17722(pos_104456, eye5_104483, k_104482)), Value(near14_104485)}); set(self, NM(1845), t250380, SITE(160788)); t250380; });
bool help_104487 = ((less(get(self, NM(1561), SITE(160789)), Value(0.0), 1) && less(get(t_104447, NM(1865), SITE(160790)), Value(2.0), 2)) && less(pos_104456, Value(30.0), 0));
if (help_104487) {
(void)({ const Value t250381 = get(self, NM(1876), SITE(160791)); ({ const Value t250382[] = {dt_104449, pos_104456, ({ const Value t250383 = get(t_104447, NM(1865), SITE(160792)); truthy(t250383) ? t250383 : Value(0.0); })}; invoke(t250381, NM(441), SITE(160793), t250382, uint32_t(3)); }); });
}
{
double to2_104523 = ((less(get(t_104447, NM(1865), SITE(160794)), Value(2.0), 0) && less(pos_104456, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_104524 = ({ const Value t250384 = get(self, NM(1010), SITE(160795)); !t250384.none() ? t250384 : Value(to2_104523); });
(void)({ const Value t250386 = add(o_104524, ({ const Value t250385[] = {Value((to2_104523 - num(o_104524))), Value(((-num(dt_104449)) * 1.1)), Value((num(dt_104449) * 0.6))}; call(G.clamp22_4944, undefined, t250385, uint32_t(3)); })); set(self, NM(1010), t250386, SITE(160796)); t250386; });
}
Value ve_104488 = (truthy(({ Value t250388; t250388 = ({ const Value t250389 = get(self, NM(3770), SITE(160798)); if (t250389.none()) goto L250387; get(t250389, NM(151), SITE(160799)); }); L250387: t250388; })) ? get(self, NM(3770), SITE(160797)) : null); Value cheer_104489 = ({ const Value t250390 = self; ({ const Value t250391[] = {t_104447, dt_104449}; invoke(t250390, NM(2244), SITE(160800), t250391, uint32_t(2)); }); });
if (truthy(ve_104488)) {
(void)({ const Value t250392 = cheer_104489; set(ve_104488, NM(713), t250392, SITE(160801)); t250392; });
}
Value flat12_104490 = Value(function(w17723, "flat12", 0, {x_104450, dt_104449, mo_104477, Value(k_104482), Value(high4_104469), w_104451, hh_104453, lane3_104486, ve_104488, t_104447, top3_104468, Value(eye5_104483), Value(on13_104475), cam_104476, Value(k0_104473), FIN_104454, X_104484, end2_104455, sky3_104472, wide4_104458, h4_104452, f3_104457, Value(H6_104470), rival_104448, pos_104456, sc_104474, Value(help_104487), a2_104478, self}, 2));
Value ride6_104491 = ({ const Value t250393 = self; ({ const Value t250394[] = {ve_104488, FIN_104454, end2_104455}; invoke(t250393, NM(442), SITE(160802), t250394, uint32_t(3)); }); });
if (!truthy(ride6_104491)) {
{
(void)call(flat12_104490, undefined, nullptr, uint32_t(0));
(void)({ const Value t250400 = (truthy(({ Value t250397; t250397 = ({ const Value t250399 = ({ const Value t250398 = ve_104488; if (t250398.none()) goto L250396; get(t250398, NM(1157), SITE(160805)); }); if (t250399.none()) goto L250396; get(t250399, NM(192), SITE(160806)); }); L250396: t250397; })) ? ({ const Value t250395[] = {get(get(ve_104488, NM(1157), SITE(160803)), NM(192), SITE(160804))}; call(G.within_328, undefined, t250395, uint32_t(1)); }) : null); set(self, NM(531), t250400, SITE(160807)); t250400; });
}
} else {
{
Value R5_104553 = get(self, NM(121), SITE(160808)); Value g_104554 = ({ const Value t250405 = ({ Value t250402; t250402 = ({ const Value t250403 = self; const Value t250404 = get(t250403, NM(3778), SITE(160809)); if (t250404.none()) goto L250401; call(t250404, t250403, nullptr, uint32_t(0)); }); L250401: t250402; }); truthy(t250405) ? t250405 : Value(object()); }); Value c2_104555 = get(sc_104474, NM(1882), SITE(160810)); Value v_104556 = ({ const Value t250407 = get(t_104447, NM(1515), SITE(160811)); !t250407.none() ? t250407 : Value((num(({ const Value t250406 = get(t_104447, NM(1959), SITE(160812)); truthy(t250406) ? t250406 : Value(0.0); })) / 3.6)); }); Value coat3_104557 = ({ const Value t250412 = rival_104448; !truthy(t250412) ? t250412 : ({ const Value t250409 = rival_104448; Value t250408 = get(t250409, NM(1185), SITE(160813)); if (!truthy(t250408)) { t250408 = ({ const Value t250410[] = {get(rival_104448, NM(57), SITE(160815)), ({ const Value t250411[] = {get(rival_104448, NM(65), SITE(160816))}; call(G.idOf_936, undefined, t250411, uint32_t(1)); })}; call(G.other_939, undefined, t250410, uint32_t(2)); }); set(t250409, NM(1185), t250408, SITE(160814)); } t250408; }); });
(void)({ const Value t250413 = get(ve_104488, NM(154), SITE(160817)); set(R5_104553, NM(154), t250413, SITE(160818)); t250413; });
Value hurt_104558 = ({ const Value t250414 = self; ({ const Value t250415[] = {t_104447, rival_104448, dt_104449, get(R5_104553, NM(78), SITE(160819))}; invoke(t250414, NM(503), SITE(160820), t250415, uint32_t(4)); }); }); Value W9_104559 = (truthy(({ const Value t250420 = ({ const Value t250416 = get(sc_104474, NM(2154), SITE(160822)); !truthy(t250416) ? t250416 : get(sc_104474, NM(465), SITE(160823)); }); truthy(t250420) ? t250420 : ({ Value t250418; t250418 = ({ const Value t250419 = get(self, NM(1550), SITE(160824)); if (t250419.none()) goto L250417; get(t250419, NM(125), SITE(160825)); }); L250417: t250418; }); })) ? get(self, NM(1550), SITE(160821)) : null);
(void)({ const Value t250422 = (truthy(W9_104559) ? ({ const Value t250421 = get(W9_104559, NM(520), SITE(160826)); truthy(t250421) ? t250421 : Value(less(pos_104456, Value(0.0), 0)); }) : Value((less(get(sc_104474, NM(465), SITE(160827)), Value(0.0), 1) && (less(lengthOf(get(sc_104474, NM(161), SITE(160828)), SITE(160829)), Value(0.0), 1) || !!truthy(get(sc_104474, NM(2215), SITE(160830))))))); set(R5_104553, NM(590), t250422, SITE(160831)); t250422; });
if (truthy(({ const Value t250423 = rival_104448; !truthy(t250423) ? t250423 : Value(less(dt_104449, Value(0.0), 1)); }))) {
{
Value o_104567 = ({ const Value t250425 = self; Value t250424 = get(t250425, NM(3777), SITE(160832)); if (!truthy(t250424)) { t250424 = made(SHAPE(2446), {get(rival_104448, NM(1864), SITE(160834)), Value(0.0)}); set(t250425, NM(3777), t250424, SITE(160833)); } t250424; });
if ((std::fabs(({ Value t250426 = get(rival_104448, NM(1864), SITE(160835)); (num(t250426) - num(get(o_104567, NM(254), SITE(160836)))); })) > 30.0)) {
(void)({ const double t250427 = 0.0; set(o_104567, NM(188), Value(t250427), SITE(160837)); t250427; });
} else {
(void)({ const Value t250428 = o_104567; const Value t250430 = get(t250428, NM(188), SITE(160838)); const Value t250431 = add(t250430, Value(({ double t250434 = ({ double t250433 = (({ Value t250432 = get(rival_104448, NM(1864), SITE(160839)); (num(t250432) - num(get(o_104567, NM(254), SITE(160840)))); }) / num(dt_104449)); (t250433 - num(get(o_104567, NM(188), SITE(160841)))); }); (t250434 * Jmin(1.0, (num(dt_104449) * 8.0))); }))); set(t250428, NM(188), t250431, SITE(160842)); t250431; });
}
(void)({ const double t250437 = ((({ Value t250436 = get(o_104567, NM(188), SITE(160843)); less(t250436, Value((num(({ const Value t250435 = get(o_104567, NM(4), SITE(160844)); !t250435.none() ? t250435 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_104448, NM(1864), SITE(160845)), FIN_104454, 1)) ? 1.0 : 0.0); set(self, NM(3780), Value(t250437), SITE(160846)); t250437; });
(void)({ const Value t250438 = get(o_104567, NM(188), SITE(160847)); set(o_104567, NM(4), t250438, SITE(160848)); t250438; });
(void)({ const Value t250439 = get(rival_104448, NM(1864), SITE(160849)); set(o_104567, NM(254), t250439, SITE(160850)); t250439; });
}
}
Value dead2_104560 = ({ const Value t250440 = W9_104559; !truthy(t250440) ? t250440 : Value(less(get(get(W9_104559, NM(254), SITE(160851)), NM(1958), SITE(160852)), Value(0.12), 1)); }); Value st6_104561 = made(SHAPE(2447), {({ double t250442 = ({ Value t250441 = add(get(R5_104553, NM(78), SITE(160853)), pos_104456); (num(t250441) - (num(lengthOf(a2_104478, SITE(160854))) / 2.0)); }); add(Value(t250442), (truthy(W9_104559) ? get(get(W9_104559, NM(254), SITE(160855)), NM(394), SITE(160856)) : Value(0.0))); }), v_104556, get(ve_104488, NM(154), SITE(160857)), get(get(self, NM(3771), SITE(160858)), NM(133), SITE(160859)), get(self, NM(57), SITE(160860)), lengthOf(a2_104478, SITE(160861)), Value((({ Value t250443 = get(t_104447, NM(1506), SITE(160862)); equal(t250443, ({ 0.0; undefined; })); }) || less(get(t_104447, NM(1506), SITE(160863)), Value(0.0), 1))), ({ const Value t250444 = sc_104474; ({ const Value t250445[] = {t_104447, get(R5_104553, NM(78), SITE(160864)), ({ const Value t250449 = ({ Value t250447; t250447 = get(({ const Value t250448 = get(ride6_104491, NM(1497), SITE(160865)); if (t250448.none()) goto L250446; get(t250448, NM(1148), SITE(160866)); }), NM(115), SITE(160867)); L250446: t250447; }); truthy(t250449) ? t250449 : Value(0.0); })}; invoke(t250444, NM(1220), SITE(160868), t250445, uint32_t(3)); }); }), mo_104477, ({ const Value t250450 = get(sc_104474, NM(288), SITE(160869)); !truthy(t250450) ? t250450 : made(SHAPE(2448), {(truthy(dead2_104560) ? Value(0.0) : get(get(sc_104474, NM(288), SITE(160870)), NM(488), SITE(160871))), (truthy(dead2_104560) ? Value(0.0) : get(get(sc_104474, NM(288), SITE(160872)), NM(471), SITE(160873))), get(get(sc_104474, NM(288), SITE(160874)), NM(704), SITE(160875)), get(get(sc_104474, NM(288), SITE(160876)), NM(694), SITE(160877))}); }), made(SHAPE(2449), {get(ve_104488, NM(595), SITE(160878)), ({ const Value t250451 = get(t_104447, NM(1865), SITE(160879)); truthy(t250451) ? t250451 : Value(0.0); }), ({ const Value t250452 = get(t_104447, NM(291), SITE(160880)); truthy(t250452) ? t250452 : Value(0.0); }), ({ const Value t250453 = get(t_104447, NM(1863), SITE(160881)); truthy(t250453) ? t250453 : Value(0.0); }), get(self, NM(1848), SITE(160882)), cheer_104489, pos_104456, (help_104487 ? get(self, NM(1876), SITE(160883)) : null), (truthy(({ const Value t250454 = c2_104555; !truthy(t250454) ? t250454 : Value(!truthy(get(c2_104555, NM(2287), SITE(160884)))); })) ? c2_104555 : null), ({ const Value t250459 = rival_104448; !truthy(t250459) ? t250459 : made(SHAPE(2450), {get(rival_104448, NM(1550), SITE(160885)), get(rival_104448, NM(57), SITE(160886)), coat3_104557, get(rival_104448, NM(1864), SITE(160887)), ({ const Value t250458 = ({ Value t250456; t250456 = ({ const Value t250457 = get(self, NM(3777), SITE(160888)); if (t250457.none()) goto L250455; get(t250457, NM(188), SITE(160889)); }); L250455: t250456; }); truthy(t250458) ? t250458 : Value(0.0); }), get(self, NM(3780), SITE(160890))}); })})});
double B13_104562 = (H6_104470 + 4.0); double was_104563 = (less(w_104451, Value(B13_104562), 1) ? (B13_104562 * 0.86) : (num(w_104451) * 0.76)); double lens0_104564 = Jmin((was_104563 * 1.25), (num(w_104451) * 0.76)); Value far8_104565 = made(SHAPE(2451), {Value(lens0_104564), Value((1.0 - (((((less(w_104451, Value(B13_104562), 1) ? 0.64 : 0.6) * B13_104562) * lens0_104564) / was_104563) / num(h4_104452))))});
if ((less(get(f3_104457, NM(520), SITE(160891)), Value(200.0), 1) && !truthy(get(g_104554, NM(1455), SITE(160892))))) {
{
double low9_104568 = ((num(get(f3_104457, NM(520), SITE(160893))) - 6.0) - high4_104469);
(void)({ const double t250460 = Jmin((lens0_104564 * 0.92), (low9_104568 * 0.5)); set(far8_104565, NM(3768), Value(t250460), SITE(160894)); t250460; });
(void)({ const double t250463 = ({ double t250462 = (low9_104568 - ({ Value t250461 = get(far8_104565, NM(3768), SITE(160895)); (num(t250461) * G.TYRE2_4950); })); (t250462 / (num(h4_104452) - high4_104469)); }); set(far8_104565, NM(303), Value(t250463), SITE(160896)); t250463; });
}
} else {
if (!truthy(get(g_104554, NM(1455), SITE(160897)))) {
{
double box11_104569 = (num(h4_104452) - high4_104469); double low9_104570 = ((box11_104569 - num(get(f3_104457, NM(736), SITE(160898)))) - Jmax(22.0, (box11_104569 * 0.07)));
(void)({ const double t250464 = Jmin(num(get(far8_104565, NM(3768), SITE(160899))), (low9_104570 * 0.56)); set(far8_104565, NM(3768), Value(t250464), SITE(160900)); t250464; });
(void)({ const double t250467 = ({ Value t250466 = get(far8_104565, NM(303), SITE(160901)); Jmin(num(t250466), ((low9_104570 - ({ Value t250465 = get(far8_104565, NM(3768), SITE(160902)); (num(t250465) * G.TYRE2_4950); })) / box11_104569)); }); set(far8_104565, NM(303), Value(t250467), SITE(160903)); t250467; });
}
}
}
(void)({ const Value t250468 = x_104450; invoke(t250468, NM(35), SITE(160904), nullptr, uint32_t(0)); });
(void)({ const Value t250469 = x_104450; invoke(t250469, NM(180), SITE(160905), nullptr, uint32_t(0)); });
(void)({ const Value t250470 = x_104450; ({ const Value t250471[] = {Value(0.0), Value(high4_104469), w_104451, Value((num(hh_104453) - high4_104469))}; invoke(t250470, NM(245), SITE(160906), t250471, uint32_t(4)); }); });
(void)({ const Value t250472 = x_104450; invoke(t250472, NM(317), SITE(160907), nullptr, uint32_t(0)); });
Value lit33_104566 = ({ const Value t250473 = ride6_104491; ({ const Value t250474[] = {x_104450, made(SHAPE(2452), {Value(0.0), Value(high4_104469), w_104451, Value((num(h4_104452) - high4_104469)), get(get(self, NM(78), SITE(160908)), NM(703), SITE(160909))}), st6_104561, ({ Obj* t250475 = object(16); copyInto(t250475, (over24_104460 ? far8_104565 : Value(object()))); t250475->put(NM(736), get(f3_104457, NM(736), SITE(160910))); t250475->put(NM(209), Value(({ double t250479 = (((equal(get(g_104554, NM(1455), SITE(160912)), Value(2.0)) && less(get(G.HUD_70, NM(249), SITE(160913)), Value(3.0), 0)) && less(get(f3_104457, NM(520), SITE(160914)), Value(200.0), 1)) ? ((num(h4_104452) - num(get(f3_104457, NM(520), SITE(160911)))) + 14.0) : 0.0); Jmax(t250479, num(({ Value t250478 = add(Value(6.0), get(f3_104457, NM(736), SITE(160915))); add(t250478, (equal(get(g_104554, NM(1455), SITE(160919)), Value(2.0)) ? ({ const Value t250477 = ({ const Value t250476[] = {Value(1.0)}; call(G.stoop_69, undefined, t250476, uint32_t(1)); }); truthy(t250477) ? t250477 : Value(((over24_104460 && (equal(get(G.HUD_70, NM(249), SITE(160917)), Value(1.0)) || equal(get(G.HUD_70, NM(249), SITE(160918)), Value(2.0)))) ? (less(global(NM(10), SITE(160916)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t250475->put(NM(508), Value((over24_104460 && less(get(G.HUD_70, NM(249), SITE(160920)), Value(2.0), 1)))); t250475->put(NM(1550), (on13_104475 ? get(self, NM(1550), SITE(160921)) : null)); t250475->put(NM(2186), hurt_104558); t250475->put(NM(1455), ({ const Value t250480 = get(g_104554, NM(1455), SITE(160922)); truthy(t250480) ? t250480 : Value(0.0); })); t250475->put(NM(153), t_104447); t250475->put(NM(2394), get(self, NM(1099), SITE(160923))); t250475->put(NM(218), Value(({ Value t250483 = ({ const Value t250481[] = {({ const Value t250482 = get(self, NM(1010), SITE(160924)); truthy(t250482) ? t250482 : Value(0.0); })}; call(G.ease12_4946, undefined, t250481, uint32_t(1)); }); (num(t250483) * (truthy(wide4_104458) ? 0.4 : 1.0)); }))); t250475->put(NM(326), wide4_104458); t250475->put(NM(440), Value(1.0)); t250475->put(NM(466), Value(function(w17726, "floor", 0, {f3_104457}, 2))); t250475->put(NM(619), get(f3_104457, NM(619), SITE(160925))); t250475->put(NM(225), Value((truthy(({ const Value t250485 = ({ const Value t250484 = get(sc_104474, NM(288), SITE(160926)); !truthy(t250484) ? t250484 : Value(!truthy(dead2_104560)); }); !truthy(t250485) ? t250485 : Value((less(get(get(sc_104474, NM(288), SITE(160927)), NM(488), SITE(160928)), Value(0.3), 1) || less(get(get(sc_104474, NM(288), SITE(160929)), NM(471), SITE(160930)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t250475->put(NM(2400), get(self, NM(2400), SITE(160931))); Value{t250475}; }), flat12_104490}; invoke(t250473, NM(334), SITE(160932), t250474, uint32_t(5)); }); });
if (truthy(({ Value t250487; t250487 = ({ const Value t250488 = lit33_104566; if (t250488.none()) goto L250486; get(t250488, NM(242), SITE(160933)); }); L250486: t250487; }))) {
(void)({ const Value t250490 = ({ const Value t250489[] = {get(lit33_104566, NM(242), SITE(160934))}; call(G.within_328, undefined, t250489, uint32_t(1)); }); set(self, NM(531), t250490, SITE(160935)); t250490; });
}
if (less(get(self, NM(2400), SITE(160936)), Value(0.01), 1)) {
(void)({ const Value t250491 = self; const Value t250493 = get(t250491, NM(2400), SITE(160937)); const double t250494 = (num(t250493) * (1.0 - (num(dt_104449) * 3.0))); set(t250491, NM(2400), Value(t250494), SITE(160938)); t250494; });
}
if (truthy(({ const Value t250508 = ({ const Value t250500 = ({ const Value t250499 = ({ const Value t250498 = ({ const Value t250497 = get(ride6_104491, NM(2585), SITE(160939)); !truthy(t250497) ? t250497 : ({ const bool t250496 = !truthy(get(G.HUD_70, NM(249), SITE(160940))); t250496 ? Value(t250496) : ({ const Value t250495 = get(G.HUD_70, NM(1720), SITE(160941)); !truthy(t250495) ? t250495 : Value((mapH_104461 > 0.0)); }); }); }); !truthy(t250498) ? t250498 : rival_104448; }); !truthy(t250499) ? t250499 : Value((std::fabs((num(get(rival_104448, NM(1864), SITE(160942))) - num(pos_104456))) > 25.0)); }); !truthy(t250500) ? t250500 : Value(less(get(t_104447, NM(1865), SITE(160943)), Value(3.0), 0)); }); !truthy(t250508) ? t250508 : Value(!truthy(({ const Value t250507 = ({ const bool t250503 = !truthy(wide4_104458); !t250503 ? Value(t250503) : ({ const Value t250501 = get(get(global(NM(5), SITE(160944)), NM(6), SITE(160945)), NM(18), SITE(160946)); ({ const Value t250502[] = {TX(5078)}; invoke(t250501, NM(2520), SITE(160947), t250502, uint32_t(1)); }); }); }); !truthy(t250507) ? t250507 : Value(({ Value t250506 = add(sky3_104472, Value(26.0)); less(t250506, ({ const Value t250504 = ride6_104491; ({ const Value t250505[] = {Value(0.0), Value((num(w_104451) * 0.5))}; invoke(t250504, NM(1911), SITE(160948), t250505, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t250510 = ({ const Value t250509[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t250509, uint32_t(2)); }); set(x_104450, NM(26), t250510, SITE(160949)); t250510; });
Value s2_104571 = glue({get(rival_104448, NM(65), SITE(160950)), TX(235), ({ const Value t250511 = Value(std::fabs((num(get(rival_104448, NM(1864), SITE(160951))) - num(pos_104456)))); ({ const Value t250512[] = {Value(0.0)}; invoke(t250511, NM(195), SITE(160952), t250512, uint32_t(1)); }); }), TX(14129), (less(get(rival_104448, NM(1864), SITE(160953)), pos_104456, 0) ? TX(2875) : TX(2872))});
(void)({ const Value t250513 = ve_104488; ({ const Value t250514[] = {x_104450, s2_104571, add(get(f3_104457, NM(3781), SITE(160954)), Value(8.0)), add(sky3_104472, Value((truthy(wide4_104458) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(160955))}; invoke(t250513, NM(39), SITE(160956), t250514, uint32_t(5)); }); });
}
}
(void)({ const Value t250515 = x_104450; invoke(t250515, NM(40), SITE(160957), nullptr, uint32_t(0)); });
}
}
{
Value c2_104572 = ({ const Value t250517 = self; Value t250516 = get(t250517, NM(1024), SITE(160958)); if (!truthy(t250516)) { t250516 = construct(G.Cover_259, nullptr, uint32_t(0)); set(t250517, NM(1024), t250516, SITE(160959)); } t250516; }); Value K2_104573 = ({ Value t250519; t250519 = ({ const Value t250520 = ve_104488; if (t250520.none()) goto L250518; get(t250520, NM(1157), SITE(160960)); }); L250518: t250519; }); Value B13_104574 = made(SHAPE(2452), {Value(0.0), Value(high4_104469), w_104451, Value((num(h4_104452) - high4_104469)), get(get(self, NM(78), SITE(160961)), NM(703), SITE(160962))});
if (less(({ const Value t250521 = c2_104572; ({ const Value t250522[] = {({ const Value t250527 = ({ const Value t250523 = get(self, NM(1428), SITE(160963)); !truthy(t250523) ? t250523 : Value(!truthy(get(get(self, NM(3771), SITE(160964)), NM(3772), SITE(160965)))); }); !truthy(t250527) ? t250527 : Value(!truthy(({ Value t250525; t250525 = ({ const Value t250526 = get(self, NM(121), SITE(160966)); if (t250526.none()) goto L250524; get(t250526, NM(590), SITE(160967)); }); L250524: t250525; }))); }), ride6_104491, ({ const Value t250529 = get(t_104447, NM(1515), SITE(160968)); !t250529.none() ? t250529 : Value((num(({ const Value t250528 = get(t_104447, NM(1959), SITE(160969)); truthy(t250528) ? t250528 : Value(0.0); })) / 3.6)); }), dt_104449}; invoke(t250521, NM(441), SITE(160970), t250522, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t250530 = c2_104572; ({ const Value t250531[] = {x_104450, B13_104574, ({ Value t250533; t250533 = ({ const Value t250534 = K2_104573; if (t250534.none()) goto L250532; get(t250534, NM(192), SITE(160971)); }); L250532: t250533; }), ({ Value t250536; t250536 = ({ const Value t250537 = ve_104488; if (t250537.none()) goto L250535; get(t250537, NM(1383), SITE(160972)); }); L250535: t250536; }), ({ const Value t250541 = ({ Value t250539; t250539 = ({ const Value t250540 = ride6_104491; if (t250540.none()) goto L250538; get(t250540, NM(303), SITE(160973)); }); L250538: t250539; }); !t250541.none() ? t250541 : Value((truthy(wide4_104458) ? 0.32 : 0.5)); })}; invoke(t250530, NM(334), SITE(160974), t250531, uint32_t(5)); }); });
}
}
bool cab3_104492 = (!!truthy(({ Value t250543; t250543 = ({ const Value t250544 = ride6_104491; if (t250544.none()) goto L250542; get(t250544, NM(2585), SITE(160975)); }); L250542: t250543; })) && equal(({ Value t250546; t250546 = get(({ const Value t250547 = self; const Value t250548 = get(t250547, NM(3778), SITE(160976)); if (t250548.none()) goto L250545; call(t250548, t250547, nullptr, uint32_t(0)); }), NM(1455), SITE(160977)); L250545: t250546; }), Value(2.0)));
if (truthy(wide4_104458)) {
{
Value q2_104575 = ({ const Value t250549 = x_104450; ({ const Value t250550[] = {Value(0.0), Value((num(h4_104452) * 0.56)), Value(0.0), h4_104452}; invoke(t250549, NM(295), SITE(160978), t250550, uint32_t(4)); }); });
(void)({ const Value t250551 = q2_104575; ({ const Value t250552[] = {Value(0.0), TX(5379)}; invoke(t250551, NM(45), SITE(160979), t250552, uint32_t(2)); }); });
(void)({ const Value t250553 = q2_104575; ({ const Value t250554[] = {Value(0.24), glue({TX(21), (cab3_104492 ? Value(0.0) : ({ Value t250555 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t250555, get(G.HUD_70, NM(249), SITE(160980))); })), TX(22)})}; invoke(t250553, NM(45), SITE(160981), t250554, uint32_t(2)); }); });
(void)({ const Value t250556 = q2_104575; ({ const Value t250557[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_70, NM(249), SITE(160983)), Value(2.0), 1) ? Value(0.0) : (cab3_104492 ? Value(0.3) : ({ Value t250558 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t250558, get(G.HUD_70, NM(249), SITE(160982))); }))), TX(22)})}; invoke(t250556, NM(45), SITE(160984), t250557, uint32_t(2)); }); });
(void)({ const Value t250559 = q2_104575; set(x_104450, NM(27), t250559, SITE(160985)); t250559; });
(void)({ const Value t250560 = x_104450; ({ const Value t250561[] = {Value(0.0), Value((num(h4_104452) * 0.56)), w_104451, Value((num(h4_104452) * 0.44))}; invoke(t250560, NM(46), SITE(160986), t250561, uint32_t(4)); }); });
Value u_104576 = ({ const Value t250562 = x_104450; ({ const Value t250563[] = {Value(0.0), Value(0.0), Value(0.0), sky3_104472}; invoke(t250562, NM(295), SITE(160987), t250563, uint32_t(4)); }); });
(void)({ const Value t250564 = u_104576; ({ const Value t250565[] = {Value(0.0), TX(14130)}; invoke(t250564, NM(45), SITE(160988), t250565, uint32_t(2)); }); });
(void)({ const Value t250566 = u_104576; ({ const Value t250567[] = {Value(1.0), TX(5379)}; invoke(t250566, NM(45), SITE(160989), t250567, uint32_t(2)); }); });
(void)({ const Value t250568 = u_104576; set(x_104450, NM(27), t250568, SITE(160990)); t250568; });
(void)({ const Value t250569 = x_104450; ({ const Value t250570[] = {Value(0.0), Value(0.0), w_104451, sky3_104472}; invoke(t250569, NM(46), SITE(160991), t250570, uint32_t(4)); }); });
(void)call(map_104467, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t250571[] = {({ Value t250573; t250573 = get(({ const Value t250574 = self; const Value t250575 = get(t250574, NM(3778), SITE(160992)); if (t250575.none()) goto L250572; call(t250575, t250574, nullptr, uint32_t(0)); }), NM(1455), SITE(160993)); L250572: t250573; }), ride6_104491}; call(G.glare_97, undefined, t250571, uint32_t(2)); });
if (truthy(({ const Value t250577 = ({ const bool t250576 = over24_104460; !t250576 ? Value(t250576) : get(f3_104457, NM(736), SITE(160994)); }); !truthy(t250577) ? t250577 : call(G.few_81, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t250578[] = {x_104450, w_104451, Value(({ double t250579 = ((num(h4_104452) - num(get(f3_104457, NM(736), SITE(160995)))) - 30.0); (t250579 - (60.0 * num(get(G.HUD_70, NM(1407), SITE(160996))))); })), h4_104452, Value(({ double t250580 = (0.35 + (0.3 * num(get(G.HUD_70, NM(1407), SITE(160997))))); (t250580 * num(get(G.EYE_109, NM(36), SITE(160998)))); }))}; call(G.dusk_98, undefined, t250578, uint32_t(5)); });
}
if (over24_104460) {
{
Value q2_104577 = ({ const Value t250581 = x_104450; ({ const Value t250582[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t250583 = add(get(f3_104457, NM(13), SITE(160999)), Value(34.0)); (num(t250583) * (0.35 + (0.3 * num(veil4_104463)))); }))}; invoke(t250581, NM(295), SITE(161000), t250582, uint32_t(4)); }); });
(void)({ const Value t250584 = q2_104577; ({ const Value t250585[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_104463)))), TX(22)})}; invoke(t250584, NM(45), SITE(161001), t250585, uint32_t(2)); }); });
(void)({ const Value t250586 = q2_104577; ({ const Value t250587[] = {Value(1.0), TX(5379)}; invoke(t250586, NM(45), SITE(161002), t250587, uint32_t(2)); }); });
(void)({ const Value t250588 = q2_104577; set(x_104450, NM(27), t250588, SITE(161003)); t250588; });
(void)({ const Value t250589 = x_104450; ({ const Value t250590[] = {Value(0.0), Value(0.0), w_104451, add(get(f3_104457, NM(13), SITE(161004)), Value(34.0))}; invoke(t250589, NM(46), SITE(161005), t250590, uint32_t(4)); }); });
(void)call(map_104467, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_70, NM(249), SITE(161006)), Value(3.0), 0) && !truthy(call(G.few_81, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t250591 = self; ({ const Value t250592[] = {x_104450, t_104447, w_104451, h4_104452, Value(cab3_104492), ({ const Value t250595 = menus_104459; !truthy(t250595) ? t250595 : ({ const Value t250593 = get(get(global(NM(5), SITE(161007)), NM(6), SITE(161008)), NM(18), SITE(161009)); ({ const Value t250594[] = {TX(1852)}; invoke(t250593, NM(2520), SITE(161010), t250594, uint32_t(1)); }); }); })}; invoke(t250591, NM(209), SITE(161011), t250592, uint32_t(6)); }); });
}
}
}
(void)({ const Value t250596 = null; set(self, NM(2478), t250596, SITE(161012)); t250596; });
if ((less(get(t_104447, NM(1865), SITE(161013)), Value(2.0), 2) && less(pos_104456, Value(40.0), 0))) {
(void)({ const Value t250597 = self; ({ const Value t250598[] = {x_104450, add((truthy(wide4_104458) ? get(f3_104457, NM(3781), SITE(161014)) : (truthy(get(f3_104457, NM(563), SITE(161016))) ? get(f3_104457, NM(204), SITE(161015)) : Value(6.0))), Value(4.0)), Value((num(w_104451) - num((truthy(wide4_104458) ? get(f3_104457, NM(3782), SITE(161017)) : (truthy(get(f3_104457, NM(563), SITE(161019))) ? add(get(f3_104457, NM(158), SITE(161018)), Value(4.0)) : Value(12.0)))))), add(sky3_104472, Value((truthy(tall2_104471) ? 8.0 : 2.0))), Value(Jmin((H6_104470 - 6.0), (truthy(wide4_104458) ? 152.0 : (truthy(tall2_104471) ? 178.0 : 124.0)))), t_104447, rival_104448, pos_104456, w_104451, h4_104452}; invoke(t250597, NM(291), SITE(161020), t250598, uint32_t(10)); }); });
}
(void)({ const Value t250599 = self; ({ const Value t250600[] = {f3_104457, (truthy(({ const Value t250607 = ({ const Value t250603 = wide4_104458; truthy(t250603) ? t250603 : Value(less(get(t_104447, NM(1865), SITE(161023)), Value(1.0), 1)); }); truthy(t250607) ? t250607 : Value(!truthy(({ Value t250605; t250605 = ({ const Value t250606 = ride6_104491; if (t250606.none()) goto L250604; get(t250606, NM(2585), SITE(161024)); }); L250604: t250605; }))); })) ? null : ({ const Value t250601 = self; ({ const Value t250602[] = {get(ride6_104491, NM(1497), SITE(161021)), Value(high4_104469), w_104451, hh_104453}; invoke(t250601, NM(3188), SITE(161022), t250602, uint32_t(4)); }); }))}; invoke(t250599, NM(2142), SITE(161025), t250600, uint32_t(2)); }); });
Value say6_104493 = (!truthy(wide4_104458) ? null : (truthy(({ const bool t250616 = less(get(G.HUD_70, NM(249), SITE(161043)), Value(2.0), 1); !t250616 ? Value(t250616) : get(f3_104457, NM(399), SITE(161044)); })) ? ({ const Value t250608 = self; ({ const Value t250609[] = {get(f3_104457, NM(204), SITE(161026)), Value((num(w_104451) - num(get(f3_104457, NM(158), SITE(161027))))), Value((num(h4_104452) - 12.0)), get(f3_104457, NM(433), SITE(161028))}; invoke(t250608, NM(49), SITE(161029), t250609, uint32_t(4)); }); }) : (less(get(G.HUD_70, NM(249), SITE(161042)), Value(2.0), 1) ? made(SHAPE(2453), {Value((num(w_104451) * 0.25)), Value((num(w_104451) * 0.5)), Value((num(h4_104452) - num((truthy(get(f3_104457, NM(619), SITE(161031))) ? Value(12.0) : get(f3_104457, NM(1135), SITE(161030))))))}) : (truthy(call(G.few_81, undefined, nullptr, uint32_t(0))) ? ({ const Value t250610 = self; ({ const Value t250611[] = {get(f3_104457, NM(204), SITE(161032)), Value((num(w_104451) - num(get(f3_104457, NM(158), SITE(161033))))), Value((num(h4_104452) - num(get(f3_104457, NM(1135), SITE(161034))))), get(f3_104457, NM(433), SITE(161035))}; invoke(t250610, NM(49), SITE(161036), t250611, uint32_t(4)); }); }) : ({ const Value t250612 = self; ({ const Value t250613[] = {(truthy(side8_104466) ? Value((num(w_104451) * 0.605)) : get(f3_104457, NM(204), SITE(161037))), Value((num(w_104451) - num(get(f3_104457, NM(158), SITE(161038))))), Value(({ double t250615 = (num(h4_104452) - num(get(f3_104457, NM(3783), SITE(161039)))); (t250615 - num(({ const Value t250614 = get(self, NM(589), SITE(161040)); !t250614.none() ? t250614 : Value(34.0); }))); }))}; invoke(t250612, NM(2867), SITE(161041), t250613, uint32_t(3)); }); })))));
{
Value T6_104578 = get(self, NM(2478), SITE(161045));
if (truthy(({ const Value t250622 = ({ const Value t250619 = ({ const Value t250617 = say6_104493; !truthy(t250617) ? t250617 : T6_104578; }); !truthy(t250619) ? t250619 : Value(({ double t250618 = (num(get(say6_104493, NM(8), SITE(161046))) - 36.0); less(Value(t250618), element(T6_104578, 3.0), 0); })); }); !truthy(t250622) ? t250622 : Value(({ Value t250621 = ({ Value t250620 = get(say6_104493, NM(7), SITE(161047)); add(t250620, get(say6_104493, NM(4), SITE(161048))); }); less(t250621, Value((num(element(T6_104578, 0.0)) - 8.0)), 1); })); }))) {
{
double r_104579 = (num(element(T6_104578, 0.0)) - 8.0); double l_104580 = Jmin(num(get(say6_104493, NM(7), SITE(161049))), (r_104579 - 200.0));
(void)(say6_104493 = made(SHAPE(2454), {Value(l_104580), Value((r_104579 - l_104580)), get(say6_104493, NM(8), SITE(161050)), Value((r_104579 - l_104580))}));
}
}
}
(void)({ Value t250623 = say6_104493; f2(t250623, get(get(self, NM(78), SITE(161051)), NM(350), SITE(161052))); });
if ((!truthy(wide4_104458) && less(get(G.HUD_70, NM(249), SITE(161053)), Value(3.0), 0))) {
{
Value in__104581 = (truthy(({ const Value t250630 = ({ const Value t250625 = get(get(global(NM(5), SITE(161055)), NM(6), SITE(161056)), NM(18), SITE(161057)); ({ const Value t250626[] = {TX(5078)}; invoke(t250625, NM(2520), SITE(161058), t250626, uint32_t(1)); }); }); !truthy(t250630) ? t250630 : ({ Value t250628; t250628 = ({ const Value t250629 = get(self, NM(1582), SITE(161059)); if (t250629.none()) goto L250627; get(t250629, NM(2585), SITE(161060)); }); L250627: t250628; }); })) ? ({ const Value t250624[] = {get(self, NM(1582), SITE(161054)), Value(0.0), w_104451}; call(G.crest_46, undefined, t250624, uint32_t(3)); }) : Value(9999.0)); double top4_104582 = (num(h4_104452) - 50.0); Value m3_104583 = get(self, NM(1845), SITE(161061));
Value T6_104584 = get(self, NM(2478), SITE(161062)); double at__104585 = (less(in__104581, Value(9000.0), 0) ? (truthy(({ const Value t250639 = ({ const Value t250636 = ({ const Value t250633 = ({ const Value t250631 = T6_104584; !truthy(t250631) ? t250631 : Value(!truthy(get(G.HUD_70, NM(249), SITE(161063)))); }); !truthy(t250633) ? t250633 : Value(({ Value t250632 = element(T6_104584, 3.0); less(t250632, Value((num(in__104581) - 28.0)), 1); })); }); !truthy(t250636) ? t250636 : Value(!truthy(({ const Value t250634 = get(get(global(NM(5), SITE(161064)), NM(6), SITE(161065)), NM(18), SITE(161066)); ({ const Value t250635[] = {TX(1852)}; invoke(t250634, NM(2520), SITE(161067), t250635, uint32_t(1)); }); }))); }); !truthy(t250639) ? t250639 : Value(less(({ const Value t250637 = get(self, NM(1582), SITE(161068)); ({ const Value t250638[] = {Value(8.0), Value((num(h4_104452) - 28.0)), Value((num(w_104451) - 8.0)), Value((num(h4_104452) - 4.0)), Value(1.0)}; invoke(t250637, NM(508), SITE(161069), t250638, uint32_t(5)); }); }), Value(8.0), 2)); })) ? (num(h4_104452) - 6.0) : (num(in__104581) - 8.0)) : (truthy(({ const Value t250645 = ({ const Value t250644 = ({ const bool t250643 = !truthy(get(self, NM(1428), SITE(161075))); !t250643 ? Value(t250643) : m3_104583; }); !truthy(t250644) ? t250644 : Value(less(element(m3_104583, 3.0), Value((top4_104582 - 24.0)), 1)); }); !truthy(t250645) ? t250645 : Value(less(element(m3_104583, 1.0), Value(((crown3_104465 + mapH_104461) + 52.0)), 1)); })) ? (num(element(m3_104583, 1.0)) - 8.0) : (truthy(({ const bool t250642 = !truthy(get(G.HUD_70, NM(249), SITE(161070))); !t250642 ? Value(t250642) : ({ const Value t250640 = get(get(global(NM(5), SITE(161071)), NM(6), SITE(161072)), NM(18), SITE(161073)); ({ const Value t250641[] = {TX(1852)}; invoke(t250640, NM(2520), SITE(161074), t250641, uint32_t(1)); }); }); })) ? (num(h4_104452) - (truthy(menus_104459) ? 2.0 : 43.0)) : top4_104582)));
(void)({ const Value t250646[] = {Value(at__104585), Value((truthy(({ const Value t250648 = ({ const Value t250647 = T6_104584; !truthy(t250647) ? t250647 : Value(less(element(T6_104584, 3.0), Value((at__104585 - 20.0)), 1)); }); !truthy(t250648) ? t250648 : Value(less(element(T6_104584, 1.0), Value(at__104585), 0)); })) ? ((num(w_104451) - num(element(T6_104584, 0.0))) + 8.0) : 8.0))}; call(G.tell_45, undefined, t250646, uint32_t(2)); });
}
}
return undefined;
}
// base8 151294
Value w17748(const Call& c) { Globals& G = *now_; (void)c;     Value i_104713 = c[0]; 
return Value(({ const double t251348 = (num(({ Value t251346; t251346 = ({ const Value t251347 = element(G.BOOK_4952, i_104713); if (t251347.none()) goto L251345; get(t251347, NM(119), SITE(161729)); }); L251345: t251346; })) / 1000.0); truthy(t251348) ? t251348 : 0.0; }));
}
// function 151397
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value k_104760 = c[0]; 
return listed({({ const Value t251471 = k_104760; ({ const Value t251472[] = {lengthOf(({ const Value t251473[] = {get(G.D8_4978, NM(586), SITE(161835))}; call(G.pre_4974, undefined, t251473, uint32_t(1)); }), SITE(161836))}; invoke(t251471, NM(232), SITE(161837), t251472, uint32_t(1)); }); }), ({ const Value t251474 = global(NM(3790), SITE(161838)); ({ const Value t251475[] = {k_104760}; invoke(t251474, NM(3791), SITE(161839), t251475, uint32_t(1)); }); })});
}
// paste 151400
Value w17787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_104761 = c[0]; 
Value o_104762 = undefined;
{ try {
(void)(o_104762 = ({ const Value t251477 = global(NM(1444), SITE(161840)); ({ const Value t251478[] = {text2_104761}; invoke(t251477, NM(3792), SITE(161841), t251478, uint32_t(1)); }); }));
}
 catch (Thrown& t251476) { (void)t251476; 
return Value(false);
} }
if (((!equal(({ Value t251480; t251480 = ({ const Value t251481 = o_104762; if (t251481.none()) goto L251479; get(t251481, NM(3778), SITE(161842)); }); L251479: t251480; }), TX(14171)) || !truthy(get(o_104762, NM(596), SITE(161843)))) || !equal(Value(kindOf(get(o_104762, NM(596), SITE(161844)))), TX(114)))) {
return Value(false);
}
double id_104763 = ({ const Value t251482 = G.D8_4978; const double t251484 = num(get(t251482, NM(535), SITE(161845))); const double t251485 = (t251484 + 1.0); set(t251482, NM(535), Value(t251485), SITE(161846)); t251484; });
for (Walk t251486(({ const Value t251488 = global(NM(51), SITE(161847)); ({ const Value t251489[] = {get(o_104762, NM(596), SITE(161848))}; invoke(t251488, NM(52), SITE(161849), t251489, uint32_t(1)); }); })); t251486.next();) { const Value t251487 = listOf(t251486.now()); Value k_104764 = element(t251487, 0.0); Value v_104765 = element(t251487, 1.0);
if (truthy(({ const bool t251492 = equal(Value(kindOf(v_104765)), TX(112)); !t251492 ? Value(t251492) : ({ const Value t251490 = regex(TX(14172), ""); ({ const Value t251491[] = {k_104764}; invoke(t251490, NM(231), SITE(161850), t251491, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t251494 = global(NM(1444), SITE(161851)); ({ const Value t251495[] = {v_104765}; invoke(t251494, NM(3792), SITE(161852), t251495, uint32_t(1)); }); });
}
 catch (Thrown& t251493) { (void)t251493; 
continue;
} }
(void)({ const Value t251496 = global(NM(3790), SITE(161853)); ({ const Value t251497[] = {add(({ const Value t251498[] = {Value(id_104763)}; call(G.pre_4974, undefined, t251498, uint32_t(1)); }), k_104764), v_104765}; invoke(t251496, NM(3793), SITE(161854), t251497, uint32_t(2)); }); });
}
}
}
(void)({ const Value t251499 = get(G.D8_4978, NM(75), SITE(161855)); ({ const Value t251500[] = {made(SHAPE(2462), {Value(id_104763), ({ const Value t251502 = Value(toStr(({ const Value t251501 = get(o_104762, NM(65), SITE(161856)); truthy(t251501) ? t251501 : TX(14173); }))); ({ const Value t251503[] = {Value(0.0), Value(18.0)}; invoke(t251502, NM(232), SITE(161857), t251503, uint32_t(2)); }); }), ({ const Value t251504 = global(NM(550), SITE(161858)); invoke(t251504, NM(586), SITE(161859), nullptr, uint32_t(0)); })})}; invoke(t251499, NM(2), SITE(161860), t251500, uint32_t(1)); }); });
(void)({ const double t251505 = id_104763; set(G.D8_4978, NM(586), Value(t251505), SITE(161861)); t251505; });
(void)({ const Value t251506 = self; invoke(t251506, NM(35), SITE(161862), nullptr, uint32_t(0)); });
return Value(true);
}
// swipe 151552
Value w17799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_104785 = box(null); Box* x02_104786 = box(Value(0.0)); Box* y02_104787 = box(Value(0.0)); Box* dx_104788 = box(Value(0.0)); Box* vx_104789 = box(Value(0.0)); Box* last4_104790 = box(Value(0.0)); Box* on13_104791 = box(Value(false)); Box* W9_104792 = box(Value(1.0)); Box* way4_104793 = box(Value(0.0)); Box* land2_104794 = box(null);
Value at18_104795 = Value(function(w17800, "at18", 0, {self}, 2)); Value side8_104796 = Value(object());
Value beside7_104797 = Value(function(w17801, "beside7", 1, {self}, 2));
Value show4_104798 = Value(function(w17802, "show4", 1, {side8_104796, at18_104795, beside7_104797, self}, 2));

Value settle4_104801 = Value(function(w17805, "settle4", 0, {Value(reinterpret_cast<uint64_t>(land2_104794), 0)}, 2));
Value end2_104802 = Value(function(w17806, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_104785), 0), Value(reinterpret_cast<uint64_t>(on13_104791), 0), Value(reinterpret_cast<uint64_t>(way4_104793), 0), Value(reinterpret_cast<uint64_t>(dx_104788), 0), Value(reinterpret_cast<uint64_t>(W9_104792), 0), Value(reinterpret_cast<uint64_t>(vx_104789), 0), beside7_104797, settle4_104801, Value(reinterpret_cast<uint64_t>(land2_104794), 0), at18_104795, side8_104796, self}, 2));
(void)({ const Value t251574 = get(self, NM(113), SITE(161956)); ({ const Value t251575[] = {TX(5069), Value(function(w17808, "", 1, {Value(reinterpret_cast<uint64_t>(id_104785), 0), settle4_104801, Value(reinterpret_cast<uint64_t>(x02_104786), 0), Value(reinterpret_cast<uint64_t>(y02_104787), 0), Value(reinterpret_cast<uint64_t>(way4_104793), 0), Value(reinterpret_cast<uint64_t>(vx_104789), 0), Value(reinterpret_cast<uint64_t>(dx_104788), 0), Value(reinterpret_cast<uint64_t>(on13_104791), 0), Value(reinterpret_cast<uint64_t>(last4_104790), 0), at18_104795, Value(reinterpret_cast<uint64_t>(W9_104792), 0), Value(reinterpret_cast<uint64_t>(land2_104794), 0)}, 2))}; invoke(t251574, NM(2528), SITE(161957), t251575, uint32_t(2)); }); });
(void)({ const Value t251576[] = {TX(5070), Value(function(w17809, "", 1, {Value(reinterpret_cast<uint64_t>(id_104785), 0), Value(reinterpret_cast<uint64_t>(x02_104786), 0), Value(reinterpret_cast<uint64_t>(on13_104791), 0), Value(reinterpret_cast<uint64_t>(y02_104787), 0), at18_104795, Value(reinterpret_cast<uint64_t>(last4_104790), 0), Value(reinterpret_cast<uint64_t>(dx_104788), 0), Value(reinterpret_cast<uint64_t>(vx_104789), 0), Value(reinterpret_cast<uint64_t>(W9_104792), 0), Value(reinterpret_cast<uint64_t>(way4_104793), 0), show4_104798}, 2))}; call(global(NM(2528), SITE(161958)), undefined, t251576, uint32_t(2)); });
(void)({ const Value t251577[] = {TX(5071), Value(function(w17810, "", 1, {Value(reinterpret_cast<uint64_t>(id_104785), 0), Value(reinterpret_cast<uint64_t>(last4_104790), 0), Value(reinterpret_cast<uint64_t>(vx_104789), 0), end2_104802}, 2))}; call(global(NM(2528), SITE(161959)), undefined, t251577, uint32_t(2)); });
(void)({ const Value t251578[] = {TX(5072), Value(function(w17811, "", 1, {Value(reinterpret_cast<uint64_t>(id_104785), 0), end2_104802}, 2))}; call(global(NM(2528), SITE(161960)), undefined, t251578, uint32_t(2)); });
return undefined;
}
// function 151716
Value w17829(const Call& c) { (void)c;   const Value k_104866 = c.fn->held_()[0];  Value b2_104871 = c[0]; 
return ({ const Value t251893 = get(b2_104871, NM(18), SITE(162266)); ({ const Value t251894[] = {TX(2519), Value(equal(get(get(b2_104871, NM(80), SITE(162267)), NM(153), SITE(162268)), k_104866))}; invoke(t251893, NM(19), SITE(162269), t251894, uint32_t(2)); }); });
}
// take 152283
Value w17890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105044 = c[0]; 
if (truthy(({ Value t252367; t252367 = ({ const Value t252368 = get(get(get(self, NM(126), SITE(162799)), NM(804), SITE(162800)), NM(362), SITE(162801)); if (t252368.none()) goto L252366; get(t252368, NM(355), SITE(162802)); }); L252366: t252367; }))) {
{
(void)({ const bool t252369 = true; set(self, NM(2121), Value(t252369), SITE(162803)); t252369; });
return undefined;
}
}
(void)({ const bool t252370 = false; set(self, NM(2121), Value(t252370), SITE(162804)); t252370; });
const Value t252371 = get(self, NM(126), SITE(162805)); needObject(t252371); Value S37_105045 = get(t252371, NM(804), SITE(162806)); Value venue2_105046 = get(t252371, NM(3770), SITE(162807)); Value d_105047 = ({ const Value t252372 = G.DIST2_24; ({ const Value t252373[] = {Value(function(w17891, "", 1, {n3_105044}, 2))}; invoke(t252372, NM(480), SITE(162808), t252373, uint32_t(1)); }); }); Value site_105048 = ({ const Value t252374 = n3_105044; ({ const Value t252375[] = {TX(5008)}; invoke(t252374, NM(3838), SITE(162809), t252375, uint32_t(1)); }); });
(void)({ const Value t252377 = self; Value t252376 = get(t252377, NM(1272), SITE(162810)); if (!truthy(t252376)) { t252376 = made(SHAPE(2473), {get(S37_105045, NM(363), SITE(162812)), get(S37_105045, NM(1431), SITE(162813)), get(S37_105045, NM(1848), SITE(162814))}); set(t252377, NM(1272), t252376, SITE(162811)); } t252376; });
Value moved2_105049 = ({ const Value t252383 = ({ const Value t252382 = ({ const Value t252380 = ({ const Value t252378 = global(NM(51), SITE(162815)); ({ const Value t252379[] = {G.SITES_2121}; invoke(t252378, NM(479), SITE(162816), t252379, uint32_t(1)); }); }); ({ const Value t252381[] = {site_105048}; invoke(t252380, NM(306), SITE(162817), t252381, uint32_t(1)); }); }); !truthy(t252382) ? t252382 : Value(!equal(site_105048, get(venue2_105046, NM(50), SITE(162818)))); }); truthy(t252383) ? t252383 : Value((less(d_105047, Value(0.0), 3) && (!equal(d_105047, get(S37_105045, NM(363), SITE(162819))) || !equal(d_105047, get(S37_105045, NM(1431), SITE(162820)))))); });
if (truthy(({ const Value t252386 = ({ const Value t252384 = global(NM(51), SITE(162821)); ({ const Value t252385[] = {G.SITES_2121}; invoke(t252384, NM(479), SITE(162822), t252385, uint32_t(1)); }); }); ({ const Value t252387[] = {site_105048}; invoke(t252386, NM(306), SITE(162823), t252387, uint32_t(1)); }); }))) {
(void)({ const Value t252388 = venue2_105046; ({ const Value t252389[] = {site_105048}; invoke(t252388, NM(1856), SITE(162824), t252389, uint32_t(1)); }); });
}
if (less(d_105047, Value(0.0), 3)) {
(void)({ const Value t252391 = ({ const Value t252390 = d_105047; set(S37_105045, NM(1431), t252390, SITE(162825)); t252390; }); set(S37_105045, NM(363), t252391, SITE(162826)); t252391; });
}
(void)({ const double t252392 = (truthy(get(n3_105044, NM(1848), SITE(162827))) ? 1.0 : 0.0); set(S37_105045, NM(1848), Value(t252392), SITE(162828)); t252392; });
(void)({ Value t252394 = get(get(self, NM(126), SITE(162830)), NM(1230), SITE(162831)); ({ const Value t252393 = get(S37_105045, NM(1848), SITE(162829)); set(t252394, NM(1848), t252393, SITE(162832)); t252393; }); });
if (truthy(({ const Value t252395 = moved2_105049; !truthy(t252395) ? t252395 : Value(equal(get(S37_105045, NM(1183), SITE(162833)), TX(39))); }))) {
(void)({ const Value t252396 = get(self, NM(126), SITE(162834)); invoke(t252396, NM(3832), SITE(162835), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t252397 = get(self, NM(126), SITE(162836)); invoke(t252397, NM(1528), SITE(162837), nullptr, uint32_t(0)); });
}
return undefined;
}
// seated 153056
Value w17949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105231 = c[0]; 
return ({ const Value t253336 = get(self, NM(756), SITE(163745)); const Value t253337 = get(c2_105231, NM(731), SITE(163746)); Value t253335 = element(t253336, t253337); if (!truthy(t253335)) { t253335 = made(SHAPE(2493), {Value(({ double t253340 = (less(({ const Value t253338 = self; invoke(t253338, NM(1347), SITE(163747), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t253340 * (0.15 + (0.7 * num(({ const Value t253339 = self; invoke(t253339, NM(1347), SITE(163748), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t253341 = self; invoke(t253341, NM(1347), SITE(163749), nullptr, uint32_t(0)); })))))}); put(t253336, t253337, t253335); } t253335; });
}
// function 153469
Value w18033(const Call& c) { (void)c;     Value e_105443 = c[0]; 
return Value((({ double t254190 = ({ double t254187 = ({ Value t254183 = ({ const Value t254179 = e_105443; ({ const Value t254180[] = {TX(243)}; invoke(t254179, NM(54), SITE(164527), t254180, uint32_t(1)); }); }); (num(t254183) * (truthy(({ const Value t254181 = e_105443; ({ const Value t254182[] = {TX(187)}; invoke(t254181, NM(54), SITE(164528), t254182, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t254187 * num(({ Value t254186 = ({ Value t254185 = ({ Value t254184 = get(e_105443, NM(732), SITE(164529)); add(t254184, get(e_105443, NM(3949), SITE(164530))); }); add(t254185, Value((0.3 * num(get(e_105443, NM(352), SITE(164531)))))); }); add(t254186, Value((0.12 * num(get(e_105443, NM(293), SITE(164532)))))); }))); }); (t254190 * num(({ const Value t254188 = e_105443; ({ const Value t254189[] = {Value(135.0), Value(205.0)}; invoke(t254188, NM(438), SITE(164533), t254189, uint32_t(2)); }); }))); }) * 0.7));
}
// function 153491
Value w18054(const Call& c) { Globals& G = *now_; (void)c;     Value e_105464 = c[0]; 
return Value(({ double t254365 = ({ double t254363 = ({ Value t254360 = ({ Value t254357 = ({ const Value t254353[] = {e_105464, TX(2050)}; call(G.at15_5054, undefined, t254353, uint32_t(2)); }); add(t254357, Value(({ Value t254356 = ({ const Value t254354[] = {e_105464, TX(2048)}; call(G.at15_5054, undefined, t254354, uint32_t(2)); }); (num(t254356) * (truthy(({ const Value t254355 = get(e_105464, NM(1725), SITE(164611)); truthy(t254355) ? t254355 : get(e_105464, NM(1404), SITE(164612)); })) ? 1.0 : 0.3)); }))); }); (num(t254360) * num(({ Value t254359 = ({ Value t254358 = get(e_105464, NM(352), SITE(164613)); add(t254358, Value((0.7 * num(get(e_105464, NM(732), SITE(164614)))))); }); add(t254359, Value((truthy(get(e_105464, NM(1404), SITE(164616))) ? (0.3 * num(get(e_105464, NM(293), SITE(164615)))) : 0.0))); }))); }); (t254363 * num(({ const Value t254361 = e_105464; ({ const Value t254362[] = {Value(25.0), Value(190.0)}; invoke(t254361, NM(438), SITE(164617), t254362, uint32_t(2)); }); }))); }); (t254365 * num(({ const Value t254364[] = {get(e_105464, NM(135), SITE(164618)), Value(2.0), Value(8.0)}; call(G.up3_5052, undefined, t254364, uint32_t(3)); }))); }));
}
// function 153529
Value w18089(const Call& c) { Globals& G = *now_; (void)c;     Value e_105499 = c[0]; 
return Value((({ double t254595 = ({ Value t254592 = ({ const Value t254589[] = {e_105499, TX(14456), TX(14457)}; call(G.at15_5054, undefined, t254589, uint32_t(3)); }); (num(t254592) * num(({ const Value t254590 = e_105499; ({ const Value t254591[] = {Value((-1.0)), Value(4.0)}; invoke(t254590, NM(405), SITE(164725), t254591, uint32_t(2)); }); }))); }); (t254595 * num((equal(get(e_105499, NM(404), SITE(164727)), TX(14457)) ? Value(0.7) : ({ const Value t254593 = e_105499; ({ const Value t254594[] = {Value(270.0), Value(110.0)}; invoke(t254593, NM(438), SITE(164726), t254594, uint32_t(2)); }); })))); }) * 0.9));
}
// function 153596
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value e_105560 = c[0]; 
return Value(({ double t255049 = (({ double t255048 = ({ double t255045 = ({ double t255042 = ({ double t255040 = ({ double t255036 = ({ Value t255035 = ({ Value t255033 = ({ const Value t255029 = e_105560; ({ const Value t255030[] = {Value(1500.0)}; invoke(t255029, NM(218), SITE(164920), t255030, uint32_t(1)); }); }); add(t255033, Value((0.5 * num(({ const Value t255031 = e_105560; ({ const Value t255032[] = {TX(61)}; invoke(t255031, NM(54), SITE(164921), t255032, uint32_t(1)); }); }))))); }); (num(t255035) * (truthy(({ const Value t255034[] = {e_105560, TX(14449), TX(14446), TX(2193)}; call(G.at15_5054, undefined, t255034, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t255036 * (((less(get(e_105560, NM(2079), SITE(164922)), Value(0.0), 1) || equal(get(e_105560, NM(79), SITE(164923)), TX(35))) || equal(get(e_105560, NM(79), SITE(164924)), TX(34))) ? 1.0 : 0.0)); }); (t255040 * num(({ Value t255039 = ({ const Value t255037[] = {e_105560, Value(9.0), Value(12.0)}; call(G.hours_5055, undefined, t255037, uint32_t(3)); }); add(t255039, ({ const Value t255038[] = {e_105560, Value(14.0), Value(19.0)}; call(G.hours_5055, undefined, t255038, uint32_t(3)); })); }))); }); (t255042 * num(({ const Value t255041[] = {get(e_105560, NM(135), SITE(164925)), Value(10.0), Value(15.0)}; call(G.up3_5052, undefined, t255041, uint32_t(3)); }))); }); (t255045 * num((equal(get(e_105560, NM(79), SITE(164927)), TX(34)) ? Value(1.0) : ({ const Value t255043 = e_105560; ({ const Value t255044[] = {Value(98.0), Value(290.0)}; invoke(t255043, NM(438), SITE(164926), t255044, uint32_t(2)); }); })))); }); (t255048 * num(({ const Value t255046 = e_105560; ({ const Value t255047[] = {Value(3.0), Value(10.0)}; invoke(t255046, NM(405), SITE(164928), t255047, uint32_t(2)); }); }))); }) * 0.4); (t255049 * double(less(get(e_105560, NM(203), SITE(164929)), Value(1500.0), 0))); }));
}
// function 153677
Value w18220(const Call& c) { (void)c;     Value e_105633 = c[0]; 
return Value(1.0);
}
// function 153766
Value w18260(const Call& c) { (void)c;     Value e_105678 = c[0]; 
return Value(({ double t255662 = ({ double t255659 = ({ bool t255656 = (less(get(e_105678, NM(203), SITE(165217)), Value(1300.0), 1) && less(get(e_105678, NM(203), SITE(165218)), Value(2300.0), 0)); (double(t255656) * num(({ const Value t255654 = e_105678; ({ const Value t255655[] = {TX(14444), TX(1996)}; invoke(t255654, NM(54), SITE(165219), t255655, uint32_t(2)); }); }))); }); (t255659 * num(({ Value t255658 = ({ Value t255657 = get(e_105678, NM(3949), SITE(165220)); add(t255657, get(e_105678, NM(732), SITE(165221))); }); add(t255658, Value((0.3 * num(get(e_105678, NM(293), SITE(165222)))))); }))); }); (t255662 * num(({ const Value t255660 = e_105678; ({ const Value t255661[] = {Value(95.0), Value(190.0)}; invoke(t255660, NM(438), SITE(165223), t255661, uint32_t(2)); }); }))); }));
}
// function 153823
Value w18313(const Call& c) { (void)c;     Value e_105731 = c[0]; 
return Value(({ Value t256019 = ({ const Value t256015 = e_105731; ({ const Value t256016[] = {TX(218), TX(61), TX(8632), TX(3617)}; invoke(t256015, NM(54), SITE(165422), t256016, uint32_t(4)); }); }); (num(t256019) * num(({ Value t256018 = ({ double t256017 = (num(get(e_105731, NM(3949), SITE(165423))) * 2.0); add(Value(t256017), get(e_105731, NM(732), SITE(165424))); }); add(t256018, Value((0.3 * num(get(e_105731, NM(293), SITE(165425)))))); }))); }));
}
// function 154124
Value w18410(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_105912 = c[0]; 
return Value(!truthy(({ const Value t256980 = get(self, NM(975), SITE(166126)); ({ const Value t256981[] = {Value(function(w18411, "", 1, {g_105912}, 2))}; invoke(t256980, NM(56), SITE(166127), t256981, uint32_t(1)); }); })));
}
// function 154197
Value w18420(const Call& c) { (void)c;   const Value r_105915 = c.fn->held_()[0]; const Value t_105917 = c.fn->held_()[1]; const double long4_105928 = num(c.fn->held_()[2]);  Value q2_105938 = c[0]; 
return Value((((!equal(q2_105938, r_105915) && ({ Value t257116 = get(q2_105938, NM(188), SITE(166275)); equal(t257116, get(r_105915, NM(188), SITE(166276))); })) && less(get(q2_105938, NM(146), SITE(166277)), Value(0.0), 2)) && ({ Value t257117 = get(q2_105938, NM(535), SITE(166278)); less(t257117, add(t_105917, Value(long4_105928)), 1); })));
}
// credits 154646
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257804 = ({ const Value t257802 = global(NM(51), SITE(166933)); ({ const Value t257803[] = {get(self, NM(3989), SITE(166934))}; invoke(t257802, NM(1374), SITE(166935), t257803, uint32_t(1)); }); }); ({ const Value t257805[] = {Value(function(w18475, "", 1, {}, 2))}; invoke(t257804, NM(16), SITE(166936), t257805, uint32_t(1)); }); });
}
// function 156281
Value w18708(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_106977 = c.fn->held_()[0];  Value x_106981 = c[0]; 
return (equal(Value(kindOf(x_106981)), TX(1863)) ? x_106981 : ({ Value t260511; t260511 = ({ const Value t260513 = ({ const Value t260512 = element(get(self, NM(586), SITE(169358)), who3_106977); if (t260512.none()) goto L260510; element(t260512, x_106981); }); if (t260513.none()) goto L260510; element(t260513, 0.0); }); L260510: t260511; }));
}
// function 156402
Value w18719(const Call& c) { (void)c;   const Value d_107000 = c.fn->held_()[0]; const Value ax2_106999 = c.fn->held_()[1];  Value __107001 = c[0]; Value n3_107002 = c[1]; 
return Value((equal(d_107000, Value(2.0)) || (equal(d_107000, Value(1.0)) ? equal(n3_107002, Value((num(lengthOf(ax2_106999, SITE(169421))) - 1.0))) : less(n3_107002, Value(Jmax(1.0, (num(lengthOf(ax2_106999, SITE(169422))) - 1.0))), 0))));
}
// function 157318
Value w18773(const Call& c) { (void)c;   const Value b_107362 = c.fn->held_()[0]; const Value x_107353 = c.fn->held_()[1]; const Value k_107354 = c.fn->held_()[2];  Value h4_107387 = c[0]; Value n3_107388 = c[1]; 
for (Walk t261789(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t261789.next();) { const Value t261790 = listOf(t261789.now()); Value part3_107389 = element(t261790, 0.0); Value al_107390 = element(t261790, 1.0);
{
(void)({ const Value t261792 = glue({TX(14617), Value(({ double t261791 = (num(al_107390) * num(add(n3_107388, Value(1.0)))); (t261791 * (0.85 - (0.3 * num(b_107362)))); })), TX(22)}); set(x_107353, NM(179), t261792, SITE(170439)); t261792; });
(void)({ const double t261793 = Jmax(0.7, (0.013 * num(k_107354))); set(x_107353, NM(183), Value(t261793), SITE(170440)); t261793; });
(void)({ const Value t261794 = x_107353; invoke(t261794, NM(180), SITE(170441), nullptr, uint32_t(0)); });
{ double i_107391 = 0.0;
for (; ({ double t261796 = i_107391; less(Value(t261796), lengthOf(h4_107387, SITE(170442)), 0); }); (void)(i_107391 = (i_107391 + 4.0))) {
{
const Value t261797 = listOf(listed({element(h4_107387, i_107391), element(h4_107387, (i_107391 + 1.0)), element(h4_107387, (i_107391 + 2.0)), element(h4_107387, (i_107391 + 3.0))})); Value a2_107392 = element(t261797, 0.0); Value c2_107393 = element(t261797, 1.0); Value w_107394 = element(t261797, 2.0); Value d_107395 = element(t261797, 3.0); double o_107396 = ((1.0 - num(part3_107389)) / 2.0);
(void)({ const Value t261798 = x_107353; ({ const Value t261799[] = {add(a2_107392, Value((num(w_107394) * o_107396))), Value((num(c2_107393) - (num(d_107395) * o_107396)))}; invoke(t261798, NM(187), SITE(170443), t261799, uint32_t(2)); }); });
(void)({ const Value t261800 = x_107353; ({ const Value t261801[] = {add(a2_107392, Value((num(w_107394) * num(add(Value(o_107396), part3_107389))))), Value((num(c2_107393) - (num(d_107395) * num(add(Value(o_107396), part3_107389)))))}; invoke(t261800, NM(186), SITE(170444), t261801, uint32_t(2)); }); });
}
} }
(void)({ const Value t261802 = x_107353; invoke(t261802, NM(184), SITE(170445), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// afoot 160770
Value w19111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_108974 = ({ Value t266342; t266342 = ({ const Value t266343 = get(self, NM(590), SITE(174751)); if (t266343.none()) goto L266341; get(t266343, NM(126), SITE(174752)); }); L266341: t266342; }); Value f3_108975 = get(self, NM(478), SITE(174753));
return Value(((!!truthy(a2_108974) && !truthy(get(a2_108974, NM(1097), SITE(174754)))) || ((!!truthy(f3_108975) && (std::fabs(num(({ const Value t266344 = get(self, NM(1072), SITE(174755)); truthy(t266344) ? t266344 : Value(0.0); }))) < 0.3)) && (equal(get(f3_108975, NM(559), SITE(174756)), TX(107)) || (equal(get(f3_108975, NM(559), SITE(174757)), TX(1007)) && !!truthy(get(f3_108975, NM(218), SITE(174758))))))));
}
// cut 160789
Value w19114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(590), SITE(174775)))) {
(void)({ const Value t266361 = get(self, NM(1044), SITE(174776)); ({ const Value t266362[] = {get(self, NM(590), SITE(174777))}; invoke(t266361, NM(76), SITE(174778), t266362, uint32_t(1)); }); });
}
return undefined;
}
// strip6 161315
Value w19153(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_109205 = c.fn->held_()[0]; const Value x_109194 = c.fn->held_()[1]; const Value w_109196 = c.fn->held_()[2];  Value Y_109224 = c[0]; Value air_109225 = c[1]; 
return ({ const Value t267329 = prof_109205; !truthy(t267329) ? t267329 : ({ const Value t267327 = self; ({ const Value t267328[] = {x_109194, made(SHAPE(2146), {Value(0.0), Y_109224, w_109196, (less(prof_109205, Value(30.0), 0) ? prof_109205 : Value(62.0))}), get(self, NM(150), SITE(175986)), made(SHAPE(331), {air_109225})}; invoke(t267327, NM(4122), SITE(175987), t267328, uint32_t(4)); }); }); });
}
// function 161581
Value w19185(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_109239 = c.fn->held_()[0]; const Value seen2_109288 = c.fn->held_()[1]; const Value x_109233 = c.fn->held_()[2]; const Value t_109232 = c.fn->held_()[3]; const double e_109260 = num(c.fn->held_()[4]); const Value l_109259 = c.fn->held_()[5]; const double y_109255 = num(c.fn->held_()[6]);   
if (truthy(call(G.few_81, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at18_109415 = ({ const Value t268106 = self; ({ const Value t268107[] = {f3_109239}; invoke(t268106, NM(2493), SITE(176930), t268107, uint32_t(1)); }); });
if (!truthy(seen2_109288)) {
(void)({ double t268110 = Jround(({ double t268109 = std::fabs(num(({ const Value t268108 = get(t_109232, NM(1959), SITE(176931)); truthy(t268108) ? t268108 : Value(0.0); }))); (t268109 * num(get(G.U_21, NM(164), SITE(176932)))); })); Value t268111 = get(G.U_21, NM(146), SITE(176933)); Value t268112 = (truthy(at18_109415) ? Value((e_109260 - (truthy(get(self, NM(2495), SITE(176934))) ? 166.0 : G.BIG_64))) : l_109259); f6(x_109233, t_109232, t268110, t268111, t268112, (truthy(at18_109415) ? (y_109255 - (truthy(get(self, NM(2495), SITE(176935))) ? 88.0 : 68.0)) : (y_109255 + 16.0)), undefined); });
}
if (truthy(({ const Value t268115 = call(G.eights_104, undefined, nullptr, uint32_t(0)); !truthy(t268115) ? t268115 : Value(!truthy(({ const Value t268113 = get(get(global(NM(5), SITE(176936)), NM(6), SITE(176937)), NM(18), SITE(176938)); ({ const Value t268114[] = {TX(2872)}; invoke(t268113, NM(2520), SITE(176939), t268114, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t268116 = x_109233; invoke(t268116, NM(35), SITE(176940), nullptr, uint32_t(0)); });
(void)({ const Value t268117 = TX(2013); set(x_109233, NM(37), t268117, SITE(176941)); t268117; });
(void)({ const double t268118 = 4.0; set(x_109233, NM(25), Value(t268118), SITE(176942)); t268118; });
if (less(get(t_109232, NM(1968), SITE(176943)), Value(99.5), 0)) {
(void)({ const Value t268119 = self; ({ const Value t268120[] = {x_109233, TX(5388), add(l_109259, Value(2.0)), Value((y_109255 - 20.0)), Value(28.0), get(t_109232, NM(1968), SITE(176944))}; invoke(t268119, NM(156), SITE(176945), t268120, uint32_t(6)); }); });
}
if (less(get(t_109232, NM(1975), SITE(176946)), Value(99.5), 0)) {
(void)({ const Value t268121 = self; ({ const Value t268122[] = {x_109233, TX(5389), add(l_109259, Value(38.0)), Value((y_109255 - 20.0)), Value(28.0), get(t_109232, NM(1975), SITE(176947))}; invoke(t268121, NM(156), SITE(176948), t268122, uint32_t(6)); }); });
}
(void)({ const Value t268123 = x_109233; invoke(t268123, NM(40), SITE(176949), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 162161
Value w19240(const Call& c) { Globals& G = *now_; (void)c;   const Value o_109667 = c.fn->held_()[0];  Value n3_109675 = c[0]; 
return ({ const Value t268601[] = {n3_109675, ({ Value t268604 = get(o_109667, NM(1073), SITE(177299)); element(t268604, ({ const Value t268602 = G.INDEX_5288; ({ const Value t268603[] = {n3_109675}; invoke(t268602, NM(383), SITE(177300), t268603, uint32_t(1)); }); })); })}; call(G.pic2_5293, undefined, t268601, uint32_t(2)); });
}
// softOf 163728
Value w19373(const Call& c) { Globals& G = *now_; (void)c;     Value i_110164 = c[0]; 
return Value((truthy(({ const Value t269947[] = {i_110164}; call(G.bike_5365, undefined, t269947, uint32_t(1)); })) ? 1.5 : 1.0));
}
// ask 165400
Value w19508(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(363), TX(15186), TX(15187)}), listed({TX(1012), TX(15188), TX(15189)})})});
}
// none 165451
Value w19526(const Call& c) { (void)c;     Value x_110693 = c[0]; Value D10_110694 = c[1]; 
(void)f5488(x_110693, TX(2), D10_110694);
return (equal(get(get(x_110693, NM(202), SITE(179922)), NM(2154), SITE(179923)), TX(3195)) ? TX(15283) : TX(15284));
}
// act 165600
Value w19577(const Call& c) { (void)c;     Value x_110732 = c[0]; Value k_110733 = c[1]; 
if (equal(k_110733, TX(15426))) {
(void)({ Value t271228 = get(x_110732, NM(202), SITE(179965)); ({ const double t271227 = ({ Value t271226 = get(x_110732, NM(202), SITE(179963)); ({ const double t271225 = ({ const double t271224 = 1.0; set(get(x_110732, NM(202), SITE(179961)), NM(2174), Value(t271224), SITE(179962)); t271224; }); set(t271226, NM(4192), Value(t271225), SITE(179964)); t271225; }); }); set(t271228, NM(2173), Value(t271227), SITE(179966)); t271227; }); });
}
return undefined;
}
// act 165648
Value w19592(const Call& c) { (void)c;     Value x_110746 = c[0]; 
(void)({ const double t271237 = 1.0; set(get(x_110746, NM(202), SITE(179973)), NM(2177), Value(t271237), SITE(179974)); t271237; });
return undefined;
}
// none 165936
Value w19664(const Call& c) { (void)c;      
return TX(15838);
}
// tease 165972
Value w19680(const Call& c) { (void)c;      
return TX(15873);
}
// lines 165973
Value w19681(const Call& c) { Globals& G = *now_; (void)c;     Value x_110838 = c[0]; 
return listed({listed({TX(2), TX(15874)}), listed({TX(2556), TX(15875), TX(14950)}), listed({TX(14919), TX(15876), TX(15040)}), listed({TX(3210), TX(15877), TX(14944)}), listed({TX(2), (truthy(({ const Value t271314[] = {x_110838}; call(G.comes_5413, undefined, t271314, uint32_t(1)); })) ? TX(15878) : TX(15879))}), listed({TX(3122), TX(15880), TX(1870)}), listed({TX(2), (truthy(get(get(x_110838, NM(202), SITE(180149)), NM(803), SITE(180150))) ? TX(15881) : TX(15882))})});
}
// ok 166296
Value w19719(const Call& c) { (void)c;     Value q2_110880 = c[0]; 
return Value(equal(get(get(q2_110880, NM(957), SITE(180224)), NM(146), SITE(180225)), Value(0.0)));
}
// r2 166531
Value w19731(const Call& c) { (void)c;     Value x_110894 = c[0]; 
return Value((Jround((num(x_110894) * 100.0)) / 100.0));
}
// edgeOf4 166752
Value w19771(const Call& c) { Globals& G = *now_; (void)c;     Value id_110972 = c[0]; Value m3_110973 = c[1]; Value s2_110974 = c[2]; 
return Value(({ double t271475 = ({ double t271473 = (num(element(G.EDGE6_5517, id_110972)) - 0.08); (t271473 + (0.07 * num(({ const Value t271472 = get(m3_110973, NM(2339), SITE(180282)); truthy(t271472) ? t271472 : Value(0.0); })))); }); (t271475 + (0.02 * Jmin(6.0, num(({ const Value t271474 = get(get(s2_110974, NM(2102), SITE(180283)), NM(1651), SITE(180284)); truthy(t271474) ? t271474 : Value(0.0); }))))); }));
}
// function 166798
Value w19779(const Call& c) { (void)c;     Value o_110984 = c[0]; const Value t271495 = listOf(c[1]); Value k_110985 = element(t271495, 0.0); Value v_110986 = element(t271495, 1.0); 
return ({ ({ const Value t271497 = add(({ const Value t271496 = element(o_110984, k_110985); truthy(t271496) ? t271496 : Value(0.0); }), v_110986); put(o_110984, k_110985, t271497); t271497; }); (o_110984); });
}
// atHome 166900
Value w19806(const Call& c) { (void)c;     Value e_111039 = c[0]; 
return Value((!truthy(e_111039) || (!truthy(get(e_111039, NM(1558), SITE(180374))) && !equal(get(e_111039, NM(57), SITE(180375)), TX(3544)))));
}
// function 166993
Value w19837(const Call& c) { (void)c;     Value x_111108 = c[0]; Value y_111109 = c[1]; 
return Value((num(y_111109) - num(x_111108)));
}
// useLands 167316
Value w19893(const Call& c) { Globals& G = *now_; (void)c;     Value l_111189 = c[0]; Value now4_111190 = c[1]; 
Value k_111191 = ({ const Value t271896 = ({ Arr* t271891 = array(1); spread(t271891, ({ const Value t271892[] = {({ const Value t271894 = ({ const Value t271893 = l_111189; truthy(t271893) ? t271893 : Value(array()); }); ({ const Value t271895[] = {G.landOf3_5599}; invoke(t271894, NM(16), SITE(180592), t271895, uint32_t(1)); }); })}; construct(global(NM(492), SITE(180593)), t271892, uint32_t(1)); })); Value{t271891}; }); ({ const Value t271897[] = {Value(function(w19894, "", 1, {}, 2))}; invoke(t271896, NM(53), SITE(180594), t271897, uint32_t(1)); }); });
if (truthy(lengthOf(k_111191, SITE(180595)))) {
(void)(G.lands2_5623 = k_111191);
}
(void)(G.here_5624 = ({ const Value t271898[] = {now4_111190}; call(G.landOf3_5599, undefined, t271898, uint32_t(1)); }));
return undefined;
}
// jobShow 167537
Value w19989(const Call& c) { (void)c;     Value s2_111275 = c[0]; 
return ({ const Value t272027 = get(s2_111275, NM(594), SITE(180707)); truthy(t272027) ? t272027 : null; });
}
// testdrive 167635
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111295 = c[0]; Value id_111296 = c[1]; 
(void)({ const Value t272071[] = {s2_111295}; call(G.free2_5640, undefined, t272071, uint32_t(1)); });
Value l_111297 = ({ const Value t272072 = get(s2_111295, NM(1274), SITE(180738)); ({ const Value t272073[] = {Value(function(w20002, "", 1, {id_111296}, 2))}; invoke(t272072, NM(381), SITE(180739), t272073, uint32_t(1)); }); });
(void)({ const Value t272074[] = {({ const Value t272075 = l_111297; !truthy(t272075) ? t272075 : Value(!truthy(get(l_111297, NM(2278), SITE(180740)))); }), TX(15998)}; call(G.need2_5639, undefined, t272074, uint32_t(2)); });
(void)({ const Value t272076[] = {s2_111295}; call(G.evening_5641, undefined, t272076, uint32_t(1)); });
(void)({ const Value t272077 = G.A2_5643; ({ const Value t272078[] = {s2_111295, id_111296}; invoke(t272077, NM(2142), SITE(180741), t272078, uint32_t(2)); }); });
(void)({ const bool t272079 = true; set(l_111297, NM(2278), Value(t272079), SITE(180742)); t272079; });
(void)({ const Value t272087 = ({ Arr* t272080 = array(1); spread(t272080, ({ const Value t272081[] = {({ Arr* t272082 = array(2); spread(t272082, get(l_111297, NM(2074), SITE(180743))); spread(t272082, ({ const Value t272085 = ({ const Value t272083 = get(get(l_111297, NM(1099), SITE(180744)), NM(2090), SITE(180745)); ({ const Value t272084[] = {Value(function(w20003, "", 1, {}, 2))}; invoke(t272083, NM(53), SITE(180746), t272084, uint32_t(1)); }); }); ({ const Value t272086[] = {Value(function(w20004, "", 1, {}, 2))}; invoke(t272085, NM(16), SITE(180747), t272086, uint32_t(1)); }); })); Value{t272082}; })}; construct(global(NM(492), SITE(180748)), t272081, uint32_t(1)); })); Value{t272080}; }); set(l_111297, NM(2074), t272087, SITE(180749)); t272087; });
return undefined;
}
// function 168123
Value w20062(const Call& c) { (void)c;   const Value c2_111488 = c.fn->held_()[0];  Value x_111491 = c[0]; 
return Value(!equal(x_111491, c2_111488));
}
// function 169741
Value w20285(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111949 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_111950 = c.fn->held_()[1]; const Value s2_111948 = c.fn->held_()[2];  Value q2_111955 = c[0]; Value n3_111956 = c[1]; 
return ({ const Value t274695[] = {get(q2_111955, NM(146), SITE(183071)), listed({TX(16598), i_111949->v, n3_111956}), made(SHAPE(2806), {p_111950, n3_111956, (less(p_111950, get(s2_111948, NM(2064), SITE(183074)), 1) ? TX(3490) : (less(lengthOf(get(s2_111948, NM(1503), SITE(183072)), SITE(183073)), Value(3.0), 1) ? TX(16605) : TX(2)))})}; call(G.ch_5709, undefined, t274695, uint32_t(3)); });
}
// function 170923
Value w20466(const Call& c) { (void)c;   const Value q2_112338 = c.fn->held_()[0]; const Value x_112330 = c.fn->held_()[1]; const Value v_112334 = c.fn->held_()[2]; const Value sc_112333 = c.fn->held_()[3]; const Value k_112335 = c.fn->held_()[4];  Value p_112339 = c[0]; Value n3_112340 = c[1]; 
return ({ const Value t275863 = ({ const Value t275856 = n3_112340; !truthy(t275856) ? t275856 : Value(less(n3_112340, Value((num(lengthOf(q2_112338, SITE(184531))) - 1.0)), 0)); }); !truthy(t275863) ? t275863 : ({ const Value t275857 = x_112330; ({ const Value t275858[] = {({ const Value t275859 = v_112334; ({ const Value t275860[] = {({ Value t275861 = element(p_112339, 0.0); add(t275861, get(sc_112333, NM(255), SITE(184532))); })}; invoke(t275859, NM(114), SITE(184533), t275860, uint32_t(1)); }); }), Value(({ Value t275862 = get(v_112334, NM(8), SITE(184534)); (num(t275862) - ((num(element(p_112339, 1.0)) - 0.035) * num(k_112335))); }))}; invoke(t275857, NM(186), SITE(184535), t275858, uint32_t(2)); }); }); });
}
// longest 171441
Value w20531(const Call& c) { (void)c;     Value w_112553 = restArgs(c, 0); 
return ({ const Value t276353 = global(NM(14), SITE(184990)); ({ Arr* t276354 = array(1); spread(t276354, ({ const Value t276355 = w_112553; ({ const Value t276356[] = {Value(function(w20532, "", 1, {}, 2))}; invoke(t276355, NM(16), SITE(184991), t276356, uint32_t(1)); }); })); const Value t276354r = invoke(t276353, NM(251), SITE(184992), t276354->a, uint32_t(t276354->n)); keep(t276354); t276354r; }); });
}
// function 172358
Value w20664(const Call& c) { Globals& G = *now_; (void)c;   const Value l_112859 = c.fn->held_()[0]; const Value V5_112856 = c.fn->held_()[1];  Value m3_112860 = c[0]; Value n3_112861 = c[1]; 
return ({ const Value t277115 = l_112859; ({ const Value t277116[] = {made(SHAPE(2846), {add(TX(1685), n3_112861), ({ const Value t277117 = V5_112856; ({ const Value t277118[] = {Value((num(m3_112860) - 0.25))}; invoke(t277117, NM(114), SITE(185519), t277118, uint32_t(1)); }); }), Value(({ Value t277120 = get(V5_112856, NM(119), SITE(185520)); (num(t277120) - ({ double t277119 = (G.HIGH6_5804 - 0.7); (t277119 * num(get(V5_112856, NM(164), SITE(185521)))); })); })), Value((0.5 * num(get(V5_112856, NM(164), SITE(185522))))), Value((0.3 * num(get(V5_112856, NM(164), SITE(185523)))))})}; invoke(t277115, NM(2), SITE(185524), t277116, uint32_t(1)); }); });
}
// function 172455
Value w20672(const Call& c) { Globals& G = *now_; (void)c;   const Value y_112878 = c.fn->held_()[0]; const Value H6_112880 = c.fn->held_()[1]; const Value i_112877 = c.fn->held_()[2]; const Value G21_112876 = c.fn->held_()[3]; const Value x_112879 = c.fn->held_()[4]; const Value t_112881 = c.fn->held_()[5]; const Value pull2_112882 = c.fn->held_()[6]; const Value d_112884 = c.fn->held_()[7]; const Value s2_112883 = c.fn->held_()[8];  Value p_112885 = c[0]; 
Value h4_112886 = add(add(y_112878, H6_112880), Value(0.3)); const Value t277152 = listOf(({ const Value t277150[] = {({ const Value t277151 = i_112877; !t277151.none() ? t277151 : get(G21_112876, NM(141), SITE(185543)); })}; call(G.engineSize_1907, undefined, t277150, uint32_t(1)); })); Value W9_112887 = element(t277152, 0.0);
(void)({ const Value t277153 = p_112885; ({ const Value t277154[] = {x_112879, Value(G.BEAM2_5809), Value(function(w20673, "", 1, {i_112877, h4_112886, t_112881, pull2_112882, d_112884}, 2))}; invoke(t277153, NM(419), SITE(185544), t277154, uint32_t(3)); }); });
if (equal(i_112877, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t277155(listed({Value((-1.0)), Value(1.0)})); t277155.next();) { Value q2_112889 = t277155.now();
(void)({ const Value t277156[] = {p_112885, listed({x_112879, Value((num(h4_112886) - 0.02))}), listed({add(x_112879, Value(((num(q2_112889) * num(W9_112887)) * 0.28))), Value((num(add(y_112878, H6_112880)) - 0.02))})}; call(G.chain_1914, undefined, t277156, uint32_t(3)); });
}
(void)({ const Value t277157 = p_112885; ({ const Value t277158[] = {x_112879, y_112878, Value(function(w20674, "", 1, {i_112877, s2_112883}, 2)), ({ const Value t277159 = get(s2_112883, NM(2399), SITE(185545)); truthy(t277159) ? t277159 : Value(0.0); })}; invoke(t277157, NM(419), SITE(185546), t277158, uint32_t(4)); }); });
return undefined;
}
// haul3 172462
Value w20675(const Call& c) { (void)c;     Value m3_112891 = c[0]; Value x_112892 = c[1]; Value t_112893 = c[2]; 
return ({ double t277163 = (1.42 + (0.24 * std::sin((num(t_112893) * 7.0)))); f5931(m3_112891, x_112892, Value(t277163), made(SHAPE(1069), {Value(1.0), Value((-0.26))})); });
}
// at 172529
Value w20682(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112906 = c.fn->held_()[0]; const Value t0_112908 = c.fn->held_()[1]; const Value x_112907 = c.fn->held_()[2];  Value t_112909 = c[0]; 
return made(SHAPE(2848), {({ const Value t277192 = w_112906; ({ const Value t277193[] = {t_112909}; invoke(t277192, NM(54), SITE(185565), t277193, uint32_t(1)); }); }), made(SHAPE(2849), {Value(less(t_112909, t0_112908, 0)), ({ const Value t277194[] = {t_112909, t0_112908, add(t0_112908, Value(2.4))}; call(G.on4_5802, undefined, t277194, uint32_t(3)); })}), (truthy(({ const Value t277195[] = {t_112909, t0_112908, add(t0_112908, Value(2.4))}; call(G.on4_5802, undefined, t277195, uint32_t(3)); })) ? listed({Value(function(w20683, "", 1, {x_112907, t_112909}, 2))}) : Value(array()))});
}
// function 172540
Value w20689(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112920 = c[0]; 
(void)({ const Value t277224 = p2_112920; ({ const Value t277225[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5812}; invoke(t277224, NM(143), SITE(185586), t277225, uint32_t(4)); }); });
(void)({ const Value t277226 = p2_112920; ({ const Value t277227[] = {Value(0.0), Value(0.0), Value(0.02), TX(4533), Value(0.0)}; invoke(t277226, NM(143), SITE(185587), t277227, uint32_t(5)); }); });
(void)({ const Value t277228 = p2_112920; ({ const Value t277229[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5812, Value(0.005)}; invoke(t277228, NM(204), SITE(185588), t277229, uint32_t(3)); }); });
return undefined;
}
// LIVE 172672
Value w20738(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5921;
}
// LOW 172673
Value w20739(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_5895);
}
// hex12 172721
Value w20778(const Call& c) { (void)c;     Value h4_113011 = c[0]; 
return ({ const Value t277520 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t277521[] = {Value(function(w20779, "", 1, {h4_113011}, 2))}; invoke(t277520, NM(16), SITE(185793), t277521, uint32_t(1)); }); });
}
// function 173146
Value w20797(const Call& c) { (void)c;     Value c2_113065 = c[0]; 
if (truthy(({ const bool t277670 = !equal(get(get(c2_113065, NM(78), SITE(185930)), NM(529), SITE(185931)), Value(1.0)); t277670 ? Value(t277670) : ({ const Value t277668 = listed({TX(666), TX(2107), TX(3601)}); ({ const Value t277669[] = {get(get(c2_113065, NM(832), SITE(185932)), NM(1098), SITE(185933))}; invoke(t277668, NM(306), SITE(185934), t277669, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_113066 = ({ const Value t277671 = c2_113065; ({ const Value t277672[] = {Value((num(element(get(get(c2_113065, NM(832), SITE(185935)), NM(482), SITE(185936)), 1.0)) - 0.1))}; invoke(t277671, NM(114), SITE(185937), t277672, uint32_t(1)); }); }); double y_113067 = ({ Value t277673 = get(get(c2_113065, NM(570), SITE(185938)), NM(119), SITE(185939)); (num(t277673) - (0.03 * num(get(get(c2_113065, NM(570), SITE(185940)), NM(164), SITE(185941))))); }); Value k_113068 = get(get(c2_113065, NM(570), SITE(185942)), NM(164), SITE(185943));
{ double n3_113069 = 0.0;
for (; (n3_113069 < 5.0); (n3_113069 = (n3_113069 + 1.0))) {
{
Value u_113070 = ({ Value t277675 = get(c2_113065, NM(153), SITE(185944)); f61(t277675, 2.2, n3_113069, Value(5.0), undefined); });
(void)({ const Value t277676 = get(c2_113065, NM(254), SITE(185945)); ({ const Value t277677[] = {add(x_113066, Value(((num(u_113070) * 0.3) * num(k_113068)))), Value((y_113067 + ((num(u_113070) * 0.05) * num(k_113068)))), Value(function(w20798, "", 1, {}, 2))}; invoke(t277676, NM(54), SITE(185946), t277677, uint32_t(3)); }); });
}
} }
return undefined;
}
// pinion 173421
Value w20843(const Call& c) { (void)c;     Value p_113185 = c[0]; 
(void)({ const Value t278057 = p_113185; ({ const Value t278058[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4304)}; invoke(t278057, NM(158), SITE(186204), t278058, uint32_t(5)); }); });
(void)({ const Value t278059 = p_113185; ({ const Value t278060[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17029)}; invoke(t278059, NM(158), SITE(186205), t278060, uint32_t(5)); }); });
(void)({ const Value t278061 = p_113185; ({ const Value t278062[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17025)}; invoke(t278061, NM(254), SITE(186206), t278062, uint32_t(2)); }); });
for (Walk t278063(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t278063.next();) { const Value t278064 = listOf(t278063.now()); Value a2_113186 = element(t278064, 0.0); Value b_113187 = element(t278064, 1.0);
(void)({ const Value t278065 = p_113185; ({ const Value t278066[] = {(truthy(b_113187) ? listed({listed({Value(0.132), add(a2_113186, Value(0.004))}), listed({Value(0.2), add(a2_113186, Value(0.01))}), listed({Value(0.2), add(a2_113186, Value(0.02))}), listed({Value(0.132), add(a2_113186, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_113186) - 0.006))}), listed({Value(0.19), Value((num(a2_113186) - 0.008))}), listed({Value(0.16), add(a2_113186, Value(0.004))})})), (truthy(b_113187) ? TX(1771) : TX(4254)), Value(1.0), Value(0.003)}; invoke(t278065, NM(254), SITE(186207), t278066, uint32_t(4)); }); });
}
(void)({ const Value t278067 = p_113185; ({ const Value t278068[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4500), Value(0.008)}; invoke(t278067, NM(204), SITE(186208), t278068, uint32_t(3)); }); });
(void)({ const Value t278069 = p_113185; ({ const Value t278070[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4498), Value(1.0), Value(0.004)}; invoke(t278069, NM(158), SITE(186209), t278070, uint32_t(7)); }); });
(void)({ const Value t278071 = p_113185; ({ const Value t278072[] = {TX(17030), Value(0.272), Value(0.063), Value(0.022), TX(4581)}; invoke(t278071, NM(153), SITE(186210), t278072, uint32_t(5)); }); });
(void)({ const Value t278073 = p_113185; ({ const Value t278074[] = {TX(17031), Value(0.272), Value(0.036), Value(0.022), TX(4581)}; invoke(t278073, NM(153), SITE(186211), t278074, uint32_t(5)); }); });
return undefined;
}
// function 174128
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113392 = c[0]; 
const Value t278634 = c2_113392; needObject(t278634); Value P15_113393 = get(t278634, NM(832), SITE(186639)); Value w_113394 = ({ const Value t278635[] = {TX(3117), get(P15_113393, NM(485), SITE(186640))}; construct(G.Way2_5779, t278635, uint32_t(2)); }); double x_113395 = (num(get(P15_113393, NM(160), SITE(186641))) - 0.7);
(void)({ const Value t278638 = ({ const Value t278636 = w_113394; ({ const Value t278637[] = {add(get(P15_113393, NM(204), SITE(186642)), Value(0.1)), Value(1.1)}; invoke(t278636, NM(1089), SITE(186643), t278637, uint32_t(2)); }); }); ({ const Value t278639[] = {Value(1.0)}; invoke(t278638, NM(838), SITE(186644), t278639, uint32_t(1)); }); });
Value t0_113396 = get(w_113394, NM(153), SITE(186645));
(void)({ const Value t278656 = ({ const Value t278654 = ({ const Value t278652 = ({ const Value t278650 = ({ const Value t278648 = ({ const Value t278646 = ({ const Value t278644 = ({ const Value t278642 = ({ const Value t278640 = w_113394; ({ const Value t278641[] = {TX(1286), Value(1.1)}; invoke(t278640, NM(1093), SITE(186646), t278641, uint32_t(2)); }); }); ({ const Value t278643[] = {Value(x_113395), Value(1.2)}; invoke(t278642, NM(1089), SITE(186647), t278643, uint32_t(2)); }); }); ({ const Value t278645[] = {Value(1.0)}; invoke(t278644, NM(838), SITE(186648), t278645, uint32_t(1)); }); }); ({ const Value t278647[] = {TX(1472), Value(1.2)}; invoke(t278646, NM(1093), SITE(186649), t278647, uint32_t(2)); }); }); ({ const Value t278649[] = {TX(1416), Value(3.8), made(SHAPE(1009), {made(SHAPE(1058), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t278648, NM(1093), SITE(186650), t278649, uint32_t(3)); }); }); ({ const Value t278651[] = {TX(1113), Value(1.4)}; invoke(t278650, NM(1093), SITE(186651), t278651, uint32_t(2)); }); }); ({ const Value t278653[] = {TX(1141), Value(2.0)}; invoke(t278652, NM(1093), SITE(186652), t278653, uint32_t(2)); }); }); ({ const Value t278655[] = {get(P15_113393, NM(485), SITE(186653)), Value(1.1)}; invoke(t278654, NM(1089), SITE(186654), t278655, uint32_t(2)); }); }); invoke(t278656, NM(76), SITE(186655), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113394, NM(153), SITE(186656)), Value(array()), listed({listed({add(t0_113396, Value((M_PI / 9.0))), TX(17089), Value((-5.0)), Value(0.45)})}), Value(function(w20925, "at", 1, {t0_113396, w_113394, P15_113393}, 2))});
}
// function 175900
Value w21108(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113896 = c[0]; 
return Value(({ Value t279847 = ({ const Value t279846 = element(q2_113896, 4.0); !t279846.none() ? t279846 : element(q2_113896, 0.0); }); less(t279847, Value((G.HALF9_6011 + 0.2)), 1); }));
}
// S23 176213
Value w21120(const Call& c) { Globals& G = *now_; (void)c;     Value t_113914 = c[0]; Value a2_113915 = c[1]; Value b_113916 = c[2]; 
return ({ const Value t279859[] = {Value(({ double t279860 = (num(t_113914) - num(a2_113915)); (t279860 / (num(b_113916) - num(a2_113915))); }))}; call(G.ease22_6021, undefined, t279859, uint32_t(1)); });
}
// function 176827
Value w21271(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_114298 = c.fn->held_()[0]; const Value q2_114303 = c.fn->held_()[1]; const Value v_114300 = c.fn->held_()[2];   
if (equal(({ const Value t280867 = get(self, NM(132), SITE(188200)); ({ const Value t280868[] = {who3_114298}; invoke(t280867, NM(197), SITE(188201), t280868, uint32_t(1)); }); }), q2_114303)) {
(void)({ const Value t280869 = get(self, NM(132), SITE(188202)); ({ const Value t280870[] = {who3_114298}; invoke(t280869, NM(537), SITE(188203), t280870, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t280872 = v_114300; invoke(t280872, NM(3811), SITE(188204), nullptr, uint32_t(0)); });
}
 catch (Thrown& t280871) { (void)t280871; 
} }
return undefined;
}
// function 177117
Value w21306(const Call& c) { (void)c;   Box* top3_114387 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_114395 = c[0]; 
return Value(less(s2_114395, Value((num(top3_114387->v) * 0.0251)), 1));
}
// at18 177914
Value f21421(Value m3_114779, Value y_114780, Value f3_114781, Value p_114770, Value X_114773, Value B13_114776, Value k_114777) { 
return ({ const Value t282606 = p_114770; ({ const Value t282607[] = {({ const Value t282608[] = {m3_114779}; call(X_114773, undefined, t282608, uint32_t(1)); }), Value((num(B13_114776) - (num(y_114780) * num(k_114777)))), f3_114781}; invoke(t282606, NM(54), SITE(189954), t282607, uint32_t(3)); }); });
}
Value w21421(const Call& c) { (void)c; const Value p_114770 = c.fn->held_()[0]; const Value X_114773 = c.fn->held_()[1]; const Value B13_114776 = c.fn->held_()[2]; const Value k_114777 = c.fn->held_()[3]; return Value(f21421(c[0], c[1], c[2], p_114770, X_114773, B13_114776, k_114777)); }
// function 179559
Value w21685(const Call& c) { Globals& G = *now_; (void)c;   const Value w_115601 = c.fn->held_()[0];  Value p3_115608 = c[0]; 
return ({ const Value t284665[] = {p3_115608, made(SHAPE(2973), {get(w_115601, NM(627), SITE(191375)), Value(({ double t284667 = ({ Value t284666 = get(w_115601, NM(114), SITE(191376)); (num(t284666) - num(get(w_115601, NM(148), SITE(191377)))); }); (t284667 / num(get(G.TRUCK2_6182, NM(158), SITE(191378)))); })), Value(1.0)})}; call(G.truck2_6183, undefined, t284665, uint32_t(2)); });
}
// spot 180379
Value w21768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116011 = c[0]; Value u_116012 = c[1]; Value v_116013 = c[2]; Value z_116014 = c[3]; 
const Value t285864 = self; needObject(t285864); Value L5_116015 = get(t285864, NM(192), SITE(192514)); Value k_116016 = get(L5_116015, NM(164), SITE(192515)); Value cx_116017 = element(get(L5_116015, NM(654), SITE(192516)), n3_116011); double sh3_116018 = ({ double t285868 = ({ double t285867 = ({ double t285865 = G.F6_6195; (t285865 * ((num(get(self, NM(4), SITE(192517))) / 2.0) - num(cx_116017))); }); (t285867 / Jmax(60.0, ({ Value t285866 = get(L5_116015, NM(653), SITE(192518)); (num(t285866) - num(get(L5_116015, NM(2645), SITE(192519)))); }))); }); (t285868 * num(get(L5_116015, NM(605), SITE(192520)))); });
return listed({add(cx_116017, Value((num(k_116016) * num(add(u_116012, Value((sh3_116018 * num(v_116013)))))))), Value(({ double t285871 = ({ Value t285869 = get(L5_116015, NM(653), SITE(192521)); (num(t285869) - ((num(k_116016) * G.F6_6195) * num(v_116013))); }); (t285871 - ({ double t285870 = (num(z_116014) * num(k_116016)); (t285870 * G.UP2_6196); })); }))});
}
// cell2 181064
Value w21881(const Call& c) { Globals& G = *now_; (void)c;     Value n3_116388 = c[0]; 
const Value t286785 = listOf(G.CAL_6249); Value x_116389 = element(t286785, 0.0); Value w_116390 = element(t286785, 2.0); double W9_116391 = ((0.92 / 4.0) * num(w_116390)); double H6_116392 = ((1.06 / 5.0) * num(w_116390));
return listed({({ Value t286786 = add(x_116389, Value((0.04 * num(w_116390)))); add(t286786, Value(((Jmod(num(n3_116388), 4.0) + 0.5) * W9_116391))); }), Value(({ double t286789 = ({ Value t286788 = ({ Value t286787 = element(G.CAL_6249, 1.0); add(t286787, Value((1.42 * num(w_116390)))); }); (num(t286788) - (0.32 * num(w_116390))); }); (t286789 - ((double(i32((num(n3_116388) / 4.0)) | i32(0.0)) + 0.5) * H6_116392)); })), Value(W9_116391), Value(H6_116392)});
}
// live 181930
Value w22001(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116891 = c.fn->held_()[0];  Value p_116895 = c[0]; Value t_116896 = c[1]; 
double h4_116897 = (num(({ const Value t287970[] = {get(q2_116891, NM(1023), SITE(193743))}; call(G.long3_6275, undefined, t287970, uint32_t(1)); })) / 2.0); double a2_116898 = (3.3 + h4_116897); double l_116899 = ((a2_116898 - h4_116897) - 0.55); double r_116900 = ((a2_116898 + h4_116897) + 0.5); bool back6_116901 = (less(t_116896, Value(2.7), 1) && less(t_116896, Value(4.9), 0));

if (less(t_116896, Value(2.7), 0)) {
{
(void)({ const Value t287971[] = {p_116895, get(q2_116891, NM(1023), SITE(193744)), Value(a2_116898)}; call(G.auto_6277, undefined, t287971, uint32_t(3)); });
(void)f22002(back6_116901, p_116895, t_116896, r_116900, l_116899);
}
} else {
if (back6_116901) {
{
(void)f22002(back6_116901, p_116895, t_116896, r_116900, l_116899);
(void)({ const Value t287972[] = {p_116895, get(q2_116891, NM(1023), SITE(193745)), Value(a2_116898)}; call(G.auto_6277, undefined, t287972, uint32_t(3)); });
}
} else {
{
(void)({ const Value t287973[] = {p_116895, get(q2_116891, NM(1023), SITE(193746)), Value(a2_116898)}; call(G.auto_6277, undefined, t287973, uint32_t(3)); });
Value u_116904 = ({ const Value t287974[] = {t_116896, Value(6.2), Value(7.0)}; call(G.st5_6220, undefined, t287974, uint32_t(3)); });
(void)({ const Value t287975[] = {p_116895, Value(l_116899), TX(4844), ({ Obj* t287976 = object(4); t287976->put(NM(153), t_116896); t287976->put(NM(145), Value(1.0)); t287976->put(NM(144), TX(1113)); copyInto(t287976, (truthy(u_116904) ? made(SHAPE(1009), {made(SHAPE(1592), {listed({Value((0.1 + (0.24 * num(u_116904)))), Value(((-0.42) + (0.24 * num(u_116904))))}), listed({Value((0.2 * num(u_116904))), Value(((-0.42) + (0.16 * num(u_116904))))}), Value((less(u_116904, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t287976}; })}; call(G.man2_6273, undefined, t287975, uint32_t(4)); });
if (less(u_116904, Value(0.3), 1)) {
(void)({ const Value t287977 = p_116895; ({ const Value t287978[] = {Value(((l_116899 + 0.1) + (0.24 * num(u_116904)))), Value(((1.42 - 0.42) + (0.24 * num(u_116904)))), Value(function(w22004, "", 1, {}, 2))}; invoke(t287977, NM(419), SITE(193747), t287978, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t287979[] = {p_116895, Value(Jmin(9.7, (r_116900 + 1.1))), TX(3117), made(SHAPE(3006), {add(t_116896, Value(3.0)), Value((-1.0)), TX(1300)})}; call(G.man2_6273, undefined, t287979, uint32_t(4)); });
return undefined;
}
// function 183551
Value w22243(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_117633 = c.fn->held_()[0]; const Value q2_117632 = c.fn->held_()[1]; const Value d_117635 = c.fn->held_()[2];  Value p2_117636 = c[0]; 
(void)({ const Value t289867 = p2_117636; ({ const Value t289868[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18138), G.INK22_6318, Value(0.002), Value(0.0015)}; invoke(t289867, NM(158), SITE(194641), t289868, uint32_t(8)); }); });
(void)({ const Value t289869[] = {p2_117636, TX(18201), Value(0.03), Value(0.31), Value(0.03), TX(5866)}; call(G.hand5_6362, undefined, t289869, uint32_t(6)); });
(void)({ const Value t289870[] = {p2_117636, TX(1027), Value(0.03), Value(0.265), Value(0.03), TX(5866)}; call(G.hand5_6362, undefined, t289870, uint32_t(6)); });
(void)({ const Value t289871[] = {p2_117636, TX(18202), Value(0.03), Value(0.22), Value(0.03), TX(5866)}; call(G.hand5_6362, undefined, t289871, uint32_t(6)); });
(void)({ const Value t289872[] = {p2_117636, TX(18203), Value(0.03), Value(0.175), Value(0.03), TX(5866)}; call(G.hand5_6362, undefined, t289872, uint32_t(6)); });
if (truthy(post2_117633)) {
(void)({ const Value t289873 = p2_117636; ({ const Value t289874[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5866), Value(0.002)}; invoke(t289873, NM(204), SITE(194642), t289874, uint32_t(3)); }); });
}
if (equal(get(q2_117632, NM(1090), SITE(194643)), TX(3202))) {
(void)({ const Value t289875 = p2_117636; ({ const Value t289876[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4097), Value(0.0025)}; invoke(t289875, NM(204), SITE(194644), t289876, uint32_t(3)); }); });
}
Value n3_117637 = ({ Value t289878 = made(SHAPE(2712), {TX(15334), TX(15336), TX(18204)}); element(t289878, ({ const Value t289877 = get(q2_117632, NM(1090), SITE(194645)); truthy(t289877) ? t289877 : get(d_117635, NM(4193), SITE(194646)); })); });
if (truthy(n3_117637)) {
(void)({ const Value t289879[] = {p2_117636, n3_117637, Value(0.03), Value(0.115), Value(0.036), TX(4097)}; call(G.hand5_6362, undefined, t289879, uint32_t(6)); });
}
(void)({ const Value t289880[] = {p2_117636, Value(0.13), Value(0.345), TX(699)}; call(G.magnet_6363, undefined, t289880, uint32_t(4)); });
return undefined;
}
// over 184755
Value w22459(const Call& c) { Globals& G = *now_; (void)c;     Value p_118227 = c[0]; Value t_118228 = c[1]; 
(void)({ const Value t291583 = p_118227; ({ const Value t291584[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t291583, NM(240), SITE(195387), t291584, uint32_t(6)); }); });
{ double i_118229 = 0.0;
for (; (i_118229 < 6.0); (i_118229 = (i_118229 + 1.0))) {
{
double u_118230 = Jmod(num(({ double t291587 = (num(t_118228) * 0.12); add(Value(t291587), ({ const Value t291586[] = {Value(i_118229), Value(5.0)}; call(G.hash_264, undefined, t291586, uint32_t(2)); })); })), 1.0);
(void)({ const Value t291588 = p_118227; ({ const Value t291589[] = {Value((1.1 + (0.7 * num(({ const Value t291590[] = {Value(i_118229), Value(1.0)}; call(G.hash_264, undefined, t291590, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_118230))), Value(0.006), glue({TX(440), Value((0.6 * (1.0 - u_118230))), TX(22)}), Value(0.0)}; invoke(t291588, NM(143), SITE(195388), t291589, uint32_t(5)); }); });
}
} }
return undefined;
}
// prices 185692
Value w22628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_118710 = Value(object());
for (Walk t292934(get(get(get(self, NM(188), SITE(196380)), NM(3778), SITE(196381)), NM(1503), SITE(196382))); t292934.next();) { Value c2_118711 = t292934.now();
if (truthy(({ const Value t292938 = ({ const Value t292935[] = {get(c2_118711, NM(141), SITE(196383))}; call(G.roadable_5539, undefined, t292935, uint32_t(1)); }); !truthy(t292938) ? t292938 : Value(!truthy(({ const Value t292936 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t292937[] = {get(c2_118711, NM(141), SITE(196384))}; invoke(t292936, NM(306), SITE(196385), t292937, uint32_t(1)); }); }))); }))) {
(void)({ Value t292941 = get(c2_118711, NM(141), SITE(196388)); ({ const Value t292940 = get(({ Value t292939 = G.CARS6_5463; element(t292939, get(c2_118711, NM(141), SITE(196386))); }), NM(2206), SITE(196387)); put(o_118710, t292941, t292940); t292940; }); });
}
}
return o_118710;
}
// shifting 185747
Value w22653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118792 = get(self, NM(188), SITE(196598)); bool auto3_118793 = !truthy(({ Value t293146; t293146 = get(({ const Value t293148 = ({ Value t293147 = G.LEVELS3_4609; element(t293147, get(get(V5_118792, NM(78), SITE(196599)), NM(465), SITE(196600))); }); if (t293148.none()) goto L293145; get(t293148, NM(200), SITE(196601)); }), NM(113), SITE(196602)); L293145: t293146; })); Value b_118794 = ({ const Value t293158 = ({ Value t293150; t293150 = get(({ const Value t293151 = get(V5_118792, NM(3778), SITE(196603)); const Value t293152 = get(t293151, NM(4323), SITE(196604)); if (t293152.none()) goto L293149; call(t293152, t293151, nullptr, uint32_t(0)); }), NM(456), SITE(196605)); L293149: t293150; }); truthy(t293158) ? t293158 : (auto3_118793 ? Value(0.0) : ({ const Value t293157 = ({ Value t293154; t293154 = get(({ const Value t293156 = ({ Value t293155 = G.LEVELS3_4609; element(t293155, get(get(V5_118792, NM(78), SITE(196606)), NM(465), SITE(196607))); }); if (t293156.none()) goto L293153; get(t293156, NM(200), SITE(196608)); }), NM(113), SITE(196609)); L293153: t293154; }); truthy(t293157) ? t293157 : Value(1.0); })); }); Value l_118795 = ({ Arr* t293159 = array(3); spread(t293159, (auto3_118793 ? listed({listed({Value(0.0), TX(5122)})}) : Value(array()))); t293159->push(listed({Value(1.0), TX(5119)})); t293159->push(listed({Value(2.0), TX(18693)})); Value{t293159}; });
return glue({TX(18694), (auto3_118793 ? TX(18695) : TX(18696)), TX(5058), ({ const Value t293162 = ({ const Value t293160 = l_118795; ({ const Value t293161[] = {Value(function(w22654, "", 1, {b_118794}, 2))}; invoke(t293160, NM(16), SITE(196610), t293161, uint32_t(1)); }); }); ({ const Value t293163[] = {TX(2)}; invoke(t293162, NM(17), SITE(196611), t293163, uint32_t(1)); }); }), TX(2821)});
}
// spruce 185821
Value w22665(const Call& c) { (void)c;     Value p_118853 = c[0]; Value a2_118854 = c[1]; Value y_118855 = c[2]; Value s2_118856 = c[3]; Value t293280 = c[4]; if (t293280.undef()) t293280 = TX(18721); Value c2_118857 = t293280; 
(void)({ const Value t293281 = p_118853; ({ const Value t293282[] = {Value((num(a2_118854) - (0.035 * num(s2_118856)))), y_118855, Value((0.07 * num(s2_118856))), Value((0.2 * num(s2_118856))), TX(18568), Value(0.0)}; invoke(t293281, NM(158), SITE(196727), t293282, uint32_t(6)); }); });
{ double i_118858 = 0.0;
for (; (i_118858 < 4.0); (i_118858 = (i_118858 + 1.0))) {
{
Value b_118859 = add(y_118855, Value(((0.16 + (i_118858 * 0.3)) * num(s2_118856)))); double r_118860 = ((0.42 - (i_118858 * 0.09)) * num(s2_118856));
(void)({ const Value t293284 = p_118853; ({ const Value t293285[] = {listed({listed({Value((num(a2_118854) - r_118860)), b_118859}), listed({add(a2_118854, Value(r_118860)), b_118859}), listed({a2_118854, add(b_118859, Value((0.52 * num(s2_118856))))})}), c2_118857, Value(0.0)}; invoke(t293284, NM(254), SITE(196728), t293285, uint32_t(3)); }); });
(void)({ const Value t293286 = p_118853; ({ const Value t293287[] = {listed({listed({a2_118854, b_118859}), listed({add(a2_118854, Value(r_118860)), b_118859}), listed({a2_118854, add(b_118859, Value((0.52 * num(s2_118856))))})}), TX(18722), Value(0.0)}; invoke(t293286, NM(254), SITE(196729), t293287, uint32_t(3)); }); });
}
} }
return undefined;
}
// quit 186214
Value w22738(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119122 = c[0]; 
Value W9_119123 = ({ const Value t293823[] = {q2_119122, Value(9.2)}; call(G.fit4_6449, undefined, t293823, uint32_t(2)); }); double c2_119124 = (1.3 + (num(({ const Value t293824[] = {get(q2_119122, NM(1023), SITE(196938))}; call(G.long3_6275, undefined, t293824, uint32_t(1)); })) / 2.0)); Value e_119125 = add(Value(1.3), ({ const Value t293825[] = {get(q2_119122, NM(1023), SITE(196939))}; call(G.long3_6275, undefined, t293825, uint32_t(1)); }));
return ({ const Value t293826[] = {q2_119122, W9_119123, made(SHAPE(3144), {Value(6.5), listed({listed({Value(0.3), TX(4995), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4669), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w22739, "back", 1, {}, 2)), Value(function(w22740, "live", 2, {q2_119122, W9_119123, Value(c2_119124), e_119125}, 2))})}; call(G.base10_6452, undefined, t293826, uint32_t(3)); });
}
// over 186419
Value w22770(const Call& c) { (void)c;     Value p_119211 = c[0]; 
return ({ const Value t294063 = p_119211; ({ const Value t294064[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t294063, NM(240), SITE(197038), t294064, uint32_t(5)); }); });
}
// play 186728
Value w22829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_119311 = ({ Value t294473; t294473 = ({ const Value t294474 = get(self, NM(535), SITE(197433)); if (t294474.none()) goto L294472; invoke(t294474, NM(272), SITE(197434), nullptr, uint32_t(0)); }); L294472: t294473; });
if (!truthy(({ Value t294476; t294476 = ({ const Value t294477 = get(self, NM(535), SITE(197435)); if (t294477.none()) goto L294475; lengthOf(t294477, SITE(197436)); }); L294475: t294476; }))) {
(void)({ const Value t294478 = null; set(self, NM(535), t294478, SITE(197437)); t294478; });
}
if (truthy(({ const Value t294479 = f3_119311; !truthy(t294479) ? t294479 : Value(!truthy(get(get(self, NM(350), SITE(197438)), NM(1120), SITE(197439)))); }))) {
(void)({ const Value t294480 = get(self, NM(548), SITE(197440)); ({ const Value t294481[] = {f3_119311, Value(function(w22830, "", 0, {self}, 2))}; invoke(t294480, NM(399), SITE(197441), t294481, uint32_t(2)); }); });
}
return undefined;
}
// function 186771
Value w22836(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t294615 = self; ({ const Value t294616[] = {Value(true)}; invoke(t294615, NM(334), SITE(197602), t294616, uint32_t(1)); }); });
}
// function 187060
Value w22909(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119481 = c[0]; 
return ({ const Value t295244 = self; ({ const Value t295245[] = {c2_119481}; invoke(t295244, NM(1436), SITE(198321), t295245, uint32_t(1)); }); });
}
// function 187095
Value w22926(const Call& c) { (void)c;     Value g_119519 = c[0]; 
return Value(!truthy(get(g_119519, NM(2254), SITE(198470))));
}
// handUp 188480
Value w23127(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6604) {
return undefined;
}
(void)(G.pulled_6604 = false);
(void)(G.handAt_6600 = ({ const Value t296764 = global(NM(585), SITE(199795)); invoke(t296764, NM(586), SITE(199796), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t296765 = G.latch_6606; !truthy(t296765) ? t296765 : call(G.keeps2_6611, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6613, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t296766[] = {Value(false)}; call(G.hand6_6603, undefined, t296766, uint32_t(1)); });
}
return undefined;
}
// function 189129
Value w23231(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6708) || (((equal(get(G.S36_6506, NM(1183), SITE(200229)), TX(3025)) && equal(get(G.S36_6506, NM(348), SITE(200230)), TX(3025))) && !truthy(G.sheet9_6711)) && !truthy(({ const Value t297214 = get(G.body2_6480, NM(18), SITE(200231)); ({ const Value t297215[] = {TX(71)}; invoke(t297214, NM(2520), SITE(200232), t297215, uint32_t(1)); }); })))));
}
// half5 189158
Value w23238(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_6726, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(200256))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(200257))) - 86.0))));
}
// function 189242
Value w23292(const Call& c) { Globals& G = *now_; (void)c;     Value d_120060 = c[0]; 
return glue({TX(19382), get(d_120060, NM(50), SITE(200460)), TX(5114), (truthy(get(d_120060, NM(586), SITE(200461))) ? TX(2519) : TX(2)), TX(18617), ({ const Value t297515[] = {get(d_120060, NM(65), SITE(200462))}; call(G.esc3_6746, undefined, t297515, uint32_t(1)); }), TX(14817), (truthy(get(d_120060, NM(2011), SITE(200470))) ? ({ const Value t297516[] = {({ const Value t297521 = ({ Value t297518; t297518 = ({ const Value t297520 = ({ const Value t297519[] = {get(d_120060, NM(2011), SITE(200463))}; call(G.summary2_6460, undefined, t297519, uint32_t(1)); }); if (t297520.none()) goto L297517; get(t297520, NM(49), SITE(200464)); }); L297517: t297518; }); truthy(t297521) ? t297521 : TX(2); })}; call(G.esc3_6746, undefined, t297516, uint32_t(1)); }) : (truthy(get(d_120060, NM(586), SITE(200469))) ? TX(19383) : add(TX(19384), (truthy(get(d_120060, NM(54), SITE(200468))) ? ({ const Value t297523 = ({ const Value t297522[] = {get(d_120060, NM(54), SITE(200465))}; construct(global(NM(550), SITE(200466)), t297522, uint32_t(1)); }); ({ const Value t297524[] = {TX(1722), made(SHAPE(3196), {TX(19385), TX(14901)})}; invoke(t297523, NM(4387), SITE(200467), t297524, uint32_t(2)); }); }) : TX(16151))))), TX(18966)});
}
// padPut 189372
Value w23349(const Call& c) { Globals& G = *now_; (void)c;     Value o_120147 = c[0]; 
Value c2_120148 = ({ Obj* t297894 = object(3); copyInto(t297894, ({ const Value t297895 = G.store4_4979; ({ const Value t297896[] = {TX(102), Value(object())}; invoke(t297895, NM(197), SITE(200787), t297896, uint32_t(2)); }); })); copyInto(t297894, o_120147); t297894->put(NM(188), Value(2.0)); Value{t297894}; }); Value base11_120149 = ({ const Value t297897[] = {get(c2_120148, NM(2566), SITE(200788)), ({ const Value t297898[] = {c2_120148}; call(G.feet3_6775, undefined, t297898, uint32_t(1)); })}; call(G.layout3_5305, undefined, t297897, uint32_t(2)); });
if (truthy(get(c2_120148, NM(16), SITE(200789)))) {
(void)({ const Value t297905 = ({ const Value t297899 = global(NM(51), SITE(200790)); ({ const Value t297900[] = {({ const Value t297903 = ({ const Value t297901 = global(NM(51), SITE(200791)); ({ const Value t297902[] = {get(c2_120148, NM(16), SITE(200792))}; invoke(t297901, NM(52), SITE(200793), t297902, uint32_t(1)); }); }); ({ const Value t297904[] = {Value(function(w23350, "", 1, {base11_120149}, 2))}; invoke(t297903, NM(53), SITE(200794), t297904, uint32_t(1)); }); })}; invoke(t297899, NM(1344), SITE(200795), t297900, uint32_t(1)); }); }); set(c2_120148, NM(16), t297905, SITE(200796)); t297905; });
}
(void)({ const Value t297906 = G.store4_4979; ({ const Value t297907[] = {TX(102), c2_120148}; invoke(t297906, NM(200), SITE(200797), t297907, uint32_t(2)); }); });
(void)f6711();
return undefined;
}
// talk 190055
Value w23461(const Call& c) { Globals& G = *now_; (void)c;     Value st6_120248 = c[0]; Value id_120249 = c[1]; 
return f6484(get(G.host4_6487, NM(2164), SITE(201309)), st6_120248, id_120249);
}
// function 190373
Value w23541(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6694, undefined, nullptr, uint32_t(0));
}
// beside6 190581
Value w23568(const Call& c) { Globals& G = *now_; (void)c;     Value r_120343 = c[0]; 
(void)({ Value t298926 = get(G.HUD_70, NM(362), SITE(201615)); ({ const Value t298925 = (!truthy(r_120343) ? TX(2) : (equal(get(r_120343, NM(65), SITE(201614)), TX(5020)) ? get(r_120343, NM(65), SITE(201608)) : (truthy(get(r_120343, NM(975), SITE(201613))) ? get(r_120343, NM(65), SITE(201609)) : ({ const Value t298924 = ({ Value t298921; t298921 = ({ const Value t298923 = ({ Value t298922 = G.cars5_6484; element(t298922, get(r_120343, NM(57), SITE(201610))); }); if (t298923.none()) goto L298920; get(t298923, NM(65), SITE(201611)); }); L298920: t298921; }); truthy(t298924) ? t298924 : get(r_120343, NM(65), SITE(201612)); })))); set(t298926, NM(2493), t298925, SITE(201616)); t298925; }); });
return undefined;
}
// ask2 191271
Value f23586(Box* t0_120375, Box* every2_120377, Box* id_120376, Box* ask2_120378) { Globals& G = *now_; 
Value n3_120379 = ({ const Value t299033 = global(NM(585), SITE(201776)); invoke(t299033, NM(586), SITE(201777), nullptr, uint32_t(0)); }); double dt_120380 = Jmin(0.1, ((num(n3_120379) - num(t0_120375->v)) / 1000.0));
(void)(t0_120375->v = n3_120379);
if (truthy(({ const Value t299034 = get(G.S36_6506, NM(1099), SITE(201778)); !truthy(t299034) ? t299034 : Value(!truthy(get(global(NM(5), SITE(201779)), NM(1120), SITE(201780)))); }))) {
{
(void)({ const Value t299035 = G.pad2_6847; ({ const Value t299036[] = {Value(dt_120380)}; invoke(t299035, NM(4406), SITE(201781), t299036, uint32_t(1)); }); });
if (truthy(get(G.pad2_6847, NM(132), SITE(201782)))) {
{
(void)call(G.footwork_6776, undefined, nullptr, uint32_t(0));
(void)({ Value t299040 = G.rum_6846; ({ const Value t299039 = ({ const Value t299038 = ({ Value t299037 = G.POWER3_5311; element(t299037, get(get(G.S36_6506, NM(2533), SITE(201783)), NM(3548), SITE(201784))); }); !t299038.none() ? t299038 : Value(1.0); }); set(t299040, NM(1506), t299039, SITE(201785)); t299039; }); });
bool road7_120382 = equal(get(G.S36_6506, NM(1183), SITE(201786)), TX(3025));
(void)({ const Value t299041 = G.rum_6846; ({ const Value t299042[] = {get(G.host4_6487, NM(586), SITE(201787)), Value(dt_120380), made(SHAPE(3212), {({ const Value t299045 = get(G.S36_6506, NM(2513), SITE(201788)); !truthy(t299045) ? t299045 : ({ const Value t299043 = listed({TX(3025), TX(39), TX(2335)}); ({ const Value t299044[] = {get(G.S36_6506, NM(348), SITE(201789))}; invoke(t299043, NM(306), SITE(201790), t299044, uint32_t(1)); }); }); }), (road7_120382 ? get(G.tour_6800, NM(2145), SITE(201791)) : null)})}; invoke(t299041, NM(441), SITE(201792), t299042, uint32_t(3)); }); });
if (truthy(({ const bool t299046 = road7_120382; !t299046 ? Value(t299046) : get(G.tour_6800, NM(2145), SITE(201793)); }))) {
(void)({ const bool t299047 = false; set(get(G.tour_6800, NM(2145), SITE(201794)), NM(320), Value(t299047), SITE(201795)); t299047; });
}
}
}
}
}
double e_120381 = (truthy(({ const Value t299048 = get(G.pad2_6847, NM(132), SITE(201796)); !truthy(t299048) ? t299048 : Value(!truthy(get(global(NM(5), SITE(201797)), NM(1120), SITE(201798)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_120381), every2_120377->v)) {
{
(void)({ const Value t299049[] = {id_120376->v}; call(global(NM(2511), SITE(201799)), undefined, t299049, uint32_t(1)); });
(void)(id_120376->v = ({ const Value t299050[] = {ask2_120378->v, (every2_120377->v = Value(e_120381))}; call(global(NM(2514), SITE(201800)), undefined, t299050, uint32_t(2)); }));
}
}
return undefined;
}
Value w23586(const Call& c) { (void)c; Box* t0_120375 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_120377 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_120376 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_120378 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f23586(t0_120375, every2_120377, id_120376, ask2_120378)); }
// restage 191389
Value w23606(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t299093 = equal(get(G.S36_6506, NM(1183), SITE(201840)), TX(39)); !t299093 ? Value(t299093) : f6665(); });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w145, "germanykit.js:10 area"},
{(const void*)w162, "germanykit.js:29 lamp"},
{(const void*)w307, "germanyland.js:128 function"},
{(const void*)f429, "road.js:42 joints"},
{(const void*)w491, "road.js:222 heading"},
{(const void*)f505, "loads.js:32 strap"},
{(const void*)w673, "carart.js:1301 function"},
{(const void*)f712, "carart.js:1434 through"},
{(const void*)f749, "roadcars.js:72 kindOf3"},
{(const void*)f1077, "stationroom.js:84 rows5"},
{(const void*)f1134, "roadstop.js:52 P15"}, {(const void*)w1134, "roadstop.js:52 P15"},
{(const void*)f1189, "restplace.js:63 tree"},
{(const void*)w1318, "stationlocal.js:123 function"},
{(const void*)g1347, "stationlocal.js:134 function"}, {(const void*)w1347, "stationlocal.js:134 function"},
{(const void*)g1353, "stationlocal.js:135 function"}, {(const void*)w1353, "stationlocal.js:135 function"},
{(const void*)w1463, "stationwild.js:33 function"},
{(const void*)w1485, "stationwild.js:47 function"},
{(const void*)g1624, "stationrest.js:73 function"}, {(const void*)w1624, "stationrest.js:73 function"},
{(const void*)g1691, "stationplays.js:34 visit"}, {(const void*)w1691, "stationplays.js:34 visit"},
{(const void*)w1693, "stationplays.js:42 function"},
{(const void*)w1713, "stationmoon.js:16 function"},
{(const void*)f1780, "stationway.js:28 T6"},
{(const void*)w1781, "stationway.js:28 function"},
{(const void*)f1814, "africabeasts.js:97 neck"},
{(const void*)f1873, "clouds.js:226 inside12"},
{(const void*)w2199, "sites.js:348 function"},
{(const void*)f2374, "roadview.js:516 top3"},
{(const void*)f2383, "roadview.js:527 done2"}, {(const void*)w2383, "roadview.js:527 done2"},
{(const void*)f2398, "roadview.js:567 lives"}, {(const void*)w2398, "roadview.js:567 lives"},
{(const void*)f2452, "roadview.js:684 high4"},
{(const void*)w2620, "roadview.js:646 function"},
{(const void*)w2629, "roadview.js:712 function"},
{(const void*)w2675, "roadview.js:899 function"},
{(const void*)f2711, "tow.js:14 dim15"}, {(const void*)w2711, "tow.js:14 dim15"},
{(const void*)f2739, "nevadaview.js:125 at18"},
{(const void*)f2801, "nevadaland.js:89 hut4"}, {(const void*)w2801, "nevadaland.js:89 hut4"},
{(const void*)f2808, "nevadaland.js:107 hotel"},
{(const void*)f2908, "rider.js:3 rider5"},
{(const void*)f2933, "africalittles.js:104 weaver"},
{(const void*)w2954, "africaview.js:100 hut5"},
{(const void*)f2963, "africaview.js:120 y"},
{(const void*)f3017, "asiaview.js:94 paddies"},
{(const void*)f3041, "asiaview.js:131 put7"},
{(const void*)f3115, "asiaplaces.js:71 r"},
{(const void*)w3117, "asiaplaces.js:72 function"},
{(const void*)f3220, "floridaview.js:106 pools"},
{(const void*)f3222, "floridaview.js:109 grass"},
{(const void*)w3268, "floridaplaces.js:63 function"},
{(const void*)f3383, "mooncity.js:62 q2"},
{(const void*)w3394, "mooncity.js:82 function"},
{(const void*)f3453, "mooncity.js:131 welders"}, {(const void*)w3453, "mooncity.js:131 welders"},
{(const void*)f3487, "mooncity.js:180 t"},
{(const void*)f3577, "moonsky.js:85 flash2"},
{(const void*)w3615, "moonlockview.js:121 function"},
{(const void*)w3629, "moonrest.js:31 function"},
{(const void*)f3774, "japantokyo.js:135 r"},
{(const void*)f3820, "japantokyo.js:192 ok2"},
{(const void*)w3843, "japantokyo.js:226 function"},
{(const void*)f3856, "japantowns.js:15 temple"},
{(const void*)f3949, "japanlittles.js:41 strollers"},
{(const void*)w4059, "bridges.js:30 function"},
{(const void*)w4106, "earth.js:70 function"},
{(const void*)w4129, "earth.js:82 function"},
{(const void*)w4213, "gallery.js:17 function"},
{(const void*)f4227, "portal.js:34 Q6"},
{(const void*)f4303, "alive.js:8 under7"},
{(const void*)w4356, "form3.js:21 function"},
{(const void*)f4517, "houses.js:21 at18"},
{(const void*)f4599, "meet.js:7 meet"}, {(const void*)w4599, "meet.js:7 meet"},
{(const void*)f4619, "meet.js:41 foot8"},
{(const void*)f4649, "meet.js:91 wall3"}, {(const void*)w4649, "meet.js:91 wall3"},
{(const void*)w4655, "meet.js:99 function"},
{(const void*)f4665, "meet.js:113 doors2"}, {(const void*)w4665, "meet.js:113 doors2"},
{(const void*)f4694, "tokyo.js:15 state4"},
{(const void*)f4739, "wetland.js:24 W9"},
{(const void*)w4769, "skin.js:15 function"},
{(const void*)w4821, "solid.js:13 function"},
{(const void*)f4854, "solid.js:49 soft9"},
{(const void*)f4903, "solid.js:76 X_"}, {(const void*)w4903, "solid.js:76 X_"},
{(const void*)w4957, "solid.js:114 function"},
{(const void*)f4979, "solid.js:141 nt"},
{(const void*)w5009, "solid.js:156 top"},
{(const void*)w5095, "out.js:81 function"},
{(const void*)w5270, "radio.js:22 function"},
{(const void*)f5380, "builder.js:64 amends"},
{(const void*)w5408, "builder.js:123 function"},
{(const void*)w5540, "careerroad.js:22 function"},
{(const void*)w5545, "careerroad.js:26 function"},
{(const void*)w5623, "career.js:361 function"},
{(const void*)f5912, "shopmarta.js:10 M7"},
{(const void*)w5994, "shopollie.js:69 function"},
{(const void*)w5996, "shopollie.js:70 function"},
{(const void*)f6088, "shophome.js:13 plan8"}, {(const void*)w6088, "shophome.js:13 plan8"},
{(const void*)w6134, "shophome.js:64 function"},
{(const void*)w6202, "shopshed.js:145 function"},
{(const void*)f6208, "shopshed.js:162 pushed"},
{(const void*)w6240, "shopshed.js:201 function"},
{(const void*)w6263, "shopshed.js:231 view"},
{(const void*)w6295, "shopshed.js:263 function"},
{(const void*)w6370, "shopacts.js:18 function"},
{(const void*)f6423, "shopacts.js:87 pipe4"}, {(const void*)w6423, "shopacts.js:87 pipe4"},
{(const void*)f6482, "shopvoice.js:30 seeded2"},
{(const void*)w6502, "shopdeal.js:66 at"},
{(const void*)w6758, "clocks.js:1 tank"},
{(const void*)w6828, "draw.js:177 nook"},
{(const void*)w6891, "draw.js:259 few"},
{(const void*)w6901, "draw.js:273 function"},
{(const void*)w6982, "dials2.js:38 function"},
{(const void*)w6986, "dials2.js:52 max"},
{(const void*)w7003, "dials2.js:94 back"},
{(const void*)w7043, "dials2.js:208 function"},
{(const void*)w7151, "swaps.js:420 function"},
{(const void*)w7303, "dials.js:307 bend"},
{(const void*)w7369, "dials.js:414 live"},
{(const void*)w7494, "clocks.js:53 on"},
{(const void*)f7498, "clocks.js:64 a2"},
{(const void*)w7506, "clocks.js:106 on"},
{(const void*)w7553, "clocks.js:234 function"},
{(const void*)w7582, "clocks.js:295 lcd"},
{(const void*)w7673, "noise.js:3 hash"},
{(const void*)w7691, "roadshape.js:78 tracksOf"},
{(const void*)w7737, "peoples.js:13 pumpsOf"},
{(const void*)w7797, "puff.js:14 ball"},
{(const void*)w7885, "water.js:86 function"},
{(const void*)w7887, "waterface.js:6 roughOf"},
{(const void*)w8066, "pumproofs.js:39 function"},
{(const void*)w8093, "germanystation.js:17 shine"},
{(const void*)w8126, "germanystation.js:77 function"},
{(const void*)f8135, "germanystation.js:97 on13"},
{(const void*)f8188, "alpsview.js:79 P15"},
{(const void*)w8221, "alpsview.js:136 fountain"},
{(const void*)w8437, "germanyregions.js:7 winter"},
{(const void*)w8443, "germanyregions.js:8 town"},
{(const void*)w8535, "europe.js:23 juniper"},
{(const void*)w8606, "loads.js:30 leaf"},
{(const void*)w8610, "loads.js:34 function"},
{(const void*)w8773, "carart.js:1311 function"},
{(const void*)w8825, "roadfine.js:40 function"},
{(const void*)w8857, "roadcars.js:23 PANES"},
{(const void*)w8902, "roadhorn.js:61 flash"},
{(const void*)w8944, "roadfast.js:50 function"},
{(const void*)w8969, "roadfast.js:81 drop4"},
{(const void*)w8982, "roadclose.js:34 ahead"},
{(const void*)f8995, "roadclose.js:56 calm2"}, {(const void*)w8995, "roadclose.js:56 calm2"},
{(const void*)w9003, "roadclose.js:84 aisle"},
{(const void*)w9123, "roadhand.js:140 steady"},
{(const void*)w9139, "roadround.js:12 last"},
{(const void*)w9248, "traffic.js:179 function"},
{(const void*)w9390, "figure.js:134 offer"},
{(const void*)f9497, "roadside.js:88 h4"},
{(const void*)w9526, "roadyard.js:59 opens"},
{(const void*)w9541, "roadyard.js:90 clamp01"},
{(const void*)w9577, "stationroom.js:47 function"},
{(const void*)w9649, "roadstop.js:110 constructor"},
{(const void*)w9726, "stationlocal.js:27 function"},
{(const void*)w9754, "stationrest.js:31 function"},
{(const void*)g9808, "stationplays.js:99 function"}, {(const void*)w9808, "stationplays.js:99 function"},
{(const void*)g9887, "stationlife.js:52 out"}, {(const void*)w9887, "stationlife.js:52 out"},
{(const void*)w10054, "stationlife.js:255 gasflask"},
{(const void*)w10060, "stationlife.js:260 dirt"},
{(const void*)w10074, "stationlife.js:263 can"},
{(const void*)w10241, "shopthings.js:1 wheel"},
{(const void*)w10277, "roadage.js:78 function"},
{(const void*)w10317, "roadage.js:128 function"},
{(const void*)w10343, "roadage.js:166 way"},
{(const void*)w10351, "roadage.js:172 bumps"},
{(const void*)w10547, "wild.js:55 hat"},
{(const void*)w10588, "wild.js:120 function"},
{(const void*)w10619, "weatherview.js:39 blade"},
{(const void*)w10646, "weatherview.js:89 function"},
{(const void*)w10684, "shopthings.js:23 w"},
{(const void*)w10728, "shopthings.js:95 function"},
{(const void*)w10888, "roadpaint.js:13 mixc_"},
{(const void*)w10922, "light.js:155 frac3"},
{(const void*)w11143, "roadview.js:97 height"},
{(const void*)w11191, "roadview.js:178 spread"},
{(const void*)w11337, "alpsland.js:25 strip"},
{(const void*)w11379, "alpsregions.js:7 function"},
{(const void*)w11447, "alpslittles.js:79 skischool"},
{(const void*)w11465, "alps.js:45 function"},
{(const void*)w11510, "nevadaview.js:32 ocotillo"},
{(const void*)w11843, "nevadasights.js:79 function"},
{(const void*)f11890, "nevadasights.js:133 y"},
{(const void*)w11931, "nevadalittles.js:12 one4"},
{(const void*)w11967, "nevadalittles.js:62 weaver"},
{(const void*)w12010, "nevadalittles.js:113 blackbear"},
{(const void*)w12062, "nevadalittles.js:173 balestack"},
{(const void*)w12160, "africaplants.js:3 function"},
{(const void*)f12172, "africaplants.js:16 h4"},
{(const void*)w12221, "africaplants.js:35 protea"},
{(const void*)w12226, "africahouses.js:10 floor5"},
{(const void*)w12237, "africalittles.js:4 straight2"},
{(const void*)w12387, "africaview.js:46 function"},
{(const void*)w12447, "stalls.js:15 function"},
{(const void*)w12474, "africamarket.js:6 function"},
{(const void*)w12565, "asiaview.js:33 turned"},
{(const void*)w12602, "asiaview.js:61 ohi"},
{(const void*)w12767, "asiaplaces.js:168 function"},
{(const void*)w12772, "asiaplaces.js:172 function"},
{(const void*)w12872, "africaplaces.js:120 function"},
{(const void*)w12994, "africa.js:32 byNorth"},
{(const void*)w13038, "asiabazaar.js:8 seller2"},
{(const void*)w13131, "asia.js:33 mm"},
{(const void*)w13137, "asia.js:43 ground"},
{(const void*)w13140, "asia.js:49 species"},
{(const void*)w13162, "asia.js:156 function"},
{(const void*)w13178, "floridaview.js:24 baldcypress"},
{(const void*)w13199, "floridaview.js:63 either"},
{(const void*)f13221, "floridaview.js:155 q2"},
{(const void*)f13265, "floridaview.js:211 R5"},
{(const void*)w13332, "floridaview.js:283 function"},
{(const void*)w13353, "floridaview.js:354 roof"},
{(const void*)w13364, "floridaplaces.js:11 function"},
{(const void*)w13395, "floridaplaces.js:151 gantries"},
{(const void*)w13465, "floridaplaces.js:218 function"},
{(const void*)w13487, "floridaplaces.js:238 function"},
{(const void*)w13546, "floridacity.js:9 function"},
{(const void*)w13598, "florida.js:51 function"},
{(const void*)w13605, "florida.js:67 species"},
{(const void*)w13704, "moonstamp.js:54 function"},
{(const void*)f13755, "moontown.js:43 man4"},
{(const void*)f13965, "moonsights.js:10 arc2"},
{(const void*)w14005, "moonstation.js:66 glass"},
{(const void*)w14015, "moonrest.js:7 glowAt"},
{(const void*)w14042, "dreamview.js:95 function"},
{(const void*)w14059, "dreamview.js:118 function"},
{(const void*)w14068, "dreamview.js:126 rocketgarden"},
{(const void*)w14079, "dreamview.js:146 function"},
{(const void*)w14082, "dreamview.js:155 dish"},
{(const void*)w14092, "dreamview.js:188 function"},
{(const void*)w14301, "japanplaces.js:35 kannon"},
{(const void*)w14303, "japanplaces.js:36 dam"},
{(const void*)w14373, "japanroad.js:13 posts"},
{(const void*)w14375, "japanlittles.js:4 P28"},
{(const void*)w14385, "japanlittles.js:26 step3"},
{(const void*)f14429, "japanlittles.js:79 one9"}, {(const void*)w14429, "japanlittles.js:79 one9"},
{(const void*)w14434, "japanlittles.js:83 walkers"},
{(const void*)w14445, "japanlittles.js:91 function"},
{(const void*)w14578, "japan.js:129 function"},
{(const void*)w14668, "stamps.js:75 function"},
{(const void*)w14683, "gorge.js:31 below2"},
{(const void*)w14684, "gorge.js:32 stood"},
{(const void*)f15058, "moon.js:139 off3"},
{(const void*)w15092, "moon.js:157 function"},
{(const void*)w15216, "form3.js:92 without3"},
{(const void*)w15277, "lineup.js:35 function"},
{(const void*)w15306, "cast.js:31 where"},
{(const void*)w15394, "scene.js:98 f0"},
{(const void*)w15403, "scene.js:110 function"},
{(const void*)w15546, "scene.js:273 function"},
{(const void*)f15575, "scene.js:291 S37"},
{(const void*)w15622, "scene.js:359 function"},
{(const void*)w15716, "sky.js:54 move"},
{(const void*)w16144, "traffic.js:597 back"},
{(const void*)w16164, "traffic.js:627 beacon2"},
{(const void*)w16188, "traffic.js:654 face"},
{(const void*)w16294, "young.js:6 function"},
{(const void*)w16326, "young.js:35 hat3"},
{(const void*)w16379, "young.js:564 rear"},
{(const void*)w16405, "young.js:776 dash"},
{(const void*)w16429, "street.js:128 front"},
{(const void*)w16564, "cars3.js:8 rocker"},
{(const void*)f16586, "cars3.js:161 p"},
{(const void*)w16591, "cars3.js:214 draw"},
{(const void*)w16601, "cars3.js:300 front"},
{(const void*)w16705, "hoods.js:23 box9"},
{(const void*)w16744, "hoods.js:83 draw"},
{(const void*)w16777, "out.js:6 dot3"},
{(const void*)w16800, "out.js:28 rod"},
{(const void*)f16828, "out.js:68 q2"},
{(const void*)w16919, "herd.js:29 throws"},
{(const void*)f16936, "moonview.js:18 pt"},
{(const void*)w16958, "moonview.js:72 function"},
{(const void*)f16977, "folk.js:16 P15"},
{(const void*)w17174, "view.js:116 function"},
{(const void*)f17201, "view.js:178 add11"},
{(const void*)w17392, "cab.js:74 function"},
{(const void*)w17537, "scene.js:402 kicked"},
{(const void*)w17582, "scene.js:605 function"},
{(const void*)w17675, "ride.js:41 wide"},
{(const void*)w17681, "ride.js:51 function"},
{(const void*)w17718, "strip.js:40 paint"},
{(const void*)w17748, "carbook.js:16 base8"},
{(const void*)w17786, "profile.js:18 function"},
{(const void*)w17787, "profile.js:20 paste"},
{(const void*)w17799, "garage.js:30 swipe"},
{(const void*)w17829, "garage.js:66 function"},
{(const void*)w17890, "evening.js:80 take"},
{(const void*)w17949, "crowd.js:225 seated"},
{(const void*)w18033, "surroundlife.js:32 function"},
{(const void*)w18054, "surroundlife.js:54 function"},
{(const void*)w18089, "surroundlife.js:91 function"},
{(const void*)w18150, "surroundlife.js:156 function"},
{(const void*)w18220, "surroundlife.js:210 function"},
{(const void*)w18260, "surround.js:60 function"},
{(const void*)w18313, "surround.js:116 function"},
{(const void*)w18410, "surround.js:222 function"},
{(const void*)w18420, "surround.js:235 function"},
{(const void*)w18474, "station.js:47 credits"},
{(const void*)w18708, "announcer.js:128 function"},
{(const void*)w18719, "stage.js:27 function"},
{(const void*)w18773, "stage.js:157 function"},
{(const void*)w19111, "tour.js:86 afoot"},
{(const void*)w19114, "tour.js:90 cut"},
{(const void*)w19153, "tour.js:217 strip6"},
{(const void*)w19185, "tour.js:269 function"},
{(const void*)w19240, "hello.js:25 function"},
{(const void*)w19373, "rivals.js:31 softOf"},
{(const void*)w19508, "story.js:160 ask"},
{(const void*)w19526, "story.js:195 none"},
{(const void*)w19577, "story.js:279 act"},
{(const void*)w19592, "story.js:306 act"},
{(const void*)w19664, "story.js:427 none"},
{(const void*)w19680, "story.js:445 tease"},
{(const void*)w19681, "story.js:446 lines"},
{(const void*)w19719, "roadwords.js:30 ok"},
{(const void*)w19731, "career.js:14 r2"},
{(const void*)w19771, "career.js:166 edgeOf4"},
{(const void*)w19779, "career.js:189 function"},
{(const void*)w19806, "career.js:237 atHome"},
{(const void*)w19837, "career.js:287 function"},
{(const void*)w19893, "career.js:416 useLands"},
{(const void*)w19989, "career.js:531 jobShow"},
{(const void*)w20001, "career.js:553 testdrive"},
{(const void*)w20062, "career.js:602 function"},
{(const void*)w20285, "career.js:1046 function"},
{(const void*)w20466, "shopcar.js:11 function"},
{(const void*)w20531, "shopway.js:28 longest"},
{(const void*)w20664, "shopollie.js:125 function"},
{(const void*)w20672, "shopollie.js:148 function"},
{(const void*)w20675, "shopollie.js:149 haul3"},
{(const void*)w20682, "shopollie.js:177 at"},
{(const void*)w20689, "shopollie.js:178 function"},
{(const void*)w20738, "shophome.js:1 LIVE"},
{(const void*)w20739, "shophome.js:1 LOW"},
{(const void*)w20778, "shopdrive.js:7 hex12"},
{(const void*)w20797, "shopdrive.js:63 function"},
{(const void*)w20843, "shophome.js:35 pinion"},
{(const void*)w20924, "shophome.js:136 function"},
{(const void*)w21108, "shopacts.js:169 function"},
{(const void*)w21120, "shoplife.js:4 S23"},
{(const void*)w21271, "shopvoice.js:60 function"},
{(const void*)w21306, "shopsound.js:36 function"},
{(const void*)f21421, "shop.js:111 at18"}, {(const void*)w21421, "shop.js:111 at18"},
{(const void*)w21685, "firstplaces.js:158 function"},
{(const void*)w21768, "firstevening.js:162 spot"},
{(const void*)w21881, "lastweek.js:10 cell2"},
{(const void*)w22001, "weekcard.js:111 live"},
{(const void*)w22243, "storyart.js:92 function"},
{(const void*)w22459, "storyart.js:196 over"},
{(const void*)w22628, "roadpages.js:25 prices"},
{(const void*)w22653, "roadpages.js:51 shifting"},
{(const void*)w22665, "roadcards.js:26 spruce"},
{(const void*)w22738, "roadcards.js:82 quit"},
{(const void*)w22770, "roadcards.js:107 over"},
{(const void*)w22829, "careerview.js:104 play"},
{(const void*)w22836, "careerview.js:110 function"},
{(const void*)w22909, "careerview.js:192 function"},
{(const void*)w22926, "careerview.js:210 function"},
{(const void*)w23127, "main.js:267 handUp"},
{(const void*)w23231, "main.js:353 function"},
{(const void*)w23238, "main.js:364 half5"},
{(const void*)w23292, "main.js:401 function"},
{(const void*)w23349, "main.js:445 padPut"},
{(const void*)w23461, "main.js:536 talk"},
{(const void*)w23541, "main.js:588 function"},
{(const void*)w23568, "main.js:614 beside6"},
{(const void*)f23586, "main.js:758 ask2"}, {(const void*)w23586, "main.js:758 ask2"},
{(const void*)w23606, "main.js:770 restage"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
