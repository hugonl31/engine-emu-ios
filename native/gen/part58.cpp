#include "game.hpp"
// speak 1332
Value f17(Value spot6_6273, Value el2_6274) { Globals& G = *now_; 
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || !truthy(get(global(NM(30), SITE(78)), NM(31), SITE(79))))) {
return undefined;
}
Value ask2_6275 = (truthy(spot6_6273) ? glue({get(spot6_6273, NM(0), SITE(80)), TX(25), get(spot6_6273, NM(32), SITE(81)), TX(25), get(spot6_6273, NM(33), SITE(82)), TX(25), global(NM(34), SITE(83)), TX(25), global(NM(35), SITE(84))}) : TX(26));
if (truthy(({ const bool t128 = equal(ask2_6275, G.asked_121); !t128 ? Value(t128) : Value(Jmod((G.again_122 = (G.again_122 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_121 = ask2_6275);
Value B8_6276 = get(global(NM(30), SITE(85)), NM(31), SITE(86)); Value r_6277 = ({ const Value t130 = spot6_6273; !truthy(t130) ? t130 : ({ const Value t129 = el2_6274; invoke(t129, NM(36), SITE(87), nullptr, uint32_t(0)); }); }); Value k_6278 = (truthy(spot6_6273) ? ({ const Value t136 = ({ const Value t134 = listed({({ Value t131 = get(r_6277, NM(37), SITE(88)); add(t131, get(spot6_6273, NM(0), SITE(89))); }), get(spot6_6273, NM(32), SITE(90)), Value(({ double t133 = ({ Value t132 = global(NM(35), SITE(91)); (num(t132) - num(get(r_6277, NM(38), SITE(92)))); }); (t133 - num(get(spot6_6273, NM(33), SITE(93)))); }))}); ({ const Value t135[] = {get(global(NM(39), SITE(94)), NM(40), SITE(95))}; invoke(t134, NM(41), SITE(96), t135, uint32_t(1)); }); }); invoke(t136, NM(42), SITE(97), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6278, G.spoke_120)) {
return undefined;
}
(void)(G.spoke_120 = k_6278);
(void)({ const Value t137 = get(B8_6276, NM(43), SITE(98)); ({ const Value t138[] = {TX(27), Value(!!truthy(spot6_6273))}; invoke(t137, NM(44), SITE(99), t138, uint32_t(2)); }); });
if (truthy(spot6_6273)) {
(void)({ const Value t141 = ({ const Value t139 = k_6278; ({ const Value t140[] = {TX(25)}; invoke(t139, NM(45), SITE(100), t140, uint32_t(1)); }); }); ({ const Value t142[] = {Value(function(w18, "", 2, {B8_6276}, 2))}; invoke(t141, NM(12), SITE(101), t142, uint32_t(1)); }); });
}
return undefined;
}
// balloon 8494
Value w109(const Call& c) { Globals& G = *now_; (void)c;   const Value time_6527 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value it_6530 = c.fn->held_()[4]; const Value tint4_6520 = c.fn->held_()[5]; const Value line8_6521 = c.fn->held_()[6]; const Value w_6518 = c.fn->held_()[7];   
double b_6566 = (0.08 * num(({ const Value t1031[] = {Value((num(time_6527) * 1.6))}; call(G.sin_238, undefined, t1031, uint32_t(1)); })));
(void)f63(listed({listed({x_6528, y_6529}), listed({add(add(x_6528, Value(0.05)), Value(b_6566)), add(y_6529, Value(0.8))})}), 0.008, undefined, line8_6521, c2_6517, w_6518);
(void)({ const Value t1032 = c2_6517; invoke(t1032, NM(148), SITE(643), nullptr, uint32_t(0)); });
(void)({ const Value t1033 = c2_6517; ({ const Value t1034[] = {add(add(x_6528, Value(0.06)), Value((b_6566 * 1.3))), add(y_6529, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU4_237)}; invoke(t1033, NM(170), SITE(644), t1034, uint32_t(7)); }); });
(void)({ const Value t1035 = it_6530; set(c2_6517, NM(49), t1035, SITE(645)); t1035; });
(void)({ const Value t1036 = c2_6517; invoke(t1036, NM(74), SITE(646), nullptr, uint32_t(0)); });
(void)({ Value t1038 = listed({listed({add(x_6528, Value(b_6566)), add(y_6529, Value(1.12))}), listed({add(add(x_6528, Value(0.02)), Value(b_6566)), add(y_6529, Value(1.16))})}); f63(t1038, 0.02, ({ const Value t1037[] = {TX(120)}; call(tint4_6520, undefined, t1037, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// gongs 8626
Value w141(const Call& c) { (void)c;   const Value tint4_6520 = c.fn->held_()[0]; const Value disc_6524 = c.fn->held_()[1]; const Value line8_6521 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value w_6518 = c.fn->held_()[4]; const Value area5_6523 = c.fn->held_()[5];   
(void)({ Value t1197 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f63(t1197, 0.03, ({ const Value t1196[] = {TX(158)}; call(tint4_6520, undefined, t1196, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t1199 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f63(t1199, 0.03, ({ const Value t1198[] = {TX(158)}; call(tint4_6520, undefined, t1198, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)f62(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t1200[] = {TX(159)}; call(tint4_6520, undefined, t1200, uint32_t(1)); }), undefined, area5_6523);
{ double i_6579 = 0.0;
for (; (i_6579 < 4.0); (i_6579 = (i_6579 + 1.0))) {
(void)({ const Value t1202[] = {Value((0.2 + (i_6579 * 0.15))), Value(0.6), Value(0.065), ({ const Value t1203[] = {TX(160)}; call(tint4_6520, undefined, t1203, uint32_t(1)); })}; call(disc_6524, undefined, t1202, uint32_t(4)); });
} }
return undefined;
}
// lamp8 8720
Value f158(Value px3_6602, Value py2_6603, Value lit6_6604, Value c2_6605, double k_6606, Value x_6585, double r_6592) { Globals& G = *now_; if (missing(k_6606)) k_6606 = 1.0; 
if (truthy(lit6_6604)) {
{
Value g_6607 = ({ const Value t1329 = x_6585; ({ const Value t1330[] = {px3_6602, py2_6603, Value(0.0), px3_6602, py2_6603, Value(((r_6592 * 2.1) * k_6606))}; invoke(t1329, NM(282), SITE(711), t1330, uint32_t(6)); }); });
(void)({ const Value t1331 = g_6607; ({ const Value t1332[] = {Value(0.0), add(c2_6605, TX(187))}; invoke(t1331, NM(68), SITE(712), t1332, uint32_t(2)); }); });
(void)({ const Value t1333 = g_6607; ({ const Value t1334[] = {Value(1.0), add(c2_6605, TX(188))}; invoke(t1333, NM(68), SITE(713), t1334, uint32_t(2)); }); });
(void)({ const Value t1335 = g_6607; set(x_6585, NM(49), t1335, SITE(714)); t1335; });
(void)({ const Value t1336 = x_6585; invoke(t1336, NM(148), SITE(715), nullptr, uint32_t(0)); });
(void)({ const Value t1337 = x_6585; ({ const Value t1338[] = {px3_6602, py2_6603, Value(((r_6592 * 2.1) * k_6606)), Value(0.0), Value(G.TAU5_260)}; invoke(t1337, NM(162), SITE(716), t1338, uint32_t(5)); }); });
(void)({ const Value t1339 = x_6585; invoke(t1339, NM(74), SITE(717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1340 = x_6585; invoke(t1340, NM(148), SITE(718), nullptr, uint32_t(0)); });
(void)({ const Value t1341 = x_6585; ({ const Value t1342[] = {px3_6602, py2_6603, Value((r_6592 * k_6606)), Value(0.0), Value(G.TAU5_260)}; invoke(t1341, NM(162), SITE(719), t1342, uint32_t(5)); }); });
(void)({ const Value t1343 = (truthy(lit6_6604) ? c2_6605 : TX(189)); set(x_6585, NM(49), t1343, SITE(720)); t1343; });
(void)({ const Value t1344 = x_6585; invoke(t1344, NM(74), SITE(721), nullptr, uint32_t(0)); });
(void)({ const Value t1345 = (truthy(lit6_6604) ? TX(190) : TX(191)); set(x_6585, NM(146), t1345, SITE(722)); t1345; });
(void)({ const double t1346 = (truthy(lit6_6604) ? 0.8 : 1.1); set(x_6585, NM(147), Value(t1346), SITE(723)); t1346; });
(void)({ const Value t1347 = x_6585; invoke(t1347, NM(150), SITE(724), nullptr, uint32_t(0)); });
return undefined;
}
// h4 9625
Value f216(Value i_7028, double k_7029, double s2_7005) { Globals& G = *now_; 
return ({ const Value t2091[] = {add(Value((s2_7005 * 131.0)), i_7028), Value(k_7029)}; call(G.hash_28, undefined, t2091, uint32_t(2)); });
}
// Y 12409
double f336(double b_8164, Value y_8141, Value m3_8142) { 
return (num(y_8141) - (b_8164 * num(m3_8142)));
}
// function 15761
Value w354(const Call& c) { (void)c;     Value R3_8356 = c[0]; 
return Value((truthy(get(R3_8356, NM(489), SITE(2809))) ? 1.0 : 0.0));
}
// prev 17896
Value f457(Value c2_8959, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
return (truthy(get(c2_8959, NM(302), SITE(3553))) ? ({ Value t5743 = f449(get(c2_8959, NM(470), SITE(3549)), journeys9_8551, JOURNEYS_8545, seed2_8541); element(t5743, (num(get(c2_8959, NM(302), SITE(3550))) - 1.0)); }) : ({ const Value t5744 = f449(Value((num(get(c2_8959, NM(470), SITE(3551))) - 1.0)), journeys9_8551, JOURNEYS_8545, seed2_8541); ({ const Value t5745[] = {Value((-1.0))}; invoke(t5744, NM(6), SITE(3552), t5745, uint32_t(1)); }); }));
}
// on13 19039
Value f555(Value w2_9419, Value o_9420) { if (missing(o_9420)) o_9420 = Value(0.0); 
Value x_9421 = (less(lengthOf(w2_9419, SITE(4097)), Value(1.0), 1) ? ({ const Value t6499 = w2_9419; ({ const Value t6500[] = {Value(function(w556, "", 1, {o_9420}, 2))}; invoke(t6499, NM(41), SITE(4096), t6500, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t6504 = ({ Value t6502; t6502 = ({ const Value t6503 = element(w2_9419, 0.0); if (t6503.none()) goto L6501; element(t6503, 0.0); }); L6501: t6502; }); !t6504.none() ? t6504 : Value(0.0); }), o_9420)) - 0.6)), add(add(({ const Value t6508 = ({ Value t6506; t6506 = ({ const Value t6507 = element(w2_9419, 0.0); if (t6507.none()) goto L6505; element(t6507, 0.0); }); L6505: t6506; }); !t6508.none() ? t6508 : Value(0.0); }), o_9420), Value(0.6))}));
return listed({({ const Value t6509 = global(NM(39), SITE(4098)); ({ Arr* t6510 = array(1); spread(t6510, x_9421); const Value t6510r = invoke(t6509, NM(411), SITE(4099), t6510->a, uint32_t(t6510->n)); keep(t6510); t6510r; }); }), ({ const Value t6511 = global(NM(39), SITE(4100)); ({ Arr* t6512 = array(1); spread(t6512, x_9421); const Value t6512r = invoke(t6511, NM(412), SITE(4101), t6512->a, uint32_t(t6512->n)); keep(t6512); t6512r; }); })});
}
// st5 23337
Value f608(Value l_10061, double w_10062, double w2_10063, bool near11_9914, double m3_9907, Box* c2_9898, bool close3_9915, Value q2_9904, Value rings3_10057) { Globals& G = *now_; if (missing(w2_10063)) w2_10063 = (w_10062 * 0.35); 
double n3_10064 = (near11_9914 ? 7.0 : 4.0); Value pts3_10066 = Value(array()); Value ws_10067 = Value(array());
{ double i_10070 = 0.0;
for (; (i_10070 <= n3_10064); (i_10070 = (i_10070 + 1.0))) {
{
(void)({ const Value t8198 = pts3_10066; ({ const Value t8199[] = {f609((i_10070 / n3_10064), l_10061)}; invoke(t8198, NM(5), SITE(5326), t8199, uint32_t(1)); }); });
(void)({ const Value t8200 = ws_10067; ({ const Value t8201[] = {Value((num(({ const Value t8202[] = {({ const Value t8203[] = {Value(w_10062), Value(w2_10063), Value((i_10070 / n3_10064))}; call(G.mix_25, undefined, t8203, uint32_t(3)); }), Value((0.9 / m3_9907))}; call(G.max3_714, undefined, t8202, uint32_t(2)); })) / 2.0))}; invoke(t8200, NM(5), SITE(5327), t8201, uint32_t(1)); }); });
}
} }
(void)f598(c2_9898->v, pts3_10066, ws_10067);
if ((((close3_9915 && !truthy(get(q2_9904, NM(734), SITE(5328)))) && !equal(get(q2_9904, NM(763), SITE(5329)), TX(496))) && !equal(get(q2_9904, NM(763), SITE(5330)), TX(465)))) {
{ double i_10071 = 1.0;
for (; (i_10071 < 8.0); (i_10071 = (i_10071 + 1.0))) {
{
double t_10072 = (i_10071 / 9.0); Value p_10073 = f609(t_10072, l_10061); double r_10074 = (num(({ const Value t8205[] = {Value(w_10062), Value(w2_10063), Value(t_10072)}; call(G.mix_25, undefined, t8205, uint32_t(3)); })) * 0.42);
(void)({ const Value t8206 = rings3_10057; ({ const Value t8207[] = {listed({Value((num(element(p_10073, 0.0)) - r_10074)), Value((num(element(p_10073, 1.0)) - (r_10074 * 0.4))), add(element(p_10073, 0.0), Value(r_10074)), add(element(p_10073, 1.0), Value((r_10074 * 0.4)))})}; invoke(t8206, NM(5), SITE(5331), t8207, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 23686
Value w629(const Call& c) { (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10166 = c.fn->held_()[1];  Value g2_10167 = c[0]; 
Value k2_10168 = c2_9898->v;
(void)(c2_9898->v = g2_10167);
(void)call(f3_10166, undefined, nullptr, uint32_t(0));
(void)(c2_9898->v = k2_10168);
return undefined;
}
// beast 25706
Value f683(Value c2_10719, Value name_10720, Value x_10721, Value y_10722, Value m3_10723_p, Value o_10724) { Globals& G = *now_; Box* m3_10723 = box(m3_10723_p); if (missing(o_10724)) o_10724 = Value(object()); 
if (truthy(element(G.SITS_758, name_10720))) {
return ({ Value t10875 = ({ const Value t10873 = get(o_10724, NM(819), SITE(6908)); truthy(t10873) ? t10873 : element(G.SITS_758, name_10720); }); Value t10876 = m3_10723->v; f599(c2_10719, t10875, x_10721, y_10722, t10876, ({ Obj* t10874 = object(2); copyInto(t10874, o_10724); t10874->put(NM(745), Value(1.0)); Value{t10874}; })); });
}
if (truthy(element(G.KIN_742, name_10720))) {
return f599(c2_10719, name_10720, x_10721, y_10722, m3_10723->v, o_10724);
}
if (truthy(element(G.FOWL_760, name_10720))) {
return f638(c2_10719, name_10720, x_10721, y_10722, m3_10723->v, o_10724);
}
if (truthy(({ const Value t10877 = element(G.WILD_791, name_10720); !truthy(t10877) ? t10877 : Value(!truthy(get(o_10724, NM(112), SITE(6909)))); }))) {
return ({ const Value t10878 = G.WILD_791; const Value t10879 = element(t10878, name_10720); ({ const Value t10880[] = {c2_10719, x_10721, y_10722, m3_10723->v, o_10724}; call(t10879, t10878, t10880, uint32_t(5)); }); });
}
Value q2_10725 = ({ const Value t10881[] = {element(G.BEASTS_795, name_10720)}; call(G.ready2_796, undefined, t10881, uint32_t(1)); });
if (!truthy(q2_10725)) {
return undefined;
}
(void)(m3_10723->v = Value(({ Value t10883 = m3_10723->v; (num(t10883) * num(({ const Value t10882 = get(o_10724, NM(88), SITE(6910)); truthy(t10882) ? t10882 : Value(1.0); }))); })));
double w_10726 = ({ Value t10885 = ({ const Value t10884 = get(o_10724, NM(32), SITE(6911)); truthy(t10884) ? t10884 : Value(0.8); }); (num(t10885) / num(m3_10723->v)); }); bool step3_10727 = ({ Value t10886 = get(o_10724, NM(93), SITE(6912)); !equal(t10886, ({ 0.0; undefined; })); }); bool big3_10728 = less(m3_10723->v, Value(5.0), 1);
(void)({ const Value t10887 = c2_10719; invoke(t10887, NM(54), SITE(6913), nullptr, uint32_t(0)); });
(void)({ const Value t10888 = c2_10719; ({ const Value t10889[] = {x_10721, y_10722}; invoke(t10888, NM(120), SITE(6914), t10889, uint32_t(2)); }); });
if (truthy(get(o_10724, NM(323), SITE(6915)))) {
(void)({ const Value t10890 = c2_10719; ({ const Value t10891[] = {Value((-num(get(o_10724, NM(323), SITE(6916)))))}; invoke(t10890, NM(124), SITE(6917), t10891, uint32_t(1)); }); });
}
(void)({ const Value t10892 = c2_10719; ({ const Value t10893[] = {Value(({ Value t10895 = ({ const Value t10894 = get(o_10724, NM(121), SITE(6918)); truthy(t10894) ? t10894 : Value(1.0); }); (num(t10895) * num(m3_10723->v)); })), Value((-num(m3_10723->v)))}; invoke(t10892, NM(122), SITE(6919), t10893, uint32_t(2)); }); });
(void)({ const Value t10897 = ({ const Value t10896 = TX(51); set(c2_10719, NM(126), t10896, SITE(6920)); t10896; }); set(c2_10719, NM(125), t10897, SITE(6921)); t10897; });
Value al_10729 = get(c2_10719, NM(72), SITE(6922));
if (truthy(({ const Value t10898 = get(o_10724, NM(740), SITE(6923)); !truthy(t10898) ? t10898 : get(q2_10725, NM(115), SITE(6924)); }))) {
(void)({ const Value t10899 = c2_10719; ({ const Value t10900[] = {Value(0.0), Value(((-num(({ const Value t10901 = global(NM(39), SITE(6925)); ({ Arr* t10902 = array(1); spread(t10902, ({ const Value t10903 = get(q2_10725, NM(115), SITE(6926)); ({ const Value t10904[] = {Value(function(w684, "", 1, {}, 2))}; invoke(t10903, NM(41), SITE(6927), t10904, uint32_t(1)); }); })); const Value t10902r = invoke(t10901, NM(411), SITE(6928), t10902->a, uint32_t(t10902->n)); keep(t10902); t10902r; }); }))) * 0.82))}; invoke(t10899, NM(120), SITE(6929), t10900, uint32_t(2)); }); });
}

if (truthy(get(q2_10725, NM(115), SITE(6930)))) {
{ double i_10745 = 0.0;
for (; ({ double t10906 = i_10745; less(Value(t10906), lengthOf(get(q2_10725, NM(115), SITE(6931)), SITE(6932)), 0); }); (void)(i_10745 = (i_10745 + 2.0))) {
(void)f685(i_10745, true, q2_10725, o_10724, c2_10719, m3_10723, step3_10727, big3_10728);
} }
}
if (truthy(get(o_10724, NM(738), SITE(6933)))) {
{
(void)({ const Value t10907 = c2_10719; invoke(t10907, NM(54), SITE(6934), nullptr, uint32_t(0)); });
(void)({ const Value t10908 = c2_10719; ({ const Value t10909[] = {Value(0.2), Value((num(get(q2_10725, NM(543), SITE(6935))) * 0.55))}; invoke(t10908, NM(120), SITE(6936), t10909, uint32_t(2)); }); });
(void)({ const Value t10910 = c2_10719; ({ const Value t10911[] = {Value((0.36 * num(get(o_10724, NM(738), SITE(6937)))))}; invoke(t10910, NM(124), SITE(6938), t10911, uint32_t(1)); }); });
(void)({ const Value t10912 = c2_10719; ({ const Value t10913[] = {Value((-0.2)), Value(((-num(get(q2_10725, NM(543), SITE(6939)))) * 0.55))}; invoke(t10912, NM(120), SITE(6940), t10913, uint32_t(2)); }); });
}
}
if (truthy(get(q2_10725, NM(89), SITE(6941)))) {
{
const Value t10914 = listOf(get(q2_10725, NM(89), SITE(6942))); Value X_10746 = element(t10914, 0.0); Value Y_10747 = element(t10914, 1.0); Value dx_10748 = element(t10914, 2.0); Value dy_10749 = element(t10914, 3.0); Value T4_10750 = element(t10914, 4.0); double s2_10751 = ({ double t10916 = ((std::sin((num(({ const Value t10915 = get(o_10724, NM(730), SITE(6943)); truthy(t10915) ? t10915 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_10749))); (t10916 + (truthy(get(o_10724, NM(730), SITE(6944))) ? 0.02 : 0.0)); });
(void)({ const Value t10917 = c2_10719; invoke(t10917, NM(148), SITE(6945), nullptr, uint32_t(0)); });
(void)({ const Value t10918 = c2_10719; ({ const Value t10919[] = {X_10746, Y_10747}; invoke(t10918, NM(149), SITE(6946), t10919, uint32_t(2)); }); });
(void)({ const Value t10920 = c2_10719; ({ const Value t10921[] = {add(X_10746, Value((num(dx_10748) * 1.2))), add(Y_10747, Value((num(dy_10749) * 0.4))), add(add(X_10746, dx_10748), Value(s2_10751)), add(Y_10747, dy_10749)}; invoke(t10920, NM(157), SITE(6947), t10921, uint32_t(4)); }); });
(void)({ const Value t10922 = get(o_10724, NM(74), SITE(6948)); set(c2_10719, NM(146), t10922, SITE(6949)); t10922; });
(void)({ const double t10923 = Jmax(num(T4_10750), (0.9 / num(m3_10723->v))); set(c2_10719, NM(147), Value(t10923), SITE(6950)); t10923; });
(void)({ const Value t10924 = c2_10719; invoke(t10924, NM(150), SITE(6951), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10724, NM(738), SITE(6952)))) {
(void)({ const Value t10925 = c2_10719; invoke(t10925, NM(61), SITE(6953), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_10725, NM(115), SITE(6954)))) {
{ double i_10752 = 1.0;
for (; ({ double t10927 = i_10752; less(Value(t10927), lengthOf(get(q2_10725, NM(115), SITE(6955)), SITE(6956)), 0); }); (void)(i_10752 = (i_10752 + 2.0))) {
(void)f685(i_10752, false, q2_10725, o_10724, c2_10719, m3_10723, step3_10727, big3_10728);
} }
}
if (truthy(get(o_10724, NM(738), SITE(6957)))) {
{
(void)({ const Value t10928 = c2_10719; invoke(t10928, NM(54), SITE(6958), nullptr, uint32_t(0)); });
(void)({ const Value t10929 = c2_10719; ({ const Value t10930[] = {Value(0.2), Value((num(get(q2_10725, NM(543), SITE(6959))) * 0.55))}; invoke(t10929, NM(120), SITE(6960), t10930, uint32_t(2)); }); });
(void)({ const Value t10931 = c2_10719; ({ const Value t10932[] = {Value((0.36 * num(get(o_10724, NM(738), SITE(6961)))))}; invoke(t10931, NM(124), SITE(6962), t10932, uint32_t(1)); }); });
(void)({ const Value t10933 = c2_10719; ({ const Value t10934[] = {Value((-0.2)), Value(((-num(get(q2_10725, NM(543), SITE(6963)))) * 0.55))}; invoke(t10933, NM(120), SITE(6964), t10934, uint32_t(2)); }); });
}
}
double dip2_10731 = ({ Value t10937 = ({ const Value t10935 = get(o_10724, NM(737), SITE(6965)); truthy(t10935) ? t10935 : Value(0.0); }); (num(t10937) * num(({ const Value t10936 = get(q2_10725, NM(820), SITE(6966)); truthy(t10936) ? t10936 : Value(0.0); }))); }); double long3_10732 = (1.0 + ({ Value t10940 = ({ const Value t10938 = get(o_10724, NM(737), SITE(6967)); truthy(t10938) ? t10938 : Value(0.0); }); (num(t10940) * num(({ const Value t10939 = get(q2_10725, NM(169), SITE(6968)); truthy(t10939) ? t10939 : Value(0.0); }))); })); double turn4_10733 = ({ double t10944 = ({ double t10943 = (-num(({ const Value t10941 = get(o_10724, NM(737), SITE(6969)); truthy(t10941) ? t10941 : Value(0.0); }))); (t10943 * num(({ const Value t10942 = get(q2_10725, NM(737), SITE(6970)); truthy(t10942) ? t10942 : Value(0.0); }))); }); (t10944 + (step3_10727 ? (std::sin((num(get(o_10724, NM(93), SITE(6971))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t10945 = get(o_10724, NM(74), SITE(6972)); set(c2_10719, NM(49), t10945, SITE(6973)); t10945; });
(void)({ const Value t10946 = get(o_10724, NM(92), SITE(6974)); set(c2_10719, NM(146), t10946, SITE(6975)); t10946; });
(void)({ const double t10947 = (w_10726 * 2.0); set(c2_10719, NM(147), Value(t10947), SITE(6976)); t10947; });
if (big3_10728) {
{
(void)({ const double t10948 = (num(al_10729) * 0.7); set(c2_10719, NM(72), Value(t10948), SITE(6977)); t10948; });
(void)({ const Value t10949 = c2_10719; ({ const Value t10950[] = {get(q2_10725, NM(343), SITE(6978))}; invoke(t10949, NM(150), SITE(6979), t10950, uint32_t(1)); }); });
if (truthy(get(q2_10725, NM(103), SITE(6980)))) {
{
(void)({ const Value t10951 = c2_10719; invoke(t10951, NM(54), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_10719; ({ const Value t10953[] = {element(get(q2_10725, NM(702), SITE(6982)), 0.0), Value((num(element(get(q2_10725, NM(702), SITE(6983)), 1.0)) - dip2_10731))}; invoke(t10952, NM(120), SITE(6984), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_10719; ({ const Value t10955[] = {Value(1.0), Value(long3_10732)}; invoke(t10954, NM(122), SITE(6985), t10955, uint32_t(2)); }); });
(void)({ const Value t10956 = c2_10719; ({ const Value t10957[] = {Value(turn4_10733)}; invoke(t10956, NM(124), SITE(6986), t10957, uint32_t(1)); }); });
(void)({ const Value t10958 = c2_10719; ({ const Value t10959[] = {get(q2_10725, NM(103), SITE(6987))}; invoke(t10958, NM(150), SITE(6988), t10959, uint32_t(1)); }); });
(void)({ const Value t10960 = c2_10719; invoke(t10960, NM(61), SITE(6989), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10961 = al_10729; set(c2_10719, NM(72), t10961, SITE(6990)); t10961; });
}
}
(void)({ const Value t10962 = c2_10719; ({ const Value t10963[] = {get(q2_10725, NM(343), SITE(6991))}; invoke(t10962, NM(74), SITE(6992), t10963, uint32_t(1)); }); });
if (less(m3_10723->v, Value(16.0), 1)) {
{
(void)({ const Value t10965 = ({ const Value t10964[] = {c2_10719, q2_10725}; call(G.veil_804, undefined, t10964, uint32_t(2)); }); set(c2_10719, NM(49), t10965, SITE(6993)); t10965; });
(void)({ const Value t10966 = c2_10719; ({ const Value t10967[] = {get(q2_10725, NM(343), SITE(6994))}; invoke(t10966, NM(74), SITE(6995), t10967, uint32_t(1)); }); });
}
}
Value see3_10734 = ({ const bool t10969 = (({ Value t10968 = m3_10723->v; (num(t10968) * num(get(q2_10725, NM(543), SITE(6996)))); }) > 9.0); !t10969 ? Value(t10969) : element(G.EYES_800, name_10720); });
if (truthy(({ const Value t10970 = see3_10734; !truthy(t10970) ? t10970 : Value(!truthy(get(q2_10725, NM(103), SITE(6997)))); }))) {
(void)({ const Value t10971[] = {c2_10719, see3_10734, m3_10723->v, o_10724}; call(G.eye_805, undefined, t10971, uint32_t(4)); });
}
if (truthy(get(o_10724, NM(112), SITE(6998)))) {
{
Value e_10753 = get(q2_10725, NM(543), SITE(6999)); bool sits_10754 = !truthy(get(q2_10725, NM(115), SITE(7000))); Value Y_10755 = ({ const Value t10972 = get(q2_10725, NM(107), SITE(7001)); truthy(t10972) ? t10972 : Value((0.8 * num(e_10753))); });
(void)({ const Value t10973 = c2_10719; invoke(t10973, NM(148), SITE(7002), nullptr, uint32_t(0)); });
if (sits_10754) {
{
(void)({ const Value t10974 = c2_10719; ({ const Value t10975[] = {Value(((-0.3) * num(e_10753))), Value((0.5 * num(e_10753)))}; invoke(t10974, NM(149), SITE(7003), t10975, uint32_t(2)); }); });
(void)({ const Value t10976 = c2_10719; ({ const Value t10977[] = {Value(((-0.12) * num(e_10753))), Value((0.74 * num(e_10753)))}; invoke(t10976, NM(62), SITE(7004), t10977, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t10978 = c2_10719; ({ const Value t10979[] = {Value(((-0.28) * num(e_10753))), add(Y_10755, Value(0.01))}; invoke(t10978, NM(149), SITE(7005), t10979, uint32_t(2)); }); });
(void)({ const Value t10980 = c2_10719; ({ const Value t10981[] = {Value((0.06 * num(e_10753))), add(Y_10755, Value(0.015))}; invoke(t10980, NM(62), SITE(7006), t10981, uint32_t(2)); }); });
}
}
(void)({ const Value t10982 = get(get(o_10724, NM(112), SITE(7007)), NM(137), SITE(7008)); set(c2_10719, NM(146), t10982, SITE(7009)); t10982; });
(void)({ const double t10984 = ({ double t10983 = ((0.075 * num(e_10753)) + 0.015); Jmax(t10983, (1.2 / num(m3_10723->v))); }); set(c2_10719, NM(147), Value(t10984), SITE(7010)); t10984; });
(void)({ const Value t10985 = c2_10719; invoke(t10985, NM(150), SITE(7011), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10987 = ({ const Value t10986 = get(get(o_10724, NM(112), SITE(7012)), NM(164), SITE(7013)); !truthy(t10986) ? t10986 : Value(big3_10728); }); !truthy(t10987) ? t10987 : Value(!sits_10754); }))) {
{
(void)({ const Value t10988 = c2_10719; invoke(t10988, NM(148), SITE(7014), nullptr, uint32_t(0)); });
(void)({ const Value t10989 = c2_10719; ({ const Value t10990[] = {Value(((-0.4) * num(e_10753))), Value((0.6 * num(e_10753)))}; invoke(t10989, NM(149), SITE(7015), t10990, uint32_t(2)); }); });
(void)({ const Value t10991 = c2_10719; ({ const Value t10992[] = {Value((0.36 * num(e_10753))), Value((0.57 * num(e_10753)))}; invoke(t10991, NM(62), SITE(7016), t10992, uint32_t(2)); }); });
(void)({ const Value t10993 = get(get(o_10724, NM(112), SITE(7017)), NM(164), SITE(7018)); set(c2_10719, NM(146), t10993, SITE(7019)); t10993; });
(void)({ const double t10995 = ({ double t10994 = (0.03 * num(e_10753)); Jmax(t10994, (0.8 / num(m3_10723->v))); }); set(c2_10719, NM(147), Value(t10995), SITE(7020)); t10995; });
(void)({ const Value t10996 = c2_10719; invoke(t10996, NM(150), SITE(7021), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10997 = TX(51); set(c2_10719, NM(126), t10997, SITE(7022)); t10997; });
}
}
if (truthy(({ const Value t10999 = ({ const Value t10998 = get(q2_10725, NM(361), SITE(7023)); !truthy(t10998) ? t10998 : get(o_10724, NM(733), SITE(7024)); }); !truthy(t10999) ? t10999 : Value(!truthy(get(o_10724, NM(112), SITE(7025)))); }))) {
{
(void)({ const Value t11000 = get(o_10724, NM(733), SITE(7026)); set(c2_10719, NM(49), t11000, SITE(7027)); t11000; });
(void)({ const Value t11001 = c2_10719; ({ const Value t11002[] = {get(q2_10725, NM(361), SITE(7028))}; invoke(t11001, NM(74), SITE(7029), t11002, uint32_t(1)); }); });
}
}
(void)({ const double t11003 = w_10726; set(c2_10719, NM(147), Value(t11003), SITE(7030)); t11003; });
if (truthy(({ const Value t11004 = get(q2_10725, NM(821), SITE(7031)); !truthy(t11004) ? t11004 : Value(big3_10728); }))) {
(void)({ const Value t11005 = c2_10719; ({ const Value t11006[] = {get(q2_10725, NM(821), SITE(7032))}; invoke(t11005, NM(150), SITE(7033), t11006, uint32_t(1)); }); });
}
if (truthy(get(q2_10725, NM(771), SITE(7034)))) {
for (Walk t11007(get(q2_10725, NM(771), SITE(7035))); t11007.next();) { const Value t11008 = listOf(t11007.now()); Value X_10756 = element(t11008, 0.0); Value Y_10757 = element(t11008, 1.0); Value R3_10758 = element(t11008, 2.0);
{
if (truthy(({ const Value t11009 = get(o_10724, NM(740), SITE(7036)); !truthy(t11009) ? t11009 : Value(less(Y_10757, Value((num(get(q2_10725, NM(543), SITE(7037))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11010 = c2_10719; invoke(t11010, NM(148), SITE(7038), nullptr, uint32_t(0)); });
(void)({ const Value t11011 = c2_10719; ({ const Value t11012[] = {X_10756, Y_10757, R3_10758, Value(0.0), Value(G.TAU18_792)}; invoke(t11011, NM(162), SITE(7039), t11012, uint32_t(5)); }); });
(void)({ const Value t11013 = get(o_10724, NM(74), SITE(7040)); set(c2_10719, NM(49), t11013, SITE(7041)); t11013; });
(void)({ const Value t11014 = c2_10719; invoke(t11014, NM(74), SITE(7042), nullptr, uint32_t(0)); });
if (big3_10728) {
(void)({ const Value t11015 = c2_10719; invoke(t11015, NM(150), SITE(7043), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_10725, NM(103), SITE(7044)))) {
{
(void)({ const Value t11016 = c2_10719; invoke(t11016, NM(54), SITE(7045), nullptr, uint32_t(0)); });
(void)({ const Value t11017 = c2_10719; ({ const Value t11018[] = {element(get(q2_10725, NM(702), SITE(7046)), 0.0), Value((num(element(get(q2_10725, NM(702), SITE(7047)), 1.0)) - dip2_10731))}; invoke(t11017, NM(120), SITE(7048), t11018, uint32_t(2)); }); });
(void)({ const Value t11019 = c2_10719; ({ const Value t11020[] = {Value(1.0), Value(long3_10732)}; invoke(t11019, NM(122), SITE(7049), t11020, uint32_t(2)); }); });
(void)({ const Value t11021 = c2_10719; ({ const Value t11022[] = {Value(turn4_10733)}; invoke(t11021, NM(124), SITE(7050), t11022, uint32_t(1)); }); });
(void)({ const Value t11025 = ({ const Value t11024 = get(o_10724, NM(651), SITE(7051)); truthy(t11024) ? t11024 : (truthy(get(q2_10725, NM(79), SITE(7055))) ? ({ const Value t11023 = get(o_10724, NM(733), SITE(7052)); truthy(t11023) ? t11023 : get(o_10724, NM(74), SITE(7053)); }) : get(o_10724, NM(74), SITE(7054))); }); set(c2_10719, NM(49), t11025, SITE(7056)); t11025; });
(void)({ const Value t11026 = c2_10719; ({ const Value t11027[] = {get(q2_10725, NM(103), SITE(7057))}; invoke(t11026, NM(74), SITE(7058), t11027, uint32_t(1)); }); });
if (truthy(({ const bool t11028 = big3_10728; !t11028 ? Value(t11028) : element(G.FACE2_803, name_10720); }))) {
{
const Value t11029 = listOf(element(G.FACE2_803, name_10720)); Value f3_10759 = element(t11029, 0.0); Value X_10760 = element(t11029, 1.0); Value Y_10761 = element(t11029, 2.0); Value R3_10762 = element(t11029, 3.0);
(void)({ const Value t11030 = TX(631); set(c2_10719, NM(49), t11030, SITE(7059)); t11030; });
(void)({ const Value t11031 = c2_10719; ({ const Value t11032[] = {({ const Value t11034 = f3_10759; Value t11033 = get(t11034, NM(702), SITE(7060)); if (!truthy(t11033)) { t11033 = ({ const Value t11035[] = {get(f3_10759, NM(285), SITE(7062))}; call(G.P6_794, undefined, t11035, uint32_t(1)); }); set(t11034, NM(702), t11033, SITE(7061)); } t11033; })}; invoke(t11031, NM(74), SITE(7063), t11032, uint32_t(1)); }); });
(void)({ const Value t11036 = c2_10719; invoke(t11036, NM(148), SITE(7064), nullptr, uint32_t(0)); });
(void)({ const Value t11037 = c2_10719; ({ const Value t11038[] = {X_10760, Y_10761, R3_10762, Value(0.0), Value(G.TAU18_792)}; invoke(t11037, NM(162), SITE(7065), t11038, uint32_t(5)); }); });
(void)({ const Value t11039 = TX(632); set(c2_10719, NM(49), t11039, SITE(7066)); t11039; });
(void)({ const Value t11040 = c2_10719; invoke(t11040, NM(74), SITE(7067), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10725, NM(763), SITE(7068)))) {
{
(void)({ const double t11041 = Jmax(0.075, (1.5 / num(m3_10723->v))); set(c2_10719, NM(147), Value(t11041), SITE(7069)); t11041; });
(void)({ const Value t11043 = ({ const Value t11042 = get(o_10724, NM(763), SITE(7070)); truthy(t11042) ? t11042 : get(o_10724, NM(92), SITE(7071)); }); set(c2_10719, NM(146), t11043, SITE(7072)); t11043; });
(void)({ const Value t11044 = c2_10719; ({ const Value t11045[] = {get(q2_10725, NM(763), SITE(7073))}; invoke(t11044, NM(150), SITE(7074), t11045, uint32_t(1)); }); });
}
}
if (truthy(see3_10734)) {
(void)({ const Value t11046[] = {c2_10719, see3_10734, m3_10723->v, o_10724}; call(G.eye_805, undefined, t11046, uint32_t(4)); });
}
if (truthy(get(q2_10725, NM(744), SITE(7075)))) {
{
(void)({ const double t11047 = Jmax(w_10726, 0.03); set(c2_10719, NM(147), Value(t11047), SITE(7076)); t11047; });
(void)({ const Value t11049 = ({ const Value t11048 = get(o_10724, NM(763), SITE(7077)); truthy(t11048) ? t11048 : get(o_10724, NM(92), SITE(7078)); }); set(c2_10719, NM(146), t11049, SITE(7079)); t11049; });
(void)({ const Value t11050 = c2_10719; ({ const Value t11051[] = {get(q2_10725, NM(744), SITE(7080))}; invoke(t11050, NM(150), SITE(7081), t11051, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11052 = get(q2_10725, NM(761), SITE(7082)); !truthy(t11052) ? t11052 : get(o_10724, NM(761), SITE(7083)); }))) {
{
(void)({ const Value t11053 = get(o_10724, NM(761), SITE(7084)); set(c2_10719, NM(49), t11053, SITE(7085)); t11053; });
(void)({ const Value t11054 = c2_10719; invoke(t11054, NM(148), SITE(7086), nullptr, uint32_t(0)); });
(void)({ const Value t11055 = c2_10719; ({ const Value t11056[] = {element(get(q2_10725, NM(761), SITE(7087)), 0.0), element(get(q2_10725, NM(761), SITE(7088)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_10723->v)))), Value(0.0), Value(G.TAU18_792)}; invoke(t11055, NM(162), SITE(7089), t11056, uint32_t(5)); }); });
(void)({ const Value t11057 = c2_10719; invoke(t11057, NM(74), SITE(7090), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10724, NM(112), SITE(7091)))) {
{
const Value t11062 = listOf(({ const Value t11059 = q2_10725; Value t11058 = get(t11059, NM(822), SITE(7092)); if (!truthy(t11058)) { t11058 = ({ const Value t11060[] = {({ const Value t11061 = get(q2_10725, NM(823), SITE(7094)); truthy(t11061) ? t11061 : TX(26); })}; call(G.dome_797, undefined, t11060, uint32_t(1)); }); set(t11059, NM(822), t11058, SITE(7093)); } t11058; })); Value X_10763 = element(t11062, 0.0); Value Y_10764 = element(t11062, 1.0); Value R3_10765 = element(t11062, 2.0);
(void)({ const Value t11063 = c2_10719; invoke(t11063, NM(148), SITE(7095), nullptr, uint32_t(0)); });
(void)({ const Value t11064 = c2_10719; ({ const Value t11065[] = {X_10763, Y_10764, R3_10765, Value(0.0), Value(G.TAU18_792)}; invoke(t11064, NM(162), SITE(7096), t11065, uint32_t(5)); }); });
(void)({ const Value t11066 = TX(534); set(c2_10719, NM(49), t11066, SITE(7097)); t11066; });
(void)({ const Value t11067 = c2_10719; invoke(t11067, NM(74), SITE(7098), nullptr, uint32_t(0)); });
(void)({ const Value t11068 = TX(60); set(c2_10719, NM(146), t11068, SITE(7099)); t11068; });
(void)({ const double t11069 = Jmax(0.011, (0.8 / num(m3_10723->v))); set(c2_10719, NM(147), Value(t11069), SITE(7100)); t11069; });
(void)({ const Value t11070 = c2_10719; invoke(t11070, NM(150), SITE(7101), nullptr, uint32_t(0)); });
if (big3_10728) {
{
(void)({ const Value t11071 = c2_10719; invoke(t11071, NM(148), SITE(7102), nullptr, uint32_t(0)); });
(void)({ const Value t11072 = c2_10719; ({ const Value t11073[] = {X_10763, Y_10764, Value((num(R3_10765) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11072, NM(162), SITE(7103), t11073, uint32_t(5)); }); });
(void)({ const Value t11074 = TX(61); set(c2_10719, NM(146), t11074, SITE(7104)); t11074; });
(void)({ const double t11075 = Jmax(0.014, (0.9 / num(m3_10723->v))); set(c2_10719, NM(147), Value(t11075), SITE(7105)); t11075; });
(void)({ const Value t11076 = c2_10719; invoke(t11076, NM(150), SITE(7106), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11077 = c2_10719; invoke(t11077, NM(61), SITE(7107), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10724, NM(738), SITE(7108)))) {
(void)({ const Value t11078 = c2_10719; invoke(t11078, NM(61), SITE(7109), nullptr, uint32_t(0)); });
}
(void)({ const Value t11079 = c2_10719; invoke(t11079, NM(61), SITE(7110), nullptr, uint32_t(0)); });
return undefined;
}
Value w683(const Call& c) { (void)c;  return Value(f683(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 26222
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value i_10824 = c.fn->held_()[0]; const Value side7_10835 = c.fn->held_()[1];  Value X_10837 = c[0]; 
return Value((({ double t11260 = ((num(X_10837) - num(get(i_10824, NM(283), SITE(7239)))) * num(side7_10835)); less(Value(t11260), add(get(G.STOP_570, NM(618), SITE(7240)), Value(2.0)), 1); }) && ({ Value t11262 = ({ const Value t11261[] = {Value((num(X_10837) - num(get(i_10824, NM(283), SITE(7241)))))}; call(G.abs4_831, undefined, t11261, uint32_t(1)); }); less(t11262, add(get(G.STOP_570, NM(320), SITE(7242)), Value(30.0)), 0); })));
}
// function 26469
Value w702(const Call& c) { (void)c;     Value u_10934 = c[0]; 
return Value(!equal(get(u_10934, NM(88), SITE(7391)), TX(650)));
}
// function 28696
Value w908(const Call& c) { (void)c;     Value b_11784 = c[0]; 
return Value(({ const double t14191 = (-1.0); set(b_11784, NM(121), Value(t14191), SITE(9039)); t14191; }));
}
// function 28730
static Sleeper g913(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11791 = c[0]; 
Value s2_11792 = ({ const Value t14255 = S37_11791; ({ const Value t14256[] = {Value((-1.0)), Value(1.0)}; invoke(t14255, NM(896), SITE(9083), t14256, uint32_t(2)); }); }); Value g_11793 = ({ const Value t14257 = S37_11791; ({ const Value t14258[] = {TX(1007), null, made(SHAPE(189), {(less(s2_11792, Value(0.0), 1) ? Value((num(element(get(S37_11791, NM(433), SITE(9084)), 0.0)) - 3.0)) : add(element(get(S37_11791, NM(433), SITE(9085)), 1.0), Value(3.0))), get(S37_11791, NM(298), SITE(9086)), ({ const Value t14259 = S37_11791; ({ const Value t14260[] = {Value(0.8), Value(1.1)}; invoke(t14259, NM(304), SITE(9087), t14260, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14257, NM(898), SITE(9088), t14258, uint32_t(3)); }); });
(void)({ const Value t14261 = s2_11792; set(g_11793, NM(121), t14261, SITE(9089)); t14261; });
(void)(co_await Each{({ const Value t14262 = g_11793; ({ const Value t14263[] = {Value(({ Value t14264 = get(S37_11791, NM(0), SITE(9090)); (num(t14264) - (num(s2_11792) * 0.8)); })), get(S37_11791, NM(298), SITE(9091)), made(SHAPE(171), {Value(0.45)})}; invoke(t14262, NM(895), SITE(9092), t14263, uint32_t(3)); }); })});
Value a2_11794 = ({ const Value t14265 = S37_11791; ({ const Value t14266[] = {TX(695), (less(s2_11792, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14265, NM(897), SITE(9093), t14266, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14267 = a2_11794; ({ const Value t14268[] = {({ Value t14269 = get(S37_11791, NM(0), SITE(9094)); add(t14269, Value((num(s2_11792) * 3.4))); }), get(S37_11791, NM(298), SITE(9095))}; invoke(t14267, NM(895), SITE(9096), t14268, uint32_t(2)); }); })});
(void)({ const Value t14270 = S37_11791; ({ const Value t14271[] = {TX(997), Value((-12.0)), a2_11794}; invoke(t14270, NM(879), SITE(9097), t14271, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14272 = a2_11794; ({ const Value t14273[] = {TX(937), Value(1.6), made(SHAPE(173), {Value((-num(s2_11792)))})}; invoke(t14272, NM(899), SITE(9098), t14273, uint32_t(3)); }); })});
(void)({ const double t14274 = (-num(s2_11792)); set(a2_11794, NM(121), Value(t14274), SITE(9099)); t14274; });
(void)(co_await Each{({ const Value t14275 = a2_11794; ({ const Value t14276[] = {TX(635), Value(4.0), made(SHAPE(94), {TX(216)})}; invoke(t14275, NM(899), SITE(9100), t14276, uint32_t(3)); }); })});
if (truthy(({ const Value t14277 = S37_11791; ({ const Value t14278[] = {Value(0.5)}; invoke(t14277, NM(702), SITE(9101), t14278, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14279 = g_11793; ({ const Value t14280[] = {({ Value t14281 = get(g_11793, NM(0), SITE(9102)); add(t14281, Value((num(s2_11792) * 0.9))); }), get(S37_11791, NM(298), SITE(9103)), made(SHAPE(171), {Value(2.4)})}; invoke(t14279, NM(895), SITE(9104), t14280, uint32_t(3)); }); })});
(void)({ const Value t14282 = S37_11791; ({ const Value t14283[] = {TX(1007), Value((-10.0)), g_11793}; invoke(t14282, NM(879), SITE(9105), t14283, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14284 = a2_11794; ({ const Value t14285[] = {s2_11792, made(SHAPE(181), {Value(true)})}; invoke(t14284, NM(901), SITE(9106), t14285, uint32_t(2)); }); })});
}
} else {
{
Value b_11795 = ({ const Value t14286 = S37_11791; ({ const Value t14287[] = {({ Obj* t14288 = object(3); copyInto(t14288, ({ const Value t14289 = S37_11791; ({ const Value t14290[] = {TX(918)}; invoke(t14289, NM(886), SITE(9107), t14290, uint32_t(1)); }); })); t14288->put(NM(183), Value(2.0)); t14288->put(NM(168), TX(935)); Value{t14288}; }), (less(s2_11792, Value(0.0), 1) ? TX(32) : TX(35))}; invoke(t14286, NM(897), SITE(9108), t14287, uint32_t(2)); }); });
(void)({ const Value t14291 = TX(641); set(b_11795, NM(10), t14291, SITE(9109)); t14291; });
(void)(co_await Each{({ const Value t14292 = b_11795; ({ const Value t14293[] = {({ Value t14294 = get(g_11793, NM(0), SITE(9110)); add(t14294, Value((num(s2_11792) * 1.9))); }), get(S37_11791, NM(298), SITE(9111))}; invoke(t14292, NM(895), SITE(9112), t14293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14295 = b_11795; ({ const Value t14296[] = {TX(642), Value(5.0), made(SHAPE(173), {Value((-num(s2_11792)))})}; invoke(t14295, NM(899), SITE(9113), t14296, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14297 = a2_11794; ({ const Value t14298[] = {TX(827), Value(1.5)}; invoke(t14297, NM(899), SITE(9114), t14298, uint32_t(2)); }); })});
(void)({ const Value t14299 = S37_11791; ({ const Value t14300[] = {({ const Value t14301 = a2_11794; ({ const Value t14302[] = {s2_11792}; invoke(t14301, NM(901), SITE(9115), t14302, uint32_t(1)); }); })}; invoke(t14299, NM(86), SITE(9116), t14300, uint32_t(1)); }); });
(void)({ const Value t14303 = S37_11791; ({ const Value t14304[] = {({ const Value t14305 = b_11795; ({ const Value t14306[] = {s2_11792}; invoke(t14305, NM(901), SITE(9117), t14306, uint32_t(1)); }); })}; invoke(t14303, NM(86), SITE(9118), t14304, uint32_t(1)); }); });
}
}
(void)({ const double t14307 = (-num(s2_11792)); set(g_11793, NM(121), Value(t14307), SITE(9119)); t14307; });
(void)(co_await Each{({ const Value t14308 = g_11793; ({ const Value t14309[] = {(less(s2_11792, Value(0.0), 1) ? Value((num(element(get(S37_11791, NM(433), SITE(9120)), 0.0)) - 3.0)) : add(element(get(S37_11791, NM(433), SITE(9121)), 1.0), Value(3.0))), get(S37_11791, NM(298), SITE(9122)), made(SHAPE(171), {Value(0.6)})}; invoke(t14308, NM(895), SITE(9123), t14309, uint32_t(3)); }); })});
(void)({ const bool t14310 = true; set(g_11793, NM(905), Value(t14310), SITE(9124)); t14310; });
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29149
Value w980(const Call& c) { (void)c;     Value S38_11933 = c[0]; 
return ({ Obj* t15159 = object(4); copyInto(t15159, ({ const Value t15160 = S38_11933; ({ const Value t15161[] = {({ const Value t15162 = S38_11933; ({ const Value t15163[] = {TX(897), TX(684), TX(897)}; invoke(t15162, NM(896), SITE(9732), t15163, uint32_t(3)); }); })}; invoke(t15160, NM(886), SITE(9733), t15161, uint32_t(1)); }); })); t15159->put(NM(116), TX(165)); t15159->put(NM(144), Value(1.0)); t15159->put(NM(115), TX(848)); Value{t15159}; });
}
// function 29260
Value w1002(const Call& c) { (void)c;     Value a2_11972 = c[0]; 
return get(a2_11972, NM(905), SITE(9891));
}
// function 29344
Value w1010(const Call& c) { (void)c;   const Value S37_11997 = c.fn->held_()[0];   
return ({ const Value t15597 = S37_11997; ({ const Value t15598[] = {({ const Value t15599 = S37_11997; ({ const Value t15600[] = {TX(700), TX(690), TX(16), TX(683)}; invoke(t15599, NM(896), SITE(10022), t15600, uint32_t(4)); }); }), TX(35)}; invoke(t15597, NM(897), SITE(10023), t15598, uint32_t(2)); }); });
}
// function 29362
Value w1018(const Call& c) { (void)c;   const Value S37_12010 = c.fn->held_()[0];   
return ({ const Value t15673 = S37_12010; ({ const Value t15674[] = {({ const Value t15675 = S37_12010; ({ const Value t15676[] = {TX(729), made(SHAPE(202), {TX(1004), TX(1067), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15675, NM(886), SITE(10063), t15676, uint32_t(2)); }); }), TX(35)}; invoke(t15673, NM(897), SITE(10064), t15674, uint32_t(2)); }); });
}
// function 29818
Value w1072(const Call& c) { (void)c;   const Value S37_12142 = c.fn->held_()[0];  Value a2_12146 = c[0]; Value i_12147 = c[1]; 
return ({ const Value t16705 = a2_12146; ({ const Value t16706[] = {Value(({ double t16707 = (num(get(S37_12142, NM(0), SITE(10728))) - 0.9); (t16707 + (num(i_12147) * 0.9)); })), get(S37_12142, NM(298), SITE(10729))}; invoke(t16705, NM(895), SITE(10730), t16706, uint32_t(2)); }); });
}
// function 29909
static Sleeper g1089(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12175 = c[0]; 
Value first3_12176 = ({ const Value t16863 = S37_12175; ({ const Value t16864[] = {Value(0.6)}; invoke(t16863, NM(702), SITE(10856), t16864, uint32_t(1)); }); }); Value D9_12177 = ({ const Value t16865[] = {S37_12175}; call(G.door_945, undefined, t16865, uint32_t(1)); });
Value v_12178 = (truthy(first3_12176) ? (co_await Each{({ const Value t16866[] = {S37_12175, Value((num(D9_12177) - 5.0))}; call(G.police_5327, undefined, t16866, uint32_t(2)); })}) : null); Box* c2_12179 = box(null); Box* busy3_12180 = box(null);
if (truthy(v_12178)) {
{
(void)(c2_12179->v = ({ const Value t16867 = v_12178; ({ const Value t16868[] = {({ const Value t16869 = S37_12175; invoke(t16869, NM(929), SITE(10857), nullptr, uint32_t(0)); })}; invoke(t16867, NM(901), SITE(10858), t16868, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16870 = c2_12179->v; ({ const Value t16871[] = {TX(741), Value(2.0)}; invoke(t16870, NM(899), SITE(10859), t16871, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16872 = c2_12179->v; ({ const Value t16873[] = {TX(719), Value(1.6)}; invoke(t16872, NM(899), SITE(10860), t16873, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16874 = c2_12179->v; ({ const Value t16875[] = {D9_12177, get(G.Z_961, NM(454), SITE(10861)), made(SHAPE(181), {Value(true)})}; invoke(t16874, NM(895), SITE(10862), t16875, uint32_t(3)); }); })});
(void)({ const Value t16876 = S37_12175; ({ const Value t16877[] = {TX(1147), Value((-18.0)), c2_12179->v}; invoke(t16876, NM(879), SITE(10863), t16877, uint32_t(3)); }); });
Value R4_12186 = get(get(S37_12175, NM(848), SITE(10864)), NM(534), SITE(10865));
if (truthy(R4_12186)) {
(void)(co_await Each{({ const Value t16878 = c2_12179->v; ({ const Value t16879[] = {get(get(R4_12186, NM(702), SITE(10866)), NM(840), SITE(10867)), Value(27.85), made(SHAPE(229), {Value(true), Value(true)})}; invoke(t16878, NM(895), SITE(10868), t16879, uint32_t(3)); }); })});
}
(void)({ const bool t16880 = true; set(c2_12179->v, NM(928), Value(t16880), SITE(10869)); t16880; });
(void)(co_await Each{({ const Value t16881 = S37_12175; ({ const Value t16882[] = {({ const Value t16883 = S37_12175; ({ const Value t16884[] = {Value(3.0), Value(6.0)}; invoke(t16883, NM(304), SITE(10870), t16884, uint32_t(2)); }); })}; invoke(t16881, NM(831), SITE(10871), t16882, uint32_t(1)); }); })});
}
}
Value n3_12181 = ({ const Value t16885 = S37_12175; ({ const Value t16886[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t16885, NM(896), SITE(10872), t16886, uint32_t(3)); }); }); Value l_12182 = ({ const Value t16887[] = {S37_12175, TX(1148), n3_12181, TX(35), Value(0.8)}; call(G.group2_946, undefined, t16887, uint32_t(5)); });
(void)({ const Value t16888 = l_12182; ({ const Value t16889[] = {Value(function(w1090, "", 1, {}, 2))}; invoke(t16888, NM(12), SITE(10873), t16889, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16890 = S37_12175; ({ Arr* t16891 = array(1); spread(t16891, ({ const Value t16892 = l_12182; ({ const Value t16893[] = {Value(function(w1091, "", 2, {D9_12177}, 2))}; invoke(t16892, NM(41), SITE(10874), t16893, uint32_t(1)); }); })); const Value t16891r = invoke(t16890, NM(396), SITE(10875), t16891->a, uint32_t(t16891->n)); keep(t16891); t16891r; }); })});
(void)(co_await Each{({ const Value t16894 = S37_12175; ({ Arr* t16895 = array(1); spread(t16895, ({ const Value t16896 = l_12182; ({ const Value t16897[] = {Value(function(w1092, "", 2, {}, 2))}; invoke(t16896, NM(41), SITE(10876), t16897, uint32_t(1)); }); })); const Value t16895r = invoke(t16894, NM(396), SITE(10877), t16895->a, uint32_t(t16895->n)); keep(t16895); t16895r; }); })});
(void)({ const Value t16898 = l_12182; ({ const Value t16899[] = {Value(function(w1093, "", 1, {}, 2))}; invoke(t16898, NM(12), SITE(10878), t16899, uint32_t(1)); }); });
(void)({ const Value t16900 = TX(1149); set(element(l_12182, 0.0), NM(10), t16900, SITE(10879)); t16900; });
(void)(co_await Each{({ const Value t16901 = S37_12175; ({ Arr* t16902 = array(1); spread(t16902, ({ const Value t16903 = l_12182; ({ const Value t16904[] = {Value(function(w1094, "", 2, {S37_12175, D9_12177}, 2))}; invoke(t16903, NM(41), SITE(10880), t16904, uint32_t(1)); }); })); const Value t16902r = invoke(t16901, NM(396), SITE(10881), t16902->a, uint32_t(t16902->n)); keep(t16902); t16902r; }); })});
Value R3_12183 = get(get(S37_12175, NM(848), SITE(10882)), NM(534), SITE(10883)); Value T4_12184 = ({ const Value t16905 = S37_12175; ({ const Value t16906[] = {Value(6.0), Value(10.0)}; invoke(t16905, NM(304), SITE(10884), t16906, uint32_t(2)); }); });
if (truthy(R3_12183)) {
{
(void)({ const Value t16907 = R3_12183; ({ const Value t16908[] = {add(T4_12184, Value(1.0))}; invoke(t16907, NM(930), SITE(10885), t16908, uint32_t(1)); }); });
(void)({ const Value t16909 = l_12182; ({ const Value t16910[] = {Value(function(w1096, "", 2, {R3_12183}, 2))}; invoke(t16909, NM(12), SITE(10886), t16910, uint32_t(1)); }); });
}
} else {
(void)({ const Value t16911 = l_12182; ({ const Value t16912[] = {Value(function(w1097, "", 1, {}, 2))}; invoke(t16911, NM(12), SITE(10887), t16912, uint32_t(1)); }); });
}
(void)({ const Value t16913 = S37_12175; ({ const Value t16914[] = {TX(1150), Value((-12.0)), made(SHAPE(187), {D9_12177, get(G.Z_961, NM(454), SITE(10888))}), Value(1.4)}; invoke(t16913, NM(879), SITE(10889), t16914, uint32_t(4)); }); });
(void)(busy3_12180->v = ({ const Value t16915 = S37_12175; ({ const Value t16916[] = {({ const Value t16917[] = {S37_12175, ({ const Value t16918 = S37_12175; ({ const Value t16919[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t16918, NM(896), SITE(10890), t16919, uint32_t(3)); }); })}; call(G.panic_5328, undefined, t16917, uint32_t(2)); })}; invoke(t16915, NM(86), SITE(10891), t16916, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16920 = S37_12175; ({ const Value t16921[] = {T4_12184}; invoke(t16920, NM(831), SITE(10892), t16921, uint32_t(1)); }); })});
if (truthy(R3_12183)) {
{
(void)({ const Value t16922 = l_12182; ({ const Value t16923[] = {Value(function(w1098, "", 1, {n3_12181, l_12182}, 2))}; invoke(t16922, NM(12), SITE(10893), t16923, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16924 = S37_12175; ({ Arr* t16925 = array(1); spread(t16925, ({ const Value t16926 = l_12182; ({ const Value t16927[] = {Value(function(w1099, "", 2, {S37_12175, D9_12177}, 2))}; invoke(t16926, NM(41), SITE(10894), t16927, uint32_t(1)); }); })); const Value t16925r = invoke(t16924, NM(396), SITE(10895), t16925->a, uint32_t(t16925->n)); keep(t16925); t16925r; }); })});
}
}
(void)({ const Value t16928 = l_12182; ({ const Value t16929[] = {Value(function(w1101, "", 2, {D9_12177, n3_12181}, 2))}; invoke(t16928, NM(12), SITE(10896), t16929, uint32_t(1)); }); });
if (!truthy(v_12178)) {
{
(void)(co_await Each{({ const Value t16930 = S37_12175; ({ Arr* t16931 = array(1); spread(t16931, ({ const Value t16932 = l_12182; ({ const Value t16933[] = {Value(function(w1102, "", 1, {}, 2))}; invoke(t16932, NM(41), SITE(10897), t16933, uint32_t(1)); }); })); const Value t16931r = invoke(t16930, NM(396), SITE(10898), t16931->a, uint32_t(t16931->n)); keep(t16931); t16931r; }); })});
Value b_12203 = ({ const Value t16934 = S37_12175; ({ const Value t16935[] = {TX(918), TX(698), get(G.Z_961, NM(93), SITE(10899))}; invoke(t16934, NM(897), SITE(10900), t16935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16936 = b_12203; ({ const Value t16937[] = {TX(937), Value(2.4)}; invoke(t16936, NM(899), SITE(10901), t16937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16938 = b_12203; ({ const Value t16939[] = {TX(746), Value(5.0), made(SHAPE(94), {TX(216)})}; invoke(t16938, NM(899), SITE(10902), t16939, uint32_t(3)); }); })});
(void)(v_12178 = (co_await Each{({ const Value t16940[] = {S37_12175, Value((num(D9_12177) - 5.0)), Value(true)}; call(G.police_5327, undefined, t16940, uint32_t(3)); })}));
if (!truthy(v_12178)) {
{
(void)(co_await Each{({ const Value t16941 = b_12203; invoke(t16941, NM(562), SITE(10903), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_12179->v = ({ const Value t16942 = v_12178; ({ const Value t16943[] = {({ const Value t16944 = S37_12175; invoke(t16944, NM(929), SITE(10904), nullptr, uint32_t(0)); })}; invoke(t16942, NM(901), SITE(10905), t16943, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16945 = c2_12179->v; ({ const Value t16946[] = {Value((num(D9_12177) - 0.9)), get(G.Z_961, NM(93), SITE(10906)), made(SHAPE(181), {Value(true)})}; invoke(t16945, NM(895), SITE(10907), t16946, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16947 = S37_12175; ({ const Value t16948[] = {({ const Value t16949 = b_12203; ({ const Value t16950[] = {TX(484), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t16949, NM(899), SITE(10908), t16950, uint32_t(3)); }); }), ({ const Value t16951 = c2_12179->v; ({ const Value t16952[] = {TX(931), Value(5.0), made(SHAPE(200), {TX(704), Value(1.0)})}; invoke(t16951, NM(899), SITE(10909), t16952, uint32_t(3)); }); })}; invoke(t16947, NM(396), SITE(10910), t16948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16953 = b_12203; ({ const Value t16954[] = {TX(934), Value(4.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t16953, NM(899), SITE(10911), t16954, uint32_t(3)); }); })});
(void)({ const Value t16955 = S37_12175; ({ const Value t16956[] = {({ const Value t16957 = b_12203; invoke(t16957, NM(562), SITE(10912), nullptr, uint32_t(0)); })}; invoke(t16955, NM(86), SITE(10913), t16956, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16958 = v_12178; ({ const Value t16959[] = {c2_12179->v}; invoke(t16958, NM(908), SITE(10914), t16959, uint32_t(1)); }); })});
(void)({ const Value t16960 = v_12178; invoke(t16960, NM(909), SITE(10915), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16961 = S37_12175; ({ const Value t16962[] = {Value(1.0)}; invoke(t16961, NM(831), SITE(10916), t16962, uint32_t(1)); }); })});
(void)({ const Value t16963 = S37_12175; ({ const Value t16964[] = {TX(748), Value((-10.0)), v_12178}; invoke(t16963, NM(879), SITE(10917), t16964, uint32_t(3)); }); });
(void)({ const Value t16965 = v_12178; invoke(t16965, NM(931), SITE(10918), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_12185 = ({ const Value t16966 = S37_12175; ({ const Value t16967[] = {({ const Value t16968 = Value(function(w1103, "", 0, {S37_12175, Value(reinterpret_cast<uint64_t>(c2_12179), 0), D9_12177}, 0)); call(t16968, undefined, nullptr, uint32_t(0)); })}; invoke(t16966, NM(86), SITE(10919), t16967, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16969 = S37_12175; ({ Arr* t16970 = array(1); spread(t16970, ({ const Value t16971 = l_12182; ({ const Value t16972[] = {Value(function(w1104, "", 2, {D9_12177}, 2))}; invoke(t16971, NM(41), SITE(10920), t16972, uint32_t(1)); }); })); const Value t16970r = invoke(t16969, NM(396), SITE(10921), t16970->a, uint32_t(t16970->n)); keep(t16970); t16970r; }); })});
(void)(co_await Each{({ const Value t16973 = S37_12175; ({ const Value t16974[] = {Value(function(w1105, "", 0, {outside5_12185}, 2)), Value(14.0)}; invoke(t16973, NM(912), SITE(10922), t16974, uint32_t(2)); }); })});
(void)({ const Value t16975 = S37_12175; ({ const Value t16976[] = {TX(1064), Value((-8.0)), c2_12179->v}; invoke(t16975, NM(879), SITE(10923), t16976, uint32_t(3)); }); });
(void)({ Value t16979 = c2_12179->v; ({ const Value t16978 = ({ const Value t16977 = TX(1151); set(c2_12179->v, NM(574), t16977, SITE(10924)); t16977; }); set(t16979, NM(94), t16978, SITE(10925)); t16978; }); });
(void)({ const Value t16980 = TX(1149); set(c2_12179->v, NM(10), t16980, SITE(10926)); t16980; });
if (truthy(({ const Value t16981 = S37_12175; ({ const Value t16982[] = {Value(0.62)}; invoke(t16981, NM(702), SITE(10927), t16982, uint32_t(1)); }); }))) {
{
(void)({ const Value t16983 = l_12182; ({ const Value t16984[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16983, NM(12), SITE(10928), t16984, uint32_t(1)); }); });
Value b_12207 = ({ const Value t16985 = S37_12175; ({ const Value t16986[] = {TX(58), add(get(element(l_12182, 0.0), NM(0), SITE(10929)), Value(0.5)), get(G.Z_961, NM(93), SITE(10930)), made(SHAPE(179), {TX(1152)})}; invoke(t16985, NM(904), SITE(10931), t16986, uint32_t(4)); }); });
(void)({ const Value t16987 = S37_12175; ({ const Value t16988[] = {TX(995), Value((-18.0)), b_12207}; invoke(t16987, NM(879), SITE(10932), t16988, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16989 = S37_12175; ({ const Value t16990[] = {Value(2.4)}; invoke(t16989, NM(831), SITE(10933), t16990, uint32_t(1)); }); })});
(void)({ const double t16991 = 0.0; set(c2_12179->v, NM(574), Value(t16991), SITE(10934)); t16991; });
(void)({ Value t16993 = c2_12179->v; ({ const Value t16992 = ({ 0.0; undefined; }); set(t16993, NM(10), t16992, SITE(10935)); t16992; }); });
for (Walk t16994(l_12182); t16994.next();) { Value r_12209 = t16994.now();
(void)(co_await Each{({ const Value t16995[] = {S37_12175, c2_12179->v, r_12209}; call(G.cuff_5329, undefined, t16995, uint32_t(3)); })});
}
(void)({ const bool t16996 = true; set(b_12207, NM(905), Value(t16996), SITE(10936)); t16996; });
(void)(co_await Each{({ const Value t16997[] = {S37_12175, c2_12179->v, l_12182, v_12178}; call(G.takeAway_5330, undefined, t16997, uint32_t(4)); })});
if (truthy(({ const Value t16998 = S37_12175; ({ const Value t16999[] = {Value(0.5)}; invoke(t16998, NM(702), SITE(10937), t16999, uint32_t(1)); }); }))) {
{
Value h4_12210 = ({ const Value t17000 = S37_12175; ({ const Value t17001[] = {TX(918), TX(698), get(G.Z_961, NM(93), SITE(10938))}; invoke(t17000, NM(897), SITE(10939), t17001, uint32_t(3)); }); });
(void)({ const Value t17002 = S37_12175; ({ const Value t17003[] = {TX(976), Value((-16.0)), h4_12210}; invoke(t17002, NM(879), SITE(10940), t17003, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17004 = h4_12210; ({ const Value t17005[] = {TX(985), Value(3.0)}; invoke(t17004, NM(899), SITE(10941), t17005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17006 = h4_12210; ({ const Value t17007[] = {TX(693), Value(2.0)}; invoke(t17006, NM(899), SITE(10942), t17007, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17008 = h4_12210; invoke(t17008, NM(562), SITE(10943), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t17009 = S37_12175; ({ const Value t17010[] = {Value(0.6)}; invoke(t17009, NM(831), SITE(10944), t17010, uint32_t(1)); }); })});
(void)({ const double t17011 = 0.0; set(c2_12179->v, NM(574), Value(t17011), SITE(10945)); t17011; });
(void)({ Value t17013 = c2_12179->v; ({ const Value t17012 = ({ 0.0; undefined; }); set(t17013, NM(10), t17012, SITE(10946)); t17012; }); });
(void)({ const Value t17014 = S37_12175; ({ const Value t17015[] = {({ const Value t17016 = S37_12175; ({ Arr* t17017 = array(1); spread(t17017, ({ const Value t17018 = l_12182; ({ const Value t17019[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t17018, NM(41), SITE(10947), t17019, uint32_t(1)); }); })); const Value t17017r = invoke(t17016, NM(396), SITE(10948), t17017->a, uint32_t(t17017->n)); keep(t17017); t17017r; }); })}; invoke(t17014, NM(86), SITE(10949), t17015, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17020 = c2_12179->v; ({ const Value t17021[] = {Value((num(D9_12177) - 5.0)), get(G.Z_961, NM(93), SITE(10950)), made(SHAPE(181), {Value(true)})}; invoke(t17020, NM(895), SITE(10951), t17021, uint32_t(3)); }); })});
(void)({ const Value t17022 = S37_12175; ({ const Value t17023[] = {TX(978), Value((-14.0)), c2_12179->v}; invoke(t17022, NM(879), SITE(10952), t17023, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17024 = c2_12179->v; ({ const Value t17025[] = {TX(1016), Value(2.0)}; invoke(t17024, NM(899), SITE(10953), t17025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17026 = c2_12179->v; ({ const Value t17027[] = {TX(697), Value(3.0)}; invoke(t17026, NM(899), SITE(10954), t17027, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17028 = c2_12179->v; ({ const Value t17029[] = {TX(773), Value(2.0)}; invoke(t17028, NM(899), SITE(10955), t17029, uint32_t(2)); }); })});
(void)({ const Value t17030 = S37_12175; ({ const Value t17031[] = {TX(1078), Value((-14.0)), c2_12179->v}; invoke(t17030, NM(879), SITE(10956), t17031, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17032 = c2_12179->v; ({ const Value t17033[] = {TX(746), Value(4.0), made(SHAPE(94), {TX(216)})}; invoke(t17032, NM(899), SITE(10957), t17033, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17034 = v_12178; ({ const Value t17035[] = {c2_12179->v}; invoke(t17034, NM(908), SITE(10958), t17035, uint32_t(1)); }); })});
(void)({ const Value t17036 = v_12178; invoke(t17036, NM(909), SITE(10959), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17037 = S37_12175; ({ const Value t17038[] = {Value(0.8)}; invoke(t17037, NM(831), SITE(10960), t17038, uint32_t(1)); }); })});
(void)({ const Value t17039[] = {S37_12175, TX(1073), v_12178, made(SHAPE(205), {Value(1.5)})}; call(G.ride2_947, undefined, t17039, uint32_t(4)); });
(void)({ const Value t17040 = S37_12175; ({ const Value t17041[] = {TX(748), Value((-10.0)), v_12178}; invoke(t17040, NM(879), SITE(10961), t17041, uint32_t(3)); }); });
(void)({ const Value t17042 = v_12178; invoke(t17042, NM(931), SITE(10962), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t17043 = S37_12175; ({ const Value t17044[] = {Value(function(w1108, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_12180), 0)}, 2)), Value(40.0)}; invoke(t17043, NM(912), SITE(10963), t17044, uint32_t(2)); }); })});
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30648
Value w1168(const Call& c) { (void)c;     Value q2_12345 = c[0]; Value i_12346 = c[1]; 
return Value(({ const double t18423 = (truthy(i_12346) ? (-1.0) : 1.0); set(q2_12345, NM(121), Value(t18423), SITE(11960)); t18423; }));
}
// function 31625
Value w1274(const Call& c) { (void)c;   const Value l_12673 = c.fn->held_()[0]; const Value S37_12672 = c.fn->held_()[1];  Value a2_12674 = c[0]; Value i_12675 = c[1]; 
return ({ const Value t20367 = Value(function(w1275, "", 0, {a2_12674, i_12675, l_12673, S37_12672}, 0)); call(t20367, undefined, nullptr, uint32_t(0)); });
}
// function 33491
Value w1370(const Call& c) { (void)c;     Value a2_12969 = c[0]; 
return ({ const Value t22259 = a2_12969; ({ const Value t22260[] = {TX(217), Value(4.0)}; invoke(t22259, NM(899), SITE(14411), t22260, uint32_t(2)); }); });
}
// function 38521
Value w1491(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_13820 = c.fn->held_()[0]; const Value d_13819 = c.fn->held_()[1]; const Value tubes2_13822 = c.fn->held_()[2]; const Value tips_13821 = c.fn->held_()[3];  Value t_13832 = c[0]; Value n3_13833 = c[1]; 
if (truthy(({ Value t24310; t24310 = ({ const Value t24311 = get(out7_13820, NM(1025), SITE(15948)); if (t24311.none()) goto L24309; ({ const Value t24312[] = {n3_13833}; invoke(t24311, NM(10), SITE(15949), t24312, uint32_t(1)); }); }); L24309: t24310; }))) {
return undefined;
}
Value l_13834 = ({ const Value t24313[] = {t_13832}; call(G.nums_1111, undefined, t24313, uint32_t(1)); });
if (truthy(({ const Value t24314 = regex(TX(1386), ""); ({ const Value t24315[] = {t_13832}; invoke(t24314, NM(357), SITE(15950), t24315, uint32_t(1)); }); }))) {
{
const Value t24322 = listOf(({ const Value t24320 = ({ const Value t24318 = ({ const Value t24316 = t_13832; ({ const Value t24317[] = {Value(2.0)}; invoke(t24316, NM(358), SITE(15951), t24317, uint32_t(1)); }); }); ({ const Value t24319[] = {TX(25)}; invoke(t24318, NM(45), SITE(15952), t24319, uint32_t(1)); }); }); ({ const Value t24321[] = {global(NM(1021), SITE(15953))}; invoke(t24320, NM(41), SITE(15954), t24321, uint32_t(1)); }); })); Value x_13852 = element(t24322, 0.0); Value y_13853 = element(t24322, 1.0); Value w_13854 = element(t24322, 2.0); Value h4_13855 = element(t24322, 3.0);
(void)(l_13834 = listed({listed({Value((num(x_13852) - (num(w_13854) / 2.0))), Value((num(y_13853) - (num(h4_13855) / 2.0)))}), listed({add(x_13852, Value((num(w_13854) / 2.0))), Value((num(y_13853) - (num(h4_13855) / 2.0)))}), listed({add(x_13852, Value((num(w_13854) / 2.0))), add(y_13853, Value((num(h4_13855) / 2.0)))}), listed({Value((num(x_13852) - (num(w_13854) / 2.0))), add(y_13853, Value((num(h4_13855) / 2.0)))})}));
}
}
if (less(lengthOf(l_13834, SITE(15955)), Value(3.0), 0)) {
return undefined;
}
Value X_13835 = ({ const Value t24323 = l_13834; ({ const Value t24324[] = {Value(function(w1492, "", 1, {}, 2))}; invoke(t24323, NM(41), SITE(15956), t24324, uint32_t(1)); }); }); Value Y_13836 = ({ const Value t24325 = l_13834; ({ const Value t24326[] = {Value(function(w1493, "", 1, {}, 2))}; invoke(t24325, NM(41), SITE(15957), t24326, uint32_t(1)); }); }); double x02_13837 = num(({ const Value t24327 = global(NM(39), SITE(15958)); ({ Arr* t24328 = array(1); spread(t24328, X_13835); const Value t24328r = invoke(t24327, NM(411), SITE(15959), t24328->a, uint32_t(t24328->n)); keep(t24328); t24328r; }); })); double x12_13838 = num(({ const Value t24329 = global(NM(39), SITE(15960)); ({ Arr* t24330 = array(1); spread(t24330, X_13835); const Value t24330r = invoke(t24329, NM(412), SITE(15961), t24330->a, uint32_t(t24330->n)); keep(t24330); t24330r; }); })); double y02_13839 = num(({ const Value t24331 = global(NM(39), SITE(15962)); ({ Arr* t24332 = array(1); spread(t24332, Y_13836); const Value t24332r = invoke(t24331, NM(411), SITE(15963), t24332->a, uint32_t(t24332->n)); keep(t24332); t24332r; }); })); double y12_13840 = num(({ const Value t24333 = global(NM(39), SITE(15964)); ({ Arr* t24334 = array(1); spread(t24334, Y_13836); const Value t24334r = invoke(t24333, NM(412), SITE(15965), t24334->a, uint32_t(t24334->n)); keep(t24334); t24334r; }); }));
if ((((((x12_13838 - x02_13837) > 60.0) || ((y12_13840 - y02_13839) > 13.0)) || (y12_13840 > 45.0)) || !truthy(({ const Value t24335 = get(d_13819, NM(1027), SITE(15966)); ({ const Value t24336[] = {Value(function(w1494, "", 1, {Value(x02_13837), Value(x12_13838), Value(y02_13839), Value(y12_13840)}, 2))}; invoke(t24335, NM(8), SITE(15967), t24336, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24339 = ({ const Value t24338 = out7_13820; Value t24337 = get(t24338, NM(1025), SITE(15968)); if (!truthy(t24337)) { t24337 = construct(global(NM(161), SITE(15970)), nullptr, uint32_t(0)); set(t24338, NM(1025), t24337, SITE(15969)); } t24337; }); ({ const Value t24340[] = {n3_13833}; invoke(t24339, NM(573), SITE(15971), t24340, uint32_t(1)); }); });
double mx_13841 = ({ Value t24343 = ({ const Value t24341 = X_13835; ({ const Value t24342[] = {Value(function(w1495, "", 2, {}, 2))}; invoke(t24341, NM(613), SITE(15972), t24342, uint32_t(1)); }); }); (num(t24343) / num(lengthOf(l_13834, SITE(15973)))); }); double my_13842 = ({ Value t24346 = ({ const Value t24344 = Y_13836; ({ const Value t24345[] = {Value(function(w1496, "", 2, {}, 2))}; invoke(t24344, NM(613), SITE(15974), t24345, uint32_t(1)); }); }); (num(t24346) / num(lengthOf(l_13834, SITE(15975)))); });
double sx_13843 = 0.0; double sy_13844 = 0.0;
for (Walk t24347(l_13834); t24347.next();) { const Value t24348 = listOf(t24347.now()); Value x_13864 = element(t24348, 0.0); Value y_13865 = element(t24348, 1.0);
{
(void)(sx_13843 = ({ double t24349 = sx_13843; (t24349 + Jpow((num(x_13864) - mx_13841), 2.0)); }));
(void)(sy_13844 = ({ double t24351 = sy_13844; (t24351 + ({ double t24350 = (num(x_13864) - mx_13841); (t24350 * (num(y_13865) - my_13842)); })); }));
}
}
double lean4_13845 = Jmax((-0.7), Jmin(0.7, (truthy(sx_13843) ? ({ double t24352 = sy_13844; (t24352 / sx_13843); }) : 0.0))); double k_13846 = (1.0 / Jhypot(1.0, lean4_13845)); double nx_13847 = ((-lean4_13845) * k_13846); double ny_13848 = k_13846;
double lo_13849 = 1000000000.0; double hi_13850 = (-1000000000.0);
for (Walk t24353(l_13834); t24353.next();) { const Value t24354 = listOf(t24353.now()); Value x_13866 = element(t24354, 0.0); Value y_13867 = element(t24354, 1.0);
{
double v_13868 = ({ double t24355 = ((num(x_13866) - mx_13841) * nx_13847); (t24355 + ((num(y_13867) - my_13842) * ny_13848)); });
(void)(lo_13849 = Jmin(lo_13849, v_13868));
(void)(hi_13850 = Jmax(hi_13850, v_13868));
}
}
double yc_13851 = (my_13842 + ((x12_13838 - mx_13841) * lean4_13845));
(void)({ const Value t24356 = tubes2_13822; ({ const Value t24357[] = {made(SHAPE(283), {Value(Jmax(1.3, (({ double t24358 = hi_13850; (t24358 - lo_13849); }) * 0.36))), TX(387), ({ const Value t24359 = Value(function(w1497, "", 1, {Value(x12_13838), Value(yc_13851)}, 2)); ({ const Value t24360[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_13838))))}; call(t24359, undefined, t24360, uint32_t(1)); }); })})}; invoke(t24356, NM(5), SITE(15976), t24357, uint32_t(1)); }); });
(void)({ const Value t24361 = tips_13821; ({ const Value t24362[] = {made(SHAPE(285), {t_13832, Value(mx_13841), Value(my_13842), Value(nx_13847), Value(ny_13848), Value(lo_13849), Value(hi_13850), Value(x02_13837), Value(x12_13838)})}; invoke(t24361, NM(5), SITE(15977), t24362, uint32_t(1)); }); });
return undefined;
}
// function 41108
Value w1517(const Call& c) { (void)c;     Value t_14049 = c[0]; 
return ({ const Value t24724 = t_14049; invoke(t24724, NM(1034), SITE(16268), nullptr, uint32_t(0)); });
}
// go4 41134
Value f1524(Value P14_14104, Value Q_14105, double d2_14106) { 
double l_14107 = ({ const double t24812 = ({ double t24811 = ({ Value t24809 = element(Q_14105, 0.0); (num(t24809) - num(element(P14_14104, 0.0))); }); Jhypot(t24811, ({ Value t24810 = element(Q_14105, 1.0); (num(t24810) - num(element(P14_14104, 1.0))); })); }); truthy(t24812) ? t24812 : 1.0; }); double m3_14108 = (Jmin(d2_14106, (l_14107 * 0.4)) / l_14107);
return listed({({ Value t24814 = element(P14_14104, 0.0); add(t24814, Value((({ Value t24813 = element(Q_14105, 0.0); (num(t24813) - num(element(P14_14104, 0.0))); }) * m3_14108))); }), ({ Value t24816 = element(P14_14104, 1.0); add(t24816, Value((({ Value t24815 = element(Q_14105, 1.0); (num(t24815) - num(element(P14_14104, 1.0))); }) * m3_14108))); })});
}
// function 41489
Value w1565(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14272 = c.fn->held_()[0];  Value f3_14317 = c[0]; 
Value P14_14318 = construct(G.Points_1059, nullptr, uint32_t(0));
(void)f1505(P14_14318, get(f3_14317, NM(371), SITE(16548)), ax2_14272, undefined);
return ({ Obj* t25218 = object(2); copyInto(t25218, f3_14317); t25218->put(NM(372), get(P14_14318, NM(396), SITE(16549))); Value{t25218}; });
}
// laneSign 44399
Value f1772(Value K_15611, Value e_15612, Value board9_15613, Value txt_15614, Value z_15615) { Globals& G = *now_; 
const Value t28174 = K_15611; needObject(t28174); Value c2_15616 = get(t28174, NM(127), SITE(18680)); Value css11_15617 = get(t28174, NM(359), SITE(18681)); Value mixc12_15618 = get(t28174, NM(360), SITE(18682)); Value L2_15619 = get(t28174, NM(97), SITE(18683)); Value WHITE30_15620 = get(t28174, NM(1001), SITE(18684)); Value PX_15621 = get(t28174, NM(419), SITE(18685)); Value box10_15622 = get(t28174, NM(259), SITE(18686)); Value right_15623 = get(t28174, NM(422), SITE(18687)); bool US2_15624 = equal(get(get(get(K_15611, NM(308), SITE(18688)), NM(287), SITE(18689)), NM(1141), SITE(18690)), TX(1610)); double A3_15625 = ({ Value t28175 = get(e_15612, NM(320), SITE(18691)); Jmax(num(t28175), num(get(e_15612, NM(618), SITE(18692)))); }); bool less2_15626 = ({ Value t28176 = get(e_15612, NM(618), SITE(18693)); less(t28176, get(e_15612, NM(320), SITE(18694)), 0); }); bool miles_15627 = equal(get(get(K_15611, NM(310), SITE(18695)), NM(839), SITE(18696)), TX(672));
for (Walk t28177((less2_15626 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t28177.next();) { Value d_15628 = t28177.now();
{
double X_15629 = (num(get(e_15612, NM(283), SITE(18697))) - num(d_15628)); Value x_15630 = ({ const Value t28178[] = {Value(X_15629), z_15615}; call(PX_15621, undefined, t28178, uint32_t(2)); });
if ((less(x_15630, Value((num(get(box10_15622, NM(0), SITE(18698))) - 60.0)), 0) || less(x_15630, add(right_15623, Value(60.0)), 1))) {
continue;
}
Value lum2_15631 = ({ const Value t28179[] = {Value(({ double t28181 = (0.55 + (0.45 * (1.0 - num(get(L2_15619, NM(437), SITE(18699)))))); (t28181 + (0.4 * num(({ const Value t28180 = get(K_15611, NM(1142), SITE(18700)); truthy(t28180) ? t28180 : Value(0.0); })))); }))}; call(G.clamp9_1196, undefined, t28179, uint32_t(1)); }); const Value t28187 = listOf(({ const Value t28182[] = {Value(X_15629), z_15615, Value(1.8), Value((US2_15624 ? 12.0 : 28.0)), Value((US2_15624 ? 12.0 : 34.0)), ({ const Value t28183[] = {(US2_15624 ? ({ const Value t28184[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15631}; call(mixc12_15618, undefined, t28184, uint32_t(3)); }) : ({ const Value t28185[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_15631}; call(mixc12_15618, undefined, t28185, uint32_t(3)); }))}; call(css11_15617, undefined, t28183, uint32_t(1)); }), ({ const Value t28186[] = {(US2_15624 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE30_15620), Value(0.85)}; call(css11_15617, undefined, t28186, uint32_t(2)); })}; call(board9_15613, undefined, t28182, uint32_t(7)); })); Value cx_15632 = element(t28187, 0.0); Value cy_15633 = element(t28187, 1.0); Value ink_15634 = ({ const Value t28188[] = {(US2_15624 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE30_15620), Value(0.95)}; call(css11_15617, undefined, t28188, uint32_t(2)); }); double w_15635 = (US2_15624 ? 5.0 : 6.0); double top2_15636 = (num(cy_15633) - (US2_15624 ? 9.0 : 13.0)); Value bot_15637 = add(cy_15633, Value((US2_15624 ? 9.0 : 7.0)));
if (US2_15624) {
{
(void)({ const Value t28189 = c2_15616; invoke(t28189, NM(148), SITE(18701), nullptr, uint32_t(0)); });
for (Walk t28190(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t28190.next();) { const Value t28191 = listOf(t28190.now()); Value i_15638 = element(t28191, 0.0); Value j_15639 = element(t28191, 1.0);
(void)({ const Value t28192 = c2_15616; ({ const Value t28193[] = {add(cx_15632, Value((num(i_15638) * 17.5))), add(cy_15633, Value((num(j_15639) * 17.5)))}; invoke(t28192, NM(62), SITE(18702), t28193, uint32_t(2)); }); });
}
(void)({ const Value t28194 = c2_15616; invoke(t28194, NM(158), SITE(18703), nullptr, uint32_t(0)); });
(void)({ const Value t28197 = ({ const Value t28195[] = {({ const Value t28196[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_15631}; call(mixc12_15618, undefined, t28196, uint32_t(3)); })}; call(css11_15617, undefined, t28195, uint32_t(1)); }); set(c2_15616, NM(49), t28197, SITE(18704)); t28197; });
(void)({ const Value t28198 = c2_15616; invoke(t28198, NM(74), SITE(18705), nullptr, uint32_t(0)); });
(void)({ const Value t28200 = ({ const Value t28199[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css11_15617, undefined, t28199, uint32_t(2)); }); set(c2_15616, NM(146), t28200, SITE(18706)); t28200; });
(void)({ const double t28201 = 1.0; set(c2_15616, NM(147), Value(t28201), SITE(18707)); t28201; });
(void)({ const Value t28202 = c2_15616; invoke(t28202, NM(150), SITE(18708), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28203 = ink_15634; set(c2_15616, NM(146), t28203, SITE(18709)); t28203; });
(void)({ const double t28204 = 1.7; set(c2_15616, NM(147), Value(t28204), SITE(18710)); t28204; });
(void)({ const Value t28205 = c2_15616; invoke(t28205, NM(148), SITE(18711), nullptr, uint32_t(0)); });
{ double l_15640 = 0.0;
for (; (l_15640 < A3_15625); (l_15640 = (l_15640 + 1.0))) {
{
Value x02_15641 = add(cx_15632, Value(((l_15640 - ((A3_15625 - 1.0) / 2.0)) * w_15635))); bool gone2_15642 = (l_15640 == 0.0);
if (!gone2_15642) {
{
(void)({ const Value t28207 = c2_15616; ({ const Value t28208[] = {x02_15641, bot_15637}; invoke(t28207, NM(149), SITE(18712), t28208, uint32_t(2)); }); });
(void)({ const Value t28209 = c2_15616; ({ const Value t28210[] = {x02_15641, Value(top2_15636)}; invoke(t28209, NM(62), SITE(18713), t28210, uint32_t(2)); }); });
(void)({ const Value t28211 = c2_15616; ({ const Value t28212[] = {Value((num(x02_15641) - 2.0)), Value((top2_15636 + 3.0))}; invoke(t28211, NM(149), SITE(18714), t28212, uint32_t(2)); }); });
(void)({ const Value t28213 = c2_15616; ({ const Value t28214[] = {x02_15641, Value(top2_15636)}; invoke(t28213, NM(62), SITE(18715), t28214, uint32_t(2)); }); });
(void)({ const Value t28215 = c2_15616; ({ const Value t28216[] = {add(x02_15641, Value(2.0)), Value((top2_15636 + 3.0))}; invoke(t28215, NM(62), SITE(18716), t28216, uint32_t(2)); }); });
}
} else {
if (less2_15626) {
{
(void)({ const Value t28217 = c2_15616; ({ const Value t28218[] = {x02_15641, bot_15637}; invoke(t28217, NM(149), SITE(18717), t28218, uint32_t(2)); }); });
(void)({ const Value t28219 = c2_15616; ({ const Value t28220[] = {x02_15641, cy_15633}; invoke(t28219, NM(62), SITE(18718), t28220, uint32_t(2)); }); });
(void)({ const Value t28221 = c2_15616; ({ const Value t28222[] = {add(x02_15641, Value((w_15635 * 0.8))), Value((num(cy_15633) - 4.0))}; invoke(t28221, NM(62), SITE(18719), t28222, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28223 = c2_15616; ({ const Value t28224[] = {add(x02_15641, Value((w_15635 * 0.8))), Value((num(bot_15637) - 3.0))}; invoke(t28223, NM(149), SITE(18720), t28224, uint32_t(2)); }); });
(void)({ const Value t28225 = c2_15616; ({ const Value t28226[] = {x02_15641, cy_15633}; invoke(t28225, NM(62), SITE(18721), t28226, uint32_t(2)); }); });
(void)({ const Value t28227 = c2_15616; ({ const Value t28228[] = {x02_15641, Value(top2_15636)}; invoke(t28227, NM(62), SITE(18722), t28228, uint32_t(2)); }); });
(void)({ const Value t28229 = c2_15616; ({ const Value t28230[] = {Value((num(x02_15641) - 2.0)), Value((top2_15636 + 3.0))}; invoke(t28229, NM(149), SITE(18723), t28230, uint32_t(2)); }); });
(void)({ const Value t28231 = c2_15616; ({ const Value t28232[] = {x02_15641, Value(top2_15636)}; invoke(t28231, NM(62), SITE(18724), t28232, uint32_t(2)); }); });
(void)({ const Value t28233 = c2_15616; ({ const Value t28234[] = {add(x02_15641, Value(2.0)), Value((top2_15636 + 3.0))}; invoke(t28233, NM(62), SITE(18725), t28234, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t28235 = c2_15616; invoke(t28235, NM(150), SITE(18726), nullptr, uint32_t(0)); });
if (!US2_15624) {
(void)({ const Value t28236[] = {(less2_15626 ? (miles_15627 ? (equal(d_15628, Value(400.0)) ? TX(1611) : TX(1612)) : add(d_15628, TX(1613))) : TX(26)), cx_15632, add(cy_15633, Value(14.4)), ({ const Value t28237[] = {WHITE30_15620, Value(0.95)}; call(css11_15617, undefined, t28237, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_15614, undefined, t28236, uint32_t(6)); });
}
(void)({ const double t28238 = 1.0; set(c2_15616, NM(72), Value(t28238), SITE(18727)); t28238; });
}
}
return undefined;
}
// ribs3 51118
Value f1917(double n3_17713, Value z_17714, double dx_17715, double i0_17716, double N8_17717, Value x02_17718, Value col_17719, Box* c2_17167, Box* Y_17319, Box* SP_17262, Box* B8_17320, Value world_17169, Box* airy2_17258, Box* L2_17220, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
(void)({ const Value t32871 = c2_17167->v; invoke(t32871, NM(148), SITE(21343), nullptr, uint32_t(0)); });
{ Box* i_17720 = box(Value(2.0));
for (bool t32872 = false;; t32872 = true) { if (t32872) { i_17720 = box(i_17720->v); (i_17720->v = Value((num(i_17720->v) + 1.0)));
 } if (!less(i_17720->v, Value((N8_17717 - 2.0)), 0)) break;
{
double up6_17721 = ({ Value t32873 = element(Y_17319->v, i_17720->v); (num(t32873) - num(element(Y_17319->v, (num(i_17720->v) - 1.0)))); }); double dn_17722 = ({ Value t32874 = element(Y_17319->v, add(i_17720->v, Value(1.0))); (num(t32874) - num(element(Y_17319->v, i_17720->v))); });
if ((((up6_17721 < (-0.6)) && (dn_17722 > 0.2)) || ((up6_17721 < (-1.5)) && (dn_17722 > (-0.5))))) {
{
Value X_17723 = add(x02_17718, Value(({ Value t32875 = i_17720->v; (num(t32875) * num(SP_17262->v)); }))); double j_17724 = num(add(Value(i0_17716), i_17720->v)); double l_17725 = ({ Value t32879 = ({ const Value t32876[] = {Value((({ Value t32877 = element(B8_17320->v, i_17720->v); (num(t32877) - num(element(Y_17319->v, i_17720->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_24, undefined, t32876, uint32_t(3)); }); (num(t32879) * (0.5 + (0.7 * num(({ const Value t32878[] = {get(world_17169, NM(296), SITE(21344)), Value(733.0), Value(j_17724), Value(n3_17713)}; call(G.hash_28, undefined, t32878, uint32_t(4)); }))))); });
double e_17726 = (0.7 + (0.6 * num(({ const Value t32880[] = {get(world_17169, NM(296), SITE(21345)), Value(734.0), Value(j_17724), Value(n3_17713)}; call(G.hash_28, undefined, t32880, uint32_t(4)); }))));

(void)({ const Value t32881 = c2_17167->v; ({ const Value t32882[] = {X_17723, element(Y_17319->v, i_17720->v)}; invoke(t32881, NM(149), SITE(21346), t32882, uint32_t(2)); }); });
(void)f1918(0.1, (0.34 * e_17726), X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
(void)f1918(0.05, 0.52, X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
(void)f1918(0.19, 1.0, X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
(void)f1918(0.23, (0.62 * e_17726), X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
(void)f1918(0.33, 0.74, X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
(void)f1918(0.34, 0.45, X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
(void)f1918(0.5, (0.52 * e_17726), X_17723, l_17725, x02_17718, SP_17262, N8_17717, c2_17167, Y_17319, i_17720);
double m3_17728 = num(i_17720->v);
while (((m3_17728 < (N8_17717 - 1.0)) && ({ Value t32884 = add(x02_17718, Value(({ double t32883 = m3_17728; (t32883 * num(SP_17262->v)); }))); less(t32884, add(X_17723, Value((l_17725 * 0.45))), 0); }))) {
(m3_17728 = (m3_17728 + 1.0));
}
(void)({ const Value t32885 = c2_17167->v; ({ const Value t32886[] = {add(x02_17718, Value(({ double t32887 = m3_17728; (t32887 * num(SP_17262->v)); }))), Value(({ Value t32888 = element(Y_17319->v, m3_17728); Jmax(num(t32888), num(element(Y_17319->v, i_17720->v))); }))}; invoke(t32885, NM(62), SITE(21347), t32886, uint32_t(2)); }); });
(void)({ const Value t32889 = c2_17167->v; invoke(t32889, NM(158), SITE(21348), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t32894 = c2_17167->v; ({ const Value t32893 = ({ const Value t32890[] = {({ const Value t32891[] = {col_17719, G.BLACK6_1412, Value(0.5)}; call(G.mixc_1336, undefined, t32891, uint32_t(3)); }), Value(({ double t32892 = (0.17 * (1.0 - f2122(z_17714, st4_17170, here3_17191))); (t32892 * (0.35 + (0.65 * num(get(L2_17220->v, NM(389), SITE(21349)))))); }))}; call(G.css_1335, undefined, t32890, uint32_t(2)); }); set(t32894, NM(49), t32893, SITE(21350)); t32893; }); });
(void)({ const Value t32895 = c2_17167->v; invoke(t32895, NM(74), SITE(21351), nullptr, uint32_t(0)); });
return undefined;
}
// bays2 52944
Value f2040(Box* inTunnel_17277, Box* land_17185, Box* X02_17295, Box* X12_17296, Box* along3_17368, Box* c2_17167, Box* PX_17199, Box* PY_17200, Value world_17169, Box* frost_17250, Value asphalt_17370, Box* L2_17220, Box* ground4_17253, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193, Box* snowy7_17249, Box* white2_17214) { Globals& G = *now_; 
if (truthy(inTunnel_17277->v)) {
return undefined;
}
for (Walk t35538(({ const Value t35539 = get(land_17185->v, NM(301), SITE(22869)); ({ const Value t35540[] = {Value((num(X02_17295->v) - 10.0)), add(X12_17296->v, Value(10.0)), Value((-1.0))}; invoke(t35539, NM(1410), SITE(22870), t35540, uint32_t(3)); }); })); t35538.next();) { Value q2_18637 = t35538.now();
{
if (truthy(get(q2_18637, NM(290), SITE(22871)))) {
continue;
}
Value XS_18638 = ({ Value t35541 = get(q2_18637, NM(80), SITE(22872)); f2014(t35541, get(q2_18637, NM(343), SITE(22873)), Value(3.0)); });
(void)({ const Value t35542 = c2_17167->v; invoke(t35542, NM(148), SITE(22874), nullptr, uint32_t(0)); });
(void)({ const Value t35543 = XS_18638; ({ const Value t35544[] = {Value(function(w2043, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17167), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), world_17169, Value(reinterpret_cast<uint64_t>(carX_17194), 0), Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0)}, 2))}; invoke(t35543, NM(12), SITE(22875), t35544, uint32_t(1)); }); });
{ double i_18645 = (num(lengthOf(XS_18638, SITE(22876))) - 1.0);
for (; (i_18645 >= 0.0); (i_18645 = (i_18645 - 1.0))) {
{
Value X_18646 = element(XS_18638, i_18645); double e_18647 = ({ double t35546 = f2041(X_18646, world_17169); (t35546 + f2042(X_18646, q2_18637)); });
(void)({ const Value t35547 = c2_17167->v; ({ const Value t35548[] = {f2104(X_18646, Value(e_18647), carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ const Value t35549 = world_17169; ({ const Value t35550[] = {X_18646}; invoke(t35549, NM(481), SITE(22877), t35550, uint32_t(1)); }); }), Value(e_18647), yh_17196, H0_17193, f3_17188, dz_17180))}; invoke(t35547, NM(62), SITE(22878), t35548, uint32_t(2)); }); });
}
} }
(void)({ const Value t35551 = c2_17167->v; invoke(t35551, NM(158), SITE(22879), nullptr, uint32_t(0)); });
(void)({ Value t35557 = c2_17167->v; ({ const Value t35556 = ({ const Value t35552[] = {f2120((truthy(get(q2_18637, NM(1363), SITE(22881))) ? asphalt_17370 : ({ const Value t35553[] = {({ const Value t35554 = L2_17220->v; ({ const Value t35555[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t35554, NM(393), SITE(22880), t35555, uint32_t(1)); }); }), ground4_17253->v, Value(0.3)}; call(G.mixc_1336, undefined, t35553, uint32_t(3)); })), Value(0.5), snowy7_17249, white2_17214)}; call(G.css_1335, undefined, t35552, uint32_t(1)); }); set(t35557, NM(49), t35556, SITE(22882)); t35556; }); });
(void)({ const Value t35558 = c2_17167->v; invoke(t35558, NM(74), SITE(22883), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// span6 53599
Value f2098(double z2_19008, Box* s2_17190, Box* carX_17194, Value box10_17168, Box* dz_17180, Box* f3_17188, Box* right_17198) { 
return listed({Value(((num(s2_17190->v) - (({ double t36892 = (num(carX_17194->v) - num(get(box10_17168, NM(0), SITE(23660)))); (t36892 * num(add(Value(z2_19008), dz_17180->v))); }) / num(f3_17188->v))) - 1.0)), add(add(s2_17190->v, Value((({ double t36893 = (num(right_17198->v) - num(carX_17194->v)); (t36893 * num(add(Value(z2_19008), dz_17180->v))); }) / num(f3_17188->v)))), Value(1.0))});
}
// tone3 50168
Value f2124(Value z_19174, Value q2_19175, Box* ground4_17253, Box* L2_17220, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; if (missing(q2_19175)) q2_19175 = ground4_17253->v; 
return ({ const Value t36948[] = {q2_19175, get(L2_17220->v, NM(449), SITE(23687)), Value(f2123(z_19174, airy2_17258, L2_17220, st4_17170, here3_17191))}; call(G.mixc_1336, undefined, t36948, uint32_t(3)); });
}
Value w2124(const Call& c) { (void)c; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_17170 = c.fn->held_()[3]; Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2124(c[0], c[1], ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191)); }
// Y 53947
double f2217(Value m3_19661, double base9_19639, Box* lo_19635, double span6_19638, Value h4_19622, Value air_19637) { 
return ((base9_19639 - 2.0) - ({ double t37619 = ((num(m3_19661) - num(lo_19635->v)) / span6_19638); (t37619 * (num(h4_19622) - (truthy(air_19637) ? 32.0 : 45.0))); }));
}
// function 55611
Value w2288(const Call& c) { Globals& G = *now_; (void)c;   const Value i_20083 = c.fn->held_()[0]; const Value sc_20081 = c.fn->held_()[1]; const Value out7_20085 = c.fn->held_()[2];  Value s2_20127 = c[0]; 
Value z_20128 = ({ double t38281 = ({ Value t38279 = ({ const Value t38277[] = {i_20083, s2_20127}; call(G.tar_1543, undefined, t38277, uint32_t(2)); }); (num(t38279) - num(({ const Value t38278[] = {Value((num(s2_20127) - num(get(i_20083, NM(283), SITE(24513)))))}; call(G.tarmac_846, undefined, t38278, uint32_t(1)); }))); }); add(Value(t38281), ({ const Value t38280[] = {Value((num(s2_20127) - num(get(i_20083, NM(283), SITE(24514)))))}; call(G.verge_847, undefined, t38280, uint32_t(1)); })); });
return (less(z_20128, add(f2284(s2_20127, sc_20081, out7_20085), Value(0.3)), 0) ? null : Value((num(z_20128) - 0.35)));
}
// function 59085
Value w2401(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_21135 = c.fn->held_()[0]; const Value o_21151 = c.fn->held_()[1]; const Value Y_21115 = c.fn->held_()[2]; const Value H22_21128 = c.fn->held_()[3]; const Value c2_21116 = c.fn->held_()[4]; const Value x02_21112 = c.fn->held_()[5]; const Value SP_21114 = c.fn->held_()[6]; const Value sd_21125 = c.fn->held_()[7]; const Value n3_21108 = c.fn->held_()[8]; const Value i0_21110 = c.fn->held_()[9]; const Value dx_21113 = c.fn->held_()[10]; const Value z_21109 = c.fn->held_()[11];  Value l_21154 = c[0]; 
{ double r_21155 = 1.0;
for (; less(Value(r_21155), G14_21135, 0); (r_21155 = (r_21155 + 1.0))) {
{
bool pen__21156 = false;
for (Walk t40463(l_21154); t40463.next();) { Value i_21157 = t40463.now();
{
double v_21158 = (num(({ Value t40464 = add(Value(r_21155), o_21151); add(t40464, Value(f2400(i_21157, sd_21125, n3_21108, i0_21110, dx_21113, z_21109))); })) / num(G14_21135)); Value y_21159 = ({ const Value t40465[] = {element(Y_21115, i_21157), element(H22_21128, i_21157), Value((((v_21158 * v_21158) * 0.45) + (v_21158 * 0.55)))}; call(G.mix_25, undefined, t40465, uint32_t(3)); }); double g_21160 = (({ Value t40466 = element(H22_21128, i_21157); (num(t40466) - num(element(Y_21115, i_21157))); }) / num(G14_21135));
if ((((v_21158 < 0.0) || (v_21158 > 1.0)) || (g_21160 < 1.3))) {
{
(void)(pen__21156 = false);
continue;
}
}
(void)({ const Value t40467 = c2_21116; const Value t40468 = element(t40467, (pen__21156 ? TX(56) : TX(57))); ({ const Value t40469[] = {add(x02_21112, Value((num(i_21157) * num(SP_21114)))), y_21159}; call(t40468, t40467, t40469, uint32_t(2)); }); });
(void)(pen__21156 = true);
}
}
}
} }
return undefined;
}
// stop2 60865
Value f2548(Value k_22271, Value dir_22272, Value free4_22273, Value shut3_22236, Value q2_22239, Box* S37_22240, Value under9_22247) { 
return ({ const Value t43332 = shut3_22236; ({ const Value t43333[] = {made(SHAPE(440), {({ Value t43334 = element(get(q2_22239, NM(1530), SITE(27369)), k_22271); add(t43334, Value((num(dir_22272) * 1.2))); }), Value(0.0), Value(less(dir_22272, Value(0.0), 1)), Value(less(dir_22272, Value(0.0), 0)), free4_22273, made(SHAPE(94), {Value(function(w2549, "has", 1, {free4_22273, Value(reinterpret_cast<uint64_t>(S37_22240), 0), k_22271, under9_22247}, 2))})})}; invoke(t43332, NM(5), SITE(27370), t43333, uint32_t(1)); }); });
}
// since 60918
double f2553(Value o_22301, Value W6_22257, Value now3_22258) { 
return (truthy(({ const Value t43369 = W6_22257; ({ const Value t43370[] = {o_22301}; invoke(t43369, NM(10), SITE(27392), t43370, uint32_t(1)); }); })) ? (num(now3_22258) - num(({ const Value t43367 = W6_22257; ({ const Value t43368[] = {o_22301}; invoke(t43367, NM(325), SITE(27391), t43368, uint32_t(1)); }); }))) : 0.0);
}
// function 63046
Value w2637(const Call& c) { (void)c;   const Value q2_22911 = c.fn->held_()[0];  Value e_22916 = c[0]; 
return listed({listed({e_22916, Value((num(element(q2_22911, 2.0)) - 0.13))}), listed({e_22916, add(element(q2_22911, 2.0), Value(0.65))})});
}
// function 63270
Value w2676(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23041 = c.fn->held_()[0]; const Value K_23035 = c.fn->held_()[1]; const Value Q_23036 = c.fn->held_()[2]; const Value U2_23037 = c.fn->held_()[3]; const double X_23042 = num(c.fn->held_()[4]); const Value i_23040 = c.fn->held_()[5];   
return ({ const Value t44908 = (less(({ const Value t44907[] = {Value(0.0)}; call(r_23041, undefined, t44907, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5554 : G.heap2_5555); ({ const Value t44909[] = {K_23035, Q_23036, U2_23037, Value(X_23042), i_23040}; call(t44908, undefined, t44909, uint32_t(5)); }); });
}
// function 64251
Value w2782(const Call& c) { (void)c;   const Value x_23738 = c.fn->held_()[0];  const Value t46598 = listOf(c[0]); Value a2_23740 = element(t46598, 0.0); Value r_23741 = element(t46598, 1.0); 
return listed({Value((num(a2_23740) - num(x_23738))), r_23741});
}
// G14 67176
Value f2907(double X_24743, Value K_24730) { 
return ({ const Value t48773 = get(K_24730, NM(308), SITE(30782)); ({ const Value t48774[] = {Value(X_24743)}; invoke(t48773, NM(481), SITE(30783), t48774, uint32_t(1)); }); });
}
// function 67345
Value w2923(const Call& c) { (void)c;     Value v_24862 = c[0]; 
return Value((num(v_24862) * 0.8));
}
// function 68934
Value w2960(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_25034 = c.fn->held_()[0]; const Value b_25035 = c.fn->held_()[1]; const Value c2_25036 = c.fn->held_()[2];  Value q2_25038 = c[0]; 
return ({ const bool t49621 = ((!equal(q2_25038, a2_25034) && !equal(q2_25038, b_25035)) && !equal(q2_25038, c2_25036)); !t49621 ? Value(t49621) : ({ const Value t49620[] = {listed({a2_25034, b_25035, c2_25036}), element(q2_25038, 0.0), element(q2_25038, 1.0)}; call(G.inside5_2085, undefined, t49620, uint32_t(3)); }); });
}
// function 69233
Value w3025(const Call& c) { (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_25353 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_25356 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_25364 = c[0]; Value h4_25365 = c[1]; Value b_25366 = c[2]; 
return listed({Value((num(b_25366) - num(B8_25073->v))), Value(({ double t50047 = (num(a2_25364) - num(x_25353->v)); Jhypot(t50047, (num(h4_25365) - num(y_25356->v))); }))});
}
// css11 69740
Value f3101(Value q2_25822, Value tone3_25795) { 
const Value t50713 = listOf(({ const Value t50712[] = {q2_25822}; call(tone3_25795, undefined, t50712, uint32_t(1)); })); Value r_25823 = element(t50713, 0.0); Value g_25824 = element(t50713, 1.0); Value b_25825 = element(t50713, 2.0);
return glue({TX(1967), Value(double(i32(num(r_25823)) | i32(0.0))), TX(25), Value(double(i32(num(g_25824)) | i32(0.0))), TX(25), Value(double(i32(num(b_25825)) | i32(0.0))), TX(43)});
}
// dim6 74130
Value f3195(Value q2_26422, Value css11_26404, Value mixc12_26405, Value K_26398, Value o_26402, Value L2_26406) { 
return ({ const Value t51743[] = {({ const Value t51744[] = {({ const Value t51745 = K_26398; ({ const Value t51746[] = {get(o_26402, NM(298), SITE(33100)), ({ const Value t51747 = L2_26406; ({ const Value t51748[] = {q2_26422}; invoke(t51747, NM(393), SITE(33101), t51748, uint32_t(1)); }); })}; invoke(t51745, NM(408), SITE(33102), t51746, uint32_t(2)); }); }), get(L2_26406, NM(287), SITE(33103)), Value((0.2 + (0.5 * (1.0 - num(get(L2_26406, NM(389), SITE(33104)))))))}; call(mixc12_26405, undefined, t51744, uint32_t(3)); })}; call(css11_26404, undefined, t51743, uint32_t(1)); });
}
Value w3195(const Call& c) { (void)c; const Value css11_26404 = c.fn->held_()[0]; const Value mixc12_26405 = c.fn->held_()[1]; const Value K_26398 = c.fn->held_()[2]; const Value o_26402 = c.fn->held_()[3]; const Value L2_26406 = c.fn->held_()[4]; return Value(f3195(c[0], css11_26404, mixc12_26405, K_26398, o_26402, L2_26406)); }
// buttes 75805
Value f3226(Value K_26569, Value n3_26570, Value z_26571, Value i0_26572, Value N8_26573, Value x02_26574, Value dx_26575, Value SP_26576, Value Y_26577) { Globals& G = *now_; 
const Value t52083 = listOf(element(G.ROW5_2396, z_26571)); Value G14_26578 = element(t52083, 0.0); Value p_26579 = element(t52083, 1.0); Value lo_26580 = element(t52083, 2.0); Value hi_26581 = element(t52083, 3.0); Value wide3_26582 = element(t52083, 4.0); Value sd_26583 = get(get(K_26569, NM(308), SITE(33329)), NM(296), SITE(33330)); double m3_26584 = ({ Value t52084 = get(K_26569, NM(101), SITE(33331)); (num(t52084) / num(add(z_26571, get(K_26569, NM(409), SITE(33332))))); }); double a2_26585 = (std::floor(((num(i0_26572) * num(dx_26575)) / num(G14_26578))) - 1.0); double b_26586 = (std::ceil(((num(add(i0_26572, N8_26573)) * num(dx_26575)) / num(G14_26578))) + 1.0); Value sun_26587 = ({ const Value t52085[] = {K_26569}; call(G.sunSide2_2394, undefined, t52085, uint32_t(1)); }); Value g_26588 = ({ const Value t52086[] = {K_26569}; call(G.dusk_2395, undefined, t52086, uint32_t(1)); }); bool snow2_26589 = ({ Value t52087 = get(K_26569, NM(370), SITE(33333)); less(t52087, get(get(K_26569, NM(309), SITE(33334)), NM(481), SITE(33335)), 0); });
{ Box* i_26590 = box(Value(a2_26585));
for (bool t52088 = false;; t52088 = true) { if (t52088) { i_26590 = box(i_26590->v); (i_26590->v = Value((num(i_26590->v) + 1.0)));
 } if (!less(i_26590->v, Value(b_26586), 2)) break;
{
double X_26592 = (num(({ Value t52089 = add(i_26590->v, Value(0.15)); add(t52089, Value((0.7 * num(f3227(1.0, sd_26583, n3_26570, i_26590))))); })) * num(G14_26578)); Value on13_26593 = ({ const Value t52090 = get(K_26569, NM(308), SITE(33336)); ({ const Value t52091[] = {Value(X_26592), Value(function(w3228, "", 1, {}, 2))}; invoke(t52090, NM(424), SITE(33337), t52091, uint32_t(2)); }); });
if ((less(on13_26593, Value(0.5), 0) || less(f3227(0.0, sd_26583, n3_26570, i_26590), p_26579, 1))) {
continue;
}
Value kind3_26594 = (less(f3227(2.0, sd_26583, n3_26570, i_26590), Value(0.34), 0) ? TX(1669) : (less(f3227(2.0, sd_26583, n3_26570, i_26590), Value(0.6), 0) ? TX(1993) : (less(f3227(2.0, sd_26583, n3_26570, i_26590), Value(0.82), 0) ? TX(1994) : TX(1995)))); double h4_26595 = ({ double t52093 = (num(({ const Value t52092[] = {lo_26580, hi_26581, f3227(3.0, sd_26583, n3_26570, i_26590)}; call(G.mix_25, undefined, t52092, uint32_t(3)); })) * m3_26584); (t52093 * (equal(kind3_26594, TX(1993)) ? 0.82 : 1.0)); }); double w_26596 = ({ double t52095 = ((num(wide3_26582) * num(({ const Value t52094[] = {Value(0.7), Value(1.25), f3227(4.0, sd_26583, n3_26570, i_26590)}; call(G.mix_25, undefined, t52094, uint32_t(3)); }))) * m3_26584); (t52095 * (equal(kind3_26594, TX(1993)) ? 2.1 : (equal(kind3_26594, TX(1995)) ? 0.9 : 0.8))); }); Value px3_26597 = ({ const Value t52096 = K_26569; ({ const Value t52097[] = {Value(X_26592), z_26571}; invoke(t52096, NM(419), SITE(33338), t52097, uint32_t(2)); }); }); double j_26598 = Jround(((num(px3_26597) - num(x02_26574)) / num(SP_26576)));
if ((less(px3_26597, Value((num(get(get(K_26569, NM(259), SITE(33339)), NM(0), SITE(33340))) - w_26596)), 0) || less(px3_26597, add(get(K_26569, NM(422), SITE(33341)), Value(w_26596)), 1))) {
continue;
}
Value y_26599 = add(element(Y_26577, ({ const Value t52098[] = {Value(j_26598), Value(0.0), Value((num(N8_26573) - 1.0))}; call(G.clamp_24, undefined, t52098, uint32_t(3)); })), Value(2.5));
(void)f3218(K_26569, px3_26597, y_26599, w_26596, h4_26595, made(SHAPE(523), {add(Value((num(i_26590->v) * 31.0)), n3_26570), kind3_26594, z_26571, sun_26587, g_26588, Value(snow2_26589), ({ Value t52099 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t52099, double(i32((num(f3227(5.0, sd_26583, n3_26570, i_26590)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 77816
Value w3325(const Call& c) { Globals& G = *now_; (void)c;   const Value x_27303 = c.fn->held_()[0]; const Value y_27304 = c.fn->held_()[1]; const double m3_27294 = num(c.fn->held_()[2]); const Value z_27287 = c.fn->held_()[3]; const Value r_27299 = c.fn->held_()[4];  Value K2_27312 = c[0]; 
return f228(K2_27312, made(SHAPE(33), {x_27303, y_27304, Value(m3_27294), ({ const Value t53449[] = {K2_27312, z_27287}; call(G.near23_2307, undefined, t53449, uint32_t(2)); }), ({ const Value t53450 = K2_27312; ({ const Value t53451[] = {({ const Value t53452 = K2_27312; ({ const Value t53453[] = {get(K2_27312, NM(92), SITE(34156)), get(get(K2_27312, NM(97), SITE(34157)), NM(399), SITE(34158)), ({ const Value t53454 = K2_27312; ({ const Value t53455[] = {z_27287}; invoke(t53454, NM(415), SITE(34159), t53455, uint32_t(1)); }); })}; invoke(t53452, NM(360), SITE(34160), t53453, uint32_t(3)); }); }), Value(0.6)}; invoke(t53450, NM(359), SITE(34161), t53451, uint32_t(2)); }); }), r_27299}), undefined);
}
// r 83520
Value f3422(Value e_27959, Value q2_27934, Box* j_27941) { Globals& G = *now_; 
return ({ const Value t54988[] = {get(q2_27934, NM(302), SITE(35084)), add(Value(340.0), e_27959), j_27941->v}; call(G.hash_28, undefined, t54988, uint32_t(3)); });
}
Value w3422(const Call& c) { (void)c; const Value q2_27934 = c.fn->held_()[0]; Box* j_27941 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3422(c[0], q2_27934, j_27941)); }
// sack 85517
Value f3486(Value S37_28453, double x_28454, Value col_28455, double w_28456, double h4_28457) { if (missing(w_28456)) w_28456 = 0.62; if (missing(h4_28457)) h4_28457 = 0.62; 
const Value t55969 = S37_28453; needObject(t55969); Value P14_28458 = get(t55969, NM(99), SITE(35731)); Value mat5_28459 = get(t55969, NM(366), SITE(35732));
(void)({ const Value t55970 = P14_28458; ({ const Value t55971[] = {listed({listed({Value((x_28454 - (w_28456 * 0.42))), Value(0.0)}), listed({Value((x_28454 - (w_28456 / 2.0))), Value((h4_28457 * 0.5))}), listed({Value((x_28454 - (w_28456 * 0.46))), Value(h4_28457)}), listed({Value((x_28454 + (w_28456 * 0.46))), Value(h4_28457)}), listed({Value((x_28454 + (w_28456 / 2.0))), Value((h4_28457 * 0.5))}), listed({Value((x_28454 + (w_28456 * 0.42))), Value(0.0)})}), ({ const Value t55972[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_28459, undefined, t55972, uint32_t(1)); })}; invoke(t55970, NM(129), SITE(35733), t55971, uint32_t(2)); }); });
(void)({ const Value t55973 = P14_28458; ({ const Value t55974[] = {listed({listed({Value((x_28454 - (w_28456 * 0.5))), Value((h4_28457 - 0.03))}), listed({Value((x_28454 - (w_28456 * 0.46))), Value((h4_28457 + 0.09))}), listed({Value((x_28454 + (w_28456 * 0.46))), Value((h4_28457 + 0.09))}), listed({Value((x_28454 + (w_28456 * 0.5))), Value((h4_28457 - 0.03))})}), ({ const Value t55975[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_28459, undefined, t55975, uint32_t(1)); })}; invoke(t55973, NM(129), SITE(35734), t55974, uint32_t(2)); }); });
(void)f3483(S37_28453, x_28454, (h4_28457 + 0.07), (w_28456 * 0.84), 0.2, col_28455, 3.0, MISSING);
return undefined;
}
// stupas 86224
Value f3516(Value K_28655, Value z_28656, Value i0_28657, Value N8_28658, Value x02_28659, Value dx_28660, Value SP_28661, Value Y_28662) { Globals& G = *now_; 
const Value t56377 = listOf(element(G.FIELD2_2720, z_28656)); Value G14_28663 = element(t56377, 0.0); Value p_28664 = element(t56377, 1.0); Value lo_28665 = element(t56377, 2.0); Value hi_28666 = element(t56377, 3.0); Value pw_28667 = element(t56377, 4.0); Value sd_28668 = get(get(K_28655, NM(308), SITE(35987)), NM(296), SITE(35988)); double m3_28669 = ({ Value t56378 = get(K_28655, NM(101), SITE(35989)); (num(t56378) / num(add(z_28656, get(K_28655, NM(409), SITE(35990))))); }); const Value t56379 = K_28655; needObject(t56379); Value c2_28670 = get(t56379, NM(127), SITE(35991)); Value L2_28671 = get(t56379, NM(97), SITE(35992)); Value tone3_28672 = get(t56379, NM(408), SITE(35993)); Value mixc12_28673 = get(t56379, NM(360), SITE(35994)); Value css11_28674 = get(t56379, NM(359), SITE(35995)); Value air_28675 = ({ const Value t56380 = K_28655; ({ const Value t56381[] = {z_28656}; invoke(t56380, NM(415), SITE(35996), t56381, uint32_t(1)); }); }); Value mat5_28676 = Value(function(w3517, "mat5", 1, {css11_28674, mixc12_28673, tone3_28672, z_28656, L2_28671}, 2)); Value block6_28677 = ({ const Value t56382 = get(K_28655, NM(346), SITE(35997)); ({ const Value t56383[] = {Value(function(w3518, "", 1, {z_28656}, 2))}; invoke(t56382, NM(4), SITE(35998), t56383, uint32_t(1)); }); });
{ Box* i_28680 = box(Value((std::floor(((num(i0_28657) * num(dx_28660)) / num(G14_28663))) - 1.0)));
for (bool t56384 = false;; t56384 = true) { if (t56384) { i_28680 = box(i_28680->v); (i_28680->v = Value((num(i_28680->v) + 1.0)));
 } if (!({ Value t56385 = i_28680->v; less(t56385, Value((std::ceil(((num(add(i0_28657, N8_28658)) * num(dx_28660)) / num(G14_28663))) + 1.0)), 2); })) break;
{
Value r_28681 = Value(function(w3519, "r", 1, {sd_28668, z_28656, Value(reinterpret_cast<uint64_t>(i_28680), 0)}, 2)); double X_28682 = (num(({ Value t56386 = add(i_28680->v, Value(0.15)); add(t56386, Value((0.7 * num(f3519(Value(1.0), sd_28668, z_28656, i_28680))))); })) * num(G14_28663)); Value on13_28683 = ({ const Value t56387 = get(K_28655, NM(308), SITE(35999)); ({ const Value t56388[] = {Value(X_28682), Value(function(w3520, "", 1, {}, 2))}; invoke(t56387, NM(424), SITE(36000), t56388, uint32_t(2)); }); });
if (({ Value t56392 = f3519(Value(0.0), sd_28668, z_28656, i_28680); less(t56392, Value(({ double t56391 = (num(p_28664) * num(on13_28683)); (t56391 * (0.45 + (1.1 * num(({ const Value t56389[] = {({ const Value t56390[] = {sd_28668, Value(2311.0), Value((X_28682 / 1500.0))}; call(G.noise_29, undefined, t56390, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_27, undefined, t56389, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28684 = ({ const Value t56393[] = {lo_28665, hi_28666, Value(Jpow(num(f3519(Value(2.0), sd_28668, z_28656, i_28680)), num(pw_28667)))}; call(G.mix_25, undefined, t56393, uint32_t(3)); }); Value x_28685 = ({ const Value t56394 = K_28655; ({ const Value t56395[] = {Value(X_28682), z_28656}; invoke(t56394, NM(419), SITE(36001), t56395, uint32_t(2)); }); }); double big3_28686 = (num(h4_28684) * m3_28669);
if (truthy(({ const Value t56404 = ({ const Value t56401 = ({ const bool t56398 = (less(x_28685, Value((num(get(get(K_28655, NM(259), SITE(36002)), NM(0), SITE(36003))) - big3_28686)), 0) || less(x_28685, add(get(K_28655, NM(422), SITE(36004)), Value(big3_28686)), 1)); t56398 ? Value(t56398) : ({ const Value t56396 = block6_28677; ({ const Value t56397[] = {Value(function(w3521, "", 1, {Value(X_28682), z_28656}, 2))}; invoke(t56396, NM(8), SITE(36005), t56397, uint32_t(1)); }); }); }); truthy(t56401) ? t56401 : Value(!truthy(({ const Value t56399 = K_28655; ({ const Value t56400[] = {Value(X_28682), Value((less(z_28656, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t56399, NM(427), SITE(36006), t56400, uint32_t(2)); }); }))); }); truthy(t56404) ? t56404 : Value(less(({ const Value t56402 = get(K_28655, NM(287), SITE(36007)); ({ const Value t56403[] = {Value(X_28682), z_28656}; invoke(t56402, NM(428), SITE(36008), t56403, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28687 = (less(h4_28684, Value((num(hi_28666) * 0.55)), 1) ? (less(f3519(Value(3.0), sd_28668, z_28656, i_28680), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3519(Value(3.0), sd_28668, z_28656, i_28680), Value(0.34), 0) ? 0.0 : (less(f3519(Value(3.0), sd_28668, z_28656, i_28680), Value(0.62), 0) ? 1.0 : (less(f3519(Value(3.0), sd_28668, z_28656, i_28680), Value(0.88), 0) ? 2.0 : 4.0)))); Value P14_28688 = ({ const Value t56405[] = {K_28655, x_28685, add(element(Y_28662, ({ const Value t56406[] = {Value(Jround(((num(x_28685) - num(x02_28659)) / num(SP_28661)))), Value(0.0), Value((num(N8_28658) - 1.0))}; call(G.clamp_24, undefined, t56406, uint32_t(3)); })), Value(1.0)), Value(m3_28669), ({ const Value t56407[] = {get(K_28655, NM(92), SITE(36009)), Value((0.62 * (1.0 - num(air_28675))))}; call(css11_28674, undefined, t56407, uint32_t(2)); }), Value((less(f3519(Value(4.0), sd_28668, z_28656, i_28680), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t56405, uint32_t(6)); });
(void)({ const double t56408 = 0.8; set(c2_28670, NM(147), Value(t56408), SITE(36010)); t56408; });
(void)f3513(K_28655, P14_28688, 0.0, h4_28684, Value(kind3_28687), mat5_28676, r_28681, 10.0, (big3_28686 > 17.0));
if ((less(get(L2_28671, NM(79), SITE(36011)), Value(0.05), 1) && ((kind3_28687 == 3.0) || less(f3519(Value(5.0), sd_28668, z_28656, i_28680), Value(0.12), 0)))) {
(void)({ const Value t56409[] = {K_28655, x_28685, ({ const Value t56410 = P14_28688; ({ const Value t56411[] = {Value((num(h4_28684) * 0.4))}; invoke(t56410, NM(367), SITE(36012), t56411, uint32_t(1)); }); }), Value(((big3_28686 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t56412 = (0.42 * num(get(L2_28671, NM(79), SITE(36013)))); (t56412 * (1.0 - num(air_28675))); }))}; call(G.glow_1567, undefined, t56409, uint32_t(6)); });
}
}
} }
return undefined;
}
// mat5 86225
Value f3517(Value q2_28678, Value css11_28674, Value mixc12_28673, Value tone3_28672, Value z_28656, Value L2_28671) { 
return ({ const Value t56413[] = {({ const Value t56414[] = {({ const Value t56415[] = {z_28656, ({ const Value t56416 = L2_28671; ({ const Value t56417[] = {q2_28678}; invoke(t56416, NM(393), SITE(36014), t56417, uint32_t(1)); }); })}; call(tone3_28672, undefined, t56415, uint32_t(2)); }), get(L2_28671, NM(287), SITE(36015)), Value((0.14 + (0.3 * (1.0 - num(get(L2_28671, NM(389), SITE(36016)))))))}; call(mixc12_28673, undefined, t56414, uint32_t(3)); })}; call(css11_28674, undefined, t56413, uint32_t(1)); });
}
Value w3517(const Call& c) { (void)c; const Value css11_28674 = c.fn->held_()[0]; const Value mixc12_28673 = c.fn->held_()[1]; const Value tone3_28672 = c.fn->held_()[2]; const Value z_28656 = c.fn->held_()[3]; const Value L2_28671 = c.fn->held_()[4]; return Value(f3517(c[0], css11_28674, mixc12_28673, tone3_28672, z_28656, L2_28671)); }
// function 94127
Value w3670(const Call& c) { (void)c;     Value x_30062 = c[0]; 
return listed({listed({x_30062, Value(0.0)}), listed({x_30062, Value(0.8)})});
}
// function 94149
Value w3673(const Call& c) { (void)c;   const double y_30072 = num(c.fn->held_()[0]);  Value x_30073 = c[0]; 
return listed({listed({x_30073, Value(y_30072)}), listed({x_30073, Value((y_30072 + 2.9))})});
}
// rider6 94953
Value f3717(Value K_30503, Value X_30504, Value z_30505, Value seed2_30506, double dir_30507, double w_30508, Value T4_30509, bool crouch_30510) { Globals& G = *now_; 
const Value t60296 = listOf(({ const Value t60295[] = {K_30503, X_30504, z_30505}; call(G.foot3_1608, undefined, t60295, uint32_t(3)); })); Value x_30511 = element(t60296, 0.0); Value y_30512 = element(t60296, 1.0); Value m3_30513 = element(t60296, 2.0); Value P14_30514 = ({ const Value t60297[] = {K_30503, x_30511, Value((num(y_30512) - (crouch_30510 ? ((0.06 * std::sin((w_30508 * 2.0))) * num(m3_30513)) : 0.0))), m3_30513, ({ const Value t60298 = get(T4_30509, NM(92), SITE(38109)); truthy(t60298) ? t60298 : get(T4_30509, NM(365), SITE(38110)); }), Value(dir_30507)}; call(G.pen3_1566, undefined, t60297, uint32_t(6)); }); Value f3_30515 = ({ const Value t60299 = get(T4_30509, NM(366), SITE(38111)); truthy(t60299) ? t60299 : get(T4_30509, NM(74), SITE(38112)); }); Value q2_30516 = ({ Value t60300 = G.LOUD_2969; element(t60300, Jmod(double(i32(num(seed2_30506)) & i32(1023.0)), 8.0)); });
(void)({ const Value t60301 = K_30503; ({ const Value t60302[] = {TX(988), X_30504, z_30505, made(SHAPE(549), {Value(dir_30507), Value(w_30508), Value(0.0), ({ Value t60303 = listed({TX(2174), TX(990), TX(2175), TX(2176)}); element(t60303, Jmod(double(i32(num(seed2_30506)) & i32(1023.0)), 4.0)); }), TX(2177), add(Value((num(get(K_30503, NM(90), SITE(38113))) * 2.0)), seed2_30506)})}; invoke(t60301, NM(923), SITE(38114), t60302, uint32_t(4)); }); });
(void)({ const Value t60304 = P14_30514; ({ const Value t60305[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t60306[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30515, undefined, t60306, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30513))))}; invoke(t60304, NM(372), SITE(38115), t60305, uint32_t(3)); }); });
(void)({ const Value t60307 = P14_30514; ({ const Value t60308[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t60309[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30515, undefined, t60309, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30513))))}; invoke(t60307, NM(372), SITE(38116), t60308, uint32_t(3)); }); });
(void)({ const Value t60310 = P14_30514; ({ const Value t60311[] = {(crouch_30510 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t60312[] = {q2_30516}; call(f3_30515, undefined, t60312, uint32_t(1)); })}; invoke(t60310, NM(129), SITE(38117), t60311, uint32_t(2)); }); });
const Value t60313 = listOf((crouch_30510 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30517 = element(t60313, 0.0); Value b_30518 = element(t60313, 1.0);
(void)({ const Value t60314 = P14_30514; ({ const Value t60315[] = {a2_30517, b_30518, Value(0.13), ({ const Value t60316[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30515, undefined, t60316, uint32_t(1)); })}; invoke(t60314, NM(130), SITE(38118), t60315, uint32_t(4)); }); });
(void)({ const Value t60317 = P14_30514; ({ const Value t60318[] = {listed({listed({Value((num(a2_30517) - 0.16)), add(b_30518, Value(0.02))}), listed({Value((num(a2_30517) - 0.1)), add(b_30518, Value(0.18))}), listed({add(a2_30517, Value(0.1)), add(b_30518, Value(0.18))}), listed({add(a2_30517, Value(0.15)), add(b_30518, Value(0.04))}), listed({add(a2_30517, Value(0.28)), add(b_30518, Value(0.02))})}), ({ const Value t60319[] = {({ Value t60320 = G.LOUD_2969; element(t60320, Jmod((double(i32(num(seed2_30506)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30515, undefined, t60319, uint32_t(1)); })}; invoke(t60317, NM(129), SITE(38119), t60318, uint32_t(2)); }); });
(void)({ const Value t60321 = P14_30514; ({ const Value t60322[] = {listed({listed({listed({Value((num(a2_30517) - 0.3)), Value((num(b_30518) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t60323[] = {q2_30516}; call(f3_30515, undefined, t60323, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30513))))}; invoke(t60321, NM(372), SITE(38120), t60322, uint32_t(3)); }); });
return undefined;
}
// function 98712
Value w3778(const Call& c) { (void)c;     Value a2_31046 = c[0]; 
return listed({listed({a2_31046, Value(0.0)}), listed({a2_31046, Value(6.6)})});
}
// yakatabune 98803
Value f3781(Value K_31095, Value i_31096, Value T4_31097) { Globals& G = *now_; 
{ double e_31098 = 0.0;
for (; (e_31098 < 3.0); (e_31098 = (e_31098 + 1.0))) {
{
const Value t62113 = listOf(({ const Value t62108[] = {({ Value t62112 = ({ Value t62109 = get(K_31095, NM(90), SITE(38913)); add(t62109, Value((150.0 * e_31098))); }); add(t62112, Value((90.0 * num(({ const Value t62110 = T4_31097; ({ const Value t62111[] = {Value(e_31098)}; invoke(t62110, NM(313), SITE(38914), t62111, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_31098))), Value(190.0), Value(12.0)}; call(G.lap_1551, undefined, t62108, uint32_t(4)); })); Value u_31099 = element(t62113, 0.0); Value off3_31100 = element(t62113, 1.0); Value h4_31101 = element(t62113, 2.0); Value z_31102 = add(({ Value t62114 = get(i_31096, NM(298), SITE(38915)); add(t62114, Value((e_31098 * 44.0))); }), off3_31100); Value P14_31103 = ({ const Value t62115[] = {K_31095, ({ const Value t62116 = K_31095; ({ const Value t62117[] = {add(get(i_31096, NM(283), SITE(38916)), u_31099), z_31102}; invoke(t62116, NM(419), SITE(38917), t62117, uint32_t(2)); }); }), ({ const Value t62118 = K_31095; ({ const Value t62119[] = {Value(0.0), z_31102}; invoke(t62118, NM(420), SITE(38918), t62119, uint32_t(2)); }); }), Value(({ Value t62120 = get(K_31095, NM(101), SITE(38919)); (num(t62120) / num(add(z_31102, get(K_31095, NM(409), SITE(38920))))); })), get(T4_31097, NM(92), SITE(38921)), ({ const Value t62121[] = {h4_31101, Value(0.26)}; call(G.broad_1552, undefined, t62121, uint32_t(2)); })}; call(G.pen4_1643, undefined, t62115, uint32_t(6)); }); Value g_31104 = get(get(K_31095, NM(127), SITE(38922)), NM(72), SITE(38923));
if ((({ Value t62124 = ({ const Value t62122 = P14_31103; ({ const Value t62123[] = {Value(0.0)}; invoke(t62122, NM(300), SITE(38924), t62123, uint32_t(1)); }); }); less(t62124, Value((num(get(get(K_31095, NM(259), SITE(38925)), NM(0), SITE(38926))) - 60.0)), 0); }) || ({ Value t62127 = ({ const Value t62125 = P14_31103; ({ const Value t62126[] = {Value(0.0)}; invoke(t62125, NM(300), SITE(38927), t62126, uint32_t(1)); }); }); less(t62127, add(get(K_31095, NM(422), SITE(38928)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t62128 = 0.8; set(get(K_31095, NM(127), SITE(38929)), NM(147), Value(t62128), SITE(38930)); t62128; });
Value q2_31105 = get(T4_31097, NM(366), SITE(38931));
(void)({ const Value t62129 = P14_31103; ({ const Value t62130[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t62131[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_31105, undefined, t62131, uint32_t(1)); })}; invoke(t62129, NM(596), SITE(38932), t62130, uint32_t(2)); }); });
(void)({ const Value t62132 = P14_31103; ({ const Value t62133[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t62134 = K_31095; ({ const Value t62135[] = {({ const Value t62136 = K_31095; ({ const Value t62137[] = {({ const Value t62138 = get(K_31095, NM(97), SITE(38933)); ({ const Value t62139[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t62138, NM(393), SITE(38934), t62139, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t62140[] = {K_31095}; call(G.eve_1652, undefined, t62140, uint32_t(1)); }))))}; invoke(t62136, NM(360), SITE(38935), t62137, uint32_t(3)); }); })}; invoke(t62134, NM(359), SITE(38936), t62135, uint32_t(1)); }); })}; invoke(t62132, NM(259), SITE(38937), t62133, uint32_t(5)); }); });
(void)({ const Value t62141 = P14_31103; ({ const Value t62142[] = {({ const Value t62143 = global(NM(319), SITE(38938)); ({ const Value t62144[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w3782, "", 2, {}, 2))}; invoke(t62143, NM(320), SITE(38939), t62144, uint32_t(2)); }); }), ({ const Value t62145[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_31105, undefined, t62145, uint32_t(1)); }), Value(1.0)}; invoke(t62141, NM(372), SITE(38940), t62142, uint32_t(3)); }); });
(void)({ const Value t62146 = P14_31103; ({ const Value t62147[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t62148[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_31105, undefined, t62148, uint32_t(1)); })}; invoke(t62146, NM(129), SITE(38941), t62147, uint32_t(2)); }); });
Value l_31106 = Value(array());
{ double k_31109 = 0.0;
for (; (k_31109 < 14.0); (k_31109 = (k_31109 + 1.0))) {
(void)({ const Value t62150 = l_31106; ({ const Value t62151[] = {listed({Value(((-9.6) + (k_31109 * 1.42))), Value(2.55)})}; invoke(t62150, NM(5), SITE(38942), t62151, uint32_t(1)); }); });
} }
if (less(get(P14_31103, NM(361), SITE(38943)), Value(2.4), 1)) {
for (Walk t62152(l_31106); t62152.next();) { const Value t62153 = listOf(t62152.now()); Value x_31110 = element(t62153, 0.0); Value y_31111 = element(t62153, 1.0);
(void)({ const Value t62154 = P14_31103; ({ const Value t62155[] = {x_31110, y_31111, Value(0.3), ({ const Value t62156 = K_31095; ({ const Value t62157[] = {({ const Value t62158 = K_31095; ({ const Value t62159[] = {({ const Value t62160 = get(K_31095, NM(97), SITE(38944)); ({ const Value t62161[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t62160, NM(393), SITE(38945), t62161, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t62162[] = {K_31095}; call(G.eve_1652, undefined, t62162, uint32_t(1)); })}; invoke(t62158, NM(360), SITE(38946), t62159, uint32_t(3)); }); })}; invoke(t62156, NM(359), SITE(38947), t62157, uint32_t(1)); }); }), Value(false)}; invoke(t62154, NM(130), SITE(38948), t62155, uint32_t(5)); }); });
}
}
(void)({ const Value t62163[] = {K_31095, P14_31103, l_31106, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t62164[] = {K_31095}; call(G.eve_1652, undefined, t62164, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_1616, undefined, t62163, uint32_t(6)); });
if (less(({ const Value t62165[] = {K_31095}; call(G.eve_1652, undefined, t62165, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t62166 = get(K_31095, NM(127), SITE(38949)); invoke(t62166, NM(54), SITE(38950), nullptr, uint32_t(0)); });
(void)({ const Value t62167 = get(K_31095, NM(127), SITE(38951)); ({ const Value t62168[] = {({ const Value t62169 = P14_31103; ({ const Value t62170[] = {Value(0.0)}; invoke(t62169, NM(300), SITE(38952), t62170, uint32_t(1)); }); }), ({ const Value t62171 = P14_31103; ({ const Value t62172[] = {Value((-0.6))}; invoke(t62171, NM(367), SITE(38953), t62172, uint32_t(1)); }); })}; invoke(t62167, NM(120), SITE(38954), t62168, uint32_t(2)); }); });
(void)({ const Value t62173 = get(K_31095, NM(127), SITE(38955)); ({ const Value t62174[] = {Value(1.0), Value(0.16)}; invoke(t62173, NM(122), SITE(38956), t62174, uint32_t(2)); }); });
(void)({ const Value t62175[] = {K_31095, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_31103, NM(361), SITE(38957))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t62176[] = {K_31095}; call(G.eve_1652, undefined, t62176, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t62175, uint32_t(6)); });
(void)({ const Value t62177 = get(K_31095, NM(127), SITE(38958)); invoke(t62177, NM(61), SITE(38959), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62178 = g_31104; set(get(K_31095, NM(127), SITE(38960)), NM(72), t62178, SITE(38961)); t62178; });
}
} }
return undefined;
}
Value w3781(const Call& c) { (void)c;  return Value(f3781(c[0], c[1], c[2])); }
// function 106045
Value w4081(const Call& c) { (void)c;     Value v_32759 = c[0]; 
return Value((num(v_32759) * 0.7));
}
// draw 125408
Value w4125(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_33009 = c.fn->held_()[0]; const Value far6_33010 = c.fn->held_()[1]; const Value q2_33007 = c.fn->held_()[2]; const Value P14_33005 = c.fn->held_()[3];  Value tall_33032 = c[0]; 
(void)({ const Value t66030 = tall_33032; set(near11_33009, NM(136), t66030, SITE(40926)); t66030; });
if (truthy(far6_33010)) {
(void)({ const Value t66031 = tall_33032; set(far6_33010, NM(136), t66031, SITE(40927)); t66031; });
}
(void)({ Value t66033; t66033 = ({ const Value t66034 = q2_33007; const Value t66035 = get(t66034, NM(86), SITE(40928)); if (t66035.none()) goto L66032; ({ const Value t66036[] = {P14_33005, near11_33009, far6_33010}; call(t66035, t66034, t66036, uint32_t(3)); }); }); L66032: t66033; });
if (truthy(far6_33010)) {
(void)({ const Value t66037[] = {far6_33010, q2_33007, P14_33005, Value(true)}; call(G.wall3_3659, undefined, t66037, uint32_t(4)); });
}
(void)({ const Value t66038[] = {near11_33009, q2_33007, P14_33005, Value(false)}; call(G.wall3_3659, undefined, t66038, uint32_t(4)); });
return undefined;
}
// function 126951
Value w4142(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_33191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_33190 = c.fn->held_()[1]; const Value s2_33188 = c.fn->held_()[2]; const Value R3_33189 = c.fn->held_()[3];  Value p2_33192 = c[0]; 
bool low9_33193 = (std::cos((({ Value t66436 = q2_33191->v; (num(t66436) * num(G.TAU59_3766)); }) / 9.0)) < 0.1);
(void)({ const Value t66437 = p2_33192; ({ const Value t66438[] = {TX(2436), TX(2437), G.INK6_3767, Value(0.004)}; invoke(t66437, NM(285), SITE(41147), t66438, uint32_t(4)); }); });
(void)({ const Value t66439 = p2_33192; ({ const Value t66440[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_33190}; invoke(t66439, NM(313), SITE(41148), t66440, uint32_t(5)); }); });
{ double e_33194 = 0.0;
for (; (e_33194 < 9.0); (e_33194 = (e_33194 + 1.0))) {
(void)({ const Value t66442 = p2_33192; ({ const Value t66443[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_33194 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_33194 * 0.025)))})}), TX(2438), Value(0.007)}; invoke(t66442, NM(330), SITE(41149), t66443, uint32_t(3)); }); });
} }
(void)({ const Value t66444 = p2_33192; ({ const Value t66445[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(2429)}; invoke(t66444, NM(702), SITE(41150), t66445, uint32_t(2)); }); });
{ double e_33195 = 0.0;
for (; (e_33195 < 6.0); (e_33195 = (e_33195 + 1.0))) {
(void)({ const Value t66447 = p2_33192; ({ const Value t66448[] = {listed({listed({Value(((-0.106) - (e_33195 * 0.005))), Value((0.458 + (e_33195 * 0.025)))}), listed({Value((0.106 + (e_33195 * 0.005))), Value((0.458 + (e_33195 * 0.025)))})}), TX(2439), Value(0.006)}; invoke(t66447, NM(330), SITE(41151), t66448, uint32_t(3)); }); });
} }
for (Walk t66449(listed({Value((-1.0)), Value(1.0)})); t66449.next();) { Value d_33196 = t66449.now();
{
(void)({ const Value t66450 = p2_33192; ({ const Value t66451[] = {listed({listed({Value((num(d_33196) * 0.035)), Value(0.17)}), listed({Value((num(d_33196) * 0.083)), Value(0.6)})}), G.INK6_3767, Value(0.022)}; invoke(t66450, NM(330), SITE(41152), t66451, uint32_t(3)); }); });
(void)({ const Value t66452 = p2_33192; ({ const Value t66453[] = {listed({listed({Value((num(d_33196) * 0.035)), Value(0.17)}), listed({Value((num(d_33196) * 0.083)), Value(0.6)})}), TX(2440), Value(0.013)}; invoke(t66452, NM(330), SITE(41153), t66453, uint32_t(3)); }); });
(void)({ const Value t66454 = p2_33192; ({ const Value t66455[] = {Value(((num(d_33196) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(2423), G.INK6_3767, Value(0.02)}; invoke(t66454, NM(313), SITE(41154), t66455, uint32_t(7)); }); });
(void)({ const Value t66456 = p2_33192; ({ const Value t66457[] = {Value((num(d_33196) * 0.083)), Value(0.638), Value(0.02), TX(2424), G.INK6_3767, Value(0.003)}; invoke(t66456, NM(133), SITE(41155), t66457, uint32_t(6)); }); });
}
}
(void)({ const Value t66458 = p2_33192; ({ const Value t66459[] = {Value(0.0), Value(0.52), Value(0.014), TX(2441), G.INK6_3767, Value(0.003)}; invoke(t66458, NM(133), SITE(41156), t66459, uint32_t(6)); }); });
(void)({ const Value t66460 = p2_33192; ({ const Value t66461[] = {TX(2442), Value(0.0), TX(2427), Value(0.008)}; invoke(t66460, NM(285), SITE(41157), t66461, uint32_t(4)); }); });
(void)({ const Value t66462 = p2_33192; ({ const Value t66463[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(2443), Value(0.0)}; invoke(t66462, NM(313), SITE(41158), t66463, uint32_t(6)); }); });
if ((low9_33193 && !equal(get(s2_33188, NM(1577), SITE(41159)), Value(0.0)))) {
{
{ double n3_33197 = 0.0;
for (; (n3_33197 < 5.0); (n3_33197 = (n3_33197 + 1.0))) {
{
double x_33198 = ((-0.09) + (num(call(R3_33189, undefined, nullptr, uint32_t(0))) * 0.15)); double y_33199 = (0.24 + (num(call(R3_33189, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t66465 = p2_33192; ({ const Value t66466[] = {Value(x_33198), Value(y_33199), Value((0.04 + (num(call(R3_33189, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_33189, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_33189, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_3770 : G.CLOD_3771), Value(0.0), Value(0.008)}; invoke(t66465, NM(313), SITE(41160), t66466, uint32_t(7)); }); });
}
} }
(void)({ const Value t66467 = p2_33192; ({ const Value t66468[] = {glue({TX(2444)}), G.EARTH_3770, Value(0.0)}; invoke(t66467, NM(285), SITE(41161), t66468, uint32_t(3)); }); });
}
}
return undefined;
}
// function 139457
Value w4278(const Call& c) { (void)c;     Value f3_34010 = c[0]; 
return get(f3_34010, NM(593), SITE(42358));
}
// function 140243
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value k_34486 = c[0]; 
return ({ Value t69618; t69618 = ({ const Value t69619 = element(G.LAND_4248, k_34486); if (t69619.none()) goto L69617; get(t69619, NM(1428), SITE(43684)); }); L69617: t69618; });
}
// function 141984
Value w4530(const Call& c) { (void)c;   const Value e_34804 = c.fn->held_()[0];  Value l_34834 = c[0]; 
return (truthy(get(e_34804, NM(59), SITE(45176))) ? ({ Obj* t71055 = object(2); copyInto(t71055, l_34834); t71055->put(NM(1921), null); Value{t71055}; }) : l_34834);
}
// function 142112
Value w4546(const Call& c) { Globals& G = *now_; (void)c;     Value c3_34892 = c[0]; 
return ({ const Value t71337[] = {c3_34892}; call(G.winterCar_4321, undefined, t71337, uint32_t(1)); });
}
// car3 142213
Value f4558(Value c2_34918) { Globals& G = *now_; 
if ((!truthy(c2_34918) || !truthy(({ Value t71422 = G.CARS3_4135; element(t71422, get(c2_34918, NM(302), SITE(45535))); })))) {
return undefined;
}
Value w_34919 = ({ const Value t71423[] = {Value((1.0 - (num(({ Value t71425 = ({ Value t71424 = get(c2_34918, NM(1780), SITE(45536)); add(t71424, get(c2_34918, NM(1800), SITE(45537))); }); add(t71425, get(c2_34918, NM(31), SITE(45538))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp28_4120, undefined, t71423, uint32_t(3)); });
(void)({ const Value t71427 = c2_34918; Value t71426 = get(t71427, NM(1822), SITE(45539)); if (t71426.none()) { t71426 = Value((Jround((({ double t71432 = ({ Value t71430 = ({ const Value t71429 = ({ Value t71428 = G.ODO_4199; element(t71428, get(c2_34918, NM(302), SITE(45541))); }); truthy(t71429) ? t71429 : Value(0.0); }); (num(t71430) * (0.65 + (0.7 * num(w_34919)))); }); (t71432 * (0.9 + (0.02 * ({ const double t71431 = Jmod((num(get(c2_34918, NM(1), SITE(45542))) * 7.0), 10.0); truthy(t71431) ? t71431 : 0.0; })))); }) / 100.0)) * 100.0)); set(t71427, NM(1822), t71426, SITE(45540)); } t71426; });
(void)({ const Value t71434 = c2_34918; Value t71433 = get(t71434, NM(1213), SITE(45543)); if (t71433.none()) { t71433 = get(c2_34918, NM(1822), SITE(45545)); set(t71434, NM(1213), t71433, SITE(45544)); } t71433; });
(void)({ const Value t71436 = c2_34918; Value t71435 = get(t71436, NM(1863), SITE(45546)); if (t71435.none()) { t71435 = Value(Jround(Jmin(45.0, (num(({ const Value t71437 = get(c2_34918, NM(1431), SITE(45548)); truthy(t71437) ? t71437 : Value(0.0); })) * 0.5)))); set(t71436, NM(1863), t71435, SITE(45547)); } t71435; });
return undefined;
}
Value w4558(const Call& c) { (void)c;  return Value(f4558(c[0])); }
// function 143181
Value w4628(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p3_35193 = c[0]; 
(void)({ const Value t72127 = p3_35193; ({ const Value t72128[] = {Value((-0.21)), Value((truthy(get(s2_35150, NM(2031), SITE(46040))) ? 0.0 : (-0.62))), Value(function(w4629, "", 1, {s2_35150}, 2))}; invoke(t72127, NM(546), SITE(46041), t72128, uint32_t(3)); }); });
return undefined;
}
// function 143773
Value w4686(const Call& c) { (void)c;   const Value P14_35352 = c.fn->held_()[0];  Value p2_35365 = c[0]; 
const Value t72498 = listOf(listed({get(get(get(P14_35352, NM(6), SITE(46298)), NM(2043), SITE(46299)), NM(32), SITE(46300)), get(get(get(P14_35352, NM(6), SITE(46301)), NM(2043), SITE(46302)), NM(103), SITE(46303))})); Value w_35366 = element(t72498, 0.0); Value h4_35367 = element(t72498, 1.0);
(void)({ const Value t72499 = p2_35365; ({ const Value t72500[] = {Value((-0.04)), Value((-0.04)), add(w_35366, Value(0.08)), add(h4_35367, Value(0.08)), TX(2397)}; invoke(t72499, NM(313), SITE(46304), t72500, uint32_t(5)); }); });
return undefined;
}
// function 146328
Value w4907(const Call& c) { (void)c;   const Value p2_36093 = c.fn->held_()[0];  const Value t74579 = listOf(c[0]); Value q2_36094 = element(t74579, 0.0); Value a2_36095 = element(t74579, 1.0); Value y_36096 = element(t74579, 2.0); 
return ({ const Value t74580 = p2_36093; ({ const Value t74581[] = {a2_36095, y_36096, Value(function(w4908, "", 1, {q2_36094}, 2))}; invoke(t74580, NM(546), SITE(47396), t74581, uint32_t(3)); }); });
}
// function 146588
Value w4924(const Call& c) { (void)c;   const Value t_36122 = c.fn->held_()[0];  Value p2_36137 = c[0]; 
(void)({ const Value t74687 = p2_36137; ({ const Value t74688[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t74687, NM(82), SITE(47472), t74688, uint32_t(3)); }); });
(void)({ const Value t74689 = p2_36137; ({ const Value t74690[] = {TX(4045), TX(4046)}; invoke(t74689, NM(285), SITE(47473), t74690, uint32_t(2)); }); });
{ double n3_36138 = 0.0;
for (; (n3_36138 < 12.0); (n3_36138 = (n3_36138 + 1.0))) {
{
double q2_36139 = (M_PI * (0.12 + (n3_36138 * 0.066)));
(void)({ const Value t74692 = p2_36137; ({ const Value t74693[] = {listed({listed({Value((std::cos(q2_36139) * 0.08)), Value((0.02 + (std::sin(q2_36139) * 0.08)))}), listed({Value((std::cos(q2_36139) * 0.115)), Value((0.02 + (std::sin(q2_36139) * 0.115)))})}), TX(4047), Value(0.006)}; invoke(t74692, NM(330), SITE(47474), t74693, uint32_t(3)); }); });
}
} }
(void)({ const Value t74694 = p2_36137; ({ const Value t74695[] = {Value(0.12), Value(0.022), Value(0.009), TX(4048), Value(0.0)}; invoke(t74694, NM(133), SITE(47475), t74695, uint32_t(5)); }); });
(void)({ const Value t74696 = p2_36137; ({ const Value t74697[] = {Value(0.085), Value(0.045), Value(0.005), TX(4048), Value(0.0)}; invoke(t74696, NM(133), SITE(47476), t74697, uint32_t(5)); }); });
for (Walk t74698(listed({Value((-0.05)), Value(0.04)})); t74698.next();) { Value d_36140 = t74698.now();
(void)({ const Value t74699 = p2_36137; ({ const Value t74700[] = {listed({listed({d_36140, Value(0.012)}), listed({add(d_36140, Value((0.015 * std::sin(({ double t74701 = (num(t_36122) * 9.0); (t74701 + (num(d_36140) * 50.0)); }))))), Value(0.0)})}), TX(4049), Value(0.01)}; invoke(t74699, NM(330), SITE(47477), t74700, uint32_t(3)); }); });
}
return undefined;
}
// function 146851
Value w4938(const Call& c) { Globals& G = *now_; (void)c;     Value i_36192 = c[0]; 
return listed({Value((std::cos(((num(i_36192) * num(G.TAU71_4554)) / 6.0)) * 0.024)), Value((std::sin(((num(i_36192) * num(G.TAU71_4554)) / 6.0)) * 0.024))});
}
// function 147339
Value w4945(const Call& c) { (void)c;   const Value X_36218 = c.fn->held_()[0];  Value p_36226 = c[0]; 
return ({ const Value t74921 = p_36226; ({ const Value t74922[] = {X_36218, Value(0.122), Value(function(w4946, "", 1, {}, 2))}; invoke(t74921, NM(546), SITE(47573), t74922, uint32_t(3)); }); });
}
// view 147652
Value w5030(const Call& c) { (void)c;   const double mid6_36466 = num(c.fn->held_()[0]); const Value G14_36460 = c.fn->held_()[1];  Value t_36467 = c[0]; 
return ((less(t_36467, Value(4.2), 0) || less(t_36467, Value(8.4), 1)) ? listed({Value(mid6_36466), Value(1.2), Value(1.0)}) : listed({Value((num(get(G14_36460, NM(171), SITE(47873))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 147736
Value w5066(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36569 = c[0]; 
return ({ const Value t75572[] = {p2_36569, Value(0.5)}; call(G.sack2_3783, undefined, t75572, uint32_t(2)); });
}
// mostly 147811
Value f5091(Value c2_36639, Value d_36640) { 
const Value t75690 = c2_36639; needObject(t75690); Value P14_36641 = get(t75690, NM(99), SITE(48093)); Value G14_36642 = get(t75690, NM(540), SITE(48094)); bool v_36643 = !equal(get(d_36640, NM(88), SITE(48095)), TX(1298)); Value X_36644 = add(get(P14_36641, NM(313), SITE(48096)), Value(0.15)); double len_36645 = 11.2;
return made(SHAPE(795), {Value(len_36645), (v_36643 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w5092, "view", 1, {Value(v_36643), X_36644}, 2)), ({ Arr* t75691 = array(3); t75691->push(listed({Value(0.4), TX(2596), TX(4151)})); spread(t75691, (v_36643 ? listed({listed({Value(4.5), TX(2596), TX(4152)})}) : Value(array()))); t75691->push(listed({Value((v_36643 ? 8.0 : 5.0)), TX(2615), TX(4153)})); Value{t75691}; }), listed({listed({Value(3.6), TX(962), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(962), Value(2.0), Value(0.6)})}), Value(function(w5093, "at", 1, {X_36644, Value(v_36643), d_36640, G14_36642}, 0))});
}
// function 148227
Value w5168(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36960 = c.fn->held_()[0];  Value p2_36973 = c[0]; 
(void)({ const Value t76345 = p2_36973; ({ const Value t76346[] = {Value((-0.5)), Value(0.0), G.creeper_3717}; invoke(t76345, NM(546), SITE(48487), t76346, uint32_t(3)); }); });
(void)({ const Value t76347 = p2_36973; ({ const Value t76348[] = {Value(0.0), Value(0.1), Value(function(w5169, "", 1, {G14_36960}, 2)), Value(0.0), Value(0.72)}; invoke(t76347, NM(546), SITE(48488), t76348, uint32_t(5)); }); });
return undefined;
}
// function 148329
Value w5199(const Call& c) { (void)c;   const Value hx7_37075 = c.fn->held_()[0]; const Value hy2_37076 = c.fn->held_()[1]; const Value t_37073 = c.fn->held_()[2];  Value p_37078 = c[0]; 
return ({ const Value t76509 = p_37078; ({ const Value t76510[] = {hx7_37075, hy2_37076, Value(function(w5200, "", 1, {t_37073}, 2)), Value(0.16)}; invoke(t76509, NM(546), SITE(48575), t76510, uint32_t(4)); }); });
}
// function 148489
Value w5234(const Call& c) { (void)c;     Value q2_37214 = c[0]; 
return (truthy(element(q2_37214, 4.0)) ? ({ Arr* t76741 = array(2); spread(t76741, ({ const Value t76742 = q2_37214; ({ const Value t76743[] = {Value(0.0), Value(4.0)}; invoke(t76742, NM(358), SITE(48719), t76743, uint32_t(2)); }); })); t76741->push(Value(4.0)); Value{t76741}; }) : q2_37214);
}
// function 157625
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value b_37917 = c[0]; 
return ({ const bool t78471 = !equal(b_37917, G.body2_4932); !t78471 ? Value(t78471) : ({ const Value t78468 = get(b_37917, NM(43), SITE(50321)); ({ const Value t78469[] = {TX(1957), Value(({ Value t78470 = get(get(b_37917, NM(2224), SITE(50322)), NM(2235), SITE(50323)); equal(t78470, get(G.S36_4958, NM(2235), SITE(50324))); }))}; invoke(t78468, NM(44), SITE(50325), t78469, uint32_t(2)); }); }); });
}
// function 108
Value w5468(const Call& c) { (void)c;     Value r_38050 = c[0]; 
return ({ const Value t79411 = r_38050; invoke(t79411, NM(1229), SITE(51391), nullptr, uint32_t(0)); });
}
// off 370
Value w5503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t79743 = 0.0; set(self, NM(89), Value(t79743), SITE(51720)); t79743; });
(void)({ const double t79744 = 0.0; set(self, NM(88), Value(t79744), SITE(51721)); t79744; });
(void)({ const double t79745 = 0.0; set(self, NM(1639), Value(t79745), SITE(51722)); t79745; });
(void)({ const bool t79746 = false; set(self, NM(1012), Value(t79746), SITE(51723)); t79746; });
(void)({ const double t79747 = 0.0; set(self, NM(636), Value(t79747), SITE(51724)); t79747; });
(void)({ const Value t79748 = TX(26); set(self, NM(60), t79748, SITE(51725)); t79748; });
return undefined;
}
// back 2789
Value w5751(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39113 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value TAU83_39111 = c.fn->held_()[2]; const Value figured_39129 = c.fn->held_()[3]; const Value LEAN0_39120 = c.fn->held_()[4];  Value p_39509 = c[0]; Value S37_39510 = c[1]; Value D9_39511 = c[2]; 
Value x_39512 = get(p_39509, NM(0), SITE(54107)); Value W6_39513 = TX(5062);
(void)({ const Value t82859 = p_39509; ({ const Value t82860[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t82861 = p_39509; ({ const Value t82862[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(4954), TX(5063), TX(5064)}; invoke(t82861, NM(1040), SITE(54108), t82862, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82859, NM(402), SITE(54109), t82860, uint32_t(5)); }); });
for (Walk t82863(listed({Value((-70.0)), Value(70.0)})); t82863.next();) { Value X_39514 = t82863.now();
{
(void)({ const Value t82864 = p_39509; ({ const Value t82865[] = {X_39514, Value((-30.0)), Value(68.0), TX(4262)}; invoke(t82864, NM(130), SITE(54110), t82865, uint32_t(4)); }); });
(void)({ const Value t82866 = p_39509; ({ const Value t82867[] = {X_39514, Value((-30.0)), Value(66.6), Value(2.0), TX(5065)}; invoke(t82866, NM(450), SITE(54111), t82867, uint32_t(5)); }); });
(void)({ const Value t82868 = p_39509; ({ const Value t82869[] = {X_39514, Value((-30.0)), Value(63.0), TX(5066), TX(4787)}; invoke(t82868, NM(196), SITE(54112), t82869, uint32_t(5)); }); });
}
}
(void)({ const Value t82870 = p_39509; ({ const Value t82871[] = {S37_39510, Value(59.0), made(SHAPE(1020), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W6_39513, W6_39513, TX(5067)}), TX(4790)})}; invoke(t82870, NM(2430), SITE(54113), t82871, uint32_t(3)); }); });
(void)({ const Value t82872 = p_39509; ({ const Value t82873[] = {S37_39510, get(S37_39510, NM(278), SITE(54114)), get(S37_39510, NM(412), SITE(54115)), Value(47.5), Value(7.0), TX(5068)}; invoke(t82872, NM(878), SITE(54116), t82873, uint32_t(6)); }); });
(void)({ const Value t82874 = p_39509; ({ const Value t82875[] = {S37_39510, Value(42.6), Value(9.6), W6_39513, made(SHAPE(1021), {DIN3_39113, TX(4791)})}; invoke(t82874, NM(2431), SITE(54117), t82875, uint32_t(5)); }); });
(void)({ const Value t82876 = p_39509; ({ const Value t82877[] = {add(TX(5041), get(S37_39510, NM(2432), SITE(54118))), Value(70.0), Value((-48.0)), Value(6.6), TX(4793), made(SHAPE(1024), {Value(40.0)})}; invoke(t82876, NM(696), SITE(54119), t82877, uint32_t(6)); }); });
(void)f5698(p_39509, (-70.0), (-30.0), 59.0, f5692(D9_39511), undefined, figured_39129, LEAN0_39120, U2_39112);
(void)({ const Value t82878 = p_39509; ({ const Value t82879[] = {get(U2_39112, NM(304), SITE(54120)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(4793)}; invoke(t82878, NM(696), SITE(54121), t82879, uint32_t(5)); }); });
(void)({ const Value t82880 = p_39509; ({ const Value t82881[] = {Value(70.0), Value(6.0), Value(17.5), TX(4959)}; invoke(t82880, NM(130), SITE(54122), t82881, uint32_t(4)); }); });
(void)({ const Value t82882 = p_39509; ({ const Value t82883[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5069)}; invoke(t82882, NM(450), SITE(54123), t82883, uint32_t(5)); }); });
{ double i_39515 = 0.0;
for (; (i_39515 < 12.0); (i_39515 = (i_39515 + 1.0))) {
{
double a2_39516 = ((i_39515 * num(TAU83_39111)) / 12.0); double c2_39517 = std::cos(a2_39516); double t_39518 = std::sin(a2_39516);
(void)({ const Value t82885 = p_39509; ({ const Value t82886[] = {W6_39513, Value((truthy(Jmod(i_39515, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_39517 * 15.6))), Value((6.0 + (t_39518 * 15.6))), Value((70.0 + (c2_39517 * (truthy(Jmod(i_39515, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_39518 * (truthy(Jmod(i_39515, 3.0)) ? 13.0 : 11.6))))}; invoke(t82885, NM(92), SITE(54124), t82886, uint32_t(6)); }); });
}
} }
(void)({ const Value t82887 = p_39509; ({ const Value t82888[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t82889 = p_39509; ({ const Value t82890[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5070), TX(5071), TX(5072)}; invoke(t82889, NM(1040), SITE(54125), t82890, uint32_t(7)); }); }), TX(4787), Value(1.2)}; invoke(t82887, NM(259), SITE(54126), t82888, uint32_t(8)); }); });
(void)({ const Value t82891 = x_39512; invoke(t82891, NM(54), SITE(54127), nullptr, uint32_t(0)); });
(void)({ const Value t82892 = x_39512; invoke(t82892, NM(414), SITE(54128), nullptr, uint32_t(0)); });
{ double i_39519 = 0.0;
for (; (i_39519 < 24.0); (i_39519 = (i_39519 + 1.0))) {
(void)({ const Value t82894 = p_39509; ({ const Value t82895[] = {TX(5073), Value(0.8), Value((-146.0)), Value((49.0 + (i_39519 * 2.2))), Value(146.0), Value((49.0 + (i_39519 * 2.2)))}; invoke(t82894, NM(92), SITE(54129), t82895, uint32_t(6)); }); });
} }
{ double i_39520 = 0.0;
for (; (i_39520 < 134.0); (i_39520 = (i_39520 + 1.0))) {
(void)({ const Value t82897 = p_39509; ({ const Value t82898[] = {TX(5074), Value(0.7), Value(((-146.0) + (i_39520 * 2.2))), Value(48.0), Value(((-146.0) + (i_39520 * 2.2))), Value(100.0)}; invoke(t82897, NM(92), SITE(54130), t82898, uint32_t(6)); }); });
} }
(void)({ const Value t82899 = x_39512; invoke(t82899, NM(61), SITE(54131), nullptr, uint32_t(0)); });
for (Walk t82900(get(self, NM(1129), SITE(54132))); t82900.next();) { const Value t82901 = listOf(t82900.now()); Value X_39521 = element(t82901, 0.0); Value y_39522 = element(t82901, 1.0); Value n3_39523 = element(t82901, 2.0);
{
(void)({ const Value t82902 = p_39509; ({ const Value t82903[] = {X_39521, y_39522, Value(22.6), TX(4787)}; invoke(t82902, NM(130), SITE(54133), t82903, uint32_t(4)); }); });
(void)({ const Value t82904 = p_39509; ({ const Value t82905[] = {X_39521, y_39522, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1022), {Value(4.0), n3_39523, TX(4787), Value(1.6), W6_39513, Value(7.2), Value(0.5), (equal(n3_39523, TX(4755)) ? TX(4790) : null)})}; invoke(t82904, NM(1148), SITE(54134), t82905, uint32_t(6)); }); });
}
}
(void)({ const Value t82906 = p_39509; ({ const Value t82907[] = {Value(0.0), Value(72.0), Value(13.0), TX(5033)}; invoke(t82906, NM(130), SITE(54135), t82907, uint32_t(4)); }); });
(void)({ const Value t82908 = p_39509; ({ const Value t82909[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5075)}; invoke(t82908, NM(450), SITE(54136), t82909, uint32_t(5)); }); });
(void)({ const Value t82910 = p_39509; ({ const Value t82911[] = {TX(5076), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t82910, NM(92), SITE(54137), t82911, uint32_t(6)); }); });
return undefined;
}
// live 2921
Value w5761(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value SANS3_39114 = c.fn->held_()[4]; const Value SOFT7_39118 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_39588 = c[0]; Value S37_39589 = c[1]; Value D9_39590 = c[2]; Value v_39591 = c[3]; 
Value t_39592 = get(v_39591, NM(89), SITE(54223)); Value N8_39593 = TX(5102); Value hub2_39594 = TX(2477);
(void)({ const Value t83052 = listed({({ const Value t83050[] = {t_39592, D9_39590}; call(fuel2_39107, undefined, t83050, uint32_t(2)); }), ({ const Value t83051[] = {t_39592}; call(water5_39106, undefined, t83051, uint32_t(1)); })}); ({ const Value t83053[] = {Value(function(w5762, "", 2, {p_39588, clk2_39101, clamp50_39103, N8_39593, hub2_39594, self}, 2))}; invoke(t83052, NM(12), SITE(54224), t83053, uint32_t(1)); }); });
(void)({ const Value t83059 = listed({listed({TX(5092), ({ const Value t83054 = get(v_39591, NM(84), SITE(54225)); !truthy(t83054) ? t83054 : Value(!truthy(get(t_39592, NM(2178), SITE(54226)))); })}), listed({TX(5092), ({ const Value t83057 = ({ const Value t83055 = get(v_39591, NM(84), SITE(54227)); !truthy(t83055) ? t83055 : get(t_39592, NM(2178), SITE(54228)); }); !truthy(t83057) ? t83057 : Value(less(({ const Value t83056 = get(t_39592, NM(2418), SITE(54229)); truthy(t83056) ? t83056 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83058 = get(v_39591, NM(84), SITE(54230)); !truthy(t83058) ? t83058 : Value(!!truthy(get(t_39592, NM(2444), SITE(54231)))); })}), listed({TX(5092), Value(!!truthy(get(t_39592, NM(657), SITE(54232))))})}); ({ const Value t83060[] = {Value(function(w5763, "", 2, {p_39588}, 2))}; invoke(t83059, NM(12), SITE(54233), t83060, uint32_t(1)); }); });
(void)f5691(p_39588, get(v_39591, NM(876), SITE(54234)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t83061 = p_39588; ({ const Value t83062[] = {get(v_39591, NM(57), SITE(54235)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t83063 = v_39591; ({ const Value t83064[] = {TX(5095), TX(5103)}; invoke(t83063, NM(365), SITE(54236), t83064, uint32_t(2)); }); }), ({ Obj* t83065 = object(2); copyInto(t83065, SANS3_39114); t83065->put(NM(2399), Value(14.0)); Value{t83065}; })}; invoke(t83061, NM(2429), SITE(54237), t83062, uint32_t(6)); }); });
for (Walk t83066(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t83068[] = {Value(((-128.0) + (256.0 * num(f5696(v_39591, f5692(D9_39590), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t83068, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t83069 = p_39588; ({ const Value t83070[] = {S37_39589, get(v_39591, NM(28), SITE(54238))}; invoke(t83069, NM(1361), SITE(54239), t83070, uint32_t(2)); }); })})})); t83066.next();) { const Value t83067 = listOf(t83066.now()); Value X_39602 = element(t83067, 0.0); Value y_39603 = element(t83067, 1.0); Value L2_39604 = element(t83067, 2.0); Value w_39605 = element(t83067, 3.0);
{
(void)({ const Value t83071 = p_39588; ({ const Value t83072[] = {X_39602, y_39603, w_39605, TX(4826), L2_39604, Value(3.0), N8_39593, Value(0.0)}; invoke(t83071, NM(657), SITE(54240), t83072, uint32_t(8)); }); });
(void)({ const Value t83073 = p_39588; ({ const Value t83074[] = {X_39602, y_39603, Value(9.0), hub2_39594}; invoke(t83073, NM(130), SITE(54241), t83074, uint32_t(4)); }); });
(void)({ const Value t83075 = p_39588; ({ const Value t83076[] = {X_39602, y_39603, Value(9.0), Value(0.9), TX(5104)}; invoke(t83075, NM(450), SITE(54242), t83076, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3004
Value w5768(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 3158
Value w5782(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1];  Value p_39730 = c[0]; Value S37_39731 = c[1]; Value D9_39732 = c[2]; 
Value I2_39733 = TX(4844); Value st4_39734 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(0.9)}); const Value t83406 = listOf(get(self, NM(746), SITE(54431))); Value X_39735 = element(t83406, 0.0); Value Y_39736 = element(t83406, 1.0); Value w_39737 = element(t83406, 2.0); Value h4_39738 = element(t83406, 3.0);
(void)({ const Value t83407 = p_39730; ({ const Value t83408[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t83409 = p_39730; ({ const Value t83410[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5163), TX(5164), TX(4905)}; invoke(t83409, NM(1040), SITE(54432), t83410, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83407, NM(402), SITE(54433), t83408, uint32_t(5)); }); });
(void)({ const Value t83411 = p_39730; ({ const Value t83412[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t83413 = p_39730; ({ const Value t83414[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5165), TX(5166), TX(5167)}; invoke(t83413, NM(1040), SITE(54434), t83414, uint32_t(7)); }); }), TX(4778), Value(1.2)}; invoke(t83411, NM(402), SITE(54435), t83412, uint32_t(5)); }); });
for (Walk t83415(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(96), SITE(54436))})); t83415.next();) { const Value t83416 = listOf(t83415.now()); Value x_39742 = element(t83416, 0.0); Value y_39743 = element(t83416, 1.0); Value r4_39744 = element(t83416, 2.0);
{
(void)({ const Value t83417 = p_39730; ({ const Value t83418[] = {x_39742, y_39743, add(r4_39744, Value(3.4)), TX(5168)}; invoke(t83417, NM(130), SITE(54437), t83418, uint32_t(4)); }); });
(void)({ const Value t83419 = p_39730; ({ const Value t83420[] = {x_39742, y_39743, add(r4_39744, Value(2.0)), ({ const Value t83421 = p_39730; ({ const Value t83422[] = {x_39742, y_39743, add(r4_39744, Value(2.0))}; invoke(t83421, NM(2442), SITE(54438), t83422, uint32_t(3)); }); })}; invoke(t83419, NM(130), SITE(54439), t83420, uint32_t(4)); }); });
(void)({ const Value t83423 = p_39730; ({ const Value t83424[] = {x_39742, y_39743, r4_39744, TX(5169), TX(5170)}; invoke(t83423, NM(196), SITE(54440), t83424, uint32_t(5)); }); });
}
}
(void)({ const Value t83425 = p_39730; ({ const Value t83426[] = {S37_39731, get(S37_39731, NM(278), SITE(54441)), get(S37_39731, NM(412), SITE(54442)), Value(63.0), Value(5.0), TX(5171)}; invoke(t83425, NM(878), SITE(54443), t83426, uint32_t(6)); }); });
(void)({ const Value t83427 = p_39730; ({ const Value t83428[] = {S37_39731, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39733, I2_39733, I2_39733}), TX(5172)})}; invoke(t83427, NM(2430), SITE(54444), t83428, uint32_t(3)); }); });
(void)({ const Value t83429 = p_39730; ({ const Value t83430[] = {S37_39731, Value(45.0), Value(11.4), I2_39733, made(SHAPE(1021), {st4_39734, TX(5173)})}; invoke(t83429, NM(2431), SITE(54445), t83430, uint32_t(5)); }); });
(void)({ const Value t83431 = p_39730; ({ const Value t83432[] = {TX(4721), Value((-76.0)), Value(14.0), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83431, NM(696), SITE(54446), t83432, uint32_t(6)); }); });
(void)({ const Value t83433 = p_39730; ({ const Value t83434[] = {add(TX(4794), get(S37_39731, NM(2432), SITE(54447))), Value((-76.0)), Value(22.6), Value(6.0), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83433, NM(696), SITE(54448), t83434, uint32_t(6)); }); });
const Value t83435 = listOf(get(self, NM(96), SITE(54449))); Value a2_39739 = element(t83435, 0.0); Value b_39740 = element(t83435, 1.0); Value r_39741 = element(t83435, 2.0);
(void)({ const Value t83436[] = {p_39730, a2_39739, b_39740, r_39741, Value(280.0), made(SHAPE(1048), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_39734, I2_39733, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_39129, undefined, t83436, uint32_t(6)); });
(void)({ const Value t83437 = p_39730; ({ const Value t83438[] = {get(U2_39112, NM(304), SITE(54450)), a2_39739, add(b_39740, Value(27.0)), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83437, NM(696), SITE(54451), t83438, uint32_t(6)); }); });
(void)({ const Value t83439 = p_39730; ({ const Value t83440[] = {Value(((num(X_39735) - (num(w_39737) / 2.0)) - 3.0)), Value(((num(Y_39736) - (num(h4_39738) / 2.0)) - 3.0)), add(w_39737, Value(6.0)), add(h4_39738, Value(6.0)), Value(5.0), TX(4844), TX(4804)}; invoke(t83439, NM(259), SITE(54452), t83440, uint32_t(7)); }); });
(void)({ const Value t83441 = p_39730; ({ const Value t83442[] = {Value((num(X_39735) - (num(w_39737) / 2.0))), Value((num(Y_39736) - (num(h4_39738) / 2.0))), w_39737, h4_39738, Value(3.0), TX(5175), TX(5176)}; invoke(t83441, NM(259), SITE(54453), t83442, uint32_t(7)); }); });
return undefined;
}
// function 3528
Value w5813(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39972 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_39977 = c.fn->held_()[3]; const Value hub2_39978 = c.fn->held_()[4];  Value f3_39979 = c[0]; Value i_39980 = c[1]; 
const Value t84030 = listOf(element(get(self, NM(1129), SITE(54788)), i_39980)); Value X_39981 = element(t84030, 0.0); Value y_39982 = element(t84030, 1.0); Value r_39983 = element(t84030, 5.0); double q2_39984 = (num(r_39983) / 26.0);
(void)({ const Value t84031 = p_39972; ({ const Value t84032[] = {X_39981, y_39982, ({ const Value t84033[] = {Value(((-120.0) + (240.0 * num(({ const Value t84034[] = {f3_39979, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84034, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84033, uint32_t(1)); }), TX(4797), Value((22.0 * q2_39984)), Value(1.8), N8_39977, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84031, NM(657), SITE(54789), t84032, uint32_t(9)); }); });
(void)({ const Value t84035 = p_39972; ({ const Value t84036[] = {X_39981, y_39982, Value((5.0 * q2_39984)), hub2_39978}; invoke(t84035, NM(130), SITE(54790), t84036, uint32_t(4)); }); });
(void)({ const Value t84037 = p_39972; ({ const Value t84038[] = {X_39981, y_39982, Value((5.0 * q2_39984)), Value(0.7), TX(5274)}; invoke(t84037, NM(450), SITE(54791), t84038, uint32_t(5)); }); });
return undefined;
}
// max 5908
Value w5984(const Call& c) { (void)c;     Value r_41065 = c[0]; 
return Value((less(r_41065, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// bezierCurveTo 7459
Value w6131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41750 = c[0]; Value b_41751 = c[1]; Value d_41752 = c[2]; Value e_41753 = c[3]; Value x_41754 = c[4]; Value y_41755 = c[5]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = true);
(void)(G.ax_219 = x_41754);
(void)(G.ay_220 = y_41755);
(void)({ const Value t88737[] = {Value((num(add(a2_41750, d_41752)) / 2.0)), Value((num(add(b_41751, e_41753)) / 2.0))}; call(G.see_215, undefined, t88737, uint32_t(2)); });
(void)({ const Value t88738[] = {x_41754, y_41755}; call(G.see_215, undefined, t88738, uint32_t(2)); });
(void)({ const Value t88739 = get(G.P_202, NM(477), SITE(57921)); ({ const Value t88740[] = {self, a2_41750, b_41751, d_41752, e_41753, x_41754, y_41755}; invoke(t88739, NM(63), SITE(57922), t88740, uint32_t(7)); }); });
return undefined;
}
// drive 7760
Value w6189(const Call& c) { Globals& G = *now_; (void)c;     Value t_41872 = c[0]; 
return made(SHAPE(1111), {Value(0.47), Value((-0.06)), listed({Value(0.42), Value(((-0.2) + (0.01 * num(({ const Value t88899[] = {Value((num(t_41872) * 5.0))}; call(G.sin_238, undefined, t88899, uint32_t(1)); })))))}), listed({Value(0.4), Value((-0.22))}), listed({listed({Value(0.62), Value(0.08)}), listed({Value(0.56), Value(0.1)})}), Value((0.04 * num(({ const Value t88900[] = {Value((num(t_41872) * 0.8))}; call(G.sin_238, undefined, t88900, uint32_t(1)); }))))});
}
// function 8815
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42017 = c.fn->held_()[0]; const Value Q_42016 = c.fn->held_()[1]; const Value dt_42011 = c.fn->held_()[2];  Value i_42024 = c[0]; 
return ({ const Value t89159[] = {element(get(P14_42017, NM(284), SITE(58026)), i_42024), element(get(Q_42016, NM(284), SITE(58027)), i_42024), Value(f6294(11.0, dt_42011))}; call(G.mix4_258, undefined, t89159, uint32_t(3)); });
}
// function 8965
Value w6302(const Call& c) { (void)c;     Value q2_42034 = c[0]; 
return Value(less(element(q2_42034, 3.0), Value(0.0), 3));
}
// function 11871
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value K_43007 = c.fn->held_()[0]; const Value i_43008 = c.fn->held_()[1];  Value z_43009 = c[0]; 
(void)({ const Value t91354[] = {K_43007, add(get(i_43008, NM(283), SITE(59466)), Value(40.0)), z_43009, TX(957), TX(5979)}; call(G.cab_440, undefined, t91354, uint32_t(5)); });
for (Walk t91355(listed({Value(0.0), Value(1.0)})); t91355.next();) { Value e_43010 = t91355.now();
{
Value P14_43011 = f228(K_43007, made(SHAPE(33), {({ const Value t91356 = K_43007; ({ const Value t91357[] = {Value(({ double t91358 = (num(get(i_43008, NM(283), SITE(59467))) - 40.0); (t91358 + (num(e_43010) * 26.0)); })), z_43009}; invoke(t91356, NM(419), SITE(59468), t91357, uint32_t(2)); }); }), add(({ const Value t91359 = K_43007; ({ const Value t91360[] = {({ const Value t91361 = get(K_43007, NM(287), SITE(59469)); ({ const Value t91362[] = {Value(({ double t91363 = (num(get(i_43008, NM(283), SITE(59470))) - 40.0); (t91363 + (num(e_43010) * 26.0)); })), z_43009}; invoke(t91361, NM(6), SITE(59471), t91362, uint32_t(2)); }); }), z_43009}; invoke(t91359, NM(420), SITE(59472), t91360, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t91364 = get(K_43007, NM(101), SITE(59473)); (num(t91364) / num(add(z_43009, get(K_43007, NM(409), SITE(59474))))); })), ({ const Value t91365[] = {K_43007, z_43009}; call(G.matAt_424, undefined, t91365, uint32_t(2)); }), ({ const Value t91366 = K_43007; ({ const Value t91367[] = {get(K_43007, NM(92), SITE(59475)), Value(0.5)}; invoke(t91366, NM(359), SITE(59476), t91367, uint32_t(2)); }); }), Value(function(w6495, "r", 1, {i_43008, e_43010}, 2))}), undefined);
(void)({ const Value t91368 = P14_43011; ({ const Value t91369[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t91368, NM(259), SITE(59477), t91369, uint32_t(5)); }); });
(void)({ const Value t91370 = P14_43011; ({ const Value t91371[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t91372 = K_43007; ({ const Value t91373[] = {({ const Value t91374 = K_43007; ({ const Value t91375[] = {({ const Value t91376 = get(K_43007, NM(97), SITE(59478)); ({ const Value t91377[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t91376, NM(393), SITE(59479), t91377, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t91378 = get(K_43007, NM(97), SITE(59480)); ({ const Value t91379[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91378, NM(84), SITE(59481), t91379, uint32_t(4)); }); }))))}; invoke(t91374, NM(360), SITE(59482), t91375, uint32_t(3)); }); })}; invoke(t91372, NM(359), SITE(59483), t91373, uint32_t(1)); }); })}; invoke(t91370, NM(259), SITE(59484), t91371, uint32_t(5)); }); });
(void)({ const Value t91380 = P14_43011; ({ const Value t91381[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t91380, NM(129), SITE(59485), t91381, uint32_t(2)); }); });
(void)({ const Value t91382 = P14_43011; ({ const Value t91383[] = {(truthy(e_43010) ? TX(5980) : TX(5981)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t91382, NM(60), SITE(59486), t91383, uint32_t(4)); }); });
}
}
return undefined;
}
// near2 12252
Value w6515(const Call& c) { (void)c;     Value K_43214 = c[0]; 
return ({ const Value t91933 = global(NM(2), SITE(59825)); ({ const Value t91934[] = {Value(function(w6516, "", 1, {K_43214}, 2)), made(SHAPE(482), {Value(function(w6517, "sun", 1, {K_43214}, 2))})}; invoke(t91933, NM(542), SITE(59826), t91934, uint32_t(2)); }); });
}
// postbox 13740
Value w6613(const Call& c) { (void)c;     Value K_43880 = c[0]; Value q2_43881 = c[1]; Value T4_43882 = c[2]; 
const Value t93951 = K_43880; needObject(t93951); Value c2_43883 = get(t93951, NM(127), SITE(61322)); const Value t93952 = T4_43882; needObject(t93952); Value x_43884 = get(t93952, NM(0), SITE(61323)); Value y_43885 = get(t93952, NM(33), SITE(61324)); Value m3_43886 = get(t93952, NM(361), SITE(61325));
(void)({ const Value t93955 = ({ const Value t93953 = T4_43882; ({ const Value t93954[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t93953, NM(74), SITE(61326), t93954, uint32_t(1)); }); }); set(c2_43883, NM(49), t93955, SITE(61327)); t93955; });
(void)({ const Value t93956 = get(T4_43882, NM(365), SITE(61328)); set(c2_43883, NM(146), t93956, SITE(61329)); t93956; });
(void)({ const double t93957 = 0.9; set(c2_43883, NM(147), Value(t93957), SITE(61330)); t93957; });
(void)({ const Value t93958 = c2_43883; invoke(t93958, NM(148), SITE(61331), nullptr, uint32_t(0)); });
(void)({ const Value t93959 = c2_43883; ({ const Value t93960[] = {Value((num(x_43884) - (0.3 * num(m3_43886)))), Value((num(y_43885) - (1.5 * num(m3_43886)))), Value((0.6 * num(m3_43886))), Value((0.8 * num(m3_43886)))}; invoke(t93959, NM(391), SITE(61332), t93960, uint32_t(4)); }); });
(void)({ const Value t93961 = c2_43883; invoke(t93961, NM(74), SITE(61333), nullptr, uint32_t(0)); });
(void)({ const Value t93962 = c2_43883; invoke(t93962, NM(150), SITE(61334), nullptr, uint32_t(0)); });
(void)({ const Value t93963 = c2_43883; invoke(t93963, NM(148), SITE(61335), nullptr, uint32_t(0)); });
(void)({ const Value t93964 = c2_43883; ({ const Value t93965[] = {x_43884, Value((num(y_43885) - (0.7 * num(m3_43886))))}; invoke(t93964, NM(149), SITE(61336), t93965, uint32_t(2)); }); });
(void)({ const Value t93966 = c2_43883; ({ const Value t93967[] = {x_43884, y_43885}; invoke(t93966, NM(62), SITE(61337), t93967, uint32_t(2)); }); });
(void)({ const Value t93968 = c2_43883; ({ const Value t93969[] = {Value((num(x_43884) - (0.2 * num(m3_43886)))), Value((num(y_43885) - (1.32 * num(m3_43886))))}; invoke(t93968, NM(149), SITE(61338), t93969, uint32_t(2)); }); });
(void)({ const Value t93970 = c2_43883; ({ const Value t93971[] = {add(x_43884, Value((0.2 * num(m3_43886)))), Value((num(y_43885) - (1.32 * num(m3_43886))))}; invoke(t93970, NM(62), SITE(61339), t93971, uint32_t(2)); }); });
(void)({ const Value t93972 = c2_43883; invoke(t93972, NM(150), SITE(61340), nullptr, uint32_t(0)); });
if (less(m3_43886, Value(5.0), 1)) {
{
(void)({ const Value t93975 = ({ const Value t93973 = T4_43882; ({ const Value t93974[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t93973, NM(74), SITE(61341), t93974, uint32_t(1)); }); }); set(c2_43883, NM(49), t93975, SITE(61342)); t93975; });
(void)({ const Value t93976 = c2_43883; ({ const Value t93977[] = {Value((num(x_43884) - (0.16 * num(m3_43886)))), Value((num(y_43885) - (1.14 * num(m3_43886)))), Value((0.32 * num(m3_43886))), Value((0.22 * num(m3_43886)))}; invoke(t93976, NM(73), SITE(61343), t93977, uint32_t(4)); }); });
}
}
(void)({ const Value t93978 = K_43880; ({ const Value t93979[] = {add(get(q2_43881, NM(283), SITE(61344)), Value(1.1)), get(q2_43881, NM(298), SITE(61345)), ({ Obj* t93980 = object(3); copyInto(t93980, ({ const Value t93981 = K_43880; ({ const Value t93982[] = {get(q2_43881, NM(302), SITE(61346))}; invoke(t93981, NM(466), SITE(61347), t93982, uint32_t(1)); }); })); t93980->put(NM(121), Value((-1.0))); t93980->put(NM(94), TX(670)); Value{t93980}; })}; invoke(t93978, NM(312), SITE(61348), t93979, uint32_t(3)); }); });
return undefined;
}
// abbey 14551
Value w6660(const Call& c) { Globals& G = *now_; (void)c;     Value K_44294 = c[0]; Value i_44295 = c[1]; Value T4_44296 = c[2]; 
Value P14_44297 = f228(K_44294, T4_44296, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t95156 = T4_44296; ({ const Value t95157[] = {Value(1.0)}; invoke(t95156, NM(313), SITE(62145), t95157, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44298 = element(listed({(less(({ const Value t95158 = T4_44296; ({ const Value t95159[] = {Value(2.0)}; invoke(t95158, NM(313), SITE(62146), t95159, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap3_44299 = (less(({ const Value t95160 = T4_44296; ({ const Value t95161[] = {Value(3.0)}; invoke(t95160, NM(313), SITE(62147), t95161, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_477 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t95162 = P14_44297; ({ const Value t95163[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall4_44298, G.TILE_344, Value(3.0)}; invoke(t95162, NM(169), SITE(62148), t95163, uint32_t(8)); }); });
(void)({ const Value t95164 = P14_44297; ({ const Value t95165[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_44295, NM(296), SITE(62149))}; invoke(t95164, NM(380), SITE(62150), t95165, uint32_t(9)); }); });
(void)({ const Value t95166 = P14_44297; ({ const Value t95167[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall4_44298, G.TILE_344, Value(3.0)}; invoke(t95166, NM(169), SITE(62151), t95167, uint32_t(8)); }); });
(void)({ const Value t95168 = P14_44297; ({ const Value t95169[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_44295, NM(296), SITE(62152)), Value(1.0))}; invoke(t95168, NM(380), SITE(62153), t95169, uint32_t(9)); }); });
(void)({ const Value t95170 = P14_44297; ({ const Value t95171[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall4_44298, G.TILE_344, Value(0.0)}; invoke(t95170, NM(169), SITE(62154), t95171, uint32_t(8)); }); });
for (Walk t95172(listed({Value((-13.0)), Value(14.0)})); t95172.next();) { Value a2_44300 = t95172.now();
{
(void)({ const Value t95173 = P14_44297; ({ const Value t95174[] = {a2_44300, Value(0.0), Value(9.0), Value(38.0), wall4_44298}; invoke(t95173, NM(259), SITE(62155), t95174, uint32_t(5)); }); });
(void)({ const Value t95175 = P14_44297; ({ const Value t95176[] = {listed({listed({listed({Value((num(a2_44300) - 0.4)), Value(21.0)}), listed({add(a2_44300, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_44300) - 0.4)), Value(31.0)}), listed({add(a2_44300, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T4_44296, NM(361), SITE(62156))))))}; invoke(t95175, NM(372), SITE(62157), t95176, uint32_t(3)); }); });
(void)({ const Value t95177 = P14_44297; ({ const Value t95178[] = {listed({listed({Value((num(a2_44300) - 0.6)), Value(38.0)}), listed({Value((num(a2_44300) - 0.8)), Value(41.0)}), listed({add(a2_44300, Value(1.4)), Value(46.0)}), listed({add(a2_44300, Value(3.0)), Value(47.6)}), listed({add(a2_44300, Value(3.0)), Value(50.0)}), listed({add(a2_44300, Value(4.5)), Value(56.0)}), listed({add(a2_44300, Value(6.0)), Value(50.0)}), listed({add(a2_44300, Value(6.0)), Value(47.6)}), listed({add(a2_44300, Value(7.6)), Value(46.0)}), listed({add(a2_44300, Value(9.8)), Value(41.0)}), listed({add(a2_44300, Value(9.6)), Value(38.0)})}), cap3_44299}; invoke(t95177, NM(129), SITE(62158), t95178, uint32_t(2)); }); });
(void)({ const Value t95179 = P14_44297; ({ const Value t95180[] = {add(a2_44300, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_44295, NM(296), SITE(62159)), a2_44300), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t95179, NM(380), SITE(62160), t95180, uint32_t(10)); }); });
(void)({ const Value t95181 = P14_44297; ({ const Value t95182[] = {add(a2_44300, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t95181, NM(130), SITE(62161), t95182, uint32_t(5)); }); });
}
}
(void)({ const Value t95183 = P14_44297; ({ const Value t95184[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall4_44298}; invoke(t95183, NM(129), SITE(62162), t95184, uint32_t(2)); }); });
(void)({ const Value t95185 = P14_44297; ({ const Value t95186[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t95185, NM(259), SITE(62163), t95186, uint32_t(5)); }); });
(void)({ const Value t95187 = P14_44297; ({ const Value t95188[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_44295, NM(296), SITE(62164)), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t95187, NM(380), SITE(62165), t95188, uint32_t(10)); }); });
(void)({ const Value t95189 = P14_44297; ({ const Value t95190[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t95189, NM(378), SITE(62166), t95190, uint32_t(3)); }); });
(void)({ const Value t95191 = P14_44297; ({ const Value t95192[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t95191, NM(378), SITE(62167), t95192, uint32_t(3)); }); });
(void)({ const Value t95193 = P14_44297; ({ const Value t95194[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t95193, NM(378), SITE(62168), t95194, uint32_t(3)); }); });
return undefined;
}
// function 15302
Value w6710(const Call& c) { Globals& G = *now_; (void)c;     Value K_44723 = c[0]; Value i_44724 = c[1]; Value T4_44725 = c[2]; 
Value g_44726 = ({ const Value t96601 = K_44723; ({ const Value t96602[] = {Value(0.3), get(T4_44725, NM(361), SITE(62998))}; invoke(t96601, NM(492), SITE(62999), t96602, uint32_t(2)); }); }); Value P14_44727 = f228(K_44723, T4_44725, made(SHAPE(1191), {g_44726})); double n3_44728 = 22.0;
for (Walk t96603(listed({Value(1.0), Value(0.0)})); t96603.next();) { Value back4_44729 = t96603.now();
{ double e_44730 = 0.0;
for (; (e_44730 < n3_44728); (e_44730 = (e_44730 + 1.0))) {
{
double a2_44731 = ({ double t96607 = ((e_44730 - (n3_44728 / 2.0)) * 25.0); (t96607 + (12.0 * num(({ const Value t96605 = T4_44725; ({ const Value t96606[] = {add(Value(1.0), back4_44729), Value(e_44730)}; invoke(t96605, NM(313), SITE(63000), t96606, uint32_t(2)); }); })))); }); double mid6_44732 = std::exp((-Jpow(((e_44730 - (n3_44728 * 0.45)) / 5.0), 2.0))); double h4_44733 = (truthy(back4_44729) ? ({ double t96612 = (26.0 + ((58.0 * mid6_44732) * num(({ const Value t96608 = T4_44725; ({ const Value t96609[] = {Value(3.0), Value(e_44730)}; invoke(t96608, NM(313), SITE(63001), t96609, uint32_t(2)); }); })))); (t96612 + (8.0 * num(({ const Value t96610 = T4_44725; ({ const Value t96611[] = {Value(4.0), Value(e_44730)}; invoke(t96610, NM(313), SITE(63002), t96611, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t96613 = T4_44725; ({ const Value t96614[] = {Value(5.0), Value(e_44730)}; invoke(t96613, NM(313), SITE(63003), t96614, uint32_t(2)); }); }))))); double w_44734 = (13.0 + (11.0 * num(({ const Value t96615 = T4_44725; ({ const Value t96616[] = {add(Value(6.0), back4_44729), Value(e_44730)}; invoke(t96615, NM(313), SITE(63004), t96616, uint32_t(2)); }); })))); Value q2_44735 = ({ Value t96619 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t96619, double(i32((num(({ const Value t96617 = T4_44725; ({ const Value t96618[] = {add(Value(8.0), back4_44729), Value(e_44730)}; invoke(t96617, NM(313), SITE(63005), t96618, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t96620 = T4_44725; ({ const Value t96621[] = {add(Value(10.0), back4_44729), Value(e_44730)}; invoke(t96620, NM(313), SITE(63006), t96621, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t96622 = P14_44727; ({ const Value t96623[] = {Value(a2_44731), Value((-4.0)), Value(w_44734), Value((h4_44733 + 4.0)), q2_44735}; invoke(t96622, NM(259), SITE(63007), t96623, uint32_t(5)); }); });
if ((!truthy(back4_44729) && less(({ const Value t96624 = T4_44725; ({ const Value t96625[] = {Value(12.0), Value(e_44730)}; invoke(t96624, NM(313), SITE(63008), t96625, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t96626 = P14_44727; ({ const Value t96627[] = {listed({listed({Value((a2_44731 - 0.5)), Value((h4_44733 - 0.2))}), listed({Value((a2_44731 + 3.0)), Value((h4_44733 + 5.0))}), listed({Value(((a2_44731 + w_44734) - 3.0)), Value((h4_44733 + 5.0))}), listed({Value(((a2_44731 + w_44734) + 0.5)), Value((h4_44733 - 0.2))})}), ({ const Value t96628 = P14_44727; ({ const Value t96629[] = {G.TILE_344}; invoke(t96628, NM(375), SITE(63009), t96629, uint32_t(1)); }); })}; invoke(t96626, NM(129), SITE(63010), t96627, uint32_t(2)); }); });
} else {
(void)({ const Value t96630 = P14_44727; ({ const Value t96631[] = {Value((a2_44731 + (w_44734 * 0.3))), Value(h4_44733), Value((w_44734 * 0.3)), Value(2.6), q2_44735, Value(false)}; invoke(t96630, NM(259), SITE(63011), t96631, uint32_t(6)); }); });
}
(void)({ const Value t96632 = P14_44727; ({ const Value t96633[] = {Value((a2_44731 + 1.6)), Value(2.0), Value(std::floor(((w_44734 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_44733 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t96635 = ({ Value t96634 = get(i_44724, NM(296), SITE(63012)); add(t96634, Value(e_44730)); }); add(t96635, Value((num(back4_44729) * 40.0))); }), made(SHAPE(1158), {Value(0.94)})}; invoke(t96632, NM(380), SITE(63013), t96633, uint32_t(10)); }); });
if (truthy(({ const Value t96636 = back4_44729; !truthy(t96636) ? t96636 : Value((h4_44733 > 58.0)); }))) {
(void)({ const Value t96637 = P14_44727; ({ const Value t96638[] = {Value((a2_44731 + (w_44734 / 2.0))), Value((h4_44733 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96637, NM(383), SITE(63014), t96638, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t96639 = P14_44727; ({ const Value t96640[] = {Value((-58.0)), Value(function(w6711, "", 0, {K_44723, T4_44725, g_44726, i_44724}, 2))}; invoke(t96639, NM(369), SITE(63015), t96640, uint32_t(2)); }); });
return undefined;
}
// lookOf 15849
Value w6773(const Call& c) { Globals& G = *now_; (void)c;     Value w_45115 = c[0]; Value X_45116 = c[1]; Value i_45117 = c[2]; 
Value c2_45118 = ({ const Value t97409 = w_45115; ({ const Value t97410[] = {X_45116}; invoke(t97409, NM(289), SITE(63462), t97410, uint32_t(1)); }); }); Value own8_45119 = ({ Value t97411 = G.LOOK_507; element(t97411, get(c2_45118, NM(291), SITE(63463))); });
if (truthy(own8_45119)) {
return own8_45119;
}
Value q2_45120 = get(({ const Value t97415 = ({ const Value t97412 = w_45115; ({ const Value t97413[] = {(less(X_45116, Value((num(({ Value t97414 = get(c2_45118, NM(467), SITE(63466)); add(t97414, get(c2_45118, NM(85), SITE(63467))); })) / 2.0)), 0) ? Value((num(get(c2_45118, NM(467), SITE(63464))) - 1.0)) : add(get(c2_45118, NM(85), SITE(63465)), Value(1.0)))}; invoke(t97412, NM(289), SITE(63468), t97413, uint32_t(1)); }); }); truthy(t97415) ? t97415 : Value(object()); }), NM(291), SITE(63469));
return (less(({ const Value t97417[] = {get(w_45115, NM(296), SITE(63470)), Value(1730.0), i_45117}; call(G.hash_28, undefined, t97417, uint32_t(3)); }), Value(0.3), 0) ? TX(309) : ({ const Value t97416 = element(G.LOOK_507, q2_45120); truthy(t97416) ? t97416 : TX(309); }));
}
// roadworks 17345
Value w6881(const Call& c) { (void)c;     Value K_45658 = c[0]; Value q2_45659 = c[1]; Value T4_45660 = c[2]; 
Value P14_45661 = f228(K_45658, T4_45660, undefined);
{ double e_45662 = 0.0;
for (; (e_45662 < 7.0); (e_45662 = (e_45662 + 1.0))) {
{
double a2_45663 = ((-8.0) + (e_45662 * 2.6));
(void)({ const Value t98814 = P14_45661; ({ const Value t98815[] = {listed({listed({Value((a2_45663 - 0.24)), Value(0.0)}), listed({Value((a2_45663 - 0.06)), Value(0.7)}), listed({Value((a2_45663 + 0.06)), Value(0.7)}), listed({Value((a2_45663 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t98814, NM(129), SITE(64386), t98815, uint32_t(2)); }); });
(void)({ const Value t98816 = P14_45661; ({ const Value t98817[] = {Value((a2_45663 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t98816, NM(259), SITE(64387), t98817, uint32_t(6)); }); });
}
} }
(void)({ const Value t98818 = P14_45661; ({ const Value t98819[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t98818, NM(129), SITE(64388), t98819, uint32_t(2)); }); });
(void)({ const Value t98820 = P14_45661; ({ const Value t98821[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t98820, NM(259), SITE(64389), t98821, uint32_t(5)); }); });
(void)({ const Value t98822 = P14_45661; ({ const Value t98823[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98822, NM(130), SITE(64390), t98823, uint32_t(4)); }); });
(void)({ const Value t98824 = P14_45661; ({ const Value t98825[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t98824, NM(130), SITE(64391), t98825, uint32_t(4)); }); });
(void)({ const Value t98826 = P14_45661; ({ const Value t98827[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_45661, NM(365), SITE(64392)), Value(1.4)}; invoke(t98826, NM(372), SITE(64393), t98827, uint32_t(3)); }); });
if (less(get(get(K_45658, NM(97), SITE(64394)), NM(465), SITE(64395)), Value((-3.0)), 1)) {
{ double e_45664 = 0.0;
for (; (e_45664 < 3.0); (e_45664 = (e_45664 + 1.0))) {
(void)({ const Value t98829 = K_45658; ({ const Value t98830[] = {Value(({ double t98831 = (num(get(q2_45659, NM(283), SITE(64396))) - 6.0); (t98831 + (e_45664 * 3.1)); })), get(q2_45659, NM(298), SITE(64397)), ({ Obj* t98832 = object(8); copyInto(t98832, ({ const Value t98833 = K_45658; ({ const Value t98834[] = {({ Value t98835 = get(q2_45659, NM(302), SITE(64398)); add(t98835, Value(e_45664)); })}; invoke(t98833, NM(466), SITE(64399), t98834, uint32_t(1)); }); })); t98832->put(NM(116), TX(6127)); t98832->put(NM(115), TX(6127)); t98832->put(NM(183), Value(4.0)); t98832->put(NM(168), TX(6128)); t98832->put(NM(94), ({ Value t98836 = listed({TX(640), TX(208), TX(640)}); element(t98836, e_45664); })); t98832->put(NM(10), ({ Value t98837 = listed({TX(641), TX(638), TX(945)}); element(t98837, e_45664); })); t98832->put(NM(121), Value((truthy(double(i32(e_45664) & i32(1.0))) ? (-1.0) : 1.0))); Value{t98832}; })}; invoke(t98829, NM(312), SITE(64400), t98830, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_45658, NM(90), SITE(64401))) * 6.0)) > 0.0)) {
(void)({ const Value t98838 = P14_45661; ({ const Value t98839[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t98838, NM(383), SITE(64402), t98839, uint32_t(6)); }); });
}
return undefined;
}
// species 17528
Value w6900(const Call& c) { (void)c;     Value r_45750 = c[0]; 
return (less(r_45750, Value(0.62), 0) ? listed({TX(51), Value(9.0), Value(16.0)}) : (less(r_45750, Value(0.78), 0) ? listed({TX(1655), Value(16.0), Value(25.0)}) : listed({TX(236), Value(1.5), Value(4.0)})));
}
// bags 19124
Value w6953(const Call& c) { (void)c;     Value c2_45883 = c[0]; Value a2_45884 = c[1]; Value b_45885 = c[2]; Value y_45886 = c[3]; 
(void)({ const Value t99236 = c2_45883; ({ const Value t99237[] = {add(a2_45884, Value(0.1)), add(y_45886, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t99236, NM(391), SITE(64589), t99237, uint32_t(4)); }); });
(void)({ const Value t99238 = c2_45883; ({ const Value t99239[] = {add(a2_45884, Value(0.65)), add(y_45886, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t99238, NM(391), SITE(64590), t99239, uint32_t(4)); }); });
(void)({ const Value t99240 = c2_45883; ({ const Value t99241[] = {Value((num(b_45885) - 0.5)), add(y_45886, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t99240, NM(391), SITE(64591), t99241, uint32_t(4)); }); });
return Value(true);
}
// function 19829
Value w6983(const Call& c) { (void)c;   const Value s2_45981 = c.fn->held_()[0];  Value a2_45987 = c[0]; Value b_45988 = c[1]; 
return Value(({ double t99566 = std::fabs((num(get(a2_45987, NM(283), SITE(64941))) - num(s2_45981))); (t99566 - std::fabs((num(get(b_45988, NM(283), SITE(64942))) - num(s2_45981)))); }));
}
// drive 20036
Value w6990(const Call& c) { (void)c;     Value o_46002 = c[0]; 
return Value(({ double t99584 = ({ Value t99582 = get(o_46002, NM(694), SITE(64954)); (num(t99582) / Jmax(5.0, num(get(o_46002, NM(321), SITE(64955))))); }); (t99584 * (1.0 - Jpow(({ Value t99583 = get(o_46002, NM(321), SITE(64956)); (num(t99583) / num(get(o_46002, NM(38), SITE(64957)))); }), 3.0))); }));
}
// rgb 22923
Value w7196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47266 = c[0]; 
Value q2_47267 = ({ const Value t103286 = G.RGB_722; ({ const Value t103287[] = {s2_47266}; invoke(t103286, NM(325), SITE(69144), t103287, uint32_t(1)); }); });
if (truthy(q2_47267)) {
return q2_47267;
}
if (truthy(({ const Value t103288 = global(NM(319), SITE(69145)); ({ const Value t103289[] = {s2_47266}; invoke(t103288, NM(1661), SITE(69146), t103289, uint32_t(1)); }); }))) {
return s2_47266;
}
if (equal(element(s2_47266, 0.0), TX(1355))) {
(void)(q2_47267 = (less(lengthOf(s2_47266, SITE(69149)), Value(5.0), 0) ? ({ const Value t103290 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103291[] = {Value(function(w7197, "", 1, {s2_47266}, 2))}; invoke(t103290, NM(41), SITE(69147), t103291, uint32_t(1)); }); }) : ({ const Value t103292 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t103293[] = {Value(function(w7198, "", 1, {s2_47266}, 2))}; invoke(t103292, NM(41), SITE(69148), t103293, uint32_t(1)); }); })));
} else {
(void)(q2_47267 = ({ const Value t103299 = ({ const Value t103297 = ({ const Value t103296 = ({ const Value t103294 = s2_47266; ({ const Value t103295[] = {regex(TX(6187), "g")}; invoke(t103294, NM(1023), SITE(69150), t103295, uint32_t(1)); }); }); truthy(t103296) ? t103296 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t103298[] = {Value(0.0), Value(3.0)}; invoke(t103297, NM(358), SITE(69151), t103298, uint32_t(2)); }); }); ({ const Value t103300[] = {global(NM(1021), SITE(69152))}; invoke(t103299, NM(41), SITE(69153), t103300, uint32_t(1)); }); }));
}
if (less(get(G.RGB_722, NM(326), SITE(69154)), Value(600.0), 1)) {
(void)({ const Value t103301 = G.RGB_722; invoke(t103301, NM(327), SITE(69155), nullptr, uint32_t(0)); });
}
(void)({ const Value t103302 = G.RGB_722; ({ const Value t103303[] = {s2_47266, q2_47267}; invoke(t103302, NM(328), SITE(69156), t103303, uint32_t(2)); }); });
return q2_47267;
}
// sitAt 23093
Value w7207(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47325 = c[0]; 
return ({ const Value t103402 = q2_47325; Value t103401 = get(t103402, NM(6), SITE(69203)); if (t103401.none()) { t103401 = ({ Value t103411 = ({ const Value t103403[] = {Value(({ Value t103404 = element(get(q2_47325, NM(132), SITE(69205)), 1.0); (num(t103404) - num(element(get(q2_47325, NM(743), SITE(69206)), 1.0))); })), Value(({ Value t103405 = element(get(q2_47325, NM(743), SITE(69207)), 0.0); (num(t103405) - num(element(get(q2_47325, NM(132), SITE(69208)), 0.0))); }))}; call(G.atan2_717, undefined, t103403, uint32_t(2)); }); add(t103411, Value(std::asin(num(({ const Value t103406[] = {Value(({ double t103410 = (num(element(get(q2_47325, NM(743), SITE(69209)), 1.0)) - 0.17); (t103410 / num(({ const Value t103407[] = {Value(({ Value t103408 = element(get(q2_47325, NM(743), SITE(69210)), 0.0); (num(t103408) - num(element(get(q2_47325, NM(132), SITE(69211)), 0.0))); })), Value(({ Value t103409 = element(get(q2_47325, NM(132), SITE(69212)), 1.0); (num(t103409) - num(element(get(q2_47325, NM(743), SITE(69213)), 1.0))); }))}; call(G.hypot3_718, undefined, t103407, uint32_t(2)); }))); }))}; call(G.clamp_24, undefined, t103406, uint32_t(1)); }))))); }); set(t103402, NM(6), t103401, SITE(69204)); } t103401; });
}
// curveTo 24348
Value w7220(const Call& c) { (void)c;     Value c2_47394 = c[0]; Value a2_47395 = c[1]; Value b_47396 = c[2]; Value d_47397 = c[3]; 
return ({ const Value t103496 = c2_47394; ({ Arr* t103497 = array(3); t103497->push(a2_47395); t103497->push(b_47396); spread(t103497, d_47397); const Value t103497r = invoke(t103496, NM(157), SITE(69248), t103497->a, uint32_t(t103497->n)); keep(t103497); t103497r; }); });
}
// rails 26088
Value w7277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47645 = c[0]; Value b_47646 = c[1]; Value side7_47647 = c[2]; 
Value out7_47648 = Value(array());
{ double i_47649 = std::floor((num(a2_47645) / G.STEP3_812));
for (; less(Value(({ double t103919 = i_47649; (t103919 * G.STEP3_812); })), b_47646, 0); (i_47649 = (i_47649 + 1.0))) {
if (truthy(({ const Value t103920 = self; ({ const Value t103921[] = {Value(i_47649), side7_47647}; invoke(t103920, NM(84), SITE(69515), t103921, uint32_t(2)); }); }))) {
{
Value l_47650 = ({ const Value t103922 = out7_47648; ({ const Value t103923[] = {Value((-1.0))}; invoke(t103922, NM(6), SITE(69516), t103923, uint32_t(1)); }); });
if (truthy(({ const Value t103926 = l_47650; !truthy(t103926) ? t103926 : Value(({ Value t103925 = element(l_47650, 1.0); equal(t103925, Value(({ double t103924 = i_47649; (t103924 * G.STEP3_812); }))); })); }))) {
(void)({ const Value t103927 = l_47650; const Value t103928 = Value(1.0); const Value t103929 = element(t103927, t103928); const Value t103930 = add(t103929, Value(G.STEP3_812)); put(t103927, t103928, t103930); t103930; });
} else {
(void)({ const Value t103931 = out7_47648; ({ const Value t103932[] = {listed({Value(({ double t103933 = i_47649; (t103933 * G.STEP3_812); })), Value(({ double t103934 = (i_47649 + 1.0); (t103934 * G.STEP3_812); }))})}; invoke(t103931, NM(5), SITE(69517), t103932, uint32_t(1)); }); });
}
}
}
} }
return out7_47648;
}
// function 27431
Value w7408(const Call& c) { (void)c;   const Value i_48060 = c.fn->held_()[0];  Value g2_48071 = c[0]; 
return Value((equal(get(g2_48071, NM(632), SITE(70626)), TX(1119)) && (std::fabs(({ Value t105318 = get(g2_48071, NM(283), SITE(70627)); (num(t105318) - num(get(i_48060, NM(283), SITE(70628)))); })) < 60.0)));
}
// oddPet 28192
Value w7460(const Call& c) { (void)c;     Value kind3_48285 = c[0]; Value t106181 = c[1]; if (t106181.undef()) t106181 = Value(object()); Value o_48286 = t106181; 
return Value(function(w7461, "", 1, {o_48286, kind3_48285}, 0));
}
// function 28192
static Sleeper g7461(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48286 = c.fn->held_()[0]; const Value kind3_48285 = c.fn->held_()[1]; Value S37_48287 = c[0]; 
Value m3_48288 = ({ const Value t106182 = S37_48287; ({ const Value t106183[] = {({ const Value t106184 = get(o_48286, NM(886), SITE(71468)); truthy(t106184) ? t106184 : TX(695); }), ({ const Value t106185 = S37_48287; ({ const Value t106186[] = {TX(35), TX(32)}; invoke(t106185, NM(896), SITE(71469), t106186, uint32_t(2)); }); })}; invoke(t106182, NM(897), SITE(71470), t106183, uint32_t(2)); }); }); Value d_48289 = ({ const Value t106187 = S37_48287; ({ const Value t106188[] = {kind3_48285, m3_48288, ({ Obj* t106189 = object(1); copyInto(t106189, ({ const Value t106192 = get(o_48286, NM(368), SITE(71471)); !truthy(t106192) ? t106192 : made(SHAPE(473), {({ const Value t106190 = S37_48287; ({ const Value t106191[] = {get(o_48286, NM(368), SITE(71472))}; invoke(t106190, NM(896), SITE(71473), t106191, uint32_t(1)); }); })}); })); Value{t106189}; })}; invoke(t106187, NM(898), SITE(71474), t106188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106193 = m3_48288; ({ const Value t106194[] = {get(S37_48287, NM(0), SITE(71475)), get(S37_48287, NM(298), SITE(71476)), made(SHAPE(171), {({ const Value t106195 = get(o_48286, NM(321), SITE(71477)); truthy(t106195) ? t106195 : Value(1.0); })})}; invoke(t106193, NM(895), SITE(71478), t106194, uint32_t(3)); }); })});
(void)({ const Value t106196 = TX(217); set(m3_48288, NM(94), t106196, SITE(71479)); t106196; });
(void)(co_await Each{({ const Value t106197[] = {S37_48287, d_48289, Value(2.0)}; call(G.sniff_5338, undefined, t106197, uint32_t(3)); })});
if (truthy(get(o_48286, NM(879), SITE(71480)))) {
(void)({ const Value t106198 = S37_48287; ({ const Value t106199[] = {({ const Value t106200 = S37_48287; ({ const Value t106201[] = {get(o_48286, NM(879), SITE(71481))}; invoke(t106200, NM(896), SITE(71482), t106201, uint32_t(1)); }); }), Value((-20.0)), d_48289}; invoke(t106198, NM(879), SITE(71483), t106199, uint32_t(3)); }); });
}
if (truthy(get(o_48286, NM(737), SITE(71484)))) {
{
(void)({ const bool t106202 = true; set(d_48289, NM(900), Value(t106202), SITE(71485)); t106202; });
(void)({ const double t106203 = 1.0; set(d_48289, NM(737), Value(t106203), SITE(71486)); t106203; });
(void)(co_await Each{({ const Value t106204 = S37_48287; ({ const Value t106205[] = {({ const Value t106206 = S37_48287; ({ const Value t106207[] = {Value(5.0), Value(10.0)}; invoke(t106206, NM(304), SITE(71487), t106207, uint32_t(2)); }); })}; invoke(t106204, NM(831), SITE(71488), t106205, uint32_t(1)); }); })});
(void)({ const double t106208 = 0.0; set(d_48289, NM(737), Value(t106208), SITE(71489)); t106208; });
}
}
if (truthy(({ const Value t106209 = S37_48287; ({ const Value t106210[] = {Value(0.6)}; invoke(t106209, NM(702), SITE(71490), t106210, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106211[] = {S37_48287, d_48289}; call(G.pee_5339, undefined, t106211, uint32_t(2)); })});
}
if (truthy(({ const Value t106212 = S37_48287; ({ const Value t106213[] = {Value(0.35)}; invoke(t106212, NM(702), SITE(71491), t106213, uint32_t(1)); }); }))) {
{
Value p_48290 = (co_await Each{({ const Value t106214[] = {S37_48287, d_48289, Value(0.6)}; call(G.poo_5340, undefined, t106214, uint32_t(3)); })});
(void)({ const Value t106215 = TX(208); set(m3_48288, NM(94), t106215, SITE(71492)); t106215; });
(void)(co_await Each{({ const Value t106216[] = {S37_48287, m3_48288, p_48290}; call(G.pickup_5341, undefined, t106216, uint32_t(3)); })});
}
}
(void)({ const bool t106217 = false; set(d_48289, NM(900), Value(t106217), SITE(71493)); t106217; });
(void)({ const Value t106218 = TX(208); set(m3_48288, NM(94), t106218, SITE(71494)); t106218; });
if (truthy(({ const Value t106219 = S37_48287; ({ const Value t106220[] = {Value(0.5)}; invoke(t106219, NM(702), SITE(71495), t106220, uint32_t(1)); }); }))) {
{
Value k_48291 = ({ const Value t106221 = S37_48287; ({ const Value t106222[] = {({ const Value t106223 = S37_48287; ({ const Value t106224[] = {TX(955), TX(732), TX(729)}; invoke(t106223, NM(896), SITE(71496), t106224, uint32_t(3)); }); })}; invoke(t106221, NM(897), SITE(71497), t106222, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106225 = k_48291; ({ const Value t106226[] = {add(get(S37_48287, NM(0), SITE(71498)), Value(1.3)), get(S37_48287, NM(298), SITE(71499))}; invoke(t106225, NM(895), SITE(71500), t106226, uint32_t(2)); }); })});
(void)({ const double t106227 = (-1.0); set(k_48291, NM(121), Value(t106227), SITE(71501)); t106227; });
(void)(co_await Each{({ const Value t106228 = S37_48287; ({ const Value t106229[] = {({ const Value t106230 = k_48291; ({ const Value t106231[] = {TX(484), Value(2.0)}; invoke(t106230, NM(899), SITE(71502), t106231, uint32_t(2)); }); }), ({ const Value t106232 = m3_48288; ({ const Value t106233[] = {TX(773), Value(2.0)}; invoke(t106232, NM(899), SITE(71503), t106233, uint32_t(2)); }); })}; invoke(t106228, NM(396), SITE(71504), t106229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106234 = k_48291; ({ const Value t106235[] = {TX(800), Value(5.0)}; invoke(t106234, NM(899), SITE(71505), t106235, uint32_t(2)); }); })});
if (truthy(({ const Value t106236 = S37_48287; ({ const Value t106237[] = {Value(0.4)}; invoke(t106236, NM(702), SITE(71506), t106237, uint32_t(1)); }); }))) {
(void)({ const Value t106238 = S37_48287; ({ const Value t106239[] = {TX(969), Value((-20.0)), k_48291}; invoke(t106238, NM(879), SITE(71507), t106239, uint32_t(3)); }); });
}
(void)({ const Value t106240 = S37_48287; ({ const Value t106241[] = {({ const Value t106242 = k_48291; invoke(t106242, NM(901), SITE(71508), nullptr, uint32_t(0)); })}; invoke(t106240, NM(86), SITE(71509), t106241, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t106243 = m3_48288; ({ const Value t106244[] = {Value((equal(get(m3_48288, NM(320), SITE(71510)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(171), {({ const Value t106245 = get(o_48286, NM(321), SITE(71511)); truthy(t106245) ? t106245 : Value(1.0); })})}; invoke(t106243, NM(901), SITE(71512), t106244, uint32_t(2)); }); })});
co_return undefined;
}
Value w7461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group2 29434
Value w7475(const Call& c) { (void)c;     Value S37_48325 = c[0]; Value who4_48326 = c[1]; Value n3_48327 = c[2]; Value t106368 = c[3]; if (t106368.undef()) t106368 = TX(35); Value from3_48328 = t106368; Value t106369 = c[4]; if (t106369.undef()) t106369 = Value(0.9); Value gap3_48329 = t106369; 
return ({ const Value t106370 = global(NM(319), SITE(71591)); ({ const Value t106371[] = {made(SHAPE(14), {n3_48327}), Value(function(w7476, "", 2, {S37_48325, who4_48326, from3_48328, gap3_48329}, 2))}; invoke(t106370, NM(320), SITE(71592), t106371, uint32_t(2)); }); });
}
// bark 31863
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48384 = c[0]; Value d_48385 = c[1]; Value t106559 = c[2]; if (t106559.undef()) t106559 = Value((-16.0)); Value dB_48386 = t106559; 
return ({ const Value t106560 = S37_48384; ({ const Value t106561[] = {(truthy(({ const Value t106564 = G.SMALL_963; ({ const Value t106565[] = {get(d_48385, NM(923), SITE(71739))}; invoke(t106564, NM(10), SITE(71740), t106565, uint32_t(1)); }); })) ? TX(6228) : ({ const Value t106562 = S37_48384; ({ const Value t106563[] = {TX(6229), TX(4090), TX(6230)}; invoke(t106562, NM(896), SITE(71738), t106563, uint32_t(3)); }); })), dB_48386, d_48385}; invoke(t106560, NM(879), SITE(71741), t106561, uint32_t(3)); }); });
}
// function 32467
static Sleeper g7523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48465 = c.fn->held_()[0]; const Value c2_48466 = c.fn->held_()[1];  
while (!truthy(get(a2_48465, NM(905), SITE(72164)))) {
{
(void)({ const Value t107144 = ({ Value t107143 = get(a2_48465, NM(0), SITE(72165)); add(t107143, Value((num(get(a2_48465, NM(121), SITE(72166))) * 0.72))); }); set(c2_48466, NM(0), t107144, SITE(72167)); t107144; });
(void)({ const Value t107145 = get(a2_48465, NM(121), SITE(72168)); set(c2_48466, NM(121), t107145, SITE(72169)); t107145; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107146 = true; set(c2_48466, NM(905), Value(t107146), SITE(72170)); t107146; });
co_return undefined;
}
Value w7523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32553
static Sleeper g7529(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48482 = c[0]; 
Value a2_48483 = ({ const Value t107266 = S37_48482; ({ const Value t107267[] = {TX(695)}; invoke(t107266, NM(897), SITE(72261), t107267, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107268 = a2_48483; ({ const Value t107269[] = {get(S37_48482, NM(0), SITE(72262)), get(S37_48482, NM(298), SITE(72263))}; invoke(t107268, NM(895), SITE(72264), t107269, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107270 = a2_48483; ({ const Value t107271[] = {TX(936), ({ const Value t107272 = S37_48482; ({ const Value t107273[] = {Value(5.0), Value(9.0)}; invoke(t107272, NM(304), SITE(72265), t107273, uint32_t(2)); }); }), made(SHAPE(94), {TX(1224)})}; invoke(t107270, NM(899), SITE(72266), t107271, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107274 = a2_48483; ({ const Value t107275[] = {TX(484), Value(1.6)}; invoke(t107274, NM(899), SITE(72267), t107275, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107276 = a2_48483; ({ const Value t107277[] = {TX(484), Value(1.6), made(SHAPE(173), {Value((-num(get(a2_48483, NM(121), SITE(72268)))))})}; invoke(t107276, NM(899), SITE(72269), t107277, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107278 = a2_48483; ({ const Value t107279[] = {TX(999), Value(2.5), made(SHAPE(94), {TX(1224)})}; invoke(t107278, NM(899), SITE(72270), t107279, uint32_t(3)); }); })});
if (truthy(({ const Value t107280 = S37_48482; ({ const Value t107281[] = {Value(0.6)}; invoke(t107280, NM(702), SITE(72271), t107281, uint32_t(1)); }); }))) {
{
Value b_48484 = ({ const Value t107282 = S37_48482; ({ const Value t107283[] = {({ const Value t107284 = S37_48482; ({ const Value t107285[] = {TX(16), TX(684), TX(683), TX(918)}; invoke(t107284, NM(896), SITE(72272), t107285, uint32_t(4)); }); })}; invoke(t107282, NM(897), SITE(72273), t107283, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107286 = b_48484; ({ const Value t107287[] = {add(get(S37_48482, NM(0), SITE(72274)), Value(1.0)), get(S37_48482, NM(298), SITE(72275))}; invoke(t107286, NM(895), SITE(72276), t107287, uint32_t(2)); }); })});
(void)({ const double t107288 = 1.0; set(a2_48483, NM(121), Value(t107288), SITE(72277)); t107288; });
(void)(co_await Each{({ const Value t107289 = b_48484; ({ const Value t107290[] = {TX(215), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t107289, NM(899), SITE(72278), t107290, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107291 = S37_48482; ({ const Value t107292[] = {({ const Value t107293 = b_48484; ({ const Value t107294[] = {TX(484), Value(3.0), made(SHAPE(173), {({ const Value t107295 = S37_48482; ({ const Value t107296[] = {Value((-1.0)), Value(1.0)}; invoke(t107295, NM(896), SITE(72279), t107296, uint32_t(2)); }); })})}; invoke(t107293, NM(899), SITE(72280), t107294, uint32_t(3)); }); }), ({ const Value t107297 = a2_48483; ({ const Value t107298[] = {TX(773), Value(3.0)}; invoke(t107297, NM(899), SITE(72281), t107298, uint32_t(2)); }); })}; invoke(t107291, NM(396), SITE(72282), t107292, uint32_t(2)); }); })});
if (truthy(({ const Value t107299 = S37_48482; ({ const Value t107300[] = {Value(0.35)}; invoke(t107299, NM(702), SITE(72283), t107300, uint32_t(1)); }); }))) {
{
Value c2_48485 = ({ const Value t107301 = S37_48482; ({ const Value t107302[] = {TX(695)}; invoke(t107301, NM(897), SITE(72284), t107302, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107303 = c2_48485; ({ const Value t107304[] = {add(get(S37_48482, NM(0), SITE(72285)), Value(2.0)), get(S37_48482, NM(298), SITE(72286))}; invoke(t107303, NM(895), SITE(72287), t107304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107305 = S37_48482; ({ const Value t107306[] = {({ const Value t107307 = c2_48485; ({ const Value t107308[] = {TX(484), Value(3.0), made(SHAPE(173), {Value((-num(get(b_48484, NM(121), SITE(72288)))))})}; invoke(t107307, NM(899), SITE(72289), t107308, uint32_t(3)); }); }), ({ const Value t107309 = b_48484; ({ const Value t107310[] = {TX(934), Value(3.0)}; invoke(t107309, NM(899), SITE(72290), t107310, uint32_t(2)); }); })}; invoke(t107305, NM(396), SITE(72291), t107306, uint32_t(2)); }); })});
(void)({ const Value t107311 = S37_48482; ({ const Value t107312[] = {({ const Value t107313 = c2_48485; invoke(t107313, NM(901), SITE(72292), nullptr, uint32_t(0)); })}; invoke(t107311, NM(86), SITE(72293), t107312, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107314 = S37_48482; ({ const Value t107315[] = {({ const Value t107316 = a2_48483; ({ const Value t107317[] = {TX(1122), Value(1.6)}; invoke(t107316, NM(899), SITE(72294), t107317, uint32_t(2)); }); }), ({ const Value t107318 = b_48484; ({ const Value t107319[] = {TX(1122), Value(1.6)}; invoke(t107318, NM(899), SITE(72295), t107319, uint32_t(2)); }); })}; invoke(t107314, NM(396), SITE(72296), t107315, uint32_t(2)); }); })});
(void)({ const Value t107320 = S37_48482; ({ const Value t107321[] = {({ const Value t107322 = b_48484; invoke(t107322, NM(901), SITE(72297), nullptr, uint32_t(0)); })}; invoke(t107320, NM(86), SITE(72298), t107321, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t107323 = a2_48483; invoke(t107323, NM(901), SITE(72299), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32875
static Sleeper g7557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48561 = c[0]; 
Value L2_48562 = get(get(S37_48561, NM(916), SITE(72727)), NM(287), SITE(72728)); Value k_48563 = (equal(L2_48562, TX(10)) ? TX(1008) : (equal(L2_48562, TX(225)) ? TX(882) : (equal(L2_48562, TX(226)) ? TX(1039) : (truthy(({ const Value t107952 = S37_48561; ({ const Value t107953[] = {Value(0.5)}; invoke(t107952, NM(702), SITE(72729), t107953, uint32_t(1)); }); })) ? TX(6241) : TX(6242))))); bool walks_48564 = equal(k_48563, TX(1039)); Value n3_48565 = ({ const Value t107954 = S37_48561; ({ const Value t107955[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t107954, NM(896), SITE(72730), t107955, uint32_t(3)); }); }); Value l_48566 = Value(array()); Value c2_48567 = ({ const Value t107956 = S37_48561; ({ const Value t107957[] = {TX(705), get(S37_48561, NM(0), SITE(72731)), get(S37_48561, NM(298), SITE(72732)), Value(30.0)}; invoke(t107956, NM(910), SITE(72733), t107957, uint32_t(4)); }); }); Value side7_48568 = ({ const Value t107958 = S37_48561; ({ const Value t107959[] = {Value((-1.0)), Value(1.0)}; invoke(t107958, NM(896), SITE(72734), t107959, uint32_t(2)); }); });
(void)({ c2_48567; undefined; });
{ double i_48572 = 0.0;
for (; less(Value(i_48572), n3_48565, 0); (i_48572 = (i_48572 + 1.0))) {
(void)({ const Value t107961 = l_48566; ({ const Value t107962[] = {({ const Value t107963 = S37_48561; ({ const Value t107964[] = {k_48563, null, made(SHAPE(1305), {(walks_48564 ? (less(side7_48568, Value(0.0), 1) ? Value(({ double t107965 = (num(element(get(S37_48561, NM(433), SITE(72735)), 0.0)) - 1.0); (t107965 - (i_48572 * 0.6)); })) : ({ Value t107966 = add(element(get(S37_48561, NM(433), SITE(72736)), 1.0), Value(1.0)); add(t107966, Value((i_48572 * 0.6))); })) : Value(({ Value t107967 = get(S37_48561, NM(0), SITE(72737)); (num(t107967) - (num(side7_48568) * (9.0 + (i_48572 * 1.3)))); }))), ({ Value t107970 = get(S37_48561, NM(298), SITE(72738)); add(t107970, ({ const Value t107968 = S37_48561; ({ const Value t107969[] = {Value((-0.3)), Value(0.3)}; invoke(t107968, NM(304), SITE(72739), t107969, uint32_t(2)); }); })); }), (walks_48564 ? Value(0.0) : ({ const Value t107971 = S37_48561; ({ const Value t107972[] = {Value(4.0), Value(6.0)}; invoke(t107971, NM(304), SITE(72740), t107972, uint32_t(2)); }); })), (equal(k_48563, TX(6242)) ? ({ const Value t107973 = S37_48561; ({ const Value t107974[] = {Value(1.15), Value(1.3)}; invoke(t107973, NM(304), SITE(72741), t107974, uint32_t(2)); }); }) : Value(1.0)), side7_48568})}; invoke(t107963, NM(898), SITE(72742), t107964, uint32_t(3)); }); })}; invoke(t107961, NM(5), SITE(72743), t107962, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t107975 = S37_48561; ({ Arr* t107976 = array(1); spread(t107976, ({ const Value t107977 = l_48566; ({ const Value t107978[] = {Value(function(w7558, "", 2, {S37_48561, n3_48565, Value(walks_48564)}, 2))}; invoke(t107977, NM(41), SITE(72744), t107978, uint32_t(1)); }); })); const Value t107976r = invoke(t107975, NM(396), SITE(72745), t107976->a, uint32_t(t107976->n)); keep(t107976); t107976r; }); })});
Value jobs_48569 = ({ const Value t107979 = l_48566; ({ const Value t107980[] = {Value(function(w7560, "", 1, {S37_48561}, 2))}; invoke(t107979, NM(41), SITE(72746), t107980, uint32_t(1)); }); });
Value q2_48570 = ({ const Value t107981 = jobs_48569; ({ const Value t107982[] = {Value(function(w7562, "", 1, {S37_48561}, 2))}; invoke(t107981, NM(41), SITE(72747), t107982, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107983 = S37_48561; ({ const Value t107984[] = {Value(function(w7563, "", 0, {q2_48570, S37_48561}, 2)), Value(40.0)}; invoke(t107983, NM(912), SITE(72748), t107984, uint32_t(2)); }); })});
for (Walk t107985(q2_48570); t107985.next();) { Value j_48580 = t107985.now();
(void)({ const bool t107986 = true; set(j_48580, NM(834), Value(t107986), SITE(72749)); t107986; });
}
Value to_48571 = ({ const Value t107987 = S37_48561; ({ const Value t107988[] = {Value((-1.0)), Value(1.0)}; invoke(t107987, NM(896), SITE(72750), t107988, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107989 = S37_48561; ({ Arr* t107990 = array(1); spread(t107990, ({ const Value t107991 = l_48566; ({ const Value t107992[] = {Value(function(w7565, "", 2, {S37_48561, Value(walks_48564), to_48571}, 2))}; invoke(t107991, NM(41), SITE(72751), t107992, uint32_t(1)); }); })); const Value t107990r = invoke(t107989, NM(396), SITE(72752), t107990->a, uint32_t(t107990->n)); keep(t107990); t107990r; }); })});
co_return undefined;
}
Value w7557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 33733
Value w7599(const Call& c) { (void)c;     Value x_48677 = c[0]; Value z_48678 = c[1]; Value b_48679 = c[2]; Value X_48680 = c[3]; Value Z5_48681 = c[4]; Value w_48682 = c[5]; Value d_48683 = c[6]; 
double u_48684 = ((num(x_48677) - num(X_48680)) / num(w_48682)); double v_48685 = ((num(z_48678) - num(Z5_48681)) / num(d_48683));
return Value(((u_48684 * u_48684) + (v_48685 * v_48685)));
}
// clamp6 33858
Value w7602(const Call& c) { (void)c;     Value x_48694 = c[0]; Value t108649 = c[1]; if (t108649.undef()) t108649 = Value(0.0); Value a2_48695 = t108649; Value t108650 = c[2]; if (t108650.undef()) t108650 = Value(1.0); Value b_48696 = t108650; 
return (less(x_48694, a2_48695, 0) ? a2_48695 : (less(x_48694, b_48696, 1) ? b_48696 : x_48694));
}
// pet 34250
Value w7638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_48840 = c[0]; Value owner_48841 = c[1]; Value t109179 = c[2]; if (t109179.undef()) t109179 = Value(object()); Value o_48842 = t109179; 
Value c2_48843 = element(G.COATS_975, kind3_48840); Value a2_48844 = ({ const Value t109180 = self; ({ const Value t109181[] = {({ Obj* t109182 = object(10); t109182->put(NM(923), kind3_48840); t109182->put(NM(368), (truthy(c2_48843) ? element(c2_48843, double(i32(({ Value t109184 = ({ const Value t109183 = self; invoke(t109183, NM(313), SITE(73668), nullptr, uint32_t(0)); }); (num(t109184) * num(lengthOf(c2_48843, SITE(73669)))); })) | i32(0.0))) : TX(116))); t109182->put(NM(733), element(G.MARKS2_976, kind3_48840)); t109182->put(NM(88), ({ const Value t109185 = self; ({ const Value t109186[] = {Value(0.92), Value(1.08)}; invoke(t109185, NM(304), SITE(73670), t109186, uint32_t(2)); }); })); t109182->put(NM(933), owner_48841); t109182->put(NM(903), ({ const Value t109187 = get(o_48842, NM(903), SITE(73671)); !t109187.none() ? t109187 : Value(!!truthy(owner_48841)); })); t109182->put(NM(915), (truthy(owner_48841) ? ({ const Value t109188 = self; ({ const Value t109189[] = {Value(0.8), Value(1.15)}; invoke(t109188, NM(304), SITE(73672), t109189, uint32_t(2)); }); }) : Value(0.0))); t109182->put(NM(876), Value(1.25)); t109182->put(NM(732), Value(!!truthy(get(o_48842, NM(368), SITE(73673))))); copyInto(t109182, o_48842); Value{t109182}; }), ({ const Value t109191 = get(o_48842, NM(0), SITE(73674)); !t109191.none() ? t109191 : (truthy(owner_48841) ? Value(({ Value t109190 = get(owner_48841, NM(0), SITE(73675)); (num(t109190) - (num(get(owner_48841, NM(121), SITE(73676))) * 0.9)); })) : get(self, NM(0), SITE(73677))); }), ({ const Value t109193 = get(o_48842, NM(298), SITE(73678)); !t109193.none() ? t109193 : (truthy(owner_48841) ? ({ const Value t109192[] = {Value(10.0), Value((num(get(owner_48841, NM(298), SITE(73679))) - 0.12))}; call(G.max8_997, undefined, t109192, uint32_t(2)); }) : get(self, NM(298), SITE(73680))); })}; invoke(t109180, NM(563), SITE(73681), t109181, uint32_t(3)); }); });
(void)({ const Value t109195 = a2_48844; Value t109194 = get(t109195, NM(368), SITE(73682)); if (!truthy(t109194)) { t109194 = (truthy(c2_48843) ? element(c2_48843, 0.0) : TX(116)); set(t109195, NM(368), t109194, SITE(73683)); } t109194; });
if (truthy(owner_48841)) {
(void)({ const Value t109196 = get(owner_48841, NM(121), SITE(73684)); set(a2_48844, NM(121), t109196, SITE(73685)); t109196; });
}
return a2_48844;
}
// front 34326
Value w7657(const Call& c) { (void)c; Value self = c.self;  const Value g_48874 = c.fn->held_()[0];   
return ({ Value t109264 = get(self, NM(0), SITE(73745)); add(t109264, Value(({ double t109263 = (num(get(g_48874, NM(11), SITE(73746))) / 2.0); (t109263 * num(({ const Value t109262 = get(g_48874, NM(121), SITE(73747)); truthy(t109262) ? t109262 : Value(1.0); }))); }))); });
}
// function 34461
Value w7676(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_48933 = c.fn->held_()[0];  Value a2_48937 = c[0]; Value z_48938 = c[1]; Value dt_48939 = c[2]; Value now3_48940 = c[3]; Value t109489 = c[4]; if (t109489.undef()) t109489 = z_48938; Value car3_48941 = t109489; 
if (truthy(({ const Value t109490 = get(a2_48937, NM(933), SITE(73946)); !truthy(t109490) ? t109490 : Value(!truthy(get(a2_48937, NM(586), SITE(73947)))); }))) {
(void)({ const Value t109491 = guests2_48933; ({ const Value t109492[] = {get(a2_48937, NM(933), SITE(73948)), z_48938, dt_48939, now3_48940, car3_48941}; invoke(t109491, NM(2096), SITE(73949), t109492, uint32_t(5)); }); });
}
double sg_48942 = ({ const double t109494 = Jsign((less(({ const Value t109493[] = {Value((num(car3_48941) - num(z_48938)))}; call(G.abs7_998, undefined, t109493, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_48937, NM(298), SITE(73950))) - num(car3_48941)) : (num(get(a2_48937, NM(298), SITE(73951))) - num(z_48938)))); truthy(t109494) ? t109494 : 1.0; }); Value to_48943 = ({ Value t109495 = get(a2_48937, NM(298), SITE(73952)); add(t109495, Value(((sg_48942 * 0.8) * num(dt_48939)))); });
if (truthy(({ const bool t109499 = (less(to_48943, Value(24.6), 1) || less(to_48943, Value(7.6), 0)); t109499 ? Value(t109499) : ({ const bool t109498 = !truthy(now3_48940); !t109498 ? Value(t109498) : ({ const Value t109496 = self; ({ const Value t109497[] = {get(a2_48937, NM(0), SITE(73953)), to_48943}; invoke(t109496, NM(958), SITE(73954), t109497, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t109500 = to_48943; set(a2_48937, NM(298), t109500, SITE(73955)); t109500; });
(void)({ const double t109501 = 0.7; set(a2_48937, NM(2512), Value(t109501), SITE(73956)); t109501; });
(void)({ Value t109503; t109503 = ({ const Value t109504 = a2_48937; const Value t109505 = get(t109504, NM(1592), SITE(73957)); if (t109505.none()) goto L109502; ({ const Value t109506[] = {Value((0.8 * num(dt_48939))), Value(0.8)}; call(t109505, t109504, t109506, uint32_t(2)); }); }); L109502: t109503; });
return undefined;
}
// end 34569
Value w7687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48975 = c[0]; 
if (equal(S37_48975, get(self, NM(271), SITE(74123)))) {
(void)({ const Value t109647 = null; set(self, NM(271), t109647, SITE(74124)); t109647; });
}
for (Walk t109648(({ const Value t109649 = get(self, NM(1664), SITE(74125)); truthy(t109649) ? t109649 : Value(array()); })); t109648.next();) { Value t_48977 = t109648.now();
if (equal(get(t_48977, NM(1752), SITE(74126)), S37_48975)) {
(void)({ const Value t109650 = null; set(t_48977, NM(1752), t109650, SITE(74127)); t109650; });
}
}
Value i_48976 = ({ const Value t109651 = get(self, NM(2644), SITE(74128)); ({ const Value t109652[] = {S37_48975}; invoke(t109651, NM(471), SITE(74129), t109652, uint32_t(1)); }); });
if (less(i_48976, Value(0.0), 3)) {
(void)({ const Value t109653 = get(self, NM(2644), SITE(74130)); ({ const Value t109654[] = {i_48976, Value(1.0)}; invoke(t109653, NM(87), SITE(74131), t109654, uint32_t(2)); }); });
}
for (Walk t109655(get(S37_48975, NM(1371), SITE(74132))); t109655.next();) { Value g_48978 = t109655.now();
if (truthy(get(g_48978, NM(98), SITE(74133)))) {
{
(void)({ const bool t109656 = false; set(g_48978, NM(98), Value(t109656), SITE(74134)); t109656; });
(void)({ const Value t109659 = ({ const Value t109657[] = {({ const Value t109658 = get(g_48978, NM(85), SITE(74135)); !t109658.none() ? t109658 : Value(0.0); }), get(g_48978, NM(89), SITE(74136))}; call(G.min8_996, undefined, t109657, uint32_t(2)); }); set(g_48978, NM(85), t109659, SITE(74137)); t109659; });
}
}
}
for (Walk t109660(({ Arr* t109661 = array(1); spread(t109661, get(self, NM(2642), SITE(74138))); Value{t109661}; })); t109660.next();) { Value q2_48979 = t109660.now();
if (equal(get(q2_48979, NM(2108), SITE(74139)), S37_48975)) {
(void)({ const Value t109662 = get(self, NM(2642), SITE(74140)); ({ const Value t109663[] = {q2_48979}; invoke(t109662, NM(611), SITE(74141), t109663, uint32_t(1)); }); });
}
}
(void)({ Value t109665; t109665 = ({ const Value t109666 = self; const Value t109667 = get(t109666, NM(1802), SITE(74142)); if (t109667.none()) goto L109664; ({ const Value t109668[] = {made(SHAPE(1334), {get(self, NM(89), SITE(74143)), get(get(S37_48975, NM(866), SITE(74144)), NM(1), SITE(74145)), get(S37_48975, NM(89), SITE(74146))})}; call(t109667, t109666, t109668, uint32_t(1)); }); }); L109664: t109665; });
return undefined;
}
// pick 34688
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_49028 = c[0]; Value only2_49029 = c[1]; 
Value H5_49030 = get(self, NM(1784), SITE(74304)); Value all6_49031 = ({ const Value t109824 = G.PLAYS_959; ({ const Value t109825[] = {Value(function(w7710, "", 1, {r_49028, only2_49029, self}, 2))}; invoke(t109824, NM(4), SITE(74305), t109825, uint32_t(1)); }); }); Value known4_49032 = ({ const Value t109826 = all6_49031; ({ const Value t109827[] = {Value(function(w7712, "", 1, {H5_49030}, 2))}; invoke(t109826, NM(4), SITE(74306), t109827, uint32_t(1)); }); }); Value base9_49033 = (truthy(lengthOf(known4_49032, SITE(74308))) ? ({ Arr* t109828 = array(1); spread(t109828, ({ const Value t109829 = known4_49032; ({ const Value t109830[] = {Value(function(w7713, "", 1, {H5_49030}, 2))}; invoke(t109829, NM(41), SITE(74307), t109830, uint32_t(1)); }); })); const Value t109828r = call(G.min8_996, undefined, t109828->a, uint32_t(t109828->n)); keep(t109828); t109828r; }) : Value(0.0)); Value L2_49034 = ({ const Value t109833 = ({ const Value t109831 = all6_49031; ({ const Value t109832[] = {Value(function(w7714, "", 1, {H5_49030, base9_49033}, 2))}; invoke(t109831, NM(41), SITE(74309), t109832, uint32_t(1)); }); }); ({ const Value t109834[] = {Value(function(w7715, "", 2, {}, 2))}; invoke(t109833, NM(21), SITE(74310), t109834, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_49034, SITE(74311)))) {
return null;
}
Value few_49035 = ({ const Value t109835 = L2_49034; ({ const Value t109836[] = {Value(function(w7716, "", 1, {L2_49034}, 2))}; invoke(t109835, NM(4), SITE(74312), t109836, uint32_t(1)); }); }); Value late_49036 = ({ const Value t109837[] = {({ const Value t109843 = ({ const Value t109841 = ({ const Value t109839 = ({ Arr* t109838 = array(1); spread(t109838, L2_49034); Value{t109838}; }); ({ const Value t109840[] = {Value(function(w7717, "", 1, {}, 2))}; invoke(t109839, NM(4), SITE(74313), t109840, uint32_t(1)); }); }); ({ const Value t109842[] = {Value(function(w7718, "", 2, {}, 2))}; invoke(t109841, NM(21), SITE(74314), t109842, uint32_t(1)); }); }); ({ const Value t109844[] = {Value(0.0), Value(double(i32((num(lengthOf(L2_49034, SITE(74315))) * 0.55)) | i32(0.0)))}; invoke(t109843, NM(358), SITE(74316), t109844, uint32_t(2)); }); })}; construct(global(NM(161), SITE(74317)), t109837, uint32_t(1)); }); Value F6_49037 = ({ const Value t109845 = few_49035; ({ const Value t109846[] = {Value(function(w7719, "", 1, {late_49036}, 2))}; invoke(t109845, NM(4), SITE(74318), t109846, uint32_t(1)); }); }); Value from3_49038 = (truthy(lengthOf(F6_49037, SITE(74319))) ? F6_49037 : few_49035);
Value like_49039 = Value(function(w7720, "like", 1, {self}, 2));
if (!truthy(only2_49029)) {
(void)({ const Value t109847 = from3_49038; ({ const Value t109848[] = {Value(function(w7721, "", 2, {like_49039}, 2))}; invoke(t109847, NM(21), SITE(74320), t109848, uint32_t(1)); }); });
}
{ double n3_49057 = 0.0;
for (; truthy(({ const bool t109850 = (n3_49057 < 6.0); !t109850 ? Value(t109850) : lengthOf(from3_49038, SITE(74321)); })); (n3_49057 = (n3_49057 + 1.0))) {
{
const Value t109856 = listOf(({ const Value t109851 = from3_49038; ({ const Value t109852[] = {Value(double(i32(({ Value t109855 = (truthy(only2_49029) ? ({ const Value t109853 = self; invoke(t109853, NM(1282), SITE(74322), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t109854 = self; invoke(t109854, NM(1282), SITE(74323), nullptr, uint32_t(0)); })), 1.7))); (num(t109855) * num(lengthOf(from3_49038, SITE(74324)))); })) | i32(0.0))), Value(1.0)}; invoke(t109851, NM(87), SITE(74325), t109852, uint32_t(2)); }); })); Value q2_49058 = element(t109856, 0.0); Value spot6_49059 = ({ const Value t109857 = self; ({ const Value t109858[] = {get(q2_49058, NM(702), SITE(74326))}; invoke(t109857, NM(803), SITE(74327), t109858, uint32_t(1)); }); });
if (!truthy(spot6_49059)) {
continue;
}
(void)({ Value t109862 = get(get(q2_49058, NM(702), SITE(74331)), NM(1), SITE(74332)); ({ const Value t109861 = listed({add(element(get(q2_49058, NM(103), SITE(74328)), 0.0), Value(1.0)), ({ const Value t109860 = add(({ const Value t109859 = get(H5_49030, NM(6), SITE(74329)); truthy(t109859) ? t109859 : Value(0.0); }), Value(1.0)); set(H5_49030, NM(6), t109860, SITE(74330)); t109860; })}); put(H5_49030, t109862, t109861); t109861; }); });
(void)({ Value t109864; t109864 = ({ const Value t109865 = self; const Value t109866 = get(t109865, NM(2649), SITE(74333)); if (t109866.none()) goto L109863; ({ const Value t109867[] = {H5_49030}; call(t109866, t109865, t109867, uint32_t(1)); }); }); L109863: t109864; });
return ({ Obj* t109868 = object(2); copyInto(t109868, get(q2_49058, NM(702), SITE(74334))); t109868->put(NM(803), spot6_49059); Value{t109868}; });
}
} }
return null;
}
// ball 35131
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_49480 = c[0]; Value a2_49481 = c[1]; Value x_49482 = c[2]; Value y_49483 = c[3]; Value m3_49484 = c[4]; Value t_49485 = c[5]; Value line8_49486 = c[6]; 
return ({ const Value t110582 = ({ const Value t110581[] = {K_49480, a2_49481, x_49482, y_49483, m3_49484, line8_49486}; call(G.pen2_1020, undefined, t110581, uint32_t(6)); }); ({ const Value t110583[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t110584[] = {({ const Value t110585 = get(a2_49481, NM(159), SITE(74839)); truthy(t110585) ? t110585 : TX(232); })}; call(t_49485, undefined, t110584, uint32_t(1)); })}; invoke(t110582, NM(130), SITE(74840), t110583, uint32_t(4)); }); });
}
// wheelchair 35219
Value w7818(const Call& c) { Globals& G = *now_; (void)c;     Value K_49608 = c[0]; Value a2_49609 = c[1]; Value x_49610 = c[2]; Value y_49611 = c[3]; Value m3_49612 = c[4]; Value t_49613 = c[5]; Value line8_49614 = c[6]; 
Value P14_49615 = ({ const Value t110746[] = {K_49608, a2_49609, x_49610, y_49611, m3_49612, line8_49614}; call(G.pen2_1020, undefined, t110746, uint32_t(6)); });
(void)({ const Value t110747 = get(P14_49615, NM(127), SITE(74913)); invoke(t110747, NM(148), SITE(74914), nullptr, uint32_t(0)); });
(void)({ const Value t110748 = get(P14_49615, NM(127), SITE(74915)); ({ const Value t110749[] = {({ const Value t110750 = P14_49615; ({ const Value t110751[] = {Value((-0.08))}; invoke(t110750, NM(300), SITE(74916), t110751, uint32_t(1)); }); }), ({ const Value t110752 = P14_49615; ({ const Value t110753[] = {Value(0.3)}; invoke(t110752, NM(367), SITE(74917), t110753, uint32_t(1)); }); }), Value((0.3 * num(m3_49612))), Value(0.0), Value(G.TAU19_1001)}; invoke(t110748, NM(162), SITE(74918), t110749, uint32_t(5)); }); });
(void)({ Value t110756 = get(P14_49615, NM(127), SITE(74919)); ({ const Value t110755 = ({ const Value t110754[] = {TX(103)}; call(t_49613, undefined, t110754, uint32_t(1)); }); set(t110756, NM(146), t110755, SITE(74920)); t110755; }); });
(void)({ Value t110759 = get(P14_49615, NM(127), SITE(74921)); ({ const Value t110758 = ({ const Value t110757[] = {Value(1.2), Value((0.035 * num(m3_49612)))}; call(G.max8_997, undefined, t110757, uint32_t(2)); }); set(t110759, NM(147), t110758, SITE(74922)); t110758; }); });
(void)({ const Value t110760 = get(P14_49615, NM(127), SITE(74923)); invoke(t110760, NM(150), SITE(74924), nullptr, uint32_t(0)); });
(void)({ const Value t110761 = P14_49615; ({ const Value t110762[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t110763[] = {TX(46)}; call(t_49613, undefined, t110763, uint32_t(1)); })}; invoke(t110761, NM(130), SITE(74925), t110762, uint32_t(4)); }); });
(void)({ const Value t110764 = P14_49615; ({ const Value t110765[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t110766[] = {TX(46)}; call(t_49613, undefined, t110766, uint32_t(1)); }), Value(0.05)}; invoke(t110764, NM(92), SITE(74926), t110765, uint32_t(3)); }); });
return undefined;
}
// ice 35382
Value w7839(const Call& c) { Globals& G = *now_; (void)c;     Value K_49780 = c[0]; Value a2_49781 = c[1]; Value x_49782 = c[2]; Value y_49783 = c[3]; Value m3_49784 = c[4]; 
return ({ const Value t111033 = ({ const Value t111032[] = {K_49780, a2_49781, x_49782, y_49783, m3_49784}; call(G.pen2_1020, undefined, t111032, uint32_t(5)); }); ({ const Value t111034[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t111035 = K_49780; ({ const Value t111036[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t111035, NM(359), SITE(75076), t111036, uint32_t(2)); }); }), Value(false)}; invoke(t111033, NM(259), SITE(75077), t111034, uint32_t(6)); }); });
}
// function 38214
Value w7928(const Call& c) { (void)c;   const Value g_50245 = c.fn->held_()[0];  const Value t112277 = listOf(c[0]); Value c2_50246 = element(t112277, 0.0); Value p_50247 = element(t112277, 1.0); 
return ({ const Value t112278 = g_50245; ({ const Value t112279[] = {p_50247, c2_50246}; invoke(t112278, NM(68), SITE(76068), t112279, uint32_t(2)); }); });
}
// function 40940
Value w7961(const Call& c) { (void)c;   const Value q2_50356 = c.fn->held_()[0]; const Value k_50365 = c.fn->held_()[1];  Value d_50372 = c[0]; Value i_50373 = c[1]; 
return Value((({ Value t112590 = element(element(q2_50356, add(i_50373, Value(1.0))), k_50365); (num(t112590) - num(element(element(q2_50356, i_50373), k_50365))); }) / num(d_50372)));
}
// bezierCurveTo 41340
Value w7968(const Call& c) { (void)c;   Box* ox_50395 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50396 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50391 = c.fn->held_()[2]; const Value B8_50393 = c.fn->held_()[3]; const Value P14_50394 = c.fn->held_()[4];  Value a3_50416 = c[0]; Value b2_50417 = c[1]; Value c2_50418 = c[2]; Value d_50419 = c[3]; Value x_50420 = c[4]; Value y_50421 = c[5]; 
(void)({ Value t112638 = add(x_50420, ox_50395->v); f7965(t112638, add(y_50421, oy_50396->v), B8_50393, P14_50394); });
(void)({ const Value t112639 = p_50391; ({ const Value t112640[] = {add(a3_50416, ox_50395->v), add(b2_50417, oy_50396->v), add(c2_50418, ox_50395->v), add(d_50419, oy_50396->v), add(x_50420, ox_50395->v), add(y_50421, oy_50396->v)}; invoke(t112639, NM(477), SITE(76232), t112640, uint32_t(6)); }); });
return undefined;
}
// make 43580
Value w8066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50763 = c[0]; 
Value out7_50764 = Value(array()); Value w_50765 = get(self, NM(32), SITE(76770)); Value K_50766 = get(self, NM(965), SITE(76771)); double S03_50767 = (num(j_50763) * G.CELL7_1168); Value N8_50768 = ({ const Value t113345 = self; ({ const Value t113346[] = {Value((S03_50767 + 1.0))}; invoke(t113345, NM(1334), SITE(76772), t113346, uint32_t(1)); }); }); bool stony_50769 = equal(get(self, NM(1), SITE(76773)), TX(210)); double busy3_50770 = ({ double t113352 = (0.35 + (1.3 * Jpow(num(({ const Value t113347 = self; ({ const Value t113348[] = {Value(50.0), ({ const Value t113349[] = {Value((num(j_50763) / 5.0))}; call(G.floor4_1172, undefined, t113349, uint32_t(1)); })}; invoke(t113347, NM(103), SITE(76774), t113348, uint32_t(2)); }); })), 1.4))); (t113352 + (0.3 * num(({ const Value t113350 = self; ({ const Value t113351[] = {Value(51.0), j_50763}; invoke(t113350, NM(103), SITE(76775), t113351, uint32_t(2)); }); })))); }); Value region2_50771 = ({ const Value t113353 = w_50765; ({ const Value t113354[] = {Value((S03_50767 + 25.0))}; invoke(t113353, NM(521), SITE(76776), t113354, uint32_t(1)); }); }); Value town2_50772 = ({ const Value t113355 = get(region2_50771, NM(290), SITE(76777)); !truthy(t113355) ? t113355 : Value(!truthy(get(region2_50771, NM(1116), SITE(76778)))); });
Value area5_50773 = Value(function(w8067, "area5", 2, {out7_50764}, 2)); Value line8_50774 = Value(function(w8068, "line8", 3, {out7_50764}, 2));
Value free4_50775 = Value(function(w8069, "free4", 2, {self}, 2)); Value near11_50776 = Value(function(w8070, "near11", 1, {w_50765}, 2)); Value far6_50777 = Value(function(w8071, "far6", 1, {w_50765}, 2));
Value throwN_50779 = Value(function(w8074, "throwN", 3, {Value(busy3_50770), j_50763, self}, 2));
Value someLane_50781 = Value(function(w8077, "someLane", 2, {w_50765}, 2));
{ double X_50829 = S03_50767;
for (; ({ double t113358 = X_50829; (t113358 < (S03_50767 + G.CELL7_1168)); }); (void)(X_50829 = ({ double t113356 = X_50829; (t113356 + G.STEP5_1169); }))) {
{
Value p_50830 = ({ const Value t113359 = self; ({ const Value t113360[] = {Value((X_50829 - 1.0))}; invoke(t113359, NM(494), SITE(76779), t113360, uint32_t(1)); }); }); Value q2_50831 = ({ const Value t113361 = self; ({ const Value t113362[] = {Value((X_50829 + 1.0))}; invoke(t113361, NM(494), SITE(76780), t113362, uint32_t(1)); }); });
if (((((({ Value t113363 = get(p_50830, NM(341), SITE(76781)); !equal(t113363, get(q2_50831, NM(341), SITE(76782))); }) && !equal(get(p_50830, NM(9), SITE(76783)), TX(5))) && !equal(get(q2_50831, NM(9), SITE(76784)), TX(5))) && !equal(get(p_50830, NM(9), SITE(76785)), TX(332))) && !equal(get(q2_50831, NM(9), SITE(76786)), TX(332)))) {
{
Value Q_50832 = ({ const Value t113364 = w_50765; ({ const Value t113365[] = {Value(X_50829)}; invoke(t113364, NM(305), SITE(76787), t113365, uint32_t(1)); }); }); bool div_50833 = less(get(Q_50832, NM(619), SITE(76788)), Value(0.5), 1);
(void)({ Value t113367 = listed({listed({Value(X_50829), Value(f8070(Value(X_50829), w_50765))}), listed({Value(X_50829), Value((div_50833 ? (({ double t113366 = G.LANE_31; (t113366 * (num(get(Q_50832, NM(304), SITE(76789))) - 0.5)); }) + 0.2) : f8071(Value(X_50829), w_50765)))})}); f8068(t113367, Value(0.055), Value(0.5), made(SHAPE(1379), {Value(1.0), Value(1.0)}), out7_50764); });
}
}
if (less(get(({ const Value t113368 = w_50765; ({ const Value t113369[] = {Value(X_50829)}; invoke(t113368, NM(305), SITE(76790), t113369, uint32_t(1)); }); }), NM(619), SITE(76791)), Value(0.5), 1)) {
{
Value c2_50834 = ({ const Value t113370 = self; ({ const Value t113371[] = {Value((X_50829 - 1.0)), Value((-1.0))}; invoke(t113370, NM(494), SITE(76792), t113371, uint32_t(2)); }); }); Value d_50835 = ({ const Value t113372 = self; ({ const Value t113373[] = {Value((X_50829 + 1.0)), Value((-1.0))}; invoke(t113372, NM(494), SITE(76793), t113373, uint32_t(2)); }); });
if (((({ Value t113374 = get(c2_50834, NM(341), SITE(76794)); !equal(t113374, get(d_50835, NM(341), SITE(76795))); }) && !equal(get(c2_50834, NM(9), SITE(76796)), TX(5))) && !equal(get(d_50835, NM(9), SITE(76797)), TX(5)))) {
(void)({ Value t113379 = listed({listed({Value(X_50829), Value((({ Value t113378 = ({ const Value t113375[] = {({ const Value t113376 = w_50765; ({ const Value t113377[] = {Value(X_50829)}; invoke(t113376, NM(305), SITE(76798), t113377, uint32_t(1)); }); })}; call(G.base_38, undefined, t113375, uint32_t(1)); }); (num(t113378) - G.OURS_32); }) - 2.2))}), listed({Value(X_50829), Value(f8071(Value(X_50829), w_50765))})}); f8068(t113379, Value(0.055), Value(0.5), made(SHAPE(1380), {Value(1.0)}), out7_50764); });
}
}
}
}
} }
for (Walk t113380(get(N8_50768, NM(2655), SITE(76799))); t113380.next();) { Value b_50836 = t113380.now();
for (Walk t113381(listed({listed({Value(({ double t113386 = ({ Value t113385 = ({ const Value t113383[] = {Value(({ double t113384 = (num(get(b_50836, NM(283), SITE(76800))) - 5.0); (t113384 / G.STEP5_1169); }))}; call(G.floor4_1172, undefined, t113383, uint32_t(1)); }); (num(t113385) * G.STEP5_1169); }); (t113386 + G.STEP5_1169); })), Value(1.0)}), listed({Value(({ double t113388 = std::ceil(({ double t113387 = (num(get(b_50836, NM(85), SITE(76801))) - 5.0); (t113387 / G.STEP5_1169); })); (t113388 * G.STEP5_1169); })), Value((-1.0))})})); t113381.next();) { const Value t113382 = listOf(t113381.now()); Value X_50837 = element(t113382, 0.0); Value d_50838 = element(t113382, 1.0);
if ((less(X_50837, Value(S03_50767), 3) && less(X_50837, Value((S03_50767 + G.CELL7_1168)), 0))) {
{
(void)({ Value t113389 = listed({listed({X_50837, Value(f8070(X_50837, w_50765))}), listed({X_50837, Value(f8071(X_50837, w_50765))})}); f8068(t113389, Value(0.16), Value(0.42), made(SHAPE(1379), {Value(1.0), Value(1.0)}), out7_50764); });
(void)({ Value t113390 = listed({listed({add(X_50837, Value((0.22 * num(d_50838)))), Value(f8070(X_50837, w_50765))}), listed({add(X_50837, Value((0.22 * num(d_50838)))), Value(f8071(X_50837, w_50765))})}); f8068(t113390, Value(0.05), Value(1.35), made(SHAPE(1380), {Value(1.0)}), out7_50764); });
}
}
}
}
for (Walk t113391(({ const Value t113393[] = {w_50765, Value(S03_50767), Value((S03_50767 + G.CELL7_1168))}; call(G.holesOf_1188, undefined, t113393, uint32_t(3)); })); t113391.next();) { const Value t113392 = listOf(t113391.now()); Value X_50839 = element(t113392, 0.0); Value z_50840 = element(t113392, 1.0); Value r_50841 = element(t113392, 2.0);
{
Value id_50842 = ({ const Value t113394[] = {Value((num(X_50839) * 3.0))}; call(G.round5_1173, undefined, t113394, uint32_t(1)); });
(void)({ Value t113397 = ({ const Value t113395 = self; ({ const Value t113396[] = {X_50839, Value((num(z_50840) - G.OURS_32)), Value((num(r_50841) * 1.2)), Value(1.1), id_50842}; invoke(t113395, NM(1702), SITE(76802), t113396, uint32_t(5)); }); }); Value t113398 = listed({Value(1.1), Value(0.9), Value(0.74)}); f8067(t113397, t113398, made(SHAPE(1381), {Value(1.0), Value(1.0)}), out7_50764); });
(void)({ Value t113401 = ({ const Value t113399 = self; ({ const Value t113400[] = {X_50839, Value((num(z_50840) - G.OURS_32)), r_50841, Value(1.1), id_50842}; invoke(t113399, NM(1702), SITE(76803), t113400, uint32_t(5)); }); }); Value t113402 = listed({Value(0.58), Value(0.54), Value(0.5)}); f8067(t113401, t113402, made(SHAPE(1381), {Value(1.0), Value(1.0)}), out7_50764); });
}
}
Value k0_50782 = ({ const Value t113403 = self; ({ const Value t113404[] = {Value((S03_50767 + 25.0))}; invoke(t113403, NM(494), SITE(76804), t113404, uint32_t(1)); }); });
if (equal(get(k0_50782, NM(9), SITE(76805)), TX(332))) {
return out7_50764;
}
if (equal(get(k0_50782, NM(9), SITE(76806)), TX(5))) {
{
(void)({ const Value t113405 = self; ({ const Value t113406[] = {j_50763, Value(S03_50767), k0_50782, throwN_50779, area5_50773, line8_50774, near11_50776, far6_50777}; invoke(t113405, NM(1577), SITE(76807), t113406, uint32_t(8)); }); });
return out7_50764;
}
}
bool slabs2_50783 = (equal(get(k0_50782, NM(9), SITE(76808)), TX(9)) || equal(get(k0_50782, NM(9), SITE(76809)), TX(1605))); Value rate_50784 = get(k0_50782, NM(1535), SITE(76810)); bool fresh4_50785 = equal(get(k0_50782, NM(9), SITE(76811)), TX(4525)); bool plain11_50786 = (!equal(get(k0_50782, NM(9), SITE(76812)), TX(1866)) && !equal(get(k0_50782, NM(9), SITE(76813)), TX(1623))); Value D9_50787 = get(K_50766, NM(79), SITE(76814)); Value tar5_50788 = (slabs2_50783 ? Value(0.66) : D9_50787);
Value on13_50790 = Value(function(w8079, "on13", 2, {free4_50775, N8_50768}, 2));
if (stony_50769) {
return ({ ({ const Value t113407 = self; ({ const Value t113408[] = {j_50763, Value(S03_50767), k0_50782, throwN_50779, area5_50773, line8_50774, near11_50776, far6_50777, on13_50790}; invoke(t113407, NM(436), SITE(76815), t113408, uint32_t(9)); }); }); (out7_50764); });
}
if (slabs2_50783) {
{
(void)({ const Value t113409[] = {Value((2.2 * num(rate_50784))), Value(0.0), Value(function(w8080, "", 1, {Value(S03_50767), someLane_50781, on13_50790, k0_50782, area5_50773, w_50765, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113409, uint32_t(3)); });
(void)({ const Value t113410[] = {Value((1.6 * num(rate_50784))), Value(1.0), Value(function(w8081, "", 1, {Value(S03_50767), someLane_50781, on13_50790, area5_50773, w_50765, free4_50775, N8_50768, out7_50764}, 2))}; call(throwN_50779, undefined, t113410, uint32_t(3)); });
}
} else {
{
(void)({ const Value t113411[] = {Value(({ double t113412 = (num(get(K_50766, NM(1603), SITE(76816))) * num(rate_50784)); (t113412 * (truthy(town2_50772) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w8082, "", 1, {Value(S03_50767), someLane_50781, on13_50790, area5_50773, w_50765, free4_50775, N8_50768, Value(fresh4_50785), D9_50787, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113411, uint32_t(3)); });
(void)({ const Value t113413[] = {Value((plain11_50786 ? ({ double t113416 = ({ Value t113415 = get(K_50766, NM(2657), SITE(76817)); (num(t113415) * num(({ const Value t113414[] = {rate_50784, Value(0.2)}; call(G.max9_1175, undefined, t113414, uint32_t(2)); }))); }); (t113416 * (truthy(town2_50772) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w8083, "", 1, {Value(S03_50767), on13_50790, w_50765, near11_50776, far6_50777, area5_50773, free4_50775, N8_50768, Value(fresh4_50785), D9_50787, out7_50764}, 2))}; call(throwN_50779, undefined, t113413, uint32_t(3)); });
(void)({ const Value t113417[] = {Value((plain11_50786 ? ({ double t113420 = ({ Value t113419 = get(K_50766, NM(169), SITE(76818)); (num(t113419) * num(({ const Value t113418[] = {rate_50784, Value(0.3)}; call(G.max9_1175, undefined, t113418, uint32_t(2)); }))); }); (t113420 * (truthy(town2_50772) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w8084, "", 1, {Value(S03_50767), someLane_50781, on13_50790, area5_50773, w_50765, Value(fresh4_50785), D9_50787, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113417, uint32_t(3)); });
(void)({ const Value t113421[] = {Value((plain11_50786 ? (num(get(K_50766, NM(2658), SITE(76819))) * num(rate_50784)) : 0.0)), Value(3.0), Value(function(w8085, "", 1, {Value(S03_50767), someLane_50781, on13_50790, area5_50773, j_50763, D9_50787, w_50765, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113421, uint32_t(3)); });
(void)({ const Value t113422[] = {Value((plain11_50786 ? ({ Value t113424 = ({ const Value t113423 = get(K_50766, NM(1061), SITE(76820)); truthy(t113423) ? t113423 : Value(0.0); }); (num(t113424) * num((less(rate_50784, Value(0.7), 1) ? rate_50784 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w8086, "", 1, {Value(S03_50767), far6_50777, near11_50776, j_50763, on13_50790, area5_50773, w_50765, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113422, uint32_t(3)); });
double wide3_50857 = (equal(get(self, NM(1), SITE(76821)), TX(11)) ? 0.085 : 0.065);
(void)({ const Value t113425[] = {Value((plain11_50786 ? (num(get(K_50766, NM(1713), SITE(76822))) * num(rate_50784)) : 0.0)), Value(5.0), Value(function(w8087, "", 1, {Value(S03_50767), on13_50790, w_50765, far6_50777, near11_50776, j_50763, line8_50774, Value(wide3_50857), free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113425, uint32_t(3)); });
(void)({ const Value t113426[] = {Value((plain11_50786 ? (num(get(K_50766, NM(482), SITE(76823))) * num(rate_50784)) : 0.0)), Value(6.0), Value(function(w8088, "", 1, {Value(S03_50767), someLane_50781, on13_50790, j_50763, line8_50774, Value(wide3_50857), w_50765, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113426, uint32_t(3)); });
Value soil_50858 = ({ const Value t113428 = ({ const Value t113427[] = {get(w_50765, NM(287), SITE(76824)), region2_50771}; call(G.soilOf_58, undefined, t113427, uint32_t(2)); }); ({ const Value t113429[] = {Value(function(w8089, "", 2, {k0_50782}, 2))}; invoke(t113428, NM(41), SITE(76825), t113429, uint32_t(1)); }); }); bool rail2_50859 = less(get(({ const Value t113430 = w_50765; ({ const Value t113431[] = {Value((S03_50767 + 25.0))}; invoke(t113430, NM(305), SITE(76826), t113431, uint32_t(1)); }); }), NM(619), SITE(76827)), Value(0.3), 1);
(void)({ const Value t113432[] = {Value((((plain11_50786 && !truthy(town2_50772)) && !rail2_50859) ? (num(({ const Value t113433 = get(K_50766, NM(334), SITE(76828)); truthy(t113433) ? t113433 : Value(0.0); })) * num(rate_50784)) : 0.0)), Value(7.0), Value(function(w8090, "", 1, {Value(S03_50767), on13_50790, near11_50776, far6_50777, j_50763, area5_50773, soil_50858, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113432, uint32_t(3)); });
}
}
{
bool rail2_50924 = less(get(({ const Value t113434 = w_50765; ({ const Value t113435[] = {Value((S03_50767 + 25.0))}; invoke(t113434, NM(305), SITE(76829), t113435, uint32_t(1)); }); }), NM(619), SITE(76830)), Value(0.3), 1); Value dusty2_50925 = ({ const Value t113436 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t113437[] = {Value(function(w8092, "", 2, {k0_50782}, 2))}; invoke(t113436, NM(41), SITE(76831), t113437, uint32_t(1)); }); });
if (truthy(({ const Value t113439 = ({ const Value t113438 = get(K_50766, NM(337), SITE(76832)); !truthy(t113438) ? t113438 : Value(plain11_50786); }); !truthy(t113439) ? t113439 : Value(!truthy(town2_50772)); }))) {
(void)({ const Value t113440[] = {Value((({ Value t113441 = get(K_50766, NM(337), SITE(76833)); (num(t113441) * (0.4 + (num(rate_50784) * 0.5))); }) * (rail2_50924 ? 0.4 : 1.0))), Value(8.0), Value(function(w8093, "", 1, {Value(S03_50767), on13_50790, near11_50776, far6_50777, j_50763, area5_50773, dusty2_50925, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113440, uint32_t(3)); });
}
}
(void)({ const Value t113442[] = {Value(({ double t113444 = (num(({ const Value t113443 = get(K_50766, NM(2056), SITE(76834)); truthy(t113443) ? t113443 : Value(0.0); })) * 0.7); (t113444 * (truthy(town2_50772) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w8095, "", 1, {Value(S03_50767), someLane_50781, on13_50790, area5_50773, j_50763, Value(slabs2_50783), w_50765, free4_50775, N8_50768, out7_50764, self}, 2))}; call(throwN_50779, undefined, t113442, uint32_t(3)); });
(void)({ const Value t113445 = self; ({ const Value t113446[] = {j_50763, Value(S03_50767), K_50766, throwN_50779, on13_50790, line8_50774, someLane_50781}; invoke(t113445, NM(2659), SITE(76835), t113446, uint32_t(7)); }); });
(void)({ const Value t113447 = self; ({ const Value t113448[] = {N8_50768, Value(S03_50767), line8_50774, area5_50773}; invoke(t113447, NM(785), SITE(76836), t113448, uint32_t(4)); }); });
return out7_50764;
}
// function 43797
Value w8104(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_51000 = c.fn->held_()[0]; const Value dirt2_51007 = c.fn->held_()[1]; const Value j_50999 = c.fn->held_()[2]; const Value line8_51004 = c.fn->held_()[3];  Value h4_51013 = c[0]; 
Value X_51014 = add(S03_51000, Value(({ Value t113813 = ({ const Value t113812[] = {Value(0.0)}; call(h4_51013, undefined, t113812, uint32_t(1)); }); (num(t113813) * G.CELL7_1168); })));
double n3_51015 = double(i32((10.0 + (12.0 * num(({ const Value t113814[] = {Value(1.0)}; call(h4_51013, undefined, t113814, uint32_t(1)); }))))) | i32(0.0)); double c2_51016 = (less(({ const Value t113815[] = {Value(2.0)}; call(h4_51013, undefined, t113815, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_31); double u_51017 = (0.55 + (0.28 * num(({ const Value t113816[] = {Value(3.0)}; call(h4_51013, undefined, t113816, uint32_t(1)); }))));
if ((!truthy(({ const Value t113817[] = {X_51014}; call(dirt2_51007, undefined, t113817, uint32_t(1)); })) || !truthy(({ const Value t113818[] = {add(X_51014, Value((n3_51015 * u_51017)))}; call(dirt2_51007, undefined, t113818, uint32_t(1)); })))) {
return undefined;
}
{ double i_51018 = 0.0;
for (; (i_51018 < n3_51015); (i_51018 = (i_51018 + 1.0))) {
{
Value m3_51019 = ({ const Value t113820[] = {Value(((M_PI * (i_51018 + 0.5)) / n3_51015))}; call(G.sin8_1177, undefined, t113820, uint32_t(1)); }); double a2_51020 = ({ double t113823 = (1.5 * (0.5 + (0.5 * num(m3_51019)))); (t113823 * (0.8 + (0.3 * num(({ const Value t113821 = self; ({ const Value t113822[] = {Value(207.0), j_50999, Value(i_51018)}; invoke(t113821, NM(103), SITE(76913), t113822, uint32_t(3)); }); }))))); });
(void)({ const Value t113824[] = {listed({listed({X_51014, Value((c2_51016 - a2_51020))}), listed({({ Value t113827 = X_51014; add(t113827, Value(((num(({ const Value t113825 = self; ({ const Value t113826[] = {Value(208.0), j_50999, Value(i_51018)}; invoke(t113825, NM(103), SITE(76914), t113826, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_51016 + (a2_51020 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1380), {Value(1.0)})}; call(line8_51004, undefined, t113824, uint32_t(4)); });
(void)(X_51014 = ({ Value t113830 = X_51014; add(t113830, Value((u_51017 * (0.85 + (0.3 * num(({ const Value t113828 = self; ({ const Value t113829[] = {Value(209.0), j_50999, Value(i_51018)}; invoke(t113828, NM(103), SITE(76915), t113829, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// function 44459
Value w8133(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_51151 = c.fn->held_()[0]; const Value g_51153 = c.fn->held_()[1];  Value x_51156 = c[0]; Value y_51157 = c[1]; 
(void)(x_51156 = Value((num(x_51156) * num(P14_51151))));
(void)(y_51157 = Value((num(y_51157) * num(P14_51151))));
double i_51158 = std::floor(num(x_51156)); double j_51159 = std::floor(num(y_51157)); double u_51160 = (num(x_51156) - i_51158); double v_51161 = (num(y_51157) - j_51159); double s2_51163 = (((u_51160 * u_51160) * u_51160) * ((u_51160 * ((u_51160 * 6.0) - 15.0)) + 10.0)); double t_51164 = (((v_51161 * v_51161) * v_51161) * ((v_51161 * ((v_51161 * 6.0) - 15.0)) + 10.0));
return ({ const Value t114044[] = {({ const Value t114045[] = {Value(f8134(0.0, 0.0, u_51160, v_51161, j_51159, P14_51151, i_51158, g_51153)), Value(f8134(1.0, 0.0, (u_51160 - 1.0), v_51161, j_51159, P14_51151, i_51158, g_51153)), Value(s2_51163)}; call(G.mix_25, undefined, t114045, uint32_t(3)); }), ({ const Value t114046[] = {Value(f8134(0.0, 1.0, u_51160, (v_51161 - 1.0), j_51159, P14_51151, i_51158, g_51153)), Value(f8134(1.0, 1.0, (u_51160 - 1.0), (v_51161 - 1.0), j_51159, P14_51151, i_51158, g_51153)), Value(s2_51163)}; call(G.mix_25, undefined, t114046, uint32_t(3)); }), Value(t_51164)}; call(G.mix_25, undefined, t114044, uint32_t(3)); });
}
// function 45041
Value w8184(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51662 = c.fn->held_()[0]; const Value s1_51663 = c.fn->held_()[1]; const Value ph_51661 = c.fn->held_()[2];  Value U2_51664 = c[0]; Value Z5_51665 = c[1]; Value lod_51666 = c[2]; 
Value m3_51667 = ({ const Value t114676[] = {add(Value((num(U2_51664) * 0.034)), s0_51662), ({ Value t114677 = add(Value((num(Z5_51665) * 0.05)), s1_51663); add(t114677, Value((num(ph_51661) * 0.004))); })}; call(G.fb_1219, undefined, t114676, uint32_t(2)); }); Value n3_51668 = ({ const Value t114678[] = {({ Value t114679 = add(Value((num(U2_51664) * 0.1)), s1_51663); add(t114679, Value((0.1 * num(m3_51667)))); }), Value((num(Z5_51665) * 0.15))}; call(G.fb_1219, undefined, t114678, uint32_t(2)); }); Value f3_51669 = ({ const Value t114680[] = {Value(({ double t114681 = (num(U2_51664) * 0.27); (t114681 + (0.1 * num(n3_51668))); })), add(Value((num(Z5_51665) * 0.4)), s0_51662)}; call(G.fb_1219, undefined, t114680, uint32_t(2)); });
(void)(G.A_1221 = ({ const Value t114682[] = {Value((0.95 + (0.25 * num(m3_51667))))}; call(G.clamp_24, undefined, t114682, uint32_t(1)); }));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = ({ const Value t114683[] = {Value(({ double t114685 = (0.52 + (0.75 * num(m3_51667))); (t114685 + (({ double t114684 = (0.42 * num(n3_51668)); (t114684 + (0.26 * num(f3_51669))); }) * num(lod_51666))); }))}; call(G.clamp_24, undefined, t114683, uint32_t(1)); }));
return undefined;
}
// work 45819
Value w8223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51794 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1278, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_51863 = get(_Heaven_51794->v, NM(925), SITE(77369));
double left_51864 = (truthy(rush2_51863) ? 300000.0 : (({ Value t115091 = get(self, NM(304), SITE(77370)); less(t115091, Value(G.WARM5_1276), 0); }) ? G.START2_1275 : G.STEADY_1274)); double guard2_51865 = 0.0;
while ((less(get(self, NM(2670), SITE(77371)), Value(0.0), 1) && (left_51864 > 0.0))) {
{
(void)call(G.tileRow_1217, undefined, nullptr, uint32_t(0));
({ const Value t115092 = self; const Value t115094 = get(t115092, NM(2670), SITE(77372)); const double t115095 = (num(t115094) - 1.0); set(t115092, NM(2670), Value(t115095), SITE(77373)); t115095; });
(void)(left_51864 = (left_51864 - 420.0));
}
}
if (truthy(get(self, NM(2670), SITE(77374)))) {
{
(void)({ const bool t115096 = true; set(self, NM(900), Value(t115096), SITE(77375)); t115096; });
return undefined;
}
}
if ((!truthy(get(self, NM(1804), SITE(77376))) && !truthy(get(self, NM(2669), SITE(77377))))) {
{
for (Walk t115097(({ const Value t115098 = get(self, NM(555), SITE(77378)); invoke(t115098, NM(1122), SITE(77379), nullptr, uint32_t(0)); })); t115097.next();) { Value q2_51866 = t115097.now();
if (truthy(({ const Value t115106 = ({ const Value t115104 = ({ const Value t115102 = ({ const Value t115100 = ({ const Value t115099 = get(q2_51866, NM(80), SITE(77380)); !truthy(t115099) ? t115099 : Value(!truthy(get(q2_51866, NM(343), SITE(77381)))); }); !truthy(t115100) ? t115100 : get(q2_51866, NM(188), SITE(77382)); }); !truthy(t115102) ? t115102 : Value(({ Value t115101 = get(q2_51866, NM(2675), SITE(77383)); less(t115101, Value((num(get(self, NM(304), SITE(77384))) - 1.0)), 3); })); }); !truthy(t115104) ? t115104 : Value((({ Value t115103 = get(self, NM(90), SITE(77385)); (num(t115103) - num(get(q2_51866, NM(1217), SITE(77386)))); }) > 1.5)); }); !truthy(t115106) ? t115106 : Value(({ Value t115105 = get(self, NM(1424), SITE(77387)); less(t115105, Value((G.MOST6_1277 * 0.8)), 0); })); }))) {
{
(void)({ const Value t115108 = made(SHAPE(1410), {q2_51866, Value(true), ({ const Value t115107[] = {get(q2_51866, NM(9), SITE(77388)), get(q2_51866, NM(712), SITE(77389)), get(q2_51866, NM(1168), SITE(77390)), get(q2_51866, NM(296), SITE(77391)), add(get(q2_51866, NM(2360), SITE(77392)), Value(1.0)), get(q2_51866, NM(702), SITE(77393))}; call(G.shape4_5408, undefined, t115107, uint32_t(6)); })}); set(self, NM(1804), t115108, SITE(77394)); t115108; });
break;
}
}
}
}
}
if (truthy(({ const bool t115109 = !truthy(get(self, NM(1804), SITE(77395))); !t115109 ? Value(t115109) : get(self, NM(2669), SITE(77396)); }))) {
{
Value q2_51867 = get(self, NM(2669), SITE(77397));
(void)({ const Value t115111 = made(SHAPE(1411), {q2_51867, ({ const Value t115110[] = {get(q2_51867, NM(9), SITE(77398)), get(q2_51867, NM(712), SITE(77399)), get(q2_51867, NM(1168), SITE(77400)), get(q2_51867, NM(296), SITE(77401)), get(q2_51867, NM(2360), SITE(77402)), get(q2_51867, NM(702), SITE(77403))}; call(G.shape4_5408, undefined, t115110, uint32_t(6)); })}); set(self, NM(1804), t115111, SITE(77404)); t115111; });
}
}
if (truthy(({ const bool t115112 = !truthy(get(self, NM(2668), SITE(77405))); !t115112 ? Value(t115112) : get(self, NM(502), SITE(77406)); }))) {
(void)({ const Value t115113 = made(SHAPE(1408), {get(self, NM(502), SITE(77407)), Value(0.0)}); set(self, NM(2668), t115113, SITE(77408)); t115113; });
}
if (truthy(get(self, NM(2668), SITE(77409)))) {
{
Value d_51868 = get(self, NM(2668), SITE(77410)); Value q2_51869 = get(d_51868, NM(659), SITE(77411)); double all6_51870 = ({ Value t115114 = get(q2_51869, NM(712), SITE(77412)); (num(t115114) * num(get(q2_51869, NM(1168), SITE(77413)))); });
if (!truthy(get(d_51868, NM(1164), SITE(77414)))) {
{
(void)({ const Value t115115 = self; ({ const Value t115116[] = {q2_51869}; invoke(t115115, NM(365), SITE(77415), t115116, uint32_t(1)); }); });
(void)({ const Value t115117 = get(self, NM(2671), SITE(77416)); set(d_51868, NM(2671), t115117, SITE(77417)); t115117; });
(void)({ const Value t115120 = ({ const Value t115118 = self; ({ const Value t115119[] = {q2_51869}; invoke(t115118, NM(213), SITE(77418), t115119, uint32_t(1)); }); }); set(d_51868, NM(1164), t115120, SITE(77419)); t115120; });
(void)({ const Value t115124 = (truthy(get(q2_51869, NM(343), SITE(77424))) ? ({ const Value t115121[] = {Value(({ double t115123 = ({ Value t115122 = get(self, NM(90), SITE(77420)); (num(t115122) - num(get(q2_51869, NM(320), SITE(77421)))); }); (t115123 / num(get(get(q2_51869, NM(819), SITE(77422)), NM(426), SITE(77423)))); }))}; call(G.clamp_24, undefined, t115121, uint32_t(1)); }) : Value(0.0)); set(d_51868, NM(827), t115124, SITE(77425)); t115124; });
}
}
double to_51871 = Jmin(all6_51870, num(({ Value t115127 = get(d_51868, NM(302), SITE(77426)); add(t115127, Value(({ double t115126 = (truthy(rush2_51863) ? all6_51870 : 0.0); Jmax(t115126, (({ Value t115125 = get(self, NM(304), SITE(77427)); less(t115125, Value(G.WARM5_1276), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_51868, NM(1164), SITE(77428)))) {
(void)({ const Value t115128[] = {get(q2_51869, NM(80), SITE(77429)), get(q2_51869, NM(343), SITE(77430)), get(d_51868, NM(827), SITE(77431)), get(get(d_51868, NM(1164), SITE(77432)), NM(724), SITE(77433)), get(self, NM(2671), SITE(77434)), get(self, NM(1584), SITE(77435)), get(d_51868, NM(302), SITE(77436)), Value(to_51871)}; call(G.tint3_5409, undefined, t115128, uint32_t(8)); });
}
(void)(left_51864 = ({ double t115129 = left_51864; (t115129 - ((to_51871 - num(get(d_51868, NM(302), SITE(77437)))) * 0.012)); }));
(void)({ const double t115130 = to_51871; set(d_51868, NM(302), Value(t115130), SITE(77438)); t115130; });
if ((to_51871 >= all6_51870)) {
{
(void)({ const Value t115131 = self; ({ const Value t115132[] = {q2_51869, d_51868}; invoke(t115131, NM(1012), SITE(77439), t115132, uint32_t(2)); }); });
(void)({ const Value t115133 = null; set(self, NM(2668), t115133, SITE(77440)); t115133; });
}
}
}
}
while (truthy(({ const Value t115136 = ({ const Value t115134 = get(self, NM(1804), SITE(77441)); !truthy(t115134) ? t115134 : Value((left_51864 > 0.0)); }); !truthy(t115136) ? t115136 : Value((({ const double t115135 = guard2_51865; guard2_51865 = (t115135 + 1.0); t115135; }) < 4000.0)); }))) {
{
Value j_51872 = get(self, NM(1804), SITE(77442)); Value r_51873 = ({ const Value t115137 = get(j_51872, NM(362), SITE(77443)); invoke(t115137, NM(609), SITE(77444), nullptr, uint32_t(0)); });
if (!truthy(get(r_51873, NM(834), SITE(77445)))) {
{
(void)(left_51864 = ({ double t115139 = left_51864; (t115139 - ({ Value t115138 = get(r_51873, NM(610), SITE(77446)); (num(t115138) * num(get(get(get(j_51872, NM(659), SITE(77447)), NM(819), SITE(77448)), NM(639), SITE(77449)))); })); }));
continue;
}
}
Value q2_51874 = get(j_51872, NM(659), SITE(77450));
(void)({ const Value t115140 = self; const Value t115142 = get(t115140, NM(1424), SITE(77451)); const Value t115143 = add(t115142, Value(({ Value t115144 = get(q2_51874, NM(712), SITE(77452)); (num(t115144) * num(get(q2_51874, NM(1168), SITE(77453)))); }))); set(t115140, NM(1424), t115143, SITE(77454)); t115143; });
if (truthy(get(j_51872, NM(609), SITE(77455)))) {
{
(void)({ const Value t115145 = get(r_51873, NM(610), SITE(77456)); set(q2_51874, NM(343), t115145, SITE(77457)); t115145; });
(void)({ const Value t115146 = get(self, NM(90), SITE(77458)); set(q2_51874, NM(320), t115146, SITE(77459)); t115146; });
}
} else {
{
(void)({ const Value t115147 = get(r_51873, NM(610), SITE(77460)); set(q2_51874, NM(80), t115147, SITE(77461)); t115147; });
(void)({ const Value t115148 = get(self, NM(304), SITE(77462)); set(q2_51874, NM(6), t115148, SITE(77463)); t115148; });
}
}
(void)({ const Value t115149 = null; set(self, NM(1804), t115149, SITE(77464)); t115149; });
}
}
(void)({ const bool t115154 = !!truthy(({ const Value t115153 = ({ const Value t115151 = ({ const Value t115150 = get(self, NM(2669), SITE(77465)); truthy(t115150) ? t115150 : get(self, NM(2668), SITE(77466)); }); truthy(t115151) ? t115151 : get(self, NM(502), SITE(77467)); }); truthy(t115153) ? t115153 : ({ const Value t115152 = get(self, NM(1804), SITE(77468)); !truthy(t115152) ? t115152 : Value(!truthy(get(get(self, NM(1804), SITE(77469)), NM(609), SITE(77470)))); }); })); set(self, NM(900), Value(t115154), SITE(77471)); t115154; });
(void)({ const Value t115155 = null; set(self, NM(2669), t115155, SITE(77472)); t115155; });
(void)({ const double t115156 = 0.0; set(self, NM(2169), Value(t115156), SITE(77473)); t115156; });
(void)({ const Value t115157 = null; set(self, NM(502), t115157, SITE(77474)); t115157; });
(void)({ const double t115158 = 0.0; set(self, NM(1151), Value(t115158), SITE(77475)); t115158; });
if (((Jmod(num(get(self, NM(304), SITE(77476))), 40.0) == 0.0) || ({ Value t115159 = get(self, NM(1424), SITE(77477)); less(t115159, Value(G.MOST6_1277), 1); }))) {
{
for (Walk t115160(get(self, NM(555), SITE(77478))); t115160.next();) { const Value t115161 = listOf(t115160.now()); Value k_51875 = element(t115161, 0.0); Value q2_51876 = element(t115161, 1.0);
if (({ Value t115164 = get(q2_51876, NM(2675), SITE(77479)); less(t115164, Value(({ Value t115163 = get(self, NM(304), SITE(77480)); (num(t115163) - (({ Value t115162 = get(self, NM(1424), SITE(77481)); less(t115162, Value(G.MOST6_1277), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t115165 = self; ({ const Value t115166[] = {k_51875, q2_51876}; invoke(t115165, NM(890), SITE(77482), t115166, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// trampoline 47070
Value w8291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52235 = c[0]; Value e_52236 = c[1]; Value c2_52237 = c[2]; Value P14_52238 = c[3]; Value t_52239 = c[4]; 
(void)({ const Value t116464 = c2_52237; ({ const Value t116465[] = {Value(0.0), Value(1.8)}; invoke(t116464, NM(120), SITE(78656), t116465, uint32_t(2)); }); });
double a2_52240 = ({ double t116466 = ((-num(t_52239)) * 1.9); (t116466 * Jsign(num(get(e_52236, NM(2710), SITE(78657))))); }); double sq_52241 = (0.42 + (0.2 * std::sin(num(({ double t116467 = (num(t_52239) * 0.8); add(Value(t116467), get(e_52236, NM(1), SITE(78658))); })))));
(void)({ const Value t116468 = c2_52237; ({ const Value t116469[] = {Value(1.0), Value(1.0)}; invoke(t116468, NM(122), SITE(78659), t116469, uint32_t(2)); }); });
(void)({ const Value t116470 = c2_52237; ({ const Value t116471[] = {Value((0.15 * std::sin(num(t_52239))))}; invoke(t116470, NM(124), SITE(78660), t116471, uint32_t(1)); }); });
(void)({ const Value t116472 = c2_52237; invoke(t116472, NM(54), SITE(78661), nullptr, uint32_t(0)); });
(void)({ const Value t116473 = c2_52237; ({ const Value t116474[] = {Value(sq_52241), Value(1.0)}; invoke(t116473, NM(122), SITE(78662), t116474, uint32_t(2)); }); });
(void)({ const Value t116475 = c2_52237; invoke(t116475, NM(148), SITE(78663), nullptr, uint32_t(0)); });
(void)({ const Value t116476 = c2_52237; ({ const Value t116477[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU27_1310)}; invoke(t116476, NM(162), SITE(78664), t116477, uint32_t(5)); }); });
(void)({ const Value t116479 = ({ const Value t116478[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_52238, undefined, t116478, uint32_t(1)); }); set(c2_52237, NM(49), t116479, SITE(78665)); t116479; });
(void)({ const Value t116480 = c2_52237; const Value t116482 = get(t116480, NM(72), SITE(78666)); const double t116483 = (num(t116482) * 0.75); set(t116480, NM(72), Value(t116483), SITE(78667)); t116483; });
(void)({ const Value t116484 = c2_52237; invoke(t116484, NM(74), SITE(78668), nullptr, uint32_t(0)); });
(void)({ const Value t116485 = c2_52237; const Value t116487 = get(t116485, NM(72), SITE(78669)); const double t116488 = (num(t116487) / 0.75); set(t116485, NM(72), Value(t116488), SITE(78670)); t116488; });
(void)({ const Value t116490 = ({ const Value t116489[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52238, undefined, t116489, uint32_t(1)); }); set(c2_52237, NM(146), t116490, SITE(78671)); t116490; });
(void)({ const double t116491 = 0.24; set(c2_52237, NM(147), Value(t116491), SITE(78672)); t116491; });
(void)({ const Value t116492 = c2_52237; invoke(t116492, NM(148), SITE(78673), nullptr, uint32_t(0)); });
(void)({ const Value t116493 = c2_52237; ({ const Value t116494[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU27_1310)}; invoke(t116493, NM(162), SITE(78674), t116494, uint32_t(5)); }); });
(void)({ const Value t116495 = c2_52237; invoke(t116495, NM(150), SITE(78675), nullptr, uint32_t(0)); });
(void)({ const Value t116496 = c2_52237; invoke(t116496, NM(61), SITE(78676), nullptr, uint32_t(0)); });
(void)({ const Value t116497 = get(K_52235, NM(365), SITE(78677)); set(c2_52237, NM(146), t116497, SITE(78678)); t116497; });
(void)({ const double t116498 = 0.06; set(c2_52237, NM(147), Value(t116498), SITE(78679)); t116498; });
(void)({ const Value t116499 = c2_52237; invoke(t116499, NM(148), SITE(78680), nullptr, uint32_t(0)); });
{ double i_52242 = 0.0;
for (; (i_52242 < 4.0); (i_52242 = (i_52242 + 1.0))) {
{
double b_52243 = (a2_52240 + (({ double t116501 = i_52242; (t116501 * G.TAU27_1310); }) / 4.0)); double X_52244 = ((std::cos(b_52243) * 1.75) * sq_52241); double Y_52245 = (std::sin(b_52243) * 1.75);
(void)({ const Value t116502 = c2_52237; ({ const Value t116503[] = {Value(X_52244), Value(Y_52245)}; invoke(t116502, NM(149), SITE(78681), t116503, uint32_t(2)); }); });
(void)({ const Value t116504 = c2_52237; ({ const Value t116505[] = {Value((X_52244 + 0.75)), Value((Y_52245 * 0.96))}; invoke(t116504, NM(62), SITE(78682), t116505, uint32_t(2)); }); });
}
} }
(void)({ const Value t116506 = c2_52237; invoke(t116506, NM(150), SITE(78683), nullptr, uint32_t(0)); });
return undefined;
}
// yAt 47694
Value f8339(Value h4_52510, Value K_52477, Value G14_52488, Value z_52486) { 
return ({ const Value t117504 = K_52477; ({ const Value t117505[] = {add(G14_52488, h4_52510), z_52486}; invoke(t117504, NM(420), SITE(79465), t117505, uint32_t(2)); }); });
}
// liveOf 50079
Value w8520(const Call& c) { Globals& G = *now_; (void)c;     Value w_53950 = c[0]; 
return ({ const Value t120108[] = {w_53950}; call(G.landOf_1443, undefined, t120108, uint32_t(1)); });
}
// size2 54349
double f8545(double q2_54066) { 
return ((q2_54066 <= 64.0) ? 64.0 : ((q2_54066 <= 128.0) ? 128.0 : ((q2_54066 <= 256.0) ? 256.0 : ((q2_54066 <= 512.0) ? 512.0 : ((q2_54066 <= 1024.0) ? 1024.0 : 2048.0)))));
}
// roofed 54988
Value w8598(const Call& c) { Globals& G = *now_; (void)c;     Value w_54305 = c[0]; Value s2_54306 = c[1]; 
return ({ const Value t120912 = ({ const Value t120911[] = {w_54305, s2_54306}; call(G.near5_1498, undefined, t120911, uint32_t(2)); }); ({ const Value t120913[] = {Value(function(w8599, "", 1, {s2_54306}, 2))}; invoke(t120912, NM(469), SITE(82106), t120913, uint32_t(1)); }); });
}
// function 55259
Value w8634(const Call& c) { (void)c;   const Value f3_54510 = c.fn->held_()[0]; const Value b_54511 = c.fn->held_()[1];  Value i_54541 = c[0]; 
return Value((num(({ Value t121281 = element(f3_54510, i_54541); add(t121281, element(b_54511, i_54541)); })) / 2.0));
}
// function 56761
Value w8727(const Call& c) { (void)c;   const Value G14_55012 = c.fn->held_()[0];  Value g_55017 = c[0]; 
return Value(!equal(g_55017, get(G14_55012, NM(356), SITE(82736))));
}
// take 58734
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56345 = c[0]; 
Value m3_56346 = Value(array());
{ double i_56348 = 0.0;
for (; (i_56348 < 7.0); (i_56348 = (i_56348 + 1.0))) {
{
double u_56349 = (((i_56348 / 6.0) * 2.0) - 1.0); double L2_56350 = (0.8 + (0.2 * num(({ const Value t125545[] = {s2_56345, Value(i_56348), Value(2.0)}; call(G.hash_28, undefined, t125545, uint32_t(3)); })))); double a2_56351 = ((u_56349 * 0.1) + (0.05 * (num(({ const Value t125546[] = {s2_56345, Value(i_56348)}; call(G.hash_28, undefined, t125546, uint32_t(2)); })) - 0.5))); double x12_56352 = ((u_56349 * 0.13) + ((std::sin(a2_56351) * L2_56350) * 0.7)); double y12_56353 = (L2_56350 * 0.82); double x2_56354 = (x12_56352 + ((u_56349 >= 0.0) ? 0.1 : (-0.1))); double y2_56355 = L2_56350;
(void)({ const Value t125547 = m3_56346; ({ const Value t125548[] = {({ const Value t125549[] = {Value((u_56349 * 0.13)), Value(0.0), Value(x12_56352), Value(y12_56353), Value(0.007), Value(0.005)}; call(G.stick_1577, undefined, t125549, uint32_t(6)); }), ({ const Value t125550[] = {Value(x12_56352), Value(y12_56353), Value(x2_56354), Value((y2_56355 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick_1577, undefined, t125550, uint32_t(6)); })}; invoke(t125547, NM(5), SITE(85063), t125548, uint32_t(2)); }); });
{ double e_56356 = 0.0;
for (; (e_56356 < 6.0); (e_56356 = (e_56356 + 1.0))) {
{
double v_56357 = (0.42 + (0.11 * e_56356));
(void)({ const Value t125552 = m3_56346; ({ const Value t125553[] = {({ const Value t125554[] = {Value(({ double t125556 = ({ double t125555 = (num(s2_56345) * 9.0); (t125555 + (i_56348 * 7.0)); }); (t125556 + e_56356); })), ({ Value t125559 = ({ const Value t125557[] = {Value((u_56349 * 0.13)), Value(x12_56352), Value(v_56357)}; call(G.mix_25, undefined, t125557, uint32_t(3)); }); add(t125559, Value((0.09 * (num(({ const Value t125558[] = {s2_56345, Value(i_56348), Value((e_56356 + 9.0))}; call(G.hash_28, undefined, t125558, uint32_t(3)); })) - 0.5)))); }), Value(((y12_56353 * v_56357) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob_1580, undefined, t125554, uint32_t(7)); })}; invoke(t125552, NM(5), SITE(85064), t125553, uint32_t(1)); }); });
}
} }
(void)({ const Value t125560 = m3_56346; ({ const Value t125561[] = {({ const Value t125562[] = {Value(({ double t125563 = (num(s2_56345) * 7.0); (t125563 + i_56348); })), Value(x2_56354), Value((y2_56355 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob_1580, undefined, t125562, uint32_t(7)); })}; invoke(t125560, NM(5), SITE(85065), t125561, uint32_t(1)); }); });
}
} }
Value g_56347 = ({ const Value t125564[] = {m3_56346}; call(G.many_1576, undefined, t125564, uint32_t(1)); });
(void)({ const double t125565 = 16.0; set(g_56347, NM(1400), Value(t125565), SITE(85066)); t125565; });
(void)({ const Value t125566 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_56347, NM(449), t125566, SITE(85067)); t125566; });
return g_56347;
}
// function 58796
Value w8910(const Call& c) { (void)c;     const Value t125610 = listOf(c[0]); Value k_56392 = element(t125610, 0.0); const Value t125611 = listOf(element(t125610, 1.0)); Value a2_56393 = element(t125611, 0.0); Value b_56394 = element(t125611, 1.0); 
return listed({k_56392, Value(function(w8911, "", 3, {a2_56393, b_56394, k_56392}, 2))});
}
// to 58809
Value f8914(Value n3_56407, Value q2_56408, Value u_56409, Value l2_56404) { Globals& G = *now_; 
if (truthy(element(l2_56404, n3_56407))) {
(void)({ const Value t125683 = ({ const Value t125681[] = {element(l2_56404, n3_56407), q2_56408, ({ const Value t125682[] = {u_56409}; call(G.clamp_24, undefined, t125682, uint32_t(1)); })}; call(G.rgb3_1647, undefined, t125681, uint32_t(3)); }); put(l2_56404, n3_56407, t125683); t125683; });
}
return undefined;
}
// locksNear 60806
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value w_56929 = c[0]; Value a2_56930 = c[1]; Value b_56931 = c[2]; 
Value out7_56932 = Value(array());
Value was_56933 = null;
for (Walk t126509(listed({a2_56930, Value((num(add(a2_56930, b_56931)) / 2.0)), b_56931})); t126509.next();) { Value s2_56934 = t126509.now();
{
Value l_56935 = ({ const Value t126510[] = {w_56929, s2_56934}; call(G.spot_1766, undefined, t126510, uint32_t(2)); });
if (truthy(({ const Value t126511 = l_56935; !truthy(t126511) ? t126511 : Value(!equal(l_56935, was_56933)); }))) {
{
for (Walk t126512(l_56935); t126512.next();) { Value q2_56936 = t126512.now();
if (((less(get(q2_56936, NM(343), SITE(85623)), a2_56930, 1) && less(get(q2_56936, NM(80), SITE(85624)), b_56931, 0)) && !truthy(({ const Value t126513 = out7_56932; ({ const Value t126514[] = {q2_56936}; invoke(t126513, NM(401), SITE(85625), t126514, uint32_t(1)); }); })))) {
(void)({ const Value t126515 = out7_56932; ({ const Value t126516[] = {q2_56936}; invoke(t126515, NM(5), SITE(85626), t126516, uint32_t(1)); }); });
}
}
}
}
(void)(was_56933 = l_56935);
}
}
return out7_56932;
}
// levelled 61149
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value w_57053 = c[0]; Value X_57054 = c[1]; Value z_57055 = c[2]; 
double q2_57056 = 0.0;
for (Walk t126706(listed({X_57054, Value((num(X_57054) - 1200.0)), add(X_57054, Value(1200.0))})); t126706.next();) { Value s2_57057 = t126706.now();
{
Value d_57058 = get(({ const Value t126707[] = {w_57053, s2_57057}; call(G.chapter_1783, undefined, t126707, uint32_t(2)); }), NM(822), SITE(85785));
if (truthy(d_57058)) {
(void)(q2_57056 = ({ double t126710 = q2_57056; Jmax(t126710, (1.0 - num(({ const Value t126708[] = {Value(({ double t126709 = (num(X_57054) - num(get(d_57058, NM(1036), SITE(85786)))); Jhypot(t126709, (num(z_57055) - num(get(d_57058, NM(1567), SITE(85787))))); })), add(get(d_57058, NM(96), SITE(85788)), Value(10.0)), add(get(d_57058, NM(96), SITE(85789)), Value(260.0))}; call(G.ease_27, undefined, t126708, uint32_t(3)); })))); }));
}
}
}
return Value(q2_57056);
}
// function 64181
Value w9282(const Call& c) { (void)c;      
return Value(0.0);
}
// start 64526
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value w_58016 = c[0]; Value kind3_58017 = c[1]; Value n3_58018 = c[2]; Value view10_58019 = c[3]; 
Value m3_58020 = ({ const Value t128679 = G.kept7_1931; ({ const Value t128680[] = {w_58016}; invoke(t128679, NM(325), SITE(86893), t128680, uint32_t(1)); }); });
if (!truthy(m3_58020)) {
(void)({ const Value t128681 = G.kept7_1931; ({ const Value t128682[] = {w_58016, (m3_58020 = Value(object()))}; invoke(t128681, NM(328), SITE(86894), t128682, uint32_t(2)); }); });
}
Value q2_58021 = element(m3_58020, kind3_58017);
if ((!truthy(q2_58021) || !equal(get(q2_58021, NM(304), SITE(86895)), n3_58018))) {
(void)({ Value t128684 = m3_58020; ({ const Value t128683 = made(SHAPE(367), {n3_58018, view10_58019}); put(t128684, kind3_58017, t128683); t128683; }); });
}
return get(element(m3_58020, kind3_58017), NM(433), SITE(86896));
}
// sacks 65516
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58443 = c[0]; Value P14_58444 = c[1]; Value line8_58445 = c[2]; Value h4_58446 = c[3]; Value sd_58447 = c[4]; 
Value p_58448 = line8_58445; Value up6_58449 = ({ const Value t130052 = p_58448; ({ const Value t130053[] = {Value(function(w9354, "", 2, {h4_58446, p_58448}, 2))}; invoke(t130052, NM(41), SITE(87685), t130053, uint32_t(1)); }); });
(void)({ const Value t130054 = B8_58443; ({ const Value t130055[] = {({ Arr* t130056 = array(2); spread(t130056, p_58448); spread(t130056, ({ const Value t130058 = ({ const Value t130057 = up6_58449; invoke(t130057, NM(358), SITE(87686), nullptr, uint32_t(0)); }); invoke(t130058, NM(160), SITE(87687), nullptr, uint32_t(0)); })); Value{t130056}; }), ({ const Value t130059[] = {G.GREY3_1971}; call(P14_58444, undefined, t130059, uint32_t(1)); })}; invoke(t130054, NM(402), SITE(87688), t130055, uint32_t(2)); }); });
Value l_58450 = Value(array());
for (Walk t130060(listed({Value(0.36), Value(0.68)})); t130060.next();) { Value u_58454 = t130060.now();
(void)({ const Value t130061 = l_58450; ({ const Value t130062[] = {({ const Value t130063 = p_58448; ({ const Value t130064[] = {Value(function(w9355, "", 2, {up6_58449, u_58454}, 2))}; invoke(t130063, NM(41), SITE(87689), t130064, uint32_t(1)); }); })}; invoke(t130061, NM(5), SITE(87690), t130062, uint32_t(1)); }); });
}
{ double i_58458 = 1.0;
for (; ({ double t130066 = i_58458; (t130066 < (num(lengthOf(p_58448, SITE(87691))) - 1.0)); }); (i_58458 = (i_58458 + 1.0))) {
{ double r_58459 = 0.0;
for (; (r_58459 < 3.0); (r_58459 = (r_58459 + 1.0))) {
{
double v_58460 = ({ double t130070 = ({ double t130069 = ({ double t130068 = i_58458; (t130068 + (double(i32(r_58459) & i32(1.0)) * 0.5)); }); (t130069 / (num(lengthOf(p_58448, SITE(87692))) - 1.0)); }); (t130070 * (num(lengthOf(p_58448, SITE(87693))) - 1.0)); }); double a2_58461 = Jmin((num(lengthOf(p_58448, SITE(87694))) - 2.0), std::floor(v_58460)); double f3_58462 = (v_58460 - a2_58461); Value x_58463 = ({ Value t130072 = element(element(p_58448, a2_58461), 0.0); add(t130072, Value((({ Value t130071 = element(element(p_58448, (a2_58461 + 1.0)), 0.0); (num(t130071) - num(element(element(p_58448, a2_58461), 0.0))); }) * f3_58462))); }); Value y_58464 = ({ Value t130074 = element(element(p_58448, a2_58461), 1.0); add(t130074, Value((({ Value t130073 = element(element(p_58448, (a2_58461 + 1.0)), 1.0); (num(t130073) - num(element(element(p_58448, a2_58461), 1.0))); }) * f3_58462))); }); double H5_58465 = ({ Value t130075 = element(element(up6_58449, a2_58461), 1.0); (num(t130075) - num(element(element(p_58448, a2_58461), 1.0))); });
(void)({ const Value t130076 = l_58450; ({ const Value t130077[] = {listed({listed({x_58463, add(y_58464, Value((H5_58465 * num(({ Value t130078 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t130078, r_58459); })))))}), listed({add(x_58463, Value((0.02 * (num(({ const Value t130079[] = {sd_58447, Value(i_58458)}; call(G.hash_28, undefined, t130079, uint32_t(2)); })) - 0.5)))), add(y_58464, Value((H5_58465 * num(({ Value t130080 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t130080, r_58459); })))))})})}; invoke(t130076, NM(5), SITE(87695), t130077, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t130081 = B8_58443; ({ const Value t130082[] = {l_58450, Value(0.7), Value(0.42)}; invoke(t130081, NM(372), SITE(87696), t130082, uint32_t(3)); }); });
return undefined;
}
// c4 66030
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value K_58539 = c[0]; Value P14_58540 = c[1]; Value x_58541 = c[2]; Value y_58542 = c[3]; Value col_58543 = c[4]; Value a2_58544 = c[5]; 
(void)({ Value t130180 = get(K_58539, NM(127), SITE(87792)); ({ const Value t130179 = ({ const Value t130177 = K_58539; ({ const Value t130178[] = {col_58543, Value((num(a2_58544) * (0.4 + (0.6 * num(get(get(K_58539, NM(97), SITE(87789)), NM(79), SITE(87790)))))))}; invoke(t130177, NM(359), SITE(87791), t130178, uint32_t(2)); }); }); set(t130180, NM(49), t130179, SITE(87793)); t130179; }); });
(void)({ const Value t130181 = get(K_58539, NM(127), SITE(87794)); ({ const Value t130182[] = {Value((num(({ const Value t130183 = P14_58540; ({ const Value t130184[] = {x_58541}; invoke(t130183, NM(300), SITE(87795), t130184, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t130185 = P14_58540; ({ const Value t130186[] = {y_58542}; invoke(t130185, NM(367), SITE(87796), t130186, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t130181, NM(73), SITE(87797), t130182, uint32_t(4)); }); });
if ((less(a2_58544, Value(0.5), 1) && less(get(get(K_58539, NM(97), SITE(87798)), NM(79), SITE(87799)), Value(0.05), 1))) {
(void)({ const Value t130187[] = {K_58539, ({ const Value t130188 = P14_58540; ({ const Value t130189[] = {x_58541}; invoke(t130188, NM(300), SITE(87800), t130189, uint32_t(1)); }); }), ({ const Value t130190 = P14_58540; ({ const Value t130191[] = {y_58542}; invoke(t130190, NM(367), SITE(87801), t130191, uint32_t(1)); }); }), Value(9.0), col_58543, Value((0.5 * num(get(get(K_58539, NM(97), SITE(87802)), NM(79), SITE(87803)))))}; call(G.glow_1567, undefined, t130187, uint32_t(6)); });
}
return undefined;
}
// function 66118
Value w9390(const Call& c) { (void)c;   const double W6_58591 = num(c.fn->held_()[0]);  Value __58596 = c[0]; Value e_58597 = c[1]; 
double x_58598 = ((-W6_58591) + (((2.0 * W6_58591) * num(e_58597)) / 30.0));
return listed({Value(x_58598), Value(f9389(x_58598, W6_58591))});
}
// soft5 66666
Value w9435(const Call& c) { (void)c;     Value K_58902 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_58902, NM(97), SITE(88423)), NM(79), SITE(88424))))));
}
// function 67559
Value w9526(const Call& c) { (void)c;     Value i_59278 = c[0]; 
return Value((equal(get(i_59278, NM(9), SITE(88879)), TX(17)) || (equal(get(i_59278, NM(9), SITE(88880)), TX(18)) && ({ Value t131911 = get(i_59278, NM(296), SITE(88881)); !equal(t131911, ({ 0.0; undefined; })); }))));
}
// function 67588
Value w9540(const Call& c) { (void)c;     Value f3_59322 = c[0]; 
return Value(((-num(get(f3_59322, NM(1482), SITE(88914)))) - 0.5));
}
// P14 68111
Value f9704(double e_60141, double r_60142, double u_60143, Value pt_60136, Value f3_60137, Value o_60138, Value Q_60126, Value wd_60130) { 
Value p_60144 = ({ const Value t133055[] = {f3_60137, add(add(o_60138, Value((num(get(Q_60126, NM(301), SITE(89490))) * 9.0))), Value(((std::sin(e_60141) * r_60142) * 24.0))), Value(u_60143)}; call(pt_60136, undefined, t133055, uint32_t(3)); }); double d_60145 = (((std::cos(e_60141) * r_60142) * num(wd_60130)) * 1.15);
return listed({({ Value t133056 = element(p_60144, 0.0); add(t133056, Value((num(get(f3_60137, NM(304), SITE(89491))) * d_60145))); }), element(p_60144, 1.0), Value(({ Value t133057 = element(p_60144, 2.0); (num(t133057) - (num(get(f3_60137, NM(127), SITE(89492))) * d_60145)); }))});
}
// function 70668
Value w9853(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_60755 = c.fn->held_()[0];   
double w_60761 = 96.0; Value c2_60762 = ({ const Value t134299 = global(NM(30), SITE(90482)); ({ const Value t134300[] = {TX(453)}; invoke(t134299, NM(721), SITE(90483), t134300, uint32_t(1)); }); });
(void)({ const double t134301 = (G.FANS_2120 * w_60761); set(c2_60762, NM(51), Value(t134301), SITE(90484)); t134301; });
(void)({ const double t134302 = ((G.FRAMES_2121 * 2.0) * w_60761); set(c2_60762, NM(481), Value(t134302), SITE(90485)); t134302; });
(void)({ Value t134305 = ({ const Value t134303 = c2_60762; ({ const Value t134304[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t134303, NM(722), SITE(90486), t134304, uint32_t(2)); }); }); f3112(t134305, w_60761, Value(function(w9854, "", 1, {}, 2))); });
Value t_60763 = ({ const Value t134306 = gl_60755; ({ const Value t134307[] = {get(c2_60762, NM(51), SITE(90487)), get(c2_60762, NM(481), SITE(90488))}; invoke(t134306, NM(1291), SITE(90489), t134307, uint32_t(2)); }); });
(void)({ const Value t134308 = gl_60755; ({ const Value t134309[] = {t_60763, c2_60762}; invoke(t134308, NM(74), SITE(90490), t134309, uint32_t(2)); }); });
return t_60763;
}
// woods 70819
Value w9877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60873 = c[0]; Value z_60874 = c[1]; Value h4_60875 = c[2]; Value side7_60876 = c[3]; 
Value w_60877 = get(self, NM(32), SITE(90668)); const Value t134514 = listOf(({ const Value t134512 = w_60877; ({ const Value t134513[] = {X_60873}; invoke(t134512, NM(515), SITE(90669), t134513, uint32_t(1)); }); })); Value a2_60878 = element(t134514, 0.0); Value b_60879 = element(t134514, 1.0); Value t_60880 = element(t134514, 2.0); Value A3_60881 = element(get(get(self, NM(287), SITE(90670)), NM(487), SITE(90671)), a2_60878); Value B8_60882 = element(get(get(self, NM(287), SITE(90672)), NM(487), SITE(90673)), b_60879);
Box* k_60883 = box(Value(0.0));

(void)f9878(A3_60881, Value((1.0 - num(t_60880))), side7_60876, w_60877, X_60873, z_60874, h4_60875, k_60883);
(void)f9878(B8_60882, t_60880, side7_60876, w_60877, X_60873, z_60874, h4_60875, k_60883);
return Value(({ Value t134516 = k_60883->v; (num(t134516) * num(({ const Value t134515[] = {z_60874, Value(78.0), Value(130.0)}; call(G.ease_27, undefined, t134515, uint32_t(3)); }))); }));
}
// function 71015
Value w9920(const Call& c) { (void)c;     Value i_61079 = c[0]; 
return Value(equal(get(i_61079, NM(9), SITE(91105)), TX(212)));
}
// function 71133
Value w9944(const Call& c) { (void)c;   Box* X_61201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_61204 = c[0]; 
return Value((({ Value t135241 = X_61201->v; less(t135241, Value((num(get(q2_61204, NM(80), SITE(91308))) - 5.0)), 1); }) && ({ Value t135242 = X_61201->v; less(t135242, add(get(q2_61204, NM(343), SITE(91309)), Value(5.0)), 0); })));
}
// row 71710
Value w10036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61825 = c[0]; Value out7_61826 = c[1]; Value solid3_61827 = c[2]; 
Value c2_61828 = get(i_61825, NM(1599), SITE(92560)); Value V3_61829 = Value(array()); double n3_61830 = 5.0; double W6_61831 = 50.0; Value off3_61832 = ({ const Value t136387 = get(i_61825, NM(829), SITE(92561)); truthy(t136387) ? t136387 : Value(11.0); }); Value kw_61833 = ({ const Value t136388 = get(i_61825, NM(1116), SITE(92562)); truthy(t136388) ? t136388 : Value(3.0); }); Value bodies6_61834 = solid3_61827;
Value u_61836 = Value(function(w10038, "u", 1, {c2_61828}, 2)); Value L2_61837 = ({ const Value t136389[] = {Value(120.0)}; construct(G.Heap_2209, t136389, uint32_t(1)); });
if (!truthy(bodies6_61834)) {
{ double j_61840 = 0.0;
for (; (j_61840 < n3_61830); (j_61840 = (j_61840 + 1.0))) {
{
Value a2_61841 = ({ const Value t136391 = self; ({ const Value t136392[] = {({ Value t136393 = get(i_61825, NM(300), SITE(92563)); add(t136393, Value(((W6_61831 * j_61840) / n3_61830))); }), out7_61826}; invoke(t136391, NM(368), SITE(92564), t136392, uint32_t(2)); }); }); Value b_61842 = ({ const Value t136394 = self; ({ const Value t136395[] = {({ Value t136396 = get(i_61825, NM(300), SITE(92565)); add(t136396, Value(((W6_61831 * (j_61840 + 1.0)) / n3_61830))); }), out7_61826}; invoke(t136394, NM(368), SITE(92566), t136395, uint32_t(2)); }); }); double ma_61843 = ((-25.0) + ((W6_61831 * j_61840) / n3_61830)); double mb_61844 = ((-25.0) + ((W6_61831 * (j_61840 + 1.0)) / n3_61830)); double ua_61845 = (less(get(i_61825, NM(301), SITE(92567)), Value(0.0), 0) ? f10038(Value(ma_61843), c2_61828) : f10038(Value((-ma_61843)), c2_61828)); double ub_61846 = (less(get(i_61825, NM(301), SITE(92568)), Value(0.0), 0) ? f10038(Value(mb_61844), c2_61828) : f10038(Value((-mb_61844)), c2_61828));
if (((Jmax(ua_61845, ub_61846) < 0.0) || (Jmin(ua_61845, ub_61846) > 1.0))) {
continue;
}
(void)({ const Value t136397 = V3_61829; ({ Arr* t136398 = array(18); spread(t136398, f10039(a2_61841, get(c2_61828, NM(728), SITE(92569)), out7_61826, i_61825, off3_61832)); t136398->push(Value(ua_61845)); t136398->push(Value(1.0)); spread(t136398, f10039(b_61842, get(c2_61828, NM(728), SITE(92570)), out7_61826, i_61825, off3_61832)); t136398->push(Value(ub_61846)); t136398->push(Value(1.0)); spread(t136398, f10039(b_61842, get(c2_61828, NM(729), SITE(92571)), out7_61826, i_61825, off3_61832)); t136398->push(Value(ub_61846)); t136398->push(Value(0.0)); spread(t136398, f10039(a2_61841, get(c2_61828, NM(728), SITE(92572)), out7_61826, i_61825, off3_61832)); t136398->push(Value(ua_61845)); t136398->push(Value(1.0)); spread(t136398, f10039(b_61842, get(c2_61828, NM(729), SITE(92573)), out7_61826, i_61825, off3_61832)); t136398->push(Value(ub_61846)); t136398->push(Value(0.0)); spread(t136398, f10039(a2_61841, get(c2_61828, NM(729), SITE(92574)), out7_61826, i_61825, off3_61832)); t136398->push(Value(ua_61845)); t136398->push(Value(0.0)); const Value t136398r = invoke(t136397, NM(5), SITE(92575), t136398->a, uint32_t(t136398->n)); keep(t136398); t136398r; }); });
}
} }
}
if (!truthy(bodies6_61834)) {
{
Value sg_61850 = get(i_61825, NM(301), SITE(92576)); Value q2_61851 = ({ const Value t136399 = self; ({ const Value t136400[] = {add(get(i_61825, NM(300), SITE(92577)), Value(25.0)), out7_61826}; invoke(t136399, NM(368), SITE(92578), t136400, uint32_t(2)); }); }); Value g_61852 = ({ const Value t136401[] = {Value((({ Value t136406 = ({ const Value t136402 = get(self, NM(32), SITE(92579)); ({ const Value t136403[] = {add(get(i_61825, NM(300), SITE(92580)), Value(31.0))}; invoke(t136402, NM(481), SITE(92581), t136403, uint32_t(1)); }); }); (num(t136406) - num(({ const Value t136404 = get(self, NM(32), SITE(92582)); ({ const Value t136405[] = {add(get(i_61825, NM(300), SITE(92583)), Value(19.0))}; invoke(t136404, NM(481), SITE(92584), t136405, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_24, undefined, t136401, uint32_t(3)); });
(void)({ const Value t136407 = self; ({ const Value t136408[] = {i_61825, Value(function(w10040, "", 2, {i_61825, sg_61850, out7_61826, off3_61832, self}, 2)), Value(25.0), listed({Value((num(get(q2_61851, NM(304), SITE(92585))) * num(g_61852))), Value(((-num(get(q2_61851, NM(127), SITE(92586)))) * num(g_61852)))}), Value(10.0), u_61836}; invoke(t136407, NM(2881), SITE(92587), t136408, uint32_t(6)); }); });
}
}
if (truthy(bodies6_61834)) {
return undefined;
}
if (truthy(lengthOf(V3_61829, SITE(92588)))) {
(void)({ const Value t136412 = ({ const Value t136409 = get(self, NM(75), SITE(92589)); ({ const Value t136410[] = {TX(1964), ({ const Value t136411[] = {V3_61829}; construct(global(NM(624), SITE(92590)), t136411, uint32_t(1)); })}; invoke(t136409, NM(1605), SITE(92591), t136410, uint32_t(2)); }); }); set(i_61825, NM(361), t136412, SITE(92592)); t136412; });
}
for (Walk t136413(({ const Value t136415 = get(c2_61828, NM(454), SITE(92593)); truthy(t136415) ? t136415 : Value(array()); })); t136413.next();) { const Value t136414 = listOf(t136413.now()); Value m3_61857 = element(t136414, 0.0); Value h4_61858 = element(t136414, 1.0); Value q2_61859 = element(t136414, 2.0); Value s2_61860 = element(t136414, 3.0); Value q0_61861 = element(t136414, 4.0);
{
bool face4_61862 = (less(get(i_61825, NM(301), SITE(92594)), Value(0.0), 0) ? less(s2_61860, Value(0.0), 1) : less(s2_61860, Value(0.0), 0)); Value X_61863 = ({ Value t136416 = add(get(i_61825, NM(300), SITE(92595)), Value(25.0)); add(t136416, (less(get(i_61825, NM(301), SITE(92596)), Value(0.0), 0) ? m3_61857 : Value((-num(m3_61857))))); });
if (((!face4_61862 || less(X_61863, get(i_61825, NM(300), SITE(92597)), 0)) || less(X_61863, add(get(i_61825, NM(300), SITE(92598)), Value(50.0)), 1))) {
continue;
}
Value p_61864 = ({ const Value t136417 = self; ({ const Value t136418[] = {X_61863, out7_61826}; invoke(t136417, NM(368), SITE(92599), t136418, uint32_t(2)); }); }); Value o_61865 = f10037(p_61864, i_61825, off3_61832); Value o2_61866 = add(o_61865, Value((num(get(i_61825, NM(301), SITE(92600))) * 10.0))); Value eave_61870 = (less(h4_61858, Value(4.0), 1) ? Value((num(h4_61858) - 0.35)) : h4_61858);
if (less(h4_61858, Value(4.0), 1)) {
{
(void)f10043(Value((-0.5)), Value(2.9), f10042(({ const Value t136419 = q0_61861; truthy(t136419) ? t136419 : q2_61859; }), 0.82), i_61825, L2_61837, o2_61866, o_61865, kw_61833, p_61864, out7_61826);
(void)f10043(Value(2.9), eave_61870, f10042(q2_61859, 0.82), i_61825, L2_61837, o2_61866, o_61865, kw_61833, p_61864, out7_61826);
(void)f10043(eave_61870, h4_61858, f10042(q2_61859, 0.5), i_61825, L2_61837, o2_61866, o_61865, kw_61833, p_61864, out7_61826);
}
} else {
(void)f10043(Value((-0.5)), h4_61858, f10042(q2_61859, 0.82), i_61825, L2_61837, o2_61866, o_61865, kw_61833, p_61864, out7_61826);
}
if (less(h4_61858, Value(5.0), 1)) {
{
Value P14_61878 = ({ const Value t136420 = self; ({ const Value t136421[] = {Value((num(X_61863) - 0.05)), out7_61826}; invoke(t136420, NM(368), SITE(92601), t136421, uint32_t(2)); }); }); Value O2_61879 = f10037(P14_61878, i_61825, off3_61832); Value W22_61880 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_61885 = 1.0;
for (; less(Value(((f3_61885 * 3.0) + 2.4)), h4_61858, 0); (f3_61885 = (f3_61885 + 1.0))) {
for (Walk t136423(listed({Value(2.2), Value(6.2)})); t136423.next();) { Value v_61886 = t136423.now();
if (less(({ const Value t136424[] = {Value(double(i32(num(X_61863)) | i32(0.0))), Value(f3_61885), v_61886}; call(G.hash_28, undefined, t136424, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_61825, NM(301), SITE(92602)), Value(0.0), 0)) { (void)({ const Value t136425 = L2_61837; ({ const Value t136426[] = {({ Value t136427 = add(v_61886, Value(1.3)); f10044(t136427, ((f3_61885 * 3.0) + 0.6), P14_61878, O2_61879, i_61825, out7_61826); }), f10044(v_61886, ((f3_61885 * 3.0) + 0.6), P14_61878, O2_61879, i_61825, out7_61826), f10044(v_61886, ((f3_61885 * 3.0) + 2.0), P14_61878, O2_61879, i_61825, out7_61826), ({ Value t136428 = add(v_61886, Value(1.3)); f10044(t136428, ((f3_61885 * 3.0) + 2.0), P14_61878, O2_61879, i_61825, out7_61826); }), W22_61880, kw_61833}; invoke(t136425, NM(1481), SITE(92603), t136426, uint32_t(6)); }); });
 } else { (void)({ const Value t136429 = L2_61837; ({ const Value t136430[] = {f10044(v_61886, ((f3_61885 * 3.0) + 0.6), P14_61878, O2_61879, i_61825, out7_61826), ({ Value t136431 = add(v_61886, Value(1.3)); f10044(t136431, ((f3_61885 * 3.0) + 0.6), P14_61878, O2_61879, i_61825, out7_61826); }), ({ Value t136432 = add(v_61886, Value(1.3)); f10044(t136432, ((f3_61885 * 3.0) + 2.0), P14_61878, O2_61879, i_61825, out7_61826); }), f10044(v_61886, ((f3_61885 * 3.0) + 2.0), P14_61878, O2_61879, i_61825, out7_61826), W22_61880, kw_61833}; invoke(t136429, NM(1481), SITE(92604), t136430, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L2_61837, NM(304), SITE(92605)))) {
(void)({ const Value t136436 = ({ const Value t136433 = get(self, NM(75), SITE(92606)); ({ const Value t136434[] = {TX(1978), ({ const Value t136435 = L2_61837; invoke(t136435, NM(724), SITE(92607), nullptr, uint32_t(0)); })}; invoke(t136433, NM(1605), SITE(92608), t136434, uint32_t(2)); }); }); set(i_61825, NM(379), t136436, SITE(92609)); t136436; });
}
return undefined;
}
// sh 71836
Value w10057(const Call& c) { (void)c;     Value c2_61936 = c[0]; Value k_61937 = c[1]; 
return ({ const Value t136627 = c2_61936; ({ const Value t136628[] = {Value(function(w10058, "", 1, {k_61937}, 2))}; invoke(t136627, NM(41), SITE(92793), t136628, uint32_t(1)); }); });
}
// villa 72855
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_62580 = c[0]; Value i_62581 = c[1]; Value T4_62582 = c[2]; 
Value A3_62583 = ({ const Value t137962[] = {K_62580, i_62581, T4_62582, Value(20.0)}; call(G.across_2253, undefined, t137962, uint32_t(4)); });
if (!truthy(A3_62583)) {
return undefined;
}
Value P14_62584 = ({ const Value t137963[] = {K_62580, ({ Obj* t137964 = object(2); copyInto(t137964, get(A3_62583, NM(807), SITE(93775))); t137964->put(NM(361), Value((num(get(get(A3_62583, NM(807), SITE(93776)), NM(361), SITE(93777))) * 1.15))); Value{t137964}; }), made(SHAPE(173), {Value((less(({ const Value t137965 = T4_62582; ({ const Value t137966[] = {Value(1.0)}; invoke(t137965, NM(313), SITE(93778), t137966, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2258, undefined, t137963, uint32_t(3)); }); Value q2_62585 = ({ Value t137969 = G.SKIN7_2248; element(t137969, double(i32((num(({ const Value t137967 = T4_62582; ({ const Value t137968[] = {Value(2.0)}; invoke(t137967, NM(313), SITE(93779), t137968, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_62586 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t137970 = P14_62584; ({ const Value t137971[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE5_2250}; invoke(t137970, NM(259), SITE(93780), t137971, uint32_t(5)); }); });
(void)({ const Value t137972 = P14_62584; ({ const Value t137973[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t137972, NM(259), SITE(93781), t137973, uint32_t(5)); }); });
(void)({ const Value t137974 = P14_62584; ({ const Value t137975[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_62586, Value(Jmax(1.0, (0.8 * num(get(P14_62584, NM(361), SITE(93782))))))}; invoke(t137974, NM(372), SITE(93783), t137975, uint32_t(3)); }); });
(void)({ const Value t137976 = P14_62584; ({ const Value t137977[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_62585}; invoke(t137976, NM(259), SITE(93784), t137977, uint32_t(5)); }); });
(void)({ const Value t137978 = P14_62584; ({ const Value t137979[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_62581, NM(296), SITE(93785))}; invoke(t137978, NM(380), SITE(93786), t137979, uint32_t(9)); }); });
(void)({ const Value t137980 = P14_62584; ({ const Value t137981[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_62581, NM(296), SITE(93787)), Value(3.0))}; invoke(t137980, NM(380), SITE(93788), t137981, uint32_t(9)); }); });
(void)({ const Value t137982 = P14_62584; ({ const Value t137983[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_62581, NM(296), SITE(93789)), Value(4.0))}; invoke(t137982, NM(380), SITE(93790), t137983, uint32_t(9)); }); });
(void)({ const Value t137984 = P14_62584; ({ const Value t137985[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t137986 = P14_62584; ({ const Value t137987[] = {G.TERRA_2249}; invoke(t137986, NM(375), SITE(93791), t137987, uint32_t(1)); }); })}; invoke(t137984, NM(129), SITE(93792), t137985, uint32_t(2)); }); });
(void)({ const Value t137988 = P14_62584; ({ const Value t137989[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_62585}; invoke(t137988, NM(259), SITE(93793), t137989, uint32_t(5)); }); });
(void)({ const Value t137990 = P14_62584; ({ const Value t137991[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t137992 = P14_62584; ({ const Value t137993[] = {G.TERRA_2249}; invoke(t137992, NM(375), SITE(93794), t137993, uint32_t(1)); }); })}; invoke(t137990, NM(129), SITE(93795), t137991, uint32_t(2)); }); });
{ double e_62587 = 0.0;
for (; (e_62587 < 5.0); (e_62587 = (e_62587 + 1.0))) {
(void)({ const Value t137995 = P14_62584; ({ const Value t137996[] = {listed({listed({Value(((-7.0) + (e_62587 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_62587 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_62587 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_62587 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_62587 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t137995, NM(129), SITE(93796), t137996, uint32_t(3)); }); });
} }
(void)({ const Value t137997 = P14_62584; ({ const Value t137998[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_62586, Value(1.0)}; invoke(t137997, NM(372), SITE(93797), t137998, uint32_t(3)); }); });
for (Walk t137999(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t137999.next();) { const Value t138000 = listOf(t137999.now()); Value a2_62588 = element(t138000, 0.0); Value h4_62589 = element(t138000, 1.0);
(void)({ const Value t138001[] = {P14_62584, a2_62588, Value(7.0), h4_62589, Value(double(i32(num(a2_62588)) & i32(3.0)))}; call(G.cypress_2256, undefined, t138001, uint32_t(5)); });
}
for (Walk t138002(listed({Value((-25.0)), Value(24.0)})); t138002.next();) { Value a2_62590 = t138002.now();
(void)({ const Value t138003[] = {P14_62584, a2_62590, Value(8.0), Value(9.0), Value(double(i32(num(a2_62590)) & i32(7.0)))}; call(G.palm2_2257, undefined, t138003, uint32_t(5)); });
}
(void)({ const Value t138004 = P14_62584; ({ const Value t138005[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(51), Value(1.0)}; invoke(t138004, NM(387), SITE(93798), t138005, uint32_t(5)); }); });
(void)({ const Value t138006 = P14_62584; ({ const Value t138007[] = {Value(56.0), Value(0.0), Value(23.0), TX(51), Value(3.0)}; invoke(t138006, NM(387), SITE(93799), t138007, uint32_t(5)); }); });
(void)({ const Value t138008 = P14_62584; ({ const Value t138009[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t138008, NM(378), SITE(93800), t138009, uint32_t(3)); }); });
{ double e_62591 = 0.0;
for (; (e_62591 < 8.0); (e_62591 = (e_62591 + 1.0))) {
(void)({ const Value t138011 = P14_62584; ({ const Value t138012[] = {Value(((-42.0) + (e_62591 * 12.0))), Value(6.0), Value(1.5), G.WARM2_340, Value(0.9)}; invoke(t138011, NM(383), SITE(93801), t138012, uint32_t(5)); }); });
} }
(void)({ const Value t138013[] = {K_62580, P14_62584, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_351, undefined, t138013, uint32_t(6)); });
return undefined;
}
// oldfort 73164
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value K_62751 = c[0]; Value i_62752 = c[1]; Value T4_62753 = c[2]; 
Value P14_62754 = f228(K_62751, T4_62753, made(SHAPE(1196), {({ const Value t138521 = K_62751; ({ const Value t138522[] = {Value(0.7), get(T4_62753, NM(361), SITE(94108))}; invoke(t138521, NM(492), SITE(94109), t138522, uint32_t(2)); }); }), Value((less(({ const Value t138523 = T4_62753; ({ const Value t138524[] = {Value(1.0)}; invoke(t138523, NM(313), SITE(94110), t138524, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_62755 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t138525 = P14_62754; ({ const Value t138526[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_62755}; invoke(t138525, NM(129), SITE(94111), t138526, uint32_t(2)); }); });
if (less(get(K_62751, NM(445), SITE(94112)), Value(0.3), 1)) {
(void)({ const Value t138527[] = {K_62751, P14_62754, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10162, "", 1, {T4_62753}, 2))}; call(G.cap_465, undefined, t138527, uint32_t(4)); });
}
(void)({ const Value t138528 = P14_62754; ({ const Value t138529[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_62752, NM(296), SITE(94113)), made(SHAPE(1201), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t138528, NM(380), SITE(94114), t138529, uint32_t(10)); }); });
for (Walk t138530(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t138530.next();) { Value a2_62757 = t138530.now();
(void)({ const Value t138531 = P14_62754; ({ const Value t138532[] = {listed({listed({Value((num(a2_62757) - 4.0)), Value(11.0)}), listed({Value((num(a2_62757) - 3.0)), Value(14.0)}), listed({a2_62757, Value(15.0)}), listed({add(a2_62757, Value(3.0)), Value(14.0)}), listed({add(a2_62757, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t138531, NM(129), SITE(94115), t138532, uint32_t(2)); }); });
}
(void)({ const Value t138533 = P14_62754; ({ const Value t138534[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P14_62754, NM(365), SITE(94116)), Value(0.8)}; invoke(t138533, NM(372), SITE(94117), t138534, uint32_t(3)); }); });
(void)({ const Value t138535 = P14_62754; ({ const Value t138536[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t138535, NM(372), SITE(94118), t138536, uint32_t(3)); }); });
return undefined;
}
// behind3 73919
Value w10239(const Call& c) { Globals& G = *now_; (void)c;     Value K_63224 = c[0]; 
for (Walk t139880(get(K_63224, NM(346), SITE(94968))); t139880.next();) { Value i_63225 = t139880.now();
if (equal(get(i_63225, NM(9), SITE(94969)), TX(311))) {
{
if (equal(get(i_63225, NM(286), SITE(94970)), TX(6716))) {
(void)({ const Value t139881[] = {K_63224, i_63225, Value(7.0), Value(100.0)}; call(G.lift2_2283, undefined, t139881, uint32_t(4)); });
}
}
}
}
return undefined;
}
// board4 74605
Value w10328(const Call& c) { (void)c;     Value P14_63540 = c[0]; Value t_63541 = c[1]; Value a2_63542 = c[2]; Value b_63543 = c[3]; Value size2_63544 = c[4]; Value q2_63545 = c[5]; Value post2_63546 = c[6]; 
double w_63547 = (((num(lengthOf(t_63541, SITE(95319))) * num(size2_63544)) * 0.62) + 0.5);
if (!equal(post2_63546, ({ 0.0; undefined; }))) {
(void)({ const Value t140392 = P14_63540; ({ const Value t140393[] = {listed({listed({listed({Value((num(a2_63542) - (w_63547 * 0.4))), post2_63546}), listed({Value((num(a2_63542) - (w_63547 * 0.4))), b_63543})}), listed({listed({add(a2_63542, Value((w_63547 * 0.4))), post2_63546}), listed({add(a2_63542, Value((w_63547 * 0.4))), b_63543})})}), get(P14_63540, NM(365), SITE(95320)), Value(Jmax(1.0, (0.07 * num(get(P14_63540, NM(361), SITE(95321))))))}; invoke(t140392, NM(372), SITE(95322), t140393, uint32_t(3)); }); });
}
(void)({ const Value t140394 = P14_63540; ({ const Value t140395[] = {Value((num(a2_63542) - (w_63547 / 2.0))), b_63543, Value(w_63547), Value((num(size2_63544) * 1.3)), q2_63545}; invoke(t140394, NM(259), SITE(95323), t140395, uint32_t(5)); }); });
(void)({ const Value t140396 = P14_63540; ({ const Value t140397[] = {t_63541, a2_63542, add(b_63543, Value((num(size2_63544) * 0.32))), size2_63544, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t140396, NM(60), SITE(95324), t140397, uint32_t(5)); }); });
return undefined;
}
// function 75067
Value w10378(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_63808 = c.fn->held_()[0]; const Value down5_63809 = c.fn->held_()[1]; const Value flat9_63810 = c.fn->held_()[2]; const Value tall_63811 = c.fn->held_()[3];  Value X_63812 = c[0]; Value z_63813 = c[1]; Value base9_63814 = c[2]; Value k_63815 = c[3]; Value sd_63816 = c[4]; 
double off3_63817 = Jmax(0.0, (num(z_63813) - 36.0)); double n3_63818 = ({ double t141022 = ({ double t141020 = (num(({ const Value t141018[] = {sd_63816, k_63815, Value((num(X_63812) / ((num(z_63813) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t141018, uint32_t(3)); })) * 0.6); (t141020 + (num(({ const Value t141019[] = {sd_63816, add(k_63815, Value(40.0)), Value((num(X_63812) / ((num(z_63813) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t141019, uint32_t(3)); })) * 0.28)); }); (t141022 + (num(({ const Value t141021[] = {sd_63816, add(k_63815, Value(80.0)), Value((num(X_63812) / ((num(z_63813) * 0.05) + 22.0)))}; call(G.noise_29, undefined, t141021, uint32_t(3)); })) * 0.12)); }); Value side7_63819 = ({ const Value t141023[] = {Value(((num(({ const Value t141024[] = {sd_63816, Value(610.0), Value((num(X_63812) / 2600.0))}; call(G.noise_29, undefined, t141024, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t141023, uint32_t(3)); }); Value near11_63820 = add(add(base9_63814, Value(({ double t141026 = ((Jmin(off3_63817, 620.0) * num((less(side7_63819, Value(0.0), 1) ? up6_63808 : down5_63809))) * num(side7_63819)); (t141026 * num(({ const Value t141025[] = {Value(off3_63817), Value(0.0), flat9_63810}; call(G.ease_27, undefined, t141025, uint32_t(3)); }))); }))), Value(((off3_63817 * 0.035) * n3_63818)));
if (less(z_63813, Value(500.0), 0)) {
return near11_63820;
}
Value open10_63821 = ({ const Value t141027[] = {({ const Value t141028[] = {sd_63816, add(Value(614.0), k_63815), Value((num(X_63812) / (num(z_63813) * 1.5)))}; call(G.noise_29, undefined, t141028, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_27, undefined, t141027, uint32_t(3)); }); double r_63822 = (1.0 - std::fabs(num(({ const Value t141029[] = {sd_63816, k_63815, Value((num(X_63812) / ((num(z_63813) * 0.55) + 300.0)))}; call(G.noise_29, undefined, t141029, uint32_t(3)); })))); double far6_63823 = ({ Value t141032 = add(base9_63814, Value((({ double t141030 = (num(z_63813) * num(tall_63811)); (t141030 * (0.28 + (0.72 * num(open10_63821)))); }) * ((0.45 + ((0.55 * r_63822) * r_63822)) + (0.22 * n3_63818))))); (num(t141032) - (less(side7_63819, Value(0.0), 0) ? ({ double t141031 = (num(down5_63809) * 260.0); (t141031 * (-num(side7_63819))); }) : 0.0)); });
return ({ const Value t141033[] = {near11_63820, Value(far6_63823), ({ const Value t141034[] = {Value(std::log(num(z_63813))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_27, undefined, t141034, uint32_t(3)); })}; call(G.mix_25, undefined, t141033, uint32_t(3)); });
}
// col 76520
Value f10478(Value q3_64358, Value K_64346, Value i_64347, Value L2_64351, Value g_64354) { 
return ({ const Value t142566 = K_64346; ({ const Value t142567[] = {({ const Value t142568 = K_64346; ({ const Value t142569[] = {({ const Value t142570 = K_64346; ({ const Value t142571[] = {get(i_64347, NM(298), SITE(96579)), ({ const Value t142572 = K_64346; ({ const Value t142573[] = {({ const Value t142574 = L2_64351; ({ const Value t142575[] = {q3_64358}; invoke(t142574, NM(393), SITE(96580), t142575, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_64354)))}; invoke(t142572, NM(360), SITE(96581), t142573, uint32_t(3)); }); })}; invoke(t142570, NM(408), SITE(96582), t142571, uint32_t(2)); }); }), get(L2_64351, NM(287), SITE(96583)), Value((0.3 * (1.0 - num(get(L2_64351, NM(389), SITE(96584))))))}; invoke(t142568, NM(360), SITE(96585), t142569, uint32_t(3)); }); })}; invoke(t142566, NM(359), SITE(96586), t142567, uint32_t(1)); }); });
}
// pronghorn 76726
Value w10507(const Call& c) { (void)c;     Value K_64508 = c[0]; Value q2_64509 = c[1]; Value T4_64510 = c[2]; 
(void)({ const Value t143053 = K_64508; ({ const Value t143054[] = {q2_64509, TX(6934), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t143055 = T4_64510; ({ const Value t143056[] = {Value(1.0)}; invoke(t143055, NM(313), SITE(96942), t143056, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(6935), TX(6936)}), listed({TX(6937), TX(6938)})})})}; invoke(t143053, NM(1427), SITE(96943), t143054, uint32_t(3)); }); });
return undefined;
}
// tamarisk 77350
Value w10591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143977[] = {Value(6.0), G.feather_2441}; call(G.set5_2433, undefined, t143977, uint32_t(2)); });
}
// species 78350
Value w10652(const Call& c) { (void)c;     Value r_65108 = c[0]; Value d_65109 = c[1]; Value H5_65110 = c[2]; 
return (less(r_65108, Value(0.66), 0) ? listed({TX(7189), Value(9.0), Value(19.0)}) : (less(r_65108, Value(0.84), 0) ? listed({TX(246), Value(9.0), Value(20.0)}) : (less(r_65108, Value(0.92), 0) ? listed({TX(1711), Value(0.4), Value(1.0)}) : listed({TX(251), Value(0.7), Value(2.6)}))));
}
// W6 80162
double f10789(double u_65913) { 
return (110.0 + (420.0 * Jpow(u_65913, 0.7)));
}
// horses 81631
Value w10964(const Call& c) { (void)c;     Value K_66871 = c[0]; Value q2_66872 = c[1]; 
(void)({ const Value t148761 = K_66871; ({ const Value t148762[] = {q2_66872, TX(988), made(SHAPE(1174), {Value(5.0), Value(18.0)})}; invoke(t148761, NM(1427), SITE(100449), t148762, uint32_t(3)); }); });
return undefined;
}
// cars3 81756
Value w10980(const Call& c) { (void)c;     Value K_66945 = c[0]; Value i_66946 = c[1]; Value z_66947 = c[2]; Value l_66948 = c[3]; 
for (Walk t148977(l_66948); t148977.next();) { const Value t148978 = listOf(t148977.now()); Value d_66949 = element(t148978, 0.0); Value k_66950 = element(t148978, 1.0); Value paint4_66951 = element(t148978, 2.0); Value t148979 = element(t148978, 3.0); if (t148979.undef()) t148979 = Value(1.0); Value dir_66952 = t148979; Value t148980 = element(t148978, 4.0); if (t148980.undef()) t148980 = Value(4.7); Value len_66953 = t148980;
(void)({ const Value t148981 = K_66945; ({ const Value t148982[] = {made(SHAPE(534), {k_66950, add(get(i_66946, NM(283), SITE(100611)), d_66949), dir_66952, Value(0.0), len_66953, paint4_66951, Value(0.0), Value(1.0), Value(true)}), z_66947, Value(function(w10981, "", 1, {z_66947, K_66945}, 2))}; invoke(t148981, NM(1450), SITE(100612), t148982, uint32_t(3)); }); });
}
return undefined;
}
// pool2 81788
Value w10990(const Call& c) { (void)c;     Value K_67001 = c[0]; Value P14_67002 = c[1]; Value a2_67003 = c[2]; Value w_67004 = c[3]; Value t149030 = c[4]; if (t149030.undef()) t149030 = Value(0.5); Value y_67005 = t149030; 
(void)({ const Value t149031 = P14_67002; ({ const Value t149032[] = {Value((num(a2_67003) - 0.6)), Value((-1.4)), add(w_67004, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t149031, NM(259), SITE(100639), t149032, uint32_t(5)); }); });
(void)({ const Value t149033 = P14_67002; ({ const Value t149034[] = {listed({listed({a2_67003, y_67005}), listed({add(a2_67003, Value(1.4)), add(y_67005, Value(0.7))}), listed({Value((num(add(a2_67003, w_67004)) - 1.4)), add(y_67005, Value(0.7))}), listed({add(a2_67003, w_67004), y_67005})}), ({ const Value t149035 = K_67001; ({ const Value t149036[] = {({ const Value t149037 = K_67001; ({ const Value t149038[] = {({ const Value t149039 = K_67001; ({ const Value t149040[] = {get(get(K_67001, NM(97), SITE(100640)), NM(399), SITE(100641)), ({ const Value t149041 = get(K_67001, NM(97), SITE(100642)); ({ const Value t149042[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t149041, NM(393), SITE(100643), t149042, uint32_t(1)); }); }), Value(0.4)}; invoke(t149039, NM(360), SITE(100644), t149040, uint32_t(3)); }); }), get(get(K_67001, NM(97), SITE(100645)), NM(287), SITE(100646)), Value(0.2)}; invoke(t149037, NM(360), SITE(100647), t149038, uint32_t(3)); }); })}; invoke(t149035, NM(359), SITE(100648), t149036, uint32_t(1)); }); }), Value(false)}; invoke(t149033, NM(129), SITE(100649), t149034, uint32_t(3)); }); });
return undefined;
}
// dep 82076
double f11008(double e_67163) { 
return (1.0 - (1.0 / (1.0 + (e_67163 * 0.62))));
}
// function 83120
Value w11070(const Call& c) { (void)c;     const Value t150316 = listOf(c[0]); Value a2_67515 = element(t150316, 0.0); Value b_67516 = element(t150316, 1.0); 
return listed({a2_67515, Value((num(b_67516) - 0.008))});
}
// grow3 83239
Value f11092(double x_67640, double y_67641, double a2_67642, double r_67643, double deep4_67644, Value W6_67637, Value L2_67636, Value s2_67634) { Globals& G = *now_; 
double X_67645 = (x_67640 + (std::sin(a2_67642) * r_67643)); double Y_67646 = (y_67641 + (std::cos(a2_67642) * r_67643));
(void)({ const Value t150470 = W6_67637; ({ const Value t150471[] = {({ const Value t150472[] = {Value(x_67640), Value(y_67641), Value(X_67645), Value(Y_67646), Value((0.012 + (0.009 * deep4_67644))), Value((0.009 + (0.007 * deep4_67644)))}; call(G.stick3_2588, undefined, t150472, uint32_t(6)); })}; invoke(t150470, NM(5), SITE(101406), t150471, uint32_t(1)); }); });
if (truthy(deep4_67644)) {
for (Walk t150473(listed({Value((-1.0)), Value(1.0)})); t150473.next();) { Value d_67647 = t150473.now();
(void)f11092(X_67645, Y_67646, ((a2_67642 * 0.8) + (num(d_67647) * (0.34 + (0.12 * num(f11091(lengthOf(W6_67637, SITE(101407)), s2_67634)))))), (r_67643 * 0.74), (deep4_67644 - 1.0), W6_67637, L2_67636, s2_67634);
}
} else {
{ double e_67648 = 0.0;
for (; (e_67648 < 7.0); (e_67648 = (e_67648 + 1.0))) {
{
double q2_67649 = ((-1.6) + ((3.2 * e_67648) / 6.0));
(void)({ const Value t150475 = L2_67636; ({ const Value t150476[] = {listed({listed({Value((X_67645 - 0.012)), Value(Y_67646)}), listed({Value((X_67645 + (std::sin(q2_67649) * 0.1))), Value((Y_67646 + (std::cos(q2_67649) * 0.09)))}), listed({Value((X_67645 + 0.012)), Value(Y_67646)})})}; invoke(t150475, NM(5), SITE(101408), t150476, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// shade5 83571
Value w11144(const Call& c) { (void)c;     Value K_67787 = c[0]; Value P14_67788 = c[1]; Value x_67789 = c[2]; Value w_67790 = c[3]; Value h4_67791 = c[4]; Value cloth4_67792 = c[5]; 
(void)({ const Value t150682 = P14_67788; ({ const Value t150683[] = {listed({listed({listed({Value((num(x_67789) - (num(w_67790) / 2.0))), Value(0.0)}), listed({Value((num(x_67789) - (num(w_67790) / 2.0))), h4_67791})}), listed({listed({add(x_67789, Value((num(w_67790) / 2.0))), Value(0.0)}), listed({add(x_67789, Value((num(w_67790) / 2.0))), add(h4_67791, Value(0.12))})})}), ({ const Value t150684 = K_67787; ({ const Value t150685[] = {({ const Value t150686 = K_67787; ({ const Value t150687[] = {({ const Value t150688 = get(K_67787, NM(97), SITE(101496)); ({ const Value t150689[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t150688, NM(393), SITE(101497), t150689, uint32_t(1)); }); }), get(get(K_67787, NM(97), SITE(101498)), NM(287), SITE(101499)), Value(0.15)}; invoke(t150686, NM(360), SITE(101500), t150687, uint32_t(3)); }); })}; invoke(t150684, NM(359), SITE(101501), t150685, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_67788, NM(361), SITE(101502))))))}; invoke(t150682, NM(372), SITE(101503), t150683, uint32_t(3)); }); });
(void)({ const Value t150690 = P14_67788; ({ const Value t150691[] = {listed({listed({Value(((num(x_67789) - (num(w_67790) / 2.0)) - 0.3)), Value((num(h4_67791) - 0.16))}), listed({Value(((num(x_67789) - (num(w_67790) / 2.0)) - 0.1)), add(h4_67791, Value(0.14))}), listed({add(add(x_67789, Value((num(w_67790) / 2.0))), Value(0.2)), add(h4_67791, Value(0.3))}), listed({add(add(x_67789, Value((num(w_67790) / 2.0))), Value(0.4)), Value((num(h4_67791) - 0.02))})}), cloth4_67792}; invoke(t150690, NM(129), SITE(101504), t150691, uint32_t(2)); }); });
return undefined;
}
// g 84617
Value f11300(Value z_68569, Value PY_68565, Value y_68566) { 
return ({ const Value t152927[] = {y_68566, z_68569}; call(PY_68565, undefined, t152927, uint32_t(2)); });
}
// waterfall 84682
Value w11304(const Call& c) { Globals& G = *now_; (void)c;     Value K_68603 = c[0]; Value i_68604 = c[1]; Value T4_68605 = c[2]; 
if (!truthy(({ const Value t153033[] = {K_68603, i_68604, Value((-130.0)), Value(130.0)}; call(G.wide2_2651, undefined, t153033, uint32_t(4)); }))) {
return undefined;
}
const Value t153034 = K_68603; needObject(t153034); Value c2_68606 = get(t153034, NM(127), SITE(103081)); Value L2_68607 = get(t153034, NM(97), SITE(103082)); Value css11_68608 = get(t153034, NM(359), SITE(103083)); const Value t153035 = T4_68605; needObject(t153035); Value m3_68609 = get(t153035, NM(361), SITE(103084)); Value X_68610 = get(t153035, NM(300), SITE(103085)); Value r_68611 = get(t153035, NM(313), SITE(103086)); double y_68612 = ({ Value t153039 = get(T4_68605, NM(33), SITE(103087)); Jmin(num(t153039), num(({ const Value t153036 = K_68603; ({ const Value t153037[] = {Value(({ Value t153038 = get(K_68603, NM(706), SITE(103088)); (num(t153038) - (0.11 * num(get(i_68604, NM(298), SITE(103089))))); })), get(i_68604, NM(298), SITE(103090))}; invoke(t153036, NM(420), SITE(103091), t153037, uint32_t(2)); }); }))); }); double h4_68613 = (70.0 + (70.0 * num(({ const Value t153040[] = {Value(1.0)}; call(r_68611, undefined, t153040, uint32_t(1)); })))); double w_68614 = (90.0 + (50.0 * num(({ const Value t153041[] = {Value(2.0)}; call(r_68611, undefined, t153041, uint32_t(1)); })))); double full_68615 = (0.4 + (0.6 * num(({ const Value t153042[] = {K_68603}; call(G.green2_2660, undefined, t153042, uint32_t(1)); })))); double n3_68617 = 18.0;
(void)({ const Value t153043 = c2_68606; invoke(t153043, NM(148), SITE(103092), nullptr, uint32_t(0)); });
{ double e_68622 = 0.0;
for (; (e_68622 <= n3_68617); (e_68622 = (e_68622 + 1.0))) {
{
double a2_68623 = (((e_68622 / n3_68617) * 2.0) - 1.0);
(void)({ const Value t153045 = c2_68606; ({ const Value t153046[] = {add(X_68610, Value((((a2_68623 * w_68614) * ((std::fabs(a2_68623) > 0.98) ? 1.22 : 1.0)) * num(m3_68609)))), Value((y_68612 - (((std::fabs(a2_68623) > 0.98) ? 0.0 : f11305(a2_68623, h4_68613, i_68604)) * num(m3_68609))))}; invoke(t153045, NM(62), SITE(103093), t153046, uint32_t(2)); }); });
}
} }
(void)({ const Value t153047 = c2_68606; ({ const Value t153048[] = {add(X_68610, Value(((w_68614 * 1.5) * num(m3_68609)))), Value((y_68612 + (40.0 * num(m3_68609))))}; invoke(t153047, NM(62), SITE(103094), t153048, uint32_t(2)); }); });
(void)({ const Value t153049 = c2_68606; ({ const Value t153050[] = {Value((num(X_68610) - ((w_68614 * 1.5) * num(m3_68609)))), Value((y_68612 + (40.0 * num(m3_68609))))}; invoke(t153049, NM(62), SITE(103095), t153050, uint32_t(2)); }); });
(void)({ const Value t153051 = c2_68606; invoke(t153051, NM(158), SITE(103096), nullptr, uint32_t(0)); });
(void)({ const Value t153057 = ({ const Value t153052 = T4_68605; ({ const Value t153053[] = {({ const Value t153054 = K_68603; ({ const Value t153055[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t153056[] = {K_68603}; call(G.green2_2660, undefined, t153056, uint32_t(1)); }))))}; invoke(t153054, NM(360), SITE(103097), t153055, uint32_t(3)); }); })}; invoke(t153052, NM(366), SITE(103098), t153053, uint32_t(1)); }); }); set(c2_68606, NM(49), t153057, SITE(103099)); t153057; });
(void)({ const Value t153058 = c2_68606; invoke(t153058, NM(74), SITE(103100), nullptr, uint32_t(0)); });
(void)({ const Value t153059 = c2_68606; invoke(t153059, NM(54), SITE(103101), nullptr, uint32_t(0)); });
(void)({ const Value t153060 = c2_68606; invoke(t153060, NM(414), SITE(103102), nullptr, uint32_t(0)); });
{ double q2_68624 = 0.0;
for (; (q2_68624 < 5.0); (q2_68624 = (q2_68624 + 1.0))) {
{
(void)({ const Value t153062 = c2_68606; invoke(t153062, NM(148), SITE(103103), nullptr, uint32_t(0)); });
double b_68625 = (0.16 + (q2_68624 * 0.2));
{ double e_68626 = 0.0;
for (; (e_68626 <= n3_68617); (e_68626 = (e_68626 + 1.0))) {
{
double a2_68627 = (((e_68626 / n3_68617) * 2.0) - 1.0);
(void)({ const Value t153064 = c2_68606; const Value t153065 = element(t153064, (truthy(e_68626) ? TX(56) : TX(57))); ({ const Value t153066[] = {add(X_68610, Value((((a2_68627 * w_68614) * 1.3) * num(m3_68609)))), Value((y_68612 - (({ double t153069 = (f11305(a2_68627, h4_68613, i_68604) * b_68625); (t153069 + (2.0 * num(({ const Value t153067[] = {({ Value t153068 = get(i_68604, NM(296), SITE(103104)); add(t153068, Value(q2_68624)); }), Value(9.0), Value((a2_68627 * 8.0))}; call(G.noise_29, undefined, t153067, uint32_t(3)); })))); }) * num(m3_68609))))}; call(t153065, t153064, t153066, uint32_t(2)); }); });
}
} }
(void)({ const Value t153071 = ({ const Value t153070[] = {G.BLACK14_2620, Value(0.16)}; call(css11_68608, undefined, t153070, uint32_t(2)); }); set(c2_68606, NM(146), t153071, SITE(103105)); t153071; });
(void)({ const double t153072 = (((truthy(double(i32(q2_68624) & i32(1.0))) ? 3.0 : 7.0) * num(m3_68609)) + 0.5); set(c2_68606, NM(147), Value(t153072), SITE(103106)); t153072; });
(void)({ const Value t153073 = c2_68606; invoke(t153073, NM(150), SITE(103107), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t153074 = c2_68606; invoke(t153074, NM(61), SITE(103108), nullptr, uint32_t(0)); });
(void)({ const Value t153075 = c2_68606; invoke(t153075, NM(148), SITE(103109), nullptr, uint32_t(0)); });
{ double e_68628 = 0.0;
for (; (e_68628 <= 26.0); (e_68628 = (e_68628 + 1.0))) {
{
double a2_68629 = (((e_68628 / 26.0) * 2.0) - 1.0);
(void)({ const Value t153077 = c2_68606; ({ const Value t153078[] = {add(X_68610, Value((((a2_68629 * w_68614) * 1.5) * num(m3_68609)))), Value((y_68612 - (((18.0 + (9.0 * num(({ const Value t153079[] = {get(i_68604, NM(296), SITE(103110)), Value(e_68628)}; call(G.hash_28, undefined, t153079, uint32_t(2)); })))) * (1.0 - (a2_68629 * a2_68629))) * num(m3_68609))))}; invoke(t153077, NM(62), SITE(103111), t153078, uint32_t(2)); }); });
}
} }
(void)({ const Value t153080 = c2_68606; ({ const Value t153081[] = {add(X_68610, Value(((w_68614 * 3.4) * num(m3_68609)))), Value((y_68612 + (40.0 * num(m3_68609))))}; invoke(t153080, NM(62), SITE(103112), t153081, uint32_t(2)); }); });
(void)({ const Value t153082 = c2_68606; ({ const Value t153083[] = {add(X_68610, Value(((w_68614 * 5.0) * num(m3_68609)))), Value((y_68612 + (90.0 * num(m3_68609))))}; invoke(t153082, NM(62), SITE(103113), t153083, uint32_t(2)); }); });
(void)({ const Value t153084 = c2_68606; ({ const Value t153085[] = {Value((num(X_68610) - ((w_68614 * 5.0) * num(m3_68609)))), Value((y_68612 + (90.0 * num(m3_68609))))}; invoke(t153084, NM(62), SITE(103114), t153085, uint32_t(2)); }); });
(void)({ const Value t153086 = c2_68606; ({ const Value t153087[] = {Value((num(X_68610) - ((w_68614 * 3.4) * num(m3_68609)))), Value((y_68612 + (40.0 * num(m3_68609))))}; invoke(t153086, NM(62), SITE(103115), t153087, uint32_t(2)); }); });
(void)({ const Value t153088 = c2_68606; invoke(t153088, NM(158), SITE(103116), nullptr, uint32_t(0)); });
(void)({ const Value t153094 = ({ const Value t153089 = T4_68605; ({ const Value t153090[] = {({ const Value t153091 = K_68603; ({ const Value t153092[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(92.0), Value(118.0), Value(66.0)}), Value((0.15 + (0.85 * num(({ const Value t153093[] = {K_68603}; call(G.green2_2660, undefined, t153093, uint32_t(1)); })))))}; invoke(t153091, NM(360), SITE(103117), t153092, uint32_t(3)); }); })}; invoke(t153089, NM(366), SITE(103118), t153090, uint32_t(1)); }); }); set(c2_68606, NM(49), t153094, SITE(103119)); t153094; });
(void)({ const Value t153095 = c2_68606; invoke(t153095, NM(74), SITE(103120), nullptr, uint32_t(0)); });
double H5_68618 = f11305(0.0, h4_68613, i_68604); Value white2_68619 = ({ const Value t153096[] = {({ const Value t153097 = K_68603; ({ const Value t153098[] = {({ const Value t153099 = K_68603; ({ const Value t153100[] = {get(L2_68607, NM(399), SITE(103121)), get(L2_68607, NM(287), SITE(103122)), Value(0.4)}; invoke(t153099, NM(360), SITE(103123), t153100, uint32_t(3)); }); }), G.WHITE22_2618, Value((0.06 + (0.81 * num(get(L2_68607, NM(389), SITE(103124))))))}; invoke(t153097, NM(360), SITE(103125), t153098, uint32_t(3)); }); }), Value(0.92)}; call(css11_68608, undefined, t153096, uint32_t(2)); }); double W6_68620 = Jmax(1.3, ((4.0 * num(m3_68609)) * full_68615));
(void)({ const Value t153101 = TX(51); set(c2_68606, NM(126), t153101, SITE(103126)); t153101; });
(void)({ const Value t153102 = white2_68619; set(c2_68606, NM(146), t153102, SITE(103127)); t153102; });
(void)({ const double t153103 = W6_68620; set(c2_68606, NM(147), Value(t153103), SITE(103128)); t153103; });
(void)({ const Value t153104 = c2_68606; invoke(t153104, NM(148), SITE(103129), nullptr, uint32_t(0)); });
(void)({ const Value t153105 = c2_68606; ({ const Value t153106[] = {X_68610, Value((y_68612 - (H5_68618 * num(m3_68609))))}; invoke(t153105, NM(149), SITE(103130), t153106, uint32_t(2)); }); });
(void)({ const Value t153107 = c2_68606; ({ const Value t153108[] = {add(X_68610, Value((0.8 * num(m3_68609)))), Value((y_68612 - (14.0 * num(m3_68609))))}; invoke(t153107, NM(62), SITE(103131), t153108, uint32_t(2)); }); });
(void)({ const Value t153109 = c2_68606; invoke(t153109, NM(150), SITE(103132), nullptr, uint32_t(0)); });
(void)({ const double t153110 = (W6_68620 * 0.45); set(c2_68606, NM(147), Value(t153110), SITE(103133)); t153110; });
(void)({ const Value t153114 = ({ const Value t153111[] = {({ const Value t153112 = K_68603; ({ const Value t153113[] = {get(L2_68607, NM(399), SITE(103134)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t153112, NM(360), SITE(103135), t153113, uint32_t(3)); }); }), Value(0.7)}; call(css11_68608, undefined, t153111, uint32_t(2)); }); set(c2_68606, NM(146), t153114, SITE(103136)); t153114; });
(void)({ const Value t153115 = c2_68606; ({ const Value t153116[] = {listed({Value(4.0), Value(6.0)})}; invoke(t153115, NM(1101), SITE(103137), t153116, uint32_t(1)); }); });
(void)({ const double t153117 = ((-num(get(K_68603, NM(90), SITE(103138)))) * 22.0); set(c2_68606, NM(2954), Value(t153117), SITE(103139)); t153117; });
(void)({ const Value t153118 = c2_68606; invoke(t153118, NM(148), SITE(103140), nullptr, uint32_t(0)); });
(void)({ const Value t153119 = c2_68606; ({ const Value t153120[] = {X_68610, Value((y_68612 - (H5_68618 * num(m3_68609))))}; invoke(t153119, NM(149), SITE(103141), t153120, uint32_t(2)); }); });
(void)({ const Value t153121 = c2_68606; ({ const Value t153122[] = {add(X_68610, Value((0.8 * num(m3_68609)))), Value((y_68612 - (14.0 * num(m3_68609))))}; invoke(t153121, NM(62), SITE(103142), t153122, uint32_t(2)); }); });
(void)({ const Value t153123 = c2_68606; invoke(t153123, NM(150), SITE(103143), nullptr, uint32_t(0)); });
(void)({ const Value t153124 = c2_68606; ({ const Value t153125[] = {Value(array())}; invoke(t153124, NM(1101), SITE(103144), t153125, uint32_t(1)); }); });
(void)({ const Value t153126 = TX(678); set(c2_68606, NM(126), t153126, SITE(103145)); t153126; });
{ double e_68630 = 0.0;
for (; (e_68630 < 7.0); (e_68630 = (e_68630 + 1.0))) {
{
Value u_68631 = ({ Value t153128 = get(K_68603, NM(90), SITE(103146)); f22(t153128, 0.12, e_68630, Value(7.0), undefined); });
(void)({ const Value t153132 = ({ const Value t153129[] = {({ const Value t153130 = K_68603; ({ const Value t153131[] = {get(L2_68607, NM(399), SITE(103147)), G.WHITE22_2618, Value((0.06 + (0.54 * num(get(L2_68607, NM(389), SITE(103148))))))}; invoke(t153130, NM(360), SITE(103149), t153131, uint32_t(3)); }); }), Value(((0.22 * full_68615) * (1.0 - num(u_68631))))}; call(css11_68608, undefined, t153129, uint32_t(2)); }); set(c2_68606, NM(49), t153132, SITE(103150)); t153132; });
(void)({ const Value t153133 = c2_68606; invoke(t153133, NM(148), SITE(103151), nullptr, uint32_t(0)); });
(void)({ const Value t153134 = c2_68606; ({ const Value t153135[] = {add(X_68610, Value((((e_68630 - 3.0) * 4.0) * num(m3_68609)))), Value((y_68612 - ((12.0 + (num(u_68631) * 24.0)) * num(m3_68609)))), Value(((5.0 + (8.0 * num(u_68631))) * num(m3_68609))), Value(0.0), Value(G.TAU48_2617)}; invoke(t153134, NM(162), SITE(103152), t153135, uint32_t(5)); }); });
(void)({ const Value t153136 = c2_68606; invoke(t153136, NM(74), SITE(103153), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 84835
Value w11316(const Call& c) { (void)c;   const Value K_68690 = c.fn->held_()[0]; const Value i_68691 = c.fn->held_()[1];   
(void)({ const Value t153353 = K_68690; ({ const Value t153354[] = {TX(7419), add(get(i_68691, NM(283), SITE(103274)), Value(4.0)), Value((num(get(i_68691, NM(298), SITE(103275))) - 2.0)), made(SHAPE(1753), {Value((-1.0)), get(K_68690, NM(90), SITE(103276))})}; invoke(t153353, NM(923), SITE(103277), t153354, uint32_t(4)); }); });
return undefined;
}
// seals 84902
Value w11322(const Call& c) { Globals& G = *now_; (void)c;     Value K_68746 = c[0]; Value i_68747 = c[1]; Value T03_68748 = c[2]; 
if (!truthy(({ const Value t153504[] = {K_68746, i_68747, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t153504, uint32_t(4)); }))) {
return undefined;
}
Value T4_68749 = ({ const Value t153505[] = {K_68746, i_68747, T03_68748, Value((-4.0))}; call(G.shoreline_2663, undefined, t153505, uint32_t(4)); }); Value y_68750 = ({ const Value t153506 = K_68746; ({ const Value t153507[] = {Value(1.3), get(T4_68749, NM(298), SITE(103366))}; invoke(t153506, NM(420), SITE(103367), t153507, uint32_t(2)); }); }); Value P14_68751 = ({ const Value t153508[] = {K_68746, get(T4_68749, NM(300), SITE(103368)), y_68750, get(T4_68749, NM(361), SITE(103369)), get(T4_68749, NM(92), SITE(103370))}; call(G.pen5_2369, undefined, t153508, uint32_t(5)); });
(void)({ const Value t153509 = P14_68751; ({ const Value t153510[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t153511 = T4_68749; ({ const Value t153512[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t153511, NM(366), SITE(103371), t153512, uint32_t(1)); }); })}; invoke(t153509, NM(129), SITE(103372), t153510, uint32_t(2)); }); });
{ double j_68752 = 0.0;
for (; (j_68752 < 34.0); (j_68752 = (j_68752 + 1.0))) {
{
double x_68753 = ((-31.0) + (63.0 * num(({ const Value t153514 = T4_68749; ({ const Value t153515[] = {Value((j_68752 + 100.0))}; invoke(t153514, NM(313), SITE(103373), t153515, uint32_t(1)); }); })))); double b_68754 = (0.9 - (1.4 * num(({ const Value t153516 = T4_68749; ({ const Value t153517[] = {Value((j_68752 + 140.0))}; invoke(t153516, NM(313), SITE(103374), t153517, uint32_t(1)); }); })))); double d_68755 = (less(({ const Value t153518 = T4_68749; ({ const Value t153519[] = {Value((j_68752 + 180.0))}; invoke(t153518, NM(313), SITE(103375), t153519, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_68756 = (less(({ const Value t153521 = T4_68749; ({ const Value t153522[] = {Value((j_68752 + 220.0))}; invoke(t153521, NM(313), SITE(103377), t153522, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t153520 = (num(get(K_68746, NM(90), SITE(103376))) * 1.4); (t153520 + j_68752); })))) : 0.16); double k_68757 = (less(({ const Value t153523 = T4_68749; ({ const Value t153524[] = {Value((j_68752 + 260.0))}; invoke(t153523, NM(313), SITE(103378), t153524, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t153525 = P14_68751; ({ const Value t153526[] = {listed({f11323((-1.0), 0.0, x_68753, d_68755, k_68757, b_68754), f11323((-0.8), 0.3, x_68753, d_68755, k_68757, b_68754), f11323((-0.1), 0.5, x_68753, d_68755, k_68757, b_68754), f11323(0.3, (0.42 + (up6_68756 * 0.6)), x_68753, d_68755, k_68757, b_68754), f11323(0.42, (0.55 + up6_68756), x_68753, d_68755, k_68757, b_68754), f11323(0.62, (0.56 + up6_68756), x_68753, d_68755, k_68757, b_68754), f11323(0.8, (0.42 + up6_68756), x_68753, d_68755, k_68757, b_68754), f11323(0.62, (0.3 + (up6_68756 * 0.4)), x_68753, d_68755, k_68757, b_68754), f11323(0.7, 0.0, x_68753, d_68755, k_68757, b_68754)}), ({ const Value t153527 = T4_68749; ({ const Value t153528[] = {({ Value t153529 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t153529, Jmod(j_68752, 3.0)); })}; invoke(t153527, NM(366), SITE(103379), t153528, uint32_t(1)); }); }), Value(less(get(T4_68749, NM(361), SITE(103380)), Value(2.4), 1))}; invoke(t153525, NM(129), SITE(103381), t153526, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85597
Value w11377(const Call& c) { (void)c;   const Value P14_68935 = c.fn->held_()[0]; const Value S37_68934 = c.fn->held_()[1]; const Value mat5_68936 = c.fn->held_()[2];   

{ double e_68943 = 0.0;
for (; (e_68943 < 4.0); (e_68943 = (e_68943 + 1.0))) {
(void)({ double t154002 = ((-1.2) + (e_68943 * 0.8)); f11378(t154002, 1.2, 0.95, ((e_68943 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_68935, S37_68934, mat5_68936); });
} }
{ double e_68944 = 0.0;
for (; (e_68944 < 5.0); (e_68944 = (e_68944 + 1.0))) {
(void)({ double t154004 = ((-1.7) + (e_68944 * 0.82)); f11378(t154004, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_68944) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_68935, S37_68934, mat5_68936); });
} }
return undefined;
}
// function 87251
Value w11506(const Call& c) { (void)c;     Value e_69626 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69626) * 0.64))), Value((num(e_69626) * 0.48))}), listed({Value((-19.6)), Value((num(e_69626) * 0.48))})});
}
// roll 87868
Value w11559(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70055 = c[0]; Value k_70056 = c[1]; Value X_70057 = c[2]; Value z_70058 = c[3]; 
return Value(({ double t157304 = ({ double t157302 = (num(({ const Value t157300[] = {sd_70055, k_70056, Value((num(X_70057) / ((num(z_70058) * 0.42) + 230.0)))}; call(G.noise_29, undefined, t157300, uint32_t(3)); })) * 0.6); (t157302 + (num(({ const Value t157301[] = {sd_70055, add(k_70056, Value(40.0)), Value((num(X_70057) / ((num(z_70058) * 0.15) + 70.0)))}; call(G.noise_29, undefined, t157301, uint32_t(3)); })) * 0.28)); }); (t157304 + (num(({ const Value t157303[] = {sd_70055, add(k_70056, Value(80.0)), Value((num(X_70057) / ((num(z_70058) * 0.05) + 22.0)))}; call(G.noise_29, undefined, t157303, uint32_t(3)); })) * 0.12)); }));
}
// beachhuts 88340
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value K_70181 = c[0]; Value i_70182 = c[1]; Value T4_70183 = c[2]; 
double n3_70184 = 9.0; Value P14_70185 = ({ const Value t157507[] = {K_70181, get(T4_70183, NM(300), SITE(105731)), add(get(T4_70183, NM(33), SITE(105732)), Value(1.0)), get(T4_70183, NM(361), SITE(105733)), get(T4_70183, NM(92), SITE(105734))}; call(G.pen3_1566, undefined, t157507, uint32_t(5)); }); Value col_70186 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t157508 = 0.9; set(get(K_70181, NM(127), SITE(105735)), NM(147), Value(t157508), SITE(105736)); t157508; });
{ double e_70187 = 0.0;
for (; (e_70187 < n3_70184); (e_70187 = (e_70187 + 1.0))) {
{
double a2_70188 = ((e_70187 - (n3_70184 / 2.0)) * 3.5); Value q2_70189 = ({ const Value t157510 = T4_70183; ({ const Value t157511[] = {element(col_70186, Jmod(num(({ double t157512 = (e_70187 * 5.0); add(Value(t157512), get(i_70182, NM(296), SITE(105737))); })), 6.0))}; invoke(t157510, NM(366), SITE(105738), t157511, uint32_t(1)); }); });
(void)({ const Value t157513 = P14_70185; ({ const Value t157514[] = {listed({listed({listed({Value((a2_70188 + 0.2)), Value(0.0)}), listed({Value((a2_70188 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_70188 + 2.2)), Value(0.0)}), listed({Value((a2_70188 + 2.2)), Value(0.7)})})}), ({ const Value t157515 = T4_70183; ({ const Value t157516[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t157515, NM(366), SITE(105739), t157516, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_70183, NM(361), SITE(105740))))))}; invoke(t157513, NM(372), SITE(105741), t157514, uint32_t(3)); }); });
(void)({ const Value t157517 = P14_70185; ({ const Value t157518[] = {Value(a2_70188), Value(0.6), Value(2.4), Value(2.0), q2_70189}; invoke(t157517, NM(259), SITE(105742), t157518, uint32_t(5)); }); });
(void)({ const Value t157519 = P14_70185; ({ const Value t157520[] = {listed({listed({Value((a2_70188 - 0.2)), Value(2.5)}), listed({Value((a2_70188 + 1.2)), Value(3.6)}), listed({Value((a2_70188 + 2.6)), Value(2.5)})}), q2_70189}; invoke(t157519, NM(129), SITE(105743), t157520, uint32_t(2)); }); });
(void)({ const Value t157521 = P14_70185; ({ const Value t157522[] = {Value((a2_70188 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t157523 = T4_70183; ({ const Value t157524[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t157523, NM(366), SITE(105744), t157524, uint32_t(1)); }); })}; invoke(t157521, NM(259), SITE(105745), t157522, uint32_t(5)); }); });
(void)({ const Value t157525 = P14_70185; ({ const Value t157526[] = {listed({listed({listed({Value((a2_70188 + 0.7)), Value(0.6)}), listed({Value((a2_70188 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_70188 + 1.7)), Value(0.6)}), listed({Value((a2_70188 + 1.4)), Value(0.0)})})}), ({ const Value t157527 = T4_70183; ({ const Value t157528[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t157527, NM(366), SITE(105746), t157528, uint32_t(1)); }); }), Value(1.0)}; invoke(t157525, NM(372), SITE(105747), t157526, uint32_t(3)); }); });
}
} }
return undefined;
}
// fishercots 88353
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value K_70190 = c[0]; Value i_70191 = c[1]; Value T4_70192 = c[2]; 
const Value t157529 = T4_70192; needObject(t157529); Value r_70193 = get(t157529, NM(313), SITE(105748)); Value P14_70194 = ({ const Value t157530[] = {K_70190, T4_70192, ({ const Value t157531[] = {T4_70192}; call(G.flip_2745, undefined, t157531, uint32_t(1)); })}; call(G.P02_2742, undefined, t157530, uint32_t(3)); }); Value w_70195 = ({ const Value t157532 = T4_70192; ({ const Value t157533[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157532, NM(366), SITE(105749), t157533, uint32_t(1)); }); }); Value th_70196 = ({ const Value t157534 = T4_70192; ({ const Value t157535[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t157534, NM(366), SITE(105750), t157535, uint32_t(1)); }); });
{ double e_70197 = 0.0;
for (; (e_70197 < 5.0); (e_70197 = (e_70197 + 1.0))) {
{
double a2_70198 = ({ double t157538 = ((-26.0) + (e_70197 * 10.4)); (t157538 + (2.0 * num(({ const Value t157537[] = {Value(e_70197)}; call(r_70193, undefined, t157537, uint32_t(1)); })))); }); double ww_70199 = (7.0 + (2.0 * num(({ const Value t157539[] = {Value((e_70197 + 10.0))}; call(r_70193, undefined, t157539, uint32_t(1)); }))));
(void)({ const Value t157540 = P14_70194; ({ const Value t157541[] = {Value(a2_70198), Value(0.0), Value(ww_70199), Value(2.5), w_70195}; invoke(t157540, NM(259), SITE(105751), t157541, uint32_t(5)); }); });
(void)({ const Value t157542 = P14_70194; ({ const Value t157543[] = {listed({listed({Value((a2_70198 - 0.5)), Value(2.4)}), listed({Value((a2_70198 + 0.2)), Value(4.9)}), listed({Value(((a2_70198 + ww_70199) - 0.2)), Value(4.9)}), listed({Value(((a2_70198 + ww_70199) + 0.5)), Value(2.4)})}), th_70196}; invoke(t157542, NM(129), SITE(105752), t157543, uint32_t(2)); }); });
(void)({ const Value t157544 = P14_70194; ({ const Value t157545[] = {Value((a2_70198 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_70195}; invoke(t157544, NM(259), SITE(105753), t157545, uint32_t(5)); }); });
(void)({ const Value t157546 = P14_70194; ({ const Value t157547[] = {Value((a2_70198 + (ww_70199 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t157548 = T4_70192; ({ const Value t157549[] = {({ Value t157551 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t157551, double(i32((num(({ const Value t157550[] = {Value((e_70197 + 20.0))}; call(r_70193, undefined, t157550, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t157548, NM(366), SITE(105754), t157549, uint32_t(1)); }); })}; invoke(t157546, NM(259), SITE(105755), t157547, uint32_t(5)); }); });
(void)({ const Value t157552 = P14_70194; ({ const Value t157553[] = {Value((a2_70198 + (ww_70199 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157554[] = {K_70190, ({ const Value t157555[] = {Value((e_70197 + 30.0))}; call(r_70193, undefined, t157555, uint32_t(1)); }), G.OIL_2741}; call(G.pane2_1565, undefined, t157554, uint32_t(3)); })}; invoke(t157552, NM(259), SITE(105756), t157553, uint32_t(5)); }); });
(void)({ const Value t157556 = P14_70194; ({ const Value t157557[] = {Value((a2_70198 + (ww_70199 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t157558[] = {K_70190, ({ const Value t157559[] = {Value((e_70197 + 40.0))}; call(r_70193, undefined, t157559, uint32_t(1)); }), G.OIL_2741}; call(G.pane2_1565, undefined, t157558, uint32_t(3)); })}; invoke(t157556, NM(259), SITE(105757), t157557, uint32_t(5)); }); });
}
} }
{ double e_70200 = 0.0;
for (; (e_70200 < 3.0); (e_70200 = (e_70200 + 1.0))) {
{
Value Q_70201 = ({ const Value t157561[] = {K_70190, ({ const Value t157562 = K_70190; ({ const Value t157563[] = {Value(({ double t157564 = (num(get(i_70191, NM(283), SITE(105758))) - 14.0); (t157564 + (e_70200 * 13.0)); })), Value((num(get(i_70191, NM(298), SITE(105759))) - 4.0))}; invoke(t157562, NM(419), SITE(105760), t157563, uint32_t(2)); }); }), add(({ const Value t157565 = K_70190; ({ const Value t157566[] = {({ const Value t157567 = get(K_70190, NM(287), SITE(105761)); ({ const Value t157568[] = {Value(({ double t157569 = (num(get(i_70191, NM(283), SITE(105762))) - 14.0); (t157569 + (e_70200 * 13.0)); })), Value((num(get(i_70191, NM(298), SITE(105763))) - 4.0))}; invoke(t157567, NM(6), SITE(105764), t157568, uint32_t(2)); }); }), Value((num(get(i_70191, NM(298), SITE(105765))) - 4.0))}; invoke(t157565, NM(420), SITE(105766), t157566, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t157571 = get(K_70190, NM(101), SITE(105767)); (num(t157571) / num(({ double t157570 = (num(get(i_70191, NM(298), SITE(105768))) - 4.0); add(Value(t157570), get(K_70190, NM(409), SITE(105769))); }))); })), get(T4_70192, NM(92), SITE(105770)), Value((truthy(double(i32(e_70200) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t157561, uint32_t(6)); });
(void)({ const Value t157572[] = {K_70190, Q_70201, Value(0.0), Value(5.4), ({ const Value t157573 = T4_70192; ({ const Value t157574[] = {({ Value t157575 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t157575, e_70200); })}; invoke(t157573, NM(366), SITE(105771), t157574, uint32_t(1)); }); })}; call(G.boat_1612, undefined, t157572, uint32_t(5)); });
(void)({ const Value t157576 = Q_70201; ({ const Value t157577[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_70195, Value(1.3)}; invoke(t157576, NM(372), SITE(105772), t157577, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88881
Value w11632(const Call& c) { (void)c;     Value __70591 = c[0]; Value e_70592 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70592) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70592) * 3.44))), Value(14.6)})});
}
// function 89039
Value w11648(const Call& c) { (void)c;   const Value q2_70687 = c.fn->held_()[0]; const Value K_70686 = c.fn->held_()[1];  Value X_70693 = c[0]; 
return (less(get(q2_70687, NM(298), SITE(106703)), Value(52.0), 0) ? ({ const Value t159154 = get(K_70686, NM(308), SITE(106698)); ({ const Value t159155[] = {X_70693}; invoke(t159154, NM(481), SITE(106699), t159155, uint32_t(1)); }); }) : ({ const Value t159156 = get(K_70686, NM(287), SITE(106700)); ({ const Value t159157[] = {X_70693, get(q2_70687, NM(298), SITE(106701))}; invoke(t159156, NM(6), SITE(106702), t159157, uint32_t(2)); }); }));
}
// goattree 89089
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_70732 = c[0]; Value q2_70733 = c[1]; Value T4_70734 = c[2]; 
Value f3_70735 = get(T4_70734, NM(74), SITE(106766)); double h4_70736 = 5.4; Value P14_70737 = ({ const Value t159265[] = {K_70732, get(T4_70734, NM(0), SITE(106767)), get(T4_70734, NM(33), SITE(106768)), get(T4_70734, NM(361), SITE(106769)), get(T4_70734, NM(365), SITE(106770))}; call(G.pen3_1566, undefined, t159265, uint32_t(5)); });
(void)({ const Value t159266 = T4_70734; ({ const Value t159267[] = {get(T4_70734, NM(0), SITE(106771)), get(T4_70734, NM(33), SITE(106772)), Value(3.0)}; invoke(t159266, NM(82), SITE(106773), t159267, uint32_t(3)); }); });
(void)({ Value t159268 = get(q2_70733, NM(283), SITE(106774)); Value t159269 = get(q2_70733, NM(298), SITE(106775)); Value t159270 = get(q2_70733, NM(302), SITE(106776)); Value t159271 = listed({Value(122.0), Value(104.0), Value(86.0)}); f3420(K_70732, TX(7453), t159268, t159269, Value((h4_70736 * 1.15)), t159270, f3_70735, t159271, get(T4_70734, NM(33), SITE(106777))); });
(void)({ const Value t159272 = P14_70737; ({ const Value t159273[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t159274[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_70735, undefined, t159274, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_70734, NM(361), SITE(106778))))))}; invoke(t159272, NM(372), SITE(106779), t159273, uint32_t(3)); }); });

const Value t159275 = K_70732; needObject(t159275); Value c2_70739 = get(t159275, NM(127), SITE(106780));
(void)({ const Value t159276 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t159277[] = {Value(function(w11658, "", 2, {c2_70739, T4_70734, K_70732, q2_70733}, 2))}; invoke(t159276, NM(12), SITE(106781), t159277, uint32_t(1)); }); });
(void)f11657(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_70732, q2_70733);
(void)({ const Value t159278 = K_70732; ({ const Value t159279[] = {add(get(q2_70733, NM(283), SITE(106782)), Value(4.0)), get(q2_70733, NM(298), SITE(106783)), ({ Obj* t159280 = object(4); copyInto(t159280, ({ const Value t159281 = K_70732; ({ const Value t159282[] = {get(q2_70733, NM(302), SITE(106784))}; invoke(t159281, NM(466), SITE(106785), t159282, uint32_t(1)); }); })); t159280->put(NM(94), TX(877)); t159280->put(NM(649), TX(2080)); t159280->put(NM(121), Value((-1.0))); Value{t159280}; })}; invoke(t159278, NM(312), SITE(106786), t159279, uint32_t(3)); }); });
return undefined;
}
// hot2 89266
Value w11681(const Call& c) { (void)c;     Value e_70876 = c[0]; 
return Value(((less(get(e_70876, NM(79), SITE(107027)), Value(0.3), 0) && less(get(e_70876, NM(434), SITE(107028)), Value(22.0), 1)) && less(get(get(e_70876, NM(309), SITE(107029)), NM(603), SITE(107030)), Value(0.2), 0)));
}
// dry 90003
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value d_71005 = c[0]; 
return Value(((0.2 * num(({ const Value t159745[] = {d_71005}; call(G.capeGreen_2796, undefined, t159745, uint32_t(1)); }))) - 0.04));
}
// night6 91062
Value w11816(const Call& c) { (void)c;     Value e_71294 = c[0]; 
return Value(less(get(e_71294, NM(79), SITE(107508)), Value(0.75), 1));
}
// conchbar 93306
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_72168 = c[0]; Value i_72169 = c[1]; Value T4_72170 = c[2]; 
Value P14_72171 = ({ const Value t162974[] = {K_72168, i_72169, T4_72170}; call(G.begin2_2871, undefined, t162974, uint32_t(3)); }); Value mat5_72172 = ({ const Value t162975[] = {K_72168}; call(G.near6_1563, undefined, t162975, uint32_t(1)); }); const Value t162976 = T4_72170; needObject(t162976); Value r_72173 = get(t162976, NM(313), SITE(108893)); const Value t162977 = K_72168; needObject(t162977); Value L2_72174 = get(t162977, NM(97), SITE(108894)); Value col_72175 = ({ Value t162979 = G.NEON2_1561; element(t162979, ({ Value t162978 = G.TUBES_2866; element(t162978, Jmod(num(get(i_72169, NM(296), SITE(108895))), 7.0)); })); });
(void)({ const Value t162980 = P14_72171; ({ const Value t162981[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162982[] = {({ Value t162983 = G.CONCH_2870; element(t162983, Jmod(num(get(i_72169, NM(296), SITE(108896))), 6.0)); })}; call(mat5_72172, undefined, t162982, uint32_t(1)); })}; invoke(t162980, NM(259), SITE(108897), t162981, uint32_t(5)); }); });
(void)({ const Value t162984 = P14_72171; ({ const Value t162985[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162986[] = {element(G.TIN3_2869, 0.0)}; call(mat5_72172, undefined, t162986, uint32_t(1)); })}; invoke(t162984, NM(129), SITE(108898), t162985, uint32_t(2)); }); });
(void)({ const Value t162987 = P14_72171; ({ const Value t162988[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162989 = K_72168; ({ const Value t162990[] = {({ const Value t162991 = K_72168; ({ const Value t162992[] = {({ const Value t162993 = L2_72174; ({ const Value t162994[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162993, NM(393), SITE(108899), t162994, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_72174, NM(79), SITE(108900)))))}; invoke(t162991, NM(360), SITE(108901), t162992, uint32_t(3)); }); })}; invoke(t162989, NM(359), SITE(108902), t162990, uint32_t(1)); }); })}; invoke(t162987, NM(259), SITE(108903), t162988, uint32_t(5)); }); });
(void)({ const Value t162995 = P14_72171; ({ const Value t162996[] = {({ const Value t162997 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162998[] = {Value(function(w11969, "", 1, {}, 2))}; invoke(t162997, NM(41), SITE(108904), t162998, uint32_t(1)); }); }), ({ const Value t162999[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72172, undefined, t162999, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72171, NM(361), SITE(108905))))))}; invoke(t162995, NM(372), SITE(108906), t162996, uint32_t(3)); }); });
(void)({ const Value t163000 = P14_72171; ({ const Value t163001[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t163002[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72172, undefined, t163002, uint32_t(1)); })}; invoke(t163000, NM(259), SITE(108907), t163001, uint32_t(5)); }); });
(void)({ const Value t163003 = P14_72171; ({ const Value t163004[] = {({ Arr* t163005 = array(2); t163005->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t163005, ({ const Value t163006 = global(NM(319), SITE(108908)); ({ const Value t163007[] = {made(SHAPE(14), {Value(21.0)}), Value(function(w11970, "", 2, {}, 2))}; invoke(t163006, NM(320), SITE(108909), t163007, uint32_t(2)); }); })); Value{t163005}; }), ({ const Value t163008[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72172, undefined, t163008, uint32_t(1)); }), Value(0.9)}; invoke(t163003, NM(372), SITE(108910), t163004, uint32_t(3)); }); });
{ double e_72179 = 0.0;
for (; (e_72179 < 4.0); (e_72179 = (e_72179 + 1.0))) {
(void)({ const Value t163010 = P14_72171; ({ const Value t163011[] = {Value(((-8.0) + (e_72179 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t163012[] = {K_72168, ({ const Value t163013[] = {Value(e_72179)}; call(r_72173, undefined, t163013, uint32_t(1)); })}; call(G.pane2_1565, undefined, t163012, uint32_t(2)); })}; invoke(t163010, NM(259), SITE(108911), t163011, uint32_t(5)); }); });
} }
(void)({ const Value t163014 = P14_72171; ({ const Value t163015[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t163016[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72172, undefined, t163016, uint32_t(1)); })}; invoke(t163014, NM(259), SITE(108912), t163015, uint32_t(5)); }); });
(void)({ const Value t163017[] = {K_72168, P14_72171, ({ Value t163018 = listed({TX(7693), TX(7694), TX(7695)}); element(t163018, Jmod(num(get(i_72169, NM(296), SITE(108913))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72175}; call(G.neonText_1569, undefined, t163017, uint32_t(7)); });
(void)({ const Value t163019[] = {K_72168, P14_72171, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON2_1561, NM(873), SITE(108914)), Value(1.2)}; call(G.tube3_1568, undefined, t163019, uint32_t(5)); });
{ double e_72180 = 0.0;
for (; (e_72180 < 5.0); (e_72180 = (e_72180 + 1.0))) {
if (less(({ const Value t163021[] = {Value((20.0 + e_72180))}; call(r_72173, undefined, t163021, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t163022 = K_72168; ({ const Value t163023[] = {Value(({ double t163024 = (num(get(i_72169, NM(283), SITE(108915))) - 7.0); (t163024 + (e_72180 * 3.2)); })), Value((num(get(i_72169, NM(298), SITE(108916))) - 1.4)), ({ Obj* t163025 = object(4); copyInto(t163025, ({ const Value t163026 = K_72168; ({ const Value t163027[] = {Value(({ double t163028 = Jmod(num(get(i_72169, NM(296), SITE(108917))), 90.0); (t163028 + e_72180); }))}; invoke(t163026, NM(466), SITE(108918), t163027, uint32_t(1)); }); })); t163025->put(NM(94), (truthy(double(i32(e_72180) & i32(1.0))) ? TX(877) : TX(208))); t163025->put(NM(10), TX(638)); t163025->put(NM(121), Value((less(({ const Value t163029[] = {Value((30.0 + e_72180))}; call(r_72173, undefined, t163029, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t163025}; })}; invoke(t163022, NM(312), SITE(108919), t163023, uint32_t(3)); }); });
}
} }
(void)({ const Value t163030[] = {K_72168, P14_72171, ({ const Value t163031 = global(NM(319), SITE(108920)); ({ const Value t163032[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w11971, "", 2, {}, 2))}; invoke(t163031, NM(320), SITE(108921), t163032, uint32_t(2)); }); }), G.WARM18_2861, Value(1.0), Value(0.6)}; call(G.lampRow_1616, undefined, t163030, uint32_t(6)); });
{ double e_72183 = 0.0;
for (; (e_72183 < 3.0); (e_72183 = (e_72183 + 1.0))) {
(void)({ const Value t163034[] = {K_72168, made(SHAPE(534), {TX(1301), ({ Value t163035 = add(get(i_72169, NM(283), SITE(108922)), Value(12.4)); add(t163035, Value((e_72183 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t163037 = G.COATS5_2876; element(t163037, Jmod(num(({ Value t163036 = get(i_72169, NM(296), SITE(108923)); add(t163036, Value(e_72183)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72169, NM(298), SITE(108924))) - 3.0)), Value(function(w11972, "", 1, {K_72168, i_72169}, 2))}; call(G.park_2875, undefined, t163034, uint32_t(4)); });
} }
return undefined;
}
// parrothead 93584
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_72378 = c[0]; Value q2_72379 = c[1]; Value T4_72380 = c[2]; 
Value P14_72381 = ({ const Value t163517[] = {K_72378, T4_72380}; call(G.small6_2872, undefined, t163517, uint32_t(2)); }); Value s2_72382 = get(q2_72379, NM(302), SITE(109246)); const Value t163518 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72383 = element(t163518, 0.0); Value y_72384 = element(t163518, 1.0);
(void)({ x_72383; undefined; });
(void)({ y_72384; undefined; });
(void)({ const Value t163519[] = {K_72378, P14_72381, Value(1.4), Value(2.4), ({ const Value t163520 = T4_72380; ({ const Value t163521[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163520, NM(74), SITE(109247), t163521, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2908, undefined, t163519, uint32_t(6)); });
(void)({ const Value t163522 = K_72378; ({ const Value t163523[] = {get(q2_72379, NM(283), SITE(109248)), get(q2_72379, NM(298), SITE(109249)), ({ Obj* t163524 = object(6); copyInto(t163524, ({ const Value t163525 = K_72378; ({ const Value t163526[] = {s2_72382}; invoke(t163525, NM(466), SITE(109250), t163526, uint32_t(1)); }); })); t163524->put(NM(94), TX(877)); t163524->put(NM(10), TX(638)); t163524->put(NM(116), TX(7708)); t163524->put(NM(183), Value(2.0)); t163524->put(NM(168), TX(7532)); Value{t163524}; })}; invoke(t163522, NM(312), SITE(109251), t163523, uint32_t(3)); }); });
(void)({ const Value t163527 = P14_72381; ({ const Value t163528[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163529 = T4_72380; ({ const Value t163530[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163529, NM(74), SITE(109252), t163530, uint32_t(1)); }); })}; invoke(t163527, NM(259), SITE(109253), t163528, uint32_t(5)); }); });
double a2_72385 = (-0.3); double h4_72386 = 1.2;
(void)({ const Value t163531 = P14_72381; ({ const Value t163532[] = {listed({listed({Value((a2_72385 - 0.1)), Value(h4_72386)}), listed({Value((a2_72385 - 0.34)), Value((h4_72386 - 0.34))}), listed({Value(a2_72385), Value((h4_72386 + 0.06))}), listed({Value((a2_72385 + 0.06)), Value((h4_72386 + 0.26))}), listed({Value((a2_72385 + 0.16)), Value((h4_72386 + 0.16))}), listed({Value((a2_72385 + 0.08)), Value((h4_72386 - 0.02))})}), ({ const Value t163533 = T4_72380; ({ const Value t163534[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163533, NM(74), SITE(109254), t163534, uint32_t(1)); }); })}; invoke(t163531, NM(129), SITE(109255), t163532, uint32_t(2)); }); });
(void)({ const Value t163535 = P14_72381; ({ const Value t163536[] = {listed({listed({Value((a2_72385 - 0.14)), Value((h4_72386 - 0.02))}), listed({Value((a2_72385 - 0.4)), Value((h4_72386 - 0.4))}), listed({Value((a2_72385 - 0.02)), Value(h4_72386)})}), ({ const Value t163537 = T4_72380; ({ const Value t163538[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163537, NM(74), SITE(109256), t163538, uint32_t(1)); }); }), Value(false)}; invoke(t163535, NM(129), SITE(109257), t163536, uint32_t(3)); }); });
return undefined;
}
// room 94176
Value w12048(const Call& c) { (void)c;      
return made(SHAPE(1472), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(656)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// P04 94333
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_72732 = c[0]; Value T4_72733 = c[1]; Value t164617 = c[2]; if (t164617.undef()) t164617 = Value(1.0); Value dir_72734 = t164617; 
(void)({ const double t164618 = 0.9; set(get(K_72732, NM(127), SITE(110013)), NM(147), Value(t164618), SITE(110014)); t164618; });
return ({ const Value t164619[] = {K_72732, get(T4_72733, NM(300), SITE(110015)), add(get(T4_72733, NM(33), SITE(110016)), Value(1.0)), get(T4_72733, NM(361), SITE(110017)), get(T4_72733, NM(92), SITE(110018)), dir_72734}; call(G.pen3_1566, undefined, t164619, uint32_t(6)); });
}
// season3 94343
Value w12061(const Call& c) { Globals& G = *now_; (void)c;     Value K_72742 = c[0]; 
Value d_72743 = ({ const Value t164630[] = {K_72742}; call(G.doyOf2_2938, undefined, t164630, uint32_t(1)); });
return Value(({ double t164633 = (1.0 - num(({ const Value t164631[] = {d_72743, Value(95.0), Value(112.0)}; call(G.ease_27, undefined, t164631, uint32_t(3)); }))); Jmax(t164633, num(({ const Value t164632[] = {d_72743, Value(285.0), Value(300.0)}; call(G.ease_27, undefined, t164632, uint32_t(3)); }))); }));
}
// function 96010
Value w12185(const Call& c) { Globals& G = *now_; (void)c;   const double H5_73613 = num(c.fn->held_()[0]); const double a0_73615 = num(c.fn->held_()[1]); const double R3_73612 = num(c.fn->held_()[2]);  Value __73621 = c[0]; Value e_73622 = c[1]; 
return listed({listed({Value(0.0), Value(H5_73613)}), f12184((a0_73615 + ({ double t167316 = (num(e_73622) / 24.0); (t167316 * G.TAU53_2926); })), MISSING, R3_73612, H5_73613)});
}
// tubers 96174
Value w12205(const Call& c) { Globals& G = *now_; (void)c;     Value K_73735 = c[0]; Value q2_73736 = c[1]; Value T4_73737 = c[2]; 
Value f3_73738 = get(T4_73737, NM(74), SITE(111613)); const Value t167658 = listOf(({ const Value t167657[] = {K_73735, T4_73737, Value(0.5), Value(30.0)}; call(G.pace3_2978, undefined, t167657, uint32_t(4)); })); Value u_73739 = element(t167658, 0.0); Value a2_73740 = element(t167658, 1.0);
(void)({ const Value t167659[] = {K_73735, a2_73740, Value(function(w12206, "", 0, {q2_73736, u_73739, K_73735, T4_73737, f3_73738}, 2))}; call(G.faded2_2979, undefined, t167659, uint32_t(3)); });
return undefined;
}
// peanuts 96444
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_73942 = c[0]; Value q2_73943 = c[1]; Value T4_73944 = c[2]; 
Value P14_73945 = ({ const Value t168249[] = {K_73942, T4_73944}; call(G.S0_2977, undefined, t168249, uint32_t(2)); }); Value f3_73946 = get(T4_73944, NM(74), SITE(111949));
(void)({ const Value t168250 = T4_73944; ({ const Value t168251[] = {get(T4_73944, NM(0), SITE(111950)), get(T4_73944, NM(33), SITE(111951)), Value(2.0)}; invoke(t168250, NM(82), SITE(111952), t168251, uint32_t(3)); }); });
(void)({ const Value t168252 = P14_73945; ({ const Value t168253[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t168254[] = {listed({Value(84.0), Value(132.0), Value(96.0)})}; call(f3_73946, undefined, t168254, uint32_t(1)); })}; invoke(t168252, NM(129), SITE(111953), t168253, uint32_t(2)); }); });
(void)({ const Value t168255 = P14_73945; ({ const Value t168256[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t168257[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_73946, undefined, t168257, uint32_t(1)); }), Value(1.2)}; invoke(t168255, NM(372), SITE(111954), t168256, uint32_t(3)); }); });
(void)({ const Value t168258 = P14_73945; ({ const Value t168259[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t168260[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_73946, undefined, t168260, uint32_t(1)); })}; invoke(t168258, NM(596), SITE(111955), t168259, uint32_t(2)); }); });
(void)({ const Value t168261 = P14_73945; ({ const Value t168262[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t168263[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_73946, undefined, t168263, uint32_t(1)); }), Value(1.4)}; invoke(t168261, NM(372), SITE(111956), t168262, uint32_t(3)); }); });
{ double e_73947 = 0.0;
for (; (e_73947 < 4.0); (e_73947 = (e_73947 + 1.0))) {
{
Value u_73948 = ({ Value t168265 = get(K_73942, NM(90), SITE(111957)); f22(t168265, 0.3, e_73947, Value(4.0), undefined); });
(void)({ Value t168274 = get(K_73942, NM(127), SITE(111958)); Value t168275 = ({ const Value t168266 = P14_73945; ({ const Value t168267[] = {Value((0.2 * std::sin(({ double t168268 = (e_73947 * 3.0); (t168268 + (num(u_73948) * 3.0)); }))))}; invoke(t168266, NM(300), SITE(111959), t168267, uint32_t(1)); }); }); Value t168276 = ({ const Value t168269 = P14_73945; ({ const Value t168270[] = {Value((1.15 + (num(u_73948) * 1.4)))}; invoke(t168269, NM(367), SITE(111960), t168270, uint32_t(1)); }); }); double t168277 = ({ double t168271 = (0.16 + (0.4 * num(u_73948))); (t168271 * num(get(T4_73944, NM(361), SITE(111961)))); }); Value t168278 = ({ const Value t168272 = K_73942; ({ const Value t168273[] = {get(get(K_73942, NM(97), SITE(111962)), NM(399), SITE(111963)), G.WHITE27_2927, Value(((0.6 * num(get(get(K_73942, NM(97), SITE(111964)), NM(389), SITE(111965)))) + 0.2))}; invoke(t168272, NM(360), SITE(111966), t168273, uint32_t(3)); }); }); double t168279 = (0.4 * (1.0 - num(u_73948))); f191(t168274, t168275, t168276, t168277, t168278, Value(t168279), Value(e_73947)); });
}
} }
(void)({ const Value t168280 = K_73942; ({ const Value t168281[] = {add(get(q2_73943, NM(283), SITE(111967)), Value(1.1)), get(q2_73943, NM(298), SITE(111968)), ({ Obj* t168282 = object(3); copyInto(t168282, ({ const Value t168283 = K_73942; ({ const Value t168284[] = {get(q2_73943, NM(302), SITE(111969))}; invoke(t168283, NM(466), SITE(111970), t168284, uint32_t(1)); }); })); t168282->put(NM(94), TX(640)); t168282->put(NM(121), Value((-1.0))); Value{t168282}; })}; invoke(t168280, NM(312), SITE(111971), t168281, uint32_t(3)); }); });
(void)({ const Value t168285 = P14_73945; ({ const Value t168286[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t168287[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_73946, undefined, t168287, uint32_t(1)); })}; invoke(t168285, NM(259), SITE(111972), t168286, uint32_t(5)); }); });
(void)({ const Value t168288 = P14_73945; ({ const Value t168289[] = {TX(7791), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t168290[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_73946, undefined, t168290, uint32_t(1)); })}; invoke(t168288, NM(60), SITE(111973), t168289, uint32_t(5)); }); });
(void)({ const Value t168291 = P14_73945; ({ const Value t168292[] = {TX(7792), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t168293[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_73946, undefined, t168293, uint32_t(1)); })}; invoke(t168291, NM(60), SITE(111974), t168292, uint32_t(5)); }); });
return undefined;
}
// function 96621
Value w12249(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73995 = c.fn->held_()[0];  Value i_73997 = c[0]; Value X_73998 = c[1]; Value m3_73999 = c[2]; 
double b_74000 = std::floor(({ Value t168363 = add(X_73998, Value(18.0)); (num(t168363) / G.BLOCK2_2990); })); Value kind3_74001 = ({ const Value t168364[] = {get(get(K_73995, NM(308), SITE(112015)), NM(296), SITE(112016)), Value(b_74000)}; call(G.kindOf4_2992, undefined, t168364, uint32_t(2)); });
if (((((!truthy(({ const Value t168365[] = {K_73995, add(X_73998, Value(18.0))}; call(G.isCity_2994, undefined, t168365, uint32_t(2)); })) || !truthy(({ const Value t168366[] = {K_73995, add(X_73998, Value(18.0)), Value(130.0)}; call(G.inTown_2993, undefined, t168366, uint32_t(3)); }))) || equal(kind3_74001, TX(7793))) || ({ Value t168367 = f12250(1.0, K_73995, i_73997); less(t168367, Value((equal(kind3_74001, TX(242)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t168368[] = {K_73995, add(X_73998, Value(18.0)), Value(10.0)}; call(G.free_2996, undefined, t168368, uint32_t(3)); })))) {
return undefined;
}
double w_74003 = (17.0 + (10.0 * num(f12250(2.0, K_73995, i_73997))));
(void)({ const double t168369 = 0.9; set(get(K_73995, NM(127), SITE(112017)), NM(147), Value(t168369), SITE(112018)); t168369; });
(void)({ Value t168382 = ({ const Value t168370[] = {K_73995, ({ const Value t168371 = K_73995; ({ const Value t168372[] = {add(X_73998, Value((4.0 * num(f12250(3.0, K_73995, i_73997))))), Value(88.0)}; invoke(t168371, NM(419), SITE(112019), t168372, uint32_t(2)); }); }), add(({ const Value t168373 = K_73995; ({ const Value t168374[] = {({ const Value t168375 = get(K_73995, NM(287), SITE(112020)); ({ const Value t168376[] = {add(X_73998, Value(18.0)), Value(88.0)}; invoke(t168375, NM(6), SITE(112021), t168376, uint32_t(2)); }); }), Value(88.0)}; invoke(t168373, NM(420), SITE(112022), t168374, uint32_t(2)); }); }), Value(1.0)), m3_73999, ({ const Value t168377 = K_73995; ({ const Value t168378[] = {({ const Value t168379 = K_73995; ({ const Value t168380[] = {get(K_73995, NM(92), SITE(112023)), get(get(K_73995, NM(97), SITE(112024)), NM(399), SITE(112025)), Value(0.12)}; invoke(t168379, NM(360), SITE(112026), t168380, uint32_t(3)); }); }), Value(0.6)}; invoke(t168377, NM(359), SITE(112027), t168378, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t168370, uint32_t(5)); }); double t168383 = double(i32(num(i_73997)) & i32(4095.0)); f3719(K_73995, t168382, t168383, w_74003, (8.0 + double(i32(({ double t168381 = Jpow(num(f12250(4.0, K_73995, i_73997)), 1.3); (t168381 * (equal(kind3_74001, TX(242)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// poolhotel 96751
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_74060 = c[0]; Value i_74061 = c[1]; Value T4_74062 = c[2]; 
Value P14_74063 = ({ const Value t168541[] = {K_74060, get(T4_74062, NM(300), SITE(112124)), add(({ const Value t168542 = K_74060; ({ const Value t168543[] = {({ const Value t168544 = get(K_74060, NM(308), SITE(112125)); ({ const Value t168545[] = {get(i_74061, NM(283), SITE(112126))}; invoke(t168544, NM(481), SITE(112127), t168545, uint32_t(1)); }); }), get(i_74061, NM(298), SITE(112128))}; invoke(t168542, NM(420), SITE(112129), t168543, uint32_t(2)); }); }), Value(1.0)), get(T4_74062, NM(361), SITE(112130)), get(T4_74062, NM(92), SITE(112131))}; call(G.pen3_1566, undefined, t168541, uint32_t(5)); }); Value mat5_74064 = ({ const Value t168546[] = {K_74060}; call(G.near6_1563, undefined, t168546, uint32_t(1)); }); const Value t168547 = K_74060; needObject(t168547); Value L2_74065 = get(t168547, NM(97), SITE(112132)); double w_74066 = 52.0; double a2_74067 = (-26.0); Value wall4_74068 = ({ const Value t168548[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74064, undefined, t168548, uint32_t(1)); });
(void)({ const double t168549 = 0.9; set(get(K_74060, NM(127), SITE(112133)), NM(147), Value(t168549), SITE(112134)); t168549; });
(void)({ const Value t168550 = P14_74063; ({ const Value t168551[] = {listed({listed({Value(a2_74067), Value(0.0)}), listed({Value(a2_74067), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74067 + w_74066)), Value(30.0)}), listed({Value((a2_74067 + w_74066)), Value(0.0)})}), wall4_74068}; invoke(t168550, NM(596), SITE(112135), t168551, uint32_t(2)); }); });
{ double f3_74069 = 0.0;
for (; (f3_74069 < 8.0); (f3_74069 = (f3_74069 + 1.0))) {
{
double y_74070 = (5.0 + (f3_74069 * 3.2));
(void)({ const Value t168553 = P14_74063; ({ const Value t168554[] = {listed({listed({Value((a2_74067 + 1.0)), Value(y_74070)}), listed({Value((a2_74067 + 1.0)), Value((y_74070 + 1.7))}), listed({Value(0.0), Value(((y_74070 + 1.7) + ((0.4 * f3_74069) / 2.0))), Value(((a2_74067 + w_74066) - 1.0)), Value((y_74070 + 1.7))}), listed({Value(((a2_74067 + w_74066) - 1.0)), Value(y_74070)}), listed({Value(0.0), Value((y_74070 + ((0.4 * f3_74069) / 2.0))), Value((a2_74067 + 1.0)), Value(y_74070)})}), ({ const Value t168555 = K_74060; ({ const Value t168556[] = {({ const Value t168557 = K_74060; ({ const Value t168558[] = {({ const Value t168559 = L2_74065; ({ const Value t168560[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168559, NM(393), SITE(112136), t168560, uint32_t(1)); }); }), get(L2_74065, NM(399), SITE(112137)), Value(0.2)}; invoke(t168557, NM(360), SITE(112138), t168558, uint32_t(3)); }); })}; invoke(t168555, NM(359), SITE(112139), t168556, uint32_t(1)); }); }), Value(false)}; invoke(t168553, NM(596), SITE(112140), t168554, uint32_t(3)); }); });
if (less(get(L2_74065, NM(79), SITE(112141)), Value(0.01), 1)) {
{ double e_74071 = 0.0;
for (; (e_74071 < 16.0); (e_74071 = (e_74071 + 1.0))) {
{
Value on13_74072 = ({ const Value t168562 = L2_74065; ({ const Value t168563[] = {({ const Value t168564[] = {get(i_74061, NM(296), SITE(112142)), Value(f3_74069), Value(e_74071)}; call(G.hash_28, undefined, t168564, uint32_t(3)); }), ({ const Value t168565[] = {get(i_74061, NM(296), SITE(112143)), Value(e_74071), Value((f3_74069 + 9.0))}; call(G.hash_28, undefined, t168565, uint32_t(3)); })}; invoke(t168562, NM(395), SITE(112144), t168563, uint32_t(2)); }); });
if (less(on13_74072, Value(0.03), 1)) {
(void)({ const Value t168566 = P14_74063; ({ const Value t168567[] = {Value(((a2_74067 + 2.0) + (e_74071 * 3.1))), Value(((y_74070 + 0.1) + ({ double t168568 = (0.2 * f3_74069); (t168568 * (1.0 - (std::fabs((e_74071 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168569 = K_74060; ({ const Value t168570[] = {G.WARM20_2986, Value((0.84 * num(on13_74072)))}; invoke(t168569, NM(359), SITE(112145), t168570, uint32_t(2)); }); }), Value(false)}; invoke(t168566, NM(259), SITE(112146), t168567, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168571 = P14_74063; ({ const Value t168572[] = {({ const Value t168573 = global(NM(319), SITE(112147)); ({ const Value t168574[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w12267, "", 2, {Value(a2_74067)}, 2))}; invoke(t168573, NM(320), SITE(112148), t168574, uint32_t(2)); }); }), wall4_74068, Value(1.4)}; invoke(t168571, NM(372), SITE(112149), t168572, uint32_t(3)); }); });
(void)({ const Value t168575 = P14_74063; ({ const Value t168576[] = {Value((a2_74067 - 2.0)), Value(0.0), Value((w_74066 + 4.0)), Value(3.6), ({ const Value t168577[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74064, undefined, t168577, uint32_t(1)); })}; invoke(t168575, NM(259), SITE(112150), t168576, uint32_t(5)); }); });
(void)({ const Value t168578 = P14_74063; ({ const Value t168579[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168580 = K_74060; ({ const Value t168581[] = {({ const Value t168582 = K_74060; ({ const Value t168583[] = {({ const Value t168584 = L2_74065; ({ const Value t168585[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168584, NM(393), SITE(112151), t168585, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168586 = L2_74065; ({ const Value t168587[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168586, NM(84), SITE(112152), t168587, uint32_t(4)); }); }))))}; invoke(t168582, NM(360), SITE(112153), t168583, uint32_t(3)); }); })}; invoke(t168580, NM(359), SITE(112154), t168581, uint32_t(1)); }); })}; invoke(t168578, NM(259), SITE(112155), t168579, uint32_t(5)); }); });
(void)({ const Value t168588[] = {K_74060, P14_74063, TX(7795), Value(0.0), Value(34.4), Value(3.0), get(G.NEON2_1561, NM(784), SITE(112156)), Value(1.0)}; call(G.neonText_1569, undefined, t168588, uint32_t(8)); });
for (Walk t168589(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168589.next();) { Value x_74075 = t168589.now();
(void)({ double t168591 = (10.0 + double(i32(num(x_74075)) & i32(3.0))); Value t168592 = add(x_74075, Value(40.0)); f3641(K_74060, P14_74063, x_74075, Value(t168591), t168592, ({ const Value t168590[] = {G.LEAF4_2987}; call(mat5_74064, undefined, t168590, uint32_t(1)); }), TX(2138)); });
}
(void)({ const Value t168593 = P14_74063; ({ const Value t168594[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168595[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74064, undefined, t168595, uint32_t(1)); })}; invoke(t168593, NM(259), SITE(112157), t168594, uint32_t(5)); }); });
(void)({ const Value t168596 = P14_74063; ({ const Value t168597[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168598[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74064, undefined, t168598, uint32_t(1)); }), Value(false)}; invoke(t168596, NM(259), SITE(112158), t168597, uint32_t(6)); }); });
(void)({ const Value t168599 = P14_74063; ({ const Value t168600[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168601[] = {G.CREAM4_2988}; call(mat5_74064, undefined, t168601, uint32_t(1)); }), Value(1.6)}; invoke(t168599, NM(372), SITE(112159), t168600, uint32_t(3)); }); });
if (truthy(({ const Value t168602[] = {K_74060}; call(G.fair2_3000, undefined, t168602, uint32_t(1)); }))) {
{ double e_74076 = 0.0;
for (; (e_74076 < 4.0); (e_74076 = (e_74076 + 1.0))) {
{
(void)({ const Value t168604[] = {P14_74063, Value((13.0 + (e_74076 * 3.4))), ({ const Value t168605[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74064, undefined, t168605, uint32_t(1)); }), Value(double(i32(e_74076) & i32(1.0)))}; call(G.lounger_2907, undefined, t168604, uint32_t(4)); });
(void)({ const Value t168606[] = {K_74060, P14_74063, Value((14.4 + (e_74076 * 3.4))), Value(2.3), ({ const Value t168607[] = {({ Value t168608 = G.SHADE_2867; element(t168608, e_74076); })}; call(mat5_74064, undefined, t168607, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2908, undefined, t168606, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 99649
Value w12436(const Call& c) { (void)c;   const double w_74939 = num(c.fn->held_()[0]);  Value __74944 = c[0]; Value e_74945 = c[1]; 
return listed({listed({Value((((-w_74939) / 2.0) + ((num(e_74945) * w_74939) / 5.0))), Value(4.1)}), listed({Value((((-w_74939) / 2.0) + ((num(e_74945) * w_74939) / 5.0))), Value(7.1)})});
}
// honestystall 100274
Value w12497(const Call& c) { Globals& G = *now_; (void)c;     Value K_75309 = c[0]; Value q2_75310 = c[1]; Value T4_75311 = c[2]; 
Value P14_75312 = ({ const Value t171659[] = {K_75309, T4_75311}; call(G.at7_3092, undefined, t171659, uint32_t(2)); }); Value f3_75313 = ({ const Value t171660[] = {K_75309}; call(G.near6_1563, undefined, t171660, uint32_t(1)); }); Value d_75314 = ({ const Value t171661[] = {K_75309}; call(G.dayOf2_1640, undefined, t171661, uint32_t(1)); }); Value G14_75315 = ((less(d_75314, Value(100.0), 0) || less(d_75314, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_75314, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t171662 = T4_75311; ({ const Value t171663[] = {get(T4_75311, NM(0), SITE(113743)), get(T4_75311, NM(33), SITE(113744)), Value(1.4)}; invoke(t171662, NM(82), SITE(113745), t171663, uint32_t(3)); }); });
(void)({ const Value t171664 = P14_75312; ({ const Value t171665[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t171666[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_75313, undefined, t171666, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_75312, NM(361), SITE(113746))))))}; invoke(t171664, NM(372), SITE(113747), t171665, uint32_t(3)); }); });
for (Walk t171667(listed({Value(0.5), Value(1.05)})); t171667.next();) { Value y_75316 = t171667.now();
{
(void)({ const Value t171668 = P14_75312; ({ const Value t171669[] = {Value((-1.3)), y_75316, Value(2.6), Value(0.07), ({ const Value t171670[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_75313, undefined, t171670, uint32_t(1)); })}; invoke(t171668, NM(259), SITE(113748), t171669, uint32_t(5)); }); });
{ double e_75317 = 0.0;
for (; (e_75317 < 8.0); (e_75317 = (e_75317 + 1.0))) {
(void)({ const Value t171672 = P14_75312; ({ const Value t171673[] = {({ const Value t171674[] = {({ Value t171675 = get(q2_75310, NM(302), SITE(113749)); add(t171675, Value(e_75317)); }), Value(((-1.1) + (e_75317 * 0.32))), add(y_75316, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob_1580, undefined, t171674, uint32_t(7)); }), ({ const Value t171676[] = {element(G14_75315, Jmod(({ double t171677 = e_75317; (t171677 + (less(y_75316, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_75313, undefined, t171676, uint32_t(1)); }), Value(false)}; invoke(t171672, NM(129), SITE(113750), t171673, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t171678 = P14_75312; ({ const Value t171679[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t171680[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_75313, undefined, t171680, uint32_t(1)); })}; invoke(t171678, NM(129), SITE(113751), t171679, uint32_t(2)); }); });
(void)({ const Value t171681 = P14_75312; ({ const Value t171682[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t171683[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_75313, undefined, t171683, uint32_t(1)); })}; invoke(t171681, NM(259), SITE(113752), t171682, uint32_t(5)); }); });
(void)({ const Value t171684 = P14_75312; ({ const Value t171685[] = {TX(7925), Value(0.0), Value(1.51), Value(0.2), ({ const Value t171686[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_75313, undefined, t171686, uint32_t(1)); })}; invoke(t171684, NM(60), SITE(113753), t171685, uint32_t(5)); }); });
(void)({ const Value t171687 = P14_75312; ({ const Value t171688[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t171689[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_75313, undefined, t171689, uint32_t(1)); })}; invoke(t171687, NM(259), SITE(113754), t171688, uint32_t(5)); }); });
return undefined;
}
// price 101342
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K_76055 = c[0]; Value i_76056 = c[1]; Value B8_76057 = c[2]; Value T4_76058 = c[3]; Value x_76059 = c[4]; 
Value P14_76060 = ({ const Value t173859[] = {K_76055, ({ const Value t173860 = B8_76057; ({ const Value t173861[] = {x_76059}; invoke(t173860, NM(300), SITE(115005), t173861, uint32_t(1)); }); }), ({ const Value t173862 = B8_76057; ({ const Value t173863[] = {Value(0.0), x_76059}; invoke(t173862, NM(367), SITE(115006), t173863, uint32_t(2)); }); }), get(B8_76057, NM(361), SITE(115007)), get(T4_76058, NM(365), SITE(115008))}; call(G.pen4_1643, undefined, t173859, uint32_t(5)); }); Value n3_76062 = ({ const Value t173864 = get(i_76056, NM(593), SITE(115009)); truthy(t173864) ? t173864 : Value(1.7); });
(void)({ const Value t173865 = P14_76060; ({ const Value t173866[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f12611(listed({Value(170.0), Value(174.0), Value(176.0)}), K_76055, T4_76058), Value(Jmax(1.6, (0.16 * num(get(P14_76060, NM(361), SITE(115010))))))}; invoke(t173865, NM(372), SITE(115011), t173866, uint32_t(3)); }); });
(void)({ const Value t173867[] = {K_76055, P14_76060, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(8005), get(T4_76058, NM(842), SITE(115012)), made(SHAPE(420), {Value(1.0)})}; call(G.plate2_1658, undefined, t173867, uint32_t(9)); });
(void)({ const Value t173868 = listed({listed({TX(8012), n3_76062, element(G.HOSE_3119, 0.0)}), listed({TX(8013), add(n3_76062, Value(0.11)), element(G.HOSE_3119, 1.0)}), listed({TX(8014), Value((num(n3_76062) - 0.2)), element(G.HOSE_3119, 2.0)})}); ({ const Value t173869[] = {Value(function(w12613, "", 2, {P14_76060, K_76055, T4_76058}, 2))}; invoke(t173868, NM(12), SITE(115013), t173869, uint32_t(1)); }); });
return undefined;
}
// r 102658
double f12698(double k_76386, Value e_76378) { 
double x_76387 = (std::sin(((num(get(e_76378, NM(304), SITE(115621))) * 12.9898) + (k_76386 * 78.233))) * 43758.5453);
return (x_76387 - std::floor(x_76387));
}
// grad 102725
Value w12713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_76431 = c[0]; Value g_76432 = c[1]; Value stops2_76433 = c[2]; 
for (Walk t174608(stops2_76433); t174608.next();) { const Value t174609 = listOf(t174608.now()); Value t_76434 = element(t174609, 0.0); Value col_76435 = element(t174609, 1.0); Value t174610 = element(t174609, 2.0); if (t174610.undef()) t174610 = Value(1.0); Value a2_76436 = t174610;
(void)({ const Value t174611 = g_76432; ({ const Value t174612[] = {t_76434, ({ const Value t174613 = self; ({ const Value t174614[] = {col_76435, a2_76436}; invoke(t174613, NM(359), SITE(115660), t174614, uint32_t(2)); }); })}; invoke(t174611, NM(68), SITE(115661), t174612, uint32_t(2)); }); });
}
(void)({ const Value t174615 = g_76432; set(get(self, NM(127), SITE(115662)), NM(49), t174615, SITE(115663)); t174615; });
(void)({ const Value t174616 = get(self, NM(127), SITE(115664)); ({ const Value t174617[] = {p_76431}; invoke(t174616, NM(74), SITE(115665), t174617, uint32_t(1)); }); });
return undefined;
}
// nose 104261
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76692 = c[0]; 
(void)({ Value t175178 = ({ const Value t175177[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3203, undefined, t175177, uint32_t(4)); }); f4053(P14_76692, t175178, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175179 = P14_76692; ({ const Value t175180[] = {({ const Value t175181[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3205, undefined, t175181, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t175179, NM(1710), SITE(115866), t175180, uint32_t(4)); }); });
(void)({ const Value t175182 = P14_76692; ({ const Value t175183[] = {TX(1738), ({ const Value t175184[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3203, undefined, t175184, uint32_t(4)); })}; invoke(t175182, NM(383), SITE(115867), t175183, uint32_t(2)); }); });
Value d_76693 = ({ const Value t175185[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_3206, undefined, t175185, uint32_t(7)); });
(void)({ const Value t175186[] = {P14_76692, d_76693, Value(55.0), Value(67.0)}; call(G.hole2_3229, undefined, t175186, uint32_t(4)); });
{ double x_76694 = 4.0;
for (; (x_76694 < 38.0); (void)(x_76694 = (x_76694 + 5.0))) {
(void)({ const Value t175188 = P14_76692; ({ const Value t175189[] = {glue({TX(2295), Value(x_76694), TX(8054), Value((x_76694 + 1.2)), TX(8055)}), Value(0.7), TX(2336), Value(0.6)}; invoke(t175188, NM(1710), SITE(115868), t175189, uint32_t(4)); }); });
} }
(void)({ const Value t175190 = P14_76692; ({ const Value t175191[] = {d_76693, Value(1.1), TX(2336), Value(0.85)}; invoke(t175190, NM(330), SITE(115869), t175191, uint32_t(4)); }); });
(void)({ const Value t175192[] = {P14_76692, ({ const Value t175193[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3206, undefined, t175193, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3229, undefined, t175192, uint32_t(4)); });
(void)({ const Value t175194 = P14_76692; ({ const Value t175195[] = {({ const Value t175196[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3205, undefined, t175196, uint32_t(4)); }), TX(1435)}; invoke(t175194, NM(343), SITE(115870), t175195, uint32_t(2)); }); });
(void)f4065(P14_76692, 70.0, 32.0, 3.4);
return undefined;
}
// nose 104425
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76726 = c[0]; 
(void)({ Value t175337 = ({ const Value t175336[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3203, undefined, t175336, uint32_t(4)); }); f4053(P14_76726, t175337, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175338 = P14_76726; ({ const Value t175339[] = {({ const Value t175340[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3205, undefined, t175340, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t175338, NM(1710), SITE(115915), t175339, uint32_t(4)); }); });
(void)({ const Value t175341 = P14_76726; ({ const Value t175342[] = {TX(1738), ({ const Value t175343[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3203, undefined, t175343, uint32_t(4)); })}; invoke(t175341, NM(383), SITE(115916), t175342, uint32_t(2)); }); });
Value d_76727 = ({ const Value t175344[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175344, uint32_t(7)); });
(void)({ const Value t175345[] = {P14_76726, d_76727, Value(56.0), Value(69.0)}; call(G.hole2_3229, undefined, t175345, uint32_t(4)); });
(void)({ const Value t175346[] = {P14_76726, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3228, undefined, t175346, uint32_t(8)); });
(void)({ const Value t175347 = P14_76726; ({ const Value t175348[] = {d_76727, Value(1.1), TX(2336), Value(0.8)}; invoke(t175347, NM(330), SITE(115917), t175348, uint32_t(4)); }); });
(void)({ const Value t175349[] = {P14_76726, ({ const Value t175350[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3206, undefined, t175350, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3229, undefined, t175349, uint32_t(4)); });
(void)({ const Value t175351 = P14_76726; ({ const Value t175352[] = {({ const Value t175353[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3205, undefined, t175353, uint32_t(4)); }), TX(1435)}; invoke(t175351, NM(343), SITE(115918), t175352, uint32_t(2)); }); });
(void)f4065(P14_76726, 70.0, 32.0, 3.5);
return undefined;
}
// vanface 104626
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76775 = c[0]; Value t175503 = c[1]; if (t175503.undef()) t175503 = Value(88.0); Value W6_76776 = t175503; 
(void)({ Value t175505 = ({ const Value t175504[] = {listed({Value((num(W6_76776) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W6_76776) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W6_76776, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W6_76776) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W6_76776) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3203, undefined, t175504, uint32_t(5)); }); double t175506 = (num(W6_76776) - 18.0); f4053(P14_76775, t175505, Value(76.0), Value(104.0), Value(t175506), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175507 = P14_76775; ({ const Value t175508[] = {TX(1738), ({ const Value t175509[] = {listed({Value((num(W6_76776) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W6_76776, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W6_76776, Value(4.0)), Value(104.0), Value(5.0)}), listed({W6_76776, Value(100.0), Value(3.0)})}; call(G.pp_3203, undefined, t175509, uint32_t(4)); })}; invoke(t175507, NM(383), SITE(115967), t175508, uint32_t(2)); }); });
return undefined;
}
// function 105230
Value w12856(const Call& c) { (void)c;   const Value P14_76870 = c.fn->held_()[0];   
for (Walk t176252(listed({Value((-34.0)), Value((-2.0)), Value(24.0), Value(46.0)})); t176252.next();) { Value x_76871 = t176252.now();
(void)f4042(P14_76870, x_76871, Value((152.0 + Jmod(num(x_76871), 3.0))), Value(0.62), 0.4);
}
return undefined;
}
// function 105366
Value w12867(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76887 = c.fn->held_()[0];   
return ({ const Value t176384 = P14_76887; ({ const Value t176385[] = {({ const Value t176386[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx_3204, undefined, t176386, uint32_t(4)); }), TX(1435), Value(0.5)}; invoke(t176384, NM(101), SITE(116200), t176385, uint32_t(3)); }); });
}
// back 106067
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77015 = c[0]; 
(void)({ const Value t177145 = P14_77015; ({ const Value t177146[] = {({ const Value t177147[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3204, undefined, t177147, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1435), Value(0.22)}), listed({Value(0.12), TX(1578), Value(0.1)}), listed({Value(0.3), TX(1435), Value(0.04)}), listed({Value(0.5), TX(1435), Value(0.12)}), listed({Value(0.7), TX(1578), Value(0.08)}), listed({Value(0.9), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1435), Value(0.24)})})}; invoke(t177145, NM(1709), SITE(116407), t177146, uint32_t(4)); }); });
(void)f4076(P14_77015, 121.0, 122.0, 390.0, made(SHAPE(1874), {listed({Value(30.0), Value(74.0)})}));
{ double y_77016 = 140.0;
for (; (y_77016 < 380.0); (void)(y_77016 = (y_77016 + 22.0))) {
(void)({ const Value t177149 = P14_77015; ({ const Value t177150[] = {glue({TX(8170), Value(y_77016), TX(8171), Value((y_77016 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t177149, NM(1710), SITE(116408), t177150, uint32_t(4)); }); });
} }
(void)f4077(P14_77015, 118.0, undefined);
(void)({ const Value t177151[] = {P14_77015, Value(128.0)}; call(G.sheets_3281, undefined, t177151, uint32_t(2)); });
(void)({ const Value t177152[] = {P14_77015, Value(118.0), Value(393.4)}; call(G.tops_3283, undefined, t177152, uint32_t(3)); });
(void)({ const Value t177153[] = {P14_77015, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3282, undefined, t177153, uint32_t(4)); });
return undefined;
}
// nose 106426
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77062 = c[0]; 
(void)({ const Value t177415 = P14_77062; ({ const Value t177416[] = {({ const Value t177417[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3204, undefined, t177417, uint32_t(4)); }), TX(1435), Value(0.3)}; invoke(t177415, NM(101), SITE(116490), t177416, uint32_t(3)); }); });
(void)({ const Value t177418[] = {P14_77062, Value(100.0), Value(312.0), TX(1437)}; call(G.tops_3283, undefined, t177418, uint32_t(4)); });
(void)f4089(P14_77062, made(SHAPE(1878), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w12950, "lamps", 1, {}, 0))}));
(void)({ const Value t177419 = P14_77062; ({ const Value t177420[] = {({ const Value t177421[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_3206, undefined, t177421, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t177419, NM(330), SITE(116491), t177420, uint32_t(4)); }); });
(void)({ const Value t177422 = P14_77062; ({ const Value t177423[] = {({ const Value t177424[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3204, undefined, t177424, uint32_t(5)); }), TX(1437), Value(0.9)}; invoke(t177422, NM(101), SITE(116492), t177423, uint32_t(3)); }); });
return undefined;
}
// back 106923
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77168 = c[0]; 
Value e_77169 = ({ const Value t177915[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3205, undefined, t177915, uint32_t(4)); });
(void)({ const Value t177916 = P14_77168; ({ const Value t177917[] = {e_77169, Value(0.9), TX(2299), Value(0.6)}; invoke(t177916, NM(330), SITE(116653), t177917, uint32_t(4)); }); });
(void)({ const Value t177918 = P14_77168; ({ const Value t177919[] = {e_77169, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1435), Value(0.28)}), listed({Value(0.4), TX(1435), Value(0.0)}), listed({Value(0.7), TX(1578), Value(0.08)}), listed({Value(1.0), TX(1578), Value(0.34)})})}; invoke(t177918, NM(362), SITE(116654), t177919, uint32_t(4)); }); });
(void)({ const Value t177920 = P14_77168; ({ const Value t177921[] = {({ const Value t177922[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3204, undefined, t177922, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(0.4), TX(1578), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.0)})})}; invoke(t177920, NM(1709), SITE(116655), t177921, uint32_t(4)); }); });
(void)({ const Value t177923[] = {P14_77168, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3248, undefined, t177923, uint32_t(6)); });
(void)({ const Value t177924 = P14_77168; ({ const Value t177925[] = {({ const Value t177926[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3203, undefined, t177926, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t177924, NM(101), SITE(116656), t177925, uint32_t(2)); }); });
(void)({ const Value t177927 = P14_77168; ({ const Value t177928[] = {({ const Value t177929[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3203, undefined, t177929, uint32_t(4)); }), Value(1.0), TX(1578), Value(0.7)}; invoke(t177927, NM(330), SITE(116657), t177928, uint32_t(4)); }); });
(void)({ const Value t177930 = P14_77168; ({ const Value t177931[] = {({ const Value t177932[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3204, undefined, t177932, uint32_t(5)); }), TX(2317)}; invoke(t177930, NM(101), SITE(116658), t177931, uint32_t(2)); }); });
(void)({ const Value t177933 = P14_77168; ({ const Value t177934[] = {({ const Value t177935[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3204, undefined, t177935, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.15)})})}; invoke(t177933, NM(362), SITE(116659), t177934, uint32_t(4)); }); });
(void)({ const Value t177936 = P14_77168; ({ const Value t177937[] = {({ const Value t177938[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3205, undefined, t177938, uint32_t(3)); }), TX(2318)}; invoke(t177936, NM(101), SITE(116660), t177937, uint32_t(2)); }); });
(void)({ const Value t177939 = P14_77168; ({ const Value t177940[] = {({ const Value t177941[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3205, undefined, t177941, uint32_t(3)); }), Value(1.2), TX(1435), Value(0.6)}; invoke(t177939, NM(330), SITE(116661), t177940, uint32_t(4)); }); });
(void)f4093(P14_77168, Value(112.0), MISSING);
return undefined;
}
// function 107027
Value w13000(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77194 = c.fn->held_()[0];   
(void)({ const Value t178068 = P14_77194; ({ const Value t178069[] = {({ const Value t178070[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3203, undefined, t178070, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t178068, NM(343), SITE(116698), t178069, uint32_t(3)); }); });
return undefined;
}
// rear 108158
Value w13072(const Call& c) { (void)c;     Value P14_77410 = c[0]; 
(void)f4105(P14_77410, 0.0);
return undefined;
}
// dash 109713
Value w13173(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77764 = c[0]; 
Value TOP12_77765 = TX(8801); Value SHINY_77766 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t182076 = P14_77764; ({ const Value t182077[] = {({ const Value t182078[] = {add(TOP12_77765, TX(8802))}; call(G.s_3333, undefined, t182078, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t182076, NM(101), SITE(118020), t182077, uint32_t(2)); }); });
(void)({ const Value t182079 = P14_77764; ({ const Value t182080[] = {({ const Value t182081[] = {add(TOP12_77765, TX(8803))}; call(G.s_3333, undefined, t182081, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t182079, NM(362), SITE(118021), t182080, uint32_t(4)); }); });
(void)({ const Value t182082 = P14_77764; ({ const Value t182083[] = {({ const Value t182084[] = {TX(8804)}; call(G.s_3333, undefined, t182084, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t182082, NM(330), SITE(118022), t182083, uint32_t(4)); }); });
(void)({ const Value t182085 = P14_77764; ({ const Value t182086[] = {({ const Value t182087[] = {TX(8805)}; call(G.s_3333, undefined, t182087, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t182085, NM(101), SITE(118023), t182086, uint32_t(2)); }); });
(void)({ const Value t182088 = P14_77764; ({ const Value t182089[] = {({ const Value t182090[] = {TX(8806)}; call(G.s_3333, undefined, t182090, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t182088, NM(330), SITE(118024), t182089, uint32_t(4)); }); });
for (Walk t182091(listed({Value((-60.0))})); t182091.next();) { Value x_77769 = t182091.now();
{
Value V3_77770 = ({ const Value t182092[] = {glue({Value((num(x_77769) - 7.0)), TX(8807), add(x_77769, Value(6.4)), TX(8808), add(x_77769, Value(7.4)), TX(8442), add(x_77769, Value(5.0)), TX(8809), Value((num(x_77769) - 6.0)), TX(8810)})}; call(G.s_3333, undefined, t182092, uint32_t(1)); });
(void)({ const Value t182093 = P14_77764; ({ const Value t182094[] = {V3_77770, TX(1435)}; invoke(t182093, NM(101), SITE(118025), t182094, uint32_t(2)); }); });
(void)({ const Value t182095 = P14_77764; ({ const Value t182096[] = {V3_77770, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t182095, NM(330), SITE(118026), t182096, uint32_t(4)); }); });
{ double i_77771 = 0.0;
for (; (i_77771 < 8.0); (i_77771 = (i_77771 + 1.0))) {
(void)({ const Value t182098 = P14_77764; ({ const Value t182099[] = {glue({TX(2295), Value((num(x_77769) - 6.0)), TX(25), ({ const Value t182100[] = {Value(((-28.0) - (i_77771 * 2.2)))}; call(G.n2_3331, undefined, t182100, uint32_t(1)); }), TX(2296), add(x_77769, Value(6.4)), TX(25), ({ const Value t182101[] = {Value(((-27.0) - (i_77771 * 2.2)))}; call(G.n2_3331, undefined, t182101, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t182098, NM(330), SITE(118027), t182099, uint32_t(4)); }); });
} }
}
}
for (Walk t182102(listed({TX(8811), TX(8812)})); t182102.next();) { Value q2_77772 = t182102.now();
{
(void)({ const Value t182103 = P14_77764; ({ const Value t182104[] = {({ const Value t182105[] = {q2_77772}; call(G.s_3333, undefined, t182105, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t182103, NM(101), SITE(118028), t182104, uint32_t(2)); }); });
(void)({ const Value t182106 = P14_77764; ({ const Value t182107[] = {({ const Value t182108[] = {q2_77772}; call(G.s_3333, undefined, t182108, uint32_t(1)); }), Value((equal(element(q2_77772, 0.0), TX(1384)) ? (-49.0) : 27.0)), Value((equal(element(q2_77772, 0.0), TX(1384)) ? (-40.0) : 38.0)), SHINY_77766}; invoke(t182106, NM(1709), SITE(118029), t182107, uint32_t(4)); }); });
(void)({ const Value t182109 = P14_77764; ({ const Value t182110[] = {({ const Value t182111[] = {q2_77772}; call(G.s_3333, undefined, t182111, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t182109, NM(330), SITE(118030), t182110, uint32_t(4)); }); });
}
}
(void)({ const Value t182112 = P14_77764; ({ const Value t182113[] = {({ const Value t182114[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3337, undefined, t182114, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t182112, NM(101), SITE(118031), t182113, uint32_t(2)); }); });
(void)({ const Value t182115 = P14_77764; ({ const Value t182116[] = {({ const Value t182117[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3337, undefined, t182117, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t182115, NM(330), SITE(118032), t182116, uint32_t(4)); }); });
(void)({ const Value t182118 = P14_77764; ({ const Value t182119[] = {({ const Value t182120[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3336, undefined, t182120, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t182118, NM(101), SITE(118033), t182119, uint32_t(2)); }); });
(void)({ const Value t182121 = P14_77764; ({ const Value t182122[] = {({ const Value t182123[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3336, undefined, t182123, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t182121, NM(330), SITE(118034), t182122, uint32_t(4)); }); });
(void)({ const Value t182124 = P14_77764; ({ const Value t182125[] = {TX(8813), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t182124, NM(330), SITE(118035), t182125, uint32_t(4)); }); });
for (Walk t182126(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t182126.next();) { Value y_77773 = t182126.now();
(void)({ const Value t182127 = P14_77764; ({ const Value t182128[] = {({ const Value t182129[] = {Value((-31.0)), y_77773, Value(2.6), Value(1.7), Value(0.3)}; call(G.box4_3337, undefined, t182129, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t182127, NM(101), SITE(118036), t182128, uint32_t(2)); }); });
}
Value H5_77767 = ({ const Value t182130[] = {TX(8814)}; call(G.m_3334, undefined, t182130, uint32_t(1)); });
(void)({ const Value t182131 = P14_77764; ({ const Value t182132[] = {H5_77767, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t182131, NM(101), SITE(118037), t182132, uint32_t(2)); }); });
(void)({ const Value t182133 = P14_77764; ({ const Value t182134[] = {H5_77767, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t182133, NM(362), SITE(118038), t182134, uint32_t(4)); }); });
(void)({ const Value t182135 = P14_77764; ({ const Value t182136[] = {H5_77767, Value(0.4), TX(1435), Value(0.8)}; invoke(t182135, NM(330), SITE(118039), t182136, uint32_t(4)); }); });
(void)({ const Value t182137 = P14_77764; ({ const Value t182138[] = {({ const Value t182139[] = {TX(8815)}; call(G.m_3334, undefined, t182139, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t182137, NM(330), SITE(118040), t182138, uint32_t(4)); }); });
(void)({ const Value t182140 = P14_77764; ({ const Value t182141[] = {({ const Value t182142[] = {TX(8816)}; call(G.m_3334, undefined, t182142, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t182140, NM(101), SITE(118041), t182141, uint32_t(2)); }); });
for (Walk t182143(listed({Value((-1.0)), Value(1.0)})); t182143.next();) { Value k_77774 = t182143.now();
{
Value T4_77775 = ({ const Value t182144[] = {add(({ const Value t182147 = ({ const Value t182145 = listed({TX(8817), TX(8818), TX(8819), TX(8820), TX(8821), TX(8822), TX(8823), TX(8824), TX(8825), TX(8826)}); ({ const Value t182146[] = {Value(function(w13174, "", 1, {k_77774}, 2))}; invoke(t182145, NM(41), SITE(118042), t182146, uint32_t(1)); }); }); ({ const Value t182148[] = {TX(335)}; invoke(t182147, NM(42), SITE(118043), t182148, uint32_t(1)); }); }), TX(8715))}; call(G.s_3333, undefined, t182144, uint32_t(1)); });
(void)({ const Value t182149 = P14_77764; ({ const Value t182150[] = {T4_77775, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t182149, NM(101), SITE(118044), t182150, uint32_t(2)); }); });
(void)({ const Value t182151 = P14_77764; ({ const Value t182152[] = {T4_77775, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t182151, NM(330), SITE(118045), t182152, uint32_t(4)); }); });
(void)({ const Value t182153 = P14_77764; ({ const Value t182154[] = {T4_77775, Value(0.65), TX(2336), Value(1.0)}; invoke(t182153, NM(330), SITE(118046), t182154, uint32_t(4)); }); });
(void)({ const Value t182155 = P14_77764; ({ const Value t182156[] = {T4_77775, Value(0.22), TX(1578), Value(0.7)}; invoke(t182155, NM(330), SITE(118047), t182156, uint32_t(4)); }); });
}
}
(void)({ const Value t182157 = P14_77764; ({ const Value t182158[] = {({ const Value t182159[] = {TX(8827)}; call(G.m_3334, undefined, t182159, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t182157, NM(101), SITE(118048), t182158, uint32_t(2)); }); });
(void)({ const Value t182160 = P14_77764; ({ const Value t182161[] = {({ const Value t182162[] = {TX(8827)}; call(G.m_3334, undefined, t182162, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t182160, NM(330), SITE(118049), t182161, uint32_t(4)); }); });
(void)({ const Value t182163 = P14_77764; ({ const Value t182164[] = {({ const Value t182165[] = {TX(8828)}; call(G.m_3334, undefined, t182165, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t182163, NM(101), SITE(118050), t182164, uint32_t(2)); }); });
for (Walk t182166(listed({Value(42.0), Value(57.0)})); t182166.next();) { Value x_77779 = t182166.now();
{
(void)({ const Value t182167 = P14_77764; ({ const Value t182168[] = {({ const Value t182169[] = {x_77779, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3337, undefined, t182169, uint32_t(5)); }), TX(1435)}; invoke(t182167, NM(101), SITE(118051), t182168, uint32_t(2)); }); });
(void)({ const Value t182170 = P14_77764; ({ const Value t182171[] = {({ const Value t182172[] = {x_77779, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3337, undefined, t182172, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t182170, NM(330), SITE(118052), t182171, uint32_t(4)); }); });
{ double i_77780 = 0.0;
for (; (i_77780 < 4.0); (i_77780 = (i_77780 + 1.0))) {
(void)({ const Value t182174 = P14_77764; ({ const Value t182175[] = {glue({TX(2295), Value((num(x_77779) - 6.0)), TX(25), ({ const Value t182176[] = {Value(((-27.6) + (i_77780 * 1.75)))}; call(G.n2_3331, undefined, t182176, uint32_t(1)); }), TX(8829)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t182174, NM(330), SITE(118053), t182175, uint32_t(4)); }); });
} }
(void)({ const Value t182177 = P14_77764; ({ const Value t182178[] = {glue({TX(2295), x_77779, TX(8830)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t182177, NM(330), SITE(118054), t182178, uint32_t(4)); }); });
}
}
Value S37_77768 = ({ const Value t182179[] = {TX(8831)}; call(G.s_3333, undefined, t182179, uint32_t(1)); });
(void)({ const Value t182180 = P14_77764; ({ const Value t182181[] = {S37_77768, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t182180, NM(101), SITE(118055), t182181, uint32_t(2)); }); });
(void)({ const Value t182182 = P14_77764; ({ const Value t182183[] = {S37_77768, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t182182, NM(330), SITE(118056), t182183, uint32_t(4)); }); });
(void)({ const Value t182184 = P14_77764; ({ const Value t182185[] = {({ const Value t182186[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3337, undefined, t182186, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t182184, NM(101), SITE(118057), t182185, uint32_t(2)); }); });
(void)({ const Value t182187 = P14_77764; ({ const Value t182188[] = {({ const Value t182189[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3337, undefined, t182189, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t182187, NM(362), SITE(118058), t182188, uint32_t(4)); }); });
for (Walk t182190(({ const Value t182192 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t182192, NM(3), SITE(118059), nullptr, uint32_t(0)); })); t182190.next();) { const Value t182191 = listOf(t182190.now()); Value i_77781 = element(t182191, 0.0); Value y_77782 = element(t182191, 1.0);
(void)({ const Value t182193 = P14_77764; ({ const Value t182194[] = {glue({TX(8832), y_77782, TX(2300), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_77781)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t182193, NM(330), SITE(118060), t182194, uint32_t(4)); }); });
}
(void)({ const Value t182195 = P14_77764; ({ const Value t182196[] = {({ const Value t182197[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3336, undefined, t182197, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t182195, NM(101), SITE(118061), t182196, uint32_t(3)); }); });
(void)({ const Value t182198 = P14_77764; ({ const Value t182199[] = {({ const Value t182200[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3336, undefined, t182200, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t182198, NM(101), SITE(118062), t182199, uint32_t(2)); }); });
(void)({ const Value t182201 = P14_77764; ({ const Value t182202[] = {({ const Value t182203[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3336, undefined, t182203, uint32_t(3)); }), Value(0.7), TX(2336), Value(1.0)}; invoke(t182201, NM(330), SITE(118063), t182202, uint32_t(4)); }); });
for (Walk t182204(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t182204.next();) { Value x_77783 = t182204.now();
for (Walk t182205(listed({Value((-44.0)), Value((-46.6))})); t182205.next();) { Value y_77784 = t182205.now();
(void)({ const Value t182206 = P14_77764; ({ const Value t182207[] = {({ const Value t182208[] = {x_77783, y_77784, Value(3.8), Value(1.8), Value(0.3)}; call(G.box4_3337, undefined, t182208, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t182206, NM(101), SITE(118064), t182207, uint32_t(2)); }); });
}
}
(void)({ const Value t182209 = P14_77764; ({ const Value t182210[] = {({ const Value t182211[] = {TX(8833)}; call(G.s_3333, undefined, t182211, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182209, NM(101), SITE(118065), t182210, uint32_t(2)); }); });
for (Walk t182212(listed({Value(41.0), Value(50.0), Value(59.0)})); t182212.next();) { Value x_77785 = t182212.now();
{
(void)({ const Value t182213 = P14_77764; ({ const Value t182214[] = {({ const Value t182215[] = {x_77785, Value((-53.6)), Value(3.0)}; call(G.ring3_3336, undefined, t182215, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t182213, NM(101), SITE(118066), t182214, uint32_t(2)); }); });
(void)({ const Value t182216 = P14_77764; ({ const Value t182217[] = {({ const Value t182218[] = {x_77785, Value((-53.6)), Value(2.8)}; call(G.ring3_3336, undefined, t182218, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t182216, NM(330), SITE(118067), t182217, uint32_t(4)); }); });
(void)({ const Value t182219 = P14_77764; ({ const Value t182220[] = {glue({TX(2295), x_77785, TX(8834)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t182219, NM(330), SITE(118068), t182220, uint32_t(4)); }); });
}
}
{ double x_77786 = 39.0;
for (; (x_77786 < 63.0); (void)(x_77786 = (x_77786 + 4.0))) {
(void)({ const Value t182222 = P14_77764; ({ const Value t182223[] = {({ const Value t182224[] = {Value(x_77786), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box4_3337, undefined, t182224, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t182222, NM(101), SITE(118069), t182223, uint32_t(2)); }); });
} }
(void)({ const Value t182225 = P14_77764; ({ const Value t182226[] = {({ const Value t182227[] = {TX(8835)}; call(G.s_3333, undefined, t182227, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t182225, NM(101), SITE(118070), t182226, uint32_t(2)); }); });
(void)({ const Value t182228 = P14_77764; ({ const Value t182229[] = {({ const Value t182230[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3336, undefined, t182230, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t182228, NM(101), SITE(118071), t182229, uint32_t(2)); }); });
(void)({ const Value t182231 = P14_77764; ({ const Value t182232[] = {({ const Value t182233[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3336, undefined, t182233, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t182231, NM(330), SITE(118072), t182232, uint32_t(4)); }); });
(void)({ const Value t182234 = P14_77764; ({ const Value t182235[] = {({ const Value t182236[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3336, undefined, t182236, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t182234, NM(362), SITE(118073), t182235, uint32_t(4)); }); });
for (Walk t182237(listed({Value(45.4), Value(50.0), Value(54.6)})); t182237.next();) { Value x_77787 = t182237.now();
(void)({ const Value t182238 = P14_77764; ({ const Value t182239[] = {glue({TX(2295), x_77787, TX(8836)}), Value(1.1), TX(1435), Value(1.0)}; invoke(t182238, NM(330), SITE(118074), t182239, uint32_t(4)); }); });
}
(void)({ const Value t182240 = P14_77764; ({ const Value t182241[] = {TX(8837), Value(1.1), TX(1435), Value(1.0)}; invoke(t182240, NM(330), SITE(118075), t182241, uint32_t(4)); }); });
(void)({ const Value t182242 = P14_77764; ({ const Value t182243[] = {TX(8838), Value(1.1), TX(1435), Value(1.0)}; invoke(t182242, NM(330), SITE(118076), t182243, uint32_t(4)); }); });
(void)({ const Value t182244 = P14_77764; ({ const Value t182245[] = {({ const Value t182246[] = {TX(8839)}; call(G.s_3333, undefined, t182246, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1578)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t182244, NM(1709), SITE(118077), t182245, uint32_t(4)); }); });
(void)({ const Value t182247 = P14_77764; ({ const Value t182248[] = {({ const Value t182249[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box4_3337, undefined, t182249, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1578)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t182247, NM(1709), SITE(118078), t182248, uint32_t(4)); }); });
for (Walk t182250(listed({Value((-61.4)), Value((-65.2))})); t182250.next();) { Value y_77788 = t182250.now();
(void)({ const Value t182251 = P14_77764; ({ const Value t182252[] = {glue({TX(8840), y_77788, TX(8841)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t182251, NM(330), SITE(118079), t182252, uint32_t(4)); }); });
}
(void)({ const Value t182253 = P14_77764; ({ const Value t182254[] = {({ const Value t182255[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3336, undefined, t182255, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t182253, NM(101), SITE(118080), t182254, uint32_t(2)); }); });
(void)({ const Value t182256 = P14_77764; ({ const Value t182257[] = {({ const Value t182258[] = {TX(8842)}; call(G.s_3333, undefined, t182258, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t182256, NM(101), SITE(118081), t182257, uint32_t(2)); }); });
(void)({ const Value t182259 = P14_77764; ({ const Value t182260[] = {({ const Value t182261[] = {TX(8623)}; call(G.s_3333, undefined, t182261, uint32_t(1)); }), TX(1435)}; invoke(t182259, NM(101), SITE(118082), t182260, uint32_t(2)); }); });
(void)({ const Value t182262 = P14_77764; ({ const Value t182263[] = {({ const Value t182264[] = {TX(8713)}; call(G.s_3333, undefined, t182264, uint32_t(1)); }), TX(1435)}; invoke(t182262, NM(101), SITE(118083), t182263, uint32_t(2)); }); });
(void)({ const Value t182265 = P14_77764; ({ const Value t182266[] = {({ const Value t182267[] = {TX(8714)}; call(G.s_3333, undefined, t182267, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t182265, NM(101), SITE(118084), t182266, uint32_t(2)); }); });
return undefined;
}
// function 111111
Value w13245(const Call& c) { (void)c;     Value p_78252 = c[0]; 
return element(p_78252, 1.0);
}
// sym 113413
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value d_78662 = c[0]; 
Value s2_78663 = ({ const Value t189571[] = {d_78662}; call(G.cut2_3409, undefined, t189571, uint32_t(1)); });
Value e_78664 = d_78662;
{ double i_78665 = (num(lengthOf(s2_78663, SITE(120557))) - 1.0);
for (; (i_78665 > 0.0); (i_78665 = (i_78665 - 1.0))) {
{
Value pts3_78666 = ({ Arr* t189573 = array(2); spread(t189573, ({ const Value t189574 = element(element(s2_78663, (i_78665 - 1.0)), 1.0); ({ const Value t189575[] = {Value((-2.0))}; invoke(t189574, NM(358), SITE(120558), t189575, uint32_t(1)); }); })); spread(t189573, element(element(s2_78663, i_78665), 1.0)); Value{t189573}; }); Value r_78667 = Value(array());
{ double k_78668 = (num(lengthOf(pts3_78666, SITE(120559))) - 4.0);
for (; (k_78668 >= 0.0); (void)(k_78668 = (k_78668 - 2.0))) {
(void)({ const Value t189577 = r_78667; ({ const Value t189578[] = {Value((-num(element(pts3_78666, k_78668)))), element(pts3_78666, (k_78668 + 1.0))}; invoke(t189577, NM(5), SITE(120560), t189578, uint32_t(2)); }); });
} }
(void)(e_78664 = ({ Value t189581 = e_78664; add(t189581, glue({TX(335), element(element(s2_78663, i_78665), 0.0), ({ const Value t189579 = r_78667; ({ const Value t189580[] = {TX(335)}; invoke(t189579, NM(42), SITE(120561), t189580, uint32_t(1)); }); })})); }));
}
} }
return add(e_78664, TX(2297));
}
// dim6 114781
Value f13386(Value d_78996, double y02_78997, double y12_78998, Value s2_78999, Value P14_78990) { 
return ({ const Value t191921 = P14_78990; ({ const Value t191922[] = {d_78996, Value(y02_78997), Value(y12_78998), ({ const Value t191923 = s2_78999; ({ const Value t191924[] = {Value(function(w13387, "", 1, {}, 2))}; invoke(t191923, NM(41), SITE(121508), t191924, uint32_t(1)); }); })}; invoke(t191921, NM(362), SITE(121509), t191922, uint32_t(4)); }); });
}
// bonnet 115647
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79265 = c[0]; 
Value mid6_79266 = TX(10956); Value wl_79267 = TX(10957); Value wr_79268 = TX(10958);
(void)({ const Value t193387 = P14_79265; ({ const Value t193388[] = {mid6_79266, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t193387, NM(362), SITE(122065), t193388, uint32_t(4)); }); });
(void)({ const Value t193389 = P14_79265; ({ const Value t193390[] = {TX(10959), Value(0.4), TX(2299), Value(0.4)}; invoke(t193389, NM(330), SITE(122066), t193390, uint32_t(4)); }); });
for (Walk t193391(listed({wl_79267, wr_79268})); t193391.next();) { Value d_79269 = t193391.now();
{
(void)({ const Value t193392 = P14_79265; ({ const Value t193393[] = {d_79269, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1648)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t193392, NM(362), SITE(122067), t193393, uint32_t(4)); }); });
(void)({ const Value t193394 = P14_79265; ({ const Value t193395[] = {d_79269, Value(0.4), TX(2299), Value(0.5)}; invoke(t193394, NM(330), SITE(122068), t193395, uint32_t(4)); }); });
}
}
(void)({ const Value t193396 = P14_79265; ({ const Value t193397[] = {TX(10960), Value(0.7), TX(2317), Value(0.9)}; invoke(t193396, NM(330), SITE(122069), t193397, uint32_t(4)); }); });
(void)({ const Value t193398 = P14_79265; ({ const Value t193399[] = {TX(10961), Value(0.7), TX(2317), Value(0.9)}; invoke(t193398, NM(330), SITE(122070), t193399, uint32_t(4)); }); });
(void)({ const Value t193400 = P14_79265; ({ const Value t193401[] = {({ const Value t193402[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3445, undefined, t193402, uint32_t(4)); }), TX(1434)}; invoke(t193400, NM(101), SITE(122071), t193401, uint32_t(2)); }); });
(void)({ const Value t193403 = P14_79265; ({ const Value t193404[] = {({ const Value t193405[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3445, undefined, t193405, uint32_t(4)); }), TX(1434)}; invoke(t193403, NM(101), SITE(122072), t193404, uint32_t(2)); }); });
return undefined;
}
// dash 117392
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79732 = c[0]; 
Value T4_79733 = TX(11561);
(void)({ const Value t196361 = P14_79732; ({ const Value t196362[] = {T4_79733, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t196361, NM(101), SITE(123221), t196362, uint32_t(2)); }); });
(void)({ const Value t196363 = P14_79732; ({ const Value t196364[] = {TX(11562), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t196363, NM(362), SITE(123222), t196364, uint32_t(4)); }); });
(void)({ const Value t196365 = P14_79732; ({ const Value t196366[] = {TX(11563), Value(0.35), TX(1435), Value(0.8)}; invoke(t196365, NM(330), SITE(123223), t196366, uint32_t(4)); }); });
(void)({ const Value t196367 = P14_79732; ({ const Value t196368[] = {TX(11564), TX(2336)}; invoke(t196367, NM(101), SITE(123224), t196368, uint32_t(2)); }); });
for (Walk t196369(listed({Value((-1.0)), Value(1.0)})); t196369.next();) { Value s2_79736 = t196369.now();
(void)({ const Value t196370 = P14_79732; ({ const Value t196371[] = {glue({TX(2295), Value((num(s2_79736) * 2.2)), TX(11565), Value((num(s2_79736) * 5.4)), TX(11566), Value((num(s2_79736) * 2.2)), TX(11567)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t196370, NM(101), SITE(123225), t196371, uint32_t(2)); }); });
}
for (Walk t196372(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t196372.next();) { const Value t196373 = listOf(t196372.now()); Value x_79737 = element(t196373, 0.0); Value y_79738 = element(t196373, 1.0); Value c2_79739 = element(t196373, 2.0);
{
(void)({ const Value t196374 = P14_79732; ({ const Value t196375[] = {({ const Value t196376[] = {x_79737, y_79738, Value(1.9)}; call(G.ell_3412, undefined, t196376, uint32_t(3)); }), TX(1435)}; invoke(t196374, NM(101), SITE(123226), t196375, uint32_t(2)); }); });
(void)({ const Value t196377 = P14_79732; ({ const Value t196378[] = {({ const Value t196379[] = {x_79737, y_79738, Value(1.6)}; call(G.ell_3412, undefined, t196379, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t196377, NM(330), SITE(123227), t196378, uint32_t(4)); }); });
(void)({ const Value t196380 = P14_79732; ({ const Value t196381[] = {({ const Value t196382[] = {x_79737, y_79738, Value(1.0)}; call(G.ell_3412, undefined, t196382, uint32_t(3)); }), c2_79739}; invoke(t196380, NM(101), SITE(123228), t196381, uint32_t(2)); }); });
}
}
Value A3_79734 = TX(11568);
(void)({ const Value t196383 = P14_79732; ({ const Value t196384[] = {A3_79734, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t196383, NM(362), SITE(123229), t196384, uint32_t(4)); }); });
{
Value c2_79740 = get(P14_79732, NM(127), SITE(123230));
(void)({ const Value t196385 = c2_79740; invoke(t196385, NM(54), SITE(123231), nullptr, uint32_t(0)); });
(void)({ const Value t196386 = c2_79740; ({ const Value t196387[] = {({ const Value t196388[] = {A3_79734}; construct(global(NM(485), SITE(123232)), t196388, uint32_t(1)); })}; invoke(t196386, NM(414), SITE(123233), t196387, uint32_t(1)); }); });
{ double y_79741 = (-36.6); double i_79742 = 0.0;
for (; (y_79741 < (-21.0)); (void)(y_79741 = (y_79741 + 0.8)), (i_79742 = (i_79742 + 1.0))) {
(void)({ const Value t196390 = P14_79732; ({ const Value t196391[] = {glue({TX(11569), Value(y_79741), TX(11570), Value(y_79741)}), Value(0.22), (truthy(Jmod(i_79742, 2.0)) ? TX(1578) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t196390, NM(330), SITE(123234), t196391, uint32_t(4)); }); });
} }
{ double x_79743 = 18.6;
for (; (x_79743 < 53.0); (void)(x_79743 = (x_79743 + 0.8))) {
(void)({ const Value t196393 = P14_79732; ({ const Value t196394[] = {glue({TX(2295), Value(x_79743), TX(11571), Value(x_79743), TX(11572)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t196393, NM(330), SITE(123235), t196394, uint32_t(4)); }); });
} }
(void)({ const Value t196395 = c2_79740; invoke(t196395, NM(61), SITE(123236), nullptr, uint32_t(0)); });
}
(void)({ const Value t196396 = P14_79732; ({ const Value t196397[] = {A3_79734, Value(0.4), TX(1435), Value(0.8)}; invoke(t196396, NM(330), SITE(123237), t196397, uint32_t(4)); }); });
(void)({ const Value t196398 = P14_79732; ({ const Value t196399[] = {({ const Value t196400[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3412, undefined, t196400, uint32_t(3)); }), TX(1435)}; invoke(t196398, NM(101), SITE(123238), t196399, uint32_t(2)); }); });
(void)({ const Value t196401 = P14_79732; ({ const Value t196402[] = {({ const Value t196403[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3412, undefined, t196403, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t196401, NM(330), SITE(123239), t196402, uint32_t(4)); }); });
(void)({ const Value t196404 = P14_79732; ({ const Value t196405[] = {({ const Value t196406[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3412, undefined, t196406, uint32_t(3)); }), TX(2336)}; invoke(t196404, NM(101), SITE(123240), t196405, uint32_t(2)); }); });
(void)({ const Value t196407 = P14_79732; ({ const Value t196408[] = {TX(11573), Value(0.9), TX(2336), Value(1.0)}; invoke(t196407, NM(330), SITE(123241), t196408, uint32_t(4)); }); });
(void)({ const Value t196409 = P14_79732; ({ const Value t196410[] = {TX(11574), Value(0.25), TX(1578), Value(0.8)}; invoke(t196409, NM(330), SITE(123242), t196410, uint32_t(4)); }); });
for (Walk t196411(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t196411.next();) { Value x_79744 = t196411.now();
{
(void)({ const Value t196412 = P14_79732; ({ const Value t196413[] = {({ const Value t196414[] = {x_79744, Value((-32.2)), Value(1.05)}; call(G.ell_3412, undefined, t196414, uint32_t(3)); }), TX(2336)}; invoke(t196412, NM(101), SITE(123243), t196413, uint32_t(2)); }); });
(void)({ const Value t196415 = P14_79732; ({ const Value t196416[] = {({ const Value t196417[] = {x_79744, Value((-32.2)), Value(1.05)}; call(G.ell_3412, undefined, t196417, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t196415, NM(330), SITE(123244), t196416, uint32_t(4)); }); });
(void)({ const Value t196418 = P14_79732; ({ const Value t196419[] = {glue({TX(2295), Value((num(x_79744) - 0.5)), TX(11575), add(x_79744, Value(0.5)), TX(11575), add(x_79744, Value(0.9)), TX(11576), Value((num(x_79744) - 0.9)), TX(11577)}), TX(1435)}; invoke(t196418, NM(101), SITE(123245), t196419, uint32_t(2)); }); });
(void)({ const Value t196420 = P14_79732; ({ const Value t196421[] = {glue({TX(2295), Value((num(x_79744) - 0.3)), TX(11578), Value((num(x_79744) - 0.5)), TX(11579)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t196420, NM(330), SITE(123246), t196421, uint32_t(4)); }); });
}
}
(void)({ const Value t196422 = P14_79732; ({ const Value t196423[] = {({ const Value t196424[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3412, undefined, t196424, uint32_t(3)); }), TX(1435)}; invoke(t196422, NM(101), SITE(123247), t196423, uint32_t(2)); }); });
(void)({ const Value t196425 = P14_79732; ({ const Value t196426[] = {({ const Value t196427[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3412, undefined, t196427, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.9)}; invoke(t196425, NM(330), SITE(123248), t196426, uint32_t(4)); }); });
(void)({ const Value t196428 = P14_79732; ({ const Value t196429[] = {({ const Value t196430[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3412, undefined, t196430, uint32_t(3)); }), TX(1435)}; invoke(t196428, NM(101), SITE(123249), t196429, uint32_t(2)); }); });
(void)({ const Value t196431 = P14_79732; ({ const Value t196432[] = {({ const Value t196433[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3412, undefined, t196433, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.9)}; invoke(t196431, NM(330), SITE(123250), t196432, uint32_t(4)); }); });
(void)({ const Value t196434 = P14_79732; ({ const Value t196435[] = {({ const Value t196436[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3412, undefined, t196436, uint32_t(3)); }), TX(2336)}; invoke(t196434, NM(101), SITE(123251), t196435, uint32_t(2)); }); });
(void)({ const Value t196437 = P14_79732; ({ const Value t196438[] = {({ const Value t196439[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3412, undefined, t196439, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t196437, NM(330), SITE(123252), t196438, uint32_t(4)); }); });
(void)({ const Value t196440 = P14_79732; ({ const Value t196441[] = {TX(11580), Value(0.35), TX(1435), Value(0.9)}; invoke(t196440, NM(330), SITE(123253), t196441, uint32_t(4)); }); });
(void)({ const Value t196442 = P14_79732; ({ const Value t196443[] = {TX(11581), TX(1435)}; invoke(t196442, NM(101), SITE(123254), t196443, uint32_t(2)); }); });
(void)({ const Value t196444 = P14_79732; ({ const Value t196445[] = {({ const Value t196446[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3413, undefined, t196446, uint32_t(5)); }), TX(2336)}; invoke(t196444, NM(101), SITE(123255), t196445, uint32_t(2)); }); });
(void)({ const Value t196447 = P14_79732; ({ const Value t196448[] = {({ const Value t196449[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3413, undefined, t196449, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t196447, NM(330), SITE(123256), t196448, uint32_t(4)); }); });
(void)({ const Value t196450 = P14_79732; ({ const Value t196451[] = {({ const Value t196452[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box6_3413, undefined, t196452, uint32_t(5)); }), TX(1435)}; invoke(t196450, NM(101), SITE(123257), t196451, uint32_t(2)); }); });
(void)({ const Value t196453 = P14_79732; ({ const Value t196454[] = {({ const Value t196455[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box6_3413, undefined, t196455, uint32_t(5)); }), TX(1434)}; invoke(t196453, NM(101), SITE(123258), t196454, uint32_t(2)); }); });
(void)({ const Value t196456 = P14_79732; ({ const Value t196457[] = {({ const Value t196458[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3412, undefined, t196458, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t196456, NM(101), SITE(123259), t196457, uint32_t(2)); }); });
Value G14_79735 = TX(11582);
(void)({ const Value t196459 = P14_79732; ({ const Value t196460[] = {G14_79735, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t196459, NM(362), SITE(123260), t196460, uint32_t(4)); }); });
(void)({ const Value t196461 = P14_79732; ({ const Value t196462[] = {G14_79735, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t196461, NM(330), SITE(123261), t196462, uint32_t(4)); }); });
(void)({ const Value t196463 = P14_79732; ({ const Value t196464[] = {TX(11583), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t196463, NM(101), SITE(123262), t196464, uint32_t(2)); }); });
(void)({ const Value t196465 = P14_79732; ({ const Value t196466[] = {TX(11583), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.15)})})}; invoke(t196465, NM(362), SITE(123263), t196466, uint32_t(4)); }); });
(void)({ const Value t196467 = P14_79732; ({ const Value t196468[] = {({ const Value t196469[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3413, undefined, t196469, uint32_t(5)); }), TX(1434)}; invoke(t196467, NM(101), SITE(123264), t196468, uint32_t(2)); }); });
(void)({ const Value t196470 = P14_79732; ({ const Value t196471[] = {({ const Value t196472[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3413, undefined, t196472, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t196470, NM(330), SITE(123265), t196471, uint32_t(4)); }); });
(void)({ const Value t196473 = P14_79732; ({ const Value t196474[] = {({ const Value t196475[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3413, undefined, t196475, uint32_t(5)); }), TX(1435)}; invoke(t196473, NM(101), SITE(123266), t196474, uint32_t(2)); }); });
(void)({ const Value t196476 = P14_79732; ({ const Value t196477[] = {({ const Value t196478[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3413, undefined, t196478, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t196476, NM(330), SITE(123267), t196477, uint32_t(4)); }); });
(void)({ const Value t196479 = P14_79732; ({ const Value t196480[] = {({ const Value t196481[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box6_3413, undefined, t196481, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t196479, NM(101), SITE(123268), t196480, uint32_t(2)); }); });
for (Walk t196482(listed({Value(28.6), Value(42.2)})); t196482.next();) { Value x_79745 = t196482.now();
(void)({ const Value t196483 = P14_79732; ({ const Value t196484[] = {({ const Value t196485[] = {x_79745, Value((-48.8)), Value(1.3)}; call(G.ell_3412, undefined, t196485, uint32_t(3)); }), TX(2336)}; invoke(t196483, NM(101), SITE(123269), t196484, uint32_t(2)); }); });
}
(void)({ const Value t196486[] = {P14_79732, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3418, undefined, t196486, uint32_t(5)); });
return undefined;
}
// rear 119934
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80337 = c[0]; 
(void)({ const Value t201143 = P14_80337; ({ const Value t201144[] = {({ const Value t201145[] = {TX(12470)}; call(G.half2_3358, undefined, t201145, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t201143, NM(101), SITE(124944), t201144, uint32_t(2)); }); });
(void)({ const Value t201146 = P14_80337; ({ const Value t201147[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t201146, NM(650), SITE(124945), t201147, uint32_t(3)); }); });
for (Walk t201148(listed({Value(1.0), Value((-1.0))})); t201148.next();) { Value s2_80342 = t201148.now();
{
Value d_80343 = ({ const Value t201149[] = {glue({Value((num(s2_80342) * 17.0)), TX(12471), Value((num(s2_80342) * 21.0)), TX(12472), Value((num(s2_80342) * 57.0)), TX(12473), Value((num(s2_80342) * 59.0)), TX(12474)})}; call(G.shut_3360, undefined, t201149, uint32_t(1)); });
(void)({ const Value t201150 = P14_80337; ({ const Value t201151[] = {d_80343, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t201150, NM(362), SITE(124946), t201151, uint32_t(4)); }); });
}
}
(void)({ const Value t201152 = P14_80337; ({ const Value t201153[] = {TX(12475), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t201152, NM(1710), SITE(124947), t201153, uint32_t(4)); }); });
Value G14_80338 = ({ const Value t201154[] = {TX(12476)}; call(G.half2_3358, undefined, t201154, uint32_t(1)); });
(void)({ const Value t201155 = P14_80337; ({ const Value t201156[] = {G14_80338, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t201155, NM(101), SITE(124948), t201156, uint32_t(2)); }); });
(void)({ const Value t201157 = P14_80337; ({ const Value t201158[] = {G14_80338, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.6), TX(1435), Value(0.12)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t201157, NM(362), SITE(124949), t201158, uint32_t(4)); }); });
(void)({ const Value t201159 = P14_80337; ({ const Value t201160[] = {G14_80338, Value(0.5), TX(1435), Value(0.8)}; invoke(t201159, NM(330), SITE(124950), t201160, uint32_t(4)); }); });
(void)({ const Value t201161 = P14_80337; ({ const Value t201162[] = {({ const Value t201163[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3363, undefined, t201163, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t201161, NM(101), SITE(124951), t201162, uint32_t(2)); }); });
(void)({ const Value t201164 = P14_80337; ({ const Value t201165[] = {({ const Value t201166[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3363, undefined, t201166, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t201164, NM(330), SITE(124952), t201165, uint32_t(4)); }); });
for (Walk t201167(listed({Value((-6.8)), Value(6.8)})); t201167.next();) { Value x_80344 = t201167.now();
for (Walk t201168(listed({Value(26.4), Value(34.6)})); t201168.next();) { Value y_80345 = t201168.now();
(void)({ const Value t201169 = P14_80337; ({ const Value t201170[] = {({ const Value t201171[] = {x_80344, y_80345, Value(0.8)}; call(G.ov2_3362, undefined, t201171, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t201169, NM(101), SITE(124953), t201170, uint32_t(2)); }); });
}
}
(void)({ const Value t201172 = P14_80337; ({ const Value t201173[] = {TX(12477), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t201172, NM(1710), SITE(124954), t201173, uint32_t(4)); }); });
(void)({ const Value t201174 = P14_80337; ({ const Value t201175[] = {TX(12478), Value(0.5), TX(1578), Value(0.3)}; invoke(t201174, NM(1710), SITE(124955), t201175, uint32_t(4)); }); });
(void)({ const Value t201176 = P14_80337; ({ const Value t201177[] = {TX(12479), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t201176, NM(1710), SITE(124956), t201177, uint32_t(4)); }); });
Value C3_80339 = ({ const Value t201178[] = {TX(12480)}; call(G.shut_3360, undefined, t201178, uint32_t(1)); });
(void)({ const Value t201179 = P14_80337; ({ const Value t201180[] = {C3_80339, TX(1457)}; invoke(t201179, NM(343), SITE(124957), t201180, uint32_t(2)); }); });
(void)({ const Value t201181 = P14_80337; ({ const Value t201182[] = {C3_80339, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(0.4), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.08)})})}; invoke(t201181, NM(1711), SITE(124958), t201182, uint32_t(4)); }); });
(void)({ const Value t201183 = P14_80337; ({ const Value t201184[] = {({ const Value t201185[] = {TX(12481)}; call(G.run4_3361, undefined, t201185, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t201183, NM(1710), SITE(124959), t201184, uint32_t(4)); }); });
Value D9_80340 = ({ const Value t201186[] = {TX(12482)}; call(G.half2_3358, undefined, t201186, uint32_t(1)); });
(void)({ const Value t201187 = P14_80337; ({ const Value t201188[] = {D9_80340, TX(1457)}; invoke(t201187, NM(101), SITE(124960), t201188, uint32_t(2)); }); });
(void)({ const Value t201189 = P14_80337; ({ const Value t201190[] = {D9_80340, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.12), TX(1427), Value(0.1)}), listed({Value(0.34), TX(1368), Value(0.14)}), listed({Value(0.42), TX(1427), Value(0.12)}), listed({Value(0.7), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.34)})})}; invoke(t201189, NM(362), SITE(124961), t201190, uint32_t(4)); }); });
(void)({ const Value t201191 = P14_80337; ({ const Value t201192[] = {D9_80340, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.1), TX(1578), Value(0.1)}), listed({Value(0.2), TX(1435), Value(0.12)}), listed({Value(0.3), TX(1435), Value(0.16)}), listed({Value(0.42), TX(1578), Value(0.08)}), listed({Value(0.5), TX(1578), Value(0.14)}), listed({Value(0.58), TX(1578), Value(0.08)}), listed({Value(0.7), TX(1435), Value(0.16)}), listed({Value(0.8), TX(1435), Value(0.12)}), listed({Value(0.9), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t201191, NM(1709), SITE(124962), t201192, uint32_t(4)); }); });
(void)({ const Value t201193 = P14_80337; ({ const Value t201194[] = {({ const Value t201195[] = {TX(12483)}; call(G.run4_3361, undefined, t201195, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.4)}; invoke(t201193, NM(330), SITE(124963), t201194, uint32_t(4)); }); });
(void)({ const Value t201196 = P14_80337; ({ const Value t201197[] = {({ const Value t201198[] = {TX(12484)}; call(G.run4_3361, undefined, t201198, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.4)}; invoke(t201196, NM(330), SITE(124964), t201197, uint32_t(4)); }); });
Value L2_80341 = ({ const Value t201199[] = {TX(12485)}; call(G.half2_3358, undefined, t201199, uint32_t(1)); });
(void)({ const Value t201200 = P14_80337; ({ const Value t201201[] = {L2_80341, TX(1457)}; invoke(t201200, NM(101), SITE(124965), t201201, uint32_t(2)); }); });
(void)({ const Value t201202 = P14_80337; ({ const Value t201203[] = {L2_80341, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.5), TX(1435), Value(0.15)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t201202, NM(362), SITE(124966), t201203, uint32_t(4)); }); });
(void)({ const Value t201204 = P14_80337; ({ const Value t201205[] = {({ const Value t201206[] = {TX(12486)}; call(G.run4_3361, undefined, t201206, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t201204, NM(330), SITE(124967), t201205, uint32_t(4)); }); });
for (Walk t201207(listed({listed({Value(90.0), TX(1738), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t201207.next();) { const Value t201208 = listOf(t201207.now()); Value x_80346 = element(t201208, 0.0); Value k_80347 = element(t201208, 1.0); Value c2_80348 = element(t201208, 2.0);
{
(void)({ const Value t201209 = P14_80337; ({ const Value t201210[] = {({ const Value t201211[] = {x_80346, Value(53.0), Value(5.3)}; call(G.ov2_3362, undefined, t201211, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201209, NM(343), SITE(124968), t201210, uint32_t(2)); }); });
(void)({ const Value t201212 = P14_80337; ({ const Value t201213[] = {k_80347, ({ const Value t201214[] = {x_80346, Value(53.0), Value(4.6)}; call(G.ov2_3362, undefined, t201214, uint32_t(3)); }), c2_80348}; invoke(t201212, NM(383), SITE(124969), t201213, uint32_t(3)); }); });
(void)({ const Value t201215 = P14_80337; ({ const Value t201216[] = {({ const Value t201217[] = {x_80346, Value(53.0), Value(4.6)}; call(G.ov2_3362, undefined, t201217, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.7), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t201215, NM(1711), SITE(124970), t201216, uint32_t(4)); }); });
}
}
(void)({ const Value t201218 = P14_80337; ({ const Value t201219[] = {({ const Value t201220[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box5_3363, undefined, t201220, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201218, NM(101), SITE(124971), t201219, uint32_t(2)); }); });
(void)({ const Value t201221 = P14_80337; ({ const Value t201222[] = {TX(1615), ({ const Value t201223[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box5_3363, undefined, t201223, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t201221, NM(383), SITE(124972), t201222, uint32_t(3)); }); });
if (!truthy(get(get(P14_80337, NM(133), SITE(124973)), NM(955), SITE(124974)))) {
{
(void)({ const Value t201224 = P14_80337; ({ const Value t201225[] = {TX(12487), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t201224, NM(101), SITE(124975), t201225, uint32_t(2)); }); });
Value W6_80349 = TX(12488);
(void)({ const Value t201226 = P14_80337; ({ const Value t201227[] = {W6_80349, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201226, NM(101), SITE(124976), t201227, uint32_t(2)); }); });
(void)({ const Value t201228 = P14_80337; ({ const Value t201229[] = {W6_80349, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1578), Value(0.04)}), listed({Value(0.9), TX(1578), Value(0.12)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t201228, NM(362), SITE(124977), t201229, uint32_t(4)); }); });
(void)({ const Value t201230 = P14_80337; ({ const Value t201231[] = {TX(12489), Value(0.5), TX(1435), Value(0.8)}; invoke(t201230, NM(330), SITE(124978), t201231, uint32_t(4)); }); });
(void)({ const Value t201232 = P14_80337; ({ const Value t201233[] = {TX(12490), TX(1457)}; invoke(t201232, NM(343), SITE(124979), t201233, uint32_t(2)); }); });
}
}
return undefined;
}
// lid4 120369
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80509 = c[0]; Value x02_80510 = c[1]; Value x12_80511 = c[2]; Value y02_80512 = c[3]; Value y12_80513 = c[4]; 
return ({ const Value t201972 = P14_80509; ({ const Value t201973[] = {({ const Value t201974[] = {x02_80510, y02_80512, x12_80511, y12_80513, Value(3.0)}; call(G.box7_3530, undefined, t201974, uint32_t(5)); }), Value(0.6), TX(1435), Value(0.85)}; invoke(t201972, NM(1710), SITE(125239), t201973, uint32_t(4)); }); });
}
// draw 120575
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80660 = c[0]; Value L2_80661 = c[1]; Value X_80662 = c[2]; 
const Value t202335 = listOf(({ const Value t202334[] = {P14_80660, L2_80661, X_80662, made(SHAPE(1903), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3525, undefined, t202334, uint32_t(4)); })); Value x_80663 = element(t202335, 0.0); Value y_80664 = element(t202335, 1.0);
(void)({ const Value t202336[] = {P14_80660, ({ const Value t202337[] = {Value((num(x_80663) * 0.5)), Value(0.0), Value((num(x_80663) * 0.38)), y_80664}; call(G.between4_3535, undefined, t202337, uint32_t(4)); }), Value(0.0), y_80664, Value(0.06)}; call(G.raise_3528, undefined, t202336, uint32_t(5)); });
(void)({ const Value t202338[] = {P14_80660, ({ const Value t202339[] = {Value((num(x_80663) * 0.5)), Value(0.0), Value((num(x_80663) * 0.38)), y_80664}; call(G.two5_3533, undefined, t202339, uint32_t(4)); }), Value(0.34)}; call(G.fold_3527, undefined, t202338, uint32_t(3)); });
(void)({ const Value t202340 = P14_80660; ({ const Value t202341[] = {({ const Value t202342[] = {Value(((-num(x_80663)) * 0.36)), Value((num(y_80664) - 1.5)), Value((num(x_80663) * 0.36)), add(y_80664, Value(2.0)), Value(0.8)}; call(G.box7_3530, undefined, t202342, uint32_t(5)); }), TX(1434), Value(0.85)}; invoke(t202340, NM(101), SITE(125294), t202341, uint32_t(3)); }); });
return undefined;
}
// constructor 120948
Value w13678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_80864 = c[0]; 
(void)({ const Value t202848 = say5_80864; set(self, NM(944), t202848, SITE(125384)); t202848; });
(void)({ const Value t202849 = null; set(self, NM(362), t202849, SITE(125385)); t202849; });
(void)({ const Value t202850 = Value(array()); set(self, NM(3020), t202850, SITE(125386)); t202850; });
return self;
}
// born 121159
Value w13702(const Call& c) { (void)c;      
return ({ const Value t203094[] = {({ const Value t203095[] = {TX(12620), TX(12621)}; construct(global(NM(3027), SITE(125700)), t203095, uint32_t(2)); }), made(SHAPE(1927), {TX(12622)})}; construct(global(NM(3028), SITE(125701)), t203094, uint32_t(2)); });
}
// function 123871
Value w14006(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_82592 = c[0]; 
return listed({Value(({ Value t207340 = element(p_82592, 0.0); (num(t207340) * num(get(self, NM(283), SITE(129509)))); })), element(p_82592, 1.0)});
}
// function 124223
Value w14033(const Call& c) { (void)c;     const Value t207807 = listOf(c[0]); Value a2_82709 = element(t207807, 0.0); Value b_82710 = element(t207807, 1.0); 
return listed({add(Value(33.4), a2_82709), add(Value((-13.6)), b_82710)});
}
// door 124315
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82720 = c[0]; 
(void)({ const Value t207894 = D9_82720; ({ const Value t207895[] = {TX(12805), TX(1435)}; invoke(t207894, NM(101), SITE(129797), t207895, uint32_t(2)); }); });
(void)({ const Value t207896 = D9_82720; ({ const Value t207897[] = {TX(12806), Value(0.7), TX(2336), Value(0.85)}; invoke(t207896, NM(330), SITE(129798), t207897, uint32_t(4)); }); });
(void)({ const Value t207898 = D9_82720; ({ const Value t207899[] = {({ const Value t207900 = D9_82720; ({ const Value t207901[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207900, NM(259), SITE(129799), t207901, uint32_t(5)); }); }), TX(1435)}; invoke(t207898, NM(101), SITE(129800), t207899, uint32_t(2)); }); });
(void)({ const Value t207902 = D9_82720; ({ const Value t207903[] = {({ const Value t207904 = D9_82720; ({ const Value t207905[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t207904, NM(259), SITE(129801), t207905, uint32_t(5)); }); }), Value(0.5), TX(2336), Value(0.85)}; invoke(t207902, NM(450), SITE(129802), t207903, uint32_t(4)); }); });
(void)({ const Value t207906 = D9_82720; ({ const Value t207907[] = {({ const Value t207908 = D9_82720; ({ const Value t207909[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t207908, NM(259), SITE(129803), t207909, uint32_t(5)); }); }), TX(1434), Value(0.85), Value(1.2)}; invoke(t207906, NM(101), SITE(129804), t207907, uint32_t(4)); }); });
Value I2_82721 = TX(12807);
(void)({ const Value t207910 = D9_82720; ({ const Value t207911[] = {I2_82721, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t207910, NM(101), SITE(129805), t207911, uint32_t(2)); }); });
(void)({ const Value t207912 = D9_82720; ({ const Value t207913[] = {I2_82721, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t207912, NM(362), SITE(129806), t207913, uint32_t(2)); }); });
(void)({ const Value t207914 = D9_82720; ({ const Value t207915[] = {TX(12808), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t207914, NM(101), SITE(129807), t207915, uint32_t(4)); }); });
(void)({ const Value t207916 = D9_82720; ({ const Value t207917[] = {TX(12809), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207916, NM(330), SITE(129808), t207917, uint32_t(5)); }); });
for (Walk t207918(listed({Value(18.0), Value(22.0), Value(26.0)})); t207918.next();) { Value b_82722 = t207918.now();
(void)({ const Value t207919 = D9_82720; ({ const Value t207920[] = {({ const Value t207921 = D9_82720; ({ const Value t207922[] = {b_82722, Value(20.6), add(b_82722, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t207921, NM(259), SITE(129809), t207922, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t207919, NM(101), SITE(129810), t207920, uint32_t(4)); }); });
}
(void)({ const Value t207923[] = {D9_82720, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_3643, undefined, t207923, uint32_t(4)); });
return undefined;
}
// function 124446
Value w14044(const Call& c) { (void)c;   const Value r_82742 = c.fn->held_()[0];  Value q2_82743 = c[0]; Value i_82744 = c[1]; 
return listed({({ Value t208055 = element(r_82742, 0.0); add(t208055, Value((4.0 * std::cos((num(i_82744) * 0.628))))); }), ({ Value t208056 = element(r_82742, 1.0); add(t208056, Value((4.0 * std::sin((num(i_82744) * 0.628))))); })});
}
// pizza 126038
Value w14219(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_3740;
}
// jack 126347
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value p_83325 = c[0]; Value t210077 = c[1]; if (t210077.undef()) t210077 = Value(0.14); Value h4_83326 = t210077; Value t210078 = c[2]; if (t210078.undef()) t210078 = Value(0.0); Value u_83327 = t210078; 
(void)({ const Value t210079 = p_83325; ({ const Value t210080[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(13004), Value(1.0), Value(0.02)}; invoke(t210079, NM(313), SITE(131138), t210080, uint32_t(7)); }); });
(void)({ const Value t210081 = p_83325; ({ const Value t210082[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5191)}; invoke(t210081, NM(133), SITE(131139), t210082, uint32_t(4)); }); });
(void)({ const Value t210083 = p_83325; ({ const Value t210084[] = {Value(0.47), Value(0.04), Value(0.035), TX(5191)}; invoke(t210083, NM(133), SITE(131140), t210084, uint32_t(4)); }); });
(void)({ const Value t210085 = p_83325; ({ const Value t210086[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_83326) - 0.03))})}), TX(3532), Value(0.045)}; invoke(t210085, NM(381), SITE(131141), t210086, uint32_t(3)); }); });
(void)({ const Value t210087 = p_83325; ({ const Value t210088[] = {Value((-0.03)), Value((num(h4_83326) - 0.012)), Value(0.06), Value(0.02), TX(2404)}; invoke(t210087, NM(284), SITE(131142), t210088, uint32_t(5)); }); });
(void)({ const Value t210089 = p_83325; ({ const Value t210090[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83327))))})}), G.STEEL6_3703, Value(0.022)}; invoke(t210089, NM(381), SITE(131143), t210090, uint32_t(3)); }); });
(void)({ const Value t210091 = p_83325; ({ const Value t210092[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_83327))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_83327))))})}), G.BLACK21_3708, Value(0.034)}; invoke(t210091, NM(330), SITE(131144), t210092, uint32_t(3)); }); });
return undefined;
}
// chain 126528
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value p_83366 = c[0]; Value a2_83367 = c[1]; Value b_83368 = c[2]; Value load_83369 = c[3]; 
double n3_83370 = Jmax(2.0, Jround((({ double t210212 = ({ Value t210210 = element(b_83368, 0.0); (num(t210210) - num(element(a2_83367, 0.0))); }); Jhypot(t210212, ({ Value t210211 = element(b_83368, 1.0); (num(t210211) - num(element(a2_83367, 1.0))); })); }) / 0.045)));
{ double i_83371 = 0.0;
for (; (i_83371 < n3_83370); (i_83371 = (i_83371 + 1.0))) {
{
double u_83372 = ((i_83371 + 0.5) / n3_83370); Value X_83373 = ({ const Value t210214[] = {element(a2_83367, 0.0), element(b_83368, 0.0), Value(u_83372)}; call(G.mix11_3696, undefined, t210214, uint32_t(3)); }); Value Y_83374 = ({ const Value t210215[] = {element(a2_83367, 1.0), element(b_83368, 1.0), Value(u_83372)}; call(G.mix11_3696, undefined, t210215, uint32_t(3)); });
(void)({ const Value t210216 = p_83366; ({ const Value t210217[] = {X_83373, Y_83374, Value(0.016), Value(0.0), (truthy(double(i32(i_83371) & i32(1.0))) ? TX(2404) : TX(4018)), Value(0.007)}; invoke(t210216, NM(133), SITE(131204), t210217, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 127096
Value w14361(const Call& c) { Globals& G = *now_; (void)c;   const Value o_83586 = c.fn->held_()[0];  Value p3_83588 = c[0]; 
return ({ const Value t210920[] = {p3_83588, o_83586}; call(G.hung2_3778, undefined, t210920, uint32_t(2)); });
}
// see3 128709
Value f14500(double d_84213) { Globals& G = *now_; 
return ({ const Value t212644[] = {Value(d_84213), Value(0.4)}; call(G.turn3_3860, undefined, t212644, uint32_t(2)); });
}
// truck 129920
Value w14568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84779 = c[0]; Value v_84780 = c[1]; 
Value r_84781 = get(self, NM(1961), SITE(134391));
if (!truthy(r_84781)) {
return undefined;
}
Value k_84782 = get(v_84780, NM(88), SITE(134392)); Value y_84783 = get(v_84780, NM(33), SITE(134393)); Value X_84784 = ({ const Value t214452 = v_84780; ({ const Value t214453[] = {get(r_84781, NM(0), SITE(134394))}; invoke(t214452, NM(300), SITE(134395), t214453, uint32_t(1)); }); });
if ((less(X_84784, Value((-20.0)), 0) || ({ double t214454 = (num(X_84784) - (7.0 * num(k_84782))); less(Value(t214454), get(v_84780, NM(32), SITE(134396)), 1); }))) {
return undefined;
}

Value Tn_84787 = ({ const Value t214455 = get(self, NM(408), SITE(134397)); truthy(t214455) ? t214455 : Value(function(w14571, "", 1, {}, 2)); });
(void)({ const Value t214457 = ({ const Value t214456 = get(self, NM(3238), SITE(134398)); truthy(t214456) ? t214456 : G.EDGE2_3842; }); set(x_84779, NM(146), t214457, SITE(134399)); t214457; });
(void)({ const Value t214459 = ({ const Value t214458[] = {TX(13265)}; call(Tn_84787, undefined, t214458, uint32_t(1)); }); set(x_84779, NM(49), t214459, SITE(134400)); t214459; });
(void)({ const double t214460 = 1.2; set(x_84779, NM(147), Value(t214460), SITE(134401)); t214460; });
(void)({ const Value t214461 = x_84779; invoke(t214461, NM(148), SITE(134402), nullptr, uint32_t(0)); });
{ double i_84792 = 0.0;
for (; ({ double t214463 = i_84792; less(Value(t214463), lengthOf(G.TRUCK_3873, SITE(134403)), 0); }); (void)(i_84792 = (i_84792 + 2.0))) {
(void)({ const Value t214464 = x_84779; ({ const Value t214465[] = {Value(f14569(({ Value t214466 = G.TRUCK_3873; element(t214466, i_84792); }), X_84784, k_84782)), Value(f14570(({ Value t214467 = G.TRUCK_3873; element(t214467, (i_84792 + 1.0)); }), y_84783, k_84782))}; invoke(t214464, NM(62), SITE(134404), t214465, uint32_t(2)); }); });
} }
(void)({ const Value t214468 = x_84779; invoke(t214468, NM(158), SITE(134405), nullptr, uint32_t(0)); });
(void)({ const Value t214469 = x_84779; invoke(t214469, NM(74), SITE(134406), nullptr, uint32_t(0)); });
(void)({ const Value t214470 = x_84779; invoke(t214470, NM(150), SITE(134407), nullptr, uint32_t(0)); });
(void)({ const Value t214471 = x_84779; invoke(t214471, NM(148), SITE(134408), nullptr, uint32_t(0)); });
(void)({ const Value t214472 = x_84779; ({ const Value t214473[] = {Value(f14569(Value(3.75), X_84784, k_84782)), Value(f14570(Value(2.1), y_84783, k_84782))}; invoke(t214472, NM(149), SITE(134409), t214473, uint32_t(2)); }); });
(void)({ const Value t214474 = x_84779; ({ const Value t214475[] = {Value(f14569(Value(4.6), X_84784, k_84782)), Value(f14570(Value(2.1), y_84783, k_84782))}; invoke(t214474, NM(62), SITE(134410), t214475, uint32_t(2)); }); });
(void)({ const Value t214476 = x_84779; ({ const Value t214477[] = {Value(f14569(Value(5.02), X_84784, k_84782)), Value(f14570(Value(1.45), y_84783, k_84782))}; invoke(t214476, NM(62), SITE(134411), t214477, uint32_t(2)); }); });
(void)({ const Value t214478 = x_84779; ({ const Value t214479[] = {Value(f14569(Value(3.75), X_84784, k_84782)), Value(f14570(Value(1.45), y_84783, k_84782))}; invoke(t214478, NM(62), SITE(134412), t214479, uint32_t(2)); }); });
(void)({ const Value t214480 = x_84779; invoke(t214480, NM(158), SITE(134413), nullptr, uint32_t(0)); });
(void)({ const Value t214482 = ({ const Value t214481[] = {TX(13266)}; call(Tn_84787, undefined, t214481, uint32_t(1)); }); set(x_84779, NM(49), t214482, SITE(134414)); t214482; });
(void)({ const Value t214483 = x_84779; invoke(t214483, NM(74), SITE(134415), nullptr, uint32_t(0)); });
(void)({ const Value t214484 = x_84779; invoke(t214484, NM(150), SITE(134416), nullptr, uint32_t(0)); });
(void)({ const Value t214486 = ({ const Value t214485[] = {TX(13267)}; call(Tn_84787, undefined, t214485, uint32_t(1)); }); set(x_84779, NM(146), t214486, SITE(134417)); t214486; });
(void)({ const double t214487 = 1.6; set(x_84779, NM(147), Value(t214487), SITE(134418)); t214487; });
(void)({ const Value t214488 = x_84779; invoke(t214488, NM(148), SITE(134419), nullptr, uint32_t(0)); });
(void)({ const Value t214489 = x_84779; ({ const Value t214490[] = {Value(f14569(Value(2.3), X_84784, k_84782)), Value(f14570(Value(1.0), y_84783, k_84782))}; invoke(t214489, NM(149), SITE(134420), t214490, uint32_t(2)); }); });
(void)({ const Value t214491 = x_84779; ({ const Value t214492[] = {Value(f14569(Value(0.15), X_84784, k_84782)), Value(f14570(Value(2.1), y_84783, k_84782))}; invoke(t214491, NM(62), SITE(134421), t214492, uint32_t(2)); }); });
(void)({ const Value t214493 = x_84779; ({ const Value t214494[] = {Value(f14569(Value(1.2), X_84784, k_84782)), Value(f14570(Value(1.0), y_84783, k_84782))}; invoke(t214493, NM(62), SITE(134422), t214494, uint32_t(2)); }); });
(void)({ const Value t214495 = x_84779; ({ const Value t214496[] = {Value(f14569(Value(0.15), X_84784, k_84782)), Value(f14570(Value(2.1), y_84783, k_84782))}; invoke(t214495, NM(149), SITE(134423), t214496, uint32_t(2)); }); });
(void)({ const Value t214497 = x_84779; ({ const Value t214498[] = {Value(f14569(({ const Value t214499[] = {Value(0.15), Value((-0.5)), get(r_84781, NM(3237), SITE(134424))}; call(G.mix13_3805, undefined, t214499, uint32_t(3)); }), X_84784, k_84782)), Value(f14570(({ const Value t214500[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_84781, NM(104), SITE(134425)))))), get(r_84781, NM(3237), SITE(134426))}; call(G.mix13_3805, undefined, t214500, uint32_t(3)); }), y_84783, k_84782))}; invoke(t214497, NM(62), SITE(134427), t214498, uint32_t(2)); }); });
(void)({ const Value t214501 = x_84779; invoke(t214501, NM(150), SITE(134428), nullptr, uint32_t(0)); });
for (Walk t214502(listed({Value(1.25), Value(5.1)})); t214502.next();) { Value q2_84793 = t214502.now();
{
double a2_84794 = f14569(q2_84793, X_84784, k_84782); double b_84795 = f14570(Value(0.42), y_84783, k_84782); double R3_84796 = (0.42 * num(k_84782));
(void)({ const double t214503 = 1.1; set(x_84779, NM(147), Value(t214503), SITE(134429)); t214503; });
(void)({ const Value t214505 = ({ const Value t214504 = get(self, NM(3238), SITE(134430)); truthy(t214504) ? t214504 : G.EDGE2_3842; }); set(x_84779, NM(146), t214505, SITE(134431)); t214505; });
for (Walk t214506(listed({listed({Value(1.0), TX(372)}), listed({Value(0.6), TX(2517)}), listed({Value(0.46), TX(13268)}), listed({Value(0.2), TX(13083)})})); t214506.next();) { const Value t214507 = listOf(t214506.now()); Value m3_84797 = element(t214507, 0.0); Value c2_84798 = element(t214507, 1.0);
{
(void)({ const Value t214509 = ({ const Value t214508[] = {c2_84798}; call(Tn_84787, undefined, t214508, uint32_t(1)); }); set(x_84779, NM(49), t214509, SITE(134432)); t214509; });
(void)({ const Value t214510 = x_84779; invoke(t214510, NM(148), SITE(134433), nullptr, uint32_t(0)); });
(void)({ const Value t214511 = x_84779; ({ const Value t214512[] = {Value(a2_84794), Value(b_84795), Value((R3_84796 * num(m3_84797))), Value(0.0), Value(G.TAU60_3798)}; invoke(t214511, NM(162), SITE(134434), t214512, uint32_t(5)); }); });
(void)({ const Value t214513 = x_84779; invoke(t214513, NM(74), SITE(134435), nullptr, uint32_t(0)); });
if (less(m3_84797, Value(0.5), 1)) {
(void)({ const Value t214514 = x_84779; invoke(t214514, NM(150), SITE(134436), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t214516 = ({ const Value t214515[] = {TX(372)}; call(Tn_84787, undefined, t214515, uint32_t(1)); }); set(x_84779, NM(49), t214516, SITE(134437)); t214516; });
{ double n3_84799 = 0.0;
for (; (n3_84799 < 6.0); (n3_84799 = (n3_84799 + 1.0))) {
{
Value u_84800 = ({ Value t214519 = get(r_84781, NM(32), SITE(134438)); add(t214519, Value((({ double t214518 = n3_84799; (t214518 * G.TAU60_3798); }) / 6.0))); });
(void)({ const Value t214520 = x_84779; invoke(t214520, NM(148), SITE(134439), nullptr, uint32_t(0)); });
(void)({ const Value t214521 = x_84779; ({ const Value t214522[] = {Value((a2_84794 + ((std::cos(num(u_84800)) * R3_84796) * 0.36))), Value((b_84795 + ((std::sin(num(u_84800)) * R3_84796) * 0.36))), Value((R3_84796 * 0.075)), Value(0.0), Value(G.TAU60_3798)}; invoke(t214521, NM(162), SITE(134440), t214522, uint32_t(5)); }); });
(void)({ const Value t214523 = x_84779; invoke(t214523, NM(74), SITE(134441), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_84788 = std::sin((num(get(self, NM(90), SITE(134442))) * 9.0));
(void)({ const Value t214524 = ((s2_84788 > 0.0) ? get(G.C_112, NM(58), SITE(134443)) : TX(13269)); set(x_84779, NM(49), t214524, SITE(134444)); t214524; });
(void)({ const Value t214525 = x_84779; ({ const Value t214526[] = {Value(f14569(Value(4.2), X_84784, k_84782)), Value(f14570(Value(2.38), y_84783, k_84782)), Value((0.3 * num(k_84782))), Value((0.12 * num(k_84782)))}; invoke(t214525, NM(73), SITE(134445), t214526, uint32_t(4)); }); });
if ((s2_84788 > 0.4)) {
{
(void)({ const Value t214527 = get(G.C_112, NM(58), SITE(134446)); set(x_84779, NM(146), t214527, SITE(134447)); t214527; });
(void)({ const double t214528 = 0.5; set(x_84779, NM(72), Value(t214528), SITE(134448)); t214528; });
(void)({ const double t214529 = 1.0; set(x_84779, NM(147), Value(t214529), SITE(134449)); t214529; });
(void)({ const Value t214530 = x_84779; invoke(t214530, NM(148), SITE(134450), nullptr, uint32_t(0)); });
{ double d_84801 = (-1.0);
for (; (d_84801 < 2.0); (void)(d_84801 = (d_84801 + 2.0))) {
{
(void)({ const Value t214532 = x_84779; ({ const Value t214533[] = {Value(({ double t214534 = f14569(Value(4.05), X_84784, k_84782); (t214534 + ((d_84801 * 0.4) * num(k_84782))); })), Value(f14570(Value(2.45), y_84783, k_84782))}; invoke(t214532, NM(149), SITE(134451), t214533, uint32_t(2)); }); });
(void)({ const Value t214535 = x_84779; ({ const Value t214536[] = {Value(({ double t214537 = f14569(Value(4.05), X_84784, k_84782); (t214537 + ((d_84801 * 0.8) * num(k_84782))); })), Value(f14570(Value(2.6), y_84783, k_84782))}; invoke(t214535, NM(62), SITE(134452), t214536, uint32_t(2)); }); });
}
} }
(void)({ const Value t214538 = x_84779; invoke(t214538, NM(150), SITE(134453), nullptr, uint32_t(0)); });
(void)({ const double t214539 = 1.0; set(x_84779, NM(72), Value(t214539), SITE(134454)); t214539; });
}
}
return undefined;
}
// rand 130097
Value w14581(const Call& c) { (void)c;     Value n3_84873 = c[0]; 
double s2_84874 = (std::sin(((num(n3_84873) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_84874 - std::floor(s2_84874)));
}
// pace 130242
Value w14593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84921 = c[0]; Value v_84922 = c[1]; 
Value m3_84923 = get(self, NM(361), SITE(134805));
if (truthy(m3_84923)) {
{
(void)({ const bool t214913 = true; set(self, NM(3248), Value(t214913), SITE(134806)); t214913; });
(void)({ const Value t214914 = x_84921; set(m3_84923, NM(0), t214914, SITE(134807)); t214914; });
(void)({ const Value t214915 = v_84922; set(m3_84923, NM(2364), t214915, SITE(134808)); t214915; });
(void)({ const double t214917 = ({ const double t214916 = 0.0; set(m3_84923, NM(32), Value(t214916), SITE(134809)); t214916; }); set(m3_84923, NM(3249), Value(t214917), SITE(134810)); t214917; });
}
}
return undefined;
}
// function 132567
Value w14814(const Call& c) { (void)c;     Value p_85915 = c[0]; 
return Value(less(get(p_85915, NM(3358), SITE(137806)), Value(1.0), 1));
}
// function 133377
Value w15048(const Call& c) { Globals& G = *now_; (void)c;     Value e_86345 = c[0]; 
return Value((({ double t220163 = ({ Value t220161 = ({ const Value t220159[] = {e_86345, TX(290), TX(258), TX(13541), TX(13507), TX(13540), TX(1785)}; call(G.at9_3969, undefined, t220159, uint32_t(7)); }); (num(t220161) * num(({ const Value t220160[] = {e_86345, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_3970, undefined, t220160, uint32_t(4)); }))); }); (t220163 * num(({ const Value t220162[] = {e_86345}; call(G.mild_3973, undefined, t220162, uint32_t(1)); }))); }) * 0.4));
}
// function 133529
Value w15140(const Call& c) { (void)c;     Value e_86445 = c[0]; 
return Value((({ double t220619 = ({ double t220618 = ({ Value t220615 = ({ const Value t220613 = e_86445; ({ const Value t220614[] = {TX(1735), TX(1681), TX(13486)}; invoke(t220613, NM(6), SITE(139625), t220614, uint32_t(3)); }); }); (num(t220615) * num(get(e_86445, NM(437), SITE(139626)))); }); (t220618 * num(add(Value(0.5), ({ const Value t220616 = e_86445; ({ const Value t220617[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t220616, NM(510), SITE(139627), t220617, uint32_t(3)); }); })))); }); (t220619 * double(less(get(e_86445, NM(103), SITE(139628)), Value(1500.0), 0))); }) * 1.4));
}
// function 133569
Value w15177(const Call& c) { (void)c;     Value e_86482 = c[0]; 
return Value(({ double t220900 = ({ double t220899 = ({ Value t220896 = ({ const Value t220892 = e_86482; ({ const Value t220893[] = {TX(236), TX(2013), TX(1600)}; invoke(t220892, NM(6), SITE(139781), t220893, uint32_t(3)); }); }); (num(t220896) * (truthy(({ const Value t220894 = e_86482; ({ const Value t220895[] = {TX(1596)}; invoke(t220894, NM(6), SITE(139782), t220895, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220899 * num(({ const Value t220897 = e_86482; ({ const Value t220898[] = {Value(1.0), Value(6.0)}; invoke(t220897, NM(493), SITE(139783), t220898, uint32_t(2)); }); }))); }); (t220900 * (truthy(get(e_86482, NM(2763), SITE(139784))) ? 0.9 : 1.1)); }));
}
// function 133583
Value w15191(const Call& c) { (void)c;     Value e_86496 = c[0]; 
return Value((({ double t220980 = ({ double t220979 = ({ Value t220976 = ({ const bool t220974 = equal(get(e_86496, NM(491), SITE(139826)), TX(13512)); t220974 ? Value(t220974) : Value((0.8 * double(equal(get(e_86496, NM(491), SITE(139827)), TX(13531))))); }); (num(t220976) * ({ double t220975 = (num(get(e_86496, NM(3414), SITE(139828))) * 2.2); (t220975 + (0.5 * num(get(e_86496, NM(437), SITE(139829))))); })); }); (t220979 * num(({ const Value t220977 = e_86496; ({ const Value t220978[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t220977, NM(510), SITE(139830), t220978, uint32_t(3)); }); }))); }); (t220980 * double(less(get(e_86496, NM(294), SITE(139831)), Value(14.0), 1))); }) * 1.6));
}
// function 133752
Value w15279(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_86609 = c.fn->held_()[0]; const Value r_86610 = c.fn->held_()[1];  Value i_86611 = c[0]; 
return Value((equal(get(i_86611, NM(286), SITE(140259)), what_86609) && less(Value(({ double t221677 = ({ Value t221676 = get(i_86611, NM(283), SITE(140260)); (num(t221676) - num(get(self, NM(1621), SITE(140261)))); }); Jhypot(t221677, num(get(i_86611, NM(298), SITE(140262)))); })), r_86610, 0)));
}
// function 134376
Value w15351(const Call& c) { (void)c;     Value v_86903 = c[0]; 
return ({ const Value t222756 = get(get(v_86903, NM(702), SITE(141314)), NM(6), SITE(141315)); !truthy(t222756) ? t222756 : Value(!truthy(({ Value t222753; t222753 = ({ const Value t222754 = get(get(v_86903, NM(702), SITE(141316)), NM(321), SITE(141317)); if (t222754.none()) goto L222752; ({ const Value t222755[] = {TX(1407)}; invoke(t222754, NM(1037), SITE(141318), t222755, uint32_t(1)); }); }); L222752: t222753; }))); });
}
// eddies 135021
Value w15427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87164 = c[0]; Value seed2_87165 = c[1]; Value t223768 = c[2]; if (t223768.undef()) t223768 = Value(0.0); Value h4_87166 = t223768; 
Value t_87167 = get(self, NM(89), SITE(142321)); double n3_87168 = ({ double t223773 = ({ double t223771 = (std::sin(({ double t223769 = (num(t_87167) * 1.27); (t223769 + (num(seed2_87165) * 5.0)); })) * 0.4); (t223771 + (std::sin(({ double t223770 = (num(t_87167) * 3.1); (t223770 + (num(seed2_87165) * 11.0)); })) * 0.3)); }); (t223773 + (std::sin(({ double t223772 = (num(t_87167) * 0.43); (t223772 + (num(seed2_87165) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t223778 = Jmin(1.0, (num(d_87164) / 800.0)); (t223778 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t223777 = ({ Value t223775; t223775 = ({ const Value t223776 = get(get(self, NM(3462), SITE(142322)), NM(284), SITE(142323)); if (t223776.none()) goto L223774; get(t223776, NM(398), SITE(142324)); }); L223774: t223775; }); !t223777.none() ? t223777 : Value(3.0); })))))); }) * ((0.9 * n3_87168) - 0.35))));
}
// side7 135600
Value f15483(Value n4_87448, Value p_87449, Value c2_87433) { 
if (!truthy(get(c2_87433, NM(3403), SITE(143154)))) {
return n4_87448;
}
Value s2_87450 = ({ const Value t224666 = c2_87433; invoke(t224666, NM(3403), SITE(143155), nullptr, uint32_t(0)); });
(void)({ const Value t224667 = p_87449; set(get(s2_87450, NM(255), SITE(143156)), NM(610), t224667, SITE(143157)); t224667; });
(void)({ const Value t224668 = n4_87448; ({ const Value t224669[] = {s2_87450}; invoke(t224668, NM(3385), SITE(143158), t224669, uint32_t(1)); }); });
return s2_87450;
}
// function 137049
Value w15616(const Call& c) { (void)c;     Value h4_88100 = c[0]; 
return ({ const Value t226565 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226566[] = {Value(function(w15617, "", 1, {h4_88100}, 2))}; invoke(t226565, NM(41), SITE(144757), t226566, uint32_t(1)); }); });
}
// wish 137358
Value w15649(const Call& c) { (void)c;     Value D9_88338 = c[0]; Value side7_88339 = c[1]; Value over18_88340 = c[2]; Value hand5_88341 = c[3]; 
if (truthy(({ const bool t227093 = !truthy(D9_88338); t227093 ? Value(t227093) : get(D9_88338, NM(546), SITE(145240)); }))) {
return null;
}
if (truthy(({ const bool t227094 = less(side7_88339, Value(0.0), 0); !t227094 ? Value(t227094) : get(D9_88338, NM(478), SITE(145241)); }))) {
return Value(true);
}
if ((less(side7_88339, Value(0.0), 1) && !truthy(over18_88340))) {
{
if ((!truthy(get(D9_88338, NM(478), SITE(145242))) && (equal(get(get(D9_88338, NM(556), SITE(145243)), NM(633), SITE(145244)), TX(343)) || equal(get(get(D9_88338, NM(556), SITE(145245)), NM(633), SITE(145246)), TX(344))))) {
return Value(true);
}
if (truthy(({ const Value t227095 = get(D9_88338, NM(478), SITE(145247)); truthy(t227095) ? t227095 : hand5_88341; }))) {
return Value(false);
}
}
}
return null;
}
// frame 138341
Value w15736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_88679 = get(self, NM(283), SITE(146737));
if ((({ Value t228340 = get(self, NM(2227), SITE(146738)); equal(t228340, get(q2_88679, NM(32), SITE(146739))); }) && ({ Value t228341 = get(self, NM(3129), SITE(146740)); equal(t228341, get(q2_88679, NM(103), SITE(146741))); }))) {
return get(self, NM(3286), SITE(146742));
}
(void)({ const Value t228342 = get(q2_88679, NM(32), SITE(146743)); set(self, NM(2227), t228342, SITE(146744)); t228342; });
(void)({ const Value t228343 = get(q2_88679, NM(103), SITE(146745)); set(self, NM(3129), t228343, SITE(146746)); t228343; });
Value r_88680 = ({ const Value t228344 = get(q2_88679, NM(435), SITE(146747)); invoke(t228344, NM(36), SITE(146748), nullptr, uint32_t(0)); }); bool full_88681 = ({ Value t228345 = get(r_88680, NM(51), SITE(146749)); less(t228345, Value((num(global(NM(34), SITE(146750))) - 2.0)), 3); }); bool wide3_88682 = (full_88681 && less(global(NM(35), SITE(146751)), Value(520.0), 2)); Value car3_88684 = f15737(TX(13303));
Value hands_88685 = ({ const Value t228351 = ({ const Value t228346 = get(get(global(NM(30), SITE(146752)), NM(31), SITE(146753)), NM(43), SITE(146754)); ({ const Value t228347[] = {TX(4360)}; invoke(t228346, NM(2207), SITE(146755), t228347, uint32_t(1)); }); }); truthy(t228351) ? t228351 : ({ const bool t228350 = !wide3_88682; !t228350 ? Value(t228350) : ({ const Value t228348 = get(get(global(NM(30), SITE(146756)), NM(31), SITE(146757)), NM(43), SITE(146758)); ({ const Value t228349[] = {TX(1596)}; invoke(t228348, NM(2207), SITE(146759), t228349, uint32_t(1)); }); }); }); });
return ({ const Value t228359 = made(SHAPE(2208), {Value(wide3_88682), hands_88685, Value((wide3_88682 ? ({ double t228353 = ({ Value t228352 = global(NM(35), SITE(146760)); (num(t228352) - num(get(f15737(TX(13302)), NM(1756), SITE(146761)))); }); (t228353 + (truthy(hands_88685) ? 38.0 : 94.0)); }) : 0.0)), Value((wide3_88682 ? ({ double t228355 = (num(({ const Value t228354 = get(f15737(TX(13756)), NM(38), SITE(146762)); truthy(t228354) ? t228354 : get(f15737(TX(13757)), NM(38), SITE(146763)); })) - 14.0); (t228355 / num(global(NM(35), SITE(146764)))); }) : 0.0)), (wide3_88682 ? add(get(f15737(TX(13302)), NM(37), SITE(146765)), Value(2.0)) : Value((full_88681 ? 14.0 : 8.0))), Value((wide3_88682 ? (({ Value t228356 = global(NM(34), SITE(146766)); (num(t228356) - num(get(f15737(TX(13302)), NM(422), SITE(146767)))); }) + 2.0) : (full_88681 ? 14.0 : 8.0))), (wide3_88682 ? f15737(TX(13757)) : null), Value((truthy(({ const bool t228358 = full_88681; !t228358 ? Value(t228358) : car3_88684; })) ? ({ Value t228357 = get(car3_88684, NM(1756), SITE(146768)); (num(t228357) - num(get(r_88680, NM(38), SITE(146769)))); }) : 0.0))}); set(self, NM(3286), t228359, SITE(146770)); t228359; });
}
// function 138447
Value w15752(const Call& c) { (void)c;   const Value x_88689 = c.fn->held_()[0]; const Value X_88763 = c.fn->held_()[1]; const Value Y_88764 = c.fn->held_()[2];  const Value t228632 = listOf(c[0]); Value a2_88765 = element(t228632, 0.0); Value b_88766 = element(t228632, 1.0); Value k_88767 = c[1]; 
return (truthy(k_88767) ? ({ const Value t228633 = x_88689; ({ const Value t228634[] = {add(X_88763, a2_88765), add(Y_88764, b_88766)}; invoke(t228633, NM(62), SITE(147134), t228634, uint32_t(2)); }); }) : ({ const Value t228635 = x_88689; ({ const Value t228636[] = {add(X_88763, a2_88765), add(Y_88764, b_88766)}; invoke(t228635, NM(149), SITE(147135), t228636, uint32_t(2)); }); }));
}
// layout 138633
Value w15777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_88816 = ({ const Value t228764 = get(self, NM(1), SITE(147254)); truthy(t228764) ? t228764 : TX(26); });
return ({ const Value t228770 = ({ Value t228765 = G.NAMES9_4098; element(t228765, get(self, NM(279), SITE(147255))); }); truthy(t228770) ? t228770 : (truthy(({ const Value t228768 = regex(TX(13784), "i"); ({ const Value t228769[] = {id_88816}; invoke(t228768, NM(357), SITE(147260), t228769, uint32_t(1)); }); })) ? get(G.NAMES9_4098, NM(3574), SITE(147256)) : (truthy(({ const Value t228766 = regex(TX(13783), "i"); ({ const Value t228767[] = {id_88816}; invoke(t228766, NM(357), SITE(147259), t228767, uint32_t(1)); }); })) ? get(G.NAMES9_4098, NM(3575), SITE(147257)) : get(G.NAMES9_4098, NM(3574), SITE(147258)))); });
}
// still 138846
Value w15806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229011 = Value(array()); set(self, NM(2585), t229011, SITE(147487)); t229011; });
if (truthy(({ const Value t229012 = element(get(self, NM(2287), SITE(147488)), 0.0); truthy(t229012) ? t229012 : element(get(self, NM(2287), SITE(147489)), 1.0); }))) {
{
(void)({ const double t229013 = 0.0; set(self, NM(88), Value(t229013), SITE(147490)); t229013; });
(void)({ const Value t229014 = self; ({ const Value t229015[] = {Value(0.0), Value(0.0)}; invoke(t229014, NM(2174), SITE(147491), t229015, uint32_t(2)); }); });
}
}
return undefined;
}
// function 139048
Value w15819(const Call& c) { (void)c;     Value n3_88924 = c[0]; Value x_88925 = c[1]; 
return add(n3_88924, get(x_88925, NM(1849), SITE(147580)));
}
// clamp28 139506
Value w15820(const Call& c) { (void)c;     Value x_88926 = c[0]; Value t229132 = c[1]; if (t229132.undef()) t229132 = Value(0.0); Value a2_88927 = t229132; Value t229133 = c[2]; if (t229133.undef()) t229133 = Value(1.0); Value b_88928 = t229133; 
return (less(x_88926, a2_88927, 0) ? a2_88927 : (less(x_88926, b_88928, 1) ? b_88928 : x_88926));
}
// sell 140628
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89311 = c[0]; Value id_89312 = c[1]; 
(void)({ const Value t229898[] = {s2_89311}; call(G.free2_4282, undefined, t229898, uint32_t(1)); });
Value c2_89313 = ({ const Value t229899[] = {s2_89311, id_89312}; call(G.own7_4218, undefined, t229899, uint32_t(2)); });
(void)({ const Value t229900[] = {Value(!truthy(({ Value t229902; t229902 = ({ const Value t229903 = c2_89313; if (t229903.none()) goto L229901; get(t229903, NM(1818), SITE(148155)); }); L229901: t229902; }))), TX(13915)}; call(G.need2_4281, undefined, t229900, uint32_t(2)); });
(void)({ const Value t229904[] = {({ const Value t229908 = ({ const Value t229905 = c2_89313; !truthy(t229905) ? t229905 : Value(!truthy(get(c2_89313, NM(1804), SITE(148156)))); }); !truthy(t229908) ? t229908 : Value(({ Value t229907 = get(c2_89313, NM(901), SITE(148157)); less(t229907, ({ const Value t229906[] = {s2_89311}; call(G.stamp2_4217, undefined, t229906, uint32_t(1)); }), 2); })); }), TX(13916)}; call(G.need2_4281, undefined, t229904, uint32_t(2)); });
(void)({ const Value t229909[] = {Value(!truthy(get(c2_89313, NM(1955), SITE(148158)))), G.NOTYOURS_4318}; call(G.need2_4281, undefined, t229909, uint32_t(2)); });
Value v_89314 = ({ const Value t229910[] = {c2_89313, ({ const Value t229911[] = {c2_89313}; call(G.dealer_4241, undefined, t229911, uint32_t(1)); })}; call(G.ofWorth_4243, undefined, t229910, uint32_t(2)); });
(void)f4379(s2_89311, v_89314, TX(3132));
(void)({ const Value t229914 = ({ const Value t229912 = get(s2_89311, NM(1371), SITE(148159)); ({ const Value t229913[] = {Value(function(w16067, "", 1, {c2_89313}, 2))}; invoke(t229912, NM(4), SITE(148160), t229913, uint32_t(1)); }); }); set(s2_89311, NM(1371), t229914, SITE(148161)); t229914; });
(void)({ const Value t229917 = ({ const Value t229915 = get(s2_89311, NM(1825), SITE(148162)); ({ const Value t229916[] = {Value(function(w16068, "", 1, {c2_89313}, 2))}; invoke(t229915, NM(4), SITE(148163), t229916, uint32_t(1)); }); }); set(s2_89311, NM(1825), t229917, SITE(148164)); t229917; });
(void)({ const Value t229918[] = {s2_89311, ({ const Value t229919[] = {s2_89311, TX(4302), listed({glue({TX(2762), ({ const Value t229920[] = {get(c2_89313, NM(302), SITE(148165))}; call(G.the_4145, undefined, t229920, uint32_t(1)); }), TX(13917), ({ const Value t229921[] = {v_89314}; call(G.money_4124, undefined, t229921, uint32_t(1)); }), TX(13918)}), glue({({ const Value t229922[] = {get(c2_89313, NM(302), SITE(148166))}; call(G.The_4146, undefined, t229922, uint32_t(1)); }), TX(13919), ({ const Value t229923[] = {v_89314}; call(G.money_4124, undefined, t229923, uint32_t(1)); }), TX(13920)})})}; call(G.say2_4133, undefined, t229919, uint32_t(3)); })}; call(G.note_4191, undefined, t229918, uint32_t(2)); });
return undefined;
}
// LOW 142812
Value w16378(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4364);
}
// function 143375
Value w16409(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90082 = c.fn->held_()[0];  Value p2_90084 = c[0]; 
return ({ const Value t232755[] = {p2_90084, made(SHAPE(2325), {Value((num(get(c2_90082, NM(89), SITE(151056))) * 13.0)), get(c2_90082, NM(89), SITE(151057))})}; call(G.wallfan_3744, undefined, t232755, uint32_t(2)); });
}
// function 143580
Value w16448(const Call& c) { (void)c;     Value q2_90201 = c[0]; 
return Value((num(q2_90201) / 100.0));
}
// function 145121
Value w16664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90723 = c[0]; 
const Value t234298 = c2_90723; needObject(t234298); Value P14_90724 = get(t234298, NM(99), SITE(152324)); Value w_90725 = ({ const Value t234299[] = {TX(2706), get(P14_90724, NM(562), SITE(152325))}; construct(G.Way2_4397, t234299, uint32_t(2)); });
(void)({ const Value t234322 = ({ const Value t234320 = ({ const Value t234318 = ({ const Value t234316 = ({ const Value t234314 = ({ const Value t234312 = ({ const Value t234310 = ({ const Value t234308 = ({ const Value t234306 = ({ const Value t234304 = ({ const Value t234302 = ({ const Value t234300 = w_90725; ({ const Value t234301[] = {Value((-1.0))}; invoke(t234300, NM(117), SITE(152326), t234301, uint32_t(1)); }); }); ({ const Value t234303[] = {TX(318), Value(1.6)}; invoke(t234302, NM(899), SITE(152327), t234303, uint32_t(2)); }); }); ({ const Value t234305[] = {Value(1.0)}; invoke(t234304, NM(117), SITE(152328), t234305, uint32_t(1)); }); }); ({ const Value t234307[] = {TX(999), Value(1.2)}; invoke(t234306, NM(899), SITE(152329), t234307, uint32_t(2)); }); }); ({ const Value t234309[] = {Value((num(get(P14_90724, NM(127), SITE(152330))) - 0.8)), Value(1.0)}; invoke(t234308, NM(895), SITE(152331), t234309, uint32_t(2)); }); }); ({ const Value t234311[] = {Value(1.0)}; invoke(t234310, NM(117), SITE(152332), t234311, uint32_t(1)); }); }); ({ const Value t234313[] = {TX(799), Value(1.8)}; invoke(t234312, NM(899), SITE(152333), t234313, uint32_t(2)); }); }); ({ const Value t234315[] = {TX(937), Value(1.4)}; invoke(t234314, NM(899), SITE(152334), t234315, uint32_t(2)); }); }); ({ const Value t234317[] = {TX(999), Value(1.2)}; invoke(t234316, NM(899), SITE(152335), t234317, uint32_t(2)); }); }); ({ const Value t234319[] = {TX(803), Value(1.6)}; invoke(t234318, NM(899), SITE(152336), t234319, uint32_t(2)); }); }); ({ const Value t234321[] = {get(P14_90724, NM(562), SITE(152337)), Value(1.0)}; invoke(t234320, NM(895), SITE(152338), t234321, uint32_t(2)); }); }); invoke(t234322, NM(85), SITE(152339), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90725, NM(89), SITE(152340)), listed({listed({Value((num(get(w_90725, NM(89), SITE(152341))) - 5.6)), TX(2706), TX(14731)})}), Value(array()), Value(function(w16665, "at", 1, {w_90725}, 2))});
}
// plan 145282
Value w16743(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_6045;
}
// function 145650
Value w16760(const Call& c) { (void)c;     Value c2_90826 = c[0]; 
double u_90827 = (Jmod(num(get(c2_90826, NM(89), SITE(152541))), 27.0) / 5.0); const Value t234613 = c2_90826; needObject(t234613); Value P14_90828 = get(t234613, NM(99), SITE(152542)); Value V3_90829 = get(t234613, NM(2067), SITE(152543)); Value X_90830 = get(t234613, NM(300), SITE(152544));
if (((u_90827 < 1.0) && !truthy(({ const Value t234614 = listed({TX(2073), TX(3061)}); ({ const Value t234615[] = {get(P14_90828, NM(906), SITE(152545))}; invoke(t234614, NM(401), SITE(152546), t234615, uint32_t(1)); }); })))) {
{
double L2_90831 = ({ Value t234616 = get(P14_90828, NM(422), SITE(152547)); (num(t234616) - num(get(P14_90828, NM(37), SITE(152548)))); });
(void)({ const Value t234617 = get(c2_90826, NM(0), SITE(152549)); invoke(t234617, NM(54), SITE(152550), nullptr, uint32_t(0)); });
(void)({ const Value t234618 = get(c2_90826, NM(0), SITE(152551)); invoke(t234618, NM(148), SITE(152552), nullptr, uint32_t(0)); });
Value z0_90832 = ({ const Value t234619[] = {Value(({ Value t234620 = element(get(P14_90828, NM(559), SITE(152553)), 0.0); (num(t234620) - (equal(get(P14_90828, NM(906), SITE(152554)), TX(1681)) ? 0.6 : 0.4)); }))}; call(X_90830, undefined, t234619, uint32_t(1)); }); Value bin_90833 = ({ const Value t234622 = get(get(P14_90828, NM(6), SITE(152555)), NM(3020), SITE(152556)); !truthy(t234622) ? t234622 : Value(Jmin(num(z0_90832), num(({ const Value t234621[] = {Value((num(get(get(get(P14_90828, NM(6), SITE(152557)), NM(3020), SITE(152558)), NM(0), SITE(152559))) - 0.04))}; call(X_90830, undefined, t234621, uint32_t(1)); })))); });
(void)({ const Value t234623 = get(c2_90826, NM(0), SITE(152560)); ({ const Value t234624[] = {Value(0.0), Value(0.0), ({ const Value t234625 = bin_90833; !t234625.none() ? t234625 : z0_90832; }), get(V3_90829, NM(808), SITE(152561))}; invoke(t234623, NM(391), SITE(152562), t234624, uint32_t(4)); }); });
if (truthy(({ const Value t234626 = bin_90833; !truthy(t234626) ? t234626 : Value(less(z0_90832, bin_90833, 1)); }))) {
(void)({ const Value t234627 = get(c2_90826, NM(0), SITE(152563)); ({ const Value t234628[] = {bin_90833, Value(0.0), Value((num(z0_90832) - num(bin_90833))), Value(({ Value t234629 = get(V3_90829, NM(808), SITE(152564)); (num(t234629) - (1.1 * num(get(V3_90829, NM(88), SITE(152565))))); }))}; invoke(t234627, NM(391), SITE(152566), t234628, uint32_t(4)); }); });
}
if (truthy(({ const Value t234630 = get(P14_90828, NM(2079), SITE(152567)); !truthy(t234630) ? t234630 : Value(!equal(get(P14_90828, NM(906), SITE(152568)), TX(1681))); }))) {
(void)({ const Value t234631 = get(c2_90826, NM(0), SITE(152569)); ({ const Value t234632[] = {({ const Value t234633[] = {add(element(get(P14_90828, NM(559), SITE(152570)), 1.0), Value(0.4))}; call(X_90830, undefined, t234633, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t234636 = ({ const Value t234634[] = {Value((num(get(P14_90828, NM(2079), SITE(152571))) - 0.12))}; call(X_90830, undefined, t234634, uint32_t(1)); }); (num(t234636) - num(({ const Value t234635[] = {add(element(get(P14_90828, NM(559), SITE(152572)), 1.0), Value(0.4))}; call(X_90830, undefined, t234635, uint32_t(1)); }))); }))), get(V3_90829, NM(808), SITE(152573))}; invoke(t234631, NM(391), SITE(152574), t234632, uint32_t(4)); }); });
}
(void)({ const Value t234637 = get(c2_90826, NM(0), SITE(152575)); invoke(t234637, NM(414), SITE(152576), nullptr, uint32_t(0)); });
(void)({ const Value t234638 = get(c2_90826, NM(702), SITE(152577)); ({ const Value t234639[] = {({ const Value t234640[] = {Value(0.0)}; call(X_90830, undefined, t234640, uint32_t(1)); }), Value(({ Value t234641 = get(V3_90829, NM(808), SITE(152578)); (num(t234641) - (0.55 * num(get(V3_90829, NM(88), SITE(152579))))); })), Value(function(w16761, "", 1, {c2_90826, P14_90828, Value(L2_90831), Value(u_90827)}, 2))}; invoke(t234638, NM(6), SITE(152580), t234639, uint32_t(3)); }); });
(void)({ const Value t234642 = TX(1454); set(get(c2_90826, NM(0), SITE(152581)), NM(49), t234642, SITE(152582)); t234642; });
(void)({ const Value t234643 = get(c2_90826, NM(0), SITE(152583)); invoke(t234643, NM(61), SITE(152584), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 146443
Value w16845(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91069 = c.fn->held_()[0];  Value p_91070 = c[0]; 
return ({ const Value t235351[] = {p_91070, get(c2_91069, NM(89), SITE(153079)), get(c2_91069, NM(283), SITE(153080))}; call(G.machine_4521, undefined, t235351, uint32_t(3)); });
}
// function 146695
Value w16897(const Call& c) { (void)c;     Value p2_91191 = c[0]; 
(void)({ const Value t235693 = p2_91191; ({ const Value t235694[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t235693, NM(82), SITE(153369), t235694, uint32_t(3)); }); });
(void)({ const Value t235695 = p2_91191; ({ const Value t235696[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(14896), Value(1.0), Value(0.01)}; invoke(t235695, NM(313), SITE(153370), t235696, uint32_t(7)); }); });
{ double n3_91192 = 0.0;
for (; (n3_91192 < 3.0); (n3_91192 = (n3_91192 + 1.0))) {
(void)({ const Value t235698 = p2_91191; ({ const Value t235699[] = {Value(0.04), Value((0.06 + (n3_91192 * 0.13))), Value(0.32), Value(0.08), TX(14897), Value(0.0)}; invoke(t235698, NM(313), SITE(153371), t235699, uint32_t(6)); }); });
} }
return undefined;
}
// cheese 146882
Value w16937(const Call& c) { (void)c;     Value p_91257 = c[0]; Value t235890 = c[1]; if (t235890.undef()) t235890 = Value(0.3); Value r_91258 = t235890; Value cut3_91259 = c[2]; 
(void)({ const Value t235891 = p_91257; ({ const Value t235892[] = {Value(0.0), Value(0.0), r_91258, TX(14902)}; invoke(t235891, NM(133), SITE(153497), t235892, uint32_t(4)); }); });
(void)({ const Value t235893 = p_91257; ({ const Value t235894[] = {Value(0.0), Value(0.0), Value((num(r_91258) * 0.9)), TX(4167), Value(0.0)}; invoke(t235893, NM(133), SITE(153498), t235894, uint32_t(5)); }); });
(void)({ const Value t235895 = p_91257; ({ const Value t235896[] = {TX(14903), Value(0.0), Value(((-num(r_91258)) * 0.16)), Value((num(r_91258) * 0.34)), TX(14904), TX(34), Value(600.0)}; invoke(t235895, NM(89), SITE(153499), t235896, uint32_t(7)); }); });
(void)({ const Value t235897 = p_91257; ({ const Value t235898[] = {Value(0.0), Value(0.0), Value((num(r_91258) * 0.72)), Value(0.2), Value(5.9), TX(14905), Value(0.008)}; invoke(t235897, NM(162), SITE(153500), t235898, uint32_t(7)); }); });
if (truthy(cut3_91259)) {
(void)({ const Value t235899 = p_91257; ({ const Value t235900[] = {Value((-num(r_91258))), Value((-num(r_91258))), Value((num(r_91258) * 2.0)), r_91258, TX(1963), Value(0.0)}; invoke(t235899, NM(313), SITE(153501), t235900, uint32_t(6)); }); });
}
return undefined;
}
// function 147291
Value w16997(const Call& c) { (void)c;     Value m3_91479 = c[0]; 
return listed({Value((num(element(m3_91479, 1.0)) / 100.0)), Value((num(element(m3_91479, 2.0)) / 100.0))});
}
// baked 147611
Value w17050(const Call& c) { (void)c;     Value p_91594 = c[0]; Value x_91595 = c[1]; Value y_91596 = c[2]; Value t_91597 = c[3]; 
return ({ const Value t236777 = p_91594; ({ const Value t236778[] = {x_91595, y_91596, Value(function(w17051, "", 1, {t_91597}, 2))}; invoke(t236777, NM(546), SITE(153997), t236778, uint32_t(3)); }); });
}
// on7 147899
Value w17056(const Call& c) { (void)c;     Value t_91609 = c[0]; Value a2_91610 = c[1]; Value b_91611 = c[2]; 
return Value((less(t_91609, a2_91610, 3) && less(t_91609, b_91611, 0)));
}
// stream4 148389
Value w17072(const Call& c) { (void)c;     Value x_91666 = c[0]; Value X_91667 = c[1]; Value Y_91668 = c[2]; Value k_91669 = c[3]; Value t_91670 = c[4]; Value high4_91671 = c[5]; 
(void)({ const Value t236872 = TX(51); set(x_91666, NM(126), t236872, SITE(154074)); t236872; });
{ double i_91672 = 0.0;
for (; (i_91672 < 26.0); (i_91672 = (i_91672 + 1.0))) {
{
const Value t236874 = listOf(f23(t_91670, Value(5.0), Value(i_91672), Value(7.0))); Value u_91673 = element(t236874, 0.0); Value r_91674 = element(t236874, 1.0); double v_91675 = (1.1 + (1.5 * num(({ const Value t236875[] = {Value(1.0)}; call(r_91674, undefined, t236875, uint32_t(1)); })))); double h4_91676 = (0.1 + (0.5 * num(({ const Value t236876[] = {Value(2.0)}; call(r_91674, undefined, t236876, uint32_t(1)); })))); double a2_91677 = ((v_91675 * num(u_91673)) * 0.75); double b_91678 = ({ double t236877 = ((h4_91676 * num(u_91673)) * 0.6); (t236877 - (((1.1 * num(u_91673)) * num(u_91673)) * 0.5)); });
if ((b_91678 < (-num(high4_91671)))) {
continue;
}
(void)({ const Value t236878 = glue({TX(1492), Value(double(i32((225.0 - (95.0 * num(u_91673)))) | i32(0.0))), TX(25), Value(double(i32((150.0 - (110.0 * num(u_91673)))) | i32(0.0))), TX(25), Value((1.0 - num(u_91673))), TX(43)}); set(x_91666, NM(146), t236878, SITE(154075)); t236878; });
(void)({ const double t236879 = Jmax(1.0, (0.009 * num(k_91669))); set(x_91666, NM(147), Value(t236879), SITE(154076)); t236879; });
(void)({ const Value t236880 = x_91666; invoke(t236880, NM(148), SITE(154077), nullptr, uint32_t(0)); });
(void)({ const Value t236881 = x_91666; ({ const Value t236882[] = {add(X_91667, Value((a2_91677 * num(k_91669)))), Value((num(Y_91668) - (b_91678 * num(k_91669))))}; invoke(t236881, NM(149), SITE(154078), t236882, uint32_t(2)); }); });
(void)({ const Value t236883 = x_91666; ({ const Value t236884[] = {add(X_91667, Value(((a2_91677 + (0.09 * v_91675)) * num(k_91669)))), Value((num(Y_91668) - ((b_91678 + ((h4_91676 - (1.8 * num(u_91673))) * 0.05)) * num(k_91669))))}; invoke(t236883, NM(62), SITE(154079), t236884, uint32_t(2)); }); });
(void)({ const Value t236885 = x_91666; invoke(t236885, NM(150), SITE(154080), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at 148992
Value w17154(const Call& c) { (void)c;   const Value w_91871 = c.fn->held_()[0]; const Value k_91874 = c.fn->held_()[1]; const Value t0_91875 = c.fn->held_()[2]; const double a2_91872 = num(c.fn->held_()[3]); const Value P14_91870 = c.fn->held_()[4]; const Value h4_91873 = c.fn->held_()[5];  Value t_91877 = c[0]; 
Value m3_91878 = ({ const Value t237302 = w_91871; ({ const Value t237303[] = {t_91877}; invoke(t237302, NM(6), SITE(154419), t237303, uint32_t(1)); }); }); Value q2_91879 = ({ const Value t237304 = k_91874; ({ const Value t237305[] = {t_91877}; invoke(t237304, NM(6), SITE(154420), t237305, uint32_t(1)); }); }); Value front5_91880 = (truthy(m3_91878) ? (less(t_91877, t0_91875, 0) ? get(m3_91878, NM(0), SITE(154421)) : Value(a2_91872)) : Value(a2_91872)); Value gone2_91881 = (truthy(({ const Value t237307 = q2_91879; !truthy(t237307) ? t237307 : Value(less(t_91877, Value(({ Value t237306 = get(k_91874, NM(89), SITE(154424)); (num(t237306) - (((a2_91872 - num(get(P14_91870, NM(37), SITE(154425)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_91879, NM(0), SITE(154422)) : Value((less(t_91877, Value((num(get(k_91874, NM(89), SITE(154423))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2398), {({ const Value t237308 = h4_91873; ({ const Value t237309[] = {t_91877}; invoke(t237308, NM(6), SITE(154426), t237309, uint32_t(1)); }); }), listed({({ const Value t237311 = m3_91878; !truthy(t237311) ? t237311 : ({ Obj* t237310 = object(4); copyInto(t237310, m3_91878); t237310->put(NM(10), TX(638)); t237310->put(NM(159), TX(3565)); t237310->put(NM(108), Value(1.0)); Value{t237310}; }); }), q2_91879}), ({ const Value t237314 = ({ const Value t237312 = global(NM(319), SITE(154427)); ({ const Value t237313[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w17155, "", 2, {P14_91870}, 2))}; invoke(t237312, NM(320), SITE(154428), t237313, uint32_t(2)); }); }); ({ const Value t237315[] = {Value(function(w17156, "", 1, {front5_91880, gone2_91881}, 2))}; invoke(t237314, NM(4), SITE(154429), t237315, uint32_t(1)); }); })});
}
// load 149303
static Sleeper g17236(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_92060 = c[0]; Value place7_92061 = c[1]; 
if (truthy(({ const Value t237741 = ctx_92060; !truthy(t237741) ? t237741 : Value(!equal(ctx_92060, get(self, NM(3374), SITE(154768)))); }))) {
{
(void)({ const Value t237742 = self; invoke(t237742, NM(921), SITE(154769), nullptr, uint32_t(0)); });
(void)({ const Value t237743 = ctx_92060; set(self, NM(3374), t237743, SITE(154770)); t237743; });
(void)({ const Value t237744 = Value(object()); set(self, NM(1531), t237744, SITE(154771)); t237744; });
(void)({ const Value t237745 = null; set(self, NM(901), t237745, SITE(154772)); t237745; });
}
}
if ((({ Value t237747 = get(self, NM(1495), SITE(154773)); less(t237747, ({ const Value t237746 = global(NM(625), SITE(154774)); invoke(t237746, NM(916), SITE(154775), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(537), SITE(154776))))) {
co_return Value(false);
}
(void)({ const Value t237749 = add(({ const Value t237748 = get(self, NM(2508), SITE(154777)); truthy(t237748) ? t237748 : Value(0.0); }), Value(1.0)); set(self, NM(2508), t237749, SITE(154778)); t237749; });
{ Finally fin_237750([&] {
({ const Value t237751 = self; const Value t237753 = get(t237751, NM(2508), SITE(154779)); const double t237754 = (num(t237753) - 1.0); set(t237751, NM(2508), Value(t237754), SITE(154780)); t237754; });
});
bool t237757 = false; Value t237756; try {
(void)({ const Value t237759 = self; Value t237758 = get(t237759, NM(303), SITE(154781)); if (!truthy(t237758)) { t237758 = ({ const Value t237762 = ({ const Value t237760[] = {({ const Value t237761[] = {TX(15072), get(self, NM(808), SITE(154784))}; construct(global(NM(3027), SITE(154785)), t237761, uint32_t(2)); })}; call(global(NM(1221), SITE(154783)), undefined, t237760, uint32_t(1)); }); ({ const Value t237763[] = {Value(function(w17237, "", 1, {}, 2))}; invoke(t237762, NM(1232), SITE(154786), t237763, uint32_t(1)); }); }); set(t237759, NM(303), t237758, SITE(154782)); } t237758; });
Value d_92062 = ({ const Value t237764 = (co_await Wait{get(self, NM(303), SITE(154787))}); set(self, NM(41), t237764, SITE(154788)); t237764; }); Value want_92063 = (truthy(({ const Value t237767 = global(NM(319), SITE(154789)); ({ const Value t237768[] = {place7_92061}; invoke(t237767, NM(1661), SITE(154790), t237768, uint32_t(1)); }); })) ? place7_92061 : ({ const Value t237766 = place7_92061; !truthy(t237766) ? t237766 : ({ const Value t237765 = element(G.HERE_4655, place7_92061); truthy(t237765) ? t237765 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t237769 = global(NM(1742), SITE(154791)); ({ const Value t237770[] = {({ const Value t237771 = get(d_92062, NM(645), SITE(154792)); ({ const Value t237772[] = {Value(function(w17238, "", 2, {want_92063, d_92062, self}, 2))}; invoke(t237771, NM(41), SITE(154793), t237772, uint32_t(1)); }); })}; invoke(t237769, NM(396), SITE(154794), t237770, uint32_t(1)); }); })});
Value p_92064 = get(self, NM(1520), SITE(154795));
(void)({ const Value t237773 = null; set(self, NM(1520), t237773, SITE(154796)); t237773; });
if (truthy(({ const Value t237776 = p_92064; !truthy(t237776) ? t237776 : Value(({ Value t237775 = get(p_92064, NM(912), SITE(154797)); less(t237775, ({ const Value t237774 = global(NM(625), SITE(154798)); invoke(t237774, NM(916), SITE(154799), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t237777 = self; ({ const Value t237778[] = {get(p_92064, NM(1), SITE(154800)), ({ Obj* t237779 = object(2); copyInto(t237779, get(p_92064, NM(133), SITE(154801))); t237779->put(NM(831), Value(Jmax(0.0, (({ Value t237781 = get(p_92064, NM(6), SITE(154802)); (num(t237781) - num(({ const Value t237780 = global(NM(625), SITE(154803)); invoke(t237780, NM(916), SITE(154804), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t237779}; })}; invoke(t237777, NM(944), SITE(154805), t237778, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t237755) { t237757 = true; t237756 = t237755.v; } if (t237757) { Value e_92068 = t237756;
(void)({ const Value t237782 = (truthy(get(self, NM(41), SITE(154807))) ? get(self, NM(303), SITE(154806)) : null); set(self, NM(303), t237782, SITE(154808)); t237782; });
for (Keys t237783(get(self, NM(900), SITE(154809))); t237783.next();) { Value k_92069 = t237783.now();
if (!truthy(element(get(self, NM(3696), SITE(154810)), k_92069))) {
(void)eraseAt(get(self, NM(900), SITE(154811)), k_92069);
}
}
(void)({ const Value t237785 = add(({ const Value t237784 = global(NM(625), SITE(154812)); invoke(t237784, NM(916), SITE(154813), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1495), t237785, SITE(154814)); t237785; });
(void)({ const Value t237786 = global(NM(2151), SITE(154815)); ({ const Value t237787[] = {TX(15073), e_92068}; invoke(t237786, NM(58), SITE(154816), t237787, uint32_t(2)); }); });
co_return Value(false);
} }
}
Value w17236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149318
Value w17238(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_92063 = c.fn->held_()[0]; const Value d_92062 = c.fn->held_()[1];  Value f3_92066 = c[0]; Value k_92067 = c[1]; 
return (truthy(({ const Value t237794 = ({ const Value t237791 = want_92063; !truthy(t237791) ? t237791 : get(d_92062, NM(886), SITE(154821)); }); !truthy(t237794) ? t237794 : Value(!truthy(({ const Value t237792 = want_92063; ({ const Value t237793[] = {element(get(d_92062, NM(886), SITE(154822)), k_92067)}; invoke(t237792, NM(401), SITE(154823), t237793, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t237789 = self; ({ const Value t237790[] = {k_92067}; invoke(t237789, NM(1694), SITE(154820), t237790, uint32_t(1)); }); }));
}
// function 150420
Value w17385(const Call& c) { (void)c;   const Value S37_92453 = c.fn->held_()[0];  Value m4_92515 = c[0]; 
return ({ const bool t239507 = ({ Value t239503 = get(m4_92515, NM(886), SITE(156472)); equal(t239503, get(S37_92453, NM(886), SITE(156473))); }); t239507 ? Value(t239507) : ({ const bool t239506 = equal(get(S37_92453, NM(886), SITE(156474)), TX(3060)); !t239506 ? Value(t239506) : ({ const Value t239504 = regex(TX(15111), ""); ({ const Value t239505[] = {get(m4_92515, NM(886), SITE(156475))}; invoke(t239504, NM(357), SITE(156476), t239505, uint32_t(1)); }); }); }); });
}
// at 150610
Value w17428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92630 = c[0]; 
return (truthy(({ const Value t239851 = ({ const Value t239850 = who4_92630; !truthy(t239850) ? t239850 : Value(!equal(who4_92630, TX(2701))); }); !truthy(t239851) ? t239851 : element(G.ROOM12_4685, who4_92630); })) ? who4_92630 : (truthy(({ const Value t239849 = get(G.ROOM12_4685, NM(562), SITE(156831)); !truthy(t239849) ? t239849 : Value((equal(who4_92630, TX(2701)) || equal(get(self, NM(534), SITE(156832)), TX(2706)))); })) ? TX(3796) : get(self, NM(534), SITE(156830))));
}
// function 151974
Value w17645(const Call& c) { Globals& G = *now_; (void)c;   const double g_93331 = num(c.fn->held_()[0]); const Value q2_93328 = c.fn->held_()[1];  Value p2_93332 = c[0]; 
(void)({ const Value t241463 = p2_93332; ({ const Value t241464[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(1967), Value(double(i32((236.0 * g_93331)) | i32(0.0))), TX(25), Value(double(i32((206.0 * g_93331)) | i32(0.0))), TX(25), Value(double(i32((96.0 * g_93331)) | i32(0.0))), TX(43)}), G.INK17_4750, Value(0.012)}; invoke(t241463, NM(702), SITE(157925), t241464, uint32_t(4)); }); });
(void)({ const Value t241465 = p2_93332; ({ const Value t241466[] = {get(q2_93328, NM(593), SITE(157926)), Value(0.0), Value(0.06), Value(0.2), glue({TX(1967), Value(double(i32((90.0 * g_93331)) | i32(0.0))), TX(25), Value(double(i32((26.0 * g_93331)) | i32(0.0))), TX(25), Value(double(i32((18.0 * g_93331)) | i32(0.0))), TX(43)})}; invoke(t241465, NM(89), SITE(157927), t241466, uint32_t(5)); }); });
return undefined;
}
// function 152205
Value w17671(const Call& c) { Globals& G = *now_; (void)c;   Box* was_93428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_93430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_93422 = c.fn->held_()[2]; const Value len_93429 = c.fn->held_()[3]; Box* tip2_93431 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_93434 = c[0]; Value i_93435 = c[1]; 
if (!truthy(q2_93434)) {
{
(void)(was_93428->v = null);
return undefined;
}
}
if (truthy(({ const bool t241785 = less(left_93430->v, Value(0.0), 2); !t241785 ? Value(t241785) : i_93435; }))) {
return undefined;
}
if (!truthy(was_93428->v)) {
(void)({ const Value t241786 = get(p_93422, NM(0), SITE(158135)); ({ Arr* t241787 = array(1); spread(t241787, q2_93434); const Value t241787r = invoke(t241786, NM(149), SITE(158136), t241787->a, uint32_t(t241787->n)); keep(t241787); t241787r; }); });
} else {
{
double v_93436 = Jmin(1.0, ({ Value t241789 = left_93430->v; (num(t241789) / num(({ const Value t241788 = element(len_93429, i_93435); truthy(t241788) ? t241788 : Value(1e-9); }))); })); Value e_93437 = listed({({ const Value t241790[] = {element(was_93428->v, 0.0), element(q2_93434, 0.0), Value(v_93436)}; call(G.mix34_4808, undefined, t241790, uint32_t(3)); }), ({ const Value t241791[] = {element(was_93428->v, 1.0), element(q2_93434, 1.0), Value(v_93436)}; call(G.mix34_4808, undefined, t241791, uint32_t(3)); })});
(void)({ const Value t241792 = get(p_93422, NM(0), SITE(158137)); ({ Arr* t241793 = array(1); spread(t241793, e_93437); const Value t241793r = invoke(t241792, NM(62), SITE(158138), t241793->a, uint32_t(t241793->n)); keep(t241793); t241793r; }); });
(void)(left_93430->v = Value(({ Value t241794 = left_93430->v; (num(t241794) - num(element(len_93429, i_93435))); })));
(void)(tip2_93431->v = e_93437);
}
}
(void)(was_93428->v = q2_93434);
return undefined;
}
// wall 152545
Value w17712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242250 = self; needObject(t242250); Value L2_93559 = get(t242250, NM(97), SITE(158601)); Value w_93560 = get(t242250, NM(32), SITE(158602)); Value pd_93561 = get(t242250, NM(3747), SITE(158603)); double s2_93562 = ({ double t242251 = (1700.0 / (num(w_93560) * num(pd_93561))); Jmin(t242251, num((truthy(get(self, NM(565), SITE(158605))) ? Value(1.0) : get(L2_93559, NM(5), SITE(158604))))); }); Value c2_93563 = ({ const Value t242252 = self; ({ const Value t242253[] = {Value(((num(w_93560) * num(pd_93561)) * s2_93562)), Value(((num(get(L2_93559, NM(807), SITE(158606))) * num(pd_93561)) * s2_93562))}; invoke(t242252, NM(1468), SITE(158607), t242253, uint32_t(2)); }); }); Value x_93564 = ({ const Value t242254 = c2_93563; ({ const Value t242255[] = {TX(454)}; invoke(t242254, NM(722), SITE(158608), t242255, uint32_t(1)); }); }); Value P14_93565 = get(L2_93559, NM(2490), SITE(158609)); Value R3_93566 = ({ const Value t242256[] = {Value(5.0)}; call(G.rng8_4814, undefined, t242256, uint32_t(1)); }); Value r_93567 = get(L2_93559, NM(534), SITE(158610));
(void)({ const Value t242257 = x_93564; ({ const Value t242258[] = {Value((num(pd_93561) * s2_93562)), Value((num(pd_93561) * s2_93562))}; invoke(t242257, NM(122), SITE(158611), t242258, uint32_t(2)); }); });
(void)({ const Value t242259 = TX(15413); set(x_93564, NM(49), t242259, SITE(158612)); t242259; });
(void)({ const Value t242260 = x_93564; ({ const Value t242261[] = {Value(0.0), Value(0.0), w_93560, get(L2_93559, NM(807), SITE(158613))}; invoke(t242260, NM(73), SITE(158614), t242261, uint32_t(4)); }); });
{ double a2_93577 = 0.0;
for (; less(Value(a2_93577), w_93560, 0); (void)(a2_93577 = ({ double t242262 = a2_93577; (t242262 + (num(r_93567) * 0.11)); }))) {
{
(void)({ const Value t242264 = TX(15414); set(x_93564, NM(49), t242264, SITE(158615)); t242264; });
(void)({ const Value t242265 = x_93564; ({ const Value t242266[] = {Value(a2_93577), Value(0.0), Value((num(r_93567) * 0.05)), get(L2_93559, NM(807), SITE(158616))}; invoke(t242265, NM(73), SITE(158617), t242266, uint32_t(4)); }); });
}
} }
{ double i_93578 = 0.0;
for (; ({ double t242268 = i_93578; (t242268 < ((num(w_93560) * num(get(L2_93559, NM(807), SITE(158618)))) / 900.0)); }); (i_93578 = (i_93578 + 1.0))) {
{
(void)({ const Value t242269 = (less(call(R3_93566, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15415) : TX(15416)); set(x_93564, NM(49), t242269, SITE(158619)); t242269; });
(void)({ const Value t242270 = x_93564; ({ const Value t242271[] = {Value((num(call(R3_93566, undefined, nullptr, uint32_t(0))) * num(w_93560))), Value(({ Value t242272 = call(R3_93566, undefined, nullptr, uint32_t(0)); (num(t242272) * num(get(L2_93559, NM(807), SITE(158620)))); })), Value((2.0 + (5.0 * num(call(R3_93566, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t242270, NM(73), SITE(158621), t242271, uint32_t(4)); }); });
}
} }
double q2_93568 = (num(r_93567) * 0.1); Value y02_93569 = ({ Value t242274 = ({ Value t242273 = get(P14_93565, NM(33), SITE(158622)); add(t242273, get(P14_93565, NM(103), SITE(158623))); }); add(t242274, Value((num(r_93567) * 0.07))); });
(void)({ const Value t242275 = TX(15417); set(x_93564, NM(49), t242275, SITE(158624)); t242275; });
(void)({ const Value t242276 = x_93564; ({ const Value t242277[] = {Value(0.0), y02_93569, w_93560, Value((num(get(L2_93559, NM(807), SITE(158625))) - num(y02_93569)))}; invoke(t242276, NM(73), SITE(158626), t242277, uint32_t(4)); }); });
{ Value y2_93579 = y02_93569; double n3_93580 = 0.0;
for (; ({ Value t242279 = y2_93579; less(t242279, get(L2_93559, NM(807), SITE(158627)), 0); }); (void)(y2_93579 = add(y2_93579, Value(q2_93568))), (n3_93580 = (n3_93580 + 1.0))) {
{ double a2_93581 = (-Jmod((num(w_93560) / 2.0), q2_93568));
for (; less(Value(a2_93581), w_93560, 0); (void)(a2_93581 = (a2_93581 + q2_93568))) {
{
(void)({ const Value t242283 = glue({TX(42), (less(call(R3_93566, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15418) : TX(15419)), TX(25), ({ const Value t242281 = Value((0.12 * num(call(R3_93566, undefined, nullptr, uint32_t(0))))); ({ const Value t242282[] = {Value(3.0)}; invoke(t242281, NM(81), SITE(158628), t242282, uint32_t(1)); }); }), TX(43)}); set(x_93564, NM(49), t242283, SITE(158629)); t242283; });
(void)({ const Value t242284 = x_93564; ({ const Value t242285[] = {Value(a2_93581), y2_93579, Value(q2_93568), Value(q2_93568)}; invoke(t242284, NM(73), SITE(158630), t242285, uint32_t(4)); }); });
(void)({ const Value t242286 = TX(15420); set(x_93564, NM(146), t242286, SITE(158631)); t242286; });
(void)({ const double t242287 = 1.0; set(x_93564, NM(147), Value(t242287), SITE(158632)); t242287; });
(void)({ const Value t242288 = x_93564; ({ const Value t242289[] = {Value(a2_93581), y2_93579, Value(q2_93568), Value(q2_93568)}; invoke(t242288, NM(475), SITE(158633), t242289, uint32_t(4)); }); });
if (!truthy(n3_93580)) {
{
(void)({ const Value t242290 = TX(3852); set(x_93564, NM(49), t242290, SITE(158634)); t242290; });
(void)({ const Value t242291 = x_93564; ({ const Value t242292[] = {Value((a2_93581 + 1.0)), y2_93579, Value((q2_93568 - 2.0)), Value((num(r_93567) * 0.022))}; invoke(t242291, NM(73), SITE(158635), t242292, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_93570 = (num(r_93567) * 0.062); double g_93571 = (num(r_93567) * 0.045);
(void)({ const Value t242293 = TX(14915); set(x_93564, NM(49), t242293, SITE(158636)); t242293; });
(void)({ const Value t242294 = x_93564; ({ const Value t242295[] = {Value((((num(get(P14_93565, NM(0), SITE(158637))) - f3_93570) - g_93571) + 3.0)), Value((((num(get(P14_93565, NM(33), SITE(158638))) - f3_93570) - g_93571) + 4.0)), add(get(P14_93565, NM(32), SITE(158639)), Value((2.0 * (f3_93570 + g_93571)))), add(get(P14_93565, NM(103), SITE(158640)), Value((2.0 * (f3_93570 + g_93571))))}; invoke(t242294, NM(73), SITE(158641), t242295, uint32_t(4)); }); });
(void)({ double t242296 = ((num(get(P14_93565, NM(0), SITE(158642))) - f3_93570) - g_93571); double t242297 = ((num(get(P14_93565, NM(33), SITE(158643))) - f3_93570) - g_93571); Value t242298 = add(get(P14_93565, NM(32), SITE(158644)), Value((2.0 * (f3_93570 + g_93571)))); f17713(Value(t242296), Value(t242297), t242298, add(add(add(get(P14_93565, NM(103), SITE(158645)), Value(f3_93570)), Value(g_93571)), Value(g_93571)), TX(15421), x_93564); });
(void)({ double t242299 = (num(get(P14_93565, NM(0), SITE(158646))) - g_93571); double t242300 = (num(get(P14_93565, NM(33), SITE(158647))) - g_93571); Value t242301 = add(get(P14_93565, NM(32), SITE(158648)), Value((2.0 * g_93571))); f17713(Value(t242299), Value(t242300), t242301, add(get(P14_93565, NM(103), SITE(158649)), Value((2.0 * g_93571))), TX(15422), x_93564); });
(void)({ const Value t242302 = TX(15423); set(x_93564, NM(49), t242302, SITE(158650)); t242302; });
(void)({ const Value t242303 = x_93564; ({ const Value t242304[] = {Value((num(get(P14_93565, NM(0), SITE(158651))) - g_93571)), Value((num(get(P14_93565, NM(33), SITE(158652))) - g_93571)), add(get(P14_93565, NM(32), SITE(158653)), Value((2.0 * g_93571))), Value((g_93571 * 0.35))}; invoke(t242303, NM(73), SITE(158654), t242304, uint32_t(4)); }); });
(void)({ Value t242307 = add(({ Value t242305 = get(P14_93565, NM(0), SITE(158655)); add(t242305, get(P14_93565, NM(32), SITE(158656))); }), Value((g_93571 * 0.22))); Value t242308 = ({ Value t242306 = get(P14_93565, NM(33), SITE(158657)); add(t242306, Value((num(get(P14_93565, NM(103), SITE(158658))) * 0.46))); }); f17713(t242307, t242308, Value((g_93571 * 0.5)), Value((num(r_93567) * 0.05)), TX(15357), x_93564); });
(void)({ const Value t242309 = x_93564; invoke(t242309, NM(148), SITE(158659), nullptr, uint32_t(0)); });
(void)({ const Value t242310 = x_93564; ({ const Value t242311[] = {add(({ Value t242312 = get(P14_93565, NM(0), SITE(158660)); add(t242312, get(P14_93565, NM(32), SITE(158661))); }), Value((g_93571 * 0.3))), ({ Value t242314 = ({ Value t242313 = get(P14_93565, NM(33), SITE(158662)); add(t242313, Value((num(get(P14_93565, NM(103), SITE(158663))) * 0.46))); }); add(t242314, Value((num(r_93567) * 0.01))); }), Value((g_93571 * 0.34)), Value((num(r_93567) * 0.13)), Value(2.0)}; invoke(t242310, NM(273), SITE(158664), t242311, uint32_t(5)); }); });
(void)({ const Value t242315 = TX(1562); set(x_93564, NM(49), t242315, SITE(158665)); t242315; });
(void)({ const Value t242316 = x_93564; invoke(t242316, NM(74), SITE(158666), nullptr, uint32_t(0)); });
(void)({ const Value t242317 = x_93564; invoke(t242317, NM(150), SITE(158667), nullptr, uint32_t(0)); });
(void)({ double t242321 = ({ double t242318 = ((num(get(P14_93565, NM(0), SITE(158668))) - f3_93570) - g_93571); (t242318 - (num(r_93567) * 0.05)); }); Value t242322 = add(({ Value t242319 = get(P14_93565, NM(33), SITE(158669)); add(t242319, get(P14_93565, NM(103), SITE(158670))); }), Value(g_93571)); Value t242323 = ({ Value t242320 = add(get(P14_93565, NM(32), SITE(158671)), Value((2.0 * (f3_93570 + g_93571)))); add(t242320, Value((num(r_93567) * 0.1))); }); f17713(Value(t242321), t242322, t242323, Value((num(r_93567) * 0.05)), TX(15424), x_93564); });
(void)({ const Value t242324 = TX(15425); set(x_93564, NM(49), t242324, SITE(158672)); t242324; });
(void)({ const Value t242325 = x_93564; ({ const Value t242326[] = {Value(({ double t242327 = ((num(get(P14_93565, NM(0), SITE(158673))) - f3_93570) - g_93571); (t242327 - (num(r_93567) * 0.05)); })), ({ Value t242329 = add(({ Value t242328 = get(P14_93565, NM(33), SITE(158674)); add(t242328, get(P14_93565, NM(103), SITE(158675))); }), Value(g_93571)); add(t242329, Value((num(r_93567) * 0.05))); }), ({ Value t242330 = add(get(P14_93565, NM(32), SITE(158676)), Value((2.0 * (f3_93570 + g_93571)))); add(t242330, Value((num(r_93567) * 0.1))); }), Value((num(r_93567) * 0.02))}; invoke(t242325, NM(73), SITE(158677), t242326, uint32_t(4)); }); });
Value m3_93573 = ({ const Value t242331 = self; ({ const Value t242332[] = {Value((num(w_93560) / 4.0)), Value((num(get(L2_93559, NM(807), SITE(158678))) / 4.0))}; invoke(t242331, NM(1468), SITE(158679), t242332, uint32_t(2)); }); }); Value y_93574 = ({ const Value t242333 = m3_93573; ({ const Value t242334[] = {TX(454)}; invoke(t242333, NM(722), SITE(158680), t242334, uint32_t(1)); }); });
(void)({ const Value t242335 = y_93574; ({ const Value t242336[] = {Value(0.25), Value(0.25)}; invoke(t242335, NM(122), SITE(158681), t242336, uint32_t(2)); }); });
(void)({ const Value t242337 = TX(15426); set(y_93574, NM(49), t242337, SITE(158682)); t242337; });
(void)({ const Value t242338 = y_93574; ({ const Value t242339[] = {Value(0.0), Value(0.0), w_93560, get(L2_93559, NM(807), SITE(158683))}; invoke(t242338, NM(73), SITE(158684), t242339, uint32_t(4)); }); });
(void)({ const Value t242340 = TX(434); set(y_93574, NM(65), t242340, SITE(158685)); t242340; });
Value lx2_93575 = get(get(L2_93559, NM(383), SITE(158686)), NM(0), SITE(158687)); double D9_93576 = Jmax(num(w_93560), num(get(L2_93559, NM(807), SITE(158688))));
(void)({ Value t242341 = add(get(L2_93559, NM(807), SITE(158689)), Value((D9_93576 * 0.04))); f1835(y_93574, lx2_93575, t242341, Value((D9_93576 * 0.62)), Value((D9_93576 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t242343 = ({ Value t242342 = get(get(L2_93559, NM(383), SITE(158690)), NM(33), SITE(158691)); add(t242342, get(get(L2_93559, NM(383), SITE(158692)), NM(313), SITE(158693))); }); f1835(y_93574, lx2_93575, t242343, Value((D9_93576 * 0.3)), Value((D9_93576 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t242346 = ({ Value t242344 = get(get(L2_93559, NM(1097), SITE(158694)), NM(0), SITE(158695)); add(t242344, Value((num(get(get(L2_93559, NM(1097), SITE(158696)), NM(32), SITE(158697))) / 2.0))); }); Value t242347 = ({ Value t242345 = get(get(L2_93559, NM(1097), SITE(158698)), NM(33), SITE(158699)); add(t242345, Value((num(get(get(L2_93559, NM(1097), SITE(158700)), NM(32), SITE(158701))) * 0.7))); }); double t242348 = (num(get(get(L2_93559, NM(1097), SITE(158702)), NM(32), SITE(158703))) * 1.3); double t242349 = (num(get(get(L2_93559, NM(1097), SITE(158704)), NM(32), SITE(158705))) * 1.5); f1835(y_93574, t242346, t242347, Value(t242348), Value(t242349), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t242350 = TX(1749); set(x_93564, NM(65), t242350, SITE(158706)); t242350; });
(void)({ const Value t242351 = x_93564; ({ const Value t242352[] = {m3_93573, Value(1.0), Value(1.0), Value((num(get(m3_93573, NM(51), SITE(158707))) - 2.0)), Value((num(get(m3_93573, NM(481), SITE(158708))) - 2.0)), Value(0.0), Value(0.0), w_93560, get(L2_93559, NM(807), SITE(158709))}; invoke(t242351, NM(329), SITE(158710), t242352, uint32_t(9)); }); });
(void)({ const Value t242353 = TX(41); set(x_93564, NM(65), t242353, SITE(158711)); t242353; });
(void)({ const Value t242354 = x_93564; ({ const Value t242355[] = {get(P14_93565, NM(0), SITE(158712)), get(P14_93565, NM(33), SITE(158713)), get(P14_93565, NM(32), SITE(158714)), get(P14_93565, NM(103), SITE(158715))}; invoke(t242354, NM(1628), SITE(158716), t242355, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93563});
}
// function 152820
Value w17725(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93711 = c.fn->held_()[0];  Value p2_93715 = c[0]; 
(void)({ const Value t242708 = p2_93715; ({ const Value t242709[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t242710 = p2_93715; ({ const Value t242711[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(15445)}), listed({Value(0.5), TX(15446)}), listed({Value(1.0), TX(15447)})}; invoke(t242710, NM(362), SITE(159065), t242711, uint32_t(7)); }); })}; invoke(t242708, NM(702), SITE(159066), t242709, uint32_t(2)); }); });
(void)({ const Value t242712 = p2_93715; ({ const Value t242713[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(15448)}; invoke(t242712, NM(313), SITE(159067), t242713, uint32_t(5)); }); });
{ double i_93716 = 0.0;
for (; (i_93716 < 11.0); (i_93716 = (i_93716 + 1.0))) {
{
double a2_93717 = ({ double t242716 = ((-1.0) + (i_93716 * 0.2)); (t242716 + (0.02 * std::sin(({ double t242715 = (num(T4_93711) * 0.6); (t242715 + i_93716); })))); }); double l_93718 = (0.07 + (0.05 * num(({ const Value t242717[] = {Value(4.0), Value(i_93716)}; call(G.hash_28, undefined, t242717, uint32_t(2)); })))); Value e_93719 = listed({Value((std::sin(a2_93717) * l_93718)), Value((0.1 + (std::cos(a2_93717) * l_93718)))});
(void)({ const Value t242718 = p2_93715; ({ const Value t242719[] = {listed({listed({Value((std::sin(a2_93717) * 0.015)), Value(0.095)}), e_93719}), TX(15449), Value(0.006)}; invoke(t242718, NM(330), SITE(159068), t242719, uint32_t(3)); }); });
for (Walk t242720(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t242720.next();) { const Value t242721 = listOf(t242720.now()); Value u_93720 = element(t242721, 0.0); Value v_93721 = element(t242721, 1.0);
(void)({ const Value t242722 = p2_93715; ({ const Value t242723[] = {add(element(e_93719, 0.0), u_93720), add(element(e_93719, 1.0), v_93721), Value(0.0125), ({ Value t242724 = listed({TX(15450), TX(15451), TX(15452)}); element(t242724, Jmod(i_93716, 3.0)); }), Value(0.0)}; invoke(t242722, NM(133), SITE(159069), t242723, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 153210
Value w17795(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t243227 = null; set(self, NM(808), t243227, SITE(159365)); t243227; });
(void)({ const bool t243228 = true; set(self, NM(1321), Value(t243228), SITE(159366)); t243228; });
return undefined;
}
// function 153502
Value w17835(const Call& c) { (void)c;     Value p2_94122 = c[0]; 
return ({ const Value t243680 = p2_94122; ({ const Value t243681[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243680, NM(82), SITE(159730), t243681, uint32_t(4)); }); });
}
// put 153653
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94174 = c[0]; 
(void)({ const Value t243815 = get(self, NM(259), SITE(159834)); ({ const Value t243816[] = {TX(4430), get(d_94174, NM(60), SITE(159835))}; invoke(t243815, NM(2217), SITE(159836), t243816, uint32_t(2)); }); });
if (({ Value t243820 = ({ Value t243818; t243818 = ({ const Value t243819 = get(self, NM(285), SITE(159837)); if (t243819.none()) goto L243817; get(t243819, NM(341), SITE(159838)); }); L243817: t243818; }); equal(t243820, get(d_94174, NM(341), SITE(159839))); })) {
{
(void)({ const Value t243821 = d_94174; set(self, NM(285), t243821, SITE(159840)); t243821; });
return undefined;
}
}
(void)({ const Value t243822 = self; ({ const Value t243823[] = {d_94174, ({ Value t243824 = lengthOf(get(d_94174, NM(2145), SITE(159841)), SITE(159842)); f5357(t243824, get(d_94174, NM(2848), SITE(159843))); }), Value(true)}; invoke(t243822, NM(1201), SITE(159844), t243823, uint32_t(3)); }); });
return undefined;
}
// live 154310
Value w17940(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94605 = c.fn->held_()[0];  Value p_94606 = c[0]; Value t_94607 = c[1]; 
(void)({ const Value t244833[] = {p_94606, get(q2_94605, NM(3022), SITE(160346)), Value(7.7), Value((-1.0))}; call(G.auto_4892, undefined, t244833, uint32_t(4)); });
(void)({ const Value t244834[] = {p_94606, Value(4.6), TX(2701), made(SHAPE(2494), {t_94607, TX(686), TX(638), TX(2505)})}; call(G.man2_4888, undefined, t244834, uint32_t(4)); });
Value u_94608 = ({ const Value t244835[] = {t_94607, Value(3.2), Value(4.2)}; call(G.st3_4835, undefined, t244835, uint32_t(3)); });
(void)({ const Value t244836[] = {p_94606, Value(5.75), TX(3067), made(SHAPE(2495), {t_94607, Value((-1.0)), Value(0.0), TX(208), Value(0.0), made(SHAPE(1115), {(truthy(u_94608) ? listed({({ const Value t244837[] = {Value(0.12), Value(0.4), u_94608}; call(G.mix37_4880, undefined, t244837, uint32_t(3)); }), ({ const Value t244838[] = {Value((-0.2)), Value((-0.12)), u_94608}; call(G.mix37_4880, undefined, t244838, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t244839[] = {t_94607}; call(G.sin9_4883, undefined, t244839, uint32_t(1)); })))))})), (less(t_94607, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_94608)))), Value((0.05 * num(({ const Value t244840[] = {Value((num(t_94607) * 2.1))}; call(G.sin9_4883, undefined, t244840, uint32_t(1)); }))))})})}; call(G.man2_4888, undefined, t244836, uint32_t(4)); });
if (less(t_94607, Value(3.2), 0)) {
(void)({ const Value t244841[] = {p_94606, Value(5.46), Value(1.16), TX(3783)}; call(G.cup3_4898, undefined, t244841, uint32_t(4)); });
} else {
(void)({ const Value t244842 = p_94606; ({ const Value t244843[] = {Value((5.75 - num(({ const Value t244844[] = {Value(0.14), Value(0.47), u_94608}; call(G.mix37_4880, undefined, t244844, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_94608)))), Value(function(w17941, "", 1, {}, 2)), Value(0.12)}; invoke(t244842, NM(546), SITE(160347), t244843, uint32_t(4)); }); });
}
(void)({ const Value t244845[] = {p_94606, t_94607, Value(4.9), Value(1.26)}; call(G.steam2_4896, undefined, t244845, uint32_t(4)); });
return undefined;
}
// function 154316
Value w17941(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94609 = c[0]; 
(void)({ const Value t244846 = p2_94609; ({ const Value t244847[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15723), G.INK21_4878, Value(0.004)}; invoke(t244846, NM(313), SITE(160348), t244847, uint32_t(7)); }); });
(void)({ const Value t244848 = p2_94609; ({ const Value t244849[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15724)}; invoke(t244848, NM(702), SITE(160349), t244849, uint32_t(2)); }); });
return undefined;
}
// live 154381
Value w17954(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94634 = c.fn->held_()[0];  Value p_94635 = c[0]; Value t_94636 = c[1]; 
if (!truthy(get(q2_94634, NM(1606), SITE(160373)))) {
(void)({ const Value t244899[] = {p_94635, get(q2_94634, NM(824), SITE(160374)), Value(6.6), Value(1.0)}; call(G.auto_4892, undefined, t244899, uint32_t(4)); });
}
(void)({ const Value t244900[] = {p_94635, Value(1.9), ({ const Value t244901 = get(q2_94634, NM(1), SITE(160375)); truthy(t244901) ? t244901 : TX(15729); }), made(SHAPE(2498), {t_94636, TX(215)})}; call(G.man2_4888, undefined, t244900, uint32_t(4)); });
(void)({ const Value t244902[] = {p_94635, Value(3.1), TX(2701), made(SHAPE(2499), {add(t_94636, Value(2.0)), Value((-1.0)), TX(686), TX(638), TX(3783)})}; call(G.man2_4888, undefined, t244902, uint32_t(4)); });
return undefined;
}
// h3 155326
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95073 = c[0]; 
return ({ const Value t246113 = ({ const Value t246110[] = {({ const Value t246111[] = {Value(toStr(({ const Value t246112 = s2_95073; !t246112.none() ? t246112 : TX(26); })))}; call(G.inUnits_4921, undefined, t246111, uint32_t(1)); })}; call(G.perGal_4922, undefined, t246110, uint32_t(1)); }); ({ const Value t246114[] = {regex(TX(13321), "g"), Value(function(w18130, "", 1, {}, 2))}; invoke(t246113, NM(1653), SITE(160943), t246114, uint32_t(2)); }); });
}
// function 155858
Value w18247(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95294 = c[0]; 
return ({ const Value t247106 = self; ({ const Value t247107[] = {c2_95294}; invoke(t247106, NM(1353), SITE(161990), t247107, uint32_t(1)); }); });
}
// function 155882
Value w18255(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_95317 = c.fn->held_()[0];  Value x_95322 = c[0]; 
return glue({TX(16059), ({ const Value t247162[] = {element(keys3_95317, x_95322)}; call(G.h3_4923, undefined, t247162, uint32_t(1)); }), TX(16060)});
}
// slip 155914
Value w18270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95361 = c[0]; 
if (truthy(get(get(get(self, NM(283), SITE(162131)), NM(1900), SITE(162132)), NM(527), SITE(162133)))) {
return ({ const Value t247240 = self; ({ const Value t247241[] = {v_95361}; invoke(t247240, NM(3771), SITE(162134), t247241, uint32_t(1)); }); });
}
Value p_95362 = get(get(self, NM(283), SITE(162135)), NM(1900), SITE(162136)); Value sum5_95363 = element(get(v_95361, NM(1847), SITE(162137)), 0.0); const Value t247244 = listOf(({ const Value t247242 = self; ({ const Value t247243[] = {v_95361}; invoke(t247242, NM(3770), SITE(162138), t247243, uint32_t(1)); }); })); Value tin_95364 = element(t247244, 0.0); Value facts_95365 = element(t247244, 1.0);
return made(SHAPE(2545), {get(p_95362, NM(18), SITE(162139)), (truthy(get(p_95362, NM(1989), SITE(162140))) ? TX(14308) : TX(26)), glue({TX(16092), (truthy(get(p_95362, NM(1989), SITE(162141))) ? TX(2606) : TX(26)), TX(4409), (truthy(get(p_95362, NM(651), SITE(162149))) ? get(p_95362, NM(651), SITE(162142)) : (truthy(get(p_95362, NM(1989), SITE(162148))) ? TX(16093) : (truthy(get(p_95362, NM(1905), SITE(162147))) ? glue({get(p_95362, NM(1905), SITE(162143)), TX(16094), (less(get(p_95362, NM(1905), SITE(162144)), Value(1.0), 1) ? TX(508) : TX(26)), TX(14536)}) : (truthy(({ const Value t247245 = get(p_95362, NM(1802), SITE(162145)); ({ const Value t247246[] = {Value(function(w18271, "", 1, {}, 2))}; invoke(t247245, NM(8), SITE(162146), t247246, uint32_t(1)); }); })) ? TX(16095) : TX(2695))))), TX(4392), tin_95364, (truthy(lengthOf(facts_95365, SITE(162151))) ? ({ const Value t247247 = self; ({ const Value t247248[] = {facts_95365}; invoke(t247247, NM(1846), SITE(162150), t247248, uint32_t(1)); }); }) : TX(26)), TX(15999), ({ const Value t247249[] = {get(v_95361, NM(60), SITE(162152))}; call(G.h3_4923, undefined, t247249, uint32_t(1)); }), TX(4446), (truthy(lengthOf(get(p_95362, NM(1802), SITE(162156)), SITE(162157))) ? glue({TX(16096), ({ const Value t247252 = ({ const Value t247250 = get(p_95362, NM(1802), SITE(162153)); ({ const Value t247251[] = {Value(function(w18272, "", 2, {}, 2))}; invoke(t247250, NM(41), SITE(162154), t247251, uint32_t(1)); }); }); ({ const Value t247253[] = {TX(26)}; invoke(t247252, NM(42), SITE(162155), t247253, uint32_t(1)); }); }), TX(16097)}) : TX(26)), TX(16098), ({ const Value t247254[] = {get(sum5_95363, NM(60), SITE(162158))}; call(G.h3_4923, undefined, t247254, uint32_t(1)); }), TX(4446)}), ({ const Value t247255 = self; ({ const Value t247256[] = {element(get(sum5_95363, NM(1843), SITE(162159)), 0.0)}; invoke(t247255, NM(1852), SITE(162160), t247256, uint32_t(1)); }); })});
}
// function 157247
Value w18479(const Call& c) { (void)c;     Value e_95603 = c[0]; 
return glue({get(e_95603, NM(18), SITE(163330)), TX(2677), get(e_95603, NM(587), SITE(163331)), TX(335), get(e_95603, NM(510), SITE(163332))});
}
// rumbleAsk 157269
Value w18491(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248484[] = {TX(16474), TX(16475), listed({listed({Value(0.0), TX(16287)}), listed({Value(2.0), TX(16476)}), listed({Value(1.0), TX(16277)}), listed({Value(3.0), TX(16477)})}), get(get(G.S36_4958, NM(2222), SITE(163365)), NM(3058), SITE(163366)), (truthy(get(G.pad_5144, NM(84), SITE(163367))) ? TX(26) : call(G.RUMBLES_5103, undefined, nullptr, uint32_t(0)))}; call(G.ask_5090, undefined, t248484, uint32_t(5)); }), (truthy(({ const Value t248487 = get(G.pad_5144, NM(84), SITE(163370)); !truthy(t248487) ? t248487 : get(get(G.S36_4958, NM(2222), SITE(163371)), NM(3058), SITE(163372)); })) ? glue({TX(16478), (truthy(({ const Value t248486 = get(G.rum_5143, NM(1952), SITE(163368)); truthy(t248486) ? t248486 : Value(equal(({ const Value t248485 = G.rum_5143; invoke(t248485, NM(188), SITE(163369), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(15923), call(G.RUMBLES_5103, undefined, nullptr, uint32_t(0)), TX(15924)}) : TX(26))}) : TX(26))});
}
// function 157434
Value w18540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248890 = G.pa_4940; ({ const Value t248891[] = {Value(2.0), TX(16152)}; invoke(t248890, NM(944), SITE(163704), t248891, uint32_t(2)); }); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f17, "draw.js:30 speak"},
{(const void*)w109, "figure.js:197 balloon"},
{(const void*)w141, "figure.js:200 gongs"},
{(const void*)f158, "lineup.js:13 lamp8"},
{(const void*)f216, "leafwork.js:18 h4"},
{(const void*)f336, "alpsview.js:27 Y"},
{(const void*)w354, "germanyland.js:78 function"},
{(const void*)f457, "road.js:32 prev"},
{(const void*)f555, "roadcars.js:75 on13"},
{(const void*)f608, "fauna.js:159 st5"},
{(const void*)w629, "fauna.js:196 function"},
{(const void*)f683, "roadbeasts.js:42 beast"}, {(const void*)w683, "roadbeasts.js:42 beast"},
{(const void*)w691, "roadyard.js:18 function"},
{(const void*)w702, "stationroom.js:15 function"},
{(const void*)w908, "stationlocal.js:94 function"},
{(const void*)g913, "stationlocal.js:98 function"}, {(const void*)w913, "stationlocal.js:98 function"},
{(const void*)w980, "stationlocal.js:137 function"},
{(const void*)w1002, "stationlocal.js:149 function"},
{(const void*)w1010, "stationlocal.js:159 function"},
{(const void*)w1018, "stationlocal.js:161 function"},
{(const void*)w1072, "stationwild.js:30 function"},
{(const void*)g1089, "stationwild.js:36 function"}, {(const void*)w1089, "stationwild.js:36 function"},
{(const void*)w1168, "stationwild.js:64 function"},
{(const void*)w1274, "stationmoonrest.js:30 function"},
{(const void*)w1370, "stationmoon.js:30 function"},
{(const void*)w1491, "carpipes.js:23 function"},
{(const void*)w1517, "carart.js:1217 function"},
{(const void*)f1524, "carart.js:1223 go4"},
{(const void*)w1565, "carart.js:1300 function"},
{(const void*)f1772, "roadpaint.js:113 laneSign"},
{(const void*)f1917, "roadview.js:329 ribs3"},
{(const void*)f2040, "roadview.js:573 bays2"},
{(const void*)f2098, "roadview.js:678 span6"},
{(const void*)f2124, "roadview.js:162 tone3"}, {(const void*)w2124, "roadview.js:162 tone3"},
{(const void*)f2217, "roadview.js:729 Y"},
{(const void*)w2288, "stop.js:20 function"},
{(const void*)w2401, "japankit.js:156 function"},
{(const void*)f2548, "moonlock.js:42 stop2"},
{(const void*)f2553, "moonlock.js:51 since"},
{(const void*)w2637, "mooncity.js:100 function"},
{(const void*)w2676, "mooncity.js:128 function"},
{(const void*)w2782, "tow.js:9 function"},
{(const void*)f2907, "moonlockview.js:95 G14"},
{(const void*)w2923, "moonlockview.js:127 function"},
{(const void*)w2960, "form3.js:83 function"},
{(const void*)w3025, "form3.js:117 function"},
{(const void*)f3101, "fans.js:10 css11"},
{(const void*)f3195, "alpsland.js:41 dim6"}, {(const void*)w3195, "alpsland.js:41 dim6"},
{(const void*)f3226, "nevadaview.js:90 buttes"},
{(const void*)w3325, "nevadaland.js:127 function"},
{(const void*)f3422, "africalittles.js:8 r"}, {(const void*)w3422, "africalittles.js:8 r"},
{(const void*)f3486, "stalls.js:43 sack"},
{(const void*)f3516, "asiaplaces.js:50 stupas"},
{(const void*)f3517, "asiaplaces.js:51 mat5"}, {(const void*)w3517, "asiaplaces.js:51 mat5"},
{(const void*)w3670, "floridaview.js:339 function"},
{(const void*)w3673, "floridaview.js:343 function"},
{(const void*)f3717, "floridaplaces.js:138 rider6"},
{(const void*)w3778, "japansights.js:72 function"},
{(const void*)f3781, "japansights.js:82 yakatabune"}, {(const void*)w3781, "japansights.js:82 yakatabune"},
{(const void*)w4081, "traffic.js:350 function"},
{(const void*)w4125, "sides.js:11 draw"},
{(const void*)w4142, "shopwrecks.js:16 function"},
{(const void*)w4278, "builder.js:111 function"},
{(const void*)w4441, "career.js:388 function"},
{(const void*)w4530, "career.js:775 function"},
{(const void*)w4546, "career.js:816 function"},
{(const void*)f4558, "career.js:830 car3"}, {(const void*)w4558, "career.js:830 car3"},
{(const void*)w4628, "shoprudy.js:31 function"},
{(const void*)w4686, "shopmarta.js:19 function"},
{(const void*)w4907, "shophome.js:68 function"},
{(const void*)w4924, "shophome.js:115 function"},
{(const void*)w4938, "shopshed.js:26 function"},
{(const void*)w4945, "shopshed.js:123 function"},
{(const void*)w5030, "shopshed.js:231 view"},
{(const void*)w5066, "shopshed.js:263 function"},
{(const void*)f5091, "shopshed.js:283 mostly"},
{(const void*)w5168, "shopacts.js:56 function"},
{(const void*)w5199, "shopacts.js:98 function"},
{(const void*)w5234, "shopacts.js:176 function"},
{(const void*)w5413, "main.js:381 function"},
{(const void*)w5468, "report.js:20 function"},
{(const void*)w5503, "ready.js:14 off"},
{(const void*)w5751, "dials2.js:157 back"},
{(const void*)w5761, "dials2.js:186 live"},
{(const void*)w5768, "dials2.js:202 max"},
{(const void*)w5782, "dials2.js:236 back"},
{(const void*)w5813, "dials2.js:319 function"},
{(const void*)w5984, "dials.js:266 max"},
{(const void*)w6131, "form.js:39 bezierCurveTo"},
{(const void*)w6189, "figure.js:43 drive"},
{(const void*)w6295, "lineup.js:35 function"},
{(const void*)w6302, "rules.js:40 function"},
{(const void*)w6494, "germanydom.js:58 function"},
{(const void*)w6515, "alpsview.js:7 near2"},
{(const void*)w6613, "alpsview.js:152 postbox"},
{(const void*)w6660, "germanysights.js:79 abbey"},
{(const void*)w6710, "germanysights.js:175 function"},
{(const void*)w6773, "germanyland.js:98 lookOf"},
{(const void*)w6881, "germanylittles.js:109 roadworks"},
{(const void*)w6900, "europe.js:29 species"},
{(const void*)w6953, "roadcars.js:86 bags"},
{(const void*)w6983, "roadhorn.js:67 function"},
{(const void*)w6990, "roaddrivers.js:77 drive"},
{(const void*)w7196, "fauna.js:10 rgb"},
{(const void*)w7207, "fauna.js:107 sitAt"},
{(const void*)w7220, "fauna.js:272 curveTo"},
{(const void*)w7277, "roadside.js:61 rails"},
{(const void*)w7408, "roadstop.js:134 function"},
{(const void*)w7460, "stationlocal.js:29 oddPet"},
{(const void*)g7461, "stationlocal.js:29 function"}, {(const void*)w7461, "stationlocal.js:29 function"},
{(const void*)w7475, "stationwild.js:5 group2"},
{(const void*)w7499, "stationplays.js:14 bark"},
{(const void*)g7523, "stationplays.js:84 function"}, {(const void*)w7523, "stationplays.js:84 function"},
{(const void*)g7529, "stationplays.js:88 function"}, {(const void*)w7529, "stationplays.js:88 function"},
{(const void*)g7557, "stationplays.js:105 function"}, {(const void*)w7557, "stationplays.js:105 function"},
{(const void*)w7599, "stationway.js:36 deep"},
{(const void*)w7602, "stationlife.js:17 clamp6"},
{(const void*)w7638, "stationlife.js:89 pet"},
{(const void*)w7657, "stationlife.js:105 front"},
{(const void*)w7676, "stationlife.js:125 function"},
{(const void*)w7687, "stationlife.js:143 end"},
{(const void*)w7709, "stationlife.js:173 pick"},
{(const void*)w7802, "stationlife.js:256 ball"},
{(const void*)w7818, "stationlife.js:257 wheelchair"},
{(const void*)w7839, "stationlife.js:260 ice"},
{(const void*)w7928, "paint.js:79 function"},
{(const void*)w7961, "carart.js:1166 function"},
{(const void*)w7968, "carart.js:1267 bezierCurveTo"},
{(const void*)w8066, "roadage.js:86 make"},
{(const void*)w8104, "roadage.js:141 function"},
{(const void*)w8133, "cloudpaint.js:10 function"},
{(const void*)w8184, "cloudpaint.js:173 function"},
{(const void*)w8223, "clouds.js:146 work"},
{(const void*)w8291, "wild.js:68 trampoline"},
{(const void*)f8339, "wild.js:145 yAt"},
{(const void*)w8520, "roadview.js:133 liveOf"},
{(const void*)f8545, "stamps.js:26 size2"},
{(const void*)w8598, "gallery.js:6 roofed"},
{(const void*)w8634, "rails.js:68 function"},
{(const void*)w8727, "asiaview.js:186 function"},
{(const void*)w8901, "japankit.js:97 take"},
{(const void*)w8910, "japankit.js:105 function"},
{(const void*)f8914, "japankit.js:110 to"},
{(const void*)w9024, "moonlock.js:21 locksNear"},
{(const void*)w9058, "moonplace.js:46 levelled"},
{(const void*)w9282, "mooncity.js:244 function"},
{(const void*)w9296, "moonsky.js:61 start"},
{(const void*)w9353, "moonrest.js:9 sacks"},
{(const void*)w9381, "dreamview.js:97 c4"},
{(const void*)w9390, "dreamview.js:109 function"},
{(const void*)w9435, "moonlockview.js:8 soft5"},
{(const void*)w9526, "moon.js:54 function"},
{(const void*)w9540, "moon.js:67 function"},
{(const void*)f9704, "moon.js:158 P14"},
{(const void*)w9853, "scene.js:25 function"},
{(const void*)w9877, "scene.js:62 woods"},
{(const void*)w9920, "scene.js:95 function"},
{(const void*)w9944, "scene.js:114 function"},
{(const void*)w10036, "scene.js:233 row"},
{(const void*)w10057, "moonview.js:5 sh"},
{(const void*)w10140, "alpssights.js:29 villa"},
{(const void*)w10161, "alpssights.js:59 oldfort"},
{(const void*)w10239, "alpsvillage.js:79 behind3"},
{(const void*)w10328, "alpslittles.js:11 board4"},
{(const void*)w10378, "alps.js:9 function"},
{(const void*)f10478, "nevadaview.js:225 col"},
{(const void*)w10507, "nevadaview.js:264 pronghorn"},
{(const void*)w10591, "nevadaland.js:31 tamarisk"},
{(const void*)w10652, "nevadaregions.js:40 species"},
{(const void*)f10789, "nevadasights.js:133 W6"},
{(const void*)w10964, "nevadalittles.js:175 horses"},
{(const void*)w10980, "nevadacity.js:8 cars3"},
{(const void*)w10990, "nevadacity.js:15 pool2"},
{(const void*)f11008, "nevadacity.js:65 dep"},
{(const void*)w11070, "africaplants.js:14 function"},
{(const void*)f11092, "africaplants.js:29 grow3"},
{(const void*)w11144, "africalittles.js:23 shade5"},
{(const void*)f11300, "africaview.js:59 g"},
{(const void*)w11304, "africaview.js:63 waterfall"},
{(const void*)w11316, "africaview.js:72 function"},
{(const void*)w11322, "africaview.js:80 seals"},
{(const void*)w11377, "africamarket.js:12 function"},
{(const void*)w11506, "asiaplaces.js:199 function"},
{(const void*)w11559, "africaplaces.js:17 roll"},
{(const void*)w11579, "africaplaces.js:120 beachhuts"},
{(const void*)w11580, "africaplaces.js:122 fishercots"},
{(const void*)w11632, "africaplaces.js:178 function"},
{(const void*)w11648, "africaplaces.js:201 function"},
{(const void*)w11656, "africaplaces.js:211 goattree"},
{(const void*)w11681, "africa.js:9 hot2"},
{(const void*)w11722, "africa.js:117 dry"},
{(const void*)w11816, "asia.js:5 night6"},
{(const void*)w11968, "floridaview.js:211 conchbar"},
{(const void*)w11995, "floridaview.js:242 parrothead"},
{(const void*)w12048, "floridaview.js:349 room"},
{(const void*)w12057, "floridaplaces.js:7 P04"},
{(const void*)w12061, "floridaplaces.js:9 season3"},
{(const void*)w12185, "floridaplaces.js:238 function"},
{(const void*)w12205, "floridaplaces.js:258 tubers"},
{(const void*)w12235, "floridaplaces.js:294 peanuts"},
{(const void*)w12249, "floridacity.js:23 function"},
{(const void*)w12266, "floridacity.js:52 poolhotel"},
{(const void*)w12436, "japanplaces.js:73 function"},
{(const void*)w12497, "japanlittles.js:57 honestystall"},
{(const void*)w12610, "japancars.js:40 price"},
{(const void*)f12698, "sky.js:70 r"},
{(const void*)w12713, "pen.js:24 grad"},
{(const void*)w12786, "traffic.js:102 nose"},
{(const void*)w12799, "traffic.js:131 nose"},
{(const void*)w12815, "traffic.js:168 vanface"},
{(const void*)w12856, "traffic.js:249 function"},
{(const void*)w12867, "traffic.js:263 function"},
{(const void*)w12926, "traffic.js:355 back"},
{(const void*)w12949, "traffic.js:406 nose"},
{(const void*)w12985, "traffic.js:467 back"},
{(const void*)w13000, "traffic.js:484 function"},
{(const void*)w13072, "traffic.js:615 rear"},
{(const void*)w13173, "eight.js:352 dash"},
{(const void*)w13245, "young.js:35 function"},
{(const void*)w13326, "street.js:4 sym"},
{(const void*)f13386, "street.js:485 dim6"},
{(const void*)w13435, "icons.js:295 bonnet"},
{(const void*)w13502, "cars3.js:199 dash"},
{(const void*)w13588, "groupc.js:84 rear"},
{(const void*)w13608, "hoods.js:18 lid4"},
{(const void*)w13637, "hoods.js:65 draw"},
{(const void*)w13678, "maker.js:5 constructor"},
{(const void*)w13702, "mirror.js:3 born"},
{(const void*)w14006, "room.js:48 function"},
{(const void*)w14033, "street.js:12 function"},
{(const void*)w14037, "street.js:36 door"},
{(const void*)w14044, "eight.js:8 function"},
{(const void*)w14219, "shopthings.js:1 pizza"},
{(const void*)w14272, "shopthings.js:59 jack"},
{(const void*)w14283, "shopthings.js:93 chain"},
{(const void*)w14361, "shopwrecks.js:67 function"},
{(const void*)f14500, "scene.js:381 see3"},
{(const void*)w14568, "scene.js:629 truck"},
{(const void*)w14581, "crash.js:9 rand"},
{(const void*)w14593, "crash.js:40 pace"},
{(const void*)w14814, "crowd.js:140 function"},
{(const void*)w15048, "surroundlife.js:167 function"},
{(const void*)w15140, "surround.js:53 function"},
{(const void*)w15177, "surround.js:92 function"},
{(const void*)w15191, "surround.js:106 function"},
{(const void*)w15279, "surround.js:189 function"},
{(const void*)w15351, "station.js:37 function"},
{(const void*)w15427, "station.js:175 eddies"},
{(const void*)f15483, "radio.js:53 side7"},
{(const void*)w15616, "venue.js:7 function"},
{(const void*)w15649, "roaddock.js:16 wish"},
{(const void*)w15736, "tour.js:145 frame"},
{(const void*)w15752, "tour.js:170 function"},
{(const void*)w15777, "pad.js:20 layout"},
{(const void*)w15806, "rumble.js:12 still"},
{(const void*)w15819, "builder.js:10 function"},
{(const void*)w15820, "career.js:12 clamp28"},
{(const void*)w16066, "career.js:523 sell"},
{(const void*)w16378, "shoprudy.js:1 LOW"},
{(const void*)w16409, "shoprudy.js:67 function"},
{(const void*)w16448, "shopcar.js:33 function"},
{(const void*)w16664, "shopollie.js:179 function"},
{(const void*)w16743, "shopdrive.js:1 plan"},
{(const void*)w16760, "shopdrive.js:58 function"},
{(const void*)w16845, "shophome.js:91 function"},
{(const void*)w16897, "shophome.js:135 function"},
{(const void*)w16937, "shopshed.js:34 cheese"},
{(const void*)w16997, "shopshed.js:101 function"},
{(const void*)w17050, "shopshed.js:213 baked"},
{(const void*)w17056, "shoppaint.js:5 on7"},
{(const void*)w17072, "shopacts.js:127 stream4"},
{(const void*)w17154, "shoplife.js:35 at"},
{(const void*)g17236, "shopvoice.js:36 load"}, {(const void*)w17236, "shopvoice.js:36 load"},
{(const void*)w17238, "shopvoice.js:41 function"},
{(const void*)w17385, "shop.js:98 function"},
{(const void*)w17428, "shopview.js:29 at"},
{(const void*)w17645, "firstplaces.js:126 function"},
{(const void*)w17671, "firstevening.js:28 function"},
{(const void*)w17712, "firstevening.js:97 wall"},
{(const void*)w17725, "firstevening.js:141 function"},
{(const void*)w17795, "tin.js:39 function"},
{(const void*)w17835, "tin.js:103 function"},
{(const void*)w17853, "lastweek.js:25 put"},
{(const void*)w17940, "weekcard.js:85 live"},
{(const void*)w17941, "weekcard.js:85 function"},
{(const void*)w17954, "weekcard.js:95 live"},
{(const void*)w18129, "careerview.js:14 h3"},
{(const void*)w18247, "careerview.js:193 function"},
{(const void*)w18255, "careerview.js:207 function"},
{(const void*)w18270, "careerview.js:230 slip"},
{(const void*)w18479, "main.js:306 function"},
{(const void*)w18491, "main.js:317 rumbleAsk"},
{(const void*)w18540, "main.js:356 function"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
